#include "game.hpp"
// function 9366
Value w41(const Call& c) { (void)c;   const Value K_7301 = c.fn->held_()[0]; const Value p_7307 = c.fn->held_()[1]; const Value w_7304 = c.fn->held_()[2]; const Value q2_7306 = c.fn->held_()[3];   
return ({ const Value t400 = K_7301; ({ const Value t401[] = {get(p_7307, NM(83), SITE(305)), get(p_7307, NM(108), SITE(306)), ({ Obj* t402 = object(5); copyInto(t402, ({ Value t404 = get(w_7304, NM(78), SITE(307)); Value t405 = get(p_7307, NM(115), SITE(308)); f47(t404, t405, ({ Obj* t403 = object(2); copyInto(t403, q2_7306); t403->put(NM(103), Value(0.0)); Value{t403}; })); })); t402->put(NM(114), get(p_7307, NM(114), SITE(309))); t402->put(NM(111), get(p_7307, NM(111), SITE(310))); t402->put(NM(113), get(p_7307, NM(113), SITE(311))); t402->put(NM(49), add(Value(600000.0), get(p_7307, NM(110), SITE(312)))); Value{t402}; })}; invoke(t400, NM(125), SITE(313), t401, uint32_t(3)); }); });
}
// path 10434
Value w131(const Call& c) { (void)c;   const Value c2_7921 = c.fn->held_()[0]; const Value X_7932 = c.fn->held_()[1]; const Value Y_7933 = c.fn->held_()[2]; const Value x_7928 = c.fn->held_()[3]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_7926 = num(c.fn->held_()[5]); const Value dir_7927 = c.fn->held_()[6]; const double y_7929 = num(c.fn->held_()[7]);  Value l_7945 = c[0]; 
(void)({ const Value t1187 = c2_7921; invoke(t1187, NM(159), SITE(797), nullptr, uint32_t(0)); });
{ double i_7946 = 0.0;
for (; ({ double t1189 = i_7946; less(Value(t1189), lengthOf(l_7945, SITE(798)), 0); }); (i_7946 = (i_7946 + 1.0))) {
(void)({ const Value t1190 = c2_7921; const Value t1191 = element(t1190, (truthy(i_7946) ? TX(102) : TX(103))); ({ const Value t1192[] = {f127(element(element(l_7945, i_7946), 0.0), x_7928, ox_7938, m3_7926, dir_7927), Value(f128(element(element(l_7945, i_7946), 1.0), y_7929, m3_7926))}; call(t1191, t1190, t1192, uint32_t(2)); }); });
} }
(void)({ const Value t1193 = c2_7921; invoke(t1193, NM(164), SITE(799), nullptr, uint32_t(0)); });
return undefined;
}
// lines 10454
Value w134(const Call& c) { (void)c;   const Value ink_7930 = c.fn->held_()[0]; const double w0_7934 = num(c.fn->held_()[1]); const Value c2_7921 = c.fn->held_()[2]; const Value X_7932 = c.fn->held_()[3]; const Value Y_7933 = c.fn->held_()[4]; const Value col_7937 = c.fn->held_()[5]; const Value x_7928 = c.fn->held_()[6]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_7926 = num(c.fn->held_()[8]); const Value dir_7927 = c.fn->held_()[9]; const double y_7929 = num(c.fn->held_()[10]); const Value mat5_7931 = c.fn->held_()[11];  Value l_7956 = c[0]; Value t1206 = c[1]; if (t1206.undef()) t1206 = ink_7930; Value q2_7957 = t1206; Value t1207 = c[2]; if (t1207.undef()) t1207 = Value(w0_7934); Value w_7958 = t1207; 
(void)({ const Value t1208 = c2_7921; invoke(t1208, NM(159), SITE(807), nullptr, uint32_t(0)); });
for (Walk t1209(l_7956); t1209.next();) { Value p_7959 = t1209.now();
{ double i_7960 = 0.0;
for (; ({ double t1211 = i_7960; less(Value(t1211), lengthOf(p_7959, SITE(808)), 0); }); (i_7960 = (i_7960 + 1.0))) {
(void)({ const Value t1212 = c2_7921; const Value t1213 = element(t1212, (truthy(i_7960) ? TX(102) : TX(103))); ({ const Value t1214[] = {f127(element(element(p_7959, i_7960), 0.0), x_7928, ox_7938, m3_7926, dir_7927), Value(f128(element(element(p_7959, i_7960), 1.0), y_7929, m3_7926))}; call(t1213, t1212, t1214, uint32_t(2)); }); });
} }
}
(void)({ const Value t1215 = f129(q2_7957, mat5_7931); set(c2_7921, NM(158), t1215, SITE(809)); t1215; });
(void)({ const Value t1216 = w_7958; set(c2_7921, NM(162), t1216, SITE(810)); t1216; });
(void)({ const Value t1217 = c2_7921; invoke(t1217, NM(163), SITE(811), nullptr, uint32_t(0)); });
return undefined;
}
// roof 10491
Value w138(const Call& c) { (void)c;   const Value snow2_7936 = c.fn->held_()[0]; const Value mat5_7931 = c.fn->held_()[1];  Value q2_7981 = c[0]; 
return ({ const Value t1245 = snow2_7936; truthy(t1245) ? t1245 : ({ const Value t1243 = ({ const Value t1242 = get(mat5_7931, NM(262), SITE(827)); truthy(t1242) ? t1242 : mat5_7931; }); ({ const Value t1244[] = {q2_7981}; call(t1243, undefined, t1244, uint32_t(1)); }); }); });
}
// l 10553
Value f146(double u_8047, double v_8048, Value a2_8039, Value w_8041, Value b_8040, double e_8045, Value w1_8044, Value h4_8042) { 
return listed({listed({add(a2_8039, Value((num(w_8041) * u_8047))), b_8040}), listed({({ Value t1354 = add(a2_8039, Value(e_8045)); add(t1354, Value((num(w1_8044) * u_8047))); }), add(b_8040, h4_8042)}), listed({({ Value t1355 = add(a2_8039, Value(e_8045)); add(t1355, Value((num(w1_8044) * v_8048))); }), add(b_8040, h4_8042)}), listed({add(a2_8039, Value((num(w_8041) * v_8048))), b_8040})});
}
// put6 10649
Value f155(Value l_8125, Value q2_8126, double al_8127, Value c2_7921, Value X_7932, Value a2_8105, double T5_8113, Value Y_7933, Value b_8106, Value css12_7922, Value x_7928, Box* ox_7938, double m3_7926, Value dir_7927, double y_7929) { 
if ((!truthy(({ Value t1515; t1515 = ({ const Value t1516 = l_8125; if (t1516.none()) goto L1514; lengthOf(t1516, SITE(953)); }); L1514: t1515; })) || (al_8127 < 0.03))) {
return undefined;
}
(void)({ const Value t1517 = c2_7921; invoke(t1517, NM(159), SITE(954), nullptr, uint32_t(0)); });
for (Walk t1518(l_8125); t1518.next();) { Value p_8128 = t1518.now();
{ double e_8129 = 0.0;
for (; ({ double t1520 = e_8129; less(Value(t1520), lengthOf(p_8128, SITE(955)), 0); }); (e_8129 = (e_8129 + 1.0))) {
(void)({ const Value t1521 = c2_7921; const Value t1522 = element(t1521, (truthy(e_8129) ? TX(102) : TX(103))); ({ const Value t1523[] = {({ Value t1524 = f127(a2_8105, x_7928, ox_7938, m3_7926, dir_7927); add(t1524, Value((num(element(element(p_8128, e_8129), 0.0)) * T5_8113))); }), Value(({ double t1525 = f128(b_8106, y_7929, m3_7926); (t1525 - (num(element(element(p_8128, e_8129), 1.0)) * T5_8113)); }))}; call(t1522, t1521, t1523, uint32_t(2)); }); });
} }
}
(void)({ const Value t1527 = ({ const Value t1526[] = {q2_8126, Value(al_8127)}; call(css12_7922, undefined, t1526, uint32_t(2)); }); set(c2_7921, NM(25), t1527, SITE(956)); t1527; });
(void)({ const Value t1528 = c2_7921; invoke(t1528, NM(161), SITE(957), nullptr, uint32_t(0)); });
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
// function 17017
Value w285(const Call& c) { (void)c;   const Value w_9264 = c.fn->held_()[0];  const Value t4148 = listOf(c[0]); Value a2_9299 = element(t4148, 0.0); Value b_9300 = element(t4148, 1.0); 
return listed({Value((num(w_9264) - num(a2_9299))), b_9300});
}
// h4 17189
Value f296(double n3_9401, Value sd_9387, Box* g_9391) { Globals& G = *now_; 
return ({ const Value t4258[] = {sd_9387, Value((1740.0 + n3_9401)), g_9391->v}; call(G.hash_226, undefined, t4258, uint32_t(3)); });
}
// down5 19097
Value f306(Value x2_9563, Value Hb_9500, Box* peak3_9506, Box* top2_9507, Value run9_9559) { Globals& G = *now_; 
return add(Hb_9500, Value(({ double t4763 = (num(peak3_9506->v) - num(Hb_9500)); (t4763 * num(({ const Value t4760[] = {Value(({ double t4762 = (num(({ Value t4761 = top2_9507->v; add(t4761, element(run9_9559, 1.0)); })) - num(x2_9563)); (t4762 / num(element(run9_9559, 1.0))); }))}; call(G.clamp4_222, undefined, t4760, uint32_t(1)); }))); })));
}
// function 19254
Value w322(const Call& c) { (void)c;   const double a2_9665 = num(c.fn->held_()[0]); const Value b_9666 = c.fn->held_()[1];  Value t_9667 = c[0]; 
return Value((less(Value(a2_9665), element(t_9667, 1.0), 0) && less(b_9666, element(t_9667, 0.0), 1)));
}
// lights3 19430
Value f359(Value out10_9779, Value put6_9780, Box* seed2_9426) { Globals& G = *now_; 
Value L3_9781 = get(out10_9779, NM(171), SITE(3097)); Value gap3_9782 = get(get(out10_9779, NM(90), SITE(3098)), NM(72), SITE(3099));
{ Box* x_9783 = box(Value((500.0 + (num(gap3_9782) * (0.3 + (0.5 * num(({ const Value t4957[] = {seed2_9426->v, Value(981.0), get(out10_9779, NM(49), SITE(3100))}; call(G.hash_226, undefined, t4957, uint32_t(3)); })))))))); double k_9784 = 0.0;
for (bool t4956 = false;; t4956 = true) { if (t4956) { x_9783 = box(x_9783->v); (k_9784 = (k_9784 + 1.0));
 } if (!({ Value t4958 = x_9783->v; less(t4958, Value((num(L3_9781) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4959 = get(out10_9779, NM(440), SITE(3101)); ({ const Value t4960[] = {Value(function(w360, "", 1, {Value(reinterpret_cast<uint64_t>(x_9783), 0)}, 2))}; invoke(t4959, NM(55), SITE(3102), t4960, uint32_t(1)); }); }))) {
{
double long5_9786 = (62.0 + (24.0 * num(({ const Value t4961[] = {seed2_9426->v, Value(982.0), get(out10_9779, NM(49), SITE(3103))}; call(G.hash_226, undefined, t4961, uint32_t(3)); })))); double v_9787 = (num(({ const Value t4962 = get(get(out10_9779, NM(90), SITE(3104)), NM(480), SITE(3105)); truthy(t4962) ? t4962 : Value(13.0); })) * 0.95);
(void)({ const Value t4963[] = {TX(196), x_9783->v, made(SHAPE(62), {Value(k_9784), Value(long5_9786), Value((0.52 + (0.12 * num(({ const Value t4964[] = {seed2_9426->v, Value(983.0), get(out10_9779, NM(49), SITE(3106)), Value(k_9784)}; call(G.hash_226, undefined, t4964, uint32_t(4)); }))))), Value(({ double t4966 = (num(x_9783->v) / v_9787); (t4966 + (6.0 * (num(({ const Value t4965[] = {seed2_9426->v, Value(984.0), get(out10_9779, NM(49), SITE(3107)), Value(k_9784)}; call(G.hash_226, undefined, t4965, uint32_t(4)); })) - 0.5))); }))})}; call(put6_9780, undefined, t4963, uint32_t(3)); });
}
}
(void)(x_9783->v = ({ Value t4968 = x_9783->v; add(t4968, Value((num(gap3_9782) * (0.7 + (0.6 * num(({ const Value t4967[] = {seed2_9426->v, Value(985.0), get(out10_9779, NM(49), SITE(3108)), Value(k_9784)}; call(G.hash_226, undefined, t4967, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// order3 19020
Value f364(double b_9813, Box* JOURNEYS_9430, Box* seed2_9426) { Globals& G = *now_; 
Value l_9814 = ({ const Value t5007 = JOURNEYS_9430->v; ({ const Value t5008[] = {Value(function(w365, "", 2, {}, 2))}; invoke(t5007, NM(16), SITE(3161), t5008, uint32_t(1)); }); });
{ double i_9817 = (num(lengthOf(l_9814, SITE(3162))) - 1.0);
for (; (i_9817 > 0.0); (i_9817 = (i_9817 - 1.0))) {
{
double k_9818 = std::floor(({ Value t5011 = ({ const Value t5010[] = {seed2_9426->v, Value(11.0), Value(b_9813), Value(i_9817)}; call(G.hash_226, undefined, t5010, uint32_t(4)); }); (num(t5011) * (i_9817 + 1.0)); }));
(void)({ const Value t5012 = listed({element(l_9814, k_9818), element(l_9814, i_9817)}); const Value t5013 = listOf(t5012); ({ const Value t5014 = element(t5013, 0.0); put(l_9814, Value(i_9817), t5014); t5014; }); ({ const Value t5015 = element(t5013, 1.0); put(l_9814, Value(k_9818), t5015); t5015; }); t5012; });
}
} }
return l_9814;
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
// squeegee 25734
Value w587(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t7899 = listed({listed({Value((num(x_10991) - 0.22)), Value((num(y_10992) - 0.16))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.05))})}); f556(t7899, 0.025, ({ const Value t7898[] = {TX(370)}; call(tint4_10983, undefined, t7898, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7901 = listed({listed({add(x_10991, Value(0.04)), add(y_10992, Value(0.13))}), listed({add(x_10991, Value(0.1)), Value((num(y_10992) - 0.06))})}); f556(t7901, 0.05, ({ const Value t7900[] = {TX(371)}; call(tint4_10983, undefined, t7900, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// basket 25856
Value w622(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value disc_10987 = c.fn->held_()[4];   
(void)({ const Value t8035[] = {listed({listed({Value((num(x_10991) - 0.16)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.04))}), listed({add(x_10991, Value(0.14)), Value((num(y_10992) - 0.14))}), listed({Value((num(x_10991) - 0.1)), Value((num(y_10992) - 0.14))})}), ({ const Value t8036[] = {TX(405)}; call(tint4_10983, undefined, t8036, uint32_t(1)); })}; call(area5_10986, undefined, t8035, uint32_t(2)); });
for (Walk t8037(listed({listed({Value((-0.08)), TX(406)}), listed({Value(0.02), TX(407)}), listed({Value(0.12), TX(408)})})); t8037.next();) { const Value t8038 = listOf(t8037.now()); Value a2_11041 = element(t8038, 0.0); Value q2_11042 = element(t8038, 1.0);
(void)({ const Value t8039[] = {add(x_10991, a2_11041), add(y_10992, Value(0.07)), Value(0.055), ({ const Value t8040[] = {q2_11042}; call(tint4_10983, undefined, t8040, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8039, uint32_t(5)); });
}
return undefined;
}
// ear 26369
Value f660(Value e_11213, bool far7_11214, Value sg_11215, Value base11_11216, Value hcol_11098, double flick22_11108, double flick3_11107, Value face4_11146, Value ha_11140, bool step4_11086, double ph_11112, Value eat_11111, Box* c2_11072, bool near13_11088, Value al_11110, Value line8_11091, double lw_11090, double hs_11137) { Globals& G = *now_; if (missing(sg_11215)) sg_11215 = Value(1.0); if (missing(base11_11216)) base11_11216 = hcol_11098; 
const Value t8697 = listOf(e_11213); Value X_11217 = element(t8697, 0.0); Value Y_11218 = element(t8697, 1.0); Value l_11219 = element(t8697, 2.0); Value w_11220 = element(t8697, 3.0); Value a2_11221 = element(t8697, 4.0); Value t_11222 = element(t8697, 5.0);
(void)(a2_11221 = ({ Value t8702 = a2_11221; add(t8702, Value(({ double t8701 = ({ double t8700 = (((far7_11214 ? (-0.22) : 0.0) + ((far7_11214 ? flick22_11108 : flick3_11107) * 0.5)) - (((!equal(t_11222, TX(468)) && !equal(t_11222, TX(469))) && !truthy(face4_11146)) ? (num(ha_11140) * 0.8) : 0.0)); (t8700 + ((equal(t_11222, TX(468)) && !truthy(face4_11146)) ? ({ double t8699 = (-num(ha_11140)); (t8699 + (step4_11086 ? (0.22 * num(({ const Value t8698[] = {Value(((ph_11112 * G.TAU16_867) * 2.0))}; call(G.sin3_868, undefined, t8698, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t8701 + (truthy(eat_11111) ? 0.0 : 0.0)); }))); }));
double dx_11223 = (num(({ const Value t8703[] = {a2_11221}; call(G.cos3_869, undefined, t8703, uint32_t(1)); })) * num(sg_11215)); Value dy_11224 = ({ const Value t8704[] = {a2_11221}; call(G.sin3_868, undefined, t8704, uint32_t(1)); }); double nx_11225 = ((-num(dy_11224)) * num(w_11220)); double ny_11226 = (dx_11223 * num(w_11220));
(void)(X_11217 = ({ Value t8705 = X_11217; add(t8705, Value(((far7_11214 && !truthy(face4_11146)) ? 0.035 : 0.0))); }));
(void)({ const Value t8706 = c2_11072->v; invoke(t8706, NM(159), SITE(5639), nullptr, uint32_t(0)); });
if (equal(t_11222, TX(469))) {
{
(void)({ const Value t8707 = c2_11072->v; ({ const Value t8708[] = {({ Value t8709 = X_11217; add(t8709, Value(((dx_11223 * num(l_11219)) * 0.5))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))), w_11220, Value((num(l_11219) * 0.62)), Value((std::atan2(num(dy_11224), dx_11223) - (num(G.PI4_877) / 2.0))), Value(0.0), Value(G.TAU16_867)}; invoke(t8707, NM(160), SITE(5640), t8708, uint32_t(7)); }); });
}
} else {
if (equal(t_11222, TX(82))) {
(void)({ const Value t8710 = c2_11072->v; ({ const Value t8711[] = {({ Value t8712 = X_11217; add(t8712, Value(((dx_11223 * num(l_11219)) * 0.35))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.35))), Value((num(l_11219) * 0.62)), Value(0.0), Value(G.TAU16_867)}; invoke(t8710, NM(175), SITE(5641), t8711, uint32_t(5)); }); });
} else {
{
(void)({ const Value t8713 = c2_11072->v; ({ const Value t8714[] = {Value((num(X_11217) - (nx_11225 * 0.7))), Value((num(Y_11218) - (ny_11226 * 0.7)))}; invoke(t8713, NM(166), SITE(5642), t8714, uint32_t(2)); }); });
(void)({ const Value t8715 = c2_11072->v; ({ const Value t8716[] = {Value(({ Value t8718 = ({ Value t8717 = X_11217; add(t8717, Value(((dx_11223 * num(l_11219)) * 0.5))); }); (num(t8718) - (nx_11225 * (equal(t_11222, TX(470)) ? 0.9 : 1.25))); })), Value(({ Value t8719 = add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))); (num(t8719) - (ny_11226 * (equal(t_11222, TX(470)) ? 0.9 : 1.25))); })), ({ Value t8720 = X_11217; add(t8720, Value((dx_11223 * num(l_11219)))); }), add(Y_11218, Value((num(dy_11224) * num(l_11219))))}; invoke(t8715, NM(212), SITE(5643), t8716, uint32_t(4)); }); });
(void)({ const Value t8721 = c2_11072->v; ({ const Value t8722[] = {({ Value t8724 = ({ Value t8723 = X_11217; add(t8723, Value(((dx_11223 * num(l_11219)) * 0.5))); }); add(t8724, Value((nx_11225 * (equal(t_11222, TX(470)) ? 0.9 : 1.25)))); }), ({ Value t8725 = add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))); add(t8725, Value((ny_11226 * (equal(t_11222, TX(470)) ? 0.9 : 1.25)))); }), add(X_11217, Value((nx_11225 * 0.7))), add(Y_11218, Value((ny_11226 * 0.7)))}; invoke(t8721, NM(212), SITE(5644), t8722, uint32_t(4)); }); });
(void)({ const Value t8726 = c2_11072->v; invoke(t8726, NM(164), SITE(5645), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t8729 = c2_11072->v; ({ const Value t8728 = (far7_11214 ? ({ const Value t8727[] = {base11_11216, TX(471), Value(0.28)}; call(G.blend3_882, undefined, t8727, uint32_t(3)); }) : base11_11216); set(t8729, NM(25), t8728, SITE(5646)); t8728; }); });
(void)({ const Value t8730 = c2_11072->v; invoke(t8730, NM(161), SITE(5647), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ Value t8732 = c2_11072->v; ({ const double t8731 = (num(al_11110) * 0.5); set(t8732, NM(45), Value(t8731), SITE(5648)); t8731; }); });
(void)({ const Value t8733 = line8_11091; set(c2_11072->v, NM(158), t8733, SITE(5649)); t8733; });
(void)({ const double t8734 = (lw_11090 / hs_11137); set(c2_11072->v, NM(162), Value(t8734), SITE(5650)); t8734; });
(void)({ const Value t8735 = c2_11072->v; invoke(t8735, NM(163), SITE(5651), nullptr, uint32_t(0)); });
(void)({ const Value t8736 = al_11110; set(c2_11072->v, NM(45), t8736, SITE(5652)); t8736; });
}
}
if (((near13_11088 && !far7_11214) && (equal(t_11222, TX(90)) || equal(t_11222, TX(470))))) {
{
(void)({ const Value t8737 = c2_11072->v; invoke(t8737, NM(159), SITE(5653), nullptr, uint32_t(0)); });
(void)({ const Value t8738 = c2_11072->v; ({ const Value t8739[] = {({ Value t8740 = X_11217; add(t8740, Value(((dx_11223 * num(l_11219)) * 0.18))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.18)))}; invoke(t8738, NM(166), SITE(5654), t8739, uint32_t(2)); }); });
(void)({ const Value t8741 = c2_11072->v; ({ const Value t8742[] = {add(({ Value t8743 = X_11217; add(t8743, Value(((dx_11223 * num(l_11219)) * 0.5))); }), Value((nx_11225 * 0.55))), add(add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5))), Value((ny_11226 * 0.55))), ({ Value t8744 = X_11217; add(t8744, Value(((dx_11223 * num(l_11219)) * 0.84))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.84)))}; invoke(t8741, NM(212), SITE(5655), t8742, uint32_t(4)); }); });
(void)({ const Value t8745 = c2_11072->v; ({ const Value t8746[] = {Value((num(({ Value t8747 = X_11217; add(t8747, Value(((dx_11223 * num(l_11219)) * 0.5))); })) - (nx_11225 * 0.4))), Value((num(add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.5)))) - (ny_11226 * 0.4))), ({ Value t8748 = X_11217; add(t8748, Value(((dx_11223 * num(l_11219)) * 0.18))); }), add(Y_11218, Value(((num(dy_11224) * num(l_11219)) * 0.18)))}; invoke(t8745, NM(212), SITE(5656), t8746, uint32_t(4)); }); });
(void)({ Value t8751 = c2_11072->v; ({ const Value t8750 = ({ const Value t8749[] = {base11_11216, TX(472), Value(0.45)}; call(G.blend3_882, undefined, t8749, uint32_t(3)); }); set(t8751, NM(25), t8750, SITE(5657)); t8750; }); });
(void)({ const Value t8752 = c2_11072->v; invoke(t8752, NM(161), SITE(5658), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26702
Value w676(const Call& c) { (void)c;   const Value face4_11146 = c.fn->held_()[0]; const Value q2_11078 = c.fn->held_()[1]; const Value hcol_11098 = c.fn->held_()[2]; const double flick22_11108 = num(c.fn->held_()[3]); const double flick3_11107 = num(c.fn->held_()[4]); const Value ha_11140 = c.fn->held_()[5]; const bool step4_11086 = truthy(c.fn->held_()[6]); const double ph_11112 = num(c.fn->held_()[7]); const Value eat_11111 = c.fn->held_()[8]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_11088 = truthy(c.fn->held_()[10]); const Value al_11110 = c.fn->held_()[11]; const Value line8_11091 = c.fn->held_()[12]; const double lw_11090 = num(c.fn->held_()[13]); const double hs_11137 = num(c.fn->held_()[14]); const bool young_11083 = truthy(c.fn->held_()[15]); const Value o_11077 = c.fn->held_()[16]; const double m3_11081 = num(c.fn->held_()[17]); const bool close3_11089 = truthy(c.fn->held_()[18]); const Value id_11084 = c.fn->held_()[19];   
if (truthy(face4_11146)) {
return undefined;
}
if (truthy(get(q2_11078, NM(797), SITE(5905)))) {
(void)f660(get(q2_11078, NM(797), SITE(5906)), true, undefined, undefined, hcol_11098, flick22_11108, flick3_11107, face4_11146, ha_11140, step4_11086, ph_11112, eat_11111, c2_11072, near13_11088, al_11110, line8_11091, lw_11090, hs_11137);
}
(void)f661(true, q2_11078, young_11083, o_11077, near13_11088, m3_11081, c2_11072, close3_11089, face4_11146, id_11084);
return undefined;
}
// look 29402
Value f757(Value o_12080, Value U2_12081, Value mid5_12082, Value things20_12083, Value far7_12084, double back5_12085, Value tightest_12086, Value rec_12087, Value thin2_12088) { Globals& G = *now_; if (missing(far7_12084)) far7_12084 = Value(60.0); if (missing(back5_12085)) back5_12085 = 0.0; if (missing(rec_12087)) rec_12087 = null; if (missing(thin2_12088)) thin2_12088 = Value(false); 
Value q2_12089 = G.probe_1020; Value w_12090 = ({ const Value t11970[] = {o_12080}; call(G.width_1013, undefined, t11970, uint32_t(1)); }); Value me_12091 = made(SHAPE(89), {Value(0.0), Value(0.0), Value((num(get(o_12080, NM(58), SITE(7675))) / 2.0)), Value((num(w_12090) / 2.0)), Value(1.0), Value(0.0)});
Value u0_12093 = ({ const Value t11971 = get(o_12080, NM(853), SITE(7676)); !t11971.none() ? t11971 : get(o_12080, NM(854), SITE(7677)); });
(void)({ const Value t11972 = get(o_12080, NM(77), SITE(7678)); set(q2_12089, NM(77), t11972, SITE(7679)); t11972; });
(void)({ const Value t11973 = u0_12093; set(q2_12089, NM(853), t11973, SITE(7680)); t11973; });
(void)({ const Value t11975 = ({ const Value t11974 = get(o_12080, NM(602), SITE(7681)); truthy(t11974) ? t11974 : Value(0.0); }); set(q2_12089, NM(602), t11975, SITE(7682)); t11975; });
if (truthy(back5_12085)) {
(void)f756(q2_12089, u0_12093, Value((-back5_12085)), Value(1.0), get(o_12080, NM(58), SITE(7683)), undefined, undefined);
}
Value from3_12094 = get(q2_12089, NM(77), SITE(7684));
(void)f758(q2_12089, me_12091, mid5_12082);
Value l_12095 = Value(array());
for (Walk t11976(things20_12083); t11976.next();) { Value t_12099 = t11976.now();
{
if ((({ Value t11978 = add(({ Value t11977 = get(get(t_12099, NM(82), SITE(7685)), NM(7), SITE(7686)); add(t11977, get(get(t_12099, NM(82), SITE(7687)), NM(95), SITE(7688))); }), Value(1.0)); less(t11978, Value(((num(from3_12094) - (num(get(o_12080, NM(58), SITE(7689))) / 2.0)) - 0.5)), 0); }) || ({ double t11981 = ({ Value t11979 = get(get(t_12099, NM(82), SITE(7690)), NM(7), SITE(7691)); (num(t11979) - num(get(get(t_12099, NM(82), SITE(7692)), NM(95), SITE(7693)))); }); less(Value(t11981), ({ Value t11980 = add(from3_12094, far7_12084); add(t11980, get(o_12080, NM(58), SITE(7694))); }), 1); }))) {
continue;
}
for (Walk t11982((truthy(get(t_12099, NM(857), SITE(7698))) ? (truthy(({ const bool t11987 = less(({ const Value t11986 = get(o_12080, NM(855), SITE(7696)); truthy(t11986) ? t11986 : get(o_12080, NM(856), SITE(7697)); }), Value(7.0), 1); t11987 ? Value(t11987) : thin2_12088; })) ? ({ const Value t11984 = G.SOFT2_1019; ({ const Value t11985[] = {Value(1.0)}; invoke(t11984, NM(211), SITE(7695), t11985, uint32_t(1)); }); }) : G.SOFT2_1019) : (truthy(thin2_12088) ? G.THIN3_1017 : G.HARD2_1018))); t11982.next();) { const Value t11983 = listOf(t11982.now()); Value m3_12100 = element(t11983, 0.0); Value n3_12101 = element(t11983, 1.0);
if (!f755(me_12091, get(t_12099, NM(82), SITE(7699)), m3_12100, n3_12101)) {
{
(void)({ const Value t11988 = l_12095; ({ const Value t11989[] = {listed({t_12099, m3_12100, n3_12101})}; invoke(t11988, NM(2), SITE(7700), t11989, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_12096 = 0.0; Value done2_12097 = undefined;
if (truthy(rec_12087)) {
(void)({ const Value t11990 = rec_12087; ({ const Value t11991[] = {made(SHAPE(90), {({ Obj* t11992 = object(1); copyInto(t11992, me_12091); Value{t11992}; }), Value(0.0)})}; invoke(t11990, NM(2), SITE(7701), t11991, uint32_t(1)); }); });
}
while (less(Value(gone2_12096), far7_12084, 0)) {
{
double ds_12102 = ((gone2_12096 < 12.0) ? 0.15 : ((gone2_12096 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11994 = ({ const Value t11993[] = {Value(1.5), get(o_12080, NM(167), SITE(7702))}; call(G.max5_998, undefined, t11993, uint32_t(2)); }); f756(q2_12089, U2_12081, Value(ds_12102), t11994, get(o_12080, NM(58), SITE(7703)), Value(2.5), tightest_12086); });
(void)(gone2_12096 = (gone2_12096 + ds_12102));
(void)f758(q2_12089, me_12091, mid5_12082);
for (Walk t11995(l_12095); t11995.next();) { const Value t11996 = listOf(t11995.now()); Value t_12103 = element(t11996, 0.0); Value m3_12104 = element(t11996, 1.0); Value n3_12105 = element(t11996, 2.0);
if (f755(me_12091, get(t_12103, NM(82), SITE(7704)), m3_12104, n3_12105)) {
return made(SHAPE(91), {Value((gone2_12096 - ds_12102)), t_12103, get(q2_12089, NM(853), SITE(7705)), U2_12081, done2_12097, get(q2_12089, NM(77), SITE(7706))});
}
}
if (({ Value t11997 = done2_12097; equal(t11997, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t12001 = rec_12087; !truthy(t12001) ? t12001 : Value(({ double t12000 = gone2_12096; less(Value(t12000), add(get(({ const Value t11998 = rec_12087; ({ const Value t11999[] = {Value((-1.0))}; invoke(t11998, NM(53), SITE(7707), t11999, uint32_t(1)); }); }), NM(53), SITE(7708)), Value(0.7)), 1); })); }))) {
(void)({ const Value t12002 = rec_12087; ({ const Value t12003[] = {made(SHAPE(90), {({ Obj* t12004 = object(1); copyInto(t12004, me_12091); Value{t12004}; }), Value(gone2_12096)})}; invoke(t12002, NM(2), SITE(7709), t12003, uint32_t(1)); }); });
}
if (truthy(({ const Value t12005[] = {Value((num(get(q2_12089, NM(853), SITE(7710))) - num(U2_12081))), get(q2_12089, NM(602), SITE(7711))}; call(G.inLane_1021, undefined, t12005, uint32_t(2)); }))) {
{
(void)(done2_12097 = Value(gone2_12096));
if (truthy(rec_12087)) {
{
(void)({ const Value t12006 = rec_12087; ({ const Value t12007[] = {made(SHAPE(90), {({ Obj* t12008 = object(1); copyInto(t12008, me_12091); Value{t12008}; }), Value(gone2_12096)})}; invoke(t12006, NM(2), SITE(7712), t12007, uint32_t(1)); }); });
(void)({ const Value t12009 = get(q2_12089, NM(77), SITE(7713)); set(rec_12087, NM(75), t12009, SITE(7714)); t12009; });
}
}
}
}
}
}
}
}
return made(SHAPE(91), {far7_12084, null, get(q2_12089, NM(853), SITE(7715)), U2_12081, done2_12097, get(q2_12089, NM(77), SITE(7716))});
}
// function 30299
Value w828(const Call& c) { (void)c;   const Value look7_12502 = c.fn->held_()[0]; const Value own8_12503 = c.fn->held_()[1]; const Value K_12487 = c.fn->held_()[2]; const Value i_12488 = c.fn->held_()[3]; const Value B12_12512 = c.fn->held_()[4]; const Value T4_12505 = c.fn->held_()[5];   
return ({ const Value t12952 = ({ const Value t12951 = get(look7_12502, NM(360), SITE(8303)); truthy(t12951) ? t12951 : get(own8_12503, NM(360), SITE(8304)); }); ({ const Value t12953[] = {K_12487, i_12488, B12_12512, T4_12505}; call(t12952, undefined, t12953, uint32_t(4)); }); });
}
// function 30303
Value w829(const Call& c) { (void)c;   const Value K_12487 = c.fn->held_()[0]; const Value i_12488 = c.fn->held_()[1]; const Value B12_12513 = c.fn->held_()[2]; const Value T4_12505 = c.fn->held_()[3]; const Value look7_12502 = c.fn->held_()[4]; const Value me_12489 = c.fn->held_()[5];   
return f832(K_12487, i_12488, B12_12513, T4_12505, look7_12502, me_12489);
}
// function 30960
Value w852(const Call& c) { (void)c;   const Value c2_12628 = c.fn->held_()[0]; const Value draw4_12650 = c.fn->held_()[1]; const Value B12_12651 = c.fn->held_()[2];   
(void)({ const Value t13287 = c2_12628; invoke(t13287, NM(31), SITE(8556), nullptr, uint32_t(0)); });
(void)({ const Value t13288[] = {B12_12651}; call(draw4_12650, undefined, t13288, uint32_t(1)); });
(void)({ const Value t13289 = c2_12628; invoke(t13289, NM(38), SITE(8557), nullptr, uint32_t(0)); });
return undefined;
}
// function 32119
Value w1011(const Call& c) { (void)c;   const Value S37_13092 = c.fn->held_()[0]; const Value T4_13094 = c.fn->held_()[1];  Value i_13098 = c[0]; 
return ({ const Value t15407 = S37_13092; ({ const Value t15408[] = {element(T4_13094, 0.0), null, made(SHAPE(197), {({ Value t15409 = add(get(S37_13092, NM(7), SITE(9850)), Value(1.2)); add(t15409, Value((num(i_13098) * 0.3))); }), Value((num(get(S37_13092, NM(108), SITE(9851))) - 0.06))})}; invoke(t15407, NM(921), SITE(9852), t15408, uint32_t(3)); }); });
}
// function 32327
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13174 = c[0]; 
Value s2_13175 = ({ const Value t15834 = S37_13174; ({ const Value t15835[] = {TX(12), TX(9)}; invoke(t15834, NM(919), SITE(10146), t15835, uint32_t(2)); }); }); Value a2_13176 = ({ const Value t15836 = S37_13174; ({ const Value t15837[] = {TX(886), s2_13175}; invoke(t15836, NM(920), SITE(10147), t15837, uint32_t(2)); }); });
(void)({ const Value t15838 = TX(868); set(a2_13176, NM(57), t15838, SITE(10148)); t15838; });
(void)({ const Value t15840 = ({ const Value t15839 = TX(780); set(a2_13176, NM(113), t15839, SITE(10149)); t15839; }); set(a2_13176, NM(458), t15840, SITE(10150)); t15840; });
(void)({ const Value t15843 = ({ const Value t15841 = S37_13174; ({ const Value t15842[] = {TX(430), TX(713), TX(1045)}; invoke(t15841, NM(919), SITE(10151), t15842, uint32_t(3)); }); }); set(a2_13176, NM(149), t15843, SITE(10152)); t15843; });
(void)(co_await Each{({ const Value t15844 = a2_13176; ({ const Value t15845[] = {get(S37_13174, NM(7), SITE(10153)), get(S37_13174, NM(108), SITE(10154)), made(SHAPE(202), {Value(1.0), Value(true)})}; invoke(t15844, NM(918), SITE(10155), t15845, uint32_t(3)); }); })});
if (truthy(({ const Value t15846 = S37_13174; ({ const Value t15847[] = {Value(0.5)}; invoke(t15846, NM(221), SITE(10156), t15847, uint32_t(1)); }); }))) {
{
Value b_13177 = ({ const Value t15848 = S37_13174; ({ const Value t15849[] = {TX(886), (equal(s2_13175, TX(12)) ? TX(9) : TX(12))}; invoke(t15848, NM(920), SITE(10157), t15849, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15850 = b_13177; ({ const Value t15851[] = {({ Value t15852 = get(S37_13174, NM(7), SITE(10158)); add(t15852, Value((num(get(a2_13176, NM(114), SITE(10159))) * 1.1))); }), get(S37_13174, NM(108), SITE(10160))}; invoke(t15850, NM(918), SITE(10161), t15851, uint32_t(2)); }); })});
(void)({ const double t15853 = (-num(get(a2_13176, NM(114), SITE(10162)))); set(b_13177, NM(114), Value(t15853), SITE(10163)); t15853; });
(void)(co_await Each{({ const Value t15854 = S37_13174; ({ const Value t15855[] = {({ const Value t15856 = a2_13176; ({ const Value t15857[] = {TX(780), Value(6.0)}; invoke(t15856, NM(922), SITE(10164), t15857, uint32_t(2)); }); }), ({ const Value t15858 = b_13177; ({ const Value t15859[] = {TX(58), Value(6.0)}; invoke(t15858, NM(922), SITE(10165), t15859, uint32_t(2)); }); })}; invoke(t15854, NM(270), SITE(10166), t15855, uint32_t(2)); }); })});
(void)({ const Value t15860 = S37_13174; ({ const Value t15861[] = {TX(1034), Value((-20.0)), b_13177}; invoke(t15860, NM(902), SITE(10167), t15861, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15862 = b_13177; ({ const Value t15863[] = {TX(731), Value(2.0)}; invoke(t15862, NM(922), SITE(10168), t15863, uint32_t(2)); }); })});
(void)({ const Value t15864 = S37_13174; ({ const Value t15865[] = {({ const Value t15866 = b_13177; invoke(t15866, NM(924), SITE(10169), nullptr, uint32_t(0)); })}; invoke(t15864, NM(317), SITE(10170), t15865, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15867 = a2_13176; ({ const Value t15868[] = {Value((equal(s2_13175, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t15867, NM(924), SITE(10171), t15868, uint32_t(2)); }); })});
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// police 32613
static Sleeper g1093(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13267 = c[0]; Value x_13268 = c[1]; Value t16449 = c[2]; if (t16449.undef()) t16449 = Value(false); Value loud_13269 = t16449; 
double s2_13270 = (truthy(loud_13269) ? ({ ({ const Value t16450 = S37_13267; ({ const Value t16451[] = {TX(737), Value((-8.0)), made(SHAPE(197), {Value((num(element(get(S37_13267, NM(322), SITE(10546)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t16450, NM(902), SITE(10547), t16451, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_13270; undefined; });
Value v_13271 = (co_await Each{({ const Value t16452 = S37_13267; ({ const Value t16453[] = {made(SHAPE(214), {TX(932), ({ const Value t16455 = ({ Value t16454 = G.COPS_1100; element(t16454, get(get(S37_13267, NM(939), SITE(10548)), NM(78), SITE(10549))); }); truthy(t16455) ? t16455 : TX(310); }), x_13268, loud_13269})}; invoke(t16452, NM(930), SITE(10550), t16453, uint32_t(1)); }); })});
if (!truthy(v_13271)) {
co_return null;
}
(void)({ const Value t16458 = ({ const Value t16457 = loud_13269; !truthy(t16457) ? t16457 : ({ const Value t16456[] = {S37_13267, TX(1062), v_13271, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1113, undefined, t16456, uint32_t(4)); }); }); set(v_13271, NM(72), t16458, SITE(10551)); t16458; });
co_return v_13271;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32821
static Sleeper g1125(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13337 = c[0]; 
Value a2_13338 = ({ const Value t16983 = S37_13337; ({ const Value t16984[] = {({ Obj* t16985 = object(8); copyInto(t16985, ({ const Value t16986 = S37_13337; ({ const Value t16987[] = {TX(672)}; invoke(t16986, NM(909), SITE(10877), t16987, uint32_t(1)); }); })); t16985->put(NM(647), TX(972)); t16985->put(NM(130), TX(1124)); t16985->put(NM(131), TX(1124)); t16985->put(NM(655), TX(319)); t16985->put(NM(140), Value(0.0)); t16985->put(NM(141), Value(0.0)); t16985->put(NM(143), Value(0.0)); Value{t16985}; }), TX(687)}; invoke(t16983, NM(920), SITE(10878), t16984, uint32_t(2)); }); });
(void)({ const Value t16988 = TX(623); set(a2_13338, NM(57), t16988, SITE(10879)); t16988; });
(void)(co_await Each{({ const Value t16989 = a2_13338; ({ const Value t16990[] = {get(S37_13337, NM(7), SITE(10880)), get(S37_13337, NM(108), SITE(10881))}; invoke(t16989, NM(918), SITE(10882), t16990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16991 = a2_13338; ({ const Value t16992[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(623)})}; invoke(t16991, NM(922), SITE(10883), t16992, uint32_t(3)); }); })});
(void)({ const Value t16993 = ({ 0.0; undefined; }); set(a2_13338, NM(57), t16993, SITE(10884)); t16993; });
Value k_13339 = ({ const Value t16994 = S37_13337; ({ const Value t16995[] = {TX(944), TX(9)}; invoke(t16994, NM(920), SITE(10885), t16995, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16996 = k_13339; ({ const Value t16997[] = {add(get(S37_13337, NM(7), SITE(10886)), Value(1.0)), get(S37_13337, NM(108), SITE(10887)), made(SHAPE(191), {Value(true)})}; invoke(t16996, NM(918), SITE(10888), t16997, uint32_t(3)); }); })});
(void)({ const double t16998 = 1.0; set(a2_13338, NM(114), Value(t16998), SITE(10889)); t16998; });
(void)(co_await Each{({ const Value t16999 = S37_13337; ({ const Value t17000[] = {({ const Value t17001 = k_13339; ({ const Value t17002[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t17001, NM(922), SITE(10890), t17002, uint32_t(3)); }); }), ({ const Value t17003 = a2_13338; ({ const Value t17004[] = {TX(762), Value(2.6)}; invoke(t17003, NM(922), SITE(10891), t17004, uint32_t(2)); }); })}; invoke(t16999, NM(270), SITE(10892), t17000, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17005 = S37_13337; ({ const Value t17006[] = {({ const Value t17007 = a2_13338; ({ const Value t17008[] = {TX(790), Value(3.0)}; invoke(t17007, NM(922), SITE(10893), t17008, uint32_t(2)); }); }), ({ const Value t17009 = k_13339; ({ const Value t17010[] = {TX(790), Value(3.0)}; invoke(t17009, NM(922), SITE(10894), t17010, uint32_t(2)); }); })}; invoke(t17005, NM(270), SITE(10895), t17006, uint32_t(2)); }); })});
(void)({ const Value t17011 = S37_13337; ({ const Value t17012[] = {TX(958), Value((-16.0)), k_13339}; invoke(t17011, NM(902), SITE(10896), t17012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17013 = S37_13337; ({ const Value t17014[] = {({ const Value t17015 = k_13339; ({ const Value t17016[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t17015, NM(924), SITE(10897), t17016, uint32_t(2)); }); }), ({ const Value t17017 = a2_13338; ({ const Value t17018[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17017, NM(924), SITE(10898), t17018, uint32_t(2)); }); })}; invoke(t17013, NM(270), SITE(10899), t17014, uint32_t(2)); }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32848
Value w1127(const Call& c) { (void)c;   const Value p_13345 = c.fn->held_()[0];  Value b_13346 = c[0]; 
return ({ const Value t17064 = b_13346; ({ const Value t17065[] = {p_13345, Value(3.0)}; invoke(t17064, NM(922), SITE(10925), t17065, uint32_t(2)); }); });
}
// function 32998
Value w1141(const Call& c) { (void)c;   const Value S37_13376 = c.fn->held_()[0];  Value a2_13385 = c[0]; 
return ({ const Value t17373 = a2_13385; ({ const Value t17374[] = {Value((-1.0)), made(SHAPE(191), {({ const Value t17375 = S37_13376; ({ const Value t17376[] = {Value(0.5)}; invoke(t17375, NM(221), SITE(11141), t17376, uint32_t(1)); }); })})}; invoke(t17373, NM(924), SITE(11142), t17374, uint32_t(2)); }); });
}
// function 34133
Value w1269(const Call& c) { (void)c;     Value a2_13678 = c[0]; Value i_13679 = c[1]; 
return Value(({ const double t19615 = (truthy(i_13679) ? (-1.0) : 1.0); set(a2_13678, NM(114), Value(t19615), SITE(12674)); t19615; }));
}
// function 34331
static Sleeper g1300(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13755 = c[0]; 
Value T4_13756 = ({ const Value t20069 = get(S37_13755, NM(873), SITE(12969)); ({ const Value t20070[] = {S37_13755, get(S37_13755, NM(7), SITE(12970))}; invoke(t20069, NM(959), SITE(12971), t20070, uint32_t(2)); }); });
if (!truthy(T4_13756)) {
co_return undefined;
}
const Value t20072 = listOf(({ const Value t20071[] = {T4_13756}; call(G.seats_1115, undefined, t20071, uint32_t(1)); })); Value p_13757 = element(t20072, 0.0); Value q2_13758 = element(t20072, 1.0); Value a2_13759 = ({ const Value t20073 = S37_13755; ({ const Value t20074[] = {({ const Value t20075 = S37_13755; ({ const Value t20076[] = {TX(718), TX(672)}; invoke(t20075, NM(919), SITE(12972), t20076, uint32_t(2)); }); }), TX(12)}; invoke(t20073, NM(920), SITE(12973), t20074, uint32_t(2)); }); }); Value b_13760 = ({ const Value t20077 = S37_13755; ({ const Value t20078[] = {TX(886), TX(12)}; invoke(t20077, NM(920), SITE(12974), t20078, uint32_t(2)); }); });
(void)({ const Value t20079 = b_13760; const Value t20081 = get(t20079, NM(7), SITE(12975)); const double t20082 = (num(t20081) - 0.9); set(t20079, NM(7), Value(t20082), SITE(12976)); t20082; });
(void)(co_await Each{({ const Value t20083 = S37_13755; ({ const Value t20084[] = {({ const Value t20085 = a2_13759; ({ const Value t20086[] = {element(p_13757, 0.0), element(p_13757, 1.0)}; invoke(t20085, NM(918), SITE(12977), t20086, uint32_t(2)); }); }), ({ const Value t20087 = b_13760; ({ const Value t20088[] = {element(q2_13758, 0.0), element(q2_13758, 1.0)}; invoke(t20087, NM(918), SITE(12978), t20088, uint32_t(2)); }); })}; invoke(t20083, NM(270), SITE(12979), t20084, uint32_t(2)); }); })});
(void)({ const Value t20089 = element(p_13757, 2.0); set(a2_13759, NM(114), t20089, SITE(12980)); t20089; });
(void)({ const Value t20090 = element(q2_13758, 2.0); set(b_13760, NM(114), t20090, SITE(12981)); t20090; });
(void)({ const Value t20092 = ({ const Value t20091 = TX(754); set(a2_13759, NM(113), t20091, SITE(12982)); t20091; }); set(a2_13759, NM(458), t20092, SITE(12983)); t20092; });
(void)({ const Value t20093 = TX(753); set(a2_13759, NM(57), t20093, SITE(12984)); t20093; });
(void)({ const Value t20095 = ({ const Value t20094 = TX(866); set(b_13760, NM(113), t20094, SITE(12985)); t20094; }); set(b_13760, NM(458), t20095, SITE(12986)); t20095; });
Value off3_13761 = ({ const Value t20096 = S37_13755; ({ const Value t20097[] = {TX(753), a2_13759, Value((-19.0))}; invoke(t20096, NM(937), SITE(12987), t20097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20098 = b_13760; ({ const Value t20099[] = {TX(1010), Value(8.0)}; invoke(t20098, NM(922), SITE(12988), t20099, uint32_t(2)); }); })});
Value c2_13762 = ({ const Value t20100 = S37_13755; ({ const Value t20101[] = {TX(684), TX(9)}; invoke(t20100, NM(920), SITE(12989), t20101, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20102 = c2_13762; ({ const Value t20103[] = {add(get(T4_13756, NM(7), SITE(12990)), Value(2.4)), Value(24.0)}; invoke(t20102, NM(918), SITE(12991), t20103, uint32_t(2)); }); })});
(void)({ const double t20104 = (-1.0); set(c2_13762, NM(114), Value(t20104), SITE(12992)); t20104; });
(void)(co_await Each{({ const Value t20105 = c2_13762; ({ const Value t20106[] = {TX(974), Value(6.0)}; invoke(t20105, NM(922), SITE(12993), t20106, uint32_t(2)); }); })});
if (truthy(({ const Value t20107 = S37_13755; ({ const Value t20108[] = {Value(0.6)}; invoke(t20107, NM(221), SITE(12994), t20108, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20109 = c2_13762; ({ const Value t20110[] = {TX(973), Value(9.0)}; invoke(t20109, NM(922), SITE(12995), t20110, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20111 = c2_13762; ({ const Value t20112[] = {TX(816), Value(1.6)}; invoke(t20111, NM(922), SITE(12996), t20112, uint32_t(2)); }); })});
(void)({ const Value t20113 = S37_13755; ({ const Value t20114[] = {({ const Value t20115 = c2_13762; ({ const Value t20116[] = {Value(1.0)}; invoke(t20115, NM(924), SITE(12997), t20116, uint32_t(1)); }); })}; invoke(t20113, NM(317), SITE(12998), t20114, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20117 = b_13760; ({ const Value t20118[] = {TX(866), ({ const Value t20119 = S37_13755; ({ const Value t20120[] = {Value(12.0), Value(26.0)}; invoke(t20119, NM(115), SITE(12999), t20120, uint32_t(2)); }); })}; invoke(t20117, NM(922), SITE(13000), t20118, uint32_t(2)); }); })});
(void)call(off3_13761, undefined, nullptr, uint32_t(0));
(void)({ const Value t20121 = ({ 0.0; undefined; }); set(a2_13759, NM(57), t20121, SITE(13001)); t20121; });
(void)({ const double t20123 = ({ const double t20122 = 0.0; set(b_13760, NM(458), Value(t20122), SITE(13002)); t20122; }); set(a2_13759, NM(458), Value(t20123), SITE(13003)); t20123; });
(void)({ const Value t20124 = S37_13755; ({ const Value t20125[] = {TX(965), Value((-24.0)), b_13760}; invoke(t20124, NM(902), SITE(13004), t20125, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20126 = S37_13755; ({ const Value t20127[] = {({ const Value t20128 = a2_13759; ({ const Value t20129[] = {TX(730), Value(2.0)}; invoke(t20128, NM(922), SITE(13005), t20129, uint32_t(2)); }); }), ({ const Value t20130 = b_13760; ({ const Value t20131[] = {TX(974), Value(2.0)}; invoke(t20130, NM(922), SITE(13006), t20131, uint32_t(2)); }); })}; invoke(t20126, NM(270), SITE(13007), t20127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20132 = S37_13755; ({ const Value t20133[] = {({ const Value t20134 = a2_13759; ({ const Value t20135[] = {Value((-1.0))}; invoke(t20134, NM(924), SITE(13008), t20135, uint32_t(1)); }); }), ({ const Value t20136 = b_13760; ({ const Value t20137[] = {Value((-1.0))}; invoke(t20136, NM(924), SITE(13009), t20137, uint32_t(1)); }); })}; invoke(t20132, NM(270), SITE(13010), t20133, uint32_t(2)); }); })});
co_return undefined;
}
Value w1300(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1300(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34798
static Sleeper g1342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13911 = c[0]; 
Value a2_13912 = ({ const Value t21054 = S37_13911; ({ const Value t21055[] = {({ const Value t21056 = S37_13911; ({ const Value t21057[] = {TX(672), TX(886), TX(679), TX(718)}; invoke(t21056, NM(919), SITE(13612), t21057, uint32_t(4)); }); }), ({ const Value t21058 = S37_13911; ({ const Value t21059[] = {TX(12), TX(9)}; invoke(t21058, NM(919), SITE(13613), t21059, uint32_t(2)); }); })}; invoke(t21054, NM(920), SITE(13614), t21055, uint32_t(2)); }); }); Value k_13913 = (truthy(({ const Value t21062 = S37_13911; ({ const Value t21063[] = {Value(0.4)}; invoke(t21062, NM(221), SITE(13616), t21063, uint32_t(1)); }); })) ? ({ const Value t21060 = S37_13911; ({ const Value t21061[] = {TX(944), TX(12)}; invoke(t21060, NM(920), SITE(13615), t21061, uint32_t(2)); }); }) : null);
(void)({ const Value t21064 = ({ 0.0; undefined; }); set(a2_13912, NM(57), t21064, SITE(13617)); t21064; });
if (truthy(k_13913)) {
{
(void)({ const Value t21065 = ({ 0.0; undefined; }); set(k_13913, NM(57), t21065, SITE(13618)); t21065; });
(void)({ const Value t21066 = S37_13911; ({ const Value t21067[] = {({ const Value t21068 = k_13913; ({ const Value t21069[] = {add(get(G.WC_1085, NM(96), SITE(13619)), Value(2.2)), Value(23.9), G.slow2_1121}; invoke(t21068, NM(918), SITE(13620), t21069, uint32_t(3)); }); })}; invoke(t21066, NM(317), SITE(13621), t21067, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21070 = a2_13912; ({ const Value t21071[] = {add(get(G.WC_1085, NM(96), SITE(13622)), Value(1.25)), Value(24.2), G.slow2_1121}; invoke(t21070, NM(918), SITE(13623), t21071, uint32_t(3)); }); })});
(void)({ const double t21072 = (-1.0); set(a2_13912, NM(114), Value(t21072), SITE(13624)); t21072; });
(void)(co_await Each{({ const Value t21073 = a2_13912; ({ const Value t21074[] = {TX(180), Value(2.0)}; invoke(t21073, NM(922), SITE(13625), t21074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21075 = a2_13912; ({ const Value t21076[] = {TX(919), ({ const Value t21077 = S37_13911; ({ const Value t21078[] = {Value(6.0), Value(10.0)}; invoke(t21077, NM(115), SITE(13626), t21078, uint32_t(2)); }); })}; invoke(t21075, NM(922), SITE(13627), t21076, uint32_t(2)); }); })});
(void)({ const Value t21079 = S37_13911; ({ const Value t21080[] = {TX(1130), Value((-22.0)), a2_13912}; invoke(t21079, NM(902), SITE(13628), t21080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21081 = a2_13912; ({ const Value t21082[] = {TX(816), Value(1.4)}; invoke(t21081, NM(922), SITE(13629), t21082, uint32_t(2)); }); })});
if (truthy(k_13913)) {
{
(void)(co_await Each{({ const Value t21083 = k_13913; ({ const Value t21084[] = {add(get(G.WC_1085, NM(96), SITE(13630)), Value(1.6)), Value(24.1), G.slow2_1121}; invoke(t21083, NM(918), SITE(13631), t21084, uint32_t(3)); }); })});
(void)({ const double t21085 = (-1.0); set(k_13913, NM(114), Value(t21085), SITE(13632)); t21085; });
(void)(co_await Each{({ const Value t21086 = S37_13911; ({ const Value t21087[] = {({ const Value t21088 = a2_13912; ({ const Value t21089[] = {TX(788), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21088, NM(922), SITE(13633), t21089, uint32_t(3)); }); }), ({ const Value t21090 = k_13913; ({ const Value t21091[] = {TX(60), Value(5.0)}; invoke(t21090, NM(922), SITE(13634), t21091, uint32_t(2)); }); })}; invoke(t21086, NM(270), SITE(13635), t21087, uint32_t(2)); }); })});
(void)({ const Value t21092 = S37_13911; ({ const Value t21093[] = {TX(1130), Value((-22.0)), k_13913}; invoke(t21092, NM(902), SITE(13636), t21093, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21094 = k_13913; ({ const Value t21095[] = {TX(950), Value(1.4)}; invoke(t21094, NM(922), SITE(13637), t21095, uint32_t(2)); }); })});
(void)({ const Value t21096 = S37_13911; ({ const Value t21097[] = {({ const Value t21098 = k_13913; ({ const Value t21099[] = {Value(1.0), G.slow2_1121}; invoke(t21098, NM(924), SITE(13638), t21099, uint32_t(2)); }); })}; invoke(t21096, NM(317), SITE(13639), t21097, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21100 = a2_13912; ({ const Value t21101[] = {Value(1.0), G.slow2_1121}; invoke(t21100, NM(924), SITE(13640), t21101, uint32_t(2)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 35181
static Sleeper g1384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14036 = c[0]; Value a2_14037 = c[1]; Value car3_14038 = c[2]; 
(void)({ const Value t21843 = S37_14036; ({ const Value t21844[] = {TX(1109), Value((-18.0)), a2_14037}; invoke(t21843, NM(902), SITE(14116), t21844, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21845 = a2_14037; ({ const Value t21846[] = {TX(1110), ({ const Value t21847 = S37_14036; ({ const Value t21848[] = {Value(4.0), Value(9.0)}; invoke(t21847, NM(115), SITE(14117), t21848, uint32_t(2)); }); }), made(SHAPE(183), {Value((-1.0))})}; invoke(t21845, NM(922), SITE(14118), t21846, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21849 = a2_14037; ({ const Value t21850[] = {TX(60), Value(2.0), made(SHAPE(104), {TX(781)})}; invoke(t21849, NM(922), SITE(14119), t21850, uint32_t(3)); }); })});
if (truthy(({ const Value t21851 = S37_14036; ({ const Value t21852[] = {Value(0.4)}; invoke(t21851, NM(221), SITE(14120), t21852, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21853 = a2_14037; ({ const Value t21854[] = {TX(988), Value(2.0)}; invoke(t21853, NM(922), SITE(14121), t21854, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36432
static Sleeper g1396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14114 = c[0]; 
Value l_14115 = ({ const Value t22349[] = {S37_14114, listed({TX(672), TX(886), TX(944), TX(39)}), Value(4.0)}; call(G.group4_1138, undefined, t22349, uint32_t(3)); }); Value c2_14116 = element(l_14115, 0.0);
(void)(co_await Each{({ const Value t22350 = S37_14114; ({ Arr* t22351 = array(1); spread(t22351, ({ const Value t22352 = l_14115; ({ const Value t22353[] = {Value(function(w1397, "", 2, {S37_14114}, 2))}; invoke(t22352, NM(16), SITE(14439), t22353, uint32_t(1)); }); })); const Value t22351r = invoke(t22350, NM(270), SITE(14440), t22351->a, uint32_t(t22351->n)); keep(t22351); t22351r; }); })});
(void)({ const double t22354 = 1.0; set(c2_14116, NM(114), Value(t22354), SITE(14441)); t22354; });
(void)({ const Value t22357 = ({ const Value t22355 = l_14115; ({ const Value t22356[] = {Value(1.0)}; invoke(t22355, NM(211), SITE(14442), t22356, uint32_t(1)); }); }); ({ const Value t22358[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t22357, NM(21), SITE(14443), t22358, uint32_t(1)); }); });
{ double i_14120 = 0.0;
for (; (i_14120 < 3.0); (i_14120 = (i_14120 + 1.0))) {
(void)(co_await Each{({ const Value t22360 = S37_14114; ({ Arr* t22361 = array(2); t22361->push(({ const Value t22362 = c2_14116; ({ const Value t22363[] = {TX(620), Value(2.6), made(SHAPE(104), {TX(624)})}; invoke(t22362, NM(922), SITE(14444), t22363, uint32_t(3)); }); })); spread(t22361, ({ const Value t22366 = ({ const Value t22364 = l_14115; ({ const Value t22365[] = {Value(1.0)}; invoke(t22364, NM(211), SITE(14445), t22365, uint32_t(1)); }); }); ({ const Value t22367[] = {Value(function(w1399, "", 1, {S37_14114}, 2))}; invoke(t22366, NM(16), SITE(14446), t22367, uint32_t(1)); }); })); const Value t22361r = invoke(t22360, NM(270), SITE(14447), t22361->a, uint32_t(t22361->n)); keep(t22361); t22361r; }); })});
} }
(void)(co_await Each{({ const Value t22368 = S37_14114; ({ Arr* t22369 = array(2); t22369->push(({ const Value t22370 = c2_14116; ({ const Value t22371[] = {TX(470), Value(2.4)}; invoke(t22370, NM(922), SITE(14448), t22371, uint32_t(2)); }); })); spread(t22369, ({ const Value t22374 = ({ const Value t22372 = l_14115; ({ const Value t22373[] = {Value(1.0)}; invoke(t22372, NM(211), SITE(14449), t22373, uint32_t(1)); }); }); ({ const Value t22375[] = {Value(function(w1400, "", 1, {}, 2))}; invoke(t22374, NM(16), SITE(14450), t22375, uint32_t(1)); }); })); const Value t22369r = invoke(t22368, NM(270), SITE(14451), t22369->a, uint32_t(t22369->n)); keep(t22369); t22369r; }); })});
(void)(co_await Each{({ const Value t22376 = S37_14114; ({ Arr* t22377 = array(1); spread(t22377, ({ const Value t22378 = l_14115; ({ const Value t22379[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t22378, NM(16), SITE(14452), t22379, uint32_t(1)); }); })); const Value t22377r = invoke(t22376, NM(270), SITE(14453), t22377->a, uint32_t(t22377->n)); keep(t22377); t22377r; }); })});
co_return undefined;
}
Value w1396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 44420
Value f1605(Value r_15422, Value w_15423, double c2_15419, double s2_15420) { 
return listed({Value(({ double t25665 = (num(r_15422) * c2_15419); (t25665 - (num(w_15423) * s2_15420)); })), Value(({ double t25666 = (num(r_15422) * s2_15420); (t25666 + (num(w_15423) * c2_15419)); }))});
}
// function 45904
Value w1689(const Call& c) { (void)c;   const Value ctx_15563 = c.fn->held_()[0];  Value e_15932 = c[0]; Value n3_15933 = c[1]; 
return ({ const Value t27483 = ctx_15563; const Value t27484 = element(t27483, (truthy(n3_15933) ? TX(102) : TX(103))); ({ Arr* t27485 = array(1); spread(t27485, e_15932); const Value t27485r = call(t27484, t27483, t27485->a, uint32_t(t27485->n)); keep(t27485); t27485r; }); });
}
// function 52028
Value w1785(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17107 = c[0]; 
for (Walk t29547(listed({Value((-1.0)), Value(1.0)})); t29547.next();) { Value d_17108 = t29547.now();
{
(void)({ const Value t29548 = p2_17107; ({ const Value t29549[] = {glue({TX(1715), Value((num(d_17108) * 0.06)), TX(1716), Value((num(d_17108) * 0.1)), TX(1717), Value((num(d_17108) * 0.1)), TX(1718)}), Value(0.0), TX(1719), Value(0.013)}; invoke(t29548, NM(217), SITE(19261), t29549, uint32_t(4)); }); });
(void)({ const Value t29550 = p2_17107; ({ const Value t29551[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_17108) * 0.05)), Value((-0.12))})}), TX(1719), Value(0.012)}; invoke(t29550, NM(183), SITE(19262), t29551, uint32_t(3)); }); });
}
}
(void)({ const Value t29552 = p2_17107; ({ const Value t29553[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1719), Value(0.009)}; invoke(t29552, NM(183), SITE(19263), t29553, uint32_t(3)); }); });
(void)({ const Value t29554 = p2_17107; ({ const Value t29555[] = {Value(0.0), Value(0.0), Value(0.015), TX(1720), G.INK4_1561, Value(0.003)}; invoke(t29554, NM(112), SITE(19264), t29555, uint32_t(6)); }); });
return undefined;
}
// function 53224
Value w1885(const Call& c) { (void)c;     Value q2_17826 = c[0]; 
return Value(less(get(q2_17826, NM(187), SITE(20028)), Value(0.3), 1));
}
// function 53404
Value w1931(const Call& c) { Globals& G = *now_; (void)c;   const bool flat10_17992 = truthy(c.fn->held_()[0]); const double X02_17997 = num(c.fn->held_()[1]); const double soft9_17988 = num(c.fn->held_()[2]); const double W8_17995 = num(c.fn->held_()[3]); const Value hx7_17993 = c.fn->held_()[4]; const double Y02_17998 = num(c.fn->held_()[5]); const double Hh_17996 = num(c.fn->held_()[6]); const Value css12_17961 = c.fn->held_()[7]; const Value mixc16_17962 = c.fn->held_()[8]; const Value BLACK22_17967 = c.fn->held_()[9]; const Value c2_17957 = c.fn->held_()[10]; const double r_17999 = num(c.fn->held_()[11]); const Value L3_17963 = c.fn->held_()[12]; const Value now4_17976 = c.fn->held_()[13];  Value k_18000 = c[0]; Value n3_18001 = c[1]; 
Value cx_18002 = (flat10_17992 ? Value(((X02_17997 + (soft9_17988 / 2.0)) + ((W8_17995 * num(add(n3_18001, Value(0.5)))) / 3.0))) : hx7_17993); double cy_18003 = (flat10_17992 ? (Y02_17998 + (Hh_17996 / 2.0)) : (Y02_17998 + ((Hh_17996 * num(add(n3_18001, Value(0.5)))) / 3.0))); bool on13_18004 = f1928(k_18000, now4_17976);
(void)({ const Value t30992 = (on13_18004 ? ({ const Value t30989[] = {element(G.LAMP3_1619, k_18000)}; call(css12_17961, undefined, t30989, uint32_t(1)); }) : ({ const Value t30990[] = {({ const Value t30991[] = {element(G.LAMP3_1619, k_18000), BLACK22_17967, Value(0.82)}; call(mixc16_17962, undefined, t30991, uint32_t(3)); })}; call(css12_17961, undefined, t30990, uint32_t(1)); })); set(c2_17957, NM(25), t30992, SITE(20189)); t30992; });
(void)({ const Value t30993 = c2_17957; invoke(t30993, NM(159), SITE(20190), nullptr, uint32_t(0)); });
(void)({ const Value t30994 = c2_17957; ({ const Value t30995[] = {cx_18002, Value(cy_18003), Value(r_17999), Value(0.0), Value(7.0)}; invoke(t30994, NM(175), SITE(20191), t30995, uint32_t(5)); }); });
(void)({ const Value t30996 = c2_17957; invoke(t30996, NM(161), SITE(20192), nullptr, uint32_t(0)); });
if (on13_18004) {
{
double R3_18005 = (r_17999 * (3.0 + (4.5 * num(get(L3_17963, NM(203), SITE(20193)))))); Value g_18006 = ({ const Value t30997 = c2_17957; ({ const Value t30998[] = {cx_18002, Value(cy_18003), Value(0.0), cx_18002, Value(cy_18003), Value(R3_18005)}; invoke(t30997, NM(42), SITE(20194), t30998, uint32_t(6)); }); });
(void)({ const Value t30999 = g_18006; ({ const Value t31000[] = {Value(0.0), ({ const Value t31001[] = {element(G.LAMP3_1619, k_18000), Value(0.55)}; call(css12_17961, undefined, t31001, uint32_t(2)); })}; invoke(t30999, NM(43), SITE(20195), t31000, uint32_t(2)); }); });
(void)({ const Value t31002 = g_18006; ({ const Value t31003[] = {Value(0.4), ({ const Value t31004[] = {element(G.LAMP3_1619, k_18000), Value(0.2)}; call(css12_17961, undefined, t31004, uint32_t(2)); })}; invoke(t31002, NM(43), SITE(20196), t31003, uint32_t(2)); }); });
(void)({ const Value t31005 = g_18006; ({ const Value t31006[] = {Value(1.0), ({ const Value t31007[] = {element(G.LAMP3_1619, k_18000), Value(0.0)}; call(css12_17961, undefined, t31007, uint32_t(2)); })}; invoke(t31005, NM(43), SITE(20197), t31006, uint32_t(2)); }); });
(void)({ const Value t31008 = g_18006; set(c2_17957, NM(25), t31008, SITE(20198)); t31008; });
(void)({ const Value t31009 = c2_17957; ({ const Value t31010[] = {Value((num(cx_18002) - R3_18005)), Value((cy_18003 - R3_18005)), Value((2.0 * R3_18005)), Value((2.0 * R3_18005))}; invoke(t31009, NM(44), SITE(20199), t31010, uint32_t(4)); }); });
}
}
return undefined;
}
// col 53791
Value f1938(Value x_18223, Value out10_18224, double o_18225, Value SL__18226, Value az_18047, Value angle_18041, double D9_18040) { Globals& G = *now_; if (missing(SL__18226)) SL__18226 = G.SL_1661; 
double da_18227 = ({ double t31612 = std::fabs((num(az_18047) - num(({ const Value t31611[] = {x_18223}; call(angle_18041, undefined, t31611, uint32_t(1)); })))); Jmod(t31612, G.TAU31_1630); });
if ((da_18227 > M_PI)) {
(void)(da_18227 = ({ double t31613 = G.TAU31_1630; (t31613 - da_18227); }));
}
Value i_18228 = ({ const Value t31614[] = {G.VA_1622, Value((da_18227 / D9_18040)), G.W4_1643}; call(G.near4_1642, undefined, t31614, uint32_t(3)); });
{ double v_18229 = 0.0;
for (; ({ double t31616 = v_18229; less(Value(t31616), G.NV_1633, 0); }); (v_18229 = (v_18229 + 1.0))) {
{
double l_18230 = 0.0; double a2_18231 = 0.0; double b_18232 = 0.0;
{ double k_18233 = 0.0;
for (; (k_18233 < 4.0); (k_18233 = (k_18233 + 1.0))) {
{
Value w_18234 = ({ Value t31618 = G.W4_1643; element(t31618, k_18233); });
if (!truthy(w_18234)) {
continue;
}
double j_18235 = (({ double t31620 = (num(add(Value(({ double t31619 = v_18229; (t31619 * num(G.NA_1634)); })), i_18228)) - 1.0); (t31620 + k_18233); }) * 3.0);
(void)(l_18230 = ({ double t31621 = l_18230; (t31621 + (num(w_18234) * num(element(SL__18226, j_18235)))); }));
(void)(a2_18231 = ({ double t31622 = a2_18231; (t31622 + (num(w_18234) * num(element(SL__18226, (j_18235 + 1.0))))); }));
(void)(b_18232 = ({ double t31623 = b_18232; (t31623 + (num(w_18234) * num(element(SL__18226, (j_18235 + 2.0))))); }));
}
} }
(void)({ double t31625 = (o_18225 + (v_18229 * 3.0)); ({ const double t31624 = l_18230; put(out10_18224, Value(t31625), Value(t31624)); t31624; }); });
(void)({ double t31627 = ((o_18225 + (v_18229 * 3.0)) + 1.0); ({ const double t31626 = a2_18231; put(out10_18224, Value(t31627), Value(t31626)); t31626; }); });
(void)({ double t31629 = ((o_18225 + (v_18229 * 3.0)) + 2.0); ({ const double t31628 = b_18232; put(out10_18224, Value(t31629), Value(t31628)); t31628; }); });
}
} }
return undefined;
}
// dazzle 54332
Value f1968(Value K_18538, double d_18539) { 
if ((std::fabs(d_18539) < 0.012)) {
return undefined;
}
const Value t32038 = K_18538; needObject(t32038); Value c2_18540 = get(t32038, NM(128), SITE(20591)); Value css12_18541 = get(t32038, NM(233), SITE(20592)); Value box10_18542 = get(t32038, NM(82), SITE(20593)); Value L3_18543 = get(t32038, NM(171), SITE(20594)); Value mixc16_18544 = get(t32038, NM(234), SITE(20595)); Value WHITE32_18545 = get(t32038, NM(1023), SITE(20596));
(void)({ const Value t32042 = ((d_18539 > 0.0) ? ({ const Value t32039[] = {({ const Value t32040[] = {get(L3_18543, NM(274), SITE(20597)), WHITE32_18545, Value(0.55)}; call(mixc16_18544, undefined, t32040, uint32_t(3)); }), Value(Jmin(0.42, (d_18539 * 0.55)))}; call(css12_18541, undefined, t32039, uint32_t(2)); }) : ({ const Value t32041[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_18539) * 0.62)))}; call(css12_18541, undefined, t32041, uint32_t(2)); })); set(c2_18540, NM(25), t32042, SITE(20598)); t32042; });
(void)({ const Value t32043 = c2_18540; ({ const Value t32044[] = {get(box10_18542, NM(7), SITE(20599)), get(box10_18542, NM(8), SITE(20600)), get(box10_18542, NM(4), SITE(20601)), get(box10_18542, NM(182), SITE(20602))}; invoke(t32043, NM(44), SITE(20603), t32044, uint32_t(4)); }); });
return undefined;
}
// function 56592
Value w2056(const Call& c) { (void)c;   const double k2_19444 = num(c.fn->held_()[0]);  Value w2_19498 = c[0]; 
return element(get(w2_19498, NM(205), SITE(22560)), k2_19444);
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
// function 57995
Value w2151(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20165 = c[0]; Value i_20166 = c[1]; 
return ({ const Value t37162 = c2_18573->v; const Value t37163 = element(t37162, (truthy(i_20166) ? TX(102) : TX(103))); ({ Arr* t37164 = array(1); spread(t37164, p_20165); const Value t37164r = call(t37163, t37162, t37164->a, uint32_t(t37164->n)); keep(t37164); t37164r; }); });
}
// H6 58863
double f2207(Value X_20643, Value world_18575) { 
return (num(({ const Value t38469 = world_18575; ({ const Value t38470[] = {X_20643}; invoke(t38469, NM(40), SITE(24560), t38470, uint32_t(1)); }); })) - 0.12);
}
// function 55129
Value w2257(const Call& c) { (void)c;   const Value q2_20823 = c.fn->held_()[0];  Value a2_20825 = c[0]; Value i_20826 = c[1]; 
return Value(({ double t38632 = std::fabs((num(a2_20825) - num(element(get(q2_20823, NM(53), SITE(24629)), i_20826)))); (t38632 > (less(i_20826, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 55520
Value w2262(const Call& c) { (void)c;   Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20878 = c[0]; 
return Value(((equal(get(i_20878, NM(56), SITE(24712)), TX(56)) && less(get(i_20878, NM(77), SITE(24713)), X12_18708->v, 0)) && less(get(i_20878, NM(75), SITE(24714)), X02_18707->v, 1)));
}
// function 59160
Value w2356(const Call& c) { (void)c;   const Value x_21233 = c.fn->held_()[0]; const double a2_21238 = num(c.fn->held_()[1]); const Value b_21239 = c.fn->held_()[2]; const Value w_21235 = c.fn->held_()[3];  Value q2_21336 = c[0]; 
return ({ Value t39363 = f2338(get(q2_21336, NM(77), SITE(25212)), x_21233, a2_21238, b_21239, w_21235); add(t39363, get(q2_21336, NM(1506), SITE(25213))); });
}
// function 60814
Value w2387(const Call& c) { Globals& G = *now_; (void)c;   const double X_21508 = num(c.fn->held_()[0]);  Value q2_21509 = c[0]; 
return ({ const Value t39778 = ({ const bool t39775 = equal(get(q2_21509, NM(56), SITE(25481)), TX(172)); !t39775 ? Value(t39775) : ({ Value t39774 = G.ROOM3_1795; element(t39774, get(q2_21509, NM(85), SITE(25482))); }); }); !truthy(t39778) ? t39778 : Value(({ double t39777 = std::fabs((X_21508 - num(get(q2_21509, NM(77), SITE(25483))))); less(Value(t39777), add(({ Value t39776 = G.ROOM3_1795; element(t39776, get(q2_21509, NM(85), SITE(25484))); }), Value(8.0)), 0); })); });
}
// outline3 62315
Value f2405(Value c2_21565, Value Q2_21578, Value o_21564, Value y_21561) { 
(void)({ const Value t39997 = c2_21565; invoke(t39997, NM(159), SITE(25632), nullptr, uint32_t(0)); });
(void)({ const Value t39998 = Q2_21578; ({ const Value t39999[] = {Value(function(w2406, "", 2, {c2_21565}, 2))}; invoke(t39998, NM(21), SITE(25633), t39999, uint32_t(1)); }); });
(void)({ const Value t40000 = c2_21565; ({ const Value t40001[] = {({ Value t40005 = element(({ const Value t40002 = Q2_21578; ({ const Value t40003[] = {Value((-1.0))}; invoke(t40002, NM(53), SITE(25634), t40003, uint32_t(1)); }); }), 0.0); add(t40005, ({ const Value t40004 = get(o_21564, NM(1117), SITE(25635)); truthy(t40004) ? t40004 : Value(0.0); })); }), ({ Value t40007 = add(y_21561, Value(5.0)); add(t40007, ({ const Value t40006 = get(o_21564, NM(1117), SITE(25636)); truthy(t40006) ? t40006 : Value(0.0); })); })}; invoke(t40000, NM(165), SITE(25637), t40001, uint32_t(2)); }); });
(void)({ const Value t40008 = c2_21565; ({ const Value t40009[] = {Value(({ Value t40011 = element(element(Q2_21578, 0.0), 0.0); (num(t40011) - num(({ const Value t40010 = get(o_21564, NM(1117), SITE(25638)); truthy(t40010) ? t40010 : Value(0.0); }))); })), ({ Value t40013 = add(y_21561, Value(5.0)); add(t40013, ({ const Value t40012 = get(o_21564, NM(1117), SITE(25639)); truthy(t40012) ? t40012 : Value(0.0); })); })}; invoke(t40008, NM(165), SITE(25640), t40009, uint32_t(2)); }); });
(void)({ const Value t40014 = c2_21565; invoke(t40014, NM(164), SITE(25641), nullptr, uint32_t(0)); });
return undefined;
}
// function 63714
Value w2452(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21899 = c.fn->held_()[0]; const Value P14_21900 = c.fn->held_()[1]; const double a2_21951 = num(c.fn->held_()[2]); const double H6_21947 = num(c.fn->held_()[3]); const double i_21903 = num(c.fn->held_()[4]); const Value on13_21952 = c.fn->held_()[5];  Value q2_21954 = c[0]; Value e_21955 = c[1]; 
return ({ const Value t40760[] = {K_21899, P14_21900, q2_21954, Value((a2_21951 + 0.57)), Value(((H6_21947 - 0.75) - (num(e_21955) * 0.9))), Value(0.86), ({ Value t40761 = G.NEON2_1889; element(t40761, element(G.COLS2_1922, (truthy(double(i32(i_21903) & i32(3.0))) ? double(i32((Jmod(i_21903, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_21952}; call(G.neonText_1895, undefined, t40760, uint32_t(8)); });
}
// front 70047
Value w2606(const Call& c) { (void)c;   const double x_22965 = num(c.fn->held_()[0]); const double r_22966 = num(c.fn->held_()[1]); const Value s2_22967 = c.fn->held_()[2]; const Value P14_22963 = c.fn->held_()[3]; const Value wood4_22968 = c.fn->held_()[4];   
return f2604((-0.7), 9.0, x_22965, r_22966, s2_22967, P14_22963, wood4_22968);
}
// function 72157
Value w2665(const Call& c) { (void)c;   const Value K_23477 = c.fn->held_()[0]; const Value z_23479 = c.fn->held_()[1];  Value q2_23492 = c[0]; 
return ({ const Value t43969 = K_23477; ({ const Value t43970[] = {({ const Value t43971 = K_23477; ({ const Value t43972[] = {({ const Value t43973 = K_23477; ({ const Value t43974[] = {z_23479, ({ const Value t43975 = get(K_23477, NM(171), SITE(28060)); ({ const Value t43976[] = {q2_23492}; invoke(t43975, NM(267), SITE(28061), t43976, uint32_t(1)); }); })}; invoke(t43973, NM(284), SITE(28062), t43974, uint32_t(2)); }); }), get(get(K_23477, NM(171), SITE(28063)), NM(78), SITE(28064)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_23477, NM(171), SITE(28065)), NM(263), SITE(28066)))))))}; invoke(t43971, NM(234), SITE(28067), t43972, uint32_t(3)); }); })}; invoke(t43969, NM(233), SITE(28068), t43970, uint32_t(1)); }); });
}
// function 72220
Value w2675(const Call& c) { (void)c;     Value q2_23558 = c[0]; 
return add(q2_23558, Value(((250.0 - num(q2_23558)) * 0.35)));
}
// r 73468
Value f2744(double n3_24036, Value sd_24000, Value k_24033) { Globals& G = *now_; 
return ({ const Value t45096[] = {sd_24000, Value((1920.0 + n3_24036)), k_24033}; call(G.hash_226, undefined, t45096, uint32_t(3)); });
}
// clayhouse 77654
Value f2876(Value K_25291, Value P14_25292, Value r_25293, Value mat5_25294, Value i_25295, Value W8_25296, Value X_25297) { Globals& G = *now_; 
if (less(({ const Value t47768[] = {Value(1.0)}; call(r_25293, undefined, t47768, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t47773 = (less(({ const Value t47769[] = {Value(2.0)}; call(r_25293, undefined, t47769, uint32_t(1)); }), Value(0.5), 0) ? TX(2037) : TX(1979)); Value t47774 = add(X_25297, Value(4.0)); double t47775 = (6.0 + (2.0 * num(({ const Value t47770[] = {Value(3.0)}; call(r_25293, undefined, t47770, uint32_t(1)); })))); double t47776 = double(i32(num(i_25295)) & i32(15.0)); Value t47777 = ({ 0.0; undefined; }); f2608(K_25291, t47773, t47774, Value(61.0), Value(t47775), Value(t47776), mat5_25294, t47777, ({ const Value t47771 = P14_25292; ({ const Value t47772[] = {Value(0.0)}; invoke(t47771, NM(241), SITE(30185), t47772, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_25298 = (less(({ const Value t47780[] = {Value(4.0)}; call(r_25293, undefined, t47780, uint32_t(1)); }), Value(0.6), 0) ? add(W8_25296, Value(0.03)) : Value(({ double t47779 = (num(W8_25296) - 0.6); (t47779 - (1.4 * num(({ const Value t47778[] = {Value(4.0)}; call(r_25293, undefined, t47778, uint32_t(1)); })))); }))); Value h4_25299 = (truthy(({ const double t47784 = double(i32(num(i_25295)) & i32(1.0)); !truthy(t47784) ? Value(t47784) : Value(less(({ const Value t47783[] = {Value(5.0)}; call(r_25293, undefined, t47783, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t47781[] = {Value(6.0)}; call(r_25293, undefined, t47781, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t47782[] = {Value(6.0)}; call(r_25293, undefined, t47782, uint32_t(1)); })))))); Value Q2_25300 = ({ Obj* t47785 = object(3); copyInto(t47785, P14_25292); t47785->put(NM(83), Value(function(w2877, "X", 1, {P14_25292, w_25298}, 2))); t47785->put(NM(241), get(P14_25292, NM(241), SITE(30186))); Value{t47785}; });
(void)({ Q2_25300; undefined; });
if (less(({ const Value t47786[] = {Value(7.0)}; call(r_25293, undefined, t47786, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2684(K_25291, P14_25292, Value(function(w2878, "", 1, {r_25293}, 2)), mat5_25294, i_25295, w_25298, X_25297, TX(2038));
return undefined;
}
}
Value q2_25301 = ({ const Value t47787[] = {K_25291, ({ const Value t47788 = P14_25292; ({ const Value t47789[] = {Value((num(w_25298) / 2.0))}; invoke(t47788, NM(83), SITE(30187), t47789, uint32_t(1)); }); }), ({ const Value t47790 = P14_25292; ({ const Value t47791[] = {Value(0.0)}; invoke(t47790, NM(241), SITE(30188), t47791, uint32_t(1)); }); }), get(P14_25292, NM(235), SITE(30189)), get(P14_25292, NM(239), SITE(30190))}; call(G.pen5_2241, undefined, t47787, uint32_t(5)); });
(void)({ Value t47794 = ({ Value t47793 = G.MUD_2367; element(t47793, double(i32((num(({ const Value t47792[] = {Value(20.0)}; call(r_25293, undefined, t47792, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2855(K_25291, q2_25301, mat5_25294, r_25293, w_25298, h4_25299, t47794, less(get(P14_25292, NM(235), SITE(30191)), Value(3.0), 1)); });
if (less(h4_25299, Value(6.0), 1)) {
{
{ double e_25304 = 0.0;
for (; (e_25304 < 4.0); (e_25304 = (e_25304 + 1.0))) {
{
(void)({ const Value t47796 = q2_25301; ({ const Value t47797[] = {listed({listed({Value(({ double t47799 = (((-num(w_25298)) / 2.0) + 0.5); (t47799 + (({ double t47798 = e_25304; (t47798 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t47801 = (((-num(w_25298)) / 2.0) + 0.6); (t47801 + (({ double t47800 = e_25304; (t47800 * (num(w_25298) - 1.4)); }) / 3.0)); })), add(h4_25299, Value(0.9))}), listed({Value(({ double t47803 = (((-num(w_25298)) / 2.0) + 0.9); (t47803 + (({ double t47802 = e_25304; (t47802 * (num(w_25298) - 1.4)); }) / 3.0)); })), add(h4_25299, Value(1.2))}), listed({Value(({ double t47805 = (((-num(w_25298)) / 2.0) + 1.0); (t47805 + (({ double t47804 = e_25304; (t47804 * (num(w_25298) - 1.4)); }) / 3.0)); })), add(h4_25299, Value(0.9))}), listed({Value(({ double t47807 = (((-num(w_25298)) / 2.0) + 1.1); (t47807 + (({ double t47806 = e_25304; (t47806 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t47808[] = {({ const Value t47811 = ({ Value t47810 = G.MUD_2367; element(t47810, double(i32((num(({ const Value t47809[] = {Value(20.0)}; call(r_25293, undefined, t47809, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t47812[] = {Value(function(w2879, "", 1, {}, 2))}; invoke(t47811, NM(16), SITE(30192), t47812, uint32_t(1)); }); })}; call(mat5_25294, undefined, t47808, uint32_t(1)); }), Value(less(get(P14_25292, NM(235), SITE(30193)), Value(3.0), 1))}; invoke(t47796, NM(245), SITE(30194), t47797, uint32_t(3)); }); });
{ double k_25306 = 0.0;
for (; (k_25306 < 2.0); (k_25306 = (k_25306 + 1.0))) {
(void)({ const Value t47814 = q2_25301; ({ const Value t47815[] = {listed({listed({listed({Value(({ double t47817 = (((-num(w_25298)) / 2.0) + 0.5); (t47817 + (({ double t47816 = e_25304; (t47816 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value((num(h4_25299) * (0.5 + (0.3 * k_25306))))}), listed({Value(({ double t47819 = (((-num(w_25298)) / 2.0) + 1.5); (t47819 + (({ double t47818 = e_25304; (t47818 * (num(w_25298) - 1.4)); }) / 3.0)); })), Value((num(h4_25299) * (0.5 + (0.3 * k_25306))))})})}), ({ const Value t47820[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_25294, undefined, t47820, uint32_t(1)); }), Value(1.3)}; invoke(t47814, NM(246), SITE(30195), t47815, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2876(const Call& c) { (void)c;  return Value(f2876(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 87301
Value w3012(const Call& c) { (void)c;   const Value W8_26523 = c.fn->held_()[0]; const Value now4_26524 = c.fn->held_()[1];  Value a2_26574 = c[0]; Value b_26575 = c[1]; 
return Value(({ const double t50816 = ({ double t50814 = f3011(element(b_26575, 2.0), W8_26523, now4_26524); (t50814 - f3011(element(a2_26574, 2.0), W8_26523, now4_26524)); }); truthy(t50816) ? t50816 : ({ Value t50815 = element(a2_26574, 0.0); (num(t50815) - num(element(b_26575, 0.0))); }); }));
}
// function 89495
Value w3103(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const double sd_27204 = num(c.fn->held_()[3]); const Value seen2_27123 = c.fn->held_()[4]; const Value K_27113 = c.fn->held_()[5]; const Value Q2_27114 = c.fn->held_()[6];   
return f3088(TX(2110), Value(X_27201), Value(z_27203), Value(3.0), Value(3.0), Value(Jmod(sd_27204, 3.0)), G.KIOSK_2764, seen2_27123, K_27113, Q2_27114);
}
// add10 90524
Value f3223(Value Q2_27938, Value X02_27933, Value X12_27934, Value world_27935, Value out10_27932, Value K_27931) { Globals& G = *now_; 
{ Box* X_27939 = box(Value((std::ceil(((Jmax(num(X02_27933), num(({ const Value t53926 = Q2_27938; ({ const Value t53927[] = {Value(37.0)}; invoke(t53926, NM(95), SITE(33909), t53927, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t53925 = false;; t53925 = true) { if (t53925) { X_27939 = box(X_27939->v); (void)(X_27939->v = add(X_27939->v, Value(32.0)));
 } if (!({ Value t53930 = X_27939->v; less(t53930, Value((Jmin(num(X12_27934), num(({ const Value t53928 = Q2_27938; ({ const Value t53929[] = {Value(37.0)}; invoke(t53928, NM(96), SITE(33910), t53929, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t53933 = X_27939->v; less(t53933, add(({ const Value t53931 = Q2_27938; ({ const Value t53932[] = {Value(37.0)}; invoke(t53931, NM(95), SITE(33911), t53932, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t53936 = X_27939->v; less(t53936, Value((num(({ const Value t53934 = Q2_27938; ({ const Value t53935[] = {Value(37.0)}; invoke(t53934, NM(96), SITE(33912), t53935, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t53937[] = {world_27935, X_27939->v}; call(G.lockAt_2648, undefined, t53937, uint32_t(2)); })))) {
(void)({ const Value t53938 = out10_27932; ({ const Value t53939[] = {listed({Value(37.3), Value(function(w3224, "", 0, {K_27931, Value(reinterpret_cast<uint64_t>(X_27939), 0), Q2_27938}, 2))})}; invoke(t53938, NM(2), SITE(33913), t53939, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 90600
Value w3238(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54014[] = {Value(0.014)}; call(G.space_2790, undefined, t54014, uint32_t(1)); });
}
// r 92784
Value f3333(double q2_28821, Value sd_28768, Value n3_28741, Box* e_28809, Box* i_28808) { Globals& G = *now_; 
return ({ const Value t55857[] = {sd_28768, add(({ double t55858 = (3020.0 + (num(n3_28741) * 4.0)); add(Value(t55858), e_28809->v); }), Value((q2_28821 * 50.0))), i_28808->v}; call(G.hash_226, undefined, t55857, uint32_t(3)); });
}
// function 94978
Value w3427(const Call& c) { (void)c;   const Value key7_29496 = c.fn->held_()[0];  Value q2_29553 = c[0]; 
return ({ const Value t57221 = element(q2_29553, key7_29496); truthy(t57221) ? t57221 : Value(0.0); });
}
// function 95248
Value w3453(const Call& c) { (void)c;     Value v_29762 = c[0]; 
return Value((num(v_29762) * 0.7));
}
// function 97035
Value w3622(const Call& c) { (void)c;   const double y_30965 = num(c.fn->held_()[0]); const double a2_30955 = num(c.fn->held_()[1]); const Value L__30963 = c.fn->held_()[2]; const Value w_30959 = c.fn->held_()[3]; const Value K_30953 = c.fn->held_()[4]; const Value e_30964 = c.fn->held_()[5]; const Value s2_30957 = c.fn->held_()[6]; const double d_30966 = num(c.fn->held_()[7]);  Value i_30976 = c[0]; 
return listed({listed({Value(f3621((0.2 + (num(i_30976) * 0.17)), a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620((0.2 + (num(i_30976) * 0.17)), K_30953, e_30964, s2_30957, d_30966, L__30963)) + 0.28))}), listed({Value(f3621((0.24 + (num(i_30976) * 0.17)), a2_30955, L__30963, w_30959)), Value((y_30965 + f3620((0.2 + (num(i_30976) * 0.17)), K_30953, e_30964, s2_30957, d_30966, L__30963)))}), listed({Value(f3621((0.2 + (num(i_30976) * 0.17)), a2_30955, L__30963, w_30959)), Value(((y_30965 + f3620((0.2 + (num(i_30976) * 0.17)), K_30953, e_30964, s2_30957, d_30966, L__30963)) - 0.28))})});
}
// steephouse 97876
Value f3623(Value K_30977, Value P14_30978, Value x_30979, Value k_30980, Value s2_30981) { Globals& G = *now_; 
Value f3_30982 = ({ const Value t61233[] = {K_30977}; call(G.near6_2238, undefined, t61233, uint32_t(1)); }); bool end_30983 = less(({ const Value t61234[] = {s2_30981, Value(3.0)}; call(G.hash_226, undefined, t61234, uint32_t(2)); }), Value(0.5), 0); bool white2_30984 = less(get(K_30977, NM(332), SITE(37831)), Value(0.45), 1); Value thatch_30985 = ({ const Value t61235[] = {(white2_30984 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_3087)}; call(f3_30982, undefined, t61235, uint32_t(1)); }); Value wood4_30986 = ({ const Value t61236[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30982, undefined, t61236, uint32_t(1)); }); double w_30987 = ((end_30983 ? 10.0 : 18.0) * num(k_30980)); double h4_30988 = (3.0 * num(k_30980)); double R3_30989 = (10.5 * num(k_30980));
(void)({ const Value t61237 = P14_30978; ({ const Value t61238[] = {Value((num(x_30979) - (w_30987 / 2.0))), Value(0.0), Value(w_30987), Value(h4_30988), ({ const Value t61239[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_30982, undefined, t61239, uint32_t(1)); })}; invoke(t61237, NM(82), SITE(37832), t61238, uint32_t(5)); }); });
(void)({ const Value t61240[] = {K_30977, P14_30978, Value((num(x_30979) - (w_30987 * 0.42))), Value((0.5 * num(k_30980))), Value((w_30987 * 0.36)), Value((1.9 * num(k_30980))), wood4_30986, s2_30981}; call(G.lattice2_3065, undefined, t61240, uint32_t(8)); });
(void)({ const Value t61241[] = {K_30977, P14_30978, add(x_30979, Value((w_30987 * 0.04))), Value((0.5 * num(k_30980))), Value((w_30987 * 0.36)), Value((1.9 * num(k_30980))), Value(5.0), add(s2_30981, Value(1.0)), wood4_30986}; call(G.shoji_3064, undefined, t61241, uint32_t(9)); });
if (end_30983) {
{
double e_30990 = ((w_30987 / 2.0) + (1.1 * num(k_30980)));
(void)({ const Value t61242 = P14_30978; ({ const Value t61243[] = {listed({listed({Value((num(x_30979) - e_30990)), Value((h4_30988 - (0.5 * num(k_30980))))}), listed({x_30979, Value(((h4_30988 + R3_30989) + (0.6 * num(k_30980))))}), listed({add(x_30979, Value(e_30990)), Value((h4_30988 - (0.5 * num(k_30980))))})}), thatch_30985}; invoke(t61242, NM(245), SITE(37833), t61243, uint32_t(2)); }); });
(void)({ const Value t61244 = P14_30978; ({ const Value t61245[] = {listed({listed({Value(({ double t61246 = (num(x_30979) - e_30990); (t61246 + (1.5 * num(k_30980))); })), Value((h4_30988 - (0.2 * num(k_30980))))}), listed({x_30979, Value(((h4_30988 + R3_30989) - (1.8 * num(k_30980))))}), listed({Value(({ Value t61247 = add(x_30979, Value(e_30990)); (num(t61247) - (1.5 * num(k_30980))); })), Value((h4_30988 - (0.2 * num(k_30980))))})}), ({ const Value t61248[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_30982, undefined, t61248, uint32_t(1)); })}; invoke(t61244, NM(245), SITE(37834), t61245, uint32_t(2)); }); });
for (Walk t61249(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t61249.next();) { const Value t61250 = listOf(t61249.now()); Value y_30991 = element(t61250, 0.0); Value n3_30992 = element(t61250, 1.0);
{ double q2_30993 = 0.0;
for (; less(Value(q2_30993), n3_30992, 0); (q2_30993 = (q2_30993 + 1.0))) {
(void)({ const Value t61252[] = {K_30977, P14_30978, ({ Value t61254 = add(x_30979, Value(((({ double t61253 = q2_30993; (t61253 - (num(n3_30992) / 2.0)); }) * 1.9) * num(k_30980)))); add(t61254, Value((0.15 * num(k_30980)))); }), Value((h4_30988 + (num(y_30991) * num(k_30980)))), Value((1.6 * num(k_30980))), Value((1.5 * num(k_30980))), Value(3.0), ({ Value t61255 = add(s2_30981, y_30991); add(t61255, Value(q2_30993)); }), wood4_30986}; call(G.shoji_3064, undefined, t61252, uint32_t(9)); });
} }
}
}
} else {
{
double e_30994 = ((w_30987 / 2.0) + (0.9 * num(k_30980)));
(void)({ const Value t61256 = P14_30978; ({ const Value t61257[] = {listed({listed({Value((num(x_30979) - e_30994)), Value((h4_30988 - (0.5 * num(k_30980))))}), listed({Value(({ double t61258 = (num(x_30979) - e_30994); (t61258 + (0.7 * num(k_30980))); })), Value((h4_30988 + R3_30989))}), listed({Value(({ Value t61259 = add(x_30979, Value(e_30994)); (num(t61259) - (0.7 * num(k_30980))); })), Value((h4_30988 + R3_30989))}), listed({add(x_30979, Value(e_30994)), Value((h4_30988 - (0.5 * num(k_30980))))})}), thatch_30985}; invoke(t61256, NM(245), SITE(37835), t61257, uint32_t(2)); }); });
if (!white2_30984) {
(void)({ const Value t61260 = P14_30978; ({ const Value t61261[] = {({ const Value t61262 = global(NM(154), SITE(37836)); ({ const Value t61263[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3624, "", 2, {x_30979, Value(e_30994), Value(h4_30988), Value(R3_30989)}, 2))}; invoke(t61262, NM(100), SITE(37837), t61263, uint32_t(2)); }); }), ({ const Value t61264[] = {K_30977, Value(0.1)}; call(G.shade7_2973, undefined, t61264, uint32_t(2)); }), Value(0.8)}; invoke(t61260, NM(246), SITE(37838), t61261, uint32_t(3)); }); });
}
(void)({ const Value t61265 = P14_30978; ({ const Value t61266[] = {Value(({ double t61267 = (num(x_30979) - e_30994); (t61267 + (0.5 * num(k_30980))); })), Value(((h4_30988 + R3_30989) - (0.2 * num(k_30980)))), Value(((2.0 * e_30994) - num(k_30980))), Value((0.7 * num(k_30980))), ({ const Value t61268[] = {(white2_30984 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_30982, undefined, t61268, uint32_t(1)); })}; invoke(t61265, NM(82), SITE(37839), t61266, uint32_t(5)); }); });
}
}
if (less(({ const Value t61269[] = {K_30977}; call(G.eve3_2965, undefined, t61269, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61270[] = {K_30977, ({ const Value t61271 = P14_30978; ({ const Value t61272[] = {x_30979}; invoke(t61271, NM(83), SITE(37840), t61272, uint32_t(1)); }); }), ({ const Value t61273 = P14_30978; ({ const Value t61274[] = {Value(1.6)}; invoke(t61273, NM(241), SITE(37841), t61274, uint32_t(1)); }); }), Value(({ double t61275 = (6.0 * num(k_30980)); (t61275 * num(get(P14_30978, NM(235), SITE(37842)))); })), G.WARM22_2946, Value((0.4 * num(({ const Value t61276[] = {K_30977}; call(G.eve3_2965, undefined, t61276, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t61270, uint32_t(6)); });
}
return undefined;
}
// e 101032
Value f3681(Value y_31457, Value d_31458, Value p_31452, double q2_31455, Value out10_31442) { Globals& G = *now_; 
Value v_31459 = ({ const Value t62129[] = {p_31452, add(Value(q2_31455), d_31458)}; call(G.bow2_3193, undefined, t62129, uint32_t(2)); });
return listed({({ Value t62130 = get(p_31452, NM(7), SITE(38302)); add(t62130, Value((num(get(p_31452, NM(128), SITE(38303))) * num(v_31459)))); }), Value((num(y_31457) - num(get(out10_31442, NM(8), SITE(38304))))), ({ Value t62131 = get(p_31452, NM(108), SITE(38305)); add(t62131, Value((num(get(p_31452, NM(115), SITE(38306))) * num(v_31459)))); })});
}
Value w3681(const Call& c) { (void)c; const Value p_31452 = c.fn->held_()[0]; const double q2_31455 = num(c.fn->held_()[1]); const Value out10_31442 = c.fn->held_()[2]; return Value(f3681(c[0], c[1], p_31452, q2_31455, out10_31442)); }
// function 101370
Value w3710(const Call& c) { (void)c;   const Value out10_31635 = c.fn->held_()[0];  Value p2_31693 = c[0]; Value o_31694 = c[1]; Value y2_31695 = c[2]; 
return f3698(p2_31693, o_31694, (num(y2_31695) - num(get(p2_31693, NM(200), SITE(38459)))), out10_31635);
}
// slab2 101910
Value f3726(double x02_31841, Value x12_31842, double y_31843, double h4_31844, Value col_31845, double e0_31846, double e1_31847, Value at14_31752, Value sc_31739, Value L3_31740) { Globals& G = *now_; if (missing(e0_31846)) e0_31846 = (-0.75); if (missing(e1_31847)) e1_31847 = 0.35; 
(void)({ Value t62731 = ({ const Value t62727[] = {Value(x02_31841), Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62727, uint32_t(3)); }); Value t62732 = ({ const Value t62728[] = {x12_31842, Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62728, uint32_t(3)); }); Value t62733 = ({ const Value t62729[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62729, uint32_t(3)); }); f3720(t62731, t62732, t62733, ({ const Value t62730[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62730, uint32_t(3)); }), col_31845, L3_31740); });
(void)({ Value t62741 = ({ const Value t62734[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62734, uint32_t(3)); }); Value t62742 = ({ const Value t62735[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62735, uint32_t(3)); }); Value t62743 = ({ const Value t62736[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62736, uint32_t(3)); }); Value t62744 = ({ const Value t62737[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62737, uint32_t(3)); }); f3720(t62741, t62742, t62743, t62744, ({ const Value t62738 = sc_31739; ({ const Value t62739[] = {({ const Value t62740[] = {col_31845, Value(1.06)}; call(G.dim3_3256, undefined, t62740, uint32_t(2)); })}; invoke(t62738, NM(281), SITE(38576), t62739, uint32_t(1)); }); }), L3_31740); });
(void)({ Value t62750 = ({ const Value t62745[] = {Value(x02_31841), Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62745, uint32_t(3)); }); Value t62751 = ({ const Value t62746[] = {x12_31842, Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62746, uint32_t(3)); }); Value t62752 = ({ const Value t62747[] = {x12_31842, Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62747, uint32_t(3)); }); Value t62753 = ({ const Value t62748[] = {Value(x02_31841), Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62748, uint32_t(3)); }); f3720(t62750, t62751, t62752, t62753, ({ const Value t62749[] = {col_31845, Value(0.55)}; call(G.dim3_3256, undefined, t62749, uint32_t(2)); }), L3_31740); });
(void)({ Value t62759 = ({ const Value t62754[] = {Value(x02_31841), Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62754, uint32_t(3)); }); Value t62760 = ({ const Value t62755[] = {Value(x02_31841), Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62755, uint32_t(3)); }); Value t62761 = ({ const Value t62756[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62756, uint32_t(3)); }); Value t62762 = ({ const Value t62757[] = {Value(x02_31841), Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62757, uint32_t(3)); }); f3720(t62759, t62760, t62761, t62762, ({ const Value t62758[] = {col_31845, Value(0.82)}; call(G.dim3_3256, undefined, t62758, uint32_t(2)); }), L3_31740); });
(void)({ Value t62768 = ({ const Value t62763[] = {x12_31842, Value(y_31843), Value(e0_31846)}; call(at14_31752, undefined, t62763, uint32_t(3)); }); Value t62769 = ({ const Value t62764[] = {x12_31842, Value(y_31843), Value(e1_31847)}; call(at14_31752, undefined, t62764, uint32_t(3)); }); Value t62770 = ({ const Value t62765[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e1_31847)}; call(at14_31752, undefined, t62765, uint32_t(3)); }); Value t62771 = ({ const Value t62766[] = {x12_31842, Value((y_31843 + h4_31844)), Value(e0_31846)}; call(at14_31752, undefined, t62766, uint32_t(3)); }); f3720(t62768, t62769, t62770, t62771, ({ const Value t62767[] = {col_31845, Value(0.74)}; call(G.dim3_3256, undefined, t62767, uint32_t(2)); }), L3_31740); });
return undefined;
}
// glow3 102037
double f3750(double o_32014, double h4_32015, Value s2_32016, Value t_31890, Value rowsOf2_31921) { Globals& G = *now_; 
double ds_32017 = std::fabs(({ double t63309 = ({ double t63308 = ({ double t63307 = ({ double t63306 = (num(s2_32016) - num(get(t_31890, NM(77), SITE(38858)))); Jmod(t63306, G.LAMPS2_299); }); (t63307 + (G.LAMPS2_299 * 1.5)); }); Jmod(t63308, G.LAMPS2_299); }); (t63309 - (G.LAMPS2_299 / 2.0)); }));
double g_32018 = 0.0;
for (Walk t63310(rowsOf2_31921); t63310.next();) { Value r_32019 = t63310.now();
(void)(g_32018 = ({ double t63311 = g_32018; (t63311 + (1.0 / (1.0 + (((Jpow((o_32014 - num(r_32019)), 2.0) + Jpow((h4_32015 - 5.2), 2.0)) + (ds_32017 * ds_32017)) / 3.2)))); }));
}
return g_32018;
}
// F6 102321
Value f3772(Value s2_32273, Value C5_32269, Value sc_32260, Value out10_32264) { 
Value p_32274 = ({ const Value t63417 = C5_32269; ({ const Value t63418[] = {s2_32273}; invoke(t63417, NM(176), SITE(38921), t63418, uint32_t(1)); }); });
if (!truthy(p_32274)) {
(void)({ const Value t63419 = C5_32269; ({ const Value t63420[] = {s2_32273, (p_32274 = ({ const Value t63421 = sc_32260; ({ const Value t63422[] = {s2_32273, out10_32264}; invoke(t63421, NM(173), SITE(38922), t63422, uint32_t(2)); }); }))}; invoke(t63419, NM(179), SITE(38923), t63420, uint32_t(2)); }); });
}
return p_32274;
}
Value w3772(const Call& c) { (void)c; const Value C5_32269 = c.fn->held_()[0]; const Value sc_32260 = c.fn->held_()[1]; const Value out10_32264 = c.fn->held_()[2]; return Value(f3772(c[0], C5_32269, sc_32260, out10_32264)); }
// rag 104736
double f3839(Value k_32747, double j_32748, bool whole3_32738, Value h4_32736, double w_32734) { 
return (whole3_32738 ? 0.0 : ((0.34 * (num(({ const Value t64102[] = {Value((92.0 + j_32748)), k_32747}; call(h4_32736, undefined, t64102, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_32734 / 1.4))));
}
// function 104903
Value w3863(const Call& c) { (void)c;   const Value out10_32660 = c.fn->held_()[0]; const Value L3_32661 = c.fn->held_()[1]; const Value R3_32662 = c.fn->held_()[2];  Value i_32903 = c[0]; Value X_32904 = c[1]; Value h4_32905 = c[2]; 
if (less(({ const Value t64263[] = {Value(0.0)}; call(h4_32905, undefined, t64263, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t64264 = out10_32660; ({ const Value t64265[] = {made(SHAPE(584), {listed({listed({X_32904, add(L3_32661, Value(0.5))}), listed({add(X_32904, Value(1.0)), Value((-2.0))}), listed({add(X_32904, Value(0.4)), R3_32662})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t64264, NM(2), SITE(39275), t64265, uint32_t(1)); }); });
}
return undefined;
}
// function 105003
Value w3883(const Call& c) { (void)c;   const Value f3_32978 = c.fn->held_()[0];  Value v_32996 = c[0]; Value i_32997 = c[1]; 
return Value(std::sqrt((num(v_32996) * num(element(f3_32978, i_32997)))));
}
// function 107549
Value w3966(const Call& c) { (void)c;   const Value bb_33620 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_33615 = c.fn->held_()[3]; const Value r4_33609 = c.fn->held_()[4]; const Value rise_33616 = c.fn->held_()[5]; const Value rear2_33618 = c.fn->held_()[6];  Value q3_33633 = c[0]; 
return listed({element(q3_33633, 0.0), element(q3_33633, 1.0), Value(f3964(element(q3_33633, 1.0), B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618))});
}
// mould 108072
Value f4065(Value i_34158, Value what_34159, Value ground5_34160) { Globals& G = *now_; 
Value c2_34161 = get(i_34158, NM(1729), SITE(41102)); Value H6_34162 = (truthy(ground5_34160) ? ({ Obj* t66551 = object(2); copyInto(t66551, ({ const Value t66552[] = {what_34159}; call(G.hintOf_3442, undefined, t66552, uint32_t(1)); })); t66551->put(NM(364), ground5_34160); Value{t66551}; }) : ({ const Value t66553[] = {what_34159}; call(G.hintOf_3442, undefined, t66553, uint32_t(1)); }));
if (truthy(get(H6_34162, NM(637), SITE(41103)))) {
return null;
}
if (!truthy(get(i_34158, NM(381), SITE(41104)))) {
{
Value f3_34163 = ({ const Value t66557 = get(c2_34161, NM(381), SITE(41105)); truthy(t66557) ? t66557 : ({ const Value t66555 = ({ const Value t66554[] = {what_34159, ground5_34160}; call(G.read3_3441, undefined, t66554, uint32_t(2)); }); ({ const Value t66556[] = {c2_34161}; call(t66555, undefined, t66556, uint32_t(1)); }); }); });
if (!truthy(f3_34163)) {
return null;
}
(void)({ const Value t66559 = ({ const Value t66558 = get(i_34158, NM(422), SITE(41106)); !t66558.none() ? t66558 : Value(9.0); }); set(f3_34163, NM(422), t66559, SITE(41107)); t66559; });
(void)({ const Value t66560 = f3_34163; set(i_34158, NM(381), t66560, SITE(41108)); t66560; });
if (truthy(get(c2_34161, NM(381), SITE(41109)))) {
(void)({ const Value t66561[] = {f3_34163, c2_34161}; call(G.recolour_3440, undefined, t66561, uint32_t(2)); });
}
}
} else {
{
(void)({ const Value t66562[] = {get(i_34158, NM(381), SITE(41110)), c2_34161}; call(G.recolour_3440, undefined, t66562, uint32_t(2)); });
if (({ Value t66563 = get(i_34158, NM(422), SITE(41111)); less(t66563, get(get(i_34158, NM(381), SITE(41112)), NM(422), SITE(41113)), 1); })) {
{
(void)({ Value t66567 = get(i_34158, NM(381), SITE(41116)); ({ const Value t66566 = ({ Value t66564 = get(c2_34161, NM(1166), SITE(41114)); Value t66565 = get(i_34158, NM(381), SITE(41115)); f4052(t66564, c2_34161, t66565, G.sheet4_3438, H6_34162); }); set(t66567, NM(1408), t66566, SITE(41117)); t66566; }); });
(void)({ Value t66569 = get(i_34158, NM(381), SITE(41119)); ({ const Value t66568 = get(i_34158, NM(422), SITE(41118)); set(t66569, NM(422), t66568, SITE(41120)); t66568; }); });
}
}
}
}
return get(i_34158, NM(381), SITE(41121));
}
// y 109608
double f4185(double u_34867) { 
return ((4.35 - (0.32 * std::sin((u_34867 * M_PI)))) + (0.1 * u_34867));
}
// function 112740
Value w4318(const Call& c) { (void)c;   const Value from3_35719 = c.fn->held_()[0]; const Value len2_35718 = c.fn->held_()[1]; const Value corner4_35723 = c.fn->held_()[2]; const Value turn5_35727 = c.fn->held_()[3]; const Value W8_35715 = c.fn->held_()[4]; const double reach7_35726 = num(c.fn->held_()[5]); const Value X_35716 = c.fn->held_()[6];  Value y_35751 = c[0]; 
return f4315(y_35751, (-1.0), from3_35719, len2_35718, corner4_35723, turn5_35727, W8_35715, reach7_35726, X_35716);
}
// function 112824
Value w4344(const Call& c) { (void)c;   const Value z_35869 = c.fn->held_()[0]; const double d_35870 = num(c.fn->held_()[1]); Box* y_35875 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_35777 = c.fn->held_()[3]; const Value high4_35776 = c.fn->held_()[4]; const Value S37_35775 = c.fn->held_()[5];  Value e_35876 = c[0]; 
return Value(({ Value t69492 = f4330(add(z_35869, Value(((d_35870 * num(e_35876)) * 0.6))), A3_35777); f4329(t69492, f4331(y_35875->v, A3_35777), high4_35776, S37_35775); }));
}
// function 112980
Value w4366(const Call& c) { (void)c;   const Value K_36003 = c.fn->held_()[0]; const double back5_36005 = num(c.fn->held_()[1]);  Value p2_36024 = c[0]; Value n3_36025 = c[1]; 
return ({ const Value t69555 = get(p2_36024, NM(4), SITE(43098)); ({ const Value t69556[] = {Value(function(w4367, "", 1, {n3_36025, K_36003, Value(back5_36005)}, 2))}; invoke(t69555, NM(16), SITE(43099), t69556, uint32_t(1)); }); });
}
// function 113490
Value w4472(const Call& c) { (void)c;      
return null;
}
// function 113506
Value w4476(const Call& c) { (void)c;   const Value O2_36342 = c.fn->held_()[0]; Box* hem_36351 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_36562 = c[0]; 
return (less(z_36562, Value(1.0), 0) ? element(({ const Value t70935 = O2_36342; ({ const Value t70936[] = {Value(1.0)}; invoke(t70935, NM(53), SITE(43840), t70936, uint32_t(1)); }); }), 1.0) : (less(z_36562, add(element(hem_36351->v, 0.0), Value(26.0)), 0) ? element(({ const Value t70937 = O2_36342; ({ const Value t70938[] = {z_36562}; invoke(t70937, NM(53), SITE(43841), t70938, uint32_t(1)); }); }), 1.0) : null));
}
// U2 113637
Value f4506(Value q2_36766, Value H6_36755, Value z0_36757, double kS_36114, double S37_36106, double sideY_36115, double TT_36108) { 
return ({ Value t71043 = ({ Value t71040 = get(H6_36755, NM(108), SITE(43880)); add(t71040, Value(((num(element(q2_36766, 2.0)) - num(z0_36757)) * 0.84))); }); f4420(t71043, ({ Value t71042 = get(H6_36755, NM(8), SITE(43881)); add(t71042, Value((({ Value t71041 = element(q2_36766, 1.0); (num(t71041) - num(get(H6_36755, NM(8), SITE(43882)))); }) * 0.84))); }), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// run9 118920
Value f4624(double i_37411, Value side7_37412, Value shut3_37402, Value p_37401, Value n3_37403) { 
Value a2_37413 = f4622((i_37411 - 1.0), shut3_37402, p_37401, n3_37403); Value b_37414 = f4622(i_37411, shut3_37402, p_37401, n3_37403); Value c2_37415 = f4622((i_37411 + 1.0), shut3_37402, p_37401, n3_37403);
if (truthy(({ const Value t72327 = ({ const Value t72326 = get(b_37414, NM(1307), SITE(44437)); truthy(t72326) ? t72326 : Value(!truthy(a2_37413)); }); truthy(t72327) ? t72327 : Value(!truthy(c2_37415)); }))) {
return null;
}
double u_37416 = f4623(a2_37413, b_37414); double v_37417 = f4623(b_37414, c2_37415); double x_37418 = (({ Value t72328 = get(c2_37415, NM(7), SITE(44438)); (num(t72328) - num(get(a2_37413, NM(7), SITE(44439)))); }) / (u_37416 + v_37417)); double y_37419 = (({ Value t72329 = get(c2_37415, NM(8), SITE(44440)); (num(t72329) - num(get(a2_37413, NM(8), SITE(44441)))); }) / (u_37416 + v_37417));
return listed({Value(x_37418), Value(y_37419)});
}
// function 140863
Value w4730(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_38165 = c.fn->held_()[0]; const Value g_38167 = c.fn->held_()[1]; const Value s2_38166 = c.fn->held_()[2]; const Value pale2_38169 = c.fn->held_()[3]; const Value x_38157 = c.fn->held_()[4]; const Value k_38159 = c.fn->held_()[5]; const Value cx_38160 = c.fn->held_()[6]; const Value cy_38161 = c.fn->held_()[7];  const Value t73802 = listOf(c[0]); Value X_38173 = element(t73802, 0.0); Value Y_38174 = element(t73802, 1.0); Value big3_38175 = element(t73802, 2.0); Value n3_38176 = c[1]; 
double N8_38177 = 11.0; double L3_38178 = (((22.0 + (46.0 * Jmin(1.0, num(h4_38165)))) * num(big3_38175)) * num(g_38167)); Value ray_38179 = Value(array());
{ double i_38180 = 0.0;
for (; (i_38180 < N8_38177); (i_38180 = (i_38180 + 1.0))) {
{
double a2_38181 = ({ double t73808 = (({ double t73807 = i_38180; (t73807 + (0.7 * num(({ const Value t73804[] = {Value(({ double t73806 = ({ double t73805 = i_38180; (t73805 + (num(n3_38176) * 31.0)); }); (t73806 + (num(element(s2_38166, 5.0)) * 9.0)); }))}; call(G.rand_4288, undefined, t73804, uint32_t(1)); })))); }) / N8_38177); (t73808 * G.TAU63_4285); }); double l_38182 = (L3_38178 * (0.45 + (0.75 * num(({ const Value t73809[] = {Value(({ double t73811 = ({ double t73810 = (i_38180 * 3.0); (t73810 + (num(n3_38176) * 17.0)); }); (t73811 + (num(element(s2_38166, 4.0)) * 9.0)); }))}; call(G.rand_4288, undefined, t73809, uint32_t(1)); }))))); Value pts3_38183 = listed({listed({X_38173, Y_38174})});
{ double q2_38184 = 1.0;
for (; (q2_38184 < 5.0); (q2_38184 = (q2_38184 + 1.0))) {
(void)({ const Value t73813 = pts3_38183; ({ const Value t73814[] = {listed({add(X_38173, Value((({ double t73817 = (std::cos((a2_38181 + ((num(({ const Value t73815[] = {add(Value(({ double t73816 = (i_38180 * 7.0); (t73816 + q2_38184); })), n3_38176)}; call(G.rand_4288, undefined, t73815, uint32_t(1)); })) - 0.5) * 0.28))) * l_38182); (t73817 * q2_38184); }) / 4.0))), add(Y_38174, Value((({ double t73820 = (std::sin((a2_38181 + ((num(({ const Value t73818[] = {add(Value(({ double t73819 = (i_38180 * 9.0); (t73819 + q2_38184); })), n3_38176)}; call(G.rand_4288, undefined, t73818, uint32_t(1)); })) - 0.5) * 0.28))) * l_38182); (t73820 * q2_38184); }) / 4.0)))})}; invoke(t73813, NM(2), SITE(45398), t73814, uint32_t(1)); }); });
} }
(void)({ const Value t73821 = ray_38179; ({ const Value t73822[] = {pts3_38183}; invoke(t73821, NM(2), SITE(45399), t73822, uint32_t(1)); }); });
}
} }
for (Walk t73823(listed({listed({Value(0.12), TX(2635), Value(0.2)}), listed({Value(0.0), glue({TX(85), pale2_38169, TX(1), add(pale2_38169, Value(6.0)), TX(1), add(pale2_38169, Value(10.0)), TX(2636)}), Value(0.13)})})); t73823.next();) { const Value t73824 = listOf(t73823.now()); Value o_38185 = element(t73824, 0.0); Value c2_38186 = element(t73824, 1.0); Value W8_38187 = element(t73824, 2.0);
{
(void)({ const Value t73825 = c2_38186; set(x_38157, NM(158), t73825, SITE(45400)); t73825; });
(void)({ const double t73826 = Jmax(0.6, (num(W8_38187) * num(k_38159))); set(x_38157, NM(162), Value(t73826), SITE(45401)); t73826; });
(void)({ const Value t73827 = x_38157; invoke(t73827, NM(159), SITE(45402), nullptr, uint32_t(0)); });
for (Walk t73828(ray_38179); t73828.next();) { Value r_38188 = t73828.now();
(void)({ const Value t73829 = r_38188; ({ const Value t73830[] = {Value(function(w4731, "", 2, {x_38157, o_38185, cx_38160, k_38159, cy_38161}, 2))}; invoke(t73829, NM(21), SITE(45403), t73830, uint32_t(1)); }); });
}
{ double q2_38192 = 1.0;
for (; (q2_38192 < 4.0); (q2_38192 = (q2_38192 + 1.0))) {
{ double i_38193 = 0.0;
for (; (i_38193 < N8_38177); (i_38193 = (i_38193 + 1.0))) {
if (less(({ const Value t73833[] = {add(Value(({ double t73834 = (i_38193 * 13.0); (t73834 + (q2_38192 * 5.0)); })), n3_38176)}; call(G.rand_4288, undefined, t73833, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_38194 = ({ Value t73835 = element(ray_38179, i_38193); element(t73835, q2_38192); }); Value b_38195 = ({ Value t73836 = element(ray_38179, Jmod((i_38193 + 1.0), N8_38177)); element(t73836, q2_38192); });
(void)({ const Value t73837 = x_38157; ({ Arr* t73838 = array(1); spread(t73838, ({ Value t73839 = add(element(a2_38194, 0.0), o_38185); f4729(t73839, Value((num(element(a2_38194, 1.0)) - num(o_38185))), cx_38160, k_38159, cy_38161); })); const Value t73838r = invoke(t73837, NM(166), SITE(45404), t73838->a, uint32_t(t73838->n)); keep(t73838); t73838r; }); });
(void)({ const Value t73840 = x_38157; ({ Arr* t73841 = array(1); spread(t73841, ({ Value t73842 = add(element(b_38195, 0.0), o_38185); f4729(t73842, Value((num(element(b_38195, 1.0)) - num(o_38185))), cx_38160, k_38159, cy_38161); })); const Value t73841r = invoke(t73840, NM(165), SITE(45405), t73841->a, uint32_t(t73841->n)); keep(t73841); t73841r; }); });
}
}
} }
} }
(void)({ const Value t73843 = x_38157; invoke(t73843, NM(163), SITE(45406), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t73844 = glue({TX(85), pale2_38169, TX(1), add(pale2_38169, Value(6.0)), TX(1), add(pale2_38169, Value(10.0)), TX(1364)}); set(x_38157, NM(25), t73844, SITE(45407)); t73844; });
(void)({ const Value t73845 = x_38157; invoke(t73845, NM(159), SITE(45408), nullptr, uint32_t(0)); });
{ double i_38196 = 0.0;
for (; (i_38196 < N8_38177); (i_38196 = (i_38196 + 1.0))) {
{
Value r_38197 = element(element(ray_38179, i_38196), 1.0);
(void)({ const Value t73847 = x_38157; const Value t73848 = element(t73847, (truthy(i_38196) ? TX(102) : TX(103))); ({ Arr* t73849 = array(1); spread(t73849, ({ Value t73850 = add(X_38173, Value(((num(element(r_38197, 0.0)) - num(X_38173)) * 0.5))); f4729(t73850, add(Y_38174, Value(((num(element(r_38197, 1.0)) - num(Y_38174)) * 0.5))), cx_38160, k_38159, cy_38161); })); const Value t73849r = call(t73848, t73847, t73849->a, uint32_t(t73849->n)); keep(t73849); t73849r; }); });
}
} }
(void)({ const Value t73851 = x_38157; invoke(t73851, NM(161), SITE(45409), nullptr, uint32_t(0)); });
return undefined;
}
// function 140922
Value w4735(const Call& c) { (void)c;     Value v_38231 = c[0]; 
return Value((num(v_38231) * 0.86));
}
// row7 141905
Value f4740(Value n3_38256, Value v_38257) { Globals& G = *now_; 
return ((looseEqual(v_38257, null) || equal(v_38257, TX(2))) ? TX(2) : glue({TX(2700), n3_38256, TX(2701), ({ const Value t74002[] = {v_38257}; call(G.esc_4314, undefined, t74002, uint32_t(1)); }), TX(2702)}));
}
// order2 141922
Value f4744(Value cars6_38263, Value by3_38264) { Globals& G = *now_; if (missing(by3_38264)) by3_38264 = TX(2708); 
Value fun_38265 = Value(function(w4745, "fun", 1, {}, 2)); Value l_38266 = ({ const Value t74007 = cars6_38263; ({ const Value t74008[] = {Value(function(w4746, "", 1, {fun_38265}, 2))}; invoke(t74007, NM(52), SITE(45558), t74008, uint32_t(1)); }); }); Value last4_38267 = made(SHAPE(679), {G.FUN_4325, ({ const Value t74011 = ({ const Value t74009 = cars6_38263; ({ const Value t74010[] = {fun_38265}; invoke(t74009, NM(52), SITE(45559), t74010, uint32_t(1)); }); }); ({ const Value t74012[] = {Value(function(w4747, "", 2, {}, 2))}; invoke(t74011, NM(67), SITE(45560), t74012, uint32_t(1)); }); })});
if (equal(by3_38264, TX(2709))) {
return ({ const Value t74015 = listed({made(SHAPE(679), {TX(2), ({ const Value t74013 = l_38266; ({ const Value t74014[] = {f4748(TX(2709))}; invoke(t74013, NM(67), SITE(45561), t74014, uint32_t(1)); }); })}), last4_38267}); ({ const Value t74016[] = {Value(function(w4750, "", 1, {}, 2))}; invoke(t74015, NM(52), SITE(45562), t74016, uint32_t(1)); }); });
}
if (equal(by3_38264, TX(2710))) {
{
Value g_38277 = Value(object());
for (Walk t74017(({ const Value t74018 = l_38266; ({ const Value t74019[] = {f4748(TX(2710))}; invoke(t74018, NM(67), SITE(45563), t74019, uint32_t(1)); }); })); t74017.next();) { Value c2_38278 = t74017.now();
(void)({ const Value t74023 = ({ const Value t74021 = g_38277; const Value t74022 = glue({Value((std::floor((num(get(c2_38278, NM(395), SITE(45564))) / 10.0)) * 10.0)), TX(494)}); Value t74020 = element(t74021, t74022); if (!truthy(t74020)) { t74020 = Value(array()); put(t74021, t74022, t74020); } t74020; }); ({ const Value t74024[] = {c2_38278}; invoke(t74023, NM(2), SITE(45565), t74024, uint32_t(1)); }); });
}
return ({ const Value t74030 = ({ Arr* t74025 = array(2); spread(t74025, ({ const Value t74028 = ({ const Value t74026 = global(NM(50), SITE(45566)); ({ const Value t74027[] = {g_38277}; invoke(t74026, NM(51), SITE(45567), t74027, uint32_t(1)); }); }); ({ const Value t74029[] = {Value(function(w4751, "", 1, {}, 2))}; invoke(t74028, NM(16), SITE(45568), t74029, uint32_t(1)); }); })); t74025->push(last4_38267); Value{t74025}; }); ({ const Value t74031[] = {Value(function(w4752, "", 1, {}, 2))}; invoke(t74030, NM(52), SITE(45569), t74031, uint32_t(1)); }); });
}
}
return ({ const Value t74037 = ({ Arr* t74032 = array(2); spread(t74032, ({ const Value t74035 = ({ const Value t74033 = G.NAMES8_4324; ({ const Value t74034[] = {Value(0.0), Value((-1.0))}; invoke(t74033, NM(211), SITE(45570), t74034, uint32_t(2)); }); }); ({ const Value t74036[] = {Value(function(w4753, "", 1, {l_38266}, 2))}; invoke(t74035, NM(16), SITE(45571), t74036, uint32_t(1)); }); })); t74032->push(last4_38267); Value{t74032}; }); ({ const Value t74038[] = {Value(function(w4755, "", 1, {}, 2))}; invoke(t74037, NM(52), SITE(45572), t74038, uint32_t(1)); }); });
}
// steps3 151435
Value f4917(Value k_38953, Value done2_38954, Value at14_38955, Value keep4_38956, Box* money2_38597) { Globals& G = *now_; 
return made(SHAPE(731), {TX(2949), TX(2826), ({ const Value t75478 = get(element(G.KITS_92, k_38953), NM(626), SITE(46875)); ({ const Value t75479[] = {Value(function(w4918, "", 1, {keep4_38956, Value(reinterpret_cast<uint64_t>(money2_38597), 0), done2_38954, at14_38955}, 2))}; invoke(t75478, NM(16), SITE(46876), t75479, uint32_t(1)); }); }), Value(array())});
}
// function 152611
Value w4947(const Call& c) { (void)c;   const Value l_39054 = c.fn->held_()[0];  Value k2_39067 = c[0]; 
return element(element(l_39054, k2_39067), 1.0);
}
// function 152753
Value w4971(const Call& c) { (void)c;     Value c2_39129 = c[0]; 
return listed({get(c2_39129, NM(110), SITE(47281)), made(SHAPE(747), {get(get(c2_39129, NM(1169), SITE(47282)), NM(64), SITE(47283)), ({ const Value t75878 = get(c2_39129, NM(1337), SITE(47284)); ({ const Value t75879[] = {Value(function(w4972, "", 1, {}, 2))}; invoke(t75878, NM(16), SITE(47285), t75879, uint32_t(1)); }); }), ({ const Value t75880 = get(c2_39129, NM(1337), SITE(47286)); ({ const Value t75881[] = {Value(function(w4973, "", 1, {}, 2))}; invoke(t75880, NM(16), SITE(47287), t75881, uint32_t(1)); }); }), get(get(c2_39129, NM(1169), SITE(47288)), NM(2021), SITE(47289)), ({ const Value t75882 = get(c2_39129, NM(1337), SITE(47290)); ({ const Value t75883[] = {Value(function(w4974, "", 1, {}, 2))}; invoke(t75882, NM(16), SITE(47291), t75883, uint32_t(1)); }); }), get(c2_39129, NM(982), SITE(47292)), get(get(c2_39129, NM(1169), SITE(47293)), NM(521), SITE(47294)), Value(!!truthy(get(get(c2_39129, NM(1169), SITE(47295)), NM(2022), SITE(47296))))})});
}
// finish 153666
Value f5068(Value s2_39489, Value car3_39490, Value what_39491, Value chance_39492, Value who4_39493) { Globals& G = *now_; 
Value c2_39494 = ({ Value t76992 = G.CARS4_4615; element(t76992, get(car3_39490, NM(110), SITE(48218))); }); Value f3_39495 = element(G.FAULTS_4637, what_39491); Value bad_39496 = ({ const Value t76993[] = {s2_39489, chance_39492}; call(G.hit_4611, undefined, t76993, uint32_t(2)); }); double top2_39497 = (truthy(bad_39496) ? 80.0 : 97.0);
Value t_39498 = TX(2);
Value g_39499 = ({ const Value t76999 = ({ Value t76995; t76995 = ({ const Value t76998 = ({ const Value t76996 = get(car3_39490, NM(1912), SITE(48219)); ({ const Value t76997[] = {Value(function(w5069, "", 1, {what_39491}, 2))}; invoke(t76996, NM(355), SITE(48220), t76997, uint32_t(1)); }); }); if (t76998.none()) goto L76994; get(t76998, NM(236), SITE(48221)); }); L76994: t76995; }); !t76999.none() ? t76999 : Value(1.0); });
if (truthy(({ const Value t77000 = listed({TX(3202), TX(3193), TX(3192)}); ({ const Value t77001[] = {what_39491}; invoke(t77000, NM(277), SITE(48222), t77001, uint32_t(1)); }); }))) {
(void)({ const double t77002 = 0.0; set(car3_39490, NM(1056), Value(t77002), SITE(48223)); t77002; });
}

if (truthy(f3_39495)) {
{
(void)({ const Value t77005 = ({ const Value t77003 = get(car3_39490, NM(1912), SITE(48224)); ({ const Value t77004[] = {Value(function(w5072, "", 1, {what_39491}, 2))}; invoke(t77003, NM(52), SITE(48225), t77004, uint32_t(1)); }); }); set(car3_39490, NM(1912), t77005, SITE(48226)); t77005; });
if (equal(what_39491, TX(2748))) {
(void)({ const double t77006 = top2_39497; set(car3_39490, NM(1919), Value(t77006), SITE(48227)); t77006; });
}
if (equal(what_39491, TX(1220))) {
(void)({ const double t77007 = top2_39497; set(car3_39490, NM(1921), Value(t77007), SITE(48228)); t77007; });
}
if (equal(what_39491, TX(3026))) {
(void)({ const double t77009 = Jround(({ Value t77008 = get(car3_39490, NM(1840), SITE(48229)); Jmax(num(t77008), (44.0 + (18.0 * num(g_39499)))); })); set(car3_39490, NM(1840), Value(t77009), SITE(48230)); t77009; });
}
(void)(t_39498 = glue({get(({ const Value t77010[] = {what_39491, get(car3_39490, NM(110), SITE(48231))}; call(G.faultOf_4647, undefined, t77010, uint32_t(2)); }), NM(64), SITE(48232)), TX(3203)}));
}
}
if (equal(what_39491, TX(3202))) {
{
(void)f5070(TX(2751), car3_39490);
(void)({ const double t77012 = Jround(({ Value t77011 = get(car3_39490, NM(1840), SITE(48233)); Jmax(num(t77011), (truthy(bad_39496) ? 66.0 : 80.0)); })); set(car3_39490, NM(1840), Value(t77012), SITE(48234)); t77012; });
if (!equal(get(c2_39494, NM(56), SITE(48235)), TX(1159))) {
(void)({ const double t77013 = Jmax(0.0, Jmin(num(get(car3_39490, NM(1501), SITE(48236))), 550.0)); set(car3_39490, NM(1501), Value(t77013), SITE(48237)); t77013; });
}
(void)(t_39498 = (equal(get(c2_39494, NM(56), SITE(48238)), TX(1159)) ? TX(3204) : TX(3205)));
}
}
if (equal(what_39491, TX(3193))) {
{
(void)f5070(TX(2751), car3_39490);
(void)({ const double t77014 = (truthy(bad_39496) ? 88.0 : 100.0); set(car3_39490, NM(1840), Value(t77014), SITE(48239)); t77014; });
(void)({ const double t77015 = (equal(get(c2_39494, NM(56), SITE(48240)), TX(1159)) ? 9999.0 : 0.0); set(car3_39490, NM(1501), Value(t77015), SITE(48241)); t77015; });
(void)({ const Value t77016 = null; set(car3_39490, NM(588), t77016, SITE(48242)); t77016; });
(void)(t_39498 = (equal(get(c2_39494, NM(56), SITE(48244)), TX(1159)) ? TX(3206) : glue({TX(3207), ({ const Value t77017[] = {get(car3_39490, NM(110), SITE(48243)), TX(3208), TX(3209)}; call(G.by2_4632, undefined, t77017, uint32_t(3)); }), TX(2801)})));
}
}
if (equal(what_39491, TX(3192))) {
{
(void)f5070(TX(2751), car3_39490);
(void)eraseName(car3_39490, NM(1961));
(void)({ const Value t77018 = null; set(car3_39490, NM(588), t77018, SITE(48245)); t77018; });
(void)({ const double t77020 = Jround(num(({ const Value t77019[] = {s2_39489, Value(42.0), Value(78.0)}; call(G.between5_4610, undefined, t77019, uint32_t(3)); }))); set(car3_39490, NM(1840), Value(t77020), SITE(48246)); t77020; });
(void)({ const double t77021 = 9999.0; set(car3_39490, NM(1501), Value(t77021), SITE(48247)); t77021; });
if (truthy(({ const Value t77022[] = {s2_39489, Value(0.3)}; call(G.hit_4611, undefined, t77022, uint32_t(2)); }))) {
(void)({ const Value t77023 = get(car3_39490, NM(1912), SITE(48248)); ({ const Value t77024[] = {made(SHAPE(696), {({ const Value t77025[] = {s2_39489, (truthy(({ const Value t77026 = get(get(G.FAULTS_4637, NM(1808), SITE(48249)), NM(295), SITE(48250)); ({ const Value t77027[] = {({ const Value t77028[] = {get(car3_39490, NM(110), SITE(48251))}; call(G.engineOf_90, undefined, t77028, uint32_t(1)); })}; invoke(t77026, NM(277), SITE(48252), t77027, uint32_t(1)); }); })) ? listed({TX(3210), TX(3026)}) : listed({TX(3211), TX(3212), TX(763), TX(3026)}))}; call(G.pick4_4609, undefined, t77025, uint32_t(2)); }), Value(false)})}; invoke(t77023, NM(2), SITE(48253), t77024, uint32_t(1)); }); });
}
if (truthy(({ const Value t77029[] = {car3_39490, TX(3026)}; call(G.has7_4686, undefined, t77029, uint32_t(2)); }))) {
(void)({ const double t77030 = Jmin(num(get(car3_39490, NM(1840), SITE(48254))), 40.0); set(car3_39490, NM(1840), Value(t77030), SITE(48255)); t77030; });
}
(void)(t_39498 = TX(3213));
}
}
if (equal(what_39491, TX(51))) {
{
(void)f5070(TX(51), car3_39490);
(void)({ const double t77031 = top2_39497; set(car3_39490, NM(1847), Value(t77031), SITE(48256)); t77031; });
(void)(t_39498 = TX(3214));
}
}
if (equal(what_39491, TX(2728))) {
{
(void)f5070(TX(2908), car3_39490);
(void)({ const double t77032 = top2_39497; set(car3_39490, NM(1919), Value(t77032), SITE(48257)); t77032; });
(void)(t_39498 = TX(3215));
}
}
if (equal(what_39491, TX(2726))) {
{
(void)f5070(TX(2752), car3_39490);
(void)({ const double t77033 = top2_39497; set(car3_39490, NM(1921), Value(t77033), SITE(48258)); t77033; });
(void)(t_39498 = TX(3216));
}
}
if (equal(what_39491, TX(1446))) {
{
(void)({ const double t77036 = ({ Value t77035 = get(car3_39490, NM(6), SITE(48259)); Jmax(num(t77035), (truthy(({ const bool t77034 = equal(who4_39493, TX(2884)); t77034 ? Value(t77034) : bad_39496; })) ? 78.0 : 92.0)); }); set(car3_39490, NM(6), Value(t77036), SITE(48260)); t77036; });
(void)({ const Value t77039 = ({ const Value t77037 = get(car3_39490, NM(1912), SITE(48261)); ({ const Value t77038[] = {Value(function(w5073, "", 1, {}, 2))}; invoke(t77037, NM(52), SITE(48262), t77038, uint32_t(1)); }); }); set(car3_39490, NM(1912), t77039, SITE(48263)); t77039; });
(void)(t_39498 = TX(3217));
}
}
if (truthy(({ const Value t77040 = listed({TX(3202), TX(3193), TX(3192)}); ({ const Value t77041[] = {what_39491}; invoke(t77040, NM(277), SITE(48264), t77041, uint32_t(1)); }); }))) {
(void)({ const double t77042 = (equal(who4_39493, TX(2886)) ? 0.8 : ((equal(who4_39493, TX(2880)) && less(get(s2_39489, NM(1972), SITE(48265)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_39490, NM(1920), Value(t77042), SITE(48266)); t77042; });
}
if (truthy(bad_39496)) {
(void)({ const Value t77043 = get(car3_39490, NM(1912), SITE(48267)); ({ const Value t77044[] = {made(SHAPE(696), {TX(3218), Value(false)})}; invoke(t77043, NM(2), SITE(48268), t77044, uint32_t(1)); }); });
}
(void)({ const Value t77045[] = {s2_39489, who4_39493, get(car3_39490, NM(110), SITE(48269)), get(({ const Value t77046[] = {what_39491, get(car3_39490, NM(110), SITE(48270))}; call(G.jobOf_4648, undefined, t77046, uint32_t(2)); }), NM(64), SITE(48271)), ({ const Value t77047 = element(G.BENCH2_4787, what_39491); truthy(t77047) ? t77047 : listed({TX(3219)}); }), Value((5.0 + (3.0 * num(({ const Value t77048 = listed({TX(3193), TX(3192), TX(51), TX(1446)}); ({ const Value t77049[] = {what_39491}; invoke(t77048, NM(277), SITE(48272), t77049, uint32_t(1)); }); }))))), bad_39496}; call(G.show3_4788, undefined, t77045, uint32_t(7)); });
return t_39498;
}
// skyFor 154568
Value f5076(Value s2_39513, Value q2_39514) { Globals& G = *now_; 
Value a2_39516 = ({ const Value t77063 = ({ Value t77061 = G.AWAY2_4809; element(t77061, get(q2_39514, NM(1746), SITE(48283))); }); truthy(t77063) ? t77063 : ({ Value t77062 = G.AWAY2_4809; element(t77062, get(q2_39514, NM(1448), SITE(48284))); }); }); const Value t77067 = listOf(({ const Value t77066 = ({ const Value t77065 = a2_39516; truthy(t77065) ? t77065 : ({ Value t77064 = G.HOURS4_4808; element(t77064, get(q2_39514, NM(56), SITE(48285))); }); }); truthy(t77066) ? t77066 : listed({Value(13.0), Value(1.0)}); })); Value h4_39517 = element(t77067, 0.0); Value step4_39518 = element(t77067, 1.0); Value x_39519 = f5077(1.0, s2_39513, q2_39514); Value lots_39520 = listed({listed({TX(3221), Value(0.36)}), listed({TX(3222), Value(0.28)}), listed({TX(3223), Value(0.14)}), listed({TX(3224), Value(0.12)}), listed({TX(3225), Value(0.1)})});
double k_39521 = 0.0; Value y_39522 = f5077(2.0, s2_39513, q2_39514);
while (((k_39521 < 4.0) && less((y_39522 = Value(({ Value t77068 = y_39522; (num(t77068) - num(element(element(lots_39520, k_39521), 1.0))); }))), Value(0.0), 1))) {
(k_39521 = (k_39521 + 1.0));
}
Value sky2_39523 = made(SHAPE(785), {({ const Value t77072 = ({ Value t77070; t77070 = ({ const Value t77071 = a2_39516; if (t77071.none()) goto L77069; element(t77071, 2.0); }); L77069: t77070; }); truthy(t77072) ? t77072 : element(element(lots_39520, k_39521), 0.0); }), ({ const Value t77073[] = {add(h4_39517, Value((0.8 * num(f5077(3.0, s2_39513, q2_39514)))))}; call(G.r2_4601, undefined, t77073, uint32_t(1)); }), step4_39518, TX(2)});
if ((equal(get(q2_39514, NM(56), SITE(48286)), TX(3226)) && equal(get(sky2_39523, NM(4), SITE(48287)), TX(3224)))) {
(void)({ const Value t77074 = TX(3221); set(sky2_39523, NM(4), t77074, SITE(48288)); t77074; });
}
if (truthy(({ const Value t77081 = ({ const Value t77078 = ({ const bool t77075 = equal(get(q2_39514, NM(193), SITE(48289)), TX(3227)); t77075 ? Value(t77075) : get(q2_39514, NM(1746), SITE(48290)); }); truthy(t77078) ? t77078 : ({ const Value t77076 = listed({TX(3226), TX(3228)}); ({ const Value t77077[] = {get(q2_39514, NM(56), SITE(48291))}; invoke(t77076, NM(277), SITE(48292), t77077, uint32_t(1)); }); }); }); truthy(t77081) ? t77081 : ({ const Value t77079 = listed({TX(34), TX(53)}); ({ const Value t77080[] = {get(q2_39514, NM(1448), SITE(48293))}; invoke(t77079, NM(277), SITE(48294), t77080, uint32_t(1)); }); }); }))) {
return sky2_39523;
}
if (equal(get(q2_39514, NM(56), SITE(48295)), TX(3229))) {
{
if (less(x_39519, Value(0.2), 0)) {
(void)({ const Value t77082 = TX(3230); set(sky2_39523, NM(103), t77082, SITE(48296)); t77082; });
}
return sky2_39523;
}
}
if (less(x_39519, Value(0.12), 0)) {
return ({ Obj* t77083 = object(5); copyInto(t77083, sky2_39523); t77083->put(NM(4), TX(3222)); t77083->put(NM(182), ({ const Value t77084[] = {Value((Jmax(num(h4_39517), 17.6) + (0.4 * num(f5077(4.0, s2_39513, q2_39514)))))}; call(G.r2_4601, undefined, t77084, uint32_t(1)); })); t77083->put(NM(397), Value(Jmin(num(step4_39518), 0.8))); t77083->put(NM(103), TX(3231)); Value{t77083}; });
}
if ((less(x_39519, Value(0.16), 0) && equal(get(q2_39514, NM(263), SITE(48297)), TX(2961)))) {
return ({ Obj* t77085 = object(3); copyInto(t77085, sky2_39523); t77085->put(NM(4), TX(3223)); t77085->put(NM(103), TX(3232)); Value{t77085}; });
}
return sky2_39523;
}
// function 155441
Value w5157(const Call& c) { Globals& G = *now_; (void)c;     Value p_39841 = c[0]; 
return (equal(get(p_39841, NM(929), SITE(49945)), Value(1.0)) ? glue({get(({ Value t78617 = G.CLASSES_4651; element(t78617, get(p_39841, NM(2058), SITE(49937))); }), NM(64), SITE(49938)), TX(3590), get(p_39841, NM(2031), SITE(49939)), TX(3591)}) : glue({({ const Value t78618[] = {({ const Value t78619[] = {get(p_39841, NM(929), SITE(49940))}; call(G.nth_4836, undefined, t78619, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78618, uint32_t(1)); }), TX(3474), get(({ Value t78620 = G.CLASSES_4651; element(t78620, get(p_39841, NM(2058), SITE(49941))); }), NM(64), SITE(49942)), TX(3592), get(p_39841, NM(2031), SITE(49943)), TX(3593), get(p_39841, NM(457), SITE(49944)), TX(3594)}));
}
// function 156786
Value w5296(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40255 = c[0]; 
return ({ const Value t79783[] = {p3_40255, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1628), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3855), TX(2)})})}; call(G.tins_1543, undefined, t79783, uint32_t(2)); });
}
// function 157265
Value w5316(const Call& c) { (void)c;   const Value s2_40335 = c.fn->held_()[0];  Value p2_40354 = c[0]; 
return f5319(p2_40354, ({ const Value t79980 = get(s2_40335, NM(1838), SITE(50953)); !t79980.none() ? t79980 : Value(0.4); }));
}
// at 157621
Value w5344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40455 = c.fn->held_()[0]; const double x_40461 = num(c.fn->held_()[1]); const double d_40460 = num(c.fn->held_()[2]); const double y02_40459 = num(c.fn->held_()[3]); const double X_40458 = num(c.fn->held_()[4]); const Value HITS_40463 = c.fn->held_()[5]; const Value up6_40457 = c.fn->held_()[6]; const double fl_40462 = num(c.fn->held_()[7]);  Value t_40464 = c[0]; 
Value f3_40465 = ({ const Value t80171[] = {Value(((num(t_40464) - 0.75) / 0.33))}; call(G.clamp34_4933, undefined, t80171, uint32_t(1)); }); Value u_40466 = ({ const Value t80172[] = {t_40464, Value(1.9), Value(2.8)}; call(G.S16_4935, undefined, t80172, uint32_t(3)); }); Value m3_40467 = ({ const Value t80173[] = {t_40464, get(c2_40455, NM(909), SITE(51071)), Value(x_40461), Value(d_40460), made(SHAPE(104), {(less(t_40464, Value(0.75), 0) ? TX(3938) : (less(t_40464, Value(2.9), 1) ? TX(3932) : ({ 0.0; undefined; })))})}; call(G.lies2_4942, undefined, t80173, uint32_t(5)); }); Value y_40468 = (less(t_40464, Value(1.7), 0) ? ({ const Value t80174[] = {Value(y02_40459), Value(0.02), Value((num(f3_40465) * num(f3_40465)))}; call(G.mix21_4932, undefined, t80174, uint32_t(3)); }) : ({ const Value t80175[] = {Value(0.1), Value(y02_40459), u_40466}; call(G.mix21_4932, undefined, t80175, uint32_t(3)); }));
if (less(t_40464, Value(0.75), 0)) {
(void)({ const Value t80176[] = {m3_40467, Value((X_40458 + 0.3)), Value(((y02_40459 - 0.04) - num(({ const Value t80177[] = {t_40464, HITS_40463, Value(0.14)}; call(G.blow2_4927, undefined, t80177, uint32_t(3)); }))))}; call(G.reach5_4938, undefined, t80176, uint32_t(3)); });
} else {
if (less(t_40464, Value(2.9), 1)) {
(void)({ const Value t80178[] = {m3_40467, Value((X_40458 + 0.3)), Value(((y02_40459 + 0.04) + (0.03 * num(({ const Value t80179[] = {t_40464, Value(2.95)}; call(G.swing2_4923, undefined, t80179, uint32_t(2)); })))))}; call(G.reach5_4938, undefined, t80178, uint32_t(3)); });
} else {
if (less(t_40464, Value(1.7), 0)) {
(void)({ const Value t80180[] = {m3_40467, Value((X_40458 + 0.36)), Value(0.34)}; call(G.reach5_4938, undefined, t80180, uint32_t(3)); });
} else {
(void)({ const Value t80181[] = {m3_40467, Value((X_40458 + 0.34)), add(y_40468, Value(0.08)), Value(1.0)}; call(G.reach5_4938, undefined, t80181, uint32_t(4)); });
}
}
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40457}), listed({m3_40467}), listed({({ const Value t80182[] = {Value(x_40461), Value(d_40460)}; call(G.board7_4939, undefined, t80182, uint32_t(2)); })}), listed({Value(function(w5345, "", 1, {Value(X_40458), Value(fl_40462), t_40464, y_40468, f3_40465, HITS_40463}, 2))})});
}
// function 157994
Value w5378(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40595 = c[0]; 
(void)({ const Value t80459 = p2_40595; ({ const Value t80460[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3995)}; invoke(t80459, NM(126), SITE(51218), t80460, uint32_t(5)); }); });
{ double r_40596 = 0.0;
for (; (r_40596 < 4.0); (r_40596 = (r_40596 + 1.0))) {
{ double c2_40597 = 0.0;
for (; (c2_40597 < 6.0); (c2_40597 = (c2_40597 + 1.0))) {
{
double n3_40598 = ({ double t80463 = (r_40596 * 6.0); (t80463 + c2_40597); }); double a2_40599 = (0.01 + (c2_40597 * 0.198)); double b_40600 = (0.5 - (r_40596 * 0.163)); bool out10_40601 = equal(Value(n3_40598), ({ const Value t80464 = get(s2_40532, NM(371), SITE(51219)); !t80464.none() ? t80464 : Value(9.0); }));
(void)({ const Value t80465 = p2_40595; ({ const Value t80466[] = {Value(a2_40599), Value(b_40600), Value(0.186), Value(0.15), ({ const Value t80467 = p2_40595; ({ const Value t80468[] = {Value(0.0), Value(b_40600), Value(0.0), Value((b_40600 + 0.15)), listed({Value(0.0), TX(3996)}), listed({Value(1.0), TX(3997)})}; invoke(t80467, NM(236), SITE(51220), t80468, uint32_t(6)); }); })}; invoke(t80465, NM(126), SITE(51221), t80466, uint32_t(5)); }); });
(void)({ const Value t80469 = p2_40595; ({ const Value t80470[] = {Value((a2_40599 + 0.025)), Value((b_40600 + 0.075)), Value(0.136), Value(0.048), TX(3998), TX(3999), Value(0.005)}; invoke(t80469, NM(126), SITE(51222), t80470, uint32_t(7)); }); });
(void)({ const Value t80471 = p2_40595; ({ const Value t80472[] = {element(G.LABEL_4980, n3_40598), Value((a2_40599 + 0.093)), Value((b_40600 + 0.087)), Value((less(lengthOf(element(G.LABEL_4980, n3_40598), SITE(51223)), Value(8.0), 1) ? 0.024 : 0.031)), TX(4000)}; invoke(t80471, NM(122), SITE(51224), t80472, uint32_t(5)); }); });
(void)({ const Value t80473 = p2_40595; ({ const Value t80474[] = {Value((a2_40599 + 0.093)), Value((b_40600 + 0.035)), Value(0.012), G.BRASS_4962}; invoke(t80473, NM(112), SITE(51225), t80474, uint32_t(4)); }); });
if (out10_40601) {
{
(void)({ const Value t80475 = p2_40595; ({ const Value t80476[] = {Value((a2_40599 - 0.006)), Value((b_40600 - 0.012)), Value(0.198), Value(0.03), TX(4001)}; invoke(t80475, NM(126), SITE(51226), t80476, uint32_t(5)); }); });
(void)({ const Value t80477 = p2_40595; ({ const Value t80478[] = {Value(a2_40599), Value((b_40600 + 0.138)), Value(0.186), Value(0.02), TX(4002), Value(0.0)}; invoke(t80477, NM(126), SITE(51227), t80478, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 158469
Value w5420(const Call& c) { (void)c;   const Value t_40695 = c.fn->held_()[0];  Value p2_40711 = c[0]; 
return ({ const Value t80786 = p2_40711; ({ const Value t80787[] = {Value(0.62), Value(0.975), Value(function(w5421, "", 1, {t_40695}, 2))}; invoke(t80786, NM(431), SITE(51389), t80787, uint32_t(3)); }); });
}
// function 159763
Value w5524(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_41062 = c.fn->held_()[0];  Value p3_41063 = c[0]; 
return ({ const Value t81978[] = {p3_41063, L3_41062}; call(G.spanner_1530, undefined, t81978, uint32_t(2)); });
}
// ribbonAt 160881
Value f5599(Value G16_41254) { 
return listed({Value((({ double t82567 = (num(get(G16_41254, NM(532), SITE(52283))) - 1.2); Jmin(t82567, ((num(({ Value t82566 = get(get(G16_41254, NM(359), SITE(52284)), NM(7), SITE(52285)); add(t82566, get(G16_41254, NM(128), SITE(52286))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 161147
Value w5666(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41477 = c.fn->held_()[0];  Value p2_41483 = c[0]; 
return ({ const Value t82896[] = {p2_41483, made(SHAPE(913), {Value(1.0), t_41477, Value(1.0)})}; call(G.hung_1572, undefined, t82896, uint32_t(2)); });
}
// function 161642
Value w5776(const Call& c) { (void)c;   const double R3_41893 = num(c.fn->held_()[0]);  Value p2_41905 = c[0]; 
return ({ const Value t83720 = p2_41905; ({ const Value t83721[] = {Value(0.0), Value(R3_41893), Value(0.4)}; invoke(t83720, NM(315), SITE(53083), t83721, uint32_t(3)); }); });
}
// pipe4 161779
Value f5815(Value c2_42031) { Globals& G = *now_; 
const Value t83919 = c2_42031; needObject(t83919); Value G16_42032 = get(t83919, NM(425), SITE(53185)); bool lift6_42033 = equal(get(c2_42031, NM(909), SITE(53186)), TX(2886)); double up6_42034 = (lift6_42033 ? 1.55 : 0.0); double F6_42035 = (lift6_42033 ? 0.0 : (-G.DEEP5_4894)); double X_42036 = (lift6_42033 ? (({ Value t83920 = get(get(G16_42032, NM(533), SITE(53187)), NM(7), SITE(53188)); (num(t83920) - num(get(get(G16_42032, NM(533), SITE(53189)), NM(126), SITE(53190)))); }) - 0.02) : (num(get(G16_42032, NM(128), SITE(53191))) - 1.25)); double y02_42037 = (num(add(Value(up6_42034), get(G16_42032, NM(528), SITE(53192)))) - 0.08); double mx_42038 = (X_42036 + 0.75); Value HITS_42039 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(848), {TX(3931), listed({Value((X_42036 + 0.3)), Value((lift6_42033 ? 1.4 : 0.0)), Value(1.6)}), Value(4.6), listed({Value(0.8), Value(3.4)}), listed({listed({Value(1.2), get(c2_42031, NM(909), SITE(53193)), TX(3931)})}), ({ Arr* t83921 = array(3); spread(t83921, ({ const Value t83922[] = {HITS_42039, TX(3936)}; call(G.cue_4928, undefined, t83922, uint32_t(2)); })); t83921->push(listed({Value(1.28), TX(3937)})); spread(t83921, ({ const Value t83923[] = {({ const Value t83924[] = {Value(2.82), Value(4.6)}; call(G.backs2_4924, undefined, t83924, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83923, uint32_t(2)); })); Value{t83921}; }), Value(function(w5816, "at", 1, {c2_42031, Value(mx_42038), Value(F6_42035), Value(y02_42037), Value(X_42036), HITS_42039, Value(up6_42034), Value(lift6_42033)}, 0))});
}
Value w5815(const Call& c) { (void)c;  return Value(f5815(c[0])); }
// function 164607
Value w5953(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42604 = c.fn->held_()[0]; const Value d_42603 = c.fn->held_()[1]; const Value t_42612 = c.fn->held_()[2]; const double A3_42608 = num(c.fn->held_()[3]);  Value p_42615 = c[0]; 
return ({ const Value t84912[] = {p_42615, get(P14_42604, NM(128), SITE(53895)), Value(1.3), d_42603, ({ const Value t84913[] = {t_42612, Value((A3_42608 + 0.5)), Value((A3_42608 + 2.6))}; call(G.S35_5258, undefined, t84913, uint32_t(3)); })}; call(G.page2_5267, undefined, t84912, uint32_t(5)); });
}
// function 169031
Value w5991(const Call& c) { (void)c;   const Value f3_42784 = c.fn->held_()[0]; const Value o_42783 = c.fn->held_()[1]; const Value old3_42788 = c.fn->held_()[2]; const double sway2_42793 = num(c.fn->held_()[3]);  Value p3_42805 = c[0]; 
return ({ const Value t85394 = p3_42805; ({ const Value t85395[] = {Value(0.0), Value(0.0), Value(function(w5992, "", 1, {f3_42784, o_42783}, 2)), Value((({ double t85397 = (-num(({ const Value t85396 = get(o_42783, NM(604), SITE(54306)); truthy(t85396) ? t85396 : Value(0.0); }))); (t85397 - (0.05 * num(old3_42788))); }) + sway2_42793)), Value(0.245), Value(0.245)}; invoke(t85394, NM(431), SITE(54307), t85395, uint32_t(6)); }); });
}
// function 174782
Value w6073(const Call& c) { (void)c;      
return f6071(TX(1163));
}
// v 63
Value w6121(const Call& c) { (void)c; Value self = c.self;    Value kmh_43190 = c[0]; Value t87404 = c[1]; if (t87404.undef()) t87404 = Value(0.0); Value d_43191 = t87404; 
return ({ const Value t87405 = Value((num(kmh_43190) * num(get(self, NM(135), SITE(56517))))); ({ const Value t87406[] = {d_43191}; invoke(t87405, NM(174), SITE(56518), t87406, uint32_t(1)); }); });
}
// setCar 852
Value w6221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43545 = c[0]; 
(void)({ const Value t88302 = car3_43545; set(self, NM(930), t88302, SITE(57384)); t88302; });
(void)({ const Value t88310 = listed({listed({TX(5105), TX(5108), Value((num(get(car3_43545, NM(1845), SITE(57385))) * 1.1)), get(G.C_30, NM(857), SITE(57386)), Value(0.0), Value(1.0), TX(5086)}), listed({TX(5106), TX(5109), get(car3_43545, NM(2311), SITE(57387)), get(G.C_30, NM(899), SITE(57388)), Value(0.0), get(G.U_21, NM(135), SITE(57389)), get(G.U_21, NM(115), SITE(57390))}), listed({TX(5107), TX(4952), Value(1.0), get(G.C_30, NM(1866), SITE(57391)), Value(0.0), Value(100.0), TX(4815)}), listed({TX(4892), TX(5110), Value(1.0), get(G.C_30, NM(535), SITE(57392)), Value(0.0), Value(100.0), TX(4815)}), (equal(get(car3_43545, NM(2021), SITE(57408)), TX(3028)) ? (truthy(get(car3_43545, NM(1442), SITE(57399))) ? listed({TX(5044), TX(2671), get(car3_43545, NM(2308), SITE(57393)), get(G.C_30, NM(1914), SITE(57394)), Value(0.0), element(get(get(G.U_21, NM(554), SITE(57395)), NM(2433), SITE(57396)), 0.0), ({ const Value t88303 = G.U_21; ({ const Value t88304[] = {TX(2672)}; invoke(t88303, NM(64), SITE(57397), t88304, uint32_t(1)); }); })}) : listed({TX(1356), TX(5111), Value(1.6), get(G.C_30, NM(1914), SITE(57398)), Value((-1.6)), Value(1.0), TX(1356)})) : listed({TX(4902), TX(5060), Value((num(get(car3_43545, NM(1914), SITE(57400))) * 1.8)), get(G.C_30, NM(1914), SITE(57401)), Value(0.0), element(get(get(G.U_21, NM(554), SITE(57402)), NM(1914), SITE(57403)), 0.0), ({ const Value t88305 = G.U_21; ({ const Value t88306[] = {TX(4902)}; invoke(t88305, NM(64), SITE(57404), t88306, uint32_t(1)); }); }), ({ const Value t88307 = element(get(get(G.U_21, NM(554), SITE(57405)), NM(1914), SITE(57406)), 2.0); truthy(t88307) ? t88307 : Value(0.0); }), ({ const Value t88308 = G.U_21; ({ const Value t88309[] = {TX(4902), Value(2.0)}; invoke(t88308, NM(2437), SITE(57407), t88309, uint32_t(2)); }); })}))}); set(self, NM(401), t88310, SITE(57409)); t88310; });
(void)({ const Value t88311 = self; invoke(t88311, NM(178), SITE(57410), nullptr, uint32_t(0)); });
(void)({ const bool t88312 = true; set(get(self, NM(77), SITE(57411)), NM(2361), Value(t88312), SITE(57412)); t88312; });
return undefined;
}
// function 1410
Value w6293(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43916 = c.fn->held_()[0];  Value f3_43921 = c[0]; Value i_43922 = c[1]; 
return ({ const Value t89119 = p_43916; ({ Arr* t89120 = array(6); spread(t89120, element(get(self, NM(200), SITE(57965)), i_43922)); t89120->push(Value(20.0)); t89120->push(Value((-125.0))); t89120->push(Value(125.0)); t89120->push(f3_43921); t89120->push(TX(5297)); const Value t89120r = invoke(t89119, NM(2514), SITE(57966), t89120->a, uint32_t(t89120->n)); keep(t89120); t89120r; }); });
}
// live 2875
Value w6406(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44772 = c[0]; Value S37_44773 = c[1]; Value D9_44774 = c[2]; Value v_44775 = c[3]; 
Value t_44776 = get(v_44775, NM(122), SITE(59216)); Value N8_44777 = TX(5703); Value hub2_44778 = TX(1710);
(void)({ const Value t91295 = listed({({ const Value t91293[] = {t_44776, D9_44774}; call(fuel2_43704, undefined, t91293, uint32_t(2)); }), ({ const Value t91294[] = {t_44776}; call(water5_43703, undefined, t91294, uint32_t(1)); })}); ({ const Value t91296[] = {Value(function(w6407, "", 2, {p_44772, clk2_43698, clamp52_43700, N8_44777, hub2_44778, self}, 2))}; invoke(t91295, NM(21), SITE(59217), t91296, uint32_t(1)); }); });
(void)({ const Value t91302 = listed({listed({TX(5475), ({ const Value t91297 = get(v_44775, NM(101), SITE(59218)); !truthy(t91297) ? t91297 : Value(!truthy(get(t_44776, NM(2322), SITE(59219)))); })}), listed({TX(5475), ({ const Value t91300 = ({ const Value t91298 = get(v_44775, NM(101), SITE(59220)); !truthy(t91298) ? t91298 : get(t_44776, NM(2322), SITE(59221)); }); !truthy(t91300) ? t91300 : Value(less(({ const Value t91299 = get(t_44776, NM(2481), SITE(59222)); truthy(t91299) ? t91299 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5200), ({ const Value t91301 = get(v_44775, NM(101), SITE(59223)); !truthy(t91301) ? t91301 : Value(!!truthy(get(t_44776, NM(2522), SITE(59224)))); })}), listed({TX(5475), Value(!!truthy(get(t_44776, NM(552), SITE(59225))))})}); ({ const Value t91303[] = {Value(function(w6408, "", 2, {p_44772}, 2))}; invoke(t91302, NM(21), SITE(59226), t91303, uint32_t(1)); }); });
(void)f6257(p_44772, get(v_44775, NM(899), SITE(59227)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91304 = p_44772; ({ const Value t91305[] = {get(v_44775, NM(35), SITE(59228)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t91306 = v_44775; ({ const Value t91307[] = {TX(5688), TX(5486)}; invoke(t91306, NM(239), SITE(59229), t91307, uint32_t(2)); }); }), ({ Obj* t91308 = object(2); copyInto(t91308, SANS3_43712); t91308->put(NM(2461), Value(14.0)); Value{t91308}; })}; invoke(t91304, NM(2508), SITE(59230), t91305, uint32_t(6)); }); });
for (Walk t91309(listed({listed({Value((-54.0)), ({ const Value t91311[] = {Value(((-112.0) + (224.0 * num(f6262(v_44775, f6258(D9_44774, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91311, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t91312 = p_44772; ({ const Value t91313[] = {S37_44773, get(v_44775, NM(0), SITE(59231))}; invoke(t91312, NM(1385), SITE(59232), t91313, uint32_t(2)); }); })})})); t91309.next();) { const Value t91310 = listOf(t91309.now()); Value X_44787 = element(t91310, 0.0); Value w_44788 = element(t91310, 1.0);
{
(void)({ const Value t91314 = p_44772; ({ const Value t91315[] = {X_44787, Value(12.0), w_44788, TX(5209), Value(48.0), Value(3.0), N8_44777, Value(0.0)}; invoke(t91314, NM(552), SITE(59233), t91315, uint32_t(8)); }); });
(void)({ const Value t91316 = p_44772; ({ const Value t91317[] = {X_44787, Value(12.0), Value(10.0), hub2_44778}; invoke(t91316, NM(231), SITE(59234), t91317, uint32_t(4)); }); });
(void)({ const Value t91318 = p_44772; ({ const Value t91319[] = {X_44787, Value(12.0), Value(10.0), Value(0.8), TX(5704)}; invoke(t91318, NM(47), SITE(59235), t91319, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3146
Value w6436(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44969 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44974 = c.fn->held_()[3]; const Value hub2_44975 = c.fn->held_()[4];  Value f3_44976 = c[0]; Value i_44977 = c[1]; 
const Value t91726 = listOf(element(get(self, NM(1154), SITE(59475)), i_44977)); Value X_44978 = element(t91726, 0.0); Value y_44979 = element(t91726, 1.0); Value d_44980 = element(t91726, 2.0);
(void)({ const Value t91727 = p_44969; ({ const Value t91728[] = {X_44978, y_44979, ({ const Value t91729[] = {Value((num(d_44980) * (90.0 - (96.0 * num(({ const Value t91730[] = {f3_44976, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91730, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t91729, uint32_t(1)); }), TX(5209), Value(26.0), Value(2.2), N8_44974, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91727, NM(552), SITE(59476), t91728, uint32_t(9)); }); });
(void)({ const Value t91731 = p_44969; ({ const Value t91732[] = {X_44978, y_44979, Value(7.0), hub2_44975}; invoke(t91731, NM(231), SITE(59477), t91732, uint32_t(4)); }); });
return undefined;
}
// cell 3862
Value w6453(const Call& c) { (void)c;     Value p_45041 = c[0]; Value x_45042 = c[1]; Value y_45043 = c[2]; Value h4_45044 = c[3]; Value c2_45045 = c[4]; Value w_45046 = c[5]; 
double q2_45047 = (num(h4_45044) / 2.0);
(void)({ const Value t91874 = c2_45045; set(get(p_45041, NM(7), SITE(59557)), NM(158), t91874, SITE(59558)); t91874; });
(void)({ const Value t91875 = w_45046; set(get(p_45041, NM(7), SITE(59559)), NM(162), t91875, SITE(59560)); t91875; });
(void)({ const Value t91876 = get(p_45041, NM(7), SITE(59561)); ({ const Value t91877[] = {Value((num(x_45042) - (q2_45047 * 0.9))), Value((num(y_45043) - (q2_45047 * 0.4))), Value((q2_45047 * 1.8)), Value((q2_45047 * 1.1))}; invoke(t91876, NM(361), SITE(59562), t91877, uint32_t(4)); }); });
for (Walk t91878(listed({Value((-1.0)), Value(1.0)})); t91878.next();) { Value m3_45048 = t91878.now();
{
(void)({ const Value t91879 = p_45041; ({ const Value t91880[] = {c2_45045, w_45046, add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5))), Value((num(y_45043) - (q2_45047 * 0.4))), add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5))), Value((num(y_45043) - (q2_45047 * 0.7)))}; invoke(t91879, NM(48), SITE(59563), t91880, uint32_t(6)); }); });
(void)({ const Value t91881 = p_45041; ({ const Value t91882[] = {c2_45045, w_45046, Value((num(add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5)))) - (q2_45047 * 0.2))), add(y_45043, Value((q2_45047 * 0.15))), add(add(x_45042, Value(((num(m3_45048) * q2_45047) * 0.5))), Value((q2_45047 * 0.2))), add(y_45043, Value((q2_45047 * 0.15)))}; invoke(t91881, NM(48), SITE(59564), t91882, uint32_t(6)); }); });
}
}
(void)({ const Value t91883 = p_45041; ({ const Value t91884[] = {c2_45045, w_45046, add(x_45042, Value((q2_45047 * 0.5))), Value((num(y_45043) - (q2_45047 * 0.05))), add(x_45042, Value((q2_45047 * 0.5))), add(y_45043, Value((q2_45047 * 0.35)))}; invoke(t91883, NM(48), SITE(59565), t91884, uint32_t(6)); }); });
return undefined;
}
// screw 4207
Value w6490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45305 = c[0]; Value py2_45306 = c[1]; Value r_45307 = c[2]; Value t92282 = c[3]; if (t92282.undef()) t92282 = Value(0.6); Value a2_45308 = t92282; 
(void)({ const Value t92283 = self; ({ const Value t92284[] = {px3_45305, py2_45306, r_45307, ({ const Value t92285 = self; ({ const Value t92286[] = {px3_45305, py2_45306, r_45307}; invoke(t92285, NM(1699), SITE(59841), t92286, uint32_t(3)); }); })}; invoke(t92283, NM(231), SITE(59842), t92284, uint32_t(4)); }); });
(void)({ const Value t92287 = self; ({ const Value t92288[] = {TX(5773), Value((num(r_45307) * 0.32)), Value((num(px3_45305) - ((std::cos(num(a2_45308)) * num(r_45307)) * 0.7))), Value((num(py2_45306) - ((std::sin(num(a2_45308)) * num(r_45307)) * 0.7))), add(px3_45305, Value(((std::cos(num(a2_45308)) * num(r_45307)) * 0.7))), add(py2_45306, Value(((std::sin(num(a2_45308)) * num(r_45307)) * 0.7)))}; invoke(t92287, NM(48), SITE(59843), t92288, uint32_t(6)); }); });
return undefined;
}
// live 4818
Value w6567(const Call& c) { Globals& G = *now_; (void)c;     Value p_45679 = c[0]; Value S37_45680 = c[1]; Value D9_45681 = c[2]; Value v_45682 = c[3]; 
Value x_45683 = get(p_45679, NM(7), SITE(60439));
(void)({ const Value t93200 = x_45683; invoke(t93200, NM(31), SITE(60440), nullptr, uint32_t(0)); });
(void)({ const Value t93201 = x_45683; invoke(t93201, NM(159), SITE(60441), nullptr, uint32_t(0)); });
(void)({ const Value t93202 = x_45683; ({ const Value t93203[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t93202, NM(214), SITE(60442), t93203, uint32_t(4)); }); });
(void)({ const Value t93204 = x_45683; ({ const Value t93205[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_97), Value(true)}; invoke(t93204, NM(175), SITE(60443), t93205, uint32_t(6)); }); });
(void)({ const Value t93206 = x_45683; invoke(t93206, NM(290), SITE(60444), nullptr, uint32_t(0)); });
for (Walk t93207(listed({listed({Value((-1.0)), ({ const Value t93209[] = {get(v_45682, NM(122), SITE(60445))}; call(G.oilT_117, undefined, t93209, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t93210 = get(v_45682, NM(1830), SITE(60446)); (num(t93210) / num(get(get(D9_45681, NM(930), SITE(60447)), NM(2311), SITE(60448)))); })))})})); t93207.next();) { const Value t93208 = listOf(t93207.now()); Value m3_45684 = element(t93208, 0.0); Value f3_45685 = element(t93208, 1.0);
(void)({ const Value t93211 = p_45679; ({ const Value t93212[] = {Value((num(m3_45684) * 89.0)), Value(5.0), ({ const Value t93213[] = {Value((less(m3_45684, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t93214[] = {f3_45685}; call(G.clamp2_98, undefined, t93214, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t93215[] = {f3_45685}; call(G.clamp2_98, undefined, t93215, uint32_t(1)); })))))))}; call(G.clk_99, undefined, t93213, uint32_t(1)); }), TX(5209), Value(50.0), Value(3.6), TX(5891), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93211, NM(552), SITE(60449), t93212, uint32_t(9)); }); });
}
(void)({ const Value t93216 = x_45683; invoke(t93216, NM(38), SITE(60450), nullptr, uint32_t(0)); });
(void)({ const Value t93217 = p_45679; ({ const Value t93218[] = {get(v_45682, NM(35), SITE(60451)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t93219 = v_45682; ({ const Value t93220[] = {TX(5892), TX(5893)}; invoke(t93219, NM(239), SITE(60452), t93220, uint32_t(2)); }); }), TX(5894), made(SHAPE(1115), {Value(18.0)})}; invoke(t93217, NM(2516), SITE(60453), t93218, uint32_t(7)); }); });
(void)({ const Value t93221 = p_45679; ({ const Value t93222[] = {get(v_45682, NM(899), SITE(60454)), Value(12.0), Value(60.0), Value(14.0), TX(5892), TX(5894), made(SHAPE(1116), {Value(3.0), Value(32.0)})}; invoke(t93221, NM(2516), SITE(60455), t93222, uint32_t(7)); }); });
(void)({ const Value t93223 = p_45679; ({ const Value t93224[] = {get(v_45682, NM(2517), SITE(60456)), Value(12.0), Value(72.4), Value(6.4), TX(5895), made(SHAPE(1117), {Value(1.0), Value(32.0)})}; invoke(t93223, NM(37), SITE(60457), t93224, uint32_t(6)); }); });
(void)({ const Value t93225 = p_45679; ({ const Value t93226[] = {Value(0.0), Value(0.0), ({ const Value t93227 = p_45679; ({ const Value t93228[] = {S37_45680, get(v_45682, NM(0), SITE(60458))}; invoke(t93227, NM(1385), SITE(60459), t93228, uint32_t(2)); }); }), TX(5209), Value(85.0), Value(5.0), TX(5891), Value(0.0)}; invoke(t93225, NM(552), SITE(60460), t93226, uint32_t(8)); }); });
(void)({ const Value t93229 = p_45679; ({ const Value t93230[] = {Value(0.0), Value(0.0), Value(17.0), TX(5186)}; invoke(t93229, NM(231), SITE(60461), t93230, uint32_t(4)); }); });
(void)({ const Value t93231 = p_45679; ({ const Value t93232[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5328)}; invoke(t93231, NM(47), SITE(60462), t93232, uint32_t(5)); }); });
return undefined;
}
// function 5860
Value w6647(const Call& c) { (void)c;   const double top2_46121 = num(c.fn->held_()[0]);  Value q2_46125 = c[0]; 
return Value(((top2_46121 / num(q2_46125)) <= 6.5));
}
// constructor 7477
Value w6835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_46933 = c[0]; 
(void)({ const Value t96657 = own8_46933; set(self, NM(94), t96657, SITE(63078)); t96657; });
(void)({ const Value t96659 = ({ const Value t96658[] = {null, Value(1.0)}; construct(G.Glass_177, t96658, uint32_t(2)); }); set(self, NM(221), t96659, SITE(63079)); t96659; });
(void)({ const double t96660 = 0.0; set(self, NM(80), Value(t96660), SITE(63080)); t96660; });
(void)({ const Value t96661 = made(SHAPE(1199), {Value(0.0), Value(0.0)}); set(self, NM(167), t96661, SITE(63081)); t96661; });
return self;
}
// tints 7681
Value w6856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t96947 = get(self, NM(171), SITE(63349)); ({ const Value t96948[] = {Value(function(w6857, "", 1, {}, 2))}; invoke(t96947, NM(16), SITE(63350), t96948, uint32_t(1)); }); });
}
// function 8217
Value w6924(const Call& c) { (void)c;   const Value b_47346 = c.fn->held_()[0]; const Value a2_47348 = c.fn->held_()[1]; const Value i_47347 = c.fn->held_()[2];  Value v_47349 = c[0]; 
return Value((less(v_47349, b_47346, 2) && less(v_47349, ({ const Value t97856 = element(a2_47348, (num(i_47347) - 1.0)); truthy(t97856) ? t97856 : Value(0.0); }), 1)));
}
// soilOf 8625
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value land_47515 = c[0]; Value R3_47516 = c[1]; 
return ({ const Value t98235 = ({ const Value t98234 = get(R3_47516, NM(1288), SITE(64515)); truthy(t98234) ? t98234 : ({ Value t98231; t98231 = ({ const Value t98233 = ({ Value t98232 = G.DIRT_255; element(t98232, get(land_47515, NM(49), SITE(64516))); }); if (t98233.none()) goto L98230; get(t98233, NM(173), SITE(64517)); }); L98230: t98231; }); }); truthy(t98235) ? t98235 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// view 11376
Value w7139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48379 = c[0]; Value z_48380 = c[1]; 
if (((({ Value t99701 = get(self, NM(95), SITE(65712)); equal(t99701, ({ 0.0; undefined; })); }) || less(X_48379, get(self, NM(95), SITE(65713)), 0)) || less(X_48379, get(self, NM(96), SITE(65714)), 1))) {
(void)({ const Value t99702 = self; ({ const Value t99703[] = {X_48379, X_48379}; invoke(t99702, NM(74), SITE(65715), t99703, uint32_t(2)); }); });
}
for (Walk t99704(get(self, NM(183), SITE(65716))); t99704.next();) { Value b_48381 = t99704.now();
if ((less(z_48380, get(b_48381, NM(197), SITE(65717)), 0) && ({ double t99706 = std::fabs((num(X_48379) - num(get(b_48381, NM(77), SITE(65718))))); (t99706 < ({ double t99705 = (num(get(b_48381, NM(345), SITE(65719))) * 0.92); (t99705 + (num(z_48380) * 0.42)); })); }))) {
return Value((less(get(b_48381, NM(197), SITE(65720)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// westerlight 11917
Value w7168(const Call& c) { Globals& G = *now_; (void)c;     Value K_48586 = c[0]; Value i_48587 = c[1]; Value T4_48588 = c[2]; 
const Value t100320 = K_48586; needObject(t100320); Value c2_48589 = get(t100320, NM(128), SITE(66114)); Value L3_48590 = get(t100320, NM(171), SITE(66115)); Value m3_48591 = get(T4_48588, NM(235), SITE(66116)); Value y_48592 = ({ const Value t100321 = K_48586; ({ const Value t100322[] = {Value(5.5), get(i_48587, NM(108), SITE(66117))}; invoke(t100321, NM(297), SITE(66118), t100322, uint32_t(2)); }); }); Value P14_48593 = ({ const Value t100323[] = {K_48586, get(T4_48588, NM(83), SITE(66119)), y_48592, m3_48591, get(T4_48588, NM(48), SITE(66120))}; call(G.pen_465, undefined, t100323, uint32_t(5)); });
(void)({ const double t100324 = 0.8; set(get(K_48586, NM(128), SITE(66121)), NM(162), Value(t100324), SITE(66122)); t100324; });
(void)({ const Value t100325 = P14_48593; ({ const Value t100326[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T4_48588, NM(1288), SITE(66123))}; invoke(t100325, NM(245), SITE(66124), t100326, uint32_t(2)); }); });
for (Walk t100327(listed({Value((-29.0)), Value(17.0)})); t100327.next();) { Value a2_48596 = t100327.now();
{
(void)({ const Value t100328 = P14_48593; ({ const Value t100329[] = {a2_48596, Value(0.0), Value(12.0), Value(4.0), ({ const Value t100330 = T4_48588; ({ const Value t100331[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t100330, NM(240), SITE(66125), t100331, uint32_t(1)); }); })}; invoke(t100328, NM(82), SITE(66126), t100329, uint32_t(5)); }); });
(void)({ const Value t100332 = P14_48593; ({ const Value t100333[] = {listed({listed({Value((num(a2_48596) - 0.6)), Value(4.0)}), listed({add(a2_48596, Value(2.6)), Value(8.4)}), listed({add(a2_48596, Value(9.4)), Value(8.4)}), listed({add(a2_48596, Value(12.6)), Value(4.0)})}), ({ const Value t100334 = T4_48588; ({ const Value t100335[] = {(less(get(K_48586, NM(332), SITE(66127)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t100334, NM(240), SITE(66128), t100335, uint32_t(1)); }); })}; invoke(t100332, NM(245), SITE(66129), t100333, uint32_t(2)); }); });
}
}
double H6_48594 = 34.0;
{ double e_48598 = 0.0;
for (; (e_48598 < 7.0); (e_48598 = (e_48598 + 1.0))) {
{
double b_48599 = ((e_48598 * H6_48594) / 7.0); double q2_48600 = (((e_48598 + 1.0) * H6_48594) / 7.0);
(void)({ const Value t100337 = P14_48593; ({ const Value t100338[] = {listed({listed({Value((-num(f7169(b_48599, H6_48594)))), Value(b_48599)}), listed({Value((-num(f7169(q2_48600, H6_48594)))), Value(q2_48600)}), listed({f7169(q2_48600, H6_48594), Value(q2_48600)}), listed({f7169(b_48599, H6_48594), Value(b_48599)})}), ({ const Value t100339 = T4_48588; ({ const Value t100340[] = {(truthy(double(i32(e_48598) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t100339, NM(240), SITE(66130), t100340, uint32_t(1)); }); }), Value(false)}; invoke(t100337, NM(245), SITE(66131), t100338, uint32_t(3)); }); });
}
} }
(void)({ const Value t100341 = P14_48593; ({ const Value t100342[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_48594)}), listed({Value(2.5), Value(H6_48594)}), listed({Value(4.2), Value(0.0)})})}), get(T4_48588, NM(48), SITE(66132)), Value(0.8)}; invoke(t100341, NM(246), SITE(66133), t100342, uint32_t(3)); }); });
(void)({ const Value t100343 = P14_48593; ({ const Value t100344[] = {Value((-3.4)), Value(H6_48594), Value(6.8), Value(0.8), ({ const Value t100345 = T4_48588; ({ const Value t100346[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100345, NM(240), SITE(66134), t100346, uint32_t(1)); }); })}; invoke(t100343, NM(82), SITE(66135), t100344, uint32_t(5)); }); });
(void)({ const Value t100347 = P14_48593; ({ const Value t100348[] = {Value((-1.8)), Value((H6_48594 + 0.8)), Value(3.6), Value(3.2), ({ const Value t100349 = K_48586; ({ const Value t100350[] = {({ const Value t100351 = K_48586; ({ const Value t100352[] = {({ const Value t100353 = L3_48590; ({ const Value t100354[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t100353, NM(267), SITE(66136), t100354, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t100355 = L3_48590; ({ const Value t100356[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100355, NM(101), SITE(66137), t100356, uint32_t(4)); }); })}; invoke(t100351, NM(234), SITE(66138), t100352, uint32_t(3)); }); })}; invoke(t100349, NM(233), SITE(66139), t100350, uint32_t(1)); }); })}; invoke(t100347, NM(82), SITE(66140), t100348, uint32_t(5)); }); });
(void)({ const Value t100357 = P14_48593; ({ const Value t100358[] = {listed({listed({Value((-2.1)), Value((H6_48594 + 4.0))}), listed({Value(0.0), Value((H6_48594 + 6.4))}), listed({Value(2.1), Value((H6_48594 + 4.0))})}), ({ const Value t100359 = T4_48588; ({ const Value t100360[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t100359, NM(240), SITE(66141), t100360, uint32_t(1)); }); })}; invoke(t100357, NM(245), SITE(66142), t100358, uint32_t(2)); }); });
if (less(get(L3_48590, NM(203), SITE(66143)), Value(0.01), 1)) {
{
double t_48601 = Jmod(num(get(K_48586, NM(123), SITE(66144))), 3.0); double on13_48602 = ((t_48601 < 1.0) ? 1.0 : 0.12); Value yy_48603 = ({ const Value t100361 = P14_48593; ({ const Value t100362[] = {Value((H6_48594 + 2.4))}; invoke(t100361, NM(241), SITE(66145), t100362, uint32_t(1)); }); }); Value g_48604 = ({ const Value t100363 = c2_48589; ({ const Value t100364[] = {get(T4_48588, NM(83), SITE(66146)), yy_48603, Value(0.0), get(T4_48588, NM(83), SITE(66147)), yy_48603, Value(30.0)}; invoke(t100363, NM(42), SITE(66148), t100364, uint32_t(6)); }); });
(void)({ const Value t100365 = g_48604; ({ const Value t100366[] = {Value(0.0), ({ const Value t100367 = K_48586; ({ const Value t100368[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t100369 = L3_48590; ({ const Value t100370[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t100369, NM(101), SITE(66149), t100370, uint32_t(4)); }); }))) * on13_48602))}; invoke(t100367, NM(233), SITE(66150), t100368, uint32_t(2)); }); })}; invoke(t100365, NM(43), SITE(66151), t100366, uint32_t(2)); }); });
(void)({ const Value t100371 = g_48604; ({ const Value t100372[] = {Value(1.0), ({ const Value t100373 = K_48586; ({ const Value t100374[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t100373, NM(233), SITE(66152), t100374, uint32_t(2)); }); })}; invoke(t100371, NM(43), SITE(66153), t100372, uint32_t(2)); }); });
(void)({ const Value t100375 = g_48604; set(c2_48589, NM(25), t100375, SITE(66154)); t100375; });
(void)({ const Value t100376 = c2_48589; ({ const Value t100377[] = {Value((num(get(T4_48588, NM(83), SITE(66155))) - 30.0)), Value((num(yy_48603) - 30.0)), Value(60.0), Value(60.0)}; invoke(t100376, NM(44), SITE(66156), t100377, uint32_t(4)); }); });
}
}
return undefined;
}
// strandkorb 12238
Value w7199(const Call& c) { Globals& G = *now_; (void)c;     Value K_48768 = c[0]; Value q2_48769 = c[1]; Value T4_48770 = c[2]; 
if (less(get(get(K_48768, NM(120), SITE(66375)), NM(104), SITE(66376)), Value(9.0), 0)) {
return undefined;
}
double n3_48771 = (5.0 + double(i32((num(({ const Value t100665 = T4_48770; ({ const Value t100666[] = {Value(1.0)}; invoke(t100665, NM(126), SITE(66377), t100666, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48772 = 0.0;
for (; (e_48772 < n3_48771); (e_48772 = (e_48772 + 1.0))) {
{
Value X_48773 = ({ Value t100670 = ({ Value t100668 = get(T4_48770, NM(83), SITE(66378)); add(t100668, Value(((e_48772 - (n3_48771 / 2.0)) * 4.4))); }); add(t100670, Value((2.0 * num(({ const Value t100669[] = {get(q2_48769, NM(110), SITE(66379)), Value(e_48772)}; call(G.hash_226, undefined, t100669, uint32_t(2)); }))))); }); const Value t100673 = listOf(({ const Value t100671 = T4_48770; ({ const Value t100672[] = {X_48773}; invoke(t100671, NM(53), SITE(66380), t100672, uint32_t(1)); }); })); Value x_48774 = element(t100673, 0.0); Value y_48775 = element(t100673, 1.0); double m3_48776 = (num(get(T4_48770, NM(235), SITE(66381))) * 1.1); Value P14_48777 = ({ const Value t100674[] = {K_48768, x_48774, y_48775, Value(m3_48776), get(T4_48770, NM(239), SITE(66382)), Value((less(({ const Value t100675[] = {get(q2_48769, NM(110), SITE(66383)), Value(e_48772), Value(1.0)}; call(G.hash_226, undefined, t100675, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_465, undefined, t100674, uint32_t(6)); }); Value stripe_48778 = ({ Value t100677 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t100677, double(i32((num(({ const Value t100676[] = {get(q2_48769, NM(110), SITE(66384)), Value(e_48772), Value(2.0)}; call(G.hash_226, undefined, t100676, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t100678 = 0.8; set(get(K_48768, NM(128), SITE(66385)), NM(162), Value(t100678), SITE(66386)); t100678; });
(void)({ const Value t100679 = P14_48777; ({ const Value t100680[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t100681 = T4_48770; ({ const Value t100682[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t100681, NM(161), SITE(66387), t100682, uint32_t(1)); }); })}; invoke(t100679, NM(245), SITE(66388), t100680, uint32_t(2)); }); });
(void)({ const Value t100683 = P14_48777; ({ const Value t100684[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t100685 = T4_48770; ({ const Value t100686[] = {stripe_48778}; invoke(t100685, NM(161), SITE(66389), t100686, uint32_t(1)); }); })}; invoke(t100683, NM(245), SITE(66390), t100684, uint32_t(2)); }); });
}
} }
return undefined;
}
// sure 12818
Value w7257(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49030 = c.fn->held_()[0]; const Value z_49032 = c.fn->held_()[1];  Value g_49045 = c[0]; 
return ({ const Value t101369[] = {K_49030, Value((equal(z_49032, Value(900.0)) ? 620.0 : 330.0)), g_49045, Value(104.0)}; call(G.kindAt_505, undefined, t101369, uint32_t(4)); });
}
// at14 13004
Value f7279(Value x_49205, double y_49206, Value u_49207) { 
return listed({Value((num(x_49205) * (1.0 - num(u_49207)))), Value((3.1 + ((y_49206 - 3.1) * (1.0 - num(u_49207)))))});
}
// at14 13507
double f7300(double a2_49345, Value T4_49337) { 
return (num(get(T4_49337, NM(8), SITE(67244))) - (0.0 * a2_49345));
}
// kindOf 15070
Value w7398(const Call& c) { Globals& G = *now_; (void)c;     Value name_50068 = c[0]; Value t104461 = c[1]; if (t104461.undef()) t104461 = Value(0.0); Value seed2_50069 = t104461; 
return ({ const Value t104469 = ({ Value t104463; t104463 = ({ const Value t104466 = ({ const Value t104464 = G.KIND4_568; ({ const Value t104465[] = {Value(function(w7399, "", 1, {name_50068}, 2))}; invoke(t104464, NM(355), SITE(69021), t104465, uint32_t(1)); }); }); if (t104466.none()) goto L104462; element(t104466, 1.0); }); L104462: t104463; }); truthy(t104469) ? t104469 : ({ Value t104468 = G.ALL_569; element(t104468, double(i32((num(({ const Value t104467[] = {seed2_50069, Value(71.0)}; call(G.hash_226, undefined, t104467, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); });
}
// function 15513
Value w7423(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_50275 = c.fn->held_()[0];  const Value t105020 = listOf(c[0]); Value a2_50281 = element(t105020, 0.0); Value h4_50282 = element(t105020, 1.0); Value k_50283 = element(t105020, 2.0); 
double w_50284 = 13.0; double b_50285 = (num(h4_50282) * 0.5); Value wall4_50286 = (equal(k_50283, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t105021 = P14_50275; ({ const Value t105022[] = {add(a2_50281, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_50286}; invoke(t105021, NM(82), SITE(69350), t105022, uint32_t(5)); }); });
(void)({ const Value t105023 = P14_50275; ({ const Value t105024[] = {listed({listed({add(a2_50281, Value(9.0)), Value(24.0)}), listed({add(a2_50281, Value(14.0)), Value(38.0)}), listed({add(a2_50281, Value(50.0)), Value(38.0)}), listed({add(a2_50281, Value(55.0)), Value(24.0)})}), ({ const Value t105025 = P14_50275; ({ const Value t105026[] = {G.COPPER2_577}; invoke(t105025, NM(249), SITE(69351), t105026, uint32_t(1)); }); })}; invoke(t105023, NM(245), SITE(69352), t105024, uint32_t(2)); }); });
(void)({ const Value t105027 = P14_50275; ({ const Value t105028[] = {a2_50281, Value(0.0), Value(w_50284), Value(b_50285), wall4_50286}; invoke(t105027, NM(82), SITE(69353), t105028, uint32_t(5)); }); });
(void)({ const Value t105029 = P14_50275; ({ const Value t105030[] = {listed({listed({a2_50281, Value(0.0)}), listed({a2_50281, Value(b_50285)}), listed({add(a2_50281, Value(w_50284)), Value(b_50285)}), listed({add(a2_50281, Value(w_50284)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_50283) * 0.05)))}; invoke(t105029, NM(252), SITE(69354), t105030, uint32_t(3)); }); });
if (equal(k_50283, Value(2.0))) {
{
(void)({ const Value t105031 = P14_50275; ({ const Value t105032[] = {listed({listed({Value((num(a2_50281) - 1.0)), Value(b_50285)}), listed({add(a2_50281, Value(2.0)), Value((b_50285 + 8.0))}), listed({add(a2_50281, Value(2.0)), Value((b_50285 + 16.0))}), listed({a2_50281, Value((b_50285 + 18.0))}), listed({add(a2_50281, Value(3.0)), Value((b_50285 + 27.0))}), listed({add(a2_50281, Value(5.2)), Value((b_50285 + 30.0))}), listed({add(a2_50281, Value((w_50284 / 2.0))), h4_50282}), listed({add(a2_50281, Value(7.8)), Value((b_50285 + 30.0))}), listed({add(a2_50281, Value(10.0)), Value((b_50285 + 27.0))}), listed({add(a2_50281, Value(13.0)), Value((b_50285 + 18.0))}), listed({add(a2_50281, Value(11.0)), Value((b_50285 + 16.0))}), listed({add(a2_50281, Value(11.0)), Value((b_50285 + 8.0))}), listed({add(a2_50281, Value(14.0)), Value(b_50285)})}), G.COPPER2_577}; invoke(t105031, NM(245), SITE(69355), t105032, uint32_t(2)); }); });
}
} else {
if (equal(k_50283, Value(3.0))) {
{
(void)({ const Value t105033 = P14_50275; ({ const Value t105034[] = {listed({listed({Value((num(a2_50281) - 1.0)), Value(b_50285)}), listed({Value((num(a2_50281) - 1.4)), Value((b_50285 + 5.0))}), listed({add(a2_50281, Value(2.0)), Value((b_50285 + 12.0))}), listed({add(a2_50281, Value(3.6)), Value((b_50285 + 13.0))}), listed({add(a2_50281, Value(3.6)), Value((b_50285 + 20.0))}), listed({add(a2_50281, Value(2.6)), Value((b_50285 + 24.0))}), listed({add(a2_50281, Value((w_50284 / 2.0))), h4_50282}), listed({add(a2_50281, Value(10.4)), Value((b_50285 + 24.0))}), listed({add(a2_50281, Value(9.4)), Value((b_50285 + 20.0))}), listed({add(a2_50281, Value(9.4)), Value((b_50285 + 13.0))}), listed({add(a2_50281, Value(11.0)), Value((b_50285 + 12.0))}), listed({add(a2_50281, Value(14.4)), Value((b_50285 + 5.0))}), listed({add(a2_50281, Value(14.0)), Value(b_50285)})}), G.COPPER2_577}; invoke(t105033, NM(245), SITE(69356), t105034, uint32_t(2)); }); });
}
} else {
(void)({ const Value t105035 = P14_50275; ({ const Value t105036[] = {listed({listed({Value((num(a2_50281) - 0.8)), Value(b_50285)}), listed({add(a2_50281, Value((w_50284 / 2.0))), h4_50282}), listed({add(add(a2_50281, Value(w_50284)), Value(0.8)), Value(b_50285)})}), (truthy(k_50283) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_577)}; invoke(t105035, NM(245), SITE(69357), t105036, uint32_t(2)); }); });
}
}
(void)({ const Value t105037 = P14_50275; ({ const Value t105038[] = {add(a2_50281, Value((w_50284 / 2.0))), Value((b_50285 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t105037, NM(231), SITE(69358), t105038, uint32_t(5)); }); });
return undefined;
}
// fairycastle 15705
Value w7435(const Call& c) { Globals& G = *now_; (void)c;     Value K_50380 = c[0]; Value i_50381 = c[1]; Value T4_50382 = c[2]; 
Value B12_50383 = f126(K_50380, T4_50382, made(SHAPE(807), {Value(1.25)}));
(void)({ const Value t105341[] = {K_50380, B12_50383, Value(190.0), Value(44.0), get(i_50381, NM(106), SITE(69549))}; call(G.skirt_578, undefined, t105341, uint32_t(5)); });
Value P14_50384 = f126(K_50380, T4_50382, made(SHAPE(1273), {Value(1.25), Value(44.0), Value((less(({ const Value t105342 = T4_50382; ({ const Value t105343[] = {Value(1.0)}; invoke(t105342, NM(126), SITE(69550), t105343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_50385 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_50386 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t105344 = P14_50384; ({ const Value t105345[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t105344, NM(245), SITE(69551), t105345, uint32_t(2)); }); });
(void)({ const Value t105346 = P14_50384; ({ const Value t105347[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t105346, NM(250), SITE(69552), t105347, uint32_t(2)); }); });
for (Walk t105348(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t105348.next();) { const Value t105349 = listOf(t105348.now()); Value a2_50393 = element(t105349, 0.0); Value h4_50394 = element(t105349, 1.0);
(void)({ const Value t105350 = P14_50384; ({ const Value t105351[] = {a2_50393, Value((less(a2_50393, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_50394, TX(105), Value(double(i32(num(a2_50393)) & i32(3.0)))}; invoke(t105350, NM(261), SITE(69553), t105351, uint32_t(5)); }); });
}
(void)({ const Value t105352 = P14_50384; ({ const Value t105353[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_50385}; invoke(t105352, NM(82), SITE(69554), t105353, uint32_t(5)); }); });
(void)({ const Value t105354 = P14_50384; ({ const Value t105355[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t105356 = P14_50384; ({ const Value t105357[] = {s2_50386}; invoke(t105356, NM(249), SITE(69555), t105357, uint32_t(1)); }); })}; invoke(t105354, NM(245), SITE(69556), t105355, uint32_t(2)); }); });
(void)({ const Value t105358 = P14_50384; ({ const Value t105359[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_50381, NM(106), SITE(69557)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t105358, NM(254), SITE(69558), t105359, uint32_t(10)); }); });
(void)({ const Value t105360 = P14_50384; ({ const Value t105361[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t105360, NM(82), SITE(69559), t105361, uint32_t(5)); }); });
(void)({ const Value t105362 = P14_50384; ({ const Value t105363[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t105364 = P14_50384; ({ const Value t105365[] = {s2_50386}; invoke(t105364, NM(249), SITE(69560), t105365, uint32_t(1)); }); })}; invoke(t105362, NM(245), SITE(69561), t105363, uint32_t(2)); }); });
(void)f7436((-28.0), 24.0, 8.6, 50.0, 17.0, P14_50384, w_50385, s2_50386);
(void)f7436(24.0, 24.0, 7.0, 31.0, 13.0, P14_50384, w_50385, s2_50386);
(void)f7436((-46.6), 22.0, 4.4, 17.0, 7.0, P14_50384, w_50385, s2_50386);
(void)f7436((-29.0), 22.0, 4.0, 16.0, 7.0, P14_50384, w_50385, s2_50386);
(void)f7436((-3.0), 48.0, 4.0, 17.0, 9.0, P14_50384, w_50385, s2_50386);
(void)({ const Value t105366 = P14_50384; ({ const Value t105367[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_50385}; invoke(t105366, NM(82), SITE(69562), t105367, uint32_t(5)); }); });
(void)({ const Value t105368 = P14_50384; ({ const Value t105369[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t105368, NM(252), SITE(69563), t105369, uint32_t(3)); }); });
return undefined;
}
// function 15936
Value w7451(const Call& c) { (void)c;   const double a2_50533 = num(c.fn->held_()[0]); const double w_50535 = num(c.fn->held_()[1]); const double h4_50534 = num(c.fn->held_()[2]);  Value q2_50539 = c[0]; 
return listed({listed({Value((a2_50533 - (w_50535 * 0.42))), Value(((h4_50534 * num(q2_50539)) / 6.0))}), listed({Value((a2_50533 + (w_50535 * 0.36))), Value((((h4_50534 * num(q2_50539)) / 6.0) + 1.0))})});
}
// function 16029
Value w7456(const Call& c) { (void)c;   const double n3_50581 = num(c.fn->held_()[0]);  Value e_50589 = c[0]; 
return listed({listed({Value(((((-n3_50581) * 3.8) - 1.0) - (num(e_50589) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_50581) * 3.8) - 1.0) - (num(e_50589) * 3.4))), Value(1.2)})});
}
// function 16321
Value w7476(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_50735 = c.fn->held_()[0]; const Value i_50727 = c.fn->held_()[1]; const Value type_50732 = c.fn->held_()[2];   
return ({ const Value t106501[] = {P1_50735, Value(({ double t106504 = Jmod(num(get(i_50727, NM(106), SITE(70242))), 5.0); (t106504 + (truthy(({ const Value t106502 = G.SOUTH_582; ({ const Value t106503[] = {type_50732}; invoke(t106502, NM(277), SITE(70243), t106503, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t106506 = G.BRICKED_581; ({ const Value t106507[] = {type_50732}; invoke(t106506, NM(277), SITE(70245), t106507, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t106505 = G.PALE_580; element(t106505, Jmod(num(get(i_50727, NM(106), SITE(70244))), 3.0)); })), (truthy(({ const Value t106508 = listed({TX(6575), TX(6576)}); ({ const Value t106509[] = {type_50732}; invoke(t106508, NM(277), SITE(70246), t106509, uint32_t(1)); }); })) ? G.SLATE_397 : G.TILE_398)}; call(G.kirk_584, undefined, t106501, uint32_t(4)); });
}
// wet2 17286
Value w7559(const Call& c) { (void)c;     Value K_51246 = c[0]; Value i_51247 = c[1]; Value z_51248 = c[2]; 
Value R3_51249 = ({ const Value t107658 = get(({ Value t107656 = get(K_51246, NM(372), SITE(70921)); element(t107656, get(K_51246, NM(373), SITE(70922))); }), NM(421), SITE(70923)); truthy(t107658) ? t107658 : get(({ Value t107657 = get(K_51246, NM(372), SITE(70924)); element(t107657, get(K_51246, NM(375), SITE(70925))); }), NM(421), SITE(70926)); });
return ({ const Value t107662 = R3_51249; !truthy(t107662) ? t107662 : Value(({ Value t107661 = ({ const Value t107659 = get(K_51246, NM(78), SITE(70927)); ({ const Value t107660[] = {get(i_51247, NM(77), SITE(70928)), z_51248}; invoke(t107659, NM(53), SITE(70929), t107660, uint32_t(2)); }); }); less(t107661, Value((num(get(R3_51249, NM(422), SITE(70930))) - 0.5)), 0); })); });
}
// lookout 18340
Value w7645(const Call& c) { Globals& G = *now_; (void)c;     Value K_51652 = c[0]; Value q2_51653 = c[1]; Value T4_51654 = c[2]; 
Value P14_51655 = f126(K_51652, T4_51654, undefined);
(void)({ const Value t108609 = P14_51655; ({ const Value t108610[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t108609, NM(246), SITE(71554), t108610, uint32_t(3)); }); });
(void)({ const Value t108611 = P14_51655; ({ const Value t108612[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t108611, NM(82), SITE(71555), t108612, uint32_t(5)); }); });
(void)({ const Value t108613 = P14_51655; ({ const Value t108614[] = {({ Arr* t108615 = array(2); t108615->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t108615, ({ const Value t108616 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t108617[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t108616, NM(16), SITE(71556), t108617, uint32_t(1)); }); })); Value{t108615}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t108613, NM(246), SITE(71557), t108614, uint32_t(3)); }); });
(void)({ const Value t108618 = P14_51655; ({ const Value t108619[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t108618, NM(246), SITE(71558), t108619, uint32_t(3)); }); });
if (truthy(({ const Value t108620[] = {K_51652}; call(G.out_642, undefined, t108620, uint32_t(1)); }))) {
{ double e_51657 = 0.0;
for (; (e_51657 < 3.0); (e_51657 = (e_51657 + 1.0))) {
{
const Value t108625 = listOf(({ const Value t108622 = T4_51654; ({ const Value t108623[] = {Value(({ double t108624 = (num(get(q2_51653, NM(77), SITE(71559))) - 2.0); (t108624 + (e_51657 * 1.7)); }))}; invoke(t108622, NM(53), SITE(71560), t108623, uint32_t(1)); }); })); Value x_51658 = element(t108625, 0.0); Value y_51659 = element(t108625, 1.0);
(void)({ const Value t108626 = K_51652; ({ const Value t108627[] = {get(P14_51655, NM(128), SITE(71561)), x_51658, Value((num(y_51659) - (2.9 * num(get(T4_51654, NM(235), SITE(71562)))))), get(T4_51654, NM(235), SITE(71563)), ({ Obj* t108628 = object(8); copyInto(t108628, ({ const Value t108629 = K_51652; ({ const Value t108630[] = {({ Value t108631 = get(q2_51653, NM(110), SITE(71564)); add(t108631, Value(e_51657)); })}; invoke(t108629, NM(353), SITE(71565), t108630, uint32_t(1)); }); })); t108628->put(NM(130), ({ const Value t108632 = T4_51654; ({ const Value t108633[] = {({ Value t108634 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t108634, e_51657); })}; invoke(t108632, NM(161), SITE(71566), t108633, uint32_t(1)); }); })); t108628->put(NM(131), ({ const Value t108635 = T4_51654; ({ const Value t108636[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t108635, NM(161), SITE(71567), t108636, uint32_t(1)); }); })); t108628->put(NM(133), ({ const Value t108637 = T4_51654; ({ const Value t108638[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t108637, NM(161), SITE(71568), t108638, uint32_t(1)); }); })); t108628->put(NM(57), ((e_51657 == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t108628->put(NM(114), Value((truthy(double(i32(e_51657) & i32(1.0))) ? 1.0 : (-1.0)))); t108628->put(NM(48), get(T4_51654, NM(239), SITE(71569))); t108628->put(NM(123), get(K_51652, NM(123), SITE(71570))); Value{t108628}; })}; invoke(t108626, NM(1486), SITE(71571), t108627, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t108639 = P14_51655; ({ const Value t108640[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t108639, NM(82), SITE(71572), t108640, uint32_t(5)); }); });
(void)({ const Value t108641 = P14_51655; ({ const Value t108642[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_51655, NM(239), SITE(71573)), Value(1.0)}; invoke(t108641, NM(246), SITE(71574), t108642, uint32_t(3)); }); });
return undefined;
}
// function 18344
Value w7646(const Call& c) { (void)c;     Value a2_51656 = c[0]; 
return listed({listed({a2_51656, Value(2.9)}), listed({a2_51656, Value(3.9)})});
}
// function 21810
Value w7841(const Call& c) { (void)c;   const double u_52425 = num(c.fn->held_()[0]);  Value o2_52433 = c[0]; 
(void)({ const double t110639 = Jmax(num(get(o2_52433, NM(596), SITE(73336))), u_52425); set(o2_52433, NM(596), Value(t110639), SITE(73337)); t110639; });
return undefined;
}
// others 22393
Value w7893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52696 = c[0]; Value W8_52697 = c[1]; Value but_52698 = c[2]; 
Value T4_52699 = get(self, NM(830), SITE(73993)); Value out10_52700 = Value(array());
for (Walk t111270(get(T4_52699, NM(183), SITE(73994))); t111270.next();) { Value q2_52701 = t111270.now();
{
if ((equal(q2_52701, o_52696) || equal(q2_52701, but_52698))) {
continue;
}
double d_52702 = ({ Value t111271 = get(q2_52701, NM(77), SITE(73995)); (num(t111271) - num(get(o_52696, NM(77), SITE(73996)))); });
if ((std::fabs(d_52702) > (40.0 + (num(({ Value t111272 = get(q2_52701, NM(167), SITE(73997)); add(t111272, get(o_52696, NM(167), SITE(73998))); })) * num(W8_52697))))) {
continue;
}
Value m3_52703 = ({ const Value t111273 = self; ({ const Value t111274[] = {o_52696, q2_52701, W8_52697}; invoke(t111273, NM(92), SITE(73999), t111274, uint32_t(3)); }); });
if (!truthy(m3_52703)) {
continue;
}
if (((({ Value t111275 = get(q2_52701, NM(114), SITE(74000)); equal(t111275, get(o_52696, NM(114), SITE(74001))); }) && !truthy(get(q2_52701, NM(523), SITE(74002)))) && less(element(m3_52703, 0.0), Value(0.0), 1))) {
{
double u_52707 = std::fabs(({ Value t111276 = get(q2_52701, NM(167), SITE(74003)); (num(t111276) - num(get(o_52696, NM(167), SITE(74004)))); }));
if (less(element(m3_52703, 0.0), Value((0.7 + (u_52707 / 9.0))), 1)) {
continue;
}
}
}
Value h4_52704 = ({ const Value t111277[] = {q2_52701}; call(G.halfOf_800, undefined, t111277, uint32_t(1)); }); Value z0_52705 = ({ const Value t111280 = get(q2_52701, NM(242), SITE(74005)); !t111280.none() ? t111280 : ({ const Value t111278 = get(T4_52699, NM(4), SITE(74006)); ({ const Value t111279[] = {get(q2_52701, NM(77), SITE(74007)), get(q2_52701, NM(53), SITE(74008)), get(q2_52701, NM(114), SITE(74009))}; invoke(t111278, NM(108), SITE(74010), t111279, uint32_t(3)); }); }); }); Value z1_52706 = ({ const Value t111285 = get(q2_52701, NM(242), SITE(74011)); !t111285.none() ? t111285 : (truthy(({ const Value t111284 = get(q2_52701, NM(523), SITE(74017)); truthy(t111284) ? t111284 : Value(({ Value t111283 = get(q2_52701, NM(504), SITE(74018)); equal(t111283, ({ 0.0; undefined; })); })); })) ? z0_52705 : ({ const Value t111281 = get(T4_52699, NM(4), SITE(74012)); ({ const Value t111282[] = {get(q2_52701, NM(77), SITE(74013)), get(q2_52701, NM(504), SITE(74014)), get(q2_52701, NM(114), SITE(74015))}; invoke(t111281, NM(108), SITE(74016), t111282, uint32_t(3)); }); })); });
(void)({ const Value t111286 = out10_52700; ({ const Value t111287[] = {made(SHAPE(1338), {q2_52701, Value((Jmin(num(z0_52705), num(z1_52706)) - num(h4_52704))), add(Value(Jmax(num(z0_52705), num(z1_52706))), h4_52704), element(m3_52703, 0.0), element(m3_52703, 1.0)})}; invoke(t111286, NM(2), SITE(74019), t111287, uint32_t(1)); }); });
}
}
return out10_52700;
}
// lane 22592
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(135), SITE(74252)), null) ? get(self, NM(183), SITE(74247)) : ({ Value t111577 = ({ const Value t111576 = ({ Value t111574; t111574 = ({ const Value t111575 = get(self, NM(554), SITE(74248)); if (t111575.none()) goto L111573; get(t111575, NM(115), SITE(74249)); }); L111573: t111574; }); !t111576.none() ? t111576 : get(self, NM(115), SITE(74250)); }); add(t111577, get(self, NM(135), SITE(74251))); }));
}
// function 23775
Value w8013(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_53418 = c[0]; 
return Value((((((less(get(o_53418, NM(114), SITE(76191)), Value(0.0), 1) && !truthy(get(o_53418, NM(523), SITE(76192)))) && less(get(o_53418, NM(53), SITE(76193)), Value(0.6), 0)) && ({ Value t113381 = get(o_53418, NM(77), SITE(76194)); less(t113381, get(self, NM(77), SITE(76195)), 1); })) && ({ Value t113382 = get(self, NM(167), SITE(76196)); less(t113382, add(get(o_53418, NM(167), SITE(76197)), Value(0.5)), 1); })) && (({ double t113385 = ({ Value t113383 = get(o_53418, NM(77), SITE(76198)); (num(t113383) - num(get(self, NM(77), SITE(76199)))); }); (t113385 / ({ Value t113384 = get(self, NM(167), SITE(76200)); (num(t113384) - num(get(o_53418, NM(167), SITE(76201)))); })); }) < 9.0)));
}
// mix4 24837
Value w8038(const Call& c) { (void)c;     Value a2_53722 = c[0]; Value b_53723 = c[1]; Value u_53724 = c[2]; 
return add(a2_53722, Value(((num(b_53723) - num(a2_53722)) * num(u_53724))));
}
// blend3 26001
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53906 = c[0]; Value b_53907 = c[1]; Value k_53908 = c[2]; 
Value l_53909 = ({ const Value t114852 = G.MIX_881; ({ const Value t114853[] = {a2_53906}; invoke(t114852, NM(176), SITE(77710), t114853, uint32_t(1)); }); });
if (!truthy(l_53909)) {
{
if (less(get(G.MIX_881, NM(177), SITE(77711)), Value(500.0), 1)) {
(void)({ const Value t114854 = G.MIX_881; invoke(t114854, NM(178), SITE(77712), nullptr, uint32_t(0)); });
}
(void)({ const Value t114855 = G.MIX_881; ({ const Value t114856[] = {a2_53906, (l_53909 = construct(global(NM(396), SITE(77713)), nullptr, uint32_t(0)))}; invoke(t114855, NM(179), SITE(77714), t114856, uint32_t(2)); }); });
}
}
Value e_53910 = add(b_53907, Value(double(i32((num(k_53908) * 1000.0)) | i32(0.0)))); Value r_53911 = ({ const Value t114857 = l_53909; ({ const Value t114858[] = {e_53910}; invoke(t114857, NM(176), SITE(77715), t114858, uint32_t(1)); }); });
if (truthy(r_53911)) {
return r_53911;
}
Value p_53912 = ({ const Value t114859[] = {a2_53906}; call(G.rgb3_880, undefined, t114859, uint32_t(1)); }); Value q2_53913 = ({ const Value t114860[] = {b_53907}; call(G.rgb3_880, undefined, t114860, uint32_t(1)); }); Value s2_53914 = glue({TX(2404), ({ const Value t114863 = ({ const Value t114861 = p_53912; ({ const Value t114862[] = {Value(function(w8174, "", 2, {q2_53913, k_53908}, 2))}; invoke(t114861, NM(16), SITE(77716), t114862, uint32_t(1)); }); }); invoke(t114863, NM(17), SITE(77717), nullptr, uint32_t(0)); }), TX(21)});
if (less(get(l_53909, NM(177), SITE(77718)), Value(90.0), 1)) {
(void)({ const Value t114864 = l_53909; invoke(t114864, NM(178), SITE(77719), nullptr, uint32_t(0)); });
}
(void)({ const Value t114865 = l_53909; ({ const Value t114866[] = {e_53910, s2_53914}; invoke(t114865, NM(179), SITE(77720), t114866, uint32_t(2)); }); });
return s2_53914;
}
// function 26191
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value __53997 = c[0]; Value i_53998 = c[1]; 
double x_53999 = ({ double t114993 = ((-0.56) + ((0.94 * ({ double t114991 = Jmod(num(i_53998), 10.0); (t114991 + (0.5 * double(i32(num(({ const Value t114990[] = {Value((num(i_53998) / 10.0))}; call(G.floor_876, undefined, t114990, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t114993 + (0.02 * num(({ const Value t114992[] = {Value(3.0), i_53998}; call(G.hash_226, undefined, t114992, uint32_t(2)); })))); }); double y_54000 = ({ double t114996 = (0.92 - (0.085 * num(({ const Value t114994[] = {Value((num(i_53998) / 10.0))}; call(G.floor_876, undefined, t114994, uint32_t(1)); })))); (t114996 + (0.02 * num(({ const Value t114995[] = {Value(4.0), i_53998}; call(G.hash_226, undefined, t114995, uint32_t(2)); })))); }); double r_54001 = (0.013 + (0.006 * num(({ const Value t114997[] = {Value(8.0), i_53998}; call(G.hash_226, undefined, t114997, uint32_t(2)); }))));
return glue({TX(1643), Value((x_53999 - r_54001)), TX(197), Value(y_54000), TX(1433), Value(r_54001), TX(197), Value(r_54001), TX(2595), Value((2.0 * r_54001)), TX(6693), Value(r_54001), TX(197), Value(r_54001), TX(2595), Value(((-2.0) * r_54001)), TX(6694)});
}
// between 27892
Value w8197(const Call& c) { (void)c;     Value a2_54045 = c[0]; Value b_54046 = c[1]; Value k_54047 = c[2]; 
return (less(k_54047, Value(0.0), 2) ? a2_54045 : (less(k_54047, Value(1.0), 3) ? b_54046 : ({ const Value t115057 = a2_54045; ({ const Value t115058[] = {Value(function(w8198, "", 2, {b_54046, k_54047}, 2))}; invoke(t115057, NM(16), SITE(77804), t115058, uint32_t(1)); }); })));
}
// macaqueWalk 28665
Value w8213(const Call& c) { (void)c;      
return Value(0.4);
}
// bring 30572
Value w8387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t116828 = c[0]; if (t116828.undef()) t116828 = Value(object()); Value o_54714 = t116828; 
Value i_54715 = get(self, NM(110), SITE(79129)); bool rest5_54716 = equal(({ Value t116830; t116830 = ({ const Value t116831 = i_54715; if (t116831.none()) goto L116829; get(t116831, NM(56), SITE(79130)); }); L116829: t116830; }), TX(41)); Value lane3_54717 = (rest5_54716 ? TX(1108) : ({ const Value t116832 = get(o_54714, NM(519), SITE(79131)); truthy(t116832) ? t116832 : TX(1108); })); Value land_54718 = get(get(get(self, NM(4), SITE(79132)), NM(78), SITE(79133)), NM(586), SITE(79134));
if ((!truthy(i_54715) || less(lengthOf(get(self, NM(183), SITE(79135)), SITE(79136)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t116838 = equal(lane3_54717, TX(932)); !t116838 ? Value(t116838) : ({ const Value t116837 = ({ const Value t116833 = get(self, NM(183), SITE(79137)); ({ const Value t116834[] = {Value(function(w8388, "", 1, {}, 2))}; invoke(t116833, NM(55), SITE(79138), t116834, uint32_t(1)); }); }); truthy(t116837) ? t116837 : Value(less(lengthOf(({ const Value t116835 = get(self, NM(183), SITE(79139)); ({ const Value t116836[] = {Value(function(w8389, "", 1, {i_54715}, 2))}; invoke(t116835, NM(52), SITE(79140), t116836, uint32_t(1)); }); }), SITE(79141)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_54719 = ({ const Value t116851 = get(o_54714, NM(135), SITE(79142)); truthy(t116851) ? t116851 : element(({ const Value t116839[] = {({ const Value t116848 = ({ const Value t116847 = ({ const Value t116846 = ({ const Value t116845 = ({ Value t116841; t116841 = ({ const Value t116842 = get(get(self, NM(4), SITE(79143)), NM(78), SITE(79144)); const Value t116843 = get(t116842, NM(886), SITE(79145)); if (t116843.none()) goto L116840; ({ const Value t116844[] = {get(self, NM(4), SITE(79146)), get(i_54715, NM(77), SITE(79147))}; call(t116843, t116842, t116844, uint32_t(2)); }); }); L116840: t116841; }); !truthy(t116845) ? t116845 : get(land_54718, NM(1707), SITE(79148)); }); truthy(t116846) ? t116846 : get(land_54718, NM(1399), SITE(79149)); }); truthy(t116847) ? t116847 : G.KINDS4_1074; }); ({ const Value t116849[] = {Value(function(w8390, "", 1, {}, 2))}; invoke(t116848, NM(52), SITE(79150), t116849, uint32_t(1)); }); }), ({ const Value t116850 = self; invoke(t116850, NM(126), SITE(79151), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116839, uint32_t(2)); }), 0.0); }); Value len2_54720 = get(f470(k_54719, undefined), NM(58), SITE(79152)); Value p_54721 = (equal(lane3_54717, TX(932)) ? made(SHAPE(1426), {Value((-1.0)), ({ Value t116853 = get(i_54715, NM(77), SITE(79153)); add(t116853, ({ const Value t116852 = get(o_54714, NM(7), SITE(79154)); !t116852.none() ? t116852 : Value((-3.0)); })); })}) : (truthy(get(o_54714, NM(499), SITE(79158))) ? ({ const Value t116858 = ({ const Value t116854 = self; ({ const Value t116855[] = {lane3_54717, len2_54720, Value(false)}; invoke(t116854, NM(2825), SITE(79155), t116855, uint32_t(3)); }); }); truthy(t116858) ? t116858 : ({ const Value t116856 = self; ({ const Value t116857[] = {lane3_54717, len2_54720, Value(true)}; invoke(t116856, NM(2825), SITE(79156), t116857, uint32_t(3)); }); }); }) : ({ const Value t116859 = self; ({ const Value t116860[] = {lane3_54717, len2_54720}; invoke(t116859, NM(2825), SITE(79157), t116860, uint32_t(2)); }); })));
if (!truthy(p_54721)) {
return null;
}
Value c2_54722 = get(land_54718, NM(267), SITE(79159)); Value g_54723 = made(SHAPE(1427), {lane3_54717, (rest5_54716 ? TX(16) : element(G.HOME_1077, lane3_54717)), element(G.YARD_1002, (rest5_54716 ? TX(16) : lane3_54717)), Value(0.0), get(p_54721, NM(883), SITE(79160)), k_54719, TX(2), Value(1.0), len2_54720, get(p_54721, NM(914), SITE(79161)), Value(({ double t116862 = ({ Value t116861 = get(i_54715, NM(77), SITE(79162)); (num(t116861) - num(get(G.STOP_674, NM(100), SITE(79163)))); }); (t116862 - (truthy(get(o_54714, NM(949), SITE(79164))) ? 20.0 : 60.0)); })), Value((truthy(get(o_54714, NM(949), SITE(79165))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t116865 = get(o_54714, NM(267), SITE(79166)); truthy(t116865) ? t116865 : element(c2_54722, double(i32(({ Value t116864 = ({ const Value t116863 = self; invoke(t116863, NM(126), SITE(79167), nullptr, uint32_t(0)); }); (num(t116864) * num(lengthOf(c2_54722, SITE(79168)))); })) | i32(0.0))); }), ({ const Value t116866 = get(o_54714, NM(934), SITE(79169)); truthy(t116866) ? t116866 : TX(2413); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116867 = self; invoke(t116867, NM(126), SITE(79170), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_54714, NM(499), SITE(79171)))), Value(1000000000.0), Value(!!truthy(get(o_54714, NM(949), SITE(79172))))});
(void)({ const Value t116868 = get(g_54723, NM(447), SITE(79173)); set(g_54723, NM(504), t116868, SITE(79174)); t116868; });
Value L3_54724 = (equal(Value(kindOf(get(land_54718, NM(1437), SITE(79178)))), TX(111)) ? ({ const Value t116869 = land_54718; ({ const Value t116870[] = {k_54719, ({ const Value t116871 = get(self, NM(939), SITE(79175)); truthy(t116871) ? t116871 : made(SHAPE(396), {Value(0.0)}); })}; invoke(t116869, NM(1437), SITE(79176), t116870, uint32_t(2)); }); }) : ({ Value t116873; t116873 = ({ const Value t116874 = get(land_54718, NM(1437), SITE(79177)); if (t116874.none()) goto L116872; element(t116874, k_54719); }); L116872: t116873; }));
if (truthy(({ const Value t116877 = L3_54724; !truthy(t116877) ? t116877 : Value(({ Value t116876 = ({ const Value t116875 = self; invoke(t116875, NM(126), SITE(79179), nullptr, uint32_t(0)); }); less(t116876, element(L3_54724, 1.0), 0); })); }))) {
(void)({ const Value t116880 = element(({ const Value t116878[] = {element(L3_54724, 0.0), ({ const Value t116879 = self; invoke(t116879, NM(126), SITE(79180), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116878, uint32_t(2)); }), 0.0); set(g_54723, NM(570), t116880, SITE(79181)); t116880; });
}
for (Walk t116881(get(self, NM(183), SITE(79182))); t116881.next();) { Value q2_54728 = t116881.now();
if (({ double t116884 = std::fabs(({ Value t116882 = get(q2_54728, NM(77), SITE(79183)); (num(t116882) - num(get(g_54723, NM(77), SITE(79184)))); })); (t116884 < ((num(({ Value t116883 = get(q2_54728, NM(58), SITE(79185)); add(t116883, get(g_54723, NM(58), SITE(79186))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t116885 = get(self, NM(183), SITE(79187)); ({ const Value t116886[] = {g_54723}; invoke(t116885, NM(2), SITE(79188), t116886, uint32_t(1)); }); });
return g_54723;
}
// function 31419
Value w8454(const Call& c) { (void)c;     Value a2_54978 = c[0]; 
return ({ const Value t117931 = a2_54978; ({ const Value t117932[] = {Value(1.0)}; invoke(t117931, NM(924), SITE(80147), t117932, uint32_t(1)); }); });
}
// breed 35024
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55046 = c[0]; 
return ({ const Value t118136 = S37_55046; ({ const Value t118137[] = {({ const Value t118139 = ({ Value t118138 = G.DOGS2_1128; element(t118138, get(get(S37_55046, NM(939), SITE(80303)), NM(78), SITE(80304))); }); truthy(t118139) ? t118139 : get(G.DOGS2_1128, NM(536), SITE(80305)); })}; invoke(t118136, NM(919), SITE(80306), t118137, uint32_t(1)); }); });
}
// function 36023
static Sleeper g8539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55220 = c[0]; 
Value a2_55221 = ({ const Value t119507 = S37_55220; ({ const Value t119508[] = {({ const Value t119509 = S37_55220; ({ const Value t119510[] = {TX(718), TX(672), TX(886)}; invoke(t119509, NM(919), SITE(81278), t119510, uint32_t(3)); }); }), TX(12)}; invoke(t119507, NM(920), SITE(81279), t119508, uint32_t(2)); }); });
(void)({ const Value t119511 = TX(6741); set(a2_55221, NM(147), t119511, SITE(81280)); t119511; });
Value c2_55222 = ({ const Value t119512 = S37_55220; ({ const Value t119513[] = {TX(1229), add(get(S37_55220, NM(7), SITE(81281)), Value(0.9)), get(S37_55220, NM(108), SITE(81282))}; invoke(t119512, NM(927), SITE(81283), t119513, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119514 = a2_55221; ({ const Value t119515[] = {get(S37_55220, NM(7), SITE(81284)), get(S37_55220, NM(108), SITE(81285))}; invoke(t119514, NM(918), SITE(81286), t119515, uint32_t(2)); }); })});
(void)({ const double t119516 = 1.0; set(a2_55221, NM(114), Value(t119516), SITE(81287)); t119516; });
{ double i_55223 = 0.0;
for (; (i_55223 < 6.0); (i_55223 = (i_55223 + 1.0))) {
{
(void)(co_await Each{({ const Value t119518 = a2_55221; ({ const Value t119519[] = {TX(816), ({ const Value t119520 = S37_55220; ({ const Value t119521[] = {Value(3.0), Value(7.0)}; invoke(t119520, NM(115), SITE(81288), t119521, uint32_t(2)); }); })}; invoke(t119518, NM(922), SITE(81289), t119519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119522 = a2_55221; ({ const Value t119523[] = {({ const Value t119524 = S37_55220; ({ const Value t119525[] = {TX(60), TX(59), TX(762), TX(674)}; invoke(t119524, NM(919), SITE(81290), t119525, uint32_t(4)); }); }), ({ const Value t119526 = S37_55220; ({ const Value t119527[] = {Value(2.0), Value(5.0)}; invoke(t119526, NM(115), SITE(81291), t119527, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119522, NM(922), SITE(81292), t119523, uint32_t(3)); }); })});
}
} }
(void)({ const bool t119528 = true; set(c2_55222, NM(928), Value(t119528), SITE(81293)); t119528; });
(void)(co_await Each{({ const Value t119529 = a2_55221; ({ const Value t119530[] = {TX(792), Value(2.0)}; invoke(t119529, NM(922), SITE(81294), t119530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119531 = a2_55221; ({ const Value t119532[] = {Value(1.0)}; invoke(t119531, NM(924), SITE(81295), t119532, uint32_t(1)); }); })});
co_return undefined;
}
Value w8539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// still 37158
Value w8597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120403 = ({ 0.0; undefined; }); set(self, NM(111), t120403, SITE(81949)); t120403; });
(void)({ const bool t120404 = false; set(self, NM(336), Value(t120404), SITE(81950)); t120404; });
(void)({ const Value t120405 = null; set(self, NM(983), t120405, SITE(81951)); t120405; });
return undefined;
}
// view 37318
Value w8609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82110)), NM(322), SITE(82111));
}
// me 37324
Value w8611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82114)), NM(846), SITE(82115));
}
// who 37338
Value w8615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t120596 = c[0]; if (t120596.undef()) t120596 = TX(684); Value kind3_55472 = t120596; Value t120597 = c[1]; if (t120597.undef()) t120597 = Value(object()); Value o_55473 = t120597; 
Value N8_55474 = get(self, NM(939), SITE(82123)); Value P14_55475 = ({ Obj* t120598 = object(2); copyInto(t120598, G.CLOTH2_1171); copyInto(t120598, get(get(get(get(self, NM(873), SITE(82124)), NM(4), SITE(82125)), NM(78), SITE(82126)), NM(129), SITE(82127))); Value{t120598}; }); Value L3_55476 = get(N8_55474, NM(78), SITE(82128)); Value q2_55477 = Value(function(w8616, "q2", 1, {self}, 2)); bool warm15_55478 = less(get(N8_55474, NM(104), SITE(82129)), Value(21.0), 1); bool cold3_55479 = less(get(N8_55474, NM(104), SITE(82130)), Value(8.0), 0);
if (equal(kind3_55472, TX(684))) {
(void)(kind3_55472 = ({ const Value t120599 = self; ({ const Value t120600[] = {TX(672), TX(672), TX(886), TX(886), TX(39), TX(671), TX(718)}; invoke(t120599, NM(919), SITE(82131), t120600, uint32_t(7)); }); }));
}
Value she_55480 = ({ const Value t120604 = ({ const Value t120603 = ({ const Value t120601 = regex(TX(6753), ""); ({ const Value t120602[] = {kind3_55472}; invoke(t120601, NM(210), SITE(82132), t120602, uint32_t(1)); }); }); !truthy(t120603) ? t120603 : Value(!equal(kind3_55472, TX(679))); }); !truthy(t120604) ? t120604 : Value(!equal(kind3_55472, TX(759))); }); Value old3_55481 = ({ const Value t120605 = kind3_55472; ({ const Value t120606[] = {TX(39)}; invoke(t120605, NM(354), SITE(82133), t120606, uint32_t(1)); }); }); bool kid3_55482 = ((equal(kind3_55472, TX(944)) || equal(kind3_55472, TX(721))) || equal(kind3_55472, TX(1121)));
Value a2_55483 = made(SHAPE(1442), {({ const Value t120607[] = {(truthy(({ const bool t120612 = kid3_55482; t120612 ? Value(t120612) : ({ const bool t120611 = equal(L3_55476, TX(33)); !t120611 ? Value(t120611) : ({ const Value t120609 = self; ({ const Value t120610[] = {Value(0.5)}; invoke(t120609, NM(221), SITE(82136), t120610, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1172 : ({ const Value t120608 = get(P14_55475, NM(137), SITE(82134)); truthy(t120608) ? t120608 : get(G.CLOTH2_1171, NM(137), SITE(82135)); }))}; call(q2_55477, undefined, t120607, uint32_t(1)); }), ({ const Value t120613[] = {({ const Value t120614 = get(P14_55475, NM(131), SITE(82137)); truthy(t120614) ? t120614 : get(G.CLOTH2_1171, NM(131), SITE(82138)); })}; call(q2_55477, undefined, t120613, uint32_t(1)); }), (truthy(old3_55481) ? ({ const Value t120615 = self; ({ const Value t120616[] = {TX(63), TX(6754), TX(6755)}; invoke(t120615, NM(919), SITE(82139), t120616, uint32_t(3)); }); }) : ({ const Value t120617[] = {({ const Value t120618 = get(P14_55475, NM(132), SITE(82140)); truthy(t120618) ? t120618 : get(G.CLOTH2_1171, NM(132), SITE(82141)); })}; call(q2_55477, undefined, t120617, uint32_t(1)); })), ({ const Value t120619[] = {({ const Value t120620 = get(P14_55475, NM(133), SITE(82142)); truthy(t120620) ? t120620 : get(G.CLOTH2_1171, NM(133), SITE(82143)); })}; call(q2_55477, undefined, t120619, uint32_t(1)); }), ({ const Value t120621 = self; ({ const Value t120622[] = {TX(64), TX(65), TX(66)}; invoke(t120621, NM(919), SITE(82144), t120622, uint32_t(3)); }); })});
if ((warm15_55478 && !truthy(old3_55481))) {
{
(void)({ const double t120623 = 1.0; set(a2_55483, NM(140), Value(t120623), SITE(82145)); t120623; });
if (truthy(({ const Value t120624 = self; ({ const Value t120625[] = {Value((equal(L3_55476, TX(33)) ? 0.75 : ((equal(L3_55476, TX(35)) || equal(L3_55476, TX(42))) ? 0.45 : 0.3)))}; invoke(t120624, NM(221), SITE(82146), t120625, uint32_t(1)); }); }))) {
(void)({ const double t120626 = 1.0; set(a2_55483, NM(141), Value(t120626), SITE(82147)); t120626; });
}
}
}
if (cold3_55479) {
{
if (truthy(({ const Value t120627 = self; ({ const Value t120628[] = {Value(0.6)}; invoke(t120627, NM(221), SITE(82148), t120628, uint32_t(1)); }); }))) {
{
(void)({ const double t120629 = 3.0; set(a2_55483, NM(143), Value(t120629), SITE(82149)); t120629; });
(void)({ const Value t120631 = ({ const Value t120630[] = {G.BRIGHT2_1172}; call(q2_55477, undefined, t120630, uint32_t(1)); }); set(a2_55483, NM(144), t120631, SITE(82150)); t120631; });
}
}
(void)({ const double t120632 = 0.25; set(a2_55483, NM(142), Value(t120632), SITE(82151)); t120632; });
}
}
if (truthy(she_55480)) {
{
(void)({ const double t120635 = 1.0; put(a2_55483, ({ const Value t120633 = self; ({ const Value t120634[] = {TX(67), TX(160), TX(69), TX(67)}; invoke(t120633, NM(919), SITE(82152), t120634, uint32_t(4)); }); }), Value(t120635)); t120635; });
if (truthy(({ const Value t120636 = self; ({ const Value t120637[] = {Value((equal(L3_55476, TX(53)) ? 0.7 : 0.35))}; invoke(t120636, NM(221), SITE(82153), t120637, uint32_t(1)); }); }))) {
{
(void)({ const Value t120640 = ({ const Value t120638 = self; ({ const Value t120639[] = {Value(0.55), Value(1.05)}; invoke(t120638, NM(115), SITE(82154), t120639, uint32_t(2)); }); }); set(a2_55483, NM(138), t120640, SITE(82155)); t120640; });
(void)({ const double t120641 = 0.0; set(a2_55483, NM(141), Value(t120641), SITE(82156)); t120641; });
(void)({ const Value t120644 = ({ const Value t120642[] = {((equal(L3_55476, TX(53)) || warm15_55478) ? G.BRIGHT2_1172 : ({ const Value t120643 = get(P14_55475, NM(131), SITE(82157)); truthy(t120643) ? t120643 : get(G.CLOTH2_1171, NM(131), SITE(82158)); }))}; call(q2_55477, undefined, t120642, uint32_t(1)); }); set(a2_55483, NM(131), t120644, SITE(82159)); t120644; });
}
}
}
} else {
{
if (truthy(({ const Value t120648 = ({ const Value t120647 = ({ const Value t120645 = self; ({ const Value t120646[] = {Value(0.22)}; invoke(t120645, NM(221), SITE(82160), t120646, uint32_t(1)); }); }); !truthy(t120647) ? t120647 : Value(!kid3_55482); }); !truthy(t120648) ? t120648 : Value(!equal(kind3_55472, TX(718))); }))) {
(void)({ const double t120649 = 1.0; set(a2_55483, NM(139), Value(t120649), SITE(82161)); t120649; });
}
if (truthy(({ const Value t120652 = ({ const Value t120650 = self; ({ const Value t120651[] = {Value((truthy(old3_55481) ? 0.5 : 0.12))}; invoke(t120650, NM(221), SITE(82162), t120651, uint32_t(1)); }); }); !truthy(t120652) ? t120652 : Value(!kid3_55482); }))) {
(void)({ const double t120653 = 1.0; set(a2_55483, NM(666), Value(t120653), SITE(82163)); t120653; });
}
if (truthy(({ const Value t120656 = ({ const Value t120654 = self; ({ const Value t120655[] = {Value(0.18)}; invoke(t120654, NM(221), SITE(82164), t120655, uint32_t(1)); }); }); !truthy(t120656) ? t120656 : Value(!kid3_55482); }))) {
(void)({ const Value t120659 = ({ const Value t120657 = self; ({ const Value t120658[] = {Value(0.4), Value(1.0)}; invoke(t120657, NM(115), SITE(82165), t120658, uint32_t(2)); }); }); set(a2_55483, NM(142), t120659, SITE(82166)); t120659; });
}
}
}
if (kid3_55482) {
(void)({ const Value t120662 = (equal(kind3_55472, TX(1121)) ? Value(0.5) : ({ const Value t120660 = self; ({ const Value t120661[] = {Value(0.6), Value(0.76)}; invoke(t120660, NM(115), SITE(82167), t120661, uint32_t(2)); }); })); set(a2_55483, NM(135), t120662, SITE(82168)); t120662; });
} else {
if (equal(kind3_55472, TX(718))) {
(void)({ const double t120663 = 0.93; set(a2_55483, NM(135), Value(t120663), SITE(82169)); t120663; });
} else {
(void)({ const double t120667 = ({ double t120666 = (truthy(she_55480) ? 0.94 : 1.0); (t120666 * num(({ const Value t120664 = self; ({ const Value t120665[] = {Value(0.96), Value(1.05)}; invoke(t120664, NM(115), SITE(82170), t120665, uint32_t(2)); }); }))); }); set(a2_55483, NM(135), Value(t120667), SITE(82171)); t120667; });
}
}
if (truthy(old3_55481)) {
{
(void)({ const double t120668 = 0.8; set(a2_55483, NM(948), Value(t120668), SITE(82172)); t120668; });
if (truthy(({ const Value t120669 = self; ({ const Value t120670[] = {Value(0.35)}; invoke(t120669, NM(221), SITE(82173), t120670, uint32_t(1)); }); }))) {
(void)({ const Value t120671 = TX(6716); set(a2_55483, NM(57), t120671, SITE(82174)); t120671; });
}
}
}
if (truthy(({ const bool t120674 = !truthy(get(a2_55483, NM(143), SITE(82175))); !t120674 ? Value(t120674) : ({ const Value t120672 = self; ({ const Value t120673[] = {Value((warm15_55478 ? 0.3 : 0.14))}; invoke(t120672, NM(221), SITE(82176), t120673, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t120684 = (truthy(({ const bool t120683 = equal(L3_55476, TX(34)); !t120683 ? Value(t120683) : ({ const Value t120681 = self; ({ const Value t120682[] = {Value(0.5)}; invoke(t120681, NM(221), SITE(82179), t120682, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t120680 = equal(L3_55476, TX(70)); !t120680 ? Value(t120680) : ({ const Value t120678 = self; ({ const Value t120679[] = {Value(0.5)}; invoke(t120678, NM(221), SITE(82178), t120679, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t120677 = equal(L3_55476, TX(53)); !t120677 ? Value(t120677) : she_55480; })) ? Value(8.0) : ({ const Value t120675 = self; ({ const Value t120676[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t120675, NM(919), SITE(82177), t120676, uint32_t(3)); }); })))); set(a2_55483, NM(143), t120684, SITE(82180)); t120684; });
(void)({ const Value t120688 = (equal(get(a2_55483, NM(143), SITE(82183)), Value(6.0)) ? TX(71) : (equal(get(a2_55483, NM(143), SITE(82182)), Value(5.0)) ? ({ const Value t120685 = self; ({ const Value t120686[] = {TX(1017), TX(6756), TX(431)}; invoke(t120685, NM(919), SITE(82181), t120686, uint32_t(3)); }); }) : ({ const Value t120687[] = {G.BRIGHT2_1172}; call(q2_55477, undefined, t120687, uint32_t(1)); }))); set(a2_55483, NM(144), t120688, SITE(82184)); t120688; });
}
}
if (truthy(({ const bool t120691 = (less(get(N8_55474, NM(104), SITE(82185)), Value(17.0), 1) && !truthy(get(N8_55474, NM(203), SITE(82186)))); !t120691 ? Value(t120691) : ({ const Value t120689 = self; ({ const Value t120690[] = {Value(((equal(L3_55476, TX(33)) || equal(L3_55476, TX(34))) ? 0.4 : 0.12))}; invoke(t120689, NM(221), SITE(82187), t120690, uint32_t(1)); }); }); }))) {
(void)({ const double t120692 = 1.0; set(a2_55483, NM(667), Value(t120692), SITE(82188)); t120692; });
}
Value J4_55484 = ({ Value t120713 = made(SHAPE(1443), {made(SHAPE(1444), {TX(1330), Value(4.0), TX(2190), Value(1.0), ({ const Value t120693 = self; ({ const Value t120694[] = {Value(0.0), Value(0.5)}; invoke(t120693, NM(919), SITE(82189), t120694, uint32_t(2)); }); })}), made(SHAPE(1445), {TX(6757), Value(1.0), TX(6758), (truthy(({ const Value t120695 = self; ({ const Value t120696[] = {Value(0.4)}; invoke(t120695, NM(221), SITE(82190), t120696, uint32_t(1)); }); })) ? TX(1228) : Value(0.0)), Value(1.0)}), made(SHAPE(1446), {TX(80), TX(80), Value(8.0), TX(6759)}), made(SHAPE(1447), {TX(74), TX(74), Value(1.0), TX(6760), Value(1.02)}), made(SHAPE(1448), {({ const Value t120697 = self; ({ const Value t120698[] = {Value(0.5), Value(1.0)}; invoke(t120697, NM(115), SITE(82191), t120698, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t120699 = self; ({ const Value t120700[] = {Value(0.4)}; invoke(t120699, NM(221), SITE(82192), t120700, uint32_t(1)); }); })) ? TX(6761) : Value(0.0)), Value((truthy(({ const Value t120701 = self; ({ const Value t120702[] = {Value(0.6)}; invoke(t120701, NM(221), SITE(82193), t120702, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1449), {TX(565), TX(6762), ({ const Value t120703 = self; ({ const Value t120704[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t120703, NM(919), SITE(82194), t120704, uint32_t(3)); }); }), ({ const Value t120705 = self; ({ const Value t120706[] = {Value(0.0), Value(0.6)}; invoke(t120705, NM(919), SITE(82195), t120706, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t120707 = self; ({ const Value t120708[] = {Value(0.3)}; invoke(t120707, NM(221), SITE(82196), t120708, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1450), {TX(2413), TX(2413), TX(711), Value(0.0), Value(0.0), TX(5184)}), made(SHAPE(1451), {Value(5.0), ({ const Value t120709 = self; ({ const Value t120710[] = {TX(1017), TX(6756)}; invoke(t120709, NM(919), SITE(82197), t120710, uint32_t(2)); }); }), TX(84), TX(6738), TX(409), Value(0.0), Value(1.03)}), made(SHAPE(1452), {Value(1.0), TX(1143), TX(6763), Value(0.0), Value(0.0), Value(0.0), ({ const Value t120711 = self; ({ const Value t120712[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t120711, NM(919), SITE(82198), t120712, uint32_t(3)); }); })})}); element(t120713, kind3_55472); });
return ({ Obj* t120714 = object(5); t120714->put(NM(56), kind3_55472); t120714->put(NM(136), she_55480); copyInto(t120714, a2_55483); copyInto(t120714, J4_55484); copyInto(t120714, o_55473); Value{t120714}; });
}
// function 37866
Value w8693(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_55699 = c.fn->held_()[0]; const Value only2_55700 = c.fn->held_()[1];  Value p_55711 = c[0]; 
return ({ const Value t121509 = ({ const Value t121506 = ({ const bool t121503 = equal(get(p_55711, NM(126), SITE(82950)), r_55699); !t121503 ? Value(t121503) : ({ const bool t121502 = !truthy(only2_55700); t121502 ? Value(t121502) : ({ const Value t121500 = only2_55700; ({ const Value t121501[] = {get(p_55711, NM(49), SITE(82951))}; invoke(t121500, NM(57), SITE(82952), t121501, uint32_t(1)); }); }); }); }); !truthy(t121506) ? t121506 : ({ const Value t121504 = self; ({ const Value t121505[] = {p_55711}; invoke(t121504, NM(2749), SITE(82953), t121505, uint32_t(1)); }); }); }); !truthy(t121509) ? t121509 : Value(!truthy(({ const Value t121507 = get(self, NM(2848), SITE(82954)); ({ const Value t121508[] = {Value(function(w8694, "", 1, {p_55711}, 2))}; invoke(t121507, NM(55), SITE(82955), t121508, uint32_t(1)); }); }))); });
}
// spot 37885
Value w8705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55731 = c[0]; 
if ((({ Value t121530 = get(p_55731, NM(965), SITE(82981)); !equal(t121530, ({ 0.0; undefined; })); }) && !(({ Value t121531 = get(p_55731, NM(965), SITE(82982)); less(t121531, add(element(get(self, NM(322), SITE(82983)), 0.0), Value(1.0)), 1); }) && ({ Value t121532 = get(p_55731, NM(965), SITE(82984)); less(t121532, Value((num(element(get(self, NM(322), SITE(82985)), 1.0)) - 1.0)), 0); })))) {
return null;
}
if (equal(get(p_55731, NM(901), SITE(82986)), TX(663))) {
{
Value F6_55746 = ({ const Value t121534 = ({ const Value t121533 = get(self, NM(1547), SITE(82987)); truthy(t121533) ? t121533 : Value(array()); }); ({ const Value t121535[] = {Value(function(w8706, "", 1, {self}, 2))}; invoke(t121534, NM(52), SITE(82988), t121535, uint32_t(1)); }); });
return (({ Value t121536 = lengthOf(F6_55746, SITE(82990)); less(t121536, Value((truthy(get(self, NM(1735), SITE(82991))) ? 0.0 : 1.0)), 1); }) ? made(SHAPE(1472), {get(element(F6_55746, 0.0), NM(7), SITE(82989)), Value(25.2), Value(0.0), TX(663)}) : null);
}
}
Box* zn_55732 = box((truthy(({ const Value t121541 = global(NM(154), SITE(82997)); ({ const Value t121542[] = {get(p_55731, NM(901), SITE(82998))}; invoke(t121541, NM(1467), SITE(82999), t121542, uint32_t(1)); }); })) ? ({ Value t121539 = get(p_55731, NM(901), SITE(82992)); element(t121539, double(i32(({ Value t121538 = ({ const Value t121537 = self; invoke(t121537, NM(1269), SITE(82993), nullptr, uint32_t(0)); }); (num(t121538) * num(lengthOf(get(p_55731, NM(901), SITE(82994)), SITE(82995)))); })) | i32(0.0))); }) : ({ const Value t121540 = get(p_55731, NM(901), SITE(82996)); truthy(t121540) ? t121540 : TX(62); })));
Value w_55733 = ({ const Value t121543 = get(p_55731, NM(4), SITE(83000)); truthy(t121543) ? t121543 : Value(2.4); });
if ((((equal(zn_55732->v, TX(662)) && !equal(get(get(self, NM(929), SITE(83001)), NM(56), SITE(83002)), TX(41))) && ({ Value t121544 = element(get(self, NM(322), SITE(83003)), 0.0); less(t121544, Value(((-12.0) - num(w_55733))), 1); })) && ({ Value t121545 = element(get(self, NM(322), SITE(83004)), 1.0); less(t121545, add(Value(18.0), w_55733), 0); }))) {
(void)(zn_55732->v = TX(669));
}
if (equal(zn_55732->v, TX(678))) {
(void)(zn_55732->v = TX(669));
}
Value z_55734 = ((equal(zn_55732->v, TX(699)) && equal(get(get(self, NM(929), SITE(83006)), NM(56), SITE(83007)), TX(41))) ? Value(22.9) : ({ const Value t121547 = ({ Value t121546 = G.Z2_1170; element(t121546, zn_55732->v); }); !t121547.none() ? t121547 : get(G.Z2_1170, NM(111), SITE(83005)); })); Value E2_55735 = get(self, NM(805), SITE(83008)); double near13_55736 = (truthy(E2_55735) ? ({ Value t121548 = add(z_55734, get(E2_55735, NM(285), SITE(83009))); (num(t121548) / num(add(Value(21.5), get(E2_55735, NM(285), SITE(83010))))); }) : 1.0); const Value t121551 = listOf(({ const Value t121549 = get(self, NM(322), SITE(83011)); ({ const Value t121550[] = {Value(function(w8707, "", 1, {E2_55735, Value(near13_55736)}, 2))}; invoke(t121549, NM(16), SITE(83012), t121550, uint32_t(1)); }); })); Value a2_55737 = element(t121551, 0.0); Value b_55738 = element(t121551, 1.0); Value P14_55739 = get(self, NM(929), SITE(83013)); Value R3_55740 = (equal(get(P14_55739, NM(56), SITE(83014)), TX(41)) ? made(SHAPE(1473), {listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)}), listed({Value((-60.0)), Value(60.0)})}) : made(SHAPE(1474), {listed({Value((-55.0)), Value(55.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-40.0)), Value(40.0)}), listed({Value((-50.0)), Value(50.0)})})); const Value t121553 = listOf(({ const Value t121552 = element(R3_55740, zn_55732->v); truthy(t121552) ? t121552 : listed({Value((-50.0)), Value(50.0)}); })); Value lo_55741 = element(t121553, 0.0); Value hi_55742 = element(t121553, 1.0); Value A3_55743 = ({ const Value t121554[] = {lo_55741, add(add(a2_55737, Value((num(w_55733) / 2.0))), Value(0.6))}; call(G.max8_1163, undefined, t121554, uint32_t(2)); }); Value B12_55744 = ({ const Value t121555[] = {hi_55742, Value(((num(b_55738) - (num(w_55733) / 2.0)) - 0.6))}; call(G.min8_1162, undefined, t121555, uint32_t(2)); });
if (less(B12_55744, A3_55743, 0)) {
return (truthy(get(p_55731, NM(904), SITE(83015))) ? made(SHAPE(1472), {({ const Value t121556[] = {Value((num(add(a2_55737, b_55738)) / 2.0)), lo_55741, hi_55742}; call(G.clamp6_1168, undefined, t121556, uint32_t(3)); }), z_55734, Value(0.0), zn_55732->v}) : null);
}
Value best2_55745 = null;
{ double n3_55749 = 0.0;
for (; (n3_55749 < 48.0); (n3_55749 = (n3_55749 + 1.0))) {
{
Value x_55750 = add(A3_55743, Value(({ double t121559 = (num(B12_55744) - num(A3_55743)); (t121559 * num(({ const Value t121558 = self; invoke(t121558, NM(1269), SITE(83016), nullptr, uint32_t(0)); }))); })));
if ((((equal(zn_55732->v, TX(662)) && !equal(get(P14_55739, NM(56), SITE(83017)), TX(41))) && less(x_55750, Value((-11.0)), 1)) && less(x_55750, Value(17.0), 0))) {
continue;
}
if (truthy(({ const Value t121564 = ({ const bool t121560 = equal(zn_55732->v, TX(678)); !t121560 ? Value(t121560) : get(self, NM(846), SITE(83018)); }); !truthy(t121564) ? t121564 : Value(({ Value t121563 = ({ const Value t121561[] = {Value((num(x_55750) - num(get(get(self, NM(846), SITE(83019)), NM(7), SITE(83020)))))}; call(G.abs7_1164, undefined, t121561, uint32_t(1)); }); less(t121563, Value(({ double t121562 = (num(get(get(self, NM(846), SITE(83021)), NM(58), SITE(83022))) / 2.0); (t121562 + (num(w_55733) / 2.0)); })), 0); })); }))) {
continue;
}
if (((equal(zn_55732->v, TX(1078)) || equal(zn_55732->v, TX(62))) && ({ Value t121567 = ({ const Value t121565[] = {Value((num(x_55750) - num(({ const Value t121566 = get(P14_55739, NM(861), SITE(83023)); !t121566.none() ? t121566 : Value(99.0); }))))}; call(G.abs7_1164, undefined, t121565, uint32_t(1)); }); less(t121567, Value(((num(w_55733) / 2.0) + 0.5)), 0); }))) {
continue;
}
if (truthy(({ const Value t121568 = get(self, NM(2848), SITE(83024)); ({ const Value t121569[] = {Value(function(w8708, "", 1, {Value(reinterpret_cast<uint64_t>(zn_55732), 0), x_55750, w_55733}, 2))}; invoke(t121568, NM(55), SITE(83025), t121569, uint32_t(1)); }); }))) {
continue;
}
if (!truthy(({ const Value t121570 = self; ({ const Value t121571[] = {x_55750, z_55734, w_55733, Value((n3_55749 > 43.0))}; invoke(t121570, NM(2854), SITE(83026), t121571, uint32_t(4)); }); }))) {
continue;
}
Value cover3_55751 = ({ const Value t121572 = self; ({ const Value t121573[] = {x_55750, z_55734, Value(((equal(get(p_55731, NM(126), SITE(83027)), Value(0.0)) && less(w_55733, Value(3.0), 0)) ? 0.5 : 1.0))}; invoke(t121572, NM(2855), SITE(83028), t121573, uint32_t(3)); }); });
if (less(cover3_55751, Value(0.05), 1)) {
{
if ((!truthy(best2_55745) || less(cover3_55751, get(best2_55745, NM(847), SITE(83029)), 0))) {
(void)(best2_55745 = made(SHAPE(1475), {x_55750, z_55734, w_55733, zn_55732->v, cover3_55751}));
}
continue;
}
}
return made(SHAPE(1472), {x_55750, z_55734, w_55733, zn_55732->v});
}
} }
if (truthy(best2_55745)) {
return best2_55745;
}
return (truthy(get(p_55731, NM(904), SITE(83031))) ? made(SHAPE(1472), {add(A3_55743, Value(({ double t121575 = (num(B12_55744) - num(A3_55743)); (t121575 * num(({ const Value t121574 = self; invoke(t121574, NM(1269), SITE(83030), nullptr, uint32_t(0)); }))); }))), z_55734, Value(0.0), zn_55732->v}) : null);
}
// function 44746
Value w8973(const Call& c) { (void)c;     Value a2_57150 = c[0]; 
return listed({Value((num(get(a2_57150, NM(7), SITE(84948))) * 100.0)), Value((num(get(a2_57150, NM(8), SITE(84949))) * 100.0)), Value((num(get(a2_57150, NM(206), SITE(84950))) * 100.0))});
}
// function 44806
Value w9015(const Call& c) { (void)c;     Value z_57247 = c[0]; 
return ({ const Value t124637 = z_57247; ({ const Value t124638[] = {Value(2.0)}; invoke(t124637, NM(174), SITE(85076), t124638, uint32_t(1)); }); });
}
// field 46131
Value w9020(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1577;
}
// put6 46350
Value f9122(Value x02_57348, Value x12_57349, Value o0_57350, Value o1_57351, Value f3_57352, Value more7_57353, Value a2_57343, Value b_57344, Value out10_57345) { Globals& G = *now_; 
Value p_57354 = ({ const Value t124865[] = {a2_57343, x02_57348}; call(G.max9_1347, undefined, t124865, uint32_t(2)); }); Value q2_57355 = ({ const Value t124866[] = {b_57344, x12_57349}; call(G.min9_1346, undefined, t124866, uint32_t(2)); });
if (((num(q2_57355) - num(p_57354)) > 0.5)) {
(void)({ const Value t124867 = out10_57345; ({ const Value t124868[] = {({ Obj* t124869 = object(6); t124869->put(NM(95), p_57354); t124869->put(NM(96), q2_57355); t124869->put(NM(1297), o0_57350); t124869->put(NM(1295), o1_57351); t124869->put(NM(181), f3_57352); copyInto(t124869, more7_57353); Value{t124869}; })}; invoke(t124867, NM(2), SITE(85228), t124868, uint32_t(1)); }); });
}
return undefined;
}
// function 46605
Value w9177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57640 = c.fn->held_()[0]; const Value dirt2_57647 = c.fn->held_()[1]; const Value area5_57643 = c.fn->held_()[2]; const Value j_57639 = c.fn->held_()[3];  Value h4_57649 = c[0]; 
Value X_57650 = add(S03_57640, Value(({ Value t125369 = ({ const Value t125368[] = {Value(0.0)}; call(h4_57649, undefined, t125368, uint32_t(1)); }); (num(t125369) * G.CELL7_1340); }))); double l_57651 = (5.0 + (14.0 * num(({ const Value t125370[] = {Value(1.0)}; call(h4_57649, undefined, t125370, uint32_t(1)); })))); Value o_57652 = ({ Value t125372 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125372, double(i32((num(({ const Value t125371[] = {Value(2.0)}; call(h4_57649, undefined, t125371, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t125375 = ({ const Value t125373[] = {X_57650}; call(dirt2_57647, undefined, t125373, uint32_t(1)); }); !truthy(t125375) ? t125375 : ({ const Value t125374[] = {add(X_57650, Value(l_57651))}; call(dirt2_57647, undefined, t125374, uint32_t(1)); }); }))) {
(void)({ const Value t125376[] = {({ const Value t125377 = self; ({ const Value t125378[] = {add(X_57650, Value((l_57651 / 2.0))), o_57652, Value((0.45 + (0.5 * num(({ const Value t125379[] = {Value(3.0)}; call(h4_57649, undefined, t125379, uint32_t(1)); }))))), Value((l_57651 / 1.6)), ({ double t125382 = (num(j_57639) * 3.0); add(Value(t125382), ({ const Value t125380[] = {Value((num(({ const Value t125381[] = {Value(4.0)}; call(h4_57649, undefined, t125381, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125380, uint32_t(1)); })); })}; invoke(t125377, NM(1795), SITE(85402), t125378, uint32_t(5)); }); }), Value((less(({ const Value t125383[] = {Value(5.0)}; call(h4_57649, undefined, t125383, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(196), {Value(3.0)})}; call(area5_57643, undefined, t125376, uint32_t(3)); });
}
return undefined;
}
// function 46671
Value w9193(const Call& c) { (void)c;     Value p_57715 = c[0]; Value q2_57716 = c[1]; 
return Value((num(p_57715) - num(q2_57716)));
}
// bank2 46930
Value w9211(const Call& c) { Globals& G = *now_; (void)c;     Value l_57813 = c[0]; Value r_57814 = c[1]; Value x02_57815 = c[2]; Value x12_57816 = c[3]; Value foot8_57817 = c[4]; Value tall2_57818 = c[5]; Value n3_57819 = c[6]; 
{ double i_57820 = 0.0;
for (; less(Value(i_57820), n3_57819, 0); (i_57820 = (i_57820 + 1.0))) {
{
double u_57821 = (num(({ double t125621 = i_57820; add(Value(t125621), ({ const Value t125620[] = {Value(0.1), Value(0.9)}; call(r_57814, undefined, t125620, uint32_t(2)); })); })) / num(n3_57819)); double e_57822 = Jpow(std::sin((M_PI * num(({ const Value t125622[] = {Value(u_57821)}; call(G.clamp4_222, undefined, t125622, uint32_t(1)); })))), 0.55); double R3_57823 = ((num(tall2_57818) * (0.25 + (0.75 * Jpow(num(call(r_57814, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_57822)));
(void)({ const Value t125623 = l_57813; ({ const Value t125624[] = {listed({({ const Value t125625[] = {x02_57815, x12_57816, Value(u_57821)}; call(G.mix3_223, undefined, t125625, uint32_t(3)); }), add(foot8_57817, Value((R3_57823 * num(({ const Value t125626[] = {Value(0.15), Value(0.55)}; call(r_57814, undefined, t125626, uint32_t(2)); }))))), ({ const Value t125627[] = {Value((-0.05)), Value(0.12)}; call(r_57814, undefined, t125627, uint32_t(2)); }), Value(R3_57823)})}; invoke(t125623, NM(2), SITE(85466), t125624, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 47232
Value w9240(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58155 = c.fn->held_()[0]; const Value s1_58156 = c.fn->held_()[1]; const Value ph_58149 = c.fn->held_()[2]; const double ca_58152 = num(c.fn->held_()[3]); const double sa_58153 = num(c.fn->held_()[4]); const Value k_58154 = c.fn->held_()[5];  Value U2_58157 = c[0]; Value Z6_58158 = c[1]; Value lod_58159 = c[2]; 
Value m3_58160 = ({ const Value t126092[] = {add(Value((num(U2_58157) * 0.1)), s0_58155), ({ Value t126093 = add(Value((num(Z6_58158) * 0.1)), s1_58156); add(t126093, Value((num(ph_58149) * 0.004))); })}; call(G.fb_1378, undefined, t126092, uint32_t(2)); }); double w_58161 = (0.06 * num(m3_58160)); double x_58162 = (({ double t126094 = (num(U2_58157) * ca_58152); (t126094 + (num(Z6_58158) * sa_58153)); }) + w_58161); double y_58163 = (({ double t126095 = ((-num(U2_58157)) * sa_58153); (t126095 + (num(Z6_58158) * ca_58152)); }) + w_58161); Value g_58164 = ({ const Value t126096[] = {add(Value(((x_58162 * num(k_58154)) * 0.16)), s0_58155), add(Value(((y_58163 * num(k_58154)) * 0.085)), s1_58156)}; call(G.wo_1379, undefined, t126096, uint32_t(2)); }); double wave_58165 = (0.5 + (0.5 * std::sin(({ double t126097 = ((y_58163 * num(k_58154)) * 1.55); (t126097 + (5.0 * num(m3_58160))); })))); double q2_58166 = ({ double t126098 = (((num(g_58164) * 0.8) + (0.2 * wave_58165)) - 0.5); (t126098 + (0.14 * num(m3_58160))); }); Value big3_58167 = ({ const Value t126099[] = {({ Value t126102 = ({ const Value t126100[] = {add(Value((num(U2_58157) * 0.16)), s1_58156), add(Value((num(Z6_58158) * 0.16)), s0_58155)}; call(G.fb_1378, undefined, t126100, uint32_t(2)); }); add(t126102, Value((0.25 * num(({ const Value t126101[] = {Value((num(U2_58157) * 0.6)), add(Value((num(Z6_58158) * 0.6)), s1_58156)}; call(G.fb_1378, undefined, t126101, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_225, undefined, t126099, uint32_t(3)); });
(void)(G.A_1380 = Value((num(({ const Value t126103[] = {Value(0.36), ({ const Value t126104[] = {Value(q2_58166), Value((-0.04)), Value(0.34)}; call(G.ease_225, undefined, t126104, uint32_t(3)); }), lod_58159}; call(G.mix3_223, undefined, t126103, uint32_t(3)); })) * num(big3_58167))));
(void)(G.H2_1381 = Value((0.012 * q2_58166)));
(void)(G.O_1382 = Value((0.16 * (1.0 - num(g_58164)))));
return undefined;
}
// step 48905
Value w9321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58621 = c[0]; Value t127341 = c[1]; if (t127341.undef()) t127341 = Value(object()); const Value t127342 = t127341; needObject(t127342); Value t127343 = get(t127342, NM(77), SITE(86563)); if (t127343.undef()) t127343 = Value(0.0); Value s2_58622 = t127343; Value t127344 = get(t127342, NM(167), SITE(86564)); if (t127344.undef()) t127344 = Value(0.0); Value v_58623 = t127344; Value t127345 = get(t127342, NM(122), SITE(86565)); if (t127345.undef()) t127345 = Value(12.0); Value t_58624 = t127345; Value t127346 = get(t127342, NM(1590), SITE(86566)); if (t127346.undef()) t127346 = Value(1.0); Value rate_58625 = t127346; 
if (truthy(get(self, NM(276), SITE(86567)))) {
{
(void)({ const Value t127349 = ({ const Value t127347 = get(self, NM(119), SITE(86568)); ({ const Value t127348[] = {s2_58622, t_58624}; invoke(t127347, NM(53), SITE(86569), t127348, uint32_t(2)); }); }); set(self, NM(1271), t127349, SITE(86570)); t127349; });
return get(self, NM(1271), SITE(86571));
}
}
(void)(dt_58621 = ({ const Value t127350[] = {dt_58621, Value(0.0), Value(0.5)}; call(G.clamp4_222, undefined, t127350, uint32_t(3)); }));
{
double e_58632 = (truthy(get(self, NM(1273), SITE(86572))) ? 1.0 : (1.0 - std::exp(((-num(dt_58621)) / 0.9)))); Value k_58633 = get(self, NM(56), SITE(86573));
for (Keys t127351(get(self, NM(2875), SITE(86574))); t127351.next();) { Value q3_58634 = t127351.now();
(void)({ const Value t127352 = get(self, NM(2875), SITE(86575)); const Value t127353 = q3_58634; const Value t127354 = element(t127352, t127353); const Value t127355 = add(t127354, Value((({ Value t127356 = element(get(self, NM(94), SITE(86576)), q3_58634); (num(t127356) - num(element(get(self, NM(2875), SITE(86577)), q3_58634))); }) * e_58632))); put(t127352, t127353, t127355); t127355; });
}
if (truthy(k_58633)) {
(void)({ const Value t127357 = get(self, NM(2885), SITE(86578)); const Value t127358 = Value(0.0); const Value t127359 = element(t127357, t127358); const Value t127360 = add(t127359, Value(({ double t127362 = ({ Value t127361 = element(get(element(G.SKIES_1417, k_58633), NM(128), SITE(86579)), 0.0); (num(t127361) - num(element(get(self, NM(2885), SITE(86580)), 0.0))); }); (t127362 * (less(element(get(self, NM(2885), SITE(86581)), 1.0), Value(0.001), 0) ? 1.0 : e_58632)); }))); put(t127357, t127358, t127360); t127360; });
}
(void)({ const Value t127363 = get(self, NM(2885), SITE(86582)); const Value t127364 = Value(1.0); const Value t127365 = element(t127363, t127364); const Value t127366 = add(t127365, Value((({ double t127367 = (truthy(k_58633) ? 1.0 : 0.0); (t127367 - num(element(get(self, NM(2885), SITE(86583)), 1.0))); }) * e_58632))); put(t127363, t127364, t127366); t127366; });
}
(void)({ const Value t127368 = self; const Value t127370 = get(t127368, NM(123), SITE(86584)); const Value t127371 = add(t127370, dt_58621); set(t127368, NM(123), t127371, SITE(86585)); t127371; });
(void)({ const Value t127372 = self; const Value t127374 = get(t127372, NM(1136), SITE(86586)); const Value t127375 = add(t127374, dt_58621); set(t127372, NM(1136), t127375, SITE(86587)); t127375; });
(void)({ const Value t127376 = s2_58622; set(self, NM(77), t127376, SITE(86588)); t127376; });
(void)({ const Value t127377 = t_58624; set(self, NM(122), t127377, SITE(86589)); t127377; });
(void)({ const Value t127378 = v_58623; set(self, NM(167), t127378, SITE(86590)); t127378; });
if (less(get(self, NM(853), SITE(86591)), Value(1.0), 0)) {
(void)({ const double t127381 = Jmin(1.0, num(({ Value t127380 = get(self, NM(853), SITE(86592)); add(t127380, Value(({ Value t127379 = dt_58621; (num(t127379) / num(get(self, NM(168), SITE(86593)))); }))); }))); set(self, NM(853), Value(t127381), SITE(86594)); t127381; });
}
(void)({ const double t127383 = Jmax(0.0, ({ Value t127382 = get(self, NM(949), SITE(86595)); (num(t127382) - num(dt_58621)); })); set(self, NM(949), Value(t127383), SITE(86596)); t127383; });
Value q2_58626 = get(self, NM(123), SITE(86597)); Value S37_58627 = get(self, NM(106), SITE(86598));
(void)({ const double t127389 = ({ double t127388 = ({ double t127386 = (0.5 * num(({ const Value t127384[] = {S37_58627, Value(97.0), Value((num(q2_58626) / 7.3))}; call(G.noise_227, undefined, t127384, uint32_t(3)); }))); (t127386 + (0.32 * num(({ const Value t127385[] = {S37_58627, Value(98.0), Value((num(q2_58626) / 2.7))}; call(G.noise_227, undefined, t127385, uint32_t(3)); })))); }); (t127388 + (0.18 * num(({ const Value t127387[] = {S37_58627, Value(99.0), Value((num(q2_58626) / 0.85))}; call(G.noise_227, undefined, t127387, uint32_t(3)); })))); }); set(self, NM(236), Value(t127389), SITE(86599)); t127389; });
Value o_58628 = ({ const Value t127390 = get(self, NM(119), SITE(86600)); ({ const Value t127391[] = {s2_58622, t_58624}; invoke(t127390, NM(53), SITE(86601), t127391, uint32_t(2)); }); });
Value R3_58629 = ({ const Value t127395 = ({ Value t127393; t127393 = ({ const Value t127394 = get(get(self, NM(78), SITE(86602)), NM(392), SITE(86603)); if (t127394.none()) goto L127392; element(t127394, get(o_58628, NM(376), SITE(86604))); }); L127392: t127393; }); truthy(t127395) ? t127395 : Value(object()); });
(void)({ const double t127396 = (truthy(get(R3_58629, NM(478), SITE(86605))) ? 1.0 : 0.0); set(self, NM(478), Value(t127396), SITE(86606)); t127396; });
(void)({ const Value t127398 = (equal(get(self, NM(939), SITE(86610)), TX(3223)) ? get(o_58628, NM(104), SITE(86607)) : ({ const Value t127397 = get(self, NM(2442), SITE(86608)); !t127397.none() ? t127397 : get(o_58628, NM(104), SITE(86609)); })); set(self, NM(2442), t127398, SITE(86611)); t127398; });
(void)({ const Value t127400 = ({ const Value t127399 = get(o_58628, NM(1631), SITE(86612)); !t127399.none() ? t127399 : get(o_58628, NM(104), SITE(86613)); }); set(self, NM(508), t127400, SITE(86614)); t127400; });
if (({ Value t127401 = get(self, NM(2883), SITE(86615)); equal(t127401, Value(G.RANDOM_1444)); })) {
{
if (truthy(get(self, NM(2891), SITE(86616)))) {
{
(void)({ const Value t127402 = self; ({ const Value t127403[] = {(equal(get(self, NM(2891), SITE(86618)), Value(1.0)) ? Value(0.0) : get(self, NM(2891), SITE(86617)))}; invoke(t127402, NM(1188), SITE(86619), t127403, uint32_t(1)); }); });
(void)(o_58628 = ({ const Value t127404 = get(self, NM(119), SITE(86620)); ({ const Value t127405[] = {s2_58622, t_58624}; invoke(t127404, NM(53), SITE(86621), t127405, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t127406 = self; ({ const Value t127407[] = {dt_58621, rate_58625}; invoke(t127406, NM(1680), SITE(86622), t127407, uint32_t(2)); }); });
}
}
}
(void)({ const Value t127408 = self; ({ const Value t127409[] = {dt_58621, o_58628}; invoke(t127408, NM(2907), SITE(86623), t127409, uint32_t(2)); }); });
if (truthy(get(self, NM(1273), SITE(86624)))) {
{
(void)({ const bool t127410 = false; set(self, NM(1273), Value(t127410), SITE(86625)); t127410; });
for (Keys t127411(get(self, NM(364), SITE(86626))); t127411.next();) { Value k_58635 = t127411.now();
(void)({ const double t127412 = 0.0; put(get(self, NM(364), SITE(86627)), k_58635, Value(t127412)); t127412; });
}
{ double i_58636 = 0.0;
for (; (i_58636 < 160.0); (i_58636 = (i_58636 + 1.0))) {
(void)({ const Value t127414 = self; ({ const Value t127415[] = {Value(3.0), o_58628, Value(12.0)}; invoke(t127414, NM(2908), SITE(86628), t127415, uint32_t(3)); }); });
} }
(void)(o_58628 = ({ const Value t127416 = get(self, NM(119), SITE(86629)); ({ const Value t127417[] = {s2_58622, t_58624}; invoke(t127416, NM(53), SITE(86630), t127417, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t127418 = self; ({ const Value t127419[] = {Value(({ Value t127420 = dt_58621; (num(t127420) * (less(get(self, NM(949), SITE(86631)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_58628, rate_58625}; invoke(t127418, NM(2908), SITE(86632), t127419, uint32_t(3)); }); });
}
(void)({ const Value t127421 = o_58628; set(self, NM(1271), t127421, SITE(86633)); t127421; });
double a2_58630 = ({ Value t127422 = get(o_58628, NM(103), SITE(86634)); (num(t127422) * (1.0 - num(get(o_58628, NM(889), SITE(86635))))); }); double b_58631 = ({ Value t127423 = get(o_58628, NM(103), SITE(86636)); (num(t127423) * num(get(o_58628, NM(889), SITE(86637)))); });
(void)({ const Value t127424 = get(o_58628, NM(184), SITE(86638)); set(self, NM(876), t127424, SITE(86639)); t127424; });
(void)({ const Value t127432 = ({ const Value t127425[] = {Value((1.0 - ({ double t127431 = ({ double t127430 = ({ double t127428 = ({ double t127426 = (((1.0 - (0.17 * Jpow(a2_58630, 1.2))) * (1.0 - (0.3 * b_58631))) * (1.0 - (0.26 * num(get(o_58628, NM(2906), SITE(86640)))))); (t127426 * (1.0 - (0.2 * num(get(o_58628, NM(2879), SITE(86641)))))); }); (t127428 * (1.0 - (0.3 * num(({ const Value t127427[] = {get(o_58628, NM(1181), SITE(86642)), Value(0.35), Value(1.0)}; call(G.ease_225, undefined, t127427, uint32_t(3)); }))))); }); (t127430 * (1.0 - (0.45 * (1.0 - num(({ const Value t127429[] = {get(o_58628, NM(184), SITE(86643)), Value(60.0), Value(420.0)}; call(G.ease_225, undefined, t127429, uint32_t(3)); })))))); }); (t127431 * (1.0 - (0.1 * num(get(o_58628, NM(1255), SITE(86644)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_222, undefined, t127425, uint32_t(3)); }); set(self, NM(480), t127432, SITE(86645)); t127432; });
(void)({ const Value t127433 = self; const Value t127435 = get(t127433, NM(2755), SITE(86646)); const Value t127436 = add(t127435, Value(({ double t127439 = ({ Value t127438 = ({ const Value t127437[] = {Value((num(get(o_58628, NM(84), SITE(86647))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_222, undefined, t127437, uint32_t(3)); }); (num(t127438) - num(get(self, NM(2755), SITE(86648)))); }); (t127439 * (1.0 - std::exp(((-num(dt_58621)) * 2.2)))); }))); set(t127433, NM(2755), t127436, SITE(86649)); t127436; });
(void)({ const Value t127442 = ({ const Value t127440 = self; ({ const Value t127441[] = {s2_58622, v_58623}; invoke(t127440, NM(1290), SITE(86650), t127441, uint32_t(2)); }); }); set(self, NM(2909), t127442, SITE(86651)); t127442; });
return o_58628;
}
// broken 49284
Value w9356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58787 = c[0]; Value col_58788 = c[1]; Value y_58789 = c[2]; 
(void)({ const Value t127896 = c2_58787; invoke(t127896, NM(159), SITE(87089), nullptr, uint32_t(0)); });
(void)({ const Value t127897 = c2_58787; ({ const Value t127898[] = {Value(0.0), y_58789}; invoke(t127897, NM(166), SITE(87090), t127898, uint32_t(2)); }); });
(void)({ const Value t127899 = c2_58787; ({ const Value t127900[] = {Value(0.0), Value((num(y_58789) - 0.8))}; invoke(t127899, NM(165), SITE(87091), t127900, uint32_t(2)); }); });
(void)({ const Value t127901 = c2_58787; ({ const Value t127902[] = {Value(0.0), Value((num(y_58789) - 0.9)), Value(0.08), Value((num(y_58789) - 0.9))}; invoke(t127901, NM(212), SITE(87092), t127902, uint32_t(4)); }); });
(void)({ const Value t127903 = c2_58787; invoke(t127903, NM(163), SITE(87093), nullptr, uint32_t(0)); });
(void)({ const Value t127904 = c2_58787; invoke(t127904, NM(159), SITE(87094), nullptr, uint32_t(0)); });
(void)({ const Value t127905 = c2_58787; ({ const Value t127906[] = {Value(0.0), y_58789}; invoke(t127905, NM(166), SITE(87095), t127906, uint32_t(2)); }); });
(void)({ const Value t127907 = c2_58787; ({ const Value t127908[] = {Value((-0.3)), add(y_58789, Value(0.05)), Value((-0.52)), add(y_58789, Value(0.42))}; invoke(t127907, NM(212), SITE(87096), t127908, uint32_t(4)); }); });
(void)({ const Value t127909 = c2_58787; ({ const Value t127910[] = {Value((-0.34)), add(y_58789, Value(0.3))}; invoke(t127909, NM(165), SITE(87097), t127910, uint32_t(2)); }); });
(void)({ const Value t127911 = c2_58787; ({ const Value t127912[] = {Value((-0.2)), add(y_58789, Value(0.5))}; invoke(t127911, NM(165), SITE(87098), t127912, uint32_t(2)); }); });
(void)({ const Value t127913 = c2_58787; ({ const Value t127914[] = {Value(0.0), add(y_58789, Value(0.28))}; invoke(t127913, NM(165), SITE(87099), t127914, uint32_t(2)); }); });
(void)({ const Value t127915 = c2_58787; ({ const Value t127916[] = {Value(0.2), add(y_58789, Value(0.5))}; invoke(t127915, NM(165), SITE(87100), t127916, uint32_t(2)); }); });
(void)({ const Value t127917 = c2_58787; ({ const Value t127918[] = {Value(0.34), add(y_58789, Value(0.3))}; invoke(t127917, NM(165), SITE(87101), t127918, uint32_t(2)); }); });
(void)({ const Value t127919 = c2_58787; ({ const Value t127920[] = {Value(0.52), add(y_58789, Value(0.42))}; invoke(t127919, NM(165), SITE(87102), t127920, uint32_t(2)); }); });
(void)({ const Value t127921 = c2_58787; ({ const Value t127922[] = {Value(0.3), add(y_58789, Value(0.05)), Value(0.0), y_58789}; invoke(t127921, NM(212), SITE(87103), t127922, uint32_t(4)); }); });
(void)({ const Value t127923 = c2_58787; invoke(t127923, NM(164), SITE(87104), nullptr, uint32_t(0)); });
(void)({ const Value t127924 = col_58788; set(c2_58787, NM(25), t127924, SITE(87105)); t127924; });
(void)({ const Value t127925 = c2_58787; invoke(t127925, NM(161), SITE(87106), nullptr, uint32_t(0)); });
(void)({ const Value t127926 = c2_58787; invoke(t127926, NM(163), SITE(87107), nullptr, uint32_t(0)); });
return undefined;
}
// clutch 51449
Value w9529(const Call& c) { (void)c;     Value p_60198 = c[0]; Value t131009 = c[1]; if (t131009.undef()) t131009 = Value(object()); Value s2_60199 = t131009; 
(void)({ const Value t131010 = p_60198; ({ const Value t131011[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_60199, NM(1273), SITE(89541))) ? TX(7001) : TX(4208))}; invoke(t131010, NM(216), SITE(89542), t131011, uint32_t(5)); }); });
(void)({ const Value t131012 = p_60198; ({ const Value t131013[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1625)}; invoke(t131012, NM(216), SITE(89543), t131013, uint32_t(5)); }); });
for (Walk t131014(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t131014.next();) { Value a2_60200 = t131014.now();
(void)({ const Value t131015 = p_60198; ({ const Value t131016[] = {Value(0.008), a2_60200, Value(0.007), TX(3838), Value(0.0)}; invoke(t131015, NM(112), SITE(89544), t131016, uint32_t(5)); }); });
}
return undefined;
}
// function 52054
Value w9609(const Call& c) { (void)c;   const Value hx7_60432 = c.fn->held_()[0]; const Value G16_60428 = c.fn->held_()[1]; const Value hy2_60433 = c.fn->held_()[2]; const Value f3_60436 = c.fn->held_()[3];  Value p2_60437 = c[0]; 
return ({ const Value t131776 = p2_60437; ({ const Value t131777[] = {Value((-num(hx7_60432))), Value((num(get(G16_60428, NM(126), SITE(89952))) - num(hy2_60433))), f3_60436}; invoke(t131776, NM(431), SITE(89953), t131777, uint32_t(3)); }); });
}
// function 59363
Value w9818(const Call& c) { (void)c;     const Value t133874 = listOf(c[0]); Value x_61503 = element(t133874, 0.0); Value y_61504 = element(t133874, 1.0); 
return listed({x_61503, y_61504});
}
// longhorns 63330
Value w10199(const Call& c) { (void)c;     Value K_63490 = c[0]; Value q2_63491 = c[1]; Value T4_63492 = c[2]; 
(void)({ const Value t139048 = K_63490; ({ const Value t139049[] = {q2_63491, TX(1155), made(SHAPE(1233), {Value(double(i32((3.0 + (num(({ const Value t139050 = T4_63492; ({ const Value t139051[] = {Value(1.0)}; invoke(t139050, NM(126), SITE(94476), t139051, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7459), TX(7460)}), listed({TX(7461), TX(7462)}), listed({TX(7463), TX(7464)}), listed({TX(7465), TX(7466)})})})}; invoke(t139048, NM(1447), SITE(94477), t139049, uint32_t(3)); }); });
return undefined;
}
// cross 63442
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value K_63589 = c[0]; Value q2_63590 = c[1]; Value T4_63591 = c[2]; 
Value P14_63592 = ({ const Value t139304[] = {K_63589, q2_63590, T4_63591}; call(G.straight_1929, undefined, t139304, uint32_t(3)); }); Value w_63593 = ({ const Value t139305 = T4_63591; ({ const Value t139306[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t139305, NM(161), SITE(94655), t139306, uint32_t(1)); }); });
(void)({ const Value t139307 = P14_63592; ({ const Value t139308[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_63593}; invoke(t139307, NM(82), SITE(94656), t139308, uint32_t(5)); }); });
(void)({ const Value t139309 = P14_63592; ({ const Value t139310[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_63593}; invoke(t139309, NM(82), SITE(94657), t139310, uint32_t(5)); }); });
for (Walk t139311(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t139311.next();) { const Value t139312 = listOf(t139311.now()); Value a2_63594 = element(t139312, 0.0); Value b_63595 = element(t139312, 1.0); Value col_63596 = element(t139312, 2.0);
(void)({ const Value t139313 = P14_63592; ({ const Value t139314[] = {a2_63594, b_63595, Value(0.07), ({ const Value t139315 = T4_63591; ({ const Value t139316[] = {col_63596}; invoke(t139315, NM(161), SITE(94658), t139316, uint32_t(1)); }); })}; invoke(t139313, NM(231), SITE(94659), t139314, uint32_t(4)); }); });
}
return undefined;
}
// function 63781
Value w10242(const Call& c) { (void)c;   const Value g_63733 = c.fn->held_()[0];  Value q2_63734 = c[0]; Value h4_63735 = c[1]; Value S37_63736 = c[2]; 
return ({ const Value t139690[] = {q2_63734, h4_63735, S37_63736}; call(g_63733, undefined, t139690, uint32_t(3)); });
}
// floorOf 65688
Value w10376(const Call& c) { (void)c;     Value K_64201 = c[0]; Value X_64202 = c[1]; Value z_64203 = c[2]; 
double h4_64204 = (-1000000000.0);
{ double e_64205 = (-3.0);
for (; (e_64205 <= 3.0); (e_64205 = (e_64205 + 1.0))) {
(void)(h4_64204 = ({ double t140384 = h4_64204; Jmax(t140384, num(({ const Value t140382 = get(K_64201, NM(78), SITE(95277)); ({ const Value t140383[] = {add(X_64202, Value((e_64205 * 60.0))), z_64203}; invoke(t140382, NM(53), SITE(95278), t140383, uint32_t(2)); }); }))); }));
} }
return Value(h4_64204);
}
// framing 66284
Value w10441(const Call& c) { Globals& G = *now_; (void)c;     Value K_64622 = c[0]; Value i_64623 = c[1]; Value T4_64624 = c[2]; 
Value P14_64625 = ({ const Value t141480[] = {K_64622, T4_64624}; call(G.kit3_2042, undefined, t141480, uint32_t(2)); }); Value w_64626 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_64627 = 0.0;
for (; (h4_64627 < 2.0); (h4_64627 = (h4_64627 + 1.0))) {
{
double a2_64628 = ((-22.0) + (h4_64627 * 24.0)); Value l_64629 = Value(array()); bool done2_64630 = ({ double t141482 = h4_64627; (t141482 == Jmod(num(get(i_64623, NM(106), SITE(95930))), 2.0)); });
if (done2_64630) {
{
(void)({ const Value t141483 = P14_64625; ({ const Value t141484[] = {Value(a2_64628), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t141483, NM(82), SITE(95931), t141484, uint32_t(5)); }); });
(void)({ const Value t141485 = P14_64625; ({ const Value t141486[] = {Value((a2_64628 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t141485, NM(254), SITE(95932), t141486, uint32_t(10)); }); });
(void)({ const Value t141487 = P14_64625; ({ const Value t141488[] = {Value((a2_64628 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t141487, NM(82), SITE(95933), t141488, uint32_t(5)); }); });
(void)({ const Value t141489 = P14_64625; ({ const Value t141490[] = {TX(7771), Value((a2_64628 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t141489, NM(37), SITE(95934), t141490, uint32_t(5)); }); });
}
} else {
{
{ double e_64632 = 0.0;
for (; (e_64632 <= 12.0); (e_64632 = (e_64632 + 1.0))) {
(void)({ const Value t141492 = l_64629; ({ const Value t141493[] = {listed({listed({Value((a2_64628 + (e_64632 * 1.4))), Value(0.0)}), listed({Value((a2_64628 + (e_64632 * 1.4))), Value(5.8)})})}; invoke(t141492, NM(2), SITE(95935), t141493, uint32_t(1)); }); });
} }
(void)({ const Value t141494 = l_64629; ({ const Value t141495[] = {listed({listed({Value(a2_64628), Value(2.9)}), listed({Value((a2_64628 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_64628), Value(5.8)}), listed({Value((a2_64628 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_64628), Value(0.0)}), listed({Value((a2_64628 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_64628 + 15.4)), Value(2.9)}), listed({Value((a2_64628 + 17.0)), Value(0.0)})})}; invoke(t141494, NM(2), SITE(95936), t141495, uint32_t(4)); }); });
(void)({ const Value t141496 = P14_64625; ({ const Value t141497[] = {l_64629, w_64626, Value(Jmax(1.1, (0.14 * num(get(P14_64625, NM(235), SITE(95937))))))}; invoke(t141496, NM(246), SITE(95938), t141497, uint32_t(3)); }); });
}
}
Value t_64631 = Value(array());
{ double e_64633 = 0.0;
for (; (e_64633 <= 6.0); (e_64633 = (e_64633 + 1.0))) {
(void)({ const Value t141499 = t_64631; ({ const Value t141500[] = {listed({listed({Value((a2_64628 + (e_64633 * 1.4))), Value(5.8)}), listed({Value((a2_64628 + 8.5)), Value(9.2)}), listed({Value(((a2_64628 + 17.0) - (e_64633 * 1.4))), Value(5.8)})})}; invoke(t141499, NM(2), SITE(95939), t141500, uint32_t(1)); }); });
} }
(void)({ const Value t141501 = P14_64625; ({ const Value t141502[] = {t_64631, w_64626, Value(Jmax(1.0, (0.12 * num(get(P14_64625, NM(235), SITE(95940))))))}; invoke(t141501, NM(246), SITE(95941), t141502, uint32_t(3)); }); });
}
} }
(void)({ const Value t141503 = P14_64625; ({ const Value t141504[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_64626}; invoke(t141503, NM(82), SITE(95942), t141504, uint32_t(5)); }); });
(void)({ const Value t141505 = P14_64625; ({ const Value t141506[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_64626}; invoke(t141505, NM(82), SITE(95943), t141506, uint32_t(5)); }); });
(void)({ const Value t141507 = P14_64625; ({ const Value t141508[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t141507, NM(82), SITE(95944), t141508, uint32_t(5)); }); });
(void)({ const Value t141509[] = {K_64622, i_64623, Value((num(get(i_64623, NM(108), SITE(95945))) - 1.0)), listed({listed({Value((-10.0)), TX(1284), element(G.PAINT_2052, 2.0)}), listed({Value(20.0), TX(1284), element(G.PAINT_2052, 0.0), Value((-1.0))})})}; call(G.cars2_2049, undefined, t141509, uint32_t(4)); });
(void)({ const Value t141510[] = {K_64622, i_64623, Value((num(get(i_64623, NM(108), SITE(95946))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(7390), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1299), {TX(625), Value(3.0), TX(7390), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1647), {TX(7772), Value(3.0), TX(7773), Value(1.0)})})})}; call(G.people3_2048, undefined, t141510, uint32_t(4)); });
return undefined;
}
// one4 67203
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value K_65161 = c[0]; Value q2_65162 = c[1]; Value d_65163 = c[2]; Value o_65164 = c[3]; Value t143084 = c[4]; if (t143084.undef()) t143084 = Value(0.0); Value i_65165 = t143084; 
if (equal(get(o_65164, NM(113), SITE(96903)), TX(866))) {
(void)({ const Value t143085[] = {K_65161, add(get(q2_65162, NM(77), SITE(96904)), d_65163), get(q2_65162, NM(108), SITE(96905)), ({ const Value t143086 = get(o_65164, NM(114), SITE(96906)); truthy(t143086) ? t143086 : Value(1.0); }), add(get(q2_65162, NM(110), SITE(96907)), i_65165)}; call(G.chair_2062, undefined, t143085, uint32_t(5)); });
}
(void)({ const Value t143087 = K_65161; ({ const Value t143088[] = {add(get(q2_65162, NM(77), SITE(96908)), d_65163), get(q2_65162, NM(108), SITE(96909)), ({ Obj* t143089 = object(2); copyInto(t143089, ({ const Value t143090 = K_65161; ({ const Value t143091[] = {add(Value((num(get(q2_65162, NM(110), SITE(96910))) * 3.0)), i_65165)}; invoke(t143090, NM(353), SITE(96911), t143091, uint32_t(1)); }); })); copyInto(t143089, o_65164); Value{t143089}; })}; invoke(t143087, NM(125), SITE(96912), t143088, uint32_t(3)); }); });
return undefined;
}
// doer 67211
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value K_65174 = c[0]; Value q2_65175 = c[1]; Value d_65176 = c[2]; Value o_65177 = c[3]; Value t143114 = c[4]; if (t143114.undef()) t143114 = Value(0.0); Value i_65178 = t143114; 
if ((less(get(get(K_65174, NM(171), SITE(96933)), NM(352), SITE(96934)), Value((-14.0)), 0) && !truthy(get(o_65177, NM(326), SITE(96935))))) {
return undefined;
}
Value z_65179 = get(q2_65175, NM(108), SITE(96936)); Value X_65180 = add(get(q2_65175, NM(77), SITE(96937)), d_65176); Value x_65181 = ({ const Value t143115 = K_65174; ({ const Value t143116[] = {X_65180, z_65179}; invoke(t143115, NM(296), SITE(96938), t143116, uint32_t(2)); }); }); Value y_65182 = (less(z_65179, Value(52.0), 0) ? ({ const Value t143117 = K_65174; ({ const Value t143118[] = {({ const Value t143119 = get(K_65174, NM(119), SITE(96939)); ({ const Value t143120[] = {X_65180}; invoke(t143119, NM(40), SITE(96940), t143120, uint32_t(1)); }); }), z_65179}; invoke(t143117, NM(297), SITE(96941), t143118, uint32_t(2)); }); }) : add(({ const Value t143121 = K_65174; ({ const Value t143122[] = {({ const Value t143123 = get(K_65174, NM(78), SITE(96942)); ({ const Value t143124[] = {X_65180, z_65179}; invoke(t143123, NM(53), SITE(96943), t143124, uint32_t(2)); }); }), z_65179}; invoke(t143121, NM(297), SITE(96944), t143122, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t143125[] = {K_65174, z_65179, x_65181, y_65182, add(Value((num(get(q2_65175, NM(110), SITE(96945))) * 3.0)), i_65178), o_65177}; call(G.manAt_2069, undefined, t143125, uint32_t(6)); });
return undefined;
}
// creek 67216
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value K_65183 = c[0]; Value P14_65184 = c[1]; Value a2_65185 = c[2]; Value b_65186 = c[3]; Value s2_65187 = c[4]; 
double n3_65188 = 16.0; Value up6_65189 = Value(array()); Value low9_65190 = Value(array());
{ double e_65191 = 0.0;
for (; (e_65191 <= n3_65188); (e_65191 = (e_65191 + 1.0))) {
{
double u_65192 = (e_65191 / n3_65188); Value x_65193 = add(a2_65185, Value(((num(b_65186) - num(a2_65185)) * u_65192))); double w_65194 = (0.17 * Jpow(std::sin((M_PI * u_65192)), 0.5));
(void)({ const Value t143127 = up6_65189; ({ const Value t143128[] = {listed({x_65193, Value((0.05 + (w_65194 * (0.7 + (0.6 * num(({ const Value t143129[] = {s2_65187, Value(e_65191), Value(1.0)}; call(G.hash_226, undefined, t143129, uint32_t(3)); })))))))})}; invoke(t143127, NM(2), SITE(96946), t143128, uint32_t(1)); }); });
(void)({ const Value t143130 = low9_65190; ({ const Value t143131[] = {listed({x_65193, Value((0.02 - (w_65194 * (0.7 + (0.6 * num(({ const Value t143132[] = {s2_65187, Value(e_65191), Value(2.0)}; call(G.hash_226, undefined, t143132, uint32_t(3)); })))))))})}; invoke(t143130, NM(2), SITE(96947), t143131, uint32_t(1)); }); });
}
} }
(void)({ const Value t143133 = P14_65184; ({ const Value t143134[] = {({ Arr* t143135 = array(2); spread(t143135, up6_65189); spread(t143135, ({ const Value t143136 = low9_65190; invoke(t143136, NM(201), SITE(96948), nullptr, uint32_t(0)); })); Value{t143135}; }), ({ const Value t143137 = K_65183; ({ const Value t143138[] = {({ const Value t143139 = K_65183; ({ const Value t143140[] = {get(get(K_65183, NM(171), SITE(96949)), NM(274), SITE(96950)), get(get(K_65183, NM(171), SITE(96951)), NM(78), SITE(96952)), Value(0.4)}; invoke(t143139, NM(234), SITE(96953), t143140, uint32_t(3)); }); })}; invoke(t143137, NM(233), SITE(96954), t143138, uint32_t(1)); }); }), Value(false)}; invoke(t143133, NM(245), SITE(96955), t143134, uint32_t(3)); }); });
(void)({ const Value t143141 = P14_65184; ({ const Value t143142[] = {listed({listed({listed({add(a2_65185, Value(((num(b_65186) - num(a2_65185)) * 0.2))), Value(0.06)}), listed({add(a2_65185, Value(((num(b_65186) - num(a2_65185)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_65185, Value(((num(b_65186) - num(a2_65185)) * 0.55))), Value((-0.03))}), listed({add(a2_65185, Value(((num(b_65186) - num(a2_65185)) * 0.8))), Value(0.0)})})}), ({ const Value t143143 = K_65183; ({ const Value t143144[] = {({ const Value t143145 = K_65183; ({ const Value t143146[] = {get(get(K_65183, NM(171), SITE(96956)), NM(274), SITE(96957)), G.WHITE2_393, Value((0.4 * num(get(get(K_65183, NM(171), SITE(96958)), NM(263), SITE(96959)))))}; invoke(t143145, NM(234), SITE(96960), t143146, uint32_t(3)); }); }), Value(0.7)}; invoke(t143143, NM(233), SITE(96961), t143144, uint32_t(2)); }); }), Value(0.8)}; invoke(t143141, NM(246), SITE(96962), t143142, uint32_t(3)); }); });
{ double e_65195 = 0.0;
for (; (e_65195 < 7.0); (e_65195 = (e_65195 + 1.0))) {
{
Value x_65196 = add(a2_65185, Value(({ double t143149 = (num(b_65186) - num(a2_65185)); (t143149 * (0.06 + (0.88 * num(({ const Value t143148[] = {s2_65187, Value(e_65195), Value(3.0)}; call(G.hash_226, undefined, t143148, uint32_t(3)); }))))); }))); double y_65197 = (truthy(double(i32(e_65195) & i32(1.0))) ? 0.12 : (-0.16)); double k_65198 = (0.14 + (0.16 * num(({ const Value t143150[] = {s2_65187, Value(e_65195), Value(4.0)}; call(G.hash_226, undefined, t143150, uint32_t(3)); }))));
(void)({ const Value t143151 = P14_65184; ({ const Value t143152[] = {listed({listed({Value((num(x_65196) - k_65198)), Value(y_65197)}), listed({Value((num(x_65196) - (k_65198 * 0.6))), Value((y_65197 + (k_65198 * 0.8)))}), listed({add(x_65196, Value((k_65198 * 0.5))), Value((y_65197 + (k_65198 * 0.7)))}), listed({add(x_65196, Value(k_65198)), Value(y_65197)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t143151, NM(245), SITE(96963), t143152, uint32_t(2)); }); });
}
} }
return undefined;
}
// conjurer 67612
Value w10584(const Call& c) { Globals& G = *now_; (void)c;     Value K_65461 = c[0]; Value q2_65462 = c[1]; Value T4_65463 = c[2]; 
if (less(get(get(K_65461, NM(120), SITE(97340)), NM(103), SITE(97341)), Value(0.3), 1)) {
return undefined;
}
Value P14_65464 = f126(K_65461, T4_65463, undefined); double t_65465 = (num(get(K_65461, NM(123), SITE(97342))) * 2.2);
(void)({ const Value t143713 = P14_65464; ({ const Value t143714[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t143713, NM(82), SITE(97343), t143714, uint32_t(5)); }); });
(void)({ const Value t143715[] = {K_65461, q2_65462, Value((-1.1)), made(SHAPE(1671), {Value(1.0), TX(7815), TX(7815), Value(2.0), TX(7816), TX(625)})}; call(G.one4_2068, undefined, t143715, uint32_t(4)); });
{ double e_65466 = 0.0;
for (; (e_65466 < 4.0); (e_65466 = (e_65466 + 1.0))) {
{
double u_65467 = Jmod(((t_65465 / 4.0) + (e_65466 / 4.0)), 1.0);
(void)({ const Value t143717 = P14_65464; ({ const Value t143718[] = {Value(((-0.5) + (1.1 * u_65467))), Value((1.3 + ((3.4 * u_65467) * (1.0 - u_65467)))), Value(0.1), ({ Value t143719 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t143719, e_65466); }), Value(false)}; invoke(t143717, NM(231), SITE(97344), t143718, uint32_t(5)); }); });
}
} }
{ double e_65468 = 0.0;
for (; (e_65468 < 5.0); (e_65468 = (e_65468 + 1.0))) {
(void)({ const Value t143721[] = {K_65461, q2_65462, Value((2.0 + (e_65468 * 0.8))), made(SHAPE(1672), {Value((-1.0)), Value(((e_65468 == 1.0) ? 0.7 : 1.0)), ((e_65468 == 3.0) ? TX(624) : ({ 0.0; undefined; }))}), Value((2.0 + e_65468))}; call(G.one4_2068, undefined, t143721, uint32_t(5)); });
} }
return undefined;
}
// mapreaders 67623
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value K_65469 = c[0]; Value q2_65470 = c[1]; Value T4_65471 = c[2]; 
Value P14_65472 = f126(K_65469, T4_65471, undefined);
(void)({ const Value t143722[] = {K_65469, q2_65470, Value((-0.4)), made(SHAPE(1606), {Value(1.0), TX(59), TX(72)})}; call(G.one4_2068, undefined, t143722, uint32_t(4)); });
(void)({ const Value t143723[] = {K_65469, q2_65470, Value(0.7), made(SHAPE(1288), {Value((-1.0)), TX(625)}), Value(1.0)}; call(G.one4_2068, undefined, t143723, uint32_t(5)); });
(void)({ const Value t143724 = P14_65472; ({ const Value t143725[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t143724, NM(82), SITE(97345), t143725, uint32_t(5)); }); });
(void)({ const Value t143726 = P14_65472; ({ const Value t143727[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t143726, NM(82), SITE(97346), t143727, uint32_t(5)); }); });
(void)({ const Value t143728 = P14_65472; ({ const Value t143729[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t143728, NM(82), SITE(97347), t143729, uint32_t(5)); }); });
return undefined;
}
// blast 68149
Value w10644(const Call& c) { Globals& G = *now_; (void)c;     Value K_65775 = c[0]; Value q2_65776 = c[1]; Value T4_65777 = c[2]; 
double t_65778 = Jmod(num(({ Value t144532 = get(K_65775, NM(123), SITE(97829)); add(t144532, Value((num(({ const Value t144530 = T4_65777; ({ const Value t144531[] = {Value(1.0)}; invoke(t144530, NM(126), SITE(97830), t144531, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_65779 = get(T4_65777, NM(7), SITE(97831)); Value m3_65780 = get(T4_65777, NM(235), SITE(97832));
if ((t_65778 > 30.0)) {
return undefined;
}
Value col_65781 = ({ const Value t144533 = K_65775; ({ const Value t144534[] = {get(get(K_65775, NM(171), SITE(97833)), NM(274), SITE(97834)), ({ const Value t144535 = get(K_65775, NM(171), SITE(97835)); ({ const Value t144536[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t144535, NM(267), SITE(97836), t144536, uint32_t(1)); }); }), Value(0.7)}; invoke(t144533, NM(234), SITE(97837), t144534, uint32_t(3)); }); });
{ double e_65782 = 0.0;
for (; (e_65782 < 9.0); (e_65782 = (e_65782 + 1.0))) {
{
Value u_65783 = ({ const Value t144538[] = {Value(((t_65778 - (e_65782 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t144538, uint32_t(3)); });
if (less(u_65783, Value(0.0), 2)) {
continue;
}
double h4_65784 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_65783) * 3.4))), 3.0))); double a2_65785 = ((e_65782 - 4.0) * 15.0);
(void)({ Value t144543 = get(K_65775, NM(128), SITE(97838)); Value t144544 = add(x_65779, Value(((a2_65785 + (26.0 * num(u_65783))) * num(m3_65780)))); double t144545 = ({ Value t144540 = get(T4_65777, NM(8), SITE(97839)); (num(t144540) - ((6.0 + (h4_65784 * (0.7 + (0.5 * num(({ const Value t144539[] = {Value(e_65782), Value(3.0)}; call(G.hash_226, undefined, t144539, uint32_t(2)); })))))) * num(m3_65780))); }); double t144546 = ((9.0 + (22.0 * num(u_65783))) * num(m3_65780)); double t144547 = ({ double t144542 = (0.62 * (1.0 - num(u_65783))); (t144542 * num(({ const Value t144541[] = {u_65783, Value(0.0), Value(0.02)}; call(G.ease_225, undefined, t144541, uint32_t(3)); }))); }); f66(t144543, t144544, Value(t144545), t144546, col_65781, Value(t144547), Value(e_65782)); });
}
} }
return undefined;
}
// function 68678
Value w10701(const Call& c) { Globals& G = *now_; (void)c;   const double s2_66136 = num(c.fn->held_()[0]);  Value u_66140 = c[0]; 
return listed({Value((s2_66136 * ({ Value t145497 = f10698((num(u_66140) * 56.0)); (num(t145497) - num(({ const Value t145496[] = {Value(11.0), Value(7.0), u_66140}; call(G.mix3_223, undefined, t145496, uint32_t(3)); }))); }))), Value(({ double t145498 = (num(u_66140) * 56.0); (t145498 - (truthy(u_66140) ? 0.0 : 8.0)); }))});
}
// many2 69734
Value w10761(const Call& c) { (void)c;     Value l_66451 = c[0]; Value wood4_66452 = c[1]; 
return ({ const Value t146261 = global(NM(50), SITE(98902)); ({ const Value t146262[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1708), {l_66451, wood4_66452})}; invoke(t146261, NM(427), SITE(98903), t146262, uint32_t(2)); }); });
}
// h4 69844
Value f10780(double n4_66590, Value s2_66584) { Globals& G = *now_; 
return ({ const Value t146434[] = {s2_66584, Value(n4_66590)}; call(G.hash_226, undefined, t146434, uint32_t(2)); });
}
// van 70288
Value w10847(const Call& c) { (void)c;     Value K_66836 = c[0]; Value q2_66837 = c[1]; Value o_66838 = c[2]; 
return ({ const Value t146760 = K_66836; ({ const Value t146761[] = {({ Obj* t146762 = object(6); t146762->put(NM(114), Value(1.0)); t146762->put(NM(167), Value(0.0)); t146762->put(NM(544), Value(0.0)); t146762->put(NM(854), Value(1.0)); t146762->put(NM(540), Value(true)); copyInto(t146762, o_66838); Value{t146762}; }), get(q2_66837, NM(108), SITE(99061)), get(get(K_66836, NM(119), SITE(99062)), NM(40), SITE(99063))}; invoke(t146760, NM(1476), SITE(99064), t146761, uint32_t(3)); }); });
}
// guineas 70368
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value K_66918 = c[0]; Value q2_66919 = c[1]; Value T4_66920 = c[2]; 
(void)({ Value t146907 = ({ const Value t146906[] = {T4_66920, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2162, undefined, t146906, uint32_t(4)); }); f2611(K_66918, q2_66919, T4_66920, TX(871), t146907, 0.55, 0.55, 26.0, made(SHAPE(1713), {Value(function(w10870, "each", 1, {K_66918}, 2))})); });
return undefined;
}
// mokoro 71229
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value K_67530 = c[0]; Value i_67531 = c[1]; Value T4_67532 = c[2]; 
if (!truthy(({ const Value t148756[] = {K_67530, i_67531, Value((-160.0)), Value(160.0)}; call(G.wide2_2182, undefined, t148756, uint32_t(4)); }))) {
return undefined;
}
double u_67533 = Jmod(num(({ double t148759 = ((num(get(K_67530, NM(123), SITE(100360))) * 0.9) / 300.0); add(Value(t148759), ({ const Value t148757 = T4_67532; ({ const Value t148758[] = {Value(1.0)}; invoke(t148757, NM(126), SITE(100361), t148758, uint32_t(1)); }); })); })), 2.0); double a2_67534 = ((((u_67533 < 1.0) ? u_67533 : (2.0 - u_67533)) * 300.0) - 150.0); double d_67535 = ((u_67533 < 1.0) ? 1.0 : (-1.0)); Value x_67536 = ({ const Value t148760 = K_67530; ({ const Value t148761[] = {add(get(i_67531, NM(77), SITE(100362)), Value(a2_67534)), get(i_67531, NM(108), SITE(100363))}; invoke(t148760, NM(296), SITE(100364), t148761, uint32_t(2)); }); }); double y_67537 = ({ Value t148764 = ({ const Value t148762 = K_67530; ({ const Value t148763[] = {Value(G.RIVER2_2190), get(i_67531, NM(108), SITE(100365))}; invoke(t148762, NM(297), SITE(100366), t148763, uint32_t(2)); }); }); (num(t148764) - (0.3 * std::sin((num(get(K_67530, NM(123), SITE(100367))) * 1.4)))); }); Value P14_67538 = ({ const Value t148765[] = {K_67530, x_67536, Value(y_67537), get(T4_67532, NM(235), SITE(100368)), get(T4_67532, NM(48), SITE(100369)), Value(d_67535)}; call(G.pen4_1892, undefined, t148765, uint32_t(6)); });
(void)({ const Value t148766[] = {K_67530, x_67536, Value((y_67537 + 2.0)), Value((4.0 * num(get(T4_67532, NM(235), SITE(100370))))), Value(2.0)}; call(G.ripple_2188, undefined, t148766, uint32_t(5)); });
double sway2_67539 = (std::sin((num(get(K_67530, NM(123), SITE(100371))) * 0.9)) * 0.5);
Value Q2_67540 = ({ const Value t148767[] = {K_67530, Value((num(add(get(i_67531, NM(77), SITE(100372)), Value(a2_67534))) - (d_67535 * 2.0))), get(i_67531, NM(108), SITE(100373)), get(T4_67532, NM(48), SITE(100374)), Value(d_67535), Value((y_67537 - (0.2 * num(get(T4_67532, NM(235), SITE(100375))))))}; call(G.spot_2155, undefined, t148767, uint32_t(6)); });
(void)({ const Value t148768 = K_67530; ({ const Value t148769[] = {get(K_67530, NM(128), SITE(100376)), ({ const Value t148770 = Q2_67540; ({ const Value t148771[] = {Value(0.0)}; invoke(t148770, NM(83), SITE(100377), t148771, uint32_t(1)); }); }), ({ const Value t148772 = Q2_67540; ({ const Value t148773[] = {Value(0.0)}; invoke(t148772, NM(241), SITE(100378), t148773, uint32_t(1)); }); }), get(T4_67532, NM(235), SITE(100379)), ({ Obj* t148774 = object(5); copyInto(t148774, ({ const Value t148775 = K_67530; ({ const Value t148776[] = {Value(Jmod(num(get(i_67531, NM(106), SITE(100380))), 37.0))}; invoke(t148775, NM(353), SITE(100381), t148776, uint32_t(1)); }); })); t148774->put(NM(114), Value(d_67535)); t148774->put(NM(48), get(T4_67532, NM(48), SITE(100382))); t148774->put(NM(123), get(K_67530, NM(123), SITE(100383))); t148774->put(NM(113), TX(625)); Value{t148774}; })}; invoke(t148768, NM(1486), SITE(100384), t148769, uint32_t(5)); }); });
Value S37_67541 = ({ const Value t148777[] = {K_67530, add(add(get(i_67531, NM(77), SITE(100385)), Value(a2_67534)), Value((d_67535 * 0.8))), get(i_67531, NM(108), SITE(100386)), get(T4_67532, NM(48), SITE(100387)), Value(d_67535), Value((y_67537 - (0.12 * num(get(T4_67532, NM(235), SITE(100388))))))}; call(G.spot_2155, undefined, t148777, uint32_t(6)); });
(void)({ const Value t148778 = K_67530; ({ const Value t148779[] = {get(K_67530, NM(128), SITE(100389)), ({ const Value t148780 = S37_67541; ({ const Value t148781[] = {Value(0.0)}; invoke(t148780, NM(83), SITE(100390), t148781, uint32_t(1)); }); }), ({ const Value t148782 = S37_67541; ({ const Value t148783[] = {Value(0.0)}; invoke(t148782, NM(241), SITE(100391), t148783, uint32_t(1)); }); }), get(T4_67532, NM(235), SITE(100392)), ({ Obj* t148784 = object(5); copyInto(t148784, ({ const Value t148785 = K_67530; ({ const Value t148786[] = {Value(Jmod(num(get(i_67531, NM(106), SITE(100393))), 41.0))}; invoke(t148785, NM(353), SITE(100394), t148786, uint32_t(1)); }); })); t148784->put(NM(114), Value(d_67535)); t148784->put(NM(48), get(T4_67532, NM(48), SITE(100395))); t148784->put(NM(123), get(K_67530, NM(123), SITE(100396))); t148784->put(NM(113), TX(866)); Value{t148784}; })}; invoke(t148778, NM(1486), SITE(100397), t148779, uint32_t(5)); }); });
(void)({ const Value t148787 = P14_67538; ({ const Value t148788[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_67539)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_67539 * 0.4))), Value(0.0)})})}), get(T4_67532, NM(48), SITE(100398)), Value(Jmax(0.8, (0.07 * num(get(T4_67532, NM(235), SITE(100399))))))}; invoke(t148787, NM(246), SITE(100400), t148788, uint32_t(3)); }); });
(void)({ const Value t148789 = P14_67538; ({ const Value t148790[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t148791 = T4_67532; ({ const Value t148792[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t148791, NM(240), SITE(100401), t148792, uint32_t(1)); }); })}; invoke(t148789, NM(245), SITE(100402), t148790, uint32_t(2)); }); });
return undefined;
}
// function 71452
Value w11007(const Call& c) { (void)c;     Value a2_67664 = c[0]; 
return listed({listed({a2_67664, Value(0.0)}), listed({a2_67664, Value(4.4)})});
}
// dome3 71468
Value f11009(double x_67677, double y_67678, double r_67679, Value P14_67670, Value g_67672) { 
Value l_67680 = Value(array());
{ double e_67681 = 0.0;
for (; (e_67681 <= 12.0); (e_67681 = (e_67681 + 1.0))) {
{
double a2_67682 = (M_PI * (1.0 - (e_67681 / 12.0)));
(void)({ const Value t149276 = l_67680; ({ const Value t149277[] = {listed({Value((x_67677 + ((std::cos(a2_67682) * r_67679) * (1.0 + ((0.12 * std::sin((a2_67682 * 2.0))) * Jsign(std::cos(a2_67682))))))), Value(((y_67678 + ((std::sin(a2_67682) * r_67679) * 1.1)) + ((e_67681 == 6.0) ? (r_67679 * 0.3) : 0.0)))})}; invoke(t149276, NM(2), SITE(100754), t149277, uint32_t(1)); }); });
}
} }
(void)({ const Value t149278 = P14_67670; ({ const Value t149279[] = {l_67680, g_67672}; invoke(t149278, NM(245), SITE(100755), t149279, uint32_t(2)); }); });
return undefined;
}
// sandtown 71564
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value K_67740 = c[0]; Value i_67741 = c[1]; Value T4_67742 = c[2]; 
if (!truthy(({ const Value t149463[] = {K_67740, i_67741, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t149463, uint32_t(4)); }))) {
return undefined;
}
Value sandc_67743 = ({ const Value t149464 = K_67740; ({ const Value t149465[] = {({ const Value t149466 = K_67740; ({ const Value t149467[] = {get(i_67741, NM(108), SITE(100862)), ({ const Value t149468 = get(K_67740, NM(171), SITE(100863)); ({ const Value t149469[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t149468, NM(267), SITE(100864), t149469, uint32_t(1)); }); })}; invoke(t149466, NM(284), SITE(100865), t149467, uint32_t(2)); }); })}; invoke(t149464, NM(233), SITE(100866), t149465, uint32_t(1)); }); });
{ double e_67744 = 0.0;
for (; (e_67744 < 4.0); (e_67744 = (e_67744 + 1.0))) {
{
Value P14_67745 = ({ const Value t149471[] = {K_67740, i_67741, T4_67742, Value(((-30.0) + (e_67744 * 17.0)))}; call(G.at5_2181, undefined, t149471, uint32_t(4)); }); double up6_67746 = Jmod(e_67744, 2.0); double w_67747 = (9.0 + (3.0 * num(({ const Value t149472 = T4_67742; ({ const Value t149473[] = {Value(e_67744)}; invoke(t149472, NM(126), SITE(100867), t149473, uint32_t(1)); }); })))); double h4_67748 = (3.6 + (up6_67746 * 3.2)); Value wall4_67749 = ({ const Value t149474 = T4_67742; ({ const Value t149475[] = {({ Value t149476 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t149476, e_67744); })}; invoke(t149474, NM(240), SITE(100868), t149475, uint32_t(1)); }); });
(void)({ const Value t149477 = P14_67745; ({ const Value t149478[] = {Value(0.0), Value(0.0), Value(w_67747), Value(h4_67748), wall4_67749}; invoke(t149477, NM(82), SITE(100869), t149478, uint32_t(5)); }); });
(void)({ const Value t149479 = P14_67745; ({ const Value t149480[] = {listed({listed({Value((-0.4)), Value(h4_67748)}), listed({Value((w_67747 * 0.24)), Value((h4_67748 + 2.4))}), listed({Value((w_67747 * 0.5)), Value((h4_67748 + 2.2))}), listed({Value((w_67747 * 0.56)), Value((h4_67748 + 1.1))}), listed({Value((w_67747 * 0.7)), Value((h4_67748 + 2.3))}), listed({Value((w_67747 + 0.4)), Value(h4_67748)})}), ({ const Value t149481 = T4_67742; ({ const Value t149482[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t149481, NM(240), SITE(100870), t149482, uint32_t(1)); }); })}; invoke(t149479, NM(245), SITE(100871), t149480, uint32_t(2)); }); });
{ double q2_67751 = 0.0;
for (; (q2_67751 < 3.0); (q2_67751 = (q2_67751 + 1.0))) {
{ double u_67752 = 0.0;
for (; (u_67752 <= up6_67746); (u_67752 = (u_67752 + 1.0))) {
(void)({ const Value t149485 = P14_67745; ({ const Value t149486[] = {Value((w_67747 * (0.12 + (0.3 * q2_67751)))), Value((1.2 + (u_67752 * 3.2))), Value(1.1), Value(1.6), ({ const Value t149487 = T4_67742; ({ const Value t149488[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t149487, NM(240), SITE(100872), t149488, uint32_t(1)); }); })}; invoke(t149485, NM(82), SITE(100873), t149486, uint32_t(5)); }); });
} }
} }
Value l_67750 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_67753 = 0.0;
for (; (q2_67753 <= 10.0); (q2_67753 = (q2_67753 + 1.0))) {
(void)({ const Value t149490 = l_67750; ({ const Value t149491[] = {listed({Value(((-3.0) + ((q2_67753 * (w_67747 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t149496 = ({ double t149494 = (1.2 + (1.3 * num(({ const Value t149492 = T4_67742; ({ const Value t149493[] = {Value((e_67744 + 20.0))}; invoke(t149492, NM(126), SITE(100874), t149493, uint32_t(1)); }); })))); (t149494 * Jpow(std::sin(((q2_67753 / 10.0) * M_PI)), 0.8)); }); (t149496 * (0.7 + (0.5 * std::sin(({ double t149495 = (q2_67753 * 0.9); (t149495 + e_67744); }))))); })))})}; invoke(t149490, NM(2), SITE(100875), t149491, uint32_t(1)); }); });
} }
(void)({ const Value t149497 = l_67750; ({ const Value t149498[] = {listed({Value((w_67747 + 2.0)), Value((-0.2))})}; invoke(t149497, NM(2), SITE(100876), t149498, uint32_t(1)); }); });
(void)({ const Value t149499 = P14_67745; ({ const Value t149500[] = {l_67750, sandc_67743, Value(false)}; invoke(t149499, NM(245), SITE(100877), t149500, uint32_t(3)); }); });
}
} }
return undefined;
}
// lift6 72118
double f11046(Value X_67884, Value z_67885, Value K_67870, Value i_67871) { 
return (less(z_67885, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149883 = ({ const Value t149875 = K_67870; ({ const Value t149876[] = {({ const Value t149877 = get(K_67870, NM(119), SITE(101138)); ({ const Value t149878[] = {get(i_67871, NM(77), SITE(101139))}; invoke(t149877, NM(40), SITE(101140), t149878, uint32_t(1)); }); }), z_67885}; invoke(t149875, NM(297), SITE(101141), t149876, uint32_t(2)); }); }); (num(t149883) - num(({ const Value t149879 = K_67870; ({ const Value t149880[] = {({ const Value t149881 = get(K_67870, NM(78), SITE(101142)); ({ const Value t149882[] = {X_67884, z_67885}; invoke(t149881, NM(53), SITE(101143), t149882, uint32_t(2)); }); }), z_67885}; invoke(t149879, NM(297), SITE(101144), t149880, uint32_t(2)); }); }))); })));
}
// function 72509
Value w11109(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68060 = c.fn->held_()[0]; const Value P14_68061 = c.fn->held_()[1]; const Value mat5_68062 = c.fn->held_()[2];   
{ double e_68064 = 0.0;
for (; (e_68064 < 5.0); (e_68064 = (e_68064 + 1.0))) {
{
double x_68065 = ((-1.7) + (e_68064 * 0.82)); Value q2_68066 = ({ Value t150383 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t150383, Jmod(double(i32(num(({ double t150382 = e_68064; add(Value(t150382), get(S37_68060, NM(110), SITE(101436))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t150384 = P14_68061; ({ const Value t150385[] = {Value(x_68065), Value(1.68), Value(0.32), ({ const Value t150386[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68062, undefined, t150386, uint32_t(1)); })}; invoke(t150384, NM(231), SITE(101437), t150385, uint32_t(4)); }); });
(void)({ const Value t150387 = P14_68061; ({ const Value t150388[] = {Value(x_68065), Value(1.68), Value(0.2), ({ const Value t150389[] = {q2_68066}; call(mat5_68062, undefined, t150389, uint32_t(1)); }), Value(false)}; invoke(t150387, NM(231), SITE(101438), t150388, uint32_t(5)); }); });
(void)({ const Value t150390 = P14_68061; ({ const Value t150391[] = {Value(x_68065), Value(1.68), Value(0.09), ({ const Value t150392[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_68062, undefined, t150392, uint32_t(1)); }), Value(false)}; invoke(t150390, NM(231), SITE(101439), t150391, uint32_t(5)); }); });
}
} }
(void)({ const Value t150393[] = {S37_68060, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_2209, undefined, t150393, uint32_t(4)); });
{ double e_68067 = 0.0;
for (; (e_68067 < 6.0); (e_68067 = (e_68067 + 1.0))) {
{
double x_68068 = ((-1.6) + (e_68067 * 0.62)); double k_68069 = Jmod(num(({ double t150395 = e_68067; add(Value(t150395), get(S37_68060, NM(110), SITE(101440))); })), 3.0);
if ((k_68069 == 0.0)) { (void)({ const Value t150396 = P14_68061; ({ const Value t150397[] = {listed({listed({Value((x_68068 - 0.14)), Value(0.7)}), listed({Value((x_68068 - 0.1)), Value(1.16)}), listed({Value((x_68068 + 0.1)), Value(1.16)}), listed({Value((x_68068 + 0.14)), Value(0.7)})}), ({ const Value t150398[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_68062, undefined, t150398, uint32_t(1)); })}; invoke(t150396, NM(245), SITE(101441), t150397, uint32_t(2)); }); });
 } else { if ((k_68069 == 1.0)) { (void)({ const Value t150399 = P14_68061; ({ const Value t150400[] = {listed({listed({listed({Value((x_68068 - 0.14)), Value(0.7)}), listed({Value((x_68068 - 0.12)), Value(0.94)}), listed({Value((x_68068 + 0.1)), Value(0.96)}), listed({Value((x_68068 + 0.1)), Value(0.7)})}), listed({listed({Value((x_68068 + 0.08)), Value(0.95)}), listed({Value((x_68068 + 0.16)), Value(1.24)})})}), ({ const Value t150401[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_68062, undefined, t150401, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_68060, NM(235), SITE(101442))))))}; invoke(t150399, NM(246), SITE(101443), t150400, uint32_t(3)); }); });
 } else { (void)f2676(S37_68060, x_68068, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2676(S37_68060, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2676(S37_68060, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// lanterns 72594
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68093 = c[0]; 
const Value t150487 = S37_68093; needObject(t150487); Value P14_68094 = get(t150487, NM(633), SITE(101485)); Value mat5_68095 = get(t150487, NM(240), SITE(101486)); Value K_68096 = get(t150487, NM(988), SITE(101487));
(void)({ const Value t150488 = P14_68094; ({ const Value t150489[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_68093, NM(621), SITE(101488)), get(S37_68093, NM(546), SITE(101489))}; invoke(t150488, NM(246), SITE(101490), t150489, uint32_t(3)); }); });
{ double e_68097 = 0.0;
for (; (e_68097 < 5.0); (e_68097 = (e_68097 + 1.0))) {
{
double x_68098 = ((-1.5) + (e_68097 * 0.76)); double h4_68099 = (1.9 - (0.28 * double(i32(e_68097) & i32(1.0)))); Value q2_68100 = ({ Value t150491 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t150491, Jmod(e_68097, 3.0)); });
(void)({ const Value t150492 = P14_68094; ({ const Value t150493[] = {listed({listed({listed({Value(x_68098), Value(2.35)}), listed({Value(x_68098), Value((h4_68099 + 0.26))})})}), get(S37_68093, NM(239), SITE(101491)), Value(0.8)}; invoke(t150492, NM(246), SITE(101492), t150493, uint32_t(3)); }); });
(void)({ const Value t150494 = P14_68094; ({ const Value t150495[] = {listed({listed({Value((x_68098 - 0.09)), Value((h4_68099 - 0.3))}), listed({Value((x_68098 - 0.2)), Value(h4_68099)}), listed({Value((x_68098 - 0.1)), Value((h4_68099 + 0.26))}), listed({Value((x_68098 + 0.1)), Value((h4_68099 + 0.26))}), listed({Value((x_68098 + 0.2)), Value(h4_68099)}), listed({Value((x_68098 + 0.09)), Value((h4_68099 - 0.3))})}), ({ const Value t150496 = K_68096; ({ const Value t150497[] = {({ const Value t150498 = K_68096; ({ const Value t150499[] = {({ const Value t150500 = get(K_68096, NM(171), SITE(101493)); ({ const Value t150501[] = {q2_68100}; invoke(t150500, NM(267), SITE(101494), t150501, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t150502 = (0.8 * num(get(S37_68093, NM(204), SITE(101495)))); (t150502 * num(get(S37_68093, NM(924), SITE(101496)))); }))}; invoke(t150498, NM(234), SITE(101497), t150499, uint32_t(3)); }); })}; invoke(t150496, NM(233), SITE(101498), t150497, uint32_t(1)); }); })}; invoke(t150494, NM(245), SITE(101499), t150495, uint32_t(2)); }); });
if (less(get(S37_68093, NM(204), SITE(101500)), Value(0.03), 1)) {
(void)({ const Value t150503[] = {K_68096, ({ const Value t150504 = P14_68094; ({ const Value t150505[] = {Value(x_68098)}; invoke(t150504, NM(83), SITE(101501), t150505, uint32_t(1)); }); }), ({ const Value t150506 = P14_68094; ({ const Value t150507[] = {Value(h4_68099)}; invoke(t150506, NM(241), SITE(101502), t150507, uint32_t(1)); }); }), Value((1.3 * num(get(S37_68093, NM(235), SITE(101503))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t150508 = (0.34 * num(get(S37_68093, NM(204), SITE(101504)))); (t150508 * num(get(S37_68093, NM(924), SITE(101505)))); }))}; call(G.glow_1893, undefined, t150503, uint32_t(6)); });
}
}
} }
(void)({ const Value t150509 = S37_68093; ({ const Value t150510[] = {Value(function(w11119, "", 0, {P14_68094, mat5_68095, S37_68093}, 2))}; invoke(t150509, NM(1034), SITE(101506), t150510, uint32_t(1)); }); });
(void)({ const Value t150511[] = {S37_68093, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2209, undefined, t150511, uint32_t(4)); });
(void)({ const Value t150512[] = {S37_68093, Value(2.5)}; call(G.seller_2218, undefined, t150512, uint32_t(2)); });
(void)({ const Value t150513[] = {S37_68093, listed({Value((-0.6))})}; call(G.buyers_2219, undefined, t150513, uint32_t(2)); });
return undefined;
}
// kinds 72664
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value R3_68120 = c[0]; 
return ({ Value t150587 = G.SETS2_2222; element(t150587, get(R3_68120, NM(1551), SITE(101544))); });
}
// street2 73810
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value K_68478 = c[0]; Value i_68479 = c[1]; Value T4_68480 = c[2]; Value w_68481 = c[3]; Value t151273 = c[4]; if (t151273.undef()) t151273 = Value(1.0); Value dir_68482 = t151273; 
Value y_68483 = (truthy(({ const Value t151281 = get(({ const Value t151279 = get(K_68478, NM(119), SITE(101934)); ({ const Value t151280[] = {get(i_68479, NM(77), SITE(101935)), Value(12.0)}; invoke(t151279, NM(53), SITE(101936), t151280, uint32_t(2)); }); }), NM(99), SITE(101937)); !truthy(t151281) ? t151281 : Value(less(get(i_68479, NM(108), SITE(101938)), Value(90.0), 0)); })) ? Value(({ Value t151278 = get(T4_68480, NM(8), SITE(101927)); Jmin(num(t151278), num(({ const Value t151274 = K_68478; ({ const Value t151275[] = {({ const Value t151276 = get(K_68478, NM(119), SITE(101928)); ({ const Value t151277[] = {get(i_68479, NM(77), SITE(101929))}; invoke(t151276, NM(40), SITE(101930), t151277, uint32_t(1)); }); }), get(i_68479, NM(108), SITE(101931))}; invoke(t151274, NM(297), SITE(101932), t151275, uint32_t(2)); }); }))); })) : get(T4_68480, NM(8), SITE(101933))); Value P14_68484 = ({ const Value t151282[] = {K_68478, get(T4_68480, NM(83), SITE(101939)), add(y_68483, Value(1.0)), get(T4_68480, NM(235), SITE(101940)), get(T4_68480, NM(48), SITE(101941)), dir_68482}; call(G.pen5_2241, undefined, t151282, uint32_t(6)); });
if (less(y_68483, Value((num(get(T4_68480, NM(8), SITE(101942))) - 1.0)), 0)) {
(void)({ const Value t151283 = P14_68484; ({ const Value t151284[] = {Value((-num(w_68481))), Value((-7.0)), Value((num(w_68481) * 2.0)), Value(7.05), ({ const Value t151286 = ({ const Value t151285[] = {K_68478}; call(G.near6_2238, undefined, t151285, uint32_t(1)); }); ({ const Value t151287[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t151286, undefined, t151287, uint32_t(1)); }); }), Value(false)}; invoke(t151283, NM(82), SITE(101943), t151284, uint32_t(6)); }); });
}
return P14_68484;
}
// islandferry 76217
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value K_69669 = c[0]; Value i_69670 = c[1]; Value T4_69671 = c[2]; 
const Value t154804 = T4_69671; needObject(t154804); Value r_69672 = get(t154804, NM(126), SITE(104265)); const Value t154808 = listOf(({ const Value t154805[] = {({ Value t154807 = get(K_69669, NM(123), SITE(104266)); add(t154807, Value((400.0 * num(({ const Value t154806[] = {Value(2.0)}; call(r_69672, undefined, t154806, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2036, undefined, t154805, uint32_t(4)); })); Value u_69673 = element(t154808, 0.0); Value off3_69674 = element(t154808, 1.0); Value h4_69675 = element(t154808, 2.0); Value z_69676 = add(get(i_69670, NM(108), SITE(104267)), off3_69674); double m3_69677 = ({ Value t154809 = get(K_69669, NM(181), SITE(104268)); (num(t154809) / num(add(z_69676, get(K_69669, NM(285), SITE(104269))))); }); Value x_69678 = ({ const Value t154810 = K_69669; ({ const Value t154811[] = {add(get(i_69670, NM(77), SITE(104270)), u_69673), z_69676}; invoke(t154810, NM(296), SITE(104271), t154811, uint32_t(2)); }); }); Value y_69679 = ({ const Value t154812 = K_69669; ({ const Value t154813[] = {Value(0.0), z_69676}; invoke(t154812, NM(297), SITE(104272), t154813, uint32_t(2)); }); }); Value P14_69680 = ({ const Value t154814[] = {K_69669, x_69678, y_69679, Value(m3_69677), get(T4_69671, NM(48), SITE(104273)), ({ const Value t154815[] = {h4_69675, Value(0.28)}; call(G.broad_2038, undefined, t154815, uint32_t(2)); })}; call(G.pen5_2241, undefined, t154814, uint32_t(6)); }); const Value t154816 = K_69669; needObject(t154816); Value c2_69681 = get(t154816, NM(128), SITE(104274)); Value L3_69682 = get(t154816, NM(171), SITE(104275));
if ((less(x_69678, Value((num(get(get(K_69669, NM(82), SITE(104276)), NM(7), SITE(104277))) - (30.0 * m3_69677))), 0) || less(x_69678, add(get(K_69669, NM(300), SITE(104278)), Value((30.0 * m3_69677))), 1))) {
return undefined;
}
(void)({ const Value t154817 = c2_69681; invoke(t154817, NM(31), SITE(104279), nullptr, uint32_t(0)); });
(void)({ const double t154818 = 0.9; set(c2_69681, NM(162), Value(t154818), SITE(104280)); t154818; });
(void)({ const Value t154819[] = {K_69669, x_69678, y_69679, Value((34.0 * m3_69677)), Value((2.6 * m3_69677)), Value(0.24)}; call(G.mirrorOf_2289, undefined, t154819, uint32_t(6)); });
(void)({ const Value t154820 = P14_69680; ({ const Value t154821[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t154822 = T4_69671; ({ const Value t154823[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t154822, NM(240), SITE(104281), t154823, uint32_t(1)); }); })}; invoke(t154820, NM(481), SITE(104282), t154821, uint32_t(2)); }); });
(void)({ const Value t154824 = P14_69680; ({ const Value t154825[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t154826 = T4_69671; ({ const Value t154827[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154826, NM(240), SITE(104283), t154827, uint32_t(1)); }); })}; invoke(t154824, NM(82), SITE(104284), t154825, uint32_t(5)); }); });
(void)({ const Value t154828 = P14_69680; ({ const Value t154829[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t154830 = T4_69671; ({ const Value t154831[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154830, NM(240), SITE(104285), t154831, uint32_t(1)); }); })}; invoke(t154828, NM(82), SITE(104286), t154829, uint32_t(5)); }); });
(void)({ const Value t154832 = P14_69680; ({ const Value t154833[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t154834 = T4_69671; ({ const Value t154835[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t154834, NM(240), SITE(104287), t154835, uint32_t(1)); }); })}; invoke(t154832, NM(245), SITE(104288), t154833, uint32_t(2)); }); });
(void)({ const Value t154836 = P14_69680; ({ const Value t154837[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t154838 = T4_69671; ({ const Value t154839[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t154838, NM(240), SITE(104289), t154839, uint32_t(1)); }); })}; invoke(t154836, NM(82), SITE(104290), t154837, uint32_t(5)); }); });
{ double e_69683 = 0.0;
for (; (e_69683 < 10.0); (e_69683 = (e_69683 + 1.0))) {
{
(void)({ const Value t154841 = P14_69680; ({ const Value t154842[] = {Value(((-14.0) + (e_69683 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t154843[] = {K_69669, ({ const Value t154844[] = {Value((20.0 + e_69683))}; call(r_69672, undefined, t154844, uint32_t(1)); })}; call(G.pane3_2240, undefined, t154843, uint32_t(2)); }), Value(false)}; invoke(t154841, NM(82), SITE(104291), t154842, uint32_t(6)); }); });
if ((e_69683 < 8.0)) {
(void)({ const Value t154845 = P14_69680; ({ const Value t154846[] = {Value(((-12.4) + (e_69683 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t154847[] = {K_69669, ({ const Value t154848[] = {Value((30.0 + e_69683))}; call(r_69672, undefined, t154848, uint32_t(1)); })}; call(G.pane3_2240, undefined, t154847, uint32_t(2)); }), Value(false)}; invoke(t154845, NM(82), SITE(104292), t154846, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t154849 = P14_69680; ({ const Value t154850[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t154851 = T4_69671; ({ const Value t154852[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t154851, NM(240), SITE(104293), t154852, uint32_t(1)); }); })}; invoke(t154849, NM(82), SITE(104294), t154850, uint32_t(5)); }); });
(void)({ const Value t154853 = P14_69680; ({ const Value t154854[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_69671, NM(48), SITE(104295)), Value(0.9)}; invoke(t154853, NM(246), SITE(104296), t154854, uint32_t(3)); }); });
{ double e_69684 = 0.0;
for (; (e_69684 < 4.0); (e_69684 = (e_69684 + 1.0))) {
{
Value v_69685 = ({ Value t154856 = get(K_69669, NM(123), SITE(104297)); f58(t154856, 0.16, e_69684, Value(4.0), undefined); });
(void)({ Value t154863 = ({ const Value t154857 = P14_69680; ({ const Value t154858[] = {Value(((-7.0) - (num(v_69685) * 9.0)))}; invoke(t154857, NM(83), SITE(104298), t154858, uint32_t(1)); }); }); Value t154864 = ({ const Value t154859 = P14_69680; ({ const Value t154860[] = {Value((10.6 + (num(v_69685) * 3.0)))}; invoke(t154859, NM(241), SITE(104299), t154860, uint32_t(1)); }); }); double t154865 = ((0.5 + (1.8 * num(v_69685))) * m3_69677); Value t154866 = ({ const Value t154861 = K_69669; ({ const Value t154862[] = {get(L3_69682, NM(274), SITE(104300)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t154861, NM(234), SITE(104301), t154862, uint32_t(3)); }); }); double t154867 = (0.4 * (1.0 - num(v_69685))); f66(c2_69681, t154863, t154864, t154865, t154866, Value(t154867), Value(e_69684)); });
}
} }
(void)({ const Value t154868 = P14_69680; ({ const Value t154869[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t154870 = K_69669; ({ const Value t154871[] = {({ const Value t154872 = K_69669; ({ const Value t154873[] = {get(L3_69682, NM(48), SITE(104302)), G.WHITE13_2308, Value((0.4 * num(get(L3_69682, NM(263), SITE(104303)))))}; invoke(t154872, NM(234), SITE(104304), t154873, uint32_t(3)); }); }), Value(0.5)}; invoke(t154870, NM(233), SITE(104305), t154871, uint32_t(2)); }); }), Value(1.0)}; invoke(t154868, NM(246), SITE(104306), t154869, uint32_t(3)); }); });
if (less(get(L3_69682, NM(203), SITE(104307)), Value(0.01), 1)) {
{
(void)({ const Value t154874[] = {K_69669, P14_69680, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM13_2309, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t154874, uint32_t(6)); });
}
}
(void)({ const Value t154875 = c2_69681; invoke(t154875, NM(38), SITE(104308), nullptr, uint32_t(0)); });
return undefined;
}
// viewstalls 77905
Value w11469(const Call& c) { Globals& G = *now_; (void)c;     Value K_70648 = c[0]; Value i_70649 = c[1]; Value T4_70650 = c[2]; 
const Value t157557 = T4_70650; needObject(t157557); Value r_70651 = get(t157557, NM(126), SITE(105883)); Value P14_70652 = ({ const Value t157558[] = {K_70648, T4_70650, ({ const Value t157559[] = {T4_70650}; call(G.flip_2353, undefined, t157559, uint32_t(1)); })}; call(G.P02_2350, undefined, t157558, uint32_t(3)); }); Value wood4_70653 = ({ const Value t157560 = T4_70650; ({ const Value t157561[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t157560, NM(240), SITE(105884), t157561, uint32_t(1)); }); });
{ double e_70654 = 0.0;
for (; (e_70654 < 4.0); (e_70654 = (e_70654 + 1.0))) {
{
double a2_70655 = ((-20.0) + (e_70654 * 7.0)); Value q2_70656 = ({ const Value t157563 = T4_70650; ({ const Value t157564[] = {({ Value t157566 = G.STRONG_2152; element(t157566, Jmod(num(({ double t157565 = (e_70654 * 2.0); add(Value(t157565), get(i_70649, NM(106), SITE(105885))); })), 9.0)); })}; invoke(t157563, NM(240), SITE(105886), t157564, uint32_t(1)); }); });
(void)({ const Value t157567 = P14_70652; ({ const Value t157568[] = {listed({listed({listed({Value(a2_70655), Value(0.0)}), listed({Value(a2_70655), Value(2.7)})}), listed({listed({Value((a2_70655 + 5.4)), Value(0.0)}), listed({Value((a2_70655 + 5.4)), Value(2.5)})})}), wood4_70653, Value(Jmax(1.1, (0.14 * num(get(T4_70650, NM(235), SITE(105887))))))}; invoke(t157567, NM(246), SITE(105888), t157568, uint32_t(3)); }); });
(void)({ const Value t157569 = P14_70652; ({ const Value t157570[] = {listed({listed({Value((a2_70655 - 0.5)), Value(2.6)}), listed({Value((a2_70655 - 0.1)), Value(3.1)}), listed({Value((a2_70655 + 5.6)), Value(2.9)}), listed({Value((a2_70655 + 6.0)), Value(2.4)})}), ({ const Value t157571 = T4_70650; ({ const Value t157572[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t157571, NM(240), SITE(105889), t157572, uint32_t(1)); }); })}; invoke(t157569, NM(245), SITE(105890), t157570, uint32_t(2)); }); });
{ double k_70657 = 0.0;
for (; (k_70657 < 5.0); (k_70657 = (k_70657 + 1.0))) {
(void)({ const Value t157574 = P14_70652; ({ const Value t157575[] = {Value(((a2_70655 + 0.3) + k_70657)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t157576 = T4_70650; ({ const Value t157577[] = {({ Value t157580 = G.STRONG_2152; element(t157580, Jmod(num(({ double t157579 = ({ double t157578 = e_70654; (t157578 + k_70657); }); add(Value(t157579), get(i_70649, NM(106), SITE(105891))); })), 9.0)); })}; invoke(t157576, NM(240), SITE(105892), t157577, uint32_t(1)); }); }), Value(less(get(T4_70650, NM(235), SITE(105893)), Value(4.0), 1))}; invoke(t157574, NM(82), SITE(105894), t157575, uint32_t(6)); }); });
} }
(void)({ const Value t157581 = P14_70652; ({ const Value t157582[] = {Value((a2_70655 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood4_70653}; invoke(t157581, NM(82), SITE(105895), t157582, uint32_t(5)); }); });
{ double k_70658 = 0.0;
for (; (k_70658 < 6.0); (k_70658 = (k_70658 + 1.0))) {
(void)({ const Value t157584 = P14_70652; ({ const Value t157585[] = {listed({listed({Value(((a2_70655 + 0.4) + (k_70658 * 0.8))), Value(0.9)}), listed({Value(((a2_70655 + 0.5) + (k_70658 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t157586[] = {Value(({ double t157587 = k_70658; (t157587 + (e_70654 * 7.0)); }))}; call(r_70651, undefined, t157586, uint32_t(1)); })))))}), listed({Value(((a2_70655 + 0.8) + (k_70658 * 0.8))), Value(0.9)})}), ({ const Value t157588 = T4_70650; ({ const Value t157589[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t157588, NM(240), SITE(105896), t157589, uint32_t(1)); }); }), Value(false)}; invoke(t157584, NM(245), SITE(105897), t157585, uint32_t(3)); }); });
} }
if (less(({ const Value t157590[] = {K_70648, ({ Value t157591 = get(i_70649, NM(106), SITE(105898)); add(t157591, Value(e_70654)); })}; call(G.day10_2144, undefined, t157590, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t157592 = K_70648; ({ const Value t157593[] = {({ Value t157594 = get(i_70649, NM(77), SITE(105899)); add(t157594, Value((num(get(P14_70652, NM(114), SITE(105900))) * (a2_70655 + 2.6)))); }), Value((num(get(i_70649, NM(108), SITE(105901))) - 0.8)), ({ Obj* t157595 = object(3); copyInto(t157595, ({ const Value t157596 = K_70648; ({ const Value t157597[] = {({ Value t157598 = get(i_70649, NM(106), SITE(105902)); add(t157598, Value(e_70654)); })}; invoke(t157596, NM(353), SITE(105903), t157597, uint32_t(1)); }); })); t157595->put(NM(113), (truthy(double(i32(e_70654) & i32(1.0))) ? TX(959) : TX(61))); t157595->put(NM(114), Value((truthy(double(i32(e_70654) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t157595}; })}; invoke(t157592, NM(125), SITE(105904), t157593, uint32_t(3)); }); });
}
(void)({ q2_70656; undefined; });
}
} }
(void)({ const Value t157599 = P14_70652; ({ const Value t157600[] = {({ Arr* t157601 = array(3); t157601->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t157601->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t157601, ({ const Value t157602 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t157603[] = {Value(function(w11470, "", 1, {}, 2))}; invoke(t157602, NM(16), SITE(105905), t157603, uint32_t(1)); }); })); Value{t157601}; }), ({ const Value t157604 = T4_70650; ({ const Value t157605[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t157604, NM(240), SITE(105906), t157605, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70650, NM(235), SITE(105907))))))}; invoke(t157599, NM(246), SITE(105908), t157600, uint32_t(3)); }); });
(void)({ const Value t157606 = P14_70652; ({ const Value t157607[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t157608 = T4_70650; ({ const Value t157609[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t157608, NM(240), SITE(105909), t157609, uint32_t(1)); }); })}; invoke(t157606, NM(82), SITE(105910), t157607, uint32_t(5)); }); });
(void)({ const Value t157610 = P14_70652; ({ const Value t157611[] = {TX(8104), Value(21.5), Value(2.3), Value(0.9), ({ const Value t157612 = K_70648; ({ const Value t157613[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t157612, NM(233), SITE(105911), t157613, uint32_t(2)); }); })}; invoke(t157610, NM(37), SITE(105912), t157611, uint32_t(5)); }); });
(void)({ const Value t157614 = P14_70652; ({ const Value t157615[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood4_70653, Value(1.4)}; invoke(t157614, NM(246), SITE(105913), t157615, uint32_t(3)); }); });
if (less(({ const Value t157616[] = {K_70648, get(i_70649, NM(106), SITE(105914))}; call(G.day10_2144, undefined, t157616, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157617 = K_70648; ({ const Value t157618[] = {({ Value t157619 = get(i_70649, NM(77), SITE(105915)); add(t157619, Value((num(get(P14_70652, NM(114), SITE(105916))) * 12.0))); }), Value((num(get(i_70649, NM(108), SITE(105917))) - 0.6)), ({ Obj* t157620 = object(3); copyInto(t157620, ({ const Value t157621 = K_70648; ({ const Value t157622[] = {add(get(i_70649, NM(106), SITE(105918)), Value(11.0))}; invoke(t157621, NM(353), SITE(105919), t157622, uint32_t(1)); }); })); t157620->put(NM(57), TX(624)); t157620->put(NM(114), get(P14_70652, NM(114), SITE(105920))); Value{t157620}; })}; invoke(t157617, NM(125), SITE(105921), t157618, uint32_t(3)); }); });
(void)({ const Value t157623 = K_70648; ({ const Value t157624[] = {({ Value t157625 = get(i_70649, NM(77), SITE(105922)); add(t157625, Value((num(get(P14_70652, NM(114), SITE(105923))) * 13.4))); }), Value((num(get(i_70649, NM(108), SITE(105924))) - 0.6)), ({ Obj* t157626 = object(2); copyInto(t157626, ({ const Value t157627 = K_70648; ({ const Value t157628[] = {add(get(i_70649, NM(106), SITE(105925)), Value(12.0))}; invoke(t157627, NM(353), SITE(105926), t157628, uint32_t(1)); }); })); t157626->put(NM(114), get(P14_70652, NM(114), SITE(105927))); Value{t157626}; })}; invoke(t157623, NM(125), SITE(105928), t157624, uint32_t(3)); }); });
}
}
return undefined;
}
// folk3 78274
Value f11507(Value X_70932, Value z_70933, Value q2_70934, Value c2_70927, Value P14_70925, Value K_70922) { 
(void)({ const Value t158552 = c2_70927; invoke(t158552, NM(31), SITE(106450), nullptr, uint32_t(0)); });
(void)({ const Value t158553 = c2_70927; ({ const Value t158554[] = {Value(0.0), Value(({ double t158561 = (num(({ const Value t158555 = P14_70925; ({ const Value t158556[] = {Value(0.0)}; invoke(t158555, NM(241), SITE(106451), t158556, uint32_t(1)); }); })) - 1.0); (t158561 - num(({ const Value t158557 = K_70922; ({ const Value t158558[] = {({ const Value t158559 = get(K_70922, NM(78), SITE(106452)); ({ const Value t158560[] = {X_70932, z_70933}; invoke(t158559, NM(53), SITE(106453), t158560, uint32_t(2)); }); }), z_70933}; invoke(t158557, NM(297), SITE(106454), t158558, uint32_t(2)); }); }))); }))}; invoke(t158553, NM(180), SITE(106455), t158554, uint32_t(2)); }); });
(void)({ const Value t158562 = K_70922; ({ const Value t158563[] = {X_70932, z_70933, q2_70934}; invoke(t158562, NM(125), SITE(106456), t158563, uint32_t(3)); }); });
(void)({ const Value t158564 = c2_70927; invoke(t158564, NM(38), SITE(106457), nullptr, uint32_t(0)); });
return undefined;
}
// species 79023
Value w11584(const Call& c) { (void)c;     Value r_71326 = c[0]; 
return (less(r_71326, Value(0.22), 0) ? listed({TX(8130), Value(2.4), Value(4.4)}) : (less(r_71326, Value(0.4), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71326, Value(0.56), 0) ? listed({TX(8000), Value(9.0), Value(17.0)}) : (less(r_71326, Value(0.7), 0) ? listed({TX(7968), Value(1.4), Value(2.3)}) : (less(r_71326, Value(0.8), 0) ? listed({TX(73), Value(4.0), Value(7.0)}) : (less(r_71326, Value(0.88), 0) ? listed({TX(7990), Value(1.4), Value(3.0)}) : listed({TX(8125), Value(1.8), Value(3.6)})))))));
}
// species 79459
Value w11597(const Call& c) { (void)c;     Value r_71339 = c[0]; 
return (less(r_71339, Value(0.44), 0) ? listed({TX(1978), Value(7.0), Value(12.0)}) : (less(r_71339, Value(0.7), 0) ? listed({TX(1979), Value(6.0), Value(10.0)}) : (less(r_71339, Value(0.88), 0) ? listed({TX(8000), Value(9.0), Value(15.0)}) : listed({TX(8009), Value(6.0), Value(10.0)}))));
}
// species 79754
Value w11607(const Call& c) { (void)c;     Value r_71351 = c[0]; 
return (less(r_71351, Value(0.66), 0) ? listed({TX(2048), Value(8.0), Value(16.0)}) : (less(r_71351, Value(0.8), 0) ? listed({TX(1979), Value(7.0), Value(12.0)}) : (less(r_71351, Value(0.92), 0) ? listed({TX(8130), Value(2.4), Value(4.2)}) : listed({TX(88), Value(1.0), Value(2.4)}))));
}
// citrustower 82456
Value w11823(const Call& c) { Globals& G = *now_; (void)c;     Value K_72334 = c[0]; Value i_72335 = c[1]; Value T4_72336 = c[2]; 
Value P14_72337 = ({ const Value t162052[] = {K_72334, i_72335, T4_72336}; call(G.begin_2479, undefined, t162052, uint32_t(3)); }); Value q2_72338 = ({ const Value t162053 = T4_72336; ({ const Value t162054[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t162053, NM(240), SITE(108475), t162054, uint32_t(1)); }); });
(void)({ const Value t162055 = P14_72337; ({ const Value t162056[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t162057 = T4_72336; ({ const Value t162058[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t162057, NM(240), SITE(108476), t162058, uint32_t(1)); }); })}; invoke(t162055, NM(82), SITE(108477), t162056, uint32_t(5)); }); });
(void)({ const Value t162059 = P14_72337; ({ const Value t162060[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_72338}; invoke(t162059, NM(82), SITE(108478), t162060, uint32_t(5)); }); });
(void)({ const Value t162061 = P14_72337; ({ const Value t162062[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t162063 = T4_72336; ({ const Value t162064[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t162063, NM(240), SITE(108479), t162064, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_72337, NM(235), SITE(108480))))))}; invoke(t162061, NM(246), SITE(108481), t162062, uint32_t(3)); }); });
(void)({ const Value t162065 = P14_72337; ({ const Value t162066[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t162067 = T4_72336; ({ const Value t162068[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t162067, NM(240), SITE(108482), t162068, uint32_t(1)); }); })}; invoke(t162065, NM(82), SITE(108483), t162066, uint32_t(5)); }); });
(void)({ const Value t162069 = P14_72337; ({ const Value t162070[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_72338}; invoke(t162069, NM(82), SITE(108484), t162070, uint32_t(5)); }); });
(void)({ const Value t162071 = P14_72337; ({ const Value t162072[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t162071, NM(246), SITE(108485), t162072, uint32_t(1)); }); });
(void)({ const Value t162073[] = {K_72334, P14_72337, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72334, NM(123), SITE(108486))) * 2.0)))))}; call(G.lampRow_2292, undefined, t162073, uint32_t(5)); });
(void)({ const Value t162074[] = {K_72334, P14_72337, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t162074, uint32_t(4)); });
return undefined;
}
// day13 83729
Value w11933(const Call& c) { (void)c;     Value K_73072 = c[0]; 
return Value((less(get(get(K_73072, NM(121), SITE(109926)), NM(122), SITE(109927)), Value(8.0), 1) && less(get(get(K_73072, NM(121), SITE(109928)), NM(122), SITE(109929)), Value(19.0), 0)));
}
// function 85263
Value w12042(const Call& c) { (void)c;   const Value K_73843 = c.fn->held_()[0]; const Value i_73844 = c.fn->held_()[1];  Value X_73860 = c[0]; 
return ({ const Value t166604 = get(K_73843, NM(78), SITE(111131)); ({ const Value t166605[] = {X_73860, Value((num(get(i_73844, NM(108), SITE(111132))) - 1.0))}; invoke(t166604, NM(53), SITE(111133), t166605, uint32_t(2)); }); });
}
// function 87104
Value w12206(const Call& c) { (void)c;     Value p_74525 = c[0]; 
return add(({ const Value t168348 = Value((std::floor((num(p_74525) * 190.0)) / 100.0)); ({ const Value t168349[] = {Value(2.0)}; invoke(t168348, NM(174), SITE(112160), t168349, uint32_t(1)); }); }), TX(13));
}
// lamp5 88446
Value w12355(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75251 = c[0]; Value x_75252 = c[1]; Value y_75253 = c[2]; Value t169763 = c[3]; if (t169763.undef()) t169763 = Value(2.2); Value r_75254 = t169763; Value t169764 = c[4]; if (t169764.undef()) t169764 = Value(0.5); Value a2_75255 = t169764; 
if (less(get(get(get(E2_75251, NM(988), SITE(112853)), NM(171), SITE(112854)), NM(203), SITE(112855)), Value(0.03), 1)) {
(void)({ const Value t169765[] = {get(E2_75251, NM(988), SITE(112856)), ({ const Value t169766 = get(E2_75251, NM(633), SITE(112857)); ({ const Value t169767[] = {x_75252}; invoke(t169766, NM(83), SITE(112858), t169767, uint32_t(1)); }); }), ({ const Value t169768 = get(E2_75251, NM(633), SITE(112859)); ({ const Value t169769[] = {y_75253}; invoke(t169768, NM(241), SITE(112860), t169769, uint32_t(1)); }); }), Value((num(r_75254) * num(get(E2_75251, NM(235), SITE(112861))))), G.WARM18_2683, Value((num(a2_75255) * num(get(get(get(E2_75251, NM(988), SITE(112862)), NM(171), SITE(112863)), NM(203), SITE(112864)))))}; call(G.glow2_2242, undefined, t169765, uint32_t(6)); });
}
return undefined;
}
// function 88770
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value e_75418 = c[0]; 
return Value(!truthy(({ const Value t170209 = G.ONCE_2732; ({ const Value t170210[] = {element(e_75418, 0.0)}; invoke(t170209, NM(277), SITE(113186), t170210, uint32_t(1)); }); })));
}
// start 90811
Value w12477(const Call& c) { Globals& G = *now_; (void)c;     Value w_75617 = c[0]; Value kind3_75618 = c[1]; Value n3_75619 = c[2]; Value view10_75620 = c[3]; 
Value m3_75621 = ({ const Value t170517 = G.kept6_2802; ({ const Value t170518[] = {w_75617}; invoke(t170517, NM(176), SITE(113431), t170518, uint32_t(1)); }); });
if (!truthy(m3_75621)) {
(void)({ const Value t170519 = G.kept6_2802; ({ const Value t170520[] = {w_75617, (m3_75621 = Value(object()))}; invoke(t170519, NM(179), SITE(113432), t170520, uint32_t(2)); }); });
}
Value q2_75622 = element(m3_75621, kind3_75618);
if ((!truthy(q2_75622) || !equal(get(q2_75622, NM(115), SITE(113433)), n3_75619))) {
(void)({ Value t170522 = m3_75621; ({ const Value t170521 = made(SHAPE(380), {n3_75619, view10_75620}); put(t170522, kind3_75618, t170521); t170521; }); });
}
return get(element(m3_75621, kind3_75618), NM(322), SITE(113434));
}
// spanIn 91035
Value w12485(const Call& c) { Globals& G = *now_; (void)c;     Value K_75647 = c[0]; Value a2_75648 = c[1]; Value b_75649 = c[2]; 
return Value(((({ Value t170561 = ({ const Value t170559 = K_75647; ({ const Value t170560[] = {b_75649, G.Z1_2807}; invoke(t170559, NM(296), SITE(113453), t170560, uint32_t(2)); }); }); less(t170561, Value((num(get(get(K_75647, NM(82), SITE(113454)), NM(7), SITE(113455))) - 60.0)), 1); }) && ({ Value t170564 = ({ const Value t170562 = K_75647; ({ const Value t170563[] = {a2_75648, G.Z1_2807}; invoke(t170562, NM(296), SITE(113456), t170563, uint32_t(2)); }); }); less(t170564, add(get(K_75647, NM(300), SITE(113457)), Value(60.0)), 0); })) || (({ Value t170567 = ({ const Value t170565 = K_75647; ({ const Value t170566[] = {b_75649, G.Z0_2806}; invoke(t170565, NM(296), SITE(113458), t170566, uint32_t(2)); }); }); less(t170567, Value((num(get(get(K_75647, NM(82), SITE(113459)), NM(7), SITE(113460))) - 60.0)), 1); }) && ({ Value t170570 = ({ const Value t170568 = K_75647; ({ const Value t170569[] = {a2_75648, G.Z0_2806}; invoke(t170568, NM(296), SITE(113461), t170569, uint32_t(2)); }); }); less(t170570, add(get(K_75647, NM(300), SITE(113462)), Value(60.0)), 0); }))));
}
// function 92669
Value w12593(const Call& c) { (void)c;   const Value s2_76280 = c.fn->held_()[0];  Value q2_76283 = c[0]; 
return Value((less(s2_76280, Value((num(get(q2_76283, NM(95), SITE(114469))) - 210.0)), 1) && less(s2_76280, add(get(q2_76283, NM(96), SITE(114470)), Value(300.0)), 0)));
}
// suitrack 93526
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value K_76675 = c[0]; Value q2_76676 = c[1]; Value T4_76677 = c[2]; 
Value P14_76678 = ({ const Value t173416[] = {K_76675, T4_76677}; call(G.small8_2901, undefined, t173416, uint32_t(2)); }); Value f3_76679 = get(T4_76677, NM(161), SITE(115130));
(void)({ const Value t173417 = P14_76678; ({ const Value t173418[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t173419[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_76679, undefined, t173419, uint32_t(1)); })}; invoke(t173417, NM(82), SITE(115131), t173418, uint32_t(5)); }); });
(void)({ const Value t173420 = P14_76678; ({ const Value t173421[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t173422[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_76679, undefined, t173422, uint32_t(1)); })}; invoke(t173420, NM(82), SITE(115132), t173421, uint32_t(5)); }); });
(void)({ const Value t173423 = P14_76678; ({ const Value t173424[] = {TX(8542), Value(0.0), Value(2.58), Value(0.3), ({ const Value t173425 = K_76675; ({ const Value t173426[] = {G.WHITE22_2890, Value(0.9)}; invoke(t173425, NM(233), SITE(115133), t173426, uint32_t(2)); }); })}; invoke(t173423, NM(37), SITE(115134), t173424, uint32_t(5)); }); });
for (Walk t173427(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t173427.next();) { Value x_76680 = t173427.now();
(void)({ Value t173433 = ({ const Value t173428 = P14_76678; ({ const Value t173429[] = {x_76680}; invoke(t173428, NM(83), SITE(115135), t173429, uint32_t(1)); }); }); Value t173434 = ({ const Value t173430 = P14_76678; ({ const Value t173431[] = {Value(0.25)}; invoke(t173430, NM(241), SITE(115136), t173431, uint32_t(1)); }); }); double t173435 = (num(get(T4_76677, NM(235), SITE(115137))) * 0.95); f3323(K_76675, t173433, t173434, t173435, made(SHAPE(1897), {Value(1.0), Value(({ double t173432 = (num(get(q2_76676, NM(110), SITE(115138))) * 5.0); (t173432 + (num(x_76680) * 10.0)); })), TX(60), Value(true)})); });
}
return undefined;
}
// function 94066
Value w12719(const Call& c) { (void)c;     Value s2_76878 = c[0]; Value q3_76879 = c[1]; 
return add(s2_76878, Value((less(({ const Value t173754 = q3_76879; ({ const Value t173755[] = {Value(0.0)}; invoke(t173754, NM(150), SITE(115287), t173755, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// lookAt2 94822
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K_77237 = c[0]; Value X_77238 = c[1]; 
return ({ const Value t174410[] = {get(K_77237, NM(119), SITE(115562)), X_77238}; call(G.lookOf_309, undefined, t174410, uint32_t(2)); });
}
// function 95694
Value w12818(const Call& c) { (void)c;   const Value i_77433 = c.fn->held_()[0];  Value q2_77434 = c[0]; 
return Value((equal(get(q2_77434, NM(56), SITE(115675)), TX(196)) && (std::fabs(({ Value t174647 = get(q2_77434, NM(77), SITE(115676)); (num(t174647) - (num(i_77433) * 9.0)); })) < 7.0)));
}
// snowpoles 99144
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value K_79126 = c[0]; Value q2_79127 = c[1]; Value T4_79128 = c[2]; 
Value P14_79129 = ({ const Value t179359[] = {K_79126, T4_79128}; call(G.at7_3111, undefined, t179359, uint32_t(2)); }); Value f3_79130 = ({ const Value t179360[] = {K_79126}; call(G.near6_2238, undefined, t179360, uint32_t(1)); });
for (Walk t179361(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t179361.next();) { Value a2_79131 = t179361.now();
{
(void)({ const Value t179362 = P14_79129; ({ const Value t179363[] = {listed({listed({listed({a2_79131, Value(0.0)}), listed({a2_79131, Value(4.6)})}), listed({listed({a2_79131, Value(4.5)}), listed({add(a2_79131, Value(0.7)), Value(4.5)})})}), ({ const Value t179364[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_79130, undefined, t179364, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_79129, NM(235), SITE(118224))))))}; invoke(t179362, NM(246), SITE(118225), t179363, uint32_t(3)); }); });
for (Walk t179365(listed({Value(0.8), Value(2.0), Value(3.2)})); t179365.next();) { Value y_79132 = t179365.now();
(void)({ const Value t179366 = P14_79129; ({ const Value t179367[] = {Value((num(a2_79131) - 0.06)), y_79132, Value(0.12), Value(0.6), ({ const Value t179368[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79130, undefined, t179368, uint32_t(1)); }), Value(false)}; invoke(t179366, NM(82), SITE(118226), t179367, uint32_t(6)); }); });
}
(void)({ const Value t179369 = P14_79129; ({ const Value t179370[] = {listed({listed({add(a2_79131, Value(0.42)), Value(4.5)}), listed({add(a2_79131, Value(1.0)), Value(4.5)}), listed({add(a2_79131, Value(0.71)), Value(3.9)})}), ({ const Value t179371[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_79130, undefined, t179371, uint32_t(1)); })}; invoke(t179369, NM(245), SITE(118227), t179370, uint32_t(2)); }); });
}
}
return undefined;
}
// trafficlight 99193
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value K_79161 = c[0]; Value q2_79162 = c[1]; Value T4_79163 = c[2]; 
(void)({ Value t179468 = ({ const Value t179467[] = {K_79161, T4_79163}; call(G.at7_3111, undefined, t179467, uint32_t(2)); }); f3573(K_79161, t179468, 0.0, 0.0, get(q2_79162, NM(110), SITE(118289))); });
return undefined;
}
// function 100774
Value w13197(const Call& c) { (void)c;      
return undefined;
}
// disc 102815
Value w13300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80188 = c[0]; Value y_80189 = c[1]; Value r_80190 = c[2]; Value d_80191 = c[3]; Value c2_80192 = c[4]; Value t181030 = c[5]; if (t181030.undef()) t181030 = Value(3.0); Value k_80193 = t181030; 
if (!truthy(get(self, NM(1701), SITE(119341)))) {
{
(void)({ const Value t181031 = self; ({ const Value t181032[] = {listed({listed({Value((num(X_80188) - num(r_80190))), Value((num(y_80189) - num(r_80190))), d_80191}), listed({add(X_80188, r_80190), Value((num(y_80189) - num(r_80190))), d_80191}), listed({add(X_80188, r_80190), add(y_80189, r_80190), d_80191}), listed({Value((num(X_80188) - num(r_80190))), add(y_80189, r_80190), d_80191})}), c2_80192, k_80193}; invoke(t181031, NM(644), SITE(119342), t181032, uint32_t(3)); }); });
(void)({ const double t181034 = 1.0; set(({ Value t181033 = get(self, NM(181), SITE(119343)); element(t181033, (num(lengthOf(get(self, NM(181), SITE(119344)), SITE(119345))) - 1.0)); }), NM(112), Value(t181034), SITE(119346)); t181034; });
return undefined;
}
}
double a2_80194 = (num(r_80190) * 0.414);
(void)({ const Value t181035 = self; ({ const Value t181036[] = {listed({listed({Value((num(X_80188) - a2_80194)), Value((num(y_80189) - num(r_80190))), d_80191}), listed({add(X_80188, Value(a2_80194)), Value((num(y_80189) - num(r_80190))), d_80191}), listed({add(X_80188, r_80190), Value((num(y_80189) - a2_80194)), d_80191}), listed({Value((num(X_80188) - num(r_80190))), Value((num(y_80189) - a2_80194)), d_80191})}), c2_80192, k_80193}; invoke(t181035, NM(644), SITE(119347), t181036, uint32_t(3)); }); });
(void)({ const Value t181037 = self; ({ const Value t181038[] = {Value((num(X_80188) - num(r_80190))), add(X_80188, r_80190), Value((num(y_80189) - a2_80194)), add(y_80189, Value(a2_80194)), d_80191, c2_80192, k_80193}; invoke(t181037, NM(341), SITE(119348), t181038, uint32_t(7)); }); });
(void)({ const Value t181039 = self; ({ const Value t181040[] = {listed({listed({Value((num(X_80188) - num(r_80190))), add(y_80189, Value(a2_80194)), d_80191}), listed({add(X_80188, r_80190), add(y_80189, Value(a2_80194)), d_80191}), listed({add(X_80188, Value(a2_80194)), add(y_80189, r_80190), d_80191}), listed({Value((num(X_80188) - a2_80194)), add(y_80189, r_80190), d_80191})}), c2_80192, k_80193}; invoke(t181039, NM(644), SITE(119349), t181040, uint32_t(3)); }); });
return undefined;
}
// rail 103539
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K_80756 = c[0]; Value a2_80757 = c[1]; Value b_80758 = c[2]; 
{ double X_80759 = (std::ceil((num(a2_80757) / 4.0)) * 4.0);
for (; less(Value(X_80759), b_80758, 0); (void)(X_80759 = (X_80759 + 4.0))) {
(void)({ const Value t182183 = K_80756; ({ const Value t182184[] = {Value(X_80759), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t182185[] = {get(G.C2_3308, NM(1699), SITE(119879)), Value(0.8)}; call(G.dim6_3307, undefined, t182185, uint32_t(2)); })}; invoke(t182183, NM(460), SITE(119880), t182184, uint32_t(6)); }); });
} }
(void)({ const Value t182186 = K_80756; ({ const Value t182187[] = {a2_80757, b_80758, Value(0.46), Value(0.62), Value(0.04), ({ const Value t182188[] = {get(G.C2_3308, NM(1699), SITE(119881)), Value(1.04)}; call(G.dim6_3307, undefined, t182188, uint32_t(2)); })}; invoke(t182186, NM(341), SITE(119882), t182187, uint32_t(6)); }); });
(void)({ const Value t182189 = K_80756; ({ const Value t182190[] = {a2_80757, b_80758, Value(0.62), Value(0.66), Value(0.06), ({ const Value t182191[] = {get(G.C2_3308, NM(1699), SITE(119883)), Value(0.72)}; call(G.dim6_3307, undefined, t182191, uint32_t(2)); })}; invoke(t182189, NM(341), SITE(119884), t182190, uint32_t(6)); }); });
(void)({ const Value t182192 = K_80756; ({ const Value t182193[] = {a2_80757, b_80758, Value(0.66), Value(0.82), Value(0.04), ({ const Value t182194[] = {get(G.C2_3308, NM(1699), SITE(119885)), Value(1.12)}; call(G.dim6_3307, undefined, t182194, uint32_t(2)); })}; invoke(t182192, NM(341), SITE(119886), t182193, uint32_t(6)); }); });
return undefined;
}
// function 105917
Value w13552(const Call& c) { (void)c;     Value v_81692 = c[0]; Value i_81693 = c[1]; Value q2_81694 = c[2]; 
return Value((!truthy(i_81693) || ((num(v_81692) - num(element(q2_81694, (num(i_81693) - 1.0)))) > 0.2)));
}
// function 106007
Value w13571(const Call& c) { (void)c;     Value f3_81786 = c[0]; 
return Value(((-num(get(f3_81786, NM(1665), SITE(121385)))) - 0.5));
}
// ground 106347
Value w13653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82256 = c[0]; Value l_82257 = c[1]; Value st4_82258 = c[2]; Value rows3_82259 = c[3]; Value deep4_82260 = c[4]; Value U2_82261 = c[5]; Value stopNear_82262 = c[6]; Value clip2_82263 = c[7]; 
const Value t185337 = k_82256; needObject(t185337); Value band5_82264 = get(t185337, NM(568), SITE(121652)); Value F6_82265 = get(t185337, NM(283), SITE(121653)); Value fine_82266 = get(t185337, NM(832), SITE(121654));
for (Walk t185338(listed({Value((-1.0)), Value(1.0)})); t185338.next();) { Value side7_82267 = t185338.now();
{
Value o_82268 = Value(function(w13654, "o", 1, {clip2_82263, side7_82267, k_82256}, 2)); Value pave2_82269 = get(st4_82258, NM(1609), SITE(121655)); Value lawn_82270 = ({ const Value t185339 = get(st4_82258, NM(887), SITE(121656)); truthy(t185339) ? t185339 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two7_82271 = ({ const Value t185340 = get(st4_82258, NM(1608), SITE(121657)); truthy(t185340) ? t185340 : lawn_82270; });
(void)({ const Value t185341[] = {l_82257, f13654(Value(35.6), clip2_82263, side7_82267, k_82256), Value(0.0), f13654(Value(36.0), clip2_82263, side7_82267, k_82256), Value(0.0), f13657(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_82267, stopNear_82262), add(U2_82261, Value(3.0))}; call(band5_82264, undefined, t185341, uint32_t(7)); });
(void)({ const Value t185342[] = {l_82257, f13654(Value(36.0), clip2_82263, side7_82267, k_82256), Value(0.0), f13654(Value(36.0), clip2_82263, side7_82267, k_82256), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_82261, Value(3.0))}; call(band5_82264, undefined, t185342, uint32_t(7)); });
(void)({ const Value t185343[] = {l_82257, f13654(Value(36.0), clip2_82263, side7_82267, k_82256), Value(0.1), f13654(Value(43.0), clip2_82263, side7_82267, k_82256), Value(0.1), f13657(pave2_82269, side7_82267, stopNear_82262), add(U2_82261, Value(5.0))}; call(band5_82264, undefined, t185343, uint32_t(7)); });
(void)({ const Value t185344[] = {l_82257, f13654(Value(43.0), clip2_82263, side7_82267, k_82256), Value(0.1), f13654(Value(50.5), clip2_82263, side7_82267, k_82256), Value(0.1), f13657(pave2_82269, side7_82267, stopNear_82262), add(U2_82261, Value(5.0))}; call(band5_82264, undefined, t185344, uint32_t(7)); });
(void)({ const Value t185345[] = {l_82257, f13654(Value(50.5), clip2_82263, side7_82267, k_82256), Value(0.1), f13654(Value(53.0), clip2_82263, side7_82267, k_82256), Value(0.08), f13657(two7_82271, side7_82267, stopNear_82262), add(U2_82261, Value((truthy(get(st4_82258, NM(1608), SITE(121658))) ? 5.0 : 0.0)))}; call(band5_82264, undefined, t185345, uint32_t(7)); });
(void)({ const Value t185346[] = {l_82257, f13654(Value(53.0), clip2_82263, side7_82267, k_82256), Value(0.08), f13654(Value(61.5), clip2_82263, side7_82267, k_82256), Value(0.02), f13657(lawn_82270, side7_82267, stopNear_82262), add(U2_82261, Value(((({ Value t185351 = ({ const Value t185347 = global(NM(14), SITE(121659)); ({ Arr* t185348 = array(1); spread(t185348, lawn_82270); const Value t185348r = invoke(t185347, NM(288), SITE(121660), t185348->a, uint32_t(t185348->n)); keep(t185348); t185348r; }); }); (num(t185351) - num(({ const Value t185349 = global(NM(14), SITE(121661)); ({ Arr* t185350 = array(1); spread(t185350, lawn_82270); const Value t185350r = invoke(t185349, NM(287), SITE(121662), t185350->a, uint32_t(t185350->n)); keep(t185350); t185350r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_82264, undefined, t185346, uint32_t(7)); });
(void)({ const Value t185352[] = {l_82257, f13654(Value(61.5), clip2_82263, side7_82267, k_82256), Value(0.02), f13654(Value(62.0), clip2_82263, side7_82267, k_82256), Value((-0.3)), lawn_82270, U2_82261}; call(band5_82264, undefined, t185352, uint32_t(7)); });
Value z_82273 = Value(62.0);
for (Walk t185353(rows3_82259); t185353.next();) { const Value t185354 = listOf(t185353.now()); Value z1_82282 = element(t185354, 0.0); Value q2_82283 = element(t185354, 1.0);
{
if (less(z1_82282, z_82273, 2)) {
continue;
}
double n3_82284 = (truthy(fine_82266) ? Jmax(1.0, Jround(((num(z1_82282) - num(z_82273)) / 60.0))) : 1.0);
if (truthy(q2_82283)) {
{ double e_82285 = 0.0;
for (; (e_82285 < n3_82284); (e_82285 = (e_82285 + 1.0))) {
(void)({ const Value t185356[] = {l_82257, f13654(({ const Value t185357[] = {z_82273, z1_82282, Value((e_82285 / n3_82284))}; call(G.mix3_223, undefined, t185357, uint32_t(3)); }), clip2_82263, side7_82267, k_82256), Value((-0.3)), f13654(({ const Value t185358[] = {z_82273, z1_82282, Value(((e_82285 + 1.0) / n3_82284))}; call(G.mix3_223, undefined, t185358, uint32_t(3)); }), clip2_82263, side7_82267, k_82256), Value((-0.3)), q2_82283, U2_82261}; call(band5_82264, undefined, t185356, uint32_t(7)); });
} }
} else {
(void)({ const Value t185359 = self; ({ const Value t185360[] = {k_82256, l_82257, o_82268, z_82273, z1_82282, U2_82261}; invoke(t185359, NM(1620), SITE(121663), t185360, uint32_t(6)); }); });
}
(void)(z_82273 = z1_82282);
if (less(z1_82282, deep4_82260, 3)) {
break;
}
}
}
(void)({ F6_82265; undefined; });
}
}
return undefined;
}
// at14 106553
Value f13730(Value p_82606, Value o2_82607, Value y_82608, Value pt_82595) { 
return ({ const Value t185789[] = {p_82606, o2_82607, Value((num(y_82608) - num(get(p_82606, NM(200), SITE(121976)))))}; call(pt_82595, undefined, t185789, uint32_t(3)); });
}
Value w13730(const Call& c) { (void)c; const Value pt_82595 = c.fn->held_()[0]; return Value(f13730(c[0], c[1], c[2], pt_82595)); }
// function 106682
Value w13751(const Call& c) { (void)c;     Value d_82687 = c[0]; 
return Value(!equal(get(d_82687, NM(262), SITE(122129)), Value(false)));
}
// X 106789
double f13760(Value x_82747, double w_82727, double q2_82725) { 
return ((num(x_82747) - (w_82727 / 2.0)) / q2_82725);
}
// function 106886
Value w13768(const Call& c) { (void)c;     Value e_82796 = c[0]; 
return Value(({ Value t186183 = get(get(e_82796, NM(217), SITE(122407)), NM(7), SITE(122408)); !equal(t186183, ({ 0.0; undefined; })); }));
}
// function 107007
Value w13798(const Call& c) { (void)c;     Value q2_82964 = c[0]; 
return listed({element(q2_82964, 1.0), element(q2_82964, 0.0)});
}
// leafy_ 107016
Value w13803(const Call& c) { (void)c;     Value c2_82975 = c[0]; 
return ({ const Value t186345 = ({ const Value t186343 = c2_82975; !truthy(t186343) ? t186343 : Value(({ Value t186342 = element(c2_82975, 1.0); less(t186342, Value((num(element(c2_82975, 0.0)) * 1.005)), 1); })); }); !truthy(t186345) ? t186345 : Value(({ Value t186344 = element(c2_82975, 1.0); less(t186344, Value((num(element(c2_82975, 2.0)) * 1.12)), 1); })); });
}
// data 107507
Value w13820(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t186495[] = {get(self, NM(96), SITE(122659)), Value(0.0), Value((num(get(self, NM(115), SITE(122660))) * 32.0))}; construct(global(NM(1137), SITE(122661)), t186495, uint32_t(3)); });
}
// apartX 107823
Value w13828(const Call& c) { (void)c;     Value a2_83074 = c[0]; Value b_83075 = c[1]; 
return Value(({ double t186544 = ({ double t186540 = ({ Value t186538 = element(a2_83074, 0.0); (num(t186538) - num(element(b_83075, 2.0))); }); Jmax(Jmax(0.0, t186540), ({ Value t186539 = element(b_83075, 0.0); (num(t186539) - num(element(a2_83074, 2.0))); })); }); Jhypot(t186544, ({ double t186543 = ({ Value t186541 = element(a2_83074, 1.0); (num(t186541) - num(element(b_83075, 3.0))); }); Jmax(Jmax(0.0, t186543), ({ Value t186542 = element(b_83075, 1.0); (num(t186542) - num(element(a2_83074, 3.0))); })); })); }));
}
// BACK 108349
Value w13841(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3509);
}
// beams2 108384
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83112 = c[0]; Value t186598 = c[1]; if (t186598.undef()) t186598 = Value(0.0); Value phase2_83113 = t186598; Value t186599 = c[2]; if (t186599.undef()) t186599 = Value(0.0); Value foul_83114 = t186599; 
return made(SHAPE(1988), {Value(((less(phase2_83113, Value(3.0), 0) && less(pos_83112, Value(({ double t186600 = G.FIRST3_3448; (t186600 - G.EARLY_3450); })), 3)) && less(pos_83112, Value(({ double t186601 = G.FIRST3_3448; (t186601 + G.WIDE9_3449); })), 0))), Value(((less(phase2_83113, Value(3.0), 0) && less(pos_83112, Value((-G.EARLY_3450)), 3)) && less(pos_83112, Value(G.WIDE9_3449), 0))), Value((less(foul_83114, Value(0.0), 1) || (equal(phase2_83113, Value(0.0)) && less(pos_83112, Value(G.WIDE9_3449), 3))))});
}
// go 108489
Value w13869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t186608 = 3.4; set(self, NM(77), Value(t186608), SITE(122748)); t186608; });
(void)({ const double t186609 = 1.5; set(self, NM(112), Value(t186609), SITE(122749)); t186609; });
(void)({ const double t186610 = 0.0; set(self, NM(122), Value(t186610), SITE(122750)); t186610; });
(void)({ const Value t186611 = null; set(self, NM(633), t186611, SITE(122751)); t186611; });
(void)({ const double t186612 = 0.0; set(self, NM(101), Value(t186612), SITE(122752)); t186612; });
return undefined;
}
// function 108508
Value w13874(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83134 = c.fn->held_()[0]; const Value Q2_83133 = c.fn->held_()[1]; const Value dt_83128 = c.fn->held_()[2];  Value i_83142 = c[0]; 
return ({ const Value t186656[] = {element(get(P14_83134, NM(182), SITE(122784)), i_83142), element(get(Q2_83133, NM(182), SITE(122785)), i_83142), Value(f13872(11.0, dt_83128))}; call(G.mix8_3445, undefined, t186656, uint32_t(3)); });
}
// dim8 108938
Value w13895(const Call& c) { (void)c;     Value c2_83266 = c[0]; Value f3_83267 = c[1]; 
return listed({Value((num(element(c2_83266, 0.0)) * num(f3_83267))), Value((num(element(c2_83266, 1.0)) * num(f3_83267))), Value((num(element(c2_83266, 2.0)) * num(f3_83267)))});
}
// function 109644
Value w13911(const Call& c) { (void)c;   const Value m3_83318 = c.fn->held_()[0]; const Value a2_83319 = c.fn->held_()[1]; const Value b_83320 = c.fn->held_()[2];  Value q2_83324 = c[0]; 
return Value((less(({ Value t187192 = get(m3_83318, NM(77), SITE(123115)); add(t187192, element(q2_83324, 0.0)); }), a2_83319, 3) && less(({ Value t187193 = get(m3_83318, NM(77), SITE(123116)); add(t187193, element(q2_83324, 0.0)); }), b_83320, 0)));
}
// function 110721
Value w13995(const Call& c) { (void)c;   const Value s2_83699 = c.fn->held_()[0];  Value i_83700 = c[0]; 
return Value((less(s2_83699, get(i_83700, NM(77), SITE(124064)), 1) && less(s2_83699, get(i_83700, NM(75), SITE(124065)), 0)));
}
// function 111334
Value w14125(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0]; const Value z_84288 = c.fn->held_()[1];  Value q3_84323 = c[0]; 
return Value(((less(X_84298, Value((num(get(q3_84323, NM(77), SITE(124903))) - 6.0)), 1) && less(X_84298, add(get(q3_84323, NM(75), SITE(124904)), Value(6.0)), 0)) && less(z_84288, Value(300.0), 0)));
}
// function 112615
Value w14277(const Call& c) { (void)c;     Value q2_85306 = c[0]; 
return Value(equal(element(q2_85306, 1.0), TX(1446)));
}
// nose 114791
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85667 = c[0]; 
Value d_85668 = ({ const Value t192395[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_3630, undefined, t192395, uint32_t(7)); });
(void)({ const Value t192396 = P14_85667; ({ const Value t192397[] = {d_85668, TX(1423)}; invoke(t192396, NM(181), SITE(127722), t192397, uint32_t(2)); }); });
(void)({ const Value t192398 = P14_85667; ({ const Value t192399[] = {d_85668, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t192398, NM(236), SITE(127723), t192399, uint32_t(4)); }); });
(void)({ const Value t192400[] = {P14_85667, ({ const Value t192401[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_3630, undefined, t192401, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3653, undefined, t192400, uint32_t(4)); });
for (Walk t192402(listed({Value(80.5), Value(89.5)})); t192402.next();) { Value y_85669 = t192402.now();
(void)({ const Value t192403 = P14_85667; ({ const Value t192404[] = {glue({TX(8883), y_85669, TX(8884), y_85669}), Value(2.0), TX(1423), Value(0.9)}; invoke(t192403, NM(183), SITE(127724), t192404, uint32_t(4)); }); });
}
{ double x_85670 = 9.0;
for (; (x_85670 < 54.0); (void)(x_85670 = (x_85670 + 9.0))) {
(void)({ const Value t192406 = P14_85667; ({ const Value t192407[] = {glue({TX(1643), Value(x_85670), TX(8885), Value(x_85670), TX(8886)}), Value(0.7), TX(2532), Value(0.8)}; invoke(t192406, NM(1805), SITE(127725), t192407, uint32_t(4)); }); });
} }
(void)({ Value t192409 = ({ const Value t192408[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3628, undefined, t192408, uint32_t(5)); }); f4565(P14_85667, t192409, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t192410 = P14_85667; ({ const Value t192411[] = {TX(1857), ({ const Value t192412[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3627, undefined, t192412, uint32_t(6)); })}; invoke(t192410, NM(257), SITE(127726), t192411, uint32_t(2)); }); });
(void)({ const Value t192413 = P14_85667; ({ const Value t192414[] = {({ const Value t192415[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3628, undefined, t192415, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t192413, NM(96), SITE(127727), t192414, uint32_t(3)); }); });
(void)({ const Value t192416 = P14_85667; ({ const Value t192417[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t192416, NM(573), SITE(127728), t192417, uint32_t(4)); }); });
return undefined;
}
// back 115898
Value w14472(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85851 = c[0]; 
(void)({ const Value t193769[] = {P14_85851, TX(8957)}; call(G.line5_3651, undefined, t193769, uint32_t(2)); });
(void)({ const Value t193770[] = {P14_85851, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(8842), Value(true), Value(2.4)}; call(G.lam_6673, undefined, t193770, uint32_t(5)); });
(void)({ const Value t193771 = P14_85851; ({ const Value t193772[] = {({ const Value t193773[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan2_3630, undefined, t193773, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193771, NM(181), SITE(128097), t193772, uint32_t(3)); }); });
(void)({ const Value t193774[] = {P14_85851, Value(77.0)}; call(G.keip_3699, undefined, t193774, uint32_t(2)); });
(void)({ const Value t193775 = P14_85851; ({ const Value t193776[] = {({ const Value t193777[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx_3628, undefined, t193777, uint32_t(5)); }), TX(2510)}; invoke(t193775, NM(181), SITE(128098), t193776, uint32_t(2)); }); });
(void)({ const Value t193778 = P14_85851; ({ const Value t193779[] = {TX(1421), ({ const Value t193780[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx_3628, undefined, t193780, uint32_t(5)); })}; invoke(t193778, NM(257), SITE(128099), t193779, uint32_t(2)); }); });
(void)({ const Value t193781 = P14_85851; ({ const Value t193782[] = {({ const Value t193783[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx_3628, undefined, t193783, uint32_t(5)); }), TX(8816)}; invoke(t193781, NM(96), SITE(128100), t193782, uint32_t(2)); }); });
return undefined;
}
// function 115969
Value w14478(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85855 = c.fn->held_()[0];   
(void)({ const Value t193857[] = {P14_85855, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3639, undefined, t193857, uint32_t(5)); });
(void)f4554(P14_85855, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// back 117050
Value w14553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86055 = c[0]; 
Value e_86056 = ({ const Value t194770[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3629, undefined, t194770, uint32_t(4)); });
(void)({ const Value t194771 = P14_86055; ({ const Value t194772[] = {e_86056, Value(0.9), TX(2505), Value(0.6)}; invoke(t194771, NM(183), SITE(128398), t194772, uint32_t(4)); }); });
(void)({ const Value t194773 = P14_86055; ({ const Value t194774[] = {e_86056, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t194773, NM(236), SITE(128399), t194774, uint32_t(4)); }); });
(void)({ const Value t194775 = P14_86055; ({ const Value t194776[] = {({ const Value t194777[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3628, undefined, t194777, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t194775, NM(1804), SITE(128400), t194776, uint32_t(4)); }); });
(void)({ const Value t194778[] = {P14_86055, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3672, undefined, t194778, uint32_t(6)); });
(void)({ const Value t194779 = P14_86055; ({ const Value t194780[] = {({ const Value t194781[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3627, undefined, t194781, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t194779, NM(181), SITE(128401), t194780, uint32_t(2)); }); });
(void)({ const Value t194782 = P14_86055; ({ const Value t194783[] = {({ const Value t194784[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3627, undefined, t194784, uint32_t(4)); }), Value(1.0), TX(1575), Value(0.7)}; invoke(t194782, NM(183), SITE(128402), t194783, uint32_t(4)); }); });
(void)({ const Value t194785 = P14_86055; ({ const Value t194786[] = {({ const Value t194787[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3628, undefined, t194787, uint32_t(5)); }), TX(2531)}; invoke(t194785, NM(181), SITE(128403), t194786, uint32_t(2)); }); });
(void)({ const Value t194788 = P14_86055; ({ const Value t194789[] = {({ const Value t194790[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3628, undefined, t194790, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t194788, NM(236), SITE(128404), t194789, uint32_t(4)); }); });
(void)({ const Value t194791 = P14_86055; ({ const Value t194792[] = {({ const Value t194793[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3629, undefined, t194793, uint32_t(3)); }), TX(2532)}; invoke(t194791, NM(181), SITE(128405), t194792, uint32_t(2)); }); });
(void)({ const Value t194794 = P14_86055; ({ const Value t194795[] = {({ const Value t194796[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3629, undefined, t194796, uint32_t(3)); }), Value(1.2), TX(1424), Value(0.6)}; invoke(t194794, NM(183), SITE(128406), t194795, uint32_t(4)); }); });
(void)f4605(P14_86055, Value(112.0), MISSING);
return undefined;
}
// rear 117624
Value w14604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86198 = c[0]; 
(void)({ const Value t195484 = P14_86198; ({ const Value t195485[] = {({ const Value t195486[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3628, undefined, t195486, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t195484, NM(181), SITE(128630), t195485, uint32_t(2)); }); });
(void)({ const Value t195487[] = {P14_86198, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3738, undefined, t195487, uint32_t(4)); });
(void)({ const Value t195488[] = {P14_86198, Value(34.3), Value(117.0)}; call(G.mirrorglass_3739, undefined, t195488, uint32_t(3)); });
(void)({ const Value t195489[] = {P14_86198, Value(32.0), Value(17.0)}; call(G.tyre_3729, undefined, t195489, uint32_t(3)); });
(void)({ const Value t195490 = P14_86198; ({ const Value t195491[] = {TX(9060), Value(4.0), TX(2510), Value(1.0)}; invoke(t195490, NM(1805), SITE(128631), t195491, uint32_t(4)); }); });
(void)({ const Value t195492 = P14_86198; ({ const Value t195493[] = {({ const Value t195494[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3629, undefined, t195494, uint32_t(3)); }), TX(2531)}; invoke(t195492, NM(96), SITE(128632), t195493, uint32_t(2)); }); });
(void)({ const Value t195495[] = {P14_86198, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3730}; call(G.arm_3733, undefined, t195495, uint32_t(5)); });
(void)({ const Value t195496[] = {P14_86198, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_3730}; call(G.leg_3732, undefined, t195496, uint32_t(5)); });
(void)({ const Value t195497 = P14_86198; ({ const Value t195498[] = {({ const Value t195499[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3629, undefined, t195499, uint32_t(4)); }), TX(2531)}; invoke(t195497, NM(181), SITE(128633), t195498, uint32_t(2)); }); });
(void)({ const Value t195500 = P14_86198; ({ const Value t195501[] = {({ const Value t195502[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3629, undefined, t195502, uint32_t(4)); }), TX(1424)}; invoke(t195500, NM(181), SITE(128634), t195501, uint32_t(2)); }); });
(void)({ const Value t195503[] = {P14_86198, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_3730}; call(G.trunk2_3734, undefined, t195503, uint32_t(6)); });
(void)({ const Value t195504 = P14_86198; ({ const Value t195505[] = {TX(9061), Value(0.6), TX(1424), Value(0.7)}; invoke(t195504, NM(183), SITE(128635), t195505, uint32_t(4)); }); });
(void)({ const Value t195506 = P14_86198; ({ const Value t195507[] = {({ const Value t195508[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3628, undefined, t195508, uint32_t(5)); }), TX(2562), Value(0.4)}; invoke(t195506, NM(181), SITE(128636), t195507, uint32_t(3)); }); });
Value t_86199 = ({ const Value t195509[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3627, undefined, t195509, uint32_t(4)); });
(void)({ const Value t195510 = P14_86198; ({ const Value t195511[] = {t_86199, TX(1446)}; invoke(t195510, NM(181), SITE(128637), t195511, uint32_t(2)); }); });
(void)({ const Value t195512 = P14_86198; ({ const Value t195513[] = {t_86199, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t195512, NM(236), SITE(128638), t195513, uint32_t(4)); }); });
(void)({ const Value t195514 = P14_86198; ({ const Value t195515[] = {t_86199, Value(0.5), TX(2505), Value(0.7)}; invoke(t195514, NM(183), SITE(128639), t195515, uint32_t(4)); }); });
(void)({ const Value t195516 = P14_86198; ({ const Value t195517[] = {TX(46), ({ const Value t195518[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3628, undefined, t195518, uint32_t(5)); })}; invoke(t195516, NM(257), SITE(128640), t195517, uint32_t(2)); }); });
(void)({ const Value t195519 = P14_86198; ({ const Value t195520[] = {TX(1857), ({ const Value t195521[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3629, undefined, t195521, uint32_t(4)); })}; invoke(t195519, NM(257), SITE(128641), t195520, uint32_t(2)); }); });
(void)({ const Value t195522 = P14_86198; ({ const Value t195523[] = {TX(9062), Value(1.4), TX(2510), Value(1.0)}; invoke(t195522, NM(1805), SITE(128642), t195523, uint32_t(4)); }); });
(void)({ const Value t195524 = P14_86198; ({ const Value t195525[] = {({ const Value t195526[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3627, undefined, t195526, uint32_t(4)); }), TX(2510)}; invoke(t195524, NM(181), SITE(128643), t195525, uint32_t(2)); }); });
(void)({ const Value t195527 = P14_86198; ({ const Value t195528[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t195527, NM(573), SITE(128644), t195528, uint32_t(4)); }); });
(void)({ const Value t195529[] = {P14_86198, Value(150.0), TX(1446), Value(0.0), TX(2562)}; call(G.lid2_3735, undefined, t195529, uint32_t(5)); });
return undefined;
}
// bonnet 119602
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86577 = c[0]; 
Value d_86578 = ({ const Value t198421[] = {TX(9488)}; call(G.s_3757, undefined, t198421, uint32_t(1)); });
(void)({ const Value t198422 = P14_86577; ({ const Value t198423[] = {d_86578}; invoke(t198422, NM(181), SITE(129601), t198423, uint32_t(1)); }); });
(void)({ const Value t198424 = P14_86577; ({ const Value t198425[] = {d_86578, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198424, NM(236), SITE(129602), t198425, uint32_t(4)); }); });
return undefined;
}
// bonnet 120727
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86876 = c[0]; 
Value d_86877 = ({ const Value t200722[] = {TX(9922)}; call(G.s_3757, undefined, t200722, uint32_t(1)); });
(void)({ const Value t200723 = P14_86876; ({ const Value t200724[] = {d_86877}; invoke(t200723, NM(181), SITE(130412), t200724, uint32_t(1)); }); });
(void)({ const Value t200725 = P14_86876; ({ const Value t200726[] = {d_86877, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200725, NM(236), SITE(130413), t200726, uint32_t(4)); }); });
(void)({ const Value t200727 = P14_86876; ({ const Value t200728[] = {({ const Value t200729[] = {TX(9923)}; call(G.s_3757, undefined, t200729, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200727, NM(183), SITE(130414), t200728, uint32_t(4)); }); });
(void)({ const Value t200730 = P14_86876; ({ const Value t200731[] = {({ const Value t200732[] = {TX(9924)}; call(G.s_3757, undefined, t200732, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t200730, NM(183), SITE(130415), t200731, uint32_t(4)); }); });
(void)({ const Value t200733 = P14_86876; ({ const Value t200734[] = {({ const Value t200735[] = {TX(9925)}; call(G.s_3757, undefined, t200735, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200733, NM(181), SITE(130416), t200734, uint32_t(3)); }); });
(void)({ const Value t200736 = P14_86876; ({ const Value t200737[] = {({ const Value t200738[] = {TX(9926)}; call(G.s_3757, undefined, t200738, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t200736, NM(181), SITE(130417), t200737, uint32_t(3)); }); });
return undefined;
}
// dash 120736
Value w14767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86878 = c[0]; 
Value TW_86879 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t200739 = P14_86878; ({ const Value t200740[] = {({ const Value t200741[] = {TX(9927)}; call(G.s_3757, undefined, t200741, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t200739, NM(181), SITE(130418), t200740, uint32_t(2)); }); });
(void)({ const Value t200742 = P14_86878; ({ const Value t200743[] = {({ const Value t200744[] = {TX(9927)}; call(G.s_3757, undefined, t200744, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t200742, NM(236), SITE(130419), t200743, uint32_t(4)); }); });
(void)({ const Value t200745 = P14_86878; ({ const Value t200746[] = {({ const Value t200747[] = {TX(9928)}; call(G.s_3757, undefined, t200747, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t200745, NM(181), SITE(130420), t200746, uint32_t(2)); }); });
(void)({ const Value t200748 = P14_86878; ({ const Value t200749[] = {({ const Value t200750[] = {TX(9928)}; call(G.s_3757, undefined, t200750, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t200748, NM(236), SITE(130421), t200749, uint32_t(4)); }); });
for (Walk t200751(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t200751.next();) { Value x_86886 = t200751.now();
(void)({ const Value t200752 = P14_86878; ({ const Value t200753[] = {glue({TX(1643), x_86886, TX(9929), add(x_86886, Value(12.0)), TX(9930)}), Value(0.7), TX(1424), Value(0.9)}; invoke(t200752, NM(183), SITE(130422), t200753, uint32_t(4)); }); });
}
(void)({ const Value t200754 = P14_86878; ({ const Value t200755[] = {({ const Value t200756[] = {TX(9931)}; call(G.s_3757, undefined, t200756, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200754, NM(183), SITE(130423), t200755, uint32_t(4)); }); });
(void)({ const Value t200757 = P14_86878; ({ const Value t200758[] = {({ const Value t200759[] = {TX(9932)}; call(G.s_3757, undefined, t200759, uint32_t(1)); }), Value(0.7), TX(1424), Value(1.0)}; invoke(t200757, NM(183), SITE(130424), t200758, uint32_t(4)); }); });
Value K_86881 = ({ const Value t200760[] = {TX(9933)}; call(G.s_3757, undefined, t200760, uint32_t(1)); });
(void)({ const Value t200761 = P14_86878; ({ const Value t200762[] = {K_86881, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t200761, NM(181), SITE(130425), t200762, uint32_t(2)); }); });
(void)({ const Value t200763 = P14_86878; ({ const Value t200764[] = {K_86881, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t200763, NM(236), SITE(130426), t200764, uint32_t(4)); }); });
(void)({ const Value t200765 = P14_86878; ({ const Value t200766[] = {K_86881, Value(0.4), TX(1424), Value(0.8)}; invoke(t200765, NM(183), SITE(130427), t200766, uint32_t(4)); }); });
(void)({ const Value t200767 = P14_86878; ({ const Value t200768[] = {TX(9934), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t200767, NM(183), SITE(130428), t200768, uint32_t(4)); }); });
(void)({ const Value t200769 = P14_86878; ({ const Value t200770[] = {({ const Value t200771[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3760, undefined, t200771, uint32_t(3)); }), TX(1426), Value(0.85)}; invoke(t200769, NM(181), SITE(130429), t200770, uint32_t(3)); }); });
(void)({ const Value t200772 = P14_86878; ({ const Value t200773[] = {({ const Value t200774[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3760, undefined, t200774, uint32_t(3)); }), TX(1424)}; invoke(t200772, NM(181), SITE(130430), t200773, uint32_t(2)); }); });
(void)({ const Value t200775 = P14_86878; ({ const Value t200776[] = {({ const Value t200777[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3760, undefined, t200777, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t200775, NM(181), SITE(130431), t200776, uint32_t(2)); }); });
(void)({ const Value t200778 = P14_86878; ({ const Value t200779[] = {({ const Value t200780[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3760, undefined, t200780, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t200778, NM(181), SITE(130432), t200779, uint32_t(3)); }); });
for (Walk t200781(listed({Value((-27.6)), Value((-30.4))})); t200781.next();) { Value y_86887 = t200781.now();
{
(void)({ const Value t200782 = P14_86878; ({ const Value t200783[] = {({ const Value t200784[] = {Value(28.6), y_86887, Value(1.0)}; call(G.ring3_3760, undefined, t200784, uint32_t(3)); }), TX(2549)}; invoke(t200782, NM(181), SITE(130433), t200783, uint32_t(2)); }); });
(void)({ const Value t200785 = P14_86878; ({ const Value t200786[] = {glue({TX(9935), y_86887, TX(9936), add(y_86887, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t200785, NM(183), SITE(130434), t200786, uint32_t(4)); }); });
}
}
(void)({ const Value t200787 = P14_86878; ({ const Value t200788[] = {({ const Value t200789[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box5_3761, undefined, t200789, uint32_t(5)); }), TX(1424)}; invoke(t200787, NM(181), SITE(130435), t200788, uint32_t(2)); }); });
{ double y_86888 = (-38.2);
for (; (y_86888 < (-34.0)); (void)(y_86888 = (y_86888 + 1.2))) {
(void)({ const Value t200791 = P14_86878; ({ const Value t200792[] = {glue({TX(9937), Value(y_86888), TX(9938), Value(y_86888)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200791, NM(183), SITE(130436), t200792, uint32_t(4)); }); });
} }
Value Q2_86882 = ({ const Value t200793[] = {TX(9939)}; call(G.s_3757, undefined, t200793, uint32_t(1)); });
(void)({ const Value t200794 = P14_86878; ({ const Value t200795[] = {Q2_86882, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200794, NM(181), SITE(130437), t200795, uint32_t(2)); }); });
(void)({ const Value t200796 = P14_86878; ({ const Value t200797[] = {Q2_86882, Value(0.35), TX(1424), Value(0.8)}; invoke(t200796, NM(183), SITE(130438), t200797, uint32_t(4)); }); });
for (Walk t200798(listed({Value((-20.8)), Value((-24.4))})); t200798.next();) { Value y_86889 = t200798.now();
{ double x_86890 = 41.0;
for (; (x_86890 < 57.0); (void)(x_86890 = (x_86890 + 3.0))) {
{
(void)({ const Value t200800 = P14_86878; ({ const Value t200801[] = {({ const Value t200802[] = {Value(x_86890), y_86889, Value(1.0)}; call(G.ring3_3760, undefined, t200802, uint32_t(3)); }), TX(1424)}; invoke(t200800, NM(181), SITE(130439), t200801, uint32_t(2)); }); });
(void)({ const Value t200803 = P14_86878; ({ const Value t200804[] = {({ const Value t200805[] = {Value(x_86890), y_86889, Value(0.5)}; call(G.ring3_3760, undefined, t200805, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200803, NM(181), SITE(130440), t200804, uint32_t(2)); }); });
}
} }
}
for (Walk t200806(listed({Value((-29.4)), Value((-34.2))})); t200806.next();) { Value y_86891 = t200806.now();
{ double x_86892 = 41.6;
for (; (x_86892 < 56.0); (void)(x_86892 = (x_86892 + 4.4))) {
{
(void)({ const Value t200808 = P14_86878; ({ const Value t200809[] = {({ const Value t200810[] = {Value(x_86892), y_86891, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200810, uint32_t(5)); }), TX(1424)}; invoke(t200808, NM(181), SITE(130441), t200809, uint32_t(2)); }); });
(void)({ const Value t200811 = P14_86878; ({ const Value t200812[] = {({ const Value t200813[] = {Value(x_86892), y_86891, Value(3.6), Value(3.6), Value(0.3)}; call(G.box5_3761, undefined, t200813, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t200811, NM(183), SITE(130442), t200812, uint32_t(4)); }); });
}
} }
}
{ double x_86893 = 41.0;
for (; (x_86893 < 57.0); (void)(x_86893 = (x_86893 + 3.0))) {
{
(void)({ const Value t200815 = P14_86878; ({ const Value t200816[] = {({ const Value t200817[] = {Value(x_86893), Value((-39.4)), Value(1.0)}; call(G.ring3_3760, undefined, t200817, uint32_t(3)); }), TX(1424)}; invoke(t200815, NM(181), SITE(130443), t200816, uint32_t(2)); }); });
(void)({ const Value t200818 = P14_86878; ({ const Value t200819[] = {({ const Value t200820[] = {Value(x_86893), Value((-39.4)), Value(0.5)}; call(G.ring3_3760, undefined, t200820, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t200818, NM(181), SITE(130444), t200819, uint32_t(2)); }); });
}
} }
for (Walk t200821(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t200821.next();) { const Value t200822 = listOf(t200821.now()); Value x_86894 = element(t200822, 0.0); Value c2_86895 = element(t200822, 1.0);
{
(void)({ const Value t200823 = P14_86878; ({ const Value t200824[] = {({ const Value t200825[] = {x_86894, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box5_3761, undefined, t200825, uint32_t(5)); }), TX(1424)}; invoke(t200823, NM(181), SITE(130445), t200824, uint32_t(2)); }); });
(void)({ const Value t200826 = P14_86878; ({ const Value t200827[] = {({ const Value t200828[] = {x_86894, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box5_3761, undefined, t200828, uint32_t(5)); }), c2_86895}; invoke(t200826, NM(181), SITE(130446), t200827, uint32_t(2)); }); });
}
}
Value Z6_86883 = ({ const Value t200829[] = {TX(9940)}; call(G.s_3757, undefined, t200829, uint32_t(1)); });
(void)({ const Value t200830 = P14_86878; ({ const Value t200831[] = {Z6_86883, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t200830, NM(181), SITE(130447), t200831, uint32_t(2)); }); });
(void)({ const Value t200832 = P14_86878; ({ const Value t200833[] = {Z6_86883, Value(0.35), TX(1424), Value(0.8)}; invoke(t200832, NM(183), SITE(130448), t200833, uint32_t(4)); }); });
(void)({ const Value t200834 = P14_86878; ({ const Value t200835[] = {({ const Value t200836[] = {TX(9941)}; call(G.s_3757, undefined, t200836, uint32_t(1)); }), TX(1424)}; invoke(t200834, NM(181), SITE(130449), t200835, uint32_t(2)); }); });
{ double y_86896 = (-36.0);
for (; (y_86896 < (-31.6)); (void)(y_86896 = (y_86896 + 1.1))) {
(void)({ const Value t200838 = P14_86878; ({ const Value t200839[] = {glue({TX(9942), Value(y_86896), TX(9943), Value(y_86896)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t200838, NM(183), SITE(130450), t200839, uint32_t(4)); }); });
} }
(void)f14768(TX(9944), 3.2, P14_86878);
(void)({ const Value t200840 = P14_86878; ({ const Value t200841[] = {({ const Value t200842[] = {TX(9945)}; call(G.s_3757, undefined, t200842, uint32_t(1)); }), TW_86879}; invoke(t200840, NM(181), SITE(130451), t200841, uint32_t(2)); }); });
(void)({ const Value t200843 = P14_86878; ({ const Value t200844[] = {({ const Value t200845[] = {TX(9945)}; call(G.s_3757, undefined, t200845, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.02)})})}; invoke(t200843, NM(236), SITE(130452), t200844, uint32_t(4)); }); });
(void)({ const Value t200846 = P14_86878; ({ const Value t200847[] = {({ const Value t200848[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3760, undefined, t200848, uint32_t(3)); }), TX(1424)}; invoke(t200846, NM(181), SITE(130453), t200847, uint32_t(2)); }); });
(void)({ const Value t200849 = P14_86878; ({ const Value t200850[] = {({ const Value t200851[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3760, undefined, t200851, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t200849, NM(183), SITE(130454), t200850, uint32_t(4)); }); });
(void)({ const Value t200852 = P14_86878; ({ const Value t200853[] = {({ const Value t200854[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3760, undefined, t200854, uint32_t(3)); }), TX(1575), Value(0.25)}; invoke(t200852, NM(181), SITE(130455), t200853, uint32_t(3)); }); });
(void)({ const Value t200855 = P14_86878; ({ const Value t200856[] = {({ const Value t200857[] = {TX(9333)}; call(G.s_3757, undefined, t200857, uint32_t(1)); }), TX(1424)}; invoke(t200855, NM(181), SITE(130456), t200856, uint32_t(2)); }); });
(void)({ const Value t200858 = P14_86878; ({ const Value t200859[] = {({ const Value t200860[] = {TX(9946)}; call(G.s_3757, undefined, t200860, uint32_t(1)); }), TX(1424)}; invoke(t200858, NM(181), SITE(130457), t200859, uint32_t(2)); }); });
(void)({ const Value t200861 = P14_86878; ({ const Value t200862[] = {({ const Value t200863[] = {TX(9947)}; call(G.s_3757, undefined, t200863, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t200861, NM(181), SITE(130458), t200862, uint32_t(2)); }); });
return undefined;
}
// front 121965
Value w14835(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87281 = c[0]; 
(void)({ const Value t203268 = P14_87281; ({ const Value t203269[] = {({ const Value t203270[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_3787, undefined, t203270, uint32_t(4)); }), TX(1424)}; invoke(t203268, NM(181), SITE(131268), t203269, uint32_t(2)); }); });
(void)({ const Value t203271 = P14_87281; ({ const Value t203272[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t203271, NM(539), SITE(131269), t203272, uint32_t(3)); }); });
(void)({ const Value t203273[] = {P14_87281, ({ const Value t203274[] = {G.E57f_3818}; call(G.half2_3782, undefined, t203274, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3789, undefined, t203273, uint32_t(6)); });
(void)({ const Value t203275[] = {P14_87281, ({ const Value t203276[] = {TX(10367)}; call(G.half2_3782, undefined, t203276, uint32_t(1)); }), ({ const Value t203277[] = {TX(10368)}; call(G.half2_3782, undefined, t203277, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3791, undefined, t203275, uint32_t(5)); });
(void)({ const Value t203278 = P14_87281; ({ const Value t203279[] = {({ const Value t203280[] = {TX(10369)}; call(G.shut_3784, undefined, t203280, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203278, NM(96), SITE(131270), t203279, uint32_t(3)); }); });
(void)({ const Value t203281 = P14_87281; ({ const Value t203282[] = {({ const Value t203283[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_3787, undefined, t203283, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203281, NM(181), SITE(131271), t203282, uint32_t(3)); }); });
(void)({ const Value t203284 = P14_87281; ({ const Value t203285[] = {({ const Value t203286[] = {TX(10370)}; call(G.run4_3785, undefined, t203286, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203284, NM(183), SITE(131272), t203285, uint32_t(4)); }); });
(void)({ const Value t203287 = P14_87281; ({ const Value t203288[] = {({ const Value t203289[] = {TX(10371)}; call(G.run4_3785, undefined, t203289, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203287, NM(183), SITE(131273), t203288, uint32_t(4)); }); });
Value b_87282 = ({ const Value t203290[] = {TX(10372)}; call(G.half2_3782, undefined, t203290, uint32_t(1)); });
(void)({ const Value t203291 = P14_87281; ({ const Value t203292[] = {b_87282, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203291, NM(236), SITE(131274), t203292, uint32_t(4)); }); });
(void)({ const Value t203293 = P14_87281; ({ const Value t203294[] = {({ const Value t203295[] = {TX(10373)}; call(G.run4_3785, undefined, t203295, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203293, NM(1805), SITE(131275), t203294, uint32_t(4)); }); });
(void)({ const Value t203296 = P14_87281; ({ const Value t203297[] = {({ const Value t203298[] = {TX(10374)}; call(G.run4_3785, undefined, t203298, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t203296, NM(1805), SITE(131276), t203297, uint32_t(4)); }); });
(void)({ const Value t203299 = P14_87281; ({ const Value t203300[] = {({ const Value t203301[] = {TX(10375)}; call(G.shut_3784, undefined, t203301, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t203299, NM(1806), SITE(131277), t203300, uint32_t(4)); }); });
(void)({ const Value t203302 = P14_87281; ({ const Value t203303[] = {({ const Value t203304[] = {TX(10376)}; call(G.half2_3782, undefined, t203304, uint32_t(1)); }), TX(1424)}; invoke(t203302, NM(181), SITE(131278), t203303, uint32_t(2)); }); });
for (Walk t203305(listed({Value(57.6), Value(61.6)})); t203305.next();) { Value y_87284 = t203305.now();
(void)({ const Value t203306 = P14_87281; ({ const Value t203307[] = {({ const Value t203308[] = {glue({TX(9429), y_87284, TX(10377), y_87284, TX(10377), add(y_87284, Value(2.6)), TX(9430), add(y_87284, Value(2.6)), TX(1396)})}; call(G.half2_3782, undefined, t203308, uint32_t(1)); }), y_87284, add(y_87284, Value(2.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t203306, NM(236), SITE(131279), t203307, uint32_t(4)); }); });
}
(void)({ const Value t203309 = P14_87281; ({ const Value t203310[] = {({ const Value t203311[] = {TX(10378)}; call(G.half2_3782, undefined, t203311, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t203309, NM(236), SITE(131280), t203310, uint32_t(4)); }); });
Value L3_87283 = TX(10379);
(void)({ const Value t203312 = P14_87281; ({ const Value t203313[] = {({ const Value t203314[] = {TX(10380)}; call(G.shut_3784, undefined, t203314, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t203312, NM(96), SITE(131281), t203313, uint32_t(3)); }); });
(void)({ const Value t203315 = P14_87281; ({ const Value t203316[] = {TX(180), ({ const Value t203317[] = {L3_87283}; call(G.shut_3784, undefined, t203317, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t203315, NM(257), SITE(131282), t203316, uint32_t(3)); }); });
(void)({ const Value t203318 = P14_87281; ({ const Value t203319[] = {({ const Value t203320[] = {L3_87283}; call(G.shut_3784, undefined, t203320, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t203318, NM(1806), SITE(131283), t203319, uint32_t(4)); }); });
(void)({ const Value t203321 = P14_87281; ({ const Value t203322[] = {({ const Value t203323[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3786, undefined, t203323, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.45)}; invoke(t203321, NM(1805), SITE(131284), t203322, uint32_t(4)); }); });
(void)({ const Value t203324 = P14_87281; ({ const Value t203325[] = {({ const Value t203326[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3786, undefined, t203326, uint32_t(3)); }), TX(1575), Value(0.4)}; invoke(t203324, NM(96), SITE(131285), t203325, uint32_t(3)); }); });
(void)({ const Value t203327 = P14_87281; ({ const Value t203328[] = {({ const Value t203329[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3786, undefined, t203329, uint32_t(3)); }), Value(0.4), TX(2510), Value(0.35)}; invoke(t203327, NM(1805), SITE(131286), t203328, uint32_t(4)); }); });
for (Walk t203330(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t203330.next();) { Value x_87285 = t203330.now();
(void)({ const Value t203331 = P14_87281; ({ const Value t203332[] = {glue({TX(1643), x_87285, TX(10381)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203331, NM(1805), SITE(131287), t203332, uint32_t(4)); }); });
}
(void)({ const Value t203333 = P14_87281; ({ const Value t203334[] = {({ const Value t203335[] = {TX(10382)}; call(G.shut_3784, undefined, t203335, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t203333, NM(96), SITE(131288), t203334, uint32_t(2)); }); });
(void)({ const Value t203336 = P14_87281; ({ const Value t203337[] = {({ const Value t203338[] = {TX(10383)}; call(G.half2_3782, undefined, t203338, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t203336, NM(236), SITE(131289), t203337, uint32_t(4)); }); });
(void)({ const Value t203339 = P14_87281; ({ const Value t203340[] = {({ const Value t203341[] = {TX(10384)}; call(G.arch2_3783, undefined, t203341, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t203339, NM(183), SITE(131290), t203340, uint32_t(4)); }); });
(void)({ const Value t203342 = P14_87281; ({ const Value t203343[] = {({ const Value t203344[] = {TX(10385)}; call(G.arch2_3783, undefined, t203344, uint32_t(1)); }), Value(0.45), TX(1424), Value(0.7)}; invoke(t203342, NM(183), SITE(131291), t203343, uint32_t(4)); }); });
(void)({ const Value t203345 = P14_87281; ({ const Value t203346[] = {({ const Value t203347[] = {TX(10386)}; call(G.shut_3784, undefined, t203347, uint32_t(1)); }), TX(1424)}; invoke(t203345, NM(96), SITE(131292), t203346, uint32_t(2)); }); });
(void)({ const Value t203348 = P14_87281; ({ const Value t203349[] = {TX(1857), ({ const Value t203350[] = {TX(10387)}; call(G.shut_3784, undefined, t203350, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t203348, NM(257), SITE(131293), t203349, uint32_t(3)); }); });
(void)({ const Value t203351 = P14_87281; ({ const Value t203352[] = {({ const Value t203353[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3786, undefined, t203353, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.5)}; invoke(t203351, NM(1805), SITE(131294), t203352, uint32_t(4)); }); });
(void)({ const Value t203354 = P14_87281; ({ const Value t203355[] = {({ const Value t203356[] = {TX(10388)}; call(G.half2_3782, undefined, t203356, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t203354, NM(236), SITE(131295), t203355, uint32_t(4)); }); });
(void)({ const Value t203357 = P14_87281; ({ const Value t203358[] = {({ const Value t203359[] = {TX(10389)}; call(G.shut_3784, undefined, t203359, uint32_t(1)); }), TX(1416)}; invoke(t203357, NM(96), SITE(131296), t203358, uint32_t(2)); }); });
for (Walk t203360(listed({Value(27.0), Value(30.0)})); t203360.next();) { Value y_87286 = t203360.now();
(void)({ const Value t203361 = P14_87281; ({ const Value t203362[] = {glue({TX(10390), y_87286, TX(10391)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t203361, NM(183), SITE(131297), t203362, uint32_t(4)); }); });
}
(void)({ const Value t203363 = P14_87281; ({ const Value t203364[] = {({ const Value t203365[] = {TX(10392)}; call(G.half2_3782, undefined, t203365, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t203363, NM(236), SITE(131298), t203364, uint32_t(4)); }); });
(void)({ const Value t203366 = P14_87281; ({ const Value t203367[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t203366, NM(573), SITE(131299), t203367, uint32_t(4)); }); });
(void)({ const Value t203368 = P14_87281; ({ const Value t203369[] = {({ const Value t203370[] = {TX(10393)}; call(G.run4_3785, undefined, t203370, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203368, NM(1805), SITE(131300), t203369, uint32_t(4)); }); });
return undefined;
}
// shell3 125077
Value w14968(const Call& c) { (void)c;     Value P14_87967 = c[0]; Value d_87968 = c[1]; Value hw_87969 = c[2]; Value h4_87970 = c[3]; Value t208957 = c[4]; if (t208957.undef()) t208957 = Value(object()); const Value t208958 = t208957; needObject(t208958); Value t208959 = get(t208958, NM(216), SITE(133331)); if (t208959.undef()) t208959 = Value(0.16); Value e_87971 = t208959; Value t208960 = get(t208958, NM(84), SITE(133332)); if (t208960.undef()) t208960 = Value(0.5); Value side7_87972 = t208960; Value t208961 = get(t208958, NM(1054), SITE(133333)); if (t208961.undef()) t208961 = Value(0.42); Value lo_87973 = t208961; Value t208962 = get(t208958, NM(13), SITE(133334)); if (t208962.undef()) t208962 = Value(0.28); Value top2_87974 = t208962; 
(void)({ const Value t208963 = P14_87967; ({ const Value t208964[] = {d_87968}; invoke(t208963, NM(181), SITE(133335), t208964, uint32_t(1)); }); });
(void)({ const Value t208965 = P14_87967; ({ const Value t208966[] = {d_87968, Value((-num(hw_87969))), hw_87969, listed({listed({Value(0.0), TX(1766), side7_87972}), listed({e_87971, TX(1766), Value(0.0)}), listed({Value((1.0 - num(e_87971))), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), side7_87972})})}; invoke(t208965, NM(1804), SITE(133336), t208966, uint32_t(4)); }); });
(void)({ const Value t208967 = P14_87967; ({ const Value t208968[] = {d_87968, Value(0.0), Value((num(h4_87970) * num(lo_87973))), listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.0)})})}; invoke(t208967, NM(236), SITE(133337), t208968, uint32_t(4)); }); });
(void)({ const Value t208969 = P14_87967; ({ const Value t208970[] = {d_87968, Value((num(h4_87970) * 0.5)), h4_87970, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), top2_87974})})}; invoke(t208969, NM(236), SITE(133338), t208970, uint32_t(4)); }); });
(void)({ const Value t208971 = P14_87967; ({ const Value t208972[] = {d_87968, Value(0.5), TX(2505), Value(0.5)}; invoke(t208971, NM(183), SITE(133339), t208972, uint32_t(4)); }); });
return undefined;
}
// dash 125278
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88068 = c[0]; 
(void)({ const Value t209320[] = {P14_88068, TX(11573), Value((-27.0)), Value((-14.4))}; call(G.lid3_3879, undefined, t209320, uint32_t(4)); });
(void)({ const Value t209321 = P14_88068; ({ const Value t209322[] = {TX(11574), TX(1424)}; invoke(t209321, NM(181), SITE(133473), t209322, uint32_t(2)); }); });
(void)({ const Value t209323 = P14_88068; ({ const Value t209324[] = {TX(11575), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t209323, NM(236), SITE(133474), t209324, uint32_t(4)); }); });
(void)({ const Value t209325[] = {P14_88068, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_3876, undefined, t209325, uint32_t(6)); });
(void)({ const Value t209326 = P14_88068; ({ const Value t209327[] = {TX(11576), Value(0.5), TX(1424), Value(0.8)}; invoke(t209326, NM(183), SITE(133475), t209327, uint32_t(4)); }); });
(void)({ const Value t209328[] = {P14_88068, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3877, undefined, t209328, uint32_t(4)); });
(void)({ const Value t209329 = P14_88068; ({ const Value t209330[] = {TX(11577), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209329, NM(181), SITE(133476), t209330, uint32_t(2)); }); });
(void)({ const Value t209331 = P14_88068; ({ const Value t209332[] = {TX(11578), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t209331, NM(183), SITE(133477), t209332, uint32_t(4)); }); });
(void)({ const Value t209333[] = {P14_88068, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3876, undefined, t209333, uint32_t(6)); });
(void)({ const Value t209334[] = {P14_88068, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_3876, undefined, t209334, uint32_t(6)); });
(void)({ const Value t209335 = P14_88068; ({ const Value t209336[] = {({ const Value t209337[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3867, undefined, t209337, uint32_t(5)); }), TX(1424)}; invoke(t209335, NM(181), SITE(133478), t209336, uint32_t(2)); }); });
(void)({ const Value t209338 = P14_88068; ({ const Value t209339[] = {({ const Value t209340[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3867, undefined, t209340, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t209338, NM(181), SITE(133479), t209339, uint32_t(3)); }); });
(void)({ const Value t209341 = P14_88068; ({ const Value t209342[] = {({ const Value t209343[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3867, undefined, t209343, uint32_t(5)); }), TX(1424)}; invoke(t209341, NM(181), SITE(133480), t209342, uint32_t(2)); }); });
for (Walk t209344(listed({Value(53.0), Value(55.6), Value(58.2)})); t209344.next();) { Value x_88069 = t209344.now();
for (Walk t209345(listed({Value((-37.8)), Value((-35.6))})); t209345.next();) { Value y_88070 = t209345.now();
(void)({ const Value t209346 = P14_88068; ({ const Value t209347[] = {({ const Value t209348[] = {x_88069, y_88070, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3867, undefined, t209348, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t209346, NM(181), SITE(133481), t209347, uint32_t(2)); }); });
}
}
for (Walk t209349(listed({Value(33.6), Value(45.0), Value(56.4)})); t209349.next();) { Value x_88071 = t209349.now();
(void)({ const Value t209350[] = {P14_88068, x_88071, Value((-44.6)), Value(2.8)}; call(G.knob_3877, undefined, t209350, uint32_t(4)); });
}
(void)({ const Value t209351 = P14_88068; ({ const Value t209352[] = {TX(11579), Value(0.5), TX(1424), Value(0.8)}; invoke(t209351, NM(183), SITE(133482), t209352, uint32_t(4)); }); });
(void)({ const Value t209353[] = {P14_88068, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_3876, undefined, t209353, uint32_t(6)); });
(void)({ const Value t209354[] = {P14_88068, Value(34.0), Value(17.6)}; call(G.mirror8_3880, undefined, t209354, uint32_t(3)); });
return undefined;
}
// bonnet 125720
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88125 = c[0]; 
Value mid5_88126 = TX(11735); Value wl_88127 = TX(11736); Value wr_88128 = TX(11737);
(void)({ const Value t210132 = P14_88125; ({ const Value t210133[] = {mid5_88126, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210132, NM(236), SITE(133778), t210133, uint32_t(4)); }); });
(void)({ const Value t210134 = P14_88125; ({ const Value t210135[] = {TX(11738), Value(0.4), TX(2505), Value(0.4)}; invoke(t210134, NM(183), SITE(133779), t210135, uint32_t(4)); }); });
for (Walk t210136(listed({wl_88127, wr_88128})); t210136.next();) { Value d_88129 = t210136.now();
{
(void)({ const Value t210137 = P14_88125; ({ const Value t210138[] = {d_88129, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210137, NM(236), SITE(133780), t210138, uint32_t(4)); }); });
(void)({ const Value t210139 = P14_88125; ({ const Value t210140[] = {d_88129, Value(0.4), TX(2505), Value(0.5)}; invoke(t210139, NM(183), SITE(133781), t210140, uint32_t(4)); }); });
}
}
(void)({ const Value t210141 = P14_88125; ({ const Value t210142[] = {TX(11739), Value(0.7), TX(2531), Value(0.9)}; invoke(t210141, NM(183), SITE(133782), t210142, uint32_t(4)); }); });
(void)({ const Value t210143 = P14_88125; ({ const Value t210144[] = {TX(11740), Value(0.7), TX(2531), Value(0.9)}; invoke(t210143, NM(183), SITE(133783), t210144, uint32_t(4)); }); });
(void)({ const Value t210145 = P14_88125; ({ const Value t210146[] = {({ const Value t210147[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3868, undefined, t210147, uint32_t(4)); }), TX(1423)}; invoke(t210145, NM(181), SITE(133784), t210146, uint32_t(2)); }); });
(void)({ const Value t210148 = P14_88125; ({ const Value t210149[] = {({ const Value t210150[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3868, undefined, t210150, uint32_t(4)); }), TX(1423)}; invoke(t210148, NM(181), SITE(133785), t210149, uint32_t(2)); }); });
return undefined;
}
// draw 125908
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88173 = c[0]; 
Value c2_88174 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_88175 = TX(11806);
(void)({ const Value t210464 = P14_88173; ({ const Value t210465[] = {d_88175, c2_88174}; invoke(t210464, NM(181), SITE(133903), t210465, uint32_t(2)); }); });
(void)({ const Value t210466 = P14_88173; ({ const Value t210467[] = {d_88175, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t210466, NM(236), SITE(133904), t210467, uint32_t(4)); }); });
(void)({ const Value t210468 = P14_88173; ({ const Value t210469[] = {d_88175, Value(0.4), TX(1424), Value(0.8)}; invoke(t210468, NM(183), SITE(133905), t210469, uint32_t(4)); }); });
(void)({ const Value t210470 = P14_88173; ({ const Value t210471[] = {({ const Value t210472[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3868, undefined, t210472, uint32_t(3)); }), TX(1424)}; invoke(t210470, NM(181), SITE(133906), t210471, uint32_t(2)); }); });
(void)({ const Value t210473 = P14_88173; ({ const Value t210474[] = {({ const Value t210475[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3868, undefined, t210475, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t210473, NM(183), SITE(133907), t210474, uint32_t(4)); }); });
(void)({ const Value t210476[] = {P14_88173, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3878, undefined, t210476, uint32_t(5)); });
(void)({ const Value t210477 = P14_88173; ({ const Value t210478[] = {({ const Value t210479[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210479, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t210477, NM(181), SITE(133908), t210478, uint32_t(2)); }); });
(void)({ const Value t210480 = P14_88173; ({ const Value t210481[] = {({ const Value t210482[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210482, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t210480, NM(236), SITE(133909), t210481, uint32_t(4)); }); });
(void)({ const Value t210483 = P14_88173; ({ const Value t210484[] = {({ const Value t210485[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3867, undefined, t210485, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210483, NM(183), SITE(133910), t210484, uint32_t(4)); }); });
return undefined;
}
// function 126482
Value w15029(const Call& c) { (void)c;   Box* x_88316 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_88317 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t211505 = listOf(c[0]); Value a3_88319 = element(t211505, 0.0); Value b_88320 = element(t211505, 1.0); 
return glue({({ const Value t211506 = add(x_88316->v, a3_88319); ({ const Value t211507[] = {Value(1.0)}; invoke(t211506, NM(174), SITE(134316), t211507, uint32_t(1)); }); }), TX(1), ({ const Value t211508 = add(y_88317->v, b_88320); ({ const Value t211509[] = {Value(1.0)}; invoke(t211508, NM(174), SITE(134317), t211509, uint32_t(1)); }); })});
}
// cell 126832
Value w15040(const Call& c) { (void)c;     Value t_88388 = c[0]; 
return Value(!truthy(get(t_88388, NM(2322), SITE(134520))));
}
// dash 128647
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88922 = c[0]; 
(void)({ const Value t215128 = P14_88922; ({ const Value t215129[] = {({ const Value t215130[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_3787, undefined, t215130, uint32_t(5)); }), TX(1424)}; invoke(t215128, NM(181), SITE(135727), t215129, uint32_t(2)); }); });
(void)({ const Value t215131 = P14_88922; ({ const Value t215132[] = {({ const Value t215133[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_3787, undefined, t215133, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215131, NM(236), SITE(135728), t215132, uint32_t(4)); }); });
(void)({ const Value t215134 = P14_88922; ({ const Value t215135[] = {({ const Value t215136[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_3787, undefined, t215136, uint32_t(4)); }), TX(1424)}; invoke(t215134, NM(181), SITE(135729), t215135, uint32_t(2)); }); });
(void)({ const Value t215137 = P14_88922; ({ const Value t215138[] = {({ const Value t215139[] = {TX(12732)}; call(G.run4_3785, undefined, t215139, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t215137, NM(183), SITE(135730), t215138, uint32_t(4)); }); });
Value d_88923 = ({ const Value t215140[] = {TX(12733)}; call(G.shut_3784, undefined, t215140, uint32_t(1)); });
(void)({ const Value t215141 = P14_88922; ({ const Value t215142[] = {d_88923, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t215141, NM(181), SITE(135731), t215142, uint32_t(2)); }); });
(void)({ const Value t215143 = P14_88922; ({ const Value t215144[] = {d_88923, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t215143, NM(236), SITE(135732), t215144, uint32_t(4)); }); });
for (Walk t215145(listed({Value(46.0), Value(86.0)})); t215145.next();) { Value x_88925 = t215145.now();
{
(void)({ const Value t215146 = P14_88922; ({ const Value t215147[] = {({ const Value t215148[] = {x_88925, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3786, undefined, t215148, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t215146, NM(183), SITE(135733), t215147, uint32_t(4)); }); });
(void)({ const Value t215149 = P14_88922; ({ const Value t215150[] = {({ const Value t215151[] = {x_88925, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3786, undefined, t215151, uint32_t(4)); }), TX(1424), Value(0.4)}; invoke(t215149, NM(181), SITE(135734), t215150, uint32_t(3)); }); });
}
}
(void)({ const Value t215152 = P14_88922; ({ const Value t215153[] = {({ const Value t215154[] = {TX(12734)}; call(G.shut_3784, undefined, t215154, uint32_t(1)); }), TX(1424)}; invoke(t215152, NM(181), SITE(135735), t215153, uint32_t(2)); }); });
(void)({ const Value t215155 = P14_88922; ({ const Value t215156[] = {({ const Value t215157[] = {TX(12735)}; call(G.shut_3784, undefined, t215157, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t215155, NM(236), SITE(135736), t215156, uint32_t(4)); }); });
(void)({ const Value t215158 = P14_88922; ({ const Value t215159[] = {TX(12736), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t215158, NM(183), SITE(135737), t215159, uint32_t(4)); }); });
(void)({ const Value t215160 = P14_88922; ({ const Value t215161[] = {TX(12737), Value(0.6), TX(1424), Value(0.7)}; invoke(t215160, NM(183), SITE(135738), t215161, uint32_t(4)); }); });
(void)({ const Value t215162 = P14_88922; ({ const Value t215163[] = {({ const Value t215164[] = {TX(12738)}; call(G.shut_3784, undefined, t215164, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t215162, NM(236), SITE(135739), t215163, uint32_t(4)); }); });
(void)({ const Value t215165 = P14_88922; ({ const Value t215166[] = {({ const Value t215167[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215167, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215165, NM(181), SITE(135740), t215166, uint32_t(2)); }); });
(void)({ const Value t215168 = P14_88922; ({ const Value t215169[] = {({ const Value t215170[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215170, uint32_t(5)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t215168, NM(183), SITE(135741), t215169, uint32_t(4)); }); });
(void)({ const Value t215171 = P14_88922; ({ const Value t215172[] = {({ const Value t215173[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t215173, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t215171, NM(181), SITE(135742), t215172, uint32_t(2)); }); });
for (Walk t215174(listed({Value(40.4), Value(54.8)})); t215174.next();) { Value x_88926 = t215174.now();
(void)({ const Value t215175 = P14_88922; ({ const Value t215176[] = {({ const Value t215177[] = {x_88926, Value((-41.6)), Value(1.3)}; call(G.ov2_3786, undefined, t215177, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t215175, NM(181), SITE(135743), t215176, uint32_t(2)); }); });
}
(void)({ const Value t215178 = P14_88922; ({ const Value t215179[] = {({ const Value t215180[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_3787, undefined, t215180, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215178, NM(181), SITE(135744), t215179, uint32_t(2)); }); });
for (Walk t215181(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t215181.next();) { const Value t215182 = listOf(t215181.now()); Value y_88927 = element(t215182, 0.0); Value x_88928 = element(t215182, 1.0);
{
(void)({ const Value t215183 = P14_88922; ({ const Value t215184[] = {glue({TX(12739), y_88927, TX(12740)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t215183, NM(183), SITE(135745), t215184, uint32_t(3)); }); });
(void)({ const Value t215185 = P14_88922; ({ const Value t215186[] = {({ const Value t215187[] = {x_88928, Value((num(y_88927) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_3787, undefined, t215187, uint32_t(5)); }), TX(2549)}; invoke(t215185, NM(181), SITE(135746), t215186, uint32_t(2)); }); });
}
}
for (Walk t215188(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t215188.next();) { Value x_88929 = t215188.now();
{
(void)({ const Value t215189 = P14_88922; ({ const Value t215190[] = {({ const Value t215191[] = {x_88929, Value((-41.4)), Value(2.1)}; call(G.ov2_3786, undefined, t215191, uint32_t(3)); }), TX(1424)}; invoke(t215189, NM(181), SITE(135747), t215190, uint32_t(2)); }); });
(void)({ const Value t215192 = P14_88922; ({ const Value t215193[] = {({ const Value t215194[] = {x_88929, Value((-41.4)), Value(1.9)}; call(G.ov2_3786, undefined, t215194, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t215192, NM(183), SITE(135748), t215193, uint32_t(3)); }); });
(void)({ const Value t215195 = P14_88922; ({ const Value t215196[] = {({ const Value t215197[] = {x_88929, Value((-41.4)), Value(0.7)}; call(G.ov2_3786, undefined, t215197, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t215195, NM(181), SITE(135749), t215196, uint32_t(3)); }); });
}
}
(void)({ const Value t215198[] = {P14_88922, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3795, undefined, t215198, uint32_t(7)); });
(void)({ const Value t215199[] = {P14_88922, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_3795, undefined, t215199, uint32_t(7)); });
Value h4_88924 = ({ const Value t215200[] = {TX(12741)}; call(G.shut_3784, undefined, t215200, uint32_t(1)); });
(void)({ const Value t215201 = P14_88922; ({ const Value t215202[] = {h4_88924, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t215201, NM(181), SITE(135750), t215202, uint32_t(2)); }); });
(void)({ const Value t215203 = P14_88922; ({ const Value t215204[] = {h4_88924, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t215203, NM(236), SITE(135751), t215204, uint32_t(4)); }); });
(void)({ const Value t215205 = P14_88922; ({ const Value t215206[] = {({ const Value t215207[] = {TX(12742)}; call(G.shut_3784, undefined, t215207, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t215205, NM(236), SITE(135752), t215206, uint32_t(4)); }); });
(void)({ const Value t215208 = P14_88922; ({ const Value t215209[] = {({ const Value t215210[] = {TX(12743)}; call(G.run4_3785, undefined, t215210, uint32_t(1)); }), Value(0.7), TX(1424), Value(0.8)}; invoke(t215208, NM(183), SITE(135753), t215209, uint32_t(4)); }); });
(void)({ const Value t215211 = P14_88922; ({ const Value t215212[] = {({ const Value t215213[] = {TX(12744)}; call(G.shut_3784, undefined, t215213, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t215211, NM(236), SITE(135754), t215212, uint32_t(4)); }); });
(void)({ const Value t215214 = P14_88922; ({ const Value t215215[] = {({ const Value t215216[] = {TX(12745)}; call(G.run4_3785, undefined, t215216, uint32_t(1)); }), Value(1.3), TX(2531), Value(1.0)}; invoke(t215214, NM(183), SITE(135755), t215215, uint32_t(4)); }); });
(void)({ const Value t215217 = P14_88922; ({ const Value t215218[] = {({ const Value t215219[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3786, undefined, t215219, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t215217, NM(236), SITE(135756), t215218, uint32_t(4)); }); });
(void)({ const Value t215220 = P14_88922; ({ const Value t215221[] = {({ const Value t215222[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3786, undefined, t215222, uint32_t(4)); }), TX(1575), Value(0.7)}; invoke(t215220, NM(181), SITE(135757), t215221, uint32_t(3)); }); });
return undefined;
}
// lean3 131539
Value w15346(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220129; t220129 = ({ const Value t220130 = G.spare2_3993; if (t220130.none()) goto L220128; invoke(t220130, NM(3260), SITE(137606), nullptr, uint32_t(0)); }); L220128: t220129; });
(void)({ Value t220132; t220132 = ({ const Value t220133 = G.spare22_3994; if (t220133.none()) goto L220131; invoke(t220133, NM(3260), SITE(137607), nullptr, uint32_t(0)); }); L220131: t220132; });
(void)(G.spare2_3993 = (G.spare22_3994 = null));
return undefined;
}
// car 131611
Value w15354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_90108 = c[0]; Value spec_90109 = c[1]; 
Value q2_90110 = ({ const Value t220212 = get(self, NM(1391), SITE(137705)); ({ const Value t220213[] = {key7_90108}; invoke(t220212, NM(176), SITE(137706), t220213, uint32_t(1)); }); });
if (!truthy(q2_90110)) {
{
(void)({ const Value t220214 = get(self, NM(1391), SITE(137707)); ({ const Value t220215[] = {key7_90108, (q2_90110 = made(SHAPE(2128), {null}))}; invoke(t220214, NM(179), SITE(137708), t220215, uint32_t(2)); }); });
Value m3_90111 = ({ Obj* t220216 = object(2); t220216->put(NM(193), key7_90108); copyInto(t220216, spec_90109); Value{t220216}; });
if (truthy(get(self, NM(135), SITE(137709)))) {
(void)({ const Value t220217 = get(self, NM(135), SITE(137710)); ({ const Value t220218[] = {made(SHAPE(2129), {m3_90111})}; invoke(t220217, NM(2585), SITE(137711), t220218, uint32_t(1)); }); });
} else {
(void)({ const Value t220219 = get(self, NM(235), SITE(137712)); ({ const Value t220220[] = {m3_90111}; invoke(t220219, NM(930), SITE(137713), t220220, uint32_t(1)); }); });
}
}
}
(void)({ Value t220223 = q2_90110; ({ const Value t220222 = ({ const Value t220221 = global(NM(1028), SITE(137714)); invoke(t220221, NM(939), SITE(137715), nullptr, uint32_t(0)); }); set(t220223, NM(1125), t220222, SITE(137716)); t220222; }); });
return get(q2_90110, NM(531), SITE(137717));
}
// Ride 131877
Value w15382(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4302;
}
// function 133056
Value w15483(const Call& c) { (void)c;   const Value e_90903 = c.fn->held_()[0];  Value v_90915 = c[0]; Value i_90916 = c[1]; 
return Value((num(v_90915) - num(element(e_90903, i_90916))));
}
// sc0 133954
Value w15557(const Call& c) { (void)c;     Value A3_91358 = c[0]; 
return ({ const Value t223303 = get(get(A3_91358, NM(1668), SITE(140359)), NM(299), SITE(140360)); invoke(t223303, NM(1296), SITE(140361), nullptr, uint32_t(0)); });
}
// function 134617
Value w15629(const Call& c) { (void)c;   const Value l_91730 = c.fn->held_()[0]; const Value S37_91732 = c.fn->held_()[1]; const Value T4_91724 = c.fn->held_()[2]; const Value q2_91725 = c.fn->held_()[3];   
double d_91735 = Jmax(0.0, Jmin(100.0, ({ double t224649 = ({ Value t224647 = element(get(l_91730, NM(1677), SITE(141603)), 0.0); (num(t224647) * std::sin(num(get(S37_91732, NM(95), SITE(141604))))); }); (t224649 - ({ Value t224648 = element(get(l_91730, NM(1677), SITE(141605)), 2.0); (num(t224648) * std::cos(num(get(S37_91732, NM(95), SITE(141606))))); })); }))); Value e_91736 = ({ const Value t224650 = T4_91724; ({ const Value t224651[] = {add(get(q2_91725, NM(77), SITE(141607)), Value(d_91735)), Value(object())}; invoke(t224650, NM(53), SITE(141608), t224651, uint32_t(2)); }); }); double n3_91737 = (({ Value t224656 = get(({ const Value t224652 = T4_91724; ({ const Value t224653[] = {add(add(get(q2_91725, NM(77), SITE(141609)), Value(d_91735)), Value(6.0)), Value(object())}; invoke(t224652, NM(53), SITE(141610), t224653, uint32_t(2)); }); }), NM(8), SITE(141611)); (num(t224656) - num(get(({ const Value t224654 = T4_91724; ({ const Value t224655[] = {Value((num(add(get(q2_91725, NM(77), SITE(141612)), Value(d_91735))) - 6.0)), Value(object())}; invoke(t224654, NM(53), SITE(141613), t224655, uint32_t(2)); }); }), NM(8), SITE(141614)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_91736, NM(95), SITE(141615)))) * n3_91737)), Value(((-std::cos(num(get(e_91736, NM(95), SITE(141616))))) * n3_91737))});
}
// function 134984
Value w15680(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225276 = listOf(c[0]); Value u_92071 = element(t225276, 0.0); Value v_92072 = element(t225276, 1.0); Value c2_92073 = element(t225276, 2.0); 
return listed({Value((num(u_92071) * num(get(self, NM(77), SITE(142040))))), v_92072, c2_92073});
}
// function 136702
Value w15814(const Call& c) { Globals& G = *now_; (void)c;     Value n3_92542 = c[0]; 
return Value(Jround(num(({ const Value t227450[] = {n3_92542, Value(0.0), Value(255.0)}; call(G.clamp14_4151, undefined, t227450, uint32_t(3)); }))));
}
// bow 137742
Value w15909(const Call& c) { Globals& G = *now_; (void)c;     Value o_92995 = c[0]; Value u_92996 = c[1]; Value d_92997 = c[2]; 
double s2_92998 = ({ Value t228523 = ({ const Value t228521[] = {Value((num(u_92996) * 2.2))}; call(G.ease9_4208, undefined, t228521, uint32_t(1)); }); (num(t228523) * (1.0 - num(({ const Value t228522[] = {Value((((num(u_92996) - num(d_92997)) + 0.6) * 2.0))}; call(G.ease9_4208, undefined, t228522, uint32_t(1)); })))); });
(void)({ const Value t228524[] = {o_92995, Value((G.STAND2_4228 - (0.02 * s2_92998))), Value((58.0 * s2_92998)), Value((14.0 * s2_92998)), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228524, uint32_t(6)); });
(void)({ const Value t228526 = ({ const Value t228525[] = {element(o_92995, 9.0), Value((-0.2)), Value(s2_92998)}; call(G.mix13_4207, undefined, t228525, uint32_t(3)); }); put(o_92995, Value(9.0), t228526); t228526; });
(void)({ const Value t228528 = ({ const Value t228527[] = {element(o_92995, 11.0), Value(0.28), Value(s2_92998)}; call(G.mix13_4207, undefined, t228527, uint32_t(3)); }); put(o_92995, Value(11.0), t228528); t228528; });
(void)({ const Value t228530 = ({ const Value t228529[] = {element(o_92995, 12.0), Value((-0.28)), Value(s2_92998)}; call(G.mix13_4207, undefined, t228529, uint32_t(3)); }); put(o_92995, Value(12.0), t228530); t228530; });
return undefined;
}
// stroll 138339
Value w15940(const Call& c) { (void)c;     Value by3_93119 = c[0]; 
return made(SHAPE(2188), {TX(62), by3_93119});
}
// smoke 140732
Value w16104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94396 = c[0]; Value q2_94397 = c[1]; Value L3_94398 = c[2]; 
Value S37_94399 = ({ Value t232747; t232747 = ({ const Value t232748 = get(self, NM(509), SITE(147607)); if (t232748.none()) goto L232746; get(t232748, NM(601), SITE(147608)); }); L232746: t232747; });
if (!truthy(S37_94399)) {
return undefined;
}
Value C5_94400 = get(A3_94396, NM(2874), SITE(147609)); double wide4_94401 = (num(get(get(self, NM(128), SITE(147610)), NM(4), SITE(147611))) * 0.42);
{ double i_94402 = 0.0;
for (; ({ double t232750 = i_94402; less(Value(t232750), lengthOf(S37_94399, SITE(147612)), 0); }); (void)(i_94402 = (i_94402 + 9.0))) {
if (less(element(S37_94399, (i_94402 + 4.0)), Value(0.0), 1)) {
{
double n3_94403 = (i_94402 / 9.0); Value ty_94404 = element(S37_94399, (i_94402 + 6.0)); Value M7_94405 = element(G.SM_3470, ty_94404); double f3_94406 = ({ Value t232751 = element(S37_94399, (i_94402 + 5.0)); (num(t232751) / num(element(S37_94399, (i_94402 + 4.0)))); });
bool thick_94407 = (equal(ty_94404, Value(5.0)) && equal(get(self, NM(56), SITE(147613)), TX(2633))); bool dense_94408 = ((equal(ty_94404, Value(1.0)) || equal(ty_94404, Value(3.0))) && equal(get(self, NM(56), SITE(147614)), TX(1110)));
if (less(element(S37_94399, (i_94402 + 5.0)), Value(0.04), 0)) {
(void)({ Value t232753 = get(self, NM(519), SITE(147617)); ({ const Value t232752 = get(get(self, NM(221), SITE(147615)), NM(84), SITE(147616)); put(t232753, Value(n3_94403), t232752); t232752; }); });
}
Value r_94409 = ({ Value t232756 = element(M7_94405, 2.0); add(t232756, Value(({ double t232755 = (({ Value t232754 = element(M7_94405, 3.0); (num(t232754) - num(element(M7_94405, 2.0))); }) * std::sqrt(f3_94406)); (t232755 * num(element(S37_94399, (i_94402 + 7.0)))); }))); }); double h4_94410 = std::fabs(std::sin(num(add(Value((n3_94403 * 12.9)), element(S37_94399, (i_94402 + 8.0)))))); Value side7_94411 = ({ Value t232757 = element(get(self, NM(519), SITE(147618)), n3_94403); add(t232757, Value(((equal(ty_94404, Value(0.0)) || equal(ty_94404, Value(5.0))) ? ((truthy(double(i32(n3_94403) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_94401 + ((h4_94410 - 0.5) * 0.3)) + ((f3_94406 * h4_94410) * 1.1))) : ((h4_94410 - 0.5) * (0.5 + (1.6 * f3_94406)))))); }); Value p_94412 = ({ const Value t232758 = self; ({ const Value t232759[] = {A3_94396, q2_94397, element(S37_94399, i_94402), side7_94411, Value(({ double t232760 = (num(r_94409) * (thick_94407 ? 1.6 : 1.1)); Jmax(t232760, num(element(S37_94399, (i_94402 + 1.0)))); }))}; invoke(t232758, NM(53), SITE(147619), t232759, uint32_t(5)); }); }); Value c2_94413 = ({ const Value t232761[] = {({ const Value t232762 = element(M7_94405, 0.0); ({ const Value t232763[] = {Value(1.0)}; invoke(t232762, NM(211), SITE(147621), t232763, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1106), SITE(147620)), undefined, t232761, uint32_t(2)); });
double near13_94414 = (!truthy(get(A3_94396, NM(3312), SITE(147626))) ? ({ double t232768 = ({ double t232765 = ({ Value t232764 = element(p_94412, 0.0); (num(t232764) - num(element(get(A3_94396, NM(805), SITE(147622)), 0.0))); }); (t232765 * num(element(get(A3_94396, NM(1670), SITE(147623)), 0.0))); }); (t232768 + ({ double t232767 = ({ Value t232766 = element(p_94412, 2.0); (num(t232766) - num(element(get(A3_94396, NM(805), SITE(147624)), 2.0))); }); (t232767 * num(element(get(A3_94396, NM(1670), SITE(147625)), 2.0))); })); }) : 9.0);
if ((near13_94414 < 0.9)) {
continue;
}
(void)({ const Value t232769 = C5_94400; ({ const Value t232770[] = {element(p_94412, 0.0), element(p_94412, 1.0), element(p_94412, 2.0), Value((num(r_94409) * (thick_94407 ? 1.9 : (dense_94408 ? 1.7 : 1.25)))), ({ const Value t232771 = L3_94398; ({ const Value t232772[] = {listed({Value(double(i32(num(c2_94413)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_94413)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_94413)) & i32(255.0)))})}; invoke(t232771, NM(267), SITE(147627), t232772, uint32_t(1)); }); }), Value(({ double t232776 = (((num(element(M7_94405, 6.0)) * ((thick_94407 || dense_94408) ? 0.95 : 0.55)) * Jpow((1.0 - f3_94406), 1.1)) * Jmin(1.0, (f3_94406 * 9.0))); (t232776 * ((near13_94414 < 3.0) ? ({ Value t232775 = ({ const Value t232773[] = {Value(((near13_94414 - 0.9) / 0.9))}; call(G.clamp19_4282, undefined, t232773, uint32_t(1)); }); (num(t232775) / num(({ const Value t232774[] = {Value(((near13_94414 - 0.6) / 2.4))}; call(G.clamp19_4282, undefined, t232774, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t232769, NM(709), SITE(147628), t232770, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// constructor 142113
Value w16248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94977 = c[0]; Value app_94978 = c[1]; 
(void)({ const Value t234571 = el2_94977; set(self, NM(324), t234571, SITE(149426)); t234571; });
(void)({ const Value t234572 = app_94978; set(self, NM(3526), t234572, SITE(149427)); t234572; });
(void)({ const Value t234573 = TX(13839); set(el2_94977, NM(2351), t234573, SITE(149428)); t234573; });
(void)({ const Value t234574 = get(el2_94977, NM(3545), SITE(149429)); set(self, NM(74), t234574, SITE(149430)); t234574; });
(void)({ const Value t234575 = get(el2_94977, NM(2364), SITE(149431)); set(self, NM(82), t234575, SITE(149432)); t234575; });
(void)({ Value t234577 = get(self, NM(74), SITE(149433)); ({ const Value t234576 = Value(function(w16249, "", 1, {app_94978, self}, 2)); set(t234577, NM(3546), t234576, SITE(149434)); t234576; }); });
(void)({ const Value t234578 = self; invoke(t234578, NM(3547), SITE(149435), nullptr, uint32_t(0)); });
return self;
}
// smile 142763
Value w16320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t235216 = G.SMILE_4374; ({ const Value t235217[] = {({ const Value t235218[] = {get(self, NM(930), SITE(150124))}; call(G.bodyOf_89, undefined, t235218, uint32_t(1)); })}; invoke(t235216, NM(57), SITE(150125), t235217, uint32_t(1)); }); });
}
// function 143733
Value w16431(const Call& c) { Globals& G = *now_; (void)c;     Value e_95513 = c[0]; 
return Value(({ double t236737 = ({ double t236736 = ({ Value t236733 = ({ const Value t236730[] = {e_95513, TX(2022), TX(14004), TX(6576), TX(6575), TX(166)}; call(G.at12_4391, undefined, t236730, uint32_t(6)); }); (num(t236733) * num(({ const Value t236731 = e_95513; ({ const Value t236732[] = {Value((-3.0)), Value(2.0)}; invoke(t236731, NM(377), SITE(151534), t236732, uint32_t(2)); }); }))); }); (t236736 * num(({ const Value t236734 = e_95513; ({ const Value t236735[] = {Value(128.0), Value(204.0), Value(7.0)}; invoke(t236734, NM(395), SITE(151535), t236735, uint32_t(3)); }); }))); }); (t236737 * (truthy(get(e_95513, NM(3092), SITE(151536))) ? 0.5 : 1.0)); }));
}
// function 143737
Value w16435(const Call& c) { Globals& G = *now_; (void)c;     Value e_95517 = c[0]; 
return Value(({ double t236777 = (({ Value t236776 = ({ const Value t236773 = get(e_95517, NM(1620), SITE(151552)); truthy(t236773) ? t236773 : ({ const Value t236772[] = {e_95517, TX(2022), TX(6576), TX(166), TX(1875), TX(14005), TX(118)}; call(G.at12_4391, undefined, t236772, uint32_t(7)); }); }); (num(t236776) * num(({ Value t236775 = ({ Value t236774 = get(e_95517, NM(263), SITE(151553)); add(t236774, get(e_95517, NM(3664), SITE(151554))); }); add(t236775, Value((0.25 * num(get(e_95517, NM(326), SITE(151555)))))); }))); }) * 0.7); (t236777 * double(less(get(e_95517, NM(182), SITE(151556)), Value(1500.0), 0))); }));
}
// function 143745
Value w16443(const Call& c) { Globals& G = *now_; (void)c;     Value e_95525 = c[0]; 
return Value((({ double t236844 = ({ Value t236841 = ({ const Value t236839[] = {e_95525, TX(14007), TX(14004)}; call(G.at12_4391, undefined, t236839, uint32_t(3)); }); (num(t236841) * num(({ Value t236840 = get(e_95525, NM(3664), SITE(151592)); add(t236840, get(e_95525, NM(326), SITE(151593))); }))); }); (t236844 * num(({ const Value t236842 = e_95525; ({ const Value t236843[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t236842, NM(395), SITE(151594), t236843, uint32_t(3)); }); }))); }) * 1.2));
}
// function 143761
Value w16458(const Call& c) { (void)c;     Value e_95540 = c[0]; 
return Value((({ double t236974 = ({ Value t236971 = ({ const Value t236967 = e_95540; ({ const Value t236968[] = {TX(14010), TX(191)}; invoke(t236967, NM(53), SITE(151654), t236968, uint32_t(2)); }); }); (num(t236971) * num(({ Value t236970 = get(e_95540, NM(3663), SITE(151655)); add(t236970, Value(({ double t236969 = (0.5 * num(get(e_95540, NM(263), SITE(151656)))); (t236969 * num(get(e_95540, NM(3665), SITE(151657)))); }))); }))); }); (t236974 * num(({ const Value t236972 = e_95540; ({ const Value t236973[] = {Value(60.0), Value(205.0)}; invoke(t236972, NM(395), SITE(151658), t236973, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143765
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value e_95544 = c[0]; 
return Value((({ double t236996 = ({ Value t236993 = ({ const Value t236990[] = {e_95544, TX(1908), TX(14013)}; call(G.at12_4391, undefined, t236990, uint32_t(3)); }); (num(t236993) * num(({ Value t236992 = ({ Value t236991 = get(e_95544, NM(3664), SITE(151663)); add(t236991, get(e_95544, NM(3663), SITE(151664))); }); add(t236992, Value((0.8 * num(get(e_95544, NM(326), SITE(151665)))))); }))); }); (t236996 * num(({ const Value t236994 = e_95544; ({ const Value t236995[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t236994, NM(395), SITE(151666), t236995, uint32_t(3)); }); }))); }) * 1.5));
}
// function 143857
Value w16546(const Call& c) { Globals& G = *now_; (void)c;     Value e_95628 = c[0]; 
return Value(({ double t237563 = (({ double t237562 = (truthy(({ const Value t237560 = ({ const Value t237557 = e_95628; ({ const Value t237558[] = {TX(1854)}; invoke(t237557, NM(53), SITE(151938), t237558, uint32_t(1)); }); }); truthy(t237560) ? t237560 : ({ const Value t237559[] = {e_95628, TX(1907), TX(1908), TX(14006), TX(14007)}; call(G.at12_4391, undefined, t237559, uint32_t(5)); }); })) ? 1.0 : 0.0); (t237562 * num(({ const Value t237561[] = {e_95628, Value(1.8), Value(4.0)}; call(G.airy_4396, undefined, t237561, uint32_t(3)); }))); }) * 0.7); (t237563 * double(less(get(e_95628, NM(182), SITE(151939)), Value(2000.0), 0))); }));
}
// function 144019
Value w16647(const Call& c) { (void)c;     Value e_95737 = c[0]; 
return Value((({ double t238139 = ({ Value t238136 = ({ const Value t238132 = e_95737; ({ const Value t238133[] = {TX(1854), TX(1799), TX(52), TX(14003)}; invoke(t238132, NM(53), SITE(152195), t238133, uint32_t(4)); }); }); (num(t238136) * num(({ const Value t238134 = e_95737; ({ const Value t238135[] = {Value((-3.0)), Value(3.0)}; invoke(t238134, NM(377), SITE(152196), t238135, uint32_t(2)); }); }))); }); (t238139 * num(({ const Value t238137 = e_95737; ({ const Value t238138[] = {Value(60.0), Value(190.0)}; invoke(t238137, NM(395), SITE(152197), t238138, uint32_t(2)); }); }))); }) * 1.3));
}
// function 144044
Value w16672(const Call& c) { (void)c;     Value e_95762 = c[0]; 
return Value(({ double t238337 = ({ double t238334 = ({ bool t238331 = less(get(e_95762, NM(182), SITE(152292)), Value(1750.0), 1); (double(t238331) * num(({ const Value t238329 = e_95762; ({ const Value t238330[] = {TX(14009)}; invoke(t238329, NM(53), SITE(152293), t238330, uint32_t(1)); }); }))); }); (t238334 * num(({ const Value t238332 = e_95762; ({ const Value t238333[] = {Value(0.0), Value(5.0)}; invoke(t238332, NM(377), SITE(152294), t238333, uint32_t(2)); }); }))); }); (t238337 * num(({ const Value t238335 = e_95762; ({ const Value t238336[] = {Value(105.0), Value(205.0)}; invoke(t238335, NM(395), SITE(152295), t238336, uint32_t(2)); }); }))); }));
}
// function 144050
Value w16678(const Call& c) { (void)c;     Value e_95768 = c[0]; 
return Value(({ double t238391 = ({ double t238390 = ({ Value t238387 = ({ const Value t238383 = e_95768; ({ const Value t238384[] = {TX(1854), TX(1799)}; invoke(t238383, NM(53), SITE(152321), t238384, uint32_t(2)); }); }); (num(t238387) * num(({ const Value t238385 = e_95768; ({ const Value t238386[] = {Value(4.0), Value(9.0)}; invoke(t238385, NM(377), SITE(152322), t238386, uint32_t(2)); }); }))); }); (t238390 * num(({ const Value t238388 = e_95768; ({ const Value t238389[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t238388, NM(395), SITE(152323), t238389, uint32_t(3)); }); }))); }); (t238391 * (truthy(get(e_95768, NM(3666), SITE(152324))) ? 0.0 : 0.55)); }));
}
// constructor 144160
Value w16791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_95882 = c[0]; Value t239146 = c[1]; if (t239146.undef()) t239146 = Value(object()); const Value t239147 = t239146; needObject(t239147); Value t239148 = get(t239147, NM(1270), SITE(152753)); if (t239148.undef()) t239148 = get(global(NM(14), SITE(152754)), NM(1270), SITE(152755)); Value random_95883 = t239148; Value t239149 = get(t239147, NM(1913), SITE(152756)); if (t239149.undef()) t239149 = null; Value log_95884 = t239149; 
(void)({ const Value t239150 = host4_95882; set(self, NM(112), t239150, SITE(152757)); t239150; });
(void)({ const Value t239151 = random_95883; set(self, NM(1269), t239151, SITE(152758)); t239151; });
(void)({ const Value t239152 = log_95884; set(self, NM(1913), t239152, SITE(152759)); t239152; });
(void)({ const Value t239153 = self; invoke(t239153, NM(178), SITE(152760), nullptr, uint32_t(0)); });
return self;
}
// year 144246
Value w16799(const Call& c) { Globals& G = *now_; (void)c;   const double doy_95896 = num(c.fn->held_()[0]);  Value a3_95910 = c[0]; Value b_95911 = c[1]; Value t239318 = c[2]; if (t239318.undef()) t239318 = Value(14.0); Value f3_95912 = t239318; 
double n3_95913 = 365.0; double d_95914 = Jmod(((doy_95896 - num(a3_95910)) + n3_95913), n3_95913); double L3_95915 = Jmod(((num(b_95911) - num(a3_95910)) + n3_95913), n3_95913);
return ((d_95914 <= L3_95915) ? Value(1.0) : ({ const Value t239319[] = {Value((1.0 - (Jmin((d_95914 - L3_95915), (n3_95913 - d_95914)) / num(f3_95912))))}; call(G.lim4_4410, undefined, t239319, uint32_t(1)); }));
}
// dogs 144525
Value w16837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_96054 = c[0]; Value chance_96055 = c[1]; Value t239862 = c[2]; if (t239862.undef()) t239862 = Value(1.0); Value most_96056 = t239862; 
if (truthy(({ const Value t239864 = get(get(self, NM(216), SITE(153415)), NM(453), SITE(153416)); truthy(t239864) ? t239864 : Value(less(({ const Value t239863 = self; invoke(t239863, NM(1269), SITE(153417), nullptr, uint32_t(0)); }), chance_96055, 1)); }))) {
return undefined;
}
Value v_96057 = ({ const Value t239865 = listed({TX(513), TX(14068), TX(14069), TX(14070)}); ({ const Value t239866[] = {Value(function(w16838, "", 1, {self}, 2))}; invoke(t239865, NM(355), SITE(153418), t239866, uint32_t(1)); }); });
if (((!truthy(v_96057) || !truthy(lengthOf(({ const Value t239867 = self; ({ const Value t239868[] = {v_96057}; invoke(t239867, NM(2808), SITE(153419), t239868, uint32_t(1)); }); }), SITE(153420)))) || !truthy(({ const Value t239873 = ({ const Value t239869 = self; ({ const Value t239870[] = {Value(1500.0)}; invoke(t239869, NM(447), SITE(153421), t239870, uint32_t(1)); }); }); truthy(t239873) ? t239873 : ({ const Value t239871 = get(self, NM(790), SITE(153422)); ({ const Value t239872[] = {Value(function(w16839, "", 1, {v_96057}, 2))}; invoke(t239871, NM(55), SITE(153423), t239872, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L3_96058 = ({ const Value t239874 = get(self, NM(790), SITE(153424)); ({ const Value t239875[] = {Value(function(w16840, "", 1, {v_96057}, 2))}; invoke(t239874, NM(52), SITE(153425), t239875, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_96058, SITE(153426)))) {
(void)(L3_96058 = listed({({ const Value t239876 = self; ({ const Value t239877[] = {v_96057}; invoke(t239876, NM(17), SITE(153427), t239877, uint32_t(1)); }); })}));
}
for (Walk t239878(({ const Value t239879 = L3_96058; ({ const Value t239880[] = {Value(0.0), most_96056}; invoke(t239879, NM(211), SITE(153428), t239880, uint32_t(2)); }); })); t239878.next();) { Value r_96062 = t239878.now();
{
(void)({ const double t239882 = (2.0 + double(i32((3.0 * num(({ const Value t239881 = self; invoke(t239881, NM(1269), SITE(153429), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r_96062, NM(115), Value(t239882), SITE(153430)); t239882; });
(void)({ const Value t239885 = ({ Value t239884 = get(self, NM(122), SITE(153431)); add(t239884, Value((num(wait_96054) * (0.7 + (0.8 * num(({ const Value t239883 = self; invoke(t239883, NM(1269), SITE(153432), nullptr, uint32_t(0)); }))))))); }); set(r_96062, NM(494), t239885, SITE(153433)); t239885; });
}
}
(void)({ const Value t239886 = null; put(get(self, NM(3671), SITE(153434)), v_96057, t239886); t239886; });
return undefined;
}
// function 145136
Value w16905(const Call& c) { (void)c;     Value p_96337 = c[0]; 
return Value((!equal(get(p_96337, NM(2093), SITE(154387)), TX(204)) || equal(get(p_96337, NM(135), SITE(154388)), TX(14115))));
}
// function 146363
Value w17054(const Call& c) { (void)c;   const Value news_96884 = c.fn->held_()[0];  Value q2_96899 = c[0]; 
return listed({q2_96899, ({ const Value t242733[] = {q2_96899}; call(news_96884, undefined, t242733, uint32_t(1)); })});
}
// constructor 146642
Value w17124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_97071 = c[0]; 
(void)({ const Value t243185 = (truthy(el2_97071) ? ({ const Value t243184[] = {el2_97071, null, null}; construct(G.Surface_48, t243184, uint32_t(3)); }) : null); set(self, NM(77), t243185, SITE(156428)); t243185; });
(void)({ const Value t243186 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1989), t243186, SITE(156429)); t243186; });
(void)({ Value t243189 = get(self, NM(1989), SITE(156432)); ({ const bool t243188 = ({ const bool t243187 = true; set(get(self, NM(1989), SITE(156430)), NM(1199), Value(t243187), SITE(156431)); t243187; }); set(t243189, NM(872), Value(t243188), SITE(156433)); t243188; }); });
(void)({ const Value t243190 = made(SHAPE(2233), {Value(function(w17125, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(167), t243190, SITE(156434)); t243190; });
(void)({ const double t243191 = 0.0; set(self, NM(1058), Value(t243191), SITE(156435)); t243191; });
(void)({ const double t243200 = ({ const double t243199 = ({ const double t243198 = ({ const double t243197 = ({ const double t243196 = ({ const double t243195 = ({ const double t243194 = ({ const double t243193 = ({ const double t243192 = 0.0; set(self, NM(3682), Value(t243192), SITE(156436)); t243192; }); set(self, NM(570), Value(t243193), SITE(156437)); t243193; }); set(self, NM(314), Value(t243194), SITE(156438)); t243194; }); set(self, NM(2156), Value(t243195), SITE(156439)); t243195; }); set(self, NM(490), Value(t243196), SITE(156440)); t243196; }); set(self, NM(80), Value(t243197), SITE(156441)); t243197; }); set(self, NM(123), Value(t243198), SITE(156442)); t243198; }); set(self, NM(2751), Value(t243199), SITE(156443)); t243199; }); set(self, NM(53), Value(t243200), SITE(156444)); t243200; });
(void)({ const Value t243201 = Value(array()); set(self, NM(2194), t243201, SITE(156445)); t243201; });
(void)({ const Value t243202 = Value(array()); set(self, NM(1271), t243202, SITE(156446)); t243202; });
(void)({ const Value t243204 = ({ const Value t243203[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_51, t243203, uint32_t(3)); }); set(self, NM(760), t243204, SITE(156447)); t243204; });
(void)({ const Value t243205 = made(SHAPE(2361), {TX(941), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1659), t243205, SITE(156448)); t243205; });
return self;
}
// event 146672
Value w17128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97078 = c[0]; Value a2_97079 = c[1]; Value b_97080 = c[2]; 
(void)({ const Value t243233 = get(self, NM(1989), SITE(156480)); ({ const Value t243234[] = {e_97078, a2_97079, b_97080}; invoke(t243233, NM(2035), SITE(156481), t243234, uint32_t(3)); }); });
return undefined;
}
// place 148263
Value w17262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_97866 = c[0]; Value finish2_97867 = c[1]; Value m3_97868 = c[2]; 
Value K_97869 = get(self, NM(988), SITE(158486)); const Value t245568 = K_97869; needObject(t245568); Value c2_97870 = get(t245568, NM(128), SITE(158487)); Value box10_97871 = get(t245568, NM(82), SITE(158488)); Value right_97872 = get(t245568, NM(300), SITE(158489)); Value L3_97873 = get(t245568, NM(171), SITE(158490)); Value here3_97874 = get(t245568, NM(120), SITE(158491)); Value s2_97875 = get(t245568, NM(77), SITE(158492)); Value lit6_97876 = get(t245568, NM(204), SITE(158493)); Value yh_97877 = get(t245568, NM(612), SITE(158494)); Value S37_97878 = get(t245568, NM(1746), SITE(158495)); Value snow2_97879 = get(t245568, NM(243), SITE(158496)); double lift6_97880 = (num(foot8_97866) - num(yh_97877)); Value x02_97881 = ({ Value t245570 = get(box10_97871, NM(7), SITE(158497)); add(t245570, Value(({ Value t245569 = get(box10_97871, NM(4), SITE(158498)); (num(t245569) * num(get(K_97869, NM(53), SITE(158499)))); }))); }); Value sc_97882 = Value(function(w17263, "sc", 1, {m3_97868}, 2)); Value PX_97883 = Value(function(w17264, "PX", 2, {x02_97881, s2_97875, sc_97882, m3_97868}, 2)); Value PY_97884 = Value(function(w17265, "PY", 2, {foot8_97866, Value(lift6_97880), sc_97882, m3_97868}, 2)); Value hz_97885 = Value(function(w17266, "hz", 1, {here3_97874}, 2)); Value cover3_97886 = get(K_97869, NM(332), SITE(158500)); Value now4_97887 = get(self, NM(123), SITE(158501)); double warm15_97888 = (truthy(get(S37_97878, NM(326), SITE(158502))) ? 0.58 : 0.46);
Value q8_97889 = Value(function(w17267, "q8", 1, {}, 2)); Value key7_97890 = ({ Value t245580 = add(({ Value t245579 = add(({ Value t245578 = add(({ Value t245577 = add(({ const Value t245576 = ({ const Value t245574 = ({ Arr* t245571 = array(2); spread(t245571, ({ const Value t245572 = L3_97873; ({ const Value t245573[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t245572, NM(267), SITE(158503), t245573, uint32_t(1)); }); })); spread(t245571, get(L3_97873, NM(274), SITE(158504))); Value{t245571}; }); ({ const Value t245575[] = {q8_97889}; invoke(t245574, NM(16), SITE(158505), t245575, uint32_t(1)); }); }); invoke(t245576, NM(17), SITE(158506), nullptr, uint32_t(0)); }), TX(488)); add(t245577, Value(Jround((num(lit6_97876) * 12.0)))); }), TX(488)); add(t245578, Value(Jround((num(cover3_97886) * 10.0)))); }), TX(488)); add(t245579, Value(Jround((num(f17266(Value(0.0), here3_97874)) * 30.0)))); }), TX(488)); add(t245580, Value(Jround((num(f17266(Value(60.0), here3_97874)) * 30.0)))); });
if ((!equal(get(self, NM(3780), SITE(158507)), key7_97890) || !equal(get(self, NM(3781), SITE(158508)), S37_97878))) {
{
(void)({ const Value t245581 = key7_97890; set(self, NM(3780), t245581, SITE(158509)); t245581; });
(void)({ const Value t245582 = S37_97878; set(self, NM(3781), t245582, SITE(158510)); t245582; });
(void)({ const Value t245583 = construct(global(NM(396), SITE(158511)), nullptr, uint32_t(0)); set(self, NM(3782), t245583, SITE(158512)); t245583; });
}
}
Value I2_97891 = get(self, NM(3782), SITE(158513));
(void)({ const Value t245584 = made(SHAPE(2394), {PX_97883, PY_97884, sc_97882, m3_97868, foot8_97866, hz_97885}); set(self, NM(633), t245584, SITE(158514)); t245584; });
if (truthy(get(S37_97878, NM(249), SITE(158515)))) {
(void)({ const Value t245585 = self; ({ const Value t245586[] = {PX_97883, PY_97884, m3_97868, foot8_97866}; invoke(t245585, NM(3783), SITE(158516), t245586, uint32_t(4)); }); });
}
{
Value wide4_97922 = ({ const Value t245587 = get(S37_97878, NM(299), SITE(158517)); truthy(t245587) ? t245587 : Value(12.1); }); double y12_97923 = f17265(Value(0.0), wide4_97922, foot8_97866, lift6_97880, sc_97882, m3_97868); Value g_97924 = ({ const Value t245588 = c2_97870; ({ const Value t245589[] = {Value(0.0), Value(y12_97923), Value(0.0), foot8_97866}; invoke(t245588, NM(265), SITE(158518), t245589, uint32_t(4)); }); });
(void)({ const Value t245590 = g_97924; ({ const Value t245591[] = {Value(0.0), f17270(wide4_97922, L3_97873, S37_97878, lit6_97876, cover3_97886, snow2_97879, hz_97885, here3_97874)}; invoke(t245590, NM(43), SITE(158519), t245591, uint32_t(2)); }); });
(void)({ const Value t245592 = g_97924; ({ const Value t245593[] = {Value(1.0), f17270(Value(0.0), L3_97873, S37_97878, lit6_97876, cover3_97886, snow2_97879, hz_97885, here3_97874)}; invoke(t245592, NM(43), SITE(158520), t245593, uint32_t(2)); }); });
(void)({ const Value t245594 = g_97924; set(c2_97870, NM(25), t245594, SITE(158521)); t245594; });
(void)({ const Value t245595 = c2_97870; ({ const Value t245596[] = {get(box10_97871, NM(7), SITE(158522)), Value(y12_97923), get(box10_97871, NM(4), SITE(158523)), Value(((num(foot8_97866) - y12_97923) + 1.0))}; invoke(t245595, NM(44), SITE(158524), t245596, uint32_t(4)); }); });
}
double far7_97894 = f17263(Value(60.0), m3_97868); double n0_97895 = (std::floor(({ double t245597 = (num(s2_97875) - ((num(x02_97881) - num(get(box10_97871, NM(7), SITE(158525)))) / far7_97894)); (t245597 / G.G10_3306); })) - 1.0); double n1_97896 = std::ceil(({ Value t245598 = add(s2_97875, Value(((num(right_97872) - num(x02_97881)) / far7_97894))); (num(t245598) / G.G10_3306); })); Value P14_97897 = Value(array());
{ double n3_97928 = n0_97895;
for (; (n3_97928 <= n1_97896); (n3_97928 = (n3_97928 + 1.0))) {
{
Value q2_97929 = ({ const Value t245600 = self; ({ const Value t245601[] = {Value(n3_97928), finish2_97867}; invoke(t245600, NM(1786), SITE(158526), t245601, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_97929, NM(183), SITE(158527)), SITE(158528)))) {
(void)({ const Value t245602 = P14_97897; ({ const Value t245603[] = {q2_97929}; invoke(t245602, NM(2), SITE(158529), t245603, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t245606 = ({ const Value t245604 = P14_97897; ({ const Value t245605[] = {Value(function(w17271, "", 1, {}, 2))}; invoke(t245604, NM(472), SITE(158530), t245605, uint32_t(1)); }); }); set(self, NM(101), t245606, SITE(158531)); t245606; });
(void)({ const Value t245607 = Value(function(w17272, "", 3, {I2_97891, hz_97885, L3_97873, lit6_97876, Value(warm15_97888), cover3_97886, snow2_97879, here3_97874}, 2)); set(self, NM(284), t245607, SITE(158532)); t245607; });
double thin2_97898 = (0.65 + (0.4 * num(({ const Value t245608[] = {Value(((16.0 - num(m3_97868)) / 7.0))}; call(G.clamp4_222, undefined, t245608, uint32_t(1)); })))); Value at14_97899 = ({ const Value t245609 = P14_97897; ({ const Value t245610[] = {Value(function(w17273, "", 0, {}, 2))}; invoke(t245609, NM(16), SITE(158533), t245610, uint32_t(1)); }); }); Value fk_97900 = ({ const Value t245611 = P14_97897; ({ const Value t245612[] = {Value(function(w17274, "", 0, {}, 2))}; invoke(t245611, NM(16), SITE(158534), t245612, uint32_t(1)); }); }); double w_97901 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t245614 = (1.1 * num(m3_97868)); (t245614 * num(({ const Value t245613 = get(global(NM(2183), SITE(158535)), NM(1112), SITE(158536)); truthy(t245613) ? t245613 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__97902 = Value(function(w17275, "q_", 1, {}, 2)); double li_97903 = (Jround((num(lit6_97876) * 10.0)) / 10.0); Value sheet10_97904 = (truthy(({ const Value t245624 = P14_97897; ({ const Value t245625[] = {Value(function(w17276, "", 1, {}, 2))}; invoke(t245624, NM(55), SITE(158544), t245625, uint32_t(1)); }); })) ? ({ Value t245622 = Value(function(w17277, "", 1, {L3_97873, Value(warm15_97888), Value(li_97903), hz_97885, here3_97874}, 2)); Value t245623 = ({ const Value t245615 = global(NM(2598), SITE(158537)); ({ const Value t245616[] = {listed({Value(w_97901), ({ const Value t245617 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t245618[] = {Value(function(w17278, "", 1, {L3_97873, q__97902}, 2))}; invoke(t245617, NM(16), SITE(158538), t245618, uint32_t(1)); }); }), ({ const Value t245619 = get(L3_97873, NM(274), SITE(158539)); ({ const Value t245620[] = {q__97902}; invoke(t245619, NM(16), SITE(158540), t245620, uint32_t(1)); }); }), Value(li_97903), ({ const Value t245621 = get(S37_97878, NM(326), SITE(158541)); truthy(t245621) ? t245621 : Value(0.0); })})}; invoke(t245615, NM(2599), SITE(158542), t245616, uint32_t(1)); }); }); f3818(t245622, t245623, w_97901, get(S37_97878, NM(125), SITE(158543))); }) : null); Value hop2_97905 = ({ const Value t245626[] = {({ const Value t245627 = get(self, NM(1104), SITE(158545)); truthy(t245627) ? t245627 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_225, undefined, t245626, uint32_t(3)); });
for (Walk t245628(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t245628.next();) { Value to_97938 = t245628.now();
{ double j_97939 = 0.0;
for (; ({ double t245630 = j_97939; less(Value(t245630), lengthOf(P14_97897, SITE(158546)), 0); }); (j_97939 = (j_97939 + 1.0))) {
{
Value l_97940 = get(element(P14_97897, j_97939), NM(183), SITE(158547)); Value F6_97941 = get(element(P14_97897, j_97939), NM(125), SITE(158548));
Value i_97942 = element(at14_97899, j_97939); Value e_97943 = element(fk_97900, j_97939); Value col_97944 = null; bool open11_97945 = false;
{ for (; ; ) {
{
Value f3_97946 = element(l_97940, i_97942); Value q2_97947 = element(F6_97941, e_97943); bool a1_97948 = (!equal(f3_97946, ({ 0.0; undefined; })) && less(get(f3_97946, NM(217), SITE(158549)), to_97938, 3)); bool b1_97949 = (!equal(q2_97947, ({ 0.0; undefined; })) && less(element(q2_97947, 1.0), to_97938, 3));
if ((!a1_97948 && !b1_97949)) {
break;
}
if ((a1_97948 && !(b1_97949 && ({ Value t245632 = element(q2_97947, 1.0); less(t245632, get(f3_97946, NM(217), SITE(158550)), 1); })))) {
{
(i_97942 = Value((num(i_97942) + 1.0)));
Value p_97964 = get(f3_97946, NM(221), SITE(158551)); double z_97965 = f17263(get(f3_97946, NM(217), SITE(158552)), m3_97868);
if ((({ Value t245633 = get(f3_97946, NM(223), SITE(158553)); !equal(t245633, ({ 0.0; undefined; })); }) && (({ Value t245634 = add(x02_97881, Value(((num(get(f3_97946, NM(223), SITE(158554))) - num(s2_97875)) * z_97965))); less(t245634, Value((num(get(box10_97871, NM(7), SITE(158555))) - 40.0)), 0); }) || ({ Value t245635 = add(x02_97881, Value(((num(get(f3_97946, NM(222), SITE(158556))) - num(s2_97875)) * z_97965))); less(t245635, add(right_97872, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t245636 = get(f3_97946, NM(2242), SITE(158557)); equal(t245636, ({ 0.0; undefined; })); })) {
{
const Value t245637 = listOf(p_97964); Value p0_97975 = element(t245637, 0.0); Value p1_97976 = element(t245637, 1.0); Value p2_97977 = element(t245637, 2.0); Value p3_97978 = element(t245637, 3.0);
(void)({ const double t245641 = (({ Value t245638 = element(p0_97975, 0.0); Value t245639 = element(p1_97976, 0.0); Value t245640 = element(p2_97977, 0.0); Jmax(Jmax(Jmax(num(t245638), num(t245639)), num(t245640)), num(element(p3_97978, 0.0))); }) + 1.0); set(f3_97946, NM(223), Value(t245641), SITE(158558)); t245641; });
(void)({ const double t245645 = (({ Value t245642 = element(p0_97975, 0.0); Value t245643 = element(p1_97976, 0.0); Value t245644 = element(p2_97977, 0.0); Jmin(Jmin(Jmin(num(t245642), num(t245643)), num(t245644)), num(element(p3_97978, 0.0))); }) - 1.0); set(f3_97946, NM(222), Value(t245645), SITE(158559)); t245645; });
(void)({ const double t245647 = (({ Value t245646 = get(f3_97946, NM(223), SITE(158560)); (num(t245646) - num(get(f3_97946, NM(222), SITE(158561)))); }) - 2.0); set(f3_97946, NM(2242), Value(t245647), SITE(158562)); t245647; });
(void)({ const double t245655 = ({ double t245654 = ({ Value t245648 = element(p0_97975, 1.0); Value t245649 = element(p1_97976, 1.0); Value t245650 = element(p2_97977, 1.0); Jmax(Jmax(Jmax(num(t245648), num(t245649)), num(t245650)), num(element(p3_97978, 1.0))); }); (t245654 - ({ Value t245651 = element(p0_97975, 1.0); Value t245652 = element(p1_97976, 1.0); Value t245653 = element(p2_97977, 1.0); Jmin(Jmin(Jmin(num(t245651), num(t245652)), num(t245653)), num(element(p3_97978, 1.0))); })); }); set(f3_97946, NM(3784), Value(t245655), SITE(158563)); t245655; });
(void)({ const bool t245659 = ((({ Value t245656 = element(p0_97975, 2.0); equal(t245656, element(p1_97976, 2.0)); }) && ({ Value t245657 = element(p1_97976, 2.0); equal(t245657, element(p2_97977, 2.0)); })) && ({ Value t245658 = element(p2_97977, 2.0); equal(t245658, element(p3_97978, 2.0)); })); set(f3_97946, NM(637), Value(t245659), SITE(158564)); t245659; });
}
}
if (truthy(({ const Value t245662 = ({ const Value t245660 = get(f3_97946, NM(637), SITE(158565)); !truthy(t245660) ? t245660 : Value((((num(get(f3_97946, NM(2242), SITE(158566))) * z_97965) < thin2_97898) || ((num(get(f3_97946, NM(3784), SITE(158567))) * z_97965) < thin2_97898))); }); truthy(t245662) ? t245662 : Value(((num(({ Value t245661 = get(f3_97946, NM(2242), SITE(158568)); add(t245661, get(f3_97946, NM(3784), SITE(158569))); })) * z_97965) < (1.85 * thin2_97898))); }))) {
continue;
}
Value a2_97966 = ({ Value t245663 = element(element(p_97964, 0.0), 0.0); f17264(t245663, element(element(p_97964, 0.0), 2.0), x02_97881, s2_97875, sc_97882, m3_97868); }); Value b_97967 = ({ Value t245664 = element(element(p_97964, 1.0), 0.0); f17264(t245664, element(element(p_97964, 1.0), 2.0), x02_97881, s2_97875, sc_97882, m3_97868); }); Value g_97968 = ({ Value t245665 = element(element(p_97964, 2.0), 0.0); f17264(t245665, element(element(p_97964, 2.0), 2.0), x02_97881, s2_97875, sc_97882, m3_97868); }); Value h5_97969 = ({ Value t245666 = element(element(p_97964, 3.0), 0.0); f17264(t245666, element(element(p_97964, 3.0), 2.0), x02_97881, s2_97875, sc_97882, m3_97868); });
if ((((((less(a2_97966, get(box10_97871, NM(7), SITE(158570)), 0) && less(b_97967, get(box10_97871, NM(7), SITE(158571)), 0)) && less(g_97968, get(box10_97871, NM(7), SITE(158572)), 0)) && less(h5_97969, get(box10_97871, NM(7), SITE(158573)), 0)) || (((less(a2_97966, right_97872, 1) && less(b_97967, right_97872, 1)) && less(g_97968, right_97872, 1)) && less(h5_97969, right_97872, 1))) || (({ double t245668 = ({ double t245667 = std::fabs((num(a2_97966) - num(b_97967))); (t245667 + std::fabs((num(b_97967) - num(g_97968)))); }); (t245668 + std::fabs((num(g_97968) - num(h5_97969)))); }) < 0.3))) {
continue;
}
Value k_97970 = ({ Value t245669 = get(f3_97946, NM(128), SITE(158574)); double t245670 = f17269(get(f3_97946, NM(217), SITE(158575))); Value t245671 = get(f3_97946, NM(135), SITE(158576)); f17268(t245669, t245670, t245671, get(f3_97946, NM(122), SITE(158577)), I2_97891, hz_97885, L3_97873, lit6_97876, warm15_97888, cover3_97886, snow2_97879, here3_97874); });
if (!equal(k_97970, col_97944)) {
{
if (open11_97945) {
(void)({ const Value t245672 = c2_97870; invoke(t245672, NM(161), SITE(158578), nullptr, uint32_t(0)); });
}
(void)({ const Value t245673 = (col_97944 = k_97970); set(c2_97870, NM(25), t245673, SITE(158579)); t245673; });
(void)({ const Value t245674 = c2_97870; invoke(t245674, NM(159), SITE(158580), nullptr, uint32_t(0)); });
(void)(open11_97945 = true);
}
}
if (truthy(get(f3_97946, NM(112), SITE(158581)))) {
{
double r_97979 = ((num(b_97967) - num(a2_97966)) / 2.0); double y2_97980 = ({ double t245676 = (num(({ Value t245675 = element(element(p_97964, 0.0), 1.0); add(t245675, element(element(p_97964, 2.0), 1.0)); })) / 2.0); f17265(Value(t245676), get(f3_97946, NM(217), SITE(158582)), foot8_97866, lift6_97880, sc_97882, m3_97868); });
(void)({ const Value t245677 = c2_97870; ({ const Value t245678[] = {b_97967, Value(y2_97980)}; invoke(t245677, NM(166), SITE(158583), t245678, uint32_t(2)); }); });
(void)({ const Value t245679 = c2_97870; ({ const Value t245680[] = {add(a2_97966, Value(r_97979)), Value(y2_97980), Value(Jmax(0.3, r_97979)), Value(0.0), Value(G.TAU66_4480)}; invoke(t245679, NM(175), SITE(158584), t245680, uint32_t(5)); }); });
continue;
}
}
double ya_97971 = ({ Value t245681 = element(element(p_97964, 0.0), 1.0); f17265(t245681, element(element(p_97964, 0.0), 2.0), foot8_97866, lift6_97880, sc_97882, m3_97868); }); double yb_97972 = ({ Value t245682 = element(element(p_97964, 1.0), 1.0); f17265(t245682, element(element(p_97964, 1.0), 2.0), foot8_97866, lift6_97880, sc_97882, m3_97868); }); double yg_97973 = ({ Value t245683 = element(element(p_97964, 2.0), 1.0); f17265(t245683, element(element(p_97964, 2.0), 2.0), foot8_97866, lift6_97880, sc_97882, m3_97868); }); double yh2_97974 = ({ Value t245684 = element(element(p_97964, 3.0), 1.0); f17265(t245684, element(element(p_97964, 3.0), 2.0), foot8_97866, lift6_97880, sc_97882, m3_97868); });
(void)({ const Value t245685[] = {c2_97870, a2_97966, Value(ya_97971), b_97967, Value(yb_97972), g_97968, Value(yg_97973), h5_97969, Value(yh2_97974)}; call(G.four2_4491, undefined, t245685, uint32_t(9)); });
continue;
}
}
(e_97943 = Value((num(e_97943) + 1.0)));
const Value t245686 = listOf(q2_97947); Value X_97950 = element(t245686, 0.0); Value d_97951 = element(t245686, 1.0); Value y_97952 = element(t245686, 2.0); Value who4_97953 = element(t245686, 3.0); Value die2_97954 = element(t245686, 4.0); Value h4_97955 = element(t245686, 5.0); Value sit2_97956 = element(t245686, 6.0); Value a__97957 = ({ const Value t245687[] = {Value(({ Value t245688 = get(self, NM(2822), SITE(158585)); (num(t245688) - (num(h4_97955) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_225, undefined, t245687, uint32_t(3)); }); Value x_97958 = f17264(X_97950, d_97951, x02_97881, s2_97875, sc_97882, m3_97868);
if (((less(a__97957, Value(0.02), 2) || less(x_97958, Value((num(get(box10_97871, NM(7), SITE(158586))) - 20.0)), 0)) || less(x_97958, add(right_97872, Value(20.0)), 1))) {
continue;
}
if (open11_97945) {
{
(void)({ const Value t245689 = c2_97870; invoke(t245689, NM(161), SITE(158587), nullptr, uint32_t(0)); });
(void)(open11_97945 = false);
(void)(col_97944 = null);
}
}
double fr_97959 = f3817(now4_97887, die2_97954, ({ const Value t245690 = get(self, NM(1104), SITE(158588)); truthy(t245690) ? t245690 : Value(0.0); })); double u_97960 = f17263(d_97951, m3_97868); double up6_97961 = (truthy(fr_97959) ? ({ double t245691 = ((std::fabs(std::sin(num(add(Value((num(now4_97887) * (3.0 + (2.0 * num(h4_97955))))), X_97950)))) * 0.1) * num(hop2_97905)); (t245691 - (truthy(sit2_97956) ? 0.0 : (num(y_97952) * 0.8))); }) : 0.0); double W1_97962 = ((1.1 * u_97960) * num(a__97957)); double y12_97963 = f17265(add((truthy(sit2_97956) ? Value((num(y_97952) - 0.46)) : y_97952), Value(up6_97961)), d_97951, foot8_97866, lift6_97880, sc_97882, m3_97868);
(void)({ const Value t245692 = c2_97870; ({ const Value t245693[] = {sheet10_97904, Value((num(who4_97953) * w_97901)), Value(((fr_97959 * 2.0) * w_97901)), Value(w_97901), Value((2.0 * w_97901)), Value((num(x_97958) - (W1_97962 / 2.0))), Value((y12_97963 - (2.0 * W1_97962))), Value(W1_97962), Value((2.0 * W1_97962))}; invoke(t245692, NM(46), SITE(158589), t245693, uint32_t(9)); }); });
}
} }
if (open11_97945) {
(void)({ const Value t245694 = c2_97870; invoke(t245694, NM(161), SITE(158590), nullptr, uint32_t(0)); });
}
(void)({ double t245696 = j_97939; ({ const Value t245695 = i_97942; put(at14_97899, Value(t245696), t245695); t245695; }); });
(void)({ double t245698 = j_97939; ({ const Value t245697 = e_97943; put(fk_97900, Value(t245698), t245697); t245697; }); });
}
} }
}
if (truthy(({ Value t245700; t245700 = ({ const Value t245701 = get(self, NM(1035), SITE(158591)); if (t245701.none()) goto L245699; get(t245701, NM(1758), SITE(158592)); }); L245699: t245700; }))) {
(void)({ const Value t245702 = self; ({ const Value t245703[] = {c2_97870, Value(1.0)}; invoke(t245702, NM(1494), SITE(158593), t245703, uint32_t(2)); }); });
}
for (Walk t245704(P14_97897); t245704.next();) { Value q2_97981 = t245704.now();
for (Walk t245705(get(q2_97981, NM(1763), SITE(158594))); t245705.next();) { Value e_97982 = t245705.now();
{
Value x_97983 = ({ Value t245706 = get(e_97982, NM(83), SITE(158595)); f17264(t245706, get(e_97982, NM(217), SITE(158596)), x02_97881, s2_97875, sc_97882, m3_97868); });
if ((less(x_97983, Value((num(get(box10_97871, NM(7), SITE(158597))) - 90.0)), 0) || less(x_97983, add(right_97872, Value(90.0)), 1))) {
continue;
}
for (Walk t245707(({ const Value t245709[] = {e_97982, now4_97887, ({ const Value t245710 = get(here3_97874, NM(273), SITE(158598)); truthy(t245710) ? t245710 : Value(0.0); })}; call(G.puffs3_3329, undefined, t245709, uint32_t(3)); })); t245707.next();) { const Value t245708 = listOf(t245707.now()); Value dx_97984 = element(t245708, 0.0); Value y_97985 = element(t245708, 1.0); Value r_97986 = element(t245708, 2.0); Value a2_97987 = element(t245708, 3.0);
(void)({ Value t245714 = add(x_97983, Value((num(dx_97984) * f17263(get(e_97982, NM(217), SITE(158599)), m3_97868)))); double t245715 = f17265(y_97985, get(e_97982, NM(217), SITE(158600)), foot8_97866, lift6_97880, sc_97882, m3_97868); double t245716 = (num(r_97986) * f17263(get(e_97982, NM(217), SITE(158601)), m3_97868)); double t245717 = (num(r_97986) * f17263(get(e_97982, NM(217), SITE(158602)), m3_97868)); f1760(c2_97870, t245714, Value(t245715), Value(t245716), Value(t245717), ({ const Value t245711[] = {({ const Value t245712 = L3_97873; ({ const Value t245713[] = {get(e_97982, NM(128), SITE(158603))}; invoke(t245712, NM(267), SITE(158604), t245713, uint32_t(1)); }); }), get(e_97982, NM(128), SITE(158605)), Value((0.1 * num(lit6_97876)))}; call(G.mixc2_1629, undefined, t245711, uint32_t(3)); }), a2_97987); });
}
}
}
}
(void)({ const Value t245718 = Value(array()); set(self, NM(3779), t245718, SITE(158606)); t245718; });
(void)({ const Value t245719 = Value(array()); set(self, NM(508), t245719, SITE(158607)); t245719; });
for (Walk t245720(P14_97897); t245720.next();) { Value q2_97988 = t245720.now();
for (Walk t245721(get(q2_97988, NM(258), SITE(158608))); t245721.next();) { Value e_97989 = t245721.now();
{
Value x_97990 = ({ Value t245722 = get(e_97989, NM(83), SITE(158609)); f17264(t245722, get(e_97989, NM(217), SITE(158610)), x02_97881, s2_97875, sc_97882, m3_97868); });
if ((less(x_97990, Value((num(get(box10_97871, NM(7), SITE(158611))) - 40.0)), 1) && less(x_97990, add(right_97872, Value(40.0)), 0))) {
(void)({ const Value t245723 = (truthy(get(e_97989, NM(1133), SITE(158614))) ? get(self, NM(508), SITE(158612)) : get(self, NM(3779), SITE(158613))); ({ const Value t245724[] = {listed({x_97990, Value(({ Value t245725 = get(e_97989, NM(8), SITE(158615)); f17265(t245725, get(e_97989, NM(217), SITE(158616)), foot8_97866, lift6_97880, sc_97882, m3_97868); })), e_97989})}; invoke(t245723, NM(2), SITE(158617), t245724, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_97878, NM(249), SITE(158618)))) {
{
for (Walk t245726(get(self, NM(3779), SITE(158619))); t245726.next();) { const Value t245727 = listOf(t245726.now()); Value x_97991 = element(t245727, 0.0); Value y_97992 = element(t245727, 1.0); Value e_97993 = element(t245727, 2.0);
if (truthy(({ Value t245729; t245729 = ({ const Value t245730 = get(e_97993, NM(1615), SITE(158620)); if (t245730.none()) goto L245728; get(t245730, NM(266), SITE(158621)); }); L245728: t245729; }))) {
{
double d_97994 = (num(m3_97868) * 0.5);
(void)({ const Value t245732 = ({ const Value t245731[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_1628, undefined, t245731, uint32_t(1)); }); set(c2_97870, NM(25), t245732, SITE(158622)); t245732; });
(void)({ const Value t245733 = c2_97870; ({ const Value t245734[] = {Value((num(x_97991) - (1.5 * num(m3_97868)))), Value((num(y_97992) - (0.06 * num(m3_97868)))), Value((3.0 * num(m3_97868))), Value(Jmax(1.2, (0.1 * num(m3_97868))))}; invoke(t245733, NM(44), SITE(158623), t245734, uint32_t(4)); }); });
(void)({ double t245737 = (2.4 * num(m3_97868)); f1760(c2_97870, x_97991, y_97992, Value(t245737), Value(d_97994), ({ const Value t245735 = get(e_97993, NM(128), SITE(158624)); ({ const Value t245736[] = {Value(function(w17279, "", 1, {}, 2))}; invoke(t245735, NM(16), SITE(158625), t245736, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit6_97876, Value(0.04), 1)) {
for (Walk t245738(get(self, NM(508), SITE(158626))); t245738.next();) { const Value t245739 = listOf(t245738.now()); Value x_97996 = element(t245739, 0.0); Value y_97997 = element(t245739, 1.0); Value e_97998 = element(t245739, 2.0);
(void)({ double t245742 = ((num(get(e_97998, NM(126), SITE(158627))) * num(m3_97868)) * 1.1); double t245743 = ((num(get(e_97998, NM(126), SITE(158628))) * num(m3_97868)) * 0.7); Value t245744 = ({ const Value t245740 = get(e_97998, NM(128), SITE(158629)); ({ const Value t245741[] = {Value(function(w17280, "", 1, {}, 2))}; invoke(t245740, NM(16), SITE(158630), t245741, uint32_t(1)); }); }); f1760(c2_97870, x_97996, y_97997, Value(t245742), Value(t245743), t245744, Value((((0.34 * num(get(e_97998, NM(95), SITE(158631)))) * num(lit6_97876)) * 2.0))); });
}
}
return undefined;
}
// skin 148447
Value w17288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_98055 = c[0]; Value y12_98056 = c[1]; 
Value K_98057 = get(self, NM(988), SITE(158760)); const Value t245924 = K_98057; needObject(t245924); Value c2_98058 = get(t245924, NM(128), SITE(158761)); Value box10_98059 = get(t245924, NM(82), SITE(158762)); Value right_98060 = get(t245924, NM(300), SITE(158763)); Value s2_98061 = get(t245924, NM(77), SITE(158764)); Value k_98062 = get(t245924, NM(135), SITE(158765)); Value S37_98063 = get(t245924, NM(1746), SITE(158766)); Value here3_98064 = get(t245924, NM(120), SITE(158767));
if ((!truthy(get(S37_98063, NM(483), SITE(158768))) || less(get(here3_98064, NM(2906), SITE(158769)), Value(0.5), 1))) {
return undefined;
}
Value at14_98065 = listed({({ const Value t245925 = get(self, NM(337), SITE(158770)); !t245925.none() ? t245925 : add(y02_98055, Value(14.0)); }), ({ const Value t245926 = get(self, NM(197), SITE(158771)); !t245926.none() ? t245926 : add(y02_98055, Value(60.0)); })}); double a2_98068 = (num(s2_98061) - (({ Value t245927 = get(box10_98059, NM(4), SITE(158772)); (num(t245927) * num(get(K_98057, NM(53), SITE(158773)))); }) / num(k_98062))); double b_98069 = (a2_98068 + (num(get(box10_98059, NM(4), SITE(158774))) / num(k_98062))); double n0_98070 = std::floor((a2_98068 / 50.0)); double n1_98071 = std::floor((b_98069 / 50.0)); bool old3_98072 = equal(get(S37_98063, NM(483), SITE(158775)), TX(458)); double thin2_98073 = (1.0 - (num(({ const Value t245928[] = {get(K_98057, NM(167), SITE(158776)), Value(25.0), Value(70.0)}; call(G.ease_225, undefined, t245928, uint32_t(3)); })) * (old3_98072 ? 0.3 : 0.6))); Value by3_98074 = construct(global(NM(396), SITE(158777)), nullptr, uint32_t(0));
if (old3_98072) {
{
(void)({ const Value t245933 = ({ const Value t245929[] = {({ const Value t245930[] = {get(self, NM(1305), SITE(158778)), ({ const Value t245931 = self; ({ const Value t245932[] = {get(S37_98063, NM(654), SITE(158779))}; invoke(t245931, NM(3777), SITE(158780), t245932, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_1629, undefined, t245930, uint32_t(3)); })}; call(G.css2_1628, undefined, t245929, uint32_t(1)); }); set(c2_98058, NM(25), t245933, SITE(158781)); t245933; });
(void)({ const Value t245934 = c2_98058; ({ const Value t245935[] = {get(box10_98059, NM(7), SITE(158782)), f17290(Value(3.25), at14_98065, y02_98055, y12_98056), get(box10_98059, NM(4), SITE(158783)), Value((num(y12_98056) - num(f17290(Value(3.25), at14_98065, y02_98055, y12_98056))))}; invoke(t245934, NM(44), SITE(158784), t245935, uint32_t(4)); }); });
}
}
{ double n3_98077 = n0_98070;
for (; (n3_98077 <= n1_98071); (n3_98077 = (n3_98077 + 1.0))) {
for (Walk t245937(({ const Value t245938 = self; ({ const Value t245939[] = {Value(n3_98077), S37_98063}; invoke(t245938, NM(195), SITE(158785), t245939, uint32_t(2)); }); })); t245937.next();) { Value q2_98078 = t245937.now();
{
if (truthy(({ const Value t245946 = ({ const Value t245943 = ({ const Value t245942 = ({ const Value t245941 = ({ const Value t245940 = get(q2_98078, NM(128), SITE(158786)); !truthy(t245940) ? t245940 : Value(less(element(element(get(q2_98078, NM(221), SITE(158787)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t245941) ? t245941 : Value(!old3_98072); }); !truthy(t245942) ? t245942 : Value(!truthy(get(S37_98063, NM(249), SITE(158788)))); }); truthy(t245943) ? t245943 : get(q2_98078, NM(1701), SITE(158789)); }); truthy(t245946) ? t245946 : ({ const Value t245945 = ({ const Value t245944 = get(q2_98078, NM(183), SITE(158790)); !truthy(t245944) ? t245944 : Value(old3_98072); }); !truthy(t245945) ? t245945 : Value(((num(get(q2_98078, NM(4), SITE(158791))) * num(k_98062)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t245949 = ({ const Value t245948 = ({ const bool t245947 = old3_98072; !t245947 ? Value(t245947) : get(q2_98078, NM(221), SITE(158792)); }); !truthy(t245948) ? t245948 : get(q2_98078, NM(181), SITE(158793)); }); !truthy(t245949) ? t245949 : Value(!truthy(get(q2_98078, NM(857), SITE(158794)))); }))) {
{
(void)({ const double t245950 = 1.0; set(q2_98078, NM(857), Value(t245950), SITE(158795)); t245950; });
(void)({ const Value t245953 = ({ const Value t245951 = get(q2_98078, NM(181), SITE(158796)); ({ const Value t245952[] = {Value(function(w17291, "", 1, {}, 2))}; invoke(t245951, NM(16), SITE(158797), t245952, uint32_t(1)); }); }); set(q2_98078, NM(181), t245953, SITE(158798)); t245953; });
}
}
Value id_98079 = ({ const Value t245955 = q2_98078; Value t245954 = get(t245955, NM(49), SITE(158799)); if (!truthy(t245954)) { t245954 = ({ Value t245964 = ({ Value t245962 = ({ const Value t245961 = ({ const Value t245959 = ({ const Value t245958 = get(q2_98078, NM(128), SITE(158801)); truthy(t245958) ? t245958 : ({ const Value t245956 = get(q2_98078, NM(181), SITE(158802)); ({ const Value t245957[] = {Value(function(w17292, "", 1, {}, 2))}; invoke(t245956, NM(16), SITE(158803), t245957, uint32_t(1)); }); }); }); ({ const Value t245960[] = {get(global(NM(14), SITE(158804)), NM(15), SITE(158805))}; invoke(t245959, NM(16), SITE(158806), t245960, uint32_t(1)); }); }); invoke(t245961, NM(17), SITE(158807), nullptr, uint32_t(0)); }); add(t245962, Value(!!truthy(get(q2_98078, NM(128), SITE(158808))))); }); add(t245964, ({ const Value t245963 = get(q2_98078, NM(108), SITE(158809)); truthy(t245963) ? t245963 : TX(2); })); }); set(t245955, NM(49), t245954, SITE(158800)); } t245954; });
Value l_98080 = ({ const Value t245965 = by3_98074; ({ const Value t245966[] = {id_98079}; invoke(t245965, NM(176), SITE(158810), t245966, uint32_t(1)); }); });
if (!truthy(l_98080)) {
(void)({ const Value t245967 = by3_98074; ({ const Value t245968[] = {id_98079, (l_98080 = made(SHAPE(2395), {get(q2_98078, NM(181), SITE(158811)), get(q2_98078, NM(128), SITE(158812)), Value(array()), ({ const Value t245969 = get(q2_98078, NM(108), SITE(158813)); truthy(t245969) ? t245969 : Value(0.0); })}))}; invoke(t245967, NM(179), SITE(158814), t245968, uint32_t(2)); }); });
}
(void)({ const Value t245970 = get(l_98080, NM(183), SITE(158815)); ({ const Value t245971[] = {q2_98078}; invoke(t245970, NM(2), SITE(158816), t245971, uint32_t(1)); }); });
}
}
} }
for (Walk t245972((old3_98072 ? ({ const Value t245976 = ({ Arr* t245974 = array(1); spread(t245974, ({ const Value t245975 = by3_98074; invoke(t245975, NM(1296), SITE(158820), nullptr, uint32_t(0)); })); Value{t245974}; }); ({ const Value t245977[] = {Value(function(w17293, "", 2, {}, 2))}; invoke(t245976, NM(67), SITE(158821), t245977, uint32_t(1)); }); }) : ({ const Value t245978 = by3_98074; invoke(t245978, NM(1296), SITE(158822), nullptr, uint32_t(0)); }))); t245972.next();) { const Value t245973 = t245972.now(); needObject(t245973); Value f3_98085 = get(t245973, NM(181), SITE(158817)); Value l_98086 = get(t245973, NM(183), SITE(158818)); Value own8_98087 = get(t245973, NM(128), SITE(158819));
{
(void)({ const Value t245989 = (truthy(own8_98087) ? ({ const Value t245979[] = {({ const Value t245980[] = {get(self, NM(1305), SITE(158823)), ({ const Value t245981[] = {({ const Value t245982 = get(K_98057, NM(171), SITE(158824)); ({ const Value t245983[] = {own8_98087}; invoke(t245982, NM(267), SITE(158825), t245983, uint32_t(1)); }); }), own8_98087, Value((0.2 * num(get(K_98057, NM(204), SITE(158826)))))}; call(G.mixc2_1629, undefined, t245981, uint32_t(3)); }), Value(((old3_98072 ? 0.94 : 0.8) * thin2_98073))}; call(G.mixc2_1629, undefined, t245980, uint32_t(3)); })}; call(G.css2_1628, undefined, t245979, uint32_t(1)); }) : ({ const Value t245984[] = {({ const Value t245985[] = {get(self, NM(1305), SITE(158827)), ({ const Value t245986 = get(self, NM(1305), SITE(158828)); ({ const Value t245987[] = {Value(function(w17294, "", 2, {f3_98085}, 2))}; invoke(t245986, NM(16), SITE(158829), t245987, uint32_t(1)); }); }), Value((thin2_98073 * (truthy(({ const Value t245988 = get(element(l_98086, 0.0), NM(221), SITE(158830)); !truthy(t245988) ? t245988 : Value(!old3_98072); })) ? 0.7 : 1.0)))}; call(G.mixc2_1629, undefined, t245985, uint32_t(3)); })}; call(G.css2_1628, undefined, t245984, uint32_t(1)); })); set(c2_98058, NM(25), t245989, SITE(158831)); t245989; });
(void)({ const Value t245990 = c2_98058; invoke(t245990, NM(159), SITE(158832), nullptr, uint32_t(0)); });
for (Walk t245991(l_98086); t245991.next();) { Value q2_98090 = t245991.now();
{
if (truthy(get(q2_98090, NM(221), SITE(158833)))) {
{
if ((less(f17289(element(element(get(q2_98090, NM(221), SITE(158834)), 0.0), 0.0), box10_98059, K_98057, s2_98061, k_98062), right_98060, 1) || ({ Value t245992 = f17289(element(element(get(q2_98090, NM(221), SITE(158835)), 2.0), 0.0), box10_98059, K_98057, s2_98061, k_98062); less(t245992, get(box10_98059, NM(7), SITE(158836)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_98090, NM(221), SITE(158837)), SITE(158838)), Value(4.0))) {
{
const Value t245993 = listOf(get(q2_98090, NM(221), SITE(158839))); Value e_98091 = element(t245993, 0.0); Value g_98092 = element(t245993, 1.0); Value h4_98093 = element(t245993, 2.0); Value u_98094 = element(t245993, 3.0);
(void)({ const Value t245994[] = {c2_98058, f17289(element(e_98091, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(e_98091, 1.0), at14_98065, y02_98055, y12_98056), f17289(element(g_98092, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(g_98092, 1.0), at14_98065, y02_98055, y12_98056), f17289(element(h4_98093, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(h4_98093, 1.0), at14_98065, y02_98055, y12_98056), f17289(element(u_98094, 0.0), box10_98059, K_98057, s2_98061, k_98062), f17290(element(u_98094, 1.0), at14_98065, y02_98055, y12_98056)}; call(G.four2_4491, undefined, t245994, uint32_t(9)); });
continue;
}
}
(void)({ const Value t245995 = get(q2_98090, NM(221), SITE(158840)); ({ const Value t245996[] = {Value(function(w17295, "", 2, {c2_98058, box10_98059, K_98057, s2_98061, k_98062, at14_98065, y02_98055, y12_98056}, 2))}; invoke(t245995, NM(21), SITE(158841), t245996, uint32_t(1)); }); });
(void)({ const Value t245997 = c2_98058; invoke(t245997, NM(164), SITE(158842), nullptr, uint32_t(0)); });
}
} else {
{ double i_98097 = 1.0;
for (; ({ double t245999 = i_98097; less(Value(t245999), lengthOf(get(q2_98090, NM(183), SITE(158843)), SITE(158844)), 0); }); (i_98097 = (i_98097 + 1.0))) {
{
Value u_98098 = ({ Value t246000 = get(q2_98090, NM(183), SITE(158845)); element(t246000, (i_98097 - 1.0)); }); Value v_98099 = ({ Value t246001 = get(q2_98090, NM(183), SITE(158846)); element(t246001, i_98097); }); Value x02_98100 = f17289(element(u_98098, 0.0), box10_98059, K_98057, s2_98061, k_98062); Value x12_98101 = f17289(element(v_98099, 0.0), box10_98059, K_98057, s2_98061, k_98062);
if ((less(Value(Jmin(num(x02_98100), num(x12_98101))), right_98060, 1) || less(Value(Jmax(num(x02_98100), num(x12_98101))), get(box10_98059, NM(7), SITE(158847)), 0))) {
continue;
}
bool up6_98102 = ({ double t246004 = std::fabs(({ Value t246002 = element(v_98099, 1.0); (num(t246002) - num(element(u_98098, 1.0))); })); (t246004 > std::fabs(({ Value t246003 = element(v_98099, 0.0); (num(t246003) - num(element(u_98098, 0.0))); }))); }); double w_98103 = (up6_98102 ? (Jmax(1.0, (num(get(q2_98090, NM(4), SITE(158848))) * num(k_98062))) / 2.0) : (Jmax(1.0, ((num(get(q2_98090, NM(4), SITE(158849))) * num(k_98062)) * 0.5)) / 2.0)); Value y2_98104 = (less(element(u_98098, 1.0), Value((-6.9)), 2) ? y02_98055 : f17290(element(u_98098, 1.0), at14_98065, y02_98055, y12_98056)); Value y3_98105 = ((less(element(v_98099, 1.0), Value(3.2), 3) && !old3_98072) ? y12_98056 : f17290(element(v_98099, 1.0), at14_98065, y02_98055, y12_98056));
if (up6_98102) {
(void)({ const Value t246005[] = {c2_98058, Value((num(x02_98100) - w_98103)), y2_98104, add(x02_98100, Value(w_98103)), y2_98104, add(x12_98101, Value(w_98103)), y3_98105, Value((num(x12_98101) - w_98103)), y3_98105}; call(G.four2_4491, undefined, t246005, uint32_t(9)); });
} else {
(void)({ const Value t246006[] = {c2_98058, x02_98100, Value((num(y2_98104) - w_98103)), x12_98101, Value((num(y3_98105) - w_98103)), x12_98101, add(y3_98105, Value(w_98103)), x02_98100, add(y2_98104, Value(w_98103))}; call(G.four2_4491, undefined, t246006, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t246007 = c2_98058; invoke(t246007, NM(161), SITE(158850), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_98063, NM(249), SITE(158851)))) {
{
Value y_98106 = f17290(Value(3.25), at14_98065, y02_98055, y12_98056); double t_98107 = Jmax(2.0, (0.09 * num(k_98062))); Value q2_98108 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t246011 = ({ const Value t246008[] = {({ const Value t246009 = get(K_98057, NM(171), SITE(158852)); ({ const Value t246010[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t246009, NM(267), SITE(158853), t246010, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t246008, uint32_t(1)); }); set(c2_98058, NM(25), t246011, SITE(158854)); t246011; });
(void)({ const Value t246012 = c2_98058; ({ const Value t246013[] = {get(box10_98059, NM(7), SITE(158855)), y_98106, get(box10_98059, NM(4), SITE(158856)), Value((num(y12_98056) - num(y_98106)))}; invoke(t246012, NM(44), SITE(158857), t246013, uint32_t(4)); }); });
(void)({ const Value t246018 = ({ const Value t246014[] = {({ const Value t246015[] = {({ const Value t246016 = get(K_98057, NM(171), SITE(158858)); ({ const Value t246017[] = {q2_98108}; invoke(t246016, NM(267), SITE(158859), t246017, uint32_t(1)); }); }), q2_98108, Value((0.2 * num(get(K_98057, NM(204), SITE(158860)))))}; call(G.mixc2_1629, undefined, t246015, uint32_t(3)); })}; call(G.css2_1628, undefined, t246014, uint32_t(1)); }); set(c2_98058, NM(25), t246018, SITE(158861)); t246018; });
(void)({ const Value t246019 = c2_98058; ({ const Value t246020[] = {get(box10_98059, NM(7), SITE(158862)), y_98106, get(box10_98059, NM(4), SITE(158863)), Value(t_98107)}; invoke(t246019, NM(44), SITE(158864), t246020, uint32_t(4)); }); });
(void)({ const Value t246025 = ({ const Value t246021[] = {({ const Value t246022 = get(K_98057, NM(171), SITE(158865)); ({ const Value t246023[] = {({ const Value t246024[] = {q2_98108, Value(0.55)}; call(G.dim11_4489, undefined, t246024, uint32_t(2)); })}; invoke(t246022, NM(267), SITE(158866), t246023, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t246021, uint32_t(1)); }); set(c2_98058, NM(25), t246025, SITE(158867)); t246025; });
(void)({ const Value t246026 = c2_98058; ({ const Value t246027[] = {get(box10_98059, NM(7), SITE(158868)), add(y_98106, Value(t_98107)), get(box10_98059, NM(4), SITE(158869)), Value((t_98107 * 0.7))}; invoke(t246026, NM(44), SITE(158870), t246027, uint32_t(4)); }); });
}
}
return undefined;
}
// step 149140
Value w17350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246847 = c[0]; needObject(t246847); Value v_98392 = get(t246847, NM(167), SITE(159649)); Value dt_98393 = get(t246847, NM(2413), SITE(159650)); Value lead_98394 = get(t246847, NM(926), SITE(159651)); Value t246848 = get(t246847, NM(1866), SITE(159652)); if (t246848.undef()) t246848 = Value(0.0); Value gas_98395 = t246848; Value t246849 = get(t246847, NM(188), SITE(159653)); if (t246849.undef()) t246849 = Value(0.0); Value foot8_98396 = t246849; Value t246850 = get(t246847, NM(2381), SITE(159654)); if (t246850.undef()) t246850 = Value(0.0); Value cruise_98397 = t246850; Value pedal2_98398 = get(t246847, NM(547), SITE(159655)); Value t246851 = get(t246847, NM(2399), SITE(159656)); if (t246851.undef()) t246851 = Value(Jmax(num(foot8_98396), num(get(self, NM(96), SITE(159657))))); Value brakes2_98399 = t246851; Value t246852 = get(t246847, NM(1645), SITE(159658)); if (t246852.undef()) t246852 = Value(0.05); Value late3_98400 = t246852; 
if (!less(dt_98393, Value(0.0), 1)) {
return (truthy(get(self, NM(101), SITE(159660))) ? get(self, NM(924), SITE(159659)) : null);
}
(void)({ const Value t246853 = self; ({ const Value t246854[] = {v_98392, dt_98393, ({ const Value t246855 = pedal2_98398; !t246855.none() ? t246855 : get(self, NM(236), SITE(159661)); }), brakes2_98399}; invoke(t246853, NM(1973), SITE(159662), t246854, uint32_t(4)); }); });
Value again3_98401 = get(self, NM(1379), SITE(159663)); Value stop2_98402 = Value(function(w17351, "stop2", 0, {again3_98401, foot8_98396, self}, 2));
Value waits_98403 = ({ const Value t246857 = ({ const Value t246856 = get(self, NM(101), SITE(159664)); !truthy(t246856) ? t246856 : Value(less(get(self, NM(1379), SITE(159665)), Value(0.0), 1)); }); !truthy(t246857) ? t246857 : lead_98394; });
if (((((less(foot8_98396, Value(0.05), 1) || less(gas_98395, Value(0.5), 3)) || (less(v_98392, Value(0.5), 0) && !truthy(waits_98403))) || (less(v_98392, Value((truthy(get(self, NM(101), SITE(159666))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t246859; t246859 = ({ const Value t246860 = lead_98394; if (t246860.none()) goto L246858; get(t246860, NM(341), SITE(159667)); }); L246858: t246859; })))) || !truthy(lead_98394))) {
return (truthy(get(self, NM(101), SITE(159670))) ? (less(foot8_98396, Value(0.05), 1) ? ({ ({ const double t246861 = 0.0; set(self, NM(1379), Value(t246861), SITE(159668)); t246861; }); ({ const Value t246862 = self; invoke(t246862, NM(178), SITE(159669), nullptr, uint32_t(0)); }); (null); }) : call(stop2_98402, undefined, nullptr, uint32_t(0))) : null);
}
double rel_98404 = (num(v_98392) - num(get(lead_98394, NM(167), SITE(159671)))); double air_98405 = Jmax(4.0, (2.5 + (num(v_98392) * 1.5))); Value d_98406 = get(lead_98394, NM(217), SITE(159672)); double from3_98407 = ((air_98405 + (Jmax(0.0, rel_98404) * 3.2)) + ((rel_98404 * rel_98404) / 5.0));
if (!truthy(get(self, NM(101), SITE(159673)))) {
{
if (((!(less(gas_98395, Value(0.05), 1) || less(cruise_98397, Value(0.0), 1)) || ((rel_98404 < 0.3) && less(d_98406, Value(((num(v_98392) * 0.8) + 2.0)), 1))) || less(d_98406, Value(from3_98407), 1))) {
return null;
}
(void)({ const bool t246863 = true; set(self, NM(101), Value(t246863), SITE(159674)); t246863; });
(void)({ const Value t246864 = cruise_98397; set(self, NM(1379), t246864, SITE(159675)); t246864; });
(void)({ const double t246865 = Jmax(num(v_98392), (num(cruise_98397) / 3.6)); set(self, NM(1396), Value(t246865), SITE(159676)); t246865; });
(void)({ const Value t246867 = (less(gas_98395, Value(0.05), 1) ? gas_98395 : Value(Jmin(0.3, num(({ const Value t246866 = pedal2_98398; !t246866.none() ? t246866 : Value(0.15); }))))); set(self, NM(236), t246867, SITE(159677)); t246867; });
(void)({ const Value t246871 = ({ Value t246870 = get(self, NM(236), SITE(159678)); add(t246870, ({ const Value t246868[] = {Value(({ double t246869 = (num(get(self, NM(3793), SITE(159679))) * 0.8); (t246869 / num(get(self, NM(2863), SITE(159680)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp24_4511, undefined, t246868, uint32_t(3)); })); }); set(self, NM(110), t246871, SITE(159681)); t246871; });
(void)({ const double t246872 = 0.0; set(self, NM(96), Value(t246872), SITE(159682)); t246872; });
if (less(cruise_98397, Value(0.0), 1)) {
{
(void)({ const Value t246873 = listed({TX(4894)}); set(self, NM(1977), t246873, SITE(159683)); t246873; });
}
}
}
} else {
if ((less(d_98406, Value(Jmax(((air_98405 * 1.7) + 6.0), (from3_98407 + 12.0))), 1) || (!truthy(get(self, NM(1379), SITE(159684))) && less(gas_98395, Value(0.05), 0)))) {
return call(stop2_98402, undefined, nullptr, uint32_t(0));
}
}
double need3_98408 = ((rel_98404 > 0.0) ? ((rel_98404 * rel_98404) / (2.0 * Jmax(0.5, (num(d_98406) - 2.5)))) : 0.0); double soon2_98409 = (rel_98404 + (num(get(self, NM(95), SITE(159685))) * num(late3_98400))); double P14_98410 = Jmin(0.3, (1.3 / num(get(self, NM(2863), SITE(159686))))); Value hold4_98411 = ({ const Value t246874[] = {Value(({ double t246875 = ((-num(get(self, NM(3793), SITE(159687)))) * 0.8); (t246875 / num(get(self, NM(2863), SITE(159688)))); })), Value(0.0), Value(0.35)}; call(G.clamp24_4511, undefined, t246874, uint32_t(3)); }); Value a2_98412 = ({ const Value t246876[] = {Value((((num(d_98406) - air_98405) * 0.16) - (soon2_98409 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp24_4511, undefined, t246876, uint32_t(3)); }); Value want_98413 = ((need3_98408 > 1.4) ? Value((-Jmin(7.0, (need3_98408 * 1.15)))) : a2_98412); double slow5_98414 = (num(get(self, NM(3793), SITE(159689))) - num(want_98413));
if ((less(want_98413, Value((-0.5)), 0) || (((slow5_98414 > 0.1) && less(get(self, NM(236), SITE(159690)), Value(0.005), 0)) && less(want_98413, Value(0.0), 0)))) {
{
(void)({ const Value t246877 = self; const Value t246879 = get(t246877, NM(96), SITE(159691)); const Value t246880 = add(t246879, ({ const Value t246881[] = {Value(({ Value t246883 = ({ const Value t246882[] = {Value(Jmax((((-num(want_98413)) - 0.4) * 0.1), (slow5_98414 * 0.1)))}; call(G.clamp24_4511, undefined, t246882, uint32_t(1)); }); (num(t246883) - num(get(self, NM(96), SITE(159692)))); })), Value(((-num(dt_98393)) * 1.6)), Value((num(dt_98393) * ((need3_98408 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp24_4511, undefined, t246881, uint32_t(3)); })); set(t246877, NM(96), t246880, SITE(159693)); t246880; });
(void)({ const double t246885 = Jmax(0.0, ({ Value t246884 = get(self, NM(236), SITE(159694)); (num(t246884) - (num(dt_98393) * 2.5)); })); set(self, NM(236), Value(t246885), SITE(159695)); t246885; });
(void)({ const double t246887 = Jmax(0.0, ({ Value t246886 = get(self, NM(110), SITE(159696)); (num(t246886) - (num(dt_98393) * 0.25)); })); set(self, NM(110), Value(t246887), SITE(159697)); t246887; });
}
} else {
{
(void)({ const double t246889 = Jmax(0.0, ({ Value t246888 = get(self, NM(96), SITE(159698)); (num(t246888) - (num(dt_98393) * 1.6)); })); set(self, NM(96), Value(t246889), SITE(159699)); t246889; });
(void)({ const Value t246892 = ({ const Value t246890[] = {({ Value t246891 = get(self, NM(110), SITE(159700)); add(t246891, Value((((num(want_98413) * num(dt_98393)) * P14_98410) * 0.3))); }), Value((-num(hold4_98411))), Value(0.5)}; call(G.clamp24_4511, undefined, t246890, uint32_t(3)); }); set(self, NM(110), t246892, SITE(159701)); t246892; });
Value g_98416 = ({ const Value t246893[] = {({ Value t246894 = add(hold4_98411, get(self, NM(110), SITE(159702))); add(t246894, Value((num(want_98413) * P14_98410))); }), Value(0.0), Value((truthy(get(self, NM(1379), SITE(159703))) ? 0.6 : Jmax(num(gas_98395), 0.05)))}; call(G.clamp24_4511, undefined, t246893, uint32_t(3)); });
(void)({ const Value t246895 = self; const Value t246897 = get(t246895, NM(236), SITE(159704)); const Value t246898 = add(t246897, ({ const Value t246899[] = {Value((num(g_98416) - num(get(self, NM(236), SITE(159705))))), Value(((-num(dt_98393)) * 1.8)), Value((num(dt_98393) * Jmax(0.15, (P14_98410 * 4.1))))}; call(G.clamp24_4511, undefined, t246899, uint32_t(3)); })); set(t246895, NM(236), t246898, SITE(159706)); t246898; });
}
}
if (truthy(({ const Value t246901 = ({ const Value t246900 = waits_98403; !truthy(t246900) ? t246900 : Value(less(get(lead_98394, NM(167), SITE(159707)), Value(1.0), 0)); }); !truthy(t246901) ? t246901 : Value(((less(v_98392, Value(4.0), 0) && less(d_98406, Value(7.0), 0)) || (less(v_98392, Value(0.3), 0) && less(d_98406, Value(14.0), 0)))); }))) {
{
Value p_98417 = (less(v_98392, Value(0.3), 0) ? Value(0.35) : ({ const Value t246902[] = {Value((0.12 + ((6.5 - num(d_98406)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp24_4511, undefined, t246902, uint32_t(3)); }));
(void)({ const double t246905 = ({ Value t246904 = get(self, NM(96), SITE(159708)); Jmax(num(t246904), Jmin(num(p_98417), num(({ Value t246903 = get(self, NM(96), SITE(159709)); add(t246903, Value((num(dt_98393) * 2.0))); })))); }); set(self, NM(96), Value(t246905), SITE(159710)); t246905; });
(void)({ const double t246907 = ({ const double t246906 = 0.0; set(self, NM(110), Value(t246906), SITE(159711)); t246906; }); set(self, NM(236), Value(t246907), SITE(159712)); t246907; });
}
}
Value act5_98415 = ({ const Value t246908 = get(self, NM(1977), SITE(159713)); truthy(t246908) ? t246908 : Value(array()); });
(void)({ const Value t246909 = null; set(self, NM(1977), t246909, SITE(159714)); t246909; });
return ({ const Value t246910 = made(SHAPE(2402), {get(self, NM(96), SITE(159715)), get(self, NM(236), SITE(159716)), Value(true), act5_98415}); set(self, NM(924), t246910, SITE(159717)); t246910; });
}
// open 149438
Value w17378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(160068)))) {
{
(void)({ const Value t247210 = ({ const Value t247209 = get(get(self, NM(638), SITE(160069)), NM(106), SITE(160070)); !t247209.none() ? t247209 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(106), t247210, SITE(160071)); t247210; });
(void)({ const Value t247223 = ({ const Value t247222 = ({ Value t247212; t247212 = ({ const Value t247213 = get(self, NM(910), SITE(160072)); if (t247213.none()) goto L247211; get(t247213, NM(263), SITE(160073)); }); L247211: t247212; }); !t247222.none() ? t247222 : (equal(get(get(self, NM(179), SITE(160080)), NM(1346), SITE(160081)), Value(5.0)) ? ({ const Value t247215 = self; Value t247214 = get(t247215, NM(904), SITE(160074)); if (t247214.none()) { t247214 = ({ const Value t247219 = ({ Value t247217; t247217 = ({ const Value t247218 = get(self, NM(533), SITE(160076)); if (t247218.none()) goto L247216; get(t247218, NM(263), SITE(160077)); }); L247216: t247217; }); truthy(t247219) ? t247219 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t247215, NM(904), t247214, SITE(160075)); } t247214; }) : ({ const Value t247221 = ({ Value t247220 = G.DAY2_4534; element(t247220, get(get(self, NM(179), SITE(160078)), NM(1346), SITE(160079))); }); truthy(t247221) ? t247221 : call(G.today_4536, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(263), t247223, SITE(160082)); t247223; });
(void)({ const Value t247226 = ({ Value t247225 = get(self, NM(106), SITE(160083)); f303(t247225, made(SHAPE(2412), {get(self, NM(263), SITE(160084)), ({ Value t247224 = G.LANDS_3187; element(t247224, get(get(self, NM(179), SITE(160085)), NM(78), SITE(160086))); })})); }); set(self, NM(119), t247226, SITE(160087)); t247226; });
Value map_98500 = ({ const Value t247228 = get(({ Value t247227 = G.LANDS_3187; element(t247227, get(get(self, NM(179), SITE(160088)), NM(78), SITE(160089))); }), NM(16), SITE(160090)); truthy(t247228) ? t247228 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(638), SITE(160091)), NM(77), SITE(160092)), null) && !equal(({ const Value t247229 = get(get(self, NM(638), SITE(160093)), NM(16), SITE(160094)); truthy(t247229) ? t247229 : Value(1.0); }), map_98500))) {
(void)({ const double t247231 = ({ Value t247230 = get(self, NM(119), SITE(160095)); f299(t247230, get(self, NM(1755), SITE(160096))); }); set(self, NM(1755), Value(t247231), SITE(160097)); t247231; });
}
(void)({ const Value t247233 = ({ const Value t247232[] = {get(self, NM(119), SITE(160098))}; construct(G.Dock_4498, t247232, uint32_t(1)); }); set(self, NM(883), t247233, SITE(160099)); t247233; });
(void)({ const Value t247234 = self; ({ const Value t247235[] = {Value(true)}; invoke(t247234, NM(31), SITE(160100), t247235, uint32_t(1)); }); });
}
}
if (({ Value t247239 = ({ Value t247237; t247237 = ({ const Value t247238 = get(self, NM(2242), SITE(160101)); if (t247238.none()) goto L247236; get(t247238, NM(119), SITE(160102)); }); L247236: t247237; }); !equal(t247239, get(self, NM(119), SITE(160103))); })) {
{
(void)({ const Value t247242 = ({ const Value t247240[] = {({ Obj* t247241 = object(4); t247241->put(NM(119), get(self, NM(119), SITE(160104))); t247241->put(NM(2883), get(get(self, NM(179), SITE(160105)), NM(410), SITE(160106))); t247241->put(NM(94), get(self, NM(179), SITE(160107))); copyInto(t247241, (truthy(get(self, NM(910), SITE(160110))) ? made(SHAPE(2413), {get(get(self, NM(910), SITE(160108)), NM(1269), SITE(160109))}) : Value(object()))); Value{t247241}; })}; construct(G.Weather_1463, t247240, uint32_t(1)); }); set(self, NM(2242), t247242, SITE(160111)); t247242; });
if (truthy(({ const Value t247247 = ({ Value t247244; t247244 = ({ const Value t247245 = get(self, NM(533), SITE(160112)); if (t247245.none()) goto L247243; get(t247245, NM(939), SITE(160113)); }); L247243: t247244; }); !truthy(t247247) ? t247247 : Value(({ Value t247246 = get(get(self, NM(533), SITE(160114)), NM(410), SITE(160115)); equal(t247246, get(get(self, NM(179), SITE(160116)), NM(410), SITE(160117))); })); }))) {
(void)({ const Value t247248 = get(self, NM(2242), SITE(160118)); ({ const Value t247249[] = {get(get(self, NM(533), SITE(160119)), NM(939), SITE(160120)), Value(0.0)}; invoke(t247248, NM(363), SITE(160121), t247249, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(179), SITE(160122)), NM(410), SITE(160123)), Value(2.0))) {
{
(void)({ Value t247253 = get(self, NM(2242), SITE(160128)); ({ const Value t247252 = get(({ const Value t247250 = get(self, NM(119), SITE(160124)); ({ const Value t247251[] = {get(self, NM(1755), SITE(160125)), Value(12.0)}; invoke(t247250, NM(53), SITE(160126), t247251, uint32_t(2)); }); }), NM(104), SITE(160127)); set(t247253, NM(2442), t247252, SITE(160129)); t247252; }); });
(void)({ const Value t247254 = get(self, NM(2242), SITE(160130)); ({ const Value t247255[] = {Value(2.0), Value(true)}; invoke(t247254, NM(448), SITE(160131), t247255, uint32_t(2)); }); });
}
}
}
(void)({ const Value t247256 = self; invoke(t247256, NM(1218), SITE(160132), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t247257 = get(self, NM(2242), SITE(160133)); ({ const Value t247258[] = {get(self, NM(179), SITE(160134))}; invoke(t247257, NM(1735), SITE(160135), t247258, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(102), SITE(160136)), null) && !looseEqual(({ Value t247260; t247260 = ({ const Value t247261 = get(self, NM(533), SITE(160137)); if (t247261.none()) goto L247259; get(t247261, NM(102), SITE(160138)); }); L247259: t247260; }), null))) {
(void)({ const Value t247262 = get(get(self, NM(533), SITE(160139)), NM(102), SITE(160140)); set(self, NM(102), t247262, SITE(160141)); t247262; });
}
(void)({ const Value t247263 = null; set(self, NM(533), t247263, SITE(160142)); t247263; });
if (looseEqual(get(self, NM(102), SITE(160143)), null)) {
(void)({ const Value t247266 = ({ const Value t247264[] = {get(self, NM(119), SITE(160144)), get(get(self, NM(179), SITE(160145)), NM(102), SITE(160146)), made(SHAPE(2414), {(({ Value t247265 = get(get(self, NM(179), SITE(160150)), NM(410), SITE(160151)); equal(t247265, Value(G.LIVE2_1443)); }) ? f1751(get(get(get(self, NM(2242), SITE(160147)), NM(929), SITE(160148)), NM(2886), SITE(160149)), undefined) : null)})}; call(G.startAt_6151, undefined, t247264, uint32_t(3)); }); set(self, NM(102), t247266, SITE(160152)); t247266; });
}
return undefined;
}
// function 150667
Value w17518(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_99016 = c.fn->held_()[0]; const Value p_99014 = c.fn->held_()[1];  Value q2_99024 = c[0]; 
return Value((f17516(q2_99024, p_99014) && ({ Value t249129 = ({ const Value t249127 = self; ({ const Value t249128[] = {p_99014, q2_99024}; invoke(t249127, NM(1631), SITE(162233), t249128, uint32_t(2)); }); }); less(t249129, Value(G.ON_4559), 1); })));
}
// ask 151635
Value w17582(const Call& c) { (void)c;      
return listed({TX(14456), listed({listed({TX(1229), TX(14457), TX(14458)}), listed({TX(2783), TX(14459), TX(14460)})})});
}
// none 151867
Value w17653(const Call& c) { (void)c;      
return TX(14775);
}
// tease 152046
Value w17716(const Call& c) { (void)c;      
return TX(14963);
}
// function 152402
Value w17808(const Call& c) { Globals& G = *now_; (void)c;     Value x_99359 = c[0]; 
return ({ const Value t249540[] = {x_99359}; call(G.told2_4579, undefined, t249540, uint32_t(1)); });
}
// function 152438
Value w17835(const Call& c) { (void)c;     Value x_99387 = c[0]; 
return ({ const Value t249570 = ({ Value t249568; t249568 = ({ const Value t249569 = get(x_99387, NM(181), SITE(162826)); if (t249569.none()) goto L249567; get(t249569, NM(2002), SITE(162827)); }); L249567: t249568; }); !truthy(t249570) ? t249570 : Value(less(get(x_99387, NM(115), SITE(162828)), Value(13.0), 1)); });
}
// function 153183
Value w17972(const Call& c) { (void)c;     Value q2_99653 = c[0]; 
return get(q2_99653, NM(525), SITE(163108));
}
// thirst 153213
Value w17975(const Call& c) { Globals& G = *now_; (void)c;     Value i_99659 = c[0]; 
return ({ const Value t250051 = element(made(SHAPE(2465), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_99659); !t250051.none() ? t250051 : ({ const Value t250035[] = {Value((equal(({ Value t250049; t250049 = ({ const Value t250050 = element(G.CARS4_4615, i_99659); if (t250050.none()) goto L250048; get(t250050, NM(56), SITE(163123)); }); L250048: t250049; }), TX(1226)) ? (2.8 + (2.4 * num(({ const Value t250039 = ({ Value t250037; t250037 = ({ const Value t250038 = element(G.T3_4620, i_99659); if (t250038.none()) goto L250036; get(t250038, NM(521), SITE(163120)); }); L250036: t250037; }); truthy(t250039) ? t250039 : Value(0.6); })))) : ({ double t250047 = (3.4 + (1.7 * num(({ const Value t250043 = ({ Value t250041; t250041 = ({ const Value t250042 = element(G.T3_4620, i_99659); if (t250042.none()) goto L250040; get(t250042, NM(521), SITE(163121)); }); L250040: t250041; }); truthy(t250043) ? t250043 : Value(2.0); })))); (t250047 * (truthy(({ Value t250045; t250045 = ({ const Value t250046 = element(G.T3_4620, i_99659); if (t250046.none()) goto L250044; get(t250046, NM(2022), SITE(163122)); }); L250044: t250045; })) ? 0.82 : 1.0)); })))}; call(G.r2_4601, undefined, t250035, uint32_t(1)); }); });
}
// function 153617
Value w18082(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99762 = c.fn->held_()[0];  Value c2_99763 = c[0]; 
return ({ const Value t250222 = ({ const Value t250219[] = {s2_99762, c2_99763}; call(G.fit_4783, undefined, t250219, uint32_t(2)); }); !truthy(t250222) ? t250222 : ({ const Value t250220 = get(c2_99763, NM(1912), SITE(163281)); ({ const Value t250221[] = {Value(function(w18083, "", 1, {}, 2))}; invoke(t250220, NM(55), SITE(163282), t250221, uint32_t(1)); }); }); });
}
// b 153617
Value w18084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99765 = c[0]; 
return listed({({ const Value t250223[] = {({ Value t250225; t250225 = ({ const Value t250228 = ({ const Value t250226 = get(s2_99765, NM(1391), SITE(163284)); ({ const Value t250227[] = {Value(function(w18085, "", 1, {s2_99765}, 2))}; invoke(t250226, NM(355), SITE(163285), t250227, uint32_t(1)); }); }); if (t250228.none()) goto L250224; get(t250228, NM(110), SITE(163286)); }); L250224: t250225; }), TX(15426), TX(15427)}; call(G.by2_4632, undefined, t250223, uint32_t(3)); }), TX(15428)});
}
// drove 154117
Value w18153(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99954 = c[0]; Value id_99955 = c[1]; Value t250910 = c[2]; if (t250910.undef()) t250910 = Value(object()); Value trip3_99956 = t250910; 
(void)({ const Value t250911[] = {s2_99954}; call(G.free2_4792, undefined, t250911, uint32_t(1)); });
(void)f5022(s2_99954, id_99955, trip3_99956);
return undefined;
}
// enter 154413
Value w18182(const Call& c) { (void)c;     Value s2_100023 = c[0]; Value key7_100024 = c[1]; Value ref_100025 = c[2]; Value t251303 = c[3]; if (t251303.undef()) t251303 = Value(0.0); Value cover3_100026 = t251303; 
(void)f5091(s2_100023, key7_100024, ref_100025, num(cover3_100026));
return undefined;
}
// southern 155460
Value w18250(const Call& c) { (void)c;     Value s2_100170 = c[0]; 
return made(SHAPE(2485), {Value(Jpow(({ Value t251637 = add(get(get(s2_100170, NM(1913), SITE(164370)), NM(2008), SITE(164371)), Value(2.0)); (num(t251637) / num(add(get(get(s2_100170, NM(1913), SITE(164372)), NM(962), SITE(164373)), Value(5.0)))); }), 1.5)), ({ Value t251639 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t251639, ({ const Value t251638 = get(get(s2_100170, NM(1926), SITE(164374)), NM(2122), SITE(164375)); truthy(t251638) ? t251638 : Value(0.0); })); })});
}
// function 155764
Value w18317(const Call& c) { (void)c;     Value x_100329 = c[0]; 
return Value(!truthy(get(x_100329, NM(854), SITE(165117))));
}
// function 155827
Value w18377(const Call& c) { (void)c;   const Value s2_100421 = c.fn->held_()[0];  Value key7_100425 = c[0]; 
return made(SHAPE(2537), {f5078(s2_100421, key7_100425), f5086(s2_100421, key7_100425, TX(3290))});
}
// function 155874
Value w18410(const Call& c) { (void)c;     Value x_100487 = c[0]; 
return element(x_100487, 1.0);
}
// function 157374
Value w18601(const Call& c) { (void)c;   const Value c2_100965 = c.fn->held_()[0];  Value p_100966 = c[0]; 
(void)({ const Value t254378 = p_100966; ({ const Value t254379[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1735), Value(1.0), Value(0.02)}; invoke(t254378, NM(126), SITE(167363), t254379, uint32_t(7)); }); });
(void)({ const Value t254380 = p_100966; ({ const Value t254381[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1735), Value(0.02)}; invoke(t254380, NM(255), SITE(167364), t254381, uint32_t(3)); }); });
double u_100967 = Jmod(num(get(c2_100965, NM(122), SITE(167365))), 6.0);
if ((u_100967 < 0.5)) {
(void)({ const Value t254382 = p_100966; ({ const Value t254383[] = {Value(0.2), Value((0.15 - ((u_100967 * u_100967) * 0.6))), Value(0.006), Value(0.01), TX(3727), Value(0.0)}; invoke(t254382, NM(216), SITE(167366), t254383, uint32_t(6)); }); });
}
return undefined;
}
// kettle 157513
Value w18643(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4972;
}
// at 158682
Value w18810(const Call& c) { (void)c;   const Value h4_101449 = c.fn->held_()[0]; const Value r_101448 = c.fn->held_()[1];  Value t_101452 = c[0]; 
return made(SHAPE(2590), {({ const Value t255585 = h4_101449; ({ const Value t255586[] = {t_101452}; invoke(t255585, NM(53), SITE(168196), t255586, uint32_t(1)); }); }), listed({({ const Value t255587 = r_101448; ({ const Value t255588[] = {t_101452}; invoke(t255587, NM(53), SITE(168197), t255588, uint32_t(1)); }); })})});
}
// function 159885
Value w18956(const Call& c) { (void)c;   const double o_101715 = num(c.fn->held_()[0]);  Value p_101717 = c[0]; 
(void)({ const Value t256351 = p_101717; ({ const Value t256352[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5976)}; invoke(t256351, NM(126), SITE(168757), t256352, uint32_t(5)); }); });
(void)({ const Value t256353 = p_101717; ({ const Value t256354[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_101715 > 0.5) ? TX(16509) : TX(4230)), Value(0.0)}; invoke(t256353, NM(126), SITE(168758), t256354, uint32_t(6)); }); });
if ((o_101715 > 0.3)) {
{
(void)({ const Value t256355 = p_101717; ({ const Value t256356[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_101715)), Value(0.5)}; invoke(t256355, NM(314), SITE(168759), t256356, uint32_t(6)); }); });
(void)({ const Value t256357 = p_101717; ({ const Value t256358[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_101715)), Value(1.2)}; invoke(t256357, NM(314), SITE(168760), t256358, uint32_t(6)); }); });
}
}
return undefined;
}
// function 159967
Value w18981(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101763 = c[0]; 
Value q2_101764 = get(get(get(c2_101763, NM(633), SITE(168890)), NM(53), SITE(168891)), NM(3950), SITE(168892));
if (!truthy(q2_101764)) {
return undefined;
}
(void)({ const Value t256480 = get(c2_101763, NM(221), SITE(168893)); ({ const Value t256481[] = {({ const Value t256482 = c2_101763; ({ const Value t256483[] = {add(get(q2_101764, NM(7), SITE(168894)), Value(1.28))}; invoke(t256482, NM(83), SITE(168895), t256483, uint32_t(1)); }); }), Value(({ Value t256485 = get(get(c2_101763, NM(2206), SITE(168896)), NM(88), SITE(168897)); (num(t256485) - ({ double t256484 = (G.HIGH8_5044 - 0.02); (t256484 * num(get(get(c2_101763, NM(2206), SITE(168898)), NM(135), SITE(168899)))); })); })), Value(function(w18982, "", 1, {c2_101763}, 2))}; invoke(t256480, NM(53), SITE(168900), t256481, uint32_t(3)); }); });
return undefined;
}
// function 160176
Value w19015(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101855 = c[0]; 
const Value t256744 = c2_101855; needObject(t256744); Value P14_101856 = get(t256744, NM(633), SITE(169080)); Value w_101857 = ({ const Value t256745[] = {TX(2880), get(P14_101856, NM(447), SITE(169081))}; construct(G.Way2_4929, t256745, uint32_t(2)); }); double x_101858 = (num(get(P14_101856, NM(128), SITE(169082))) - 0.7);
(void)({ const Value t256748 = ({ const Value t256746 = w_101857; ({ const Value t256747[] = {add(get(P14_101856, NM(183), SITE(169083)), Value(0.1)), Value(1.1)}; invoke(t256746, NM(918), SITE(169084), t256747, uint32_t(2)); }); }); ({ const Value t256749[] = {Value(1.0)}; invoke(t256748, NM(644), SITE(169085), t256749, uint32_t(1)); }); });
Value t0_101859 = get(w_101857, NM(122), SITE(169086));
(void)({ const Value t256766 = ({ const Value t256764 = ({ const Value t256762 = ({ const Value t256760 = ({ const Value t256758 = ({ const Value t256756 = ({ const Value t256754 = ({ const Value t256752 = ({ const Value t256750 = w_101857; ({ const Value t256751[] = {TX(926), Value(1.1)}; invoke(t256750, NM(922), SITE(169087), t256751, uint32_t(2)); }); }); ({ const Value t256753[] = {Value(x_101858), Value(1.2)}; invoke(t256752, NM(918), SITE(169088), t256753, uint32_t(2)); }); }); ({ const Value t256755[] = {Value(1.0)}; invoke(t256754, NM(644), SITE(169089), t256755, uint32_t(1)); }); }); ({ const Value t256757[] = {TX(1115), Value(1.2)}; invoke(t256756, NM(922), SITE(169090), t256757, uint32_t(2)); }); }); ({ const Value t256759[] = {TX(1059), Value(3.8), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t256758, NM(922), SITE(169091), t256759, uint32_t(3)); }); }); ({ const Value t256761[] = {TX(762), Value(1.4)}; invoke(t256760, NM(922), SITE(169092), t256761, uint32_t(2)); }); }); ({ const Value t256763[] = {TX(792), Value(2.0)}; invoke(t256762, NM(922), SITE(169093), t256763, uint32_t(2)); }); }); ({ const Value t256765[] = {get(P14_101856, NM(447), SITE(169094)), Value(1.1)}; invoke(t256764, NM(918), SITE(169095), t256765, uint32_t(2)); }); }); invoke(t256766, NM(75), SITE(169096), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101857, NM(122), SITE(169097)), Value(array()), listed({listed({add(t0_101859, Value((M_PI / 9.0))), TX(16542), Value((-5.0)), Value(0.45)})}), Value(function(w19016, "at", 1, {t0_101859, w_101857, P14_101856}, 2))});
}
// function 160213
Value w19028(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101889 = c[0]; 
const Value t256868 = c2_101889; needObject(t256868); Value P14_101890 = get(t256868, NM(633), SITE(169163)); double x_101891 = (num(get(P14_101890, NM(447), SITE(169164))) - 0.82); Value g_101892 = ({ const Value t256869[] = {TX(4339), ({ const Value t256870[] = {P14_101890}; call(G.door3_5079, undefined, t256870, uint32_t(1)); })}; construct(G.Way2_4929, t256869, uint32_t(2)); }); Value h4_101893 = ({ const Value t256871[] = {TX(2880), get(P14_101890, NM(447), SITE(169165))}; construct(G.Way2_4929, t256871, uint32_t(2)); });
(void)({ const Value t256874 = ({ const Value t256872 = g_101892; ({ const Value t256873[] = {Value(x_101891), Value(0.8)}; invoke(t256872, NM(918), SITE(169166), t256873, uint32_t(2)); }); }); ({ const Value t256875[] = {Value(1.0)}; invoke(t256874, NM(644), SITE(169167), t256875, uint32_t(1)); }); });
Value t0_101894 = get(g_101892, NM(122), SITE(169168));
(void)({ const Value t256883 = ({ const Value t256880 = ({ const Value t256878 = ({ const Value t256876 = g_101892; ({ const Value t256877[] = {TX(941), Value(3.2)}; invoke(t256876, NM(922), SITE(169169), t256877, uint32_t(2)); }); }); ({ const Value t256879[] = {TX(58), Value(2.6)}; invoke(t256878, NM(922), SITE(169170), t256879, uint32_t(2)); }); }); ({ const Value t256881[] = {({ const Value t256882[] = {P14_101890}; call(G.door3_5079, undefined, t256882, uint32_t(1)); }), Value(0.9)}; invoke(t256880, NM(918), SITE(169171), t256881, uint32_t(2)); }); }); ({ const Value t256884[] = {Value(1.0)}; invoke(t256883, NM(75), SITE(169172), t256884, uint32_t(1)); }); });
(void)({ const Value t256895 = ({ const Value t256893 = ({ const Value t256891 = ({ const Value t256889 = ({ const Value t256887 = ({ const Value t256885 = h4_101893; ({ const Value t256886[] = {Value(1.0)}; invoke(t256885, NM(644), SITE(169173), t256886, uint32_t(1)); }); }); ({ const Value t256888[] = {TX(4364), add(t0_101894, Value(0.4))}; invoke(t256887, NM(922), SITE(169174), t256888, uint32_t(2)); }); }); ({ const Value t256890[] = {Value((-1.0))}; invoke(t256889, NM(644), SITE(169175), t256890, uint32_t(1)); }); }); ({ const Value t256892[] = {TX(926), Value(1.2)}; invoke(t256891, NM(922), SITE(169176), t256892, uint32_t(2)); }); }); ({ const Value t256894[] = {TX(61), Value(3.0)}; invoke(t256893, NM(922), SITE(169177), t256894, uint32_t(2)); }); }); invoke(t256895, NM(75), SITE(169178), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256896[] = {g_101892, h4_101893}; call(G.longest_4930, undefined, t256896, uint32_t(2)); }), listed({listed({add(t0_101894, Value(1.0)), TX(4339), (truthy(Jmod(num(get(c2_101889, NM(115), SITE(169179))), 2.0)) ? TX(16544) : TX(16545))})}), Value(array()), Value(function(w19029, "at", 1, {h4_101893, g_101892}, 2))});
}
// function 162496
Value w19279(const Call& c) { (void)c;     Value c2_102566 = c[0]; 
return get(get(c2_102566, NM(425), SITE(170182)), NM(930), SITE(170183));
}
// duck 163093
Value w19380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(G.voice2_5194, NM(101), SITE(170761)), NM(177), SITE(170762))) ? ({ const Value t259096[] = {Value(G.UNDER3_5203)}; call(G.db4_5199, undefined, t259096, uint32_t(1)); }) : Value(1.0));
}
// HOST 163371
Value w19415(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102923 = c[0]; 
return (truthy(element(G.OWN9_5127, room8_102923)) ? get(element(G.OWN9_5127, room8_102923), NM(2192), SITE(171134)) : room8_102923);
}
// function 163637
Value w19458(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103016 = c.fn->held_()[0]; const Value V3_103015 = c.fn->held_()[1];  Value m3_103021 = c[0]; Value n3_103022 = c[1]; 
return ({ const Value t260005 = l_103016; ({ const Value t260006[] = {made(SHAPE(2578), {add(TX(2114), n3_103022), ({ const Value t260007 = V3_103015; ({ const Value t260008[] = {Value((num(m3_103021) - 0.6))}; invoke(t260007, NM(83), SITE(171660), t260008, uint32_t(1)); }); }), Value(({ Value t260010 = get(V3_103015, NM(88), SITE(171661)); (num(t260010) - ({ double t260009 = (G.HIGH5_4895 - 0.25); (t260009 * num(get(V3_103015, NM(135), SITE(171662)))); })); })), Value((1.2 * num(get(V3_103015, NM(135), SITE(171663))))), Value((0.25 * num(get(V3_103015, NM(135), SITE(171664)))))})}; invoke(t260005, NM(2), SITE(171665), t260006, uint32_t(1)); }); });
}
// job 164098
Value w19549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_103298 = c[0]; Value was_103299 = c[1]; Value next3_103300 = c[2]; 
Value gone2_103301 = ({ const Value t260920 = get(was_103299, NM(1391), SITE(172568)); ({ const Value t260921[] = {Value(function(w19550, "", 1, {next3_103300}, 2))}; invoke(t260920, NM(355), SITE(172569), t260921, uint32_t(1)); }); }); Value m3_103302 = get(get(self, NM(360), SITE(172570)), NM(2625), SITE(172571));
if (truthy(({ const Value t260922 = gone2_103301; !truthy(t260922) ? t260922 : Value(!truthy(get(m3_103302, NM(457), SITE(172572)))); }))) {
{
(void)({ const Value t260924 = made(SHAPE(1043), {get(gone2_103301, NM(110), SITE(172573)), ({ const Value t260923[] = {gone2_103301}; call(G.coatOf_4694, undefined, t260923, uint32_t(1)); })}); set(m3_103302, NM(457), t260924, SITE(172574)); t260924; });
(void)({ const Value t260925 = get(self, NM(360), SITE(172575)); invoke(t260925, NM(31), SITE(172576), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t260932 = ({ const Value t260927 = ({ const bool t260926 = equal(element(a2_103298, 0.0), TX(2415)); !t260926 ? Value(t260926) : get(was_103299, NM(1994), SITE(172577)); }); !truthy(t260927) ? t260927 : Value(!truthy(get(get(was_103299, NM(1994), SITE(172578)), NM(412), SITE(172579)))); }); !truthy(t260932) ? t260932 : ({ Value t260929; t260929 = ({ const Value t260930 = get(get(was_103299, NM(1994), SITE(172580)), NM(1913), SITE(172581)); if (t260930.none()) goto L260928; ({ const Value t260931[] = {Value(function(w19552, "", 1, {}, 2))}; invoke(t260930, NM(55), SITE(172582), t260931, uint32_t(1)); }); }); L260928: t260929; }); }))) {
{
(void)({ const Value t260933 = (truthy(get(get(was_103299, NM(1994), SITE(172589)), NM(2123), SITE(172590))) ? TX(16774) : (truthy(get(get(was_103299, NM(1994), SITE(172587)), NM(2008), SITE(172588))) ? glue({get(get(was_103299, NM(1994), SITE(172583)), NM(2008), SITE(172584)), TX(16775), (less(get(get(was_103299, NM(1994), SITE(172585)), NM(2008), SITE(172586)), Value(1.0), 1) ? TX(7895) : TX(2))}) : TX(16776))); set(m3_103302, NM(1271), t260933, SITE(172591)); t260933; });
(void)({ const Value t260934 = get(self, NM(360), SITE(172592)); invoke(t260934, NM(31), SITE(172593), nullptr, uint32_t(0)); });
}
}
Value own8_103303 = ({ const Value t260935 = self; ({ const Value t260936[] = {a2_103298, was_103299, next3_103300}; invoke(t260935, NM(1835), SITE(172594), t260936, uint32_t(3)); }); });
if (!equal(own8_103303, ({ 0.0; undefined; }))) {
return own8_103303;
}
Value id_103304 = (equal(element(a2_103298, 0.0), TX(2630)) ? element(a2_103298, 2.0) : element(a2_103298, 1.0)); Value b_103305 = ({ const Value t260937 = get(was_103299, NM(1391), SITE(172595)); ({ const Value t260938[] = {Value(function(w19553, "", 1, {id_103304}, 2))}; invoke(t260937, NM(355), SITE(172596), t260938, uint32_t(1)); }); }); Value c2_103306 = ({ const Value t260939 = get(next3_103300, NM(1391), SITE(172597)); ({ const Value t260940[] = {Value(function(w19554, "", 1, {id_103304}, 2))}; invoke(t260939, NM(355), SITE(172598), t260940, uint32_t(1)); }); }); Value spare4_103307 = ({ const bool t260944 = equal(element(a2_103298, 0.0), TX(2865)); !t260944 ? Value(t260944) : ({ Value t260942; t260942 = ({ const Value t260943 = b_103305; if (t260943.none()) goto L260941; get(t260943, NM(1915), SITE(172599)); }); L260941: t260942; }); }); Value act5_103308 = (truthy(spare4_103307) ? f5861(listed({TX(625), id_103304, get(get(b_103305, NM(1915), SITE(172600)), NM(85), SITE(172601))})) : f5861(a2_103298));
if ((!truthy(act5_103308) || !truthy(c2_103306))) {
return null;
}
Value who4_103309 = (truthy(spare4_103307) ? TX(2880) : ({ const Value t260946 = ({ const Value t260945[] = {a2_103298}; call(G.whoFor_5165, undefined, t260945, uint32_t(1)); }); truthy(t260946) ? t260946 : null; })); Value room8_103310 = ({ const Value t260947 = self; ({ const Value t260948[] = {who4_103309}; invoke(t260947, NM(53), SITE(172602), t260948, uint32_t(1)); }); });
return ({ const Value t260949 = self; ({ const Value t260950[] = {next3_103300, id_103304, room8_103310, act5_103308, made(SHAPE(2680), {(equal(element(a2_103298, 0.0), TX(2630)) ? element(a2_103298, 1.0) : element(a2_103298, 2.0)), (equal(element(a2_103298, 0.0), TX(766)) ? ({ const Value t260951[] = {b_103305}; call(G.coatOf_4694, undefined, t260951, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_103298, 0.0), TX(4534)) ? Value(num(element(a2_103298, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_103309, TX(2880)) && !equal(({ const Value t260952[] = {room8_103310}; call(G.HOST_5219, undefined, t260952, uint32_t(1)); }), who4_103309)) ? who4_103309 : null), Value((equal(who4_103309, TX(2884)) && ({ Value t260955 = ({ const Value t260953[] = {c2_103306}; call(G.loose2_5225, undefined, t260953, uint32_t(1)); }); less(t260955, ({ const Value t260954[] = {b_103305}; call(G.loose2_5225, undefined, t260954, uint32_t(1)); }), 1); }))), Value(function(w19555, "engine", 1, {next3_103300, c2_103306, self}, 2))})}; invoke(t260949, NM(890), SITE(172603), t260950, uint32_t(5)); }); });
}
// frame 164165
Value w19568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103351 = c[0]; 
Value s2_103352 = get(self, NM(360), SITE(172711)); Value n3_103353 = ({ const Value t261077 = ({ Value t261074; t261074 = ({ const Value t261075 = get(self, NM(3526), SITE(172712)); const Value t261076 = get(t261075, NM(2367), SITE(172713)); if (t261076.none()) goto L261073; call(t261076, t261075, nullptr, uint32_t(0)); }); L261073: t261074; }); !t261077.none() ? t261077 : Value(2.0); });
if (truthy(({ const Value t261083 = ({ const bool t261078 = !truthy(get(get(self, NM(82), SITE(172714)), NM(1856), SITE(172715))); t261078 ? Value(t261078) : get(global(NM(5), SITE(172716)), NM(952), SITE(172717)); }); truthy(t261083) ? t261083 : ({ Value t261080; t261080 = ({ const Value t261081 = get(self, NM(3526), SITE(172718)); const Value t261082 = get(t261081, NM(2855), SITE(172719)); if (t261082.none()) goto L261079; call(t261082, t261081, nullptr, uint32_t(0)); }); L261079: t261080; }); }))) {
return undefined;
}
(void)({ const Value t261084 = get(self, NM(902), SITE(172720)); ({ const Value t261085[] = {get(s2_103352, NM(419), SITE(172721))}; invoke(t261084, NM(371), SITE(172722), t261085, uint32_t(1)); }); });
if (!equal(n3_103353, get(s2_103352, NM(2367), SITE(172723)))) {
{
(void)({ const Value t261086 = n3_103353; set(s2_103352, NM(2367), t261086, SITE(172724)); t261086; });
(void)({ const bool t261087 = true; set(self, NM(1273), Value(t261087), SITE(172725)); t261087; });
}
}
if (!truthy(n3_103353)) {
{
Value at14_103355 = ({ const Value t261088 = listed({get(get(self, NM(128), SITE(172726)), NM(3515), SITE(172727)), get(get(self, NM(128), SITE(172728)), NM(3561), SITE(172729))}); invoke(t261088, NM(17), SITE(172730), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1273), SITE(172731))) && equal(at14_103355, get(self, NM(177), SITE(172732))))) {
return undefined;
}
(void)({ const Value t261089 = at14_103355; set(self, NM(177), t261089, SITE(172733)); t261089; });
(void)({ const Value t261090 = s2_103352; ({ const Value t261091[] = {Value(0.000001)}; invoke(t261090, NM(397), SITE(172734), t261091, uint32_t(1)); }); });
(void)({ const Value t261092 = s2_103352; invoke(t261092, NM(3325), SITE(172735), nullptr, uint32_t(0)); });
(void)({ const Value t261093 = s2_103352; invoke(t261093, NM(307), SITE(172736), nullptr, uint32_t(0)); });
(void)({ const bool t261094 = false; set(self, NM(1273), Value(t261094), SITE(172737)); t261094; });
return undefined;
}
}
Value wait_103354 = ({ const Value t261096 = add(({ const Value t261095 = get(self, NM(856), SITE(172738)); truthy(t261095) ? t261095 : Value(0.0); }), dt_103351); set(self, NM(856), t261096, SITE(172739)); t261096; });
if ((!truthy(get(self, NM(1273), SITE(172740))) && less(wait_103354, Value((truthy(({ const Value t261099 = ({ const Value t261098 = ({ const Value t261097 = get(s2_103352, NM(336), SITE(172741)); truthy(t261097) ? t261097 : get(s2_103352, NM(2112), SITE(172742)); }); truthy(t261098) ? t261098 : get(s2_103352, NM(2039), SITE(172743)); }); truthy(t261099) ? t261099 : Value(!truthy(get(get(s2_103352, NM(1343), SITE(172744)), NM(523), SITE(172745)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t261100 = 0.0; set(self, NM(856), Value(t261100), SITE(172746)); t261100; });
(void)({ const bool t261101 = false; set(self, NM(1273), Value(t261101), SITE(172747)); t261101; });
(void)({ const Value t261102 = s2_103352; ({ const Value t261103[] = {wait_103354}; invoke(t261102, NM(397), SITE(172748), t261103, uint32_t(1)); }); });
(void)({ const Value t261104 = s2_103352; invoke(t261104, NM(307), SITE(172749), nullptr, uint32_t(0)); });
if (({ bool t261107 = !!truthy(get(s2_103352, NM(336), SITE(172750))); !equal(Value(t261107), ({ const Value t261105 = get(get(self, NM(82), SITE(172751)), NM(18), SITE(172752)); ({ const Value t261106[] = {TX(16778)}; invoke(t261105, NM(2345), SITE(172753), t261106, uint32_t(1)); }); })); })) {
(void)({ const Value t261108 = self; invoke(t261108, NM(1954), SITE(172754), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 164338
Value w19593(const Call& c) { (void)c;     Value p2_103420 = c[0]; 
(void)({ const Value t261216 = p2_103420; ({ const Value t261217[] = {TX(16803), TX(16804)}; invoke(t261216, NM(217), SITE(172841), t261217, uint32_t(2)); }); });
for (Walk t261218(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t261218.next();) { const Value t261219 = listOf(t261218.now()); Value a2_103421 = element(t261219, 0.0); Value b_103422 = element(t261219, 1.0); Value c2_103423 = element(t261219, 2.0); Value d_103424 = element(t261219, 3.0);
(void)({ const Value t261220 = p2_103420; ({ const Value t261221[] = {listed({listed({a2_103421, b_103422}), listed({c2_103423, d_103424})}), TX(16282), Value(0.02)}; invoke(t261220, NM(183), SITE(172842), t261221, uint32_t(3)); }); });
}
(void)({ const Value t261222 = p2_103420; ({ const Value t261223[] = {Value(0.42), Value(0.1), Value(0.2), TX(1710)}; invoke(t261222, NM(112), SITE(172843), t261223, uint32_t(4)); }); });
(void)({ const Value t261224 = p2_103420; ({ const Value t261225[] = {Value(0.42), Value(0.1), Value(0.1), TX(1661)}; invoke(t261224, NM(112), SITE(172844), t261225, uint32_t(4)); }); });
return undefined;
}
// buy 164498
Value w19620(const Call& c) { Globals& G = *now_; (void)c;     Value d_103485 = c[0]; 
return made(SHAPE(2611), {TX(15266), listed({({ const Value t261306[] = {d_103485, Value(function(w19621, "", 1, {d_103485}, 2)), Value(16.2)}; call(G.scene2_5245, undefined, t261306, uint32_t(3)); })})});
}
// truck2 165476
Value w19765(const Call& c) { Globals& G = *now_; (void)c;     Value p_104010 = c[0]; Value o_104011 = c[1]; 
const Value t262545 = o_104011; needObject(t262545); Value lift6_104012 = get(t262545, NM(645), SITE(173673)); Value roll4_104013 = get(t262545, NM(544), SITE(173674)); Value Y_104014 = TX(16974);
(void)({ const Value t262546 = p_104010; ({ const Value t262547[] = {Value(3.1), Value(3.4), Value(0.55), Value(0.1)}; invoke(t262546, NM(315), SITE(173675), t262547, uint32_t(4)); }); });
(void)({ const Value t262548 = p_104010; ({ const Value t262549[] = {Value(0.2), Value(0.56), Value(5.2), Value(0.16), TX(16975)}; invoke(t262548, NM(126), SITE(173676), t262549, uint32_t(5)); }); });
(void)({ const Value t262550 = p_104010; ({ const Value t262551[] = {listed({listed({Value(0.35), Value(0.55)}), listed({Value((-0.15)), add(lift6_104012, Value(0.04))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173677)))) + 0.32)), Value((num(lift6_104012) - 0.02))})}), TX(1636), Value(0.1)}; invoke(t262550, NM(255), SITE(173678), t262551, uint32_t(3)); }); });
(void)({ const Value t262552 = p_104010; ({ const Value t262553[] = {Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173679)))) - 0.36)), Value((num(lift6_104012) - 0.07)), Value(0.7), Value(0.07), TX(16976)}; invoke(t262552, NM(126), SITE(173680), t262553, uint32_t(5)); }); });
(void)({ const Value t262554 = p_104010; ({ const Value t262555[] = {listed({listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173681)))) + 0.28)), lift6_104012}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173682)))) + 0.36)), add(lift6_104012, Value(0.2))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173683)))) + 0.42)), add(lift6_104012, Value(0.18))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173684)))) + 0.36)), Value((num(lift6_104012) - 0.05))})}), TX(16976)}; invoke(t262554, NM(221), SITE(173685), t262555, uint32_t(2)); }); });
(void)({ const Value t262556 = p_104010; ({ const Value t262557[] = {listed({listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173686)))) - 0.28)), lift6_104012}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173687)))) - 0.37)), add(lift6_104012, Value(0.16))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173688)))) - 0.42)), add(lift6_104012, Value(0.14))}), listed({Value(((-num(get(G.TRUCK2_5332, NM(999), SITE(173689)))) - 0.36)), Value((num(lift6_104012) - 0.05))})}), TX(16976)}; invoke(t262556, NM(221), SITE(173690), t262557, uint32_t(2)); }); });
(void)({ const Value t262558 = p_104010; ({ const Value t262559[] = {TX(16977), Y_104014}; invoke(t262558, NM(217), SITE(173691), t262559, uint32_t(2)); }); });
(void)({ const Value t262560 = p_104010; ({ const Value t262561[] = {listed({listed({Value(0.06), Value(0.86)}), listed({Value(3.4), Value(0.86)})}), TX(16978), Value(0.02)}; invoke(t262560, NM(183), SITE(173692), t262561, uint32_t(3)); }); });
for (Walk t262562(listed({listed({Value(0.5), Value(0.72)}), listed({Value(2.02), Value(0.62)}), listed({Value(2.7), Value(0.62)})})); t262562.next();) { const Value t262563 = listOf(t262562.now()); Value a2_104020 = element(t262563, 0.0); Value w_104021 = element(t262563, 1.0);
{
(void)({ const Value t262564 = p_104010; ({ const Value t262565[] = {a2_104020, Value(0.92), w_104021, Value(0.38), TX(16979), TX(16980), Value(0.02), Value(0.012)}; invoke(t262564, NM(126), SITE(173693), t262565, uint32_t(8)); }); });
(void)({ const Value t262566 = p_104010; ({ const Value t262567[] = {Value((num(add(a2_104020, Value((num(w_104021) / 2.0)))) - 0.06)), Value(1.18), Value(0.12), Value(0.03), TX(16981), Value(0.0)}; invoke(t262566, NM(126), SITE(173694), t262567, uint32_t(6)); }); });
}
}
(void)({ const Value t262568 = p_104010; ({ const Value t262569[] = {TX(16982), TX(16983), Value(0.0)}; invoke(t262568, NM(217), SITE(173695), t262569, uint32_t(3)); }); });
(void)({ const Value t262570 = p_104010; ({ const Value t262571[] = {listed({listed({Value(2.75), Value(1.36)}), listed({Value(2.75), Value(1.85)})}), TX(1636), Value(0.14)}; invoke(t262570, NM(255), SITE(173696), t262571, uint32_t(3)); }); });
(void)({ const Value t262572 = p_104010; ({ const Value t262573[] = {listed({listed({Value(2.85), Value(1.42)}), listed({Value(0.15), Value(2.42)})}), TX(6001), Value(0.17)}; invoke(t262572, NM(255), SITE(173697), t262573, uint32_t(3)); }); });
(void)({ const Value t262574 = p_104010; ({ const Value t262575[] = {listed({listed({Value(1.5), Value(1.9)}), listed({Value(2.35), Value(1.4)})}), TX(5525), Value(0.09)}; invoke(t262574, NM(255), SITE(173698), t262575, uint32_t(3)); }); });
(void)({ const Value t262576 = p_104010; ({ const Value t262577[] = {Value(0.15), Value(2.42), Value(0.1), TX(1636)}; invoke(t262576, NM(112), SITE(173699), t262577, uint32_t(4)); }); });
(void)({ const Value t262578 = p_104010; ({ const Value t262579[] = {listed({listed({Value(0.1), Value(2.4)}), listed({Value(0.1), Value(1.72)})}), TX(4340), Value(0.022)}; invoke(t262578, NM(183), SITE(173700), t262579, uint32_t(3)); }); });
(void)({ const Value t262580 = p_104010; ({ const Value t262581[] = {Value(0.12), Value(1.64), Value(0.07), Value((-2.6)), Value(1.2), TX(6001), Value(0.035)}; invoke(t262580, NM(175), SITE(173701), t262581, uint32_t(7)); }); });
(void)({ const Value t262582 = p_104010; ({ const Value t262583[] = {Value(2.98), Value(1.36), Value(0.4), Value(0.28), TX(5525), Value(1.0), Value(0.04)}; invoke(t262582, NM(126), SITE(173702), t262583, uint32_t(7)); }); });
(void)({ const Value t262584 = p_104010; ({ const Value t262585[] = {TX(16984), Y_104014}; invoke(t262584, NM(217), SITE(173703), t262585, uint32_t(2)); }); });
(void)({ const Value t262586 = p_104010; ({ const Value t262587[] = {TX(16985), TX(16986)}; invoke(t262586, NM(217), SITE(173704), t262587, uint32_t(2)); }); });
if (truthy(get(o_104011, NM(1102), SITE(173705)))) {
{
(void)({ const Value t262588 = p_104010; ({ const Value t262589[] = {TX(16987), TX(16958), Value(0.0)}; invoke(t262588, NM(217), SITE(173706), t262589, uint32_t(3)); }); });
(void)({ const Value t262590 = p_104010; ({ const Value t262591[] = {Value(4.24), Value(1.93), Value(0.115), TX(3834), Value(0.0)}; invoke(t262590, NM(112), SITE(173707), t262591, uint32_t(5)); }); });
(void)({ const Value t262592 = p_104010; ({ const Value t262593[] = {TX(16988), TX(16832), Value(0.0)}; invoke(t262592, NM(217), SITE(173708), t262593, uint32_t(3)); }); });
}
}
(void)({ const Value t262594 = p_104010; ({ const Value t262595[] = {listed({listed({Value(3.68), Value(0.7)}), listed({Value(3.68), Value(1.46)}), listed({Value(4.98), Value(1.46)}), listed({Value(4.98), Value(0.74)})}), TX(16989), Value(0.018)}; invoke(t262594, NM(183), SITE(173709), t262595, uint32_t(3)); }); });
(void)({ const Value t262596 = p_104010; ({ const Value t262597[] = {Value(3.78), Value(1.26), Value(0.16), Value(0.04), TX(4311), Value(0.0)}; invoke(t262596, NM(126), SITE(173710), t262597, uint32_t(6)); }); });
(void)({ const Value t262598 = p_104010; ({ const Value t262599[] = {TX(16990), Value(4.4), Value(1.2), Value(0.19), TX(16991)}; invoke(t262598, NM(122), SITE(173711), t262599, uint32_t(5)); }); });
(void)({ const Value t262600 = p_104010; ({ const Value t262601[] = {TX(16992), Value(4.4), Value(1.03), Value(0.11), TX(16991), TX(11), Value(600.0)}; invoke(t262600, NM(122), SITE(173712), t262601, uint32_t(7)); }); });
(void)({ const Value t262602 = p_104010; ({ const Value t262603[] = {TX(16993), TX(16983), Value(0.0)}; invoke(t262602, NM(217), SITE(173713), t262603, uint32_t(3)); }); });
(void)({ const Value t262604 = p_104010; ({ const Value t262605[] = {Value(5.95), Value(0.5), Value(0.46), Value(0.2), TX(6001), Value(1.0), Value(0.03)}; invoke(t262604, NM(126), SITE(173714), t262605, uint32_t(7)); }); });
(void)({ const Value t262606 = p_104010; ({ const Value t262607[] = {Value(6.16), Value(0.86), Value(0.13), Value(0.2), (truthy(get(o_104011, NM(72), SITE(173715))) ? TX(16994) : TX(4477)), Value(1.0), Value(0.03)}; invoke(t262606, NM(126), SITE(173716), t262607, uint32_t(7)); }); });
(void)({ const Value t262608 = p_104010; ({ const Value t262609[] = {Value(5.72), Value(1.22), Value(0.34), Value(0.05), TX(16995), Value(0.0)}; invoke(t262608, NM(126), SITE(173717), t262609, uint32_t(6)); }); });
(void)({ const Value t262610 = p_104010; ({ const Value t262611[] = {Value(3.52), Value(2.38), Value(1.1), Value(0.05), TX(5525)}; invoke(t262610, NM(126), SITE(173718), t262611, uint32_t(5)); }); });
(void)({ const Value t262612 = p_104010; ({ const Value t262613[] = {TX(16996), TX(16997)}; invoke(t262612, NM(217), SITE(173719), t262613, uint32_t(2)); }); });
(void)({ const Value t262614 = p_104010; ({ const Value t262615[] = {Value(0.0), Value(0.76), Value(0.06), Value(0.22), (truthy(get(o_104011, NM(72), SITE(173720))) ? TX(5730) : TX(3823)), Value(0.0)}; invoke(t262614, NM(126), SITE(173721), t262615, uint32_t(6)); }); });
(void)f19766(get(G.TRUCK2_5332, NM(555), SITE(173722)), Value(1.0), p_104010, roll4_104013);
(void)f19766(get(G.TRUCK2_5332, NM(359), SITE(173723)), undefined, p_104010, roll4_104013);
return undefined;
}
// box 165529
Value w19767(const Call& c) { (void)c;     Value v_104022 = c[0]; 
return listed({Value((((-num(v_104022)) / 2.0) - 0.5)), Value(((num(v_104022) / 2.0) + 1.8))});
}
// function 166547
Value w19889(const Call& c) { (void)c;   const double w_104531 = num(c.fn->held_()[0]);  Value p_104570 = c[0]; 
(void)({ const Value t264189 = p_104570; ({ const Value t264190[] = {Value((((-w_104531) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17148), Value(0.0062)}; invoke(t264189, NM(216), SITE(175054), t264190, uint32_t(7)); }); });
(void)({ const Value t264191 = p_104570; ({ const Value t264192[] = {Value((((-w_104531) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17149), Value(0.004)}; invoke(t264191, NM(216), SITE(175055), t264192, uint32_t(7)); }); });
return undefined;
}
// live 167831
Value w20062(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105288 = c.fn->held_()[0];  Value p_105289 = c[0]; Value t_105290 = c[1]; 
(void)({ const Value t265934[] = {p_105289, get(q2_105288, NM(3252), SITE(176111)), Value(7.7), Value((-1.0))}; call(G.auto_5427, undefined, t265934, uint32_t(4)); });
(void)({ const Value t265935[] = {p_105289, Value(4.6), TX(2880), made(SHAPE(2732), {t_105290, TX(674), TX(623), TX(1738)})}; call(G.man2_5423, undefined, t265935, uint32_t(4)); });
Value u_105291 = ({ const Value t265936[] = {t_105290, Value(3.2), Value(4.2)}; call(G.st3_5370, undefined, t265936, uint32_t(3)); });
(void)({ const Value t265937[] = {p_105289, Value(5.75), TX(3322), made(SHAPE(2733), {t_105290, Value((-1.0)), Value(0.0), TX(61), Value(0.0), made(SHAPE(1378), {(truthy(u_105291) ? listed({({ const Value t265938[] = {Value(0.12), Value(0.4), u_105291}; call(G.mix38_5415, undefined, t265938, uint32_t(3)); }), ({ const Value t265939[] = {Value((-0.2)), Value((-0.12)), u_105291}; call(G.mix38_5415, undefined, t265939, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t265940[] = {t_105290}; call(G.sin9_5418, undefined, t265940, uint32_t(1)); })))))})), (less(t_105290, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_105291)))), Value((0.05 * num(({ const Value t265941[] = {Value((num(t_105290) * 2.1))}; call(G.sin9_5418, undefined, t265941, uint32_t(1)); }))))})})}; call(G.man2_5423, undefined, t265937, uint32_t(4)); });
if (less(t_105290, Value(3.2), 0)) {
(void)({ const Value t265942[] = {p_105289, Value(5.46), Value(1.16), TX(4073)}; call(G.cup3_5433, undefined, t265942, uint32_t(4)); });
} else {
(void)({ const Value t265943 = p_105289; ({ const Value t265944[] = {Value((5.75 - num(({ const Value t265945[] = {Value(0.14), Value(0.47), u_105291}; call(G.mix38_5415, undefined, t265945, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_105291)))), Value(function(w20063, "", 1, {}, 2)), Value(0.12)}; invoke(t265943, NM(431), SITE(176112), t265944, uint32_t(4)); }); });
}
(void)({ const Value t265946[] = {p_105289, t_105290, Value(4.9), Value(1.26)}; call(G.steam3_5431, undefined, t265946, uint32_t(4)); });
return undefined;
}
// function 168057
Value w20106(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105394 = c[0]; 
(void)({ const Value t266145 = p2_105394; ({ const Value t266146[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17359), G.INK20_5413, Value(0.003)}; invoke(t266145, NM(216), SITE(176198), t266146, uint32_t(7)); }); });
(void)({ const Value t266147 = p2_105394; ({ const Value t266148[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17377), Value(0.0)}; invoke(t266147, NM(216), SITE(176199), t266148, uint32_t(6)); }); });
for (Walk t266149(listed({listed({Value((-0.03)), Value(0.01), TX(4282)}), listed({Value(0.02), Value((-0.012)), TX(17378)}), listed({Value(0.035), Value(0.02), TX(17379)})})); t266149.next();) { const Value t266150 = listOf(t266149.now()); Value a2_105395 = element(t266150, 0.0); Value b_105396 = element(t266150, 1.0); Value c2_105397 = element(t266150, 2.0);
(void)({ const Value t266151 = p2_105394; ({ const Value t266152[] = {a2_105395, b_105396, Value(0.017), c2_105397, G.INK20_5413, Value(0.002)}; invoke(t266151, NM(112), SITE(176200), t266152, uint32_t(6)); }); });
}
return undefined;
}
// before 168203
Value w20128(const Call& c) { (void)c;     Value q2_105454 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(9.0), listed({TX(3335), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4399), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4404), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6731), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20129, "live", 2, {q2_105454}, 2))});
}
// function 168348
Value w20151(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105518 = c[0]; 
(void)({ const Value t266509 = p2_105518; ({ const Value t266510[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t266509, NM(315), SITE(176350), t266510, uint32_t(3)); }); });
(void)({ const Value t266511[] = {p2_105518, Value(1.0)}; call(G.lying_1505, undefined, t266511, uint32_t(2)); });
return undefined;
}
// function 168374
Value w20157(const Call& c) { (void)c;   const Value t_105525 = c.fn->held_()[0];  Value a2_105528 = c[0]; 
return Value(((less(t_105525, Value((num(a2_105528) - 0.25)), 1) && less(t_105525, add(a2_105528, Value(0.5)), 0)) ? (1.0 - ({ double t266560 = std::fabs((num(t_105525) - num(a2_105528))); (t266560 * (less(t_105525, a2_105528, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 168376
Value w20158(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105529 = c[0]; 
(void)({ const Value t266561[] = {p2_105529, Value(0.3)}; call(G.boxstand_1507, undefined, t266561, uint32_t(2)); });
return undefined;
}
// function 168446
Value w20171(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105544 = c.fn->held_()[0];  Value p2_105552 = c[0]; 
(void)({ const Value t266667 = p2_105552; ({ const Value t266668[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t266667, NM(315), SITE(176403), t266668, uint32_t(3)); }); });
(void)({ const Value t266669 = p2_105552; ({ const Value t266670[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1636), G.INK20_5413, Value(0.03)}; invoke(t266669, NM(126), SITE(176404), t266670, uint32_t(7)); }); });
(void)({ const Value t266671 = p2_105552; ({ const Value t266672[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1635)}; invoke(t266671, NM(126), SITE(176405), t266672, uint32_t(5)); }); });
(void)({ const Value t266673 = p2_105552; ({ const Value t266674[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1635), Value(0.03)}; invoke(t266673, NM(175), SITE(176406), t266674, uint32_t(7)); }); });
(void)({ const Value t266675 = p2_105552; ({ const Value t266676[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_105544, Value(2.3), 1) ? TX(17342) : TX(4068)), Value(0.0)}; invoke(t266675, NM(112), SITE(176407), t266676, uint32_t(5)); }); });
(void)({ const Value t266677 = p2_105552; ({ const Value t266678[] = {TX(17442), Value(0.0), TX(5182), Value(0.03)}; invoke(t266677, NM(217), SITE(176408), t266678, uint32_t(4)); }); });
return undefined;
}
// X 168833
Value w20236(const Call& c) { (void)c;   const Value P14_105729 = c.fn->held_()[0]; const double M7_105718 = num(c.fn->held_()[1]);  Value a2_105730 = c[0]; 
return Value(((num(a2_105730) - num(get(P14_105729, NM(12), SITE(176665)))) * M7_105718));
}
// live 169351
Value w20287(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_105967 = c.fn->held_()[0]; const Value morning_105968 = c.fn->held_()[1];  Value p_105979 = c[0]; Value t_105980 = c[1]; Value q2_105981 = c[2]; 
(void)({ const Value t267636[] = {p_105979, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_105967) ? 3.0 : 9.0)), Value((truthy(stop2_105967) ? 41.0 : 47.0)), made(SHAPE(2770), {TX(17298), (truthy(stop2_105967) ? Value(12.0) : add(Value(8.0), t_105980))})}; call(G.clockface_5487, undefined, t267636, uint32_t(7)); });
if (!truthy(morning_105968)) {
{
(void)({ const Value t267637 = p_105979; ({ const Value t267638[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5574), Value(0.015)}; invoke(t267637, NM(183), SITE(176886), t267638, uint32_t(3)); }); });
(void)({ const Value t267639 = p_105979; ({ const Value t267640[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(16859)}; invoke(t267639, NM(221), SITE(176887), t267640, uint32_t(2)); }); });
}
}
if (truthy(stop2_105967)) {
{
(void)({ const Value t267641 = p_105979; ({ const Value t267642[] = {Value(2.72), Value(0.74), Value(function(w20288, "", 1, {}, 2))}; invoke(t267641, NM(431), SITE(176888), t267642, uint32_t(3)); }); });
(void)({ const Value t267643 = p_105979; ({ const Value t267644[] = {Value(1.4), Value(0.74), Value(function(w20289, "", 1, {}, 2))}; invoke(t267643, NM(431), SITE(176889), t267644, uint32_t(3)); }); });
(void)({ const Value t267645[] = {p_105979, t_105980, Value(1.4), Value(0.86)}; call(G.steam3_5431, undefined, t267645, uint32_t(4)); });
}
}
return undefined;
}
// function 170498
Value w20481(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106464 = c.fn->held_()[0];  Value p2_106466 = c[0]; 
(void)({ const Value t269146 = p2_106466; ({ const Value t269147[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK21_5468, Value(0.022)}; invoke(t269146, NM(175), SITE(177570), t269147, uint32_t(7)); }); });
(void)({ const Value t269148 = p2_106466; ({ const Value t269149[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_106464, Value(0.015)}; invoke(t269148, NM(175), SITE(177571), t269149, uint32_t(7)); }); });
(void)({ const Value t269150 = p2_106466; ({ const Value t269151[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_106464, G.INK21_5468, Value(0.01), Value(0.003)}; invoke(t269150, NM(126), SITE(177572), t269151, uint32_t(8)); }); });
(void)({ const Value t269152 = p2_106466; ({ const Value t269153[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(17852), G.INK21_5468, Value(0.002)}; invoke(t269152, NM(216), SITE(177573), t269153, uint32_t(7)); }); });
(void)({ const Value t269154 = p2_106466; ({ const Value t269155[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(17853), Value(0.0)}; invoke(t269154, NM(126), SITE(177574), t269155, uint32_t(6)); }); });
return undefined;
}
// line 171573
Value w20692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107116 = c[0]; 
(void)({ const Value t270836 = ({ const Value t270834 = get(self, NM(2088), SITE(178589)); ({ const Value t270835[] = {TX(18083)}; invoke(t270834, NM(2372), SITE(178590), t270835, uint32_t(1)); }); }); ({ const Value t270837[] = {Value(function(w20693, "", 1, {}, 2))}; invoke(t270836, NM(21), SITE(178591), t270837, uint32_t(1)); }); });
Value p_107117 = ({ const Value t270838 = global(NM(5), SITE(178592)); ({ const Value t270839[] = {TX(2396)}; invoke(t270838, NM(39), SITE(178593), t270839, uint32_t(1)); }); });
(void)({ const Value t270841 = glue({TX(4953), (truthy(element(q2_107116, 0.0)) ? (({ Value t270840 = element(q2_107116, 0.0); equal(t270840, get(self, NM(1200), SITE(178594))); }) ? TX(18084) : TX(2)) : (equal(element(q2_107116, 3.0), TX(15482)) ? TX(18085) : TX(18086)))}); set(p_107117, NM(2347), t270841, SITE(178595)); t270841; });
(void)({ const Value t270849 = glue({(truthy(({ const Value t270846 = element(q2_107116, 0.0); !truthy(t270846) ? t270846 : Value(({ Value t270845 = element(q2_107116, 0.0); !equal(t270845, get(self, NM(1200), SITE(178597))); })); })) ? glue({TX(13858), ({ const Value t270842 = self; ({ const Value t270843[] = {({ const Value t270844[] = {element(q2_107116, 0.0)}; call(G.NAME2_5535, undefined, t270844, uint32_t(1)); })}; invoke(t270842, NM(182), SITE(178596), t270843, uint32_t(1)); }); }), TX(16195)}) : TX(2)), ({ const Value t270847 = self; ({ const Value t270848[] = {element(q2_107116, 1.0)}; invoke(t270847, NM(182), SITE(178598), t270848, uint32_t(1)); }); })}); set(p_107117, NM(2351), t270849, SITE(178599)); t270849; });
(void)({ const Value t270850 = get(self, NM(2088), SITE(178600)); ({ const Value t270851[] = {p_107117}; invoke(t270850, NM(2346), SITE(178601), t270851, uint32_t(1)); }); });
(void)({ const Value t270852 = element(q2_107116, 0.0); set(self, NM(1200), t270852, SITE(178602)); t270852; });
if (!truthy(get(self, NM(1194), SITE(178603)))) {
(void)({ Value t270854; t270854 = ({ const Value t270855 = get(get(self, NM(3526), SITE(178604)), NM(2158), SITE(178605)); if (t270855.none()) goto L270853; ({ const Value t270856[] = {get(self, NM(49), SITE(178606)), element(q2_107116, 0.0), element(q2_107116, 1.0), get(self, NM(179), SITE(178607))}; invoke(t270855, NM(967), SITE(178608), t270856, uint32_t(4)); }); }); L270853: t270854; });
}
(void)({ const Value t270857 = get(self, NM(1393), SITE(178609)); ({ const Value t270858[] = {element(q2_107116, 0.0), Value((1.0 + (num(lengthOf(element(q2_107116, 1.0), SITE(178610))) * 0.055)))}; invoke(t270857, NM(967), SITE(178611), t270858, uint32_t(2)); }); });
if (truthy(({ const bool t270859 = !truthy(element(q2_107116, 0.0)); !t270859 ? Value(t270859) : element(q2_107116, 2.0); }))) {
(void)({ const Value t270860 = get(self, NM(1393), SITE(178612)); ({ const Value t270861[] = {element(q2_107116, 2.0)}; invoke(t270860, NM(1684), SITE(178613), t270861, uint32_t(1)); }); });
}
(void)({ Value t270863 = get(self, NM(2088), SITE(178616)); ({ const Value t270862 = get(get(self, NM(2088), SITE(178614)), NM(4025), SITE(178615)); set(t270863, NM(2370), t270862, SITE(178617)); t270862; }); });
return undefined;
}
// function 172256
Value w20837(const Call& c) { (void)c;   const Value m3_107383 = c.fn->held_()[0];  Value c2_107386 = c[0]; 
return Value(!equal(c2_107386, m3_107383));
}
// stands4 173559
Value w21023(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5584, NM(1019), SITE(181255)), TX(2787)) && !G.shut2_5599) && (std::fabs(num(({ const Value t273418 = get(get(G.host3_5565, NM(939), SITE(181256)), NM(1830), SITE(181257)); truthy(t273418) ? t273418 : Value(0.0); }))) < 1.0)));
}
// function 174268
Value w21177(const Call& c) { Globals& G = *now_; (void)c;     const Value t274147 = listOf(c[0]); Value n3_107875 = element(t274147, 0.0); 
Value c2_107876 = add(TX(572), n3_107875); Value d_107877 = ({ const Value t274148[] = {c2_107876}; call(G.doing_5801, undefined, t274148, uint32_t(1)); });
return glue({TX(18747), c2_107876, TX(4840), (equal(G.chosen_5799, c2_107876) ? TX(2415) : TX(2)), TX(18748), ({ const Value t274151 = ({ const Value t274149 = G.pad2_5854; ({ const Value t274150[] = {c2_107876}; invoke(t274149, NM(64), SITE(182001), t274150, uint32_t(1)); }); }); ({ const Value t274152[] = {TX(18749), TX(2)}; invoke(t274151, NM(1537), SITE(182002), t274152, uint32_t(2)); }); }), TX(18750), ({ const Value t274157 = ({ const Value t274155 = ({ const Value t274153 = d_107877; ({ const Value t274154[] = {Value(function(w21178, "", 1, {}, 2))}; invoke(t274153, NM(16), SITE(182003), t274154, uint32_t(1)); }); }); ({ const Value t274156[] = {TX(2680)}; invoke(t274155, NM(17), SITE(182004), t274156, uint32_t(1)); }); }); truthy(t274157) ? t274157 : TX(18751); }), TX(18245)});
}
// function 174384
Value w21229(const Call& c) { Globals& G = *now_; (void)c;     Value i_107931 = c[0]; 
(void)({ Value t274431 = ({ const Value t274428 = G.shEl_5783; ({ const Value t274429[] = {glue({TX(13965), get(get(i_107931, NM(2362), SITE(182232)), NM(77), SITE(182233)), TX(13966)})}; invoke(t274428, NM(2369), SITE(182234), t274429, uint32_t(1)); }); }); ({ const Value t274430 = (equal(get(get(i_107931, NM(2362), SITE(182230)), NM(77), SITE(182231)), TX(40)) ? ({ const Value t274419 = G.U_21; ({ const Value t274420[] = {TX(4990), Value(num(get(i_107931, NM(495), SITE(182220)))), Value(1.0)}; invoke(t274419, NM(77), SITE(182221), t274420, uint32_t(3)); }); }) : (equal(get(get(i_107931, NM(2362), SITE(182228)), NM(77), SITE(182229)), TX(18639)) ? glue({Value(std::floor(num(get(i_107931, NM(495), SITE(182222))))), TX(115), ({ const Value t274421 = Value(toStr(Value(std::floor(((Jmod(num(get(i_107931, NM(495), SITE(182223))), 1.0) * 60.0) + 0.01))))); ({ const Value t274422[] = {Value(2.0), TX(10)}; invoke(t274421, NM(987), SITE(182224), t274422, uint32_t(2)); }); })}) : (equal(get(get(i_107931, NM(2362), SITE(182226)), NM(77), SITE(182227)), TX(18649)) ? ({ const Value t274423 = G.U_21; ({ const Value t274424[] = {TX(5081), Value((108.0 * Jpow(num(({ const Value t274425[] = {i_107931}; call(G.worth2_5826, undefined, t274425, uint32_t(1)); })), 1.4)))}; invoke(t274423, NM(77), SITE(182225), t274424, uint32_t(2)); }); }) : (truthy(({ const Value t274427[] = {i_107931}; call(G.worth2_5826, undefined, t274427, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t274426[] = {i_107931}; call(G.worth2_5826, undefined, t274426, uint32_t(1)); })) * 100.0))), TX(4815)) : TX(3235))))); set(t274431, NM(2317), t274430, SITE(182235)); t274430; }); });
return undefined;
}
// tel 174821
Value w21274(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5565, NM(939), SITE(182466));
}
// function 175009
Value w21351(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5851, undefined, nullptr, uint32_t(0))) ? ({ const Value t274911[] = {Value(1.0)}; call(G.next2_5746, undefined, t274911, uint32_t(1)); }) : ({ const bool t274912 = equal(get(G.S36_5584, NM(322), SITE(182627)), TX(2787)); !t274912 ? Value(t274912) : call(G.togDemo_5770, undefined, nullptr, uint32_t(0)); }));
}
// state 175737
Value w21377(const Call& c) { Globals& G = *now_; (void)c;      
Value w_108060 = (equal(get(G.S36_5584, NM(1019), SITE(182794)), TX(38)) ? get(G.strip4_5576, NM(119), SITE(182792)) : get(G.tour_5829, NM(119), SITE(182793))); Value x_108061 = get(G.tour_5829, NM(2242), SITE(182795));
return made(SHAPE(2913), {get(G.S36_5584, NM(322), SITE(182796)), (equal(get(G.S36_5584, NM(1019), SITE(182802)), TX(2787)) ? (truthy(({ const Value t275049 = get(G.tour_5829, NM(1701), SITE(182797)); !truthy(t275049) ? t275049 : ({ Value t275047; t275047 = ({ const Value t275048 = get(G.tour_5829, NM(1475), SITE(182798)); if (t275048.none()) goto L275046; get(t275048, NM(2404), SITE(182799)); }); L275046: t275047; }); })) ? TX(18969) : TX(18970)) : (truthy(({ Value t275051; t275051 = ({ const Value t275052 = get(G.strip4_5576, NM(1475), SITE(182800)); if (t275052.none()) goto L275050; get(t275052, NM(2404), SITE(182801)); }); L275050: t275051; })) ? TX(18969) : TX(18970))), get(G.S36_5584, NM(726), SITE(182803)), ({ Value t275054; t275054 = ({ const Value t275056 = ({ const Value t275055 = w_108060; if (t275055.none()) goto L275053; get(t275055, NM(78), SITE(182804)); }); if (t275056.none()) goto L275053; get(t275056, NM(49), SITE(182805)); }); L275053: t275054; }), ({ Value t275058; t275058 = ({ const Value t275059 = get(G.tour_5829, NM(119), SITE(182806)); if (t275059.none()) goto L275057; get(t275059, NM(106), SITE(182807)); }); L275057: t275058; }), Value(Jround(num(get(G.tour_5829, NM(1755), SITE(182808))))), Value((Jround((num(({ const Value t275060 = get(G.tour_5829, NM(102), SITE(182809)); truthy(t275060) ? t275060 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t275062; t275062 = ({ const Value t275063 = x_108061; if (t275063.none()) goto L275061; get(t275063, NM(939), SITE(182810)); }); L275061: t275062; }), Value(Jround(num(({ const Value t275064 = get(get(G.host3_5565, NM(939), SITE(182811)), NM(1830), SITE(182812)); truthy(t275064) ? t275064 : Value(0.0); })))), get(G.S36_5584, NM(110), SITE(182813)), get(G.HUD_63, NM(218), SITE(182814)), Value((truthy(get(G.pad2_5854, NM(101), SITE(182815))) ? 1.0 : 0.0)), Value((truthy(({ const Value t275065 = get(G.body2_5558, NM(18), SITE(182816)); ({ const Value t275066[] = {TX(4885)}; invoke(t275065, NM(2345), SITE(182817), t275066, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t275067 = get(G.host3_5565, NM(2421), SITE(182818)); truthy(t275067) ? t275067 : Value(0.0); })) * 100.0))), get(G.host3_5565, NM(1290), SITE(182819)), get(get(G.S36_5584, NM(2286), SITE(182820)), NM(2286), SITE(182821))});
}
// onmessage 175880
Value w21395(const Call& c) { Globals& G = *now_; (void)c;     Value e_108081 = c[0]; 
if (truthy(get(get(e_108081, NM(629), SITE(182886)), NM(2102), SITE(182887)))) {
{
(void)(G.open10_5888 = Value(({ Value t275132 = G.open10_5888; (num(t275132) - num(get(get(e_108081, NM(629), SITE(182888)), NM(2102), SITE(182889)))); })));
(void)call(G.wake5_5896, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5897 = ({ const Value t275133 = G.row6_5897; ({ const Value t275134[] = {Value(function(w21396, "", 0, {e_108081}, 2))}; invoke(t275133, NM(1219), SITE(182890), t275134, uint32_t(1)); }); }));
return undefined;
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)w41, "townfolk.js:46 function"},
{(const void*)w131, "germanykit.js:9 path"},
{(const void*)w134, "germanykit.js:12 lines"},
{(const void*)w138, "germanykit.js:16 roof"},
{(const void*)f146, "germanykit.js:26 l"},
{(const void*)f155, "germanykit.js:35 put6"},
{(const void*)f242, "alpsview.js:105 ride"},
{(const void*)w285, "germanyland.js:119 function"},
{(const void*)f296, "germanyland.js:146 h4"},
{(const void*)f306, "road.js:63 down5"},
{(const void*)w322, "road.js:121 function"},
{(const void*)f359, "road.js:161 lights3"},
{(const void*)f364, "road.js:23 order3"},
{(const void*)f479, "roadcars.js:91 drawVehicle"},
{(const void*)w587, "figure.js:210 squeegee"},
{(const void*)w622, "figure.js:212 basket"},
{(const void*)f660, "fauna.js:157 ear"},
{(const void*)w676, "fauna.js:193 function"},
{(const void*)f757, "roadyard.js:42 look"},
{(const void*)w828, "roadstop.js:54 function"},
{(const void*)w829, "roadstop.js:55 function"},
{(const void*)w852, "restplace.js:36 function"},
{(const void*)w1011, "stationlocal.js:121 function"},
{(const void*)g1050, "stationlocal.js:138 function"}, {(const void*)w1050, "stationlocal.js:138 function"},
{(const void*)g1093, "stationwild.js:8 police"}, {(const void*)w1093, "stationwild.js:8 police"},
{(const void*)g1125, "stationwild.js:23 function"}, {(const void*)w1125, "stationwild.js:23 function"},
{(const void*)w1127, "stationwild.js:24 function"},
{(const void*)w1141, "stationwild.js:30 function"},
{(const void*)w1269, "stationrest.js:54 function"},
{(const void*)g1300, "stationrest.js:65 function"}, {(const void*)w1300, "stationrest.js:65 function"},
{(const void*)g1342, "stationmoonrest.js:31 function"}, {(const void*)w1342, "stationmoonrest.js:31 function"},
{(const void*)g1384, "stationplays.js:39 oil"}, {(const void*)w1384, "stationplays.js:39 oil"},
{(const void*)g1396, "stationmoon.js:16 function"}, {(const void*)w1396, "stationmoon.js:16 function"},
{(const void*)f1605, "carart.js:1243 f3"},
{(const void*)w1689, "carart.js:1468 function"},
{(const void*)w1785, "shopwrecks.js:56 function"},
{(const void*)w1885, "roadpaint.js:66 function"},
{(const void*)w1931, "roadpaint.js:108 function"},
{(const void*)f1938, "light.js:105 col"},
{(const void*)f1968, "lightview.js:36 dazzle"},
{(const void*)w2056, "roadview.js:427 function"},
{(const void*)f2097, "roadview.js:509 folk3"}, {(const void*)w2097, "roadview.js:509 folk3"},
{(const void*)w2151, "roadview.js:614 function"},
{(const void*)f2207, "roadview.js:740 H6"},
{(const void*)w2257, "roadview.js:197 function"},
{(const void*)w2262, "roadview.js:263 function"},
{(const void*)w2356, "roadview.js:804 function"},
{(const void*)w2387, "alpsland.js:76 function"},
{(const void*)f2405, "nevadaview.js:77 outline3"},
{(const void*)w2452, "nevadaview.js:325 function"},
{(const void*)w2606, "africahouses.js:31 front"},
{(const void*)w2665, "stalls.js:27 function"},
{(const void*)w2675, "stalls.js:40 function"},
{(const void*)f2744, "asiaview.js:138 r"},
{(const void*)f2876, "africaplaces.js:112 clayhouse"}, {(const void*)w2876, "africaplaces.js:112 clayhouse"},
{(const void*)w3012, "moonlock.js:54 function"},
{(const void*)w3103, "mooncity.js:108 function"},
{(const void*)f3223, "mooncity.js:234 add10"},
{(const void*)w3238, "moonsky.js:16 function"},
{(const void*)f3333, "dreamview.js:38 r"},
{(const void*)w3427, "japantokyo.js:51 function"},
{(const void*)w3453, "japantokyo.js:105 function"},
{(const void*)w3622, "japanplaces.js:11 function"},
{(const void*)f3623, "japanplaces.js:91 steephouse"},
{(const void*)f3681, "coarse.js:63 e"}, {(const void*)w3681, "coarse.js:63 e"},
{(const void*)w3710, "gallery.js:21 function"},
{(const void*)f3726, "portal.js:49 slab2"},
{(const void*)f3750, "borewall.js:30 glow3"},
{(const void*)f3772, "bridges.js:12 F6"}, {(const void*)w3772, "bridges.js:12 F6"},
{(const void*)f3839, "sites.js:318 rag"},
{(const void*)w3863, "sites.js:348 function"},
{(const void*)w3883, "mend.js:19 function"},
{(const void*)w3966, "form3.js:138 function"},
{(const void*)f4065, "houses.js:11 mould"},
{(const void*)f4185, "meet.js:68 y"},
{(const void*)w4318, "skin.js:11 function"},
{(const void*)w4344, "skin.js:26 function"},
{(const void*)w4366, "solid.js:10 function"},
{(const void*)w4472, "solid.js:77 function"},
{(const void*)w4476, "solid.js:79 function"},
{(const void*)f4506, "solid.js:107 U2"},
{(const void*)f4624, "eight.js:7 run9"},
{(const void*)w4730, "crash.js:137 function"},
{(const void*)w4735, "crash.js:143 function"},
{(const void*)f4740, "carbook.js:18 row7"},
{(const void*)f4744, "order.js:9 order2"},
{(const void*)f4917, "builder.js:98 steps3"},
{(const void*)w4947, "story.js:574 function"},
{(const void*)w4971, "career.js:73 function"},
{(const void*)f5068, "career.js:532 finish"},
{(const void*)f5076, "career.js:657 skyFor"},
{(const void*)w5157, "career.js:875 function"},
{(const void*)w5296, "shoprudy.js:53 function"},
{(const void*)w5316, "shopmarta.js:22 function"},
{(const void*)w5344, "shopunder.js:37 at"},
{(const void*)w5378, "shopollie.js:66 function"},
{(const void*)w5420, "shopollie.js:132 function"},
{(const void*)w5524, "shophome.js:64 function"},
{(const void*)f5599, "shopshed.js:151 ribbonAt"},
{(const void*)w5666, "shopshed.js:240 function"},
{(const void*)w5776, "shopacts.js:39 function"},
{(const void*)f5815, "shopacts.js:87 pipe4"}, {(const void*)w5815, "shopacts.js:87 pipe4"},
{(const void*)w5953, "shopbig.js:43 function"},
{(const void*)w5991, "storynear.js:75 function"},
{(const void*)w6073, "main.js:469 function"},
{(const void*)w6121, "units.js:18 v"},
{(const void*)w6221, "draw.js:214 setCar"},
{(const void*)w6293, "dials2.js:72 function"},
{(const void*)w6406, "dials2.js:376 live"},
{(const void*)w6436, "dials2.js:438 function"},
{(const void*)w6453, "dials.js:27 cell"},
{(const void*)w6490, "dials.js:89 screw"},
{(const void*)w6567, "dials.js:220 live"},
{(const void*)w6647, "dials.js:401 function"},
{(const void*)w6835, "clocks.js:224 constructor"},
{(const void*)w6856, "clocks.js:266 tints"},
{(const void*)w6924, "report.js:42 function"},
{(const void*)w6977, "roadshape.js:77 soilOf"},
{(const void*)w7139, "water.js:85 view"},
{(const void*)w7168, "germanyview.js:75 westerlight"},
{(const void*)w7199, "germanyview.js:128 strandkorb"},
{(const void*)w7257, "germanydom.js:46 sure"},
{(const void*)f7279, "germanydom.js:81 at14"},
{(const void*)f7300, "alpsview.js:37 at14"},
{(const void*)w7398, "window.js:6 kindOf"},
{(const void*)w7423, "germanysights.js:62 function"},
{(const void*)w7435, "germanysights.js:83 fairycastle"},
{(const void*)w7451, "germanysights.js:104 function"},
{(const void*)w7456, "germanysights.js:112 function"},
{(const void*)w7476, "germanysights.js:152 function"},
{(const void*)w7559, "germanyland.js:166 wet2"},
{(const void*)w7645, "germanylittles.js:94 lookout"},
{(const void*)w7646, "germanylittles.js:94 function"},
{(const void*)w7841, "roadclose.js:50 function"},
{(const void*)w7893, "roadroom.js:27 others"},
{(const void*)w7918, "roadhand.js:12 lane"},
{(const void*)w8013, "traffic.js:89 function"},
{(const void*)w8038, "figure.js:5 mix4"},
{(const void*)w8173, "fauna.js:11 blend3"},
{(const void*)w8190, "fauna.js:118 function"},
{(const void*)w8197, "wildkin.js:9 between"},
{(const void*)w8213, "wildkin.js:139 macaqueWalk"},
{(const void*)w8387, "roadstop.js:134 bring"},
{(const void*)w8454, "stationlocal.js:37 function"},
{(const void*)w8481, "stationplays.js:14 breed"},
{(const void*)g8539, "stationplays.js:104 function"}, {(const void*)w8539, "stationplays.js:104 function"},
{(const void*)w8597, "stationlife.js:47 still"},
{(const void*)w8609, "stationlife.js:72 view"},
{(const void*)w8611, "stationlife.js:72 me"},
{(const void*)w8615, "stationlife.js:75 who"},
{(const void*)w8693, "stationlife.js:176 function"},
{(const void*)w8705, "stationlife.js:182 spot"},
{(const void*)w8973, "carart.js:1320 function"},
{(const void*)w9015, "carart.js:1344 function"},
{(const void*)w9020, "shopwrecks.js:1 field"},
{(const void*)f9122, "roadage.js:72 put6"},
{(const void*)w9177, "roadage.js:141 function"},
{(const void*)w9193, "roadage.js:157 function"},
{(const void*)w9211, "cloudpaint.js:77 bank2"},
{(const void*)w9240, "cloudpaint.js:163 function"},
{(const void*)w9321, "weather.js:134 step"},
{(const void*)w9356, "wild.js:54 broken"},
{(const void*)w9529, "shopthings.js:85 clutch"},
{(const void*)w9609, "shopwrecks.js:67 function"},
{(const void*)w9818, "alpssights.js:24 function"},
{(const void*)w10199, "nevadaview.js:265 longhorns"},
{(const void*)w10220, "nevadaview.js:281 cross"},
{(const void*)w10242, "nevadaview.js:338 function"},
{(const void*)w10376, "lap.js:18 floorOf"},
{(const void*)w10441, "nevadasights.js:77 framing"},
{(const void*)w10531, "nevadalittles.js:12 one4"},
{(const void*)w10534, "nevadalittles.js:16 doer"},
{(const void*)w10535, "nevadalittles.js:18 creek"},
{(const void*)w10584, "nevadalittles.js:83 conjurer"},
{(const void*)w10585, "nevadalittles.js:84 mapreaders"},
{(const void*)w10644, "nevadalittles.js:151 blast"},
{(const void*)w10701, "nevadacity.js:51 function"},
{(const void*)w10761, "africaplants.js:3 many2"},
{(const void*)f10780, "africaplants.js:20 h4"},
{(const void*)w10847, "africalittles.js:27 van"},
{(const void*)w10869, "africalittles.js:43 guineas"},
{(const void*)w10989, "africaview.js:51 mokoro"},
{(const void*)w11007, "africaview.js:65 function"},
{(const void*)f11009, "africaview.js:66 dome3"},
{(const void*)w11019, "africaview.js:76 sandtown"},
{(const void*)f11046, "stalls.js:16 lift6"},
{(const void*)w11109, "africamarket.js:35 function"},
{(const void*)w11118, "africamarket.js:43 lanterns"},
{(const void*)w11127, "africamarket.js:56 kinds"},
{(const void*)w11203, "asiaview.js:201 street2"},
{(const void*)w11342, "asiaplaces.js:166 islandferry"},
{(const void*)w11469, "africaplaces.js:144 viewstalls"},
{(const void*)f11507, "africaplaces.js:184 folk3"},
{(const void*)w11584, "africa.js:75 species"},
{(const void*)w11597, "africa.js:125 species"},
{(const void*)w11607, "africa.js:161 species"},
{(const void*)w11823, "floridaview.js:195 citrustower"},
{(const void*)w11933, "floridaplaces.js:9 day13"},
{(const void*)w12042, "floridaplaces.js:224 function"},
{(const void*)w12206, "florida.js:155 function"},
{(const void*)w12355, "moontown.js:72 lamp5"},
{(const void*)w12396, "moontown.js:134 function"},
{(const void*)w12477, "moonsky.js:61 start"},
{(const void*)w12485, "moonlockview.js:12 spanIn"},
{(const void*)w12593, "moonrest.js:48 function"},
{(const void*)w12657, "dreamview.js:161 suitrack"},
{(const void*)w12719, "japankit.js:51 function"},
{(const void*)w12775, "japantokyo.js:10 lookAt2"},
{(const void*)w12818, "japantokyo.js:190 function"},
{(const void*)w13065, "japanlittles.js:146 snowpoles"},
{(const void*)w13070, "japanlittles.js:152 trafficlight"},
{(const void*)w13197, "stamps.js:55 function"},
{(const void*)w13300, "sites.js:29 disc"},
{(const void*)w13371, "sites.js:131 rail"},
{(const void*)w13552, "moon.js:51 function"},
{(const void*)w13571, "moon.js:74 function"},
{(const void*)w13653, "moon.js:138 ground"},
{(const void*)f13730, "moon.js:167 at14"}, {(const void*)w13730, "moon.js:167 at14"},
{(const void*)w13751, "moon.js:190 function"},
{(const void*)f13760, "moon.js:207 X"},
{(const void*)w13768, "moon.js:221 function"},
{(const void*)w13798, "form3.js:9 function"},
{(const void*)w13803, "form3.js:11 leafy_"},
{(const void*)w13820, "form3.js:97 data"},
{(const void*)w13828, "form3.js:163 apartX"},
{(const void*)w13841, "meet.js:1 BACK"},
{(const void*)w13865, "lineup.js:7 beams2"},
{(const void*)w13869, "lineup.js:28 go"},
{(const void*)w13874, "lineup.js:35 function"},
{(const void*)w13895, "storypeople.js:5 dim8"},
{(const void*)w13911, "meet.js:76 function"},
{(const void*)w13995, "scene.js:100 function"},
{(const void*)w14125, "scene.js:197 function"},
{(const void*)w14277, "pen.js:30 function"},
{(const void*)w14387, "traffic.js:174 nose"},
{(const void*)w14472, "traffic.js:308 back"},
{(const void*)w14478, "traffic.js:316 function"},
{(const void*)w14553, "traffic.js:467 back"},
{(const void*)w14604, "traffic.js:548 rear"},
{(const void*)w14732, "eight.js:270 bonnet"},
{(const void*)w14766, "eight.js:629 bonnet"},
{(const void*)w14767, "eight.js:630 dash"},
{(const void*)w14835, "young.js:295 front"},
{(const void*)w14968, "icons.js:9 shell3"},
{(const void*)w14987, "icons.js:103 dash"},
{(const void*)w14999, "icons.js:293 bonnet"},
{(const void*)w15009, "icons.js:370 draw"},
{(const void*)w15029, "icons.js:597 function"},
{(const void*)w15040, "tells.js:5 cell"},
{(const void*)w15107, "cars2.js:61 dash"},
{(const void*)w15346, "mirror.js:8 lean3"},
{(const void*)w15354, "mirror.js:19 car"},
{(const void*)w15382, "ride.js:1 Ride"},
{(const void*)w15483, "sunmap.js:23 function"},
{(const void*)w15557, "view.js:5 sc0"},
{(const void*)w15629, "view.js:107 function"},
{(const void*)w15680, "room.js:39 function"},
{(const void*)w15814, "cab.js:28 function"},
{(const void*)w15909, "scene.js:137 bow"},
{(const void*)w15940, "scene.js:252 stroll"},
{(const void*)w16104, "crash.js:109 smoke"},
{(const void*)w16248, "garage.js:18 constructor"},
{(const void*)w16320, "crowd.js:56 smile"},
{(const void*)w16431, "surroundlife.js:19 function"},
{(const void*)w16435, "surroundlife.js:23 function"},
{(const void*)w16443, "surroundlife.js:31 function"},
{(const void*)w16458, "surroundlife.js:47 function"},
{(const void*)w16462, "surroundlife.js:51 function"},
{(const void*)w16546, "surroundlife.js:140 function"},
{(const void*)w16647, "surround.js:36 function"},
{(const void*)w16672, "surround.js:61 function"},
{(const void*)w16678, "surround.js:67 function"},
{(const void*)w16791, "surround.js:176 constructor"},
{(const void*)w16799, "surround.js:186 year"},
{(const void*)w16837, "surround.js:246 dogs"},
{(const void*)w16905, "station.js:99 function"},
{(const void*)w17054, "announcer.js:70 function"},
{(const void*)w17124, "stage.js:21 constructor"},
{(const void*)w17128, "stage.js:25 event"},
{(const void*)w17262, "venue.js:120 place"},
{(const void*)w17288, "venue.js:155 skin"},
{(const void*)w17350, "roadaid.js:64 step"},
{(const void*)w17378, "tour.js:42 open"},
{(const void*)w17518, "pad.js:43 function"},
{(const void*)w17582, "story.js:79 ask"},
{(const void*)w17653, "story.js:212 none"},
{(const void*)w17716, "story.js:312 tease"},
{(const void*)w17808, "story.js:479 function"},
{(const void*)w17835, "story.js:516 function"},
{(const void*)w17972, "career.js:320 function"},
{(const void*)w17975, "career.js:342 thirst"},
{(const void*)w18082, "career.js:501 function"},
{(const void*)w18084, "career.js:501 b"},
{(const void*)w18153, "career.js:586 drove"},
{(const void*)w18182, "career.js:622 enter"},
{(const void*)w18250, "career.js:883 southern"},
{(const void*)w18317, "career.js:1000 function"},
{(const void*)w18377, "career.js:1029 function"},
{(const void*)w18410, "career.js:1048 function"},
{(const void*)w18601, "shopmarta.js:45 function"},
{(const void*)w18643, "shopollie.js:1 kettle"},
{(const void*)w18810, "shopollie.js:186 at"},
{(const void*)w18956, "shophome.js:89 function"},
{(const void*)w18981, "shophome.js:100 function"},
{(const void*)w19015, "shophome.js:136 function"},
{(const void*)w19028, "shophome.js:140 function"},
{(const void*)w19279, "shoplife.js:36 function"},
{(const void*)w19380, "shopsound.js:23 duck"},
{(const void*)w19415, "shop.js:9 HOST"},
{(const void*)w19458, "shop.js:57 function"},
{(const void*)w19549, "shopview.js:33 job"},
{(const void*)w19568, "shopview.js:53 frame"},
{(const void*)w19593, "shopdeal.js:50 function"},
{(const void*)w19620, "shopdeal.js:106 buy"},
{(const void*)w19765, "firstplaces.js:134 truck2"},
{(const void*)w19767, "firstplaces.js:142 box"},
{(const void*)w19889, "firstevening.js:181 function"},
{(const void*)w20062, "weekcard.js:88 live"},
{(const void*)w20106, "weekcard.js:119 function"},
{(const void*)w20128, "weekcard.js:132 before"},
{(const void*)w20151, "weekcard.js:147 function"},
{(const void*)w20157, "weekcard.js:150 function"},
{(const void*)w20158, "weekcard.js:150 function"},
{(const void*)w20171, "weekcard.js:160 function"},
{(const void*)w20236, "weekcard.js:209 X"},
{(const void*)w20287, "storyart.js:57 live"},
{(const void*)w20481, "storyart.js:168 function"},
{(const void*)w20692, "storyview.js:45 line"},
{(const void*)w20837, "careerview.js:198 function"},
{(const void*)w21023, "main.js:261 stands4"},
{(const void*)w21177, "main.js:381 function"},
{(const void*)w21229, "main.js:422 function"},
{(const void*)w21274, "main.js:474 tel"},
{(const void*)w21351, "main.js:503 function"},
{(const void*)w21377, "main.js:654 state"},
{(const void*)w21395, "makerwork.js:5 onmessage"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
