#include "game.hpp"
// function 522
Value w4(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_6676 = truthy(c.fn->held_()[0]); const Value b_6675 = c.fn->held_()[1]; const Value a2_6674 = c.fn->held_()[2];  Value i_6677 = c[0]; 
return ({ const Value t45 = ({ const Value t37 = G.HARD_55; ({ const Value t38[] = {get(i_6677, NM(9), SITE(14))}; invoke(t37, NM(10), SITE(15), t38, uint32_t(1)); }); }); !truthy(t45) ? t45 : (all6_6676 ? Value((({ Value t39 = get(i_6677, NM(0), SITE(16)); less(t39, add(b_6675, Value(260.0)), 0); }) && ({ Value t42 = ({ Value t41 = get(i_6677, NM(0), SITE(17)); add(t41, ({ const Value t40 = get(i_6677, NM(11), SITE(18)); truthy(t40) ? t40 : Value(0.0); })); }); less(t42, Value((num(a2_6674) - 260.0)), 1); }))) : ({ const Value t43 = listed({a2_6674, b_6675}); ({ const Value t44[] = {Value(function(w5, "", 1, {i_6677}, 2))}; invoke(t43, NM(8), SITE(19), t44, uint32_t(1)); }); })); });
}
// h4 524
Value f6(Value e_6685, Value seed2_6663, Value id_6664, Box* k_6679) { Globals& G = *now_; 
return ({ const Value t50[] = {seed2_6663, add(Value(960.0), e_6685), id_6664, k_6679->v}; call(G.hash_29, undefined, t50, uint32_t(4)); });
}
// function 8119
Value w79(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7195 = c.fn->held_()[0]; const Value y_7196 = c.fn->held_()[1];  Value l_7197 = c[0]; 
return ({ const Value t811[] = {l_7197, x_7195, y_7196}; call(G.inside_269, undefined, t811, uint32_t(3)); });
}
// r 10658
Value f193(double n4_8256, double i_8247) { Globals& G = *now_; 
return ({ const Value t2575[] = {Value(i_8247), Value(n4_8256), Value(71.0)}; call(G.hash_29, undefined, t2575, uint32_t(3)); });
}
// gallery 12871
Value f218(Value K_8481, Value g_8482, Value after_8483) { Globals& G = *now_; 
const Value t3182 = K_8481; needObject(t3182); Value c2_8484 = get(t3182, NM(110), SITE(2075)); Value css11_8485 = get(t3182, NM(198), SITE(2076)); Value mixc14_8486 = get(t3182, NM(199), SITE(2077)); Value L3_8487 = get(t3182, NM(154), SITE(2078)); Value world_8488 = get(t3182, NM(101), SITE(2079)); Value PX_8489 = get(t3182, NM(268), SITE(2080)); Value PY_8490 = get(t3182, NM(269), SITE(2081)); Value f3_8491 = get(t3182, NM(166), SITE(2082)); Value dz_8492 = get(t3182, NM(257), SITE(2083)); double a2_8493 = ({ Value t3183 = get(g_8482, NM(64), SITE(2084)); Jmax(num(t3183), num(get(K_8481, NM(99), SITE(2085)))); }); double b_8494 = ({ Value t3184 = get(g_8482, NM(65), SITE(2086)); Jmin(num(t3184), num(get(K_8481, NM(100), SITE(2087)))); }); Value XS_8495 = ((b_8494 > a2_8493) ? ({ const Value t3185 = K_8481; ({ const Value t3186[] = {Value(a2_8493), Value(b_8494), Value(4.0)}; invoke(t3185, NM(345), SITE(2088), t3186, uint32_t(3)); }); }) : Value(array())); double n3_8496 = (num(lengthOf(XS_8495, SITE(2089))) - 1.0); Value con_8498 = ({ const Value t3187 = L3_8487; ({ const Value t3188[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3187, NM(237), SITE(2090), t3188, uint32_t(1)); }); });
if (truthy(({ const bool t3189 = (b_8494 <= a2_8493); !t3189 ? Value(t3189) : after_8483; }))) {
return undefined;
}

if (!truthy(after_8483)) {
{
double z_8513 = 80.0; double m4_8514 = (num(f3_8491) / num(add(Value(z_8513), dz_8492))); double A3_8515 = (num(get(g_8482, NM(64), SITE(2091))) - 110.0); Value B12_8516 = add(get(g_8482, NM(65), SITE(2092)), Value(110.0)); Value sd_8517 = get(world_8488, NM(86), SITE(2093)); double xa_8519 = Jmax(A3_8515, (({ Value t3191 = get(K_8481, NM(64), SITE(2094)); (num(t3191) - (({ Value t3190 = get(K_8481, NM(64), SITE(2095)); (num(t3190) - num(get(K_8481, NM(99), SITE(2096)))); }) * 1.7)); }) - 30.0)); double xb_8520 = Jmin(num(B12_8516), num(add(({ Value t3193 = get(K_8481, NM(64), SITE(2097)); add(t3193, Value((({ Value t3192 = get(K_8481, NM(100), SITE(2098)); (num(t3192) - num(get(K_8481, NM(64), SITE(2099)))); }) * 1.7))); }), Value(30.0)))); double nn_8521 = Jmax(4.0, std::ceil(((xb_8520 - xa_8519) / 5.0)));
if ((xb_8520 <= xa_8519)) {
return undefined;
}
(void)({ const Value t3194 = c2_8484; invoke(t3194, NM(141), SITE(2100), nullptr, uint32_t(0)); });
{ double i_8525 = 0.0;
for (; (i_8525 <= nn_8521); (i_8525 = (i_8525 + 1.0))) {
{
double X_8526 = (xa_8519 + (((xb_8520 - xa_8519) * i_8525) / nn_8521));
(void)({ const Value t3196 = c2_8484; ({ const Value t3197[] = {({ const Value t3198[] = {Value(X_8526), Value(z_8513)}; call(PX_8489, undefined, t3198, uint32_t(2)); }), ({ const Value t3199[] = {({ Value t3200 = f219(Value(X_8526), world_8488); add(t3200, Value(f221(X_8526, A3_8515, g_8482, B12_8516, sd_8517))); }), Value(z_8513)}; call(PY_8490, undefined, t3199, uint32_t(2)); })}; invoke(t3196, NM(147), SITE(2101), t3197, uint32_t(2)); }); });
}
} }
for (Walk t3201(listed({Value(xb_8520), Value(xa_8519)})); t3201.next();) { Value X_8527 = t3201.now();
(void)({ const Value t3202 = c2_8484; ({ const Value t3203[] = {({ const Value t3204[] = {X_8527, Value(z_8513)}; call(PX_8489, undefined, t3204, uint32_t(2)); }), ({ const Value t3205[] = {Value((num(f219(X_8527, world_8488)) - 4.4)), Value(z_8513)}; call(PY_8490, undefined, t3205, uint32_t(2)); })}; invoke(t3202, NM(147), SITE(2102), t3203, uint32_t(2)); }); });
}
(void)({ const Value t3206 = c2_8484; invoke(t3206, NM(146), SITE(2103), nullptr, uint32_t(0)); });
(void)({ const Value t3208 = ({ const Value t3207[] = {get(K_8481, NM(342), SITE(2104))}; call(css11_8485, undefined, t3207, uint32_t(1)); }); set(c2_8484, NM(49), t3208, SITE(2105)); t3208; });
(void)({ const Value t3209 = c2_8484; invoke(t3209, NM(143), SITE(2106), nullptr, uint32_t(0)); });
(void)({ const Value t3212 = ({ const Value t3210[] = {({ const Value t3211[] = {get(K_8481, NM(204), SITE(2107)), get(K_8481, NM(342), SITE(2108)), Value(0.35)}; call(mixc14_8486, undefined, t3211, uint32_t(3)); }), Value(0.8)}; call(css11_8485, undefined, t3210, uint32_t(2)); }); set(c2_8484, NM(140), t3212, SITE(2109)); t3212; });
(void)({ const double t3213 = 0.9; set(c2_8484, NM(144), Value(t3213), SITE(2110)); t3213; });
(void)({ const Value t3214 = c2_8484; invoke(t3214, NM(145), SITE(2111), nullptr, uint32_t(0)); });
Value S37_8522 = made(SHAPE(30), {listed({construct(global(NM(348), SITE(2112)), nullptr, uint32_t(0)), (less(get(K_8481, NM(307), SITE(2113)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(348), SITE(2114)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G15_8523 = 6.5;
{ double i_8528 = std::floor((xa_8519 / G15_8523));
for (; ((i_8528 * G15_8523) < xb_8520); (i_8528 = (i_8528 + 1.0))) {
{
double X_8529 = (({ double t3217 = i_8528; (t3217 + (0.7 * num(({ const Value t3216[] = {sd_8517, Value(852.0), Value(i_8528)}; call(G.hash_29, undefined, t3216, uint32_t(3)); })))); }) * G15_8523); double up6_8530 = f221(X_8529, A3_8515, g_8482, B12_8516, sd_8517); Value q2_8531 = ({ const Value t3218[] = {sd_8517, Value(853.0), Value(i_8528)}; call(G.hash_29, undefined, t3218, uint32_t(3)); });
if (((up6_8530 < 5.0) || less(q2_8531, Value(0.62), 1))) {
continue;
}
Value k_8532 = (less(q2_8531, Value(0.42), 0) ? TX(92) : TX(97)); Value l_8533 = ({ Value t3220 = ({ Value t3219 = get(K_8481, NM(247), SITE(2115)); element(t3219, (equal(k_8532, TX(92)) ? TX(137) : k_8532)); }); element(t3220, double(i32(i_8528) & i32(3.0))); }); double T4_8534 = ((equal(k_8532, TX(92)) ? (5.0 + (5.0 * num(({ const Value t3221[] = {sd_8517, Value(854.0), Value(i_8528)}; call(G.hash_29, undefined, t3221, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3222[] = {sd_8517, Value(854.0), Value(i_8528)}; call(G.hash_29, undefined, t3222, uint32_t(3)); }))))) * m4_8514); double u_8535 = (0.45 + (0.55 * num(({ const Value t3223[] = {sd_8517, Value(855.0), Value(i_8528)}; call(G.hash_29, undefined, t3223, uint32_t(3)); }))));
(void)({ const Value t3224 = K_8481; ({ const Value t3225[] = {element(element(S37_8522, k_8532), 0.0), l_8533, ({ const Value t3226[] = {Value(X_8529), Value(z_8513)}; call(PX_8489, undefined, t3226, uint32_t(2)); }), add(({ const Value t3227[] = {add(f219(Value(X_8529), world_8488), Value((up6_8530 * u_8535))), Value(z_8513)}; call(PY_8490, undefined, t3227, uint32_t(2)); }), Value(2.0)), Value(T4_8534)}; invoke(t3224, NM(250), SITE(2116), t3225, uint32_t(5)); }); });
}
} }
for (Keys t3228(S37_8522); t3228.next();) { Value k_8536 = t3228.now();
{
(void)({ const Value t3233 = ({ const Value t3229[] = {({ const Value t3230[] = {({ const Value t3231 = L3_8487; ({ const Value t3232[] = {element(element(S37_8522, k_8536), 1.0)}; invoke(t3231, NM(237), SITE(2117), t3232, uint32_t(1)); }); }), get(L3_8487, NM(63), SITE(2118)), Value((0.5 * (1.0 - num(get(L3_8487, NM(231), SITE(2119))))))}; call(mixc14_8486, undefined, t3230, uint32_t(3)); })}; call(css11_8485, undefined, t3229, uint32_t(1)); }); set(c2_8484, NM(49), t3233, SITE(2120)); t3233; });
(void)({ const Value t3234 = c2_8484; ({ const Value t3235[] = {element(element(S37_8522, k_8536), 0.0)}; invoke(t3234, NM(143), SITE(2121), t3235, uint32_t(1)); }); });
(void)({ const double t3236 = 0.7; set(c2_8484, NM(144), Value(t3236), SITE(2122)); t3236; });
(void)({ const Value t3238 = ({ const Value t3237[] = {get(K_8481, NM(204), SITE(2123)), Value(0.3)}; call(css11_8485, undefined, t3237, uint32_t(2)); }); set(c2_8484, NM(140), t3238, SITE(2124)); t3238; });
(void)({ const Value t3239 = c2_8484; ({ const Value t3240[] = {element(element(S37_8522, k_8536), 0.0)}; invoke(t3239, NM(145), SITE(2125), t3240, uint32_t(1)); }); });
}
}
if ((b_8494 <= a2_8493)) {
return undefined;
}
(void)f220(37.0, 0.0, 37.0, 5.4, ({ const Value t3241[] = {con_8498, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc14_8486, undefined, t3241, uint32_t(3)); }), undefined, c2_8484, n3_8496, XS_8495, PX_8489, PY_8490, css11_8485, K_8481, world_8488);
(void)f220(37.0, 5.4, 27.6, 5.3, ({ const Value t3242[] = {con_8498, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc14_8486, undefined, t3242, uint32_t(3)); }), Value(false), c2_8484, n3_8496, XS_8495, PX_8489, PY_8490, css11_8485, K_8481, world_8488);
if (less(get(L3_8487, NM(189), SITE(2126)), Value(0.01), 1)) {
{
(void)({ const Value t3244 = ({ const Value t3243[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L3_8487, NM(189), SITE(2127)))))}; call(css11_8485, undefined, t3243, uint32_t(2)); }); set(c2_8484, NM(49), t3244, SITE(2128)); t3244; });
{ double X_8537 = (std::ceil((a2_8493 / 12.0)) * 12.0);
for (; (X_8537 < b_8494); (void)(X_8537 = (X_8537 + 12.0))) {
(void)({ const Value t3246 = c2_8484; ({ const Value t3247[] = {({ const Value t3248[] = {Value(X_8537), Value(34.0)}; call(PX_8489, undefined, t3248, uint32_t(2)); }), ({ const Value t3249[] = {add(f219(Value(X_8537), world_8488), Value(5.1)), Value(34.0)}; call(PY_8490, undefined, t3249, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3246, NM(243), SITE(2129), t3247, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f220(27.4, 5.3, 27.4, 6.3, con_8498, undefined, c2_8484, n3_8496, XS_8495, PX_8489, PY_8490, css11_8485, K_8481, world_8488);
(void)f220(27.4, 6.3, 40.0, 8.2, (less(get(K_8481, NM(307), SITE(2133)), Value(0.2), 1) ? ({ const Value t3250[] = {get(L3_8487, NM(63), SITE(2130)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_8487, NM(231), SITE(2131))))))}; call(mixc14_8486, undefined, t3250, uint32_t(3)); }) : ({ const Value t3251 = L3_8487; ({ const Value t3252[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t3251, NM(237), SITE(2132), t3252, uint32_t(1)); }); })), undefined, c2_8484, n3_8496, XS_8495, PX_8489, PY_8490, css11_8485, K_8481, world_8488);
double m3_8500 = (num(f3_8491) / num(add(Value(27.4), dz_8492))); double blur3_8501 = ((num(get(K_8481, NM(349), SITE(2134))) * m3_8500) * 0.5);
(void)({ const Value t3256 = ({ const Value t3253[] = {({ const Value t3254[] = {con_8498, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc14_8486, undefined, t3254, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3255[] = {Value((blur3_8501 / 20.0))}; call(G.clamp_25, undefined, t3255, uint32_t(1)); })))))}; call(css11_8485, undefined, t3253, uint32_t(2)); }); set(c2_8484, NM(49), t3256, SITE(2135)); t3256; });
(void)({ const Value t3257 = get(K_8481, NM(205), SITE(2136)); set(c2_8484, NM(140), t3257, SITE(2137)); t3257; });
(void)({ const double t3258 = 0.8; set(c2_8484, NM(144), Value(t3258), SITE(2138)); t3258; });
{ double X_8538 = (std::ceil((a2_8493 / 7.0)) * 7.0);
for (; (X_8538 <= b_8494); (void)(X_8538 = (X_8538 + 7.0))) {
{
Value x_8539 = ({ const Value t3260[] = {Value(X_8538), Value(27.4)}; call(PX_8489, undefined, t3260, uint32_t(2)); }); Value y_8540 = ({ const Value t3261[] = {f219(Value(X_8538), world_8488), Value(27.4)}; call(PY_8490, undefined, t3261, uint32_t(2)); }); double w_8541 = ((0.42 * m3_8500) + blur3_8501);
(void)({ const Value t3262 = c2_8484; invoke(t3262, NM(141), SITE(2139), nullptr, uint32_t(0)); });
(void)({ const Value t3263 = c2_8484; ({ const Value t3264[] = {Value((num(x_8539) - (w_8541 / 2.0))), Value((num(y_8540) - (5.3 * m3_8500))), Value(w_8541), Value((5.3 * m3_8500))}; invoke(t3263, NM(235), SITE(2140), t3264, uint32_t(4)); }); });
(void)({ const Value t3265 = c2_8484; invoke(t3265, NM(143), SITE(2141), nullptr, uint32_t(0)); });
if ((blur3_8501 < 5.0)) {
(void)({ const Value t3266 = c2_8484; invoke(t3266, NM(145), SITE(2142), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w218(const Call& c) { (void)c;  return Value(f218(c[0], c[1], c[2])); }
// h4 14771
Value f238(double q2_8672, Value sd_8655, Value o_8650) { Globals& G = *now_; 
return ({ const Value t3593[] = {sd_8655, Value((763.0 + q2_8672)), get(o_8650, NM(92), SITE(2294)), get(o_8650, NM(97), SITE(2295))}; call(G.hash_29, undefined, t3593, uint32_t(4)); });
}
// grade 16992
Value f278(double m3_8939, Value H6_8943, Value X_8937, Value G15_8944) { 
{ double i_9010 = 0.0;
for (; (i_9010 < m3_8939); (i_9010 = (i_9010 + 1.0))) {
(void)({ double t4515 = i_9010; ({ const double t4514 = ({ double t4513 = ({ Value t4511 = element(H6_8943, (i_9010 + 1.0)); (num(t4511) - num(element(H6_8943, i_9010))); }); (t4513 / ({ Value t4512 = element(X_8937, (i_9010 + 1.0)); (num(t4512) - num(element(X_8937, i_9010))); })); }); put(G15_8944, Value(t4515), Value(t4514)); t4514; }); });
} }
return undefined;
}
// seek 17307
Value f369(Value l_9333, double x_9334) { 
double a2_9335 = 0.0;
while ((({ double t4872 = (a2_9335 + 1.0); less(Value(t4872), lengthOf(l_9333, SITE(3097)), 0); }) && less(get(element(l_9333, (a2_9335 + 1.0)), NM(0), SITE(3098)), Value(x_9334), 2))) {
(a2_9335 = (a2_9335 + 1.0));
}
return element(l_9333, a2_9335);
}
// function 19018
Value w462(const Call& c) { (void)c;     Value a2_9953 = c[0]; Value e_9954 = c[1]; 
return add(a2_9953, element(e_9954, 1.0));
}
// arm3 22592
Value f505(Value q2_10346, Value far6_10347, Value S37_10259, Value P14_10251, Value bone2_10269, Value o_10243, Value skin3_10263, Value sleeve2_10280, Value tp_10262, bool big3_10252, Value tint4_10248, Value disc_10272, double M7_10245, Box* few_10265, Value got_10266, Value c2_10239, Value line8_10249, double w_10246) { Globals& G = *now_; 
Value a2_10348 = listed({Value(({ Value t7090 = element(S37_10259, 0.0); (num(t7090) - (truthy(far6_10347) ? 0.03 : 0.0)); })), element(S37_10259, 1.0)}); const Value t7094 = listOf(({ const Value t7091[] = {a2_10348, q2_10346, Value(0.28), Value(0.27), Value((truthy(get(P14_10251, NM(513), SITE(4831))) ? 1.0 : ((2.0 * num(({ const Value t7092[] = {Value(({ Value t7093 = element(q2_10346, 1.0); (num(t7093) - num(element(S37_10259, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_719, undefined, t7092, uint32_t(3)); }))) - 1.0)))}; call(G.joint_725, undefined, t7091, uint32_t(5)); })); Value e_10349 = element(t7094, 0.0); Value b_10350 = element(t7094, 1.0);
(void)({ Value t7095 = listed({a2_10348, e_10349, b_10350}); f497(t7095, Value(0.075), (truthy(get(o_10243, NM(122), SITE(4832))) ? skin3_10263 : sleeve2_10280), few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246); });
if (truthy(get(o_10243, NM(122), SITE(4833)))) {
(void)f497(listed({a2_10348, ({ const Value t7096[] = {a2_10348, e_10349, Value(0.55)}; call(G.mid2_721, undefined, t7096, uint32_t(3)); })}), Value(0.095), tp_10262, few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246);
}
if (truthy(({ const Value t7101 = ({ const Value t7100 = ({ Value t7098; t7098 = ({ const Value t7099 = get(o_10243, NM(622), SITE(4834)); if (t7099.none()) goto L7097; get(t7099, NM(554), SITE(4835)); }); L7097: t7098; }); !truthy(t7100) ? t7100 : Value(!truthy(far6_10347)); }); !truthy(t7101) ? t7101 : Value(big3_10252); }))) {
(void)({ Value t7103 = listed({a2_10348, e_10349, b_10350}); f499(t7103, 0.026, ({ const Value t7102[] = {get(get(o_10243, NM(622), SITE(4836)), NM(554), SITE(4837))}; call(tint4_10248, undefined, t7102, uint32_t(1)); }), c2_10239, w_10246); });
}
if (!truthy(get(P14_10251, NM(640), SITE(4838)))) {
(void)({ Value t7106 = element(b_10350, 0.0); Value t7107 = element(b_10350, 1.0); double t7108 = (truthy(get(o_10243, NM(622), SITE(4839))) ? 0.042 : 0.036); f503(t7106, t7107, Value(t7108), (truthy(get(o_10243, NM(622), SITE(4844))) ? ({ const Value t7104[] = {get(get(o_10243, NM(622), SITE(4840)), NM(641), SITE(4841))}; call(tint4_10248, undefined, t7104, uint32_t(1)); }) : (truthy(get(o_10243, NM(641), SITE(4843))) ? ({ const Value t7105[] = {get(o_10243, NM(641), SITE(4842))}; call(tint4_10248, undefined, t7105, uint32_t(1)); }) : skin3_10263)), Value(false), few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246); });
}
if (truthy(({ const Value t7110 = ({ const Value t7109 = get(o_10243, NM(642), SITE(4845)); !truthy(t7109) ? t7109 : Value(!truthy(far6_10347)); }); !truthy(t7110) ? t7110 : Value((M7_10245 > 40.0)); }))) {
{
Value q3_10351 = ({ const Value t7111[] = {a2_10348, e_10349, Value(0.42)}; call(G.mid2_721, undefined, t7111, uint32_t(3)); });
(void)({ Value t7113 = element(q3_10351, 0.0); Value t7114 = element(q3_10351, 1.0); f503(t7113, t7114, Value(0.044), ({ const Value t7112[] = {TX(315)}; call(tint4_10248, undefined, t7112, uint32_t(1)); }), undefined, few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246); });
(void)({ Value t7116 = element(q3_10351, 0.0); Value t7117 = element(q3_10351, 1.0); f503(t7116, t7117, Value(0.029), ({ const Value t7115[] = {get(o_10243, NM(642), SITE(4846))}; call(tint4_10248, undefined, t7115, uint32_t(1)); }), Value(false), few_10265, got_10266, c2_10239, big3_10252, line8_10249, w_10246); });
}
}
return b_10350;
}
// pretzel 22920
Value w528(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_10392 = c.fn->held_()[0]; const Value c2_10389 = c.fn->held_()[1]; const Value x_10400 = c.fn->held_()[2]; const Value y_10401 = c.fn->held_()[3];   
(void)({ const Value t7398 = ({ const Value t7397[] = {TX(343)}; call(tint4_10392, undefined, t7397, uint32_t(1)); }); set(c2_10389, NM(140), t7398, SITE(5033)); t7398; });
(void)({ const double t7399 = 0.035; set(c2_10389, NM(144), Value(t7399), SITE(5034)); t7399; });
(void)({ const Value t7400 = c2_10389; invoke(t7400, NM(141), SITE(5035), nullptr, uint32_t(0)); });
(void)({ const Value t7401 = c2_10389; ({ const Value t7402[] = {add(x_10400, Value(0.03)), add(y_10401, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU14_708)}; invoke(t7401, NM(158), SITE(5036), t7402, uint32_t(5)); }); });
(void)({ const Value t7403 = c2_10389; ({ const Value t7404[] = {Value((num(x_10400) - 0.02)), add(y_10401, Value(0.03))}; invoke(t7403, NM(148), SITE(5037), t7404, uint32_t(2)); }); });
(void)({ const Value t7405 = c2_10389; ({ const Value t7406[] = {add(x_10400, Value(0.08)), add(y_10401, Value(0.1))}; invoke(t7405, NM(147), SITE(5038), t7406, uint32_t(2)); }); });
(void)({ const Value t7407 = c2_10389; invoke(t7407, NM(145), SITE(5039), nullptr, uint32_t(0)); });
return undefined;
}
// gascan 22963
Value w539(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value c2_10389 = c.fn->held_()[5]; const Value w_10390 = c.fn->held_()[6];   
(void)({ double t7453 = (num(x_10400) - 0.14); double t7454 = (num(y_10401) - 0.34); f515(Value(t7453), Value(t7454), 0.3, 0.3, ({ const Value t7452[] = {TX(354)}; call(tint4_10392, undefined, t7452, uint32_t(1)); }), undefined, area5_10395); });
(void)f516(listed({listed({Value((num(x_10400) - 0.06)), Value((num(y_10401) - 0.04))}), listed({add(x_10400, Value(0.04)), Value((num(y_10401) - 0.04))})}), 0.03, undefined, line8_10393, c2_10389, w_10390);
return undefined;
}
// map 23005
Value w549(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3];   
return ({ const Value t7495[] = {listed({listed({Value((num(x_10400) - 0.06)), Value((num(y_10401) - 0.06))}), listed({add(x_10400, Value(0.16)), add(y_10401, Value(0.04))}), listed({add(x_10400, Value(0.18)), add(y_10401, Value(0.3))}), listed({Value((num(x_10400) - 0.06)), add(y_10401, Value(0.2))})}), ({ const Value t7496[] = {TX(364)}; call(tint4_10392, undefined, t7496, uint32_t(1)); })}; call(area5_10395, undefined, t7495, uint32_t(2)); });
}
// pistol 23008
Value w552(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ Value t7502 = listed({listed({x_10400, Value((num(y_10401) - 0.05))}), listed({add(x_10400, Value(0.01)), add(y_10401, Value(0.02))}), listed({add(x_10400, Value(0.17)), add(y_10401, Value(0.03))})}); f516(t7502, 0.045, ({ const Value t7501[] = {TX(366)}; call(tint4_10392, undefined, t7501, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// function 23952
Value w633(const Call& c) { (void)c;   const Value face4_10548 = c.fn->held_()[0]; const Value q2_10480 = c.fn->held_()[1]; const Value hcol_10500 = c.fn->held_()[2]; const double flick22_10510 = num(c.fn->held_()[3]); const double flick3_10509 = num(c.fn->held_()[4]); const Value ha_10542 = c.fn->held_()[5]; const bool step4_10488 = truthy(c.fn->held_()[6]); const double ph_10514 = num(c.fn->held_()[7]); const Value eat_10513 = c.fn->held_()[8]; Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_10490 = truthy(c.fn->held_()[10]); const Value al_10512 = c.fn->held_()[11]; const Value line8_10493 = c.fn->held_()[12]; const double lw_10492 = num(c.fn->held_()[13]); const double hs_10539 = num(c.fn->held_()[14]); const bool young_10485 = truthy(c.fn->held_()[15]); const Value o_10479 = c.fn->held_()[16]; const double m3_10483 = num(c.fn->held_()[17]); const bool close3_10491 = truthy(c.fn->held_()[18]); const Value id_10486 = c.fn->held_()[19];   
if (truthy(face4_10548)) {
return undefined;
}
if (truthy(get(q2_10480, NM(777), SITE(5619)))) {
(void)f617(get(q2_10480, NM(777), SITE(5620)), true, undefined, undefined, hcol_10500, flick22_10510, flick3_10509, face4_10548, ha_10542, step4_10488, ph_10514, eat_10513, c2_10474, near13_10490, al_10512, line8_10493, lw_10492, hs_10539);
}
(void)f618(true, q2_10480, young_10485, o_10479, near13_10490, m3_10483, c2_10474, close3_10491, face4_10548, id_10486);
return undefined;
}
// function 25160
Value w663(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_11021 = c.fn->held_()[0];  Value h4_11030 = c[0]; 
return ({ const Value t10112[] = {base9_11021, h4_11030, Value(0.75)}; call(G.blend2_743, undefined, t10112, uint32_t(3)); });
}
// run9 25754
Value f689(double off3_11253, double a2_11254, double b_11255, double x02_11256, double x12_11257, double lift6_11258, double f3_11232, double big3_11233) { Globals& G = *now_; 
double u_11259 = Jmod((Jmod((f3_11232 - off3_11253), 1.0) + 1.0), 1.0);
if (((u_11259 >= a2_11254) && (u_11259 < b_11255))) {
return listed({Value((num(({ const Value t10960[] = {Value(x02_11256), Value(x12_11257), Value(((u_11259 - a2_11254) / (b_11255 - a2_11254)))}; call(G.mix_26, undefined, t10960, uint32_t(3)); })) * big3_11233)), Value(0.0), Value(((u_11259 - a2_11254) / (b_11255 - a2_11254)))});
}
double v_11260 = (((u_11259 < a2_11254) ? ((u_11259 + 1.0) - b_11255) : (u_11259 - b_11255)) / ((1.0 - b_11255) + a2_11254)); double e_11261 = ((v_11260 * v_11260) * (3.0 - (2.0 * v_11260)));
return listed({Value((num(({ const Value t10961[] = {Value(x12_11257), Value(x02_11256), Value(e_11261)}; call(G.mix_26, undefined, t10961, uint32_t(3)); })) * big3_11233)), Value(((lift6_11258 * num(({ const Value t10962[] = {Value((v_11260 * num(G.PI5_786)))}; call(G.sin4_781, undefined, t10962, uint32_t(1)); }))) * big3_11233)), Value((1.0 - v_11260))});
}
// ear 25846
Value f691(double a2_11278, double d_11279, Value K_11221, Value o_11220, Value c2_11216, Value base9_11224, Value fine_11226, Value tip2_11236, Value near13_11225) { Globals& G = *now_; 
double L3_11280 = (truthy(({ const Value t10996 = get(K_11221, NM(815), SITE(6972)); truthy(t10996) ? t10996 : get(o_11220, NM(821), SITE(6973)); })) ? 0.13 : 0.185); Value dx_11281 = ({ const Value t10997[] = {Value(a2_11278)}; call(G.cos4_782, undefined, t10997, uint32_t(1)); }); Value dy_11282 = ({ const Value t10998[] = {Value(a2_11278)}; call(G.sin4_781, undefined, t10998, uint32_t(1)); }); double nx_11283 = (-num(dy_11282)); Value ny_11284 = dx_11281; double X_11285 = ((-0.012) + d_11279); double Y_11286 = 0.058; double w_11287 = 0.0265; Value g_11289 = Value(function(w693, "g", 1, {c2_11216}, 2));
(void)({ const Value t10999 = c2_11216; invoke(t10999, NM(141), SITE(6974), nullptr, uint32_t(0)); });
(void)({ const Value t11000[] = {TX(90), f692(0.0, (-0.45), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284)}; call(g_11289, undefined, t11000, uint32_t(2)); });
(void)({ const Value t11001[] = {TX(604), f692(0.3, (-1.15), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284), f692(0.75, (-1.1), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284), f692(1.0, (-0.05), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284)}; call(g_11289, undefined, t11001, uint32_t(4)); });
(void)({ const Value t11002[] = {TX(604), f692(0.8, 0.95, X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284), f692(0.35, 1.1, X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284), f692(0.0, 0.5, X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284)}; call(g_11289, undefined, t11002, uint32_t(4)); });
(void)({ const Value t11003 = c2_11216; invoke(t11003, NM(146), SITE(6975), nullptr, uint32_t(0)); });
(void)({ const Value t11004 = K_11221; invoke(t11004, NM(313), SITE(6976), nullptr, uint32_t(0)); });
(void)({ const Value t11005 = K_11221; ({ const Value t11006[] = {(truthy(d_11279) ? ({ const Value t11007[] = {base9_11224, TX(446), Value(0.26)}; call(G.blend2_743, undefined, t11007, uint32_t(3)); }) : base9_11224)}; invoke(t11005, NM(143), SITE(6977), t11006, uint32_t(1)); }); });
if (truthy(fine_11226)) {
{
if (!truthy(get(o_11220, NM(821), SITE(6978)))) {
{
(void)({ const Value t11008 = c2_11216; invoke(t11008, NM(141), SITE(6979), nullptr, uint32_t(0)); });
(void)({ const Value t11009[] = {TX(90), f692(0.74, (-0.98), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284)}; call(g_11289, undefined, t11009, uint32_t(2)); });
(void)({ const Value t11010[] = {TX(605), f692(0.92, (-0.62), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284), f692(1.0, (-0.05), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284)}; call(g_11289, undefined, t11010, uint32_t(3)); });
(void)({ const Value t11011[] = {TX(605), f692(0.9, 0.5, X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284), f692(0.74, 0.8, X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284)}; call(g_11289, undefined, t11011, uint32_t(3)); });
(void)({ const Value t11012[] = {TX(605), f692(0.82, 0.0, X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284), f692(0.74, (-0.98), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284)}; call(g_11289, undefined, t11012, uint32_t(3)); });
(void)({ const Value t11013 = K_11221; ({ const Value t11014[] = {tip2_11236}; invoke(t11013, NM(143), SITE(6980), t11014, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t11015 = near13_11225; !truthy(t11015) ? t11015 : Value(!truthy(d_11279)); }))) {
{
(void)({ const Value t11016 = c2_11216; invoke(t11016, NM(141), SITE(6981), nullptr, uint32_t(0)); });
(void)({ const Value t11017[] = {TX(90), f692(0.08, (-0.1), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284)}; call(g_11289, undefined, t11017, uint32_t(2)); });
(void)({ const Value t11018[] = {TX(605), f692(0.45, (-0.85), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284), f692(0.8, (-0.1), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284)}; call(g_11289, undefined, t11018, uint32_t(3)); });
(void)({ const Value t11019[] = {TX(605), f692(0.45, 0.35, X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284), f692(0.08, (-0.1), X_11285, dx_11281, L3_11280, nx_11283, w_11287, Y_11286, dy_11282, ny_11284)}; call(g_11289, undefined, t11019, uint32_t(3)); });
(void)({ const Value t11020 = K_11221; ({ const Value t11021[] = {({ const Value t11022[] = {base9_11224, TX(606), Value(0.45)}; call(G.blend2_743, undefined, t11022, uint32_t(3)); })}; invoke(t11020, NM(143), SITE(6982), t11021, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 26844
Value w722(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_11523 = c.fn->held_()[0];  Value q2_11549 = c[0]; Value u_11550 = c[1]; 
return ((!truthy(q2_11549) || (({ Value t11675 = ({ const Value t11673[] = {Value((num(get(u_11550, NM(0), SITE(7493))) - num(D9_11523)))}; call(G.abs5_905, undefined, t11673, uint32_t(1)); }); less(t11675, ({ const Value t11674[] = {Value((num(get(q2_11549, NM(0), SITE(7494))) - num(D9_11523)))}; call(G.abs5_905, undefined, t11674, uint32_t(1)); }), 1); }) && less(({ const Value t11676[] = {Value((num(({ Value t11677 = get(u_11550, NM(0), SITE(7495)); add(t11677, Value((num(get(u_11550, NM(30), SITE(7496))) / 2.0))); })) - num(D9_11523)))}; call(G.abs5_905, undefined, t11676, uint32_t(1)); }), Value(6.5), 0))) ? u_11550 : q2_11549);
}
// lanes 27423
Value f761(Value K_11786, Value i_11787, Value slab2_11788, Value mark_11789, Value lines3_11790, Value arrows2_11791, double reach6_11792) { if (missing(reach6_11792)) reach6_11792 = 46.0; 
const Value t12326 = K_11786; needObject(t12326); Value c2_11793 = get(t12326, NM(110), SITE(7881)); Value world_11794 = get(t12326, NM(101), SITE(7882)); Value css11_11795 = get(t12326, NM(198), SITE(7883)); Value PX_11796 = get(t12326, NM(268), SITE(7884)); Value PY_11797 = get(t12326, NM(269), SITE(7885)); Value X02_11798 = get(t12326, NM(99), SITE(7886)); Value X12_11799 = get(t12326, NM(100), SITE(7887));
for (Walk t12327(lines3_11790); t12327.next();) { const Value t12328 = listOf(t12327.now()); Value z_11800 = element(t12328, 0.0); Value al_11801 = element(t12328, 1.0);
{ double X_11802 = (num(get(i_11787, NM(64), SITE(7888))) - reach6_11792);
for (; ({ double t12330 = X_11802; less(Value(t12330), add(get(i_11787, NM(64), SITE(7889)), Value(reach6_11792)), 0); }); (void)(X_11802 = (X_11802 + 4.5))) {
(void)({ const Value t12331[] = {Value(X_11802), Value((X_11802 + 2.4)), Value((num(z_11800) - 0.06)), add(z_11800, Value(0.06)), mark_11789, Value((0.62 * num(al_11801)))}; call(slab2_11788, undefined, t12331, uint32_t(6)); });
} }
}
for (Walk t12332(arrows2_11791); t12332.next();) { Value z_11803 = t12332.now();
for (Walk t12333(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t12333.next();) { Value x_11804 = t12333.now();
{
Value X_11805 = add(get(i_11787, NM(64), SITE(7890)), x_11804);
if ((less(X_11805, Value((num(X02_11798) - 3.0)), 0) || less(X_11805, add(X12_11799, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t12334 = c2_11793; invoke(t12334, NM(141), SITE(7891), nullptr, uint32_t(0)); });
(void)({ const Value t12335 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t12336[] = {Value(function(w763, "", 2, {c2_11793, PX_11796, X_11805, z_11803, PY_11797, world_11794}, 2))}; invoke(t12335, NM(12), SITE(7892), t12336, uint32_t(1)); }); });
(void)({ const Value t12337 = c2_11793; invoke(t12337, NM(146), SITE(7893), nullptr, uint32_t(0)); });
(void)({ const Value t12339 = ({ const Value t12338[] = {mark_11789, Value(0.5)}; call(css11_11795, undefined, t12338, uint32_t(2)); }); set(c2_11793, NM(49), t12339, SITE(7894)); t12339; });
(void)({ const Value t12340 = c2_11793; invoke(t12340, NM(143), SITE(7895), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// pumps 27548
Value f788(Value K_11913, Value i_11914, Value B12_11915, Value T4_11916, Value look7_11917, Value me_11918) { Globals& G = *now_; 
const Value t12521 = K_11913; needObject(t12521); Value c2_11919 = get(t12521, NM(110), SITE(8019)); Value css11_11920 = get(t12521, NM(198), SITE(8020)); Value L3_11921 = get(t12521, NM(154), SITE(8021)); const Value t12523 = listOf(({ const Value t12522 = get(look7_11917, NM(861), SITE(8022)); truthy(t12522) ? t12522 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_11916, NM(848), SITE(8023))}); })); Value body3_11922 = element(t12523, 0.0); Value stripe_11923 = element(t12523, 1.0); Value m3_11924 = get(B12_11915, NM(200), SITE(8024));
(void)({ const Value t12524 = B12_11915; ({ const Value t12525[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12526 = T4_11916; ({ const Value t12527[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12526, NM(614), SITE(8025), t12527, uint32_t(1)); }); }), Value(true)}; invoke(t12524, NM(235), SITE(8026), t12525, uint32_t(6)); }); });
if (!truthy(get(look7_11917, NM(248), SITE(8027)))) {
for (Walk t12528(({ const Value t12529 = get(look7_11917, NM(862), SITE(8028)); truthy(t12529) ? t12529 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12528.next();) { Value x_11925 = t12528.now();
(void)({ const Value t12530 = B12_11915; ({ const Value t12531[] = {Value((({ double t12532 = (num(x_11925) * 0.99); (t12532 + (3.3 * (equal(x_11925, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12533 = T4_11916; ({ const Value t12534[] = {({ const Value t12535 = get(look7_11917, NM(863), SITE(8029)); truthy(t12535) ? t12535 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12533, NM(614), SITE(8030), t12534, uint32_t(1)); }); })}; invoke(t12530, NM(235), SITE(8031), t12531, uint32_t(5)); }); });
}
}
{ double q2_11926 = 0.0;
for (; ({ double t12537 = q2_11926; less(Value(t12537), get(G.STOP_554, NM(856), SITE(8032)), 0); }); (q2_11926 = (q2_11926 + 1.0))) {
{
double x_11927 = ({ double t12539 = ({ double t12538 = q2_11926; (t12538 - ((num(get(G.STOP_554, NM(856), SITE(8033))) - 1.0) / 2.0)); }); (t12539 * num(get(G.STOP_554, NM(275), SITE(8034)))); }); Value on13_11928 = ({ const Value t12542 = ({ const Value t12541 = me_11918; !truthy(t12541) ? t12541 : Value(({ Value t12540 = get(me_11918, NM(864), SITE(8035)); equal(t12540, Value(q2_11926)); })); }); !truthy(t12542) ? t12542 : Value((((equal(get(me_11918, NM(499), SITE(8036)), TX(3)) || equal(get(me_11918, NM(499), SITE(8037)), TX(647))) || equal(get(me_11918, NM(499), SITE(8038)), TX(648))) || equal(get(me_11918, NM(499), SITE(8039)), TX(649)))); }); Value at14_11929 = ({ const Value t12543 = on13_11928; !truthy(t12543) ? t12543 : Value(!equal(get(me_11918, NM(499), SITE(8040)), TX(3))); });
if (truthy(get(look7_11917, NM(865), SITE(8041)))) {
{
(void)({ const Value t12544 = look7_11917; ({ const Value t12545[] = {K_11913, i_11914, B12_11915, T4_11916, Value(x_11927), on13_11928, at14_11929}; invoke(t12544, NM(865), SITE(8042), t12545, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12546 = B12_11915; ({ const Value t12547[] = {Value((x_11927 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12548 = T4_11916; ({ const Value t12549[] = {body3_11922}; invoke(t12548, NM(614), SITE(8043), t12549, uint32_t(1)); }); })}; invoke(t12546, NM(235), SITE(8044), t12547, uint32_t(5)); }); });
(void)({ const Value t12550 = B12_11915; ({ const Value t12551[] = {Value((x_11927 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12552[] = {({ const Value t12553 = T4_11916; ({ const Value t12554[] = {stripe_11923}; invoke(t12553, NM(614), SITE(8045), t12554, uint32_t(1)); }); })}; call(css11_11920, undefined, t12552, uint32_t(1)); }), Value(false)}; invoke(t12550, NM(235), SITE(8046), t12551, uint32_t(6)); }); });
(void)({ const Value t12555 = B12_11915; ({ const Value t12556[] = {Value((x_11927 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12557[] = {({ const Value t12558 = K_11913; ({ const Value t12559[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12560 = L3_11921; ({ const Value t12561[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12560, NM(81), SITE(8047), t12561, uint32_t(4)); }); })}; invoke(t12558, NM(199), SITE(8048), t12559, uint32_t(3)); }); }), Value(0.9)}; call(css11_11920, undefined, t12557, uint32_t(2)); }), Value(false)}; invoke(t12555, NM(235), SITE(8049), t12556, uint32_t(6)); }); });
(void)({ const Value t12562 = B12_11915; ({ const Value t12563[] = {Value((x_11927 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12564[] = {({ const Value t12565 = T4_11916; ({ const Value t12566[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12565, NM(614), SITE(8050), t12566, uint32_t(1)); }); })}; call(css11_11920, undefined, t12564, uint32_t(1)); }), Value(false)}; invoke(t12562, NM(235), SITE(8051), t12563, uint32_t(6)); }); });
(void)({ const Value t12567 = B12_11915; ({ const Value t12568[] = {Value((x_11927 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t12569[] = {({ const Value t12570 = T4_11916; ({ const Value t12571[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t12570, NM(614), SITE(8052), t12571, uint32_t(1)); }); })}; call(css11_11920, undefined, t12569, uint32_t(1)); }), Value(false)}; invoke(t12567, NM(235), SITE(8053), t12568, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t12575 = !truthy(get(look7_11917, NM(865), SITE(8054))); !t12575 ? Value(t12575) : ({ const Value t12574 = ({ const Value t12573 = ({ const Value t12572 = me_11918; !truthy(t12572) ? t12572 : Value(!equal(get(me_11918, NM(499), SITE(8055)), TX(648))); }); !truthy(t12573) ? t12573 : Value(!equal(get(me_11918, NM(499), SITE(8056)), TX(649))); }); truthy(t12574) ? t12574 : Value(!truthy(on13_11928)); }); }))) {
(void)({ const Value t12576 = B12_11915; ({ const Value t12577[] = {listed({listed({listed({Value((x_11927 + 0.42)), Value(1.35)}), listed({Value((x_11927 + 0.62)), Value(0.5)}), listed({Value((x_11927 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t12576, NM(213), SITE(8057), t12577, uint32_t(3)); }); });
}
double shown3_11930 = (1.0 - num(({ const Value t12578[] = {({ const Value t12579 = get(get(K_11913, NM(103), SITE(8058)), NM(183), SITE(8059)); truthy(t12579) ? t12579 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_28, undefined, t12578, uint32_t(3)); })));
if ((shown3_11930 < 0.02)) {
continue;
}
(void)({ const Value t12580 = c2_11919; invoke(t12580, NM(54), SITE(8060), nullptr, uint32_t(0)); });
(void)({ const Value t12581 = c2_11919; const Value t12583 = get(t12581, NM(163), SITE(8061)); const double t12584 = (num(t12583) * shown3_11930); set(t12581, NM(163), Value(t12584), SITE(8062)); t12584; });
(void)({ const Value t12585 = c2_11919; invoke(t12585, NM(141), SITE(8063), nullptr, uint32_t(0)); });
(void)({ const Value t12586 = c2_11919; ({ const Value t12587[] = {({ const Value t12588 = B12_11915; ({ const Value t12589[] = {Value(x_11927)}; invoke(t12588, NM(90), SITE(8064), t12589, uint32_t(1)); }); }), ({ const Value t12590 = B12_11915; ({ const Value t12591[] = {Value(2.32), Value(x_11927)}; invoke(t12590, NM(207), SITE(8065), t12591, uint32_t(2)); }); }), Value((0.33 * num(m3_11924))), Value(0.0), Value(7.0)}; invoke(t12586, NM(158), SITE(8066), t12587, uint32_t(5)); }); });
(void)({ const Value t12597 = (truthy(at14_11929) ? ({ const Value t12592[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css11_11920, undefined, t12592, uint32_t(1)); }) : (truthy(on13_11928) ? ({ const Value t12593[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css11_11920, undefined, t12593, uint32_t(1)); }) : ({ const Value t12594[] = {({ const Value t12595 = K_11913; ({ const Value t12596[] = {get(L3_11921, NM(63), SITE(8067)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t12595, NM(199), SITE(8068), t12596, uint32_t(3)); }); })}; call(css11_11920, undefined, t12594, uint32_t(1)); }))); set(c2_11919, NM(49), t12597, SITE(8069)); t12597; });
(void)({ const Value t12598 = c2_11919; invoke(t12598, NM(143), SITE(8070), nullptr, uint32_t(0)); });
(void)({ const Value t12599 = get(T4_11916, NM(205), SITE(8071)); set(c2_11919, NM(140), t12599, SITE(8072)); t12599; });
(void)({ const double t12600 = 0.9; set(c2_11919, NM(144), Value(t12600), SITE(8073)); t12600; });
(void)({ const Value t12601 = c2_11919; invoke(t12601, NM(145), SITE(8074), nullptr, uint32_t(0)); });
(void)({ const Value t12602 = B12_11915; ({ const Value t12603[] = {Value(toStr(Value((q2_11926 + 1.0)))), Value(x_11927), Value((2.32 - 0.15)), Value(0.5), ({ const Value t12604[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css11_11920, undefined, t12604, uint32_t(2)); }), Value(700.0), TX(34)}; invoke(t12602, NM(60), SITE(8075), t12603, uint32_t(7)); }); });
(void)({ const Value t12605 = c2_11919; invoke(t12605, NM(61), SITE(8076), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 28288
Value w835(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12109 = c.fn->held_()[0]; const Value X_12117 = c.fn->held_()[1]; const double T4_12114 = num(c.fn->held_()[2]); const Value Y_12118 = c.fn->held_()[3];  const Value t13062 = listOf(c[0]); Value a2_12142 = element(t13062, 0.0); Value b_12143 = element(t13062, 1.0); Value e_12144 = element(t13062, 2.0); Value f3_12145 = element(t13062, 3.0); Value deep4_12146 = element(t13062, 4.0); Value j_12147 = c[1]; 
if (less(deep4_12146, Value(2.0), 1)) {
return undefined;
}
{ double v_12148 = 0.0;
for (; (v_12148 < 5.0); (v_12148 = (v_12148 + 1.0))) {
{
double u_12149 = (0.25 + (0.75 * num(({ const Value t13064[] = {j_12147, Value(v_12148), Value(5.0)}; call(G.hash_29, undefined, t13064, uint32_t(3)); })))); double A3_12150 = ({ double t13068 = ({ double t13065 = (num(f3_12145) - num(b_12143)); std::atan2(t13065, (num(e_12144) - num(a2_12142))); }); (t13068 + ({ double t13067 = (truthy(double(i32(v_12148) & i32(1.0))) ? 1.0 : (-1.0)); (t13067 * (0.35 + (0.5 * num(({ const Value t13066[] = {j_12147, Value(v_12148), Value(6.0)}; call(G.hash_29, undefined, t13066, uint32_t(3)); }))))); })); }); double R3_12151 = (0.035 + (0.045 * num(({ const Value t13069[] = {j_12147, Value(v_12148), Value(7.0)}; call(G.hash_29, undefined, t13069, uint32_t(3)); })))); Value p_12152 = add(a2_12142, Value(((num(e_12144) - num(a2_12142)) * u_12149))); Value w2_12153 = add(b_12143, Value(((num(f3_12145) - num(b_12143)) * u_12149)));
(void)({ const Value t13070 = c2_12109; ({ const Value t13071[] = {add(X_12117, Value((num(p_12152) * T4_12114))), Value((num(Y_12118) - (num(w2_12153) * T4_12114)))}; invoke(t13070, NM(148), SITE(8397), t13071, uint32_t(2)); }); });
(void)({ const Value t13072 = c2_12109; ({ const Value t13073[] = {add(X_12117, Value((num(add(p_12152, Value((std::cos(A3_12150) * R3_12151)))) * T4_12114))), Value((num(Y_12118) - (num(add(w2_12153, Value((std::sin(A3_12150) * R3_12151)))) * T4_12114)))}; invoke(t13072, NM(147), SITE(8398), t13073, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 28387
Value w841(const Call& c) { (void)c;     Value v_12184 = c[0]; 
return Value((num(v_12184) * 0.7));
}
// function 29335
Value w962(const Call& c) { (void)c;     Value a2_12472 = c[0]; 
return ({ const Value t14888 = a2_12472; ({ const Value t14889[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t14888, NM(906), SITE(9502), t14889, uint32_t(2)); }); });
}
// function 30312
Value w1111(const Call& c) { (void)c;     Value a2_12805 = c[0]; Value i_12806 = c[1]; 
return ({ const Value t17252 = a2_12805; ({ const Value t17253[] = {(truthy(i_12806) ? TX(932) : TX(50)), Value(2.0), made(SHAPE(177), {Value((truthy(i_12806) ? (-1.0) : 1.0))})}; invoke(t17252, NM(904), SITE(11069), t17253, uint32_t(3)); }); });
}
// function 30583
static Sleeper g1135(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12855 = c[0]; 
Value a2_12856 = ({ const Value t17589 = S37_12855; ({ const Value t17590[] = {TX(680), TX(35)}; invoke(t17589, NM(902), SITE(11320), t17590, uint32_t(2)); }); }); Value b_12857 = ({ const Value t17591 = S37_12855; ({ const Value t17592[] = {({ const Value t17593 = S37_12855; ({ const Value t17594[] = {TX(663), TX(934)}; invoke(t17593, NM(901), SITE(11321), t17594, uint32_t(2)); }); }), TX(32)}; invoke(t17591, NM(902), SITE(11322), t17592, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17595 = S37_12855; ({ const Value t17596[] = {({ const Value t17597 = a2_12856; ({ const Value t17598[] = {Value((num(get(S37_12855, NM(0), SITE(11323))) - 0.6)), get(S37_12855, NM(88), SITE(11324))}; invoke(t17597, NM(900), SITE(11325), t17598, uint32_t(2)); }); }), ({ const Value t17599 = b_12857; ({ const Value t17600[] = {add(get(S37_12855, NM(0), SITE(11326)), Value(0.6)), get(S37_12855, NM(88), SITE(11327))}; invoke(t17599, NM(900), SITE(11328), t17600, uint32_t(2)); }); })}; invoke(t17595, NM(240), SITE(11329), t17596, uint32_t(2)); }); })});
(void)({ const Value t17601 = S37_12855; ({ const Value t17602[] = {TX(914), Value((-12.0)), a2_12856}; invoke(t17601, NM(884), SITE(11330), t17602, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17603 = S37_12855; ({ const Value t17604[] = {({ const Value t17605 = a2_12856; ({ const Value t17606[] = {TX(914), Value(4.0)}; invoke(t17605, NM(904), SITE(11331), t17606, uint32_t(2)); }); }), ({ const Value t17607 = b_12857; ({ const Value t17608[] = {TX(914), Value(4.0)}; invoke(t17607, NM(904), SITE(11332), t17608, uint32_t(2)); }); })}; invoke(t17603, NM(240), SITE(11333), t17604, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17609 = S37_12855; ({ const Value t17610[] = {({ const Value t17611 = a2_12856; ({ const Value t17612[] = {TX(1138), Value(1.0)}; invoke(t17611, NM(904), SITE(11334), t17612, uint32_t(2)); }); }), ({ const Value t17613 = b_12857; ({ const Value t17614[] = {TX(917), Value(1.0)}; invoke(t17613, NM(904), SITE(11335), t17614, uint32_t(2)); }); })}; invoke(t17609, NM(240), SITE(11336), t17610, uint32_t(2)); }); })});
{ double i_12859 = 0.0;
for (; (i_12859 < 3.0); (i_12859 = (i_12859 + 1.0))) {
{
(void)(co_await Each{({ const Value t17616 = S37_12855; ({ const Value t17617[] = {({ const Value t17618 = a2_12856; ({ const Value t17619[] = {(truthy(double(i32(i_12859) & i32(1.0))) ? TX(173) : TX(1139)), Value(1.1)}; invoke(t17618, NM(904), SITE(11337), t17619, uint32_t(2)); }); }), ({ const Value t17620 = b_12857; ({ const Value t17621[] = {(truthy(double(i32(i_12859) & i32(1.0))) ? TX(1139) : TX(173)), Value(1.1)}; invoke(t17620, NM(904), SITE(11338), t17621, uint32_t(2)); }); })}; invoke(t17616, NM(240), SITE(11339), t17617, uint32_t(2)); }); })});
(void)({ const Value t17622 = S37_12855; ({ const Value t17623[] = {TX(975), Value((-12.0)), a2_12856}; invoke(t17622, NM(884), SITE(11340), t17623, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t17624 = S37_12855; ({ const Value t17625[] = {({ const Value t17626 = a2_12856; ({ const Value t17627[] = {TX(996), Value(2.0)}; invoke(t17626, NM(904), SITE(11341), t17627, uint32_t(2)); }); }), ({ const Value t17628 = b_12857; ({ const Value t17629[] = {TX(996), Value(2.0)}; invoke(t17628, NM(904), SITE(11342), t17629, uint32_t(2)); }); })}; invoke(t17624, NM(240), SITE(11343), t17625, uint32_t(2)); }); })});
Value w_12858 = ({ const Value t17630 = S37_12855; ({ const Value t17631[] = {TX(662), TX(32)}; invoke(t17630, NM(902), SITE(11344), t17631, uint32_t(2)); }); });
(void)({ const Value t17632 = TX(973); set(w_12858, NM(10), t17632, SITE(11345)); t17632; });
(void)(co_await Each{({ const Value t17633 = w_12858; ({ const Value t17634[] = {add(get(S37_12855, NM(0), SITE(11346)), Value(1.8)), get(S37_12855, NM(88), SITE(11347)), made(SHAPE(175), {Value(1.8)})}; invoke(t17633, NM(900), SITE(11348), t17634, uint32_t(3)); }); })});
(void)({ const double t17635 = (-1.0); set(w_12858, NM(96), Value(t17635), SITE(11349)); t17635; });
(void)({ const Value t17636 = S37_12855; ({ const Value t17637[] = {TX(47), add(get(S37_12855, NM(0), SITE(11350)), Value(1.3)), Value((num(get(S37_12855, NM(88), SITE(11351))) - 0.1)), made(SHAPE(177), {Value((-1.0))})}; invoke(t17636, NM(909), SITE(11352), t17637, uint32_t(4)); }); });
(void)({ const Value t17638 = S37_12855; ({ const Value t17639[] = {TX(974), Value((-8.0)), w_12858}; invoke(t17638, NM(884), SITE(11353), t17639, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17640 = w_12858; ({ const Value t17641[] = {TX(926), Value(1.0)}; invoke(t17640, NM(904), SITE(11354), t17641, uint32_t(2)); }); })});
(void)({ const Value t17642 = S37_12855; ({ const Value t17643[] = {TX(986), get(S37_12855, NM(0), SITE(11355)), get(S37_12855, NM(88), SITE(11356)), Value(120.0), made(SHAPE(190), {Value(0.9)})}; invoke(t17642, NM(915), SITE(11357), t17643, uint32_t(5)); }); });
(void)({ const Value t17645 = ({ const Value t17644 = TX(620); set(b_12857, NM(95), t17644, SITE(11358)); t17644; }); set(a2_12856, NM(95), t17645, SITE(11359)); t17645; });
(void)(co_await Each{({ const Value t17646 = w_12858; ({ const Value t17647[] = {TX(914), Value(4.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t17646, NM(904), SITE(11360), t17647, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17648 = S37_12855; ({ const Value t17649[] = {({ const Value t17650 = a2_12856; ({ const Value t17651[] = {TX(699), Value(2.0)}; invoke(t17650, NM(904), SITE(11361), t17651, uint32_t(2)); }); }), ({ const Value t17652 = b_12857; ({ const Value t17653[] = {TX(699), Value(2.0)}; invoke(t17652, NM(904), SITE(11362), t17653, uint32_t(2)); }); })}; invoke(t17648, NM(240), SITE(11363), t17649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17654 = S37_12855; ({ const Value t17655[] = {({ const Value t17656 = a2_12856; ({ const Value t17657[] = {TX(1102), Value(2.0)}; invoke(t17656, NM(904), SITE(11364), t17657, uint32_t(2)); }); }), ({ const Value t17658 = b_12857; ({ const Value t17659[] = {TX(1102), Value(2.0)}; invoke(t17658, NM(904), SITE(11365), t17659, uint32_t(2)); }); })}; invoke(t17654, NM(240), SITE(11366), t17655, uint32_t(2)); }); })});
(void)({ const Value t17660 = S37_12855; ({ const Value t17661[] = {TX(723), Value((-16.0)), b_12857}; invoke(t17660, NM(884), SITE(11367), t17661, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17662 = S37_12855; ({ const Value t17663[] = {({ const Value t17664 = a2_12856; ({ const Value t17665[] = {Value((-1.0))}; invoke(t17664, NM(906), SITE(11368), t17665, uint32_t(1)); }); }), ({ const Value t17666 = b_12857; ({ const Value t17667[] = {Value(1.0)}; invoke(t17666, NM(906), SITE(11369), t17667, uint32_t(1)); }); }), ({ const Value t17668 = w_12858; ({ const Value t17669[] = {Value(1.0)}; invoke(t17668, NM(906), SITE(11370), t17669, uint32_t(1)); }); })}; invoke(t17662, NM(240), SITE(11371), t17663, uint32_t(3)); }); })});
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30860
static Sleeper g1164(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12908 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18244 = S37_12908; ({ const Value t18245[] = {Value(6.0)}; invoke(t18244, NM(837), SITE(11787), t18245, uint32_t(1)); }); })});
if (truthy(get(get(S37_12908, NM(854), SITE(11788)), NM(398), SITE(11789)))) {
(void)({ const Value t18246 = get(get(S37_12908, NM(854), SITE(11790)), NM(398), SITE(11791)); ({ const Value t18247[] = {Value(9.0)}; invoke(t18246, NM(935), SITE(11792), t18247, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18248[] = {S37_12908, Value(2.0)}; call(G.panic_5727, undefined, t18248, uint32_t(2)); })});
co_return undefined;
}
Value w1164(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1164(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30937
Value w1172(const Call& c) { (void)c;   const Value S37_12928 = c.fn->held_()[0];  Value m3_12933 = c[0]; Value i_12934 = c[1]; 
return ({ const Value t18427 = m3_12933; ({ const Value t18428[] = {Value(({ double t18429 = (num(get(S37_12928, NM(0), SITE(11927))) - 0.3); (t18429 + (num(i_12934) * 0.5)); })), get(m3_12933, NM(88), SITE(11928)), made(SHAPE(175), {Value(3.2)})}; invoke(t18427, NM(900), SITE(11929), t18428, uint32_t(3)); }); });
}
// function 31215
static Sleeper g1206(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_13007 = c.fn->held_()[0]; const Value q2_13010 = c.fn->held_()[1]; const Value i_13011 = c.fn->held_()[2]; const Value S37_13004 = c.fn->held_()[3]; const Value T4_13006 = c.fn->held_()[4];  
bool flies_13012 = (equal(k_13007, TX(988)) || equal(k_13007, TX(554))); Value X_13013 = get(q2_13010, NM(0), SITE(12189));
if (flies_13012) {
{
(void)({ const Value t18870 = add(add(X_13013, Value(11.0)), i_13011); set(q2_13010, NM(0), t18870, SITE(12190)); t18870; });
(void)({ const double t18871 = 5.0; set(q2_13010, NM(616), Value(t18871), SITE(12191)); t18871; });
(void)({ const double t18872 = (-1.0); set(q2_13010, NM(96), Value(t18872), SITE(12192)); t18872; });
(void)(co_await Each{({ const Value t18873 = q2_13010; ({ const Value t18874[] = {X_13013, Value(0.0), made(SHAPE(249), {Value(true)})}; invoke(t18873, NM(922), SITE(12193), t18874, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18876 = ({ Value t18875 = add(element(get(S37_13004, NM(296), SITE(12194)), 1.0), Value(1.0)); add(t18875, Value((num(i_13011) * 0.7))); }); set(q2_13010, NM(0), t18876, SITE(12195)); t18876; });
(void)(co_await Each{({ const Value t18877 = q2_13010; ({ const Value t18878[] = {X_13013, get(q2_13010, NM(88), SITE(12196)), made(SHAPE(175), {Value(1.0)})}; invoke(t18877, NM(900), SITE(12197), t18878, uint32_t(3)); }); })});
}
}
{ double n3_13014 = 0.0;
for (; (n3_13014 < 5.0); (n3_13014 = (n3_13014 + 1.0))) {
{
(void)(co_await Each{({ const Value t18880 = q2_13010; ({ const Value t18881[] = {({ Value t18884 = add(get(T4_13006, NM(0), SITE(12198)), Value(1.4)); add(t18884, ({ const Value t18882 = S37_13004; ({ const Value t18883[] = {Value(0.0), Value(1.4)}; invoke(t18882, NM(97), SITE(12199), t18883, uint32_t(2)); }); })); }), Value(({ double t18885 = (G.TZ_944 - 0.5); (t18885 + (num(i_13011) * 0.14)); })), made(SHAPE(175), {Value(0.6)})}; invoke(t18880, NM(900), SITE(12200), t18881, uint32_t(3)); }); })});
(void)({ const double t18886 = 1.0; set(q2_13010, NM(740), Value(t18886), SITE(12201)); t18886; });
(void)(co_await Each{({ const Value t18887 = S37_13004; ({ const Value t18888[] = {({ const Value t18889 = S37_13004; ({ const Value t18890[] = {Value(1.0), Value(2.5)}; invoke(t18889, NM(97), SITE(12202), t18890, uint32_t(2)); }); })}; invoke(t18887, NM(837), SITE(12203), t18888, uint32_t(1)); }); })});
(void)({ const double t18891 = 0.0; set(q2_13010, NM(740), Value(t18891), SITE(12204)); t18891; });
}
} }
if (flies_13012) {
{
(void)(co_await Each{({ const Value t18892 = q2_13010; ({ const Value t18893[] = {add(get(q2_13010, NM(0), SITE(12205)), Value(13.0)), Value(7.0), made(SHAPE(250), {Value(false)})}; invoke(t18892, NM(922), SITE(12206), t18893, uint32_t(3)); }); })});
(void)({ const bool t18894 = true; set(q2_13010, NM(910), Value(t18894), SITE(12207)); t18894; });
}
} else {
(void)(co_await Each{({ const Value t18895 = q2_13010; ({ const Value t18896[] = {Value(1.0), made(SHAPE(175), {Value(1.6)})}; invoke(t18895, NM(906), SITE(12208), t18896, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1206(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1206(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31583
static Sleeper g1255(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13144 = c[0]; 
Value a2_13145 = ({ const Value t19680 = S37_13144; ({ const Value t19681[] = {({ const Value t19682 = S37_13144; ({ const Value t19683[] = {TX(16), TX(662), TX(877)}; invoke(t19682, NM(901), SITE(12707), t19683, uint32_t(3)); }); }), ({ const Value t19684 = S37_13144; ({ const Value t19685[] = {TX(35), TX(32)}; invoke(t19684, NM(901), SITE(12708), t19685, uint32_t(2)); }); })}; invoke(t19680, NM(902), SITE(12709), t19681, uint32_t(2)); }); });
(void)({ const Value t19686 = ({ 0.0; undefined; }); set(a2_13145, NM(10), t19686, SITE(12710)); t19686; });
(void)({ const Value t19687 = TX(1219); set(a2_13145, NM(635), t19687, SITE(12711)); t19687; });
(void)(co_await Each{({ const Value t19688 = a2_13145; ({ const Value t19689[] = {get(S37_13144, NM(0), SITE(12712)), get(S37_13144, NM(88), SITE(12713))}; invoke(t19688, NM(900), SITE(12714), t19689, uint32_t(2)); }); })});
Value e_13146 = ({ const Value t19690 = S37_13144; ({ const Value t19691[] = {TX(1220), add(get(S37_13144, NM(0), SITE(12715)), Value(0.75)), Value((num(get(S37_13144, NM(88), SITE(12716))) - 0.04)), made(SHAPE(252), {TX(26)})}; invoke(t19690, NM(909), SITE(12717), t19691, uint32_t(4)); }); }); Value s2_13147 = ({ const Value t19692 = S37_13144; ({ const Value t19693[] = {TX(1035), get(S37_13144, NM(0), SITE(12718)), add(get(S37_13144, NM(88), SITE(12719)), Value(0.03))}; invoke(t19692, NM(909), SITE(12720), t19693, uint32_t(3)); }); });
(void)({ const double t19694 = 1.0; set(a2_13145, NM(96), Value(t19694), SITE(12721)); t19694; });
(void)({ const Value t19695 = TX(857); set(a2_13145, NM(438), t19695, SITE(12722)); t19695; });
Value o_13148 = (truthy(({ const Value t19698 = S37_13144; ({ const Value t19699[] = {Value(0.6)}; invoke(t19698, NM(584), SITE(12724), t19699, uint32_t(1)); }); })) ? ({ const Value t19696 = S37_13144; ({ const Value t19697[] = {TX(675), TX(35)}; invoke(t19696, NM(902), SITE(12723), t19697, uint32_t(2)); }); }) : null);
if (truthy(o_13148)) {
(void)({ const Value t19700 = S37_13144; ({ const Value t19701[] = {({ const Value t19702 = Value(function(w1256, "", 0, {S37_13144, o_13148}, 0)); call(t19702, undefined, nullptr, uint32_t(0)); })}; invoke(t19700, NM(291), SITE(12725), t19701, uint32_t(1)); }); });
}
{ double i_13149 = 0.0;
for (; (i_13149 < 6.0); (i_13149 = (i_13149 + 1.0))) {
{
(void)(co_await Each{({ const Value t19704 = a2_13145; ({ const Value t19705[] = {TX(1001), ({ const Value t19706 = S37_13144; ({ const Value t19707[] = {Value(5.0), Value(8.0)}; invoke(t19706, NM(97), SITE(12726), t19707, uint32_t(2)); }); }), made(SHAPE(98), {TX(925)})}; invoke(t19704, NM(904), SITE(12727), t19705, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19708 = a2_13145; ({ const Value t19709[] = {TX(857), ({ const Value t19710 = S37_13144; ({ const Value t19711[] = {Value(2.0), Value(4.0)}; invoke(t19710, NM(97), SITE(12728), t19711, uint32_t(2)); }); })}; invoke(t19708, NM(904), SITE(12729), t19709, uint32_t(2)); }); })});
}
} }
(void)({ const double t19712 = 0.0; set(a2_13145, NM(438), Value(t19712), SITE(12730)); t19712; });
(void)(co_await Each{({ const Value t19713 = a2_13145; ({ const Value t19714[] = {TX(753), Value(3.0)}; invoke(t19713, NM(904), SITE(12731), t19714, uint32_t(2)); }); })});
(void)({ const bool t19716 = ({ const bool t19715 = true; set(s2_13147, NM(910), Value(t19715), SITE(12732)); t19715; }); set(e_13146, NM(910), Value(t19716), SITE(12733)); t19716; });
(void)(co_await Each{({ const Value t19717 = a2_13145; invoke(t19717, NM(906), SITE(12734), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31773
static Sleeper g1273(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13191 = c.fn->held_()[0]; const Value k_13192 = c.fn->held_()[1]; const Value l_13195 = c.fn->held_()[2];  
{ double i_13198 = 0.0;
for (; (i_13198 < 4.0); (i_13198 = (i_13198 + 1.0))) {
{
(void)(co_await Each{({ const Value t20095 = S37_13191; ({ const Value t20096[] = {({ const Value t20097 = S37_13191; ({ const Value t20098[] = {Value(4.0), Value(8.0)}; invoke(t20097, NM(97), SITE(12994), t20098, uint32_t(2)); }); })}; invoke(t20095, NM(837), SITE(12995), t20096, uint32_t(1)); }); })});
(void)({ const Value t20099 = S37_13191; ({ const Value t20100[] = {k_13192, Value((-18.0)), ({ const Value t20101 = S37_13191; ({ const Value t20102[] = {l_13195}; invoke(t20101, NM(901), SITE(12996), t20102, uint32_t(1)); }); })}; invoke(t20099, NM(884), SITE(12997), t20100, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32136
Value w1315(const Call& c) { (void)c;   const Value S37_13330 = c.fn->held_()[0];  Value q2_13337 = c[0]; 
(void)({ const bool t20936 = true; set(q2_13337, NM(910), Value(t20936), SITE(13506)); t20936; });
(void)({ const Value t20937 = S37_13330; ({ const Value t20938[] = {TX(80), get(q2_13337, NM(0), SITE(13507)), get(q2_13337, NM(88), SITE(13508)), Value(90.0), made(SHAPE(263), {get(q2_13337, NM(160), SITE(13509)), get(q2_13337, NM(131), SITE(13510))})}; invoke(t20937, NM(915), SITE(13511), t20938, uint32_t(5)); }); });
return undefined;
}
// via 34066
Value f1424(Value t_13678, Value x2_13679, Value z2_13680) { 
return (less(z2_13680, Value(25.42), 1) ? listed({listed({add(t_13678, Value((less(x2_13679, t_13678, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_13678, Value((less(x2_13679, t_13678, 0) ? (-2.12) : 2.12))), z2_13680})}) : listed({listed({x2_13679, Value(24.3)})}));
}
// at14 34092
Value f1427(Value q2_13697, Value X_13692, Box* x_13668, Box* z_13669, Value Z6_13693) { Globals& G = *now_; 
return (less(({ const Value t22798[] = {Value((num(X_13692) - num(x_13668->v)))}; call(G.abs6_1004, undefined, t22798, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t22792[] = {z_13669->v, Z6_13693}; call(G.max7_1006, undefined, t22792, uint32_t(2)); }) : ({ Value t22797 = z_13669->v; add(t22797, Value(({ double t22796 = (num(Z6_13693) - num(z_13669->v)); (t22796 * num(({ const Value t22793[] = {Value(1.0), ({ const Value t22794[] = {Value(0.0), Value(({ double t22795 = (num(q2_13697) - num(x_13668->v)); (t22795 / (num(X_13692) - num(x_13668->v))); }))}; call(G.max7_1006, undefined, t22794, uint32_t(2)); })}; call(G.min7_1005, undefined, t22793, uint32_t(2)); }))); }))); }));
}
// col 35874
Value f1448(Value o_13853, Value css11_13841, Value mixc14_13842, Value L3_13843, double air_13849) { 
return ({ const Value t23246[] = {({ const Value t23247[] = {({ const Value t23248[] = {({ const Value t23249 = L3_13843; ({ const Value t23250[] = {o_13853}; invoke(t23249, NM(237), SITE(15153), t23250, uint32_t(1)); }); }), get(L3_13843, NM(246), SITE(15154)), Value((air_13849 * 0.8))}; call(mixc14_13842, undefined, t23248, uint32_t(3)); }), get(L3_13843, NM(63), SITE(15155)), Value((0.35 * num(get(L3_13843, NM(189), SITE(15156)))))}; call(mixc14_13842, undefined, t23247, uint32_t(3)); })}; call(css11_13841, undefined, t23246, uint32_t(1)); });
}
Value w1448(const Call& c) { (void)c; const Value css11_13841 = c.fn->held_()[0]; const Value mixc14_13842 = c.fn->held_()[1]; const Value L3_13843 = c.fn->held_()[2]; const double air_13849 = num(c.fn->held_()[3]); return Value(f1448(c[0], css11_13841, mixc14_13842, L3_13843, air_13849)); }
// shine3 42217
Value f1611(Value S37_15112, Value c2_15113, Value night11_14996, Value ctx_14944, Value tone3_14962) { Globals& G = *now_; 
if (equal(get(c2_15113, NM(179), SITE(17171)), night11_14996)) {
return get(c2_15113, NM(201), SITE(17172));
}
Value g_15114 = ({ const Value t26009 = ctx_14944; ({ Arr* t26010 = array(2); spread(t26010, get(c2_15113, NM(80), SITE(17173))); spread(t26010, get(c2_15113, NM(484), SITE(17174))); const Value t26010r = invoke(t26009, NM(233), SITE(17175), t26010->a, uint32_t(t26010->n)); keep(t26010); t26010r; }); }); Value l_15115 = ({ const Value t26016 = ({ Value t26012; t26012 = ({ const Value t26013 = element(G.STUFF_1153, S37_15112); if (t26013.none()) goto L26011; element(t26013, 0.0); }); L26011: t26012; }); truthy(t26016) ? t26016 : listed({({ const Value t26014[] = {S37_15112, TX(259), Value(0.18)}; call(G.mix4_1171, undefined, t26014, uint32_t(3)); }), S37_15112, ({ const Value t26015[] = {S37_15112, TX(1483), Value(0.45)}; call(G.mix4_1171, undefined, t26015, uint32_t(3)); })}); });
(void)({ const Value t26017 = l_15115; ({ const Value t26018[] = {Value(function(w1612, "", 2, {g_15114, l_15115, tone3_14962}, 2))}; invoke(t26017, NM(12), SITE(17176), t26018, uint32_t(1)); }); });
(void)({ const Value t26019 = night11_14996; set(c2_15113, NM(179), t26019, SITE(17177)); t26019; });
return ({ const Value t26020 = g_15114; set(c2_15113, NM(201), t26020, SITE(17178)); t26020; });
}
// function 42980
Value w1639(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14949 = c.fn->held_()[0]; const Value ctx_14944 = c.fn->held_()[1]; const Value base9_14972 = c.fn->held_()[2]; const double fin_14958 = num(c.fn->held_()[3]);  Value w_15289 = c[0]; Value n3_15290 = c[1]; 
if (truthy(({ const bool t26941 = (less(n3_15290, Value(0.0), 1) && equal(n3_15290, get(o_14949, NM(1104), SITE(17856)))); t26941 ? Value(t26941) : ({ Value t26938; t26938 = ({ const Value t26939 = get(o_14949, NM(835), SITE(17857)); if (t26939.none()) goto L26937; ({ const Value t26940[] = {n3_15290}; invoke(t26939, NM(249), SITE(17858), t26940, uint32_t(1)); }); }); L26937: t26938; }); }))) {
return undefined;
}
double R3_15291 = (num(get(w_15289, NM(108), SITE(17859))) * 100.0); Value g_15292 = ({ const Value t26942 = ctx_14944; ({ const Value t26943[] = {Value(0.0), Value((2.0 * R3_15291)), Value(0.0), Value((R3_15291 * 0.55))}; invoke(t26942, NM(233), SITE(17860), t26943, uint32_t(4)); }); });
(void)({ const Value t26944 = g_15292; ({ const Value t26945[] = {Value(0.0), TX(1570)}; invoke(t26944, NM(234), SITE(17861), t26945, uint32_t(2)); }); });
(void)({ const Value t26946 = g_15292; ({ const Value t26947[] = {Value(0.3), TX(1571)}; invoke(t26946, NM(234), SITE(17862), t26947, uint32_t(2)); }); });
(void)({ const Value t26948 = g_15292; ({ const Value t26949[] = {Value(0.6), TX(1572)}; invoke(t26948, NM(234), SITE(17863), t26949, uint32_t(2)); }); });
(void)({ const Value t26950 = g_15292; ({ const Value t26951[] = {Value(1.0), TX(1573)}; invoke(t26950, NM(234), SITE(17864), t26951, uint32_t(2)); }); });
(void)({ const Value t26952 = ctx_14944; invoke(t26952, NM(141), SITE(17865), nullptr, uint32_t(0)); });
(void)({ const Value t26953 = ctx_14944; ({ const Value t26954[] = {Value((num(get(w_15289, NM(0), SITE(17866))) * 100.0)), Value(R3_15291), Value(R3_15291), Value(0.0), Value(G.TAU21_1140)}; invoke(t26953, NM(158), SITE(17867), t26954, uint32_t(5)); }); });
(void)({ const double t26955 = (num(base9_14972) * fin_14958); set(ctx_14944, NM(163), Value(t26955), SITE(17868)); t26955; });
(void)({ const Value t26956 = g_15292; set(ctx_14944, NM(49), t26956, SITE(17869)); t26956; });
(void)({ const double t26958 = ({ double t26957 = (num(base9_14972) * fin_14958); (t26957 * (truthy(get(o_14949, NM(1016), SITE(17870))) ? 0.5 : 1.0)); }); set(ctx_14944, NM(163), Value(t26958), SITE(17871)); t26958; });
(void)({ const Value t26959 = ctx_14944; invoke(t26959, NM(143), SITE(17872), nullptr, uint32_t(0)); });
return undefined;
}
// function 43046
Value w1641(const Call& c) { (void)c;   const Value ctx_14944 = c.fn->held_()[0]; const Value rgb8_14982 = c.fn->held_()[1]; const Value base9_14972 = c.fn->held_()[2]; const double fin2_14959 = num(c.fn->held_()[3]); const double u_14970 = num(c.fn->held_()[4]);  Value q2_15301 = c[0]; 
return f1609(q2_15301, 1.0, ctx_14944, rgb8_14982, base9_14972, fin2_14959, u_14970);
}
// fetchLive 46083
static Sleeper g1696(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place8_16267 = c[0]; Value t28517 = c[1]; if (t28517.undef()) t28517 = get(global(NM(1093), SITE(18628)), NM(1190), SITE(18629)); Value get_16268 = t28517; 
{ bool t28520 = false; Value t28519; try {
Value u_16269 = glue({TX(1593), get(place8_16267, NM(373), SITE(18630)), TX(1594), get(place8_16267, NM(1191), SITE(18631)), TX(1595)}); Value stop2_16270 = construct(global(NM(1192), SITE(18632)), nullptr, uint32_t(0)); Value k_16271 = ({ const Value t28521[] = {Value(function(w1697, "", 0, {stop2_16270}, 2)), Value(8000.0)}; call(global(NM(1012), SITE(18633)), undefined, t28521, uint32_t(2)); }); Value r_16272 = (co_await Wait{({ const Value t28522[] = {u_16269, made(SHAPE(319), {get(stop2_16270, NM(1193), SITE(18634)), TX(1596), TX(1597)})}; call(get_16268, undefined, t28522, uint32_t(2)); })});
(void)({ const Value t28523[] = {k_16271}; call(global(NM(1196), SITE(18635)), undefined, t28523, uint32_t(1)); });
if (!truthy(get(r_16272, NM(1197), SITE(18636)))) {
co_return null;
}
Value d_16273 = (co_await Wait{({ const Value t28524 = r_16272; invoke(t28524, NM(1198), SITE(18637), nullptr, uint32_t(0)); })});
co_return f1699(d_16273);
}
 catch (Thrown& t28518) { t28520 = true; t28519 = t28518.v; } if (t28520) { 
co_return null;
} }
}
Value w1696(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g1696(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fill 49612
Value f1773(Value col_16785, double al_16786, Value fn_16787, Value c2_16717, Value l_16750, Value css11_16718, Value tone3_16735, Value z_16714) { Globals& G = *now_; 
if ((al_16786 < 0.015)) {
return undefined;
}
(void)({ const Value t29617 = c2_16717; invoke(t29617, NM(141), SITE(19181), nullptr, uint32_t(0)); });
for (Walk t29618(l_16750); t29618.next();) { Value q2_16788 = t29618.now();
(void)({ Arr* t29619 = array(1); spread(t29619, q2_16788); const Value t29619r = call(fn_16787, undefined, t29619->a, uint32_t(t29619->n)); keep(t29619); t29619r; });
}
(void)({ const Value t29623 = ({ const Value t29620[] = {({ const Value t29621[] = {z_16714, col_16785}; call(tone3_16735, undefined, t29621, uint32_t(2)); }), ({ const Value t29622[] = {Value(al_16786)}; call(G.clamp_25, undefined, t29622, uint32_t(1)); })}; call(css11_16718, undefined, t29620, uint32_t(2)); }); set(c2_16717, NM(49), t29623, SITE(19182)); t29623; });
(void)({ const Value t29624 = c2_16717; invoke(t29624, NM(143), SITE(19183), nullptr, uint32_t(0)); });
return undefined;
}
// light2 50619
Value f1883(Value q2_17393) { Globals& G = *now_; 
double D9_17394 = (M_PI / 180.0); Value angle_17395 = (truthy(get(q2_17393, NM(40), SITE(19886))) ? Value(function(w1884, "", 1, {}, 2)) : get(global(NM(39), SITE(19884)), NM(1297), SITE(19885))); Value bend3_17396 = get(q2_17393, NM(417), SITE(19887));
if (truthy(({ Value t30548; t30548 = ({ const Value t30549 = bend3_17396; if (t30549.none()) goto L30547; get(t30549, NM(1298), SITE(19888)); }); L30547: t30548; }))) {
(void)(q2_17393 = ({ const Value t30553 = ({ const Value t30550 = bend3_17396; ({ const Value t30551[] = {({ Obj* t30552 = object(1); copyInto(t30552, q2_17393); Value{t30552}; })}; invoke(t30550, NM(1298), SITE(19889), t30551, uint32_t(1)); }); }); truthy(t30553) ? t30553 : q2_17393; }));
}
Value el2_17397 = ({ const Value t30554[] = {get(q2_17393, NM(298), SITE(19890)), Value((-18.0)), Value(65.0)}; call(G.clamp_25, undefined, t30554, uint32_t(3)); }); Value half5_17398 = ({ const Value t30555 = get(q2_17393, NM(321), SITE(19891)); !t30555.none() ? t30555 : Value(1.0); }); Value t_17399 = ({ const Value t30556 = get(q2_17393, NM(104), SITE(19892)); !t30556.none() ? t30556 : Value(0.0); }); Value seed2_17400 = ({ const Value t30557 = get(q2_17393, NM(86), SITE(19893)); !t30557.none() ? t30557 : Value(1.0); }); Value az_17401 = ({ const Value t30558 = get(q2_17393, NM(301), SITE(19894)); !t30558.none() ? t30558 : Value(1.4); }); Value cloud2_17402 = ({ const Value t30559[] = {({ const Value t30560 = get(q2_17393, NM(171), SITE(19895)); !t30560.none() ? t30560 : Value(0.0); })}; call(G.clamp_25, undefined, t30559, uint32_t(1)); }); Value rain2_17403 = ({ const Value t30561[] = {({ const Value t30562 = get(q2_17393, NM(83), SITE(19896)); !t30562.none() ? t30562 : Value(0.0); })}; call(G.clamp_25, undefined, t30561, uint32_t(1)); }); Value sand3_17404 = ({ const Value t30563[] = {({ const Value t30564 = get(q2_17393, NM(175), SITE(19897)); !t30564.none() ? t30564 : Value(0.0); })}; call(G.clamp_25, undefined, t30563, uint32_t(1)); }); Value wet6_17405 = ({ const Value t30565[] = {({ const Value t30566 = get(q2_17393, NM(468), SITE(19898)); !t30566.none() ? t30566 : Value(0.0); })}; call(G.clamp_25, undefined, t30565, uint32_t(1)); }); Value white2_17406 = ({ const Value t30567[] = {({ const Value t30568 = get(q2_17393, NM(307), SITE(19899)); !t30568.none() ? t30568 : Value(0.0); })}; call(G.clamp_25, undefined, t30567, uint32_t(1)); }); Value city4_17407 = ({ const Value t30569[] = {({ const Value t30570 = get(q2_17393, NM(368), SITE(19900)); !t30570.none() ? t30570 : Value(0.0); })}; call(G.clamp_25, undefined, t30569, uint32_t(1)); }); Value arid_17408 = ({ const Value t30571[] = {({ const Value t30572 = get(q2_17393, NM(458), SITE(19901)); !t30572.none() ? t30572 : Value(0.0); })}; call(G.clamp_25, undefined, t30571, uint32_t(1)); }); Value seen2_17409 = ({ const Value t30573 = get(q2_17393, NM(169), SITE(19902)); !t30573.none() ? t30573 : Value(30000.0); }); Value dim11_17410 = ({ const Value t30574[] = {({ const Value t30575 = get(q2_17393, NM(218), SITE(19903)); !t30575.none() ? t30575 : Value(0.0); })}; call(G.clamp_25, undefined, t30574, uint32_t(1)); }); Value hail_17411 = ({ const Value t30576[] = {({ const Value t30577 = get(q2_17393, NM(1237), SITE(19904)); !t30577.none() ? t30577 : Value(0.0); })}; call(G.clamp_25, undefined, t30576, uint32_t(1)); }); double snowy7_17412 = (num(rain2_17403) * num(({ const Value t30578[] = {({ const Value t30579 = get(q2_17393, NM(870), SITE(19905)); !t30579.none() ? t30579 : Value(0.0); })}; call(G.clamp_25, undefined, t30578, uint32_t(1)); })));
double fog_17413 = ({ Value t30583 = ({ const Value t30580[] = {Value((1.0 - num(({ const Value t30581[] = {Value(std::log(Jmax(30.0, num(seen2_17409)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_28, undefined, t30581, uint32_t(3)); }))))}; call(G.clamp_25, undefined, t30580, uint32_t(1)); }); (num(t30583) * (1.0 - (0.75 * num(({ const Value t30582[] = {sand3_17404, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t30582, uint32_t(3)); }))))); }); double low9_17414 = ({ Value t30586 = ({ const Value t30584[] = {el2_17397, Value((-14.0)), Value((-8.0))}; call(G.ease_28, undefined, t30584, uint32_t(3)); }); (num(t30586) * (1.0 - num(({ const Value t30585[] = {el2_17397, Value(9.0), Value(22.0)}; call(G.ease_28, undefined, t30585, uint32_t(3)); })))); });
Value high4_17416 = ({ const Value t30587[] = {({ const Value t30593 = get(q2_17393, NM(407), SITE(19906)); !t30593.none() ? t30593 : Value(({ double t30592 = ({ Value t30590 = ({ const Value t30588[] = {f1885(1.0, seed2_17400, t_17399), Value((-0.45)), Value(0.85)}; call(G.ease_28, undefined, t30588, uint32_t(3)); }); (num(t30590) * num(({ const Value t30589[] = {cloud2_17402, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t30589, uint32_t(3)); }))); }); (t30592 * (1.0 - num(({ const Value t30591[] = {cloud2_17402, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t30591, uint32_t(3)); })))); })); })}; call(G.clamp_25, undefined, t30587, uint32_t(1)); }); Value gap3_17417 = ({ const Value t30594[] = {({ const Value t30596 = get(q2_17393, NM(275), SITE(19907)); !t30596.none() ? t30596 : ({ const Value t30595[] = {f1885(2.0, seed2_17400, t_17399), Value((-0.35)), Value(0.75)}; call(G.ease_28, undefined, t30595, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t30594, uint32_t(1)); }); double purple_17418 = (({ Value t30598 = ({ const Value t30597[] = {f1885(3.0, seed2_17400, t_17399), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t30597, uint32_t(3)); }); (num(t30598) * (1.0 - num(cloud2_17402))); }) * (1.0 - fog_17413));
Value h4_17419 = ({ const Value t30599[] = {Value(({ double t30604 = ({ double t30602 = (0.16 + (0.85 * num(({ const Value t30600 = get(q2_17393, NM(343), SITE(19908)); !t30600.none() ? t30600 : Value(0.2); })))); (t30602 + (({ double t30601 = (0.13 * num(half5_17398)); (t30601 + (0.2 * num(f1885(4.0, seed2_17400, t_17399)))); }) * low9_17414)); }); (t30604 - ({ double t30603 = (0.22 * num(wet6_17405)); (t30603 * (1.0 - num(rain2_17403))); })); }))}; call(G.clamp_25, undefined, t30599, uint32_t(1)); }); Value d_17420 = ({ const Value t30605[] = {Value(({ double t30606 = (num(sand3_17404) * 1.6); (t30606 + ((num(arid_17408) * (0.16 + (0.16 * num(half5_17398)))) * low9_17414)); }))}; call(G.clamp_25, undefined, t30605, uint32_t(1)); }); Value wa_17421 = listed({Value(({ double t30607 = (1.0 - num(h4_17419)); (t30607 * (1.0 - num(d_17420))); })), Value((num(h4_17419) * (1.0 - num(d_17420)))), d_17420});
{
Value at14_17499 = ({ const Value t30608[] = {G.SE_1460, el2_17397, G.W4_1483}; call(G.near4_1482, undefined, t30608, uint32_t(3)); }); Value w_17500 = listed({element(G.W4_1483, 0.0), element(G.W4_1483, 1.0), element(G.W4_1483, 2.0), element(G.W4_1483, 3.0)});
(void)({ const Value t30609 = G.SL_1501; ({ const Value t30610[] = {Value(0.0)}; invoke(t30609, NM(143), SITE(19909), t30610, uint32_t(1)); }); });
{ double a2_17501 = 0.0;
for (; (a2_17501 < 3.0); (a2_17501 = (a2_17501 + 1.0))) {
if (less(element(wa_17421, a2_17501), Value(0.001), 1)) {
{ double k_17502 = 0.0;
for (; (k_17502 < 4.0); (k_17502 = (k_17502 + 1.0))) {
{
double g_17503 = ({ Value t30613 = element(w_17500, k_17502); (num(t30613) * num(element(wa_17421, a2_17501))); }); double o_17504 = ({ double t30616 = ({ double t30615 = (num(add(Value(({ double t30614 = a2_17501; (t30614 * num(G.NS_1472)); })), at14_17499)) - 1.0); (t30615 + k_17502); }); (t30616 * G.ROW2_1475); });
if (truthy(g_17503)) {
{ double i_17505 = 0.0;
for (; ({ double t30618 = i_17505; (t30618 < G.ROW2_1475); }); (i_17505 = (i_17505 + 1.0))) {
(void)({ const Value t30619 = G.SL_1501; const Value t30620 = Value(i_17505); const Value t30621 = element(t30619, t30620); const Value t30622 = add(t30621, Value((g_17503 * num(({ Value t30623 = G.SKY_1464; element(t30623, (o_17504 + i_17505)); }))))); put(t30619, t30620, t30622); t30622; });
} }
}
}
} }
}
} }
}
Value sunG_17423 = f1886(G.SUN_1465, 4.0, 0.0, el2_17397, wa_17421); Value sun2_17424 = f1886(G.SUN_1465, 4.0, 1.0, el2_17397, wa_17421); Value sun9_17425 = f1886(G.SUN_1465, 4.0, 3.0, el2_17397, wa_17421); Value skyG_17426 = f1886(G.LUX_1466, 1.0, 0.0, el2_17397, wa_17421);
double through_17427 = ({ double t30625 = (({ double t30624 = ((1.0 - (0.75 * Jpow(num(cloud2_17402), 3.4))) * (1.0 - (0.45 * num(rain2_17403)))); (t30624 * (1.0 - (0.6 * num(sand3_17404)))); }) * (1.0 - (0.3 * fog_17413))); (t30625 * (1.0 - (0.5 * num(dim11_17410)))); }); Value moon3_17428 = ({ const Value t30626[] = {({ const Value t30627 = get(q2_17393, NM(299), SITE(19910)); !t30627.none() ? t30627 : Value(0.0); })}; call(G.clamp_25, undefined, t30626, uint32_t(1)); }); double sunLux_17429 = ({ double t30630 = ({ double t30628 = Jpow(10.0, num(element(sunG_17423, 0.0))); (t30628 * Jmax(0.0, std::sin((num(el2_17397) * D9_17394)))); }); (t30630 * (1.0 - num(({ const Value t30629[] = {cloud2_17402, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t30629, uint32_t(3)); })))); }); double skyLux_17430 = Jpow(10.0, num(element(skyG_17426, 0.0))); double lux_17431 = ({ double t30634 = (({ double t30633 = ((({ double t30631 = Jpow(10.0, num(element(sunG_17423, 0.0))); (t30631 * Jmax(0.0, std::sin((num(el2_17397) * D9_17394)))); }) + skyLux_17430) * through_17427); (t30633 + ({ double t30632 = (0.25 * num(moon3_17428)); (t30632 * (1.0 - (0.8 * num(cloud2_17402)))); })); }) + 0.002); (t30634 + (0.03 * num(city4_17407))); }); Value eel_17432 = ({ const Value t30635[] = {Value(std::log10(lux_17431))}; call(G.sunFor_1489, undefined, t30635, uint32_t(1)); });
Value L3_17433 = made(SHAPE(334), {el2_17397, Value(lux_17431), eel_17432, Value(fog_17413), high4_17416, gap3_17417, Value((1.0 - num(({ const Value t30636[] = {el2_17397, Value((-8.5)), Value((-1.0))}; call(G.ease_28, undefined, t30636, uint32_t(3)); })))), Value((1.0 - num(({ const Value t30637[] = {eel_17432, Value((-4.4)), Value(4.2)}; call(G.ease_28, undefined, t30637, uint32_t(3)); })))), ({ const Value t30638[] = {el2_17397, Value((-7.5)), Value(9.0)}; call(G.ease_28, undefined, t30638, uint32_t(3)); }), Value(0.0), Value(0.0), half5_17398, cloud2_17402});
(void)({ const double t30641 = ({ double t30640 = (num(moon3_17428) * (1.0 - num(({ const Value t30639[] = {el2_17397, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t30639, uint32_t(3)); })))); (t30640 * (1.0 - (0.8 * num(cloud2_17402)))); }); set(L3_17433, NM(299), Value(t30641), SITE(19911)); t30641; });
(void)({ const double t30642 = (1.0 / (1.0 + (lux_17431 / 16.0))); set(L3_17433, NM(214), Value(t30642), SITE(19912)); t30642; });
(void)({ const double t30647 = ({ double t30646 = (({ Value t30645 = ({ const Value t30643[] = {el2_17397, Value((-0.6)), Value(9.0)}; call(G.ease_28, undefined, t30643, uint32_t(3)); }); (num(t30645) * (1.0 - (0.85 * num(({ const Value t30644[] = {cloud2_17402, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t30644, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_17413))); (t30646 * (1.0 - (0.8 * num(sand3_17404)))); }); set(L3_17433, NM(230), Value(t30647), SITE(19913)); t30647; });
(void)({ const double t30648 = (num(white2_17406) * num(get(L3_17433, NM(231), SITE(19914)))); set(L3_17433, NM(209), Value(t30648), SITE(19915)); t30648; });
double eve6_17434 = ({ double t30653 = ({ Value t30651 = ({ const Value t30649[] = {el2_17397, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t30649, uint32_t(3)); }); (num(t30651) * (1.0 - num(({ const Value t30650[] = {el2_17397, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t30650, uint32_t(3)); })))); }); (t30653 * (1.0 - num(({ const Value t30652[] = {rain2_17403, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t30652, uint32_t(3)); })))); }); Value deck4_17435 = ({ const Value t30654[] = {({ const Value t30655[] = {cloud2_17402, Value(0.45), Value(0.97)}; call(G.ease_28, undefined, t30655, uint32_t(3)); }), Value((0.88 * num(({ const Value t30656[] = {cloud2_17402, Value(0.66), Value(1.0)}; call(G.ease_28, undefined, t30656, uint32_t(3)); })))), Value(eve6_17434)}; call(G.mix_26, undefined, t30654, uint32_t(3)); }); double gapE_17436 = Jmax(num(gap3_17417), ((0.55 * eve6_17434) * (1.0 - num(({ const Value t30657[] = {cloud2_17402, Value(0.88), Value(1.0)}; call(G.ease_28, undefined, t30657, uint32_t(3)); }))))); double slot_17437 = ({ double t30663 = ({ double t30661 = ({ double t30659 = (num(deck4_17435) * gapE_17436); (t30659 * (1.0 - (num(({ const Value t30658[] = {cloud2_17402, Value(0.93), Value(1.0)}; call(G.ease_28, undefined, t30658, uint32_t(3)); })) * 0.7))); }); (t30661 * num(({ const Value t30660[] = {el2_17397, Value((-7.0)), Value((-1.5))}; call(G.ease_28, undefined, t30660, uint32_t(3)); }))); }); (t30663 * (1.0 - num(({ const Value t30662[] = {el2_17397, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t30662, uint32_t(3)); })))); }); double glowOn_17438 = ({ Value t30666 = ({ const Value t30664[] = {el2_17397, Value((-4.5)), Value((-1.0))}; call(G.ease_28, undefined, t30664, uint32_t(3)); }); (num(t30666) * (1.0 - num(({ const Value t30665[] = {el2_17397, Value(3.0), Value(8.0)}; call(G.ease_28, undefined, t30665, uint32_t(3)); })))); }); double nightly2_17439 = (1.0 - num(({ const Value t30667[] = {el2_17397, Value((-10.0)), Value((-4.0))}; call(G.ease_28, undefined, t30667, uint32_t(3)); })));
double lowW_17440 = ({ Value t30670 = ({ const Value t30668[] = {el2_17397, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t30668, uint32_t(3)); }); (num(t30670) * (1.0 - num(({ const Value t30669[] = {el2_17397, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t30669, uint32_t(3)); })))); }); Value LT_17441 = ((lowW_17440 > 0.0) ? ({ const Value t30671[] = {G.LOWE_1493, G.LOWC_1494, el2_17397}; call(G.curve_1484, undefined, t30671, uint32_t(3)); }) : null); Value mood_17442 = f1885(5.0, seed2_17400, t_17399); double hot3_17443 = ({ double t30673 = (0.94 + (0.2 * num(f1885(6.0, seed2_17400, t_17399)))); (t30673 - (0.07 * num(({ const Value t30672[] = {Value((-num(half5_17398))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t30672, uint32_t(3)); })))); }); double rot_17444 = ((({ double t30678 = ({ double t30675 = (9.0 * num(mood_17442)); (t30675 - (13.0 * num(({ const Value t30674[] = {Value((-num(half5_17398))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t30674, uint32_t(3)); })))); }); (t30678 - (5.0 * num(({ const Value t30676[] = {({ const Value t30677 = get(q2_17393, NM(343), SITE(19916)); !t30677.none() ? t30677 : Value(0.2); })}; call(G.clamp_25, undefined, t30676, uint32_t(1)); })))); }) + 2.0) * D9_17394); double cr_17445 = std::cos(rot_17444); double sr_17446 = std::sin(rot_17444); double pure_17447 = ({ double t30694 = ({ double t30692 = ({ double t30690 = ({ double t30687 = ({ double t30685 = ({ Value t30683 = ({ const Value t30679[] = {({ const Value t30681 = get(q2_17393, NM(1302), SITE(19917)); !t30681.none() ? t30681 : ({ const Value t30680[] = {f1885(7.0, seed2_17400, t_17399), Value((-0.3)), Value(0.35)}; call(G.ease_28, undefined, t30680, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t30679, uint32_t(1)); }); (num(t30683) * num(({ const Value t30682[] = {el2_17397, Value((-11.0)), Value((-8.5))}; call(G.ease_28, undefined, t30682, uint32_t(3)); }))); }); (t30685 * (1.0 - num(({ const Value t30684[] = {el2_17397, Value((-0.8)), Value(1.4)}; call(G.ease_28, undefined, t30684, uint32_t(3)); })))); }); (t30687 * (1.0 - num(({ const Value t30686[] = {cloud2_17402, Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t30686, uint32_t(3)); })))); }); (t30690 * (1.0 - num(({ const Value t30688[] = {({ const Value t30689 = get(q2_17393, NM(343), SITE(19918)); !t30689.none() ? t30689 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t30688, uint32_t(3)); })))); }); (t30692 * (1.0 - num(({ const Value t30691[] = {Value(fog_17413), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30691, uint32_t(3)); })))); }); (t30694 * (1.0 - num(({ const Value t30693[] = {rain2_17403, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t30693, uint32_t(3)); })))); }); Value PT4_17448 = (truthy(({ const bool t30697 = (pure_17447 > 0.01); !t30697 ? Value(t30697) : LT_17441; })) ? ({ const Value t30695[] = {G.PUREE_1497, G.PUREC_1498, ({ const Value t30696[] = {el2_17397, Value((-9.5)), Value(1.5)}; call(G.clamp_25, undefined, t30696, uint32_t(3)); })}; call(G.curve_1484, undefined, t30695, uint32_t(3)); }) : null);
double cityL_17449 = ({ double t30699 = ({ double t30698 = (num(city4_17407) * nightly2_17439); (t30698 * (0.05 + (0.085 * num(cloud2_17402)))); }); (t30699 * (1.0 - (0.4 * num(get(L3_17433, NM(299), SITE(19919)))))); }); double fogL_17450 = (0.5 * num(({ Value t30702 = ({ Value t30701 = G.SL_1501; element(t30701, ((({ double t30700 = (num(G.NV_1473) - 2.0); (t30700 * num(G.NA_1474)); }) * 3.0) + (5.0 * 3.0))); }); add(t30702, element(G.SL_1501, (5.0 * 3.0))); }))); Value sandL_17451 = ({ const Value t30703[] = {Value(fogL_17450), element(G.SL_1501, (5.0 * 3.0)), get(L3_17433, NM(231), SITE(19920))}; call(G.mix_26, undefined, t30703, uint32_t(3)); });
double fresh4_17452 = ({ double t30714 = ({ double t30713 = ({ double t30711 = ({ double t30709 = ({ Value t30707 = ({ const Value t30704[] = {el2_17397, Value(5.0), Value(20.0)}; call(G.ease_28, undefined, t30704, uint32_t(3)); }); (num(t30707) * (1.0 - (0.8 * num(({ const Value t30705[] = {Value(((num(({ const Value t30706 = get(q2_17393, NM(343), SITE(19921)); !t30706.none() ? t30706 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp_25, undefined, t30705, uint32_t(1)); }))))); }); (t30709 * (1.0 - num(({ const Value t30708[] = {Value(fog_17413), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30708, uint32_t(3)); })))); }); (t30711 * (1.0 - num(({ const Value t30710[] = {sand3_17404, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30710, uint32_t(3)); })))); }); (t30713 * (1.0 - num(({ const Value t30712[] = {rain2_17403, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30712, uint32_t(3)); })))); }); (t30714 * (truthy(bend3_17396) ? 0.0 : 1.0)); });
{ double v_17515 = 0.0;
for (; ({ double t30716 = v_17515; less(Value(t30716), G.NV_1473, 0); }); (v_17515 = (v_17515 + 1.0))) {
{ double a2_17516 = 0.0;
for (; ({ double t30718 = a2_17516; less(Value(t30718), G.NA_1474, 0); }); (a2_17516 = (a2_17516 + 1.0))) {
{
double i_17517 = (({ double t30720 = ({ double t30719 = v_17515; (t30719 * num(G.NA_1474)); }); (t30720 + a2_17516); }) * 3.0); Value ve_17518 = ({ Value t30721 = G.VE_1461; element(t30721, v_17515); }); Value va_17519 = ({ Value t30722 = G.VA_1462; element(t30722, a2_17516); }); double near13_17520 = std::exp((-Jpow((num(va_17519) / 62.0), 2.0)));
Value l_17521 = element(G.SL_1501, i_17517); Value A3_17522 = element(G.SL_1501, (i_17517 + 1.0)); Value B12_17523 = element(G.SL_1501, (i_17517 + 2.0));
if ((purple_17418 > 0.01)) {
{
double p_17524 = ({ double t30727 = ({ double t30726 = ({ double t30725 = (purple_17418 * num(({ const Value t30723[] = {el2_17397, Value((-7.0)), Value((-4.6))}; call(G.ease_28, undefined, t30723, uint32_t(3)); }))); (t30725 * (1.0 - num(({ const Value t30724[] = {el2_17397, Value((-4.2)), Value((-2.0))}; call(G.ease_28, undefined, t30724, uint32_t(3)); })))); }); (t30726 * std::exp((-Jpow((num(va_17519) / 55.0), 2.0)))); }); (t30727 * std::exp((-Jpow(((num(ve_17518) - 15.0) / 11.0), 2.0)))); });
(void)(A3_17522 = add(A3_17522, Value((0.034 * p_17524))));
(void)(B12_17523 = Value((num(B12_17523) - (0.006 * p_17524))));
(void)(l_17521 = add(l_17521, Value((0.02 * p_17524))));
}
}
{
double p_17525 = (1.0 - (({ double t30730 = (0.4 * (1.0 - num(({ const Value t30728[] = {el2_17397, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t30728, uint32_t(3)); })))); (t30730 + (0.22 * (1.0 - num(({ const Value t30729[] = {el2_17397, Value((-12.0)), Value((-7.0))}; call(G.ease_28, undefined, t30729, uint32_t(3)); }))))); }) * near13_17520));
(void)(A3_17522 = Value((num(A3_17522) * p_17525)));
(void)(B12_17523 = Value((num(B12_17523) * p_17525)));
}
if ((fresh4_17452 > 0.01)) {
{
double p_17526 = ({ double t30735 = ({ double t30733 = (fresh4_17452 * (1.0 + ({ double t30731 = (0.55 * num(cloud2_17402)); (t30731 * (1.0 - num(deck4_17435))); }))); (t30733 * (0.55 + (0.45 * num(({ const Value t30732[] = {ve_17518, Value(0.0), Value(9.0)}; call(G.ease_28, undefined, t30732, uint32_t(3)); }))))); }); (t30735 * (1.0 - ((0.45 * near13_17520) * num(({ const Value t30734[] = {Value((20.0 - num(ve_17518))), Value(0.0), Value(16.0)}; call(G.ease_28, undefined, t30734, uint32_t(3)); }))))); });
(void)(B12_17523 = Value((num(B12_17523) - (0.034 * p_17526))));
(void)(A3_17522 = Value((num(A3_17522) - (0.004 * p_17526))));
(void)(l_17521 = add(l_17521, Value((0.014 * p_17526))));
}
}
{
double p_17527 = ({ double t30736 = ((num(half5_17398) * low9_17414) * (0.35 + (0.65 * near13_17520))); (t30736 * std::exp(((-num(ve_17518)) / 16.0))); });
(void)(B12_17523 = add(B12_17523, Value((0.013 * p_17527))));
(void)(A3_17522 = add(A3_17522, Value((0.005 * p_17527))));
}
{
double p_17528 = ({ double t30740 = (({ Value t30739 = ({ const Value t30737[] = {el2_17397, Value((-10.5)), Value((-6.5))}; call(G.ease_28, undefined, t30737, uint32_t(3)); }); (num(t30739) * (1.0 - num(({ const Value t30738[] = {el2_17397, Value((-4.5)), Value((-1.5))}; call(G.ease_28, undefined, t30738, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_17520))); (t30740 * (1.0 - (0.7 * num(cloud2_17402)))); });
(void)(B12_17523 = Value((num(B12_17523) - (0.015 * p_17528))));
(void)(A3_17522 = Value(({ Value t30741 = A3_17522; (num(t30741) - ((0.008 * p_17528) * (0.4 + (0.6 * num(get(L3_17433, NM(300), SITE(19922))))))); })));
(void)(l_17521 = add(l_17521, Value((0.016 * p_17528))));
(void)(B12_17523 = Value(({ Value t30746 = B12_17523; (num(t30746) - ({ double t30745 = ({ double t30744 = (0.007 * num(({ const Value t30742[] = {el2_17397, Value((-15.0)), Value((-11.0))}; call(G.ease_28, undefined, t30742, uint32_t(3)); }))); (t30744 * (1.0 - num(({ const Value t30743[] = {el2_17397, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t30743, uint32_t(3)); })))); }); (t30745 * (1.0 - num(deck4_17435))); })); })));
}
if (truthy(LT_17441)) {
{
Value n3_17529 = ({ Value t30747 = G.NEAR_1495; element(t30747, a2_17516); }); double i0_17530 = (v_17515 * 3.0); double j0_17531 = (num(({ Value t30748 = G.NV_1473; add(t30748, Value(v_17515)); })) * 3.0); double a0_17533 = (num(f1887(1.0, LT_17441, j0_17531, i0_17530, n3_17529)) * hot3_17443); double b0_17534 = (num(f1887(2.0, LT_17441, j0_17531, i0_17530, n3_17529)) * hot3_17443); Value wm_17535 = ({ const Value t30749[] = {Value((0.5 + (9.0 * b0_17534)))}; call(G.clamp_25, undefined, t30749, uint32_t(1)); }); double a1_17536 = ((a0_17533 * cr_17445) - (b0_17534 * sr_17446)); double b1_17537 = ((a0_17533 * sr_17446) + (b0_17534 * cr_17445));
(void)(l_17521 = ({ const Value t30750[] = {l_17521, f1887(0.0, LT_17441, j0_17531, i0_17530, n3_17529), Value(lowW_17440)}; call(G.mix_26, undefined, t30750, uint32_t(3)); }));
(void)(A3_17522 = ({ const Value t30751[] = {A3_17522, ({ const Value t30752[] = {Value(a0_17533), Value(a1_17536), wm_17535}; call(G.mix_26, undefined, t30752, uint32_t(3)); }), Value(lowW_17440)}; call(G.mix_26, undefined, t30751, uint32_t(3)); }));
(void)(B12_17523 = ({ const Value t30753[] = {B12_17523, ({ const Value t30754[] = {Value(b0_17534), Value(b1_17537), wm_17535}; call(G.mix_26, undefined, t30754, uint32_t(3)); }), Value(lowW_17440)}; call(G.mix_26, undefined, t30753, uint32_t(3)); }));
if (truthy(PT4_17448)) {
{
double p_17539 = (pure_17447 * num(n3_17529));
(void)(l_17521 = ({ const Value t30755[] = {l_17521, element(PT4_17448, i0_17530), Value(p_17539)}; call(G.mix_26, undefined, t30755, uint32_t(3)); }));
(void)(A3_17522 = ({ const Value t30756[] = {A3_17522, element(PT4_17448, (i0_17530 + 1.0)), Value(p_17539)}; call(G.mix_26, undefined, t30756, uint32_t(3)); }));
(void)(B12_17523 = ({ const Value t30757[] = {B12_17523, element(PT4_17448, (i0_17530 + 2.0)), Value(p_17539)}; call(G.mix_26, undefined, t30757, uint32_t(3)); }));
}
}
}
}
if (less(high4_17416, Value(0.01), 1)) {
{
double p_17540 = (num(high4_17416) * 0.35);
(void)(A3_17522 = Value((num(A3_17522) * (1.0 - (0.3 * p_17540)))));
(void)(B12_17523 = Value((num(B12_17523) * (1.0 - (0.5 * p_17540)))));
(void)(l_17521 = ({ Value t30758 = l_17521; add(t30758, Value(((0.03 * p_17540) * num(get(L3_17433, NM(231), SITE(19923)))))); }));
}
}
if (less(cloud2_17402, Value(0.02), 1)) {
{
double open11_17541 = ({ double t30760 = (slot_17437 * std::exp((-Jpow(((num(va_17519) - 0.0) / 75.0), 2.0)))); (t30760 * (1.0 - num(({ const Value t30759[] = {ve_17518, Value(1.2), Value(7.5)}; call(G.ease_28, undefined, t30759, uint32_t(3)); })))); }); double g_17542 = (1.0 - (({ double t30762 = (0.82 * num(deck4_17435)); (t30762 + ({ double t30761 = (0.28 * num(cloud2_17402)); (t30761 * (1.0 - num(deck4_17435))); })); }) * (1.0 - open11_17541))); Value lt_17543 = ({ Value t30765 = G.SL_1501; element(t30765, (({ double t30764 = ({ double t30763 = (num(G.NV_1473) - 2.0); (t30763 * num(G.NA_1474)); }); (t30764 + a2_17516); }) * 3.0)); }); Value lh_17544 = ({ Value t30766 = G.SL_1501; element(t30766, (a2_17516 * 3.0)); }); Value flat10_17545 = add(lt_17543, Value(({ double t30770 = (num(lh_17544) - num(lt_17543)); (t30770 * ({ double t30769 = (0.3 * num(cloud2_17402)); (t30769 + ({ double t30768 = ({ double t30767 = (num(l_17521) - num(lt_17543)); (t30767 / Jmax(0.02, (num(lh_17544) - num(lt_17543)))); }); (t30768 * (1.0 - (0.45 * num(cloud2_17402)))); })); })); })));
(void)(A3_17522 = Value((num(A3_17522) * g_17542)));
(void)(B12_17523 = Value(({ double t30772 = (num(B12_17523) * g_17542); (t30772 - ({ double t30771 = ((0.012 * num(deck4_17435)) * (1.0 - open11_17541)); (t30771 * num(get(L3_17433, NM(231), SITE(19924)))); })); })));
(void)(l_17521 = ({ const Value t30773[] = {l_17521, Value((num(flat10_17545) * (1.0 - (0.045 * num(deck4_17435))))), Value((1.0 - open11_17541))}; call(G.mix_26, undefined, t30773, uint32_t(3)); }));
double under10_17546 = ({ double t30775 = (((((1.25 * num(deck4_17435)) * (1.0 - open11_17541)) * gapE_17436) * glowOn_17438) * (0.25 + (0.75 * near13_17520))); (t30775 * num(({ const Value t30774[] = {ve_17518, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t30774, uint32_t(3)); }))); });
(void)(A3_17522 = add(A3_17522, Value((0.026 * under10_17546))));
(void)(B12_17523 = add(B12_17523, Value((0.022 * under10_17546))));
(void)(l_17521 = ({ Value t30780 = l_17521; add(t30780, Value(((0.02 * under10_17546) - ({ double t30779 = ({ double t30777 = ((0.028 * num(deck4_17435)) * (1.0 - open11_17541)); (t30777 * num(({ const Value t30776[] = {el2_17397, Value((-5.0)), Value(2.0)}; call(G.ease_28, undefined, t30776, uint32_t(3)); }))); }); (t30779 * (1.0 - num(({ const Value t30778[] = {el2_17397, Value(6.0), Value(16.0)}; call(G.ease_28, undefined, t30778, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_17403, Value(0.02), 1)) {
(void)(l_17521 = Value(({ Value t30784 = l_17521; (num(t30784) - ({ double t30783 = ({ double t30782 = (0.05 * (num(rain2_17403) - snowy7_17412)); (t30782 * num(({ const Value t30781[] = {ve_17518, Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t30781, uint32_t(3)); }))); }); (t30783 * num(get(L3_17433, NM(231), SITE(19925)))); })); })));
}
if (less(white2_17406, Value(0.02), 1)) {
{
double p_17547 = ({ double t30786 = ({ double t30785 = (num(white2_17406) * num(deck4_17435)); (t30785 * num(get(L3_17433, NM(231), SITE(19926)))); }); (t30786 * (1.0 - (0.5 * num(rain2_17403)))); });
(void)(l_17521 = ({ Value t30787 = l_17521; add(t30787, Value((((0.86 - num(l_17521)) * 0.52) * p_17547))); }));
(void)(A3_17522 = add(A3_17522, Value((0.004 * p_17547))));
(void)(B12_17523 = Value((num(B12_17523) - (0.006 * p_17547))));
}
}
if ((snowy7_17412 > 0.005)) {
{
(void)(l_17521 = ({ Value t30790 = l_17521; add(t30790, Value(({ double t30789 = ((0.035 * snowy7_17412) * num(get(L3_17433, NM(231), SITE(19927)))); (t30789 * num(({ const Value t30788[] = {ve_17518, Value(2.0), Value(20.0)}; call(G.ease_28, undefined, t30788, uint32_t(3)); }))); }))); }));
(void)(A3_17522 = Value((num(A3_17522) * (1.0 - (0.5 * snowy7_17412)))));
(void)(B12_17523 = Value((num(B12_17523) * (1.0 - (0.4 * snowy7_17412)))));
}
}
if ((cityL_17449 > 0.002)) {
{
double c2_17548 = (cityL_17449 * std::exp(({ double t30791 = (-num(ve_17518)); (t30791 / (5.0 + (13.0 * num(cloud2_17402)))); })));
(void)(l_17521 = add(l_17521, Value(c2_17548)));
(void)(A3_17522 = add(A3_17522, Value((0.13 * c2_17548))));
(void)(B12_17523 = add(B12_17523, Value((0.36 * c2_17548))));
}
}
if ((fog_17413 > 0.01)) {
{
Value pale2_17549 = ({ const Value t30792[] = {el2_17397, Value((-6.0)), Value(1.0)}; call(G.ease_28, undefined, t30792, uint32_t(3)); }); double sunny_17550 = ({ double t30793 = (std::exp((-Jpow((num(va_17519) / 60.0), 2.0))) * num(pale2_17549)); (t30793 * (1.0 - (0.8 * num(deck4_17435)))); }); double F6_17551 = ({ Value t30798 = ({ const Value t30794[] = {Value(fog_17413), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t30794, uint32_t(3)); }); (num(t30798) * (1.0 - ({ double t30797 = (0.32 * num(({ const Value t30795[] = {ve_17518, Value(3.0), Value(30.0)}; call(G.ease_28, undefined, t30795, uint32_t(3)); }))); (t30797 * (1.0 - num(({ const Value t30796[] = {Value(fog_17413), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t30796, uint32_t(3)); })))); }))); });
(void)(l_17521 = ({ const Value t30799[] = {l_17521, Value(({ double t30802 = ((fogL_17450 + (0.055 * sunny_17550)) + (0.02 * num(get(L3_17433, NM(231), SITE(19928))))); (t30802 + ({ double t30801 = (0.03 * num(({ const Value t30800[] = {ve_17518, Value(5.0), Value(40.0)}; call(G.ease_28, undefined, t30800, uint32_t(3)); }))); (t30801 * num(get(L3_17433, NM(231), SITE(19929)))); })); })), Value(F6_17551)}; call(G.mix_26, undefined, t30799, uint32_t(3)); }));
(void)(A3_17522 = ({ const Value t30803[] = {A3_17522, Value(((num(element(G.SL_1501, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_17550) * low9_17414))), Value(F6_17551)}; call(G.mix_26, undefined, t30803, uint32_t(3)); }));
(void)(B12_17523 = ({ const Value t30804[] = {B12_17523, Value((((-0.012) * (1.0 - sunny_17550)) + ((0.017 * sunny_17550) * low9_17414))), Value(F6_17551)}; call(G.mix_26, undefined, t30804, uint32_t(3)); }));
}
}
if (less(sand3_17404, Value(0.02), 1)) {
{
Value F6_17552 = ({ const Value t30805[] = {sand3_17404, Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t30805, uint32_t(3)); });
(void)(l_17521 = ({ const Value t30806[] = {l_17521, Value(({ double t30810 = (num(sandL_17451) * num(({ const Value t30807[] = {Value(0.86), Value(0.93), get(L3_17433, NM(231), SITE(19930))}; call(G.mix_26, undefined, t30807, uint32_t(3)); }))); (t30810 - ({ double t30809 = (0.05 * num(({ const Value t30808[] = {ve_17518, Value(2.0), Value(30.0)}; call(G.ease_28, undefined, t30808, uint32_t(3)); }))); (t30809 * num(get(L3_17433, NM(231), SITE(19931)))); })); })), F6_17552}; call(G.mix_26, undefined, t30806, uint32_t(3)); }));
Value dl_17553 = ({ const Value t30811[] = {el2_17397, Value((-5.0)), Value(7.0)}; call(G.ease_28, undefined, t30811, uint32_t(3)); }); double sn_17554 = (std::exp((-Jpow((num(va_17519) / 50.0), 2.0))) * num(dl_17553));
(void)(l_17521 = ({ Value t30812 = l_17521; add(t30812, Value(((0.055 * sn_17554) * num(F6_17552)))); }));
(void)(A3_17522 = ({ const Value t30813[] = {A3_17522, Value(((0.006 + (0.013 * num(dl_17553))) + (0.004 * sn_17554))), F6_17552}; call(G.mix_26, undefined, t30813, uint32_t(3)); }));
(void)(B12_17523 = ({ const Value t30814[] = {B12_17523, Value(((0.018 + (0.034 * num(dl_17553))) + (0.012 * sn_17554))), F6_17552}; call(G.mix_26, undefined, t30814, uint32_t(3)); }));
}
}
if (less(dim11_17410, Value(0.005), 1)) {
{
(void)(l_17521 = Value(({ Value t30817 = l_17521; (num(t30817) * (1.0 - ({ double t30816 = (num(dim11_17410) * (0.13 + (0.13 * num(({ const Value t30815[] = {ve_17518, Value(1.5), Value(24.0)}; call(G.ease_28, undefined, t30815, uint32_t(3)); }))))); (t30816 * (0.25 + (0.75 * num(get(L3_17433, NM(231), SITE(19932)))))); }))); })));
(void)(A3_17522 = Value(({ Value t30819 = A3_17522; (num(t30819) - ({ double t30818 = (0.006 * num(dim11_17410)); (t30818 * num(get(L3_17433, NM(231), SITE(19933)))); })); })));
}
}
if (less(hail_17411, Value(0.005), 1)) {
{
(void)(A3_17522 = Value(({ Value t30821 = A3_17522; (num(t30821) - ({ double t30820 = (0.016 * num(hail_17411)); (t30820 * num(get(L3_17433, NM(231), SITE(19934)))); })); })));
(void)(B12_17523 = ({ Value t30823 = B12_17523; add(t30823, Value(({ double t30822 = (0.008 * num(hail_17411)); (t30822 * num(get(L3_17433, NM(231), SITE(19935)))); }))); }));
}
}
if (less(white2_17406, Value(0.02), 1)) {
{
double s2_17555 = ({ double t30826 = ({ double t30825 = (num(white2_17406) * low9_17414); (t30825 * (1.0 - num(({ const Value t30824[] = {ve_17518, Value(2.0), Value(16.0)}; call(G.ease_28, undefined, t30824, uint32_t(3)); })))); }); (t30826 * (1.0 - num(deck4_17435))); });
(void)(A3_17522 = add(A3_17522, Value((0.006 * s2_17555))));
(void)(l_17521 = ({ Value t30828 = l_17521; add(t30828, Value((({ double t30827 = (0.012 * num(white2_17406)); (t30827 * (1.0 - num(get(L3_17433, NM(231), SITE(19936))))); }) * num(cloud2_17402)))); }));
}
}
if (less(get(L3_17433, NM(299), SITE(19937)), Value(0.01), 1)) {
{
double m3_17556 = (0.5 * num(get(L3_17433, NM(299), SITE(19938))));
(void)(l_17521 = ({ const Value t30829[] = {l_17521, Value(({ Value t30831 = l_17521; Jmax(num(t30831), (0.215 + (0.09 * (1.0 - num(({ const Value t30830[] = {ve_17518, Value(0.3), Value(21.0)}; call(G.ease_28, undefined, t30830, uint32_t(3)); })))))); })), Value(m3_17556)}; call(G.mix_26, undefined, t30829, uint32_t(3)); }));
(void)(A3_17522 = ({ const Value t30832[] = {A3_17522, Value((-0.006)), Value(m3_17556)}; call(G.mix_26, undefined, t30832, uint32_t(3)); }));
(void)(B12_17523 = ({ const Value t30833[] = {B12_17523, Value((-0.027)), Value(m3_17556)}; call(G.mix_26, undefined, t30833, uint32_t(3)); }));
}
}
(void)({ Value t30835 = G.SL_1501; ({ const Value t30834 = l_17521; put(t30835, Value(i_17517), t30834); t30834; }); });
(void)({ Value t30837 = G.SL_1501; ({ const Value t30836 = A3_17522; put(t30837, Value((i_17517 + 1.0)), t30836); t30836; }); });
(void)({ Value t30839 = G.SL_1501; ({ const Value t30838 = B12_17523; put(t30839, Value((i_17517 + 2.0)), t30838); t30838; }); });
}
} }
} }
Value wide4_17453 = ({ const Value t30840 = get(q2_17393, NM(271), SITE(19939)); !t30840.none() ? t30840 : Value(1.0); }); Value lift6_17454 = ({ const Value t30841 = get(q2_17393, NM(626), SITE(19940)); !t30841.none() ? t30841 : Value(0.48); }); Value tex2_17455 = ({ const Value t30845 = ({ const Value t30844 = get(q2_17393, NM(1303), SITE(19941)); truthy(t30844) ? t30844 : ({ const Value t30842[] = {Value((({ double t30843 = G.TX_1499; (t30843 * G.TY_1500); }) * 4.0))}; construct(global(NM(490), SITE(19942)), t30842, uint32_t(1)); }); }); set(L3_17433, NM(1303), t30845, SITE(19943)); t30845; });
(void)({ const double t30846 = G.TX_1499; set(L3_17433, NM(1304), Value(t30846), SITE(19944)); t30846; });
(void)({ const double t30847 = G.TY_1500; set(L3_17433, NM(1305), Value(t30847), SITE(19945)); t30847; });

{ double x_17570 = 0.0;
for (; ({ double t30849 = x_17570; (t30849 < G.TX_1499); }); (x_17570 = (x_17570 + 1.0))) {
(void)({ double t30852 = (((({ double t30850 = x_17570; (t30850 / (G.TX_1499 - 1.0)); }) * 2.0) - 1.0) * num(wide4_17453)); Value t30853 = G.CO_1502; f1888(Value(t30852), t30853, (({ double t30851 = x_17570; (t30851 * num(G.NV_1473)); }) * 3.0), undefined, az_17401, angle_17395, D9_17394); });
} }

if (!truthy(get(q2_17393, NM(1306), SITE(19946)))) {
{ double y_17581 = 0.0;
for (; ({ double t30855 = y_17581; (t30855 < G.TY_1500); }); (y_17581 = (y_17581 + 1.0))) {
{
double ve_17582 = (std::atan(((1.0 - ({ double t30856 = y_17581; (t30856 / (G.TY_1500 - 1.0)); })) * num(lift6_17454))) / D9_17394); Value i_17583 = ({ const Value t30857[] = {G.VE_1461, Value(ve_17582), G.W4_1483}; call(G.near4_1482, undefined, t30857, uint32_t(3)); }); Value w0_17584 = element(G.W4_1483, 0.0); Value w1_17585 = element(G.W4_1483, 1.0); Value w2_17586 = element(G.W4_1483, 2.0); Value w3_17587 = element(G.W4_1483, 3.0);
{ double x_17588 = 0.0;
for (; ({ double t30859 = x_17588; (t30859 < G.TX_1499); }); (x_17588 = (x_17588 + 1.0))) {
{
double o_17589 = ({ double t30861 = (({ double t30860 = x_17588; (t30860 * num(G.NV_1473)); }) * 3.0); (t30861 + (num(i_17583) * 3.0)); }); double a2_17590 = (truthy(w0_17584) ? (o_17589 - 3.0) : o_17589); double z_17591 = (truthy(w3_17587) ? (o_17589 + 6.0) : o_17589); Value c2_17592 = ({ const Value t30862[] = {Value(({ double t30865 = ({ double t30864 = ({ double t30863 = (num(w0_17584) * num(element(G.CO_1502, a2_17590))); (t30863 + (num(w1_17585) * num(element(G.CO_1502, o_17589)))); }); (t30864 + (num(w2_17586) * num(element(G.CO_1502, (o_17589 + 3.0))))); }); (t30865 + (num(w3_17587) * num(element(G.CO_1502, z_17591)))); })), Value(({ double t30868 = ({ double t30867 = ({ double t30866 = (num(w0_17584) * num(element(G.CO_1502, (a2_17590 + 1.0)))); (t30866 + (num(w1_17585) * num(element(G.CO_1502, (o_17589 + 1.0))))); }); (t30867 + (num(w2_17586) * num(element(G.CO_1502, (o_17589 + 4.0))))); }); (t30868 + (num(w3_17587) * num(element(G.CO_1502, (z_17591 + 1.0))))); })), Value(({ double t30871 = ({ double t30870 = ({ double t30869 = (num(w0_17584) * num(element(G.CO_1502, (a2_17590 + 2.0)))); (t30869 + (num(w1_17585) * num(element(G.CO_1502, (o_17589 + 2.0))))); }); (t30870 + (num(w2_17586) * num(element(G.CO_1502, (o_17589 + 5.0))))); }); (t30871 + (num(w3_17587) * num(element(G.CO_1502, (z_17591 + 2.0))))); }))}; call(G.rgb2_1480, undefined, t30862, uint32_t(3)); }); double p_17593 = (({ double t30873 = ({ double t30872 = y_17581; (t30872 * G.TX_1499); }); (t30873 + x_17588); }) * 4.0);
(void)({ const Value t30874 = element(c2_17592, 0.0); put(tex2_17455, Value(p_17593), t30874); t30874; });
(void)({ const Value t30875 = element(c2_17592, 1.0); put(tex2_17455, Value((p_17593 + 1.0)), t30875); t30875; });
(void)({ const Value t30876 = element(c2_17592, 2.0); put(tex2_17455, Value((p_17593 + 2.0)), t30876); t30876; });
}
} }
}
} }
}

Value H_2_17459 = f1890(0.3); Value T_2_17460 = f1890(20.5);
(void)({ const Value t30878 = ({ Arr* t30877 = array(1); spread(t30877, H_2_17459); const Value t30877r = call(G.rgb2_1480, undefined, t30877->a, uint32_t(t30877->n)); keep(t30877); t30877r; }); set(L3_17433, NM(246), t30878, SITE(19947)); t30878; });
(void)({ const Value t30880 = ({ Arr* t30879 = array(1); spread(t30879, T_2_17460); const Value t30879r = call(G.rgb2_1480, undefined, t30879->a, uint32_t(t30879->n)); keep(t30879); t30879r; }); set(L3_17433, NM(38), t30880, SITE(19948)); t30880; });
(void)({ const Value t30882 = ({ Arr* t30881 = array(1); spread(t30881, f1890(45.0)); const Value t30881r = call(G.rgb2_1480, undefined, t30881->a, uint32_t(t30881->n)); keep(t30881); t30881r; }); set(L3_17433, NM(459), t30882, SITE(19949)); t30882; });
Value own__17461 = ({ const Value t30883 = G.SL_1501; invoke(t30883, NM(197), SITE(19950), nullptr, uint32_t(0)); }); Value co__17462 = ({ const Value t30884 = G.CO_1502; invoke(t30884, NM(197), SITE(19951), nullptr, uint32_t(0)); });
(void)({ const Value t30885 = Value(function(w1891, "", 1, {co__17462}, 2)); set(L3_17433, NM(324), t30885, SITE(19952)); t30885; });
Value one8_17463 = ({ const Value t30886[] = {Value((num(G.NV_1473) * 3.0))}; construct(global(NM(490), SITE(19953)), t30886, uint32_t(1)); });
(void)({ const Value t30887 = Value(function(w1892, "", 2, {one8_17463, own__17461, az_17401, angle_17395, Value(D9_17394)}, 2)); set(L3_17433, NM(295), t30887, SITE(19954)); t30887; });
Value own8_17464 = ({ const Value t30888[] = {G.OE_1486, G.OL_1487, el2_17397}; call(G.curve_1484, undefined, t30888, uint32_t(3)); });
double town__17465 = ({ double t30889 = (num(city4_17407) * nightly2_17439); (t30889 * (0.3 + (0.7 * num(cloud2_17402)))); });
double cw_17466 = ({ const double t30894 = ({ double t30893 = ({ double t30891 = ((lowW_17440 * (1.0 - (0.75 * num(deck4_17435)))) * (1.0 - (0.8 * fog_17413))); (t30891 * (1.0 - num(({ const Value t30890[] = {sand3_17404, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t30890, uint32_t(3)); })))); }); (t30893 * (1.0 - num(({ const Value t30892[] = {rain2_17403, Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t30892, uint32_t(3)); })))); }); set(L3_17433, NM(594), Value(t30894), SITE(19955)); t30894; }); double cl_17467 = ({ double t30897 = (cw_17466 * (1.0 - (0.8 * num(arid_17408)))); (t30897 * (1.0 - ({ double t30896 = (0.7 * num(({ const Value t30895[] = {el2_17397, Value(0.5), Value(7.0)}; call(G.ease_28, undefined, t30895, uint32_t(3)); }))); (t30896 * (1.0 - num(deck4_17435))); }))); });
(void)({ const Value t30901 = ({ const Value t30898[] = {add(({ Value t30900 = element(own8_17464, 0.0); add(t30900, Value(({ double t30899 = (0.012 * num(white2_17406)); (t30899 * num(get(L3_17433, NM(300), SITE(19956)))); }))); }), Value((0.022 * town__17465))), Value((num(add(element(own8_17464, 1.0), Value((0.003 * town__17465)))) - (0.002 * cl_17467))), Value((num(add(element(own8_17464, 2.0), Value((0.008 * town__17465)))) - (0.015 * cl_17467)))}; call(G.rgb2_1480, undefined, t30898, uint32_t(3)); }); set(L3_17433, NM(63), t30901, SITE(19957)); t30901; });
{
double b_17603 = (cl_17467 * 0.62);
(void)({ const Value t30902 = f1893(H_2_17459, f1890(13.0), b_17603); set(L3_17433, NM(312), t30902, SITE(19958)); t30902; });
(void)({ const Value t30903 = Value(function(w1894, "", 1, {Value(b_17603)}, 2)); set(L3_17433, NM(1307), t30903, SITE(19959)); t30903; });
}
(void)({ const Value t30908 = ({ const Value t30904[] = {Value(({ Value t30905 = element(own8_17464, 3.0); (num(t30905) * (1.0 - (0.03 * num(cloud2_17402)))); })), Value(({ Value t30906 = element(own8_17464, 4.0); (num(t30906) * (1.0 - (0.5 * num(deck4_17435)))); })), Value(({ Value t30907 = element(own8_17464, 5.0); (num(t30907) * (1.0 - (0.5 * num(deck4_17435)))); }))}; call(G.rgb2_1480, undefined, t30904, uint32_t(3)); }); set(L3_17433, NM(204), t30908, SITE(19960)); t30908; });
if (less(get(L3_17433, NM(299), SITE(19961)), Value(0.01), 1)) {
(void)({ const Value t30910 = ({ const Value t30909[] = {get(L3_17433, NM(204), SITE(19962)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L3_17433, NM(299), SITE(19963)))))}; call(G.mixc_1469, undefined, t30909, uint32_t(3)); }); set(L3_17433, NM(204), t30910, SITE(19964)); t30910; });
}
(void)({ const Value t30912 = ({ const Value t30911[] = {get(L3_17433, NM(204), SITE(19965)), get(L3_17433, NM(63), SITE(19966)), Value((0.3 * num(get(L3_17433, NM(300), SITE(19967)))))}; call(G.mixc_1469, undefined, t30911, uint32_t(3)); }); set(L3_17433, NM(204), t30912, SITE(19968)); t30912; });
double spot6_17468 = ({ Value t30916 = ({ const Value t30913[] = {({ const Value t30914 = get(q2_17393, NM(807), SITE(19969)); !t30914.none() ? t30914 : Value(0.0); })}; call(G.clamp_25, undefined, t30913, uint32_t(1)); }); (num(t30916) * (1.0 - num(({ const Value t30915[] = {rain2_17403, Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t30915, uint32_t(3)); })))); }); double cloudL_17469 = (num(cloud2_17402) * (1.0 - (0.92 * spot6_17468))); double clearSun_17470 = ({ double t30918 = ((1.0 - (num(deck4_17435) * (1.0 - (0.95 * spot6_17468)))) * (1.0 - fog_17413)); (t30918 * (1.0 - (0.85 * num(({ const Value t30917[] = {Value(cloudL_17469), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t30917, uint32_t(3)); }))))); }); double direct_17471 = (Jpow(10.0, num(element(sunG_17423, 0.0))) * clearSun_17470); double sL_17472 = Jmax(0.001, skyLux_17430); Value kSun_17474 = ({ const Value t30919[] = {Value(({ Value t30920 = element(sunG_17423, 1.0); (num(t30920) - num(element(G.T0_1491, 2.0))); })), Value(({ Value t30921 = element(sunG_17423, 2.0); (num(t30921) - num(element(G.T0_1491, 3.0))); })), Value((0.62 + (0.16 * cw_17466)))}; call(G.tintOf_1481, undefined, t30919, uint32_t(3)); }); Value sG_17475 = ({ const Value t30922[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t30923 = element(skyG_17426, 1.0); (num(t30923) - num(element(G.T0_1491, 0.0))); })), Value(({ Value t30924 = element(skyG_17426, 2.0); (num(t30924) - num(element(G.T0_1491, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_17435))) * (1.0 - fog_17413)))}; call(G.lerp3_1503, undefined, t30922, uint32_t(3)); }); double blue2_17476 = (({ double t30928 = ({ Value t30927 = ({ const Value t30925[] = {el2_17397, Value(2.5), Value(12.0)}; call(G.ease_28, undefined, t30925, uint32_t(3)); }); (num(t30927) * (1.0 - num(({ const Value t30926[] = {sand3_17404, Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t30926, uint32_t(3)); })))); }); (t30928 * (1.0 - (0.56 * num(deck4_17435)))); }) * (1.0 - (0.5 * fog_17413))); Value kSky_17477 = ({ const Value t30929[] = {({ const Value t30930[] = {Value((num(element(sG_17475, 0.0)) - (0.009 * blue2_17476))), Value((num(element(sG_17475, 1.0)) - (0.046 * blue2_17476))), Value(0.8)}; call(G.tintOf_1481, undefined, t30930, uint32_t(3)); }), ({ const Value t30931[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1481, undefined, t30931, uint32_t(3)); }), Value((0.8 * cl_17467))}; call(G.lerp3_1503, undefined, t30929, uint32_t(3)); });
double f0_17478 = f1895((direct_17471 * Jmax(0.0, std::sin((num(el2_17397) * D9_17394)))), sL_17472); double f1_17479 = f1895((direct_17471 * 0.8), (sL_17472 * 0.5)); Value warm14_17480 = ({ const Value t30932[] = {kSky_17477, kSun_17474, Value(Jmax((f0_17478 * 0.85), (((0.6 * num(({ const Value t30933[] = {el2_17397, Value((-0.5)), Value(6.0)}; call(G.ease_28, undefined, t30933, uint32_t(3)); }))) * cw_17466) * clearSun_17470)))}; call(G.lerp3_1503, undefined, t30932, uint32_t(3)); }); Value lit6_17481 = ({ const Value t30934[] = {kSky_17477, kSun_17474, Value(f1_17479)}; call(G.lerp3_1503, undefined, t30934, uint32_t(3)); }); Value cool_17482 = kSky_17477;
double lowly_17483 = (1.0 - num(({ const Value t30935[] = {el2_17397, Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t30935, uint32_t(3)); }))); Value bare6_17484 = listed({Value(1.01), Value(0.998), Value(0.988)});
double b__17485 = ({ double t30939 = ({ double t30938 = ((num(({ const Value t30936[] = {Value(0.34), Value(0.92), ({ const Value t30937[] = {el2_17397, Value((-7.0)), Value(24.0)}; call(G.ease_28, undefined, t30937, uint32_t(3)); })}; call(G.mix_26, undefined, t30936, uint32_t(3)); })) * (1.0 - (0.2 * cloudL_17469))) * (1.0 + (0.1 * spot6_17468))); (t30938 * (1.0 - (0.12 * num(rain2_17403)))); }); (t30939 * (1.0 - (0.2 * num(dim11_17410)))); }); double grey_17486 = ((0.1 + (0.15 * cloudL_17469)) - (0.06 * spot6_17468)); double share__17487 = ({ double t30941 = (num(get(L3_17433, NM(231), SITE(19970))) * 0.95); (t30941 + ({ double t30940 = (0.15 + (0.16 * num(get(L3_17433, NM(299), SITE(19971))))); (t30940 * (1.0 - num(get(L3_17433, NM(231), SITE(19972))))); })); }); Value dusty2_17488 = ({ const Value t30942[] = {sand3_17404, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t30942, uint32_t(3)); }); Value M0_17490 = f1896(warm14_17480, 1.0, b__17485, bare6_17484); Value M1_17491 = f1896(lit6_17481, (1.0 + ((0.22 * f1_17479) * lowly_17483)), b__17485, bare6_17484); Value M22_17492 = f1896(cool_17482, (1.0 - ((0.16 * f1_17479) * lowly_17483)), b__17485, bare6_17484); Value land_17493 = get(L3_17433, NM(63), SITE(19973));

(void)({ const Value t30943 = Value(function(w1898, "", 1, {M0_17490, Value(grey_17486), land_17493, dusty2_17488, Value(share__17487)}, 2)); set(L3_17433, NM(237), t30943, SITE(19974)); t30943; });
(void)({ const Value t30944 = Value(function(w1899, "", 1, {M1_17491, Value(grey_17486), land_17493, dusty2_17488, Value(share__17487)}, 2)); set(L3_17433, NM(190), t30944, SITE(19975)); t30944; });
(void)({ const Value t30945 = Value(function(w1900, "", 1, {M22_17492, Value(grey_17486), land_17493, dusty2_17488, Value(share__17487)}, 2)); set(L3_17433, NM(289), t30945, SITE(19976)); t30945; });
(void)({ const double t30949 = ({ double t30948 = ((clearSun_17470 * lowW_17440) * num(({ const Value t30946[] = {el2_17397, Value((-1.6)), Value(2.2)}; call(G.ease_28, undefined, t30946, uint32_t(3)); }))); (t30948 * (1.0 - num(({ const Value t30947[] = {el2_17397, Value(8.0), Value(20.0)}; call(G.ease_28, undefined, t30947, uint32_t(3)); })))); }); set(L3_17433, NM(1308), Value(t30949), SITE(19977)); t30949; });
(void)({ const Value t30950 = Value(function(w1901, "", 1, {L3_17433}, 2)); set(L3_17433, NM(357), t30950, SITE(19978)); t30950; });
Value S03_17495 = listed({({ const Value t30951[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t30952[] = {el2_17397, Value((-1.0)), Value(7.0)}; call(G.ease_28, undefined, t30952, uint32_t(3)); }))))}; call(G.mix_26, undefined, t30951, uint32_t(3)); }), Value((num(({ const Value t30953[] = {element(sunG_17423, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp_25, undefined, t30953, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t30954[] = {element(sunG_17423, 2.0), Value(0.0), Value(0.125)}; call(G.clamp_25, undefined, t30954, uint32_t(3)); })) * 0.95))});
{
double w_17623 = ({ double t30959 = ({ Value t30957 = ({ const Value t30955[] = {el2_17397, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t30955, uint32_t(3)); }); (num(t30957) * (1.0 - num(({ const Value t30956[] = {el2_17397, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30956, uint32_t(3)); })))); }); (t30959 * (1.0 - num(({ const Value t30958[] = {sand3_17404, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t30958, uint32_t(3)); })))); }); Value u_17624 = ({ const Value t30960[] = {el2_17397, Value((-2.6)), Value(7.0)}; call(G.ease_28, undefined, t30960, uint32_t(3)); }); double hu_17625 = (num(({ const Value t30961[] = {Value(36.0), Value(84.0), u_17624}; call(G.mix_26, undefined, t30961, uint32_t(3)); })) * D9_17394); Value C5_17626 = ({ const Value t30962[] = {Value(0.185), Value(0.105), u_17624}; call(G.mix_26, undefined, t30962, uint32_t(3)); });
(void)({ const Value t30968 = ({ const Value t30963[] = {Value((num(({ const Value t30964[] = {element(S03_17495, 0.0), ({ const Value t30965[] = {Value(0.7), Value(0.92), u_17624}; call(G.mix_26, undefined, t30965, uint32_t(3)); }), Value(w_17623)}; call(G.mix_26, undefined, t30964, uint32_t(3)); })) - (0.1 * fog_17413))), Value((num(({ const Value t30966[] = {element(S03_17495, 1.0), Value((num(C5_17626) * std::cos(hu_17625))), Value(w_17623)}; call(G.mix_26, undefined, t30966, uint32_t(3)); })) * (1.0 - (0.7 * fog_17413)))), Value((num(({ const Value t30967[] = {element(S03_17495, 2.0), Value((num(C5_17626) * std::sin(hu_17625))), Value(w_17623)}; call(G.mix_26, undefined, t30967, uint32_t(3)); })) * (1.0 - (0.7 * fog_17413))))}; call(G.rgb2_1480, undefined, t30963, uint32_t(3)); }); set(L3_17433, NM(215), t30968, SITE(19979)); t30968; });
}
(void)({ const Value t30972 = ({ const Value t30969 = L3_17433; ({ const Value t30970[] = {Value(std::tan(num(({ const Value t30971[] = {az_17401, Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t30971, uint32_t(3)); })))), Value(1.2)}; invoke(t30969, NM(295), SITE(19980), t30970, uint32_t(2)); }); }); set(L3_17433, NM(288), t30972, SITE(19981)); t30972; });
(void)({ const double t30973 = ((low9_17414 * (1.0 - (0.8 * num(deck4_17435)))) * (1.0 - (0.6 * fog_17413))); set(L3_17433, NM(1300), Value(t30973), SITE(19982)); t30973; });
double free4_17496 = (1.0 - (num(({ const Value t30974[] = {cloud2_17402, Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t30974, uint32_t(3)); })) * (1.0 - (0.9 * gapE_17436))));
(void)({ const Value t30981 = listed({Value((({ Value t30977 = ({ const Value t30975[] = {el2_17397, Value((-3.8)), Value((-0.4))}; call(G.ease_28, undefined, t30975, uint32_t(3)); }); (num(t30977) * (1.0 - num(({ const Value t30976[] = {el2_17397, Value(2.5), Value(8.0)}; call(G.ease_28, undefined, t30976, uint32_t(3)); })))); }) * free4_17496)), Value((({ Value t30980 = ({ const Value t30978[] = {el2_17397, Value((-4.6)), Value((-2.2))}; call(G.ease_28, undefined, t30978, uint32_t(3)); }); (num(t30980) * (1.0 - num(({ const Value t30979[] = {el2_17397, Value(3.0), Value(9.0)}; call(G.ease_28, undefined, t30979, uint32_t(3)); })))); }) * free4_17496))}); set(L3_17433, NM(1188), t30981, SITE(19983)); t30981; });
(void)({ const Value t30982 = Value(function(w1902, "", 3, {one8_17463, own__17461, sun9_17425, sun2_17424, L3_17433, az_17401, angle_17395, el2_17397, Value(fog_17413), deck4_17435, rain2_17403, Value(low9_17414), Value(cw_17466), mood_17442, half5_17398, Value(D9_17394)}, 2)); set(L3_17433, NM(171), t30982, SITE(19984)); t30982; });
{
double hu_17648 = (num(({ Value t30985 = ({ const Value t30983[] = {Value(4.0), Value(58.0), ({ const Value t30984[] = {el2_17397, Value((-3.0)), Value(7.0)}; call(G.ease_28, undefined, t30984, uint32_t(3)); })}; call(G.mix_26, undefined, t30983, uint32_t(3)); }); add(t30985, Value((6.0 * num(mood_17442)))); })) * D9_17394); double C5_17649 = (0.085 + (0.02 * num(({ const Value t30986[] = {el2_17397, Value((-3.0)), Value(0.0)}; call(G.ease_28, undefined, t30986, uint32_t(3)); }))));
(void)({ const Value t30989 = ({ const Value t30987[] = {Value((0.74 - (0.06 * num(({ const Value t30988[] = {Value((-num(el2_17397))), Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t30988, uint32_t(3)); }))))), Value((C5_17649 * std::cos(hu_17648))), Value((C5_17649 * std::sin(hu_17648)))}; call(G.rgb2_1480, undefined, t30987, uint32_t(3)); }); set(L3_17433, NM(591), t30989, SITE(19985)); t30989; });
(void)({ const double t30995 = (({ double t30994 = ({ Value t30992 = ({ const Value t30990[] = {el2_17397, Value((-3.6)), Value((-0.8))}; call(G.ease_28, undefined, t30990, uint32_t(3)); }); (num(t30992) * (1.0 - num(({ const Value t30991[] = {el2_17397, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30991, uint32_t(3)); })))); }); (t30994 * (1.0 - (num(({ const Value t30993[] = {cloud2_17402, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t30993, uint32_t(3)); })) * (1.0 - (0.8 * gapE_17436))))); }) * (1.0 - fog_17413)); set(L3_17433, NM(590), Value(t30995), SITE(19986)); t30995; });
}
{
double e_17650 = (Jmax(num(el2_17397), 1.2) * D9_17394); double len_17651 = Jmin(16.0, (1.0 / std::tan(e_17650)));
(void)({ const Value t30997 = made(SHAPE(335), {Value(((-std::sin(num(az_17401))) * len_17651)), Value(((-std::cos(num(az_17401))) * len_17651)), Value(len_17651), ({ const Value t30996[] = {Value((0.35 + (0.03 * num(el2_17397))))}; call(G.clamp_25, undefined, t30996, uint32_t(1)); })}); set(L3_17433, NM(1017), t30997, SITE(19987)); t30997; });
(void)({ const double t30999 = (((clearSun_17470 * low9_17414) * num(({ const Value t30998[] = {el2_17397, Value((-1.2)), Value(1.5)}; call(G.ease_28, undefined, t30998, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_17401)))))); set(L3_17433, NM(192), Value(t30999), SITE(19988)); t30999; });
(void)({ const double t31000 = std::sin(num(az_17401)); set(L3_17433, NM(91), Value(t31000), SITE(19989)); t31000; });
(void)({ const double t31002 = (clearSun_17470 * num(({ const Value t31001[] = {el2_17397, Value((-0.8)), Value(3.0)}; call(G.ease_28, undefined, t31001, uint32_t(3)); }))); set(L3_17433, NM(254), Value(t31002), SITE(19990)); t31002; });
}
(void)({ const double t31003 = f1_17479; set(L3_17433, NM(1309), Value(t31003), SITE(19991)); t31003; });
(void)({ const double t31004 = Jmod((Jmod(num(t_17399), 24.0) + 24.0), 24.0); set(L3_17433, NM(82), Value(t31004), SITE(19992)); t31004; });
(void)({ const Value t31005 = Value(function(w1903, "", 2, {L3_17433}, 2)); set(L3_17433, NM(239), t31005, SITE(19993)); t31005; });
(void)({ const Value t31006 = Value(function(w1904, "", 1, {L3_17433}, 2)); set(L3_17433, NM(81), t31006, SITE(19994)); t31006; });
(void)({ const Value t31007 = Value(function(w1905, "", 1, {L3_17433}, 2)); set(L3_17433, NM(232), t31007, SITE(19995)); t31007; });
if (truthy(({ Value t31009; t31009 = ({ const Value t31010 = bend3_17396; if (t31010.none()) goto L31008; get(t31010, NM(1310), SITE(19996)); }); L31008: t31009; }))) {
(void)({ const Value t31011 = bend3_17396; ({ const Value t31012[] = {L3_17433, q2_17393}; invoke(t31011, NM(1310), SITE(19997), t31012, uint32_t(2)); }); });
}
return L3_17433;
}
// homes 53131
Value f1970(double n3_18557, Value z_18558, double dx_18559, double i0_18560, double N8_18561, Value x02_18562, Box* f3_17932, Box* dz_17924, Value world_17913, Box* B12_18068, Box* Y_18067, Box* land_17929, Box* PY_17948, Box* water5_18024, Value seaAt_18021, Value rill_17989, Box* win3_17988, Box* airy2_18006, Box* PX_17947, Box* keep4_18019, Box* c2_17911, Box* tone3_18008, Box* L3_17968, Box* white2_17962, Box* line8_18004, Box* yh_17944, Box* H0_17941, Value st4_17914, Box* here3_17939, Box* carX_17942, Box* s2_17934, Value STILL_18017, Value still__18018, Value box10_17912, Box* ground4_18001, Box* RG_17925, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* right_17946, Box* v_17921, Box* vel_17920, Box* k_17931, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* pale2_18003, Box* here__17966, Box* time_17926, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* frost_17998, Box* dry6_17999, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; 
double every_18563 = 6.0; double m3_18564 = (num(f3_17932->v) / num(add(z_18558, dz_17924->v))); bool solid3_18565 = less(z_18558, Value(1000.0), 0); double G15_18566 = (((every_18563 * G.STEP7_1539) * num(z_18558)) / 600.0); double wide4_18567 = (solid3_18565 ? std::ceil((42.0 / G15_18566)) : 0.0);
{ Box* i_18568 = box(Value((std::floor(((i0_18560 * dx_18559) / G15_18566)) - wide4_18567)));
for (bool t33757 = false;; t33757 = true) { if (t33757) { i_18568 = box(i_18568->v); (i_18568->v = Value((num(i_18568->v) + 1.0)));
 } if (!((num(i_18568->v) * G15_18566) < ((i0_18560 + N8_18561) * dx_18559))) break;
{
double X_18569 = (num(i_18568->v) * G15_18566); Value r_18570 = ({ const Value t33758[] = {get(world_17913, NM(86), SITE(21752)), Value((760.0 + n3_18557)), i_18568->v}; call(G.hash_29, undefined, t33758, uint32_t(3)); });
if (less(r_18570, Value(0.85), 1)) {
continue;
}
double p_18571 = ({ Value t33761 = ({ const Value t33759 = world_17913; ({ const Value t33760[] = {Value(X_18569), Value(function(w1971, "", 1, {}, 2))}; invoke(t33759, NM(274), SITE(21753), t33760, uint32_t(2)); }); }); (num(t33761) * (less(z_18558, Value(3000.0), 1) ? 1.7 : (solid3_18565 ? 0.8 : 1.0))); });
if (less(r_18570, Value(p_18571), 1)) {
continue;
}
double j_18572 = (std::floor((X_18569 / dx_18559)) - i0_18560);
if ((((j_18572 >= N8_18561) || ((j_18572 < 0.0) && !solid3_18565)) || (!solid3_18565 && (({ Value t33762 = element(B12_18068->v, j_18572); (num(t33762) - num(element(Y_18067->v, j_18572))); }) < 1.0)))) {
continue;
}
Value R3_18573 = element(get(land_17929->v, NM(586), SITE(21754)), n3_18557); Value q0_18574 = ({ const Value t33763 = land_17929->v; ({ const Value t33764[] = {Value(n3_18557), f3_17932->v, Value((i0_18560 + j_18572))}; invoke(t33763, NM(1364), SITE(21755), t33764, uint32_t(3)); }); }); Value yj_18575 = ((j_18572 < 0.0) ? Value(f2155(element(get(R3_18573, NM(167), SITE(21756)), q0_18574), z_18558, yh_17944, H0_17941, f3_17932, dz_17924)) : element(Y_18067->v, j_18572));
if (truthy(({ const Value t33771 = ({ const bool t33768 = solid3_18565; !t33768 ? Value(t33768) : ({ const Value t33767 = element(get(R3_18573, NM(439), SITE(21757)), q0_18574); truthy(t33767) ? t33767 : ({ const Value t33766 = ({ const Value t33765 = water5_18024->v; !truthy(t33765) ? t33765 : Value(less(z_18558, Value(200.0), 1)); }); !truthy(t33766) ? t33766 : Value(f2192(Value(X_18569), land_17929, world_17913, RG_17925)); }); }); }); !truthy(t33771) ? t33771 : Value(((({ Value t33770 = element(get(R3_18573, NM(167), SITE(21758)), q0_18574); (num(t33770) - num(({ const Value t33769 = rill_17989; truthy(t33769) ? t33769 : Value(0.0); }))); }) * m3_18564) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t33772 = get(land_17929->v, NM(309), SITE(21759)); ({ const Value t33773[] = {Value(X_18569), z_18558}; invoke(t33772, NM(468), SITE(21760), t33773, uint32_t(2)); }); }))) {
continue;
}
double on13_18576 = ({ double t33778 = ({ Value t33777 = ({ const Value t33774[] = {({ const Value t33775[] = {get(world_17913, NM(86), SITE(21761)), Value(761.0), i_18568->v, Value(n3_18557)}; call(G.hash_29, undefined, t33775, uint32_t(4)); }), ({ const Value t33776[] = {get(world_17913, NM(86), SITE(21762)), Value(759.0), i_18568->v, Value(n3_18557)}; call(G.hash_29, undefined, t33776, uint32_t(4)); })}; call(win3_17988->v, undefined, t33774, uint32_t(2)); }); (num(t33777) * (0.9 - (0.6 * f2172(z_18558, st4_17914, here3_17939)))); }); (t33778 * (0.55 + ((0.45 * num(r_18570)) / p_18571))); }); bool awake_18577 = (on13_18576 > 0.01); Value sz_18578 = ({ const Value t33779[] = {Value((1.6 * m3_18564)), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t33779, uint32_t(3)); }); Value x12_18579 = f2154(Value(X_18569), z_18558, carX_17942, s2_17934, f3_17932, dz_17924);
if (solid3_18565) {
{
if (less(({ const Value t33780 = land_17929->v; ({ const Value t33781[] = {Value(X_18569), z_18558}; invoke(t33780, NM(278), SITE(21763), t33781, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
if (truthy(get(get(world_17913, NM(63), SITE(21764)), NM(1397), SITE(21765)))) {
{
(void)({ Value t33782 = add(Value((n3_18557 * 1000000.0)), i_18568->v); Value t33783 = add(yj_18575, Value(1.5)); Value t33784 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2187(t33782, x12_18579, t33783, Value(m3_18564), t33784, Value(function(w1972, "", 1, {world_17913, x12_18579, yj_18575, Value(m3_18564), Value(reinterpret_cast<uint64_t>(i_18568), 0), Value(n3_18557), z_18558, Value(X_18569), Value(awake_18577), Value(on13_18576), r_18570, Value(p_18571)}, 2)), undefined, STILL_18017, c2_17911, still__18018, box10_17912, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); });
continue;
}
}
double W8_18582 = ((9.0 + (5.0 * num(({ const Value t33785[] = {get(world_17913, NM(86), SITE(21766)), Value(763.0), i_18568->v}; call(G.hash_29, undefined, t33785, uint32_t(3)); })))) * m3_18564); double H6_18583 = (5.0 * m3_18564); Value y_18584 = add(yj_18575, Value(1.5));
(void)({ const Value t33786 = c2_17911->v; invoke(t33786, NM(141), SITE(21767), nullptr, uint32_t(0)); });
(void)({ const Value t33787 = c2_17911->v; ({ const Value t33788[] = {x12_18579, y_18584}; invoke(t33787, NM(148), SITE(21768), t33788, uint32_t(2)); }); });
(void)({ const Value t33789 = c2_17911->v; ({ const Value t33790[] = {x12_18579, Value((num(y_18584) - H6_18583))}; invoke(t33789, NM(147), SITE(21769), t33790, uint32_t(2)); }); });
(void)({ const Value t33791 = c2_17911->v; ({ const Value t33792[] = {add(x12_18579, Value((W8_18582 * 0.5))), Value(((num(y_18584) - H6_18583) - (3.4 * m3_18564)))}; invoke(t33791, NM(147), SITE(21770), t33792, uint32_t(2)); }); });
(void)({ const Value t33793 = c2_17911->v; ({ const Value t33794[] = {add(x12_18579, Value(W8_18582)), Value((num(y_18584) - H6_18583))}; invoke(t33793, NM(147), SITE(21771), t33794, uint32_t(2)); }); });
(void)({ const Value t33795 = c2_17911->v; ({ const Value t33796[] = {add(x12_18579, Value(W8_18582)), y_18584}; invoke(t33795, NM(147), SITE(21772), t33796, uint32_t(2)); }); });
if (less(r_18570, Value((p_18571 * 0.5)), 0)) {
{
(void)({ const Value t33797 = c2_17911->v; ({ const Value t33798[] = {add(x12_18579, Value((W8_18582 * 1.12))), y_18584}; invoke(t33797, NM(147), SITE(21773), t33798, uint32_t(2)); }); });
(void)({ const Value t33799 = c2_17911->v; ({ const Value t33800[] = {add(x12_18579, Value((W8_18582 * 1.12))), Value((num(y_18584) - (H6_18583 * 0.8)))}; invoke(t33799, NM(147), SITE(21774), t33800, uint32_t(2)); }); });
(void)({ const Value t33801 = c2_17911->v; ({ const Value t33802[] = {add(x12_18579, Value((W8_18582 * 2.4))), Value((num(y_18584) - (H6_18583 * 0.8)))}; invoke(t33801, NM(147), SITE(21775), t33802, uint32_t(2)); }); });
(void)({ const Value t33803 = c2_17911->v; ({ const Value t33804[] = {add(x12_18579, Value((W8_18582 * 2.4))), y_18584}; invoke(t33803, NM(147), SITE(21776), t33804, uint32_t(2)); }); });
}
}
(void)({ const Value t33805 = c2_17911->v; invoke(t33805, NM(146), SITE(21777), nullptr, uint32_t(0)); });
Value q2_18585 = ({ const Value t33806[] = {get(world_17913, NM(86), SITE(21778)), Value(764.0), i_18568->v}; call(G.hash_29, undefined, t33806, uint32_t(3)); }); Value wall4_18586 = (less(q2_18585, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_18585, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t33808 = c2_17911->v; ({ const Value t33807 = f1973(wall4_18586, tone3_18008, z_18558, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); set(t33808, NM(49), t33807, SITE(21779)); t33807; }); });
(void)({ const Value t33809 = c2_17911->v; invoke(t33809, NM(143), SITE(21780), nullptr, uint32_t(0)); });
if (less(get(L3_17968->v, NM(231), SITE(21781)), Value(0.1), 1)) {
{
(void)({ const Value t33810 = c2_17911->v; invoke(t33810, NM(141), SITE(21782), nullptr, uint32_t(0)); });
(void)({ const Value t33811 = c2_17911->v; ({ const Value t33812[] = {x12_18579, Value((num(y_18584) - H6_18583))}; invoke(t33811, NM(148), SITE(21783), t33812, uint32_t(2)); }); });
(void)({ const Value t33813 = c2_17911->v; ({ const Value t33814[] = {add(x12_18579, Value((W8_18582 * 0.5))), Value(((num(y_18584) - H6_18583) - (3.4 * m3_18564)))}; invoke(t33813, NM(147), SITE(21784), t33814, uint32_t(2)); }); });
(void)({ const Value t33815 = c2_17911->v; ({ const Value t33816[] = {add(x12_18579, Value(W8_18582)), Value((num(y_18584) - H6_18583))}; invoke(t33815, NM(147), SITE(21785), t33816, uint32_t(2)); }); });
(void)({ const Value t33817 = c2_17911->v; invoke(t33817, NM(146), SITE(21786), nullptr, uint32_t(0)); });
if (less(r_18570, Value((p_18571 * 0.5)), 0)) {
{
(void)({ const Value t33818 = c2_17911->v; ({ const Value t33819[] = {add(x12_18579, Value((W8_18582 * 1.12))), Value((num(y_18584) - (H6_18583 * 0.8))), Value((W8_18582 * 1.28)), Value((H6_18583 * 0.3))}; invoke(t33818, NM(235), SITE(21787), t33819, uint32_t(4)); }); });
}
}
(void)({ Value t33828 = c2_17911->v; ({ const Value t33827 = (less(white2_17962->v, Value(0.3), 1) ? ({ const Value t33820[] = {({ const Value t33821[] = {f2174(z_18558, ({ const Value t33822[] = {get(L3_17968->v, NM(63), SITE(21788)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L3_17968->v, NM(231), SITE(21789))))))}; call(G.mixc_1469, undefined, t33822, uint32_t(3)); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(21790)), Value((0.3 * (1.0 - num(get(L3_17968->v, NM(231), SITE(21791))))))}; call(G.mixc_1469, undefined, t33821, uint32_t(3)); })}; call(G.css_1468, undefined, t33820, uint32_t(1)); }) : ({ const Value t33823[] = {({ const Value t33824[] = {f2174(z_18558, ({ const Value t33825 = L3_17968->v; ({ const Value t33826[] = {(less(q2_18585, Value(0.7), 0) ? G.ROOF_1550 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t33825, NM(357), SITE(21792), t33826, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(21793)), Value((0.2 + (0.5 * (1.0 - num(get(L3_17968->v, NM(231), SITE(21794)))))))}; call(G.mixc_1469, undefined, t33824, uint32_t(3)); })}; call(G.css_1468, undefined, t33823, uint32_t(1)); })); set(t33828, NM(49), t33827, SITE(21795)); t33827; }); });
(void)({ const Value t33829 = c2_17911->v; invoke(t33829, NM(143), SITE(21796), nullptr, uint32_t(0)); });
(void)({ const Value t33830 = c2_17911->v; invoke(t33830, NM(141), SITE(21797), nullptr, uint32_t(0)); });
(void)({ const Value t33831 = c2_17911->v; ({ const Value t33832[] = {x12_18579, y_18584}; invoke(t33831, NM(148), SITE(21798), t33832, uint32_t(2)); }); });
(void)({ const Value t33833 = c2_17911->v; ({ const Value t33834[] = {x12_18579, Value((num(y_18584) - H6_18583))}; invoke(t33833, NM(147), SITE(21799), t33834, uint32_t(2)); }); });
(void)({ const Value t33835 = c2_17911->v; ({ const Value t33836[] = {add(x12_18579, Value((W8_18582 * 0.5))), Value(((num(y_18584) - H6_18583) - (3.4 * m3_18564)))}; invoke(t33835, NM(147), SITE(21800), t33836, uint32_t(2)); }); });
(void)({ const Value t33837 = c2_17911->v; ({ const Value t33838[] = {add(x12_18579, Value(W8_18582)), Value((num(y_18584) - H6_18583))}; invoke(t33837, NM(147), SITE(21801), t33838, uint32_t(2)); }); });
(void)({ const Value t33839 = c2_17911->v; ({ const Value t33840[] = {add(x12_18579, Value(W8_18582)), y_18584}; invoke(t33839, NM(147), SITE(21802), t33840, uint32_t(2)); }); });
}
}
(void)({ Value t33844 = c2_17911->v; ({ const Value t33843 = ({ const Value t33841[] = {({ const Value t33842[] = {line8_18004->v, get(L3_17968->v, NM(246), SITE(21803)), Value(f2172(z_18558, st4_17914, here3_17939))}; call(G.mixc_1469, undefined, t33842, uint32_t(3)); }), Value(0.5)}; call(G.css_1468, undefined, t33841, uint32_t(2)); }); set(t33844, NM(140), t33843, SITE(21804)); t33843; }); });
(void)({ const double t33845 = 0.8; set(c2_17911->v, NM(144), Value(t33845), SITE(21805)); t33845; });
(void)({ const Value t33846 = c2_17911->v; invoke(t33846, NM(145), SITE(21806), nullptr, uint32_t(0)); });
if (awake_18577) {
{
(void)({ Value t33849 = c2_17911->v; ({ const Value t33848 = ({ const Value t33847[] = {G.WARM7_1543, Value(on13_18576)}; call(G.css_1468, undefined, t33847, uint32_t(2)); }); set(t33849, NM(49), t33848, SITE(21807)); t33848; }); });
(void)({ const Value t33850 = c2_17911->v; ({ const Value t33851[] = {add(x12_18579, Value((W8_18582 * 0.22))), Value((num(y_18584) - (H6_18583 * 0.62))), sz_18578, Value((num(sz_18578) * 1.1))}; invoke(t33850, NM(243), SITE(21808), t33851, uint32_t(4)); }); });
if (less(r_18570, Value((p_18571 * 0.6)), 0)) {
(void)({ const Value t33852 = c2_17911->v; ({ const Value t33853[] = {add(x12_18579, Value((W8_18582 * 0.6))), Value((num(y_18584) - (H6_18583 * 0.62))), sz_18578, Value((num(sz_18578) * 1.1))}; invoke(t33852, NM(243), SITE(21809), t33853, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_18577) {
continue;
}
(void)({ Value t33856 = c2_17911->v; ({ const Value t33855 = ({ const Value t33854[] = {G.WARM7_1543, Value(on13_18576)}; call(G.css_1468, undefined, t33854, uint32_t(2)); }); set(t33856, NM(49), t33855, SITE(21810)); t33855; }); });
Value y12_18580 = ({ Value t33860 = add(element(Y_18067->v, j_18572), Value(1.0)); add(t33860, Value(({ double t33859 = Jmin(14.0, (({ Value t33857 = element(B12_18068->v, j_18572); (num(t33857) - num(element(Y_18067->v, j_18572))); }) * 0.3)); (t33859 * num(({ const Value t33858[] = {get(world_17913, NM(86), SITE(21811)), Value(762.0), i_18568->v}; call(G.hash_29, undefined, t33858, uint32_t(3)); }))); }))); });
(void)({ const Value t33861 = c2_17911->v; ({ const Value t33862[] = {x12_18579, y12_18580, sz_18578, sz_18578}; invoke(t33861, NM(243), SITE(21812), t33862, uint32_t(4)); }); });
if (less(r_18570, Value((p_18571 * 0.35)), 0)) {
(void)({ const Value t33863 = c2_17911->v; ({ const Value t33864[] = {add(x12_18579, Value((num(sz_18578) * 2.4))), add(y12_18580, Value(0.4)), sz_18578, sz_18578}; invoke(t33863, NM(243), SITE(21813), t33864, uint32_t(4)); }); });
}
if (less(r_18570, Value((p_18571 * 0.15)), 0)) {
(void)({ const Value t33865 = c2_17911->v; ({ const Value t33866[] = {add(x12_18579, Value((num(sz_18578) * 6.0))), add(y12_18580, sz_18578), sz_18578, sz_18578}; invoke(t33865, NM(243), SITE(21814), t33866, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// see3 53503
Value f1996(Value T5_18779) { Globals& G = *now_; 
return ({ const Value t34434[] = {Value(((num(T5_18779) - 28.0) / 22.0))}; call(G.clamp_25, undefined, t34434, uint32_t(1)); });
}
// function 55036
Value w2102(const Call& c) { (void)c;   const double X_19509 = num(c.fn->held_()[0]);  Value i_19524 = c[0]; 
return Value((((equal(get(i_19524, NM(9), SITE(23377)), TX(44)) || equal(get(i_19524, NM(9), SITE(23378)), TX(46))) && less(Value(X_19509), get(i_19524, NM(64), SITE(23379)), 1)) && less(Value(X_19509), get(i_19524, NM(65), SITE(23380)), 0)));
}
// frost 52004
Value f2170(Value q2_19975, Value a2_19976, Box* snowy7_17997, Box* white2_17962) { Globals& G = *now_; if (missing(a2_19976)) a2_19976 = Value(1.0); 
return (truthy(snowy7_17997->v) ? ({ const Value t37767[] = {q2_19975, snowy7_17997->v, Value(((num(white2_17962->v) * 0.86) * num(a2_19976)))}; call(G.mixc_1469, undefined, t37767, uint32_t(3)); }) : q2_19975);
}
Value w2170(const Call& c) { (void)c; Box* snowy7_17997 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2170(c[0], c[1], snowy7_17997, white2_17962)); }
// function 54594
Value w2244(const Call& c) { (void)c;   Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18042 = num(c.fn->held_()[2]); const Value N__18049 = c.fn->held_()[3]; Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18046 = c.fn->held_()[5]; const Value V3_18047 = c.fn->held_()[6]; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_20305 = c[0]; Value k2_20306 = c[1]; 
Value x_20307 = ({ Value t38135 = add(X02_18043->v, Value((num(i_20305) * dX_18042))); f2154(t38135, element(N__18049, i_20305), carX_17942, s2_17934, f3_17932, dz_17924); }); double y_20308 = ({ double t38138 = ({ double t38137 = ({ Value t38136 = element(P14_18046, i_20305); (num(t38136) - num(element(V3_18047, i_20305))); }); (t38137 + (less(element(V3_18047, i_20305), Value(1.0), 1) ? 0.0 : 0.02)); }); f2155(Value(t38138), element(N__18049, i_20305), yh_17944, H0_17941, f3_17932, dz_17924); });
if (truthy(k2_20306)) { (void)({ const Value t38139 = c2_17911->v; ({ const Value t38140[] = {x_20307, Value(y_20308)}; invoke(t38139, NM(147), SITE(24320), t38140, uint32_t(2)); }); });
 } else { (void)({ const Value t38141 = c2_17911->v; ({ const Value t38142[] = {x_20307, Value(y_20308)}; invoke(t38141, NM(148), SITE(24321), t38142, uint32_t(2)); }); });
 }
return undefined;
}
// function 61380
Value w2448(const Call& c) { (void)c;     Value __21645 = c[0]; Value e_21646 = c[1]; 
return listed({listed({Value((num(e_21646) * 1.05)), Value(3.1)}), listed({Value((num(e_21646) * 1.05)), Value(4.0)})});
}
// corner 65825
Value f2481(Value K_21879, Value P14_21880, double a2_21881, double w_21882, double h4_21883, Value C5_21884, Value D9_21885, Value name_21886, Value s2_21887) { Globals& G = *now_; 
Value L3_21888 = get(K_21879, NM(154), SITE(26397));
(void)({ const Value t41342 = P14_21880; ({ const Value t41343[] = {Value(a2_21881), Value(0.0), Value(w_21882), Value(h4_21883), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t41342, NM(212), SITE(26398), t41343, uint32_t(5)); }); });
(void)({ const Value t41344 = P14_21880; ({ const Value t41345[] = {listed({listed({Value(a2_21881), Value(0.2)}), listed({Value(a2_21881), Value(3.8)}), listed({Value((a2_21881 + w_21882)), Value(3.8)}), listed({Value((a2_21881 + w_21882)), Value(0.2)})}), ({ const Value t41346 = K_21879; ({ const Value t41347[] = {({ const Value t41348 = K_21879; ({ const Value t41349[] = {({ const Value t41350 = L3_21888; ({ const Value t41351[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t41350, NM(237), SITE(26399), t41351, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t41352 = L3_21888; ({ const Value t41353[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41352, NM(81), SITE(26400), t41353, uint32_t(4)); }); }))))}; invoke(t41348, NM(199), SITE(26401), t41349, uint32_t(3)); }); })}; invoke(t41346, NM(198), SITE(26402), t41347, uint32_t(1)); }); }), Value(false)}; invoke(t41344, NM(211), SITE(26403), t41345, uint32_t(3)); }); });
if (less(get(P14_21880, NM(200), SITE(26404)), Value(4.0), 1)) {
(void)({ const Value t41354[] = {K_21879, P14_21880, Value(function(w2482, "", 2, {s2_21887, Value(w_21882), Value(a2_21881)}, 2))}; call(G.alive_1522, undefined, t41354, uint32_t(3)); });
}
{ double e_21898 = 0.0;
for (; (e_21898 < 4.0); (e_21898 = (e_21898 + 1.0))) {
{
double y_21899 = (4.4 + ((e_21898 * (h4_21883 - 5.4)) / 4.0));
(void)({ const Value t41356 = P14_21880; ({ const Value t41357[] = {Value((a2_21881 - 0.3)), Value(y_21899), Value((w_21882 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t41356, NM(212), SITE(26405), t41357, uint32_t(6)); }); });
(void)({ const Value t41358[] = {K_21879, P14_21880, Value(a2_21881), Value((y_21899 + 0.25)), Value((a2_21881 + w_21882)), Value((y_21899 + 0.25)), Value(Jround((w_21882 * 1.2))), (truthy(double(i32(e_21898) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P14_21880, NM(200), SITE(26406)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_21898 * 0.3)))}; call(G.bulbs_1928, undefined, t41358, uint32_t(10)); });
}
} }
Value l_21889 = ({ const Value t41359[] = {Value(18.0), Value(function(w2483, "", 1, {Value(a2_21881), Value(w_21882), Value(h4_21883)}, 2))}; call(G.ring_1931, undefined, t41359, uint32_t(2)); });
(void)({ const Value t41360[] = {K_21879, P14_21880, listed({l_21889}), D9_21885, Value(1.8)}; call(G.tube3_1733, undefined, t41360, uint32_t(5)); });
{
double g_21901 = Jmin(2.6, ((w_21882 / num(lengthOf(name_21886, SITE(26407)))) * 1.5)); double b_21902 = (((num(lengthOf(name_21886, SITE(26408))) * g_21901) * 0.44) + 1.6);
(void)({ const Value t41361 = P14_21880; ({ const Value t41362[] = {Value(((a2_21881 + (w_21882 / 2.0)) - (b_21902 / 2.0))), Value(((h4_21883 * 0.62) - (g_21901 * 0.3))), Value(b_21902), Value((g_21901 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t41361, NM(212), SITE(26409), t41362, uint32_t(5)); }); });
(void)({ const Value t41363[] = {K_21879, P14_21880, name_21886, Value((a2_21881 + (w_21882 / 2.0))), Value((h4_21883 * 0.62)), Value(g_21901), C5_21884, ({ const Value t41364[] = {K_21879, s2_21887}; call(G.flick_1735, undefined, t41364, uint32_t(2)); })}; call(G.word_1929, undefined, t41363, uint32_t(8)); });
}
(void)({ const Value t41365[] = {K_21879, P14_21880, Value(function(w2484, "", 2, {Value(a2_21881), Value(h4_21883), Value(w_21882), C5_21884}, 2))}; call(G.alive_1522, undefined, t41365, uint32_t(3)); });
return undefined;
}
// function 69005
Value w2605(const Call& c) { (void)c;   const double X_22791 = num(c.fn->held_()[0]); const Value o_22777 = c.fn->held_()[1]; const Value G15_22785 = c.fn->held_()[2];  Value q2_22803 = c[0]; 
return Value(((equal(get(q2_22803, NM(9), SITE(27637)), TX(165)) && less(get(q2_22803, NM(88), SITE(27638)), Value(70.0), 0)) && ({ double t43283 = std::fabs((X_22791 - num(get(q2_22803, NM(64), SITE(27639))))); less(Value(t43283), ({ Value t43282 = ({ const Value t43281 = get(o_22777, NM(275), SITE(27640)); !t43281.none() ? t43281 : Value(9.0); }); add(t43282, Value((num(G15_22785) / 2.0))); }), 0); })));
}
// sells 72520
Value f2732(double a2_23850, double b_23851, double h4_23852, Value P14_23835, bool open11_23845, Value K_23834, Value L3_23841, Value wood4_23847, double i_23838, Value mat5_23837, bool big3_23842, Value r_23836, double X_23840, double w_23843) { Globals& G = *now_; 
(void)({ const Value t45626 = P14_23835; ({ const Value t45627[] = {Value(a2_23850), Value(0.1), Value((b_23851 - a2_23850)), Value(h4_23852), (open11_23845 ? ({ const Value t45628 = K_23834; ({ const Value t45629[] = {({ const Value t45630 = K_23834; ({ const Value t45631[] = {({ const Value t45632 = L3_23841; ({ const Value t45633[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t45632, NM(237), SITE(28961), t45633, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L3_23841, NM(189), SITE(28962)))))}; invoke(t45630, NM(199), SITE(28963), t45631, uint32_t(3)); }); })}; invoke(t45628, NM(198), SITE(28964), t45629, uint32_t(1)); }); }) : wood4_23847)}; invoke(t45626, NM(212), SITE(28965), t45627, uint32_t(5)); }); });
if (open11_23845) {
{ double e_23853 = 0.0;
for (; (e_23853 < ((b_23851 - a2_23850) / 0.8)); (e_23853 = (e_23853 + 1.0))) {
{
double x_23854 = ((a2_23850 + 0.2) + (e_23853 * 0.78)); Value k_23855 = ({ const Value t45635[] = {Value(i_23838), Value(e_23853)}; call(G.hash_29, undefined, t45635, uint32_t(2)); });
if (less(k_23855, Value(0.55), 0)) {
(void)({ const Value t45636 = P14_23835; ({ const Value t45637[] = {Value(x_23854), Value((h4_23852 - 1.1)), Value(0.5), Value(1.0), ({ const Value t45638[] = {({ Value t45639 = G.FRUIT3_2131; element(t45639, Jmod(double(i32((i_23838 + e_23853)) & i32(255.0)), 5.0)); })}; call(mat5_23837, undefined, t45638, uint32_t(1)); }), Value(false)}; invoke(t45636, NM(212), SITE(28966), t45637, uint32_t(6)); }); });
} else {
(void)({ const Value t45640 = P14_23835; ({ const Value t45641[] = {Value(x_23854), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_23855)))), ({ const Value t45642[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_23837, undefined, t45642, uint32_t(1)); }), Value(false)}; invoke(t45640, NM(212), SITE(28967), t45641, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_23842) {
(void)({ const Value t45643 = P14_23835; ({ const Value t45644[] = {({ const Value t45645 = global(NM(136), SITE(28968)); ({ const Value t45646[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w2733, "", 2, {Value(a2_23850), Value(b_23851), Value(h4_23852)}, 2))}; invoke(t45645, NM(80), SITE(28969), t45646, uint32_t(2)); }); }), ({ const Value t45647[] = {K_23834, Value(0.3)}; call(G.shade5_2150, undefined, t45647, uint32_t(2)); }), Value(0.6)}; invoke(t45643, NM(213), SITE(28970), t45644, uint32_t(3)); }); });
}
}
if ((open11_23845 && less(({ const Value t45648[] = {Value(11.0)}; call(r_23836, undefined, t45648, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t45649 = K_23834; ({ const Value t45650[] = {Value((X_23840 + (w_23843 * (0.25 + (0.5 * num(({ const Value t45651[] = {Value(12.0)}; call(r_23836, undefined, t45651, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t45652 = object(3); copyInto(t45652, ({ const Value t45653 = K_23834; ({ const Value t45654[] = {Value(i_23838)}; invoke(t45653, NM(330), SITE(28971), t45654, uint32_t(1)); }); })); t45652->put(NM(95), (less(({ const Value t45655[] = {Value(13.0)}; call(r_23836, undefined, t45655, uint32_t(1)); }), Value(0.5), 0) ? TX(857) : TX(51))); t45652->put(NM(96), Value((less(({ const Value t45656[] = {Value(14.0)}; call(r_23836, undefined, t45656, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t45652}; })}; invoke(t45649, NM(107), SITE(28972), t45650, uint32_t(3)); }); });
}
return undefined;
}
// function 74265
Value w2785(const Call& c) { (void)c;   const Value X_24354 = c.fn->held_()[0];  Value q2_24363 = c[0]; 
return Value(((equal(get(q2_24363, NM(9), SITE(29540)), TX(40)) && less(X_24354, get(q2_24363, NM(64), SITE(29541)), 1)) && less(X_24354, get(q2_24363, NM(65), SITE(29542)), 0)));
}
// function 80833
Value w2888(const Call& c) { (void)c;   const double a2_25339 = num(c.fn->held_()[0]); const double b_25340 = num(c.fn->held_()[1]); Box* v_25348 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __25349 = c[0]; Value e_25350 = c[1]; 
return listed({Value(((a2_25339 + 0.5) + ((num(e_25350) * (b_25340 - 1.0)) / 24.0))), Value(({ double t48701 = (7.0 + (num(v_25348->v) * 3.0)); (t48701 + (1.1 * std::sin(num(({ double t48700 = (num(e_25350) * 0.8); add(Value(t48700), v_25348->v); }))))); }))});
}
// one8 85635
double f2965(double e_25958, Value Q_25942, Value z_25943, Value o_25944) { Globals& G = *now_; 
return double(i32(({ Value t50225 = ({ const Value t50223[] = {get(Q_25942, NM(86), SITE(31604)), Value(7122.0), Value(double(i32(num(z_25943)) | i32(0.0))), Value(e_25958)}; call(G.hash_29, undefined, t50223, uint32_t(4)); }); (num(t50225) * num(({ const Value t50224 = get(o_25944, NM(194), SITE(31605)); truthy(t50224) ? t50224 : Value(9.0); }))); })) | i32(0.0));
}
// function 86324
Value w3049(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_26436 = c.fn->held_()[0]; const double X_26441 = num(c.fn->held_()[1]); const Value r_26440 = c.fn->held_()[2];   
return ({ const Value t51353 = U2_26436; ({ const Value t51354[] = {TX(2123), Value(X_26441), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t51355[] = {Value(1.0)}; call(r_26440, undefined, t51355, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2537, NM(1598), SITE(32311))}; invoke(t51353, NM(918), SITE(32312), t51354, uint32_t(7)); }); });
}
// rock3 86529
Value f3075(double z_26611, double u_26612, Value K_26574, Value Q_26575, Value mixc14_26579, Value fog_26591, Value day17_26586) { 
return ({ Value t51854 = ({ const Value t51852[] = {f3070(u_26612, mixc14_26579, day17_26586), fog_26591, Value((u_26612 * 0.4))}; call(mixc14_26579, undefined, t51852, uint32_t(3)); }); f2975(K_26574, Q_26575, Value(z_26611), t51854, ({ const Value t51853[] = {f3071(u_26612, mixc14_26579, day17_26586), fog_26591, Value((u_26612 * 0.3))}; call(mixc14_26579, undefined, t51853, uint32_t(3)); })); });
}
// one8 87192
double f3133(double e_27060, double n3_27061, Value Q_27048) { Globals& G = *now_; 
return double(i32((num(({ const Value t52933[] = {get(Q_27048, NM(86), SITE(33272)), Value(7801.0), Value(e_27060)}; call(G.hash_29, undefined, t52933, uint32_t(3)); })) * n3_27061)) | i32(0.0));
}
// function 87193
Value w3135(const Call& c) { (void)c;   const double X_27054 = num(c.fn->held_()[0]);  Value q2_27063 = c[0]; 
return Value(((equal(get(q2_27063, NM(9), SITE(33273)), TX(17)) && (std::fabs((X_27054 - num(get(q2_27063, NM(64), SITE(33274))))) < 200.0)) || (equal(get(q2_27063, NM(9), SITE(33275)), TX(18)) && (std::fabs((X_27054 - num(get(q2_27063, NM(64), SITE(33276))))) < 120.0))));
}
// fuji 91065
Value f3293(Value K_28226) { Globals& G = *now_; 
const Value t55380 = K_28226; needObject(t55380); Value c2_28227 = get(t55380, NM(110), SITE(34773)); Value L3_28228 = get(t55380, NM(154), SITE(34774)); Value css11_28229 = get(t55380, NM(198), SITE(34775)); Value mixc14_28230 = get(t55380, NM(199), SITE(34776)); Value world_28231 = get(t55380, NM(101), SITE(34777)); Value here3_28232 = get(t55380, NM(102), SITE(34778)); Value here__28233 = ({ const Value t55381 = world_28231; ({ const Value t55382[] = {get(K_28226, NM(64), SITE(34779))}; invoke(t55381, NM(66), SITE(34780), t55382, uint32_t(1)); }); }); Value far6_28234 = get(get(here__28233, NM(69), SITE(34781)), NM(1613), SITE(34782)); double on13_28235 = std::fabs(((2.0 * num(({ const Value t55383 = world_28231; ({ const Value t55384[] = {get(K_28226, NM(64), SITE(34783)), Value(function(w3294, "", 1, {}, 2))}; invoke(t55383, NM(274), SITE(34784), t55384, uint32_t(2)); }); }))) - 1.0));
Value X_28236 = null;
if ((on13_28235 < 0.02)) {
return undefined;
}
if (truthy(far6_28234)) {
{
Value a2_28256 = get(here__28233, NM(78), SITE(34785)); Value b_28257 = get(here__28233, NM(65), SITE(34786));
{ Value q2_28258 = undefined;
for (; truthy(({ const Value t55389 = get(get((q2_28258 = ({ const Value t55386 = world_28231; ({ const Value t55387[] = {Value((num(a2_28256) - 1.0))}; invoke(t55386, NM(66), SITE(34787), t55387, uint32_t(1)); }); })), NM(69), SITE(34788)), NM(1613), SITE(34789)); !truthy(t55389) ? t55389 : Value((({ Value t55388 = get(here__28233, NM(78), SITE(34790)); (num(t55388) - num(a2_28256)); }) < 60000.0)); })); ) {
(void)(a2_28256 = get(q2_28258, NM(78), SITE(34791)));
} }
{ Value q2_28259 = undefined;
for (; truthy(({ const Value t55394 = get(get((q2_28259 = ({ const Value t55391 = world_28231; ({ const Value t55392[] = {add(b_28257, Value(1.0))}; invoke(t55391, NM(66), SITE(34792), t55392, uint32_t(1)); }); })), NM(69), SITE(34793)), NM(1613), SITE(34794)); !truthy(t55394) ? t55394 : Value((({ Value t55393 = b_28257; (num(t55393) - num(get(here__28233, NM(65), SITE(34795)))); }) < 60000.0)); })); ) {
(void)(b_28257 = get(q2_28259, NM(65), SITE(34796)));
} }
(void)(X_28236 = Value((num(({ Value t55395 = a2_28256; add(t55395, b_28257); })) / 2.0)));
}
} else {
(void)(X_28236 = ({ const Value t55396[] = {world_28231, get(K_28226, NM(64), SITE(34797))}; call(G.placeOf_2847, undefined, t55396, uint32_t(2)); }));
}
if (looseEqual(X_28236, null)) {
return undefined;
}
double D9_28237 = (truthy(far6_28234) ? 98000.0 : 14500.0); Value x_28238 = ({ const Value t55397 = K_28226; ({ const Value t55398[] = {X_28236, Value(D9_28237)}; invoke(t55397, NM(268), SITE(34798), t55398, uint32_t(2)); }); }); double u_28239 = ((num(get(K_28226, NM(166), SITE(34799))) / D9_28237) * 1000.0);
if ((less(x_28238, Value((num(get(get(K_28226, NM(212), SITE(34800)), NM(0), SITE(34801))) - (26.0 * u_28239))), 0) || less(x_28238, add(get(K_28226, NM(272), SITE(34802)), Value((26.0 * u_28239))), 1))) {
return undefined;
}
double clear2_28240 = ({ double t55404 = ({ double t55401 = (1.0 - num(({ const Value t55399[] = {get(here3_28232, NM(171), SITE(34803)), Value(0.62), Value(0.93)}; call(G.ease_28, undefined, t55399, uint32_t(3)); }))); (t55401 * (1.0 - num(({ const Value t55400[] = {get(here3_28232, NM(83), SITE(34804)), Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t55400, uint32_t(3)); })))); }); (t55404 * (1.0 - num(({ const Value t55402[] = {({ const Value t55403 = get(here3_28232, NM(1129), SITE(34805)); truthy(t55403) ? t55403 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t55402, uint32_t(3)); })))); });
if ((clear2_28240 < 0.02)) {
return undefined;
}
Value d_28241 = ({ const Value t55405[] = {K_28226}; call(G.dayOf2_2790, undefined, t55405, uint32_t(1)); }); Value base9_28242 = ({ const Value t55406 = K_28226; ({ const Value t55407[] = {Value((truthy(far6_28234) ? 100.0 : 380.0)), Value(D9_28237)}; invoke(t55406, NM(269), SITE(34806), t55407, uint32_t(2)); }); }); double sun_28244 = ((std::sin(({ Value t55410 = get(get(get(K_28226, NM(295), SITE(34807)), NM(230), SITE(34808)), NM(301), SITE(34809)); (num(t55410) - (num(({ const Value t55408 = world_28231; ({ const Value t55409[] = {get(K_28226, NM(64), SITE(34810))}; invoke(t55408, NM(390), SITE(34811), t55409, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_28245 = ({ const Value t55411[] = {d_28241, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2794, undefined, t55411, uint32_t(5)); }); double al_28246 = ((clear2_28240 * on13_28235) * (truthy(far6_28234) ? 0.75 : 1.0));
Value air_28247 = (truthy(far6_28234) ? Value(0.74) : ({ const Value t55412[] = {Value(0.56), Value(0.42), ({ const Value t55413[] = {get(get(get(K_28226, NM(295), SITE(34812)), NM(230), SITE(34813)), NM(298), SITE(34814)), Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t55413, uint32_t(3)); })}; call(G.mix_26, undefined, t55412, uint32_t(3)); })); Value rock3_28248 = ({ const Value t55414[] = {({ const Value t55415[] = {({ const Value t55416 = L3_28228; ({ const Value t55417[] = {({ const Value t55418[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_28245}; call(G.rgb4_2797, undefined, t55418, uint32_t(3)); })}; invoke(t55416, NM(190), SITE(34815), t55417, uint32_t(1)); }); }), get(L3_28228, NM(246), SITE(34816)), air_28247}; call(mixc14_28230, undefined, t55415, uint32_t(3)); }), get(L3_28228, NM(63), SITE(34817)), Value((0.25 * (1.0 - num(get(L3_28228, NM(231), SITE(34818))))))}; call(mixc14_28230, undefined, t55414, uint32_t(3)); }); Value snow2_28249 = ({ const Value t55419[] = {({ const Value t55420[] = {({ const Value t55421 = L3_28228; ({ const Value t55422[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t55421, NM(190), SITE(34819), t55422, uint32_t(1)); }); }), get(L3_28228, NM(246), SITE(34820)), Value((num(air_28247) * 0.42))}; call(mixc14_28230, undefined, t55420, uint32_t(3)); }), get(L3_28228, NM(63), SITE(34821)), Value((0.5 * (1.0 - num(get(L3_28228, NM(231), SITE(34822))))))}; call(mixc14_28230, undefined, t55419, uint32_t(3)); });
Value flat10_28251 = ({ const Value t55423 = K_28226; ({ const Value t55424[] = {Value(0.0), Value(D9_28237)}; invoke(t55423, NM(269), SITE(34823), t55424, uint32_t(2)); }); });
if (!truthy(get(K_28226, NM(1451), SITE(34824)))) {
return f3297(c2_28227, al_28246, x_28238, u_28239, base9_28242, css11_28229, rock3_28248, mixc14_28230, L3_28228, d_28241, snow2_28249, far6_28234, sun_28244);
}
double w_28253 = ({ Value t55425 = get(K_28226, NM(272), SITE(34825)); (num(t55425) - num(get(get(K_28226, NM(212), SITE(34826)), NM(0), SITE(34827)))); });
(void)({ const Value t55426 = c2_28227; invoke(t55426, NM(54), SITE(34828), nullptr, uint32_t(0)); });
(void)({ const Value t55427 = c2_28227; invoke(t55427, NM(141), SITE(34829), nullptr, uint32_t(0)); });
(void)({ const Value t55428 = c2_28227; ({ const Value t55429[] = {get(get(K_28226, NM(212), SITE(34830)), NM(0), SITE(34831)), get(get(K_28226, NM(212), SITE(34832)), NM(33), SITE(34833)), Value(w_28253), Value((({ Value t55430 = get(K_28226, NM(587), SITE(34834)); (num(t55430) - num(get(get(K_28226, NM(212), SITE(34835)), NM(33), SITE(34836)))); }) + 0.5))}; invoke(t55428, NM(235), SITE(34837), t55429, uint32_t(4)); }); });
(void)({ const Value t55431 = c2_28227; invoke(t55431, NM(262), SITE(34838), nullptr, uint32_t(0)); });
(void)f3297(c2_28227, al_28246, x_28238, u_28239, base9_28242, css11_28229, rock3_28248, mixc14_28230, L3_28228, d_28241, snow2_28249, far6_28234, sun_28244);
(void)({ const Value t55432 = c2_28227; invoke(t55432, NM(61), SITE(34839), nullptr, uint32_t(0)); });
double calm2_28254 = (0.5 * (1.0 - (1.15 * num(({ const Value t55433[] = {K_28226}; call(G.roughOf_337, undefined, t55433, uint32_t(1)); })))));
if (truthy(({ const bool t55437 = ((calm2_28254 > 0.04) && !truthy(far6_28234)); !t55437 ? Value(t55437) : ({ const Value t55436 = get(({ Value t55434 = get(K_28226, NM(351), SITE(34840)); element(t55434, get(K_28226, NM(352), SITE(34841))); }), NM(400), SITE(34842)); truthy(t55436) ? t55436 : get(({ Value t55435 = get(K_28226, NM(351), SITE(34843)); element(t55435, get(K_28226, NM(354), SITE(34844))); }), NM(400), SITE(34845)); }); }))) {
{
(void)({ const Value t55438 = c2_28227; invoke(t55438, NM(54), SITE(34846), nullptr, uint32_t(0)); });
(void)({ const Value t55439 = c2_28227; invoke(t55439, NM(141), SITE(34847), nullptr, uint32_t(0)); });
(void)({ const Value t55440 = c2_28227; ({ const Value t55441[] = {get(get(K_28226, NM(212), SITE(34848)), NM(0), SITE(34849)), get(K_28226, NM(587), SITE(34850)), Value(w_28253), Value(({ Value t55442 = get(K_28226, NM(266), SITE(34851)); (num(t55442) - num(get(K_28226, NM(587), SITE(34852)))); }))}; invoke(t55440, NM(235), SITE(34853), t55441, uint32_t(4)); }); });
(void)({ const Value t55443 = c2_28227; invoke(t55443, NM(262), SITE(34854), nullptr, uint32_t(0)); });
(void)({ const Value t55444 = c2_28227; ({ const Value t55445[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat10_28251)))}; invoke(t55444, NM(1478), SITE(34855), t55445, uint32_t(6)); }); });
(void)({ const Value t55446 = c2_28227; const Value t55448 = get(t55446, NM(163), SITE(34856)); const double t55449 = (num(t55448) * calm2_28254); set(t55446, NM(163), Value(t55449), SITE(34857)); t55449; });
(void)f3297(c2_28227, al_28246, x_28238, u_28239, base9_28242, css11_28229, rock3_28248, mixc14_28230, L3_28228, d_28241, snow2_28249, far6_28234, sun_28244);
(void)({ const Value t55450 = c2_28227; invoke(t55450, NM(61), SITE(34858), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 91492
Value w3335(const Call& c) { (void)c;   const double G15_28579 = num(c.fn->held_()[0]); const Value s2_28590 = c.fn->held_()[1];  Value p_28603 = c[0]; Value q2_28604 = c[1]; 
return Value(({ double t56126 = std::fabs(((num(add(q2_28604, Value(0.5))) * G15_28579) - num(s2_28590))); (t56126 - std::fabs(((num(add(p_28603, Value(0.5))) * G15_28579) - num(s2_28590)))); }));
}
// yc 91817
Value f3360(double a2_28827, double T4_28821) { Globals& G = *now_; 
double q2_28828 = std::fabs(a2_28827);
return ((q2_28828 < T4_28821) ? Value((58.0 + (66.0 * Jpow((q2_28828 / T4_28821), 2.0)))) : ({ const Value t56644[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_28828 - T4_28821) / 114.0), 0.8))}; call(G.mix_26, undefined, t56644, uint32_t(3)); }));
}
// function 92316
Value w3422(const Call& c) { (void)c;   const Value c2_29119 = c.fn->held_()[0]; const Value PX_29124 = c.fn->held_()[1]; const Value zn_29144 = c.fn->held_()[2]; const double Zn_29116 = num(c.fn->held_()[3]); const double H6_29118 = num(c.fn->held_()[4]); const Value a0_29141 = c.fn->held_()[5]; const Value b0_29142 = c.fn->held_()[6]; const Value PY_29125 = c.fn->held_()[7]; const Value world_29123 = c.fn->held_()[8];  Value X_29186 = c[0]; Value i_29187 = c[1]; 
return ({ const Value t57631 = c2_29119; const Value t57632 = element(t57631, (truthy(i_29187) ? TX(89) : TX(90))); ({ const Value t57633[] = {({ const Value t57634[] = {X_29186, Value(f3412(X_29186, Zn_29116, H6_29118, a0_29141, b0_29142))}; call(PX_29124, undefined, t57634, uint32_t(2)); }), ({ double t57635 = f3412(X_29186, Zn_29116, H6_29118, a0_29141, b0_29142); f3413(X_29186, Value(t57635), Value((f3411(X_29186, H6_29118, a0_29141, b0_29142) - 0.1)), PY_29125, world_29123); })}; call(t57632, t57631, t57633, uint32_t(2)); }); });
}
// function 92553
Value w3443(const Call& c) { (void)c;   const Value c2_29336 = c.fn->held_()[0];  Value v_29371 = c[0]; Value e_29372 = c[1]; 
return ({ const Value t58098 = c2_29336; const Value t58099 = element(t58098, (truthy(e_29372) ? TX(89) : TX(90))); ({ const Value t58100[] = {element(v_29371, 0.0), element(v_29371, 1.0)}; call(t58099, t58098, t58100, uint32_t(2)); }); });
}
// function 97864
Value w3623(const Call& c) { (void)c;     Value R4_30765 = c[0]; 
return get(R4_30765, NM(62), SITE(37781));
}
// bush2 100988
Value f3716(Value K_31433, Value X_31434, double d_31435) { Globals& G = *now_; 
Value c2_31436 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t62323 = K_31433; ({ const Value t62324[] = {listed({listed({X_31434, Value(1.05), Value(d_31435)}), listed({add(X_31434, Value(2.2)), Value(0.85), Value(d_31435)}), listed({add(X_31434, Value(2.2)), Value(1.75), Value(d_31435)}), listed({add(X_31434, Value(0.2)), Value(1.6), Value(d_31435)})}), c2_31436}; invoke(t62323, NM(625), SITE(38289), t62324, uint32_t(2)); }); });
(void)({ const Value t62325 = K_31433; ({ const Value t62326[] = {listed({listed({add(X_31434, Value(2.2)), Value(0.85), Value(d_31435)}), listed({add(X_31434, Value(7.6)), Value(1.45), Value(d_31435)}), listed({add(X_31434, Value(7.6)), Value(1.75), Value(d_31435)}), listed({add(X_31434, Value(2.2)), Value(1.75), Value(d_31435)})}), ({ const Value t62327[] = {c2_31436, Value(0.95)}; call(G.dim5_3137, undefined, t62327, uint32_t(2)); })}; invoke(t62325, NM(625), SITE(38290), t62326, uint32_t(2)); }); });
(void)({ const Value t62328 = K_31433; ({ const Value t62329[] = {add(X_31434, Value(0.3)), add(X_31434, Value(7.4)), Value(1.32), Value(1.42), Value((d_31435 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t62328, NM(317), SITE(38291), t62329, uint32_t(6)); }); });
(void)({ const Value t62330 = K_31433; ({ const Value t62331[] = {listed({listed({add(X_31434, Value(1.5)), Value(1.75), Value(d_31435)}), listed({add(X_31434, Value(3.7)), Value(1.7), Value(d_31435)}), listed({add(X_31434, Value(3.4)), Value(2.35), Value(d_31435)}), listed({add(X_31434, Value(1.9)), Value(2.35), Value(d_31435)})}), get(G.C2_3138, NM(236), SITE(38292))}; invoke(t62330, NM(625), SITE(38293), t62331, uint32_t(2)); }); });
(void)({ const Value t62332 = K_31433; ({ const Value t62333[] = {add(X_31434, Value(1.7)), add(X_31434, Value(3.3)), Value((d_31435 - 5.2)), Value((d_31435 + 5.2)), Value(2.5), Value(2.5), c2_31436}; invoke(t62332, NM(397), SITE(38294), t62333, uint32_t(7)); }); });
(void)({ const Value t62334 = K_31433; ({ const Value t62335[] = {add(X_31434, Value(1.7)), add(X_31434, Value(3.3)), Value(2.4), Value(2.52), Value((d_31435 - 5.2)), ({ const Value t62336[] = {c2_31436, Value(0.8)}; call(G.dim5_3137, undefined, t62336, uint32_t(2)); })}; invoke(t62334, NM(317), SITE(38295), t62335, uint32_t(6)); }); });
(void)({ const Value t62337 = K_31433; ({ const Value t62338[] = {listed({listed({add(X_31434, Value(6.7)), Value(1.6), Value(d_31435)}), listed({add(X_31434, Value(7.6)), Value(1.6), Value(d_31435)}), listed({add(X_31434, Value(7.8)), Value(2.9), Value(d_31435)}), listed({add(X_31434, Value(7.2)), Value(2.9), Value(d_31435)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t62337, NM(625), SITE(38296), t62338, uint32_t(2)); }); });
(void)({ const Value t62339 = K_31433; ({ const Value t62340[] = {add(X_31434, Value(1.5)), Value(0.35), Value(0.35), Value((d_31435 - 0.3)), get(G.C2_3138, NM(729), SITE(38297))}; invoke(t62339, NM(215), SITE(38298), t62340, uint32_t(5)); }); });
(void)({ const Value t62341 = K_31433; ({ const Value t62342[] = {add(X_31434, Value(1.5)), Value(0.5), Value((d_31435 - 0.28)), add(X_31434, Value(2.2)), Value(0.95), Value(d_31435), Value(0.08), get(G.C2_3138, NM(1672), SITE(38299))}; invoke(t62341, NM(550), SITE(38300), t62342, uint32_t(8)); }); });
(void)({ const Value t62343 = K_31433; ({ const Value t62344[] = {add(X_31434, Value(7.4)), Value(1.05), Value(0.14), Value(d_31435), get(G.C2_3138, NM(729), SITE(38301))}; invoke(t62343, NM(215), SITE(38302), t62344, uint32_t(5)); }); });
(void)({ const Value t62345 = K_31433; ({ const Value t62346[] = {Value((num(X_31434) - 0.12)), Value((num(X_31434) - 0.04)), Value(0.5), Value(2.2), Value(d_31435), get(G.C2_3138, NM(189), SITE(38303))}; invoke(t62345, NM(317), SITE(38304), t62346, uint32_t(6)); }); });
return undefined;
}
// function 101101
Value w3729(const Call& c) { (void)c;   const Value out9_31469 = c.fn->held_()[0];  Value i_31516 = c[0]; Value X_31517 = c[1]; Value h4_31518 = c[2]; 
(void)({ const Value t62542 = out9_31469; ({ const Value t62543[] = {made(SHAPE(579), {listed({listed({X_31517, Value((-2.7))}), listed({add(X_31517, Value(0.6)), Value((-2.7))}), listed({add(X_31517, Value(0.6)), Value((-2.35))}), listed({X_31517, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t62542, NM(5), SITE(38359), t62543, uint32_t(1)); }); });
return undefined;
}
// strips 101353
Value w3764(const Call& c) { (void)c;      
return Value(array());
}
// function 103459
Value w3829(const Call& c) { Globals& G = *now_; (void)c;   const Value l_32203 = c.fn->held_()[0]; const Value by2_32208 = c.fn->held_()[1]; const double G15_32206 = num(c.fn->held_()[2]); const Value box10_32204 = c.fn->held_()[3];  Value i_32221 = c[0]; Value n3_32222 = c[1]; 
Value s2_32223 = element(l_32203, i_32221);
{ double r_32224 = 0.0; bool go4_32225 = true;
for (; (go4_32225 && (r_32224 < 6.0)); (r_32224 = (r_32224 + 1.0))) {
{
(void)(go4_32225 = false);
{ double m3_32226 = 0.0;
for (; less(Value(m3_32226), n3_32222, 0); (m3_32226 = (m3_32226 + 1.0))) {
{
Value q2_32227 = element(l_32203, element(by2_32208, m3_32226));
if (!f3823(i_32221, element(by2_32208, m3_32226), box10_32204)) {
continue;
}
bool wide4_32228 = less(({ const Value t63821[] = {get(s2_32223, NM(304), SITE(39231)), get(s2_32223, NM(610), SITE(39232)), get(q2_32227, NM(304), SITE(39233)), get(q2_32227, NM(610), SITE(39234))}; call(G.cross3_3241, undefined, t63821, uint32_t(4)); }), Value(0.15), 1); bool deep4_32229 = less(({ const Value t63822[] = {get(s2_32223, NM(76), SITE(39235)), ({ Value t63823 = get(s2_32223, NM(76), SITE(39236)); add(t63823, get(s2_32223, NM(842), SITE(39237))); }), get(q2_32227, NM(76), SITE(39238)), ({ Value t63824 = get(q2_32227, NM(76), SITE(39239)); add(t63824, get(q2_32227, NM(842), SITE(39240))); })}; call(G.cross3_3241, undefined, t63822, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_32228 && less(({ const Value t63825[] = {Value(({ double t63828 = ({ Value t63827 = ({ Value t63826 = get(s2_32223, NM(76), SITE(39241)); add(t63826, get(s2_32223, NM(842), SITE(39242))); }); (num(t63827) - num(get(q2_32227, NM(76), SITE(39243)))); }); (t63828 - num(get(q2_32227, NM(842), SITE(39244)))); }))}; call(G.abs10_3232, undefined, t63825, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t63829 = s2_32223; const Value t63831 = get(t63829, NM(842), SITE(39245)); const Value t63832 = add(t63831, Value((less(get(s2_32223, NM(842), SITE(39246)), Value(0.5), 1) ? (-G15_32206) : G15_32206))); set(t63829, NM(842), t63832, SITE(39247)); t63832; });
(void)(go4_32225 = true);
}
}
if ((wide4_32228 && less(({ const Value t63833[] = {Value(({ Value t63834 = get(s2_32223, NM(76), SITE(39248)); (num(t63834) - num(get(q2_32227, NM(76), SITE(39249)))); }))}; call(G.abs10_3232, undefined, t63833, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t63835 = s2_32223; const Value t63837 = get(t63835, NM(76), SITE(39250)); const double t63838 = (num(t63837) - G15_32206); set(t63835, NM(76), Value(t63838), SITE(39251)); t63838; });
(void)({ const Value t63839 = s2_32223; const Value t63841 = get(t63839, NM(842), SITE(39252)); const Value t63842 = add(t63841, Value(G15_32206)); set(t63839, NM(842), t63842, SITE(39253)); t63842; });
(void)(go4_32225 = true);
}
}
if (((((wide4_32228 && deep4_32229) && !truthy(get(s2_32223, NM(217), SITE(39254)))) && !truthy(get(q2_32227, NM(217), SITE(39255)))) && less(({ const Value t63843[] = {Value(({ Value t63844 = get(s2_32223, NM(612), SITE(39256)); (num(t63844) - num(get(q2_32227, NM(612), SITE(39257)))); }))}; call(G.abs10_3232, undefined, t63843, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t63847 = ({ const Value t63845 = get(s2_32223, NM(584), SITE(39258)); ({ const Value t63846[] = {Value(function(w3830, "", 1, {s2_32223, Value(G15_32206)}, 2))}; invoke(t63845, NM(41), SITE(39259), t63846, uint32_t(1)); }); }); set(s2_32223, NM(584), t63847, SITE(39260)); t63847; });
(void)({ const Value t63848 = s2_32223; const Value t63850 = get(t63848, NM(612), SITE(39261)); const double t63851 = (num(t63850) - G15_32206); set(t63848, NM(612), Value(t63851), SITE(39262)); t63851; });
(void)(go4_32225 = true);
}
}
if ((deep4_32229 && less(({ const Value t63852[] = {Value(({ Value t63853 = get(s2_32223, NM(304), SITE(39263)); (num(t63853) - num(get(q2_32227, NM(304), SITE(39264)))); }))}; call(G.abs10_3232, undefined, t63852, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3824(s2_32223, get(s2_32223, NM(304), SITE(39265)), G15_32206);
(void)({ const Value t63854 = s2_32223; const Value t63856 = get(t63854, NM(304), SITE(39266)); const Value t63857 = add(t63856, Value(G15_32206)); set(t63854, NM(304), t63857, SITE(39267)); t63857; });
(void)(go4_32225 = true);
}
}
if ((deep4_32229 && less(({ const Value t63858[] = {Value(({ Value t63859 = get(s2_32223, NM(610), SITE(39268)); (num(t63859) - num(get(q2_32227, NM(610), SITE(39269)))); }))}; call(G.abs10_3232, undefined, t63858, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3824(s2_32223, get(s2_32223, NM(610), SITE(39270)), (-G15_32206));
(void)({ const Value t63860 = s2_32223; const Value t63862 = get(t63860, NM(610), SITE(39271)); const double t63863 = (num(t63862) - G15_32206); set(t63860, NM(610), Value(t63863), SITE(39272)); t63863; });
(void)(go4_32225 = true);
}
}
}
} }
}
} }
(void)({ const double t63865 = ({ Value t63864 = get(s2_32223, NM(610), SITE(39273)); (num(t63864) - num(get(s2_32223, NM(304), SITE(39274)))); }); set(s2_32223, NM(30), Value(t63865), SITE(39275)); t63865; });
return undefined;
}
// Y 104069
double f3931(double v_32748, Value card3_32686, double q2_32698, double k_32692) { 
return (num(get(card3_32686, NM(612), SITE(40004))) - ((v_32748 * q2_32698) / k_32692));
}
// bone2 104541
Value f3984(Value l_33073, double T4_33074, Value col_33075, Value tone3_33065, double w_33068, Value c2_33062) { Globals& G = *now_; 
for (Walk t65245(listed({listed({({ const Value t65247[] = {G.DARK6_3286}; call(tone3_33065, undefined, t65247, uint32_t(1)); }), Value((T4_33074 + (w_33068 * 1.6)))}), listed({col_33075, Value(T4_33074)})})); t65245.next();) { const Value t65246 = listOf(t65245.now()); Value a2_33076 = element(t65246, 0.0); Value b_33077 = element(t65246, 1.0);
{
(void)({ const Value t65248 = a2_33076; set(c2_33062, NM(140), t65248, SITE(40430)); t65248; });
(void)({ const Value t65249 = b_33077; set(c2_33062, NM(144), t65249, SITE(40431)); t65249; });
(void)({ const Value t65250 = c2_33062; invoke(t65250, NM(141), SITE(40432), nullptr, uint32_t(0)); });
(void)({ const Value t65251 = l_33073; ({ const Value t65252[] = {Value(function(w3985, "", 2, {c2_33062}, 2))}; invoke(t65251, NM(12), SITE(40433), t65252, uint32_t(1)); }); });
(void)({ const Value t65253 = c2_33062; invoke(t65253, NM(145), SITE(40434), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blind 105377
Value w4024(const Call& c) { (void)c;      
return Value(false);
}
// o 105488
Value f4034(Value d_33364, Value s2_33357) { Globals& G = *now_; 
return (less(s2_33357, Value(0.0), 0) ? Value(((G.EL2_3330 - 0.15) - num(d_33364))) : add(Value((G.ER2_3331 + 0.15)), d_33364));
}
// roam2 105750
Value f4069(Value A3_33636, Value st4_33637, Value K_33638, Value L3_33639) { 
Value c2_33640 = ({ Value t66323; t66323 = ({ const Value t66324 = get(st4_33637, NM(71), SITE(41038)); if (t66324.none()) goto L66322; get(t66324, NM(1017), SITE(41039)); }); L66322: t66323; }); Value m3_33641 = get(get(A3_33636, NM(30), SITE(41040)), NM(71), SITE(41041));
if (!truthy(({ Value t66326; t66326 = ({ const Value t66327 = c2_33640; if (t66327.none()) goto L66325; get(t66327, NM(1733), SITE(41042)); }); L66325: t66326; }))) {
return undefined;
}
Value line8_33642 = ({ const Value t66328 = K_33638; ({ const Value t66329[] = {get(K_33638, NM(204), SITE(41043)), Value(0.7)}; invoke(t66328, NM(198), SITE(41044), t66329, uint32_t(2)); }); }); Value tone3_33643 = Value(function(w4070, "tone3", 1, {K_33638, L3_33639}, 2));
(void)({ const Value t66330 = get(A3_33636, NM(1430), SITE(41045)); ({ const Value t66331[] = {A3_33636, K_33638, get(st4_33637, NM(64), SITE(41046)), ({ const Value t66333 = ({ const Value t66332 = c2_33640; invoke(t66332, NM(73), SITE(41047), nullptr, uint32_t(0)); }); ({ const Value t66334[] = {Value(function(w4071, "", 1, {m3_33641, A3_33636, K_33638, tone3_33643, line8_33642, st4_33637}, 2))}; invoke(t66333, NM(41), SITE(41048), t66334, uint32_t(1)); }); })}; invoke(t66330, NM(279), SITE(41049), t66331, uint32_t(4)); }); });
return undefined;
}
Value w4069(const Call& c) { (void)c;  return Value(f4069(c[0], c[1], c[2], c[3])); }
// draw 106100
Value w4115(const Call& c) { (void)c;     Value K_33932 = c[0]; 
return f3424(K_33932, Value(true));
}
// poles2 106154
Value f4127(Value sc_33988, Value L3_33989, Value at14_33990, Value out9_33991, Value q2_33992, Value V3_33993) { Globals& G = *now_; 
Value w_33994 = get(sc_33988, NM(30), SITE(41496)); double G15_33995 = 31.0; Value S03_33996 = get(out9_33991, NM(64), SITE(41497)); Value S110_33997 = add(S03_33996, get(out9_33991, NM(11), SITE(41498))); double H6_33998 = 10.4;
{ Box* i_34003 = box(Value((std::floor((num(S03_33996) / G15_33995)) - 1.0)));
for (bool t66937 = false;; t66937 = true) { if (t66937) { i_34003 = box(i_34003->v); (i_34003->v = Value((num(i_34003->v) + 1.0)));
 } if (!less(Value(((num(i_34003->v) * G15_33995) + 4.0)), S110_33997, 0)) break;
{
double X_34004 = ((num(i_34003->v) * G15_33995) + 4.0);
if ((less(Value(X_34004), S03_33996, 0) || !truthy(f4128(X_34004, q2_33992, out9_33991)))) {
continue;
}
Value p_34005 = ({ const Value t66938 = sc_33988; ({ const Value t66939[] = {Value(X_34004), out9_33991}; invoke(t66938, NM(156), SITE(41499), t66939, uint32_t(2)); }); }); double o_34006 = f4129(p_34005);
(void)({ const Value t66940 = sc_33988; ({ const Value t66941[] = {L3_33989, p_34005, at14_33990, Value(o_34006), Value(0.3), Value(H6_33998), Value(0.3), G.GREY4_3375}; invoke(t66940, NM(863), SITE(41500), t66941, uint32_t(8)); }); });
(void)({ const Value t66942 = sc_33988; ({ const Value t66943[] = {L3_33989, p_34005, at14_33990, Value(o_34006), Value(1.8), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.85)}; invoke(t66942, NM(863), SITE(41501), t66943, uint32_t(9)); }); });
(void)({ const Value t66944 = sc_33988; ({ const Value t66945[] = {L3_33989, p_34005, at14_33990, Value(o_34006), Value(1.6), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(9.4)}; invoke(t66944, NM(863), SITE(41502), t66945, uint32_t(9)); }); });
(void)({ const Value t66946 = sc_33988; ({ const Value t66947[] = {L3_33989, p_34005, at14_33990, Value(o_34006), Value(1.2), Value(0.12), Value(0.12), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(7.05)}; invoke(t66946, NM(863), SITE(41503), t66947, uint32_t(9)); }); });
(void)({ const Value t66948 = sc_33988; ({ const Value t66949[] = {L3_33989, p_34005, at14_33990, Value(o_34006), Value(0.36), Value(1.5), Value(0.36), listed({Value(206.0), Value(188.0), Value(70.0)}), Value(1.4)}; invoke(t66948, NM(863), SITE(41504), t66949, uint32_t(9)); }); });
if (less(f4130(2.0, w_33994, i_34003), Value(0.55), 0)) {
for (Walk t66950(listed({Value((-0.52)), Value(0.52)})); t66950.next();) { Value d_34010 = t66950.now();
(void)({ const Value t66951 = sc_33988; ({ const Value t66952[] = {L3_33989, p_34005, at14_33990, add(Value(o_34006), d_34010), Value(0.6), Value(1.05), Value(0.6), listed({Value(178.0), Value(180.0), Value(176.0)}), Value(7.6)}; invoke(t66951, NM(863), SITE(41505), t66952, uint32_t(9)); }); });
}
}
if (less(f4130(5.0, w_33994, i_34003), Value(0.6), 0)) {
{
(void)({ const Value t66953 = sc_33988; ({ const Value t66954[] = {L3_33989, p_34005, at14_33990, Value((o_34006 + 0.7)), Value(1.2), Value(0.09), Value(0.09), G.GREY4_3375, Value(5.6)}; invoke(t66953, NM(863), SITE(41506), t66954, uint32_t(9)); }); });
(void)({ const Value t66955 = get(out9_33991, NM(226), SITE(41507)); ({ const Value t66956[] = {made(SHAPE(570), {({ const Value t66957[] = {p_34005, Value((o_34006 + 1.2)), add(get(p_34005, NM(186), SITE(41508)), Value(5.5))}; call(at14_33990, undefined, t66957, uint32_t(3)); }), Value(2.4), listed({Value(0.92), Value(0.96), Value(1.0)}), Value(0.4)})}; invoke(t66955, NM(5), SITE(41509), t66956, uint32_t(1)); }); });
}
}
if (!truthy(f4128((X_34004 + G15_33995), q2_33992, out9_33991))) {
continue;
}
Value n3_34008 = ({ const Value t66958 = sc_33988; ({ const Value t66959[] = {Value((X_34004 + G15_33995)), out9_33991}; invoke(t66958, NM(156), SITE(41510), t66959, uint32_t(2)); }); });
for (Walk t66960(listed({listed({Value((-0.8)), Value(9.9), Value(0.5)}), listed({Value(0.8), Value(9.9), Value(0.55)}), listed({Value(0.6), Value(9.5), Value(0.6)}), listed({Value((-0.5)), Value(7.2), Value(0.7)}), listed({Value(0.5), Value(7.1), Value(0.8)}), listed({Value(0.0), Value(6.4), Value(0.6)})})); t66960.next();) { const Value t66961 = listOf(t66960.now()); Value d_34011 = element(t66961, 0.0); Value h4_34012 = element(t66961, 1.0); Value sag_34013 = element(t66961, 2.0);
(void)({ Value t66964 = ({ const Value t66962[] = {sc_33988, out9_33991, Value(X_34004), add(Value(o_34006), d_34011), add(get(p_34005, NM(186), SITE(41511)), h4_34012)}; call(G.place4_3366, undefined, t66962, uint32_t(5)); }); f4102(V3_33993, t66964, ({ const Value t66963[] = {sc_33988, out9_33991, Value((X_34004 + G15_33995)), add(Value(f4129(n3_34008)), d_34011), add(get(n3_34008, NM(186), SITE(41512)), h4_34012)}; call(G.place4_3366, undefined, t66963, uint32_t(5)); }), sag_34013, 5.0); });
}
}
} }
return undefined;
}
// function 108517
Value w4207(const Call& c) { (void)c;     Value l2_34456 = c[0]; 
return ({ const Value t67551 = l2_34456; ({ const Value t67552[] = {Value(function(w4208, "", 1, {}, 2))}; invoke(t67551, NM(41), SITE(41837), t67552, uint32_t(1)); }); });
}
// function 108612
Value w4222(const Call& c) { (void)c;   const Value K_34519 = c.fn->held_()[0]; const double back4_34521 = num(c.fn->held_()[1]);  Value p2_34538 = c[0]; Value n3_34539 = c[1]; 
return ({ const Value t67585 = get(p2_34538, NM(30), SITE(41888)); ({ const Value t67586[] = {Value(function(w4223, "", 1, {n3_34539, K_34519, Value(back4_34521)}, 2))}; invoke(t67585, NM(41), SITE(41889), t67586, uint32_t(1)); }); });
}
// at 108656
Value w4234(const Call& c) { Globals& G = *now_; (void)c;   const double k_34556 = num(c.fn->held_()[0]); const double W8_34557 = num(c.fn->held_()[1]); const Value top2_34561 = c.fn->held_()[2]; const Value low9_34562 = c.fn->held_()[3];  Value x_34578 = c[0]; 
Value i_34579 = ({ const Value t67653[] = {Value(Jround(((num(x_34578) * k_34556) + 4.0))), Value(4.0), Value((W8_34557 - 5.0))}; call(G.clamp_25, undefined, t67653, uint32_t(3)); });
Value t_34580 = element(top2_34561, i_34579);
for (Walk t67654(listed({Value((num(i_34579) - 1.0)), add(i_34579, Value(1.0))})); t67654.next();) { Value e_34581 = t67654.now();
(void)(t_34580 = Value(({ Value t67656 = t_34580; Jmax(num(t67656), num(({ const Value t67655 = element(top2_34561, e_34581); !t67655.none() ? t67655 : Value(0.0); }))); })));
}
return listed({t_34580, element(low9_34562, i_34579)});
}
// paint4 108873
Value f4271(Value z_34785, double y_34786, double sideY_34628, double kS_34627, double y02_34780, double wide4_34779, Value seen2_34781, Value P05_34778) { 
double q2_34787 = ((((Jround(((sideY_34628 - 3.0) - (y_34786 * kS_34627))) - y02_34780) * wide4_34779) + Jround((num(add(Value(3.0), z_34785)) * kS_34627))) * 4.0); Value v_34788 = listed({element(seen2_34781, q2_34787), element(seen2_34781, (q2_34787 + 1.0)), element(seen2_34781, (q2_34787 + 2.0))});
return (less(({ const Value t68459 = global(NM(39), SITE(42367)); ({ Arr* t68460 = array(1); spread(t68460, ({ const Value t68461 = v_34788; ({ const Value t68462[] = {Value(function(w4272, "", 2, {P05_34778}, 2))}; invoke(t68461, NM(41), SITE(42368), t68462, uint32_t(1)); }); })); const Value t68460r = invoke(t68459, NM(260), SITE(42369), t68460->a, uint32_t(t68460->n)); keep(t68460); t68460r; }); }), Value(30.0), 0) ? v_34788 : null);
}
// f3 108986
Value w4299(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 109174
Value w4346(const Call& c) { (void)c;   const double zH_34644 = num(c.fn->held_()[0]); const Value Ol_34633 = c.fn->held_()[1]; const Value len_34625 = c.fn->held_()[2];  const Value t68794 = listOf(c[0]); Value y_35173 = element(t68794, 0.0); Value e_35174 = element(t68794, 1.0); 
return listed({add(Value(zH_34644), y_35173), add(f4259(add(Value(zH_34644), y_35173), Ol_34633, len_34625), e_35174), Value((num(f4259(add(Value(zH_34644), y_35173), Ol_34633, len_34625)) - 2.0))});
}
// function 109193
Value w4348(const Call& c) { (void)c;     Value p_35204 = c[0]; Value q2_35205 = c[1]; 
return (({ Value t68797 = get(q2_35205, NM(0), SITE(42499)); less(t68797, get(p_35204, NM(0), SITE(42500)), 1); }) ? q2_35205 : p_35204);
}
// function 109280
Value w4361(const Call& c) { (void)c;     Value v_35315 = c[0]; 
return Value((num(v_35315) * 0.001));
}
// rear 109519
Value w4403(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35482 = c.fn->held_()[0]; const Value low9_35486 = c.fn->held_()[1]; const double w_35485 = num(c.fn->held_()[2]); const Value near13_35489 = c.fn->held_()[3]; const Value s2_35483 = c.fn->held_()[4];  Value P14_35491 = c[0]; 
(void)({ const Value t69022 = P14_35491; ({ Arr* t69023 = array(1); spread(t69023, get(q2_35482, NM(108), SITE(42599))); const Value t69023r = invoke(t69022, NM(518), SITE(42600), t69023->a, uint32_t(t69023->n)); keep(t69023); t69023r; }); });
(void)({ const Value t69024[] = {P14_35491, Value(({ Value t69025 = element(get(q2_35482, NM(108), SITE(42601)), 0.0); (num(t69025) - (num(element(get(q2_35482, NM(108), SITE(42602)), 2.0)) * 0.3)); })), Value((num(low9_35486) - 6.0))}; call(G.below_3465, undefined, t69024, uint32_t(3)); });
if (!equal(get(q2_35482, NM(777), SITE(42603)), Value(0.0))) {
(void)({ Arr* t69026 = array(5); t69026->push(P14_35491); t69026->push(({ const Value t69030 = ({ Value t69028; t69028 = ({ const Value t69029 = get(q2_35482, NM(777), SITE(42604)); if (t69029.none()) goto L69027; element(t69029, 1.0); }); L69027: t69028; }); !t69030.none() ? t69030 : Value((w_35485 - 5.0)); })); t69026->push(near13_35489); spread(t69026, (truthy(get(q2_35482, NM(777), SITE(42608))) ? listed({add(element(get(q2_35482, NM(777), SITE(42605)), 0.0), Value(4.0)), element(get(q2_35482, NM(777), SITE(42606)), 2.0), ({ const Value t69031 = element(get(q2_35482, NM(777), SITE(42607)), 3.0); truthy(t69031) ? t69031 : TX(1437); })}) : listed({Value(17.0), Value(12.0), TX(1437)}))); t69026->push(Value(true)); const Value t69026r = call(G.ears2_3467, undefined, t69026->a, uint32_t(t69026->n)); keep(t69026); t69026r; });
}
(void)({ const Value t69032 = P14_35491; ({ const Value t69033[] = {({ const Value t69034[] = {s2_35483}; call(G.shell2_3456, undefined, t69034, uint32_t(1)); })}; invoke(t69032, NM(166), SITE(42609), t69033, uint32_t(1)); }); });
bool own8_35492 = equal(({ Value t69036; t69036 = ({ const Value t69037 = get(q2_35482, NM(120), SITE(42610)); if (t69037.none()) goto L69035; element(t69037, 2.0); }); L69035: t69036; }), TX(1437));
if (own8_35492) {
(void)({ Arr* t69038 = array(2); t69038->push(P14_35491); spread(t69038, get(q2_35482, NM(120), SITE(42611))); const Value t69038r = call(G.bump2_6335, undefined, t69038->a, uint32_t(t69038->n)); keep(t69038); t69038r; });
}
(void)({ const Value t69039[] = {P14_35491, ({ const Value t69040[] = {s2_35483}; call(G.shell2_3456, undefined, t69040, uint32_t(1)); }), Value(function(w4404, "", 0, {q2_35482, P14_35491}, 2))}; call(G.inside9_3458, undefined, t69039, uint32_t(3)); });
(void)f4384(P14_35491, s2_35483, ({ const Value t69041 = get(q2_35482, NM(117), SITE(42612)); !t69041.none() ? t69041 : Value(1.0); }));
if (truthy(({ const Value t69042 = get(q2_35482, NM(120), SITE(42613)); !truthy(t69042) ? t69042 : Value(!own8_35492); }))) {
(void)({ Arr* t69043 = array(2); t69043->push(P14_35491); spread(t69043, get(q2_35482, NM(120), SITE(42614))); const Value t69043r = call(G.bump2_6335, undefined, t69043->a, uint32_t(t69043->n)); keep(t69043); t69043r; });
}
if (truthy(get(q2_35482, NM(722), SITE(42615)))) {
for (Walk t69044(get(q2_35482, NM(722), SITE(42616))); t69044.next();) { const Value t69045 = listOf(t69044.now()); Value x_35493 = element(t69045, 0.0); Value r_35494 = element(t69045, 2.0);
(void)({ const Value t69046[] = {P14_35491, x_35493, Value((num(low9_35486) - 0.4)), r_35494}; call(G.pipe2_3466, undefined, t69046, uint32_t(4)); });
}
}
if (truthy(get(q2_35482, NM(239), SITE(42617)))) {
{
Value v_35495 = get(q2_35482, NM(239), SITE(42618)); Value d_35496 = ({ Arr* t69047 = array(1); spread(t69047, v_35495); const Value t69047r = call(G.pan2_3453, undefined, t69047->a, uint32_t(t69047->n)); keep(t69047); t69047r; });
(void)({ Value t69050 = element(v_35495, 0.0); Value t69051 = ({ Value t69049 = element(v_35495, 2.0); add(t69049, ({ const Value t69048 = element(v_35495, 6.0); truthy(t69048) ? t69048 : Value(0.0); })); }); f4386(P14_35491, d_35496, t69050, t69051, get(q2_35482, NM(1778), SITE(42619))); });
(void)({ const Value t69052[] = {P14_35491, d_35496, Value(function(w4405, "", 0, {q2_35482, P14_35491, v_35495, Value(w_35485)}, 2))}; call(G.inside9_3458, undefined, t69052, uint32_t(3)); });
if (!equal(get(q2_35482, NM(387), SITE(42620)), Value(0.0))) {
{ Value y_35497 = add(element(v_35495, 0.0), Value(6.0));
for (; ({ Value t69054 = y_35497; less(t69054, Value((num(element(v_35495, 2.0)) - 4.0)), 0); }); (void)(y_35497 = add(y_35497, Value(4.2)))) {
(void)({ const Value t69055 = P14_35491; ({ const Value t69056[] = {glue({TX(1626), Value(((-num(element(v_35495, 1.0))) * 0.72)), TX(25), ({ const Value t69057[] = {y_35497}; call(G.N4_3448, undefined, t69057, uint32_t(1)); }), TX(2481), Value((num(element(v_35495, 1.0)) * 0.72)), TX(25), ({ const Value t69058[] = {y_35497}; call(G.N4_3448, undefined, t69058, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t69055, NM(168), SITE(42621), t69056, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_35482, NM(772), SITE(42622)))) {
(void)({ const Value t69059 = P14_35491; ({ const Value t69060[] = {glue({TX(2498), add(element(v_35495, 0.0), Value(1.0)), TX(2481), Value((num(element(v_35495, 1.0)) * 0.62)), TX(25), add(element(v_35495, 0.0), Value(4.0))}), Value(1.1), TX(1415), Value(0.95)}; invoke(t69059, NM(168), SITE(42623), t69060, uint32_t(4)); }); });
}
}
}
(void)({ const Value t69061 = q2_35482; ({ const Value t69062[] = {P14_35491}; invoke(t69061, NM(513), SITE(42624), t69062, uint32_t(1)); }); });
if (truthy(get(q2_35482, NM(547), SITE(42625)))) {
(void)({ Arr* t69063 = array(2); t69063->push(P14_35491); spread(t69063, get(q2_35482, NM(547), SITE(42626))); const Value t69063r = call(G.plate4_6336, undefined, t69063->a, uint32_t(t69063->n)); keep(t69063); t69063r; });
}
(void)({ const Value t69064 = P14_35491; ({ const Value t69065[] = {({ const Value t69066[] = {s2_35483}; call(G.shell2_3456, undefined, t69066, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.55)}; invoke(t69064, NM(168), SITE(42627), t69065, uint32_t(4)); }); });
(void)({ Value t69068; t69068 = ({ const Value t69069 = q2_35482; const Value t69070 = get(t69069, NM(459), SITE(42628)); if (t69070.none()) goto L69067; ({ const Value t69071[] = {P14_35491, Value(1.0)}; call(t69070, t69069, t69071, uint32_t(2)); }); }); L69067: t69068; });
return undefined;
}
// foot6 133337
Value f4521(Value c2_36131, Value L3_36132, Value amp_36133, Value run9_36134) { Globals& G = *now_; 
(void)(c2_36131 = Value(({ Value t70592 = c2_36131; (num(t70592) - std::floor(num(c2_36131))); })));
double u_36135 = (num(c2_36131) * 20.0); double i_36136 = Jmin(19.0, double(i32(u_36135) | i32(0.0))); double off3_36137 = (truthy(run9_36134) ? 0.33 : 0.6); double mid6_36138 = (truthy(run9_36134) ? 0.12 : 0.26); double a2_36139 = Jmin(1.0, num(amp_36133)); double t_36140 = ({ double t70594 = (num(({ const Value t70593[] = {(truthy(run9_36134) ? G.RPITCH_4054 : G.PITCH_4051), Value(i_36136), Value((u_36135 - i_36136))}; call(G.smooth2_4057, undefined, t70593, uint32_t(3)); })) * a2_36139); (t70594 * G.D5_4021); });
(void)({ const double t70595 = t_36140; put(G._f_4060, Value(2.0), Value(t70595)); t70595; });
if (less(c2_36131, Value(off3_36137), 2)) {
{
(void)f4522((num(L3_36132) * (mid6_36138 - num(c2_36131))), t_36140);
return undefined;
}
}
if (truthy(run9_36134)) {
{
double w2_36145 = ((num(c2_36131) - 0.3) * 20.0); double j2_36146 = Jmin(13.0, double(i32(w2_36145) | i32(0.0)));
(void)({ Value t70598 = G._f_4060; ({ const Value t70597 = ({ const Value t70596[] = {G.RX_4055, Value(j2_36146), Value((w2_36145 - j2_36146))}; call(G.smooth2_4057, undefined, t70596, uint32_t(3)); }); put(t70598, Value(0.0), t70597); t70597; }); });
(void)({ Value t70601 = G._f_4060; ({ const Value t70600 = ({ const Value t70599[] = {G.RY_4056, Value(j2_36146), Value((w2_36145 - j2_36146))}; call(G.smooth2_4057, undefined, t70599, uint32_t(3)); }); put(t70601, Value(1.0), t70600); t70600; }); });
return undefined;
}
}
double w_36141 = ((num(c2_36131) - 0.6) * 20.0); double j_36142 = Jmin(7.0, double(i32(w_36141) | i32(0.0)));
(void)({ double t70603 = (num(L3_36132) * (mid6_36138 - off3_36137)); f4522(t70603, ({ double t70602 = (num(element(G.PITCH_4051, 12.0)) * a2_36139); (t70602 * G.D5_4021); })); });
Value x02_36143 = element(G._f_4060, 0.0);
(void)({ double t70605 = (num(L3_36132) * mid6_36138); f4522(t70605, ({ double t70604 = (num(element(G.PITCH_4051, 0.0)) * a2_36139); (t70604 * G.D5_4021); })); });
Value x12_36144 = element(G._f_4060, 0.0);
(void)({ Value t70609 = G._f_4060; ({ const Value t70608 = add(x02_36143, Value(({ double t70607 = (num(x12_36144) - num(x02_36143)); (t70607 * num(({ const Value t70606[] = {G.SWX_4052, Value(j_36142), Value((w_36141 - j_36142))}; call(G.smooth2_4057, undefined, t70606, uint32_t(3)); }))); }))); put(t70609, Value(0.0), t70608); t70608; }); });
(void)({ Value t70614 = G._f_4060; ({ const double t70613 = ({ double t70612 = G.AN_4041; (t70612 + (({ Value t70611 = ({ const Value t70610[] = {G.SWY_4053, Value(j_36142), Value((w_36141 - j_36142))}; call(G.smooth2_4057, undefined, t70610, uint32_t(3)); }); (num(t70611) - G.AN_4041); }) * std::sqrt(a2_36139))); }); put(t70614, Value(1.0), Value(t70613)); t70613; }); });
(void)({ const double t70615 = t_36140; put(G._f_4060, Value(2.0), Value(t70615)); t70615; });
return undefined;
}
Value w4521(const Call& c) { (void)c;  return Value(f4521(c[0], c[1], c[2], c[3])); }
// moment 145337
Value f4612(Value t_36712) { Globals& G = *now_; 
(void)(t_36712 = Value(({ Value t71777 = t_36712; Jmod(num(t71777), G.ROUND_4348); })));
double turn5_36713 = (21.0 * num(({ double t71784 = ({ double t71782 = ({ Value t71780 = ({ const Value t71778[] = {Value(0.7), Value(1.25), t_36712}; call(G.ease12_4346, undefined, t71778, uint32_t(3)); }); (num(t71780) - num(({ const Value t71779[] = {Value(2.0), Value(2.5), t_36712}; call(G.ease12_4346, undefined, t71779, uint32_t(3)); }))); }); (t71782 - num(({ const Value t71781[] = {Value(4.2), Value(4.75), t_36712}; call(G.ease12_4346, undefined, t71781, uint32_t(3)); }))); }); add(Value(t71784), ({ const Value t71783[] = {Value(5.5), Value(6.0), t_36712}; call(G.ease12_4346, undefined, t71783, uint32_t(3)); })); }))); double lane3_36714 = ({ Value t71787 = ({ const Value t71785[] = {Value(1.15), Value(2.05), t_36712}; call(G.ease12_4346, undefined, t71785, uint32_t(3)); }); (num(t71787) - num(({ const Value t71786[] = {Value(4.65), Value(5.55), t_36712}; call(G.ease12_4346, undefined, t71786, uint32_t(3)); }))); });
return made(SHAPE(671), {Value(turn5_36713), Value(lane3_36714), Value(((less(t_36712, Value(0.7), 1) && less(t_36712, Value(2.2), 0)) ? 1.0 : ((less(t_36712, Value(4.2), 1) && less(t_36712, Value(5.7), 0)) ? (-1.0) : 0.0)))});
}
// function 146372
Value w4645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36903 = c.fn->held_()[0]; const Value s2_36902 = c.fn->held_()[1];  Value k2_36911 = c[0]; 
return Value(((({ Value t72097 = get(element(G.KITS_164, k2_36911), NM(32), SITE(44457)); equal(t72097, get(c2_36903, NM(92), SITE(44458))); }) && !truthy(element(f4671(s2_36902), k2_36911))) && f4672(s2_36902, k2_36911)));
}
// rest 146177
Value w4705(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_36772 = c.fn->held_()[0]; Box* own8_36747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_36743 = c.fn->held_()[2]; Box* stamp3_36746 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_36741 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_36740 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_36797 = c.fn->held_()[6]; const Value hit2_36749 = c.fn->held_()[7]; Box* HANDS2_36735 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_36775 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_36739 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_36756 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_36766 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_36767 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_36764 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_36758 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_36774 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_36794 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_36744 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_36776 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_36793 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_37075 = c[0]; Value id_37076 = c[1]; 
(void)({ const Value t72562[] = {s2_37075}; call(free4_36772, undefined, t72562, uint32_t(1)); });
Value c2_37077 = ({ const Value t72563[] = {s2_37075, id_37076}; call(own8_36747->v, undefined, t72563, uint32_t(2)); }); Value x_37078 = ({ const Value t72567 = ({ Value t72565; t72565 = ({ const Value t72566 = c2_37077; if (t72566.none()) goto L72564; get(t72566, NM(428), SITE(44922)); }); L72564: t72565; }); !truthy(t72567) ? t72567 : f4669(c2_37077); });
(void)({ const Value t72568[] = {({ const Value t72575 = ({ const Value t72571 = x_37078; !truthy(t72571) ? t72571 : Value(({ Value t72570 = get(c2_37077, NM(906), SITE(44923)); less(t72570, ({ const Value t72569[] = {s2_37075}; call(stamp3_36746->v, undefined, t72569, uint32_t(1)); }), 2); })); }); !truthy(t72575) ? t72575 : Value(!truthy(({ Value t72573; t72573 = ({ const Value t72574 = get(c2_37077, NM(1864), SITE(44924)); if (t72574.none()) goto L72572; get(t72574, NM(37), SITE(44925)); }); L72572: t72573; }))); }), TX(2710)}; call(need3_36743, undefined, t72568, uint32_t(2)); });
Value l_37079 = ({ const Value t72577 = get(({ Value t72576 = G.KITS_164; element(t72576, get(get(c2_37077, NM(428), SITE(44926)), NM(117), SITE(44927))); }), NM(602), SITE(44928)); ({ const Value t72578[] = {Value(function(w4706, "", 1, {c2_37077}, 2))}; invoke(t72577, NM(4), SITE(44929), t72578, uint32_t(1)); }); }); Value p_37080 = f4715(c2_37077, round53_36767, HANDS2_36735);
(void)({ const Value t72579[] = {s2_37075, get(p_37080, NM(457), SITE(44930))}; call(cash3_36741->v, undefined, t72579, uint32_t(2)); });
(void)({ const Value t72580[] = {s2_37075, Value((-num(get(p_37080, NM(457), SITE(44931))))), TX(2834)}; call(pay2_36740->v, undefined, t72580, uint32_t(3)); });
Value t_37081 = TX(26);
for (Walk t72581(l_37079); t72581.next();) { Value x2_37083 = t72581.now();
(void)(t_37081 = ({ Value t72583 = get(x2_37083, NM(1), SITE(44932)); f4620(s2_37075, c2_37077, t72583, ({ const Value t72582[] = {s2_37075, get(get(HANDS2_36735->v, NM(1929), SITE(44933)), NM(1924), SITE(44934))}; call(hit2_36749, undefined, t72582, uint32_t(2)); }), TX(2787), FAULTS2_36736, cap4_36764, the2_36758, canHave2_36774, bodily_36794, known4_36744, stamp3_36746, sponsorOffers2_36776, OWNED2_36793); }));
}
(void)({ const Value t72586 = ({ Value t72585 = ({ const Value t72584[] = {s2_37075}; call(stamp3_36746->v, undefined, t72584, uint32_t(1)); }); add(t72585, get(p_37080, NM(1913), SITE(44935))); }); set(c2_37077, NM(906), t72586, SITE(44936)); t72586; });
(void)({ const Value t72587 = listed({TX(2787), get(c2_37077, NM(906), SITE(44937))}); set(c2_37077, NM(6), t72587, SITE(44938)); t72587; });
(void)({ const Value t72588 = glue({TX(2836), t_37081}); set(c2_37077, NM(1826), t72588, SITE(44939)); t72588; });
(void)({ const Value t72589[] = {s2_37075, TX(2787), get(({ Value t72590 = G.KITS_164; element(t72590, get(get(c2_37077, NM(428), SITE(44940)), NM(117), SITE(44941))); }), NM(32), SITE(44942)), TX(2837), ({ const Value t72593 = ({ const Value t72591 = l_37079; ({ const Value t72592[] = {Value(function(w4707, "", 1, {}, 2))}; invoke(t72591, NM(452), SITE(44943), t72592, uint32_t(1)); }); }); ({ const Value t72594[] = {Value(0.0), Value(8.0)}; invoke(t72593, NM(197), SITE(44944), t72594, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show3_36775->v, undefined, t72589, uint32_t(7)); });
(void)({ const Value t72595[] = {s2_37075, glue({TX(2838), ({ const Value t72596[] = {get(({ Value t72597 = G.KITS_164; element(t72597, get(get(c2_37077, NM(428), SITE(44945)), NM(117), SITE(44946))); }), NM(32), SITE(44947))}; call(carName2_36756->v, undefined, t72596, uint32_t(1)); }), TX(2839), ({ const Value t72598[] = {get(p_37080, NM(457), SITE(44948))}; call(money2_36766->v, undefined, t72598, uint32_t(1)); }), TX(2661), get(p_37080, NM(1913), SITE(44949)), TX(2840)})}; call(note2_36739->v, undefined, t72595, uint32_t(2)); });
return undefined;
}
// ok 146275
Value w4722(const Call& c) { (void)c;      
return Value(true);
}
// pay 147803
Value f4791(Value s2_37335, Value v_37336, Value what_37337) { 
(void)(v_37336 = Value(Jround(num(v_37336))));
(void)({ const Value t73154 = s2_37335; const Value t73156 = get(t73154, NM(866), SITE(45489)); const Value t73157 = add(t73156, v_37336); set(t73154, NM(866), t73157, SITE(45490)); t73157; });
(void)({ Value t73161 = get(s2_37335, NM(1898), SITE(45492)); ({ const Value t73160 = ({ Value t73159 = ({ const Value t73158 = element(get(s2_37335, NM(1898), SITE(45491)), what_37337); truthy(t73158) ? t73158 : Value(0.0); }); add(t73159, v_37336); }); put(t73161, what_37337, t73160); t73160; }); });
if (truthy(v_37336)) {
{
(void)({ const Value t73164 = ({ const Value t73163 = s2_37335; Value t73162 = get(t73163, NM(1997), SITE(45493)); if (!truthy(t73162)) { t73162 = Value(array()); set(t73163, NM(1997), t73162, SITE(45494)); } t73162; }); ({ const Value t73165[] = {listed({what_37337, v_37336})}; invoke(t73164, NM(5), SITE(45495), t73165, uint32_t(1)); }); });
if (truthy(get(s2_37335, NM(1985), SITE(45496)))) {
(void)({ const Value t73168 = ({ const Value t73167 = get(s2_37335, NM(1985), SITE(45499)); Value t73166 = get(t73167, NM(1997), SITE(45497)); if (!truthy(t73166)) { t73166 = Value(array()); set(t73167, NM(1997), t73166, SITE(45498)); } t73166; }); ({ const Value t73169[] = {listed({what_37337, v_37336})}; invoke(t73168, NM(5), SITE(45500), t73169, uint32_t(1)); }); });
}
}
}
return v_37336;
}
Value w4791(const Call& c) { (void)c;  return Value(f4791(c[0], c[1], c[2])); }
// mk 148395
Value f4862(Value by2_37594, Value g_37595, double base9_37596, Value s2_37586, double k_37587) { Globals& G = *now_; 
Value o_37597 = ({ const Value t74022 = G.GOALS_4555; const Value t74023 = element(t74022, g_37595); ({ const Value t74024[] = {s2_37586}; call(t74023, t74022, t74024, uint32_t(1)); }); });
return ({ Obj* t74025 = object(6); t74025->put(NM(1485), by2_37594); copyInto(t74025, o_37597); t74025->put(NM(921), Value(0.0)); t74025->put(NM(843), ({ const Value t74026[] = {Value((base9_37596 * k_37587))}; call(G.round52_4402, undefined, t74026, uint32_t(1)); })); t74025->put(NM(616), ({ const Value t74027[] = {Value(((base9_37596 * k_37587) * 0.2))}; call(G.round52_4402, undefined, t74027, uint32_t(1)); })); t74025->put(NM(852), Value(({ double t74029 = G.LAST_RACE_4448; Jmin(t74029, num(({ Value t74028 = get(s2_37586, NM(1849), SITE(46210)); add(t74028, Value((equal(g_37595, TX(3064)) ? 9.0 : 8.0))); }))); }))); Value{t74025}; });
}
// car3 150360
Value f4974(Value c2_38009) { Globals& G = *now_; 
if ((!truthy(c2_38009) || !truthy(({ Value t75871 = G.CARS4_4412; element(t75871, get(c2_38009, NM(92), SITE(48108))); })))) {
return undefined;
}
Value w_38010 = ({ const Value t75872[] = {Value((1.0 - (num(({ Value t75874 = ({ Value t75873 = get(c2_38009, NM(1840), SITE(48109)); add(t75873, get(c2_38009, NM(1860), SITE(48110))); }); add(t75874, get(c2_38009, NM(32), SITE(48111))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp29_4397, undefined, t75872, uint32_t(3)); });
(void)({ const Value t75876 = c2_38009; Value t75875 = get(t75876, NM(1882), SITE(48112)); if (t75875.none()) { t75875 = Value((Jround((({ double t75881 = ({ Value t75879 = ({ const Value t75878 = ({ Value t75877 = G.ODO_4476; element(t75877, get(c2_38009, NM(92), SITE(48114))); }); truthy(t75878) ? t75878 : Value(0.0); }); (num(t75879) * (0.65 + (0.7 * num(w_38010)))); }); (t75881 * (0.9 + (0.02 * ({ const double t75880 = Jmod((num(get(c2_38009, NM(1), SITE(48115))) * 7.0), 10.0); truthy(t75880) ? t75880 : 0.0; })))); }) / 100.0)) * 100.0)); set(t75876, NM(1882), t75875, SITE(48113)); } t75875; });
(void)({ const Value t75883 = c2_38009; Value t75882 = get(t75883, NM(1182), SITE(48116)); if (t75882.none()) { t75882 = get(c2_38009, NM(1882), SITE(48118)); set(t75883, NM(1182), t75882, SITE(48117)); } t75882; });
(void)({ const Value t75885 = c2_38009; Value t75884 = get(t75885, NM(1923), SITE(48119)); if (t75884.none()) { t75884 = Value(Jround(Jmin(45.0, (num(({ const Value t75886 = get(c2_38009, NM(1433), SITE(48121)); truthy(t75886) ? t75886 : Value(0.0); })) * 0.5)))); set(t75885, NM(1923), t75884, SITE(48120)); } t75884; });
return undefined;
}
Value w4974(const Call& c) { (void)c;  return Value(f4974(c[0])); }
// yard 151206
Value f5025(Value p_38165, Value w_38166, Value h4_38167, Value s2_38168, Value t_38169, Value where_38170) { Globals& G = *now_; 
Value d_38171 = ({ const Value t76336[] = {({ const Value t76337 = get(s2_38168, NM(82), SITE(48503)); !t76337.none() ? t76337 : Value(14.0); })}; call(G.dayOf4_4650, undefined, t76336, uint32_t(1)); }); Value dusk4_38172 = ({ const Value t76338[] = {Value((1.0 - (std::fabs((num(d_38171) - 0.45)) * 2.6)))}; call(G.clamp7_1329, undefined, t76338, uint32_t(1)); }); Value wet6_38173 = ({ const Value t76339 = get(s2_38168, NM(468), SITE(48504)); truthy(t76339) ? t76339 : Value(0.0); }); double grey_38174 = (truthy(wet6_38173) ? 0.7 : 0.0); Value up6_38175 = ({ const Value t76340[] = {({ const Value t76341[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_38171}; call(G.mixc11_4648, undefined, t76341, uint32_t(3)); }), ({ const Value t76342 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t76343[] = {Value(function(w5026, "", 1, {d_38171}, 2))}; invoke(t76342, NM(41), SITE(48505), t76343, uint32_t(1)); }); }), Value(grey_38174)}; call(G.mixc11_4648, undefined, t76340, uint32_t(3)); }); Value lo_38176 = ({ const Value t76344[] = {({ const Value t76345[] = {({ const Value t76346[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_38171}; call(G.mixc11_4648, undefined, t76346, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_38172) * (1.0 - grey_38174)))}; call(G.mixc11_4648, undefined, t76345, uint32_t(3)); }), ({ const Value t76347 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t76348[] = {Value(function(w5027, "", 1, {d_38171}, 2))}; invoke(t76347, NM(41), SITE(48506), t76348, uint32_t(1)); }); }), Value(grey_38174)}; call(G.mixc11_4648, undefined, t76344, uint32_t(3)); }); Value dim11_38177 = Value(function(w5028, "dim11", 1, {d_38171}, 2)); double g_38178 = (num(h4_38167) * 0.16);
(void)({ const Value t76349 = p_38165; ({ const Value t76350[] = {Value(0.0), Value(0.0), w_38166, h4_38167, Value(function(w5030, "", 1, {w_38166, h4_38167, lo_38176, up6_38175, d_38171, wet6_38173, t_38169, where_38170, Value(g_38178), dim11_38177, s2_38168}, 2))}; invoke(t76349, NM(262), SITE(48507), t76350, uint32_t(5)); }); });
Value bars5_38179 = (equal(where_38170, TX(2748)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_38205 = 1.0;
for (; ({ double t76352 = n3_38205; less(Value(t76352), element(bars5_38179, 0.0), 0); }); (n3_38205 = (n3_38205 + 1.0))) {
(void)({ const Value t76353 = p_38165; ({ const Value t76354[] = {Value((({ double t76355 = (num(w_38166) * n3_38205); (t76355 / num(element(bars5_38179, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_38167, TX(3625), Value(0.0)}; invoke(t76353, NM(108), SITE(48508), t76354, uint32_t(6)); }); });
} }
{ double n3_38206 = 1.0;
for (; ({ double t76357 = n3_38206; less(Value(t76357), element(bars5_38179, 1.0), 0); }); (n3_38206 = (n3_38206 + 1.0))) {
(void)({ const Value t76358 = p_38165; ({ const Value t76359[] = {Value(0.0), Value((({ double t76360 = (num(h4_38167) * n3_38206); (t76360 / num(element(bars5_38179, 1.0))); }) - 0.012)), w_38166, Value(0.024), TX(3625), Value(0.0)}; invoke(t76358, NM(108), SITE(48509), t76359, uint32_t(6)); }); });
} }
if (equal(where_38170, TX(2748))) {
{
(void)({ const Value t76361 = p_38165; ({ const Value t76362[] = {listed({listed({Value((num(w_38166) * 0.76)), Value((num(h4_38167) * 0.98))}), listed({Value((num(w_38166) * 0.84)), Value((num(h4_38167) * 0.8))}), listed({Value((num(w_38166) * 0.81)), Value((num(h4_38167) * 0.72))}), listed({Value((num(w_38166) * 0.93)), Value((num(h4_38167) * 0.53))})}), TX(3626), Value(0.006)}; invoke(t76361, NM(168), SITE(48510), t76362, uint32_t(3)); }); });
(void)({ const Value t76363 = p_38165; ({ const Value t76364[] = {listed({listed({Value((num(w_38166) * 0.84)), Value((num(h4_38167) * 0.8))}), listed({Value((num(w_38166) * 0.95)), Value((num(h4_38167) * 0.84))})}), TX(3627), Value(0.005)}; invoke(t76363, NM(168), SITE(48511), t76364, uint32_t(3)); }); });
(void)({ const Value t76365 = p_38165; ({ const Value t76366[] = {Value((num(w_38166) * 0.85)), Value((num(h4_38167) * 0.74)), Value(function(w5031, "", 1, {}, 2)), Value(0.5)}; invoke(t76365, NM(410), SITE(48512), t76366, uint32_t(4)); }); });
}
}
(void)({ const Value t76367 = p_38165; ({ const Value t76368[] = {listed({listed({Value((0.06 * num(w_38166))), Value((num(h4_38167) * 0.95))}), listed({Value((0.2 * num(w_38166))), Value((num(h4_38167) * 0.55))})}), TX(3628), Value(0.04)}; invoke(t76367, NM(168), SITE(48513), t76368, uint32_t(3)); }); });
return undefined;
}
// function 151903
Value w5095(const Call& c) { (void)c;     Value q2_38406 = c[0]; 
return Value((num(element(({ const Value t76875 = q2_38406; ({ const Value t76876[] = {TX(25)}; invoke(t76875, NM(45), SITE(48825), t76876, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// at 152304
Value w5121(const Call& c) { Globals& G = *now_; (void)c;   const double y02_38526 = num(c.fn->held_()[0]); const double y12_38527 = num(c.fn->held_()[1]); const Value c2_38520 = c.fn->held_()[2]; const Value x_38528 = c.fn->held_()[3]; const double d_38525 = num(c.fn->held_()[4]); const Value X_38524 = c.fn->held_()[5]; const Value up6_38523 = c.fn->held_()[6]; const Value G15_38522 = c.fn->held_()[7]; const bool clu_38529 = truthy(c.fn->held_()[8]);  Value t_38531 = c[0]; 
double v_38532 = ({ Value t77113 = ({ const Value t77109[] = {t_38531, Value(0.85), Value(1.9)}; call(G.S16_4697, undefined, t77109, uint32_t(3)); }); (num(t77113) * ({ double t77112 = (1.0 - (0.5 * num(({ const Value t77110[] = {t_38531, Value(3.34), Value(3.66)}; call(G.S16_4697, undefined, t77110, uint32_t(3)); })))); (t77112 - (0.5 * num(({ const Value t77111[] = {t_38531, Value(3.78), Value(4.12)}; call(G.S16_4697, undefined, t77111, uint32_t(3)); })))); })); }); Value y_38533 = ({ const Value t77114[] = {Value(y02_38526), Value(y12_38527), Value(v_38532)}; call(G.mix21_4694, undefined, t77114, uint32_t(3)); }); Value show3_38534 = ({ const Value t77115[] = {t_38531, Value(1.95), Value(3.25)}; call(G.on3_4698, undefined, t77115, uint32_t(3)); }); Value m3_38535 = ({ const Value t77116[] = {t_38531, get(c2_38520, NM(891), SITE(49005)), x_38528, Value(d_38525), made(SHAPE(98), {((less(t_38531, Value(0.85), 0) || less(t_38531, Value(4.2), 1)) ? TX(3788) : ({ 0.0; undefined; }))})}; call(G.lies2_4704, undefined, t77116, uint32_t(5)); }); Value hx7_38536 = add(X_38524, Value((d_38525 * 0.2))); double hy2_38537 = 0.5;
if (truthy(show3_38534)) {
(void)({ const Value t77117[] = {m3_38535, Value((num(x_38528) - (d_38525 * 0.5))), Value((G.LIE_4699 + 0.34)), Value(1.0)}; call(G.reach5_4700, undefined, t77117, uint32_t(4)); });
} else {
if ((less(t_38531, Value(0.85), 0) || less(t_38531, Value(4.2), 1))) {
(void)({ const Value t77118[] = {m3_38535, add(X_38524, Value((d_38525 * 0.12))), Value(((y02_38526 + 0.06) + (0.03 * num(({ const Value t77119[] = {t_38531, Value((less(t_38531, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_4685, undefined, t77119, uint32_t(2)); })))))}; call(G.reach5_4700, undefined, t77118, uint32_t(3)); });
} else {
(void)({ const Value t77120[] = {m3_38535, add(X_38524, Value((d_38525 * 0.22))), Value(({ Value t77121 = add(y_38533, Value(0.2)); Jmin(num(t77121), (G.LIE_4699 + 0.42)); })), Value(1.0)}; call(G.reach5_4700, undefined, t77120, uint32_t(4)); });
}
}
return made(SHAPE(829), {made(SHAPE(241), {up6_38523}), listed({m3_38535}), listed({({ const Value t77122[] = {x_38528, Value(d_38525)}; call(G.board7_4701, undefined, t77122, uint32_t(2)); })}), listed({Value(function(w5122, "", 1, {X_38524, y_38533, Value(v_38532), Value(d_38525), G15_38522, show3_38534, x_38528, Value(clu_38529), t_38531}, 2))})});
}
// function 154545
Value w5326(const Call& c) { (void)c;   const Value s2_39088 = c.fn->held_()[0];  Value p2_39195 = c[0]; 
(void)({ const Value t79061 = p2_39195; ({ const Value t79062[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t79061, NM(289), SITE(50008), t79062, uint32_t(3)); }); });
(void)({ const Value t79065 = listed({listed({TX(4157), Value(0.0), Value(0.0)}), listed({TX(4158), Value(0.02), Value(0.28)}), listed({({ Value t79064 = listed({TX(4159), TX(4160), TX(4161), TX(4162)}); element(t79064, Jmod(num(({ const Value t79063 = get(s2_39088, NM(2173), SITE(50009)); truthy(t79063) ? t79063 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t79066[] = {Value(function(w5327, "", 1, {p2_39195}, 2))}; invoke(t79065, NM(12), SITE(50010), t79066, uint32_t(1)); }); });
return undefined;
}
// at 155791
Value w5424(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39477 = c.fn->held_()[0]; const bool v_39478 = truthy(c.fn->held_()[1]); const Value X_39481 = c.fn->held_()[2]; const Value P14_39476 = c.fn->held_()[3]; const double dead2_39480 = num(c.fn->held_()[4]); const Value d_39475 = c.fn->held_()[5];  Value t_39487 = c[0]; 
double dx_39488 = f5421(t_39487); Value m3_39489 = ({ Value t79776 = listed({listed({Value(0.0), get(G15_39477, NM(110), SITE(50404)), TX(51), made(SHAPE(883), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G15_39477, NM(110), SITE(50405))) - 0.1)), TX(51), made(SHAPE(470), {Value(1.0)})}), listed({Value((v_39478 ? 5.7 : 4.9)), add(X_39481, Value(0.2)), (v_39478 ? TX(1101) : TX(979)), made(SHAPE(177), {Value((-1.0))})}), listed({Value(9.4), add(X_39481, Value(0.2)), TX(753), made(SHAPE(177), {Value((-1.0))})})}); f5117(t_39487, TX(2781), t79776, Value(object())); }); Value helper2_39490 = (v_39478 ? null : ({ Value t79777 = listed({listed({Value(0.0), add(get(P14_39476, NM(272), SITE(50406)), Value(0.5)), TX(51)}), listed({Value(4.0), add(get(P14_39476, NM(272), SITE(50407)), Value(0.5)), TX(51)}), listed({Value(7.0), add(get(G15_39477, NM(512), SITE(50408)), Value(0.8)), TX(460)})}); f5117(t_39487, TX(4195), t79777, made(SHAPE(177), {Value((-1.0))})); }));
return made(SHAPE(884), {made(SHAPE(885), {Value(dx_39488), Value(less(t_39487, Value(4.5), 0)), Value((dx_39488 / num(get(get(G15_39477, NM(336), SITE(50409)), NM(108), SITE(50410))))), Value((dx_39488 / num(get(get(G15_39477, NM(336), SITE(50411)), NM(108), SITE(50412))))), Value(0.0), (v_39478 ? ({ const Value t79778[] = {t_39487, Value(5.9), Value(6.6)}; call(G.S19_4850, undefined, t79778, uint32_t(3)); }) : Value(0.0)), Value(!v_39478), Value(true), (v_39478 ? Value(0.0) : f5422(t_39487, dead2_39480)), Value(((!v_39478 || less(t_39487, Value(dead2_39480), 0)) ? (0.012 * std::sin((num(t_39487) * 40.0))) : 0.0))}), ({ const Value t79779 = listed({(truthy(get(m3_39489, NM(910), SITE(50413))) ? null : m3_39489), helper2_39490}); ({ const Value t79780[] = {global(NM(481), SITE(50414))}; invoke(t79779, NM(4), SITE(50415), t79780, uint32_t(1)); }); }), listed({({ const Value t79781[] = {d_39475, G15_39477, (v_39478 ? Value(0.0) : f5422(t_39487, dead2_39480)), Value(dx_39488)}; call(G.ghost_4875, undefined, t79781, uint32_t(4)); }), Value(function(w5425, "", 1, {Value(v_39478), t_39487, Value(dead2_39480), G15_39477, Value(dx_39488)}, 2))}), Value(function(w5426, "fx", 2, {t_39487, Value(v_39478), G15_39477, d_39475, Value(dx_39488), Value(dead2_39480)}, 2)), listed({Value(function(w5427, "", 1, {Value(v_39478), t_39487, G15_39477}, 2))})});
}
// function 155819
Value w5431(const Call& c) { Globals& G = *now_; (void)c;   const bool v_39501 = truthy(c.fn->held_()[0]); const Value G15_39500 = c.fn->held_()[1]; const Value t_39506 = c.fn->held_()[2];  Value p_39511 = c[0]; 
if (v_39501) {
(void)({ const Value t79809[] = {p_39511, Value((num(get(G15_39500, NM(1865), SITE(50444))) - 0.52)), ({ const Value t79810[] = {t_39506, Value(0.3), Value(4.0)}; call(G.S19_4850, undefined, t79810, uint32_t(3)); }), t_39506}; call(G.glitter_4881, undefined, t79809, uint32_t(4)); });
}
return undefined;
}
// function 155874
Value w5453(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_39571 = truthy(c.fn->held_()[0]); const Value t_39570 = c.fn->held_()[1];  Value p2_39580 = c[0]; 
return ({ const Value t79893[] = {p2_39580, made(SHAPE(893), {Value(run9_39571), t_39570, Value(1.0)})}; call(G.hung_1412, undefined, t79893, uint32_t(2)); });
}
// at 156126
Value w5532(const Call& c) { Globals& G = *now_; (void)c;   const double b_39798 = num(c.fn->held_()[0]); const double a2_39797 = num(c.fn->held_()[1]); const Value from3_39808 = c.fn->held_()[2]; const double go4_39803 = num(c.fn->held_()[3]); const double top2_39804 = num(c.fn->held_()[4]); const Value G15_39796 = c.fn->held_()[5]; const Value x02_39801 = c.fn->held_()[6]; const Value x12_39802 = c.fn->held_()[7]; const Value tall_39807 = c.fn->held_()[8]; const double m3_39806 = num(c.fn->held_()[9]); const double c2_39799 = num(c.fn->held_()[10]); const double d_39800 = num(c.fn->held_()[11]); const double back4_39809 = num(c.fn->held_()[12]); const double low9_39805 = num(c.fn->held_()[13]);  Value t_39810 = c[0]; 
if (less(t_39810, Value(b_39798), 0)) {
{
Value u2_39813 = ({ const Value t80367[] = {Value(((num(t_39810) - a2_39797) / (b_39798 - a2_39797)))}; call(G.clamp39_4893, undefined, t80367, uint32_t(1)); }); Value x2_39814 = add(from3_39808, Value((go4_39803 * num(u2_39813))));
return made(SHAPE(920), {x2_39814, Value(top2_39804), Value(1.0), (less(t_39810, Value(a2_39797), 0) ? (less(get(G15_39796, NM(407), SITE(50829)), Value(2.1), 1) ? listed({listed({Value((num(x02_39801) - 0.3)), add(x12_39802, Value(0.3)), tall_39807, add(get(G15_39796, NM(407), SITE(50828)), Value(0.3))})}) : Value(array())) : ({ Arr* t80368 = array(2); spread(t80368, (less(get(G15_39796, NM(407), SITE(50831)), Value(2.1), 1) ? listed({listed({Value((num(x02_39801) - 0.3)), add(x12_39802, Value(0.3)), tall_39807, add(get(G15_39796, NM(407), SITE(50830)), Value(0.3))})}) : Value(array()))); t80368->push(listed({Value((num(x02_39801) - 0.3)), x2_39814, Value((m3_39806 - 0.08)), tall_39807})); Value{t80368}; }))});
}
}
Value u_39811 = ({ const Value t80369[] = {Value(((num(t_39810) - c2_39799) / (d_39800 - c2_39799)))}; call(G.clamp39_4893, undefined, t80369, uint32_t(1)); }); double x_39812 = (back4_39809 + (go4_39803 * num(u_39811)));
return made(SHAPE(920), {Value(x_39812), Value(low9_39805), Value(0.0), (less(t_39810, Value(d_39800), 0) ? listed({listed({Value((num(x02_39801) - 0.3)), add(x12_39802, Value(0.3)), Value((m3_39806 - 0.08)), add(get(G15_39796, NM(407), SITE(50832)), Value(0.3))}), listed({Value((num(x02_39801) - 0.3)), Value(x_39812), Value((-0.2)), Value((m3_39806 + 0.06))})}) : null)});
}
// paint3 156172
Value f5534(Value c2_39826) { 
Value old3_39827 = ({ const Value t80381 = get(c2_39826, NM(80), SITE(50848)); !t80381.none() ? t80381 : Value(0.0); }); Value wild3_39828 = ({ const bool t80384 = equal(Value(kindOf(get(c2_39826, NM(1003), SITE(50849)))), TX(88)); !t80384 ? Value(t80384) : ({ const Value t80382 = get(c2_39826, NM(1003), SITE(50850)); ({ const Value t80383[] = {TX(4318)}; invoke(t80382, NM(331), SITE(50851), t80383, uint32_t(1)); }); }); });
return ((equal(get(c2_39826, NM(891), SITE(50852)), TX(2785)) && !truthy(wild3_39828)) ? f5535(c2_39826, old3_39827) : f5543(c2_39826, old3_39827, wild3_39828));
}
// function 156196
Value w5541(const Call& c) { Globals& G = *now_; (void)c;     Value v_39864 = c[0]; 
return Value(double(i32(num(({ const Value t80423[] = {v_39864, Value(255.0), Value(0.55)}; call(G.mix26_4892, undefined, t80423, uint32_t(3)); }))) | i32(0.0)));
}
// function 156548
Value w5619(const Call& c) { (void)c;   const Value hx7_40177 = c.fn->held_()[0]; const Value hy2_40178 = c.fn->held_()[1]; const Value t_40175 = c.fn->held_()[2];  Value p_40180 = c[0]; 
return ({ const Value t80997 = p_40180; ({ const Value t80998[] = {hx7_40177, hy2_40178, Value(function(w5620, "", 1, {t_40175}, 2)), Value(0.16)}; invoke(t80997, NM(410), SITE(51190), t80998, uint32_t(4)); }); });
}
// fx 156585
Value w5627(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_40203 = c.fn->held_()[0]; const double wx_40199 = num(c.fn->held_()[1]); const double wy_40200 = num(c.fn->held_()[2]); const Value t_40202 = c.fn->held_()[3];  Value x_40206 = c[0]; Value V3_40207 = c[1]; Value X_40208 = c[2]; 
if (truthy(arc2_40203)) {
(void)({ const Value t81049[] = {x_40206, ({ const Value t81050[] = {Value(wx_40199)}; call(X_40208, undefined, t81050, uint32_t(1)); }), Value(({ Value t81051 = get(V3_40207, NM(33), SITE(51217)); (num(t81051) - (wy_40200 * num(get(V3_40207, NM(117), SITE(51218))))); })), get(V3_40207, NM(117), SITE(51219)), t_40202, Value(22.0), Value(0.7)}; call(G.sparks2_4670, undefined, t81049, uint32_t(7)); });
}
return undefined;
}
// home 159313
Value f5729(Value c2_40654, Value d_40655) { Globals& G = *now_; 
const Value t81865 = c2_40654; needObject(t81865); Value P14_40656 = get(t81865, NM(614), SITE(51831)); Value G15_40657 = get(t81865, NM(404), SITE(51832)); bool first3_40658 = equal(get(d_40655, NM(9), SITE(51833)), TX(4449)); Value a2_40659 = ({ const Value t81866[] = {P14_40656, Value(1.7)}; call(G.spot5_5026, undefined, t81866, uint32_t(2)); }); double stop2_40660 = 3.2; double len_40661 = 6.6; Value small10_40663 = ({ const Value t81867 = get(G15_40657, NM(1115), SITE(51834)); truthy(t81867) ? t81867 : Value(equal(get(G15_40657, NM(9), SITE(51835)), TX(1217))); }); Value who4_40664 = (first3_40658 ? listed({listed({TX(2785), Value(0.0)})}) : G.crew2_5025);
return made(SHAPE(896), {Value(len_40661), listed({Value(0.62)}), Value(4.1), Value(function(w5731, "view", 1, {G15_40657, a2_40659}, 2)), Value(array()), (first3_40658 ? listed({listed({Value(1.0), TX(956), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4450), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4450), Value((-1.0)), Value(0.3)})})), Value(function(w5732, "at", 1, {G15_40657, small10_40663, who4_40664, a2_40659, d_40655, Value(first3_40658), Value(stop2_40660)}, 0))});
}
// function 159328
Value w5737(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40688 = c.fn->held_()[0];  Value a3_40705 = c[0]; 
return ({ const Value t81903[] = {t_40688, a3_40705, add(a3_40705, Value(0.16))}; call(G.on11_5021, undefined, t81903, uint32_t(3)); });
}
// function 159330
Value w5739(const Call& c) { Globals& G = *now_; (void)c;   const double h4_40679 = num(c.fn->held_()[0]); const bool open11_40704 = truthy(c.fn->held_()[1]); const bool first3_40677 = truthy(c.fn->held_()[2]);  Value p2_40707 = c[0]; 
return ({ const Value t81916[] = {p2_40707, Value(h4_40679), made(SHAPE(1002), {Value(open11_40704), (first3_40677 ? TX(4455) : TX(4456))})}; call(G.trophy_5024, undefined, t81916, uint32_t(3)); });
}
// function 159456
Value w5762(const Call& c) { (void)c;   const Value show3_40783 = c.fn->held_()[0];  Value c3_40789 = c[0]; 
return Value(({ Value t82065 = get(c3_40789, NM(1), SITE(51988)); equal(t82065, get(show3_40783, NM(1), SITE(51989))); }));
}
// endTrial 167181
Value f5824(Value stop2_41032) { Globals& G = *now_; 
if (!truthy(G.trial_5358)) {
return undefined;
}
(void)({ const Value t82731[] = {G.trial_5358}; call(global(NM(2289), SITE(52599)), undefined, t82731, uint32_t(1)); });
(void)(G.trial_5358 = Value(0.0));
(void)({ const Value t82732 = G.host3_5313; ({ const Value t82733[] = {TX(1135), made(SHAPE(58), {Value(false)})}; invoke(t82732, NM(2269), SITE(52600), t82733, uint32_t(2)); }); });
(void)({ const Value t82734 = G.host3_5313; ({ const Value t82735[] = {TX(4598), made(SHAPE(1035), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t82734, NM(2269), SITE(52601), t82735, uint32_t(2)); }); });
if (truthy(stop2_41032)) {
(void)({ const Value t82736 = G.host3_5313; ({ const Value t82737[] = {TX(4596), made(SHAPE(58), {Value(false)})}; invoke(t82736, NM(2269), SITE(52602), t82737, uint32_t(2)); }); });
}
return undefined;
}
// trackZ 599
Value w5984(const Call& c) { Globals& G = *now_; (void)c;     Value q2_41473 = c[0]; Value k_41474 = c[1]; 
double e_41475 = ({ double t84774 = (truthy(double(i32(num(k_41474)) & i32(1.0))) ? 1.0 : (-1.0)); (t84774 * G.TRACK_60); }); double l_41476 = double(i32(num(k_41474)) >> (u32(1.0) & 31)); double n3_41477 = Jround(num(add(get(q2_41473, NM(97), SITE(54739)), Value(0.3))));
return ((l_41476 < n3_41477) ? Value((({ double t84776 = G.OURS_33; (t84776 + ({ double t84775 = G.LANE_32; (t84775 * Jmin(l_41476, (num(get(q2_41473, NM(97), SITE(54740))) - 1.0))); })); }) + e_41475)) : add(({ Value t84779 = ({ const Value t84777[] = {q2_41473}; call(G.base_39, undefined, t84777, uint32_t(1)); }); add(t84779, Value(({ double t84778 = G.LANE_32; (t84778 * Jmin((l_41476 - n3_41477), Jmax(0.0, (num(get(q2_41473, NM(200), SITE(54741))) - 1.0)))); }))); }), Value(e_41475)));
}
// F 1223
Value w6036(const Call& c) { (void)c;     Value px3_41907 = c[0]; Value t85594 = c[1]; if (t85594.undef()) t85594 = Value(500.0); Value w_41908 = t85594; 
return glue({w_41908, TX(190), px3_41907, TX(4901)});
}
// live 2382
Value w6179(const Call& c) { (void)c;   const Value fuel2_42354 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value clamp52_42350 = c.fn->held_()[2]; const Value volt2_42356 = c.fn->held_()[3]; const Value SOFT7_42365 = c.fn->held_()[4];  Value p_42545 = c[0]; Value S37_42546 = c[1]; Value D9_42547 = c[2]; Value v_42548 = c[3]; 
Value t_42549 = get(v_42548, NM(104), SITE(56718));
double y_42550 = (12.0 - (76.0 * num(({ const Value t87174[] = {t_42549, D9_42547}; call(fuel2_42354, undefined, t87174, uint32_t(2)); }))));
(void)({ const Value t87175 = p_42545; ({ const Value t87176[] = {Value(81.0), Value((y_42550 - 1.4)), Value(12.0), Value(2.8), TX(5184)}; invoke(t87175, NM(235), SITE(56719), t87176, uint32_t(5)); }); });
(void)({ const Value t87177 = p_42545; ({ const Value t87178[] = {Value(114.0), Value((-34.0)), ({ const Value t87179[] = {Value(((-44.0) + (88.0 * num(({ const Value t87180[] = {({ const Value t87181[] = {t_42549}; call(volt2_42356, undefined, t87181, uint32_t(1)); })}; call(clamp52_42350, undefined, t87180, uint32_t(1)); })))))}; call(clk2_42348, undefined, t87179, uint32_t(1)); }), TX(925), Value(25.0), Value(1.8), TX(5178), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t87177, NM(527), SITE(56720), t87178, uint32_t(9)); }); });
(void)({ const Value t87182 = p_42545; ({ const Value t87183[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5185), ({ const Value t87184 = get(v_42548, NM(81), SITE(56721)); !truthy(t87184) ? t87184 : Value(!truthy(get(t_42549, NM(2273), SITE(56722)))); }), TX(5174)}; invoke(t87182, NM(225), SITE(56723), t87183, uint32_t(6)); }); });
(void)f6146(p_42545, get(v_42548, NM(881), SITE(56724)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5178), TX(5186), SOFT7_42365);
(void)({ const Value t87185 = p_42545; ({ const Value t87186[] = {get(v_42548, NM(2530), SITE(56725)), Value((-34.0)), Value(50.4), Value(7.0), TX(5183), made(SHAPE(1111), {Value(1.0), Value(40.0)})}; invoke(t87185, NM(60), SITE(56726), t87186, uint32_t(6)); }); });
(void)({ const Value t87187 = p_42545; ({ const Value t87188[] = {get(v_42548, NM(57), SITE(56727)), Value(37.0), Value(47.0), Value(14.0), ({ const Value t87189 = v_42548; ({ const Value t87190[] = {TX(5176), TX(5187)}; invoke(t87189, NM(205), SITE(56728), t87190, uint32_t(2)); }); }), ({ Obj* t87191 = object(2); copyInto(t87191, SOFT7_42365); t87191->put(NM(2493), Value(18.0)); Value{t87191}; })}; invoke(t87187, NM(2521), SITE(56729), t87188, uint32_t(6)); }); });
(void)({ const Value t87192 = p_42545; ({ const Value t87193[] = {Value((-34.0)), Value((-14.0)), ({ const Value t87194 = p_42545; ({ const Value t87195[] = {S37_42546, get(v_42548, NM(28), SITE(56730))}; invoke(t87194, NM(1370), SITE(56731), t87195, uint32_t(2)); }); }), TX(925), Value(62.0), Value(2.8), TX(5188), Value(12.0)}; invoke(t87192, NM(527), SITE(56732), t87193, uint32_t(8)); }); });
(void)({ const Value t87196 = p_42545; ({ const Value t87197[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5182)}; invoke(t87196, NM(215), SITE(56733), t87197, uint32_t(4)); }); });
return undefined;
}
// function 2730
Value w6198(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_42707 = c.fn->held_()[0]; const Value N8_42712 = c.fn->held_()[1];  Value f3_42716 = c[0]; Value i_42717 = c[1]; 
return ({ const Value t87687 = p_42707; ({ const Value t87688[] = {element(element(get(self, NM(1136), SITE(57014)), i_42717), 0.0), element(element(get(self, NM(1136), SITE(57015)), i_42717), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_42716, N8_42712}; invoke(t87687, NM(2527), SITE(57016), t87688, uint32_t(7)); }); });
}
// max 2803
Value w6205(const Call& c) { (void)c;      
return Value(6000.0);
}
// max 3226
Value w6240(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 3643
Value w6277(const Call& c) { (void)c; Value self = c.self;  const Value clk2_42348 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1];  Value p_43282 = c[0]; Value S37_43283 = c[1]; Value D9_43284 = c[2]; 
Value Y_43285 = TX(5535); Value st4_43286 = made(SHAPE(1080), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t89053 = p_43282; ({ const Value t89054[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5049), TX(5536), Value(1.4)}; invoke(t89053, NM(212), SITE(57810), t89054, uint32_t(8)); }); });
(void)({ const Value t89055 = p_43282; ({ const Value t89056[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t89057 = p_43282; ({ const Value t89058[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5537), TX(5538), TX(5539)}; invoke(t89057, NM(1044), SITE(57811), t89058, uint32_t(7)); }); }), TX(5054), Value(1.6)}; invoke(t89055, NM(212), SITE(57812), t89056, uint32_t(8)); }); });
(void)({ const Value t89059 = p_43282; ({ const Value t89060[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t89061 = p_43282; ({ const Value t89062[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5537), TX(5538), TX(5539)}; invoke(t89061, NM(1044), SITE(57813), t89062, uint32_t(7)); }); }), TX(5054), Value(1.6)}; invoke(t89059, NM(212), SITE(57814), t89060, uint32_t(8)); }); });
for (Walk t89063(listed({Value((-1.0)), Value(1.0)})); t89063.next();) { Value k_43290 = t89063.now();
{
(void)({ const Value t89064 = p_43282; ({ const Value t89065[] = {Value((num(k_43290) * 74.0)), Value(8.0), Value(53.0), TX(5502)}; invoke(t89064, NM(215), SITE(57815), t89065, uint32_t(4)); }); });
(void)({ const Value t89066 = p_43282; ({ const Value t89067[] = {Value((num(k_43290) * 74.0)), Value(8.0), Value(51.4), TX(5540), TX(5541)}; invoke(t89066, NM(663), SITE(57816), t89067, uint32_t(5)); }); });
(void)({ const Value t89068 = p_43282; ({ const Value t89069[] = {Value((num(k_43290) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5542)}; invoke(t89068, NM(313), SITE(57817), t89069, uint32_t(5)); }); });
(void)({ const Value t89070 = p_43282; ({ const Value t89071[] = {Value((num(k_43290) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_43285}; invoke(t89070, NM(313), SITE(57818), t89071, uint32_t(5)); }); });
(void)({ const Value t89072 = p_43282; ({ const Value t89073[] = {Value((num(k_43290) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_43285}; invoke(t89072, NM(313), SITE(57819), t89073, uint32_t(5)); }); });
}
}
for (Walk t89074(listed({Value((-1.0)), Value(1.0)})); t89074.next();) { Value k_43291 = t89074.now();
{
(void)({ const Value t89075 = p_43282; ({ const Value t89076[] = {Y_43285, Value(0.8), Value(((num(k_43291) * 74.0) - 27.0)), Value(8.0), Value(((num(k_43291) * 74.0) + 27.0)), Value(8.0)}; invoke(t89075, NM(204), SITE(57820), t89076, uint32_t(6)); }); });
(void)({ const Value t89077 = p_43282; ({ const Value t89078[] = {Y_43285, Value(0.8), Value((num(k_43291) * 74.0)), Value((-19.0)), Value((num(k_43291) * 74.0)), Value(35.0)}; invoke(t89077, NM(204), SITE(57821), t89078, uint32_t(6)); }); });
}
}

{ double i_43300 = 0.0;
for (; (i_43300 <= 36.0); (i_43300 = (i_43300 + 1.0))) {
(void)({ double t89081 = (90.0 + ((270.0 * i_43300) / 36.0)); bool t89082 = ({ double t89080 = (i_43300 * 250.0); less(Value(t89080), get(S37_43283, NM(1080), SITE(57822)), 3); }); f6278(74.0, t89081, Value(t89082), (Jmod(i_43300, 12.0) == 0.0), clk2_42348, p_43282, Y_43285); });
} }
{ double i_43301 = 0.0;
for (; (i_43301 <= 9.0); (i_43301 = (i_43301 + 1.0))) {
{
Value g_43302 = ({ const Value t89084[] = {Value((90.0 + (i_43301 * 30.0)))}; call(clk2_42348, undefined, t89084, uint32_t(1)); });
(void)({ const Value t89085 = p_43282; ({ const Value t89086[] = {Value((i_43301 * 10.0)), Value((74.0 + (std::cos(num(g_43302)) * 35.4))), Value((8.0 + (std::sin(num(g_43302)) * 35.4))), Value((truthy(Jmod(i_43301, 3.0)) ? 7.0 : 8.6)), (({ double t89087 = (i_43301 * 1000.0); less(Value(t89087), get(S37_43283, NM(1080), SITE(57823)), 3); }) ? TX(5303) : Y_43285), ({ Obj* t89088 = object(2); copyInto(t89088, st4_43286); t89088->put(NM(2493), Value(15.0)); Value{t89088}; })}; invoke(t89085, NM(2521), SITE(57824), t89086, uint32_t(6)); }); });
}
} }
(void)({ const Value t89089 = p_43282; ({ const Value t89090[] = {TX(5543), Value(74.0), Value((-5.0)), Value(5.0), Y_43285, made(SHAPE(1109), {Value(34.0)})}; invoke(t89089, NM(570), SITE(57825), t89090, uint32_t(6)); }); });
Value top2_43288 = f6150(Value(240.0), U2_42359); double n3_43289 = (num(top2_43288) / 5.0);
{ double i_43303 = 0.0;
for (; (i_43303 <= n3_43289); (i_43303 = (i_43303 + 1.0))) {
(void)({ double t89092 = ((-90.0) + ((270.0 * i_43303) / n3_43289)); f6278((-74.0), t89092, Value(0.0), ((Jmod(i_43303, (n3_43289 / 3.0)) < 0.01) || (Jmod((i_43303 * 5.0), 40.0) == 0.0)), clk2_42348, p_43282, Y_43285); });
} }
{ double i_43304 = 0.0;
for (; ({ double t89094 = i_43304; (t89094 <= (num(top2_43288) / 40.0)); }); (i_43304 = (i_43304 + 1.0))) {
{
Value g_43305 = ({ const Value t89095[] = {Value(((-90.0) + (((270.0 * i_43304) * 40.0) / num(top2_43288))))}; call(clk2_42348, undefined, t89095, uint32_t(1)); });
(void)({ const Value t89096 = p_43282; ({ const Value t89097[] = {Value((i_43304 * 40.0)), Value(((-74.0) + (std::cos(num(g_43305)) * 34.6))), Value((8.0 + (std::sin(num(g_43305)) * 34.6))), Value(8.0), Y_43285, ({ Obj* t89098 = object(2); copyInto(t89098, st4_43286); t89098->put(NM(2493), Value(18.0)); Value{t89098}; })}; invoke(t89096, NM(2521), SITE(57826), t89097, uint32_t(6)); }); });
}
} }
(void)({ const Value t89099 = p_43282; ({ const Value t89100[] = {get(U2_42359, NM(97), SITE(57827)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_43285, made(SHAPE(1109), {Value(26.0)})}; invoke(t89099, NM(570), SITE(57828), t89100, uint32_t(6)); }); });
(void)({ const Value t89101 = get(self, NM(1136), SITE(57829)); ({ const Value t89102[] = {Value(function(w6279, "", 2, {p_43282, clk2_42348, Y_43285}, 2))}; invoke(t89101, NM(12), SITE(57830), t89102, uint32_t(1)); }); });
return undefined;
}
// function 4061
Value w6318(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value p_43562 = c.fn->held_()[1]; const Value W8_43565 = c.fn->held_()[2]; const Value st4_43566 = c.fn->held_()[3];  const Value t89694 = listOf(c[0]); Value X_43577 = element(t89694, 0.0); Value y_43578 = element(t89694, 1.0); Value d_43579 = element(t89694, 2.0); Value a2_43580 = element(t89694, 3.0); Value b_43581 = element(t89694, 4.0); Value n3_43582 = element(t89694, 5.0); Value i_43583 = c[1]; 
{ double k_43584 = 0.0;
for (; (k_43584 <= 8.0); (k_43584 = (k_43584 + 1.0))) {
{
Value w_43585 = ({ const Value t89696[] = {Value((num(d_43579) * ((-6.0) + (12.0 * k_43584))))}; call(clk2_42348, undefined, t89696, uint32_t(1)); }); double c2_43586 = std::cos(num(w_43585)); double s2_43587 = std::sin(num(w_43585)); bool e_43588 = ((k_43584 == 0.0) || (k_43584 == 8.0));
(void)({ const Value t89697 = p_43562; ({ const Value t89698[] = {((truthy(i_43583) ? (k_43584 == 0.0) : (k_43584 == 8.0)) ? TX(5612) : W8_43565), Value((e_43588 ? 2.0 : (truthy(Jmod(k_43584, 4.0)) ? 0.8 : 1.6))), add(X_43577, Value((c2_43586 * 30.0))), add(y_43578, Value((s2_43587 * 30.0))), add(X_43577, Value((c2_43586 * ((e_43588 || (k_43584 == 4.0)) ? 24.0 : 27.0)))), add(y_43578, Value((s2_43587 * ((e_43588 || (k_43584 == 4.0)) ? 24.0 : 27.0))))}; invoke(t89697, NM(204), SITE(58170), t89698, uint32_t(6)); }); });
}
} }
(void)({ const Value t89699 = p_43562; ({ const Value t89700[] = {b_43581, add(X_43577, Value((num(d_43579) * (-1.0)))), Value((num(y_43578) - 36.0)), Value(6.4), W8_43565, st4_43566}; invoke(t89699, NM(2521), SITE(58171), t89700, uint32_t(6)); }); });
(void)({ const Value t89701 = p_43562; ({ const Value t89702[] = {a2_43580, add(X_43577, Value((num(d_43579) * 36.0))), add(y_43578, Value(1.0)), Value(6.4), W8_43565, st4_43566}; invoke(t89701, NM(2521), SITE(58172), t89702, uint32_t(6)); }); });
(void)({ const Value t89703 = p_43562; ({ const Value t89704[] = {n3_43582, X_43577, add(y_43578, Value(16.0)), Value(5.8), TX(5574), made(SHAPE(1109), {Value(28.0)})}; invoke(t89703, NM(570), SITE(58173), t89704, uint32_t(6)); }); });
return undefined;
}
// clk 4740
Value w6332(const Call& c) { Globals& G = *now_; (void)c;     Value d_43635 = c[0]; 
return Value((({ double t89850 = (num(d_43635) - 90.0); (t89850 * G.PI_168); }) / 180.0));
}
// X 4814
double f6339(double i_43694, double L3_43688, Value q2_43690, double cw_43687, Value jit_43673, Value px3_43659, Box* h4_43661) { 
return ({ double t89951 = (L3_43688 + (num(element(q2_43690, (i_43694 * 2.0))) * cw_43687)); (t89951 + (truthy(jit_43673) ? ({ double t89950 = (std::sin(num(add(Value(((i_43694 * 7.3) + (cw_43687 * 31.0))), px3_43659))) * num(jit_43673)); (t89950 * num(h4_43661->v)); }) : 0.0)); });
}
// poly 4994
Value w6352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_43825 = c[0]; Value r_43826 = c[1]; Value c2_43827 = c[2]; Value e_43828 = c[3]; Value t90121 = c[4]; if (t90121.undef()) t90121 = Value(1.0); Value ew_43829 = t90121; 
Value x_43830 = get(self, NM(0), SITE(58445));
(void)({ const Value t90122 = self; ({ const Value t90123[] = {q2_43825, r_43826}; invoke(t90122, NM(210), SITE(58446), t90123, uint32_t(2)); }); });
if (truthy(c2_43827)) {
{
(void)({ const Value t90124 = c2_43827; set(x_43830, NM(49), t90124, SITE(58447)); t90124; });
(void)({ const Value t90125 = x_43830; invoke(t90125, NM(143), SITE(58448), nullptr, uint32_t(0)); });
}
}
if (truthy(e_43828)) {
{
(void)({ const Value t90126 = e_43828; set(x_43830, NM(140), t90126, SITE(58449)); t90126; });
(void)({ const Value t90127 = ew_43829; set(x_43830, NM(144), t90127, SITE(58450)); t90127; });
(void)({ const Value t90128 = x_43830; invoke(t90128, NM(145), SITE(58451), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// front 5977
Value w6437(const Call& c) { Globals& G = *now_; (void)c;     Value p_44301 = c[0]; Value S37_44302 = c[1]; 
Value R3_44303 = get(S37_44302, NM(1080), SITE(59394));
(void)({ const double t91628 = 0.9; set(get(p_44301, NM(0), SITE(59395)), NM(163), Value(t91628), SITE(59396)); t91628; });
(void)({ const Value t91629 = p_44301; ({ const Value t91630[] = {S37_44302, Value((num(R3_44303) * 0.54)), Value((num(R3_44303) * 0.86)), Value(81.6), Value(4.4), TX(5897)}; invoke(t91629, NM(883), SITE(59397), t91630, uint32_t(6)); }); });
(void)({ const Value t91631 = p_44301; ({ const Value t91632[] = {S37_44302, Value((num(R3_44303) * 0.86)), R3_44303, Value(81.6), Value(4.4), TX(5898)}; invoke(t91631, NM(883), SITE(59398), t91632, uint32_t(6)); }); });
Value a2_44304 = ({ const Value t91633 = p_44301; ({ const Value t91634[] = {S37_44302, R3_44303}; invoke(t91633, NM(1370), SITE(59399), t91634, uint32_t(2)); }); }); double c2_44305 = std::cos(num(a2_44304)); double s2_44306 = std::sin(num(a2_44304));
(void)({ const Value t91635 = p_44301; ({ const Value t91636[] = {TX(5899), Value(4.4), Value((c2_44305 * 64.0)), Value((s2_44306 * 64.0)), Value((c2_44305 * 84.0)), Value((s2_44306 * 84.0))}; invoke(t91635, NM(204), SITE(59400), t91636, uint32_t(6)); }); });
Value b_44307 = ({ const Value t91637[] = {Value((-149.0))}; call(G.clk_171, undefined, t91637, uint32_t(1)); }); double d_44308 = std::cos(num(b_44307)); double e_44309 = std::sin(num(b_44307));
(void)({ const Value t91638 = p_44301; ({ const Value t91639[] = {TX(5900), Value(2.6), Value((d_44308 * 78.0)), Value((e_44309 * 78.0)), Value((d_44308 * 92.0)), Value((e_44309 * 92.0))}; invoke(t91638, NM(204), SITE(59401), t91639, uint32_t(6)); }); });
(void)({ const double t91640 = 1.0; set(get(p_44301, NM(0), SITE(59402)), NM(163), Value(t91640), SITE(59403)); t91640; });
return undefined;
}
// clip2 6119
Value f6450(Value c2_44373, Value x_44369) { Globals& G = *now_; 
(void)({ const Value t91830 = c2_44373; set(x_44369, NM(140), t91830, SITE(59524)); t91830; });
(void)({ const double t91831 = 2.6; set(x_44369, NM(144), Value(t91831), SITE(59525)); t91831; });
(void)({ const Value t91832 = TX(72); set(x_44369, NM(138), t91832, SITE(59526)); t91832; });
(void)({ const Value t91833 = x_44369; invoke(t91833, NM(141), SITE(59527), nullptr, uint32_t(0)); });
(void)({ const Value t91834 = x_44369; ({ const Value t91835[] = {Value(22.0), Value(3.0)}; invoke(t91834, NM(148), SITE(59528), t91835, uint32_t(2)); }); });
(void)({ const Value t91836 = x_44369; ({ const Value t91837[] = {Value(56.0), Value(3.0)}; invoke(t91836, NM(147), SITE(59529), t91837, uint32_t(2)); }); });
(void)({ const Value t91838 = x_44369; ({ const Value t91839[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_168 / 2.0)), Value(((-G.PI_168) / 2.0)), Value(true)}; invoke(t91838, NM(158), SITE(59530), t91839, uint32_t(6)); }); });
(void)({ const Value t91840 = x_44369; ({ const Value t91841[] = {Value((-12.0)), Value((-4.2))}; invoke(t91840, NM(147), SITE(59531), t91841, uint32_t(2)); }); });
(void)({ const Value t91842 = x_44369; ({ const Value t91843[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_168) / 2.0)), Value((G.PI_168 / 2.0)), Value(true)}; invoke(t91842, NM(158), SITE(59532), t91843, uint32_t(6)); }); });
(void)({ const Value t91844 = x_44369; ({ const Value t91845[] = {Value(68.0), Value(6.2)}; invoke(t91844, NM(147), SITE(59533), t91845, uint32_t(2)); }); });
(void)({ const Value t91846 = x_44369; invoke(t91846, NM(145), SITE(59534), nullptr, uint32_t(0)); });
return undefined;
}
// X 6717
Value w6510(const Call& c) { (void)c;     Value f3_44646 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_44646))));
}
// col 6967
Value f6543(double x_44769, Value l_44770, Value p_44760, Value g_44765, Value G15_44764) { 
return ({ const Value t93047 = l_44770; ({ const Value t93048[] = {Value(function(w6544, "", 2, {p_44760, Value(x_44769), g_44765, G15_44764}, 2))}; invoke(t93047, NM(12), SITE(60333), t93048, uint32_t(1)); }); });
}
// constructor 7095
Value w6555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_44821 = c[0]; 
(void)({ const Value t93207 = ({ const Value t93206[] = {el2_44821}; construct(G.Surface_131, t93206, uint32_t(1)); }); set(self, NM(64), t93207, SITE(60432)); t93207; });
(void)({ const Value t93208 = construct(G.Calm_133, nullptr, uint32_t(0)); set(self, NM(739), t93208, SITE(60433)); t93208; });
(void)({ const Value t93209 = null; set(self, NM(539), t93209, SITE(60434)); t93209; });
(void)({ const double t93210 = 0.0; set(self, NM(356), Value(t93210), SITE(60435)); t93210; });
(void)({ const double t93218 = ({ const double t93217 = ({ const double t93216 = ({ const double t93215 = ({ const double t93214 = ({ const double t93213 = ({ const double t93212 = ({ const double t93211 = 0.0; set(self, NM(1949), Value(t93211), SITE(60436)); t93211; }); set(self, NM(1427), Value(t93212), SITE(60437)); t93212; }); set(self, NM(341), Value(t93213), SITE(60438)); t93213; }); set(self, NM(816), Value(t93214), SITE(60439)); t93214; }); set(self, NM(2547), Value(t93215), SITE(60440)); t93215; }); set(self, NM(399), Value(t93216), SITE(60441)); t93216; }); set(self, NM(2548), Value(t93217), SITE(60442)); t93217; }); set(self, NM(97), Value(t93218), SITE(60443)); t93218; });
return self;
}
// mirror 8710
Value w6623(const Call& c) { Globals& G = *now_; (void)c;     Value K_45162 = c[0]; Value P14_45163 = c[1]; Value a2_45164 = c[2]; Value b_45165 = c[3]; Value h4_45166 = c[4]; Value t93835 = c[5]; if (t93835.undef()) t93835 = Value(0.0); Value y_45167 = t93835; 
return ({ const Value t93836[] = {K_45162, Value(({ Value t93841 = ({ const Value t93837 = P14_45163; ({ const Value t93838[] = {a2_45164}; invoke(t93837, NM(90), SITE(60996), t93838, uint32_t(1)); }); }); Jmin(num(t93841), num(({ const Value t93839 = P14_45163; ({ const Value t93840[] = {b_45165}; invoke(t93839, NM(90), SITE(60997), t93840, uint32_t(1)); }); }))); })), Value(({ Value t93846 = ({ const Value t93842 = P14_45163; ({ const Value t93843[] = {a2_45164}; invoke(t93842, NM(90), SITE(60998), t93843, uint32_t(1)); }); }); Jmax(num(t93846), num(({ const Value t93844 = P14_45163; ({ const Value t93845[] = {b_45165}; invoke(t93844, NM(90), SITE(60999), t93845, uint32_t(1)); }); }))); })), ({ const Value t93847 = P14_45163; ({ const Value t93848[] = {y_45167}; invoke(t93847, NM(207), SITE(61000), t93848, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_45166) * num(get(P14_45163, NM(200), SITE(61001)))))), get(P14_45163, NM(200), SITE(61002))}; call(G.mirrorPx_286, undefined, t93836, uint32_t(6)); });
}
// function 9203
Value w6669(const Call& c) { (void)c;   const Value n3_45316 = c.fn->held_()[0]; const Value q2_45315 = c.fn->held_()[1];  Value o_45317 = c[0]; Value m3_45318 = c[1]; 
return Value((((less(m3_45318, n3_45316, 0) && ({ double t94096 = std::fabs(({ Value t94094 = get(o_45317, NM(64), SITE(61221)); (num(t94094) - num(get(q2_45315, NM(64), SITE(61222)))); })); (t94096 < (num(({ Value t94095 = get(o_45317, NM(321), SITE(61223)); add(t94095, get(q2_45315, NM(321), SITE(61224))); })) * 1.1)); })) && ({ Value t94097 = get(o_45317, NM(183), SITE(61225)); less(t94097, Value((num(get(q2_45315, NM(312), SITE(61226))) * 1.25)), 0); })) && ({ Value t94098 = get(q2_45315, NM(183), SITE(61227)); less(t94098, Value((num(get(o_45317, NM(312), SITE(61228))) * 1.25)), 0); })));
}
// whiteship 9676
Value w6697(const Call& c) { Globals& G = *now_; (void)c;     Value K_45477 = c[0]; Value i_45478 = c[1]; Value T4_45479 = c[2]; 
const Value t94498 = T4_45479; needObject(t94498); Value r_45480 = get(t94498, NM(108), SITE(61509)); Value R3_45481 = ({ const Value t94499[] = {K_45477}; call(G.river_351, undefined, t94499, uint32_t(1)); });
if (!truthy(R3_45481)) {
return undefined;
}
double dir_45482 = (less(({ const Value t94500[] = {Value(2.0)}; call(r_45480, undefined, t94500, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_45483 = ({ Value t94503 = get(i_45478, NM(64), SITE(61510)); add(t94503, ({ const Value t94501[] = {K_45477, Value(480.0), Value(4.4), ({ const Value t94502[] = {Value(3.0)}; call(r_45480, undefined, t94502, uint32_t(1)); }), Value(dir_45482)}; call(G.run2_352, undefined, t94501, uint32_t(5)); })); }); Value z_45484 = get(i_45478, NM(88), SITE(61511)); double m3_45485 = ({ Value t94504 = get(K_45477, NM(166), SITE(61512)); (num(t94504) / num(add(z_45484, get(K_45477, NM(257), SITE(61513))))); }); Value X_45486 = ({ const Value t94505 = K_45477; ({ const Value t94506[] = {x_45483, z_45484}; invoke(t94505, NM(268), SITE(61514), t94506, uint32_t(2)); }); });
if ((less(X_45486, Value((num(get(get(K_45477, NM(212), SITE(61515)), NM(0), SITE(61516))) - (60.0 * m3_45485))), 0) || less(X_45486, add(get(K_45477, NM(272), SITE(61517)), Value((60.0 * m3_45485))), 1))) {
return undefined;
}
Value y_45487 = ({ const Value t94507 = K_45477; ({ const Value t94508[] = {get(R3_45481, NM(401), SITE(61518)), z_45484}; invoke(t94507, NM(269), SITE(61519), t94508, uint32_t(2)); }); }); Value P14_45488 = ({ const Value t94509[] = {K_45477, X_45486, y_45487, Value(m3_45485), get(T4_45479, NM(204), SITE(61520)), Value(dir_45482)}; call(G.pen_347, undefined, t94509, uint32_t(6)); }); Value wh_45489 = ({ const Value t94510 = T4_45479; ({ const Value t94511[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t94510, NM(206), SITE(61521), t94511, uint32_t(1)); }); });
(void)({ const double t94512 = 0.9; set(get(K_45477, NM(110), SITE(61522)), NM(144), Value(t94512), SITE(61523)); t94512; });
(void)({ const Value t94513[] = {K_45477, Value((num(X_45486) - ((dir_45482 * 25.0) * m3_45485))), y_45487, Value(m3_45485), Value(dir_45482), Value(22.0)}; call(G.wake_353, undefined, t94513, uint32_t(6)); });
(void)({ const Value t94514 = P14_45488; ({ const Value t94515[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t94516 = T4_45479; ({ const Value t94517[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t94516, NM(206), SITE(61524), t94517, uint32_t(1)); }); })}; invoke(t94514, NM(211), SITE(61525), t94515, uint32_t(2)); }); });
(void)({ const Value t94518 = P14_45488; ({ const Value t94519[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_45489}; invoke(t94518, NM(211), SITE(61526), t94519, uint32_t(2)); }); });
(void)({ const Value t94520 = P14_45488; ({ const Value t94521[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_45489}; invoke(t94520, NM(211), SITE(61527), t94521, uint32_t(2)); }); });
{ double a2_45490 = (-22.6);
for (; (a2_45490 < 16.0); (void)(a2_45490 = (a2_45490 + 2.6))) {
(void)({ const Value t94523 = P14_45488; ({ const Value t94524[] = {Value(a2_45490), Value(2.6), Value(2.0), Value(1.1), ({ const Value t94525[] = {K_45477, Value(0.1)}; call(G.pane_348, undefined, t94525, uint32_t(2)); }), Value(false)}; invoke(t94523, NM(212), SITE(61528), t94524, uint32_t(6)); }); });
} }
{ double a2_45491 = (-20.6);
for (; (a2_45491 < 8.0); (void)(a2_45491 = (a2_45491 + 2.6))) {
(void)({ const Value t94527 = P14_45488; ({ const Value t94528[] = {Value(a2_45491), Value(5.1), Value(2.0), Value(1.1), ({ const Value t94529[] = {K_45477, Value(0.1)}; call(G.pane_348, undefined, t94529, uint32_t(2)); }), Value(false)}; invoke(t94527, NM(212), SITE(61529), t94528, uint32_t(6)); }); });
} }
(void)({ const Value t94530 = P14_45488; ({ const Value t94531[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_45479, NM(204), SITE(61530)), Value(0.7)}; invoke(t94530, NM(213), SITE(61531), t94531, uint32_t(3)); }); });
{ double e_45492 = 0.0;
for (; (e_45492 < 14.0); (e_45492 = (e_45492 + 1.0))) {
if (((less(({ const Value t94533[] = {Value(10.0), Value(e_45492)}; call(r_45480, undefined, t94533, uint32_t(2)); }), Value(0.7), 0) && ({ Value t94535 = get(get(K_45477, NM(154), SITE(61532)), NM(328), SITE(61533)); less(t94535, Value((1.0 - (5.0 * num(({ const Value t94534[] = {Value(12.0), Value(e_45492)}; call(r_45480, undefined, t94534, uint32_t(2)); }))))), 1); })) && ({ Value t94537 = get(get(K_45477, NM(102), SITE(61534)), NM(83), SITE(61535)); less(t94537, Value((0.05 + (0.1 * num(({ const Value t94536[] = {Value(13.0), Value(e_45492)}; call(r_45480, undefined, t94536, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t94543 = get(K_45477, NM(110), SITE(61537)); ({ const Value t94542 = ({ const Value t94538 = T4_45479; ({ const Value t94539[] = {({ Value t94541 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t94541, double(i32((num(({ const Value t94540[] = {Value(11.0), Value(e_45492)}; call(r_45480, undefined, t94540, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t94538, NM(206), SITE(61536), t94539, uint32_t(1)); }); }); set(t94543, NM(49), t94542, SITE(61538)); t94542; }); });
(void)({ const Value t94544 = get(K_45477, NM(110), SITE(61539)); ({ const Value t94545[] = {({ const Value t94546 = P14_45488; ({ const Value t94547[] = {Value(((-20.5) + (e_45492 * 2.1)))}; invoke(t94546, NM(90), SITE(61540), t94547, uint32_t(1)); }); }), ({ const Value t94548 = P14_45488; ({ const Value t94549[] = {Value(8.0)}; invoke(t94548, NM(207), SITE(61541), t94549, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_45485))), Value(Jmax(1.2, (1.1 * m3_45485)))}; invoke(t94544, NM(243), SITE(61542), t94545, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t94550 = P14_45488; ({ const Value t94551[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_45489}; invoke(t94550, NM(212), SITE(61543), t94551, uint32_t(5)); }); });
(void)({ const Value t94552[] = {K_45477, Value((num(X_45486) - (25.0 * m3_45485))), add(X_45486, Value((25.0 * m3_45485))), y_45487, Value((1.4 * m3_45485))}; call(G.mirror2_354, undefined, t94552, uint32_t(5)); });
return undefined;
}
// over 9857
Value w6716(const Call& c) { (void)c;     Value terrace4_45627 = c[0]; 
return Value(function(w6717, "", 9, {terrace4_45627}, 2));
}
// function 9943
Value w6729(const Call& c) { (void)c;   const Value c2_45638 = c.fn->held_()[0];  const Value t95096 = listOf(c[0]); Value x_45720 = element(t95096, 0.0); Value y_45721 = element(t95096, 1.0); Value e_45722 = c[1]; 
return ({ const Value t95097 = c2_45638; const Value t95098 = element(t95097, (truthy(e_45722) ? TX(89) : TX(90))); ({ const Value t95099[] = {x_45720, y_45721}; call(t95098, t95097, t95099, uint32_t(2)); }); });
}
// function 14703
Value w7064(const Call& c) { (void)c;   const Value l_48086 = c.fn->held_()[0]; const Value T4_48087 = c.fn->held_()[1];  Value p_48091 = c[0]; 
return listed({listed({Value(({ double t101880 = ({ Value t101879 = get(p_48091, NM(0), SITE(66351)); (num(t101879) - num(get(element(l_48086, 0.0), NM(0), SITE(66352)))); }); (t101880 / num(get(T4_48087, NM(200), SITE(66353)))); })), Value((-0.2))}), listed({Value(({ double t101882 = ({ Value t101881 = get(p_48091, NM(0), SITE(66354)); (num(t101881) - num(get(element(l_48086, 0.0), NM(0), SITE(66355)))); }); (t101882 / num(get(T4_48087, NM(200), SITE(66356)))); })), Value(1.0)})});
}
// warm2 15655
Value w7125(const Call& c) { (void)c;     Value K_48277 = c[0]; 
return Value(less(get(get(K_48277, NM(102), SITE(66579)), NM(84), SITE(66580)), Value(11.0), 1));
}
// bikes 15818
Value w7145(const Call& c) { Globals& G = *now_; (void)c;     Value K_48395 = c[0]; Value q2_48396 = c[1]; Value T4_48397 = c[2]; 
Value P14_48398 = f92(K_48395, T4_48397, undefined);
(void)({ const Value t102472 = P14_48398; ({ const Value t102473[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_48398, NM(205), SITE(66746)), Value(1.2)}; invoke(t102472, NM(213), SITE(66747), t102473, uint32_t(3)); }); });
{ double e_48399 = 0.0;
for (; (e_48399 < 7.0); (e_48399 = (e_48399 + 1.0))) {
{
double a2_48400 = ((-3.6) + (e_48399 * 1.2));
(void)({ const Value t102475 = P14_48398; ({ const Value t102476[] = {Value((a2_48400 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t102475, NM(215), SITE(66748), t102476, uint32_t(4)); }); });
(void)({ const Value t102477 = P14_48398; ({ const Value t102478[] = {Value((a2_48400 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t102477, NM(215), SITE(66749), t102478, uint32_t(4)); }); });
(void)({ const Value t102479 = P14_48398; ({ const Value t102480[] = {listed({listed({listed({Value((a2_48400 - 0.3)), Value(0.34)}), listed({Value(a2_48400), Value(0.8)}), listed({Value((a2_48400 + 0.45)), Value(0.8)}), listed({Value((a2_48400 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_48400), Value(0.8)}), listed({Value((a2_48400 + 0.2)), Value(0.34)}), listed({Value((a2_48400 + 0.45)), Value(0.8)})})}), ({ Value t102481 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t102481, Jmod(e_48399, 3.0)); }), Value(1.2)}; invoke(t102479, NM(213), SITE(66750), t102480, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t102484 = ({ const Value t102482[] = {K_48395}; call(G.out_522, undefined, t102482, uint32_t(1)); }); !truthy(t102484) ? t102484 : ({ const Value t102483[] = {K_48395}; call(G.warm2_523, undefined, t102483, uint32_t(1)); }); }))) {
{
Value g_48401 = ({ const Value t102485[] = {K_48395, Value(60.0), Value(4.2), Value((num(({ const Value t102486 = T4_48397; ({ const Value t102487[] = {Value(1.0)}; invoke(t102486, NM(108), SITE(66751), t102487, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t102485, uint32_t(4)); });
(void)({ const Value t102488[] = {K_48395, q2_48396, ({ Value t102489 = get(q2_48396, NM(64), SITE(66752)); add(t102489, get(g_48401, NM(0), SITE(66753))); }), get(g_48401, NM(96), SITE(66754)), get(g_48401, NM(1181), SITE(66755)), Value(1.0)}; call(G.cyc_525, undefined, t102488, uint32_t(6)); });
(void)({ const Value t102490[] = {K_48395, q2_48396, Value(({ Value t102492 = ({ Value t102491 = get(q2_48396, NM(64), SITE(66756)); add(t102491, get(g_48401, NM(0), SITE(66757))); }); (num(t102492) - (num(get(g_48401, NM(96), SITE(66758))) * 3.0)); })), get(g_48401, NM(96), SITE(66759)), get(g_48401, NM(1181), SITE(66760)), Value(2.0)}; call(G.cyc_525, undefined, t102490, uint32_t(6)); });
}
}
return undefined;
}
// isMassif 21932
Value w7523(const Call& c) { (void)c;     Value land_50440 = c[0]; Value z_50441 = c[1]; 
return ({ Value t108181; t108181 = element(({ const Value t108182 = get(land_50440, NM(585), SITE(72429)); if (t108182.none()) goto L108180; get(t108182, NM(586), SITE(72430)); }), z_50441); L108180: t108181; });
}
// tug 22354
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value t_50551 = c[0]; 
return made(SHAPE(1343), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t108364[] = {Value((num(t_50551) * 6.0))}; call(G.sin2_709, undefined, t108364, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// pushup 22388
Value w7625(const Call& c) { Globals& G = *now_; (void)c;     Value t_50576 = c[0]; 
double u_50577 = (0.5 + (0.5 * num(({ const Value t108396[] = {Value((num(t_50576) * 3.4))}; call(G.sin2_709, undefined, t108396, uint32_t(1)); }))));
return made(SHAPE(1328), {({ const Value t108397[] = {Value(0.22), Value(0.36), Value(u_50577)}; call(G.mix3_718, undefined, t108397, uint32_t(3)); }), ({ const Value t108398[] = {Value(1.5), Value(1.32), Value(u_50577)}; call(G.mix3_718, undefined, t108398, uint32_t(3)); }), listed({Value(0.04), ({ const Value t108399[] = {Value((-0.2)), Value((-0.45)), Value(u_50577)}; call(G.mix3_718, undefined, t108399, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t108400[] = {Value((-0.2)), Value((-0.45)), Value(u_50577)}; call(G.mix3_718, undefined, t108400, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// smooth 23264
Value w7662(const Call& c) { (void)c;     Value l_50640 = c[0]; Value t108514 = c[1]; if (t108514.undef()) t108514 = Value(0.5); Value k_50641 = t108514; 
Value s2_50642 = glue({TX(1626), element(element(l_50640, 0.0), 0.0), TX(190), element(element(l_50640, 0.0), 1.0)});
Value n3_50643 = lengthOf(l_50640, SITE(72458));
{ double i_50646 = 0.0;
for (; less(Value(i_50646), n3_50643, 0); (i_50646 = (i_50646 + 1.0))) {
{
Value p_50647 = element(l_50640, Jmod((num(add(Value(i_50646), n3_50643)) - 1.0), num(n3_50643))); Value a2_50648 = element(l_50640, i_50646); Value b_50649 = element(l_50640, Jmod((i_50646 + 1.0), num(n3_50643))); Value q2_50650 = element(l_50640, Jmod((i_50646 + 2.0), num(n3_50643))); double t_50651 = (num(k_50641) / 3.0);
(void)(s2_50642 = ({ Value t108524 = s2_50642; add(t108524, glue({TX(923), Value(f7663(({ Value t108517 = element(a2_50648, 0.0); add(t108517, Value((({ Value t108516 = element(b_50649, 0.0); (num(t108516) - num(element(p_50647, 0.0))); }) * t_50651))); }))), TX(190), Value(f7663(({ Value t108519 = element(a2_50648, 1.0); add(t108519, Value((({ Value t108518 = element(b_50649, 1.0); (num(t108518) - num(element(p_50647, 1.0))); }) * t_50651))); }))), TX(190), Value(f7663(Value(({ Value t108521 = element(b_50649, 0.0); (num(t108521) - (({ Value t108520 = element(q2_50650, 0.0); (num(t108520) - num(element(a2_50648, 0.0))); }) * t_50651)); })))), TX(190), Value(f7663(Value(({ Value t108523 = element(b_50649, 1.0); (num(t108523) - (({ Value t108522 = element(q2_50650, 1.0); (num(t108522) - num(element(a2_50648, 1.0))); }) * t_50651)); })))), TX(190), Value(f7663(element(b_50649, 0.0))), TX(190), Value(f7663(element(b_50649, 1.0)))})); }));
}
} }
return add(s2_50642, TX(3552));
}
// constructor 26364
Value w7725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_50913 = c[0]; Value land_50914 = c[1]; 
(void)({ const Value t108953 = w_50913; set(self, NM(30), t108953, SITE(72680)); t108953; });
(void)({ const Value t108954 = land_50914; set(self, NM(63), t108954, SITE(72681)); t108954; });
(void)({ const bool t108955 = (equal(get(get(w_50913, NM(63), SITE(72682)), NM(1), SITE(72683)), TX(43)) && !truthy(get(w_50913, NM(71), SITE(72684)))); set(self, NM(299), Value(t108955), SITE(72685)); t108955; });
(void)({ const Value t108956 = listed({construct(global(NM(375), SITE(72686)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(72687)), nullptr, uint32_t(0))}); set(self, NM(69), t108956, SITE(72688)); t108956; });
(void)({ const Value t108957 = listed({construct(global(NM(375), SITE(72689)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(72690)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(72691)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(72692)), nullptr, uint32_t(0))}); set(self, NM(779), t108957, SITE(72693)); t108957; });
(void)({ const Value t108958 = (truthy(get(self, NM(299), SITE(72695))) ? construct(global(NM(433), SITE(72694)), nullptr, uint32_t(0)) : G.WHEELS_848); set(self, NM(1415), t108958, SITE(72696)); t108958; });
return self;
}
// path 26862
Value w7798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_51197 = c[0]; Value z0_51198 = c[1]; Value x12_51199 = c[2]; Value z1_51200 = c[3]; 
Value G15_51201 = get(get(self, NM(584), SITE(73114)), NM(404), SITE(73115)); Value m3_51202 = get(G.IN_912, NM(851), SITE(73116)); Value out9_51203 = Value(array());
if (truthy(({ const Value t109537 = G15_51201; !truthy(t109537) ? t109537 : Value(((({ double t109535 = (num(z0_51198) - num(m3_51202)); (t109535 * (num(z1_51200) - num(m3_51202))); }) < 0.0) || less(({ const Value t109536[] = {Value((num(z0_51198) - num(m3_51202)))}; call(G.abs5_905, undefined, t109536, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_51204 = ({ const Value t109542 = element(({ const Value t109540 = ({ const Value t109538 = listed({x02_51197, x12_51199, get(get(self, NM(584), SITE(73117)), NM(842), SITE(73118)), Value((num(element(G15_51201, 0.0)) - 0.4)), add(element(G15_51201, 1.0), Value(0.4))}); ({ const Value t109539[] = {Value(function(w7799, "", 1, {G15_51201, self}, 2))}; invoke(t109538, NM(4), SITE(73119), t109539, uint32_t(1)); }); }); ({ const Value t109541[] = {Value(function(w7800, "", 2, {x02_51197, x12_51199}, 2))}; invoke(t109540, NM(21), SITE(73120), t109541, uint32_t(1)); }); }), 0.0); !t109542.none() ? t109542 : get(get(self, NM(584), SITE(73121)), NM(842), SITE(73122)); });
(void)({ const Value t109543 = out9_51203; ({ const Value t109544[] = {listed({c2_51204, z0_51198}), listed({c2_51204, z1_51200})}; invoke(t109543, NM(5), SITE(73123), t109544, uint32_t(2)); }); });
}
}
(void)({ const Value t109545 = out9_51203; ({ const Value t109546[] = {listed({x12_51199, z1_51200})}; invoke(t109545, NM(5), SITE(73124), t109546, uint32_t(1)); }); });
return ({ const Value t109547 = out9_51203; ({ const Value t109548[] = {Value(function(w7801, "", 1, {}, 2))}; invoke(t109547, NM(41), SITE(73125), t109548, uint32_t(1)); }); });
}
// function 28458
Value w7911(const Call& c) { (void)c;   const Value S37_51608 = c.fn->held_()[0]; const Value v_51614 = c.fn->held_()[1];  Value c2_51624 = c[0]; 
return ({ const Value t111152 = Value(function(w7912, "", 0, {S37_51608, c2_51624, v_51614}, 0)); call(t111152, undefined, nullptr, uint32_t(0)); });
}
// heard 33155
bool f8014(Value S37_51903) { 
return less(get(get(S37_51903, NM(921), SITE(75889)), NM(929), SITE(75890)), Value(0.5), 1);
}
// function 33507
Value w8055(const Call& c) { (void)c;     Value a2_52019 = c[0]; 
return ({ const Value t113695 = a2_52019; ({ const Value t113696[] = {Value(1.0)}; invoke(t113695, NM(906), SITE(76390), t113696, uint32_t(1)); }); });
}
// L4 33984
Value w8064(const Call& c) { (void)c;     Value r_52045 = c[0]; Value f3_52046 = c[1]; Value H6_52047 = c[2]; Value T4_52048 = c[3]; Value t113847 = c[4]; if (t113847.undef()) t113847 = Value(0.08); Value g_52049 = t113847; 
return listed({listed({Value((num(r_52045) - num(g_52049))), H6_52047, T4_52048}), listed({r_52045, H6_52047, T4_52048}), listed({Value((num(f3_52046) - num(g_52049))), H6_52047, T4_52048}), listed({f3_52046, H6_52047, T4_52048})});
}
// constructor 34254
Value w8072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_52075 = c[0]; Value o_52076 = c[1]; Value x_52077 = c[2]; Value z_52078 = c[3]; 
(void)({ const Value t113868 = global(NM(2), SITE(76522)); ({ const Value t113869[] = {self, made(SHAPE(1392), {S37_52075, x_52077, z_52078, Value(1.0), TX(51), Value(0.0), Value(({ const Value t113870 = get(S37_52075, NM(854), SITE(76523)); const Value t113872 = get(t113870, NM(2716), SITE(76524)); const double t113873 = (num(t113872) + 1.0); set(t113870, NM(2716), Value(t113873), SITE(76525)); t113873; }))}), o_52076}; invoke(t113868, NM(406), SITE(76526), t113869, uint32_t(3)); }); });
return self;
}
// x 34703
Value w8120(const Call& c) { (void)c;   const Value g_52250 = c.fn->held_()[0]; const Value L3_52251 = c.fn->held_()[1];   
return Value(({ Value t114466 = get(g_52250, NM(64), SITE(77034)); (num(t114466) - num(get(get(L3_52251, NM(911), SITE(77035)), NM(64), SITE(77036)))); }));
}
// fits 35070
Value w8175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_52401 = c[0]; 
Value N8_52402 = get(self, NM(921), SITE(77566)); Value P14_52403 = get(self, NM(911), SITE(77567));
return ({ const Value t115035 = ({ const Value t115032 = ({ const Value t115028 = ({ const Value t115027 = ({ const Value t115026 = ({ const Value t115024 = ({ const Value t115021 = ({ const Value t115018 = ({ const Value t115015 = ({ const Value t115013 = ({ const bool t115010 = !truthy(get(p_52401, NM(882), SITE(77568))); t115010 ? Value(t115010) : ({ const Value t115008 = get(p_52401, NM(882), SITE(77569)); ({ const Value t115009[] = {get(N8_52402, NM(63), SITE(77570))}; invoke(t115008, NM(249), SITE(77571), t115009, uint32_t(1)); }); }); }); !truthy(t115013) ? t115013 : Value(((!truthy(get(p_52401, NM(931), SITE(77572))) || !truthy(({ const Value t115011 = get(p_52401, NM(931), SITE(77573)); ({ const Value t115012[] = {get(N8_52402, NM(63), SITE(77574))}; invoke(t115011, NM(249), SITE(77575), t115012, uint32_t(1)); }); }))) || equal(get(N8_52402, NM(63), SITE(77576)), TX(43)))); }); !truthy(t115015) ? t115015 : Value((!truthy(get(p_52401, NM(6), SITE(77577))) || ({ Value t115014 = get(p_52401, NM(6), SITE(77578)); equal(t115014, get(P14_52403, NM(9), SITE(77579))); }))); }); !truthy(t115018) ? t115018 : Value((({ Value t115016 = get(p_52401, NM(84), SITE(77580)); equal(t115016, ({ 0.0; undefined; })); }) || ({ Value t115017 = get(N8_52402, NM(84), SITE(77581)); less(t115017, get(p_52401, NM(84), SITE(77582)), 3); }))); }); !truthy(t115021) ? t115021 : Value((({ Value t115019 = get(p_52401, NM(888), SITE(77583)); equal(t115019, ({ 0.0; undefined; })); }) || ({ Value t115020 = get(N8_52402, NM(84), SITE(77584)); less(t115020, get(p_52401, NM(888), SITE(77585)), 2); }))); }); !truthy(t115024) ? t115024 : Value((({ Value t115022 = get(p_52401, NM(189), SITE(77586)); equal(t115022, ({ 0.0; undefined; })); }) || ({ bool t115023 = less(get(N8_52402, NM(189), SITE(77587)), Value(0.5), 1); equal(Value(t115023), get(p_52401, NM(189), SITE(77588))); }))); }); !truthy(t115026) ? t115026 : ({ const bool t115025 = (less(get(N8_52402, NM(83), SITE(77589)), Value(0.12), 0) && !truthy(get(N8_52402, NM(209), SITE(77590)))); t115025 ? Value(t115025) : get(p_52401, NM(468), SITE(77591)); }); }); !truthy(t115027) ? t115027 : Value((!equal(get(p_52401, NM(468), SITE(77592)), TX(818)) || less(get(N8_52402, NM(83), SITE(77593)), Value(0.12), 3))); }); !truthy(t115028) ? t115028 : Value(!(less(get(N8_52402, NM(1163), SITE(77594)), Value(0.3), 1) && !equal(get(p_52401, NM(108), SITE(77595)), Value(0.0)))); }); !truthy(t115032) ? t115032 : ({ const bool t115031 = !truthy(get(p_52401, NM(889), SITE(77596))); t115031 ? Value(t115031) : ({ const Value t115029 = p_52401; ({ const Value t115030[] = {N8_52402, P14_52403}; invoke(t115029, NM(889), SITE(77597), t115030, uint32_t(2)); }); }); }); }); !truthy(t115035) ? t115035 : ({ const bool t115034 = !equal(get(N8_52402, NM(63), SITE(77598)), TX(43)); t115034 ? Value(t115034) : ({ const Value t115033[] = {p_52401, N8_52402}; call(G.moonFits_996, undefined, t115033, uint32_t(2)); }); }); });
}
// inside 35175
Value w8204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52512 = c[0]; Value z_52513 = c[1]; 
Value P14_52514 = get(get(self, NM(911), SITE(77821)), NM(64), SITE(77822));
return ({ const Value t115252 = ({ const Value t115250 = get(get(self, NM(1383), SITE(77823)), NM(168), SITE(77824)); ({ const Value t115251[] = {Value(function(w8205, "", 1, {x_52512, P14_52514, z_52513}, 2))}; invoke(t115250, NM(332), SITE(77825), t115251, uint32_t(1)); }); }); truthy(t115252) ? t115252 : null; });
}
// horn 35742
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value K_53113 = c[0]; Value a2_53114 = c[1]; Value x_53115 = c[2]; Value y_53116 = c[3]; Value m3_53117 = c[4]; Value t_53118 = c[5]; 
Value P14_53119 = ({ const Value t116189[] = {K_53113, a2_53114, x_53115, y_53116, m3_53117}; call(G.pen2_1046, undefined, t116189, uint32_t(5)); });
(void)({ const Value t116190 = P14_53119; ({ const Value t116191[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t116192[] = {TX(418)}; call(t_53118, undefined, t116192, uint32_t(1)); }), Value(0.09)}; invoke(t116190, NM(204), SITE(78349), t116191, uint32_t(3)); }); });
(void)({ const Value t116193 = P14_53119; ({ const Value t116194[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t116195[] = {TX(418)}; call(t_53118, undefined, t116195, uint32_t(1)); })}; invoke(t116193, NM(250), SITE(78350), t116194, uint32_t(2)); }); });
return undefined;
}
// ready3 36541
Value w8330(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53292 = c[0]; 
if (truthy(get(q2_53292, NM(1197), SITE(78862)))) {
return q2_53292;
}
if (equal(Value(kindOf(get(q2_53292, NM(766), SITE(78863)))), TX(88))) {
(void)({ const Value t116892 = ({ const Value t116890 = ({ const Value t116888 = ({ const Value t116886 = get(q2_53292, NM(766), SITE(78864)); ({ const Value t116887[] = {regex(TX(6565), "g")}; invoke(t116886, NM(1027), SITE(78865), t116887, uint32_t(1)); }); }); ({ const Value t116889[] = {Value(0.0), Value(2.0)}; invoke(t116888, NM(197), SITE(78866), t116889, uint32_t(2)); }); }); ({ const Value t116891[] = {global(NM(1025), SITE(78867))}; invoke(t116890, NM(41), SITE(78868), t116891, uint32_t(1)); }); }); set(q2_53292, NM(986), t116892, SITE(78869)); t116892; });
}
for (Walk t116893(listed({TX(563), TX(512), TX(6566), TX(6567), TX(309), TX(6438), TX(6568), TX(6569), TX(6570), TX(1738), TX(6571), TX(6572)})); t116893.next();) { Value k_53293 = t116893.now();
if (equal(Value(kindOf(element(q2_53292, k_53293))), TX(88))) {
(void)({ const Value t116895 = ({ const Value t116894[] = {element(q2_53292, k_53293)}; call(G.P8_1058, undefined, t116894, uint32_t(1)); }); put(q2_53292, k_53293, t116895); t116895; });
}
}
if (truthy(get(q2_53292, NM(759), SITE(78870)))) {
(void)({ const Value t116897 = listed({({ const Value t116896[] = {element(get(q2_53292, NM(759), SITE(78871)), 0.0)}; call(G.P8_1058, undefined, t116896, uint32_t(1)); }), element(get(q2_53292, NM(759), SITE(78872)), 1.0)}); set(q2_53292, NM(759), t116897, SITE(78873)); t116897; });
}
if (truthy(get(q2_53292, NM(994), SITE(78874)))) {
(void)({ const Value t116900 = ({ const Value t116898 = get(q2_53292, NM(994), SITE(78875)); ({ const Value t116899[] = {Value(function(w8331, "", 1, {}, 2))}; invoke(t116898, NM(41), SITE(78876), t116899, uint32_t(1)); }); }); set(q2_53292, NM(994), t116900, SITE(78877)); t116900; });
}
(void)({ const bool t116901 = true; set(q2_53292, NM(1197), Value(t116901), SITE(78878)); t116901; });
return q2_53292;
}
// function 38573
Value w8392(const Call& c) { (void)c;   const Value g_53599 = c.fn->held_()[0];  const Value t117450 = listOf(c[0]); Value c2_53600 = element(t117450, 0.0); Value p_53601 = element(t117450, 1.0); 
return ({ const Value t117451 = g_53599; ({ const Value t117452[] = {p_53601, c2_53600}; invoke(t117451, NM(234), SITE(79345), t117452, uint32_t(2)); }); });
}
// moon 43726
Value w8631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_54286 = c[0]; Value S03_54287 = c[1]; Value k_54288 = c[2]; Value throwN_54289 = c[3]; Value area5_54290 = c[4]; Value line8_54291 = c[5]; Value near13_54292 = c[6]; Value far6_54293 = c[7]; Value on13_54294 = c[8]; 
Value w_54295 = get(self, NM(30), SITE(79988)); Value K_54296 = get(self, NM(970), SITE(79989)); Value rate_54297 = get(k_54288, NM(1570), SITE(79990));
{ double X_54298 = (std::ceil((num(S03_54287) / 8.0)) * 8.0);
for (; ({ double t118846 = X_54298; less(Value(t118846), add(S03_54287, Value(G.CELL7_1182)), 0); }); (void)(X_54298 = (X_54298 + 8.0))) {
if (({ Value t118849 = get(({ const Value t118847 = self; ({ const Value t118848[] = {Value(X_54298)}; invoke(t118847, NM(70), SITE(79991), t118848, uint32_t(1)); }); }), NM(179), SITE(79992)); equal(t118849, get(k_54288, NM(179), SITE(79993))); })) {
{
Value Q_54299 = ({ const Value t118850 = w_54295; ({ const Value t118851[] = {Value(X_54298)}; invoke(t118850, NM(98), SITE(79994), t118851, uint32_t(1)); }); }); Value e_54300 = (less(get(Q_54299, NM(485), SITE(79996)), Value(0.5), 1) ? Value(({ double t118852 = G.LANE_32; (t118852 * (num(get(Q_54299, NM(97), SITE(79995))) - 0.5)); })) : ({ const Value t118853[] = {Value(X_54298)}; call(far6_54293, undefined, t118853, uint32_t(1)); }));
(void)({ const Value t118854[] = {listed({listed({Value(X_54298), ({ const Value t118855[] = {Value(X_54298)}; call(near13_54292, undefined, t118855, uint32_t(1)); })}), listed({Value(X_54298), e_54300})}), Value(0.035), Value(0.72), made(SHAPE(1462), {Value(1.0)})}; call(line8_54291, undefined, t118854, uint32_t(4)); });
}
}
} }
(void)({ const Value t118856[] = {Value(({ Value t118858 = get(K_54296, NM(547), SITE(79997)); (num(t118858) * num(({ const Value t118857[] = {Value(0.2), rate_54297}; call(G.max9_1189, undefined, t118857, uint32_t(2)); }))); })), Value(0.0), Value(function(w8632, "", 1, {S03_54287, on13_54294, area5_54290, self}, 2))}; call(throwN_54289, undefined, t118856, uint32_t(3)); });
(void)({ const Value t118859[] = {Value((equal(get(({ const Value t118860 = self; ({ const Value t118861[] = {add(S03_54287, Value(25.0))}; invoke(t118860, NM(70), SITE(79999), t118861, uint32_t(1)); }); }), NM(9), SITE(80000)), TX(2099)) ? 0.0 : (num(get(K_54296, NM(175), SITE(79998))) * 0.7))), Value(8.0), Value(function(w8633, "", 1, {S03_54287, on13_54294, near13_54292, far6_54293, j_54286, area5_54290, k_54288, self}, 2))}; call(throwN_54289, undefined, t118859, uint32_t(3)); });
(void)({ const Value t118862 = self; ({ const Value t118863[] = {j_54286, S03_54287, K_54296, throwN_54289, on13_54294, line8_54291, Value(function(w8636, "", 2, {self}, 2))}; invoke(t118862, NM(2743), SITE(80001), t118863, uint32_t(7)); }); });
(void)({ const Value t118864 = self; ({ const Value t118865[] = {({ const Value t118866 = self; ({ const Value t118867[] = {add(S03_54287, Value(1.0))}; invoke(t118866, NM(1345), SITE(80002), t118867, uint32_t(1)); }); }), S03_54287, line8_54291, area5_54290}; invoke(t118864, NM(789), SITE(80003), t118865, uint32_t(4)); }); });
return undefined;
}
// ink 45263
Value w8740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55070 = c[0]; 
const Value t120118 = get(q2_55070, NM(241), SITE(80566)); needObject(t120118); Value L3_55071 = get(t120118, NM(154), SITE(80567)); Value X_55072 = get(t120118, NM(90), SITE(80568)); Value t_55073 = get(t120118, NM(104), SITE(80569)); Value lay2_55074 = get(t120118, NM(1175), SITE(80570)); Value K_55075 = get(t120118, NM(970), SITE(80571)); Value grim_55076 = get(t120118, NM(1184), SITE(80572)); Value haze2_55077 = get(t120118, NM(343), SITE(80573)); Value k_55078 = get(q2_55070, NM(822), SITE(80574)); Value el2_55079 = get(L3_55071, NM(298), SITE(80575)); const Value t120121 = listOf(({ const Value t120119 = L3_55071; ({ const Value t120120[] = {X_55072, Value((std::atan(num(t_55073)) / G.RAD4_1257)), lay2_55074}; invoke(t120119, NM(171), SITE(80576), t120120, uint32_t(3)); }); })); Value under10_55080 = element(t120121, 0.0); Value rim4_55081 = element(t120121, 1.0); Value sky2_55082 = ({ const Value t120122 = L3_55071; ({ const Value t120123[] = {X_55072, Value((std::atan(num(t_55073)) / G.RAD4_1257))}; invoke(t120122, NM(295), SITE(80577), t120123, uint32_t(2)); }); }); const Value t120124 = K_55075; needObject(t120124); Value mixc14_55083 = get(t120124, NM(199), SITE(80578)); double cover3_55084 = ({ Value t120130 = ({ const Value t120125 = get(get(K_55075, NM(102), SITE(80579)), NM(171), SITE(80580)); truthy(t120125) ? t120125 : Value(0.0); }); (num(t120130) * (1.0 - (0.5 * num(({ const Value t120126[] = {({ Value t120128; t120128 = ({ const Value t120129 = get(self, NM(69), SITE(80581)); if (t120129.none()) goto L120127; get(t120129, NM(75), SITE(80582)); }); L120127: t120128; })}; call(G.openOf_1253, undefined, t120126, uint32_t(1)); }))))); }); Value deck4_55085 = ({ const Value t120131[] = {Value(cover3_55084), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t120131, uint32_t(3)); });
(void)({ Value t120133 = get(self, NM(2752), SITE(80584)); ({ const Value t120132 = get(L3_55071, NM(97), SITE(80583)); set(t120133, NM(97), t120132, SITE(80585)); t120132; }); });
double sun_55086 = ({ double t120137 = ({ double t120136 = ({ Value t120135 = ({ const Value t120134[] = {el2_55079, Value(1.0), Value(15.0)}; call(G.ease_28, undefined, t120134, uint32_t(3)); }); (num(t120135) * (1.0 - num(get(L3_55071, NM(1129), SITE(80586))))); }); (t120136 * (1.0 - (0.62 * num(deck4_55085)))); }); (t120137 * (1.0 - (0.6 * num(grim_55076)))); }); double low9_55087 = ({ Value t120140 = ({ const Value t120138[] = {el2_55079, Value((-9.0)), Value((-2.0))}; call(G.ease_28, undefined, t120138, uint32_t(3)); }); (num(t120140) * (1.0 - num(({ const Value t120139[] = {el2_55079, Value(5.0), Value(16.0)}; call(G.ease_28, undefined, t120139, uint32_t(3)); })))); });
Value lit6_55088 = ({ const Value t120141[] = {rim4_55081, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_55078, NM(307), SITE(80587))) * sun_55086))}; call(mixc14_55083, undefined, t120141, uint32_t(3)); }); Value shade8_55089 = ({ const Value t120142[] = {({ const Value t120143[] = {under10_55080, sky2_55082, Value(0.35)}; call(mixc14_55083, undefined, t120143, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t120144 = ((0.34 * num(get(L3_55071, NM(231), SITE(80588)))) * (1.0 - low9_55087)); (t120144 * (equal(k_55078, get(G.LOOK5_1271, NM(2762), SITE(80589))) ? 0.3 : 1.0)); }))}; call(mixc14_55083, undefined, t120142, uint32_t(3)); }); Value mid6_55090 = ({ const Value t120145[] = {under10_55080, lit6_55088, Value(0.52)}; call(mixc14_55083, undefined, t120145, uint32_t(3)); });
if ((less(get(L3_55071, NM(300), SITE(80590)), Value(0.0), 1) && !equal(k_55078, get(G.LOOK5_1271, NM(2762), SITE(80591))))) {
(void)(shade8_55089 = ({ const Value t120146[] = {shade8_55089, get(L3_55071, NM(63), SITE(80592)), Value((0.42 * num(get(L3_55071, NM(300), SITE(80593)))))}; call(mixc14_55083, undefined, t120146, uint32_t(3)); }));
}
if (less(grim_55076, Value(0.0), 1)) {
{
(void)(shade8_55089 = ({ const Value t120147[] = {shade8_55089, ({ const Value t120148[] = {get(L3_55071, NM(63), SITE(80594)), get(L3_55071, NM(38), SITE(80595)), Value(0.5)}; call(mixc14_55083, undefined, t120148, uint32_t(3)); }), Value((0.62 * num(grim_55076)))}; call(mixc14_55083, undefined, t120147, uint32_t(3)); }));
(void)(mid6_55090 = ({ const Value t120149[] = {mid6_55090, shade8_55089, Value((0.55 * num(grim_55076)))}; call(mixc14_55083, undefined, t120149, uint32_t(3)); }));
(void)(lit6_55088 = ({ const Value t120150[] = {lit6_55088, mid6_55090, Value((0.3 * num(grim_55076)))}; call(mixc14_55083, undefined, t120150, uint32_t(3)); }));
}
}
if (equal(get(q2_55070, NM(9), SITE(80596)), TX(1587))) {
{
(void)(shade8_55089 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid6_55090 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit6_55088 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_55070, NM(9), SITE(80597)), TX(1576))) {
{
Value base9_55103 = ({ const Value t120151[] = {({ const Value t120152[] = {get(L3_55071, NM(246), SITE(80598)), get(L3_55071, NM(312), SITE(80599)), Value((0.4 * (1.0 - num(({ const Value t120153[] = {el2_55079, Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t120153, uint32_t(3)); })))))}; call(mixc14_55083, undefined, t120152, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_55071, NM(231), SITE(80600))))))}; call(mixc14_55083, undefined, t120151, uint32_t(3)); });
(void)(shade8_55089 = ({ const Value t120154[] = {base9_55103, get(L3_55071, NM(312), SITE(80601)), Value(0.35)}; call(mixc14_55083, undefined, t120154, uint32_t(3)); }));
(void)(mid6_55090 = base9_55103);
(void)(lit6_55088 = ({ const Value t120155[] = {base9_55103, rim4_55081, Value(0.3)}; call(mixc14_55083, undefined, t120155, uint32_t(3)); }));
}
}
if ((equal(k_55078, get(G.LOOK5_1271, NM(2763), SITE(80602))) && equal(lay2_55074, Value(0.0)))) {
{
double gone2_55104 = ({ Value t120158 = ({ const Value t120156[] = {Value((-num(el2_55079))), Value(0.3), Value(2.2)}; call(G.ease_28, undefined, t120156, uint32_t(3)); }); (num(t120158) * (1.0 - num(({ const Value t120157[] = {Value((-num(el2_55079))), Value(6.0), Value(10.0)}; call(G.ease_28, undefined, t120157, uint32_t(3)); })))); }); Value blue2_55105 = ({ const Value t120159[] = {({ const Value t120160[] = {sky2_55082, get(L3_55071, NM(38), SITE(80603)), Value(0.55)}; call(mixc14_55083, undefined, t120160, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc14_55083, undefined, t120159, uint32_t(3)); });
if ((gone2_55104 > 0.0)) {
{
(void)(shade8_55089 = ({ const Value t120161[] = {shade8_55089, blue2_55105, Value((0.82 * gone2_55104))}; call(mixc14_55083, undefined, t120161, uint32_t(3)); }));
(void)(mid6_55090 = ({ const Value t120162[] = {mid6_55090, blue2_55105, Value((0.7 * gone2_55104))}; call(mixc14_55083, undefined, t120162, uint32_t(3)); }));
(void)(lit6_55088 = ({ const Value t120163[] = {lit6_55088, blue2_55105, Value((0.34 * gone2_55104))}; call(mixc14_55083, undefined, t120163, uint32_t(3)); }));
}
}
}
}
if (equal(k_55078, get(G.LOOK5_1271, NM(2764), SITE(80604)))) {
{
double dusk4_55106 = (low9_55087 * (1.0 - num(get(L3_55071, NM(300), SITE(80605)))));
(void)(shade8_55089 = ({ const Value t120164[] = {({ const Value t120165[] = {sky2_55082, get(L3_55071, NM(38), SITE(80606)), Value(0.5)}; call(mixc14_55083, undefined, t120165, uint32_t(3)); }), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(({ double t120167 = ((0.84 * num(get(L3_55071, NM(231), SITE(80607)))) * (1.0 - (0.35 * dusk4_55106))); (t120167 * (1.0 - (0.55 * num(({ const Value t120166 = get(L3_55071, NM(209), SITE(80608)); truthy(t120166) ? t120166 : Value(0.0); }))))); }))}; call(mixc14_55083, undefined, t120164, uint32_t(3)); }));
if ((dusk4_55106 > 0.0)) {
(void)(shade8_55089 = ({ const Value t120168[] = {shade8_55089, ({ const Value t120169[] = {get(L3_55071, NM(38), SITE(80609)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc14_55083, undefined, t120169, uint32_t(3)); }), Value((0.7 * dusk4_55106))}; call(mixc14_55083, undefined, t120168, uint32_t(3)); }));
}
if (less(get(L3_55071, NM(300), SITE(80610)), Value(0.0), 1)) {
(void)(shade8_55089 = ({ const Value t120170[] = {shade8_55089, get(L3_55071, NM(63), SITE(80611)), Value((0.5 * num(get(L3_55071, NM(300), SITE(80612)))))}; call(mixc14_55083, undefined, t120170, uint32_t(3)); }));
}
(void)(lit6_55088 = ({ const Value t120171[] = {rim4_55081, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_55071, NM(231), SITE(80613)))) * (1.0 - dusk4_55106)))}; call(mixc14_55083, undefined, t120171, uint32_t(3)); }));
(void)(mid6_55090 = ({ const Value t120172[] = {shade8_55089, lit6_55088, Value(0.36)}; call(mixc14_55083, undefined, t120172, uint32_t(3)); }));
if (less(grim_55076, Value(0.0), 1)) {
{
(void)(mid6_55090 = ({ const Value t120173[] = {mid6_55090, shade8_55089, Value((0.4 * num(grim_55076)))}; call(mixc14_55083, undefined, t120173, uint32_t(3)); }));
(void)(lit6_55088 = ({ const Value t120174[] = {lit6_55088, mid6_55090, Value((0.55 * num(grim_55076)))}; call(mixc14_55083, undefined, t120174, uint32_t(3)); }));
}
}
}
}
if (equal(k_55078, get(G.LOOK5_1271, NM(1152), SITE(80614)))) {
{
Value dark4_55107 = ({ const Value t120175[] = {({ const Value t120176[] = {sky2_55082, get(L3_55071, NM(38), SITE(80615)), Value(0.5)}; call(mixc14_55083, undefined, t120176, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_55071, NM(231), SITE(80616)))) * (1.0 - (0.5 * low9_55087))))}; call(mixc14_55083, undefined, t120175, uint32_t(3)); });
(void)(shade8_55089 = (less(get(L3_55071, NM(300), SITE(80619)), Value(0.0), 1) ? ({ const Value t120177[] = {dark4_55107, get(L3_55071, NM(63), SITE(80617)), Value((0.5 * num(get(L3_55071, NM(300), SITE(80618)))))}; call(mixc14_55083, undefined, t120177, uint32_t(3)); }) : dark4_55107));
(void)(mid6_55090 = ({ const Value t120178[] = {shade8_55089, sky2_55082, Value(0.42)}; call(mixc14_55083, undefined, t120178, uint32_t(3)); }));
(void)(lit6_55088 = ({ const Value t120179[] = {sky2_55082, rim4_55081, Value((0.25 * num(get(L3_55071, NM(231), SITE(80620)))))}; call(mixc14_55083, undefined, t120179, uint32_t(3)); }));
}
}
if ((less(haze2_55077, Value(0.0), 1) && !equal(get(q2_55070, NM(9), SITE(80621)), TX(1587)))) {
{
(void)(shade8_55089 = ({ const Value t120180[] = {shade8_55089, sky2_55082, haze2_55077}; call(mixc14_55083, undefined, t120180, uint32_t(3)); }));
(void)(mid6_55090 = ({ const Value t120181[] = {mid6_55090, sky2_55082, haze2_55077}; call(mixc14_55083, undefined, t120181, uint32_t(3)); }));
(void)(lit6_55088 = ({ const Value t120182[] = {lit6_55088, sky2_55082, Value((num(haze2_55077) * 0.8))}; call(mixc14_55083, undefined, t120182, uint32_t(3)); }));
}
}
Value T4_55091 = get(self, NM(2755), SITE(80622)); double crisp_55092 = (sun_55086 * (equal(k_55078, get(G.LOOK5_1271, NM(2763), SITE(80625))) ? 0.55 : (equal(k_55078, get(G.LOOK5_1271, NM(547), SITE(80624))) ? 0.7 : (equal(k_55078, get(G.LOOK5_1271, NM(1148), SITE(80623))) ? 0.45 : 0.0))));
{ double i_55108 = 0.0;
for (; (i_55108 < 256.0); (i_55108 = (i_55108 + 1.0))) {
{
double u_55109 = (i_55108 / 255.0);
(void)(u_55109 = ({ double t120186 = u_55109; (t120186 + ((({ Value t120185 = ({ const Value t120184[] = {Value(u_55109), Value(0.16), Value(0.72)}; call(G.ease_28, undefined, t120184, uint32_t(3)); }); (num(t120185) - u_55109); }) * 0.85) * crisp_55092)); }));
double a2_55110 = ((u_55109 < 0.5) ? (u_55109 * 2.0) : ((u_55109 * 2.0) - 1.0)); Value p_55111 = ((u_55109 < 0.5) ? shade8_55089 : mid6_55090); Value r_55112 = ((u_55109 < 0.5) ? mid6_55090 : lit6_55088);
{ double e2_55113 = 0.0;
for (; (e2_55113 < 3.0); (e2_55113 = (e2_55113 + 1.0))) {
(void)({ double t120192 = ({ double t120190 = (i_55108 * 3.0); (t120190 + e2_55113); }); ({ const Value t120191 = ({ Value t120189 = element(p_55111, e2_55113); add(t120189, Value((({ Value t120188 = element(r_55112, e2_55113); (num(t120188) - num(element(p_55111, e2_55113))); }) * a2_55110))); }); put(T4_55091, Value(t120192), t120191); t120191; }); });
} }
}
} }
Value o_55093 = ((less(get(L3_55071, NM(300), SITE(80630)), Value(0.6), 1) && less(get(L3_55071, NM(299), SITE(80631)), Value(0.05), 1)) ? get(get(K_55075, NM(295), SITE(80626)), NM(299), SITE(80627)) : get(get(K_55075, NM(295), SITE(80628)), NM(230), SITE(80629))); double e_55094 = Jmax((-0.12), num(get(o_55093, NM(298), SITE(80632)))); double d_55095 = ({ double t120194 = ({ Value t120193 = get(o_55093, NM(301), SITE(80633)); (num(t120193) - num(get(K_55075, NM(296), SITE(80634)))); }); (t120194 - num((truthy(get(get(K_55075, NM(103), SITE(80635)), NM(40), SITE(80636))) ? X_55072 : Value(std::atan(num(X_55072)))))); }); double up6_55096 = std::sin(e_55094); Value fire4_55097 = (truthy(get(L3_55071, NM(1188), SITE(80638))) ? element(get(L3_55071, NM(1188), SITE(80637)), lay2_55074) : Value(0.0));
double lx2_55098 = ((std::sin(d_55095) * std::cos(e_55094)) * 1.1); double ly2_55099 = ({ double t120197 = ((up6_55096 * 1.15) + (0.24 * (1.0 - num(fire4_55097)))); (t120197 - ({ double t120196 = (0.1 * num(fire4_55097)); (t120196 * (1.0 - num(({ const Value t120195[] = {el2_55079, Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t120195, uint32_t(3)); })))); })); }); double lz_55100 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_55095))));
double l_55101 = ({ const double t120198 = Jhypot({lx2_55098, ly2_55099, lz_55100}); truthy(t120198) ? t120198 : 1.0; }); double flat10_55102 = (1.0 - (0.5 * num(deck4_55085)));
(void)({ const Value t120207 = made(SHAPE(1494), {({ const Value t120199 = get(get(q2_55070, NM(241), SITE(80639)), NM(242), SITE(80640)); !t120199.none() ? t120199 : Value(0.4); }), Value((lx2_55098 / l_55101)), Value((ly2_55099 / l_55101)), Value((lz_55100 / l_55101)), Value(({ Value t120201 = get(k_55078, NM(74), SITE(80641)); (num(t120201) * num(({ const Value t120200[] = {Value(1.0), Value(0.55), fire4_55097}; call(G.mix_26, undefined, t120200, uint32_t(3)); }))); })), Value(({ Value t120202 = get(k_55078, NM(1126), SITE(80642)); (num(t120202) - (0.1 * num(grim_55076))); })), Value(({ double t120205 = (num(get(k_55078, NM(603), SITE(80643))) * flat10_55102); (t120205 * num(({ const Value t120203[] = {Value(0.45), Value(1.0), Value(({ Value t120204 = get(L3_55071, NM(231), SITE(80644)); Jmax(num(t120204), num(get(L3_55071, NM(299), SITE(80645)))); }))}; call(G.mix_26, undefined, t120203, uint32_t(3)); }))); })), Value(({ double t120206 = (num(get(k_55078, NM(192), SITE(80646))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_55095))))); (t120206 * (1.0 - num(deck4_55085))); }))}); set(self, NM(1686), t120207, SITE(80647)); t120207; });
return undefined;
}
// l 48123
Value w8937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56642 = c[0]; Value s2_56643 = c[1]; Value w_56644 = c[2]; 
Value x_56645 = get(self, NM(0), SITE(83858));
(void)({ const Value t124027 = x_56645; invoke(t124027, NM(141), SITE(83859), nullptr, uint32_t(0)); });
(void)({ const Value t124028 = q2_56642; ({ const Value t124029[] = {Value(function(w8938, "", 2, {x_56645}, 2))}; invoke(t124028, NM(12), SITE(83860), t124029, uint32_t(1)); }); });
(void)({ const Value t124030 = self; ({ const Value t124031[] = {s2_56643, w_56644}; invoke(t124030, NM(205), SITE(83861), t124031, uint32_t(2)); }); });
return undefined;
}
// chain 48490
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value p_56806 = c[0]; Value a2_56807 = c[1]; Value b_56808 = c[2]; Value load_56809 = c[3]; 
double n3_56810 = Jmax(2.0, Jround((({ double t124380 = ({ Value t124378 = element(b_56808, 0.0); (num(t124378) - num(element(a2_56807, 0.0))); }); Jhypot(t124380, ({ Value t124379 = element(b_56808, 1.0); (num(t124379) - num(element(a2_56807, 1.0))); })); }) / 0.045)));
{ double i_56811 = 0.0;
for (; (i_56811 < n3_56810); (i_56811 = (i_56811 + 1.0))) {
{
double u_56812 = ((i_56811 + 0.5) / n3_56810); Value X_56813 = ({ const Value t124382[] = {element(a2_56807, 0.0), element(b_56808, 0.0), Value(u_56812)}; call(G.mix5_1330, undefined, t124382, uint32_t(3)); }); Value Y_56814 = ({ const Value t124383[] = {element(a2_56807, 1.0), element(b_56808, 1.0), Value(u_56812)}; call(G.mix5_1330, undefined, t124383, uint32_t(3)); });
(void)({ const Value t124384 = p_56806; ({ const Value t124385[] = {X_56813, Y_56814, Value(0.016), Value(0.0), (truthy(double(i32(i_56811) & i32(1.0))) ? TX(1619) : TX(4163)), Value(0.007)}; invoke(t124384, NM(94), SITE(84071), t124385, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 49857
Value w9109(const Call& c) { (void)c;     Value v_57270 = c[0]; Value i_57271 = c[1]; 
return Value(Jmin(255.0, (num(v_57270) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_57271)))));
}
// clamp10 49905
Value w9117(const Call& c) { (void)c;     Value x_57318 = c[0]; Value t125684 = c[1]; if (t125684.undef()) t125684 = Value(0.0); Value a2_57319 = t125684; Value t125685 = c[2]; if (t125685.undef()) t125685 = Value(1.0); Value b_57320 = t125685; 
return (less(x_57318, a2_57319, 0) ? a2_57319 : (less(x_57318, b_57320, 1) ? b_57320 : x_57318));
}
// function 51493
Value w9190(const Call& c) { (void)c;     Value i_57639 = c[0]; 
return Value(equal(get(i_57639, NM(149), SITE(85259)), TX(174)));
}
// function 51868
Value w9236(const Call& c) { (void)c;   Box* l_57931 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_57933 = c[0]; Value z_57934 = c[1]; 
return ({ const Value t126863 = get(get(l_57931->v, NM(560), SITE(85592)), NM(1317), SITE(85593)); ({ const Value t126864[] = {g_57933, z_57934}; invoke(t126863, NM(1398), SITE(85594), t126864, uint32_t(2)); }); });
}
// engadin 57561
Value w9404(const Call& c) { Globals& G = *now_; (void)c;     Value K_58953 = c[0]; Value x_58954 = c[1]; Value y_58955 = c[2]; Value m3_58956 = c[3]; Value o_58957 = c[4]; 
Value r_58958 = Value(function(w9405, "r", 1, {o_58957}, 2)); Value P14_58959 = f92(K_58953, made(SHAPE(31), {x_58954, y_58955, m3_58956, ({ const Value t129448[] = {K_58953}; call(G.near_346, undefined, t129448, uint32_t(1)); }), get(K_58953, NM(205), SITE(87163)), r_58958}), undefined); Value w_58960 = get(o_58957, NM(30), SITE(87164)); double H6_58961 = (8.6 + (2.4 * num(f9405(Value(1.0), o_58957)))); Value wall4_58962 = ({ Value t129449 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t129449, double(i32((num(f9405(Value(2.0), o_58957)) * 4.0)) | i32(0.0))); }); Value dark4_58963 = ({ const Value t129450 = wall4_58962; ({ const Value t129451[] = {Value(function(w9406, "", 1, {}, 2))}; invoke(t129450, NM(41), SITE(87165), t129451, uint32_t(1)); }); }); double rise_58964 = (num(w_58960) * 0.2);
(void)({ const Value t129452 = P14_58959; ({ const Value t129453[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_58961)}), listed({Value((num(w_58960) / 2.0)), Value((H6_58961 + rise_58964))}), listed({w_58960, Value(H6_58961)}), listed({w_58960, Value((-0.3))})}), wall4_58962}; invoke(t129452, NM(211), SITE(87166), t129453, uint32_t(2)); }); });
if (less(m3_58956, Value(3.0), 1)) {
{
Value l_58970 = Value(array());
for (Walk t129454(listed({Value(0.35), Value((num(w_58960) - 1.25))})); t129454.next();) { Value a3_58971 = t129454.now();
{ double e_58972 = 0.0;
for (; (e_58972 < ((H6_58961 / 0.9) - 1.0)); (e_58972 = (e_58972 + 1.0))) {
{
(void)({ const Value t129456 = l_58970; ({ const Value t129457[] = {listed({listed({a3_58971, Value((0.3 + (e_58972 * 0.9)))}), listed({add(a3_58971, Value(0.9)), Value((0.3 + (e_58972 * 0.9)))}), listed({add(a3_58971, Value(0.9)), Value((1.2 + (e_58972 * 0.9)))}), listed({a3_58971, Value((1.2 + (e_58972 * 0.9)))}), listed({a3_58971, Value((0.3 + (e_58972 * 0.9)))})}), listed({listed({a3_58971, Value((0.3 + (e_58972 * 0.9)))}), listed({add(a3_58971, Value(0.9)), Value((1.2 + (e_58972 * 0.9)))})})}; invoke(t129456, NM(5), SITE(87167), t129457, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t129458 = P14_58959; ({ const Value t129459[] = {l_58970, dark4_58963, Value(0.8)}; invoke(t129458, NM(213), SITE(87168), t129459, uint32_t(3)); }); });
(void)({ const Value t129460 = P14_58959; ({ const Value t129461[] = {listed({({ const Value t129462 = global(NM(136), SITE(87169)); ({ const Value t129463[] = {made(SHAPE(10), {Value(41.0)}), Value(function(w9407, "", 2, {w_58960, Value(H6_58961)}, 2))}; invoke(t129462, NM(80), SITE(87170), t129463, uint32_t(2)); }); })}), dark4_58963, Value(0.9)}; invoke(t129460, NM(213), SITE(87171), t129461, uint32_t(3)); }); });
(void)({ const Value t129464 = P14_58959; ({ const Value t129465[] = {Value((num(w_58960) / 2.0)), Value((H6_58961 + (rise_58964 * 0.3))), Value(0.75), null}; invoke(t129464, NM(215), SITE(87172), t129465, uint32_t(4)); }); });
(void)({ const Value t129466 = P14_58959; ({ const Value t129467[] = {({ const Value t129468 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t129469[] = {Value(function(w9408, "", 1, {w_58960, Value(H6_58961), Value(rise_58964)}, 2))}; invoke(t129468, NM(41), SITE(87173), t129469, uint32_t(1)); }); }), dark4_58963, Value(0.8)}; invoke(t129466, NM(213), SITE(87174), t129467, uint32_t(3)); }); });
}
}
double nx_58965 = Jmax(3.0, Jround((num(w_58960) / 3.2))); double d_58966 = ((num(w_58960) - 3.0) / nx_58965);
{ double f3_58976 = 0.0;
for (; (f3_58976 < 3.0); (f3_58976 = (f3_58976 + 1.0))) {
{ double e_58977 = 0.0;
for (; (e_58977 < nx_58965); (e_58977 = (e_58977 + 1.0))) {
{
if (truthy(({ const bool t129474 = !truthy(f3_58976); !t129474 ? Value(t129474) : ({ const bool t129473 = (e_58977 == 1.0); t129473 ? Value(t129473) : ({ const bool t129472 = (e_58977 == (nx_58965 - 1.0)); !t129472 ? Value(t129472) : get(o_58957, NM(337), SITE(87175)); }); }); }))) {
continue;
}
double a3_58978 = (1.5 + (d_58966 * (e_58977 + 0.5))); double b_58979 = (1.1 + (f3_58976 * 2.75));
(void)({ const Value t129475 = P14_58959; ({ const Value t129476[] = {listed({listed({Value((a3_58978 - 0.85)), Value((b_58979 - 0.3))}), listed({Value((a3_58978 - 0.85)), Value((b_58979 + 1.35))}), listed({Value((a3_58978 + 0.85)), Value((b_58979 + 1.35))}), listed({Value((a3_58978 + 0.85)), Value((b_58979 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_58956, Value(3.0), 1))}; invoke(t129475, NM(211), SITE(87176), t129476, uint32_t(3)); }); });
(void)({ const Value t129477 = P14_58959; ({ const Value t129478[] = {listed({listed({Value((a3_58978 - 0.85)), Value((b_58979 - 0.3))}), listed({Value((a3_58978 - 0.48)), Value(b_58979)}), listed({Value((a3_58978 - 0.48)), Value((b_58979 + 1.05))}), listed({Value((a3_58978 - 0.85)), Value((b_58979 + 1.35))})}), dark4_58963, Value(false)}; invoke(t129477, NM(211), SITE(87177), t129478, uint32_t(3)); }); });
(void)({ const Value t129479 = P14_58959; ({ const Value t129480[] = {Value((a3_58978 - 0.48)), Value(b_58979), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t129482 = ({ Value t129481 = get(o_58957, NM(86), SITE(87178)); add(t129481, Value((f3_58976 * 9.0))); }); add(t129482, Value(e_58977)); })}; invoke(t129479, NM(222), SITE(87179), t129480, uint32_t(9)); }); });
if (truthy(({ const Value t129486 = ({ const Value t129484 = ({ const double t129483 = f3_58976; !truthy(t129483) ? Value(t129483) : Value(less(get(K_58953, NM(307), SITE(87180)), Value(0.3), 0)); }); !truthy(t129484) ? t129484 : Value(less(get(get(K_58953, NM(154), SITE(87181)), NM(231), SITE(87182)), Value(0.1), 1)); }); !truthy(t129486) ? t129486 : Value(less(f9405(Value(({ double t129485 = (20.0 + e_58977); (t129485 + (f3_58976 * 9.0)); })), o_58957), Value(0.5), 0)); }))) {
(void)({ const Value t129487 = P14_58959; ({ const Value t129488[] = {Value((a3_58978 - 0.6)), Value((b_58979 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t129487, NM(212), SITE(87183), t129488, uint32_t(6)); }); });
}
}
} }
} }
double a2_58967 = (1.5 + (d_58966 * 1.5));
(void)({ const Value t129489 = P14_58959; ({ const Value t129490[] = {listed({listed({Value((a2_58967 - 1.3)), Value(0.0)}), listed({Value((a2_58967 - 1.3)), Value(2.1)}), listed({Value((a2_58967 - 0.8)), Value(2.9)}), listed({Value(a2_58967), Value(3.2)}), listed({Value((a2_58967 + 0.8)), Value(2.9)}), listed({Value((a2_58967 + 1.3)), Value(2.1)}), listed({Value((a2_58967 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t129489, NM(211), SITE(87184), t129490, uint32_t(2)); }); });
(void)({ const Value t129491 = P14_58959; ({ const Value t129492[] = {listed({listed({listed({Value(a2_58967), Value(0.0)}), listed({Value(a2_58967), Value(3.2)})})}), get(P14_58959, NM(205), SITE(87185)), Value(0.9)}; invoke(t129491, NM(213), SITE(87186), t129492, uint32_t(3)); }); });
(void)({ const Value t129493 = P14_58959; ({ const Value t129494[] = {listed({listed({Value((-1.0)), Value((H6_58961 - (1.0 * 0.4)))}), listed({Value((num(w_58960) / 2.0)), Value(((H6_58961 + rise_58964) + 0.1))}), listed({add(w_58960, Value(1.0)), Value((H6_58961 - 0.4))}), listed({add(w_58960, Value(1.0)), Value(H6_58961)}), listed({Value((num(w_58960) / 2.0)), Value(((H6_58961 + rise_58964) + 0.6))}), listed({Value((-1.0)), Value(H6_58961)})}), ({ const Value t129495 = P14_58959; ({ const Value t129496[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t129495, NM(217), SITE(87187), t129496, uint32_t(1)); }); })}; invoke(t129493, NM(211), SITE(87188), t129494, uint32_t(2)); }); });
if (less(f9405(Value(5.0), o_58957), Value(0.7), 0)) {
(void)({ const Value t129497 = P14_58959; ({ const Value t129498[] = {Value((num(w_58960) * 0.68)), Value((H6_58961 + (rise_58964 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t129497, NM(212), SITE(87189), t129498, uint32_t(5)); }); });
}
if (truthy(get(o_58957, NM(337), SITE(87190)))) {
(void)({ const Value t129499[] = {K_58953, P14_58959, ({ Value t129500 = get(get(G.DIALECT_495, NM(1490), SITE(87191)), NM(2854), SITE(87192)); element(t129500, Jmod((Jmod(num(get(o_58957, NM(359), SITE(87193))), 7.0) + 7.0), 7.0)); }), w_58960, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1673, undefined, t129499, uint32_t(6)); });
}
return undefined;
}
// function 57572
Value w9408(const Call& c) { Globals& G = *now_; (void)c;   const Value w_58960 = c.fn->held_()[0]; const double H6_58961 = num(c.fn->held_()[1]); const double rise_58964 = num(c.fn->held_()[2]);  Value e_58975 = c[0]; 
return listed({listed({Value(({ double t129502 = (num(w_58960) / 2.0); (t129502 - (0.75 * std::cos(((num(e_58975) * G.TAU6_274) / 6.0)))); })), Value(((H6_58961 + (rise_58964 * 0.3)) - (0.75 * std::sin(((num(e_58975) * G.TAU6_274) / 6.0)))))}), listed({Value(({ double t129503 = (num(w_58960) / 2.0); (t129503 + (0.75 * std::cos(((num(e_58975) * G.TAU6_274) / 6.0)))); })), Value(((H6_58961 + (rise_58964 * 0.3)) + (0.75 * std::sin(((num(e_58975) * G.TAU6_274) / 6.0)))))})});
}
// netboats 57969
Value w9451(const Call& c) { Globals& G = *now_; (void)c;     Value K_59075 = c[0]; Value q2_59076 = c[1]; Value T4_59077 = c[2]; 
Value P14_59078 = f92(K_59075, T4_59077, undefined);
{ double e_59080 = 0.0;
for (; (e_59080 < 2.0); (e_59080 = (e_59080 + 1.0))) {
{
double a2_59081 = ((-5.0) + (e_59080 * 5.4)); Value c2_59082 = ({ Value t129616 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t129616, Jmod(double(i32(num(({ double t129615 = e_59080; add(Value(t129615), get(q2_59076, NM(92), SITE(87306))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t129617 = P14_59078; ({ const Value t129618[] = {listed({listed({Value((a2_59081 - 2.2)), Value(0.95)}), listed({Value((a2_59081 - 1.6)), Value(0.0)}), listed({Value((a2_59081 + 1.5)), Value(0.0)}), listed({Value((a2_59081 + 2.4)), Value(1.1)}), listed({Value((a2_59081 + 0.4)), Value(0.78)})}), c2_59082}; invoke(t129617, NM(211), SITE(87307), t129618, uint32_t(2)); }); });
(void)({ const Value t129619 = P14_59078; ({ const Value t129620[] = {listed({listed({listed({Value((a2_59081 - 2.1)), Value(0.82)}), listed({Value((a2_59081 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t129619, NM(213), SITE(87308), t129620, uint32_t(3)); }); });
}
} }
(void)({ const Value t129621 = P14_59078; ({ const Value t129622[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t129621, NM(213), SITE(87309), t129622, uint32_t(3)); }); });
Value l_59079 = Value(array());
{ double e_59083 = 0.0;
for (; (e_59083 <= 12.0); (e_59083 = (e_59083 + 1.0))) {
(void)({ const Value t129624 = l_59079; ({ const Value t129625[] = {listed({listed({Value((4.0 + (e_59083 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_59083 * 0.4))), Value((0.55 + (0.2 * std::sin(e_59083))))})})}; invoke(t129624, NM(5), SITE(87310), t129625, uint32_t(1)); }); });
} }
(void)({ const Value t129626 = P14_59078; ({ const Value t129627[] = {l_59079, ({ const Value t129628 = K_59075; ({ const Value t129629[] = {({ const Value t129630 = get(K_59075, NM(154), SITE(87311)); ({ const Value t129631[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t129630, NM(237), SITE(87312), t129631, uint32_t(1)); }); }), Value(0.8)}; invoke(t129628, NM(198), SITE(87313), t129629, uint32_t(2)); }); }), Value(0.8)}; invoke(t129626, NM(213), SITE(87314), t129627, uint32_t(3)); }); });
if (truthy(({ const Value t129632[] = {K_59075}; call(G.out4_1695, undefined, t129632, uint32_t(1)); }))) {
{
(void)({ const Value t129633[] = {K_59075, q2_59076, Value(7.0), made(SHAPE(1249), {TX(616), Value((-1.0)), Value(2.0), TX(371)})}; call(G.one3_1698, undefined, t129633, uint32_t(4)); });
(void)({ const Value t129634 = K_59075; ({ const Value t129635[] = {add(get(q2_59076, NM(64), SITE(87315)), Value(8.4)), get(q2_59076, NM(88), SITE(87316)), ({ const Value t129636[] = {K_59075, get(q2_59076, NM(92), SITE(87317)), made(SHAPE(177), {Value((-1.0))})}; call(G.kids_285, undefined, t129636, uint32_t(3)); })}; invoke(t129634, NM(107), SITE(87318), t129635, uint32_t(3)); }); });
}
}
return undefined;
}
// crystals 58270
Value w9479(const Call& c) { Globals& G = *now_; (void)c;     Value K_59243 = c[0]; Value q2_59244 = c[1]; Value T4_59245 = c[2]; 
Value P14_59246 = f92(K_59243, T4_59245, undefined);
(void)({ const Value t130013[] = {P14_59246, Value((-1.4)), Value(2.8)}; call(G.table4_1700, undefined, t130013, uint32_t(3)); });
{ double e_59247 = 0.0;
for (; (e_59247 < 7.0); (e_59247 = (e_59247 + 1.0))) {
{
double a2_59248 = ((-1.2) + (e_59247 * 0.38)); double h4_59249 = (0.16 + (0.22 * num(({ const Value t130015[] = {get(q2_59244, NM(92), SITE(87526)), Value(e_59247)}; call(G.hash_29, undefined, t130015, uint32_t(2)); }))));
(void)({ const Value t130016 = P14_59246; ({ const Value t130017[] = {listed({listed({Value((a2_59248 - 0.09)), Value(0.8)}), listed({Value((a2_59248 - 0.06)), Value((0.8 + (h4_59249 * 0.7)))}), listed({Value(a2_59248), Value((0.8 + h4_59249))}), listed({Value((a2_59248 + 0.08)), Value((0.8 + (h4_59249 * 0.66)))}), listed({Value((a2_59248 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_59247, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t130016, NM(211), SITE(87527), t130017, uint32_t(2)); }); });
}
} }
(void)({ const Value t130018[] = {P14_59246, TX(7106), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1704, undefined, t130018, uint32_t(7)); });
if (truthy(({ const Value t130019[] = {K_59243}; call(G.out4_1695, undefined, t130019, uint32_t(1)); }))) {
{
(void)({ const Value t130020[] = {K_59243, q2_59244, Value((-2.3)), made(SHAPE(1540), {Value(1.0), Value(2.0), TX(6299)})}; call(G.one3_1698, undefined, t130020, uint32_t(4)); });
(void)({ const Value t130021[] = {K_59243, q2_59244, Value(2.4), made(SHAPE(177), {Value((-1.0))}), Value(1.0)}; call(G.one3_1698, undefined, t130021, uint32_t(5)); });
}
}
return undefined;
}
// burros 60112
Value w9633(const Call& c) { (void)c;     Value K_60041 = c[0]; Value q2_60042 = c[1]; Value T4_60043 = c[2]; 
(void)({ const Value t132287 = K_60041; ({ const Value t132288[] = {q2_60042, TX(762), made(SHAPE(1192), {Value(double(i32((2.0 + (num(({ const Value t132289 = T4_60043; ({ const Value t132290[] = {Value(1.0)}; invoke(t132289, NM(108), SITE(88927), t132290, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_60042, NM(88), SITE(88928)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7169), TX(7170)}), listed({TX(765), TX(7171)}), listed({TX(7172), TX(7173)}), listed({TX(7174), TX(7175)})})})}; invoke(t132287, NM(1430), SITE(88929), t132288, uint32_t(3)); }); });
return undefined;
}
// species 61522
Value w9772(const Call& c) { (void)c;     Value r_60641 = c[0]; 
return (less(r_60641, Value(0.7), 0) ? listed({TX(1793), Value(0.3), Value(0.8)}) : listed({TX(1812), Value(0.3), Value(0.7)}));
}
// species 61904
Value w9786(const Call& c) { (void)c;     Value r_60657 = c[0]; 
return (less(r_60657, Value(0.7), 0) ? listed({TX(1812), Value(0.3), Value(0.8)}) : listed({TX(97), Value(0.5), Value(1.6)}));
}
// ridge3 62002
Value w9789(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60665 = c[0]; Value k_60666 = c[1]; Value x_60667 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t133518[] = {sd_60665, k_60666, x_60667}; call(G.noise_30, undefined, t133518, uint32_t(3)); })))));
}
// ironflower 62599
Value w9839(const Call& c) { Globals& G = *now_; (void)c;     Value K_60894 = c[0]; Value i_60895 = c[1]; Value T4_60896 = c[2]; 
Value P14_60897 = ({ const Value t133920[] = {K_60894, T4_60896}; call(G.kit3_1880, undefined, t133920, uint32_t(2)); }); bool k_60898 = less(({ const Value t133921 = T4_60896; ({ const Value t133922[] = {Value(1.0)}; invoke(t133921, NM(108), SITE(89908), t133922, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t133923 = P14_60897; ({ const Value t133924[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t133923, NM(212), SITE(89909), t133924, uint32_t(5)); }); });
(void)({ const Value t133925 = P14_60897; ({ const Value t133926[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t133925, NM(211), SITE(89910), t133926, uint32_t(2)); }); });
if (k_60898) {
{ double e_60899 = 0.0;
for (; (e_60899 < 7.0); (e_60899 = (e_60899 + 1.0))) {
{
double a2_60900 = ((M_PI * (e_60899 + 0.5)) / 7.0); double u_60901 = std::cos(a2_60900); double v_60902 = std::sin(a2_60900); Value q2_60903 = ({ Value t133928 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t133928, Jmod(e_60899, 3.0)); });
(void)({ const Value t133929 = P14_60897; ({ const Value t133930[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_60901 * 3.4) - (v_60902 * 1.3))), Value(((13.0 + (v_60902 * 3.4)) + (u_60901 * 1.3)))}), listed({Value((u_60901 * 8.0)), Value((13.0 + (v_60902 * 7.4)))}), listed({Value(((u_60901 * 3.4) + (v_60902 * 1.3))), Value(((13.0 + (v_60902 * 3.4)) - (u_60901 * 1.3)))})}), q2_60903}; invoke(t133929, NM(211), SITE(89911), t133930, uint32_t(2)); }); });
}
} }
} else {
for (Walk t133931(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t133931.next();) { const Value t133932 = listOf(t133931.now()); Value a2_60904 = element(t133932, 0.0); Value b_60905 = element(t133932, 1.0); Value h4_60906 = element(t133932, 2.0); Value q2_60907 = element(t133932, 3.0);
{
(void)({ const Value t133933 = P14_60897; ({ const Value t133934[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_60904, b_60905})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_60897, NM(200), SITE(89912))))))}; invoke(t133933, NM(213), SITE(89913), t133934, uint32_t(3)); }); });
(void)({ const Value t133935 = P14_60897; ({ const Value t133936[] = {a2_60904, b_60905, h4_60906, q2_60907}; invoke(t133935, NM(215), SITE(89914), t133936, uint32_t(4)); }); });
(void)({ const Value t133937 = P14_60897; ({ const Value t133938[] = {listed({listed({a2_60904, Value((num(b_60905) - (num(h4_60906) * 0.96)))}), listed({add(a2_60904, Value((num(h4_60906) * 0.9))), Value((num(b_60905) - (num(h4_60906) * 0.3)))}), listed({add(a2_60904, Value((num(h4_60906) * 0.7))), add(b_60905, Value((num(h4_60906) * 0.6)))}), listed({add(a2_60904, Value((num(h4_60906) * 0.2))), add(b_60905, Value((num(h4_60906) * 0.2)))})}), Value(0.16)}; invoke(t133937, NM(218), SITE(89915), t133938, uint32_t(2)); }); });
}
}
}
(void)({ const Value t133939[] = {K_60894, i_60895, Value((num(get(i_60895, NM(88), SITE(89916))) - 1.0)), listed({listed({Value((-15.0)), TX(2041), ({ Value t133940 = G.PAINT_1890; element(t133940, Jmod(num(get(i_60895, NM(86), SITE(89917))), 7.0)); })})})}; call(G.cars2_1887, undefined, t133939, uint32_t(4)); });
(void)({ const Value t133941[] = {K_60894, i_60895, Value((num(get(i_60895, NM(88), SITE(89918))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(204), {TX(615), Value(1.0)})}), listed({Value(5.0), made(SHAPE(3), {TX(950), Value((-1.0))})})})}; call(G.people3_1886, undefined, t133941, uint32_t(4)); });
return undefined;
}
// localcasino 63056
Value w9876(const Call& c) { Globals& G = *now_; (void)c;     Value K_61177 = c[0]; Value i_61178 = c[1]; Value T4_61179 = c[2]; 
(void)({ const Value t134723[] = {K_61177, i_61178, Value(function(w9877, "", 0, {K_61177, T4_61179, i_61178}, 2))}; call(G.rooted_1889, undefined, t134723, uint32_t(3)); });
(void)({ const Value t134724[] = {K_61177, i_61178, Value(Jmax(53.0, (num(get(i_61178, NM(88), SITE(90390))) - 5.0))), ({ const Value t134725 = global(NM(136), SITE(90391)); ({ const Value t134726[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w9878, "", 2, {i_61178}, 2))}; invoke(t134725, NM(80), SITE(90392), t134726, uint32_t(2)); }); })}; call(G.cars2_1887, undefined, t134724, uint32_t(4)); });
return undefined;
}
// stonepier 63403
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value K_61360 = c[0]; Value i_61361 = c[1]; Value T4_61362 = c[2]; 
Value o_61363 = ({ const Value t135321[] = {K_61360, i_61361, T4_61362, Value(0.0), Value(1.0)}; call(G.afloat2_1611, undefined, t135321, uint32_t(5)); });
if (!truthy(o_61363)) {
return undefined;
}
Value P14_61364 = ({ const Value t135322[] = {K_61360, get(o_61363, NM(811), SITE(90782))}; call(G.kit3_1880, undefined, t135322, uint32_t(2)); });
(void)({ const Value t135323 = P14_61364; ({ const Value t135324[] = {({ const Value t135325 = global(NM(136), SITE(90783)); ({ const Value t135326[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w9908, "", 2, {}, 2))}; invoke(t135325, NM(80), SITE(90784), t135326, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t135323, NM(213), SITE(90785), t135324, uint32_t(3)); }); });
(void)({ const Value t135327 = P14_61364; ({ const Value t135328[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t135327, NM(212), SITE(90786), t135328, uint32_t(5)); }); });
(void)({ const Value t135329 = P14_61364; ({ const Value t135330[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t135329, NM(212), SITE(90787), t135330, uint32_t(5)); }); });
(void)({ const Value t135331 = P14_61364; ({ const Value t135332[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t135333 = P14_61364; ({ const Value t135334[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t135333, NM(217), SITE(90788), t135334, uint32_t(1)); }); })}; invoke(t135331, NM(211), SITE(90789), t135332, uint32_t(2)); }); });
for (Walk t135335(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t135335.next();) { const Value t135336 = listOf(t135335.now()); Value a2_61367 = element(t135336, 0.0); Value q2_61368 = element(t135336, 1.0);
{
double b_61369 = (0.08 * std::sin(num(add(get(K_61360, NM(105), SITE(90790)), a2_61367))));
(void)({ const Value t135337 = P14_61364; ({ const Value t135338[] = {listed({listed({Value((num(a2_61367) - 2.6)), Value(b_61369)}), listed({Value((num(a2_61367) - 2.8)), Value((0.9 + b_61369))}), listed({add(a2_61367, Value(2.0)), Value((0.9 + b_61369))}), listed({add(a2_61367, Value(3.2)), Value((1.0 + b_61369))}), listed({add(a2_61367, Value(2.4)), Value(b_61369)})}), q2_61368}; invoke(t135337, NM(211), SITE(90791), t135338, uint32_t(2)); }); });
(void)({ const Value t135339 = P14_61364; ({ const Value t135340[] = {listed({listed({Value((num(a2_61367) - 0.2)), Value((0.9 + b_61369))}), listed({a2_61367, Value((1.6 + b_61369))}), listed({add(a2_61367, Value(0.8)), Value((0.9 + b_61369))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t135339, NM(211), SITE(90792), t135340, uint32_t(2)); }); });
(void)({ const Value t135341[] = {K_61360, P14_61364, Value((num(a2_61367) - 2.6)), add(a2_61367, Value(2.6)), Value(0.6)}; call(G.mirror_287, undefined, t135341, uint32_t(5)); });
}
}
if (truthy(({ const Value t135342[] = {K_61360}; call(G.day6_1881, undefined, t135342, uint32_t(1)); }))) {
{
(void)({ const Value t135343 = P14_61364; ({ const Value t135344[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t135343, NM(212), SITE(90793), t135344, uint32_t(5)); }); });
(void)({ const Value t135345[] = {K_61360, get(i_61361, NM(88), SITE(90794)), ({ const Value t135346 = P14_61364; ({ const Value t135347[] = {Value((-7.0))}; invoke(t135346, NM(90), SITE(90795), t135347, uint32_t(1)); }); }), ({ const Value t135348 = P14_61364; ({ const Value t135349[] = {Value(1.4)}; invoke(t135348, NM(207), SITE(90796), t135349, uint32_t(1)); }); }), get(i_61361, NM(86), SITE(90797)), made(SHAPE(3), {TX(857), Value((-1.0))})}; call(G.manAt_1907, undefined, t135345, uint32_t(6)); });
}
}
(void)({ const double t135350 = 1.0; set(get(K_61360, NM(110), SITE(90798)), NM(163), Value(t135350), SITE(90799)); t135350; });
return undefined;
}
// openpit 63576
Value w9922(const Call& c) { Globals& G = *now_; (void)c;     Value K_61461 = c[0]; Value i_61462 = c[1]; Value T4_61463 = c[2]; 
Value P14_61464 = ({ const Value t135613[] = {K_61461, T4_61463, made(SHAPE(1233), {({ const Value t135614 = K_61461; ({ const Value t135615[] = {Value(0.3), get(T4_61463, NM(200), SITE(90944))}; invoke(t135614, NM(356), SITE(90945), t135615, uint32_t(2)); }); }), Value((less(({ const Value t135616 = T4_61463; ({ const Value t135617[] = {Value(1.0)}; invoke(t135616, NM(108), SITE(90946), t135617, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135613, uint32_t(3)); }); Value s2_61465 = get(i_61462, NM(86), SITE(90947)); double w_61466 = 520.0; double n3_61467 = 9.0; Value l_61468 = listed({listed({Value(((-w_61466) * 1.3)), Value((-190.0))})});
{ double e_61472 = 0.0;
for (; (e_61472 <= 22.0); (e_61472 = (e_61472 + 1.0))) {
{
double u_61473 = (e_61472 / 22.0);
(void)({ const Value t135619 = l_61468; ({ const Value t135620[] = {listed({Value(((-w_61466) + ((2.0 * w_61466) * u_61473))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_61473)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t135621[] = {s2_61465, Value(e_61472)}; call(G.hash_29, undefined, t135621, uint32_t(2)); }))))))})}; invoke(t135619, NM(5), SITE(90948), t135620, uint32_t(1)); }); });
}
} }
(void)({ const Value t135622 = l_61468; ({ const Value t135623[] = {listed({Value((w_61466 * 1.3)), Value((-190.0))})}; invoke(t135622, NM(5), SITE(90949), t135623, uint32_t(1)); }); });
(void)({ const Value t135624 = P14_61464; ({ const Value t135625[] = {l_61468, ({ const Value t135626 = K_61461; ({ const Value t135627[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t135626, NM(253), SITE(90950), t135627, uint32_t(2)); }); })}; invoke(t135624, NM(211), SITE(90951), t135625, uint32_t(2)); }); });
(void)({ const Value t135628 = get(K_61461, NM(110), SITE(90952)); invoke(t135628, NM(54), SITE(90953), nullptr, uint32_t(0)); });
(void)({ const Value t135629 = P14_61464; ({ const Value t135630[] = {l_61468}; invoke(t135629, NM(210), SITE(90954), t135630, uint32_t(1)); }); });
(void)({ const Value t135631 = get(K_61461, NM(110), SITE(90955)); invoke(t135631, NM(262), SITE(90956), nullptr, uint32_t(0)); });
Value cut3_61469 = Value(array()); Value C5_61470 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_61474 = box(Value(0.0));
for (bool t135632 = false;; t135632 = true) { if (t135632) { e_61474 = box(e_61474->v); (e_61474->v = Value((num(e_61474->v) + 1.0)));
 } if (!less(e_61474->v, Value(n3_61467), 0)) break;
{
double u0_61475 = (num(e_61474->v) / n3_61467); double u1_61476 = (num(add(e_61474->v, Value(1.0))) / n3_61467);
(void)({ const Value t135633 = cut3_61469; ({ const Value t135634[] = {listed({Value(u0_61475), Value(u1_61476)})}; invoke(t135633, NM(5), SITE(90957), t135634, uint32_t(1)); }); });
double a2_61479 = f9923(u0_61475); double b_61480 = f9923(u1_61476);
(void)({ const Value t135635 = P14_61464; ({ const Value t135636[] = {listed({listed({Value(((-b_61480) + f9925(1.0, s2_61465, e_61474))), Value(f9924(u1_61476))}), listed({Value(((-b_61480) * 0.5)), Value(({ double t135637 = (f9924(u1_61476) + 7.0); (t135637 + f9925(2.0, s2_61465, e_61474)); }))}), listed({Value(0.0), Value((f9924(u1_61476) + 10.0))}), listed({Value((b_61480 * 0.5)), Value(({ double t135638 = (f9924(u1_61476) + 6.0); (t135638 + f9925(3.0, s2_61465, e_61474)); }))}), listed({Value((b_61480 + f9925(4.0, s2_61465, e_61474))), Value(f9924(u1_61476))}), listed({Value(a2_61479), Value(f9924(u0_61475))}), listed({Value((a2_61479 * 0.5)), Value((f9924(u0_61475) + 6.0))}), listed({Value(0.0), Value((f9924(u0_61475) + 9.0))}), listed({Value(((-a2_61479) * 0.5)), Value((f9924(u0_61475) + 6.0))}), listed({Value((-a2_61479)), Value(f9924(u0_61475))})}), ({ const Value t135639 = K_61461; ({ const Value t135640[] = {({ const Value t135641 = element(C5_61470, e_61474->v); ({ const Value t135642[] = {Value(function(w9926, "", 1, {Value(reinterpret_cast<uint64_t>(e_61474), 0)}, 2))}; invoke(t135641, NM(41), SITE(90958), t135642, uint32_t(1)); }); }), Value(0.7)}; invoke(t135639, NM(253), SITE(90959), t135640, uint32_t(2)); }); }), Value(false)}; invoke(t135635, NM(211), SITE(90960), t135636, uint32_t(3)); }); });
(void)({ const Value t135643 = P14_61464; ({ const Value t135644[] = {listed({listed({listed({Value((-b_61480)), Value(f9924(u1_61476))}), listed({Value(((-b_61480) * 0.5)), Value((f9924(u1_61476) + 7.0))}), listed({Value(0.0), Value((f9924(u1_61476) + 10.0))}), listed({Value((b_61480 * 0.5)), Value((f9924(u1_61476) + 6.0))}), listed({Value(b_61480), Value(f9924(u1_61476))})})}), ({ const Value t135645 = K_61461; ({ const Value t135646[] = {({ const Value t135647 = get(K_61461, NM(154), SITE(90961)); ({ const Value t135648[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t135647, NM(237), SITE(90962), t135648, uint32_t(1)); }); }), Value(0.5)}; invoke(t135645, NM(198), SITE(90963), t135646, uint32_t(2)); }); }), Value(0.8)}; invoke(t135643, NM(213), SITE(90964), t135644, uint32_t(3)); }); });
}
} }
(void)({ const Value t135649 = P14_61464; ({ const Value t135650[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t135649, NM(218), SITE(90965), t135650, uint32_t(2)); }); });
(void)({ const Value t135651 = get(K_61461, NM(110), SITE(90966)); invoke(t135651, NM(61), SITE(90967), nullptr, uint32_t(0)); });
(void)({ cut3_61469; undefined; });
double t_61471 = (num(get(K_61461, NM(105), SITE(90968))) * 3.0);
{ double e_61486 = 0.0;
for (; (e_61486 < 5.0); (e_61486 = (e_61486 + 1.0))) {
{
double k_61487 = double(i32((2.0 + (e_61486 * 1.5))) | i32(0.0)); double W8_61488 = (60.0 + (210.0 * Jpow((k_61487 / n3_61467), 0.8))); double x_61489 = (Jmod((Jmod(({ double t135653 = (t_61471 * (truthy(double(i32(e_61486) & i32(1.0))) ? 1.0 : (-1.0))); (t135653 + (e_61486 * 170.0)); }), (2.0 * W8_61488)) + (2.0 * W8_61488)), (2.0 * W8_61488)) - W8_61488);
(void)({ const Value t135654 = P14_61464; ({ const Value t135655[] = {Value(x_61489), Value((((-40.0) + ((232.0 * k_61487) / n3_61467)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t135654, NM(212), SITE(90969), t135655, uint32_t(6)); }); });
(void)({ const Value t135656 = P14_61464; ({ const Value t135657[] = {Value((x_61489 + (truthy(double(i32(e_61486) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_61487) / n3_61467))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t135656, NM(225), SITE(90970), t135657, uint32_t(4)); }); });
}
} }
(void)({ const Value t135658 = P14_61464; ({ const Value t135659[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t135658, NM(225), SITE(90971), t135659, uint32_t(3)); }); });
(void)({ const Value t135660 = P14_61464; ({ const Value t135661[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t135660, NM(225), SITE(90972), t135661, uint32_t(3)); }); });
return undefined;
}
// function 63592
Value w9926(const Call& c) { (void)c;   Box* e_61474 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_61485 = c[0]; 
return Value((num(v_61485) * (1.03 - (0.02 * num(e_61474->v)))));
}
// rockOf 64003
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61783 = c[0]; Value a2_61784 = c[1]; Value b_61785 = c[2]; Value w_61786 = c[3]; Value h4_61787 = c[4]; Value s2_61788 = c[5]; Value t136414 = c[6]; if (t136414.undef()) t136414 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_61789 = t136414; 
Value l_61790 = Value(array());
{ double e_61791 = 0.0;
for (; (e_61791 < 26.0); (e_61791 = (e_61791 + 1.0))) {
{
double t_61792 = ({ double t136416 = (e_61791 / 26.0); (t136416 * G.TAU6_274); }); double u_61793 = std::cos(t_61792); double v_61794 = std::sin(t_61792); double k_61795 = (({ double t136418 = ({ double t136417 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_61792)), s2_61788))))); (t136417 + (0.04 * std::sin(((3.0 * t_61792) + (num(s2_61788) * 1.7))))); }); (t136418 + (0.02 * std::sin(((5.0 * t_61792) + (num(s2_61788) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_61793), 1.4) + Jpow(std::fabs(v_61794), 1.4)), 0.55));
(void)({ const Value t136419 = l_61790; ({ const Value t136420[] = {listed({add(a2_61784, Value((((u_61793 * num(w_61786)) / 2.0) * k_61795))), Value(({ Value t136422 = add(b_61785, Value((num(h4_61787) * 0.08))); Jmax(num(t136422), num(({ Value t136421 = add(b_61785, Value((num(h4_61787) / 2.0))); add(t136421, Value((((v_61794 * num(h4_61787)) / 2.0) * k_61795))); }))); }))})}; invoke(t136419, NM(5), SITE(91444), t136420, uint32_t(1)); }); });
}
} }
(void)({ const Value t136423 = P14_61783; ({ const Value t136424[] = {l_61790, q2_61789}; invoke(t136423, NM(211), SITE(91445), t136424, uint32_t(2)); }); });
(void)({ const Value t136425 = get(P14_61783, NM(110), SITE(91446)); invoke(t136425, NM(54), SITE(91447), nullptr, uint32_t(0)); });
(void)({ const Value t136426 = P14_61783; ({ const Value t136427[] = {l_61790}; invoke(t136426, NM(210), SITE(91448), t136427, uint32_t(1)); }); });
(void)({ const Value t136428 = get(P14_61783, NM(110), SITE(91449)); invoke(t136428, NM(262), SITE(91450), nullptr, uint32_t(0)); });
(void)({ const Value t136429 = P14_61783; ({ const Value t136430[] = {listed({listed({add(a2_61784, Value((num(w_61786) * 0.06))), add(b_61785, Value((num(h4_61787) * 1.02)))}), listed({add(a2_61784, Value((num(w_61786) * 0.6))), add(b_61785, Value((num(h4_61787) * 1.02)))}), listed({add(a2_61784, Value((num(w_61786) * 0.6))), b_61785}), listed({add(a2_61784, Value((num(w_61786) * 0.1))), b_61785}), listed({add(a2_61784, Value((num(w_61786) * 0.26))), add(b_61785, Value((num(h4_61787) * 0.45)))})}), Value(0.16)}; invoke(t136429, NM(218), SITE(91451), t136430, uint32_t(2)); }); });
(void)({ const Value t136431 = get(P14_61783, NM(110), SITE(91452)); invoke(t136431, NM(61), SITE(91453), nullptr, uint32_t(0)); });
return undefined;
}
// muledeer 64603
Value w10043(const Call& c) { Globals& G = *now_; (void)c;     Value K_62136 = c[0]; Value q2_62137 = c[1]; Value T4_62138 = c[2]; 
(void)({ const Value t137292[] = {K_62136, q2_62137, (less(({ const Value t137293 = T4_62138; ({ const Value t137294[] = {Value(2.0)}; invoke(t137293, NM(108), SITE(91991), t137294, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1811) : TX(1810)), Value((2.0 + double(i32((num(({ const Value t137295 = T4_62138; ({ const Value t137296[] = {Value(1.0)}; invoke(t137295, NM(108), SITE(91992), t137296, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1630), {TX(1810), listed({TX(7522), TX(7553)}), Value(0.86)})}; call(G.flock_1916, undefined, t137292, uint32_t(6)); });
return undefined;
}
// oldadit 64872
Value w10076(const Call& c) { Globals& G = *now_; (void)c;     Value K_62305 = c[0]; Value q2_62306 = c[1]; Value T4_62307 = c[2]; 
Value P14_62308 = f92(K_62305, T4_62307, undefined);
(void)({ const Value t137704 = P14_62308; ({ const Value t137705[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t137706 = K_62305; ({ const Value t137707[] = {({ const Value t137708 = get(K_62305, NM(154), SITE(92240)); ({ const Value t137709[] = {({ const Value t137714 = ({ Value t137711; t137711 = ({ const Value t137713 = ({ Value t137712 = get(K_62305, NM(351), SITE(92241)); element(t137712, get(get(K_62305, NM(102), SITE(92242)), NM(355), SITE(92243))); }); if (t137713.none()) goto L137710; get(t137713, NM(315), SITE(92244)); }); L137710: t137711; }); truthy(t137714) ? t137714 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t137708, NM(237), SITE(92245), t137709, uint32_t(1)); }); }), Value(0.3)}; invoke(t137706, NM(253), SITE(92246), t137707, uint32_t(2)); }); })}; invoke(t137704, NM(211), SITE(92247), t137705, uint32_t(2)); }); });
(void)({ const Value t137715 = P14_62308; ({ const Value t137716[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t137715, NM(211), SITE(92248), t137716, uint32_t(2)); }); });
(void)({ const Value t137717 = P14_62308; ({ const Value t137718[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_62307, NM(200), SITE(92249))))))}; invoke(t137717, NM(213), SITE(92250), t137718, uint32_t(3)); }); });
(void)({ const Value t137719 = P14_62308; ({ const Value t137720[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_62307, NM(200), SITE(92251))))))}; invoke(t137719, NM(213), SITE(92252), t137720, uint32_t(3)); }); });
(void)({ const Value t137721[] = {P14_62308, TX(7589), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_1912, undefined, t137721, uint32_t(6)); });
(void)({ const Value t137722 = P14_62308; ({ const Value t137723[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t137722, NM(211), SITE(92253), t137723, uint32_t(2)); }); });
if (((less(({ const Value t137724 = T4_62307; ({ const Value t137725[] = {Value(3.0)}; invoke(t137724, NM(108), SITE(92254), t137725, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_62305, NM(154), SITE(92255)), NM(328), SITE(92256)), Value(2.0), 0)) && less(get(get(K_62305, NM(154), SITE(92257)), NM(328), SITE(92258)), Value((-7.0)), 1))) {
{ double e_62309 = 0.0;
for (; (e_62309 < 5.0); (e_62309 = (e_62309 + 1.0))) {
{
double t_62310 = ({ double t137727 = (num(get(K_62305, NM(105), SITE(92259))) * 1.4); (t137727 + (e_62309 * 1.3)); }); double a2_62311 = (2.6 * std::sin(((t_62310 * 0.7) + e_62309))); double b_62312 = ((3.0 + (1.6 * std::sin(t_62310))) + (e_62309 * 0.5)); double f3_62313 = (0.2 * std::sin(({ double t137728 = (num(get(K_62305, NM(105), SITE(92260))) * 16.0); (t137728 + e_62309); })));
(void)({ const Value t137729 = P14_62308; ({ const Value t137730[] = {listed({listed({Value((a2_62311 - 0.32)), Value((b_62312 + f3_62313))}), listed({Value(a2_62311), Value(b_62312)}), listed({Value((a2_62311 + 0.32)), Value((b_62312 + f3_62313))}), listed({Value(a2_62311), Value((b_62312 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t137729, NM(211), SITE(92261), t137730, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// LIGHTS 65960
Value w10172(const Call& c) { (void)c;      
return Value(function(w10173, "", 1, {}, 2));
}
// show 66715
Value w10256(const Call& c) { (void)c;     Value K_63238 = c[0]; Value a2_63239 = c[1]; Value f3_63240 = c[2]; 
if (less(a2_63239, Value(0.01), 0)) {
return undefined;
}
const Value t139783 = K_63238; needObject(t139783); Value c2_63241 = get(t139783, NM(110), SITE(93405)); Value o_63242 = get(c2_63241, NM(163), SITE(93406));
(void)({ const double t139784 = (num(o_63242) * num(a2_63239)); set(c2_63241, NM(163), Value(t139784), SITE(93407)); t139784; });
(void)call(f3_63240, undefined, nullptr, uint32_t(0));
(void)({ const Value t139785 = o_63242; set(c2_63241, NM(163), t139785, SITE(93408)); t139785; });
return undefined;
}
// bikeman 67219
Value w10328(const Call& c) { (void)c;     Value K_63566 = c[0]; Value q2_63567 = c[1]; Value T4_63568 = c[2]; 
double far6_63569 = 90.0; double v_63570 = 4.2; double u_63571 = Jmod(num(({ double t140315 = ((num(get(K_63566, NM(105), SITE(93715))) * v_63570) / far6_63569); add(Value(t140315), ({ const Value t140313 = T4_63568; ({ const Value t140314[] = {Value(1.0)}; invoke(t140313, NM(108), SITE(93716), t140314, uint32_t(1)); }); })); })), 2.0); double dir_63572 = ((u_63571 < 1.0) ? 1.0 : (-1.0)); double a2_63573 = (((u_63571 < 1.0) ? u_63571 : (2.0 - u_63571)) * far6_63569); Value k_63574 = ({ const Value t140316 = T4_63568; ({ const Value t140317[] = {Value(2.0)}; invoke(t140316, NM(108), SITE(93717), t140317, uint32_t(1)); }); });
(void)({ double t140318 = (num(add(get(q2_63567, NM(64), SITE(93718)), Value(a2_63573))) - (far6_63569 / 2.0)); Value t140319 = get(q2_63567, NM(88), SITE(93719)); Value t140320 = Value(function(w10329, "", 1, {k_63574, T4_63568}, 2)); f2537(K_63566, t140318, t140319, dir_63572, a2_63573, t140320, get(q2_63567, NM(92), SITE(93720))); });
return undefined;
}
// onStreet 68858
Value w10476(const Call& c) { (void)c;     Value g_64409 = c[0]; Value t143049 = c[1]; if (t143049.undef()) t143049 = Value(12.0); Value w_64410 = t143049; Value t143050 = c[2]; if (t143050.undef()) t143050 = Value(false); Value always_64411 = t143050; Value t143051 = c[3]; if (t143051.undef()) t143051 = null; Value heap5_64412 = t143051; 
return Value(function(w10477, "", 3, {heap5_64412, w_64410, g_64409, always_64411}, 2));
}
// function 69355
Value w10555(const Call& c) { (void)c;   const Value P14_64646 = c.fn->held_()[0]; const Value mat5_64647 = c.fn->held_()[1]; const Value S37_64645 = c.fn->held_()[2];   
(void)({ const Value t143745 = P14_64646; ({ const Value t143746[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t143747[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_64647, undefined, t143747, uint32_t(1)); })}; invoke(t143745, NM(211), SITE(95955), t143746, uint32_t(2)); }); });
if (truthy(get(S37_64645, NM(356), SITE(95956)))) {
(void)({ const Value t143748 = P14_64646; ({ const Value t143749[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t143750[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_64647, undefined, t143750, uint32_t(1)); }), Value(1.1)}; invoke(t143748, NM(213), SITE(95957), t143749, uint32_t(3)); }); });
}
return undefined;
}
// plant3 70486
Value w10630(const Call& c) { Globals& G = *now_; (void)c;     Value K_64980 = c[0]; Value P14_64981 = c[1]; Value a2_64982 = c[2]; Value h4_64983 = c[3]; Value s2_64984 = c[4]; Value q2_64985 = c[5]; 
const Value t144422 = K_64980; needObject(t144422); Value c2_64986 = get(t144422, NM(110), SITE(96322)); Value G15_64987 = ({ const Value t144423[] = {s2_64984}; call(G.palm3_2095, undefined, t144423, uint32_t(1)); });
(void)({ const Value t144430 = ({ const Value t144424 = K_64980; ({ const Value t144425[] = {({ const Value t144426 = K_64980; ({ const Value t144427[] = {({ const Value t144428 = get(K_64980, NM(154), SITE(96323)); ({ const Value t144429[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t144428, NM(237), SITE(96324), t144429, uint32_t(1)); }); }), get(get(K_64980, NM(154), SITE(96325)), NM(63), SITE(96326)), Value((0.35 * num(get(get(K_64980, NM(154), SITE(96327)), NM(189), SITE(96328)))))}; invoke(t144426, NM(199), SITE(96329), t144427, uint32_t(3)); }); })}; invoke(t144424, NM(198), SITE(96330), t144425, uint32_t(1)); }); }); set(c2_64986, NM(49), t144430, SITE(96331)); t144430; });
(void)f10631(listed({get(G15_64987, NM(195), SITE(96332))}), c2_64986, P14_64981, a2_64982, h4_64983);
(void)({ const Value t144431 = q2_64985; set(c2_64986, NM(49), t144431, SITE(96333)); t144431; });
(void)f10631(({ const Value t144432 = get(G15_64987, NM(194), SITE(96334)); ({ const Value t144433[] = {Value(function(w10632, "", 1, {G15_64987}, 2))}; invoke(t144432, NM(4), SITE(96335), t144433, uint32_t(1)); }); }), c2_64986, P14_64981, a2_64982, h4_64983);
return undefined;
}
// bigmarket 71108
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value K_65427 = c[0]; Value i_65428 = c[1]; Value T4_65429 = c[2]; 
const Value t145837 = T4_65429; needObject(t145837); Value r_65430 = get(t145837, NM(108), SITE(97245)); Value P14_65431 = ({ const Value t145838[] = {K_65427, i_65428, T4_65429, Value(22.0)}; call(G.street2_2127, undefined, t145838, uint32_t(4)); }); Value mat5_65432 = ({ const Value t145839[] = {K_65427}; call(G.near6_2076, undefined, t145839, uint32_t(1)); }); const Value t145840 = K_65427; needObject(t145840); Value c2_65433 = get(t145840, NM(110), SITE(97246)); Value L3_65434 = get(t145840, NM(154), SITE(97247));
(void)({ const double t145841 = 0.9; set(c2_65433, NM(144), Value(t145841), SITE(97248)); t145841; });
(void)({ const Value t145842 = P14_65431; ({ const Value t145843[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t145844[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_65432, undefined, t145844, uint32_t(1)); })}; invoke(t145842, NM(461), SITE(97249), t145843, uint32_t(2)); }); });
(void)({ const Value t145845 = P14_65431; ({ const Value t145846[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t145847 = K_65427; ({ const Value t145848[] = {({ const Value t145849 = K_65427; ({ const Value t145850[] = {({ const Value t145851 = L3_65434; ({ const Value t145852[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t145851, NM(237), SITE(97250), t145852, uint32_t(1)); }); }), G.WARM11_2070, Value((0.5 * num(get(L3_65434, NM(189), SITE(97251)))))}; invoke(t145849, NM(199), SITE(97252), t145850, uint32_t(3)); }); })}; invoke(t145847, NM(198), SITE(97253), t145848, uint32_t(1)); }); })}; invoke(t145845, NM(212), SITE(97254), t145846, uint32_t(5)); }); });
{ double e_65435 = 0.0;
for (; (e_65435 < 9.0); (e_65435 = (e_65435 + 1.0))) {
(void)({ const Value t145854 = P14_65431; ({ const Value t145855[] = {Value(((-18.0) + (e_65435 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t145856[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_65432, undefined, t145856, uint32_t(1)); })}; invoke(t145854, NM(212), SITE(97255), t145855, uint32_t(5)); }); });
} }
(void)({ const Value t145857 = P14_65431; ({ const Value t145858[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t145859[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_65432, undefined, t145859, uint32_t(1)); })}; invoke(t145857, NM(212), SITE(97256), t145858, uint32_t(5)); }); });
(void)({ const Value t145860 = P14_65431; ({ const Value t145861[] = {TX(7769), Value(0.0), Value(8.85), Value(1.5), ({ const Value t145862 = K_65427; ({ const Value t145863[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t145862, NM(198), SITE(97257), t145863, uint32_t(2)); }); })}; invoke(t145860, NM(60), SITE(97258), t145861, uint32_t(5)); }); });
{ double e_65436 = 0.0;
for (; (e_65436 < 8.0); (e_65436 = (e_65436 + 1.0))) {
{
double a2_65437 = ((-17.0) + (e_65436 * 4.4)); Value q2_65438 = ({ const Value t145865[] = {({ Value t145866 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t145866, Jmod(e_65436, 4.0)); })}; call(mat5_65432, undefined, t145865, uint32_t(1)); });
(void)({ const Value t145867 = P14_65431; ({ const Value t145868[] = {listed({listed({Value(a2_65437), Value(2.6)}), listed({Value((a2_65437 + 0.5)), Value(3.3)}), listed({Value((a2_65437 + 3.3)), Value(3.3)}), listed({Value((a2_65437 + 3.8)), Value(2.6)})}), q2_65438}; invoke(t145867, NM(211), SITE(97259), t145868, uint32_t(2)); }); });
(void)({ const Value t145869 = P14_65431; ({ const Value t145870[] = {Value((a2_65437 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t145871[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_65432, undefined, t145871, uint32_t(1)); })}; invoke(t145869, NM(212), SITE(97260), t145870, uint32_t(5)); }); });
{ double k_65439 = 0.0;
for (; (k_65439 < 5.0); (k_65439 = (k_65439 + 1.0))) {
(void)({ const Value t145873 = P14_65431; ({ const Value t145874[] = {Value(((a2_65437 + 0.7) + (k_65439 * 0.55))), Value(0.95), Value(0.26), ({ const Value t145875[] = {({ Value t145877 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t145877, Jmod(({ double t145876 = e_65436; (t145876 + k_65439); }), 4.0)); })}; call(mat5_65432, undefined, t145875, uint32_t(1)); }), Value(false)}; invoke(t145873, NM(215), SITE(97261), t145874, uint32_t(5)); }); });
} }
if (less(get(L3_65434, NM(189), SITE(97262)), Value(0.01), 1)) {
(void)({ const Value t145878[] = {K_65427, P14_65431, listed({listed({Value((a2_65437 + 1.8)), Value(2.5)})}), G.WARM11_2070, Value(1.0), Value(1.6)}; call(G.lampRow_2129, undefined, t145878, uint32_t(6)); });
}
}
} }
{ double e_65440 = 0.0;
for (; (e_65440 < 5.0); (e_65440 = (e_65440 + 1.0))) {
(void)({ const Value t145880[] = {K_65427, Value(({ double t145883 = ({ double t145881 = (num(get(i_65428, NM(64), SITE(97263))) - 15.0); (t145881 + (e_65440 * 7.0)); }); (t145883 + (2.0 * num(({ const Value t145882[] = {Value(e_65440)}; call(r_65430, undefined, t145882, uint32_t(1)); })))); })), Value((num(get(i_65428, NM(88), SITE(97264))) - 1.6)), Value(({ double t145884 = Jmod(num(get(i_65428, NM(86), SITE(97265))), 50.0); (t145884 + e_65440); })), made(SHAPE(181), {Value((truthy(double(i32(e_65440) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_65440, 2.0)) ? ({ 0.0; undefined; }) : TX(614))})}; call(G.farmer_2122, undefined, t145880, uint32_t(5)); });
} }
return undefined;
}
// function 71967
Value w10728(const Call& c) { Globals& G = *now_; (void)c;     Value K_65943 = c[0]; Value i_65944 = c[1]; Value T4_65945 = c[2]; 
Value P14_65946 = ({ const Value t147287[] = {K_65943, get(T4_65945, NM(90), SITE(98277)), add(({ const Value t147288 = K_65943; ({ const Value t147289[] = {({ const Value t147290 = get(K_65943, NM(101), SITE(98278)); ({ const Value t147291[] = {get(i_65944, NM(64), SITE(98279))}; invoke(t147290, NM(344), SITE(98280), t147291, uint32_t(1)); }); }), get(i_65944, NM(88), SITE(98281))}; invoke(t147288, NM(269), SITE(98282), t147289, uint32_t(2)); }); }), Value(1.0)), get(T4_65945, NM(200), SITE(98283)), get(T4_65945, NM(204), SITE(98284))}; call(G.pen5_2079, undefined, t147287, uint32_t(5)); }); Value br_65947 = ({ const Value t147292 = T4_65945; ({ const Value t147293[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t147292, NM(206), SITE(98285), t147293, uint32_t(1)); }); }); Value pale2_65948 = ({ const Value t147294 = T4_65945; ({ const Value t147295[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t147294, NM(206), SITE(98286), t147295, uint32_t(1)); }); }); Value dk_65949 = ({ const Value t147296 = K_65943; ({ const Value t147297[] = {G.BLACK11_2071, Value(0.55)}; invoke(t147296, NM(198), SITE(98287), t147297, uint32_t(2)); }); }); Value rows3_65950 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t147298 = 0.9; set(get(K_65943, NM(110), SITE(98288)), NM(144), Value(t147298), SITE(98289)); t147298; });
(void)({ const Value t147299 = P14_65946; ({ const Value t147300[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t147301 = T4_65945; ({ const Value t147302[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t147301, NM(206), SITE(98290), t147302, uint32_t(1)); }); })}; invoke(t147299, NM(211), SITE(98291), t147300, uint32_t(2)); }); });
(void)({ const Value t147303 = P14_65946; ({ const Value t147304[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t147305 = T4_65945; ({ const Value t147306[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t147305, NM(206), SITE(98292), t147306, uint32_t(1)); }); })}; invoke(t147303, NM(212), SITE(98293), t147304, uint32_t(5)); }); });
for (Walk t147307(listed({Value((-16.0)), Value((-12.6))})); t147307.next();) { Value a2_65951 = t147307.now();
(void)({ const Value t147308 = P14_65946; ({ const Value t147309[] = {a2_65951, Value(1.4), Value(1.5), Value(0.45), dk_65949, Value(false)}; invoke(t147308, NM(212), SITE(98294), t147309, uint32_t(6)); }); });
}
(void)({ const Value t147310 = P14_65946; ({ const Value t147311[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_65947}; invoke(t147310, NM(212), SITE(98295), t147311, uint32_t(5)); }); });
(void)({ const Value t147312 = P14_65946; ({ const Value t147313[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_65947}; invoke(t147312, NM(211), SITE(98296), t147313, uint32_t(2)); }); });
(void)({ const Value t147314 = P14_65946; ({ const Value t147315[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_65949}; invoke(t147314, NM(461), SITE(98297), t147315, uint32_t(2)); }); });
(void)({ const Value t147316 = P14_65946; ({ const Value t147317[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_65948, Value(Jmax(1.2, (0.22 * num(get(T4_65945, NM(200), SITE(98298))))))}; invoke(t147316, NM(213), SITE(98299), t147317, uint32_t(3)); }); });
(void)({ const Value t147318 = P14_65946; ({ const Value t147319[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_65948}; invoke(t147318, NM(212), SITE(98300), t147319, uint32_t(5)); }); });
(void)({ const Value t147320 = P14_65946; ({ const Value t147321[] = {({ const Value t147324 = ({ const Value t147322 = rows3_65950; ({ const Value t147323[] = {Value(function(w10729, "", 1, {}, 2))}; invoke(t147322, NM(41), SITE(98301), t147323, uint32_t(1)); }); }); ({ const Value t147325[] = {({ const Value t147326 = rows3_65950; ({ const Value t147327[] = {Value(function(w10730, "", 1, {}, 2))}; invoke(t147326, NM(41), SITE(98302), t147327, uint32_t(1)); }); })}; invoke(t147324, NM(366), SITE(98303), t147325, uint32_t(1)); }); }), ({ const Value t147328 = K_65943; ({ const Value t147329[] = {G.BLACK11_2071, Value(0.16)}; invoke(t147328, NM(198), SITE(98304), t147329, uint32_t(2)); }); }), Value(0.6)}; invoke(t147320, NM(213), SITE(98305), t147321, uint32_t(3)); }); });
(void)({ const Value t147330 = P14_65946; ({ const Value t147331[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t147332 = T4_65945; ({ const Value t147333[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t147332, NM(206), SITE(98306), t147333, uint32_t(1)); }); })}; invoke(t147330, NM(212), SITE(98307), t147331, uint32_t(5)); }); });
(void)({ const Value t147334 = P14_65946; ({ const Value t147335[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_65949, Value(false)}; invoke(t147334, NM(212), SITE(98308), t147335, uint32_t(6)); }); });
(void)({ const Value t147336 = P14_65946; ({ const Value t147337[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_65949, Value(false)}; invoke(t147336, NM(212), SITE(98309), t147337, uint32_t(6)); }); });
for (Walk t147338(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t147338.next();) { const Value t147339 = listOf(t147338.now()); Value a2_65954 = element(t147339, 0.0); Value b_65955 = element(t147339, 1.0); Value w_65956 = element(t147339, 2.0);
(void)({ const Value t147340 = P14_65946; ({ const Value t147341[] = {({ const Value t147342[] = {Value(double(i32((num(a2_65954) * 10.0)) | i32(0.0))), a2_65954, b_65955, w_65956, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2093, undefined, t147342, uint32_t(7)); }), ({ const Value t147343 = T4_65945; ({ const Value t147344[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t147343, NM(206), SITE(98310), t147344, uint32_t(1)); }); }), Value(false)}; invoke(t147340, NM(211), SITE(98311), t147341, uint32_t(3)); }); });
}
{ double e_65957 = 0.0;
for (; (e_65957 < 3.0); (e_65957 = (e_65957 + 1.0))) {
(void)({ const Value t147346[] = {K_65943, ({ Value t147347 = add(get(i_65944, NM(64), SITE(98312)), Value(14.0)); add(t147347, Value((e_65957 * 2.1))); }), Value(50.6), Value(({ double t147348 = e_65957; (t147348 + double(i32(num(get(i_65944, NM(86), SITE(98313)))) & i32(3.0))); }))}; call(G.scoot_2136, undefined, t147346, uint32_t(4)); });
} }
(void)({ const Value t147349 = K_65943; ({ const Value t147350[] = {Value((num(get(i_65944, NM(64), SITE(98314))) - 7.6)), Value(50.8), ({ Obj* t147351 = object(3); copyInto(t147351, ({ const Value t147352 = K_65943; ({ const Value t147353[] = {get(i_65944, NM(86), SITE(98315))}; invoke(t147352, NM(330), SITE(98316), t147353, uint32_t(1)); }); })); t147351->put(NM(10), TX(615)); t147351->put(NM(96), Value(1.0)); Value{t147351}; })}; invoke(t147349, NM(107), SITE(98317), t147350, uint32_t(3)); }); });
return undefined;
}
// B3 72076
Value w10741(const Call& c) { (void)c;     Value w_65995 = c[0]; Value d_65996 = c[1]; Value h4_65997 = c[2]; Value m3_65998 = restArgs(c, 3); 
return made(SHAPE(1730), {listed({w_65995, d_65996, h4_65997}), m3_65998});
}
// X 74383
Value f10881(double a2_67037, Value K_67027, Value i_67028, Value d_67031) { 
return ({ const Value t150287 = K_67027; ({ const Value t150288[] = {({ Value t150289 = get(i_67028, NM(64), SITE(100040)); add(t150289, Value((num(d_67031) * a2_67037))); }), get(i_67028, NM(88), SITE(100041))}; invoke(t150287, NM(268), SITE(100042), t150288, uint32_t(2)); }); });
}
// ksar 74659
Value w10909(const Call& c) { Globals& G = *now_; (void)c;     Value K_67228 = c[0]; Value i_67229 = c[1]; Value T4_67230 = c[2]; 
const Value t150912 = T4_67230; needObject(t150912); Value r_67231 = get(t150912, NM(108), SITE(100408)); Value P14_67232 = ({ const Value t150913[] = {K_67228, T4_67230, ({ const Value t150914[] = {T4_67230}; call(G.flip_2190, undefined, t150914, uint32_t(1)); }), Value(2.0)}; call(G.P02_2187, undefined, t150913, uint32_t(4)); }); Value base9_67233 = ({ Value t150916 = G.MUD_2204; element(t150916, double(i32((num(({ const Value t150915[] = {Value(2.0)}; call(r_67231, undefined, t150915, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_67234 = less(get(T4_67230, NM(200), SITE(100409)), Value(2.4), 1);
for (Walk t150917(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t150917.next();) { Value a2_67235 = t150917.now();
(void)({ Value t150920 = ({ Value t150918 = get(i_67229, NM(64), SITE(100410)); add(t150918, Value((num(get(P14_67232, NM(96), SITE(100411))) * num(a2_67235)))); }); Value t150921 = add(get(i_67229, NM(88), SITE(100412)), Value(2.0)); double t150922 = (9.0 + (3.0 * num(({ const Value t150919[] = {add(a2_67235, Value(70.0))}; call(r_67231, undefined, t150919, uint32_t(1)); })))); double t150923 = double(i32(num(a2_67235)) & i32(7.0)); f2531(K_67228, TX(7828), t150920, t150921, Value(t150922), Value(t150923), get(T4_67230, NM(206), SITE(100413)), undefined, undefined); });
}
{ Box* y_67236 = box(Value(3.0));
for (bool t150924 = false;; t150924 = true) { if (t150924) { y_67236 = box(y_67236->v); (y_67236->v = Value((num(y_67236->v) - 1.0)));
 } if (!less(y_67236->v, Value(0.0), 3)) break;
{ Box* e_67237 = box(Value(0.0));
for (bool t150925 = false;; t150925 = true) { if (t150925) { e_67237 = box(e_67237->v); (e_67237->v = Value((num(e_67237->v) + 1.0)));
 } if (!({ Value t150926 = e_67237->v; less(t150926, Value((9.0 - num(y_67236->v))), 0); })) break;
{
double a2_67239 = ({ double t150929 = ({ double t150928 = ({ Value t150927 = e_67237->v; (num(t150927) - ((8.0 - num(y_67236->v)) / 2.0)); }); (t150928 * (7.4 - (0.3 * num(y_67236->v)))); }); (t150929 + (1.4 * num(f10910(1.0, i_67229, y_67236, e_67237)))); }); double w_67240 = (5.0 + (3.0 * num(f10910(2.0, i_67229, y_67236, e_67237)))); double b_67241 = (num(y_67236->v) * 3.0); bool tower6_67242 = less(f10910(3.0, i_67229, y_67236, e_67237), Value(0.3), 0); double h4_67243 = (tower6_67242 ? (9.0 + (4.0 * num(f10910(4.0, i_67229, y_67236, e_67237)))) : (4.6 + (3.0 * num(f10910(4.0, i_67229, y_67236, e_67237))))); Value col_67244 = ({ const Value t150930 = T4_67230; ({ const Value t150931[] = {({ const Value t150932 = K_67228; ({ const Value t150933[] = {base9_67233, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f10910(5.0, i_67229, y_67236, e_67237))))}; invoke(t150932, NM(199), SITE(100414), t150933, uint32_t(3)); }); })}; invoke(t150930, NM(206), SITE(100415), t150931, uint32_t(1)); }); }); double ww_67245 = (tower6_67242 ? 4.4 : w_67240); double t_67246 = (ww_67245 * 0.1);
(void)({ const Value t150934 = P14_67232; ({ const Value t150935[] = {listed({listed({Value(((a2_67239 - (ww_67245 / 2.0)) - t_67246)), Value((b_67241 - 1.0))}), listed({Value(((a2_67239 - (ww_67245 / 2.0)) + t_67246)), Value((b_67241 + h4_67243))}), listed({Value(((a2_67239 + (ww_67245 / 2.0)) - t_67246)), Value((b_67241 + h4_67243))}), listed({Value(((a2_67239 + (ww_67245 / 2.0)) + t_67246)), Value((b_67241 - 1.0))})}), col_67244}; invoke(t150934, NM(211), SITE(100416), t150935, uint32_t(2)); }); });
if (tower6_67242) {
{
for (Walk t150936(listed({Value((-1.0)), Value(1.0)})); t150936.next();) { Value d_67248 = t150936.now();
(void)({ const Value t150937 = P14_67232; ({ const Value t150938[] = {listed({listed({Value((a2_67239 + (num(d_67248) * ((ww_67245 / 2.0) - t_67246)))), Value((b_67241 + h4_67243))}), listed({Value((a2_67239 + (num(d_67248) * ((ww_67245 / 2.0) - t_67246)))), Value(((b_67241 + h4_67243) + 1.3))}), listed({Value((a2_67239 + (num(d_67248) * (((ww_67245 / 2.0) - t_67246) - 0.5)))), Value(((b_67241 + h4_67243) + 0.9))}), listed({Value((a2_67239 + (num(d_67248) * (((ww_67245 / 2.0) - t_67246) - 0.9)))), Value((b_67241 + h4_67243))})}), col_67244}; invoke(t150937, NM(211), SITE(100417), t150938, uint32_t(2)); }); });
}
if (big3_67234) {
{
Value l_67249 = Value(array());
{ double k_67250 = 0.0;
for (; (k_67250 < 4.0); (k_67250 = (k_67250 + 1.0))) {
(void)({ const Value t150940 = l_67249; ({ const Value t150941[] = {listed({listed({Value(((a2_67239 - (ww_67245 * 0.28)) + ((k_67250 * ww_67245) * 0.19))), Value(((b_67241 + h4_67243) - 1.0))}), listed({Value(((a2_67239 - (ww_67245 * 0.28)) + ((k_67250 * ww_67245) * 0.19))), Value(((b_67241 + h4_67243) - 2.4))})})}; invoke(t150940, NM(5), SITE(100418), t150941, uint32_t(1)); }); });
} }
(void)({ const Value t150942 = P14_67232; ({ const Value t150943[] = {l_67249, ({ const Value t150944[] = {K_67228, Value(0.34)}; call(G.shade6_2189, undefined, t150944, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_67230, NM(200), SITE(100419))))))}; invoke(t150942, NM(213), SITE(100420), t150943, uint32_t(3)); }); });
(void)({ const Value t150945 = P14_67232; ({ const Value t150946[] = {listed({listed({listed({Value((a2_67239 - (ww_67245 * 0.36))), Value(((b_67241 + h4_67243) - 0.5))}), listed({Value((a2_67239 + (ww_67245 * 0.36))), Value(((b_67241 + h4_67243) - 0.5))})}), listed({listed({Value((a2_67239 - (ww_67245 * 0.36))), Value(((b_67241 + h4_67243) - 2.9))}), listed({Value((a2_67239 + (ww_67245 * 0.36))), Value(((b_67241 + h4_67243) - 2.9))})})}), ({ const Value t150947[] = {K_67228, Value(0.22)}; call(G.shade6_2189, undefined, t150947, uint32_t(2)); }), Value(0.8)}; invoke(t150945, NM(213), SITE(100421), t150946, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t150948 = P14_67232; ({ const Value t150949[] = {Value((a2_67239 - 0.3)), Value((b_67241 + (h4_67243 * 0.5))), Value(0.6), Value(0.8), ({ const Value t150950[] = {K_67228, f10910(6.0, i_67229, y_67236, e_67237), G.OIL_2186}; call(G.pane3_2078, undefined, t150950, uint32_t(3)); })}; invoke(t150948, NM(212), SITE(100422), t150949, uint32_t(5)); }); });
if (less(f10910(7.0, i_67229, y_67236, e_67237), Value(0.5), 0)) {
(void)({ const Value t150951 = P14_67232; ({ const Value t150952[] = {Value((a2_67239 + (ww_67245 * 0.2))), Value((b_67241 + (h4_67243 * 0.62))), Value(0.5), Value(0.6), ({ const Value t150953[] = {K_67228, f10910(8.0, i_67229, y_67236, e_67237), G.OIL_2186}; call(G.pane3_2078, undefined, t150953, uint32_t(3)); })}; invoke(t150951, NM(212), SITE(100423), t150952, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t150954 = P14_67232; ({ const Value t150955[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t150956 = T4_67230; ({ const Value t150957[] = {base9_67233}; invoke(t150956, NM(206), SITE(100424), t150957, uint32_t(1)); }); })}; invoke(t150954, NM(211), SITE(100425), t150955, uint32_t(2)); }); });
(void)({ const Value t150958 = P14_67232; ({ const Value t150959[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t150960[] = {K_67228, Value(0.55)}; call(G.shade6_2189, undefined, t150960, uint32_t(2)); })}; invoke(t150958, NM(461), SITE(100426), t150959, uint32_t(2)); }); });
if (less(get(get(K_67228, NM(154), SITE(100427)), NM(189), SITE(100428)), Value(0.01), 1)) {
(void)({ const Value t150961[] = {K_67228, P14_67232, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2186, Value(1.0), Value(2.6)}; call(G.lampRow_2129, undefined, t150961, uint32_t(6)); });
}
return undefined;
}
// function 75117
Value w10953(const Call& c) { (void)c;   const Value q2_67556 = c.fn->held_()[0]; const Value K_67555 = c.fn->held_()[1];  Value X_67562 = c[0]; 
return (less(get(q2_67556, NM(88), SITE(101046)), Value(52.0), 0) ? ({ const Value t151992 = get(K_67555, NM(101), SITE(101041)); ({ const Value t151993[] = {X_67562}; invoke(t151992, NM(344), SITE(101042), t151993, uint32_t(1)); }); }) : ({ const Value t151994 = get(K_67555, NM(63), SITE(101043)); ({ const Value t151995[] = {X_67562, get(q2_67556, NM(88), SITE(101044))}; invoke(t151994, NM(6), SITE(101045), t151995, uint32_t(2)); }); }));
}
// dry 75748
Value w11017(const Call& c) { Globals& G = *now_; (void)c;     Value d_67864 = c[0]; 
return Value(((0.3 * num(({ const Value t152580[] = {d_67864}; call(G.green2_2221, undefined, t152580, uint32_t(1)); }))) - 0.05));
}
// sabal 78060
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68339 = c[0]; 
double lean5_68340 = ((num(({ const Value t153599[] = {s2_68339, Value(1.0)}; call(G.hash_29, undefined, t153599, uint32_t(2)); })) - 0.5) * 0.1); Value bark2_68341 = listed({listed({Value(0.022), Value(0.0)}), listed({Value((lean5_68340 + 0.02)), Value(0.8)}), listed({Value((lean5_68340 - 0.02)), Value(0.8)}), listed({Value((-0.022)), Value(0.0)})}); Value m3_68342 = listed({bark2_68341});
{ double i_68344 = 0.0;
for (; (i_68344 < 13.0); (i_68344 = (i_68344 + 1.0))) {
{
Value a2_68345 = ({ Value t153603 = ({ const Value t153601[] = {Value((-0.75)), Value((M_PI + 0.75)), Value((i_68344 / 12.0))}; call(G.mix_26, undefined, t153601, uint32_t(3)); }); add(t153603, Value((0.12 * (num(({ const Value t153602[] = {s2_68339, Value(i_68344)}; call(G.hash_29, undefined, t153602, uint32_t(2)); })) - 0.5)))); }); double L3_68346 = (0.17 + (0.05 * num(({ const Value t153604[] = {s2_68339, Value(i_68344), Value(3.0)}; call(G.hash_29, undefined, t153604, uint32_t(3)); })))); double x_68347 = (lean5_68340 + ((std::cos(num(a2_68345)) * L3_68346) * 0.55)); double y_68348 = (0.8 + ((std::sin(num(a2_68345)) * L3_68346) * 0.55)); Value fan3_68349 = listed({listed({Value(lean5_68340), Value(0.8)})});
{ double e_68350 = 0.0;
for (; (e_68350 <= 6.0); (e_68350 = (e_68350 + 1.0))) {
{
Value b_68351 = add(a2_68345, Value(((e_68350 - 3.0) * 0.2))); double r_68352 = (L3_68346 * (truthy(double(i32(e_68350) & i32(1.0))) ? 0.82 : 0.5));
(void)({ const Value t153606 = fan3_68349; ({ const Value t153607[] = {listed({Value((x_68347 + ((std::cos(num(b_68351)) * r_68352) * 0.6))), Value(((y_68348 + ((std::sin(num(b_68351)) * r_68352) * 0.6)) - ((0.02 * std::fabs((e_68350 - 3.0))) * 0.3)))})}; invoke(t153606, NM(5), SITE(101983), t153607, uint32_t(1)); }); });
}
} }
(void)({ const Value t153608 = m3_68342; ({ const Value t153609[] = {fan3_68349}; invoke(t153608, NM(5), SITE(101984), t153609, uint32_t(1)); }); });
}
} }
Value g_68343 = ({ const Value t153610[] = {m3_68342}; call(G.many3_2089, undefined, t153610, uint32_t(1)); });
(void)({ const Value t153611 = bark2_68341; set(g_68343, NM(195), t153611, SITE(101985)); t153611; });
(void)({ const double t153612 = 14.0; set(g_68343, NM(1403), Value(t153612), SITE(101986)); t153612; });
(void)({ const Value t153613 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((lean5_68340 - 0.02)), Value(0.66)}), listed({Value((lean5_68340 - 0.16)), Value(0.7)}), listed({Value((lean5_68340 - 0.18)), Value(0.86)}), listed({Value(lean5_68340), Value(1.0)}), listed({Value((lean5_68340 + 0.18)), Value(0.87)}), listed({Value((lean5_68340 + 0.16)), Value(0.7)}), listed({Value((lean5_68340 + 0.02)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(g_68343, NM(312), t153613, SITE(101987)); t153613; });
return g_68343;
}
// icecream 79623
Value w11293(const Call& c) { Globals& G = *now_; (void)c;     Value K_69209 = c[0]; Value q2_69210 = c[1]; Value T4_69211 = c[2]; 
(void)({ const Value t156260[] = {K_69209, made(SHAPE(1221), {TX(706), get(q2_69210, NM(64), SITE(103510)), Value(1.0), Value(0.0), Value(5.4), TX(8017), Value(0.0), Value(1.0)}), Value((num(get(q2_69210, NM(88), SITE(103511))) - 1.2)), (less(get(q2_69210, NM(88), SITE(103514)), Value(52.0), 0) ? get(get(K_69209, NM(101), SITE(103512)), NM(344), SITE(103513)) : Value(function(w11294, "", 1, {K_69209, q2_69210}, 2)))}; call(G.park_2320, undefined, t156260, uint32_t(4)); });
double n3_69212 = (2.0 + double(i32((num(({ const Value t156261 = T4_69211; ({ const Value t156262[] = {Value(1.0)}; invoke(t156261, NM(108), SITE(103515), t156262, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_69214 = 0.0;
for (; (j_69214 < n3_69212); (j_69214 = (j_69214 + 1.0))) {
(void)({ const Value t156264 = K_69209; ({ const Value t156265[] = {Value(({ double t156266 = (num(get(q2_69210, NM(64), SITE(103516))) - 1.6); (t156266 - (j_69214 * 0.9)); })), add(get(q2_69210, NM(88), SITE(103517)), Value(0.8)), ({ Obj* t156267 = object(3); copyInto(t156267, ({ const Value t156268 = K_69209; ({ const Value t156269[] = {({ Value t156270 = get(q2_69210, NM(92), SITE(103518)); add(t156270, Value((j_69214 * 3.0))); })}; invoke(t156268, NM(330), SITE(103519), t156269, uint32_t(1)); }); })); t156267->put(NM(117), Value((truthy(double(i32(j_69214) & i32(1.0))) ? 0.68 : 1.0))); t156267->put(NM(96), Value(1.0)); Value{t156267}; })}; invoke(t156264, NM(107), SITE(103520), t156265, uint32_t(3)); }); });
} }
if (less(get(get(K_69209, NM(154), SITE(103521)), NM(189), SITE(103522)), Value(0.02), 1)) {
{
Value P14_69215 = ({ const Value t156271[] = {K_69209, T4_69211}; call(G.small5_2317, undefined, t156271, uint32_t(2)); });
(void)({ const Value t156272[] = {K_69209, P14_69215, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2074, NM(788), SITE(103523)), Value(1.2)}; call(G.tube4_2081, undefined, t156272, uint32_t(5)); });
}
}
return undefined;
}
// cranes 79944
Value w11337(const Call& c) { (void)c;     Value K_69474 = c[0]; Value q2_69475 = c[1]; Value T4_69476 = c[2]; 
double n3_69477 = (2.0 + double(i32((num(({ const Value t157037 = T4_69476; ({ const Value t157038[] = {Value(1.0)}; invoke(t157037, NM(108), SITE(104054), t157038, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_69478 = 0.0;
for (; (j_69478 < n3_69477); (j_69478 = (j_69478 + 1.0))) {
(void)({ const Value t157040 = K_69474; ({ const Value t157041[] = {TX(8053), ({ Value t157044 = ({ Value t157042 = get(q2_69475, NM(64), SITE(104055)); add(t157042, Value((j_69478 * 1.7))); }); add(t157044, Value((0.4 * std::sin(({ double t157043 = (num(get(K_69474, NM(105), SITE(104056))) * 0.25); (t157043 + j_69478); }))))); }), ({ Value t157045 = get(q2_69475, NM(88), SITE(104057)); add(t157045, Value((0.6 * j_69478))); }), made(SHAPE(1569), {Value((less(({ const Value t157046 = T4_69476; ({ const Value t157047[] = {Value(2.0)}; invoke(t157046, NM(108), SITE(104058), t157047, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8054)})}; invoke(t157040, NM(928), SITE(104059), t157041, uint32_t(4)); }); });
} }
if (less(({ const Value t157048 = T4_69476; ({ const Value t157049[] = {Value(5.0)}; invoke(t157048, NM(108), SITE(104060), t157049, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t157050 = K_69474; ({ const Value t157051[] = {TX(554), add(get(q2_69475, NM(64), SITE(104061)), Value(0.8)), Value((num(get(q2_69475, NM(88), SITE(104062))) - 0.3)), made(SHAPE(1763), {Value(1.0), TX(1158), Value(0.5)})}; invoke(t157050, NM(928), SITE(104063), t157051, uint32_t(4)); }); });
}
return undefined;
}
// function 81611
Value w11437(const Call& c) { (void)c;   const Value d_70119 = c.fn->held_()[0];  Value __70120 = c[0]; Value e_70121 = c[1]; 
return listed({listed({Value((num(d_70119) * (1.3 + (num(e_70121) * 0.5)))), Value(0.4)}), listed({Value((num(d_70119) * (1.3 + (num(e_70121) * 0.5)))), Value((2.94 - (num(e_70121) * 0.06)))})});
}
// Q 82111
Value f11494(Value l_70511) { 
return ({ const Value t160218 = l_70511; ({ const Value t160219[] = {Value(function(w11495, "", 1, {}, 2))}; invoke(t160218, NM(41), SITE(105803), t160219, uint32_t(1)); }); });
}
// function 82490
Value w11536(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70779 = c.fn->held_()[0]; const Value q2_70780 = c.fn->held_()[1]; const double dir_70782 = num(c.fn->held_()[2]); const Value u_70783 = c.fn->held_()[3]; const Value T4_70781 = c.fn->held_()[4]; const Value f3_70785 = c.fn->held_()[5];   
const Value t161024 = listOf(({ const Value t161022[] = {K_70779, ({ Value t161023 = get(q2_70780, NM(64), SITE(106255)); add(t161023, Value((dir_70782 * num(u_70783)))); }), get(q2_70780, NM(88), SITE(106256))}; call(G.foot4_2121, undefined, t161022, uint32_t(3)); })); Value x_70786 = element(t161024, 0.0); Value y_70787 = element(t161024, 1.0); Value m3_70788 = element(t161024, 2.0); Value P14_70789 = ({ const Value t161025[] = {K_70779, x_70786, y_70787, m3_70788, get(T4_70781, NM(205), SITE(106257)), Value(dir_70782)}; call(G.pen5_2079, undefined, t161025, uint32_t(6)); }); Value c0_70790 = ({ const Value t161026[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_70785, undefined, t161026, uint32_t(1)); }); double w_70791 = (num(u_70783) * 3.4);
(void)({ const double t161027 = 0.9; set(get(K_70779, NM(110), SITE(106258)), NM(144), Value(t161027), SITE(106259)); t161027; });
for (Walk t161028(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t161028.next();) { const Value t161029 = listOf(t161028.now()); Value a__70792 = element(t161029, 0.0); Value ph_70793 = element(t161029, 1.0); Value far6_70794 = element(t161029, 2.0);
{
double s2_70795 = (0.16 * std::sin(num(add(Value(w_70791), ph_70793))));
(void)({ const Value t161030 = P14_70789; ({ const Value t161031[] = {listed({listed({listed({a__70792, Value(0.5)}), listed({add(a__70792, Value(s2_70795)), Value(0.06)}), listed({add(add(a__70792, Value(s2_70795)), Value(0.1)), Value(0.04)})})}), (truthy(far6_70794) ? ({ const Value t161032[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_70785, undefined, t161032, uint32_t(1)); }) : c0_70790), Value(Jmax(2.0, (0.22 * num(m3_70788))))}; invoke(t161030, NM(213), SITE(106260), t161031, uint32_t(3)); }); });
}
}
(void)({ const Value t161033 = P14_70789; ({ const Value t161034[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_70790}; invoke(t161033, NM(461), SITE(106261), t161034, uint32_t(2)); }); });
(void)({ const Value t161035 = P14_70789; ({ const Value t161036[] = {Value(0.82), Value(0.8), Value(0.2), c0_70790}; invoke(t161035, NM(215), SITE(106262), t161036, uint32_t(4)); }); });
(void)({ const Value t161037 = P14_70789; ({ const Value t161038[] = {Value(0.74), Value(0.98), Value(0.07), c0_70790, Value(false)}; invoke(t161037, NM(215), SITE(106263), t161038, uint32_t(5)); }); });
(void)({ const Value t161039 = P14_70789; ({ const Value t161040[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t161041[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_70785, undefined, t161041, uint32_t(1)); })}; invoke(t161039, NM(211), SITE(106264), t161040, uint32_t(2)); }); });
return undefined;
}
// peanuts 82526
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_70810 = c[0]; Value q2_70811 = c[1]; Value T4_70812 = c[2]; 
Value P14_70813 = ({ const Value t161086[] = {K_70810, T4_70812}; call(G.S0_2422, undefined, t161086, uint32_t(2)); }); Value f3_70814 = get(T4_70812, NM(143), SITE(106287));
(void)({ const Value t161087 = T4_70812; ({ const Value t161088[] = {get(T4_70812, NM(0), SITE(106288)), get(T4_70812, NM(33), SITE(106289)), Value(2.0)}; invoke(t161087, NM(289), SITE(106290), t161088, uint32_t(3)); }); });
(void)({ const Value t161089 = P14_70813; ({ const Value t161090[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t161091[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_70814, undefined, t161091, uint32_t(1)); })}; invoke(t161089, NM(211), SITE(106291), t161090, uint32_t(2)); }); });
(void)({ const Value t161092 = P14_70813; ({ const Value t161093[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t161094[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_70814, undefined, t161094, uint32_t(1)); }), Value(1.2)}; invoke(t161092, NM(213), SITE(106292), t161093, uint32_t(3)); }); });
(void)({ const Value t161095 = P14_70813; ({ const Value t161096[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t161097[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_70814, undefined, t161097, uint32_t(1)); })}; invoke(t161095, NM(461), SITE(106293), t161096, uint32_t(2)); }); });
(void)({ const Value t161098 = P14_70813; ({ const Value t161099[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t161100[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_70814, undefined, t161100, uint32_t(1)); }), Value(1.4)}; invoke(t161098, NM(213), SITE(106294), t161099, uint32_t(3)); }); });
{ double e_70815 = 0.0;
for (; (e_70815 < 4.0); (e_70815 = (e_70815 + 1.0))) {
{
Value u_70816 = ({ Value t161102 = get(K_70810, NM(105), SITE(106295)); f47(t161102, 0.3, e_70815, Value(4.0), undefined); });
(void)({ Value t161111 = get(K_70810, NM(110), SITE(106296)); Value t161112 = ({ const Value t161103 = P14_70813; ({ const Value t161104[] = {Value((0.2 * std::sin(({ double t161105 = (e_70815 * 3.0); (t161105 + (num(u_70816) * 3.0)); }))))}; invoke(t161103, NM(90), SITE(106297), t161104, uint32_t(1)); }); }); Value t161113 = ({ const Value t161106 = P14_70813; ({ const Value t161107[] = {Value((1.15 + (num(u_70816) * 1.4)))}; invoke(t161106, NM(207), SITE(106298), t161107, uint32_t(1)); }); }); double t161114 = ({ double t161108 = (0.16 + (0.4 * num(u_70816))); (t161108 * num(get(T4_70812, NM(200), SITE(106299)))); }); Value t161115 = ({ const Value t161109 = K_70810; ({ const Value t161110[] = {get(get(K_70810, NM(154), SITE(106300)), NM(246), SITE(106301)), G.WHITE16_2372, Value(((0.6 * num(get(get(K_70810, NM(154), SITE(106302)), NM(231), SITE(106303)))) + 0.2))}; invoke(t161109, NM(199), SITE(106304), t161110, uint32_t(3)); }); }); double t161116 = (0.4 * (1.0 - num(u_70816))); f55(t161111, t161112, t161113, t161114, t161115, Value(t161116), Value(e_70815)); });
}
} }
(void)({ const Value t161117 = K_70810; ({ const Value t161118[] = {add(get(q2_70811, NM(64), SITE(106305)), Value(1.1)), get(q2_70811, NM(88), SITE(106306)), ({ Obj* t161119 = object(3); copyInto(t161119, ({ const Value t161120 = K_70810; ({ const Value t161121[] = {get(q2_70811, NM(92), SITE(106307))}; invoke(t161120, NM(330), SITE(106308), t161121, uint32_t(1)); }); })); t161119->put(NM(95), TX(616)); t161119->put(NM(96), Value((-1.0))); Value{t161119}; })}; invoke(t161117, NM(107), SITE(106309), t161118, uint32_t(3)); }); });
(void)({ const Value t161122 = P14_70813; ({ const Value t161123[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t161124[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_70814, undefined, t161124, uint32_t(1)); })}; invoke(t161122, NM(212), SITE(106310), t161123, uint32_t(5)); }); });
(void)({ const Value t161125 = P14_70813; ({ const Value t161126[] = {TX(8100), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t161127[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_70814, undefined, t161127, uint32_t(1)); })}; invoke(t161125, NM(60), SITE(106311), t161126, uint32_t(5)); }); });
(void)({ const Value t161128 = P14_70813; ({ const Value t161129[] = {TX(8101), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t161130[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_70814, undefined, t161130, uint32_t(1)); })}; invoke(t161128, NM(60), SITE(106312), t161129, uint32_t(5)); }); });
return undefined;
}
// r 82813
Value f11569(double n3_70927, Value i_70911, Box* e_70918) { Globals& G = *now_; 
return ({ const Value t161377[] = {get(i_70911, NM(86), SITE(106461)), e_70918->v, Value(n3_70927)}; call(G.hash_29, undefined, t161377, uint32_t(3)); });
}
// function 83168
Value w11601(const Call& c) { Globals& G = *now_; (void)c;     Value e_71010 = c[0]; 
return ({ const Value t161504 = ({ const Value t161503 = ({ const Value t161502[] = {e_71010}; call(G.night6_2456, undefined, t161502, uint32_t(1)); }); !truthy(t161503) ? t161503 : Value(less(get(e_71010, NM(308), SITE(106531)), Value(80.0), 1)); }); !truthy(t161504) ? t161504 : Value(less(get(e_71010, NM(308), SITE(106532)), Value(170.0), 0)); });
}
// function 84146
Value w11663(const Call& c) { (void)c;     Value q2_71139 = c[0]; 
return Value(equal(get(q2_71139, NM(9), SITE(106691)), TX(144)));
}
// crystal 84679
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71492 = c[0]; Value w_71493 = c[1]; Value h4_71494 = c[2]; Value sd_71495 = c[3]; 
Value col_71496 = ({ Value t162289 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t162289, Jmod(num(sd_71495), 4.0)); }); double n3_71497 = (5.0 + Jmod(num(sd_71495), 4.0));
if (truthy(get(B12_71492, NM(97), SITE(107029)))) {
(void)({ const Value t162290 = B12_71492; ({ const Value t162291[] = {Value(0.0), Value((num(h4_71494) * 0.25)), Value((num(w_71493) * 0.75)), col_71496, Value(0.4)}; invoke(t162290, NM(288), SITE(107030), t162291, uint32_t(5)); }); });
}
{ Box* i_71498 = box(Value(0.0));
for (bool t162292 = false;; t162292 = true) { if (t162292) { i_71498 = box(i_71498->v); (i_71498->v = Value((num(i_71498->v) + 1.0)));
 } if (!less(i_71498->v, Value(n3_71497), 0)) break;
{
double a2_71500 = ((num(f11731(1.0, sd_71495, i_71498)) - 0.5) * 1.5); double H6_71501 = ((num(h4_71494) * (0.4 + (0.6 * num(f11731(2.0, sd_71495, i_71498))))) * (1.0 - (0.3 * std::fabs(a2_71500)))); double W8_71502 = (H6_71501 * (0.07 + (0.05 * num(f11731(3.0, sd_71495, i_71498))))); double x_71503 = (((num(f11731(4.0, sd_71495, i_71498)) - 0.5) * num(w_71493)) * 0.5); Value t_71504 = listed({Value((x_71503 + (std::sin(a2_71500) * H6_71501))), Value((std::cos(a2_71500) * H6_71501))}); Value u_71505 = listed({Value(((std::cos(a2_71500) * W8_71502) / 2.0)), Value((((-std::sin(a2_71500)) * W8_71502) / 2.0))}); Value up6_71506 = listed({Value(((std::sin(a2_71500) * W8_71502) * 0.9)), Value(((std::cos(a2_71500) * W8_71502) * 0.9))});
Value p_71507 = listed({listed({Value((x_71503 - num(element(u_71505, 0.0)))), Value((-0.6))}), listed({Value(({ Value t162293 = element(t_71504, 0.0); (num(t162293) - num(element(u_71505, 0.0))); })), Value(({ Value t162294 = element(t_71504, 1.0); (num(t162294) - num(element(u_71505, 1.0))); }))}), listed({({ Value t162295 = element(t_71504, 0.0); add(t162295, element(up6_71506, 0.0)); }), ({ Value t162296 = element(t_71504, 1.0); add(t162296, element(up6_71506, 1.0)); })}), listed({({ Value t162297 = element(t_71504, 0.0); add(t162297, element(u_71505, 0.0)); }), ({ Value t162298 = element(t_71504, 1.0); add(t162298, element(u_71505, 1.0)); })}), listed({add(Value(x_71503), element(u_71505, 0.0)), Value((-0.6))})}); Value g_71508 = ({ const Value t162299 = get(B12_71492, NM(110), SITE(107031)); ({ const Value t162300[] = {Value(x_71503), Value(0.0), element(t_71504, 0.0), element(t_71504, 1.0)}; invoke(t162299, NM(233), SITE(107032), t162300, uint32_t(4)); }); });
Value c0_71509 = (truthy(get(B12_71492, NM(97), SITE(107033))) ? ({ const Value t162301[] = {col_71496, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc2_2519, undefined, t162301, uint32_t(3)); }) : ({ const Value t162302[] = {col_71496, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc2_2519, undefined, t162302, uint32_t(3)); })); Value c1_71510 = (truthy(get(B12_71492, NM(97), SITE(107034))) ? ({ const Value t162303[] = {col_71496, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc2_2519, undefined, t162303, uint32_t(3)); }) : ({ const Value t162304[] = {col_71496, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc2_2519, undefined, t162304, uint32_t(3)); }));
(void)({ const Value t162305 = g_71508; ({ const Value t162306[] = {Value(0.0), ({ const Value t162307[] = {c0_71509, Value(0.95)}; call(G.css2_2518, undefined, t162307, uint32_t(2)); })}; invoke(t162305, NM(234), SITE(107035), t162306, uint32_t(2)); }); });
(void)({ const Value t162308 = g_71508; ({ const Value t162309[] = {Value(0.5), ({ const Value t162310[] = {({ const Value t162311[] = {c0_71509, c1_71510, Value(0.6)}; call(G.mixc2_2519, undefined, t162311, uint32_t(3)); }), Value(0.92)}; call(G.css2_2518, undefined, t162310, uint32_t(2)); })}; invoke(t162308, NM(234), SITE(107036), t162309, uint32_t(2)); }); });
(void)({ const Value t162312 = g_71508; ({ const Value t162313[] = {Value(1.0), ({ const Value t162314[] = {({ const Value t162315[] = {c1_71510, c0_71509, Value(0.35)}; call(G.mixc2_2519, undefined, t162315, uint32_t(3)); }), Value(0.95)}; call(G.css2_2518, undefined, t162314, uint32_t(2)); })}; invoke(t162312, NM(234), SITE(107037), t162313, uint32_t(2)); }); });
(void)({ const Value t162316 = B12_71492; ({ const Value t162317[] = {p_71507, g_71508, Value(0.0)}; invoke(t162316, NM(211), SITE(107038), t162317, uint32_t(3)); }); });
(void)({ const Value t162318 = B12_71492; ({ const Value t162319[] = {listed({listed({Value(x_71503), Value((-0.6))}), listed({element(t_71504, 0.0), element(t_71504, 1.0)}), listed({({ Value t162320 = element(t_71504, 0.0); add(t162320, element(up6_71506, 0.0)); }), ({ Value t162321 = element(t_71504, 1.0); add(t162321, element(up6_71506, 1.0)); })}), listed({({ Value t162322 = element(t_71504, 0.0); add(t162322, element(u_71505, 0.0)); }), ({ Value t162323 = element(t_71504, 1.0); add(t162323, element(u_71505, 1.0)); })}), listed({add(Value(x_71503), element(u_71505, 0.0)), Value((-0.6))})}), ({ const Value t162324[] = {(truthy(get(B12_71492, NM(97), SITE(107039))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css2_2518, undefined, t162324, uint32_t(2)); }), Value(0.0)}; invoke(t162318, NM(211), SITE(107040), t162319, uint32_t(3)); }); });
(void)({ const Value t162325 = B12_71492; ({ const Value t162326[] = {listed({element(p_71507, 0.0), element(p_71507, 1.0), element(p_71507, 2.0), element(p_71507, 3.0), element(p_71507, 4.0)}), ({ const Value t162327[] = {({ const Value t162328[] = {col_71496, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2519, undefined, t162328, uint32_t(3)); }), Value(0.75)}; call(G.css2_2518, undefined, t162327, uint32_t(2)); })}; invoke(t162325, NM(204), SITE(107041), t162326, uint32_t(2)); }); });
(void)({ const Value t162329 = B12_71492; ({ const Value t162330[] = {listed({listed({Value(x_71503), Value(0.0)}), listed({element(t_71504, 0.0), element(t_71504, 1.0)}), element(p_71507, 2.0)}), ({ const Value t162331[] = {({ const Value t162332[] = {col_71496, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc2_2519, undefined, t162332, uint32_t(3)); }), Value(0.5)}; call(G.css2_2518, undefined, t162331, uint32_t(2)); })}; invoke(t162329, NM(204), SITE(107042), t162330, uint32_t(2)); }); });
}
} }
return undefined;
}
// sketch 85435
Value w11824(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71945 = c[0]; 
(void)({ const Value t163401 = E2_71945; ({ const Value t163402[] = {TX(8213), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t163401, NM(427), SITE(107620), t163402, uint32_t(5)); }); });
if (less(get(E2_71945, NM(905), SITE(107621)), Value(0.3), 1)) {
{
(void)({ const Value t163403 = get(E2_71945, NM(614), SITE(107622)); ({ const Value t163404[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t163405 = E2_71945; ({ const Value t163406[] = {G.POST_2560}; invoke(t163405, NM(156), SITE(107623), t163406, uint32_t(1)); }); }), Value(true)}; invoke(t163403, NM(212), SITE(107624), t163404, uint32_t(6)); }); });
(void)({ const Value t163407 = E2_71945; ({ const Value t163408[] = {Value(1.0), Value((-1.05)), made(SHAPE(1785), {TX(911), Value(1.0), Value(0.0)})}; invoke(t163407, NM(891), SITE(107625), t163408, uint32_t(3)); }); });
}
}
return undefined;
}
// function 85602
Value w11843(const Call& c) { (void)c;   const double q2_72007 = num(c.fn->held_()[0]); const Value h4_72005 = c.fn->held_()[1];  Value z_72008 = c[0]; 
return (truthy(q2_72007) ? Value(({ double t163479 = (num(get(h4_72005, NM(76), SITE(107669))) - 5.0); (t163479 - (less(z_72008, Value(40.0), 1) ? (num(z_72008) * 0.02) : 0.0)); })) : ({ Value t163480 = add(get(h4_72005, NM(75), SITE(107670)), Value(5.0)); add(t163480, Value((less(z_72008, Value(40.0), 1) ? (num(z_72008) * 0.02) : 0.0))); }));
}
// function 85605
Value w11849(const Call& c) { (void)c;   const Value d_72016 = c.fn->held_()[0]; const Value w_72015 = c.fn->held_()[1];   

return made(SHAPE(1812), {d_72016, add(TX(5633), get(d_72016, NM(86), SITE(107679))), get(d_72016, NM(86), SITE(107680)), TX(1401), Value(function(w11851, "a", 1, {d_72016}, 2)), Value(function(w11852, "b", 1, {d_72016}, 2)), Value(function(w11853, "ground", 1, {w_72015, d_72016}, 2)), Value(function(w11854, "may", 2, {d_72016}, 2))});
}
// may 87230
Value w11897(const Call& c) { (void)c;   const Value h4_72140 = c.fn->held_()[0]; const Value w_72129 = c.fn->held_()[1];  Value X_72144 = c[0]; Value z_72145 = c[1]; 
return Value((f2941(h4_72140, X_72144, z_72145, get(w_72129, NM(86), SITE(107860))) - 10.0));
}
// function 88390
Value w11962(const Call& c) { Globals& G = *now_; (void)c;   const Value i_72363 = c.fn->held_()[0]; const Value B12_72364 = c.fn->held_()[1];  Value c2_72365 = c[0]; 
Value K_72366 = ({ const Value t164192[] = {c2_72365, null, add(Value(3.0), i_72363), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2673, undefined, t164192, uint32_t(6)); }); double k_72367 = (1.0 - (0.5 * num(get(B12_72364, NM(97), SITE(108085)))));
(void)({ Value t164194 = get(K_72366, NM(154), SITE(108086)); ({ const Value t164193 = Value(function(w11963, "", 1, {Value(k_72367), B12_72364}, 2)); set(t164194, NM(237), t164193, SITE(108087)); t164193; }); });
(void)f2988(K_72366, Value(0.0), Value(1.0), ({ Obj* t164195 = object(6); copyInto(t164195, f2985(Value(((311.0 * num(i_72363)) + 17.0)))); copyInto(t164195, ((Jmod(num(i_72363), 5.0) == 4.0) ? made(SHAPE(505), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t164195->put(NM(96), Value((truthy(double(i32(num(i_72363)) & i32(1.0))) ? 1.0 : (-1.0)))); t164195->put(NM(95), ({ Value t164196 = listed({TX(48), TX(50), TX(49), TX(48), TX(50), TX(753)}); element(t164196, Jmod(num(i_72363), 6.0)); })); t164195->put(NM(1), Value(Jmod((num(i_72363) * 7.0), 97.0))); t164195->put(NM(1037), Value((0.25 + (0.1 * num(get(B12_72364, NM(97), SITE(108088))))))); Value{t164195}; }), 0.0);
return undefined;
}
// kindOf5 88903
Value w11993(const Call& c) { (void)c;     Value i_72595 = c[0]; 
return ({ const Value t164913 = get(i_72595, NM(459), SITE(108547)); truthy(t164913) ? t164913 : TX(198); });
}
// function 89052
Value w12003(const Call& c) { (void)c;     Value v_72690 = c[0]; 
return Value((num(v_72690) * 0.86));
}
// mat5 89181
Value f12016(Value q2_72773, Value K_72766, Value T4_72769) { 
return ({ const Value t165529 = K_72766; ({ const Value t165530[] = {({ const Value t165531 = T4_72769; ({ const Value t165532[] = {q2_72773}; invoke(t165531, NM(614), SITE(108861), t165532, uint32_t(1)); }); })}; invoke(t165529, NM(198), SITE(108862), t165530, uint32_t(1)); }); });
}
Value w12016(const Call& c) { (void)c; const Value K_72766 = c.fn->held_()[0]; const Value T4_72769 = c.fn->held_()[1]; return Value(f12016(c[0], K_72766, T4_72769)); }
// ropeway 89936
Value w12066(const Call& c) { Globals& G = *now_; (void)c;     Value K_73023 = c[0]; Value i_73024 = c[1]; Value T4_73025 = c[2]; 
Value P14_73026 = ({ const Value t166139[] = {K_73023, i_73024, T4_73025}; call(G.begin2_2737, undefined, t166139, uint32_t(3)); }); Value mat5_73027 = ({ const Value t166140[] = {K_73023, T4_73025}; call(G.matOf_2754, undefined, t166140, uint32_t(2)); }); bool red_73028 = false; Value A3_73029 = listed({Value((-88.0)), Value(22.0)}); Value B12_73030 = listed({Value(92.0), Value(50.0)});
for (Walk t166141(listed({A3_73029, B12_73030})); t166141.next();) { const Value t166142 = listOf(t166141.now()); Value x_73032 = element(t166142, 0.0); Value h4_73033 = element(t166142, 1.0);
{
(void)({ const Value t166143 = P14_73026; ({ const Value t166144[] = {f3271(P14_73026, x_73032, 4.0, 2.0, h4_73033, 6.0), null, Value(1.0)}; invoke(t166143, NM(213), SITE(109235), t166144, uint32_t(3)); }); });
(void)({ const Value t166145 = P14_73026; ({ const Value t166146[] = {Value((num(x_73032) - 5.0)), h4_73033, Value(10.0), Value(2.4), ({ const Value t166147[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_73027, undefined, t166147, uint32_t(1)); })}; invoke(t166145, NM(212), SITE(109236), t166146, uint32_t(5)); }); });
(void)({ const Value t166148[] = {K_73023, P14_73026, x_73032, add(h4_73033, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_73032}; call(G.blinker_2755, undefined, t166148, uint32_t(7)); });
}
}

(void)({ const Value t166149 = P14_73026; ({ const Value t166150[] = {listed({({ const Value t166151 = global(NM(136), SITE(109237)); ({ const Value t166152[] = {made(SHAPE(10), {Value(17.0)}), Value(function(w12068, "", 2, {A3_73029, B12_73030}, 2))}; invoke(t166151, NM(80), SITE(109238), t166152, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_73029, 0.0), add(element(A3_73029, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B12_73030, 0.0), add(element(B12_73030, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t166149, NM(213), SITE(109239), t166150, uint32_t(3)); }); });
for (Walk t166153(listed({Value(0.0), Value(1.0)})); t166153.next();) { Value o_73037 = t166153.now();
{
const Value t166156 = listOf(({ const Value t166154[] = {({ Value t166155 = get(K_73023, NM(105), SITE(109240)); add(t166155, Value((num(o_73037) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_2740, undefined, t166154, uint32_t(3)); })); Value d_73038 = element(t166156, 0.0); const Value t166157 = listOf(f12067(add(Value(0.5), (truthy(o_73037) ? Value((-num(d_73038))) : d_73038)), A3_73029, B12_73030)); Value x_73039 = element(t166157, 0.0); Value y_73040 = element(t166157, 1.0); Value c2_73041 = get(K_73023, NM(110), SITE(109241));
(void)({ const Value t166158 = P14_73026; ({ const Value t166159[] = {listed({listed({listed({x_73039, y_73040}), listed({x_73039, Value((num(y_73040) - 3.4))})})}), null, Value(1.0)}; invoke(t166158, NM(213), SITE(109242), t166159, uint32_t(3)); }); });
(void)({ const Value t166160 = P14_73026; ({ const Value t166161[] = {listed({listed({Value((num(x_73039) - 4.0)), Value((num(y_73040) - 8.0))}), listed({Value((num(x_73039) - 4.4)), Value((num(y_73040) - 4.6))}), listed({Value((num(x_73039) - 3.6)), Value((num(y_73040) - 3.4)), x_73039, Value((num(y_73040) - 3.4))}), listed({add(x_73039, Value(3.6)), Value((num(y_73040) - 3.4)), add(x_73039, Value(4.4)), Value((num(y_73040) - 4.6))}), listed({add(x_73039, Value(4.0)), Value((num(y_73040) - 8.0))})}), ({ const Value t166162[] = {(red_73028 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_73027, undefined, t166162, uint32_t(1)); })}; invoke(t166160, NM(461), SITE(109243), t166161, uint32_t(2)); }); });
(void)({ const Value t166164 = ({ const Value t166163[] = {K_73023, Value((0.3 + (0.2 * num(o_73037))))}; call(G.pane3_2078, undefined, t166163, uint32_t(2)); }); set(c2_73041, NM(49), t166164, SITE(109244)); t166164; });
(void)({ const Value t166165 = c2_73041; ({ const Value t166166[] = {({ const Value t166167 = P14_73026; ({ const Value t166168[] = {Value((num(x_73039) - 3.4))}; invoke(t166167, NM(90), SITE(109245), t166168, uint32_t(1)); }); }), ({ const Value t166169 = P14_73026; ({ const Value t166170[] = {Value((num(y_73040) - 4.4))}; invoke(t166169, NM(207), SITE(109246), t166170, uint32_t(1)); }); }), Value((6.8 * num(get(P14_73026, NM(200), SITE(109247))))), Value((1.9 * num(get(P14_73026, NM(200), SITE(109248)))))}; invoke(t166165, NM(243), SITE(109249), t166166, uint32_t(4)); }); });
}
}
return undefined;
}
// ume 90622
Value w12121(const Call& c) { Globals& G = *now_; (void)c;     Value d_73325 = c[0]; 
return ({ const Value t166796[] = {d_73325, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_2794, undefined, t166796, uint32_t(5)); });
}
// eve3 90680
Value w12144(const Call& c) { Globals& G = *now_; (void)c;     Value K_73366 = c[0]; 
return ({ const Value t166851 = K_73366; Value t166850 = get(t166851, NM(2934), SITE(109653)); if (t166850.none()) { t166850 = Value(({ Value t166853 = get(get(K_73366, NM(154), SITE(109655)), NM(189), SITE(109656)); Jmax(num(t166853), (0.9 * num(({ const Value t166852[] = {Value((-num(get(get(get(K_73366, NM(295), SITE(109657)), NM(230), SITE(109658)), NM(298), SITE(109659))))), Value((-0.13)), Value(0.03)}; call(G.ease_28, undefined, t166852, uint32_t(3)); })))); })); set(t166851, NM(2934), t166850, SITE(109654)); } t166850; });
}
// sw 90840
double f12168(double i_73553, Value K_73542, Value a2_73544) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_73542, NM(105), SITE(109843))) * 1.3) + (i_73553 * 0.8))), a2_73544))));
}
// function 93007
Value w12271(const Call& c) { (void)c;   const Value K_74089 = c.fn->held_()[0]; const Value z_74091 = c.fn->held_()[1];  Value x_74097 = c[0]; 
return ({ const Value t168058 = get(K_74089, NM(63), SITE(110206)); ({ const Value t168059[] = {x_74097, z_74091}; invoke(t168058, NM(6), SITE(110207), t168059, uint32_t(2)); }); });
}
// toriipath 93949
Value w12306(const Call& c) { Globals& G = *now_; (void)c;     Value K_74363 = c[0]; Value i_74364 = c[1]; Value T4_74365 = c[2]; 
Value P14_74366 = ({ const Value t168769[] = {K_74363, T4_74365}; call(G.at6_2908, undefined, t168769, uint32_t(2)); }); Value s2_74367 = get(i_74364, NM(86), SITE(110580)); Value f3_74368 = ({ const Value t168770[] = {K_74363}; call(G.near6_2076, undefined, t168770, uint32_t(1)); }); double n3_74369 = 26.0; double dir_74370 = (less(({ const Value t168771 = T4_74365; ({ const Value t168772[] = {Value(1.0)}; invoke(t168771, NM(108), SITE(110581), t168772, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t168773[] = {K_74363, P14_74366, listed({listed({Value((-20.0)), Value(20.0), TX(2315)}), listed({Value((-13.0)), Value(24.0), TX(2315)}), listed({Value((-5.0)), Value(21.0), TX(2315)}), listed({Value(4.0), Value(25.0), TX(2315)}), listed({Value(12.0), Value(22.0), TX(2315)}), listed({Value(20.0), Value(19.0), TX(2315)})}), s2_74367}; call(G.trees_2913, undefined, t168773, uint32_t(4)); });

(void)({ const Value t168774 = P14_74366; ({ const Value t168775[] = {({ Arr* t168776 = array(4); t168776->push(listed({Value((num(element(f12307(Value(0.0), dir_74370), 0.0)) - (dir_74370 * 3.0))), Value((-1.0))})); spread(t168776, ({ const Value t168777 = global(NM(136), SITE(110582)); ({ const Value t168778[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12308, "", 2, {Value(dir_74370)}, 2))}; invoke(t168777, NM(80), SITE(110583), t168778, uint32_t(2)); }); })); t168776->push(listed({add(element(f12307(Value(1.0), dir_74370), 0.0), Value((dir_74370 * 4.0))), Value(10.6)})); t168776->push(listed({add(element(f12307(Value(1.0), dir_74370), 0.0), Value((dir_74370 * 9.0))), Value(8.0), add(element(f12307(Value(1.0), dir_74370), 0.0), Value((dir_74370 * 13.0))), Value((-1.0))})); Value{t168776}; }), ({ const Value t168779[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_74368, undefined, t168779, uint32_t(1)); })}; invoke(t168774, NM(461), SITE(110584), t168775, uint32_t(2)); }); });
(void)({ const Value t168780 = P14_74366; ({ const Value t168781[] = {listed({({ const Value t168782 = global(NM(136), SITE(110585)); ({ const Value t168783[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12309, "", 2, {Value(dir_74370)}, 2))}; invoke(t168782, NM(80), SITE(110586), t168783, uint32_t(2)); }); })}), ({ const Value t168784[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_74368, undefined, t168784, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_74366, NM(200), SITE(110587))))))}; invoke(t168780, NM(213), SITE(110588), t168781, uint32_t(3)); }); });
{ double e_74377 = n3_74369;
for (; (e_74377 >= 0.0); (e_74377 = (e_74377 - 1.0))) {
{
const Value t168786 = listOf(f12307(Value((e_74377 / n3_74369)), dir_74370)); Value x_74378 = element(t168786, 0.0); Value y_74379 = element(t168786, 1.0); Value h4_74380 = ({ const Value t168787[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_74377 / n3_74369)))}; call(G.mix_26, undefined, t168787, uint32_t(3)); });
(void)({ const Value t168788 = get(K_74363, NM(110), SITE(110589)); invoke(t168788, NM(54), SITE(110590), nullptr, uint32_t(0)); });
(void)({ const Value t168789 = get(K_74363, NM(110), SITE(110591)); ({ const Value t168790[] = {Value(0.0), Value(({ double t168791 = (-num(y_74379)); (t168791 * num(get(P14_74366, NM(200), SITE(110592)))); }))}; invoke(t168789, NM(165), SITE(110593), t168790, uint32_t(2)); }); });
(void)({ const Value t168792[] = {K_74363, P14_74366, x_74378, h4_74380, ((Jmod(e_74377, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2787), made(SHAPE(1855), {Value(1.0)})}; call(G.torii_2813, undefined, t168792, uint32_t(6)); });
(void)({ const Value t168793 = get(K_74363, NM(110), SITE(110594)); invoke(t168793, NM(61), SITE(110595), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t168794[] = {K_74363, P14_74366, Value((num(element(f12307(Value(0.0), dir_74370), 0.0)) - (dir_74370 * 4.4))), Value(1.0)}; call(G.foxes_2934, undefined, t168794, uint32_t(4)); });
if (less(({ const Value t168795[] = {K_74363}; call(G.eve3_2802, undefined, t168795, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t168796(listed({Value(0.1), Value(0.35), Value(0.6)})); t168796.next();) { Value u_74381 = t168796.now();
{
const Value t168797 = listOf(f12307(u_74381, dir_74370)); Value x_74382 = element(t168797, 0.0); Value y_74383 = element(t168797, 1.0);
(void)({ const Value t168798[] = {K_74363, ({ const Value t168799 = P14_74366; ({ const Value t168800[] = {x_74382}; invoke(t168799, NM(90), SITE(110596), t168800, uint32_t(1)); }); }), ({ const Value t168801 = P14_74366; ({ const Value t168802[] = {add(y_74383, Value(2.4))}; invoke(t168801, NM(207), SITE(110597), t168802, uint32_t(1)); }); }), Value((4.0 * num(get(P14_74366, NM(200), SITE(110598))))), G.WARM21_2783, Value((0.4 * num(({ const Value t168803[] = {K_74363}; call(G.eve3_2802, undefined, t168803, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t168798, uint32_t(6)); });
}
}
}
if (less(get(get(K_74363, NM(154), SITE(110599)), NM(231), SITE(110600)), Value(0.3), 1)) {
(void)({ const Value t168804[] = {K_74363, ({ Value t168805 = get(i_74364, NM(64), SITE(110601)); add(t168805, element(f12307(Value(0.0), dir_74370), 0.0)); }), Value((num(get(i_74364, NM(88), SITE(110602))) - 0.4)), Value(2.0), s2_74367, Value(5.0), made(SHAPE(98), {TX(615)})}; call(G.crowd_2910, undefined, t168804, uint32_t(7)); });
}
return undefined;
}
// function 95018
Value w12408(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75061 = c.fn->held_()[0]; const Value q2_75062 = c.fn->held_()[1]; const Value T4_75063 = c.fn->held_()[2];  Value X_75064 = c[0]; Value d_75065 = c[1]; Value u_75066 = c[2]; 
(void)({ const Value t170760 = K_75061; ({ const Value t170761[] = {X_75064, get(q2_75062, NM(88), SITE(111610)), ({ Obj* t170762 = object(3); copyInto(t170762, ({ const Value t170763 = K_75061; ({ const Value t170764[] = {get(q2_75062, NM(92), SITE(111611))}; invoke(t170763, NM(330), SITE(111612), t170764, uint32_t(1)); }); })); t170762->put(NM(96), d_75065); t170762->put(NM(93), ({ const Value t170765[] = {u_75066}; call(G.step3_2952, undefined, t170765, uint32_t(1)); })); Value{t170762}; })}; invoke(t170760, NM(107), SITE(111613), t170761, uint32_t(3)); }); });
(void)({ const Value t170766 = K_75061; ({ const Value t170767[] = {TX(8350), add(X_75064, Value((num(d_75065) * 1.3))), get(q2_75062, NM(88), SITE(111614)), made(SHAPE(1552), {d_75065, Value((num(u_75066) * 7.0)), (less(({ const Value t170768 = T4_75063; ({ const Value t170769[] = {Value(4.0)}; invoke(t170768, NM(108), SITE(111615), t170769, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8351) : TX(1801))})}; invoke(t170766, NM(928), SITE(111616), t170767, uint32_t(4)); }); });
const Value t170776 = listOf(listed({({ const Value t170770 = K_75061; ({ const Value t170771[] = {X_75064, get(q2_75062, NM(88), SITE(111617))}; invoke(t170770, NM(268), SITE(111618), t170771, uint32_t(2)); }); }), ({ const Value t170772 = K_75061; ({ const Value t170773[] = {({ const Value t170774 = get(K_75061, NM(101), SITE(111619)); ({ const Value t170775[] = {X_75064}; invoke(t170774, NM(344), SITE(111620), t170775, uint32_t(1)); }); }), get(q2_75062, NM(88), SITE(111621))}; invoke(t170772, NM(269), SITE(111622), t170773, uint32_t(2)); }); }), get(T4_75063, NM(200), SITE(111623))})); Value x_75067 = element(t170776, 0.0); Value y_75068 = element(t170776, 1.0); Value m3_75069 = element(t170776, 2.0);
(void)({ const Value t170777 = get(K_75061, NM(110), SITE(111624)); invoke(t170777, NM(141), SITE(111625), nullptr, uint32_t(0)); });
(void)({ const Value t170778 = get(K_75061, NM(110), SITE(111626)); ({ const Value t170779[] = {add(x_75067, Value(((num(d_75065) * 0.3) * num(m3_75069)))), Value((num(y_75068) - (0.85 * num(m3_75069))))}; invoke(t170778, NM(148), SITE(111627), t170779, uint32_t(2)); }); });
(void)({ const Value t170780 = get(K_75061, NM(110), SITE(111628)); ({ const Value t170781[] = {add(x_75067, Value(((num(d_75065) * 0.8) * num(m3_75069)))), Value((num(y_75068) - (0.4 * num(m3_75069)))), add(x_75067, Value(((num(d_75065) * 1.5) * num(m3_75069)))), Value((num(y_75068) - (0.5 * num(m3_75069))))}; invoke(t170780, NM(329), SITE(111629), t170781, uint32_t(4)); }); });
(void)({ Value t170786 = get(K_75061, NM(110), SITE(111630)); ({ const Value t170785 = ({ const Value t170783 = ({ const Value t170782[] = {K_75061}; call(G.near6_2076, undefined, t170782, uint32_t(1)); }); ({ const Value t170784[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t170783, undefined, t170784, uint32_t(1)); }); }); set(t170786, NM(140), t170785, SITE(111631)); t170785; }); });
(void)({ const double t170787 = 0.9; set(get(K_75061, NM(110), SITE(111632)), NM(144), Value(t170787), SITE(111633)); t170787; });
(void)({ const Value t170788 = get(K_75061, NM(110), SITE(111634)); invoke(t170788, NM(145), SITE(111635), nullptr, uint32_t(0)); });
return undefined;
}
// grow 97535
Value w12621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t173509 = c[0]; if (t173509.undef()) t173509 = Value(3.0); Value most_76160 = t173509; 
double n3_76161 = 0.0;
while (truthy(({ const Value t173510 = lengthOf(get(self, NM(2961), SITE(113255)), SITE(113256)); !truthy(t173510) ? t173510 : Value(less(Value(n3_76161), most_76160, 0)); }))) {
{
Value q2_76162 = ({ const Value t173511 = get(self, NM(2961), SITE(113257)); invoke(t173511, NM(208), SITE(113258), nullptr, uint32_t(0)); });
(void)({ const Value t173512 = self; ({ const Value t173513[] = {q2_76162}; invoke(t173512, NM(833), SITE(113259), t173513, uint32_t(1)); }); });
(n3_76161 = (n3_76161 + 1.0));
}
}
if (truthy(n3_76161)) {
(void)({ const Value t173514 = get(self, NM(286), SITE(113260)); ({ const Value t173515[] = {get(self, NM(2445), SITE(113261))}; invoke(t173514, NM(2966), SITE(113262), t173515, uint32_t(1)); }); });
}
return Value(n3_76161);
}
// HOME2 97846
Value w12637(const Call& c) { (void)c;     Value z_76214 = c[0]; Value i_76215 = c[1]; 
return Value((((num(i_76215) * 30.0) * num(z_76214)) / 600.0));
}
// function 98316
Value w12679(const Call& c) { (void)c;   const double len_76458 = num(c.fn->held_()[0]);  Value v_76481 = c[0]; 
return Value((num(v_76481) / len_76458));
}
// over17 98495
Value w12696(const Call& c) { Globals& G = *now_; (void)c;     Value w_76586 = c[0]; Value X_76587 = c[1]; 
return ({ const Value t174083 = ({ const Value t174082[] = {w_76586, X_76587}; call(G.near9_3096, undefined, t174082, uint32_t(2)); }); ({ const Value t174084[] = {Value(function(w12697, "", 1, {X_76587}, 2))}; invoke(t174083, NM(8), SITE(113666), t174084, uint32_t(1)); }); });
}
// function 99458
Value w12752(const Call& c) { (void)c;   const Value X_76887 = c.fn->held_()[0]; const double u_76890 = num(c.fn->held_()[1]); const Value d_76888 = c.fn->held_()[2]; const double v_76891 = num(c.fn->held_()[3]);  const Value t174613 = listOf(c[0]); Value x_76894 = element(t174613, 0.0); Value y_76895 = element(t174613, 1.0); Value e_76896 = element(t174613, 2.0); 
return listed({Value(({ Value t174614 = add(X_76887, Value(((num(x_76894) - num(X_76887)) * u_76890))); (num(t174614) - ((num(e_76896) - num(d_76888)) * v_76891)); })), y_76895, ({ Value t174615 = add(d_76888, Value(((num(x_76894) - num(X_76887)) * v_76891))); add(t174615, Value(((num(e_76896) - num(d_76888)) * u_76890))); })});
}
// function 102193
Value w12970(const Call& c) { (void)c;     Value p_78154 = c[0]; Value q2_78155 = c[1]; 
return Value((num(p_78154) - num(q2_78155)));
}
// function 102486
Value w13050(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_78558 = c.fn->held_()[0];  Value i_78559 = c[0]; 
return Value(({ double t178332 = std::fabs((num(get(i_78559, NM(64), SITE(115972))) - num(s2_78558))); less(Value(t178332), add(get(G.STOP_554, NM(80), SITE(115973)), Value(30.0)), 0); }));
}
// function 102505
Value w13059(const Call& c) { (void)c;   const double l_78589 = num(c.fn->held_()[0]);  Value v_78590 = c[0]; 
return Value((num(v_78590) / l_78589));
}
// data 103669
Value w13236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t179518[] = {get(self, NM(76), SITE(116975)), Value(0.0), Value((num(get(self, NM(97), SITE(116976))) * 32.0))}; construct(global(NM(1119), SITE(116977)), t179518, uint32_t(3)); });
}
// TREE 104376
Value w13257(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3337);
}
// function 106191
Value w13345(const Call& c) { (void)c;   const Value X_79765 = c.fn->held_()[0];  Value K_79766 = c[0]; 
return f3359(K_79766, X_79765, 880.0);
}
// function 106855
Value w13451(const Call& c) { (void)c;   const Value X2_80184 = c.fn->held_()[0]; const Value r_80185 = c.fn->held_()[1];  Value q2_80189 = c[0]; 
return Value(({ double t181250 = std::fabs((num(X2_80184) - num(get(q2_80189, NM(64), SITE(118408))))); less(Value(t181250), add(Value(60.0), r_80185), 0); }));
}
// function 107748
Value w13607(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_81204 = c[0]; 
return ({ const Value t183057 = self; ({ const Value t183058[] = {k_81204, Value(G.PIECE_3390), Value(10.0), G.NEARD_3399, Value(true)}; invoke(t183057, NM(3078), SITE(120232), t183058, uint32_t(5)); }); });
}
// pan2 109377
Value w13695(const Call& c) { Globals& G = *now_; (void)c;     Value y02_81579 = c[0]; Value w0_81580 = c[1]; Value y12_81581 = c[2]; Value w1_81582 = c[3]; Value t184046 = c[4]; if (t184046.undef()) t184046 = Value(4.0); Value r_81583 = t184046; Value t184047 = c[5]; if (t184047.undef()) t184047 = Value(0.0); Value b0_81584 = t184047; Value t184048 = c[6]; if (t184048.undef()) t184048 = Value(0.0); Value b1_81585 = t184048; 
double l_81586 = ({ double t184049 = (num(w1_81582) - num(w0_81580)); Jhypot(t184049, (num(y12_81581) - num(y02_81579))); }); double k_81587 = (Jmin(num(r_81583), (l_81586 / 2.0)) / l_81586); Value X_81589 = f13696(w0_81580, w1_81582, k_81587); Value Y_81590 = f13696(y02_81579, y12_81581, k_81587); Value U2_81591 = f13696(w1_81582, w0_81580, k_81587); Value V3_81592 = f13696(y12_81581, y02_81579, k_81587); Value p_81593 = ({ const Value t184050[] = {Value((num(w0_81580) - num(r_81583)))}; call(G.N4_3448, undefined, t184050, uint32_t(1)); }); Value q2_81594 = ({ const Value t184051[] = {Value((num(w1_81582) - num(r_81583)))}; call(G.N4_3448, undefined, t184051, uint32_t(1)); });
return glue({TX(1626), Value((-num(p_81593))), TX(25), y02_81579, TX(2499), ({ const Value t184052[] = {add(y02_81579, Value((2.0 * num(b0_81584))))}; call(G.N4_3448, undefined, t184052, uint32_t(1)); }), TX(190), p_81593, TX(25), y02_81579, TX(8542), w0_81580, TX(25), y02_81579, TX(190), X_81589, TX(25), Y_81590, TX(2481), U2_81591, TX(25), V3_81592, TX(8542), w1_81582, TX(25), y12_81581, TX(190), q2_81594, TX(25), y12_81581, TX(2499), ({ const Value t184053[] = {add(y12_81581, Value((2.0 * num(b1_81585))))}; call(G.N4_3448, undefined, t184053, uint32_t(1)); }), TX(190), Value((-num(q2_81594))), TX(25), y12_81581, TX(8542), Value((-num(w1_81582))), TX(25), y12_81581, TX(190), Value((-num(U2_81591))), TX(25), V3_81592, TX(2481), Value((-num(X_81589))), TX(25), Y_81590, TX(8542), Value((-num(w0_81580))), TX(25), y02_81579, TX(190), Value((-num(p_81593))), TX(25), y02_81579, TX(2482)});
}
// back 111643
Value w13869(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82016 = c[0]; 
(void)f4421(P14_82016, 121.0, 122.0, 392.0, made(SHAPE(1996), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t186359[] = {P14_82016, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_3529, undefined, t186359, uint32_t(4)); });
(void)f4422(P14_82016, 118.0, undefined);
(void)({ const Value t186360[] = {P14_82016, Value(128.0)}; call(G.sheets_3528, undefined, t186360, uint32_t(2)); });
(void)({ const Value t186361[] = {P14_82016, Value(118.0), Value(393.4)}; call(G.tops_3530, undefined, t186361, uint32_t(3)); });
return undefined;
}
// nose 112461
Value w13923(const Call& c) { (void)c; Value self = c.self;    Value P14_82161 = c[0]; 
(void)({ Value t187095 = get(self, NM(64), SITE(122031)); f4423(P14_82161, t187095, get(self, NM(2530), SITE(122032))); });
return undefined;
}
// first 112506
Value w13929(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82170 = c[0]; 
(void)({ const Value t187130 = P14_82170; ({ const Value t187131[] = {TX(8742), Value(2.6), TX(2521), Value(1.0)}; invoke(t187130, NM(168), SITE(122041), t187131, uint32_t(4)); }); });
(void)({ const Value t187132 = P14_82170; ({ const Value t187133[] = {({ const Value t187134[] = {Value(66.0), Value(96.0), Value(76.0), Value(150.0)}; call(G.bx_3451, undefined, t187134, uint32_t(4)); }), TX(2489)}; invoke(t187132, NM(76), SITE(122042), t187133, uint32_t(2)); }); });
return undefined;
}
// nose 113585
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82392 = c[0]; 
(void)({ const Value t188582 = P14_82392; ({ const Value t188583[] = {({ const Value t188584[] = {({ const Value t188585[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3454, undefined, t188585, uint32_t(5)); })}; call(G.shell2_3456, undefined, t188584, uint32_t(1)); }), TX(1415), Value(0.34)}; invoke(t188582, NM(166), SITE(122533), t188583, uint32_t(3)); }); });
(void)({ const Value t188586 = P14_82392; ({ const Value t188587[] = {TX(8843), Value(3.6), TX(2521), Value(1.0)}; invoke(t188586, NM(1775), SITE(122534), t188587, uint32_t(4)); }); });
(void)({ const Value t188588[] = {P14_82392, Value(30.0), Value(12.0)}; call(G.tyre_3552, undefined, t188588, uint32_t(3)); });
Value f3_82393 = ({ const Value t188589[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3450, undefined, t188589, uint32_t(6)); });
(void)({ const Value t188590 = P14_82392; ({ const Value t188591[] = {f3_82393, TX(1437)}; invoke(t188590, NM(166), SITE(122535), t188591, uint32_t(2)); }); });
(void)({ const Value t188592 = P14_82392; ({ const Value t188593[] = {f3_82393, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3459, Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.26)})})}; invoke(t188592, NM(201), SITE(122536), t188593, uint32_t(4)); }); });
(void)({ const Value t188594 = P14_82392; ({ const Value t188595[] = {f3_82393, Value(0.6), TX(2484), Value(0.7)}; invoke(t188594, NM(168), SITE(122537), t188595, uint32_t(4)); }); });
(void)({ const Value t188596 = P14_82392; ({ const Value t188597[] = {({ const Value t188598[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3452, undefined, t188598, uint32_t(4)); }), TX(1415)}; invoke(t188596, NM(166), SITE(122538), t188597, uint32_t(2)); }); });
(void)({ const Value t188599 = P14_82392; ({ const Value t188600[] = {TX(173), ({ const Value t188601[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3451, undefined, t188601, uint32_t(5)); })}; invoke(t188599, NM(225), SITE(122539), t188600, uint32_t(2)); }); });
(void)({ const Value t188602 = P14_82392; ({ const Value t188603[] = {TX(1839), ({ const Value t188604[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3452, undefined, t188604, uint32_t(4)); })}; invoke(t188602, NM(225), SITE(122540), t188603, uint32_t(2)); }); });
(void)({ const Value t188605 = P14_82392; ({ const Value t188606[] = {TX(8844), Value(3.0), TX(2489), Value(1.0)}; invoke(t188605, NM(168), SITE(122541), t188606, uint32_t(4)); }); });
if (!truthy(get(get(P14_82392, NM(94), SITE(122542)), NM(519), SITE(122543)))) {
{
(void)({ const Value t188607 = P14_82392; ({ const Value t188608[] = {TX(8845), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t188607, NM(1775), SITE(122544), t188608, uint32_t(4)); }); });
(void)({ const Value t188609 = P14_82392; ({ const Value t188610[] = {({ const Value t188611[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3452, undefined, t188611, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t188609, NM(76), SITE(122545), t188610, uint32_t(2)); }); });
}
}
return undefined;
}
// first 113882
Value w14030(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82448 = c[0]; 
(void)({ const Value t188849[] = {P14_82448, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire2_3566, undefined, t188849, uint32_t(4)); });
Value d_82449 = ({ const Value t188850[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3451, undefined, t188850, uint32_t(5)); });
(void)({ const Value t188851 = P14_82448; ({ const Value t188852[] = {d_82449, TX(2503)}; invoke(t188851, NM(166), SITE(122609), t188852, uint32_t(2)); }); });
(void)({ const Value t188853 = P14_82448; ({ const Value t188854[] = {d_82449, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t188853, NM(201), SITE(122610), t188854, uint32_t(4)); }); });
(void)({ const Value t188855 = P14_82448; ({ const Value t188856[] = {d_82449, Value(0.6), TX(1415), Value(0.7)}; invoke(t188855, NM(168), SITE(122611), t188856, uint32_t(4)); }); });
(void)({ const Value t188857 = P14_82448; ({ const Value t188858[] = {({ const Value t188859[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3451, undefined, t188859, uint32_t(4)); }), TX(2521)}; invoke(t188857, NM(76), SITE(122612), t188858, uint32_t(2)); }); });
(void)({ const Value t188860 = P14_82448; ({ const Value t188861[] = {({ const Value t188862[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3452, undefined, t188862, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t188860, NM(76), SITE(122613), t188861, uint32_t(3)); }); });
return undefined;
}
// lid 114201
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82505 = c[0]; 
(void)({ const Value t189221 = P14_82505; ({ const Value t189222[] = {({ const Value t189223[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3451, undefined, t189223, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t189221, NM(166), SITE(122716), t189222, uint32_t(3)); }); });
return undefined;
}
// back 114284
Value w14069(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82519 = c[0]; 
Value d_82520 = ({ const Value t189298[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3451, undefined, t189298, uint32_t(5)); });
(void)({ const Value t189299 = P14_82519; ({ const Value t189300[] = {d_82520, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t189299, NM(166), SITE(122738), t189300, uint32_t(2)); }); });
(void)({ const Value t189301 = P14_82519; ({ const Value t189302[] = {d_82520, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t189301, NM(201), SITE(122739), t189302, uint32_t(4)); }); });
{ double x_82521 = 12.0;
for (; (x_82521 < 120.0); (void)(x_82521 = (x_82521 + 18.0))) {
(void)({ const Value t189304 = P14_82519; ({ const Value t189305[] = {glue({TX(1626), Value(x_82521), TX(8874), Value(x_82521), TX(8875)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t189304, NM(1775), SITE(122740), t189305, uint32_t(4)); }); });
} }
for (Walk t189306(listed({Value(186.0), Value(250.0)})); t189306.next();) { Value y_82522 = t189306.now();
(void)({ const Value t189307 = P14_82519; ({ const Value t189308[] = {({ const Value t189309[] = {Value((-120.0)), y_82522, Value(120.0), add(y_82522, Value(9.0))}; call(G.bx_3451, undefined, t189309, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t189307, NM(166), SITE(122741), t189308, uint32_t(2)); }); });
}
(void)({ const Value t189310 = P14_82519; ({ const Value t189311[] = {d_82520, Value(0.9), TX(1415), Value(0.8)}; invoke(t189310, NM(168), SITE(122742), t189311, uint32_t(4)); }); });
(void)({ const Value t189312 = P14_82519; ({ const Value t189313[] = {({ const Value t189314[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3451, undefined, t189314, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t189312, NM(166), SITE(122743), t189313, uint32_t(2)); }); });
(void)({ const Value t189315 = P14_82519; ({ const Value t189316[] = {({ const Value t189317[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3452, undefined, t189317, uint32_t(4)); }), TX(2503)}; invoke(t189315, NM(166), SITE(122744), t189316, uint32_t(2)); }); });
(void)({ const Value t189318 = P14_82519; ({ const Value t189319[] = {({ const Value t189320[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3451, undefined, t189320, uint32_t(4)); }), TX(1415)}; invoke(t189318, NM(166), SITE(122745), t189319, uint32_t(2)); }); });
(void)({ const Value t189321[] = {P14_82519, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3573, undefined, t189321, uint32_t(5)); });
(void)({ const Value t189322[] = {P14_82519, Value(120.0), Value(92.0)}; call(G.moontail_3571, undefined, t189322, uint32_t(3)); });
return undefined;
}
// front 117430
Value w14212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83401 = c[0]; 
(void)({ const Value t195651 = P14_83401; ({ const Value t195652[] = {({ const Value t195653[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_3610, undefined, t195653, uint32_t(4)); }), TX(1415)}; invoke(t195651, NM(166), SITE(124916), t195652, uint32_t(2)); }); });
(void)({ const Value t195654 = P14_83401; ({ const Value t195655[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t195654, NM(518), SITE(124917), t195655, uint32_t(3)); }); });
(void)({ const Value t195656[] = {P14_83401, ({ const Value t195657[] = {G.E57f_3641}; call(G.half2_3605, undefined, t195657, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_3612, undefined, t195656, uint32_t(6)); });
(void)({ const Value t195658[] = {P14_83401, ({ const Value t195659[] = {TX(10092)}; call(G.half2_3605, undefined, t195659, uint32_t(1)); }), ({ const Value t195660[] = {TX(10093)}; call(G.half2_3605, undefined, t195660, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_3614, undefined, t195658, uint32_t(5)); });
(void)({ const Value t195661 = P14_83401; ({ const Value t195662[] = {({ const Value t195663[] = {TX(10094)}; call(G.shut_3607, undefined, t195663, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t195661, NM(76), SITE(124918), t195662, uint32_t(3)); }); });
(void)({ const Value t195664 = P14_83401; ({ const Value t195665[] = {({ const Value t195666[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_3610, undefined, t195666, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t195664, NM(166), SITE(124919), t195665, uint32_t(3)); }); });
(void)({ const Value t195667 = P14_83401; ({ const Value t195668[] = {({ const Value t195669[] = {TX(10095)}; call(G.run4_3608, undefined, t195669, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.9)}; invoke(t195667, NM(168), SITE(124920), t195668, uint32_t(4)); }); });
(void)({ const Value t195670 = P14_83401; ({ const Value t195671[] = {({ const Value t195672[] = {TX(10096)}; call(G.run4_3608, undefined, t195672, uint32_t(1)); }), Value(1.0), TX(1415), Value(0.9)}; invoke(t195670, NM(168), SITE(124921), t195671, uint32_t(4)); }); });
Value b_83402 = ({ const Value t195673[] = {TX(10097)}; call(G.half2_3605, undefined, t195673, uint32_t(1)); });
(void)({ const Value t195674 = P14_83401; ({ const Value t195675[] = {b_83402, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1346), Value(0.34)}), listed({Value(0.6), TX(1346), Value(0.18)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t195674, NM(201), SITE(124922), t195675, uint32_t(4)); }); });
(void)({ const Value t195676 = P14_83401; ({ const Value t195677[] = {({ const Value t195678[] = {TX(10098)}; call(G.run4_3608, undefined, t195678, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t195676, NM(1775), SITE(124923), t195677, uint32_t(4)); }); });
(void)({ const Value t195679 = P14_83401; ({ const Value t195680[] = {({ const Value t195681[] = {TX(10099)}; call(G.run4_3608, undefined, t195681, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t195679, NM(1775), SITE(124924), t195680, uint32_t(4)); }); });
(void)({ const Value t195682 = P14_83401; ({ const Value t195683[] = {({ const Value t195684[] = {TX(10100)}; call(G.shut_3607, undefined, t195684, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1346), Value(0.02)}), listed({Value(1.0), TX(1346), Value(0.34)})})}; invoke(t195682, NM(1776), SITE(124925), t195683, uint32_t(4)); }); });
(void)({ const Value t195685 = P14_83401; ({ const Value t195686[] = {({ const Value t195687[] = {TX(10101)}; call(G.half2_3605, undefined, t195687, uint32_t(1)); }), TX(1415)}; invoke(t195685, NM(166), SITE(124926), t195686, uint32_t(2)); }); });
for (Walk t195688(listed({Value(57.6), Value(61.6)})); t195688.next();) { Value y_83404 = t195688.now();
(void)({ const Value t195689 = P14_83401; ({ const Value t195690[] = {({ const Value t195691[] = {glue({TX(9152), y_83404, TX(10102), y_83404, TX(10102), add(y_83404, Value(2.6)), TX(9153), add(y_83404, Value(2.6)), TX(1387)})}; call(G.half2_3605, undefined, t195691, uint32_t(1)); }), y_83404, add(y_83404, Value(2.6)), listed({listed({Value(0.0), TX(1407)}), listed({Value(1.0), TX(1346)})})}; invoke(t195689, NM(201), SITE(124927), t195690, uint32_t(4)); }); });
}
(void)({ const Value t195692 = P14_83401; ({ const Value t195693[] = {({ const Value t195694[] = {TX(10103)}; call(G.half2_3605, undefined, t195694, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t195692, NM(201), SITE(124928), t195693, uint32_t(4)); }); });
Value L3_83403 = TX(10104);
(void)({ const Value t195695 = P14_83401; ({ const Value t195696[] = {({ const Value t195697[] = {TX(10105)}; call(G.shut_3607, undefined, t195697, uint32_t(1)); }), TX(1415), Value(0.85)}; invoke(t195695, NM(76), SITE(124929), t195696, uint32_t(3)); }); });
(void)({ const Value t195698 = P14_83401; ({ const Value t195699[] = {TX(173), ({ const Value t195700[] = {L3_83403}; call(G.shut_3607, undefined, t195700, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t195698, NM(225), SITE(124930), t195699, uint32_t(3)); }); });
(void)({ const Value t195701 = P14_83401; ({ const Value t195702[] = {({ const Value t195703[] = {L3_83403}; call(G.shut_3607, undefined, t195703, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t195701, NM(1776), SITE(124931), t195702, uint32_t(4)); }); });
(void)({ const Value t195704 = P14_83401; ({ const Value t195705[] = {({ const Value t195706[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_3609, undefined, t195706, uint32_t(3)); }), Value(0.4), TX(2489), Value(0.45)}; invoke(t195704, NM(1775), SITE(124932), t195705, uint32_t(4)); }); });
(void)({ const Value t195707 = P14_83401; ({ const Value t195708[] = {({ const Value t195709[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_3609, undefined, t195709, uint32_t(3)); }), TX(1558), Value(0.4)}; invoke(t195707, NM(76), SITE(124933), t195708, uint32_t(3)); }); });
(void)({ const Value t195710 = P14_83401; ({ const Value t195711[] = {({ const Value t195712[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_3609, undefined, t195712, uint32_t(3)); }), Value(0.4), TX(2489), Value(0.35)}; invoke(t195710, NM(1775), SITE(124934), t195711, uint32_t(4)); }); });
for (Walk t195713(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t195713.next();) { Value x_83405 = t195713.now();
(void)({ const Value t195714 = P14_83401; ({ const Value t195715[] = {glue({TX(1626), x_83405, TX(10106)}), Value(0.25), TX(2489), Value(0.4)}; invoke(t195714, NM(1775), SITE(124935), t195715, uint32_t(4)); }); });
}
(void)({ const Value t195716 = P14_83401; ({ const Value t195717[] = {({ const Value t195718[] = {TX(10107)}; call(G.shut_3607, undefined, t195718, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t195716, NM(76), SITE(124936), t195717, uint32_t(2)); }); });
(void)({ const Value t195719 = P14_83401; ({ const Value t195720[] = {({ const Value t195721[] = {TX(10108)}; call(G.half2_3605, undefined, t195721, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t195719, NM(201), SITE(124937), t195720, uint32_t(4)); }); });
(void)({ const Value t195722 = P14_83401; ({ const Value t195723[] = {({ const Value t195724[] = {TX(10109)}; call(G.arch2_3606, undefined, t195724, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.8)}; invoke(t195722, NM(168), SITE(124938), t195723, uint32_t(4)); }); });
(void)({ const Value t195725 = P14_83401; ({ const Value t195726[] = {({ const Value t195727[] = {TX(10110)}; call(G.arch2_3606, undefined, t195727, uint32_t(1)); }), Value(0.45), TX(1415), Value(0.7)}; invoke(t195725, NM(168), SITE(124939), t195726, uint32_t(4)); }); });
(void)({ const Value t195728 = P14_83401; ({ const Value t195729[] = {({ const Value t195730[] = {TX(10111)}; call(G.shut_3607, undefined, t195730, uint32_t(1)); }), TX(1415)}; invoke(t195728, NM(76), SITE(124940), t195729, uint32_t(2)); }); });
(void)({ const Value t195731 = P14_83401; ({ const Value t195732[] = {TX(1839), ({ const Value t195733[] = {TX(10112)}; call(G.shut_3607, undefined, t195733, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t195731, NM(225), SITE(124941), t195732, uint32_t(3)); }); });
(void)({ const Value t195734 = P14_83401; ({ const Value t195735[] = {({ const Value t195736[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_3609, undefined, t195736, uint32_t(3)); }), Value(0.4), TX(2503), Value(0.5)}; invoke(t195734, NM(1775), SITE(124942), t195735, uint32_t(4)); }); });
(void)({ const Value t195737 = P14_83401; ({ const Value t195738[] = {({ const Value t195739[] = {TX(10113)}; call(G.half2_3605, undefined, t195739, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t195737, NM(201), SITE(124943), t195738, uint32_t(4)); }); });
(void)({ const Value t195740 = P14_83401; ({ const Value t195741[] = {({ const Value t195742[] = {TX(10114)}; call(G.shut_3607, undefined, t195742, uint32_t(1)); }), TX(1407)}; invoke(t195740, NM(76), SITE(124944), t195741, uint32_t(2)); }); });
for (Walk t195743(listed({Value(27.0), Value(30.0)})); t195743.next();) { Value y_83406 = t195743.now();
(void)({ const Value t195744 = P14_83401; ({ const Value t195745[] = {glue({TX(10115), y_83406, TX(10116)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t195744, NM(168), SITE(124945), t195745, uint32_t(4)); }); });
}
(void)({ const Value t195746 = P14_83401; ({ const Value t195747[] = {({ const Value t195748[] = {TX(10117)}; call(G.half2_3605, undefined, t195748, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t195746, NM(201), SITE(124946), t195747, uint32_t(4)); }); });
(void)({ const Value t195749 = P14_83401; ({ const Value t195750[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t195749, NM(547), SITE(124947), t195750, uint32_t(4)); }); });
(void)({ const Value t195751 = P14_83401; ({ const Value t195752[] = {({ const Value t195753[] = {TX(10118)}; call(G.run4_3608, undefined, t195753, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t195751, NM(1775), SITE(124948), t195752, uint32_t(4)); }); });
return undefined;
}
// dash 118283
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83525 = c[0]; 
(void)({ const Value t197482 = P14_83525; ({ const Value t197483[] = {({ const Value t197484[] = {TX(10448)}; call(G.shut_3607, undefined, t197484, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t197482, NM(166), SITE(125518), t197483, uint32_t(2)); }); });
(void)({ const Value t197485 = P14_83525; ({ const Value t197486[] = {TX(10449), Value(0.4), TX(2503), Value(0.5)}; invoke(t197485, NM(168), SITE(125519), t197486, uint32_t(4)); }); });
(void)({ const Value t197487 = P14_83525; ({ const Value t197488[] = {({ const Value t197489[] = {TX(10450)}; call(G.shut_3607, undefined, t197489, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t197487, NM(201), SITE(125520), t197488, uint32_t(4)); }); });

(void)f14243(({ const Value t197490[] = {TX(10451)}; call(G.shut_3607, undefined, t197490, uint32_t(1)); }), (-46.0), (-16.0), P14_83525);
(void)f14243(({ const Value t197491[] = {TX(10452)}; call(G.shut_3607, undefined, t197491, uint32_t(1)); }), (-60.0), (-23.0), P14_83525);
for (Walk t197492(listed({listed({TX(10453), Value(0.0)}), listed({TX(10454), Value(0.0)}), listed({TX(10455), Value(0.0)}), listed({TX(10456), Value(0.0)}), listed({TX(10457), Value(0.0)})})); t197492.next();) { const Value t197493 = listOf(t197492.now()); Value d_83531 = element(t197493, 0.0); Value y_83532 = element(t197493, 1.0);
(void)({ const Value t197494 = P14_83525; ({ const Value t197495[] = {d_83531, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t197494, NM(168), SITE(125521), t197495, uint32_t(4)); }); });
}

(void)f14244(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_83525);
(void)f14244(Value(12.6), (-27.2), 10.2, Value(200.0), P14_83525);
(void)f14244(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_83525);
(void)f14244(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_83525);
(void)f14244(Value(27.0), (-22.8), 3.8, Value(110.0), P14_83525);
(void)f14244(Value(27.0), (-31.6), 3.8, Value(70.0), P14_83525);
for (Walk t197496(listed({Value(42.4), Value(52.0), Value(61.6)})); t197496.next();) { Value x_83537 = t197496.now();
(void)f14244(x_83537, (-31.0), 4.4, undefined, P14_83525);
}
{ double x_83538 = 40.0;
for (; (x_83538 < 68.0); (void)(x_83538 = (x_83538 + 4.0))) {
{
(void)({ const Value t197498 = P14_83525; ({ const Value t197499[] = {glue({TX(1626), Value(x_83538), TX(10458)}), Value(1.2), TX(1414), Value(1.0)}; invoke(t197498, NM(168), SITE(125522), t197499, uint32_t(4)); }); });
(void)({ const Value t197500 = P14_83525; ({ const Value t197501[] = {({ const Value t197502[] = {Value(x_83538), Value((-46.4)), Value(1.0)}; call(G.ov2_3609, undefined, t197502, uint32_t(3)); }), TX(1414)}; invoke(t197500, NM(166), SITE(125523), t197501, uint32_t(2)); }); });
}
} }
(void)({ const Value t197503 = P14_83525; ({ const Value t197504[] = {({ const Value t197505[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3609, undefined, t197505, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t197503, NM(166), SITE(125524), t197504, uint32_t(2)); }); });
(void)({ const Value t197506 = P14_83525; ({ const Value t197507[] = {({ const Value t197508[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3609, undefined, t197508, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t197506, NM(166), SITE(125525), t197507, uint32_t(2)); }); });
(void)({ const Value t197509[] = {P14_83525, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_3618, undefined, t197509, uint32_t(7)); });
(void)({ const Value t197510[] = {P14_83525, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_3618, undefined, t197510, uint32_t(7)); });
return undefined;
}
// under5 118994
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83699 = c[0]; Value w_83700 = c[1]; Value y02_83701 = c[2]; Value y12_83702 = c[3]; 
return ({ const Value t198754 = P14_83699; ({ const Value t198755[] = {({ const Value t198756[] = {Value(0.0), Value((num(add(y02_83701, y12_83702)) / 2.0)), w_83700, Value((num(y12_83702) - num(y02_83701))), Value(2.0)}; call(G.box7_3659, undefined, t198756, uint32_t(5)); }), y02_83701, y12_83702, listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(0.5), TX(1415), Value(0.85)}), listed({Value(1.0), TX(1415), Value(1.0)})})}; invoke(t198754, NM(201), SITE(125941), t198755, uint32_t(4)); }); });
}
// dash 122479
Value w14430(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84590 = c[0]; 
Value T4_84591 = TX(11904);
(void)({ const Value t204687 = P14_84590; ({ const Value t204688[] = {T4_84591, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t204687, NM(166), SITE(128281), t204688, uint32_t(2)); }); });
(void)({ const Value t204689 = P14_84590; ({ const Value t204690[] = {TX(11905), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1415), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t204689, NM(201), SITE(128282), t204690, uint32_t(4)); }); });
Value A3_84592 = TX(11906);
(void)({ const Value t204691[] = {P14_84590, A3_84592, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_3719, undefined, t204691, uint32_t(6)); });
(void)({ const Value t204692 = P14_84590; ({ const Value t204693[] = {A3_84592, Value(0.5), TX(2521), Value(0.85)}; invoke(t204692, NM(168), SITE(128283), t204693, uint32_t(4)); }); });
for (Walk t204694(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t204694.next();) { const Value t204695 = listOf(t204694.now()); Value x_84595 = element(t204695, 0.0); Value y_84596 = element(t204695, 1.0);
{
(void)({ const Value t204696 = P14_84590; ({ const Value t204697[] = {({ const Value t204698[] = {x_84595, y_84596, Value(0.5)}; call(G.ell_3658, undefined, t204698, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t204696, NM(166), SITE(128284), t204697, uint32_t(2)); }); });
(void)({ const Value t204699 = P14_84590; ({ const Value t204700[] = {({ const Value t204701[] = {x_84595, y_84596, Value(0.5)}; call(G.ell_3658, undefined, t204701, uint32_t(3)); }), Value(0.15), TX(2521), Value(0.7)}; invoke(t204699, NM(168), SITE(128285), t204700, uint32_t(4)); }); });
}
}
for (Walk t204702(listed({Value((-42.0)), Value((-37.2))})); t204702.next();) { Value x_84597 = t204702.now();
{
(void)({ const Value t204703[] = {P14_84590, x_84597, Value((-26.0))}; call(G.rocker_3720, undefined, t204703, uint32_t(3)); });
}
}
(void)({ const Value t204704 = P14_84590; ({ const Value t204705[] = {({ const Value t204706[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3659, undefined, t204706, uint32_t(5)); }), TX(1415)}; invoke(t204704, NM(166), SITE(128286), t204705, uint32_t(2)); }); });
(void)({ const Value t204707 = P14_84590; ({ const Value t204708[] = {({ const Value t204709[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_3659, undefined, t204709, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t204707, NM(166), SITE(128287), t204708, uint32_t(2)); }); });
(void)({ const Value t204710 = P14_84590; ({ const Value t204711[] = {({ const Value t204712[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3659, undefined, t204712, uint32_t(5)); }), Value(0.3), TX(2521), Value(0.85)}; invoke(t204710, NM(168), SITE(128288), t204711, uint32_t(4)); }); });
(void)({ const Value t204713[] = {P14_84590, Value((-37.2)), Value((-32.6))}; call(G.rocker_3720, undefined, t204713, uint32_t(3)); });
(void)({ const Value t204714[] = {P14_84590, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_3720, undefined, t204714, uint32_t(5)); });
(void)({ const Value t204715[] = {P14_84590, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_3720, undefined, t204715, uint32_t(5)); });
Value B12_84593 = TX(11907); Value G15_84594 = TX(11908);
(void)({ const Value t204716[] = {P14_84590, B12_84593, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_3719, undefined, t204716, uint32_t(6)); });
(void)({ const Value t204717[] = {P14_84590, G15_84594, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_3719, undefined, t204717, uint32_t(6)); });
(void)({ const Value t204718 = P14_84590; ({ const Value t204719[] = {G15_84594, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t204718, NM(201), SITE(128289), t204719, uint32_t(4)); }); });
(void)({ const Value t204720 = P14_84590; ({ const Value t204721[] = {TX(11909), Value(0.5), TX(2521), Value(0.8)}; invoke(t204720, NM(168), SITE(128290), t204721, uint32_t(4)); }); });
(void)({ const Value t204722 = P14_84590; ({ const Value t204723[] = {({ const Value t204724[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3659, undefined, t204724, uint32_t(5)); }), TX(1415)}; invoke(t204722, NM(166), SITE(128291), t204723, uint32_t(2)); }); });
(void)({ const Value t204725 = P14_84590; ({ const Value t204726[] = {({ const Value t204727[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3659, undefined, t204727, uint32_t(5)); }), Value(0.3), TX(2521), Value(0.8)}; invoke(t204725, NM(168), SITE(128292), t204726, uint32_t(4)); }); });
(void)({ const Value t204728 = P14_84590; ({ const Value t204729[] = {({ const Value t204730[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_3659, undefined, t204730, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t204728, NM(166), SITE(128293), t204729, uint32_t(2)); }); });
(void)({ const Value t204731 = P14_84590; ({ const Value t204732[] = {TX(11910), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t204731, NM(168), SITE(128294), t204732, uint32_t(4)); }); });
{ double i_84598 = 0.0;
for (; (i_84598 < 5.0); (i_84598 = (i_84598 + 1.0))) {
(void)({ const Value t204734 = P14_84590; ({ const Value t204735[] = {({ const Value t204736[] = {Value((30.8 + (i_84598 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_3659, undefined, t204736, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t204734, NM(166), SITE(128295), t204735, uint32_t(2)); }); });
} }
for (Walk t204737(listed({Value(27.8), Value(41.4)})); t204737.next();) { Value x_84599 = t204737.now();
{
(void)({ const Value t204738 = P14_84590; ({ const Value t204739[] = {({ const Value t204740[] = {x_84599, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_3659, undefined, t204740, uint32_t(5)); }), TX(2521)}; invoke(t204738, NM(166), SITE(128296), t204739, uint32_t(2)); }); });
(void)({ const Value t204741 = P14_84590; ({ const Value t204742[] = {glue({TX(1626), x_84599, TX(11911)}), Value(0.3), TX(1415), Value(0.7)}; invoke(t204741, NM(168), SITE(128297), t204742, uint32_t(4)); }); });
}
}
(void)({ const Value t204743 = P14_84590; ({ const Value t204744[] = {TX(11912), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t204743, NM(166), SITE(128298), t204744, uint32_t(2)); }); });
(void)({ const Value t204745 = P14_84590; ({ const Value t204746[] = {TX(11913), Value(0.4), TX(1415), Value(0.8)}; invoke(t204745, NM(168), SITE(128299), t204746, uint32_t(4)); }); });
(void)({ const Value t204747[] = {P14_84590, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2521)}; call(G.slats2_3685, undefined, t204747, uint32_t(7)); });
(void)({ const Value t204748[] = {P14_84590, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2521)}; call(G.slats2_3685, undefined, t204748, uint32_t(7)); });
(void)({ const Value t204749 = P14_84590; ({ const Value t204750[] = {TX(11914), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t204749, NM(166), SITE(128300), t204750, uint32_t(2)); }); });
(void)({ const Value t204751 = P14_84590; ({ const Value t204752[] = {TX(11915), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t204751, NM(201), SITE(128301), t204752, uint32_t(4)); }); });
(void)({ const Value t204753 = P14_84590; ({ const Value t204754[] = {TX(11916), Value(0.4), TX(1415), Value(0.8)}; invoke(t204753, NM(168), SITE(128302), t204754, uint32_t(4)); }); });
(void)({ const Value t204755 = P14_84590; ({ const Value t204756[] = {({ const Value t204757[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_3658, undefined, t204757, uint32_t(3)); }), TX(2521)}; invoke(t204755, NM(166), SITE(128303), t204756, uint32_t(2)); }); });
(void)({ const Value t204758 = P14_84590; ({ const Value t204759[] = {({ const Value t204760[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_3658, undefined, t204760, uint32_t(3)); }), TX(1415)}; invoke(t204758, NM(166), SITE(128304), t204759, uint32_t(2)); }); });
(void)({ const Value t204761 = P14_84590; ({ const Value t204762[] = {TX(11917), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t204761, NM(201), SITE(128305), t204762, uint32_t(4)); }); });
(void)({ const Value t204763 = P14_84590; ({ const Value t204764[] = {({ const Value t204765[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_3658, undefined, t204765, uint32_t(3)); }), TX(1415)}; invoke(t204763, NM(166), SITE(128306), t204764, uint32_t(2)); }); });
(void)({ const Value t204766 = P14_84590; ({ const Value t204767[] = {({ const Value t204768[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_3658, undefined, t204768, uint32_t(3)); }), TX(2521)}; invoke(t204766, NM(166), SITE(128307), t204767, uint32_t(2)); }); });
(void)({ const Value t204769 = P14_84590; ({ const Value t204770[] = {TX(11918), Value(0.3), TX(1415), Value(0.9)}; invoke(t204769, NM(168), SITE(128308), t204770, uint32_t(4)); }); });
(void)({ const Value t204771[] = {P14_84590, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_3664, undefined, t204771, uint32_t(5)); });
return undefined;
}
// p 123665
Value f14465(double r_84930, double t_84931, double c2_84926, double s2_84927) { 
return glue({({ const Value t206842 = Value(((r_84930 * c2_84926) - (t_84931 * s2_84927))); ({ const Value t206843[] = {Value(2.0)}; invoke(t206842, NM(157), SITE(129122), t206843, uint32_t(1)); }); }), TX(25), ({ const Value t206844 = Value(((r_84930 * s2_84927) + (t_84931 * c2_84926))); ({ const Value t206845[] = {Value(2.0)}; invoke(t206844, NM(157), SITE(129123), t206845, uint32_t(1)); }); })});
}
// rear 123684
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84932 = c[0]; 
Value D9_84933 = ({ const Value t206846[] = {G.B43_3734}; call(G.sym_3656, undefined, t206846, uint32_t(1)); });
(void)({ const Value t206847 = P14_84932; ({ const Value t206848[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t206847, NM(518), SITE(129124), t206848, uint32_t(3)); }); });
(void)({ const Value t206849[] = {P14_84932, Value(128.0), Value(13.0), Value(34.0)}; call(G.under5_3662, undefined, t206849, uint32_t(4)); });
(void)({ const Value t206850 = P14_84932; ({ const Value t206851[] = {D9_84933}; invoke(t206850, NM(166), SITE(129125), t206851, uint32_t(1)); }); });
(void)({ const Value t206852[] = {P14_84932, D9_84933, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3660, undefined, t206852, uint32_t(5)); });
(void)({ const Value t206853 = P14_84932; ({ const Value t206854[] = {TX(12315), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t206853, NM(76), SITE(129126), t206854, uint32_t(2)); }); });
(void)({ const Value t206855 = P14_84932; ({ const Value t206856[] = {TX(12316), Value(0.5), TX(2484), Value(0.5)}; invoke(t206855, NM(1775), SITE(129127), t206856, uint32_t(4)); }); });
Value W8_84934 = TX(12317);
(void)({ const Value t206857[] = {P14_84932, W8_84934, TX(12318), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3663, undefined, t206857, uint32_t(6)); });
(void)({ const Value t206858 = P14_84932; ({ const Value t206859[] = {W8_84934, Value(0.5), TX(2489), Value(0.85)}; invoke(t206858, NM(168), SITE(129128), t206859, uint32_t(4)); }); });
{ double y_84941 = 99.4;
for (; (y_84941 < 115.0); (void)(y_84941 = (y_84941 + 2.4))) {
(void)({ const Value t206861 = P14_84932; ({ const Value t206862[] = {glue({TX(1626), Value((-(54.0 - ((y_84941 - 97.0) * 0.7)))), TX(25), Value(y_84941), TX(2499), Value((y_84941 + 1.4)), TX(190), Value((54.0 - ((y_84941 - 97.0) * 0.7))), TX(25), Value(y_84941)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t206861, NM(168), SITE(129129), t206862, uint32_t(4)); }); });
} }
(void)({ const Value t206863 = P14_84932; ({ const Value t206864[] = {TX(12319), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1407), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t206863, NM(201), SITE(129130), t206864, uint32_t(4)); }); });
(void)({ const Value t206865 = P14_84932; ({ const Value t206866[] = {TX(12320), Value(0.9), TX(1415), Value(0.85)}; invoke(t206865, NM(168), SITE(129131), t206866, uint32_t(4)); }); });
(void)({ const Value t206867 = P14_84932; ({ const Value t206868[] = {TX(12321), Value(0.5), TX(2484), Value(0.7)}; invoke(t206867, NM(1775), SITE(129132), t206868, uint32_t(4)); }); });
(void)({ const Value t206869 = P14_84932; ({ const Value t206870[] = {TX(1412), TX(12322), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t206869, NM(225), SITE(129133), t206870, uint32_t(3)); }); });
(void)({ const Value t206871 = P14_84932; ({ const Value t206872[] = {TX(12323), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.4), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t206871, NM(1776), SITE(129134), t206872, uint32_t(4)); }); });
(void)({ const Value t206873 = P14_84932; ({ const Value t206874[] = {TX(12324), Value(0.5), TX(2484), Value(0.6)}; invoke(t206873, NM(1775), SITE(129135), t206874, uint32_t(4)); }); });
(void)({ const Value t206875 = P14_84932; ({ const Value t206876[] = {({ const Value t206877[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3658, undefined, t206877, uint32_t(4)); }), TX(1414)}; invoke(t206875, NM(166), SITE(129136), t206876, uint32_t(2)); }); });
(void)({ const Value t206878 = P14_84932; ({ const Value t206879[] = {({ const Value t206880[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3658, undefined, t206880, uint32_t(4)); }), TX(1437)}; invoke(t206878, NM(166), SITE(129137), t206879, uint32_t(2)); }); });
(void)({ const Value t206881 = P14_84932; ({ const Value t206882[] = {({ const Value t206883[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3658, undefined, t206883, uint32_t(4)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t206881, NM(168), SITE(129138), t206882, uint32_t(4)); }); });
(void)({ const Value t206884 = P14_84932; ({ const Value t206885[] = {({ const Value t206886[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3658, undefined, t206886, uint32_t(4)); }), TX(1414)}; invoke(t206884, NM(166), SITE(129139), t206885, uint32_t(2)); }); });
Value R3_84935 = TX(12325);
(void)({ const Value t206887 = P14_84932; ({ const Value t206888[] = {R3_84935, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1346), Value(0.1)}), listed({Value(0.7), TX(1407), Value(0.14)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t206887, NM(201), SITE(129140), t206888, uint32_t(4)); }); });
(void)({ const Value t206889 = P14_84932; ({ const Value t206890[] = {R3_84935, Value(0.4), TX(2484), Value(0.45)}; invoke(t206889, NM(168), SITE(129141), t206890, uint32_t(4)); }); });
(void)({ const Value t206891 = P14_84932; ({ const Value t206892[] = {({ const Value t206893[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_3659, undefined, t206893, uint32_t(5)); }), TX(1415), Value(0.85)}; invoke(t206891, NM(166), SITE(129142), t206892, uint32_t(3)); }); });
(void)({ const Value t206894 = P14_84932; ({ const Value t206895[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t206894, NM(547), SITE(129143), t206895, uint32_t(4)); }); });
(void)({ const Value t206896 = P14_84932; ({ const Value t206897[] = {TX(12326), Value(0.4), TX(2484), Value(0.5)}; invoke(t206896, NM(168), SITE(129144), t206897, uint32_t(4)); }); });
(void)({ const Value t206898 = P14_84932; ({ const Value t206899[] = {TX(12327), Value(0.35), TX(2484), Value(0.4)}; invoke(t206898, NM(1775), SITE(129145), t206899, uint32_t(4)); }); });
Value L3_84936 = TX(12328);
(void)({ const Value t206900 = P14_84932; ({ const Value t206901[] = {L3_84936, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t206900, NM(76), SITE(129146), t206901, uint32_t(2)); }); });
(void)({ const Value t206902 = P14_84932; ({ const Value t206903[] = {TX(23), TX(12329), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t206902, NM(225), SITE(129147), t206903, uint32_t(3)); }); });
(void)({ const Value t206904 = P14_84932; ({ const Value t206905[] = {TX(23), TX(12330), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t206904, NM(225), SITE(129148), t206905, uint32_t(3)); }); });
(void)({ const Value t206906 = P14_84932; ({ const Value t206907[] = {TX(1839), TX(12331), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t206906, NM(225), SITE(129149), t206907, uint32_t(3)); }); });
{ double x_84942 = 57.0;
for (; (x_84942 < 80.0); (void)(x_84942 = (x_84942 + 2.2))) {
(void)({ const Value t206909 = P14_84932; ({ const Value t206910[] = {glue({TX(1626), Value(x_84942), TX(12332), Value((x_84942 - 0.6)), TX(12333)}), Value(0.22), TX(1415), Value(0.4)}; invoke(t206909, NM(1775), SITE(129150), t206910, uint32_t(4)); }); });
} }
(void)({ const Value t206911 = P14_84932; ({ const Value t206912[] = {L3_84936, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(0.55), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.28)})})}; invoke(t206911, NM(1776), SITE(129151), t206912, uint32_t(4)); }); });
(void)({ const Value t206913 = P14_84932; ({ const Value t206914[] = {L3_84936, Value(0.5), TX(2484), Value(0.85)}; invoke(t206913, NM(1775), SITE(129152), t206914, uint32_t(4)); }); });
Value M7_84937 = TX(12334);
(void)({ const Value t206915 = P14_84932; ({ const Value t206916[] = {M7_84937, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t206915, NM(76), SITE(129153), t206916, uint32_t(2)); }); });
for (Walk t206917(listed({M7_84937})); t206917.next();) { Value q2_84943 = t206917.now();
{
(void)({ const Value t206918[] = {P14_84932, q2_84943, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3736, undefined, t206918, uint32_t(10)); });
}
}
if (truthy(({ const bool t206919 = !truthy(get(get(P14_84932, NM(94), SITE(129154)), NM(960), SITE(129155))); t206919 ? Value(t206919) : Value(1.0); }))) {
{
Value N8_84944 = TX(12335);
(void)({ const Value t206920[] = {P14_84932, N8_84944, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3736, undefined, t206920, uint32_t(10)); });
}
}
(void)({ const Value t206921 = P14_84932; ({ const Value t206922[] = {TX(12336), TX(1415)}; invoke(t206921, NM(76), SITE(129156), t206922, uint32_t(2)); }); });
(void)({ const Value t206923 = P14_84932; ({ const Value t206924[] = {TX(12336), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t206923, NM(1775), SITE(129157), t206924, uint32_t(4)); }); });
(void)({ const Value t206925 = P14_84932; ({ const Value t206926[] = {M7_84937, Value(0.55), TX(2484), Value(0.85)}; invoke(t206925, NM(1775), SITE(129158), t206926, uint32_t(4)); }); });
Value U2_84938 = ({ const Value t206927[] = {TX(12337)}; call(G.sym_3656, undefined, t206927, uint32_t(1)); });
(void)({ const Value t206928 = P14_84932; ({ const Value t206929[] = {U2_84938, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t206928, NM(166), SITE(129159), t206929, uint32_t(2)); }); });
(void)({ const Value t206930[] = {P14_84932, U2_84938, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3736, undefined, t206930, uint32_t(10)); });
(void)({ const Value t206931 = P14_84932; ({ const Value t206932[] = {U2_84938, Value(0.5), TX(2484), Value(0.8)}; invoke(t206931, NM(168), SITE(129160), t206932, uint32_t(4)); }); });
Value T4_84939 = ({ const Value t206933[] = {TX(12338)}; call(G.sym_3656, undefined, t206933, uint32_t(1)); });
(void)({ const Value t206934 = P14_84932; ({ const Value t206935[] = {T4_84939, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t206934, NM(166), SITE(129161), t206935, uint32_t(2)); }); });
(void)({ const Value t206936 = P14_84932; ({ const Value t206937[] = {T4_84939, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t206936, NM(201), SITE(129162), t206937, uint32_t(4)); }); });
(void)({ const Value t206938 = P14_84932; ({ const Value t206939[] = {T4_84939, Value(0.35), TX(1415), Value(0.9)}; invoke(t206938, NM(168), SITE(129163), t206939, uint32_t(4)); }); });
(void)({ const Value t206940 = P14_84932; ({ const Value t206941[] = {TX(2514), TX(12339), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t206940, NM(225), SITE(129164), t206941, uint32_t(3)); }); });
(void)({ const Value t206942 = P14_84932; ({ const Value t206943[] = {TX(12339), Value(0.35), TX(1415), Value(0.9)}; invoke(t206942, NM(1775), SITE(129165), t206943, uint32_t(4)); }); });
Value Q_84940 = TX(12340);
(void)({ const Value t206944 = P14_84932; ({ const Value t206945[] = {Q_84940, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206944, NM(166), SITE(129166), t206945, uint32_t(2)); }); });
(void)({ const Value t206946 = P14_84932; ({ const Value t206947[] = {Q_84940, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.7), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t206946, NM(201), SITE(129167), t206947, uint32_t(4)); }); });
(void)({ const Value t206948 = P14_84932; ({ const Value t206949[] = {Q_84940, Value(0.4), TX(1415), Value(0.9)}; invoke(t206948, NM(168), SITE(129168), t206949, uint32_t(4)); }); });
for (Walk t206950(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t206950.next();) { const Value t206951 = listOf(t206950.now()); Value x_84945 = element(t206951, 0.0); Value y_84946 = element(t206951, 1.0);
(void)({ const Value t206952 = P14_84932; ({ const Value t206953[] = {x_84945, y_84946, Value(4.7), Value(4.7), Value(false)}; invoke(t206952, NM(722), SITE(129169), t206953, uint32_t(5)); }); });
}
(void)({ const Value t206954 = P14_84932; ({ const Value t206955[] = {TX(12341), Value(0.4), TX(2484), Value(0.26)}; invoke(t206954, NM(1775), SITE(129170), t206955, uint32_t(4)); }); });
return undefined;
}
// draw 124452
Value w14495(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85080 = c[0]; 
(void)({ const Value t208310[] = {P14_85080, Value(3.4), Value(25.0)}; call(G.stalks_3619, undefined, t208310, uint32_t(3)); });
Value c2_85081 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t208311(listed({Value((-1.0)), Value(1.0)})); t208311.next();) { Value k_85083 = t208311.now();
{
(void)({ const Value t208312[] = {P14_85080, listed({listed({Value((num(k_85083) * 4.0)), Value(2.4)}), listed({Value((num(k_85083) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_85081}; call(G.spoke2_3617, undefined, t208312, uint32_t(5)); });
(void)({ const Value t208313 = P14_85080; ({ const Value t208314[] = {glue({TX(1626), Value((num(k_85083) * 8.0)), TX(12609), Value((num(k_85083) * 16.4)), TX(12610)}), Value(0.4), TX(1558), Value(0.25)}; invoke(t208313, NM(168), SITE(129647), t208314, uint32_t(4)); }); });
}
}
(void)({ const Value t208315[] = {P14_85080, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_85081}; call(G.spoke2_3617, undefined, t208315, uint32_t(5)); });
(void)({ const Value t208316[] = {P14_85080, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3616, undefined, t208316, uint32_t(4)); });
Value h4_85082 = ({ const Value t208317[] = {TX(12611)}; call(G.half2_3605, undefined, t208317, uint32_t(1)); });
(void)({ const Value t208318 = P14_85080; ({ const Value t208319[] = {h4_85082, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t208318, NM(201), SITE(129648), t208319, uint32_t(4)); }); });
(void)({ const Value t208320 = P14_85080; ({ const Value t208321[] = {h4_85082, Value(0.45), TX(1415), Value(0.8)}; invoke(t208320, NM(168), SITE(129649), t208321, uint32_t(4)); }); });
(void)({ const Value t208322 = P14_85080; ({ const Value t208323[] = {({ const Value t208324[] = {TX(12612)}; call(G.half2_3605, undefined, t208324, uint32_t(1)); }), Value(0.3), TX(1415), Value(0.5)}; invoke(t208322, NM(168), SITE(129650), t208323, uint32_t(4)); }); });
return undefined;
}
// bonnet 124944
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85192 = c[0]; 
Value d_85193 = ({ const Value t209303[] = {TX(12795)}; call(G.shut_3607, undefined, t209303, uint32_t(1)); });
(void)({ const Value t209304 = P14_85192; ({ const Value t209305[] = {d_85193}; invoke(t209304, NM(166), SITE(129973), t209305, uint32_t(1)); }); });
(void)({ const Value t209306 = P14_85192; ({ const Value t209307[] = {d_85193, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.55), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t209306, NM(201), SITE(129974), t209307, uint32_t(4)); }); });
(void)({ const Value t209308 = P14_85192; ({ const Value t209309[] = {({ const Value t209310[] = {TX(12796)}; call(G.run4_3608, undefined, t209310, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.6)}; invoke(t209308, NM(168), SITE(129975), t209309, uint32_t(4)); }); });
(void)({ const Value t209311 = P14_85192; ({ const Value t209312[] = {({ const Value t209313[] = {TX(12797)}; call(G.run4_3608, undefined, t209313, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.6)}; invoke(t209311, NM(168), SITE(129976), t209312, uint32_t(4)); }); });
return undefined;
}
// gap2 125837
Value w14543(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85443 = c[0]; Value L3_85444 = c[1]; Value X_85445 = c[2]; Value t210922 = c[3]; if (t210922.undef()) t210922 = Value(object()); const Value t210923 = t210922; needObject(t210923); Value t210924 = get(t210923, NM(3114), SITE(130550)); if (t210924.undef()) t210924 = Value(0.8); Value f0_85446 = t210924; Value t210925 = get(t210923, NM(3115), SITE(130551)); if (t210925.undef()) t210925 = Value(0.74); Value f1_85447 = t210925; Value t210926 = get(t210923, NM(599), SITE(130552)); if (t210926.undef()) t210926 = Value(10.0); Value e_85448 = t210926; Value t210927 = get(t210923, NM(108), SITE(130553)); if (t210927.undef()) t210927 = Value(14.0); Value r_85449 = t210927; Value t210928 = get(t210923, NM(1770), SITE(130554)); if (t210928.undef()) t210928 = Value(4.0); Value bow4_85450 = t210928; Value t210929 = get(t210923, NM(33), SITE(130555)); if (t210929.undef()) t210929 = Value(0.0); Value y_85451 = t210929; Value t210930 = get(t210923, NM(30), SITE(130556)); if (t210930.undef()) t210930 = Value(0.7); Value w_85452 = t210930; Value t210931 = get(t210923, NM(75), SITE(130557)); if (t210931.undef()) t210931 = Value(0.85); Value a2_85453 = t210931; 
double y12_85454 = (num(L3_85444) - num(e_85448)); double x02_85455 = (num(({ const Value t210932[] = {add(y_85451, Value(2.0))}; call(X_85445, undefined, t210932, uint32_t(1)); })) * num(f0_85446)); double x12_85456 = (num(({ const Value t210933[] = {Value((y12_85454 - num(r_85449)))}; call(X_85445, undefined, t210933, uint32_t(1)); })) * num(f1_85447));
(void)({ const Value t210934 = P14_85443; ({ const Value t210935[] = {glue({TX(1626), ({ const Value t210936[] = {Value(x02_85455)}; call(G.N5_3766, undefined, t210936, uint32_t(1)); }), TX(25), y_85451, TX(2497), ({ const Value t210937[] = {Value(x02_85455)}; call(G.N5_3766, undefined, t210937, uint32_t(1)); }), TX(25), ({ const Value t210938[] = {add(y_85451, Value(((y12_85454 - num(y_85451)) * 0.4)))}; call(G.N5_3766, undefined, t210938, uint32_t(1)); }), TX(190), ({ const Value t210939[] = {Value((x12_85456 * 1.01))}; call(G.N5_3766, undefined, t210939, uint32_t(1)); }), TX(25), ({ const Value t210940[] = {Value((y12_85454 - (num(r_85449) * 2.4)))}; call(G.N5_3766, undefined, t210940, uint32_t(1)); }), TX(190), ({ const Value t210941[] = {Value(x12_85456)}; call(G.N5_3766, undefined, t210941, uint32_t(1)); }), TX(25), ({ const Value t210942[] = {Value((y12_85454 - num(r_85449)))}; call(G.N5_3766, undefined, t210942, uint32_t(1)); }), TX(8542), ({ const Value t210943[] = {Value((x12_85456 * 0.985))}; call(G.N5_3766, undefined, t210943, uint32_t(1)); }), TX(25), ({ const Value t210944[] = {Value((y12_85454 - 1.0))}; call(G.N5_3766, undefined, t210944, uint32_t(1)); }), TX(190), ({ const Value t210945[] = {Value((x12_85456 - num(r_85449)))}; call(G.N5_3766, undefined, t210945, uint32_t(1)); }), TX(25), ({ const Value t210946[] = {Value(y12_85454)}; call(G.N5_3766, undefined, t210946, uint32_t(1)); }), TX(8542), ({ const Value t210947[] = {Value((x12_85456 * 0.4))}; call(G.N5_3766, undefined, t210947, uint32_t(1)); }), TX(25), ({ const Value t210948[] = {add(Value(y12_85454), bow4_85450)}; call(G.N5_3766, undefined, t210948, uint32_t(1)); }), TX(2529), ({ const Value t210949[] = {add(Value(y12_85454), bow4_85450)}; call(G.N5_3766, undefined, t210949, uint32_t(1)); })}), w_85452, TX(1415), a2_85453}; invoke(t210934, NM(1775), SITE(130558), t210935, uint32_t(4)); }); });
if (truthy(get(get(P14_85443, NM(94), SITE(130559)), NM(361), SITE(130560)))) {
{
double b_85457 = (num(w_85452) * 0.75);
(void)({ const Value t210950 = P14_85443; ({ const Value t210951[] = {glue({TX(1626), ({ const Value t210952[] = {Value((x02_85455 - b_85457))}; call(G.N5_3766, undefined, t210952, uint32_t(1)); }), TX(25), y_85451, TX(2497), ({ const Value t210953[] = {Value((x02_85455 - b_85457))}; call(G.N5_3766, undefined, t210953, uint32_t(1)); }), TX(25), ({ const Value t210954[] = {add(y_85451, Value(((y12_85454 - num(y_85451)) * 0.4)))}; call(G.N5_3766, undefined, t210954, uint32_t(1)); }), TX(190), ({ const Value t210955[] = {Value(((x12_85456 * 1.01) - b_85457))}; call(G.N5_3766, undefined, t210955, uint32_t(1)); }), TX(25), ({ const Value t210956[] = {Value((y12_85454 - (num(r_85449) * 2.4)))}; call(G.N5_3766, undefined, t210956, uint32_t(1)); }), TX(190), ({ const Value t210957[] = {Value((x12_85456 - b_85457))}; call(G.N5_3766, undefined, t210957, uint32_t(1)); }), TX(25), ({ const Value t210958[] = {Value((y12_85454 - num(r_85449)))}; call(G.N5_3766, undefined, t210958, uint32_t(1)); }), TX(8542), ({ const Value t210959[] = {Value(((x12_85456 * 0.985) - b_85457))}; call(G.N5_3766, undefined, t210959, uint32_t(1)); }), TX(25), ({ const Value t210960[] = {Value(((y12_85454 - 1.0) - b_85457))}; call(G.N5_3766, undefined, t210960, uint32_t(1)); }), TX(190), ({ const Value t210961[] = {Value((x12_85456 - num(r_85449)))}; call(G.N5_3766, undefined, t210961, uint32_t(1)); }), TX(25), ({ const Value t210962[] = {Value((y12_85454 - b_85457))}; call(G.N5_3766, undefined, t210962, uint32_t(1)); }), TX(8542), ({ const Value t210963[] = {Value((x12_85456 * 0.4))}; call(G.N5_3766, undefined, t210963, uint32_t(1)); }), TX(25), ({ const Value t210964[] = {Value((num(add(Value(y12_85454), bow4_85450)) - b_85457))}; call(G.N5_3766, undefined, t210964, uint32_t(1)); }), TX(2529), ({ const Value t210965[] = {Value((num(add(Value(y12_85454), bow4_85450)) - b_85457))}; call(G.N5_3766, undefined, t210965, uint32_t(1)); })}), Value(0.3), TX(1558), Value((truthy(({ const Value t210966[] = {P14_85443}; call(G.pale_3771, undefined, t210966, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t210950, NM(1775), SITE(130561), t210951, uint32_t(4)); }); });
}
}
return listed({Value(x12_85456), Value(y12_85454)});
}
// paintSky 127020
Value w14717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86190 = c[0]; 
Value k_86191 = ({ const Value t212633 = get(self, NM(616), SITE(131350)); truthy(t212633) ? t212633 : get(self, NM(117), SITE(131351)); });
if (truthy(k_86191)) {
(void)({ const Value t212634 = k_86191; ({ const Value t212635[] = {made(SHAPE(496), {q2_86190})}; invoke(t212634, NM(2393), SITE(131352), t212635, uint32_t(1)); }); });
} else {
(void)({ const Value t212636 = get(self, NM(200), SITE(131353)); ({ const Value t212637[] = {q2_86190}; invoke(t212636, NM(3137), SITE(131354), t212637, uint32_t(1)); }); });
}
return undefined;
}
// Ride 127255
Value w14736(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_4122;
}
// draw 127431
Value w14759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86354 = c[0]; Value w_86355 = c[1]; Value halls_86356 = c[2]; Value domes2_86357 = c[3]; Value s2_86358 = c[4]; Value time_86359 = c[5]; Value day17_86360 = c[6]; 
(void)({ const Value t213156 = listed({({ const Value t213153[] = {Value(255.0), Value(150.0), Value((num(day17_86360) * 0.75))}; call(G.mix_26, undefined, t213153, uint32_t(3)); }), ({ const Value t213154[] = {Value(230.0), Value(166.0), Value((num(day17_86360) * 0.75))}; call(G.mix_26, undefined, t213154, uint32_t(3)); }), ({ const Value t213155[] = {Value(188.0), Value(172.0), Value((num(day17_86360) * 0.75))}; call(G.mix_26, undefined, t213155, uint32_t(3)); })}); set(self, NM(2579), t213156, SITE(131818)); t213156; });
Value L3_86361 = get(self, NM(154), SITE(131819)); Value T4_86362 = get(A3_86354, NM(1416), SITE(131820)); Value E2_86363 = get(A3_86354, NM(785), SITE(131821));
(void)({ const double t213157 = 0.0; set(L3_86361, NM(97), Value(t213157), SITE(131822)); t213157; });
(void)({ const Value t213158 = Value(array()); set(self, NM(226), t213158, SITE(131823)); t213158; });
for (Walk t213159(({ Arr* t213161 = array(2); spread(t213161, ({ const Value t213162 = halls_86356; ({ const Value t213163[] = {Value(function(w14760, "", 1, {}, 2))}; invoke(t213162, NM(41), SITE(131824), t213163, uint32_t(1)); }); })); spread(t213161, ({ const Value t213164 = domes2_86357; ({ const Value t213165[] = {Value(function(w14761, "", 1, {}, 2))}; invoke(t213164, NM(41), SITE(131825), t213165, uint32_t(1)); }); })); Value{t213161}; })); t213159.next();) { const Value t213160 = listOf(t213159.now()); Value q2_86366 = element(t213160, 0.0); Value hall4_86367 = element(t213160, 1.0);
{
Value a2_86368 = (truthy(hall4_86367) ? get(q2_86366, NM(75), SITE(131826)) : Value(({ Value t213166 = get(q2_86366, NM(1040), SITE(131827)); (num(t213166) - num(get(q2_86366, NM(69), SITE(131828)))); }))); Value b_86369 = (truthy(hall4_86367) ? get(q2_86366, NM(76), SITE(131829)) : ({ Value t213167 = get(q2_86366, NM(1040), SITE(131830)); add(t213167, get(q2_86366, NM(69), SITE(131831))); }));
if ((less(b_86369, Value((num(s2_86358) - 60.0)), 0) || less(a2_86368, add(s2_86358, Value(2400.0)), 1))) {
continue;
}
for (Walk t213168(listed({Value((-1.0)), Value(1.0)})); t213168.next();) { Value side7_86370 = t213168.now();
{
const Value t213170 = ({ const Value t213169[] = {w_86355, q2_86366, side7_86370}; call(G.linesOf_3226, undefined, t213169, uint32_t(3)); }); needObject(t213170); Value Q_86371 = get(t213170, NM(1136), SITE(131832)); Value tubes2_86372 = get(t213170, NM(1026), SITE(131833)); Value tram2_86373 = get(t213170, NM(1592), SITE(131834)); Value run9_86374 = Value(function(w14762, "run9", 9, {Q_86371, s2_86358, T4_86362, side7_86370, w_86355, E2_86363, hall4_86367, self}, 2));
for (Walk t213171(tubes2_86372); t213171.next();) { const Value t213172 = t213171.now(); needObject(t213172); Value z_86394 = get(t213172, NM(88), SITE(131835)); Value H6_86395 = get(t213172, NM(186), SITE(131836)); Value many4_86396 = get(t213172, NM(194), SITE(131837));
{
double a0_86397 = ({ Value t213175 = ({ const Value t213173 = Q_86371; ({ const Value t213174[] = {z_86394}; invoke(t213173, NM(75), SITE(131838), t213174, uint32_t(1)); }); }); Jmax(num(t213175), num((truthy(hall4_86367) ? add(get(q2_86366, NM(75), SITE(131839)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_86398 = ({ Value t213178 = ({ const Value t213176 = Q_86371; ({ const Value t213177[] = {z_86394}; invoke(t213176, NM(76), SITE(131840), t213177, uint32_t(1)); }); }); Jmin(num(t213178), (truthy(hall4_86367) ? (num(get(q2_86366, NM(76), SITE(131841))) - 14.0) : 1000000000.0)); });
for (Walk t213179(({ const Value t213181[] = {Q_86371, z_86394, time_86359, many4_86396}; call(G.tubesAt_2581, undefined, t213181, uint32_t(4)); })); t213179.next();) { const Value t213180 = t213179.now(); needObject(t213180); Value X_86399 = get(t213180, NM(90), SITE(131842)); Value d_86400 = get(t213180, NM(768), SITE(131843)); Value j_86401 = get(t213180, NM(333), SITE(131844));
(void)({ const Value t213182[] = {G.TUBE_3834, z_86394, H6_86395, X_86399, d_86400, j_86401, Value(0.0), Value(a0_86397), Value(b0_86398)}; call(run9_86374, undefined, t213182, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t213183 = tram2_86373; !truthy(t213183) ? t213183 : Value(less(side7_86370, Value(0.0), 0)); }))) {
{
Value z_86402 = tram2_86373; double a0_86403 = ({ Value t213186 = ({ const Value t213184 = Q_86371; ({ const Value t213185[] = {z_86402}; invoke(t213184, NM(75), SITE(131845), t213185, uint32_t(1)); }); }); Jmax(num(t213186), num(add(a2_86368, Value(14.0)))); }); double b0_86404 = ({ Value t213189 = ({ const Value t213187 = Q_86371; ({ const Value t213188[] = {z_86402}; invoke(t213187, NM(76), SITE(131846), t213188, uint32_t(1)); }); }); Jmin(num(t213189), (num(b_86369) - 14.0)); });
for (Walk t213190(({ const Value t213192[] = {Q_86371, z_86402, time_86359}; call(G.tramsAt_2580, undefined, t213192, uint32_t(3)); })); t213190.next();) { const Value t213191 = t213190.now(); needObject(t213191); Value X_86405 = get(t213191, NM(90), SITE(131847)); Value d_86406 = get(t213191, NM(768), SITE(131848)); Value j_86407 = get(t213191, NM(333), SITE(131849));
(void)({ const Value t213193[] = {G.TRAM_3835, z_86402, Value(0.15), X_86405, d_86406, j_86407, Value((truthy(j_86407) ? (-G.TRACK2_3227) : G.TRACK2_3227)), Value(a0_86403), Value(b0_86404)}; call(run9_86374, undefined, t213193, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_86361, NM(97), SITE(131850));
}
// ball 128770
Value w14869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87180 = c[0]; Value y_87181 = c[1]; Value z_87182 = c[2]; Value r_87183 = c[3]; Value c2_87184 = c[4]; Value a2_87185 = c[5]; 
Value A3_87186 = get(self, NM(1370), SITE(133568)); Value e_87187 = get(A3_87186, NM(785), SITE(133569)); Value l_87188 = get(self, NM(75), SITE(133570));
if ((less(a2_87185, Value(0.012), 0) || ({ Value t215189 = add(get(self, NM(97), SITE(133571)), Value(54.0)); less(t215189, lengthOf(l_87188, SITE(133572)), 1); }))) {
return undefined;
}
(void)(x_87180 = Value(({ Value t215190 = x_87180; (num(t215190) - num(element(e_87187, 0.0))); })));
(void)(y_87181 = Value(({ Value t215191 = y_87181; (num(t215191) - num(element(e_87187, 1.0))); })));
(void)(z_87182 = Value(({ Value t215192 = z_87182; (num(t215192) - num(element(e_87187, 2.0))); })));
double deep4_87189 = ({ double t215195 = ({ Value t215193 = x_87180; (num(t215193) * num(element(get(A3_87186, NM(2319), SITE(133573)), 0.0))); }); (t215195 + ({ Value t215194 = z_87182; (num(t215194) * num(element(get(A3_87186, NM(2319), SITE(133574)), 2.0))); })); });
if ((deep4_87189 < 0.4)) {
return undefined;
}
(void)(a2_87185 = Value(({ Value t215197 = a2_87185; (num(t215197) * num(({ const Value t215196[] = {Value(((deep4_87189 - 0.6) / 2.4))}; call(G.clamp_25, undefined, t215196, uint32_t(1)); }))); })));
Value X_87190 = get(A3_87186, NM(1450), SITE(133575));
Value j_87191 = get(self, NM(97), SITE(133576));
for (Walk t215198(G.CORN_3889); t215198.next();) { const Value t215199 = listOf(t215198.now()); Value u_87192 = element(t215199, 0.0); Value v_87193 = element(t215199, 1.0);
{
(void)({ double t215203 = ({ const double t215201 = num(j_87191); j_87191 = Value((t215201 + 1.0)); t215201; }); ({ const Value t215202 = ({ Value t215200 = x_87180; add(t215200, Value(((num(element(X_87190, 0.0)) * num(u_87192)) * num(r_87183)))); }); put(l_87188, Value(t215203), t215202); t215202; }); });
(void)({ double t215207 = ({ const double t215205 = num(j_87191); j_87191 = Value((t215205 + 1.0)); t215205; }); ({ const Value t215206 = ({ Value t215204 = y_87181; add(t215204, Value((num(v_87193) * num(r_87183)))); }); put(l_87188, Value(t215207), t215206); t215206; }); });
(void)({ double t215211 = ({ const double t215209 = num(j_87191); j_87191 = Value((t215209 + 1.0)); t215209; }); ({ const Value t215210 = ({ Value t215208 = z_87182; add(t215208, Value(((num(element(X_87190, 2.0)) * num(u_87192)) * num(r_87183)))); }); put(l_87188, Value(t215211), t215210); t215210; }); });
(void)({ const Value t215213 = u_87192; put(l_87188, Value(({ const double t215212 = num(j_87191); j_87191 = Value((t215212 + 1.0)); t215212; })), t215213); t215213; });
(void)({ const Value t215215 = v_87193; put(l_87188, Value(({ const double t215214 = num(j_87191); j_87191 = Value((t215214 + 1.0)); t215214; })), t215215); t215215; });
(void)({ double t215218 = ({ const double t215216 = num(j_87191); j_87191 = Value((t215216 + 1.0)); t215216; }); ({ const double t215217 = (num(element(c2_87184, 0.0)) / 255.0); put(l_87188, Value(t215218), Value(t215217)); t215217; }); });
(void)({ double t215221 = ({ const double t215219 = num(j_87191); j_87191 = Value((t215219 + 1.0)); t215219; }); ({ const double t215220 = (num(element(c2_87184, 1.0)) / 255.0); put(l_87188, Value(t215221), Value(t215220)); t215220; }); });
(void)({ double t215224 = ({ const double t215222 = num(j_87191); j_87191 = Value((t215222 + 1.0)); t215222; }); ({ const double t215223 = (num(element(c2_87184, 2.0)) / 255.0); put(l_87188, Value(t215224), Value(t215223)); t215223; }); });
(void)({ double t215227 = ({ const double t215225 = num(j_87191); j_87191 = Value((t215225 + 1.0)); t215225; }); ({ const Value t215226 = a2_87185; put(l_87188, Value(t215227), t215226); t215226; }); });
}
}
(void)({ const Value t215228 = j_87191; set(self, NM(97), t215228, SITE(133577)); t215228; });
return undefined;
}
// function 129161
Value w14914(const Call& c) { (void)c;     Value a2_87438 = c[0]; Value b_87439 = c[1]; 
return Value(({ Value t216223 = get(b_87439, NM(64), SITE(134471)); (num(t216223) - num(get(a2_87438, NM(64), SITE(134472)))); }));
}
// function 129281
Value w14928(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_87388 = c.fn->held_()[0];  Value v2_87471 = c[0]; Value k_87472 = c[1]; 
return Value((num(({ const Value t216296[] = {Value((num(element(lit6_87388, k_87472)) / Jmax(0.04, num(v2_87471)))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t216296, uint32_t(3)); })) * 0.74));
}
// on 130170
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value p_87973 = c[0]; Value v_87974 = c[1]; 
Value I2_87975 = TX(13221); Value f3_87976 = ({ const Value t217268[] = {Value(((({ Value t217269 = get(v_87974, NM(28), SITE(135386)); (num(t217269) / num(get(v_87974, NM(1080), SITE(135387)))); }) - 0.72) / 0.26))}; call(G.clamp13_3906, undefined, t217268, uint32_t(1)); });
{ double i_87977 = 0.0;
for (; (i_87977 < 9.0); (i_87977 = (i_87977 + 1.0))) {
{
double a2_87978 = (M_PI * (0.12 + (0.095 * i_87977)));
if (({ double t217271 = (num(f3_87976) * 9.0); (t217271 > i_87977); })) {
(void)({ const Value t217272 = p_87973; ({ const Value t217273[] = {Value(((-std::cos(a2_87978)) * 9.0)), Value((1.6 - (std::sin(a2_87978) * 7.6))), Value(0.46), ((i_87977 < 4.0) ? TX(13224) : ((i_87977 < 7.0) ? TX(13225) : TX(5342)))}; invoke(t217272, NM(215), SITE(135388), t217273, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t217274[] = {p_87973, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t217275 = get(v_87974, NM(28), SITE(135389)); (num(t217275) / num(get(v_87974, NM(260), SITE(135390)))); })), I2_87975, TX(13226)}; call(G.bar_3929, undefined, t217274, uint32_t(8)); });
(void)({ const Value t217276 = p_87973; ({ const Value t217277[] = {get(v_87974, NM(57), SITE(135391)), Value(0.0), Value(1.0), Value(2.9), I2_87975}; invoke(t217276, NM(2473), SITE(135392), t217277, uint32_t(5)); }); });
(void)({ const Value t217278 = p_87973; ({ const Value t217279[] = {({ const Value t217280 = G.U_107; ({ const Value t217281[] = {TX(4811), get(v_87974, NM(1451), SITE(135393))}; invoke(t217280, NM(2473), SITE(135394), t217281, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_87975}; invoke(t217278, NM(2473), SITE(135395), t217279, uint32_t(5)); }); });
(void)({ const Value t217282 = p_87973; ({ const Value t217283[] = {TX(5005), Value((-4.9)), Value(2.4), Value(0.8), I2_87975}; invoke(t217282, NM(3158), SITE(135396), t217283, uint32_t(5)); }); });
(void)({ const Value t217284 = p_87973; ({ const Value t217285[] = {({ const Value t217286 = G.U_107; ({ const Value t217287[] = {TX(4811), get(v_87974, NM(2274), SITE(135397))}; invoke(t217286, NM(2473), SITE(135398), t217287, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_87975}; invoke(t217284, NM(2473), SITE(135399), t217285, uint32_t(5)); }); });
(void)({ const Value t217288 = p_87973; ({ const Value t217289[] = {TX(3693), Value(4.9), Value(2.4), Value(0.8), I2_87975}; invoke(t217288, NM(3158), SITE(135400), t217289, uint32_t(5)); }); });
return undefined;
}
// clock 130319
Value w15048(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_88056 = Jmod((Jmod(num(get(self, NM(82), SITE(135555))), 24.0) + 24.0), 24.0); double m3_88057 = std::floor(Jmod((h4_88056 * 60.0), 60.0));
return glue({Value(std::floor(h4_88056)), ({ const Value t217436 = Value(toStr(Value(m3_88057))); ({ const Value t217437[] = {Value(2.0), TX(33)}; invoke(t217436, NM(969), SITE(135556), t217437, uint32_t(2)); }); })});
}
// depth 130440
Value w15058(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88108 = c[0]; Value c2_88109 = c[1]; 
Value g_88110 = ({ const Value t217595 = x_88108; ({ const Value t217596[] = {Value(0.0), Value(({ Value t217597 = get(c2_88109, NM(207), SITE(135704)); (num(t217597) - num(get(c2_88109, NM(108), SITE(135705)))); })), Value(0.0), Value(({ Value t217598 = get(c2_88109, NM(207), SITE(135706)); (num(t217598) - (num(get(c2_88109, NM(108), SITE(135707))) * 0.35)); }))}; invoke(t217595, NM(233), SITE(135708), t217596, uint32_t(4)); }); });
(void)({ const Value t217599 = g_88110; ({ const Value t217600[] = {Value(0.0), TX(13239)}; invoke(t217599, NM(234), SITE(135709), t217600, uint32_t(2)); }); });
(void)({ const Value t217601 = g_88110; ({ const Value t217602[] = {Value(1.0), TX(1434)}; invoke(t217601, NM(234), SITE(135710), t217602, uint32_t(2)); }); });
(void)({ const Value t217603 = g_88110; set(x_88108, NM(49), t217603, SITE(135711)); t217603; });
(void)({ const Value t217604 = x_88108; invoke(t217604, NM(141), SITE(135712), nullptr, uint32_t(0)); });
(void)({ const Value t217605 = x_88108; ({ const Value t217606[] = {get(c2_88109, NM(0), SITE(135713)), get(c2_88109, NM(207), SITE(135714)), get(c2_88109, NM(108), SITE(135715)), Value(0.0), Value(G.TAU59_3905)}; invoke(t217605, NM(158), SITE(135716), t217606, uint32_t(5)); }); });
(void)({ const Value t217607 = x_88108; invoke(t217607, NM(143), SITE(135717), nullptr, uint32_t(0)); });
return undefined;
}
// U 130869
Value w15116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88480 = c[0]; Value k_88481 = c[1]; 
Value q2_88482 = get(self, NM(529), SITE(136332)); const Value t218359 = listOf(get(q2_88482, NM(173), SITE(136333))); Value uf_88483 = element(t218359, 0.0); Value vf_88484 = element(t218359, 1.0); const Value t218360 = listOf(get(q2_88482, NM(38), SITE(136334))); Value ut_88485 = element(t218360, 0.0); Value vt_88486 = element(t218360, 1.0); const Value t218362 = listOf(({ const Value t218361 = get(q2_88482, NM(271), SITE(136335)); truthy(t218361) ? t218361 : listed({Value(9.0), Value(12.0)}); })); Value wf_88487 = element(t218362, 0.0); Value wt_88488 = element(t218362, 1.0);
return listed({Value(({ Value t218368 = ({ Value t218366 = ({ const Value t218363[] = {uf_88483, ut_88485, t_88480}; call(G.mix11_3949, undefined, t218363, uint32_t(3)); }); add(t218366, Value(({ Value t218365 = ({ const Value t218364[] = {wf_88487, wt_88488, t_88480}; call(G.mix11_3949, undefined, t218364, uint32_t(3)); }); (num(t218365) * (0.3 + (0.7 * num(k_88481)))); }))); }); (num(t218368) - (num(({ const Value t218367 = get(q2_88482, NM(1770), SITE(136336)); truthy(t218367) ? t218367 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_88480)))))); })), add(vf_88484, Value(((num(vt_88486) - num(vf_88484)) * num(t_88480))))});
}
// pillar 130874
Value w15117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_88489 = get(self, NM(529), SITE(136337)); Value P14_88490 = get(self, NM(614), SITE(136338)); const Value t218369 = listOf(get(q2_88489, NM(173), SITE(136339))); Value uf_88491 = element(t218369, 0.0); Value vf_88492 = element(t218369, 1.0); const Value t218371 = listOf(({ const Value t218370 = get(q2_88489, NM(271), SITE(136340)); truthy(t218370) ? t218370 : listed({Value(9.0), Value(12.0)}); })); Value wf_88493 = element(t218371, 0.0); Value col_88494 = ({ const Value t218372 = get(q2_88489, NM(3259), SITE(136341)); truthy(t218372) ? t218372 : TX(1415); }); double H6_88495 = (num(element(get(q2_88489, NM(38), SITE(136342)), 1.0)) - num(vf_88492)); Value fr_88496 = get(q2_88489, NM(238), SITE(136343)); Value base9_88497 = Value(function(w15118, "base9", 1, {uf_88491, self}, 2)); double grow3_88498 = (equal(get(q2_88489, NM(828), SITE(136344)), Value(0.0)) ? 0.0 : 1.7);
Value side7_88499 = Value(function(w15119, "side7", 1, {Value(H6_88495), base9_88497, vf_88492, self}, 2));
Value sh3_88500 = Value(function(w15121, "sh3", 2, {self}, 2)); Value ln_88501 = Value(function(w15124, "ln", 1, {self}, 2));
if (truthy(fr_88496)) {
{
(void)({ const Value t218373 = P14_88490; ({ const Value t218374[] = {({ const Value t218375[] = {({ const Value t218376[] = {Value(1.0), Value((-0.6))}; call(side7_88499, undefined, t218376, uint32_t(2)); }), ({ const Value t218377[] = {Value(1.0), element(fr_88496, 0.0)}; call(side7_88499, undefined, t218377, uint32_t(2)); })}; call(sh3_88500, undefined, t218375, uint32_t(2)); }), element(fr_88496, 1.0)}; invoke(t218373, NM(166), SITE(136345), t218374, uint32_t(2)); }); });
(void)({ const Value t218378 = P14_88490; ({ const Value t218379[] = {({ const Value t218380[] = {({ const Value t218381[] = {Value(1.0), element(fr_88496, 0.0)}; call(side7_88499, undefined, t218381, uint32_t(2)); })}; call(ln_88501, undefined, t218380, uint32_t(1)); }), Value(0.7), TX(1415), Value(0.95)}; invoke(t218378, NM(168), SITE(136346), t218379, uint32_t(4)); }); });
}
}
Value body3_88502 = ({ const Value t218382[] = {({ const Value t218383[] = {Value(0.0), Value(0.0), Value(grow3_88498)}; call(side7_88499, undefined, t218383, uint32_t(3)); }), ({ const Value t218384[] = {Value(1.0)}; call(side7_88499, undefined, t218384, uint32_t(1)); })}; call(sh3_88500, undefined, t218382, uint32_t(2)); });
(void)({ const Value t218385 = P14_88490; ({ const Value t218386[] = {body3_88502, col_88494}; invoke(t218385, NM(166), SITE(136347), t218386, uint32_t(2)); }); });
(void)({ const Value t218387 = P14_88490; ({ const Value t218388[] = {({ const Value t218389[] = {({ const Value t218390[] = {Value(0.5)}; call(side7_88499, undefined, t218390, uint32_t(1)); }), ({ const Value t218391[] = {Value(1.0)}; call(side7_88499, undefined, t218391, uint32_t(1)); })}; call(sh3_88500, undefined, t218389, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t218387, NM(166), SITE(136348), t218388, uint32_t(3)); }); });
Value c2_88503 = get(P14_88490, NM(110), SITE(136349));
(void)({ const Value t218392 = c2_88503; invoke(t218392, NM(54), SITE(136350), nullptr, uint32_t(0)); });
(void)({ const Value t218393 = c2_88503; ({ const Value t218394[] = {({ const Value t218395[] = {body3_88502}; construct(global(NM(348), SITE(136351)), t218395, uint32_t(1)); })}; invoke(t218393, NM(262), SITE(136352), t218394, uint32_t(1)); }); });
if (!equal(get(q2_88489, NM(828), SITE(136353)), Value(0.0))) {
{
Value n3_88521 = add(vf_88492, Value(3.6)); double m3_88522 = (num(vf_88492) - 3.0);
(void)({ const Value t218396 = P14_88490; ({ const Value t218397[] = {body3_88502, Value(m3_88522), add(n3_88521, Value(4.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t218396, NM(201), SITE(136354), t218397, uint32_t(4)); }); });
(void)({ const Value t218398 = P14_88490; ({ const Value t218399[] = {glue({TX(1626), Value(({ double t218400 = (num(uf_88491) - 6.0); (t218400 * num(get(self, NM(64), SITE(136355)))); })), TX(25), n3_88521, TX(2481), Value(({ Value t218401 = add(add(uf_88491, wf_88493), Value(6.0)); (num(t218401) * num(get(self, NM(64), SITE(136356)))); })), TX(25), Value((num(n3_88521) - 0.5))}), Value(0.35), TX(1415), Value(0.7)}; invoke(t218398, NM(168), SITE(136357), t218399, uint32_t(4)); }); });
}
}
(void)({ const Value t218402 = P14_88490; ({ const Value t218403[] = {({ const Value t218404[] = {({ const Value t218405[] = {Value(1.0)}; call(side7_88499, undefined, t218405, uint32_t(1)); })}; call(ln_88501, undefined, t218404, uint32_t(1)); }), Value((truthy(fr_88496) ? 1.0 : 1.8)), TX(1415), Value(0.95)}; invoke(t218402, NM(168), SITE(136358), t218403, uint32_t(4)); }); });
if (!truthy(fr_88496)) {
(void)({ const Value t218406 = P14_88490; ({ const Value t218407[] = {({ const Value t218408[] = {({ const Value t218409[] = {Value(1.0), Value((-1.3))}; call(side7_88499, undefined, t218409, uint32_t(2)); })}; call(ln_88501, undefined, t218408, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t218406, NM(168), SITE(136359), t218407, uint32_t(4)); }); });
}
(void)({ const Value t218410 = c2_88503; invoke(t218410, NM(61), SITE(136360), nullptr, uint32_t(0)); });
(void)({ const Value t218411 = P14_88490; ({ const Value t218412[] = {({ const Value t218413[] = {({ const Value t218414[] = {Value(0.0), Value(0.0), Value(grow3_88498)}; call(side7_88499, undefined, t218414, uint32_t(3)); })}; call(ln_88501, undefined, t218413, uint32_t(1)); }), Value(0.45), TX(1415), Value(0.85)}; invoke(t218411, NM(168), SITE(136361), t218412, uint32_t(4)); }); });
(void)({ const Value t218415 = P14_88490; ({ const Value t218416[] = {({ const Value t218417[] = {listed({element(({ const Value t218418[] = {Value(0.0), Value(0.0), Value(grow3_88498)}; call(side7_88499, undefined, t218418, uint32_t(3)); }), 0.0), element(({ const Value t218419[] = {Value(1.0)}; call(side7_88499, undefined, t218419, uint32_t(1)); }), 0.0)})}; call(ln_88501, undefined, t218417, uint32_t(1)); }), Value(0.45), TX(1415), Value(0.85)}; invoke(t218415, NM(168), SITE(136362), t218416, uint32_t(4)); }); });
return undefined;
}
// function 131655
Value w15173(const Call& c) { (void)c;   const double m3_88700 = num(c.fn->held_()[0]);  const Value t219418 = listOf(c[0]); Value u_88703 = element(t219418, 0.0); Value v_88704 = element(t219418, 1.0); Value c2_88705 = element(t219418, 2.0); 
return listed({add(u_88703, Value(m3_88700)), v_88704, c2_88705});
}
// function 132651
Value w15252(const Call& c) { (void)c;   const Value C5_88968 = c.fn->held_()[0]; const double mid6_88970 = num(c.fn->held_()[1]); Box* q2_88966 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_88965 = c.fn->held_()[3];  Value c2_88999 = c[0]; 
return Value((equal(get(c2_88999, NM(117), SITE(137747)), TX(13191)) && (equal(get(C5_88968, NM(91), SITE(137756)), TX(32)) ? ({ double t220755 = (mid6_88970 + ({ double t220754 = ({ Value t220753 = get(c2_88999, NM(0), SITE(137748)); (num(t220753) - num(get(c2_88999, NM(108), SITE(137749)))); }); (t220754 * num(get(q2_88966->v, NM(117), SITE(137750)))); })); (t220755 < (num(get(box10_88965, NM(30), SITE(137751))) * 0.44)); }) : ({ double t220758 = (mid6_88970 + ({ Value t220757 = ({ Value t220756 = get(c2_88999, NM(0), SITE(137752)); add(t220756, get(c2_88999, NM(108), SITE(137753))); }); (num(t220757) * num(get(q2_88966->v, NM(117), SITE(137754)))); })); (t220758 > (num(get(box10_88965, NM(30), SITE(137755))) * 0.56)); }))));
}
// facepalm 133436
Value w15313(const Call& c) { Globals& G = *now_; (void)c;     Value o_89272 = c[0]; Value u_89273 = c[1]; 
return ({ const Value t221237[] = {o_89272, Value(G.STAND2_4045), Value(5.0), Value((18.0 * num(({ const Value t221238[] = {Value((num(u_89273) * 2.0))}; call(G.ease9_4028, undefined, t221238, uint32_t(1)); })))), TX(2096), (less(u_89273, Value(0.25), 1) ? TX(498) : TX(2096))}; call(G.pose2_4061, undefined, t221237, uint32_t(6)); });
}
// constructor 134101
Value w15362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t221662 = 2.0; set(self, NM(401), Value(t221662), SITE(138281)); t221662; });
(void)({ const Value t221663 = Value(object()); set(self, NM(1253), t221663, SITE(138282)); t221663; });
(void)({ const Value t221664 = Value(array()); set(self, NM(111), t221664, SITE(138283)); t221664; });
(void)({ const Value t221665 = made(SHAPE(2124), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1327), t221665, SITE(138284)); t221665; });
(void)({ const Value t221666 = Value(object()); set(self, NM(2254), t221666, SITE(138285)); t221666; });
(void)({ const Value t221668 = ({ const Value t221667[] = {Value(6.0)}; construct(global(NM(490), SITE(138286)), t221667, uint32_t(1)); }); set(self, NM(3035), t221668, SITE(138287)); t221668; });
(void)({ const Value t221669 = listed({Value(0.0), Value(0.0)}); set(self, NM(573), t221669, SITE(138288)); t221669; });
(void)({ const Value t221670 = construct(G.Heat_4019, nullptr, uint32_t(0)); set(self, NM(2270), t221670, SITE(138289)); t221670; });
(void)({ const Value t221671 = made(SHAPE(2125), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2362), t221671, SITE(138290)); t221671; });
(void)({ const Value t221672 = null; set(self, NM(3037), t221672, SITE(138291)); t221672; });
(void)({ const double t221673 = 0.0; set(self, NM(512), Value(t221673), SITE(138292)); t221673; });
(void)({ const double t221674 = 0.0; set(self, NM(150), Value(t221674), SITE(138293)); t221674; });
(void)({ const double t221675 = 0.0; set(self, NM(105), Value(t221675), SITE(138294)); t221675; });
(void)({ const double t221676 = (-0.5); set(self, NM(245), Value(t221676), SITE(138295)); t221676; });
(void)({ const Value t221677 = Value(object()); set(self, NM(921), t221677, SITE(138296)); t221677; });
(void)({ const Value t221678 = null; set(self, NM(3293), t221678, SITE(138297)); t221678; });
(void)({ const double t221679 = 0.0; set(self, NM(3294), Value(t221679), SITE(138298)); t221679; });
(void)({ const Value t221680 = self; invoke(t221680, NM(2958), SITE(138299), nullptr, uint32_t(0)); });
return self;
}
// x0 134194
Value w15370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t221800 = ({ Value t221798 = ({ Value t221797 = get(self, NM(512), SITE(138460)); add(t221797, get(self, NM(202), SITE(138461))); }); add(t221798, (truthy(get(self, NM(2043), SITE(138464))) ? get(get(self, NM(2043), SITE(138462)), NM(1431), SITE(138463)) : Value(0.0))); }); (num(t221800) - num((truthy(get(get(self, NM(3037), SITE(138472)), NM(748), SITE(138473))) ? ({ const Value t221799[] = {get(get(self, NM(3037), SITE(138465)), NM(438), SITE(138466)), get(get(self, NM(3037), SITE(138467)), NM(512), SITE(138468)), get(self, NM(985), SITE(138469))}; call(G.mix13_4027, undefined, t221799, uint32_t(3)); }) : get(get(self, NM(3037), SITE(138470)), NM(512), SITE(138471))))); }));
}
// marshal 134392
Value w15387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89557 = c[0]; 
Value a2_89558 = ({ const Value t222141[] = {TX(2590), x_89557, Value(1.0)}; construct(G.Actor2_4069, t222141, uint32_t(3)); });
(void)({ const Value t222142 = get(self, NM(111), SITE(138775)); ({ const Value t222143[] = {a2_89558}; invoke(t222142, NM(5), SITE(138776), t222143, uint32_t(1)); }); });
return a2_89558;
}
// engine 136351
Value w15505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_90642 = get(self, NM(489), SITE(141535));
return Value(({ Value t225395 = (truthy(get(self, NM(74), SITE(141545))) ? ({ Value t225392 = get(get(self, NM(584), SITE(141536)), NM(345), SITE(141537)); add(t225392, get(get(self, NM(110), SITE(141538)), NM(1865), SITE(141539))); }) : Value(({ Value t225394 = ({ Value t225393 = get(f3_90642, NM(304), SITE(141540)); add(t225393, get(get(self, NM(110), SITE(141541)), NM(1865), SITE(141542))); }); (num(t225394) - num(get(get(self, NM(110), SITE(141543)), NM(530), SITE(141544)))); }))); (num(t225395) - (num(get(get(self, NM(584), SITE(141546)), NM(1797), SITE(141547))) * 0.5)); }));
}
// pre 137316
Value w15609(const Call& c) { (void)c;     Value id_91114 = c[0]; 
return (truthy(id_91114) ? glue({TX(13613), id_91114, TX(2700)}) : TX(13614));
}
// dyno 137491
Value w15639(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_91156 = c[0]; Value t_91157 = c[1]; 
const Value t226944 = get(self, NM(3402), SITE(143122)); needObject(t226944); Value cars6_91158 = get(t226944, NM(1376), SITE(143123)); Value store5_91159 = get(t226944, NM(1498), SITE(143124)); Value s2_91160 = get(element(cars6_91158, i_91156), NM(1151), SITE(143125)); Value key7_91161 = glue({get(t_91157, NM(1863), SITE(143126)), TX(478), get(t_91157, NM(2255), SITE(143127))});
if ((equal(get(t_91157, NM(1863), SITE(143128)), Value(1.0)) && equal(get(t_91157, NM(2255), SITE(143129)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3402), SITE(143130)), NM(3421), SITE(143131)), NM(2279), SITE(143132)), NM(2066), SITE(143133)))) {
(void)({ const Value t226945 = store5_91159; ({ const Value t226946[] = {add(TX(13632), i_91156), null}; invoke(t226945, NM(162), SITE(143134), t226946, uint32_t(2)); }); });
}
(void)({ const Value t226947 = self; invoke(t226947, NM(3422), SITE(143135), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t226949; t226949 = ({ const Value t226952 = ({ const Value t226950 = store5_91159; ({ const Value t226951[] = {add(TX(13632), i_91156), null}; invoke(t226950, NM(159), SITE(143136), t226951, uint32_t(2)); }); }); if (t226952.none()) goto L226948; get(t226952, NM(179), SITE(143137)); }); L226948: t226949; }), key7_91161)) {
return undefined;
}
if (!truthy(get(self, NM(30), SITE(143138)))) {
{
(void)({ const Value t226955 = ({ const Value t226953[] = {({ const Value t226954[] = {TX(13633), TX(13119)}; construct(global(NM(3130), SITE(143139)), t226954, uint32_t(2)); }), made(SHAPE(2053), {TX(13120)})}; construct(global(NM(3131), SITE(143140)), t226953, uint32_t(2)); }); set(self, NM(30), t226955, SITE(143141)); t226955; });
(void)({ Value t226957 = get(self, NM(30), SITE(143142)); ({ const Value t226956 = Value(function(w15640, "", 1, {store5_91159, cars6_91158, self}, 2)); set(t226957, NM(3132), t226956, SITE(143143)); t226956; }); });
}
}
(void)({ const Value t226958 = key7_91161; set(self, NM(179), t226958, SITE(143144)); t226958; });
(void)({ const Value t226959 = get(self, NM(30), SITE(143145)); ({ const Value t226960[] = {made(SHAPE(2186), {i_91156, key7_91161, t_91157, get(s2_91160, NM(1810), SITE(143146)), get(s2_91160, NM(1811), SITE(143147))})}; invoke(t226959, NM(2393), SITE(143148), t226960, uint32_t(1)); }); });
return undefined;
}
// beside4 137522
Value w15643(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_91182 = c[0]; 
Value l_91183 = ({ const Value t226979[] = {({ const Value t226984 = ({ Value t226981; t226981 = ({ const Value t226982 = get(self, NM(3402), SITE(143181)); const Value t226983 = get(t226982, NM(73), SITE(143182)); if (t226983.none()) goto L226980; call(t226983, t226982, nullptr, uint32_t(0)); }); L226980: t226981; }); truthy(t226984) ? t226984 : get(get(self, NM(3402), SITE(143183)), NM(1376), SITE(143184)); }), ({ const Value t226985 = get(get(self, NM(3402), SITE(143185)), NM(1498), SITE(143186)); ({ const Value t226986[] = {TX(13631), TX(2607)}; invoke(t226985, NM(159), SITE(143187), t226986, uint32_t(2)); }); })}; call(G.row4_4138, undefined, t226979, uint32_t(2)); });
return element(l_91183, ({ Value t226990 = ({ Value t226989 = add(({ const Value t226987 = l_91183; ({ const Value t226988[] = {get(self, NM(92), SITE(143188))}; invoke(t226987, NM(334), SITE(143189), t226988, uint32_t(1)); }); }), d_91182); add(t226989, lengthOf(l_91183, SITE(143190))); }); Jmod(num(t226990), num(lengthOf(l_91183, SITE(143191)))); }));
}
// worry 138046
Value w15701(const Call& c) { (void)c;     Value c2_91342 = c[0]; 
return ({ const Value t227462 = get(get(c2_91342, NM(921), SITE(143699)), NM(838), SITE(143700)); !truthy(t227462) ? t227462 : Value(less(get(c2_91342, NM(2083), SITE(143701)), Value(0.0), 1)); });
}
// function 138697
Value w15752(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_91491 = c.fn->held_()[0];  Value t_91493 = c[0]; 
return Value(less(Value((num(get(self, NM(104), SITE(144489))) - num(t_91493))), s2_91491, 0));
}
// function 139126
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value e_91721 = c[0]; 
return Value(({ double t229359 = ({ double t229357 = ({ Value t229354 = ({ Value t229351 = ({ const Value t229347[] = {e_91721, TX(1894)}; call(G.at12_4200, undefined, t229347, uint32_t(2)); }); add(t229351, Value(({ Value t229350 = ({ const Value t229348[] = {e_91721, TX(1892)}; call(G.at12_4200, undefined, t229348, uint32_t(2)); }); (num(t229350) * (truthy(({ const Value t229349 = get(e_91721, NM(1600), SITE(145339)); truthy(t229349) ? t229349 : get(e_91721, NM(1310), SITE(145340)); })) ? 1.0 : 0.3)); }))); }); (num(t229354) * num(({ Value t229353 = ({ Value t229352 = get(e_91721, NM(300), SITE(145341)); add(t229352, Value((0.7 * num(get(e_91721, NM(3535), SITE(145342)))))); }); add(t229353, Value((truthy(get(e_91721, NM(1310), SITE(145344))) ? (0.3 * num(get(e_91721, NM(231), SITE(145343)))) : 0.0))); }))); }); (t229357 * num(({ const Value t229355 = e_91721; ({ const Value t229356[] = {Value(25.0), Value(190.0)}; invoke(t229355, NM(374), SITE(145345), t229356, uint32_t(2)); }); }))); }); (t229359 * num(({ const Value t229358[] = {get(e_91721, NM(84), SITE(145346)), Value(2.0), Value(8.0)}; call(G.up3_4198, undefined, t229358, uint32_t(3)); }))); }));
}
// function 139131
Value w15858(const Call& c) { Globals& G = *now_; (void)c;     Value e_91726 = c[0]; 
return Value((({ Value t229393 = ({ const Value t229391[] = {e_91726, TX(15), TX(1891), TX(1907), TX(13800), TX(40), TX(1894)}; call(G.at12_4200, undefined, t229391, uint32_t(7)); }); (num(t229393) * num(({ Value t229392 = get(e_91726, NM(231), SITE(145360)); add(t229392, get(e_91726, NM(3535), SITE(145361))); }))); }) * 0.8));
}
// function 139151
Value w15876(const Call& c) { (void)c;     Value e_91744 = c[0]; 
return Value((({ double t229516 = ({ Value t229513 = ({ const Value t229509 = e_91744; ({ const Value t229510[] = {TX(192)}; invoke(t229509, NM(6), SITE(145417), t229510, uint32_t(1)); }); }); (num(t229513) * num(({ const Value t229511 = e_91744; ({ const Value t229512[] = {Value((-1.0)), Value(4.0)}; invoke(t229511, NM(357), SITE(145418), t229512, uint32_t(2)); }); }))); }); (t229516 * num(({ const Value t229514 = e_91744; ({ const Value t229515[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t229514, NM(374), SITE(145419), t229515, uint32_t(3)); }); }))); }) * 0.7));
}
// function 139172
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value e_91764 = c[0]; 
return Value((({ Value t229631 = ({ const Value t229627[] = {e_91764, TX(13815)}; call(G.at12_4200, undefined, t229627, uint32_t(2)); }); (num(t229631) * num(({ Value t229630 = ({ Value t229629 = ({ Value t229628 = get(e_91764, NM(3535), SITE(145470)); add(t229628, Value((0.8 * num(get(e_91764, NM(300), SITE(145471)))))); }); add(t229629, Value((0.5 * num(get(e_91764, NM(3534), SITE(145472)))))); }); add(t229630, Value((0.25 * num(get(e_91764, NM(231), SITE(145473)))))); }))); }) * 0.8));
}
// function 139431
Value w16086(const Call& c) { (void)c;     Value e_91962 = c[0]; 
return Value(({ Value t230858 = ({ const Value t230854 = e_91962; ({ const Value t230855[] = {TX(1782), TX(175), TX(40), TX(1888), TX(7718)}; invoke(t230854, NM(6), SITE(146060), t230855, uint32_t(5)); }); }); (num(t230858) * ({ double t230857 = ({ double t230856 = (num(get(e_91962, NM(3534), SITE(146061))) * 2.0); (t230856 + (num(get(e_91962, NM(3535), SITE(146062))) * 1.8)); }); (t230857 + (0.25 * num(get(e_91962, NM(231), SITE(146063))))); })); }));
}
// where 140420
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92481 = c[0]; Value L3_92482 = c[1]; Value look7_92483 = c[2]; 
double dx_92484 = (({ Value t233122 = get(q2_92481, NM(0), SITE(147940)); (num(t233122) - num(({ const Value t233121 = ({ Value t233119; t233119 = ({ const Value t233120 = get(L3_92482, NM(827), SITE(147941)); if (t233120.none()) goto L233118; get(t233120, NM(0), SITE(147942)); }); L233118: t233119; }); !t233121.none() ? t233121 : Value(0.0); }))); }) - num(look7_92483)); double d_92485 = Jhypot(dx_92484, 13.0);
return listed({({ const Value t233123[] = {Value((dx_92484 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4232, undefined, t233123, uint32_t(3)); }), Value(((-20.0) * std::log10((d_92485 / 13.0))))});
}
// sound 140898
static Sleeper g16342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_92661 = c[0]; 
if (!truthy(({ const Value t233798 = self; invoke(t233798, NM(770), SITE(148659), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t233799 = self; invoke(t233799, NM(3325), SITE(148660), nullptr, uint32_t(0)); });
Value c2_92662 = get(self, NM(1942), SITE(148661)); Value p_92663 = get(v_92661, NM(584), SITE(148662)); Value t0_92664 = get(self, NM(104), SITE(148663)); Value buf2_92665 = (co_await Wait{({ const Value t233800 = self; ({ const Value t233801[] = {get(v_92661, NM(117), SITE(148664))}; invoke(t233800, NM(3518), SITE(148665), t233801, uint32_t(1)); }); })});
if (truthy(({ const Value t233805 = ({ const Value t233803 = ({ const bool t233802 = (!truthy(buf2_92665) || !equal(c2_92662, get(self, NM(1942), SITE(148666)))); t233802 ? Value(t233802) : get(v_92661, NM(2077), SITE(148667)); }); truthy(t233803) ? t233803 : Value(((num(get(self, NM(104), SITE(148668))) - num(t0_92664)) > 0.8)); }); truthy(t233805) ? t233805 : Value(!truthy(({ const Value t233804 = self; invoke(t233804, NM(770), SITE(148669), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_92666 = ({ const Value t233806 = c2_92662; invoke(t233806, NM(3519), SITE(148670), nullptr, uint32_t(0)); }); Value f3_92667 = ({ const Value t233807 = c2_92662; invoke(t233807, NM(3515), SITE(148671), nullptr, uint32_t(0)); }); Value g_92668 = ({ const Value t233808 = c2_92662; invoke(t233808, NM(3514), SITE(148672), nullptr, uint32_t(0)); }); Value a2_92669 = add(get(c2_92662, NM(3496), SITE(148673)), Value(0.005));
(void)({ const Value t233809 = buf2_92665; set(s2_92666, NM(1644), t233809, SITE(148674)); t233809; });
(void)({ const Value t233810 = TX(13783); set(f3_92667, NM(68), t233810, SITE(148675)); t233810; });
(void)({ const Value t233811 = s2_92666; ({ const Value t233812[] = {f3_92667}; invoke(t233811, NM(3506), SITE(148676), t233812, uint32_t(1)); }); });
(void)({ const Value t233813 = s2_92666; set(v_92661, NM(826), t233813, SITE(148677)); t233813; });
(void)({ const Value t233814 = g_92668; set(v_92661, NM(603), t233814, SITE(148678)); t233814; });
Value last3_92670 = f3_92667; Box* extra2_92671 = box(Value(array()));
if (truthy(get(p_92663, NM(6), SITE(148679)))) {
{
Value w_92672 = ({ const Value t233815 = self; ({ const Value t233816[] = {v_92661}; invoke(t233815, NM(3613), SITE(148680), t233816, uint32_t(1)); }); }); Value f22_92673 = ({ const Value t233817 = c2_92662; invoke(t233817, NM(3515), SITE(148681), nullptr, uint32_t(0)); }); Value n3_92674 = ({ Value t233819; t233819 = ({ const Value t233820 = c2_92662; const Value t233821 = get(t233820, NM(3524), SITE(148682)); if (t233821.none()) goto L233818; call(t233821, t233820, nullptr, uint32_t(0)); }); L233818: t233819; }); Value e_92675 = ({ const Value t233822 = c2_92662; invoke(t233822, NM(3514), SITE(148683), nullptr, uint32_t(0)); }); Value i_92676 = ({ const Value t233823 = get(p_92663, NM(447), SITE(148684)); truthy(t233823) ? t233823 : Value(0.004); }); Value gr_92677 = ({ const Value t233824 = c2_92662; invoke(t233824, NM(3515), SITE(148685), nullptr, uint32_t(0)); });
(void)({ const Value t233825 = TX(13783); set(f22_92673, NM(68), t233825, SITE(148686)); t233825; });
(void)({ const Value t233826 = TX(13903); set(gr_92677, NM(68), t233826, SITE(148687)); t233826; });
(void)({ Value t233831 = get(gr_92677, NM(3516), SITE(148691)); ({ const double t233830 = (truthy(({ Value t233828; t233828 = ({ const Value t233829 = get(get(self, NM(3583), SITE(148688)), NM(599), SITE(148689)); if (t233829.none()) goto L233827; get(t233829, NM(3548), SITE(148690)); }); L233827: t233828; })) ? 260.0 : 420.0); set(t233831, NM(475), Value(t233830), SITE(148692)); t233830; }); });
(void)({ const double t233832 = 0.8; set(get(gr_92677, NM(1136), SITE(148693)), NM(475), Value(t233832), SITE(148694)); t233832; });
(void)({ Value t233834 = get(gr_92677, NM(603), SITE(148696)); ({ const Value t233833 = get(w_92672, NM(3610), SITE(148695)); set(t233834, NM(475), t233833, SITE(148697)); t233833; }); });
(void)({ Value t233837 = get(f3_92667, NM(1136), SITE(148700)); ({ const double t233836 = ({ const double t233835 = (-6.02); set(get(f22_92673, NM(1136), SITE(148698)), NM(475), Value(t233835), SITE(148699)); t233835; }); set(t233837, NM(475), Value(t233836), SITE(148701)); t233836; }); });
(void)({ Value t233841 = get(f3_92667, NM(3516), SITE(148705)); ({ const Value t233840 = ({ Value t233839 = get(f22_92673, NM(3516), SITE(148703)); ({ const Value t233838 = get(w_92672, NM(166), SITE(148702)); set(t233839, NM(475), t233838, SITE(148704)); t233838; }); }); set(t233841, NM(475), t233840, SITE(148706)); t233840; }); });
(void)({ const Value t233842 = f3_92667; ({ const Value t233843[] = {f22_92673}; invoke(t233842, NM(3506), SITE(148707), t233843, uint32_t(1)); }); });
(void)({ const Value t233844 = f22_92673; ({ const Value t233845[] = {gr_92677}; invoke(t233844, NM(3506), SITE(148708), t233845, uint32_t(1)); }); });
(void)({ const Value t233846 = gr_92677; ({ const Value t233847[] = {g_92668}; invoke(t233846, NM(3506), SITE(148709), t233847, uint32_t(1)); }); });
(void)({ Value t233849 = get(s2_92666, NM(3520), SITE(148711)); ({ const Value t233848 = get(w_92672, NM(1570), SITE(148710)); set(t233849, NM(475), t233848, SITE(148712)); t233848; }); });
(void)({ const Value t233850 = get(g_92668, NM(603), SITE(148713)); ({ const Value t233851[] = {Value(0.0), a2_92669}; invoke(t233850, NM(3521), SITE(148714), t233851, uint32_t(2)); }); });
(void)({ const Value t233852 = get(g_92668, NM(603), SITE(148715)); ({ const Value t233853[] = {({ const Value t233854[] = {get(w_92672, NM(885), SITE(148716))}; call(G.db2_4233, undefined, t233854, uint32_t(1)); }), add(a2_92669, i_92676)}; invoke(t233852, NM(3522), SITE(148717), t233853, uint32_t(2)); }); });
if (truthy(get(p_92663, NM(447), SITE(148718)))) {
{
Value end_92678 = add(a2_92669, Value(({ Value t233855 = get(buf2_92665, NM(3523), SITE(148719)); (num(t233855) / num(get(w_92672, NM(1570), SITE(148720)))); })));
(void)({ const Value t233856 = get(g_92668, NM(603), SITE(148721)); ({ const Value t233857[] = {Value(0.0), Value((num(end_92678) - num(i_92676))), Value((num(i_92676) / 3.0))}; invoke(t233856, NM(3498), SITE(148722), t233857, uint32_t(3)); }); });
(void)({ const double t233858 = (num(end_92678) - num(i_92676)); set(v_92661, NM(3614), Value(t233858), SITE(148723)); t233858; });
}
}
if (truthy(n3_92674)) {
(void)({ Value t233860 = get(n3_92674, NM(720), SITE(148725)); ({ const Value t233859 = get(w_92672, NM(720), SITE(148724)); set(t233860, NM(475), t233859, SITE(148726)); t233859; }); });
}
(void)({ Value t233863 = get(e_92675, NM(603), SITE(148728)); ({ const Value t233862 = ({ const Value t233861[] = {get(w_92672, NM(468), SITE(148727))}; call(G.db2_4233, undefined, t233861, uint32_t(1)); }); set(t233863, NM(475), t233862, SITE(148729)); t233862; }); });
if (truthy(n3_92674)) {
(void)({ const Value t233864 = g_92668; ({ const Value t233865[] = {n3_92674}; invoke(t233864, NM(3506), SITE(148730), t233865, uint32_t(1)); }); });
}
(void)({ const Value t233867 = ({ const Value t233866 = n3_92674; truthy(t233866) ? t233866 : g_92668; }); ({ const Value t233868[] = {get(self, NM(2095), SITE(148731))}; invoke(t233867, NM(3506), SITE(148732), t233868, uint32_t(1)); }); });
(void)({ const Value t233869 = g_92668; ({ const Value t233870[] = {e_92675}; invoke(t233869, NM(3506), SITE(148733), t233870, uint32_t(1)); }); });
(void)({ const Value t233871 = e_92675; ({ const Value t233872[] = {({ const Value t233873 = self; invoke(t233873, NM(1564), SITE(148734), nullptr, uint32_t(0)); })}; invoke(t233871, NM(3506), SITE(148735), t233872, uint32_t(1)); }); });
(void)({ const Value t233874 = made(SHAPE(2270), {f3_92667, f22_92673, n3_92674, e_92675}); set(v_92661, NM(3616), t233874, SITE(148736)); t233874; });
(void)({ const Value t233875 = add(add(get(self, NM(104), SITE(148737)), i_92676), Value(0.05)); set(v_92661, NM(1826), t233875, SITE(148738)); t233875; });
(void)(extra2_92671->v = listed({f22_92673, gr_92677, n3_92674, e_92675}));
}
} else {
{
(void)({ Value t233877 = get(s2_92666, NM(3520), SITE(148740)); ({ const Value t233876 = get(p_92663, NM(1570), SITE(148739)); set(t233877, NM(475), t233876, SITE(148741)); t233876; }); });
if (truthy(get(p_92663, NM(417), SITE(148742)))) {
{
(void)({ const Value t233878 = get(s2_92666, NM(3520), SITE(148743)); ({ const Value t233879[] = {Value((num(get(p_92663, NM(1570), SITE(148744))) * 1.12)), a2_92669}; invoke(t233878, NM(3521), SITE(148745), t233879, uint32_t(2)); }); });
(void)({ const Value t233880 = get(s2_92666, NM(3520), SITE(148746)); ({ const Value t233881[] = {Value((num(get(p_92663, NM(1570), SITE(148747))) * 0.84)), add(a2_92669, Value((num(get(buf2_92665, NM(3523), SITE(148748))) * 0.8)))}; invoke(t233880, NM(3522), SITE(148749), t233881, uint32_t(2)); }); });
}
}
(void)({ Value t233884 = get(f3_92667, NM(3516), SITE(148756)); ({ const double t233883 = (truthy(get(self, NM(899), SITE(148755))) ? (truthy(({ const Value t233882 = get(p_92663, NM(2286), SITE(148750)); truthy(t233882) ? t233882 : Value(equal(get(p_92663, NM(117), SITE(148751)), TX(1121))); })) ? 2700.0 : 420.0) : (truthy(get(p_92663, NM(768), SITE(148754))) ? f4593(get(p_92663, NM(768), SITE(148752)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_92663, NM(312), SITE(148753)))), 1.7)) + 900.0))); set(t233884, NM(475), Value(t233883), SITE(148757)); t233883; }); });
(void)({ const Value t233885 = get(g_92668, NM(603), SITE(148758)); ({ const Value t233886[] = {Value(0.0), a2_92669}; invoke(t233885, NM(3521), SITE(148759), t233886, uint32_t(2)); }); });
(void)({ const Value t233887 = get(g_92668, NM(603), SITE(148760)); ({ const Value t233888[] = {({ const Value t233889[] = {get(p_92663, NM(885), SITE(148761))}; call(G.db2_4233, undefined, t233889, uint32_t(1)); }), add(a2_92669, Value(0.004))}; invoke(t233887, NM(3522), SITE(148762), t233888, uint32_t(2)); }); });
(void)({ const Value t233890 = f3_92667; ({ const Value t233891[] = {g_92668}; invoke(t233890, NM(3506), SITE(148763), t233891, uint32_t(1)); }); });
Value end_92679 = g_92668;
if (truthy(({ const Value t233892 = get(c2_92662, NM(3524), SITE(148764)); !truthy(t233892) ? t233892 : Value((std::fabs(num(get(p_92663, NM(720), SITE(148765)))) > 0.04)); }))) {
{
(void)(end_92679 = ({ const Value t233893 = c2_92662; invoke(t233893, NM(3524), SITE(148766), nullptr, uint32_t(0)); }));
(void)({ Value t233895 = get(end_92679, NM(720), SITE(148768)); ({ const Value t233894 = get(p_92663, NM(720), SITE(148767)); set(t233895, NM(475), t233894, SITE(148769)); t233894; }); });
(void)({ const Value t233896 = g_92668; ({ const Value t233897[] = {end_92679}; invoke(t233896, NM(3506), SITE(148770), t233897, uint32_t(1)); }); });
(void)(extra2_92671->v = listed({end_92679}));
}
}
(void)({ const Value t233898 = end_92679; ({ const Value t233899[] = {get(self, NM(2095), SITE(148771))}; invoke(t233898, NM(3506), SITE(148772), t233899, uint32_t(1)); }); });
Value hall4_92680 = ({ const Value t233900 = regex(TX(13905), ""); ({ const Value t233901[] = {({ Value t233903; t233903 = ({ const Value t233904 = get(get(self, NM(3583), SITE(148773)), NM(599), SITE(148774)); if (t233904.none()) goto L233902; get(t233904, NM(3549), SITE(148775)); }); L233902: t233903; })}; invoke(t233900, NM(196), SITE(148776), t233901, uint32_t(1)); }); });
if (truthy(({ const Value t233906 = ({ const bool t233905 = less(get(p_92663, NM(768), SITE(148777)), Value(40.0), 1); t233905 ? Value(t233905) : hall4_92680; }); !truthy(t233906) ? t233906 : Value(!truthy(get(self, NM(899), SITE(148778)))); }))) {
{
Value e_92681 = ({ const Value t233907 = c2_92662; invoke(t233907, NM(3514), SITE(148779), nullptr, uint32_t(0)); });
(void)({ Value t233917 = get(e_92681, NM(603), SITE(148785)); ({ const Value t233916 = ({ const Value t233908[] = {({ Value t233915 = get(({ Value t233913 = G.ECHO_4224; element(t233913, ({ const Value t233912 = ({ Value t233910; t233910 = ({ const Value t233911 = get(get(self, NM(3583), SITE(148780)), NM(599), SITE(148781)); if (t233911.none()) goto L233909; get(t233911, NM(3549), SITE(148782)); }); L233909: t233910; }); truthy(t233912) ? t233912 : TX(198); })); }), NM(468), SITE(148783)); add(t233915, Value((7.0 * std::log10((({ double t233914 = (truthy(hall4_92680) ? 14.0 : 1.0); Jmax(t233914, num(get(p_92663, NM(768), SITE(148784)))); }) / 300.0))))); })}; call(G.db2_4233, undefined, t233908, uint32_t(1)); }); set(t233917, NM(475), t233916, SITE(148786)); t233916; }); });
(void)({ const Value t233918 = g_92668; ({ const Value t233919[] = {e_92681}; invoke(t233918, NM(3506), SITE(148787), t233919, uint32_t(1)); }); });
(void)({ const Value t233920 = e_92681; ({ const Value t233921[] = {({ const Value t233922 = self; invoke(t233922, NM(1564), SITE(148788), nullptr, uint32_t(0)); })}; invoke(t233920, NM(3506), SITE(148789), t233921, uint32_t(1)); }); });
(void)({ const Value t233923 = extra2_92671->v; ({ const Value t233924[] = {e_92681}; invoke(t233923, NM(5), SITE(148790), t233924, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t233925 = Value(function(w16343, "", 0, {s2_92666, f3_92667, g_92668, Value(reinterpret_cast<uint64_t>(extra2_92671), 0)}, 2)); set(s2_92666, NM(3526), t233925, SITE(148791)); t233925; });
(void)({ const Value t233926 = s2_92666; ({ const Value t233927[] = {a2_92669}; invoke(t233926, NM(914), SITE(148792), t233927, uint32_t(1)); }); });
co_return undefined;
}
Value w16342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// gain2 141191
Value f16365(Value c2_92790) { 
Value g2_92824 = ({ const Value t234275 = c2_92790; invoke(t234275, NM(3514), SITE(149064), nullptr, uint32_t(0)); });
(void)({ const double t234276 = 0.0; set(get(g2_92824, NM(603), SITE(149065)), NM(475), Value(t234276), SITE(149066)); t234276; });
return g2_92824;
}
// step 141394
Value w16388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_92897 = c[0]; 
if (!equal(on13_92897, Value(!!truthy(get(self, NM(81), SITE(149317)))))) {
{
(void)({ const Value t234525 = on13_92897; set(self, NM(81), t234525, SITE(149318)); t234525; });
(void)({ const Value t234526 = self; ({ const Value t234527[] = {Value((truthy(on13_92897) ? 0.5 : 0.12))}; invoke(t234526, NM(341), SITE(149319), t234527, uint32_t(1)); }); });
(void)({ const Value t234529 = ({ const Value t234528 = self; invoke(t234528, NM(1949), SITE(149320), nullptr, uint32_t(0)); }); set(self, NM(37), t234529, SITE(149321)); t234529; });
}
}
Value ok2_92898 = ({ const Value t234531 = ({ const Value t234530 = get(get(self, NM(167), SITE(149322)), NM(1942), SITE(149323)); !truthy(t234530) ? t234530 : Value(equal(get(get(get(self, NM(167), SITE(149324)), NM(1942), SITE(149325)), NM(499), SITE(149326)), TX(13785))); }); !truthy(t234531) ? t234531 : Value(less(get(self, NM(401), SITE(149327)), Value(0.0), 1)); });
if (truthy(({ const Value t234535 = get(self, NM(921), SITE(149328)); !truthy(t234535) ? t234535 : Value(((!truthy(ok2_92898) || ({ Value t234532 = get(get(self, NM(921), SITE(149329)), NM(1942), SITE(149330)); !equal(t234532, get(get(self, NM(167), SITE(149331)), NM(1942), SITE(149332))); })) || (!truthy(on13_92897) && (({ Value t234534 = ({ const Value t234533 = self; invoke(t234533, NM(1949), SITE(149333), nullptr, uint32_t(0)); }); (num(t234534) - num(get(self, NM(37), SITE(149334)))); }) > 6.0)))); }))) {
return ({ const Value t234536 = self; invoke(t234536, NM(926), SITE(149335), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_92897) || !truthy(ok2_92898)) || ({ Value t234538 = ({ const Value t234537 = self; invoke(t234537, NM(1949), SITE(149336), nullptr, uint32_t(0)); }); less(t234538, get(self, NM(1538), SITE(149337)), 0); }))) {
{
if (truthy(on13_92897)) {
return undefined;
}
(void)({ const double t234542 = ({ Value t234541 = ({ const Value t234539 = get(self, NM(37), SITE(149338)); !t234539.none() ? t234539 : Value(0.0); }); Jmin(num(t234541), num(({ const Value t234540 = self; invoke(t234540, NM(1949), SITE(149339), nullptr, uint32_t(0)); }))); }); set(self, NM(37), Value(t234542), SITE(149340)); t234542; });
return undefined;
}
}
(void)({ const Value t234544 = ({ const Value t234543 = self; invoke(t234543, NM(1949), SITE(149341), nullptr, uint32_t(0)); }); set(self, NM(37), t234544, SITE(149342)); t234544; });
if (!truthy(get(self, NM(73), SITE(149343)))) {
{
(void)({ const Value t234545 = self; invoke(t234545, NM(544), SITE(149344), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_92899 = ({ const Value t234546 = self; invoke(t234546, NM(470), SITE(149345), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(921), SITE(149352))) ? ({ Value t234547 = get(a2_92899, NM(6), SITE(149346)); less(t234547, Value((num(get(get(a2_92899, NM(529), SITE(149347)), NM(64), SITE(149348))) - 3.0)), 0); }) : ({ Value t234548 = get(a2_92899, NM(529), SITE(149349)); !equal(t234548, get(get(self, NM(921), SITE(149350)), NM(529), SITE(149351))); }))) {
(void)({ const Value t234549 = self; ({ const Value t234550[] = {get(a2_92899, NM(529), SITE(149353))}; invoke(t234549, NM(871), SITE(149354), t234550, uint32_t(1)); }); });
}
return undefined;
}
// PY 143298
double f16595(Value H7_93783, Value z_93784, Box* yh_93743, double up6_93759, double f3_93755, double dz_93756) { 
return ({ Value t237377 = yh_93743->v; (num(t237377) - ({ double t237376 = ((num(H7_93783) - up6_93759) * f3_93755); (t237376 / num(add(z_93784, Value(dz_93756)))); })); });
}
Value w16595(const Call& c) { (void)c; Box* yh_93743 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_93759 = num(c.fn->held_()[1]); const double f3_93755 = num(c.fn->held_()[2]); const double dz_93756 = num(c.fn->held_()[3]); return Value(f16595(c[0], c[1], yh_93743, up6_93759, f3_93755, dz_93756)); }
// code 145603
Value w16840(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_94955 = c.fn->held_()[0]; const Value p_94953 = c.fn->held_()[1];  Value c2_94962 = c[0]; 
return ({ const Value t240636 = ({ const Value t240635[] = {c2_94962}; call(G.codes_4353, undefined, t240635, uint32_t(1)); }); ({ const Value t240637[] = {Value(function(w16841, "", 1, {side7_94955, p_94953, self}, 2))}; invoke(t240636, NM(8), SITE(155091), t240637, uint32_t(1)); }); });
}
// over19 147911
Value w17210(const Call& c) { Globals& G = *now_; (void)c;     Value i_95446 = c[0]; Value dist_95447 = c[1]; Value ground4_95448 = c[2]; 
return (truthy(({ const Value t241266 = ({ const Value t241262 = ground4_95448; !truthy(t241262) ? t241262 : Value(!equal(ground4_95448, TX(3536))); }); !truthy(t241266) ? t241266 : ({ Value t241264; t241264 = ({ const Value t241265 = element(G.T3_4417, i_95446); if (t241265.none()) goto L241263; get(t241265, NM(964), SITE(155804)); }); L241263: t241264; }); })) ? ({ const Value t241260[] = {get(element(G.T3_4417, i_95446), NM(964), SITE(155803)), (equal(ground4_95448, TX(13982)) ? TX(15) : ground4_95448), element(G.METRES_4490, dist_95447), made(SHAPE(2374), {(less(i_95446, Value(0.0), 0) ? ({ const Value t241261[] = {i_95446}; call(G.bodyOf_161, undefined, t241261, uint32_t(1)); }) : i_95446), Value(equal(ground4_95448, TX(13982)))})}; call(G.longer_6400, undefined, t241260, uint32_t(4)); }) : Value(1.0));
}
// winter 149360
Value w17461(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95924 = c[0]; Value k_95925 = c[1]; 
(void)({ const Value t242818[] = {({ const Value t242819 = get(s2_95924, NM(459), SITE(156971)); !truthy(t242819) ? t242819 : Value(!truthy(get(s2_95924, NM(1944), SITE(156972)))); }), TX(15371)}; call(G.need2_4567, undefined, t242818, uint32_t(2)); });
(void)f4959(s2_95924, k_95925);
return undefined;
}
// function 149380
Value w17478(const Call& c) { (void)c;   const Value s2_95946 = c.fn->held_()[0];  Value v_95947 = c[0]; 
return Value(less(v_95947, Value((1500.0 + (num(get(s2_95946, NM(18), SITE(157006))) * 90.0))), 2));
}
// guard 150435
Value w17526(const Call& c) { (void)c;     Value s2_96048 = c[0]; Value c2_96049 = c[1]; 
if ((((!truthy(get(c2_96049, NM(835), SITE(157218))) && less(get(c2_96049, NM(457), SITE(157219)), Value(0.0), 1)) && !truthy(get(c2_96049, NM(2046), SITE(157220)))) && ({ Value t243057 = get(s2_96048, NM(866), SITE(157221)); less(t243057, get(c2_96049, NM(457), SITE(157222)), 0); }))) {
(void)({ const Value t243058 = TX(3093); set(c2_96049, NM(835), t243058, SITE(157223)); t243058; });
}
if (((!truthy(get(c2_96049, NM(835), SITE(157224))) && less(get(c2_96049, NM(1908), SITE(157225)), Value(0.0), 1)) && ({ Value t243061 = get(s2_96048, NM(1908), SITE(157226)); less(t243061, Value(({ Value t243060 = get(c2_96049, NM(1908), SITE(157227)); Jmin(num(t243060), num(({ const Value t243059 = get(c2_96049, NM(436), SITE(157228)); truthy(t243059) ? t243059 : get(c2_96049, NM(1908), SITE(157229)); }))); })), 0); }))) {
(void)({ const Value t243062 = TX(2828); set(c2_96049, NM(835), t243062, SITE(157230)); t243062; });
}
return c2_96049;
}
// function 150534
Value w17570(const Call& c) { Globals& G = *now_; (void)c;     Value k_96155 = c[0]; 
return ({ const Value t243593[] = {element(({ const Value t243594 = G.ROADDO_4529; ({ const Value t243595[] = {Value(function(w17571, "", 1, {k_96155}, 2))}; invoke(t243594, NM(332), SITE(157807), t243595, uint32_t(1)); }); }), 1.0)}; call(G.low6_4466, undefined, t243593, uint32_t(1)); });
}
// f 150671
Value w17676(const Call& c) { (void)c;     Value v_96330 = c[0]; Value t244318 = c[1]; if (t244318.undef()) t244318 = Value(3.0); Value d_96331 = t244318; 
return (looseEqual(v_96330, null) ? TX(3301) : ({ const Value t244319 = v_96330; ({ const Value t244320[] = {d_96331}; invoke(t244319, NM(157), SITE(158534), t244320, uint32_t(1)); }); }));
}
// function 151614
Value w17777(const Call& c) { (void)c;     Value c2_96563 = c[0]; 
(void)({ const Value t244974 = c2_96563; ({ const Value t244975[] = {TX(3653), Value(function(w17778, "", 1, {c2_96563}, 2))}; invoke(t244974, NM(2156), SITE(159395), t244975, uint32_t(2)); }); });
return undefined;
}
// function 152103
Value w17840(const Call& c) { (void)c;     Value c2_96765 = c[0]; 
if (truthy(({ Value t245506; t245506 = ({ const Value t245507 = get(get(c2_96765, NM(64), SITE(159935)), NM(1428), SITE(159936)); if (t245507.none()) goto L245505; ({ const Value t245508[] = {TX(3762)}; invoke(t245507, NM(249), SITE(159937), t245508, uint32_t(1)); }); }); L245505: t245506; }))) {
return undefined;
}
(void)({ const Value t245509 = get(c2_96765, NM(1472), SITE(159938)); ({ const Value t245510[] = {get(c2_96765, NM(0), SITE(159939)), made(SHAPE(2480), {Value((1200.0 + (900.0 * std::sin((num(get(c2_96765, NM(104), SITE(159940))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t245509, NM(3640), SITE(159941), t245510, uint32_t(2)); }); });
return undefined;
}
// folds 152557
Value w17925(const Call& c) { (void)c;     Value p_96902 = c[0]; Value l_96903 = c[1]; Value t245830 = c[2]; if (t245830.undef()) t245830 = TX(15936); Value c2_96904 = t245830; 
for (Walk t245831(l_96903); t245831.next();) { Value q2_96905 = t245831.now();
(void)({ const Value t245832 = p_96902; ({ const Value t245833[] = {q2_96905, Value(0.0), c2_96904, Value(0.009)}; invoke(t245832, NM(768), SITE(160152), t245833, uint32_t(4)); }); });
}
return undefined;
}
// homeOf 153475
Value w18081(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_4811;
}
// function 154663
Value w18205(const Call& c) { (void)c;     Value c2_97537 = c[0]; 
return ({ const Value t247546 = c2_97537; ({ const Value t247547[] = {TX(4043), Value(function(w18206, "", 1, {c2_97537}, 2))}; invoke(t247546, NM(2156), SITE(161397), t247547, uint32_t(2)); }); });
}
// function 157132
Value w18489(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98269 = c[0]; 
const Value t249323 = c2_98269; needObject(t249323); Value P14_98270 = get(t249323, NM(614), SITE(162578)); Value G15_98271 = get(t249323, NM(404), SITE(162579)); Value r_98272 = get(get(G15_98271, NM(336), SITE(162580)), NM(108), SITE(162581)); Value a2_98273 = add(get(P14_98270, NM(426), SITE(162582)), Value(0.5)); double v_98274 = 1.5; Value w_98275 = ({ const Value t249324[] = {TX(2785), get(P14_98270, NM(426), SITE(162583))}; construct(G.Way2_4691, t249324, uint32_t(2)); }); double stop2_98276 = ((num(get(P14_98270, NM(272), SITE(162584))) - num(r_98272)) - 0.05);

double hit2_98278 = 0.0;
while (((hit2_98278 < 6.0) && less(f18490(Value(hit2_98278), a2_98273, v_98274), Value(stop2_98276), 0))) {
(void)(hit2_98278 = (hit2_98278 + 0.01));
}
(void)({ const Value t249335 = ({ const Value t249333 = ({ const Value t249331 = ({ const Value t249329 = ({ const Value t249327 = ({ const Value t249325 = w_98275; ({ const Value t249326[] = {Value(1.0)}; invoke(t249325, NM(625), SITE(162585), t249326, uint32_t(1)); }); }); ({ const Value t249328[] = {TX(917), Value(0.9)}; invoke(t249327, NM(904), SITE(162586), t249328, uint32_t(2)); }); }); ({ const Value t249330[] = {Value(Jmin((stop2_98276 - 0.5), (num(get(P14_98270, NM(272), SITE(162587))) - 0.9))), Value(1.9), made(SHAPE(185), {Value(1.0)})}; invoke(t249329, NM(900), SITE(162588), t249330, uint32_t(3)); }); }); ({ const Value t249332[] = {TX(173), Value(1.0)}; invoke(t249331, NM(904), SITE(162589), t249332, uint32_t(2)); }); }); ({ const Value t249334[] = {get(P14_98270, NM(426), SITE(162590)), Value(1.0)}; invoke(t249333, NM(900), SITE(162591), t249334, uint32_t(2)); }); }); invoke(t249335, NM(65), SITE(162592), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98275, NM(104), SITE(162593)), listed({listed({Value(0.5), TX(2785), TX(16340)})}), listed({listed({Value(0.0), TX(4233), Value(0.0), Value(0.4), Value(hit2_98278)}), listed({Value(hit2_98278), TX(4273), Value(0.0), Value(1.0)})}), Value(function(w18491, "at", 1, {Value(stop2_98276), P14_98270, w_98275, r_98272, G15_98271, a2_98273, c2_98269, Value(v_98274)}, 0))});
}
// function 157178
Value w18506(const Call& c) { (void)c;   const Value t0_98319 = c.fn->held_()[0];  Value q2_98320 = c[0]; 
return listed({add(t0_98319, q2_98320), TX(3793), Value((-9.0)), Value(0.3)});
}
// function 157251
Value w18526(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98380 = c[0]; 
const Value t249593 = c2_98380; needObject(t249593); Value P14_98381 = get(t249593, NM(614), SITE(162803)); double a2_98382 = ({ Value t249594 = get(P14_98381, NM(110), SITE(162804)); (num(t249594) - (num(get(get(c2_98380, NM(404), SITE(162805)), NM(11), SITE(162806))) * 0.2)); }); Value k_98383 = ({ const Value t249595[] = {TX(935), Value((num(get(P14_98381, NM(37), SITE(162807))) - 0.5)), made(SHAPE(871), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t249595, uint32_t(3)); }); Value h4_98384 = ({ const Value t249596[] = {TX(2787), get(P14_98381, NM(426), SITE(162808))}; construct(G.Way2_4691, t249596, uint32_t(2)); }); double n13_98385 = double(i32(num(get(c2_98380, NM(97), SITE(162809)))) & i32(1.0));
(void)({ const Value t249599 = ({ const Value t249597 = k_98383; ({ const Value t249598[] = {Value(a2_98382), Value(1.2), made(SHAPE(98), {TX(1117)})}; invoke(t249597, NM(900), SITE(162810), t249598, uint32_t(3)); }); }); ({ const Value t249600[] = {Value(1.0)}; invoke(t249599, NM(625), SITE(162811), t249600, uint32_t(1)); }); });
Value t0_98386 = get(k_98383, NM(104), SITE(162812));
(void)({ const Value t249607 = ({ const Value t249605 = ({ const Value t249603 = ({ const Value t249601 = k_98383; ({ const Value t249602[] = {TX(917), Value(1.4)}; invoke(t249601, NM(904), SITE(162813), t249602, uint32_t(2)); }); }); ({ const Value t249604[] = {TX(779), Value(1.0)}; invoke(t249603, NM(904), SITE(162814), t249604, uint32_t(2)); }); }); ({ const Value t249606[] = {Value((num(get(P14_98381, NM(37), SITE(162815))) - 0.5)), Value(1.5), made(SHAPE(98), {TX(1117)})}; invoke(t249605, NM(900), SITE(162816), t249606, uint32_t(3)); }); }); ({ const Value t249608[] = {Value(1.0)}; invoke(t249607, NM(65), SITE(162817), t249608, uint32_t(1)); }); });
(void)({ const Value t249613 = ({ const Value t249611 = ({ const Value t249609 = h4_98384; ({ const Value t249610[] = {Value(1.0)}; invoke(t249609, NM(625), SITE(162818), t249610, uint32_t(1)); }); }); ({ const Value t249612[] = {TX(911), get(k_98383, NM(104), SITE(162819)), made(SHAPE(98), {TX(84)})}; invoke(t249611, NM(904), SITE(162820), t249612, uint32_t(3)); }); }); invoke(t249613, NM(65), SITE(162821), nullptr, uint32_t(0)); });
return made(SHAPE(2549), {add(get(k_98383, NM(104), SITE(162822)), Value(0.2)), listed({listed({add(t0_98386, Value(0.7)), TX(2787), (truthy(n13_98385) ? TX(16352) : TX(16353))}), listed({add(t0_98386, Value(1.9)), TX(935), TX(16354)})}), listed({listed({add(t0_98386, Value(0.34)), (truthy(n13_98385) ? TX(16196) : TX(16355)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w18527, "at", 1, {t0_98386, h4_98384, k_98383, Value(a2_98382)}, 0))});
}
// at 157311
Value w18543(const Call& c) { Globals& G = *now_; (void)c;   const Value k_98434 = c.fn->held_()[0]; const Value t0_98435 = c.fn->held_()[1]; const Value t1_98436 = c.fn->held_()[2]; const double a2_98432 = num(c.fn->held_()[3]);  Value t_98437 = c[0]; 
Value m3_98438 = ({ const Value t249769 = k_98434; ({ const Value t249770[] = {t_98437}; invoke(t249769, NM(6), SITE(162946), t249770, uint32_t(1)); }); });
return made(SHAPE(837), {listed({m3_98438}), (truthy(({ const Value t249772 = ({ const Value t249771[] = {t_98437, Value((num(t0_98435) - 0.5)), add(t1_98436, Value(2.6))}; call(G.on9_4936, undefined, t249771, uint32_t(3)); }); !truthy(t249772) ? t249772 : m3_98438; })) ? listed({Value(function(w18544, "", 1, {m3_98438, Value(a2_98432)}, 2))}) : Value(array()))});
}
// function 157380
Value w18564(const Call& c) { Globals& G = *now_; (void)c;     Value k_98496 = c[0]; 
return Value(equal(element(element(G.STORIES3_4939, k_98496), 0.0), TX(2787)));
}
// function 157829
Value w18620(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(31), SITE(163354)), NM(933), SITE(163355)))) {
(void)({ const Value t250239 = self; invoke(t250239, NM(3839), SITE(163356), nullptr, uint32_t(0)); });
}
return undefined;
}
// view 158248
Value w18676(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(424), SITE(163973)), NM(426), SITE(163974)), Value(0.5)), Value(1.45), Value(2.0)});
}
// back 159068
Value w18830(const Call& c) { (void)c;     Value p_99213 = c[0]; Value P14_99214 = c[1]; 
return ({ const Value t252339 = p_99213; ({ const Value t252340[] = {Value((num(get(P14_99214, NM(272), SITE(165427))) - 0.42)), Value(0.02), Value(function(w18831, "", 1, {}, 2)), Value(0.18)}; invoke(t252339, NM(410), SITE(165428), t252340, uint32_t(4)); }); });
}
// function 159243
Value w18861(const Call& c) { (void)c;   const Value d_99285 = c.fn->held_()[0];  Value c2_99286 = c[0]; 
return f5691(c2_99286, d_99285);
}
// play 159450
Value w18891(const Call& c) { (void)c;   const Value d_99358 = c.fn->held_()[0];  Value c2_99361 = c[0]; 
return f5729(c2_99361, d_99358);
}
// live 160341
Value w19014(const Call& c) { Globals& G = *now_; (void)c;     Value p_99853 = c[0]; Value c2_99854 = c[1]; 
if (({ Value t253885 = get(c2_99854, NM(104), SITE(166374)); less(t253885, Value(G.COME_5087), 2); })) {
return undefined;
}
Value w_99855 = ({ const Value t253886 = G.bank5_5094; ({ const Value t253887[] = {c2_99854}; invoke(t253886, NM(1181), SITE(166375), t253887, uint32_t(1)); }); }); double at14_99856 = ({ Value t253888 = get(w_99855, NM(90), SITE(166376)); (num(t253888) - num(get(G.TRUCK2_5092, NM(981), SITE(166377)))); }); double a2_99857 = std::asin(num(({ const Value t253889[] = {Value(({ Value t253890 = get(w_99855, NM(616), SITE(166378)); (num(t253890) / num(get(w_99855, NM(1100), SITE(166379)))); }))}; call(G.clamp46_5045, undefined, t253889, uint32_t(1)); }))); double rear2_99858 = ({ double t253892 = ({ Value t253891 = (truthy(get(w_99855, NM(450), SITE(166382))) ? get(w_99855, NM(100), SITE(166380)) : get(w_99855, NM(90), SITE(166381))); (num(t253891) - num(get(G.TRUCK2_5092, NM(981), SITE(166383)))); }); (t253892 - (num(get(w_99855, NM(1100), SITE(166384))) * std::cos(a2_99857))); }); Value r_99859 = get(element(get(get(w_99855, NM(1370), SITE(166385)), NM(557), SITE(166386)), 0.0), NM(108), SITE(166387)); double y_99860 = (-0.42);
(void)({ const Value t253893 = p_99853; ({ const Value t253894[] = {Value(0.0), Value(y_99860), Value(function(w19015, "", 1, {w_99855, Value(rear2_99858), r_99859, Value(a2_99857), c2_99854}, 2))}; invoke(t253893, NM(410), SITE(166388), t253894, uint32_t(3)); }); });
return undefined;
}
// inked 160414
Value w19029(const Call& c) { (void)c;     Value p_99890 = c[0]; Value L3_99891 = c[1]; Value u_99892 = c[2]; Value col_99893 = c[3]; Value w_99894 = c[4]; 
double all6_99895 = 0.0; Box* was_99896 = box(null);
Value len_99897 = Value(array());
for (Walk t253964(L3_99891); t253964.next();) { Value q2_99900 = t253964.now();
{
double d_99901 = (truthy(({ const Value t253968 = q2_99900; !truthy(t253968) ? t253968 : was_99896->v; })) ? ({ double t253967 = ({ Value t253965 = element(q2_99900, 0.0); (num(t253965) - num(element(was_99896->v, 0.0))); }); Jhypot(t253967, ({ Value t253966 = element(q2_99900, 1.0); (num(t253966) - num(element(was_99896->v, 1.0))); })); }) : 0.0);
(void)({ const Value t253969 = len_99897; ({ const Value t253970[] = {Value(d_99901)}; invoke(t253969, NM(5), SITE(166438), t253970, uint32_t(1)); }); });
(void)(all6_99895 = (all6_99895 + d_99901));
(void)(was_99896->v = ({ const Value t253971 = q2_99900; truthy(t253971) ? t253971 : null; }));
}
}
Box* left_99898 = box(Value((all6_99895 * num(u_99892)))); Box* tip2_99899 = box(element(L3_99891, 0.0));
(void)(was_99896->v = null);
(void)({ const Value t253972 = get(p_99890, NM(0), SITE(166439)); invoke(t253972, NM(141), SITE(166440), nullptr, uint32_t(0)); });
(void)({ const Value t253973 = L3_99891; ({ const Value t253974[] = {Value(function(w19030, "", 2, {Value(reinterpret_cast<uint64_t>(was_99896), 0), Value(reinterpret_cast<uint64_t>(left_99898), 0), p_99890, len_99897, Value(reinterpret_cast<uint64_t>(tip2_99899), 0)}, 2))}; invoke(t253973, NM(12), SITE(166441), t253974, uint32_t(1)); }); });
(void)({ const Value t253975 = col_99893; set(get(p_99890, NM(0), SITE(166442)), NM(140), t253975, SITE(166443)); t253975; });
(void)({ Value t253977 = get(p_99890, NM(0), SITE(166445)); ({ const double t253976 = Jmax(num(w_99894), (0.8 / num(get(p_99890, NM(117), SITE(166444))))); set(t253977, NM(144), Value(t253976), SITE(166446)); t253976; }); });
(void)({ Value t253980 = get(p_99890, NM(0), SITE(166449)); ({ const Value t253979 = ({ const Value t253978 = TX(72); set(get(p_99890, NM(0), SITE(166447)), NM(139), t253978, SITE(166448)); t253978; }); set(t253980, NM(138), t253979, SITE(166450)); t253979; }); });
if (less(u_99892, Value(0.0), 1)) {
(void)({ const Value t253981 = get(p_99890, NM(0), SITE(166451)); invoke(t253981, NM(145), SITE(166452), nullptr, uint32_t(0)); });
}
return tip2_99899->v;
}
// put 160495
Value w19042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99928 = c[0]; 
(void)({ const Value t254075 = made(SHAPE(2617), {get(d_99928, NM(1973), SITE(166514)), get(d_99928, NM(1699), SITE(166515)), get(d_99928, NM(1910), SITE(166516)), get(d_99928, NM(3295), SITE(166517))}); set(self, NM(768), t254075, SITE(166518)); t254075; });
(void)({ const Value t254076 = get(d_99928, NM(2096), SITE(166519)); set(self, NM(2096), t254076, SITE(166520)); t254076; });
for (Walk t254077(get(d_99928, NM(2096), SITE(166521))); t254077.next();) { Value s2_99929 = t254077.now();
(void)({ Value t254080 = ({ Value t254078 = get(self, NM(3865), SITE(166524)); element(t254078, get(s2_99929, NM(1), SITE(166525))); }); ({ const Value t254079 = glue({TX(13648), get(s2_99929, NM(18), SITE(166522)), TX(16697), get(s2_99929, NM(1783), SITE(166523)), TX(16698)}); set(t254080, NM(2306), t254079, SITE(166526)); t254079; }); });
}
(void)({ const Value t254082 = ({ const Value t254081 = null; set(self, NM(1253), t254081, SITE(166527)); t254081; }); set(self, NM(81), t254082, SITE(166528)); t254082; });
(void)({ const double t254083 = 0.0; set(self, NM(104), Value(t254083), SITE(166529)); t254083; });
(void)({ const Value t254084 = Value(object()); set(self, NM(3463), t254084, SITE(166530)); t254084; });
(void)({ const bool t254085 = false; set(self, NM(311), Value(t254085), SITE(166531)); t254085; });
(void)({ const Value t254086 = null; set(self, NM(3874), t254086, SITE(166532)); t254086; });
(void)({ const Value t254087 = made(SHAPE(2615), {TX(16690), null, Value(1.0)}); set(self, NM(1107), t254087, SITE(166533)); t254087; });
(void)({ const Value t254088 = made(SHAPE(2614), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1327), t254088, SITE(166534)); t254088; });
(void)({ const Value t254089 = Value(object()); set(self, NM(3875), t254089, SITE(166535)); t254089; });
(void)({ const Value t254090 = null; set(self, NM(912), t254090, SITE(166536)); t254090; });
(void)({ const bool t254091 = true; set(self, NM(1255), Value(t254091), SITE(166537)); t254091; });
(void)({ const Value t254092 = self; invoke(t254092, NM(1903), SITE(166538), nullptr, uint32_t(0)); });
return undefined;
}
// function 162092
Value w19242(const Call& c) { Globals& G = *now_; (void)c;   const double l_100818 = num(c.fn->held_()[0]); const Value c2_100817 = c.fn->held_()[1];  Value p3_100819 = c[0]; 
(void)({ const Value t256389 = get(p3_100819, NM(0), SITE(168364)); invoke(t256389, NM(141), SITE(168365), nullptr, uint32_t(0)); });
(void)({ const Value t256390 = get(p3_100819, NM(0), SITE(168366)); ({ const Value t256391[] = {Value(0.0), Value(((-l_100818) / 2.0)), Value(0.017), Value((l_100818 / 2.0)), Value(0.0), Value(0.0), G.TAU84_5149}; invoke(t256390, NM(142), SITE(168367), t256391, uint32_t(7)); }); });
(void)({ Value t256393 = get(p3_100819, NM(0), SITE(168368)); ({ const Value t256392 = G.INK20_5150; set(t256393, NM(140), t256392, SITE(168369)); t256392; }); });
(void)({ const double t256394 = 0.0125; set(get(p3_100819, NM(0), SITE(168370)), NM(144), Value(t256394), SITE(168371)); t256394; });
(void)({ const Value t256395 = get(p3_100819, NM(0), SITE(168372)); invoke(t256395, NM(145), SITE(168373), nullptr, uint32_t(0)); });
(void)({ const Value t256396 = c2_100817; set(get(p3_100819, NM(0), SITE(168374)), NM(140), t256396, SITE(168375)); t256396; });
(void)({ const double t256397 = 0.0092; set(get(p3_100819, NM(0), SITE(168376)), NM(144), Value(t256397), SITE(168377)); t256397; });
(void)({ const Value t256398 = get(p3_100819, NM(0), SITE(168378)); invoke(t256398, NM(145), SITE(168379), nullptr, uint32_t(0)); });
(void)({ const Value t256399 = p3_100819; ({ const Value t256400[] = {Value((-0.006)), Value(((-l_100818) - 0.003)), Value(0.012), Value(0.008), TX(4360), Value(0.0)}; invoke(t256399, NM(108), SITE(168380), t256400, uint32_t(6)); }); });
return undefined;
}
// smoke5 162221
Value w19258(const Call& c) { Globals& G = *now_; (void)c;     Value p_100889 = c[0]; Value t_100890 = c[1]; Value a2_100891 = c[2]; Value y_100892 = c[3]; Value n3_100893 = c[4]; Value rate_100894 = c[5]; Value size2_100895 = c[6]; Value col_100896 = c[7]; Value al_100897 = c[8]; Value t256536 = c[9]; if (t256536.undef()) t256536 = Value(0.4); Value way2_100898 = t256536; Value t256537 = c[10]; if (t256537.undef()) t256537 = Value(0.5); Value up6_100899 = t256537; Value t256538 = c[11]; if (t256538.undef()) t256538 = Value(3.0); Value seed2_100900 = t256538; 
return ({ const Value t256539[] = {p_100889, a2_100891, y_100892, Value(function(w19259, "", 2, {n3_100893, t_100890, rate_100894, seed2_100900, way2_100898, up6_100899, size2_100895, col_100896, al_100897}, 2))}; call(G.px2_5055, undefined, t256539, uint32_t(4)); });
}
// function 162587
Value w19310(const Call& c) { (void)c;     Value p3_101099 = c[0]; 
return f1717(p3_101099, Value(0.0), Value(object()));
}
// function 163058
Value w19392(const Call& c) { (void)c;   const Value t_101302 = c.fn->held_()[0];  Value a2_101305 = c[0]; 
return Value(((less(t_101302, Value((num(a2_101305) - 0.25)), 1) && less(t_101302, add(a2_101305, Value(0.5)), 0)) ? (1.0 - ({ double t257620 = std::fabs((num(t_101302) - num(a2_101305))); (t257620 * (less(t_101302, a2_101305, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// lamp 163511
Value w19472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_101506 = c[0]; Value more7_101507 = c[1]; 
Value E2_101508 = get(self, NM(405), SITE(169192)); Value y_101509 = ({ const Value t258231 = l_101506; ({ const Value t258232[] = {TX(311)}; invoke(t258231, NM(605), SITE(169193), t258232, uint32_t(1)); }); }); Value M7_101510 = get(self, NM(1284), SITE(169194));
(void)({ const Value t258233 = TX(99); set(y_101509, NM(281), t258233, SITE(169195)); t258233; });
(void)({ const Value t258234 = glue({TX(2389), get(E2_101508, NM(1126), SITE(169196)), TX(76)}); set(y_101509, NM(49), t258234, SITE(169197)); t258234; });
(void)({ const Value t258235 = y_101509; ({ const Value t258236[] = {Value(0.0), Value(0.0), get(l_101506, NM(51), SITE(169198)), get(l_101506, NM(344), SITE(169199))}; invoke(t258235, NM(243), SITE(169200), t258236, uint32_t(4)); }); });
(void)({ const Value t258237 = TX(290); set(y_101509, NM(281), t258237, SITE(169201)); t258237; });
for (Walk t258238(({ Arr* t258240 = array(2); spread(t258240, ({ const Value t258241 = get(E2_101508, NM(226), SITE(169202)); truthy(t258241) ? t258241 : Value(array()); })); spread(t258240, more7_101507); Value{t258240}; })); t258238.next();) { const Value t258239 = listOf(t258238.now()); Value a2_101511 = element(t258239, 0.0); Value b_101512 = element(t258239, 1.0); Value r_101513 = element(t258239, 2.0); Value q2_101514 = element(t258239, 3.0); Value c2_101515 = element(t258239, 4.0); Value al_101516 = element(t258239, 5.0);
(void)({ double t258243 = (num(a2_101511) * num(M7_101510)); double t258244 = ({ Value t258242 = get(self, NM(611), SITE(169203)); (num(t258242) - (num(b_101512) * num(M7_101510))); }); double t258245 = (num(r_101513) * num(M7_101510)); f1710(y_101509, Value(t258243), Value(t258244), Value(t258245), Value((num(q2_101514) * num(M7_101510))), c2_101515, al_101516); });
}
return undefined;
}
// bunting 163919
Value w19505(const Call& c) { Globals& G = *now_; (void)c;     Value p_101671 = c[0]; Value x02_101672 = c[1]; Value y02_101673 = c[2]; Value x12_101674 = c[3]; Value y12_101675 = c[4]; Value sag_101676 = c[5]; Value t258510 = c[6]; if (t258510.undef()) t258510 = Value(0.0); Value t_101677 = t258510; 
double n3_101678 = Jround((std::fabs((num(x12_101674) - num(x02_101672))) / 0.34));
(void)({ const Value t258511 = p_101671; ({ const Value t258512[] = {({ const Value t258513 = global(NM(136), SITE(169335)); ({ const Value t258514[] = {made(SHAPE(10), {Value(21.0)}), Value(function(w19507, "", 2, {x02_101672, x12_101674, y02_101673, y12_101675, sag_101676}, 2))}; invoke(t258513, NM(80), SITE(169336), t258514, uint32_t(2)); }); }), TX(17220), Value(0.012)}; invoke(t258511, NM(168), SITE(169337), t258512, uint32_t(3)); }); });
{ double i_101683 = 0.0;
for (; (i_101683 < n3_101678); (i_101683 = (i_101683 + 1.0))) {
{
const Value t258516 = listOf(f19506(((i_101683 + 0.5) / n3_101678), x02_101672, x12_101674, y02_101673, y12_101675, sag_101676)); Value a2_101684 = element(t258516, 0.0); Value b_101685 = element(t258516, 1.0); double w_101686 = (0.03 * num(({ const Value t258517[] = {Value(({ double t258518 = (num(t_101677) * 2.4); (t258518 + i_101683); }))}; call(G.sin11_5227, undefined, t258517, uint32_t(1)); })));
(void)({ const Value t258519 = p_101671; ({ const Value t258520[] = {listed({listed({Value((num(a2_101684) - 0.08)), b_101685}), listed({add(a2_101684, Value(0.08)), b_101685}), listed({add(a2_101684, Value(w_101686)), Value((num(b_101685) - 0.2))})}), ({ Value t258521 = listed({TX(329), TX(17221), TX(17222), TX(16981), TX(1721)}); element(t258521, Jmod(i_101683, 5.0)); }), G.INK22_5224, Value(0.006)}; invoke(t258519, NM(584), SITE(169338), t258520, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 163936
Value w19511(const Call& c) { (void)c;     Value p2_101700 = c[0]; 
(void)({ const Value t258536 = p2_101700; ({ const Value t258537[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17225), Value(0.02)}; invoke(t258536, NM(168), SITE(169343), t258537, uint32_t(3)); }); });
for (Walk t258538(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t258538.next();) { const Value t258539 = listOf(t258538.now()); Value x_101701 = element(t258539, 0.0); Value y_101702 = element(t258539, 1.0); Value d_101703 = element(t258539, 2.0);
(void)({ const Value t258540 = p2_101700; ({ const Value t258541[] = {listed({listed({x_101701, y_101702}), listed({add(x_101701, Value((num(d_101703) * 0.11))), add(y_101702, Value(0.05))}), listed({add(x_101701, Value((num(d_101703) * 0.05))), add(y_101702, Value(0.01))}), listed({add(x_101701, Value((num(d_101703) * 0.1))), Value((num(y_101702) - 0.01))})}), TX(17226)}; invoke(t258540, NM(584), SITE(169344), t258541, uint32_t(2)); }); });
}
(void)({ const Value t258542 = p2_101700; ({ const Value t258543[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17226)}; invoke(t258542, NM(94), SITE(169345), t258543, uint32_t(4)); }); });
(void)({ const Value t258544 = p2_101700; ({ const Value t258545[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17227)}; invoke(t258544, NM(584), SITE(169346), t258545, uint32_t(2)); }); });
return undefined;
}
// live 165362
Value w19769(const Call& c) { Globals& G = *now_; (void)c;     Value p_102415 = c[0]; Value t_102416 = c[1]; Value q3_102417 = c[2]; 
double y_102418 = (num(get(q3_102417, NM(186), SITE(170270))) / 2.0); double j_102419 = ({ double t260586 = (0.003 * num(({ const Value t260585[] = {Value((num(t_102416) * 17.0))}; call(G.sin11_5227, undefined, t260585, uint32_t(1)); }))); (t260586 * (truthy(get(q3_102417, NM(502), SITE(170271))) ? 0.0 : 1.0)); });
(void)f5788(p_102415, TX(198), Value((0.42 + j_102419)), Value((y_102418 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5275, NM(1945), SITE(170272)));
(void)({ const Value t260587 = p_102415; ({ const Value t260588[] = {listed({listed({Value(0.42), Value((y_102418 - 0.07))}), listed({Value(0.52), Value((y_102418 - 0.1))}), listed({Value(0.53), Value((y_102418 - 0.02))}), listed({Value(0.43), Value((y_102418 + 0.02))})}), TX(17587), Value(0.0)}; invoke(t260587, NM(584), SITE(170273), t260588, uint32_t(3)); }); });
(void)f5788(p_102415, TX(4529), Value((0.5 + j_102419)), Value((y_102418 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t260589 = object(1); copyInto(t260589, get(G.CUFF_5275, NM(1945), SITE(170274))); Value{t260589}; }));
return undefined;
}
// live 165433
Value w19785(const Call& c) { Globals& G = *now_; (void)c;     Value p_102462 = c[0]; Value t_102463 = c[1]; Value q3_102464 = c[2]; 
double y_102465 = (num(get(q3_102464, NM(186), SITE(170335))) * 0.22); bool fence_102466 = (equal(get(q3_102464, NM(901), SITE(170336)), TX(13527)) && less(({ const Value t260697[] = {q3_102464, t_102463}; call(G.now3_5272, undefined, t260697, uint32_t(2)); }), Value(0.4), 1)); Value what_102467 = (equal(get(q3_102464, NM(901), SITE(170337)), TX(8509)) ? ({ const Value t260698[] = {({ const Value t260699[] = {q3_102464, t_102463}; call(G.now3_5272, undefined, t260699, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5129, undefined, t260698, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t260700[] = {p_102462, Value(1.24), Value((y_102465 - 0.1)), Value((-0.12)), Value(function(w19786, "", 1, {}, 2))}; call(G.slipOf_5282, undefined, t260700, uint32_t(5)); });
(void)({ double t260706 = (num(({ const Value t260701[] = {q3_102464, Value(1.25)}; call(G.pit2_5270, undefined, t260701, uint32_t(2)); })) - 0.04); f5780(p_102462, TX(2436), 0.56, Value(t260706), 1.25, made(SHAPE(2750), {t_102463, TX(910), (fence_102466 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4529), (fence_102466 ? Value(0.0) : Value(function(w19787, "", 2, {}, 2))), ({ const Value t260702 = q3_102464; ({ const Value t260703[] = {TX(2436), t_102463}; invoke(t260702, NM(2233), SITE(170338), t260703, uint32_t(2)); }); }), (fence_102466 ? TX(26) : (truthy(({ const Value t260704 = q3_102464; ({ const Value t260705[] = {TX(2436), t_102463}; invoke(t260704, NM(2233), SITE(170339), t260705, uint32_t(2)); }); })) ? TX(26) : TX(2623))), Value((truthy(what_102467) ? 1.0 : (-0.2))), (truthy(what_102467) ? TX(4503) : TX(4502)), Value((fence_102466 ? (-0.06) : 0.05))})); });
if (truthy(what_102467)) {
(void)({ const Value t260707 = p_102462; ({ const Value t260708[] = {Value(1.52), Value(((y_102465 - 0.02) + (0.3 * (1.0 - num(what_102467))))), Value(function(w19789, "", 1, {}, 2))}; invoke(t260707, NM(410), SITE(170340), t260708, uint32_t(3)); }); });
}
(void)({ const Value t260709[] = {p_102462, t_102463, Value(0.98), Value((num(get(q3_102464, NM(186), SITE(170341))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5221, undefined, t260709, uint32_t(6)); });
return undefined;
}
// function 165623
Value w19823(const Call& c) { Globals& G = *now_; (void)c;     Value p_102585 = c[0]; Value w_102586 = c[1]; Value h4_102587 = c[2]; 
(void)({ const Value t260996[] = {p_102585, w_102586, h4_102587, TX(17273), TX(17642)}; call(G.night10_5191, undefined, t260996, uint32_t(5)); });
(void)({ const Value t260997 = p_102585; ({ const Value t260998[] = {Value(0.13), Value(((num(h4_102587) / 2.0) - 0.15)), Value(function(w19824, "", 1, {}, 2)), Value(0.03)}; invoke(t260997, NM(410), SITE(170478), t260998, uint32_t(4)); }); });
return undefined;
}
// function 165721
Value w19846(const Call& c) { Globals& G = *now_; (void)c;     Value p_102645 = c[0]; Value w_102646 = c[1]; Value h4_102647 = c[2]; 
(void)({ const Value t261137[] = {p_102645, w_102646, h4_102647, TX(17677)}; call(G.speck2_5277, undefined, t261137, uint32_t(4)); });
return undefined;
}
// live 165723
Value w19847(const Call& c) { Globals& G = *now_; (void)c;     Value p_102648 = c[0]; Value t_102649 = c[1]; Value q3_102650 = c[2]; 
Value s2_102651 = ({ const Value t261142 = ({ Value t261139; t261139 = ({ const Value t261141 = ({ const Value t261140 = get(q3_102650, NM(274), SITE(170538)); if (t261140.none()) goto L261138; get(t261140, NM(64), SITE(170539)); }); if (t261141.none()) goto L261138; get(t261141, NM(1934), SITE(170540)); }); L261138: t261139; }); truthy(t261142) ? t261142 : Value(object()); }); double all6_102652 = (truthy(({ const Value t261143 = get(s2_102651, NM(65), SITE(170541)); !truthy(t261143) ? t261143 : Value(!equal(get(s2_102651, NM(65), SITE(170542)), TX(2868))); })) ? 402.34 : 400.0); Value u_102653 = ({ const Value t261144[] = {q3_102650, t_102649, Value(0.1), Value(3.6)}; call(G.since_5271, undefined, t261144, uint32_t(4)); }); double v_102654 = (all6_102652 - ((1.0 - num(u_102653)) * 9.6)); double y_102655 = (num(get(q3_102650, NM(186), SITE(170543))) / 2.0);
(void)({ const Value t261145 = p_102648; ({ const Value t261146[] = {Value(0.36), Value((y_102655 - 0.3)), Value(0.24), Value(0.0), TX(17437), Value(0.028)}; invoke(t261145, NM(94), SITE(170544), t261146, uint32_t(6)); }); });
(void)({ const Value t261147 = p_102648; ({ const Value t261148[] = {Value(0.36), Value((y_102655 - 0.3)), Value(0.24), Value(0.0), TX(17678), Value(0.003)}; invoke(t261147, NM(94), SITE(170545), t261148, uint32_t(6)); }); });
{ double i_102658 = 0.0;
for (; (i_102658 < 6.0); (i_102658 = (i_102658 + 1.0))) {
{
double a3_102659 = (((-v_102654) * 4.0) + ((i_102658 * M_PI) / 3.0));
(void)({ const Value t261150 = p_102648; ({ const Value t261151[] = {listed({listed({Value(0.36), Value((y_102655 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t261152[] = {Value(a3_102659)}; call(G.cos10_5228, undefined, t261152, uint32_t(1)); }))))), Value(((y_102655 - 0.3) + (0.225 * num(({ const Value t261153[] = {Value(a3_102659)}; call(G.sin11_5227, undefined, t261153, uint32_t(1)); })))))})}), TX(4019), Value(0.008)}; invoke(t261150, NM(168), SITE(170546), t261151, uint32_t(3)); }); });
}
} }
(void)({ const Value t261154 = p_102648; ({ const Value t261155[] = {listed({listed({Value(0.36), Value((y_102655 - 0.3))}), listed({Value(0.4), Value((y_102655 + 0.5))})}), TX(1619), Value(0.03)}; invoke(t261154, NM(223), SITE(170547), t261155, uint32_t(3)); }); });
(void)({ const Value t261156 = p_102648; ({ const Value t261157[] = {Value(0.2), Value((y_102655 - 0.035)), Value(0.34), Value(0.13), TX(4336), G.INK22_5224, Value(0.016), Value(0.003)}; invoke(t261156, NM(108), SITE(170548), t261157, uint32_t(8)); }); });
Value T4_102656 = ({ const Value t261160 = ({ const Value t261158 = Value(v_102654); ({ const Value t261159[] = {Value(2.0)}; invoke(t261158, NM(157), SITE(170549), t261159, uint32_t(1)); }); }); ({ const Value t261161[] = {Value(6.0), TX(33)}; invoke(t261160, NM(969), SITE(170550), t261161, uint32_t(2)); }); });
double a2_102657 = 0.222;
for (Walk t261162(T4_102656); t261162.next();) { Value c2_102660 = t261162.now();
{
if (equal(c2_102660, TX(2700))) {
{
(void)({ const Value t261163 = p_102648; ({ const Value t261164[] = {Value((a2_102657 + 0.004)), Value((y_102655 - 0.004)), Value(0.005), TX(17243), Value(0.0)}; invoke(t261163, NM(94), SITE(170551), t261164, uint32_t(5)); }); });
(void)(a2_102657 = (a2_102657 + 0.014));
continue;
}
}
(void)({ const Value t261165 = p_102648; ({ const Value t261166[] = {Value(a2_102657), Value((y_102655 - 0.015)), Value(0.05), Value(0.09), ({ const Value t261167 = p_102648; ({ const Value t261168[] = {Value(0.0), Value((y_102655 - 0.015)), Value(0.0), Value((y_102655 + 0.075)), listed({Value(0.0), TX(15857)}), listed({Value(0.5), TX(15972)}), listed({Value(1.0), TX(15857)})}; invoke(t261167, NM(201), SITE(170552), t261168, uint32_t(7)); }); }), G.INK22_5224, Value(0.003), Value(0.002)}; invoke(t261165, NM(108), SITE(170553), t261166, uint32_t(8)); }); });
(void)({ const Value t261169 = p_102648; ({ const Value t261170[] = {c2_102660, Value((a2_102657 + 0.025)), Value((y_102655 + 0.004)), Value(0.076), ((a2_102657 > 0.4) ? TX(17303) : TX(5210))}; invoke(t261169, NM(104), SITE(170554), t261170, uint32_t(5)); }); });
(void)(a2_102657 = (a2_102657 + 0.055));
}
}
(void)f5788(p_102648, TX(4529), Value(0.64), Value((y_102655 + 0.19)), Value(0.3), 0.95, ({ Obj* t261171 = object(2); copyInto(t261171, get(G.CUFF_5275, NM(3897), SITE(170555))); t261171->put(NM(96), Value((-1.0))); Value{t261171}; }));
return undefined;
}
// evening 166703
Value w20014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t262517 = std::floor((chance() * 1000000000.0)); set(self, NM(86), Value(t262517), SITE(171974)); t262517; });
Value u_103004 = ({ const Value t262518 = self; ({ const Value t262519[] = {TX(2916)}; invoke(t262518, NM(3488), SITE(171975), t262519, uint32_t(1)); }); }); Value l_103005 = get(({ const Value t262520 = self; ({ const Value t262521[] = {TX(2915)}; invoke(t262520, NM(3488), SITE(171976), t262521, uint32_t(1)); }); }), NM(1699), SITE(171977)); Value own8_103007 = element(get(u_103004, NM(1376), SITE(171978)), 0.0); Value quick2_103008 = ({ Value t262523; t262523 = ({ const Value t262526 = ({ const Value t262524 = l_103005; ({ const Value t262525[] = {Value(function(w20016, "", 1, {}, 2))}; invoke(t262524, NM(332), SITE(171979), t262525, uint32_t(1)); }); }); if (t262526.none()) goto L262522; get(t262526, NM(912), SITE(171980)); }); L262522: t262523; }); Value all6_103009 = ({ const Value t262527 = get(get(self, NM(3402), SITE(171981)), NM(240), SITE(171982)); truthy(t262527) ? t262527 : get(get(self, NM(3402), SITE(171983)), NM(1376), SITE(171984)); });
(void)({ const Value t262528 = get(self, NM(3902), SITE(171985)); ({ const Value t262529[] = {made(SHAPE(2783), {G.STARTS_4467, ({ Obj* t262530 = object(2); copyInto(t262530, f20015(own8_103007)); t262530->put(NM(2229), f4914(u_103004, own8_103007)); Value{t262530}; }), ({ const Value t262531 = l_103005; ({ const Value t262532[] = {Value(function(w20017, "", 1, {}, 2))}; invoke(t262531, NM(41), SITE(171986), t262532, uint32_t(1)); }); }), (truthy(quick2_103008) ? f20015(quick2_103008) : made(SHAPE(1022), {Value(9.0), Value(0.0)})), Value(function(w20018, "info", 1, {all6_103009}, 2))})}; invoke(t262528, NM(427), SITE(171987), t262529, uint32_t(1)); }); });
return undefined;
}
// function 166850
Value w20101(const Call& c) { (void)c;     Value g_103191 = c[0]; 
return get(g_103191, NM(1902), SITE(172623));
}
// peek 167942
Value w20228(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t263878 = get(G.body2_5306, NM(43), SITE(173284)); ({ const Value t263879[] = {TX(4669)}; invoke(t263878, NM(437), SITE(173285), t263879, uint32_t(1)); }); });
(void)({ const Value t263880[] = {G.peekT_5437}; call(global(NM(1196), SITE(173286)), undefined, t263880, uint32_t(1)); });
(void)(G.peekT_5437 = ({ const Value t263881[] = {Value(function(w20229, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(1012), SITE(173287)), undefined, t263881, uint32_t(2)); }));
return undefined;
}
// function 167967
Value w20237(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5819();
if (equal(get(G.S36_5332, NM(1001), SITE(173303)), TX(15))) {
(void)f5839();
}
return undefined;
}
// function 168303
Value w20330(const Call& c) { (void)c;   const Value base9_103465 = c.fn->held_()[0];  const Value t264457 = listOf(c[0]); Value a2_103466 = element(t264457, 0.0); Value q2_103467 = element(t264457, 1.0); 
return Value(!equal(q2_103467, element(base9_103465, a2_103466)));
}
// function 168363
Value w20345(const Call& c) { Globals& G = *now_; (void)c;     Value k_103478 = c[0]; 
return Value(({ Value t264518 = element(get(G.tour_5510, NM(162), SITE(173883)), k_103478); equal(t264518, element(G.TOUR_4327, k_103478)); }));
}
// voices 168817
Value w20427(const Call& c) { Globals& G = *now_; (void)c;     Value room8_103550 = c[0]; 
return ({ const Value t264921 = get(G.S36_5332, NM(2291), SITE(174260)); !truthy(t264921) ? t264921 : ({ const Value t264919 = G.voice2_4956; ({ const Value t264920[] = {get(G.host3_5313, NM(1942), SITE(174261)), room8_103550}; invoke(t264919, NM(544), SITE(174262), t264920, uint32_t(2)); }); }); });
}
// first2 168908
Value w20440(const Call& c) { Globals& G = *now_; (void)c;      
Value l_103559 = call(G.things19_5522, undefined, nullptr, uint32_t(0));
return ({ const Value t265007 = ({ const Value t265005 = l_103559; ({ const Value t265006[] = {Value(function(w20441, "", 1, {}, 2))}; invoke(t265005, NM(332), SITE(174316), t265006, uint32_t(1)); }); }); truthy(t265007) ? t265007 : element(l_103559, 0.0); });
}
// function 169619
Value w20504(const Call& c) { (void)c;     Value q2_103612 = c[0]; 
return (truthy(({ Value t265197; t265197 = ({ const Value t265198 = get(q2_103612, NM(1454), SITE(174493)); if (t265198.none()) goto L265196; get(t265198, NM(2358), SITE(174494)); }); L265196: t265197; })) ? get(get(get(q2_103612, NM(1454), SITE(174487)), NM(460), SITE(174488)), NM(943), SITE(174489)) : get(get(get(q2_103612, NM(64), SITE(174490)), NM(460), SITE(174491)), NM(943), SITE(174492)));
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w4, "roadshape.js:52 function"},
{(const void*)f6, "roadshape.js:54 h4"},
{(const void*)w79, "leafwork.js:18 function"},
{(const void*)f193, "germanydom.js:38 r"},
{(const void*)f218, "alpsview.js:178 gallery"}, {(const void*)w218, "alpsview.js:178 gallery"},
{(const void*)f238, "germanyland.js:83 h4"},
{(const void*)f278, "road.js:75 grade"},
{(const void*)f369, "road.js:165 seek"},
{(const void*)w462, "roaddrivers.js:69 function"},
{(const void*)f505, "figure.js:160 arm3"},
{(const void*)w528, "figure.js:195 pretzel"},
{(const void*)w539, "figure.js:196 gascan"},
{(const void*)w549, "figure.js:199 map"},
{(const void*)w552, "figure.js:199 pistol"},
{(const void*)w633, "fauna.js:193 function"},
{(const void*)w663, "wildkin.js:14 function"},
{(const void*)f689, "wildkin.js:118 run9"},
{(const void*)f691, "wildkin.js:132 ear"},
{(const void*)w722, "stationroom.js:15 function"},
{(const void*)f761, "roadstop.js:27 lanes"},
{(const void*)f788, "roadstop.js:62 pumps"},
{(const void*)w835, "restplace.js:61 function"},
{(const void*)w841, "restplace.js:77 function"},
{(const void*)w962, "stationlocal.js:120 function"},
{(const void*)w1111, "stationwild.js:39 function"},
{(const void*)g1135, "stationwild.js:51 function"}, {(const void*)w1135, "stationwild.js:51 function"},
{(const void*)g1164, "stationwild.js:58 function"}, {(const void*)w1164, "stationwild.js:58 function"},
{(const void*)w1172, "stationwild.js:61 function"},
{(const void*)g1206, "stationrest.js:45 function"}, {(const void*)w1206, "stationrest.js:45 function"},
{(const void*)g1255, "stationrest.js:66 function"}, {(const void*)w1255, "stationrest.js:66 function"},
{(const void*)g1273, "stationrest.js:74 function"}, {(const void*)w1273, "stationrest.js:74 function"},
{(const void*)w1315, "stationmoonrest.js:40 function"},
{(const void*)f1424, "stationway.js:28 via"},
{(const void*)f1427, "stationway.js:30 at14"},
{(const void*)f1448, "roadsky.js:54 col"}, {(const void*)w1448, "roadsky.js:54 col"},
{(const void*)f1611, "carart.js:1377 shine3"},
{(const void*)w1639, "carart.js:1445 function"},
{(const void*)w1641, "carart.js:1453 function"},
{(const void*)g1696, "weather.js:160 fetchLive"}, {(const void*)w1696, "weather.js:160 fetchLive"},
{(const void*)f1773, "groundwork.js:14 fill"},
{(const void*)f1883, "light.js:55 light2"},
{(const void*)f1970, "roadview.js:363 homes"},
{(const void*)f1996, "roadview.js:421 see3"},
{(const void*)w2102, "roadview.js:620 function"},
{(const void*)f2170, "roadview.js:169 frost"}, {(const void*)w2170, "roadview.js:169 frost"},
{(const void*)w2244, "roadview.js:551 function"},
{(const void*)w2448, "nevadaland.js:159 function"},
{(const void*)f2481, "nevadacity.js:125 corner"},
{(const void*)w2605, "stalls.js:53 function"},
{(const void*)f2732, "asiaplaces.js:89 sells"},
{(const void*)w2785, "africaplaces.js:93 function"},
{(const void*)w2888, "floridaplaces.js:96 function"},
{(const void*)f2965, "mooncity.js:31 one8"},
{(const void*)w3049, "mooncity.js:128 function"},
{(const void*)f3075, "mooncity.js:151 rock3"},
{(const void*)f3133, "mooncity.js:231 one8"},
{(const void*)w3135, "mooncity.js:231 function"},
{(const void*)f3293, "japankit.js:123 fuji"},
{(const void*)w3335, "japantokyo.js:15 function"},
{(const void*)f3360, "japantokyo.js:82 yc"},
{(const void*)w3422, "japantokyo.js:180 function"},
{(const void*)w3443, "japantokyo.js:215 function"},
{(const void*)w3623, "coarse.js:77 function"},
{(const void*)f3716, "sites.js:294 bush2"},
{(const void*)w3729, "sites.js:315 function"},
{(const void*)w3764, "mend.js:11 strips"},
{(const void*)w3829, "form3.js:63 function"},
{(const void*)f3931, "form3.js:178 Y"},
{(const void*)f3984, "lineup.js:42 bone2"},
{(const void*)w4024, "meet.js:10 blind"},
{(const void*)f4034, "meet.js:41 o"},
{(const void*)f4069, "meet.js:97 roam2"}, {(const void*)w4069, "meet.js:97 roam2"},
{(const void*)w4115, "tokyo.js:27 draw"},
{(const void*)f4127, "tokyo.js:41 poles2"},
{(const void*)w4207, "skin.js:30 function"},
{(const void*)w4222, "solid.js:10 function"},
{(const void*)w4234, "solid.js:19 at"},
{(const void*)f4271, "solid.js:49 paint4"},
{(const void*)w4299, "solid.js:64 f3"},
{(const void*)w4346, "solid.js:94 function"},
{(const void*)w4348, "solid.js:100 function"},
{(const void*)w4361, "solid.js:117 function"},
{(const void*)w4403, "traffic.js:50 rear"},
{(const void*)f4521, "scene.js:105 foot6"}, {(const void*)w4521, "scene.js:105 foot6"},
{(const void*)f4612, "hello.js:6 moment"},
{(const void*)w4645, "builder.js:104 function"},
{(const void*)w4705, "builder.js:51 rest"},
{(const void*)w4722, "builder.js:69 ok"},
{(const void*)f4791, "career.js:179 pay"}, {(const void*)w4791, "career.js:179 pay"},
{(const void*)f4862, "career.js:439 mk"},
{(const void*)f4974, "career.js:859 car3"}, {(const void*)w4974, "career.js:859 car3"},
{(const void*)f5025, "shopyard.js:6 yard"},
{(const void*)w5095, "shopcar.js:50 function"},
{(const void*)w5121, "shopunder.js:17 at"},
{(const void*)w5326, "shophome.js:68 function"},
{(const void*)w5424, "shopshed.js:199 at"},
{(const void*)w5431, "shopshed.js:208 function"},
{(const void*)w5453, "shopshed.js:233 function"},
{(const void*)w5532, "shoppaint.js:12 at"},
{(const void*)f5534, "shoppaint.js:25 paint3"},
{(const void*)w5541, "shoppaint.js:35 function"},
{(const void*)w5619, "shopacts.js:98 function"},
{(const void*)w5627, "shopacts.js:113 fx"},
{(const void*)f5729, "shopbig.js:22 home"},
{(const void*)w5737, "shopbig.js:33 function"},
{(const void*)w5739, "shopbig.js:34 function"},
{(const void*)w5762, "shopbig.js:68 function"},
{(const void*)f5824, "main.js:96 endTrial"},
{(const void*)w5984, "roadshape.js:83 trackZ"},
{(const void*)w6036, "draw.js:6 F"},
{(const void*)w6179, "dials2.js:72 live"},
{(const void*)w6198, "dials2.js:138 function"},
{(const void*)w6205, "dials2.js:156 max"},
{(const void*)w6240, "dials2.js:250 max"},
{(const void*)w6277, "dials2.js:338 back"},
{(const void*)w6318, "dials2.js:430 function"},
{(const void*)w6332, "dials.js:6 clk"},
{(const void*)f6339, "dials.js:35 X"},
{(const void*)w6352, "dials.js:67 poly"},
{(const void*)w6437, "dials.js:263 front"},
{(const void*)f6450, "dials.js:283 clip2"},
{(const void*)w6510, "dials.js:374 X"},
{(const void*)f6543, "dials.js:406 col"},
{(const void*)w6555, "dials.js:428 constructor"},
{(const void*)w6623, "germanykit.js:69 mirror"},
{(const void*)w6669, "water.js:64 function"},
{(const void*)w6697, "germanyview.js:52 whiteship"},
{(const void*)w6716, "germanyview.js:88 over"},
{(const void*)w6729, "germanyview.js:100 function"},
{(const void*)w7064, "germanyland.js:59 function"},
{(const void*)w7125, "germanylittles.js:4 warm2"},
{(const void*)w7145, "germanylittles.js:36 bikes"},
{(const void*)w7523, "massif.js:17 isMassif"},
{(const void*)w7597, "figure.js:80 tug"},
{(const void*)w7625, "figure.js:108 pushup"},
{(const void*)w7662, "fauna.js:13 smooth"},
{(const void*)w7725, "roadside.js:28 constructor"},
{(const void*)w7798, "stationroom.js:22 path"},
{(const void*)w7911, "stationlocal.js:9 function"},
{(const void*)f8014, "stationplays.js:99 heard"},
{(const void*)w8055, "stationplays.js:121 function"},
{(const void*)w8064, "pets.js:3 L4"},
{(const void*)w8072, "stationlife.js:25 constructor"},
{(const void*)w8120, "stationlife.js:105 x"},
{(const void*)w8175, "stationlife.js:172 fits"},
{(const void*)w8204, "stationlife.js:198 inside"},
{(const void*)w8300, "stationlife.js:260 horn"},
{(const void*)w8330, "africabeasts.js:78 ready3"},
{(const void*)w8392, "paint.js:77 function"},
{(const void*)w8631, "roadage.js:146 moon"},
{(const void*)w8740, "clouds.js:160 ink"},
{(const void*)w8937, "shopthings.js:26 l"},
{(const void*)w8975, "shopthings.js:93 chain"},
{(const void*)w9109, "roaddust.js:47 function"},
{(const void*)w9117, "roadpaint.js:6 clamp10"},
{(const void*)w9190, "roadview.js:57 function"},
{(const void*)w9236, "roadview.js:131 function"},
{(const void*)w9404, "alpsland.js:61 engadin"},
{(const void*)w9408, "alpsland.js:61 function"},
{(const void*)w9451, "alpslittles.js:15 netboats"},
{(const void*)w9479, "alpslittles.js:60 crystals"},
{(const void*)w9633, "nevadaview.js:263 burros"},
{(const void*)w9772, "nevadaregions.js:12 species"},
{(const void*)w9786, "nevadaregions.js:60 species"},
{(const void*)w9789, "nevadacanyon.js:10 ridge3"},
{(const void*)w9839, "nevadasights.js:31 ironflower"},
{(const void*)w9876, "nevadasights.js:79 localcasino"},
{(const void*)w9907, "nevadasights.js:114 stonepier"},
{(const void*)w9922, "nevadasights.js:133 openpit"},
{(const void*)w9926, "nevadasights.js:133 function"},
{(const void*)w9979, "nevadalittles.js:24 rockOf"},
{(const void*)w10043, "nevadalittles.js:112 muledeer"},
{(const void*)w10076, "nevadalittles.js:148 oldadit"},
{(const void*)w10172, "nevadacity.js:146 LIGHTS"},
{(const void*)w10256, "africahouses.js:6 show"},
{(const void*)w10328, "africalittles.js:60 bikeman"},
{(const void*)w10476, "stalls.js:14 onStreet"},
{(const void*)w10555, "africamarket.js:44 function"},
{(const void*)w10630, "asiaview.js:186 plant3"},
{(const void*)w10673, "asiaview.js:287 bigmarket"},
{(const void*)w10728, "asiaview.js:407 function"},
{(const void*)w10741, "asiaview.js:425 B3"},
{(const void*)f10881, "africaplaces.js:116 X"},
{(const void*)w10909, "africaplaces.js:146 ksar"},
{(const void*)w10953, "africaplaces.js:201 function"},
{(const void*)w11017, "africa.js:77 dry"},
{(const void*)w11178, "floridaview.js:21 sabal"},
{(const void*)w11293, "floridaview.js:238 icecream"},
{(const void*)w11337, "floridaview.js:281 cranes"},
{(const void*)w11437, "floridaplaces.js:192 function"},
{(const void*)f11494, "floridaplaces.js:240 Q"},
{(const void*)w11536, "floridaplaces.js:290 function"},
{(const void*)w11539, "floridaplaces.js:294 peanuts"},
{(const void*)f11569, "floridacity.js:48 r"},
{(const void*)w11601, "florida.js:51 function"},
{(const void*)w11663, "moonplace.js:14 function"},
{(const void*)w11730, "moonstamp.js:78 crystal"},
{(const void*)w11824, "moontown.js:117 sketch"},
{(const void*)w11843, "mooncity.js:15 function"},
{(const void*)w11849, "mooncity.js:16 function"},
{(const void*)w11897, "mooncity.js:241 may"},
{(const void*)w11962, "moonlockview.js:125 function"},
{(const void*)w11993, "moonstation.js:6 kindOf5"},
{(const void*)w12003, "moonstation.js:52 function"},
{(const void*)f12016, "moonstation.js:72 mat5"}, {(const void*)w12016, "moonstation.js:72 mat5"},
{(const void*)w12066, "dreamview.js:120 ropeway"},
{(const void*)w12121, "japankit.js:15 ume"},
{(const void*)w12144, "japankit.js:42 eve3"},
{(const void*)f12168, "japankit.js:85 sw"},
{(const void*)w12271, "japansights.js:9 function"},
{(const void*)w12306, "japanplaces.js:40 toriipath"},
{(const void*)w12408, "japanlittles.js:60 function"},
{(const void*)w12621, "stamps.js:45 grow"},
{(const void*)w12637, "coarse.js:70 HOME2"},
{(const void*)w12679, "rails.js:74 function"},
{(const void*)w12696, "portal.js:10 over17"},
{(const void*)w12752, "sites.js:71 function"},
{(const void*)w12970, "moon.js:49 function"},
{(const void*)w13050, "moon.js:114 function"},
{(const void*)w13059, "moon.js:118 function"},
{(const void*)w13236, "form3.js:91 data"},
{(const void*)w13257, "meet.js:1 TREE"},
{(const void*)w13345, "skyline.js:10 function"},
{(const void*)w13451, "scene.js:103 function"},
{(const void*)w13607, "scene.js:281 function"},
{(const void*)w13695, "traffic.js:12 pan2"},
{(const void*)w13869, "traffic.js:353 back"},
{(const void*)w13923, "traffic.js:460 nose"},
{(const void*)w13929, "traffic.js:467 first"},
{(const void*)w14003, "traffic.js:597 nose"},
{(const void*)w14030, "traffic.js:636 first"},
{(const void*)w14059, "traffic.js:666 lid"},
{(const void*)w14069, "traffic.js:673 back"},
{(const void*)w14212, "young.js:295 front"},
{(const void*)w14242, "young.js:586 dash"},
{(const void*)w14276, "street.js:13 under5"},
{(const void*)w14430, "cars3.js:82 dash"},
{(const void*)f14465, "cars3.js:397 p"},
{(const void*)w14466, "cars3.js:404 rear"},
{(const void*)w14495, "cars2.js:204 draw"},
{(const void*)w14508, "cars2.js:373 bonnet"},
{(const void*)w14543, "hoods.js:9 gap2"},
{(const void*)w14717, "mirror.js:22 paintSky"},
{(const void*)w14736, "ride.js:1 Ride"},
{(const void*)w14759, "moonview.js:8 draw"},
{(const void*)w14869, "fall.js:33 ball"},
{(const void*)w14914, "view.js:49 function"},
{(const void*)w14928, "view.js:66 function"},
{(const void*)w15024, "clocks.js:186 on"},
{(const void*)w15048, "clocks.js:230 clock"},
{(const void*)w15058, "clocks.js:256 depth"},
{(const void*)w15116, "room.js:47 U"},
{(const void*)w15117, "room.js:49 pillar"},
{(const void*)w15173, "eight.js:75 function"},
{(const void*)w15252, "cab.js:47 function"},
{(const void*)w15313, "scene.js:132 facepalm"},
{(const void*)w15362, "scene.js:268 constructor"},
{(const void*)w15370, "scene.js:288 x0"},
{(const void*)w15387, "scene.js:356 marshal"},
{(const void*)w15505, "crash.js:108 engine"},
{(const void*)w15609, "profile.js:4 pre"},
{(const void*)w15639, "garage.js:23 dyno"},
{(const void*)w15643, "garage.js:32 beside4"},
{(const void*)w15701, "crowd.js:28 worry"},
{(const void*)w15752, "crowd.js:227 function"},
{(const void*)w15853, "surroundlife.js:54 function"},
{(const void*)w15858, "surroundlife.js:59 function"},
{(const void*)w15876, "surroundlife.js:78 function"},
{(const void*)w15896, "surroundlife.js:99 function"},
{(const void*)w16086, "surround.js:89 function"},
{(const void*)w16287, "station.js:86 where"},
{(const void*)g16342, "station.js:182 sound"}, {(const void*)w16342, "station.js:182 sound"},
{(const void*)f16365, "station.js:226 gain2"},
{(const void*)w16388, "radio.js:40 step"},
{(const void*)f16595, "venue.js:74 PY"}, {(const void*)w16595, "venue.js:74 PY"},
{(const void*)w16840, "pad.js:43 code"},
{(const void*)w17210, "career.js:225 over19"},
{(const void*)w17461, "career.js:606 winter"},
{(const void*)w17478, "career.js:617 function"},
{(const void*)w17526, "career.js:894 guard"},
{(const void*)w17570, "career.js:940 function"},
{(const void*)w17676, "careerrun.js:7 f"},
{(const void*)w17777, "shoprudy.js:71 function"},
{(const void*)w17840, "shopmarta.js:43 function"},
{(const void*)w17925, "shopollie.js:34 folds"},
{(const void*)w18081, "shophome.js:1 homeOf"},
{(const void*)w18205, "shophome.js:92 function"},
{(const void*)w18489, "shoplife.js:28 function"},
{(const void*)w18506, "shoplife.js:32 function"},
{(const void*)w18526, "shoplife.js:38 function"},
{(const void*)w18543, "shoplife.js:44 at"},
{(const void*)w18564, "shoplife.js:52 function"},
{(const void*)w18620, "shopsound.js:20 function"},
{(const void*)w18676, "shop.js:33 view"},
{(const void*)w18830, "shopdeal.js:47 back"},
{(const void*)w18861, "shopdeal.js:105 function"},
{(const void*)w18891, "shopbig.js:62 play"},
{(const void*)w19014, "firstplaces.js:156 live"},
{(const void*)w19029, "firstevening.js:28 inked"},
{(const void*)w19042, "firstevening.js:43 put"},
{(const void*)w19242, "lastweek.js:79 function"},
{(const void*)w19258, "weekcard.js:30 smoke5"},
{(const void*)w19310, "weekcard.js:92 function"},
{(const void*)w19392, "weekcard.js:143 function"},
{(const void*)w19472, "weekcard.js:205 lamp"},
{(const void*)w19505, "storyart.js:35 bunting"},
{(const void*)w19511, "storyart.js:38 function"},
{(const void*)w19769, "storyart.js:180 live"},
{(const void*)w19785, "storyart.js:188 live"},
{(const void*)w19823, "storyart.js:200 function"},
{(const void*)w19846, "storyart.js:209 function"},
{(const void*)w19847, "storyart.js:209 live"},
{(const void*)w20014, "careerview.js:166 evening"},
{(const void*)w20101, "careerview.js:249 function"},
{(const void*)w20228, "main.js:252 peek"},
{(const void*)w20237, "main.js:253 function"},
{(const void*)w20330, "main.js:346 function"},
{(const void*)w20345, "main.js:359 function"},
{(const void*)w20427, "main.js:426 voices"},
{(const void*)w20440, "main.js:441 first2"},
{(const void*)w20504, "main.js:592 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
