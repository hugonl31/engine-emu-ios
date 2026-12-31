#include "game.hpp"
// function 10767
Value w153(const Call& c) { (void)c;   const Value c2_8348 = c.fn->held_()[0]; const Value r_8497 = c.fn->held_()[1]; const Value css12_8349 = c.fn->held_()[2]; const Value q2_8498 = c.fn->held_()[3];  Value g_8507 = c[0]; Value e_8508 = c[1]; 
(void)({ const Value t1471 = c2_8348; invoke(t1471, NM(174), SITE(960), nullptr, uint32_t(0)); });
{ double k_8509 = 0.0;
for (; ({ double t1473 = k_8509; less(Value(t1473), lengthOf(g_8507, SITE(961)), 0); }); (void)(k_8509 = (k_8509 + 2.0))) {
(void)({ const Value t1474 = c2_8348; ({ const Value t1475[] = {element(g_8507, k_8509), element(g_8507, (k_8509 + 1.0)), r_8497, r_8497}; invoke(t1474, NM(229), SITE(962), t1475, uint32_t(4)); }); });
} }
(void)({ const Value t1477 = ({ const Value t1476[] = {q2_8498, Value((num(e_8508) / 20.0))}; call(css12_8349, undefined, t1476, uint32_t(2)); }); set(c2_8348, NM(25), t1477, SITE(963)); t1477; });
(void)({ const Value t1478 = c2_8348; invoke(t1478, NM(176), SITE(964), nullptr, uint32_t(0)); });
return undefined;
}
// r 12954
Value f229(double n4_9240, double i_9231) { Globals& G = *now_; 
return ({ const Value t2928[] = {Value(i_9231), Value(n4_9240), Value(71.0)}; call(G.hash_228, undefined, t2928, uint32_t(3)); });
}
// chalet 14035
Value f239(Value K_9302, Value x_9303, Value y_9304, Value m3_9305, Value o_9306) { Globals& G = *now_; 
const Value t3118 = K_9302; needObject(t3118); Value c2_9307 = get(t3118, NM(154), SITE(2023)); Value css12_9308 = get(t3118, NM(248), SITE(2024)); Value mixc17_9309 = get(t3118, NM(249), SITE(2025)); Value L3_9310 = get(t3118, NM(186), SITE(2026)); Value mat5_9312 = ({ const Value t3120 = get(o_9306, NM(255), SITE(2027)); truthy(t3120) ? t3120 : ({ const Value t3119[] = {K_9302}; call(G.near2_644, undefined, t3119, uint32_t(1)); }); }); Value w_9313 = ({ const Value t3121 = get(o_9306, NM(4), SITE(2028)); truthy(t3121) ? t3121 : Value(10.0); }); Value fl_9314 = ({ const Value t3122 = get(o_9306, NM(279), SITE(2029)); truthy(t3122) ? t3122 : Value(1.0); }); Value front6_9315 = ({ const Value t3123 = get(o_9306, NM(376), SITE(2030)); !t3123.none() ? t3123 : Value(less(f240(1.0, o_9306), Value(0.6), 0)); }); bool all6_9316 = less(m3_9305, Value(3.2), 1); Value wood4_9317 = ({ Value t3124 = G.WOOD_640; element(t3124, double(i32((num(f240(2.0, o_9306)) * 4.0)) | i32(0.0))); }); Value plaster_9318 = ({ Value t3125 = G.PLASTER2_641; element(t3125, double(i32((num(f240(3.0, o_9306)) * 4.0)) | i32(0.0))); }); double H1_9319 = ((!truthy(get(o_9306, NM(377), SITE(2031))) && less(f240(4.0, o_9306), Value(0.2), 0)) ? 0.7 : 2.7); double H6_9320 = (H1_9319 + (num(fl_9314) * 2.55)); double ov3_9321 = (truthy(front6_9315) ? 1.15 : 0.9); double rise_9322 = (truthy(front6_9315) ? (num(w_9313) * (0.21 + (0.04 * num(f240(5.0, o_9306))))) : (2.3 + (0.6 * num(f240(5.0, o_9306))))); Value white2_9325 = get(K_9302, NM(347), SITE(2032)); Value ink_9326 = ({ const Value t3126 = get(o_9306, NM(254), SITE(2033)); truthy(t3126) ? t3126 : get(K_9302, NM(254), SITE(2034)); });
(void)({ const Value t3127 = ink_9326; set(c2_9307, NM(173), t3127, SITE(2035)); t3127; });
(void)({ const double t3128 = (less(m3_9305, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9307, NM(177), Value(t3128), SITE(2036)); t3128; });
(void)({ const Value t3129 = TX(86); set(c2_9307, NM(171), t3129, SITE(2037)); t3129; });
(void)({ Value t3131 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_9319)}), listed({w_9313, Value(H1_9319)}), listed({w_9313, Value((-0.3))})}); f243(t3131, ({ const Value t3130[] = {plaster_9318}; call(mat5_9312, undefined, t3130, uint32_t(1)); }), undefined, c2_9307, x_9303, m3_9305, y_9304); });
if (truthy(front6_9315)) {
(void)({ Value t3133 = listed({listed({Value(0.0), Value(H1_9319)}), listed({Value(0.0), Value(H6_9320)}), listed({Value((num(w_9313) / 2.0)), Value((H6_9320 + (rise_9322 * 1.02)))}), listed({w_9313, Value(H6_9320)}), listed({w_9313, Value(H1_9319)})}); f243(t3133, ({ const Value t3132[] = {wood4_9317}; call(mat5_9312, undefined, t3132, uint32_t(1)); }), undefined, c2_9307, x_9303, m3_9305, y_9304); });
} else {
(void)({ Value t3135 = listed({listed({Value(0.0), Value(H1_9319)}), listed({Value(0.0), Value(H6_9320)}), listed({w_9313, Value(H6_9320)}), listed({w_9313, Value(H1_9319)})}); f243(t3135, ({ const Value t3134[] = {wood4_9317}; call(mat5_9312, undefined, t3134, uint32_t(1)); }), undefined, c2_9307, x_9303, m3_9305, y_9304); });
}
if (all6_9316) {
{
(void)({ const Value t3140 = ({ const Value t3136[] = {({ const Value t3137[] = {({ const Value t3138 = L3_9310; ({ const Value t3139[] = {wood4_9317}; invoke(t3138, NM(282), SITE(2038), t3139, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc17_9309, undefined, t3137, uint32_t(3)); }), Value(0.5)}; call(css12_9308, undefined, t3136, uint32_t(2)); }); set(c2_9307, NM(173), t3140, SITE(2039)); t3140; });
(void)({ const double t3141 = 0.6; set(c2_9307, NM(177), Value(t3141), SITE(2040)); t3141; });
(void)({ const Value t3142 = c2_9307; invoke(t3142, NM(174), SITE(2041), nullptr, uint32_t(0)); });
{ double b_9346 = (H1_9319 + 0.42);
for (; (b_9346 < H6_9320); (void)(b_9346 = (b_9346 + 0.42))) {
{
(void)({ const Value t3144 = c2_9307; ({ const Value t3145[] = {f241(Value(0.0), x_9303, m3_9305), Value(f242(Value(b_9346), y_9304, m3_9305))}; invoke(t3144, NM(181), SITE(2042), t3145, uint32_t(2)); }); });
(void)({ const Value t3146 = c2_9307; ({ const Value t3147[] = {f241(w_9313, x_9303, m3_9305), Value(f242(Value(b_9346), y_9304, m3_9305))}; invoke(t3146, NM(180), SITE(2043), t3147, uint32_t(2)); }); });
}
} }
(void)({ const Value t3148 = c2_9307; invoke(t3148, NM(178), SITE(2044), nullptr, uint32_t(0)); });
(void)({ const Value t3149 = ink_9326; set(c2_9307, NM(173), t3149, SITE(2045)); t3149; });
}
}
double nw_9328 = Jmax(1.0, Jround((num(w_9313) / 2.5))); Value pane9_9329 = ({ const Value t3150[] = {({ const Value t3151 = L3_9310; ({ const Value t3152[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t3151, NM(282), SITE(2046), t3152, uint32_t(1)); }); }), get(L3_9310, NM(78), SITE(2047)), Value(0.3)}; call(mixc17_9309, undefined, t3150, uint32_t(3)); }); Value shut3_9330 = ({ const Value t3153[] = {(less(f240(6.0, o_9306), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_9312, undefined, t3153, uint32_t(1)); }); Value hung3_9331 = Value(array());
if (less(m3_9305, Value(0.9), 1)) {
{ double f3_9347 = 0.0;
for (; less(Value(f3_9347), fl_9314, 2); (f3_9347 = (f3_9347 + 1.0))) {
{
double b_9348 = (truthy(f3_9347) ? ((H1_9319 + ((f3_9347 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_9347) && (H1_9319 < 2.0))) {
continue;
}
{ double e_9349 = 0.0;
for (; (e_9349 < nw_9328); (e_9349 = (e_9349 + 1.0))) {
{
double a2_9350 = (((num(w_9313) * (e_9349 + 0.5)) / nw_9328) - 0.45); Value on13_9351 = ({ const Value t3156 = L3_9310; ({ const Value t3157[] = {({ const Value t3158[] = {get(o_9306, NM(131), SITE(2048)), Value((20.0 + f3_9347)), Value(e_9349)}; call(G.hash_228, undefined, t3158, uint32_t(3)); }), ({ const Value t3159[] = {get(o_9306, NM(131), SITE(2049)), Value((30.0 + f3_9347)), Value(e_9349)}; call(G.hash_228, undefined, t3159, uint32_t(3)); })}; invoke(t3156, NM(284), SITE(2050), t3157, uint32_t(2)); }); });
if ((((f3_9347 == ((H1_9319 < 2.0) ? 1.0 : 0.0)) && (e_9349 == double(i32(nw_9328) >> (u32(1.0) & 31)))) && all6_9316)) {
{
double b1_9352 = ((H1_9319 < 2.0) ? H1_9319 : 0.0);
if (truthy(b1_9352)) {
{
(void)({ const Value t3161 = ({ const Value t3160[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_9312, undefined, t3160, uint32_t(1)); }); set(c2_9307, NM(25), t3161, SITE(2051)); t3161; });
(void)({ const Value t3162 = c2_9307; ({ const Value t3163[] = {f241(Value((a2_9350 - 0.3)), x_9303, m3_9305), Value(f242(Value(0.35), y_9304, m3_9305)), Value((1.55 * num(m3_9305))), Value((0.35 * num(m3_9305)))}; invoke(t3162, NM(44), SITE(2052), t3163, uint32_t(4)); }); });
(void)({ const Value t3164 = c2_9307; ({ const Value t3165[] = {f241(Value((a2_9350 - 0.1)), x_9303, m3_9305), Value(f242(Value(b1_9352), y_9304, m3_9305)), Value((1.15 * num(m3_9305))), Value(((b1_9352 - 0.3) * num(m3_9305)))}; invoke(t3164, NM(44), SITE(2053), t3165, uint32_t(4)); }); });
}
}
(void)({ const Value t3167 = ({ const Value t3166[] = {((H1_9319 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_9312, undefined, t3166, uint32_t(1)); }); set(c2_9307, NM(25), t3167, SITE(2054)); t3167; });
(void)({ const Value t3168 = c2_9307; ({ const Value t3169[] = {f241(Value(a2_9350), x_9303, m3_9305), Value(f242(Value((b1_9352 + 2.0)), y_9304, m3_9305)), Value((0.95 * num(m3_9305))), Value((2.0 * num(m3_9305)))}; invoke(t3168, NM(44), SITE(2055), t3169, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t3172 = ({ const Value t3170[] = {({ const Value t3171[] = {pane9_9329, G.WARM7_639, Value((0.92 * num(on13_9351)))}; call(mixc17_9309, undefined, t3171, uint32_t(3)); })}; call(css12_9308, undefined, t3170, uint32_t(1)); }); set(c2_9307, NM(25), t3172, SITE(2056)); t3172; });
(void)({ const Value t3173 = c2_9307; ({ const Value t3174[] = {f241(Value(a2_9350), x_9303, m3_9305), Value(f242(Value((b_9348 + 1.05)), y_9304, m3_9305)), Value(Jmax(1.0, (0.9 * num(m3_9305)))), Value(Jmax(1.1, (1.05 * num(m3_9305))))}; invoke(t3173, NM(44), SITE(2057), t3174, uint32_t(4)); }); });
if (all6_9316) {
(void)({ const Value t3175 = hung3_9331; ({ const Value t3176[] = {f241(Value(a2_9350), x_9303, m3_9305), Value(f242(Value((b_9348 + 1.05)), y_9304, m3_9305))}; invoke(t3175, NM(2), SITE(2058), t3176, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_9331, SITE(2059)))) {
{
(void)({ const Value t3177 = c2_9307; invoke(t3177, NM(174), SITE(2060), nullptr, uint32_t(0)); });
{ double e_9353 = 0.0;
for (; ({ double t3179 = e_9353; less(Value(t3179), lengthOf(hung3_9331, SITE(2061)), 0); }); (void)(e_9353 = (e_9353 + 2.0))) {
{
(void)({ const Value t3180 = c2_9307; ({ const Value t3181[] = {Value(({ Value t3182 = element(hung3_9331, e_9353); (num(t3182) - (0.42 * num(m3_9305))); })), element(hung3_9331, (e_9353 + 1.0)), Value((0.36 * num(m3_9305))), Value((1.05 * num(m3_9305)))}; invoke(t3180, NM(229), SITE(2062), t3181, uint32_t(4)); }); });
(void)({ const Value t3183 = c2_9307; ({ const Value t3184[] = {({ Value t3185 = element(hung3_9331, e_9353); add(t3185, Value((0.96 * num(m3_9305)))); }), element(hung3_9331, (e_9353 + 1.0)), Value((0.36 * num(m3_9305))), Value((1.05 * num(m3_9305)))}; invoke(t3183, NM(229), SITE(2063), t3184, uint32_t(4)); }); });
}
} }
(void)({ const Value t3186 = shut3_9330; set(c2_9307, NM(25), t3186, SITE(2064)); t3186; });
(void)({ const Value t3187 = c2_9307; invoke(t3187, NM(176), SITE(2065), nullptr, uint32_t(0)); });
(void)({ const Value t3188 = c2_9307; invoke(t3188, NM(174), SITE(2066), nullptr, uint32_t(0)); });
{ double e_9354 = 0.0;
for (; ({ double t3190 = e_9354; less(Value(t3190), lengthOf(hung3_9331, SITE(2067)), 0); }); (void)(e_9354 = (e_9354 + 2.0))) {
(void)({ const Value t3191 = c2_9307; ({ const Value t3192[] = {element(hung3_9331, e_9354), element(hung3_9331, (e_9354 + 1.0)), Value((0.9 * num(m3_9305))), Value((1.05 * num(m3_9305)))}; invoke(t3191, NM(229), SITE(2068), t3192, uint32_t(4)); }); });
} }
(void)({ const double t3193 = 0.7; set(c2_9307, NM(177), Value(t3193), SITE(2069)); t3193; });
(void)({ const Value t3194 = c2_9307; invoke(t3194, NM(178), SITE(2070), nullptr, uint32_t(0)); });
}
}
if ((all6_9316 || less(m3_9305, Value(1.6), 1))) {
{
{ double f3_9355 = ((H1_9319 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_9355), fl_9314, 2); (f3_9355 = (f3_9355 + 1.0))) {
if (({ Value t3197 = ({ const Value t3196[] = {get(o_9306, NM(131), SITE(2071)), Value(40.0), Value(f3_9355)}; call(G.hash_228, undefined, t3196, uint32_t(3)); }); less(t3197, Value((truthy(front6_9315) ? 0.9 : 0.5)), 0); })) {
{
double b_9356 = ((H1_9319 + ((f3_9355 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t3199 = ({ const Value t3198[] = {listed({Value((num(element(wood4_9317, 0.0)) * 0.8)), Value((num(element(wood4_9317, 1.0)) * 0.78)), Value((num(element(wood4_9317, 2.0)) * 0.76))})}; call(mat5_9312, undefined, t3198, uint32_t(1)); }); set(c2_9307, NM(25), t3199, SITE(2072)); t3199; });
(void)({ const Value t3200 = c2_9307; ({ const Value t3201[] = {f241(Value((-0.35)), x_9303, m3_9305), Value(f242(Value((b_9356 + 0.82)), y_9304, m3_9305)), Value((num(add(w_9313, Value(0.7))) * num(m3_9305))), Value((0.82 * num(m3_9305)))}; invoke(t3200, NM(44), SITE(2073), t3201, uint32_t(4)); }); });
if (all6_9316) {
{
(void)({ const double t3202 = 0.8; set(c2_9307, NM(177), Value(t3202), SITE(2074)); t3202; });
(void)({ const Value t3203 = c2_9307; ({ const Value t3204[] = {f241(Value((-0.35)), x_9303, m3_9305), Value(f242(Value((b_9356 + 0.82)), y_9304, m3_9305)), Value((num(add(w_9313, Value(0.7))) * num(m3_9305))), Value((0.82 * num(m3_9305)))}; invoke(t3203, NM(378), SITE(2075), t3204, uint32_t(4)); }); });
}
}
if ((less(white2_9325, Value(0.3), 0) && less(get(L3_9310, NM(278), SITE(2076)), Value(0.1), 1))) {
{
double s2_9357 = 0.34;
(void)({ const Value t3207 = ({ const Value t3205[] = {({ Value t3206 = G.FLOWER_643; element(t3206, double(i32((num(f240(7.0, o_9306)) * 3.0)) | i32(0.0))); })}; call(mat5_9312, undefined, t3205, uint32_t(1)); }); set(c2_9307, NM(25), t3207, SITE(2077)); t3207; });
(void)({ const Value t3208 = c2_9307; invoke(t3208, NM(174), SITE(2078), nullptr, uint32_t(0)); });
{ double a2_9358 = (-0.2);
for (; ({ double t3210 = a2_9358; less(Value(t3210), add(w_9313, Value(0.2)), 0); }); (void)(a2_9358 = (a2_9358 + s2_9357))) {
if (less(({ const Value t3211[] = {get(o_9306, NM(131), SITE(2079)), Value(double(i32((a2_9358 * 10.0)) | i32(0.0))), Value(f3_9355)}; call(G.hash_228, undefined, t3211, uint32_t(3)); }), Value(0.8), 0)) {
{
double R4_9359 = Jmax(0.6, (0.16 * num(m3_9305)));
(void)({ const Value t3212 = c2_9307; ({ const Value t3213[] = {add(f241(Value(a2_9358), x_9303, m3_9305), Value(R4_9359)), Value(f242(Value((b_9356 + 0.92)), y_9304, m3_9305))}; invoke(t3212, NM(181), SITE(2080), t3213, uint32_t(2)); }); });
(void)({ const Value t3214 = c2_9307; ({ const Value t3215[] = {f241(Value(a2_9358), x_9303, m3_9305), Value(f242(Value(((b_9356 + 0.92) + (0.1 * num(({ const Value t3216[] = {Value(double(i32((a2_9358 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_228, undefined, t3216, uint32_t(2)); }))))), y_9304, m3_9305)), Value(R4_9359), Value(0.0), Value(G.TAU11_637)}; invoke(t3214, NM(190), SITE(2081), t3215, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t3217 = c2_9307; invoke(t3217, NM(176), SITE(2082), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t3218 = (less(m3_9305, Value(3.0), 1) ? 1.0 : 0.7); set(c2_9307, NM(177), Value(t3218), SITE(2083)); t3218; });
Value roof5_9332 = ({ const Value t3220 = ({ const Value t3219 = get(mat5_9312, NM(277), SITE(2084)); truthy(t3219) ? t3219 : mat5_9312; }); ({ const Value t3221[] = {({ Value t3222 = G.ROOFS_642; element(t3222, double(i32((num(f240(8.0, o_9306)) * 4.0)) | i32(0.0))); })}; call(t3220, undefined, t3221, uint32_t(1)); }); }); double th2_9333 = 0.34; double k_9334 = (rise_9322 / (num(w_9313) / 2.0));
if (truthy(front6_9315)) {
{
(void)f243(listed({listed({Value((-ov3_9321)), Value((H6_9320 - (ov3_9321 * k_9334)))}), listed({Value((num(w_9313) / 2.0)), Value((H6_9320 + rise_9322))}), listed({add(w_9313, Value(ov3_9321)), Value((H6_9320 - (ov3_9321 * k_9334)))}), listed({add(w_9313, Value(ov3_9321)), Value(((H6_9320 - (ov3_9321 * k_9334)) + th2_9333))}), listed({Value((num(w_9313) / 2.0)), Value(((H6_9320 + rise_9322) + (th2_9333 * 1.2)))}), listed({Value((-ov3_9321)), Value(((H6_9320 - (ov3_9321 * k_9334)) + th2_9333))})}), roof5_9332, undefined, c2_9307, x_9303, m3_9305, y_9304);
if (less(white2_9325, Value(0.25), 1)) {
{
double s2_9360 = (0.62 * num(white2_9325));
(void)({ Value t3226 = listed({listed({Value(((-ov3_9321) - 0.1)), Value(((H6_9320 - (ov3_9321 * k_9334)) + th2_9333))}), listed({Value((num(w_9313) / 2.0)), Value(((H6_9320 + rise_9322) + (th2_9333 * 1.2)))}), listed({add(add(w_9313, Value(ov3_9321)), Value(0.1)), Value(((H6_9320 - (ov3_9321 * k_9334)) + th2_9333))}), listed({add(add(w_9313, Value(ov3_9321)), Value(0.05)), Value((((H6_9320 - (ov3_9321 * k_9334)) + th2_9333) + (s2_9360 * 0.8)))}), listed({Value(((num(w_9313) / 2.0) + 0.5)), Value((((H6_9320 + rise_9322) + th2_9333) + s2_9360))}), listed({Value(((num(w_9313) / 2.0) - 0.5)), Value((((H6_9320 + rise_9322) + th2_9333) + s2_9360))}), listed({Value(((-ov3_9321) - 0.05)), Value((((H6_9320 - (ov3_9321 * k_9334)) + th2_9333) + (s2_9360 * 0.8)))})}); Value t3227 = ({ const Value t3223[] = {({ const Value t3224[] = {get(L3_9310, NM(78), SITE(2085)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3225 = (0.16 + (0.16 * num(get(L3_9310, NM(340), SITE(2086))))); (t3225 + (0.7 * num(get(L3_9310, NM(278), SITE(2087))))); }))}; call(mixc17_9309, undefined, t3224, uint32_t(3)); })}; call(css12_9308, undefined, t3223, uint32_t(1)); }); f243(t3226, t3227, Value(less(m3_9305, Value(2.0), 1)), c2_9307, x_9303, m3_9305, y_9304); });
}
}
}
} else {
{
(void)f243(listed({listed({Value((-ov3_9321)), Value((H6_9320 - 0.25))}), listed({Value(((-ov3_9321) + 0.5)), Value((H6_9320 + rise_9322))}), listed({Value((num(add(w_9313, Value(ov3_9321))) - 0.5)), Value((H6_9320 + rise_9322))}), listed({add(w_9313, Value(ov3_9321)), Value((H6_9320 - 0.25))})}), roof5_9332, undefined, c2_9307, x_9303, m3_9305, y_9304);
if ((all6_9316 && less(white2_9325, Value(0.4), 0))) {
{
(void)({ const Value t3228 = c2_9307; invoke(t3228, NM(174), SITE(2088), nullptr, uint32_t(0)); });
{ double e_9361 = 1.0;
for (; (e_9361 < 5.0); (e_9361 = (e_9361 + 1.0))) {
{
double b_9362 = ((H6_9320 - 0.25) + (((rise_9322 + 0.25) * e_9361) / 5.0));
(void)({ const Value t3230 = c2_9307; ({ const Value t3231[] = {f241(Value(((-ov3_9321) + ((0.5 * e_9361) / 5.0))), x_9303, m3_9305), Value(f242(Value(b_9362), y_9304, m3_9305))}; invoke(t3230, NM(181), SITE(2089), t3231, uint32_t(2)); }); });
(void)({ const Value t3232 = c2_9307; ({ const Value t3233[] = {f241(Value(({ Value t3234 = add(w_9313, Value(ov3_9321)); (num(t3234) - ((0.5 * e_9361) / 5.0)); })), x_9303, m3_9305), Value(f242(Value(b_9362), y_9304, m3_9305))}; invoke(t3232, NM(180), SITE(2090), t3233, uint32_t(2)); }); });
}
} }
(void)({ const Value t3235 = c2_9307; const Value t3237 = get(t3235, NM(45), SITE(2091)); const double t3238 = (num(t3237) * 0.4); set(t3235, NM(45), Value(t3238), SITE(2092)); t3238; });
(void)({ const double t3239 = 0.6; set(c2_9307, NM(177), Value(t3239), SITE(2093)); t3239; });
(void)({ const Value t3240 = c2_9307; invoke(t3240, NM(178), SITE(2094), nullptr, uint32_t(0)); });
(void)({ const Value t3241 = c2_9307; const Value t3243 = get(t3241, NM(45), SITE(2095)); const double t3244 = (num(t3243) / 0.4); set(t3241, NM(45), Value(t3244), SITE(2096)); t3244; });
(void)({ const double t3245 = 1.0; set(c2_9307, NM(177), Value(t3245), SITE(2097)); t3245; });
}
}
if (less(white2_9325, Value(0.25), 1)) {
(void)({ Value t3249 = listed({listed({Value((-ov3_9321)), Value((H6_9320 - 0.1))}), listed({Value(((-ov3_9321) + 0.45)), Value((H6_9320 + rise_9322))}), listed({Value(((-ov3_9321) + 0.8)), Value(((H6_9320 + rise_9322) + (0.5 * num(white2_9325))))}), listed({Value((num(add(w_9313, Value(ov3_9321))) - 0.8)), Value(((H6_9320 + rise_9322) + (0.5 * num(white2_9325))))}), listed({Value((num(add(w_9313, Value(ov3_9321))) - 0.45)), Value((H6_9320 + rise_9322))}), listed({add(w_9313, Value(ov3_9321)), Value((H6_9320 - 0.1))}), listed({Value((num(w_9313) * 0.72)), Value((H6_9320 + 0.25))}), listed({Value((num(w_9313) * 0.4)), Value((H6_9320 - 0.05))})}); Value t3250 = ({ const Value t3246[] = {({ const Value t3247[] = {get(L3_9310, NM(78), SITE(2098)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t3248 = (0.16 + (0.16 * num(get(L3_9310, NM(340), SITE(2099))))); (t3248 + (0.7 * num(get(L3_9310, NM(278), SITE(2100))))); }))}; call(mixc17_9309, undefined, t3247, uint32_t(3)); })}; call(css12_9308, undefined, t3246, uint32_t(1)); }); f243(t3249, t3250, Value(less(m3_9305, Value(2.0), 1)), c2_9307, x_9303, m3_9305, y_9304); });
}
}
}
double cx_9335 = (num(w_9313) * (0.62 + (0.2 * num(f240(9.0, o_9306))))); double cb_9336 = (truthy(front6_9315) ? (H6_9320 + (rise_9322 * (1.0 - ({ double t3251 = std::fabs((cx_9335 - (num(w_9313) / 2.0))); (t3251 / (num(w_9313) / 2.0)); })))) : (H6_9320 + (rise_9322 * 0.7)));
if (less(m3_9305, Value(1.2), 1)) {
{
(void)({ const Value t3253 = ({ const Value t3252[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_9312, undefined, t3252, uint32_t(1)); }); set(c2_9307, NM(25), t3253, SITE(2101)); t3253; });
(void)({ const Value t3254 = c2_9307; invoke(t3254, NM(174), SITE(2102), nullptr, uint32_t(0)); });
(void)({ const Value t3255 = c2_9307; ({ const Value t3256[] = {f241(Value(cx_9335), x_9303, m3_9305), Value(f242(Value((cb_9336 + 1.5)), y_9304, m3_9305)), Value((0.7 * num(m3_9305))), Value((1.6 * num(m3_9305)))}; invoke(t3255, NM(229), SITE(2103), t3256, uint32_t(4)); }); });
(void)({ const Value t3257 = c2_9307; invoke(t3257, NM(176), SITE(2104), nullptr, uint32_t(0)); });
(void)({ const Value t3258 = c2_9307; invoke(t3258, NM(178), SITE(2105), nullptr, uint32_t(0)); });
}
}
if ((less(m3_9305, Value(1.0), 1) && ({ Value t3261 = f240(10.0, o_9306); less(t3261, Value((0.6 * ({ Value t3260 = ({ const Value t3259[] = {get(get(K_9302, NM(145), SITE(2106)), NM(129), SITE(2107)), Value(14.0), Value(6.0)}; call(G.ease_227, undefined, t3259, uint32_t(3)); }); Jmax(num(t3260), num(get(L3_9310, NM(218), SITE(2108)))); }))), 0); }))) {
(void)({ const Value t3262[] = {K_9302, f241(Value((cx_9335 + 0.35)), x_9303, m3_9305), Value(f242(Value((cb_9336 + 1.6)), y_9304, m3_9305)), m3_9305, f240(11.0, o_9306)}; call(G.smoke_648, undefined, t3262, uint32_t(5)); });
}
return undefined;
}
// hut2 17670
Value f278(Value K_9654, Value x_9655, Value y_9656, Value m3_9657, Value o_9658) { Globals& G = *now_; 
if (truthy(({ const Value t3966 = ({ const Value t3961 = get(({ Value t3959 = get(K_9654, NM(389), SITE(2519)); element(t3959, get(K_9654, NM(390), SITE(2520))); }), NM(391), SITE(2521)); truthy(t3961) ? t3961 : get(({ Value t3960 = get(K_9654, NM(389), SITE(2522)); element(t3960, get(K_9654, NM(392), SITE(2523))); }), NM(391), SITE(2524)); }); !truthy(t3966) ? t3966 : Value((({ Value t3965 = ({ const Value t3962[] = {get(get(K_9654, NM(144), SITE(2525)), NM(131), SITE(2526)), get(o_9658, NM(108), SITE(2527))}; call(G.pit_686, undefined, t3962, uint32_t(2)); }); (num(t3965) * num(({ const Value t3963 = get(K_9654, NM(144), SITE(2528)); ({ const Value t3964[] = {get(o_9658, NM(108), SITE(2529)), Value(function(w279, "", 1, {}, 2))}; invoke(t3963, NM(317), SITE(2530), t3964, uint32_t(2)); }); }))); }) > 0.02)); }))) {
return undefined;
}
const Value t3967 = K_9654; needObject(t3967); Value c2_9659 = get(t3967, NM(154), SITE(2531)); Value css12_9660 = get(t3967, NM(248), SITE(2532)); Value mixc17_9661 = get(t3967, NM(249), SITE(2533)); Value L3_9662 = get(t3967, NM(186), SITE(2534)); Value sd_9663 = get(get(K_9654, NM(144), SITE(2535)), NM(131), SITE(2536)); Value type_9665 = get(({ const Value t3968 = get(K_9654, NM(144), SITE(2537)); ({ const Value t3969[] = {get(o_9658, NM(108), SITE(2538)), Value(12.0)}; invoke(t3968, NM(53), SITE(2539), t3969, uint32_t(2)); }); }), NM(393), SITE(2540));
if ((equal(type_9665, TX(177)) && (less(({ const Value t3970 = get(K_9654, NM(78), SITE(2541)); ({ const Value t3971[] = {get(o_9658, NM(108), SITE(2542)), get(o_9658, NM(133), SITE(2543))}; invoke(t3970, NM(53), SITE(2544), t3971, uint32_t(2)); }); }), Value(2.5), 0) || (less(get(o_9658, NM(133), SITE(2545)), Value(150.0), 1) && less(({ const Value t3972 = get(K_9654, NM(78), SITE(2546)); ({ const Value t3973[] = {get(o_9658, NM(108), SITE(2547))}; invoke(t3972, NM(63), SITE(2548), t3973, uint32_t(1)); }); }), Value(0.2), 1))))) {
return undefined;
}
Value k_9666 = ({ const Value t3974 = element(G.FARM_704, type_9665); !t3974.none() ? t3974 : Value(0.0); });
if (less(f280(1.0, sd_9663, o_9658), Value(0.14), 0)) {
(void)(k_9666 = ({ Value t3975 = row({1.0, 0.0, 1.0, 0.0, 1.0, 5.0, 0.0, 0.0, 1.0, 0.0}); element(t3975, k_9666); }));
}
Value dim15_9667 = Value(function(w281, "dim15", 1, {css12_9660, mixc17_9661, K_9654, o_9658, L3_9662}, 2)); Value X_9669 = Value(function(w283, "X", 1, {x_9655, m3_9657}, 2)); Value Yb_9670 = Value(function(w284, "Yb", 1, {y_9656, m3_9657}, 2)); Value ink_9671 = ({ const Value t3976[] = {({ const Value t3977[] = {get(K_9654, NM(48), SITE(2549)), get(L3_9662, NM(289), SITE(2550)), ({ const Value t3978 = K_9654; ({ const Value t3979[] = {get(o_9658, NM(133), SITE(2551))}; invoke(t3978, NM(307), SITE(2552), t3979, uint32_t(1)); }); })}; call(mixc17_9661, undefined, t3977, uint32_t(3)); }), Value((less(get(o_9658, NM(133), SITE(2553)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_9660, undefined, t3976, uint32_t(2)); });
(void)({ const Value t3980 = ink_9671; set(c2_9659, NM(173), t3980, SITE(2554)); t3980; });
(void)({ const double t3981 = 0.7; set(c2_9659, NM(177), Value(t3981), SITE(2555)); t3981; });
Value walls2_9673 = Value(array()); double w_9676 = (9.0 + (5.0 * num(f280(2.0, sd_9663, o_9658)))); Value TI_9677 = ({ Value t3982 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(128.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(92.0), Value(70.0)})}); element(t3982, double(i32((num(f280(3.0, sd_9663, o_9658)) * 3.0)) | i32(0.0))); });
double W9_9678 = w_9676;
if (equal(k_9666, Value(0.0))) {
{
if (less(f280(4.0, sd_9663, o_9658), Value(0.5), 0)) {
(void)({ double t3984 = (W9_9678 = (w_9676 + 4.0)); Value t3985 = ({ Value t3983 = listed({listed({Value(168.0), Value(104.0), Value(82.0)}), listed({Value(206.0), Value(198.0), Value(178.0)}), listed({Value(186.0), Value(172.0), Value(148.0)})}); element(t3983, double(i32((num(f280(5.0, sd_9663, o_9658)) * 3.0)) | i32(0.0))); }); f286(0.0, t3984, 5.0, 4.6, t3985, TI_9677, (less(f280(6.0, sd_9663, o_9658), Value(0.5), 0) ? 2.4 : 0.0), walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
} else {
(void)f287(0.0, w_9676, 5.2, 4.2, listed({Value(206.0), Value(196.0), Value(172.0)}), TI_9677, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656);
}
if (truthy(get(o_9658, NM(30), SITE(2556)))) {
(void)({ double t3986 = (W9_9678 + 3.0); f286(t3986, 16.0, 4.4, 4.4, listed({Value(146.0), Value(92.0), Value(74.0)}), TI_9677, MISSING, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
}
}
} else {
if (equal(k_9666, Value(1.0))) {
{
(void)f287(0.0, w_9676, 5.6, 5.0, listed({Value(216.0), Value(206.0), Value(184.0)}), TI_9677, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656);
if (less(m3_9657, Value(0.9), 1)) {
{
(void)({ const Value t3987 = c2_9659; invoke(t3987, NM(174), SITE(2557), nullptr, uint32_t(0)); });
for (Walk t3988(listed({Value(2.8), Value(5.4)})); t3988.next();) { Value b_9701 = t3988.now();
{
(void)({ const Value t3989 = c2_9659; ({ const Value t3990[] = {f283(Value(0.0), x_9655, m3_9657), Value(f284(b_9701, y_9656, m3_9657))}; invoke(t3989, NM(181), SITE(2558), t3990, uint32_t(2)); }); });
(void)({ const Value t3991 = c2_9659; ({ const Value t3992[] = {f283(Value(w_9676), x_9655, m3_9657), Value(f284(b_9701, y_9656, m3_9657))}; invoke(t3991, NM(180), SITE(2559), t3992, uint32_t(2)); }); });
}
}
{ double e_9702 = 0.0;
for (; (e_9702 <= 4.0); (e_9702 = (e_9702 + 1.0))) {
{
(void)({ const Value t3994 = c2_9659; ({ const Value t3995[] = {f283(Value(((w_9676 * e_9702) / 4.0)), x_9655, m3_9657), Value(f284(Value(2.8), y_9656, m3_9657))}; invoke(t3994, NM(181), SITE(2560), t3995, uint32_t(2)); }); });
(void)({ const Value t3996 = c2_9659; ({ const Value t3997[] = {f283(Value(((w_9676 * e_9702) / 4.0)), x_9655, m3_9657), Value(f284(Value(5.4), y_9656, m3_9657))}; invoke(t3996, NM(180), SITE(2561), t3997, uint32_t(2)); }); });
}
} }
(void)({ const Value t3998 = f281(listed({Value(92.0), Value(62.0), Value(48.0)}), css12_9660, mixc17_9661, K_9654, o_9658, L3_9662); set(c2_9659, NM(173), t3998, SITE(2562)); t3998; });
(void)({ const double t3999 = 0.8; set(c2_9659, NM(177), Value(t3999), SITE(2563)); t3999; });
(void)({ const Value t4000 = c2_9659; invoke(t4000, NM(178), SITE(2564), nullptr, uint32_t(0)); });
(void)({ const Value t4001 = ink_9671; set(c2_9659, NM(173), t4001, SITE(2565)); t4001; });
}
}
if (truthy(get(o_9658, NM(30), SITE(2566)))) {
(void)f286((w_9676 + 2.0), 14.0, 4.6, 4.8, listed({Value(120.0), Value(86.0), Value(66.0)}), TI_9677, 1.0, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656);
}
}
} else {
if (equal(k_9666, Value(2.0))) {
{
(void)({ Value t4002 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(5.4)}), listed({Value((W9_9678 = 20.0)), Value(5.4)}), listed({Value(20.0), Value(0.0)})}); f285(t4002, f281(listed({Value(92.0), Value(68.0), Value(52.0)}), css12_9660, mixc17_9661, K_9654, o_9658, L3_9662), c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
(void)({ Value t4003 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)}), listed({Value(20.0), Value(2.0)}), listed({Value(20.0), Value(0.0)})}); f285(t4003, f281(listed({Value(206.0), Value(200.0), Value(186.0)}), css12_9660, mixc17_9661, K_9654, o_9658, L3_9662), c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
(void)({ Value t4004 = listed({listed({Value((-2.4)), Value(4.8)}), listed({Value(3.4), Value(11.4)}), listed({Value(16.6), Value(11.4)}), listed({Value(22.4), Value(4.8)})}); f285(t4004, f282(listed({Value(104.0), Value(86.0), Value(76.0)}), K_9654, dim15_9667, css12_9660, mixc17_9661, o_9658, L3_9662), c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
}
} else {
if (equal(k_9666, Value(3.0))) {
{
(void)({ double t4005 = (W9_9678 = (w_9676 + 7.0)); Value t4006 = listed({Value(152.0), Value(88.0), Value(70.0)}); Value t4007 = (less(f280(4.0, sd_9663, o_9658), Value(0.4), 0) ? listed({Value(122.0), Value(110.0), Value(90.0)}) : TI_9677); f286(0.0, t4005, 2.9, 6.2, t4006, t4007, (less(f280(5.0, sd_9663, o_9658), Value(0.6), 0) ? 3.0 : 0.0), walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
if (truthy(get(o_9658, NM(30), SITE(2567)))) {
(void)({ double t4008 = (W9_9678 + 4.0); Value t4009 = listed({Value(140.0), Value(80.0), Value(64.0)}); f286(t4008, 17.0, 3.4, 6.6, t4009, listed({Value(122.0), Value(110.0), Value(90.0)}), 3.0, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
}
}
} else {
if (equal(k_9666, Value(4.0))) {
{
(void)({ Value t4010 = listed({Value(218.0), Value(210.0), Value(192.0)}); f287(0.0, (w_9676 * 0.9), 6.4, 5.0, t4010, G.SLATE_425, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
if (truthy(get(o_9658, NM(30), SITE(2568)))) {
(void)({ Value t4011 = listed({Value(200.0), Value(188.0), Value(166.0)}); f286(w_9676, 10.0, 5.0, 4.0, t4011, G.SLATE_425, 1.0, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
}
}
} else {
if (equal(k_9666, Value(5.0))) {
{
(void)({ double t4012 = (W9_9678 = (w_9676 + 3.0)); Value t4013 = listed({Value(226.0), Value(220.0), Value(204.0)}); f287(0.0, t4012, 5.8, 3.0, t4013, listed({Value(126.0), Value(86.0), Value(68.0)}), walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
(void)({ Value t4014 = listed({listed({Value(0.0), Value(3.2)}), listed({Value(0.0), Value(5.8)}), listed({Value((W9_9678 / 2.0)), Value(8.4)}), listed({Value(W9_9678), Value(5.8)}), listed({Value(W9_9678), Value(3.2)})}); f285(t4014, f281(listed({Value(106.0), Value(78.0), Value(56.0)}), css12_9660, mixc17_9661, K_9654, o_9658, L3_9662), c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
if (truthy(get(o_9658, NM(30), SITE(2569)))) {
{
(void)({ double t4015 = W9_9678; Value t4016 = listed({Value(112.0), Value(82.0), Value(60.0)}); f286(t4015, 15.0, 5.0, 3.4, t4016, listed({Value(126.0), Value(86.0), Value(68.0)}), MISSING, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
}
}
}
} else {
if (equal(k_9666, Value(6.0))) {
{
double n3_9703 = (truthy(get(o_9658, NM(30), SITE(2570))) ? 4.0 : 2.0);
{ double e_9704 = 0.0;
for (; (e_9704 < n3_9703); (e_9704 = (e_9704 + 1.0))) {
(void)({ double t4020 = (e_9704 * 9.4); f286(t4020, 8.6, 5.4, 3.6, ({ Value t4019 = listed({listed({Value(160.0), Value(90.0), Value(70.0)}), listed({Value(204.0), Value(194.0), Value(174.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t4019, Jmod(double(i32(({ double t4018 = (num(f280(4.0, sd_9663, o_9658)) * 3.0); (t4018 + e_9704); })) | i32(0.0)), 3.0)); }), TI_9677, 0.6, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
} }
(void)(W9_9678 = (n3_9703 * 9.4));
}
} else {
if (equal(k_9666, Value(7.0))) {
{
(void)f287(0.0, w_9676, 5.4, 5.4, ({ Value t4021 = listed({listed({Value(196.0), Value(188.0), Value(168.0)}), listed({Value(214.0), Value(202.0), Value(164.0)}), listed({Value(184.0), Value(176.0), Value(164.0)})}); element(t4021, double(i32((num(f280(5.0, sd_9663, o_9658)) * 3.0)) | i32(0.0))); }), TI_9677, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656);
if (truthy(get(o_9658, NM(30), SITE(2571)))) {
(void)f286((w_9676 + 2.4), 18.0, 4.6, 5.0, listed({Value(154.0), Value(92.0), Value(74.0)}), TI_9677, MISSING, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656);
}
}
} else {
if (equal(k_9666, Value(8.0))) {
{
(void)({ double t4022 = (W9_9678 = (w_9676 + 3.0)); Value t4023 = listed({Value(150.0), Value(132.0), Value(112.0)}); f286(0.0, t4022, 5.4, 5.0, t4023, listed({Value(88.0), Value(88.0), Value(94.0)}), 1.4, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
(void)({ Value t4024 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)}), listed({Value(W9_9678), Value(2.6)}), listed({Value(W9_9678), Value(0.0)})}); f285(t4024, f281(listed({Value(214.0), Value(206.0), Value(188.0)}), css12_9660, mixc17_9661, K_9654, o_9658, L3_9662), c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
}
} else {
{
(void)({ double t4025 = (W9_9678 = (w_9676 + 3.0)); Value t4026 = listed({Value(228.0), Value(226.0), Value(218.0)}); f286(0.0, t4025, 6.4, 3.6, t4026, (less(f280(4.0, sd_9663, o_9658), Value(0.5), 0) ? TI_9677 : listed({Value(104.0), Value(108.0), Value(112.0)})), 2.0, walls2_9673, dim15_9667, css12_9660, mixc17_9661, K_9654, o_9658, L3_9662, c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
(void)({ Value t4027 = listed({listed({Value((W9_9678 * 0.34)), Value(0.0)}), listed({Value((W9_9678 * 0.34)), Value(7.4)}), listed({Value((W9_9678 * 0.5)), Value(9.6)}), listed({Value((W9_9678 * 0.66)), Value(7.4)}), listed({Value((W9_9678 * 0.66)), Value(0.0)})}); f285(t4027, f281(listed({Value(234.0), Value(233.0), Value(228.0)}), css12_9660, mixc17_9661, K_9654, o_9658, L3_9662), c2_9659, X_9669, Yb_9670, x_9655, m3_9657, y_9656); });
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
if (equal(k_9666, Value(2.0))) {
(void)({ const Value t4028 = walls2_9673; ({ const Value t4029[] = {listed({Value(2.0), Value(16.0), Value(4.6), Value(0.0)})}; invoke(t4028, NM(2), SITE(2572), t4029, uint32_t(1)); }); });
}
if (less(m3_9657, Value(0.6), 1)) {
(void)({ const Value t4030[] = {c2_9659, walls2_9673, X_9669, Yb_9670, m3_9657, dim15_9667, Value(!equal(k_9666, Value(6.0)))}; call(G.panes_705, undefined, t4030, uint32_t(7)); });
}
if (less(get(o_9658, NM(219), SITE(2573)), Value(0.01), 1)) {
{
Value s2_9705 = ({ const Value t4031[] = {Value((1.5 * num(m3_9657))), Value(1.0), Value(2.2)}; call(G.clamp4_224, undefined, t4031, uint32_t(3)); });
(void)({ const Value t4033 = ({ const Value t4032[] = {G.WARM4_422, get(o_9658, NM(219), SITE(2574))}; call(css12_9660, undefined, t4032, uint32_t(2)); }); set(c2_9659, NM(25), t4033, SITE(2575)); t4033; });
(void)({ const Value t4034 = c2_9659; ({ const Value t4035[] = {f283(Value((W9_9678 * 0.2)), x_9655, m3_9657), Value(f284(Value(2.6), y_9656, m3_9657)), s2_9705, Value((num(s2_9705) * 1.1))}; invoke(t4034, NM(44), SITE(2576), t4035, uint32_t(4)); }); });
if (less(f280(8.0, sd_9663, o_9658), Value(0.6), 0)) {
(void)({ const Value t4036 = c2_9659; ({ const Value t4037[] = {f283(Value((W9_9678 * 0.62)), x_9655, m3_9657), Value(f284(Value(2.6), y_9656, m3_9657)), s2_9705, Value((num(s2_9705) * 1.1))}; invoke(t4036, NM(44), SITE(2577), t4037, uint32_t(4)); }); });
}
if (less(f280(9.0, sd_9663, o_9658), Value(0.3), 0)) {
(void)({ const Value t4038 = c2_9659; ({ const Value t4039[] = {f283(Value((W9_9678 * 0.4)), x_9655, m3_9657), Value(f284(Value(5.0), y_9656, m3_9657)), s2_9705, s2_9705}; invoke(t4038, NM(44), SITE(2578), t4039, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w278(const Call& c) { (void)c;  return Value(f278(c[0], c[1], c[2], c[3], c[4])); }
// function 17787
Value w291(const Call& c) { (void)c;     Value v_9744 = c[0]; 
return Value((num(v_9744) * 0.78));
}
// r 21631
double f507(double q2_10975, double t_10973) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_10973 + q2_10975) * G.TAU13_843))), 2.0);
}
// club 27061
Value w628(const Call& c) { (void)c;   const Value K_11564 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
double a2_11624 = (less(element(get(get(K_11564, NM(663), SITE(5732)), NM(115), SITE(5733)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t8412 = listed({listed({x_11580, y_11581}), listed({add(x_11580, Value(((a2_11624 > 0.0) ? (-0.4) : 0.3))), ((a2_11624 > 0.0) ? add(y_11581, Value(0.7)) : Value(0.03))})}); f580(t8412, 0.022, ({ const Value t8411[] = {TX(427)}; call(tint4_11572, undefined, t8411, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// limbs2 28024
Value f705(Box* c2_11661, Value nearLegs_11744, Value leg3_11720, Value lc_11751) { 
(void)({ const Value t9597 = c2_11661->v; invoke(t9597, NM(174), SITE(6315), nullptr, uint32_t(0)); });
(void)({ const Value t9598 = nearLegs_11744; ({ const Value t9599[] = {leg3_11720}; invoke(t9598, NM(21), SITE(6316), t9599, uint32_t(1)); }); });
(void)({ const Value t9600 = lc_11751; set(c2_11661->v, NM(25), t9600, SITE(6317)); t9600; });
(void)({ const Value t9601 = c2_11661->v; invoke(t9601, NM(176), SITE(6318), nullptr, uint32_t(0)); });
return undefined;
}
// gravel 30632
Value f776(Value K_12624, Value i_12625, Value XS_12626) { Globals& G = *now_; 
const Value t12308 = K_12624; needObject(t12308); Value c2_12627 = get(t12308, NM(154), SITE(7984)); Value world_12628 = get(t12308, NM(144), SITE(7985)); Value css12_12629 = get(t12308, NM(248), SITE(7986)); Value mixc17_12630 = get(t12308, NM(249), SITE(7987)); Value L3_12631 = get(t12308, NM(186), SITE(7988)); Value PX_12632 = get(t12308, NM(311), SITE(7989)); Value PY_12633 = get(t12308, NM(312), SITE(7990)); Value g_12634 = ({ const Value t12312 = ({ Value t12310; t12310 = ({ const Value t12311 = get(get(world_12628, NM(78), SITE(7991)), NM(540), SITE(7992)); if (t12311.none()) goto L12309; get(t12311, NM(484), SITE(7993)); }); L12309: t12310; }); truthy(t12312) ? t12312 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_12635 = ({ const Value t12313[] = {({ const Value t12314 = L3_12631; ({ const Value t12315[] = {g_12634}; invoke(t12314, NM(282), SITE(7994), t12315, uint32_t(1)); }); }), get(L3_12631, NM(78), SITE(7995)), Value(0.35)}; call(mixc17_12630, undefined, t12313, uint32_t(3)); });
for (Walk t12316(listed({Value((-1.0)), Value(1.0)})); t12316.next();) { Value side7_12636 = t12316.now();
{
Value l_12637 = ({ const Value t12317 = XS_12626; ({ const Value t12318[] = {Value(function(w777, "", 1, {i_12625, side7_12636}, 2))}; invoke(t12317, NM(52), SITE(7996), t12318, uint32_t(1)); }); });
if (less(lengthOf(l_12637, SITE(7997)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t12319 = c2_12627; invoke(t12319, NM(174), SITE(7998), nullptr, uint32_t(0)); });
for (Walk t12320(l_12637); t12320.next();) { Value X_12639 = t12320.now();
(void)({ const Value t12321 = c2_12627; ({ const Value t12322[] = {({ const Value t12323[] = {X_12639, add(({ const Value t12324[] = {Value((num(X_12639) - num(get(i_12625, NM(77), SITE(7999)))))}; call(G.tarmac_1169, undefined, t12324, uint32_t(1)); }), Value(0.4))}; call(PX_12632, undefined, t12323, uint32_t(2)); }), ({ const Value t12325[] = {({ const Value t12326 = world_12628; ({ const Value t12327[] = {X_12639}; invoke(t12326, NM(40), SITE(8000), t12327, uint32_t(1)); }); }), add(({ const Value t12328[] = {Value((num(X_12639) - num(get(i_12625, NM(77), SITE(8001)))))}; call(G.tarmac_1169, undefined, t12328, uint32_t(1)); }), Value(0.4))}; call(PY_12633, undefined, t12325, uint32_t(2)); })}; invoke(t12321, NM(180), SITE(8002), t12322, uint32_t(2)); }); });
}
for (Walk t12329(({ const Value t12330 = l_12637; invoke(t12330, NM(216), SITE(8003), nullptr, uint32_t(0)); })); t12329.next();) { Value X_12640 = t12329.now();
(void)({ const Value t12331 = c2_12627; ({ const Value t12332[] = {({ const Value t12333[] = {X_12640, ({ const Value t12334[] = {Value((num(X_12640) - num(get(i_12625, NM(77), SITE(8004)))))}; call(G.verge_1170, undefined, t12334, uint32_t(1)); })}; call(PX_12632, undefined, t12333, uint32_t(2)); }), ({ const Value t12335[] = {({ const Value t12336 = world_12628; ({ const Value t12337[] = {X_12640}; invoke(t12336, NM(40), SITE(8005), t12337, uint32_t(1)); }); }), ({ const Value t12338[] = {Value((num(X_12640) - num(get(i_12625, NM(77), SITE(8006)))))}; call(G.verge_1170, undefined, t12338, uint32_t(1)); })}; call(PY_12633, undefined, t12335, uint32_t(2)); })}; invoke(t12331, NM(180), SITE(8007), t12332, uint32_t(2)); }); });
}
(void)({ const Value t12339 = c2_12627; invoke(t12339, NM(179), SITE(8008), nullptr, uint32_t(0)); });
(void)({ const Value t12344 = ({ const Value t12340[] = {(less(get(K_12624, NM(347), SITE(8011)), Value(0.3), 1) ? ({ const Value t12341[] = {q2_12635, ({ const Value t12342 = L3_12631; ({ const Value t12343[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t12342, NM(282), SITE(8009), t12343, uint32_t(1)); }); }), Value((0.8 * num(get(K_12624, NM(347), SITE(8010)))))}; call(mixc17_12630, undefined, t12341, uint32_t(3)); }) : q2_12635)}; call(css12_12629, undefined, t12340, uint32_t(1)); }); set(c2_12627, NM(25), t12344, SITE(8012)); t12344; });
(void)({ const Value t12345[] = {Value(function(w778, "", 0, {c2_12627}, 2))}; call(G.plain_468, undefined, t12345, uint32_t(1)); });
}
}
return undefined;
}
// F6 31138
Value f796(Value v_12778, Value a2_12779, Value css12_12753, Value I2_12768, Value T5_12746, Value n3_12758) { 
return ({ const Value t13006[] = {f794(v_12778, T5_12746, n3_12758), a2_12779}; call(css12_12753, undefined, t13006, uint32_t(2)); });
}
// quad2 31164
Value f797(Value l_12808, Value f3_12809, Value c2_12752) { 
(void)({ const Value t13007 = c2_12752; invoke(t13007, NM(174), SITE(8415), nullptr, uint32_t(0)); });
(void)({ const Value t13008 = l_12808; ({ const Value t13009[] = {Value(function(w798, "", 2, {c2_12752}, 2))}; invoke(t13008, NM(21), SITE(8416), t13009, uint32_t(1)); }); });
(void)({ const Value t13010 = c2_12752; invoke(t13010, NM(179), SITE(8417), nullptr, uint32_t(0)); });
(void)({ const Value t13011 = f3_12809; set(c2_12752, NM(25), t13011, SITE(8418)); t13011; });
(void)({ const Value t13012 = c2_12752; invoke(t13012, NM(176), SITE(8419), nullptr, uint32_t(0)); });
return undefined;
}
// function 33541
Value w984(const Call& c) { (void)c;     Value a2_13668 = c[0]; 
return ({ const Value t15222 = a2_13668; ({ const Value t15223[] = {TX(775), Value(3.3)}; invoke(t15222, NM(949), SITE(9788), t15223, uint32_t(2)); }); });
}
// function 33651
static Sleeper g1004(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13708 = c[0]; 
Value s2_13709 = ({ const Value t15420 = S37_13708; ({ const Value t15421[] = {TX(1041), null, made(SHAPE(224), {add(get(S37_13708, NM(7), SITE(9927)), Value(1.2)), get(S37_13708, NM(133), SITE(9928))})}; invoke(t15420, NM(948), SITE(9929), t15421, uint32_t(3)); }); }); Value a2_13710 = ({ const Value t15422 = S37_13708; ({ const Value t15423[] = {TX(727), TX(12)}; invoke(t15422, NM(947), SITE(9930), t15423, uint32_t(2)); }); });
(void)({ const double t15424 = (-1.0); set(s2_13709, NM(139), Value(t15424), SITE(9931)); t15424; });
(void)(co_await Each{({ const Value t15425 = a2_13710; ({ const Value t15426[] = {get(S37_13708, NM(7), SITE(9932)), get(S37_13708, NM(133), SITE(9933))}; invoke(t15425, NM(945), SITE(9934), t15426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15427 = S37_13708; ({ const Value t15428[] = {Value(0.5)}; invoke(t15427, NM(881), SITE(9935), t15428, uint32_t(1)); }); })});
(void)({ const Value t15429 = S37_13708; ({ const Value t15430[] = {TX(1042), Value((-14.0)), a2_13710}; invoke(t15429, NM(930), SITE(9936), t15430, uint32_t(3)); }); });
(void)({ const Value t15431 = TX(1006); set(a2_13710, NM(138), t15431, SITE(9937)); t15431; });
(void)(co_await Each{({ const Value t15432 = S37_13708; ({ const Value t15433[] = {Value(1.3)}; invoke(t15432, NM(881), SITE(9938), t15433, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15434 = a2_13710; ({ const Value t15435[] = {Value((num(get(S37_13708, NM(7), SITE(9939))) - 1.6)), get(S37_13708, NM(133), SITE(9940)), made(SHAPE(218), {Value(true)})}; invoke(t15434, NM(945), SITE(9941), t15435, uint32_t(3)); }); })});
(void)({ const double t15436 = 1.0; set(a2_13710, NM(139), Value(t15436), SITE(9942)); t15436; });
(void)(co_await Each{({ const Value t15437 = a2_13710; ({ const Value t15438[] = {TX(511), Value(2.0)}; invoke(t15437, NM(949), SITE(9943), t15438, uint32_t(2)); }); })});
Value b_13711 = ({ const Value t15439 = S37_13708; ({ const Value t15440[] = {TX(804), TX(9)}; invoke(t15439, NM(947), SITE(9944), t15440, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15441 = b_13711; ({ const Value t15442[] = {add(get(S37_13708, NM(7), SITE(9945)), Value(2.3)), get(S37_13708, NM(133), SITE(9946))}; invoke(t15441, NM(945), SITE(9947), t15442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15443 = b_13711; ({ const Value t15444[] = {TX(834), Value(2.5), made(SHAPE(209), {Value((-1.0))})}; invoke(t15443, NM(949), SITE(9948), t15444, uint32_t(3)); }); })});
(void)({ const bool t15445 = true; set(s2_13709, NM(955), Value(t15445), SITE(9949)); t15445; });
(void)({ const Value t15446 = TX(723); set(b_13711, NM(57), t15446, SITE(9950)); t15446; });
(void)(co_await Each{({ const Value t15447 = S37_13708; ({ const Value t15448[] = {({ const Value t15449 = b_13711; ({ const Value t15450[] = {TX(807), Value(3.0)}; invoke(t15449, NM(949), SITE(9951), t15450, uint32_t(2)); }); }), ({ const Value t15451 = a2_13710; ({ const Value t15452[] = {TX(983), Value(3.0)}; invoke(t15451, NM(949), SITE(9952), t15452, uint32_t(2)); }); })}; invoke(t15447, NM(285), SITE(9953), t15448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15453 = b_13711; ({ const Value t15454[] = {Value(1.0)}; invoke(t15453, NM(951), SITE(9954), t15454, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15455 = a2_13710; ({ const Value t15456[] = {TX(729), Value(1.5)}; invoke(t15455, NM(949), SITE(9955), t15456, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15457 = a2_13710; ({ const Value t15458[] = {Value((-1.0))}; invoke(t15457, NM(951), SITE(9956), t15458, uint32_t(1)); }); })});
co_return undefined;
}
Value w1004(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1004(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34176
static Sleeper g1094(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13892 = c[0]; 
Value c2_13893 = listed({({ const Value t16565 = S37_13892; ({ const Value t16566[] = {TX(985), Value((num(get(S37_13892, NM(7), SITE(10735))) - 0.4)), get(S37_13892, NM(133), SITE(10736))}; invoke(t16565, NM(954), SITE(10737), t16566, uint32_t(3)); }); }), ({ const Value t16567 = S37_13892; ({ const Value t16568[] = {TX(985), add(get(S37_13892, NM(7), SITE(10738)), Value(0.5)), get(S37_13892, NM(133), SITE(10739)), made(SHAPE(216), {TX(448)})}; invoke(t16567, NM(954), SITE(10740), t16568, uint32_t(4)); }); }), ({ const Value t16569 = S37_13892; ({ const Value t16570[] = {TX(1101), get(S37_13892, NM(7), SITE(10741)), add(get(S37_13892, NM(133), SITE(10742)), Value(0.1)), made(SHAPE(216), {({ const Value t16571 = S37_13892; ({ const Value t16572[] = {TX(885), TX(883), TX(884)}; invoke(t16571, NM(946), SITE(10743), t16572, uint32_t(3)); }); })})}; invoke(t16569, NM(954), SITE(10744), t16570, uint32_t(4)); }); })}); Value a2_13894 = ({ const Value t16573 = S37_13892; ({ const Value t16574[] = {TX(943), TX(12)}; invoke(t16573, NM(947), SITE(10745), t16574, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16575 = a2_13894; ({ const Value t16576[] = {Value((num(get(S37_13892, NM(7), SITE(10746))) - 1.0)), get(S37_13892, NM(133), SITE(10747))}; invoke(t16575, NM(945), SITE(10748), t16576, uint32_t(2)); }); })});
(void)({ const double t16577 = 1.0; set(a2_13894, NM(139), Value(t16577), SITE(10749)); t16577; });
(void)({ const Value t16578 = TX(921); set(a2_13894, NM(476), t16578, SITE(10750)); t16578; });
Value st4_13895 = ({ const Value t16579 = S37_13892; ({ const Value t16580[] = {TX(1099), Value((num(get(S37_13892, NM(7), SITE(10751))) - 1.0)), add(get(S37_13892, NM(133), SITE(10752)), Value(0.02)), made(SHAPE(216), {TX(52)})}; invoke(t16579, NM(954), SITE(10753), t16580, uint32_t(4)); }); });
{ double i_13896 = 0.0;
for (; (i_13896 < 3.0); (i_13896 = (i_13896 + 1.0))) {
{
Value b_13897 = ({ const Value t16582 = S37_13892; ({ const Value t16583[] = {TX(727), TX(9)}; invoke(t16582, NM(947), SITE(10754), t16583, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16584 = S37_13892; ({ const Value t16585[] = {({ const Value t16586 = b_13897; ({ const Value t16587[] = {add(get(S37_13892, NM(7), SITE(10755)), Value(1.2)), get(S37_13892, NM(133), SITE(10756))}; invoke(t16586, NM(945), SITE(10757), t16587, uint32_t(2)); }); }), ({ const Value t16588 = a2_13894; ({ const Value t16589[] = {({ const Value t16590 = S37_13892; ({ const Value t16591[] = {TX(921), TX(1066), TX(1067)}; invoke(t16590, NM(946), SITE(10758), t16591, uint32_t(3)); }); }), Value(7.0)}; invoke(t16588, NM(949), SITE(10759), t16589, uint32_t(2)); }); })}; invoke(t16584, NM(285), SITE(10760), t16585, uint32_t(2)); }); })});
(void)({ const double t16592 = (-1.0); set(b_13897, NM(139), Value(t16592), SITE(10761)); t16592; });
(void)(co_await Each{({ const Value t16593 = b_13897; ({ const Value t16594[] = {TX(511), Value(1.5)}; invoke(t16593, NM(949), SITE(10762), t16594, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16595 = b_13897; ({ const Value t16596[] = {TX(202), Value(1.5)}; invoke(t16595, NM(949), SITE(10763), t16596, uint32_t(2)); }); })});
(void)({ const Value t16597 = S37_13892; ({ const Value t16598[] = {TX(1007), Value((-24.0)), b_13897}; invoke(t16597, NM(930), SITE(10764), t16598, uint32_t(3)); }); });
(void)({ const Value t16599 = TX(887); set(b_13897, NM(57), t16599, SITE(10765)); t16599; });
(void)({ const Value t16600 = TX(1102); set(b_13897, NM(165), t16600, SITE(10766)); t16600; });
(void)(co_await Each{({ const Value t16601 = b_13897; ({ const Value t16602[] = {TX(718), ({ const Value t16603 = S37_13892; ({ const Value t16604[] = {Value(4.0), Value(8.0)}; invoke(t16603, NM(140), SITE(10767), t16604, uint32_t(2)); }); })}; invoke(t16601, NM(949), SITE(10768), t16602, uint32_t(2)); }); })});
(void)({ const Value t16605 = S37_13892; ({ const Value t16606[] = {({ const Value t16607 = b_13897; ({ const Value t16608[] = {Value(1.0)}; invoke(t16607, NM(951), SITE(10769), t16608, uint32_t(1)); }); })}; invoke(t16605, NM(332), SITE(10770), t16606, uint32_t(1)); }); });
}
} }
(void)({ const double t16609 = 0.0; set(a2_13894, NM(476), Value(t16609), SITE(10771)); t16609; });
(void)(co_await Each{({ const Value t16610 = a2_13894; ({ const Value t16611[] = {TX(775), Value(3.0)}; invoke(t16610, NM(949), SITE(10772), t16611, uint32_t(2)); }); })});
(void)({ const Value t16612 = c2_13893; ({ const Value t16613[] = {Value(function(w1095, "", 1, {}, 2))}; invoke(t16612, NM(21), SITE(10773), t16613, uint32_t(1)); }); });
(void)({ const bool t16614 = true; set(st4_13895, NM(955), Value(t16614), SITE(10774)); t16614; });
(void)(co_await Each{({ const Value t16615 = a2_13894; ({ const Value t16616[] = {Value((-1.0))}; invoke(t16615, NM(951), SITE(10775), t16616, uint32_t(1)); }); })});
co_return undefined;
}
Value w1094(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1094(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34202
static Sleeper g1098(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13901 = c[0]; 
Value s2_13902 = ({ const Value t16622 = S37_13901; ({ const Value t16623[] = {Value((-1.0)), Value(1.0)}; invoke(t16622, NM(946), SITE(10779), t16623, uint32_t(2)); }); }); Value o_13903 = ({ const Value t16624 = S37_13901; ({ const Value t16625[] = {TX(932), null, made(SHAPE(224), {(less(s2_13902, Value(0.0), 1) ? Value((num(element(get(S37_13901, NM(337), SITE(10780)), 0.0)) - 2.0)) : add(element(get(S37_13901, NM(337), SITE(10781)), 1.0), Value(2.0))), get(S37_13901, NM(133), SITE(10782))})}; invoke(t16624, NM(948), SITE(10783), t16625, uint32_t(3)); }); });
(void)({ const Value t16626 = s2_13902; set(o_13903, NM(139), t16626, SITE(10784)); t16626; });
Value a2_13904 = ({ const Value t16627 = S37_13901; ({ const Value t16628[] = {TX(727), (less(s2_13902, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t16627, NM(947), SITE(10785), t16628, uint32_t(2)); }); });
(void)({ const Value t16629 = TX(793); set(a2_13904, NM(57), t16629, SITE(10786)); t16629; });
(void)(co_await Each{({ const Value t16630 = S37_13901; ({ const Value t16631[] = {({ const Value t16632 = o_13903; ({ const Value t16633[] = {Value((num(get(S37_13901, NM(7), SITE(10787))) - num(s2_13902))), get(S37_13901, NM(133), SITE(10788)), made(SHAPE(207), {Value(1.4)})}; invoke(t16632, NM(945), SITE(10789), t16633, uint32_t(3)); }); }), ({ const Value t16634 = a2_13904; ({ const Value t16635[] = {({ Value t16636 = get(S37_13901, NM(7), SITE(10790)); add(t16636, Value((num(s2_13902) * 0.4))); }), get(S37_13901, NM(133), SITE(10791))}; invoke(t16634, NM(945), SITE(10792), t16635, uint32_t(2)); }); })}; invoke(t16630, NM(285), SITE(10793), t16631, uint32_t(2)); }); })});
(void)({ const double t16637 = (-num(s2_13902)); set(a2_13904, NM(139), Value(t16637), SITE(10794)); t16637; });
(void)({ const double t16638 = 0.2; set(o_13903, NM(790), Value(t16638), SITE(10795)); t16638; });
(void)(co_await Each{({ const Value t16639 = a2_13904; ({ const Value t16640[] = {TX(63), Value(2.4)}; invoke(t16639, NM(949), SITE(10796), t16640, uint32_t(2)); }); })});
(void)({ const Value t16641 = ({ 0.0; undefined; }); set(a2_13904, NM(57), t16641, SITE(10797)); t16641; });
(void)({ const Value t16642 = S37_13901; ({ const Value t16643[] = {TX(1042), Value((-14.0)), a2_13904}; invoke(t16642, NM(930), SITE(10798), t16643, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16644 = a2_13904; ({ const Value t16645[] = {TX(983), Value(1.6)}; invoke(t16644, NM(949), SITE(10799), t16645, uint32_t(2)); }); })});
(void)({ const Value t16646 = S37_13901; ({ const Value t16647[] = {({ const Value t16648 = Value(function(w1099, "", 0, {o_13903, s2_13902, S37_13901}, 0)); call(t16648, undefined, nullptr, uint32_t(0)); })}; invoke(t16646, NM(332), SITE(10800), t16647, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16649 = a2_13904; ({ const Value t16650[] = {Value((-num(s2_13902))), made(SHAPE(218), {Value(true)})}; invoke(t16649, NM(951), SITE(10801), t16650, uint32_t(2)); }); })});
co_return undefined;
}
Value w1098(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1098(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34347
static Sleeper g1123(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_13570 = c.fn->held_()[0]; Value S37_13955 = c[0]; 
Value l_13956 = ({ const Value t16974 = listed({Value(0.0), Value(1.0)}); ({ const Value t16975[] = {Value(function(w1124, "", 1, {S37_13955, KIMONO_13570}, 2))}; invoke(t16974, NM(16), SITE(11001), t16975, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16976 = S37_13955; ({ const Value t16977[] = {({ const Value t16978 = element(l_13956, 0.0); ({ const Value t16979[] = {add(get(S37_13955, NM(7), SITE(11002)), Value(0.5)), get(S37_13955, NM(133), SITE(11003))}; invoke(t16978, NM(945), SITE(11004), t16979, uint32_t(2)); }); }), ({ const Value t16980 = element(l_13956, 1.0); ({ const Value t16981[] = {Value((num(get(S37_13955, NM(7), SITE(11005))) - 0.5)), get(S37_13955, NM(133), SITE(11006))}; invoke(t16980, NM(945), SITE(11007), t16981, uint32_t(2)); }); })}; invoke(t16976, NM(285), SITE(11008), t16977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16982 = element(l_13956, 0.0); ({ const Value t16983[] = {TX(661), Value(3.0)}; invoke(t16982, NM(949), SITE(11009), t16983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16984 = S37_13955; ({ const Value t16985[] = {({ const Value t16986 = element(l_13956, 0.0); ({ const Value t16987[] = {TX(1047), Value(4.0)}; invoke(t16986, NM(949), SITE(11010), t16987, uint32_t(2)); }); }), ({ const Value t16988 = element(l_13956, 1.0); ({ const Value t16989[] = {TX(1015), Value(4.0)}; invoke(t16988, NM(949), SITE(11011), t16989, uint32_t(2)); }); })}; invoke(t16984, NM(285), SITE(11012), t16985, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16990[] = {S37_13955, element(l_13956, 0.0), element(l_13956, 1.0), Value(8.0)}; call(G.chat_6438, undefined, t16990, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16991 = S37_13955; ({ const Value t16992[] = {({ const Value t16993 = element(l_13956, 0.0); ({ const Value t16994[] = {Value(1.0)}; invoke(t16993, NM(951), SITE(11013), t16994, uint32_t(1)); }); }), ({ const Value t16995 = element(l_13956, 1.0); ({ const Value t16996[] = {Value(1.0)}; invoke(t16995, NM(951), SITE(11014), t16996, uint32_t(1)); }); })}; invoke(t16991, NM(285), SITE(11015), t16992, uint32_t(2)); }); })});
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34357
Value w1127(const Call& c) { (void)c;   const Value S37_13958 = c.fn->held_()[0];  Value a2_13960 = c[0]; Value i_13961 = c[1]; 
return ({ const Value t17034 = a2_13960; ({ const Value t17035[] = {({ Value t17036 = get(S37_13958, NM(7), SITE(11034)); add(t17036, Value((0.8 * (num(i_13961) - 1.0)))); }), get(S37_13958, NM(133), SITE(11035))}; invoke(t17034, NM(945), SITE(11036), t17035, uint32_t(2)); }); });
}
// takeAway 34475
static Sleeper g1140(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13993 = c[0]; Value c2_13994 = c[1]; Value l_13995 = c[2]; Value v_13996 = c[3]; 
(void)(co_await Each{({ const Value t17201 = S37_13993; ({ Arr* t17202 = array(2); spread(t17202, ({ const Value t17203 = l_13995; ({ const Value t17204[] = {Value(function(w1141, "", 2, {S37_13993, v_13996}, 2))}; invoke(t17203, NM(16), SITE(11148), t17204, uint32_t(1)); }); })); t17202->push(({ const Value t17205 = Value(function(w1143, "", 0, {c2_13994, v_13996}, 0)); call(t17205, undefined, nullptr, uint32_t(0)); })); const Value t17202r = invoke(t17201, NM(285), SITE(11149), t17202->a, uint32_t(t17202->n)); keep(t17202); t17202r; }); })});
(void)({ const Value t17206 = S37_13993; ({ const Value t17207[] = {TX(1121), Value((-12.0)), v_13996}; invoke(t17206, NM(930), SITE(11150), t17207, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17208 = c2_13994; ({ const Value t17209[] = {TX(780), Value(3.5), made(SHAPE(118), {TX(63)})}; invoke(t17208, NM(949), SITE(11151), t17209, uint32_t(3)); }); })});
(void)({ const Value t17210 = S37_13993; ({ const Value t17211[] = {TX(1122), Value((-18.0)), c2_13994}; invoke(t17210, NM(930), SITE(11152), t17211, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17212 = v_13996; ({ const Value t17213[] = {c2_13994, Value(0.2)}; invoke(t17212, NM(958), SITE(11153), t17213, uint32_t(2)); }); })});
(void)({ const Value t17214 = v_13996; invoke(t17214, NM(959), SITE(11154), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17215 = S37_13993; ({ const Value t17216[] = {Value(1.4)}; invoke(t17215, NM(881), SITE(11155), t17216, uint32_t(1)); }); })});
if (!truthy(get(v_13996, NM(72), SITE(11156)))) {
(void)({ const Value t17218 = ({ const Value t17217[] = {S37_13993, TX(1117), v_13996, made(SHAPE(240), {Value(1.5)})}; call(G.ride3_1293, undefined, t17217, uint32_t(4)); }); set(v_13996, NM(72), t17218, SITE(11157)); t17218; });
}
(void)({ const Value t17219 = S37_13993; ({ const Value t17220[] = {TX(782), Value((-12.0)), v_13996}; invoke(t17219, NM(930), SITE(11158), t17220, uint32_t(3)); }); });
(void)({ const Value t17221 = v_13996; invoke(t17221, NM(960), SITE(11159), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1140(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1140(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34574
Value w1159(const Call& c) { (void)c;     Value b_14028 = c[0]; 
return ({ const Value t17517 = b_14028; ({ const Value t17518[] = {TX(776), Value(2.5)}; invoke(t17517, NM(949), SITE(11321), t17518, uint32_t(2)); }); });
}
// function 34946
static Sleeper g1208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14124 = c.fn->held_()[0]; const Value i_14149 = c.fn->held_()[1]; const Value a2_14148 = c.fn->held_()[2]; const Value D10_14126 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18427 = S37_14124; ({ const Value t18428[] = {Value((num(i_14149) * 0.5))}; invoke(t18427, NM(881), SITE(11963), t18428, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18429 = a2_14148; ({ const Value t18430[] = {Value((num(D10_14126) - (num(i_14149) * 0.6))), get(G.Z_1307, NM(136), SITE(11964)), made(SHAPE(218), {Value(true)})}; invoke(t18429, NM(945), SITE(11965), t18430, uint32_t(3)); }); })});
co_return undefined;
}
Value w1208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R4 36451
Value f1370(Value id_14573, double r_14574, Value o_14575, Value f3_14576, Value P15_14565) { 
return f1369(id_14573, r_14574, ({ Obj* t21351 = object(2); t21351->put(NM(53), TX(41)); copyInto(t21351, o_14575); Value{t21351}; }), f3_14576, P15_14565);
}
// poo 36919
static Sleeper g1419(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14719 = c[0]; Value d_14720 = c[1]; Value t22365 = c[2]; if (t22365.undef()) t22365 = Value(1.0); Value big3_14721 = t22365; 
(void)({ const bool t22366 = true; set(d_14720, NM(950), Value(t22366), SITE(14561)); t22366; });
(void)({ const double t22367 = 1.0; set(d_14720, NM(791), Value(t22367), SITE(14562)); t22367; });
(void)(co_await Each{({ const Value t22368 = S37_14719; ({ const Value t22369[] = {({ const Value t22370 = S37_14719; ({ const Value t22371[] = {Value(3.0), Value(5.5)}; invoke(t22370, NM(140), SITE(14563), t22371, uint32_t(2)); }); })}; invoke(t22368, NM(881), SITE(14564), t22369, uint32_t(1)); }); })});
Value p_14722 = ({ const Value t22372 = S37_14719; ({ const Value t22373[] = {TX(28), Value(({ Value t22374 = get(d_14720, NM(7), SITE(14565)); (num(t22374) - ((num(get(d_14720, NM(139), SITE(14566))) * 0.28) * num(big3_14721))); })), add(get(d_14720, NM(133), SITE(14567)), Value(0.05)), Value(150.0), made(SHAPE(223), {big3_14721})}; invoke(t22372, NM(960), SITE(14568), t22373, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22375 = S37_14719; ({ const Value t22376[] = {Value(1.0)}; invoke(t22375, NM(881), SITE(14569), t22376, uint32_t(1)); }); })});
(void)({ const double t22377 = 0.0; set(d_14720, NM(791), Value(t22377), SITE(14570)); t22377; });
(void)(co_await Each{({ const Value t22378 = d_14720; ({ const Value t22379[] = {({ Value t22380 = get(d_14720, NM(7), SITE(14571)); add(t22380, Value((num(get(d_14720, NM(139), SITE(14572))) * 0.5))); })}; invoke(t22378, NM(945), SITE(14573), t22379, uint32_t(1)); }); })});
(void)({ const bool t22381 = false; set(d_14720, NM(950), Value(t22381), SITE(14574)); t22381; });
co_return p_14722;
}
Value w1419(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1419(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38521
Value w1478(const Call& c) { (void)c;   const Value S37_14922 = c.fn->held_()[0];  Value a2_14926 = c[0]; Value i_14927 = c[1]; 
return ({ const Value t23644 = a2_14926; ({ const Value t23645[] = {add(Value((num(get(S37_14922, NM(7), SITE(15408))) - 2.2)), i_14927), get(S37_14922, NM(133), SITE(15409))}; invoke(t23644, NM(945), SITE(15410), t23645, uint32_t(2)); }); });
}
// at15 38739
Value f1518(Value q2_15042, Value X_15037, Box* x_15013, Box* z_15014, Value Z6_15038) { Globals& G = *now_; 
return (less(({ const Value t23983[] = {Value((num(X_15037) - num(x_15013->v)))}; call(G.abs6_1326, undefined, t23983, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t23977[] = {z_15014->v, Z6_15038}; call(G.max7_1328, undefined, t23977, uint32_t(2)); }) : ({ Value t23982 = z_15014->v; add(t23982, Value(({ double t23981 = (num(Z6_15038) - num(z_15014->v)); (t23981 * num(({ const Value t23978[] = {Value(1.0), ({ const Value t23979[] = {Value(0.0), Value(({ double t23980 = (num(q2_15042) - num(x_15013->v)); (t23980 / (num(X_15037) - num(x_15013->v))); }))}; call(G.max7_1328, undefined, t23979, uint32_t(2)); })}; call(G.min7_1327, undefined, t23978, uint32_t(2)); }))); }))); }));
}
// function 46687
Value w1676(const Call& c) { Globals& G = *now_; (void)c;   const Value V4_16317 = c.fn->held_()[0]; const Value k_16340 = c.fn->held_()[1]; const Value K_16319 = c.fn->held_()[2]; const Value z_16341 = c.fn->held_()[3]; const Value d_16311 = c.fn->held_()[4]; const Value real3_16342 = c.fn->held_()[5]; const Value ax2_16313 = c.fn->held_()[6]; const Value S37_16320 = c.fn->held_()[7];  Value t_16345 = c[0]; Value n3_16346 = c[1]; 
if (truthy(({ Value t26758; t26758 = ({ const Value t26759 = element(get(V4_16317, NM(951), SITE(17641)), k_16340); if (t26759.none()) goto L26757; ({ const Value t26760[] = {n3_16346}; invoke(t26759, NM(57), SITE(17642), t26760, uint32_t(1)); }); }); L26757: t26758; }))) {
return undefined;
}
Value q2_16347 = element(K_16319, add(z_16341, n3_16346));
if (truthy(({ const bool t26762 = !truthy(q2_16347); t26762 ? Value(t26762) : ({ const Value t26761 = get(d_16311, NM(286), SITE(17643)); !truthy(t26761) ? t26761 : Value(!equal(get(q2_16347, NM(56), SITE(17644)), TX(226))); }); }))) {
return ({ const Value t26763 = real3_16342; ({ const Value t26764[] = {t_16345}; invoke(t26763, NM(2), SITE(17645), t26764, uint32_t(1)); }); });
}
if (equal(get(q2_16347, NM(56), SITE(17646)), TX(1494))) {
{
Value P15_16348 = construct(G.Points_1409, nullptr, uint32_t(0));
(void)f1622(P15_16348, t_16345, ax2_16313, undefined);
(void)({ const Value t26765 = get(S37_16320, NM(1066), SITE(17647)); ({ const Value t26766[] = {made(SHAPE(335), {get(P15_16348, NM(285), SITE(17648)), get(q2_16347, NM(158), SITE(17649)), get(q2_16347, NM(1055), SITE(17650))})}; invoke(t26765, NM(2), SITE(17651), t26766, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_16347, NM(56), SITE(17652)), TX(226))) {
{
Value P15_16349 = construct(G.Points_1409, nullptr, uint32_t(0));
(void)f1622(P15_16349, t_16345, ax2_16313, undefined);
Value y_16350 = ({ const Value t26768 = ({ const Value t26767 = get(P15_16349, NM(285), SITE(17653)); invoke(t26767, NM(667), SITE(17654), nullptr, uint32_t(0)); }); ({ const Value t26769[] = {Value(function(w1677, "", 1, {}, 2))}; invoke(t26768, NM(16), SITE(17655), t26769, uint32_t(1)); }); });
(void)({ const Value t26770 = element(S37_16320, get(q2_16347, NM(56), SITE(17656))); ({ const Value t26771[] = {made(SHAPE(336), {f1666(t_16345, ax2_16313), ({ const Value t26772 = global(NM(14), SITE(17657)); ({ Arr* t26773 = array(1); spread(t26773, y_16350); const Value t26773r = invoke(t26772, NM(302), SITE(17658), t26773->a, uint32_t(t26773->n)); keep(t26773); t26773r; }); }), ({ const Value t26774 = global(NM(14), SITE(17659)); ({ Arr* t26775 = array(1); spread(t26775, y_16350); const Value t26775r = invoke(t26774, NM(303), SITE(17660), t26775->a, uint32_t(t26775->n)); keep(t26775); t26775r; }); })})}; invoke(t26770, NM(2), SITE(17661), t26771, uint32_t(1)); }); });
}
}
}
return undefined;
}
// startAt 51214
Value w1809(const Call& c) { Globals& G = *now_; (void)c;     Value world_17774 = c[0]; Value kind3_17775 = c[1]; Value t30014 = c[2]; if (t30014.undef()) t30014 = Value(object()); const Value t30015 = t30014; needObject(t30015); Value t30016 = get(t30015, NM(1295), SITE(19770)); if (t30016.undef()) t30016 = get(global(NM(14), SITE(19771)), NM(1296), SITE(19772)); Value rnd5_17776 = t30016; Value t30017 = get(t30015, NM(966), SITE(19773)); if (t30017.undef()) t30017 = null; Value now4_17777 = t30017; 
const Value t30018 = listOf(f1806(world_17774, 0.0, 0.0)); Value up6_17778 = element(t30018, 0.0); Value down5_17779 = element(t30018, 1.0); Value a2_17780 = ({ const Value t30019 = up6_17778; !t30019.none() ? t30019 : Value(6.5); }); Value b_17781 = ({ const Value t30020 = down5_17779; !t30020.none() ? t30020 : Value(18.5); });
if (equal(kind3_17775, Value(7.0))) {
(void)(kind3_17775 = Value((1.0 + std::floor((num(call(rnd5_17776, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_17775, Value(1.0)) ? Value((num(a2_17780) - 0.35)) : (equal(kind3_17775, Value(2.0)) ? ({ const Value t30021[] = {a2_17780, Value(12.0), Value(0.42)}; call(G.mix3_225, undefined, t30021, uint32_t(3)); }) : (equal(kind3_17775, Value(3.0)) ? Value(12.4) : (equal(kind3_17775, Value(4.0)) ? ({ const Value t30022[] = {Value(12.4), b_17781, Value(0.6)}; call(G.mix3_225, undefined, t30022, uint32_t(3)); }) : (equal(kind3_17775, Value(5.0)) ? Value((num(b_17781) - 0.15)) : (equal(kind3_17775, Value(6.0)) ? Value(23.2) : ({ const Value t30025 = now4_17777; !t30025.none() ? t30025 : ({ const Value t30023 = Value(function(w1810, "", 1, {}, 2)); ({ const Value t30024[] = {construct(global(NM(529), SITE(19774)), nullptr, uint32_t(0))}; call(t30023, undefined, t30024, uint32_t(1)); }); }); })))))));
}
// trace3 55091
Value f1904(Value m3_18416, double s0_18417, Value c2_18340, Value PX_18341, Value PY_18342, Value H6_18350) { if (missing(s0_18417)) s0_18417 = 0.0; 
return ({ const Value t31355 = get(m3_18416, NM(236), SITE(20533)); ({ const Value t31356[] = {Value(function(w1905, "", 2, {m3_18416, Value(s0_18417), c2_18340, PX_18341, PY_18342, H6_18350}, 2))}; invoke(t31355, NM(21), SITE(20534), t31356, uint32_t(1)); }); });
}
// rimmed 56449
Value f2031(Value K_19385, Value ink_19386, Value a2_19387) { Globals& G = *now_; 
const Value t32994 = K_19385; needObject(t32994); Value c2_19388 = get(t32994, NM(154), SITE(21328)); Value L3_19389 = get(t32994, NM(186), SITE(21329)); Value css12_19390 = get(t32994, NM(248), SITE(21330)); Value mixc17_19391 = get(t32994, NM(249), SITE(21331)); Value box10_19392 = get(t32994, NM(107), SITE(21332)); Value right_19393 = get(t32994, NM(315), SITE(21333));
if (less(get(L3_19389, NM(221), SITE(21334)), Value(0.02), 0)) {
return ({ const Value t32995[] = {ink_19386, a2_19387}; call(css12_19390, undefined, t32995, uint32_t(2)); });
}
Value g_19394 = ({ const Value t32996 = c2_19388; ({ const Value t32997[] = {get(box10_19392, NM(7), SITE(21335)), Value(0.0), right_19393, Value(0.0)}; invoke(t32996, NM(280), SITE(21336), t32997, uint32_t(4)); }); }); Value S37_19395 = get(L3_19389, NM(109), SITE(21337));
{ double i_19396 = 0.0;
for (; (i_19396 <= 2.0); (i_19396 = (i_19396 + 1.0))) {
(void)({ const Value t32999 = g_19394; ({ const Value t33000[] = {Value((i_19396 / 2.0)), ({ const Value t33001[] = {({ const Value t33002[] = {ink_19386, get(L3_19389, NM(246), SITE(21338)), Value(({ Value t33005 = get(L3_19389, NM(221), SITE(21339)); (num(t33005) * num(({ const Value t33003[] = {Value((0.35 + ({ double t33004 = (0.45 * num(S37_19395)); (t33004 * (i_19396 - 1.0)); })))}; call(G.clamp4_224, undefined, t33003, uint32_t(1)); }))); }))}; call(mixc17_19391, undefined, t33002, uint32_t(3)); }), a2_19387}; call(css12_19390, undefined, t33001, uint32_t(2)); })}; invoke(t32999, NM(43), SITE(21340), t33000, uint32_t(2)); }); });
} }
return g_19394;
}
// clod 58356
Value f2084(Box* RG_19426, Box* rt_19466, Box* ra_19464, Box* rb_19465, Value world_19414, Box* frost_19502, Box* L3_19469, Box* dry6_19503, Box* now4_19494, Box* bare6_19460, Box* carX_19443, Value rill_19493, Box* ground5_19505, Box* rock3_19506, Box* here3_19440, Box* autumn2_19459, Box* doy_19458, Box* snowy7_19501, Box* white2_19463) { Globals& G = *now_; 
Value R4_20095 = element(RG_19426->v, (less(rt_19466->v, Value(0.5), 0) ? ra_19464->v : rb_19465->v)); Value id_20096 = (less(rt_19466->v, Value(0.5), 0) ? ra_19464->v : rb_19465->v); Value so_20097 = ({ const Value t35237[] = {get(get(world_19414, NM(78), SITE(22790)), NM(49), SITE(22791)), id_20096}; call(G.soilOf2_1784, undefined, t35237, uint32_t(2)); }); Value leaf4_20098 = f2335(({ const Value t35238 = L3_19469->v; ({ const Value t35239[] = {f2336(({ const Value t35240 = f2331(get(R4_20095, NM(1433), SITE(22792)), doy_19458); truthy(t35240) ? t35240 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19414, bare6_19460, doy_19458, here3_19440)}; invoke(t35238, NM(282), SITE(22793), t35239, uint32_t(1)); }); }), undefined, snowy7_19501, white2_19463); double warm16_20099 = (1.0 - num(bare6_19460->v));
return made(SHAPE(410), {carX_19443->v, rill_19493, ground5_19505->v, f2335(rock3_19506->v, Value(0.3), snowy7_19501, white2_19463), f2335(({ const Value t35241 = L3_19469->v; ({ const Value t35242[] = {({ const Value t35245 = so_20097; truthy(t35245) ? t35245 : (truthy(({ const Value t35244 = ({ const Value t35243 = get(R4_20095, NM(497), SITE(22795)); truthy(t35243) ? t35243 : get(R4_20095, NM(1434), SITE(22796)); }); truthy(t35244) ? t35244 : get(R4_20095, NM(1435), SITE(22797)); })) ? get(R4_20095, NM(354), SITE(22794)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t35241, NM(282), SITE(22798), t35242, uint32_t(1)); }); }), Value(0.4), snowy7_19501, white2_19463), ({ const Value t35246[] = {leaf4_20098, ground5_19505->v, Value(0.3)}; call(G.mixc2_1816, undefined, t35246, uint32_t(3)); }), (truthy(({ const Value t35247 = get(R4_20095, NM(497), SITE(22799)); truthy(t35247) ? t35247 : get(R4_20095, NM(1434), SITE(22800)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R4_20095, NM(497), SITE(22802))) ? 0.55 : (truthy(get(R4_20095, NM(1435), SITE(22801))) ? 0.3 : 0.62))), ({ const Value t35248[] = {Value((num(({ const Value t35249 = get(here3_19440->v, NM(334), SITE(22803)); truthy(t35249) ? t35249 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_224, undefined, t35248, uint32_t(3)); }), ((((warm16_20099 > 0.3) && less(autumn2_19459->v, Value(0.7), 0)) && !truthy(get(R4_20095, NM(1435), SITE(22805)))) ? (truthy(get(R4_20095, NM(497), SITE(22804))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// eachTree 59044
Value f2144(Value l_20554, Value draw4_20555, Value line9_20556, Box* c2_19412) { Globals& G = *now_; 

{ double i_20560 = 0.0;
for (; ({ double t36411 = i_20560; less(Value(t36411), lengthOf(l_20554, SITE(23441)), 0); }); (void)(i_20560 = (i_20560 + 5.0))) {
if (less(element(l_20554, (i_20560 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t36412 = c2_19412->v; invoke(t36412, NM(174), SITE(23442), nullptr, uint32_t(0)); });
(void)({ const Value t36413[] = {Value(i_20560)}; call(draw4_20555, undefined, t36413, uint32_t(1)); });
(void)({ const Value t36414 = c2_19412->v; invoke(t36414, NM(176), SITE(23443), nullptr, uint32_t(0)); });
}
}
} }
(void)f2145(34.0, c2_19412, l_20554, draw4_20555);
(void)({ const Value t36415[] = {Value(function(w2146, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.plain_468, undefined, t36415, uint32_t(1)); });
if (truthy(line9_20556)) {
(void)f2145(1000000000.0, c2_19412, l_20554, draw4_20555);
}
return undefined;
}
// function 60035
Value w2215(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38102 = c2_19412->v; invoke(t38102, NM(176), SITE(24422), nullptr, uint32_t(0)); });
}
// bays2 60436
Value f2236(Box* inTunnel_19529, Box* land2_19430, Box* X02_19547, Box* X12_19548, Box* along3_19630, Box* c2_19412, Box* PX_19448, Box* PY_19449, Value world_19414, Box* frost_19502, Value asphalt_19632, Box* L3_19469, Box* ground5_19505, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442, Box* snowy7_19501, Box* white2_19463) { Globals& G = *now_; 
if (truthy(inTunnel_19529->v)) {
return undefined;
}
for (Walk t38292(({ const Value t38293 = get(land2_19430->v, NM(109), SITE(24519)); ({ const Value t38294[] = {Value((num(X02_19547->v) - 10.0)), add(X12_19548->v, Value(10.0)), Value((-1.0))}; invoke(t38293, NM(1456), SITE(24520), t38294, uint32_t(3)); }); })); t38292.next();) { Value q2_21218 = t38292.now();
{
if (truthy(get(q2_21218, NM(124), SITE(24521)))) {
continue;
}
Value XS_21219 = ({ Value t38295 = get(q2_21218, NM(120), SITE(24522)); f2210(t38295, get(q2_21218, NM(121), SITE(24523)), Value(3.0)); });
(void)({ const Value t38296 = c2_19412->v; invoke(t38296, NM(174), SITE(24524), nullptr, uint32_t(0)); });
(void)({ const Value t38297 = XS_21219; ({ const Value t38298[] = {Value(function(w2239, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2))}; invoke(t38297, NM(21), SITE(24525), t38298, uint32_t(1)); }); });
{ double i_21226 = (num(lengthOf(XS_21219, SITE(24526))) - 1.0);
for (; (i_21226 >= 0.0); (i_21226 = (i_21226 - 1.0))) {
{
Value X_21227 = element(XS_21219, i_21226); double e_21228 = ({ double t38300 = f2237(X_21227, world_19414); (t38300 + f2238(X_21227, q2_21218)); });
(void)({ const Value t38301 = c2_19412->v; ({ const Value t38302[] = {f2318(X_21227, Value(e_21228), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(({ const Value t38303 = world_19414; ({ const Value t38304[] = {X_21227}; invoke(t38303, NM(40), SITE(24527), t38304, uint32_t(1)); }); }), Value(e_21228), yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t38301, NM(180), SITE(24528), t38302, uint32_t(2)); }); });
}
} }
(void)({ const Value t38305 = c2_19412->v; invoke(t38305, NM(179), SITE(24529), nullptr, uint32_t(0)); });
(void)({ Value t38311 = c2_19412->v; ({ const Value t38310 = ({ const Value t38306[] = {f2335((truthy(get(q2_21218, NM(1413), SITE(24531))) ? asphalt_19632 : ({ const Value t38307[] = {({ const Value t38308 = L3_19469->v; ({ const Value t38309[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t38308, NM(282), SITE(24530), t38309, uint32_t(1)); }); }), ground5_19505->v, Value(0.3)}; call(G.mixc2_1816, undefined, t38307, uint32_t(3)); })), Value(0.9), snowy7_19501, white2_19463)}; call(G.css2_1815, undefined, t38306, uint32_t(1)); }); set(t38311, NM(25), t38310, SITE(24532)); t38310; }); });
(void)({ const Value t38312 = c2_19412->v; invoke(t38312, NM(176), SITE(24533), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// w2 60440
double f2238(Value X_21223, Value q2_21218) { Globals& G = *now_; 
return ({ Value t38318 = get(G.BAY_1132, NM(314), SITE(24534)); (num(t38318) * ({ Value t38317 = ({ const Value t38313[] = {X_21223, get(q2_21218, NM(120), SITE(24535)), ({ Value t38314 = get(q2_21218, NM(120), SITE(24536)); add(t38314, get(G.BAY_1132, NM(351), SITE(24537))); })}; call(G.ease_227, undefined, t38313, uint32_t(3)); }); Jmin(num(t38317), (1.0 - num(({ const Value t38315[] = {X_21223, Value(({ Value t38316 = get(q2_21218, NM(121), SITE(24538)); (num(t38316) - num(get(G.BAY_1132, NM(351), SITE(24539)))); })), get(q2_21218, NM(121), SITE(24540))}; call(G.ease_227, undefined, t38315, uint32_t(3)); })))); })); });
}
// dim15 61009
Value f2283(Value q2_21557, double kin4_21542, Box* tone3_19512, Value z_21538, Box* L3_19469, Value o_21537, Box* ground5_19505, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; 
Value p_21558 = ({ const Value t39283[] = {({ const Value t39284[] = {Value(kin4_21542), ({ Value t39288 = (less(z_21538, Value(52.0), 1) ? z_21538 : Value(0.0)); f2339(t39288, ({ const Value t39285 = L3_19469->v; ({ const Value t39286[] = {({ const Value t39287[] = {q2_21557}; call(G.hex3_1814, undefined, t39287, uint32_t(1)); })}; invoke(t39285, NM(282), SITE(25164), t39286, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440); }), ({ const Value t39289[] = {q2_21557}; call(G.hex3_1814, undefined, t39289, uint32_t(1)); })}; call(G.den_294, undefined, t39284, uint32_t(3)); }), G.BLACK7_1894, Value((less(z_21538, Value(52.0), 1) ? 0.15 : (truthy(get(o_21537, NM(1486), SITE(25165))) ? 0.1 : 0.24)))}; call(G.mixc2_1816, undefined, t39283, uint32_t(3)); });
return (truthy(({ const Value t39294 = get(o_21537, NM(329), SITE(25168)); !truthy(t39294) ? t39294 : Value(less(get(L3_19469->v, NM(218), SITE(25169)), Value(0.01), 1)); })) ? ({ const Value t39290[] = {p_21558, ({ const Value t39291[] = {({ const Value t39292[] = {q2_21557}; call(G.hex3_1814, undefined, t39292, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1236, undefined, t39291, uint32_t(2)); }), Value(({ double t39293 = (0.75 * num(get(o_21537, NM(329), SITE(25166)))); (t39293 * num(get(L3_19469->v, NM(218), SITE(25167)))); }))}; call(G.mixc2_1816, undefined, t39290, uint32_t(3)); }) : p_21558);
}
// skyline2 66998
Value f2605(Value K_23478, Value zr_23479) { Globals& G = *now_; 
const Value t42829 = K_23478; needObject(t42829); Value world_23480 = get(t42829, NM(144), SITE(27408)); Value sd_23481 = get(world_23480, NM(131), SITE(27409)); Value on13_23482 = ({ const Value t42830[] = {K_23478, TX(1958)}; call(G.share2_2147, undefined, t42830, uint32_t(2)); }); Value towns2_23483 = ({ const Value t42831 = get(K_23478, NM(212), SITE(27410)); ({ const Value t42832[] = {Value(function(w2606, "", 1, {}, 2))}; invoke(t42831, NM(52), SITE(27411), t42832, uint32_t(1)); }); }); Value great__23484 = ({ const Value t42833 = towns2_23483; ({ const Value t42834[] = {Value(function(w2607, "", 1, {K_23478}, 2))}; invoke(t42833, NM(490), SITE(27412), t42834, uint32_t(1)); }); });
Value set__23486 = (equal(zr_23479, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_23479, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t42835(set__23486); t42835.next();) { const Value t42836 = listOf(t42835.now()); Value z_23494 = element(t42836, 0.0); Value G17_23495 = element(t42836, 1.0); Value lo_23496 = element(t42836, 2.0); Value hi_23497 = element(t42836, 3.0); Value w0_23498 = element(t42836, 4.0); Value w1_23499 = element(t42836, 5.0); Value p_23500 = element(t42836, 6.0);
{
double m3_23501 = ({ Value t42837 = get(K_23478, NM(196), SITE(27413)); (num(t42837) / num(add(z_23494, get(K_23478, NM(300), SITE(27414))))); }); Value xl_23502 = ({ const Value t42838 = K_23478; ({ const Value t42839[] = {get(K_23478, NM(77), SITE(27415)), z_23494}; invoke(t42838, NM(311), SITE(27416), t42839, uint32_t(2)); }); }); double a2_23503 = (std::floor((({ Value t42840 = get(K_23478, NM(77), SITE(27417)); (num(t42840) - ((num(xl_23502) - num(get(get(K_23478, NM(107), SITE(27418)), NM(7), SITE(27419)))) / m3_23501)); }) / num(G17_23495))) - 2.0); double b_23504 = (std::ceil((num(({ Value t42841 = get(K_23478, NM(77), SITE(27420)); add(t42841, Value(((num(get(K_23478, NM(315), SITE(27421))) - num(xl_23502)) / m3_23501))); })) / num(G17_23495))) + 1.0);
{ Box* g_23505 = box(Value(a2_23503));
for (bool t42842 = false;; t42842 = true) { if (t42842) { g_23505 = box(g_23505->v); (g_23505->v = Value((num(g_23505->v) + 1.0)));
 } if (!less(g_23505->v, Value(b_23504), 2)) break;
{
Value r_23506 = Value(function(w2611, "r", 1, {sd_23481, zr_23479, Value(reinterpret_cast<uint64_t>(g_23505), 0)}, 2)); double X_23507 = (num(({ Value t42843 = g_23505->v; add(t42843, Value((0.24 * num(f2611(Value(1.0), sd_23481, zr_23479, g_23505))))); })) * num(G17_23495)); Value W9_23508 = ({ const Value t42844[] = {w0_23498, w1_23499, f2611(Value(2.0), sd_23481, zr_23479, g_23505)}; call(G.mix3_225, undefined, t42844, uint32_t(3)); }); Value H6_23509 = ({ const Value t42845[] = {lo_23496, hi_23497, Value(Jpow(num(f2611(Value(3.0), sd_23481, zr_23479, g_23505)), 1.3))}; call(G.mix3_225, undefined, t42845, uint32_t(3)); });
if ((((less(f2611(Value(0.0), sd_23481, zr_23479, g_23505), p_23500, 1) || less(({ const Value t42846[] = {Value((X_23507 + (num(W9_23508) / 2.0)))}; call(on13_23482, undefined, t42846, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t42847 = towns2_23483; ({ const Value t42848[] = {Value(function(w2612, "", 1, {Value(X_23507), W9_23508}, 2))}; invoke(t42847, NM(55), SITE(27422), t42848, uint32_t(1)); }); }))) || !f2608(X_23507, W9_23508, z_23494, great__23484, K_23478))) {
continue;
}
Value x_23510 = ({ const Value t42849 = K_23478; ({ const Value t42850[] = {Value(X_23507), z_23494}; invoke(t42849, NM(311), SITE(27423), t42850, uint32_t(2)); }); }); Value y_23511 = add(({ const Value t42851 = K_23478; ({ const Value t42852[] = {({ const Value t42853 = get(K_23478, NM(78), SITE(27424)); ({ const Value t42854[] = {Value((X_23507 + (num(W9_23508) / 2.0))), z_23494}; invoke(t42853, NM(53), SITE(27425), t42854, uint32_t(2)); }); }), z_23494}; invoke(t42851, NM(312), SITE(27426), t42852, uint32_t(2)); }); }), Value(2.0));
if ((less(x_23510, add(get(K_23478, NM(315), SITE(27427)), Value(20.0)), 1) || ({ Value t42855 = add(x_23510, Value((num(W9_23508) * m3_23501))); less(t42855, Value((num(get(get(K_23478, NM(107), SITE(27428)), NM(7), SITE(27429))) - 20.0)), 0); }))) {
continue;
}
double s2_23512 = double(i32(num(add(Value((num(g_23505->v) * 13.0)), zr_23479))) & i32(1023.0));
(void)({ const Value t42856 = K_23478; ({ const Value t42857[] = {glue({TX(1321), zr_23479, TX(119), g_23505->v}), x_23510, y_23511, Value(m3_23501), listed({Value((-2.0)), add(H6_23509, Value(6.0)), add(W9_23508, Value(3.0)), Value((equal(zr_23479, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2613, "", 2, {zr_23479, W9_23508, H6_23509, Value(s2_23512), world_23480, Value(X_23507), towns2_23483, G17_23495, Value(reinterpret_cast<uint64_t>(g_23505), 0), sd_23481}, 2)), Value(function(w2614, "", 1, {x_23510, y_23511, Value(m3_23501), z_23494, r_23506}, 2))}; invoke(t42856, NM(668), SITE(27430), t42857, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 78228
Value w2895(const Call& c) { (void)c;   const double X_25634 = num(c.fn->held_()[0]); const Value z_25608 = c.fn->held_()[1];  Value q2_25643 = c[0]; 
return Value(({ double t47531 = std::fabs((num(get(q2_25643, NM(77), SITE(30255))) - X_25634)); (t47531 < (45.0 + (num(z_25608) * 0.1))); }));
}
// function 80308
Value w2976(const Call& c) { (void)c;   const double X_26413 = num(c.fn->held_()[0]); const double G17_26391 = num(c.fn->held_()[1]); const Value rooms2_26394 = c.fn->held_()[2];  Value q2_26419 = c[0]; 
return Value(((equal(get(q2_26419, NM(56), SITE(31110)), TX(194)) && less(get(q2_26419, NM(133), SITE(31111)), Value(90.0), 0)) && ({ double t49199 = std::fabs(((X_26413 + (G17_26391 / 2.0)) - num(get(q2_26419, NM(77), SITE(31112))))); less(Value(t49199), add(({ const Value t49198 = element(rooms2_26394, get(q2_26419, NM(110), SITE(31113))); truthy(t49198) ? t49198 : Value(11.0); }), Value((G17_26391 / 2.0))), 0); })));
}
// function 80314
Value w2978(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26416 = c.fn->held_()[0]; const Value y_26417 = c.fn->held_()[1]; const double m3_26407 = num(c.fn->held_()[2]); const Value ink_26411 = c.fn->held_()[3];  Value K2_26422 = c[0]; 
return ({ const Value t49204[] = {K2_26422, x_26416, y_26417, Value(m3_26407), ink_26411}; call(G.pen5_2429, undefined, t49204, uint32_t(5)); });
}
// sloughs 86507
Value f3049(Value K_27054, Value water5_27055, Value weed_27056) { Globals& G = *now_; 
const Value t50484 = K_27054; needObject(t50484); Value c2_27057 = get(t50484, NM(154), SITE(31889)); Value css12_27058 = get(t50484, NM(248), SITE(31890)); Value mixc17_27059 = get(t50484, NM(249), SITE(31891)); Value L3_27060 = get(t50484, NM(186), SITE(31892)); Value world_27061 = get(t50484, NM(144), SITE(31893)); Value PX_27062 = get(t50484, NM(311), SITE(31894)); Value PY_27063 = get(t50484, NM(312), SITE(31895)); Value box10_27064 = get(t50484, NM(107), SITE(31896)); Value right_27065 = get(t50484, NM(315), SITE(31897)); Value f3_27066 = get(t50484, NM(196), SITE(31898)); Value dz_27067 = get(t50484, NM(300), SITE(31899)); double m3_27068 = (num(f3_27066) / num(add(Value(68.0), dz_27067))); double a2_27069 = (std::floor(({ double t50488 = ({ Value t50487 = get(K_27054, NM(77), SITE(31900)); (num(t50487) - (({ Value t50486 = ({ const Value t50485[] = {get(K_27054, NM(77), SITE(31901)), Value(68.0)}; call(PX_27062, undefined, t50485, uint32_t(2)); }); (num(t50486) - num(get(box10_27064, NM(7), SITE(31902)))); }) / m3_27068)); }); (t50488 / G.POOL2_2760); })) - 1.0); double b_27070 = (std::ceil(({ Value t50491 = ({ Value t50490 = get(K_27054, NM(77), SITE(31903)); add(t50490, Value(((num(right_27065) - num(({ const Value t50489[] = {get(K_27054, NM(77), SITE(31904)), Value(68.0)}; call(PX_27062, undefined, t50489, uint32_t(2)); }))) / m3_27068))); }); (num(t50491) / G.POOL2_2760); })) + 1.0);
{ Box* i_27071 = box(Value(a2_27069));
for (bool t50492 = false;; t50492 = true) { if (t50492) { i_27071 = box(i_27071->v); (i_27071->v = Value((num(i_27071->v) + 1.0)));
 } if (!less(i_27071->v, Value(b_27070), 2)) break;
{
Value q2_27072 = ({ const Value t50493[] = {get(world_27061, NM(131), SITE(31905)), i_27071->v}; call(G.pool3_2761, undefined, t50493, uint32_t(2)); });
if ((!truthy(q2_27072) || less(({ const Value t50494[] = {K_27054, element(q2_27072, 0.0), TX(2102)}; call(G.share5_2767, undefined, t50494, uint32_t(3)); }), Value(0.5), 0))) {
continue;
}
Value H6_27073 = ({ const Value t50495[] = {K_27054, element(q2_27072, 0.0)}; call(G.levOf_2766, undefined, t50495, uint32_t(2)); });
(void)({ const Value t50497 = ({ const Value t50496[] = {weed_27056}; call(css12_27058, undefined, t50496, uint32_t(1)); }); set(c2_27057, NM(25), t50497, SITE(31906)); t50497; });
(void)f3050(1.06, c2_27057, i_27071, PX_27062, q2_27072, PY_27063, H6_27073);
(void)({ const Value t50498 = c2_27057; invoke(t50498, NM(176), SITE(31907), nullptr, uint32_t(0)); });
(void)({ const Value t50500 = ({ const Value t50499[] = {water5_27055}; call(css12_27058, undefined, t50499, uint32_t(1)); }); set(c2_27057, NM(25), t50500, SITE(31908)); t50500; });
(void)f3050(1.0, c2_27057, i_27071, PX_27062, q2_27072, PY_27063, H6_27073);
(void)({ const Value t50501 = c2_27057; invoke(t50501, NM(176), SITE(31909), nullptr, uint32_t(0)); });
if (less(get(L3_27060, NM(278), SITE(31910)), Value(0.05), 1)) {
{
(void)({ const Value t50504 = ({ const Value t50502[] = {({ const Value t50503[] = {get(L3_27060, NM(289), SITE(31911)), G.WHITE17_2729, Value(0.3)}; call(mixc17_27059, undefined, t50503, uint32_t(3)); }), Value((0.26 * num(get(L3_27060, NM(278), SITE(31912)))))}; call(css12_27058, undefined, t50502, uint32_t(2)); }); set(c2_27057, NM(25), t50504, SITE(31913)); t50504; });
(void)({ const Value t50505 = c2_27057; invoke(t50505, NM(174), SITE(31914), nullptr, uint32_t(0)); });
{ double e_27080 = 0.0;
for (; (e_27080 < 5.0); (e_27080 = (e_27080 + 1.0))) {
{
double z_27081 = (60.0 + (6.0 * num(({ const Value t50507[] = {i_27071->v, Value(e_27080), Value(7.0)}; call(G.hash_228, undefined, t50507, uint32_t(3)); }))));
(void)({ const Value t50508 = c2_27057; ({ const Value t50509[] = {({ const Value t50510[] = {({ Value t50513 = element(q2_27072, 0.0); add(t50513, Value(({ double t50512 = (num(element(q2_27072, 1.0)) * 1.3); (t50512 * (num(({ const Value t50511[] = {i_27071->v, Value(e_27080), Value(8.0)}; call(G.hash_228, undefined, t50511, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27081)}; call(PX_27062, undefined, t50510, uint32_t(2)); }), ({ const Value t50514[] = {H6_27073, Value(z_27081)}; call(PY_27063, undefined, t50514, uint32_t(2)); }), Value(((3.0 + (5.0 * num(({ const Value t50515[] = {i_27071->v, Value(e_27080), Value(9.0)}; call(G.hash_228, undefined, t50515, uint32_t(3)); })))) * m3_27068)), Value(0.9)}; invoke(t50508, NM(229), SITE(31915), t50509, uint32_t(4)); }); });
}
} }
(void)({ const Value t50516 = c2_27057; invoke(t50516, NM(176), SITE(31916), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t50521 = ({ const Value t50517[] = {({ const Value t50518[] = {weed_27056, ({ const Value t50519 = L3_27060; ({ const Value t50520[] = {listed({Value(152.0), Value(168.0), Value(105.0)})}; invoke(t50519, NM(282), SITE(31917), t50520, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_27059, undefined, t50518, uint32_t(3)); })}; call(css12_27058, undefined, t50517, uint32_t(1)); }); set(c2_27057, NM(25), t50521, SITE(31918)); t50521; });
(void)({ const Value t50522 = c2_27057; invoke(t50522, NM(174), SITE(31919), nullptr, uint32_t(0)); });
{ double e_27082 = 0.0;
for (; (e_27082 < 9.0); (e_27082 = (e_27082 + 1.0))) {
{
double z_27083 = (59.5 + (7.0 * num(({ const Value t50524[] = {i_27071->v, Value(e_27082), Value(10.0)}; call(G.hash_228, undefined, t50524, uint32_t(3)); })))); Value x_27084 = ({ const Value t50525[] = {({ Value t50528 = element(q2_27072, 0.0); add(t50528, Value(({ double t50527 = (num(element(q2_27072, 1.0)) * 1.5); (t50527 * (num(({ const Value t50526[] = {i_27071->v, Value(e_27082), Value(11.0)}; call(G.hash_228, undefined, t50526, uint32_t(3)); })) - 0.5)); }))); }), Value(z_27083)}; call(PX_27062, undefined, t50525, uint32_t(2)); }); double w_27085 = ((0.3 + (0.4 * num(({ const Value t50529[] = {i_27071->v, Value(e_27082), Value(12.0)}; call(G.hash_228, undefined, t50529, uint32_t(3)); })))) * m3_27068);
(void)({ const Value t50530 = c2_27057; ({ const Value t50531[] = {add(x_27084, Value(w_27085)), ({ const Value t50532[] = {H6_27073, Value(z_27083)}; call(PY_27063, undefined, t50532, uint32_t(2)); })}; invoke(t50530, NM(181), SITE(31920), t50531, uint32_t(2)); }); });
(void)({ const Value t50533 = c2_27057; ({ const Value t50534[] = {x_27084, ({ const Value t50535[] = {H6_27073, Value(z_27083)}; call(PY_27063, undefined, t50535, uint32_t(2)); }), Value(w_27085), Value(Jmax(0.6, (w_27085 * 0.22))), Value(0.0), Value(0.0), Value(G.TAU44_2728)}; invoke(t50533, NM(175), SITE(31921), t50534, uint32_t(7)); }); });
}
} }
(void)({ const Value t50536 = c2_27057; invoke(t50536, NM(176), SITE(31922), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 89901
Value w3105(const Call& c) { (void)c;   const Value id_27634 = c.fn->held_()[0];  Value q2_27635 = c[0]; 
return Value(equal(get(q2_27635, NM(49), SITE(32844)), id_27634));
}
// P15 90055
Value f3122(Value i_27751, Value lo_27665, Value q2_27636, Value hi_27666, Box* S37_27637) { 
return (less(i_27751, Value(0.0), 0) ? lo_27665 : (less(i_27751, get(q2_27636, NM(1610), SITE(32897)), 3) ? hi_27666 : element(get(S37_27637->v, NM(236), SITE(32896)), i_27751)));
}
// lockSounds 90088
Value f3123(Value w_27764, Value s2_27765) { Globals& G = *now_; 
Value q2_27766 = ({ const Value t52273[] = {w_27764, s2_27765}; call(G.lockAt_2842, undefined, t52273, uint32_t(2)); }); Value S37_27767 = ({ const Value t52275 = q2_27766; !truthy(t52275) ? t52275 : ({ const Value t52274[] = {w_27764, q2_27766}; call(G.stateOf_2849, undefined, t52274, uint32_t(2)); }); });
return (truthy(S37_27767) ? ({ const Value t52278 = ({ const Value t52276 = get(S37_27767, NM(951), SITE(32898)); ({ const Value t52277[] = {Value(0.0)}; invoke(t52276, NM(333), SITE(32899), t52277, uint32_t(1)); }); }); ({ const Value t52279[] = {Value(function(w3124, "", 1, {s2_27765}, 2))}; invoke(t52278, NM(16), SITE(32900), t52279, uint32_t(1)); }); }) : Value(array()));
}
Value w3123(const Call& c) { (void)c;  return Value(f3123(c[0], c[1])); }
// r 91854
Value f3171(double i_28151, Value id_28145) { Globals& G = *now_; 
return ({ const Value t53068[] = {id_28145, Value((7300.0 + i_28151))}; call(G.hash_228, undefined, t53068, uint32_t(2)); });
}
// nearGlass 93185
Value f3324(Value K_29058) { Globals& G = *now_; 
Value t_29059 = ({ const Value t55347[] = {get(K_29058, NM(144), SITE(34822)), get(K_29058, NM(77), SITE(34823))}; call(G.underAt_2859, undefined, t55347, uint32_t(2)); });
if (truthy(t_29059)) {
{
for (Walk t55348(get(t_29059, NM(76), SITE(34824))); t55348.next();) { Value h4_29060 = t55348.now();
if ((({ Value t55349 = get(h4_29060, NM(121), SITE(34825)); less(t55349, get(K_29058, NM(142), SITE(34826)), 1); }) && ({ Value t55350 = get(h4_29060, NM(120), SITE(34827)); less(t55350, get(K_29058, NM(143), SITE(34828)), 0); }))) {
(void)f3316(K_29058, ({ const Value t55351[] = {get(K_29058, NM(144), SITE(34829)), h4_29060}; call(G.hallPlace_2941, undefined, t55351, uint32_t(2)); }));
}
}
}
}
for (Walk t55352(({ const Value t55353[] = {get(K_29058, NM(144), SITE(34830)), get(K_29058, NM(142), SITE(34831)), get(K_29058, NM(143), SITE(34832))}; call(G.domesNear_2870, undefined, t55353, uint32_t(3)); })); t55352.next();) { Value d_29061 = t55352.now();
(void)f3316(K_29058, ({ const Value t55354[] = {get(K_29058, NM(144), SITE(34833)), d_29061}; call(G.domePlace_2942, undefined, t55354, uint32_t(2)); }));
}
for (Walk t55355(({ const Value t55356[] = {get(K_29058, NM(144), SITE(34834)), Value((num(get(K_29058, NM(77), SITE(34835))) - 60.0)), add(get(K_29058, NM(77), SITE(34836)), Value(60.0))}; call(G.domesNear_2870, undefined, t55356, uint32_t(3)); })); t55355.next();) { Value d_29062 = t55355.now();
(void)f3302(K_29058, ({ const Value t55357[] = {get(K_29058, NM(144), SITE(34837)), d_29062}; call(G.domePlace_2942, undefined, t55357, uint32_t(2)); }), TX(721));
}
return undefined;
}
// lightOn 93331
Value f3351(Value E2_29163, double az_29164, double el2_29165, Value body3_29166) { Globals& G = *now_; 
Value s2_29167 = ({ const Value t55512 = body3_29166; truthy(t55512) ? t55512 : get(get(E2_29163, NM(336), SITE(34955)), NM(277), SITE(34956)); }); double da_29168 = (num(get(s2_29167, NM(342), SITE(34957))) - az_29164); double x_29169 = (std::cos(num(get(s2_29167, NM(339), SITE(34958)))) * std::sin(da_29168)); double z_29170 = (std::cos(num(get(s2_29167, NM(339), SITE(34959)))) * std::cos(da_29168)); double y_29171 = std::sin(num(get(s2_29167, NM(339), SITE(34960)))); double up6_29172 = ((y_29171 * std::cos(el2_29165)) - (z_29170 * std::sin(el2_29165))); double to_29173 = ((y_29171 * std::sin(el2_29165)) + (z_29170 * std::cos(el2_29165)));
return listed({Value(({ double t55513 = (Jround(((std::atan2((-up6_29172), x_29169) / G.TAU49_2979) * 40.0)) / 40.0); (t55513 * G.TAU49_2979); })), Value((Jround((num(({ const Value t55514[] = {Value(((1.0 - to_29173) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_224, undefined, t55514, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// canopy 95255
Value f3420(Value K_29800, Value B13_29801, Value look7_29802, Value P15_29803, Value x_29804, Value front6_29805) { Globals& G = *now_; 
Value n3_29806 = get(get(K_29800, NM(186), SITE(35758)), NM(218), SITE(35759)); const Value t56915 = K_29800; needObject(t56915); Value c2_29807 = get(t56915, NM(154), SITE(35760)); double N8_29808 = 9.0; Value arch4_29809 = ({ const Value t56916 = global(NM(169), SITE(35761)); ({ const Value t56917[] = {made(SHAPE(12), {Value(N8_29808)}), Value(function(w3421, "", 2, {Value(N8_29808), x_29804}, 2))}; invoke(t56916, NM(125), SITE(35762), t56917, uint32_t(2)); }); });
if (!truthy(front6_29805)) {
{
for (Walk t56918(listed({Value((-0.92)), Value(0.92)})); t56918.next();) { Value q2_29815 = t56918.now();
(void)f3422(q2_29815, B13_29801, x_29804, P15_29803);
}
return undefined;
}
}
for (Walk t56919(listed({Value((-1.0)), Value(1.0)})); t56919.next();) { Value q2_29816 = t56919.now();
(void)f3422(q2_29816, B13_29801, x_29804, P15_29803);
}
(void)({ const Value t56920[] = {B13_29801, P15_29803, arch4_29809, Value(0.36), Value(double(i32((num(x_29804) * 7.0)) | i32(0.0)))}; call(G.sacks_3075, undefined, t56920, uint32_t(5)); });
(void)({ const Value t56921 = B13_29801; ({ const Value t56922[] = {listed({arch4_29809}), Value(Jmax(1.4, (0.06 * num(get(B13_29801, NM(250), SITE(35763)))))), Value(1.0), ({ const Value t56923[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_29803, undefined, t56923, uint32_t(1)); })}; invoke(t56921, NM(261), SITE(35764), t56922, uint32_t(4)); }); });
if (less(n3_29806, Value(0.01), 1)) {
{
(void)({ const Value t56924 = c2_29807; invoke(t56924, NM(174), SITE(35765), nullptr, uint32_t(0)); });
(void)({ const Value t56925 = c2_29807; ({ const Value t56926[] = {({ const Value t56927 = B13_29801; ({ const Value t56928[] = {Value((num(x_29804) - 1.1))}; invoke(t56927, NM(108), SITE(35766), t56928, uint32_t(1)); }); }), ({ const Value t56929 = B13_29801; ({ const Value t56930[] = {Value(2.4), x_29804}; invoke(t56929, NM(256), SITE(35767), t56930, uint32_t(2)); }); })}; invoke(t56925, NM(181), SITE(35768), t56926, uint32_t(2)); }); });
(void)({ const Value t56931 = c2_29807; ({ const Value t56932[] = {({ const Value t56933 = B13_29801; ({ const Value t56934[] = {add(x_29804, Value(1.1))}; invoke(t56933, NM(108), SITE(35769), t56934, uint32_t(1)); }); }), ({ const Value t56935 = B13_29801; ({ const Value t56936[] = {Value(2.4), x_29804}; invoke(t56935, NM(256), SITE(35770), t56936, uint32_t(2)); }); })}; invoke(t56931, NM(180), SITE(35771), t56932, uint32_t(2)); }); });
(void)({ const Value t56939 = ({ const Value t56937 = K_29800; ({ const Value t56938[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_29806)))}; invoke(t56937, NM(248), SITE(35772), t56938, uint32_t(2)); }); }); set(c2_29807, NM(173), t56939, SITE(35773)); t56939; });
(void)({ const double t56940 = Jmax(1.4, (0.05 * num(get(B13_29801, NM(250), SITE(35774))))); set(c2_29807, NM(177), Value(t56940), SITE(35775)); t56940; });
(void)({ const Value t56941 = c2_29807; invoke(t56941, NM(178), SITE(35776), nullptr, uint32_t(0)); });
(void)({ const Value t56942[] = {K_29800, ({ const Value t56943 = B13_29801; ({ const Value t56944[] = {x_29804}; invoke(t56943, NM(108), SITE(35777), t56944, uint32_t(1)); }); }), ({ const Value t56945 = B13_29801; ({ const Value t56946[] = {Value(2.2), x_29804}; invoke(t56945, NM(256), SITE(35778), t56946, uint32_t(2)); }); }), Value((2.4 * num(get(B13_29801, NM(250), SITE(35779))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_29806)))}; call(G.glowAt_3074, undefined, t56942, uint32_t(6)); });
}
}
return undefined;
}
Value w3420(const Call& c) { (void)c;  return Value(f3420(c[0], c[1], c[2], c[3], c[4], c[5])); }
// redtower 97765
Value f3541(Value K_30760, double X_30761, double D10_30762) { Globals& G = *now_; if (missing(D10_30762)) D10_30762 = 820.0; 
const Value t58841 = K_30760; needObject(t58841); Value L3_30763 = get(t58841, NM(186), SITE(36998)); Value mixc17_30764 = get(t58841, NM(249), SITE(36999)); Value css12_30765 = get(t58841, NM(248), SITE(37000)); Value tone3_30766 = get(t58841, NM(299), SITE(37001)); Value c2_30767 = get(t58841, NM(154), SITE(37002)); double m3_30768 = ({ Value t58842 = get(K_30760, NM(196), SITE(37003)); (num(t58842) / num(add(Value(D10_30762), get(K_30760, NM(300), SITE(37004))))); }); Value x_30769 = ({ const Value t58843 = K_30760; ({ const Value t58844[] = {Value(X_30761), Value(D10_30762)}; invoke(t58843, NM(311), SITE(37005), t58844, uint32_t(2)); }); });
if ((less(x_30769, Value((num(get(get(K_30760, NM(107), SITE(37006)), NM(7), SITE(37007))) - (70.0 * m3_30768))), 0) || less(x_30769, add(get(K_30760, NM(315), SITE(37008)), Value((70.0 * m3_30768))), 1))) {
return undefined;
}
Value P15_30770 = ({ const Value t58845[] = {K_30760, x_30769, ({ const Value t58846 = K_30760; ({ const Value t58847[] = {Value((num(({ const Value t58848 = get(K_30760, NM(144), SITE(37009)); ({ const Value t58849[] = {Value(X_30761)}; invoke(t58848, NM(40), SITE(37010), t58849, uint32_t(1)); }); })) - 4.0)), Value(D10_30762)}; invoke(t58846, NM(312), SITE(37011), t58847, uint32_t(2)); }); }), Value(m3_30768), TX(1496)}; call(G.pen6_3150, undefined, t58845, uint32_t(5)); }); Value n3_30771 = ({ const Value t58850[] = {K_30760}; call(G.eve3_3159, undefined, t58850, uint32_t(1)); }); Value o_30772 = ({ const Value t58851[] = {({ const Value t58852[] = {({ const Value t58853[] = {({ const Value t58854[] = {Value(D10_30762), ({ const Value t58855 = L3_30763; ({ const Value t58856[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t58855, NM(282), SITE(37012), t58856, uint32_t(1)); }); })}; call(tone3_30766, undefined, t58854, uint32_t(2)); }), get(L3_30763, NM(78), SITE(37013)), Value((0.3 * (1.0 - num(get(L3_30763, NM(278), SITE(37014))))))}; call(mixc17_30764, undefined, t58853, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_30771)))}; call(mixc17_30764, undefined, t58852, uint32_t(3)); })}; call(css12_30765, undefined, t58851, uint32_t(1)); }); Value w_30773 = ({ const Value t58857[] = {({ const Value t58858[] = {({ const Value t58859[] = {({ const Value t58860[] = {Value(D10_30762), ({ const Value t58861 = L3_30763; ({ const Value t58862[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t58861, NM(282), SITE(37015), t58862, uint32_t(1)); }); })}; call(tone3_30766, undefined, t58860, uint32_t(2)); }), get(L3_30763, NM(78), SITE(37016)), Value((0.3 * (1.0 - num(get(L3_30763, NM(278), SITE(37017))))))}; call(mixc17_30764, undefined, t58859, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_30771)))}; call(mixc17_30764, undefined, t58858, uint32_t(3)); })}; call(css12_30765, undefined, t58857, uint32_t(1)); });
if (less(n3_30771, Value(0.05), 1)) {
(void)({ const Value t58863[] = {K_30760, x_30769, ({ const Value t58864 = P15_30770; ({ const Value t58865[] = {Value(150.0)}; invoke(t58864, NM(256), SITE(37018), t58865, uint32_t(1)); }); }), Value((190.0 * m3_30768)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_30771)))}; call(G.glow3_2430, undefined, t58863, uint32_t(6)); });
}
double lw_30775 = Jmax(1.0, (2.6 * m3_30768));
(void)f3543(0.0, 145.0, o_30772, (lw_30775 * 1.7), lw_30775, P15_30770);
Value X12_30777 = Value(array());
{ double h4_30785 = 0.0; double i_30786 = 0.0;
for (; (h4_30785 < 250.0); (i_30786 = (i_30786 + 1.0))) {
{
double s2_30787 = ((h4_30785 < 145.0) ? Jmax(9.0, (num(f3542(h4_30785)) * 0.75)) : 9.0); double q2_30788 = Jmin(250.0, (h4_30785 + s2_30787));
(void)({ const Value t58867 = X12_30777; ({ const Value t58868[] = {listed({listed({Value((-num(f3542(h4_30785)))), Value(h4_30785)}), listed({f3542(q2_30788), Value(q2_30788)})}), listed({listed({f3542(h4_30785), Value(h4_30785)}), listed({Value((-num(f3542(q2_30788)))), Value(q2_30788)})}), listed({listed({Value((-num(f3542(q2_30788)))), Value(q2_30788)}), listed({f3542(q2_30788), Value(q2_30788)})})}; invoke(t58867, NM(2), SITE(37019), t58868, uint32_t(3)); }); });
(void)(h4_30785 = q2_30788);
}
} }
(void)({ const Value t58869 = P15_30770; ({ const Value t58870[] = {X12_30777, o_30772, Value(Jmax(0.55, (lw_30775 * 0.42)))}; invoke(t58869, NM(261), SITE(37020), t58870, uint32_t(3)); }); });
(void)({ const Value t58871 = P15_30770; ({ const Value t58872[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_30772}; invoke(t58871, NM(501), SITE(37021), t58872, uint32_t(3)); }); });
(void)f3543(145.0, 170.0, o_30772, (lw_30775 * 1.4), lw_30775, P15_30770);
(void)f3543(170.0, 198.0, w_30773, (lw_30775 * 1.4), lw_30775, P15_30770);
(void)f3543(198.0, 226.0, o_30772, (lw_30775 * 1.3), lw_30775, P15_30770);
(void)f3543(226.0, 250.0, w_30773, (lw_30775 * 1.2), lw_30775, P15_30770);
(void)({ const Value t58873 = P15_30770; ({ const Value t58874[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_30772, Value(false)}; invoke(t58873, NM(260), SITE(37022), t58874, uint32_t(3)); }); });
(void)({ const Value t58875 = P15_30770; ({ const Value t58876[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_30773, Value(false)}; invoke(t58875, NM(107), SITE(37023), t58876, uint32_t(6)); }); });
(void)({ const Value t58877 = P15_30770; ({ const Value t58878[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_30773, Value(false)}; invoke(t58877, NM(107), SITE(37024), t58878, uint32_t(6)); }); });
(void)({ const Value t58879 = P15_30770; ({ const Value t58880[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_30773, Value(false)}; invoke(t58879, NM(107), SITE(37025), t58880, uint32_t(6)); }); });
(void)({ const Value t58881 = P15_30770; ({ const Value t58882[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t58883[] = {({ const Value t58884[] = {({ const Value t58885[] = {({ const Value t58886 = L3_30763; ({ const Value t58887[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t58886, NM(282), SITE(37026), t58887, uint32_t(1)); }); }), get(L3_30763, NM(289), SITE(37027)), Value(0.3)}; call(mixc17_30764, undefined, t58885, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_30771}; call(mixc17_30764, undefined, t58884, uint32_t(3)); })}; call(css12_30765, undefined, t58883, uint32_t(1)); }), Value(false)}; invoke(t58881, NM(107), SITE(37028), t58882, uint32_t(6)); }); });
(void)({ const Value t58888 = P15_30770; ({ const Value t58889[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_30773, Value(false)}; invoke(t58888, NM(107), SITE(37029), t58889, uint32_t(6)); }); });
if (less(n3_30771, Value(0.05), 1)) {
{
(void)({ const Value t58891 = ({ const Value t58890[] = {G.RED16_3143, n3_30771}; call(css12_30765, undefined, t58890, uint32_t(2)); }); set(c2_30767, NM(25), t58891, SITE(37030)); t58891; });
(void)({ const Value t58892 = c2_30767; ({ const Value t58893[] = {Value((num(x_30769) - 1.0)), Value((num(({ const Value t58894 = P15_30770; ({ const Value t58895[] = {Value(334.0)}; invoke(t58894, NM(256), SITE(37031), t58895, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t58892, NM(44), SITE(37032), t58893, uint32_t(4)); }); });
}
}
return undefined;
}
// function 99197
Value w3680(const Call& c) { (void)c;     Value w_31718 = c[0]; 
return Value(less(lengthOf(w_31718, SITE(38190)), Value(4.0), 0));
}
// function 102110
Value w3749(const Call& c) { Globals& G = *now_; (void)c;   const Value z_32318 = c.fn->held_()[0]; const Value K_32316 = c.fn->held_()[1]; const Value n3_32317 = c.fn->held_()[2]; const Value i0_32319 = c.fn->held_()[3]; const Value N8_32320 = c.fn->held_()[4]; const Value x02_32321 = c.fn->held_()[5]; const Value dx_32322 = c.fn->held_()[6]; const Value SP_32323 = c.fn->held_()[7]; const Value Y_32324 = c.fn->held_()[8]; const Value A3_32325 = c.fn->held_()[9]; const Value B13_32326 = c.fn->held_()[10];   
if (truthy(({ const bool t63211 = equal(z_32318, Value(15000.0)); !t63211 ? Value(t63211) : ({ const Value t63210 = f3748(TX(2418), A3_32325, B13_32326); truthy(t63210) ? t63210 : f3748(TX(2419), A3_32325, B13_32326); }); }))) {
(void)f3480(K_32316);
}
if (truthy(({ const bool t63212 = (less(z_32318, Value(1800.0), 2) && less(z_32318, Value(95.0), 3)); !t63212 ? Value(t63212) : f3748(TX(2420), A3_32325, B13_32326); }))) {
(void)f3503(K_32316, n3_32317, z_32318, i0_32319, N8_32320, x02_32321, dx_32322, SP_32323, Y_32324);
}
if (truthy(({ const Value t63213 = element(G.FIELD4_3336, z_32318); !truthy(t63213) ? t63213 : f3748(TX(2034), A3_32325, B13_32326); }))) {
(void)f3487(K_32316, n3_32317, z_32318, i0_32319, N8_32320, x02_32321, dx_32322, SP_32323, Y_32324);
}
if (truthy(({ const Value t63214 = element(G.FIELD4_3336, z_32318); !truthy(t63214) ? t63214 : f3748(TX(890), A3_32325, B13_32326); }))) {
(void)f3494(K_32316, n3_32317, z_32318, i0_32319, N8_32320, x02_32321, dx_32322, SP_32323, Y_32324);
}
return undefined;
}
// Q5 104195
Value f3845(Value a2_33162, Value b_33163, Value c2_33164, Value d_33165, Value col_33166, Value L3_33145) { Globals& G = *now_; 
return ({ const Value t64476 = L3_33145; ({ const Value t64477[] = {a2_33162, b_33163, c2_33164, d_33165, col_33166, Value(3.0), G.DECK2_3442, G.DECK2_3442, G.DECK2_3442, G.DECK2_3442}; invoke(t64476, NM(1650), SITE(39769), t64477, uint32_t(10)); }); });
}
// e 104206
Value f3847(double k_33187, Value side7_33183) { 
return Value(function(w3848, "", 1, {side7_33183, Value(k_33187)}, 2));
}
// function 104206
Value w3848(const Call& c) { (void)c;   const Value side7_33183 = c.fn->held_()[0]; const double k_33187 = num(c.fn->held_()[1]);  Value t_33188 = c[0]; 
return Value((num(side7_33183) * num(add((less(side7_33183, Value(0.0), 0) ? get(t_33188, NM(1688), SITE(39770)) : get(t_33188, NM(1704), SITE(39771))), Value(k_33187)))));
}
// prime 104405
Value f3875(Value sc_33396, Value LG_33397, Value col_33398, Value side7_33399, Value o_33400) { Globals& G = *now_; 
Value humid_33401 = ({ Value t64728 = made(SHAPE(603), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t64728, get(get(get(sc_33396, NM(4), SITE(39943)), NM(78), SITE(39944)), NM(49), SITE(39945))); }); Value w_33402 = get(sc_33396, NM(4), SITE(39946)); Value M7_33403 = ({ const Value t64729 = get(o_33400, NM(1324), SITE(39947)); truthy(t64729) ? t64729 : get(sc_33396, NM(340), SITE(39948)); }); Value dryness_33404 = (truthy(M7_33403) ? null : ({ const Value t64730[] = {get(get(w_33402, NM(78), SITE(39949)), NM(49), SITE(39950)), ({ const Value t64731 = get(sc_33396, NM(348), SITE(39951)); !t64731.none() ? t64731 : Value(200.0); })}; call(G.thirst_791, undefined, t64730, uint32_t(2)); })); Value N8_33405 = lengthOf(LG_33397, SITE(39952)); Value sd_33406 = get(w_33402, NM(131), SITE(39953)); Value span7_33407 = (truthy(({ const Value t64738 = ({ const Value t64737 = ({ const Value t64736 = humid_33401; !truthy(t64736) ? t64736 : Value(equal(get(get(w_33402, NM(78), SITE(39958)), NM(49), SITE(39959)), TX(136))); }); !truthy(t64737) ? t64737 : get(o_33400, NM(1708), SITE(39960)); }); !truthy(t64738) ? t64738 : Value(!truthy(M7_33403)); })) ? ({ const Value t64734 = ({ const Value t64732 = w_33402; ({ const Value t64733[] = {Value((num(get(element(LG_33397, 0.0), NM(77), SITE(39954))) - 150.0)), add(get(element(LG_33397, (num(N8_33405) - 1.0)), NM(77), SITE(39955)), Value(150.0)), TX(60)}; invoke(t64732, NM(74), SITE(39956), t64733, uint32_t(3)); }); }); ({ const Value t64735[] = {Value(function(w3876, "", 1, {}, 2))}; invoke(t64734, NM(370), SITE(39957), t64735, uint32_t(1)); }); }) : null); double bed3_33408 = (truthy(span7_33407) ? ({ Value t64742 = ({ const Value t64739 = w_33402; ({ const Value t64740[] = {Value((num(({ Value t64741 = get(span7_33407, NM(77), SITE(39961)); add(t64741, get(span7_33407, NM(75), SITE(39962))); })) / 2.0))}; invoke(t64739, NM(40), SITE(39963), t64740, uint32_t(1)); }); }); (num(t64742) - num(get(span7_33407, NM(469), SITE(39964)))); }) : 0.0);
{ double i_33410 = 0.0;
for (; less(Value(i_33410), N8_33405, 0); (i_33410 = (i_33410 + 1.0))) {
{
Value l_33411 = element(col_33398, i_33410); Value p_33412 = element(LG_33397, i_33410); Value X_33413 = get(p_33412, NM(77), SITE(39965)); Value bridge2_33414 = ({ const Value t64744[] = {w_33402, X_33413}; call(G.at9_3447, undefined, t64744, uint32_t(2)); }); bool seam_33415 = ((i_33410 == 0.0) || ({ double t64745 = i_33410; (t64745 == (num(N8_33405) - 1.0)); })); Value chir2_33416 = (truthy(({ const Value t64747 = humid_33401; !truthy(t64747) ? t64747 : Value(!truthy(M7_33403)); })) ? ({ const Value t64746[] = {sc_33396, X_33413}; call(G.pines_3456, undefined, t64746, uint32_t(2)); }) : Value(0.0));
double ia_33417 = (i_33410 - 1.0); double ib_33418 = (i_33410 + 1.0);
if (!truthy(i_33410)) {
while ((({ double t64748 = ib_33418; (t64748 < (num(N8_33405) - 1.0)); }) && ({ Value t64749 = get(element(LG_33397, ib_33418), NM(77), SITE(39966)); less(t64749, Value((num(add(X_33413, get(o_33400, NM(413), SITE(39967)))) - 0.01)), 0); }))) {
(ib_33418 = (ib_33418 + 1.0));
}
} else {
if (({ double t64750 = i_33410; (t64750 == (num(N8_33405) - 1.0)); })) {
while (((ia_33417 > 0.0) && ({ Value t64751 = get(element(LG_33397, ia_33417), NM(77), SITE(39968)); less(t64751, Value(((num(X_33413) - num(get(o_33400, NM(413), SITE(39969)))) + 0.01)), 1); }))) {
(ia_33417 = (ia_33417 - 1.0));
}
} else {
{
while (((ia_33417 > 0.0) && ((num(X_33413) - num(get(element(LG_33397, ia_33417), NM(77), SITE(39970)))) < 1.9))) {
(ia_33417 = (ia_33417 - 1.0));
}
while ((({ double t64752 = ib_33418; (t64752 < (num(N8_33405) - 1.0)); }) && ((num(get(element(LG_33397, ib_33418), NM(77), SITE(39971))) - num(X_33413)) < 1.9))) {
(ib_33418 = (ib_33418 + 1.0));
}
}
}
}
{ Box* j_33419 = box(Value(0.0));
for (bool t64753 = false;; t64753 = true) { if (t64753) { j_33419 = box(j_33419->v); (j_33419->v = Value((num(j_33419->v) + 1.0)));
 } if (!({ Value t64754 = j_33419->v; less(t64754, lengthOf(l_33411, SITE(39972)), 0); })) break;
{
Value e_33420 = element(l_33411, j_33419->v); Value under14_33421 = ({ const Value t64756 = ({ const bool t64755 = !truthy(M7_33403); !t64755 ? Value(t64755) : get(p_33412, NM(1700), SITE(39973)); }); !truthy(t64756) ? t64756 : Value(less(get(e_33420, NM(232), SITE(39974)), Value(17.0), 0)); }); Value z_33422 = (truthy(under14_33421) ? Value(55.0) : get(e_33420, NM(133), SITE(39975))); Value h4_33423 = get(e_33420, NM(197), SITE(39976)); double j0_33424 = (truthy(j_33419->v) ? (num(j_33419->v) - 1.0) : 0.0); double j1_33425 = ({ double t64757 = (num(lengthOf(l_33411, SITE(39977))) - 1.0); Jmin(t64757, num(add(j_33419->v, Value(1.0)))); }); double up__33426 = (({ Value t64761 = j_33419->v; less(t64761, Value((num(lengthOf(l_33411, SITE(39982))) - 3.0)), 0); }) ? ({ double t64760 = ({ Value t64758 = get(element(l_33411, j1_33425), NM(197), SITE(39978)); (num(t64758) - num(get(element(l_33411, j0_33424), NM(197), SITE(39979)))); }); (t64760 / Jmax(1.0, ({ Value t64759 = get(element(l_33411, j1_33425), NM(232), SITE(39980)); (num(t64759) - num(get(element(l_33411, j0_33424), NM(232), SITE(39981)))); }))); }) : 0.0);
Value a2_33427 = (truthy(i_33410) ? get(({ Value t64762 = element(col_33398, ia_33417); element(t64762, j_33419->v); }), NM(197), SITE(39983)) : (truthy(get(o_33400, NM(1339), SITE(39985))) ? ({ const Value t64764 = ({ Value t64763 = get(o_33400, NM(1339), SITE(39984)); element(t64763, j_33419->v); }); !t64764.none() ? t64764 : h4_33423; }) : h4_33423)); Value b_33428 = (({ double t64768 = i_33410; (t64768 < (num(N8_33405) - 1.0)); }) ? get(({ Value t64765 = element(col_33398, ib_33418); element(t64765, j_33419->v); }), NM(197), SITE(39986)) : (truthy(get(o_33400, NM(1351), SITE(39988))) ? ({ const Value t64767 = ({ Value t64766 = get(o_33400, NM(1351), SITE(39987)); element(t64766, j_33419->v); }); !t64767.none() ? t64767 : h4_33423; }) : h4_33423)); Value sa_33429 = (truthy(i_33410) ? get(element(LG_33397, ia_33417), NM(77), SITE(39989)) : (truthy(get(o_33400, NM(1339), SITE(39991))) ? Value((num(X_33413) - num(get(o_33400, NM(413), SITE(39990))))) : X_33413)); Value sb_33430 = (({ double t64769 = i_33410; (t64769 < (num(N8_33405) - 1.0)); }) ? get(element(LG_33397, ib_33418), NM(77), SITE(39992)) : (truthy(get(o_33400, NM(1351), SITE(39994))) ? add(X_33413, get(o_33400, NM(413), SITE(39993))) : X_33413));
if (truthy(get(e_33420, NM(1194), SITE(39995)))) {
(void)(a2_33427 = (b_33428 = h4_33423));
}
if ((({ Value t64770 = sb_33430; (num(t64770) - num(sa_33429)); }) < 1.0)) {
{
(void)(sa_33429 = X_33413);
(void)(sb_33430 = add(X_33413, Value(1.0)));
(void)(a2_33427 = (b_33428 = h4_33423));
}
}
double on13_33431 = ({ double t64773 = ({ Value t64771 = b_33428; (num(t64771) - num(a2_33427)); }); (t64773 / Jmax(({ Value t64772 = sb_33430; (num(t64772) - num(sa_33429)); }), 6.0)); }); double up6_33432 = up__33426; Value steep3_33433 = Value(0.0); Value bulge_33434 = Value(0.0);
double net4_33437 = ({ double t64785 = ({ double t64776 = ({ Value t64774 = a2_33427; f3877(t64774, h4_33423, (num(X_33413) - num(sa_33429))); }); double t64777 = ({ Value t64775 = b_33428; f3877(t64775, h4_33423, (num(sb_33430) - num(X_33413))); }); double t64778 = (truthy(humid_33401) ? f3878((i_33410 - 1.0), N8_33405, LG_33397, X_33413, col_33398, j_33419, h4_33423) : 0.0); Jmax(Jmax(Jmax(t64776, t64777), t64778), (truthy(humid_33401) ? f3878((i_33410 + 1.0), N8_33405, LG_33397, X_33413, col_33398, j_33419, h4_33423) : 0.0)); }); Jhypot(t64785, (({ Value t64784 = j_33419->v; less(t64784, Value((num(lengthOf(l_33411, SITE(40002))) - 3.0)), 0); }) ? ({ double t64783 = (truthy(j_33419->v) ? ({ Value t64780 = get(element(l_33411, j0_33424), NM(197), SITE(39996)); f3877(t64780, h4_33423, ({ Value t64779 = get(element(l_33411, j_33419->v), NM(232), SITE(39997)); (num(t64779) - num(get(element(l_33411, j0_33424), NM(232), SITE(39998)))); })); }) : 0.0); Jmax(t64783, ({ Value t64782 = get(element(l_33411, j1_33425), NM(197), SITE(39999)); f3877(t64782, h4_33423, ({ Value t64781 = get(element(l_33411, j1_33425), NM(232), SITE(40000)); (num(t64781) - num(get(element(l_33411, j_33419->v), NM(232), SITE(40001)))); })); })); }) : 0.0)); });
if (truthy(({ const Value t64789 = ({ const Value t64787 = ({ const Value t64786 = get(o_33400, NM(1708), SITE(40003)); !truthy(t64786) ? t64786 : Value(!truthy(get(p_33412, NM(1700), SITE(40004)))); }); !truthy(t64787) ? t64787 : Value(less(get(e_33420, NM(232), SITE(40005)), Value(420.0), 0)); }); !truthy(t64789) ? t64789 : Value((({ double t64788 = std::fabs(up6_33432); Jmax(t64788, std::fabs(on13_33431)); }) > 0.3)); }))) {
{
double s2_33458 = 3.0; double d2_33459 = (2.5 + (num(get(e_33420, NM(232), SITE(40006))) * 0.04)); double n3_33460 = Jmax(({ Value t64790 = sb_33430; (num(t64790) - num(sa_33429)); }), 6.0); double u_33461 = ({ const double t64792 = std::fabs(({ Value t64791 = get(element(l_33411, j1_33425), NM(133), SITE(40007)); (num(t64791) - num(get(element(l_33411, j0_33424), NM(133), SITE(40008)))); })); truthy(t64792) ? t64792 : 1.0; }); Value V0_33462 = get(e_33420, NM(182), SITE(40009)); Value G17_33463 = get(e_33420, NM(868), SITE(40010)); Value xa_33464 = (truthy(G17_33463) ? element(G17_33463, 1.0) : f3879(Value((num(X_33413) - s2_33458)), z_33422, sc_33396, side7_33399)); Value xb_33465 = (truthy(G17_33463) ? element(G17_33463, 2.0) : f3879(add(X_33413, Value(s2_33458)), z_33422, sc_33396, side7_33399)); Value za_33466 = (truthy(G17_33463) ? element(G17_33463, 3.0) : f3879(X_33413, Value((num(z_33422) - d2_33459)), sc_33396, side7_33399)); Value zb_33467 = (truthy(G17_33463) ? element(G17_33463, 4.0) : f3879(X_33413, add(z_33422, Value(d2_33459)), sc_33396, side7_33399));
(void)(on13_33431 = ({ double t64797 = on13_33431; (t64797 + ({ double t64796 = (({ Value t64795 = (seam_33415 ? f3879(sb_33430, z_33422, sc_33396, side7_33399) : get(({ Value t64793 = element(col_33398, ib_33418); element(t64793, j_33419->v); }), NM(182), SITE(40011))); (num(t64795) - num((seam_33415 ? f3879(sa_33429, z_33422, sc_33396, side7_33399) : get(({ Value t64794 = element(col_33398, ia_33417); element(t64794, j_33419->v); }), NM(182), SITE(40012))))); }) / n3_33460); (t64796 - ((num(xb_33465) - num(xa_33464)) / (2.0 * s2_33458))); })); }));
if ((j1_33425 < (num(lengthOf(l_33411, SITE(40013))) - 3.0))) {
(void)(up6_33432 = ({ double t64800 = up6_33432; (t64800 + ({ double t64799 = (({ Value t64798 = get(element(l_33411, j1_33425), NM(182), SITE(40014)); (num(t64798) - num(get(element(l_33411, j0_33424), NM(182), SITE(40015)))); }) / u_33461); (t64799 - ((num(zb_33467) - num(za_33466)) / (2.0 * d2_33459))); })); }));
}
(void)(bulge_33434 = ({ const Value t64801[] = {Value((7.0 * ({ double t64804 = (({ Value t64802 = add(xa_33464, xb_33465); (num(t64802) - (2.0 * num(V0_33462))); }) / (s2_33458 * s2_33458)); (t64804 + (({ Value t64803 = add(za_33466, zb_33467); (num(t64803) - (2.0 * num(V0_33462))); }) / (d2_33459 * d2_33459))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_224, undefined, t64801, uint32_t(3)); }));
(void)(steep3_33433 = Value(({ double t64805 = up6_33432; Jhypot(t64805, on13_33431); })));
(void)(steep3_33433 = ({ const Value t64806[] = {steep3_33433, Value(net4_33437), (truthy(({ const double t64808 = i_33410; !truthy(t64808) ? Value(t64808) : Value(({ double t64807 = i_33410; (t64807 < (num(N8_33405) - 1.0)); })); })) ? G.FINE3_3455 : Value(0.0))}; call(G.mix3_225, undefined, t64806, uint32_t(3)); }));
(void)(on13_33431 = ({ double t64809 = on13_33431; (t64809 / (1.0 + (0.5 * std::fabs(on13_33431)))); }));
(void)(up6_33432 = ({ double t64810 = up6_33432; (t64810 / (1.0 + (0.5 * std::fabs(up6_33432)))); }));
}
}
if (truthy(M7_33403)) {
{
Value q2_33470 = ({ const Value t64811[] = {Value(1.0), Value(0.35), ({ const Value t64812[] = {get(e_33420, NM(232), SITE(40016)), Value(60.0), Value(320.0)}; call(G.ease_227, undefined, t64812, uint32_t(3)); })}; call(G.mix3_225, undefined, t64811, uint32_t(3)); });
(void)(on13_33431 = (on13_33431 * num(q2_33470)));
(void)(steep3_33433 = Value((num(steep3_33433) * num(q2_33470))));
}
}
Value C6_33438 = ({ const Value t64813 = sc_33396; ({ const Value t64814[] = {X_33413, z_33422, h4_33423, side7_33399}; invoke(t64813, NM(1693), SITE(40017), t64814, uint32_t(4)); }); }); double deep4_33439 = (truthy(({ const Value t64816 = ({ const Value t64815 = get(p_33412, NM(1700), SITE(40019)); truthy(t64815) ? t64815 : Value(less(get(e_33420, NM(232), SITE(40020)), Value(12.0), 1)); }); truthy(t64816) ? t64816 : Value(((num(get(p_33412, NM(215), SITE(40021))) - num(h4_33423)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_33412, NM(215), SITE(40018))) - num(h4_33423)) - 1.2))); double sh3_33440 = ({ Value t64822 = ({ const Value t64817[] = {side7_33399, Value(up6_33432), Value(on13_33431), get(C6_33438, NM(499), SITE(40022))}; call(G.light3_3452, undefined, t64817, uint32_t(4)); }); (num(t64822) * (truthy(deep4_33439) ? (1.0 - ({ double t64821 = ({ double t64820 = (0.34 * num(({ const Value t64818[] = {Value(deep4_33439), Value(0.0), Value(5.0)}; call(G.ease_227, undefined, t64818, uint32_t(3)); }))); (t64820 * (1.0 - num(({ const Value t64819[] = {get(e_33420, NM(232), SITE(40023)), Value(0.0), Value(9.0)}; call(G.ease_227, undefined, t64819, uint32_t(3)); })))); }); (t64821 * (truthy(bridge2_33414) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_33441 = ({ const Value t64826 = steep3_33433; truthy(t64826) ? t64826 : (less(get(e_33420, NM(232), SITE(40024)), Value(420.0), 1) ? Value(({ double t64823 = up6_33432; Jhypot(t64823, on13_33431); })) : ({ const Value t64824[] = {Value(({ double t64825 = up6_33432; Jhypot(t64825, on13_33431); })), Value(net4_33437), G.FINE3_3455}; call(G.mix3_225, undefined, t64824, uint32_t(3)); })); }); double vale_33442 = (truthy(({ const Value t64844 = ({ const Value t64843 = ({ const Value t64842 = ({ const Value t64841 = ({ const Value t64840 = humid_33401; !truthy(t64840) ? t64840 : Value(!truthy(M7_33403)); }); !truthy(t64841) ? t64841 : Value(!truthy(get(C6_33438, NM(298), SITE(40031)))); }); !truthy(t64842) ? t64842 : Value(!truthy(get(p_33412, NM(1700), SITE(40032)))); }); !truthy(t64843) ? t64843 : Value(less(get(e_33420, NM(232), SITE(40033)), Value(3.0), 1)); }); !truthy(t64844) ? t64844 : Value(equal(get(e_33420, NM(508), SITE(40034)), null)); })) ? ({ double t64837 = (truthy(({ const Value t64830 = get(o_33400, NM(1708), SITE(40026)); !truthy(t64830) ? t64830 : Value(less(get(e_33420, NM(182), SITE(40027)), Value(2.0), 1)); })) ? ({ Value t64829 = ({ const Value t64827[] = {get(e_33420, NM(182), SITE(40025)), Value(2.0), Value(7.0)}; call(G.ease_227, undefined, t64827, uint32_t(3)); }); (num(t64829) * num(({ const Value t64828[] = {slope2_33441, Value(0.16), Value(0.36)}; call(G.ease_227, undefined, t64828, uint32_t(3)); }))); }) : 0.0); double t64838 = ({ Value t64833 = ({ const Value t64831[] = {get(e_33420, NM(232), SITE(40028)), Value(30.0), Value(70.0)}; call(G.ease_227, undefined, t64831, uint32_t(3)); }); (num(t64833) * num(({ const Value t64832[] = {slope2_33441, Value(0.5), Value(0.85)}; call(G.ease_227, undefined, t64832, uint32_t(3)); }))); }); double t64839 = ({ Value t64836 = ({ const Value t64834[] = {get(e_33420, NM(232), SITE(40029)), Value(8.0), Value(26.0)}; call(G.ease_227, undefined, t64834, uint32_t(3)); }); (num(t64836) * num(({ const Value t64835[] = {slope2_33441, Value(0.7), Value(1.0)}; call(G.ease_227, undefined, t64835, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t64837, t64838), t64839), f3765(sc_33396, X_33413, z_33422, get(e_33420, NM(232), SITE(40030)), slope2_33441)); }) : 0.0); double wo2_33443 = ({ double t64859 = ({ double t64851 = ({ double t64848 = Jmax(num(({ const Value t64845 = get(e_33420, NM(1091), SITE(40035)); truthy(t64845) ? t64845 : Value(0.0); })), (vale_33442 * 0.96)); (t64848 * (1.0 - num((truthy(humid_33401) ? ({ const Value t64846[] = {slope2_33441, element(humid_33401, 0.0), element(humid_33401, 1.0)}; call(G.ease_227, undefined, t64846, uint32_t(3)); }) : ({ const Value t64847[] = {slope2_33441, Value(0.72), Value(0.95)}; call(G.ease_227, undefined, t64847, uint32_t(3)); }))))); }); (t64851 * (1.0 - (num(chir2_33416) * (1.0 - num(({ const Value t64849[] = {Value(0.62), Value(0.12), ({ const Value t64850[] = {slope2_33441, Value(0.6), Value(1.25)}; call(G.ease_227, undefined, t64850, uint32_t(3)); })}; call(G.mix3_225, undefined, t64849, uint32_t(3)); })))))); }); (t64859 * (1.0 - ({ const double t64858 = (truthy(({ const Value t64857 = span7_33407; !truthy(t64857) ? t64857 : Value(less(get(e_33420, NM(182), SITE(40036)), Value(2.0), 1)); })) ? ({ Value t64856 = ({ const Value t64852[] = {slope2_33441, Value(0.42), Value(0.7)}; call(G.ease_227, undefined, t64852, uint32_t(3)); }); (num(t64856) * (1.0 - num(({ const Value t64853[] = {Value(({ double t64855 = (num(h4_33423) - bed3_33408); (t64855 + (2.4 * num(({ const Value t64854[] = {sd_33406, Value(80.0), Value((num(X_33413) / 11.0)), Value((num(z_33422) / 13.0))}; call(G.noise2_230, undefined, t64854, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_227, undefined, t64853, uint32_t(3)); })))); }) : 0.0); set(e_33420, NM(1709), Value(t64858), SITE(40037)); t64858; }))); });
Value dry6_33444 = ({ const Value t64860 = get(get(C6_33438, NM(115), SITE(40038)), NM(1560), SITE(40039)); truthy(t64860) ? t64860 : get(get(C6_33438, NM(115), SITE(40040)), NM(497), SITE(40041)); }); Value tilt2_33445 = ({ const Value t64861[] = {Value((truthy(humid_33401) ? ({ double t64863 = (num(slope2_33441) - (num(element(humid_33401, 0.0)) * 0.85)); (t64863 / ({ Value t64862 = element(humid_33401, 1.0); (num(t64862) - num(element(humid_33401, 0.0))); })); }) : (truthy(dry6_33444) ? ((num(slope2_33441) - 0.47) / 0.26) : ((num(slope2_33441) - 0.577) / 0.323))))}; call(G.clamp4_224, undefined, t64861, uint32_t(1)); });
double r_33446 = ({ double t64872 = (num(((less(get(e_33420, NM(232), SITE(40042)), Value(420.0), 1) && !truthy(humid_33401)) ? ({ const Value t64864[] = {slope2_33441, Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t64864, uint32_t(3)); }) : ({ const Value t64865[] = {add(tilt2_33445, Value(({ Value t64866 = bulge_33434; (num(t64866) * (1.0 - std::fabs(((2.0 * num(tilt2_33445)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_227, undefined, t64865, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_33443))); (t64872 * (truthy(({ const Value t64871 = ({ const Value t64870 = get(o_33400, NM(1708), SITE(40043)); !truthy(t64870) ? t64870 : Value(!truthy(M7_33403)); }); !truthy(t64871) ? t64871 : Value(!truthy(dry6_33444)); })) ? (1.0 - ({ double t64869 = (0.62 * num(({ const Value t64867[] = {Value((-num(bulge_33434))), Value(0.12), Value(0.42)}; call(G.ease_227, undefined, t64867, uint32_t(3)); }))); (t64869 * (1.0 - num(({ const Value t64868[] = {slope2_33441, Value(1.15), Value(1.7)}; call(G.ease_227, undefined, t64868, uint32_t(3)); })))); })) : 1.0)); }); double fan3_33447 = 0.0;
Value foot8_33448 = (truthy(({ const Value t64876 = ({ const Value t64875 = ({ const Value t64874 = get(o_33400, NM(1708), SITE(40045)); !truthy(t64874) ? t64874 : Value(!truthy(M7_33403)); }); !truthy(t64875) ? t64875 : Value(less(get(e_33420, NM(182), SITE(40046)), Value(9.0), 1)); }); !truthy(t64876) ? t64876 : Value(less(slope2_33441, Value(0.95), 0)); })) ? ({ const Value t64873 = get(e_33420, NM(1710), SITE(40044)); truthy(t64873) ? t64873 : Value(0.0); }) : Value(0.0));
if (less(foot8_33448, Value(0.02), 1)) {
{
(void)(fan3_33447 = (num(foot8_33448) * num(({ const Value t64877[] = {slope2_33441, Value(0.36), Value(0.54)}; call(G.ease_227, undefined, t64877, uint32_t(3)); }))));
(void)(r_33446 = ({ double t64878 = r_33446; Jmax(t64878, fan3_33447); }));
}
}
if (truthy(({ const Value t64882 = ({ const Value t64881 = ({ const Value t64880 = ({ const Value t64879 = humid_33401; !truthy(t64879) ? t64879 : Value(!truthy(M7_33403)); }); !truthy(t64880) ? t64880 : Value(!truthy(get(C6_33438, NM(298), SITE(40047)))); }); !truthy(t64881) ? t64881 : Value(!truthy(get(p_33412, NM(1700), SITE(40048)))); }); !truthy(t64882) ? t64882 : Value(equal(get(e_33420, NM(508), SITE(40049)), null)); }))) {
{
Value crop3_33471 = ({ const Value t64883[] = {({ Value t64885 = ({ const Value t64884[] = {sd_33406, Value(81.0), Value((num(X_33413) / 17.0)), Value((num(z_33422) / 13.0))}; call(G.noise2_230, undefined, t64884, uint32_t(4)); }); add(t64885, Value((1.1 * num(bulge_33434)))); }), Value(0.16), Value(0.42)}; call(G.ease_227, undefined, t64883, uint32_t(3)); });
(void)(r_33446 = ({ Value t64891 = ({ const Value t64886 = get(e_33420, NM(1709), SITE(40050)); truthy(t64886) ? t64886 : Value(0.0); }); Jmax(num(t64891), (num(crop3_33471) * ({ double t64890 = r_33446; Jmax(t64890, ({ Value t64889 = ({ const Value t64887[] = {slope2_33441, Value(1.0), Value(1.4)}; call(G.ease_227, undefined, t64887, uint32_t(3)); }); (num(t64889) * (1.0 - num(({ const Value t64888[] = {Value(wo2_33443), Value(0.3), Value(0.9)}; call(G.ease_227, undefined, t64888, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t64894 = ({ const Value t64893 = ({ const Value t64892 = get(o_33400, NM(1708), SITE(40051)); !truthy(t64892) ? t64892 : Value(less(get(e_33420, NM(182), SITE(40052)), Value(1.0), 1)); }); !truthy(t64893) ? t64893 : Value(less(get(e_33420, NM(232), SITE(40053)), Value(420.0), 0)); }); !truthy(t64894) ? t64894 : Value(equal(get(get(get(sc_33396, NM(4), SITE(40054)), NM(78), SITE(40055)), NM(49), SITE(40056)), TX(34))); }))) {
{
(void)(fan3_33447 = ({ Value t64897 = ({ const Value t64895[] = {slope2_33441, Value(0.44), Value(0.64)}; call(G.ease_227, undefined, t64895, uint32_t(3)); }); (num(t64897) * (1.0 - num(({ const Value t64896[] = {slope2_33441, Value(0.92), Value(1.2)}; call(G.ease_227, undefined, t64896, uint32_t(3)); })))); }));
(void)(r_33446 = ({ double t64898 = r_33446; Jmax(t64898, fan3_33447); }));
}
}
if (((equal(get(get(C6_33438, NM(115), SITE(40057)), NM(1560), SITE(40058)), TX(1988)) && !truthy(M7_33403)) && less(get(e_33420, NM(232), SITE(40059)), Value(20.0), 1))) {
(void)(r_33446 = ({ double t64900 = r_33446; Jmax(t64900, (0.96 * num(({ const Value t64899[] = {Value((num(get(p_33412, NM(215), SITE(40060))) - num(h4_33423))), Value(12.0), Value(60.0)}; call(G.ease_227, undefined, t64899, uint32_t(3)); })))); }));
}
double wild3_33449 = (truthy(({ const Value t64906 = ({ const Value t64905 = ({ const Value t64904 = get(o_33400, NM(1708), SITE(40062)); !truthy(t64904) ? t64904 : Value(!truthy(M7_33403)); }); !truthy(t64905) ? t64905 : Value(less(get(e_33420, NM(182), SITE(40063)), Value(14.0), 1)); }); !truthy(t64906) ? t64906 : Value(equal(get(get(get(sc_33396, NM(4), SITE(40064)), NM(78), SITE(40065)), NM(49), SITE(40066)), TX(42))); })) ? ({ Value t64903 = ({ const Value t64901[] = {get(e_33420, NM(182), SITE(40061)), Value(14.0), Value(30.0)}; call(G.ease_227, undefined, t64901, uint32_t(3)); }); (num(t64903) * (1.0 - num(({ const Value t64902[] = {slope2_33441, Value(0.74), Value(0.95)}; call(G.ease_227, undefined, t64902, uint32_t(3)); })))); }) : 0.0);
Value RK_33450 = ({ const Value t64907[] = {sc_33396, C6_33438}; call(G.bedOf_3454, undefined, t64907, uint32_t(2)); }); double sand3_33451 = (truthy(({ const Value t64912 = ({ const Value t64911 = get(o_33400, NM(1708), SITE(40068)); !truthy(t64911) ? t64911 : Value(!truthy(M7_33403)); }); !truthy(t64912) ? t64912 : Value(equal(get(get(get(sc_33396, NM(4), SITE(40069)), NM(78), SITE(40070)), NM(49), SITE(40071)), TX(34))); })) ? ({ Value t64910 = ({ const Value t64908[] = {get(e_33420, NM(182), SITE(40067)), Value(4.0), Value(8.0)}; call(G.ease_227, undefined, t64908, uint32_t(3)); }); (num(t64910) * (1.0 - num(({ const Value t64909[] = {slope2_33441, Value(0.12), Value(0.34)}; call(G.ease_227, undefined, t64909, uint32_t(3)); })))); }) : 0.0);
Value K_33452 = ({ const Value t64952 = made(SHAPE(604), {({ const Value t64913 = get(e_33420, NM(182), SITE(40072)); truthy(t64913) ? t64913 : Value(0.0); }), ((sand3_33451 > 0.0) ? ({ const Value t64914[] = {get(C6_33438, NM(154), SITE(40073)), (less(({ const Value t64915[] = {Value(({ Value t64916 = element(get(C6_33438, NM(154), SITE(40074)), 0.0); (num(t64916) / Jmax(1.0, num(element(get(C6_33438, NM(154), SITE(40075)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_227, undefined, t64915, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_33451 * (0.86 + (0.14 * num(({ const Value t64917[] = {sd_33406, Value(78.0), Value((num(X_33413) / 19.0)), Value((num(z_33422) / 23.0))}; call(G.noise2_230, undefined, t64917, uint32_t(4)); }))))))}; call(G.mixc6_3449, undefined, t64914, uint32_t(3)); }) : ((wild3_33449 > 0.0) ? ({ const Value t64918[] = {get(C6_33438, NM(154), SITE(40076)), ({ const Value t64919 = sc_33396; ({ const Value t64920[] = {({ const Value t64921[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t64922[] = {add(({ const Value t64923[] = {sd_33406, Value(77.0), Value((num(X_33413) / 33.0)), Value((num(z_33422) / 41.0))}; call(G.noise2_230, undefined, t64923, uint32_t(4)); }), slope2_33441), Value((-0.3)), Value(0.5)}; call(G.ease_227, undefined, t64922, uint32_t(3)); })}; call(G.mixc6_3449, undefined, t64921, uint32_t(3)); })}; invoke(t64919, NM(296), SITE(40077), t64920, uint32_t(1)); }); }), Value((wild3_33449 * (0.93 + (0.07 * num(({ const Value t64924[] = {sd_33406, Value(78.0), Value((num(X_33413) / 19.0)), Value((num(z_33422) / 23.0))}; call(G.noise2_230, undefined, t64924, uint32_t(4)); }))))))}; call(G.mixc6_3449, undefined, t64918, uint32_t(3)); }) : get(C6_33438, NM(154), SITE(40078)))), Value((truthy(({ const Value t64931 = ({ const Value t64930 = ({ const Value t64929 = ({ const Value t64928 = ({ const Value t64927 = humid_33401; !truthy(t64927) ? t64927 : Value(!truthy(M7_33403)); }); !truthy(t64928) ? t64928 : Value(!truthy(get(C6_33438, NM(298), SITE(40079)))); }); !truthy(t64929) ? t64929 : Value(!truthy(get(p_33412, NM(1700), SITE(40080)))); }); !truthy(t64930) ? t64930 : Value(equal(get(e_33420, NM(508), SITE(40081)), null)); }); !truthy(t64931) ? t64931 : Value(less(get(e_33420, NM(232), SITE(40082)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t64925[] = {add(slope2_33441, Value((0.3 * num(({ const Value t64926[] = {sd_33406, Value(82.0), Value((num(X_33413) / 9.0)), Value((num(z_33422) / 11.0))}; call(G.noise2_230, undefined, t64926, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_227, undefined, t64925, uint32_t(3)); }))) : 0.0)), Value(sh3_33440), slope2_33441, Value(((deep4_33439 > 0.0) && less(get(e_33420, NM(232), SITE(40083)), Value(1.1), 0))), Value((num(side7_33399) * num(({ Value t64932 = (less(side7_33399, Value(0.0), 0) ? get(p_33412, NM(1688), SITE(40084)) : get(p_33412, NM(1689), SITE(40085))); add(t64932, get(e_33420, NM(232), SITE(40086))); })))), (truthy(({ const Value t64951 = humid_33401; !truthy(t64951) ? t64951 : Value(!truthy(M7_33403)); })) ? ({ const Value t64933[] = {({ const Value t64934[] = {({ const Value t64935 = get(C6_33438, NM(354), SITE(40087)); truthy(t64935) ? t64935 : G.STONE5_3451; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc6_3449, undefined, t64934, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t64936 = get(e_33420, NM(1709), SITE(40088)); truthy(t64936) ? t64936 : Value(0.0); })))))}; call(G.dim3_3450, undefined, t64933, uint32_t(2)); }) : (truthy(M7_33403) ? ({ const Value t64937 = get(C6_33438, NM(354), SITE(40089)); truthy(t64937) ? t64937 : G.STONE5_3451; }) : ((fan3_33447 > 0.02) ? ({ const Value t64938[] = {({ const Value t64939[] = {RK_33450}; call(G.warm12_3453, undefined, t64939, uint32_t(1)); }), (equal(get(get(get(sc_33396, NM(4), SITE(40097)), NM(78), SITE(40098)), NM(49), SITE(40099)), TX(34)) ? ({ const Value t64940[] = {({ const Value t64941[] = {RK_33450, get(C6_33438, NM(154), SITE(40090)), Value(0.35)}; call(G.mixc6_3449, undefined, t64941, uint32_t(3)); }), Value(1.02)}; call(G.dim3_3450, undefined, t64940, uint32_t(2)); }) : (equal(get(get(get(sc_33396, NM(4), SITE(40094)), NM(78), SITE(40095)), NM(49), SITE(40096)), TX(42)) ? ({ const Value t64942[] = {({ const Value t64943[] = {({ const Value t64944 = get(C6_33438, NM(354), SITE(40091)); truthy(t64944) ? t64944 : G.STONE5_3451; })}; call(G.warm12_3453, undefined, t64943, uint32_t(1)); }), ({ const Value t64945 = sc_33396; ({ const Value t64946[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t64945, NM(966), SITE(40092), t64946, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc6_3449, undefined, t64942, uint32_t(3)); }) : ({ const Value t64947[] = {({ const Value t64948[] = {({ const Value t64949 = get(C6_33438, NM(354), SITE(40093)); truthy(t64949) ? t64949 : G.STONE5_3451; })}; call(G.warm12_3453, undefined, t64948, uint32_t(1)); }), Value(1.12)}; call(G.dim3_3450, undefined, t64947, uint32_t(2)); }))), Value(fan3_33447)}; call(G.mixc6_3449, undefined, t64938, uint32_t(3)); }) : ({ const Value t64950[] = {RK_33450}; call(G.warm12_3453, undefined, t64950, uint32_t(1)); })))), Value(r_33446), Value(fan3_33447), Value(wo2_33443), null, get(C6_33438, NM(298), SITE(40100)), (truthy(get(C6_33438, NM(298), SITE(40103))) ? get(get(C6_33438, NM(298), SITE(40101)), NM(49), SITE(40102)) : Value(0.0)), C6_33438, Value(0.0)}); set(e_33420, NM(1016), t64952, SITE(40104)); t64952; });
if (truthy(({ const bool t64954 = (wo2_33443 > 0.01); t64954 ? Value(t64954) : ({ const Value t64953 = humid_33401; !truthy(t64953) ? t64953 : get(o_33400, NM(1708), SITE(40105)); }); }))) {
(void)({ const Value t64969 = ({ const Value t64955[] = {((vale_33442 > 0.01) ? ({ const Value t64956[] = {({ const Value t64957 = sc_33396; ({ const Value t64958[] = {X_33413, z_33422, side7_33399}; invoke(t64957, NM(1437), SITE(40106), t64958, uint32_t(3)); }); }), ({ const Value t64959 = sc_33396; ({ const Value t64960[] = {element(humid_33401, 2.0)}; invoke(t64959, NM(966), SITE(40107), t64960, uint32_t(1)); }); }), Value((0.6 * vale_33442))}; call(G.mixc6_3449, undefined, t64956, uint32_t(3)); }) : ({ const Value t64961 = sc_33396; ({ const Value t64962[] = {X_33413, z_33422, side7_33399}; invoke(t64961, NM(1437), SITE(40108), t64962, uint32_t(3)); }); })), Value(({ double t64968 = ({ double t64966 = (0.92 + (0.16 * num(({ const Value t64963[] = {sd_33406, Value(79.0), Value((num(X_33413) / 37.0)), Value((num(z_33422) / 41.0))}; call(G.noise2_230, undefined, t64963, uint32_t(4)); })))); (t64966 * (1.0 - ((0.15 * vale_33442) * num(({ const Value t64964[] = {({ const Value t64965 = get(e_33420, NM(182), SITE(40109)); truthy(t64965) ? t64965 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_227, undefined, t64964, uint32_t(3)); }))))); }); (t64968 * (1.0 - ((0.24 * vale_33442) * (1.0 - num(({ const Value t64967[] = {get(e_33420, NM(232), SITE(40110)), Value(45.0), Value(90.0)}; call(G.ease_227, undefined, t64967, uint32_t(3)); })))))); }))}; call(G.dim3_3450, undefined, t64955, uint32_t(2)); }); set(K_33452, NM(877), t64969, SITE(40111)); t64969; });
}
if (truthy(({ const Value t64975 = ({ const Value t64974 = ({ const Value t64971 = ({ const Value t64970 = dryness_33404; !truthy(t64970) ? t64970 : Value(equal(get(e_33420, NM(508), SITE(40112)), null)); }); !truthy(t64971) ? t64971 : Value(!truthy(under14_33421)); }); !truthy(t64974) ? t64974 : Value(!truthy(({ const Value t64973 = get(C6_33438, NM(298), SITE(40113)); !truthy(t64973) ? t64973 : ({ const Value t64972 = get(get(C6_33438, NM(298), SITE(40114)), NM(641), SITE(40115)); truthy(t64972) ? t64972 : get(get(C6_33438, NM(298), SITE(40116)), NM(508), SITE(40117)); }); }))); }); !truthy(t64975) ? t64975 : Value(!truthy(get(C6_33438, NM(499), SITE(40118)))); }))) {
{
Value green4_33472 = ({ const Value t64976[] = {Value(({ Value t64978 = element(get(K_33452, NM(154), SITE(40119)), 1.0); (num(t64978) - ({ Value t64977 = element(get(K_33452, NM(154), SITE(40120)), 0.0); Jmax(num(t64977), num(element(get(K_33452, NM(154), SITE(40121)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_227, undefined, t64976, uint32_t(3)); });
if (less(green4_33472, Value(0.0), 1)) {
(void)({ const Value t64982 = ({ const Value t64979[] = {get(K_33452, NM(154), SITE(40122)), Value(({ double t64981 = (num(green4_33472) * (truthy(get(C6_33438, NM(298), SITE(40123))) ? 0.55 : 1.0)); (t64981 * ({ Value t64980 = j_33419->v; f3874(sc_33396, dryness_33404, l_33411, num(t64980), p_33412, side7_33399, up__33426, on13_33431); })); }))}; call(G.tinged_795, undefined, t64979, uint32_t(2)); }); set(K_33452, NM(154), t64982, SITE(40124)); t64982; });
}
}
}
if (((less(chir2_33416, Value(0.0), 1) && !truthy(get(C6_33438, NM(298), SITE(40125)))) && equal(get(e_33420, NM(508), SITE(40126)), null))) {
(void)({ const Value t64983[] = {sc_33396, K_33452, chir2_33416}; call(G.needles_3460, undefined, t64983, uint32_t(3)); });
}
if (truthy(get(e_33420, NM(468), SITE(40127)))) {
(void)({ const Value t64984 = K_33452; set(get(e_33420, NM(468), SITE(40128)), NM(1016), t64984, SITE(40129)); t64984; });
}
if (truthy(get(o_33400, NM(1712), SITE(40130)))) {
(void)({ const double t64987 = (truthy(({ const Value t64985 = o_33400; ({ const Value t64986[] = {X_33413, z_33422, get(e_33420, NM(232), SITE(40131))}; invoke(t64985, NM(1712), SITE(40132), t64986, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K_33452, NM(1633), Value(t64987), SITE(40133)); t64987; });
}
}
} }
}
} }
if (truthy(get(o_33400, NM(1708), SITE(40134)))) {
{
Value now4_33473 = Value(array()); Value lit7_33474 = Value(array());
{ double i_33480 = 0.0;
for (; less(Value(i_33480), N8_33405, 0); (i_33480 = (i_33480 + 1.0))) {
{
(void)({ const Value t64989 = now4_33473; ({ const Value t64990[] = {({ const Value t64991 = element(col_33398, i_33480); ({ const Value t64992[] = {Value(function(w3880, "", 1, {}, 2))}; invoke(t64991, NM(16), SITE(40135), t64992, uint32_t(1)); }); })}; invoke(t64989, NM(2), SITE(40136), t64990, uint32_t(1)); }); });
(void)({ const Value t64993 = lit7_33474; ({ const Value t64994[] = {({ const Value t64995 = element(col_33398, i_33480); ({ const Value t64996[] = {Value(function(w3881, "", 1, {}, 2))}; invoke(t64995, NM(16), SITE(40137), t64996, uint32_t(1)); }); })}; invoke(t64993, NM(2), SITE(40138), t64994, uint32_t(1)); }); });
}
} }

Value trees3_33477 = (truthy(humid_33401) ? f3883(({ const Value t64997 = col_33398; ({ const Value t64998[] = {Value(function(w3886, "", 1, {}, 2))}; invoke(t64997, NM(16), SITE(40139), t64998, uint32_t(1)); }); }), N8_33405) : null); Value bare6_33478 = (truthy(humid_33401) ? f3883(({ const Value t64999 = col_33398; ({ const Value t65000[] = {Value(function(w3888, "", 1, {}, 2))}; invoke(t64999, NM(16), SITE(40140), t65000, uint32_t(1)); }); }), N8_33405) : null); Value twice_33479 = (truthy(humid_33401) ? f3883(f3883(now4_33473, N8_33405), N8_33405) : null);
{ double i_33499 = (truthy(element(get(o_33400, NM(132), SITE(40141)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t65002 = i_33499; less(Value(t65002), (truthy(element(get(o_33400, NM(132), SITE(40142)), 1.0)) ? Value((num(N8_33405) - 1.0)) : N8_33405), 0); }); (i_33499 = (i_33499 + 1.0))) {
{ double j_33500 = 4.0;
for (; ({ double t65004 = j_33500; (t65004 < (num(lengthOf(element(col_33398, i_33499), SITE(40143))) - 4.0)); }); (j_33500 = (j_33500 + 1.0))) {
{
Value q2_33501 = element(now4_33473, i_33499); double v_33502 = ({ double t65005 = i_33499; f3882(now4_33473, Value(t65005), Value(j_33500), N8_33405); }); Value K_33503 = get(({ Value t65006 = element(col_33398, i_33499); element(t65006, j_33500); }), NM(1016), SITE(40144));
if (less(get(K_33503, NM(434), SITE(40145)), Value(0.3), 1)) {
(void)({ const Value t65011 = ({ const Value t65007[] = {get(K_33503, NM(576), SITE(40146)), Value((1.0 + ({ double t65009 = (({ double t65008 = i_33499; f3882(lit7_33474, Value(t65008), Value(j_33500), N8_33405); }) - 1.0); (t65009 * (truthy(M7_33403) ? 1.0 : 0.65)); }))), ({ const Value t65010[] = {get(K_33503, NM(434), SITE(40147)), Value(0.3), Value(0.6)}; call(G.ease_227, undefined, t65010, uint32_t(3)); })}; call(G.mix3_225, undefined, t65007, uint32_t(3)); }); set(K_33503, NM(576), t65011, SITE(40148)); t65011; });
}
(void)({ const Value t65015 = (truthy(humid_33401) ? ({ Value t65012 = element(twice_33479, i_33499); element(t65012, j_33500); }) : Value(Jmax(v_33502, ({ double t65014 = (0.8 * num(element(q2_33501, j_33500))); (t65014 * num(({ const Value t65013[] = {get(K_33503, NM(434), SITE(40149)), Value(0.85), Value(1.1)}; call(G.ease_227, undefined, t65013, uint32_t(3)); }))); })))); set(K_33503, NM(152), t65015, SITE(40150)); t65015; });
if (truthy(humid_33401)) {
{
(void)({ const double t65018 = Jmin(1.0, ({ double t65017 = ({ double t65016 = i_33499; f3882(trees3_33477, Value(t65016), Value(j_33500), N8_33405); }); (t65017 * (1.0 - (0.8 * num(get(K_33503, NM(152), SITE(40151)))))); })); set(K_33503, NM(1091), Value(t65018), SITE(40152)); t65018; });
(void)({ const Value t65021 = ({ const Value t65019[] = {get(K_33503, NM(1313), SITE(40153)), Value(({ double t65020 = i_33499; f3882(bare6_33478, Value(t65020), Value(j_33500), N8_33405); })), Value(0.85)}; call(G.mix3_225, undefined, t65019, uint32_t(3)); }); set(K_33503, NM(1313), t65021, SITE(40154)); t65021; });
}
}
}
} }
} }
}
}
{ double i_33504 = 1.0;
for (; ({ double t65023 = i_33504; (t65023 < (num(N8_33405) - 2.0)); }); (i_33504 = (i_33504 + 1.0))) {
if ((({ Value t65024 = get(element(LG_33397, (i_33504 + 1.0)), NM(77), SITE(40155)); (num(t65024) - num(get(element(LG_33397, i_33504), NM(77), SITE(40156)))); }) < 0.1)) {
{ double j_33505 = 0.0;
for (; ({ double t65026 = j_33505; less(Value(t65026), lengthOf(element(col_33398, i_33504), SITE(40157)), 0); }); (j_33505 = (j_33505 + 1.0))) {
{
Value a2_33506 = ({ Value t65027 = element(col_33398, i_33504); element(t65027, j_33505); }); Value b_33507 = ({ Value t65028 = element(col_33398, (i_33504 + 1.0)); element(t65028, j_33505); });
if ((std::fabs(({ Value t65029 = get(a2_33506, NM(197), SITE(40158)); (num(t65029) - num(get(b_33507, NM(197), SITE(40159)))); })) < 1.6)) {
(void)({ Value t65034 = get(a2_33506, NM(1016), SITE(40166)); ({ const double t65033 = ({ Value t65032 = get(b_33507, NM(1016), SITE(40164)); ({ const double t65031 = (0.5 * num(({ Value t65030 = get(get(a2_33506, NM(1016), SITE(40160)), NM(576), SITE(40161)); add(t65030, get(get(b_33507, NM(1016), SITE(40162)), NM(576), SITE(40163))); }))); set(t65032, NM(576), Value(t65031), SITE(40165)); t65031; }); }); set(t65034, NM(576), Value(t65033), SITE(40167)); t65033; }); });
}
}
} }
}
} }
return undefined;
}
// function 106162
Value w4050(const Call& c) { (void)c;     Value u_34512 = c[0]; 
return Value((1.0 - num(u_34512)));
}
// function 108637
Value w4108(const Call& c) { (void)c;   const Value X_34974 = c.fn->held_()[0]; const double n3_34982 = num(c.fn->held_()[1]); const double e_34984 = num(c.fn->held_()[2]); const Value h4_34979 = c.fn->held_()[3]; const Value o_34976 = c.fn->held_()[4]; const double w_34977 = num(c.fn->held_()[5]); const bool whole3_34981 = truthy(c.fn->held_()[6]);  Value u_34994 = c[0]; Value k_34995 = c[1]; 
return listed({({ Value t67453 = add(X_34974, u_34994); add(t67453, Value((equal(k_34995, Value(n3_34982)) ? (-e_34984) : (truthy(k_34995) ? (0.2 * (num(({ const Value t67452[] = {Value(94.0), k_34995}; call(h4_34979, undefined, t67452, uint32_t(2)); })) - 0.5)) : (e_34984 * 0.5))))); }), ({ Value t67454 = add(o_34976, Value(w_34977)); add(t67454, Value(f4106(k_34995, 1.0, whole3_34981, h4_34979, w_34977))); })});
}
// function 111135
Value w4212(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_35874 = c.fn->held_()[0]; const Value L3_35878 = c.fn->held_()[1]; const Value roofs_35880 = c.fn->held_()[2];  Value r_35888 = c[0]; Value i_35889 = c[1]; 
Value up6_35890 = ({ const Value t68927[] = {get(r_35888, NM(236), SITE(42449)), ({ Value t68928 = get(r_35888, NM(239), SITE(42450)); add(t68928, Value((0.16 * num(get(r_35888, NM(197), SITE(42451)))))); })}; call(G.span5_3693, undefined, t68927, uint32_t(2)); });
if (truthy(({ const Value t68943 = ({ const Value t68939 = ({ const Value t68937 = ({ const Value t68936 = ({ const Value t68935 = ({ const Value t68934 = ({ const Value t68933 = ({ const bool t68930 = (({ Value t68929 = get(r_35888, NM(13), SITE(42452)); less(t68929, Value((0.3 * num(get(r_35888, NM(468), SITE(42453))))), 0); }) && less(get(r_35888, NM(4), SITE(42454)), Value(5.0), 1)); !t68930 ? Value(t68930) : up6_35890; }); !truthy(t68933) ? t68933 : Value(({ double t68932 = ({ Value t68931 = element(up6_35890, 1.0); (num(t68931) - num(element(up6_35890, 0.0))); }); (t68932 > (0.985 * num(get(r_35888, NM(4), SITE(42455))))); })); }); truthy(t68934) ? t68934 : get(r_35888, NM(877), SITE(42456)); }); truthy(t68935) ? t68935 : get(r_35888, NM(1300), SITE(42457)); }); truthy(t68936) ? t68936 : Value(less(get(r_35888, NM(4), SITE(42458)), Value(1.8), 0)); }); truthy(t68937) ? t68937 : Value(less(get(r_35888, NM(197), SITE(42459)), Value(0.7), 0)); }); truthy(t68939) ? t68939 : Value(({ Value t68938 = get(r_35888, NM(239), SITE(42460)); less(t68938, add(get(r_35888, NM(251), SITE(42461)), Value(1.3)), 0); })); }); truthy(t68943) ? t68943 : Value(({ Value t68942 = get(r_35888, NM(176), SITE(42462)); less(t68942, Value(((({ Value t68940 = get(r_35888, NM(197), SITE(42463)); less(t68940, get(r_35888, NM(4), SITE(42464)), 1); }) && ({ Value t68941 = get(r_35888, NM(13), SITE(42465)); less(t68941, Value((0.2 * num(get(r_35888, NM(468), SITE(42466))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_35891 = ({ Value t68944 = get(r_35888, NM(13), SITE(42467)); less(t68944, Value((num(get(r_35888, NM(468), SITE(42468))) * 0.985)), 0); }); bool flat11_35892 = (equal(lengthOf(get(r_35888, NM(236), SITE(42469)), SITE(42470)), Value(4.0)) && less(get(r_35888, NM(176), SITE(42471)), Value(0.97), 1)); Value told5_35893 = ({ Value t68946; t68946 = ({ const Value t68947 = get(notes_35874, NM(245), SITE(42472)); if (t68947.none()) goto L68945; ({ const Value t68948[] = {Value(function(w4213, "", 1, {r_35888}, 2))}; invoke(t68947, NM(55), SITE(42473), t68948, uint32_t(1)); }); }); L68945: t68946; });
Value best2_35894 = null; double d_35895 = 0.95;
if (((((lean5_35891 && ({ Value t68949 = get(r_35888, NM(197), SITE(42474)); less(t68949, Value((0.5 * num(get(r_35888, NM(4), SITE(42475))))), 1); })) && less(get(r_35888, NM(176), SITE(42476)), Value(0.7), 1)) && !truthy(({ const Value t68950[] = {r_35888}; call(G.taper2_3704, undefined, t68950, uint32_t(1)); }))) || ((({ Value t68951 = get(r_35888, NM(197), SITE(42477)); less(t68951, Value((1.6 * num(get(r_35888, NM(4), SITE(42478))))), 1); }) && ({ Value t68952 = get(r_35888, NM(13), SITE(42479)); less(t68952, Value((0.3 * num(get(r_35888, NM(468), SITE(42480))))), 1); })) && less(get(r_35888, NM(4), SITE(42481)), Value(6.0), 1)))) {
return undefined;
}
{ double e_35898 = Jmax(0.0, (num(i_35889) - 60.0));
for (; ({ double t68955 = e_35898; (t68955 < ({ Value t68954 = lengthOf(L3_35878, SITE(42482)); Jmin(num(t68954), num(add(i_35889, Value(7.0)))); })); }); (e_35898 = (e_35898 + 1.0))) {
{
Value q2_35899 = element(L3_35878, e_35898);
if (((equal(Value(e_35898), i_35889) || !f4211(q2_35899)) || less(get(q2_35899, NM(197), SITE(42483)), Value(1.5), 0))) {
continue;
}
Value g_35900 = ({ const Value t68956[] = {Value(({ Value t68957 = get(q2_35899, NM(240), SITE(42484)); (num(t68957) - num(get(r_35888, NM(239), SITE(42485)))); }))}; call(G.abs10_3691, undefined, t68956, uint32_t(1)); });
if (((((lean5_35891 && ({ Value t68958 = get(r_35888, NM(13), SITE(42486)); less(t68958, Value((0.3 * num(get(r_35888, NM(468), SITE(42487))))), 0); })) && less(lengthOf(get(r_35888, NM(236), SITE(42488)), SITE(42489)), Value(6.0), 0)) && less(get(r_35888, NM(4), SITE(42490)), Value(3.5), 1)) && less(({ const Value t68959[] = {get(q2_35899, NM(154), SITE(42491)), get(r_35888, NM(154), SITE(42492))}; call(G.far4_3697, undefined, t68959, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t68960 = get(r_35888, NM(821), SITE(42493)); equal(t68960, ({ 0.0; undefined; })); })) {
(void)({ const Value t68962 = ({ const Value t68961[] = {r_35888}; call(G.curled_3702, undefined, t68961, uint32_t(1)); }); set(r_35888, NM(821), t68962, SITE(42494)); t68962; });
}
if (truthy(({ const Value t68973 = ({ const Value t68969 = ({ const Value t68968 = ({ const Value t68966 = ({ const Value t68965 = ({ const Value t68964 = ({ const Value t68963 = get(r_35888, NM(821), SITE(42495)); !truthy(t68963) ? t68963 : Value(lean5_35891); }); !truthy(t68964) ? t68964 : Value(less(get(q2_35899, NM(4), SITE(42496)), Value(4.5), 1)); }); !truthy(t68965) ? t68965 : Value(less(get(q2_35899, NM(239), SITE(42497)), Value(1.35), 0)); }); !truthy(t68966) ? t68966 : Value(less(get(q2_35899, NM(176), SITE(42498)), Value(0.9), 1)); }); !truthy(t68968) ? t68968 : Value(less(({ const Value t68967[] = {get(q2_35899, NM(154), SITE(42499)), get(r_35888, NM(154), SITE(42500))}; call(G.far4_3697, undefined, t68967, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t68969) ? t68969 : Value(less(g_35900, Value(d_35895), 2)); }); !truthy(t68973) ? t68973 : Value(({ Value t68972 = ({ const Value t68970[] = {get(q2_35899, NM(237), SITE(42501)), get(q2_35899, NM(238), SITE(42502)), get(r_35888, NM(237), SITE(42503)), get(r_35888, NM(238), SITE(42504))}; call(G.cross3_3700, undefined, t68970, uint32_t(4)); }); less(t68972, Value((0.85 * ({ Value t68971 = get(q2_35899, NM(4), SITE(42505)); Jmax(num(t68971), num(get(r_35888, NM(4), SITE(42506)))); }))), 1); })); }))) {
{
(void)({ const double t68974 = 1.0; set(r_35888, NM(1771), Value(t68974), SITE(42507)); t68974; });
(void)(best2_35894 = null);
break;
}
}
if (((less(g_35900, Value(d_35895), 1) || ({ Value t68977 = ({ const Value t68975[] = {get(q2_35899, NM(237), SITE(42508)), get(q2_35899, NM(238), SITE(42509)), get(r_35888, NM(237), SITE(42510)), get(r_35888, NM(238), SITE(42511))}; call(G.cross3_3700, undefined, t68975, uint32_t(4)); }); less(t68977, Value((0.72 * ({ Value t68976 = get(q2_35899, NM(4), SITE(42512)); Jmax(num(t68976), num(get(r_35888, NM(4), SITE(42513)))); }))), 0); })) || ({ Value t68978 = get(q2_35899, NM(240), SITE(42514)); less(t68978, Value((num(get(r_35888, NM(240), SITE(42515))) - 0.4)), 1); }))) {
continue;
}
if ((flat11_35892 && ((less(({ const Value t68979[] = {get(q2_35899, NM(154), SITE(42516)), get(r_35888, NM(154), SITE(42517))}; call(G.far4_3697, undefined, t68979, uint32_t(2)); }), Value(26.0), 0) || less(get(r_35888, NM(197), SITE(42518)), Value(1.1), 0)) || ({ Value t68980 = get(r_35888, NM(197), SITE(42519)); less(t68980, Value((num(get(q2_35899, NM(4), SITE(42520))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_35891 && !flat11_35892)) {
continue;
}
if (truthy(({ const Value t68984 = ({ const Value t68982 = told5_35893; !truthy(t68982) ? t68982 : Value((flat11_35892 || less(({ const Value t68981[] = {get(q2_35899, NM(154), SITE(42521)), get(r_35888, NM(154), SITE(42522))}; call(G.far4_3697, undefined, t68981, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t68984) ? t68984 : Value(less(({ const Value t68983[] = {L3_35878, r_35888}; call(G.lit32_3701, undefined, t68983, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t68985 = 1.0; set(r_35888, NM(1765), Value(t68985), SITE(42523)); t68985; });
(void)(best2_35894 = null);
break;
}
}
(void)(d_35895 = (num(g_35900) - (less(Value(e_35898), i_35889, 0) ? 0.05 : 0.0)));
(void)(best2_35894 = q2_35899);
}
} }
if (truthy(({ const Value t68988 = best2_35894; !truthy(t68988) ? t68988 : Value(!truthy(({ const Value t68986 = roofs_35880; ({ const Value t68987[] = {best2_35894}; invoke(t68986, NM(57), SITE(42524), t68987, uint32_t(1)); }); }))); }))) {
{
Value n3_35901 = lengthOf(({ const Value t68989 = L3_35878; ({ const Value t68990[] = {Value(function(w4214, "", 1, {r_35888}, 2))}; invoke(t68989, NM(52), SITE(42525), t68990, uint32_t(1)); }); }), SITE(42526));
if ((flat11_35892 && less(n3_35901, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t68991 = roofs_35880; ({ const Value t68992[] = {best2_35894, r_35888}; invoke(t68991, NM(194), SITE(42527), t68992, uint32_t(2)); }); });
(void)({ const Value t68993 = best2_35894; set(r_35888, NM(1764), t68993, SITE(42528)); t68993; });
}
}
return undefined;
}
// function 111214
Value w4219(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35909 = c.fn->held_()[0];  Value s2_35921 = c[0]; 
return Value((((({ Value t69024 = ({ const Value t69023[] = {get(q2_35909, NM(237), SITE(42594)), get(q2_35909, NM(238), SITE(42595)), Value((num(get(s2_35921, NM(237), SITE(42596))) - 0.3)), add(get(s2_35921, NM(238), SITE(42597)), Value(0.3))}; call(G.cross3_3700, undefined, t69023, uint32_t(4)); }); less(t69024, Value((0.55 * num(get(q2_35909, NM(4), SITE(42598))))), 1); }) && ({ Value t69025 = get(q2_35909, NM(239), SITE(42599)); less(t69025, add((truthy(get(s2_35921, NM(264), SITE(42603))) ? get(get(s2_35921, NM(264), SITE(42600)), NM(240), SITE(42601)) : get(s2_35921, NM(240), SITE(42602))), Value(0.45)), 0); })) && ({ Value t69026 = get(q2_35909, NM(239), SITE(42604)); less(t69026, Value((num(get(s2_35921, NM(239), SITE(42605))) - 0.3)), 1); })) && !truthy(get(s2_35921, NM(600), SITE(42606)))));
}
// apart3 111387
Value f4227(Value l_35982) { 
Value box10_35983 = ({ const Value t69174 = l_35982; ({ const Value t69175[] = {Value(function(w4228, "", 1, {}, 2))}; invoke(t69174, NM(16), SITE(42786), t69175, uint32_t(1)); }); }); double G17_35985 = 0.05;
Value by3_35987 = ({ const Value t69180 = ({ const Value t69178 = ({ const Value t69176 = l_35982; ({ const Value t69177[] = {Value(function(w4232, "", 2, {}, 2))}; invoke(t69176, NM(16), SITE(42787), t69177, uint32_t(1)); }); }); ({ const Value t69179[] = {Value(function(w4233, "", 1, {l_35982}, 2))}; invoke(t69178, NM(52), SITE(42788), t69179, uint32_t(1)); }); }); ({ const Value t69181[] = {Value(function(w4234, "", 2, {l_35982}, 2))}; invoke(t69180, NM(67), SITE(42789), t69181, uint32_t(1)); }); });
(void)({ const Value t69182 = by3_35987; ({ const Value t69183[] = {Value(function(w4235, "", 2, {l_35982, by3_35987, Value(G17_35985), box10_35983}, 2))}; invoke(t69182, NM(21), SITE(42790), t69183, uint32_t(1)); }); });
return undefined;
}
// function 111628
Value w4247(const Call& c) { (void)c;     Value q2_36061 = c[0]; 
return element(q2_36061, 0.0);
}
// function 112065
Value w4349(const Call& c) { (void)c;     Value s2_36609 = c[0]; 
return get(s2_36609, NM(121), SITE(43647));
}
// function 112113
Value w4353(const Call& c) { (void)c;   Box* b_36583 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_36584 = num(c.fn->held_()[1]); const double low9_36580 = num(c.fn->held_()[2]);  Value s2_36635 = c[0]; 
return Value(((((({ Value t70197 = get(s2_36635, NM(121), SITE(43648)); less(t70197, add(b_36583->v, Value(1.0)), 0); }) && (mid5_36584 > (num(get(s2_36635, NM(237), SITE(43649))) - 0.9))) && less(Value(mid5_36584), add(get(s2_36635, NM(238), SITE(43650)), Value(0.9)), 0)) && less(get(s2_36635, NM(239), SITE(43651)), Value((low9_36580 + 2.0)), 0)) && !equal(get(s2_36635, NM(1767), SITE(43652)), TX(2460))));
}
// e 112427
Value f4402(Value x_36940, Value g_36925, Value P15_36901, Value mid5_36922) { 
return listed({({ Value t70581 = element(g_36925, 0.0); add(t70581, Value(({ Value t70580 = element(get(P15_36901, NM(109), SITE(44013)), 0.0); (num(t70580) * (num(x_36940) - num(mid5_36922))); }))); }), ({ Value t70583 = element(g_36925, 2.0); add(t70583, Value(({ Value t70582 = element(get(P15_36901, NM(109), SITE(44014)), 1.0); (num(t70582) * (num(x_36940) - num(mid5_36922))); }))); })});
}
// seg2 114145
Value f4542(Value a2_37829, Value b_37830, Value col_37831, Value x_37832, Value y02_37833, double z0_37834, Value y12_37835, double z1_37836, Value L3_37802, Value at15_37803) { 
Value oa_37837 = ({ const Value t72438[] = {a2_37829}; call(x_37832, undefined, t72438, uint32_t(1)); }); Value ob_37838 = ({ const Value t72439[] = {b_37830}; call(x_37832, undefined, t72439, uint32_t(1)); });
(void)({ const Value t72440 = L3_37802; ({ const Value t72441[] = {({ const Value t72442[] = {a2_37829, add(oa_37837, Value(z0_37834)), add(get(a2_37829, NM(215), SITE(45191)), y02_37833)}; call(at15_37803, undefined, t72442, uint32_t(3)); }), ({ const Value t72443[] = {b_37830, add(ob_37838, Value(z0_37834)), add(get(b_37830, NM(215), SITE(45192)), y02_37833)}; call(at15_37803, undefined, t72443, uint32_t(3)); }), ({ const Value t72444[] = {b_37830, add(ob_37838, Value(z1_37836)), add(get(b_37830, NM(215), SITE(45193)), y12_37835)}; call(at15_37803, undefined, t72444, uint32_t(3)); }), ({ const Value t72445[] = {a2_37829, add(oa_37837, Value(z1_37836)), add(get(a2_37829, NM(215), SITE(45194)), y12_37835)}; call(at15_37803, undefined, t72445, uint32_t(3)); }), col_37831, Value(3.0)}; invoke(t72440, NM(1650), SITE(45195), t72441, uint32_t(6)); }); });
return undefined;
}
// function 114227
Value w4553(const Call& c) { (void)c;   const Value near13_37890 = c.fn->held_()[0]; const Value hh_37889 = c.fn->held_()[1]; const double H6_37873 = num(c.fn->held_()[2]); const Value a0_37885 = c.fn->held_()[3]; const Value b0_37886 = c.fn->held_()[4];  Value p_37909 = c[0]; 
return Value((f4548(p_37909, hh_37889, H6_37873, a0_37885, b0_37886) - 0.3));
}
// bare6 117318
double f4624(Value i_38305, Value p_38306, Value least_38307, Value D10_38284) { if (missing(least_38307)) least_38307 = Value(0.16); 
if (less(element(D10_38284, add(i_38305, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_38308 = element(D10_38284, i_38305); Value v_38309 = element(D10_38284, add(i_38305, Value(1.0))); Value w_38310 = element(D10_38284, add(i_38305, Value(2.0))); double k_38311 = ({ double t73122 = ({ double t73121 = ({ double t73120 = (num(u_38308) * num(element(p_38306, 0.0))); (t73120 + (num(v_38309) * num(element(p_38306, 1.0)))); }); (t73121 + (num(w_38310) * num(element(p_38306, 2.0)))); }); (t73122 / num(element(p_38306, 3.0))); });
if (less(Value(k_38311), least_38307, 2)) {
return 0.0;
}
double a2_38312 = (num(u_38308) - (k_38311 * num(element(p_38306, 0.0)))); double b_38313 = (num(v_38309) - (k_38311 * num(element(p_38306, 1.0)))); double g_38314 = (num(w_38310) - (k_38311 * num(element(p_38306, 2.0)))); double r_38315 = (((a2_38312 * a2_38312) + (b_38313 * b_38313)) + (g_38314 * g_38314)); double far7_38316 = (less(least_38307, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_38306, 4.0)) * 0.2))); double near13_38317 = (far7_38316 * 0.52);
return ((r_38315 >= (far7_38316 * far7_38316)) ? 0.0 : ((less(Value(k_38311), add(least_38307, Value(0.16)), 3) ? 1.0 : ((k_38311 - num(least_38307)) / 0.16)) * ((r_38315 <= (near13_38317 * near13_38317)) ? 1.0 : ((far7_38316 - std::sqrt(r_38315)) / (far7_38316 - near13_38317)))));
}
// big3 117423
bool f4638(Value n3_38417, Value d_38397) { 
return (({ double t73175 = std::fabs(num(element(element(d_38397, 0.0), n3_38417))); double t73176 = std::fabs(num(element(element(d_38397, 1.0), n3_38417))); Jmax(Jmax(t73175, t73176), std::fabs(num(element(element(d_38397, 2.0), n3_38417)))); }) > 1.5);
}
// function 117876
Value w4717(const Call& c) { (void)c;   const Value O2_38834 = c.fn->held_()[0]; const Value len2_38603 = c.fn->held_()[1];  Value __38875 = c[0]; Value i_38876 = c[1]; 
return element(({ const Value t74321 = O2_38834; ({ const Value t74322[] = {Value((num(len2_38603) * (0.36 + (num(i_38876) * 0.012))))}; invoke(t74321, NM(53), SITE(46269), t74322, uint32_t(1)); }); }), 1.0);
}
// function 117922
Value w4726(const Call& c) { (void)c;   const double g_38919 = num(c.fn->held_()[0]);  Value t_38920 = c[0]; 
return Value(((-num(t_38920)) / g_38919));
}
// function 117930
Value w4729(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38591 = c.fn->held_()[0]; const Value len2_38603 = c.fn->held_()[1];  Value a2_38924 = c[0]; 
return Value(less(({ const Value t74408[] = {get(E2_38591, NM(463), SITE(46301)), Value((num(get(a2_38924, NM(7), SITE(46302))) / num(len2_38603)))}; call(G.line4_3916, undefined, t74408, uint32_t(2)); }), Value(0.8), 0));
}
// P15 118186
Value f4795(double e_39253, double g_39254, Value R4_39250, Value x02_39248, Value H6_39247, Value z0_39249) { 
double v_39255 = ((e_39253 / 8.0) * M_PI); double h5_39256 = (((g_39254 / 14.0) * 2.0) * M_PI); Value n4_39257 = listed({Value((std::sin(v_39255) * std::sin(h5_39256))), Value((-std::cos(v_39255))), Value((std::sin(v_39255) * std::cos(h5_39256)))});
return listed({listed({add(Value(({ Value t74707 = element(n4_39257, 0.0); (num(t74707) * num(element(R4_39250, 0.0))); })), x02_39248), ({ Value t74709 = get(H6_39247, NM(8), SITE(46437)); add(t74709, Value(({ Value t74708 = element(n4_39257, 1.0); (num(t74708) * num(element(R4_39250, 1.0))); }))); }), add(z0_39249, Value(({ Value t74710 = element(n4_39257, 2.0); (num(t74710) * num(element(R4_39250, 2.0))); })))}), n4_39257});
}
// front 119252
Value w4873(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39678 = c.fn->held_()[0]; const Value low9_39682 = c.fn->held_()[1]; const Value s2_39679 = c.fn->held_()[2];  Value P15_39686 = c[0]; 
for (Walk t75226(({ const Value t75227 = get(q2_39678, NM(1865), SITE(46674)); truthy(t75227) ? t75227 : get(q2_39678, NM(147), SITE(46675)); })); t75226.next();) { Value t_39687 = t75226.now();
(void)({ const Value t75228 = P15_39686; ({ Arr* t75229 = array(1); spread(t75229, t_39687); const Value t75229r = invoke(t75228, NM(568), SITE(46676), t75229->a, uint32_t(t75229->n)); keep(t75229); t75229r; }); });
}
if (truthy(element(({ const Value t75230 = get(q2_39678, NM(1865), SITE(46677)); truthy(t75230) ? t75230 : get(q2_39678, NM(147), SITE(46678)); }), 0.0))) {
(void)({ const Value t75231[] = {P15_39686, Value(({ Value t75234 = element(element(({ const Value t75232 = get(q2_39678, NM(1865), SITE(46679)); truthy(t75232) ? t75232 : get(q2_39678, NM(147), SITE(46680)); }), 0.0), 0.0); (num(t75234) - (num(element(element(({ const Value t75233 = get(q2_39678, NM(1865), SITE(46681)); truthy(t75233) ? t75233 : get(q2_39678, NM(147), SITE(46682)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t75235 = get(q2_39678, NM(439), SITE(46683)); !t75235.none() ? t75235 : Value((num(low9_39682) - 8.0)); }), ({ const Value t75236 = get(q2_39678, NM(900), SITE(46684)); !t75236.none() ? t75236 : Value(12.0); })}; call(G.below3_3937, undefined, t75231, uint32_t(4)); });
}
(void)({ Value t75238; t75238 = ({ const Value t75239 = q2_39678; const Value t75240 = get(t75239, NM(475), SITE(46685)); if (t75240.none()) goto L75237; ({ const Value t75241[] = {P15_39686, Value(0.0)}; call(t75240, t75239, t75241, uint32_t(2)); }); }); L75237: t75238; });
(void)({ const Value t75242 = P15_39686; ({ const Value t75243[] = {({ const Value t75244[] = {s2_39679}; call(G.shell2_3928, undefined, t75244, uint32_t(1)); }), get(q2_39678, NM(188), SITE(46686))}; invoke(t75242, NM(196), SITE(46687), t75243, uint32_t(2)); }); });
(void)({ const Value t75245[] = {P15_39686, ({ const Value t75246[] = {s2_39679}; call(G.shell2_3928, undefined, t75246, uint32_t(1)); }), Value(function(w4874, "", 0, {q2_39678, P15_39686}, 2))}; call(G.inside10_3930, undefined, t75245, uint32_t(3)); });
(void)f4841(P15_39686, s2_39679, ({ const Value t75247 = get(q2_39678, NM(158), SITE(46688)); !t75247.none() ? t75247 : Value(0.35); }));
(void)({ const Value t75248 = q2_39678; ({ const Value t75249[] = {P15_39686}; invoke(t75248, NM(561), SITE(46689), t75249, uint32_t(1)); }); });
if (truthy(get(q2_39678, NM(1721), SITE(46690)))) {
(void)({ Arr* t75250 = array(4); t75250->push(P15_39686); spread(t75250, ({ const Value t75251 = get(q2_39678, NM(1721), SITE(46691)); ({ const Value t75252[] = {Value(0.0), Value(4.0)}; invoke(t75251, NM(226), SITE(46692), t75252, uint32_t(2)); }); })); t75250->push(Value(false)); t75250->push(element(get(q2_39678, NM(1721), SITE(46693)), 4.0)); const Value t75250r = call(G.bigear_3968, undefined, t75250->a, uint32_t(t75250->n)); keep(t75250); t75250r; });
}
if (!equal(get(q2_39678, NM(221), SITE(46694)), Value(0.0))) {
(void)({ const Value t75253 = P15_39686; ({ const Value t75254[] = {({ const Value t75255[] = {s2_39679}; call(G.shell2_3928, undefined, t75255, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t75253, NM(198), SITE(46695), t75254, uint32_t(4)); }); });
}
(void)({ Value t75257; t75257 = ({ const Value t75258 = q2_39678; const Value t75259 = get(t75258, NM(499), SITE(46696)); if (t75259.none()) goto L75256; ({ const Value t75260[] = {P15_39686, Value(0.0)}; call(t75259, t75258, t75260, uint32_t(2)); }); }); L75256: t75257; });
return undefined;
}
// function 145889
Value w5028(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_40825 = c.fn->held_()[0]; const Value g_40827 = c.fn->held_()[1]; const Value s2_40826 = c.fn->held_()[2]; const Value pale2_40829 = c.fn->held_()[3]; const Value x_40817 = c.fn->held_()[4]; const Value k_40819 = c.fn->held_()[5]; const Value cx_40820 = c.fn->held_()[6]; const Value cy_40821 = c.fn->held_()[7];  const Value t77779 = listOf(c[0]); Value X_40833 = element(t77779, 0.0); Value Y_40834 = element(t77779, 1.0); Value big3_40835 = element(t77779, 2.0); Value n3_40836 = c[1]; 
double N8_40837 = 11.0; double L3_40838 = (((22.0 + (46.0 * Jmin(1.0, num(h4_40825)))) * num(big3_40835)) * num(g_40827)); Value ray_40839 = Value(array());
{ double i_40840 = 0.0;
for (; (i_40840 < N8_40837); (i_40840 = (i_40840 + 1.0))) {
{
double a2_40841 = ({ double t77785 = (({ double t77784 = i_40840; (t77784 + (0.7 * num(({ const Value t77781[] = {Value(({ double t77783 = ({ double t77782 = i_40840; (t77782 + (num(n3_40836) * 31.0)); }); (t77783 + (num(element(s2_40826, 5.0)) * 9.0)); }))}; call(G.rand_4611, undefined, t77781, uint32_t(1)); })))); }) / N8_40837); (t77785 * G.TAU64_4608); }); double l_40842 = (L3_40838 * (0.45 + (0.75 * num(({ const Value t77786[] = {Value(({ double t77788 = ({ double t77787 = (i_40840 * 3.0); (t77787 + (num(n3_40836) * 17.0)); }); (t77788 + (num(element(s2_40826, 4.0)) * 9.0)); }))}; call(G.rand_4611, undefined, t77786, uint32_t(1)); }))))); Value pts3_40843 = listed({listed({X_40833, Y_40834})});
{ double q2_40844 = 1.0;
for (; (q2_40844 < 5.0); (q2_40844 = (q2_40844 + 1.0))) {
(void)({ const Value t77790 = pts3_40843; ({ const Value t77791[] = {listed({add(X_40833, Value((({ double t77794 = (std::cos((a2_40841 + ((num(({ const Value t77792[] = {add(Value(({ double t77793 = (i_40840 * 7.0); (t77793 + q2_40844); })), n3_40836)}; call(G.rand_4611, undefined, t77792, uint32_t(1)); })) - 0.5) * 0.28))) * l_40842); (t77794 * q2_40844); }) / 4.0))), add(Y_40834, Value((({ double t77797 = (std::sin((a2_40841 + ((num(({ const Value t77795[] = {add(Value(({ double t77796 = (i_40840 * 9.0); (t77796 + q2_40844); })), n3_40836)}; call(G.rand_4611, undefined, t77795, uint32_t(1)); })) - 0.5) * 0.28))) * l_40842); (t77797 * q2_40844); }) / 4.0)))})}; invoke(t77790, NM(2), SITE(48173), t77791, uint32_t(1)); }); });
} }
(void)({ const Value t77798 = ray_40839; ({ const Value t77799[] = {pts3_40843}; invoke(t77798, NM(2), SITE(48174), t77799, uint32_t(1)); }); });
}
} }
for (Walk t77800(listed({listed({Value(0.12), TX(2681), Value(0.2)}), listed({Value(0.0), glue({TX(89), pale2_40829, TX(1), add(pale2_40829, Value(6.0)), TX(1), add(pale2_40829, Value(10.0)), TX(2682)}), Value(0.13)})})); t77800.next();) { const Value t77801 = listOf(t77800.now()); Value o_40845 = element(t77801, 0.0); Value c2_40846 = element(t77801, 1.0); Value W9_40847 = element(t77801, 2.0);
{
(void)({ const Value t77802 = c2_40846; set(x_40817, NM(173), t77802, SITE(48175)); t77802; });
(void)({ const double t77803 = Jmax(0.6, (num(W9_40847) * num(k_40819))); set(x_40817, NM(177), Value(t77803), SITE(48176)); t77803; });
(void)({ const Value t77804 = x_40817; invoke(t77804, NM(174), SITE(48177), nullptr, uint32_t(0)); });
for (Walk t77805(ray_40839); t77805.next();) { Value r_40848 = t77805.now();
(void)({ const Value t77806 = r_40848; ({ const Value t77807[] = {Value(function(w5029, "", 2, {x_40817, o_40845, cx_40820, k_40819, cy_40821}, 2))}; invoke(t77806, NM(21), SITE(48178), t77807, uint32_t(1)); }); });
}
{ double q2_40852 = 1.0;
for (; (q2_40852 < 4.0); (q2_40852 = (q2_40852 + 1.0))) {
{ double i_40853 = 0.0;
for (; (i_40853 < N8_40837); (i_40853 = (i_40853 + 1.0))) {
if (less(({ const Value t77810[] = {add(Value(({ double t77811 = (i_40853 * 13.0); (t77811 + (q2_40852 * 5.0)); })), n3_40836)}; call(G.rand_4611, undefined, t77810, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_40854 = ({ Value t77812 = element(ray_40839, i_40853); element(t77812, q2_40852); }); Value b_40855 = ({ Value t77813 = element(ray_40839, Jmod((i_40853 + 1.0), N8_40837)); element(t77813, q2_40852); });
(void)({ const Value t77814 = x_40817; ({ Arr* t77815 = array(1); spread(t77815, ({ Value t77816 = add(element(a2_40854, 0.0), o_40845); f5027(t77816, Value((num(element(a2_40854, 1.0)) - num(o_40845))), cx_40820, k_40819, cy_40821); })); const Value t77815r = invoke(t77814, NM(181), SITE(48179), t77815->a, uint32_t(t77815->n)); keep(t77815); t77815r; }); });
(void)({ const Value t77817 = x_40817; ({ Arr* t77818 = array(1); spread(t77818, ({ Value t77819 = add(element(b_40855, 0.0), o_40845); f5027(t77819, Value((num(element(b_40855, 1.0)) - num(o_40845))), cx_40820, k_40819, cy_40821); })); const Value t77818r = invoke(t77817, NM(180), SITE(48180), t77818->a, uint32_t(t77818->n)); keep(t77818); t77818r; }); });
}
}
} }
} }
(void)({ const Value t77820 = x_40817; invoke(t77820, NM(178), SITE(48181), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t77821 = glue({TX(89), pale2_40829, TX(1), add(pale2_40829, Value(6.0)), TX(1), add(pale2_40829, Value(10.0)), TX(1418)}); set(x_40817, NM(25), t77821, SITE(48182)); t77821; });
(void)({ const Value t77822 = x_40817; invoke(t77822, NM(174), SITE(48183), nullptr, uint32_t(0)); });
{ double i_40856 = 0.0;
for (; (i_40856 < N8_40837); (i_40856 = (i_40856 + 1.0))) {
{
Value r_40857 = element(element(ray_40839, i_40856), 1.0);
(void)({ const Value t77824 = x_40817; const Value t77825 = element(t77824, (truthy(i_40856) ? TX(106) : TX(107))); ({ Arr* t77826 = array(1); spread(t77826, ({ Value t77827 = add(X_40833, Value(((num(element(r_40857, 0.0)) - num(X_40833)) * 0.5))); f5027(t77827, add(Y_40834, Value(((num(element(r_40857, 1.0)) - num(Y_40834)) * 0.5))), cx_40820, k_40819, cy_40821); })); const Value t77826r = call(t77825, t77824, t77826->a, uint32_t(t77826->n)); keep(t77826); t77826r; }); });
}
} }
(void)({ const Value t77828 = x_40817; invoke(t77828, NM(176), SITE(48184), nullptr, uint32_t(0)); });
return undefined;
}
// programme 150984
Value f5082(Value songs_41121, Value lines5_41122, Value rnd5_41123) { Globals& G = *now_; if (missing(rnd5_41123)) rnd5_41123 = get(global(NM(14), SITE(48529)), NM(1296), SITE(48530)); 

Value l_41125 = null;
{ double i_41140 = 0.0;
for (; ((i_41140 < 200.0) && !truthy(l_41125)); (i_41140 = (i_41140 + 1.0))) {
(void)(l_41125 = f5083(songs_41121, rnd5_41123));
} }
(void)({ Value t78341 = l_41125; if (t78341.none()) { t78341 = ({ const Value t78342[] = {songs_41121, rnd5_41123}; call(G.mix15_4769, undefined, t78342, uint32_t(2)); }); l_41125 = t78341; } t78341; });
if (!truthy(lengthOf(lines5_41122, SITE(48531)))) {
return l_41125;
}
Value blocks4_41126 = Value(array());
{ Box* n3_41141 = box(lengthOf(l_41125, SITE(48532)));
for (bool t78343 = false;; t78343 = true) { if (t78343) { n3_41141 = box(n3_41141->v);  } if (!less(n3_41141->v, Value(0.0), 1)) break;
{
Value g_41142 = ({ const Value t78344 = listed({Value(3.0), Value(4.0)}); ({ const Value t78345[] = {Value(function(w5087, "", 1, {Value(reinterpret_cast<uint64_t>(n3_41141), 0)}, 2))}; invoke(t78344, NM(52), SITE(48533), t78345, uint32_t(1)); }); }); Value k_41143 = (truthy(lengthOf(g_41142, SITE(48535))) ? element(g_41142, double(i32(({ Value t78346 = call(rnd5_41123, undefined, nullptr, uint32_t(0)); (num(t78346) * num(lengthOf(g_41142, SITE(48534)))); })) | i32(0.0))) : n3_41141->v);
(void)({ const Value t78347 = blocks4_41126; ({ const Value t78348[] = {({ const Value t78349 = l_41125; ({ const Value t78350[] = {Value(0.0), k_41143}; invoke(t78349, NM(333), SITE(48536), t78350, uint32_t(2)); }); })}; invoke(t78347, NM(2), SITE(48537), t78348, uint32_t(1)); }); });
(void)(n3_41141->v = Value((num(n3_41141->v) - num(k_41143))));
}
} }
double far7_41127 = Jmin(3.0, (num(lengthOf(lines5_41122, SITE(48538))) - 1.0)); Value said_41128 = Value(array());
{ double i_41145 = 0.0;
for (; ({ double t78352 = i_41145; less(Value(t78352), lengthOf(blocks4_41126, SITE(48539)), 0); }); (i_41145 = (i_41145 + 1.0))) {
{
Value near13_41146 = ({ Arr* t78353 = array(2); spread(t78353, ({ const Value t78354 = said_41128; ({ const Value t78355[] = {Value((-far7_41127))}; invoke(t78354, NM(226), SITE(48540), t78355, uint32_t(1)); }); })); spread(t78353, (({ double t78359 = (i_41145 + far7_41127); less(Value(t78359), lengthOf(blocks4_41126, SITE(48543)), 3); }) ? ({ const Value t78356 = said_41128; ({ const Value t78357[] = {Value(0.0), Value((({ double t78358 = (i_41145 + far7_41127); (t78358 - num(lengthOf(blocks4_41126, SITE(48541)))); }) + 1.0))}; invoke(t78356, NM(226), SITE(48542), t78357, uint32_t(2)); }); }) : Value(array()))); Value{t78353}; }); Value f3_41148 = ({ const Value t78363 = ({ const Value t78361 = ({ const Value t78360[] = {lines5_41122, rnd5_41123}; call(G.mix15_4769, undefined, t78360, uint32_t(2)); }); ({ const Value t78362[] = {Value(function(w5090, "", 1, {Value(far7_41127), near13_41146}, 2))}; invoke(t78361, NM(52), SITE(48544), t78362, uint32_t(1)); }); }); ({ const Value t78364[] = {Value(function(w5091, "", 2, {said_41128}, 2))}; invoke(t78363, NM(67), SITE(48545), t78364, uint32_t(1)); }); });
(void)({ const Value t78365 = said_41128; ({ const Value t78366[] = {({ const Value t78368 = element(f3_41148, 0.0); !t78368.none() ? t78368 : element(lines5_41122, ({ double t78367 = i_41145; Jmod(t78367, num(lengthOf(lines5_41122, SITE(48546)))); })); })}; invoke(t78365, NM(2), SITE(48547), t78366, uint32_t(1)); }); });
}
} }
return ({ const Value t78369 = blocks4_41126; ({ const Value t78370[] = {Value(function(w5092, "", 2, {said_41128}, 2))}; invoke(t78369, NM(490), SITE(48548), t78370, uint32_t(1)); }); });
}
// function 156744
Value w5107(const Call& c) { (void)c;   Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_41338 = c.fn->held_()[1]; const Value c2_41336 = c.fn->held_()[2];  Value x_41341 = c[0]; 
return ({ const bool t78634 = equal(get(element(FAULTS2_41251->v, get(x_41341, NM(196), SITE(48767))), NM(1836), SITE(48768)), TX(55)); !t78634 ? Value(t78634) : ({ const Value t78633 = ({ const Value t78629 = get(o_41338, NM(1976), SITE(48769)); ({ const Value t78630[] = {Value(function(w5108, "", 1, {x_41341}, 2))}; invoke(t78629, NM(55), SITE(48770), t78630, uint32_t(1)); }); }); truthy(t78633) ? t78633 : Value(!truthy(({ const Value t78631 = get(get(c2_41336, NM(467), SITE(48771)), NM(1583), SITE(48772)); ({ const Value t78632[] = {get(x_41341, NM(196), SITE(48773))}; invoke(t78631, NM(292), SITE(48774), t78632, uint32_t(1)); }); }))); }); });
}
// function 156744
Value w5108(const Call& c) { (void)c;   const Value x_41341 = c.fn->held_()[0];  Value y_41342 = c[0]; 
return Value(({ Value t78635 = get(y_41342, NM(196), SITE(48775)); equal(t78635, get(x_41341, NM(196), SITE(48776))); }));
}
// function 157141
Value w5146(const Call& c) { (void)c;   Box* ch2_41268 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_41452 = c.fn->held_()[1]; const Value c2_41449 = c.fn->held_()[2]; const Value k_41450 = c.fn->held_()[3]; const Value s2_41448 = c.fn->held_()[4]; const Value off3_41454 = c.fn->held_()[5];  Value f3_41460 = c[0]; 
return ({ const Value t79018[] = {get(element(get(q2_41452, NM(125), SITE(49193)), f3_41460), NM(64), SITE(49194)), listed({TX(1165), get(c2_41449, NM(49), SITE(49195)), k_41450, f3_41460}), made(SHAPE(754), {get(element(get(q2_41452, NM(125), SITE(49196)), f3_41460), NM(496), SITE(49197)), get(element(get(q2_41452, NM(125), SITE(49198)), f3_41460), NM(495), SITE(49199)), (less(lengthOf(f5154(s2_41448), SITE(49200)), Value(1.0), 1) ? TX(2903) : off3_41454)})}; call(ch2_41268->v, undefined, t79018, uint32_t(3)); });
}
// bodily 156738
bool f5175(Value x_41531, Box* FAULTS2_41251) { 
return equal(get(element(FAULTS2_41251->v, get(x_41531, NM(196), SITE(49385))), NM(1836), SITE(49386)), TX(1499));
}
Value w5175(const Call& c) { (void)c; Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5175(c[0], FAULTS2_41251)); }
// function 156977
Value w5206(const Call& c) { (void)c;   const Value c2_41620 = c.fn->held_()[0];  Value x_41622 = c[0]; 
return Value(!truthy(({ const Value t79476 = get(get(c2_41620, NM(467), SITE(49631)), NM(885), SITE(49632)); ({ const Value t79477[] = {get(x_41622, NM(49), SITE(49633))}; invoke(t79476, NM(292), SITE(49634), t79477, uint32_t(1)); }); })));
}
// put7 158283
Value f5249(Value ok2_41758, Value t_41759, Value l_41754) { 
if (truthy(ok2_41758)) {
(void)({ const Value t79751 = l_41754; ({ const Value t79752[] = {t_41759}; invoke(t79751, NM(2), SITE(49929), t79752, uint32_t(1)); }); });
}
return undefined;
}
// function 159104
Value w5339(const Call& c) { (void)c;   const Value here3_42060 = c.fn->held_()[0]; const Value had_42059 = c.fn->held_()[1];  Value t_42068 = c[0]; 
return Value((!truthy(({ const Value t80700 = here3_42060; ({ const Value t80701[] = {t_42068}; invoke(t80700, NM(292), SITE(50723), t80701, uint32_t(1)); }); })) && !truthy(({ const Value t80704 = ({ const Value t80702 = had_42059; ({ const Value t80703[] = {Value((-5.0))}; invoke(t80702, NM(226), SITE(50724), t80703, uint32_t(1)); }); }); ({ const Value t80705[] = {t_42068}; invoke(t80704, NM(292), SITE(50725), t80705, uint32_t(1)); }); }))));
}
// driveOffers 159186
Value f5355(Value s2_42114) { Globals& G = *now_; 
if ((less(get(s2_42114, NM(64), SITE(50862)), Value(30.0), 0) || !truthy(({ const Value t80853[] = {s2_42114, Value((0.22 + (num(get(s2_42114, NM(64), SITE(50863))) / 300.0)))}; call(G.hit_4948, undefined, t80853, uint32_t(2)); })))) {
return Value(array());
}
Value sat_42115 = ({ const Value t80854[] = {get(s2_42114, NM(1965), SITE(50864))}; call(G.SATURDAY_4997, undefined, t80854, uint32_t(1)); }); Value o_42116 = Value(array());
if (truthy(({ const Value t80855 = sat_42115; ({ const Value t80856[] = {TX(3209)}; invoke(t80855, NM(292), SITE(50865), t80856, uint32_t(1)); }); }))) {
(void)({ const Value t80857 = o_42116; ({ Arr* t80858 = array(3); spread(t80858, (less(get(s2_42114, NM(64), SITE(50866)), Value(45.0), 3) ? listed({made(SHAPE(821), {({ const Value t80859[] = {s2_42114, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4946, undefined, t80859, uint32_t(2)); }), TX(3210), TX(3211)})}) : Value(array()))); spread(t80858, (less(get(s2_42114, NM(64), SITE(50867)), Value(38.0), 3) ? listed({made(SHAPE(821), {Value(1.0), TX(2497), TX(3212)})}) : Value(array()))); t80858->push(made(SHAPE(821), {Value(7.0), TX(3213), TX(3214)})); const Value t80858r = invoke(t80857, NM(2), SITE(50868), t80858->a, uint32_t(t80858->n)); keep(t80858); t80858r; }); });
}
if (truthy(({ const Value t80862 = ({ const Value t80860 = sat_42115; ({ const Value t80861[] = {TX(569)}; invoke(t80860, NM(292), SITE(50869), t80861, uint32_t(1)); }); }); !truthy(t80862) ? t80862 : Value(less(get(s2_42114, NM(64), SITE(50870)), Value(40.0), 3)); }))) {
(void)({ const Value t80863 = o_42116; ({ const Value t80864[] = {made(SHAPE(821), {Value(1.0), TX(2497), TX(3215)}), made(SHAPE(821), {Value(13.0), TX(2499), TX(3215)})}; invoke(t80863, NM(2), SITE(50871), t80864, uint32_t(2)); }); });
}
Value d_42117 = ({ const Value t80865[] = {s2_42114, (truthy(lengthOf(o_42116, SITE(50872))) ? o_42116 : listed({null}))}; call(G.pick4_4946, undefined, t80865, uint32_t(2)); });
if ((!truthy(d_42117) || ({ Value t80868 = get(({ Value t80866 = get(s2_42114, NM(2014), SITE(50873)); element(t80866, get(d_42117, NM(1808), SITE(50874))); }), NM(951), SITE(50875)); less(t80868, ({ const Value t80867[] = {s2_42114}; call(G.stamp2_5055, undefined, t80867, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t80869 = object(3); copyInto(t80869, d_42117); t80869->put(NM(60), Value(0.4)); t80869->put(NM(2091), ({ const Value t80870[] = {Value(Jmin(2500.0, (num(get(({ Value t80871 = G.CARS4_4952; element(t80871, get(d_42117, NM(135), SITE(50876))); }), NM(2079), SITE(50877))) * 0.03)))}; call(G.round52_4942, undefined, t80870, uint32_t(1)); })); Value{t80869}; })});
}
// function 160316
Value w5384(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42226 = c[0]; 
return ({ const Value t81216 = get(get(G.GROUPS2_4990, NM(2083), SITE(51179)), NM(1417), SITE(51180)); ({ const Value t81217[] = {get(c2_42226, NM(135), SITE(51181))}; invoke(t81216, NM(292), SITE(51182), t81217, uint32_t(1)); }); });
}
// function 160338
Value w5387(const Call& c) { (void)c;     Value l_42242 = c[0]; 
return Value((equal(get(l_42242, NM(232), SITE(51250)), Value(2.0)) && !truthy(get(l_42242, NM(251), SITE(51251)))));
}
// function 162427
Value w5593(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42931 = c[0]; 
return ({ const Value t83778[] = {p2_42931, Value(0.14), TX(1712)}; call(G.spanner_1718, undefined, t83778, uint32_t(3)); });
}
// function 164555
Value w5752(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0]; const Value D10_43501 = c.fn->held_()[1];  Value p2_43555 = c[0]; 
(void)({ const Value t85196 = p2_43555; ({ const Value t85197[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t85198[] = {get(D10_43501, NM(1086), SITE(54400))}; call(dim15_43503, undefined, t85198, uint32_t(1)); })}; invoke(t85196, NM(152), SITE(54401), t85197, uint32_t(5)); }); });
(void)({ const Value t85199 = p2_43555; ({ const Value t85200[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t85201[] = {get(D10_43501, NM(1086), SITE(54402))}; call(dim15_43503, undefined, t85201, uint32_t(1)); })}; invoke(t85199, NM(152), SITE(54403), t85200, uint32_t(5)); }); });
return undefined;
}
// function 165343
Value w5804(const Call& c) { (void)c;     Value p2_43716 = c[0]; 
(void)({ const Value t85872 = p2_43716; ({ const Value t85873[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4288)}; invoke(t85872, NM(152), SITE(54726), t85873, uint32_t(5)); }); });
(void)({ const Value t85874 = p2_43716; ({ const Value t85875[] = {TX(4289), Value(0.15), Value(0.11), Value(0.07), TX(4258)}; invoke(t85874, NM(147), SITE(54727), t85875, uint32_t(5)); }); });
(void)({ const Value t85876 = p2_43716; ({ const Value t85877[] = {TX(4290), Value(0.15), Value(0.05), Value(0.05), TX(4258)}; invoke(t85876, NM(147), SITE(54728), t85877, uint32_t(5)); }); });
return undefined;
}
// function 166617
Value w5911(const Call& c) { Globals& G = *now_; (void)c;   const Value l_43977 = c.fn->held_()[0];  Value p2_43984 = c[0]; 
(void)({ const Value t86693 = p2_43984; ({ const Value t86694[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4436), G.INK14_5424, Value(0.004)}; invoke(t86693, NM(152), SITE(55162), t86694, uint32_t(7)); }); });
(void)({ const Value t86695 = l_43977; ({ const Value t86696[] = {Value(function(w5912, "", 2, {p2_43984}, 2))}; invoke(t86695, NM(21), SITE(55163), t86696, uint32_t(1)); }); });
(void)({ const Value t86697 = p2_43984; ({ const Value t86698[] = {Value(0.095), Value(0.05), Value(0.02), TX(4184), G.INK14_5424, Value(0.004)}; invoke(t86697, NM(137), SITE(55164), t86698, uint32_t(6)); }); });
return undefined;
}
// fx 167014
Value w6031(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_44336 = c.fn->held_()[0]; const Value G17_44324 = c.fn->held_()[1]; const Value t_44335 = c.fn->held_()[2];  Value x_44345 = c[0]; Value V4_44346 = c[1]; 
if (truthy(run9_44336)) {
(void)({ const Value t87276[] = {x_44345, V4_44346, G17_44324, Value(19.0), t_44335, Value(9.0), (less(t_44335, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5441, undefined, t87276, uint32_t(8)); });
}
return undefined;
}
// view 167325
Value w6082(const Call& c) { (void)c;   const double cut3_44602 = num(c.fn->held_()[0]); const Value ex_44598 = c.fn->held_()[1]; const bool lift6_44599 = truthy(c.fn->held_()[2]); const Value mx_44597 = c.fn->held_()[3]; const Value d_44596 = c.fn->held_()[4];  Value t_44607 = c[0]; 
return (less(t_44607, Value(cut3_44602), 0) ? listed({ex_44598, Value((lift6_44599 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_44597) - (num(d_44596) * 0.25))), Value(1.1), Value(1.8)}));
}
// view 170217
Value w6231(const Call& c) { (void)c;   const double cut3_45207 = num(c.fn->held_()[0]); const Value e_45204 = c.fn->held_()[1]; const Value G17_45203 = c.fn->held_()[2]; const Value a2_45205 = c.fn->held_()[3];  Value t_45209 = c[0]; 
return (less(t_45209, Value(cut3_45207), 0) ? listed({add(get(e_45204, NM(7), SITE(56631)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G17_45203, NM(563), SITE(56632)), a2_45205), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// placeOn 180451
Value f6372() { Globals& G = *now_; 
if (truthy(({ const bool t90464 = equal(get(G.S36_5921, NM(337), SITE(58172)), TX(2832)); !t90464 ? Value(t90464) : get(G.tour_6167, NM(951), SITE(58173)); }))) {
{
(void)({ const Value t90465 = get(G.tour_6167, NM(896), SITE(58174)); invoke(t90465, NM(465), SITE(58175), nullptr, uint32_t(0)); });
return ({ const Value t90466[] = {Value(10.0)}; call(G.buzz_5959, undefined, t90466, uint32_t(1)); });
}
}
if (truthy(({ const bool t90467 = equal(get(G.S36_5921, NM(337), SITE(58176)), TX(2832)); !t90467 ? Value(t90467) : get(G.tour_6167, NM(2436), SITE(58177)); }))) {
{
(void)({ const Value t90468[] = {G.holdOut_6170}; call(global(NM(1240), SITE(58178)), undefined, t90468, uint32_t(1)); });
(void)(G.holdOut_6170 = ({ const Value t90469[] = {Value(function(w6373, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1060), SITE(58179)), undefined, t90469, uint32_t(2)); }));
return undefined;
}
}
(void)f6369();
return undefined;
}
// text 180835
Value f6383(Value el2_45768, Value s2_45769) { 
if (!equal(get(get(el2_45768, NM(2418), SITE(58296)), NM(77), SITE(58297)), s2_45769)) {
{
(void)({ const Value t90593 = s2_45769; set(get(el2_45768, NM(2418), SITE(58298)), NM(77), t90593, SITE(58299)); t90593; });
(void)({ const Value t90594 = s2_45769; set(el2_45768, NM(2373), t90594, SITE(58300)); t90594; });
(void)({ const Value t90595 = el2_45768; ({ const Value t90596[] = {({ const Value t90597 = global(NM(5), SITE(58301)); ({ const Value t90598[] = {TX(2430)}; invoke(t90597, NM(39), SITE(58302), t90598, uint32_t(1)); }); })}; invoke(t90595, NM(2402), SITE(58303), t90596, uint32_t(1)); }); });
}
}
return undefined;
}
// max 2422
Value w6674(const Call& c) { (void)c;     Value r_47172 = c[0]; 
return Value((std::ceil(((num(r_47172) * 1.1) / 1000.0)) * 1000.0));
}
// live 2885
Value w6715(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_46403 = c.fn->held_()[0]; const Value water5_46402 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value clamp54_46399 = c.fn->held_()[3]; const Value SANS3_46411 = c.fn->held_()[4]; const Value SOFT9_46415 = c.fn->held_()[5]; const Value TOP13_46419 = c.fn->held_()[6]; const Value bodyOf3_46409 = c.fn->held_()[7]; const Value U2_46408 = c.fn->held_()[8];  Value p_47471 = c[0]; Value S37_47472 = c[1]; Value D10_47473 = c[2]; Value v_47474 = c[3]; 
Value t_47475 = get(v_47474, NM(147), SITE(62072)); Value N8_47476 = TX(5746); Value hub2_47477 = TX(1761);
(void)({ const Value t95381 = listed({({ const Value t95379[] = {t_47475, D10_47473}; call(fuel2_46403, undefined, t95379, uint32_t(2)); }), ({ const Value t95380[] = {t_47475}; call(water5_46402, undefined, t95380, uint32_t(1)); })}); ({ const Value t95382[] = {Value(function(w6716, "", 2, {p_47471, clk2_46397, clamp54_46399, N8_47476, hub2_47477, self}, 2))}; invoke(t95381, NM(21), SITE(62073), t95382, uint32_t(1)); }); });
(void)({ const Value t95388 = listed({listed({TX(5518), ({ const Value t95383 = get(v_47474, NM(126), SITE(62074)); !truthy(t95383) ? t95383 : Value(!truthy(get(t_47475, NM(2378), SITE(62075)))); })}), listed({TX(5518), ({ const Value t95386 = ({ const Value t95384 = get(v_47474, NM(126), SITE(62076)); !truthy(t95384) ? t95384 : get(t_47475, NM(2378), SITE(62077)); }); !truthy(t95386) ? t95386 : Value(less(({ const Value t95385 = get(t_47475, NM(2538), SITE(62078)); truthy(t95385) ? t95385 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95387 = get(v_47474, NM(126), SITE(62079)); !truthy(t95387) ? t95387 : Value(!!truthy(get(t_47475, NM(2579), SITE(62080)))); })}), listed({TX(5518), Value(!!truthy(get(t_47475, NM(579), SITE(62081))))})}); ({ const Value t95389[] = {Value(function(w6717, "", 2, {p_47471}, 2))}; invoke(t95388, NM(21), SITE(62082), t95389, uint32_t(1)); }); });
(void)f6566(p_47471, get(v_47474, NM(927), SITE(62083)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT9_46415);
(void)({ const Value t95390 = p_47471; ({ const Value t95391[] = {get(v_47474, NM(35), SITE(62084)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t95392 = v_47474; ({ const Value t95393[] = {TX(5731), TX(5529)}; invoke(t95392, NM(254), SITE(62085), t95393, uint32_t(2)); }); }), ({ Obj* t95394 = object(2); copyInto(t95394, SANS3_46411); t95394->put(NM(2518), Value(14.0)); Value{t95394}; })}; invoke(t95390, NM(2565), SITE(62086), t95391, uint32_t(6)); }); });
for (Walk t95395(listed({listed({Value((-54.0)), ({ const Value t95397[] = {Value(((-112.0) + (224.0 * num(f6571(v_47474, f6567(D10_47473, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t95397, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t95398 = p_47471; ({ const Value t95399[] = {S37_47472, get(v_47474, NM(0), SITE(62087))}; invoke(t95398, NM(1411), SITE(62088), t95399, uint32_t(2)); }); })})})); t95395.next();) { const Value t95396 = listOf(t95395.now()); Value X_47486 = element(t95396, 0.0); Value w_47487 = element(t95396, 1.0);
{
(void)({ const Value t95400 = p_47471; ({ const Value t95401[] = {X_47486, Value(12.0), w_47487, TX(5252), Value(48.0), Value(3.0), N8_47476, Value(0.0)}; invoke(t95400, NM(579), SITE(62089), t95401, uint32_t(8)); }); });
(void)({ const Value t95402 = p_47471; ({ const Value t95403[] = {X_47486, Value(12.0), Value(10.0), hub2_47477}; invoke(t95402, NM(246), SITE(62090), t95403, uint32_t(4)); }); });
(void)({ const Value t95404 = p_47471; ({ const Value t95405[] = {X_47486, Value(12.0), Value(10.0), Value(0.8), TX(5747)}; invoke(t95404, NM(47), SITE(62091), t95405, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2985
Value w6726(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value p_47522 = c.fn->held_()[1]; const Value W9_47525 = c.fn->held_()[2]; const Value dim15_47527 = c.fn->held_()[3];  const Value t95539 = listOf(c[0]); Value X_47537 = element(t95539, 0.0); Value y_47538 = element(t95539, 1.0); Value i_47539 = c[1]; 
{ double k_47540 = 0.0;
for (; (k_47540 <= 4.0); (k_47540 = (k_47540 + 1.0))) {
{
Value w_47541 = ({ const Value t95541[] = {Value(((-52.0) + (k_47540 * 26.0)))}; call(clk2_46397, undefined, t95541, uint32_t(1)); }); double c2_47542 = std::cos(num(w_47541)); double s2_47543 = std::sin(num(w_47541));
(void)({ const Value t95542 = p_47522; ({ const Value t95543[] = {((truthy(i_47539) ? (k_47540 == 0.0) : (k_47540 == 4.0)) ? TX(5765) : W9_47525), Value((truthy(Jmod(k_47540, 2.0)) ? 1.0 : 2.0)), add(X_47537, Value((c2_47542 * 24.0))), add(add(y_47538, Value(5.0)), Value((s2_47543 * 24.0))), add(X_47537, Value((c2_47542 * 18.5))), add(add(y_47538, Value(5.0)), Value((s2_47543 * 18.5)))}; invoke(t95542, NM(48), SITE(62166), t95543, uint32_t(6)); }); });
}
} }
(void)({ const Value t95544 = p_47522; ({ const Value t95545[] = {(truthy(i_47539) ? TX(5176) : TX(5179)), X_47537, add(y_47538, Value(17.0)), Value(6.0), dim15_47527}; invoke(t95544, NM(103), SITE(62167), t95545, uint32_t(5)); }); });
return undefined;
}
// arc2 3074
Value f6737(Value f3_47600, Value t_47601, Value c2_47602, Value p_47590, Value S37_47591) { 
{ Value r_47603 = f3_47600;
for (; ({ Value t95704 = r_47603; less(t95704, Value((num(t_47601) - 1.0)), 0); }); (void)(r_47603 = add(r_47603, Value(500.0)))) {
(void)({ const Value t95705 = p_47590; ({ const Value t95706[] = {S37_47591, add(r_47603, Value(25.0)), Value(Jmin(num(add(r_47603, Value(475.0))), num(t_47601))), Value(60.5), Value(3.6), c2_47602}; invoke(t95705, NM(929), SITE(62264), t95706, uint32_t(6)); }); });
} }
return undefined;
}
// cell 5732
Value w6942(const Call& c) { (void)c; Value self = c.self;    Value p_48759 = c[0]; Value f3_48760 = c[1]; Value c2_48761 = c[2]; 
Value x_48762 = ({ const Value t98652 = self; ({ const Value t98653[] = {f3_48760}; invoke(t98652, NM(108), SITE(64143), t98653, uint32_t(1)); }); }); Value y_48763 = ({ const Value t98654 = self; ({ const Value t98655[] = {f3_48760}; invoke(t98654, NM(256), SITE(64144), t98655, uint32_t(1)); }); });
(void)({ const Value t98656 = p_48759; ({ const Value t98657[] = {listed({Value(((num(x_48762) - 2.6) + 4.0)), Value((num(y_48763) - 22.0)), add(add(x_48762, Value(2.4)), Value(4.0)), Value((num(y_48763) - 24.5)), Value((num(add(x_48762, Value(2.4))) - 4.0)), y_48763, Value(((num(x_48762) - 2.6) - 4.0)), add(y_48763, Value(2.5))})}; invoke(t98656, NM(259), SITE(64145), t98657, uint32_t(1)); }); });
(void)({ const Value t98658 = c2_48761; set(get(p_48759, NM(7), SITE(64146)), NM(25), t98658, SITE(64147)); t98658; });
(void)({ const Value t98659 = get(p_48759, NM(7), SITE(64148)); invoke(t98659, NM(176), SITE(64149), nullptr, uint32_t(0)); });
return undefined;
}
// each 6512
Value w7032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49146 = c[0]; Value L3_49147 = c[1]; Value f3_49148 = c[2]; 
(void)({ const Value t99732 = get(L3_49147, NM(2602), SITE(64900)); ({ const Value t99733[] = {Value(function(w7033, "", 2, {x_49146, f3_49148, self}, 2))}; invoke(t99732, NM(21), SITE(64901), t99733, uint32_t(1)); }); });
return undefined;
}
// on 7179
Value w7103(const Call& c) { Globals& G = *now_; (void)c;     Value p_49494 = c[0]; Value v_49495 = c[1]; Value t_49496 = c[2]; 
double f3_49497 = ({ Value t100492 = get(v_49495, NM(0), SITE(65683)); (num(t100492) / num(get(v_49495, NM(303), SITE(65684)))); }); double R4_49498 = ({ Value t100493 = get(v_49495, NM(1126), SITE(65685)); (num(t100493) / num(get(v_49495, NM(303), SITE(65686)))); });
for (Walk t100494(listed({Value((-1.0)), Value(1.0)})); t100494.next();) { Value m3_49499 = t100494.now();
{ double i_49500 = 0.0;
for (; (i_49500 < 16.0); (i_49500 = (i_49500 + 1.0))) {
{
double g_49501 = ((i_49500 + 0.5) / 16.0); double y_49502 = (7.6 - (i_49500 * 0.92)); double x02_49503 = (num(m3_49499) * (6.6 + (std::sin((g_49501 * 2.6)) * 3.4))); double w_49504 = 2.1;
(void)({ const Value t100496 = p_49494; ({ const Value t100497[] = {Value((less(m3_49499, Value(0.0), 1) ? x02_49503 : (x02_49503 - w_49504))), Value(y_49502), Value(w_49504), Value(0.68), ((g_49501 < f3_49497) ? ((g_49501 >= R4_49498) ? TX(5547) : TX(6416)) : ((g_49501 >= R4_49498) ? TX(6417) : TX(6418)))}; invoke(t100496, NM(229), SITE(65687), t100497, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t100498 = p_49494; ({ const Value t100499[] = {get(v_49495, NM(35), SITE(65688)), Value(0.0), Value((-4.0)), Value(5.0), TX(6419), made(SHAPE(1130), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t100498, NM(2495), SITE(65689), t100499, uint32_t(6)); }); });
(void)({ const Value t100500 = p_49494; ({ const Value t100501[] = {get(v_49495, NM(927), SITE(65690)), Value(0.0), Value(2.9), Value(4.0), TX(288), G.DIN2_163}; invoke(t100500, NM(2495), SITE(65691), t100501, uint32_t(6)); }); });
(void)({ const Value t100502 = p_49494; ({ const Value t100503[] = {get(G.U_21, NM(140), SITE(65692)), Value(0.0), Value(6.4), Value(1.15), TX(6409)}; invoke(t100502, NM(2610), SITE(65693), t100503, uint32_t(5)); }); });
return undefined;
}
// function 8205
Value w7226(const Call& c) { (void)c;     Value a2_50027 = c[0]; Value b_50028 = c[1]; 
return Value(({ Value t101892 = element(b_50028, 1.0); (num(t101892) - num(element(a2_50027, 1.0))); }));
}
// constructor 8265
Value w7242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t101989 = null; set(self, NM(147), t101989, SITE(67144)); t101989; });
(void)({ const double t101990 = 0.0; set(self, NM(2468), Value(t101990), SITE(67145)); t101990; });
(void)({ const double t101991 = 0.0; set(self, NM(1297), Value(t101991), SITE(67146)); t101991; });
(void)({ const double t101992 = 0.0; set(self, NM(663), Value(t101992), SITE(67147)); t101992; });
(void)({ const Value t101993 = Value(array()); set(self, NM(475), t101993, SITE(67148)); t101993; });
(void)({ const double t101994 = 0.0; set(self, NM(923), Value(t101994), SITE(67149)); t101994; });
return self;
}
// base 8511
Value w7276(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50197 = c[0]; 
return ({ double t102275 = ({ double t102274 = G.OURS_233; (t102274 + ({ double t102273 = G.LANE_232; (t102273 * num(get(q2_50197, NM(140), SITE(67340)))); })); }); add(Value(t102275), get(q2_50197, NM(1331), SITE(67341))); });
}
// smear 8850
Value w7306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50320 = c[0]; 
return Value((truthy(({ const Value t102608 = get(self, NM(126), SITE(67601)); !truthy(t102608) ? t102608 : ({ const Value t102607[] = {TX(6502)}; call(G.lively_271, undefined, t102607, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(182), SITE(67600)))) * 0.02) * num(k_50320)) : 0.0));
}
// ch 9207
Value w7348(const Call& c) { (void)c;     Value p_50659 = c[0]; 
return ({ const Value t103133 = Value((num(p_50659) * 1.1)); ({ const Value t103134[] = {Value(2.0)}; invoke(t103133, NM(189), SITE(68011), t103134, uint32_t(1)); }); });
}
// moneyAt 9208
Value w7350(const Call& c) { Globals& G = *now_; (void)c;     Value w_50661 = c[0]; Value X_50662 = c[1]; Value p_50663 = c[2]; 
Value f3_50664 = ({ Value t103138 = G.MONEY_304; element(t103138, ({ const Value t103137[] = {w_50661, X_50662}; call(G.peopleAt_302, undefined, t103137, uint32_t(2)); })); });
return (truthy(f3_50664) ? ({ const Value t103139[] = {p_50663}; call(f3_50664, undefined, t103139, uint32_t(1)); }) : null);
}
// still2 10418
Value w7416(const Call& c) { Globals& G = *now_; (void)c;     Value v_50899 = c[0]; 
Value was_50900 = G.quiet2_415;
(void)(G.quiet2_415 = v_50899);
return was_50900;
}
// grown 10423
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50901 = c[0]; Value x_50902 = c[1]; Value y_50903 = c[2]; Value T5_50904 = c[3]; Value l_50905 = c[4]; 
if (!truthy(G.plant_416)) {
return undefined;
}
double w_50906 = 0.12;
for (Walk t103473(l_50905); t103473.next();) { Value p_50907 = t103473.now();
{
double e_50908 = std::fabs(num(element(p_50907, 0.0)));
if ((e_50908 > w_50906)) {
(void)(w_50906 = e_50908);
}
}
}
(void)({ const Value t103474[] = {c2_50901, Value((num(x_50902) - (w_50906 * num(T5_50904)))), Value((num(y_50903) - num(T5_50904))), add(x_50902, Value((w_50906 * num(T5_50904)))), add(y_50903, Value((0.02 * num(T5_50904))))}; call(G.plant_416, undefined, t103474, uint32_t(5)); });
return undefined;
}
// mirror2 12137
Value w7510(const Call& c) { Globals& G = *now_; (void)c;     Value K_51386 = c[0]; Value a2_51387 = c[1]; Value b_51388 = c[2]; Value y_51389 = c[3]; Value h4_51390 = c[4]; 
return ({ const Value t104565[] = {K_51386, Value(Jmin(num(a2_51387), num(b_51388))), Value(Jmax(num(a2_51387), num(b_51388))), y_51389, Value(Jmax(1.0, num(h4_51390))), Value(Jmax(1.0, (num(h4_51390) / 5.0)))}; call(G.mirrorPx_432, undefined, t104565, uint32_t(6)); });
}
// lo 12174
Value f7525(double X_51469, Value PY_51430, Value land2_51428, Value n3_51416, Value f3_51436, double dx2_51462, double z2_51457) { 
return ({ const Value t104772[] = {({ Value t104776 = get(({ Value t104773 = get(land2_51428, NM(641), SITE(69210)); element(t104773, add(n3_51416, Value(1.0))); }), NM(197), SITE(69211)); element(t104776, ({ const Value t104774 = land2_51428; ({ const Value t104775[] = {add(n3_51416, Value(1.0)), f3_51436, Value(Jround((X_51469 / dx2_51462)))}; invoke(t104774, NM(1404), SITE(69212), t104775, uint32_t(3)); }); })); }), Value(z2_51457)}; call(PY_51430, undefined, t104772, uint32_t(2)); });
}
// chairlift 14528
Value w7777(const Call& c) { (void)c;     Value K_52693 = c[0]; Value i_52694 = c[1]; Value T5_52695 = c[2]; 
(void)f250(K_52693, i_52694, T5_52695, 1.0);
return undefined;
}
// veil4 14663
Value f7795(double a2_52791, double b0_52792, double b1_52793, double w0_52794, double w1_52795, Value c2_52743, Value X_52747, Value r_52749, Value m3_52746, Value y_52748) { Globals& G = *now_; 
(void)({ const Value t108155 = c2_52743; invoke(t108155, NM(174), SITE(71358), nullptr, uint32_t(0)); });
{ double e_52796 = 0.0;
for (; (e_52796 <= 6.0); (e_52796 = (e_52796 + 1.0))) {
{
double u_52797 = (e_52796 / 6.0);
(void)({ const Value t108157 = c2_52743; ({ const Value t108158[] = {add(X_52747, Value(((((a2_52791 - (w0_52794 / 2.0)) - (((w1_52795 - w0_52794) / 2.0) * u_52797)) - (0.5 * num(({ const Value t108159[] = {Value(50.0), Value(e_52796)}; call(r_52749, undefined, t108159, uint32_t(2)); })))) * num(m3_52746)))), Value((num(y_52748) - (num(({ const Value t108160[] = {Value(b0_52792), Value(b1_52793), Value(u_52797)}; call(G.mix3_225, undefined, t108160, uint32_t(3)); })) * num(m3_52746))))}; invoke(t108157, NM(180), SITE(71359), t108158, uint32_t(2)); }); });
}
} }
{ double e_52798 = 6.0;
for (; (e_52798 >= 0.0); (e_52798 = (e_52798 - 1.0))) {
{
double u_52799 = (e_52798 / 6.0);
(void)({ const Value t108162 = c2_52743; ({ const Value t108163[] = {add(X_52747, Value(((((a2_52791 + (w0_52794 / 2.0)) + (((w1_52795 - w0_52794) / 2.0) * u_52799)) + (0.5 * num(({ const Value t108164[] = {Value(51.0), Value(e_52798)}; call(r_52749, undefined, t108164, uint32_t(2)); })))) * num(m3_52746)))), Value((num(y_52748) - (num(({ const Value t108165[] = {Value(b0_52792), Value(b1_52793), Value(u_52799)}; call(G.mix3_225, undefined, t108165, uint32_t(3)); })) * num(m3_52746))))}; invoke(t108162, NM(180), SITE(71360), t108163, uint32_t(2)); }); });
}
} }
(void)({ const Value t108166 = c2_52743; invoke(t108166, NM(179), SITE(71361), nullptr, uint32_t(0)); });
(void)({ const Value t108167 = c2_52743; invoke(t108167, NM(176), SITE(71362), nullptr, uint32_t(0)); });
return undefined;
}
// species 18303
Value w8038(const Call& c) { (void)c;     Value r_54491 = c[0]; 
return (less(r_54491, Value(0.5), 0) ? listed({TX(86), Value(9.0), Value(17.0)}) : (less(r_54491, Value(0.85), 0) ? listed({TX(109), Value(12.0), Value(21.0)}) : listed({TX(92), Value(1.5), Value(4.0)})));
}
// function 18961
Value w8086(const Call& c) { (void)c;     Value e_54739 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_54739) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_54739)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_54739) * 0.45))), Value(9.5)})});
}
// function 19215
Value w8107(const Call& c) { (void)c;     Value e_54890 = c[0]; 
return listed({listed({Value(((-num(e_54890)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_54890) * 0.8))), Value(0.05)})});
}
// flowerfield 19226
Value w8108(const Call& c) { Globals& G = *now_; (void)c;     Value K_54893 = c[0]; Value q2_54894 = c[1]; Value T5_54895 = c[2]; 
Value doy_54896 = ({ const Value t114095[] = {K_54893}; call(G.doyOf_430, undefined, t114095, uint32_t(1)); }); Value P15_54897 = f128(K_54893, T5_54895, undefined);
if ((less(doy_54896, Value(334.0), 1) && less(doy_54896, Value(359.0), 0))) {
{
(void)({ const Value t114096 = P15_54897; ({ const Value t114097[] = {({ Arr* t114098 = array(2); t114098->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t114098, ({ const Value t114099 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t114100[] = {Value(function(w8109, "", 1, {}, 2))}; invoke(t114099, NM(16), SITE(75272), t114100, uint32_t(1)); }); })); Value{t114098}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t114096, NM(261), SITE(75273), t114097, uint32_t(3)); }); });
{ double e_54900 = 0.0;
for (; (e_54900 < 11.0); (e_54900 = (e_54900 + 1.0))) {
(void)({ const Value t114102 = P15_54897; ({ const Value t114103[] = {Value(((-6.4) + (e_54900 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t114104 = T5_54895; ({ const Value t114105[] = {Value(e_54900)}; invoke(t114104, NM(152), SITE(75274), t114105, uint32_t(1)); }); }))))), TX(109), Value(e_54900)}; invoke(t114102, NM(276), SITE(75275), t114103, uint32_t(5)); }); });
} }
(void)({ const Value t114106 = P15_54897; ({ const Value t114107[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t114106, NM(107), SITE(75276), t114107, uint32_t(5)); }); });
(void)({ const Value t114108 = P15_54897; ({ const Value t114109[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t114110 = global(NM(169), SITE(75277)); ({ const Value t114111[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w8110, "", 2, {}, 2))}; invoke(t114110, NM(125), SITE(75278), t114111, uint32_t(2)); }); })}), get(P15_54897, NM(254), SITE(75279)), Value(0.9)}; invoke(t114108, NM(261), SITE(75280), t114109, uint32_t(3)); }); });
(void)({ const Value t114112 = P15_54897; ({ const Value t114113[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t114112, NM(107), SITE(75281), t114113, uint32_t(5)); }); });
(void)({ const Value t114114 = P15_54897; ({ const Value t114115[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_54897, NM(254), SITE(75282)), Value(1.0)}; invoke(t114114, NM(261), SITE(75283), t114115, uint32_t(3)); }); });
(void)({ const Value t114116 = P15_54897; ({ const Value t114117[] = {TX(6691), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t114116, NM(37), SITE(75284), t114117, uint32_t(5)); }); });
{ double e_54903 = 0.0;
for (; (e_54903 <= 12.0); (e_54903 = (e_54903 + 1.0))) {
(void)({ const Value t114119 = P15_54897; ({ const Value t114120[] = {Value(((-7.0) + ((e_54903 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_54903 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t114119, NM(272), SITE(75285), t114120, uint32_t(6)); }); });
} }
(void)({ const Value t114121[] = {K_54893, q2_54894, Value(1.0), made(SHAPE(1348), {Value(3.0), TX(261), Value((-1.0))})}; call(G.one2_744, undefined, t114121, uint32_t(4)); });
(void)({ const Value t114122[] = {K_54893, q2_54894, Value(3.4), made(SHAPE(1349), {Value(3.0), TX(6664), TX(666), Value(1.0)}), Value(1.0)}; call(G.one2_744, undefined, t114122, uint32_t(5)); });
(void)({ const Value t114123 = K_54893; ({ const Value t114124[] = {Value((num(get(q2_54894, NM(77), SITE(75286))) - 1.0)), get(q2_54894, NM(133), SITE(75287)), ({ const Value t114125[] = {K_54893, add(get(q2_54894, NM(135), SITE(75288)), Value(2.0)), made(SHAPE(1350), {TX(1015), Value(3.0), TX(6665)})}; call(G.kids_431, undefined, t114125, uint32_t(3)); })}; invoke(t114123, NM(151), SITE(75289), t114124, uint32_t(3)); }); });
return undefined;
}
}
double on13_54898 = ({ Value t114128 = ({ const Value t114126[] = {doy_54896, Value(176.0), Value(200.0)}; call(G.ease_227, undefined, t114126, uint32_t(3)); }); (num(t114128) * (1.0 - num(({ const Value t114127[] = {doy_54896, Value(276.0), Value(296.0)}; call(G.ease_227, undefined, t114127, uint32_t(3)); })))); });
(void)({ const Value t114129 = P15_54897; ({ const Value t114130[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t114129, NM(107), SITE(75290), t114130, uint32_t(5)); }); });
(void)({ const Value t114131 = P15_54897; ({ const Value t114132[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_54897, NM(254), SITE(75291)), Value(1.1)}; invoke(t114131, NM(261), SITE(75292), t114132, uint32_t(3)); }); });
(void)({ const Value t114133 = P15_54897; ({ const Value t114134[] = {TX(169), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t114133, NM(37), SITE(75293), t114134, uint32_t(5)); }); });
if ((on13_54898 > 0.1)) {
{ double e_54904 = 0.0;
for (; (e_54904 < 26.0); (e_54904 = (e_54904 + 1.0))) {
{
double a2_54905 = ((-2.4) + (e_54904 * 0.42)); double h4_54906 = ((1.1 + (0.7 * num(({ const Value t114136 = T5_54895; ({ const Value t114137[] = {Value(e_54904)}; invoke(t114136, NM(152), SITE(75294), t114137, uint32_t(1)); }); })))) * on13_54898);
(void)({ const Value t114138 = P15_54897; ({ const Value t114139[] = {listed({listed({listed({Value(a2_54905), Value(0.0)}), listed({Value(a2_54905), Value(h4_54906)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t114138, NM(261), SITE(75295), t114139, uint32_t(3)); }); });
(void)({ const Value t114140 = P15_54897; ({ const Value t114141[] = {Value(a2_54905), Value(h4_54906), Value(0.24), ({ Value t114142 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t114142, double(i32(e_54904) & i32(3.0))); }), Value(false)}; invoke(t114140, NM(246), SITE(75296), t114141, uint32_t(5)); }); });
if (!truthy(double(i32(e_54904) & i32(2.0)))) {
(void)({ const Value t114143 = P15_54897; ({ const Value t114144[] = {Value(a2_54905), Value(h4_54906), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t114143, NM(246), SITE(75297), t114144, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t114146 = (on13_54898 > 0.5); !t114146 ? Value(t114146) : ({ const Value t114145[] = {K_54893}; call(G.out_742, undefined, t114145, uint32_t(1)); }); }))) {
(void)({ const Value t114147[] = {K_54893, q2_54894, Value(3.0), made(SHAPE(1350), {TX(666), Value(2.0), TX(6692)})}; call(G.one2_744, undefined, t114147, uint32_t(4)); });
}
return undefined;
}
// lanterns 19286
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value K_54927 = c[0]; Value q2_54928 = c[1]; Value T5_54929 = c[2]; 
Value doy_54930 = ({ const Value t114228[] = {K_54927}; call(G.doyOf_430, undefined, t114228, uint32_t(1)); }); bool nov_54931 = (less(doy_54930, Value(304.0), 1) && less(doy_54930, Value(322.0), 0)); Value g_54932 = ({ const Value t114229[] = {K_54927, Value(60.0), Value(0.8), Value((num(({ const Value t114230 = T5_54929; ({ const Value t114231[] = {Value(1.0)}; invoke(t114230, NM(152), SITE(75338), t114231, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t114229, uint32_t(4)); });
if ((!nov_54931 && !truthy(({ const Value t114232[] = {K_54927}; call(G.out_742, undefined, t114232, uint32_t(1)); })))) {
return undefined;
}
if ((nov_54931 && less(get(get(K_54927, NM(186), SITE(75339)), NM(367), SITE(75340)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_54933 = f128(K_54927, ({ Obj* t114233 = object(3); copyInto(t114233, T5_54929); t114233->put(NM(7), element(({ const Value t114234 = T5_54929; ({ const Value t114235[] = {({ Value t114236 = get(q2_54928, NM(77), SITE(75341)); add(t114236, get(g_54932, NM(7), SITE(75342))); })}; invoke(t114234, NM(53), SITE(75343), t114235, uint32_t(1)); }); }), 0.0)); t114233->put(NM(8), element(({ const Value t114237 = T5_54929; ({ const Value t114238[] = {({ Value t114239 = get(q2_54928, NM(77), SITE(75344)); add(t114239, get(g_54932, NM(7), SITE(75345))); })}; invoke(t114237, NM(53), SITE(75346), t114238, uint32_t(1)); }); }), 1.0)); Value{t114233}; }), undefined);
{ double e_54934 = 0.0;
for (; (e_54934 < 8.0); (e_54934 = (e_54934 + 1.0))) {
{
double a2_54935 = (({ double t114241 = (-num(get(g_54932, NM(139), SITE(75347)))); (t114241 * e_54934); }) * 1.05);
(void)({ const Value t114242 = K_54927; ({ const Value t114243[] = {add(({ Value t114244 = get(q2_54928, NM(77), SITE(75348)); add(t114244, get(g_54932, NM(7), SITE(75349))); }), Value(a2_54935)), get(q2_54928, NM(133), SITE(75350)), ((Jmod(e_54934, 4.0) == 0.0) ? ({ Obj* t114245 = object(3); copyInto(t114245, ({ const Value t114246 = K_54927; ({ const Value t114247[] = {({ Value t114248 = get(q2_54928, NM(135), SITE(75351)); add(t114248, Value(e_54934)); })}; invoke(t114246, NM(368), SITE(75352), t114247, uint32_t(1)); }); })); t114245->put(NM(136), Value(({ double t114249 = (num(get(g_54932, NM(105), SITE(75353))) * 4.4); (t114249 + e_54934); }))); t114245->put(NM(139), get(g_54932, NM(139), SITE(75354))); Value{t114245}; }) : ({ const Value t114250[] = {K_54927, ({ Value t114251 = get(q2_54928, NM(135), SITE(75355)); add(t114251, Value(e_54934)); }), made(SHAPE(1352), {Value(({ double t114252 = (num(get(g_54932, NM(105), SITE(75356))) * 6.0); (t114252 + e_54934); })), get(g_54932, NM(139), SITE(75357)), (nov_54931 ? ({ 0.0; undefined; }) : TX(76)), ({ Value t114253 = listed({TX(6607), TX(1017), TX(6665)}); element(t114253, Jmod(e_54934, 3.0)); }), Value((nov_54931 ? 3.0 : 1.0)), ({ Value t114254 = listed({TX(6694), TX(261), TX(6695)}); element(t114254, Jmod(e_54934, 3.0)); })})}; call(G.kids_431, undefined, t114250, uint32_t(3)); }))}; invoke(t114242, NM(151), SITE(75358), t114243, uint32_t(3)); }); });
if (truthy(({ const bool t114255 = nov_54931; !t114255 ? Value(t114255) : Value(Jmod(e_54934, 4.0)); }))) {
{
double lx2_54936 = (a2_54935 + (num(get(g_54932, NM(139), SITE(75359))) * 0.5));
(void)({ const Value t114256 = P15_54933; ({ const Value t114257[] = {listed({listed({listed({Value((lx2_54936 - (num(get(g_54932, NM(139), SITE(75360))) * 0.2))), Value(0.9)}), listed({Value(lx2_54936), Value(1.25)}), listed({Value(lx2_54936), Value(1.0)})})}), get(P15_54933, NM(254), SITE(75361)), Value(0.7)}; invoke(t114256, NM(261), SITE(75362), t114257, uint32_t(3)); }); });
{
Value q1_54937 = ({ Value t114258 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t114258, Jmod(e_54934, 3.0)); }); Value on13_54938 = ({ const Value t114259 = get(K_54927, NM(186), SITE(75363)); ({ const Value t114260[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t114259, NM(126), SITE(75364), t114260, uint32_t(4)); }); });
(void)({ const Value t114261 = P15_54933; ({ const Value t114262[] = {Value(lx2_54936), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t114261, NM(274), SITE(75365), t114262, uint32_t(6)); }); });
(void)({ const Value t114263 = P15_54933; ({ const Value t114264[] = {Value(lx2_54936), Value(0.85), Value(0.17), (less(on13_54938, Value(0.02), 1) ? ({ const Value t114265 = K_54927; ({ const Value t114266[] = {({ const Value t114267 = K_54927; ({ const Value t114268[] = {({ const Value t114269 = get(K_54927, NM(186), SITE(75366)); ({ const Value t114270[] = {q1_54937}; invoke(t114269, NM(282), SITE(75367), t114270, uint32_t(1)); }); }), ({ const Value t114271 = K_54927; ({ const Value t114272[] = {q1_54937, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t114271, NM(249), SITE(75368), t114272, uint32_t(3)); }); }), on13_54938}; invoke(t114267, NM(249), SITE(75369), t114268, uint32_t(3)); }); })}; invoke(t114265, NM(248), SITE(75370), t114266, uint32_t(1)); }); }) : q1_54937), Value(false)}; invoke(t114263, NM(246), SITE(75371), t114264, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// dice2 19799
Value w8143(const Call& c) { (void)c;     Value a2_55046 = c[0]; Value b_55047 = c[1]; Value c2_55048 = c[2]; 
Box* n3_55049 = box(Value(0.0));
Value r_55050 = Value(function(w8144, "r", 0, {a2_55046, b_55047, c2_55048, Value(reinterpret_cast<uint64_t>(n3_55049), 0)}, 2));
(void)({ const Value t114489 = Value(function(w8145, "", 2, {r_55050, a2_55046, b_55047, c2_55048, Value(reinterpret_cast<uint64_t>(n3_55049), 0)}, 2)); set(r_55050, NM(447), t114489, SITE(75470)); t114489; });
(void)({ const Value t114490 = Value(function(w8146, "", 1, {r_55050, a2_55046, b_55047, c2_55048, Value(reinterpret_cast<uint64_t>(n3_55049), 0)}, 2)); set(r_55050, NM(317), t114490, SITE(75471)); t114490; });
(void)({ const Value t114491 = Value(function(w8147, "", 1, {r_55050, a2_55046, b_55047, c2_55048, Value(reinterpret_cast<uint64_t>(n3_55049), 0)}, 2)); set(r_55050, NM(446), t114491, SITE(75472)); t114491; });
(void)({ const Value t114492 = Value(function(w8148, "", 0, {r_55050, a2_55046, b_55047, c2_55048, Value(reinterpret_cast<uint64_t>(n3_55049), 0)}, 2)); set(r_55050, NM(396), t114492, SITE(75473)); t114492; });
return r_55050;
}
// far7 22748
double f8285(Value o_55569) { Globals& G = *now_; 
return (truthy(get(o_55569, NM(605), SITE(76594))) ? G.WAIL_931 : G.RANGE_930);
}
// function 22992
Value w8317(const Call& c) { (void)c;   const double u_55708 = num(c.fn->held_()[0]);  Value o2_55716 = c[0]; 
(void)({ const double t116093 = Jmax(num(get(o2_55716, NM(103), SITE(76985))), u_55708); set(o2_55716, NM(103), Value(t116093), SITE(76986)); t116093; });
return undefined;
}
// mine 23352
Value w8343(const Call& c) { Globals& G = *now_; (void)c;     Value T5_55847 = c[0]; Value t116458 = c[1]; if (t116458.undef()) t116458 = get(T5_55847, NM(485), SITE(77368)); Value q2_55848 = t116458; 
return made(SHAPE(93), {get(T5_55847, NM(77), SITE(77369)), Value((-num(({ const Value t116459[] = {q2_55848, get(T5_55847, NM(951), SITE(77370))}; call(G.oursAt_241, undefined, t116459, uint32_t(2)); })))), (truthy(get(T5_55847, NM(638), SITE(77373))) ? get(get(T5_55847, NM(638), SITE(77371)), NM(632), SITE(77372)) : Value(0.0)), Value(((num(get(T5_55847, NM(58), SITE(77374))) / 2.0) - 0.1)), Value((num(({ const Value t116460[] = {T5_55847}; call(G.halfOf_957, undefined, t116460, uint32_t(1)); })) - 0.02))});
}
// halfOf 23519
Value w8355(const Call& c) { (void)c;     Value o_55936 = c[0]; 
return Value((equal(get(o_55936, NM(158), SITE(77596)), TX(2016)) ? 0.3 : (truthy(({ const Value t116664 = ({ const Value t116662 = regex(TX(6738), ""); ({ const Value t116663[] = {get(o_55936, NM(158), SITE(77593))}; invoke(t116662, NM(225), SITE(77594), t116663, uint32_t(1)); }); }); truthy(t116664) ? t116664 : Value(less(get(o_55936, NM(58), SITE(77595)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_55936, NM(620), SITE(77592))) ? 1.27 : 0.95))));
}
// offer 26340
Value w8654(const Call& c) { (void)c;     Value t_57221 = c[0]; 
return made(SHAPE(1453), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// still4 27303
Value w8669(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57267 = c[0]; Value key7_57268 = c[1]; Value box10_57269 = c[2]; Value paint4_57270 = c[3]; 
if ((!G.DOM3_1038 || !truthy(get(c2_57267, NM(230), SITE(81541))))) {
return ({ const Value t120513[] = {c2_57267}; call(paint4_57270, undefined, t120513, uint32_t(1)); });
}
Value q2_57271 = ({ const Value t120514 = c2_57267; invoke(t120514, NM(230), SITE(81542), nullptr, uint32_t(0)); });
if (!truthy(q2_57271)) {
return ({ const Value t120515[] = {c2_57267}; call(paint4_57270, undefined, t120515, uint32_t(1)); });
}
Value s2_57272 = ({ const Value t120516[] = {get(q2_57271, NM(154), SITE(81543)), get(q2_57271, NM(232), SITE(81544))}; call(G.hypot3_1035, undefined, t120516, uint32_t(2)); });
if (!less(s2_57272, Value(0.0), 1)) {
return ({ const Value t120517[] = {c2_57267}; call(paint4_57270, undefined, t120517, uint32_t(1)); });
}
double z_57273 = Jpow(1.09, std::ceil((std::log((num(s2_57272) * 1.08)) / std::log(1.09)))); double w_57274 = std::ceil((({ Value t120518 = element(box10_57269, 2.0); (num(t120518) - num(element(box10_57269, 0.0))); }) * z_57273)); double h4_57275 = std::ceil((({ Value t120519 = element(box10_57269, 3.0); (num(t120519) - num(element(box10_57269, 1.0))); }) * z_57273));
if (((((w_57274 * h4_57275) > 900000.0) || (w_57274 < 8.0)) || (h4_57275 < 8.0))) {
return ({ const Value t120520[] = {c2_57267}; call(paint4_57270, undefined, t120520, uint32_t(1)); });
}
(void)(key7_57268 = ({ Value t120521 = key7_57268; add(t120521, add(TX(529), Value(w_57274))); }));
Value p_57276 = ({ const Value t120522 = G.KEPT3_1045; ({ const Value t120523[] = {key7_57268}; invoke(t120522, NM(191), SITE(81545), t120523, uint32_t(1)); }); });
if (!truthy(p_57276)) {
{
Value n3_57277 = add(({ const Value t120526 = ({ const Value t120524 = G.ASKED_1046; ({ const Value t120525[] = {key7_57268}; invoke(t120524, NM(191), SITE(81546), t120525, uint32_t(1)); }); }); truthy(t120526) ? t120526 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1046, NM(192), SITE(81547)), Value(400.0), 1)) {
(void)({ const Value t120527 = G.ASKED_1046; invoke(t120527, NM(193), SITE(81548), nullptr, uint32_t(0)); });
}
(void)({ const Value t120528 = G.ASKED_1046; ({ const Value t120529[] = {key7_57268, n3_57277}; invoke(t120528, NM(194), SITE(81549), t120529, uint32_t(2)); }); });
if (less(n3_57277, Value(4.0), 0)) {
return ({ const Value t120530[] = {c2_57267}; call(paint4_57270, undefined, t120530, uint32_t(1)); });
}
(void)({ const Value t120531 = G.ASKED_1046; ({ const Value t120532[] = {key7_57268}; invoke(t120531, NM(516), SITE(81550), t120532, uint32_t(1)); }); });
(void)(p_57276 = ({ const Value t120533 = global(NM(5), SITE(81551)); ({ const Value t120534[] = {TX(18)}; invoke(t120533, NM(39), SITE(81552), t120534, uint32_t(1)); }); }));
(void)({ const double t120535 = w_57274; set(p_57276, NM(27), Value(t120535), SITE(81553)); t120535; });
(void)({ const double t120536 = h4_57275; set(p_57276, NM(40), Value(t120536), SITE(81554)); t120536; });
Value g_57278 = ({ const Value t120537 = p_57276; ({ const Value t120538[] = {TX(19)}; invoke(t120537, NM(41), SITE(81555), t120538, uint32_t(1)); }); });
(void)({ const Value t120539 = g_57278; ({ const Value t120540[] = {Value(z_57273), Value(0.0), Value(0.0), Value((-z_57273)), Value(((-num(element(box10_57269, 0.0))) * z_57273)), Value((num(element(box10_57269, 3.0)) * z_57273))}; invoke(t120539, NM(1069), SITE(81556), t120540, uint32_t(6)); }); });
(void)({ const Value t120542 = ({ const Value t120541 = TX(86); set(g_57278, NM(172), t120541, SITE(81557)); t120541; }); set(g_57278, NM(171), t120542, SITE(81558)); t120542; });
(void)({ const Value t120543[] = {g_57278}; call(paint4_57270, undefined, t120543, uint32_t(1)); });
(void)(G.area3_1047 = (G.area3_1047 + (w_57274 * h4_57275)));
for (Walk t120544(G.KEPT3_1045); t120544.next();) { const Value t120545 = listOf(t120544.now()); Value k_57279 = element(t120545, 0.0); Value v_57280 = element(t120545, 1.0);
{
if (((G.area3_1047 < 5000000.0) && less(get(G.KEPT3_1045, NM(192), SITE(81559)), Value(90.0), 0))) {
break;
}
(void)({ const Value t120546 = G.KEPT3_1045; ({ const Value t120547[] = {k_57279}; invoke(t120546, NM(516), SITE(81560), t120547, uint32_t(1)); }); });
(void)(G.area3_1047 = ({ double t120549 = G.area3_1047; (t120549 - ({ Value t120548 = get(v_57280, NM(27), SITE(81561)); (num(t120548) * num(get(v_57280, NM(40), SITE(81562)))); })); }));
}
}
}
} else {
(void)({ const Value t120550 = G.KEPT3_1045; ({ const Value t120551[] = {key7_57268}; invoke(t120550, NM(516), SITE(81563), t120551, uint32_t(1)); }); });
}
(void)({ const Value t120552 = G.KEPT3_1045; ({ const Value t120553[] = {key7_57268, p_57276}; invoke(t120552, NM(194), SITE(81564), t120553, uint32_t(2)); }); });
(void)({ const Value t120554 = c2_57267; invoke(t120554, NM(31), SITE(81565), nullptr, uint32_t(0)); });
(void)({ const Value t120555 = c2_57267; ({ const Value t120556[] = {Value(1.0), Value((-1.0))}; invoke(t120555, NM(170), SITE(81566), t120556, uint32_t(2)); }); });
(void)({ const Value t120557 = c2_57267; ({ const Value t120558[] = {p_57276, element(box10_57269, 0.0), Value((-num(element(box10_57269, 3.0)))), Value((w_57274 / z_57273)), Value((h4_57275 / z_57273))}; invoke(t120557, NM(46), SITE(81567), t120558, uint32_t(5)); }); });
(void)({ const Value t120559 = c2_57267; invoke(t120559, NM(38), SITE(81568), nullptr, uint32_t(0)); });
return undefined;
}
// bend 27411
Value w8671(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_57284 = c[0]; Value ay2_57285 = c[1]; Value bx2_57286 = c[2]; Value by3_57287 = c[3]; Value la_57288 = c[4]; Value lb_57289 = c[5]; Value sg_57290 = c[6]; 
double dx_57291 = (num(bx2_57286) - num(ax2_57284)); double dy_57292 = (num(by3_57287) - num(ay2_57285)); Value d_57293 = ({ const Value t120563 = ({ const Value t120562[] = {Value(dx_57291), Value(dy_57292)}; call(G.hypot3_1035, undefined, t120562, uint32_t(2)); }); truthy(t120563) ? t120563 : Value(0.000001); });
double m3_57294 = (num(add(la_57288, lb_57289)) * 0.9995);
if (less(d_57293, Value(m3_57294), 1)) {
(void)(d_57293 = Value(m3_57294));
}
Value a2_57295 = ({ const Value t120564[] = {Value(({ double t120568 = ({ double t120567 = ({ double t120565 = (num(la_57288) * num(la_57288)); (t120565 - (num(lb_57289) * num(lb_57289))); }); (t120567 + ({ Value t120566 = d_57293; (num(t120566) * num(d_57293)); })); }); (t120568 / (2.0 * num(d_57293))); })), Value((-num(la_57288))), la_57288}; call(G.clamp4_224, undefined, t120564, uint32_t(3)); }); Value h4_57296 = ({ const Value t120569[] = {({ const Value t120570[] = {Value(0.0), Value(({ double t120571 = (num(la_57288) * num(la_57288)); (t120571 - (num(a2_57295) * num(a2_57295))); }))}; call(G.max3_1031, undefined, t120570, uint32_t(2)); })}; call(G.sqrt3_1033, undefined, t120569, uint32_t(1)); }); Value l_57297 = ({ const Value t120573 = ({ const Value t120572[] = {Value(dx_57291), Value(dy_57292)}; call(G.hypot3_1035, undefined, t120572, uint32_t(2)); }); truthy(t120573) ? t120573 : Value(0.000001); });
(void)(dx_57291 = (dx_57291 / num(l_57297)));
(void)(dy_57292 = (dy_57292 / num(l_57297)));
return listed({Value(({ Value t120574 = add(ax2_57284, Value((dx_57291 * num(a2_57295)))); (num(t120574) - ((dy_57292 * num(h4_57296)) * num(sg_57290))); })), ({ Value t120575 = add(ay2_57285, Value((dy_57292 * num(a2_57295)))); add(t120575, Value(((dx_57291 * num(h4_57296)) * num(sg_57290)))); })});
}
// verge_ 30598
Value w8768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57716 = c[0]; Value side7_57717 = c[1]; 
Value v_57718 = ({ const Value t121325 = self; ({ const Value t121326[] = {s2_57716, side7_57717}; invoke(t121325, NM(2880), SITE(82043), t121326, uint32_t(2)); }); });
if (truthy(({ const Value t121327 = get(get(self, NM(4), SITE(82044)), NM(117), SITE(82045)); truthy(t121327) ? t121327 : Value(less(v_57718, Value(0.2), 2)); }))) {
return v_57718;
}
Value r_57719 = ({ const Value t121328 = self; ({ const Value t121329[] = {Value((num(s2_57716) - 5.0)), add(s2_57716, Value(5.0)), side7_57717}; invoke(t121328, NM(2276), SITE(82046), t121329, uint32_t(3)); }); });
return (equal(r_57719, null) ? v_57718 : Value(Jmax(0.2, Jmin(num(v_57718), (num(r_57719) - 0.2)))));
}
// function 30788
Value w8789(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_57793 = c[0]; 
return Value(!equal(q5_57793, get(self, NM(537), SITE(82173))));
}
// function 32405
Value w8916(const Call& c) { (void)c;   const Value lane3_58314 = c.fn->held_()[0]; const Value us_58320 = c.fn->held_()[1]; const Value ahead3_58316 = c.fn->held_()[2];  Value q2_58334 = c[0]; 
return (equal(lane3_58314, TX(6765)) ? Value(true) : ({ const bool t123297 = (less(q2_58334, add(us_58320, Value(1.0)), 2) && !(equal(q2_58334, us_58320) && less(us_58320, Value(0.0), 1))); t123297 ? Value(t123297) : ahead3_58316; }));
}
// function 32534
Value w8931(const Call& c) { (void)c;   const Value q2_58418 = c.fn->held_()[0];  Value e_58420 = c[0]; 
return Value(!equal(e_58420, q2_58418));
}
// steps 33051
Value w8956(const Call& c) { (void)c;     Value who4_58510 = c[0]; Value list5_58511 = c[1]; Value t123888 = c[2]; if (t123888.undef()) t123888 = Value(object()); Value o_58512 = t123888; 
return Value(function(w8957, "", 1, {who4_58510, o_58512, list5_58511}, 0));
}
// function 33258
Value w8986(const Call& c) { (void)c;     Value a2_58606 = c[0]; 
(void)({ const double t124426 = 0.0; set(a2_58606, NM(476), Value(t124426), SITE(84356)); t124426; });
(void)({ const Value t124427 = TX(65); set(a2_58606, NM(138), t124427, SITE(84357)); t124427; });
return undefined;
}
// put 39265
Value w9156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59126 = c[0]; Value t127236 = c[1]; if (t127236.undef()) t127236 = get(self, NM(7), SITE(86428)); Value x_59127 = t127236; Value t127237 = c[2]; if (t127237.undef()) t127237 = get(self, NM(133), SITE(86429)); Value z_59128 = t127237; 
Value a2_59129 = ({ const Value t127238[] = {self, (equal(Value(kindOf(o_59126)), TX(104)) ? ({ const Value t127239 = self; ({ const Value t127240[] = {o_59126}; invoke(t127239, NM(936), SITE(86430), t127240, uint32_t(1)); }); }) : o_59126), x_59127, z_59128}; construct(G.Actor_1359, t127238, uint32_t(4)); });
(void)({ const Value t127241 = get(self, NM(198), SITE(86431)); ({ const Value t127242[] = {a2_59129}; invoke(t127241, NM(2), SITE(86432), t127242, uint32_t(1)); }); });
return a2_59129;
}
// function 39750
Value w9235(const Call& c) { (void)c;   const Value H6_59340 = c.fn->held_()[0]; const Value base10_59343 = c.fn->held_()[1];  Value p_59354 = c[0]; 
return made(SHAPE(1519), {p_59354, ({ const Value t128040 = element(H6_59340, get(p_59354, NM(49), SITE(87211))); truthy(t128040) ? t128040 : listed({base10_59343, Value(0.0)}); })});
}
// bench 40174
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value K_59727 = c[0]; Value a2_59728 = c[1]; Value x_59729 = c[2]; Value y_59730 = c[3]; Value m3_59731 = c[4]; Value t_59732 = c[5]; Value line8_59733 = c[6]; 
Value P15_59734 = ({ const Value t128700[] = {K_59727, a2_59728, x_59729, y_59730, m3_59731, line8_59733}; call(G.pen2_1368, undefined, t128700, uint32_t(6)); }); Value q2_59735 = ({ const Value t128701[] = {TX(6892)}; call(t_59732, undefined, t128701, uint32_t(1)); });
(void)({ const Value t128702 = P15_59734; ({ const Value t128703[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_59735}; invoke(t128702, NM(107), SITE(87694), t128703, uint32_t(5)); }); });
(void)({ const Value t128704 = P15_59734; ({ const Value t128705[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_59735, Value(0.06)}; invoke(t128704, NM(48), SITE(87695), t128705, uint32_t(3)); }); });
(void)({ const Value t128706 = P15_59734; ({ const Value t128707[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_59735, Value(0.06)}; invoke(t128706, NM(48), SITE(87696), t128707, uint32_t(3)); }); });
return undefined;
}
// bars 40918
Value w9384(const Call& c) { (void)c;     Value l_60226 = c[0]; 
return ({ const Value t129848 = ({ const Value t129846 = l_60226; ({ const Value t129847[] = {Value(function(w9385, "", 1, {}, 2))}; invoke(t129846, NM(16), SITE(88444), t129847, uint32_t(1)); }); }); ({ const Value t129849[] = {TX(2)}; invoke(t129848, NM(17), SITE(88445), t129849, uint32_t(1)); }); });
}
// draw 43485
Value w9459(const Call& c) { (void)c;     Value x_60599 = c[0]; Value w_60600 = c[1]; Value h4_60601 = c[2]; 
double s2_60602 = (num(h4_60601) * 0.075);
{ double j_60603 = (std::ceil(((num(h4_60601) / s2_60602) / 0.55)) + 1.0);
for (; (j_60603 >= (-1.0)); (j_60603 = (j_60603 - 1.0))) {
{ double i_60604 = (-1.0);
for (; ({ double t130539 = i_60604; (t130539 < ((num(w_60600) / s2_60602) + 1.0)); }); (i_60604 = (i_60604 + 1.0))) {
{
double X_60605 = ({ double t130540 = (i_60604 * s2_60602); (t130540 + (truthy(Jmod(j_60603, 2.0)) ? (s2_60602 / 2.0) : 0.0)); }); double Y_60606 = ((j_60603 * s2_60602) * 0.55); double t_60607 = (X_60605 / num(w_60600)); Value g_60608 = ({ const Value t130541 = x_60599; ({ const Value t130542[] = {Value((X_60605 - (s2_60602 / 2.0))), Value(0.0), Value((X_60605 + (s2_60602 / 2.0))), Value(0.0)}; invoke(t130541, NM(280), SITE(88992), t130542, uint32_t(4)); }); });
(void)({ const Value t130543 = g_60608; ({ const Value t130544[] = {Value(0.0), glue({TX(6989), Value((165.0 - (60.0 * t_60607))), TX(6990)})}; invoke(t130543, NM(43), SITE(88993), t130544, uint32_t(2)); }); });
(void)({ const Value t130545 = g_60608; ({ const Value t130546[] = {Value(0.6), glue({TX(6989), Value((155.0 - (60.0 * t_60607))), TX(6991)})}; invoke(t130545, NM(43), SITE(88994), t130546, uint32_t(2)); }); });
(void)({ const Value t130547 = g_60608; ({ const Value t130548[] = {Value(1.0), glue({TX(6989), Value((150.0 - (60.0 * t_60607))), TX(6992)})}; invoke(t130547, NM(43), SITE(88995), t130548, uint32_t(2)); }); });
(void)({ const Value t130549 = g_60608; set(x_60599, NM(25), t130549, SITE(88996)); t130549; });
(void)({ const Value t130550 = x_60599; invoke(t130550, NM(174), SITE(88997), nullptr, uint32_t(0)); });
(void)({ const Value t130551 = x_60599; ({ const Value t130552[] = {Value(X_60605), Value(Y_60606), Value((s2_60602 * 0.56)), Value(0.0), Value(7.0)}; invoke(t130551, NM(190), SITE(88998), t130552, uint32_t(5)); }); });
(void)({ const Value t130553 = x_60599; invoke(t130553, NM(176), SITE(88999), nullptr, uint32_t(0)); });
(void)({ const Value t130554 = TX(6993); set(x_60599, NM(173), t130554, SITE(89000)); t130554; });
(void)({ const double t130555 = 1.0; set(x_60599, NM(177), Value(t130555), SITE(89001)); t130555; });
(void)({ const Value t130556 = x_60599; invoke(t130556, NM(178), SITE(89002), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// rubyOf 46766
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60807 = c[0]; Value b_60808 = c[1]; 
return ({ const Value t130964 = G.RUBY_1503; const Value t130965 = add(q2_60807, b_60808); Value t130963 = element(t130964, t130965); if (t130963.none()) { t130963 = add(TX(1395), ({ const Value t130971 = ({ const Value t130969 = ({ Arr* t130966 = array(2); spread(t130966, ({ const Value t130967 = listed({q2_60807, b_60808}); ({ const Value t130968[] = {Value(function(w9521, "", 1, {}, 2))}; invoke(t130967, NM(16), SITE(89224), t130968, uint32_t(1)); }); })); t130966->push(Value(1.0)); const Value t130966r = call(G.ruby_1459, undefined, t130966->a, uint32_t(t130966->n)); keep(t130966); t130966r; }); ({ const Value t130970[] = {Value(function(w9523, "", 1, {}, 2))}; invoke(t130969, NM(16), SITE(89225), t130970, uint32_t(1)); }); }); ({ const Value t130972[] = {TX(2)}; invoke(t130971, NM(17), SITE(89226), t130972, uint32_t(1)); }); })); put(t130964, t130965, t130963); } t130963; });
}
// function 46789
Value w9533(const Call& c) { (void)c;     Value t_60832 = c[0]; 
return ({ const Value t131054 = regex(TX(1643), ""); ({ const Value t131055[] = {t_60832}; invoke(t131054, NM(225), SITE(89272), t131055, uint32_t(1)); }); });
}
// silencer 48209
Value w9620(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1708;
}
// tins 48213
Value w9624(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1731;
}
// h 48301
Value w9641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60928 = c[0]; Value i_60929 = c[1]; Value t131228 = c[2]; if (t131228.undef()) t131228 = Value(0.0); Value j_60930 = t131228; 
return ({ const Value t131229[] = {get(self, NM(131), SITE(89367)), add(Value(G.SALT_1526), e_60928), i_60929, j_60930}; call(G.hash_228, undefined, t131229, uint32_t(4)); });
}
// P15 51326
Value w9899(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62459 = c.fn->held_()[0]; const Value e_62460 = c.fn->held_()[1];  Value col_62470 = c[0]; 
return ({ const Value t134524 = self; ({ const Value t134525[] = {K_62459, get(e_62460, NM(133), SITE(91385)), col_62470}; invoke(t134524, NM(282), SITE(91386), t134525, uint32_t(3)); }); });
}
// gnome 51574
Value w9914(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62555 = c[0]; Value e_62556 = c[1]; Value c2_62557 = c[2]; Value P15_62558 = c[3]; Value t_62559 = c[4]; 
(void)({ const Value t134840 = c2_62557; ({ const Value t134841[] = {Value((0.16 * std::sin((num(t_62559) * 1.6))))}; invoke(t134840, NM(583), SITE(91575), t134841, uint32_t(1)); }); });
(void)({ const Value t134842 = self; ({ const Value t134843[] = {c2_62557, P15_62558, Value(0.0), Value(1.25)}; invoke(t134842, NM(2986), SITE(91576), t134843, uint32_t(4)); }); });
return undefined;
}
// lay3 52525
Value f9994(Value z0_63063, Value z1_63064, Value k_63065, Value c2_63022, Value K_63020, Value dX_63060, Value n3_63059, Value PX_63029, Value PY_63030, Value world_63031) { Globals& G = *now_; 
bool on13_63066 = false;
(void)({ const Value t136280 = c2_63022; invoke(t136280, NM(174), SITE(92778), nullptr, uint32_t(0)); });
{ double X_63067 = (std::floor((num(get(K_63020, NM(142), SITE(92779))) / 10.0)) * 10.0);
for (; ({ double t136282 = X_63067; less(Value(t136282), get(K_63020, NM(143), SITE(92780)), 0); }); (void)(X_63067 = (X_63067 + 10.0))) {
{
Value q3_63068 = ({ const Value t136283[] = {Value((X_63067 + 5.0))}; call(k_63065, undefined, t136283, uint32_t(1)); });
if (less(q3_63068, Value(0.3), 0)) {
continue;
}
(void)(on13_63066 = true);
Value i0_63069 = ({ const Value t136284[] = {Value(Jround((({ double t136285 = X_63067; (t136285 - num(get(K_63020, NM(142), SITE(92781)))); }) / num(dX_63060)))), Value(0.0), n3_63059}; call(G.clamp4_224, undefined, t136284, uint32_t(3)); }); Value i1_63070 = ({ const Value t136286[] = {Value(Jround((({ double t136287 = (X_63067 + 10.0); (t136287 - num(get(K_63020, NM(142), SITE(92782)))); }) / num(dX_63060)))), Value(0.0), n3_63059}; call(G.clamp4_224, undefined, t136286, uint32_t(3)); }); Value a2_63071 = ({ Value t136288 = get(K_63020, NM(142), SITE(92783)); add(t136288, Value((num(i0_63069) * num(dX_63060)))); }); Value b_63072 = ({ Value t136289 = get(K_63020, NM(142), SITE(92784)); add(t136289, Value((num(i1_63070) * num(dX_63060)))); });
(void)({ const Value t136290 = c2_63022; ({ const Value t136291[] = {({ const Value t136292[] = {a2_63071, ({ const Value t136293[] = {i0_63069}; call(z0_63063, undefined, t136293, uint32_t(1)); })}; call(PX_63029, undefined, t136292, uint32_t(2)); }), ({ const Value t136294[] = {({ const Value t136295 = world_63031; ({ const Value t136296[] = {a2_63071}; invoke(t136295, NM(40), SITE(92785), t136296, uint32_t(1)); }); }), ({ const Value t136297[] = {i0_63069}; call(z0_63063, undefined, t136297, uint32_t(1)); })}; call(PY_63030, undefined, t136294, uint32_t(2)); })}; invoke(t136290, NM(181), SITE(92786), t136291, uint32_t(2)); }); });
(void)({ const Value t136298 = c2_63022; ({ const Value t136299[] = {({ const Value t136300[] = {b_63072, ({ const Value t136301[] = {i1_63070}; call(z0_63063, undefined, t136301, uint32_t(1)); })}; call(PX_63029, undefined, t136300, uint32_t(2)); }), ({ const Value t136302[] = {({ const Value t136303 = world_63031; ({ const Value t136304[] = {b_63072}; invoke(t136303, NM(40), SITE(92787), t136304, uint32_t(1)); }); }), ({ const Value t136305[] = {i1_63070}; call(z0_63063, undefined, t136305, uint32_t(1)); })}; call(PY_63030, undefined, t136302, uint32_t(2)); })}; invoke(t136298, NM(180), SITE(92788), t136299, uint32_t(2)); }); });
(void)({ const Value t136306 = c2_63022; ({ const Value t136307[] = {({ const Value t136308[] = {b_63072, ({ const Value t136309[] = {i1_63070}; call(z1_63064, undefined, t136309, uint32_t(1)); })}; call(PX_63029, undefined, t136308, uint32_t(2)); }), ({ const Value t136310[] = {({ const Value t136311 = world_63031; ({ const Value t136312[] = {b_63072}; invoke(t136311, NM(40), SITE(92789), t136312, uint32_t(1)); }); }), ({ const Value t136313[] = {i1_63070}; call(z1_63064, undefined, t136313, uint32_t(1)); })}; call(PY_63030, undefined, t136310, uint32_t(2)); })}; invoke(t136306, NM(180), SITE(92790), t136307, uint32_t(2)); }); });
(void)({ const Value t136314 = c2_63022; ({ const Value t136315[] = {({ const Value t136316[] = {a2_63071, ({ const Value t136317[] = {i0_63069}; call(z1_63064, undefined, t136317, uint32_t(1)); })}; call(PX_63029, undefined, t136316, uint32_t(2)); }), ({ const Value t136318[] = {({ const Value t136319 = world_63031; ({ const Value t136320[] = {a2_63071}; invoke(t136319, NM(40), SITE(92791), t136320, uint32_t(1)); }); }), ({ const Value t136321[] = {i0_63069}; call(z1_63064, undefined, t136321, uint32_t(1)); })}; call(PY_63030, undefined, t136318, uint32_t(2)); })}; invoke(t136314, NM(180), SITE(92792), t136315, uint32_t(2)); }); });
}
} }
if (on13_63066) {
(void)({ const Value t136322 = c2_63022; invoke(t136322, NM(176), SITE(92793), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 52727
Value w10009(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63228 = c.fn->held_()[0]; const Value q2_63263 = c.fn->held_()[1];   
return ({ const Value t136616 = get(self, NM(1071), SITE(93061)); ({ const Value t136617[] = {K_63228, q2_63263}; invoke(t136616, NM(3000), SITE(93062), t136617, uint32_t(2)); }); });
}
// in 53175
Value w10037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63730 = c[0]; Value b_63731 = c[1]; Value f3_63732 = c[2]; Value t137335 = c[3]; if (t137335.undef()) t137335 = Value(0.0); Value rot_63733 = t137335; Value t137336 = c[4]; if (t137336.undef()) t137336 = Value(1.0); Value sx_63734 = t137336; Value t137337 = c[5]; if (t137337.undef()) t137337 = sx_63734; Value sy_63735 = t137337; 
Value x_63736 = get(self, NM(7), SITE(93652));
(void)({ const Value t137338 = x_63736; invoke(t137338, NM(31), SITE(93653), nullptr, uint32_t(0)); });
(void)({ const Value t137339 = x_63736; ({ const Value t137340[] = {a2_63730, b_63731}; invoke(t137339, NM(195), SITE(93654), t137340, uint32_t(2)); }); });
if (truthy(rot_63733)) {
(void)({ const Value t137341 = x_63736; ({ const Value t137342[] = {rot_63733}; invoke(t137341, NM(583), SITE(93655), t137342, uint32_t(1)); }); });
}
if ((!equal(sx_63734, Value(1.0)) || !equal(sy_63735, Value(1.0)))) {
(void)({ const Value t137343 = x_63736; ({ const Value t137344[] = {sx_63734, sy_63735}; invoke(t137343, NM(170), SITE(93656), t137344, uint32_t(2)); }); });
}
Value was_63737 = get(self, NM(158), SITE(93657));
(void)({ const Value t137345 = self; const Value t137347 = get(t137345, NM(158), SITE(93658)); const double t137348 = (num(t137347) * std::fabs(num(sx_63734))); set(t137345, NM(158), Value(t137348), SITE(93659)); t137348; });
(void)({ const Value t137349[] = {self}; call(f3_63732, undefined, t137349, uint32_t(1)); });
(void)({ const Value t137350 = was_63737; set(self, NM(158), t137350, SITE(93660)); t137350; });
(void)({ const Value t137351 = x_63736; invoke(t137351, NM(38), SITE(93661), nullptr, uint32_t(0)); });
return undefined;
}
// rest 53965
Value w10137(const Call& c) { (void)c;      
return Value(0.0);
}
// function 54205
Value w10174(const Call& c) { Globals& G = *now_; (void)c;   const bool late3_64187 = truthy(c.fn->held_()[0]);  Value p3_64198 = c[0]; 
(void)({ const Value t138550 = p3_64198; ({ const Value t138551[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1687), Value(0.03)}; invoke(t138550, NM(198), SITE(94350), t138551, uint32_t(3)); }); });
(void)({ const Value t138552 = p3_64198; ({ const Value t138553[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1687), Value(0.03)}; invoke(t138552, NM(198), SITE(94351), t138553, uint32_t(3)); }); });
(void)({ const Value t138554 = p3_64198; ({ const Value t138555[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f10171(TX(7284), TX(7285), late3_64187), G.INK5_1749, Value(0.01)}; invoke(t138554, NM(152), SITE(94352), t138555, uint32_t(7)); }); });
(void)({ const Value t138556 = p3_64198; ({ const Value t138557[] = {TX(7286), Value(0.0), Value(0.89), Value(0.25), TX(7287)}; invoke(t138556, NM(147), SITE(94353), t138557, uint32_t(5)); }); });
return undefined;
}
// plan 54286
Value w10180(const Call& c) { (void)c;     Value i_64220 = c[0]; Value wide4_64221 = c[1]; Value G17_64222 = c[2]; 
return made(SHAPE(1619), {Value(array()), Value(object()), add(get(G17_64222, NM(154), SITE(94364)), Value(0.2)), Value((num(get(G17_64222, NM(563), SITE(94365))) - 0.5)), add(get(G17_64222, NM(561), SITE(94366)), Value(0.9)), add(get(G17_64222, NM(561), SITE(94367)), Value(1.4)), add(get(G17_64222, NM(561), SITE(94368)), Value(0.02))});
}
// open 56706
Value w10300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64835 = c[0]; Value z_64836 = c[1]; 
Value seen2_64837 = ({ const Value t139811 = get(self, NM(349), SITE(95145)); ({ const Value t139812[] = {X_64835, z_64836}; invoke(t139811, NM(337), SITE(95146), t139812, uint32_t(2)); }); });
if (less(seen2_64837, Value(1.0), 0)) {
return seen2_64837;
}
(void)({ const Value t139813 = self; ({ const Value t139814[] = {X_64835, Value(1000000000.0), Value(0.0)}; invoke(t139813, NM(357), SITE(95147), t139814, uint32_t(3)); }); });
for (Walk t139815(get(self, NM(193), SITE(95148))); t139815.next();) { Value i_64838 = t139815.now();
if ((less(z_64836, ({ Value t139816 = get(i_64838, NM(133), SITE(95149)); add(t139816, Value((truthy(get(i_64838, NM(212), SITE(95150))) ? 25.0 : 0.0))); }), 0) && ({ double t139818 = std::fabs((num(X_64835) - num(get(i_64838, NM(77), SITE(95151))))); (t139818 < ({ double t139817 = (equal(get(i_64838, NM(110), SITE(95152)), TX(203)) ? 230.0 : 45.0); (t139817 + (num(z_64836) * 0.42)); })); }))) {
return Value((((equal(get(i_64838, NM(110), SITE(95154)), TX(203)) || equal(get(i_64838, NM(110), SITE(95155)), TX(7316))) || equal(get(i_64838, NM(110), SITE(95156)), TX(7317))) ? 0.12 : (truthy(get(i_64838, NM(212), SITE(95153))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// landOf 57091
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value w_65134 = c[0]; 
Box* l_65135 = box(({ const Value t140362 = G.lands_1926; ({ const Value t140363[] = {w_65134}; invoke(t140362, NM(191), SITE(95474), t140363, uint32_t(1)); }); }));
if (!truthy(l_65135->v)) {
{
(void)({ const Value t140364 = G.lands_1926; ({ const Value t140365[] = {w_65134, (l_65135->v = ({ const Value t140366[] = {w_65134}; construct(G.Land_1901, t140366, uint32_t(1)); }))}; invoke(t140364, NM(194), SITE(95475), t140365, uint32_t(2)); }); });
(void)({ Value t140369 = l_65135->v; ({ const Value t140368 = ({ const Value t140367[] = {w_65134}; construct(G.Traffic_987, t140367, uint32_t(1)); }); set(t140369, NM(613), t140368, SITE(95476)); t140368; }); });
(void)({ Value t140375 = l_65135->v; ({ const Value t140374 = ({ Value t140373 = get(l_65135->v, NM(613), SITE(95478)); ({ const Value t140372 = ({ const Value t140371 = ({ const Value t140370[] = {w_65134, l_65135->v}; construct(G.Roadside_1153, t140370, uint32_t(2)); }); set(w_65134, NM(304), t140371, SITE(95477)); t140371; }); set(t140373, NM(304), t140372, SITE(95479)); t140372; }); }); set(t140375, NM(109), t140374, SITE(95480)); t140374; }); });
(void)({ Value t140378 = l_65135->v; ({ const Value t140377 = ({ const Value t140376[] = {w_65134}; construct(G.Guests_1256, t140376, uint32_t(1)); }); set(t140378, NM(1425), t140377, SITE(95481)); t140377; }); });
(void)({ Value t140380 = get(l_65135->v, NM(1425), SITE(95483)); ({ const Value t140379 = get(l_65135->v, NM(613), SITE(95482)); set(t140380, NM(428), t140379, SITE(95484)); t140379; }); });
(void)({ Value t140382 = get(l_65135->v, NM(1425), SITE(95485)); ({ const Value t140381 = Value(function(w10347, "", 2, {Value(reinterpret_cast<uint64_t>(l_65135), 0)}, 2)); set(t140382, NM(815), t140381, SITE(95486)); t140381; }); });
(void)({ Value t140385 = l_65135->v; ({ const Value t140384 = ({ const Value t140383[] = {w_65134, get(l_65135->v, NM(1425), SITE(95487))}; construct(G.Life_1363, t140383, uint32_t(2)); }); set(t140385, NM(896), t140384, SITE(95488)); t140384; }); });
(void)({ Value t140388 = l_65135->v; ({ const Value t140387 = ({ const Value t140386[] = {w_65134}; construct(G.Air_1373, t140386, uint32_t(1)); }); set(t140388, NM(510), t140387, SITE(95489)); t140387; }); });
(void)({ const Value t140390 = ({ const Value t140389[] = {w_65134}; construct(G.Herds_1402, t140389, uint32_t(1)); }); set(w_65134, NM(1416), t140390, SITE(95490)); t140390; });
(void)({ Value t140392 = get(w_65134, NM(1416), SITE(95491)); ({ const Value t140391 = Value(function(w10348, "", 2, {Value(reinterpret_cast<uint64_t>(l_65135), 0)}, 2)); set(t140392, NM(356), t140391, SITE(95492)); t140391; }); });
(void)({ const Value t140393 = Value(function(w10349, "", 2, {w_65134}, 2)); set(w_65134, NM(2787), t140393, SITE(95493)); t140393; });
(void)({ Value t140395 = l_65135->v; ({ const Value t140394 = Value(array()); set(t140395, NM(1359), t140394, SITE(95494)); t140394; }); });
(void)({ Value t140397 = l_65135->v; ({ const Value t140396 = construct(global(NM(412), SITE(95495)), nullptr, uint32_t(0)); set(t140397, NM(1381), t140396, SITE(95496)); t140396; }); });
(void)({ Value t140399 = l_65135->v; ({ const Value t140398 = construct(G.Lamp_1864, nullptr, uint32_t(0)); set(t140399, NM(272), t140398, SITE(95497)); t140398; }); });
(void)({ Value t140401 = l_65135->v; ({ const Value t140400 = construct(G.Eye_1859, nullptr, uint32_t(0)); set(t140401, NM(832), t140400, SITE(95498)); t140400; }); });
Value a2_65136 = get(w_65134, NM(78), SITE(95499));
(void)({ Value t140404 = l_65135->v; ({ const Value t140403 = ({ Obj* t140402 = object(2); copyInto(t140402, G.LEAF_1898); copyInto(t140402, get(a2_65136, NM(877), SITE(95500))); Value{t140402}; }); set(t140404, NM(877), t140403, SITE(95501)); t140403; }); });
if (!truthy(get(a2_65136, NM(874), SITE(95502)))) {
(void)({ const Value t140406 = ({ Obj* t140405 = object(2); copyInto(t140405, G.STEM_1909); copyInto(t140405, get(a2_65136, NM(925), SITE(95503))); Value{t140405}; }); set(a2_65136, NM(925), t140406, SITE(95504)); t140406; });
}
(void)({ Value t140409 = l_65135->v; ({ const Value t140408 = ({ Obj* t140407 = object(2); copyInto(t140407, G.GOLD2_1899); copyInto(t140407, get(a2_65136, NM(924), SITE(95505))); Value{t140407}; }); set(t140409, NM(924), t140408, SITE(95506)); t140408; }); });
(void)({ Value t140412 = l_65135->v; ({ const Value t140411 = ({ Obj* t140410 = object(2); copyInto(t140410, G.MAT_1896); copyInto(t140410, get(a2_65136, NM(255), SITE(95507))); Value{t140410}; }); set(t140412, NM(255), t140411, SITE(95508)); t140411; }); });
if (truthy(get(a2_65136, NM(3038), SITE(95509)))) {
for (Keys t140413(get(a2_65136, NM(3038), SITE(95510))); t140413.next();) { Value k_65143 = t140413.now();
(void)({ const Value t140415 = G.SHAPES2_1921; const Value t140416 = k_65143; Value t140414 = element(t140415, t140416); if (!truthy(t140414)) { t140414 = ({ const Value t140417[] = {({ const Value t140418 = get(a2_65136, NM(3038), SITE(95511)); const Value t140419 = element(t140418, k_65143); ({ const Value t140420[] = {G.set3_1920, G.hash_228, G.SHAPES2_1921}; call(t140419, t140418, t140420, uint32_t(3)); }); })}; call(G.alike_1917, undefined, t140417, uint32_t(1)); }); put(t140415, t140416, t140414); } t140414; });
}
}
if (truthy(({ Value t140422; t140422 = ({ const Value t140423 = get(a2_65136, NM(1460), SITE(95512)); if (t140423.none()) goto L140421; get(t140423, NM(3038), SITE(95513)); }); L140421: t140422; }))) {
(void)({ const Value t140424[] = {get(get(a2_65136, NM(1460), SITE(95514)), NM(3038), SITE(95515))}; call(G.things3_995, undefined, t140424, uint32_t(1)); });
}
}
}
return l_65135->v;
}
// function 57104
Value w10349(const Call& c) { (void)c;   const Value w_65134 = c.fn->held_()[0];  Value a3_65141 = c[0]; Value b_65142 = c[1]; 
return ({ const Value t140429 = get(w_65134, NM(1416), SITE(95521)); ({ const Value t140430[] = {a3_65141, b_65142}; invoke(t140429, NM(2787), SITE(95522), t140430, uint32_t(2)); }); });
}
// h4 62666
Value f10434(Value q2_65785, Value T5_65780, Value p_65781) { Globals& G = *now_; 
return ({ const Value t142143[] = {({ double t142144 = (num(get(T5_65780, NM(251), SITE(96561))) * 7.0); add(Value(t142144), get(p_65781, NM(135), SITE(96562))); }), Value(double(i32(num(get(T5_65780, NM(133), SITE(96563)))) | i32(0.0))), q2_65785}; call(G.hash_228, undefined, t142143, uint32_t(3)); });
}
Value w10434(const Call& c) { (void)c; const Value T5_65780 = c.fn->held_()[0]; const Value p_65781 = c.fn->held_()[1]; return Value(f10434(c[0], T5_65780, p_65781)); }
// near23 63078
Value w10490(const Call& c) { (void)c;     Value K_66040 = c[0]; Value z_66041 = c[1]; 
const Value t142774 = K_66040; needObject(t142774); Value css12_66042 = get(t142774, NM(248), SITE(96920)); Value mixc17_66043 = get(t142774, NM(249), SITE(96921)); Value L3_66044 = get(t142774, NM(186), SITE(96922)); double dark5_66045 = (0.5 * (1.0 - num(get(L3_66044, NM(278), SITE(96923))))); Value mat5_66046 = Value(function(w10491, "mat5", 1, {css12_66042, mixc17_66043, K_66040, z_66041, L3_66044, Value(dark5_66045)}, 2));
(void)({ const Value t142775 = Value(function(w10492, "", 1, {K_66040, mat5_66046, css12_66042, mixc17_66043, z_66041, L3_66044, Value(dark5_66045)}, 2)); set(mat5_66046, NM(277), t142775, SITE(96924)); t142775; });
return mat5_66046;
}
// function 63196
Value w10514(const Call& c) { (void)c;   const Value c2_66087 = c.fn->held_()[0];   
return ({ const Value t142997 = c2_66087; invoke(t142997, NM(176), SITE(97066), nullptr, uint32_t(0)); });
}
// species 63557
Value w10545(const Call& c) { (void)c;     Value r_66255 = c[0]; 
return (less(r_66255, Value(0.5), 0) ? listed({TX(109), Value(9.0), Value(18.0)}) : (less(r_66255, Value(0.8), 0) ? listed({TX(1824), Value(9.0), Value(18.0)}) : (less(r_66255, Value(0.9), 0) ? listed({TX(7442), Value(0.9), Value(2.0)}) : listed({TX(114), Value(0.8), Value(2.6)}))));
}
// river 67831
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value X_67943 = c[0]; Value z_67944 = c[1]; Value base10_67945 = c[2]; Value k_67946 = c[3]; Value sd_67947 = c[4]; 
if (less(z_67944, Value(50.0), 0)) {
return base10_67945;
}
Value B13_67948 = ({ const Value t147240[] = {sd_67947, X_67943}; call(G.BANK4_2213, undefined, t147240, uint32_t(2)); });
if (less(z_67944, Value(60.0), 0)) {
return Value(({ double t147242 = (G.RIVER_2205 + 2.2); (t147242 + (0.5 * num(({ const Value t147241[] = {sd_67947, k_67946, Value((num(X_67943) / 30.0))}; call(G.noise_229, undefined, t147241, uint32_t(3)); })))); }));
}
if (less(z_67944, Value(72.0), 0)) {
return Value((G.RIVER_2205 + 0.7));
}
if (less(z_67944, B13_67948, 0)) {
return Value((G.RIVER_2205 - 3.0));
}
if (less(z_67944, Value(300.0), 0)) {
{
Value on13_67953 = ({ const Value t147243[] = {Value((num(z_67944) - num(B13_67948))), Value(0.0), Value(24.0)}; call(G.ease_227, undefined, t147243, uint32_t(3)); });
return Value(({ double t147247 = ({ double t147244 = (G.RIVER_2205 - 3.0); (t147244 + (6.0 * num(on13_67953))); }); (t147247 + (({ double t147246 = ((5.0 * (num(z_67944) - num(B13_67948))) / 40.0); (t147246 + (5.0 * num(({ const Value t147245[] = {sd_67947, k_67946, Value((num(X_67943) / 120.0))}; call(G.noise_229, undefined, t147245, uint32_t(3)); })))); }) * num(on13_67953))); }));
}
}
if (less(z_67944, Value(600.0), 0)) {
{
double q3_67954 = ({ double t147250 = (num(({ const Value t147248[] = {sd_67947, Value(1990.0), Value((num(X_67943) / 380.0))}; call(G.ridge3_2209, undefined, t147248, uint32_t(3)); })) * 0.7); (t147250 + (0.3 * num(({ const Value t147249[] = {sd_67947, Value(1991.0), Value((num(X_67943) / 110.0))}; call(G.ridge3_2209, undefined, t147249, uint32_t(3)); })))); });
return Value(({ double t147252 = (G.RIVER_2205 + 8.0); (t147252 + (100.0 * num(({ const Value t147251[] = {Value(q3_67954), Value(0.45), Value(0.95)}; call(G.ease_227, undefined, t147251, uint32_t(3)); })))); }));
}
}
double w_67949 = ((num(z_67944) * 0.5) + 260.0); double q2_67950 = ({ double t147257 = ({ double t147255 = (num(({ const Value t147253[] = {sd_67947, add(Value(1992.0), k_67946), Value((num(X_67943) / w_67949))}; call(G.ridge3_2209, undefined, t147253, uint32_t(3)); })) * 0.62); (t147255 + (0.34 * num(({ const Value t147254[] = {sd_67947, add(Value(1994.0), k_67946), Value((num(X_67943) / (w_67949 * 0.36)))}; call(G.ridge3_2209, undefined, t147254, uint32_t(3)); })))); }); (t147257 + (0.08 * num(({ const Value t147256[] = {sd_67947, add(Value(1996.0), k_67946), Value((num(X_67943) / (w_67949 * 0.1)))}; call(G.noise_229, undefined, t147256, uint32_t(3)); })))); }); const Value t147258 = listOf((less(z_67944, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_67944, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_67944, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_67944, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_67951 = element(t147258, 0.0); Value up6_67952 = element(t147258, 1.0);
return ({ Value t147261 = ({ const Value t147259[] = {add(lo_67951, Value((num(up6_67952) * q2_67950)))}; call(G.strat_2208, undefined, t147259, uint32_t(1)); }); add(t147261, ({ const Value t147260[] = {z_67944}; call(G.dip_2210, undefined, t147260, uint32_t(1)); })); });
}
// rockdome 68466
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value K_68201 = c[0]; Value i_68202 = c[1]; Value T5_68203 = c[2]; 
Value P15_68204 = ({ const Value t147700[] = {K_68201, T5_68203, made(SHAPE(1321), {({ const Value t147701 = K_68201; ({ const Value t147702[] = {Value(0.62), get(T5_68203, NM(250), SITE(99944))}; invoke(t147701, NM(30), SITE(99945), t147702, uint32_t(2)); }); }), Value((less(({ const Value t147703 = T5_68203; ({ const Value t147704[] = {Value(1.0)}; invoke(t147703, NM(152), SITE(99946), t147704, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t147700, uint32_t(3)); }); Value s2_68205 = get(i_68202, NM(131), SITE(99947)); Value l_68206 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_68208 = 0.0;
for (; (e_68208 <= 18.0); (e_68208 = (e_68208 + 1.0))) {
{
double u_68209 = (e_68208 / 18.0);
(void)({ const Value t147706 = l_68206; ({ const Value t147707[] = {listed({Value(((-74.0) + (150.0 * u_68209))), Value(({ double t147710 = ((52.0 * Jpow(std::sin((M_PI * ((u_68209 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t147708[] = {s2_68205, Value(double(i32(e_68208) >> (u32(1.0) & 31)))}; call(G.hash_228, undefined, t147708, uint32_t(2)); }))))); (t147710 + (2.0 * num(({ const Value t147709[] = {s2_68205, Value(e_68208), Value(3.0)}; call(G.hash_228, undefined, t147709, uint32_t(3)); })))); }))})}; invoke(t147706, NM(2), SITE(99948), t147707, uint32_t(1)); }); });
}
} }
(void)({ const Value t147711 = l_68206; ({ const Value t147712[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t147711, NM(2), SITE(99949), t147712, uint32_t(2)); }); });
(void)({ const Value t147713 = P15_68204; ({ const Value t147714[] = {l_68206, ({ const Value t147715 = K_68201; ({ const Value t147716[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t147715, NM(296), SITE(99950), t147716, uint32_t(2)); }); })}; invoke(t147713, NM(260), SITE(99951), t147714, uint32_t(2)); }); });
(void)({ const Value t147717[] = {K_68201, P15_68204, l_68206, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2246, undefined, t147717, uint32_t(5)); });
Value c2_68207 = Value(array());
{ double e_68210 = 0.0;
for (; (e_68210 < 7.0); (e_68210 = (e_68210 + 1.0))) {
{
double a2_68211 = ({ double t147720 = ((-56.0) + (e_68210 * 18.0)); (t147720 + (8.0 * num(({ const Value t147719[] = {s2_68205, Value(e_68210), Value(5.0)}; call(G.hash_228, undefined, t147719, uint32_t(3)); })))); }); double top3_68212 = (44.0 * std::cos((a2_68211 / 60.0)));
(void)({ const Value t147721 = c2_68207; ({ const Value t147722[] = {listed({listed({Value(a2_68211), Value(top3_68212)}), listed({Value((a2_68211 + (3.0 * (num(({ const Value t147723[] = {s2_68205, Value(e_68210), Value(6.0)}; call(G.hash_228, undefined, t147723, uint32_t(3)); })) - 0.5)))), Value((top3_68212 * 0.55))}), listed({Value((a2_68211 + (6.0 * (num(({ const Value t147724[] = {s2_68205, Value(e_68210), Value(7.0)}; call(G.hash_228, undefined, t147724, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t147721, NM(2), SITE(99952), t147722, uint32_t(1)); }); });
}
} }
(void)({ const Value t147725 = P15_68204; ({ const Value t147726[] = {c2_68207, ({ const Value t147727 = K_68201; ({ const Value t147728[] = {get(get(K_68201, NM(186), SITE(99953)), NM(78), SITE(99954)), Value(0.36)}; invoke(t147727, NM(248), SITE(99955), t147728, uint32_t(2)); }); }), Value(1.0)}; invoke(t147725, NM(261), SITE(99956), t147726, uint32_t(3)); }); });
(void)({ const Value t147729 = P15_68204; ({ const Value t147730[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t147731 = K_68201; ({ const Value t147732[] = {get(get(K_68201, NM(186), SITE(99957)), NM(78), SITE(99958)), Value(0.22)}; invoke(t147731, NM(248), SITE(99959), t147732, uint32_t(2)); }); }), Value(0.9)}; invoke(t147729, NM(261), SITE(99960), t147730, uint32_t(3)); }); });
{ double e_68213 = 0.0;
for (; (e_68213 < 9.0); (e_68213 = (e_68213 + 1.0))) {
(void)({ const Value t147734[] = {K_68201, P15_68204, Value(({ double t147736 = ((-78.0) + (e_68213 * 19.0)); (t147736 + (6.0 * num(({ const Value t147735[] = {s2_68205, Value(e_68213), Value(9.0)}; call(G.hash_228, undefined, t147735, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t147737[] = {s2_68205, Value(e_68213), Value(10.0)}; call(G.hash_228, undefined, t147737, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t147738[] = {s2_68205, Value(e_68213), Value(11.0)}; call(G.hash_228, undefined, t147738, uint32_t(3)); }))))), add(s2_68205, Value((e_68213 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2244, undefined, t147734, uint32_t(8)); });
} }
if (truthy(({ const Value t147740 = ({ const Value t147739[] = {K_68201}; call(G.day6_2234, undefined, t147739, uint32_t(1)); }); !truthy(t147740) ? t147740 : Value(less(get(P15_68204, NM(250), SITE(99961)), Value(0.55), 1)); }))) {
{ double e_68214 = 0.0;
for (; (e_68214 < 2.0); (e_68214 = (e_68214 + 1.0))) {
{
double b_68215 = ({ double t147743 = (14.0 + (e_68214 * 13.0)); (t147743 + (3.0 * std::sin(({ double t147742 = (num(get(K_68201, NM(148), SITE(99962))) * 0.05); (t147742 + e_68214); })))); }); double a2_68216 = ((-20.0) + (e_68214 * 2.0));
(void)({ const Value t147744 = P15_68204; ({ const Value t147745[] = {listed({listed({listed({Value(a2_68216), Value(b_68215)}), listed({Value((a2_68216 + 0.3)), Value((b_68215 + 1.5))})})}), (truthy(e_68214) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t147744, NM(261), SITE(99963), t147745, uint32_t(3)); }); });
(void)({ const Value t147746 = P15_68204; ({ const Value t147747[] = {listed({listed({listed({Value(a2_68216), Value((b_68215 + 1.4))}), listed({Value((a2_68216 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t147746, NM(261), SITE(99964), t147747, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 68907
Value w11002(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68458 = c.fn->held_()[0];  Value __68463 = c[0]; Value e_68464 = c[1]; 
return listed({Value(((-30.0) + (num(e_68464) * 12.0))), ({ Value t148515 = listed({TX(2098), TX(2006), TX(2100)}); element(t148515, Jmod(num(e_68464), 3.0)); }), ({ Value t148516 = G.PAINT_2243; element(t148516, Jmod(num(add(e_68464, get(i_68458, NM(131), SITE(100446)))), 7.0)); }), Value((truthy(double(i32(num(e_68464)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// logcabins 69056
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value K_68538 = c[0]; Value i_68539 = c[1]; Value T5_68540 = c[2]; 
Value P15_68541 = ({ const Value t148741[] = {K_68538, T5_68540, made(SHAPE(209), {Value((less(({ const Value t148742 = T5_68540; ({ const Value t148743[] = {Value(1.0)}; invoke(t148742, NM(152), SITE(100595), t148743, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t148741, uint32_t(3)); }); Value log_68542 = ({ Value t148744 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t148744, double(i32(num(get(i_68539, NM(131), SITE(100596)))) & i32(1.0))); });
for (Walk t148745(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t148745.next();) { const Value t148746 = listOf(t148745.now()); Value a2_68543 = element(t148746, 0.0); Value b_68544 = element(t148746, 1.0); Value w_68545 = element(t148746, 2.0);
{
(void)({ const Value t148747 = P15_68541; ({ const Value t148748[] = {a2_68543, b_68544, w_68545, Value(3.0), Value((num(w_68545) * 0.42)), log_68542, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t148747, NM(268), SITE(100597), t148748, uint32_t(8)); }); });
if (less(get(P15_68541, NM(250), SITE(100598)), Value(1.8), 1)) {
(void)({ const Value t148749 = P15_68541; ({ const Value t148750[] = {({ const Value t148751 = global(NM(169), SITE(100599)); ({ const Value t148752[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11013, "", 2, {a2_68543, b_68544, w_68545}, 2))}; invoke(t148751, NM(125), SITE(100600), t148752, uint32_t(2)); }); }), ({ const Value t148753 = log_68542; ({ const Value t148754[] = {Value(function(w11014, "", 1, {}, 2))}; invoke(t148753, NM(16), SITE(100601), t148754, uint32_t(1)); }); }), Value(0.8)}; invoke(t148749, NM(261), SITE(100602), t148750, uint32_t(3)); }); });
}
(void)({ const Value t148755 = P15_68541; ({ const Value t148756[] = {add(a2_68543, Value(1.2)), add(b_68544, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_68545) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_68539, NM(131), SITE(100603)), a2_68543), made(SHAPE(31), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t148755, NM(269), SITE(100604), t148756, uint32_t(10)); }); });
(void)({ const Value t148757 = P15_68541; ({ const Value t148758[] = {Value((num(add(a2_68543, Value((num(w_68545) / 2.0)))) - 0.6)), b_68544, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t148757, NM(107), SITE(100605), t148758, uint32_t(5)); }); });
(void)({ const Value t148759 = P15_68541; ({ const Value t148760[] = {add(a2_68543, Value((num(w_68545) * 0.74))), ({ Value t148761 = add(b_68544, Value(3.0)); add(t148761, Value((num(w_68545) * 0.14))); }), Value(1.1), Value((num(w_68545) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t148759, NM(107), SITE(100606), t148760, uint32_t(5)); }); });
if (less(get(get(K_68538, NM(145), SITE(100607)), NM(129), SITE(100608)), Value(10.0), 0)) {
(void)({ const Value t148762 = P15_68541; ({ const Value t148763[] = {add(add(a2_68543, Value((num(w_68545) * 0.74))), Value(0.5)), ({ Value t148764 = add(b_68544, Value(3.4)); add(t148764, Value((num(w_68545) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t148762, NM(275), SITE(100609), t148763, uint32_t(7)); }); });
}
}
}
(void)({ const Value t148765 = P15_68541; ({ const Value t148766[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t148765, NM(107), SITE(100610), t148766, uint32_t(5)); }); });
for (Walk t148767(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t148767.next();) { const Value t148768 = listOf(t148767.now()); Value a2_68549 = element(t148768, 0.0); Value h4_68550 = element(t148768, 1.0);
(void)({ const Value t148769 = P15_68541; ({ const Value t148770[] = {a2_68549, Value(0.0), h4_68550, TX(109), Value(double(i32(num(a2_68549)) & i32(7.0)))}; invoke(t148769, NM(276), SITE(100611), t148770, uint32_t(5)); }); });
}
(void)({ const Value t148771[] = {K_68538, i_68539, Value((num(get(i_68539, NM(133), SITE(100612))) - 1.0)), listed({listed({Value((-9.0)), TX(1338), ({ Value t148772 = G.PAINT_2243; element(t148772, Jmod(num(get(i_68539, NM(131), SITE(100613))), 7.0)); })})})}; call(G.cars2_2240, undefined, t148771, uint32_t(4)); });
(void)({ const Value t148773[] = {K_68538, i_68539, Value((num(get(i_68539, NM(133), SITE(100614))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(4), {TX(666), Value(1.0)})})})}; call(G.people3_2239, undefined, t148773, uint32_t(4)); });
return undefined;
}
// boulders 69951
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value K_69132 = c[0]; Value q2_69133 = c[1]; Value T5_69134 = c[2]; 
Value P15_69135 = f128(K_69132, T5_69134, undefined); double n3_69136 = (3.0 + double(i32((num(({ const Value t150331 = T5_69134; ({ const Value t150332[] = {Value(1.0)}; invoke(t150331, NM(152), SITE(101597), t150332, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_69137 = ({ Value t150334; t150334 = ({ const Value t150335 = get(K_69132, NM(57), SITE(101598)); if (t150335.none()) goto L150333; get(t150335, NM(3067), SITE(101599)); }); L150333: t150334; }); Value c2_69138 = (truthy(g_69137) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t150336 = K_69132; ({ const Value t150337[] = {({ const Value t150338 = get(K_69132, NM(186), SITE(101600)); ({ const Value t150339[] = {({ const Value t150344 = ({ Value t150341; t150341 = ({ const Value t150343 = ({ Value t150342 = get(K_69132, NM(389), SITE(101601)); element(t150342, get(get(K_69132, NM(145), SITE(101602)), NM(393), SITE(101603))); }); if (t150343.none()) goto L150340; get(t150343, NM(354), SITE(101604)); }); L150340: t150341; }); truthy(t150344) ? t150344 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t150338, NM(282), SITE(101605), t150339, uint32_t(1)); }); }), Value(0.2)}; invoke(t150336, NM(296), SITE(101606), t150337, uint32_t(2)); }); }));
(void)({ const Value t150345 = T5_69134; ({ const Value t150346[] = {get(T5_69134, NM(7), SITE(101607)), get(T5_69134, NM(8), SITE(101608)), Value(3.4)}; invoke(t150345, NM(330), SITE(101609), t150346, uint32_t(3)); }); });
{ double e_69139 = 0.0;
for (; (e_69139 < n3_69136); (e_69139 = (e_69139 + 1.0))) {
(void)({ const Value t150348[] = {P15_69135, ({ double t150351 = (((e_69139 - (n3_69136 / 2.0)) + 0.5) * 2.0); add(Value(t150351), ({ const Value t150349 = T5_69134; ({ const Value t150350[] = {Value((e_69139 + 3.0))}; invoke(t150349, NM(152), SITE(101610), t150350, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_69139, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t150352 = T5_69134; ({ const Value t150353[] = {Value((e_69139 + 9.0))}; invoke(t150352, NM(152), SITE(101611), t150353, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t150354 = T5_69134; ({ const Value t150355[] = {Value((e_69139 + 15.0))}; invoke(t150354, NM(152), SITE(101612), t150355, uint32_t(1)); }); }))))), ({ Value t150356 = get(q2_69133, NM(135), SITE(101613)); add(t150356, Value(e_69139)); }), c2_69138}; call(G.rockOf_2270, undefined, t150348, uint32_t(7)); });
} }
(void)({ const Value t150357[] = {P15_69135, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t150358 = T5_69134; ({ const Value t150359[] = {Value(30.0)}; invoke(t150358, NM(152), SITE(101614), t150359, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_69133, NM(135), SITE(101615)), Value(40.0)), c2_69138}; call(G.rockOf_2270, undefined, t150357, uint32_t(7)); });
return undefined;
}
// yoga 69993
Value w11117(const Call& c) { Globals& G = *now_; (void)c;     Value K_69161 = c[0]; Value q2_69162 = c[1]; Value T5_69163 = c[2]; 
if ((less(get(get(K_69161, NM(145), SITE(101641)), NM(128), SITE(101642)), Value(0.1), 1) || !truthy(({ const Value t150403[] = {K_69161}; call(G.day7_2258, undefined, t150403, uint32_t(1)); })))) {
return undefined;
}
Value P15_69164 = f128(K_69161, T5_69163, undefined);
{ double e_69165 = 0.0;
for (; (e_69165 < 3.0); (e_69165 = (e_69165 + 1.0))) {
{
(void)({ const Value t150405 = P15_69164; ({ const Value t150406[] = {Value(((-3.6) + (e_69165 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t150407 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t150407, e_69165); }), Value(false)}; invoke(t150405, NM(107), SITE(101643), t150406, uint32_t(6)); }); });
(void)({ const Value t150408[] = {K_69161, q2_69162, Value(((-2.7) + (e_69165 * 2.6))), made(SHAPE(4), {({ Value t150410 = listed({TX(1091), TX(279), TX(7876)}); element(t150410, Jmod(({ double t150409 = e_69165; (t150409 + std::fabs(num(get(q2_69162, NM(135), SITE(101644))))); }), 3.0)); }), Value(1.0)}), Value(e_69165)}; call(G.doer_2261, undefined, t150408, uint32_t(5)); });
}
} }
return undefined;
}
// function 70048
Value w11125(const Call& c) { (void)c;   const Value K_69187 = c.fn->held_()[0]; const Value q2_69188 = c.fn->held_()[1];  Value X_69194 = c[0]; 
return ({ const Value t150466 = get(K_69187, NM(78), SITE(101679)); ({ const Value t150467[] = {X_69194, get(q2_69188, NM(133), SITE(101680))}; invoke(t150466, NM(53), SITE(101681), t150467, uint32_t(2)); }); });
}
// function 71030
Value w11243(const Call& c) { (void)c;   const Value f3_69836 = c.fn->held_()[0]; const Value n3_69835 = c.fn->held_()[1];  Value __69837 = c[0]; Value e_69838 = c[1]; 
return ({ const Value t151995[] = {Value((num(e_69838) / num(n3_69835)))}; call(f3_69836, undefined, t151995, uint32_t(1)); });
}
// stick2 72302
Value w11316(const Call& c) { (void)c;     Value x02_70265 = c[0]; Value y02_70266 = c[1]; Value x12_70267 = c[2]; Value y12_70268 = c[3]; Value w0_70269 = c[4]; Value t153181 = c[5]; if (t153181.undef()) t153181 = w0_70269; Value w1_70270 = t153181; 
double d_70271 = ({ const double t153183 = ({ double t153182 = (num(x12_70267) - num(x02_70265)); Jhypot(t153182, (num(y12_70268) - num(y02_70266))); }); truthy(t153183) ? t153183 : 1.0; }); double a2_70272 = ((-(num(y12_70268) - num(y02_70266))) / d_70271); double b_70273 = ((num(x12_70267) - num(x02_70265)) / d_70271);
return listed({listed({add(x02_70265, Value((a2_70272 * num(w0_70269)))), add(y02_70266, Value((b_70273 * num(w0_70269))))}), listed({add(x12_70267, Value((a2_70272 * num(w1_70270)))), add(y12_70268, Value((b_70273 * num(w1_70270))))}), listed({Value((num(x12_70267) - (a2_70272 * num(w1_70270)))), Value((num(y12_70268) - (b_70273 * num(w1_70270))))}), listed({Value((num(x02_70265) - (a2_70272 * num(w0_70269)))), Value((num(y02_70266) - (b_70273 * num(w0_70269))))})});
}
// function 72369
Value w11324(const Call& c) { (void)c;     const Value t153282 = listOf(c[0]); Value a2_70353 = element(t153282, 0.0); Value b_70354 = element(t153282, 1.0); 
return listed({a2_70353, Value((num(b_70354) - 0.008))});
}
// people 72723
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70557 = c[0]; Value a2_70558 = c[1]; Value b_70559 = c[2]; Value y_70560 = c[3]; 
double n3_70561 = Jmax(3.0, Jround(((num(b_70559) - num(a2_70558)) / 0.42)));
{ double i_70562 = 0.0;
for (; (i_70562 < n3_70561); (i_70562 = (i_70562 + 1.0))) {
{
Value x_70563 = ({ Value t153555 = add(a2_70558, Value(0.2)); add(t153555, Value((({ double t153554 = ((num(b_70559) - num(a2_70558)) - 0.4); (t153554 * i_70562); }) / (n3_70561 - 1.0)))); }); Value h4_70564 = ({ Value t153557 = add(y_70560, Value(0.42)); add(t153557, Value((0.09 * num(({ const Value t153556[] = {Value(i_70562), Value(77.0)}; call(G.hash_228, undefined, t153556, uint32_t(2)); }))))); });
(void)({ const Value t153558 = c2_70557; ({ const Value t153559[] = {Value((num(x_70563) - 0.17)), y_70560}; invoke(t153558, NM(181), SITE(103440), t153559, uint32_t(2)); }); });
(void)({ const Value t153560 = c2_70557; ({ const Value t153561[] = {Value((num(x_70563) - 0.16)), Value((num(h4_70564) - 0.06))}; invoke(t153560, NM(180), SITE(103441), t153561, uint32_t(2)); }); });
(void)({ const Value t153562 = c2_70557; ({ const Value t153563[] = {Value((num(x_70563) - 0.14)), h4_70564, x_70563, h4_70564}; invoke(t153562, NM(227), SITE(103442), t153563, uint32_t(4)); }); });
(void)({ const Value t153564 = c2_70557; ({ const Value t153565[] = {add(x_70563, Value(0.15)), h4_70564, add(x_70563, Value(0.17)), Value((num(h4_70564) - 0.06))}; invoke(t153564, NM(227), SITE(103443), t153565, uint32_t(4)); }); });
(void)({ const Value t153566 = c2_70557; ({ const Value t153567[] = {add(x_70563, Value(0.18)), y_70560}; invoke(t153566, NM(180), SITE(103444), t153567, uint32_t(2)); }); });
(void)({ const Value t153568 = c2_70557; invoke(t153568, NM(179), SITE(103445), nullptr, uint32_t(0)); });
(void)({ const Value t153569 = c2_70557; ({ const Value t153570[] = {add(x_70563, Value(0.11)), add(h4_70564, Value(0.14))}; invoke(t153569, NM(181), SITE(103446), t153570, uint32_t(2)); }); });
(void)({ const Value t153571 = c2_70557; ({ const Value t153572[] = {x_70563, add(h4_70564, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU38_2339)}; invoke(t153571, NM(190), SITE(103447), t153572, uint32_t(5)); }); });
}
} }
return Value(true);
}
// function 76410
Value w11770(const Call& c) { (void)c;   const Value G17_72328 = c.fn->held_()[0];  Value g_72333 = c[0]; 
return Value(!equal(g_72333, get(G17_72328, NM(224), SITE(106412))));
}
// teakhall 79223
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value K_73818 = c[0]; Value i_73819 = c[1]; Value T5_73820 = c[2]; 
Value P15_73821 = ({ const Value t162733[] = {K_73818, T5_73820}; call(G.P0_2504, undefined, t162733, uint32_t(2)); }); const Value t162734 = T5_73820; needObject(t162734); Value r_73822 = get(t162734, NM(152), SITE(109260)); Value wood4_73823 = ({ const Value t162735 = T5_73820; ({ const Value t162736[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t162735, NM(255), SITE(109261), t162736, uint32_t(1)); }); }); Value dark5_73824 = ({ const Value t162737 = T5_73820; ({ const Value t162738[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t162737, NM(255), SITE(109262), t162738, uint32_t(1)); }); }); Value roof5_73825 = ({ const Value t162739 = T5_73820; ({ const Value t162740[] = {({ Value t162742 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t162742, double(i32((num(({ const Value t162741[] = {Value(1.0)}; call(r_73822, undefined, t162741, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t162739, NM(255), SITE(109263), t162740, uint32_t(1)); }); }); Value gold2_73826 = ({ const Value t162743 = T5_73820; ({ const Value t162744[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t162743, NM(255), SITE(109264), t162744, uint32_t(1)); }); });
(void)({ const Value t162745 = P15_73821; ({ const Value t162746[] = {({ const Value t162747 = global(NM(169), SITE(109265)); ({ const Value t162748[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w11945, "", 2, {}, 2))}; invoke(t162747, NM(125), SITE(109266), t162748, uint32_t(2)); }); }), dark5_73824, Value(Jmax(1.2, (0.4 * num(get(T5_73820, NM(250), SITE(109267))))))}; invoke(t162745, NM(261), SITE(109268), t162746, uint32_t(3)); }); });
(void)({ const Value t162749 = P15_73821; ({ const Value t162750[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_73823}; invoke(t162749, NM(107), SITE(109269), t162750, uint32_t(5)); }); });
(void)({ const Value t162751 = P15_73821; ({ const Value t162752[] = {({ Arr* t162753 = array(2); t162753->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t162753, ({ const Value t162754 = global(NM(169), SITE(109270)); ({ const Value t162755[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w11946, "", 2, {}, 2))}; invoke(t162754, NM(125), SITE(109271), t162755, uint32_t(2)); }); })); Value{t162753}; }), wood4_73823, Value(1.0)}; invoke(t162751, NM(261), SITE(109272), t162752, uint32_t(3)); }); });
(void)({ const Value t162756 = P15_73821; ({ const Value t162757[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_73823}; invoke(t162756, NM(107), SITE(109273), t162757, uint32_t(5)); }); });
{ double e_73834 = 0.0;
for (; (e_73834 < 7.0); (e_73834 = (e_73834 + 1.0))) {
{
(void)({ const Value t162759 = P15_73821; ({ const Value t162760[] = {Value(((-14.4) + (e_73834 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_73834 == 3.0) ? ({ const Value t162761[] = {K_73818, Value(0.1), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t162761, uint32_t(3)); }) : dark5_73824)}; invoke(t162759, NM(107), SITE(109274), t162760, uint32_t(5)); }); });
(void)({ const Value t162762 = P15_73821; ({ const Value t162763[] = {listed({listed({Value(((-14.8) + (e_73834 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_73834 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_73834 * 4.4))), Value(5.9)})}), gold2_73826, Value(false)}; invoke(t162762, NM(260), SITE(109275), t162763, uint32_t(3)); }); });
}
} }

(void)f11947(0.0, 19.0, 6.8, 2.6, P15_73821, roof5_73825, gold2_73826, T5_73820);
(void)({ const Value t162764 = P15_73821; ({ const Value t162765[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_73823}; invoke(t162764, NM(107), SITE(109276), t162765, uint32_t(5)); }); });
(void)f11947(0.0, 12.0, 10.6, 2.2, P15_73821, roof5_73825, gold2_73826, T5_73820);
double y_73828 = 12.8; double w_73829 = 5.0;
{ double e_73842 = 0.0;
for (; (e_73842 < 4.0); (e_73842 = (e_73842 + 1.0))) {
{
(void)({ const Value t162767 = P15_73821; ({ const Value t162768[] = {Value(((-w_73829) * 0.7)), Value(y_73828), Value((w_73829 * 1.4)), Value(1.0), wood4_73823}; invoke(t162767, NM(107), SITE(109277), t162768, uint32_t(5)); }); });
(void)({ double t162769 = w_73829; f11947(0.0, t162769, (y_73828 + 0.9), 1.6, P15_73821, roof5_73825, gold2_73826, T5_73820); });
(void)(y_73828 = (y_73828 + 2.4));
(void)(w_73829 = (w_73829 * 0.74));
}
} }
(void)({ const Value t162770 = P15_73821; ({ const Value t162771[] = {listed({listed({listed({Value(0.0), Value(y_73828)}), listed({Value(0.0), Value((y_73828 + 3.0))})})}), gold2_73826, Value(Jmax(1.2, (0.24 * num(get(T5_73820, NM(250), SITE(109278))))))}; invoke(t162770, NM(261), SITE(109279), t162771, uint32_t(3)); }); });
(void)({ const Value t162772 = P15_73821; ({ const Value t162773[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t162774 = T5_73820; ({ const Value t162775[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t162774, NM(255), SITE(109280), t162775, uint32_t(1)); }); })}; invoke(t162772, NM(260), SITE(109281), t162773, uint32_t(2)); }); });
(void)({ const Value t162776 = P15_73821; ({ const Value t162777[] = {({ const Value t162778 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t162779[] = {Value(function(w11949, "", 1, {}, 2))}; invoke(t162778, NM(16), SITE(109282), t162779, uint32_t(1)); }); }), ({ const Value t162780[] = {K_73818, Value(0.2)}; call(G.shade5_2505, undefined, t162780, uint32_t(2)); }), Value(0.8)}; invoke(t162776, NM(261), SITE(109283), t162777, uint32_t(3)); }); });
(void)({ const Value t162781 = P15_73821; ({ const Value t162782[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_73823, Value(1.2)}; invoke(t162781, NM(261), SITE(109284), t162782, uint32_t(3)); }); });
if (less(get(T5_73820, NM(250), SITE(109285)), Value(3.0), 1)) {
{ double e_73844 = 0.0;
for (; (e_73844 < 2.0); (e_73844 = (e_73844 + 1.0))) {
(void)({ const Value t162784 = K_73818; ({ const Value t162785[] = {Value(({ double t162786 = (num(get(i_73819, NM(77), SITE(109286))) - 24.0); (t162786 - (e_73844 * 1.4)); })), Value((num(get(i_73819, NM(133), SITE(109287))) - 1.0)), made(SHAPE(1837), {TX(8171), TX(8171), TX(8133), Value((truthy(e_73844) ? 1.0 : (-1.0))), Value((truthy(e_73844) ? 0.7 : 1.0))})}; invoke(t162784, NM(151), SITE(109288), t162785, uint32_t(3)); }); });
} }
}
if (less(get(get(K_73818, NM(186), SITE(109289)), NM(218), SITE(109290)), Value(0.01), 1)) {
(void)({ const Value t162787[] = {K_73818, P15_73821, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2470, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t162787, uint32_t(6)); });
}
return undefined;
}
// horsemen 79490
Value w11970(const Call& c) { Globals& G = *now_; (void)c;     Value K_74022 = c[0]; Value q2_74023 = c[1]; Value T5_74024 = c[2]; 
double n3_74025 = (1.0 + double(i32((num(({ const Value t163328 = T5_74024; ({ const Value t163329[] = {Value(1.0)}; invoke(t163328, NM(152), SITE(109608), t163329, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_74026 = (less(({ const Value t163330 = T5_74024; ({ const Value t163331[] = {Value(2.0)}; invoke(t163330, NM(152), SITE(109609), t163331, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_74027 = less(({ const Value t163332 = T5_74024; ({ const Value t163333[] = {Value(3.0)}; invoke(t163332, NM(152), SITE(109610), t163333, uint32_t(1)); }); }), Value(0.45), 0); double u_74028 = (run9_74027 ? (Jmod((Jmod(({ double t163336 = (num(get(K_74022, NM(148), SITE(109611))) * 2.0); (t163336 + (num(({ const Value t163334 = T5_74024; ({ const Value t163335[] = {Value(4.0)}; invoke(t163334, NM(152), SITE(109612), t163335, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_74029 = 0.0;
for (; (j_74029 < n3_74025); (j_74029 = (j_74029 + 1.0))) {
{
Value X_74030 = ({ Value t163338 = get(q2_74023, NM(77), SITE(109613)); add(t163338, Value((dir_74026 * (u_74028 - (j_74029 * 3.4))))); }); const Value t163340 = listOf(({ const Value t163339[] = {K_74022, X_74030, get(q2_74023, NM(133), SITE(109614))}; call(G.foot4_2475, undefined, t163339, uint32_t(3)); })); Value x_74031 = element(t163340, 0.0); Value y_74032 = element(t163340, 1.0); Value m3_74033 = element(t163340, 2.0); Value P15_74034 = ({ const Value t163341[] = {K_74022, x_74031, y_74032, m3_74033, get(T5_74024, NM(254), SITE(109615)), Value(dir_74026)}; call(G.pen5_2429, undefined, t163341, uint32_t(6)); }); Value f3_74035 = get(T5_74024, NM(176), SITE(109616)); Value a2_74036 = get(get(K_74022, NM(154), SITE(109617)), NM(45), SITE(109618));
if (run9_74027) {
(void)({ Value t163344 = get(K_74022, NM(154), SITE(109619)); ({ const double t163343 = (num(a2_74036) * num(({ const Value t163342[] = {Value(std::fabs(u_74028)), Value(36.0), Value(31.0)}; call(G.ease_227, undefined, t163342, uint32_t(3)); }))); set(t163344, NM(45), Value(t163343), SITE(109620)); t163343; }); });
}
(void)({ const Value t163345 = K_74022; ({ const Value t163346[] = {TX(1033), X_74030, get(q2_74023, NM(133), SITE(109621)), made(SHAPE(1838), {Value(dir_74026), (run9_74027 ? Value(((u_74028 * 1.5) + j_74029)) : ({ 0.0; undefined; })), Value((run9_74027 ? 0.0 : (truthy(j_74029) ? 0.8 : 0.1))), ({ Value t163348 = listed({TX(8172), TX(6688), TX(8173), TX(8174)}); element(t163348, Jmod(double(i32(num(({ Value t163347 = get(q2_74023, NM(135), SITE(109622)); add(t163347, Value(j_74029)); }))) & i32(255.0)), 4.0)); }), ({ Value t163349 = get(K_74022, NM(148), SITE(109623)); add(t163349, Value(j_74029)); }), Value(0.84)})}; invoke(t163345, NM(973), SITE(109624), t163346, uint32_t(4)); }); });
double b_74037 = (run9_74027 ? (0.03 * std::sin((u_74028 * 3.0))) : 0.0);
(void)({ const Value t163350 = P15_74034; ({ const Value t163351[] = {listed({listed({Value((-0.34)), Value((1.3 + b_74037))}), listed({Value(0.0), Value((1.18 + b_74037)), Value(0.34), Value((1.3 + b_74037))}), listed({Value(0.3), Value((0.82 + b_74037))}), listed({Value((-0.3)), Value((0.82 + b_74037))})}), ({ const Value t163352[] = {({ Value t163353 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t163353, Jmod(j_74029, 3.0)); })}; call(f3_74035, undefined, t163352, uint32_t(1)); })}; invoke(t163350, NM(501), SITE(109625), t163351, uint32_t(2)); }); });
if ((run9_74027 || !truthy(j_74029))) {
{
(void)({ const Value t163354 = P15_74034; ({ const Value t163355[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_74037))}), listed({Value(0.26), Value((1.08 + b_74037))}), listed({Value(0.16), Value((0.7 + b_74037))})})}), ({ const Value t163356[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_74035, undefined, t163356, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_74033))))}; invoke(t163354, NM(261), SITE(109626), t163355, uint32_t(3)); }); });
(void)({ const Value t163357 = P15_74034; ({ const Value t163358[] = {listed({listed({Value((-0.2)), Value((1.3 + b_74037))}), listed({Value((-0.2)), Value((1.92 + b_74037))}), listed({Value(0.12), Value((1.94 + b_74037))}), listed({Value(0.18), Value((1.3 + b_74037))})}), ({ const Value t163359[] = {({ Value t163361 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t163361, Jmod(double(i32(num(({ Value t163360 = get(q2_74023, NM(135), SITE(109627)); add(t163360, Value(j_74029)); }))) & i32(255.0)), 3.0)); })}; call(f3_74035, undefined, t163359, uint32_t(1)); })}; invoke(t163357, NM(260), SITE(109628), t163358, uint32_t(2)); }); });
(void)({ const Value t163362 = P15_74034; ({ const Value t163363[] = {Value(0.0), Value((2.1 + b_74037)), Value(0.13), ({ const Value t163364[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74035, undefined, t163364, uint32_t(1)); })}; invoke(t163362, NM(246), SITE(109629), t163363, uint32_t(4)); }); });
(void)({ const Value t163365 = P15_74034; ({ const Value t163366[] = {listed({listed({Value((-0.15)), Value((2.08 + b_74037))}), listed({Value((-0.13)), Value((2.28 + b_74037))}), listed({Value(0.13), Value((2.28 + b_74037))}), listed({Value(0.15), Value((2.1 + b_74037))})}), ({ const Value t163367[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_74035, undefined, t163367, uint32_t(1)); })}; invoke(t163365, NM(260), SITE(109630), t163366, uint32_t(2)); }); });
(void)({ const Value t163368 = P15_74034; ({ const Value t163369[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_74037))}), listed({Value(0.5), Value((1.5 + b_74037))})})}), ({ const Value t163370[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_74035, undefined, t163370, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_74033))))}; invoke(t163368, NM(261), SITE(109631), t163369, uint32_t(3)); }); });
}
}
(void)({ const Value t163371 = a2_74036; set(get(K_74022, NM(154), SITE(109632)), NM(45), t163371, SITE(109633)); t163371; });
}
} }
return undefined;
}
// function 79888
Value w12008(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_74302 = c.fn->held_()[0]; const Value high4_74301 = c.fn->held_()[1];  Value X_74303 = c[0]; Value z_74304 = c[1]; Value base10_74305 = c[2]; Value k_74306 = c[3]; Value sd_74307 = c[4]; 
Value shore6_74308 = ({ const Value t164048[] = {sd_74307, X_74303}; call(G.SHORE_2434, undefined, t164048, uint32_t(2)); }); Value n3_74309 = ({ const Value t164049[] = {sd_74307, k_74306, X_74303, z_74304}; call(G.roll_2549, undefined, t164049, uint32_t(4)); });
if (less(z_74304, shore6_74308, 0)) {
return ({ Value t164054 = ({ const Value t164050[] = {Value((num(base10_74305) - 0.6)), ({ const Value t164051[] = {Value(Jmax(2.2, (num(base10_74305) - 3.4))), Value(0.9), ({ const Value t164052[] = {z_74304, Value(58.0), shore6_74308}; call(G.ease_227, undefined, t164052, uint32_t(3)); })}; call(G.mix3_225, undefined, t164051, uint32_t(3)); }), ({ const Value t164053[] = {z_74304, Value(40.0), Value(57.0)}; call(G.ease_227, undefined, t164053, uint32_t(3)); })}; call(G.mix3_225, undefined, t164050, uint32_t(3)); }); add(t164054, Value((0.2 * num(n3_74309)))); });
}
double c2_74310 = (less(z_74304, far7_74302, 1) ? (num(({ const Value t164055[] = {sd_74307, add(k_74306, Value(200.0)), Value((num(X_74303) / ((num(z_74304) * 0.4) + 900.0)))}; call(G.noise_229, undefined, t164055, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_74310 > 0.0) ? ({ double t164058 = ((1.0 - std::exp(((-c2_74310) * 3.0))) * num(add(high4_74301, Value(((num(z_74304) * num(high4_74301)) * 0.0003))))); (t164058 * ({ double t164057 = (0.55 + (0.5 * num(({ const Value t164056[] = {sd_74307, add(k_74306, Value(60.0)), Value((num(X_74303) / ((num(z_74304) * 0.1) + 300.0)))}; call(G.ridge4_2550, undefined, t164056, uint32_t(3)); })))); (t164057 + (0.3 * num(n3_74309))); })); }) : (-8.0)));
}
// berg 79915
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value X_74346 = c[0]; Value z_74347 = c[1]; Value base10_74348 = c[2]; Value k_74349 = c[3]; Value sd_74350 = c[4]; 
Value n3_74351 = ({ const Value t164105[] = {sd_74350, k_74349, X_74346, z_74347}; call(G.roll_2549, undefined, t164105, uint32_t(4)); }); double off3_74352 = Jmax(0.0, (num(z_74347) - 45.0)); Value a2_74353 = ({ const Value t164106[] = {sd_74350, k_74349, Value((num(X_74346) / ((num(z_74347) * 0.3) + 420.0)))}; call(G.ridge4_2550, undefined, t164106, uint32_t(3)); }); Value low9_74354 = ({ Value t164108 = add(base10_74348, Value(((num(({ const Value t164107[] = {Value(off3_74352), Value(10.0), Value(260.0)}; call(G.ease_227, undefined, t164107, uint32_t(3)); })) * 9.0) * num(n3_74351)))); add(t164108, Value(((Jmin(off3_74352, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_74353)))), n3_74351))))); });
if (less(z_74347, Value(2600.0), 0)) {
return low9_74354;
}
Value cut3_74355 = ({ const Value t164109[] = {sd_74350, add(k_74349, Value(300.0)), Value((num(X_74346) / ((num(z_74347) * 0.07) + 260.0)))}; call(G.noise_229, undefined, t164109, uint32_t(3)); }); double top3_74356 = (less(z_74347, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_74354, ({ const Value t164110[] = {Value((150.0 * num(a2_74353))), Value((top3_74356 * ({ double t164115 = ({ double t164113 = (0.8 + (0.16 * num(({ const Value t164111[] = {cut3_74355, Value((-0.2)), Value(0.1)}; call(G.ease_227, undefined, t164111, uint32_t(3)); })))); (t164113 + (0.12 * num(({ const Value t164112[] = {cut3_74355, Value(0.24), Value(0.38)}; call(G.ease_227, undefined, t164112, uint32_t(3)); })))); }); (t164115 - (0.3 * num(({ const Value t164114[] = {Value((-num(cut3_74355))), Value(0.28), Value(0.5)}; call(G.ease_227, undefined, t164114, uint32_t(3)); })))); }))), ({ const Value t164116[] = {Value(std::log(num(z_74347))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_227, undefined, t164116, uint32_t(3)); })}; call(G.mix3_225, undefined, t164110, uint32_t(3)); }));
}
// bandas 80887
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K_74776 = c[0]; Value i_74777 = c[1]; Value T5_74778 = c[2]; 
const Value t165459 = T5_74778; needObject(t165459); Value r_74779 = get(t165459, NM(152), SITE(110864)); Value P15_74780 = ({ const Value t165460[] = {K_74776, T5_74778}; call(G.P02_2542, undefined, t165460, uint32_t(2)); }); Value th2_74781 = ({ const Value t165461 = T5_74778; ({ const Value t165462[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t165461, NM(255), SITE(110865), t165462, uint32_t(1)); }); });
for (Walk t165463(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t165463.next();) { Value a2_74782 = t165463.now();
(void)({ Value t165465 = add(get(i_74777, NM(77), SITE(110866)), a2_74782); Value t165466 = add(get(i_74777, NM(133), SITE(110867)), Value(2.0)); double t165467 = (9.0 + (4.0 * num(({ const Value t165464[] = {add(a2_74782, Value(40.0))}; call(r_74779, undefined, t165464, uint32_t(1)); })))); double t165468 = double(i32(num(a2_74782)) & i32(7.0)); f2711(K_74776, TX(2090), t165465, t165466, Value(t165467), Value(t165468), get(T5_74778, NM(255), SITE(110868)), undefined, undefined); });
}
{ double e_74783 = 0.0;
for (; (e_74783 < 4.0); (e_74783 = (e_74783 + 1.0))) {
{
double a2_74784 = ((-22.0) + (e_74783 * 13.6));
(void)({ const Value t165470 = P15_74780; ({ const Value t165471[] = {Value(a2_74784), Value(0.0), Value(6.0), Value(2.3), ({ const Value t165472 = T5_74778; ({ const Value t165473[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t165472, NM(255), SITE(110869), t165473, uint32_t(1)); }); })}; invoke(t165470, NM(107), SITE(110870), t165471, uint32_t(5)); }); });
(void)({ const Value t165474 = P15_74780; ({ const Value t165475[] = {Value((a2_74784 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t165476 = T5_74778; ({ const Value t165477[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t165476, NM(255), SITE(110871), t165477, uint32_t(1)); }); })}; invoke(t165474, NM(107), SITE(110872), t165475, uint32_t(5)); }); });
(void)({ const Value t165478 = P15_74780; ({ const Value t165479[] = {Value((a2_74784 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t165480[] = {K_74776, ({ const Value t165481[] = {Value((e_74783 + 10.0))}; call(r_74779, undefined, t165481, uint32_t(1)); }), G.OIL_2541}; call(G.pane3_2428, undefined, t165480, uint32_t(3)); })}; invoke(t165478, NM(107), SITE(110873), t165479, uint32_t(5)); }); });
(void)({ const Value t165482 = P15_74780; ({ const Value t165483[] = {listed({listed({Value((a2_74784 - 1.4)), Value(1.9)}), listed({Value((a2_74784 + 0.4)), Value(4.4)}), listed({Value((a2_74784 + 3.0)), Value(5.4)}), listed({Value((a2_74784 + 5.6)), Value(4.4)}), listed({Value((a2_74784 + 7.4)), Value(1.9)}), listed({Value((a2_74784 + 5.0)), Value(2.2)}), listed({Value((a2_74784 + 3.0)), Value(1.9)}), listed({Value((a2_74784 + 1.0)), Value(2.2)})}), th2_74781}; invoke(t165482, NM(260), SITE(110874), t165483, uint32_t(2)); }); });
}
} }
if (less(get(get(K_74776, NM(186), SITE(110875)), NM(218), SITE(110876)), Value(0.01), 1)) {
(void)({ const Value t165484[] = {K_74776, P15_74780, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2541, Value(1.0), Value(2.8)}; call(G.lampRow_2484, undefined, t165484, uint32_t(6)); });
}
return undefined;
}
// woolstore 81008
Value w12085(const Call& c) { Globals& G = *now_; (void)c;     Value K_74860 = c[0]; Value i_74861 = c[1]; Value T5_74862 = c[2]; 
Value P15_74863 = ({ const Value t165756[] = {K_74860, T5_74862, ({ const Value t165757[] = {T5_74862}; call(G.flip_2545, undefined, t165757, uint32_t(1)); })}; call(G.P02_2542, undefined, t165756, uint32_t(3)); }); const Value t165758 = T5_74862; needObject(t165758); Value r_74864 = get(t165758, NM(152), SITE(111028));
(void)({ const Value t165759 = P15_74863; ({ const Value t165760[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t165761 = T5_74862; ({ const Value t165762[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t165761, NM(255), SITE(111029), t165762, uint32_t(1)); }); })}; invoke(t165759, NM(107), SITE(111030), t165760, uint32_t(5)); }); });
(void)({ const Value t165763 = P15_74863; ({ const Value t165764[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t165765 = T5_74862; ({ const Value t165766[] = {({ Value t165768 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t165768, double(i32((num(({ const Value t165767[] = {Value(1.0)}; call(r_74864, undefined, t165767, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t165765, NM(255), SITE(111031), t165766, uint32_t(1)); }); })}; invoke(t165763, NM(260), SITE(111032), t165764, uint32_t(2)); }); });
(void)({ const Value t165769 = P15_74863; ({ const Value t165770[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t165771[] = {K_74860, Value(0.5)}; call(G.shade6_2544, undefined, t165771, uint32_t(2)); })}; invoke(t165769, NM(107), SITE(111033), t165770, uint32_t(5)); }); });
(void)({ const Value t165772 = P15_74863; ({ const Value t165773[] = {TX(8190), Value(0.0), Value(4.4), Value(1.1), ({ const Value t165774 = K_74860; ({ const Value t165775[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t165774, NM(248), SITE(111034), t165775, uint32_t(2)); }); })}; invoke(t165772, NM(37), SITE(111035), t165773, uint32_t(5)); }); });
(void)({ const Value t165776 = P15_74863; ({ const Value t165777[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t165778[] = {K_74860, Value(0.3)}; call(G.pane3_2428, undefined, t165778, uint32_t(2)); })}; invoke(t165776, NM(107), SITE(111036), t165777, uint32_t(5)); }); });
(void)({ const Value t165779 = P15_74863; ({ const Value t165780[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t165781[] = {K_74860, Value(0.6)}; call(G.pane3_2428, undefined, t165781, uint32_t(2)); })}; invoke(t165779, NM(107), SITE(111037), t165780, uint32_t(5)); }); });
{ double e_74865 = 0.0;
for (; (e_74865 < 7.0); (e_74865 = (e_74865 + 1.0))) {
(void)({ const Value t165783 = P15_74863; ({ const Value t165784[] = {listed({listed({Value(((-15.0) + (Jmod(e_74865, 4.0) * 1.4))), Value((double(i32(e_74865) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_74865, 4.0) * 1.4))), Value((1.0 + double(i32(e_74865) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_74865, 4.0) * 1.4))), Value((1.0 + double(i32(e_74865) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_74865, 4.0) * 1.4))), Value((1.0 + double(i32(e_74865) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_74865, 4.0) * 1.4))), Value((double(i32(e_74865) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t165785 = T5_74862; ({ const Value t165786[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t165785, NM(255), SITE(111038), t165786, uint32_t(1)); }); })}; invoke(t165783, NM(501), SITE(111039), t165784, uint32_t(2)); }); });
} }
(void)({ const Value t165787 = P15_74863; ({ const Value t165788[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t165789 = T5_74862; ({ const Value t165790[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t165789, NM(255), SITE(111040), t165790, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_74862, NM(250), SITE(111041))))))}; invoke(t165787, NM(261), SITE(111042), t165788, uint32_t(3)); }); });
(void)({ const Value t165791[] = {K_74860, ({ const Value t165792[] = {K_74860, get(i_74861, NM(131), SITE(111043))}; call(G.day10_2335, undefined, t165792, uint32_t(2)); }), Value(function(w12086, "", 0, {K_74860, i_74861, P15_74863}, 2))}; call(G.show_2337, undefined, t165791, uint32_t(3)); });
return undefined;
}
// dry 82341
Value w12178(const Call& c) { Globals& G = *now_; (void)c;     Value d_75242 = c[0]; 
return Value(((0.2 * num(({ const Value t166485[] = {d_75242}; call(G.rainNorth_2597, undefined, t166485, uint32_t(1)); }))) - 0.4));
}
// function 83050
Value w12251(const Call& c) { (void)c;     Value __75479 = c[0]; Value e_75480 = c[1]; 
return listed({Value(((-16.0) + (num(e_75480) * 4.0))), Value(2.4)});
}
// liveoak 84160
Value w12339(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167644[] = {Value(5.0), ({ const Value t167645[] = {G.liveoak_2684}; call(G.mid3_2458, undefined, t167645, uint32_t(1)); })}; call(G.set7_2437, undefined, t167644, uint32_t(2)); });
}
// bannerplane 84724
Value w12368(const Call& c) { Globals& G = *now_; (void)c;     Value K_75944 = c[0]; Value i_75945 = c[1]; Value T5_75946 = c[2]; 
const Value t168103 = K_75944; needObject(t168103); Value c2_75947 = get(t168103, NM(154), SITE(112366)); Value css12_75948 = get(t168103, NM(248), SITE(112367)); Value L3_75949 = get(t168103, NM(186), SITE(112368)); Value time_75950 = get(t168103, NM(148), SITE(112369)); const Value t168107 = listOf(({ const Value t168104[] = {add(time_75950, Value((num(({ const Value t168105 = T5_75946; ({ const Value t168106[] = {Value(2.0)}; invoke(t168105, NM(152), SITE(112370), t168106, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2227, undefined, t168104, uint32_t(4)); })); Value u_75951 = element(t168107, 0.0); Value off3_75952 = element(t168107, 1.0); Value h4_75953 = element(t168107, 2.0); double fade__75954 = ({ double t168110 = (1.0 - num(({ const Value t168108[] = {get(L3_75949, NM(218), SITE(112371)), Value(0.25), Value(0.7)}; call(G.ease_227, undefined, t168108, uint32_t(3)); }))); (t168110 * (1.0 - num(({ const Value t168109[] = {get(get(K_75944, NM(145), SITE(112372)), NM(128), SITE(112373)), Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t168109, uint32_t(3)); })))); });
if ((fade__75954 < 0.02)) {
return undefined;
}
double dir_75955 = (less(h4_75953, Value(0.0), 0) ? (-1.0) : 1.0); Value z_75956 = add(get(i_75945, NM(133), SITE(112374)), off3_75952); double m3_75957 = ({ Value t168111 = get(K_75944, NM(196), SITE(112375)); (num(t168111) / num(add(z_75956, get(K_75944, NM(300), SITE(112376))))); }); Value x_75958 = ({ const Value t168112 = K_75944; ({ const Value t168113[] = {add(get(i_75945, NM(77), SITE(112377)), u_75951), z_75956}; invoke(t168112, NM(311), SITE(112378), t168113, uint32_t(2)); }); }); double y_75959 = ({ double t168119 = ({ Value t168118 = ({ const Value t168114 = K_75944; ({ const Value t168115[] = {add(({ const Value t168116 = get(K_75944, NM(144), SITE(112379)); ({ const Value t168117[] = {get(i_75945, NM(77), SITE(112380))}; invoke(t168116, NM(40), SITE(112381), t168117, uint32_t(1)); }); }), Value(13.0)), z_75956}; invoke(t168114, NM(312), SITE(112382), t168115, uint32_t(2)); }); }); (num(t168118) - Jmin(30.0, ((0.035 * num(get(i_75945, NM(133), SITE(112383)))) * m3_75957))); }); (t168119 + (1.2 * std::sin((num(time_75950) * 0.8)))); }); Value P15_75960 = ({ const Value t168120[] = {K_75944, Value(0.0), Value(0.0), Value((m3_75957 * 1.7)), get(T5_75946, NM(48), SITE(112384)), Value(dir_75955)}; call(G.pen5_2429, undefined, t168120, uint32_t(6)); }); Value t_75961 = ({ Value t168121 = listed({TX(8341), TX(8342), TX(8343), TX(8344), TX(8345)}); element(t168121, Jmod(num(get(i_75945, NM(131), SITE(112385))), 5.0)); });
if ((less(x_75958, Value((num(get(get(K_75944, NM(107), SITE(112386)), NM(7), SITE(112387))) - (60.0 * m3_75957))), 0) || less(x_75958, add(get(K_75944, NM(315), SITE(112388)), Value((60.0 * m3_75957))), 1))) {
return undefined;
}
(void)({ const Value t168122 = c2_75947; invoke(t168122, NM(31), SITE(112389), nullptr, uint32_t(0)); });
(void)({ const Value t168123 = c2_75947; ({ const Value t168124[] = {x_75958, Value(y_75959)}; invoke(t168123, NM(195), SITE(112390), t168124, uint32_t(2)); }); });
(void)({ const Value t168125 = c2_75947; ({ const Value t168126[] = {Value(Jmax(0.12, std::fabs(num(h4_75953)))), Value(1.0)}; invoke(t168125, NM(170), SITE(112391), t168126, uint32_t(2)); }); });
(void)({ const double t168127 = fade__75954; set(c2_75947, NM(45), Value(t168127), SITE(112392)); t168127; });
(void)({ const double t168128 = 0.9; set(c2_75947, NM(177), Value(t168128), SITE(112393)); t168128; });
(void)({ const Value t168129 = P15_75960; ({ const Value t168130[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t168131 = T5_75946; ({ const Value t168132[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t168131, NM(255), SITE(112394), t168132, uint32_t(1)); }); })}; invoke(t168129, NM(501), SITE(112395), t168130, uint32_t(2)); }); });
(void)({ const Value t168133 = P15_75960; ({ const Value t168134[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t168135 = T5_75946; ({ const Value t168136[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t168135, NM(255), SITE(112396), t168136, uint32_t(1)); }); })}; invoke(t168133, NM(260), SITE(112397), t168134, uint32_t(2)); }); });
(void)({ const Value t168137 = P15_75960; ({ const Value t168138[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t168139[] = {get(K_75944, NM(48), SITE(112398)), Value(0.7)}; call(css12_75948, undefined, t168139, uint32_t(2)); })}; invoke(t168137, NM(261), SITE(112399), t168138, uint32_t(2)); }); });
double w_75962 = (num(lengthOf(t_75961, SITE(112400))) * 1.25); double a2_75963 = ((-8.0) - w_75962);
(void)({ const Value t168140 = P15_75960; ({ const Value t168141[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t168142[] = {get(K_75944, NM(48), SITE(112401)), Value(0.5)}; call(css12_75948, undefined, t168142, uint32_t(2)); }), Value(0.7)}; invoke(t168140, NM(261), SITE(112402), t168141, uint32_t(3)); }); });
Value top3_75965 = Value(array()); Value bot_75966 = Value(array());
{ double e_75969 = 0.0;
for (; (e_75969 <= 12.0); (e_75969 = (e_75969 + 1.0))) {
{
double q2_75970 = (a2_75963 + ((w_75962 * e_75969) / 12.0));
(void)({ const Value t168144 = top3_75965; ({ const Value t168145[] = {listed({Value(q2_75970), Value((1.1 + f12369(q2_75970, time_75950)))})}; invoke(t168144, NM(2), SITE(112403), t168145, uint32_t(1)); }); });
(void)({ const Value t168146 = bot_75966; ({ const Value t168147[] = {listed({Value(q2_75970), Value(((-1.1) + f12369(q2_75970, time_75950)))})}; invoke(t168146, NM(2), SITE(112404), t168147, uint32_t(1)); }); });
}
} }
(void)({ const Value t168148 = P15_75960; ({ const Value t168149[] = {({ Arr* t168150 = array(2); spread(t168150, top3_75965); spread(t168150, ({ const Value t168151 = bot_75966; invoke(t168151, NM(216), SITE(112405), nullptr, uint32_t(0)); })); Value{t168150}; }), ({ const Value t168152[] = {({ const Value t168153 = K_75944; ({ const Value t168154[] = {({ const Value t168155 = L3_75949; ({ const Value t168156[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t168155, NM(282), SITE(112406), t168156, uint32_t(1)); }); }), get(L3_75949, NM(289), SITE(112407)), Value(0.15)}; invoke(t168153, NM(249), SITE(112408), t168154, uint32_t(3)); }); }), Value(0.92)}; call(css12_75948, undefined, t168152, uint32_t(2)); })}; invoke(t168148, NM(260), SITE(112409), t168149, uint32_t(2)); }); });
Value n3_75967 = lengthOf(t_75961, SITE(112410));
{ double e_75971 = 0.0;
for (; less(Value(e_75971), n3_75967, 0); (e_75971 = (e_75971 + 1.0))) {
{
double q2_75972 = ((dir_75955 > 0.0) ? (a2_75963 + (((e_75971 + 0.5) * w_75962) / num(n3_75967))) : ((a2_75963 + w_75962) - (((e_75971 + 0.5) * w_75962) / num(n3_75967))));
(void)({ const Value t168158 = P15_75960; ({ const Value t168159[] = {element(t_75961, e_75971), Value(q2_75972), Value(((-0.62) + f12369(q2_75972, time_75950))), Value(1.55), ({ const Value t168160[] = {({ const Value t168161 = K_75944; ({ const Value t168162[] = {({ const Value t168163 = L3_75949; ({ const Value t168164[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t168163, NM(282), SITE(112411), t168164, uint32_t(1)); }); }), get(L3_75949, NM(289), SITE(112412)), Value(0.15)}; invoke(t168161, NM(249), SITE(112413), t168162, uint32_t(3)); }); })}; call(css12_75948, undefined, t168160, uint32_t(1)); })}; invoke(t168158, NM(37), SITE(112414), t168159, uint32_t(5)); }); });
}
} }
(void)({ const Value t168165 = c2_75947; invoke(t168165, NM(38), SITE(112415), nullptr, uint32_t(0)); });
return undefined;
}
// function 84782
Value w12373(const Call& c) { (void)c;     Value y_76014 = c[0]; 
return listed({listed({Value((-17.0)), y_76014}), listed({Value((-13.0)), add(y_76014, Value(4.0))})});
}
// function 84826
Value w12376(const Call& c) { (void)c;     Value a2_76043 = c[0]; Value b_76044 = c[1]; 
return Value(({ Value t168361 = element(b_76044, 3.0); (num(t168361) - num(element(a2_76043, 3.0))); }));
}
// rail_ 85217
double f12411(double x_76311) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_76311 + 62.0) * 0.115))))) * (1.0 - ((x_76311 + 62.0) / 150.0))));
}
// deerherd 85856
Value w12473(const Call& c) { (void)c;     Value K_76776 = c[0]; Value q2_76777 = c[1]; Value T5_76778 = c[2]; 
{ double j_76779 = 0.0;
for (; (j_76779 < 3.0); (j_76779 = (j_76779 + 1.0))) {
(void)({ const Value t170758 = K_76776; ({ const Value t170759[] = {TX(1877), ({ Value t170760 = get(q2_76777, NM(77), SITE(114014)); add(t170760, Value((j_76779 * 4.0))); }), ({ Value t170761 = get(q2_76777, NM(133), SITE(114015)); add(t170761, Value((j_76779 * 2.0))); }), made(SHAPE(1869), {Value((less(({ const Value t170762 = T5_76778; ({ const Value t170763[] = {Value((4.0 + j_76779))}; invoke(t170762, NM(152), SITE(114016), t170763, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t170764 = (num(get(K_76776, NM(148), SITE(114017))) * 0.3); (t170764 + (j_76779 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8428)})}; invoke(t170758, NM(973), SITE(114018), t170759, uint32_t(4)); }); });
} }
return undefined;
}
// cattle 85893
Value w12480(const Call& c) { (void)c;     Value K_76814 = c[0]; Value q2_76815 = c[1]; Value T5_76816 = c[2]; 
double n3_76817 = (3.0 + double(i32((num(({ const Value t170860 = T5_76816; ({ const Value t170861[] = {Value(1.0)}; invoke(t170860, NM(152), SITE(114088), t170861, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_76818 = 0.0;
for (; (j_76818 < n3_76817); (j_76818 = (j_76818 + 1.0))) {
{
Value X_76819 = ({ Value t170866 = ({ Value t170863 = get(q2_76815, NM(77), SITE(114089)); add(t170863, Value(((j_76818 - (n3_76817 / 2.0)) * 6.0))); }); add(t170866, Value((3.0 * num(({ const Value t170864 = T5_76816; ({ const Value t170865[] = {Value((30.0 + j_76818))}; invoke(t170864, NM(152), SITE(114090), t170865, uint32_t(1)); }); }))))); }); Value z_76820 = ({ Value t170869 = get(q2_76815, NM(133), SITE(114091)); add(t170869, Value((8.0 * num(({ const Value t170867 = T5_76816; ({ const Value t170868[] = {Value((20.0 + j_76818))}; invoke(t170867, NM(152), SITE(114092), t170868, uint32_t(1)); }); }))))); });
(void)({ const Value t170870 = K_76814; ({ const Value t170871[] = {TX(492), X_76819, z_76820, made(SHAPE(1871), {Value((less(({ const Value t170872 = T5_76816; ({ const Value t170873[] = {Value((4.0 + j_76818))}; invoke(t170872, NM(152), SITE(114093), t170873, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t170874 = (num(get(K_76814, NM(148), SITE(114094))) * 0.16); (t170874 + (j_76818 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t170876 = listed({TX(1009), TX(1089), TX(8439), TX(8440)}); element(t170876, double(i32(num(({ Value t170875 = get(q2_76815, NM(135), SITE(114095)); add(t170875, Value(j_76818)); }))) & i32(3.0))); }), ({ Value t170877 = get(K_76814, NM(148), SITE(114096)); add(t170877, Value(j_76818)); })})}; invoke(t170870, NM(973), SITE(114097), t170871, uint32_t(4)); }); });
if (less(({ const Value t170878 = T5_76816; ({ const Value t170879[] = {Value((40.0 + j_76818))}; invoke(t170878, NM(152), SITE(114098), t170879, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t170880 = K_76814; ({ const Value t170881[] = {TX(8134), add(X_76819, Value(1.6)), Value((num(z_76820) - 0.5)), made(SHAPE(1674), {Value(1.0), TX(8437)})}; invoke(t170880, NM(973), SITE(114099), t170881, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 85971
Value w12489(const Call& c) { (void)c;   const double k_76883 = num(c.fn->held_()[0]);  Value p_76887 = c[0]; 
return ({ const Value t171087 = p_76887; ({ const Value t171088[] = {Value(function(w12490, "", 1, {Value(k_76883)}, 2))}; invoke(t171087, NM(16), SITE(114242), t171088, uint32_t(1)); }); });
}
// dark2 86390
Value w12509(const Call& c) { Globals& G = *now_; (void)c;     Value K_76963 = c[0]; Value a2_76964 = c[1]; 
return ({ const Value t171348 = K_76963; ({ const Value t171349[] = {G.BLACK15_2731, a2_76964}; invoke(t171348, NM(248), SITE(114434), t171349, uint32_t(2)); }); });
}
// function 88674
Value w12699(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78219 = c.fn->held_()[0];  Value i_78221 = c[0]; Value X_78222 = c[1]; Value m3_78223 = c[2]; 
double b_78224 = std::floor(({ Value t175084 = add(X_78222, Value(18.0)); (num(t175084) / G.BLOCK_2792); })); Value kind3_78225 = ({ const Value t175085[] = {get(get(K_78219, NM(144), SITE(116420)), NM(131), SITE(116421)), Value(b_78224)}; call(G.kindOf5_2794, undefined, t175085, uint32_t(2)); });
if (((((!truthy(({ const Value t175086[] = {K_78219, add(X_78222, Value(18.0))}; call(G.isCity_2796, undefined, t175086, uint32_t(2)); })) || !truthy(({ const Value t175087[] = {K_78219, add(X_78222, Value(18.0)), Value(130.0)}; call(G.inTown_2795, undefined, t175087, uint32_t(3)); }))) || equal(kind3_78225, TX(8490))) || ({ Value t175088 = f12700(1.0, K_78219, i_78221); less(t175088, Value((equal(kind3_78225, TX(98)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t175089[] = {K_78219, add(X_78222, Value(18.0)), Value(10.0)}; call(G.free_2798, undefined, t175089, uint32_t(3)); })))) {
return undefined;
}
double w_78227 = (17.0 + (10.0 * num(f12700(2.0, K_78219, i_78221))));
(void)({ const double t175090 = 0.9; set(get(K_78219, NM(154), SITE(116422)), NM(177), Value(t175090), SITE(116423)); t175090; });
(void)({ Value t175103 = ({ const Value t175091[] = {K_78219, ({ const Value t175092 = K_78219; ({ const Value t175093[] = {add(X_78222, Value((4.0 * num(f12700(3.0, K_78219, i_78221))))), Value(88.0)}; invoke(t175092, NM(311), SITE(116424), t175093, uint32_t(2)); }); }), add(({ const Value t175094 = K_78219; ({ const Value t175095[] = {({ const Value t175096 = get(K_78219, NM(78), SITE(116425)); ({ const Value t175097[] = {add(X_78222, Value(18.0)), Value(88.0)}; invoke(t175096, NM(53), SITE(116426), t175097, uint32_t(2)); }); }), Value(88.0)}; invoke(t175094, NM(312), SITE(116427), t175095, uint32_t(2)); }); }), Value(1.0)), m3_78223, ({ const Value t175098 = K_78219; ({ const Value t175099[] = {({ const Value t175100 = K_78219; ({ const Value t175101[] = {get(K_78219, NM(48), SITE(116428)), get(get(K_78219, NM(186), SITE(116429)), NM(289), SITE(116430)), Value(0.12)}; invoke(t175100, NM(249), SITE(116431), t175101, uint32_t(3)); }); }), Value(0.6)}; invoke(t175098, NM(248), SITE(116432), t175099, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t175091, uint32_t(5)); }); double t175104 = double(i32(num(i_78221)) & i32(4095.0)); f3091(K_78219, t175103, t175104, w_78227, (8.0 + double(i32(({ double t175102 = Jpow(num(f12700(4.0, K_78219, i_78221)), 1.3); (t175102 * (equal(kind3_78225, TX(98)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// clear2 89747
Value f12781(Value K_78402, Value q2_78403, Value memo2_78400) { 
Value key7_78404 = ({ double t175413 = (num(get(q2_78403, NM(77), SITE(116635))) * 1000.0); add(Value(t175413), get(q2_78403, NM(133), SITE(116636))); });
Value v_78405 = ({ const Value t175414 = memo2_78400; ({ const Value t175415[] = {key7_78404}; invoke(t175414, NM(191), SITE(116637), t175415, uint32_t(1)); }); });
if (({ Value t175416 = v_78405; equal(t175416, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_78400, NM(192), SITE(116638)), Value(400.0), 1)) {
(void)({ const Value t175417 = memo2_78400; invoke(t175417, NM(193), SITE(116639), nullptr, uint32_t(0)); });
}
Value eye4_78406 = add(({ const Value t175418 = get(K_78402, NM(144), SITE(116640)); ({ const Value t175419[] = {get(q2_78403, NM(77), SITE(116641))}; invoke(t175418, NM(40), SITE(116642), t175419, uint32_t(1)); }); }), Value(4.6)); double foot8_78408 = ({ double t175421 = f12782(get(q2_78403, NM(133), SITE(116643)), K_78402, q2_78403, eye4_78406); (t175421 + (0.35 / num(({ Value t175420 = get(q2_78403, NM(133), SITE(116644)); add(t175420, get(K_78402, NM(300), SITE(116645))); })))); });
(void)(v_78405 = Value(true));
{ double z_78410 = 54.0;
for (; truthy(({ const bool t175424 = ({ double t175423 = z_78410; (t175423 < (num(get(q2_78403, NM(133), SITE(116646))) - 1.0)); }); !t175424 ? Value(t175424) : v_78405; })); (void)(z_78410 = (z_78410 + 3.0))) {
if ((f12782(Value(z_78410), K_78402, q2_78403, eye4_78406) > foot8_78408)) {
(void)(v_78405 = Value(false));
}
} }
(void)({ const Value t175425 = memo2_78400; ({ const Value t175426[] = {key7_78404, v_78405}; invoke(t175425, NM(194), SITE(116647), t175426, uint32_t(2)); }); });
}
}
return v_78405;
}
// domeAt 90158
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value w_78523 = c[0]; Value s2_78524 = c[1]; 
Value d_78525 = get(({ const Value t175602[] = {w_78523, s2_78524}; call(G.chapter_2858, undefined, t175602, uint32_t(2)); }), NM(870), SITE(116806));
return (truthy(({ const Value t175604 = ({ const Value t175603 = d_78525; !truthy(t175603) ? t175603 : Value(less(s2_78524, get(d_78525, NM(77), SITE(116807)), 3)); }); !truthy(t175604) ? t175604 : Value(less(s2_78524, get(d_78525, NM(75), SITE(116808)), 2)); })) ? d_78525 : null);
}
// choose 91596
Value w13002(const Call& c) { (void)c;     Value l_79381 = c[0]; Value r_79382 = c[1]; 
double q2_79383 = (num(r_79382) * num(({ const Value t177386 = l_79381; ({ const Value t177387[] = {Value(function(w13003, "", 2, {}, 2)), Value(0.0)}; invoke(t177386, NM(459), SITE(117762), t177387, uint32_t(2)); }); })));
for (Walk t177388(l_79381); t177388.next();) { Value e_79386 = t177388.now();
if (((q2_79383 = ({ double t177389 = q2_79383; (t177389 - num(element(e_79386, 1.0))); })) < 0.0)) {
return element(e_79386, 0.0);
}
}
return element(element(l_79381, 0.0), 0.0);
}
// function 93204
Value w13039(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79487 = c.fn->held_()[0]; const Value w_79486 = c.fn->held_()[1]; const Value side7_79488 = c.fn->held_()[2];   
bool hall5_79489 = ({ Value t177587 = get(q2_79487, NM(120), SITE(117908)); !equal(t177587, ({ 0.0; undefined; })); }); Value L3_79490 = (hall5_79489 ? ({ const Value t177588[] = {w_79486, q2_79487}; call(G.hallPlace_2941, undefined, t177588, uint32_t(2)); }) : ({ const Value t177589[] = {w_79486, q2_79487}; call(G.domePlace_2942, undefined, t177589, uint32_t(2)); }));
if (less(side7_79488, Value(0.0), 0)) {
return ({ const Value t177590 = global(NM(50), SITE(117909)); ({ const Value t177591[] = {({ const Value t177592 = global(NM(50), SITE(117910)); ({ const Value t177593[] = {L3_79490}; invoke(t177592, NM(1513), SITE(117911), t177593, uint32_t(1)); }); }), made(SHAPE(1922), {Value(function(w13040, "s", 1, {}, 2)), side7_79488, (hall5_79489 ? get(q2_79487, NM(153), SITE(117912)) : ({ Value t177594 = get(q2_79487, NM(1646), SITE(117913)); add(t177594, get(q2_79487, NM(115), SITE(117914))); }))})}; invoke(t177590, NM(443), SITE(117915), t177591, uint32_t(2)); }); });
}
Value sum5_79491 = (hall5_79489 ? ({ Value t177595 = get(q2_79487, NM(120), SITE(117916)); add(t177595, get(q2_79487, NM(121), SITE(117917))); }) : Value((2.0 * num(get(q2_79487, NM(1088), SITE(117918)))))); Value s2_79492 = Value(function(w13041, "s2", 1, {sum5_79491}, 2)); Value seed2_79493 = add(get(L3_79490, NM(131), SITE(117919)), Value(7.0));
if (hall5_79489) {
{
Value h4_79497 = ({ Obj* t177596 = object(2); copyInto(t177596, q2_79487); t177596->put(NM(131), seed2_79493); Value{t177596}; });
return ({ Obj* t177597 = object(11); copyInto(t177597, ({ const Value t177598[] = {w_79486, q2_79487}; call(G.hallPlace_2941, undefined, t177598, uint32_t(2)); })); t177597->put(NM(197), h4_79497); t177597->put(NM(49), add(TX(1938), seed2_79493)); t177597->put(NM(131), seed2_79493); t177597->put(NM(1625), get(L3_79490, NM(131), SITE(117920))); t177597->put(NM(109), side7_79488); t177597->put(NM(77), s2_79492); t177597->put(NM(352), get(q2_79487, NM(153), SITE(117921))); t177597->put(NM(381), Value(function(w13042, "ground", 1, {w_79486, s2_79492, q2_79487, sum5_79491}, 2))); t177597->put(NM(264), Value(function(w13043, "roof", 2, {h4_79497, w_79486}, 2))); t177597->put(NM(1622), Value(function(w13044, "may", 2, {h4_79497, w_79486}, 2))); Value{t177597}; });
}
}

return made(SHAPE(1923), {q2_79487, add(TX(1577), seed2_79493), seed2_79493, get(L3_79490, NM(131), SITE(117922)), TX(1464), side7_79488, s2_79492, ({ double t177599 = (60.0 - num(get(q2_79487, NM(1646), SITE(117923)))); add(Value(t177599), get(q2_79487, NM(115), SITE(117924))); }), Value(function(w13046, "a", 1, {q2_79487}, 2)), Value(function(w13047, "b", 1, {q2_79487}, 2)), Value(function(w13048, "ground", 1, {w_79486, s2_79492, q2_79487, sum5_79491}, 2)), Value(function(w13049, "may", 2, {q2_79487}, 2))});
}
// start 93481
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value w_79514 = c[0]; Value kind3_79515 = c[1]; Value n3_79516 = c[2]; Value view10_79517 = c[3]; 
Value m3_79518 = ({ const Value t177620 = G.kept6_2996; ({ const Value t177621[] = {w_79514}; invoke(t177620, NM(191), SITE(117946), t177621, uint32_t(1)); }); });
if (!truthy(m3_79518)) {
(void)({ const Value t177622 = G.kept6_2996; ({ const Value t177623[] = {w_79514, (m3_79518 = Value(object()))}; invoke(t177622, NM(194), SITE(117947), t177623, uint32_t(2)); }); });
}
Value q2_79519 = element(m3_79518, kind3_79515);
if ((!truthy(q2_79519) || !equal(get(q2_79519, NM(140), SITE(117948)), n3_79516))) {
(void)({ Value t177625 = m3_79518; ({ const Value t177624 = made(SHAPE(406), {n3_79516, view10_79517}); put(t177625, kind3_79515, t177624); t177624; }); });
}
return get(element(m3_79518, kind3_79515), NM(337), SITE(117949));
}
// onto3 94344
Value w13102(const Call& c) { (void)c;     Value B13_79708 = c[0]; Value f3_79709 = c[1]; 
const Value t178064 = B13_79708; needObject(t178064); Value c2_79710 = get(t178064, NM(154), SITE(118145));
(void)({ const Value t178065 = c2_79710; invoke(t178065, NM(31), SITE(118146), nullptr, uint32_t(0)); });
(void)({ const Value t178066 = c2_79710; ({ const Value t178067[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t178066, NM(170), SITE(118147), t178067, uint32_t(2)); }); });
{ Finally fin_178068([&] {
(void)({ const Value t178069 = c2_79710; invoke(t178069, NM(38), SITE(118148), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t178070[] = {c2_79710}; call(f3_79709, undefined, t178070, uint32_t(1)); });
}
}
return undefined;
}
// sunmast 94528
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value K_79813 = c[0]; Value i_79814 = c[1]; Value T5_79815 = c[2]; 
Value P15_79816 = ({ const Value t178323[] = {K_79813, i_79814, T5_79815}; call(G.begin2_3094, undefined, t178323, uint32_t(3)); }); Value mat5_79817 = ({ const Value t178324[] = {K_79813, T5_79815}; call(G.matOf_3111, undefined, t178324, uint32_t(2)); }); double n3_79818 = (3.0 + Jmod(num(get(i_79814, NM(131), SITE(118310))), 3.0));
{ double e_79819 = 0.0;
for (; (e_79819 < n3_79818); (e_79819 = (e_79819 + 1.0))) {
{
double x_79820 = ((e_79819 - ((n3_79818 - 1.0) / 2.0)) * 27.0); double h4_79821 = (24.0 + (5.0 * num(({ const Value t178326[] = {get(i_79814, NM(131), SITE(118311)), Value(e_79819)}; call(G.hash_228, undefined, t178326, uint32_t(2)); })))); double a2_79822 = (0.35 + (0.65 * std::fabs(std::cos(({ double t178330 = ({ Value t178329 = get(get(get(K_79813, NM(336), SITE(118312)), NM(277), SITE(118313)), NM(342), SITE(118314)); (num(t178329) - num(({ const Value t178327 = get(K_79813, NM(144), SITE(118315)); ({ const Value t178328[] = {get(i_79814, NM(77), SITE(118316))}; invoke(t178327, NM(427), SITE(118317), t178328, uint32_t(1)); }); }))); }); (t178330 + (e_79819 * 0.04)); }))))); double w_79823 = (4.4 * a2_79822);
(void)({ const Value t178331 = P15_79816; ({ const Value t178332[] = {listed({listed({listed({Value((x_79820 - 3.4)), Value(0.0)}), listed({Value(x_79820), Value(4.0)})}), listed({listed({Value((x_79820 + 3.4)), Value(0.0)}), listed({Value(x_79820), Value(4.0)})}), listed({listed({Value(x_79820), Value(0.0)}), listed({Value(x_79820), Value((h4_79821 + 1.4))})})}), ({ const Value t178333[] = {listed({Value(176.0), Value(180.0), Value(184.0)})}; call(mat5_79817, undefined, t178333, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_79816, NM(250), SITE(118318))))))}; invoke(t178331, NM(261), SITE(118319), t178332, uint32_t(3)); }); });
(void)({ const Value t178334 = P15_79816; ({ const Value t178335[] = {Value((x_79820 - w_79823)), Value(5.4), Value((2.0 * w_79823)), Value((h4_79821 - 5.4)), ({ const Value t178336[] = {listed({Value(46.0), Value(62.0), Value(98.0)})}; call(mat5_79817, undefined, t178336, uint32_t(1)); })}; invoke(t178334, NM(107), SITE(118320), t178335, uint32_t(5)); }); });
Value l_79824 = listed({listed({listed({Value(x_79820), Value(5.4)}), listed({Value(x_79820), Value(h4_79821)})})});
{ double y_79825 = 8.0;
for (; (y_79825 < h4_79821); (void)(y_79825 = (y_79825 + 3.0))) {
(void)({ const Value t178338 = l_79824; ({ const Value t178339[] = {listed({listed({Value((x_79820 - w_79823)), Value(y_79825)}), listed({Value((x_79820 + w_79823)), Value(y_79825)})})}; invoke(t178338, NM(2), SITE(118321), t178339, uint32_t(1)); }); });
} }
(void)({ const Value t178340 = P15_79816; ({ const Value t178341[] = {l_79824, ({ const Value t178342[] = {listed({Value(134.0), Value(152.0), Value(190.0)})}; call(mat5_79817, undefined, t178342, uint32_t(1)); }), Value(0.7)}; invoke(t178340, NM(261), SITE(118322), t178341, uint32_t(3)); }); });
if (less(get(get(K_79813, NM(186), SITE(118323)), NM(297), SITE(118324)), Value(0.1), 1)) {
{
(void)({ const Value t178343 = get(K_79813, NM(154), SITE(118325)); const Value t178345 = get(t178343, NM(45), SITE(118326)); const double t178346 = (num(t178345) * (0.3 * num(get(get(K_79813, NM(186), SITE(118327)), NM(297), SITE(118328))))); set(t178343, NM(45), Value(t178346), SITE(118329)); t178346; });
(void)({ const Value t178347 = P15_79816; ({ const Value t178348[] = {listed({listed({Value((x_79820 - w_79823)), Value(9.0)}), listed({Value((x_79820 + w_79823)), Value(14.0)}), listed({Value((x_79820 + w_79823)), Value(19.0)}), listed({Value((x_79820 - w_79823)), Value(14.0)})}), ({ const Value t178349[] = {listed({Value(220.0), Value(232.0), Value(255.0)})}; call(mat5_79817, undefined, t178349, uint32_t(1)); }), Value(false)}; invoke(t178347, NM(260), SITE(118330), t178348, uint32_t(3)); }); });
(void)({ const Value t178350 = get(K_79813, NM(154), SITE(118331)); const Value t178352 = get(t178350, NM(45), SITE(118332)); const double t178353 = (num(t178352) / (0.3 * num(get(get(K_79813, NM(186), SITE(118333)), NM(297), SITE(118334))))); set(t178350, NM(45), Value(t178353), SITE(118335)); t178353; });
}
}
(void)({ const Value t178354[] = {K_79813, P15_79816, Value(x_79820), Value((h4_79821 + 1.8)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value(3.0), Value((e_79819 * 0.7))}; call(G.blinker_3112, undefined, t178354, uint32_t(7)); });
}
} }
return undefined;
}
// glass 95016
Value w13149(const Call& c) { Globals& G = *now_; (void)c;     Value K_80027 = c[0]; Value i_80028 = c[1]; Value B13_80029 = c[2]; Value T5_80030 = c[3]; Value P15_80031 = c[4]; Value mat5_80032 = c[5]; 
const Value t179097 = K_80027; needObject(t179097); Value L3_80033 = get(t179097, NM(186), SITE(118764)); Value c2_80034 = get(t179097, NM(154), SITE(118765)); Value sd_80035 = ({ const Value t179098 = get(i_80028, NM(131), SITE(118766)); truthy(t179098) ? t179098 : Value(1.0); }); Value WOOD7_80036 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t179099(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t179101[] = {sd_80035, Value(1.0)}; call(G.hash_228, undefined, t179101, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t179102[] = {sd_80035, Value(2.0)}; call(G.hash_228, undefined, t179102, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t179099.next();) { const Value t179100 = listOf(t179099.now()); Value x_80037 = element(t179100, 0.0); Value h4_80038 = element(t179100, 1.0); Value r_80039 = element(t179100, 2.0);
{
(void)({ const Value t179103 = P15_80031; ({ const Value t179104[] = {listed({listed({listed({x_80037, Value(4.8)}), listed({add(x_80037, Value(0.1)), Value((num(h4_80038) - num(r_80039)))})}), listed({listed({x_80037, Value(6.0)}), listed({Value((num(x_80037) - (num(r_80039) * 0.5))), Value((num(h4_80038) - (num(r_80039) * 0.7)))})}), listed({listed({x_80037, Value(6.3)}), listed({add(x_80037, Value((num(r_80039) * 0.5))), Value((num(h4_80038) - (num(r_80039) * 0.5)))})})}), ({ const Value t179105[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_80032, undefined, t179105, uint32_t(1)); }), Value((0.16 * num(get(P15_80031, NM(250), SITE(118767)))))}; invoke(t179103, NM(261), SITE(118768), t179104, uint32_t(3)); }); });
{ double e_80040 = 0.0;
for (; (e_80040 < 3.0); (e_80040 = (e_80040 + 1.0))) {
{
(void)({ const Value t179107 = c2_80034; invoke(t179107, NM(174), SITE(118769), nullptr, uint32_t(0)); });
{ double q2_80041 = 0.0;
for (; (q2_80041 < 6.0); (q2_80041 = (q2_80041 + 1.0))) {
{
double a2_80042 = ({ double t179109 = (q2_80041 * 1.05); (t179109 + e_80040); }); double R4_80043 = (num(r_80039) * (0.42 + (0.16 * num(({ const Value t179110[] = {sd_80035, Value(q2_80041), Value(e_80040)}; call(G.hash_228, undefined, t179110, uint32_t(3)); }))))); Value u_80044 = add(x_80037, Value(((std::cos(a2_80042) * num(r_80039)) * 0.72))); double v_80045 = ({ double t179111 = (num(h4_80038) - 0.3); (t179111 + ((std::sin(a2_80042) * num(r_80039)) * 0.5)); });
(void)({ const Value t179112 = c2_80034; ({ const Value t179113[] = {({ Value t179116 = ({ const Value t179114 = P15_80031; ({ const Value t179115[] = {u_80044}; invoke(t179114, NM(108), SITE(118770), t179115, uint32_t(1)); }); }); add(t179116, Value((R4_80043 * num(get(P15_80031, NM(250), SITE(118771)))))); }), ({ const Value t179117 = P15_80031; ({ const Value t179118[] = {Value(v_80045)}; invoke(t179117, NM(256), SITE(118772), t179118, uint32_t(1)); }); })}; invoke(t179112, NM(181), SITE(118773), t179113, uint32_t(2)); }); });
(void)({ const Value t179119 = c2_80034; ({ const Value t179120[] = {({ const Value t179121 = P15_80031; ({ const Value t179122[] = {u_80044}; invoke(t179121, NM(108), SITE(118774), t179122, uint32_t(1)); }); }), ({ const Value t179123 = P15_80031; ({ const Value t179124[] = {Value(v_80045)}; invoke(t179123, NM(256), SITE(118775), t179124, uint32_t(1)); }); }), Value((R4_80043 * num(get(P15_80031, NM(250), SITE(118776))))), Value(0.0), Value(G.TAU52_3049)}; invoke(t179119, NM(190), SITE(118777), t179120, uint32_t(5)); }); });
}
} }
(void)({ const Value t179127 = ({ const Value t179125[] = {({ Value t179126 = G.LEAF4_3057; element(t179126, e_80040); })}; call(mat5_80032, undefined, t179125, uint32_t(1)); }); set(c2_80034, NM(25), t179127, SITE(118778)); t179127; });
(void)({ const Value t179128 = c2_80034; invoke(t179128, NM(176), SITE(118779), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t179129[] = {K_80027, P15_80031, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_80035, mat5_80032, Value(34.0)}; call(G.leaves_3064, undefined, t179129, uint32_t(9)); });
(void)({ const Value t179130 = P15_80031; ({ const Value t179131[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t179132[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_80032, undefined, t179132, uint32_t(1)); })}; invoke(t179130, NM(107), SITE(118780), t179131, uint32_t(5)); }); });
(void)({ const Value t179133 = T5_80030; ({ const Value t179134[] = {B13_80029}; invoke(t179133, NM(435), SITE(118781), t179134, uint32_t(1)); }); });
(void)({ const Value t179135 = P15_80031; ({ const Value t179136[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t179137[] = {WOOD7_80036}; call(mat5_80032, undefined, t179137, uint32_t(1)); })}; invoke(t179135, NM(107), SITE(118782), t179136, uint32_t(5)); }); });
(void)({ const Value t179138 = P15_80031; ({ const Value t179139[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t179138, NM(261), SITE(118783), t179139, uint32_t(3)); }); });
for (Walk t179140(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t179140.next();) { Value x_80046 = t179140.now();
(void)({ const Value t179141 = P15_80031; ({ const Value t179142[] = {Value((num(x_80046) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t179143[] = {({ const Value t179144 = WOOD7_80036; ({ const Value t179145[] = {Value(function(w13150, "", 1, {}, 2))}; invoke(t179144, NM(16), SITE(118784), t179145, uint32_t(1)); }); })}; call(mat5_80032, undefined, t179143, uint32_t(1)); })}; invoke(t179141, NM(107), SITE(118785), t179142, uint32_t(5)); }); });
}
{ double e_80048 = 0.0;
for (; (e_80048 < 7.0); (e_80048 = (e_80048 + 1.0))) {
(void)({ const Value t179147[] = {K_80027, P15_80031, ({ double t179149 = ((-10.2) + (e_80048 * 3.4)); add(Value(t179149), ({ const Value t179148[] = {sd_80035, Value(e_80048), Value(6.0)}; call(G.hash_228, undefined, t179148, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t179150[] = {sd_80035, Value(e_80048), Value(7.0)}; call(G.hash_228, undefined, t179150, uint32_t(3)); }))))), add(sd_80035, Value(e_80048)), mat5_80032}; call(G.vine_3065, undefined, t179147, uint32_t(7)); });
} }
(void)({ const Value t179151 = P15_80031; ({ const Value t179152[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t179153[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_80032, undefined, t179153, uint32_t(1)); })}; invoke(t179151, NM(107), SITE(118786), t179152, uint32_t(5)); }); });
(void)({ const Value t179154[] = {K_80027, P15_80031, ({ const Value t179155[] = {i_80028, get(G.NAMES7_3061, NM(281), SITE(118787))}; call(G.pickOf2_3060, undefined, t179155, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t179156[] = {i_80028, listed({G.MINT_3054, G.AMBER2_3053, G.CYAN_3052}), Value(2.0)}; call(G.pickOf2_3060, undefined, t179156, uint32_t(3)); })}; call(G.neonText2_2432, undefined, t179154, uint32_t(7)); });
(void)({ const Value t179157 = P15_80031; ({ const Value t179158[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t179159[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_80032, undefined, t179159, uint32_t(1)); })}; invoke(t179157, NM(107), SITE(118788), t179158, uint32_t(5)); }); });
(void)({ const Value t179160[] = {K_80027, P15_80031, TX(8653), Value(5.9), Value(3.6), Value(0.42), G.WARM21_3050}; call(G.neonText2_2432, undefined, t179160, uint32_t(7)); });
{ double e_80049 = 0.0;
for (; (e_80049 < 8.0); (e_80049 = (e_80049 + 1.0))) {
(void)({ const Value t179162 = P15_80031; ({ const Value t179163[] = {listed({listed({Value((10.4 + (e_80049 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_80049 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_80049 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_80049 * 0.8))), Value(2.7)})}), ({ const Value t179164[] = {(truthy(double(i32(e_80049) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T5_80030, NM(892), SITE(118789)))}; call(mat5_80032, undefined, t179164, uint32_t(1)); })}; invoke(t179162, NM(260), SITE(118790), t179163, uint32_t(2)); }); });
} }
for (Walk t179165(listed({Value(10.5), Value(16.3)})); t179165.next();) { Value x_80050 = t179165.now();
(void)({ const Value t179166 = P15_80031; ({ const Value t179167[] = {x_80050, Value(0.0), Value(0.12), Value(3.5), ({ const Value t179168[] = {WOOD7_80036}; call(mat5_80032, undefined, t179168, uint32_t(1)); })}; invoke(t179166, NM(107), SITE(118791), t179167, uint32_t(5)); }); });
}
(void)({ const Value t179169 = P15_80031; ({ const Value t179170[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t179171[] = {WOOD7_80036}; call(mat5_80032, undefined, t179171, uint32_t(1)); })}; invoke(t179169, NM(107), SITE(118792), t179170, uint32_t(5)); }); });
(void)({ const Value t179172 = P15_80031; ({ const Value t179173[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t179174[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_80032, undefined, t179174, uint32_t(1)); })}; invoke(t179172, NM(107), SITE(118793), t179173, uint32_t(5)); }); });
(void)({ const Value t179175 = P15_80031; ({ const Value t179176[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t179177[] = {WOOD7_80036}; call(mat5_80032, undefined, t179177, uint32_t(1)); })}; invoke(t179175, NM(107), SITE(118794), t179176, uint32_t(5)); }); });
(void)({ const Value t179178 = P15_80031; ({ const Value t179179[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t179180[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_80032, undefined, t179180, uint32_t(1)); })}; invoke(t179178, NM(107), SITE(118795), t179179, uint32_t(5)); }); });
(void)({ const Value t179181[] = {K_80027, P15_80031, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_80035, Value(3.0)), mat5_80032, Value(14.0)}; call(G.leaves_3064, undefined, t179181, uint32_t(9)); });
{
double x_80051 = (-13.6);
(void)({ const Value t179182 = P15_80031; ({ const Value t179183[] = {Value((x_80051 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t179184[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_80032, undefined, t179184, uint32_t(1)); })}; invoke(t179182, NM(107), SITE(118796), t179183, uint32_t(5)); }); });
(void)({ const Value t179187 = ({ const Value t179185 = K_80027; ({ const Value t179186[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t179185, NM(248), SITE(118797), t179186, uint32_t(2)); }); }); set(c2_80034, NM(173), t179187, SITE(118798)); t179187; });
(void)({ const double t179188 = Jmax(1.0, (0.05 * num(get(P15_80031, NM(250), SITE(118799))))); set(c2_80034, NM(177), Value(t179188), SITE(118800)); t179188; });
(void)({ const Value t179189 = c2_80034; invoke(t179189, NM(174), SITE(118801), nullptr, uint32_t(0)); });
for (Walk t179190(listed({Value((-1.0)), Value(1.0)})); t179190.next();) { Value s2_80052 = t179190.now();
for (Walk t179191(listed({Value(0.5), Value(1.1)})); t179191.next();) { Value w_80053 = t179191.now();
{
(void)({ const Value t179192 = c2_80034; ({ const Value t179193[] = {({ const Value t179194 = P15_80031; ({ const Value t179195[] = {Value(x_80051)}; invoke(t179194, NM(108), SITE(118802), t179195, uint32_t(1)); }); }), ({ const Value t179196 = P15_80031; ({ const Value t179197[] = {Value(1.9)}; invoke(t179196, NM(256), SITE(118803), t179197, uint32_t(1)); }); })}; invoke(t179192, NM(181), SITE(118804), t179193, uint32_t(2)); }); });
(void)({ const Value t179198 = c2_80034; ({ const Value t179199[] = {({ const Value t179200 = P15_80031; ({ const Value t179201[] = {Value((x_80051 + ((num(s2_80052) * num(w_80053)) * 0.6)))}; invoke(t179200, NM(108), SITE(118805), t179201, uint32_t(1)); }); }), ({ const Value t179202 = P15_80031; ({ const Value t179203[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_80027, NM(148), SITE(118806))) * 5.0)), w_80053))))))}; invoke(t179202, NM(256), SITE(118807), t179203, uint32_t(1)); }); }), ({ const Value t179204 = P15_80031; ({ const Value t179205[] = {Value((x_80051 + (num(s2_80052) * num(w_80053))))}; invoke(t179204, NM(108), SITE(118808), t179205, uint32_t(1)); }); }), ({ const Value t179206 = P15_80031; ({ const Value t179207[] = {Value(0.6)}; invoke(t179206, NM(256), SITE(118809), t179207, uint32_t(1)); }); })}; invoke(t179198, NM(227), SITE(118810), t179199, uint32_t(4)); }); });
}
}
}
(void)({ const Value t179208 = c2_80034; invoke(t179208, NM(178), SITE(118811), nullptr, uint32_t(0)); });
}
(void)({ const Value t179209[] = {K_80027, P15_80031, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM21_3050, Value(1.0), Value(1.5)}; call(G.lampRow_2484, undefined, t179209, uint32_t(6)); });
return undefined;
}
// post2 96801
Value f13308(double d_80865, Value P210_80863, Value x_80852, double s2_80859, double w_80860, double y_80862, Value col_80857) { 
return ({ const Value t181025 = P210_80863; ({ const Value t181026[] = {listed({listed({Value((num(add(x_80852, Value((d_80865 * s2_80859)))) - w_80860)), Value(0.0)}), listed({Value((num(add(x_80852, Value(((d_80865 * s2_80859) * 0.95)))) - (w_80860 * 0.84))), Value(y_80862)}), listed({add(add(x_80852, Value(((d_80865 * s2_80859) * 0.95))), Value((w_80860 * 0.84))), Value(y_80862)}), listed({add(add(x_80852, Value((d_80865 * s2_80859))), Value(w_80860)), Value(0.0)})}), col_80857}; invoke(t181025, NM(260), SITE(119887), t181026, uint32_t(2)); }); });
}
// turnOf 97493
Value w13353(const Call& c) { Globals& G = *now_; (void)c;     Value l_81140 = c[0]; Value s2_81141 = c[1]; 
return element(l_81140, ({ const Value t181523[] = {Value((std::floor(num(s2_81141)) + std::floor((num(s2_81141) / 4.0)))), lengthOf(l_81140, SITE(120076))}; call(G.mod2_3213, undefined, t181523, uint32_t(2)); }));
}
// pierAt 98373
Value w13399(const Call& c) { (void)c;     Value list5_81343 = c[0]; Value i_81344 = c[1]; 
return Value(((Jmod(num(i_81344), 3.0) == 0.0) && !truthy(({ const Value t181761 = list5_81343; ({ const Value t181762[] = {Value(function(w13400, "", 1, {i_81344}, 2))}; invoke(t181761, NM(55), SITE(120191), t181762, uint32_t(1)); }); }))));
}
// skihill 100507
Value w13506(const Call& c) { Globals& G = *now_; (void)c;     Value K_82133 = c[0]; Value i_82134 = c[1]; Value T5_82135 = c[2]; 
Value P15_82136 = ({ const Value t183931[] = {K_82133, T5_82135}; call(G.at7_3266, undefined, t183931, uint32_t(2)); }); Value q2_82137 = get(T5_82135, NM(255), SITE(121320)); bool white2_82138 = less(get(K_82133, NM(347), SITE(121321)), Value(0.3), 1); Value s2_82139 = get(i_82134, NM(131), SITE(121322)); Value col_82140 = ({ const Value t183932 = K_82133; ({ const Value t183933[] = {({ const Value t183934 = K_82133; ({ const Value t183935[] = {get(i_82134, NM(133), SITE(121323)), ({ const Value t183936 = get(K_82133, NM(186), SITE(121324)); ({ const Value t183937[] = {(white2_82138 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t183936, NM(282), SITE(121325), t183937, uint32_t(1)); }); })}; invoke(t183934, NM(299), SITE(121326), t183935, uint32_t(2)); }); })}; invoke(t183932, NM(248), SITE(121327), t183933, uint32_t(1)); }); }); Value out10_82142 = Value(array());
{ double e_82146 = 0.0;
for (; (e_82146 <= 30.0); (e_82146 = (e_82146 + 1.0))) {
(void)({ const Value t183939 = out10_82142; ({ const Value t183940[] = {listed({Value(((-100.0) + (e_82146 * 6.6))), Value(f13507(((-100.0) + (e_82146 * 6.6))))})}; invoke(t183939, NM(2), SITE(121328), t183940, uint32_t(1)); }); });
} }
(void)({ const Value t183941 = P15_82136; ({ const Value t183942[] = {({ Arr* t183943 = array(3); t183943->push(listed({Value((-100.0)), Value((-6.0))})); spread(t183943, out10_82142); t183943->push(listed({Value(98.0), Value((-6.0))})); Value{t183943}; }), ({ const Value t183944[] = {(white2_82138 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_82137, undefined, t183944, uint32_t(1)); }), Value(false)}; invoke(t183941, NM(260), SITE(121329), t183942, uint32_t(3)); }); });
{ double y_82147 = 0.0;
for (; (y_82147 < 5.0); (y_82147 = (y_82147 + 1.0))) {
{ double e_82148 = 0.0;
for (; (e_82148 < 38.0); (e_82148 = (e_82148 + 1.0))) {
{
double x_82149 = ({ double t183947 = ((-96.0) + (e_82148 * 5.0)); (t183947 + (2.4 * double(i32(y_82147) & i32(1.0)))); }); double h4_82150 = ({ double t183948 = f13507(x_82149); (t183948 * (1.0 - (y_82147 * 0.2))); });
if ((h4_82150 > 3.0)) {
(void)({ const Value t183949[] = {K_82133, P15_82136, Value(x_82149), Value((9.0 + (4.0 * num(({ const Value t183950[] = {s2_82139, Value(e_82148), Value(y_82147)}; call(G.hash_228, undefined, t183950, uint32_t(3)); }))))), (less(({ const Value t183951[] = {s2_82139, Value(e_82148), Value((y_82147 + 9.0))}; call(G.hash_228, undefined, t183951, uint32_t(3)); }), Value(0.7), 0) ? TX(2372) : TX(8660)), ({ const Value t183952[] = {Value(({ double t183953 = e_82148; (t183953 + y_82147); })), Value(6.0)}; call(G.mod2_3213, undefined, t183952, uint32_t(2)); }), (white2_82138 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_82150 - 3.0))}; call(G.grow2_3200, undefined, t183949, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t183954 = P15_82136; ({ const Value t183955[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_82140, Value(false)}; invoke(t183954, NM(260), SITE(121330), t183955, uint32_t(3)); }); });
(void)({ const Value t183956 = P15_82136; ({ const Value t183957[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_82140, Value(false)}; invoke(t183956, NM(260), SITE(121331), t183957, uint32_t(3)); }); });
Value l_82143 = Value(array()); double n3_82144 = 7.0;
{ double e_82151 = 0.0;
for (; (e_82151 <= n3_82144); (e_82151 = (e_82151 + 1.0))) {
{
double u_82152 = (e_82151 / n3_82144);
(void)({ const Value t183959 = l_82143; ({ const Value t183960[] = {listed({listed({Value(((-30.0) + (25.0 * u_82152))), Value(((62.0 * u_82152) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_82152))), Value(((62.0 * u_82152) + 6.0))})})}; invoke(t183959, NM(2), SITE(121332), t183960, uint32_t(1)); }); });
}
} }
(void)({ const Value t183961 = P15_82136; ({ const Value t183962[] = {l_82143, ({ const Value t183963[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_82137, undefined, t183963, uint32_t(1)); }), Value(1.0)}; invoke(t183961, NM(261), SITE(121333), t183962, uint32_t(3)); }); });
(void)({ const Value t183964 = P15_82136; ({ const Value t183965[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T5_82135, NM(48), SITE(121334)), Value(0.7)}; invoke(t183964, NM(261), SITE(121335), t183965, uint32_t(3)); }); });
{ double e_82153 = 0.0;
for (; (e_82153 < 9.0); (e_82153 = (e_82153 + 1.0))) {
{
double u_82154 = Jmod(({ double t183967 = (num(get(K_82133, NM(148), SITE(121336))) * 0.008); (t183967 + (e_82153 / 9.0)); }), 1.0);
(void)({ const Value t183968 = P15_82136; ({ const Value t183969[] = {Value(((-31.0) + (25.0 * u_82154))), Value(((62.0 * u_82154) + 2.4)), Value(1.8), Value(1.4), ({ const Value t183970[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_82137, undefined, t183970, uint32_t(1)); }), Value(false)}; invoke(t183968, NM(107), SITE(121337), t183969, uint32_t(6)); }); });
}
} }
(void)({ const Value t183971 = P15_82136; ({ const Value t183972[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t183973[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_82137, undefined, t183973, uint32_t(1)); })}; invoke(t183971, NM(107), SITE(121338), t183972, uint32_t(5)); }); });
(void)({ const Value t183974 = P15_82136; ({ const Value t183975[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t183976[] = {(white2_82138 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_82137, undefined, t183976, uint32_t(1)); })}; invoke(t183974, NM(260), SITE(121339), t183975, uint32_t(2)); }); });
if ((white2_82138 && less(get(get(K_82133, NM(186), SITE(121340)), NM(278), SITE(121341)), Value(0.3), 1))) {
{ double e_82155 = 0.0;
for (; (e_82155 < 14.0); (e_82155 = (e_82155 + 1.0))) {
{
const Value t183979 = listOf(({ Value t183978 = get(K_82133, NM(148), SITE(121342)); f61(t183978, Value(0.022), Value(e_82155), Value(47.0)); })); Value u_82156 = element(t183979, 0.0); Value r_82157 = element(t183979, 1.0); double a2_82158 = ({ double t183980 = (num(u_82156) * 10.0); Jmin(Jmin(1.0, t183980), ((1.0 - num(u_82156)) * 10.0)); });
(void)({ const Value t183981 = P15_82136; ({ const Value t183982[] = {({ Value t183989 = ({ const Value t183983[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t183984[] = {Value(1.0)}; call(r_82157, undefined, t183984, uint32_t(1)); }))))), u_82156}; call(G.mix3_225, undefined, t183983, uint32_t(3)); }); add(t183989, Value(({ double t183988 = (2.5 + (3.0 * num(({ const Value t183985[] = {Value(2.0)}; call(r_82157, undefined, t183985, uint32_t(1)); })))); (t183988 * std::sin(({ double t183987 = (num(u_82156) * (24.0 + (12.0 * num(({ const Value t183986[] = {Value(3.0)}; call(r_82157, undefined, t183986, uint32_t(1)); }))))); (t183987 + e_82155); }))); }))); }), Value((58.0 - (56.0 * num(u_82156)))), Value(0.7), ({ const Value t183990 = K_82133; ({ const Value t183991[] = {({ const Value t183992 = K_82133; ({ const Value t183993[] = {get(({ const Value t183994 = K_82133; ({ const Value t183995[] = {Value(e_82155)}; invoke(t183994, NM(368), SITE(121343), t183995, uint32_t(1)); }); }), NM(86), SITE(121344))}; invoke(t183992, NM(1499), SITE(121345), t183993, uint32_t(1)); }); }), Value(a2_82158)}; invoke(t183990, NM(248), SITE(121346), t183991, uint32_t(2)); }); }), Value(false)}; invoke(t183981, NM(246), SITE(121347), t183982, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t183996[] = {K_82133}; call(G.eve3_3159, undefined, t183996, uint32_t(1)); }), Value(0.2), 1) && white2_82138) && less(({ const Value t183997[] = {K_82133}; call(G.hourOf_3148, undefined, t183997, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t183998[] = {K_82133}; call(G.hourOf_3148, undefined, t183998, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_82159 = 0.0;
for (; (e_82159 < 7.0); (e_82159 = (e_82159 + 1.0))) {
(void)({ const Value t184000 = T5_82135; ({ const Value t184001[] = {({ const Value t184002 = P15_82136; ({ const Value t184003[] = {Value(((-28.0) + (4.0 * e_82159)))}; invoke(t184002, NM(108), SITE(121348), t184003, uint32_t(1)); }); }), ({ const Value t184004 = P15_82136; ({ const Value t184005[] = {Value((6.0 + (9.0 * e_82159)))}; invoke(t184004, NM(256), SITE(121349), t184005, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t184000, NM(219), SITE(121350), t184001, uint32_t(4)); }); });
} }
}
return undefined;
}
// crowBird 100890
Value w13542(const Call& c) { (void)c;     Value P15_82355 = c[0]; Value a2_82356 = c[1]; Value d_82357 = c[2]; Value q2_82358 = c[3]; Value t184412 = c[4]; if (t184412.undef()) t184412 = Value(0.0); Value y_82359 = t184412; 
(void)({ const Value t184413 = P15_82355; ({ const Value t184414[] = {listed({listed({Value((num(a2_82356) - (0.26 * num(d_82357)))), add(y_82359, Value(0.16))}), listed({Value((num(a2_82356) - (0.02 * num(d_82357)))), add(y_82359, Value(0.28))}), listed({add(a2_82356, Value((0.12 * num(d_82357)))), add(y_82359, Value(0.36))}), listed({add(a2_82356, Value((0.2 * num(d_82357)))), add(y_82359, Value(0.34))}), listed({add(a2_82356, Value((0.27 * num(d_82357)))), add(y_82359, Value(0.3))}), listed({add(a2_82356, Value((0.18 * num(d_82357)))), add(y_82359, Value(0.28))}), listed({add(a2_82356, Value((0.1 * num(d_82357)))), add(y_82359, Value(0.16))}), listed({Value((num(a2_82356) - (0.06 * num(d_82357)))), add(y_82359, Value(0.12))})}), q2_82358, Value(false)}; invoke(t184413, NM(260), SITE(121568), t184414, uint32_t(3)); }); });
(void)({ const Value t184415 = P15_82355; ({ const Value t184416[] = {listed({listed({listed({a2_82356, y_82359}), listed({a2_82356, add(y_82359, Value(0.14))})}), listed({listed({add(a2_82356, Value((0.06 * num(d_82357)))), y_82359}), listed({add(a2_82356, Value((0.05 * num(d_82357)))), add(y_82359, Value(0.14))})})}), q2_82358, Value(0.8)}; invoke(t184415, NM(261), SITE(121569), t184416, uint32_t(3)); }); });
return undefined;
}
// DAYTIME 100897
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value t_82367 = c[0]; 
return Value(Jmin(1.0, ({ double t184440 = ({ double t184438 = (0.05 + (0.75 * num(({ const Value t184436[] = {t_82367, Value(11.0), Value(2.4)}; call(G.bump_3322, undefined, t184436, uint32_t(3)); })))); (t184438 + (0.8 * num(({ const Value t184437[] = {t_82367, Value(15.6), Value(2.4)}; call(G.bump_3322, undefined, t184437, uint32_t(3)); })))); }); (t184440 + (0.3 * num(({ const Value t184439[] = {t_82367, Value(19.0), Value(1.6)}; call(G.bump_3322, undefined, t184439, uint32_t(3)); })))); })));
}
// function 101102
Value w13566(const Call& c) { (void)c;     Value p_82492 = c[0]; 
return (equal(lengthOf(p_82492, SITE(121821)), Value(4.0)) ? p_82492 : p_82492);
}
// pilgrims 101255
Value w13579(const Call& c) { Globals& G = *now_; (void)c;     Value K_82603 = c[0]; Value q2_82604 = c[1]; Value T5_82605 = c[2]; 
(void)({ const Value t185207[] = {K_82603, q2_82604, T5_82605, Value((2.0 + double(i32((num(({ const Value t185208 = T5_82605; ({ const Value t185209[] = {Value(3.0)}; invoke(t185208, NM(152), SITE(122020), t185209, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w13580, "", 4, {K_82603, q2_82604, T5_82605}, 2))}; call(G.walkers3_3309, undefined, t185207, uint32_t(7)); });
return undefined;
}
// tanukis 101263
Value w13581(const Call& c) { Globals& G = *now_; (void)c;     Value K_82611 = c[0]; Value q2_82612 = c[1]; Value T5_82613 = c[2]; 
double n3_82614 = (1.0 + double(i32((num(({ const Value t185230 = T5_82613; ({ const Value t185231[] = {Value(1.0)}; invoke(t185230, NM(152), SITE(122033), t185231, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t185232[] = {K_82611, get(q2_82612, NM(77), SITE(122034)), get(q2_82612, NM(133), SITE(122035)), get(q2_82612, NM(135), SITE(122036)), Value(24.0), Value(0.8), Value(object()), Value(function(w13582, "", 3, {Value(n3_82614), K_82611, q2_82612}, 2))}; call(G.goes_3270, undefined, t185232, uint32_t(8)); });
if (less(({ const Value t185233[] = {K_82611}; call(G.eve3_3159, undefined, t185233, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_82619 = ({ const Value t185234[] = {K_82611, T5_82613}; call(G.at8_3305, undefined, t185234, uint32_t(2)); });
(void)({ const Value t185235 = P15_82619; ({ const Value t185236[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t185238 = ({ const Value t185237[] = {K_82611}; call(G.near6_2426, undefined, t185237, uint32_t(1)); }); ({ const Value t185239[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t185238, undefined, t185239, uint32_t(1)); }); }), Value(1.0)}; invoke(t185235, NM(261), SITE(122037), t185236, uint32_t(3)); }); });
}
}
return undefined;
}
// resting 102302
Value w13680(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3335;
}
// eve4 102308
Value w13684(const Call& c) { (void)c;     Value e_83203 = c[0]; 
return Value(less(get(e_83203, NM(218), SITE(122973)), Value(0.3), 1));
}
// during 102311
Value w13687(const Call& c) { (void)c;     Value a2_83206 = c[0]; Value b_83207 = c[1]; Value t186883 = c[2]; if (t186883.undef()) t186883 = Value(function(w13688, "f3", 0, {}, 2)); Value f3_83208 = t186883; 
return Value(function(w13689, "", 1, {a2_83206, b_83207, f3_83208}, 2));
}
// run9 103256
Value w13755(const Call& c) { Globals& G = *now_; (void)c;   const Value at15_83446 = c.fn->held_()[0]; Box* run__83460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_83458 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_83489 = restArgs(c, 0); 
if (!truthy(get(at15_83446, NM(307), SITE(123238)))) {
return ({ Arr* t187307 = array(1); spread(t187307, a2_83489); const Value t187307r = call(run__83460->v, undefined, t187307->a, uint32_t(t187307->n)); keep(t187307); t187307r; });
}
Value l_83490 = Value(array()); Value was_83491 = ({ const Value t187308[] = {l_83490}; call(G.vent_374, undefined, t187308, uint32_t(1)); }); const Value t187309 = listOf(a2_83489); Value m4_83492 = element(t187309, 3.0); Value ox2_83493 = element(t187309, 4.0); Value oy2_83494 = element(t187309, 5.0); Value k2_83495 = element(t187309, 6.0); Value t187310 = element(t187309, 7.0); if (t187310.undef()) t187310 = k2_83495; Value k22_83496 = t187310;
{ Finally fin_187311([&] {
(void)({ const Value t187312[] = {was_83491}; call(G.vent_374, undefined, t187312, uint32_t(1)); });
});
{
(void)({ Arr* t187313 = array(1); spread(t187313, a2_83489); const Value t187313r = call(run__83460->v, undefined, t187313->a, uint32_t(t187313->n)); keep(t187313); t187313r; });
}
}
(void)(plumes_83458->v = ({ const Value t187316 = ({ const Value t187314 = l_83490; ({ const Value t187315[] = {Value(function(w13756, "", 1, {k2_83495, ox2_83493, m4_83492, oy2_83494, k22_83496}, 2))}; invoke(t187314, NM(16), SITE(123239), t187315, uint32_t(1)); }); }); ({ const Value t187317[] = {Value(function(w13757, "", 1, {}, 2))}; invoke(t187316, NM(52), SITE(123240), t187317, uint32_t(1)); }); }));
return undefined;
}
// tree 103413
Value w13777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_83571 = c[0]; Value pick7_83572 = c[1]; Value j_83573 = c[2]; Value dress9_83574 = c[3]; 
Value T5_83575 = get(self, NM(234), SITE(123357)); Value key7_83576 = add(add(add(name_83571, pick7_83572), j_83573), dress9_83574);
Value q2_83577 = ({ const Value t187452 = get(T5_83575, NM(16), SITE(123358)); ({ const Value t187453[] = {key7_83576}; invoke(t187452, NM(191), SITE(123359), t187453, uint32_t(1)); }); });
if (truthy(q2_83577)) {
{
(void)({ Value t187455 = q2_83577; ({ const Value t187454 = get(self, NM(1875), SITE(123360)); set(t187455, NM(2940), t187454, SITE(123361)); t187454; }); });
return q2_83577;
}
}
if (less(get(get(T5_83575, NM(16), SITE(123362)), NM(192), SITE(123363)), Value(40.0), 3)) {
{
Value l_83579 = ({ const Value t187458 = ({ Arr* t187456 = array(1); spread(t187456, ({ const Value t187457 = get(T5_83575, NM(16), SITE(123364)); invoke(t187457, NM(1319), SITE(123365), nullptr, uint32_t(0)); })); Value{t187456}; }); ({ const Value t187459[] = {Value(function(w13778, "", 1, {name_83571, dress9_83574}, 2))}; invoke(t187458, NM(52), SITE(123366), t187459, uint32_t(1)); }); });
if (({ Value t187460 = lengthOf(l_83579, SITE(123367)); less(t187460, Value((less(get(get(T5_83575, NM(16), SITE(123368)), NM(192), SITE(123369)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_83577 = element(l_83579, ({ Value t187461 = add(Value((num(pick7_83572) * 2.0)), j_83573); Jmod(num(t187461), num(lengthOf(l_83579, SITE(123370)))); })));
(void)({ Value t187463 = q2_83577; ({ const Value t187462 = get(self, NM(1875), SITE(123371)); set(t187463, NM(2940), t187462, SITE(123372)); t187462; }); });
return q2_83577;
}
}
}
}
Value n3_83578 = undefined;
if (less(get(get(T5_83575, NM(16), SITE(123373)), NM(192), SITE(123374)), Value(64.0), 0)) {
(void)(n3_83578 = get(get(T5_83575, NM(16), SITE(123375)), NM(192), SITE(123376)));
} else {
{
Value old3_83581 = null;
for (Walk t187464(get(T5_83575, NM(16), SITE(123377))); t187464.next();) { const Value t187465 = listOf(t187464.now()); Value k_83582 = element(t187465, 0.0); Value e_83583 = element(t187465, 1.0);
if ((!truthy(old3_83581) || ({ Value t187466 = get(e_83583, NM(2940), SITE(123378)); less(t187466, get(element(old3_83581, 1.0), NM(2940), SITE(123379)), 0); }))) {
(void)(old3_83581 = listed({k_83582, e_83583}));
}
}
(void)(n3_83578 = get(element(old3_83581, 1.0), NM(140), SITE(123380)));
(void)({ const Value t187467 = get(T5_83575, NM(16), SITE(123381)); ({ const Value t187468[] = {element(old3_83581, 0.0)}; invoke(t187467, NM(516), SITE(123382), t187468, uint32_t(1)); }); });
(void)({ const bool t187469 = true; set(self, NM(1071), Value(t187469), SITE(123383)); t187469; });
}
}
(void)(q2_83577 = made(SHAPE(1983), {n3_83578, Value((Jmod(num(n3_83578), 8.0) / 8.0)), Value((double(i32(num(n3_83578)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t187470 = self; ({ const Value t187471[] = {name_83571}; invoke(t187470, NM(3152), SITE(123384), t187471, uint32_t(1)); }); }), get(self, NM(1875), SITE(123385)), name_83571, pick7_83572, j_83573, dress9_83574}));
(void)({ const Value t187472 = get(T5_83575, NM(16), SITE(123386)); ({ const Value t187473[] = {key7_83576, q2_83577}; invoke(t187472, NM(194), SITE(123387), t187473, uint32_t(2)); }); });
(void)({ const Value t187474 = get(self, NM(3147), SITE(123388)); ({ const Value t187475[] = {q2_83577}; invoke(t187474, NM(2), SITE(123389), t187475, uint32_t(1)); }); });
return q2_83577;
}
// at15 104860
Value f13850(Value v_83905, Value d_83906, Value a2_83889, Value m3_83891, Value W9_83892) { 
return ({ const Value t187970[] = {add(m3_83891, element(v_83905, 0.0)), element(v_83905, 1.0), add(({ const Value t187971 = W9_83892; ({ const Value t187972[] = {element(v_83905, 1.0)}; invoke(t187971, NM(197), SITE(123702), t187972, uint32_t(1)); }); }), d_83906)}; call(a2_83889, undefined, t187970, uint32_t(3)); });
}
// tube 105124
Value w13883(const Call& c) { (void)c;     Value T5_84167 = c[0]; Value sc_84168 = c[1]; Value L3_84169 = c[2]; Value i_84170 = c[3]; 
const Value t188386 = T5_84167; needObject(t188386); Value box10_84171 = get(t188386, NM(107), SITE(123901)); double s2_84172 = (num(get(i_84170, NM(77), SITE(123902))) - 2.6);
(void)({ const Value t188387[] = {Value((s2_84172 - 0.05)), Value(s2_84172), Value(27.6), Value(35.4), Value(3.6), Value(12.8), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(box10_84171, undefined, t188387, uint32_t(7)); });
for (Walk t188388(listed({Value(6.5), Value(9.5)})); t188388.next();) { Value y_84173 = t188388.now();
(void)({ const Value t188389[] = {Value((s2_84172 - 0.08)), Value(s2_84172), Value(27.6), Value(35.4), y_84173, add(y_84173, Value(0.22)), listed({Value(164.0), Value(154.0), Value(136.0)})}; call(box10_84171, undefined, t188389, uint32_t(7)); });
}
(void)({ const Value t188390[] = {Value((s2_84172 - 0.08)), Value(s2_84172), Value(31.6), Value(32.5), Value(9.72), Value(12.8), listed({Value(160.0), Value(150.0), Value(132.0)})}; call(box10_84171, undefined, t188390, uint32_t(7)); });
(void)({ const Value t188391[] = {Value((s2_84172 + 0.4)), Value((s2_84172 + 1.9)), Value(29.0), Value(30.5), Value(13.3), Value(14.7), listed({Value(196.0), Value(202.0), Value(204.0)})}; call(box10_84171, undefined, t188391, uint32_t(7)); });
return undefined;
}
// vents 105333
Value w13888(const Call& c) { (void)c;     Value l_84186 = c[0]; Value at15_84187 = c[1]; 
return (truthy(({ Value t188416; t188416 = ({ const Value t188417 = l_84186; if (t188417.none()) goto L188415; lengthOf(t188417, SITE(123911)); }); L188415: t188416; })) ? ({ const Value t188413 = ({ const Value t188411 = ({ const Value t188409 = l_84186; ({ const Value t188410[] = {Value(function(w13889, "", 2, {}, 2))}; invoke(t188409, NM(67), SITE(123908), t188410, uint32_t(1)); }); }); ({ const Value t188412[] = {Value(0.0), Value(12.0)}; invoke(t188411, NM(226), SITE(123909), t188412, uint32_t(2)); }); }); ({ const Value t188414[] = {Value(function(w13890, "", 1, {at15_84187}, 2))}; invoke(t188413, NM(16), SITE(123910), t188414, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// panes5 105706
Value f13940(double a2_84491, double z_84492, double y02_84493, double y12_84494, double w2_84495, double every2_84496, double wide4_84497, Value far7_84439, Value glass3_84456, double gk_84457, Value L3_84441, double near13_84449, Value m3_84446, Value U2_84444, Value V4_84445) { Globals& G = *now_; 
if ((std::fabs(num(far7_84439)) > 700.0)) {
{
(void)f13937(Value(a2_84491), Value(z_84492), y02_84493, y12_84494, w2_84495, ({ const Value t188876[] = {glass3_84456, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3523, undefined, t188876, uint32_t(3)); }), gk_84457, 0.02, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445);
return undefined;
}
}
{ double u_84498 = a2_84491;
for (; ((u_84498 + wide4_84497) <= (z_84492 + 0.01)); (void)(u_84498 = (u_84498 + every2_84496))) {
(void)({ double t188878 = u_84498; f13937(Value(t188878), Value((u_84498 + wide4_84497)), y02_84493, y12_84494, w2_84495, glass3_84456, gk_84457, 0.02, L3_84441, near13_84449, m3_84446, U2_84444, V4_84445); });
} }
return undefined;
}
// drum 107015
Value w14007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84897 = c[0]; Value d_84898 = c[1]; Value y02_84899 = c[2]; Value y12_84900 = c[3]; Value r_84901 = c[4]; Value c2_84902 = c[5]; Value top3_84903 = c[6]; 
if (!truthy(get(self, NM(1750), SITE(124559)))) {
{
(void)({ const Value t189467 = self; ({ const Value t189468[] = {Value((num(X_84897) - num(r_84901))), add(X_84897, r_84901), y02_84899, y12_84900, Value((num(d_84898) - num(r_84901))), ({ const Value t189469[] = {c2_84902, Value(0.92)}; call(G.dim8_3573, undefined, t189469, uint32_t(2)); })}; invoke(t189467, NM(356), SITE(124560), t189468, uint32_t(6)); }); });
(void)({ const Value t189470 = self; ({ const Value t189471[] = {add(X_84897, Value((num(r_84901) * 0.5))), add(X_84897, r_84901), y02_84899, y12_84900, Value(((num(d_84898) - num(r_84901)) - 0.005)), ({ const Value t189472[] = {c2_84902, Value(0.76)}; call(G.dim8_3573, undefined, t189472, uint32_t(2)); })}; invoke(t189470, NM(356), SITE(124561), t189471, uint32_t(6)); }); });
return undefined;
}
}
double n3_84904 = 8.0;
{ double i_84908 = 0.0;
for (; (i_84908 < n3_84904); (i_84908 = (i_84908 + 1.0))) {
(void)({ const Value t189474 = self; ({ const Value t189475[] = {listed({f14008(Value(i_84908), y02_84899, X_84897, r_84901, d_84898), f14008(Value((i_84908 + 1.0)), y02_84899, X_84897, r_84901, d_84898), f14008(Value((i_84908 + 1.0)), y12_84900, X_84897, r_84901, d_84898), f14008(Value(i_84908), y12_84900, X_84897, r_84901, d_84898)}), ({ const Value t189476[] = {c2_84902, Value((0.84 + (0.14 * std::cos((((i_84908 * M_PI) / 4.0) + 3.9)))))}; call(G.dim8_3573, undefined, t189476, uint32_t(2)); })}; invoke(t189474, NM(674), SITE(124562), t189475, uint32_t(2)); }); });
} }
if (truthy(top3_84903)) {
for (Walk t189477(listed({Value(0.0), Value(2.0), Value(4.0)})); t189477.next();) { Value i_84909 = t189477.now();
(void)({ const Value t189478 = self; ({ const Value t189479[] = {listed({f14008(i_84909, y12_84900, X_84897, r_84901, d_84898), f14008(add(i_84909, Value(1.0)), y12_84900, X_84897, r_84901, d_84898), f14008(add(i_84909, Value(2.0)), y12_84900, X_84897, r_84901, d_84898), (equal(i_84909, Value(4.0)) ? f14008(Value(7.0), y12_84900, X_84897, r_84901, d_84898) : f14008(add(i_84909, Value(3.0)), y12_84900, X_84897, r_84901, d_84898))}), ({ const Value t189480[] = {c2_84902, Value(1.06)}; call(G.dim8_3573, undefined, t189480, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t189478, NM(674), SITE(124563), t189479, uint32_t(4)); }); });
}
}
return undefined;
}
// four 108861
Value w14129(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85688 = c[0]; Value b_85689 = c[1]; Value c2_85690 = c[2]; Value d_85691 = c[3]; 
(void)({ const Value t191709 = G.dv_3605; ({ const Value t191710[] = {Value(0.0), ({ const Value t191711[] = {a2_85688}; call(G.B9_3604, undefined, t191711, uint32_t(1)); })}; invoke(t191709, NM(3186), SITE(125634), t191710, uint32_t(2)); }); });
(void)({ const Value t191712 = G.dv_3605; ({ const Value t191713[] = {Value(1.0), ({ const Value t191714[] = {b_85689}; call(G.B9_3604, undefined, t191714, uint32_t(1)); })}; invoke(t191712, NM(3186), SITE(125635), t191713, uint32_t(2)); }); });
(void)({ const Value t191715 = G.dv_3605; ({ const Value t191716[] = {Value(2.0), ({ const Value t191717[] = {c2_85690}; call(G.B9_3604, undefined, t191717, uint32_t(1)); })}; invoke(t191715, NM(3186), SITE(125636), t191716, uint32_t(2)); }); });
(void)({ const Value t191718 = G.dv_3605; ({ const Value t191719[] = {Value(3.0), Value(({ const double t191721 = double(i32(num(({ const Value t191720[] = {d_85691}; call(G.B9_3604, undefined, t191720, uint32_t(1)); }))) & i32(254.0)); truthy(t191721) ? t191721 : 1.0; }))}; invoke(t191718, NM(3186), SITE(125637), t191719, uint32_t(2)); }); });
return ({ const Value t191722 = G.dv_3605; ({ const Value t191723[] = {Value(0.0), Value(true)}; invoke(t191722, NM(3187), SITE(125638), t191723, uint32_t(2)); }); });
}
// backsOf 109566
Value w14164(const Call& c) { Globals& G = *now_; (void)c;     Value land2_85806 = c[0]; Value R4_85807 = c[1]; 
return ({ const Value t191858 = ({ Value t191854; t191854 = ({ const Value t191855 = G.LANDS4_3656; const Value t191856 = element(t191855, get(land2_85806, NM(49), SITE(125752))); if (t191856.none()) goto L191853; ({ const Value t191857[] = {R4_85807}; call(t191856, t191855, t191857, uint32_t(1)); }); }); L191853: t191854; }); truthy(t191858) ? t191858 : Value(array()); });
}
// now4 109759
Value f14186(Value q2_85921, Value sc_85903) { 
return ({ const Value t192222 = sc_85903; ({ const Value t192223[] = {q2_85921}; invoke(t192222, NM(966), SITE(126006), t192223, uint32_t(1)); }); });
}
// belt 110547
Value w14367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86880 = c[0]; Value h4_86881 = c[1]; Value Q5_86882 = c[2]; Value l_86883 = c[3]; const Value t193545 = c[4]; needObject(t193545); Value z_86884 = get(t193545, NM(133), SITE(126812)); Value H6_86885 = get(t193545, NM(215), SITE(126813)); Value a2_86886 = c[5]; Value b_86887 = c[6]; 
const Value t193546 = k_86880; needObject(t193546); Value L3_86888 = get(t193546, NM(186), SITE(126814)); Value F6_86889 = get(t193546, NM(298), SITE(126815)); Value pt_86890 = get(t193546, NM(3199), SITE(126816)); Value band6_86891 = get(t193546, NM(595), SITE(126817)); Value fine_86892 = get(t193546, NM(858), SITE(126818)); Value o_86893 = Value(function(w14368, "o", 1, {Q5_86882, z_86884, self}, 2)); Value m3_86894 = ({ const Value t193547 = l_86883; ({ const Value t193548[] = {Value(function(w14369, "", 1, {h4_86881}, 2))}; invoke(t193547, NM(52), SITE(126819), t193548, uint32_t(1)); }); });
if ((!truthy(fine_86892) || less(lengthOf(m3_86894, SITE(126820)), Value(2.0), 0))) {
return undefined;
}
for (Walk t193549(listed({Value((-0.7)), Value(0.7)})); t193549.next();) { Value e_86897 = t193549.now();
(void)({ const Value t193550[] = {m3_86894, Value(function(w14370, "", 1, {o_86893, e_86897}, 2)), Value((num(H6_86885) - 0.3)), Value(function(w14371, "", 1, {o_86893, e_86897}, 2)), add(H6_86885, Value(0.3)), (((num(e_86897) * num(get(Q5_86882, NM(109), SITE(126821)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3205), SITE(126822))}; call(band6_86891, undefined, t193550, uint32_t(7)); });
}
(void)({ const Value t193551[] = {m3_86894, Value(function(w14372, "", 1, {o_86893}, 2)), add(H6_86885, Value(0.1)), Value(function(w14373, "", 1, {o_86893}, 2)), add(H6_86885, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3205), SITE(126823))}; call(band6_86891, undefined, t193551, uint32_t(7)); });
(void)({ const Value t193552[] = {m3_86894, Value(function(w14374, "", 1, {o_86893}, 2)), Value((num(H6_86885) - 0.3)), Value(function(w14375, "", 1, {o_86893}, 2)), Value((num(H6_86885) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3205), SITE(126824))}; call(band6_86891, undefined, t193552, uint32_t(7)); });
{ double s2_86904 = (std::ceil((num(a2_86886) / 9.0)) * 9.0);
for (; less(Value(s2_86904), b_86887, 0); (void)(s2_86904 = (s2_86904 + 9.0))) {
if ((({ double t193554 = s2_86904; less(Value(t193554), add(get(h4_86881, NM(120), SITE(126825)), Value(20.0)), 1); }) && ({ double t193555 = s2_86904; (t193555 < (num(get(h4_86881, NM(121), SITE(126826))) - 20.0)); }))) {
{
Value f3_86905 = ({ const Value t193556[] = {Value(s2_86904)}; call(F6_86889, undefined, t193556, uint32_t(1)); }); Value g_86906 = ({ const Value t193557[] = {Value((s2_86904 + 1.4))}; call(F6_86889, undefined, t193557, uint32_t(1)); }); Value e_86907 = ({ const Value t193558[] = {Value((s2_86904 - 1.4))}; call(F6_86889, undefined, t193558, uint32_t(1)); }); Value q2_86908 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t193559(listed({g_86906, e_86907})); t193559.next();) { Value x_86909 = t193559.now();
(void)({ const Value t193560 = L3_86888; ({ const Value t193561[] = {({ const Value t193562[] = {x_86909, Value((num(({ const Value t193563[] = {x_86909}; call(o_86893, undefined, t193563, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_86890, undefined, t193562, uint32_t(3)); }), ({ const Value t193564[] = {x_86909, add(({ const Value t193565[] = {x_86909}; call(o_86893, undefined, t193565, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_86890, undefined, t193564, uint32_t(3)); }), ({ const Value t193566[] = {f3_86905, add(({ const Value t193567[] = {f3_86905}; call(o_86893, undefined, t193567, uint32_t(1)); }), Value(0.1)), H6_86885}; call(pt_86890, undefined, t193566, uint32_t(3)); }), ({ const Value t193568[] = {f3_86905, Value((num(({ const Value t193569[] = {f3_86905}; call(o_86893, undefined, t193569, uint32_t(1)); })) - 0.1)), H6_86885}; call(pt_86890, undefined, t193568, uint32_t(3)); }), q2_86908, get(self, NM(3205), SITE(126827))}; invoke(t193560, NM(1650), SITE(126828), t193561, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// tram 110585
Value w14391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86959 = c[0]; Value h4_86960 = c[1]; Value Q5_86961 = c[2]; Value l_86962 = c[3]; const Value t193626 = c[4]; needObject(t193626); Value z_86963 = get(t193626, NM(133), SITE(126860)); 
if (less(get(Q5_86961, NM(109), SITE(126861)), Value(0.0), 1)) {
return undefined;
}
const Value t193627 = k_86959; needObject(t193627); Value band6_86964 = get(t193627, NM(595), SITE(126862)); Value fine_86965 = get(t193627, NM(858), SITE(126863)); Value m3_86966 = ({ const Value t193628 = l_86962; ({ const Value t193629[] = {Value(function(w14392, "", 1, {h4_86960}, 2))}; invoke(t193628, NM(52), SITE(126864), t193629, uint32_t(1)); }); });
if (less(lengthOf(m3_86966, SITE(126865)), Value(2.0), 0)) {
return undefined;
}
for (Walk t193630(listed({Value((-G.TRACK2_3686)), Value(G.TRACK2_3686)})); t193630.next();) { Value e_86968 = t193630.now();
{
Value o_86969 = Value(function(w14393, "o", 1, {Q5_86961, z_86963, e_86968, self}, 2));
if (!truthy(fine_86965)) {
{
(void)({ const Value t193631[] = {m3_86966, Value(function(w14394, "", 1, {o_86969}, 2)), Value(0.14), Value(function(w14395, "", 1, {o_86969}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3205), SITE(126866))}; call(band6_86964, undefined, t193631, uint32_t(7)); });
continue;
}
}
(void)({ const Value t193632[] = {m3_86966, Value(function(w14396, "", 1, {o_86969}, 2)), Value(0.13), Value(function(w14397, "", 1, {o_86969}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3205), SITE(126867))}; call(band6_86964, undefined, t193632, uint32_t(7)); });
for (Walk t193633(listed({Value((-0.72)), Value(0.72)})); t193633.next();) { Value x_86975 = t193633.now();
(void)({ const Value t193634[] = {m3_86966, Value(function(w14398, "", 1, {o_86969, x_86975}, 2)), Value(0.15), Value(function(w14399, "", 1, {o_86969, x_86975}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3205), SITE(126868))}; call(band6_86964, undefined, t193634, uint32_t(7)); });
}
}
}
return undefined;
}
// rails 110599
Value w14400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86978 = c[0]; Value h4_86979 = c[1]; Value Q5_86980 = c[2]; Value l_86981 = c[3]; const Value t193643 = c[4]; needObject(t193643); Value z_86982 = get(t193643, NM(133), SITE(126873)); 
const Value t193644 = k_86978; needObject(t193644); Value band6_86983 = get(t193644, NM(595), SITE(126874)); Value fine_86984 = get(t193644, NM(858), SITE(126875)); Value m3_86985 = ({ const Value t193645 = l_86981; ({ const Value t193646[] = {Value(function(w14401, "", 1, {h4_86979}, 2))}; invoke(t193645, NM(52), SITE(126876), t193646, uint32_t(1)); }); });
if ((!truthy(fine_86984) || less(lengthOf(m3_86985, SITE(126877)), Value(2.0), 0))) {
return undefined;
}
Value o_86986 = Value(function(w14402, "o", 1, {Q5_86980, z_86982, self}, 2));
for (Walk t193647(listed({Value(0.85), Value(1.35)})); t193647.next();) { Value u_86990 = t193647.now();
(void)({ const Value t193648[] = {m3_86985, o_86986, u_86990, o_86986, add(u_86990, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3205), SITE(126878))}; call(band6_86983, undefined, t193648, uint32_t(7)); });
}
(void)({ const Value t193649[] = {m3_86985, o_86986, Value(0.1), o_86986, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3205), SITE(126879))}; call(band6_86983, undefined, t193649, uint32_t(7)); });
double s0_86987 = (std::ceil((num(element(m3_86985, 0.0)) / 5.0)) * 5.0);
{ Value s2_86991 = (less(Value(s0_86987), ({ const Value t193651 = m3_86985; ({ const Value t193652[] = {Value((-1.0))}; invoke(t193651, NM(53), SITE(126880), t193652, uint32_t(1)); }); }), 0) ? Value(s0_86987) : element(m3_86985, 0.0));
for (; ({ Value t193655 = s2_86991; less(t193655, ({ const Value t193653 = m3_86985; ({ const Value t193654[] = {Value((-1.0))}; invoke(t193653, NM(53), SITE(126881), t193654, uint32_t(1)); }); }), 0); }); (void)(s2_86991 = add(s2_86991, Value(5.0)))) {
(void)({ const Value t193656 = get(k_86978, NM(1174), SITE(126882)); ({ const Value t193657[] = {get(k_86978, NM(186), SITE(126883)), ({ const Value t193658 = k_86978; ({ const Value t193659[] = {s2_86991}; invoke(t193658, NM(298), SITE(126884), t193659, uint32_t(1)); }); }), Value(function(w14403, "", 3, {k_86978}, 2)), ({ const Value t193660[] = {({ const Value t193661 = k_86978; ({ const Value t193662[] = {s2_86991}; invoke(t193661, NM(298), SITE(126885), t193662, uint32_t(1)); }); })}; call(o_86986, undefined, t193660, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3205), SITE(126886))}; invoke(t193656, NM(913), SITE(126887), t193657, uint32_t(10)); }); });
} }
return undefined;
}
// ease6 112471
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value x_87584 = c[0]; 
(void)(x_87584 = ({ const Value t194577[] = {x_87584}; call(G.clamp12_3731, undefined, t194577, uint32_t(1)); }));
return Value(({ double t194579 = ({ Value t194578 = x_87584; (num(t194578) * num(x_87584)); }); (t194579 * (3.0 - (2.0 * num(x_87584)))); }));
}
// toFro3 114549
Value w14629(const Call& c) { (void)c;     Value X_87902 = c[0]; 
double m3_87903 = Jmod((Jmod(num(X_87902), 8000.0) + 8000.0), 8000.0);
return Value(((m3_87903 > 4000.0) ? (8000.0 - m3_87903) : m3_87903));
}
// yardOf 115223
Value f14724(Value X2_88481, Value z_88482, Value fine_88350, Value side7_88416, Value stops2_88370, Value town2_88369) { 
return ({ const Value t196871 = ({ const Value t196868 = ({ const Value t196864 = fine_88350; !truthy(t196864) ? t196864 : Value(less(z_88482, Value(62.0), 0)); }); !truthy(t196868) ? t196868 : Value(!truthy(({ const bool t196867 = less(side7_88416, Value(0.0), 1); !t196867 ? Value(t196867) : ({ const Value t196865 = stops2_88370; ({ const Value t196866[] = {Value(function(w14725, "", 1, {X2_88481}, 2))}; invoke(t196865, NM(55), SITE(129578), t196866, uint32_t(1)); }); }); }))); }); !truthy(t196871) ? t196871 : ({ const Value t196869 = town2_88369; ({ const Value t196870[] = {Value(function(w14726, "", 1, {X2_88481}, 2))}; invoke(t196869, NM(55), SITE(129579), t196870, uint32_t(1)); }); }); });
}
Value w14724(const Call& c) { (void)c; const Value fine_88350 = c.fn->held_()[0]; const Value side7_88416 = c.fn->held_()[1]; const Value stops2_88370 = c.fn->held_()[2]; const Value town2_88369 = c.fn->held_()[3]; return Value(f14724(c[0], c[1], fine_88350, side7_88416, stops2_88370, town2_88369)); }
// function 115223
Value w14726(const Call& c) { (void)c;   const Value X2_88481 = c.fn->held_()[0];  Value t_88484 = c[0]; 
return Value((less(X2_88481, add(get(t_88484, NM(77), SITE(129582)), Value(40.0)), 1) && less(X2_88481, Value((num(get(t_88484, NM(75), SITE(129583))) - 40.0)), 0)));
}
// signal 115682
Value w14814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_88865 = c[0]; Value i_88866 = c[1]; Value at15_88867 = c[2]; Value out10_88868 = c[3]; 
Value p_88869 = ({ const Value t197378 = self; ({ const Value t197379[] = {Value((num(get(i_88866, NM(77), SITE(130022))) - 1.0)), out10_88868}; invoke(t197378, NM(188), SITE(130023), t197379, uint32_t(2)); }); });
for (Walk t197380(listed({listed({add(({ Value t197382 = get(p_88869, NM(1689), SITE(130024)); add(t197382, Value(G.KERB_1141)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t197383 = (-num(get(p_88869, NM(1688), SITE(130025)))); (t197383 - G.KERB_1141); }) - 0.07)), Value((-1.0))})})); t197380.next();) { const Value t197381 = listOf(t197380.now()); Value o_88870 = element(t197381, 0.0); Value dir_88871 = element(t197381, 1.0);
{
(void)({ const Value t197384 = self; ({ const Value t197385[] = {L3_88865, p_88869, at15_88867, o_88870, Value(0.14), Value(5.4), Value(0.14), G.DARK10_3872}; invoke(t197384, NM(913), SITE(130026), t197385, uint32_t(8)); }); });
(void)({ const Value t197386 = self; ({ const Value t197387[] = {L3_88865, p_88869, at15_88867, Value((num(o_88870) - (Jsign(num(o_88870)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK10_3872, Value(5.3)}; invoke(t197386, NM(913), SITE(130027), t197387, uint32_t(9)); }); });
(void)({ const Value t197388 = self; ({ const Value t197389[] = {L3_88865, p_88869, at15_88867, Value((num(o_88870) - (Jsign(num(o_88870)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t197388, NM(913), SITE(130028), t197389, uint32_t(9)); }); });
if (less(dir_88871, Value(0.0), 1)) {
(void)({ const Value t197392 = ({ const Value t197391 = out10_88868; Value t197390 = get(t197391, NM(3265), SITE(130029)); if (!truthy(t197390)) { t197390 = Value(array()); set(t197391, NM(3265), t197390, SITE(130030)); } t197390; }); ({ const Value t197393[] = {made(SHAPE(2066), {i_88866, listed({({ const Value t197394[] = {p_88869, Value((num(o_88870) - 2.9)), add(get(p_88869, NM(215), SITE(130031)), Value(5.6))}; call(at15_88867, undefined, t197394, uint32_t(3)); }), ({ const Value t197395[] = {p_88869, Value((num(o_88870) - 2.9)), add(get(p_88869, NM(215), SITE(130032)), Value(5.27))}; call(at15_88867, undefined, t197395, uint32_t(3)); }), ({ const Value t197396[] = {p_88869, Value((num(o_88870) - 2.9)), add(get(p_88869, NM(215), SITE(130033)), Value(4.94))}; call(at15_88867, undefined, t197396, uint32_t(3)); })})})}; invoke(t197392, NM(2), SITE(130034), t197393, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 115887
Value w14859(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_89131 = c.fn->held_()[0]; const Value S110_89132 = c.fn->held_()[1]; const Value side7_89138 = c.fn->held_()[2]; const Value sd_89137 = c.fn->held_()[3]; const Value tun_89133 = c.fn->held_()[4]; const Value out10_89130 = c.fn->held_()[5]; const Value st4_89136 = c.fn->held_()[6]; const Value all6_89134 = c.fn->held_()[7];  Value z0_89139 = c[0]; Value e_89140 = c[1]; 
double G17_89141 = (9.0 + (num(e_89140) * 1.5));
{ double i_89142 = std::ceil((num(S03_89131) / G17_89141));
for (; less(Value((i_89142 * G17_89141)), S110_89132, 0); (i_89142 = (i_89142 + 1.0))) {
{
Value j_89143 = ({ Value t197814 = add(Value((i_89142 * 9.0)), e_89140); add(t197814, Value((less(side7_89138, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_89144 = ({ double t197817 = (num(S110_89132) - 0.01); Jmin(t197817, (({ double t197816 = i_89142; (t197816 + (0.8 * num(({ const Value t197815[] = {sd_89137, Value(86.0), j_89143}; call(G.hash_228, undefined, t197815, uint32_t(3)); })))); }) * G17_89141)); });
if (truthy(({ const Value t197821 = ({ const Value t197818 = tun_89133; ({ const Value t197819[] = {Value(function(w14860, "", 1, {Value(X_89144)}, 2))}; invoke(t197818, NM(55), SITE(130408), t197819, uint32_t(1)); }); }); truthy(t197821) ? t197821 : Value(less(({ const Value t197820 = get(out10_89130, NM(1696), SITE(130409)); truthy(t197820) ? t197820 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_89145 = (num(z0_89139) * (1.0 + (0.12 * num(({ const Value t197822[] = {sd_89137, Value(87.0), j_89143}; call(G.hash_228, undefined, t197822, uint32_t(3)); }))))); Value p_89146 = ({ const Value t197823 = self; ({ const Value t197824[] = {Value(X_89144), out10_89130}; invoke(t197823, NM(188), SITE(130410), t197824, uint32_t(2)); }); }); double lat2_89147 = (less(side7_89138, Value(0.0), 0) ? (30.0 - z_89145) : (num(add(get(p_89146, NM(1689), SITE(130411)), Value(z_89145))) - 47.5)); Value h4_89148 = ({ const Value t197825 = self; ({ const Value t197826[] = {p_89146, side7_89138, Value(std::fabs(lat2_89147)), Value(X_89144)}; invoke(t197825, NM(1699), SITE(130412), t197826, uint32_t(4)); }); });
if (((equal(h4_89148, null) || (f3763(self, Value(X_89144), Value(z_89145), h4_89148, side7_89138) < 0.5)) || (less(side7_89138, Value(0.0), 0) && !equal(({ const Value t197827 = self; ({ const Value t197828[] = {Value(X_89144), Value(z_89145), h4_89148}; invoke(t197827, NM(1497), SITE(130413), t197828, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_89149 = ({ const Value t197829[] = {Value(z_89145)}; call(G.rowOf2_3403, undefined, t197829, uint32_t(1)); }); double x__89150 = (X_89144 + (less(side7_89138, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_89151 = less(({ Value t197834 = ({ Value t197832 = ({ const Value t197830[] = {sd_89137, add(Value(3585.0), n3_89149), Value((x__89150 / 130.0))}; call(G.noise_229, undefined, t197830, uint32_t(3)); }); add(t197832, Value((0.3 * num(({ const Value t197831[] = {sd_89137, add(Value(3586.0), n3_89149), Value((x__89150 / 40.0))}; call(G.noise_229, undefined, t197831, uint32_t(3)); }))))); }); add(t197834, Value((0.4 * (num(({ const Value t197833[] = {sd_89137, Value(88.0), j_89143}; call(G.hash_228, undefined, t197833, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_89152 = ({ const Value t197835[] = {sd_89137, Value(89.0), j_89143}; call(G.hash_228, undefined, t197835, uint32_t(3)); }); Value q2_89153 = ({ const Value t197836 = st4_89136; ({ const Value t197837[] = {(leafy_89151 ? (less(k_89152, Value(0.7), 0) ? TX(8660) : TX(2302)) : TX(2372)), Value(std::floor((num(k_89152) * 4.0))), Value(double(i32(i_89142) & i32(1.0))), ({ Value t197839 = (less(get(self, NM(347), SITE(130414)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t197839, ({ const Value t197838 = get(st4_89136, NM(1370), SITE(130415)); truthy(t197838) ? t197838 : TX(2); })); })}; invoke(t197836, NM(276), SITE(130416), t197837, uint32_t(4)); }); }); double T5_89154 = ({ double t197840 = (leafy_89151 ? (11.0 + (6.0 * num(k_89152))) : (17.0 + (9.0 * num(k_89152)))); (t197840 * (1.0 + (0.05 * num(e_89140)))); }); double half5_89155 = ((T5_89154 * 0.5) / num(get(q2_89153, NM(192), SITE(130417)))); Value lb_89156 = ({ const Value t197841[] = {p_89146, Value(lat2_89147)}; call(G.bow2_3389, undefined, t197841, uint32_t(2)); }); Value x_89157 = ({ Value t197842 = get(p_89146, NM(7), SITE(130418)); add(t197842, Value((num(get(p_89146, NM(154), SITE(130419))) * num(lb_89156)))); }); Value zq_89158 = ({ Value t197843 = get(p_89146, NM(133), SITE(130420)); add(t197843, Value((num(get(p_89146, NM(140), SITE(130421))) * num(lb_89156)))); }); double y02_89159 = (({ double t197844 = (num(h4_89148) - num(get(out10_89130, NM(8), SITE(130422)))); (t197844 - ((T5_89154 * 0.06) / num(get(q2_89153, NM(192), SITE(130423))))); }) - 0.3); double y12_89160 = (y02_89159 + (T5_89154 / num(get(q2_89153, NM(192), SITE(130424))))); Value a2_89161 = listed({Value((num(x_89157) - (num(get(p_89146, NM(154), SITE(130425))) * half5_89155))), Value(y02_89159), Value((num(zq_89158) - (num(get(p_89146, NM(140), SITE(130426))) * half5_89155)))}); Value b_89162 = listed({add(x_89157, Value((num(get(p_89146, NM(154), SITE(130427))) * half5_89155))), Value(y02_89159), add(zq_89158, Value((num(get(p_89146, NM(140), SITE(130428))) * half5_89155)))}); Value u0_89163 = add(get(q2_89153, NM(878), SITE(130429)), Value(0.001)); Value u1_89164 = add(get(q2_89153, NM(878), SITE(130430)), Value(0.124)); Value v0_89165 = add(get(q2_89153, NM(182), SITE(130431)), Value(0.124)); Value v1_89166 = add(get(q2_89153, NM(182), SITE(130432)), Value(0.001));
(void)({ const Value t197846 = add(({ const Value t197845 = get(out10_89130, NM(1696), SITE(130433)); truthy(t197845) ? t197845 : Value(0.0); }), Value(1.0)); set(out10_89130, NM(1696), t197846, SITE(130434)); t197846; });
(void)({ const Value t197847 = all6_89134; ({ const Value t197848[] = {listed({Value(X_89144), ({ Arr* t197849 = array(24); spread(t197849, a2_89161); t197849->push(u0_89163); t197849->push(v0_89165); spread(t197849, b_89162); t197849->push(u1_89164); t197849->push(v0_89165); t197849->push(element(b_89162, 0.0)); t197849->push(Value(y12_89160)); t197849->push(element(b_89162, 2.0)); t197849->push(u1_89164); t197849->push(v1_89166); spread(t197849, a2_89161); t197849->push(u0_89163); t197849->push(v0_89165); t197849->push(element(b_89162, 0.0)); t197849->push(Value(y12_89160)); t197849->push(element(b_89162, 2.0)); t197849->push(u1_89164); t197849->push(v1_89166); t197849->push(element(a2_89161, 0.0)); t197849->push(Value(y12_89160)); t197849->push(element(a2_89161, 2.0)); t197849->push(u0_89163); t197849->push(v1_89166); Value{t197849}; })})}; invoke(t197847, NM(2), SITE(130435), t197848, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 116132
Value w14895(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_89304 = c.fn->held_()[0];  Value p2_89355 = c[0]; Value o_89356 = c[1]; Value X_89357 = c[2]; 
return ({ const Value t198585 = self; ({ const Value t198586[] = {p2_89355, get(i_89304, NM(109), SITE(131317)), Value(std::fabs(num(o_89356))), X_89357}; invoke(t198585, NM(1194), SITE(131318), t198586, uint32_t(4)); }); });
}
// function 116303
Value w14906(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_89304 = c.fn->held_()[0]; const Value out10_89305 = c.fn->held_()[1]; const bool flip4_89424 = truthy(c.fn->held_()[2]); const Value c3_89423 = c.fn->held_()[3]; const Value p_89335 = c.fn->held_()[4]; const Value l0_89425 = c.fn->held_()[5];  Value x_89426 = c[0]; Value y_89427 = c[1]; 
if (truthy(get(i_89304, NM(90), SITE(131363)))) {
{
Value r_89428 = ({ const Value t198625 = self; ({ const Value t198626[] = {Value(({ Value t198628 = get(i_89304, NM(108), SITE(131364)); (num(t198628) - ({ Value t198627 = get(i_89304, NM(109), SITE(131365)); (num(t198627) * num(x_89426)); })); })), out10_89305}; invoke(t198625, NM(188), SITE(131366), t198626, uint32_t(2)); }); }); Value l_89429 = ({ const Value t198629[] = {r_89428, Value(({ Value t198631 = get(i_89304, NM(109), SITE(131367)); (num(t198631) * ({ double t198630 = std::fabs(num(get(i_89304, NM(410), SITE(131368)))); Jmax(t198630, num(add((less(get(i_89304, NM(109), SITE(131371)), Value(0.0), 0) ? get(r_89428, NM(1688), SITE(131369)) : get(r_89428, NM(1689), SITE(131370))), Value(12.0)))); })); }))}; call(G.bow2_3389, undefined, t198629, uint32_t(2)); });
return listed({({ Value t198632 = get(r_89428, NM(7), SITE(131372)); add(t198632, Value((num(get(r_89428, NM(154), SITE(131373))) * num(l_89429)))); }), add(Value(({ Value t198633 = get(i_89304, NM(203), SITE(131374)); (num(t198633) - num(get(out10_89305, NM(8), SITE(131375)))); })), y_89427), ({ Value t198634 = get(r_89428, NM(133), SITE(131376)); add(t198634, Value((num(get(r_89428, NM(140), SITE(131377))) * num(l_89429)))); })});
}
}
if (flip4_89424) {
(void)(x_89426 = Value(({ Value t198636 = ({ Value t198635 = get(c3_89423, NM(237), SITE(131378)); add(t198635, get(c3_89423, NM(238), SITE(131379))); }); (num(t198636) - num(x_89426)); })));
}
return listed({({ Value t198638 = get(p_89335, NM(7), SITE(131380)); add(t198638, Value(({ Value t198637 = get(p_89335, NM(154), SITE(131381)); (num(t198637) * num(add(l0_89425, x_89426))); }))); }), add(Value(({ Value t198639 = get(i_89304, NM(203), SITE(131382)); (num(t198639) - num(get(out10_89305, NM(8), SITE(131383)))); })), y_89427), ({ Value t198641 = get(p_89335, NM(133), SITE(131384)); add(t198641, Value(({ Value t198640 = get(p_89335, NM(140), SITE(131385)); (num(t198640) * num(add(l0_89425, x_89426))); }))); })});
}
// u 116447
double f14928(Value m3_89632, Value c2_89612) { 
return ({ double t198948 = (num(m3_89632) - num(get(c2_89612, NM(237), SITE(131733)))); (t198948 / ({ Value t198947 = get(c2_89612, NM(238), SITE(131734)); (num(t198947) - num(get(c2_89612, NM(237), SITE(131735)))); })); });
}
Value w14928(const Call& c) { (void)c; const Value c2_89612 = c.fn->held_()[0]; return Value(f14928(c[0], c2_89612)); }
// mix10 117100
Value w14990(const Call& c) { (void)c;     Value a2_90033 = c[0]; Value b_90034 = c[1]; Value t_90035 = c[2]; 
return add(a2_90033, Value(((num(b_90034) - num(a2_90033)) * num(t_90035))));
}
// sheet5 117500
Value w15026(const Call& c) { (void)c;     Value w_90176 = c[0]; Value h4_90177 = c[1]; 
Value k_90178 = ({ const Value t200234 = global(NM(5), SITE(132968)); ({ const Value t200235[] = {TX(18)}; invoke(t200234, NM(39), SITE(132969), t200235, uint32_t(1)); }); });
(void)({ const Value t200236 = w_90176; set(k_90178, NM(27), t200236, SITE(132970)); t200236; });
(void)({ const Value t200237 = h4_90177; set(k_90178, NM(40), t200237, SITE(132971)); t200237; });
return ({ const Value t200238 = k_90178; ({ const Value t200239[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t200238, NM(41), SITE(132972), t200239, uint32_t(2)); }); });
}
// nose 119349
Value w15116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90448 = c[0]; 
Value d_90449 = ({ const Value t201035[] = {Value(68.0), Value(58.0), Value(102.0), Value(60.0), Value(4.0), Value(0.0), Value(0.6)}; call(G.pan2_3925, undefined, t201035, uint32_t(7)); });
(void)({ const Value t201036 = P15_90448; ({ const Value t201037[] = {d_90449, TX(1476)}; invoke(t201036, NM(196), SITE(133228), t201037, uint32_t(2)); }); });
(void)({ const Value t201038 = P15_90448; ({ const Value t201039[] = {d_90449, Value(68.0), Value(102.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t201038, NM(251), SITE(133229), t201039, uint32_t(4)); }); });
(void)({ const Value t201040[] = {P15_90448, ({ const Value t201041[] = {Value(71.0), Value(54.0), Value(99.0), Value(56.0), Value(3.0)}; call(G.pan2_3925, undefined, t201041, uint32_t(5)); }), Value(71.0), Value(99.0)}; call(G.hole2_3948, undefined, t201040, uint32_t(4)); });
for (Walk t201042(listed({Value(80.5), Value(89.5)})); t201042.next();) { Value y_90450 = t201042.now();
(void)({ const Value t201043 = P15_90448; ({ const Value t201044[] = {glue({TX(8997), y_90450, TX(8998), y_90450}), Value(2.0), TX(1476), Value(0.9)}; invoke(t201043, NM(198), SITE(133230), t201044, uint32_t(4)); }); });
}
{ double x_90451 = 9.0;
for (; (x_90451 < 54.0); (void)(x_90451 = (x_90451 + 9.0))) {
(void)({ const Value t201046 = P15_90448; ({ const Value t201047[] = {glue({TX(1694), Value(x_90451), TX(8999), Value(x_90451), TX(9000)}), Value(0.7), TX(2577), Value(0.8)}; invoke(t201046, NM(1855), SITE(133231), t201047, uint32_t(4)); }); });
} }
(void)({ Value t201049 = ({ const Value t201048[] = {Value(62.0), Value(82.0), Value(88.0), Value(101.0), Value(3.0)}; call(G.bx_3923, undefined, t201048, uint32_t(5)); }); f4855(P15_90448, t201049, Value(82.0), Value(101.0), Value(74.0), Value(91.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t201050 = P15_90448; ({ const Value t201051[] = {TX(1905), ({ const Value t201052[] = {listed({Value(62.0), Value(72.0), Value(2.0)}), listed({Value(90.0), Value(72.0), Value(3.0)}), listed({Value(93.0), Value(101.0), Value(4.0)}), listed({Value(89.4), Value(101.0), Value(1.0)}), listed({Value(89.0), Value(81.0), Value(1.0)}), listed({Value(62.0), Value(81.0), Value(1.0)})}; call(G.pp_3922, undefined, t201052, uint32_t(6)); })}; invoke(t201050, NM(272), SITE(133232), t201051, uint32_t(2)); }); });
(void)({ const Value t201053 = P15_90448; ({ const Value t201054[] = {({ const Value t201055[] = {Value(48.0), Value(48.0), Value(60.0), Value(55.0), Value(2.0)}; call(G.bx_3923, undefined, t201055, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t201053, NM(121), SITE(133233), t201054, uint32_t(3)); }); });
(void)({ const Value t201056 = P15_90448; ({ const Value t201057[] = {Value(0.0), Value(55.0), Value(30.5), Value(14.0)}; invoke(t201056, NM(600), SITE(133234), t201057, uint32_t(4)); }); });
return undefined;
}
// vents2 119593
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90490 = c[0]; Value x02_90491 = c[1]; Value x12_90492 = c[2]; Value y02_90493 = c[3]; Value y12_90494 = c[4]; Value n3_90495 = c[5]; Value t201325 = c[6]; if (t201325.undef()) t201325 = TX(1477); Value col_90496 = t201325; 
Value d_90497 = ({ const Value t201326[] = {x02_90491, y02_90493, x12_90492, y12_90494, Value(1.5)}; call(G.bx_3923, undefined, t201326, uint32_t(5)); });
(void)({ const Value t201327 = P15_90490; ({ const Value t201328[] = {d_90497, TX(2555), Value(0.55)}; invoke(t201327, NM(196), SITE(133300), t201328, uint32_t(3)); }); });
{ double i_90498 = 0.0;
for (; less(Value(i_90498), n3_90495, 0); (i_90498 = (i_90498 + 1.0))) {
{
Value y_90499 = ({ const Value t201330[] = {({ const Value t201331[] = {y02_90493, y12_90494, Value(((i_90498 + 0.5) / num(n3_90495)))}; call(G.I_3921, undefined, t201331, uint32_t(3)); })}; call(G.N4_3920, undefined, t201330, uint32_t(1)); });
(void)({ const Value t201332 = P15_90490; ({ const Value t201333[] = {glue({TX(1694), add(x02_90491, Value(1.5)), TX(1), y_90499, TX(2547), Value((num(x12_90492) - 1.5)), TX(1), y_90499}), Value(1.3), col_90496, Value(0.9)}; invoke(t201332, NM(198), SITE(133301), t201333, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 119838
Value w15147(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90529 = c.fn->held_()[0];   
for (Walk t201691(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t201691.next();) { Value x_90531 = t201691.now();
(void)({ const Value t201692 = P15_90529; ({ const Value t201693[] = {({ const Value t201694[] = {x_90531, Value(210.0), add(x_90531, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3923, undefined, t201694, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t201692, NM(196), SITE(133403), t201693, uint32_t(3)); }); });
}
return undefined;
}
// nose 121070
Value w15243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90723 = c[0]; 
(void)f4891(P15_90723, made(SHAPE(2112), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1499)}), Value(function(w15244, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t202858 = P15_90723; ({ const Value t202859[] = {TX(9097), Value(0.7), TX(2550), Value(0.6)}; invoke(t202858, NM(1855), SITE(133725), t202859, uint32_t(4)); }); });
(void)({ const Value t202860 = P15_90723; ({ const Value t202861[] = {TX(9098), Value(0.7), TX(2550), Value(0.6)}; invoke(t202860, NM(198), SITE(133726), t202861, uint32_t(4)); }); });
(void)({ const Value t202862 = P15_90723; ({ const Value t202863[] = {({ const Value t202864[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3925, undefined, t202864, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t202862, NM(251), SITE(133727), t202863, uint32_t(4)); }); });
(void)({ const Value t202865 = P15_90723; ({ const Value t202866[] = {({ const Value t202867[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3925, undefined, t202867, uint32_t(7)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t202865, NM(198), SITE(133728), t202866, uint32_t(4)); }); });
for (Walk t202868(listed({Value(82.0), Value(100.0)})); t202868.next();) { Value x_90725 = t202868.now();
(void)({ const Value t202869 = P15_90723; ({ const Value t202870[] = {({ const Value t202871[] = {Value((num(x_90725) - 5.0)), Value(370.0), add(x_90725, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3923, undefined, t202871, uint32_t(5)); }), TX(1479)}; invoke(t202869, NM(121), SITE(133729), t202870, uint32_t(2)); }); });
}
(void)({ const Value t202872 = P15_90723; ({ const Value t202873[] = {({ const Value t202874[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3923, undefined, t202874, uint32_t(5)); }), TX(1477), Value(0.6)}; invoke(t202872, NM(121), SITE(133730), t202873, uint32_t(3)); }); });
(void)({ const Value t202875 = P15_90723; ({ const Value t202876[] = {({ const Value t202877[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3923, undefined, t202877, uint32_t(5)); }), TX(1648), Value(0.7)}; invoke(t202875, NM(121), SITE(133731), t202876, uint32_t(3)); }); });
for (Walk t202878(listed({Value(52.0), Value(82.0)})); t202878.next();) { Value y_90726 = t202878.now();
(void)({ const Value t202879 = P15_90723; ({ const Value t202880[] = {({ const Value t202881[] = {Value(119.0), y_90726, Value(125.0), add(y_90726, Value(5.0)), Value(1.0)}; call(G.bx_3923, undefined, t202881, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t202879, NM(121), SITE(133732), t202880, uint32_t(3)); }); });
}
return undefined;
}
// lamps 121433
Value w15270(const Call& c) { Globals& G = *now_; (void)c;     Value P16_90803 = c[0]; 
(void)({ const Value t203318 = P16_90803; ({ const Value t203319[] = {({ const Value t203320[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3923, undefined, t203320, uint32_t(5)); }), TX(2555)}; invoke(t203318, NM(121), SITE(133877), t203319, uint32_t(2)); }); });
for (Walk t203321(listed({Value(82.0), Value(103.0)})); t203321.next();) { Value x_90804 = t203321.now();
(void)f4854(P16_90803, TX(202), x_90804, 105.0, 8.6, TX(1476), undefined);
}
(void)({ const Value t203322 = P16_90803; ({ const Value t203323[] = {TX(1905), ({ const Value t203324[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3923, undefined, t203324, uint32_t(5)); })}; invoke(t203322, NM(272), SITE(133878), t203323, uint32_t(2)); }); });
return undefined;
}
// bare3 121552
Value w15273(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90822 = c[0]; Value t203355 = c[1]; if (t203355.undef()) t203355 = Value(96.0); Value h4_90823 = t203355; 
(void)({ const Value t203356 = P15_90822; ({ const Value t203357[] = {({ const Value t203358[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx_3923, undefined, t203358, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t203356, NM(196), SITE(133888), t203357, uint32_t(2)); }); });
(void)({ const Value t203359 = P15_90822; ({ const Value t203360[] = {({ const Value t203361[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx_3923, undefined, t203361, uint32_t(5)); }), TX(2577)}; invoke(t203359, NM(121), SITE(133889), t203360, uint32_t(2)); }); });
(void)({ const Value t203362 = P15_90822; ({ const Value t203363[] = {({ const Value t203364[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov_3924, undefined, t203364, uint32_t(4)); }), TX(2577)}; invoke(t203362, NM(196), SITE(133890), t203363, uint32_t(2)); }); });
(void)({ const Value t203365 = P15_90822; ({ const Value t203366[] = {({ const Value t203367[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx_3923, undefined, t203367, uint32_t(4)); }), TX(1477)}; invoke(t203365, NM(196), SITE(133891), t203366, uint32_t(2)); }); });
(void)f4895(P15_90822, h4_90823, 118.0);
return undefined;
}
// vannose 121728
Value w15298(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90864 = c[0]; 
(void)({ const Value t203566 = P15_90864; ({ const Value t203567[] = {({ const Value t203568[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3923, undefined, t203568, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t203566, NM(196), SITE(133950), t203567, uint32_t(3)); }); });
(void)({ const Value t203569[] = {P15_90864, ({ const Value t203570[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_3925, undefined, t203570, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_3966, undefined, t203569, uint32_t(5)); });
(void)({ const Value t203571 = P15_90864; ({ const Value t203572[] = {TX(9140), Value(2.6), TX(1477), Value(1.0)}; invoke(t203571, NM(1855), SITE(133951), t203572, uint32_t(4)); }); });
Value d_90865 = ({ const Value t203573[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3925, undefined, t203573, uint32_t(7)); });
(void)({ const Value t203574 = P15_90864; ({ const Value t203575[] = {d_90865, Value(0.7), TX(2550), Value(0.7)}; invoke(t203574, NM(198), SITE(133952), t203575, uint32_t(4)); }); });
(void)({ const Value t203576 = P15_90864; ({ const Value t203577[] = {d_90865, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1477), Value(0.16)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t203576, NM(251), SITE(133953), t203577, uint32_t(4)); }); });
(void)({ const Value t203578 = P15_90864; ({ const Value t203579[] = {({ const Value t203580[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3923, undefined, t203580, uint32_t(5)); }), TX(2555)}; invoke(t203578, NM(121), SITE(133954), t203579, uint32_t(2)); }); });
(void)({ const Value t203581 = P15_90864; ({ const Value t203582[] = {({ const Value t203583[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3923, undefined, t203583, uint32_t(5)); }), TX(1648)}; invoke(t203581, NM(121), SITE(133955), t203582, uint32_t(2)); }); });
(void)({ const Value t203584 = P15_90864; ({ const Value t203585[] = {({ const Value t203586[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3923, undefined, t203586, uint32_t(5)); }), TX(1648)}; invoke(t203584, NM(121), SITE(133956), t203585, uint32_t(2)); }); });
(void)({ const Value t203587[] = {P15_90864}; call(G.drawbar_4019, undefined, t203587, uint32_t(1)); });
return undefined;
}
// lid 122025
Value w15319(const Call& c) { (void)c;     Value P15_90916 = c[0]; 
(void)({ const Value t203949 = P15_90916; ({ const Value t203950[] = {TX(9164), TX(2607), Value(0.9)}; invoke(t203949, NM(196), SITE(134071), t203950, uint32_t(3)); }); });
return undefined;
}
// first 122745
Value w15359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91062 = c[0]; Value back5_91063 = c[1]; 
(void)({ const Value t204930 = P15_91062; ({ const Value t204931[] = {({ const Value t204932[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3923, undefined, t204932, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t204930, NM(196), SITE(134416), t204931, uint32_t(2)); }); });
for (Walk t204933(listed({Value(0.0)})); t204933.next();) { Value x_91065 = t204933.now();
(void)({ const Value t204934[] = {P15_91062, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3934, undefined, t204934, uint32_t(5)); });
}
if (!truthy(get(get(P15_91062, NM(137), SITE(134417)), NM(569), SITE(134418)))) {
{
if (truthy(back5_91063)) { (void)f4868(P15_91062, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t204935 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t204936 = ({ 0.0; undefined; }); f4868(P15_91062, Value(24.0), Value(144.0), 0.92, t204935, t204936, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_91064 = TX(9237);
(void)({ const Value t204937 = P15_91062; ({ const Value t204938[] = {d_91064, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t204937, NM(251), SITE(134419), t204938, uint32_t(4)); }); });
(void)({ const Value t204939 = P15_91062; ({ const Value t204940[] = {d_91064, Value(1.8), TX(2594), Value(0.9)}; invoke(t204939, NM(198), SITE(134420), t204940, uint32_t(4)); }); });
(void)({ const Value t204941 = P15_91062; ({ const Value t204942[] = {TX(9238), TX(1628), Value(0.3)}; invoke(t204941, NM(196), SITE(134421), t204942, uint32_t(3)); }); });
return undefined;
}
// rear 123524
Value w15444(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91237 = c[0]; 
Value B13_91238 = ({ const Value t205692[] = {G.S02_4059, TX(9270)}; call(G.hull4_4054, undefined, t205692, uint32_t(2)); });
(void)({ const Value t205693 = P15_91237; ({ const Value t205694[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t205693, NM(568), SITE(134639), t205694, uint32_t(3)); }); });
(void)({ const Value t205695 = P15_91237; ({ const Value t205696[] = {({ const Value t205697[] = {TX(9271)}; call(G.m_4053, undefined, t205697, uint32_t(1)); }), TX(1477)}; invoke(t205695, NM(196), SITE(134640), t205696, uint32_t(2)); }); });
(void)({ const Value t205698 = P15_91237; ({ const Value t205699[] = {B13_91238}; invoke(t205698, NM(196), SITE(134641), t205699, uint32_t(1)); }); });
(void)({ const Value t205700[] = {P15_91237, B13_91238, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round11_4057, undefined, t205700, uint32_t(6)); });
(void)({ const Value t205701 = P15_91237; ({ const Value t205702[] = {({ const Value t205703[] = {TX(9272)}; call(G.m_4053, undefined, t205703, uint32_t(1)); }), TX(1477)}; invoke(t205701, NM(196), SITE(134642), t205702, uint32_t(2)); }); });
(void)({ const Value t205704 = P15_91237; ({ const Value t205705[] = {({ const Value t205706[] = {TX(9273)}; call(G.m_4053, undefined, t205706, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t205704, NM(251), SITE(134643), t205705, uint32_t(4)); }); });
(void)({ const Value t205707 = P15_91237; ({ const Value t205708[] = {({ const Value t205709[] = {TX(9274)}; call(G.s_4052, undefined, t205709, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(1409), Value(0.06)}), listed({Value(0.7), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t205707, NM(1856), SITE(134644), t205708, uint32_t(4)); }); });
(void)({ const Value t205710 = P15_91237; ({ const Value t205711[] = {({ const Value t205712[] = {TX(9275)}; call(G.s_4052, undefined, t205712, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t205710, NM(1855), SITE(134645), t205711, uint32_t(4)); }); });
(void)({ const Value t205713 = P15_91237; ({ const Value t205714[] = {({ const Value t205715[] = {TX(9276)}; call(G.s_4052, undefined, t205715, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.18)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t205713, NM(1856), SITE(134646), t205714, uint32_t(4)); }); });
(void)({ const Value t205716 = P15_91237; ({ const Value t205717[] = {({ const Value t205718[] = {TX(9277)}; call(G.m_4053, undefined, t205718, uint32_t(1)); }), TX(1499)}; invoke(t205716, NM(196), SITE(134647), t205717, uint32_t(2)); }); });
(void)({ const Value t205719 = P15_91237; ({ const Value t205720[] = {({ const Value t205721[] = {TX(9277)}; call(G.m_4053, undefined, t205721, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.45), TX(1470), Value(0.15)}), listed({Value(0.7), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t205719, NM(251), SITE(134648), t205720, uint32_t(4)); }); });
(void)({ const Value t205722 = P15_91237; ({ const Value t205723[] = {({ const Value t205724[] = {TX(9278)}; call(G.m_4053, undefined, t205724, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t205722, NM(251), SITE(134649), t205723, uint32_t(4)); }); });
(void)({ const Value t205725 = P15_91237; ({ const Value t205726[] = {({ const Value t205727[] = {TX(9279)}; call(G.s_4052, undefined, t205727, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.75)}; invoke(t205725, NM(198), SITE(134650), t205726, uint32_t(4)); }); });
Value H6_91239 = ({ const Value t205728[] = {TX(9280)}; call(G.m_4053, undefined, t205728, uint32_t(1)); });
(void)({ const Value t205729 = P15_91237; ({ const Value t205730[] = {H6_91239, TX(1470), Value(0.5)}; invoke(t205729, NM(196), SITE(134651), t205730, uint32_t(3)); }); });
(void)({ const Value t205731 = P15_91237; ({ const Value t205732[] = {H6_91239, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1816), Value(0.15)}), listed({Value(0.3), TX(1470), Value(0.0)}), listed({Value(0.75), TX(1816), Value(0.25)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t205731, NM(251), SITE(134652), t205732, uint32_t(4)); }); });
(void)({ const Value t205733[] = {P15_91237, B13_91238, Value(74.0), Value(81.0), TX(1409), Value(0.22)}; call(G.band4_4058, undefined, t205733, uint32_t(6)); });
(void)({ const Value t205734 = P15_91237; ({ const Value t205735[] = {({ const Value t205736[] = {TX(9281)}; call(G.s_4052, undefined, t205736, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.55)}; invoke(t205734, NM(1855), SITE(134653), t205735, uint32_t(4)); }); });
(void)({ const Value t205737 = P15_91237; ({ const Value t205738[] = {TX(9282), Value(0.5), TX(2550), Value(0.8)}; invoke(t205737, NM(198), SITE(134654), t205738, uint32_t(4)); }); });
(void)({ const Value t205739 = P15_91237; ({ const Value t205740[] = {TX(9283), Value(0.4), TX(2550), Value(0.7)}; invoke(t205739, NM(1855), SITE(134655), t205740, uint32_t(4)); }); });
(void)({ const Value t205741 = P15_91237; ({ const Value t205742[] = {({ const Value t205743[] = {TX(9284)}; call(G.s_4052, undefined, t205743, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t205741, NM(1855), SITE(134656), t205742, uint32_t(4)); }); });
for (Walk t205744(listed({TX(9285), TX(9286)})); t205744.next();) { Value L3_91241 = t205744.now();
{
(void)({ const Value t205745 = P15_91237; ({ const Value t205746[] = {({ const Value t205747[] = {L3_91241}; call(G.s_4052, undefined, t205747, uint32_t(1)); }), TX(2594)}; invoke(t205745, NM(121), SITE(134657), t205746, uint32_t(2)); }); });
(void)({ const Value t205748 = P15_91237; ({ const Value t205749[] = {({ const Value t205750[] = {L3_91241}; call(G.s_4052, undefined, t205750, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.7)}; invoke(t205748, NM(1855), SITE(134658), t205749, uint32_t(4)); }); });
}
}
for (Walk t205751(listed({TX(9287), TX(9288)})); t205751.next();) { Value L3_91242 = t205751.now();
{
(void)({ const Value t205752 = P15_91237; ({ const Value t205753[] = {TX(46), ({ const Value t205754[] = {L3_91242}; call(G.s_4052, undefined, t205754, uint32_t(1)); })}; invoke(t205752, NM(272), SITE(134659), t205753, uint32_t(2)); }); });
(void)({ const Value t205755 = P15_91237; ({ const Value t205756[] = {({ const Value t205757[] = {L3_91242}; call(G.s_4052, undefined, t205757, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(8930), Value(0.85)}), listed({Value(0.35), TX(8930), Value(0.2)}), listed({Value(0.8), TX(8930), Value(0.0)}), listed({Value(1.0), TX(8930), Value(0.6)})})}; invoke(t205755, NM(1856), SITE(134660), t205756, uint32_t(4)); }); });
}
}
for (Walk t205758(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t205758.next();) { const Value t205759 = listOf(t205758.now()); Value a2_91243 = element(t205759, 0.0); Value b_91244 = element(t205759, 1.0);
(void)({ const Value t205760 = P15_91237; ({ const Value t205761[] = {glue({TX(1694), a2_91243, TX(9289), add(a2_91243, Value(1.2)), TX(9290), add(a2_91243, Value(3.4)), TX(9291), Value((num(add(a2_91243, b_91244)) / 2.0)), TX(9292), Value((num(b_91244) - 3.4)), TX(9291), Value((num(b_91244) - 1.2)), TX(9290), b_91244, TX(9293)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t205760, NM(1855), SITE(134661), t205761, uint32_t(4)); }); });
}
(void)({ const Value t205762 = P15_91237; ({ const Value t205763[] = {TX(1475), ({ const Value t205764[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box5_4056, undefined, t205764, uint32_t(5)); }), TX(8930)}; invoke(t205762, NM(272), SITE(134662), t205763, uint32_t(3)); }); });
(void)({ const Value t205765 = P15_91237; ({ const Value t205766[] = {({ const Value t205767[] = {TX(9294)}; call(G.m_4053, undefined, t205767, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.7), TX(1470), Value(0.35)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t205765, NM(251), SITE(134663), t205766, uint32_t(4)); }); });
(void)({ const Value t205768 = P15_91237; ({ const Value t205769[] = {TX(9295), Value(0.4), TX(2550), Value(0.7)}; invoke(t205768, NM(198), SITE(134664), t205769, uint32_t(4)); }); });
(void)({ const Value t205770 = P15_91237; ({ const Value t205771[] = {TX(9296), Value(0.35), TX(2550), Value(0.4)}; invoke(t205770, NM(1855), SITE(134665), t205771, uint32_t(4)); }); });
(void)({ const Value t205772 = P15_91237; ({ const Value t205773[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t205772, NM(600), SITE(134666), t205773, uint32_t(4)); }); });
(void)({ const Value t205774 = P15_91237; ({ const Value t205775[] = {({ const Value t205776[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box5_4056, undefined, t205776, uint32_t(5)); }), TX(1477)}; invoke(t205774, NM(121), SITE(134667), t205775, uint32_t(2)); }); });
(void)({ const Value t205777 = P15_91237; ({ const Value t205778[] = {TX(2569), ({ const Value t205779[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box5_4056, undefined, t205779, uint32_t(5)); })}; invoke(t205777, NM(272), SITE(134668), t205778, uint32_t(2)); }); });
(void)({ const Value t205780 = P15_91237; ({ const Value t205781[] = {({ const Value t205782[] = {TX(9297)}; call(G.s_4052, undefined, t205782, uint32_t(1)); }), TX(8930)}; invoke(t205780, NM(121), SITE(134669), t205781, uint32_t(2)); }); });
(void)({ const Value t205783 = P15_91237; ({ const Value t205784[] = {({ const Value t205785[] = {TX(9297)}; call(G.s_4052, undefined, t205785, uint32_t(1)); }), Value(0.25), TX(2550), Value(0.6)}; invoke(t205783, NM(1855), SITE(134670), t205784, uint32_t(4)); }); });
(void)({ const Value t205786[] = {P15_91237, B13_91238, Value(50.0), Value(58.0), TX(1409), Value(0.22)}; call(G.band4_4058, undefined, t205786, uint32_t(6)); });
(void)({ const Value t205787 = P15_91237; ({ const Value t205788[] = {({ const Value t205789[] = {TX(9298)}; call(G.s_4052, undefined, t205789, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t205787, NM(198), SITE(134671), t205788, uint32_t(4)); }); });
Value D10_91240 = ({ const Value t205790[] = {TX(9299)}; call(G.m_4053, undefined, t205790, uint32_t(1)); });
(void)({ const Value t205791 = P15_91237; ({ const Value t205792[] = {D10_91240, TX(2555)}; invoke(t205791, NM(196), SITE(134672), t205792, uint32_t(2)); }); });
(void)({ const Value t205793 = P15_91237; ({ const Value t205794[] = {D10_91240, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t205793, NM(251), SITE(134673), t205794, uint32_t(4)); }); });
(void)({ const Value t205795 = P15_91237; ({ const Value t205796[] = {({ const Value t205797[] = {TX(9300)}; call(G.m_4053, undefined, t205797, uint32_t(1)); }), TX(1477)}; invoke(t205795, NM(196), SITE(134674), t205796, uint32_t(2)); }); });
{ double x_91245 = 1.5;
for (; (x_91245 < 77.0); (void)(x_91245 = (x_91245 + 2.6))) {
(void)({ const Value t205799 = P15_91237; ({ const Value t205800[] = {glue({TX(1694), Value(x_91245), TX(1), Value((43.8 - (x_91245 * 0.012))), TX(2547), Value(x_91245), TX(1), Value((46.6 - (x_91245 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t205799, NM(1855), SITE(134675), t205800, uint32_t(4)); }); });
} }
(void)({ const Value t205801 = P15_91237; ({ const Value t205802[] = {({ const Value t205803[] = {TX(9301)}; call(G.s_4052, undefined, t205803, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t205801, NM(198), SITE(134676), t205802, uint32_t(4)); }); });
for (Walk t205804(listed({Value(15.0), Value(44.0)})); t205804.next();) { Value x_91246 = t205804.now();
{
(void)({ const Value t205805 = P15_91237; ({ const Value t205806[] = {({ const Value t205807[] = {glue({Value((num(x_91246) - 1.1)), TX(9302), add(x_91246, Value(1.1)), TX(9302), add(x_91246, Value(0.4)), TX(9303), Value((num(x_91246) - 1.6)), TX(9304)})}; call(G.s_4052, undefined, t205807, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t205805, NM(121), SITE(134677), t205806, uint32_t(2)); }); });
(void)({ const Value t205808 = P15_91237; ({ const Value t205809[] = {glue({TX(1694), add(x_91246, Value(1.1)), TX(9227), add(x_91246, Value(0.4)), TX(9305)}), Value(0.5), TX(1477), Value(0.8)}; invoke(t205808, NM(1855), SITE(134678), t205809, uint32_t(4)); }); });
}
}
(void)({ const Value t205810 = P15_91237; ({ const Value t205811[] = {({ const Value t205812[] = {Value(68.0), Value(34.4), Value(9.4), Value(9.2)}; call(G.ring4_4055, undefined, t205812, uint32_t(4)); }), TX(1477)}; invoke(t205810, NM(121), SITE(134679), t205811, uint32_t(2)); }); });
(void)({ const Value t205813 = P15_91237; ({ const Value t205814[] = {Value(68.0), Value(34.6), Value(6.7)}; invoke(t205813, NM(772), SITE(134680), t205814, uint32_t(3)); }); });
(void)({ const Value t205815 = P15_91237; ({ const Value t205816[] = {({ const Value t205817[] = {Value(68.0), Value(34.6), Value(6.2)}; call(G.ring4_4055, undefined, t205817, uint32_t(3)); }), Value(0.9), TX(1476), Value(0.95)}; invoke(t205815, NM(1855), SITE(134681), t205816, uint32_t(4)); }); });
(void)({ const Value t205818 = P15_91237; ({ const Value t205819[] = {({ const Value t205820[] = {TX(9306)}; call(G.s_4052, undefined, t205820, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t205818, NM(1855), SITE(134682), t205819, uint32_t(4)); }); });
return undefined;
}
// q2 124890
Value f15485(double r_91549, double w_91550, double c2_91545, double t_91546) { Globals& G = *now_; 
return glue({({ const Value t208648[] = {Value(((c2_91545 * r_91549) - (t_91546 * w_91550)))}; call(G.n2_4050, undefined, t208648, uint32_t(1)); }), TX(1), ({ const Value t208649[] = {Value(((t_91546 * r_91549) + (c2_91545 * w_91550)))}; call(G.n2_4050, undefined, t208649, uint32_t(1)); }), TX(1450)});
}
// front 125460
Value w15500(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91701 = c[0]; 
Value B13_91702 = ({ const Value t209708[] = {G.S42_4069, TX(10094)}; call(G.hull4_4054, undefined, t209708, uint32_t(2)); });
(void)({ const Value t209709 = P15_91701; ({ const Value t209710[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t209709, NM(568), SITE(136036), t209710, uint32_t(3)); }); });
(void)({ const Value t209711 = P15_91701; ({ const Value t209712[] = {({ const Value t209713[] = {TX(10095)}; call(G.m_4053, undefined, t209713, uint32_t(1)); }), TX(1477)}; invoke(t209711, NM(196), SITE(136037), t209712, uint32_t(2)); }); });
(void)({ const Value t209714 = P15_91701; ({ const Value t209715[] = {B13_91702}; invoke(t209714, NM(196), SITE(136038), t209715, uint32_t(1)); }); });
(void)({ const Value t209716[] = {P15_91701, B13_91702, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round11_4057, undefined, t209716, uint32_t(6)); });
(void)({ const Value t209717 = P15_91701; ({ const Value t209718[] = {({ const Value t209719[] = {TX(10096)}; call(G.s_4052, undefined, t209719, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t209717, NM(1855), SITE(136039), t209718, uint32_t(4)); }); });
(void)({ const Value t209720 = P15_91701; ({ const Value t209721[] = {({ const Value t209722[] = {TX(10097)}; call(G.m_4053, undefined, t209722, uint32_t(1)); }), TX(1477)}; invoke(t209720, NM(196), SITE(136040), t209721, uint32_t(2)); }); });
(void)({ const Value t209723 = P15_91701; ({ const Value t209724[] = {({ const Value t209725[] = {TX(10098)}; call(G.m_4053, undefined, t209725, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t209723, NM(251), SITE(136041), t209724, uint32_t(4)); }); });
(void)({ const Value t209726 = P15_91701; ({ const Value t209727[] = {({ const Value t209728[] = {TX(10099)}; call(G.s_4052, undefined, t209728, uint32_t(1)); }), TX(1477), Value(0.65)}; invoke(t209726, NM(196), SITE(136042), t209727, uint32_t(3)); }); });
(void)({ const Value t209729 = P15_91701; ({ const Value t209730[] = {({ const Value t209731[] = {TX(10100)}; call(G.s_4052, undefined, t209731, uint32_t(1)); }), Value(0.7), TX(1477), Value(1.0)}; invoke(t209729, NM(198), SITE(136043), t209730, uint32_t(4)); }); });
(void)({ const Value t209732 = P15_91701; ({ const Value t209733[] = {({ const Value t209734[] = {TX(10101)}; call(G.s_4052, undefined, t209734, uint32_t(1)); }), Value(0.8), TX(1477), Value(1.0)}; invoke(t209732, NM(198), SITE(136044), t209733, uint32_t(4)); }); });
(void)({ const Value t209735 = P15_91701; ({ const Value t209736[] = {({ const Value t209737[] = {TX(10102)}; call(G.s_4052, undefined, t209737, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t209735, NM(1855), SITE(136045), t209736, uint32_t(4)); }); });
Value R4_91703 = ({ const Value t209738[] = {TX(10103)}; call(G.s_4052, undefined, t209738, uint32_t(1)); });
(void)({ const Value t209739 = P15_91701; ({ const Value t209740[] = {({ const Value t209741[] = {TX(10104)}; call(G.s_4052, undefined, t209741, uint32_t(1)); }), Value(1.4), TX(1470), Value(1.0)}; invoke(t209739, NM(1855), SITE(136046), t209740, uint32_t(4)); }); });
(void)({ const Value t209742 = P15_91701; ({ const Value t209743[] = {R4_91703}; invoke(t209742, NM(121), SITE(136047), t209743, uint32_t(1)); }); });
(void)({ const Value t209744 = P15_91701; ({ const Value t209745[] = {R4_91703, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1816), Value(0.55)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t209744, NM(1856), SITE(136048), t209745, uint32_t(4)); }); });
(void)({ const Value t209746 = P15_91701; ({ const Value t209747[] = {R4_91703, Value(0.35), TX(2550), Value(0.6)}; invoke(t209746, NM(1855), SITE(136049), t209747, uint32_t(4)); }); });
Value K_91704 = ({ const Value t209748[] = {TX(10105)}; call(G.m_4053, undefined, t209748, uint32_t(1)); });
(void)({ const Value t209749 = P15_91701; ({ const Value t209750[] = {K_91704, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.35), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.36)})})}; invoke(t209749, NM(251), SITE(136050), t209750, uint32_t(4)); }); });
(void)({ const Value t209751 = P15_91701; ({ const Value t209752[] = {({ const Value t209753[] = {TX(10106)}; call(G.s_4052, undefined, t209753, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.04)}), listed({Value(0.6), TX(1470), Value(0.34)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t209751, NM(1856), SITE(136051), t209752, uint32_t(4)); }); });
(void)({ const Value t209754 = P15_91701; ({ const Value t209755[] = {({ const Value t209756[] = {TX(10107)}; call(G.s_4052, undefined, t209756, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.4)}; invoke(t209754, NM(1855), SITE(136052), t209755, uint32_t(4)); }); });
(void)({ const Value t209757 = P15_91701; ({ const Value t209758[] = {({ const Value t209759[] = {TX(10108)}; call(G.s_4052, undefined, t209759, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t209757, NM(198), SITE(136053), t209758, uint32_t(4)); }); });
(void)({ const Value t209760 = P15_91701; ({ const Value t209761[] = {TX(10109), Value(0.45), TX(2550), Value(0.75)}; invoke(t209760, NM(1855), SITE(136054), t209761, uint32_t(4)); }); });
(void)({ const Value t209762 = P15_91701; ({ const Value t209763[] = {({ const Value t209764[] = {TX(10110)}; call(G.s_4052, undefined, t209764, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t209762, NM(1855), SITE(136055), t209763, uint32_t(4)); }); });
(void)({ const Value t209765 = P15_91701; ({ const Value t209766[] = {({ const Value t209767[] = {TX(10111)}; call(G.s_4052, undefined, t209767, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t209765, NM(1856), SITE(136056), t209766, uint32_t(4)); }); });
(void)({ const Value t209768 = P15_91701; ({ const Value t209769[] = {({ const Value t209770[] = {TX(10112)}; call(G.m_4053, undefined, t209770, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.02)})})}; invoke(t209768, NM(251), SITE(136057), t209769, uint32_t(4)); }); });
Value A3_91705 = ({ const Value t209771[] = {TX(10113)}; call(G.s_4052, undefined, t209771, uint32_t(1)); });
(void)({ const Value t209772 = P15_91701; ({ const Value t209773[] = {A3_91705, TX(1477)}; invoke(t209772, NM(121), SITE(136058), t209773, uint32_t(2)); }); });
(void)({ const Value t209774 = P15_91701; ({ const Value t209775[] = {A3_91705, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t209774, NM(1856), SITE(136059), t209775, uint32_t(4)); }); });
(void)({ const Value t209776 = P15_91701; ({ const Value t209777[] = {A3_91705, Value(0.4), TX(2550), Value(0.7)}; invoke(t209776, NM(1855), SITE(136060), t209777, uint32_t(4)); }); });
Value L3_91706 = ({ const Value t209778[] = {TX(10114)}; call(G.s_4052, undefined, t209778, uint32_t(1)); });
(void)({ const Value t209779 = P15_91701; ({ const Value t209780[] = {L3_91706, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t209779, NM(121), SITE(136061), t209780, uint32_t(2)); }); });
(void)({ const Value t209781 = P15_91701; ({ const Value t209782[] = {L3_91706, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t209781, NM(1856), SITE(136062), t209782, uint32_t(4)); }); });
(void)({ const Value t209783 = P15_91701; ({ const Value t209784[] = {({ const Value t209785[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring4_4055, undefined, t209785, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t209783, NM(121), SITE(136063), t209784, uint32_t(2)); }); });
(void)({ const Value t209786 = P15_91701; ({ const Value t209787[] = {TX(202), ({ const Value t209788[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring4_4055, undefined, t209788, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t209786, NM(272), SITE(136064), t209787, uint32_t(3)); }); });
(void)({ const Value t209789 = P15_91701; ({ const Value t209790[] = {({ const Value t209791[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring4_4055, undefined, t209791, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t209789, NM(1855), SITE(136065), t209790, uint32_t(4)); }); });
{ double q2_91712 = 0.0;
for (; (q2_91712 < 3.0); (q2_91712 = (q2_91712 + 1.0))) {
(void)({ const Value t209793 = P15_91701; ({ const Value t209794[] = {({ const Value t209795[] = {Value((80.6 + (q2_91712 * 0.5))), Value((75.4 - (q2_91712 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_4056, undefined, t209795, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t209793, NM(121), SITE(136066), t209794, uint32_t(2)); }); });
} }
(void)({ const Value t209796 = P15_91701; ({ const Value t209797[] = {TX(1905), ({ const Value t209798[] = {TX(10115)}; call(G.s_4052, undefined, t209798, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t209796, NM(272), SITE(136067), t209797, uint32_t(3)); }); });
(void)({ const Value t209799 = P15_91701; ({ const Value t209800[] = {TX(8932), ({ const Value t209801[] = {TX(10116)}; call(G.s_4052, undefined, t209801, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t209799, NM(272), SITE(136068), t209800, uint32_t(3)); }); });
(void)({ const Value t209802 = P15_91701; ({ const Value t209803[] = {L3_91706, Value(0.5), TX(2550), Value(0.9)}; invoke(t209802, NM(1855), SITE(136069), t209803, uint32_t(4)); }); });
Value M7_91707 = ({ const Value t209804[] = {TX(10117)}; call(G.m_4053, undefined, t209804, uint32_t(1)); });
(void)({ const Value t209805 = P15_91701; ({ const Value t209806[] = {M7_91707, TX(1477)}; invoke(t209805, NM(196), SITE(136070), t209806, uint32_t(2)); }); });
(void)({ const Value t209807 = P15_91701; ({ const Value t209808[] = {M7_91707, Value(0.5), TX(2550), Value(0.8)}; invoke(t209807, NM(198), SITE(136071), t209808, uint32_t(4)); }); });
Value N8_91708 = ({ const Value t209809[] = {TX(10118)}; call(G.m_4053, undefined, t209809, uint32_t(1)); });
(void)({ const Value t209810 = P15_91701; ({ const Value t209811[] = {N8_91708, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t209810, NM(196), SITE(136072), t209811, uint32_t(2)); }); });
{ double y_91713 = 26.2; double q2_91714 = 0.0;
for (; (y_91713 < 47.4); (void)(y_91713 = (y_91713 + 1.2)), (q2_91714 = (q2_91714 + 1.0))) {
{ double x_91715 = (Jmod(q2_91714, 2.0) * 1.1);
for (; (x_91715 < 60.0); (void)(x_91715 = (x_91715 + 2.2))) {
if ((x_91715 < 0.1)) {
(void)({ const Value t209814 = P15_91701; ({ const Value t209815[] = {glue({TX(10119), Value(y_91713), TX(2575), Value((y_91713 + 0.5)), TX(10120), Value(y_91713), TX(2575), Value((y_91713 - 0.5)), TX(2548)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t209814, NM(196), SITE(136073), t209815, uint32_t(3)); }); });
} else {
if (({ double t209816 = x_91715; (t209816 < ((y_91713 < 32.0) ? (42.0 + ((y_91713 - 25.4) * 1.6)) : (52.6 + ((y_91713 - 32.0) * 0.52)))); })) {
(void)({ const Value t209817 = P15_91701; ({ const Value t209818[] = {glue({TX(1694), Value((x_91715 - 0.9)), TX(1), Value(y_91713), TX(2547), Value(x_91715), TX(1), Value((y_91713 + 0.5)), TX(2547), Value((x_91715 + 0.9)), TX(1), Value(y_91713), TX(2547), Value(x_91715), TX(1), Value((y_91713 - 0.5)), TX(2548)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t209817, NM(121), SITE(136074), t209818, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t209819 = P15_91701; ({ const Value t209820[] = {({ const Value t209821[] = {TX(10121)}; call(G.s_4052, undefined, t209821, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t209819, NM(198), SITE(136075), t209820, uint32_t(4)); }); });
Value T5_91709 = ({ const Value t209822[] = {TX(10122)}; call(G.s_4052, undefined, t209822, uint32_t(1)); });
(void)({ const Value t209823 = P15_91701; ({ const Value t209824[] = {T5_91709, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t209823, NM(121), SITE(136076), t209824, uint32_t(2)); }); });
(void)({ const Value t209825 = P15_91701; ({ const Value t209826[] = {T5_91709, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t209825, NM(1856), SITE(136077), t209826, uint32_t(4)); }); });
(void)({ const Value t209827 = P15_91701; ({ const Value t209828[] = {({ const Value t209829[] = {TX(10123)}; call(G.s_4052, undefined, t209829, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t209827, NM(1855), SITE(136078), t209828, uint32_t(4)); }); });
{ double y_91716 = 27.0; double q2_91717 = 0.0;
for (; (y_91716 < 46.6); (void)(y_91716 = (y_91716 + 1.2)), (q2_91717 = (q2_91717 + 1.0))) {
{ double x_91718 = (58.0 + (Jmod(q2_91717, 2.0) * 1.1));
for (; (x_91718 < 74.0); (void)(x_91718 = (x_91718 + 2.2))) {
if ((({ double t209832 = x_91718; (t209832 > (57.6 + ((y_91716 - 27.0) * 0.42))); }) && ({ double t209833 = x_91718; (t209833 < (66.6 + ((y_91716 - 26.0) * 0.44))); }))) {
(void)({ const Value t209834 = P15_91701; ({ const Value t209835[] = {glue({TX(1694), Value((x_91718 - 0.9)), TX(1), Value(y_91716), TX(2547), Value(x_91718), TX(1), Value((y_91716 + 0.5)), TX(2547), Value((x_91718 + 0.9)), TX(1), Value(y_91716), TX(2547), Value(x_91718), TX(1), Value((y_91716 - 0.5)), TX(2548)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t209834, NM(121), SITE(136079), t209835, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t209836 = P15_91701; ({ const Value t209837[] = {({ const Value t209838[] = {TX(10124)}; call(G.s_4052, undefined, t209838, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t209836, NM(121), SITE(136080), t209837, uint32_t(2)); }); });
(void)({ const Value t209839[] = {P15_91701, ({ const Value t209840[] = {TX(10125)}; call(G.m_4053, undefined, t209840, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1409), Value(0.3)}; call(G.band4_4058, undefined, t209839, uint32_t(6)); });
(void)({ const Value t209841 = P15_91701; ({ const Value t209842[] = {({ const Value t209843[] = {TX(10126)}; call(G.s_4052, undefined, t209843, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.45)}; invoke(t209841, NM(198), SITE(136081), t209842, uint32_t(4)); }); });
(void)({ const Value t209844 = P15_91701; ({ const Value t209845[] = {({ const Value t209846[] = {TX(10127)}; call(G.s_4052, undefined, t209846, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.7), TX(1470), Value(0.06)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t209844, NM(1856), SITE(136082), t209845, uint32_t(4)); }); });
Value Y_91710 = ({ const Value t209847[] = {TX(10128)}; call(G.m_4053, undefined, t209847, uint32_t(1)); });
(void)({ const Value t209848 = P15_91701; ({ const Value t209849[] = {Y_91710}; invoke(t209848, NM(196), SITE(136083), t209849, uint32_t(1)); }); });
(void)({ const Value t209850 = P15_91701; ({ const Value t209851[] = {Y_91710, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.2), TX(1470), Value(0.3)}), listed({Value(0.36), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; invoke(t209850, NM(251), SITE(136084), t209851, uint32_t(4)); }); });
(void)({ const Value t209852 = P15_91701; ({ const Value t209853[] = {({ const Value t209854[] = {TX(10129)}; call(G.s_4052, undefined, t209854, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t209852, NM(198), SITE(136085), t209853, uint32_t(4)); }); });
Value W9_91711 = ({ const Value t209855[] = {TX(10130)}; call(G.s_4052, undefined, t209855, uint32_t(1)); });
(void)({ const Value t209856 = P15_91701; ({ const Value t209857[] = {W9_91711, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t209856, NM(121), SITE(136086), t209857, uint32_t(2)); }); });
(void)({ const Value t209858 = P15_91701; ({ const Value t209859[] = {W9_91711, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t209858, NM(1856), SITE(136087), t209859, uint32_t(4)); }); });
(void)({ const Value t209860 = P15_91701; ({ const Value t209861[] = {({ const Value t209862[] = {TX(10131)}; call(G.s_4052, undefined, t209862, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t209860, NM(1855), SITE(136088), t209861, uint32_t(4)); }); });
return undefined;
}
// secOf 125692
Value w15522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91804 = c[0]; Value t210177 = c[1]; if (t210177.undef()) t210177 = Value(1.0); Value from3_91805 = t210177; 
Value a2_91806 = ({ const Value t210178[] = {s2_91804}; call(G.list2_4074, undefined, t210178, uint32_t(1)); }); Value out10_91807 = Value(array());
{ Value i_91808 = from3_91805;
for (; ({ Value t210180 = i_91808; less(t210180, lengthOf(a2_91806, SITE(136187)), 0); }); (i_91808 = Value((num(i_91808) + 1.0)))) {
{
Value p_91809 = element(a2_91806, i_91808); Value q2_91810 = element(a2_91806, add(i_91808, Value(1.0)));
(void)({ const Value t210181 = out10_91807; ({ const Value t210182[] = {listed({element(p_91809, 0.0), element(p_91809, 1.0)})}; invoke(t210181, NM(2), SITE(136188), t210182, uint32_t(1)); }); });
if (!truthy(q2_91810)) {
break;
}
Value u_91811 = ({ const Value t210183 = element(a2_91806, (num(i_91808) - 1.0)); truthy(t210183) ? t210183 : p_91809; }); Value v_91812 = ({ const Value t210184 = element(a2_91806, add(i_91808, Value(2.0))); truthy(t210184) ? t210184 : listed({Value((-num(element(p_91809, 0.0)))), element(p_91809, 1.0)}); }); double l_91814 = f15523(p_91809, q2_91810); Value A3_91816 = f15524(u_91811, p_91809, q2_91810, element(p_91809, 2.0), q2_91810, p_91809, l_91814); Value B13_91817 = f15524(p_91809, q2_91810, v_91812, element(q2_91810, 2.0), q2_91810, p_91809, l_91814);
if (!truthy(({ const Value t210185 = element(p_91809, 2.0); !truthy(t210185) ? t210185 : element(q2_91810, 2.0); }))) {
for (Walk t210186(listed({Value(0.33), Value(0.67)})); t210186.next();) { Value k_91824 = t210186.now();
{
double k2_91825 = (num(k_91824) * num(k_91824)); double k3_91826 = (k2_91825 * num(k_91824));
(void)({ const Value t210187 = out10_91807; ({ const Value t210188[] = {listed({({ const Value t210189[] = {Value(f15525(0.0, k3_91826, k2_91825, p_91809, k_91824, A3_91816, q2_91810, B13_91817))}; call(G.R_4073, undefined, t210189, uint32_t(1)); }), ({ const Value t210190[] = {Value(f15525(1.0, k3_91826, k2_91825, p_91809, k_91824, A3_91816, q2_91810, B13_91817))}; call(G.R_4073, undefined, t210190, uint32_t(1)); })})}; invoke(t210187, NM(2), SITE(136189), t210188, uint32_t(1)); }); });
}
}
}
}
} }
return out10_91807;
}
// second2 125829
Value w15546(const Call& c) { (void)c;     Value P15_91939 = c[0]; 
const Value t210414 = listOf(get(get(P15_91939, NM(158), SITE(136272)), NM(6), SITE(136273))); Value r_91940 = element(t210414, 0.0); Value g_91941 = element(t210414, 1.0); Value b_91942 = element(t210414, 2.0);
return (less(g_91941, add(r_91940, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_91940, add(g_91941, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// front 126371
Value w15559(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92042 = c[0]; 
(void)({ const Value t211571 = P15_92042; ({ const Value t211572[] = {({ const Value t211573[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_4082, undefined, t211573, uint32_t(4)); }), TX(1477)}; invoke(t211571, NM(196), SITE(136659), t211572, uint32_t(2)); }); });
(void)({ const Value t211574 = P15_92042; ({ const Value t211575[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t211574, NM(568), SITE(136660), t211575, uint32_t(3)); }); });
(void)({ const Value t211576 = P15_92042; ({ const Value t211577[] = {({ const Value t211578[] = {G.E56f_4111}; call(G.half2_4077, undefined, t211578, uint32_t(1)); }), TX(1499)}; invoke(t211576, NM(196), SITE(136661), t211577, uint32_t(2)); }); });
(void)({ const Value t211579[] = {P15_92042, ({ const Value t211580[] = {TX(10408)}; call(G.half2_4077, undefined, t211580, uint32_t(1)); }), ({ const Value t211581[] = {TX(10409)}; call(G.half2_4077, undefined, t211581, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_4086, undefined, t211579, uint32_t(5)); });
(void)({ const Value t211582 = P15_92042; ({ const Value t211583[] = {({ const Value t211584[] = {TX(10410)}; call(G.shut_4079, undefined, t211584, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t211582, NM(121), SITE(136662), t211583, uint32_t(3)); }); });
(void)({ const Value t211585 = P15_92042; ({ const Value t211586[] = {({ const Value t211587[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_4082, undefined, t211587, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t211585, NM(196), SITE(136663), t211586, uint32_t(3)); }); });
Value b_92043 = ({ const Value t211588[] = {TX(10411)}; call(G.half2_4077, undefined, t211588, uint32_t(1)); });
(void)({ const Value t211589 = P15_92042; ({ const Value t211590[] = {b_92043}; invoke(t211589, NM(196), SITE(136664), t211590, uint32_t(1)); }); });
(void)({ const Value t211591 = P15_92042; ({ const Value t211592[] = {b_92043, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(0.18), TX(1816), Value(0.42)}), listed({Value(0.4), TX(1816), Value(0.04)}), listed({Value(0.62), TX(1409), Value(0.05)}), listed({Value(0.66), TX(1409), Value(0.4)}), listed({Value(0.86), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1409), Value(0.02)})})}; invoke(t211591, NM(251), SITE(136665), t211592, uint32_t(4)); }); });
(void)({ const Value t211593 = P15_92042; ({ const Value t211594[] = {b_92043, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.09), TX(1816), Value(0.2)}), listed({Value(0.2), TX(1816), Value(0.0)}), listed({Value(0.8), TX(1816), Value(0.0)}), listed({Value(0.91), TX(1816), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; invoke(t211593, NM(1854), SITE(136666), t211594, uint32_t(4)); }); });
(void)({ const Value t211595 = P15_92042; ({ const Value t211596[] = {({ const Value t211597[] = {TX(10412)}; call(G.half2_4077, undefined, t211597, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t211595, NM(196), SITE(136667), t211596, uint32_t(3)); }); });
(void)({ const Value t211598 = P15_92042; ({ const Value t211599[] = {({ const Value t211600[] = {TX(10413)}; call(G.run4_4080, undefined, t211600, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t211598, NM(1855), SITE(136668), t211599, uint32_t(4)); }); });
(void)({ const Value t211601 = P15_92042; ({ const Value t211602[] = {({ const Value t211603[] = {TX(10414)}; call(G.arch2_4078, undefined, t211603, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t211601, NM(198), SITE(136669), t211602, uint32_t(4)); }); });
(void)({ const Value t211604 = P15_92042; ({ const Value t211605[] = {({ const Value t211606[] = {TX(10415)}; call(G.run4_4080, undefined, t211606, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.75)}; invoke(t211604, NM(1855), SITE(136670), t211605, uint32_t(4)); }); });
(void)({ const Value t211607 = P15_92042; ({ const Value t211608[] = {({ const Value t211609[] = {TX(10416)}; call(G.run4_4080, undefined, t211609, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.28)}; invoke(t211607, NM(1855), SITE(136671), t211608, uint32_t(4)); }); });
(void)({ const Value t211610 = P15_92042; ({ const Value t211611[] = {({ const Value t211612[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_4081, undefined, t211612, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t211610, NM(251), SITE(136672), t211611, uint32_t(4)); }); });
Value lid6_92044 = ({ const Value t211613[] = {TX(10417)}; call(G.shut_4079, undefined, t211613, uint32_t(1)); });
(void)({ const Value t211614 = P15_92042; ({ const Value t211615[] = {lid6_92044, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.02)})})}; invoke(t211614, NM(1856), SITE(136673), t211615, uint32_t(4)); }); });
(void)({ const Value t211616 = P15_92042; ({ const Value t211617[] = {lid6_92044, Value(0.5), TX(2550), Value(0.75)}; invoke(t211616, NM(1855), SITE(136674), t211617, uint32_t(4)); }); });
if (truthy(({ const Value t211618[] = {P15_92042}; call(G.LIT4_4092, undefined, t211618, uint32_t(1)); }))) {
{
(void)({ const Value t211619 = P15_92042; ({ const Value t211620[] = {({ const Value t211621[] = {TX(10418)}; call(G.shut_4079, undefined, t211621, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t211619, NM(1856), SITE(136675), t211620, uint32_t(4)); }); });
(void)({ const Value t211622 = P15_92042; ({ const Value t211623[] = {({ const Value t211624[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_4081, undefined, t211624, uint32_t(3)); }), TX(1477)}; invoke(t211622, NM(121), SITE(136676), t211623, uint32_t(2)); }); });
(void)({ const Value t211625 = P15_92042; ({ const Value t211626[] = {TX(202), ({ const Value t211627[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_4081, undefined, t211627, uint32_t(3)); })}; invoke(t211625, NM(272), SITE(136677), t211626, uint32_t(2)); }); });
}
} else {
(void)({ Value t211629; t211629 = ({ const Value t211630 = get(get(P15_92042, NM(137), SITE(136678)), NM(495), SITE(136679)); if (t211630.none()) goto L211628; ({ const Value t211631[] = {made(SHAPE(2104), {TX(202), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t211630, NM(2), SITE(136680), t211631, uint32_t(1)); }); }); L211628: t211629; });
}
(void)({ const Value t211632 = P15_92042; ({ const Value t211633[] = {({ const Value t211634[] = {TX(10419)}; call(G.arch2_4078, undefined, t211634, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.8)}; invoke(t211632, NM(198), SITE(136681), t211633, uint32_t(4)); }); });
(void)({ const Value t211635 = P15_92042; ({ const Value t211636[] = {({ const Value t211637[] = {TX(10420)}; call(G.half2_4077, undefined, t211637, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t211635, NM(251), SITE(136682), t211636, uint32_t(4)); }); });
Value lamp8_92045 = TX(10421);
(void)({ const Value t211638 = P15_92042; ({ const Value t211639[] = {({ const Value t211640[] = {TX(10422)}; call(G.shut_4079, undefined, t211640, uint32_t(1)); }), TX(1477), Value(0.8)}; invoke(t211638, NM(121), SITE(136683), t211639, uint32_t(3)); }); });
(void)({ const Value t211641 = P15_92042; ({ const Value t211642[] = {TX(1905), ({ const Value t211643[] = {lamp8_92045}; call(G.shut_4079, undefined, t211643, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t211641, NM(272), SITE(136684), t211642, uint32_t(3)); }); });
(void)({ const Value t211644 = P15_92042; ({ const Value t211645[] = {TX(8932), ({ const Value t211646[] = {TX(10423)}; call(G.shut_4079, undefined, t211646, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t211644, NM(272), SITE(136685), t211645, uint32_t(3)); }); });
for (Walk t211647(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t211647.next();) { Value x_92046 = t211647.now();
(void)({ const Value t211648 = P15_92042; ({ const Value t211649[] = {glue({TX(1694), x_92046, TX(10424)}), Value(0.3), TX(2577), Value(0.5)}; invoke(t211648, NM(1855), SITE(136686), t211649, uint32_t(4)); }); });
}
(void)({ const Value t211650 = P15_92042; ({ const Value t211651[] = {({ const Value t211652[] = {TX(10425)}; call(G.half2_4077, undefined, t211652, uint32_t(1)); }), TX(1477)}; invoke(t211650, NM(196), SITE(136687), t211651, uint32_t(2)); }); });
(void)({ const Value t211653 = P15_92042; ({ const Value t211654[] = {({ const Value t211655[] = {TX(10426)}; call(G.half2_4077, undefined, t211655, uint32_t(1)); }), TX(2555)}; invoke(t211653, NM(196), SITE(136688), t211654, uint32_t(2)); }); });
(void)({ const Value t211656 = P15_92042; ({ const Value t211657[] = {({ const Value t211658[] = {TX(10427)}; call(G.arch2_4078, undefined, t211658, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t211656, NM(198), SITE(136689), t211657, uint32_t(4)); }); });
(void)({ const Value t211659 = P15_92042; ({ const Value t211660[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t211659, NM(600), SITE(136690), t211660, uint32_t(4)); }); });
(void)({ const Value t211661 = P15_92042; ({ const Value t211662[] = {({ const Value t211663[] = {TX(10428)}; call(G.shut_4079, undefined, t211663, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t211661, NM(121), SITE(136691), t211662, uint32_t(2)); }); });
(void)({ const Value t211664 = P15_92042; ({ const Value t211665[] = {({ const Value t211666[] = {TX(10429)}; call(G.run4_4080, undefined, t211666, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.75)}; invoke(t211664, NM(1855), SITE(136692), t211665, uint32_t(4)); }); });
return undefined;
}
// ring7 127388
Value f15596(Value x_92194, double y_92195, double r_92196, Value a2_92197, Value P15_92186) { Globals& G = *now_; 
(void)({ const Value t213774 = P15_92186; ({ const Value t213775[] = {({ const Value t213776[] = {x_92194, Value(y_92195), Value(r_92196)}; call(G.ov2_4081, undefined, t213776, uint32_t(3)); }), TX(1476)}; invoke(t213774, NM(196), SITE(137387), t213775, uint32_t(2)); }); });
(void)({ const Value t213777 = P15_92186; ({ const Value t213778[] = {({ const Value t213779[] = {x_92194, Value(y_92195), Value(r_92196)}; call(G.ov2_4081, undefined, t213779, uint32_t(3)); }), Value((y_92195 - r_92196)), Value((y_92195 + r_92196)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}), listed({Value(0.6), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.7)})})}; invoke(t213777, NM(251), SITE(137388), t213778, uint32_t(4)); }); });
(void)({ const Value t213780 = P15_92186; ({ const Value t213781[] = {({ const Value t213782[] = {x_92194, Value(y_92195), Value((r_92196 * 0.82))}; call(G.ov2_4081, undefined, t213782, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(15.0)})}; invoke(t213780, NM(196), SITE(137389), t213781, uint32_t(2)); }); });
return undefined;
}
// rear 128970
Value w15664(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92553 = c[0]; 
Value D10_92554 = ({ const Value t216462[] = {G.B35_4148}; call(G.sym_4128, undefined, t216462, uint32_t(1)); });
(void)({ const Value t216463 = P15_92553; ({ const Value t216464[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t216463, NM(568), SITE(138380), t216464, uint32_t(3)); }); });
(void)({ const Value t216465[] = {P15_92553, Value(126.0), Value(12.0), Value(29.0)}; call(G.under9_4134, undefined, t216465, uint32_t(4)); });
(void)({ const Value t216466 = P15_92553; ({ const Value t216467[] = {({ const Value t216468[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_4131, undefined, t216468, uint32_t(5)); }), TX(2576)}; invoke(t216466, NM(196), SITE(138381), t216467, uint32_t(2)); }); });
(void)({ const Value t216469 = P15_92553; ({ const Value t216470[] = {({ const Value t216471[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_4131, undefined, t216471, uint32_t(5)); }), TX(1477)}; invoke(t216469, NM(196), SITE(138382), t216470, uint32_t(2)); }); });
(void)({ const Value t216472 = P15_92553; ({ const Value t216473[] = {D10_92554}; invoke(t216472, NM(196), SITE(138383), t216473, uint32_t(1)); }); });
(void)({ const Value t216474[] = {P15_92553, D10_92554, Value(84.7), Value(27.0), Value(137.5)}; call(G.round12_4132, undefined, t216474, uint32_t(5)); });
(void)({ const Value t216475[] = {P15_92553, D10_92554, Value(55.0), Value(60.0), Value(64.4), TX(1409), Value(0.55)}; call(G.band5_4133, undefined, t216475, uint32_t(7)); });
(void)({ const Value t216476[] = {P15_92553, D10_92554, Value(33.0), Value(41.0), Value(55.0), TX(1470), Value(0.32)}; call(G.band5_4133, undefined, t216476, uint32_t(7)); });
(void)({ const Value t216477[] = {P15_92553, D10_92554, Value(27.0), Value(32.0), Value(36.0), TX(1409), Value(0.22)}; call(G.band5_4133, undefined, t216477, uint32_t(7)); });
Value W9_92555 = TX(11385);
(void)({ const Value t216478[] = {P15_92553, W9_92555, TX(11386), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_4135, undefined, t216478, uint32_t(6)); });
(void)({ const Value t216479 = P15_92553; ({ const Value t216480[] = {W9_92555, Value(0.45), TX(2550), Value(0.7)}; invoke(t216479, NM(198), SITE(138384), t216480, uint32_t(4)); }); });
(void)({ const Value t216481 = P15_92553; ({ const Value t216482[] = {({ const Value t216483[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_4130, undefined, t216483, uint32_t(4)); }), TX(1477)}; invoke(t216481, NM(196), SITE(138385), t216482, uint32_t(2)); }); });
(void)({ const Value t216484 = P15_92553; ({ const Value t216485[] = {TX(11387), Value(1.2), TX(1477), Value(1.0)}; invoke(t216484, NM(198), SITE(138386), t216485, uint32_t(4)); }); });
(void)({ const Value t216486 = P15_92553; ({ const Value t216487[] = {TX(11388), Value(0.8), TX(1477), Value(1.0)}; invoke(t216486, NM(198), SITE(138387), t216487, uint32_t(4)); }); });
Value S37_92556 = TX(11389);
(void)({ const Value t216488 = P15_92553; ({ const Value t216489[] = {S37_92556}; invoke(t216488, NM(196), SITE(138388), t216489, uint32_t(1)); }); });
(void)({ const Value t216490 = P15_92553; ({ const Value t216491[] = {S37_92556, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(0.4), TX(1470), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t216490, NM(251), SITE(138389), t216491, uint32_t(4)); }); });
(void)({ const Value t216492 = P15_92553; ({ const Value t216493[] = {TX(11390), Value(0.5), TX(2550), Value(0.85)}; invoke(t216492, NM(198), SITE(138390), t216493, uint32_t(4)); }); });
(void)({ const Value t216494 = P15_92553; ({ const Value t216495[] = {TX(1475), TX(11391), TX(8930)}; invoke(t216494, NM(272), SITE(138391), t216495, uint32_t(3)); }); });
(void)({ const Value t216496 = P15_92553; ({ const Value t216497[] = {TX(11392), Value(0.55), TX(2550), Value(0.85)}; invoke(t216496, NM(1855), SITE(138392), t216497, uint32_t(4)); }); });
(void)({ const Value t216498 = P15_92553; ({ const Value t216499[] = {TX(11393), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t216498, NM(1856), SITE(138393), t216499, uint32_t(4)); }); });
Value H6_92557 = TX(11394);
(void)({ const Value t216500 = P15_92553; ({ const Value t216501[] = {H6_92557, TX(2555)}; invoke(t216500, NM(196), SITE(138394), t216501, uint32_t(2)); }); });
(void)({ const Value t216502 = P15_92553; ({ const Value t216503[] = {H6_92557, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2577), Value(0.5)}), listed({Value(0.3), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.85)})})}; invoke(t216502, NM(251), SITE(138395), t216503, uint32_t(4)); }); });
(void)({ const Value t216504 = P15_92553; ({ const Value t216505[] = {H6_92557, Value(0.5), TX(2550), Value(0.7)}; invoke(t216504, NM(198), SITE(138396), t216505, uint32_t(4)); }); });
(void)({ const Value t216506 = P15_92553; ({ const Value t216507[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t216506, NM(600), SITE(138397), t216507, uint32_t(4)); }); });
(void)({ const Value t216508 = P15_92553; ({ const Value t216509[] = {({ const Value t216510[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_4131, undefined, t216510, uint32_t(5)); }), TX(1477)}; invoke(t216508, NM(196), SITE(138398), t216509, uint32_t(2)); }); });
Value L3_92558 = TX(11395);
(void)({ const Value t216511 = P15_92553; ({ const Value t216512[] = {L3_92558, TX(1477)}; invoke(t216511, NM(121), SITE(138399), t216512, uint32_t(2)); }); });
(void)({ const Value t216513 = P15_92553; ({ const Value t216514[] = {TX(46), TX(11396), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t216513, NM(272), SITE(138400), t216514, uint32_t(3)); }); });
(void)({ const Value t216515 = P15_92553; ({ const Value t216516[] = {TX(1905), TX(11397), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t216515, NM(272), SITE(138401), t216516, uint32_t(3)); }); });
(void)({ const Value t216517 = P15_92553; ({ const Value t216518[] = {TX(2569), TX(11398), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t216517, NM(272), SITE(138402), t216518, uint32_t(3)); }); });
for (Walk t216519(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t216519.next();) { Value y_92560 = t216519.now();
(void)({ const Value t216520 = P15_92553; ({ const Value t216521[] = {glue({TX(11399), y_92560, TX(2547), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_92560) - 74.0)), 1.6) * 0.072)))), TX(1), y_92560}), Value(0.25), TX(8930), Value(0.55)}; invoke(t216520, NM(1855), SITE(138403), t216521, uint32_t(4)); }); });
}
(void)({ const Value t216522 = P15_92553; ({ const Value t216523[] = {L3_92558, Value(0.45), TX(2550), Value(0.8)}; invoke(t216522, NM(1855), SITE(138404), t216523, uint32_t(4)); }); });
(void)({ const Value t216524 = P15_92553; ({ const Value t216525[] = {TX(11400), Value(0.5), TX(2550), Value(0.7)}; invoke(t216524, NM(1855), SITE(138405), t216525, uint32_t(4)); }); });
Value K_92559 = TX(11401);
(void)({ const Value t216526 = P15_92553; ({ const Value t216527[] = {K_92559, TX(2555)}; invoke(t216526, NM(121), SITE(138406), t216527, uint32_t(2)); }); });
(void)({ const Value t216528 = P15_92553; ({ const Value t216529[] = {K_92559, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t216528, NM(1856), SITE(138407), t216529, uint32_t(4)); }); });
(void)({ const Value t216530 = P15_92553; ({ const Value t216531[] = {K_92559, Value(0.4), TX(2550), Value(0.7)}; invoke(t216530, NM(1855), SITE(138408), t216531, uint32_t(4)); }); });
return undefined;
}
// dash 129215
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92602 = c[0]; 
(void)({ const Value t216876 = P15_92602; ({ const Value t216877[] = {TX(11476), Value(1.6), TX(1477), Value(1.0)}; invoke(t216876, NM(198), SITE(138544), t216877, uint32_t(4)); }); });
(void)({ const Value t216878 = P15_92602; ({ const Value t216879[] = {TX(11477), Value(0.7), TX(2594), Value(0.95)}; invoke(t216878, NM(198), SITE(138545), t216879, uint32_t(4)); }); });
(void)({ const Value t216880 = P15_92602; ({ const Value t216881[] = {TX(11478), Value(0.7), TX(2594), Value(0.95)}; invoke(t216880, NM(198), SITE(138546), t216881, uint32_t(4)); }); });
(void)({ const Value t216882 = P15_92602; ({ const Value t216883[] = {TX(11479), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t216882, NM(196), SITE(138547), t216883, uint32_t(2)); }); });
(void)({ const Value t216884 = P15_92602; ({ const Value t216885[] = {TX(11480), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t216884, NM(251), SITE(138548), t216885, uint32_t(4)); }); });
(void)({ const Value t216886 = P15_92602; ({ const Value t216887[] = {({ const Value t216888[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4131, undefined, t216888, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t216886, NM(196), SITE(138549), t216887, uint32_t(2)); }); });
(void)({ const Value t216889 = P15_92602; ({ const Value t216890[] = {({ const Value t216891[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box7_4131, undefined, t216891, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t216889, NM(198), SITE(138550), t216890, uint32_t(4)); }); });
(void)({ const Value t216892[] = {P15_92602, Value((-36.0)), Value((-31.0)), Value(5.4), TX(2577)}; call(G.vent4_4156, undefined, t216892, uint32_t(5)); });
(void)({ const Value t216893 = P15_92602; ({ const Value t216894[] = {({ const Value t216895[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box7_4131, undefined, t216895, uint32_t(5)); }), TX(1477)}; invoke(t216893, NM(196), SITE(138551), t216894, uint32_t(2)); }); });
(void)({ const Value t216896 = listed({listed({TX(45), Value(27.6)}), listed({TX(45), Value(29.2)}), listed({TX(1628), Value(30.8)}), listed({TX(1628), Value(32.4)})}); ({ const Value t216897[] = {Value(function(w15672, "", 2, {P15_92602}, 2))}; invoke(t216896, NM(21), SITE(138552), t216897, uint32_t(1)); }); });
(void)({ const Value t216898 = P15_92602; ({ const Value t216899[] = {({ const Value t216900[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box7_4131, undefined, t216900, uint32_t(5)); }), TX(1477)}; invoke(t216898, NM(196), SITE(138553), t216899, uint32_t(2)); }); });
(void)({ const Value t216901 = P15_92602; ({ const Value t216902[] = {({ const Value t216903[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box7_4131, undefined, t216903, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t216901, NM(196), SITE(138554), t216902, uint32_t(2)); }); });
for (Walk t216904(listed({Value(37.8), Value(56.2)})); t216904.next();) { Value x_92607 = t216904.now();
(void)({ const Value t216905 = P15_92602; ({ const Value t216906[] = {({ const Value t216907[] = {x_92607, Value((-26.0)), Value(1.7)}; call(G.ell_4130, undefined, t216907, uint32_t(3)); }), TX(2594)}; invoke(t216905, NM(196), SITE(138555), t216906, uint32_t(2)); }); });
}
Value H6_92603 = TX(11481);
(void)({ const Value t216908 = P15_92602; ({ const Value t216909[] = {H6_92603, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t216908, NM(196), SITE(138556), t216909, uint32_t(2)); }); });
(void)({ const Value t216910 = P15_92602; ({ const Value t216911[] = {H6_92603, Value(0.5), TX(1477), Value(0.8)}; invoke(t216910, NM(198), SITE(138557), t216911, uint32_t(4)); }); });
(void)({ const Value t216912 = P15_92602; ({ const Value t216913[] = {TX(11482), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t216912, NM(196), SITE(138558), t216913, uint32_t(2)); }); });
(void)({ const Value t216914 = P15_92602; ({ const Value t216915[] = {TX(11483)}; invoke(t216914, NM(196), SITE(138559), t216915, uint32_t(1)); }); });
(void)({ const Value t216916 = P15_92602; ({ const Value t216917[] = {TX(11483), TX(1470), Value(0.6)}; invoke(t216916, NM(196), SITE(138560), t216917, uint32_t(3)); }); });
(void)({ const Value t216918 = P15_92602; ({ const Value t216919[] = {TX(11484), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t216918, NM(198), SITE(138561), t216919, uint32_t(4)); }); });
(void)({ const Value t216920[] = {P15_92602, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror7_4136, undefined, t216920, uint32_t(5)); });
return undefined;
}
// function 129479
Value w15684(const Call& c) { (void)c;     const Value t217431 = listOf(c[0]); Value q2_92674 = element(t217431, 0.0); Value a2_92675 = element(t217431, 1.0); 
return listed({q2_92674, (less(a2_92675, Value(0.0), 0) ? TX(1628) : TX(1477)), Value(std::fabs(num(a2_92675)))});
}
// t 129617
Value f15689(Value q2_92721, Value r_92722, Value s3_92723, double z_92724) { 
if ((!truthy(q2_92721) || !truthy(s3_92723))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_92725 = ({ const double t217573 = ({ double t217572 = ({ Value t217570 = element(r_92722, 0.0); (num(t217570) - num(element(q2_92721, 0.0))); }); Jhypot(t217572, ({ Value t217571 = element(r_92722, 1.0); (num(t217571) - num(element(q2_92721, 1.0))); })); }); truthy(t217573) ? t217573 : 1.0; }); double l2_92726 = ({ const double t217577 = ({ double t217576 = ({ Value t217574 = element(s3_92723, 0.0); (num(t217574) - num(element(r_92722, 0.0))); }); Jhypot(t217576, ({ Value t217575 = element(s3_92723, 1.0); (num(t217575) - num(element(r_92722, 1.0))); })); }); truthy(t217577) ? t217577 : 1.0; }); double k_92727 = ((z_92724 / 3.0) / (l1_92725 + l2_92726));
return listed({Value((({ Value t217578 = element(s3_92723, 0.0); (num(t217578) - num(element(q2_92721, 0.0))); }) * k_92727)), Value((({ Value t217579 = element(s3_92723, 1.0); (num(t217579) - num(element(q2_92721, 1.0))); }) * k_92727))});
}
// sec3 129632
Value w15693(const Call& c) { (void)c;     Value p_92736 = c[0]; 
return ({ const Value t217592 = p_92736; ({ const Value t217593[] = {Value(function(w15694, "", 1, {}, 2))}; invoke(t217592, NM(16), SITE(138836), t217593, uint32_t(1)); }); });
}
// rear 129866
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92853 = c[0]; 
(void)({ const Value t217995 = P15_92853; ({ const Value t217996[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t217995, NM(568), SITE(138989), t217996, uint32_t(3)); }); });
(void)({ const Value t217997 = P15_92853; ({ const Value t217998[] = {TX(11694), TX(1477)}; invoke(t217997, NM(196), SITE(138990), t217998, uint32_t(2)); }); });
(void)({ const Value t217999[] = {P15_92853, ({ const Value t218000[] = {G.S26_4179}; call(G.hull5_4160, undefined, t218000, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2131), {Value(0.34)})}; call(G.shell3_4164, undefined, t217999, uint32_t(5)); });
(void)({ const Value t218001[] = {P15_92853, ({ const Value t218002[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_4160, undefined, t218002, uint32_t(1)); }), ({ const Value t218003[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_4160, undefined, t218003, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_4165, undefined, t218001, uint32_t(6)); });
(void)({ const Value t218004 = P15_92853; ({ const Value t218005[] = {({ const Value t218006[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_4160, undefined, t218006, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(0.7), TX(1409), Value(0.12)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t218004, NM(251), SITE(138991), t218005, uint32_t(4)); }); });
(void)({ const Value t218007 = P15_92853; ({ const Value t218008[] = {TX(11695), Value(0.5), TX(2550), Value(0.75)}; invoke(t218007, NM(1855), SITE(138992), t218008, uint32_t(4)); }); });
(void)({ const Value t218009 = P15_92853; ({ const Value t218010[] = {({ const Value t218011[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_4160, undefined, t218011, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t218009, NM(251), SITE(138993), t218010, uint32_t(4)); }); });
(void)({ const Value t218012 = P15_92853; ({ const Value t218013[] = {TX(11696), Value(0.4), TX(2550), Value(0.6)}; invoke(t218012, NM(1855), SITE(138994), t218013, uint32_t(4)); }); });
(void)({ const Value t218014 = P15_92853; ({ const Value t218015[] = {({ const Value t218016[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_4162, undefined, t218016, uint32_t(5)); }), TX(1477)}; invoke(t218014, NM(196), SITE(138995), t218015, uint32_t(2)); }); });
(void)({ const Value t218017 = P15_92853; ({ const Value t218018[] = {({ const Value t218019[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_4163, undefined, t218019, uint32_t(3)); }), TX(2594)}; invoke(t218017, NM(196), SITE(138996), t218018, uint32_t(2)); }); });
(void)({ const Value t218020 = P15_92853; ({ const Value t218021[] = {TX(11697), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t218020, NM(251), SITE(138997), t218021, uint32_t(4)); }); });
(void)({ const Value t218022 = P15_92853; ({ const Value t218023[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t218022, NM(600), SITE(138998), t218023, uint32_t(4)); }); });
(void)({ const Value t218024 = P15_92853; ({ const Value t218025[] = {TX(11698), TX(1477)}; invoke(t218024, NM(121), SITE(138999), t218025, uint32_t(2)); }); });
(void)({ const Value t218026 = P15_92853; ({ const Value t218027[] = {TX(11699), Value(0.7), TX(1476), Value(0.85)}; invoke(t218026, NM(1855), SITE(139000), t218027, uint32_t(4)); }); });
(void)({ const Value t218028 = P15_92853; ({ const Value t218029[] = {TX(11700), Value(0.7), TX(1476), Value(0.85)}; invoke(t218028, NM(1855), SITE(139001), t218029, uint32_t(4)); }); });
(void)({ const Value t218030 = P15_92853; ({ const Value t218031[] = {TX(1905), TX(11701)}; invoke(t218030, NM(272), SITE(139002), t218031, uint32_t(2)); }); });
(void)({ const Value t218032 = P15_92853; ({ const Value t218033[] = {TX(2569), TX(11702)}; invoke(t218032, NM(272), SITE(139003), t218033, uint32_t(2)); }); });
(void)({ const Value t218034 = P15_92853; ({ const Value t218035[] = {TX(11703), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t218034, NM(121), SITE(139004), t218035, uint32_t(2)); }); });
(void)({ const Value t218036 = P15_92853; ({ const Value t218037[] = {TX(11704), Value(0.4), TX(1476), Value(0.55)}; invoke(t218036, NM(1855), SITE(139005), t218037, uint32_t(4)); }); });
(void)({ const Value t218038 = P15_92853; ({ const Value t218039[] = {TX(4933), TX(11705)}; invoke(t218038, NM(272), SITE(139006), t218039, uint32_t(2)); }); });
(void)({ const Value t218040 = P15_92853; ({ const Value t218041[] = {TX(182), TX(11706)}; invoke(t218040, NM(272), SITE(139007), t218041, uint32_t(2)); }); });
(void)({ const Value t218042 = P15_92853; ({ const Value t218043[] = {TX(11707), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t218042, NM(121), SITE(139008), t218043, uint32_t(2)); }); });
for (Walk t218044(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t218044.next();) { Value y_92854 = t218044.now();
(void)({ const Value t218045 = P15_92853; ({ const Value t218046[] = {glue({TX(11708), y_92854, TX(11709), y_92854}), Value(0.22), TX(1477), Value(0.28)}; invoke(t218045, NM(1855), SITE(139009), t218046, uint32_t(4)); }); });
}
(void)({ const Value t218047 = P15_92853; ({ const Value t218048[] = {TX(11710), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t218047, NM(1856), SITE(139010), t218048, uint32_t(4)); }); });
(void)({ const Value t218049 = P15_92853; ({ const Value t218050[] = {TX(11711), Value(0.7), TX(2550), Value(0.8)}; invoke(t218049, NM(198), SITE(139011), t218050, uint32_t(4)); }); });
(void)({ const Value t218051 = P15_92853; ({ const Value t218052[] = {({ const Value t218053[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_4160, undefined, t218053, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t218051, NM(251), SITE(139012), t218052, uint32_t(4)); }); });
(void)({ const Value t218054 = P15_92853; ({ const Value t218055[] = {({ const Value t218056[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_4160, undefined, t218056, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t218054, NM(251), SITE(139013), t218055, uint32_t(4)); }); });
(void)({ const Value t218057 = P15_92853; ({ const Value t218058[] = {TX(11712), Value(0.4), TX(2550), Value(0.5)}; invoke(t218057, NM(198), SITE(139014), t218058, uint32_t(4)); }); });
(void)({ const Value t218059 = P15_92853; ({ const Value t218060[] = {TX(11713), Value(0.35), TX(2550), Value(0.3)}; invoke(t218059, NM(198), SITE(139015), t218060, uint32_t(4)); }); });
(void)({ const Value t218061 = P15_92853; ({ const Value t218062[] = {TX(11714), TX(1477)}; invoke(t218061, NM(196), SITE(139016), t218062, uint32_t(2)); }); });
(void)({ const Value t218063 = P15_92853; ({ const Value t218064[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t218063, NM(772), SITE(139017), t218064, uint32_t(5)); }); });
(void)({ const Value t218065 = P15_92853; ({ const Value t218066[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t218065, NM(772), SITE(139018), t218066, uint32_t(5)); }); });
(void)({ const Value t218067 = P15_92853; ({ const Value t218068[] = {TX(11715), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t218067, NM(1856), SITE(139019), t218068, uint32_t(4)); }); });
return undefined;
}
// bonnet 130278
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92906 = c[0]; 
Value mid5_92907 = TX(11849); Value wl_92908 = TX(11850); Value wr_92909 = TX(11851);
(void)({ const Value t218772 = P15_92906; ({ const Value t218773[] = {mid5_92907, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t218772, NM(251), SITE(139284), t218773, uint32_t(4)); }); });
(void)({ const Value t218774 = P15_92906; ({ const Value t218775[] = {TX(11852), Value(0.4), TX(2550), Value(0.4)}; invoke(t218774, NM(198), SITE(139285), t218775, uint32_t(4)); }); });
for (Walk t218776(listed({wl_92908, wr_92909})); t218776.next();) { Value d_92910 = t218776.now();
{
(void)({ const Value t218777 = P15_92906; ({ const Value t218778[] = {d_92910, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1816)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t218777, NM(251), SITE(139286), t218778, uint32_t(4)); }); });
(void)({ const Value t218779 = P15_92906; ({ const Value t218780[] = {d_92910, Value(0.4), TX(2550), Value(0.5)}; invoke(t218779, NM(198), SITE(139287), t218780, uint32_t(4)); }); });
}
}
(void)({ const Value t218781 = P15_92906; ({ const Value t218782[] = {TX(11853), Value(0.7), TX(2576), Value(0.9)}; invoke(t218781, NM(198), SITE(139288), t218782, uint32_t(4)); }); });
(void)({ const Value t218783 = P15_92906; ({ const Value t218784[] = {TX(11854), Value(0.7), TX(2576), Value(0.9)}; invoke(t218783, NM(198), SITE(139289), t218784, uint32_t(4)); }); });
(void)({ const Value t218785 = P15_92906; ({ const Value t218786[] = {({ const Value t218787[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4163, undefined, t218787, uint32_t(4)); }), TX(1476)}; invoke(t218785, NM(196), SITE(139290), t218786, uint32_t(2)); }); });
(void)({ const Value t218788 = P15_92906; ({ const Value t218789[] = {({ const Value t218790[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_4163, undefined, t218790, uint32_t(4)); }), TX(1476)}; invoke(t218788, NM(196), SITE(139291), t218789, uint32_t(2)); }); });
return undefined;
}
// front 131547
Value w15785(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93254 = c[0]; 
Value D10_93255 = ({ const Value t220831[] = {G.F36_4195}; call(G.sym_4128, undefined, t220831, uint32_t(1)); });
(void)({ const Value t220832 = P15_93254; ({ const Value t220833[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t220832, NM(568), SITE(140095), t220833, uint32_t(3)); }); });
(void)({ const Value t220834[] = {P15_93254, Value(130.0), Value(14.0), Value(37.0)}; call(G.under9_4134, undefined, t220834, uint32_t(4)); });
(void)({ const Value t220835 = P15_93254; ({ const Value t220836[] = {D10_93255}; invoke(t220835, NM(196), SITE(140096), t220836, uint32_t(1)); }); });
(void)({ const Value t220837[] = {P15_93254, D10_93255, Value(97.3), Value(39.0), Value(135.1)}; call(G.round12_4132, undefined, t220837, uint32_t(5)); });
Value W9_93256 = TX(12256);
(void)({ const Value t220838[] = {P15_93254, W9_93256, TX(12257), Value(95.0), Value(129.0), listed({listed({Value(30.0), Value(105.0), Value(22.0), Value(11.0)})})}; call(G.pane6_4135, undefined, t220838, uint32_t(6)); });
(void)({ const Value t220839 = P15_93254; ({ const Value t220840[] = {W9_93256, Value(0.9), TX(1476), Value(0.95)}; invoke(t220839, NM(198), SITE(140097), t220840, uint32_t(4)); }); });
(void)({ const Value t220841 = P15_93254; ({ const Value t220842[] = {W9_93256, Value(0.3), TX(2550), Value(0.4)}; invoke(t220841, NM(198), SITE(140098), t220842, uint32_t(4)); }); });
(void)({ const Value t220843 = P15_93254; ({ const Value t220844[] = {({ const Value t220845[] = {Value(0.0), Value(121.0), Value(20.0), Value(4.6), Value(1.2)}; call(G.box7_4131, undefined, t220845, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t220843, NM(196), SITE(140099), t220844, uint32_t(3)); }); });
(void)({ const Value t220846 = P15_93254; ({ const Value t220847[] = {TX(12258), Value(0.8), TX(2594), Value(0.9)}; invoke(t220846, NM(198), SITE(140100), t220847, uint32_t(4)); }); });
Value N8_93257 = TX(12259);
(void)({ const Value t220848 = P15_93254; ({ const Value t220849[] = {N8_93257, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.4), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1470), Value(0.25)})})}; invoke(t220848, NM(251), SITE(140101), t220849, uint32_t(4)); }); });
(void)({ const Value t220850 = P15_93254; ({ const Value t220851[] = {TX(12260), Value(0.5), TX(2550), Value(0.85)}; invoke(t220850, NM(1855), SITE(140102), t220851, uint32_t(4)); }); });
(void)({ const Value t220852 = P15_93254; ({ const Value t220853[] = {TX(12261), Value(0.7), TX(1470), Value(0.3)}; invoke(t220852, NM(198), SITE(140103), t220853, uint32_t(4)); }); });
(void)({ const Value t220854 = P15_93254; ({ const Value t220855[] = {TX(12262), Value(1.4), TX(1470), Value(0.2)}; invoke(t220854, NM(1855), SITE(140104), t220855, uint32_t(4)); }); });

(void)({ const Value t220856 = P15_93254; ({ const Value t220857[] = {f15786(1.0), TX(1476)}; invoke(t220856, NM(196), SITE(140105), t220857, uint32_t(2)); }); });
(void)({ const Value t220858 = P15_93254; ({ const Value t220859[] = {f15786(1.1), Value(0.4), TX(2550), Value(0.8)}; invoke(t220858, NM(198), SITE(140106), t220859, uint32_t(4)); }); });
(void)({ const Value t220860 = P15_93254; ({ const Value t220861[] = {f15786(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t220860, NM(196), SITE(140107), t220861, uint32_t(2)); }); });
(void)({ const Value t220862 = P15_93254; ({ const Value t220863[] = {f15786(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t220862, NM(251), SITE(140108), t220863, uint32_t(4)); }); });
(void)({ const Value t220864 = P15_93254; ({ const Value t220865[] = {TX(12263), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t220864, NM(1856), SITE(140109), t220865, uint32_t(4)); }); });

(void)({ const Value t220866 = P15_93254; ({ const Value t220867[] = {f15787(1.0), TX(1476)}; invoke(t220866, NM(121), SITE(140110), t220867, uint32_t(2)); }); });
(void)({ const Value t220868 = P15_93254; ({ const Value t220869[] = {f15787(1.1), Value(0.35), TX(2550), Value(0.8)}; invoke(t220868, NM(1855), SITE(140111), t220869, uint32_t(4)); }); });
(void)({ const Value t220870 = P15_93254; ({ const Value t220871[] = {f15787(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t220870, NM(121), SITE(140112), t220871, uint32_t(2)); }); });
for (Walk t220872(listed({Value(54.4), Value(68.6)})); t220872.next();) { Value x_93265 = t220872.now();
(void)({ const Value t220873 = P15_93254; ({ const Value t220874[] = {TX(202), ({ const Value t220875[] = {x_93265, Value(71.0), Value(6.4)}; call(G.ell_4130, undefined, t220875, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t220873, NM(272), SITE(140113), t220874, uint32_t(3)); }); });
}
{ double x_93266 = 12.2;
for (; (x_93266 < 77.0); (void)(x_93266 = (x_93266 + 1.7))) {
(void)({ const Value t220877 = P15_93254; ({ const Value t220878[] = {glue({TX(1694), Value(x_93266), TX(12264), Value(x_93266), TX(12265)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t220877, NM(1855), SITE(140114), t220878, uint32_t(4)); }); });
} }
{ double y_93267 = 66.4;
for (; (y_93267 < 77.0); (void)(y_93267 = (y_93267 + 2.6))) {
(void)({ const Value t220880 = P15_93254; ({ const Value t220881[] = {glue({TX(12266), Value(y_93267), TX(12267), Value(y_93267)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t220880, NM(1855), SITE(140115), t220881, uint32_t(4)); }); });
} }
(void)({ const Value t220882 = P15_93254; ({ const Value t220883[] = {TX(12268), Value(0.6), TX(1477), Value(1.0)}; invoke(t220882, NM(1855), SITE(140116), t220883, uint32_t(4)); }); });
(void)({ const Value t220884 = P15_93254; ({ const Value t220885[] = {TX(12269), Value(0.25), TX(2594), Value(0.6)}; invoke(t220884, NM(1855), SITE(140117), t220885, uint32_t(4)); }); });
Value s2_93260 = ({ const Value t220886[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_4131, undefined, t220886, uint32_t(5)); });
(void)({ const Value t220887 = P15_93254; ({ const Value t220888[] = {s2_93260, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t220887, NM(251), SITE(140118), t220888, uint32_t(4)); }); });
(void)({ const Value t220889 = P15_93254; ({ const Value t220890[] = {s2_93260, Value(0.3), TX(2550), Value(0.5)}; invoke(t220889, NM(198), SITE(140119), t220890, uint32_t(4)); }); });
for (Walk t220891(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t220891.next();) { Value x_93268 = t220891.now();
{
(void)({ const Value t220892 = P15_93254; ({ const Value t220893[] = {({ const Value t220894[] = {x_93268, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4131, undefined, t220894, uint32_t(5)); }), TX(1477)}; invoke(t220892, NM(196), SITE(140120), t220893, uint32_t(2)); }); });
(void)({ const Value t220895 = P15_93254; ({ const Value t220896[] = {({ const Value t220897[] = {x_93268, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4131, undefined, t220897, uint32_t(5)); }), Value(0.25), TX(2594), Value(0.8)}; invoke(t220895, NM(198), SITE(140121), t220896, uint32_t(4)); }); });
}
}
Value V4_93261 = ({ const Value t220898[] = {TX(12270)}; call(G.sym_4128, undefined, t220898, uint32_t(1)); });
(void)({ const Value t220899 = P15_93254; ({ const Value t220900[] = {V4_93261, TX(1499)}; invoke(t220899, NM(196), SITE(140122), t220900, uint32_t(2)); }); });
(void)({ const Value t220901 = P15_93254; ({ const Value t220902[] = {V4_93261, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.08)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t220901, NM(251), SITE(140123), t220902, uint32_t(4)); }); });
(void)({ const Value t220903 = P15_93254; ({ const Value t220904[] = {TX(12271), TX(1477), Value(0.92)}; invoke(t220903, NM(121), SITE(140124), t220904, uint32_t(3)); }); });
(void)({ const Value t220905 = P15_93254; ({ const Value t220906[] = {TX(12272), Value(0.3), TX(2577), Value(0.5)}; invoke(t220905, NM(1855), SITE(140125), t220906, uint32_t(4)); }); });
(void)({ const Value t220907 = P15_93254; ({ const Value t220908[] = {({ const Value t220909[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4130, undefined, t220909, uint32_t(3)); }), TX(1499)}; invoke(t220907, NM(121), SITE(140126), t220908, uint32_t(2)); }); });
(void)({ const Value t220910 = P15_93254; ({ const Value t220911[] = {({ const Value t220912[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4130, undefined, t220912, uint32_t(3)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t220910, NM(1855), SITE(140127), t220911, uint32_t(4)); }); });
(void)({ const Value t220913 = P15_93254; ({ const Value t220914[] = {({ const Value t220915[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_4130, undefined, t220915, uint32_t(3)); }), TX(1476)}; invoke(t220913, NM(121), SITE(140128), t220914, uint32_t(2)); }); });
(void)({ const Value t220916 = P15_93254; ({ const Value t220917[] = {TX(1905), ({ const Value t220918[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_4130, undefined, t220918, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t220916, NM(272), SITE(140129), t220917, uint32_t(3)); }); });
(void)({ const Value t220919 = P15_93254; ({ const Value t220920[] = {({ const Value t220921[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_4130, undefined, t220921, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.8)}; invoke(t220919, NM(1855), SITE(140130), t220920, uint32_t(4)); }); });
(void)({ const Value t220922 = P15_93254; ({ const Value t220923[] = {({ const Value t220924[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_4131, undefined, t220924, uint32_t(5)); }), TX(1477)}; invoke(t220922, NM(196), SITE(140131), t220923, uint32_t(2)); }); });
(void)({ const Value t220925 = P15_93254; ({ const Value t220926[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t220925, NM(600), SITE(140132), t220926, uint32_t(4)); }); });
Value M7_93262 = ({ const Value t220927[] = {TX(12273)}; call(G.sym_4128, undefined, t220927, uint32_t(1)); });
(void)({ const Value t220928 = P15_93254; ({ const Value t220929[] = {M7_93262, TX(1476)}; invoke(t220928, NM(196), SITE(140133), t220929, uint32_t(2)); }); });
(void)({ const Value t220930 = P15_93254; ({ const Value t220931[] = {M7_93262, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2550), Value(0.8)}), listed({Value(0.2), TX(2577), Value(0.6)}), listed({Value(0.4), TX(2550), Value(0.4)}), listed({Value(0.54), TX(2577), Value(0.3)}), listed({Value(0.66), TX(1628), Value(0.75)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t220930, NM(251), SITE(140134), t220931, uint32_t(4)); }); });
(void)({ const Value t220932 = P15_93254; ({ const Value t220933[] = {M7_93262, Value(0.4), TX(2550), Value(0.8)}; invoke(t220932, NM(198), SITE(140135), t220933, uint32_t(4)); }); });
(void)({ const Value t220934 = P15_93254; ({ const Value t220935[] = {TX(12274), Value(0.4), TX(2550), Value(0.4)}; invoke(t220934, NM(1855), SITE(140136), t220935, uint32_t(4)); }); });
(void)({ const Value t220936 = P15_93254; ({ const Value t220937[] = {TX(12275), TX(1476)}; invoke(t220936, NM(121), SITE(140137), t220937, uint32_t(2)); }); });
(void)({ const Value t220938 = P15_93254; ({ const Value t220939[] = {TX(12276), Value(0.4), TX(2550), Value(0.7)}; invoke(t220938, NM(1855), SITE(140138), t220939, uint32_t(4)); }); });
(void)({ const Value t220940 = P15_93254; ({ const Value t220941[] = {TX(12277), Value(0.5), TX(2577), Value(0.7)}; invoke(t220940, NM(1855), SITE(140139), t220941, uint32_t(4)); }); });
return undefined;
}
// function 135636
Value w16007(const Call& c) { (void)c;     Value v_94617 = c[0]; 
return Value((num(v_94617) / 2.0));
}
// function 136217
Value w16091(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t228911; t228911 = ({ const Value t228912 = G.spare2_4288; if (t228912.none()) goto L228910; invoke(t228912, NM(3332), SITE(143281), nullptr, uint32_t(0)); }); L228910: t228911; });
(void)({ Value t228914; t228914 = ({ const Value t228915 = G.spare22_4289; if (t228915.none()) goto L228913; invoke(t228915, NM(3332), SITE(143282), nullptr, uint32_t(0)); }); L228913: t228914; });
(void)(G.spare2_4288 = (G.spare22_4289 = null));
return undefined;
}
// stopWay 136423
Value w16103(const Call& c) { (void)c;     Value d_94960 = c[0]; Value chute2_94961 = c[1]; Value t229137 = c[2]; if (t229137.undef()) t229137 = Value(1.0); Value more7_94962 = t229137; Value t229138 = c[3]; if (t229138.undef()) t229138 = Value(1.0); Value hold4_94963 = t229138; 
double v0_94964 = (num(get(d_94960, NM(1923), SITE(143473))) / 3.6); double way3_94965 = (Jmax(5.0, (less(more7_94962, Value(1.03), 1) ? ({ double t229139 = ((num(get(d_94960, NM(1924), SITE(143474))) * num(more7_94962)) - (0.45 * v0_94964)); (t229139 * (0.8 + (0.2 * num(more7_94962)))); }) : (({ double t229140 = (num(get(d_94960, NM(1924), SITE(143475))) - 10.0); (t229140 - ((truthy(chute2_94961) ? 1.2 : 0.4) * v0_94964)); }) / 1.2))) / Jmin(1.0, num(hold4_94963)));
return Value(function(w16104, "", 1, {Value(way3_94965), chute2_94961, Value(v0_94964)}, 2));
}
// sides 138567
Value w16284(const Call& c) { Globals& G = *now_; (void)c;     Value x_96130 = c[0]; Value R4_96131 = c[1]; Value X_96132 = c[2]; Value Y_96133 = c[3]; Value F6_96134 = c[4]; 
Value n3_96135 = get(R4_96131, NM(1531), SITE(145860)); double near13_96138 = 2.4;
if (truthy(get(R4_96131, NM(1885), SITE(145861)))) {
{
(void)({ const Value t231953 = ({ const Value t231952[] = {get(R4_96131, NM(1633), SITE(145862)), Value(0.9)}; call(G.css6_4425, undefined, t231952, uint32_t(2)); }); set(x_96130, NM(25), t231953, SITE(145863)); t231953; });
for (Walk t231954(listed({Value((-1.0)), Value(1.0)})); t231954.next();) { Value side7_96142 = t231954.now();
{
(void)({ const Value t231955 = x_96130; invoke(t231955, NM(174), SITE(145864), nullptr, uint32_t(0)); });
{ double i_96143 = 0.0;
for (; ({ double t231957 = i_96143; less(Value(t231957), lengthOf(G.AT2_4405, SITE(145865)), 0); }); (i_96143 = (i_96143 + 1.0))) {
(void)({ const Value t231958 = x_96130; const Value t231959 = element(t231958, (truthy(i_96143) ? TX(106) : TX(107))); ({ const Value t231960[] = {({ const Value t231961[] = {f16286(side7_96142, R4_96131), ({ Value t231962 = G.AT2_4405; element(t231962, i_96143); })}; call(X_96132, undefined, t231961, uint32_t(2)); }), ({ const Value t231963[] = {({ Value t231964 = G.AT2_4405; element(t231964, i_96143); })}; call(Y_96133, undefined, t231963, uint32_t(1)); })}; call(t231959, t231958, t231960, uint32_t(2)); }); });
} }
{ Value i_96144 = lengthOf(G.AT2_4405, SITE(145866));
for (; truthy(({ const double t231966 = num(i_96144); i_96144 = Value((t231966 - 1.0)); t231966; })); ) {
(void)({ const Value t231967 = x_96130; ({ const Value t231968[] = {({ const Value t231969[] = {({ Value t231970 = f16286(side7_96142, R4_96131); add(t231970, Value((num(side7_96142) * 6.4))); }), ({ Value t231971 = G.AT2_4405; element(t231971, i_96144); })}; call(X_96132, undefined, t231969, uint32_t(2)); }), ({ const Value t231972[] = {({ Value t231973 = G.AT2_4405; element(t231973, i_96144); })}; call(Y_96133, undefined, t231972, uint32_t(1)); })}; invoke(t231967, NM(180), SITE(145867), t231968, uint32_t(2)); }); });
} }
(void)({ const Value t231974 = x_96130; invoke(t231974, NM(179), SITE(145868), nullptr, uint32_t(0)); });
(void)({ const Value t231975 = x_96130; invoke(t231975, NM(176), SITE(145869), nullptr, uint32_t(0)); });
}
}

{ double c2_96159 = 0.0;
for (; (c2_96159 < 4.0); (c2_96159 = (c2_96159 + 1.0))) {
{
(void)({ const Value t231979 = ({ const Value t231977[] = {({ Value t231978 = get(R4_96131, NM(1885), SITE(145870)); element(t231978, c2_96159); })}; call(G.css6_4425, undefined, t231977, uint32_t(1)); }); set(x_96130, NM(25), t231979, SITE(145871)); t231979; });
(void)({ const Value t231980 = x_96130; invoke(t231980, NM(174), SITE(145872), nullptr, uint32_t(0)); });
for (Walk t231981(get(n3_96135, NM(111), SITE(145873))); t231981.next();) { Value h4_96160 = t231981.now();
if (({ Value t231982 = element(h4_96160, 4.0); equal(t231982, Value(c2_96159)); })) {
(void)f16287(h4_96160, 0.0, element(h4_96160, 3.0), MISSING, MISSING, near13_96138, X_96132, Y_96133, x_96130, F6_96134, R4_96131);
}
}
(void)({ const Value t231983 = x_96130; invoke(t231983, NM(176), SITE(145874), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231985 = ({ const Value t231984[] = {get(R4_96131, NM(281), SITE(145875)), Value(0.55)}; call(G.css6_4425, undefined, t231984, uint32_t(2)); }); set(x_96130, NM(25), t231985, SITE(145876)); t231985; });
(void)({ const Value t231986 = x_96130; invoke(t231986, NM(174), SITE(145877), nullptr, uint32_t(0)); });
for (Walk t231987(get(n3_96135, NM(111), SITE(145878))); t231987.next();) { Value h4_96161 = t231987.now();
if ((f16285(element(h4_96161, 1.0), R4_96131) < 45.0)) {
{
(void)f16287(h4_96161, 0.3, Value(2.7), 0.06, 0.94, near13_96138, X_96132, Y_96133, x_96130, F6_96134, R4_96131);
if ((f16285(element(h4_96161, 1.0), R4_96131) < 28.0)) {
{ double y_96162 = 4.4;
for (; (({ double t231989 = y_96162; (t231989 < (num(element(h4_96161, 3.0)) - 1.6)); }) && (y_96162 < 17.0)); (void)(y_96162 = (y_96162 + 3.1))) {
(void)({ double t231990 = y_96162; f16287(h4_96161, t231990, Value((y_96162 + 1.5)), 0.1, 0.9, near13_96138, X_96132, Y_96133, x_96130, F6_96134, R4_96131); });
} }
}
}
}
}
(void)({ const Value t231991 = x_96130; invoke(t231991, NM(176), SITE(145879), nullptr, uint32_t(0)); });
if (less(get(R4_96131, NM(218), SITE(145880)), Value(0.12), 1)) {
{
(void)({ const Value t231993 = ({ const Value t231992[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R4_96131, NM(218), SITE(145881)))))}; call(G.css6_4425, undefined, t231992, uint32_t(2)); }); set(x_96130, NM(25), t231993, SITE(145882)); t231993; });
(void)({ const Value t231994 = x_96130; invoke(t231994, NM(174), SITE(145883), nullptr, uint32_t(0)); });
for (Walk t231995(get(n3_96135, NM(111), SITE(145884))); t231995.next();) { Value h4_96163 = t231995.now();
if ((f16285(element(h4_96163, 1.0), R4_96131) < 60.0)) {
{
double k_96164 = Jmod((num(element(h4_96163, 3.0)) * 7.3), 1.0);
(void)f16287(h4_96163, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_96164)), near13_96138, X_96132, Y_96133, x_96130, F6_96134, R4_96131);
if (less(element(h4_96163, 3.0), Value(5.0), 1)) {
(void)f16287(h4_96163, 4.5, Value(5.8), (0.15 + (0.4 * k_96164)), (0.3 + (0.4 * k_96164)), near13_96138, X_96132, Y_96133, x_96130, F6_96134, R4_96131);
}
if (less(element(h4_96163, 3.0), Value(9.0), 1)) {
(void)f16287(h4_96163, 7.6, Value(8.9), (0.6 - (0.4 * k_96164)), (0.74 - (0.4 * k_96164)), near13_96138, X_96132, Y_96133, x_96130, F6_96134, R4_96131);
}
}
}
}
(void)({ const Value t231996 = x_96130; invoke(t231996, NM(176), SITE(145885), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R4_96131, NM(71), SITE(145886)))) {
{
(void)({ const Value t231998 = ({ const Value t231997[] = {get(R4_96131, NM(71), SITE(145887))}; call(G.css6_4425, undefined, t231997, uint32_t(1)); }); set(x_96130, NM(25), t231998, SITE(145888)); t231998; });
(void)({ const Value t231999 = x_96130; invoke(t231999, NM(174), SITE(145889), nullptr, uint32_t(0)); });
for (Walk t232000(get(n3_96135, NM(234), SITE(145890))); t232000.next();) { const Value t232001 = listOf(t232000.now()); Value v_96165 = element(t232001, 0.0); Value side7_96166 = element(t232001, 1.0); Value o_96167 = element(t232001, 2.0); Value H6_96168 = element(t232001, 3.0);
{
double d_96169 = f16285(v_96165, R4_96131);
if ((d_96169 < near13_96138)) {
continue;
}
double k_96170 = (num(F6_96134) / d_96169); Value cx_96171 = ({ const Value t232002[] = {({ Value t232003 = f16286(side7_96166, R4_96131); add(t232003, Value((num(side7_96166) * num(o_96167)))); }), Value(d_96169)}; call(X_96132, undefined, t232002, uint32_t(2)); }); Value y_96172 = ({ const Value t232004[] = {Value(d_96169)}; call(Y_96133, undefined, t232004, uint32_t(1)); }); double W9_96173 = ((num(H6_96168) * (truthy(get(n3_96135, NM(3388), SITE(145891))) ? 0.24 : 0.36)) * k_96170);
if (truthy(get(n3_96135, NM(3388), SITE(145892)))) {
{
(void)({ const Value t232005 = x_96130; ({ const Value t232006[] = {Value((num(cx_96171) - W9_96173)), add(y_96172, Value(((num(H6_96168) * 0.1) * k_96170)))}; invoke(t232005, NM(181), SITE(145893), t232006, uint32_t(2)); }); });
(void)({ const Value t232007 = x_96130; ({ const Value t232008[] = {cx_96171, add(y_96172, Value((num(H6_96168) * k_96170)))}; invoke(t232007, NM(180), SITE(145894), t232008, uint32_t(2)); }); });
(void)({ const Value t232009 = x_96130; ({ const Value t232010[] = {add(cx_96171, Value(W9_96173)), add(y_96172, Value(((num(H6_96168) * 0.1) * k_96170)))}; invoke(t232009, NM(180), SITE(145895), t232010, uint32_t(2)); }); });
(void)({ const Value t232011 = x_96130; invoke(t232011, NM(179), SITE(145896), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t232012 = x_96130; ({ const Value t232013[] = {Value((num(cx_96171) - (W9_96173 * 0.14))), y_96172}; invoke(t232012, NM(181), SITE(145897), t232013, uint32_t(2)); }); });
(void)({ const Value t232014 = x_96130; ({ const Value t232015[] = {Value((num(cx_96171) - W9_96173)), add(y_96172, Value(((num(H6_96168) * 0.5) * k_96170)))}; invoke(t232014, NM(180), SITE(145898), t232015, uint32_t(2)); }); });
(void)({ const Value t232016 = x_96130; ({ const Value t232017[] = {Value((num(cx_96171) - (W9_96173 * 0.5))), add(y_96172, Value(((num(H6_96168) * 0.94) * k_96170)))}; invoke(t232016, NM(180), SITE(145899), t232017, uint32_t(2)); }); });
(void)({ const Value t232018 = x_96130; ({ const Value t232019[] = {add(cx_96171, Value((W9_96173 * 0.5))), add(y_96172, Value((num(H6_96168) * k_96170)))}; invoke(t232018, NM(180), SITE(145900), t232019, uint32_t(2)); }); });
(void)({ const Value t232020 = x_96130; ({ const Value t232021[] = {add(cx_96171, Value(W9_96173)), add(y_96172, Value(((num(H6_96168) * 0.55) * k_96170)))}; invoke(t232020, NM(180), SITE(145901), t232021, uint32_t(2)); }); });
(void)({ const Value t232022 = x_96130; ({ const Value t232023[] = {add(cx_96171, Value((W9_96173 * 0.14))), y_96172}; invoke(t232022, NM(180), SITE(145902), t232023, uint32_t(2)); }); });
(void)({ const Value t232024 = x_96130; invoke(t232024, NM(179), SITE(145903), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t232025 = x_96130; invoke(t232025, NM(176), SITE(145904), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t232026 = less(get(R4_96131, NM(218), SITE(145905)), Value(0.12), 1); !t232026 ? Value(t232026) : lengthOf(get(n3_96135, NM(273), SITE(145906)), SITE(145907)); }))) {
for (Walk t232027(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t232027.next();) { const Value t232028 = listOf(t232027.now()); Value r_96174 = element(t232028, 0.0); Value a2_96175 = element(t232028, 1.0);
{
(void)({ const Value t232030 = ({ const Value t232029[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_96175) * Jmin(1.0, (num(get(R4_96131, NM(218), SITE(145908))) * 1.4))))}; call(G.css6_4425, undefined, t232029, uint32_t(2)); }); set(x_96130, NM(25), t232030, SITE(145909)); t232030; });
(void)({ const Value t232031 = x_96130; invoke(t232031, NM(174), SITE(145910), nullptr, uint32_t(0)); });
for (Walk t232032(get(n3_96135, NM(273), SITE(145911))); t232032.next();) { Value v_96176 = t232032.now();
{
double d_96177 = f16285(v_96176, R4_96131);
if (((d_96177 < near13_96138) || (less(r_96174, Value(0.3), 1) && (d_96177 > 70.0)))) {
continue;
}
for (Walk t232033(listed({Value((-1.0)), Value(1.0)})); t232033.next();) { Value side7_96178 = t232033.now();
{
Value cx_96179 = ({ const Value t232034[] = {({ Value t232035 = f16286(side7_96178, R4_96131); add(t232035, Value((num(side7_96178) * 1.2))); }), Value(d_96177)}; call(X_96132, undefined, t232034, uint32_t(2)); }); Value y_96180 = ({ Value t232037 = ({ const Value t232036[] = {Value(d_96177)}; call(Y_96133, undefined, t232036, uint32_t(1)); }); add(t232037, Value(((8.0 * num(F6_96134)) / d_96177))); }); double q2_96181 = Jmax(0.07, ((num(r_96174) * num(F6_96134)) / d_96177));
(void)({ const Value t232038 = x_96130; ({ const Value t232039[] = {add(cx_96179, Value(q2_96181)), y_96180}; invoke(t232038, NM(181), SITE(145912), t232039, uint32_t(2)); }); });
(void)({ const Value t232040 = x_96130; ({ const Value t232041[] = {cx_96179, y_96180, Value(q2_96181), Value(0.0), Value(7.0)}; invoke(t232040, NM(190), SITE(145913), t232041, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t232042 = x_96130; invoke(t232042, NM(176), SITE(145914), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 140026
Value w16443(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_97006 = c[0]; 
return listed({Value(({ Value t234353 = element(p_97006, 0.0); (num(t234353) * num(get(self, NM(77), SITE(147822)))); })), element(p_97006, 1.0)});
}
// can 142816
Value w16668(const Call& c) { Globals& G = *now_; (void)c;     Value o_97901 = c[0]; Value u_97902 = c[1]; 
(void)({ const Value t237538[] = {o_97901, Value(G.STAND2_4551), Value(3.0), Value(16.0), TX(2153), TX(976)}; call(G.pose2_4567, undefined, t237538, uint32_t(6)); });
(void)({ const Value t237539 = o_97901; const Value t237540 = Value(12.0); const Value t237541 = element(t237539, t237540); const Value t237542 = add(t237541, Value((0.04 * std::sin(((num(u_97902) * G.TAU63_4524) * 2.4))))); put(t237539, t237540, t237542); t237542; });
return undefined;
}
// towing 144152
Value w16756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98398 = c[0]; 
Value g_98399 = get(self, NM(3220), SITE(151265)); Value m3_98400 = get(self, NM(1682), SITE(151266));
if (!truthy(get(self, NM(2158), SITE(151267)))) {
{
if (((({ Value t239433 = get(m3_98400, NM(7), SITE(151268)); less(t239433, Value((num(({ Value t239432 = get(self, NM(237), SITE(151269)); add(t239432, get(g_98399, NM(563), SITE(151270))); })) - 6.0)), 1); }) || less(get(self, NM(1232), SITE(151271)), Value(0.02), 1)) || equal(get(self, NM(56), SITE(151272)), TX(134)))) {
return undefined;
}
(void)({ const Value t239435 = made(SHAPE(2267), {Value(0.0), Value((num(({ Value t239434 = get(self, NM(237), SITE(151273)); add(t239434, get(g_98399, NM(563), SITE(151274))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2158), t239435, SITE(151275)); t239435; });
}
}
Value r_98401 = get(self, NM(2158), SITE(151276)); double gap3_98402 = ({ double t239437 = (num(({ Value t239436 = get(self, NM(237), SITE(151277)); add(t239436, get(g_98399, NM(563), SITE(151278))); })) - 0.55); (t239437 - num(get(r_98401, NM(7), SITE(151279)))); });
(void)({ const Value t239438 = r_98401; const Value t239440 = get(t239438, NM(147), SITE(151280)); const Value t239441 = add(t239440, dt_98398); set(t239438, NM(147), t239441, SITE(151281)); t239441; });
(void)({ const Value t239442 = r_98401; const Value t239444 = get(t239442, NM(154), SITE(151282)); const Value t239445 = add(t239444, dt_98398); set(t239442, NM(154), t239445, SITE(151283)); t239445; });
if (equal(get(r_98401, NM(77), SITE(151284)), Value(0.0))) {
{
(void)({ const Value t239446 = r_98401; const Value t239448 = get(t239446, NM(182), SITE(151285)); const Value t239449 = add(t239448, ({ const Value t239450[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_98402)))) - num(get(r_98401, NM(182), SITE(151286))))), Value(((-3.0) * num(dt_98398))), Value((1.4 * num(dt_98398)))}; call(G.clamp19_4529, undefined, t239450, uint32_t(3)); })); set(t239446, NM(182), t239449, SITE(151287)); t239449; });
if (((gap3_98402 < 0.03) || (less(get(r_98401, NM(182), SITE(151288)), Value(0.02), 0) && less(get(r_98401, NM(147), SITE(151289)), Value(3.0), 1)))) {
{
(void)({ const double t239451 = 1.0; set(r_98401, NM(77), Value(t239451), SITE(151290)); t239451; });
(void)({ const double t239453 = ({ const double t239452 = 0.0; set(r_98401, NM(182), Value(t239452), SITE(151291)); t239452; }); set(r_98401, NM(154), Value(t239453), SITE(151292)); t239453; });
}
}
}
} else {
if (equal(get(r_98401, NM(77), SITE(151293)), Value(1.0))) {
{
(void)({ const Value t239455 = ({ const Value t239454[] = {Value((num(get(r_98401, NM(154), SITE(151294))) / 1.4))}; call(G.ease9_4531, undefined, t239454, uint32_t(1)); }); set(r_98401, NM(3555), t239455, SITE(151295)); t239455; });
if (less(get(r_98401, NM(154), SITE(151296)), Value(1.8), 1)) {
{
(void)({ const double t239456 = 2.0; set(r_98401, NM(77), Value(t239456), SITE(151297)); t239456; });
(void)({ const double t239457 = 0.0; set(r_98401, NM(154), Value(t239457), SITE(151298)); t239457; });
}
}
}
} else {
if (equal(get(r_98401, NM(77), SITE(151299)), Value(2.0))) {
{
(void)({ const Value t239459 = ({ const Value t239458[] = {Value((num(get(r_98401, NM(154), SITE(151300))) / 2.2))}; call(G.ease9_4531, undefined, t239458, uint32_t(1)); }); set(r_98401, NM(665), t239459, SITE(151301)); t239459; });
if (less(get(r_98401, NM(154), SITE(151302)), Value(2.8), 1)) {
(void)({ const double t239460 = 3.0; set(r_98401, NM(77), Value(t239460), SITE(151303)); t239460; });
}
}
} else {
{
(void)({ const double t239462 = Jmax((-6.0), ({ Value t239461 = get(r_98401, NM(182), SITE(151304)); (num(t239461) - (0.7 * num(dt_98398))); })); set(r_98401, NM(182), Value(t239462), SITE(151305)); t239462; });
(void)({ const Value t239463 = r_98401; const Value t239465 = get(t239463, NM(1474), SITE(151306)); const Value t239466 = add(t239465, Value((num(get(r_98401, NM(182), SITE(151307))) * num(dt_98398)))); set(t239463, NM(1474), t239466, SITE(151308)); t239466; });
}
}
}
}
(void)({ const Value t239467 = r_98401; const Value t239469 = get(t239467, NM(7), SITE(151309)); const Value t239470 = add(t239469, Value((num(get(r_98401, NM(182), SITE(151310))) * num(dt_98398)))); set(t239467, NM(7), t239470, SITE(151311)); t239470; });
(void)({ const Value t239471 = r_98401; const Value t239473 = get(t239471, NM(4), SITE(151312)); const Value t239474 = add(t239473, Value(((num(get(r_98401, NM(182), SITE(151313))) * num(dt_98398)) / 0.42))); set(t239471, NM(4), t239474, SITE(151314)); t239474; });
return undefined;
}
// seam 144744
Value w16778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_98681 = ({ const Value t240175 = get(self, NM(1049), SITE(152038)); truthy(t240175) ? t240175 : G.FILL2_4527; }); double l_98682 = (equal(element(c2_98681, 0.0), TX(1395)) ? (({ double t240186 = ({ double t240182 = (num(({ const Value t240176[] = {({ const Value t240177 = c2_98681; ({ const Value t240178[] = {Value(1.0), Value(3.0)}; invoke(t240177, NM(226), SITE(152040), t240178, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(152039)), undefined, t240176, uint32_t(2)); })) * 0.3); (t240182 + (num(({ const Value t240179[] = {({ const Value t240180 = c2_98681; ({ const Value t240181[] = {Value(3.0), Value(5.0)}; invoke(t240180, NM(226), SITE(152042), t240181, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(152041)), undefined, t240179, uint32_t(2)); })) * 0.59)); }); (t240186 + (num(({ const Value t240183[] = {({ const Value t240184 = c2_98681; ({ const Value t240185[] = {Value(5.0), Value(7.0)}; invoke(t240184, NM(226), SITE(152044), t240185, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(152043)), undefined, t240183, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_98682 < 0.15) ? TX(13870) : TX(2675));
}
// function 145078
Value w16810(const Call& c) { (void)c;     Value h4_98855 = c[0]; 
return h4_98855;
}
// over_ 145520
Value w16838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_99079 = c[0]; Value L3_99080 = c[1]; 
Value m3_99081 = get(self, NM(250), SITE(153011)); Value C6_99082 = get(self, NM(154), SITE(153012)); double x12_99083 = (num(get(C6_99082, NM(58), SITE(153013))) / 2.0); double hc_99084 = (num(get(C6_99082, NM(197), SITE(153014))) * 0.42); double R22_99085 = (({ double t241322 = Jpow(num(get(C6_99082, NM(58), SITE(153015))), 2.0); (t241322 + Jpow(num(get(C6_99082, NM(197), SITE(153016))), 2.0)); }) / 12.0); Value box10_99086 = listed({listed({Value((-x12_99083)), Value(0.25)}), listed({get(C6_99082, NM(582), SITE(153017)), Value(0.0)}), listed({get(C6_99082, NM(376), SITE(153018)), Value(0.0)}), listed({Value(x12_99083), Value(0.3)}), listed({Value(((-x12_99083) * 0.72)), Value((num(get(C6_99082, NM(197), SITE(153019))) * 0.72))}), listed({Value(((-x12_99083) * 0.25)), get(C6_99082, NM(197), SITE(153020))}), listed({Value((x12_99083 * 0.2)), get(C6_99082, NM(197), SITE(153021))}), listed({Value((x12_99083 * 0.8)), Value((num(get(C6_99082, NM(197), SITE(153022))) * 0.62))})}); double S37_99087 = std::sin(num(get(m3_99081, NM(546), SITE(153023)))); double K_99088 = std::cos(num(get(m3_99081, NM(546), SITE(153024))));
double low9_99089 = 1000000000.0; double at15_99090 = 0.0;
for (Walk t241323(box10_99086); t241323.next();) { const Value t241324 = listOf(t241323.now()); Value a2_99094 = element(t241324, 0.0); Value b_99095 = element(t241324, 1.0);
{
double y_99096 = ({ double t241325 = (num(a2_99094) * S37_99087); (t241325 + (num(b_99095) * K_99088)); });
if ((y_99096 < low9_99089)) {
{
(void)(low9_99089 = y_99096);
(void)(at15_99090 = ({ double t241326 = (num(a2_99094) * K_99088); (t241326 - (num(b_99095) * S37_99087)); }));
}
}
}
}
double cx_99091 = ((-hc_99084) * S37_99087); double d_99092 = (cx_99091 - at15_99090); Value was_99093 = get(self, NM(203), SITE(153025));
(void)({ const double t241327 = (-low9_99089); set(self, NM(675), Value(t241327), SITE(153026)); t241327; });
(void)({ const Value t241328 = m3_99081; const Value t241330 = get(t241328, NM(3569), SITE(153027)); const Value t241331 = add(t241330, Value(((((-G.G15_4610) * d_99092) / ((R22_99085 + (d_99092 * d_99092)) + ((hc_99084 * hc_99084) * 0.5))) * num(h4_99079)))); set(t241328, NM(3569), t241331, SITE(153028)); t241331; });
if ((!truthy(get(self, NM(793), SITE(153029))) && less(get(m3_99081, NM(546), SITE(153030)), Value(1.35), 0))) {
(void)({ const Value t241332 = m3_99081; const Value t241334 = get(t241332, NM(3569), SITE(153031)); const Value t241335 = add(t241334, Value((6.5 * num(h4_99079)))); set(t241332, NM(3569), t241335, SITE(153032)); t241335; });
}
if ((!equal(was_99093, ({ 0.0; undefined; })) && (std::fabs((at15_99090 - num(was_99093))) > 0.5))) {
{
(void)({ const Value t241336 = m3_99081; const Value t241338 = get(t241336, NM(3569), SITE(153033)); const double t241339 = (num(t241338) * 0.52); set(t241336, NM(3569), Value(t241339), SITE(153034)); t241339; });
if (less(get(m3_99081, NM(546), SITE(153035)), Value(1.2), 1)) {
{
(void)({ const double t241340 = 1.0; set(self, NM(793), Value(t241340), SITE(153036)); t241340; });
{ double i_99097 = 0.0;
for (; (i_99097 < 6.0); (i_99097 = (i_99097 + 1.0))) {
(void)({ const Value t241342 = L3_99080; ({ const Value t241343[] = {Value(5.0), ({ Value t241344 = get(m3_99081, NM(7), SITE(153037)); add(t241344, Value(at15_99090)); }), Value(0.05), Value((num(get(m3_99081, NM(2701), SITE(153038))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t241342, NM(822), SITE(153039), t241343, uint32_t(7)); }); });
} }
{ double i_99098 = 0.0;
for (; (i_99098 < 5.0); (i_99098 = (i_99098 + 1.0))) {
(void)({ const Value t241346 = L3_99080; ({ const Value t241347[] = {((i_99098 < 3.0) ? get(G.BIT_3762, NM(3218), SITE(153040)) : get(G.BIT_3762, NM(281), SITE(153041))), ({ Value t241348 = get(m3_99081, NM(7), SITE(153042)); add(t241348, Value(at15_99090)); }), Value(0.3), Value(({ Value t241350 = get(m3_99081, NM(2701), SITE(153043)); (num(t241350) * (0.4 + (0.5 * num(({ const Value t241349[] = {Value(i_99098)}; call(G.rand_4611, undefined, t241349, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t241351[] = {Value((i_99098 + 3.0))}; call(G.rand_4611, undefined, t241351, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t241352[] = {Value(i_99098)}; call(G.rand_4611, undefined, t241352, uint32_t(1)); }))))), Value(0.04)}; invoke(t241346, NM(3221), SITE(153044), t241347, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t241353 = at15_99090; set(self, NM(203), Value(t241353), SITE(153045)); t241353; });
(void)({ const Value t241354 = m3_99081; const Value t241356 = get(t241354, NM(546), SITE(153046)); const Value t241357 = add(t241356, Value((num(get(m3_99081, NM(3569), SITE(153047))) * num(h4_99079)))); set(t241354, NM(546), t241357, SITE(153048)); t241357; });
(void)({ const Value t241358 = m3_99081; const Value t241360 = get(t241358, NM(3569), SITE(153049)); const double t241361 = (num(t241360) * (1.0 - (0.6 * num(h4_99079)))); set(t241358, NM(3569), Value(t241361), SITE(153050)); t241361; });
(void)({ const double t241364 = Jmax(0.0, ({ Value t241363 = get(m3_99081, NM(2701), SITE(153051)); (num(t241363) - (({ double t241362 = (truthy(get(self, NM(793), SITE(153052))) ? 0.42 : 0.05); (t241362 * G.G15_4610); }) * num(h4_99079))); })); set(m3_99081, NM(2701), Value(t241364), SITE(153053)); t241364; });
(void)({ const Value t241365 = m3_99081; const Value t241367 = get(t241365, NM(7), SITE(153054)); const Value t241368 = add(t241367, Value((num(get(m3_99081, NM(2701), SITE(153055))) * num(h4_99079)))); set(t241365, NM(7), t241368, SITE(153056)); t241368; });
return undefined;
}
// function 146111
Value w16888(const Call& c) { Globals& G = *now_; (void)c;   const Value l_99442 = c.fn->held_()[0]; const Value r_99444 = c.fn->held_()[1]; const Value t_99443 = c.fn->held_()[2]; const Value b_99445 = c.fn->held_()[3];  const Value t242046 = listOf(c[0]); Value x_99446 = element(t242046, 0.0); Value y_99447 = element(t242046, 1.0); Value q2_99448 = element(t242046, 2.0); 
return Value(({ double t242050 = ({ double t242049 = (num(({ const Value t242047[] = {x_99446, l_99442, r_99444}; call(G.clamp21_4620, undefined, t242047, uint32_t(3)); })) - num(x_99446)); Jhypot(t242049, (num(({ const Value t242048[] = {y_99447, t_99443, b_99445}; call(G.clamp21_4620, undefined, t242048, uint32_t(3)); })) - num(y_99447))); }); (t242050 < (num(q2_99448) * 0.94)); }));
}
// floor 146637
Value w16933(const Call& c) { (void)c;   const Value f3_99610 = c.fn->held_()[0];   
return Value((truthy(get(f3_99610, NM(2035), SITE(154814))) ? 0.797 : 0.715));
}
// beside5 147192
Value w17004(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_99905 = c[0]; 
Value l_99906 = ({ const Value t243607[] = {({ const Value t243612 = ({ Value t243609; t243609 = ({ const Value t243610 = get(self, NM(3602), SITE(155266)); const Value t243611 = get(t243610, NM(74), SITE(155267)); if (t243611.none()) goto L243608; call(t243611, t243610, nullptr, uint32_t(0)); }); L243608: t243609; }); truthy(t243612) ? t243612 : get(get(self, NM(3602), SITE(155268)), NM(1417), SITE(155269)); }), ({ const Value t243613 = get(get(self, NM(3602), SITE(155270)), NM(1543), SITE(155271)); ({ const Value t243614[] = {TX(13959), TX(2754)}; invoke(t243613, NM(191), SITE(155272), t243614, uint32_t(2)); }); })}; call(G.row4_4651, undefined, t243607, uint32_t(2)); });
return element(l_99906, ({ Value t243618 = ({ Value t243617 = add(({ const Value t243615 = l_99906; ({ const Value t243616[] = {get(self, NM(135), SITE(155273))}; invoke(t243615, NM(372), SITE(155274), t243616, uint32_t(1)); }); }), d_99905); add(t243617, lengthOf(l_99906, SITE(155275))); }); Jmod(num(t243618), num(lengthOf(l_99906, SITE(155276)))); }));
}
// function 147305
Value w17025(const Call& c) { (void)c;   const Value open11_99937 = c.fn->held_()[0];  Value __99958 = c[0]; Value g_99959 = c[1]; 
return ({ Value t243838 = add(TX(1410), g_99959); f17021(t243838, add(TX(14052), add(g_99959, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_99937); });
}
// pulledUp 148168
Value w17095(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_100137 = c[0]; 
Value n3_100138 = get(self, NM(966), SITE(156283));
if (truthy(get(n3_100138, NM(883), SITE(156284)))) {
return undefined;
}
if ((less(left_100137, Value(8.0), 0) && !truthy(get(n3_100138, NM(3691), SITE(156285))))) {
{
(void)({ const bool t244648 = true; set(n3_100138, NM(3691), Value(t244648), SITE(156286)); t244648; });
if (less(left_100137, Value(3.0), 0)) {
(void)({ const Value t244649 = self; ({ const Value t244650[] = {Value(2.0), TX(14108), made(SHAPE(2321), {Value(0.7)})}; invoke(t244649, NM(2825), SITE(156287), t244650, uint32_t(3)); }); });
} else {
(void)({ const Value t244651 = self; ({ const Value t244652[] = {Value(0.8), Value(2.0), listed({TX(14108), TX(776), TX(14095)}), made(SHAPE(2321), {Value(0.5)})}; invoke(t244651, NM(3672), SITE(156288), t244652, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t244654 = ({ const Value t244653 = get(n3_100138, NM(981), SITE(156289)); truthy(t244653) ? t244653 : get(n3_100138, NM(1994), SITE(156290)); }); !truthy(t244654) ? t244654 : Value(!truthy(get(n3_100138, NM(1232), SITE(156291)))); }))) {
return ({ const Value t244655 = self; invoke(t244655, NM(3682), SITE(156292), nullptr, uint32_t(0)); });
}
(void)({ const Value t244656 = self; ({ const Value t244657[] = {Value(0.25), Value(1.0), listed({TX(1030), TX(1274)}), made(SHAPE(2326), {Value(0.15), Value(0.6)})}; invoke(t244656, NM(3672), SITE(156293), t244657, uint32_t(4)); }); });
return undefined;
}
// function 148785
Value w17203(const Call& c) { (void)c;     Value e_100433 = c[0]; 
return Value((({ double t245915 = ({ double t245912 = ({ bool t245911 = (less(get(e_100433, NM(197), SITE(157388)), Value(1400.0), 1) && less(get(e_100433, NM(197), SITE(157389)), Value(2350.0), 0)); (double(t245911) * num(({ const Value t245909 = e_100433; ({ const Value t245910[] = {TX(14126)}; invoke(t245909, NM(53), SITE(157390), t245910, uint32_t(1)); }); }))); }); (t245912 * num(get(e_100433, NM(3739), SITE(157391)))); }); (t245915 * num(({ const Value t245913 = e_100433; ({ const Value t245914[] = {Value(85.0), Value(150.0)}; invoke(t245913, NM(411), SITE(157392), t245914, uint32_t(2)); }); }))); }) * 1.6));
}
// function 148799
Value w17216(const Call& c) { Globals& G = *now_; (void)c;     Value e_100446 = c[0]; 
return Value(({ double t246018 = (({ Value t246015 = ({ const Value t246012[] = {e_100446, TX(1956), TX(855), TX(14130)}; call(G.at13_4714, undefined, t246012, uint32_t(4)); }); (num(t246015) * num(({ Value t246014 = ({ double t246013 = (0.7 * num(get(e_100446, NM(278), SITE(157442)))); add(Value(t246013), get(e_100446, NM(3740), SITE(157443))); }); add(t246014, Value((0.25 * num(get(e_100446, NM(341), SITE(157444)))))); }))); }) * 0.7); (t246018 * num(add(({ const Value t246016 = e_100446; ({ const Value t246017[] = {Value(50.0), Value(310.0)}; invoke(t246016, NM(411), SITE(157445), t246017, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 148810
Value w17225(const Call& c) { Globals& G = *now_; (void)c;     Value e_100455 = c[0]; 
return Value(({ double t246083 = ({ double t246080 = ({ Value t246077 = ({ const Value t246075[] = {e_100455, TX(7793), TX(14134), TX(14132), TX(8541)}; call(G.at13_4714, undefined, t246075, uint32_t(5)); }); (num(t246077) * (truthy(({ const Value t246076 = get(e_100455, NM(1351), SITE(157473)); truthy(t246076) ? t246076 : Value(less(get(e_100455, NM(128), SITE(157474)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t246080 * num(({ Value t246079 = ({ Value t246078 = get(e_100455, NM(341), SITE(157475)); add(t246078, get(e_100455, NM(3740), SITE(157476))); }); add(t246079, Value((0.5 * num(get(e_100455, NM(278), SITE(157477)))))); }))); }); (t246083 * num(({ const Value t246081 = e_100455; ({ const Value t246082[] = {Value(95.0), Value(255.0)}; invoke(t246081, NM(411), SITE(157478), t246082, uint32_t(2)); }); }))); }));
}
// function 148839
Value w17253(const Call& c) { Globals& G = *now_; (void)c;     Value e_100483 = c[0]; 
return Value((({ Value t246260 = ({ const Value t246257[] = {e_100483, TX(14141)}; call(G.at13_4714, undefined, t246257, uint32_t(2)); }); (num(t246260) * num(({ const Value t246258 = e_100483; ({ const Value t246259[] = {Value(0.0), Value(5.0)}; invoke(t246258, NM(394), SITE(157554), t246259, uint32_t(2)); }); }))); }) * 0.9));
}
// function 149065
Value w17413(const Call& c) { (void)c;     Value e_100651 = c[0]; 
return Value((({ Value t247244 = ({ const Value t247240 = e_100651; ({ const Value t247241[] = {TX(177)}; invoke(t247240, NM(53), SITE(158008), t247241, uint32_t(1)); }); }); (num(t247244) * num(({ const Value t247242 = e_100651; ({ const Value t247243[] = {Value((-5.0)), Value(0.0)}; invoke(t247242, NM(394), SITE(158009), t247243, uint32_t(2)); }); }))); }) * 1.3));
}
// function 149112
Value w17457(const Call& c) { (void)c;     Value e_100695 = c[0]; 
return Value((({ double t247568 = ({ Value t247565 = ({ const Value t247561 = e_100695; ({ const Value t247562[] = {TX(92), TX(204), TX(1950), TX(1902)}; invoke(t247561, NM(53), SITE(158183), t247562, uint32_t(4)); }); }); (num(t247565) * num(add(({ const Value t247563 = e_100695; ({ const Value t247564[] = {Value((-6.0)), Value(0.0)}; invoke(t247563, NM(394), SITE(158184), t247564, uint32_t(2)); }); }), Value(0.3)))); }); (t247568 * num(({ const Value t247566 = e_100695; ({ const Value t247567[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t247566, NM(411), SITE(158185), t247567, uint32_t(3)); }); }))); }) * 1.2));
}
// function 149557
Value w17588(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_100957 = c[0]; 
return ({ const Value t248867 = element(element(G.VOX_4740, v2_100957), 0.0); ({ const Value t248868[] = {get(get(self, NM(231), SITE(159190)), NM(78), SITE(159191))}; invoke(t248867, NM(292), SITE(159192), t248868, uint32_t(1)); }); });
}
// lim5 149819
Value w17618(const Call& c) { (void)c;     Value x_101100 = c[0]; Value t249336 = c[1]; if (t249336.undef()) t249336 = Value(0.0); Value a2_101101 = t249336; Value t249337 = c[2]; if (t249337.undef()) t249337 = Value(1.0); Value b_101102 = t249337; 
return (less(x_101100, a2_101101, 0) ? a2_101101 : (less(x_101100, b_101102, 1) ? b_101102 : x_101100));
}
// function 149913
Value w17625(const Call& c) { (void)c;     Value v_101110 = c[0]; 
return ({ const Value t249388 = get(get(v_101110, NM(236), SITE(159699)), NM(53), SITE(159700)); !truthy(t249388) ? t249388 : Value(!truthy(({ Value t249385; t249385 = ({ const Value t249386 = get(get(v_101110, NM(236), SITE(159701)), NM(182), SITE(159702)); if (t249386.none()) goto L249384; ({ const Value t249387[] = {TX(1449)}; invoke(t249386, NM(1089), SITE(159703), t249387, uint32_t(1)); }); }); L249384: t249385; }))); });
}
// credits 149953
Value w17635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t249450 = ({ const Value t249448 = global(NM(50), SITE(159756)); ({ const Value t249449[] = {get(self, NM(3782), SITE(159757))}; invoke(t249448, NM(1319), SITE(159758), t249449, uint32_t(1)); }); }); ({ const Value t249451[] = {Value(function(w17636, "", 1, {}, 2))}; invoke(t249450, NM(16), SITE(159759), t249451, uint32_t(1)); }); });
}
// live_ 150096
static Sleeper g17650(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_101210 = c[0]; Value b_101211 = c[1]; 
Value all6_101212 = ({ const Value t249776 = self; ({ const Value t249777[] = {get(q2_101210, NM(158), SITE(160038))}; invoke(t249776, NM(932), SITE(160039), t249777, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_101212, SITE(160040))) || !truthy(({ const Value t249778 = self; invoke(t249778, NM(3705), SITE(160041), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t249779 = self; invoke(t249779, NM(3522), SITE(160042), nullptr, uint32_t(0)); });
Value c2_101213 = get(self, NM(2055), SITE(160043)); Value buf2_101214 = (co_await Wait{({ const Value t249780 = self; ({ const Value t249781[] = {element(all6_101212, double(i32(({ Value t249783 = ({ const Value t249782 = self; invoke(t249782, NM(1295), SITE(160044), nullptr, uint32_t(0)); }); (num(t249783) * num(lengthOf(all6_101212, SITE(160045)))); })) | i32(0.0)))}; invoke(t249780, NM(3723), SITE(160046), t249781, uint32_t(1)); }); })});
if (truthy(({ const Value t249785 = ({ const bool t249784 = !truthy(buf2_101214); t249784 ? Value(t249784) : get(b_101211, NM(2195), SITE(160047)); }); truthy(t249785) ? t249785 : Value(!equal(c2_101213, get(self, NM(2055), SITE(160048)))); }))) {
co_return undefined;
}
Value s2_101215 = ({ const Value t249786 = c2_101213; invoke(t249786, NM(3724), SITE(160049), nullptr, uint32_t(0)); }); Value g_101216 = ({ const Value t249787 = c2_101213; invoke(t249787, NM(3719), SITE(160050), nullptr, uint32_t(0)); });
(void)({ const Value t249788 = buf2_101214; set(s2_101215, NM(1685), t249788, SITE(160051)); t249788; });
(void)({ const bool t249789 = true; set(s2_101215, NM(964), Value(t249789), SITE(160052)); t249789; });
(void)({ const double t249790 = 0.0; set(get(g_101216, NM(657), SITE(160053)), NM(515), Value(t249790), SITE(160054)); t249790; });
(void)({ const Value t249791 = s2_101215; ({ const Value t249792[] = {g_101216}; invoke(t249791, NM(3711), SITE(160055), t249792, uint32_t(1)); }); });
if (truthy(get(c2_101213, NM(3729), SITE(160056)))) {
{
(void)({ const Value t249794 = ({ const Value t249793 = c2_101213; invoke(t249793, NM(3729), SITE(160057), nullptr, uint32_t(0)); }); set(b_101211, NM(770), t249794, SITE(160058)); t249794; });
(void)({ const Value t249795 = g_101216; ({ const Value t249796[] = {get(b_101211, NM(770), SITE(160059))}; invoke(t249795, NM(3711), SITE(160060), t249796, uint32_t(1)); }); });
(void)({ const Value t249797 = get(b_101211, NM(770), SITE(160061)); ({ const Value t249798[] = {get(self, NM(299), SITE(160062))}; invoke(t249797, NM(3711), SITE(160063), t249798, uint32_t(1)); }); });
}
} else {
(void)({ const Value t249799 = g_101216; ({ const Value t249800[] = {get(self, NM(299), SITE(160064))}; invoke(t249799, NM(3711), SITE(160065), t249800, uint32_t(1)); }); });
}
(void)({ const Value t249801 = s2_101215; invoke(t249801, NM(959), SITE(160066), nullptr, uint32_t(0)); });
(void)({ const Value t249802 = s2_101215; set(b_101211, NM(871), t249802, SITE(160067)); t249802; });
(void)({ const Value t249803 = g_101216; set(b_101211, NM(657), t249803, SITE(160068)); t249803; });
co_return undefined;
}
Value w17650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sing 150299
static Sleeper g17672(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_101285 = c[0]; 
if (!truthy(({ const Value t250058 = self; invoke(t250058, NM(818), SITE(160303), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t250059 = self; invoke(t250059, NM(3522), SITE(160304), nullptr, uint32_t(0)); });
Value c2_101286 = get(self, NM(2055), SITE(160305)); Value t0_101287 = get(self, NM(147), SITE(160306)); Value buf2_101288 = (co_await Wait{({ const Value t250060 = self; ({ const Value t250061[] = {add(TX(14224), get(m3_101285, NM(158), SITE(160307)))}; invoke(t250060, NM(3723), SITE(160308), t250061, uint32_t(1)); }); })});
if (truthy(({ const Value t250062 = get(m3_101285, NM(2195), SITE(160309)); truthy(t250062) ? t250062 : Value(!equal(get(self, NM(966), SITE(160310)), m3_101285)); }))) {
co_return undefined;
}
if ((!truthy(buf2_101288) || !equal(c2_101286, get(self, NM(2055), SITE(160311))))) {
{
(void)({ const Value t250063 = null; set(self, NM(966), t250063, SITE(160312)); t250063; });
(void)({ const Value t250064 = add(get(self, NM(147), SITE(160313)), Value(15.0)); set(self, NM(3797), t250064, SITE(160314)); t250064; });
co_return undefined;
}
}
Value s2_101289 = ({ const Value t250065 = c2_101286; invoke(t250065, NM(3724), SITE(160315), nullptr, uint32_t(0)); }); Value g_101290 = ({ const Value t250066 = c2_101286; invoke(t250066, NM(3719), SITE(160316), nullptr, uint32_t(0)); }); Value a2_101291 = add(get(c2_101286, NM(3701), SITE(160317)), Value(0.02));
(void)({ const double t250069 = ({ double t250068 = (num(({ Value t250067 = get(m3_101285, NM(53), SITE(160318)); add(t250067, get(self, NM(147), SITE(160319))); })) - num(t0_101287)); Jmin(t250068, (num(get(buf2_101288, NM(3728), SITE(160320))) - 5.0)); }); set(m3_101285, NM(53), Value(t250069), SITE(160321)); t250069; });
(void)({ const double t250072 = ({ Value t250071 = ({ Value t250070 = get(self, NM(147), SITE(160322)); add(t250070, get(buf2_101288, NM(3728), SITE(160323))); }); (num(t250071) - num(get(m3_101285, NM(53), SITE(160324)))); }); set(m3_101285, NM(522), Value(t250072), SITE(160325)); t250072; });
(void)({ const Value t250073 = buf2_101288; set(s2_101289, NM(1685), t250073, SITE(160326)); t250073; });
(void)({ const Value t250074 = get(g_101290, NM(657), SITE(160327)); ({ const Value t250075[] = {Value(0.0), a2_101291}; invoke(t250074, NM(3726), SITE(160328), t250075, uint32_t(2)); }); });
(void)({ const Value t250076 = get(g_101290, NM(657), SITE(160329)); ({ const Value t250077[] = {Value(1.0), add(a2_101291, Value(0.25))}; invoke(t250076, NM(3727), SITE(160330), t250077, uint32_t(2)); }); });
(void)({ const Value t250078 = get(get(self, NM(1086), SITE(160331)), NM(657), SITE(160332)); ({ const Value t250079[] = {({ const Value t250080[] = {({ const Value t250082 = get(({ Value t250081 = get(self, NM(3782), SITE(160333)); element(t250081, get(m3_101285, NM(158), SITE(160334))); }), NM(931), SITE(160335)); truthy(t250082) ? t250082 : Value(0.0); })}; call(G.db2_4747, undefined, t250080, uint32_t(1)); }), a2_101291}; invoke(t250078, NM(3726), SITE(160336), t250079, uint32_t(2)); }); });
(void)({ const Value t250083 = s2_101289; ({ const Value t250084[] = {g_101290}; invoke(t250083, NM(3711), SITE(160337), t250084, uint32_t(1)); }); });
(void)({ const Value t250085 = g_101290; ({ const Value t250086[] = {get(self, NM(815), SITE(160338))}; invoke(t250085, NM(3711), SITE(160339), t250086, uint32_t(1)); }); });
(void)({ const Value t250087 = Value(function(w17673, "", 0, {g_101290, s2_101289}, 2)); set(s2_101289, NM(3731), t250087, SITE(160340)); t250087; });
(void)({ const Value t250088 = s2_101289; ({ const Value t250089[] = {a2_101291, get(m3_101285, NM(53), SITE(160341))}; invoke(t250088, NM(959), SITE(160342), t250089, uint32_t(2)); }); });
(void)({ const Value t250090 = get(self, NM(147), SITE(160343)); set(m3_101285, NM(3799), t250090, SITE(160344)); t250090; });
(void)({ const Value t250091 = s2_101289; set(m3_101285, NM(871), t250091, SITE(160345)); t250091; });
(void)({ const Value t250092 = g_101290; set(m3_101285, NM(657), t250092, SITE(160346)); t250092; });
co_return undefined;
}
Value w17672(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17672(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150423
Value w17687(const Call& c) { (void)c;      
return null;
}
// gain 151032
Value w17740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(126), SITE(161356))) ? ({ double t251121 = ({ double t251119 = Jpow(num(get(self, NM(438), SITE(161353))), 1.5); (t251119 * num(get(self, NM(2385), SITE(161354)))); }); (t251121 * num(element(({ Value t251120 = G.PLACE3_4765; element(t251120, get(self, NM(755), SITE(161355))); }), 0.0))); }) : 0.0));
}
// function 151048
Value w17746(const Call& c) { (void)c;   const Value r_101606 = c.fn->held_()[0];  Value k_101613 = c[0]; 
return element(r_101606, k_101613);
}
// keep 151219
Value w17761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_101677 = Value(object()); Value h4_101678 = Value(object()); Value now4_101679 = ({ const Value t251340 = global(NM(529), SITE(161573)); invoke(t251340, NM(966), SITE(161574), nullptr, uint32_t(0)); });
for (Walk t251341(({ const Value t251343 = global(NM(50), SITE(161575)); ({ const Value t251344[] = {get(self, NM(2815), SITE(161576))}; invoke(t251343, NM(51), SITE(161577), t251344, uint32_t(1)); }); })); t251341.next();) { const Value t251342 = listOf(t251341.now()); Value k_101680 = element(t251342, 0.0); Value l_101681 = element(t251342, 1.0);
if (truthy(({ const bool t251347 = !truthy(({ const Value t251345 = regex(TX(14233), ""); ({ const Value t251346[] = {k_101680}; invoke(t251345, NM(225), SITE(161578), t251346, uint32_t(1)); }); })); !t251347 ? Value(t251347) : lengthOf(l_101681, SITE(161579)); }))) {
(void)({ const Value t251352 = ({ const Value t251350 = ({ const Value t251348 = l_101681; ({ const Value t251349[] = {Value(function(w17762, "", 1, {}, 2))}; invoke(t251348, NM(16), SITE(161580), t251349, uint32_t(1)); }); }); ({ const Value t251351[] = {TX(220)}; invoke(t251350, NM(17), SITE(161581), t251351, uint32_t(1)); }); }); put(p_101677, k_101680, t251352); t251352; });
}
}
for (Walk t251353(({ const Value t251355 = global(NM(50), SITE(161582)); ({ const Value t251356[] = {get(self, NM(1960), SITE(161583))}; invoke(t251355, NM(51), SITE(161584), t251356, uint32_t(1)); }); })); t251353.next();) { const Value t251354 = listOf(t251353.now()); Value id_101683 = element(t251354, 0.0); Value t_101684 = element(t251354, 1.0);
if (({ double t251357 = (num(now4_101679) - num(t_101684)); (t251357 < G.AGAIN2_4785); })) {
(void)({ const Value t251358 = t_101684; put(h4_101678, id_101683, t251358); t251358; });
}
}
(void)({ const Value t251359 = G.store4_4662; ({ const Value t251360[] = {TX(14231), made(SHAPE(1519), {p_101677, h4_101678})}; invoke(t251359, NM(194), SITE(161585), t251360, uint32_t(2)); }); });
return undefined;
}
// function 152268
Value w17917(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_102237 = c[0]; Value i_102238 = c[1]; 
return listed({r_102237, element(get(self, NM(1903), SITE(162939)), i_102238)});
}
// X 153480
Value f18039(Value q2_102973, Value box10_102957, Value K_102955, Value s2_102959, Value k_102960) { 
return ({ Value t255010 = ({ Value t255009 = get(box10_102957, NM(7), SITE(164626)); add(t255009, Value(({ Value t255008 = get(box10_102957, NM(4), SITE(164627)); (num(t255008) * num(get(K_102955, NM(53), SITE(164628)))); }))); }); add(t255010, Value(((num(q2_102973) - num(s2_102959)) * num(k_102960)))); });
}
// function 153581
Value w18055(const Call& c) { (void)c;   const Value base10_103049 = c.fn->held_()[0]; const double m4_103046 = num(c.fn->held_()[1]); const Value f3_103048 = c.fn->held_()[2]; const Value c2_103017 = c.fn->held_()[3]; const Value box10_103018 = c.fn->held_()[4]; const Value K_103016 = c.fn->held_()[5]; const Value s2_103020 = c.fn->held_()[6]; const Value k_103015 = c.fn->held_()[7];  const Value t255124 = listOf(c[0]); Value a2_103051 = element(t255124, 0.0); Value h4_103052 = element(t255124, 1.0); Value d_103053 = element(t255124, 2.0); Value i_103054 = c[1]; 
Value x_103055 = f18050(a2_103051, box10_103018, K_103016, s2_103020, k_103015); double y_103056 = ({ double t255125 = (num(base10_103049) - (num(h4_103052) * m4_103046)); (t255125 + (((num(element(get(f3_103048, NM(251), SITE(164720)), 1.0)) - num(d_103053)) * m4_103046) * 0.25)); });
if (truthy(i_103054)) { (void)({ const Value t255126 = c2_103017; ({ const Value t255127[] = {x_103055, Value(y_103056)}; invoke(t255126, NM(180), SITE(164721), t255127, uint32_t(2)); }); });
 } else { (void)({ const Value t255128 = c2_103017; ({ const Value t255129[] = {x_103055, Value(y_103056)}; invoke(t255128, NM(181), SITE(164722), t255129, uint32_t(2)); }); });
 }
return undefined;
}
// function 153593
Value w18058(const Call& c) { (void)c;   const Value c2_103017 = c.fn->held_()[0]; const Value finish2_103014 = c.fn->held_()[1]; const double m3_103034 = num(c.fn->held_()[2]); const double foot8_103033 = num(c.fn->held_()[3]); const Value box10_103018 = c.fn->held_()[4]; const Value K_103016 = c.fn->held_()[5]; const Value s2_103020 = c.fn->held_()[6]; const Value k_103015 = c.fn->held_()[7];  const Value t255136 = listOf(c[0]); Value a2_103061 = element(t255136, 0.0); Value b_103062 = element(t255136, 1.0); Value i_103063 = c[1]; 
return (truthy(i_103063) ? ({ const Value t255137 = c2_103017; ({ Arr* t255138 = array(1); spread(t255138, f18056(a2_103061, b_103062, finish2_103014, m3_103034, foot8_103033, box10_103018, K_103016, s2_103020, k_103015)); const Value t255138r = invoke(t255137, NM(180), SITE(164727), t255138->a, uint32_t(t255138->n)); keep(t255138); t255138r; }); }) : ({ const Value t255139 = c2_103017; ({ Arr* t255140 = array(1); spread(t255140, f18056(a2_103061, b_103062, finish2_103014, m3_103034, foot8_103033, box10_103018, K_103016, s2_103020, k_103015)); const Value t255140r = invoke(t255139, NM(181), SITE(164728), t255140->a, uint32_t(t255140->n)); keep(t255140); t255140r; }); }));
}
// function 154495
Value w18130(const Call& c) { (void)c;   const Value w_103399 = c.fn->held_()[0];  Value d_103400 = c[0]; 
return ({ const Value t256250 = w_103399; ({ const Value t256251[] = {d_103400}; invoke(t256250, NM(1244), SITE(165913), t256251, uint32_t(1)); }); });
}
// function 155226
Value w18218(const Call& c) { (void)c;   const Value x_103608 = c.fn->held_()[0];  Value s2_103776 = c[0]; Value q3_103777 = c[1]; 
return add(add(s2_103776, f18214(q3_103777, x_103608)), Value(7.0));
}
// function 155237
Value w18221(const Call& c) { (void)c;   const Value soft9_103631 = c.fn->held_()[0]; const Value x_103608 = c.fn->held_()[1]; const double n3_103772 = num(c.fn->held_()[2]); const double x12_103768 = num(c.fn->held_()[3]); const double y2_103769 = num(c.fn->held_()[4]); Box* X_103774 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_103647 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_103648 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_103650 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_103770 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_103773 = num(c.fn->held_()[10]);  const Value t257622 = listOf(c[0]); Value s2_103783 = element(t257622, 0.0); Value c2_103784 = element(t257622, 3.0); Value sign4_103785 = element(t257622, 4.0); Value k_103786 = c[1]; 
(void)({ const Value t257624 = ({ const Value t257623 = c2_103784; truthy(t257623) ? t257623 : soft9_103631; }); set(x_103608, NM(25), t257624, SITE(167609)); t257624; });
if (equal(k_103786, Value(n3_103772))) {
{
(void)({ const Value t257625 = TX(9); set(x_103608, NM(28), t257625, SITE(167610)); t257625; });
(void)({ const Value t257626 = x_103608; ({ const Value t257627[] = {s2_103783, Value(x12_103768), Value(y2_103769)}; invoke(t257626, NM(29), SITE(167611), t257627, uint32_t(3)); }); });
if (truthy(({ const Value t257628 = sign4_103785; !truthy(t257628) ? t257628 : s2_103783; }))) {
(void)({ const Value t257629[] = {Value(((x12_103768 - num(get(({ const Value t257630 = x_103608; ({ const Value t257631[] = {s2_103783}; invoke(t257630, NM(26), SITE(167612), t257631, uint32_t(1)); }); }), NM(27), SITE(167613)))) - 15.0)), Value(y2_103769)}; call(sign4_103785, undefined, t257629, uint32_t(2)); });
}
(void)({ const Value t257632 = TX(12); set(x_103608, NM(28), t257632, SITE(167614)); t257632; });
}
} else {
{
if (truthy(({ const Value t257633 = sign4_103785; !truthy(t257633) ? t257633 : s2_103783; }))) {
(void)({ const Value t257634[] = {X_103774->v, Value(y2_103769)}; call(sign4_103785, undefined, t257634, uint32_t(2)); });
}
if (truthy(({ const Value t257635 = pour_103647->v; !truthy(t257635) ? t257635 : Value(equal(s2_103783, fuel2_103648->v)); }))) {
{
(void)({ const Value t257636[] = {X_103774->v, Value(y2_103769)}; call(level2_103650->v, undefined, t257636, uint32_t(2)); });
(void)({ const Value t257637 = TX(14412); set(x_103608, NM(25), t257637, SITE(167615)); t257637; });
}
}
(void)({ const Value t257638 = x_103608; ({ const Value t257639[] = {s2_103783, ({ Value t257640 = X_103774->v; add(t257640, Value((truthy(sign4_103785) ? 15.0 : 0.0))); }), Value(y2_103769)}; invoke(t257638, NM(29), SITE(167616), t257639, uint32_t(3)); }); });
}
}
(void)(X_103774->v = ({ Value t257641 = X_103774->v; add(t257641, add(f18214(element(L3_103770->v, k_103786), x_103608), Value(gap3_103773))); }));
return undefined;
}
// constructor 155459
Value w18237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_103831 = c[0]; 
Value b_103832 = ({ const Value t257745 = (instanceOf(bytes_103831, global(NM(1165), SITE(167711))) ? bytes_103831 : ({ const Value t257744[] = {bytes_103831}; construct(global(NM(1165), SITE(167710)), t257744, uint32_t(1)); })); set(self, NM(121), t257745, SITE(167712)); t257745; }); Value Q5_103834 = Value(array()); Value dc_103835 = Value(array()); Value ac_103836 = Value(array());
(void)({ const double t257747 = ({ const double t257746 = 0.0; set(self, NM(197), Value(t257746), SITE(167713)); t257746; }); set(self, NM(4), Value(t257747), SITE(167714)); t257747; });
(void)({ const Value t257748 = Value(array()); set(self, NM(1836), t257748, SITE(167715)); t257748; });
(void)({ const double t257749 = 0.0; set(self, NM(1404), Value(t257749), SITE(167716)); t257749; });
(void)({ const double t257750 = 0.0; set(self, NM(48), Value(t257750), SITE(167717)); t257750; });
double p_103837 = 2.0; bool there2_103838 = false;
if (!(f18238(0.0, b_103832) == 65496.0)) {
throw Thrown{({ const Value t257751[] = {TX(14420)}; construct(global(NM(1516), SITE(167718)), t257751, uint32_t(1)); })};
}
while (!there2_103838) {
{
if ((({ double t257752 = (p_103837 + 4.0); less(Value(t257752), lengthOf(b_103832, SITE(167719)), 1); }) || !equal(element(b_103832, p_103837), Value(255.0)))) {
throw Thrown{({ const Value t257753[] = {TX(14421)}; construct(global(NM(1516), SITE(167720)), t257753, uint32_t(1)); })};
}
Value m3_103843 = element(b_103832, (p_103837 + 1.0)); double end_103844 = ({ double t257754 = (p_103837 + 2.0); (t257754 + f18238((p_103837 + 2.0), b_103832)); });
Box* i_103845 = box(Value((p_103837 + 4.0)));
if (equal(m3_103843, Value(219.0))) {
while (less(i_103845->v, Value(end_103844), 0)) {
{
double wide4_103846 = double(i32(num(element(b_103832, i_103845->v))) >> (u32(4.0) & 31)); double id_103847 = double(i32(num(element(b_103832, i_103845->v))) & i32(15.0)); Value t_103848 = ({ const Value t257755[] = {Value(64.0)}; construct(global(NM(528), SITE(167721)), t257755, uint32_t(1)); });
(i_103845->v = Value((num(i_103845->v) + 1.0)));
{ double k_103849 = 0.0;
for (; (k_103849 < 64.0); (k_103849 = (k_103849 + 1.0))) {
{
Value z_103850 = ({ Value t257757 = G.ZIG_4866; element(t257757, k_103849); }); Value v_103851 = (truthy(wide4_103846) ? Value(f18238(num(i_103845->v), b_103832)) : element(b_103832, i_103845->v));
(void)(i_103845->v = add(i_103845->v, Value((truthy(wide4_103846) ? 2.0 : 1.0))));
(void)({ const double t257761 = (({ double t257760 = (num(v_103851) * num(({ Value t257758 = G.AAN_4867; element(t257758, double(i32(num(z_103850)) >> (u32(3.0) & 31))); }))); (t257760 * num(({ Value t257759 = G.AAN_4867; element(t257759, double(i32(num(z_103850)) & i32(7.0))); }))); }) / 8.0); put(t_103848, z_103850, Value(t257761)); t257761; });
}
} }
(void)({ const Value t257762 = t_103848; put(Q5_103834, Value(id_103847), t257762); t257762; });
}
}
} else {
if (equal(m3_103843, Value(196.0))) {
while (less(i_103845->v, Value(end_103844), 0)) {
{
double kind3_103852 = double(i32(num(element(b_103832, i_103845->v))) >> (u32(4.0) & 31)); double id_103853 = double(i32(num(element(b_103832, i_103845->v))) & i32(15.0)); Value counts_103854 = Value(array()); Value vals_103855 = Value(array());
(i_103845->v = Value((num(i_103845->v) + 1.0)));
Value n3_103856 = Value(0.0);
{ double k_103857 = 0.0;
for (; (k_103857 < 16.0); (k_103857 = (k_103857 + 1.0))) {
{
(void)({ const Value t257764 = counts_103854; ({ const Value t257765[] = {element(b_103832, i_103845->v)}; invoke(t257764, NM(2), SITE(167722), t257765, uint32_t(1)); }); });
(void)(n3_103856 = ({ Value t257766 = n3_103856; add(t257766, element(b_103832, i_103845->v)); }));
(i_103845->v = Value((num(i_103845->v) + 1.0)));
}
} }
{ double k_103858 = 0.0;
for (; ({ double t257768 = k_103858; less(Value(t257768), n3_103856, 0); }); (k_103858 = (k_103858 + 1.0))) {
{
(void)({ const Value t257769 = vals_103855; ({ const Value t257770[] = {element(b_103832, i_103845->v)}; invoke(t257769, NM(2), SITE(167723), t257770, uint32_t(1)); }); });
(i_103845->v = Value((num(i_103845->v) + 1.0)));
}
} }
(void)({ const Value t257771 = f5100(counts_103854, vals_103855); put((truthy(kind3_103852) ? ac_103836 : dc_103835), Value(id_103853), t257771); t257771; });
}
}
} else {
if ((equal(m3_103843, Value(192.0)) || equal(m3_103843, Value(193.0)))) {
{
(void)({ const double t257772 = f18238(num(add(i_103845->v, Value(1.0))), b_103832); set(self, NM(197), Value(t257772), SITE(167724)); t257772; });
(void)({ const double t257773 = f18238(num(add(i_103845->v, Value(3.0))), b_103832); set(self, NM(4), Value(t257773), SITE(167725)); t257773; });
{ double k_103859 = 0.0;
for (; ({ double t257775 = k_103859; less(Value(t257775), element(b_103832, add(i_103845->v, Value(5.0))), 0); }); (k_103859 = (k_103859 + 1.0))) {
{
double a2_103860 = num(({ Value t257776 = add(i_103845->v, Value(6.0)); add(t257776, Value((k_103859 * 3.0))); }));
(void)({ const Value t257777 = get(self, NM(1836), SITE(167726)); ({ const Value t257778[] = {made(SHAPE(2495), {element(b_103832, a2_103860), Value(double(i32(num(element(b_103832, (a2_103860 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_103832, (a2_103860 + 1.0)))) & i32(15.0))), element(Q5_103834, element(b_103832, (a2_103860 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t257777, NM(2), SITE(167727), t257778, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_103843, Value(221.0))) {
{
if (truthy(f18238(num(i_103845->v), b_103832))) {
throw Thrown{({ const Value t257779[] = {TX(14422)}; construct(global(NM(1516), SITE(167728)), t257779, uint32_t(1)); })};
}
}
} else {
if (equal(m3_103843, Value(218.0))) {
{
{ Box* k_103861 = box(Value(0.0));
for (bool t257780 = false;; t257780 = true) { if (t257780) { k_103861 = box(k_103861->v); (k_103861->v = Value((num(k_103861->v) + 1.0)));
 } if (!({ Value t257781 = k_103861->v; less(t257781, element(b_103832, i_103845->v), 0); })) break;
{
Value c3_103862 = ({ const Value t257782 = get(self, NM(1836), SITE(167729)); ({ const Value t257783[] = {Value(function(w18239, "", 1, {b_103832, Value(reinterpret_cast<uint64_t>(i_103845), 0), Value(reinterpret_cast<uint64_t>(k_103861), 0)}, 2))}; invoke(t257782, NM(370), SITE(167730), t257783, uint32_t(1)); }); }); Value t_103863 = element(b_103832, ({ Value t257784 = add(i_103845->v, Value(2.0)); add(t257784, Value((num(k_103861->v) * 2.0))); }));
(void)({ const Value t257785 = element(dc_103835, double(i32(num(t_103863)) >> (u32(4.0) & 31))); set(c3_103862, NM(3918), t257785, SITE(167731)); t257785; });
(void)({ const Value t257786 = element(ac_103836, double(i32(num(t_103863)) & i32(15.0))); set(c3_103862, NM(2930), t257786, SITE(167732)); t257786; });
}
} }
(void)(there2_103838 = true);
}
} else {
if ((less(m3_103843, Value(193.0), 1) && less(m3_103843, Value(208.0), 0))) {
throw Thrown{({ const Value t257787[] = {TX(14423)}; construct(global(NM(1516), SITE(167733)), t257787, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_103837 = end_103844);
}
}
(void)({ const double t257788 = p_103837; set(self, NM(236), Value(t257788), SITE(167734)); t257788; });
(void)({ const double t257789 = 0.0; set(self, NM(3013), Value(t257789), SITE(167735)); t257789; });
(void)({ const double t257790 = 0.0; set(self, NM(140), Value(t257790), SITE(167736)); t257790; });
Value c2_103839 = get(self, NM(1836), SITE(167737)); double H6_103840 = num(({ const Value t257795 = ({ const Value t257791 = global(NM(14), SITE(167738)); ({ Arr* t257792 = array(1); spread(t257792, ({ const Value t257793 = c2_103839; ({ const Value t257794[] = {Value(function(w18240, "", 1, {}, 2))}; invoke(t257793, NM(16), SITE(167739), t257794, uint32_t(1)); }); })); const Value t257792r = invoke(t257791, NM(303), SITE(167740), t257792->a, uint32_t(t257792->n)); keep(t257792); t257792r; }); }); set(self, NM(215), t257795, SITE(167741)); t257795; })); double V4_103841 = num(({ const Value t257800 = ({ const Value t257796 = global(NM(14), SITE(167742)); ({ Arr* t257797 = array(1); spread(t257797, ({ const Value t257798 = c2_103839; ({ const Value t257799[] = {Value(function(w18241, "", 1, {}, 2))}; invoke(t257798, NM(16), SITE(167743), t257799, uint32_t(1)); }); })); const Value t257797r = invoke(t257796, NM(303), SITE(167744), t257797->a, uint32_t(t257797->n)); keep(t257797); t257797r; }); }); set(self, NM(549), t257800, SITE(167745)); t257800; }));
if (((!truthy(get(self, NM(4), SITE(167746))) || !truthy(get(self, NM(197), SITE(167747)))) || (!equal(lengthOf(c2_103839, SITE(167748)), Value(3.0)) && !equal(lengthOf(c2_103839, SITE(167749)), Value(1.0))))) {
throw Thrown{({ const Value t257801[] = {TX(14424)}; construct(global(NM(1516), SITE(167750)), t257801, uint32_t(1)); })};
}
(void)({ const double t257802 = std::ceil((num(get(self, NM(4), SITE(167751))) / (8.0 * H6_103840))); set(self, NM(141), Value(t257802), SITE(167752)); t257802; });
(void)({ const double t257803 = std::ceil((num(get(self, NM(197), SITE(167753))) / (8.0 * V4_103841))); set(self, NM(793), Value(t257803), SITE(167754)); t257803; });
for (Walk t257804(c2_103839); t257804.next();) { Value q2_103867 = t257804.now();
{
(void)({ const double t257806 = (({ Value t257805 = get(self, NM(141), SITE(167755)); (num(t257805) * num(get(q2_103867, NM(197), SITE(167756)))); }) * 8.0); set(q2_103867, NM(1025), Value(t257806), SITE(167757)); t257806; });
(void)({ const Value t257810 = ({ const Value t257807[] = {Value((({ double t257809 = ({ Value t257808 = get(q2_103867, NM(1025), SITE(167758)); (num(t257808) * num(get(self, NM(793), SITE(167759)))); }); (t257809 * num(get(q2_103867, NM(182), SITE(167760)))); }) * 8.0))}; construct(global(NM(1165), SITE(167761)), t257807, uint32_t(1)); }); set(q2_103867, NM(1869), t257810, SITE(167762)); t257810; });
}
}
(void)({ const Value t257813 = ({ const Value t257811[] = {Value((({ Value t257812 = get(self, NM(4), SITE(167763)); (num(t257812) * num(get(self, NM(197), SITE(167764)))); }) * 4.0))}; construct(global(NM(1068), SITE(167765)), t257811, uint32_t(1)); }); set(self, NM(659), t257813, SITE(167766)); t257813; });
(void)({ const Value t257815 = ({ const Value t257814[] = {Value(64.0)}; construct(global(NM(528), SITE(167767)), t257814, uint32_t(1)); }); set(self, NM(968), t257815, SITE(167768)); t257815; });
(void)({ const Value t257817 = ({ const Value t257816[] = {get(self, NM(4), SITE(167769))}; construct(global(NM(1311), SITE(167770)), t257816, uint32_t(1)); }); set(self, NM(1202), t257817, SITE(167771)); t257817; });
(void)({ const Value t257819 = ({ const Value t257818[] = {get(self, NM(4), SITE(167772))}; construct(global(NM(1311), SITE(167773)), t257818, uint32_t(1)); }); set(self, NM(1665), t257819, SITE(167774)); t257819; });
return self;
}
// function 156237
Value w18310(const Call& c) { (void)c;     Value a2_104216 = c[0]; 
return listed({element(a2_104216, 0.0), element(a2_104216, 2.0)});
}
// constructor 156250
Value w18314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_104223 = c[0]; Value t258650 = c[1]; if (t258650.undef()) t258650 = Value(function(w18315, "get", 0, {}, 2)); Value get_104224 = t258650; 
(void)({ const Value t258651 = h4_104223; set(self, NM(197), t258651, SITE(168494)); t258651; });
(void)({ const Value t258652 = get_104224; set(self, NM(191), t258652, SITE(168495)); t258652; });
(void)({ const Value t258654 = ({ Obj* t258653 = object(1); copyInto(t258653, G.STD_4890); Value{t258653}; }); set(self, NM(16), t258654, SITE(168496)); t258654; });
(void)({ const Value t258655 = TX(1495); set(self, NM(403), t258655, SITE(168497)); t258655; });
(void)({ const double t258656 = 1.0; set(self, NM(501), Value(t258656), SITE(168498)); t258656; });
(void)({ const double t258657 = 0.06; set(self, NM(2195), Value(t258657), SITE(168499)); t258657; });
(void)({ const Value t258658 = Value(object()); set(self, NM(1226), t258658, SITE(168500)); t258658; });
(void)({ const Value t258659 = Value(object()); set(self, NM(182), t258659, SITE(168501)); t258659; });
(void)({ const Value t258660 = Value(object()); set(self, NM(476), t258660, SITE(168502)); t258660; });
(void)({ const Value t258661 = made(SHAPE(2500), {Value(true), Value(true)}); set(self, NM(3930), t258661, SITE(168503)); t258661; });
(void)({ const double t258662 = 0.0; set(self, NM(3931), Value(t258662), SITE(168504)); t258662; });
return self;
}
// tease 157273
Value w18387(const Call& c) { (void)c;      
return TX(14616);
}
// only 157309
Value w18399(const Call& c) { (void)c;     Value x_104385 = c[0]; 
return Value(!truthy(get(get(x_104385, NM(77), SITE(168913)), NM(2089), SITE(168914))));
}
// then 157374
Value w18419(const Call& c) { (void)c;     Value x_104399 = c[0]; Value k_104400 = c[1]; 
return (equal(k_104400, TX(142)) ? listed({listed({TX(1446), TX(3989)}), listed({TX(1446), TX(1464)}), listed({TX(2), TX(14738)}), listed({TX(3210), TX(14739), TX(14740)}), listed({TX(2), TX(14741)}), listed({TX(3210), TX(14742), TX(6452)})}) : listed({listed({TX(1446), TX(14743)}), listed({TX(3210), TX(14744), TX(6452)}), listed({TX(2), TX(14745)}), listed({TX(3210), TX(14746), TX(6452)})}));
}
// ask 157476
Value w18448(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2528), TX(14855), TX(14856)}), listed({TX(8599), TX(14857), TX(14858)}), listed({TX(38), TX(14859), TX(14860)})})});
}
// then 157547
Value w18470(const Call& c) { (void)c;     Value x_104448 = c[0]; Value k_104449 = c[1]; 
return (equal(k_104449, TX(2499)) ? listed({listed({TX(2), TX(14987)})}) : (equal(k_104449, TX(2497)) ? listed({listed({TX(2), TX(14988)})}) : (equal(k_104449, TX(3210)) ? listed({listed({TX(2), TX(14989)})}) : listed({listed({TX(2), TX(14990)})}))));
}
// r2 158327
Value w18653(const Call& c) { (void)c;     Value x_104631 = c[0]; 
return Value((Jround((num(x_104631) * 100.0)) / 100.0));
}
// the 158441
Value w18672(const Call& c) { Globals& G = *now_; (void)c;     Value i_104676 = c[0]; Value lent2_104677 = c[1]; 
return ({ const Value t259345 = ({ const bool t259343 = !truthy(lent2_104677); !t259343 ? Value(t259343) : ({ const Value t259342[] = {i_104676}; call(G.given_4959, undefined, t259342, uint32_t(1)); }); }); truthy(t259345) ? t259345 : add(TX(3364), ({ const Value t259344[] = {i_104676}; call(G.carName_4958, undefined, t259344, uint32_t(1)); })); });
}
// clean 159196
Value w18818(const Call& c) { (void)c;     Value s2_104934 = c[0]; Value t259840 = c[1]; if (t259840.undef()) t259840 = Value(6.0); Value n3_104935 = t259840; 
return made(SHAPE(2529), {TX(3217), n3_104935, glue({n3_104935, TX(15572)}), Value(true)});
}
// hopeless 160212
Value w19020(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105318 = c[0]; 
return Value((((!!truthy(get(s2_105318, NM(2023), SITE(170657))) && less(get(get(s2_105318, NM(2023), SITE(170658)), NM(12), SITE(170659)), Value(4000.0), 1)) && ({ Value t261193 = get(get(s2_105318, NM(2023), SITE(170660)), NM(12), SITE(170661)); less(t261193, Value((num(({ const Value t261190[] = {({ const Value t261191 = get(s2_105318, NM(1417), SITE(170662)); ({ const Value t261192[] = {G.worth_7179}; invoke(t261191, NM(16), SITE(170663), t261192, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t261190, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_105318, NM(1950), SITE(170664)), Value(300.0), 0)));
}
// function 161446
Value w19148(const Call& c) { (void)c;   const Value o_105583 = c.fn->held_()[0];  Value x_105589 = c[0]; 
return Value((!truthy(get(o_105583, NM(2218), SITE(171640))) || !truthy(({ const Value t262164 = x_105589; ({ const Value t262165[] = {TX(16143)}; invoke(t262164, NM(369), SITE(171641), t262165, uint32_t(1)); }); }))));
}
// function 161459
Value w19163(const Call& c) { (void)c;     Value x_105618 = c[0]; 
return get(x_105618, NM(196), SITE(171909));
}
// function 161487
Value w19188(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_105610 = c.fn->held_()[0];  Value k2_105653 = c[0]; 
return ({ const Value t262525[] = {({ const Value t262526[] = {now4_105610, k2_105653}; call(G.ofWorth_5081, undefined, t262526, uint32_t(2)); })}; call(G.money_4941, undefined, t262525, uint32_t(1)); });
}
// waiting 161581
Value w19237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105744 = c[0]; 
return ({ const Value t262839 = G.TALE_5208; ({ const Value t262840[] = {s2_105744}; invoke(t262839, NM(2051), SITE(172346), t262840, uint32_t(1)); }); });
}
// function 163995
Value w19552(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106484 = c.fn->held_()[0];  Value p2_106486 = c[0]; 
return ({ const Value t264800[] = {p2_106486, get(c2_106484, NM(147), SITE(174248)), made(SHAPE(905), {get(get(c2_106484, NM(77), SITE(174249)), NM(2248), SITE(174250)), get(get(c2_106484, NM(77), SITE(174251)), NM(2248), SITE(174252))})}; call(G.cat2_5314, undefined, t264800, uint32_t(3)); });
}
// function 164300
Value w19608(const Call& c) { (void)c;   const double x_106642 = num(c.fn->held_()[0]);  Value p_106646 = c[0]; 
return ({ const Value t265166 = p_106646; ({ const Value t265167[] = {listed({listed({Value((x_106642 + 0.18)), Value(1.86)}), listed({Value((x_106642 + 0.34)), Value(3.35)})}), TX(4088), Value(0.026)}; invoke(t265166, NM(270), SITE(174540), t265167, uint32_t(3)); }); });
}
// things18 164943
Value w19716(const Call& c) { (void)c;      
return Value(array());
}
// function 165802
Value w19814(const Call& c) { (void)c;   const Value m3_107055 = c.fn->held_()[0];  Value p_107056 = c[0]; 
return ({ const Value t266368 = p_107056; ({ const Value t266369[] = {get(m3_107055, NM(7), SITE(175447)), Value(1.42), Value(function(w19815, "", 1, {}, 2)), Value((-0.05))}; invoke(t266368, NM(447), SITE(175448), t266369, uint32_t(4)); }); });
}
// function 165870
Value w19838(const Call& c) { (void)c;   const Value P15_107108 = c.fn->held_()[0];  Value p_107114 = c[0]; 
return ({ const Value t266556 = p_107114; ({ const Value t266557[] = {get(P15_107108, NM(272), SITE(175579)), Value(1.9), Value(0.5), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.16)}; invoke(t266556, NM(329), SITE(175580), t266557, uint32_t(5)); }); });
}
// state 166315
Value w19909(const Call& c) { (void)c;      
return made(SHAPE(1618), {Value(0.0)});
}
// what 166396
Value w19919(const Call& c) { (void)c;     Value p2_107342 = c[0]; 
return f5860(p2_107342, Value(object()));
}
// fumes2 166746
Value w19979(const Call& c) { (void)c;     Value x_107481 = c[0]; Value V4_107482 = c[1]; Value G17_107483 = c[2]; Value t_107484 = c[3]; Value a2_107485 = c[4]; Value t267527 = c[5]; if (t267527.undef()) t267527 = Value(0.0); Value dx_107486 = t267527; 
{ double q2_107487 = 0.0;
for (; (q2_107487 < 9.0); (q2_107487 = (q2_107487 + 1.0))) {
{
Value f3_107488 = f60(t_107484, 0.42, q2_107487, Value(9.0), undefined);
(void)({ Value t267537 = ({ const Value t267529 = V4_107482; ({ const Value t267530[] = {Value(({ Value t267532 = ({ Value t267531 = add(Value((num(get(G17_107483, NM(561), SITE(176135))) - 0.1)), dx_107486); add(t267531, Value((0.14 * std::sin((q2_107487 * 5.0))))); }); (num(t267532) - (num(f3_107488) * 0.3)); }))}; invoke(t267529, NM(108), SITE(176136), t267530, uint32_t(1)); }); }); double t267538 = ({ Value t267535 = get(V4_107482, NM(8), SITE(176137)); (num(t267535) - ({ double t267534 = ({ double t267533 = (0.5 + (Jmod(q2_107487, 4.0) * 0.24)); (t267533 + (num(f3_107488) * 0.9)); }); (t267534 * num(get(V4_107482, NM(158), SITE(176138)))); })); }); double t267539 = ({ double t267536 = (0.07 + (num(f3_107488) * 0.3)); (t267536 * num(get(V4_107482, NM(158), SITE(176139)))); }); Value t267540 = (truthy(double(i32(q2_107487) & i32(1.0))) ? listed({Value(214.0), Value(218.0), Value(224.0)}) : listed({Value(176.0), Value(186.0), Value(204.0)})); double t267541 = (num(a2_107485) * (1.0 - num(f3_107488))); f68(x_107481, t267537, Value(t267538), t267539, t267540, Value(t267541), Value(q2_107487)); });
}
} }
return undefined;
}
// function 168085
Value w20072(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107733 = c[0]; 
const Value t267965 = c2_107733; needObject(t267965); Value P15_107734 = get(t267965, NM(663), SITE(176481)); Value a2_107735 = get(P15_107734, NM(465), SITE(176482)); Value h4_107736 = ({ const Value t267966[] = {TX(2929), a2_107735}; construct(G.Way2_5266, t267966, uint32_t(2)); });
(void)({ const Value t267969 = ({ const Value t267967 = h4_107736; ({ const Value t267968[] = {add(a2_107735, Value(0.5)), Value(1.0), made(SHAPE(118), {TX(667)})}; invoke(t267967, NM(945), SITE(176483), t267968, uint32_t(3)); }); }); ({ const Value t267970[] = {Value((-1.0))}; invoke(t267969, NM(674), SITE(176484), t267970, uint32_t(1)); }); });
Value t0_107737 = get(h4_107736, NM(147), SITE(176485));
(void)({ const Value t267977 = ({ const Value t267975 = ({ const Value t267973 = ({ const Value t267971 = h4_107736; ({ const Value t267972[] = {TX(668), Value(4.4), made(SHAPE(118), {TX(667)})}; invoke(t267971, NM(949), SITE(176486), t267972, uint32_t(3)); }); }); ({ const Value t267974[] = {TX(807), Value(2.0)}; invoke(t267973, NM(949), SITE(176487), t267974, uint32_t(2)); }); }); ({ const Value t267976[] = {a2_107735}; invoke(t267975, NM(945), SITE(176488), t267976, uint32_t(1)); }); }); invoke(t267977, NM(75), SITE(176489), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(h4_107736, NM(147), SITE(176490)), listed({listed({Value(5.4), TX(2929), TX(16887)})}), ({ const Value t267978 = listed({Value(1.57), Value(3.67)}); ({ const Value t267979[] = {Value(function(w20073, "", 1, {t0_107737}, 2))}; invoke(t267978, NM(16), SITE(176491), t267979, uint32_t(1)); }); }), Value(function(w20074, "at", 1, {h4_107736, a2_107735, P15_107734}, 2))});
}
// at 168191
Value w20103(const Call& c) { (void)c;   const Value h4_107825 = c.fn->held_()[0]; const Value k_107824 = c.fn->held_()[1];  Value t_107828 = c[0]; 
return made(SHAPE(2651), {({ const Value t268217 = h4_107825; ({ const Value t268218[] = {t_107828}; invoke(t268217, NM(53), SITE(176671), t268218, uint32_t(1)); }); }), listed({({ const Value t268219 = k_107824; ({ const Value t268220[] = {t_107828}; invoke(t268219, NM(53), SITE(176672), t268220, uint32_t(1)); }); })})});
}
// has 168483
Value w20171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107971 = c[0]; 
Value c2_107972 = ({ Value t268576; t268576 = element(({ const Value t268577 = get(self, NM(16), SITE(176984)); if (t268577.none()) goto L268575; get(t268577, NM(3653), SITE(176985)); }), id_107971); L268575: t268576; });
return Value((!!truthy(c2_107972) && !!truthy(({ Value t268579 = get(self, NM(4050), SITE(176986)); element(t268579, ({ const Value t268578 = element(c2_107972, 5.0); truthy(t268578) ? t268578 : Value(0.0); })); }))));
}
// tick 168956
Value w20223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t269135 = c[0]; if (t269135.undef()) t269135 = Value(array()); Value alive2_108143 = t269135; 
Value c2_108144 = get(self, NM(2055), SITE(177475));
if (!truthy(c2_108144)) {
{
(void)({ const Value t269136 = get(self, NM(1382), SITE(177476)); invoke(t269136, NM(193), SITE(177477), nullptr, uint32_t(0)); });
(void)({ const Value t269137 = Value(object()); set(self, NM(1470), t269137, SITE(177478)); t269137; });
return undefined;
}
}
if (equal(({ Value t269139; t269139 = ({ const Value t269140 = get(self, NM(2056), SITE(177479)); if (t269140.none()) goto L269138; get(t269140, NM(3710), SITE(177480)); }); L269138: t269139; }), c2_108144)) {
(void)({ const Value t269141 = get(get(self, NM(2056), SITE(177481)), NM(657), SITE(177482)); ({ const Value t269142[] = {Value(({ Value t269143 = get(self, NM(657), SITE(177483)); (num(t269143) * num(get(self, NM(3795), SITE(177484)))); })), get(c2_108144, NM(3701), SITE(177485)), Value((less(get(self, NM(3795), SITE(177486)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t269141, NM(3703), SITE(177487), t269142, uint32_t(3)); }); });
}
(void)({ const Value t269144 = get(c2_108144, NM(3701), SITE(177488)); set(self, NM(847), t269144, SITE(177489)); t269144; });
if (truthy(({ const Value t269145 = get(get(self, NM(1382), SITE(177490)), NM(192), SITE(177491)); !truthy(t269145) ? t269145 : Value(!truthy(get(self, NM(2140), SITE(177492)))); }))) {
(void)({ const Value t269147 = ({ const Value t269146[] = {Value(function(w20224, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2394), SITE(177493)), undefined, t269146, uint32_t(2)); }); set(self, NM(2140), t269147, SITE(177494)); t269147; });
}
for (Walk t269148(({ Arr* t269149 = array(1); spread(t269149, get(self, NM(1382), SITE(177495))); Value{t269149}; })); t269148.next();) { Value v_108145 = t269148.now();
{
if (truthy(get(v_108145, NM(955), SITE(177496)))) {
{
(void)({ const Value t269150 = get(self, NM(1382), SITE(177497)); ({ const Value t269151[] = {v_108145}; invoke(t269150, NM(516), SITE(177498), t269151, uint32_t(1)); }); });
continue;
}
}
Value own9_108146 = get(get(v_108145, NM(137), SITE(177499)), NM(984), SITE(177500)); Value a2_108147 = get(c2_108144, NM(3701), SITE(177501));
if (truthy(({ const Value t269154 = own9_108146; !truthy(t269154) ? t269154 : Value(!truthy(({ const Value t269152 = alive2_108143; ({ const Value t269153[] = {own9_108146}; invoke(t269152, NM(292), SITE(177502), t269153, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t269156 = ({ const Value t269155 = get(own9_108146, NM(4060), SITE(177503)); truthy(t269155) ? t269155 : get(v_108145, NM(75), SITE(177504)); }); truthy(t269156) ? t269156 : Value(less(get(v_108145, NM(125), SITE(177505)), a2_108147, 1)); }))) {
(void)({ const Value t269157 = self; ({ const Value t269158[] = {v_108145, Value((truthy(get(own9_108146, NM(4060), SITE(177506))) ? 0.05 : 0.12))}; invoke(t269157, NM(940), SITE(177507), t269158, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t269159 = get(v_108145, NM(125), SITE(177508)); less(t269159, add(a2_108147, Value(0.02)), 1); }) && ({ double t269162 = std::fabs(num(({ const Value t269160 = self; ({ const Value t269161[] = {v_108145}; invoke(t269160, NM(1219), SITE(177509), t269161, uint32_t(1)); }); }))); (t269162 > G.LATE5_5539); }))) {
{
(void)({ const Value t269163 = null; set(get(v_108145, NM(871), SITE(177510)), NM(3731), t269163, SITE(177511)); t269163; });
{ try {
(void)({ const Value t269165 = get(v_108145, NM(871), SITE(177512)); invoke(t269165, NM(971), SITE(177513), nullptr, uint32_t(0)); });
(void)({ const Value t269166 = get(v_108145, NM(251), SITE(177514)); invoke(t269166, NM(3638), SITE(177515), nullptr, uint32_t(0)); });
}
 catch (Thrown& t269164) { (void)t269164; 
} }
(void)({ const Value t269167 = self; ({ const Value t269168[] = {c2_108144, v_108145}; invoke(t269167, NM(1215), SITE(177516), t269168, uint32_t(2)); }); });
}
}
if (truthy(get(v_108145, NM(75), SITE(177517)))) {
{
double e_108148 = ({ double t269173 = ({ Value t269172 = ({ const Value t269169 = v_108145; invoke(t269169, NM(75), SITE(177518), nullptr, uint32_t(0)); }); (num(t269172) - num(({ const Value t269171 = ({ const Value t269170 = get(c2_108144, NM(4058), SITE(177519)); truthy(t269170) ? t269170 : get(c2_108144, NM(4059), SITE(177520)); }); truthy(t269171) ? t269171 : Value(0.0); }))); }); (t269173 - (num(get(v_108145, NM(882), SITE(177521))) / 2.0)); });
if ((e_108148 < 0.05)) {
{
Value s2_108149 = add(a2_108147, Value(Jmax(0.0, e_108148)));
(void)({ const Value t269174 = get(get(v_108145, NM(251), SITE(177522)), NM(657), SITE(177523)); ({ const Value t269175[] = {a2_108147}; invoke(t269174, NM(3702), SITE(177524), t269175, uint32_t(1)); }); });
(void)({ const Value t269176 = get(get(v_108145, NM(251), SITE(177525)), NM(657), SITE(177526)); ({ const Value t269177[] = {get(v_108145, NM(492), SITE(177527)), a2_108147}; invoke(t269176, NM(3726), SITE(177528), t269177, uint32_t(2)); }); });
(void)({ const Value t269178 = get(get(v_108145, NM(251), SITE(177529)), NM(657), SITE(177530)); ({ const Value t269179[] = {get(v_108145, NM(492), SITE(177531)), s2_108149}; invoke(t269178, NM(3726), SITE(177532), t269179, uint32_t(2)); }); });
(void)({ const Value t269180 = get(get(v_108145, NM(251), SITE(177533)), NM(657), SITE(177534)); ({ const Value t269181[] = {Value(0.0), add(s2_108149, get(v_108145, NM(882), SITE(177535)))}; invoke(t269180, NM(3727), SITE(177536), t269181, uint32_t(2)); }); });
{ try {
(void)({ const Value t269183 = get(v_108145, NM(871), SITE(177537)); ({ const Value t269184[] = {add(add(s2_108149, get(v_108145, NM(882), SITE(177538))), Value(0.02))}; invoke(t269183, NM(971), SITE(177539), t269184, uint32_t(1)); }); });
}
 catch (Thrown& t269182) { (void)t269182; 
} }
(void)({ const Value t269185 = get(self, NM(1382), SITE(177540)); ({ const Value t269186[] = {v_108145}; invoke(t269185, NM(516), SITE(177541), t269186, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 169319
Value w20274(const Call& c) { (void)c;   Box* X_108257 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_108258 = c.fn->held_()[1];  Value q2_108261 = c[0]; 
double dx_108262 = ({ double t269757 = ({ Value t269754 = get(q2_108261, NM(7), SITE(178124)); (num(t269754) - num(X_108257->v)); }); Jmax(Jmax(t269757, 0.0), ({ double t269756 = ({ Value t269755 = X_108257->v; (num(t269755) - num(get(q2_108261, NM(7), SITE(178125)))); }); (t269756 - num(get(q2_108261, NM(4), SITE(178126)))); })); }); double dy_108263 = ({ double t269759 = (num(get(q2_108261, NM(8), SITE(178127))) - num(Y_108258)); Jmax(Jmax(t269759, 0.0), ({ double t269758 = (num(Y_108258) - num(get(q2_108261, NM(8), SITE(178128)))); (t269758 - num(get(q2_108261, NM(197), SITE(178129)))); })); });
return listed({Value(((Jhypot(dx_108262, dy_108263) * 40.0) + std::sqrt(({ Value t269760 = get(q2_108261, NM(4), SITE(178130)); (num(t269760) * num(get(q2_108261, NM(197), SITE(178131)))); })))), q2_108261, Value(Jhypot(dx_108262, dy_108263))});
}
// bonnet 169609
Value w20320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_108441 = c[0]; Value V4_108442 = c[1]; Value G17_108443 = c[2]; Value rudy_108444 = c[3]; Value R4_108445 = c[4]; 
Value L3_108446 = get(get(get(self, NM(957), SITE(178736)), NM(1174), SITE(178737)), NM(877), SITE(178738)); Value q2_108447 = ({ const Value t270364 = L3_108446; !truthy(t270364) ? t270364 : (truthy(get(G17_108443, NM(582), SITE(178741))) ? get(L3_108446, NM(804), SITE(178739)) : get(L3_108446, NM(1304), SITE(178740))); });
if ((!truthy(q2_108447) || less(lengthOf(q2_108447, SITE(178742)), Value(3.0), 0))) {
return undefined;
}
double w_108448 = ({ Value t270367 = element(({ const Value t270365 = q2_108447; ({ const Value t270366[] = {Value((-1.0))}; invoke(t270365, NM(53), SITE(178743), t270366, uint32_t(1)); }); }), 0.0); (num(t270367) - num(element(element(q2_108447, 0.0), 0.0))); }); Value m3_108449 = (truthy(R4_108445) ? get(get(self, NM(463), SITE(178744)), NM(700), SITE(178745)) : (truthy(rudy_108444) ? Value((num(get(get(get(get(self, NM(463), SITE(178746)), NM(53), SITE(178747)), NM(1517), SITE(178748)), NM(7), SITE(178749))) - 0.02)) : add(get(get(get(get(self, NM(463), SITE(178750)), NM(53), SITE(178751)), NM(662), SITE(178752)), NM(7), SITE(178753)), Value(0.1))));
(void)({ const Value t270368 = p_108441; ({ const Value t270369[] = {({ const Value t270370 = V4_108442; ({ const Value t270371[] = {m3_108449}; invoke(t270370, NM(108), SITE(178754), t270371, uint32_t(1)); }); }), ({ Value t270372 = get(V4_108442, NM(113), SITE(178755)); add(t270372, Value((0.05 * num(get(V4_108442, NM(158), SITE(178756)))))); }), Value(function(w20321, "", 1, {Value(w_108448), self}, 2))}; invoke(t270368, NM(53), SITE(178757), t270369, uint32_t(3)); }); });
return undefined;
}
// room 169730
Value w20352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_108514 = get(get(get(self, NM(377), SITE(178910)), NM(2679), SITE(178911)), NM(435), SITE(178912));
return (truthy(element(G.ROOM12_5554, r_108514)) ? r_108514 : TX(3379));
}
// function 170013
Value w20408(const Call& c) { (void)c;   const Value q2_108658 = c.fn->held_()[0]; const Value c2_108659 = c.fn->held_()[1]; const Value t_108660 = c.fn->held_()[2];  Value p_108662 = c[0]; 
return ({ Value t270949; t270949 = ({ const Value t270950 = q2_108658; const Value t270951 = get(t270950, NM(562), SITE(179293)); if (t270951.none()) goto L270948; ({ const Value t270952[] = {p_108662, get(c2_108659, NM(663), SITE(179294)), t_108660}; call(t270951, t270950, t270952, uint32_t(3)); }); }); L270948: t270949; });
}
// function 170350
Value w20451(const Call& c) { Globals& G = *now_; (void)c;   const Value u_108767 = c.fn->held_()[0]; const Value d_108766 = c.fn->held_()[1];  Value p2_108768 = c[0]; 
(void)({ const Value t271123 = p2_108768; ({ const Value t271124[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4314), G.INK16_5594, Value(0.1)}; invoke(t271123, NM(152), SITE(179413), t271124, uint32_t(7)); }); });

(void)({ const Value t271125 = p2_108768; ({ const Value t271126[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4184), G.INK16_5594, Value(0.1)}; invoke(t271125, NM(152), SITE(179414), t271126, uint32_t(7)); }); });
(void)f20452((-0.05), 0.07, 0.56, 0.115, p2_108768);
(void)f20452((-0.03), (-0.04), 0.64, 0.12, p2_108768);
(void)f20452((-0.04), (-0.155), 0.58, 0.115, p2_108768);
(void)f20452((-0.07), (-0.255), 0.44, 0.1, p2_108768);
(void)({ const Value t271127 = p2_108768; ({ const Value t271128[] = {Value((-0.3)), Value(0.06), Value(function(w20454, "", 1, {}, 2)), Value(0.62)}; invoke(t271127, NM(447), SITE(179415), t271128, uint32_t(4)); }); });
for (Walk t271129(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t271129.next();) { const Value t271130 = listOf(t271129.now()); Value a2_108777 = element(t271130, 0.0); Value b_108778 = element(t271130, 1.0); Value w_108779 = element(t271130, 2.0);
(void)({ const Value t271131 = p2_108768; ({ const Value t271132[] = {listed({listed({a2_108777, b_108778}), listed({add(a2_108777, w_108779), add(b_108778, Value(0.012))})}), TX(17032), Value(0.02)}; invoke(t271131, NM(198), SITE(179416), t271132, uint32_t(3)); }); });
}
for (Walk t271133(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t271133.next();) { const Value t271134 = listOf(t271133.now()); Value a2_108780 = element(t271134, 0.0); Value b_108781 = element(t271134, 1.0);
(void)({ const Value t271135 = p2_108768; ({ const Value t271136[] = {a2_108780, Value((num(b_108781) - 0.035)), Value(0.05), Value(0.07), TX(17033), Value(0.0), Value(0.02)}; invoke(t271135, NM(152), SITE(179417), t271136, uint32_t(7)); }); });
}
Value X_108770 = ({ const Value t271137[] = {Value(0.85), Value(0.19), u_108767}; call(G.mix31_5592, undefined, t271137, uint32_t(3)); });
(void)({ const Value t271138 = p2_108768; ({ const Value t271139[] = {X_108770, Value((-0.112)), Value(0.075), Value(0.144), TX(17017), G.INK16_5594, Value(0.02)}; invoke(t271138, NM(152), SITE(179418), t271139, uint32_t(7)); }); });
(void)({ const Value t271140 = p2_108768; ({ const Value t271141[] = {Value((num(X_108770) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4484), G.INK16_5594, Value(0.012)}; invoke(t271140, NM(152), SITE(179419), t271141, uint32_t(7)); }); });
(void)({ const Value t271142 = p2_108768; ({ const Value t271143[] = {get(d_108766, NM(786), SITE(179420)), add(X_108770, Value(0.037)), Value((-0.06)), Value(0.05), TX(17034), TX(11), Value(600.0)}; invoke(t271142, NM(147), SITE(179421), t271143, uint32_t(7)); }); });
if (less(u_108767, Value(0.97), 1)) {
{ double n3_108782 = 0.0;
for (; (n3_108782 < 4.0); (n3_108782 = (n3_108782 + 1.0))) {
(void)({ const Value t271145 = p2_108768; ({ const Value t271146[] = {listed({listed({({ Value t271147 = add(X_108770, Value(0.04)); add(t271147, Value((0.1 * std::cos(((n3_108782 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_108782 * 1.57) + 0.8)))))}), listed({({ Value t271148 = add(X_108770, Value(0.04)); add(t271148, Value((0.16 * std::cos(((n3_108782 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_108782 * 1.57) + 0.8)))))})}), TX(17035), Value(0.012)}; invoke(t271145, NM(198), SITE(179422), t271146, uint32_t(3)); }); });
} }
}
return undefined;
}
// at14 170381
Value w20461(const Call& c) { (void)c;     Value d_108799 = c[0]; Value o_108800 = c[1]; 
return ({ Obj* t271171 = object(6); t271171->put(NM(135), get(d_108799, NM(135), SITE(179450))); t271171->put(NM(1049), get(d_108799, NM(1049), SITE(179451))); t271171->put(NM(1965), get(d_108799, NM(1965), SITE(179452))); t271171->put(NM(1365), get(d_108799, NM(1365), SITE(179453))); t271171->put(NM(435), TX(2243)); copyInto(t271171, o_108800); Value{t271171}; });
}
// pools4 170648
Value w20512(const Call& c) { (void)c;     Value p_108919 = c[0]; Value l_108920 = c[1]; 
for (Walk t271534(l_108920); t271534.next();) { const Value t271535 = listOf(t271534.now()); Value a2_108921 = element(t271535, 0.0); Value y_108922 = element(t271535, 1.0); Value r_108923 = element(t271535, 2.0);
(void)({ const Value t271536 = p_108919; ({ const Value t271537[] = {Value(0.5), Value(function(w20513, "", 0, {p_108919, r_108923, a2_108921, y_108922}, 2))}; invoke(t271536, NM(1012), SITE(179741), t271537, uint32_t(2)); }); });
}
return undefined;
}
// box 171016
Value w20555(const Call& c) { Globals& G = *now_; (void)c;     Value v_109156 = c[0]; Value d_109157 = c[1]; 
Value l_109158 = ({ const Value t272032 = G.lot3_5662; ({ const Value t272033[] = {made(SHAPE(2403), {d_109157})}; invoke(t272032, NM(828), SITE(179967), t272033, uint32_t(1)); }); }); Value e_109159 = ({ const Value t272034 = G.lot3_5662; ({ const Value t272035[] = {l_109158}; invoke(t272034, NM(75), SITE(179968), t272035, uint32_t(1)); }); }); double m3_109160 = (num(e_109159) / 2.0);
return listed({Value(({ double t272037 = ((m3_109160 - (num(v_109156) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t272037), (({ Value t272036 = get(element(l_109158, 0.0), NM(250), SITE(179969)); (num(t272036) - (num(v_109156) / 2.0)); }) - 0.4)); })), Value(({ Value t272041 = add(e_109159, Value(2.4)); double t272042 = ((m3_109160 + (num(v_109156) / 2.0)) + 0.4); Jmax(Jmax(num(t272041), t272042), num(add(({ Value t272040 = get(({ const Value t272038 = l_109158; ({ const Value t272039[] = {Value((-1.0))}; invoke(t272038, NM(53), SITE(179970), t272039, uint32_t(1)); }); }), NM(250), SITE(179971)); add(t272040, Value((num(v_109156) / 2.0))); }), Value(0.4)))); }))});
}
// function 172223
Value w20704(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_109822 = c[0]; 
return ({ const Value t273926 = self; ({ const Value t273927[] = {p2_109822, Value(true)}; invoke(t273926, NM(495), SITE(181505), t273927, uint32_t(2)); }); });
}
// held 172741
Value w20780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110070 = c[0]; Value a2_110071 = c[1]; Value t274591 = c[2]; if (t274591.undef()) t274591 = Value(0.0); Value off3_110072 = t274591; 
if (!equal(Value(kindOf(get(a2_110071, NM(518), SITE(182009)))), TX(1805))) {
return undefined;
}
{ Box* i_110073 = box(Value(0.0));
for (bool t274592 = false;; t274592 = true) { if (t274592) { i_110073 = box(i_110073->v); (i_110073->v = Value((num(i_110073->v) + 1.0)));
 } if (!({ Value t274593 = i_110073->v; less(t274593, get(a2_110071, NM(518), SITE(182010)), 0); })) break;
(void)({ const Value t274594 = p_110070; ({ const Value t274595[] = {({ Value t274597 = add(get(a2_110071, NM(7), SITE(182011)), off3_110072); add(t274597, Value((({ Value t274596 = i_110073->v; (num(t274596) - ((num(get(a2_110071, NM(518), SITE(182012))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_110071, NM(8), SITE(182013)), Value(0.006)), Value(function(w20781, "", 1, {Value(reinterpret_cast<uint64_t>(i_110073), 0), self}, 2)), Value((({ Value t274598 = i_110073->v; (num(t274598) - ((num(get(a2_110071, NM(518), SITE(182014))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t274594, NM(447), SITE(182015), t274595, uint32_t(4)); }); });
} }
return undefined;
}
// rain 173157
Value w20831(const Call& c) { Globals& G = *now_; (void)c;     Value p_110317 = c[0]; Value t_110318 = c[1]; Value w_110319 = c[2]; Value h4_110320 = c[3]; Value n3_110321 = c[4]; Value t275138 = c[5]; if (t275138.undef()) t275138 = Value(0.0); Value seed2_110322 = t275138; 
Value x_110323 = get(p_110317, NM(7), SITE(182362));
(void)({ const Value t275139 = TX(17458); set(x_110323, NM(173), t275139, SITE(182363)); t275139; });
(void)({ const Value t275142 = ({ const Value t275140 = p_110317; ({ const Value t275141[] = {Value(0.011)}; invoke(t275140, NM(4), SITE(182364), t275141, uint32_t(1)); }); }); set(x_110323, NM(177), t275142, SITE(182365)); t275142; });
(void)({ const Value t275143 = x_110323; invoke(t275143, NM(174), SITE(182366), nullptr, uint32_t(0)); });
{ double i_110324 = 0.0;
for (; less(Value(i_110324), n3_110321, 0); (i_110324 = (i_110324 + 1.0))) {
{
const Value t275145 = listOf(f61(t_110318, Value(1.5), Value(i_110324), seed2_110322)); Value u_110325 = element(t275145, 0.0); Value r_110326 = element(t275145, 1.0); double a2_110327 = ({ Value t275147 = ({ const Value t275146[] = {Value(1.0)}; call(r_110326, undefined, t275146, uint32_t(1)); }); (num(t275147) * num(add(w_110319, Value(0.5)))); }); Value y_110328 = ({ const Value t275148[] = {add(h4_110320, Value(0.2)), Value(((-0.3) * num(({ const Value t275149[] = {Value(2.0)}; call(r_110326, undefined, t275149, uint32_t(1)); })))), u_110325}; call(G.mix38_5752, undefined, t275148, uint32_t(3)); });
(void)({ const Value t275150 = x_110323; ({ const Value t275151[] = {Value(a2_110327), y_110328}; invoke(t275150, NM(181), SITE(182367), t275151, uint32_t(2)); }); });
(void)({ const Value t275152 = x_110323; ({ const Value t275153[] = {Value((a2_110327 - 0.035)), ({ Value t275155 = add(y_110328, Value(0.17)); add(t275155, Value((0.08 * num(({ const Value t275154[] = {Value(3.0)}; call(r_110326, undefined, t275154, uint32_t(1)); }))))); })}; invoke(t275152, NM(180), SITE(182368), t275153, uint32_t(2)); }); });
}
} }
(void)({ const Value t275156 = x_110323; invoke(t275156, NM(178), SITE(182369), nullptr, uint32_t(0)); });
return undefined;
}
// live 173682
Value w20913(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110604 = c.fn->held_()[0]; const double a2_110608 = num(c.fn->held_()[1]); const Value b_110609 = c.fn->held_()[2]; const Value la_110605 = c.fn->held_()[3];  Value p_110615 = c[0]; Value t_110616 = c[1]; 
(void)({ const Value t275834[] = {p_110615, get(q2_110604, NM(872), SITE(182634)), Value(a2_110608)}; call(G.auto_5764, undefined, t275834, uint32_t(3)); });
(void)({ const Value t275835[] = {p_110615, get(q2_110604, NM(2756), SITE(182635)), b_110609}; call(G.auto_5764, undefined, t275835, uint32_t(3)); });
double u_110617 = (less(t_110616, Value(3.2), 0) ? (-1.0) : (less(t_110616, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_110616, Value(1.8), 0)) {
(void)({ const Value t275836[] = {p_110615, t_110616, get(q2_110604, NM(49), SITE(182636)), listed({listed({Value(0.0), add(la_110605, Value(2.9))}), listed({Value(1.8), add(la_110605, Value(1.7))})})}; call(G.walk4_5761, undefined, t275836, uint32_t(4)); });
} else {
(void)({ const Value t275837[] = {p_110615, add(la_110605, Value(1.7)), get(q2_110604, NM(49), SITE(182637)), ({ Obj* t275838 = object(4); t275838->put(NM(147), t_110616); t275838->put(NM(139), Value(u_110617)); t275838->put(NM(138), (less(t_110616, Value(4.6), 0) ? TX(807) : TX(511))); copyInto(t275838, (less(t_110616, Value(4.6), 1) ? made(SHAPE(925), {made(SHAPE(974), {listed({({ const Value t275839[] = {Value(0.1), Value(0.52), ({ const Value t275840[] = {t_110616, Value(4.6), Value(5.0)}; call(G.st3_5707, undefined, t275840, uint32_t(3)); })}; call(G.mix38_5752, undefined, t275839, uint32_t(3)); }), ({ const Value t275841[] = {Value((-0.4)), Value((-0.02)), ({ const Value t275842[] = {t_110616, Value(4.6), Value(5.0)}; call(G.st3_5707, undefined, t275842, uint32_t(3)); })}; call(G.mix38_5752, undefined, t275841, uint32_t(3)); })})})}) : Value(0.0))); Value{t275838}; })}; call(G.man2_5760, undefined, t275837, uint32_t(4)); });
}
return undefined;
}
// pcar 173753
Value w20923(const Call& c) { (void)c;     Value q2_110642 = c[0]; 
return made(SHAPE(2800), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4462), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(509), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(509), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(509), Value((-6.0)), Value(0.4)})}), Value(function(w20924, "back", 3, {}, 2)), Value(function(w20925, "live", 2, {q2_110642}, 0))});
}
// box 173982
Value w20958(const Call& c) { (void)c;     Value q2_110737 = c[0]; 
return made(SHAPE(2797), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4457), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(509), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3980), Value((-10.0)), Value(0.2)})}), Value(function(w20959, "back", 3, {}, 2)), Value(function(w20963, "live", 2, {}, 2))});
}
// function 174384
Value w21027(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110905 = c[0]; 
(void)({ const Value t276745 = p2_110905; ({ const Value t276746[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t276745, NM(330), SITE(182971), t276746, uint32_t(4)); }); });
(void)({ const Value t276747 = p2_110905; ({ const Value t276748[] = {Value(0.0), Value(0.0), Value(0.058), TX(4116), G.INK21_5750, Value(0.004)}; invoke(t276747, NM(137), SITE(182972), t276748, uint32_t(6)); }); });
(void)({ const Value t276749 = p2_110905; ({ const Value t276750[] = {Value(0.0), Value(0.0), Value(0.047), TX(17692), G.INK21_5750, Value(0.002)}; invoke(t276749, NM(137), SITE(182973), t276750, uint32_t(6)); }); });
(void)({ const Value t276751 = p2_110905; ({ const Value t276752[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4116), Value(0.013)}; invoke(t276751, NM(190), SITE(182974), t276752, uint32_t(7)); }); });
(void)({ const Value t276753 = p2_110905; ({ const Value t276754[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17693), Value(0.004)}; invoke(t276753, NM(190), SITE(182975), t276754, uint32_t(7)); }); });
return undefined;
}
// function 176191
Value w21300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111723 = c[0]; 
(void)({ const Value t278909[] = {p2_111723, Value(0.35), Value(0.0)}; call(G.eye3_5819, undefined, t278909, uint32_t(3)); });
return undefined;
}
// live 176228
Value w21313(const Call& c) { Globals& G = *now_; (void)c;     Value p_111756 = c[0]; Value t_111757 = c[1]; Value q3_111758 = c[2]; 
double y_111759 = (num(get(q3_111758, NM(215), SITE(184066))) / 2.0); Value no_111760 = (equal(get(q3_111758, NM(946), SITE(184067)), TX(3275)) ? ({ const Value t278969[] = {({ const Value t278970[] = {q3_111758, t_111757}; call(G.now3_5854, undefined, t278970, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5707, undefined, t278969, uint32_t(3)); }) : Value(0.0)); Value yes_111761 = (equal(get(q3_111758, NM(946), SITE(184068)), TX(15071)) ? ({ const Value t278971[] = {({ const Value t278972[] = {q3_111758, t_111757}; call(G.now3_5854, undefined, t278972, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5707, undefined, t278971, uint32_t(3)); }) : Value(0.0)); double d_111762 = (0.012 * num(({ const Value t278973[] = {Value((num(t_111757) * 0.9))}; call(G.sin11_5808, undefined, t278973, uint32_t(1)); }))); double x_111763 = (0.3 - (0.05 * num(no_111760))); double e_111764 = (0.56 + (0.06 * num(yes_111761)));
(void)({ const Value t278974 = p_111756; ({ const Value t278975[] = {listed({listed({Value((x_111763 + 0.07)), Value((y_111759 - 0.055))}), listed({Value(e_111764), Value(((y_111759 - 0.05) + d_111762))}), listed({Value(e_111764), Value(((y_111759 - 0.025) + d_111762))}), listed({Value((x_111763 + 0.07)), Value((y_111759 - 0.03))})}), TX(17872), G.INK22_5805, Value(0.002)}; invoke(t278974, NM(236), SITE(184069), t278975, uint32_t(4)); }); });
{ double i_111765 = 1.0;
for (; (i_111765 < 12.0); (i_111765 = (i_111765 + 1.0))) {
(void)({ const Value t278977 = p_111756; ({ const Value t278978[] = {listed({listed({({ const Value t278979[] = {Value((x_111763 + 0.08)), Value(e_111764), Value((i_111765 / 12.0))}; call(G.mix39_5807, undefined, t278979, uint32_t(3)); }), Value((y_111759 - 0.03))}), listed({({ const Value t278980[] = {Value((x_111763 + 0.08)), Value(e_111764), Value((i_111765 / 12.0))}; call(G.mix39_5807, undefined, t278980, uint32_t(3)); }), Value(((y_111759 - 0.036) - (truthy(Jmod(i_111765, 2.0)) ? 0.0 : 0.006)))})}), TX(5385), Value(0.0014)}; invoke(t278977, NM(198), SITE(184070), t278978, uint32_t(3)); }); });
} }
(void)({ const Value t278981 = p_111756; ({ const Value t278982[] = {Value((e_111764 - 0.004)), Value(((y_111759 - 0.062) + d_111762)), Value(0.008), Value(0.042), TX(1712), G.INK22_5805, Value(0.001), Value(0.0014)}; invoke(t278981, NM(152), SITE(184071), t278982, uint32_t(8)); }); });
(void)({ double t278983 = (0.13 - (0.05 * num(no_111760))); f6293(p_111756, TX(4721), Value(t278983), Value((y_111759 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5857, NM(2065), SITE(184072))); });
(void)({ const Value t278984 = p_111756; ({ const Value t278985[] = {Value(x_111763), Value(y_111759), Value(0.092), TX(18080), G.INK22_5805, Value(0.003)}; invoke(t278984, NM(137), SITE(184073), t278985, uint32_t(6)); }); });
(void)({ const Value t278986 = p_111756; ({ const Value t278987[] = {Value(x_111763), Value(y_111759), Value(0.07), TX(18081), TX(18082), Value(0.002)}; invoke(t278986, NM(137), SITE(184074), t278987, uint32_t(6)); }); });
(void)({ const Value t278988 = p_111756; ({ const Value t278989[] = {Value(x_111763), Value(y_111759), Value(0.02), TX(1712), G.INK22_5805, Value(0.002)}; invoke(t278988, NM(137), SITE(184075), t278989, uint32_t(6)); }); });
(void)({ const Value t278990 = p_111756; ({ const Value t278991[] = {listed({listed({Value(x_111763), Value(y_111759)}), listed({Value((x_111763 + (0.05 * num(({ const Value t278992[] = {Value((num(t_111757) * 0.2))}; call(G.cos10_5809, undefined, t278992, uint32_t(1)); }))))), Value((y_111759 + 0.05))})}), TX(1712), Value(0.009)}; invoke(t278990, NM(270), SITE(184076), t278991, uint32_t(3)); }); });
(void)({ const Value t278993 = p_111756; ({ const Value t278994[] = {TX(18083), Value(x_111763), Value((y_111759 - 0.05)), Value(0.03), TX(17792)}; invoke(t278993, NM(147), SITE(184077), t278994, uint32_t(5)); }); });
(void)({ Value t278997 = (truthy(yes_111761) ? TX(4753) : TX(228)); double t278998 = ({ double t278995 = (0.77 + (0.1 * num(no_111760))); (t278995 - (0.03 * num(yes_111761))); }); double t278999 = (((y_111759 - 0.05) + d_111762) - (0.04 * num(no_111760))); double t279000 = ((-0.05) + (0.1 * num(no_111760))); f6293(p_111756, t278997, Value(t278998), Value(t278999), Value(t279000), 1.05, ({ Obj* t278996 = object(2); copyInto(t278996, get(G.CUFF_5857, NM(2122), SITE(184078))); t278996->put(NM(139), Value((-1.0))); Value{t278996}; })); });
return undefined;
}
// live 176286
Value w21325(const Call& c) { Globals& G = *now_; (void)c;     Value p_111789 = c[0]; Value t_111790 = c[1]; Value q3_111791 = c[2]; 
double y_111792 = (num(get(q3_111791, NM(215), SITE(184111))) / 2.0); Value u_111793 = (equal(get(q3_111791, NM(946), SITE(184112)), TX(1282)) ? ({ const Value t279071[] = {q3_111791, ({ const Value t279072[] = {q3_111791, t_111790}; call(G.now3_5854, undefined, t279072, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_5853, undefined, t279071, uint32_t(4)); }) : Value(0.0)); Value no_111794 = (equal(get(q3_111791, NM(946), SITE(184113)), TX(2828)) ? ({ const Value t279073[] = {({ const Value t279074[] = {q3_111791, t_111790}; call(G.now3_5854, undefined, t279074, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5707, undefined, t279073, uint32_t(3)); }) : Value(0.0)); double x_111795 = (0.25 + (0.095 * num(u_111793)));
if (less(u_111793, Value(0.0), 1)) {
{
(void)({ const Value t279075 = get(p_111789, NM(7), SITE(184114)); invoke(t279075, NM(174), SITE(184115), nullptr, uint32_t(0)); });
{ double i_111798 = 0.0;
for (; ({ double t279077 = i_111798; (t279077 <= (40.0 * num(u_111793))); }); (i_111798 = (i_111798 + 1.0))) {
{
double a3_111799 = (0.25 + ((0.095 * i_111798) / 40.0)); double b2_111800 = ({ double t279083 = ((y_111792 - 0.03) + ((i_111798 < 6.0) ? (0.016 * num(({ const Value t279078[] = {Value((i_111798 * 0.55))}; call(G.sin11_5808, undefined, t279078, uint32_t(1)); }))) : ({ double t279082 = ({ double t279081 = (0.0065 * num(({ const Value t279079[] = {Value((i_111798 * 0.95))}; call(G.sin11_5808, undefined, t279079, uint32_t(1)); }))); (t279081 + (0.004 * num(({ const Value t279080[] = {Value((i_111798 * 0.37))}; call(G.sin11_5808, undefined, t279080, uint32_t(1)); })))); }); (t279082 + (((i_111798 > 24.0) && (i_111798 < 28.0)) ? 0.012 : 0.0)); }))); (t279083 - ((0.003 * i_111798) / 40.0)); });
(void)({ const Value t279084 = get(p_111789, NM(7), SITE(184116)); const Value t279085 = element(t279084, (truthy(i_111798) ? TX(106) : TX(107))); ({ const Value t279086[] = {Value(a3_111799), Value(b2_111800)}; call(t279085, t279084, t279086, uint32_t(2)); }); });
}
} }
(void)({ const Value t279087 = TX(18102); set(get(p_111789, NM(7), SITE(184117)), NM(173), t279087, SITE(184118)); t279087; });
(void)({ Value t279091 = get(p_111789, NM(7), SITE(184120)); ({ const Value t279090 = ({ const Value t279088 = p_111789; ({ const Value t279089[] = {Value(0.0022)}; invoke(t279088, NM(4), SITE(184119), t279089, uint32_t(1)); }); }); set(t279091, NM(177), t279090, SITE(184121)); t279090; }); });
(void)({ const Value t279092 = get(p_111789, NM(7), SITE(184122)); invoke(t279092, NM(178), SITE(184123), nullptr, uint32_t(0)); });
}
}
double a2_111796 = ((x_111795 + 0.002) + (0.16 * num(no_111794))); double b_111797 = ({ double t279094 = ((y_111792 - 0.03) - (0.06 * num(no_111794))); (t279094 + (0.006 * num(({ const Value t279093[] = {Value((num(t_111790) * ((less(u_111793, Value(0.0), 1) && less(u_111793, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_5808, undefined, t279093, uint32_t(1)); })))); });
(void)f6293(p_111789, TX(4753), Value((a2_111796 + 0.115)), Value((b_111797 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t279095 = object(2); copyInto(t279095, get(G.CUFF_5857, NM(2122), SITE(184124))); t279095->put(NM(139), Value((-1.0))); Value{t279095}; }));
(void)({ const Value t279096 = p_111789; ({ const Value t279097[] = {listed({listed({Value(a2_111796), Value(b_111797)}), listed({Value((a2_111796 + 0.03)), Value((b_111797 + 0.03))}), listed({Value((a2_111796 + 0.075)), Value((b_111797 + 0.085))})}), TX(17475), Value(0.0075)}; invoke(t279096, NM(270), SITE(184125), t279097, uint32_t(3)); }); });
(void)({ const Value t279098 = p_111789; ({ const Value t279099[] = {listed({listed({Value((a2_111796 - 0.0015)), Value((b_111797 - 0.002))}), listed({Value((a2_111796 + 0.008)), Value((b_111797 + 0.003))}), listed({Value((a2_111796 + 0.003)), Value((b_111797 + 0.008))})}), TX(1712), G.INK22_5805, Value(0.0008)}; invoke(t279098, NM(236), SITE(184126), t279099, uint32_t(4)); }); });
return undefined;
}
// function 177414
Value w21538(const Call& c) { (void)c;      
return Value(0.0);
}
// function 177425
Value w21539(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_112400 = c[0]; 
(void)({ const Value t280810 = ({ const Value t280808 = self; ({ const Value t280809[] = {id_112400}; invoke(t280808, NM(3693), SITE(185298), t280809, uint32_t(1)); }); }); set(self, NM(77), t280810, SITE(185299)); t280810; });
(void)({ const Value t280811 = self; invoke(t280811, NM(31), SITE(185300), nullptr, uint32_t(0)); });
(void)({ const Value t280812 = self; ({ const Value t280813[] = {TX(2937)}; invoke(t280812, NM(4115), SITE(185301), t280813, uint32_t(1)); }); });
return undefined;
}
// function 178587
Value w21787(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_112876 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_112877 = c[0]; Value i_112878 = c[1]; 
if ((Jmod(num(i_112878), 2.0) == 0.0)) {
(void)({ const Value t282624 = G.rum_6191; ({ const Value t282625[] = {Value(Jmax(50.0, num(q2_112877))), Value(0.75), Value(0.6), at15_112876->v}; invoke(t282624, NM(883), SITE(187217), t282625, uint32_t(4)); }); });
}
(void)(at15_112876->v = add(at15_112876->v, q2_112877));
return undefined;
}
// function 179407
Value w21862(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6050 = Value(0.0));
(void)({ const Value t283285[] = {Value(false)}; call(G.power_6056, undefined, t283285, uint32_t(1)); });
return undefined;
}
// fixed2 179882
Value w21943(const Call& c) { Globals& G = *now_; (void)c;     Value k_113039 = c[0]; 
return ({ const bool t283605 = !!truthy(get(G.S36_5921, NM(1834), SITE(188149))); !t283605 ? Value(t283605) : ({ const Value t283604 = ({ const Value t283595 = listed({TX(3019), TX(2486), TX(2847), TX(18711), TX(3380)}); ({ const Value t283596[] = {k_113039}; invoke(t283595, NM(292), SITE(188150), t283596, uint32_t(1)); }); }); truthy(t283604) ? t283604 : ({ const Value t283603 = ({ const Value t283597 = k_113039; ({ const Value t283598[] = {TX(18712)}; invoke(t283597, NM(369), SITE(188151), t283598, uint32_t(1)); }); }); !truthy(t283603) ? t283603 : Value(!truthy(({ const Value t283599 = G.OURS3_6108; ({ const Value t283600[] = {({ const Value t283601 = k_113039; ({ const Value t283602[] = {Value(5.0)}; invoke(t283601, NM(226), SITE(188152), t283602, uint32_t(1)); }); })}; invoke(t283599, NM(292), SITE(188153), t283600, uint32_t(1)); }); }))); }); }); });
}
// function 180059
Value w22042(const Call& c) { Globals& G = *now_; (void)c;     Value i_113171 = c[0]; 
(void)({ Value t284162 = ({ const Value t284159 = G.shEl_6121; ({ const Value t284160[] = {glue({TX(14083), get(get(i_113171, NM(2418), SITE(188683)), NM(77), SITE(188684)), TX(14084)})}; invoke(t284159, NM(2425), SITE(188685), t284160, uint32_t(1)); }); }); ({ const Value t284161 = (equal(get(get(i_113171, NM(2418), SITE(188681)), NM(77), SITE(188682)), TX(40)) ? ({ const Value t284150 = G.U_21; ({ const Value t284151[] = {TX(5031), Value(num(get(i_113171, NM(515), SITE(188671)))), Value(1.0)}; invoke(t284150, NM(77), SITE(188672), t284151, uint32_t(3)); }); }) : (equal(get(get(i_113171, NM(2418), SITE(188679)), NM(77), SITE(188680)), TX(18838)) ? glue({Value(std::floor(num(get(i_113171, NM(515), SITE(188673))))), TX(119), ({ const Value t284152 = Value(toStr(Value(std::floor(((Jmod(num(get(i_113171, NM(515), SITE(188674))), 1.0) * 60.0) + 0.01))))); ({ const Value t284153[] = {Value(2.0), TX(10)}; invoke(t284152, NM(1015), SITE(188675), t284153, uint32_t(2)); }); })}) : (equal(get(get(i_113171, NM(2418), SITE(188677)), NM(77), SITE(188678)), TX(18848)) ? ({ const Value t284154 = G.U_21; ({ const Value t284155[] = {TX(5124), Value((108.0 * Jpow(num(({ const Value t284156[] = {i_113171}; call(G.worth2_6164, undefined, t284156, uint32_t(1)); })), 1.4)))}; invoke(t284154, NM(77), SITE(188676), t284155, uint32_t(2)); }); }) : (truthy(({ const Value t284158[] = {i_113171}; call(G.worth2_6164, undefined, t284158, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t284157[] = {i_113171}; call(G.worth2_6164, undefined, t284157, uint32_t(1)); })) * 100.0))), TX(4856)) : TX(3279))))); set(t284162, NM(2373), t284161, SITE(188686)); t284161; }); });
return undefined;
}
// anim 180481
Value w22078(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5921, NM(1064), SITE(188905)), NM(2423), SITE(188906));
}
// race 180511
Value w22094(const Call& c) { Globals& G = *now_; (void)c;     Value run9_113218 = c[0]; Value o_113219 = c[1]; 
return ({ const Value t284453 = G.runs4_6175; ({ const Value t284454[] = {run9_113218, o_113219}; invoke(t284453, NM(1834), SITE(188948), t284454, uint32_t(2)); }); });
}
// blip 180511
Value w22097(const Call& c) { Globals& G = *now_; (void)c;     Value on13_113224 = c[0]; 
return ({ const Value t284459 = G.runs4_6175; ({ const Value t284460[] = {on13_113224}; invoke(t284459, NM(4117), SITE(188951), t284460, uint32_t(1)); }); });
}
// function 180668
Value w22152(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6104, undefined, nullptr, uint32_t(0));
}
// nav 180690
Value w22167(const Call& c) { Globals& G = *now_; (void)c;     Value d_113255 = c[0]; 
Value c2_113256 = call(G.here2_6184, undefined, nullptr, uint32_t(0));
if (!truthy(c2_113256)) {
return ({ const Value t284646[] = {call(G.first2_6185, undefined, nullptr, uint32_t(0))}; call(G.point_6183, undefined, t284646, uint32_t(1)); });
}
if ((equal(get(c2_113256, NM(114), SITE(189080)), TX(19136)) && (equal(d_113255, TX(12)) || equal(d_113255, TX(9))))) {
{
double st4_113258 = ({ const double t284647 = num(get(c2_113256, NM(413), SITE(189081))); truthy(t284647) ? t284647 : 1.0; });
(void)({ const double t284651 = ({ double t284650 = num(get(c2_113256, NM(515), SITE(189082))); (t284650 + ({ double t284649 = (equal(d_113255, TX(9)) ? 1.0 : (-1.0)); (t284649 * Jmax(st4_113258, (({ Value t284648 = get(c2_113256, NM(303), SITE(189083)); (num(t284648) - num(get(c2_113256, NM(302), SITE(189084)))); }) / 40.0))); })); }); set(c2_113256, NM(515), Value(t284651), SITE(189085)); t284651; });
(void)({ const Value t284652 = c2_113256; ({ const Value t284653[] = {({ const Value t284654[] = {TX(19107), made(SHAPE(2971), {Value(true)})}; construct(global(NM(4161), SITE(189086)), t284654, uint32_t(2)); })}; invoke(t284652, NM(2513), SITE(189087), t284653, uint32_t(1)); }); });
(void)({ const Value t284655 = c2_113256; ({ const Value t284656[] = {({ const Value t284657[] = {TX(19137), made(SHAPE(2971), {Value(true)})}; construct(global(NM(4161), SITE(189088)), t284657, uint32_t(2)); })}; invoke(t284655, NM(2513), SITE(189089), t284656, uint32_t(1)); }); });
return undefined;
}
}
Value n3_113257 = f5103(c2_113256, call(G.things20_6181, undefined, nullptr, uint32_t(0)), d_113255);
if (truthy(n3_113257)) {
(void)({ const Value t284658[] = {n3_113257}; call(G.point_6183, undefined, t284658, uint32_t(1)); });
} else {
(void)({ Value t284660; t284660 = ({ const Value t284663 = ({ const Value t284661 = call(G.room7_6180, undefined, nullptr, uint32_t(0)); ({ const Value t284662[] = {TX(4875)}; invoke(t284661, NM(2425), SITE(189090), t284662, uint32_t(1)); }); }); if (t284663.none()) goto L284659; ({ const Value t284664[] = {Value(0.0), Value((equal(d_113255, TX(2770)) ? 80.0 : (equal(d_113255, TX(835)) ? (-80.0) : 0.0)))}; invoke(t284663, NM(4127), SITE(189091), t284664, uint32_t(2)); }); }); L284659: t284660; });
}
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w153, "germanykit.js:31 function"},
{(const void*)f229, "germanydom.js:38 r"},
{(const void*)f239, "alpsview.js:13 chalet"},
{(const void*)f278, "germanyland.js:81 hut2"}, {(const void*)w278, "germanyland.js:81 hut2"},
{(const void*)w291, "germanyland.js:115 function"},
{(const void*)f507, "roadcars.js:136 r"},
{(const void*)w628, "figure.js:211 club"},
{(const void*)f705, "fauna.js:196 limbs2"},
{(const void*)f776, "roadyard.js:17 gravel"},
{(const void*)f796, "stationroom.js:73 F6"},
{(const void*)f797, "stationroom.js:78 quad2"},
{(const void*)w984, "stationlocal.js:71 function"},
{(const void*)g1004, "stationlocal.js:89 function"}, {(const void*)w1004, "stationlocal.js:89 function"},
{(const void*)g1094, "stationlocal.js:141 function"}, {(const void*)w1094, "stationlocal.js:141 function"},
{(const void*)g1098, "stationlocal.js:144 function"}, {(const void*)w1098, "stationlocal.js:144 function"},
{(const void*)g1123, "stationlocal.js:162 function"}, {(const void*)w1123, "stationlocal.js:162 function"},
{(const void*)w1127, "stationlocal.js:163 function"},
{(const void*)g1140, "stationwild.js:12 takeAway"}, {(const void*)w1140, "stationwild.js:12 takeAway"},
{(const void*)w1159, "stationwild.js:19 function"},
{(const void*)g1208, "stationwild.js:39 function"}, {(const void*)w1208, "stationwild.js:39 function"},
{(const void*)f1370, "stationmoonrest.js:13 R4"},
{(const void*)g1419, "stationplays.js:25 poo"}, {(const void*)w1419, "stationplays.js:25 poo"},
{(const void*)w1478, "stationmoon.js:30 function"},
{(const void*)f1518, "stationway.js:30 at15"},
{(const void*)w1676, "carart.js:1300 function"},
{(const void*)w1809, "weather.js:242 startAt"},
{(const void*)f1904, "roadpaint.js:30 trace3"},
{(const void*)f2031, "lightview.js:38 rimmed"},
{(const void*)f2084, "roadview.js:393 clod"},
{(const void*)f2144, "roadview.js:500 eachTree"},
{(const void*)w2215, "roadview.js:612 function"},
{(const void*)f2236, "roadview.js:681 bays2"},
{(const void*)f2238, "roadview.js:682 w2"},
{(const void*)f2283, "roadview.js:762 dim15"},
{(const void*)f2605, "nevadaland.js:128 skyline2"},
{(const void*)w2895, "asiaplaces.js:52 function"},
{(const void*)w2976, "africaplaces.js:108 function"},
{(const void*)w2978, "africaplaces.js:108 function"},
{(const void*)f3049, "floridaplaces.js:48 sloughs"},
{(const void*)w3105, "moonlock.js:40 function"},
{(const void*)f3122, "moonlock.js:72 P15"},
{(const void*)f3123, "moonlock.js:80 lockSounds"}, {(const void*)w3123, "moonlock.js:80 lockSounds"},
{(const void*)f3171, "mooncity.js:62 r"},
{(const void*)f3324, "mooncity.js:232 nearGlass"},
{(const void*)f3351, "moonsky.js:35 lightOn"},
{(const void*)f3420, "moonrest.js:30 canopy"}, {(const void*)w3420, "moonrest.js:30 canopy"},
{(const void*)f3541, "japantokyo.js:71 redtower"},
{(const void*)w3680, "japansights.js:39 function"},
{(const void*)w3749, "japanview.js:11 function"},
{(const void*)f3845, "bridges.js:12 Q5"},
{(const void*)f3847, "bridges.js:16 e"},
{(const void*)w3848, "bridges.js:16 function"},
{(const void*)f3875, "earth.js:31 prime"},
{(const void*)w4050, "borewall.js:36 function"},
{(const void*)w4108, "sites.js:318 function"},
{(const void*)w4212, "form3.js:21 function"},
{(const void*)w4219, "form3.js:31 function"},
{(const void*)f4227, "form3.js:67 apart3"},
{(const void*)w4247, "form3.js:106 function"},
{(const void*)w4349, "form3.js:195 function"},
{(const void*)w4353, "form3.js:196 function"},
{(const void*)f4402, "houses.js:54 e"},
{(const void*)f4542, "tokyo.js:16 seg2"},
{(const void*)w4553, "tokyo.js:35 function"},
{(const void*)f4624, "skin.js:20 bare6"},
{(const void*)f4638, "skin.js:30 big3"},
{(const void*)w4717, "solid.js:61 function"},
{(const void*)w4726, "solid.js:65 function"},
{(const void*)w4729, "solid.js:67 function"},
{(const void*)f4795, "solid.js:107 P15"},
{(const void*)w4873, "traffic.js:153 front"},
{(const void*)w5028, "crash.js:137 function"},
{(const void*)f5082, "radio.js:21 programme"},
{(const void*)w5107, "builder.js:23 function"},
{(const void*)w5108, "builder.js:23 function"},
{(const void*)w5146, "builder.js:119 function"},
{(const void*)f5175, "builder.js:20 bodily"}, {(const void*)w5175, "builder.js:20 bodily"},
{(const void*)w5206, "builder.js:59 function"},
{(const void*)f5249, "story.js:578 put7"},
{(const void*)w5339, "career.js:413 function"},
{(const void*)f5355, "career.js:447 driveOffers"},
{(const void*)w5384, "career.js:690 function"},
{(const void*)w5387, "career.js:696 function"},
{(const void*)w5593, "shoprudy.js:50 function"},
{(const void*)w5752, "shopdrive.js:37 function"},
{(const void*)w5804, "shophome.js:56 function"},
{(const void*)w5911, "shopshed.js:173 function"},
{(const void*)w6031, "shopshed.js:296 fx"},
{(const void*)w6082, "shopacts.js:46 view"},
{(const void*)w6231, "shopbig.js:15 view"},
{(const void*)f6372, "main.js:470 placeOn"},
{(const void*)f6383, "main.js:526 text"},
{(const void*)w6674, "dials2.js:280 max"},
{(const void*)w6715, "dials2.js:376 live"},
{(const void*)w6726, "dials2.js:399 function"},
{(const void*)f6737, "dials2.js:421 arc2"},
{(const void*)w6942, "dials.js:381 cell"},
{(const void*)w7032, "dials.js:515 each"},
{(const void*)w7103, "clocks.js:103 on"},
{(const void*)w7226, "report.js:37 function"},
{(const void*)w7242, "beat.js:9 constructor"},
{(const void*)w7276, "roadshape.js:17 base"},
{(const void*)w7306, "motion.js:76 smear"},
{(const void*)w7348, "peoples.js:19 ch"},
{(const void*)w7350, "peoples.js:20 moneyAt"},
{(const void*)w7416, "mould.js:13 still2"},
{(const void*)w7417, "mould.js:15 grown"},
{(const void*)w7510, "germanyview.js:83 mirror2"},
{(const void*)f7525, "germanyview.js:91 lo"},
{(const void*)w7777, "alpsview.js:77 chairlift"},
{(const void*)f7795, "alpsview.js:92 veil4"},
{(const void*)w8038, "germanyregions.js:28 species"},
{(const void*)w8086, "germanylittles.js:67 function"},
{(const void*)w8107, "germanylittles.js:101 function"},
{(const void*)w8108, "germanylittles.js:103 flowerfield"},
{(const void*)w8112, "germanylittles.js:107 lanterns"},
{(const void*)w8143, "road.js:7 dice2"},
{(const void*)f8285, "roadfast.js:76 far7"},
{(const void*)w8317, "roadclose.js:50 function"},
{(const void*)w8343, "roadsolid.js:24 mine"},
{(const void*)w8355, "roadroom.js:8 halfOf"},
{(const void*)w8654, "figure.js:134 offer"},
{(const void*)w8669, "fauna.js:18 still4"},
{(const void*)w8671, "fauna.js:99 bend"},
{(const void*)w8768, "roadside.js:98 verge_"},
{(const void*)w8789, "roadyard.js:66 function"},
{(const void*)w8916, "roadstop.js:130 function"},
{(const void*)w8931, "roadstop.js:161 function"},
{(const void*)w8956, "stationlocal.js:6 steps"},
{(const void*)w8986, "stationlocal.js:38 function"},
{(const void*)w9156, "stationlife.js:86 put"},
{(const void*)w9235, "stationlife.js:177 function"},
{(const void*)w9316, "stationlife.js:262 bench"},
{(const void*)w9384, "africabeasts.js:10 bars"},
{(const void*)w9459, "paint.js:85 draw"},
{(const void*)w9520, "carart.js:1330 rubyOf"},
{(const void*)w9533, "carart.js:1335 function"},
{(const void*)w9620, "shopthings.js:1 silencer"},
{(const void*)w9624, "shopthings.js:1 tins"},
{(const void*)w9641, "roadage.js:51 h"},
{(const void*)w9899, "wild.js:47 P15"},
{(const void*)w9914, "wild.js:72 gnome"},
{(const void*)f9994, "weatherview.js:83 lay3"},
{(const void*)w10009, "weatherview.js:112 function"},
{(const void*)w10037, "shopthings.js:22 in"},
{(const void*)w10137, "shopwrecks.js:4 rest"},
{(const void*)w10174, "shopwrecks.js:88 function"},
{(const void*)w10180, "shopwrecks.js:107 plan"},
{(const void*)w10300, "roadview.js:82 open"},
{(const void*)w10346, "roadview.js:164 landOf"},
{(const void*)w10349, "roadview.js:164 function"},
{(const void*)f10434, "alpsvillage.js:12 h4"}, {(const void*)w10434, "alpsvillage.js:12 h4"},
{(const void*)w10490, "alpsland.js:17 near23"},
{(const void*)w10514, "alpsland.js:37 function"},
{(const void*)w10545, "alpsregions.js:28 species"},
{(const void*)w10911, "nevadacanyon.js:21 river"},
{(const void*)w10963, "nevadasights.js:38 rockdome"},
{(const void*)w11002, "nevadasights.js:81 function"},
{(const void*)w11012, "nevadasights.js:96 logcabins"},
{(const void*)w11112, "nevadalittles.js:46 boulders"},
{(const void*)w11117, "nevadalittles.js:53 yoga"},
{(const void*)w11125, "nevadalittles.js:63 function"},
{(const void*)w11243, "nevadacity.js:14 function"},
{(const void*)w11316, "africaplants.js:4 stick2"},
{(const void*)w11324, "africaplants.js:14 function"},
{(const void*)w11385, "africahouses.js:56 people"},
{(const void*)w11770, "asiaview.js:197 function"},
{(const void*)w11944, "asiaplaces.js:199 teakhall"},
{(const void*)w11970, "asiaplaces.js:225 horsemen"},
{(const void*)w12008, "africaplaces.js:22 function"},
{(const void*)w12015, "africaplaces.js:30 berg"},
{(const void*)w12072, "africaplaces.js:178 bandas"},
{(const void*)w12085, "africaplaces.js:190 woolstore"},
{(const void*)w12178, "africa.js:152 dry"},
{(const void*)w12251, "asiabazaar.js:72 function"},
{(const void*)w12339, "floridaview.js:31 liveoak"},
{(const void*)w12368, "floridaview.js:154 bannerplane"},
{(const void*)w12373, "floridaview.js:158 function"},
{(const void*)w12376, "floridaview.js:166 function"},
{(const void*)f12411, "floridaview.js:204 rail_"},
{(const void*)w12473, "floridaview.js:274 deerherd"},
{(const void*)w12480, "floridaview.js:282 cattle"},
{(const void*)w12489, "floridaview.js:293 function"},
{(const void*)w12509, "floridaplaces.js:7 dark2"},
{(const void*)w12699, "floridacity.js:23 function"},
{(const void*)f12781, "florida.js:152 clear2"},
{(const void*)w12816, "moonplace.js:27 domeAt"},
{(const void*)w13002, "mooncity.js:24 choose"},
{(const void*)w13039, "mooncity.js:239 function"},
{(const void*)w13057, "moonsky.js:61 start"},
{(const void*)w13102, "moonlockview.js:119 onto3"},
{(const void*)w13122, "moonsights.js:20 sunmast"},
{(const void*)w13149, "moonstation.js:48 glass"},
{(const void*)f13308, "japankit.js:74 post2"},
{(const void*)w13353, "japantokyo.js:5 turnOf"},
{(const void*)w13399, "japantokyo.js:190 pierAt"},
{(const void*)w13506, "japanplaces.js:85 skihill"},
{(const void*)w13542, "japanlittles.js:37 crowBird"},
{(const void*)w13548, "japanlittles.js:40 DAYTIME"},
{(const void*)w13566, "japanlittles.js:65 function"},
{(const void*)w13579, "japanlittles.js:80 pilgrims"},
{(const void*)w13581, "japanlittles.js:81 tanukis"},
{(const void*)w13680, "japanview.js:37 resting"},
{(const void*)w13684, "japan.js:4 eve4"},
{(const void*)w13687, "japan.js:5 during"},
{(const void*)w13755, "stamps.js:22 run9"},
{(const void*)w13777, "stamps.js:43 tree"},
{(const void*)f13850, "roofs.js:33 at15"},
{(const void*)w13883, "roofs.js:107 tube"},
{(const void*)w13888, "steam.js:4 vents"},
{(const void*)f13940, "rails.js:77 panes5"},
{(const void*)w14007, "sites.js:76 drum"},
{(const void*)w14129, "mend.js:6 four"},
{(const void*)w14164, "backs.js:15 backsOf"},
{(const void*)f14186, "close.js:23 now4"},
{(const void*)w14367, "moon.js:157 belt"},
{(const void*)w14391, "moon.js:161 tram"},
{(const void*)w14400, "moon.js:162 rails"},
{(const void*)w14545, "lineup.js:5 ease6"},
{(const void*)w14629, "scene.js:35 toFro3"},
{(const void*)f14724, "scene.js:173 yardOf"}, {(const void*)w14724, "scene.js:173 yardOf"},
{(const void*)w14726, "scene.js:173 function"},
{(const void*)w14814, "scene.js:250 signal"},
{(const void*)w14859, "scene.js:295 function"},
{(const void*)w14895, "scene.js:337 function"},
{(const void*)w14906, "scene.js:349 function"},
{(const void*)f14928, "scene.js:390 u"}, {(const void*)w14928, "scene.js:390 u"},
{(const void*)w14990, "pen.js:14 mix10"},
{(const void*)w15026, "solid.js:4 sheet5"},
{(const void*)w15116, "traffic.js:174 nose"},
{(const void*)w15131, "traffic.js:210 vents2"},
{(const void*)w15147, "traffic.js:236 function"},
{(const void*)w15243, "traffic.js:402 nose"},
{(const void*)w15270, "traffic.js:436 lamps"},
{(const void*)w15273, "traffic.js:458 bare3"},
{(const void*)w15298, "traffic.js:487 vannose"},
{(const void*)w15319, "traffic.js:515 lid"},
{(const void*)w15359, "traffic.js:604 first"},
{(const void*)w15444, "eight.js:34 rear"},
{(const void*)f15485, "eight.js:509 q2"},
{(const void*)w15500, "v12.js:42 front"},
{(const void*)w15522, "young.js:16 secOf"},
{(const void*)w15546, "young.js:48 second2"},
{(const void*)w15559, "young.js:237 front"},
{(const void*)f15596, "young.js:592 ring7"},
{(const void*)w15664, "street.js:325 rear"},
{(const void*)w15671, "street.js:410 dash"},
{(const void*)w15684, "street.js:505 function"},
{(const void*)f15689, "icons.js:3 t"},
{(const void*)w15693, "icons.js:5 sec3"},
{(const void*)w15717, "icons.js:120 rear"},
{(const void*)w15728, "icons.js:293 bonnet"},
{(const void*)w15785, "cars3.js:63 front"},
{(const void*)w16007, "out.js:22 function"},
{(const void*)w16091, "mirror.js:24 function"},
{(const void*)w16103, "rules.js:43 stopWay"},
{(const void*)w16284, "rear.js:35 sides"},
{(const void*)w16443, "room.js:52 function"},
{(const void*)w16668, "scene.js:148 can"},
{(const void*)w16756, "scene.js:497 towing"},
{(const void*)w16778, "scene.js:603 seam"},
{(const void*)w16810, "scene.js:663 function"},
{(const void*)w16838, "crash.js:63 over_"},
{(const void*)w16888, "ride.js:48 function"},
{(const void*)w16933, "strip.js:70 floor"},
{(const void*)w17004, "garage.js:32 beside5"},
{(const void*)w17025, "garage.js:60 function"},
{(const void*)w17095, "crowd.js:157 pulledUp"},
{(const void*)w17203, "surroundlife.js:41 function"},
{(const void*)w17216, "surroundlife.js:55 function"},
{(const void*)w17225, "surroundlife.js:65 function"},
{(const void*)w17253, "surroundlife.js:94 function"},
{(const void*)w17413, "surround.js:52 function"},
{(const void*)w17457, "surround.js:98 function"},
{(const void*)w17588, "surround.js:246 function"},
{(const void*)w17618, "station.js:9 lim5"},
{(const void*)w17625, "station.js:37 function"},
{(const void*)w17635, "station.js:47 credits"},
{(const void*)g17650, "station.js:87 live_"}, {(const void*)w17650, "station.js:87 live_"},
{(const void*)g17672, "station.js:131 sing"}, {(const void*)w17672, "station.js:131 sing"},
{(const void*)w17687, "station.js:153 function"},
{(const void*)w17740, "radio.js:30 gain"},
{(const void*)w17746, "radio.js:35 function"},
{(const void*)w17761, "announcer.js:24 keep"},
{(const void*)w17917, "stage.js:120 function"},
{(const void*)f18039, "venue.js:156 X"},
{(const void*)w18055, "venue.js:166 function"},
{(const void*)w18058, "venue.js:168 function"},
{(const void*)w18130, "tour.js:47 function"},
{(const void*)w18218, "tour.js:223 function"},
{(const void*)w18221, "tour.js:224 function"},
{(const void*)w18237, "jpg.js:12 constructor"},
{(const void*)w18310, "pad.js:14 function"},
{(const void*)w18314, "pad.js:26 constructor"},
{(const void*)w18387, "story.js:61 tease"},
{(const void*)w18399, "story.js:86 only"},
{(const void*)w18419, "story.js:120 then"},
{(const void*)w18448, "story.js:174 ask"},
{(const void*)w18470, "story.js:221 then"},
{(const void*)w18653, "career.js:14 r2"},
{(const void*)w18672, "career.js:79 the"},
{(const void*)w18818, "career.js:456 clean"},
{(const void*)w19020, "career.js:645 hopeless"},
{(const void*)w19148, "career.js:1007 function"},
{(const void*)w19163, "career.js:1011 function"},
{(const void*)w19188, "career.js:1024 function"},
{(const void*)w19237, "career.js:1065 waiting"},
{(const void*)w19552, "shopollie.js:109 function"},
{(const void*)w19608, "shopollie.js:182 function"},
{(const void*)w19716, "shopdrive.js:70 things18"},
{(const void*)w19814, "shophome.js:131 function"},
{(const void*)w19838, "shophome.js:138 function"},
{(const void*)w19909, "shopshed.js:80 state"},
{(const void*)w19919, "shopshed.js:94 what"},
{(const void*)w19979, "shopshed.js:211 fumes2"},
{(const void*)w20072, "shoplife.js:31 function"},
{(const void*)w20103, "shoplife.js:39 at"},
{(const void*)w20171, "shopvoice.js:51 has"},
{(const void*)w20223, "shopsound.js:57 tick"},
{(const void*)w20274, "shop.js:59 function"},
{(const void*)w20320, "shop.js:107 bonnet"},
{(const void*)w20352, "shopview.js:22 room"},
{(const void*)w20408, "shopdeal.js:54 function"},
{(const void*)w20451, "shopbig.js:57 function"},
{(const void*)w20461, "shopbig.js:63 at14"},
{(const void*)w20512, "firstplaces.js:17 pools4"},
{(const void*)w20555, "firstplaces.js:104 box"},
{(const void*)w20704, "firstevening.js:182 function"},
{(const void*)w20780, "tin.js:115 held"},
{(const void*)w20831, "weekcard.js:28 rain"},
{(const void*)w20913, "weekcard.js:114 live"},
{(const void*)w20923, "weekcard.js:121 pcar"},
{(const void*)w20958, "weekcard.js:145 box"},
{(const void*)w21027, "weekcard.js:189 function"},
{(const void*)w21300, "storyart.js:173 function"},
{(const void*)w21313, "storyart.js:179 live"},
{(const void*)w21325, "storyart.js:183 live"},
{(const void*)w21538, "careerview.js:69 function"},
{(const void*)w21539, "careerview.js:71 function"},
{(const void*)w21787, "main.js:123 function"},
{(const void*)w21862, "main.js:281 function"},
{(const void*)w21943, "main.js:351 fixed2"},
{(const void*)w22042, "main.js:423 function"},
{(const void*)w22078, "main.js:475 anim"},
{(const void*)w22094, "main.js:480 race"},
{(const void*)w22097, "main.js:480 blip"},
{(const void*)w22152, "main.js:502 function"},
{(const void*)w22167, "main.js:505 nav"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
