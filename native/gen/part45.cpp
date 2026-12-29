#include "game.hpp"
// gallery 12707
Value f216(Value K_7979, Value g_7980, Value after_7981) { Globals& G = *now_; 
const Value t3145 = K_7979; needObject(t3145); Value c2_7982 = get(t3145, NM(99), SITE(2034)); Value css11_7983 = get(t3145, NM(188), SITE(2035)); Value mixc12_7984 = get(t3145, NM(189), SITE(2036)); Value L2_7985 = get(t3145, NM(190), SITE(2037)); Value world_7986 = get(t3145, NM(90), SITE(2038)); Value PX_7987 = get(t3145, NM(260), SITE(2039)); Value PY_7988 = get(t3145, NM(261), SITE(2040)); Value f3_7989 = get(t3145, NM(154), SITE(2041)); Value dz_7990 = get(t3145, NM(249), SITE(2042)); double a2_7991 = ({ Value t3146 = get(g_7980, NM(81), SITE(2043)); Jmax(num(t3146), num(get(K_7979, NM(88), SITE(2044)))); }); double b_7992 = ({ Value t3147 = get(g_7980, NM(82), SITE(2045)); Jmin(num(t3147), num(get(K_7979, NM(89), SITE(2046)))); }); Value XS_7993 = ((b_7992 > a2_7991) ? ({ const Value t3148 = K_7979; ({ const Value t3149[] = {Value(a2_7991), Value(b_7992), Value(4.0)}; invoke(t3148, NM(339), SITE(2047), t3149, uint32_t(3)); }); }) : Value(array())); double n3_7994 = (num(lengthOf(XS_7993, SITE(2048))) - 1.0); Value con_7996 = ({ const Value t3150 = L2_7985; ({ const Value t3151[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3150, NM(229), SITE(2049), t3151, uint32_t(1)); }); });
if (truthy(({ const bool t3152 = (b_7992 <= a2_7991); !t3152 ? Value(t3152) : after_7981; }))) {
return undefined;
}

if (!truthy(after_7981)) {
{
double z_8011 = 80.0; double m4_8012 = (num(f3_7989) / num(add(Value(z_8011), dz_7990))); double A3_8013 = (num(get(g_7980, NM(81), SITE(2050))) - 110.0); Value B8_8014 = add(get(g_7980, NM(82), SITE(2051)), Value(110.0)); Value sd_8015 = get(world_7986, NM(72), SITE(2052)); double xa_8017 = Jmax(A3_8013, (({ Value t3154 = get(K_7979, NM(81), SITE(2053)); (num(t3154) - (({ Value t3153 = get(K_7979, NM(81), SITE(2054)); (num(t3153) - num(get(K_7979, NM(88), SITE(2055)))); }) * 1.7)); }) - 30.0)); double xb_8018 = Jmin(num(B8_8014), num(add(({ Value t3156 = get(K_7979, NM(81), SITE(2056)); add(t3156, Value((({ Value t3155 = get(K_7979, NM(89), SITE(2057)); (num(t3155) - num(get(K_7979, NM(81), SITE(2058)))); }) * 1.7))); }), Value(30.0)))); double nn_8019 = Jmax(4.0, std::ceil(((xb_8018 - xa_8017) / 5.0)));
if ((xb_8018 <= xa_8017)) {
return undefined;
}
(void)({ const Value t3157 = c2_7982; invoke(t3157, NM(132), SITE(2059), nullptr, uint32_t(0)); });
{ double i_8023 = 0.0;
for (; (i_8023 <= nn_8019); (i_8023 = (i_8023 + 1.0))) {
{
double X_8024 = (xa_8017 + (((xb_8018 - xa_8017) * i_8023) / nn_8019));
(void)({ const Value t3159 = c2_7982; ({ const Value t3160[] = {({ const Value t3161[] = {Value(X_8024), Value(z_8011)}; call(PX_7987, undefined, t3161, uint32_t(2)); }), ({ const Value t3162[] = {({ Value t3163 = f217(Value(X_8024), world_7986); add(t3163, Value(f219(X_8024, A3_8013, g_7980, B8_8014, sd_8015))); }), Value(z_8011)}; call(PY_7988, undefined, t3162, uint32_t(2)); })}; invoke(t3159, NM(138), SITE(2060), t3160, uint32_t(2)); }); });
}
} }
for (Walk t3164(listed({Value(xb_8018), Value(xa_8017)})); t3164.next();) { Value X_8025 = t3164.now();
(void)({ const Value t3165 = c2_7982; ({ const Value t3166[] = {({ const Value t3167[] = {X_8025, Value(z_8011)}; call(PX_7987, undefined, t3167, uint32_t(2)); }), ({ const Value t3168[] = {Value((num(f217(X_8025, world_7986)) - 4.4)), Value(z_8011)}; call(PY_7988, undefined, t3168, uint32_t(2)); })}; invoke(t3165, NM(138), SITE(2061), t3166, uint32_t(2)); }); });
}
(void)({ const Value t3169 = c2_7982; invoke(t3169, NM(137), SITE(2062), nullptr, uint32_t(0)); });
(void)({ const Value t3171 = ({ const Value t3170[] = {get(K_7979, NM(336), SITE(2063))}; call(css11_7983, undefined, t3170, uint32_t(1)); }); set(c2_7982, NM(49), t3171, SITE(2064)); t3171; });
(void)({ const Value t3172 = c2_7982; invoke(t3172, NM(134), SITE(2065), nullptr, uint32_t(0)); });
(void)({ const Value t3175 = ({ const Value t3173[] = {({ const Value t3174[] = {get(K_7979, NM(195), SITE(2066)), get(K_7979, NM(336), SITE(2067)), Value(0.35)}; call(mixc12_7984, undefined, t3174, uint32_t(3)); }), Value(0.8)}; call(css11_7983, undefined, t3173, uint32_t(2)); }); set(c2_7982, NM(131), t3175, SITE(2068)); t3175; });
(void)({ const double t3176 = 0.9; set(c2_7982, NM(135), Value(t3176), SITE(2069)); t3176; });
(void)({ const Value t3177 = c2_7982; invoke(t3177, NM(136), SITE(2070), nullptr, uint32_t(0)); });
Value S37_8020 = made(SHAPE(28), {listed({construct(global(NM(342), SITE(2071)), nullptr, uint32_t(0)), (less(get(K_7979, NM(300), SITE(2072)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(342), SITE(2073)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G14_8021 = 6.5;
{ double i_8026 = std::floor((xa_8017 / G14_8021));
for (; ((i_8026 * G14_8021) < xb_8018); (i_8026 = (i_8026 + 1.0))) {
{
double X_8027 = (({ double t3180 = i_8026; (t3180 + (0.7 * num(({ const Value t3179[] = {sd_8015, Value(852.0), Value(i_8026)}; call(G.hash_29, undefined, t3179, uint32_t(3)); })))); }) * G14_8021); double up6_8028 = f219(X_8027, A3_8013, g_7980, B8_8014, sd_8015); Value q2_8029 = ({ const Value t3181[] = {sd_8015, Value(853.0), Value(i_8026)}; call(G.hash_29, undefined, t3181, uint32_t(3)); });
if (((up6_8028 < 5.0) || less(q2_8029, Value(0.62), 1))) {
continue;
}
Value k_8030 = (less(q2_8029, Value(0.42), 0) ? TX(90) : TX(95)); Value l_8031 = ({ Value t3183 = ({ Value t3182 = get(K_7979, NM(239), SITE(2074)); element(t3182, (equal(k_8030, TX(90)) ? TX(136) : k_8030)); }); element(t3183, double(i32(i_8026) & i32(3.0))); }); double T4_8032 = ((equal(k_8030, TX(90)) ? (5.0 + (5.0 * num(({ const Value t3184[] = {sd_8015, Value(854.0), Value(i_8026)}; call(G.hash_29, undefined, t3184, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3185[] = {sd_8015, Value(854.0), Value(i_8026)}; call(G.hash_29, undefined, t3185, uint32_t(3)); }))))) * m4_8012); double u_8033 = (0.45 + (0.55 * num(({ const Value t3186[] = {sd_8015, Value(855.0), Value(i_8026)}; call(G.hash_29, undefined, t3186, uint32_t(3)); }))));
(void)({ const Value t3187 = K_7979; ({ const Value t3188[] = {element(element(S37_8020, k_8030), 0.0), l_8031, ({ const Value t3189[] = {Value(X_8027), Value(z_8011)}; call(PX_7987, undefined, t3189, uint32_t(2)); }), add(({ const Value t3190[] = {add(f217(Value(X_8027), world_7986), Value((up6_8028 * u_8033))), Value(z_8011)}; call(PY_7988, undefined, t3190, uint32_t(2)); }), Value(2.0)), Value(T4_8032)}; invoke(t3187, NM(242), SITE(2075), t3188, uint32_t(5)); }); });
}
} }
for (Keys t3191(S37_8020); t3191.next();) { Value k_8034 = t3191.now();
{
(void)({ const Value t3196 = ({ const Value t3192[] = {({ const Value t3193[] = {({ const Value t3194 = L2_7985; ({ const Value t3195[] = {element(element(S37_8020, k_8034), 1.0)}; invoke(t3194, NM(229), SITE(2076), t3195, uint32_t(1)); }); }), get(L2_7985, NM(62), SITE(2077)), Value((0.5 * (1.0 - num(get(L2_7985, NM(223), SITE(2078))))))}; call(mixc12_7984, undefined, t3193, uint32_t(3)); })}; call(css11_7983, undefined, t3192, uint32_t(1)); }); set(c2_7982, NM(49), t3196, SITE(2079)); t3196; });
(void)({ const Value t3197 = c2_7982; ({ const Value t3198[] = {element(element(S37_8020, k_8034), 0.0)}; invoke(t3197, NM(134), SITE(2080), t3198, uint32_t(1)); }); });
(void)({ const double t3199 = 0.7; set(c2_7982, NM(135), Value(t3199), SITE(2081)); t3199; });
(void)({ const Value t3201 = ({ const Value t3200[] = {get(K_7979, NM(195), SITE(2082)), Value(0.3)}; call(css11_7983, undefined, t3200, uint32_t(2)); }); set(c2_7982, NM(131), t3201, SITE(2083)); t3201; });
(void)({ const Value t3202 = c2_7982; ({ const Value t3203[] = {element(element(S37_8020, k_8034), 0.0)}; invoke(t3202, NM(136), SITE(2084), t3203, uint32_t(1)); }); });
}
}
if ((b_7992 <= a2_7991)) {
return undefined;
}
(void)f218(37.0, 0.0, 37.0, 5.4, ({ const Value t3204[] = {con_7996, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc12_7984, undefined, t3204, uint32_t(3)); }), undefined, c2_7982, n3_7994, XS_7993, PX_7987, PY_7988, css11_7983, K_7979, world_7986);
(void)f218(37.0, 5.4, 27.6, 5.3, ({ const Value t3205[] = {con_7996, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc12_7984, undefined, t3205, uint32_t(3)); }), Value(false), c2_7982, n3_7994, XS_7993, PX_7987, PY_7988, css11_7983, K_7979, world_7986);
if (less(get(L2_7985, NM(179), SITE(2085)), Value(0.01), 1)) {
{
(void)({ const Value t3207 = ({ const Value t3206[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L2_7985, NM(179), SITE(2086)))))}; call(css11_7983, undefined, t3206, uint32_t(2)); }); set(c2_7982, NM(49), t3207, SITE(2087)); t3207; });
{ double X_8035 = (std::ceil((a2_7991 / 12.0)) * 12.0);
for (; (X_8035 < b_7992); (void)(X_8035 = (X_8035 + 12.0))) {
(void)({ const Value t3209 = c2_7982; ({ const Value t3210[] = {({ const Value t3211[] = {Value(X_8035), Value(34.0)}; call(PX_7987, undefined, t3211, uint32_t(2)); }), ({ const Value t3212[] = {add(f217(Value(X_8035), world_7986), Value(5.1)), Value(34.0)}; call(PY_7988, undefined, t3212, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3209, NM(235), SITE(2088), t3210, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f218(27.4, 5.3, 27.4, 6.3, con_7996, undefined, c2_7982, n3_7994, XS_7993, PX_7987, PY_7988, css11_7983, K_7979, world_7986);
(void)f218(27.4, 6.3, 40.0, 8.2, (less(get(K_7979, NM(300), SITE(2092)), Value(0.2), 1) ? ({ const Value t3213[] = {get(L2_7985, NM(62), SITE(2089)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L2_7985, NM(223), SITE(2090))))))}; call(mixc12_7984, undefined, t3213, uint32_t(3)); }) : ({ const Value t3214 = L2_7985; ({ const Value t3215[] = {listed({Value(104.0), Value(116.0), Value(70.0)})}; invoke(t3214, NM(229), SITE(2091), t3215, uint32_t(1)); }); })), undefined, c2_7982, n3_7994, XS_7993, PX_7987, PY_7988, css11_7983, K_7979, world_7986);
double m3_7998 = (num(f3_7989) / num(add(Value(27.4), dz_7990))); double blur3_7999 = ((num(get(K_7979, NM(343), SITE(2093))) * m3_7998) * 0.5);
(void)({ const Value t3219 = ({ const Value t3216[] = {({ const Value t3217[] = {con_7996, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc12_7984, undefined, t3217, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3218[] = {Value((blur3_7999 / 20.0))}; call(G.clamp_25, undefined, t3218, uint32_t(1)); })))))}; call(css11_7983, undefined, t3216, uint32_t(2)); }); set(c2_7982, NM(49), t3219, SITE(2094)); t3219; });
(void)({ const Value t3220 = get(K_7979, NM(196), SITE(2095)); set(c2_7982, NM(131), t3220, SITE(2096)); t3220; });
(void)({ const double t3221 = 0.8; set(c2_7982, NM(135), Value(t3221), SITE(2097)); t3221; });
{ double X_8036 = (std::ceil((a2_7991 / 7.0)) * 7.0);
for (; (X_8036 <= b_7992); (void)(X_8036 = (X_8036 + 7.0))) {
{
Value x_8037 = ({ const Value t3223[] = {Value(X_8036), Value(27.4)}; call(PX_7987, undefined, t3223, uint32_t(2)); }); Value y_8038 = ({ const Value t3224[] = {f217(Value(X_8036), world_7986), Value(27.4)}; call(PY_7988, undefined, t3224, uint32_t(2)); }); double w_8039 = ((0.42 * m3_7998) + blur3_7999);
(void)({ const Value t3225 = c2_7982; invoke(t3225, NM(132), SITE(2098), nullptr, uint32_t(0)); });
(void)({ const Value t3226 = c2_7982; ({ const Value t3227[] = {Value((num(x_8037) - (w_8039 / 2.0))), Value((num(y_8038) - (5.3 * m3_7998))), Value(w_8039), Value((5.3 * m3_7998))}; invoke(t3226, NM(227), SITE(2099), t3227, uint32_t(4)); }); });
(void)({ const Value t3228 = c2_7982; invoke(t3228, NM(134), SITE(2100), nullptr, uint32_t(0)); });
if ((blur3_7999 < 5.0)) {
(void)({ const Value t3229 = c2_7982; invoke(t3229, NM(136), SITE(2101), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w216(const Call& c) { (void)c;  return Value(f216(c[0], c[1], c[2])); }
// function 16873
Value w288(const Call& c) { (void)c;   const Value seen2_8366 = c.fn->held_()[0]; Box* x2_8540 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__8369 = c.fn->held_()[2];  Value q2_8549 = c[0]; 
return Value((!truthy(({ const Value t4386 = seen2_8366; ({ const Value t4387[] = {element(q2_8549, 0.0)}; invoke(t4386, NM(10), SITE(2798), t4387, uint32_t(1)); }); })) && !truthy(({ Value t4388 = element(q2_8549, 0.0); f285(t4388, x2_8540->v, put__8369); }))));
}
// order3 16569
Value f312(double b_8635, Box* JOURNEYS_8254, Box* seed2_8250) { Globals& G = *now_; 
Value l_8636 = ({ const Value t4471 = JOURNEYS_8254->v; ({ const Value t4472[] = {Value(function(w313, "", 2, {}, 2))}; invoke(t4471, NM(41), SITE(2886), t4472, uint32_t(1)); }); });
{ double i_8639 = (num(lengthOf(l_8636, SITE(2887))) - 1.0);
for (; (i_8639 > 0.0); (i_8639 = (i_8639 - 1.0))) {
{
double k_8640 = std::floor(({ Value t4475 = ({ const Value t4474[] = {seed2_8250->v, Value(11.0), Value(b_8635), Value(i_8639)}; call(G.hash_29, undefined, t4474, uint32_t(4)); }); (num(t4475) * (i_8639 + 1.0)); }));
(void)({ const Value t4476 = listed({element(l_8636, k_8640), element(l_8636, i_8639)}); const Value t4477 = listOf(t4476); ({ const Value t4478 = element(t4477, 0.0); put(l_8636, Value(i_8639), t4478); t4478; }); ({ const Value t4479 = element(t4477, 1.0); put(l_8636, Value(k_8640), t4479); t4479; }); t4476; });
}
} }
return l_8636;
}
// inside3 17509
Value f409(Value c2_9031, Value o_9032, Value q2_9033, double m3_9034, Value T4_9035, Value open10_9036) { Globals& G = *now_; 
if (truthy(get(o_9032, NM(514), SITE(3342)))) {
return undefined;
}
Value look7_9037 = get(o_9032, NM(351), SITE(3343)); double id_9038 = double(i32(num(get(o_9032, NM(1), SITE(3344)))) | i32(0.0)); Value air_9039 = ({ const Value t5104 = G.OPEN_556; ({ const Value t5105[] = {get(o_9032, NM(107), SITE(3345))}; invoke(t5104, NM(10), SITE(3346), t5105, uint32_t(1)); }); }); Value S37_9040 = get(q2_9033, NM(512), SITE(3347)); Value R3_9041 = ({ Value t5106 = G.RIDE_ALONG_555; element(t5106, get(o_9032, NM(107), SITE(3348))); }); Value al_9042 = get(c2_9031, NM(151), SITE(3349));
if (truthy(open10_9036)) {
{
if (!truthy(air_9039)) {
return undefined;
}
(void)({ Value t5108; t5108 = ({ const Value t5109 = R3_9041; if (t5109.none()) goto L5107; ({ const Value t5110[] = {Value(function(w410, "", 2, {Value(id_9038), c2_9031, T4_9035, look7_9037}, 2))}; invoke(t5109, NM(12), SITE(3350), t5110, uint32_t(1)); }); }); L5107: t5108; });
if (truthy(({ const Value t5112 = S37_9040; !truthy(t5112) ? t5112 : ({ const Value t5111 = get(q2_9033, NM(515), SITE(3351)); truthy(t5111) ? t5111 : Value(equal(get(o_9032, NM(107), SITE(3352)), TX(223))); }); }))) {
(void)({ Value t5113 = element(S37_9040, 0.0); Value t5114 = element(S37_9040, 1.0); f408(c2_9031, T4_9035, t5113, t5114, Value(id_9038), look7_9037, made(SHAPE(65), {Value(1.0)})); });
}
return undefined;
}
}
if (truthy(({ const Value t5117 = ({ const Value t5116 = ({ const bool t5115 = (m3_9034 < 6.0); t5115 ? Value(t5115) : get(q2_9033, NM(515), SITE(3353)); }); truthy(t5116) ? t5116 : Value(equal(get(o_9032, NM(107), SITE(3354)), TX(223))); }); truthy(t5117) ? t5117 : Value(!truthy(get(q2_9033, NM(192), SITE(3355)))); }))) {
return undefined;
}
(void)({ const Value t5118 = c2_9031; invoke(t5118, NM(54), SITE(3356), nullptr, uint32_t(0)); });
(void)({ const Value t5119 = c2_9031; ({ const Value t5120[] = {get(q2_9033, NM(192), SITE(3357))}; invoke(t5119, NM(254), SITE(3358), t5120, uint32_t(1)); }); });
(void)({ const double t5121 = (num(al_9042) * 0.62); set(c2_9031, NM(151), Value(t5121), SITE(3359)); t5121; });
if (truthy(({ const Value t5122 = R3_9041; !truthy(t5122) ? t5122 : Value(!truthy(air_9039)); }))) {
(void)({ const Value t5123 = R3_9041; ({ const Value t5124[] = {Value(function(w411, "", 2, {Value(id_9038), c2_9031, T4_9035, look7_9037}, 2))}; invoke(t5123, NM(12), SITE(3360), t5124, uint32_t(1)); }); });
}
if (truthy(S37_9040)) {
{
if (less(({ const Value t5125[] = {Value(id_9038), Value(57.0)}; call(G.hash_29, undefined, t5125, uint32_t(2)); }), Value(0.35), 0)) {
(void)({ double t5126 = (num(element(S37_9040, 0.0)) - 0.06); double t5127 = (num(element(S37_9040, 1.0)) - 0.03); f408(c2_9031, T4_9035, Value(t5126), Value(t5127), Value((id_9038 + 977.0)), look7_9037, made(SHAPE(66), {Value(0.0)})); });
}
(void)({ Value t5128 = element(S37_9040, 0.0); Value t5129 = element(S37_9040, 1.0); f408(c2_9031, T4_9035, t5128, t5129, Value(id_9038), look7_9037, made(SHAPE(65), {Value(1.0)})); });
}
}
(void)({ const Value t5130 = c2_9031; invoke(t5130, NM(61), SITE(3361), nullptr, uint32_t(0)); });
return undefined;
}
// function 18706
Value w447(const Call& c) { (void)c;     Value a2_9348 = c[0]; Value e_9349 = c[1]; 
return add(a2_9348, element(e_9349, 1.0));
}
// function 22022
Value w486(const Call& c) { (void)c;     Value q2_9706 = c[0]; 
return element(q2_9706, 0.0);
}
// binoc 22355
Value w515(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7058 = (num(y_9751) - 0.02); f494(x_9750, Value(t7058), 0.12, 0.06, ({ const Value t7057[] = {TX(63)}; call(tint4_9742, undefined, t7057, uint32_t(1)); }), undefined, area5_9745); });
}
// rag 22389
Value w524(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4];   
return ({ const Value t7087[] = {listed({listed({Value((num(x_9750) - 0.02)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.08)), Value((num(y_9751) - 0.1))}), listed({Value((num(x_9750) - 0.03)), Value((num(y_9751) - 0.08))})}), ({ const Value t7088[] = {({ const Value t7089 = get(o_9748, NM(121), SITE(4818)); truthy(t7089) ? t7089 : TX(354); })}; call(tint4_9742, undefined, t7088, uint32_t(1)); })}; call(area5_9745, undefined, t7087, uint32_t(2)); });
}
// r 26439
Value w697(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_10873 = c.fn->held_()[0];  Value l_10898 = restArgs(c, 0); 
return ({ Arr* t11690 = array(2); t11690->push(seed2_10873); spread(t11690, l_10898); const Value t11690r = call(G.hash2_866, undefined, t11690->a, uint32_t(t11690->n)); keep(t11690); t11690r; });
}
// rows2 26502
Value f713(Value V3_10963, Value x_10964, double y_10965, double w_10966, double h4_10967, double m3_10968, Value id_10969, Value tall_10970, Value r_10891, Value heap5_10919) { Globals& G = *now_; if (missing(tall_10970)) tall_10970 = Value(0.0); 
{ double e_10971 = 0.0;
for (; (e_10971 < m3_10968); (e_10971 = (e_10971 + 1.0))) {
{
double y02_10972 = (y_10965 + ((e_10971 * h4_10967) / m3_10968));
Value u_10973 = add(x_10964, Value(0.04)); double k_10974 = 0.0; double col_10975 = double(i32((num(({ const Value t11734[] = {id_10969, Value(e_10971)}; call(r_10891, undefined, t11734, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t11735 = u_10973; less(t11735, Value((num(add(x_10964, Value(w_10966))) - 0.07)), 0); })) {
{
if ((Jmod(k_10974, 4.0) == 0.0)) {
(void)(col_10975 = double(i32((num(({ const Value t11736[] = {id_10969, Value(e_10971), Value(k_10974)}; call(r_10891, undefined, t11736, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_10976 = (truthy(tall_10970) ? 0.085 : (0.1 + (0.12 * num(({ const Value t11737[] = {id_10969, Value(e_10971), Value(double(i32(k_10974) >> (u32(2.0) & 31))), Value(3.0)}; call(r_10891, undefined, t11737, uint32_t(4)); }))))); double t_10977 = ((h4_10967 / m3_10968) * (truthy(tall_10970) ? 0.7 : (0.42 + (0.38 * num(({ const Value t11738[] = {id_10969, Value(e_10971), Value(double(i32(k_10974) >> (u32(2.0) & 31))), Value(4.0)}; call(r_10891, undefined, t11738, uint32_t(4)); }))))));
if (less(({ const Value t11739[] = {id_10969, Value(e_10971), Value(k_10974), Value(5.0)}; call(r_10891, undefined, t11739, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t11742 = col_10975; Value t11743 = u_10973; f709(V3_10963, t11742, t11743, (y02_10972 + 0.03), (num(({ const Value t11740[] = {Value(g_10976), Value(({ double t11741 = (num(add(x_10964, Value(w_10966))) - 0.04); (t11741 - num(u_10973)); }))}; call(G.min6_856, undefined, t11740, uint32_t(2)); })) - 0.015), t_10977, heap5_10919); });
}
(void)(u_10973 = add(u_10973, Value((g_10976 + 0.008))));
(k_10974 = (k_10974 + 1.0));
}
}
}
} }
return undefined;
}
// function 26928
Value w761(const Call& c) { (void)c;   const Value B8_11245 = c.fn->held_()[0]; const Value K_11243 = c.fn->held_()[1]; const bool m3_11248 = truthy(c.fn->held_()[2]); const Value x_11247 = c.fn->held_()[3];  Value p_11250 = c[0]; Value n3_11251 = c[1]; 
return ({ const Value t12194 = B8_11245; ({ const Value t12195[] = {({ const Value t12203 = ({ Value t12197; t12197 = ({ const Value t12198 = get(get(K_11243, NM(90), SITE(7835)), NM(62), SITE(7836)); const Value t12199 = get(t12198, NM(852), SITE(7837)); if (t12199.none()) goto L12196; ({ const Value t12200[] = {p_11250}; call(t12199, t12198, t12200, uint32_t(1)); }); }); L12196: t12197; }); !t12203.none() ? t12203 : ({ const Value t12201 = (m3_11248 ? Value((num(p_11250) * 1.9)) : p_11250); ({ const Value t12202[] = {Value(2.0)}; invoke(t12201, NM(145), SITE(7838), t12202, uint32_t(1)); }); }); }), x_11247, Value((4.55 - (num(n3_11251) * 0.72))), Value(0.62), ({ const Value t12204 = K_11243; ({ const Value t12205[] = {(truthy(n3_11251) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t12204, NM(188), SITE(7839), t12205, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12194, NM(60), SITE(7840), t12195, uint32_t(7)); }); });
}
// house 27690
Value f808(Value K_11469, Value B8_11470, Value look7_11471, Value P14_11472, Value warm14_11473, Value i_11474) { Globals& G = *now_; 
const Value t12651 = K_11469; needObject(t12651); Value c2_11475 = get(t12651, NM(99), SITE(8145)); const Value t12652 = G.WC_898; needObject(t12652); Value a2_11476 = get(t12652, NM(100), SITE(8146)); Value b_11477 = get(t12652, NM(169), SITE(8147)); double w_11478 = (num(b_11477) - num(a2_11476)); Value m3_11479 = get(B8_11470, NM(191), SITE(8148));
(void)({ const Value t12653 = B8_11470; ({ const Value t12654[] = {a2_11476, Value(0.0), Value(w_11478), Value(2.7), ({ const Value t12655[] = {get(look7_11471, NM(310), SITE(8149))}; call(P14_11472, undefined, t12655, uint32_t(1)); })}; invoke(t12653, NM(227), SITE(8150), t12654, uint32_t(5)); }); });
if (!equal(get(look7_11471, NM(9), SITE(8151)), TX(144))) {
(void)({ const Value t12656 = B8_11470; ({ const Value t12657[] = {a2_11476, Value(0.0), Value(w_11478), Value(0.5), ({ const Value t12658[] = {({ const Value t12659 = get(look7_11471, NM(310), SITE(8152)); ({ const Value t12660[] = {Value(function(w809, "", 1, {}, 2))}; invoke(t12659, NM(41), SITE(8153), t12660, uint32_t(1)); }); })}; call(P14_11472, undefined, t12658, uint32_t(1)); }), Value(false)}; invoke(t12656, NM(227), SITE(8154), t12657, uint32_t(6)); }); });
}
if (truthy(get(look7_11471, NM(858), SITE(8155)))) {
(void)({ const Value t12661 = B8_11470; ({ const Value t12662[] = {({ const Value t12663 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t12664[] = {Value(function(w810, "", 1, {a2_11476, b_11477}, 2))}; invoke(t12663, NM(41), SITE(8156), t12664, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t12661, NM(205), SITE(8157), t12662, uint32_t(3)); }); });
}
for (Walk t12665(listed({listed({Value((num(get(G.WC_898, NM(826), SITE(8158))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_898, NM(826), SITE(8159)), Value(1.6)), Value(1.0)})})); t12665.next();) { const Value t12666 = listOf(t12665.now()); Value x_11482 = element(t12666, 0.0); Value who4_11483 = element(t12666, 1.0);
{
(void)({ const Value t12667 = B8_11470; ({ const Value t12668[] = {x_11482, Value(0.0), Value(1.0), Value(2.1), ({ const Value t12669[] = {(truthy(who4_11483) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P14_11472, undefined, t12669, uint32_t(1)); })}; invoke(t12667, NM(227), SITE(8160), t12668, uint32_t(5)); }); });
(void)({ const Value t12670 = B8_11470; ({ const Value t12671[] = {add(x_11482, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t12672 = K_11469; ({ const Value t12673[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t12672, NM(188), SITE(8161), t12673, uint32_t(2)); }); })}; invoke(t12670, NM(207), SITE(8162), t12671, uint32_t(4)); }); });
(void)({ const Value t12674 = B8_11470; ({ const Value t12675[] = {(truthy(who4_11483) ? listed({listed({add(x_11482, Value(0.5)), Value(1.64)}), listed({add(x_11482, Value(0.34)), Value(1.3)}), listed({add(x_11482, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_11482, Value(0.38)), Value(1.62)}), listed({add(x_11482, Value(0.62)), Value(1.62)}), listed({add(x_11482, Value(0.57)), Value(1.3)}), listed({add(x_11482, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t12674, NM(242), SITE(8163), t12675, uint32_t(3)); }); });
(void)({ const Value t12676 = B8_11470; ({ const Value t12677[] = {add(x_11482, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t12678 = K_11469; ({ const Value t12679[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t12678, NM(188), SITE(8164), t12679, uint32_t(2)); }); })}; invoke(t12676, NM(207), SITE(8165), t12677, uint32_t(4)); }); });
}
}
for (Walk t12680(listed({add(a2_11476, Value(0.3)), Value((num(b_11477) - 1.0))})); t12680.next();) { Value x_11484 = t12680.now();
{
(void)({ const Value t12681 = B8_11470; ({ const Value t12682[] = {x_11484, Value(1.85), Value(0.7), Value(0.42), call(warm14_11473, undefined, nullptr, uint32_t(0))}; invoke(t12681, NM(227), SITE(8166), t12682, uint32_t(5)); }); });
(void)({ const Value t12683 = B8_11470; ({ const Value t12684[] = {listed({listed({listed({add(x_11484, Value(0.35)), Value(1.85)}), listed({add(x_11484, Value(0.35)), Value(2.27)})})})}; invoke(t12683, NM(205), SITE(8167), t12684, uint32_t(1)); }); });
}
}
(void)({ const Value t12685[] = {B8_11470, look7_11471, P14_11472, a2_11476, b_11477, Value(2.7), Value(1.15)}; call(G.lid_910, undefined, t12685, uint32_t(7)); });
(void)({ const Value t12686 = B8_11470; ({ const Value t12687[] = {Value((num(add(a2_11476, Value((w_11478 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t12688 = K_11469; ({ const Value t12689[] = {({ const Value t12690[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P14_11472, undefined, t12690, uint32_t(1)); })}; invoke(t12688, NM(188), SITE(8168), t12689, uint32_t(1)); }); })}; invoke(t12686, NM(227), SITE(8169), t12687, uint32_t(5)); }); });
(void)({ const Value t12691 = B8_11470; ({ const Value t12692[] = {({ const Value t12698 = ({ Value t12694; t12694 = ({ const Value t12695 = get(get(get(K_11469, NM(90), SITE(8170)), NM(62), SITE(8171)), NM(835), SITE(8172)); if (t12695.none()) goto L12693; element(t12695, get(({ const Value t12696 = get(K_11469, NM(90), SITE(8173)); ({ const Value t12697[] = {get(i_11474, NM(81), SITE(8174))}; invoke(t12696, NM(64), SITE(8175), t12697, uint32_t(1)); }); }), NM(67), SITE(8176))); }); L12693: t12694; }); truthy(t12698) ? t12698 : get(look7_11471, NM(353), SITE(8177)); }), add(a2_11476, Value((w_11478 / 2.0))), Value(2.35), Value(0.27), ({ const Value t12699 = K_11469; ({ const Value t12700[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t12699, NM(188), SITE(8178), t12700, uint32_t(2)); }); }), Value(700.0), TX(34)}; invoke(t12691, NM(60), SITE(8179), t12692, uint32_t(7)); }); });
(void)({ const Value t12701 = B8_11470; ({ const Value t12702[] = {add(b_11477, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t12703[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11472, undefined, t12703, uint32_t(1)); })}; invoke(t12701, NM(227), SITE(8180), t12702, uint32_t(5)); }); });
(void)({ const Value t12704 = B8_11470; ({ const Value t12705[] = {listed({listed({listed({add(b_11477, Value(0.35)), Value(0.72)}), listed({add(b_11477, Value(0.35)), Value(0.94)}), listed({add(b_11477, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_11479)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t12704, NM(205), SITE(8181), t12705, uint32_t(4)); }); });
if (less(get(get(K_11469, NM(190), SITE(8182)), NM(179), SITE(8183)), Value(0.01), 1)) {
{
Value X_11485 = ({ const Value t12706 = B8_11470; ({ const Value t12707[] = {add(get(G.WC_898, NM(826), SITE(8184)), Value(0.8))}; invoke(t12706, NM(76), SITE(8185), t12707, uint32_t(1)); }); }); Value Y_11486 = ({ const Value t12708 = B8_11470; ({ const Value t12709[] = {Value(2.3), get(G.WC_898, NM(826), SITE(8186))}; invoke(t12708, NM(198), SITE(8187), t12709, uint32_t(2)); }); }); Value g_11487 = ({ const Value t12710 = c2_11475; ({ const Value t12711[] = {X_11485, Y_11486, Value(0.0), X_11485, Y_11486, Value((3.4 * num(m3_11479)))}; invoke(t12710, NM(236), SITE(8188), t12711, uint32_t(6)); }); });
(void)({ const Value t12712 = g_11487; ({ const Value t12713[] = {Value(0.0), ({ const Value t12714 = K_11469; ({ const Value t12715[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_11469, NM(190), SITE(8189)), NM(179), SITE(8190)))))}; invoke(t12714, NM(188), SITE(8191), t12715, uint32_t(2)); }); })}; invoke(t12712, NM(226), SITE(8192), t12713, uint32_t(2)); }); });
(void)({ const Value t12716 = g_11487; ({ const Value t12717[] = {Value(1.0), ({ const Value t12718 = K_11469; ({ const Value t12719[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t12718, NM(188), SITE(8193), t12719, uint32_t(2)); }); })}; invoke(t12716, NM(226), SITE(8194), t12717, uint32_t(2)); }); });
(void)({ const Value t12720 = g_11487; set(c2_11475, NM(49), t12720, SITE(8195)); t12720; });
(void)({ const Value t12721 = c2_11475; ({ const Value t12722[] = {Value((num(X_11485) - (3.4 * num(m3_11479)))), Value((num(Y_11486) - (3.4 * num(m3_11479)))), Value((6.8 * num(m3_11479))), Value((6.8 * num(m3_11479)))}; invoke(t12721, NM(235), SITE(8196), t12722, uint32_t(4)); }); });
}
}
return undefined;
}
Value w808(const Call& c) { (void)c;  return Value(f808(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 28246
Value w864(const Call& c) { (void)c;     Value a2_11644 = c[0]; 
return ({ const Value t13587 = a2_11644; ({ const Value t13588[] = {TX(655), Value(5.0), made(SHAPE(92), {TX(795)})}; invoke(t13587, NM(890), SITE(8636), t13588, uint32_t(3)); }); });
}
// function 28286
static Sleeper g871(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11657 = c[0]; 
Value L2_11658 = listed({listed({TX(734), TX(734)}), listed({TX(605), TX(605)}), listed({TX(949), TX(949)})}); Value l_11659 = ({ const Value t13655[] = {S37_11657, Value(function(w872, "", 1, {}, 2)), Value(3.0)}; call(G.group_920, undefined, t13655, uint32_t(3)); });
(void)({ const Value t13656 = l_11659; ({ const Value t13657[] = {Value(function(w873, "", 2, {L2_11658}, 2))}; invoke(t13656, NM(12), SITE(8688), t13657, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13658 = S37_11657; ({ Arr* t13659 = array(1); spread(t13659, ({ const Value t13660 = l_11659; ({ const Value t13661[] = {Value(function(w874, "", 2, {S37_11657}, 2))}; invoke(t13660, NM(41), SITE(8689), t13661, uint32_t(1)); }); })); const Value t13659r = invoke(t13658, NM(232), SITE(8690), t13659->a, uint32_t(t13659->n)); keep(t13659); t13659r; }); })});
(void)({ const Value t13662 = l_11659; ({ const Value t13663[] = {Value(function(w875, "", 2, {L2_11658}, 2))}; invoke(t13662, NM(12), SITE(8691), t13663, uint32_t(1)); }); });
Value o_11660 = ({ const Value t13664 = S37_11657; ({ const Value t13665[] = {TX(950), element(l_11659, 1.0), Value((-12.0))}; invoke(t13664, NM(905), SITE(8692), t13665, uint32_t(3)); }); }); Value c2_11661 = Value(array());
{ Box* i_11669 = box(Value(0.0));
for (bool t13666 = false;; t13666 = true) { if (t13666) { i_11669 = box(i_11669->v); (i_11669->v = Value((num(i_11669->v) + 1.0)));
 } if (!less(i_11669->v, Value(4.0), 0)) break;
(void)({ const Value t13667 = c2_11661; ({ const Value t13668[] = {({ const Value t13669 = S37_11657; ({ const Value t13670[] = {({ const Value t13671 = Value(function(w876, "", 0, {S37_11657, Value(reinterpret_cast<uint64_t>(i_11669), 0)}, 0)); call(t13671, undefined, nullptr, uint32_t(0)); })}; invoke(t13669, NM(283), SITE(8693), t13670, uint32_t(1)); }); })}; invoke(t13667, NM(5), SITE(8694), t13668, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t13672 = S37_11657; ({ const Value t13673[] = {({ const Value t13674 = S37_11657; ({ const Value t13675[] = {Value(40.0), Value(55.0)}; invoke(t13674, NM(86), SITE(8695), t13675, uint32_t(2)); }); })}; invoke(t13672, NM(822), SITE(8696), t13673, uint32_t(1)); }); })});
(void)call(o_11660, undefined, nullptr, uint32_t(0));
(void)({ const Value t13676 = S37_11657; ({ const Value t13677[] = {TX(772), Value((-14.0)), element(l_11659, 0.0)}; invoke(t13676, NM(870), SITE(8697), t13677, uint32_t(3)); }); });
(void)({ const Value t13678 = l_11659; ({ const Value t13679[] = {Value(function(w877, "", 1, {}, 2))}; invoke(t13678, NM(12), SITE(8698), t13679, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13680 = S37_11657; ({ Arr* t13681 = array(1); spread(t13681, ({ const Value t13682 = l_11659; ({ const Value t13683[] = {Value(function(w878, "", 1, {}, 2))}; invoke(t13682, NM(41), SITE(8699), t13683, uint32_t(1)); }); })); const Value t13681r = invoke(t13680, NM(232), SITE(8700), t13681->a, uint32_t(t13681->n)); keep(t13681); t13681r; }); })});
(void)(co_await Each{({ const Value t13684 = S37_11657; ({ const Value t13685[] = {Value(function(w879, "", 0, {c2_11661}, 2)), Value(40.0)}; invoke(t13684, NM(903), SITE(8701), t13685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13686 = S37_11657; ({ Arr* t13687 = array(1); spread(t13687, ({ const Value t13688 = l_11659; ({ const Value t13689[] = {Value(function(w881, "", 1, {}, 2))}; invoke(t13688, NM(41), SITE(8702), t13689, uint32_t(1)); }); })); const Value t13687r = invoke(t13686, NM(232), SITE(8703), t13687->a, uint32_t(t13687->n)); keep(t13687); t13687r; }); })});
co_return undefined;
}
Value w871(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g871(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28659
Value w931(const Call& c) { (void)c;   const Value S37_11775 = c.fn->held_()[0];  Value a2_11780 = c[0]; Value i_11781 = c[1]; 
return ({ const Value t14451 = a2_11780; ({ const Value t14452[] = {Value((num(get(S37_11775, NM(0), SITE(9239))) - num(i_11781))), get(S37_11775, NM(74), SITE(9240)), made(SHAPE(169), {Value(0.8)})}; invoke(t14451, NM(886), SITE(9241), t14452, uint32_t(3)); }); });
}
// function 29258
Value w1034(const Call& c) { (void)c;     Value a2_11993 = c[0]; 
return ({ const Value t15808 = a2_11993; ({ const Value t15809[] = {Value(1.0)}; invoke(t15808, NM(892), SITE(10121), t15809, uint32_t(1)); }); });
}
// function 29438
static Sleeper g1056(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12047 = c[0]; 
Value r_12048 = ({ const Value t16217 = S37_12047; ({ const Value t16218[] = {TX(893), TX(35)}; invoke(t16217, NM(888), SITE(10395), t16218, uint32_t(2)); }); }); Value c2_12049 = ({ const Value t16219 = S37_12047; ({ const Value t16220[] = {TX(699), TX(35)}; invoke(t16219, NM(888), SITE(10396), t16220, uint32_t(2)); }); }); Value s2_12050 = ({ const Value t16221 = S37_12047; ({ const Value t16222[] = {TX(867), TX(35)}; invoke(t16221, NM(888), SITE(10397), t16222, uint32_t(2)); }); });
(void)({ const Value t16223 = TX(607); set(c2_12049, NM(10), t16223, SITE(10398)); t16223; });
(void)({ const Value t16224 = c2_12049; const Value t16226 = get(t16224, NM(0), SITE(10399)); const Value t16227 = add(t16226, Value(1.0)); set(t16224, NM(0), t16227, SITE(10400)); t16227; });
(void)(co_await Each{({ const Value t16228 = S37_12047; ({ const Value t16229[] = {({ const Value t16230 = r_12048; ({ const Value t16231[] = {Value((num(get(S37_12047, NM(0), SITE(10401))) - 1.2)), get(S37_12047, NM(74), SITE(10402))}; invoke(t16230, NM(886), SITE(10403), t16231, uint32_t(2)); }); }), ({ const Value t16232 = c2_12049; ({ const Value t16233[] = {add(get(S37_12047, NM(0), SITE(10404)), Value(1.2)), get(S37_12047, NM(74), SITE(10405))}; invoke(t16232, NM(886), SITE(10406), t16233, uint32_t(2)); }); }), ({ const Value t16234 = s2_12050; ({ const Value t16235[] = {add(get(S37_12047, NM(0), SITE(10407)), Value(2.1)), get(S37_12047, NM(74), SITE(10408))}; invoke(t16234, NM(886), SITE(10409), t16235, uint32_t(2)); }); })}; invoke(t16228, NM(232), SITE(10410), t16229, uint32_t(3)); }); })});
(void)({ const double t16236 = 1.0; set(r_12048, NM(85), Value(t16236), SITE(10411)); t16236; });
(void)({ const double t16238 = ({ const double t16237 = (-1.0); set(s2_12050, NM(85), Value(t16237), SITE(10412)); t16237; }); set(c2_12049, NM(85), Value(t16238), SITE(10413)); t16238; });
{ double i_12051 = 0.0;
for (; (i_12051 < 3.0); (i_12051 = (i_12051 + 1.0))) {
{
(void)({ const Value t16240 = S37_12047; ({ const Value t16241[] = {({ const Value t16242 = c2_12049; ({ const Value t16243[] = {TX(603), Value(9.0), made(SHAPE(92), {TX(607)})}; invoke(t16242, NM(890), SITE(10414), t16243, uint32_t(3)); }); })}; invoke(t16240, NM(283), SITE(10415), t16241, uint32_t(1)); }); });
(void)({ const Value t16244 = S37_12047; ({ const Value t16245[] = {({ const Value t16246 = s2_12050; ({ const Value t16247[] = {TX(900), Value(9.0)}; invoke(t16246, NM(890), SITE(10416), t16247, uint32_t(2)); }); })}; invoke(t16244, NM(283), SITE(10417), t16245, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16248 = r_12048; ({ const Value t16249[] = {TX(717), Value(6.0), made(SHAPE(92), {TX(975)})}; invoke(t16248, NM(890), SITE(10418), t16249, uint32_t(3)); }); })});
if ((i_12051 < 2.0)) {
{
Value p_12052 = ({ const Value t16250 = S37_12047; ({ const Value t16251[] = {TX(665), ({ const Value t16252 = S37_12047; ({ const Value t16253[] = {TX(35), TX(32)}; invoke(t16252, NM(887), SITE(10419), t16253, uint32_t(2)); }); })}; invoke(t16250, NM(888), SITE(10420), t16251, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16254 = p_12052; ({ const Value t16255[] = {add(get(S37_12047, NM(0), SITE(10421)), Value(0.1)), get(S37_12047, NM(74), SITE(10422)), made(SHAPE(169), {Value(1.8)})}; invoke(t16254, NM(886), SITE(10423), t16255, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16256 = p_12052; ({ const Value t16257[] = {TX(940), Value(2.0), made(SHAPE(171), {Value(1.0)})}; invoke(t16256, NM(890), SITE(10424), t16257, uint32_t(3)); }); })});
(void)({ const Value t16258 = S37_12047; ({ const Value t16259[] = {TX(1034), Value((-16.0)), r_12048}; invoke(t16258, NM(870), SITE(10425), t16259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16260 = S37_12047; ({ const Value t16261[] = {({ const Value t16262 = r_12048; ({ const Value t16263[] = {TX(904), Value(2.4)}; invoke(t16262, NM(890), SITE(10426), t16263, uint32_t(2)); }); }), ({ const Value t16264 = c2_12049; ({ const Value t16265[] = {TX(907), Value(2.0)}; invoke(t16264, NM(890), SITE(10427), t16265, uint32_t(2)); }); })}; invoke(t16260, NM(232), SITE(10428), t16261, uint32_t(2)); }); })});
(void)({ const Value t16266 = S37_12047; ({ const Value t16267[] = {({ const Value t16268 = p_12052; invoke(t16268, NM(892), SITE(10429), nullptr, uint32_t(0)); })}; invoke(t16266, NM(283), SITE(10430), t16267, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t16269 = S37_12047; ({ const Value t16270[] = {({ const Value t16271 = r_12048; ({ const Value t16272[] = {TX(797), Value(2.0)}; invoke(t16271, NM(890), SITE(10431), t16272, uint32_t(2)); }); }), ({ const Value t16273 = c2_12049; ({ const Value t16274[] = {TX(797), Value(2.0)}; invoke(t16273, NM(890), SITE(10432), t16274, uint32_t(2)); }); }), ({ const Value t16275 = s2_12050; ({ const Value t16276[] = {TX(955), Value(2.0)}; invoke(t16275, NM(890), SITE(10433), t16276, uint32_t(2)); }); })}; invoke(t16269, NM(232), SITE(10434), t16270, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16277 = S37_12047; ({ const Value t16278[] = {({ const Value t16279 = r_12048; ({ const Value t16280[] = {Value((-1.0))}; invoke(t16279, NM(892), SITE(10435), t16280, uint32_t(1)); }); }), ({ const Value t16281 = c2_12049; ({ const Value t16282[] = {Value(1.0)}; invoke(t16281, NM(892), SITE(10436), t16282, uint32_t(1)); }); }), ({ const Value t16283 = s2_12050; ({ const Value t16284[] = {Value(1.0)}; invoke(t16283, NM(892), SITE(10437), t16284, uint32_t(1)); }); })}; invoke(t16277, NM(232), SITE(10438), t16278, uint32_t(3)); }); })});
co_return undefined;
}
Value w1056(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1056(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30234
Value w1140(const Call& c) { (void)c;   const Value S37_12230 = c.fn->held_()[0];  Value a2_12235 = c[0]; Value i_12236 = c[1]; 
return ({ const Value t17935 = a2_12235; ({ const Value t17936[] = {add(add(get(S37_12230, NM(0), SITE(11629)), Value(2.0)), i_12236), get(S37_12230, NM(74), SITE(11630))}; invoke(t17935, NM(886), SITE(11631), t17936, uint32_t(2)); }); });
}
// function 30323
Value w1151(const Call& c) { (void)c;   const Value l_12254 = c.fn->held_()[0];   
return ({ const Value t18055 = l_12254; ({ const Value t18056[] = {Value(function(w1152, "", 1, {}, 2))}; invoke(t18055, NM(268), SITE(11711), t18056, uint32_t(1)); }); });
}
// function 30389
Value w1163(const Call& c) { (void)c;   const Value S37_12277 = c.fn->held_()[0];  Value a2_12281 = c[0]; Value i_12282 = c[1]; 
return ({ const Value t18232 = a2_12281; ({ const Value t18233[] = {Value(({ double t18234 = (num(get(S37_12277, NM(0), SITE(11826))) - 1.2); (t18234 + (num(i_12282) * 1.2)); })), get(S37_12277, NM(74), SITE(11827)), made(SHAPE(169), {Value(0.8)})}; invoke(t18232, NM(886), SITE(11828), t18233, uint32_t(3)); }); });
}
// function 31719
Value w1306(const Call& c) { (void)c;   const Value more7_12718 = c.fn->held_()[0];   
return ({ const Value t20936 = more7_12718; ({ const Value t20937[] = {Value(function(w1307, "", 1, {}, 2))}; invoke(t20936, NM(268), SITE(13544), t20937, uint32_t(1)); }); });
}
// A3 32935
Value f1316(Value id_12785, double r_12786, Value o_12787, Value f3_12788, Value P14_12776, Value MO_12777) { 
return ({ const Value t21318[] = {id_12785, Value(r_12786), ({ Obj* t21319 = object(5); t21319->put(NM(868), MO_12777); t21319->put(NM(291), Value(1.0)); t21319->put(NM(465), Value(1.0)); t21319->put(NM(463), Value(true)); copyInto(t21319, o_12787); Value{t21319}; }), f3_12788}; call(P14_12776, undefined, t21318, uint32_t(4)); });
}
// function 33302
Value w1381(const Call& c) { (void)c;   const Value S37_12938 = c.fn->held_()[0];  Value a2_12940 = c[0]; Value i_12941 = c[1]; 
return ({ const Value t22260 = a2_12940; ({ const Value t22261[] = {Value(({ double t22262 = (num(get(S37_12938, NM(0), SITE(14399))) - 2.0); (t22262 + (num(i_12941) * 1.3)); })), get(S37_12938, NM(74), SITE(14400))}; invoke(t22260, NM(886), SITE(14401), t22261, uint32_t(2)); }); });
}
// trace2 40693
Value f1495(Value p_13854, Value str_13855, Value ax2_13856, Value voids_13857) { Globals& G = *now_; 
for (Walk t24266(({ const Value t24267 = str_13855; ({ const Value t24268[] = {TX(1371)}; invoke(t24267, NM(45), SITE(15932), t24268, uint32_t(1)); }); })); t24266.next();) { Value part_13858 = t24266.now();
{
Value w_13859 = ({ const Value t24270 = ({ const Value t24269 = part_13858; invoke(t24269, NM(1025), SITE(15933), nullptr, uint32_t(0)); }); ({ const Value t24271[] = {regex(TX(1372), "")}; invoke(t24270, NM(45), SITE(15934), t24271, uint32_t(1)); }); });
if (!truthy(element(w_13859, 0.0))) {
continue;
}
if (equal(element(w_13859, 0.0), TX(1373))) {
{
{ double i_13866 = 1.0;
for (; ({ double t24273 = i_13866; less(Value(t24273), lengthOf(w_13859, SITE(15935)), 0); }); (i_13866 = (i_13866 + 1.0))) {
{
if (equal(element(w_13859, i_13866), TX(1373))) {
continue;
}
const Value t24275 = listOf(({ const Value t24274[] = {element(w_13859, i_13866)}; call(G.num3_1100, undefined, t24274, uint32_t(1)); })); Value x_13867 = element(t24275, 0.0); Value y_13868 = element(t24275, 1.0); Value r_13869 = element(t24275, 2.0);
(void)({ const Value t24276 = p_13854; ({ const Value t24277[] = {add(x_13867, r_13869), y_13868}; invoke(t24276, NM(139), SITE(15936), t24277, uint32_t(2)); }); });
(void)({ const Value t24278 = p_13854; ({ const Value t24279[] = {x_13867, y_13868, r_13869, Value(0.0), Value(G.TAU21_1091)}; invoke(t24278, NM(146), SITE(15937), t24279, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_13859, 0.0), TX(1374))) {
{
{ double i_13870 = 1.0;
for (; ({ double t24281 = i_13870; less(Value(t24281), lengthOf(w_13859, SITE(15938)), 0); }); (i_13870 = (i_13870 + 1.0))) {
{
const Value t24283 = listOf(({ const Value t24282[] = {element(w_13859, i_13870)}; call(G.num3_1100, undefined, t24282, uint32_t(1)); })); Value x_13871 = element(t24283, 0.0); Value y_13872 = element(t24283, 1.0); Value W6_13873 = element(t24283, 2.0); Value H5_13874 = element(t24283, 3.0); Value t24284 = element(t24283, 4.0); if (t24284.undef()) t24284 = Value(0.0); Value R3_13875 = t24284; Value t24285 = element(t24283, 5.0); if (t24285.undef()) t24285 = Value(0.0); Value deg_13876 = t24285; double a2_13877 = ((num(deg_13876) * G.TAU21_1091) / 360.0); double c2_13878 = std::cos(a2_13877); double d_13879 = std::sin(a2_13877); double q2_13880 = ({ double t24286 = (num(W6_13873) / 2.0); Jmin(Jmin(num(R3_13875), t24286), (num(H5_13874) / 2.0)); });
for (Walk t24287(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t24287.next();) { const Value t24288 = listOf(t24287.now()); Value k_13884 = element(t24288, 0.0); Value sx_13885 = element(t24288, 1.0); Value sy_13886 = element(t24288, 2.0);
{
double u_13887 = (num(sx_13885) * ((num(W6_13873) / 2.0) - q2_13880)); double v_13888 = (num(sy_13886) * ((num(H5_13874) / 2.0) - q2_13880)); const Value t24289 = listOf(f1496(u_13887, v_13888, x_13871, c2_13878, d_13879, y_13872)); Value X_13889 = element(t24289, 0.0); Value Y_13890 = element(t24289, 1.0); double b_13891 = (a2_13877 + (({ double t24290 = (num(k_13884) - 1.0); (t24290 * G.TAU21_1091); }) / 4.0));
if (!truthy(k_13884)) {
(void)({ const Value t24291 = p_13854; ({ const Value t24292[] = {add(X_13889, Value((q2_13880 * std::cos(b_13891)))), add(Y_13890, Value((q2_13880 * std::sin(b_13891))))}; invoke(t24291, NM(139), SITE(15939), t24292, uint32_t(2)); }); });
}
if (truthy(q2_13880)) {
(void)({ const Value t24293 = p_13854; ({ const Value t24294[] = {X_13889, Y_13890, Value(q2_13880), Value(b_13891), Value((b_13891 + (G.TAU21_1091 / 4.0)))}; invoke(t24293, NM(146), SITE(15940), t24294, uint32_t(5)); }); });
} else {
(void)({ const Value t24295 = p_13854; ({ const Value t24296[] = {X_13889, Y_13890}; invoke(t24295, NM(138), SITE(15941), t24296, uint32_t(2)); }); });
}
}
}
(void)({ const Value t24297 = p_13854; invoke(t24297, NM(137), SITE(15942), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_13860 = Value(array()); Box* open10_13861 = box(Value(false));
bool close3_13862 = equal(element(w_13859, (num(lengthOf(w_13859, SITE(15943))) - 1.0)), TX(1375));
if (close3_13862) {
(void)({ const Value t24298 = w_13859; invoke(t24298, NM(178), SITE(15944), nullptr, uint32_t(0)); });
}
Value items_13863 = ({ const Value t24299 = w_13859; ({ const Value t24300[] = {Value(function(w1497, "", 1, {ax2_13856}, 2))}; invoke(t24299, NM(41), SITE(15945), t24300, uint32_t(1)); }); });
(void)({ const Value t24301 = items_13863; ({ const Value t24302[] = {Value(function(w1498, "", 2, {items_13863}, 2))}; invoke(t24301, NM(12), SITE(15946), t24302, uint32_t(1)); }); });
Value go4_13864 = Value(function(w1499, "go4", 2, {Value(reinterpret_cast<uint64_t>(open10_13861), 0), p_13854}, 2));

if (!truthy(({ const Value t24303 = items_13863; ({ const Value t24304[] = {Value(function(w1504, "", 1, {}, 2))}; invoke(t24303, NM(8), SITE(15947), t24304, uint32_t(1)); }); }))) {
{
(void)f1500(items_13863, Value(close3_13862), go4_13864, p_13854);
if (close3_13862) {
(void)({ const Value t24305 = p_13854; invoke(t24305, NM(137), SITE(15948), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t24306(items_13863); t24306.next();) { Value t_13945 = t24306.now();
if (truthy(get(t_13945, NM(994), SITE(15949)))) {
{
double s2_13946 = std::sqrt(({ double t24309 = ({ Value t24307 = get(t_13945, NM(65), SITE(15950)); (num(t24307) * num(get(t_13945, NM(65), SITE(15951)))); }); (t24309 - Jpow(({ Value t24308 = get(t_13945, NM(100), SITE(15952)); (num(t24308) - num(get(t_13945, NM(1026), SITE(15953)))); }), 2.0)); })); double e_13947 = std::sqrt(({ double t24312 = ({ Value t24310 = get(t_13945, NM(65), SITE(15954)); (num(t24310) * num(get(t_13945, NM(65), SITE(15955)))); }); (t24312 - Jpow(({ Value t24311 = get(t_13945, NM(169), SITE(15956)); (num(t24311) - num(get(t_13945, NM(1026), SITE(15957)))); }), 2.0)); })); double a0_13948 = std::atan2(({ Value t24313 = get(t_13945, NM(100), SITE(15958)); (num(t24313) - num(get(t_13945, NM(1026), SITE(15959)))); }), s2_13946); double a1_13949 = ({ double t24316 = std::atan2(({ Value t24314 = get(t_13945, NM(169), SITE(15960)); (num(t24314) - num(get(t_13945, NM(1026), SITE(15961)))); }), (-e_13947)); (t24316 + (({ Value t24315 = get(t_13945, NM(169), SITE(15962)); less(t24315, get(t_13945, NM(1026), SITE(15963)), 0); }) ? G.TAU21_1091 : 0.0)); });
(void)({ const Value t24317 = run9_13860; ({ const Value t24318[] = {made(SHAPE(284), {add(get(t_13945, NM(1027), SITE(15964)), Value(s2_13946)), get(t_13945, NM(100), SITE(15965)), Value(1.0)})}; invoke(t24317, NM(5), SITE(15966), t24318, uint32_t(1)); }); });
(void)f1500(run9_13860, undefined, go4_13864, p_13854);
(void)({ const Value t24319 = p_13854; ({ const Value t24320[] = {get(t_13945, NM(1027), SITE(15967)), get(t_13945, NM(1026), SITE(15968)), get(t_13945, NM(65), SITE(15969)), Value(a0_13948), Value(a1_13949), Value(false)}; invoke(t24319, NM(146), SITE(15970), t24320, uint32_t(6)); }); });
(void)(run9_13860 = listed({made(SHAPE(284), {Value((num(get(t_13945, NM(1027), SITE(15971))) - e_13947)), get(t_13945, NM(169), SITE(15972)), Value(1.0)})}));
if (truthy(voids_13857)) {
{
Value j_13950 = ({ const Value t24321 = items_13863; ({ const Value t24322[] = {t_13945}; invoke(t24321, NM(328), SITE(15973), t24322, uint32_t(1)); }); }); Value f3_13951 = ({ const Value t24324 = element(items_13863, (num(j_13950) - 1.0)); truthy(t24324) ? t24324 : ({ const bool t24323 = close3_13862; !t24323 ? Value(t24323) : element(items_13863, (num(lengthOf(items_13863, SITE(15974))) - 1.0)); }); }); Value g_13952 = ({ const Value t24326 = element(items_13863, add(j_13950, Value(1.0))); truthy(t24326) ? t24326 : ({ const bool t24325 = close3_13862; !t24325 ? Value(t24325) : element(items_13863, 0.0); }); });
if (truthy(f1505(f3_13951, add(get(t_13945, NM(1027), SITE(15975)), Value(s2_13946))))) {
{
(void)({ const Value t24327 = voids_13857; ({ const Value t24328[] = {get(f3_13951, NM(0), SITE(15976)), get(f3_13951, NM(33), SITE(15977))}; invoke(t24327, NM(139), SITE(15978), t24328, uint32_t(2)); }); });
(void)({ const Value t24329 = voids_13857; ({ const Value t24330[] = {add(get(t_13945, NM(1027), SITE(15979)), Value(s2_13946)), get(t_13945, NM(100), SITE(15980))}; invoke(t24329, NM(138), SITE(15981), t24330, uint32_t(2)); }); });
}
} else {
(void)({ const Value t24331 = voids_13857; ({ const Value t24332[] = {add(get(t_13945, NM(1027), SITE(15982)), Value(s2_13946)), get(t_13945, NM(100), SITE(15983))}; invoke(t24331, NM(139), SITE(15984), t24332, uint32_t(2)); }); });
}
(void)({ const Value t24333 = voids_13857; ({ const Value t24334[] = {get(t_13945, NM(1027), SITE(15985)), get(t_13945, NM(1026), SITE(15986)), get(t_13945, NM(65), SITE(15987)), Value(a0_13948), Value(a1_13949), Value(false)}; invoke(t24333, NM(146), SITE(15988), t24334, uint32_t(6)); }); });
if (truthy(f1505(g_13952, Value((num(get(t_13945, NM(1027), SITE(15989))) - e_13947))))) {
(void)({ const Value t24335 = voids_13857; ({ const Value t24336[] = {get(g_13952, NM(0), SITE(15990)), get(g_13952, NM(33), SITE(15991))}; invoke(t24335, NM(138), SITE(15992), t24336, uint32_t(2)); }); });
}
(void)({ const Value t24337 = voids_13857; invoke(t24337, NM(137), SITE(15993), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t24338 = run9_13860; ({ const Value t24339[] = {t_13945}; invoke(t24338, NM(5), SITE(15994), t24339, uint32_t(1)); }); });
}
}
(void)f1500(run9_13860, undefined, go4_13864, p_13854);
if (close3_13862) {
(void)({ const Value t24340 = p_13854; invoke(t24340, NM(137), SITE(15995), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 41188
Value w1549(const Call& c) { Globals& G = *now_; (void)c;   const Value V3_14202 = c.fn->held_()[0]; const Value k_14225 = c.fn->held_()[1]; const Value K_14204 = c.fn->held_()[2]; const Value z_14226 = c.fn->held_()[3]; const Value d_14196 = c.fn->held_()[4]; const Value real3_14227 = c.fn->held_()[5]; const Value ax2_14198 = c.fn->held_()[6]; const Value S37_14205 = c.fn->held_()[7];  Value t_14230 = c[0]; Value n3_14231 = c[1]; 
if (truthy(({ Value t24966; t24966 = ({ const Value t24967 = element(get(V3_14202, NM(892), SITE(16364)), k_14225); if (t24967.none()) goto L24965; ({ const Value t24968[] = {n3_14231}; invoke(t24967, NM(10), SITE(16365), t24968, uint32_t(1)); }); }); L24965: t24966; }))) {
return undefined;
}
Value q2_14232 = element(K_14204, add(z_14226, n3_14231));
if (truthy(({ const bool t24970 = !truthy(q2_14232); t24970 ? Value(t24970) : ({ const Value t24969 = get(d_14196, NM(233), SITE(16366)); !truthy(t24969) ? t24969 : Value(!equal(get(q2_14232, NM(9), SITE(16367)), TX(189))); }); }))) {
return ({ const Value t24971 = real3_14227; ({ const Value t24972[] = {t_14230}; invoke(t24971, NM(5), SITE(16368), t24972, uint32_t(1)); }); });
}
if (equal(get(q2_14232, NM(9), SITE(16369)), TX(1425))) {
{
Value P14_14233 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14233, t_14230, ax2_14198, undefined);
(void)({ const Value t24973 = get(S37_14205, NM(1005), SITE(16370)); ({ const Value t24974[] = {made(SHAPE(297), {get(P14_14233, NM(232), SITE(16371)), get(q2_14232, NM(107), SITE(16372)), get(q2_14232, NM(994), SITE(16373))})}; invoke(t24973, NM(5), SITE(16374), t24974, uint32_t(1)); }); });
}
} else {
if (!equal(get(q2_14232, NM(9), SITE(16375)), TX(189))) {
{
Value P14_14234 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14234, t_14230, ax2_14198, undefined);
Value y_14235 = ({ const Value t24976 = ({ const Value t24975 = get(P14_14234, NM(232), SITE(16376)); invoke(t24975, NM(605), SITE(16377), nullptr, uint32_t(0)); }); ({ const Value t24977[] = {Value(function(w1550, "", 1, {}, 2))}; invoke(t24976, NM(41), SITE(16378), t24977, uint32_t(1)); }); });
(void)({ const Value t24978 = element(S37_14205, get(q2_14232, NM(9), SITE(16379))); ({ const Value t24979[] = {made(SHAPE(298), {f1539(t_14230, ax2_14198), ({ const Value t24980 = global(NM(39), SITE(16380)); ({ Arr* t24981 = array(1); spread(t24981, y_14235); const Value t24981r = invoke(t24980, NM(251), SITE(16381), t24981->a, uint32_t(t24981->n)); keep(t24981); t24981r; }); }), ({ const Value t24982 = global(NM(39), SITE(16382)); ({ Arr* t24983 = array(1); spread(t24983, y_14235); const Value t24983r = invoke(t24982, NM(252), SITE(16383), t24983->a, uint32_t(t24983->n)); keep(t24983); t24983r; }); })})}; invoke(t24978, NM(5), SITE(16384), t24979, uint32_t(1)); }); });
}
}
}
return undefined;
}
// bare6 42876
Value f1656(Value p_14979, Value x_14980, Value y_14981, Value k_14982, double d_14983, double g_14984, Value c2_14895) { 
double w_14985 = (((0.8 + (1.7 * num(get(p_14979, NM(327), SITE(17890))))) * num(k_14982)) * g_14984); double h4_14986 = (w_14985 * 0.2);
(void)({ const Value t27115 = c2_14895; ({ const Value t27116[] = {Value((num(x_14980) - w_14985)), add(y_14981, Value(d_14983))}; invoke(t27115, NM(139), SITE(17891), t27116, uint32_t(2)); }); });
(void)({ const Value t27117 = c2_14895; ({ const Value t27118[] = {Value((num(x_14980) - (w_14985 * 0.5))), Value((num(add(y_14981, Value(d_14983))) - h4_14986))}; invoke(t27117, NM(138), SITE(17892), t27118, uint32_t(2)); }); });
(void)({ const Value t27119 = c2_14895; ({ const Value t27120[] = {add(x_14980, Value((w_14985 * 0.2))), Value((num(add(y_14981, Value(d_14983))) - (h4_14986 * 0.8)))}; invoke(t27119, NM(138), SITE(17893), t27120, uint32_t(2)); }); });
(void)({ const Value t27121 = c2_14895; ({ const Value t27122[] = {add(x_14980, Value((w_14985 * 0.95))), Value((num(add(y_14981, Value(d_14983))) - (h4_14986 * 0.1)))}; invoke(t27121, NM(138), SITE(17894), t27122, uint32_t(2)); }); });
(void)({ const Value t27123 = c2_14895; ({ const Value t27124[] = {add(x_14980, Value((w_14985 * 0.5))), add(add(y_14981, Value(d_14983)), Value((h4_14986 * 0.8)))}; invoke(t27123, NM(138), SITE(17895), t27124, uint32_t(2)); }); });
(void)({ const Value t27125 = c2_14895; ({ const Value t27126[] = {Value((num(x_14980) - (w_14985 * 0.35))), add(add(y_14981, Value(d_14983)), Value(h4_14986))}; invoke(t27125, NM(138), SITE(17896), t27126, uint32_t(2)); }); });
(void)({ const Value t27127 = c2_14895; invoke(t27127, NM(137), SITE(17897), nullptr, uint32_t(0)); });
return undefined;
}
// done2 43945
Value f1741(Box* l_15406, Value z0_15402, Value Q_15262, Value c2_15250, Value PX_15251, Value X02_15264, Value dX_15266, Value PY_15252, Value P14_15267, double a2_15404, Value z1_15403, double b_15405) { 
if (less(lengthOf(l_15406->v, SITE(18374)), Value(1.0), 1)) {
{
(void)({ const Value t27758 = l_15406->v; ({ const Value t27759[] = {Value(function(w1742, "", 2, {z0_15402, Q_15262, c2_15250, PX_15251, X02_15264, dX_15266, PY_15252, P14_15267, Value(a2_15404)}, 2))}; invoke(t27758, NM(12), SITE(18375), t27759, uint32_t(1)); }); });
for (Walk t27760(({ const Value t27761 = l_15406->v; invoke(t27761, NM(177), SITE(18376), nullptr, uint32_t(0)); })); t27760.next();) { Value i_15411 = t27760.now();
{
Value z_15412 = ({ const Value t27762[] = {element(Q_15262, i_15411)}; call(z1_15403, undefined, t27762, uint32_t(1)); });
(void)({ const Value t27763 = c2_15250; ({ const Value t27764[] = {({ const Value t27765[] = {add(X02_15264, Value((num(i_15411) * num(dX_15266)))), z_15412}; call(PX_15251, undefined, t27765, uint32_t(2)); }), ({ const Value t27766[] = {add(element(P14_15267, i_15411), Value(b_15405)), z_15412}; call(PY_15252, undefined, t27766, uint32_t(2)); })}; invoke(t27763, NM(138), SITE(18377), t27764, uint32_t(2)); }); });
}
}
(void)({ const Value t27767 = c2_15250; invoke(t27767, NM(137), SITE(18378), nullptr, uint32_t(0)); });
}
}
(void)(l_15406->v = Value(array()));
return undefined;
}
// h4 45320
double f1788(double a2_16174, double b_16175, Value seed2_16163, Value r_16164, double i_16165, Box* n3_16169) { Globals& G = *now_; 
return (a2_16174 + ((b_16175 - a2_16174) * num(({ const Value t29127[] = {seed2_16163, add(Value(3260.0), get(r_16164, NM(1192), SITE(18936))), Value(i_16165), (n3_16169->v = Value((num(n3_16169->v) + 1.0)))}; call(G.hash_29, undefined, t29127, uint32_t(4)); }))));
}
// valley2 45926
Value f1807(Value K_16437, Value H5_16438, Value a2_16439, Value was_16440, Value z_16441) { Globals& G = *now_; 
if ((less(z_16441, Value(480.0), 0) || less(was_16440, Value(16000.0), 1))) {
return undefined;
}
const Value t29473 = K_16437; needObject(t29473); Value c2_16442 = get(t29473, NM(99), SITE(19264)); Value css11_16443 = get(t29473, NM(188), SITE(19265)); Value mixc12_16444 = get(t29473, NM(189), SITE(19266)); Value L2_16445 = get(t29473, NM(190), SITE(19267)); Value box10_16446 = get(t29473, NM(204), SITE(19268)); Value right_16447 = get(t29473, NM(264), SITE(19269)); Value s2_16448 = get(t29473, NM(81), SITE(19270)); Value PX_16449 = get(t29473, NM(260), SITE(19271)); Value PY_16450 = get(t29473, NM(261), SITE(19272)); Value f3_16451 = get(t29473, NM(154), SITE(19273)); Value dz_16452 = get(t29473, NM(249), SITE(19274)); Value world_16453 = get(t29473, NM(90), SITE(19275)); Value land_16454 = get(t29473, NM(62), SITE(19276)); Value here3_16455 = get(t29473, NM(91), SITE(19277)); Value bot_16456 = get(t29473, NM(258), SITE(19278)); double zz_16457 = std::sqrt((num(was_16440) * num(z_16441))); double m3_16458 = (num(f3_16451) / num(add(Value(zz_16457), dz_16452))); double G14_16459 = 2600.0; Value eye3_16460 = ({ const Value t29474 = get(K_16437, NM(575), SITE(19279)); !t29474.none() ? t29474 : get(here3_16455, NM(338), SITE(19280)); }); Value x02_16461 = ({ const Value t29475[] = {s2_16448, Value(zz_16457)}; call(PX_16449, undefined, t29475, uint32_t(2)); });

Value P14_16464 = Value(array());
double y02_16465 = 1000000000.0; double y12_16466 = (-1000000000.0);
{ double x_16481 = (num(get(box10_16446, NM(0), SITE(19281))) - 20.0);
for (; ({ double t29477 = x_16481; less(Value(t29477), add(right_16447, Value(40.0)), 2); }); (void)(x_16481 = (x_16481 + 20.0))) {
{
Value X_16482 = add(s2_16448, Value(((x_16481 - num(x02_16461)) / m3_16458))); Value y_16483 = ({ const Value t29478[] = {Value(({ double t29480 = f1809(X_16482, G14_16459, zz_16457, H5_16438, z_16441, eye3_16460, land_16454); (t29480 + ((2.2 + (zz_16457 * 0.0006)) * num(({ const Value t29479[] = {get(H5_16438, NM(72), SITE(19282)), Value(3451.0), Value((num(X_16482) / 170.0)), z_16441}; call(G.noise_30, undefined, t29479, uint32_t(4)); })))); })), Value(zz_16457)}; call(PY_16450, undefined, t29478, uint32_t(2)); });
(void)({ const Value t29481 = P14_16464; ({ const Value t29482[] = {Value(x_16481), y_16483}; invoke(t29481, NM(5), SITE(19283), t29482, uint32_t(2)); }); });
(void)(y02_16465 = Jmin(y02_16465, num(y_16483)));
(void)(y12_16466 = Jmax(y12_16466, num(y_16483)));
}
} }
if (({ double t29484 = y02_16465; less(Value(t29484), ({ const Value t29483 = bot_16456; !t29483.none() ? t29483 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16467 = ({ const Value t29485[] = {({ const Value t29486[] = {get(L2_16445, NM(238), SITE(19284)), get(L2_16445, NM(305), SITE(19285)), Value(0.3)}; call(mixc12_16444, undefined, t29486, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L2_16445, NM(223), SITE(19286))))))}; call(mixc12_16444, undefined, t29485, uint32_t(3)); }); double soft9_16468 = Jmax(3.0, (16.0 * m3_16458)); Value g_16469 = ({ const Value t29487 = c2_16442; ({ const Value t29488[] = {Value(0.0), Value(y02_16465), Value(0.0), Value((y12_16466 + soft9_16468))}; invoke(t29487, NM(225), SITE(19287), t29488, uint32_t(4)); }); }); double k_16470 = ({ double t29492 = (0.9 * num(({ const Value t29489[] = {a2_16439, Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t29489, uint32_t(3)); }))); (t29492 * (1.0 - num(({ const Value t29490[] = {({ const Value t29491 = get(here3_16455, NM(1154), SITE(19288)); truthy(t29491) ? t29491 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t29490, uint32_t(3)); })))); });
(void)({ const Value t29493 = g_16469; ({ const Value t29494[] = {Value(0.0), ({ const Value t29495[] = {({ const Value t29496[] = {col_16467, element(({ const Value t29497 = L2_16445; ({ const Value t29498[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29497, NM(159), SITE(19289), t29498, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc12_16444, undefined, t29496, uint32_t(3)); }), Value((0.55 * k_16470))}; call(css11_16443, undefined, t29495, uint32_t(2)); })}; invoke(t29493, NM(226), SITE(19290), t29494, uint32_t(2)); }); });
(void)({ const Value t29499 = g_16469; ({ const Value t29500[] = {Value(1.0), ({ const Value t29501[] = {col_16467, Value(k_16470)}; call(css11_16443, undefined, t29501, uint32_t(2)); })}; invoke(t29499, NM(226), SITE(19291), t29500, uint32_t(2)); }); });
(void)({ const Value t29502 = g_16469; set(c2_16442, NM(49), t29502, SITE(19292)); t29502; });
(void)({ const Value t29503 = c2_16442; invoke(t29503, NM(132), SITE(19293), nullptr, uint32_t(0)); });
(void)({ const Value t29504 = c2_16442; ({ const Value t29505[] = {element(P14_16464, 0.0), element(P14_16464, 1.0)}; invoke(t29504, NM(139), SITE(19294), t29505, uint32_t(2)); }); });
{ double i_16484 = 2.0;
for (; ({ double t29507 = i_16484; less(Value(t29507), lengthOf(P14_16464, SITE(19295)), 0); }); (void)(i_16484 = (i_16484 + 2.0))) {
(void)({ const Value t29508 = c2_16442; ({ const Value t29509[] = {element(P14_16464, i_16484), element(P14_16464, (i_16484 + 1.0))}; invoke(t29508, NM(138), SITE(19296), t29509, uint32_t(2)); }); });
} }
double foot7_16471 = ({ Value t29511 = ({ const Value t29510 = bot_16456; !t29510.none() ? t29510 : Value(1000000000.0); }); Jmin(num(t29511), ((y12_16466 + (90.0 * m3_16458)) + 12.0)); });
(void)({ const Value t29512 = c2_16442; ({ const Value t29513[] = {add(right_16447, Value(40.0)), Value(foot7_16471)}; invoke(t29512, NM(138), SITE(19297), t29513, uint32_t(2)); }); });
(void)({ const Value t29514 = c2_16442; ({ const Value t29515[] = {Value((num(get(box10_16446, NM(0), SITE(19298))) - 20.0)), Value(foot7_16471)}; invoke(t29514, NM(138), SITE(19299), t29515, uint32_t(2)); }); });
(void)({ const Value t29516 = c2_16442; invoke(t29516, NM(137), SITE(19300), nullptr, uint32_t(0)); });
(void)({ const Value t29517 = c2_16442; invoke(t29517, NM(134), SITE(19301), nullptr, uint32_t(0)); });
return undefined;
}
// r 48602
Value f1836(double q3_16725, Value LT_16629, double j0_16718, double i0_16717, Value n3_16716) { Globals& G = *now_; 
return ({ const Value t30158[] = {element(LT_16629, (j0_16718 + q3_16725)), element(LT_16629, (i0_16717 + q3_16725)), n3_16716}; call(G.mix_26, undefined, t30158, uint32_t(3)); });
}
// function 48774
Value w1848(const Call& c) { (void)c;   const Value M1_16678 = c.fn->held_()[0]; const double grey_16673 = num(c.fn->held_()[1]); const Value land_16680 = c.fn->held_()[2]; const Value dusty2_16675 = c.fn->held_()[3]; const double share__16674 = num(c.fn->held_()[4]);  Value o_16807 = c[0]; 
return f1846(o_16807, M1_16678, grey_16673, land_16680, dusty2_16675, share__16674);
}
// see3 51326
Value f1945(Value T5_17944) { Globals& G = *now_; 
return ({ const Value t33521[] = {Value(((num(T5_17944) - 28.0) / 22.0))}; call(G.clamp_25, undefined, t33521, uint32_t(1)); });
}
// base9 52746
double f2045(Value X_18632, Value world_17095, Value a2_18599) { 
return ({ double t35562 = Jround(num(({ const Value t35560 = world_17095; ({ const Value t35561[] = {a2_18599}; invoke(t35560, NM(338), SITE(22833), t35561, uint32_t(1)); }); }))); (t35562 + (0.05 * (num(X_18632) - num(a2_18599)))); });
}
// ride4 53101
Value f2065(Value o_18805, Value z_18806, Value H5_18807, Value world_17095, Box* f3_17114, Box* dz_17106, Box* PX_17125, Value box10_17094, Box* right_17124, Box* PY_17126, Box* vel_17102, Box* headlamp_17333, Box* glare_17161, Box* thick_17163, Box* c2_17093, Box* L2_17146, Box* time_17108, Box* own8_17101, Box* mo_17100, Box* veh_17331, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Box* need3_17154, Box* bore_17153, Box* SOFT7_17149, Box* onGround_17152, Box* keep4_17197, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* land_17111, Value st4_17096, Box* v_17103, Box* k_17113, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* here3_17117, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* tone3_17186, Box* across2_17255, Box* airy2_17184, Box* frost_17176, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* eye3_17118, Box* note2_17191, Box* rests_17097, Box* facing_17133, Box* w_17098) { Globals& G = *now_; if (missing(H5_18807)) H5_18807 = get(world_17095, NM(338), SITE(23131)); 
double m3_18808 = (num(f3_17114->v) / num(add(z_18806, dz_17106->v))); Value x_18809 = f2094(get(o_18805, NM(81), SITE(23132)), z_18806, carX_17120, s2_17116, f3_17114, dz_17106); double W6_18810 = (num(get(o_18805, NM(11), SITE(23133))) * m3_18808);
if ((less(x_18809, Value(({ Value t36036 = get(box10_17094, NM(0), SITE(23134)); (num(t36036) - (truthy(get(o_18805, NM(547), SITE(23135))) ? (9.0 * m3_18808) : W6_18810)); })), 0) || less(x_18809, add(right_17124->v, Value((truthy(get(o_18805, NM(547), SITE(23136))) ? (9.0 * m3_18808) : W6_18810))), 1))) {
return undefined;
}
double y_18811 = f2095(({ const Value t36037[] = {get(o_18805, NM(81), SITE(23137))}; call(H5_18807, undefined, t36037, uint32_t(1)); }), z_18806, yh_17122, H0_17119, f3_17114, dz_17106); double rel_18812 = ((std::fabs((num(vel_17102->v) - ({ Value t36038 = get(o_18805, NM(85), SITE(23138)); (num(t36038) * num(get(o_18805, NM(141), SITE(23139)))); }))) * 0.012) * m3_18808); double a2_18813 = (1.0 / (1.0 + (rel_18812 / 30.0))); Value beam2_18814 = ((f2104(o_18805) || (less(get(o_18805, NM(93), SITE(23140)), Value(2.0), 1) && !truthy(get(o_18805, NM(896), SITE(23141))))) ? Value(0.0) : f2105(o_18805, L2_17146, world_17095, need3_17154));
if (less(beam2_18814, Value(0.01), 1)) {
(void)({ Value t36043 = add(x_18809, Value(((({ Value t36039 = get(o_18805, NM(85), SITE(23142)); (num(t36039) * num(get(o_18805, NM(11), SITE(23143)))); }) * 0.48) * m3_18808))); Value t36044 = get(o_18805, NM(85), SITE(23144)); double t36045 = (({ double t36040 = (0.035 * (0.1 + (0.9 * num(glare_17161->v)))); (t36040 + (0.26 * num(thick_17163->v))); }) * num(beam2_18814)); f2080(t36043, Value(y_18811), Value(m3_18808), t36044, Value(t36045), Value(20.0), z_18806, ({ Value t36042 = get(o_18805, NM(81), SITE(23145)); add(t36042, Value((({ Value t36041 = get(o_18805, NM(85), SITE(23146)); (num(t36041) * num(get(o_18805, NM(11), SITE(23147)))); }) * 0.48))); }), H5_18807, world_17095, PY_17126, yh_17122, H0_17119, f3_17114, dz_17106, c2_17093); });
}
(void)f2060(x_18809, y_18811, W6_18810, z_18806, get(o_18805, NM(85), SITE(23148)), f3_17114, dz_17106, world_17095, L2_17146, bore_17153, SOFT7_17149, onGround_17152, s2_17116, carX_17120, PX_17125, PY_17126, c2_17093, yh_17122, H0_17119);
(void)({ Value t36050 = c2_17093->v; double t36051 = std::atan((({ Value t36048 = ({ const Value t36046[] = {add(get(o_18805, NM(81), SITE(23149)), Value(1.0))}; call(H5_18807, undefined, t36046, uint32_t(1)); }); (num(t36048) - num(({ const Value t36047[] = {Value((num(get(o_18805, NM(81), SITE(23150))) - 1.0))}; call(H5_18807, undefined, t36047, uint32_t(1)); }))); }) / 2.0)); Value t36052 = get(L2_17146->v, NM(179), SITE(23151)); f438(t36050, o_18805, x_18809, y_18811, m3_18808, t36051, t36052, time_17108->v, ((less(get(o_18805, NM(85), SITE(23152)), Value(0.0), 1) && less(get(o_18805, NM(81), SITE(23153)), own8_17101->v, 1)) && ({ Value t36049 = get(o_18805, NM(81), SITE(23154)); less(t36049, add(own8_17101->v, Value(50.0)), 0); }))); });
(void)({ Value t36054; t36054 = ({ const Value t36055 = mo_17100->v; if (t36055.none()) goto L36053; ({ const Value t36056[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), o_18805, x_18809, Value(y_18811), Value(m3_18808), Value(less(beam2_18814, Value(0.3), 1))}; invoke(t36055, NM(1426), SITE(23155), t36056, uint32_t(6)); }); }); L36053: t36054; });
(void)({ Value t36058; t36058 = ({ const Value t36059 = get(world_17095, NM(62), SITE(23156)); const Value t36060 = get(t36059, NM(1427), SITE(23157)); if (t36060.none()) goto L36057; ({ const Value t36061[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), o_18805, x_18809, Value(y_18811), Value(m3_18808), z_18806}; call(t36060, t36059, t36061, uint32_t(6)); }); }); L36057: t36058; });
if ((std::fabs(num(({ const Value t36062 = get(o_18805, NM(1197), SITE(23158)); truthy(t36062) ? t36062 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t36063 = c2_17093->v; invoke(t36063, NM(54), SITE(23159), nullptr, uint32_t(0)); });
(void)({ Value t36064 = get(o_18805, NM(85), SITE(23160)); Value t36065 = get(o_18805, NM(1197), SITE(23161)); Value t36066 = get(o_18805, NM(141), SITE(23162)); f2064(t36064, t36065, t36066, x_18809, y_18811, get(o_18805, NM(11), SITE(23163)), c2_17093, eye3_17118); });
(void)f2067(o_18805, z_18806, H5_18807, Value(less(beam2_18814, Value(0.5), 1)), note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
(void)({ const Value t36067 = c2_17093->v; invoke(t36067, NM(61), SITE(23164), nullptr, uint32_t(0)); });
}
} else {
(void)f2067(o_18805, z_18806, H5_18807, Value(less(beam2_18814, Value(0.5), 1)), note2_17191, c2_17093, rests_17097, f3_17114, dz_17106, tone3_17186, L2_17146, airy2_17184, pale2_17181, time_17108, PX_17125, PY_17126, mo_17100, world_17095, need3_17154, carX_17120, s2_17116, yh_17122, H0_17119, inTunnel_17203, facing_17133, sunX_17131, w_17098, near11_17229, keep4_17197, big3_17190, turn4_17110, view10_17127, along3_17294, box10_17094, right_17124, land_17111, st4_17096, v_17103, vel_17102, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, clearOf_17236, kit__17193);
}
if (less(beam2_18814, Value(0.01), 1)) {
(void)({ Value t36070 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value t36071 = add(x_18809, Value(((({ Value t36068 = get(o_18805, NM(85), SITE(23165)); (num(t36068) * num(get(o_18805, NM(11), SITE(23166)))); }) * 0.47) * m3_18808))); Value t36072 = G.LAMP_1388; f1862(t36070, t36071, (y_18811 - (0.66 * m3_18808)), (4.2 * m3_18808), t36072, ({ double t36069 = (0.8 * num(beam2_18814)); (t36069 * (0.2 + (0.8 * num(glare_17161->v)))); })); });
}
if ((rel_18812 > 7.0)) {
{
(void)({ Value t36080 = c2_17093->v; ({ const Value t36079 = ({ const Value t36073[] = {({ const Value t36074[] = {({ const Value t36075 = L2_17146->v; ({ const Value t36076[] = {({ const Value t36077[] = {({ const Value t36078 = get(o_18805, NM(229), SITE(23167)); truthy(t36078) ? t36078 : TX(1702); })}; call(G.hex2_1311, undefined, t36077, uint32_t(1)); })}; invoke(t36075, NM(229), SITE(23168), t36076, uint32_t(1)); }); }), get(L2_17146->v, NM(238), SITE(23169)), Value(0.35)}; call(G.mixc_1313, undefined, t36074, uint32_t(3)); }), Value((0.3 * (1.0 - a2_18813)))}; call(G.css_1312, undefined, t36073, uint32_t(2)); }); set(t36080, NM(131), t36079, SITE(23170)); t36079; }); });
(void)({ const double t36081 = 1.0; set(c2_17093->v, NM(135), Value(t36081), SITE(23171)); t36081; });
(void)({ const Value t36082 = c2_17093->v; invoke(t36082, NM(132), SITE(23172), nullptr, uint32_t(0)); });
for (Walk t36083(listed({Value(0.35), Value(0.8)})); t36083.next();) { Value e_18815 = t36083.now();
{
(void)({ const Value t36084 = c2_17093->v; ({ const Value t36085[] = {Value(((num(x_18809) - (W6_18810 / 2.0)) - rel_18812)), Value((y_18811 - (num(e_18815) * m3_18808)))}; invoke(t36084, NM(139), SITE(23173), t36085, uint32_t(2)); }); });
(void)({ const Value t36086 = c2_17093->v; ({ const Value t36087[] = {Value((num(x_18809) - (W6_18810 / 2.0))), Value((y_18811 - (num(e_18815) * m3_18808)))}; invoke(t36086, NM(138), SITE(23174), t36087, uint32_t(2)); }); });
(void)({ const Value t36088 = c2_17093->v; ({ const Value t36089[] = {add(x_18809, Value((W6_18810 / 2.0))), Value((y_18811 - (num(e_18815) * m3_18808)))}; invoke(t36088, NM(139), SITE(23175), t36089, uint32_t(2)); }); });
(void)({ const Value t36090 = c2_17093->v; ({ const Value t36091[] = {add(add(x_18809, Value((W6_18810 / 2.0))), Value(rel_18812)), Value((y_18811 - (num(e_18815) * m3_18808)))}; invoke(t36090, NM(138), SITE(23176), t36091, uint32_t(2)); }); });
}
}
(void)({ const Value t36092 = c2_17093->v; invoke(t36092, NM(136), SITE(23177), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2065(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore_17153 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_17152 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[32].b); const Value st4_17096 = c.fn->held_()[33]; Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* eye3_17118 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[88].b); return Value(f2065(c[0], c[1], c[2], world_17095, f3_17114, dz_17106, PX_17125, box10_17094, right_17124, PY_17126, vel_17102, headlamp_17333, glare_17161, thick_17163, c2_17093, L2_17146, time_17108, own8_17101, mo_17100, veh_17331, carX_17120, s2_17116, yh_17122, H0_17119, need3_17154, bore_17153, SOFT7_17149, onGround_17152, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, land_17111, st4_17096, v_17103, k_17113, bot_17123, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, here3_17117, sky2_17128, lamps3_17159, lampK_17156, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, near11_17229, clearOf_17236, kit__17193, eye3_17118, note2_17191, rests_17097, facing_17133, w_17098)); }
// sees3 49907
Value f2118(Value q2_19115, Box* moves_19111) { 
return Value(function(w2119, "", 0, {Value(reinterpret_cast<uint64_t>(moves_19111), 0), q2_19115}, 2));
}
// inCut 50393
bool f2147(double X_19244, Value cuts_17237) { 
for (Walk t36952(cuts_17237); t36952.next();) { Value q2_19245 = t36952.now();
if (((X_19244 > (num(get(q2_19245, NM(100), SITE(23677))) - 4.0)) && less(Value(X_19244), add(get(q2_19245, NM(169), SITE(23678)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// shoreFrom 50422
Value f2158(Value sea2_19263, double N8_19264, Value FAR__19265, Value FAR11_17248) { if (missing(FAR__19265)) FAR__19265 = FAR11_17248; 
double P15_19266 = 70.0;
double d_19267 = 1000000000.0;
{ double i_19268 = (-P15_19266);
for (; (i_19268 < N8_19264); (i_19268 = (i_19268 + 1.0))) {
{
(void)(d_19267 = (truthy(({ const Value t36978[] = {Value(i_19268)}; call(sea2_19263, undefined, t36978, uint32_t(1)); })) ? 0.0 : (d_19267 + 1.0)));
if ((i_19268 >= 0.0)) {
(void)({ double t36980 = i_19268; ({ const double t36979 = d_19267; put(FAR__19265, Value(t36980), Value(t36979)); t36979; }); });
}
}
} }
(void)(d_19267 = 1000000000.0);
{ double i_19269 = ((N8_19264 - 1.0) + P15_19266);
for (; (i_19269 >= 0.0); (i_19269 = (i_19269 - 1.0))) {
{
(void)(d_19267 = (truthy(({ const Value t36982[] = {Value(i_19269)}; call(sea2_19263, undefined, t36982, uint32_t(1)); })) ? 0.0 : (d_19267 + 1.0)));
if (((i_19269 < N8_19264) && ({ double t36983 = d_19267; less(Value(t36983), element(FAR__19265, i_19269), 0); }))) {
(void)({ double t36985 = i_19269; ({ const double t36984 = d_19267; put(FAR__19265, Value(t36985), Value(t36984)); t36984; }); });
}
}
} }
return undefined;
}
// function 56999
Value w2269(const Call& c) { (void)c;     Value q2_19988 = c[0]; 
return Value((truthy(get(q2_19988, NM(1343), SITE(24631))) ? 1.0 : 0.0));
}
// function 58546
Value w2320(const Call& c) { (void)c;   const Value on13_20327 = c.fn->held_()[0]; const Value i0_20316 = c.fn->held_()[1]; const Value dx_20319 = c.fn->held_()[2];  Value i_20328 = c[0]; 
return Value(less(({ const Value t38927[] = {Value((num(add(i0_20316, i_20328)) * num(dx_20319)))}; call(on13_20327, undefined, t38927, uint32_t(1)); }), Value(0.6), 1));
}
// dumps 58651
Value f2333(Value K_20452, Value n3_20453, Value z_20454, Value i0_20455, Value N8_20456, Value x02_20457, Value dx_20458) { Globals& G = *now_; 
const Value t39127 = K_20452; needObject(t39127); Value c2_20459 = get(t39127, NM(99), SITE(25124)); Value css11_20460 = get(t39127, NM(188), SITE(25125)); Value L2_20461 = get(t39127, NM(190), SITE(25126)); Value mixc12_20462 = get(t39127, NM(189), SITE(25127)); Value sd_20463 = get(get(K_20452, NM(90), SITE(25128)), NM(72), SITE(25129)); double G14_20464 = (num(z_20454) * 1.3); double m3_20465 = ({ Value t39128 = get(K_20452, NM(154), SITE(25130)); (num(t39128) / num(add(z_20454, get(K_20452, NM(249), SITE(25131))))); }); Value on13_20466 = ({ const Value t39129[] = {K_20452, TX(1762)}; call(G.share_1632, undefined, t39129, uint32_t(2)); });
{ Box* g_20467 = box(Value((std::floor(((num(i0_20455) * num(dx_20458)) / G14_20464)) - 1.0)));
for (bool t39130 = false;; t39130 = true) { if (t39130) { g_20467 = box(g_20467->v); (g_20467->v = Value((num(g_20467->v) + 1.0)));
 } if (!({ Value t39131 = g_20467->v; less(t39131, Value(std::ceil(((num(add(i0_20455, N8_20456)) * num(dx_20458)) / G14_20464))), 2); })) break;
{
double X_20469 = (num(({ Value t39132 = add(g_20467->v, Value(0.3)); add(t39132, Value((0.4 * num(f2334(1.0, sd_20463, g_20467, n3_20453))))); })) * G14_20464);
if ((less(f2334(0.0, sd_20463, g_20467, n3_20453), Value(0.62), 1) || less(({ const Value t39133[] = {Value(X_20469)}; call(on13_20466, undefined, t39133, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_20470 = (num(z_20454) * (0.24 + (0.2 * num(f2334(2.0, sd_20463, g_20467, n3_20453))))); Value x_20471 = ({ const Value t39134 = K_20452; ({ const Value t39135[] = {Value(X_20469), z_20454}; invoke(t39134, NM(260), SITE(25132), t39135, uint32_t(2)); }); }); Value y_20472 = ({ const Value t39136 = K_20452; ({ const Value t39137[] = {({ const Value t39138 = get(K_20452, NM(62), SITE(25133)); ({ const Value t39139[] = {Value(X_20469), z_20454}; invoke(t39138, NM(6), SITE(25134), t39139, uint32_t(2)); }); }), z_20454}; invoke(t39136, NM(261), SITE(25135), t39137, uint32_t(2)); }); }); double h4_20473 = ({ double t39140 = (less(z_20454, Value(1000.0), 1) ? 66.0 : 34.0); (t39140 * (0.7 + (0.6 * num(f2334(3.0, sd_20463, g_20467, n3_20453))))); }); double k_20474 = 3.0; Value q2_20475 = ({ Value t39141 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t39141, double(i32((num(f2334(4.0, sd_20463, g_20467, n3_20453)) * 4.0)) | i32(0.0))); });
if ((({ Value t39142 = add(x_20471, Value((w_20470 * m3_20465))); less(t39142, get(get(K_20452, NM(204), SITE(25136)), NM(0), SITE(25137)), 0); }) || ({ double t39143 = (num(x_20471) - (w_20470 * m3_20465)); less(Value(t39143), get(K_20452, NM(264), SITE(25138)), 1); }))) {
continue;
}
{ Box* e_20477 = box(Value(0.0));
for (bool t39144 = false;; t39144 = true) { if (t39144) { e_20477 = box(e_20477->v); (e_20477->v = Value((num(e_20477->v) + 1.0)));
 } if (!less(e_20477->v, Value(k_20474), 0)) break;
{
double a2_20478 = (w_20470 * (1.0 - (0.16 * num(e_20477->v)))); double b0_20479 = ((h4_20473 * num(e_20477->v)) / k_20474); double b1_20480 = ((h4_20473 * num(add(e_20477->v, Value(1.0)))) / k_20474); double s2_20481 = ((b1_20480 - b0_20479) * 1.35);
(void)({ const Value t39145 = c2_20459; invoke(t39145, NM(132), SITE(25139), nullptr, uint32_t(0)); });
for (Walk t39146(listed({listed({Value(((-a2_20478) - (truthy(e_20477->v) ? 0.0 : 60.0))), Value((truthy(e_20477->v) ? b0_20479 : (-60.0)))}), listed({Value((-a2_20478)), Value(b0_20479)}), listed({Value(((-a2_20478) + s2_20481)), Value(b1_20480)}), listed({Value((a2_20478 - s2_20481)), Value(b1_20480)}), listed({Value(a2_20478), Value(b0_20479)}), listed({Value((a2_20478 + (truthy(e_20477->v) ? 0.0 : 60.0))), Value((truthy(e_20477->v) ? b0_20479 : (-60.0)))})})); t39146.next();) { const Value t39147 = listOf(t39146.now()); Value u_20483 = element(t39147, 0.0); Value v_20484 = element(t39147, 1.0);
(void)({ const Value t39148 = c2_20459; ({ const Value t39149[] = {add(x_20471, Value((num(u_20483) * m3_20465))), Value((num(y_20472) - (num(v_20484) * m3_20465)))}; invoke(t39148, NM(138), SITE(25140), t39149, uint32_t(2)); }); });
}
(void)({ const Value t39150 = c2_20459; invoke(t39150, NM(137), SITE(25141), nullptr, uint32_t(0)); });
Value col_20482 = ({ const Value t39151 = K_20452; ({ const Value t39152[] = {z_20454, ({ const Value t39153 = K_20452; ({ const Value t39154[] = {({ const Value t39155 = L2_20461; ({ const Value t39156[] = {({ const Value t39157 = q2_20475; ({ const Value t39158[] = {Value(function(w2335, "", 1, {Value(reinterpret_cast<uint64_t>(e_20477), 0)}, 2))}; invoke(t39157, NM(41), SITE(25142), t39158, uint32_t(1)); }); })}; invoke(t39155, NM(229), SITE(25143), t39156, uint32_t(1)); }); }), Value(0.7)}; invoke(t39153, NM(245), SITE(25144), t39154, uint32_t(2)); }); })}; invoke(t39151, NM(248), SITE(25145), t39152, uint32_t(2)); }); });
(void)({ const Value t39160 = ({ const Value t39159[] = {col_20482}; call(css11_20460, undefined, t39159, uint32_t(1)); }); set(c2_20459, NM(49), t39160, SITE(25146)); t39160; });
(void)({ const Value t39161 = c2_20459; invoke(t39161, NM(134), SITE(25147), nullptr, uint32_t(0)); });
(void)({ const Value t39162 = c2_20459; invoke(t39162, NM(132), SITE(25148), nullptr, uint32_t(0)); });
(void)({ const Value t39163 = c2_20459; ({ const Value t39164[] = {add(x_20471, Value((((-a2_20478) + s2_20481) * m3_20465))), Value((num(y_20472) - (b1_20480 * m3_20465)))}; invoke(t39163, NM(139), SITE(25149), t39164, uint32_t(2)); }); });
(void)({ const Value t39165 = c2_20459; ({ const Value t39166[] = {add(x_20471, Value(((a2_20478 - s2_20481) * m3_20465))), Value((num(y_20472) - (b1_20480 * m3_20465)))}; invoke(t39165, NM(138), SITE(25150), t39166, uint32_t(2)); }); });
(void)({ const Value t39169 = ({ const Value t39167[] = {({ const Value t39168[] = {col_20482, get(L2_20461, NM(62), SITE(25151)), Value(0.4)}; call(mixc12_20462, undefined, t39168, uint32_t(3)); }), Value(0.7)}; call(css11_20460, undefined, t39167, uint32_t(2)); }); set(c2_20459, NM(131), t39169, SITE(25152)); t39169; });
(void)({ const double t39170 = 0.8; set(c2_20459, NM(135), Value(t39170), SITE(25153)); t39170; });
(void)({ const Value t39171 = c2_20459; invoke(t39171, NM(136), SITE(25154), nullptr, uint32_t(0)); });
if (((h4_20473 * m3_20465) > 24.0)) {
{
(void)({ const Value t39172 = c2_20459; invoke(t39172, NM(132), SITE(25155), nullptr, uint32_t(0)); });
{ double j_20486 = 0.0;
for (; (j_20486 < 9.0); (j_20486 = (j_20486 + 1.0))) {
{
double u_20487 = (((-a2_20478) + s2_20481) + (((num(({ double t39175 = j_20486; add(Value(t39175), ({ const Value t39174[] = {sd_20463, g_20467->v, Value(j_20486)}; call(G.hash_29, undefined, t39174, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_20478 - s2_20481)));
(void)({ const Value t39176 = c2_20459; ({ const Value t39177[] = {add(x_20471, Value((u_20487 * m3_20465))), Value((num(y_20472) - (b1_20480 * m3_20465)))}; invoke(t39176, NM(139), SITE(25156), t39177, uint32_t(2)); }); });
(void)({ const Value t39178 = c2_20459; ({ const Value t39179[] = {add(x_20471, Value(((u_20487 + 4.0) * m3_20465))), Value((num(y_20472) - ((b0_20479 + 2.0) * m3_20465)))}; invoke(t39178, NM(138), SITE(25157), t39179, uint32_t(2)); }); });
}
} }
(void)({ const Value t39182 = ({ const Value t39180[] = {({ const Value t39181[] = {col_20482, get(L2_20461, NM(62), SITE(25158)), Value(0.45)}; call(mixc12_20462, undefined, t39181, uint32_t(3)); }), Value(0.3)}; call(css11_20460, undefined, t39180, uint32_t(2)); }); set(c2_20459, NM(131), t39182, SITE(25159)); t39182; });
(void)({ const Value t39183 = c2_20459; invoke(t39183, NM(136), SITE(25160), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 63750
Value w2434(const Call& c) { (void)c;   const double Xa_21097 = num(c.fn->held_()[0]); const Value Xb_21098 = c.fn->held_()[1];  Value q3_21112 = c[0]; 
return Value((((equal(get(q3_21112, NM(9), SITE(26062)), TX(97)) && !truthy(get(q3_21112, NM(1115), SITE(26063)))) && less(get(q3_21112, NM(82), SITE(26064)), Value(Xa_21097), 1)) && less(get(q3_21112, NM(81), SITE(26065)), Xb_21098, 0)));
}
// terraces 67734
Value f2570(Value K_22075, Value n3_22076, Value z_22077, Value i0_22078, Value N8_22079, Value x02_22080, Value dx_22081, Value SP_22082, Value Y_22083) { Globals& G = *now_; 
const Value t42568 = K_22075; needObject(t42568); Value c2_22084 = get(t42568, NM(99), SITE(27260)); Value L2_22085 = get(t42568, NM(190), SITE(27261)); Value css11_22086 = get(t42568, NM(188), SITE(27262)); Value mixc12_22087 = get(t42568, NM(189), SITE(27263)); Value world_22088 = get(t42568, NM(90), SITE(27264)); Value land_22089 = get(t42568, NM(62), SITE(27265)); Value PY_22090 = get(t42568, NM(261), SITE(27266)); Value tone3_22091 = get(t42568, NM(248), SITE(27267)); Value z2_22092 = ({ Value t42569 = G.ROWS4_1910; element(t42569, add(n3_22076, Value(1.0))); }); double dx2_22093 = ({ double t42570 = (num(get(K_22075, NM(1436), SITE(27268))) * num(z2_22092)); (t42570 / num(get(K_22075, NM(154), SITE(27269)))); }); bool tea2_22094 = less(({ Value t42575 = ({ const Value t42572 = get(({ Value t42571 = get(K_22075, NM(344), SITE(27270)); element(t42571, get(K_22075, NM(345), SITE(27271))); }), NM(1516), SITE(27272)); truthy(t42572) ? t42572 : Value(0.0); }); add(t42575, ({ const Value t42574 = get(({ Value t42573 = get(K_22075, NM(344), SITE(27273)); element(t42573, get(K_22075, NM(347), SITE(27274))); }), NM(1516), SITE(27275)); truthy(t42574) ? t42574 : Value(0.0); })); }), Value(0.0), 1); double h0_22095 = (num(element(G.RISE_1950, z_22077)) * (tea2_22094 ? 0.62 : 1.0)); Value sd_22096 = get(world_22088, NM(72), SITE(27276)); Value d0_22097 = ({ const Value t42576[] = {K_22075}; call(G.dayOf_1914, undefined, t42576, uint32_t(1)); }); Value G14_22098 = construct(global(NM(369), SITE(27277)), nullptr, uint32_t(0));
Value H1_22100 = Value(array()); Value H22_22101 = Value(array()); Value ok2_22102 = Value(array());
bool here3_22103 = false;
{ double i_22112 = 0.0;
for (; less(Value(i_22112), N8_22079, 0); (i_22112 = (i_22112 + 1.0))) {
{
double X_22113 = (num(add(i0_22078, Value(i_22112))) * num(dx_22081)); Value x_22114 = add(x02_22080, Value((i_22112 * num(SP_22082)))); Value X2_22115 = ({ Value t42582 = get(K_22075, NM(81), SITE(27278)); add(t42582, Value(({ double t42581 = ({ double t42580 = (num(x_22114) - num(({ const Value t42578 = K_22075; ({ const Value t42579[] = {get(K_22075, NM(81), SITE(27279)), z2_22092}; invoke(t42578, NM(260), SITE(27280), t42579, uint32_t(2)); }); }))); (t42580 * num(add(z2_22092, get(K_22075, NM(249), SITE(27281))))); }); (t42581 / num(get(K_22075, NM(154), SITE(27282)))); }))); });
(void)({ double t42587 = i_22112; ({ const Value t42586 = ({ Value t42585 = get(element(get(land_22089, NM(573), SITE(27283)), n3_22076), NM(155), SITE(27284)); element(t42585, ({ const Value t42583 = land_22089; ({ const Value t42584[] = {n3_22076, get(K_22075, NM(154), SITE(27285)), add(i0_22078, Value(i_22112))}; invoke(t42583, NM(1345), SITE(27286), t42584, uint32_t(3)); }); })); }); put(H1_22100, Value(t42587), t42586); t42586; }); });
(void)({ double t42593 = i_22112; ({ const Value t42592 = ({ Value t42591 = get(({ Value t42588 = get(land_22089, NM(573), SITE(27287)); element(t42588, add(n3_22076, Value(1.0))); }), NM(155), SITE(27288)); element(t42591, ({ const Value t42589 = land_22089; ({ const Value t42590[] = {add(n3_22076, Value(1.0)), get(K_22075, NM(154), SITE(27289)), Value(Jround((num(X2_22115) / dx2_22093)))}; invoke(t42589, NM(1345), SITE(27290), t42590, uint32_t(3)); }); })); }); put(H22_22101, Value(t42593), t42592); t42592; }); });
if ((!truthy(i_22112) || (Jmod(num(add(i0_22078, Value(i_22112))), 6.0) == 0.0))) {
(void)(here3_22103 = less(({ const Value t42594 = world_22088; ({ const Value t42595[] = {Value(((std::floor((num(add(i0_22078, Value(i_22112))) / 6.0)) * 6.0) * num(dx_22081))), Value(function(w2573, "", 1, {}, 2))}; invoke(t42594, NM(266), SITE(27291), t42595, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t42600 = i_22112; ({ const Value t42599 = ((here3_22103 && ({ Value t42598 = element(H1_22100, i_22112); less(t42598, add(element(H22_22101, i_22112), Value(1.0)), 1); })) ? add(({ const Value t42596[] = {sd_22096, Value(1950.0), Value(({ double t42597 = (X_22113 / num(add(Value(700.0), z_22077))); (t42597 + (num(n3_22076) * 1.7)); }))}; call(G.noise_30, undefined, t42596, uint32_t(3)); }), Value((tea2_22094 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_22102, Value(t42600), t42599); t42599; }); });
}
} }
double top2_22104 = (-1000000000.0); double low9_22105 = 1000000000.0;
{ double i_22117 = 0.0;
for (; less(Value(i_22117), N8_22079, 0); (i_22117 = (i_22117 + 1.0))) {
if (less(element(ok2_22102, i_22117), Value(0.0), 1)) {
{
(void)(top2_22104 = ({ double t42602 = top2_22104; Jmax(t42602, num(element(H1_22100, i_22117))); }));
(void)(low9_22105 = ({ double t42603 = low9_22105; Jmin(t42603, num(element(H22_22101, i_22117))); }));
}
}
} }
if (({ double t42604 = top2_22104; (t42604 < low9_22105); })) {
return undefined;
}
double j0_22106 = std::ceil((low9_22105 / h0_22095)); double j1_22107 = Jmin(std::floor((top2_22104 / h0_22095)), (j0_22106 + 90.0));
{ Box* j_22121 = box(Value(j0_22106));
for (bool t42605 = false;; t42605 = true) { if (t42605) { j_22121 = box(j_22121->v); (j_22121->v = Value((num(j_22121->v) + 1.0)));
 } if (!less(j_22121->v, Value(j1_22107), 2)) break;
{
Box* run9_22122 = box(Value(array())); double gap3_22123 = 0.0; double was_22124 = 0.0;
double thin2_22125 = (truthy(Jmod(num(j_22121->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t42606[] = {sd_22096, Value(1957.0), j_22121->v}; call(G.hash_29, undefined, t42606, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t42607[] = {sd_22096, Value(1957.0), j_22121->v}; call(G.hash_29, undefined, t42607, uint32_t(3)); })))));
{ double i_22129 = 0.0;
for (; less(Value(i_22129), N8_22079, 0); (i_22129 = (i_22129 + 1.0))) {
{
if (((less(element(ok2_22102, i_22129), Value(0.0), 0) || ({ double t42609 = (num(add(j_22121->v, Value(1.0))) * h0_22095); less(Value(t42609), element(H22_22101, i_22129), 0); })) || ({ double t42610 = ((num(j_22121->v) - 1.0) * h0_22095); less(Value(t42610), element(H1_22100, i_22129), 1); }))) {
{
if (truthy(lengthOf(run9_22122->v, SITE(27292)))) {
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
}
continue;
}
}
double wob_22130 = (0.8 * num(({ const Value t42611[] = {sd_22096, Value(1951.0), Value(({ double t42612 = ((num(add(i0_22078, Value(i_22129))) * num(SP_22082)) / 70.0); (t42612 + (num(j_22121->v) * 0.35)); }))}; call(G.noise_30, undefined, t42611, uint32_t(3)); }))); double v_22131 = (({ Value t42617 = element(ok2_22102, i_22129); less(t42617, Value(({ double t42616 = (0.3 * num(({ const Value t42613[] = {sd_22096, Value(1955.0), j_22121->v}; call(G.hash_29, undefined, t42613, uint32_t(3)); }))); (t42616 + (0.1 * num(({ const Value t42614[] = {sd_22096, Value(1956.0), ({ double t42615 = (num(add(i0_22078, Value(i_22129))) / 9.0); add(Value(t42615), j_22121->v); })}; call(G.noise_30, undefined, t42614, uint32_t(3)); })))); })), 1); }) ? (num(add(j_22121->v, Value((wob_22130 * 0.55)))) * h0_22095) : NAN);
if (!(less(Value(v_22131), element(H22_22101, i_22129), 1) && less(Value(v_22131), element(H1_22100, i_22129), 0))) {
{
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
continue;
}
}
double u_22132 = ({ double t42619 = (v_22131 - num(element(H22_22101, i_22129))); (t42619 / ({ Value t42618 = element(H1_22100, i_22129); (num(t42618) - num(element(H22_22101, i_22129))); })); }); Value y2_22133 = ({ const Value t42620[] = {element(H22_22101, i_22129), z2_22092}; call(PY_22090, undefined, t42620, uint32_t(2)); });
if (less(y2_22133, add(element(Y_22083, i_22129), Value(2.0)), 0)) {
{
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
continue;
}
}
(void)(gap3_22123 = ({ double t42622 = ((num(y2_22133) - num(element(Y_22083, i_22129))) * h0_22095); (t42622 / ({ Value t42621 = element(H1_22100, i_22129); (num(t42621) - num(element(H22_22101, i_22129))); })); }));
if ((gap3_22123 < thin2_22125)) {
{
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
continue;
}
}
{
double cell3_22134 = std::floor(({ double t42623 = (num(add(i0_22078, Value(i_22129))) * num(dx_22081)); (t42623 / ((num(z_22077) * 0.8) + 90.0)); }));
if (truthy(({ const Value t42624 = lengthOf(run9_22122->v, SITE(27293)); !truthy(t42624) ? t42624 : Value(!(cell3_22134 == was_22124)); }))) {
{
(void)({ const Value t42625 = run9_22122->v; ({ const Value t42626[] = {listed({add(x02_22080, Value((i_22129 * num(SP_22082)))), ({ const Value t42627[] = {y2_22133, element(Y_22083, i_22129), Value(u_22132)}; call(G.mix_26, undefined, t42627, uint32_t(3)); }), Value(i_22129), Value(gap3_22123)})}; invoke(t42625, NM(5), SITE(27294), t42626, uint32_t(1)); }); });
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
}
}
(void)(was_22124 = cell3_22134);
}
(void)({ const Value t42628 = run9_22122->v; ({ const Value t42629[] = {listed({add(x02_22080, Value((i_22129 * num(SP_22082)))), ({ const Value t42630[] = {y2_22133, element(Y_22083, i_22129), Value(u_22132)}; call(G.mix_26, undefined, t42630, uint32_t(3)); }), Value(i_22129), Value(gap3_22123)})}; invoke(t42628, NM(5), SITE(27295), t42629, uint32_t(1)); }); });
if (({ Value t42632 = ({ const Value t42631[] = {sd_22096, Value(1954.0), add(i0_22078, Value(i_22129)), j_22121->v}; call(G.hash_29, undefined, t42631, uint32_t(4)); }); less(t42632, Value((num(SP_22082) * 0.0022)), 0); })) {
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
}
}
} }
(void)f2575(run9_22122, i0_22078, dx_22081, sd_22096, j_22121, z_22077, d0_22097, tea2_22094, world_22088, G14_22098);
}
} }

for (Walk t42633(G14_22098); t42633.next();) { const Value t42634 = listOf(t42633.now()); Value k_22142 = element(t42634, 0.0); Value l_22143 = element(t42634, 1.0);
{
(void)f2576(l_22143, 0.0, 0.5, c2_22084);
bool bushy_22144 = (equal(k_22142, TX(1842)) || equal(k_22142, TX(1147)));
(void)({ const Value t42640 = ({ const Value t42635[] = {({ const Value t42636[] = {z_22077, ({ const Value t42637[] = {({ const Value t42638 = L2_22085; ({ const Value t42639[] = {(bushy_22144 ? listed({Value(50.0), Value(78.0), Value(42.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t42638, NM(229), SITE(27296), t42639, uint32_t(1)); }); }), get(L2_22085, NM(62), SITE(27297)), Value(0.25)}; call(mixc12_22087, undefined, t42637, uint32_t(3)); })}; call(tone3_22091, undefined, t42636, uint32_t(2)); }), Value(0.85)}; call(css11_22086, undefined, t42635, uint32_t(2)); }); set(c2_22084, NM(49), t42640, SITE(27298)); t42640; });
(void)({ const Value t42641 = c2_22084; invoke(t42641, NM(134), SITE(27299), nullptr, uint32_t(0)); });
(void)f2576(l_22143, (bushy_22144 ? 0.62 : 0.42), (bushy_22144 ? (-0.12) : 0.06), c2_22084);
(void)({ const Value t42647 = ((equal(k_22142, TX(44)) || equal(k_22142, TX(13))) ? ({ const Value t42642[] = {K_22075}; call(G.sheen_1945, undefined, t42642, uint32_t(1)); }) : ({ const Value t42643[] = {({ const Value t42644[] = {z_22077, ({ const Value t42645 = L2_22085; ({ const Value t42646[] = {(equal(k_22142, TX(1842)) ? listed({Value(92.0), Value(134.0), Value(58.0)}) : (equal(k_22142, TX(1147)) ? listed({Value(122.0), Value(164.0), Value(68.0)}) : (equal(k_22142, TX(20)) ? listed({Value(124.0), Value(160.0), Value(62.0)}) : (equal(k_22142, TX(1840)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(146.0), Value(144.0), Value(88.0)})))))}; invoke(t42645, NM(229), SITE(27300), t42646, uint32_t(1)); }); })}; call(tone3_22091, undefined, t42644, uint32_t(2)); })}; call(css11_22086, undefined, t42643, uint32_t(1)); })); set(c2_22084, NM(49), t42647, SITE(27301)); t42647; });
(void)({ const Value t42648 = c2_22084; invoke(t42648, NM(134), SITE(27302), nullptr, uint32_t(0)); });
if (equal(k_22142, TX(13))) {
{
(void)({ const Value t42653 = ({ const Value t42649[] = {({ const Value t42650[] = {z_22077, ({ const Value t42651 = L2_22085; ({ const Value t42652[] = {listed({Value(116.0), Value(154.0), Value(62.0)})}; invoke(t42651, NM(229), SITE(27303), t42652, uint32_t(1)); }); })}; call(tone3_22091, undefined, t42650, uint32_t(2)); }), Value(0.4)}; call(css11_22086, undefined, t42649, uint32_t(2)); }); set(c2_22084, NM(49), t42653, SITE(27304)); t42653; });
(void)({ const Value t42654 = c2_22084; invoke(t42654, NM(134), SITE(27305), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t42655 = c2_22084; invoke(t42655, NM(132), SITE(27306), nullptr, uint32_t(0)); });
for (Walk t42656(({ const Value t42657 = G14_22098; invoke(t42657, NM(1114), SITE(27307), nullptr, uint32_t(0)); })); t42656.next();) { Value l_22145 = t42656.now();
for (Walk t42658(l_22145); t42658.next();) { Value q2_22146 = t42658.now();
(void)({ const Value t42659 = q2_22146; ({ const Value t42660[] = {Value(function(w2578, "", 2, {c2_22084}, 2))}; invoke(t42659, NM(12), SITE(27308), t42660, uint32_t(1)); }); });
}
}
(void)({ const Value t42665 = ({ const Value t42661[] = {({ const Value t42662[] = {get(K_22075, NM(195), SITE(27309)), get(L2_22085, NM(238), SITE(27310)), Value((num(({ const Value t42663 = K_22075; ({ const Value t42664[] = {z_22077}; invoke(t42663, NM(256), SITE(27311), t42664, uint32_t(1)); }); })) * 0.8))}; call(mixc12_22087, undefined, t42662, uint32_t(3)); }), Value(0.3)}; call(css11_22086, undefined, t42661, uint32_t(2)); }); set(c2_22084, NM(131), t42665, SITE(27312)); t42665; });
(void)({ const double t42666 = 0.7; set(c2_22084, NM(135), Value(t42666), SITE(27313)); t42666; });
(void)({ const Value t42667 = c2_22084; invoke(t42667, NM(136), SITE(27314), nullptr, uint32_t(0)); });
return undefined;
}
// open10 70016
Value f2645(double X_22746, Value world_22734, Value sd_22737, Value K_22721, Value z_22722) { Globals& G = *now_; 
return ({ const Value t44146 = ({ const Value t44143 = ({ const Value t44140 = ({ const bool t44137 = (less(({ const Value t44132 = world_22734; ({ const Value t44133[] = {Value(X_22746), Value(function(w2646, "", 1, {}, 2))}; invoke(t44132, NM(266), SITE(28190), t44133, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t44134[] = {sd_22737, Value(2321.0), Value((X_22746 / 700.0))}; call(G.noise_30, undefined, t44134, uint32_t(3)); }), Value((-0.42)), 1)); !t44137 ? Value(t44137) : ({ const Value t44135 = K_22721; ({ const Value t44136[] = {Value(X_22746), Value(26.0)}; invoke(t44135, NM(269), SITE(28191), t44136, uint32_t(2)); }); }); }); !truthy(t44140) ? t44140 : Value(!truthy(({ const Value t44138 = get(K_22721, NM(173), SITE(28192)); ({ const Value t44139[] = {Value(function(w2647, "", 1, {Value(X_22746)}, 2))}; invoke(t44138, NM(8), SITE(28193), t44139, uint32_t(1)); }); }))); }); !truthy(t44143) ? t44143 : Value(less(({ const Value t44141 = get(K_22721, NM(62), SITE(28194)); ({ const Value t44142[] = {Value(X_22746), z_22722}; invoke(t44141, NM(425), SITE(28195), t44142, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t44146) ? t44146 : Value(less(({ const Value t44144 = get(K_22721, NM(62), SITE(28196)); ({ const Value t44145[] = {Value(X_22746), z_22722}; invoke(t44144, NM(270), SITE(28197), t44145, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// function 70255
Value w2661(const Call& c) { (void)c;   const double a2_22901 = num(c.fn->held_()[0]); const double w_22878 = num(c.fn->held_()[1]);  Value y_22903 = c[0]; 
return listed({listed({Value(a2_22901), y_22903}), listed({Value((a2_22901 + (w_22878 * 0.2))), y_22903})});
}
// function 77806
Value w2777(const Call& c) { (void)c;   const double X_23985 = num(c.fn->held_()[0]); const double G14_23979 = num(c.fn->held_()[1]);  Value q2_23989 = c[0]; 
return Value(((equal(get(q2_23989, NM(9), SITE(29605)), TX(97)) && less(Value(X_23985), add(get(q2_23989, NM(81), SITE(29606)), Value(61.0)), 1)) && ((X_23985 + G14_23979) < (num(get(q2_23989, NM(82), SITE(29607))) - 81.0))));
}
// edge5 83401
Value f2908(double d2_25086, double n3_25074, double i0_25073, double dx_25072, Value ys_25076, Value c2_25065, double top2_25075, Value Q_25061, Value z_25062, Value bottom2_25079, Value PX_25068) { Globals& G = *now_; 
{ double i_25087 = 0.0;
for (; (i_25087 < n3_25074); (i_25087 = (i_25087 + 1.0))) {
{
double X_25088 = ((i0_25073 + i_25087) * dx_25072); Value y_25089 = element(ys_25076, i_25087);
(void)({ const Value t49161 = c2_25065; const Value t49162 = element(t49161, (truthy(i_25087) ? TX(87) : TX(88))); ({ const Value t49163[] = {f2907(i_25087, PX_25068, i0_25073, dx_25072, z_25062), (less(y_25089, Value(top2_25075), 2) ? Value(top2_25075) : (less(({ const Value t49165 = Q_25061; ({ const Value t49166[] = {Value(X_25088), z_25062}; invoke(t49165, NM(209), SITE(31085), t49166, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_25079 : Value((num(y_25089) - (d2_25086 * (1.0 + (0.7 * num(({ const Value t49164[] = {get(Q_25061, NM(72), SITE(31084)), Value(7201.0), Value((X_25088 / (9.0 + (num(z_25062) * 0.04))))}; call(G.noise_30, undefined, t49164, uint32_t(3)); })))))))))}; call(t49162, t49161, t49163, uint32_t(2)); }); });
}
} }
return undefined;
}
// isles 84367
Value f3014(Value K_25711, Value Q_25712, Value z_25713, Value fog_25714) { Globals& G = *now_; 
const Value t50715 = K_25711; needObject(t50715); Value c2_25715 = get(t50715, NM(99), SITE(31979)); double G14_25716 = 210.0;
const Value t50717 = listOf(({ const Value t50716[] = {K_25711, z_25713, Value(90.0)}; call(G.span3_2414, undefined, t50716, uint32_t(3)); })); Value x02_25717 = element(t50717, 0.0); Value x12_25718 = element(t50717, 1.0);
{ Box* i_25719 = box(Value(std::floor((num(x02_25717) / G14_25716))));
for (bool t50718 = false;; t50718 = true) { if (t50718) { i_25719 = box(i_25719->v); (i_25719->v = Value((num(i_25719->v) + 1.0)));
 } if (!({ Value t50719 = i_25719->v; less(t50719, Value(std::ceil((num(x12_25718) / G14_25716))), 2); })) break;
{

if (less(f3015(0.0, Q_25712, z_25713, i_25719), Value(0.72), 1)) {
continue;
}
double X_25721 = (num(({ Value t50720 = add(i_25719->v, Value(0.3)); add(t50720, Value((0.4 * num(f3015(1.0, Q_25712, z_25713, i_25719))))); })) * G14_25716); double w_25722 = (34.0 + (30.0 * num(f3015(2.0, Q_25712, z_25713, i_25719)))); double g_25723 = ({ Value t50723 = ({ const Value t50721 = Q_25712; ({ const Value t50722[] = {Value(X_25721)}; invoke(t50721, NM(336), SITE(31980), t50722, uint32_t(1)); }); }); (num(t50723) - G.DEEP_2450); });
if ((less(Value((X_25721 - w_25722)), add(({ const Value t50724 = Q_25712; ({ const Value t50725[] = {z_25713}; invoke(t50724, NM(100), SITE(31981), t50725, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_25721 + w_25722) > (num(({ const Value t50726 = Q_25712; ({ const Value t50727[] = {z_25713}; invoke(t50726, NM(169), SITE(31982), t50727, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_25724 = ({ Value t50728 = get(K_25711, NM(154), SITE(31983)); (num(t50728) / num(add(z_25713, get(K_25711, NM(249), SITE(31984))))); }); Value P14_25725 = ({ const Value t50729[] = {K_25711, ({ const Value t50730 = K_25711; ({ const Value t50731[] = {Value(X_25721), z_25713}; invoke(t50730, NM(260), SITE(31985), t50731, uint32_t(2)); }); }), ({ const Value t50732 = K_25711; ({ const Value t50733[] = {Value(g_25723), z_25713}; invoke(t50732, NM(261), SITE(31986), t50733, uint32_t(2)); }); }), Value(m3_25724), ({ const Value t50734 = K_25711; ({ const Value t50735[] = {get(K_25711, NM(195), SITE(31987)), Value(0.5)}; invoke(t50734, NM(188), SITE(31988), t50735, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t50729, uint32_t(5)); }); Value D9_25727 = Value(array());
{ double e_25730 = (-1.0);
for (; (e_25730 <= 1.0); (e_25730 = (e_25730 + 1.0))) {
{
Value kind3_25731 = ({ Value t50737 = listed({TX(2006), TX(790), TX(2007), TX(2008)}); element(t50737, double(i32((num(f3015((4.0 + e_25730), Q_25712, z_25713, i_25719)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t50738 = e_25730; !truthy(t50738) ? Value(t50738) : Value(less(f3015((7.0 + e_25730), Q_25712, z_25713, i_25719), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t50739 = D9_25727; ({ const Value t50740[] = {listed({Value((X_25721 + ((e_25730 * w_25722) * 0.56))), made(SHAPE(444), {kind3_25731, Value(Jround((equal(kind3_25731, TX(2006)) ? 30.0 : 15.0))), Value(Jround(({ double t50741 = (truthy(e_25730) ? 16.0 : 26.0); (t50741 + (34.0 * num(f3015((9.0 + e_25730), Q_25712, z_25713, i_25719)))); }))), Value(double(i32((num(f3015((12.0 + e_25730), Q_25712, z_25713, i_25719)) * 99.0)) | i32(0.0)))})})}; invoke(t50739, NM(5), SITE(31989), t50740, uint32_t(1)); }); });
}
} }
if (truthy(get(K_25711, NM(1557), SITE(31990)))) {
(void)({ const Value t50742 = K_25711; ({ const Value t50743[] = {TX(2009), made(SHAPE(472), {Value(X_25721), z_25713, Value(w_25722)})}; invoke(t50742, NM(1557), SITE(31991), t50743, uint32_t(2)); }); });
}
(void)({ const Value t50744 = c2_25715; invoke(t50744, NM(54), SITE(31992), nullptr, uint32_t(0)); });
(void)({ const Value t50745 = c2_25715; invoke(t50745, NM(132), SITE(31993), nullptr, uint32_t(0)); });
(void)({ const Value t50746 = c2_25715; ({ const Value t50747[] = {get(get(K_25711, NM(204), SITE(31994)), NM(0), SITE(31995)), ({ const Value t50748 = P14_25725; ({ const Value t50749[] = {Value(0.0)}; invoke(t50748, NM(198), SITE(31996), t50749, uint32_t(1)); }); }), Value(({ Value t50750 = get(K_25711, NM(264), SITE(31997)); (num(t50750) - num(get(get(K_25711, NM(204), SITE(31998)), NM(0), SITE(31999)))); })), Value(900.0)}; invoke(t50746, NM(227), SITE(32000), t50747, uint32_t(4)); }); });
(void)({ const Value t50751 = c2_25715; invoke(t50751, NM(254), SITE(32001), nullptr, uint32_t(0)); });
for (Walk t50752(D9_25727); t50752.next();) { const Value t50753 = listOf(t50752.now()); Value x_25732 = element(t50753, 0.0); Value d_25733 = element(t50753, 1.0);
(void)f2892(K_25711, Q_25712, d_25733, x_25732, z_25713, Value((g_25723 - 3.0)), made(SHAPE(446), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t50754 = c2_25715; invoke(t50754, NM(61), SITE(32002), nullptr, uint32_t(0)); });
(void)({ const Value t50755 = P14_25725; ({ const Value t50756[] = {listed({listed({Value(((-w_25722) * 1.15)), Value(0.0)}), listed({Value((-w_25722)), Value(3.4), Value(((-w_25722) * 0.6)), Value(3.2)}), listed({Value((w_25722 * 0.6)), Value(3.4)}), listed({Value(w_25722), Value(3.2), Value((w_25722 * 1.15)), Value(0.0)})}), f3016(listed({Value(104.0), Value(100.0), Value(96.0)}), K_25711, fog_25714, z_25713)}; invoke(t50755, NM(456), SITE(32003), t50756, uint32_t(2)); }); });
(void)({ const Value t50757 = P14_25725; ({ const Value t50758[] = {Value((-w_25722)), Value(2.6), Value((2.0 * w_25722)), Value(0.9), f3016(listed({Value(150.0), Value(146.0), Value(136.0)}), K_25711, fog_25714, z_25713), Value(false)}; invoke(t50757, NM(204), SITE(32004), t50758, uint32_t(6)); }); });
for (Walk t50759(D9_25727); t50759.next();) { const Value t50760 = listOf(t50759.now()); Value x_25734 = element(t50760, 0.0); Value d_25735 = element(t50760, 1.0);
(void)f2892(K_25711, Q_25712, d_25735, x_25734, z_25713, Value((g_25723 + 3.0)), undefined);
}
{ double e_25736 = 0.0;
for (; (e_25736 < 7.0); (e_25736 = (e_25736 + 1.0))) {
{
double x_25737 = (X_25721 + (((num(f3015((20.0 + e_25736), Q_25712, z_25713, i_25719)) - 0.5) * 2.0) * w_25722)); double sd_25738 = double(i32((num(f3015((30.0 + e_25736), Q_25712, z_25713, i_25719)) * 9.0)) | i32(0.0));
(void)({ const Value t50762[] = {K_25711, glue({TX(2010), Value(sd_25738)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t50763 = K_25711; ({ const Value t50764[] = {Value(x_25737), z_25713}; invoke(t50763, NM(260), SITE(32005), t50764, uint32_t(2)); }); }), ({ const Value t50765 = K_25711; ({ const Value t50766[] = {Value((g_25723 + 3.0)), z_25713}; invoke(t50765, NM(261), SITE(32006), t50766, uint32_t(2)); }); }), Value(m3_25724), Value(function(w3017, "", 1, {Value(sd_25738)}, 2))}; call(G.lay_5622, undefined, t50762, uint32_t(9)); });
}
} }
(void)({ const Value t50769 = ({ const Value t50767 = K_25711; ({ const Value t50768[] = {G.WARM17_2357, Value(0.9)}; invoke(t50767, NM(188), SITE(32007), t50768, uint32_t(2)); }); }); set(c2_25715, NM(49), t50769, SITE(32008)); t50769; });
{ double e_25740 = (-5.0);
for (; (e_25740 <= 5.0); (e_25740 = (e_25740 + 1.0))) {
(void)({ const Value t50771 = c2_25715; ({ const Value t50772[] = {({ const Value t50773 = P14_25725; ({ const Value t50774[] = {Value(((e_25740 * w_25722) * 0.19))}; invoke(t50773, NM(76), SITE(32009), t50774, uint32_t(1)); }); }), ({ const Value t50775 = P14_25725; ({ const Value t50776[] = {Value(2.2)}; invoke(t50775, NM(198), SITE(32010), t50776, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t50771, NM(235), SITE(32011), t50772, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// G14 85781
Value f3124(double X_26563, Value K_26552) { 
return ({ const Value t52579 = get(K_26552, NM(90), SITE(33185)); ({ const Value t52580[] = {Value(X_26563)}; invoke(t52579, NM(338), SITE(33186), t52580, uint32_t(1)); }); });
}
// function 87088
Value w3173(const Call& c) { Globals& G = *now_; (void)c;   const Value K_26892 = c.fn->held_()[0];  Value v_26904 = c[0]; 
return ({ const Value t53444 = K_26892; ({ const Value t53445[] = {({ const Value t53446 = K_26892; ({ const Value t53447[] = {({ const Value t53448[] = {v_26904}; call(G.hx6_2581, undefined, t53448, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t53446, NM(189), SITE(33677), t53447, uint32_t(3)); }); })}; invoke(t53444, NM(188), SITE(33678), t53445, uint32_t(1)); }); });
}
// zn 89936
double f3340(Value X_28175, double Zn_28137, double H5_28139, Value a0_28162, Value b0_28163) { Globals& G = *now_; 
return (Zn_28137 + (5.5 * (1.0 - num(({ const Value t56318[] = {Value(f3339(X_28175, H5_28139, a0_28162, b0_28163)), Value(1.0), Value(9.0)}; call(G.ease_28, undefined, t56318, uint32_t(3)); })))));
}
Value w3340(const Call& c) { (void)c; const double Zn_28137 = num(c.fn->held_()[0]); const double H5_28139 = num(c.fn->held_()[1]); const Value a0_28162 = c.fn->held_()[2]; const Value b0_28163 = c.fn->held_()[3]; return Value(f3340(c[0], Zn_28137, H5_28139, a0_28162, b0_28163)); }
// function 90156
Value w3360(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28313 = c.fn->held_()[0]; const Value P14_28314 = c.fn->held_()[1]; const Value G14_28317 = c.fn->held_()[2]; const double n3_28320 = num(c.fn->held_()[3]); const Value X_28318 = c.fn->held_()[4]; const Value r_28315 = c.fn->held_()[5];   
return ({ const Value t56651[] = {K_28313, P14_28314, Value(0.0), Value((num(G14_28317) * 0.44)), Value(n3_28320), X_28318, Value((4.0 + double(i32((num(({ const Value t56652[] = {Value(3.0)}; call(r_28315, undefined, t56652, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56651, uint32_t(7)); });
}
// overCity 90351
Value f3382(Value K_28465, Value n3_28466, Value z_28467, Value i0_28468, Value N8_28469, Value x02_28470, Value dx_28471, Value SP_28472, Value Y_28473) { 
Value A3_28474 = ({ Value t56992 = get(K_28465, NM(344), SITE(35656)); element(t56992, get(K_28465, NM(345), SITE(35657))); }); Value B8_28475 = ({ Value t56993 = get(K_28465, NM(344), SITE(35658)); element(t56993, get(K_28465, NM(347), SITE(35659))); });
if (truthy(({ const Value t56996 = ({ const bool t56994 = equal(z_28467, Value(900.0)); !t56994 ? Value(t56994) : f3383(TX(2126), A3_28474, B8_28475); }); truthy(t56996) ? t56996 : ({ const bool t56995 = equal(z_28467, Value(1800.0)); !t56995 ? Value(t56995) : f3383(TX(2127), A3_28474, B8_28475); }); }))) {
for (Walk t56997(listed({Value((num(get(K_28465, NM(81), SITE(35660))) - 2000.0)), get(K_28465, NM(81), SITE(35661)), add(get(K_28465, NM(81), SITE(35662)), Value(2000.0))})); t56997.next();) { Value X_28478 = t56997.now();
{
Value q2_28479 = ({ const Value t56998 = get(K_28465, NM(90), SITE(35663)); ({ const Value t56999[] = {X_28478}; invoke(t56998, NM(64), SITE(35664), t56999, uint32_t(1)); }); });
if ((!equal(X_28478, get(K_28465, NM(81), SITE(35665))) && equal(q2_28479, ({ const Value t57000 = get(K_28465, NM(90), SITE(35666)); ({ const Value t57001[] = {get(K_28465, NM(81), SITE(35667))}; invoke(t57000, NM(64), SITE(35668), t57001, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t57002 = get(get(q2_28479, NM(65), SITE(35669)), NM(1602), SITE(35670)); !truthy(t57002) ? t57002 : Value(equal(z_28467, Value(900.0))); }))) {
(void)f3282(K_28465, (num(({ Value t57003 = get(q2_28479, NM(324), SITE(35671)); add(t57003, get(q2_28479, NM(82), SITE(35672))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t57004 = get(get(q2_28479, NM(65), SITE(35673)), NM(1612), SITE(35674)); !truthy(t57004) ? t57004 : Value(equal(z_28467, Value(1800.0))); }))) {
(void)f3285(K_28465, (num(({ Value t57005 = get(q2_28479, NM(324), SITE(35675)); add(t57005, get(q2_28479, NM(82), SITE(35676))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t57007 = equal(z_28467, Value(1800.0)); !t57007 ? Value(t57007) : ({ const Value t57006 = f3383(TX(1638), A3_28474, B8_28475); truthy(t57006) ? t57006 : f3383(TX(2063), A3_28474, B8_28475); }); }))) {
(void)f3368(K_28465, ({ const Value t57008 = get(K_28465, NM(90), SITE(35677)); ({ const Value t57009[] = {get(K_28465, NM(81), SITE(35678)), Value(function(w3384, "", 1, {}, 2))}; invoke(t57008, NM(266), SITE(35679), t57009, uint32_t(2)); }); }));
}
if (truthy(({ const Value t57011 = ({ const Value t57010 = f3383(TX(1638), A3_28474, B8_28475); !truthy(t57010) ? t57010 : Value(less(z_28467, Value(900.0), 2)); }); !truthy(t57011) ? t57011 : Value(less(z_28467, Value(150.0), 3)); }))) {
(void)f3277(K_28465, z_28467, i0_28468, N8_28469, x02_28470, dx_28471, SP_28472, Y_28473, undefined);
}
if (truthy(({ const Value t57013 = ({ const Value t57012 = f3383(TX(2063), A3_28474, B8_28475); !truthy(t57012) ? t57012 : Value(less(z_28467, Value(900.0), 3)); }); !truthy(t57013) ? t57013 : Value(less(z_28467, Value(3600.0), 2)); }))) {
{
(void)f3277(K_28465, z_28467, i0_28468, N8_28469, x02_28470, dx_28471, SP_28472, Y_28473, TX(2063));
if (equal(z_28467, Value(900.0))) {
for (Walk t57014(listed({Value((num(get(K_28465, NM(81), SITE(35680))) - 1200.0)), get(K_28465, NM(81), SITE(35681)), add(get(K_28465, NM(81), SITE(35682)), Value(1200.0))})); t57014.next();) { Value X_28481 = t57014.now();
{
Value q2_28482 = ({ const Value t57015 = get(K_28465, NM(90), SITE(35683)); ({ const Value t57016[] = {X_28481}; invoke(t57015, NM(64), SITE(35684), t57016, uint32_t(1)); }); });
if ((!equal(X_28481, get(K_28465, NM(81), SITE(35685))) && equal(q2_28482, ({ const Value t57017 = get(K_28465, NM(90), SITE(35686)); ({ const Value t57018[] = {get(K_28465, NM(81), SITE(35687))}; invoke(t57017, NM(64), SITE(35688), t57018, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_28482, NM(65), SITE(35689)), NM(1613), SITE(35690)))) {
(void)f3287(K_28465, ({ Value t57020 = get(q2_28482, NM(324), SITE(35691)); add(t57020, Value((({ Value t57019 = get(q2_28482, NM(82), SITE(35692)); (num(t57019) - num(get(q2_28482, NM(324), SITE(35693)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3382(const Call& c) { (void)c;  return Value(f3382(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// shrine2 90511
Value f3394(Value K_28539, Value P14_28540, double x_28541, double w_28542, Value o_28543) { Globals& G = *now_; if (missing(o_28543)) o_28543 = Value(object()); 
Value f3_28544 = ({ const Value t57179[] = {K_28539}; call(G.near6_1913, undefined, t57179, uint32_t(1)); }); Value s2_28545 = ({ const Value t57180 = get(o_28543, NM(81), SITE(35777)); truthy(t57180) ? t57180 : Value(1.0); }); Value red_28546 = get(o_28543, NM(1067), SITE(35778)); Value wood4_28547 = ({ const Value t57181[] = {(truthy(red_28546) ? G.VERM_2624 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_28544, undefined, t57181, uint32_t(1)); }); Value top2_28548 = ({ const Value t57182[] = {({ const Value t57185 = get(o_28543, NM(209), SITE(35779)); truthy(t57185) ? t57185 : ({ Value t57184 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_2734, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t57184, ({ const Value t57183[] = {s2_28545, Value(3.0)}; call(G.mod2_2693, undefined, t57183, uint32_t(2)); })); }); })}; call(f3_28544, undefined, t57182, uint32_t(1)); }); double h4_28549 = (w_28542 * 0.3);
(void)({ const Value t57186 = P14_28540; ({ const Value t57187[] = {Value(((x_28541 - (w_28542 / 2.0)) - 0.6)), Value(0.0), Value((w_28542 + 1.2)), Value(0.8), ({ const Value t57188[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_28544, undefined, t57188, uint32_t(1)); })}; invoke(t57186, NM(204), SITE(35780), t57187, uint32_t(5)); }); });
(void)({ const Value t57189 = P14_28540; ({ const Value t57190[] = {listed({listed({Value((x_28541 - (w_28542 * 0.18))), Value(0.0)}), listed({Value((x_28541 - (w_28542 * 0.16))), Value(0.8)}), listed({Value((x_28541 + (w_28542 * 0.16))), Value(0.8)}), listed({Value((x_28541 + (w_28542 * 0.18))), Value(0.0)})}), ({ const Value t57191[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_28544, undefined, t57191, uint32_t(1)); })}; invoke(t57189, NM(203), SITE(35781), t57190, uint32_t(2)); }); });
(void)({ const Value t57192[] = {K_28539, P14_28540, Value(x_28541), Value(w_28542), Value(0.8), Value(h4_28549), Value(5.0), red_28546, s2_28545}; call(G.bays_2739, undefined, t57192, uint32_t(9)); });
(void)({ const Value t57193[] = {K_28539, P14_28540, Value(x_28541), Value(w_28542), Value((h4_28549 + 0.8)), Value((w_28542 * 0.32)), top2_28548, made(SHAPE(528), {TX(140), Value((w_28542 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2648, undefined, t57193, uint32_t(8)); });
(void)({ const Value t57194[] = {K_28539, P14_28540, Value(x_28541), Value((w_28542 * 0.52)), Value(((h4_28549 + 0.8) + (w_28542 * 0.32))), wood4_28547, Value((w_28542 * 0.07))}; call(G.chigi_2649, undefined, t57194, uint32_t(7)); });
(void)({ const Value t57195 = P14_28540; ({ const Value t57196[] = {listed({listed({Value((x_28541 - (w_28542 * 0.24))), Value((h4_28549 + 1.0))}), listed({Value((x_28541 - (w_28542 * 0.02))), Value(((h4_28549 + 1.0) + (w_28542 * 0.12)))}), listed({Value(x_28541), Value(((h4_28549 + 1.1) + (w_28542 * 0.13)))}), listed({Value((x_28541 + (w_28542 * 0.02))), Value(((h4_28549 + 1.0) + (w_28542 * 0.12)))}), listed({Value((x_28541 + (w_28542 * 0.24))), Value((h4_28549 + 1.0))})}), top2_28548}; invoke(t57195, NM(203), SITE(35782), t57196, uint32_t(2)); }); });
(void)({ const Value t57197[] = {K_28539, P14_28540, Value((x_28541 - (w_28542 * 0.2))), Value((x_28541 + (w_28542 * 0.2))), Value((h4_28549 + 0.9)), Value(0.5)}; call(G.rope_2651, undefined, t57197, uint32_t(6)); });
(void)({ const Value t57198 = P14_28540; ({ const Value t57199[] = {Value((x_28541 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t57200[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_28544, undefined, t57200, uint32_t(1)); })}; invoke(t57198, NM(204), SITE(35783), t57199, uint32_t(5)); }); });
(void)({ const Value t57201 = P14_28540; ({ const Value t57202[] = {listed({listed({listed({Value(x_28541), Value((h4_28549 + 0.8))}), listed({Value((x_28541 + (0.04 * std::sin(num(get(K_28539, NM(94), SITE(35784))))))), Value(1.8)})})}), ({ const Value t57203[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_28544, undefined, t57203, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_28540, NM(191), SITE(35785))))))}; invoke(t57201, NM(205), SITE(35786), t57202, uint32_t(3)); }); });
if (!equal(get(o_28543, NM(1567), SITE(35787)), Value(false))) {
{
(void)({ const Value t57204[] = {K_28539, P14_28540, Value((x_28541 - (w_28542 * 0.62))), Value(1.0)}; call(G.komainu_2738, undefined, t57204, uint32_t(4)); });
(void)({ const Value t57205[] = {K_28539, P14_28540, Value((x_28541 + (w_28542 * 0.62))), Value((-1.0))}; call(G.komainu_2738, undefined, t57205, uint32_t(4)); });
}
}
return undefined;
}
// function 98257
Value w3621(const Call& c) { (void)c;   const Value q2_30232 = c.fn->held_()[0]; const double nl_30237 = num(c.fn->held_()[1]);  Value __30247 = c[0]; Value i_30248 = c[1]; 
return ({ Value t61383 = get(q2_30232, NM(598), SITE(38282)); add(t61383, Value(({ Value t61382 = get(q2_30232, NM(155), SITE(38283)); (num(t61382) * (truthy(({ const Value t61381 = get(q2_30232, NM(40), SITE(38284)); !truthy(t61381) ? t61381 : Value(less(get(q2_30232, NM(32), SITE(38285)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_30248)) / nl_30237)))) : (num(i_30248) / nl_30237))); }))); });
}
// css11 98896
Value f3735(Value q2_30873, Value tone3_30846) { 
const Value t62134 = listOf(({ const Value t62133[] = {q2_30873}; call(tone3_30846, undefined, t62133, uint32_t(1)); })); Value r_30874 = element(t62134, 0.0); Value g_30875 = element(t62134, 1.0); Value b_30876 = element(t62134, 2.0);
return glue({TX(2251), Value(double(i32(num(r_30874)) | i32(0.0))), TX(25), Value(double(i32(num(g_30875)) | i32(0.0))), TX(25), Value(double(i32(num(b_30876)) | i32(0.0))), TX(74)});
}
// helper 99879
Value f3801(Value A3_31315, Value st4_31316, Value lit6_31317) { Globals& G = *now_; 
Value q2_31318 = get(st4_31316, NM(63), SITE(39297)); Value H5_31319 = ({ Value t62871; t62871 = ({ const Value t62872 = q2_31318; if (t62872.none()) goto L62870; get(t62872, NM(1683), SITE(39298)); }); L62870: t62871; });
if (!truthy(H5_31319)) {
return undefined;
}
Value gl_31320 = get(A3_31315, NM(278), SITE(39299)); Value g_31321 = get(gl_31320, NM(192), SITE(39300)); Value T4_31322 = ({ const Value t62874 = A3_31315; Value t62873 = get(t62874, NM(1684), SITE(39301)); if (!truthy(t62873)) { t62873 = ({ const Value t62875 = gl_31320; ({ const Value t62876[] = {Value(G.CW_3096), Value(G.CH_3097)}; invoke(t62875, NM(1283), SITE(39303), t62876, uint32_t(2)); }); }); set(t62874, NM(1684), t62873, SITE(39302)); } t62873; }); Value c2_31323 = ({ const Value t62878 = A3_31315; Value t62877 = get(t62878, NM(1685), SITE(39304)); if (!truthy(t62877)) { t62877 = ({ const Value t62883 = ({ const Value t62879 = global(NM(2), SITE(39306)); ({ const Value t62880[] = {({ const Value t62881 = global(NM(30), SITE(39307)); ({ const Value t62882[] = {TX(303)}; invoke(t62881, NM(591), SITE(39308), t62882, uint32_t(1)); }); }), made(SHAPE(569), {Value(G.CW_3096), Value(G.CH_3097)})}; invoke(t62879, NM(400), SITE(39309), t62880, uint32_t(2)); }); }); ({ const Value t62884[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t62883, NM(592), SITE(39310), t62884, uint32_t(2)); }); }); set(t62878, NM(1685), t62877, SITE(39305)); } t62877; }); double m3_31324 = ({ double t62885 = G.CH_3097; (t62885 / G.TALL6_3098); });
if ((!truthy(get(A3_31315, NM(1686), SITE(39311))) || (Jmod(({ const Value t62886 = A3_31315; const double t62888 = num(get(t62886, NM(1686), SITE(39312))); const double t62889 = (t62888 + 1.0); set(t62886, NM(1686), Value(t62889), SITE(39313)); t62888; }), 2.0) == 0.0))) {
{
(void)({ const Value t62891 = A3_31315; Value t62890 = get(t62891, NM(1686), SITE(39314)); if (!truthy(t62890)) { t62890 = Value(1.0); set(t62891, NM(1686), t62890, SITE(39315)); } t62890; });
(void)({ const Value t62892 = c2_31323; ({ const Value t62893[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t62892, NM(1008), SITE(39316), t62893, uint32_t(6)); }); });
(void)({ const Value t62894 = c2_31323; ({ const Value t62895[] = {Value(0.0), Value(0.0), Value(G.CW_3096), Value(G.CH_3097)}; invoke(t62894, NM(1687), SITE(39317), t62895, uint32_t(4)); }); });
(void)({ const Value t62896 = c2_31323; ({ const Value t62897[] = {Value((G.CW_3096 / 2.0)), Value((G.CH_3097 - 6.0))}; invoke(t62896, NM(153), SITE(39318), t62897, uint32_t(2)); }); });
(void)f3754(c2_31323, m3_31324, H5_31319, undefined);
(void)({ const Value t62898 = gl_31320; ({ const Value t62899[] = {T4_31322, get(c2_31323, NM(1461), SITE(39319))}; invoke(t62898, NM(134), SITE(39320), t62899, uint32_t(2)); }); });
}
}
Value p_31325 = ({ const Value t62900 = get(A3_31315, NM(1405), SITE(39321)); ({ const Value t62901[] = {({ Value t62902 = get(get(get(A3_31315, NM(32), SITE(39322)), NM(63), SITE(39323)), NM(81), SITE(39324)); add(t62902, get(H5_31319, NM(81), SITE(39325))); }), get(H5_31319, NM(80), SITE(39326)), Value(0.0)}; invoke(t62900, NM(794), SITE(39327), t62901, uint32_t(3)); }); }); Value e_31326 = get(A3_31315, NM(772), SITE(39328)); Value X_31327 = get(A3_31315, NM(1438), SITE(39329)); double w_31328 = (({ double t62904 = ({ double t62903 = G.TALL6_3098; (t62903 * G.CW_3096); }); (t62904 / G.CH_3097); }) / 2.0); Value d_31330 = Value(array());
for (Walk t62905(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t62905.next();) { const Value t62906 = listOf(t62905.now()); Value u_31336 = element(t62906, 0.0); Value v_31337 = element(t62906, 1.0);
(void)({ const Value t62907 = d_31330; ({ Arr* t62908 = array(1); spread(t62908, f3802(u_31336, v_31337, p_31325, e_31326, X_31327, w_31328, m3_31324)); const Value t62908r = invoke(t62907, NM(5), SITE(39330), t62908->a, uint32_t(t62908->n)); keep(t62908); t62908r; }); });
}
Value S37_31331 = ({ const Value t62910 = A3_31315; Value t62909 = get(t62910, NM(1688), SITE(39331)); if (!truthy(t62909)) { t62909 = ({ const Value t62911[] = {Value(54.0)}; construct(global(NM(485), SITE(39333)), t62911, uint32_t(1)); }); set(t62910, NM(1688), t62909, SITE(39332)); } t62909; }); Value k_31332 = listed({Value(({ Value t62912 = element(p_31325, 0.0); (num(t62912) - num(element(e_31326, 0.0))); })), Value((({ Value t62913 = element(p_31325, 1.0); (num(t62913) - num(element(e_31326, 1.0))); }) + 0.03)), Value(({ Value t62914 = element(p_31325, 2.0); (num(t62914) - num(element(e_31326, 2.0))); }))});
double j_31333 = 0.0;
for (Walk t62915(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t62915.next();) { const Value t62916 = listOf(t62915.now()); Value u_31338 = element(t62916, 0.0); Value v_31339 = element(t62916, 1.0);
{
(void)({ double t62920 = ({ const double t62918 = j_31333; j_31333 = (t62918 + 1.0); t62918; }); ({ const Value t62919 = ({ Value t62917 = element(k_31332, 0.0); add(t62917, Value((num(u_31338) * 0.34))); }); put(S37_31331, Value(t62920), t62919); t62919; }); });
(void)({ double t62923 = ({ const double t62921 = j_31333; j_31333 = (t62921 + 1.0); t62921; }); ({ const Value t62922 = element(k_31332, 1.0); put(S37_31331, Value(t62923), t62922); t62922; }); });
(void)({ double t62927 = ({ const double t62925 = j_31333; j_31333 = (t62925 + 1.0); t62925; }); ({ const Value t62926 = ({ Value t62924 = element(k_31332, 2.0); add(t62924, Value((num(v_31339) * 0.34))); }); put(S37_31331, Value(t62927), t62926); t62926; }); });
(void)({ const Value t62929 = u_31338; put(S37_31331, Value(({ const double t62928 = j_31333; j_31333 = (t62928 + 1.0); t62928; })), t62929); t62929; });
(void)({ const Value t62931 = v_31339; put(S37_31331, Value(({ const double t62930 = j_31333; j_31333 = (t62930 + 1.0); t62930; })), t62931); t62931; });
(void)({ const double t62933 = 0.02; put(S37_31331, Value(({ const double t62932 = j_31333; j_31333 = (t62932 + 1.0); t62932; })), Value(t62933)); t62933; });
(void)({ const double t62935 = 0.02; put(S37_31331, Value(({ const double t62934 = j_31333; j_31333 = (t62934 + 1.0); t62934; })), Value(t62935)); t62935; });
(void)({ const double t62937 = 0.025; put(S37_31331, Value(({ const double t62936 = j_31333; j_31333 = (t62936 + 1.0); t62936; })), Value(t62937)); t62937; });
(void)({ const double t62939 = 0.5; put(S37_31331, Value(({ const double t62938 = j_31333; j_31333 = (t62938 + 1.0); t62938; })), Value(t62939)); t62939; });
}
}
(void)({ const Value t62940 = g_31321; ({ const Value t62941[] = {get(g_31321, NM(1675), SITE(39334))}; invoke(t62940, NM(1676), SITE(39335), t62941, uint32_t(1)); }); });
(void)({ const Value t62942 = g_31321; ({ const Value t62943[] = {Value(false)}; invoke(t62942, NM(1677), SITE(39336), t62943, uint32_t(1)); }); });
(void)({ const Value t62944 = gl_31320; ({ const Value t62945[] = {TX(2291)}; invoke(t62944, NM(568), SITE(39337), t62945, uint32_t(1)); }); });
(void)({ const Value t62946 = g_31321; ({ const Value t62947[] = {element(get(get(get(get(gl_31320, NM(571), SITE(39338)), NM(59), SITE(39339)), NM(818), SITE(39340)), NM(6), SITE(39341)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62946, NM(1678), SITE(39342), t62947, uint32_t(4)); }); });
(void)({ const Value t62948 = gl_31320; ({ const Value t62949[] = {TX(2291), S37_31331, Value(54.0)}; invoke(t62948, NM(757), SITE(39343), t62949, uint32_t(3)); }); });
(void)({ const Value t62950 = g_31321; ({ const Value t62951[] = {Value(true)}; invoke(t62950, NM(1677), SITE(39344), t62951, uint32_t(1)); }); });
(void)({ const Value t62952 = gl_31320; ({ const Value t62953[] = {TX(2248), made(SHAPE(570), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t62954 = lit6_31317; ({ const Value t62955[] = {Value(function(w3803, "", 1, {A3_31315}, 2))}; invoke(t62954, NM(41), SITE(39345), t62955, uint32_t(1)); }); })})}; invoke(t62952, NM(568), SITE(39346), t62953, uint32_t(2)); }); });
(void)({ const Value t62956 = gl_31320; ({ const Value t62957[] = {T4_31322}; invoke(t62956, NM(887), SITE(39347), t62957, uint32_t(1)); }); });
(void)({ const Value t62958 = g_31321; ({ const Value t62959[] = {element(get(get(get(get(gl_31320, NM(571), SITE(39348)), NM(1653), SITE(39349)), NM(818), SITE(39350)), NM(6), SITE(39351)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62958, NM(1678), SITE(39352), t62959, uint32_t(4)); }); });
(void)({ const Value t62960 = gl_31320; ({ const Value t62961[] = {TX(2248), ({ const Value t62962[] = {d_31330}; construct(global(NM(485), SITE(39353)), t62962, uint32_t(1)); }), Value(30.0)}; invoke(t62960, NM(757), SITE(39354), t62961, uint32_t(3)); }); });
return undefined;
}
Value w3801(const Call& c) { (void)c;  return Value(f3801(c[0], c[1], c[2])); }
// lam 102779
Value w4026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_32523 = c[0]; const Value t64629 = listOf(c[1]); Value a2_32524 = element(t64629, 0.0); Value b_32525 = element(t64629, 1.0); Value c2_32526 = element(t64629, 2.0); Value d_32527 = element(t64629, 3.0); Value parts3_32528 = c[2]; Value t64630 = c[3]; if (t64630.undef()) t64630 = Value(false); Value up6_32529 = t64630; Value t64631 = c[4]; if (t64631.undef()) t64631 = Value(1.2); Value r_32530 = t64631; Value t64632 = c[5]; if (t64632.undef()) t64632 = TX(1408); Value house7_32531 = t64632; 
(void)({ const Value t64633 = P14_32523; ({ const Value t64634[] = {({ Arr* t64635 = array(1); spread(t64635, ({ const Value t64636 = listed({a2_32524, b_32525, c2_32526, d_32527}); ({ const Value t64637[] = {Value(function(w4027, "", 1, {r_32530}, 2))}; invoke(t64636, NM(41), SITE(40244), t64637, uint32_t(1)); }); })); const Value t64635r = call(G.pp_3161, undefined, t64635->a, uint32_t(t64635->n)); keep(t64635); t64635r; }), house7_32531}; invoke(t64633, NM(169), SITE(40245), t64634, uint32_t(2)); }); });
(void)({ const Value t64638 = P14_32523; ({ const Value t64639[] = {({ Arr* t64640 = array(1); spread(t64640, ({ const Value t64641 = listed({a2_32524, b_32525, c2_32526, d_32527}); ({ const Value t64642[] = {Value(function(w4028, "", 1, {r_32530}, 2))}; invoke(t64641, NM(41), SITE(40246), t64642, uint32_t(1)); }); })); const Value t64640r = call(G.pp_3161, undefined, t64640->a, uint32_t(t64640->n)); keep(t64640); t64640r; }), Value(1.7), house7_32531, Value(1.0)}; invoke(t64638, NM(1709), SITE(40247), t64639, uint32_t(4)); }); });
Value l_32532 = ({ const Value t64645 = ({ const Value t64643 = parts3_32528; ({ const Value t64644[] = {TX(183)}; invoke(t64643, NM(45), SITE(40248), t64644, uint32_t(1)); }); }); ({ const Value t64646[] = {Value(function(w4029, "", 1, {}, 2))}; invoke(t64645, NM(41), SITE(40249), t64646, uint32_t(1)); }); }); Value all6_32533 = ({ const Value t64647 = l_32532; ({ const Value t64648[] = {Value(function(w4030, "", 2, {}, 2)), Value(0.0)}; invoke(t64647, NM(473), SITE(40250), t64648, uint32_t(2)); }); });
double t_32535 = 0.0;
for (Walk t64649(l_32532); t64649.next();) { const Value t64650 = listOf(t64649.now()); Value k_32543 = element(t64650, 0.0); Value n3_32544 = element(t64650, 1.0);
{
double t0_32545 = ({ double t64651 = t_32535; (t64651 + (truthy(t_32535) ? 0.012 : 0.0)); }); double t1_32546 = (t_32535 = ({ double t64652 = t_32535; (t64652 + (num(n3_32544) / num(all6_32533))); })); Value q2_32547 = (truthy(up6_32529) ? listed({f4031(0.0, t0_32545, a2_32524, b_32525, d_32527, c2_32526), f4031(1.0, t0_32545, a2_32524, b_32525, d_32527, c2_32526), f4031(1.0, t1_32546, a2_32524, b_32525, d_32527, c2_32526), f4031(0.0, t1_32546, a2_32524, b_32525, d_32527, c2_32526)}) : listed({f4031(t0_32545, 0.0, a2_32524, b_32525, d_32527, c2_32526), f4031(t1_32546, 0.0, a2_32524, b_32525, d_32527, c2_32526), f4031(t1_32546, 1.0, a2_32524, b_32525, d_32527, c2_32526), f4031(t0_32545, 1.0, a2_32524, b_32525, d_32527, c2_32526)})); Value e_32548 = ({ Arr* t64653 = array(1); spread(t64653, ({ const Value t64654 = q2_32547; ({ const Value t64655[] = {Value(function(w4032, "", 1, {r_32530}, 2))}; invoke(t64654, NM(41), SITE(40251), t64655, uint32_t(1)); }); })); const Value t64653r = call(G.pp_3161, undefined, t64653->a, uint32_t(t64653->n)); keep(t64653); t64653r; });
if (equal(k_32543, TX(1356))) {
continue;
}
(void)({ const Value t64656 = P14_32523; ({ const Value t64657[] = {k_32543, e_32548}; invoke(t64656, NM(217), SITE(40252), t64657, uint32_t(2)); }); });
if (truthy(({ const Value t64658[] = {P14_32523}; call(G.dim4_3171, undefined, t64658, uint32_t(1)); }))) {
{
double y02_32550 = num(({ const Value t64659 = global(NM(39), SITE(40253)); ({ Arr* t64660 = array(1); spread(t64660, ({ const Value t64661 = q2_32547; ({ const Value t64662[] = {Value(function(w4033, "", 1, {}, 2))}; invoke(t64661, NM(41), SITE(40254), t64662, uint32_t(1)); }); })); const Value t64660r = invoke(t64659, NM(251), SITE(40255), t64660->a, uint32_t(t64660->n)); keep(t64660); t64660r; }); })); double y12_32551 = num(({ const Value t64663 = global(NM(39), SITE(40256)); ({ Arr* t64664 = array(1); spread(t64664, ({ const Value t64665 = q2_32547; ({ const Value t64666[] = {Value(function(w4034, "", 1, {}, 2))}; invoke(t64665, NM(41), SITE(40257), t64666, uint32_t(1)); }); })); const Value t64664r = invoke(t64663, NM(252), SITE(40258), t64664->a, uint32_t(t64664->n)); keep(t64664); t64664r; }); }));
(void)({ const Value t64667 = P14_32523; ({ const Value t64668[] = {e_32548, Value(y02_32550), Value(y12_32551), listed({listed({Value(0.0), TX(1408), Value(0.32)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t64667, NM(1710), SITE(40259), t64668, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// digs 105175
Value f4069(Value P14_32690, double back4_32691) { Globals& G = *now_; 
{
Value t_32695 = ({ const Value t65207[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx_3162, undefined, t65207, uint32_t(5)); });
(void)({ const Value t65208 = P14_32690; ({ const Value t65209[] = {t_32695, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t65208, NM(169), SITE(40504), t65209, uint32_t(2)); }); });
{ double y_32696 = 122.0;
for (; (y_32696 < 190.0); (void)(y_32696 = (y_32696 + 10.0))) {
(void)({ const Value t65211 = P14_32690; ({ const Value t65212[] = {glue({TX(2322), Value(y_32696), TX(2323), Value(y_32696)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t65211, NM(1709), SITE(40505), t65212, uint32_t(4)); }); });
} }
}
(void)({ const Value t65213 = P14_32690; ({ const Value t65214[] = {({ const Value t65215[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx_3162, undefined, t65215, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t65213, NM(154), SITE(40506), t65214, uint32_t(2)); }); });
(void)({ const Value t65216 = P14_32690; ({ const Value t65217[] = {({ const Value t65218[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx_3162, undefined, t65218, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t65216, NM(154), SITE(40507), t65217, uint32_t(2)); }); });
Value b_32692 = (truthy(back4_32691) ? ({ const Value t65219[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx_3162, undefined, t65219, uint32_t(5)); }) : ({ const Value t65220[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx_3162, undefined, t65220, uint32_t(5)); }));
(void)({ const Value t65221 = P14_32690; ({ const Value t65222[] = {b_32692, TX(1430)}; invoke(t65221, NM(154), SITE(40508), t65222, uint32_t(2)); }); });
(void)({ const Value t65223 = P14_32690; ({ const Value t65224[] = {b_32692, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t65223, NM(192), SITE(40509), t65224, uint32_t(4)); }); });
(void)({ const Value t65225 = P14_32690; ({ const Value t65226[] = {b_32692, Value(0.7), TX(2299), Value(0.7)}; invoke(t65225, NM(156), SITE(40510), t65226, uint32_t(4)); }); });
double x_32693 = (truthy(back4_32691) ? (-1.0) : 1.0); Value c2_32694 = ({ const Value t65227[] = {Value(Jmin((x_32693 * 16.0), (x_32693 * 92.0))), Value(236.0), Value(Jmax((x_32693 * 16.0), (x_32693 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx_3162, undefined, t65227, uint32_t(5)); });
(void)({ const Value t65228 = P14_32690; ({ const Value t65229[] = {c2_32694, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t65228, NM(154), SITE(40511), t65229, uint32_t(2)); }); });
(void)({ const Value t65230[] = {P14_32690, ({ const Value t65231[] = {Value(Jmin((x_32693 * 22.0), (x_32693 * 86.0))), Value(242.0), Value(Jmax((x_32693 * 22.0), (x_32693 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx_3162, undefined, t65231, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one5_3205, undefined, t65230, uint32_t(5)); });
if (truthy(back4_32691)) {
{
(void)({ const Value t65232[] = {P14_32690, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_3225, undefined, t65232, uint32_t(6)); });
(void)({ const Value t65233 = P14_32690; ({ const Value t65234[] = {({ const Value t65235[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx_3162, undefined, t65235, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t65233, NM(154), SITE(40512), t65234, uint32_t(3)); }); });
}
} else {
{
Value a2_32697 = TX(2324);
(void)({ const Value t65236 = P14_32690; ({ const Value t65237[] = {a2_32697, TX(1430)}; invoke(t65236, NM(154), SITE(40513), t65237, uint32_t(2)); }); });
(void)({ const Value t65238 = P14_32690; ({ const Value t65239[] = {a2_32697, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65238, NM(192), SITE(40514), t65239, uint32_t(4)); }); });
(void)({ const Value t65240 = P14_32690; ({ const Value t65241[] = {a2_32697, Value(0.6), TX(2299), Value(0.6)}; invoke(t65240, NM(156), SITE(40515), t65241, uint32_t(4)); }); });
(void)({ const Value t65242 = P14_32690; ({ const Value t65243[] = {TX(2325), Value(5.0), TX(2317), Value(1.0)}; invoke(t65242, NM(156), SITE(40516), t65243, uint32_t(4)); }); });
Value k_32698 = ({ const Value t65244[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_3161, undefined, t65244, uint32_t(4)); });
(void)({ const Value t65245 = P14_32690; ({ const Value t65246[] = {k_32698, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t65245, NM(154), SITE(40517), t65246, uint32_t(2)); }); });
(void)({ const Value t65247 = P14_32690; ({ const Value t65248[] = {k_32698, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t65247, NM(192), SITE(40518), t65248, uint32_t(4)); }); });
{ double i_32699 = 0.0;
for (; (i_32699 < 5.0); (i_32699 = (i_32699 + 1.0))) {
(void)({ const Value t65250 = P14_32690; ({ const Value t65251[] = {({ const Value t65252[] = {listed({Value(((-58.0) + (i_32699 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_32699 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_32699 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_32699 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_3161, undefined, t65252, uint32_t(4)); }), TX(2317)}; invoke(t65250, NM(154), SITE(40519), t65251, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// podend 107129
Value f4086(Value P14_32815, Value front5_32816) { Globals& G = *now_; 
Value d_32817 = ({ const Value t65637[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan_3164, undefined, t65637, uint32_t(7)); });
(void)({ const Value t65638[] = {P14_32815, d_32817, Value(84.0), Value(190.0), Value(2.8)}; call(G.one5_3205, undefined, t65638, uint32_t(5)); });
(void)({ const Value t65639[] = {P14_32815, d_32817, Value(function(w4087, "", 0, {P14_32815, front5_32816, d_32817}, 2))}; call(G.inside7_3169, undefined, t65639, uint32_t(3)); });
(void)({ const Value t65640 = P14_32815; ({ const Value t65641[] = {TX(2350), Value(1.6), TX(1408), Value(0.9)}; invoke(t65640, NM(156), SITE(40670), t65641, uint32_t(4)); }); });
(void)({ const Value t65642 = P14_32815; ({ const Value t65643[] = {({ const Value t65644[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3162, undefined, t65644, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t65642, NM(154), SITE(40671), t65643, uint32_t(3)); }); });
(void)({ const Value t65645 = P14_32815; ({ const Value t65646[] = {({ const Value t65647[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3162, undefined, t65647, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t65645, NM(154), SITE(40672), t65646, uint32_t(3)); }); });
return undefined;
}
// function 120663
Value w4110(const Call& c) { (void)c;     Value d_32941 = c[0]; 
return listed({add(get(d_32941, NM(81), SITE(40843)), Value(40.0)), Value((num(get(d_32941, NM(82), SITE(40844))) - 40.0))});
}
// h4 120668
Value f4111(double e_32950, Value w_32931, Value side7_32948, Box* i_32944) { Globals& G = *now_; 
return ({ const Value t65898[] = {get(w_32931, NM(72), SITE(40845)), Value(((7900.0 + e_32950) + (less(side7_32948, Value(0.0), 1) ? 40.0 : 0.0))), i_32944->v}; call(G.hash_29, undefined, t65898, uint32_t(3)); });
}
// function 127021
Value w4148(const Call& c) { Globals& G = *now_; (void)c;     Value p2_33219 = c[0]; 
return ({ const Value t66482[] = {p2_33219, Value(0.04)}; call(G.spud_3782, undefined, t66482, uint32_t(2)); });
}
// programme 135474
Value f4223(Value songs_33723, Value lines2_33724, Value rnd5_33725) { Globals& G = *now_; if (missing(rnd5_33725)) rnd5_33725 = get(global(NM(39), SITE(41756)), NM(1275), SITE(41757)); 

Value l_33727 = null;
{ double i_33742 = 0.0;
for (; ((i_33742 < 200.0) && !truthy(l_33727)); (i_33742 = (i_33742 + 1.0))) {
(void)(l_33727 = f4224(songs_33723, rnd5_33725));
} }
(void)({ Value t67570 = l_33727; if (t67570.none()) { t67570 = ({ const Value t67571[] = {songs_33723, rnd5_33725}; call(G.mix15_4030, undefined, t67571, uint32_t(2)); }); l_33727 = t67570; } t67570; });
if (!truthy(lengthOf(lines2_33724, SITE(41758)))) {
return l_33727;
}
Value blocks3_33728 = Value(array());
{ Box* n3_33743 = box(lengthOf(l_33727, SITE(41759)));
for (bool t67572 = false;; t67572 = true) { if (t67572) { n3_33743 = box(n3_33743->v);  } if (!less(n3_33743->v, Value(0.0), 1)) break;
{
Value g_33744 = ({ const Value t67573 = listed({Value(3.0), Value(4.0)}); ({ const Value t67574[] = {Value(function(w4228, "", 1, {Value(reinterpret_cast<uint64_t>(n3_33743), 0)}, 2))}; invoke(t67573, NM(4), SITE(41760), t67574, uint32_t(1)); }); }); Value k_33745 = (truthy(lengthOf(g_33744, SITE(41762))) ? element(g_33744, double(i32(({ Value t67575 = call(rnd5_33725, undefined, nullptr, uint32_t(0)); (num(t67575) * num(lengthOf(g_33744, SITE(41761)))); })) | i32(0.0))) : n3_33743->v);
(void)({ const Value t67576 = blocks3_33728; ({ const Value t67577[] = {({ const Value t67578 = l_33727; ({ const Value t67579[] = {Value(0.0), k_33745}; invoke(t67578, NM(284), SITE(41763), t67579, uint32_t(2)); }); })}; invoke(t67576, NM(5), SITE(41764), t67577, uint32_t(1)); }); });
(void)(n3_33743->v = Value((num(n3_33743->v) - num(k_33745))));
}
} }
double far6_33729 = Jmin(3.0, (num(lengthOf(lines2_33724, SITE(41765))) - 1.0)); Value said_33730 = Value(array());
{ double i_33747 = 0.0;
for (; ({ double t67581 = i_33747; less(Value(t67581), lengthOf(blocks3_33728, SITE(41766)), 0); }); (i_33747 = (i_33747 + 1.0))) {
{
Value near11_33748 = ({ Arr* t67582 = array(2); spread(t67582, ({ const Value t67583 = said_33730; ({ const Value t67584[] = {Value((-far6_33729))}; invoke(t67583, NM(187), SITE(41767), t67584, uint32_t(1)); }); })); spread(t67582, (({ double t67588 = (i_33747 + far6_33729); less(Value(t67588), lengthOf(blocks3_33728, SITE(41770)), 3); }) ? ({ const Value t67585 = said_33730; ({ const Value t67586[] = {Value(0.0), Value((({ double t67587 = (i_33747 + far6_33729); (t67587 - num(lengthOf(blocks3_33728, SITE(41768)))); }) + 1.0))}; invoke(t67585, NM(187), SITE(41769), t67586, uint32_t(2)); }); }) : Value(array()))); Value{t67582}; }); Value f3_33750 = ({ const Value t67592 = ({ const Value t67590 = ({ const Value t67589[] = {lines2_33724, rnd5_33725}; call(G.mix15_4030, undefined, t67589, uint32_t(2)); }); ({ const Value t67591[] = {Value(function(w4231, "", 1, {Value(far6_33729), near11_33748}, 2))}; invoke(t67590, NM(4), SITE(41771), t67591, uint32_t(1)); }); }); ({ const Value t67593[] = {Value(function(w4232, "", 2, {said_33730}, 2))}; invoke(t67592, NM(21), SITE(41772), t67593, uint32_t(1)); }); });
(void)({ const Value t67594 = said_33730; ({ const Value t67595[] = {({ const Value t67597 = element(f3_33750, 0.0); !t67597.none() ? t67597 : element(lines2_33724, ({ double t67596 = i_33747; Jmod(t67596, num(lengthOf(lines2_33724, SITE(41773)))); })); })}; invoke(t67594, NM(5), SITE(41774), t67595, uint32_t(1)); }); });
}
} }
return ({ const Value t67598 = blocks3_33728; ({ const Value t67599[] = {Value(function(w4233, "", 2, {said_33730}, 2))}; invoke(t67598, NM(447), SITE(41775), t67599, uint32_t(1)); }); });
}
// function 135502
Value w4233(const Call& c) { (void)c;   const Value said_33730 = c.fn->held_()[0];  Value b_33756 = c[0]; Value i_33757 = c[1]; 
return ({ Arr* t67637 = array(2); spread(t67637, b_33756); t67637->push(made(SHAPE(613), {element(said_33730, i_33757), Value(true)})); Value{t67637}; });
}
// asking2 139503
Value f4290(Value s2_34052, Value c2_34053, Value k_34054, Value base9_34055, Box* HANDS2_33825, Box* ch2_33843, Box* stamp3_33836) { Globals& G = *now_; 
Value D9_34056 = element(G.DOOMED_162, k_34054); Value d_34057 = get(get(s2_34052, NM(1815), SITE(42491)), NM(1818), SITE(42492)); Value asked4_34058 = ({ const Value t68240 = ({ Value t68238; t68238 = ({ const Value t68239 = d_34057; if (t68239.none()) goto L68237; get(t68239, NM(1854), SITE(42493)); }); L68237: t68238; }); truthy(t68240) ? t68240 : Value(array()); }); bool all6_34059 = less(lengthOf(asked4_34058, SITE(42494)), Value(2.0), 1); Value g_34060 = get(base9_34055, NM(1847), SITE(42495));
for (Walk t68241(listed({TX(2705), TX(2706), TX(2707)})); t68241.next();) { Value w_34061 = t68241.now();
(void)({ const Value t68242 = g_34060; ({ const Value t68243[] = {(truthy(({ const Value t68245 = asked4_34058; ({ const Value t68246[] = {w_34061}; invoke(t68245, NM(241), SITE(42500), t68246, uint32_t(1)); }); })) ? made(SHAPE(634), {get(element(HANDS2_33825->v, w_34061), NM(18), SITE(42496)), element(get(D9_34056, NM(1192), SITE(42497)), w_34061), Value(array())}) : made(SHAPE(631), {TX(26), listed({({ const Value t68244[] = {glue({TX(2708), get(element(HANDS2_33825->v, w_34061), NM(18), SITE(42498))}), listed({TX(40), get(c2_34053, NM(1), SITE(42499)), w_34061}), made(SHAPE(644), {TX(2709), (truthy(f4296(s2_34052, c2_34053, stamp3_33836)) ? TX(26) : TX(2631))})}; call(ch2_33843->v, undefined, t68244, uint32_t(3)); })})}))}; invoke(t68242, NM(5), SITE(42501), t68243, uint32_t(1)); }); });
}
return ({ Obj* t68247 = object(5); copyInto(t68247, base9_34055); t68247->put(NM(1829), get(D9_34056, NM(18), SITE(42502))); t68247->put(NM(1301), Value(all6_34059)); t68247->put(NM(508), listed({TX(1091), Value(toStr(get(c2_34053, NM(1), SITE(42503))))})); t68247->put(NM(60), (all6_34059 ? glue({TX(2710), get(D9_34056, NM(1834), SITE(42504))}) : get(D9_34056, NM(492), SITE(42505)))); Value{t68247}; });
}
// ev 139448
Value f4354(Value n3_34211) { 
return glue({n3_34211, TX(2772), (less(n3_34211, Value(1.0), 1) ? TX(476) : TX(26))});
}
// function 139617
Value w4369(const Call& c) { (void)c;     Value c2_34236 = c[0]; 
return listed({get(c2_34236, NM(78), SITE(42988)), made(SHAPE(663), {get(get(c2_34236, NM(1175), SITE(42989)), NM(18), SITE(42990)), ({ const Value t68787 = get(c2_34236, NM(1300), SITE(42991)); ({ const Value t68788[] = {Value(function(w4370, "", 1, {}, 2))}; invoke(t68787, NM(41), SITE(42992), t68788, uint32_t(1)); }); }), ({ const Value t68789 = get(c2_34236, NM(1300), SITE(42993)); ({ const Value t68790[] = {Value(function(w4371, "", 1, {}, 2))}; invoke(t68789, NM(41), SITE(42994), t68790, uint32_t(1)); }); }), get(get(c2_34236, NM(1175), SITE(42995)), NM(1884), SITE(42996)), ({ const Value t68791 = get(c2_34236, NM(1300), SITE(42997)); ({ const Value t68792[] = {Value(function(w4372, "", 1, {}, 2))}; invoke(t68791, NM(41), SITE(42998), t68792, uint32_t(1)); }); }), get(get(c2_34236, NM(1175), SITE(42999)), NM(495), SITE(43000)), Value(!!truthy(get(get(c2_34236, NM(1175), SITE(43001)), NM(1885), SITE(43002))))})});
}
// ptip 140086
Value w4415(const Call& c) { (void)c;   const Value r_34398 = c.fn->held_()[0];   
return glue({TX(2850), get(r_34398, NM(86), SITE(43351)), TX(2851)});
}
// floor9 142847
Value f4598(Value c2_35025, double h4_35026, Value p2_35014, double x02_35008, double y02_35009, double W6_35006) { if (missing(h4_35026)) h4_35026 = 0.062; 
return ({ const Value t71830 = p2_35014; ({ const Value t71831[] = {Value(x02_35008), Value(y02_35009), Value(W6_35006), Value(h4_35026), c2_35025, Value(0.0)}; invoke(t71830, NM(97), SITE(45871), t71831, uint32_t(6)); }); });
}
// function 142912
Value w4604(const Call& c) { (void)c;     Value __35049 = c[0]; Value k_35050 = c[1]; 
return k_35050;
}
// lying3 144089
Value f4699(Value id_35421, Value c2_35422, Value ACTS2_35423) { 
const Value t72611 = c2_35422; needObject(t72611); Value G14_35424 = get(t72611, NM(398), SITE(46375));
if (truthy(get(G14_35424, NM(1140), SITE(46376)))) {
return null;
}
Value who4_35425 = get(c2_35422, NM(877), SITE(46377));
if ((equal(id_35421, TX(2547)) || equal(id_35421, TX(2548)))) {
return (equal(get(G14_35424, NM(9), SITE(46378)), TX(1268)) ? f4706(c2_35422, id_35421) : f4700(c2_35422, id_35421));
}
if (truthy(({ const bool t72612 = equal(id_35421, TX(3640)); !t72612 ? Value(t72612) : ACTS2_35423; }))) {
return f4712(c2_35422, ACTS2_35423);
}
if (equal(id_35421, TX(3641))) {
return f4718(c2_35422);
}
if (truthy(({ const Value t72615 = ({ const Value t72614 = ({ const bool t72613 = !equal(get(G14_35424, NM(9), SITE(46379)), TX(1268)); !t72613 ? Value(t72613) : get(G14_35424, NM(2027), SITE(46380)); }); !truthy(t72614) ? t72614 : Value((equal(id_35421, TX(1091)) || equal(id_35421, TX(2562)))); }); !truthy(t72615) ? t72615 : ACTS2_35423; }))) {
return f4725(c2_35422, id_35421, ACTS2_35423);
}
return null;
}
// function 144619
Value w4764(const Call& c) { (void)c;     Value p3_35655 = c[0]; 
(void)({ const Value t73137 = p3_35655; ({ const Value t73138[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(3755), Value(1.0), Value(0.008)}; invoke(t73137, NM(97), SITE(46647), t73138, uint32_t(7)); }); });
(void)({ const Value t73139 = p3_35655; ({ const Value t73140[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t73139, NM(97), SITE(46648), t73140, uint32_t(7)); }); });
(void)({ const Value t73141 = p3_35655; ({ const Value t73142[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(3754)}; invoke(t73141, NM(97), SITE(46649), t73142, uint32_t(5)); }); });
return undefined;
}
// wall4 145391
Value f4822(Value f3_35879, Value p_35841, Value X_35836, Value a0_35854, Value B8_35840) { 
return ({ const Value t73637 = p_35841; ({ const Value t73638[] = {({ const Value t73639[] = {a0_35854}; call(X_35836, undefined, t73639, uint32_t(1)); }), B8_35840, f3_35879}; invoke(t73637, NM(6), SITE(46929), t73638, uint32_t(3)); }); });
}
// function 145435
Value w4828(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1]; const Value d_35844 = c.fn->held_()[2];  Value p2_35898 = c[0]; 
(void)({ const Value t73721 = p2_35898; ({ const Value t73722[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t73723[] = {get(D9_35843, NM(1025), SITE(46981))}; call(dim6_35845, undefined, t73723, uint32_t(1)); })}; invoke(t73721, NM(97), SITE(46982), t73722, uint32_t(5)); }); });
(void)({ const Value t73724 = p2_35898; ({ const Value t73725[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t73726[] = {get(D9_35843, NM(826), SITE(46983))}; call(dim6_35845, undefined, t73726, uint32_t(1)); })}; invoke(t73724, NM(97), SITE(46984), t73725, uint32_t(5)); }); });
(void)({ const Value t73727 = p2_35898; ({ const Value t73728[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_35844, Value(0.5), 0) ? TX(3821) : ({ const Value t73729[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim6_35845, undefined, t73729, uint32_t(1)); }))}; invoke(t73727, NM(97), SITE(46985), t73728, uint32_t(5)); }); });
for (Walk t73730(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t73730.next();) { const Value t73731 = listOf(t73730.now()); Value a2_35899 = element(t73731, 0.0); Value b_35900 = element(t73731, 1.0);
(void)({ const Value t73732 = p2_35898; ({ const Value t73733[] = {a2_35899, b_35900, Value(0.25), Value(0.72), Value(0.0), TX(3822)}; invoke(t73732, NM(97), SITE(46986), t73733, uint32_t(6)); }); });
}
(void)({ const Value t73734 = p2_35898; ({ const Value t73735[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t73736[] = {TX(3561)}; call(dim6_35845, undefined, t73736, uint32_t(1)); })}; invoke(t73734, NM(80), SITE(46987), t73735, uint32_t(4)); }); });
(void)({ const Value t73737 = p2_35898; ({ const Value t73738[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t73739[] = {TX(3561)}; call(dim6_35845, undefined, t73739, uint32_t(1)); })}; invoke(t73737, NM(97), SITE(46988), t73738, uint32_t(5)); }); });
(void)({ const Value t73740 = p2_35898; ({ const Value t73741[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t73742[] = {TX(3823)}; call(dim6_35845, undefined, t73742, uint32_t(1)); })}; invoke(t73740, NM(97), SITE(46989), t73741, uint32_t(5)); }); });
return undefined;
}
// function 147395
Value w4961(const Call& c) { (void)c;   const Value X_36253 = c.fn->held_()[0]; const double y02_36254 = num(c.fn->held_()[1]);  Value p_36262 = c[0]; 
return ({ const Value t75045 = p_36262; ({ const Value t75046[] = {X_36253, Value(y02_36254), Value(function(w4962, "", 1, {}, 2))}; invoke(t75045, NM(404), SITE(47624), t75046, uint32_t(3)); }); });
}
// ditched 147795
Value f5080(Value c2_36613) { 
const Value t75647 = c2_36613; needObject(t75647); Value P14_36614 = get(t75647, NM(601), SITE(48064)); Value G14_36615 = get(t75647, NM(398), SITE(48065)); Value X_36616 = get(P14_36614, NM(0), SITE(48066)); double len_36617 = 13.0;

return made(SHAPE(795), {Value(len_36617), listed({Value(6.8)}), Value(function(w5082, "view", 1, {P14_36614}, 2)), listed({listed({Value(2.6), TX(2596), TX(4138)}), listed({Value(8.6), TX(3060), TX(4139)})}), listed({listed({Value(0.1), TX(4133), Value(0.0), Value(0.5), Value(len_36617)}), listed({Value(1.0), TX(4140), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4134), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1714), Value(0.0), Value(0.2), Value(len_36617)})}), Value(function(w5083, "at", 1, {P14_36614, X_36616}, 0))});
}
Value w5080(const Call& c) { (void)c;  return Value(f5080(c[0])); }
// at 150946
Value w5272(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37436 = c.fn->held_()[0]; const Value a2_37428 = c.fn->held_()[1]; const double say5_37429 = num(c.fn->held_()[2]); const Value d_37424 = c.fn->held_()[3]; const bool shut3_37430 = truthy(c.fn->held_()[4]); const Value in__37435 = c.fn->held_()[5]; const Value q2_37427 = c.fn->held_()[6]; const Value c2_37423 = c.fn->held_()[7]; const Value G14_37426 = c.fn->held_()[8]; const Value s2_37434 = c.fn->held_()[9]; const Value P14_37425 = c.fn->held_()[10];  Value t_37437 = c[0]; 
Value m3_37438 = ({ const Value t77124[] = {t_37437, TX(2701), listed({listed({Value(0.0), a2_37428, TX(904)}), listed({Value(2.3), a2_37428, TX(48)}), listed({Value((say5_37429 + 0.8)), a2_37428, (equal(get(d_37424, NM(82), SITE(49012)), TX(4277)) ? TX(797) : (equal(get(d_37424, NM(82), SITE(49011)), TX(2922)) ? TX(969) : TX(907)))}), listed({Value((say5_37429 + 2.8)), a2_37428, (shut3_37430 ? TX(773) : TX(743))})}), made(SHAPE(171), {Value(((less(t_37437, Value(1.0), 0) || (shut3_37430 && less(t_37437, in__37435, 1))) ? (-1.0) : 1.0))})}; call(y_37436, undefined, t77124, uint32_t(4)); }); Value o_37439 = ({ const Value t77125[] = {q2_37427, c2_37423, t_37437, Value(99.0)}; call(G.props_4717, undefined, t77125, uint32_t(4)); }); Value z_37440 = ({ const Value t77126[] = {G14_37426, get(d_37424, NM(191), SITE(49013)), t_37437}; call(G.see2_4722, undefined, t77126, uint32_t(3)); }); Value r_37441 = ({ const Value t77127 = s2_37434; ({ const Value t77128[] = {t_37437}; invoke(t77127, NM(6), SITE(49014), t77128, uint32_t(1)); }); });
if (truthy(({ const Value t77129 = r_37441; !truthy(t77129) ? t77129 : Value(less(t_37437, Value((num(in__37435) - 0.8)), 1)); }))) {
(void)({ const double t77130 = 1.0; set(r_37441, NM(74), Value(t77130), SITE(49015)); t77130; });
}
if ((less(t_37437, Value(1.1), 0) && !shut3_37430)) {
(void)({ double t77132 = (num(get(G14_37426, NM(507), SITE(49016))) - 0.1); f4698(m3_37438, Value(t77132), ({ const Value t77131 = get(G14_37426, NM(2040), SITE(49017)); truthy(t77131) ? t77131 : Value(0.8); }), undefined); });
}
double w_37442 = (shut3_37430 ? (less(t_37437, add(in__37435, Value(0.3)), 0) ? 1.0 : ({ double t77135 = (1.0 - num(({ const Value t77133[] = {t_37437, add(in__37435, Value(0.3)), add(in__37435, Value(2.0))}; call(G.S24_4708, undefined, t77133, uint32_t(3)); }))); Jmax(t77135, (0.16 * num(({ const Value t77134[] = {t_37437, add(in__37435, Value(2.6)), add(in__37435, Value(3.0))}; call(G.S24_4708, undefined, t77134, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(916), {Value(object()), ({ Arr* t77136 = array(3); spread(t77136, get(o_37439, NM(2050), SITE(49018))); spread(t77136, (truthy(r_37441) ? listed({r_37441}) : Value(array()))); t77136->push(m3_37438); Value{t77136}; }), made(SHAPE(917), {Value(w_37442)}), ({ Arr* t77137 = array(2); spread(t77137, (shut3_37430 ? listed({Value(function(w5273, "", 1, {P14_37425, Value(w_37442)}, 2))}) : Value(array()))); spread(t77137, (shut3_37430 ? Value(array()) : get(o_37439, NM(508), SITE(49019)))); Value{t77137}; }), get(z_37440, NM(423), SITE(49020)), ({ Arr* t77138 = array(3); spread(t77138, get(z_37440, NM(454), SITE(49021))); spread(t77138, get(o_37439, NM(330), SITE(49022))); spread(t77138, ((shut3_37430 && less(t_37437, add(in__37435, Value(3.0)), 1)) ? listed({Value(function(w5275, "", 1, {P14_37425, t_37437, in__37435, d_37424}, 2))}) : Value(array()))); Value{t77138}; })});
}
// function 151003
Value w5281(const Call& c) { (void)c;   const Value g_37479 = c.fn->held_()[0]; const Value G14_37460 = c.fn->held_()[1]; const Value d_37458 = c.fn->held_()[2]; const Value t_37473 = c.fn->held_()[3];  Value p_37481 = c[0]; 
return ({ const Value t77205 = p_37481; ({ const Value t77206[] = {g_37479, Value(0.0), Value(function(w5282, "", 1, {G14_37460, d_37458, t_37473}, 2))}; invoke(t77205, NM(404), SITE(49076), t77206, uint32_t(3)); }); });
}
// function 151214
Value w5340(const Call& c) { (void)c;     Value p2_37683 = c[0]; 
(void)({ const Value t77505 = p2_37683; ({ const Value t77506[] = {TX(4330), TX(4331)}; invoke(t77505, NM(755), SITE(49289), t77506, uint32_t(2)); }); });
(void)({ const Value t77507 = p2_37683; ({ const Value t77508[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4331), Value(0.026)}; invoke(t77507, NM(156), SITE(49290), t77508, uint32_t(3)); }); });
(void)({ const Value t77509 = p2_37683; ({ const Value t77510[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(197), Value(0.014)}; invoke(t77509, NM(146), SITE(49291), t77510, uint32_t(7)); }); });
return undefined;
}
// slip2 156558
Value f5386(Value t_37857) { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(49912)))) {
return ({ const Value t78074 = G.runs3_5135; ({ const Value t78075[] = {({ const Value t78076[] = {TX(4354)}; call(G.__4939, undefined, t78076, uint32_t(1)); }), t_37857}; invoke(t78074, NM(1900), SITE(49913), t78075, uint32_t(2)); }); });
}
Value r_37858 = get(G.S36_4966, NM(304), SITE(49914)); Value c2_37859 = ({ Value t78077 = G.cars5_4944; element(t78077, get(G.S36_4966, NM(78), SITE(49915))); }); Value b_37860 = ({ const Value t78078[] = {get(G.S36_4966, NM(78), SITE(49916))}; call(G.best_4988, undefined, t78078, uint32_t(1)); }); bool foul_37861 = less(get(t_37857, NM(1679), SITE(49917)), Value(0.0), 1); Value mine4_37862 = (!looseEqual(get(r_37858, NM(1919), SITE(49920)), null) ? ({ Value t78079 = get(t_37857, NM(1438), SITE(49918)); add(t78079, get(r_37858, NM(1919), SITE(49919))); }) : null); Value rv_37863 = call(G.rivalData_4990, undefined, nullptr, uint32_t(0)); Value theirs_37864 = ({ const Value t78080 = rv_37863; !truthy(t78080) ? t78080 : get(rv_37863, NM(442), SITE(49921)); });
(void)({ const bool t78081 = true; set(r_37858, NM(295), Value(t78081), SITE(49922)); t78081; });
bool counts_37865 = (!looseEqual(get(r_37858, NM(1919), SITE(49923)), null) && !foul_37861); bool record_37866 = ((counts_37865 && !truthy(get(r_37858, NM(463), SITE(49924)))) && (!truthy(b_37860) || ({ Value t78082 = get(r_37858, NM(1919), SITE(49925)); less(t78082, get(b_37860, NM(1919), SITE(49926)), 0); })));
if (record_37866) {
(void)({ const Value t78083 = G.strip3_4958; ({ const Value t78084[] = {Value(101.0)}; invoke(t78083, NM(1899), SITE(49927), t78084, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t78086 = ({ const Value t78085 = theirs_37864; !truthy(t78085) ? t78085 : Value(counts_37865); }); !truthy(t78086) ? t78086 : Value(less(mine4_37862, theirs_37864, 0)); }))) {
(void)({ const Value t78087 = G.strip3_4958; ({ const Value t78088[] = {Value(102.0), Value(1.0)}; invoke(t78087, NM(1899), SITE(49928), t78088, uint32_t(2)); }); });
}
}
Value title_37867 = (looseEqual(get(r_37858, NM(1919), SITE(49931)), null) ? TX(4368) : (foul_37861 ? TX(4369) : (record_37866 ? glue({({ const Value t78089[] = {get(r_37858, NM(1919), SITE(49929))}; call(G.f2_4995, undefined, t78089, uint32_t(1)); }), TX(4370)}) : ({ const Value t78090[] = {get(r_37858, NM(1919), SITE(49930))}; call(G.f2_4995, undefined, t78090, uint32_t(1)); })))); Value sub_37868 = Value(array());
if (!looseEqual(get(r_37858, NM(2003), SITE(49932)), null)) {
(void)({ const Value t78091 = sub_37868; ({ const Value t78092[] = {glue({TX(4371), ({ const Value t78093 = G.U_107; ({ const Value t78094[] = {get(r_37858, NM(2003), SITE(49933))}; invoke(t78093, NM(141), SITE(49934), t78094, uint32_t(1)); }); }), TX(183), get(G.U_107, NM(86), SITE(49935)), TX(2621)})}; invoke(t78091, NM(5), SITE(49936), t78092, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_37858, NM(37), SITE(49937)), null) && !looseEqual(get(r_37858, NM(1919), SITE(49938)), null))) {
(void)({ const Value t78095 = sub_37868; ({ const Value t78096[] = {glue({TX(4372), ({ const Value t78097 = G.U_107; ({ const Value t78098[] = {TX(2270), get(r_37858, NM(37), SITE(49939))}; invoke(t78097, NM(81), SITE(49940), t78098, uint32_t(2)); }); }), TX(4373)})}; invoke(t78095, NM(5), SITE(49941), t78096, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78099 = theirs_37864; !truthy(t78099) ? t78099 : Value(counts_37865); }))) {
(void)({ const Value t78100 = sub_37868; ({ const Value t78101[] = {(less(mine4_37862, theirs_37864, 0) ? glue({TX(4374), (equal(get(rv_37863, NM(18), SITE(49942)), TX(4357)) ? TX(4375) : TX(4376)), TX(3266), ({ const Value t78102[] = {Value((num(theirs_37864) - num(mine4_37862)))}; call(G.f2_4995, undefined, t78102, uint32_t(1)); }), TX(3153)}) : glue({(equal(get(rv_37863, NM(18), SITE(49943)), TX(4357)) ? TX(4377) : TX(4378)), TX(4379), ({ const Value t78103[] = {Value((num(mine4_37862) - num(theirs_37864)))}; call(G.f2_4995, undefined, t78103, uint32_t(1)); }), TX(3153)}))}; invoke(t78100, NM(5), SITE(49944), t78101, uint32_t(1)); }); });
}
if (truthy(({ const Value t78104 = get(r_37858, NM(463), SITE(49945)); !truthy(t78104) ? t78104 : Value(counts_37865); }))) {
(void)({ const Value t78105 = sub_37868; ({ const Value t78106[] = {glue({get(r_37858, NM(463), SITE(49946)), TX(4380)})}; invoke(t78105, NM(5), SITE(49947), t78106, uint32_t(1)); }); });
}
(void)({ const Value t78107 = sub_37868; ({ Arr* t78108 = array(1); spread(t78108, ({ const Value t78111 = ({ Arr* t78109 = array(1); spread(t78109, ({ const Value t78110[] = {get(r_37858, NM(1948), SITE(49948))}; construct(global(NM(428), SITE(49949)), t78110, uint32_t(1)); })); Value{t78109}; }); ({ const Value t78112[] = {Value(function(w5387, "", 1, {}, 2))}; invoke(t78111, NM(41), SITE(49950), t78112, uint32_t(1)); }); })); const Value t78108r = invoke(t78107, NM(5), SITE(49951), t78108->a, uint32_t(t78108->n)); keep(t78108); t78108r; }); });
bool broken_37869 = ((less(get(t_37857, NM(1780), SITE(49952)), Value(99.0), 0) || less(get(t_37857, NM(1800), SITE(49953)), Value(99.0), 0)) || less(get(t_37857, NM(1939), SITE(49954)), Value(0.0), 1)); bool finished_37870 = (less(get(t_37857, NM(1780), SITE(49955)), Value(0.0), 2) || less(get(t_37857, NM(1800), SITE(49956)), Value(0.0), 2));
Value old2_37871 = ({ const Value t78116 = ({ Value t78114; t78114 = ({ const Value t78115 = b_37860; if (t78115.none()) goto L78113; get(t78115, NM(2200), SITE(49957)); }); L78113: t78114; }); truthy(t78116) ? t78116 : Value(array()); }); Value rows2_37872 = ({ const Value t78121 = ({ const Value t78119 = ({ const Value t78117 = G.SPLITS_111; ({ const Value t78118[] = {Value(function(w5388, "", 1, {}, 2))}; invoke(t78117, NM(4), SITE(49958), t78118, uint32_t(1)); }); }); ({ const Value t78120[] = {Value(function(w5389, "", 2, {r_37858, old2_37871}, 2))}; invoke(t78119, NM(41), SITE(49959), t78120, uint32_t(1)); }); }); ({ const Value t78122[] = {TX(26)}; invoke(t78121, NM(42), SITE(49960), t78122, uint32_t(1)); }); });
(void)f5380(t_37857);
Value el2_37873 = ({ const Value t78123[] = {TX(4354)}; call(G.__4939, undefined, t78123, uint32_t(1)); });
(void)({ const Value t78134 = glue({TX(4381), title_37867, TX(4382), ({ const Value t78124 = sub_37868; ({ const Value t78125[] = {TX(183)}; invoke(t78124, NM(42), SITE(49961), t78125, uint32_t(1)); }); }), TX(4383), ({ const Value t78126[] = {get(G.S36_4966, NM(395), SITE(49962)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.levelName_3521, undefined, t78126, uint32_t(2)); }), TX(4384), ({ const Value t78127[] = {get(get(G.S36_4966, NM(898), SITE(49963)), NM(18), SITE(49964))}; call(G.esc_5100, undefined, t78127, uint32_t(1)); }), TX(4385), get(G.U_107, NM(86), SITE(49965)), TX(4386), (truthy(b_37860) ? TX(4387) : TX(26)), TX(4388), (truthy(({ const Value t78129 = lengthOf(get(r_37858, NM(2200), SITE(49967)), SITE(49968)); truthy(t78129) ? t78129 : Value(foul_37861); })) ? ({ const Value t78128[] = {get(t_37857, NM(1438), SITE(49966))}; call(G.f2_4995, undefined, t78128, uint32_t(1)); }) : TX(3155)), TX(4389), rows2_37872, TX(4390), (truthy(lengthOf(get(r_37858, NM(1887), SITE(49972)), SITE(49973))) ? glue({TX(4391), ({ const Value t78132 = ({ const Value t78130 = get(r_37858, NM(1887), SITE(49969)); ({ const Value t78131[] = {Value(function(w5390, "", 2, {}, 2))}; invoke(t78130, NM(41), SITE(49970), t78131, uint32_t(1)); }); }); ({ const Value t78133[] = {TX(26)}; invoke(t78132, NM(42), SITE(49971), t78133, uint32_t(1)); }); }), TX(4392)}) : TX(26)), TX(4393), (truthy(get(G.S36_4966, NM(2213), SITE(49974))) ? TX(4394) : TX(4395)), TX(4396), ((broken_37869 && equal(get(get(G.S36_4966, NM(2184), SITE(49975)), NM(2185), SITE(49976)), Value(2.0))) ? glue({TX(4397), (finished_37870 ? TX(4398) : TX(26)), TX(4399)}) : TX(26)), ((finished_37870 && equal(get(get(G.S36_4966, NM(2184), SITE(49977)), NM(2185), SITE(49978)), Value(2.0))) ? TX(26) : TX(4400)), TX(4392)}); set(el2_37873, NM(2214), t78134, SITE(49979)); t78134; });
(void)({ const bool t78135 = false; set(el2_37873, NM(919), Value(t78135), SITE(49980)); t78135; });
return undefined;
}
// function 223
Value w5479(const Call& c) { (void)c;     Value a2_38092 = c[0]; Value b_38093 = c[1]; 
return Value(({ Value t79582 = element(b_38093, 1.0); (num(t79582) - num(element(a2_38092, 1.0))); }));
}
// function 362
Value w5502(const Call& c) { (void)c;   const Value v_38155 = c.fn->held_()[0];  const Value t79745 = listOf(c[0]); Value w_38156 = element(t79745, 0.0); Value g_38157 = element(t79745, 1.0); Value i_38158 = c[1]; 
return listed({(equal(i_38158, Value(1.0)) ? TX(4636) : (equal(i_38158, Value(2.0)) ? TX(4637) : w_38156)), element(v_38155, i_38158), g_38157});
}
// near 960
Value w5563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38478 = c[0]; 
const Value t80404 = K_38478; needObject(t80404); Value c2_38479 = get(t80404, NM(99), SITE(52245)); Value f3_38480 = get(t80404, NM(154), SITE(52246)); Value dz_38481 = get(t80404, NM(249), SITE(52247)); Value PX_38482 = get(t80404, NM(260), SITE(52248)); Value PY_38483 = get(t80404, NM(261), SITE(52249)); Value world_38484 = get(t80404, NM(90), SITE(52250)); Value s2_38485 = get(t80404, NM(81), SITE(52251)); Value L2_38486 = get(t80404, NM(190), SITE(52252)); Value css11_38487 = get(t80404, NM(188), SITE(52253)); Value mixc12_38488 = get(t80404, NM(189), SITE(52254)); Value bot_38489 = get(t80404, NM(258), SITE(52255)); Value box10_38490 = get(t80404, NM(204), SITE(52256)); Value right_38491 = get(t80404, NM(264), SITE(52257)); Value here3_38492 = get(t80404, NM(91), SITE(52258)); double v_38493 = std::fabs(num(get(K_38478, NM(141), SITE(52259)))); Value q2_38494 = ({ const Value t80405[] = {Value(v_38493), Value(9.0), Value(26.0)}; call(G.ease_28, undefined, t80405, uint32_t(3)); });
if ((v_38493 > 14.0)) {
(void)({ const Value t80406 = self; ({ const Value t80407[] = {K_38478, Value(({ Value t80409 = get(K_38478, NM(815), SITE(52260)); (num(t80409) - (({ double t80408 = Jsign(num(get(K_38478, NM(1373), SITE(52261)))); (t80408 * num(get(K_38478, NM(11), SITE(52262)))); }) * 0.5)); })), get(K_38478, NM(1373), SITE(52263)), Value(16.0), Value(30.0), Value(1.0)}; invoke(t80406, NM(2368), SITE(52264), t80407, uint32_t(6)); }); });
}
if (truthy(lengthOf(get(self, NM(156), SITE(52265)), SITE(52266)))) {
{ double n3_38506 = 0.0;
for (; (n3_38506 < 3.0); (n3_38506 = (n3_38506 + 1.0))) {
{
(void)({ const Value t80411 = c2_38479; invoke(t80411, NM(132), SITE(52267), nullptr, uint32_t(0)); });
bool any2_38507 = false;
for (Walk t80412(get(self, NM(156), SITE(52268))); t80412.next();) { Value l_38508 = t80412.now();
{
if (({ Value t80413 = get(l_38508, NM(99), SITE(52269)); !equal(t80413, Value(n3_38506)); })) {
continue;
}
double m3_38509 = (num(f3_38480) / num(add(get(l_38508, NM(74), SITE(52270)), dz_38481))); Value x_38510 = ({ const Value t80414[] = {get(l_38508, NM(76), SITE(52271)), get(l_38508, NM(74), SITE(52272))}; call(PX_38482, undefined, t80414, uint32_t(2)); }); Value y_38511 = ({ const Value t80415[] = {({ Value t80418 = ({ const Value t80416 = world_38484; ({ const Value t80417[] = {get(l_38508, NM(76), SITE(52273))}; invoke(t80416, NM(338), SITE(52274), t80417, uint32_t(1)); }); }); add(t80418, get(l_38508, NM(176), SITE(52275))); }), get(l_38508, NM(74), SITE(52276))}; call(PY_38483, undefined, t80415, uint32_t(2)); }); double r_38512 = ({ double t80420 = ((0.11 * m3_38509) * Jmin(1.0, (num(get(l_38508, NM(93), SITE(52277))) * 6.0))); (t80420 * Jmin(1.0, (({ Value t80419 = get(l_38508, NM(82), SITE(52278)); (num(t80419) - num(get(l_38508, NM(93), SITE(52279)))); }) * 3.0))); }); double a2_38513 = (std::cos(num(get(l_38508, NM(100), SITE(52280)))) * r_38512); double b_38514 = ((std::sin((num(get(l_38508, NM(100), SITE(52281))) * 0.7)) * r_38512) * 0.8);
if ((less(x_38510, Value((num(get(box10_38490, NM(0), SITE(52282))) - 5.0)), 0) || less(x_38510, add(right_38491, Value(5.0)), 1))) {
continue;
}
(void)({ const Value t80421 = c2_38479; ({ const Value t80422[] = {Value((num(x_38510) - a2_38513)), Value((num(y_38511) - b_38514))}; invoke(t80421, NM(139), SITE(52283), t80422, uint32_t(2)); }); });
(void)({ const Value t80423 = c2_38479; ({ const Value t80424[] = {add(x_38510, Value(a2_38513)), add(y_38511, Value(b_38514))}; invoke(t80423, NM(138), SITE(52284), t80424, uint32_t(2)); }); });
(void)(any2_38507 = true);
}
}
if (any2_38507) {
{
(void)({ const Value t80429 = ({ const Value t80425[] = {({ const Value t80426 = L2_38486; ({ const Value t80427[] = {({ Value t80428 = listed({listed({Value(196.0), Value(122.0), Value(52.0)}), listed({Value(170.0), Value(134.0), Value(60.0)}), listed({Value(128.0), Value(96.0), Value(58.0)})}); element(t80428, n3_38506); })}; invoke(t80426, NM(229), SITE(52285), t80427, uint32_t(1)); }); }), Value(0.9)}; call(css11_38487, undefined, t80425, uint32_t(2)); }); set(c2_38479, NM(131), t80429, SITE(52286)); t80429; });
(void)({ const double t80430 = 1.5; set(c2_38479, NM(135), Value(t80430), SITE(52287)); t80430; });
(void)({ const Value t80431 = c2_38479; invoke(t80431, NM(136), SITE(52288), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const bool t80432 = (!truthy(get(self, NM(1427), SITE(52289))) || less(q2_38494, Value(0.02), 0)); t80432 ? Value(t80432) : get(here3_38492, NM(427), SITE(52290)); }))) {
return undefined;
}
Value RR_38495 = ({ Value t80433 = get(K_38478, NM(344), SITE(52291)); element(t80433, get(here3_38492, NM(348), SITE(52292))); });
if (truthy(({ const Value t80434 = get(RR_38495, NM(66), SITE(52293)); truthy(t80434) ? t80434 : Value((std::fabs((num(dz_38481) - num(get(self, NM(508), SITE(52294))))) > 0.5)); }))) {
return undefined;
}
double sm_38496 = (v_38493 * 0.03); Value open10_38497 = Value(function(w5564, "open10", 1, {K_38478, self}, 2)); double side7_38498 = (1.0 - (0.35 * num(get(K_38478, NM(300), SITE(52295)))));
Value leaf4_38499 = ({ const Value t80435 = K_38478; ({ const Value t80436[] = {({ const Value t80437 = L2_38486; ({ const Value t80438[] = {({ const Value t80439 = K_38478; ({ const Value t80440[] = {({ const Value t80443 = ({ const Value t80441 = K_38478; ({ const Value t80442[] = {get(RR_38495, NM(1378), SITE(52296))}; invoke(t80441, NM(907), SITE(52297), t80442, uint32_t(1)); }); }); truthy(t80443) ? t80443 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t80439, NM(319), SITE(52298), t80440, uint32_t(1)); }); })}; invoke(t80437, NM(229), SITE(52299), t80438, uint32_t(1)); }); })}; invoke(t80435, NM(245), SITE(52300), t80436, uint32_t(1)); }); }); Value dark4_38500 = ({ const Value t80444[] = {leaf4_38499, G.BLACK_65, Value(0.34)}; call(mixc12_38488, undefined, t80444, uint32_t(3)); });
{ double e_38517 = 0.0;
for (; (e_38517 < 5.0); (e_38517 = (e_38517 + 1.0))) {
{
double z_38518 = (18.2 - (e_38517 * 2.1)); double m3_38519 = (num(f3_38480) / num(add(Value(z_38518), dz_38481))); Value y02_38520 = ({ const Value t80446[] = {({ const Value t80447 = world_38484; ({ const Value t80448[] = {s2_38485}; invoke(t80447, NM(338), SITE(52301), t80448, uint32_t(1)); }); }), Value(z_38518)}; call(PY_38483, undefined, t80446, uint32_t(2)); });
if (({ double t80449 = (num(y02_38520) - (0.5 * m3_38519)); less(Value(t80449), add(bot_38489, Value(3.0)), 1); })) {
break;
}
const Value t80450 = listOf(f5565(z_38518, s2_38485, PX_38482, box10_38490, dz_38481, f3_38480, right_38491)); Value a2_38521 = element(t80450, 0.0); Value b_38522 = element(t80450, 1.0); double gap3_38523 = (0.9 + (0.34 * e_38517));
(void)({ const Value t80451 = c2_38479; invoke(t80451, NM(132), SITE(52302), nullptr, uint32_t(0)); });
{ double i_38524 = std::floor(((num(a2_38521) - sm_38496) / gap3_38523));
for (; ({ double t80453 = i_38524; (t80453 <= ((num(b_38522) / gap3_38523) + 1.0)); }); (i_38524 = (i_38524 + 1.0))) {
{
Value r_38525 = ({ const Value t80454[] = {get(world_38484, NM(72), SITE(52303)), Value((1520.0 + e_38517)), Value(i_38524)}; call(G.hash_29, undefined, t80454, uint32_t(3)); });
if (less(r_38525, Value(0.7), 1)) {
continue;
}
double X_38526 = (({ double t80455 = i_38524; (t80455 + (num(r_38525) / 0.7)); }) * gap3_38523);
if ((!truthy(Jmod(i_38524, 9.0)) && !truthy(({ const Value t80456[] = {Value(X_38526)}; call(open10_38497, undefined, t80456, uint32_t(1)); })))) {
continue;
}
double y_38527 = ({ Value t80461 = ({ const Value t80457[] = {({ const Value t80458 = world_38484; ({ const Value t80459[] = {Value(X_38526)}; invoke(t80458, NM(338), SITE(52304), t80459, uint32_t(1)); }); }), Value(z_38518)}; call(PY_38483, undefined, t80457, uint32_t(2)); }); (num(t80461) - ((0.04 + (0.42 * num(({ const Value t80460[] = {get(world_38484, NM(72), SITE(52305)), Value((1526.0 + e_38517)), Value(i_38524)}; call(G.hash_29, undefined, t80460, uint32_t(3)); })))) * m3_38519)); }); double W6_38528 = (sm_38496 * (0.5 + (0.56 * num(({ const Value t80462[] = {get(world_38484, NM(72), SITE(52306)), Value((1523.0 + e_38517)), Value(i_38524)}; call(G.hash_29, undefined, t80462, uint32_t(3)); })))));
if (less(Value(y_38527), add(bot_38489, Value(1.0)), 1)) {
continue;
}
(void)({ const Value t80463 = c2_38479; ({ const Value t80464[] = {({ const Value t80465[] = {Value((X_38526 - W6_38528)), Value(z_38518)}; call(PX_38482, undefined, t80465, uint32_t(2)); }), Value((y_38527 - (({ Value t80470 = ({ const Value t80466 = world_38484; ({ const Value t80467[] = {Value((X_38526 - W6_38528))}; invoke(t80466, NM(338), SITE(52307), t80467, uint32_t(1)); }); }); (num(t80470) - num(({ const Value t80468 = world_38484; ({ const Value t80469[] = {Value(X_38526)}; invoke(t80468, NM(338), SITE(52308), t80469, uint32_t(1)); }); }))); }) * m3_38519)))}; invoke(t80463, NM(139), SITE(52309), t80464, uint32_t(2)); }); });
(void)({ const Value t80471 = c2_38479; ({ const Value t80472[] = {({ const Value t80473[] = {Value((X_38526 + W6_38528)), Value(z_38518)}; call(PX_38482, undefined, t80473, uint32_t(2)); }), Value((y_38527 - (({ Value t80478 = ({ const Value t80474 = world_38484; ({ const Value t80475[] = {Value((X_38526 + W6_38528))}; invoke(t80474, NM(338), SITE(52310), t80475, uint32_t(1)); }); }); (num(t80478) - num(({ const Value t80476 = world_38484; ({ const Value t80477[] = {Value(X_38526)}; invoke(t80476, NM(338), SITE(52311), t80477, uint32_t(1)); }); }))); }) * m3_38519)))}; invoke(t80471, NM(138), SITE(52312), t80472, uint32_t(2)); }); });
}
} }
(void)({ const Value t80481 = ({ const Value t80479[] = {(truthy(double(i32(e_38517) & i32(1.0))) ? dark4_38500 : ({ const Value t80480[] = {leaf4_38499, G.WHITE_66, Value((0.1 * num(get(L2_38486, NM(223), SITE(52313)))))}; call(mixc12_38488, undefined, t80480, uint32_t(3)); })), Value(((0.55 * num(q2_38494)) * side7_38498))}; call(css11_38487, undefined, t80479, uint32_t(2)); }); set(c2_38479, NM(131), t80481, SITE(52314)); t80481; });
(void)({ const double t80482 = (1.3 + (0.35 * e_38517)); set(c2_38479, NM(135), Value(t80482), SITE(52315)); t80482; });
(void)({ const Value t80483 = c2_38479; invoke(t80483, NM(136), SITE(52316), nullptr, uint32_t(0)); });
}
} }
Value trees2_38502 = ({ const Value t80484 = get(RR_38495, NM(859), SITE(52317)); truthy(t80484) ? t80484 : Value(0.0); });
Value low9_38504 = ({ const Value t80485[] = {Value(v_38493), Value(18.0), Value(32.0)}; call(G.ease_28, undefined, t80485, uint32_t(3)); });
if (((((!truthy(get(get(world_38484, NM(62), SITE(52318)), NM(1308), SITE(52319))) && !truthy(get(RR_38495, NM(453), SITE(52320)))) && !truthy(get(RR_38495, NM(1110), SITE(52321)))) && less(trees2_38502, Value(0.05), 1)) && less(low9_38504, Value(0.02), 1))) {
{
const Value t80486 = listOf(f5565(14.0, s2_38485, PX_38482, box10_38490, dz_38481, f3_38480, right_38491)); Value a2_38547 = element(t80486, 0.0); Value b_38548 = element(t80486, 1.0); double gap3_38549 = 19.0;
{ double i_38550 = std::floor((num(a2_38547) / gap3_38549));
for (; ({ double t80488 = i_38550; (t80488 <= (num(b_38548) / gap3_38549)); }); (i_38550 = (i_38550 + 1.0))) {
{
Value r_38551 = ({ const Value t80489[] = {get(world_38484, NM(72), SITE(52322)), Value(1532.0), Value(i_38550)}; call(G.hash_29, undefined, t80489, uint32_t(3)); });
if (less(r_38551, Value((0.1 + (0.6 * num(trees2_38502)))), 1)) {
continue;
}
(void)({ double t80496 = (num(({ double t80491 = i_38550; add(Value(t80491), ({ const Value t80490[] = {get(world_38484, NM(72), SITE(52323)), Value(1533.0), Value(i_38550)}; call(G.hash_29, undefined, t80490, uint32_t(3)); })); })) * gap3_38549); double t80497 = (13.5 + (3.5 * num(({ const Value t80492[] = {get(world_38484, NM(72), SITE(52324)), Value(1534.0), Value(i_38550)}; call(G.hash_29, undefined, t80492, uint32_t(3)); })))); double t80498 = (1.8 + (2.6 * num(({ const Value t80493[] = {get(world_38484, NM(72), SITE(52325)), Value(1535.0), Value(i_38550)}; call(G.hash_29, undefined, t80493, uint32_t(3)); })))); double t80499 = (0.7 + (0.9 * num(({ const Value t80494[] = {get(world_38484, NM(72), SITE(52326)), Value(1536.0), Value(i_38550)}; call(G.hash_29, undefined, t80494, uint32_t(3)); })))); Value t80500 = ({ const Value t80495[] = {leaf4_38499, G.BLACK_65, Value((0.16 + (0.22 * num(r_38551))))}; call(mixc12_38488, undefined, t80495, uint32_t(3)); }); f5566(t80496, t80497, t80498, t80499, t80500, true, Value((0.8 * num(low9_38504))), f3_38480, dz_38481, sm_38496, PX_38482, PY_38483, world_38484, q2_38494, box10_38490, right_38491, open10_38497, c2_38479, css11_38487); });
}
} }
}
}
Value tall_38505 = ({ const Value t80501[] = {Value(v_38493), Value(25.0), Value(38.0)}; call(G.ease_28, undefined, t80501, uint32_t(3)); });
if ((((less(trees2_38502, Value(0.35), 1) && !truthy(get(RR_38495, NM(453), SITE(52327)))) && !truthy(get(RR_38495, NM(1110), SITE(52328)))) && less(tall_38505, Value(0.02), 1))) {
{
const Value t80502 = listOf(f5565(10.5, s2_38485, PX_38482, box10_38490, dz_38481, f3_38480, right_38491)); Value a2_38552 = element(t80502, 0.0); Value b_38553 = element(t80502, 1.0); double gap3_38554 = 170.0;
{ double i_38555 = (std::floor((num(a2_38552) / gap3_38554)) - 1.0);
for (; ({ double t80504 = i_38555; (t80504 <= (num(b_38553) / gap3_38554)); }); (i_38555 = (i_38555 + 1.0))) {
{
Value r_38556 = ({ const Value t80505[] = {get(world_38484, NM(72), SITE(52329)), Value(1540.0), Value(i_38555)}; call(G.hash_29, undefined, t80505, uint32_t(3)); });
if (less(r_38556, Value(0.5), 0)) {
(void)({ double t80511 = (num(({ double t80507 = i_38555; add(Value(t80507), ({ const Value t80506[] = {get(world_38484, NM(72), SITE(52330)), Value(1541.0), Value(i_38555)}; call(G.hash_29, undefined, t80506, uint32_t(3)); })); })) * gap3_38554); f5566(t80511, 10.5, 0.36, 14.0, ({ const Value t80508[] = {({ const Value t80509 = L2_38486; ({ const Value t80510[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t80509, NM(229), SITE(52331), t80510, uint32_t(1)); }); }), G.BLACK_65, Value(0.35)}; call(mixc12_38488, undefined, t80508, uint32_t(3)); }), false, tall_38505, f3_38480, dz_38481, sm_38496, PX_38482, PY_38483, world_38484, q2_38494, box10_38490, right_38491, open10_38497, c2_38479, css11_38487); });
}
}
} }
}
}
if (((less(get(here3_38492, NM(70), SITE(52332)), Value(12.0), 1) && less(get(here3_38492, NM(69), SITE(52333)), Value(0.05), 0)) && less(get(K_38478, NM(240), SITE(52334)), Value(0.4), 0))) {
{
(void)({ const Value t80512 = c2_38479; invoke(t80512, NM(132), SITE(52335), nullptr, uint32_t(0)); });
const Value t80513 = listOf(f5565(9.0, s2_38485, PX_38482, box10_38490, dz_38481, f3_38480, right_38491)); Value a2_38557 = element(t80513, 0.0); Value b_38558 = element(t80513, 1.0); double gap3_38559 = 7.0;
{ double i_38560 = std::floor((num(a2_38557) / gap3_38559));
for (; ({ double t80515 = i_38560; (t80515 <= (num(b_38558) / gap3_38559)); }); (i_38560 = (i_38560 + 1.0))) {
{
Value r_38561 = ({ const Value t80516[] = {get(world_38484, NM(72), SITE(52336)), Value(1550.0), Value(i_38560)}; call(G.hash_29, undefined, t80516, uint32_t(3)); });
if (less(r_38561, Value(0.3), 1)) {
continue;
}
double z_38562 = (8.0 + ((5.0 * num(r_38561)) / 0.3)); double X_38563 = (num(({ double t80518 = i_38560; add(Value(t80518), ({ const Value t80517[] = {get(world_38484, NM(72), SITE(52337)), Value(1551.0), Value(i_38560)}; call(G.hash_29, undefined, t80517, uint32_t(3)); })); })) * gap3_38559); double m3_38564 = (num(f3_38480) / num(add(Value(z_38562), dz_38481))); Value x_38565 = ({ const Value t80519[] = {Value(X_38563), Value(z_38562)}; call(PX_38482, undefined, t80519, uint32_t(2)); }); Value y_38566 = ({ const Value t80520[] = {Value((num(get(K_38478, NM(574), SITE(52338))) - 30.0)), bot_38489, ({ const Value t80521[] = {get(world_38484, NM(72), SITE(52339)), Value(1552.0), Value(i_38560)}; call(G.hash_29, undefined, t80521, uint32_t(3)); })}; call(G.mix_26, undefined, t80520, uint32_t(3)); }); double l_38567 = ((sm_38496 * m3_38564) * 0.5);
(void)({ const Value t80522 = c2_38479; ({ const Value t80523[] = {Value((num(x_38565) - l_38567)), y_38566}; invoke(t80522, NM(139), SITE(52340), t80523, uint32_t(2)); }); });
(void)({ const Value t80524 = c2_38479; ({ const Value t80525[] = {add(x_38565, Value(l_38567)), add(y_38566, Value(((num(({ const Value t80526[] = {get(world_38484, NM(72), SITE(52341)), Value(1553.0), Value(i_38560)}; call(G.hash_29, undefined, t80526, uint32_t(3)); })) - 0.5) * 3.0)))}; invoke(t80524, NM(138), SITE(52342), t80525, uint32_t(2)); }); });
}
} }
(void)({ const Value t80530 = ({ const Value t80527[] = {({ const Value t80528[] = {get(L2_38486, NM(195), SITE(52343)), G.WHITE_66, Value(0.5)}; call(mixc12_38488, undefined, t80528, uint32_t(3)); }), Value(({ double t80529 = (0.17 * num(q2_38494)); (t80529 * (0.4 + (0.6 * num(get(L2_38486, NM(223), SITE(52344)))))); }))}; call(css11_38487, undefined, t80527, uint32_t(2)); }); set(c2_38479, NM(131), t80530, SITE(52345)); t80530; });
(void)({ const double t80531 = 1.0; set(c2_38479, NM(135), Value(t80531), SITE(52346)); t80531; });
(void)({ const Value t80532 = c2_38479; invoke(t80532, NM(136), SITE(52347), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at 1173
Value w5580(const Call& c) { (void)c;     Value xs_38658 = c[0]; Value ys_38659 = c[1]; Value x_38660 = c[2]; 
if (less(x_38660, element(xs_38658, 0.0), 2)) {
return element(ys_38659, 0.0);
}
{ double i_38662 = 1.0;
for (; ({ double t80698 = i_38662; less(Value(t80698), lengthOf(xs_38658, SITE(52487)), 0); }); (i_38662 = (i_38662 + 1.0))) {
if (less(x_38660, element(xs_38658, i_38662), 2)) {
return ({ Value t80703 = element(ys_38659, (i_38662 - 1.0)); add(t80703, Value(({ double t80702 = ({ double t80700 = ({ Value t80699 = element(ys_38659, i_38662); (num(t80699) - num(element(ys_38659, (i_38662 - 1.0)))); }); (t80700 * (num(x_38660) - num(element(xs_38658, (i_38662 - 1.0))))); }); (t80702 / ({ Value t80701 = element(xs_38658, i_38662); (num(t80701) - num(element(xs_38658, (i_38662 - 1.0)))); })); }))); });
}
} }
double n3_38661 = (num(lengthOf(xs_38658, SITE(52488))) - 1.0);
return Value(Jmax(0.0, num(({ Value t80708 = element(ys_38659, n3_38661); add(t80708, Value(({ double t80707 = ({ double t80705 = ({ Value t80704 = element(ys_38659, n3_38661); (num(t80704) - num(element(ys_38659, (n3_38661 - 1.0)))); }); (t80705 * (num(x_38660) - num(element(xs_38658, n3_38661)))); }); (t80707 / ({ Value t80706 = element(xs_38658, n3_38661); (num(t80706) - num(element(xs_38658, (n3_38661 - 1.0)))); })); }))); }))));
}
// draw 1703
Value w5641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38856 = c[0]; 
Value x_38857 = ({ const Value t81276 = get(self, NM(81), SITE(53057)); invoke(t81276, NM(1193), SITE(53058), nullptr, uint32_t(0)); });
if (truthy(({ const bool t81278 = (!truthy(x_38857) || !truthy(get(self, NM(99), SITE(53059)))); t81278 ? Value(t81278) : ({ const Value t81277 = get(G.HUD_142, NM(1545), SITE(53060)); !truthy(t81277) ? t81277 : Value(!truthy(get(self, NM(537), SITE(53061)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t81279 = get(self, NM(537), SITE(53062)); truthy(t81279) ? t81279 : get(G.low_139, NM(2223), SITE(53063)); }))) {
return ({ const Value t81280 = self; ({ const Value t81281[] = {x_38857, t_38856}; invoke(t81280, NM(205), SITE(53064), t81281, uint32_t(2)); }); });
}
const Value t81282 = get(self, NM(81), SITE(53065)); needObject(t81282); Value w_38858 = get(t81282, NM(32), SITE(53066)); Value h4_38859 = get(t81282, NM(155), SITE(53067)); double L2_38860 = std::ceil((num(lengthOf(get(self, NM(99), SITE(53068)), SITE(53069))) / 2.0)); Value row7_38861 = ({ const Value t81283 = get(self, NM(1345), SITE(53070)); !truthy(t81283) ? t81283 : lengthOf(get(self, NM(99), SITE(53071)), SITE(53072)); }); Value cw_38862 = (truthy(row7_38861) ? Value(((num(w_38858) - (14.0 * (num(row7_38861) - 1.0))) / num(row7_38861))) : ({ const Value t81284[] = {w_38858}; call(G.flank_143, undefined, t81284, uint32_t(1)); })); double ch2_38863 = (truthy(row7_38861) ? 62.0 : Jmin(66.0, (num(h4_38859) / 4.0))); double y02_38864 = ((num(h4_38859) - (ch2_38863 * 4.0)) / 2.0); double fs_38866 = Jmin(Jmin(25.0, (ch2_38863 * 0.42)), Jmax(13.0, ((ch2_38863 - 31.0) / 0.82)));
if (truthy(({ const Value t81285 = get(get(self, NM(81), SITE(53073)), NM(2228), SITE(53074)); truthy(t81285) ? t81285 : Value(!truthy(get(self, NM(2409), SITE(53075)))); }))) {
{
(void)({ const Value t81287 = ({ const Value t81286[] = {Value(100.0), Value(600.0)}; call(G.F_114, undefined, t81286, uint32_t(2)); }); set(x_38857, NM(48), t81287, SITE(53076)); t81287; });
double n3_38868 = (num(get(({ const Value t81288 = x_38857; ({ const Value t81289[] = {TX(33)}; invoke(t81288, NM(50), SITE(53077), t81289, uint32_t(1)); }); }), NM(51), SITE(53078))) / 100.0); double dot2_38869 = (num(get(({ const Value t81290 = x_38857; ({ const Value t81291[] = {TX(2621)}; invoke(t81290, NM(50), SITE(53079), t81291, uint32_t(1)); }); }), NM(51), SITE(53080))) / 100.0); double minus_38870 = (num(get(({ const Value t81292 = x_38857; ({ const Value t81293[] = {TX(4406)}; invoke(t81292, NM(50), SITE(53081), t81293, uint32_t(1)); }); }), NM(51), SITE(53082))) / 100.0);
(void)({ const Value t81295 = ({ const Value t81294[] = {Value(12.0)}; call(G.F_114, undefined, t81294, uint32_t(1)); }); set(x_38857, NM(48), t81295, SITE(53083)); t81295; });
(void)({ const Value t81298 = ({ const Value t81296 = get(self, NM(99), SITE(53084)); ({ const Value t81297[] = {Value(function(w5643, "", 1, {Value(dot2_38869), Value(minus_38870), Value(n3_38868), Value(fs_38866), cw_38862, x_38857}, 2))}; invoke(t81296, NM(41), SITE(53085), t81297, uint32_t(1)); }); }); set(self, NM(2409), t81298, SITE(53086)); t81298; });
}
}
(void)({ const Value t81299 = get(self, NM(81), SITE(53087)); ({ const Value t81300[] = {Value(function(w5646, "", 1, {Value(ch2_38863), Value(fs_38866), cw_38862, row7_38861, h4_38859, Value(L2_38860), w_38858, Value(y02_38864), self}, 2))}; invoke(t81299, NM(2408), SITE(53088), t81300, uint32_t(1)); }); });
if (truthy(get(G.EYE_145, NM(171), SITE(53089)))) {
{
(void)({ const Value t81301 = TX(1723); set(x_38857, NM(273), t81301, SITE(53090)); t81301; });
(void)({ const Value t81302 = glue({TX(4715), Value((1.0 - (0.72 * num(get(G.EYE_145, NM(171), SITE(53091)))))), TX(74)}); set(x_38857, NM(49), t81302, SITE(53092)); t81302; });
(void)({ const Value t81303 = x_38857; ({ const Value t81304[] = {Value(0.0), Value(0.0), w_38858, h4_38859}; invoke(t81303, NM(235), SITE(53093), t81304, uint32_t(4)); }); });
(void)({ const Value t81305 = TX(98); set(x_38857, NM(273), t81305, SITE(53094)); t81305; });
}
}
(void)({ const Value t81306 = get(self, NM(99), SITE(53095)); ({ const Value t81307[] = {Value(function(w5648, "", 2, {Value(ch2_38863), t_38856, cw_38862, x_38857, row7_38861, h4_38859, Value(L2_38860), w_38858, Value(y02_38864), self}, 2))}; invoke(t81306, NM(12), SITE(53096), t81307, uint32_t(1)); }); });
(void)({ const double t81308 = 1.0; set(x_38857, NM(151), Value(t81308), SITE(53097)); t81308; });
return undefined;
}
// function 1841
Value w5661(const Call& c) { Globals& G = *now_; (void)c;   const Value b_38973 = c.fn->held_()[0]; const double L2_38968 = num(c.fn->held_()[1]); const double lh_38967 = num(c.fn->held_()[2]); const Value w_38965 = c.fn->held_()[3]; const double R3_38969 = num(c.fn->held_()[4]);  const Value t81501 = listOf(c[0]); Value name_38974 = element(t81501, 1.0); Value k_38975 = c[1]; 
(void)({ const Value t81502 = get(G.C_113, NM(195), SITE(53263)); set(b_38973, NM(49), t81502, SITE(53264)); t81502; });
(void)({ const Value t81503 = b_38973; ({ const Value t81504[] = {Value(L2_38968), Value((Jround((num(add(k_38975, Value(1.0))) * lh_38967)) - 1.0)), w_38965, Value(1.0)}; invoke(t81503, NM(235), SITE(53265), t81504, uint32_t(4)); }); });
(void)({ const Value t81505[] = {b_38973, name_38974, Value(((num(w_38965) - R3_38969) + 6.0)), Value(((num(k_38975) * lh_38967) + 14.0)), Value(12.0)}; call(G.label_132, undefined, t81505, uint32_t(5)); });
return undefined;
}
// back 2135
Value w5707(const Call& c) { (void)c;   const Value LEAN4_39125 = c.fn->held_()[0];  Value p_39214 = c[0]; Value S37_39215 = c[1]; Value D9_39216 = c[2]; 
(void)({ const Value t81905 = p_39214; ({ const Value t81906[] = {row({-156.0, 6.0, -146.0, -78.0, -56.0, -106.0, 44.0, -86.0, 150.0, -78.0, 154.0, 70.0, 44.0, 88.0, -56.0, 106.0, -146.0, 80.0}), row({50.0, 50.0, 50.0, 20.0, 9.0, 9.0, 20.0, 50.0, 50.0}), TX(4801), TX(4802), Value(1.4)}; invoke(t81905, NM(242), SITE(53567), t81906, uint32_t(5)); }); });
(void)({ const Value t81907 = p_39214; ({ const Value t81908[] = {Value((-56.0)), Value(0.0), Value(97.0), TX(4778)}; invoke(t81907, NM(207), SITE(53568), t81908, uint32_t(4)); }); });
(void)({ const Value t81909 = p_39214; ({ const Value t81910[] = {Value((-56.0)), Value(0.0), Value(96.0), Value(1.6), TX(2404)}; invoke(t81909, NM(306), SITE(53569), t81910, uint32_t(5)); }); });
(void)({ const Value t81911 = p_39214; ({ const Value t81912[] = {Value((-56.0)), Value(0.0), Value(93.0), TX(4803), TX(4804)}; invoke(t81911, NM(650), SITE(53570), t81912, uint32_t(5)); }); });
(void)({ const Value t81913 = p_39214; ({ const Value t81914[] = {S37_39215, get(S37_39215, NM(1067), SITE(53571)), get(S37_39215, NM(252), SITE(53572)), Value(87.0), Value(8.0), TX(4805)}; invoke(t81913, NM(869), SITE(53573), t81914, uint32_t(6)); }); });
(void)({ const Value t81915 = p_39214; ({ const Value t81916[] = {S37_39215, Value(91.0), made(SHAPE(1023), {listed({Value(13.0), Value(8.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(4806), TX(4806), TX(256)})})}; invoke(t81915, NM(2431), SITE(53574), t81916, uint32_t(3)); }); });
(void)({ const Value t81917 = p_39214; ({ const Value t81918[] = {S37_39215, Value(65.0), Value(14.5), TX(4806), made(SHAPE(1021), {LEAN4_39125, TX(4807)})}; invoke(t81917, NM(2432), SITE(53575), t81918, uint32_t(5)); }); });
(void)({ const Value t81919 = p_39214; ({ const Value t81920[] = {add(add(TX(4794), get(S37_39215, NM(2433), SITE(53576))), TX(4808)), Value((-56.0)), Value(32.0), Value(8.0), TX(4809), made(SHAPE(956), {Value(1.0)})}; invoke(t81919, NM(565), SITE(53577), t81920, uint32_t(6)); }); });
(void)({ const Value t81921 = p_39214; ({ const Value t81922[] = {TX(4810), Value((-56.0)), Value((-30.0)), Value(6.6), TX(4811), made(SHAPE(956), {Value(1.0)})}; invoke(t81921, NM(565), SITE(53578), t81922, uint32_t(6)); }); });
(void)({ const Value t81923 = p_39214; ({ const Value t81924[] = {Value((-88.0)), Value(47.0), Value(64.0), Value(30.0), Value(3.0), TX(4812), TX(4813)}; invoke(t81923, NM(204), SITE(53579), t81924, uint32_t(7)); }); });
(void)({ const Value t81925 = p_39214; ({ const Value t81926[] = {Value(50.0), Value((-70.0)), Value(98.0), Value(132.0), Value(6.0), TX(4223), TX(4814), Value(1.2)}; invoke(t81925, NM(204), SITE(53580), t81926, uint32_t(8)); }); });
(void)({ const Value t81927 = p_39214; ({ const Value t81928[] = {Value(56.0), Value((-63.0)), Value(86.0), Value(112.0), Value(3.0), TX(4815), TX(4816)}; invoke(t81927, NM(204), SITE(53581), t81928, uint32_t(7)); }); });
{ double i_39217 = 0.0;
for (; (i_39217 < 5.0); (i_39217 = (i_39217 + 1.0))) {
(void)({ const Value t81930 = p_39214; ({ const Value t81931[] = {Value((58.0 + (i_39217 * 17.0))), Value(53.0), Value(13.0), Value(5.0), Value(1.5), TX(4817)}; invoke(t81930, NM(204), SITE(53582), t81931, uint32_t(6)); }); });
} }
return undefined;
}
// pos 5810
Value w5979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41034 = c[0]; Value r_41035 = c[1]; 
Value f3_41036 = ({ const Value t86611[] = {Value((num(r_41035) / num(get(S37_41034, NM(252), SITE(56385)))))}; call(G.clamp3_167, undefined, t86611, uint32_t(1)); });
return listed({({ const Value t86612 = self; ({ const Value t86613[] = {f3_41036}; invoke(t86612, NM(76), SITE(56386), t86613, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t86614 = self; ({ const Value t86615[] = {f3_41036}; invoke(t86614, NM(603), SITE(56387), t86615, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// cell 6819
Value w6082(const Call& c) { (void)c; Value self = c.self;    Value p_41495 = c[0]; Value f3_41496 = c[1]; Value c2_41497 = c[2]; 
(void)({ const Value t88043 = p_41495; ({ const Value t88044[] = {Value((num(({ const Value t88045 = self; ({ const Value t88046[] = {f3_41496}; invoke(t88045, NM(76), SITE(57308), t88046, uint32_t(1)); }); })) - 2.7)), Value((-41.0)), Value(5.4), Value(15.0), c2_41497}; invoke(t88043, NM(227), SITE(57309), t88044, uint32_t(5)); }); });
return undefined;
}
// Y 9355
double f6225(Value b_42117, Value y_42109, Value m3_42110) { 
return (num(y_42109) - (num(b_42117) * num(m3_42110)));
}
Value w6225(const Call& c) { (void)c; const Value y_42109 = c.fn->held_()[0]; const Value m3_42110 = c.fn->held_()[1]; return Value(f6225(c[0], y_42109, m3_42110)); }
// barge 9477
Value w6236(const Call& c) { Globals& G = *now_; (void)c;     Value K_42188 = c[0]; Value i_42189 = c[1]; Value T4_42190 = c[2]; 
const Value t89452 = T4_42190; needObject(t89452); Value r_42191 = get(t89452, NM(97), SITE(58456)); Value R3_42192 = ({ const Value t89453[] = {K_42188}; call(G.river_337, undefined, t89453, uint32_t(1)); });
if (!truthy(R3_42192)) {
return undefined;
}
double len_42193 = (less(({ const Value t89454[] = {Value(1.0)}; call(r_42191, undefined, t89454, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_42194 = (less(({ const Value t89455[] = {Value(2.0)}; call(r_42191, undefined, t89455, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_42195 = ({ Value t89458 = get(i_42189, NM(81), SITE(58457)); add(t89458, ({ const Value t89456[] = {K_42188, Value(520.0), Value(3.4), ({ const Value t89457[] = {Value(3.0)}; call(r_42191, undefined, t89457, uint32_t(1)); }), Value(dir_42194)}; call(G.run2_338, undefined, t89456, uint32_t(5)); })); }); Value z_42196 = get(i_42189, NM(74), SITE(58458)); double m3_42197 = ({ Value t89459 = get(K_42188, NM(154), SITE(58459)); (num(t89459) / num(add(z_42196, get(K_42188, NM(249), SITE(58460))))); }); Value X_42198 = ({ const Value t89460 = K_42188; ({ const Value t89461[] = {x_42195, z_42196}; invoke(t89460, NM(260), SITE(58461), t89461, uint32_t(2)); }); });
if ((less(X_42198, Value((num(get(get(K_42188, NM(204), SITE(58462)), NM(0), SITE(58463))) - (130.0 * m3_42197))), 0) || less(X_42198, add(get(K_42188, NM(264), SITE(58464)), Value((130.0 * m3_42197))), 1))) {
return undefined;
}
Value y_42199 = ({ const Value t89462 = K_42188; ({ const Value t89463[] = {get(R3_42192, NM(395), SITE(58465)), z_42196}; invoke(t89462, NM(261), SITE(58466), t89463, uint32_t(2)); }); }); Value P14_42200 = ({ const Value t89464[] = {K_42188, X_42198, y_42199, Value(m3_42197), get(T4_42190, NM(195), SITE(58467)), Value(dir_42194)}; call(G.pen_333, undefined, t89464, uint32_t(6)); }); Value load_42201 = ({ const Value t89465[] = {Value(4.0)}; call(r_42191, undefined, t89465, uint32_t(1)); }); double up6_42202 = (less(load_42201, Value(0.25), 0) ? 3.0 : 1.5); double h4_42203 = (len_42193 / 2.0);
(void)({ const double t89466 = 0.9; set(get(K_42188, NM(99), SITE(58468)), NM(135), Value(t89466), SITE(58469)); t89466; });
(void)({ const Value t89467[] = {K_42188, Value((num(X_42198) - ((dir_42194 * h4_42203) * m3_42197))), y_42199, Value(m3_42197), Value(dir_42194), Value(26.0)}; call(G.wake_339, undefined, t89467, uint32_t(6)); });
(void)({ const Value t89468 = P14_42200; ({ const Value t89469[] = {listed({listed({Value((-h4_42203)), Value(0.0)}), listed({Value((-h4_42203)), Value((up6_42202 + 0.7))}), listed({Value(((-h4_42203) + 14.0)), Value((up6_42202 + 0.5))}), listed({Value((h4_42203 - 9.0)), Value(up6_42202)}), listed({Value((h4_42203 - 0.5)), Value((up6_42202 + 1.3))}), listed({Value((h4_42203 - 3.0)), Value(0.0)})}), ({ const Value t89470 = T4_42190; ({ const Value t89471[] = {({ Value t89473 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t89473, double(i32((num(({ const Value t89472[] = {Value(5.0)}; call(r_42191, undefined, t89472, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t89470, NM(197), SITE(58470), t89471, uint32_t(1)); }); })}; invoke(t89468, NM(203), SITE(58471), t89469, uint32_t(2)); }); });
(void)({ const Value t89474 = P14_42200; ({ const Value t89475[] = {listed({listed({Value((-h4_42203)), Value((up6_42202 + 0.35))}), listed({Value((-h4_42203)), Value((up6_42202 + 0.7))}), listed({Value(((-h4_42203) + 14.0)), Value((up6_42202 + 0.5))}), listed({Value((h4_42203 - 9.0)), Value(up6_42202)}), listed({Value((h4_42203 - 0.5)), Value((up6_42202 + 1.3))}), listed({Value((h4_42203 - 0.7)), Value((up6_42202 + 0.9))}), listed({Value((h4_42203 - 9.0)), Value((up6_42202 - 0.3))}), listed({Value(((-h4_42203) + 14.0)), Value((up6_42202 + 0.2))})}), ({ const Value t89476 = T4_42190; ({ const Value t89477[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t89476, NM(197), SITE(58472), t89477, uint32_t(1)); }); }), Value(false)}; invoke(t89474, NM(203), SITE(58473), t89475, uint32_t(3)); }); });
if ((less(load_42201, Value(0.25), 3) && less(load_42201, Value(0.62), 0))) {
{
Value l_42206 = listed({listed({Value(((-h4_42203) + 17.0)), Value(up6_42202)})});
{ double a2_42207 = ((-h4_42203) + 19.0);
for (; (a2_42207 < (h4_42203 - 13.0)); (void)(a2_42207 = (a2_42207 + 6.0))) {
(void)({ const Value t89479 = l_42206; ({ const Value t89480[] = {listed({Value(a2_42207), Value(((up6_42202 + 1.4) + (0.9 * num(({ const Value t89481[] = {Value(6.0), Value(double(i32(a2_42207) | i32(0.0)))}; call(r_42191, undefined, t89481, uint32_t(2)); })))))}), listed({Value((a2_42207 + 3.0)), Value((up6_42202 + 1.9))})}; invoke(t89479, NM(5), SITE(58474), t89480, uint32_t(2)); }); });
} }
(void)({ const Value t89482 = l_42206; ({ const Value t89483[] = {listed({Value((h4_42203 - 11.0)), Value(up6_42202)})}; invoke(t89482, NM(5), SITE(58475), t89483, uint32_t(1)); }); });
(void)({ const Value t89484 = P14_42200; ({ const Value t89485[] = {l_42206, ({ const Value t89486 = T4_42190; ({ const Value t89487[] = {(less(load_42201, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t89486, NM(197), SITE(58476), t89487, uint32_t(1)); }); })}; invoke(t89484, NM(203), SITE(58477), t89485, uint32_t(2)); }); });
}
} else {
if (less(load_42201, Value(0.62), 3)) {
{ double a2_42208 = ((-h4_42203) + 17.0);
for (; (a2_42208 < (h4_42203 - 14.0)); (void)(a2_42208 = (a2_42208 + 6.3))) {
{ double q2_42209 = 0.0;
for (; (q2_42209 < 2.0); (q2_42209 = (q2_42209 + 1.0))) {
if (less(({ const Value t89490[] = {Value(7.0), Value(double(i32(({ double t89491 = (a2_42208 * 2.0); (t89491 + q2_42209); })) | i32(0.0)))}; call(r_42191, undefined, t89490, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t89492 = P14_42200; ({ const Value t89493[] = {Value(a2_42208), Value((up6_42202 + (q2_42209 * 2.5))), Value(6.1), Value(2.5), ({ const Value t89494 = T4_42190; ({ const Value t89495[] = {({ Value t89498 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t89498, double(i32((num(({ const Value t89496[] = {Value(8.0), Value(double(i32(({ double t89497 = (a2_42208 * 2.0); (t89497 + q2_42209); })) | i32(0.0)))}; call(r_42191, undefined, t89496, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t89494, NM(197), SITE(58478), t89495, uint32_t(1)); }); })}; invoke(t89492, NM(204), SITE(58479), t89493, uint32_t(5)); }); });
} else {
(void)({ const Value t89499 = P14_42200; ({ const Value t89500[] = {Value(((-h4_42203) + 17.0)), Value(up6_42202), Value((len_42193 - 31.0)), Value(0.9), ({ const Value t89501 = T4_42190; ({ const Value t89502[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t89501, NM(197), SITE(58480), t89502, uint32_t(1)); }); })}; invoke(t89499, NM(204), SITE(58481), t89500, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t89503 = P14_42200; ({ const Value t89504[] = {Value(((-h4_42203) + 17.0)), Value(up6_42202), Value((len_42193 - 31.0)), Value(1.2), ({ const Value t89505 = T4_42190; ({ const Value t89506[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t89505, NM(197), SITE(58482), t89506, uint32_t(1)); }); })}; invoke(t89503, NM(204), SITE(58483), t89504, uint32_t(5)); }); });
}
}
(void)({ const Value t89507 = P14_42200; ({ const Value t89508[] = {Value(((-h4_42203) + 2.0)), Value((up6_42202 + 0.6)), Value(11.0), Value(2.7), ({ const Value t89509 = T4_42190; ({ const Value t89510[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t89509, NM(197), SITE(58484), t89510, uint32_t(1)); }); })}; invoke(t89507, NM(204), SITE(58485), t89508, uint32_t(5)); }); });
(void)({ const Value t89511 = P14_42200; ({ const Value t89512[] = {Value(((-h4_42203) + 7.0)), Value((up6_42202 + 3.3)), Value(4.6), Value(2.3), ({ const Value t89513 = T4_42190; ({ const Value t89514[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t89513, NM(197), SITE(58486), t89514, uint32_t(1)); }); })}; invoke(t89511, NM(204), SITE(58487), t89512, uint32_t(5)); }); });
(void)({ const Value t89515 = P14_42200; ({ const Value t89516[] = {Value(((-h4_42203) + 7.3)), Value((up6_42202 + 4.0)), Value(4.0), Value(1.1), ({ const Value t89517[] = {K_42188, Value(0.1)}; call(G.pane_334, undefined, t89517, uint32_t(2)); })}; invoke(t89515, NM(204), SITE(58488), t89516, uint32_t(5)); }); });
(void)({ const Value t89518 = P14_42200; ({ const Value t89519[] = {listed({listed({listed({Value(((-h4_42203) + 0.6)), Value((up6_42202 + 0.7))}), listed({Value(((-h4_42203) + 0.6)), Value((up6_42202 + 4.4))})}), listed({listed({Value((h4_42203 - 4.0)), Value((up6_42202 + 0.8))}), listed({Value((h4_42203 - 4.0)), Value((up6_42202 + 4.8))})})}), get(T4_42190, NM(195), SITE(58489)), Value(0.8)}; invoke(t89518, NM(205), SITE(58490), t89519, uint32_t(3)); }); });
const Value t89520 = K_42188; needObject(t89520); Value c2_42204 = get(t89520, NM(99), SITE(58491)); double t_42205 = (num(get(K_42188, NM(94), SITE(58492))) * 3.0);
(void)({ const Value t89521 = c2_42204; invoke(t89521, NM(132), SITE(58493), nullptr, uint32_t(0)); });
(void)({ const Value t89522 = c2_42204; ({ const Value t89523[] = {({ const Value t89524 = P14_42200; ({ const Value t89525[] = {Value(((-h4_42203) + 0.6))}; invoke(t89524, NM(76), SITE(58494), t89525, uint32_t(1)); }); }), ({ const Value t89526 = P14_42200; ({ const Value t89527[] = {Value((up6_42202 + 4.4))}; invoke(t89526, NM(198), SITE(58495), t89527, uint32_t(1)); }); })}; invoke(t89522, NM(139), SITE(58496), t89523, uint32_t(2)); }); });
(void)({ const Value t89528 = c2_42204; ({ const Value t89529[] = {({ const Value t89530 = P14_42200; ({ const Value t89531[] = {Value(((-h4_42203) - 2.2))}; invoke(t89530, NM(76), SITE(58497), t89531, uint32_t(1)); }); }), ({ const Value t89532 = P14_42200; ({ const Value t89533[] = {Value(((up6_42202 + 4.2) + (0.3 * std::sin(t_42205))))}; invoke(t89532, NM(198), SITE(58498), t89533, uint32_t(1)); }); })}; invoke(t89528, NM(138), SITE(58499), t89529, uint32_t(2)); }); });
(void)({ const Value t89534 = c2_42204; ({ const Value t89535[] = {({ const Value t89536 = P14_42200; ({ const Value t89537[] = {Value(((-h4_42203) - 2.2))}; invoke(t89536, NM(76), SITE(58500), t89537, uint32_t(1)); }); }), ({ const Value t89538 = P14_42200; ({ const Value t89539[] = {Value(((up6_42202 + 2.9) + (0.3 * std::sin(t_42205))))}; invoke(t89538, NM(198), SITE(58501), t89539, uint32_t(1)); }); })}; invoke(t89534, NM(138), SITE(58502), t89535, uint32_t(2)); }); });
(void)({ const Value t89540 = c2_42204; ({ const Value t89541[] = {({ const Value t89542 = P14_42200; ({ const Value t89543[] = {Value(((-h4_42203) + 0.6))}; invoke(t89542, NM(76), SITE(58503), t89543, uint32_t(1)); }); }), ({ const Value t89544 = P14_42200; ({ const Value t89545[] = {Value((up6_42202 + 3.0))}; invoke(t89544, NM(198), SITE(58504), t89545, uint32_t(1)); }); })}; invoke(t89540, NM(138), SITE(58505), t89541, uint32_t(2)); }); });
(void)({ const Value t89548 = ({ const Value t89546 = T4_42190; ({ const Value t89547[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t89546, NM(197), SITE(58506), t89547, uint32_t(1)); }); }); set(c2_42204, NM(49), t89548, SITE(58507)); t89548; });
(void)({ const Value t89549 = c2_42204; invoke(t89549, NM(134), SITE(58508), nullptr, uint32_t(0)); });
if (less(get(get(K_42188, NM(190), SITE(58509)), NM(179), SITE(58510)), Value(0.01), 1)) {
{
(void)({ const Value t89555 = ({ const Value t89550 = K_42188; ({ const Value t89551[] = {G.WHITE4_329, ({ const Value t89552 = get(K_42188, NM(190), SITE(58511)); ({ const Value t89553[] = {({ const Value t89554[] = {Value(9.0)}; call(r_42191, undefined, t89554, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t89552, NM(171), SITE(58512), t89553, uint32_t(4)); }); })}; invoke(t89550, NM(188), SITE(58513), t89551, uint32_t(2)); }); }); set(c2_42204, NM(49), t89555, SITE(58514)); t89555; });
(void)({ const Value t89556 = c2_42204; ({ const Value t89557[] = {Value((num(({ const Value t89558 = P14_42200; ({ const Value t89559[] = {Value((h4_42203 - 4.0))}; invoke(t89558, NM(76), SITE(58515), t89559, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t89560 = P14_42200; ({ const Value t89561[] = {Value((up6_42202 + 5.0))}; invoke(t89560, NM(198), SITE(58516), t89561, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t89556, NM(235), SITE(58517), t89557, uint32_t(4)); }); });
}
}
(void)({ const Value t89562[] = {K_42188, Value((num(X_42198) - (h4_42203 * m3_42197))), add(X_42198, Value((h4_42203 * m3_42197))), y_42199, Value(((0.7 * up6_42202) * m3_42197))}; call(G.mirror2_340, undefined, t89562, uint32_t(5)); });
return undefined;
}
// fill 9705
Value w6261(const Call& c) { (void)c;   const Value K_42361 = c.fn->held_()[0];  Value q2_42401 = c[0]; 
return ({ const Value t90140 = K_42361; ({ const Value t90141[] = {({ const Value t90142 = K_42361; ({ const Value t90143[] = {({ const Value t90144 = get(K_42361, NM(190), SITE(58916)); ({ const Value t90145[] = {q2_42401}; invoke(t90144, NM(229), SITE(58917), t90145, uint32_t(1)); }); }), get(get(K_42361, NM(190), SITE(58918)), NM(62), SITE(58919)), Value((0.35 * num(get(get(K_42361, NM(190), SITE(58920)), NM(179), SITE(58921)))))}; invoke(t90142, NM(189), SITE(58922), t90143, uint32_t(3)); }); })}; invoke(t90140, NM(188), SITE(58923), t90141, uint32_t(1)); }); });
}
// far2 9877
Value w6271(const Call& c) { Globals& G = *now_; (void)c;     Value w_42459 = c[0]; Value X_42460 = c[1]; 
const Value t90168 = listOf(({ const Value t90166 = w_42459; ({ const Value t90167[] = {X_42460}; invoke(t90166, NM(373), SITE(58930), t90167, uint32_t(1)); }); })); Value a2_42461 = element(t90168, 0.0); Value b_42462 = element(t90168, 1.0); Value t_42463 = element(t90168, 2.0); double A3_42464 = (truthy(get(element(get(get(w_42459, NM(62), SITE(58931)), NM(365), SITE(58932)), a2_42461), NM(394), SITE(58933))) ? (1.0 - num(t_42463)) : 0.0); Value B8_42465 = (truthy(get(element(get(get(w_42459, NM(62), SITE(58934)), NM(365), SITE(58935)), b_42462), NM(394), SITE(58936))) ? t_42463 : Value(0.0));
Value o_42466 = (truthy(get(element(get(get(w_42459, NM(62), SITE(58941)), NM(365), SITE(58942)), a2_42461), NM(394), SITE(58943))) ? element(get(get(w_42459, NM(62), SITE(58937)), NM(365), SITE(58938)), a2_42461) : element(get(get(w_42459, NM(62), SITE(58939)), NM(365), SITE(58940)), b_42462));
return ({ const Value t90169[] = {Value(60.0), (truthy(get(o_42466, NM(309), SITE(58947))) ? ({ const Value t90170 = o_42466; ({ const Value t90171[] = {get(w_42459, NM(72), SITE(58944)), X_42460}; invoke(t90170, NM(309), SITE(58945), t90171, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t90172[] = {get(w_42459, NM(72), SITE(58946)), Value(1420.0), Value((num(X_42460) / 2600.0))}; call(G.noise_30, undefined, t90172, uint32_t(3)); })))))), ({ const Value t90173[] = {add(Value(A3_42464), B8_42465), Value(0.72), Value(0.96)}; call(G.ease_28, undefined, t90173, uint32_t(3)); })}; call(G.mix_26, undefined, t90169, uint32_t(3)); });
}
// dom 10596
Value w6344(const Call& c) { (void)c;     Value K_42800 = c[0]; Value i_42801 = c[1]; Value T4_42802 = c[2]; 
(void)({ Value t91038 = ({ Obj* t91036 = object(2); copyInto(t91036, T4_42802); t91036->put(NM(76), Value(({ Value t91037 = get(T4_42802, NM(76), SITE(59451)); (num(t91037) - (60.0 * num(get(T4_42802, NM(191), SITE(59452))))); }))); Value{t91036}; }); f183(K_42800, t91038, get(i_42801, NM(72), SITE(59453))); });
Value P14_42803 = f89(K_42800, T4_42802, undefined);
(void)({ const Value t91039 = P14_42803; ({ const Value t91040[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t91039, NM(204), SITE(59454), t91040, uint32_t(5)); }); });
{ double e_42804 = 0.0;
for (; (e_42804 < 14.0); (e_42804 = (e_42804 + 1.0))) {
{
double u_42805 = ({ double t91042 = (num(get(K_42800, NM(94), SITE(59455))) * 0.06); (t91042 + (e_42804 * 1.9)); }); bool w_42806 = (Jmod(e_42804, 3.0) == 0.0);
(void)({ const Value t91043 = K_42800; ({ const Value t91044[] = {Value((({ double t91045 = (num(get(i_42801, NM(81), SITE(59456))) - 40.0); (t91045 + (e_42804 * 6.4)); }) + (w_42806 ? (3.0 * std::sin(u_42805)) : 0.0))), Value((num(get(i_42801, NM(74), SITE(59457))) - 3.0)), ({ Obj* t91046 = object(4); copyInto(t91046, ({ const Value t91047 = K_42800; ({ const Value t91048[] = {Value(double(i32(num(({ Value t91049 = get(i_42801, NM(72), SITE(59458)); add(t91049, Value(e_42804)); }))) & i32(4095.0)))}; invoke(t91047, NM(323), SITE(59459), t91048, uint32_t(1)); }); })); t91046->put(NM(85), Value(((std::cos(u_42805) > 0.0) ? 1.0 : (-1.0)))); t91046->put(NM(79), (w_42806 ? Value(((3.0 * std::sin(u_42805)) / 0.23)) : ({ 0.0; undefined; }))); t91046->put(NM(10), ((Jmod(e_42804, 4.0) == 1.0) ? TX(607) : ({ 0.0; undefined; }))); Value{t91046}; })}; invoke(t91043, NM(96), SITE(59460), t91044, uint32_t(3)); }); });
}
} }
return undefined;
}
// q2 11296
Value f6384(Value l_43115, Value f3_43116, Value c2_43100, Value X_43104, Value m3_43103, Value y_43105) { 
(void)({ const Value t91855 = c2_43100; invoke(t91855, NM(132), SITE(59996), nullptr, uint32_t(0)); });
(void)({ const Value t91856 = l_43115; ({ const Value t91857[] = {Value(function(w6385, "", 2, {c2_43100, X_43104, m3_43103, y_43105}, 2))}; invoke(t91856, NM(12), SITE(59997), t91857, uint32_t(1)); }); });
(void)({ const Value t91858 = c2_43100; invoke(t91858, NM(137), SITE(59998), nullptr, uint32_t(0)); });
(void)({ const Value t91859 = f3_43116; set(c2_43100, NM(49), t91859, SITE(59999)); t91859; });
(void)({ const Value t91860 = c2_43100; invoke(t91860, NM(134), SITE(60000), nullptr, uint32_t(0)); });
(void)({ const Value t91861 = c2_43100; invoke(t91861, NM(136), SITE(60001), nullptr, uint32_t(0)); });
return undefined;
}
// function 11472
Value w6407(const Call& c) { (void)c;   const Value c2_43229 = c.fn->held_()[0];  Value p_43247 = c[0]; 
return ({ const Value t92194 = c2_43229; ({ const Value t92195[] = {({ Value t92196 = element(p_43247, 0.0); add(t92196, Value((num(element(p_43247, 2.0)) / 2.0))); }), element(p_43247, 1.0)}; invoke(t92194, NM(138), SITE(60235), t92195, uint32_t(2)); }); });
}
// function 11528
Value w6414(const Call& c) { Globals& G = *now_; (void)c;   const Value i_43271 = c.fn->held_()[0]; const Value K_43270 = c.fn->held_()[1]; const double w_43281 = num(c.fn->held_()[2]); const double h4_43280 = num(c.fn->held_()[3]);  Value a2_43302 = c[0]; 
return Value(({ double t92386 = f6411(a2_43302, K_43270, i_43271, w_43281); Jmax(t92386, ({ double t92385 = f6410(a2_43302, h4_43280, i_43271); (t92385 + ({ double t92384 = (11.0 + (7.0 * std::fabs(num(({ const Value t92383[] = {get(i_43271, NM(72), SITE(60365)), Value(9.0), Value((num(a2_43302) * 9.0))}; call(G.noise_30, undefined, t92383, uint32_t(3)); }))))); (t92384 * (1.0 - (num(a2_43302) * num(a2_43302)))); })); })); }));
}
// paddle 13535
Value w6525(const Call& c) { Globals& G = *now_; (void)c;     Value K_44251 = c[0]; Value i_44252 = c[1]; Value T4_44253 = c[2]; 
Value A3_44254 = ({ const Value t95337[] = {K_44251, i_44252, T4_44253, Value(4.0), Value(520.0)}; call(G.afloat_433, undefined, t95337, uint32_t(5)); });
if (!truthy(A3_44254)) {
return undefined;
}
Value P14_44255 = ({ Value t95338 = get(A3_44254, NM(798), SITE(62406)); f89(K_44251, t95338, made(SHAPE(171), {get(A3_44254, NM(85), SITE(62407))})); });
(void)({ const Value t95339[] = {K_44251, P14_44255, Value((-31.0)), Value(34.0)}; call(G.wake2_432, undefined, t95339, uint32_t(4)); });
(void)({ const Value t95340 = P14_44255; ({ const Value t95341[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t95340, NM(203), SITE(62408), t95341, uint32_t(2)); }); });
(void)({ const Value t95342 = P14_44255; ({ const Value t95343[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_44254, NM(191), SITE(62409))))))}; invoke(t95342, NM(205), SITE(62410), t95343, uint32_t(3)); }); });
(void)({ const Value t95344 = P14_44255; ({ const Value t95345[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t95344, NM(204), SITE(62411), t95345, uint32_t(5)); }); });
(void)({ const Value t95346 = P14_44255; ({ const Value t95347[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_44252, NM(72), SITE(62412)), made(SHAPE(408), {Value(1.0)})}; invoke(t95346, NM(214), SITE(62413), t95347, uint32_t(10)); }); });
(void)({ const Value t95348 = P14_44255; ({ const Value t95349[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t95348, NM(204), SITE(62414), t95349, uint32_t(5)); }); });
(void)({ const Value t95350 = P14_44255; ({ const Value t95351[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P14_44255, NM(196), SITE(62415)), Value(0.8)}; invoke(t95350, NM(205), SITE(62416), t95351, uint32_t(3)); }); });
(void)({ const Value t95352 = P14_44255; ({ const Value t95353[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t95352, NM(203), SITE(62417), t95353, uint32_t(2)); }); });
(void)({ const Value t95354 = P14_44255; ({ const Value t95355[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t95354, NM(203), SITE(62418), t95355, uint32_t(2)); }); });
Value l_44256 = Value(array());
{ double e_44257 = 0.0;
for (; (e_44257 < 7.0); (e_44257 = (e_44257 + 1.0))) {
{
double u_44258 = ((e_44257 / 6.0) * M_PI);
(void)({ const Value t95357 = l_44256; ({ const Value t95358[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_44258) * 4.2))), Value((1.2 + (std::sin(u_44258) * 3.6)))})})}; invoke(t95357, NM(5), SITE(62419), t95358, uint32_t(1)); }); });
}
} }
(void)({ const Value t95359 = P14_44255; ({ const Value t95360[] = {l_44256, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t95359, NM(205), SITE(62420), t95360, uint32_t(3)); }); });
(void)({ const Value t95361 = P14_44255; ({ const Value t95362[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t95361, NM(204), SITE(62421), t95362, uint32_t(5)); }); });
(void)({ const Value t95363 = P14_44255; ({ const Value t95364[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t95363, NM(204), SITE(62422), t95364, uint32_t(5)); }); });
(void)({ const Value t95365 = P14_44255; ({ const Value t95366[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t95365, NM(204), SITE(62423), t95366, uint32_t(6)); }); });
(void)({ const Value t95367 = P14_44255; ({ const Value t95368[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t95367, NM(220), SITE(62424), t95368, uint32_t(8)); }); });
{ double e_44259 = 0.0;
for (; (e_44259 < 13.0); (e_44259 = (e_44259 + 1.0))) {
if (((less(({ const Value t95370 = T4_44253; ({ const Value t95371[] = {Value(5.0), Value(e_44259)}; invoke(t95370, NM(97), SITE(62425), t95371, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K_44251, NM(91), SITE(62426)), NM(69), SITE(62427)), Value(0.1), 0)) && less(get(get(K_44251, NM(190), SITE(62428)), NM(321), SITE(62429)), Value((-3.0)), 1))) {
(void)({ const Value t95372 = P14_44255; ({ const Value t95373[] = {Value(((-23.0) + (e_44259 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t95374 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t95374, Jmod(e_44259, 4.0)); }), Value(false)}; invoke(t95372, NM(204), SITE(62430), t95373, uint32_t(6)); }); });
}
} }
(void)({ const Value t95375 = P14_44255; ({ const Value t95376[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P14_44255, NM(196), SITE(62431)), Value(0.8)}; invoke(t95375, NM(205), SITE(62432), t95376, uint32_t(3)); }); });
(void)({ const Value t95377[] = {K_44251, P14_44255, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror_273, undefined, t95377, uint32_t(5)); });
return undefined;
}
// autumn 14886
Value w6647(const Call& c) { (void)c;     Value e_44986 = c[0]; 
return Value((less(get(e_44986, NM(301), SITE(63571)), Value(244.0), 1) && less(get(e_44986, NM(301), SITE(63572)), Value(330.0), 0)));
}
// warm2 15346
Value w6663(const Call& c) { (void)c;     Value K_45002 = c[0]; 
return Value(less(get(get(K_45002, NM(91), SITE(63583)), NM(70), SITE(63584)), Value(11.0), 1));
}
// species 16442
Value w6752(const Call& c) { (void)c;     Value r_45537 = c[0]; Value d_45538 = c[1]; 
return (less(r_45537, Value(0.34), 0) ? listed({TX(93), Value(1.8), Value(5.5)}) : (less(r_45537, Value(0.56), 0) ? listed({TX(6070), Value(8.0), Value(15.0)}) : (less(r_45537, Value(0.72), 0) ? listed({TX(92), Value(10.0), Value(17.0)}) : listed({TX(77), Value(0.6), Value(1.8)}))));
}
// dockAt 17233
Value w6765(const Call& c) { Globals& G = *now_; (void)c;     Value i_45563 = c[0]; Value n3_45564 = c[1]; 
return ({ Value t98680 = get(i_45563, NM(81), SITE(64447)); add(t98680, Value(({ double t98679 = (num(n3_45564) - ((num(get(G.STOP_527, NM(842), SITE(64448))) - 1.0) / 2.0)); (t98679 * num(get(G.STOP_527, NM(267), SITE(64449)))); }))); });
}
// function 17674
Value w6785(const Call& c) { (void)c;   const Value a2_45612 = c.fn->held_()[0]; const Value b_45613 = c.fn->held_()[1]; const Value n3_45614 = c.fn->held_()[2];  Value __45615 = c[0]; Value i_45616 = c[1]; 
return glue({TX(2295), ({ const Value t98766 = add(a2_45612, Value((((num(b_45613) - num(a2_45612)) * num(i_45616)) / num(n3_45614)))); ({ const Value t98767[] = {Value(2.0)}; invoke(t98766, NM(145), SITE(64485), t98767, uint32_t(1)); }); }), TX(6137)});
}
// quick 18371
Value w6814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_45690 = c[0]; 
return ((equal(how_45690, Value(G.LONG_600)) && !truthy(({ Value t98929 = get(get(self, NM(1121), SITE(64593)), NM(2499), SITE(64594)); element(t98929, G.LONG_600); }))) ? Value((less(({ const Value t98928 = self; invoke(t98928, NM(1274), SITE(64592), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_601 : G.SHORT_599)) : how_45690);
}
// cop 18765
Value w6839(const Call& c) { (void)c;     Value T4_45791 = c[0]; 
return made(SHAPE(1188), {element(element(get(get(T4_45791, NM(2516), SITE(64944)), NM(1363), SITE(64945)), 0.0), 0.0), get(get(T4_45791, NM(2516), SITE(64946)), NM(351), SITE(64947)), get(get(T4_45791, NM(2516), SITE(64948)), NM(26), SITE(64949)), Value(true), ({ const Value t99243 = ({ Value t99242 = made(SHAPE(1189), {TX(6150), TX(6151), TX(271), TX(6152), TX(6152), TX(6153), TX(6152)}); element(t99242, get(get(T4_45791, NM(2516), SITE(64950)), NM(351), SITE(64951))); }); truthy(t99243) ? t99243 : TX(6154); })});
}
// function 18773
Value w6841(const Call& c) { (void)c;     Value __45793 = c[0]; Value i_45794 = c[1]; 
return add(i_45794, Value(5.0));
}
// taken 18799
Value w6846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45798 = c[0]; 
return Value((!!truthy(({ Value t99273; t99273 = ({ const Value t99274 = get(self, NM(2108), SITE(64982)); if (t99274.none()) goto L99272; get(t99274, NM(156), SITE(64983)); }); L99272: t99273; })) && (std::fabs((num(s2_45798) - num(get(get(self, NM(2108), SITE(64984)), NM(81), SITE(64985))))) < 48.0)));
}
// function 19100
Value w6878(const Call& c) { (void)c;   const Value T4_45965 = c.fn->held_()[0];  Value a2_45977 = c[0]; Value b_45978 = c[1]; 
return Value(({ double t99827 = ({ double t99825 = ({ double t99824 = (truthy(get(a2_45977, NM(547), SITE(65537))) ? 0.0 : 10000.0); (t99824 + std::fabs(({ Value t99823 = get(a2_45977, NM(81), SITE(65538)); (num(t99823) - num(get(T4_45965, NM(81), SITE(65539)))); }))); }); (t99825 - (truthy(get(b_45978, NM(547), SITE(65540))) ? 0.0 : 10000.0)); }); (t99827 - std::fabs(({ Value t99826 = get(b_45978, NM(81), SITE(65541)); (num(t99826) - num(get(T4_45965, NM(81), SITE(65542)))); }))); }));
}
// rnd 19178
Value w6892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t99909 = get(self, NM(798), SITE(65616)); invoke(t99909, NM(1274), SITE(65617), nullptr, uint32_t(0)); });
}
// laugh 21752
Value w7104(const Call& c) { Globals& G = *now_; (void)c;     Value t_47142 = c[0]; 
return made(SHAPE(1231), {Value((0.1 + (0.1 * num(({ const Value t103085[] = {({ const Value t103086[] = {Value((num(t_47142) * 6.0))}; call(G.sin2_668, undefined, t103086, uint32_t(1)); })}; call(G.abs_670, undefined, t103085, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t103087[] = {Value((num(t_47142) * 12.0))}; call(G.sin2_668, undefined, t103087, uint32_t(1)); })))))});
}
// cradle 21789
Value w7135(const Call& c) { Globals& G = *now_; (void)c;     Value t_47169 = c[0]; 
return made(SHAPE(1259), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t103120[] = {Value((num(t_47169) * 1.8))}; call(G.sin2_668, undefined, t103120, uint32_t(1)); })))), Value(0.3)});
}
// function 22645
Value w7175(const Call& c) { (void)c;   const Value s2_47228 = c.fn->held_()[0];  Value i_47230 = c[0]; 
return ({ const Value t103230[] = {({ Value t103231 = element(s2_47228, i_47230); add(t103231, element(s2_47228, i_47230)); }), Value(16.0)}; call(global(NM(1075), SITE(69112)), undefined, t103230, uint32_t(2)); });
}
// tracks 25852
Value w7261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47639 = c[0]; 
Value R3_47640 = get(({ const Value t103944 = get(self, NM(32), SITE(69556)); ({ const Value t103945[] = {X_47639}; invoke(t103944, NM(64), SITE(69557), t103945, uint32_t(1)); }); }), NM(65), SITE(69558));
return Value(!!truthy(({ Value t103947; t103947 = ({ const Value t103948 = get(R3_47640, NM(1140), SITE(69559)); if (t103948.none()) goto L103946; ({ const Value t103949[] = {Value(function(w7262, "", 1, {self}, 2))}; invoke(t103948, NM(8), SITE(69560), t103949, uint32_t(1)); }); }); L103946: t103947; })));
}
// function 26227
Value w7323(const Call& c) { Globals& G = *now_; (void)c;     Value u_47816 = c[0]; 
return made(SHAPE(173), {({ Value t104325 = get(u_47816, NM(0), SITE(69858)); add(t104325, Value((num(get(u_47816, NM(32), SITE(69859))) / 2.0))); }), get(G.IN_865, NM(508), SITE(69860)), get(u_47816, NM(107), SITE(69861))});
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
// paintOf 27453
Value w7410(const Call& c) { (void)c;     Value K_48152 = c[0]; 
return Value(function(w7411, "", 1, {K_48152}, 2));
}
// function 27973
Value w7448(const Call& c) { (void)c;   const Value S37_48257 = c.fn->held_()[0];  Value a2_48276 = c[0]; 
return ({ const Value t106272 = a2_48276; ({ const Value t106273[] = {({ const Value t106274 = S37_48257; ({ const Value t106275[] = {TX(711), TX(667), TX(47)}; invoke(t106274, NM(887), SITE(71531), t106275, uint32_t(3)); }); }), Value(3.0)}; invoke(t106272, NM(890), SITE(71532), t106273, uint32_t(2)); }); });
}
// function 32185
static Sleeper g7501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_48427 = c.fn->held_()[0]; const Value c2_48428 = c.fn->held_()[1];  
while (!truthy(get(a2_48427, NM(896), SITE(72119)))) {
{
(void)({ const Value t107070 = ({ Value t107069 = get(a2_48427, NM(0), SITE(72120)); add(t107069, Value((num(get(a2_48427, NM(85), SITE(72121))) * 0.72))); }); set(c2_48428, NM(0), t107070, SITE(72122)); t107070; });
(void)({ const Value t107071 = get(a2_48427, NM(85), SITE(72123)); set(c2_48428, NM(85), t107071, SITE(72124)); t107071; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t107072 = true; set(c2_48428, NM(896), Value(t107072), SITE(72125)); t107072; });
co_return undefined;
}
Value w7501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34016
Value w7626(const Call& c) { (void)c;     Value q2_48833 = c[0]; 
return Value(!truthy(get(q2_48833, NM(825), SITE(73677))));
}
// function 34178
Value w7651(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(897), SITE(73891))) ? Value(array()) : ({ const Value t109412 = ({ const Value t109410 = ({ const Value t109409 = self; invoke(t109409, NM(232), SITE(73888), nullptr, uint32_t(0)); }); ({ const Value t109411[] = {Value(function(w7652, "", 1, {}, 2))}; invoke(t109410, NM(4), SITE(73889), t109411, uint32_t(1)); }); }); ({ const Value t109413[] = {Value(function(w7653, "", 1, {self}, 2))}; invoke(t109412, NM(41), SITE(73890), t109413, uint32_t(1)); }); }));
}
// function 34307
Value w7668(const Call& c) { (void)c;     Value a2_48944 = c[0]; 
return Value((((!truthy(get(a2_48944, NM(904), SITE(74112))) && !truthy(get(a2_48944, NM(919), SITE(74113)))) && !truthy(get(a2_48944, NM(404), SITE(74114)))) && !truthy(get(a2_48944, NM(896), SITE(74115)))));
}
// function 34311
Value w7670(const Call& c) { (void)c;     Value S37_48945 = c[0]; 
return Value(!truthy(get(get(S37_48945, NM(857), SITE(74123)), NM(1115), SITE(74124))));
}
// covered 34763
Value w7761(const Call& c) { Globals& G = *now_; (void)c;     Value K_49284 = c[0]; Value a2_49285 = c[1]; Value x_49286 = c[2]; Value y_49287 = c[3]; Value m3_49288 = c[4]; Value t_49289 = c[5]; Value line8_49290 = c[6]; 
Value P14_49291 = ({ const Value t110341[] = {K_49284, a2_49285, x_49286, y_49287, m3_49288, line8_49290}; call(G.pen2_997, undefined, t110341, uint32_t(6)); }); double u_49292 = (truthy(get(a2_49285, NM(180), SITE(74726))) ? 0.75 : 0.22);
(void)({ const Value t110342 = P14_49291; ({ const Value t110343[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6285), ({ const Value t110344 = Value((u_49292 * 0.3)); ({ const Value t110345[] = {Value(3.0)}; invoke(t110344, NM(145), SITE(74727), t110345, uint32_t(1)); }); }), TX(74)})}; invoke(t110342, NM(208), SITE(74728), t110343, uint32_t(5)); }); });
(void)({ const Value t110346 = P14_49291; ({ const Value t110347[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t110348[] = {TX(6286)}; call(t_49289, undefined, t110348, uint32_t(1)); })}; invoke(t110346, NM(242), SITE(74729), t110347, uint32_t(2)); }); });
(void)({ const Value t110349 = P14_49291; ({ const Value t110350[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t110351[] = {TX(6287)}; call(t_49289, undefined, t110351, uint32_t(1)); }), Value(0.02)}; invoke(t110349, NM(195), SITE(74730), t110350, uint32_t(3)); }); });
(void)({ const Value t110352 = P14_49291; ({ const Value t110353[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110354[] = {TX(6287)}; call(t_49289, undefined, t110354, uint32_t(1)); }), Value(0.02)}; invoke(t110352, NM(195), SITE(74731), t110353, uint32_t(3)); }); });
(void)({ const Value t110355 = P14_49291; ({ const Value t110356[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6288), ({ const Value t110357 = Value(u_49292); ({ const Value t110358[] = {Value(2.0)}; invoke(t110357, NM(145), SITE(74732), t110358, uint32_t(1)); }); }), TX(74)}), Value(0.035)}; invoke(t110355, NM(195), SITE(74733), t110356, uint32_t(3)); }); });
return undefined;
}
// function 36428
Value w7866(const Call& c) { (void)c;     Value q2_50020 = c[0]; 
return get(q2_50020, NM(74), SITE(75822));
}
// function 37432
Value w7891(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_50096 = c.fn->held_()[0];  Value x_50097 = c[0]; 
double i_50098 = 0.0;
while ((({ double t112025 = i_50098; (t112025 < (num(lengthOf(P14_50096, SITE(75940))) - 2.0)); }) && less(x_50097, element(element(P14_50096, (i_50098 + 1.0)), 0.0), 1))) {
(i_50098 = (i_50098 + 1.0));
}
const Value t112026 = listOf(element(P14_50096, i_50098)); Value a2_50099 = element(t112026, 0.0); Value p_50100 = element(t112026, 1.0); const Value t112027 = listOf(element(P14_50096, (i_50098 + 1.0))); Value b_50101 = element(t112027, 0.0); Value q2_50102 = element(t112027, 1.0); Value t_50103 = ({ const Value t112028[] = {Value(({ double t112029 = (num(x_50097) - num(a2_50099)); (t112029 / (num(b_50101) - num(a2_50099))); }))}; call(G.clamp6_1045, undefined, t112028, uint32_t(1)); });
return add(p_50100, Value(({ double t112030 = (((num(q2_50102) - num(p_50100)) * num(t_50103)) * num(t_50103)); (t112030 * (3.0 - (2.0 * num(t_50103)))); })));
}
// someLane 43328
double f8055(Value X_50785, Value u_50786, Value w_50727) { Globals& G = *now_; 
const Value t113415 = listOf(f8054(X_50785, w_50727)); Value n3_50787 = element(t113415, 0.0); Value m3_50788 = element(t113415, 1.0); Value q2_50789 = element(t113415, 2.0); double k_50790 = ((num(u_50786) * num(({ Value t113416 = add(n3_50787, m3_50788); add(t113416, Value((0.7 * num(n3_50787)))); }))) - 0.7);
return (((k_50790 < 0.0) || (k_50790 < 1.0)) ? 0.0 : (less(Value(k_50790), n3_50787, 0) ? ({ double t113418 = G.LANE_32; (t113418 * num(({ const Value t113417[] = {Value(k_50790)}; call(G.floor4_1149, undefined, t113417, uint32_t(1)); }))); }) : ({ double t113424 = ({ Value t113420 = ({ const Value t113419[] = {q2_50789}; call(G.base_39, undefined, t113419, uint32_t(1)); }); (num(t113420) - G.OURS_33); }); (t113424 + ({ double t113423 = G.LANE_32; (t113423 * num(({ const Value t113421[] = {Value((num(m3_50788) - 1.0)), ({ const Value t113422[] = {Value((k_50790 - num(n3_50787)))}; call(G.floor4_1149, undefined, t113422, uint32_t(1)); })}; call(G.min9_1151, undefined, t113421, uint32_t(2)); }))); })); })));
}
Value w8055(const Call& c) { (void)c; const Value w_50727 = c.fn->held_()[0]; return Value(f8055(c[0], c[1], w_50727)); }
// function 43382
Value w8061(const Call& c) { Globals& G = *now_; (void)c;   const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value w_50727 = c.fn->held_()[2]; const Value near11_50738 = c.fn->held_()[3]; const Value far6_50739 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value free4_50737 = c.fn->held_()[6]; const Value N8_50730 = c.fn->held_()[7]; const bool fresh4_50747 = truthy(c.fn->held_()[8]); const Value D9_50749 = c.fn->held_()[9]; const Value out7_50726 = c.fn->held_()[10];  Value h4_50831 = c[0]; 
double l_50832 = (0.55 + (0.7 * num(({ const Value t113468[] = {Value(0.0)}; call(h4_50831, undefined, t113468, uint32_t(1)); })))); double X_50833 = (S03_50729 + ({ Value t113470 = ({ const Value t113469[] = {Value(1.0)}; call(h4_50831, undefined, t113469, uint32_t(1)); }); (num(t113470) * G.CELL7_1145); }));
if (!truthy(f8057(Value((X_50833 - 3.0)), Value(((X_50833 + l_50832) + 3.0)), free4_50737, N8_50730))) {
return undefined;
}
Value Q_50834 = ({ const Value t113471 = w_50727; ({ const Value t113472[] = {Value(X_50833)}; invoke(t113471, NM(87), SITE(76816), t113472, uint32_t(1)); }); }); bool all6_50835 = less(get(Q_50834, NM(480), SITE(76817)), Value(0.5), 0); double n3_50836 = f8048(Value(X_50833), w_50727); double e_50837 = (all6_50835 ? (less(({ const Value t113474[] = {Value(2.0)}; call(h4_50831, undefined, t113474, uint32_t(1)); }), Value(0.3), 0) ? ({ double t113473 = G.LANE_32; (t113473 * (num(get(Q_50834, NM(86), SITE(76818))) - 0.5)); }) : f8049(Value(X_50833), w_50727)) : ({ double t113475 = G.LANE_32; (t113475 * (num(get(Q_50834, NM(86), SITE(76819))) - 0.5)); })); double k_50838 = ((num(({ const Value t113476[] = {Value(3.0)}; call(h4_50831, undefined, t113476, uint32_t(1)); })) - 0.5) * 1.4); Value f3_50839 = f8056(({ const Value t113477[] = {Value(4.0)}; call(h4_50831, undefined, t113477, uint32_t(1)); }), fresh4_50747, D9_50749);
(void)({ Value t113478 = listed({listed({Value(X_50833), Value(n3_50836)}), listed({Value((X_50833 + l_50832)), Value(n3_50836)}), listed({Value(((X_50833 + l_50832) + k_50838)), Value(e_50837)}), listed({Value((X_50833 + k_50838)), Value(e_50837)})}); f8045(t113478, f3_50839, made(SHAPE(1381), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out7_50726); });
return undefined;
}
// function 43549
Value w8087(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_50994 = c.fn->held_()[0]; const Value on13_51001 = c.fn->held_()[1]; const Value near11_50999 = c.fn->held_()[2]; const Value far6_51000 = c.fn->held_()[3]; const Value j_50993 = c.fn->held_()[4]; const Value area5_50997 = c.fn->held_()[5]; const Value k_50995 = c.fn->held_()[6];  Value h4_51013 = c[0]; 
Value X_51014 = add(S03_50994, Value(({ Value t113828 = ({ const Value t113827[] = {Value(0.0)}; call(h4_51013, undefined, t113827, uint32_t(1)); }); (num(t113828) * G.CELL7_1145); }))); double l_51015 = (7.0 + (24.0 * Jpow(num(({ const Value t113829[] = {Value(1.0)}; call(h4_51013, undefined, t113829, uint32_t(1)); })), 1.4))); double side7_51016 = (less(({ const Value t113830[] = {Value(2.0)}; call(h4_51013, undefined, t113830, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t113831[] = {X_51014, add(X_51014, Value(l_51015))}; call(on13_51001, undefined, t113831, uint32_t(2)); }))) {
(void)({ const Value t113832 = self; ({ const Value t113833[] = {X_51014, Value(l_51015), Value((0.3 + (0.8 * num(({ const Value t113834[] = {Value(3.0)}; call(h4_51013, undefined, t113834, uint32_t(1)); }))))), Value(side7_51016), near11_50999, far6_51000, j_50993, ({ const Value t113835[] = {Value(4.0)}; call(h4_51013, undefined, t113835, uint32_t(1)); }), Value(function(w8088, "", 1, {area5_50997, k_50995}, 2))}; invoke(t113832, NM(2661), SITE(76893), t113833, uint32_t(9)); }); });
}
return undefined;
}
// cs 44782
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51658 = c[0]; Value ph_51659 = c[1]; Value r_51660 = c[2]; 
Value a2_51661 = ({ const Value t114653[] = {Value((-0.7)), Value(0.7)}; call(r_51660, undefined, t114653, uint32_t(2)); }); double ca_51662 = std::cos(num(a2_51661)); double sa_51663 = std::sin(num(a2_51661)); Value s0_51664 = ({ const Value t114654[] = {s2_51658, Value(7.0)}; call(G.hash_29, undefined, t114654, uint32_t(2)); }); Value s1_51665 = ({ const Value t114655[] = {s2_51658, Value(8.0)}; call(G.hash_29, undefined, t114655, uint32_t(2)); });
return Value(function(w8166, "", 3, {s0_51664, Value(ca_51662), Value(sa_51663), s1_51665, ph_51659}, 2));
}
// show 45621
Value w8203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_51756 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_51843 = c[0]; Value d_51844 = c[1]; 
if (truthy(get(d_51844, NM(1156), SITE(77461)))) {
{
if (!truthy(get(q2_51843, NM(1313), SITE(77462)))) {
{
Value e_51845 = ({ Value t115111 = get(q2_51843, NM(581), SITE(77463)); Value t115112 = get(q2_51843, NM(1160), SITE(77464)); Value t115113 = get(q2_51843, NM(642), SITE(77465)); f1780(t115111, t115112, t115113, get(q2_51843, NM(192), SITE(77466))); });
(void)({ const Value t115114 = get(e_51845, NM(642), SITE(77467)); set(q2_51843, NM(642), t115114, SITE(77468)); t115114; });
(void)({ const Value t115115 = get(e_51845, NM(192), SITE(77469)); set(q2_51843, NM(192), t115115, SITE(77470)); t115115; });
}
}
(void)({ const Value t115116 = get(q2_51843, NM(192), SITE(77471)); ({ const Value t115117[] = {get(d_51844, NM(1156), SITE(77472)), Value(0.0), Value(0.0)}; invoke(t115116, NM(595), SITE(77473), t115117, uint32_t(3)); }); });
}
}
if (truthy(get(q2_51843, NM(1313), SITE(77474)))) {
{
(void)({ const bool t115118 = false; set(q2_51843, NM(1313), Value(t115118), SITE(77475)); t115118; });
(void)({ const Value t115119 = (truthy(get(_Heaven_51756->v, NM(916), SITE(77477))) ? Value((-9.0)) : get(self, NM(94), SITE(77476))); set(q2_51843, NM(1209), t115119, SITE(77478)); t115119; });
}
}
(void)({ const Value t115120 = get(d_51844, NM(86), SITE(77479)); set(q2_51843, NM(86), t115120, SITE(77480)); t115120; });
(void)({ const Value t115121 = get(self, NM(86), SITE(77481)); set(q2_51843, NM(6), t115121, SITE(77482)); t115121; });
(void)({ const Value t115122 = get(self, NM(94), SITE(77483)); set(q2_51843, NM(2677), t115122, SITE(77484)); t115122; });
if (less(get(d_51844, NM(818), SITE(77485)), Value(1.0), 3)) {
{
(void)({ const Value t115123 = get(q2_51843, NM(169), SITE(77486)); set(q2_51843, NM(100), t115123, SITE(77487)); t115123; });
(void)({ const Value t115124 = null; set(q2_51843, NM(169), t115124, SITE(77488)); t115124; });
({ const Value t115125 = q2_51843; const Value t115127 = get(t115125, NM(2361), SITE(77489)); const double t115128 = (num(t115127) + 1.0); set(t115125, NM(2361), Value(t115128), SITE(77490)); t115128; });
(void)({ const Value t115129 = self; const Value t115131 = get(t115129, NM(1416), SITE(77491)); const double t115132 = (num(t115131) - ({ Value t115133 = get(q2_51843, NM(581), SITE(77492)); (num(t115133) * num(get(q2_51843, NM(1160), SITE(77493)))); })); set(t115129, NM(1416), Value(t115132), SITE(77494)); t115132; });
}
}
return undefined;
}
// news 46089
Value w8219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_51927 = c[0]; 
(void)({ const Value t115336 = d_51927; set(self, NM(757), t115336, SITE(77674)); t115336; });
if (({ Value t115337 = get(self, NM(2683), SITE(77675)); equal(t115337, Value(G.LIVE2_1261)); })) {
(void)({ const Value t115338 = self; ({ const Value t115339[] = {(truthy(d_51927) ? TX(6424) : TX(6423)), Value((truthy(get(self, NM(1313), SITE(77676))) ? 0.0 : 20.0))}; invoke(t115338, NM(335), SITE(77677), t115339, uint32_t(2)); }); });
}
return undefined;
}
// lay2 47815
Value f8353(Value z0_52732, Value z1_52733, Value k_52734, Value c2_52691, Value K_52689, Value dX_52729, Value n3_52728, Value PX_52698, Value PY_52699, Value world_52700) { Globals& G = *now_; 
bool on13_52735 = false;
(void)({ const Value t117944 = c2_52691; invoke(t117944, NM(132), SITE(79883), nullptr, uint32_t(0)); });
{ double X_52736 = (std::floor((num(get(K_52689, NM(88), SITE(79884))) / 10.0)) * 10.0);
for (; ({ double t117946 = X_52736; less(Value(t117946), get(K_52689, NM(89), SITE(79885)), 0); }); (void)(X_52736 = (X_52736 + 10.0))) {
{
Value q3_52737 = ({ const Value t117947[] = {Value((X_52736 + 5.0))}; call(k_52734, undefined, t117947, uint32_t(1)); });
if (less(q3_52737, Value(0.3), 0)) {
continue;
}
(void)(on13_52735 = true);
Value i0_52738 = ({ const Value t117948[] = {Value(Jround((({ double t117949 = X_52736; (t117949 - num(get(K_52689, NM(88), SITE(79886)))); }) / num(dX_52729)))), Value(0.0), n3_52728}; call(G.clamp_25, undefined, t117948, uint32_t(3)); }); Value i1_52739 = ({ const Value t117950[] = {Value(Jround((({ double t117951 = (X_52736 + 10.0); (t117951 - num(get(K_52689, NM(88), SITE(79887)))); }) / num(dX_52729)))), Value(0.0), n3_52728}; call(G.clamp_25, undefined, t117950, uint32_t(3)); }); Value a2_52740 = ({ Value t117952 = get(K_52689, NM(88), SITE(79888)); add(t117952, Value((num(i0_52738) * num(dX_52729)))); }); Value b_52741 = ({ Value t117953 = get(K_52689, NM(88), SITE(79889)); add(t117953, Value((num(i1_52739) * num(dX_52729)))); });
(void)({ const Value t117954 = c2_52691; ({ const Value t117955[] = {({ const Value t117956[] = {a2_52740, ({ const Value t117957[] = {i0_52738}; call(z0_52732, undefined, t117957, uint32_t(1)); })}; call(PX_52698, undefined, t117956, uint32_t(2)); }), ({ const Value t117958[] = {({ const Value t117959 = world_52700; ({ const Value t117960[] = {a2_52740}; invoke(t117959, NM(338), SITE(79890), t117960, uint32_t(1)); }); }), ({ const Value t117961[] = {i0_52738}; call(z0_52732, undefined, t117961, uint32_t(1)); })}; call(PY_52699, undefined, t117958, uint32_t(2)); })}; invoke(t117954, NM(139), SITE(79891), t117955, uint32_t(2)); }); });
(void)({ const Value t117962 = c2_52691; ({ const Value t117963[] = {({ const Value t117964[] = {b_52741, ({ const Value t117965[] = {i1_52739}; call(z0_52732, undefined, t117965, uint32_t(1)); })}; call(PX_52698, undefined, t117964, uint32_t(2)); }), ({ const Value t117966[] = {({ const Value t117967 = world_52700; ({ const Value t117968[] = {b_52741}; invoke(t117967, NM(338), SITE(79892), t117968, uint32_t(1)); }); }), ({ const Value t117969[] = {i1_52739}; call(z0_52732, undefined, t117969, uint32_t(1)); })}; call(PY_52699, undefined, t117966, uint32_t(2)); })}; invoke(t117962, NM(138), SITE(79893), t117963, uint32_t(2)); }); });
(void)({ const Value t117970 = c2_52691; ({ const Value t117971[] = {({ const Value t117972[] = {b_52741, ({ const Value t117973[] = {i1_52739}; call(z1_52733, undefined, t117973, uint32_t(1)); })}; call(PX_52698, undefined, t117972, uint32_t(2)); }), ({ const Value t117974[] = {({ const Value t117975 = world_52700; ({ const Value t117976[] = {b_52741}; invoke(t117975, NM(338), SITE(79894), t117976, uint32_t(1)); }); }), ({ const Value t117977[] = {i1_52739}; call(z1_52733, undefined, t117977, uint32_t(1)); })}; call(PY_52699, undefined, t117974, uint32_t(2)); })}; invoke(t117970, NM(138), SITE(79895), t117971, uint32_t(2)); }); });
(void)({ const Value t117978 = c2_52691; ({ const Value t117979[] = {({ const Value t117980[] = {a2_52740, ({ const Value t117981[] = {i0_52738}; call(z1_52733, undefined, t117981, uint32_t(1)); })}; call(PX_52698, undefined, t117980, uint32_t(2)); }), ({ const Value t117982[] = {({ const Value t117983 = world_52700; ({ const Value t117984[] = {a2_52740}; invoke(t117983, NM(338), SITE(79896), t117984, uint32_t(1)); }); }), ({ const Value t117985[] = {i0_52738}; call(z1_52733, undefined, t117985, uint32_t(1)); })}; call(PY_52699, undefined, t117982, uint32_t(2)); })}; invoke(t117978, NM(138), SITE(79897), t117979, uint32_t(2)); }); });
}
} }
if (on13_52735) {
(void)({ const Value t117986 = c2_52691; invoke(t117986, NM(134), SITE(79898), nullptr, uint32_t(0)); });
}
return undefined;
}
// lerp3 48818
Value w8412(const Call& c) { (void)c;     Value a2_53473 = c[0]; Value b_53474 = c[1]; Value t_53475 = c[2]; 
return listed({({ Value t119116 = element(a2_53473, 0.0); add(t119116, Value((({ Value t119115 = element(b_53474, 0.0); (num(t119115) - num(element(a2_53473, 0.0))); }) * num(t_53475)))); }), ({ Value t119118 = element(a2_53473, 1.0); add(t119118, Value((({ Value t119117 = element(b_53474, 1.0); (num(t119117) - num(element(a2_53473, 1.0))); }) * num(t_53475)))); }), ({ Value t119120 = element(a2_53473, 2.0); add(t119120, Value((({ Value t119119 = element(b_53474, 2.0); (num(t119119) - num(element(a2_53473, 2.0))); }) * num(t_53475)))); })});
}
// shore 49384
Value w8449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53616 = c[0]; Value z_53617 = c[1]; Value h4_53618 = c[2]; 
Value w_53619 = get(self, NM(32), SITE(81024));
if ((({ Value t119463 = get(self, NM(1148), SITE(81025)); equal(t119463, ({ 0.0; undefined; })); }) || (std::fabs((num(X_53616) - num(get(self, NM(1148), SITE(81026))))) > 2000.0))) {
{
(void)({ const Value t119464 = X_53616; set(self, NM(1148), t119464, SITE(81027)); t119464; });
Value l_53620 = ({ const Value t119465 = w_53619; ({ const Value t119466[] = {Value((num(X_53616) - 5200.0)), add(X_53616, Value(5200.0)), TX(159)}; invoke(t119465, NM(83), SITE(81028), t119466, uint32_t(3)); }); });
(void)({ const Value t119469 = ({ const Value t119467 = l_53620; ({ const Value t119468[] = {Value(function(w8450, "", 1, {}, 2))}; invoke(t119467, NM(4), SITE(81029), t119468, uint32_t(1)); }); }); set(self, NM(1536), t119469, SITE(81030)); t119469; });
(void)({ const Value t119472 = ({ const Value t119470 = l_53620; ({ const Value t119471[] = {Value(function(w8451, "", 1, {}, 2))}; invoke(t119470, NM(4), SITE(81031), t119471, uint32_t(1)); }); }); set(self, NM(149), t119472, SITE(81032)); t119472; });
}
}
if (truthy(({ const bool t119473 = less(z_53617, Value(620.0), 0); !t119473 ? Value(t119473) : get(get(w_53619, NM(62), SITE(81033)), NM(1308), SITE(81034)); }))) {
for (Walk t119474(get(self, NM(1536), SITE(81035))); t119474.next();) { Value i_53623 = t119474.now();
{
double q2_53624 = (1.0 - num(({ const Value t119475[] = {Value(std::fabs((num(X_53616) - num(get(i_53623, NM(81), SITE(81036)))))), Value(330.0), Value(760.0)}; call(G.ease_28, undefined, t119475, uint32_t(3)); })));
if ((q2_53624 > 0.0)) {
(void)(h4_53618 = ({ const Value t119476[] = {h4_53618, Value(({ Value t119480 = h4_53618; Jmin(num(t119480), ({ double t119479 = (num(({ const Value t119477 = w_53619; ({ const Value t119478[] = {get(i_53623, NM(81), SITE(81037))}; invoke(t119477, NM(338), SITE(81038), t119478, uint32_t(1)); }); })) - 2.2); (t119479 - (num(z_53617) * 0.0155)); })); })), Value(q2_53624)}; call(G.mix_26, undefined, t119476, uint32_t(3)); }));
}
}
}
}
return h4_53618;
}
// function 49389
Value w8450(const Call& c) { (void)c;     Value i_53621 = c[0]; 
return Value(equal(get(i_53621, NM(140), SITE(81039)), TX(167)));
}
// romanchurch 53976
Value w8522(const Call& c) { Globals& G = *now_; (void)c;     Value K_54100 = c[0]; Value i_54101 = c[1]; Value T4_54102 = c[2]; 
Value P14_54103 = ({ const Value t120431[] = {K_54100, T4_54102, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t120432 = T4_54102; ({ const Value t120433[] = {Value(1.0)}; invoke(t120432, NM(97), SITE(81565), t120433, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120431, uint32_t(3)); }); Value q2_54104 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t120434 = P14_54103; ({ const Value t120435[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_54104, G.TERRA_1444, Value(0.0)}; invoke(t120434, NM(123), SITE(81566), t120435, uint32_t(8)); }); });
(void)({ const Value t120436 = P14_54103; ({ const Value t120437[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_54101, NM(72), SITE(81567)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t120436, NM(214), SITE(81568), t120437, uint32_t(10)); }); });
(void)({ const Value t120438 = P14_54103; ({ const Value t120439[] = {listed({({ const Value t120440 = global(NM(126), SITE(81569)); ({ const Value t120441[] = {made(SHAPE(9), {Value(21.0)}), Value(function(w8523, "", 2, {}, 2))}; invoke(t120440, NM(127), SITE(81570), t120441, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t120438, NM(205), SITE(81571), t120439, uint32_t(3)); }); });
(void)({ const Value t120442 = P14_54103; ({ const Value t120443[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_54104}; invoke(t120442, NM(203), SITE(81572), t120443, uint32_t(2)); }); });
(void)({ const Value t120444[] = {P14_54103, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t120445 = T4_54102; ({ const Value t120446[] = {Value(2.0)}; invoke(t120445, NM(97), SITE(81573), t120446, uint32_t(1)); }); }))))), Value(5.4), get(i_54101, NM(72), SITE(81574)), Value((less(({ const Value t120447 = T4_54102; ({ const Value t120448[] = {Value(3.0)}; invoke(t120447, NM(97), SITE(81575), t120448, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_54104}; call(G.bell3_1455, undefined, t120444, uint32_t(8)); });
(void)({ const Value t120449 = P14_54103; ({ const Value t120450[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t120449, NM(203), SITE(81576), t120450, uint32_t(2)); }); });
(void)({ const Value t120451 = P14_54103; ({ const Value t120452[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t120451, NM(212), SITE(81577), t120452, uint32_t(3)); }); });
for (Walk t120453(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t120453.next();) { Value a2_54107 = t120453.now();
if (less(get(get(K_54100, NM(91), SITE(81578)), NM(338), SITE(81579)), Value(900.0), 0)) {
(void)({ const Value t120454[] = {P14_54103, a2_54107, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t120455[] = {get(i_54101, NM(72), SITE(81580)), a2_54107}; call(G.hash_29, undefined, t120455, uint32_t(2)); }))))), Value(double(i32(num(a2_54107)) & i32(3.0)))}; call(G.cypress_1451, undefined, t120454, uint32_t(5)); });
} else {
(void)({ const Value t120456 = P14_54103; ({ const Value t120457[] = {a2_54107, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t120458[] = {get(i_54101, NM(72), SITE(81581)), a2_54107}; call(G.hash_29, undefined, t120458, uint32_t(2)); }))))), TX(90), Value(double(i32(num(a2_54107)) & i32(3.0)))}; invoke(t120456, NM(221), SITE(81582), t120457, uint32_t(5)); }); });
}
}
return undefined;
}
// way2 54131
Value f8534(Value u2_54188, Value z0_54178, Value i_54175, double d_54179, Value K_54174) { 
double z_54189 = (num(z0_54178) * (1.0 + (1.9 * num(u2_54188)))); Value X_54190 = ({ Value t120793 = get(i_54175, NM(81), SITE(81793)); add(t120793, Value((d_54179 * ({ double t120792 = ((-70.0) + (260.0 * num(u2_54188))); (t120792 + (26.0 * std::sin((num(u2_54188) * 5.0)))); })))); }); double m3_54191 = ({ Value t120794 = get(K_54174, NM(154), SITE(81794)); (num(t120794) / num(add(Value(z_54189), get(K_54174, NM(249), SITE(81795))))); });
return listed({({ const Value t120795 = K_54174; ({ const Value t120796[] = {X_54190, Value(z_54189)}; invoke(t120795, NM(260), SITE(81796), t120796, uint32_t(2)); }); }), ({ const Value t120797 = K_54174; ({ const Value t120798[] = {({ const Value t120799 = get(K_54174, NM(62), SITE(81797)); ({ const Value t120800[] = {X_54190, Value(z_54189)}; invoke(t120799, NM(6), SITE(81798), t120800, uint32_t(2)); }); }), Value(z_54189)}; invoke(t120797, NM(261), SITE(81799), t120798, uint32_t(2)); }); }), Value(m3_54191)});
}
// function 54402
Value w8554(const Call& c) { (void)c;   const Value a2_54363 = c.fn->held_()[0]; const double flat9_54366 = num(c.fn->held_()[1]);  Value q2_54376 = c[0]; 
return Value((({ Value t121301 = element(q2_54376, 0.0); less(t121301, add(a2_54363, Value((flat9_54366 * 0.4))), 1); }) && less(element(q2_54376, 1.0), Value((-15.0)), 1)));
}
// washing 55756
Value w8714(const Call& c) { Globals& G = *now_; (void)c;     Value K_55078 = c[0]; Value q2_55079 = c[1]; Value T4_55080 = c[2]; 
Value P14_55081 = f89(K_55078, T4_55080, undefined); Value w_55082 = ({ const Value t122857[] = {Value((num(({ const Value t122858 = get(get(K_55078, NM(91), SITE(83105)), NM(285), SITE(83106)); truthy(t122858) ? t122858 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t122857, uint32_t(3)); });
(void)({ const Value t122859 = P14_55081; ({ const Value t122860[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t122859, NM(205), SITE(83107), t122860, uint32_t(3)); }); });
(void)({ const Value t122861 = P14_55081; ({ const Value t122862[] = {listed({({ const Value t122863 = global(NM(126), SITE(83108)); ({ const Value t122864[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w8715, "", 2, {}, 2))}; invoke(t122863, NM(127), SITE(83109), t122864, uint32_t(2)); }); })}), get(P14_55081, NM(196), SITE(83110)), Value(0.8)}; invoke(t122861, NM(205), SITE(83111), t122862, uint32_t(3)); }); });
if (truthy(({ const bool t122866 = (less(get(get(K_55078, NM(91), SITE(83112)), NM(69), SITE(83113)), Value(0.1), 1) || less(get(get(K_55078, NM(190), SITE(83114)), NM(321), SITE(83115)), Value(0.0), 0)); t122866 ? Value(t122866) : ({ const Value t122865[] = {K_55078}; call(G.snowy3_1535, undefined, t122865, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_55085 = 0.0;
for (; (e_55085 < 7.0); (e_55085 = (e_55085 + 1.0))) {
{
double a2_55086 = ((-3.5) + (e_55085 * 1.02)); double b_55087 = (2.06 - (0.3 * std::sin((((e_55085 + 0.6) / 8.0) * M_PI)))); double s2_55088 = ({ double t122869 = ((0.12 * std::sin(({ double t122868 = (num(get(K_55078, NM(94), SITE(83116))) * 2.0); (t122868 + e_55085); }))) * num(w_55082)); (t122869 + (0.3 * num(w_55082))); });
(void)({ const Value t122870 = P14_55081; ({ const Value t122871[] = {listed({listed({Value(a2_55086), Value(b_55087)}), listed({Value((a2_55086 + 0.75)), Value(b_55087)}), listed({Value(((a2_55086 + 0.75) + s2_55088)), Value((b_55087 - 0.85))}), listed({Value((a2_55086 + s2_55088)), Value((b_55087 - 0.85))})}), ({ Value t122872 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t122872, double(i32((e_55085 * 3.0)) & i32(3.0))); })}; invoke(t122870, NM(203), SITE(83117), t122871, uint32_t(2)); }); });
}
} }
return undefined;
}
// paloverde 56757
Value w8821(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123866[] = {Value(5.0), G.paloverde_1581}; call(G.set3_1574, undefined, t123866, uint32_t(2)); });
}
// lyingDog 57793
Value w8888(const Call& c) { Globals& G = *now_; (void)c;     Value K_55986 = c[0]; Value P14_55987 = c[1]; Value a2_55988 = c[2]; Value seed2_55989 = c[3]; 
Value col_55990 = ({ const Value t125360 = K_55986; ({ const Value t125361[] = {({ const Value t125362 = K_55986; ({ const Value t125363[] = {({ const Value t125364 = get(K_55986, NM(190), SITE(84632)); ({ const Value t125365[] = {({ Value t125366 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t125366, Jmod(num(seed2_55989), 3.0)); })}; invoke(t125364, NM(229), SITE(84633), t125365, uint32_t(1)); }); }), get(get(K_55986, NM(190), SITE(84634)), NM(62), SITE(84635)), Value(0.15)}; invoke(t125362, NM(189), SITE(84636), t125363, uint32_t(3)); }); })}; invoke(t125360, NM(188), SITE(84637), t125361, uint32_t(1)); }); }); double b_55991 = (0.01 * std::sin(num(add(Value((num(get(K_55986, NM(94), SITE(84638))) * 2.1)), seed2_55989)))); double up6_55992 = ((std::sin(num(add(Value((num(get(K_55986, NM(94), SITE(84639))) * 0.23)), seed2_55989))) > 0.72) ? 0.14 : 0.0); double tail3_55993 = (truthy(up6_55992) ? (0.05 * std::sin((num(get(K_55986, NM(94), SITE(84640))) * 14.0))) : 0.0);
(void)({ const Value t125367 = P14_55987; ({ const Value t125368[] = {listed({listed({listed({Value((num(a2_55988) - 0.4)), Value(0.09)}), listed({Value((num(a2_55988) - 0.62)), Value((0.05 + tail3_55993))}), listed({Value((num(a2_55988) - 0.72)), Value((0.1 + tail3_55993))})})}), col_55990, Value(Jmax(1.2, (0.05 * num(get(P14_55987, NM(191), SITE(84641))))))}; invoke(t125367, NM(205), SITE(84642), t125368, uint32_t(3)); }); });
(void)({ const Value t125369 = P14_55987; ({ const Value t125370[] = {listed({listed({Value((num(a2_55988) - 0.44)), Value(0.01)}), listed({Value((num(a2_55988) - 0.48)), Value(0.12)}), listed({Value((num(a2_55988) - 0.4)), Value(0.22)}), listed({Value((num(a2_55988) - 0.26)), Value((0.265 + b_55991))}), listed({Value((num(a2_55988) - 0.05)), Value((0.24 + b_55991))}), listed({add(a2_55988, Value(0.14)), Value((0.25 + b_55991))}), listed({add(a2_55988, Value(0.24)), Value(0.22)}), listed({add(a2_55988, Value(0.28)), Value(0.1)}), listed({add(a2_55988, Value(0.5)), Value(0.06)}), listed({add(a2_55988, Value(0.5)), Value(0.01)})}), col_55990}; invoke(t125369, NM(203), SITE(84643), t125370, uint32_t(2)); }); });
(void)({ const Value t125371 = P14_55987; ({ const Value t125372[] = {listed({listed({listed({Value((num(a2_55988) - 0.1)), Value(0.02)}), listed({Value((num(a2_55988) - 0.2)), Value(0.11)}), listed({Value((num(a2_55988) - 0.36)), Value(0.1)})})}), ({ const Value t125373 = K_55986; ({ const Value t125374[] = {G.BLACK7_1564, Value(0.3)}; invoke(t125373, NM(188), SITE(84644), t125374, uint32_t(2)); }); }), Value(0.9)}; invoke(t125371, NM(205), SITE(84645), t125372, uint32_t(3)); }); });
{
double h4_55994 = (up6_55992 * 0.9);
(void)({ const Value t125375 = P14_55987; ({ const Value t125376[] = {listed({listed({add(a2_55988, Value(0.14)), Value(0.2)}), listed({add(a2_55988, Value(0.17)), Value((0.3 + h4_55994))}), listed({add(a2_55988, Value(0.25)), Value((0.36 + h4_55994))}), listed({add(a2_55988, Value(0.35)), Value((0.35 + h4_55994))}), listed({add(a2_55988, Value(0.41)), Value((0.27 + h4_55994))}), listed({add(a2_55988, Value(0.55)), Value((0.24 + h4_55994))}), listed({add(a2_55988, Value(0.57)), Value((0.18 + h4_55994))}), listed({add(a2_55988, Value(0.52)), Value((0.14 + h4_55994))}), listed({add(a2_55988, Value(0.34)), Value((0.12 + h4_55994))}), listed({add(a2_55988, Value(0.24)), Value(0.1)})}), col_55990}; invoke(t125375, NM(203), SITE(84646), t125376, uint32_t(2)); }); });
(void)({ const Value t125377 = P14_55987; ({ const Value t125378[] = {listed({listed({add(a2_55988, Value(0.22)), Value((0.34 + h4_55994))}), listed({add(a2_55988, Value(0.16)), Value((0.2 + h4_55994))}), listed({add(a2_55988, Value(0.22)), Value((0.15 + h4_55994))}), listed({add(a2_55988, Value(0.28)), Value((0.3 + h4_55994))})}), ({ const Value t125379 = K_55986; ({ const Value t125380[] = {({ const Value t125381 = K_55986; ({ const Value t125382[] = {({ const Value t125383 = get(K_55986, NM(190), SITE(84647)); ({ const Value t125384[] = {({ Value t125385 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t125385, Jmod(num(seed2_55989), 3.0)); })}; invoke(t125383, NM(229), SITE(84648), t125384, uint32_t(1)); }); }), get(get(K_55986, NM(190), SITE(84649)), NM(62), SITE(84650)), Value(0.15)}; invoke(t125381, NM(189), SITE(84651), t125382, uint32_t(3)); }); })}; invoke(t125379, NM(188), SITE(84652), t125380, uint32_t(1)); }); }), Value(false)}; invoke(t125377, NM(203), SITE(84653), t125378, uint32_t(3)); }); });
(void)({ const Value t125386 = P14_55987; ({ const Value t125387[] = {add(a2_55988, Value(0.56)), Value((0.22 + h4_55994)), Value(0.022), ({ const Value t125388 = K_55986; ({ const Value t125389[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125388, NM(188), SITE(84654), t125389, uint32_t(2)); }); })}; invoke(t125386, NM(207), SITE(84655), t125387, uint32_t(4)); }); });
(void)({ const Value t125390 = P14_55987; ({ const Value t125391[] = {listed({listed({listed({add(a2_55988, Value(0.37)), Value((0.27 + h4_55994))}), listed({add(a2_55988, Value(0.41)), Value((0.265 + h4_55994))})})}), ({ const Value t125392 = K_55986; ({ const Value t125393[] = {G.BLACK7_1564, Value(0.6)}; invoke(t125392, NM(188), SITE(84656), t125393, uint32_t(2)); }); }), Value(0.9)}; invoke(t125390, NM(205), SITE(84657), t125391, uint32_t(3)); }); });
}
return undefined;
}
// function 58399
Value w8964(const Call& c) { (void)c;   const Value k_56384 = c.fn->held_()[0];  Value R3_56386 = c[0]; 
return Value((truthy(element(R3_56386, k_56384)) ? 1.0 : 0.0));
}
// kindOf2 59008
Value w9015(const Call& c) { Globals& G = *now_; (void)c;     Value K_56575 = c[0]; Value i_56576 = c[1]; 
return (equal(i_56576, element(({ const Value t126596[] = {get(K_56575, NM(90), SITE(85409)), ({ const Value t126597[] = {K_56575, Value((num(i_56576) * 24.0))}; call(G.townAt_250, undefined, t126597, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_249, undefined, t126596, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t126595 = G.ROW__1669; element(t126595, Jmod((Jmod(num(add(i_56576, Value(double(i32((num(({ const Value t126594[] = {get(get(K_56575, NM(90), SITE(85407)), NM(72), SITE(85408)), Value(1859.0), Value(std::floor((num(i_56576) / 13.0)))}; call(G.hash_29, undefined, t126594, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// function 60168
Value w9076(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56724 = c.fn->held_()[0]; const Value i_56725 = c.fn->held_()[1]; const Value z_56726 = c.fn->held_()[2];  const Value t126774 = listOf(c[0]); Value d_56728 = element(t126774, 0.0); Value o_56729 = element(t126774, 1.0); Value e_56730 = c[1]; 
if (equal(get(o_56729, NM(84), SITE(85508)), TX(847))) {
(void)({ const Value t126775[] = {K_56724, add(get(i_56725, NM(81), SITE(85509)), d_56728), z_56726, ({ const Value t126776 = get(o_56729, NM(85), SITE(85510)); truthy(t126776) ? t126776 : Value(1.0); }), add(get(i_56725, NM(72), SITE(85511)), e_56730)}; call(G.chair_1737, undefined, t126775, uint32_t(5)); });
}
(void)({ const Value t126777 = K_56724; ({ const Value t126778[] = {add(get(i_56725, NM(81), SITE(85512)), d_56728), z_56726, ({ Obj* t126779 = object(2); copyInto(t126779, ({ const Value t126780 = K_56724; ({ const Value t126781[] = {({ Value t126782 = get(i_56725, NM(72), SITE(85513)); add(t126782, Value((num(e_56730) * 7.0))); })}; invoke(t126780, NM(323), SITE(85514), t126781, uint32_t(1)); }); })); copyInto(t126779, o_56729); Value{t126779}; })}; invoke(t126777, NM(96), SITE(85515), t126778, uint32_t(3)); }); });
return undefined;
}
// skywheel 60573
Value w9123(const Call& c) { Globals& G = *now_; (void)c;     Value K_57031 = c[0]; Value i_57032 = c[1]; Value T4_57033 = c[2]; 
double R3_57034 = 70.0; double h4_57035 = 84.0; Value P14_57036 = ({ const Value t127545[] = {K_57031, T4_57033, made(SHAPE(1143), {Value(Jmin(1.0, ((118.0 / num(get(T4_57033, NM(191), SITE(85941)))) / 160.0)))})}; call(G.kit3_1717, undefined, t127545, uint32_t(3)); }); Value c2_57037 = get(K_57031, NM(99), SITE(85942)); double w_57038 = (num(get(K_57031, NM(94), SITE(85943))) * 0.012); Value d_57039 = get(get(K_57031, NM(190), SITE(85944)), NM(179), SITE(85945));
(void)({ const Value t127546 = P14_57036; ({ const Value t127547[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_57035)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_57035)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_57035)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_57035)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_57036, NM(191), SITE(85946))))))}; invoke(t127546, NM(205), SITE(85947), t127547, uint32_t(3)); }); });
Value sp_57040 = Value(array());
{ double e_57041 = 0.0;
for (; (e_57041 < 28.0); (e_57041 = (e_57041 + 1.0))) {
{
double a2_57042 = (({ double t127549 = (e_57041 / 28.0); (t127549 * G.TAU6_260); }) + w_57038);
(void)({ const Value t127550 = sp_57040; ({ const Value t127551[] = {listed({listed({Value(0.0), Value(h4_57035)}), listed({Value((std::cos(a2_57042) * R3_57034)), Value((h4_57035 + (std::sin(a2_57042) * R3_57034)))})})}; invoke(t127550, NM(5), SITE(85948), t127551, uint32_t(1)); }); });
}
} }
(void)({ const Value t127552 = P14_57036; ({ const Value t127553[] = {sp_57040, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t127552, NM(205), SITE(85949), t127553, uint32_t(3)); }); });
for (Walk t127554(listed({Value(R3_57034), Value((R3_57034 - 3.0))})); t127554.next();) { Value r_57043 = t127554.now();
{
(void)({ const Value t127555 = c2_57037; invoke(t127555, NM(132), SITE(85950), nullptr, uint32_t(0)); });
(void)({ const Value t127556 = c2_57037; ({ const Value t127557[] = {({ const Value t127558 = P14_57036; ({ const Value t127559[] = {Value(0.0)}; invoke(t127558, NM(76), SITE(85951), t127559, uint32_t(1)); }); }), ({ const Value t127560 = P14_57036; ({ const Value t127561[] = {Value(h4_57035)}; invoke(t127560, NM(198), SITE(85952), t127561, uint32_t(1)); }); }), Value((num(r_57043) * num(get(P14_57036, NM(191), SITE(85953))))), Value(0.0), Value(G.TAU6_260)}; invoke(t127556, NM(146), SITE(85954), t127557, uint32_t(5)); }); });
(void)({ const Value t127564 = ({ const Value t127562 = P14_57036; ({ const Value t127563[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t127562, NM(199), SITE(85955), t127563, uint32_t(1)); }); }); set(c2_57037, NM(131), t127564, SITE(85956)); t127564; });
(void)({ const double t127565 = (equal(r_57043, Value(R3_57034)) ? 1.8 : 1.0); set(c2_57037, NM(135), Value(t127565), SITE(85957)); t127565; });
(void)({ const Value t127566 = c2_57037; invoke(t127566, NM(136), SITE(85958), nullptr, uint32_t(0)); });
}
}
if (less(d_57039, Value(0.02), 1)) {
{ double e_57044 = 0.0;
for (; (e_57044 < 28.0); (e_57044 = (e_57044 + 1.0))) {
{
(void)({ const Value t127568 = c2_57037; invoke(t127568, NM(132), SITE(85959), nullptr, uint32_t(0)); });
(void)({ const Value t127569 = c2_57037; ({ const Value t127570[] = {({ const Value t127571 = P14_57036; ({ const Value t127572[] = {Value(0.0)}; invoke(t127571, NM(76), SITE(85960), t127572, uint32_t(1)); }); }), ({ const Value t127573 = P14_57036; ({ const Value t127574[] = {Value(h4_57035)}; invoke(t127573, NM(198), SITE(85961), t127574, uint32_t(1)); }); }), Value((R3_57034 * num(get(P14_57036, NM(191), SITE(85962))))), Value(({ double t127575 = (e_57044 / 28.0); (t127575 * G.TAU6_260); })), Value(({ double t127576 = ((e_57044 + 1.05) / 28.0); (t127576 * G.TAU6_260); }))}; invoke(t127569, NM(146), SITE(85963), t127570, uint32_t(5)); }); });
Value q2_57045 = ({ const Value t127577[] = {K_57031, Value((double(i32((e_57044 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue_1652, undefined, t127577, uint32_t(3)); });
(void)({ const Value t127580 = ({ const Value t127578 = K_57031; ({ const Value t127579[] = {q2_57045, Value((0.3 * num(d_57039)))}; invoke(t127578, NM(188), SITE(85964), t127579, uint32_t(2)); }); }); set(c2_57037, NM(131), t127580, SITE(85965)); t127580; });
(void)({ const double t127581 = 6.0; set(c2_57037, NM(135), Value(t127581), SITE(85966)); t127581; });
(void)({ const Value t127582 = c2_57037; invoke(t127582, NM(136), SITE(85967), nullptr, uint32_t(0)); });
(void)({ const Value t127587 = ({ const Value t127583 = K_57031; ({ const Value t127584[] = {({ const Value t127585 = K_57031; ({ const Value t127586[] = {q2_57045, G.WHITE2_261, Value(0.25)}; invoke(t127585, NM(189), SITE(85968), t127586, uint32_t(3)); }); }), Value((0.9 * num(d_57039)))}; invoke(t127583, NM(188), SITE(85969), t127584, uint32_t(2)); }); }); set(c2_57037, NM(131), t127587, SITE(85970)); t127587; });
(void)({ const double t127588 = 2.0; set(c2_57037, NM(135), Value(t127588), SITE(85971)); t127588; });
(void)({ const Value t127589 = c2_57037; invoke(t127589, NM(136), SITE(85972), nullptr, uint32_t(0)); });
}
} }
}
{ double e_57046 = 0.0;
for (; (e_57046 < 28.0); (e_57046 = (e_57046 + 1.0))) {
{
double a2_57047 = (({ double t127591 = (e_57046 / 28.0); (t127591 * G.TAU6_260); }) + w_57038);
(void)({ const Value t127592 = P14_57036; ({ const Value t127593[] = {Value((std::cos(a2_57047) * (R3_57034 + 3.4))), Value((h4_57035 + (std::sin(a2_57047) * (R3_57034 + 3.4)))), Value(2.6), ({ const Value t127594 = K_57031; ({ const Value t127595[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM3_262, Value((0.5 * num(({ const Value t127596 = get(K_57031, NM(190), SITE(85973)); ({ const Value t127597[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t127596, NM(171), SITE(85974), t127597, uint32_t(4)); }); }))))}; invoke(t127594, NM(189), SITE(85975), t127595, uint32_t(3)); }); })}; invoke(t127592, NM(207), SITE(85976), t127593, uint32_t(4)); }); });
}
} }
(void)({ const Value t127598 = P14_57036; ({ const Value t127599[] = {Value(0.0), Value(h4_57035), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t127598, NM(207), SITE(85977), t127599, uint32_t(4)); }); });
(void)({ const Value t127600 = P14_57036; ({ const Value t127601[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t127600, NM(204), SITE(85978), t127601, uint32_t(5)); }); });
(void)({ const Value t127602 = P14_57036; ({ const Value t127603[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_57032, NM(72), SITE(85979)), made(SHAPE(405), {Value(1.0), Value(0.85)})}; invoke(t127602, NM(214), SITE(85980), t127603, uint32_t(10)); }); });
return undefined;
}
// function 61524
Value w9206(const Call& c) { (void)c;     Value a2_57594 = c[0]; 
return listed({listed({a2_57594, Value(0.0)}), listed({a2_57594, Value(11.0)})});
}
// hotspring 61594
Value w9215(const Call& c) { Globals& G = *now_; (void)c;     Value K_57633 = c[0]; Value i_57634 = c[1]; Value T4_57635 = c[2]; 
Value P14_57636 = ({ const Value t129354[] = {K_57633, T4_57635}; call(G.kit3_1717, undefined, t129354, uint32_t(2)); });
(void)({ const Value t129355 = P14_57636; ({ const Value t129356[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t129357 = K_57633; ({ const Value t129358[] = {({ const Value t129359 = K_57633; ({ const Value t129360[] = {get(get(K_57633, NM(190), SITE(87039)), NM(238), SITE(87040)), ({ const Value t129361 = get(K_57633, NM(190), SITE(87041)); ({ const Value t129362[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t129361, NM(229), SITE(87042), t129362, uint32_t(1)); }); }), Value(0.5)}; invoke(t129359, NM(189), SITE(87043), t129360, uint32_t(3)); }); })}; invoke(t129357, NM(188), SITE(87044), t129358, uint32_t(1)); }); }), Value(false)}; invoke(t129355, NM(203), SITE(87045), t129356, uint32_t(3)); }); });
(void)({ const Value t129363 = P14_57636; ({ const Value t129364[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t129363, NM(204), SITE(87046), t129364, uint32_t(5)); }); });
(void)({ const Value t129365 = P14_57636; ({ const Value t129366[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t129365, NM(205), SITE(87047), t129366, uint32_t(3)); }); });
(void)({ const Value t129367 = P14_57636; ({ const Value t129368[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t129367, NM(205), SITE(87048), t129368, uint32_t(3)); }); });
if (less(get(get(K_57633, NM(190), SITE(87049)), NM(321), SITE(87050)), Value((-9.0)), 1)) {
for (Walk t129369(listed({listed({Value((-2.4)), TX(6626)}), listed({Value(0.4), TX(6627)}), listed({Value(2.6), null})})); t129369.next();) { const Value t129370 = listOf(t129369.now()); Value a2_57637 = element(t129370, 0.0); Value h4_57638 = element(t129370, 1.0);
{
(void)({ const Value t129371 = P14_57636; ({ const Value t129372[] = {Value((num(a2_57637) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t129371, NM(204), SITE(87051), t129372, uint32_t(6)); }); });
(void)({ const Value t129373 = P14_57636; ({ const Value t129374[] = {a2_57637, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t129373, NM(207), SITE(87052), t129374, uint32_t(4)); }); });
if (truthy(h4_57638)) {
(void)({ const Value t129375 = P14_57636; ({ const Value t129376[] = {listed({listed({Value((num(a2_57637) - 0.42)), Value(1.78)}), listed({add(a2_57637, Value(0.42)), Value(1.78)}), listed({add(a2_57637, Value(0.2)), Value(2.02)}), listed({Value((num(a2_57637) - 0.2)), Value(2.02)})}), ({ const Value t129377 = K_57633; ({ const Value t129378[] = {h4_57638}; invoke(t129377, NM(1440), SITE(87053), t129378, uint32_t(1)); }); })}; invoke(t129375, NM(203), SITE(87054), t129376, uint32_t(2)); }); });
}
}
}
}
{ double e_57639 = 0.0;
for (; (e_57639 < 7.0); (e_57639 = (e_57639 + 1.0))) {
{
Value u_57640 = ({ Value t129380 = get(K_57633, NM(94), SITE(87055)); f45(t129380, 0.09, e_57639, Value(7.0), undefined); });
(void)({ Value t129391 = get(K_57633, NM(99), SITE(87056)); Value t129392 = ({ const Value t129381 = P14_57636; ({ const Value t129382[] = {Value(({ double t129383 = ((-3.0) + e_57639); (t129383 + (num(u_57640) * 2.0)); }))}; invoke(t129381, NM(76), SITE(87057), t129382, uint32_t(1)); }); }); Value t129393 = ({ const Value t129384 = P14_57636; ({ const Value t129385[] = {Value((1.4 + (num(u_57640) * 3.6)))}; invoke(t129384, NM(198), SITE(87058), t129385, uint32_t(1)); }); }); double t129394 = ({ double t129386 = (0.5 + (1.0 * num(u_57640))); (t129386 * num(get(P14_57636, NM(191), SITE(87059)))); }); Value t129395 = ({ const Value t129387 = K_57633; ({ const Value t129388[] = {get(get(K_57633, NM(190), SITE(87060)), NM(238), SITE(87061)), G.WHITE2_261, Value(0.3)}; invoke(t129387, NM(189), SITE(87062), t129388, uint32_t(3)); }); }); double t129396 = ({ double t129390 = (0.26 * (1.0 - num(u_57640))); (t129390 * (1.0 - (0.5 * num(({ const Value t129389[] = {get(get(K_57633, NM(91), SITE(87063)), NM(70), SITE(87064)), Value(10.0), Value(28.0)}; call(G.ease_28, undefined, t129389, uint32_t(3)); }))))); }); f52(t129391, t129392, t129393, t129394, t129395, Value(t129396), Value(e_57639)); });
}
} }
(void)({ const Value t129397[] = {K_57633, i_57634, Value((num(get(i_57634, NM(74), SITE(87065))) - 1.0)), listed({listed({Value((-16.0)), TX(1267), ({ Value t129398 = G.PAINT_1727; element(t129398, Jmod(num(get(i_57634, NM(72), SITE(87066))), 7.0)); })})})}; call(G.cars2_1724, undefined, t129397, uint32_t(4)); });
return undefined;
}
// function 61708
Value w9235(const Call& c) { (void)c;     Value v_57739 = c[0]; 
return Value((num(v_57739) * 0.5));
}
// milepin 61794
Value w9247(const Call& c) { (void)c;     Value K_57803 = c[0]; Value q2_57804 = c[1]; Value T4_57805 = c[2]; 
Value P14_57806 = f89(K_57803, T4_57805, undefined);
(void)({ const Value t129698 = P14_57806; ({ const Value t129699[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P14_57806, NM(196), SITE(87292)), Value(1.2)}; invoke(t129698, NM(205), SITE(87293), t129699, uint32_t(3)); }); });
(void)({ const Value t129700 = P14_57806; ({ const Value t129701[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t129700, NM(204), SITE(87294), t129701, uint32_t(5)); }); });
(void)({ const Value t129702 = P14_57806; ({ const Value t129703[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_57804, NM(78), SITE(87295)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t129702, NM(60), SITE(87296), t129703, uint32_t(5)); }); });
for (Walk t129704(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t129704.next();) { Value a2_57807 = t129704.now();
(void)({ const Value t129705 = P14_57806; ({ const Value t129706[] = {listed({listed({Value((num(a2_57807) - 0.25)), Value(0.0)}), listed({a2_57807, Value(0.8)}), listed({add(a2_57807, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t129705, NM(203), SITE(87297), t129706, uint32_t(2)); }); });
}
return undefined;
}
// h4 62009
Value f9271(double j_57943, Value q2_57928, Box* e_57934) { Globals& G = *now_; 
return ({ const Value t130026[] = {get(q2_57928, NM(78), SITE(87507)), e_57934->v, Value((j_57943 + 80.0))}; call(G.hash_29, undefined, t130026, uint32_t(3)); });
}
// guardpost 62490
Value w9324(const Call& c) { Globals& G = *now_; (void)c;     Value K_58212 = c[0]; Value q2_58213 = c[1]; Value T4_58214 = c[2]; 
Value P14_58215 = f89(K_58212, T4_58214, undefined);
(void)({ const Value t130712 = P14_58215; ({ const Value t130713[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t130712, NM(204), SITE(87919), t130713, uint32_t(5)); }); });
(void)({ const Value t130714 = P14_58215; ({ const Value t130715[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t130714, NM(204), SITE(87920), t130715, uint32_t(5)); }); });
(void)({ const Value t130716 = P14_58215; ({ const Value t130717[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_58213, NM(78), SITE(87921)), made(SHAPE(408), {Value(1.0)})}; invoke(t130716, NM(214), SITE(87922), t130717, uint32_t(10)); }); });
(void)({ const Value t130718 = P14_58215; ({ const Value t130719[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_58215, NM(196), SITE(87923)), Value(2.0)}; invoke(t130718, NM(205), SITE(87924), t130719, uint32_t(3)); }); });
{ double e_58217 = 0.0;
for (; (e_58217 < 7.0); (e_58217 = (e_58217 + 1.0))) {
(void)({ const Value t130721 = P14_58215; ({ const Value t130722[] = {Value((2.0 + (e_58217 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_58217) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t130721, NM(204), SITE(87925), t130722, uint32_t(6)); }); });
} }
Value l_58216 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_58218 = (-9.0);
for (; (a2_58218 <= (-2.0)); (void)(a2_58218 = (a2_58218 + 1.75))) {
(void)({ const Value t130724 = l_58216; ({ const Value t130725[] = {listed({listed({Value(a2_58218), Value(0.0)}), listed({Value(a2_58218), Value(2.2)}), listed({Value((a2_58218 - 0.3)), Value(2.5)})})}; invoke(t130724, NM(5), SITE(87926), t130725, uint32_t(1)); }); });
} }
(void)({ const Value t130726 = P14_58215; ({ const Value t130727[] = {l_58216, get(P14_58215, NM(196), SITE(87927)), Value(0.9)}; invoke(t130726, NM(205), SITE(87928), t130727, uint32_t(3)); }); });
(void)({ const Value t130728 = P14_58215; ({ const Value t130729[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t130728, NM(217), SITE(87929), t130729, uint32_t(4)); }); });
(void)({ const Value t130730[] = {K_58212, q2_58213, Value(1.7), made(SHAPE(1517), {Value(1.0), TX(7080), TX(7080), Value(1.0), TX(7081)})}; call(G.one4_1743, undefined, t130730, uint32_t(4)); });
return undefined;
}
// function 63138
Value w9394(const Call& c) { Globals& G = *now_; (void)c;   const double s2_58646 = num(c.fn->held_()[0]);  Value u_58650 = c[0]; 
return listed({Value((s2_58646 * ({ Value t131865 = f9391((num(u_58650) * 56.0)); (num(t131865) - num(({ const Value t131864[] = {Value(11.0), Value(7.0), u_58650}; call(G.mix_26, undefined, t131864, uint32_t(3)); }))); }))), Value(({ double t131866 = (num(u_58650) * 56.0); (t131866 - (truthy(u_58650) ? 0.0 : 8.0)); }))});
}
// function 64187
Value w9451(const Call& c) { (void)c;     Value p_58956 = c[0]; 
return add(({ const Value t132624 = Value((std::floor((num(p_58956) * 190.0)) / 100.0)); ({ const Value t132625[] = {Value(2.0)}; invoke(t132624, NM(145), SITE(89111), t132625, uint32_t(1)); }); }), TX(36));
}
// lobe 64197
Value w9456(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58972 = c[0]; Value x_58973 = c[1]; Value y_58974 = c[2]; Value rx_58975 = c[3]; Value ry_58976 = c[4]; Value t132634 = c[5]; if (t132634.undef()) t132634 = Value(14.0); Value n3_58977 = t132634; Value t132635 = c[6]; if (t132635.undef()) t132635 = Value(0.16); Value rough_58978 = t132635; 
Value l_58979 = Value(array());
{ double e_58980 = 0.0;
for (; less(Value(e_58980), n3_58977, 0); (e_58980 = (e_58980 + 1.0))) {
{
double a2_58981 = ({ double t132637 = (e_58980 / num(n3_58977)); (t132637 * G.TAU33_1791); }); double k_58982 = ({ double t132641 = (1.0 - num(rough_58978)); (t132641 + ({ double t132640 = ({ double t132639 = (2.0 * num(rough_58978)); (t132639 * num(({ const Value t132638[] = {s2_58972, Value(e_58980), n3_58977}; call(G.hash_29, undefined, t132638, uint32_t(3)); }))); }); (t132640 * (truthy(double(i32(e_58980) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t132642 = l_58979; ({ const Value t132643[] = {listed({add(x_58973, Value(((std::cos(a2_58981) * num(rx_58975)) * k_58982))), Value(Jmax(0.01, num(add(y_58974, Value(((std::sin(a2_58981) * num(ry_58976)) * k_58982))))))})}; invoke(t132642, NM(5), SITE(89116), t132643, uint32_t(1)); }); });
}
} }
return l_58979;
}
// nightgrill 65156
Value w9619(const Call& c) { Globals& G = *now_; (void)c;     Value K_59696 = c[0]; Value q2_59697 = c[1]; Value T4_59698 = c[2]; 
Value P14_59699 = ({ const Value t134085[] = {K_59696, q2_59697, T4_59698}; call(G.straight2_1836, undefined, t134085, uint32_t(3)); });
(void)({ const Value t134086[] = {K_59696, P14_59699, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_1832, undefined, t134086, uint32_t(6)); });
(void)({ const Value t134087[] = {K_59696, P14_59699, Value(0.0), ({ const Value t134088 = T4_59698; ({ const Value t134089[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t134088, NM(134), SITE(89875), t134089, uint32_t(1)); }); })}; call(G.parasol_1847, undefined, t134087, uint32_t(4)); });
(void)({ const Value t134090 = P14_59699; ({ const Value t134091[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t134092 = T4_59698; ({ const Value t134093[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t134092, NM(134), SITE(89876), t134093, uint32_t(1)); }); })}; invoke(t134090, NM(204), SITE(89877), t134091, uint32_t(5)); }); });
(void)({ const Value t134094 = P14_59699; ({ const Value t134095[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_59698, NM(196), SITE(89878)), Value(1.4)}; invoke(t134094, NM(205), SITE(89879), t134095, uint32_t(3)); }); });
(void)({ const Value t134096 = P14_59699; ({ const Value t134097[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t134098 = K_59696; ({ const Value t134099[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t134098, NM(188), SITE(89880), t134099, uint32_t(2)); }); }), Value(false)}; invoke(t134096, NM(204), SITE(89881), t134097, uint32_t(6)); }); });
(void)({ const Value t134100[] = {K_59696, ({ const Value t134101 = P14_59699; ({ const Value t134102[] = {Value(0.0)}; invoke(t134101, NM(76), SITE(89882), t134102, uint32_t(1)); }); }), ({ const Value t134103 = P14_59699; ({ const Value t134104[] = {Value(1.0)}; invoke(t134103, NM(198), SITE(89883), t134104, uint32_t(1)); }); }), Value((4.0 * num(get(P14_59699, NM(191), SITE(89884))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow_1570, undefined, t134100, uint32_t(6)); });
{ double e_59700 = 0.0;
for (; (e_59700 < 5.0); (e_59700 = (e_59700 + 1.0))) {
(void)({ const Value t134106 = P14_59699; ({ const Value t134107[] = {Value(((-0.7) + (e_59700 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t134108 = T4_59698; ({ const Value t134109[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t134108, NM(134), SITE(89885), t134109, uint32_t(1)); }); }), Value(false)}; invoke(t134106, NM(204), SITE(89886), t134107, uint32_t(6)); }); });
} }
(void)({ const Value t134110 = K_59696; ({ const Value t134111[] = {Value((num(get(q2_59697, NM(81), SITE(89887))) - 1.3)), get(q2_59697, NM(74), SITE(89888)), ({ Obj* t134112 = object(2); copyInto(t134112, ({ const Value t134113 = K_59696; ({ const Value t134114[] = {get(q2_59697, NM(78), SITE(89889))}; invoke(t134113, NM(323), SITE(89890), t134114, uint32_t(1)); }); })); t134112->put(NM(84), TX(608)); Value{t134112}; })}; invoke(t134110, NM(96), SITE(89891), t134111, uint32_t(3)); }); });
{ double j_59701 = 0.0;
for (; (j_59701 < 3.0); (j_59701 = (j_59701 + 1.0))) {
(void)({ const Value t134116 = K_59696; ({ const Value t134117[] = {({ Value t134118 = add(get(q2_59697, NM(81), SITE(89892)), Value(1.5)); add(t134118, Value((j_59701 * 0.8))); }), ({ Value t134119 = get(q2_59697, NM(74), SITE(89893)); add(t134119, Value((0.2 * j_59701))); }), ({ Obj* t134120 = object(3); copyInto(t134120, ({ const Value t134121 = K_59696; ({ const Value t134122[] = {add(({ Value t134123 = get(q2_59697, NM(78), SITE(89894)); add(t134123, Value(j_59701)); }), Value(2.0))}; invoke(t134121, NM(323), SITE(89895), t134122, uint32_t(1)); }); })); t134120->put(NM(85), Value((-1.0))); t134120->put(NM(10), (truthy(j_59701) ? ({ 0.0; undefined; }) : TX(606))); Value{t134120}; })}; invoke(t134116, NM(96), SITE(89896), t134117, uint32_t(3)); }); });
} }
{
(void)({ const Value t134124 = P14_59699; ({ const Value t134125[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_59698, NM(196), SITE(89897)), Value(0.6)}; invoke(t134124, NM(205), SITE(89898), t134125, uint32_t(3)); }); });
{ double e_59702 = 0.0;
for (; (e_59702 < 4.0); (e_59702 = (e_59702 + 1.0))) {
(void)({ const Value t134127 = P14_59699; ({ const Value t134128[] = {Value(((-0.9) + (e_59702 * 0.6))), Value(2.2), Value(0.07), ({ const Value t134129 = K_59696; ({ const Value t134130[] = {({ const Value t134131 = K_59696; ({ const Value t134132[] = {({ const Value t134133 = get(K_59696, NM(190), SITE(89899)); ({ const Value t134134[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t134133, NM(229), SITE(89900), t134134, uint32_t(1)); }); }), G.WARM9_1825, ({ const Value t134135[] = {K_59696, get(q2_59697, NM(78), SITE(89901))}; call(G.lamp3_1820, undefined, t134135, uint32_t(2)); })}; invoke(t134131, NM(189), SITE(89902), t134132, uint32_t(3)); }); })}; invoke(t134129, NM(188), SITE(89903), t134130, uint32_t(1)); }); })}; invoke(t134127, NM(207), SITE(89904), t134128, uint32_t(4)); }); });
} }
}
return undefined;
}
// SKIRT 65312
Value w9632(const Call& c) { Globals& G = *now_; (void)c;     Value K_59775 = c[0]; 
return ({ const Value t134306 = K_59775; ({ const Value t134307[] = {G.BLACK8_1826, Value(0.22)}; invoke(t134306, NM(188), SITE(90004), t134307, uint32_t(2)); }); });
}
// function 65395
Value w9645(const Call& c) { (void)c;     Value a2_59859 = c[0]; Value b_59860 = c[1]; 
return Value(({ Value t134475 = element(b_59860, 1.0); (num(t134475) - num(element(a2_59859, 1.0))); }));
}
// function 65655
Value w9680(const Call& c) { (void)c;   const Value K_60017 = c.fn->held_()[0]; const Value i_60018 = c.fn->held_()[1];   
{ double j_60025 = 0.0;
for (; (j_60025 < 5.0); (j_60025 = (j_60025 + 1.0))) {
(void)({ const Value t135069 = K_60017; ({ const Value t135070[] = {({ Value t135071 = add(get(i_60018, NM(81), SITE(90531)), Value(10.0)); add(t135071, Value((j_60025 * 1.3))); }), Value((num(get(i_60018, NM(74), SITE(90532))) - 1.0)), ({ Obj* t135072 = object(4); copyInto(t135072, ({ const Value t135073 = K_60017; ({ const Value t135074[] = {Value(Jmod(num(({ Value t135075 = get(i_60018, NM(72), SITE(90533)); add(t135075, Value(j_60025)); })), 67.0))}; invoke(t135073, NM(323), SITE(90534), t135074, uint32_t(1)); }); })); t135072->put(NM(102), ({ Value t135076 = listed({TX(7067), TX(7226), TX(7067), TX(7227), TX(694)}); element(t135076, j_60025); })); t135072->put(NM(107), Value(((j_60025 == 2.0) ? 0.7 : 1.0))); t135072->put(NM(85), Value((truthy(double(i32(j_60025) & i32(1.0))) ? (-1.0) : 1.0))); Value{t135072}; })}; invoke(t135069, NM(96), SITE(90535), t135070, uint32_t(3)); }); });
} }
return undefined;
}
// function 65763
Value w9691(const Call& c) { (void)c;   const Value K_60077 = c.fn->held_()[0]; const Value i_60078 = c.fn->held_()[1];   
{ double j_60092 = 0.0;
for (; (j_60092 < 15.0); (j_60092 = (j_60092 + 1.0))) {
{
double u_60093 = ({ double t135300 = (num(get(K_60077, NM(94), SITE(90719))) * 0.05); (t135300 + (j_60092 * 1.3)); }); bool w_60094 = (Jmod(j_60092, 3.0) == 0.0); double X_60095 = (({ double t135301 = (num(get(i_60078, NM(81), SITE(90720))) - 19.0); (t135301 + (j_60092 * 2.6)); }) + (w_60094 ? (2.6 * std::sin(u_60093)) : 0.0));
(void)({ const Value t135302 = K_60077; ({ const Value t135303[] = {Value(X_60095), Value(({ double t135304 = (num(get(i_60078, NM(74), SITE(90721))) - 1.2); (t135304 - (0.4 * Jmod(j_60092, 3.0))); })), ({ Obj* t135305 = object(6); copyInto(t135305, ({ const Value t135306 = K_60077; ({ const Value t135307[] = {Value(Jmod(num(({ Value t135308 = get(i_60078, NM(72), SITE(90722)); add(t135308, Value(j_60092)); })), 97.0))}; invoke(t135306, NM(323), SITE(90723), t135307, uint32_t(1)); }); })); t135305->put(NM(85), Value(((std::cos(u_60093) > 0.0) ? 1.0 : (-1.0)))); t135305->put(NM(79), (w_60094 ? Value(((2.6 * std::sin(u_60093)) / 0.23)) : ({ 0.0; undefined; }))); t135305->put(NM(107), Value(((Jmod(j_60092, 6.0) == 5.0) ? 0.66 : 1.0))); t135305->put(NM(115), Value(((Jmod(j_60092, 4.0) == 1.0) ? 2.0 : 0.0))); t135305->put(NM(116), TX(1834)); Value{t135305}; })}; invoke(t135302, NM(96), SITE(90724), t135303, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 66589
Value w9749(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60409 = c.fn->held_()[0];  Value X_60418 = c[0]; Value z_60419 = c[1]; Value o_60420 = c[2]; 
return ({ const Value t136283[] = {K_60409, null, Value(function(w9750, "", 1, {X_60418, z_60419, o_60420}, 2))}; call(G.alive_1366, undefined, t136283, uint32_t(3)); });
}
// petrol 69019
Value w9950(const Call& c) { Globals& G = *now_; (void)c;     Value K_61553 = c[0]; Value q2_61554 = c[1]; Value T4_61555 = c[2]; 
const Value t139479 = T4_61555; needObject(t139479); Value m3_61556 = get(t139479, NM(191), SITE(93311)); Value r_61557 = get(t139479, NM(97), SITE(93312)); Value P14_61558 = ({ const Value t139480[] = {K_61553, get(T4_61555, NM(0), SITE(93313)), get(T4_61555, NM(33), SITE(93314)), m3_61556, get(T4_61555, NM(196), SITE(93315))}; call(G.pen4_1916, undefined, t139480, uint32_t(5)); }); Value f3_61559 = get(T4_61555, NM(134), SITE(93316));
(void)({ const Value t139481 = T4_61555; ({ const Value t139482[] = {get(T4_61555, NM(0), SITE(93317)), get(T4_61555, NM(33), SITE(93318)), Value(1.0)}; invoke(t139481, NM(281), SITE(93319), t139482, uint32_t(3)); }); });
(void)({ const double t139483 = 0.9; set(get(K_61553, NM(99), SITE(93320)), NM(135), Value(t139483), SITE(93321)); t139483; });
(void)({ const Value t139484 = P14_61558; ({ const Value t139485[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t139486[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_61559, undefined, t139486, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_61556))))}; invoke(t139484, NM(205), SITE(93322), t139485, uint32_t(3)); }); });
{ double e_61560 = 0.0;
for (; (e_61560 < 8.0); (e_61560 = (e_61560 + 1.0))) {
{
double a2_61561 = ((-0.86) + (Jmod(e_61560, 4.0) * 0.4)); double b_61562 = ((e_61560 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t139488 = P14_61558; ({ const Value t139489[] = {Value(a2_61561), Value(b_61562), Value(0.22), Value(0.3), ({ const Value t139490[] = {(truthy(Jmod(e_61560, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_61559, undefined, t139490, uint32_t(1)); })}; invoke(t139488, NM(204), SITE(93323), t139489, uint32_t(5)); }); });
(void)({ const Value t139491 = P14_61558; ({ const Value t139492[] = {Value((a2_61561 + 0.07)), Value((b_61562 + 0.3)), Value(0.08), Value(0.12), ({ const Value t139493[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_61559, undefined, t139493, uint32_t(1)); }), Value(false)}; invoke(t139491, NM(204), SITE(93324), t139492, uint32_t(6)); }); });
}
} }
(void)({ const Value t139494 = P14_61558; ({ const Value t139495[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t139496[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_61559, undefined, t139496, uint32_t(1)); })}; invoke(t139494, NM(204), SITE(93325), t139495, uint32_t(5)); }); });
(void)({ const Value t139497 = P14_61558; ({ const Value t139498[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t139497, NM(205), SITE(93326), t139498, uint32_t(1)); }); });
(void)({ const Value t139499 = P14_61558; ({ const Value t139500[] = {TX(7273), Value(1.75), Value(0.74), Value(0.38), ({ const Value t139501 = K_61553; ({ const Value t139502[] = {({ const Value t139503 = get(K_61553, NM(190), SITE(93327)); ({ const Value t139504[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t139503, NM(229), SITE(93328), t139504, uint32_t(1)); }); })}; invoke(t139501, NM(188), SITE(93329), t139502, uint32_t(1)); }); })}; invoke(t139499, NM(60), SITE(93330), t139500, uint32_t(5)); }); });
if (less(({ const Value t139505[] = {Value(1.0)}; call(r_61557, undefined, t139505, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t139506[] = {P14_61558, Value((-2.0)), ({ const Value t139507[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_61559, undefined, t139507, uint32_t(1)); })}; call(G.stool_1971, undefined, t139506, uint32_t(3)); });
(void)({ const Value t139508 = K_61553; ({ const Value t139509[] = {Value((num(get(q2_61554, NM(81), SITE(93331))) - 2.0)), get(q2_61554, NM(74), SITE(93332)), ({ Obj* t139510 = object(2); copyInto(t139510, ({ const Value t139511 = K_61553; ({ const Value t139512[] = {get(q2_61554, NM(78), SITE(93333))}; invoke(t139511, NM(323), SITE(93334), t139512, uint32_t(1)); }); })); t139510->put(NM(84), TX(847)); Value{t139510}; })}; invoke(t139508, NM(96), SITE(93335), t139509, uint32_t(3)); }); });
}
}
if (less(({ const Value t139513[] = {Value(2.0)}; call(r_61557, undefined, t139513, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139514[] = {K_61553, add(get(q2_61554, NM(81), SITE(93336)), Value(4.0)), get(q2_61554, NM(74), SITE(93337)), add(get(q2_61554, NM(78), SITE(93338)), Value(2.0))}; call(G.scoot_1973, undefined, t139514, uint32_t(4)); });
}
return undefined;
}
// shade 69744
Value w9997(const Call& c) { (void)c;      
return undefined;
}
// treefern 69888
Value w10009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62003 = c[0]; 
Value m3_62004 = listed({({ const Value t140703[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_1927, undefined, t140703, uint32_t(6)); })});
{ double i_62006 = 0.0;
for (; (i_62006 < 9.0); (i_62006 = (i_62006 + 1.0))) {
{
Value a2_62007 = ({ Value t140707 = ({ const Value t140705[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_62006 / 8.0))}; call(G.mix_26, undefined, t140705, uint32_t(3)); }); add(t140707, Value((0.12 * (num(({ const Value t140706[] = {s2_62003, Value(i_62006)}; call(G.hash_29, undefined, t140706, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t140708 = m3_62004; ({ const Value t140709[] = {({ const Value t140710[] = {Value(0.0), Value(0.72), a2_62007, Value((0.44 + (0.08 * num(({ const Value t140711[] = {s2_62003, Value(i_62006), Value(2.0)}; call(G.hash_29, undefined, t140711, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_62007)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_1931, undefined, t140710, uint32_t(7)); })}; invoke(t140708, NM(5), SITE(94218), t140709, uint32_t(1)); }); });
}
} }
Value g_62005 = ({ const Value t140712[] = {m3_62004}; call(G.many3_1926, undefined, t140712, uint32_t(1)); });
(void)({ const Value t140713 = element(m3_62004, 0.0); set(g_62005, NM(185), t140713, SITE(94219)); t140713; });
return g_62005;
}
// kasbah 72378
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K_63218 = c[0]; Value i_63219 = c[1]; Value T4_63220 = c[2]; 
const Value t144119 = T4_63220; needObject(t144119); Value r_63221 = get(t144119, NM(97), SITE(96200)); Value P14_63222 = ({ const Value t144120[] = {K_63218, T4_63220, ({ const Value t144121[] = {T4_63220}; call(G.flip_2027, undefined, t144121, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144120, uint32_t(4)); }); Value q2_63223 = ({ Value t144123 = G.MUD_2041; element(t144123, double(i32((num(({ const Value t144122[] = {Value(2.0)}; call(r_63221, undefined, t144122, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value col_63224 = ({ const Value t144124 = T4_63220; ({ const Value t144125[] = {q2_63223}; invoke(t144124, NM(197), SITE(96201), t144125, uint32_t(1)); }); }); Value dk_63225 = ({ const Value t144126 = T4_63220; ({ const Value t144127[] = {({ const Value t144128 = K_63218; ({ const Value t144129[] = {q2_63223, listed({Value(90.0), Value(60.0), Value(46.0)}), Value(0.3)}; invoke(t144128, NM(189), SITE(96202), t144129, uint32_t(3)); }); })}; invoke(t144126, NM(197), SITE(96203), t144127, uint32_t(1)); }); });
(void)({ const Value t144130 = P14_63222; ({ const Value t144131[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(8.6), dk_63225}; invoke(t144130, NM(204), SITE(96204), t144131, uint32_t(5)); }); });
{ double y_63226 = 0.0;
for (; (y_63226 < 2.0); (y_63226 = (y_63226 + 1.0))) {
{ double e_63227 = 0.0;
for (; (e_63227 < 5.0); (e_63227 = (e_63227 + 1.0))) {
(void)({ const Value t144134 = P14_63222; ({ const Value t144135[] = {listed({listed({Value((((-6.6) + (e_63227 * 3.0)) - 0.4)), Value((2.0 + (y_63226 * 3.0)))}), listed({Value((((-6.6) + (e_63227 * 3.0)) - 0.4)), Value((3.0 + (y_63226 * 3.0)))}), listed({Value((((-6.6) + (e_63227 * 3.0)) - 0.4)), Value((3.6 + (y_63226 * 3.0))), Value(((-6.6) + (e_63227 * 3.0))), Value((3.7 + (y_63226 * 3.0)))}), listed({Value((((-6.6) + (e_63227 * 3.0)) + 0.4)), Value((3.6 + (y_63226 * 3.0))), Value((((-6.6) + (e_63227 * 3.0)) + 0.4)), Value((3.0 + (y_63226 * 3.0)))}), listed({Value((((-6.6) + (e_63227 * 3.0)) + 0.4)), Value((2.0 + (y_63226 * 3.0)))})}), ({ const Value t144136[] = {K_63218, ({ const Value t144137[] = {Value(({ double t144138 = (10.0 + e_63227); (t144138 + (y_63226 * 5.0)); }))}; call(r_63221, undefined, t144137, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t144136, uint32_t(3)); })}; invoke(t144134, NM(456), SITE(96205), t144135, uint32_t(2)); }); });
} }
} }
for (Walk t144139(listed({listed({Value((-10.6)), Value(13.0)}), listed({Value(10.6), Value(13.0)}), listed({Value((-6.2)), Value(11.6)}), listed({Value(6.2), Value(11.6)})})); t144139.next();) { const Value t144140 = listOf(t144139.now()); Value a2_63228 = element(t144140, 0.0); Value h4_63229 = element(t144140, 1.0);
{
(void)({ const Value t144141 = P14_63222; ({ const Value t144142[] = {listed({listed({Value((num(a2_63228) - 2.6)), Value(0.0)}), listed({Value((num(a2_63228) - 1.9)), h4_63229}), listed({add(a2_63228, Value(1.9)), h4_63229}), listed({add(a2_63228, Value(2.6)), Value(0.0)})}), col_63224}; invoke(t144141, NM(203), SITE(96206), t144142, uint32_t(2)); }); });
for (Walk t144143(listed({Value((-1.9)), Value((-0.6)), Value(0.8)})); t144143.next();) { Value d_63230 = t144143.now();
(void)({ const Value t144144 = P14_63222; ({ const Value t144145[] = {listed({listed({add(a2_63228, d_63230), h4_63229}), listed({add(add(a2_63228, d_63230), Value(0.1)), add(h4_63229, Value(0.9))}), listed({add(add(a2_63228, d_63230), Value(0.55)), add(h4_63229, Value(1.3))}), listed({add(add(a2_63228, d_63230), Value(1.0)), add(h4_63229, Value(0.9))}), listed({add(add(a2_63228, d_63230), Value(1.1)), h4_63229})}), col_63224}; invoke(t144144, NM(203), SITE(96207), t144145, uint32_t(2)); }); });
}
if (less(get(T4_63220, NM(191), SITE(96208)), Value(2.4), 1)) {
{
(void)({ const Value t144146 = P14_63222; ({ const Value t144147[] = {listed({listed({listed({Value((num(a2_63228) - 1.8)), Value((num(h4_63229) - 0.7))}), listed({add(a2_63228, Value(1.8)), Value((num(h4_63229) - 0.7))})}), listed({listed({Value((num(a2_63228) - 1.9)), Value((num(h4_63229) - 3.0))}), listed({add(a2_63228, Value(1.9)), Value((num(h4_63229) - 3.0))})})}), ({ const Value t144148[] = {K_63218, Value(0.26)}; call(G.shade6_2026, undefined, t144148, uint32_t(2)); }), Value(0.9)}; invoke(t144146, NM(205), SITE(96209), t144147, uint32_t(3)); }); });
{ double e_63231 = 0.0;
for (; (e_63231 < 3.0); (e_63231 = (e_63231 + 1.0))) {
(void)({ const Value t144150 = P14_63222; ({ const Value t144151[] = {listed({listed({Value(({ double t144152 = (num(a2_63228) - 1.4); (t144152 + (e_63231 * 1.1)); })), Value((num(h4_63229) - 2.6))}), listed({Value(({ double t144153 = (num(a2_63228) - 0.9); (t144153 + (e_63231 * 1.1)); })), Value((num(h4_63229) - 1.1))}), listed({Value(({ double t144154 = (num(a2_63228) - 0.4); (t144154 + (e_63231 * 1.1)); })), Value((num(h4_63229) - 2.6))})}), ({ const Value t144155[] = {K_63218, Value(0.24)}; call(G.shade6_2026, undefined, t144155, uint32_t(2)); }), Value(false)}; invoke(t144150, NM(203), SITE(96210), t144151, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t144156 = P14_63222; ({ const Value t144157[] = {Value((num(a2_63228) - 0.3)), Value((num(h4_63229) * 0.55)), Value(0.6), Value(0.9), ({ const Value t144158[] = {K_63218, ({ const Value t144159[] = {add(a2_63228, Value(40.0))}; call(r_63221, undefined, t144159, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t144158, uint32_t(3)); })}; invoke(t144156, NM(204), SITE(96211), t144157, uint32_t(5)); }); });
}
}
(void)({ const Value t144160 = P14_63222; ({ const Value t144161[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(2.0)}), listed({Value((-2.0)), Value(3.6), Value(0.0), Value(4.0)}), listed({Value(2.0), Value(3.6), Value(1.5), Value(2.0)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t144162 = T4_63220; ({ const Value t144163[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t144162, NM(197), SITE(96212), t144163, uint32_t(1)); }); })}; invoke(t144160, NM(456), SITE(96213), t144161, uint32_t(2)); }); });
for (Walk t144164(listed({Value((-19.0)), Value((-16.0)), Value(17.0), Value(21.0)})); t144164.next();) { Value a2_63232 = t144164.now();
(void)({ Value t144167 = ({ Value t144165 = get(i_63219, NM(81), SITE(96214)); add(t144165, Value((num(get(P14_63222, NM(85), SITE(96215))) * num(a2_63232)))); }); Value t144168 = add(get(i_63219, NM(74), SITE(96216)), Value(1.0)); double t144169 = (8.0 + (4.0 * num(({ const Value t144166[] = {add(a2_63232, Value(50.0))}; call(r_63221, undefined, t144166, uint32_t(1)); })))); double t144170 = double(i32(num(a2_63232)) & i32(7.0)); f2458(K_63218, TX(7329), t144167, t144168, Value(t144169), Value(t144170), get(T4_63220, NM(197), SITE(96217)), undefined, undefined); });
}
return undefined;
}
// function 72655
Value w10196(const Call& c) { (void)c;     Value __63427 = c[0]; Value e_63428 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_63428) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_63428) * 3.44))), Value(14.6)})});
}
// dry 73099
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value d_63819 = c[0]; 
return Value((0.34 * (num(({ const Value t145732[] = {d_63819}; call(G.green2_2058, undefined, t145732, uint32_t(1)); })) - 0.72)));
}
// species 73800
Value w10287(const Call& c) { (void)c;     Value r_63842 = c[0]; 
return (less(r_63842, Value(0.56), 0) ? listed({TX(7355), Value(1.0), Value(2.6)}) : (less(r_63842, Value(0.7), 0) ? listed({TX(7214), Value(1.2), Value(2.6)}) : (less(r_63842, Value(0.84), 0) ? listed({TX(77), Value(0.8), Value(1.8)}) : listed({TX(95), Value(0.6), Value(2.0)}))));
}
// snow 74910
Value w10397(const Call& c) { (void)c;      
return Value(9000.0);
}
// liveoak 75786
Value w10440(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64331 = c[0]; 
Value m3_64332 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_64334 = 0.0;
for (; (i_64334 < 7.0); (i_64334 = (i_64334 + 1.0))) {
{
double u_64335 = (((i_64334 / 6.0) * 2.0) - 1.0);
(void)({ const Value t146788 = m3_64332; ({ const Value t146789[] = {({ const Value t146790[] = {Value(({ double t146791 = (num(s2_64331) * 13.0); (t146791 + i_64334); })), Value((u_64335 * 0.56)), Value(((0.6 - ((0.1 * u_64335) * u_64335)) + (0.06 * num(({ const Value t146792[] = {s2_64331, Value(i_64334)}; call(G.hash_29, undefined, t146792, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_1930, undefined, t146790, uint32_t(7)); })}; invoke(t146788, NM(5), SITE(97769), t146789, uint32_t(1)); }); });
}
} }
(void)({ const Value t146793 = m3_64332; ({ const Value t146794[] = {({ const Value t146795[] = {s2_64331, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_1930, undefined, t146795, uint32_t(7)); })}; invoke(t146793, NM(5), SITE(97770), t146794, uint32_t(1)); }); });
{ double i_64336 = 0.0;
for (; (i_64336 < 13.0); (i_64336 = (i_64336 + 1.0))) {
{
double x_64337 = ({ double t146798 = ((((i_64336 / 12.0) * 2.0) - 1.0) * 0.62); (t146798 + (0.04 * (num(({ const Value t146797[] = {s2_64331, Value(i_64336), Value(8.0)}; call(G.hash_29, undefined, t146797, uint32_t(3)); })) - 0.5))); }); double y_64338 = (0.5 - (0.06 * num(({ const Value t146799[] = {s2_64331, Value(i_64336), Value(6.0)}; call(G.hash_29, undefined, t146799, uint32_t(3)); })))); double L2_64339 = (0.1 + (0.16 * num(({ const Value t146800[] = {s2_64331, Value(i_64336), Value(5.0)}; call(G.hash_29, undefined, t146800, uint32_t(3)); }))));
(void)({ const Value t146801 = m3_64332; ({ const Value t146802[] = {listed({listed({Value((x_64337 - 0.014)), Value(y_64338)}), listed({Value((x_64337 - 0.01)), Value((y_64338 - (L2_64339 * 0.6)))}), listed({Value(x_64337), Value((y_64338 - L2_64339))}), listed({Value((x_64337 + 0.012)), Value((y_64338 - (L2_64339 * 0.5)))}), listed({Value((x_64337 + 0.014)), Value(y_64338)})})}; invoke(t146801, NM(5), SITE(97771), t146802, uint32_t(1)); }); });
}
} }
Value g_64333 = ({ const Value t146803[] = {m3_64332}; call(G.many3_1926, undefined, t146803, uint32_t(1)); });
(void)({ const Value t146804 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_64333, NM(185), t146804, SITE(97772)); t146804; });
(void)({ const double t146805 = 24.0; set(g_64333, NM(1392), Value(t146805), SITE(97773)); t146805; });
(void)({ const Value t146806 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_64333, NM(305), t146806, SITE(97774)); t146806; });
return g_64333;
}
// seagrape 75834
Value w10443(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64357 = c[0]; 
Value m3_64358 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_64360 = 0.0;
for (; (i_64360 < 9.0); (i_64360 = (i_64360 + 1.0))) {
{
double u_64361 = (((i_64360 / 8.0) * 2.0) - 1.0);
(void)({ const Value t146844 = m3_64358; ({ const Value t146845[] = {({ const Value t146846[] = {Value(({ double t146847 = (num(s2_64357) * 5.0); (t146847 + i_64360); })), Value((u_64361 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_64361 * u_64361))) * num(({ const Value t146848[] = {s2_64357, Value(i_64360)}; call(G.hash_29, undefined, t146848, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t146846, uint32_t(7)); })}; invoke(t146844, NM(5), SITE(97787), t146845, uint32_t(1)); }); });
}
} }
(void)({ const Value t146849 = m3_64358; ({ const Value t146850[] = {({ const Value t146851[] = {s2_64357, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t146851, uint32_t(7)); })}; invoke(t146849, NM(5), SITE(97788), t146850, uint32_t(1)); }); });
Value g_64359 = ({ const Value t146852[] = {m3_64358}; call(G.many3_1926, undefined, t146852, uint32_t(1)); });
(void)({ const Value t146853 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_64359, NM(305), t146853, SITE(97789)); t146853; });
return g_64359;
}
// palmetto 75879
Value w10456(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146907[] = {G.palmetto_2168}; call(G.soft4_2171, undefined, t146907, uint32_t(1)); });
}
// function 77946
Value w10611(const Call& c) { (void)c;   const Value g_65531 = c.fn->held_()[0];   
return call(g_65531, undefined, nullptr, uint32_t(0));
}
// function 80182
Value w10796(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66747 = c.fn->held_()[0]; const Value q2_66748 = c.fn->held_()[1]; const double dir_66750 = num(c.fn->held_()[2]); const Value u_66751 = c.fn->held_()[3]; const Value T4_66749 = c.fn->held_()[4]; const Value f3_66753 = c.fn->held_()[5];   
const Value t154181 = listOf(({ const Value t154179[] = {K_66747, ({ Value t154180 = get(q2_66748, NM(81), SITE(102030)); add(t154180, Value((dir_66750 * num(u_66751)))); }), get(q2_66748, NM(74), SITE(102031))}; call(G.foot4_1958, undefined, t154179, uint32_t(3)); })); Value x_66754 = element(t154181, 0.0); Value y_66755 = element(t154181, 1.0); Value m3_66756 = element(t154181, 2.0); Value P14_66757 = ({ const Value t154182[] = {K_66747, x_66754, y_66755, m3_66756, get(T4_66749, NM(196), SITE(102032)), Value(dir_66750)}; call(G.pen4_1916, undefined, t154182, uint32_t(6)); }); Value c0_66758 = ({ const Value t154183[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_66753, undefined, t154183, uint32_t(1)); }); double w_66759 = (num(u_66751) * 3.4);
(void)({ const double t154184 = 0.9; set(get(K_66747, NM(99), SITE(102033)), NM(135), Value(t154184), SITE(102034)); t154184; });
for (Walk t154185(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t154185.next();) { const Value t154186 = listOf(t154185.now()); Value a__66760 = element(t154186, 0.0); Value ph_66761 = element(t154186, 1.0); Value far6_66762 = element(t154186, 2.0);
{
double s2_66763 = (0.16 * std::sin(num(add(Value(w_66759), ph_66761))));
(void)({ const Value t154187 = P14_66757; ({ const Value t154188[] = {listed({listed({listed({a__66760, Value(0.5)}), listed({add(a__66760, Value(s2_66763)), Value(0.06)}), listed({add(add(a__66760, Value(s2_66763)), Value(0.1)), Value(0.04)})})}), (truthy(far6_66762) ? ({ const Value t154189[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_66753, undefined, t154189, uint32_t(1)); }) : c0_66758), Value(Jmax(2.0, (0.22 * num(m3_66756))))}; invoke(t154187, NM(205), SITE(102035), t154188, uint32_t(3)); }); });
}
}
(void)({ const Value t154190 = P14_66757; ({ const Value t154191[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_66758}; invoke(t154190, NM(456), SITE(102036), t154191, uint32_t(2)); }); });
(void)({ const Value t154192 = P14_66757; ({ const Value t154193[] = {Value(0.82), Value(0.8), Value(0.2), c0_66758}; invoke(t154192, NM(207), SITE(102037), t154193, uint32_t(4)); }); });
(void)({ const Value t154194 = P14_66757; ({ const Value t154195[] = {Value(0.74), Value(0.98), Value(0.07), c0_66758, Value(false)}; invoke(t154194, NM(207), SITE(102038), t154195, uint32_t(5)); }); });
(void)({ const Value t154196 = P14_66757; ({ const Value t154197[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t154198[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_66753, undefined, t154198, uint32_t(1)); })}; invoke(t154196, NM(203), SITE(102039), t154197, uint32_t(2)); }); });
return undefined;
}
// raccoons 80196
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value K_66764 = c[0]; Value q2_66765 = c[1]; Value T4_66766 = c[2]; 
Value P14_66767 = ({ const Value t154199[] = {K_66764, T4_66766}; call(G.S0_2259, undefined, t154199, uint32_t(2)); }); Value f3_66768 = get(T4_66766, NM(134), SITE(102040));
(void)({ const Value t154200 = P14_66767; ({ const Value t154201[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t154202[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_66768, undefined, t154202, uint32_t(1)); })}; invoke(t154200, NM(203), SITE(102041), t154201, uint32_t(2)); }); });
(void)({ const Value t154203 = P14_66767; ({ const Value t154204[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t154205[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_66768, undefined, t154205, uint32_t(1)); })}; invoke(t154203, NM(203), SITE(102042), t154204, uint32_t(2)); }); });
{ double e_66769 = 0.0;
for (; (e_66769 < 3.0); (e_66769 = (e_66769 + 1.0))) {
{
Value a2_66770 = ({ Value t154207 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t154207, e_66769); }); double b_66771 = ((e_66769 == 1.0) ? 0.92 : 0.0); double d_66772 = ((e_66769 == 2.0) ? (-1.0) : 1.0); Value g_66773 = ({ const Value t154208[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_66768, undefined, t154208, uint32_t(1)); });
(void)({ const Value t154209 = P14_66767; ({ const Value t154210[] = {listed({listed({Value((num(a2_66770) - (0.3 * d_66772))), Value(b_66771)}), listed({Value((num(a2_66770) - (0.36 * d_66772))), Value((b_66771 + 0.36)), a2_66770, Value((b_66771 + 0.34))}), listed({add(a2_66770, Value((0.3 * d_66772))), Value((b_66771 + 0.3)), add(a2_66770, Value((0.28 * d_66772))), Value(b_66771)})}), g_66773}; invoke(t154209, NM(456), SITE(102043), t154210, uint32_t(2)); }); });
double h4_66774 = ((b_66771 + 0.34) + (0.03 * std::sin(({ double t154211 = (num(get(K_66764, NM(94), SITE(102044))) * 2.0); (t154211 + e_66769); })))); double W6_66775 = Jmax(1.6, (0.12 * num(get(T4_66766, NM(191), SITE(102045)))));
(void)({ const Value t154212 = P14_66767; ({ const Value t154213[] = {listed({listed({add(a2_66770, Value((0.2 * d_66772))), Value((h4_66774 + 0.06))}), listed({add(a2_66770, Value((0.22 * d_66772))), Value((h4_66774 + 0.2))}), listed({add(a2_66770, Value((0.3 * d_66772))), Value((h4_66774 + 0.1))})}), g_66773}; invoke(t154212, NM(203), SITE(102046), t154213, uint32_t(2)); }); });
(void)({ const Value t154214 = P14_66767; ({ const Value t154215[] = {listed({listed({add(a2_66770, Value((0.32 * d_66772))), Value((h4_66774 + 0.1))}), listed({add(a2_66770, Value((0.38 * d_66772))), Value((h4_66774 + 0.19))}), listed({add(a2_66770, Value((0.4 * d_66772))), Value((h4_66774 + 0.06))})}), g_66773}; invoke(t154214, NM(203), SITE(102047), t154215, uint32_t(2)); }); });
(void)({ const Value t154216 = P14_66767; ({ const Value t154217[] = {listed({listed({add(a2_66770, Value((0.18 * d_66772))), Value((h4_66774 + 0.02))}), listed({add(a2_66770, Value((0.28 * d_66772))), Value((h4_66774 + 0.12))}), listed({add(a2_66770, Value((0.4 * d_66772))), Value((h4_66774 + 0.08))}), listed({add(a2_66770, Value((0.52 * d_66772))), Value((h4_66774 - 0.06))}), listed({add(a2_66770, Value((0.34 * d_66772))), Value((h4_66774 - 0.11))}), listed({add(a2_66770, Value((0.2 * d_66772))), Value((h4_66774 - 0.08))})}), g_66773}; invoke(t154216, NM(203), SITE(102048), t154217, uint32_t(2)); }); });
(void)({ const Value t154218 = P14_66767; ({ const Value t154219[] = {listed({listed({add(a2_66770, Value((0.26 * d_66772))), Value((h4_66774 + 0.05))}), listed({add(a2_66770, Value((0.42 * d_66772))), Value((h4_66774 + 0.04))}), listed({add(a2_66770, Value((0.44 * d_66772))), Value((h4_66774 - 0.02))}), listed({add(a2_66770, Value((0.28 * d_66772))), Value((h4_66774 - 0.02))})}), ({ const Value t154220[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_66768, undefined, t154220, uint32_t(1)); }), Value(false)}; invoke(t154218, NM(203), SITE(102049), t154219, uint32_t(3)); }); });
(void)({ const Value t154221 = P14_66767; ({ const Value t154222[] = {listed({listed({listed({Value((num(a2_66770) - (0.3 * d_66772))), Value((b_66771 + 0.1))}), listed({Value((num(a2_66770) - (0.68 * d_66772))), Value((b_66771 + 0.16))})})}), g_66773, Value(W6_66775)}; invoke(t154221, NM(205), SITE(102050), t154222, uint32_t(3)); }); });
(void)({ const Value t154223 = P14_66767; ({ const Value t154224[] = {({ const Value t154225 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t154226[] = {Value(function(w10798, "", 1, {a2_66770, Value(d_66772), Value(b_66771)}, 2))}; invoke(t154225, NM(41), SITE(102051), t154226, uint32_t(1)); }); }), ({ const Value t154227[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_66768, undefined, t154227, uint32_t(1)); }), Value(W6_66775)}; invoke(t154223, NM(205), SITE(102052), t154224, uint32_t(3)); }); });
if (less(get(K_66764, NM(1134), SITE(102053)), Value(0.3), 1)) {
{
(void)({ Value t154231 = get(K_66764, NM(99), SITE(102055)); ({ const Value t154230 = ({ const Value t154228 = K_66764; ({ const Value t154229[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t154228, NM(188), SITE(102054), t154229, uint32_t(2)); }); }); set(t154231, NM(49), t154230, SITE(102056)); t154230; }); });
(void)({ const Value t154232 = get(K_66764, NM(99), SITE(102057)); ({ const Value t154233[] = {({ const Value t154234 = P14_66767; ({ const Value t154235[] = {add(a2_66770, Value((0.32 * d_66772)))}; invoke(t154234, NM(76), SITE(102058), t154235, uint32_t(1)); }); }), ({ const Value t154236 = P14_66767; ({ const Value t154237[] = {Value((b_66771 + 0.37))}; invoke(t154236, NM(198), SITE(102059), t154237, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t154232, NM(235), SITE(102060), t154233, uint32_t(4)); }); });
}
}
}
} }
{ double e_66777 = 0.0;
for (; (e_66777 < 4.0); (e_66777 = (e_66777 + 1.0))) {
(void)({ const Value t154239 = P14_66767; ({ const Value t154240[] = {Value(((-1.8) + (e_66777 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t154241[] = {({ Value t154242 = G.LOUD_2251; element(t154242, e_66777); })}; call(f3_66768, undefined, t154241, uint32_t(1)); }), Value(false)}; invoke(t154239, NM(204), SITE(102061), t154240, uint32_t(6)); }); });
} }
return undefined;
}
// species 81137
Value w10876(const Call& c) { (void)c;     Value r_66993 = c[0]; 
return (less(r_66993, Value(0.4), 0) ? listed({TX(7629), Value(6.0), Value(13.0)}) : (less(r_66993, Value(0.62), 0) ? listed({TX(1907), Value(3.4), Value(6.0)}) : (less(r_66993, Value(0.84), 0) ? listed({TX(1916), Value(5.0), Value(9.0)}) : listed({TX(7625), Value(1.0), Value(2.0)}))));
}
// function 82161
Value w10967(const Call& c) { (void)c;     Value v_67309 = c[0]; Value i_67310 = c[1]; 
return (truthy(double(i32(num(i_67310)) & i32(1.0))) ? v_67309 : Value((-num(v_67309))));
}
// function 84053
Value w11146(const Call& c) { (void)c;   const Value K_68072 = c.fn->held_()[0]; const Value U2_68074 = c.fn->held_()[1];  Value q2_68078 = c[0]; 
return ({ const Value t156812 = K_68072; ({ const Value t156813[] = {({ const Value t156814 = U2_68074; ({ const Value t156815[] = {q2_68078}; invoke(t156814, NM(601), SITE(103586), t156815, uint32_t(1)); }); })}; invoke(t156812, NM(188), SITE(103587), t156813, uint32_t(1)); }); });
}
// function 84486
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68089 = c[0]; Value w_68090 = c[1]; Value h4_68091 = c[2]; Value sd_68092 = c[3]; 
Value c2_68093 = get(B8_68089, NM(99), SITE(103598));
(void)({ const Value t156837 = c2_68093; invoke(t156837, NM(54), SITE(103599), nullptr, uint32_t(0)); });
(void)({ const Value t156838 = c2_68093; ({ const Value t156839[] = {Value(1.0), Value((-1.0))}; invoke(t156838, NM(128), SITE(103600), t156839, uint32_t(2)); }); });
(void)({ const Value t156840 = G.TOWER2_2374; ({ const Value t156841[] = {B8_68089, w_68090, h4_68091, sd_68092}; invoke(t156840, NM(1583), SITE(103601), t156841, uint32_t(4)); }); });
(void)({ const Value t156842 = c2_68093; invoke(t156842, NM(61), SITE(103602), nullptr, uint32_t(0)); });
return undefined;
}
// iceblock 87983
Value w11356(const Call& c) { (void)c;     Value q2_69201 = c[0]; 
return ({ const Value t159834[] = {Value(5.0), Value(function(w11357, "", 1, {}, 2))}; call(q2_69201, undefined, t159834, uint32_t(2)); });
}
// function 88415
Value w11411(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_69370 = c.fn->held_()[0]; const Value a2_69371 = c.fn->held_()[1]; const Value b_69372 = c.fn->held_()[2]; const Value w_69373 = c.fn->held_()[3]; const Value h4_69374 = c.fn->held_()[4]; const Value K_69369 = c.fn->held_()[5]; const Value q2_69376 = c.fn->held_()[6]; const Value on13_69379 = c.fn->held_()[7]; const Value o_69377 = c.fn->held_()[8];   
return ({ const Value t160112 = P14_69370; ({ const Value t160113[] = {a2_69371, b_69372, w_69373, h4_69374, ({ const Value t160114[] = {K_69369, q2_69376, on13_69379}; call(G.lit4_2641, undefined, t160114, uint32_t(3)); }), ({ const Value t160115 = get(o_69377, NM(195), SITE(105492)); !t160115.none() ? t160115 : Value(less(get(P14_69370, NM(191), SITE(105493)), Value(6.0), 1)); })}; invoke(t160112, NM(204), SITE(105494), t160113, uint32_t(6)); }); });
}
// seatorii 91878
Value w11584(const Call& c) { Globals& G = *now_; (void)c;     Value K_70519 = c[0]; Value i_70520 = c[1]; Value T4_70521 = c[2]; 
Value P14_70522 = ({ const Value t162489[] = {K_70519, get(T4_70521, NM(76), SITE(106648)), ({ const Value t162490 = K_70519; ({ const Value t162491[] = {Value(0.0), get(i_70520, NM(74), SITE(106649))}; invoke(t162490, NM(261), SITE(106650), t162491, uint32_t(2)); }); }), get(T4_70521, NM(191), SITE(106651)), get(T4_70521, NM(195), SITE(106652))}; call(G.pen5_2630, undefined, t162489, uint32_t(5)); });
for (Walk t162492(listed({Value((-1.0)), Value(1.0)})); t162492.next();) { Value d_70523 = t162492.now();
(void)({ const Value t162493 = P14_70522; ({ const Value t162494[] = {listed({listed({listed({Value((num(d_70523) * 7.0)), Value(0.0)}), listed({Value((num(d_70523) * 6.1)), Value(6.0)})})}), ({ const Value t162495 = T4_70521; ({ const Value t162496[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t162495, NM(197), SITE(106653), t162496, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_70522, NM(191), SITE(106654))))))}; invoke(t162493, NM(205), SITE(106655), t162494, uint32_t(3)); }); });
}
(void)({ const Value t162497[] = {K_70519, P14_70522, Value(0.0), Value(16.0), G.VERM_2624, made(SHAPE(1764), {null, Value(1.0)})}; call(G.torii_2650, undefined, t162497, uint32_t(6)); });
(void)({ const Value t162498[] = {K_70519, P14_70522, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2765, undefined, t162498, uint32_t(4)); });
if (less(({ const Value t162499[] = {K_70519}; call(G.eve3_2639, undefined, t162499, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t162500[] = {K_70519, P14_70522, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2644, undefined, t162500, uint32_t(8)); });
}
return undefined;
}
// higanbana 92834
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value K_71122 = c[0]; Value q2_71123 = c[1]; Value T4_71124 = c[2]; 
Value P14_71125 = ({ const Value t164244[] = {K_71122, T4_71124}; call(G.at7_2782, undefined, t164244, uint32_t(2)); }); Value f3_71126 = ({ const Value t164245[] = {K_71122}; call(G.near6_1913, undefined, t164245, uint32_t(1)); }); Value a2_71127 = ({ const Value t164246 = G.WHEN_2632; ({ const Value t164247[] = {({ const Value t164248[] = {K_71122}; call(G.dayOf2_2627, undefined, t164248, uint32_t(1)); })}; invoke(t164246, NM(2849), SITE(107602), t164247, uint32_t(1)); }); }); Value red_71128 = ({ const Value t164249[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_71126, undefined, t164249, uint32_t(1)); }); Value l_71129 = Value(array()); double n3_71130 = 46.0;
if (less(a2_71127, Value(0.05), 0)) {
return ({ const Value t164250 = P14_71125; ({ const Value t164251[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t164252[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(f3_71126, undefined, t164252, uint32_t(1)); }), Value(1.0)}; invoke(t164250, NM(205), SITE(107603), t164251, uint32_t(3)); }); });
}
{ double e_71131 = 0.0;
for (; (e_71131 < n3_71130); (e_71131 = (e_71131 + 1.0))) {
(void)({ const Value t164254 = l_71129; ({ const Value t164255[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t164257 = e_71131; add(Value(t164257), ({ const Value t164256[] = {get(q2_71123, NM(78), SITE(107604)), Value(e_71131)}; call(G.hash_29, undefined, t164256, uint32_t(2)); })); }))) / n3_71130))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t164259 = e_71131; add(Value(t164259), ({ const Value t164258[] = {get(q2_71123, NM(78), SITE(107605)), Value(e_71131)}; call(G.hash_29, undefined, t164258, uint32_t(2)); })); }))) / n3_71130))), Value((0.4 + (0.12 * num(({ const Value t164260[] = {get(q2_71123, NM(78), SITE(107606)), Value(e_71131), Value(2.0)}; call(G.hash_29, undefined, t164260, uint32_t(3)); })))))})})}; invoke(t164254, NM(5), SITE(107607), t164255, uint32_t(1)); }); });
} }
(void)({ const Value t164261 = P14_71125; ({ const Value t164262[] = {l_71129, ({ const Value t164263[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(f3_71126, undefined, t164263, uint32_t(1)); }), Value(1.0)}; invoke(t164261, NM(205), SITE(107608), t164262, uint32_t(3)); }); });
for (Walk t164264(l_71129); t164264.next();) { const Value t164265 = listOf(t164264.now()); const Value t164266 = listOf(element(t164265, 0.0)); Value x_71132 = element(t164266, 0.0); const Value t164267 = listOf(element(t164265, 1.0)); Value y_71133 = element(t164267, 1.0);
{
(void)({ const Value t164268 = P14_71125; ({ const Value t164269[] = {listed({listed({Value((num(x_71132) - 0.15)), add(y_71133, Value(0.04))}), listed({Value((num(x_71132) - 0.1)), add(y_71133, Value(0.15))}), listed({x_71132, add(y_71133, Value(0.11))}), listed({add(x_71132, Value(0.1)), add(y_71133, Value(0.15))}), listed({add(x_71132, Value(0.15)), add(y_71133, Value(0.04))}), listed({x_71132, Value((num(y_71133) - 0.02))})}), red_71128, Value(false)}; invoke(t164268, NM(203), SITE(107609), t164269, uint32_t(3)); }); });
}
}
return undefined;
}
// one7 92916
Value f11685(Value X_71193, Value d_71194, Value u_71195, Value K_71188, Value q2_71189, bool still11_71191, Value T4_71190) { Globals& G = *now_; 
(void)({ Value t164424 = get(q2_71189, NM(74), SITE(107708)); Value t164425 = get(q2_71189, NM(78), SITE(107709)); f3476(K_71188, X_71193, t164424, t164425, made(SHAPE(1769), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_71194, (still11_71191 ? ({ 0.0; undefined; }) : ({ const Value t164423[] = {u_71195}; call(G.step2_2787, undefined, t164423, uint32_t(1)); })), made(SHAPE(151), {Value(2.0), TX(7876), TX(915)})})); });
Value P14_71196 = ({ const Value t164426[] = {K_71188, ({ const Value t164427 = K_71188; ({ const Value t164428[] = {X_71193, get(q2_71189, NM(74), SITE(107710))}; invoke(t164427, NM(260), SITE(107711), t164428, uint32_t(2)); }); }), ({ const Value t164429 = K_71188; ({ const Value t164430[] = {({ const Value t164431 = get(K_71188, NM(90), SITE(107712)); ({ const Value t164432[] = {X_71193}; invoke(t164431, NM(338), SITE(107713), t164432, uint32_t(1)); }); }), get(q2_71189, NM(74), SITE(107714))}; invoke(t164429, NM(261), SITE(107715), t164430, uint32_t(2)); }); }), get(T4_71190, NM(191), SITE(107716)), get(T4_71190, NM(196), SITE(107717)), d_71194}; call(G.pen5_2630, undefined, t164426, uint32_t(6)); });
(void)({ const Value t164433 = P14_71196; ({ const Value t164434[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t164436 = ({ const Value t164435[] = {K_71188}; call(G.near6_1913, undefined, t164435, uint32_t(1)); }); ({ const Value t164437[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t164436, undefined, t164437, uint32_t(1)); }); })}; invoke(t164433, NM(203), SITE(107718), t164434, uint32_t(2)); }); });
if (still11_71191) {
(void)({ const Value t164438 = P14_71196; ({ const Value t164439[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t164441 = ({ const Value t164440[] = {K_71188}; call(G.near6_1913, undefined, t164440, uint32_t(1)); }); ({ const Value t164442[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t164441, undefined, t164442, uint32_t(1)); }); }), Value(false)}; invoke(t164438, NM(207), SITE(107719), t164439, uint32_t(5)); }); });
}
return undefined;
}
Value w11685(const Call& c) { (void)c; const Value K_71188 = c.fn->held_()[0]; const Value q2_71189 = c.fn->held_()[1]; const bool still11_71191 = truthy(c.fn->held_()[2]); const Value T4_71190 = c.fn->held_()[3]; return Value(f11685(c[0], c[1], c[2], K_71188, q2_71189, still11_71191, T4_71190)); }
// logs 93404
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value K_71558 = c[0]; Value q2_71559 = c[1]; Value T4_71560 = c[2]; 
Value P14_71561 = ({ const Value t165528[] = {K_71558, T4_71560}; call(G.at7_2782, undefined, t165528, uint32_t(2)); }); Value f3_71562 = ({ const Value t165529[] = {K_71558}; call(G.near6_1913, undefined, t165529, uint32_t(1)); });
(void)({ const Value t165530 = T4_71560; ({ const Value t165531[] = {get(T4_71560, NM(0), SITE(108352)), get(T4_71560, NM(33), SITE(108353)), Value(2.4)}; invoke(t165530, NM(281), SITE(108354), t165531, uint32_t(3)); }); });
{ double y_71563 = 0.0;
for (; (y_71563 < 3.0); (y_71563 = (y_71563 + 1.0))) {
{ double e_71564 = 0.0;
for (; ({ double t165534 = e_71564; (t165534 < (5.0 - y_71563)); }); (e_71564 = (e_71564 + 1.0))) {
(void)({ const Value t165535 = P14_71561; ({ const Value t165536[] = {Value(({ double t165537 = ((-1.8) + (e_71564 * 0.82)); (t165537 + (y_71563 * 0.41)); })), Value((0.4 + (y_71563 * 0.7))), Value(0.4), ({ const Value t165538[] = {({ const Value t165539[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t165540[] = {get(q2_71559, NM(78), SITE(108355)), Value(e_71564), Value(y_71563)}; call(G.hash_29, undefined, t165540, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t165539, uint32_t(3)); })}; call(f3_71562, undefined, t165538, uint32_t(1)); })}; invoke(t165535, NM(207), SITE(108356), t165536, uint32_t(4)); }); });
} }
} }
(void)({ const Value t165541 = P14_71561; ({ const Value t165542[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t165543[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_71562, undefined, t165543, uint32_t(1)); }), Value(1.8)}; invoke(t165541, NM(205), SITE(108357), t165542, uint32_t(3)); }); });
return undefined;
}
// constructor 94987
Value w11849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_71984 = c[0]; Value world_71985 = c[1]; Value seed2_71986 = c[2]; Value opt_71987 = c[3]; 
(void)({ const Value t166395 = gl_71984; set(self, NM(278), t166395, SITE(108817)); t166395; });
(void)({ const Value t166396 = world_71985; set(self, NM(757), t166396, SITE(108818)); t166396; });
(void)({ const Value t166400 = ({ Value t166399 = ({ const Value t166397 = seed2_71986; !t166397.none() ? t166397 : get(world_71985, NM(72), SITE(108819)); }); f251(t166399, ({ Obj* t166398 = object(4); t166398->put(NM(62), get(world_71985, NM(62), SITE(108820))); t166398->put(NM(223), get(world_71985, NM(320), SITE(108821))); t166398->put(NM(368), get(world_71985, NM(368), SITE(108822))); copyInto(t166398, opt_71987); Value{t166398}; })); }); set(self, NM(32), t166400, SITE(108823)); t166400; });
(void)({ Value t166402 = get(self, NM(32), SITE(108825)); ({ const Value t166401 = get(world_71985, NM(383), SITE(108824)); set(t166402, NM(383), t166401, SITE(108826)); t166401; }); });
(void)({ const Value t166404 = ({ const Value t166403[] = {Value(512.0), Value(384.0)}; call(G.sheet_2875, undefined, t166403, uint32_t(2)); }); set(self, NM(351), t166404, SITE(108827)); t166404; });
(void)({ const Value t166405 = construct(global(NM(369), SITE(108828)), nullptr, uint32_t(0)); set(self, NM(349), t166405, SITE(108829)); t166405; });
(void)({ const Value t166406 = Value(array()); set(self, NM(2872), t166406, SITE(108830)); t166406; });
(void)({ const double t166407 = 20.0; set(self, NM(94), Value(t166407), SITE(108831)); t166407; });
(void)({ const Value t166409 = made(SHAPE(1778), {construct(global(NM(369), SITE(108832)), nullptr, uint32_t(0)), Value(0.0), ({ const Value t166408[] = {Value(G.TREE_2873), Value(G.TREE_2873)}; call(G.sheet_2875, undefined, t166408, uint32_t(2)); })}); set(self, NM(859), t166409, SITE(108833)); t166409; });
(void)({ const double t166410 = 0.0; set(self, NM(816), Value(t166410), SITE(108834)); t166410; });
(void)({ Value t166412 = get(self, NM(32), SITE(108835)); ({ const Value t166411 = Value(function(w11850, "", 1, {self}, 2)); set(t166412, NM(465), t166411, SITE(108836)); t166411; }); });
(void)({ const Value t166415 = ({ const Value t166413 = gl_71984; ({ const Value t166414[] = {Value(2048.0), Value(2048.0)}; invoke(t166413, NM(1283), SITE(108837), t166414, uint32_t(2)); }); }); set(self, NM(2352), t166415, SITE(108838)); t166415; });
(void)({ const bool t166416 = false; set(self, NM(1010), Value(t166416), SITE(108839)); t166416; });
(void)({ const bool t166417 = false; set(self, NM(891), Value(t166417), SITE(108840)); t166417; });
return self;
}
// clear 95690
Value w11918(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines2_72320 = c[0]; Value X_72321 = c[1]; Value z_72322 = c[2]; 
double k_72323 = 1.0;
for (Walk t166986(lines2_72320); t166986.next();) { Value l_72324 = t166986.now();
if (({ double t166987 = std::fabs((num(X_72321) - num(get(l_72324, NM(81), SITE(109290))))); (t166987 < (num(get(l_72324, NM(314), SITE(109291))) - 20.0)); })) {
(void)(k_72323 = ({ double t166989 = k_72323; Jmin(t166989, num(({ const Value t166988[] = {Value(std::fabs((num(z_72322) - num(get(l_72324, NM(74), SITE(109292)))))), add(get(l_72324, NM(263), SITE(109293)), Value(5.0)), add(get(l_72324, NM(263), SITE(109294)), Value(7.0))}; call(G.ease_28, undefined, t166988, uint32_t(3)); }))); }));
}
}
return Value(k_72323);
}
// nevada 96255
Value w11957(const Call& c) { (void)c;     Value R3_72566 = c[0]; 
return (truthy(get(R3_72566, NM(546), SITE(109468))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : null);
}
// function 96441
Value w11986(const Call& c) { (void)c;   const Value s2_72679 = c.fn->held_()[0];  Value i_72680 = c[0]; 
return Value((less(s2_72679, Value((num(get(i_72680, NM(81), SITE(109708))) - 6.0)), 1) && less(s2_72679, add(get(i_72680, NM(82), SITE(109709)), Value(6.0)), 0)));
}
// over 96597
Value w12013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_72806 = c[0]; Value s2_72807 = c[1]; Value z_72808 = c[2]; 
double q2_72809 = 0.0;
for (Walk t167714(get(M6_72806, NM(1348), SITE(109835))); t167714.next();) { Value h4_72810 = t167714.now();
{
double d_72811 = (({ double t167715 = (num(s2_72807) - num(get(h4_72810, NM(100), SITE(109836)))); Jmin(t167715, (num(get(h4_72810, NM(169), SITE(109837))) - num(s2_72807))); }) + 18.0);
if (((d_72811 <= 0.0) || less(z_72808, add(get(h4_72810, NM(98), SITE(109838)), Value(60.0)), 1))) {
continue;
}
double u_72812 = Jmin(1.0, (num(z_72808) / num(get(h4_72810, NM(98), SITE(109839))))); double arch3_72813 = (equal(get(h4_72810, NM(9), SITE(109840)), TX(1964)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_72812) * u_72812)))) : (1.0 - ((0.28 * u_72812) * u_72812)));
(void)(q2_72809 = ({ double t167717 = q2_72809; Jmax(t167717, ((5.0 + (({ double t167716 = (num(get(h4_72810, NM(401), SITE(109841))) * arch3_72813); (t167716 * (1.0 - std::exp(((-d_72811) / (equal(get(h4_72810, NM(9), SITE(109842)), TX(1964)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_72809);
}
// zed 96630
Value w12017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_72832 = c[0]; Value f3_72833 = c[1]; Value lat2_72834 = c[2]; 
return Value((less(side7_72832, Value(0.0), 0) ? (30.0 - num(lat2_72834)) : ((num(lat2_72834) - num(get(f3_72833, NM(1630), SITE(109880)))) + 35.6)));
}
// leave 96649
Value w12021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_72850 = c[0]; 
for (Walk t167785(({ const Value t167786 = get(out7_72850, NM(2291), SITE(109901)); truthy(t167786) ? t167786 : Value(array()); })); t167785.next();) { Value A3_72851 = t167785.now();
if (!truthy(({ const Value t167787 = A3_72851; const Value t167789 = get(t167787, NM(2902), SITE(109902)); const double t167790 = (num(t167789) - 1.0); set(t167787, NM(2902), Value(t167790), SITE(109903)); t167790; }))) {
{
(void)({ const Value t167791 = A3_72851; invoke(t167791, NM(881), SITE(109904), nullptr, uint32_t(0)); });
(void)({ const Value t167792 = get(self, NM(2291), SITE(109905)); ({ const Value t167793[] = {get(A3_72851, NM(1), SITE(109906))}; invoke(t167792, NM(471), SITE(109907), t167793, uint32_t(1)); }); });
}
}
}
(void)({ const Value t167794 = null; set(out7_72850, NM(2291), t167794, SITE(109908)); t167794; });
return undefined;
}
// q2 96726
Value w12038(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_72946 = c.fn->held_()[0];  Value p_72952 = c[0]; Value k_72953 = c[1]; 
return ({ const Value t167909 = get(self, NM(59), SITE(110007)); ({ const Value t167910[] = {element(p_72952, 0.0), element(p_72952, 1.0), element(p_72952, 2.0), Value(0.0), Value(0.0), Value((num(element(col_72946, 0.0)) / 255.0)), Value((num(element(col_72946, 1.0)) / 255.0)), Value((num(element(col_72946, 2.0)) / 255.0)), k_72953}; invoke(t167909, NM(5), SITE(110008), t167910, uint32_t(9)); }); });
}
// function 97116
Value w12151(const Call& c) { (void)c;   const Value o_73504 = c.fn->held_()[0];  Value f3_73519 = c[0]; 
return Value((num(({ const Value t168754[] = {f3_73519}; call(o_73504, undefined, t168754, uint32_t(1)); })) - 2.2));
}
// mix5 99037
Value w12330(const Call& c) { (void)c;     Value a2_74256 = c[0]; Value b_74257 = c[1]; Value t_74258 = c[2]; 
return add(a2_74256, Value(((num(b_74257) - num(a2_74256)) * num(t_74258))));
}
// at11 100241
Value f12415(Value p_74647, Value o_74648, Value h4_74649, Value oy_74607) { Globals& G = *now_; 
(void)(o_74648 = ({ const Value t170846[] = {p_74647, o_74648}; call(G.bow2_2864, undefined, t170846, uint32_t(2)); }));
return listed({({ Value t170848 = get(p_74647, NM(0), SITE(112092)); add(t170848, Value(({ Value t170847 = get(p_74647, NM(99), SITE(112093)); (num(t170847) * num(o_74648)); }))); }), Value((num(h4_74649) - num(oy_74607))), ({ Value t170850 = get(p_74647, NM(74), SITE(112094)); add(t170850, Value(({ Value t170849 = get(p_74647, NM(86), SITE(112095)); (num(t170849) * num(o_74648)); }))); })});
}
Value w12415(const Call& c) { (void)c; const Value oy_74607 = c.fn->held_()[0]; return Value(f12415(c[0], c[1], c[2], oy_74607)); }
// band5 101123
Value f12566(Value y02_75571, Value y12_75572, Value c3_75573, Value i_75521, Value L2_75533, Value o2_75562, Value o_75561, Value kw_75529, Value p_75560, Value out7_75522) { 
return (less(get(i_75521, NM(77), SITE(113807)), Value(0.0), 0) ? ({ const Value t172510 = L2_75533; ({ const Value t172511[] = {f12564(o2_75562, y02_75571, p_75560, out7_75522), f12564(o_75561, y02_75571, p_75560, out7_75522), f12564(o_75561, y12_75572, p_75560, out7_75522), f12564(o2_75562, y12_75572, p_75560, out7_75522), c3_75573, kw_75529}; invoke(t172510, NM(1588), SITE(113805), t172511, uint32_t(6)); }); }) : ({ const Value t172512 = L2_75533; ({ const Value t172513[] = {f12564(o_75561, y02_75571, p_75560, out7_75522), f12564(o2_75562, y02_75571, p_75560, out7_75522), f12564(o2_75562, y12_75572, p_75560, out7_75522), f12564(o_75561, y12_75572, p_75560, out7_75522), c3_75573, kw_75529}; invoke(t172512, NM(1588), SITE(113806), t172513, uint32_t(6)); }); }));
}
// wheel 101707
Value w12631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75868 = c[0]; Value r_75869 = c[1]; Value w_75870 = c[2]; 
double a2_75871 = (num(x_75868) - (num(w_75870) / 2.0)); Value b_75872 = add(x_75868, Value((num(w_75870) / 2.0))); double q2_75873 = Jmin(4.0, (num(w_75870) * 0.16)); Value d_75874 = glue({TX(2295), Value(a2_75871), TX(25), Value(q2_75873), TX(8002), Value(a2_75871), TX(2384), Value((a2_75871 + q2_75873)), TX(8003), Value((num(b_75872) - q2_75873)), TX(8004), b_75872, TX(2384), b_75872, TX(25), Value(q2_75873), TX(2296), b_75872, TX(25), Value(((2.0 * num(r_75869)) - q2_75873)), TX(8002), b_75872, TX(25), Value((2.0 * num(r_75869))), TX(183), Value((num(b_75872) - q2_75873)), TX(25), Value((2.0 * num(r_75869))), TX(2296), Value((a2_75871 + q2_75873)), TX(25), Value((2.0 * num(r_75869))), TX(8002), Value(a2_75871), TX(25), Value((2.0 * num(r_75869))), TX(183), Value(a2_75871), TX(25), Value(((2.0 * num(r_75869)) - q2_75873)), TX(2297)});
(void)({ const Value t173347 = self; ({ const Value t173348[] = {d_75874, TX(2338)}; invoke(t173347, NM(169), SITE(114625), t173348, uint32_t(2)); }); });
{ double i_75875 = 1.0;
for (; (i_75875 < 5.0); (i_75875 = (i_75875 + 1.0))) {
(void)({ const Value t173350 = self; ({ const Value t173351[] = {glue({TX(2295), ({ const Value t173352[] = {Value(a2_75871), b_75872, Value((i_75875 / 5.0))}; call(G.mix7_3144, undefined, t173352, uint32_t(3)); }), TX(8005), ({ const Value t173353[] = {Value(a2_75871), b_75872, Value((i_75875 / 5.0))}; call(G.mix7_3144, undefined, t173353, uint32_t(3)); }), TX(25), Value(((2.0 * num(r_75869)) - 2.0))}), Value(0.7), TX(1408), Value(0.9)}; invoke(t173350, NM(1709), SITE(114626), t173351, uint32_t(4)); }); });
} }
return undefined;
}
// ov 102719
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value x_75966 = c[0]; Value y_75967 = c[1]; Value a2_75968 = c[2]; Value t173459 = c[3]; if (t173459.undef()) t173459 = a2_75968; Value b_75969 = t173459; 
return glue({TX(2295), ({ const Value t173460[] = {Value((num(x_75966) - num(a2_75968)))}; call(G.N4_3159, undefined, t173460, uint32_t(1)); }), TX(25), ({ const Value t173461[] = {y_75967}; call(G.N4_3159, undefined, t173461, uint32_t(1)); }), TX(8007), ({ const Value t173462[] = {a2_75968}; call(G.N4_3159, undefined, t173462, uint32_t(1)); }), TX(25), ({ const Value t173463[] = {b_75969}; call(G.N4_3159, undefined, t173463, uint32_t(1)); }), TX(6182), ({ const Value t173464[] = {Value((2.0 * num(a2_75968)))}; call(G.N4_3159, undefined, t173464, uint32_t(1)); }), TX(8008), ({ const Value t173465[] = {a2_75968}; call(G.N4_3159, undefined, t173465, uint32_t(1)); }), TX(25), ({ const Value t173466[] = {b_75969}; call(G.N4_3159, undefined, t173466, uint32_t(1)); }), TX(6182), ({ const Value t173467[] = {Value(((-2.0) * num(a2_75968)))}; call(G.N4_3159, undefined, t173467, uint32_t(1)); }), TX(8009)});
}
// sec 102724
Value w12661(const Call& c) { (void)c;     Value p_75989 = restArgs(c, 0); 
Value o_75990 = Value(array());
(void)({ const Value t173478 = p_75989; ({ const Value t173479[] = {Value(function(w12662, "", 2, {p_75989, o_75990}, 2))}; invoke(t173478, NM(12), SITE(114669), t173479, uint32_t(1)); }); });
return o_75990;
}
// ears2 102828
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76030 = c[0]; Value x_76031 = c[1]; Value y_76032 = c[2]; Value t173581 = c[3]; if (t173581.undef()) t173581 = Value(17.0); Value w_76033 = t173581; Value t173582 = c[4]; if (t173582.undef()) t173582 = Value(12.0); Value h4_76034 = t173582; Value t173583 = c[5]; if (t173583.undef()) t173583 = TX(2304); Value col_76035 = t173583; Value t173584 = c[6]; if (t173584.undef()) t173584 = Value(false); Value back4_76036 = t173584; 
(void)({ const Value t173585 = P14_76030; ({ const Value t173586[] = {glue({TX(2295), Value((num(x_76031) - 5.0)), TX(25), Value((num(y_76032) - (num(h4_76034) * 0.4))), TX(2296), add(x_76031, Value(5.0)), TX(25), Value((num(y_76032) - (num(h4_76034) * 0.1)))}), Value(3.4), TX(2304), Value(1.0)}; invoke(t173585, NM(1709), SITE(114705), t173586, uint32_t(4)); }); });
Value d_76037 = ({ const Value t173587[] = {listed({add(x_76031, Value(2.0)), Value((num(y_76032) - (num(h4_76034) / 2.0))), Value(4.0)}), listed({add(x_76031, w_76033), Value(((num(y_76032) - (num(h4_76034) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_76031, w_76033)) - 1.0)), add(y_76032, Value((num(h4_76034) / 2.0))), Value(4.0)}), listed({add(x_76031, Value(2.0)), Value((num(add(y_76032, Value((num(h4_76034) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3161, undefined, t173587, uint32_t(4)); });
(void)({ const Value t173588 = P14_76030; ({ const Value t173589[] = {d_76037, col_76035}; invoke(t173588, NM(169), SITE(114706), t173589, uint32_t(2)); }); });
(void)({ const Value t173590 = P14_76030; ({ const Value t173591[] = {d_76037, Value((num(y_76032) - (num(h4_76034) / 2.0))), add(y_76032, Value((num(h4_76034) / 2.0))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t173590, NM(1710), SITE(114707), t173591, uint32_t(4)); }); });
if (truthy(back4_76036)) {
(void)({ const Value t173592 = P14_76030; ({ const Value t173593[] = {({ const Value t173594[] = {listed({add(x_76031, Value(4.0)), Value(((num(y_76032) - (num(h4_76034) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_76031, w_76033)) - 2.0)), Value(((num(y_76032) - (num(h4_76034) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_76031, w_76033)) - 3.0)), Value((num(add(y_76032, Value((num(h4_76034) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_76031, Value(4.0)), Value((num(add(y_76032, Value((num(h4_76034) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3161, undefined, t173594, uint32_t(4)); }), Value((num(y_76032) - (num(h4_76034) / 2.0))), add(y_76032, Value((num(h4_76034) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t173592, NM(1710), SITE(114708), t173593, uint32_t(4)); }); });
}
return undefined;
}
// lid 103916
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76234 = c[0]; 
(void)({ const Value t174569 = P14_76234; ({ const Value t174570[] = {({ const Value t174571[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3162, undefined, t174571, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t174569, NM(154), SITE(114984), t174570, uint32_t(3)); }); });
return undefined;
}
// nose 104044
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76250 = c[0]; 
(void)({ const Value t174764 = P14_76250; ({ const Value t174765[] = {({ const Value t174766[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3162, undefined, t174766, uint32_t(5)); }), TX(1408), Value(0.06)}; invoke(t174764, NM(154), SITE(115040), t174765, uint32_t(3)); }); });
(void)({ const Value t174767[] = {P14_76250, ({ const Value t174768[] = {G.BOXC_3219}; call(G.shell2_3167, undefined, t174768, uint32_t(1)); }), Value(function(w12756, "", 0, {P14_76250}, 2))}; call(G.inside7_3169, undefined, t174767, uint32_t(3)); });
Value c2_76251 = ({ const Value t174769[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3161, undefined, t174769, uint32_t(10)); });
(void)({ const Value t174770 = P14_76250; ({ const Value t174771[] = {c2_76251}; invoke(t174770, NM(154), SITE(115041), t174771, uint32_t(1)); }); });
(void)({ const Value t174772 = P14_76250; ({ const Value t174773[] = {c2_76251, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3170, Value(0.55)}), listed({Value(0.3), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t174772, NM(192), SITE(115042), t174773, uint32_t(4)); }); });
(void)({ const Value t174774 = P14_76250; ({ const Value t174775[] = {c2_76251, Value(0.6), TX(2299), Value(0.6)}; invoke(t174774, NM(156), SITE(115043), t174775, uint32_t(4)); }); });
(void)({ const Value t174776[] = {P14_76250, ({ const Value t174777[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3162, undefined, t174777, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one5_3205, undefined, t174776, uint32_t(5)); });
(void)({ Value t174778 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4056(P14_76250, t174778, TX(35), made(SHAPE(1863), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t174779 = P14_76250; ({ const Value t174780[] = {({ const Value t174781[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_3164, undefined, t174781, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174779, NM(192), SITE(115044), t174780, uint32_t(4)); }); });
(void)({ const Value t174782 = P14_76250; ({ const Value t174783[] = {({ const Value t174784[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_3164, undefined, t174784, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t174782, NM(156), SITE(115045), t174783, uint32_t(4)); }); });
Value d_76252 = ({ const Value t174785[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3162, undefined, t174785, uint32_t(5)); });
(void)({ const Value t174786[] = {P14_76250, d_76252, Value(98.0), Value(124.0)}; call(G.hole2_3187, undefined, t174786, uint32_t(4)); });
(void)({ const Value t174787[] = {P14_76250, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2318), Value(0.8), Value(1.8)}; call(G.slats_3186, undefined, t174787, uint32_t(9)); });
(void)({ Value t174789 = ({ const Value t174788[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3162, undefined, t174788, uint32_t(5)); }); f4036(P14_76250, t174789, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t174790 = P14_76250; ({ const Value t174791[] = {TX(1711), ({ const Value t174792[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3162, undefined, t174792, uint32_t(5)); })}; invoke(t174790, NM(217), SITE(115046), t174791, uint32_t(2)); }); });
(void)({ const Value t174793[] = {P14_76250, Value(66.0), Value(92.0), TX(2304), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_5881, undefined, t174793, uint32_t(7)); });
(void)({ const Value t174794 = P14_76250; ({ const Value t174795[] = {TX(8101), Value(3.6), TX(2304), Value(1.0)}; invoke(t174794, NM(156), SITE(115047), t174795, uint32_t(4)); }); });
for (Walk t174796(listed({Value(24.0)})); t174796.next();) { Value x_76253 = t174796.now();
(void)({ const Value t174797 = P14_76250; ({ const Value t174798[] = {glue({TX(2295), x_76253, TX(8102), x_76253, TX(8103)}), Value(2.4), TX(2304), Value(1.0)}; invoke(t174797, NM(1709), SITE(115048), t174798, uint32_t(4)); }); });
}
(void)({ const Value t174799[] = {P14_76250, Value(78.0), TX(1685)}; call(G.plate3_5882, undefined, t174799, uint32_t(3)); });
(void)({ const Value t174800 = P14_76250; ({ const Value t174801[] = {({ const Value t174802[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3162, undefined, t174802, uint32_t(5)); }), TX(1591), Value(0.7)}; invoke(t174800, NM(169), SITE(115049), t174801, uint32_t(3)); }); });
return undefined;
}
// lid 104076
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76254 = c[0]; 
(void)({ const Value t174806 = P14_76254; ({ const Value t174807[] = {({ const Value t174808[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3161, undefined, t174808, uint32_t(5)); }), TX(2349), Value(0.85)}; invoke(t174806, NM(154), SITE(115051), t174807, uint32_t(3)); }); });
return undefined;
}
// function 104530
Value w12795(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76331 = c.fn->held_()[0];   
return ({ const Value t175364[] = {P14_76331, Value(44.0), Value(190.0), Value(1.6), Value(0.4)}; call(G.seat_3173, undefined, t175364, uint32_t(5)); });
}
// function 105890
Value w12901(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76569 = c.fn->held_()[0]; const Value O2_76570 = c.fn->held_()[1];   
{ double j_76571 = 0.0;
for (; (j_76571 < 9.0); (j_76571 = (j_76571 + 1.0))) {
{ double i_76572 = (-10.0);
for (; (i_76572 < 11.0); (i_76572 = (i_76572 + 1.0))) {
{
double x_76573 = ({ double t176606 = (i_76572 * 12.0); (t176606 + (double(i32(j_76571) & i32(1.0)) * 6.0)); }); double y_76574 = (294.0 + (j_76571 * 8.4)); double q2_76575 = Jmod((({ double t176607 = (i_76572 * 7.0); (t176607 + (j_76571 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t176608 = P14_76569; ({ const Value t176609[] = {({ const Value t176610[] = {Value(x_76573), Value(y_76574), Value(6.6)}; call(G.ov_3163, undefined, t176610, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_76575)}; invoke(t176608, NM(154), SITE(115574), t176609, uint32_t(2)); }); });
(void)({ const Value t176611 = P14_76569; ({ const Value t176612[] = {({ const Value t176613[] = {Value((x_76573 + 1.4)), Value((y_76574 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3163, undefined, t176613, uint32_t(4)); }), TX(1551), Value(0.16)}; invoke(t176611, NM(154), SITE(115575), t176612, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t176614 = P14_76569; ({ const Value t176615[] = {O2_76570, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t176614, NM(192), SITE(115576), t176615, uint32_t(4)); }); });
return undefined;
}
// mooncar 106853
Value w12962(const Call& c) { (void)c;     Value q2_76769 = c[0]; 
return f4050(({ Obj* t177943 = object(4); t177943->put(NM(107), Value(0.7)); t177943->put(NM(625), Value(100.0)); copyInto(t177943, q2_76769); t177943->put(NM(1577), ({ Obj* t177944 = object(2); t177944->put(NM(1003), listed({TX(7210), TX(8301)})); copyInto(t177944, ({ const Value t177945 = get(q2_76769, NM(1577), SITE(116025)); truthy(t177945) ? t177945 : Value(object()); })); Value{t177944}; })); Value{t177943}; }));
}
// function 107673
Value w13038(const Call& c) { (void)c;   const Value P14_76917 = c.fn->held_()[0];   
return f4074(P14_76917, 124.0, 138.0, 112.0);
}
// memo 107712
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value k_76922 = c[0]; Value f3_76923 = c[1]; 
Value v_76924 = ({ const Value t178790 = G.kept10_3287; ({ const Value t178791[] = {k_76922}; invoke(t178790, NM(147), SITE(116273), t178791, uint32_t(1)); }); });
if (!truthy(v_76924)) {
(void)({ const Value t178792 = G.kept10_3287; ({ const Value t178793[] = {k_76922, (v_76924 = call(f3_76923, undefined, nullptr, uint32_t(0)))}; invoke(t178792, NM(150), SITE(116274), t178793, uint32_t(2)); }); });
}
return v_76924;
}
// rear 110374
Value w13168(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77735 = c[0]; 
(void)({ const Value t184175 = P14_77735; ({ const Value t184176[] = {({ const Value t184177[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box5_3321, undefined, t184177, uint32_t(4)); }), TX(1408)}; invoke(t184175, NM(154), SITE(118131), t184176, uint32_t(2)); }); });
(void)({ const Value t184178 = P14_77735; ({ const Value t184179[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t184178, NM(513), SITE(118132), t184179, uint32_t(3)); }); });
(void)({ const Value t184180 = P14_77735; ({ const Value t184181[] = {({ const Value t184182[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box5_3321, undefined, t184182, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t184180, NM(154), SITE(118133), t184181, uint32_t(2)); }); });
(void)({ const Value t184183[] = {P14_77735, ({ const Value t184184[] = {G.E53r_3348}; call(G.half2_3316, undefined, t184184, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_3323, undefined, t184183, uint32_t(6)); });
(void)({ const Value t184185 = P14_77735; ({ const Value t184186[] = {({ const Value t184187[] = {TX(9377)}; call(G.shut_3318, undefined, t184187, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t184185, NM(169), SITE(118134), t184186, uint32_t(3)); }); });
(void)({ const Value t184188 = P14_77735; ({ const Value t184189[] = {({ const Value t184190[] = {TX(9378)}; call(G.run4_3319, undefined, t184190, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t184188, NM(1709), SITE(118135), t184189, uint32_t(4)); }); });
(void)({ const Value t184191[] = {P14_77735, ({ const Value t184192[] = {TX(9379)}; call(G.half2_3316, undefined, t184192, uint32_t(1)); }), ({ const Value t184193[] = {TX(9380)}; call(G.half2_3316, undefined, t184193, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_3325, undefined, t184191, uint32_t(5)); });
(void)({ const Value t184194 = P14_77735; ({ const Value t184195[] = {({ const Value t184196[] = {TX(9381)}; call(G.half2_3316, undefined, t184196, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.7)})})}; invoke(t184194, NM(192), SITE(118136), t184195, uint32_t(4)); }); });
(void)({ const Value t184197 = P14_77735; ({ const Value t184198[] = {({ const Value t184199[] = {TX(9382)}; call(G.shut_3318, undefined, t184199, uint32_t(1)); }), TX(1408), Value(0.9)}; invoke(t184197, NM(154), SITE(118137), t184198, uint32_t(3)); }); });
(void)({ const Value t184200 = P14_77735; ({ const Value t184201[] = {TX(9383), Value(1.2), TX(1408)}; invoke(t184200, NM(156), SITE(118138), t184201, uint32_t(3)); }); });
(void)({ const Value t184202 = P14_77735; ({ const Value t184203[] = {({ const Value t184204[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_3320, undefined, t184204, uint32_t(4)); }), TX(1408)}; invoke(t184202, NM(154), SITE(118139), t184203, uint32_t(2)); }); });
(void)({ const Value t184205 = P14_77735; ({ const Value t184206[] = {({ const Value t184207[] = {TX(9384)}; call(G.half2_3316, undefined, t184207, uint32_t(1)); }), TX(2336)}; invoke(t184205, NM(154), SITE(118140), t184206, uint32_t(2)); }); });
(void)({ const Value t184208 = P14_77735; ({ const Value t184209[] = {({ const Value t184210[] = {TX(9385)}; call(G.half2_3316, undefined, t184210, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t184208, NM(154), SITE(118141), t184209, uint32_t(2)); }); });
(void)({ const Value t184211 = P14_77735; ({ const Value t184212[] = {({ const Value t184213[] = {TX(9386)}; call(G.shut_3318, undefined, t184213, uint32_t(1)); }), TX(1400)}; invoke(t184211, NM(169), SITE(118142), t184212, uint32_t(2)); }); });
(void)({ const Value t184214 = P14_77735; ({ const Value t184215[] = {({ const Value t184216[] = {TX(9387)}; call(G.shut_3318, undefined, t184216, uint32_t(1)); }), TX(1408), Value(0.4)}; invoke(t184214, NM(169), SITE(118143), t184215, uint32_t(3)); }); });
(void)({ const Value t184217 = P14_77735; ({ const Value t184218[] = {({ const Value t184219[] = {TX(9388)}; call(G.half2_3316, undefined, t184219, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t184217, NM(154), SITE(118144), t184218, uint32_t(3)); }); });
Value W6_77736 = ({ const Value t184220[] = {TX(9389)}; call(G.half2_3316, undefined, t184220, uint32_t(1)); });
(void)({ const Value t184221 = P14_77735; ({ const Value t184222[] = {W6_77736}; invoke(t184221, NM(154), SITE(118145), t184222, uint32_t(1)); }); });
(void)({ const Value t184223 = P14_77735; ({ const Value t184224[] = {W6_77736, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.45), TX(1400), Value(0.1)}), listed({Value(0.8), TX(1339), Value(0.25)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t184223, NM(192), SITE(118146), t184224, uint32_t(4)); }); });
(void)({ const Value t184225 = P14_77735; ({ const Value t184226[] = {W6_77736, Value(0.4), TX(2299), Value(0.7)}; invoke(t184225, NM(156), SITE(118147), t184226, uint32_t(4)); }); });
(void)({ const Value t184227 = P14_77735; ({ const Value t184228[] = {({ const Value t184229[] = {TX(9390)}; call(G.half2_3316, undefined, t184229, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.26)}), listed({Value(0.7), TX(1400), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t184227, NM(192), SITE(118148), t184228, uint32_t(4)); }); });
(void)({ const Value t184230 = P14_77735; ({ const Value t184231[] = {({ const Value t184232[] = {TX(9391)}; call(G.half2_3316, undefined, t184232, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184230, NM(192), SITE(118149), t184231, uint32_t(4)); }); });
(void)({ const Value t184233 = P14_77735; ({ const Value t184234[] = {({ const Value t184235[] = {TX(9392)}; call(G.arch_3317, undefined, t184235, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t184233, NM(156), SITE(118150), t184234, uint32_t(4)); }); });
Value H5_77737 = ({ const Value t184236[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box5_3321, undefined, t184236, uint32_t(5)); });
(void)({ const Value t184237 = P14_77735; ({ const Value t184238[] = {H5_77737}; invoke(t184237, NM(154), SITE(118151), t184238, uint32_t(1)); }); });
(void)({ const Value t184239 = P14_77735; ({ const Value t184240[] = {H5_77737, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(0.25), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1400), Value(0.5)})})}; invoke(t184239, NM(192), SITE(118152), t184240, uint32_t(4)); }); });
(void)({ const Value t184241 = P14_77735; ({ const Value t184242[] = {H5_77737, Value(0.4), TX(2299), Value(0.6)}; invoke(t184241, NM(156), SITE(118153), t184242, uint32_t(4)); }); });
(void)({ const Value t184243 = P14_77735; ({ const Value t184244[] = {({ const Value t184245[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box5_3321, undefined, t184245, uint32_t(5)); }), TX(1621), Value(0.55)}; invoke(t184243, NM(154), SITE(118154), t184244, uint32_t(3)); }); });
(void)({ const Value t184246 = P14_77735; ({ const Value t184247[] = {TX(2329), ({ const Value t184248[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box5_3321, undefined, t184248, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t184246, NM(217), SITE(118155), t184247, uint32_t(3)); }); });
for (Walk t184249(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t184249.next();) { Value y_77739 = t184249.now();
(void)({ const Value t184250 = P14_77735; ({ const Value t184251[] = {glue({TX(9393), y_77739, TX(9394)}), Value(0.25), TX(1408), Value(0.3)}; invoke(t184250, NM(1709), SITE(118156), t184251, uint32_t(4)); }); });
}
(void)({ const Value t184252 = P14_77735; ({ const Value t184253[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t184252, NM(542), SITE(118157), t184253, uint32_t(4)); }); });
(void)({ const Value t184254 = P14_77735; ({ const Value t184255[] = {({ const Value t184256[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box5_3321, undefined, t184256, uint32_t(5)); }), TX(1408)}; invoke(t184254, NM(154), SITE(118158), t184255, uint32_t(2)); }); });
(void)({ const Value t184257 = P14_77735; ({ const Value t184258[] = {({ const Value t184259[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box5_3321, undefined, t184259, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t184257, NM(156), SITE(118159), t184258, uint32_t(4)); }); });
(void)({ const Value t184260 = P14_77735; ({ const Value t184261[] = {({ const Value t184262[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box5_3321, undefined, t184262, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t184260, NM(154), SITE(118160), t184261, uint32_t(2)); }); });
(void)({ const Value t184263 = P14_77735; ({ const Value t184264[] = {({ const Value t184265[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_3320, undefined, t184265, uint32_t(3)); }), TX(2336)}; invoke(t184263, NM(154), SITE(118161), t184264, uint32_t(2)); }); });
(void)({ const Value t184266 = P14_77735; ({ const Value t184267[] = {({ const Value t184268[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box5_3321, undefined, t184268, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t184266, NM(154), SITE(118162), t184267, uint32_t(2)); }); });
(void)({ const Value t184269 = P14_77735; ({ const Value t184270[] = {({ const Value t184271[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box5_3321, undefined, t184271, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t184269, NM(156), SITE(118163), t184270, uint32_t(4)); }); });
(void)({ const Value t184272 = P14_77735; ({ const Value t184273[] = {({ const Value t184274[] = {TX(9395)}; call(G.shut_3318, undefined, t184274, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t184272, NM(169), SITE(118164), t184273, uint32_t(3)); }); });
(void)({ const Value t184275 = P14_77735; ({ const Value t184276[] = {TX(142), ({ const Value t184277[] = {TX(9396)}; call(G.shut_3318, undefined, t184277, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t184275, NM(217), SITE(118165), t184276, uint32_t(3)); }); });
(void)({ const Value t184278 = P14_77735; ({ const Value t184279[] = {TX(1711), ({ const Value t184280[] = {TX(9397)}; call(G.shut_3318, undefined, t184280, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t184278, NM(217), SITE(118166), t184279, uint32_t(3)); }); });
(void)({ const Value t184281 = P14_77735; ({ const Value t184282[] = {TX(23), ({ const Value t184283[] = {TX(9398)}; call(G.shut_3318, undefined, t184283, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t184281, NM(217), SITE(118167), t184282, uint32_t(3)); }); });
for (Walk t184284(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t184284.next();) { Value y_77740 = t184284.now();
(void)({ const Value t184285 = P14_77735; ({ const Value t184286[] = {glue({TX(2322), y_77740, TX(9399)}), Value(0.22), TX(1408), Value(0.32)}; invoke(t184285, NM(1709), SITE(118168), t184286, uint32_t(4)); }); });
}
(void)({ const Value t184287 = P14_77735; ({ const Value t184288[] = {({ const Value t184289[] = {TX(9400)}; call(G.shut_3318, undefined, t184289, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t184287, NM(1710), SITE(118169), t184288, uint32_t(4)); }); });
Value B8_77738 = ({ const Value t184290[] = {TX(9401)}; call(G.half2_3316, undefined, t184290, uint32_t(1)); });
(void)({ const Value t184291 = P14_77735; ({ const Value t184292[] = {B8_77738}; invoke(t184291, NM(154), SITE(118170), t184292, uint32_t(1)); }); });
(void)({ const Value t184293 = P14_77735; ({ const Value t184294[] = {B8_77738, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.53), TX(1400), Value(0.55)}), listed({Value(0.55), TX(1400), Value(0.16)}), listed({Value(0.88), TX(1339), Value(0.06)}), listed({Value(0.9), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t184293, NM(192), SITE(118171), t184294, uint32_t(4)); }); });
(void)({ const Value t184295 = P14_77735; ({ const Value t184296[] = {({ const Value t184297[] = {TX(9402)}; call(G.arch_3317, undefined, t184297, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.95)}; invoke(t184295, NM(156), SITE(118172), t184296, uint32_t(4)); }); });
(void)({ const Value t184298 = P14_77735; ({ const Value t184299[] = {({ const Value t184300[] = {TX(9403)}; call(G.arch_3317, undefined, t184300, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t184298, NM(156), SITE(118173), t184299, uint32_t(4)); }); });
(void)({ const Value t184301 = P14_77735; ({ const Value t184302[] = {({ const Value t184303[] = {TX(9404)}; call(G.run4_3319, undefined, t184303, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t184301, NM(1709), SITE(118174), t184302, uint32_t(4)); }); });
(void)({ const Value t184304 = P14_77735; ({ const Value t184305[] = {({ const Value t184306[] = {TX(9405)}; call(G.half2_3316, undefined, t184306, uint32_t(1)); }), TX(1408)}; invoke(t184304, NM(154), SITE(118175), t184305, uint32_t(2)); }); });
(void)({ const Value t184307 = P14_77735; ({ const Value t184308[] = {TX(9406), Value(1.2), TX(1400)}; invoke(t184307, NM(156), SITE(118176), t184308, uint32_t(3)); }); });
(void)({ const Value t184309 = P14_77735; ({ const Value t184310[] = {({ const Value t184311[] = {TX(9407)}; call(G.shut_3318, undefined, t184311, uint32_t(1)); }), TX(1408)}; invoke(t184309, NM(154), SITE(118177), t184310, uint32_t(2)); }); });
(void)({ const Value t184312 = P14_77735; ({ const Value t184313[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t184312, NM(709), SITE(118178), t184313, uint32_t(5)); }); });
(void)({ const Value t184314 = P14_77735; ({ const Value t184315[] = {({ const Value t184316[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_3320, undefined, t184316, uint32_t(4)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t184314, NM(156), SITE(118179), t184315, uint32_t(4)); }); });
(void)({ const Value t184317 = P14_77735; ({ const Value t184318[] = {({ const Value t184319[] = {TX(9408)}; call(G.run4_3319, undefined, t184319, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t184317, NM(1709), SITE(118180), t184318, uint32_t(4)); }); });
(void)({ const Value t184320 = P14_77735; ({ const Value t184321[] = {({ const Value t184322[] = {TX(9409)}; call(G.shut_3318, undefined, t184322, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t184320, NM(1710), SITE(118181), t184321, uint32_t(4)); }); });
(void)({ const Value t184323 = P14_77735; ({ const Value t184324[] = {({ const Value t184325[] = {TX(9410)}; call(G.run4_3319, undefined, t184325, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t184323, NM(1709), SITE(118182), t184324, uint32_t(4)); }); });
return undefined;
}
// rear 112584
Value w13255(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78173 = c[0]; 
Value D9_78174 = ({ const Value t188561[] = {G.B10_3380}; call(G.sym_3368, undefined, t188561, uint32_t(1)); });
(void)({ const Value t188562 = P14_78173; ({ const Value t188563[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t188562, NM(513), SITE(119597), t188563, uint32_t(3)); }); });
(void)({ const Value t188564[] = {P14_78173, Value(124.0), Value(14.0), Value(33.0)}; call(G.under5_3374, undefined, t188564, uint32_t(4)); });
(void)({ const Value t188565 = P14_78173; ({ const Value t188566[] = {D9_78174}; invoke(t188565, NM(154), SITE(119598), t188566, uint32_t(1)); }); });
(void)({ const Value t188567[] = {P14_78173, D9_78174, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3372, undefined, t188567, uint32_t(5)); });
(void)({ const Value t188568[] = {P14_78173, D9_78174, Value(57.0), Value(62.6), Value(65.4), TX(1339), Value(0.55)}; call(G.band4_3373, undefined, t188568, uint32_t(7)); });
(void)({ const Value t188569[] = {P14_78173, D9_78174, Value(34.0), Value(46.0), Value(58.0), TX(1400), Value(0.4)}; call(G.band4_3373, undefined, t188569, uint32_t(7)); });
(void)({ const Value t188570[] = {P14_78173, TX(10205), TX(10206), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3375, undefined, t188570, uint32_t(6)); });
(void)({ const Value t188571 = P14_78173; ({ const Value t188572[] = {TX(10207), Value(0.4), TX(2299), Value(0.3)}; invoke(t188571, NM(1709), SITE(119599), t188572, uint32_t(4)); }); });
(void)({ const Value t188573 = P14_78173; ({ const Value t188574[] = {TX(10208), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.4), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t188573, NM(192), SITE(119600), t188574, uint32_t(4)); }); });
(void)({ const Value t188575 = P14_78173; ({ const Value t188576[] = {TX(10209), Value(0.5), TX(2299), Value(0.55)}; invoke(t188575, NM(156), SITE(119601), t188576, uint32_t(4)); }); });
(void)({ const Value t188577 = P14_78173; ({ const Value t188578[] = {TX(10210), Value(0.55), TX(2299), Value(0.85)}; invoke(t188577, NM(1709), SITE(119602), t188578, uint32_t(4)); }); });
(void)({ const Value t188579 = P14_78173; ({ const Value t188580[] = {TX(10211), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.5), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.22)})})}; invoke(t188579, NM(1710), SITE(119603), t188580, uint32_t(4)); }); });
(void)({ const Value t188581 = P14_78173; ({ const Value t188582[] = {({ const Value t188583[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3370, undefined, t188583, uint32_t(3)); }), TX(1400)}; invoke(t188581, NM(154), SITE(119604), t188582, uint32_t(2)); }); });
(void)({ const Value t188584 = P14_78173; ({ const Value t188585[] = {({ const Value t188586[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3370, undefined, t188586, uint32_t(3)); }), TX(2336)}; invoke(t188584, NM(154), SITE(119605), t188585, uint32_t(2)); }); });
(void)({ const Value t188587 = P14_78173; ({ const Value t188588[] = {TX(10212), Value(0.9), TX(1408)}; invoke(t188587, NM(156), SITE(119606), t188588, uint32_t(3)); }); });
(void)({ const Value t188589 = P14_78173; ({ const Value t188590[] = {TX(10213), Value(0.7), TX(1408), Value(0.9)}; invoke(t188589, NM(156), SITE(119607), t188590, uint32_t(4)); }); });
(void)({ const Value t188591 = P14_78173; ({ const Value t188592[] = {({ const Value t188593[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3370, undefined, t188593, uint32_t(4)); }), TX(1408)}; invoke(t188591, NM(154), SITE(119608), t188592, uint32_t(2)); }); });
Value L2_78175 = TX(10214);
(void)({ const Value t188594 = P14_78173; ({ const Value t188595[] = {L2_78175, TX(1408)}; invoke(t188594, NM(169), SITE(119609), t188595, uint32_t(2)); }); });
(void)({ const Value t188596 = P14_78173; ({ const Value t188597[] = {TX(23), TX(10215), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t188596, NM(217), SITE(119610), t188597, uint32_t(3)); }); });
Value C3_78176 = TX(10216);
(void)({ const Value t188598 = P14_78173; ({ const Value t188599[] = {C3_78176, TX(1591)}; invoke(t188598, NM(169), SITE(119611), t188599, uint32_t(2)); }); });
(void)({ const Value t188600 = P14_78173; ({ const Value t188601[] = {TX(1711), TX(10217), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t188600, NM(217), SITE(119612), t188601, uint32_t(3)); }); });
(void)({ const Value t188602 = P14_78173; ({ const Value t188603[] = {TX(2329), TX(10218)}; invoke(t188602, NM(217), SITE(119613), t188603, uint32_t(2)); }); });
(void)({ const Value t188604 = P14_78173; ({ const Value t188605[] = {({ const Value t188606[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3370, undefined, t188606, uint32_t(3)); }), TX(1410), Value(0.6)}; invoke(t188604, NM(169), SITE(119614), t188605, uint32_t(3)); }); });
(void)({ const Value t188607 = P14_78173; ({ const Value t188608[] = {({ const Value t188609[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3370, undefined, t188609, uint32_t(3)); }), TX(2318), Value(0.5)}; invoke(t188607, NM(169), SITE(119615), t188608, uint32_t(3)); }); });
(void)({ const Value t188610 = P14_78173; ({ const Value t188611[] = {C3_78176, Value(0.4), TX(8024), Value(0.9)}; invoke(t188610, NM(1709), SITE(119616), t188611, uint32_t(4)); }); });
(void)({ const Value t188612 = P14_78173; ({ const Value t188613[] = {({ const Value t188614[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3370, undefined, t188614, uint32_t(3)); }), Value(0.5), TX(8024), Value(0.9)}; invoke(t188612, NM(1709), SITE(119617), t188613, uint32_t(4)); }); });
(void)({ const Value t188615 = P14_78173; ({ const Value t188616[] = {({ const Value t188617[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3370, undefined, t188617, uint32_t(3)); }), TX(8024), Value(0.35)}; invoke(t188615, NM(169), SITE(119618), t188616, uint32_t(3)); }); });
(void)({ const Value t188618 = P14_78173; ({ const Value t188619[] = {({ const Value t188620[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3370, undefined, t188620, uint32_t(3)); }), Value(0.5), TX(8024), Value(0.8)}; invoke(t188618, NM(1709), SITE(119619), t188619, uint32_t(4)); }); });
(void)({ const Value t188621 = P14_78173; ({ const Value t188622[] = {({ const Value t188623[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3370, undefined, t188623, uint32_t(3)); }), TX(8024), Value(0.3)}; invoke(t188621, NM(169), SITE(119620), t188622, uint32_t(3)); }); });
(void)({ const Value t188624 = P14_78173; ({ const Value t188625[] = {L2_78175, Value(0.5), TX(2299), Value(0.8)}; invoke(t188624, NM(1709), SITE(119621), t188625, uint32_t(4)); }); });
(void)({ const Value t188626 = P14_78173; ({ const Value t188627[] = {TX(10219), Value(0.5), TX(2299), Value(0.75)}; invoke(t188626, NM(1709), SITE(119622), t188627, uint32_t(4)); }); });
Value N8_78177 = TX(10220);
(void)({ const Value t188628 = P14_78173; ({ const Value t188629[] = {N8_78177, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.8), TX(1400), Value(0.75)}), listed({Value(1.0), TX(1621), Value(0.85)})})}; invoke(t188628, NM(192), SITE(119623), t188629, uint32_t(4)); }); });
(void)({ const Value t188630 = P14_78173; ({ const Value t188631[] = {N8_78177, Value(0.4), TX(2299), Value(0.5)}; invoke(t188630, NM(156), SITE(119624), t188631, uint32_t(4)); }); });
(void)({ const Value t188632 = P14_78173; ({ const Value t188633[] = {({ const Value t188634[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t188634, uint32_t(5)); }), TX(1408)}; invoke(t188632, NM(154), SITE(119625), t188633, uint32_t(2)); }); });
(void)({ const Value t188635 = P14_78173; ({ const Value t188636[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t188635, NM(542), SITE(119626), t188636, uint32_t(4)); }); });
(void)({ const Value t188637 = P14_78173; ({ const Value t188638[] = {TX(10221), TX(1408)}; invoke(t188637, NM(154), SITE(119627), t188638, uint32_t(2)); }); });
(void)({ const Value t188639 = P14_78173; ({ const Value t188640[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t188639, NM(709), SITE(119628), t188640, uint32_t(5)); }); });
(void)({ const Value t188641 = P14_78173; ({ const Value t188642[] = {TX(10222), Value(0.5), TX(2299), Value(0.6)}; invoke(t188641, NM(1709), SITE(119629), t188642, uint32_t(4)); }); });
Value G14_78178 = TX(10223);
(void)({ const Value t188643 = P14_78173; ({ const Value t188644[] = {G14_78178}; invoke(t188643, NM(154), SITE(119630), t188644, uint32_t(1)); }); });
(void)({ const Value t188645 = P14_78173; ({ const Value t188646[] = {G14_78178, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.6), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t188645, NM(192), SITE(119631), t188646, uint32_t(4)); }); });
(void)({ const Value t188647 = P14_78173; ({ const Value t188648[] = {TX(10224), Value(0.5), TX(2299), Value(0.8)}; invoke(t188647, NM(156), SITE(119632), t188648, uint32_t(4)); }); });
(void)({ const Value t188649 = P14_78173; ({ const Value t188650[] = {TX(1405), TX(10225)}; invoke(t188649, NM(217), SITE(119633), t188650, uint32_t(2)); }); });
if (!truthy(get(get(P14_78173, NM(80), SITE(119634)), NM(946), SITE(119635)))) {
{
Value U2_78179 = TX(10226);
(void)({ const Value t188651 = P14_78173; ({ const Value t188652[] = {U2_78179}; invoke(t188651, NM(169), SITE(119636), t188652, uint32_t(1)); }); });
(void)({ const Value t188653 = P14_78173; ({ const Value t188654[] = {TX(10226), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.45), TX(1621), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t188653, NM(1708), SITE(119637), t188654, uint32_t(4)); }); });
(void)({ const Value t188655 = P14_78173; ({ const Value t188656[] = {TX(10227), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.45), TX(1621), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t188655, NM(1708), SITE(119638), t188656, uint32_t(4)); }); });
(void)({ const Value t188657 = P14_78173; ({ const Value t188658[] = {U2_78179, Value(0.4), TX(2299), Value(0.6)}; invoke(t188657, NM(1709), SITE(119639), t188658, uint32_t(4)); }); });
Value W6_78180 = TX(10228);
(void)({ const Value t188659 = P14_78173; ({ const Value t188660[] = {W6_78180}; invoke(t188659, NM(154), SITE(119640), t188660, uint32_t(1)); }); });
(void)({ const Value t188661 = P14_78173; ({ const Value t188662[] = {W6_78180, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t188661, NM(192), SITE(119641), t188662, uint32_t(4)); }); });
(void)({ const Value t188663 = P14_78173; ({ const Value t188664[] = {W6_78180, Value(0.4), TX(2299), Value(0.6)}; invoke(t188663, NM(156), SITE(119642), t188664, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 114737
Value w13351(const Call& c) { (void)c;     Value P14_78695 = c[0]; 
Value d_78696 = TX(11001);
(void)({ const Value t192328 = P14_78695; ({ const Value t192329[] = {d_78696, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192328, NM(192), SITE(121084), t192329, uint32_t(4)); }); });
(void)({ const Value t192330 = P14_78695; ({ const Value t192331[] = {TX(11002), Value(0.8), TX(1408), Value(0.9)}; invoke(t192330, NM(156), SITE(121085), t192331, uint32_t(4)); }); });
(void)({ const Value t192332 = P14_78695; ({ const Value t192333[] = {TX(11003), Value(0.8), TX(1408), Value(0.9)}; invoke(t192332, NM(156), SITE(121086), t192333, uint32_t(4)); }); });
return undefined;
}
// p 116392
Value f13413(Value r_79149, double t_79150, double c2_79145, double s2_79146) { 
return glue({({ const Value t195195 = Value(((num(r_79149) * c2_79145) - (t_79150 * s2_79146))); ({ const Value t195196[] = {Value(2.0)}; invoke(t195195, NM(145), SITE(122201), t195196, uint32_t(1)); }); }), TX(25), ({ const Value t195197 = Value(((num(r_79149) * s2_79146) + (t_79150 * c2_79145))); ({ const Value t195198[] = {Value(2.0)}; invoke(t195197, NM(145), SITE(122202), t195198, uint32_t(1)); }); })});
}
// draw 119347
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79950 = c[0]; Value L2_79951 = c[1]; Value X_79952 = c[2]; 
const Value t200709 = listOf(({ const Value t200708[] = {P14_79950, L2_79951, X_79952, made(SHAPE(1895), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3483, undefined, t200708, uint32_t(4)); })); Value x_79953 = element(t200709, 0.0); Value y_79954 = element(t200709, 1.0);
(void)({ const Value t200710[] = {P14_79950, ({ const Value t200711[] = {Value((num(x_79953) * 0.44)), Value(0.0), Value((num(x_79953) * 0.3)), Value((num(y_79954) - 4.0)), Value(4.0)}; call(G.between4_3493, undefined, t200711, uint32_t(5)); }), Value(0.0), y_79954, Value(0.1)}; call(G.raise_3486, undefined, t200710, uint32_t(5)); });
(void)({ const Value t200712[] = {P14_79950, ({ const Value t200713[] = {Value((num(x_79953) * 0.44)), Value(0.0), Value((num(x_79953) * 0.3)), Value((num(y_79954) - 4.0)), Value(4.0)}; call(G.two5_3491, undefined, t200713, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3485, undefined, t200712, uint32_t(4)); });
(void)({ const Value t200714[] = {P14_79950, Value((num(x_79953) * 0.6)), Value((num(x_79953) * 0.52)), Value((num(y_79954) * 0.26)), Value((num(y_79954) * 0.92)), Value((-2.4)), Value((num(x_79953) * 0.24)), made(SHAPE(1896), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing_3481, undefined, t200714, uint32_t(8)); });
(void)({ const Value t200715[] = {P14_79950, Value((num(x_79953) * 1.16)), Value((num(x_79953) * 1.2)), Value(0.0), add(L2_79951, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200715, uint32_t(8)); });
if (!truthy(get(get(P14_79950, NM(80), SITE(124162)), NM(355), SITE(124163)))) {
(void)({ const Value t200716 = P14_79950; ({ const Value t200717[] = {glue({TX(2295), ({ const Value t200718[] = {Value((num(x_79953) * 0.56))}; call(G.N5_3479, undefined, t200718, uint32_t(1)); }), TX(25), ({ const Value t200719[] = {Value((num(y_79954) * 0.3))}; call(G.N5_3479, undefined, t200719, uint32_t(1)); }), TX(8002), ({ const Value t200720[] = {Value((num(x_79953) * 0.66))}; call(G.N5_3479, undefined, t200720, uint32_t(1)); }), TX(25), ({ const Value t200721[] = {Value((num(y_79954) * 0.5))}; call(G.N5_3479, undefined, t200721, uint32_t(1)); }), TX(183), ({ const Value t200722[] = {Value((num(x_79953) * 0.5))}; call(G.N5_3479, undefined, t200722, uint32_t(1)); }), TX(25), ({ const Value t200723[] = {Value((num(y_79954) * 0.82))}; call(G.N5_3479, undefined, t200723, uint32_t(1)); }), TX(8002), ({ const Value t200724[] = {Value((num(x_79953) * 0.5))}; call(G.N5_3479, undefined, t200724, uint32_t(1)); }), TX(25), ({ const Value t200725[] = {Value((num(y_79954) * 0.5))}; call(G.N5_3479, undefined, t200725, uint32_t(1)); }), TX(183), ({ const Value t200726[] = {Value((num(x_79953) * 0.56))}; call(G.N5_3479, undefined, t200726, uint32_t(1)); }), TX(25), ({ const Value t200727[] = {Value((num(y_79954) * 0.3))}; call(G.N5_3479, undefined, t200727, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.3)}; invoke(t200716, NM(169), SITE(124164), t200717, uint32_t(3)); }); });
}
(void)({ const Value t200728 = P14_79950; ({ const Value t200729[] = {glue({TX(2295), ({ const Value t200730[] = {Value((num(x_79953) * 0.54))}; call(G.N5_3479, undefined, t200730, uint32_t(1)); }), TX(25), ({ const Value t200731[] = {Value((num(y_79954) * 0.3))}; call(G.N5_3479, undefined, t200731, uint32_t(1)); }), TX(2296), ({ const Value t200732[] = {Value((num(x_79953) * 0.78))}; call(G.N5_3479, undefined, t200732, uint32_t(1)); }), TX(25), ({ const Value t200733[] = {Value((num(y_79954) * 0.27))}; call(G.N5_3479, undefined, t200733, uint32_t(1)); }), TX(2296), ({ const Value t200734[] = {Value((num(x_79953) * 0.76))}; call(G.N5_3479, undefined, t200734, uint32_t(1)); }), TX(25), ({ const Value t200735[] = {Value((num(y_79954) * 0.32))}; call(G.N5_3479, undefined, t200735, uint32_t(1)); }), TX(2296), ({ const Value t200736[] = {Value((num(x_79953) * 0.55))}; call(G.N5_3479, undefined, t200736, uint32_t(1)); }), TX(25), ({ const Value t200737[] = {Value((num(y_79954) * 0.35))}; call(G.N5_3479, undefined, t200737, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t200728, NM(169), SITE(124165), t200729, uint32_t(3)); }); });
return undefined;
}
// draw 119742
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80225 = c[0]; Value L2_80226 = c[1]; Value X_80227 = c[2]; 
const Value t201438 = listOf(({ const Value t201437[] = {P14_80225, L2_80226, X_80227, made(SHAPE(1903), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3494, undefined, t201437, uint32_t(4)); })); Value x_80228 = element(t201438, 0.0); Value y_80229 = element(t201438, 1.0);
(void)({ const Value t201439[] = {P14_80225, Value((num(x_80228) * 0.52)), Value(6.0), Value(13.0), Value((num(x_80228) * 0.26)), Value(3.0)}; call(G.slits_3487, undefined, t201439, uint32_t(6)); });
(void)({ y_80229; undefined; });
return undefined;
}
// COLOUR 119832
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value i_80249 = c[0]; Value v_80250 = c[1]; 
Value p_80251 = ({ const Value t201467 = ({ const Value t201466[] = {i_80249, v_80250}; call(G.paintOf2_1073, undefined, t201466, uint32_t(2)); }); truthy(t201467) ? t201467 : Value(object()); });
return listed({({ const Value t201468[] = {(truthy(({ const Value t201469 = regex(TX(12589), ""); ({ const Value t201470[] = {({ const Value t201471 = get(p_80251, NM(99), SITE(124263)); truthy(t201471) ? t201471 : TX(26); })}; invoke(t201469, NM(186), SITE(124264), t201470, uint32_t(1)); }); })) ? get(p_80251, NM(99), SITE(124262)) : TX(12588))}; call(G.hex6_3498, undefined, t201468, uint32_t(1)); }), (truthy(get(p_80251, NM(38), SITE(124268))) ? ({ const Value t201472[] = {get(p_80251, NM(38), SITE(124265))}; call(G.hex6_3498, undefined, t201472, uint32_t(1)); }) : (truthy(get(p_80251, NM(472), SITE(124267))) ? ({ const Value t201473[] = {get(p_80251, NM(472), SITE(124266))}; call(G.hex6_3498, undefined, t201473, uint32_t(1)); }) : null))});
}
// draw 120435
Value w13653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80434 = c[0]; Value K_80435 = c[1]; Value s2_80436 = c[2]; Value t202119 = c[3]; if (t202119.undef()) t202119 = Value(array()); Value more7_80437 = t202119; 
Value live3_80438 = ({ Value t202121; t202121 = ({ const Value t202122 = get(get(A3_80434, NM(32), SITE(124982)), NM(1362), SITE(124983)); if (t202122.none()) goto L202120; get(t202122, NM(757), SITE(124984)); }); L202120: t202121; });
(void)({ const Value t202123 = null; set(self, NM(892), t202123, SITE(124985)); t202123; });
if (((!truthy(({ Value t202125; t202125 = ({ const Value t202126 = live3_80438; if (t202126.none()) goto L202124; get(t202126, NM(148), SITE(124986)); }); L202124: t202125; })) && !truthy(get(get(self, NM(524), SITE(124987)), NM(148), SITE(124988)))) && !truthy(lengthOf(more7_80437, SITE(124989))))) {
return Value(0.0);
}
({ const Value t202127 = self; const Value t202129 = get(t202127, NM(86), SITE(124990)); const double t202130 = (num(t202129) + 1.0); set(t202127, NM(86), Value(t202130), SITE(124991)); t202130; });
const Value t202131 = A3_80434; needObject(t202131); Value T4_80439 = get(t202131, NM(1405), SITE(124992)); Value eye3_80440 = get(t202131, NM(772), SITE(124993)); Value w_80441 = get(t202131, NM(32), SITE(124994)); Value l_80442 = Value(array());
Value add9_80443 = Value(function(w13654, "add9", 8, {s2_80436, T4_80439, w_80441, eye3_80440, A3_80434, l_80442, self}, 2));
for (Walk t202132(more7_80437); t202132.next();) { Value m3_80460 = t202132.now();
{
Value q2_80461 = ({ const Value t202133[] = {get(m3_80460, NM(1), SITE(124995)), get(m3_80460, NM(76), SITE(124996)), Value((30.0 - num(get(m3_80460, NM(80), SITE(124997))))), get(m3_80460, NM(263), SITE(124998)), get(m3_80460, NM(603), SITE(124999)), get(m3_80460, NM(730), SITE(125000)), get(m3_80460, NM(229), SITE(125001))}; call(add9_80443, undefined, t202133, uint32_t(7)); });
if (truthy(q2_80461)) {
{
(void)({ const Value t202134 = get(m3_80460, NM(498), SITE(125002)); set(q2_80461, NM(498), t202134, SITE(125003)); t202134; });
if (({ Value t202135 = get(m3_80460, NM(161), SITE(125004)); !equal(t202135, ({ 0.0; undefined; })); })) {
(void)({ const Value t202136 = get(m3_80460, NM(161), SITE(125005)); set(q2_80461, NM(33), t202136, SITE(125006)); t202136; });
}
(void)({ const Value t202137 = get(m3_80460, NM(2889), SITE(125007)); set(q2_80461, NM(2889), t202137, SITE(125008)); t202137; });
(void)({ const Value t202138 = get(m3_80460, NM(2890), SITE(125009)); set(q2_80461, NM(2890), t202138, SITE(125010)); t202138; });
}
}
}
}
for (Walk t202139(({ const Value t202143 = ({ Value t202141; t202141 = ({ const Value t202142 = live3_80438; if (t202142.none()) goto L202140; invoke(t202142, NM(1114), SITE(125011), nullptr, uint32_t(0)); }); L202140: t202141; }); truthy(t202143) ? t202143 : Value(array()); })); t202139.next();) { Value g_80462 = t202139.now();
{
for (Walk t202144(get(g_80462, NM(156), SITE(125012))); t202144.next();) { Value b_80464 = t202144.now();
{
Value p_80465 = f1441(g_80462, b_80464, K_80435);
if (!truthy(p_80465)) {
continue;
}
Value k_80466 = get(b_80464, NM(148), SITE(125013)); Value B8_80467 = get(p_80465, NM(766), SITE(125014)); double half5_80468 = ((({ Value t202146 = ({ const Value t202145 = get(B8_80467, NM(263), SITE(125015)); truthy(t202145) ? t202145 : Value(0.0); }); Jmax(Jmax(num(t202146), (num(get(B8_80467, NM(401), SITE(125016))) * 0.85)), 0.6); }) * 1.3) * num(k_80466)); Value up6_80469 = add(({ double t202150 = ((({ Value t202148 = ({ const Value t202147 = get(B8_80467, NM(969), SITE(125017)); truthy(t202147) ? t202147 : Value(0.0); }); Jmax(num(t202148), (num(get(B8_80467, NM(401), SITE(125018))) * 1.25)); }) * 1.12) * num(k_80466)); add(Value(t202150), ({ const Value t202149 = get(get(p_80465, NM(80), SITE(125019)), NM(964), SITE(125020)); !t202149.none() ? t202149 : Value(0.0); })); }), Value(0.15));
Value id_80470 = ({ Value t202151 = add(get(g_80462, NM(86), SITE(125021)), TX(102)); add(t202151, get(b_80464, NM(327), SITE(125022))); });
(void)({ const Value t202152[] = {id_80470, get(b_80464, NM(76), SITE(125023)), get(b_80464, NM(74), SITE(125024)), Value((half5_80468 * 2.0)), up6_80469, Value(0.3), Value(function(w13655, "", 0, {K_80435, p_80465, b_80464, id_80470, g_80462, self}, 2))}; call(add9_80443, undefined, t202152, uint32_t(7)); });
}
}
if (truthy(get(g_80462, NM(1621), SITE(125025)))) {
{
Value m3_80471 = get(g_80462, NM(1621), SITE(125026)); Value id_80472 = add(get(g_80462, NM(86), SITE(125027)), TX(12608));
(void)({ const Value t202153[] = {id_80472, get(m3_80471, NM(76), SITE(125028)), get(m3_80471, NM(74), SITE(125029)), Value(2.2), Value(2.3), Value(0.2), Value(function(w13656, "", 0, {K_80435, m3_80471, id_80472, self}, 2))}; call(add9_80443, undefined, t202153, uint32_t(7)); });
}
}
Value e_80463 = ({ const Value t202154 = w_80441; ({ const Value t202155[] = {Value(({ Value t202156 = get(g_80462, NM(81), SITE(125030)); (num(t202156) - G.SIGN_1025); }))}; invoke(t202154, NM(87), SITE(125031), t202155, uint32_t(1)); }); });
(void)({ const Value t202157[] = {add(get(g_80462, NM(86), SITE(125032)), TX(12609)), Value(({ Value t202158 = get(g_80462, NM(81), SITE(125033)); (num(t202158) - G.SIGN_1025); })), Value(((30.0 - num(({ const Value t202159 = get(e_80463, NM(314), SITE(125034)); !t202159.none() ? t202159 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w13657, "", 0, {K_80435, g_80462}, 2)), Value(true)}; call(add9_80443, undefined, t202157, uint32_t(8)); });
}
}
for (Walk t202160(get(self, NM(524), SITE(125035))); t202160.next();) { const Value t202161 = listOf(t202160.now()); Value k_80473 = element(t202161, 0.0); Value q2_80474 = element(t202161, 1.0);
if (({ Value t202162 = get(q2_80474, NM(907), SITE(125036)); !equal(t202162, get(self, NM(86), SITE(125037))); })) {
(void)({ const Value t202163 = self; ({ const Value t202164[] = {k_80473}; invoke(t202163, NM(881), SITE(125038), t202164, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_80442, SITE(125039)))) {
return Value(0.0);
}
Value due2_80444 = ({ const Value t202167 = ({ const Value t202165 = l_80442; ({ const Value t202166[] = {Value(function(w13658, "", 1, {}, 2))}; invoke(t202165, NM(4), SITE(125040), t202166, uint32_t(1)); }); }); ({ const Value t202168[] = {Value(function(w13659, "", 2, {}, 2))}; invoke(t202167, NM(21), SITE(125041), t202168, uint32_t(1)); }); });
double n3_80445 = 0.0;
for (Walk t202169(due2_80444); t202169.next();) { Value q2_80478 = t202169.now();
{
if (({ double t202171 = ({ const double t202170 = n3_80445; n3_80445 = (t202170 + 1.0); t202170; }); (t202171 >= G.BUDGET_3524); })) {
break;
}
(void)({ const Value t202172 = self; ({ const Value t202173[] = {K_80435, q2_80478}; invoke(t202172, NM(229), SITE(125042), t202173, uint32_t(2)); }); });
}
}
const Value t202174 = self; needObject(t202174); Value gl_80446 = get(t202174, NM(278), SITE(125043)); Value d_80447 = get(t202174, NM(755), SITE(125044));
(void)({ const Value t202175 = l_80442; set(self, NM(892), t202175, SITE(125045)); t202175; });
(void)({ const Value t202176 = gl_80446; ({ const Value t202177[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202176, NM(150), SITE(125046), t202177, uint32_t(2)); }); });
(void)({ const Value t202178 = l_80442; ({ const Value t202179[] = {Value(function(w13660, "", 2, {}, 2))}; invoke(t202178, NM(21), SITE(125047), t202179, uint32_t(1)); }); });
for (Walk t202180(l_80442); t202180.next();) { Value q2_80481 = t202180.now();
{
if (!truthy(get(q2_80481, NM(93), SITE(125048)))) {
continue;
}
double S37_80482 = ({ Value t202181 = get(get(q2_80481, NM(93), SITE(125049)), NM(32), SITE(125050)); (num(t202181) / num(get(q2_80481, NM(1122), SITE(125051)))); }); double x02_80483 = ((-S37_80482) / 2.0); double x12_80484 = (S37_80482 / 2.0); double y02_80485 = (-num(get(q2_80481, NM(3019), SITE(125052)))); double y12_80486 = (S37_80482 - num(get(q2_80481, NM(3019), SITE(125053)))); double x_80487 = ({ Value t202182 = get(q2_80481, NM(0), SITE(125054)); (num(t202182) - num(element(eye3_80440, 0.0))); }); double y_80488 = ({ Value t202183 = get(q2_80481, NM(33), SITE(125055)); (num(t202183) - num(element(eye3_80440, 1.0))); }); double z_80489 = ({ Value t202184 = get(q2_80481, NM(32), SITE(125056)); (num(t202184) - num(element(eye3_80440, 2.0))); }); double a2_80490 = ({ const double t202185 = Jhypot(x_80487, z_80489); truthy(t202185) ? t202185 : 1.0; }); double cx_80491 = ((-z_80489) / a2_80490); double cz_80492 = (x_80487 / a2_80490);
double j_80493 = 0.0;
for (Walk t202186(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t202186.next();) { const Value t202187 = listOf(t202186.now()); Value u_80494 = element(t202187, 0.0); Value v_80495 = element(t202187, 1.0);
{
double X_80496 = (truthy(u_80494) ? x12_80484 : x02_80483);
(void)({ const double t202189 = (x_80487 + (cx_80491 * X_80496)); put(d_80447, Value(({ const double t202188 = j_80493; j_80493 = (t202188 + 1.0); t202188; })), Value(t202189)); t202189; });
(void)({ double t202192 = ({ const double t202190 = j_80493; j_80493 = (t202190 + 1.0); t202190; }); ({ const double t202191 = (y_80488 + (truthy(v_80495) ? y02_80485 : y12_80486)); put(d_80447, Value(t202192), Value(t202191)); t202191; }); });
(void)({ const double t202194 = (z_80489 + (cz_80492 * X_80496)); put(d_80447, Value(({ const double t202193 = j_80493; j_80493 = (t202193 + 1.0); t202193; })), Value(t202194)); t202194; });
(void)({ const Value t202196 = u_80494; put(d_80447, Value(({ const double t202195 = j_80493; j_80493 = (t202195 + 1.0); t202195; })), t202196); t202196; });
(void)({ const Value t202198 = v_80495; put(d_80447, Value(({ const double t202197 = j_80493; j_80493 = (t202197 + 1.0); t202197; })), t202198); t202198; });
}
}
(void)({ const Value t202199 = gl_80446; ({ const Value t202200[] = {get(q2_80481, NM(93), SITE(125057))}; invoke(t202199, NM(887), SITE(125058), t202200, uint32_t(1)); }); });
(void)({ const Value t202201 = gl_80446; ({ const Value t202202[] = {TX(2248), d_80447, Value(30.0)}; invoke(t202201, NM(757), SITE(125059), t202202, uint32_t(3)); }); });
}
}
return lengthOf(l_80442, SITE(125060));
}
// side7 120620
Value f13677(double a2_80619, double b_80620, Value y03_80621, Value y13_80622, Value c2_80623, Value q2_80624, double o_80625, Value k_80605, Value L2_80590, double near11_80598, Value W6_80601, Value C3_80595, Value U2_80593, Value V3_80594) { if (missing(q2_80624)) q2_80624 = k_80605; if (missing(o_80625)) o_80625 = 0.0; 
return ({ const Value t202488 = L2_80590; ({ const Value t202489[] = {f13676(a2_80619, y03_80621, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), f13676(b_80620, y03_80621, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), f13676(b_80620, y13_80622, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), f13676(a2_80619, y13_80622, Value((near11_80598 * num(add(W6_80601, Value(o_80625))))), C3_80595, U2_80593, V3_80594), c2_80623, q2_80624}; invoke(t202488, NM(1588), SITE(125286), t202489, uint32_t(6)); }); });
}
// v 122760
Value w13864(const Call& c) { (void)c;     Value t_81855 = c[0]; Value s2_81856 = c[1]; 
return Value(({ Value t205918 = ({ const Value t205912 = get(t_81855, NM(2243), SITE(128323)); truthy(t205912) ? t205912 : Value(0.0); }); (num(t205918) / num(({ const Value t205917 = ({ const Value t205916 = ({ Value t205914; t205914 = ({ const Value t205915 = get(s2_81856, NM(1938), SITE(128324)); if (t205915.none()) goto L205913; get(t205915, NM(252), SITE(128325)); }); L205913: t205914; }); truthy(t205916) ? t205916 : get(s2_81856, NM(1938), SITE(128326)); }); truthy(t205917) ? t205917 : Value(60.0); }))); }));
}
// large 123245
Value w13913(const Call& c) { Globals& G = *now_; (void)c;     Value i_82079 = c[0]; 
Value q2_82080 = ({ const Value t206250 = G.mains_3629; ({ const Value t206251[] = {i_82079}; invoke(t206250, NM(147), SITE(128588), t206251, uint32_t(1)); }); });
if (!truthy(q2_82080)) {
(void)({ const Value t206252 = G.mains_3629; ({ const Value t206253[] = {i_82079, (q2_82080 = ({ const Value t206257 = ({ const Value t206255 = ({ const Value t206254[] = {i_82079}; call(G.norm2_3628, undefined, t206254, uint32_t(1)); }); ({ const Value t206256[] = {Value(function(w13914, "", 1, {}, 2))}; invoke(t206255, NM(4), SITE(128589), t206256, uint32_t(1)); }); }); ({ const Value t206258[] = {Value(function(w13915, "", 1, {}, 2))}; invoke(t206257, NM(41), SITE(128590), t206258, uint32_t(1)); }); }))}; invoke(t206252, NM(150), SITE(128591), t206253, uint32_t(2)); }); });
}
return q2_82080;
}
// function 123897
Value w14008(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_82600 = c.fn->held_()[0];  Value p_82602 = c[0]; Value i_82603 = c[1]; 
return listed({Value(({ Value t207375 = element(p_82602, 0.0); (num(t207375) * num(get(self, NM(81), SITE(129543)))); })), element(p_82602, 1.0), Value((equal(i_82603, Value(0.0)) || equal(i_82603, Value((num(lengthOf(a2_82600, SITE(129544))) - 1.0)))))});
}
// door 124288
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82729 = c[0]; 
(void)({ const Value t207878 = D9_82729; ({ const Value t207879[] = {TX(12795), Value(0.45), TX(1408), Value(0.7)}; invoke(t207878, NM(156), SITE(129810), t207879, uint32_t(4)); }); });
Value I2_82730 = TX(12796);
(void)({ const Value t207880 = D9_82729; ({ const Value t207881[] = {I2_82730, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t207880, NM(154), SITE(129811), t207881, uint32_t(2)); }); });
(void)({ const Value t207882 = D9_82729; ({ const Value t207883[] = {I2_82730, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t207882, NM(192), SITE(129812), t207883, uint32_t(2)); }); });
for (Walk t207884(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t207884.next();) { Value h4_82731 = t207884.now();
(void)({ const Value t207885 = D9_82729; ({ const Value t207886[] = {listed({listed({Value(25.0), h4_82731}), listed({Value(70.0), h4_82731})}), Value(0.35), TX(1408), Value(0.45)}; invoke(t207885, NM(156), SITE(129813), t207886, uint32_t(4)); }); });
}
(void)({ const Value t207887 = D9_82729; ({ const Value t207888[] = {I2_82730, Value(0.4), TX(1408), Value(0.7)}; invoke(t207887, NM(306), SITE(129814), t207888, uint32_t(4)); }); });
(void)({ const Value t207889 = D9_82729; ({ const Value t207890[] = {({ const Value t207891 = D9_82729; ({ const Value t207892[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t207891, NM(204), SITE(129815), t207892, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t207889, NM(154), SITE(129816), t207890, uint32_t(2)); }); });
(void)({ const Value t207893 = D9_82729; ({ const Value t207894[] = {({ const Value t207895 = D9_82729; ({ const Value t207896[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t207895, NM(204), SITE(129817), t207896, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t207893, NM(306), SITE(129818), t207894, uint32_t(4)); }); });
(void)({ const Value t207897 = D9_82729; ({ const Value t207898[] = {({ const Value t207899 = D9_82729; ({ const Value t207900[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t207899, NM(204), SITE(129819), t207900, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t207897, NM(154), SITE(129820), t207898, uint32_t(4)); }); });
(void)({ const Value t207901 = D9_82729; ({ const Value t207902[] = {TX(12797), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t207901, NM(154), SITE(129821), t207902, uint32_t(4)); }); });
(void)({ const Value t207903 = D9_82729; ({ const Value t207904[] = {TX(12798), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t207903, NM(156), SITE(129822), t207904, uint32_t(5)); }); });
(void)({ const Value t207905[] = {D9_82729, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_3649, undefined, t207905, uint32_t(4)); });
return undefined;
}
// door 124574
Value w14056(const Call& c) { (void)c;     Value D9_82775 = c[0]; 
Value T4_82776 = TX(12854);
(void)({ const Value t208211 = D9_82775; ({ const Value t208212[] = {T4_82776, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t208211, NM(154), SITE(129964), t208212, uint32_t(2)); }); });
(void)({ const Value t208213 = D9_82775; ({ const Value t208214[] = {T4_82776, listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.55), TX(1408), Value(0.42)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208213, NM(192), SITE(129965), t208214, uint32_t(2)); }); });
(void)({ const Value t208215 = D9_82775; ({ const Value t208216[] = {TX(12855), Value(0.45), TX(1408), Value(0.8)}; invoke(t208215, NM(156), SITE(129966), t208216, uint32_t(4)); }); });
(void)({ const Value t208217 = D9_82775; ({ const Value t208218[] = {TX(12835), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t208217, NM(156), SITE(129967), t208218, uint32_t(4)); }); });
(void)({ const Value t208219 = D9_82775; ({ const Value t208220[] = {({ const Value t208221 = D9_82775; ({ const Value t208222[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t208221, NM(204), SITE(129968), t208222, uint32_t(5)); }); }), TX(1408)}; invoke(t208219, NM(154), SITE(129969), t208220, uint32_t(2)); }); });
(void)({ const Value t208223 = D9_82775; ({ const Value t208224[] = {TX(12856), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t208223, NM(192), SITE(129970), t208224, uint32_t(3)); }); });
(void)({ const Value t208225 = D9_82775; ({ const Value t208226[] = {TX(12857), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t208225, NM(154), SITE(129971), t208226, uint32_t(4)); }); });
(void)({ const Value t208227 = D9_82775; ({ const Value t208228[] = {TX(12858), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t208227, NM(156), SITE(129972), t208228, uint32_t(5)); }); });
return undefined;
}
// health 125503
Value w14119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// mug 126061
Value w14221(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_3744;
}
// robot 126068
Value w14228(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_3762;
}
// silencer 126527
Value w14285(const Call& c) { Globals& G = *now_; (void)c;     Value p_83368 = c[0]; Value t210206 = c[1]; if (t210206.undef()) t210206 = Value(object()); Value s2_83369 = t210206; 
Value C3_83370 = (truthy(get(s2_83369, NM(1313), SITE(131218))) ? TX(2428) : TX(3531));
(void)({ const Value t210207 = p_83368; ({ const Value t210208[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_83369, NM(1313), SITE(131219))) ? TX(4018) : G.RUST3_3710), Value(0.05)}; invoke(t210207, NM(215), SITE(131220), t210208, uint32_t(3)); }); });
(void)({ const Value t210209 = p_83368; ({ const Value t210210[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t210211 = p_83368; ({ const Value t210212[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(13032)}), listed({Value(0.6), C3_83370}), listed({Value(1.0), (truthy(get(s2_83369, NM(1313), SITE(131221))) ? TX(13033) : TX(13034))})}; invoke(t210211, NM(192), SITE(131222), t210212, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t210209, NM(97), SITE(131223), t210210, uint32_t(7)); }); });
(void)({ const Value t210213 = p_83368; ({ const Value t210214[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C3_83370, Value(0.055)}; invoke(t210213, NM(215), SITE(131224), t210214, uint32_t(3)); }); });
if (!truthy(get(s2_83369, NM(1313), SITE(131225)))) {
{
(void)({ const Value t210215 = p_83368; ({ const Value t210216[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(13035), Value(0.0)}; invoke(t210215, NM(80), SITE(131226), t210216, uint32_t(5)); }); });
(void)({ const Value t210217 = p_83368; ({ const Value t210218[] = {Value(0.12), Value(0.06), Value(0.016), TX(13035), Value(0.0)}; invoke(t210217, NM(80), SITE(131227), t210218, uint32_t(5)); }); });
}
}
return undefined;
}
// function 126754
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83461 = c[0]; 
{ double n3_83462 = 0.0;
for (; (n3_83462 < 4.0); (n3_83462 = (n3_83462 + 1.0))) {
(void)({ const Value t210584 = p2_83461; ({ const Value t210585[] = {Value(0.0), Value(0.0), Value(function(w14310, "", 1, {}, 2)), Value((({ double t210586 = n3_83462; (t210586 * G.TAU58_3700); }) / 4.0))}; invoke(t210584, NM(404), SITE(131420), t210585, uint32_t(4)); }); });
} }
return undefined;
}
// chip 127476
Value w14403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83768 = c[0]; Value from3_83769 = c[1]; const Value t211314 = c[2]; needObject(t211314); Value px3_83770 = get(t211314, NM(1723), SITE(131864)); Value py2_83771 = get(t211314, NM(3163), SITE(131865)); Value k_83772 = get(t211314, NM(107), SITE(131866)); Value span6_83773 = get(t211314, NM(142), SITE(131867)); Value D9_83774 = get(t211314, NM(827), SITE(131868)); Value X02_83775 = get(t211314, NM(88), SITE(131869)); Value Y02_83776 = get(t211314, NM(3164), SITE(131870)); Value W6_83777 = get(t211314, NM(736), SITE(131871)); Value H5_83778 = get(t211314, NM(176), SITE(131872)); Value calm2_83779 = get(t211314, NM(726), SITE(131873)); Value ex_83780 = get(t211314, NM(1648), SITE(131874)); Value ey_83781 = get(t211314, NM(3165), SITE(131875)); 
Value F6_83782 = get(x_83768, NM(247), SITE(131876));
Value t_83783 = null;
for (Walk t211315(get(self, NM(156), SITE(131877))); t211315.next();) { Value q2_83784 = t211315.now();
{
double u_83785 = ({ Value t211316 = get(q2_83784, NM(1143), SITE(131878)); (num(t211316) / num(get(q2_83784, NM(839), SITE(131879)))); }); double a2_83786 = (({ double t211317 = (std::sin((M_PI * Jmin(1.0, (((u_83785 * 1.6) > 1.0) ? (0.5 + ((u_83785 - 0.625) / 0.75)) : (u_83785 * 0.8))))) * num(get(q2_83784, NM(1366), SITE(131880)))); (t211317 * num(get(self, NM(1735), SITE(131881)))); }) * num(calm2_83779)); double up6_83787 = ({ Value t211318 = get(q2_83784, NM(1143), SITE(131882)); (num(t211318) * num(get(q2_83784, NM(354), SITE(131883)))); }); double tall_83788 = (Jmin(num(get(q2_83784, NM(969), SITE(131884))), (0.12 + (up6_83787 * 1.25))) * num(k_83772));
if (((a2_83786 < 0.03) || (tall_83788 < 5.0))) {
continue;
}
double lean5_83789 = ((-(0.05 + (0.09 * num(get(self, NM(237), SITE(131885)))))) * num(k_83772)); Value base9_83790 = add(px3_83770, Value(((num(get(q2_83784, NM(6), SITE(131886))) * num(span6_83773)) * num(k_83772))));
(void)({ lean5_83789; undefined; });
double w_83791 = std::ceil((((num(get(q2_83784, NM(263), SITE(131887))) * 3.4) * num(k_83772)) * num(D9_83774))); double h4_83792 = std::ceil((tall_83788 * num(D9_83774))); double x02_83793 = Jround((num(add(Value((num(base9_83790) * num(D9_83774))), ex_83780)) - (w_83791 / 2.0))); double y02_83794 = Jround((num(add(Value((num(py2_83771) * num(D9_83774))), ey_83781)) - h4_83792)); double sl_83795 = Jmax(2.0, (2.0 * num(D9_83774))); double n3_83796 = (std::ceil((h4_83792 / sl_83795)) + 1.0); Value R3_83797 = ({ const Value t211320 = self; Value t211319 = get(t211320, NM(573), SITE(131888)); if (!truthy(t211319)) { t211319 = Value(array()); set(t211320, NM(573), t211319, SITE(131889)); } t211319; });
(void)({ Value t211321 = t_83783; if (!truthy(t211321)) { t211321 = (truthy(from3_83769) ? ({ const Value t211322 = F6_83782; ({ const Value t211323[] = {from3_83769}; invoke(t211322, NM(3166), SITE(131890), t211323, uint32_t(1)); }); }) : ({ const Value t211324 = F6_83782; ({ const Value t211325[] = {x_83768, X02_83775, Y02_83776, W6_83777, H5_83778}; invoke(t211324, NM(3167), SITE(131891), t211325, uint32_t(5)); }); })); t_83783 = t211321; } t211321; });
(void)({ const double t211326 = (n3_83796 * 3.0); set(R3_83797, NM(7), Value(t211326), SITE(131892)); t211326; });
{ double i_83798 = 0.0;
for (; (i_83798 < n3_83796); (i_83798 = (i_83798 + 1.0))) {
{
double j_83799 = Jmin(h4_83792, (i_83798 * sl_83795)); double m3_83800 = (((h4_83792 - j_83799) / num(D9_83774)) / num(k_83772)); double f3_83801 = (1.0 - (j_83799 / h4_83792)); double amp_83802 = ((((num(D9_83774) * num(k_83772)) * 0.034) * a2_83786) * (1.0 - (0.45 * f3_83801)));
(void)({ const double t211328 = j_83799; put(R3_83797, Value((i_83798 * 3.0)), Value(t211328)); t211328; });
(void)({ double t211333 = ((i_83798 * 3.0) + 1.0); ({ const double t211332 = (amp_83802 * num(({ Value t211331 = ({ const Value t211329[] = {Value(((m3_83800 * 6.0) - (up6_83787 * 6.0))), get(q2_83784, NM(81), SITE(131893))}; call(G.noise2_3798, undefined, t211329, uint32_t(2)); }); add(t211331, Value((0.3 * num(({ const Value t211330[] = {Value(((m3_83800 * 13.0) - (up6_83787 * 12.0))), add(get(q2_83784, NM(81), SITE(131894)), Value(3.0))}; call(G.noise2_3798, undefined, t211330, uint32_t(2)); }))))); }))); put(R3_83797, Value(t211333), Value(t211332)); t211332; }); });
(void)({ double t211336 = ((i_83798 * 3.0) + 2.0); ({ const double t211335 = ((amp_83802 * 0.4) * num(({ const Value t211334[] = {Value(((m3_83800 * 7.0) - (up6_83787 * 8.0))), add(get(q2_83784, NM(81), SITE(131895)), Value(5.0))}; call(G.noise2_3798, undefined, t211334, uint32_t(2)); }))); put(R3_83797, Value(t211336), Value(t211335)); t211335; }); });
}
} }
(void)({ const Value t211337 = F6_83782; ({ const Value t211338[] = {x_83768, t_83783, (truthy(from3_83769) ? Value(0.0) : X02_83775), (truthy(from3_83769) ? Value(0.0) : Y02_83776), Value(x02_83793), Value(y02_83794), Value(w_83791), R3_83797, Value((((0.02 * num(k_83772)) * num(D9_83774)) * a2_83786)), G.SOFT5_3799}; invoke(t211337, NM(411), SITE(131896), t211338, uint32_t(10)); }); });
}
}
return undefined;
}
// function 128777
Value w14511(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t212696 = get(self, NM(2268), SITE(132762)); const Value t212698 = get(t212696, NM(3200), SITE(132763)); const double t212699 = (num(t212698) - 0.35); set(t212696, NM(3200), Value(t212699), SITE(132764)); t212699; });
(void)({ const Value t212700 = get(self, NM(2268), SITE(132765)); const Value t212702 = get(t212700, NM(3201), SITE(132766)); const double t212703 = (num(t212702) - 0.3); set(t212700, NM(3201), Value(t212703), SITE(132767)); t212703; });
return undefined;
}
// function 129721
Value w14557(const Call& c) { (void)c;   const Value lh_84694 = c.fn->held_()[0];  Value p_84703 = c[0]; 
return Value(less(element(p_84703, 1.0), lh_84694, 3));
}
// stop 130481
Value w14607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_85095 = get(self, NM(484), SITE(135180));
return Value((num(({ Value t215336 = get(f3_85095, NM(507), SITE(135181)); add(t215336, ({ const Value t215335 = ({ Value t215333; t215333 = ({ const Value t215334 = get(self, NM(1051), SITE(135182)); if (t215334.none()) goto L215332; get(t215334, NM(192), SITE(135183)); }); L215332: t215333; }); truthy(t215335) ? t215335 : Value(0.0); })); })) - 0.1));
}
// engine 130629
Value w14619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_85240 = get(self, NM(484), SITE(135378));
return Value(({ Value t215594 = (truthy(get(self, NM(1115), SITE(135388))) ? ({ Value t215591 = get(get(self, NM(571), SITE(135379)), NM(339), SITE(135380)); add(t215591, get(get(self, NM(99), SITE(135381)), NM(1805), SITE(135382))); }) : Value(({ Value t215593 = ({ Value t215592 = get(f3_85240, NM(297), SITE(135383)); add(t215592, get(get(self, NM(99), SITE(135384)), NM(1805), SITE(135385))); }); (num(t215593) - num(get(get(self, NM(99), SITE(135386)), NM(525), SITE(135387)))); }))); (num(t215594) - (num(get(get(self, NM(571), SITE(135389)), NM(1738), SITE(135390))) * 0.5)); }));
}
// ahead 130979
Value w14652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85388 = c[0]; Value box10_85389 = c[1]; Value st4_85390 = c[2]; Value q2_85391 = c[3]; 
if (truthy(({ const Value t215924 = get(q2_85391, NM(1305), SITE(135701)); !truthy(t215924) ? t215924 : ({ const Value t215923 = ({ Value t215918; t215918 = ({ const Value t215919 = get(q2_85391, NM(1412), SITE(135702)); if (t215919.none()) goto L215917; get(t215919, NM(1747), SITE(135703)); }); L215917: t215918; }); truthy(t215923) ? t215923 : Value(((equal(get(q2_85391, NM(1305), SITE(135704)), Value(1.0)) && equal(({ Value t215921; t215921 = ({ const Value t215922 = get(q2_85391, NM(1412), SITE(135705)); if (t215922.none()) goto L215920; get(t215922, NM(9), SITE(135706)); }); L215920: t215921; }), TX(2523))) && equal(get(get(get(q2_85391, NM(1412), SITE(135707)), NM(99), SITE(135708)), NM(9), SITE(135709)), TX(1209)))); }); }))) {
(void)(q2_85391 = ({ Obj* t215925 = object(2); copyInto(t215925, q2_85391); t215925->put(NM(1305), Value(0.0)); Value{t215925}; }));
}
(void)({ const double t215926 = 0.0; set(self, NM(1748), Value(t215926), SITE(135710)); t215926; });
Value t_85392 = get(self, NM(93), SITE(135711)); Value now3_85393 = ({ const Value t215927 = G.TICK_13; invoke(t215927, NM(907), SITE(135712), nullptr, uint32_t(0)); }); Value dt_85394 = ({ const Value t215928[] = {Value(((num(now3_85393) - num(get(self, NM(1276), SITE(135713)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_3903, undefined, t215928, uint32_t(3)); });
(void)({ const Value t215929 = now3_85393; set(self, NM(1276), t215929, SITE(135714)); t215929; });
if (truthy(get(self, NM(1993), SITE(135715)))) {
return null;
}
if (truthy(({ const Value t215933 = get(self, NM(1353), SITE(135716)); !truthy(t215933) ? t215933 : ({ const bool t215932 = ({ Value t215930 = get(get(self, NM(1353), SITE(135717)), NM(32), SITE(135718)); !equal(t215930, get(t_85392, NM(90), SITE(135719))); }); t215932 ? Value(t215932) : ({ const Value t215931 = get(get(self, NM(1353), SITE(135720)), NM(278), SITE(135721)); invoke(t215931, NM(1091), SITE(135722), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t215934 = get(get(self, NM(1353), SITE(135723)), NM(278), SITE(135724)); invoke(t215934, NM(1091), SITE(135725), nullptr, uint32_t(0)); }))) {
(void)({ const Value t215935 = self; ({ const Value t215936[] = {now3_85393}; invoke(t215935, NM(1091), SITE(135726), t215936, uint32_t(1)); }); });
}
(void)({ const Value t215937 = self; invoke(t215937, NM(82), SITE(135727), nullptr, uint32_t(0)); });
(void)({ const Value t215938 = now3_85393; set(self, NM(1520), t215938, SITE(135728)); t215938; });
}
}
if (truthy(({ const Value t215939 = get(self, NM(1520), SITE(135729)); !truthy(t215939) ? t215939 : Value(((num(now3_85393) - num(get(self, NM(1520), SITE(135730)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t215940 = false; set(self, NM(1878), Value(t215940), SITE(135731)); t215940; });
Value want_85395 = ({ const Value t215941 = self; invoke(t215941, NM(1376), SITE(135732), nullptr, uint32_t(0)); });
if ((!truthy(want_85395) && less(get(self, NM(107), SITE(135733)), Value(0.0), 2))) {
{
(void)({ const Value t215942 = self; invoke(t215942, NM(730), SITE(135734), nullptr, uint32_t(0)); });
return null;
}
}
if (({ Value t215943 = get(self, NM(6), SITE(135735)); equal(t215943, get(t_85392, NM(94), SITE(135736))); })) {
return null;
}
(void)({ const Value t215944 = get(t_85392, NM(94), SITE(135737)); set(self, NM(6), t215944, SITE(135738)); t215944; });
if (!truthy(get(self, NM(1353), SITE(135739)))) {
{
{ try {
(void)({ const Value t215947 = ({ const Value t215946[] = {get(t_85392, NM(90), SITE(135740))}; construct(G.Ahead_3592, t215946, uint32_t(1)); }); set(self, NM(1353), t215947, SITE(135741)); t215947; });
}
 catch (Thrown& t215945) { (void)t215945; Value e2_85407 = t215945.v;
(void)({ const Value t215948 = global(NM(2151), SITE(135742)); ({ const Value t215949[] = {TX(13286), get(e2_85407, NM(2312), SITE(135743))}; invoke(t215948, NM(58), SITE(135744), t215949, uint32_t(2)); }); });
(void)({ const Value t215950 = TX(13287); set(self, NM(1993), t215950, SITE(135745)); t215950; });
return null;
} }
}
}
(void)({ const Value t215951 = get(self, NM(455), SITE(135746)); ({ const Value t215952[] = {({ const Value t215953 = G.TICK_13; invoke(t215953, NM(6), SITE(135747), nullptr, uint32_t(0)); })}; invoke(t215951, NM(370), SITE(135748), t215952, uint32_t(1)); }); });
Value bare6_85396 = ({ const Value t215955 = ({ const Value t215954 = get(self, NM(1690), SITE(135749)); !truthy(t215954) ? t215954 : Value(!equal(get(x_85388, NM(278), SITE(135750)), Value(true))); }); !truthy(t215955) ? t215955 : Value(!!truthy(get(get(x_85388, NM(1461), SITE(135751)), NM(3271), SITE(135752)))); });
Value i_85397 = ({ const Value t215957 = ({ const Value t215956[] = {get(st4_85390, NM(9), SITE(135753))}; call(G.bodyOf_158, undefined, t215956, uint32_t(1)); }); set(self, NM(898), t215957, SITE(135754)); t215957; }); Value A3_85398 = element(G.ART_1119, i_85397); Value p_85399 = ({ const Value t215958[] = {get(st4_85390, NM(9), SITE(135755))}; call(G.worn_1078, undefined, t215958, uint32_t(1)); }); Value id_85400 = ({ Value t215964 = ({ Value t215961 = ({ Value t215960 = add(add(TX(613), i_85397), TX(102)); add(t215960, ({ const Value t215959 = get(p_85399, NM(86), SITE(135756)); truthy(t215959) ? t215959 : TX(26); })); }); add(t215961, get(p_85399, NM(99), SITE(135757))); }); add(t215964, ({ const Value t215963 = ({ const Value t215962 = get(p_85399, NM(38), SITE(135758)); truthy(t215962) ? t215962 : get(p_85399, NM(472), SITE(135759)); }); truthy(t215963) ? t215963 : TX(26); })); }); Value len_85401 = lengthOf(A3_85398, SITE(135760));
(void)({ const Value t215965 = id_85400; set(self, NM(167), t215965, SITE(135761)); t215965; });
(void)({ const Value t215966 = get(st4_85390, NM(81), SITE(135762)); set(self, NM(3263), t215966, SITE(135763)); t215966; });
double dpr2_85402 = ({ Value t215969 = get(get(self, NM(455), SITE(135764)), NM(929), SITE(135765)); Jmin(num(t215969), ({ Value t215968 = get(get(x_85388, NM(1461), SITE(135766)), NM(51), SITE(135767)); (num(t215968) / Jmax(1.0, num(({ const Value t215967 = get(get(x_85388, NM(1461), SITE(135768)), NM(3272), SITE(135769)); truthy(t215967) ? t215967 : get(box10_85389, NM(32), SITE(135770)); })))); })); });
(void)({ const Value t215970 = null; set(self, NM(142), t215970, SITE(135771)); t215970; });
(void)({ const Value t215973 = (less(get(self, NM(107), SITE(135775)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_85391, NM(445), SITE(135772))))) : ({ const Value t215971[] = {({ Value t215972 = get(self, NM(354), SITE(135773)); add(t215972, Value((num((truthy(get(q2_85391, NM(445), SITE(135774))) ? dt_85394 : Value((-num(dt_85394))))) / 0.6))); })}; call(G.clamp20_3903, undefined, t215971, uint32_t(1)); })); set(self, NM(354), t215973, SITE(135776)); t215973; });
Value near11_85403 = (truthy(get(q2_85391, NM(1305), SITE(135778))) ? Value(0.0) : ({ const Value t215974 = get(q2_85391, NM(173), SITE(135777)); truthy(t215974) ? t215974 : Value(0.0); })); Value l0_85404 = (truthy(get(q2_85391, NM(1305), SITE(135780))) ? Value(0.0) : ({ const Value t215975 = get(q2_85391, NM(3273), SITE(135779)); truthy(t215975) ? t215975 : Value(0.0); })); Value e_85405 = ({ const Value t215976[] = {Value(((std::fabs(num(({ const Value t215977 = get(st4_85390, NM(141), SITE(135781)); truthy(t215977) ? t215977 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_3903, undefined, t215976, uint32_t(1)); });
(void)({ const Value t215978 = l0_85404; set(get(get(self, NM(1353), SITE(135782)), NM(287), SITE(135783)), NM(799), t215978, SITE(135784)); t215978; });
Value r_85406 = ({ const Value t215979 = get(self, NM(1353), SITE(135785)); ({ const Value t215980[] = {x_85388, box10_85389, ({ Obj* t215981 = object(18); copyInto(t215981, st4_85390); copyInto(t215981, (truthy(l0_85404) ? made(SHAPE(1091), {Value(({ double t215983 = (num(l0_85404) * (1.0 - ({ double t215982 = ((0.15 * num(e_85405)) * num(e_85405)); (t215982 * (3.0 - (2.0 * num(e_85405)))); }))); (t215983 * (1.0 + (0.28 * num(near11_85403)))); }))}) : Value(object()))); t215981->put(NM(2306), Value(dpr2_85402)); t215981->put(NM(240), bare6_85396); t215981->put(NM(757), Value(1.0)); t215981->put(NM(173), near11_85403); t215981->put(NM(772), ((equal(get(q2_85391, NM(1305), SITE(135787)), Value(2.0)) && !truthy(({ Value t215987; t215987 = ({ const Value t215988 = element(G.ENDS_3497, i_85397); if (t215988.none()) goto L215986; get(t215988, NM(3150), SITE(135788)); }); L215986: t215987; }))) ? TX(12648) : ({ const Value t215985 = ({ Value t215984 = G.EYE4_3904; element(t215984, get(q2_85391, NM(1305), SITE(135786))); }); truthy(t215985) ? t215985 : TX(298); }))); t215981->put(NM(512), ({ Value t215992 = ({ const Value t215989[] = {i_85397}; call(G.seat2_3674, undefined, t215989, uint32_t(1)); }); add(t215992, Value((equal(get(q2_85391, NM(1305), SITE(135789)), Value(2.0)) ? (num(({ const Value t215990[] = {i_85397, box10_85389, ({ const Value t215991[] = {box10_85389}; call(G.scaleOf_3905, undefined, t215991, uint32_t(1)); })}; call(G.aside3_3670, undefined, t215990, uint32_t(3)); })) / 100.0) : 0.0))); })); t215981->put(NM(401), ({ const Value t215993[] = {Value((num(get(A3_85398, NM(338), SITE(135790))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_3903, undefined, t215993, uint32_t(3)); })); t215981->put(NM(3073), ({ const Value t215994[] = {i_85397}; call(G.lensOf_3696, undefined, t215994, uint32_t(1)); })); t215981->put(NM(11), len_85401); t215981->put(NM(1412), get(q2_85391, NM(1412), SITE(135791))); t215981->put(NM(3094), get(q2_85391, NM(3094), SITE(135792))); t215981->put(NM(3072), (truthy(get(q2_85391, NM(263), SITE(135795))) ? ({ const Value t215995 = self; ({ const Value t215996[] = {i_85397, box10_85389, q2_85391}; invoke(t215995, NM(263), SITE(135793), t215996, uint32_t(3)); }); }) : ({ const Value t215997 = self; ({ const Value t215998[] = {i_85397, box10_85389, q2_85391}; invoke(t215997, NM(395), SITE(135794), t215998, uint32_t(3)); }); }))); t215981->put(NM(508), Value(({ double t216005 = Jmax(0.0, ((num(len_85401) / 2.0) - 2.2)); (t216005 + ({ double t216004 = (truthy(get(q2_85391, NM(263), SITE(135796))) ? 15.0 : 10.5); (t216004 * num(({ const Value t216003 = ({ Value t216000; t216000 = ({ const Value t216002 = ({ const Value t216001 = get(st4_85390, NM(63), SITE(135797)); if (t216001.none()) goto L215999; get(t216001, NM(1689), SITE(135798)); }); if (t216002.none()) goto L215999; get(t216002, NM(1690), SITE(135799)); }); L215999: t216000; }); truthy(t216003) ? t216003 : Value(0.0); }))); })); }))); t215981->put(NM(614), Value(({ double t216011 = (truthy(get(q2_85391, NM(263), SITE(135800))) ? 3.4 : 3.0); (t216011 * num(({ const Value t216010 = ({ Value t216007; t216007 = ({ const Value t216009 = ({ const Value t216008 = get(st4_85390, NM(63), SITE(135801)); if (t216008.none()) goto L216006; get(t216008, NM(1689), SITE(135802)); }); if (t216009.none()) goto L216006; get(t216009, NM(1690), SITE(135803)); }); L216006: t216007; }); truthy(t216010) ? t216010 : Value(0.0); }))); }))); t215981->put(NM(570), (less(get(self, NM(107), SITE(135806)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(107), SITE(135805)), Value(0.0), 2) ? Value(0.001) : get(self, NM(107), SITE(135804))))); t215981->put(NM(898), made(SHAPE(2024), {get(q2_85391, NM(1412), SITE(135807)), Value(less(({ const Value t216015 = ({ Value t216013; t216013 = ({ const Value t216014 = get(st4_85390, NM(63), SITE(135808)); if (t216014.none()) goto L216012; get(t216014, NM(1681), SITE(135809)); }); L216012: t216013; }); !t216015.none() ? t216015 : Value(2.0); }), Value(1.0), 1)), id_85400, i_85397, made(SHAPE(2025), {i_85397, ({ Obj* t216016 = object(1); copyInto(t216016, p_85399); Value{t216016}; }), Value(true)}), ({ const Value t216017 = get(q2_85391, NM(180), SITE(135810)); truthy(t216017) ? t216017 : Value(0.0); }), ({ const Value t216021 = ({ Value t216019; t216019 = ({ const Value t216020 = get(st4_85390, NM(218), SITE(135811)); if (t216020.none()) goto L216018; get(t216020, NM(510), SITE(135812)); }); L216018: t216019; }); truthy(t216021) ? t216021 : Value(0.0); }), get(st4_85390, NM(804), SITE(135813)), get(q2_85391, NM(2078), SITE(135814))})); Value{t215981}; })}; invoke(t215979, NM(271), SITE(135815), t215980, uint32_t(3)); }); });
(void)({ const bool t216022 = !!truthy(r_85406); set(self, NM(1878), Value(t216022), SITE(135816)); t216022; });
if (truthy(bare6_85396)) {
(void)({ const Value t216023 = self; ({ const Value t216024[] = {get(x_85388, NM(1461), SITE(135817)), box10_85389}; invoke(t216023, NM(603), SITE(135818), t216024, uint32_t(2)); }); });
}
if ((!truthy(r_85406) || (less(get(self, NM(107), SITE(135819)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1353), SITE(135820)), NM(947), SITE(135821)), NM(815), SITE(135822)))))) {
return null;
}
if (truthy(({ const bool t216026 = equal(get(q2_85391, NM(1305), SITE(135823)), Value(1.0)); !t216026 ? Value(t216026) : ({ const Value t216025[] = {i_85397}; call(G.lensOf_3696, undefined, t216025, uint32_t(1)); }); }))) {
{
Value O2_85408 = get(get(self, NM(1353), SITE(135824)), NM(947), SITE(135825)); Value v_85409 = ({ const Value t216027 = get(st4_85390, NM(141), SITE(135826)); truthy(t216027) ? t216027 : Value(0.0); }); Value h4_85410 = ({ const Value t216028 = get(p_85399, NM(99), SITE(135827)); ({ const Value t216029[] = {TX(1325), TX(26)}; invoke(t216028, NM(1497), SITE(135828), t216029, uint32_t(2)); }); }); Value body3_85411 = ({ const Value t216030 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t216031[] = {Value(function(w14653, "", 1, {h4_85410}, 2))}; invoke(t216030, NM(41), SITE(135829), t216031, uint32_t(1)); }); });
(void)f4128(x_85388, box10_85389, made(SHAPE(2026), {i_85397, get(r_85406, NM(154), SITE(135830)), get(r_85406, NM(1732), SITE(135831)), get(st4_85390, NM(81), SITE(135832)), v_85409, body3_85411, Value(function(w14654, "tone", 1, {r_85406}, 2)), Value(({ double t216033 = (({ double t216032 = (((truthy(get(get(self, NM(1353), SITE(135833)), NM(37), SITE(135834))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t216032 * num(get(O2_85408, NM(516), SITE(135835)))); }) / 0.0048); (t216033 / Jmax(90.0, (num(v_85409) * num(v_85409)))); })), (less(get(self, NM(107), SITE(135837)), Value(1.0), 3) ? Value(1.0) : get(self, NM(107), SITE(135836)))}));
}
}
if (truthy(({ const bool t216037 = equal(get(q2_85391, NM(1305), SITE(135838)), Value(2.0)); !t216037 ? Value(t216037) : ({ Value t216035; t216035 = ({ const Value t216036 = element(G.ENDS_3497, i_85397); if (t216036.none()) goto L216034; get(t216036, NM(3150), SITE(135839)); }); L216034: t216035; }); }))) {
{
Value O2_85414 = get(get(self, NM(1353), SITE(135840)), NM(947), SITE(135841)); double v_85415 = std::fabs(num(({ const Value t216038 = get(st4_85390, NM(141), SITE(135842)); truthy(t216038) ? t216038 : Value(0.0); }))); Value k_85416 = ({ const Value t216039[] = {box10_85389}; call(G.scaleOf_3905, undefined, t216039, uint32_t(1)); }); Value H5_85417 = get(r_85406, NM(91), SITE(135843)); Value open10_85418 = ({ const Value t216041 = ({ const Value t216040 = get(element(G.ENDS_3497, i_85397), NM(605), SITE(135844)); truthy(t216040) ? t216040 : get(get(element(G.ENDS_3497, i_85397), NM(3150), SITE(135845)), NM(425), SITE(135846)); }); truthy(t216041) ? t216041 : get(A3_85398, NM(425), SITE(135847)); }); Value J4_85419 = get(get(self, NM(1353), SITE(135848)), NM(2688), SITE(135849)); Value T4_85420 = ({ Value t216043; t216043 = ({ const Value t216044 = J4_85419; if (t216044.none()) goto L216042; get(t216044, NM(3150), SITE(135850)); }); L216042: t216043; }); Value w_85421 = get(q2_85391, NM(1412), SITE(135851)); Value cx_85422 = ({ Value t216045 = get(box10_85389, NM(0), SITE(135852)); add(t216045, Value((num(get(box10_85389, NM(32), SITE(135853))) / 2.0))); }); double ax2_85423 = (num(cx_85422) - (num(({ const Value t216046[] = {i_85397, box10_85389, k_85416}; call(G.aside3_3670, undefined, t216046, uint32_t(3)); })) * num(k_85416))); Value cy_85424 = ({ Value t216047 = get(box10_85389, NM(33), SITE(135854)); add(t216047, get(r_85406, NM(1732), SITE(135855))); }); double m3_85425 = (truthy(get(get(self, NM(1353), SITE(135856)), NM(37), SITE(135857))) ? (-1.0) : 1.0); Value hit2_85426 = (truthy(({ const Value t216048 = T4_85420; !truthy(t216048) ? t216048 : Value(equal(get(w_85421, NM(9), SITE(135858)), TX(2523))); })) ? made(SHAPE(2027), {k_85416, Value(ax2_85423), cy_85424}) : null); Value side7_85427 = ({ const Value t216050 = ({ Value t216049 = made(SHAPE(2028), {Value((-1.0)), Value(1.0)}); element(t216049, get(get(element(G.ENDS_3497, i_85397), NM(3150), SITE(135859)), NM(77), SITE(135860))); }); truthy(t216050) ? t216050 : Value(0.0); });
(void)({ const Value t216051 = x_85388; invoke(t216051, NM(54), SITE(135861), nullptr, uint32_t(0)); });
if (truthy(T4_85420)) {
{
double f3_85428 = (70.0 * num(k_85416)); double dx_85429 = ((m3_85425 * num(get(T4_85420, NM(0), SITE(135862)))) * f3_85428); double dy_85430 = ({ double t216054 = ((-num(get(T4_85420, NM(33), SITE(135863)))) * f3_85428); (t216054 + ({ double t216053 = Jpow(num(({ const Value t216052 = get(J4_85419, NM(896), SITE(135864)); truthy(t216052) ? t216052 : Value(0.0); })), 2.0); (t216053 * num(get(box10_85389, NM(155), SITE(135865)))); })); }); double z_85431 = ({ double t216056 = (1.0 / (1.0 - num(({ const Value t216055[] = {Value((num(get(T4_85420, NM(173), SITE(135866))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_3903, undefined, t216055, uint32_t(3)); })))); Jmax(t216056, (1.0 + ((2.0 * std::fabs(dx_85429)) / num(get(box10_85389, NM(32), SITE(135867)))))); });
(void)({ const Value t216057 = x_85388; invoke(t216057, NM(132), SITE(135868), nullptr, uint32_t(0)); });
(void)({ const Value t216058 = x_85388; ({ const Value t216059[] = {get(box10_85389, NM(0), SITE(135869)), get(box10_85389, NM(33), SITE(135870)), get(box10_85389, NM(32), SITE(135871)), get(box10_85389, NM(155), SITE(135872))}; invoke(t216058, NM(227), SITE(135873), t216059, uint32_t(4)); }); });
(void)({ const Value t216060 = x_85388; invoke(t216060, NM(254), SITE(135874), nullptr, uint32_t(0)); });
(void)({ const Value t216061 = x_85388; ({ const Value t216062[] = {add(cx_85422, Value(dx_85429)), add(cy_85424, Value(dy_85430))}; invoke(t216061, NM(153), SITE(135875), t216062, uint32_t(2)); }); });
(void)({ const Value t216063 = x_85388; ({ const Value t216064[] = {Value(z_85431), Value(z_85431)}; invoke(t216063, NM(128), SITE(135876), t216064, uint32_t(2)); }); });
(void)({ const Value t216065 = x_85388; ({ const Value t216066[] = {Value((-num(cx_85422))), Value((-num(cy_85424)))}; invoke(t216065, NM(153), SITE(135877), t216066, uint32_t(2)); }); });
if (!truthy(get(J4_85419, NM(896), SITE(135878)))) {
{
(void)({ const Value t216067 = TX(5108); set(x_85388, NM(49), t216067, SITE(135879)); t216067; });
(void)({ const Value t216068 = x_85388; ({ const Value t216069[] = {get(box10_85389, NM(0), SITE(135880)), Value((num(({ Value t216070 = get(box10_85389, NM(33), SITE(135881)); add(t216070, get(box10_85389, NM(155), SITE(135882))); })) - 1.0)), get(box10_85389, NM(32), SITE(135883)), get(box10_85389, NM(155), SITE(135884))}; invoke(t216068, NM(235), SITE(135885), t216069, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t216072 = ({ const Value t216071 = hit2_85426; !truthy(t216071) ? t216071 : Value(!truthy(get(element(G.ENDS_3497, i_85397), NM(605), SITE(135886)))); }); !truthy(t216072) ? t216072 : get(get(element(G.ENDS_3497, i_85397), NM(3150), SITE(135887)), NM(2076), SITE(135888)); }))) {
(void)({ const Value t216073[] = {x_85388, w_85421, ({ Obj* t216074 = object(3); copyInto(t216074, hit2_85426); t216074->put(NM(523), Value(((-num(side7_85427)) * 24.0))); t216074->put(NM(233), get(r_85406, NM(233), SITE(135889))); Value{t216074}; })}; call(G.sheet7_5938, undefined, t216073, uint32_t(3)); });
}
}
}
if ((!truthy(open10_85418) && less(get(self, NM(107), SITE(135890)), Value(1.0), 3))) {
(void)({ const Value t216075 = get(self, NM(228), SITE(135891)); ({ const Value t216076[] = {x_85388, box10_85389, made(SHAPE(2029), {k_85416, Value((ax2_85423 - num(get(box10_85389, NM(0), SITE(135892))))), get(r_85406, NM(1732), SITE(135893)), dt_85394, Value(v_85415), Value((truthy(({ const Value t216080 = get(H5_85417, NM(427), SITE(135896)); truthy(t216080) ? t216080 : get(H5_85417, NM(209), SITE(135897)); })) ? 0.0 : ({ Value t216079 = ({ const Value t216077 = get(H5_85417, NM(69), SITE(135894)); truthy(t216077) ? t216077 : Value(0.0); }); (num(t216079) * (1.0 - num(({ const Value t216078 = get(H5_85417, NM(856), SITE(135895)); truthy(t216078) ? t216078 : Value(0.0); })))); }))), Value((truthy(({ const Value t216084 = get(H5_85417, NM(427), SITE(135900)); truthy(t216084) ? t216084 : get(H5_85417, NM(209), SITE(135901)); })) ? 0.0 : ({ Value t216083 = ({ const Value t216081 = get(H5_85417, NM(69), SITE(135898)); truthy(t216081) ? t216081 : Value(0.0); }); (num(t216083) * num(({ const Value t216082 = get(H5_85417, NM(856), SITE(135899)); truthy(t216082) ? t216082 : Value(0.0); }))); }))), get(get(element(G.ENDS_3497, i_85397), NM(3150), SITE(135902)), NM(77), SITE(135903)), get(r_85406, NM(233), SITE(135904)), get(get(r_85406, NM(233), SITE(135905)), NM(179), SITE(135906))})}; invoke(t216075, NM(271), SITE(135907), t216076, uint32_t(3)); }); });
}
if (truthy(({ const Value t216085 = hit2_85426; !truthy(t216085) ? t216085 : Value(!truthy(open10_85418)); }))) {
(void)({ const Value t216086[] = {x_85388, w_85421, ({ Obj* t216087 = object(3); copyInto(t216087, hit2_85426); t216087->put(NM(179), get(get(r_85406, NM(233), SITE(135908)), NM(179), SITE(135909))); t216087->put(NM(77), ({ const Value t216088 = side7_85427; truthy(t216088) ? t216088 : Value((-1.0)); })); Value{t216087}; })}; call(G.pane8_5939, undefined, t216086, uint32_t(3)); });
}
(void)({ const Value t216089 = get(self, NM(3150), SITE(135910)); ({ const Value t216090[] = {x_85388, box10_85389, made(SHAPE(2030), {Value(!truthy(get(q2_85391, NM(1862), SITE(135911)))), i_85397, get(q2_85391, NM(2072), SITE(135912)), ({ Value t216092; t216092 = ({ const Value t216094 = ({ const Value t216093 = get(q2_85391, NM(2072), SITE(135913)); if (t216093.none()) goto L216091; get(t216093, NM(1983), SITE(135914)); }); if (t216094.none()) goto L216091; get(t216094, NM(2160), SITE(135915)); }); L216091: t216092; }), get(q2_85391, NM(93), SITE(135916)), Value(Jmax(0.001, num(dt_85394))), p_85399, get(r_85406, NM(233), SITE(135917)), ({ const Value t216095 = get(q2_85391, NM(180), SITE(135918)); truthy(t216095) ? t216095 : Value(0.0); }), get(st4_85390, NM(93), SITE(135919)), Value(dpr2_85402), ({ double t216102 = ({ double t216097 = (truthy(get(get(self, NM(1353), SITE(135920)), NM(37), SITE(135921))) ? (-1.0) : 1.0); (t216097 * num(({ const Value t216096[] = {Value(((((2.7 * 24.0) * num(get(O2_85414, NM(516), SITE(135922)))) / 0.0048) / Jmax(90.0, (v_85415 * v_85415)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_3903, undefined, t216096, uint32_t(3)); }))); }); add(Value(t216102), ({ const Value t216101 = ({ Value t216099; t216099 = ({ const Value t216100 = T4_85420; if (t216100.none()) goto L216098; get(t216100, NM(335), SITE(135923)); }); L216098: t216099; }); truthy(t216101) ? t216101 : Value(0.0); })); }), get(r_85406, NM(1732), SITE(135924)), get(self, NM(142), SITE(135925)), k_85416, (({ Value t216105 = get(box10_85389, NM(32), SITE(135927)); less(t216105, get(box10_85389, NM(155), SITE(135928)), 1); }) ? ({ const Value t216103 = G.Cab_3680; ({ const Value t216104[] = {i_85397, box10_85389, k_85416, q2_85391}; invoke(t216103, NM(3270), SITE(135926), t216104, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(107), SITE(135930)), Value(1.0), 3) ? Value(1.0) : get(self, NM(107), SITE(135929)))})}; invoke(t216089, NM(271), SITE(135931), t216090, uint32_t(3)); }); });
if (truthy(({ const Value t216106 = hit2_85426; !truthy(t216106) ? t216106 : Value(!truthy(open10_85418)); }))) {
{
Value C3_85432 = get(element(G.ENDS_3497, i_85397), NM(3150), SITE(135932));
(void)({ const Value t216107[] = {x_85388, w_85421, made(SHAPE(2031), {k_85416, Value((ax2_85423 + (num(get(get(C3_85432, NM(513), SITE(135933)), NM(0), SITE(135934))) * num(k_85416)))), Value(({ Value t216111 = ({ Value t216108 = get(box10_85389, NM(33), SITE(135935)); add(t216108, get(get(self, NM(3150), SITE(135936)), NM(1732), SITE(135937))); }); (num(t216111) - (num(({ const Value t216109 = G.Cab_3680; ({ const Value t216110[] = {i_85397}; invoke(t216109, NM(3151), SITE(135938), t216110, uint32_t(1)); }); })) * num(k_85416))); })), get(r_85406, NM(233), SITE(135939))})}; call(G.bag_5940, undefined, t216107, uint32_t(3)); });
}
}
(void)({ const Value t216112 = x_85388; invoke(t216112, NM(61), SITE(135940), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t216116 = (truthy(({ const Value t216115 = want_85395; !truthy(t216115) ? t216115 : get(q2_85391, NM(2158), SITE(135942)); })) ? Value(1.0) : ({ const Value t216113[] = {({ Value t216114 = get(self, NM(107), SITE(135941)); add(t216114, Value((((truthy(want_85395) ? 1.0 : (-1.0)) * Jmax(num(dt_85394), 0.004)) / 0.55))); })}; call(G.clamp20_3903, undefined, t216113, uint32_t(1)); })); set(self, NM(107), t216116, SITE(135943)); t216116; });
if (truthy(({ const bool t216117 = less(get(self, NM(107), SITE(135944)), Value(1.0), 3); !t216117 ? Value(t216117) : want_85395; }))) {
{
(void)({ const Value t216119 = add(({ const Value t216118 = get(self, NM(123), SITE(135945)); truthy(t216118) ? t216118 : Value(0.0); }), dt_85394); set(self, NM(123), t216119, SITE(135946)); t216119; });
if (less(get(self, NM(123), SITE(135947)), Value(5.0), 1)) {
{
(void)({ const double t216120 = (-20.0); set(self, NM(123), Value(t216120), SITE(135948)); t216120; });
(void)({ Value t216122; t216122 = ({ const Value t216125 = get(({ const Value t216123[] = {({ const Value t216124 = get(t_85392, NM(799), SITE(135949)); truthy(t216124) ? t216124 : get(t_85392, NM(90), SITE(135950)); })}; call(G.liveOf_1422, undefined, t216123, uint32_t(1)); }), NM(1312), SITE(135951)); if (t216125.none()) goto L216121; invoke(t216125, NM(149), SITE(135952), nullptr, uint32_t(0)); }); L216121: t216122; });
}
}
}
} else {
(void)({ const double t216126 = 0.0; set(self, NM(123), Value(t216126), SITE(135953)); t216126; });
}
return r_85406;
}
// function 131410
Value w14682(const Call& c) { (void)c;      
return Value(0.7);
}
// add 132104
Value w14789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85861 = c[0]; Value v_85862 = c[1]; Value most_85863 = c[2]; 
while ((less(lengthOf(get(self, NM(156), SITE(137417)), SITE(137418)), most_85863, 0) && less(t_85861, Value(({ Value t217503 = lengthOf(get(self, NM(156), SITE(137419)), SITE(137420)); (num(t217503) / num(get(self, NM(1651), SITE(137421)))); })), 3))) {
{
double w_85864 = ({ Value t217504 = lengthOf(get(self, NM(156), SITE(137422)), SITE(137423)); (num(t217504) / num(get(self, NM(1651), SITE(137424)))); }); double f3_85865 = (((equal(get(self, NM(93), SITE(137427)), null) || less(t_85861, get(self, NM(93), SITE(137428)), 2)) || less(get(self, NM(93), SITE(137429)), Value(w_85864), 1)) ? 1.0 : ({ double t217505 = (w_85864 - num(get(self, NM(93), SITE(137425)))); (t217505 / (num(t_85861) - num(get(self, NM(93), SITE(137426))))); }));
(void)({ const Value t217506 = get(self, NM(156), SITE(137430)); ({ const Value t217507[] = {Value(num(({ const Value t217509 = (equal(get(self, NM(93), SITE(137433)), null) ? v_85862 : ({ Value t217508 = get(self, NM(141), SITE(137431)); add(t217508, Value(((num(v_85862) - num(get(self, NM(141), SITE(137432)))) * f3_85865))); })); ({ const Value t217510[] = {get(self, NM(2455), SITE(137434))}; invoke(t217509, NM(145), SITE(137435), t217510, uint32_t(1)); }); })))}; invoke(t217506, NM(5), SITE(137436), t217507, uint32_t(1)); }); });
}
}
(void)({ const Value t217511 = t_85861; set(self, NM(93), t217511, SITE(137437)); t217511; });
(void)({ const Value t217512 = v_85862; set(self, NM(141), t217512, SITE(137438)); t217512; });
return undefined;
}
// unhurt 132629
Value w14822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t218002 = c[0]; if (t218002.undef()) t218002 = Value(object()); const Value t218003 = t218002; needObject(t218003); Value t218004 = get(t218003, NM(3227), SITE(137878)); if (t218004.undef()) t218004 = Value(false); Value hurt_85936 = t218004; Value t218005 = get(t218003, NM(1094), SITE(137879)); if (t218005.undef()) t218005 = Value(false); Value seen2_85937 = t218005; 
Value n3_85938 = get(self, NM(907), SITE(137880));
if (truthy(({ const Value t218006 = hurt_85936; truthy(t218006) ? t218006 : get(n3_85938, NM(1915), SITE(137881)); }))) {
return undefined;
}
if (truthy(({ const Value t218009 = get(n3_85938, NM(823), SITE(137882)); !truthy(t218009) ? t218009 : Value(({ double t218008 = ({ Value t218007 = get(self, NM(93), SITE(137883)); (num(t218007) - num(get(n3_85938, NM(823), SITE(137884)))); }); (t218008 < G.CALM4_3963); })); }))) {
{
(void)({ const Value t218011 = n3_85938; Value t218010 = get(t218011, NM(3361), SITE(137885)); if (t218010.none()) { t218010 = ({ Value t218014 = add(({ Value t218012 = get(n3_85938, NM(823), SITE(137887)); add(t218012, Value(G.CALM4_3963)); }), Value(0.1)); add(t218014, Value((0.6 * num(({ const Value t218013 = self; invoke(t218013, NM(1274), SITE(137888), nullptr, uint32_t(0)); }))))); }); set(t218011, NM(3361), t218010, SITE(137886)); } t218010; });
return undefined;
}
}
(void)({ const Value t218015 = null; set(n3_85938, NM(3361), t218015, SITE(137889)); t218015; });
Value bad_85939 = ({ const Value t218017 = ({ const bool t218016 = less(get(self, NM(1999), SITE(137890)), Value(0.0), 1); t218016 ? Value(t218016) : get(n3_85938, NM(921), SITE(137891)); }); truthy(t218017) ? t218017 : get(n3_85938, NM(1211), SITE(137892)); });
(void)({ const bool t218018 = true; set(n3_85938, NM(1915), Value(t218018), SITE(137893)); t218018; });
(void)({ const Value t218019 = null; set(n3_85938, NM(3362), t218019, SITE(137894)); t218019; });
Value was_85940 = get(self, NM(1999), SITE(137895));
(void)({ const double t218020 = 0.0; set(self, NM(1999), Value(t218020), SITE(137896)); t218020; });
(void)({ const Value t218021 = self; ({ const Value t218022[] = {Value(0.35)}; invoke(t218021, NM(3097), SITE(137897), t218022, uint32_t(1)); }); });
if (!truthy(bad_85939)) {
return ({ const Value t218023 = self; ({ const Value t218024[] = {Value(0.4), Value(1.0), TX(955), made(SHAPE(2062), {Value(0.2)})}; invoke(t218023, NM(3346), SITE(137898), t218024, uint32_t(4)); }); });
}
(void)({ const Value t218025 = self; ({ const Value t218026[] = {Value((truthy(({ const Value t218027 = was_85940; truthy(t218027) ? t218027 : get(n3_85938, NM(823), SITE(137899)); })) ? 3.0 : 2.0)), listed({TX(13473), TX(955), TX(13473)}), made(SHAPE(2067), {Value(0.8), Value(0.3)})}; invoke(t218025, NM(2577), SITE(137900), t218026, uint32_t(3)); }); });
if (truthy(({ const Value t218028 = get(n3_85938, NM(823), SITE(137901)); truthy(t218028) ? t218028 : get(n3_85938, NM(1211), SITE(137902)); }))) {
(void)({ const Value t218029 = self; ({ const Value t218030[] = {Value(0.8), Value(3.0), TX(13474), made(SHAPE(2064), {add(Value(0.8), ({ const Value t218031 = self; invoke(t218031, NM(1274), SITE(137903), nullptr, uint32_t(0)); }))})}; invoke(t218029, NM(3346), SITE(137904), t218030, uint32_t(4)); }); });
}
(void)({ const Value t218032 = self; ({ const Value t218033[] = {Value(0.7), Value(2.0), listed({TX(772), TX(955)}), made(SHAPE(2067), {Value(0.7), Value(2.2)})}; invoke(t218032, NM(3346), SITE(137905), t218033, uint32_t(4)); }); });
(void)({ const Value t218034 = self; ({ const Value t218035[] = {Value((0.25 + (num(get(self, NM(1010), SITE(137906))) * 0.5))), Value(2.0), listed({TX(1203), TX(13459)}), made(SHAPE(2064), {Value(3.4)})}; invoke(t218034, NM(3346), SITE(137907), t218035, uint32_t(4)); }); });
return undefined;
}
// load 132953
static Sleeper g14866(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t218619 = c[0]; if (t218619.undef()) t218619 = null; Value index_86090 = t218619; 
{ bool t218622 = false; Value t218621; try {
Value d_86091 = ({ const Value t218627 = index_86090; truthy(t218627) ? t218627 : (co_await Wait{({ const Value t218625 = ({ const Value t218623[] = {({ const Value t218624[] = {TX(13478), TX(12602)}; construct(global(NM(3009), SITE(138480)), t218624, uint32_t(2)); })}; call(global(NM(1213), SITE(138479)), undefined, t218623, uint32_t(1)); }); ({ const Value t218626[] = {Value(function(w14867, "", 1, {}, 2))}; invoke(t218625, NM(1224), SITE(138481), t218626, uint32_t(1)); }); })}); });
(void)({ const Value t218630 = ({ const Value t218628 = get(d_86091, NM(3327), SITE(138482)); ({ const Value t218629[] = {Value(function(w14868, "", 1, {}, 2))}; invoke(t218628, NM(41), SITE(138483), t218629, uint32_t(1)); }); }); set(self, NM(3327), t218630, SITE(138484)); t218630; });
(void)({ const Value t218631 = Value(object()); set(self, NM(1752), t218631, SITE(138485)); t218631; });
for (Walk t218632(get(self, NM(3327), SITE(138486))); t218632.next();) { Value c2_86102 = t218632.now();
(void)({ const Value t218636 = ({ const Value t218634 = get(self, NM(1752), SITE(138487)); const Value t218635 = get(c2_86102, NM(1960), SITE(138488)); Value t218633 = element(t218634, t218635); if (!truthy(t218633)) { t218633 = Value(array()); put(t218634, t218635, t218633); } t218633; }); ({ const Value t218637[] = {c2_86102}; invoke(t218636, NM(5), SITE(138489), t218637, uint32_t(1)); }); });
}
(void)({ const bool t218638 = true; set(self, NM(1765), Value(t218638), SITE(138490)); t218638; });
(void)({ const Value t218639 = add(get(self, NM(93), SITE(138491)), Value(6.0)); set(self, NM(3339), t218639, SITE(138492)); t218639; });
}
 catch (Thrown& t218620) { t218622 = true; t218621 = t218620.v; } if (t218622) { Value e_86103 = t218621;
(void)({ const Value t218640 = global(NM(2151), SITE(138493)); ({ const Value t218641[] = {TX(13479), e_86103}; invoke(t218640, NM(58), SITE(138494), t218641, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w14866(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14866(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 133333
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value e_86295 = c[0]; 
return Value((({ Value t219687 = ({ const Value t219684[] = {e_86295, TX(13508), TX(13509), TX(13512)}; call(G.at9_3975, undefined, t219684, uint32_t(4)); }); (num(t219687) * num(({ Value t219686 = ({ double t219685 = (0.5 * num(get(e_86295, NM(223), SITE(139214)))); add(Value(t219685), get(e_86295, NM(3415), SITE(139215))); }); add(t219686, Value((0.6 * num(get(e_86295, NM(292), SITE(139216)))))); }))); }) * 0.7));
}
// function 133409
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value e_86365 = c[0]; 
return Value((({ double t220239 = ({ Value t220235 = ({ const Value t220232[] = {e_86365, TX(1895), TX(7215), TX(13509), TX(13543), TX(13510), TX(1760)}; call(G.at9_3975, undefined, t220232, uint32_t(7)); }); (num(t220235) * num(add(({ const Value t220233 = e_86365; ({ const Value t220234[] = {Value(1600.0)}; invoke(t220233, NM(173), SITE(139460), t220234, uint32_t(1)); }); }), Value(0.4)))); }); (t220239 * num(({ Value t220238 = ({ const Value t220236[] = {e_86365, Value(6.0), Value(9.0)}; call(G.hours_3976, undefined, t220236, uint32_t(3)); }); add(t220238, Value((0.8 * num(({ const Value t220237[] = {e_86365, Value(15.5), Value(18.4)}; call(G.hours_3976, undefined, t220237, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 133556
Value w15145(const Call& c) { (void)c;     Value e_86460 = c[0]; 
return Value((({ double t220660 = ({ double t220659 = ({ Value t220656 = ({ const Value t220654 = e_86460; ({ const Value t220655[] = {TX(1708), TX(1654), TX(13486)}; invoke(t220654, NM(6), SITE(139662), t220655, uint32_t(3)); }); }); (num(t220656) * num(get(e_86460, NM(292), SITE(139663)))); }); (t220659 * num(add(Value(0.5), ({ const Value t220657 = e_86460; ({ const Value t220658[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t220657, NM(368), SITE(139664), t220658, uint32_t(3)); }); })))); }); (t220660 * double(less(get(e_86460, NM(155), SITE(139665)), Value(1500.0), 0))); }) * 1.4));
}
// function 133575
Value w15163(const Call& c) { (void)c;     Value e_86478 = c[0]; 
return Value(({ double t220809 = ({ double t220808 = ({ double t220805 = ({ Value t220804 = ({ const Value t220800 = e_86478; ({ const Value t220801[] = {TX(13493), TX(177)}; invoke(t220800, NM(6), SITE(139748), t220801, uint32_t(2)); }); }); (num(t220804) * num(({ const Value t220802 = e_86478; ({ const Value t220803[] = {Value(0.0), Value(5.0)}; invoke(t220802, NM(350), SITE(139749), t220803, uint32_t(2)); }); }))); }); (t220805 * (equal(get(e_86478, NM(348), SITE(139750)), TX(7131)) ? 1.5 : 0.5)); }); (t220808 * num(add(Value(0.5), ({ const Value t220806 = e_86478; ({ const Value t220807[] = {Value(50.0), Value(210.0)}; invoke(t220806, NM(368), SITE(139751), t220807, uint32_t(2)); }); })))); }); (t220809 * (truthy(get(e_86478, NM(2879), SITE(139752))) ? 0.5 : 1.0)); }));
}
// function 133921
Value w15300(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86686 = c.fn->held_()[0];  Value i_86699 = c[0]; 
return Value(({ double t222032 = ({ double t222031 = ({ Value t222030 = get(i_86699, NM(81), SITE(140597)); (num(t222030) - num(get(self, NM(1680), SITE(140598)))); }); Jhypot(t222031, num(get(i_86699, NM(74), SITE(140599)))); }); (t222032 < (num(b_86686) * 1.6)); }));
}
// function 133999
Value w15313(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0];  Value q2_86729 = c[0]; 
return Value(({ Value t222173 = get(q2_86729, NM(141), SITE(140754)); equal(t222173, get(r_86704, NM(141), SITE(140755))); }));
}
// ctxOk 134929
Value w15424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t223673; t223673 = ({ const Value t223674 = get(self, NM(155), SITE(142167)); if (t223674.none()) goto L223672; get(t223674, NM(3375), SITE(142168)); }); L223672: t223673; })) && !equal(get(get(get(self, NM(155), SITE(142169)), NM(3375), SITE(142170)), NM(494), SITE(142171)), TX(4271))));
}
// function 135128
Value w15436(const Call& c) { (void)c;   const Value s2_87198 = c.fn->held_()[0]; const Value f3_87199 = c.fn->held_()[1]; const Value g_87200 = c.fn->held_()[2]; Box* extra2_87203 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t223989(({ Arr* t223990 = array(4); t223990->push(s2_87198); t223990->push(f3_87199); t223990->push(g_87200); spread(t223990, extra2_87203->v); Value{t223990}; })); t223989.next();) { Value q2_87214 = t223989.now();
{ try {
(void)({ Value t223993; t223993 = ({ const Value t223994 = q2_87214; if (t223994.none()) goto L223992; invoke(t223994, NM(3313), SITE(142540), nullptr, uint32_t(0)); }); L223992: t223993; });
}
 catch (Thrown& t223991) { (void)t223991; 
} }
}
return undefined;
}
// play 135834
Value w15529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_87584 = c[0]; Value cut3_87585 = c[1]; Value who4_87586 = c[2]; 
if (truthy(({ Value t224995; t224995 = ({ const Value t224996 = self; const Value t224997 = get(t224996, NM(1420), SITE(143415)); if (t224997.none()) goto L224994; call(t224997, t224996, nullptr, uint32_t(0)); }); L224994: t224995; }))) {
return Value(false);
}
Value now3_87587 = ({ const Value t224998 = global(NM(997), SITE(143416)); invoke(t224998, NM(907), SITE(143417), nullptr, uint32_t(0)); }); Value sec6_87588 = ({ const Value t224999 = l_87584; ({ const Value t225000[] = {Value(function(w15530, "", 2, {}, 2)), Value(0.0)}; invoke(t224999, NM(473), SITE(143418), t225000, uint32_t(2)); }); });
(void)({ const Value t225001 = get(self, NM(155), SITE(143419)); ({ const Value t225002[] = {TX(13617), made(SHAPE(2154), {({ const Value t225003 = l_87584; ({ const Value t225004[] = {Value(function(w15531, "", 1, {}, 2))}; invoke(t225003, NM(41), SITE(143420), t225004, uint32_t(1)); }); }), ({ const Value t225005 = l_87584; ({ const Value t225006[] = {Value(function(w15532, "", 1, {}, 2))}; invoke(t225005, NM(41), SITE(143421), t225006, uint32_t(1)); }); }), cut3_87585})}; invoke(t225001, NM(2174), SITE(143422), t225002, uint32_t(2)); }); });
(void)({ const Value t225008 = add(({ Value t225007 = (truthy(cut3_87585) ? now3_87587 : Value(Jmax(num(now3_87587), num(get(self, NM(903), SITE(143423)))))); add(t225007, Value((num(sec6_87588) * 1000.0))); }), Value(250.0)); set(self, NM(903), t225008, SITE(143424)); t225008; });
(void)({ const Value t225009 = get(self, NM(903), SITE(143425)); set(self, NM(1971), t225009, SITE(143426)); t225009; });
(void)({ const Value t225010 = who4_87586; set(self, NM(877), t225010, SITE(143427)); t225010; });
(void)({ const Value t225011 = get(self, NM(1802), SITE(143428)); ({ const Value t225012[] = {({ const Value t225015 = ({ const Value t225013 = l_87584; ({ const Value t225014[] = {Value(function(w15533, "", 1, {}, 2))}; invoke(t225013, NM(41), SITE(143429), t225014, uint32_t(1)); }); }); ({ const Value t225016[] = {TX(183)}; invoke(t225015, NM(42), SITE(143430), t225016, uint32_t(1)); }); })}; invoke(t225011, NM(5), SITE(143431), t225012, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1802), SITE(143432)), SITE(143433)), Value(60.0), 1)) {
(void)({ const Value t225017 = get(self, NM(1802), SITE(143434)); invoke(t225017, NM(200), SITE(143435), nullptr, uint32_t(0)); });
}
return Value(true);
}
// constructor 135973
Value w15553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_87646 = c[0]; 
(void)({ const Value t225127 = (truthy(el2_87646) ? ({ const Value t225126[] = {el2_87646, null, null}; construct(G.Surface_129, t225126, uint32_t(3)); }) : null); set(self, NM(81), t225127, SITE(143523)); t225127; });
(void)({ const Value t225128 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(2108), t225128, SITE(143524)); t225128; });
(void)({ Value t225131 = get(self, NM(2108), SITE(143527)); ({ const bool t225130 = ({ const bool t225129 = true; set(get(self, NM(2108), SITE(143525)), NM(1203), Value(t225129), SITE(143526)); t225129; }); set(t225131, NM(838), Value(t225130), SITE(143528)); t225130; }); });
(void)({ const Value t225132 = made(SHAPE(2032), {Value(function(w15554, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(141), t225132, SITE(143529)); t225132; });
(void)({ const double t225133 = 0.0; set(self, NM(1027), Value(t225133), SITE(143530)); t225133; });
(void)({ const double t225142 = ({ const double t225141 = ({ const double t225140 = ({ const double t225139 = ({ const double t225138 = ({ const double t225137 = ({ const double t225136 = ({ const double t225135 = ({ const double t225134 = 0.0; set(self, NM(3433), Value(t225134), SITE(143531)); t225134; }); set(self, NM(539), Value(t225135), SITE(143532)); t225135; }); set(self, NM(280), Value(t225136), SITE(143533)); t225136; }); set(self, NM(2016), Value(t225137), SITE(143534)); t225137; }); set(self, NM(465), Value(t225138), SITE(143535)); t225138; }); set(self, NM(1204), Value(t225139), SITE(143536)); t225139; }); set(self, NM(94), Value(t225140), SITE(143537)); t225140; }); set(self, NM(2597), Value(t225141), SITE(143538)); t225141; }); set(self, NM(6), Value(t225142), SITE(143539)); t225142; });
(void)({ const Value t225143 = Value(array()); set(self, NM(2054), t225143, SITE(143540)); t225143; });
(void)({ const Value t225144 = Value(array()); set(self, NM(1276), t225144, SITE(143541)); t225144; });
(void)({ const Value t225146 = ({ const Value t225145[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_131, t225145, uint32_t(3)); }); set(self, NM(726), t225146, SITE(143542)); t225146; });
(void)({ const Value t225147 = made(SHAPE(2156), {TX(922), Value(0.0), null, Value(array()), TX(26), Value(0.0), Value(0.0)}); set(self, NM(1621), t225147, SITE(143543)); t225147; });
return self;
}
// floor 136177
Value w15569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87713 = c[0]; 
const Value t225410 = get(self, NM(141), SITE(143880)); needObject(t225410); Value k_87714 = get(t225410, NM(107), SITE(143881)); Value X_87715 = get(t225410, NM(76), SITE(143882)); Value g_87716 = get(get(self, NM(141), SITE(143883)), NM(33), SITE(143884));
if (less(get(self, NM(1629), SITE(143885)), Value(0.02), 1)) {
{
Value a2_87717 = ({ const Value t225411[] = {get(self, NM(3516), SITE(143886))}; call(X_87715, undefined, t225411, uint32_t(1)); }); double r_87718 = ((0.14 + (0.64 * num(get(self, NM(1629), SITE(143887))))) * num(k_87714)); double b_87719 = Jmax(1.6, ({ double t225412 = (0.055 * num(k_87714)); (t225412 * (0.5 + (0.5 * num(get(self, NM(1629), SITE(143888)))))); })); double y_87720 = (num(g_87716) - (0.055 * num(k_87714)));
(void)({ const Value t225413 = TX(13621); set(x_87713, NM(49), t225413, SITE(143889)); t225413; });
(void)({ const Value t225414 = x_87713; invoke(t225414, NM(132), SITE(143890), nullptr, uint32_t(0)); });
(void)({ const Value t225415 = x_87713; ({ const Value t225416[] = {a2_87717, Value(y_87720), Value(r_87718), Value(b_87719), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t225415, NM(133), SITE(143891), t225416, uint32_t(7)); }); });
(void)({ const Value t225417 = x_87713; ({ const Value t225418[] = {add(a2_87717, Value((r_87718 * 0.7))), Value((y_87720 + (b_87719 * 0.3))), Value((r_87718 * 0.5)), Value((b_87719 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t225417, NM(133), SITE(143892), t225418, uint32_t(7)); }); });
(void)({ const Value t225419 = x_87713; invoke(t225419, NM(134), SITE(143893), nullptr, uint32_t(0)); });
(void)({ const Value t225420 = TX(13622); set(x_87713, NM(131), t225420, SITE(143894)); t225420; });
(void)({ const double t225421 = 0.8; set(x_87713, NM(135), Value(t225421), SITE(143895)); t225421; });
(void)({ const Value t225422 = x_87713; invoke(t225422, NM(132), SITE(143896), nullptr, uint32_t(0)); });
(void)({ const Value t225423 = x_87713; ({ const Value t225424[] = {Value((num(a2_87717) - (r_87718 * 0.1))), Value((y_87720 - (b_87719 * 0.1))), Value((r_87718 * 0.6)), Value((b_87719 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t225423, NM(133), SITE(143897), t225424, uint32_t(7)); }); });
(void)({ const Value t225425 = x_87713; invoke(t225425, NM(136), SITE(143898), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(589), SITE(143899)))) {
for (Walk t225426(get(self, NM(589), SITE(143900))); t225426.next();) { const Value t225427 = listOf(t225426.now()); Value m3_87721 = element(t225427, 0.0); Value d_87722 = element(t225427, 1.0); Value side7_87723 = element(t225427, 2.0); Value wet6_87724 = element(t225427, 3.0);
(void)({ Value t225429 = ({ const Value t225428[] = {m3_87721}; call(X_87715, undefined, t225428, uint32_t(1)); }); f4237(x_87713, t225429, (num(g_87716) - ((truthy(side7_87723) ? 0.045 : 0.13) * num(k_87714))), k_87714, d_87722, wet6_87724, undefined); });
}
}
return undefined;
}
// pools 137324
Value w15647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_88321 = c[0]; Value k_88322 = c[1]; 
const Value t227079 = get(self, NM(956), SITE(145207)); needObject(t227079); Value c2_88323 = get(t227079, NM(99), SITE(145208)); Value lit6_88324 = get(t227079, NM(180), SITE(145209));
if (less(lit6_88324, Value(0.04), 0)) {
return undefined;
}
for (Walk t227080(({ const Value t227082 = get(self, NM(3525), SITE(145210)); truthy(t227082) ? t227082 : Value(array()); })); t227080.next();) { const Value t227081 = listOf(t227080.now()); Value x_88325 = element(t227081, 0.0);
for (Walk t227083(ys_88321); t227083.next();) { const Value t227084 = listOf(t227083.now()); Value y_88326 = element(t227084, 0.0); Value r_88327 = element(t227084, 1.0);
(void)({ double t227085 = (num(r_88327) * num(k_88322)); double t227086 = (0.85 * num(k_88322)); Value t227087 = G.LAMP4_4060; f1825(c2_88323, x_88325, y_88326, Value(t227085), Value(t227086), t227087, Value((0.27 * num(lit6_88324)))); });
}
}
return undefined;
}
// function 138509
Value w15766(const Call& c) { Globals& G = *now_; (void)c;   const double y2_88783 = num(c.fn->held_()[0]); const double H5_88705 = num(c.fn->held_()[1]); const Value x_88694 = c.fn->held_()[2]; Box* X_88788 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value W6_88786 = c.fn->held_()[4]; const double gap3_88787 = num(c.fn->held_()[5]);  const Value t228677 = listOf(c[0]); Value s2_88797 = element(t228677, 0.0); Value sign4_88798 = element(t228677, 2.0); Value k_88799 = c[1]; 
(void)({ const Value t228679 = (truthy(({ const Value t228678 = k_88799; truthy(t228678) ? t228678 : Value((y2_88783 > (H5_88705 - 30.0))); })) ? get(G.C_113, NM(59), SITE(147156)) : get(G.C_113, NM(60), SITE(147157))); set(x_88694, NM(49), t228679, SITE(147158)); t228679; });
if (truthy(({ const Value t228680 = sign4_88798; !truthy(t228680) ? t228680 : s2_88797; }))) {
(void)({ const Value t228681[] = {X_88788->v, Value(y2_88783)}; call(sign4_88798, undefined, t228681, uint32_t(2)); });
}
(void)({ const Value t228682 = x_88694; ({ const Value t228683[] = {s2_88797, ({ Value t228684 = X_88788->v; add(t228684, Value((truthy(sign4_88798) ? 16.0 : 0.0))); }), Value(y2_88783)}; invoke(t228682, NM(53), SITE(147159), t228683, uint32_t(3)); }); });
(void)(X_88788->v = ({ Value t228685 = X_88788->v; add(t228685, add(element(W6_88786, k_88799), Value(gap3_88787))); }));
return undefined;
}
// sprayPrice 139826
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value i_89044 = c[0]; Value v_89045 = c[1]; 
Value c2_89046 = element(G.CARS3_4143, i_89044); double base9_89047 = ({ Value t229304 = ({ const Value t229301[] = {Value((500.0 + (num(get(c2_89046, NM(1878), SITE(147676))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp28_4128, undefined, t229301, uint32_t(3)); }); (num(t229304) * num(({ const Value t229303 = ({ Value t229302 = made(SHAPE(2226), {Value(0.4), Value(0.12), Value(2.2)}); element(t229302, get(c2_89046, NM(9), SITE(147677))); }); truthy(t229303) ? t229303 : Value(1.0); }))); });
return ({ const Value t229305[] = {Value((base9_89047 * num((equal(Value(kindOf(v_89045)), TX(1581)) ? Value(1.15) : (truthy(({ const Value t229309 = v_89045; ({ const Value t229310[] = {TX(4174)}; invoke(t229309, NM(325), SITE(147680), t229310, uint32_t(1)); }); })) ? get(({ Value t229308 = G.WILD3_1071; element(t229308, ({ const Value t229306 = v_89045; ({ const Value t229307[] = {Value(2.0)}; invoke(t229306, NM(187), SITE(147678), t229307, uint32_t(1)); }); })); }), NM(107), SITE(147679)) : Value(1.0))))))}; call(G.round52_4133, undefined, t229305, uint32_t(1)); });
}
// function 140608
Value w16066(const Call& c) { (void)c;   const Value v_89300 = c.fn->held_()[0];  Value p2_89304 = c[0]; 
return Value(equal(get(p2_89304, NM(99), SITE(148126)), v_89300));
}
// loan 140898
Value w16093(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89417 = c[0]; Value v_89418 = c[1]; 
(void)({ const Value t230336[] = {s2_89417}; call(G.free2_4290, undefined, t230336, uint32_t(1)); });
(void)(v_89418 = Value(num(v_89418)));
(void)({ const Value t230337[] = {Value(!truthy(get(s2_89417, NM(1851), SITE(148421)))), TX(13962)}; call(G.need2_4289, undefined, t230337, uint32_t(2)); });
(void)({ const Value t230338[] = {Value((!truthy(get(get(s2_89417, NM(1815), SITE(148422)), NM(3624), SITE(148423))) || ({ Value t230340 = get(get(s2_89417, NM(1815), SITE(148424)), NM(3624), SITE(148425)); less(t230340, ({ const Value t230339[] = {s2_89417}; call(G.stamp2_4225, undefined, t230339, uint32_t(1)); }), 2); }))), TX(13963)}; call(G.need2_4289, undefined, t230338, uint32_t(2)); });
(void)({ const Value t230341[] = {({ const Value t230343 = ({ const Value t230342[] = {s2_89417}; call(G.loanSizes_4302, undefined, t230342, uint32_t(1)); }); ({ const Value t230344[] = {v_89418}; invoke(t230343, NM(241), SITE(148426), t230344, uint32_t(1)); }); }), TX(13964)}; call(G.need2_4289, undefined, t230341, uint32_t(2)); });
(void)({ const Value t230345 = made(SHAPE(670), {Value(Jround((num(v_89418) * 1.12))), v_89418}); set(s2_89417, NM(1851), t230345, SITE(148427)); t230345; });
(void)f4379(s2_89417, v_89418, TX(2793));
(void)({ const Value t230346[] = {s2_89417, glue({TX(13965), ({ const Value t230347[] = {v_89418}; call(G.money_4132, undefined, t230347, uint32_t(1)); }), TX(13966)})}; call(G.note_4199, undefined, t230346, uint32_t(2)); });
return undefined;
}
// rent 141155
Value w16115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89466 = c[0]; Value k_89467 = c[1]; Value cover3_89468 = c[2]; 
(void)({ const Value t230673[] = {s2_89466}; call(G.free2_4290, undefined, t230673, uint32_t(1)); });
Value h4_89469 = ({ Value t230674 = get(s2_89466, NM(1896), SITE(148693)); element(t230674, num(k_89467)); });
(void)({ const Value t230675[] = {({ const Value t230677 = ({ const Value t230676 = h4_89469; !truthy(t230676) ? t230676 : Value(!truthy(get(s2_89466, NM(1890), SITE(148694)))); }); !truthy(t230677) ? t230677 : Value(!truthy(get(s2_89466, NM(1889), SITE(148695)))); }), TX(13911)}; call(G.need2_4289, undefined, t230675, uint32_t(2)); });
Value p_89470 = ({ Value t230679 = get(h4_89469, NM(223), SITE(148696)); add(t230679, (truthy(num(cover3_89468)) ? ({ const Value t230678[] = {Value((num(get(h4_89469, NM(223), SITE(148697))) * 0.45))}; call(G.round52_4133, undefined, t230678, uint32_t(1)); }) : Value(0.0))); }); double dep_89471 = (truthy(({ const Value t230681 = get(h4_89469, NM(78), SITE(148698)); !truthy(t230681) ? t230681 : Value(less(get(({ Value t230680 = G.CARS3_4143; element(t230680, get(h4_89469, NM(78), SITE(148699))); }), NM(1878), SITE(148700)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t230682[] = {s2_89466, add(p_89470, Value(dep_89471))}; call(G.cash_4292, undefined, t230682, uint32_t(2)); });
(void)({ const Value t230683[] = {Value(((!truthy(get(get(s2_89466, NM(1815), SITE(148701)), NM(3624), SITE(148702))) || ({ Value t230685 = get(get(s2_89466, NM(1815), SITE(148703)), NM(3624), SITE(148704)); less(t230685, ({ const Value t230684[] = {s2_89466}; call(G.stamp2_4225, undefined, t230684, uint32_t(1)); }), 2); })) || less(get(({ Value t230686 = G.CARS3_4143; element(t230686, get(h4_89469, NM(78), SITE(148705))); }), NM(1878), SITE(148706)), Value(20000.0), 0))), TX(14038)}; call(G.need2_4289, undefined, t230683, uint32_t(2)); });
(void)f4379(s2_89466, Value((-num(p_89470))), TX(3037));
Value car3_89472 = f4381(s2_89466, get(h4_89469, NM(78), SITE(148707)), Value(0.12));
(void)({ const Value t230687 = Value(array()); set(car3_89472, NM(1801), t230687, SITE(148708)); t230687; });
(void)({ const Value t230689 = made(SHAPE(669), {get(({ Value t230688 = G.CARS3_4143; element(t230688, get(h4_89469, NM(78), SITE(148709))); }), NM(1115), SITE(148710)), Value(90.0)}); set(car3_89472, NM(1824), t230689, SITE(148711)); t230689; });
(void)({ const Value t230690 = made(SHAPE(673), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_89472, NM(1915), t230690, SITE(148712)); t230690; });
(void)({ const bool t230691 = true; set(car3_89472, NM(1842), Value(t230691), SITE(148713)); t230691; });
(void)({ const Value t230693 = (truthy(num(cover3_89468)) ? ({ const Value t230692[] = {Value((num(get(h4_89469, NM(1891), SITE(148714))) * 0.3))}; call(G.round52_4133, undefined, t230692, uint32_t(1)); }) : get(h4_89469, NM(1891), SITE(148715))); set(car3_89472, NM(1891), t230693, SITE(148716)); t230693; });
(void)({ const Value t230694 = car3_89472; set(s2_89466, NM(1890), t230694, SITE(148717)); t230694; });
(void)({ const Value t230695 = Value(array()); set(s2_89466, NM(1896), t230695, SITE(148718)); t230695; });
return undefined;
}
// function 142322
Value w16192(const Call& c) { (void)c;     Value x_89637 = c[0]; 
return get(x_89637, NM(524), SITE(149185));
}
// function 142394
Value w16223(const Call& c) { (void)c;   const Value id_89710 = c.fn->held_()[0];  Value c3_89720 = c[0]; 
return Value(({ Value t231516 = get(c3_89720, NM(1), SITE(149608)); equal(t231516, Value(num(id_89710))); }));
}
// function 142446
Value w16279(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value m3_89808 = c.fn->held_()[2];  Value h4_89809 = c[0]; 
Value q2_89810 = ({ const Value t231935[] = {s2_89764, c2_89767, h4_89809}; call(G.mixJob_4297, undefined, t231935, uint32_t(3)); });
return ({ const Value t231936[] = {glue({({ const Value t231937[] = {m3_89808}; call(G.cap2_4196, undefined, t231937, uint32_t(1)); }), TX(3258), (equal(h4_89809, TX(2701)) ? TX(14392) : element(({ const Value t231938 = get(element(G.HANDS_4167, h4_89809), NM(18), SITE(150010)); ({ const Value t231939[] = {TX(183)}; invoke(t231938, NM(45), SITE(150011), t231939, uint32_t(1)); }); }), 0.0))}), listed({TX(4247), get(c2_89767, NM(1), SITE(150012)), m3_89808, h4_89809}), made(SHAPE(642), {get(q2_89810, NM(500), SITE(150013)), Value((equal(h4_89809, TX(2701)) ? 1.0 : 0.0)), ({ const Value t231941 = glue({(equal(m3_89808, TX(13798)) ? glue({TX(2648), ({ const Value t231940[] = {Value((f4384(c2_89767, undefined, undefined) * 0.006))}; call(G.sec4_4134, undefined, t231940, uint32_t(1)); }), TX(14393)}) : TX(14394)), TX(183), (equal(h4_89809, TX(2701)) ? (truthy(get(c2_89767, NM(1812), SITE(150015))) ? TX(14395) : glue({TX(14396), Value(Jround((num(get(q2_89810, NM(884), SITE(150014))) * 100.0))), TX(14397)})) : TX(26))}); invoke(t231941, NM(1025), SITE(150016), nullptr, uint32_t(0)); }), (truthy(({ const Value t231947[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231947, uint32_t(2)); })) ? (truthy(({ const Value t231946 = ({ const bool t231945 = equal(({ Value t231943; t231943 = ({ const Value t231944 = get(c2_89767, NM(557), SITE(150017)); if (t231944.none()) goto L231942; get(t231944, NM(107), SITE(150018)); }); L231942: t231943; }), m3_89808); !t231945 ? Value(t231945) : get(get(c2_89767, NM(557), SITE(150019)), NM(1220), SITE(150020)); }); !truthy(t231946) ? t231946 : get(get(c2_89767, NM(557), SITE(150021)), NM(2201), SITE(150022)); })) ? TX(13954) : TX(26)) : TX(2862))})}; call(G.ch_4341, undefined, t231936, uint32_t(3)); });
}
// set7 142707
Value f16358(double k_89973, Value v_89974, Value host4_89970) { 
return ({ const Value t232494 = host4_89970; ({ const Value t232495[] = {TX(2552), made(SHAPE(946), {Value(k_89973), v_89974})}; invoke(t232494, NM(2174), SITE(150710), t232495, uint32_t(2)); }); });
}
// blip 142810
Value w16377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_90040 = c[0]; 
if (truthy(({ Value t232665; t232665 = ({ const Value t232666 = get(get(get(self, NM(3283), SITE(150949)), NM(616), SITE(150950)), NM(2158), SITE(150951)); if (t232666.none()) goto L232664; get(t232666, NM(1855), SITE(150952)); }); L232664: t232665; }))) {
(void)({ const Value t232667 = get(get(self, NM(3283), SITE(150953)), NM(2052), SITE(150954)); ({ const Value t232668[] = {TX(4353), made(SHAPE(952), {Value((truthy(on13_90040) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t232667, NM(2174), SITE(150955), t232668, uint32_t(2)); }); });
}
return undefined;
}
// function 143366
Value w16405(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90068 = c[0]; 
Value d_90069 = ({ const Value t232720[] = {({ const Value t232721 = get(get(c2_90068, NM(81), SITE(151001)), NM(68), SITE(151002)); !t232721.none() ? t232721 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t232720, uint32_t(1)); });
if (truthy(({ const bool t232722 = less(d_90069, Value(0.5), 0); t232722 ? Value(t232722) : get(get(c2_90068, NM(81), SITE(151003)), NM(463), SITE(151004)); }))) {
return undefined;
}
Value x_90070 = get(c2_90068, NM(0), SITE(151005)); Value w_90071 = get(get(get(c2_90068, NM(601), SITE(151006)), NM(6), SITE(151007)), NM(2043), SITE(151008)); Value X02_90072 = ({ const Value t232723 = c2_90068; ({ const Value t232724[] = {add(get(w_90071, NM(0), SITE(151009)), Value(0.1))}; invoke(t232723, NM(76), SITE(151010), t232724, uint32_t(1)); }); }); Value X12_90073 = ({ const Value t232725 = c2_90068; ({ const Value t232726[] = {({ Value t232727 = get(w_90071, NM(0), SITE(151011)); add(t232727, get(w_90071, NM(32), SITE(151012))); })}; invoke(t232725, NM(76), SITE(151013), t232726, uint32_t(1)); }); }); double Y_90074 = ({ Value t232730 = get(get(c2_90068, NM(2067), SITE(151014)), NM(799), SITE(151015)); (num(t232730) - ({ Value t232729 = ({ Value t232728 = get(w_90071, NM(33), SITE(151016)); add(t232728, get(w_90071, NM(155), SITE(151017))); }); (num(t232729) * num(get(get(c2_90068, NM(2067), SITE(151018)), NM(107), SITE(151019)))); })); }); Value k_90075 = get(get(c2_90068, NM(2067), SITE(151020)), NM(107), SITE(151021));
(void)({ const Value t232731 = glue({TX(14549), Value((0.1 * num(d_90069))), TX(74)}); set(x_90070, NM(49), t232731, SITE(151022)); t232731; });
(void)({ const Value t232732 = x_90070; invoke(t232732, NM(132), SITE(151023), nullptr, uint32_t(0)); });
(void)({ const Value t232733 = x_90070; ({ const Value t232734[] = {X02_90072, Value(Y_90074)}; invoke(t232733, NM(139), SITE(151024), t232734, uint32_t(2)); }); });
(void)({ const Value t232735 = x_90070; ({ const Value t232736[] = {X12_90073, Value(Y_90074)}; invoke(t232735, NM(138), SITE(151025), t232736, uint32_t(2)); }); });
(void)({ const Value t232737 = x_90070; ({ const Value t232738[] = {add(X12_90073, Value((1.5 * num(k_90075)))), get(get(c2_90068, NM(2067), SITE(151026)), NM(33), SITE(151027))}; invoke(t232737, NM(138), SITE(151028), t232738, uint32_t(2)); }); });
(void)({ const Value t232739 = x_90070; ({ const Value t232740[] = {add(X02_90072, Value((1.1 * num(k_90075)))), get(get(c2_90068, NM(2067), SITE(151029)), NM(33), SITE(151030))}; invoke(t232739, NM(138), SITE(151031), t232740, uint32_t(2)); }); });
(void)({ const Value t232741 = x_90070; invoke(t232741, NM(137), SITE(151032), nullptr, uint32_t(0)); });
(void)({ const Value t232742 = x_90070; invoke(t232742, NM(134), SITE(151033), nullptr, uint32_t(0)); });
{ double n3_90076 = 0.0;
for (; (n3_90076 < 16.0); (n3_90076 = (n3_90076 + 1.0))) {
{
const Value t232745 = listOf(({ Value t232744 = get(c2_90068, NM(93), SITE(151034)); f46(t232744, Value(0.024), Value(n3_90076), Value(13.0)); })); Value u_90077 = element(t232745, 0.0); Value r_90078 = element(t232745, 1.0); Value a2_90079 = ({ Value t232749 = ({ const Value t232746[] = {X02_90072, add(X12_90073, Value((1.2 * num(k_90075)))), ({ const Value t232747[] = {Value(1.0)}; call(r_90078, undefined, t232747, uint32_t(1)); })}; call(G.mix16_4367, undefined, t232746, uint32_t(3)); }); add(t232749, Value(((std::sin(({ double t232748 = (num(get(c2_90068, NM(93), SITE(151035))) * 0.3); (t232748 + n3_90076); })) * 0.06) * num(k_90075)))); });
(void)({ const Value t232750 = glue({TX(14550), Value((0.5 * std::sin((num(u_90077) * M_PI)))), TX(74)}); set(x_90070, NM(49), t232750, SITE(151036)); t232750; });
(void)({ const Value t232751 = x_90070; ({ const Value t232752[] = {a2_90079, ({ const Value t232753[] = {Value(Y_90074), get(get(c2_90068, NM(2067), SITE(151037)), NM(33), SITE(151038)), u_90077}; call(G.mix16_4367, undefined, t232753, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t232751, NM(235), SITE(151039), t232752, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 143392
Value w16412(const Call& c) { (void)c;   const Value c2_90087 = c.fn->held_()[0];  Value p_90088 = c[0]; 
return ({ const Value t232772 = p_90088; ({ const Value t232773[] = {Value(0.21), Value(0.24), Value(function(w16413, "", 1, {c2_90087}, 2))}; invoke(t232772, NM(404), SITE(151061), t232773, uint32_t(3)); }); });
}
// function 143396
Value w16416(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90092 = c[0]; 
return ({ const Value t232785[] = {p2_90092, made(SHAPE(787), {TX(14551)})}; call(G.mug_3744, undefined, t232785, uint32_t(2)); });
}
// function 143404
Value w16418(const Call& c) { (void)c;   const Value c2_90095 = c.fn->held_()[0];  Value p_90096 = c[0]; 
double u_90097 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_90095, NM(93), SITE(151072))) / 17.0)) * 1.9))));
(void)({ const Value t232788 = p_90096; ({ const Value t232789[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_90095, NM(81), SITE(151073)), NM(2191), SITE(151074)), Value(false)) ? TX(14552) : TX(13087)), Value(0.0)}; invoke(t232788, NM(97), SITE(151075), t232789, uint32_t(6)); }); });
(void)({ const Value t232790 = p_90096; ({ const Value t232791[] = {listed({listed({Value((0.18 + (0.06 * u_90097))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_90097))), Value(0.143)})}), TX(2396), Value(0.006)}; invoke(t232790, NM(156), SITE(151076), t232791, uint32_t(3)); }); });
if (!equal(get(get(c2_90095, NM(81), SITE(151077)), NM(2191), SITE(151078)), Value(false))) {
{
double f3_90098 = Jmod((num(get(c2_90095, NM(93), SITE(151079))) * 0.8), 1.0);
(void)({ const Value t232792 = p_90096; ({ const Value t232793[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_90098 * 0.1))), Value(1.9), Value(2.7), glue({TX(14553), Value((0.5 * (1.0 - f3_90098))), TX(74)}), Value(0.008)}; invoke(t232792, NM(146), SITE(151080), t232793, uint32_t(7)); }); });
}
}
return undefined;
}
// function 143661
Value w16459(const Call& c) { (void)c;     Value p_90236 = c[0]; 
return element(p_90236, 0.0);
}
// css9 144741
Value w16599(const Call& c) { (void)c;     Value c2_90535 = c[0]; Value t233912 = c[1]; if (t233912.undef()) t233912 = Value(1.0); Value a2_90536 = t233912; 
return glue({TX(73), element(c2_90535, 0.0), TX(25), element(c2_90535, 1.0), TX(25), element(c2_90535, 2.0), TX(25), a2_90536, TX(74)});
}
// host 145274
Value w16727(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_4519;
}
// function 145742
Value w16776(const Call& c) { (void)c;     Value p_90877 = c[0]; 
return ({ const Value t234764 = p_90877; ({ const Value t234765[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(14758), Value(0.0)}; invoke(t234764, NM(586), SITE(152688), t234765, uint32_t(6)); }); });
}
// at 146738
Value w16908(const Call& c) { (void)c;   const Value w_91213 = c.fn->held_()[0];  Value t_91215 = c[0]; 
return made(SHAPE(2345), {({ const Value t235771 = w_91213; ({ const Value t235772[] = {t_91215}; invoke(t235771, NM(6), SITE(153419), t235772, uint32_t(1)); }); })});
}
// half3 146906
Value w16942(const Call& c) { Globals& G = *now_; (void)c;     Value p_91265 = c[0]; Value t235920 = c[1]; if (t235920.undef()) t235920 = Value(0.5); Value w_91266 = t235920; 
(void)({ const Value t235921 = p_91265; ({ const Value t235922[] = {glue({TX(2295), Value(((-num(w_91266)) / 2.0)), TX(13201), Value(((-num(w_91266)) / 2.0)), TX(183), Value((num(w_91266) * 0.5)), TX(14896), Value((num(w_91266) * 0.52)), TX(1501), Value((num(w_91266) / 2.0)), TX(183), Value((num(w_91266) * 0.5)), TX(183), Value((num(w_91266) / 2.0)), TX(6184)}), TX(4167), G.INK14_4563, Value(0.01)}; invoke(t235921, NM(755), SITE(153508), t235922, uint32_t(4)); }); });
(void)({ const Value t235923 = p_91265; ({ const Value t235924[] = {glue({TX(2295), Value(((-num(w_91266)) / 2.0)), TX(13201), Value(((-num(w_91266)) / 2.0)), TX(183), Value((num(w_91266) * 0.5)), TX(14896), Value((num(w_91266) * 0.52))}), Value(0.0), TX(3782), Value(0.02)}; invoke(t235923, NM(755), SITE(153509), t235924, uint32_t(4)); }); });
for (Walk t235925(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t235925.next();) { const Value t235926 = listOf(t235925.now()); Value a2_91267 = element(t235926, 0.0); Value b_91268 = element(t235926, 1.0); Value r_91269 = element(t235926, 2.0);
(void)({ const Value t235927 = p_91265; ({ const Value t235928[] = {Value(((num(a2_91267) * num(w_91266)) * 2.0)), Value(((num(b_91268) * num(w_91266)) * 2.0)), r_91269, Value((num(r_91269) * 0.8)), TX(14897), Value(0.0)}; invoke(t235927, NM(586), SITE(153510), t235928, uint32_t(6)); }); });
}
return undefined;
}
// function 147082
Value w16964(const Call& c) { (void)c;     Value c2_91341 = c[0]; 
double a2_91342 = (std::sin((num(get(c2_91341, NM(93), SITE(153653))) * 0.9)) * 0.05);
(void)({ const Value t236205 = get(c2_91341, NM(571), SITE(153654)); ({ const Value t236206[] = {({ const Value t236207 = c2_91341; ({ const Value t236208[] = {Value((num(get(get(c2_91341, NM(601), SITE(153655)), NM(99), SITE(153656))) - 0.1))}; invoke(t236207, NM(76), SITE(153657), t236208, uint32_t(1)); }); }), Value(({ Value t236209 = get(get(c2_91341, NM(2067), SITE(153658)), NM(799), SITE(153659)); (num(t236209) - (2.6 * num(get(get(c2_91341, NM(2067), SITE(153660)), NM(107), SITE(153661))))); })), Value(function(w16965, "", 1, {c2_91341, Value(a2_91342)}, 2))}; invoke(t236205, NM(6), SITE(153662), t236206, uint32_t(3)); }); });
return undefined;
}
// function 147438
Value w17040(const Call& c) { Globals& G = *now_; (void)c;   const Value o_91553 = c.fn->held_()[0];  Value p2_91555 = c[0]; 
return ({ const Value t236705[] = {p2_91555, o_91553}; call(G.hung2_3784, undefined, t236705, uint32_t(2)); });
}
// on7 147916
Value w17060(const Call& c) { (void)c;     Value t_91614 = c[0]; Value a2_91615 = c[1]; Value b_91616 = c[2]; 
return Value((less(t_91614, a2_91615, 3) && less(t_91614, b_91616, 0)));
}
// paint 148492
Value w17092(const Call& c) { (void)c;     Value c2_91712 = c[0]; 
return f5114(c2_91712);
}
// function 149077
Value w17180(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91946 = c[0]; 
const Value t237507 = c2_91946; needObject(t237507); Value P14_91947 = get(t237507, NM(601), SITE(154559)); Value x_91948 = add(get(get(get(P14_91947, NM(6), SITE(154560)), NM(3692), SITE(154561)), NM(0), SITE(154562)), Value(0.2)); Value w_91949 = ({ const Value t237508[] = {TX(2707), get(P14_91947, NM(420), SITE(154563)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237508, uint32_t(3)); });
(void)({ const Value t237521 = ({ const Value t237519 = ({ const Value t237517 = ({ const Value t237515 = ({ const Value t237513 = ({ const Value t237511 = ({ const Value t237509 = w_91949; ({ const Value t237510[] = {x_91948, Value(1.0)}; invoke(t237509, NM(886), SITE(154564), t237510, uint32_t(2)); }); }); ({ const Value t237512[] = {Value((-1.0))}; invoke(t237511, NM(613), SITE(154565), t237512, uint32_t(1)); }); }); ({ const Value t237514[] = {TX(743), Value(1.2), made(SHAPE(780), {Value(1.0)})}; invoke(t237513, NM(890), SITE(154566), t237514, uint32_t(3)); }); }); ({ const Value t237516[] = {TX(771), Value(1.8), made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t237515, NM(890), SITE(154567), t237516, uint32_t(3)); }); }); ({ const Value t237518[] = {TX(743), Value(1.6)}; invoke(t237517, NM(890), SITE(154568), t237518, uint32_t(2)); }); }); ({ const Value t237520[] = {get(P14_91947, NM(420), SITE(154569)), Value(1.0)}; invoke(t237519, NM(886), SITE(154570), t237520, uint32_t(2)); }); }); invoke(t237521, NM(82), SITE(154571), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91949, NM(93), SITE(154572)), listed({listed({Value(3.2), TX(2707), TX(15055)})}), Value(array()), Value(function(w17181, "at", 1, {w_91949}, 2))});
}
// go4 150003
Value w17315(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_92297 = c.fn->held_()[0];   
(void)({ const Value t238644 = null; set(self, NM(304), t238644, SITE(155620)); t238644; });
(void)({ const Value t238645 = null; set(self, NM(479), t238645, SITE(155621)); t238645; });
(void)({ Value t238647; t238647 = ({ const Value t238648 = o_92297; const Value t238649 = get(t238648, NM(825), SITE(155622)); if (t238649.none()) goto L238646; call(t238649, t238648, nullptr, uint32_t(0)); }); L238646: t238647; });
return undefined;
}
// function 150375
Value w17383(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92445 = num(c.fn->held_()[0]); const Value G14_92437 = c.fn->held_()[1];  Value p3_92496 = c[0]; 
return ({ const Value t239509[] = {p3_92496, add(Value(up6_92445), get(G14_92437, NM(503), SITE(156456)))}; call(G.stand5_3721, undefined, t239509, uint32_t(2)); });
}
// at 150627
Value w17432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92635 = c[0]; 
return (truthy(({ const Value t239870 = ({ const Value t239869 = who4_92635; !truthy(t239869) ? t239869 : Value(!equal(who4_92635, TX(2701))); }); !truthy(t239870) ? t239870 : element(G.ROOM12_4693, who4_92635); })) ? who4_92635 : (truthy(({ const Value t239868 = get(G.ROOM12_4693, NM(420), SITE(156837)); !truthy(t239868) ? t239868 : Value((equal(who4_92635, TX(2701)) || equal(get(self, NM(392), SITE(156838)), TX(2706)))); })) ? TX(3796) : get(self, NM(392), SITE(156836))));
}
// puff2 151064
Value w17514(const Call& c) { (void)c;     Value x_92838 = c[0]; Value X_92839 = c[1]; Value Y_92840 = c[2]; Value r_92841 = c[3]; Value col_92842 = c[4]; Value a2_92843 = c[5]; 
Value G14_92844 = ({ const Value t240278 = x_92838; ({ const Value t240279[] = {X_92839, Y_92840, Value(0.0), X_92839, Y_92840, Value(Jmax(1.0, num(r_92841)))}; invoke(t240278, NM(236), SITE(157215), t240279, uint32_t(6)); }); });
(void)({ const Value t240280 = G14_92844; ({ const Value t240281[] = {Value(0.0), glue({TX(73), element(col_92842, 0.0), TX(25), element(col_92842, 1.0), TX(25), element(col_92842, 2.0), TX(25), a2_92843, TX(74)})}; invoke(t240280, NM(226), SITE(157216), t240281, uint32_t(2)); }); });
(void)({ const Value t240282 = G14_92844; ({ const Value t240283[] = {Value(1.0), glue({TX(73), element(col_92842, 0.0), TX(25), element(col_92842, 1.0), TX(25), element(col_92842, 2.0), TX(241)})}; invoke(t240282, NM(226), SITE(157217), t240283, uint32_t(2)); }); });
(void)({ const Value t240284 = G14_92844; set(x_92838, NM(49), t240284, SITE(157218)); t240284; });
(void)({ const Value t240285 = x_92838; ({ const Value t240286[] = {Value((num(X_92839) - num(r_92841))), Value((num(Y_92840) - num(r_92841))), Value((2.0 * num(r_92841))), Value((2.0 * num(r_92841)))}; invoke(t240285, NM(235), SITE(157219), t240286, uint32_t(4)); }); });
return undefined;
}
// tree4 151522
Value w17586(const Call& c) { (void)c;     Value p_93022 = c[0]; Value x_93023 = c[1]; Value y_93024 = c[2]; Value h4_93025 = c[3]; Value R3_93026 = c[4]; 
Box* arm3_93027 = box();
arm3_93027->v = Value(function(w17587, "arm3", 5, {p_93022, Value(reinterpret_cast<uint64_t>(arm3_93027), 0), R3_93026}, 2));
(void)({ const Value t240767[] = {x_93023, y_93024, Value((num(h4_93025) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_93025) * 0.032))}; call(arm3_93027->v, undefined, t240767, uint32_t(5)); });
return undefined;
}
// function 152140
Value w17660(const Call& c) { Globals& G = *now_; (void)c;   const Value w_93392 = c.fn->held_()[0]; const double rear2_93395 = num(c.fn->held_()[1]); const Value r_93396 = c.fn->held_()[2]; const double a2_93394 = num(c.fn->held_()[3]); const Value c2_93391 = c.fn->held_()[4];  Value p2_93398 = c[0]; 
if (truthy(get(w_93392, NM(1094), SITE(158077)))) {
(void)({ const Value t241717 = p2_93398; ({ const Value t241718[] = {get(w_93392, NM(76), SITE(158078)), Value(0.0), Value(function(w17661, "", 1, {w_93392}, 2))}; invoke(t241717, NM(404), SITE(158079), t241718, uint32_t(3)); }); });
}
(void)({ const Value t241719 = p2_93398; ({ const Value t241720[] = {Value((rear2_93395 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t241719, NM(281), SITE(158080), t241720, uint32_t(4)); }); });
(void)({ const Value t241721[] = {p2_93398, Value(rear2_93395), Value(0.0), Value(function(w17662, "", 2, {r_93396, Value(a2_93394), c2_93391, w_93392}, 2))}; call(G.px2_4769, undefined, t241721, uint32_t(4)); });
return undefined;
}
// curve4 152243
Value w17676(const Call& c) { (void)c;     Value f3_93443 = c[0]; 
return ({ const Value t241814 = global(NM(126), SITE(158145)); ({ const Value t241815[] = {made(SHAPE(9), {Value(70.0)}), Value(function(w17677, "", 2, {f3_93443}, 2))}; invoke(t241814, NM(127), SITE(158146), t241815, uint32_t(2)); }); });
}
// hand3 152246
Value w17680(const Call& c) { (void)c;     Value p_93448 = c[0]; Value s2_93449 = c[1]; Value a2_93450 = c[2]; Value b_93451 = c[3]; Value z_93452 = c[4]; Value col_93453 = c[5]; Value w_93454 = c[6]; 
return ({ const Value t241822 = ({ Arr* t241821 = array(1); spread(t241821, s2_93449); Value{t241821}; }); ({ const Value t241823[] = {Value(function(w17681, "", 2, {p_93448, a2_93450, z_93452, b_93451, col_93453, w_93454}, 2))}; invoke(t241822, NM(12), SITE(158147), t241823, uint32_t(1)); }); });
}
// live 154327
Value w17944(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94610 = c.fn->held_()[0];  Value p_94611 = c[0]; Value t_94612 = c[1]; 
(void)({ const Value t244852[] = {p_94611, get(q2_94610, NM(3004), SITE(160352)), Value(7.7), Value((-1.0))}; call(G.auto_4900, undefined, t244852, uint32_t(4)); });
(void)({ const Value t244853[] = {p_94611, Value(4.6), TX(2701), made(SHAPE(2495), {t_94612, TX(655), TX(606), TX(2505)})}; call(G.man2_4896, undefined, t244853, uint32_t(4)); });
Value u_94613 = ({ const Value t244854[] = {t_94612, Value(3.2), Value(4.2)}; call(G.st3_4843, undefined, t244854, uint32_t(3)); });
(void)({ const Value t244855[] = {p_94611, Value(5.75), TX(3067), made(SHAPE(2496), {t_94612, Value((-1.0)), Value(0.0), TX(48), Value(0.0), made(SHAPE(1244), {(truthy(u_94613) ? listed({({ const Value t244856[] = {Value(0.12), Value(0.4), u_94613}; call(G.mix37_4888, undefined, t244856, uint32_t(3)); }), ({ const Value t244857[] = {Value((-0.2)), Value((-0.12)), u_94613}; call(G.mix37_4888, undefined, t244857, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t244858[] = {t_94612}; call(G.sin9_4891, undefined, t244858, uint32_t(1)); })))))})), (less(t_94612, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_94613)))), Value((0.05 * num(({ const Value t244859[] = {Value((num(t_94612) * 2.1))}; call(G.sin9_4891, undefined, t244859, uint32_t(1)); }))))})})}; call(G.man2_4896, undefined, t244855, uint32_t(4)); });
if (less(t_94612, Value(3.2), 0)) {
(void)({ const Value t244860[] = {p_94611, Value(5.46), Value(1.16), TX(3783)}; call(G.cup3_4906, undefined, t244860, uint32_t(4)); });
} else {
(void)({ const Value t244861 = p_94611; ({ const Value t244862[] = {Value((5.75 - num(({ const Value t244863[] = {Value(0.14), Value(0.47), u_94613}; call(G.mix37_4888, undefined, t244863, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_94613)))), Value(function(w17945, "", 1, {}, 2)), Value(0.12)}; invoke(t244861, NM(404), SITE(160353), t244862, uint32_t(4)); }); });
}
(void)({ const Value t244864[] = {p_94611, t_94612, Value(4.9), Value(1.26)}; call(G.steam2_4904, undefined, t244864, uint32_t(4)); });
return undefined;
}
// function 154834
Value w18033(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94835 = c[0]; 
return ({ const Value t245431[] = {p3_94835, Value(3.0)}; call(G.lying2_3717, undefined, t245431, uint32_t(2)); });
}
// event 155838
Value w18228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95256 = c[0]; 
Value s2_95257 = get(self, NM(81), SITE(161861)); Value cars6_95258 = get(v_95256, NM(1847), SITE(161862)); Value out7_95259 = listed({({ const Value t246970 = self; invoke(t246970, NM(1941), SITE(161863), nullptr, uint32_t(0)); }), glue({TX(15989), ({ const Value t246971[] = {get(v_95256, NM(60), SITE(161864))}; call(G.h3_4931, undefined, t246971, uint32_t(1)); }), TX(4446)})}); Value can5_95260 = ({ const Value t246974 = ({ const Value t246972 = cars6_95258; ({ const Value t246973[] = {Value(function(w18229, "", 1, {}, 2))}; invoke(t246972, NM(447), SITE(161865), t246973, uint32_t(1)); }); }); ({ const Value t246975[] = {Value(function(w18230, "", 1, {}, 2))}; invoke(t246974, NM(8), SITE(161866), t246975, uint32_t(1)); }); });
Box* main_95261 = box(null);
for (Walk t246976(cars6_95258); t246976.next();) { Value g_95264 = t246976.now();
{
Value enter2_95265 = ({ const Value t246977 = get(g_95264, NM(1843), SITE(161867)); ({ const Value t246978[] = {Value(function(w18231, "", 1, {}, 2))}; invoke(t246977, NM(326), SITE(161868), t246978, uint32_t(1)); }); }); Value rest5_95266 = ({ const Value t246979 = get(g_95264, NM(1843), SITE(161869)); ({ const Value t246980[] = {Value(function(w18232, "", 1, {enter2_95265}, 2))}; invoke(t246979, NM(4), SITE(161870), t246980, uint32_t(1)); }); });
if (truthy(({ const Value t246982 = ({ const Value t246981 = enter2_95265; !truthy(t246981) ? t246981 : Value(!truthy(main_95261->v)); }); !truthy(t246982) ? t246982 : Value(!truthy(get(enter2_95265, NM(820), SITE(161871)))); }))) {
{
(void)(main_95261->v = enter2_95265);
}
}
if (truthy(({ const bool t246988 = (!truthy(can5_95260) && !truthy(main_95261->v)); !t246988 ? Value(t246988) : ({ const Value t246983 = regex(TX(3367), ""); ({ const Value t246984[] = {({ Value t246986; t246986 = ({ const Value t246987 = enter2_95265; if (t246987.none()) goto L246985; get(t246987, NM(820), SITE(161872)); }); L246985: t246986; })}; invoke(t246983, NM(186), SITE(161873), t246984, uint32_t(1)); }); }); }))) {
(void)(main_95261->v = ({ const Value t246991 = ({ const Value t246989 = get(g_95264, NM(1843), SITE(161874)); ({ const Value t246990[] = {Value(function(w18233, "", 1, {}, 2))}; invoke(t246989, NM(326), SITE(161875), t246990, uint32_t(1)); }); }); truthy(t246991) ? t246991 : null; }));
}
(void)({ const Value t246992 = out7_95259; ({ const Value t246993[] = {glue({TX(15958), (!looseEqual(get(g_95264, NM(78), SITE(161876)), null) ? glue({TX(15997), ({ const Value t246994[] = {g_95264}; call(G.pic_4924, undefined, t246994, uint32_t(1)); }), TX(4392)}) : TX(26)), (truthy(get(g_95264, NM(1829), SITE(161878))) ? glue({TX(15998), ({ const Value t246995[] = {get(g_95264, NM(1829), SITE(161877))}; call(G.h3_4931, undefined, t246995, uint32_t(1)); }), TX(15947)}) : TX(26)), (truthy(get(g_95264, NM(60), SITE(161880))) ? glue({TX(14529), ({ const Value t246996[] = {get(g_95264, NM(60), SITE(161879))}; call(G.h3_4931, undefined, t246996, uint32_t(1)); }), TX(4446)}) : TX(26)), (truthy(({ const Value t246999 = enter2_95265; !truthy(t246999) ? t246999 : Value(!equal(enter2_95265, main_95261->v)); })) ? ({ const Value t246997 = self; ({ const Value t246998[] = {enter2_95265}; invoke(t246997, NM(1345), SITE(161881), t246998, uint32_t(1)); }); }) : TX(26)), ({ const Value t247004 = ({ const Value t247002 = ({ const Value t247000 = rest5_95266; ({ const Value t247001[] = {Value(function(w18234, "", 1, {Value(reinterpret_cast<uint64_t>(main_95261), 0)}, 2))}; invoke(t247000, NM(4), SITE(161882), t247001, uint32_t(1)); }); }); ({ const Value t247003[] = {Value(function(w18235, "", 1, {self}, 2))}; invoke(t247002, NM(41), SITE(161883), t247003, uint32_t(1)); }); }); ({ const Value t247005[] = {TX(26)}; invoke(t247004, NM(42), SITE(161884), t247005, uint32_t(1)); }); }), TX(4392)})}; invoke(t246992, NM(5), SITE(161885), t246993, uint32_t(1)); }); });
}
}
return made(SHAPE(2547), {get(v_95256, NM(1829), SITE(161886)), get(v_95256, NM(1477), SITE(161887)), listed({TX(2713)}), ({ const Value t247006 = out7_95259; ({ const Value t247007[] = {TX(26)}; invoke(t247006, NM(42), SITE(161888), t247007, uint32_t(1)); }); }), (truthy(main_95261->v) ? ({ const Value t247008 = self; ({ const Value t247009[] = {main_95261->v, get(main_95261->v, NM(451), SITE(161889))}; invoke(t247008, NM(1852), SITE(161890), t247009, uint32_t(2)); }); }) : glue({TX(15999)}))});
}
// bestKey 156069
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value i_95428 = c[0]; Value t247508 = c[1]; if (t247508.undef()) t247508 = TX(16135); Value list4_95429 = t247508; 
Value m3_95430 = lengthOf(({ const Value t247509[] = {get(G.S36_4966, NM(395), SITE(162407)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t247509, uint32_t(2)); }), SITE(162408));
return ({ Value t247512 = ({ Value t247510 = add(list4_95429, i_95428); add(t247510, (equal(get(G.S36_4966, NM(1300), SITE(162410)), Value(2.0)) ? TX(26) : add(TX(2621), get(G.S36_4966, NM(1300), SITE(162409))))); }); add(t247512, ((equal(get(G.S36_4966, NM(395), SITE(162412)), Value(2.0)) && !truthy(m3_95430)) ? TX(26) : ({ Value t247511 = add(TX(16136), get(G.S36_4966, NM(395), SITE(162411))); add(t247511, (truthy(m3_95430) ? TX(1377) : TX(26))); }))); });
}
// function 156853
Value w18382(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5038 = Value(0.0));
(void)({ const Value t247993[] = {Value(false)}; call(G.power_5044, undefined, t247993, uint32_t(1)); });
return undefined;
}
// function 156965
Value w18414(const Call& c) { (void)c;   Box* x02_95521 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_95522 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_95523 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_95524 = c[0]; 
(void)(x02_95521->v = get(e_95524, NM(2391), SITE(162927)));
(void)(y02_95522->v = get(e_95524, NM(2218), SITE(162928)));
(void)(t0_95523->v = ({ const Value t248082 = global(NM(997), SITE(162929)); invoke(t248082, NM(907), SITE(162930), nullptr, uint32_t(0)); }));
return undefined;
}
// togDemo 157080
Value w18435(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_4966, NM(988), SITE(163030)), TX(2607))) {
{
Value t_95544 = get(G.host3_4947, NM(907), SITE(163031));
return ({ const Value t248181 = G.host3_4947; ({ const Value t248182[] = {TX(4494), made(SHAPE(55), {Value(((less(get(t_95544, NM(2276), SITE(163035)), Value(0.0), 1) || less(get(t_95544, NM(1739), SITE(163036)), Value(20.0), 0)) ? 0.0 : ({ Value t248185 = ({ const Value t248183 = G.U_107; ({ const Value t248184[] = {get(t_95544, NM(1739), SITE(163032))}; invoke(t248183, NM(141), SITE(163033), t248184, uint32_t(1)); }); }); (num(t248185) / num(get(G.U_107, NM(107), SITE(163034)))); })))})}; invoke(t248181, NM(2174), SITE(163037), t248182, uint32_t(2)); }); });
}
}
(void)({ Value t248187 = G.S36_4966; ({ const bool t248186 = !truthy(get(G.S36_4966, NM(2181), SITE(163038))); set(t248187, NM(2181), Value(t248186), SITE(163039)); t248186; }); });
if (truthy(({ const Value t248188 = get(G.S36_4966, NM(2181), SITE(163040)); !truthy(t248188) ? t248188 : Value(!less(get(get(G.host3_4947, NM(907), SITE(163041)), NM(2178), SITE(163042)), Value(0.0), 1)); }))) {
(void)({ const Value t248189 = G.host3_4947; ({ const Value t248190[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t248189, NM(2174), SITE(163043), t248190, uint32_t(2)); }); });
}
(void)({ const Value t248191 = G.host3_4947; ({ const Value t248192[] = {TX(2552), made(SHAPE(946), {Value(2.0), Value(num(get(G.S36_4966, NM(2181), SITE(163044))))})}; invoke(t248191, NM(2174), SITE(163045), t248192, uint32_t(2)); }); });
(void)f5411();
return undefined;
}
// function 157349
Value w18526(const Call& c) { Globals& G = *now_; (void)c;     Value k_95660 = c[0]; 
return Value(({ Value t248657 = element(get(G.S36_4966, NM(557), SITE(163492)), k_95660); equal(t248657, element(G.MIX2_4962, k_95660)); }));
}
// function 157371
Value w18537(const Call& c) { Globals& G = *now_; (void)c;     Value e_95667 = c[0]; 
Value k_95668 = get(get(get(e_95667, NM(3299), SITE(163558)), NM(2224), SITE(163559)), NM(81), SITE(163560));
if (!truthy(k_95668)) {
return undefined;
}
Value v_95669 = ({ const Value t248707[] = {get(e_95667, NM(3299), SITE(163561))}; call(G.worth2_5126, undefined, t248707, uint32_t(1)); });
if (truthy(({ const Value t248708 = k_95668; ({ const Value t248709[] = {TX(16571)}; invoke(t248708, NM(325), SITE(163562), t248709, uint32_t(1)); }); }))) {
{
if (equal(k_95668, TX(16350))) {
(void)({ Value t248712 = G.tour_5129; ({ const Value t248711 = add(Value((std::floor((num(({ const Value t248710 = get(G.tour_5129, NM(68), SITE(163563)); truthy(t248710) ? t248710 : Value(0.0); })) / 24.0)) * 24.0)), v_95669); set(t248712, NM(68), t248711, SITE(163564)); t248711; }); });
} else {
(void)({ const Value t248713 = G.tour_5129; ({ const Value t248714[] = {({ const Value t248715 = k_95668; ({ const Value t248716[] = {Value(4.0)}; invoke(t248715, NM(187), SITE(163565), t248716, uint32_t(1)); }); }), v_95669}; invoke(t248713, NM(421), SITE(163566), t248714, uint32_t(2)); }); });
}
return call(G.labels_5127, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_95668, TX(4683))) {
{
(void)({ const Value t248717 = v_95669; set(G.S36_4966, NM(2189), t248717, SITE(163567)); t248717; });
(void)({ const Value t248718 = G.store4_3934; ({ const Value t248719[] = {TX(4683), v_95669}; invoke(t248718, NM(150), SITE(163568), t248719, uint32_t(2)); }); });
}
} else {
if (equal(k_95668, TX(17))) {
{
(void)({ const Value t248720 = G.store4_3934; ({ const Value t248721[] = {add(TX(13431), get(G.S36_4966, NM(78), SITE(163569))), ({ Obj* t248722 = object(2); copyInto(t248722, ({ const Value t248723 = G.store4_3934; ({ const Value t248724[] = {add(TX(13431), get(G.S36_4966, NM(78), SITE(163570))), Value(object())}; invoke(t248723, NM(147), SITE(163571), t248724, uint32_t(2)); }); })); t248722->put(NM(414), Value(Jmax(0.1, num(v_95669)))); Value{t248722}; })}; invoke(t248720, NM(150), SITE(163572), t248721, uint32_t(2)); }); });
(void)({ const double t248725 = Jmax(0.1, num(v_95669)); set(get(get(G.S36_4966, NM(898), SITE(163573)), NM(1983), SITE(163574)), NM(414), Value(t248725), SITE(163575)); t248725; });
(void)({ const Value t248726 = G.host3_4947; ({ const Value t248727[] = {TX(2552), made(SHAPE(946), {Value(13.0), Value(Jmax(0.1, num(v_95669)))})}; invoke(t248726, NM(2174), SITE(163576), t248727, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t248728 = v_95669; put(get(G.S36_4966, NM(557), SITE(163577)), k_95668, t248728); t248728; });
(void)({ const Value t248729 = G.store4_3934; ({ const Value t248730[] = {TX(2232), get(G.S36_4966, NM(557), SITE(163578))}; invoke(t248729, NM(150), SITE(163579), t248730, uint32_t(2)); }); });
}
}
}
if (!equal(k_95668, TX(17))) {
(void)f5373();
}
(void)call(G.labels_5127, undefined, nullptr, uint32_t(0));
return undefined;
}
// blip 157792
Value w18587(const Call& c) { Globals& G = *now_; (void)c;     Value on13_95717 = c[0]; 
return ({ const Value t248989 = G.runs3_5135; ({ const Value t248990[] = {on13_95717}; invoke(t248989, NM(3760), SITE(163804), t248990, uint32_t(1)); }); });
}
// take2 158716
static Sleeper g18695(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_95810 = c[0]; 
{ bool t249395 = false; Value t249394; try {
if (truthy(get(q2_95810, NM(433), SITE(164169)))) {
{
(void)(G.m2_5178 = null);
(void)(G.open9_5179 = Value(0.0));
(void)(G.buf_5181 = Value(array()));
(void)(G.move2_5182 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_95810, NM(425), SITE(164170)))) {
{
(void)(G.m2_5178 = null);
(void)(G.open9_5179 = Value(0.0));
(void)(G.buf_5181 = listed({listed({TX(191), get(get(q2_95810, NM(425), SITE(164171)), NM(86), SITE(164172))})}));
(void)(G.move2_5182 = Value(array()));
if (truthy(get(get(q2_95810, NM(425), SITE(164173)), NM(287), SITE(164174)))) {
(void)({ const Value t249396[] = {Value(1000000000.0)}; call(G.from2_3503, undefined, t249396, uint32_t(1)); });
}
{ bool t249399 = false; Value t249398; try {
if (truthy(({ const Value t249400 = get(global(NM(3802), SITE(164175)), NM(3803), SITE(164176)); !truthy(t249400) ? t249400 : get(global(NM(3802), SITE(164177)), NM(3731), SITE(164178)); }))) {
(void)(co_await Wait{({ const Value t249401 = global(NM(1742), SITE(164179)); ({ const Value t249402[] = {({ const Value t249403 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t249404[] = {Value(function(w18696, "", 1, {}, 2))}; invoke(t249403, NM(41), SITE(164180), t249404, uint32_t(1)); }); })}; invoke(t249401, NM(232), SITE(164181), t249402, uint32_t(1)); }); })});
}
}
 catch (Thrown& t249397) { t249399 = true; t249398 = t249397.v; } if (t249399) { 
} }
(void)(G.m2_5178 = ({ const Value t249405[] = {get(q2_95810, NM(425), SITE(164182)), G.say4_5184}; construct(G.Maker_3505, t249405, uint32_t(2)); }));
(void)call(G.send_5185, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t249406 = get(q2_95810, NM(6), SITE(164183)); !truthy(t249406) ? t249406 : G.m2_5178; }))) {
(void)({ const Value t249407 = G.m2_5178; ({ const Value t249408[] = {get(q2_95810, NM(6), SITE(164184))}; invoke(t249407, NM(6), SITE(164185), t249408, uint32_t(1)); }); });
}
if (truthy(({ const Value t249409 = get(q2_95810, NM(898), SITE(164186)); !truthy(t249409) ? t249409 : G.m2_5178; }))) {
(void)({ const Value t249410 = G.m2_5178; ({ const Value t249411[] = {get(q2_95810, NM(898), SITE(164187))}; invoke(t249410, NM(898), SITE(164188), t249411, uint32_t(1)); }); });
}
if (truthy(({ const Value t249412 = get(q2_95810, NM(287), SITE(164189)); !truthy(t249412) ? t249412 : G.m2_5178; }))) {
{
(void)({ const Value t249413 = G.m2_5178; ({ const Value t249414[] = {get(get(q2_95810, NM(287), SITE(164190)), NM(92), SITE(164191))}; invoke(t249413, NM(465), SITE(164192), t249414, uint32_t(1)); }); });
(void)({ const Value t249415 = G.m2_5178; ({ const Value t249416[] = {get(q2_95810, NM(287), SITE(164193))}; invoke(t249415, NM(3804), SITE(164194), t249416, uint32_t(1)); }); });
}
}
(void)call(G.wake5_5187, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t249393) { t249395 = true; t249394 = t249393.v; } if (t249395) { Value e_95813 = t249394;
(void)({ const Value t249417[] = {listed({listed({TX(12595), ({ Value t249421 = add(get(e_95813, NM(2312), SITE(164196)), TX(183)); add(t249421, ({ const Value t249419 = ({ const Value t249418 = get(e_95813, NM(1458), SITE(164197)); truthy(t249418) ? t249418 : TX(26); }); ({ const Value t249420[] = {Value(0.0), Value(500.0)}; invoke(t249419, NM(187), SITE(164198), t249420, uint32_t(2)); }); })); })})})}; call(global(NM(2300), SITE(164195)), undefined, t249417, uint32_t(1)); });
} }
co_return undefined;
}
Value w18695(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18695(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f216, "alpsview.js:178 gallery"}, {(const void*)w216, "alpsview.js:178 gallery"},
{(const void*)w288, "road.js:138 function"},
{(const void*)f312, "road.js:23 order3"},
{(const void*)f409, "roadfine.js:48 inside3"},
{(const void*)w447, "roaddrivers.js:69 function"},
{(const void*)w486, "figure.js:163 function"},
{(const void*)w515, "figure.js:193 binoc"},
{(const void*)w524, "figure.js:195 rag"},
{(const void*)w697, "stationroom.js:71 r"},
{(const void*)f713, "stationroom.js:84 rows2"},
{(const void*)w761, "roadstop.js:72 function"},
{(const void*)f808, "restplace.js:68 house"}, {(const void*)w808, "restplace.js:68 house"},
{(const void*)w864, "stationlocal.js:70 function"},
{(const void*)g871, "stationlocal.js:80 function"}, {(const void*)w871, "stationlocal.js:80 function"},
{(const void*)w931, "stationlocal.js:120 function"},
{(const void*)w1034, "stationwild.js:17 function"},
{(const void*)g1056, "stationwild.js:26 function"}, {(const void*)w1056, "stationwild.js:26 function"},
{(const void*)w1140, "stationwild.js:60 function"},
{(const void*)w1151, "stationwild.js:62 function"},
{(const void*)w1163, "stationwild.js:65 function"},
{(const void*)w1306, "stationplays.js:36 function"},
{(const void*)f1316, "stationmoon.js:11 A3"},
{(const void*)w1381, "stationmoon.js:35 function"},
{(const void*)f1495, "carart.js:1177 trace2"},
{(const void*)w1549, "carart.js:1299 function"},
{(const void*)f1656, "groundwork.js:18 bare6"},
{(const void*)f1741, "roadpaint.js:82 done2"},
{(const void*)f1788, "clouds.js:100 h4"},
{(const void*)f1807, "clouds.js:255 valley2"},
{(const void*)f1836, "light.js:86 r"},
{(const void*)w1848, "light.js:121 function"},
{(const void*)f1945, "roadview.js:403 see3"},
{(const void*)f2045, "roadview.js:581 base9"},
{(const void*)f2065, "roadview.js:628 ride4"}, {(const void*)w2065, "roadview.js:628 ride4"},
{(const void*)f2118, "roadview.js:172 sees3"},
{(const void*)f2147, "roadview.js:254 inCut"},
{(const void*)f2158, "roadview.js:265 shoreFrom"},
{(const void*)w2269, "nevadaview.js:108 function"},
{(const void*)w2320, "nevadaland.js:50 function"},
{(const void*)f2333, "nevadaland.js:66 dumps"},
{(const void*)w2434, "nevadacity.js:160 function"},
{(const void*)f2570, "asiaview.js:114 terraces"},
{(const void*)f2645, "asiaplaces.js:59 open10"},
{(const void*)w2661, "asiaplaces.js:94 function"},
{(const void*)w2777, "floridaview.js:314 function"},
{(const void*)f2908, "mooncity.js:45 edge5"},
{(const void*)f3014, "mooncity.js:177 isles"},
{(const void*)f3124, "moonlockview.js:71 G14"},
{(const void*)w3173, "dreamview.js:18 function"},
{(const void*)f3340, "japantokyo.js:173 zn"}, {(const void*)w3340, "japantokyo.js:173 zn"},
{(const void*)w3360, "japantokyo.js:201 function"},
{(const void*)f3382, "japantokyo.js:227 overCity"}, {(const void*)w3382, "japantokyo.js:227 overCity"},
{(const void*)f3394, "japantowns.js:25 shrine2"},
{(const void*)w3621, "form3.js:137 function"},
{(const void*)f3735, "fans.js:10 css11"},
{(const void*)f3801, "meet.js:71 helper"}, {(const void*)w3801, "meet.js:71 helper"},
{(const void*)w4026, "traffic.js:26 lam"},
{(const void*)f4069, "traffic.js:377 digs"},
{(const void*)f4086, "traffic.js:622 podend"},
{(const void*)w4110, "moonview.js:38 function"},
{(const void*)f4111, "moonview.js:39 h4"},
{(const void*)w4148, "shopwrecks.js:31 function"},
{(const void*)f4223, "radio.js:21 programme"},
{(const void*)w4233, "radio.js:25 function"},
{(const void*)f4290, "builder.js:129 asking2"},
{(const void*)f4354, "builder.js:98 ev"},
{(const void*)w4369, "career.js:71 function"},
{(const void*)w4415, "career.js:339 ptip"},
{(const void*)f4598, "shopcal.js:10 floor9"},
{(const void*)w4604, "shopcal.js:15 function"},
{(const void*)f4699, "shopunder.js:11 lying3"},
{(const void*)w4764, "shopollie.js:70 function"},
{(const void*)f4822, "shopdrive.js:33 wall4"},
{(const void*)w4828, "shopdrive.js:36 function"},
{(const void*)w4961, "shopshed.js:138 function"},
{(const void*)f5080, "shopshed.js:275 ditched"}, {(const void*)w5080, "shopshed.js:275 ditched"},
{(const void*)w5272, "shopdeal.js:74 at"},
{(const void*)w5281, "shopdeal.js:91 function"},
{(const void*)w5340, "shopbig.js:54 function"},
{(const void*)f5386, "main.js:161 slip2"},
{(const void*)w5479, "report.js:37 function"},
{(const void*)w5502, "ready.js:10 function"},
{(const void*)w5563, "motion.js:116 near"},
{(const void*)w5580, "tune.js:2 at"},
{(const void*)w5641, "draw.js:161 draw"},
{(const void*)w5661, "draw.js:193 function"},
{(const void*)w5707, "dials2.js:26 back"},
{(const void*)w5979, "dials.js:247 pos"},
{(const void*)w6082, "dials.js:398 cell"},
{(const void*)f6225, "germanyview.js:6 Y"}, {(const void*)w6225, "germanyview.js:6 Y"},
{(const void*)w6236, "germanyview.js:45 barge"},
{(const void*)w6261, "germanyview.js:89 fill"},
{(const void*)w6271, "germanyview.js:116 far2"},
{(const void*)w6344, "germanydom.js:63 dom"},
{(const void*)f6384, "alpsview.js:44 q2"},
{(const void*)w6407, "alpsview.js:73 function"},
{(const void*)w6414, "alpsview.js:79 function"},
{(const void*)w6525, "germanysights.js:106 paddle"},
{(const void*)w6647, "germanyregions.js:7 autumn"},
{(const void*)w6663, "germanylittles.js:4 warm2"},
{(const void*)w6752, "europe.js:62 species"},
{(const void*)w6765, "road.js:245 dockAt"},
{(const void*)w6785, "roadcars.js:23 function"},
{(const void*)w6814, "roadhorn.js:20 quick"},
{(const void*)w6839, "roadfast.js:7 cop"},
{(const void*)w6841, "roadfast.js:9 function"},
{(const void*)w6846, "roadfast.js:14 taken"},
{(const void*)w6878, "roadfast.js:77 function"},
{(const void*)w6892, "roadclose.js:11 rnd"},
{(const void*)w7104, "figure.js:68 laugh"},
{(const void*)w7135, "figure.js:99 cradle"},
{(const void*)w7175, "fauna.js:10 function"},
{(const void*)w7261, "roadside.js:78 tracks"},
{(const void*)w7323, "stationroom.js:26 function"},
{(const void*)w7357, "roadstop.js:96 shop"},
{(const void*)w7410, "restplace.js:15 paintOf"},
{(const void*)w7448, "stationlocal.js:37 function"},
{(const void*)g7501, "stationplays.js:84 function"}, {(const void*)w7501, "stationplays.js:84 function"},
{(const void*)w7626, "stationlife.js:101 function"},
{(const void*)w7651, "stationlife.js:124 function"},
{(const void*)w7668, "stationlife.js:146 function"},
{(const void*)w7670, "stationlife.js:148 function"},
{(const void*)w7761, "stationlife.js:250 covered"},
{(const void*)w7866, "roadherd.js:52 function"},
{(const void*)w7891, "bodylight.js:6 function"},
{(const void*)f8055, "roadage.js:92 someLane"}, {(const void*)w8055, "roadage.js:92 someLane"},
{(const void*)w8061, "roadage.js:109 function"},
{(const void*)w8087, "roadage.js:149 function"},
{(const void*)w8165, "cloudpaint.js:178 cs"},
{(const void*)w8203, "clouds.js:158 show"},
{(const void*)w8219, "weather.js:59 news"},
{(const void*)f8353, "weatherview.js:83 lay2"},
{(const void*)w8412, "light.js:137 lerp3"},
{(const void*)w8449, "roadview.js:54 shore"},
{(const void*)w8450, "roadview.js:54 function"},
{(const void*)w8522, "alpssights.js:33 romanchurch"},
{(const void*)f8534, "alpssights.js:46 way2"},
{(const void*)w8554, "alpssights.js:80 function"},
{(const void*)w8714, "alpslittles.js:25 washing"},
{(const void*)w8821, "nevadaview.js:39 paloverde"},
{(const void*)w8888, "nevadaview.js:255 lyingDog"},
{(const void*)w8964, "nevadaland.js:23 function"},
{(const void*)w9015, "nevadaland.js:149 kindOf2"},
{(const void*)w9076, "nevadasights.js:7 function"},
{(const void*)w9123, "nevadasights.js:60 skywheel"},
{(const void*)w9206, "nevadasights.js:157 function"},
{(const void*)w9215, "nevadasights.js:165 hotspring"},
{(const void*)w9235, "nevadalittles.js:22 function"},
{(const void*)w9247, "nevadalittles.js:38 milepin"},
{(const void*)f9271, "nevadalittles.js:75 h4"},
{(const void*)w9324, "nevadalittles.js:135 guardpost"},
{(const void*)w9394, "nevadacity.js:51 function"},
{(const void*)w9451, "nevada.js:92 function"},
{(const void*)w9456, "africaplants.js:5 lobe"},
{(const void*)w9619, "africalittles.js:85 nightgrill"},
{(const void*)w9632, "africaview.js:5 SKIRT"},
{(const void*)w9645, "africaview.js:17 function"},
{(const void*)w9680, "africaview.js:47 function"},
{(const void*)w9691, "africaview.js:57 function"},
{(const void*)w9749, "stalls.js:22 function"},
{(const void*)w9950, "asiaview.js:311 petrol"},
{(const void*)w9997, "asiaview.js:419 shade"},
{(const void*)w10009, "asiaplaces.js:17 treefern"},
{(const void*)w10170, "africaplaces.js:148 kasbah"},
{(const void*)w10196, "africaplaces.js:178 function"},
{(const void*)w10265, "africa.js:33 dry"},
{(const void*)w10287, "africa.js:120 species"},
{(const void*)w10397, "asia.js:31 snow"},
{(const void*)w10440, "floridaview.js:23 liveoak"},
{(const void*)w10443, "floridaview.js:26 seagrape"},
{(const void*)w10456, "floridaview.js:31 palmetto"},
{(const void*)w10611, "floridaview.js:347 function"},
{(const void*)w10796, "floridaplaces.js:290 function"},
{(const void*)w10797, "floridaplaces.js:292 raccoons"},
{(const void*)w10876, "florida.js:80 species"},
{(const void*)w10967, "moonstamp.js:54 function"},
{(const void*)w11146, "mooncity.js:134 function"},
{(const void*)w11148, "mooncity.js:183 function"},
{(const void*)w11356, "dreamview.js:186 iceblock"},
{(const void*)w11411, "japankit.js:50 function"},
{(const void*)w11584, "japanplaces.js:58 seatorii"},
{(const void*)w11678, "japanlittles.js:71 higanbana"},
{(const void*)f11685, "japanlittles.js:79 one7"}, {(const void*)w11685, "japanlittles.js:79 one7"},
{(const void*)w11742, "japanlittles.js:134 logs"},
{(const void*)w11849, "stamps.js:11 constructor"},
{(const void*)w11918, "rails.js:48 clear"},
{(const void*)w11957, "backs.js:6 nevada"},
{(const void*)w11986, "close.js:23 function"},
{(const void*)w12013, "moon.js:28 over"},
{(const void*)w12017, "moon.js:34 zed"},
{(const void*)w12021, "moon.js:40 leave"},
{(const void*)w12038, "moon.js:60 q2"},
{(const void*)w12151, "moon.js:140 function"},
{(const void*)w12330, "lineup.js:5 mix5"},
{(const void*)f12415, "scene.js:73 at11"}, {(const void*)w12415, "scene.js:73 at11"},
{(const void*)f12566, "scene.js:236 band5"},
{(const void*)w12631, "pen.js:32 wheel"},
{(const void*)w12658, "traffic.js:10 ov"},
{(const void*)w12661, "traffic.js:14 sec"},
{(const void*)w12673, "traffic.js:40 ears2"},
{(const void*)w12748, "traffic.js:221 lid"},
{(const void*)w12755, "traffic.js:232 nose"},
{(const void*)w12757, "traffic.js:235 lid"},
{(const void*)w12795, "traffic.js:284 function"},
{(const void*)w12901, "traffic.js:470 function"},
{(const void*)w12962, "traffic.js:587 mooncar"},
{(const void*)w13038, "traffic.js:675 function"},
{(const void*)w13040, "eight.js:3 memo"},
{(const void*)w13168, "young.js:146 rear"},
{(const void*)w13255, "street.js:110 rear"},
{(const void*)w13351, "icons.js:361 bonnet"},
{(const void*)f13413, "cars3.js:215 p"},
{(const void*)w13526, "hoods.js:34 draw"},
{(const void*)w13576, "hoods.js:100 draw"},
{(const void*)w13582, "ends.js:5 COLOUR"},
{(const void*)w13653, "herd.js:12 draw"},
{(const void*)f13677, "moonview.js:19 side7"},
{(const void*)w13864, "clocks.js:15 v"},
{(const void*)w13913, "clocks.js:207 large"},
{(const void*)w14008, "room.js:48 function"},
{(const void*)w14040, "street.js:24 door"},
{(const void*)w14056, "eight.js:48 door"},
{(const void*)w14119, "cab.js:18 health"},
{(const void*)w14221, "shopthings.js:1 mug"},
{(const void*)w14228, "shopthings.js:1 robot"},
{(const void*)w14285, "shopthings.js:87 silencer"},
{(const void*)w14309, "shopthings.js:114 function"},
{(const void*)w14403, "heat.js:35 chip"},
{(const void*)w14511, "scene.js:393 function"},
{(const void*)w14557, "scene.js:591 function"},
{(const void*)w14607, "crash.js:80 stop"},
{(const void*)w14619, "crash.js:108 engine"},
{(const void*)w14652, "ride.js:44 ahead"},
{(const void*)w14682, "strip.js:66 function"},
{(const void*)w14789, "rival.js:18 add"},
{(const void*)w14822, "crowd.js:148 unhurt"},
{(const void*)g14866, "crowd.js:255 load"}, {(const void*)w14866, "crowd.js:255 load"},
{(const void*)w14988, "surroundlife.js:98 function"},
{(const void*)w15058, "surroundlife.js:172 function"},
{(const void*)w15145, "surround.js:53 function"},
{(const void*)w15163, "surround.js:72 function"},
{(const void*)w15300, "surround.js:222 function"},
{(const void*)w15313, "surround.js:235 function"},
{(const void*)w15424, "station.js:158 ctxOk"},
{(const void*)w15436, "station.js:188 function"},
{(const void*)w15529, "announcer.js:65 play"},
{(const void*)w15553, "stage.js:21 constructor"},
{(const void*)w15569, "stage.js:63 floor"},
{(const void*)w15647, "venue.js:70 pools"},
{(const void*)w15766, "tour.js:181 function"},
{(const void*)w15880, "career.js:202 sprayPrice"},
{(const void*)w16066, "career.js:520 function"},
{(const void*)w16093, "career.js:549 loan"},
{(const void*)w16115, "career.js:578 rent"},
{(const void*)w16192, "career.js:873 function"},
{(const void*)w16223, "career.js:908 function"},
{(const void*)w16279, "career.js:930 function"},
{(const void*)f16358, "careerrun.js:73 set7"},
{(const void*)w16377, "careerrun.js:104 blip"},
{(const void*)w16405, "shoprudy.js:64 function"},
{(const void*)w16412, "shoprudy.js:67 function"},
{(const void*)w16416, "shoprudy.js:68 function"},
{(const void*)w16418, "shoprudy.js:69 function"},
{(const void*)w16459, "shopcar.js:40 function"},
{(const void*)w16599, "shopollie.js:87 css9"},
{(const void*)w16727, "shophome.js:1 host"},
{(const void*)w16776, "shopdrive.js:62 function"},
{(const void*)w16908, "shophome.js:137 at"},
{(const void*)w16942, "shopshed.js:35 half3"},
{(const void*)w16964, "shopshed.js:57 function"},
{(const void*)w17040, "shopshed.js:160 function"},
{(const void*)w17060, "shoppaint.js:5 on7"},
{(const void*)w17092, "shopacts.js:170 paint"},
{(const void*)w17180, "shoplife.js:41 function"},
{(const void*)w17315, "shop.js:29 go4"},
{(const void*)w17383, "shop.js:92 function"},
{(const void*)w17432, "shopview.js:29 at"},
{(const void*)w17514, "shopbig.js:5 puff2"},
{(const void*)w17586, "firstplaces.js:18 tree4"},
{(const void*)w17660, "firstplaces.js:158 function"},
{(const void*)w17676, "firstevening.js:29 curve4"},
{(const void*)w17680, "firstevening.js:32 hand3"},
{(const void*)w17944, "weekcard.js:85 live"},
{(const void*)w18033, "weekcard.js:140 function"},
{(const void*)w18228, "careerview.js:181 event"},
{(const void*)w18311, "main.js:36 bestKey"},
{(const void*)w18382, "main.js:225 function"},
{(const void*)w18414, "main.js:237 function"},
{(const void*)w18435, "main.js:257 togDemo"},
{(const void*)w18526, "main.js:337 function"},
{(const void*)w18537, "main.js:350 function"},
{(const void*)w18587, "main.js:407 blip"},
{(const void*)g18695, "makerwork.js:6 take2"}, {(const void*)w18695, "makerwork.js:6 take2"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
