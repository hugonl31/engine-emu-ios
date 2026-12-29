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
// lights3 16978
Value f307(Value out7_8601, Value put5_8602, Box* seed2_8250) { Globals& G = *now_; 
Value L2_8603 = get(out7_8601, NM(190), SITE(2822)); Value gap3_8604 = get(get(out7_8601, NM(65), SITE(2823)), NM(26), SITE(2824));
{ Box* x_8605 = box(Value((500.0 + (num(gap3_8604) * (0.3 + (0.5 * num(({ const Value t4421[] = {seed2_8250->v, Value(981.0), get(out7_8601, NM(1), SITE(2825))}; call(G.hash_29, undefined, t4421, uint32_t(3)); })))))))); double k_8606 = 0.0;
for (bool t4420 = false;; t4420 = true) { if (t4420) { x_8605 = box(x_8605->v); (k_8606 = (k_8606 + 1.0));
 } if (!({ Value t4422 = x_8605->v; less(t4422, Value((num(L2_8603) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4423 = get(out7_8601, NM(413), SITE(2826)); ({ const Value t4424[] = {Value(function(w308, "", 1, {Value(reinterpret_cast<uint64_t>(x_8605), 0)}, 2))}; invoke(t4423, NM(8), SITE(2827), t4424, uint32_t(1)); }); }))) {
{
double long3_8608 = (62.0 + (24.0 * num(({ const Value t4425[] = {seed2_8250->v, Value(982.0), get(out7_8601, NM(1), SITE(2828))}; call(G.hash_29, undefined, t4425, uint32_t(3)); })))); double v_8609 = (num(({ const Value t4426 = get(get(out7_8601, NM(65), SITE(2829)), NM(455), SITE(2830)); truthy(t4426) ? t4426 : Value(13.0); })) * 0.95);
(void)({ const Value t4427[] = {TX(182), x_8605->v, made(SHAPE(56), {Value(k_8606), Value(long3_8608), Value((0.52 + (0.12 * num(({ const Value t4428[] = {seed2_8250->v, Value(983.0), get(out7_8601, NM(1), SITE(2831)), Value(k_8606)}; call(G.hash_29, undefined, t4428, uint32_t(4)); }))))), Value(({ double t4430 = (num(x_8605->v) / v_8609); (t4430 + (6.0 * (num(({ const Value t4429[] = {seed2_8250->v, Value(984.0), get(out7_8601, NM(1), SITE(2832)), Value(k_8606)}; call(G.hash_29, undefined, t4429, uint32_t(4)); })) - 0.5))); }))})}; call(put5_8602, undefined, t4427, uint32_t(3)); });
}
}
(void)(x_8605->v = ({ Value t4432 = x_8605->v; add(t4432, Value((num(gap3_8604) * (0.7 + (0.6 * num(({ const Value t4431[] = {seed2_8250->v, Value(985.0), get(out7_8601, NM(1), SITE(2833)), Value(k_8606)}; call(G.hash_29, undefined, t4431, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// under 18111
Value f438(Value c2_9251, Value o_9252, Value x_9253, double y_9254, double m3_9255, double a2_9256, Value dark4_9257, Value time_9258, bool lit6_9259) { Globals& G = *now_; 
if ((!truthy(get(o_9252, NM(546), SITE(3779))) && !truthy(({ const Value t5590 = get(o_9252, NM(547), SITE(3780)); !truthy(t5590) ? t5590 : get(o_9252, NM(26), SITE(3781)); })))) {
return undefined;
}
(void)({ const Value t5591 = c2_9251; invoke(t5591, NM(54), SITE(3782), nullptr, uint32_t(0)); });
(void)({ const Value t5592 = c2_9251; ({ const Value t5593[] = {x_9253, Value(y_9254)}; invoke(t5592, NM(153), SITE(3783), t5593, uint32_t(2)); }); });
(void)({ const Value t5594 = c2_9251; ({ const Value t5595[] = {Value((-a2_9256))}; invoke(t5594, NM(526), SITE(3784), t5595, uint32_t(1)); }); });
(void)({ const Value t5596 = TX(283); set(c2_9251, NM(273), t5596, SITE(3785)); t5596; });

if (truthy(get(o_9252, NM(546), SITE(3786)))) {
{
(void)({ const Value t5597 = TX(98); set(c2_9251, NM(273), t5597, SITE(3787)); t5597; });
Value q2_9268 = ({ const Value t5598[] = {get(o_9252, NM(546), SITE(3788))}; call(G.hexOf_587, undefined, t5598, uint32_t(1)); }); double A3_9269 = (0.1 + (0.62 * num(dark4_9257))); double L2_9270 = (num(get(o_9252, NM(11), SITE(3789))) * m3_9255);
(void)f439(0.0, (0.1 * m3_9255), (L2_9270 * 0.62), (0.85 * m3_9255), q2_9268, A3_9269, c2_9251);
(void)({ const Value t5600 = ({ const Value t5599[] = {q2_9268, Value((0.25 + (0.7 * num(dark4_9257))))}; call(G.rgba_586, undefined, t5599, uint32_t(2)); }); set(c2_9251, NM(49), t5600, SITE(3790)); t5600; });
(void)({ const Value t5601 = c2_9251; ({ const Value t5602[] = {Value(((-L2_9270) * 0.27)), Value(((-0.17) * m3_9255)), Value((L2_9270 * 0.54)), Value(Jmax(1.2, (0.05 * m3_9255)))}; invoke(t5601, NM(235), SITE(3791), t5602, uint32_t(4)); }); });
(void)({ const Value t5603 = TX(283); set(c2_9251, NM(273), t5603, SITE(3792)); t5603; });
}
}
if (truthy(({ const Value t5604 = get(o_9252, NM(547), SITE(3793)); !truthy(t5604) ? t5604 : get(o_9252, NM(26), SITE(3794)); }))) {
{
Value C22_9271 = ({ Value t5605 = G.COLS_585; element(t5605, get(o_9252, NM(26), SITE(3795))); }); double t_9272 = ({ double t5606 = (num(time_9258) * 2.0); (t5606 * G.TAU12_561); }); double s2_9273 = (0.5 + (0.5 * std::sin(num(add(Value(t_9272), ({ const Value t5607 = get(o_9252, NM(1), SITE(3796)); truthy(t5607) ? t5607 : Value(0.0); })))))); double A3_9274 = (0.05 + ((lit6_9259 ? 0.13 : (truthy(get(o_9252, NM(497), SITE(3797))) ? 0.2 : 0.32)) * num(dark4_9257)));
(void)({ double t5608 = (((-num(get(o_9252, NM(85), SITE(3798)))) * 1.2) * m3_9255); f439(t5608, ((-0.2) * m3_9255), (9.0 * m3_9255), (2.6 * m3_9255), element(C22_9271, 0.0), (A3_9274 * (0.35 + (0.65 * s2_9273))), c2_9251); });
(void)({ double t5609 = ((num(get(o_9252, NM(85), SITE(3799))) * 1.2) * m3_9255); f439(t5609, ((-0.2) * m3_9255), (9.0 * m3_9255), (2.6 * m3_9255), element(C22_9271, 1.0), (A3_9274 * (1.0 - (0.65 * s2_9273))), c2_9251); });
}
}
(void)({ const Value t5610 = c2_9251; invoke(t5610, NM(61), SITE(3800), nullptr, uint32_t(0)); });
return undefined;
}
// foil 22290
Value w500(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value it_9752 = c.fn->held_()[4]; const Value S37_9747 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7]; const Value line8_9743 = c.fn->held_()[8];   
(void)({ const Value t6969[] = {listed({listed({Value((num(x_9750) - 0.06)), Value((num(y_9751) - 0.05))}), listed({add(x_9750, Value(0.1)), Value((num(y_9751) - 0.06))}), listed({add(x_9750, Value(0.09)), add(y_9751, Value(0.07))}), listed({Value((num(x_9750) - 0.05)), add(y_9751, Value(0.08))})}), ({ const Value t6970[] = {TX(324)}; call(tint4_9742, undefined, t6970, uint32_t(1)); })}; call(area5_9745, undefined, t6969, uint32_t(2)); });
(void)({ double t6971 = (num(x_9750) - 0.035); f494(Value(t6971), Value((num(y_9751) - 0.02)), 0.1, 0.055, it_9752, Value(false), area5_9745); });
(void)({ Value t6972 = add(x_9750, Value(0.03)); f497(t6972, add(y_9751, Value(0.07)), S37_9747, tint4_9742, c2_9739, w_9740, line8_9743); });
return undefined;
}
// pad 22559
Value w570(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7295 = (num(x_9750) - 0.02); double t7296 = (num(y_9751) - 0.06); f494(Value(t7295), Value(t7296), 0.24, 0.17, ({ const Value t7294[] = {TX(402)}; call(tint4_9742, undefined, t7294, uint32_t(1)); }), undefined, area5_9745); });
(void)({ double t7298 = (num(y_9751) - 0.04); f494(x_9750, Value(t7298), 0.2, 0.13, ({ const Value t7297[] = {TX(403)}; call(tint4_9742, undefined, t7297, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// mane 23280
Value f608(bool far6_10066, Value other2_9849, Box* c2_9824, Value farLegs_9906, Value nearLegs_9907, bool young_9835, double bob_9869, Value eat_9863, double tilt2_9874, double drop2_9871, bool fine_9839, bool near11_9840, Value R3_9879, Value crest2_9893, Value C3_9886, Value N8_9891, Value ha_9892, double hs_9889) { Globals& G = *now_; 
(void)({ Value t8211 = c2_9824->v; ({ const Value t8210 = ({ const Value t8209[] = {other2_9849, TX(438), Value((far6_10066 ? 0.34 : 0.0))}; call(G.blend2_702, undefined, t8209, uint32_t(3)); }); set(t8211, NM(49), t8210, SITE(5331)); t8210; }); });
for (Walk t8212((far6_10066 ? farLegs_9906 : nearLegs_9907)); t8212.next();) { Value l_10067 = t8212.now();
if (!truthy(get(l_10067, NM(752), SITE(5332)))) {
{
const Value t8213 = listOf(listed({element(get(l_10067, NM(571), SITE(5333)), 0.0), element(get(l_10067, NM(571), SITE(5334)), 1.0), element(get(l_10067, NM(571), SITE(5335)), 2.0)})); Value a2_10068 = element(t8213, 0.0); Value b_10069 = element(t8213, 1.0); Value k2_10070 = element(t8213, 2.0); Value x2_10071 = ({ const Value t8214[] = {element(k2_10070, 0.0), element(element(get(l_10067, NM(571), SITE(5336)), 3.0), 0.0), Value(0.25)}; call(G.mix_26, undefined, t8214, uint32_t(3)); }); Value y2_10072 = ({ const Value t8215[] = {element(k2_10070, 1.0), element(element(get(l_10067, NM(571), SITE(5337)), 3.0), 1.0), Value(0.25)}; call(G.mix_26, undefined, t8215, uint32_t(3)); }); double w_10073 = (young_9835 ? 0.7 : 1.0);
(void)({ const Value t8216 = c2_9824->v; invoke(t8216, NM(132), SITE(5338), nullptr, uint32_t(0)); });
(void)({ const Value t8217 = c2_9824->v; ({ const Value t8218[] = {element(a2_10068, 0.0), add(element(a2_10068, 1.0), Value(0.16))}; invoke(t8217, NM(139), SITE(5339), t8218, uint32_t(2)); }); });
(void)({ const Value t8219 = c2_9824->v; ({ const Value t8220[] = {Value((num(element(a2_10068, 0.0)) - 0.13)), add(element(a2_10068, 1.0), Value(0.12)), Value((num(element(b_10069, 0.0)) - (0.13 * w_10073))), element(b_10069, 1.0), Value((num(x2_10071) - (0.08 * w_10073))), add(y2_10072, Value(0.03))}; invoke(t8219, NM(334), SITE(5340), t8220, uint32_t(6)); }); });
(void)f606(listed({listed({Value((num(x2_10071) - (0.08 * w_10073))), add(y2_10072, Value(0.03))}), listed({add(x2_10071, Value((0.075 * w_10073))), add(y2_10072, Value(0.03))})}), (0.07 * w_10073), 0.05, c2_9824);
(void)({ const Value t8221 = c2_9824->v; ({ const Value t8222[] = {add(element(b_10069, 0.0), Value((0.13 * w_10073))), element(b_10069, 1.0), add(element(a2_10068, 0.0), Value(0.13)), add(element(a2_10068, 1.0), Value(0.12)), element(a2_10068, 0.0), add(element(a2_10068, 1.0), Value(0.16))}; invoke(t8221, NM(334), SITE(5341), t8222, uint32_t(6)); }); });
(void)({ const Value t8223 = c2_9824->v; invoke(t8223, NM(137), SITE(5342), nullptr, uint32_t(0)); });
(void)({ const Value t8224 = c2_9824->v; invoke(t8224, NM(134), SITE(5343), nullptr, uint32_t(0)); });
}
}
}
if (far6_10066) {
return undefined;
}
(void)({ const Value t8225 = c2_9824->v; invoke(t8225, NM(54), SITE(5344), nullptr, uint32_t(0)); });
(void)({ const Value t8226 = c2_9824->v; ({ const Value t8227[] = {Value(0.0), Value(bob_9869)}; invoke(t8226, NM(153), SITE(5345), t8227, uint32_t(2)); }); });
(void)({ const Value t8228[] = {c2_9824->v, glue({TX(469), other2_9849, TX(470), ({ const Value t8229 = eat_9863; ({ const Value t8230[] = {Value(3.0)}; invoke(t8229, NM(145), SITE(5346), t8230, uint32_t(1)); }); }), TX(470), ({ const Value t8231 = Value(tilt2_9874); ({ const Value t8232[] = {Value(3.0)}; invoke(t8231, NM(145), SITE(5347), t8232, uint32_t(1)); }); }), TX(470), ({ const Value t8233 = Value(drop2_9871); ({ const Value t8234[] = {Value(2.0)}; invoke(t8233, NM(145), SITE(5348), t8234, uint32_t(1)); }); }), TX(470), Value(young_9835), Value(fine_9839), Value(near11_9840)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f618(Value(function(w609, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), Value(bob_9869), other2_9849, R3_9879, Value(young_9835), crest2_9893, C3_9886, Value(fine_9839), Value(drop2_9871), Value(near11_9840), N8_9891, ha_9892, Value(hs_9889)}, 2)), c2_9824)}; call(G.still3_708, undefined, t8228, uint32_t(4)); });
(void)({ const Value t8235 = c2_9824->v; invoke(t8235, NM(61), SITE(5349), nullptr, uint32_t(0)); });
return undefined;
}
// necks 23394
Value f616(Box* c2_9824, Value nc_9913, Value N8_9891, Value W6_9885, Value C3_9886, Value q2_9830, bool young_9835, Value eat_9863, Value R3_9879, Value crest2_9893) { 
(void)({ const Value t8325 = c2_9824->v; invoke(t8325, NM(132), SITE(5406), nullptr, uint32_t(0)); });
(void)f593(N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893, c2_9824);
(void)({ const Value t8326 = nc_9913; set(c2_9824->v, NM(49), t8326, SITE(5407)); t8326; });
(void)({ const Value t8327 = c2_9824->v; invoke(t8327, NM(134), SITE(5408), nullptr, uint32_t(0)); });
return undefined;
}
// neck 24727
Value f653(Box* c2_10394, double walks_10400, double bob_10419, Value eat_10410, Box* N8_10423, Value B8_10414) { Globals& G = *now_; 
(void)({ const Value t10004 = c2_10394->v; invoke(t10004, NM(132), SITE(6419), nullptr, uint32_t(0)); });
if (truthy(walks_10400)) {
(void)({ Value t10007 = c2_10394->v; Value t10008 = listed({listed({Value(0.12), Value((0.37 + bob_10419))}), listed({Value(0.215), add(({ const Value t10005[] = {Value(0.42), Value(0.34), eat_10410}; call(G.mix_26, undefined, t10005, uint32_t(3)); }), Value(bob_10419))}), listed({add(element(N8_10423->v, 0.0), Value(0.012)), Value(({ Value t10006 = add(element(N8_10423->v, 1.0), Value(0.06)); (num(t10006) - (0.05 * num(eat_10410))); }))})}); f588(t10007, t10008, listed({Value(0.05), Value((0.072 * num(B8_10414))), Value(0.058)})); });
} else {
(void)({ Value t10009 = c2_10394->v; Value t10010 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_10423->v, 0.0), Value(0.004)), add(element(N8_10423->v, 1.0), Value(0.07))})}); f588(t10009, t10010, listed({Value(0.07), Value((0.08 * num(B8_10414))), Value(0.064)})); });
}
return undefined;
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
// function 28167
Value w844(const Call& c) { (void)c;     Value a2_11606 = c[0]; 
return ({ const Value t13404 = a2_11606; ({ const Value t13405[] = {Value(1.0)}; invoke(t13404, NM(892), SITE(8518), t13405, uint32_t(1)); }); });
}
// function 28809
Value w959(const Call& c) { (void)c;     Value S37_11838 = c[0]; 
return ({ Obj* t14753 = object(3); copyInto(t14753, ({ const Value t14754 = S37_11838; ({ const Value t14755[] = {TX(699)}; invoke(t14754, NM(877), SITE(9456), t14755, uint32_t(1)); }); })); t14753->put(NM(115), Value(4.0)); t14753->put(NM(116), ({ const Value t14756 = S37_11838; ({ const Value t14757[] = {TX(819), TX(921), TX(818)}; invoke(t14756, NM(887), SITE(9457), t14757, uint32_t(3)); }); })); Value{t14753}; });
}
// function 29098
static Sleeper g1013(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11945 = c[0]; 
const Value t15471 = listOf(({ const Value t15468[] = {S37_11945, ({ const Value t15469 = S37_11945; ({ const Value t15470[] = {TX(16), TX(867), TX(653)}; invoke(t15469, NM(887), SITE(9922), t15470, uint32_t(3)); }); }), Value(2.0)}; call(G.group_920, undefined, t15468, uint32_t(3)); })); Value a2_11946 = element(t15471, 0.0); Value b_11947 = element(t15471, 1.0);
(void)(co_await Each{({ const Value t15472 = S37_11945; ({ const Value t15473[] = {({ const Value t15474 = a2_11946; ({ const Value t15475[] = {add(get(S37_11945, NM(0), SITE(9923)), Value(0.5)), get(S37_11945, NM(74), SITE(9924))}; invoke(t15474, NM(886), SITE(9925), t15475, uint32_t(2)); }); }), ({ const Value t15476 = b_11947; ({ const Value t15477[] = {Value((num(get(S37_11945, NM(0), SITE(9926))) - 0.5)), get(S37_11945, NM(74), SITE(9927))}; invoke(t15476, NM(886), SITE(9928), t15477, uint32_t(2)); }); })}; invoke(t15472, NM(232), SITE(9929), t15473, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15478 = a2_11946; ({ const Value t15479[] = {TX(452), Value(2.4)}; invoke(t15478, NM(890), SITE(9930), t15479, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15480 = S37_11945; ({ const Value t15481[] = {({ const Value t15482 = a2_11946; ({ const Value t15483[] = {TX(603), Value(5.0)}; invoke(t15482, NM(890), SITE(9931), t15483, uint32_t(2)); }); }), ({ const Value t15484 = b_11947; ({ const Value t15485[] = {TX(47), Value(5.0)}; invoke(t15484, NM(890), SITE(9932), t15485, uint32_t(2)); }); })}; invoke(t15480, NM(232), SITE(9933), t15481, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15486 = S37_11945; ({ const Value t15487[] = {({ const Value t15488 = a2_11946; ({ const Value t15489[] = {TX(47), Value(2.0)}; invoke(t15488, NM(890), SITE(9934), t15489, uint32_t(2)); }); }), ({ const Value t15490 = b_11947; ({ const Value t15491[] = {TX(889), Value(1.7)}; invoke(t15490, NM(890), SITE(9935), t15491, uint32_t(2)); }); })}; invoke(t15486, NM(232), SITE(9936), t15487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15492[] = {S37_11945, a2_11946, b_11947, Value(10.0)}; call(G.chat_5348, undefined, t15492, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15493 = S37_11945; ({ const Value t15494[] = {({ const Value t15495 = a2_11946; ({ const Value t15496[] = {Value(1.0)}; invoke(t15495, NM(892), SITE(9937), t15496, uint32_t(1)); }); }), ({ const Value t15497 = b_11947; ({ const Value t15498[] = {Value(1.0)}; invoke(t15497, NM(892), SITE(9938), t15498, uint32_t(1)); }); })}; invoke(t15493, NM(232), SITE(9939), t15494, uint32_t(2)); }); })});
co_return undefined;
}
Value w1013(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1013(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 29983
Value w1109(const Call& c) { (void)c;     Value a2_12181 = c[0]; 
(void)({ const Value t17414 = TX(1131); set(a2_12181, NM(10), t17414, SITE(11229)); t17414; });
(void)({ const Value t17415 = TX(365); set(a2_12181, NM(121), t17415, SITE(11230)); t17415; });
return undefined;
}
// function 31439
Value w1280(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12631 = c.fn->held_()[0];  Value a2_12634 = c[0]; Value i_12635 = c[1]; 
return ({ const Value t20442 = a2_12634; ({ const Value t20443[] = {add(Value((num(get(S37_12631, NM(0), SITE(13210))) - 2.0)), i_12635), ({ Value t20444 = get(S37_12631, NM(74), SITE(13211)); add(t20444, Value(((num(i_12635) - 1.0) * 0.12))); }), G.slow_932}; invoke(t20442, NM(886), SITE(13212), t20443, uint32_t(3)); }); });
}
// make6 37483
Value f1462(Value at11_13518, Value d_13509, Value p_13510, Value foot7_13511, double s2_13512, Value gloss_13514, Value key7_13515) { Globals& G = *now_; 
Value q2_13519 = null;
{ try {
(void)(q2_13519 = f1465(d_13509, p_13510, foot7_13511, s2_13512, gloss_13514));
}
 catch (Thrown& t23546) { (void)t23546; 
(void)(q2_13519 = null);
} }
if (truthy(q2_13519)) {
{
(void)({ Value t23549 = q2_13519; ({ const Value t23548 = (truthy(at11_13518) ? ({ const Value t23547 = global(NM(997), SITE(15547)); invoke(t23547, NM(907), SITE(15548), nullptr, uint32_t(0)); }) : Value(0.0)); set(t23549, NM(6), t23548, SITE(15549)); t23548; }); });
(void)({ Value t23551 = q2_13519; ({ const double t23550 = (truthy(at11_13518) ? 0.0 : 1.0); set(t23551, NM(171), Value(t23550), SITE(15550)); t23550; }); });
}
}
(void)({ const Value t23552 = G.kept3_1052; ({ const Value t23553[] = {key7_13515, q2_13519}; invoke(t23552, NM(150), SITE(15551), t23553, uint32_t(2)); }); });
(void)call(G.room_1055, undefined, nullptr, uint32_t(0));
return q2_13519;
}
Value w1462(const Call& c) { (void)c; const Value d_13509 = c.fn->held_()[0]; const Value p_13510 = c.fn->held_()[1]; const Value foot7_13511 = c.fn->held_()[2]; const double s2_13512 = num(c.fn->held_()[3]); const Value gloss_13514 = c.fn->held_()[4]; const Value key7_13515 = c.fn->held_()[5]; return Value(f1462(c[0], d_13509, p_13510, foot7_13511, s2_13512, gloss_13514, key7_13515)); }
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
// function 41292
Value w1559(const Call& c) { (void)c;     Value h4_14322 = c[0]; 
return h4_14322;
}
// function 43654
Value w1678(const Call& c) { (void)c;   const Value q2_15098 = c.fn->held_()[0];  Value v_15101 = c[0]; Value i_15102 = c[1]; 
return Value((num(v_15101) * num(element(get(q2_15098, NM(154), SITE(18140)), i_15102))));
}
// function 43941
Value w1739(const Call& c) { (void)c;     Value q2_15400 = c[0]; 
return Value(less(get(q2_15400, NM(480), SITE(18371)), Value(0.3), 1));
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
// liveAt 46466
Value f1813(Value place6_16493, Value done2_16494, Value get_16495, Value now3_16496) { Globals& G = *now_; if (missing(now3_16496)) now3_16496 = ({ const Value t29543 = global(NM(486), SITE(19319)); invoke(t29543, NM(907), SITE(19320), nullptr, uint32_t(0)); }); 
Value q2_16497 = ({ const Value t29544 = G.asked2_1282; ({ const Value t29545[] = {get(place6_16493, NM(18), SITE(19321))}; invoke(t29544, NM(147), SITE(19322), t29545, uint32_t(1)); }); });
if ((!truthy(q2_16497) || ({ double t29546 = (num(now3_16496) - num(get(q2_16497, NM(6), SITE(19323)))); (t29546 >= G.EVERY4_1272); }))) {
(void)({ const Value t29547 = G.asked2_1282; ({ const Value t29548[] = {get(place6_16493, NM(18), SITE(19324)), (q2_16497 = made(SHAPE(320), {now3_16496, ({ const Value t29549[] = {place6_16493, get_16495}; call(G.fetchLive_5427, undefined, t29549, uint32_t(2)); })}))}; invoke(t29547, NM(150), SITE(19325), t29548, uint32_t(2)); }); });
}
(void)({ const Value t29550 = get(q2_16497, NM(1223), SITE(19326)); ({ const Value t29551[] = {done2_16494}; invoke(t29550, NM(1224), SITE(19327), t29551, uint32_t(1)); }); });
return undefined;
}
// put5 48769
Value f1846(Value o_16800, Value M6_16801, double grey_16673, Value land_16680, Value dusty2_16675, double share__16674) { Globals& G = *now_; 
double g_16802 = (num(({ Value t30209 = ({ Value t30208 = element(o_16800, 0.0); add(t30208, element(o_16800, 1.0)); }); add(t30209, element(o_16800, 2.0)); })) / 3.0); double r_16803 = ({ Value t30211 = ({ const Value t30210[] = {element(o_16800, 0.0), Value(g_16802), Value(grey_16673)}; call(G.mix_26, undefined, t30210, uint32_t(3)); }); (num(t30211) * num(element(M6_16801, 0.0))); }); double e_16804 = ({ Value t30213 = ({ const Value t30212[] = {element(o_16800, 1.0), Value(g_16802), Value(grey_16673)}; call(G.mix_26, undefined, t30212, uint32_t(3)); }); (num(t30213) * num(element(M6_16801, 1.0))); }); double b_16805 = ({ Value t30215 = ({ const Value t30214[] = {element(o_16800, 2.0), Value(g_16802), Value(grey_16673)}; call(G.mix_26, undefined, t30214, uint32_t(3)); }); (num(t30215) * num(element(M6_16801, 2.0))); });
return listed({({ const Value t30216[] = {element(land_16680, 0.0), (truthy(dusty2_16675) ? ({ const Value t30217[] = {Value(r_16803), Value((g_16802 * 0.8)), Value((num(dusty2_16675) * 0.5))}; call(G.mix_26, undefined, t30217, uint32_t(3)); }) : Value(r_16803)), Value(share__16674)}; call(G.mix_26, undefined, t30216, uint32_t(3)); }), ({ const Value t30218[] = {element(land_16680, 1.0), (truthy(dusty2_16675) ? ({ const Value t30219[] = {Value(e_16804), Value((g_16802 * 0.62)), Value((num(dusty2_16675) * 0.5))}; call(G.mix_26, undefined, t30219, uint32_t(3)); }) : Value(e_16804)), Value(share__16674)}; call(G.mix_26, undefined, t30218, uint32_t(3)); }), ({ const Value t30220[] = {element(land_16680, 2.0), (truthy(dusty2_16675) ? ({ const Value t30221[] = {Value(b_16805), Value((g_16802 * 0.4)), Value((num(dusty2_16675) * 0.5))}; call(G.mix_26, undefined, t30221, uint32_t(3)); }) : Value(b_16805)), Value(share__16674)}; call(G.mix_26, undefined, t30220, uint32_t(3)); })});
}
// mist 49109
Value f1859(Value K_16921, double n3_16922, Value z_16923, double a2_16924, Value Y_16925, double n__16926) { Globals& G = *now_; 
if ((!truthy(({ const Value t30395 = G.ROWS3_1373; ({ const Value t30396[] = {Value(n3_16922)}; invoke(t30395, NM(10), SITE(19608), t30396, uint32_t(1)); }); })) || (a2_16924 < 0.02))) {
return undefined;
}
const Value t30397 = K_16921; needObject(t30397); Value c2_16927 = get(t30397, NM(99), SITE(19609)); Value box10_16928 = get(t30397, NM(204), SITE(19610)); Value right_16929 = get(t30397, NM(264), SITE(19611)); Value s2_16930 = get(t30397, NM(81), SITE(19612)); Value f3_16931 = get(t30397, NM(154), SITE(19613)); Value dz_16932 = get(t30397, NM(249), SITE(19614)); Value world_16933 = get(t30397, NM(90), SITE(19615)); Value L2_16934 = get(t30397, NM(190), SITE(19616)); Value css11_16935 = get(t30397, NM(188), SITE(19617)); Value mixc12_16936 = get(t30397, NM(189), SITE(19618)); double m3_16937 = (num(f3_16931) / num(add(z_16923, dz_16932))); double w_16938 = (num(right_16929) - num(get(box10_16928, NM(0), SITE(19619))));
double y02_16939 = 0.0; double lo_16940 = 0.0;
{ double i_16946 = 0.0;
for (; (i_16946 < n__16926); (i_16946 = (i_16946 + 1.0))) {
(void)(y02_16939 = ({ double t30399 = y02_16939; (t30399 + (num(element(Y_16925, i_16946)) / n__16926)); }));
} }
{ double i_16947 = 0.0;
for (; (i_16947 < n__16926); (i_16947 = (i_16947 + 1.0))) {
(void)(lo_16940 = ({ double t30402 = lo_16940; (t30402 + ((Jmax(0.0, ({ Value t30401 = element(Y_16925, i_16947); (num(t30401) - y02_16939); })) * 2.0) / n__16926)); }));
} }
(void)(y02_16939 = ({ double t30403 = y02_16939; (t30403 + lo_16940); }));
double N8_16941 = 16.0; double top2_16942 = (y02_16939 - (23.0 * (0.5 + (0.5 * m3_16937)))); double low9_16943 = (y02_16939 + 30.0); Value col_16944 = ({ const Value t30404[] = {({ const Value t30405[] = {get(L2_16934, NM(238), SITE(19620)), get(L2_16934, NM(305), SITE(19621)), Value((0.55 * (1.0 - num(({ const Value t30406[] = {get(L2_16934, NM(290), SITE(19622)), Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t30406, uint32_t(3)); })))))}; call(mixc12_16936, undefined, t30405, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L2_16934, NM(223), SITE(19623))))))}; call(mixc12_16936, undefined, t30404, uint32_t(3)); }); Value g_16945 = ({ const Value t30407 = c2_16927; ({ const Value t30408[] = {Value(0.0), Value(top2_16942), Value(0.0), Value(low9_16943)}; invoke(t30407, NM(225), SITE(19624), t30408, uint32_t(4)); }); });
for (Walk t30409(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t30409.next();) { const Value t30410 = listOf(t30409.now()); Value u_16948 = element(t30410, 0.0); Value q2_16949 = element(t30410, 1.0);
(void)({ const Value t30411 = g_16945; ({ const Value t30412[] = {u_16948, ({ const Value t30413[] = {col_16944, Value((((0.5 * num(q2_16949)) * a2_16924) * ((n3_16922 == 4.0) ? 1.0 : ((n3_16922 == 6.0) ? 0.8 : 0.5))))}; call(css11_16935, undefined, t30413, uint32_t(2)); })}; invoke(t30411, NM(226), SITE(19625), t30412, uint32_t(2)); }); });
}
(void)({ const Value t30414 = g_16945; set(c2_16927, NM(49), t30414, SITE(19626)); t30414; });
for (Walk t30415(listed({Value(16.0), Value(10.0), Value(5.0)})); t30415.next();) { Value up6_16950 = t30415.now();
{
(void)({ const Value t30416 = c2_16927; invoke(t30416, NM(132), SITE(19627), nullptr, uint32_t(0)); });
{ double i_16952 = 0.0;
for (; (i_16952 <= N8_16941); (i_16952 = (i_16952 + 1.0))) {
{
Value X_16953 = add(s2_16930, Value(((((i_16952 / N8_16941) - 0.3) * w_16938) / m3_16937)));
(void)({ const Value t30418 = c2_16927; ({ const Value t30419[] = {({ Value t30420 = get(box10_16928, NM(0), SITE(19628)); add(t30420, Value(((w_16938 * i_16952) / N8_16941))); }), Value(({ double t30423 = y02_16939; (t30423 - ({ double t30422 = (num(up6_16950) * (0.5 + (0.5 * m3_16937))); (t30422 * (0.75 + (0.7 * num(({ const Value t30421[] = {get(world_16933, NM(72), SITE(19629)), Value((889.0 + n3_16922)), Value((num(X_16953) / (260.0 + (num(z_16923) * 0.4))))}; call(G.noise_30, undefined, t30421, uint32_t(3)); }))))); })); }))}; invoke(t30418, NM(138), SITE(19630), t30419, uint32_t(2)); }); });
}
} }
double y12_16951 = low9_16943;
(void)({ const Value t30424 = c2_16927; ({ const Value t30425[] = {right_16929, Value(y12_16951)}; invoke(t30424, NM(138), SITE(19631), t30425, uint32_t(2)); }); });
(void)({ const Value t30426 = c2_16927; ({ const Value t30427[] = {get(box10_16928, NM(0), SITE(19632)), Value(y12_16951)}; invoke(t30426, NM(138), SITE(19633), t30427, uint32_t(2)); }); });
(void)({ const Value t30428 = c2_16927; invoke(t30428, NM(134), SITE(19634), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// foam 50906
double f1913(double i_17685, Value world_17095, double n3_17660, double i0_17663, Box* time_17108, Value z_17661) { Globals& G = *now_; 
return ({ Value t32756 = ({ const Value t32752[] = {Value(({ double t32754 = (0.35 + (0.9 * num(({ const Value t32753[] = {get(world_17095, NM(72), SITE(21226)), Value((759.0 + n3_17660)), Value(((i0_17663 + i_17685) * 0.83))}; call(G.noise_30, undefined, t32753, uint32_t(3)); })))); (t32754 + (0.35 * std::sin(((num(time_17108->v) * 0.8) + ((i0_17663 + i_17685) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp_25, undefined, t32752, uint32_t(3)); }); (num(t32756) * num(({ const Value t32755[] = {Value((1500.0 / num(z_17661))), Value(0.5), Value(1.5)}; call(G.clamp_25, undefined, t32755, uint32_t(3)); }))); });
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
// farAt 50366
Value f2137(Value X_19224, Value world_17095) { Globals& G = *now_; 
return ({ const Value t36930[] = {({ const Value t36931 = world_17095; ({ const Value t36932[] = {X_19224}; invoke(t36931, NM(87), SITE(23645), t36932, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t36930, uint32_t(1)); });
}
// r 56918
Value f2263(double e_19909, Value sd_19892, Value n3_19879, Box* i_19899) { Globals& G = *now_; 
return ({ const Value t38079[] = {sd_19892, Value(((1700.0 + (num(n3_19879) * 20.0)) + e_19909)), i_19899->v}; call(G.hash_29, undefined, t38079, uint32_t(3)); });
}
// at11 58518
Value f2317(double e_20289, double j_20290, Value z_20291, Value sd_20282, Value zs_20283) { Globals& G = *now_; 
double G14_20292 = (5.6 + (num(z_20291) * 0.034));
return listed({Value((((j_20290 + (0.5 * double(i32(e_20289) & i32(1.0)))) + (0.5 * (num(({ const Value t38911[] = {sd_20282, Value(1790.0), Value(e_20289), Value(j_20290)}; call(G.hash_29, undefined, t38911, uint32_t(4)); })) - 0.5))) * G14_20292)), add(z_20291, Value(({ double t38913 = ((num(element(zs_20283, Jmin(13.0, (e_20289 + 1.0)))) - num(z_20291)) * 0.4); (t38913 * (num(({ const Value t38912[] = {sd_20282, Value(1791.0), Value(e_20289), Value(j_20290)}; call(G.hash_29, undefined, t38912, uint32_t(4)); })) - 0.5)); })))});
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
// function 59081
Value w2374(const Call& c) { (void)c;   const double a2_20692 = num(c.fn->held_()[0]);  const Value t39719 = listOf(c[0]); Value x_20698 = element(t39719, 0.0); Value y_20699 = element(t39719, 1.0); 
return listed({Value((((2.0 * a2_20692) - num(x_20698)) + 0.0)), y_20699});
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
// r 70001
Value f2639(Value e_22718, Value sd_22697, Value z_22685, Box* i_22709) { Globals& G = *now_; 
return ({ const Value t43975[] = {sd_22697, add(add(Value(2310.0), z_22685), e_22718), i_22709->v}; call(G.hash_29, undefined, t43975, uint32_t(3)); });
}
Value w2639(const Call& c) { (void)c; const Value sd_22697 = c.fn->held_()[0]; const Value z_22685 = c.fn->held_()[1]; Box* i_22709 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2639(c[0], sd_22697, z_22685, i_22709)); }
// function 70104
Value w2649(const Call& c) { (void)c;   const Value css11_22809 = c.fn->held_()[0]; const Value mixc12_22810 = c.fn->held_()[1]; const Value tone3_22811 = c.fn->held_()[2]; const Value z_22800 = c.fn->held_()[3]; const Value L2_22808 = c.fn->held_()[4];  Value q2_22817 = c[0]; 
return ({ const Value t44174[] = {({ const Value t44175[] = {({ const Value t44176[] = {z_22800, ({ const Value t44177 = L2_22808; ({ const Value t44178[] = {q2_22817}; invoke(t44177, NM(229), SITE(28224), t44178, uint32_t(1)); }); })}; call(tone3_22811, undefined, t44176, uint32_t(2)); }), get(L2_22808, NM(62), SITE(28225)), Value((0.1 + (0.42 * (1.0 - num(get(L2_22808, NM(223), SITE(28226)))))))}; call(mixc12_22810, undefined, t44175, uint32_t(3)); })}; call(css11_22809, undefined, t44174, uint32_t(1)); });
}
// top2 70435
double f2676(Value X_23066, Value PY_23044, Value world_23042, double z_23048, double m3_23049) { Globals& G = *now_; 
return ({ Value t44868 = ({ const Value t44865[] = {({ const Value t44866 = world_23042; ({ const Value t44867[] = {X_23066}; invoke(t44866, NM(338), SITE(28549), t44867, uint32_t(1)); }); }), Value(z_23048)}; call(PY_23044, undefined, t44865, uint32_t(2)); }); (num(t44868) - (G.DECK_2008 * m3_23049)); });
}
// function 77809
Value w2778(const Call& c) { (void)c;   const double X_23985 = num(c.fn->held_()[0]); const double G14_23979 = num(c.fn->held_()[1]); const Value wide3_23976 = c.fn->held_()[2];  Value q2_23990 = c[0]; 
return Value(((equal(get(q2_23990, NM(9), SITE(29608)), TX(159)) && less(get(q2_23990, NM(74), SITE(29609)), Value(90.0), 0)) && ({ double t46592 = std::fabs(((X_23985 + (G14_23979 / 2.0)) - num(get(q2_23990, NM(81), SITE(29610))))); less(Value(t46592), add(({ const Value t46591 = element(wide3_23976, get(q2_23990, NM(140), SITE(29611))); truthy(t46591) ? t46591 : Value(12.0); }), Value((G14_23979 * 0.4))), 0); })));
}
// function 78397
Value w2811(const Call& c) { (void)c;   const Value c2_24236 = c.fn->held_()[0];   
return ({ const Value t47197 = c2_24236; invoke(t47197, NM(134), SITE(29915), nullptr, uint32_t(0)); });
}
// function 78523
Value w2818(const Call& c) { (void)c;   const double a2_24379 = num(c.fn->held_()[0]); const double b_24380 = num(c.fn->held_()[1]);  const Value t47466 = listOf(c[0]); Value x_24385 = element(t47466, 0.0); Value y_24386 = element(t47466, 1.0); 
return listed({Value(Jmin(num(x_24385), (a2_24379 + b_24380))), y_24386});
}
// rider6 78727
Value f2837(Value K_24532, Value X_24533, Value z_24534, Value seed2_24535, double dir_24536, double w_24537, Value T4_24538, bool crouch_24539) { Globals& G = *now_; 
const Value t47851 = listOf(({ const Value t47850[] = {K_24532, X_24533, z_24534}; call(G.foot4_1958, undefined, t47850, uint32_t(3)); })); Value x_24540 = element(t47851, 0.0); Value y_24541 = element(t47851, 1.0); Value m3_24542 = element(t47851, 2.0); Value P14_24543 = ({ const Value t47852[] = {K_24532, x_24540, Value((num(y_24541) - (crouch_24539 ? ((0.06 * std::sin((w_24537 * 2.0))) * num(m3_24542)) : 0.0))), m3_24542, ({ const Value t47853 = get(T4_24538, NM(195), SITE(30182)); truthy(t47853) ? t47853 : get(T4_24538, NM(196), SITE(30183)); }), Value(dir_24536)}; call(G.pen4_1916, undefined, t47852, uint32_t(6)); }); Value f3_24544 = ({ const Value t47854 = get(T4_24538, NM(197), SITE(30184)); truthy(t47854) ? t47854 : get(T4_24538, NM(134), SITE(30185)); }); Value q2_24545 = ({ Value t47855 = G.LOUD_2251; element(t47855, Jmod(double(i32(num(seed2_24535)) & i32(1023.0)), 8.0)); });
(void)({ const Value t47856 = K_24532; ({ const Value t47857[] = {TX(958), X_24533, z_24534, made(SHAPE(434), {Value(dir_24536), Value(w_24537), Value(0.0), ({ Value t47858 = listed({TX(1945), TX(960), TX(1946), TX(1947)}); element(t47858, Jmod(double(i32(num(seed2_24535)) & i32(1023.0)), 4.0)); }), TX(1948), add(Value((num(get(K_24532, NM(94), SITE(30186))) * 2.0)), seed2_24535)})}; invoke(t47856, NM(914), SITE(30187), t47857, uint32_t(4)); }); });
(void)({ const Value t47859 = P14_24543; ({ const Value t47860[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t47861[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_24544, undefined, t47861, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_24542))))}; invoke(t47859, NM(205), SITE(30188), t47860, uint32_t(3)); }); });
(void)({ const Value t47862 = P14_24543; ({ const Value t47863[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t47864[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_24544, undefined, t47864, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_24542))))}; invoke(t47862, NM(205), SITE(30189), t47863, uint32_t(3)); }); });
(void)({ const Value t47865 = P14_24543; ({ const Value t47866[] = {(crouch_24539 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t47867[] = {q2_24545}; call(f3_24544, undefined, t47867, uint32_t(1)); })}; invoke(t47865, NM(203), SITE(30190), t47866, uint32_t(2)); }); });
const Value t47868 = listOf((crouch_24539 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_24546 = element(t47868, 0.0); Value b_24547 = element(t47868, 1.0);
(void)({ const Value t47869 = P14_24543; ({ const Value t47870[] = {a2_24546, b_24547, Value(0.13), ({ const Value t47871[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_24544, undefined, t47871, uint32_t(1)); })}; invoke(t47869, NM(207), SITE(30191), t47870, uint32_t(4)); }); });
(void)({ const Value t47872 = P14_24543; ({ const Value t47873[] = {listed({listed({Value((num(a2_24546) - 0.16)), add(b_24547, Value(0.02))}), listed({Value((num(a2_24546) - 0.1)), add(b_24547, Value(0.18))}), listed({add(a2_24546, Value(0.1)), add(b_24547, Value(0.18))}), listed({add(a2_24546, Value(0.15)), add(b_24547, Value(0.04))}), listed({add(a2_24546, Value(0.28)), add(b_24547, Value(0.02))})}), ({ const Value t47874[] = {({ Value t47875 = G.LOUD_2251; element(t47875, Jmod((double(i32(num(seed2_24535)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_24544, undefined, t47874, uint32_t(1)); })}; invoke(t47872, NM(203), SITE(30192), t47873, uint32_t(2)); }); });
(void)({ const Value t47876 = P14_24543; ({ const Value t47877[] = {listed({listed({listed({Value((num(a2_24546) - 0.3)), Value((num(b_24547) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t47878[] = {q2_24545}; call(f3_24544, undefined, t47878, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_24542))))}; invoke(t47876, NM(205), SITE(30193), t47877, uint32_t(3)); }); });
return undefined;
}
// r 80444
Value f2844(double n3_24626, Value K_24615, Value i_24616) { Globals& G = *now_; 
return ({ const Value t48176[] = {get(get(K_24615, NM(90), SITE(30350)), NM(72), SITE(30351)), Value((2760.0 + n3_24626)), i_24616}; call(G.hash_29, undefined, t48176, uint32_t(3)); });
}
// much2 81497
Value w2847(const Call& c) { (void)c;      
return Value(1.0);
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
// function 84464
Value w3023(const Call& c) { (void)c;     Value x_25788 = c[0]; 
return listed({listed({x_25788, Value(1.6)}), listed({x_25788, Value(3.9)})});
}
// function 84616
Value w3038(const Call& c) { (void)c;   const Value c2_25879 = c.fn->held_()[0];  Value q2_25904 = c[0]; Value i_25905 = c[1]; 
return ({ const Value t51250 = c2_25879; const Value t51251 = element(t51250, (truthy(i_25905) ? TX(87) : TX(88))); ({ const Value t51252[] = {element(q2_25904, 0.0), element(q2_25904, 1.0)}; call(t51251, t51250, t51252, uint32_t(2)); }); });
}
// function 84890
Value w3069(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_26088 = c.fn->held_()[1];  Value B8_26106 = c[0]; 
return ({ const Value t51707[] = {B8_26106, Value(2.6), Value(0.7), Value(f3065(8.0, i_26093, Q_26088))}; call(G.PLANTER_2439, undefined, t51707, uint32_t(4)); });
}
// function 86090
Value w3154(const Call& c) { (void)c;     Value v_26770 = c[0]; 
return Value((num(v_26770) * 0.8));
}
// y 88769
double f3227(double h4_27301, Value base9_27283, double u_27280) { 
return (num(base9_27283) - ((h4_27301 / 1000.0) * u_27280));
}
// h4 88861
Value f3235(double q2_27382, Value sd_27350, Box* i_27363, Value n3_27331) { Globals& G = *now_; 
return ({ const Value t54423[] = {sd_27350, Value((3400.0 + q2_27382)), i_27363->v, n3_27331}; call(G.hash_29, undefined, t54423, uint32_t(4)); });
}
// function 90491
Value w3391(const Call& c) { (void)c;   const double x_28523 = num(c.fn->held_()[0]); const Value d_28533 = c.fn->held_()[1]; const double w_28524 = num(c.fn->held_()[2]); const double h4_28528 = num(c.fn->held_()[3]);  Value __28534 = c[0]; Value e_28535 = c[1]; 
return listed({listed({Value(({ double t57177 = ((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - (w_28524 * 0.13)); (t57177 + (((num(e_28535) * w_28524) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t57178 = ((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - (w_28524 * 0.13)); (t57178 + (((num(e_28535) * w_28524) * 0.26) / 6.0)); })), Value(h4_28528)})});
}
// warehouses 91291
Value f3446(Value K_29038, Value i_29039, Value T4_29040) { Globals& G = *now_; 
Value P14_29041 = ({ const Value t58759[] = {K_29038, T4_29040}; call(G.at6_2743, undefined, t58759, uint32_t(2)); }); Value f3_29042 = ({ const Value t58760[] = {K_29038}; call(G.near6_1913, undefined, t58760, uint32_t(1)); }); Value s2_29043 = get(i_29039, NM(72), SITE(36466));
{ double e_29044 = 0.0;
for (; (e_29044 < 3.0); (e_29044 = (e_29044 + 1.0))) {
{
double a2_29045 = ((-25.0) + (e_29044 * 17.0));
(void)({ const Value t58762 = P14_29041; ({ const Value t58763[] = {Value(a2_29045), Value(0.0), Value(16.0), Value(7.0), ({ const Value t58764[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_29042, undefined, t58764, uint32_t(1)); })}; invoke(t58762, NM(204), SITE(36467), t58763, uint32_t(5)); }); });
(void)({ const Value t58765 = P14_29041; ({ const Value t58766[] = {listed({listed({Value((a2_29045 - 0.4)), Value(7.0)}), listed({Value((a2_29045 + 8.0)), Value(10.4)}), listed({Value((a2_29045 + 16.4)), Value(7.0)})}), ({ const Value t58767[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_29042, undefined, t58767, uint32_t(1)); })}; invoke(t58765, NM(203), SITE(36468), t58766, uint32_t(2)); }); });
(void)({ const Value t58768 = P14_29041; ({ const Value t58769[] = {Value((a2_29045 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t58770[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_29042, undefined, t58770, uint32_t(1)); })}; invoke(t58768, NM(204), SITE(36469), t58769, uint32_t(5)); }); });
for (Walk t58771(listed({Value(1.6), Value(12.4)})); t58771.next();) { Value x_29046 = t58771.now();
(void)({ const Value t58772 = P14_29041; ({ const Value t58773[] = {add(Value(a2_29045), x_29046), Value(3.4), Value(2.0), Value(1.8), ({ const Value t58774 = K_29038; ({ const Value t58775[] = {({ const Value t58776 = K_29038; ({ const Value t58777[] = {({ const Value t58778 = get(K_29038, NM(190), SITE(36470)); ({ const Value t58779[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t58778, NM(229), SITE(36471), t58779, uint32_t(1)); }); }), G.WARM21_2620, Value((0.8 * num(({ const Value t58780[] = {K_29038, ({ const Value t58781[] = {s2_29043, Value(e_29044), x_29046}; call(G.hash_29, undefined, t58781, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2640, undefined, t58780, uint32_t(3)); }))))}; invoke(t58776, NM(189), SITE(36472), t58777, uint32_t(3)); }); })}; invoke(t58774, NM(188), SITE(36473), t58775, uint32_t(1)); }); })}; invoke(t58772, NM(204), SITE(36474), t58773, uint32_t(5)); }); });
}
(void)({ const Value t58782 = P14_29041; ({ const Value t58783[] = {Value(a2_29045), Value(5.6), Value(16.0), Value(0.3), ({ const Value t58784[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_29042, undefined, t58784, uint32_t(1)); }), Value(false)}; invoke(t58782, NM(204), SITE(36475), t58783, uint32_t(6)); }); });
(void)({ const Value t58785 = P14_29041; ({ const Value t58786[] = {add(({ Value t58787 = listed({TX(2208), TX(2209), TX(2210)}); element(t58787, e_29044); }), TX(2211)), Value((a2_29045 + 8.0)), Value(7.4), Value(1.0), ({ const Value t58788[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_29042, undefined, t58788, uint32_t(1)); })}; invoke(t58785, NM(60), SITE(36476), t58786, uint32_t(5)); }); });
}
} }
{ double e_29047 = 0.0;
for (; (e_29047 < 4.0); (e_29047 = (e_29047 + 1.0))) {
(void)({ const Value t58790 = P14_29041; ({ const Value t58791[] = {Value(((-26.0) + (e_29047 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t58792[] = {({ Value t58794 = G.BAND_2626; element(t58794, ({ const Value t58793[] = {add(s2_29043, Value((e_29047 * 3.0))), Value(8.0)}; call(G.mod2_2693, undefined, t58793, uint32_t(2)); })); })}; call(f3_29042, undefined, t58792, uint32_t(1)); })}; invoke(t58790, NM(204), SITE(36477), t58791, uint32_t(5)); }); });
} }
(void)({ const Value t58795[] = {K_29038, add(get(i_29039, NM(81), SITE(36478)), Value(17.0)), Value((num(get(i_29039, NM(74), SITE(36479))) - 2.4)), TX(1854), Value(1.0), s2_29043}; call(G.park3_2746, undefined, t58795, uint32_t(6)); });
return undefined;
}
Value w3446(const Call& c) { (void)c;  return Value(f3446(c[0], c[1], c[2])); }
// either3 93764
Value f3485(Value k_29336, Value A3_29333, Value B8_29334) { 
return ({ const Value t59526 = element(A3_29333, k_29336); truthy(t59526) ? t59526 : element(B8_29334, k_29336); });
}
// function 98432
Value w3668(const Call& c) { (void)c;     Value s2_30450 = c[0]; 
return made(SHAPE(557), {s2_30450, listed({Value(({ Value t61599 = get(s2_30450, NM(297), SITE(38441)); Jmin(num(t61599), num(({ const Value t61598 = ({ Value t61596; t61596 = ({ const Value t61597 = get(s2_30450, NM(209), SITE(38442)); if (t61597.none()) goto L61595; get(t61597, NM(297), SITE(38443)); }); L61595: t61596; }); !t61598.none() ? t61598 : Value(1000000000.0); }))); })), get(s2_30450, NM(598), SITE(38444)), Value(({ Value t61604 = get(s2_30450, NM(597), SITE(38445)); Jmax(num(t61604), num(({ const Value t61603 = ({ Value t61601; t61601 = ({ const Value t61602 = get(s2_30450, NM(209), SITE(38446)); if (t61602.none()) goto L61600; get(t61602, NM(597), SITE(38447)); }); L61600: t61601; }); !t61603.none() ? t61603 : Value((-1000000000.0)); }))); })), f3665(s2_30450)}), Value((!equal(get(f3664(s2_30450), NM(1640), SITE(38448)), TX(2240)) && !equal(get(f3664(s2_30450), NM(1640), SITE(38449)), TX(1968))))});
}
// wires 99616
Value w3773(const Call& c) { (void)c;      
return null;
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
// function 102328
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   const Value ring5_31981 = c.fn->held_()[0]; const Value i_32035 = c.fn->held_()[1]; const Value n3_31982 = c.fn->held_()[2]; const Value l_32034 = c.fn->held_()[3]; const Value m3_31983 = c.fn->held_()[4]; const double M6_31977 = num(c.fn->held_()[5]);  Value p_32036 = c[0]; Value j_32037 = c[1]; 
Value a2_32038 = element(element(ring5_31981, Jmax(0.0, (num(i_32035) - 1.0))), j_32037); Value b_32039 = element(element(ring5_31981, ({ double t64274 = (num(n3_31982) - 1.0); Jmin(t64274, num(add(i_32035, Value(1.0)))); })), j_32037); Value q2_32040 = element(l_32034, Jmax(0.0, (num(j_32037) - 1.0))); Value r_32041 = element(l_32034, ({ double t64275 = (num(m3_31983) - 1.0); Jmin(t64275, num(add(j_32037, Value(1.0)))); })); Value e_32042 = listed({Value(({ Value t64276 = element(b_32039, 0.0); (num(t64276) - num(element(a2_32038, 0.0))); })), Value(({ Value t64277 = element(b_32039, 1.0); (num(t64277) - num(element(a2_32038, 1.0))); })), Value(({ Value t64278 = element(b_32039, 2.0); (num(t64278) - num(element(a2_32038, 2.0))); }))}); Value f3_32043 = listed({Value(({ Value t64279 = element(r_32041, 0.0); (num(t64279) - num(element(q2_32040, 0.0))); })), Value(({ Value t64280 = element(r_32041, 1.0); (num(t64280) - num(element(q2_32040, 1.0))); })), Value(({ Value t64281 = element(r_32041, 2.0); (num(t64281) - num(element(q2_32040, 2.0))); }))});
Value v_32044 = listed({Value(({ double t64284 = ({ Value t64282 = element(e_32042, 1.0); (num(t64282) * num(element(f3_32043, 2.0))); }); (t64284 - ({ Value t64283 = element(e_32042, 2.0); (num(t64283) * num(element(f3_32043, 1.0))); })); })), Value(({ double t64287 = ({ Value t64285 = element(e_32042, 2.0); (num(t64285) * num(element(f3_32043, 0.0))); }); (t64287 - ({ Value t64286 = element(e_32042, 0.0); (num(t64286) * num(element(f3_32043, 2.0))); })); })), Value(({ double t64290 = ({ Value t64288 = element(e_32042, 0.0); (num(t64288) * num(element(f3_32043, 1.0))); }); (t64290 - ({ Value t64289 = element(e_32042, 1.0); (num(t64289) * num(element(f3_32043, 0.0))); })); }))});
double g_32045 = num(({ const Value t64293 = ({ const Value t64291 = global(NM(39), SITE(40107)); ({ Arr* t64292 = array(1); spread(t64292, v_32044); const Value t64292r = invoke(t64291, NM(1650), SITE(40108), t64292->a, uint32_t(t64292->n)); keep(t64292); t64292r; }); }); truthy(t64293) ? t64293 : Value(1.0); }));
(void)(v_32044 = ({ const Value t64294 = v_32044; ({ const Value t64295[] = {Value(function(w3928, "", 1, {Value(g_32045)}, 2))}; invoke(t64294, NM(41), SITE(40109), t64295, uint32_t(1)); }); }));
if ((({ double t64297 = ({ Value t64296 = element(v_32044, 0.0); (num(t64296) * num(element(p_32036, 0.0))); }); (t64297 + (less(j_32037, Value(M6_31977), 1) ? (num(element(v_32044, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_32044 = ({ const Value t64298 = v_32044; ({ const Value t64299[] = {Value(function(w3929, "", 1, {}, 2))}; invoke(t64298, NM(41), SITE(40110), t64299, uint32_t(1)); }); }));
}
if (equal(i_32035, Value(0.0))) {
(void)(v_32044 = ({ const Value t64300[] = {listed({element(v_32044, 0.0), element(v_32044, 1.0), Value((-0.9))})}; call(G.norm_3156, undefined, t64300, uint32_t(1)); }));
}
if (equal(i_32035, Value((num(n3_31982) - 1.0)))) {
(void)(v_32044 = ({ const Value t64301[] = {listed({element(v_32044, 0.0), element(v_32044, 1.0), Value(0.9)})}; call(G.norm_3156, undefined, t64301, uint32_t(1)); }));
}
if (equal(j_32037, Value((num(m3_31983) - 1.0)))) {
(void)(v_32044 = ({ const Value t64302[] = {listed({Value(0.0), element(v_32044, 1.0), element(v_32044, 2.0)})}; call(G.norm_3156, undefined, t64302, uint32_t(1)); }));
}
return v_32044;
}
// f3 102351
Value w3938(const Call& c) { (void)c;   const double kS_31768 = num(c.fn->held_()[0]); const double S37_31760 = num(c.fn->held_()[1]); const double sideY_31769 = num(c.fn->held_()[2]); const double TT_31762 = num(c.fn->held_()[3]);  Value p_32078 = c[0]; 
return ({ Value t64374 = element(p_32078, 2.0); f3915(t64374, element(p_32078, 1.0), kS_31768, S37_31760, sideY_31769, TT_31762); });
}
// free 102676
Value w4021(const Call& c) { (void)c;   const Value gl_31753 = c.fn->held_()[0]; const Value tex2_31804 = c.fn->held_()[1];   
(void)({ const Value t64594 = gl_31753; ({ const Value t64595[] = {tex2_31804}; invoke(t64594, NM(896), SITE(40230), t64595, uint32_t(1)); }); });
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
// function 130821
Value w4187(const Call& c) { (void)c;     Value v_33558 = c[0]; 
return Value(((num(v_33558) * 0.98) + 6.0));
}
// rename 131637
Value f4204(Value c2_33597, Value v_33598) { Globals& G = *now_; 
Value n3_33599 = call(G.all5_3937, undefined, nullptr, uint32_t(0)); Value t_33600 = ({ const Value t67344[] = {v_33598}; call(G.clean2_3938, undefined, t67344, uint32_t(1)); });
if ((!truthy(t_33600) || equal(t_33600, get(get(c2_33597, NM(1175), SITE(41623)), NM(18), SITE(41624))))) {
(void)eraseAt(n3_33599, get(c2_33597, NM(78), SITE(41625)));
} else {
(void)({ const Value t67345 = t_33600; put(n3_33599, get(c2_33597, NM(78), SITE(41626)), t67345); t67345; });
}
(void)({ const Value t67346 = G.store4_3934; ({ const Value t67347[] = {TX(2531), n3_33599}; invoke(t67346, NM(150), SITE(41627), t67347, uint32_t(2)); }); });
return ({ const Value t67348[] = {c2_33597}; call(G.called_3940, undefined, t67348, uint32_t(1)); });
}
// function 140051
Value w4406(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34379 = c.fn->held_()[0];  Value id2_34390 = c[0]; 
return Value(({ Value t69193 = get(element(get(s2_34379, NM(1841), SITE(43285)), id2_34390), NM(892), SITE(43286)); less(t69193, ({ const Value t69192[] = {s2_34379}; call(G.stamp2_4225, undefined, t69192, uint32_t(1)); }), 2); }));
}
// function 140058
Value w4410(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34392 = c.fn->held_()[0]; const Value now3_34394 = c.fn->held_()[1]; const Value car3_34393 = c.fn->held_()[2];  Value id2_34401 = c[0]; 
return Value((((!truthy(({ const Value t69255 = get(s2_34392, NM(1825), SITE(43336)); ({ const Value t69256[] = {Value(function(w4411, "", 1, {id2_34401}, 2))}; invoke(t69255, NM(8), SITE(43337), t69256, uint32_t(1)); }); })) && less(get(element(get(s2_34392, NM(1841), SITE(43338)), id2_34401), NM(1911), SITE(43339)), now3_34394, 2)) && less(get(element(get(s2_34392, NM(1841), SITE(43340)), id2_34401), NM(1882), SITE(43341)), Value(50.0), 3)) && (std::fabs(({ double t69259 = ({ Value t69258 = element(get(({ Value t69257 = G.T3_4148; element(t69257, get(element(G.RIVALS_4186, id2_34401), NM(78), SITE(43342))); }), NM(1774), SITE(43343)), 0.0); (num(t69258) * num(get(element(G.RIVALS_4186, id2_34401), NM(820), SITE(43344)))); }); (t69259 - f4384(car3_34393, Value(0.0), undefined)); })) < 1.6)));
}
// function 142264
Value w4579(const Call& c) { (void)c;     Value g_34972 = c[0]; 
return ({ const Value t71593 = get(g_34972, NM(1829), SITE(45697)); ({ const Value t71594[] = {TX(3370)}; invoke(t71593, NM(325), SITE(45698), t71594, uint32_t(1)); }); });
}
// function 143007
Value w4609(const Call& c) { (void)c;   const Value d_35077 = c.fn->held_()[0];  Value q2_35089 = c[0]; 
return Value(double(i32((num(q2_35089) * (0.22 + (0.78 * num(d_35077))))) | i32(0.0)));
}
// plan3 143082
Value f4616(Value i_35137, Value wide3_35138, Value G14_35139) { Globals& G = *now_; if (missing(wide3_35138)) wide3_35138 = Value(0.0); 
Value A3_35140 = element(G.ART_1119, i_35137); double c2_35141 = (num(({ Value t71990 = get(A3_35140, NM(509), SITE(45955)); add(t71990, get(A3_35140, NM(507), SITE(45956))); })) / 2.0); double h4_35142 = Jmax(1.95, (num(lengthOf(A3_35140, SITE(45957))) / 2.0)); double l_35143 = ((c2_35141 - h4_35142) - 0.22); double r_35144 = ((c2_35141 + h4_35142) + 0.2); Value W6_35145 = Value(array());
(void)f4617(TX(1669), (l_35143 - 1.66), 0.0, TX(3488), undefined, W6_35145);
(void)f4617(TX(3489), (l_35143 - 1.42), 0.155, TX(1669), undefined, W6_35145);
(void)f4617(TX(3490), (l_35143 - 0.52), 0.88, TX(1669), undefined, W6_35145);
(void)f4617(TX(3491), (l_35143 - 1.6), 0.88, TX(1669), undefined, W6_35145);
(void)f4617(TX(3492), (l_35143 - 1.2), 0.88, TX(1669), undefined, W6_35145);
(void)f4617(TX(3493), (l_35143 - 0.98), 0.88, TX(1669), made(SHAPE(184), {listed({Value(0.36), Value(0.15)})}), W6_35145);
(void)f4617(TX(3494), (l_35143 - 1.62), 1.3, TX(1059), undefined, W6_35145);
(void)f4617(TX(3495), (c2_35141 - 2.2), 1.62, TX(1059), undefined, W6_35145);
(void)f4617(TX(3496), (c2_35141 - 0.68), 1.7, TX(1059), undefined, W6_35145);
(void)f4617(TX(1212), (c2_35141 - 0.08), 2.28, TX(1059), undefined, W6_35145);
(void)f4617(TX(3497), (c2_35141 - 0.02), 1.78, TX(1059), made(SHAPE(184), {listed({Value(0.62), Value(0.36)})}), W6_35145);
(void)f4617(TX(622), (c2_35141 + 0.92), 2.02, TX(1059), undefined, W6_35145);
(void)f4617(TX(3498), (c2_35141 + 0.96), 2.05, TX(622), made(SHAPE(184), {listed({Value(0.42), Value(0.27)})}), W6_35145);
(void)f4617(TX(3499), (c2_35141 + 1.44), 2.05, TX(622), made(SHAPE(184), {listed({Value(0.62), Value(0.2)})}), W6_35145);
(void)f4617(TX(3500), (c2_35141 + 1.12), 1.52, TX(1059), made(SHAPE(184), {listed({Value(0.38), Value(0.38)})}), W6_35145);
(void)f4617(TX(3501), (c2_35141 + 1.72), 1.52, TX(1059), made(SHAPE(184), {listed({Value(0.42), Value(0.3)})}), W6_35145);
(void)f4617(TX(790), r_35144, 0.0, TX(3488), undefined, W6_35145);
(void)f4617(TX(3502), (r_35144 - 0.01), 0.88, TX(790), undefined, W6_35145);
(void)f4617(TX(778), (r_35144 + 0.1), 2.2, TX(1059), undefined, W6_35145);
(void)f4617(TX(3503), (r_35144 + 0.78), 1.12, TX(1059), undefined, W6_35145);
(void)f4617(TX(3504), (r_35144 + 0.74), 1.0, TX(1059), made(SHAPE(184), {listed({Value(0.34), Value(0.03)})}), W6_35145);
(void)f4617(TX(3505), (r_35144 + 0.87), 1.03, TX(3504), made(SHAPE(184), {listed({Value(0.082), Value(0.095)})}), W6_35145);
(void)f4617(TX(3506), (r_35144 + 0.68), 0.0, TX(3488), undefined, W6_35145);
(void)f4617(TX(2008), (r_35144 + 1.5), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.65), Value(0.41)})}), W6_35145);
(void)f4617(TX(3507), (r_35144 + 1.55), 0.41, TX(2008), undefined, W6_35145);
(void)f4617(TX(3508), (r_35144 + 1.97), 0.41, TX(2008), made(SHAPE(747), {TX(675)}), W6_35145);
(void)f4617(TX(3509), (r_35144 + 1.44), 1.1, TX(1059), undefined, W6_35145);
if (less(wide3_35138, Value(0.7), 1)) {
{
(void)f4617(TX(3510), (l_35143 - 2.42), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.65), Value(1.03)})}), W6_35145);
(void)f4617(TX(3511), (l_35143 - 2.36), 1.55, TX(1059), made(SHAPE(184), {listed({Value(0.52), Value(0.72)})}), W6_35145);
}
}
if (less(wide3_35138, Value(1.6), 1)) {
(void)f4617(TX(3512), (r_35144 + 2.5), 0.0, TX(3488), undefined, W6_35145);
}
if (less(wide3_35138, Value(2.6), 1)) {
(void)f4617(TX(668), (r_35144 + 2.95), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.92), Value(2.05)})}), W6_35145);
}
return made(SHAPE(748), {W6_35145, ({ const Value t71991 = global(NM(2), SITE(45958)); ({ const Value t71992[] = {({ const Value t71993 = W6_35145; ({ const Value t71994[] = {Value(function(w4618, "", 1, {}, 2))}; invoke(t71993, NM(41), SITE(45959), t71994, uint32_t(1)); }); })}; invoke(t71991, NM(1053), SITE(45960), t71992, uint32_t(1)); }); }), Value(l_35143), Value(r_35144), Value(c2_35141), listed({Value(Jmin((c2_35141 - 1.65), (truthy(({ const Value t71998 = ({ Value t71996; t71996 = ({ const Value t71997 = G14_35139; if (t71997.none()) goto L71995; get(t71997, NM(2027), SITE(45962)); }); L71995: t71996; }); !truthy(t71998) ? t71998 : get(G14_35139, NM(898), SITE(45963)); })) ? (num(get(G14_35139, NM(1805), SITE(45961))) - 0.75) : 9000000000.0))), Value(Jmax((c2_35141 + 1.65), num((truthy(({ const Value t72002 = ({ Value t72000; t72000 = ({ const Value t72001 = G14_35139; if (t72001.none()) goto L71999; get(t72001, NM(2027), SITE(45965)); }); L71999: t72000; }); !truthy(t72002) ? t72002 : get(G14_35139, NM(898), SITE(45966)); })) ? add(get(G14_35139, NM(1805), SITE(45964)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_35141 - 1.35)), Value((c2_35141 + 1.15))}), Value((r_35144 + 0.4))});
}
Value w4616(const Call& c) { (void)c;  return Value(f4616(c[0], c[1], c[2])); }
// function 143243
Value w4645(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35224 = c[0]; 
return ({ const Value t72190[] = {p2_35224}; call(G.radio_3749, undefined, t72190, uint32_t(1)); });
}
// function 144510
Value w4744(const Call& c) { (void)c;   const Value f3_35601 = c.fn->held_()[0]; const double rot_35602 = num(c.fn->held_()[1]); const double sc_35603 = num(c.fn->held_()[2]);  Value p2_35604 = c[0]; 
return ({ const Value t72965 = p2_35604; ({ const Value t72966[] = {Value(0.0), Value(0.0), f3_35601, Value(rot_35602), Value(sc_35603)}; invoke(t72965, NM(404), SITE(46566), t72966, uint32_t(5)); }); });
}
// function 147413
Value w4972(const Call& c) { (void)c;     Value p2_36278 = c[0]; 
(void)({ const Value t75107 = p2_36278; ({ const Value t75108[] = {TX(4080), TX(4071)}; invoke(t75107, NM(755), SITE(47648), t75108, uint32_t(2)); }); });
return undefined;
}
// silence 147609
Value f5008(Value c2_36403, Value d_36404) { 
const Value t75310 = c2_36403; needObject(t75310); Value P14_36405 = get(t75310, NM(601), SITE(47813)); Value G14_36406 = get(t75310, NM(398), SITE(47814)); bool v_36407 = equal(get(d_36404, NM(107), SITE(47815)), TX(4091)); Value X_36408 = ({ Value t75311 = get(G14_36406, NM(507), SITE(47816)); add(t75311, Value((equal(get(d_36404, NM(107), SITE(47817)), TX(4092)) ? 0.95 : 0.45))); }); bool hall2_36409 = equal(get(c2_36403, NM(392), SITE(47818)), TX(2707)); double len_36410 = 7.5; bool mute_36411 = (v_36407 || equal(get(d_36404, NM(107), SITE(47819)), TX(4092)));
return made(SHAPE(816), {Value(len_36410), Value((mute_36411 ? 0.0 : (len_36410 - 0.1))), (mute_36411 ? null : listed({Value(0.62)})), (equal(get(d_36404, NM(107), SITE(47823)), TX(4106)) ? listed({Value((num(add(add(Value((num(get(G14_36406, NM(509), SITE(47820))) - 1.1)), X_36408), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall2_36409 ? listed({Value((num(add(add(get(G14_36406, NM(509), SITE(47821)), X_36408), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G14_36406, NM(509), SITE(47822)), X_36408), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5009, "at", 1, {X_36408, Value(v_36407), d_36404, G14_36406}, 2))});
}
// fx 147614
Value w5010(const Call& c) { Globals& G = *now_; (void)c;   const Value d_36404 = c.fn->held_()[0]; const Value G14_36406 = c.fn->held_()[1]; const Value t_36412 = c.fn->held_()[2];  Value x_36415 = c[0]; Value V3_36416 = c[1]; 
if (equal(get(d_36404, NM(107), SITE(47828)), TX(4092))) {
(void)({ const Value t75320[] = {x_36415, V3_36416, G14_36406, t_36412, Value(0.5)}; call(G.fumes2_4597, undefined, t75320, uint32_t(5)); });
}
return undefined;
}
// function 148206
Value w5161(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36950 = c.fn->held_()[0];  Value p3_36960 = c[0]; 
return ({ const Value t76304[] = {p3_36960, made(SHAPE(768), {Value(less(t_36950, Value(1.0), 1))})}; call(G.pan2_3765, undefined, t76304, uint32_t(2)); });
}
// draw 148258
Value w5173(const Call& c) { (void)c;   const Value X_36996 = c.fn->held_()[0]; const double arm3_36994 = num(c.fn->held_()[1]); const double L2_36995 = num(c.fn->held_()[2]); const double pump_36989 = num(c.fn->held_()[3]); const Value y_36987 = c.fn->held_()[4]; const Value G14_36986 = c.fn->held_()[5]; const Value d_36990 = c.fn->held_()[6]; const Value out7_36992 = c.fn->held_()[7];  Value p_36997 = c[0]; Value i_36998 = c[1]; Value t76358 = c[2]; if (t76358.undef()) t76358 = Value(object()); Value s2_36999 = t76358; 
(void)({ const Value t76359 = p_36997; ({ const Value t76360[] = {X_36996, Value(0.0), Value(function(w5174, "", 1, {Value(arm3_36994), Value(L2_36995), Value(pump_36989), i_36998, y_36987, s2_36999, G14_36986}, 2)), Value(0.0), d_36990, Value(1.0)}; invoke(t76359, NM(404), SITE(48495), t76360, uint32_t(6)); }); });
if (!equal(i_36998, ({ 0.0; undefined; }))) {
(void)({ const Value t76361 = p_36997; ({ const Value t76362[] = {Value((num(X_36996) - (num(d_36990) * num(out7_36992)))), y_36987, Value(function(w5175, "", 1, {i_36998, s2_36999}, 2)), ({ const Value t76363 = get(s2_36999, NM(2077), SITE(48496)); truthy(t76363) ? t76363 : Value(0.0); })}; invoke(t76361, NM(404), SITE(48497), t76362, uint32_t(4)); }); });
}
return undefined;
}
// function 148495
Value w5230(const Call& c) { (void)c;     Value l_37214 = c[0]; 
return Value(!equal(element(l_37214, 1.0), TX(2701)));
}
// function 149219
Value w5242(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_37247 = c.fn->held_()[0]; const Value told4_37249 = c.fn->held_()[1]; const Value q2_37246 = c.fn->held_()[2];  Value k_37256 = c[0]; 
return ({ const bool t76831 = ((num(n3_37247) - num(({ const Value t76826 = element(told4_37249, k_37256); !t76826.none() ? t76826 : Value((-99.0)); }))) > 5.0); !t76831 ? Value(t76831) : ({ const bool t76830 = !truthy(element(element(G.STORIES3_4653, k_37256), 2.0)); t76830 ? Value(t76830) : ({ const Value t76827 = element(G.STORIES3_4653, k_37256); const Value t76828 = element(t76827, Value(2.0)); ({ const Value t76829[] = {q2_37246}; call(t76828, t76827, t76829, uint32_t(1)); }); }); }); });
}
// function 151113
Value w5313(const Call& c) { (void)c;   const Value a2_37565 = c.fn->held_()[0]; const Value t_37573 = c.fn->held_()[1];  const Value t77382 = listOf(c[0]); Value w_37576 = element(t77382, 0.0); Value q2_37577 = element(t77382, 1.0); Value n3_37578 = c[1]; 
return ({ Obj* t77383 = object(6); t77383->put(NM(877), w_37576); t77383->put(NM(0), add(a2_37565, q2_37577)); t77383->put(NM(85), Value((-1.0))); t77383->put(NM(84), (less(t_37573, Value(1.6), 0) ? TX(922) : element(listed({TX(955), TX(797), TX(940)}), n3_37578))); t77383->put(NM(93), add(t_37573, Value((num(n3_37578) * 0.3)))); copyInto(t77383, (equal(n3_37578, Value(1.0)) ? made(SHAPE(455), {Value(1.0)}) : Value(0.0))); Value{t77383}; });
}
// function 151132
Value w5321(const Call& c) { (void)c;   Box* n3_37615 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_37618 = c[0]; 
return ({ const Value t77425 = p2_37618; ({ const Value t77426[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t77427 = listed({TX(3783), TX(3820), TX(4314), TX(2505), TX(3852)}); element(t77427, Jmod(num(n3_37615->v), 5.0)); }), Value(0.0)}; invoke(t77425, NM(97), SITE(49239), t77426, uint32_t(6)); }); });
}
// at 151144
Value w5327(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37633 = c.fn->held_()[0]; const double B8_37636 = num(c.fn->held_()[1]); const double A3_37635 = num(c.fn->held_()[2]); const Value d_37630 = c.fn->held_()[3]; const Value P14_37631 = c.fn->held_()[4];  Value t_37639 = c[0]; 
Value o_37640 = made(SHAPE(935), {TX(4136), add(a2_37633, Value(0.95)), Value((-1.0)), (less(t_37639, Value(B8_37636), 0) ? TX(901) : TX(900)), TX(4026), TX(4316), t_37639}); Value y_37641 = ({ Obj* t77439 = object(6); t77439->put(NM(877), TX(2701)); t77439->put(NM(0), a2_37633); t77439->put(NM(85), Value(1.0)); t77439->put(NM(84), (less(t_37639, Value(A3_37635), 0) ? TX(743) : (less(t_37639, Value((B8_37636 + 1.4)), 0) ? TX(48) : TX(655)))); t77439->put(NM(93), t_37639); copyInto(t77439, (less(t_37639, Value((B8_37636 + 1.4)), 1) ? made(SHAPE(92), {TX(606)}) : Value(0.0))); Value{t77439}; });
(void)({ const Value t77440 = ((less(t_37639, Value(B8_37636), 1) && less(t_37639, Value((B8_37636 + 1.4)), 0)) ? made(SHAPE(817), {Value((0.16 * Jmax(0.0, std::sin(((num(t_37639) - B8_37636) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_37641, NM(601), t77440, SITE(49252)); t77440; });
if (!truthy(get(y_37641, NM(601), SITE(49253)))) {
(void)eraseName(y_37641, NM(601));
}
if ((less(t_37639, Value(B8_37636), 1) && less(t_37639, Value((B8_37636 + 1.4)), 0))) {
(void)({ const Value t77441 = made(SHAPE(817), {Value((0.16 * Jmax(0.0, std::sin((((num(t_37639) - B8_37636) * 6.0) - 2.0)))))}); set(o_37640, NM(601), t77441, SITE(49254)); t77441; });
}
return ({ Obj* t77442 = object(4); t77442->put(NM(898), Value(object())); copyInto(t77442, (truthy(({ const Value t77443[] = {t_37639, Value(A3_37635), Value(B8_37636)}; call(G.on11_4735, undefined, t77443, uint32_t(3)); })) ? made(SHAPE(936), {Value(1.0), Value(array())}) : made(SHAPE(937), {listed({o_37640, y_37641})}))); t77442->put(NM(150), made(SHAPE(928), {({ const Value t77444[] = {get(d_37630, NM(1919), SITE(49255))}; call(G.sec5_4742, undefined, t77444, uint32_t(1)); }), Value(0.0)})); t77442->put(NM(330), (truthy(({ const Value t77445[] = {t_37639, Value(A3_37635), Value(B8_37636)}; call(G.on11_4735, undefined, t77445, uint32_t(3)); })) ? listed({Value(function(w5328, "", 1, {P14_37631, d_37630, t_37639, Value(A3_37635)}, 2))}) : (less(t_37639, Value(B8_37636), 1) ? listed({Value(function(w5329, "", 1, {t_37639, Value(B8_37636), a2_37633}, 2))}) : Value(array())))); Value{t77442}; });
}
// add9 153160
Value f5356(Value m3_37753, Value k_37754, Value P14_37730, Box* t_37746) { 
(void)({ const Value t77679 = get(P14_37730, NM(494), SITE(49446)); ({ const Value t77680[] = {listed({t_37746->v, m3_37753})}; invoke(t77679, NM(5), SITE(49447), t77680, uint32_t(1)); }); });
(void)({ const Value t77681 = get(P14_37730, NM(1982), SITE(49448)); ({ const Value t77682[] = {listed({t_37746->v, k_37754, Value((equal(k_37754, TX(932)) ? 0.0 : (equal(k_37754, TX(654)) ? (-5.0) : 4.0))), Value((equal(k_37754, TX(654)) ? 0.5 : 0.75))})}; invoke(t77681, NM(5), SITE(49449), t77682, uint32_t(1)); }); });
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
// function 246
Value w5487(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t79634 = listOf(c[0]); Value k_38116 = element(t79634, 0.0); Value v_38117 = element(t79634, 1.0); 
return listed({k_38116, listed({({ const Value t79635[] = {Value(({ Value t79636 = element(v_38117, 0.0); (num(t79636) / Jmax(1.0, num(lengthOf(get(self, NM(1115), SITE(51619)), SITE(51620))))); }))}; call(G.r1_9, undefined, t79635, uint32_t(1)); }), Value(Jround(num(element(v_38117, 1.0))))})});
}
// event 687
Value w5545(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_38275 = c[0]; Value t79974 = c[1]; if (t79974.undef()) t79974 = Value(0.0); Value a2_38276 = t79974; 
Value t_38277 = ({ const Value t79975 = get(self, NM(93), SITE(51869)); truthy(t79975) ? t79975 : Value(object()); });
if ((equal(e_38275, Value(1.0)) && (less(get(t_38277, NM(2362), SITE(51870)), Value(0.5), 1) || less(get(t_38277, NM(192), SITE(51871)), Value(0.12), 1)))) {
(void)({ const Value t79976 = self; ({ const Value t79977[] = {({ const Value t79978[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t79979 = get(t_38277, NM(192), SITE(51872)); truthy(t79979) ? t79979 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp_25, undefined, t79978, uint32_t(3)); })}; invoke(t79976, NM(823), SITE(51873), t79977, uint32_t(1)); }); });
} else {
if (equal(e_38275, Value(24.0))) {
(void)({ const Value t79980 = self; ({ const Value t79981[] = {Value(3.4)}; invoke(t79980, NM(823), SITE(51874), t79981, uint32_t(1)); }); });
} else {
if ((equal(e_38275, Value(5.0)) || equal(e_38275, Value(6.0)))) {
(void)({ const Value t79982 = self; ({ const Value t79983[] = {Value(2.8)}; invoke(t79982, NM(823), SITE(51875), t79983, uint32_t(1)); }); });
} else {
if (equal(e_38275, Value(20.0))) {
(void)({ const Value t79984 = self; ({ const Value t79985[] = {Value(2.2)}; invoke(t79984, NM(823), SITE(51876), t79985, uint32_t(1)); }); });
} else {
if (equal(e_38275, Value(3.0))) {
(void)({ const Value t79986 = self; ({ const Value t79987[] = {Value(1.0)}; invoke(t79986, NM(823), SITE(51877), t79987, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_38276; undefined; });
return undefined;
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
// function 1840
Value w5660(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L2_38968 = num(c.fn->held_()[0]); const double lh_38967 = num(c.fn->held_()[1]); const Value w_38965 = c.fn->held_()[2]; const double R3_38969 = num(c.fn->held_()[3]); const double W6_38970 = num(c.fn->held_()[4]); const Value h4_38966 = c.fn->held_()[5];  Value b_38973 = c[0]; 
(void)({ const Value t81495 = get(self, NM(374), SITE(53259)); ({ const Value t81496[] = {Value(function(w5661, "", 2, {b_38973, Value(L2_38968), Value(lh_38967), w_38965, Value(R3_38969)}, 2))}; invoke(t81495, NM(12), SITE(53260), t81496, uint32_t(1)); }); });
(void)({ const Value t81497 = TX(4728); set(b_38973, NM(49), t81497, SITE(53261)); t81497; });
{ double s2_38976 = 1.0;
for (; (s2_38976 < 11.0); (s2_38976 = (s2_38976 + 1.0))) {
(void)({ const Value t81499 = b_38973; ({ const Value t81500[] = {Value((W6_38970 - ((W6_38970 * s2_38976) / 11.7))), Value(0.0), Value(1.0), h4_38966}; invoke(t81499, NM(235), SITE(53262), t81500, uint32_t(4)); }); });
} }
return undefined;
}
// max 2130
Value w5705(const Call& c) { (void)c;     Value r_39211 = c[0]; 
return Value(((std::ceil(((num(r_39211) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// back 2226
Value w5713(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_39126 = c.fn->held_()[0];  Value p_39253 = c[0]; Value S37_39254 = c[1]; 
(void)({ const Value t82058 = p_39253; ({ const Value t82059[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(4854), TX(4855), Value(1.3)}; invoke(t82058, NM(242), SITE(53658), t82059, uint32_t(5)); }); });
(void)({ const Value t82060 = p_39253; ({ const Value t82061[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(4856)}; invoke(t82060, NM(2442), SITE(53659), t82061, uint32_t(5)); }); });
(void)({ const Value t82062 = p_39253; ({ const Value t82063[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(4812)}; invoke(t82062, NM(207), SITE(53660), t82063, uint32_t(4)); }); });
(void)({ const Value t82064 = p_39253; ({ const Value t82065[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t82066 = p_39253; ({ const Value t82067[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t82066, NM(1016), SITE(53661), t82067, uint32_t(3)); }); })}; invoke(t82064, NM(306), SITE(53662), t82065, uint32_t(5)); }); });
(void)({ const Value t82068 = p_39253; ({ const Value t82069[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(4857), TX(4858)}; invoke(t82068, NM(650), SITE(53663), t82069, uint32_t(5)); }); });
(void)({ const Value t82070 = p_39253; ({ const Value t82071[] = {S37_39254, Value(88.0), made(SHAPE(1020), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(4859), TX(4859), TX(4860)}), TX(4861)})}; invoke(t82070, NM(2431), SITE(53664), t82071, uint32_t(3)); }); });
(void)({ const Value t82072 = p_39253; ({ const Value t82073[] = {S37_39254, Value(63.0), Value(14.5), TX(4859), made(SHAPE(1021), {ITAL_39126, TX(4791)})}; invoke(t82072, NM(2432), SITE(53665), t82073, uint32_t(5)); }); });
(void)({ const Value t82074 = p_39253; ({ const Value t82075[] = {add(TX(4862), get(S37_39254, NM(2433), SITE(53666))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(4863)}; invoke(t82074, NM(565), SITE(53667), t82075, uint32_t(5)); }); });
(void)({ const Value t82076 = p_39253; ({ const Value t82077[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(4864), TX(4865)}; invoke(t82076, NM(204), SITE(53668), t82077, uint32_t(7)); }); });
Value names6_39255 = listed({TX(4866), TX(4867), TX(4868), TX(4869), TX(4870)});
(void)({ const Value t82078 = get(self, NM(176), SITE(53669)); ({ const Value t82079[] = {Value(function(w5714, "", 2, {p_39253, names6_39255}, 2))}; invoke(t82078, NM(12), SITE(53670), t82079, uint32_t(1)); }); });
{ double i_39259 = 0.0;
for (; (i_39259 < 3.0); (i_39259 = (i_39259 + 1.0))) {
{
(void)({ const Value t82081 = p_39253; ({ const Value t82082[] = {Value((84.0 + (i_39259 * 17.0))), Value(84.0), Value(4.6), ({ const Value t82083 = p_39253; ({ const Value t82084[] = {Value((84.0 + (i_39259 * 17.0))), Value(84.0), Value(5.0)}; invoke(t82083, NM(2443), SITE(53671), t82084, uint32_t(3)); }); })}; invoke(t82081, NM(207), SITE(53672), t82082, uint32_t(4)); }); });
(void)({ const Value t82085 = p_39253; ({ const Value t82086[] = {TX(1520), Value(2.4), Value((84.0 + (i_39259 * 17.0))), Value(84.0), Value((84.0 + (i_39259 * 17.0))), Value(77.0)}; invoke(t82085, NM(195), SITE(53673), t82086, uint32_t(6)); }); });
}
} }
return undefined;
}
// max 2502
Value w5733(const Call& c) { (void)c;      
return Value(14000.0);
}
// live 3140
Value w5782(const Call& c) { (void)c;   const Value SANS3_39123 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2];  Value p_39733 = c[0]; Value S37_39734 = c[1]; Value D9_39735 = c[2]; Value v_39736 = c[3]; 
Value t_39737 = get(v_39736, NM(93), SITE(54426)); Value I2_39738 = TX(5159);
(void)({ const Value t83386 = p_39733; ({ const Value t83387[] = {Value(toStr(get(v_39736, NM(867), SITE(54427)))), Value((-53.0)), Value(59.5), Value(13.0), I2_39738, ({ Obj* t83388 = object(2); copyInto(t83388, SANS3_39123); t83388->put(NM(2400), Value(24.0)); Value{t83388}; })}; invoke(t83386, NM(2430), SITE(54428), t83387, uint32_t(6)); }); });
(void)({ const Value t83389 = p_39733; ({ const Value t83390[] = {get(v_39736, NM(57), SITE(54429)), Value((-73.0)), Value(59.5), Value(13.0), ({ const Value t83391 = v_39736; ({ const Value t83392[] = {I2_39738, TX(5160)}; invoke(t83391, NM(196), SITE(54430), t83392, uint32_t(2)); }); }), ({ Obj* t83393 = object(2); copyInto(t83393, SANS3_39123); t83393->put(NM(2400), Value(9.0)); Value{t83393}; })}; invoke(t83389, NM(2430), SITE(54431), t83390, uint32_t(6)); }); });
(void)({ const Value t83394 = p_39733; ({ const Value t83395[] = {Value(106.0), Value((-49.0)), ({ const Value t83396[] = {Value(((-120.0) + (240.0 * num(({ const Value t83397[] = {Value((num((truthy(get(v_39736, NM(171), SITE(54433))) ? ({ const Value t83398 = get(t_39737, NM(2419), SITE(54432)); truthy(t83398) ? t83398 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83397, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83396, uint32_t(1)); }), TX(4797), Value(33.0), Value(2.6), TX(5144), Value(8.0)}; invoke(t83394, NM(522), SITE(54434), t83395, uint32_t(8)); }); });
(void)({ const Value t83399 = p_39733; ({ const Value t83400[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5161)}; invoke(t83399, NM(207), SITE(54435), t83400, uint32_t(4)); }); });
(void)({ const Value t83401 = p_39733; ({ const Value t83402[] = {Value(106.0), Value(47.0), ({ const Value t83403[] = {Value(((-120.0) + (240.0 * num(({ const Value t83404[] = {Value(((num(({ const Value t83405 = get(t_39737, NM(2437), SITE(54436)); !t83405.none() ? t83405 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83404, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83403, uint32_t(1)); }), TX(4797), Value(33.0), Value(2.6), TX(5144), Value(8.0)}; invoke(t83401, NM(522), SITE(54437), t83402, uint32_t(8)); }); });
(void)({ const Value t83406 = p_39733; ({ const Value t83407[] = {Value(106.0), Value(47.0), Value(5.0), TX(5161)}; invoke(t83406, NM(207), SITE(54438), t83407, uint32_t(4)); }); });
(void)({ const Value t83408 = p_39733; ({ const Value t83409[] = {Value((-48.0)), Value(0.0), ({ const Value t83410 = p_39733; ({ const Value t83411[] = {S37_39734, get(v_39736, NM(28), SITE(54439))}; invoke(t83410, NM(1353), SITE(54440), t83411, uint32_t(2)); }); }), TX(4797), Value(78.0), Value(4.0), TX(5144), Value(16.0)}; invoke(t83408, NM(522), SITE(54441), t83409, uint32_t(8)); }); });
(void)({ const Value t83412 = p_39733; ({ const Value t83413[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t83414 = p_39733; ({ const Value t83415[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5162), TX(2477)}; invoke(t83414, NM(1031), SITE(54442), t83415, uint32_t(6)); }); })}; invoke(t83412, NM(207), SITE(54443), t83413, uint32_t(4)); }); });
return undefined;
}
// function 3818
Value w5842(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40163 = c.fn->held_()[1]; const Value W6_40166 = c.fn->held_()[2]; const Value st4_40167 = c.fn->held_()[3];  const Value t84458 = listOf(c[0]); Value X_40170 = element(t84458, 0.0); Value y_40171 = element(t84458, 1.0); Value a2_40172 = element(t84458, 2.0); Value b_40173 = element(t84458, 3.0); Value i_40174 = c[1]; 
{ double k_40175 = 0.0;
for (; (k_40175 <= 4.0); (k_40175 = (k_40175 + 1.0))) {
{
Value w_40176 = ({ const Value t84460[] = {Value(((-56.0) + (k_40175 * 28.0)))}; call(clk2_39110, undefined, t84460, uint32_t(1)); }); double c2_40177 = std::cos(num(w_40176)); double s2_40178 = std::sin(num(w_40176));
(void)({ const Value t84461 = p_40163; ({ const Value t84462[] = {W6_40166, Value((truthy(Jmod(k_40175, 2.0)) ? 1.0 : 2.2)), add(X_40170, Value((c2_40177 * 22.0))), add(y_40171, Value((s2_40178 * 22.0))), add(X_40170, Value((c2_40177 * 17.0))), add(y_40171, Value((s2_40178 * 17.0)))}; invoke(t84461, NM(195), SITE(55034), t84462, uint32_t(6)); }); });
}
} }
(void)({ const Value t84463 = p_40163; ({ const Value t84464[] = {a2_40172, Value((num(X_40170) - 15.0)), Value((num(y_40171) - 3.0)), Value(6.4), W6_40166, st4_40167}; invoke(t84463, NM(2430), SITE(55035), t84464, uint32_t(6)); }); });
(void)({ const Value t84465 = p_40163; ({ const Value t84466[] = {b_40173, add(X_40170, Value(15.0)), Value((num(y_40171) - 3.0)), Value(6.4), W6_40166, st4_40167}; invoke(t84465, NM(2430), SITE(55036), t84466, uint32_t(6)); }); });
(void)({ const Value t84467 = p_40163; ({ const Value t84468[] = {element(listed({TX(4751), TX(4752), TX(3546)}), i_40174), X_40170, add(y_40171, Value(13.0)), Value(5.8), TX(5323), made(SHAPE(1024), {Value(26.0)})}; invoke(t84467, NM(565), SITE(55037), t84468, uint32_t(6)); }); });
return undefined;
}
// function 3886
Value w5850(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40218 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40223 = c.fn->held_()[3]; const Value hub2_40224 = c.fn->held_()[4];  Value f3_40225 = c[0]; Value i_40226 = c[1]; 
const Value t84579 = listOf(element(get(self, NM(1121), SITE(55105)), i_40226)); Value X_40227 = element(t84579, 0.0); Value y_40228 = element(t84579, 1.0);
(void)({ const Value t84580 = p_40218; ({ const Value t84581[] = {X_40227, add(y_40228, Value(5.0)), ({ const Value t84582[] = {Value(((-52.0) + (104.0 * num(({ const Value t84583[] = {f3_40225, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84583, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84582, uint32_t(1)); }), TX(4826), Value(20.0), Value(2.4), N8_40223, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84580, NM(522), SITE(55106), t84581, uint32_t(9)); }); });
(void)({ const Value t84584 = p_40218; ({ const Value t84585[] = {X_40227, add(y_40228, Value(5.0)), Value(4.0), hub2_40224}; invoke(t84584, NM(207), SITE(55107), t84585, uint32_t(4)); }); });
return undefined;
}
// weave 4972
Value w5912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40650 = c[0]; Value t_40651 = c[1]; Value w_40652 = c[2]; Value h4_40653 = c[3]; Value t85290 = c[4]; if (t85290.undef()) t85290 = Value(4.0); Value k_40654 = t85290; 
Value x_40655 = get(self, NM(0), SITE(55550));
(void)({ const Value t85291 = x_40655; invoke(t85291, NM(54), SITE(55551), nullptr, uint32_t(0)); });
(void)({ const Value t85292 = x_40655; invoke(t85292, NM(254), SITE(55552), nullptr, uint32_t(0)); });
(void)({ const Value t85293 = self; ({ const Value t85294[] = {l_40650, t_40651, w_40652, h4_40653, TX(231)}; invoke(t85293, NM(227), SITE(55553), t85294, uint32_t(5)); }); });
{ double j_40656 = 0.0;
for (; less(Value((j_40656 * num(k_40654))), h4_40653, 0); (j_40656 = (j_40656 + 1.0))) {
{ double i_40657 = double(i32(j_40656) & i32(1.0));
for (; less(Value((i_40657 * num(k_40654))), w_40652, 0); (void)(i_40657 = (i_40657 + 2.0))) {
(void)({ const Value t85297 = self; ({ const Value t85298[] = {add(l_40650, Value((i_40657 * num(k_40654)))), add(t_40651, Value((j_40656 * num(k_40654)))), k_40654, k_40654, (truthy(double(i32(j_40656) & i32(2.0))) ? TX(5353) : TX(5392))}; invoke(t85297, NM(227), SITE(55554), t85298, uint32_t(5)); }); });
} }
} }
(void)({ const Value t85299 = x_40655; invoke(t85299, NM(61), SITE(55555), nullptr, uint32_t(0)); });
return undefined;
}
// press 5127
Value w5928(const Call& c) { (void)c;     Value t_40764 = c[0]; Value D9_40765 = c[1]; 
return Value((equal(get(get(D9_40765, NM(898), SITE(55731)), NM(1884), SITE(55732)), TX(2798)) ? (num(({ const Value t85543 = get(t_40764, NM(41), SITE(55727)); truthy(t85543) ? t85543 : Value(0.0); })) / 1.1) : ({ Value t85545 = add(({ const Value t85544 = get(t_40764, NM(1803), SITE(55728)); truthy(t85544) ? t85544 : Value(0.0); }), Value(0.4)); (num(t85545) / ((num(get(get(D9_40765, NM(898), SITE(55729)), NM(1803), SITE(55730))) * 1.6) + 0.4)); })));
}
// live 5306
Value w5946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40833 = c[0]; Value S37_40834 = c[1]; Value D9_40835 = c[2]; Value v_40836 = c[3]; 
double lit6_40837 = (({ Value t85802 = get(v_40836, NM(28), SITE(55890)); (num(t85802) / num(get(S37_40834, NM(252), SITE(55891)))); }) * 22.0);
(void)({ const Value t85803 = self; ({ const Value t85804[] = {p_40833, S37_40834, Value(function(w5947, "", 2, {Value(lit6_40837), S37_40834, v_40836}, 2))}; invoke(t85803, NM(909), SITE(55892), t85804, uint32_t(3)); }); });
(void)({ const Value t85805 = p_40833; ({ const Value t85806[] = {Value(0.0), Value(50.0), ({ const Value t85807 = p_40833; ({ const Value t85808[] = {S37_40834, get(v_40836, NM(28), SITE(55893))}; invoke(t85807, NM(1353), SITE(55894), t85808, uint32_t(2)); }); }), TX(4340), Value(129.0), Value(5.0), TX(5453), Value(0.0), made(SHAPE(96), {Value(101.0)})}; invoke(t85805, NM(522), SITE(55895), t85806, uint32_t(9)); }); });
(void)({ const Value t85809 = p_40833; ({ const Value t85810[] = {get(v_40836, NM(57), SITE(55896)), Value(1.0), Value(4.0), Value(56.0), ({ const Value t85811 = v_40836; ({ const Value t85812[] = {TX(4827), TX(5458)}; invoke(t85811, NM(196), SITE(55897), t85812, uint32_t(2)); }); }), made(SHAPE(1065), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(66.0)})}; invoke(t85809, NM(2430), SITE(55898), t85810, uint32_t(6)); }); });
(void)({ const Value t85813 = p_40833; ({ const Value t85814[] = {get(v_40836, NM(867), SITE(55899)), Value(0.0), Value(75.0), Value(22.0), TX(5168), ({ Obj* t85815 = object(3); copyInto(t85815, G.SQUARE_192); t85815->put(NM(2423), Value(0.16)); t85815->put(NM(2400), Value(70.0)); Value{t85815}; })}; invoke(t85813, NM(2430), SITE(55900), t85814, uint32_t(6)); }); });
(void)({ const Value t85816 = p_40833; ({ const Value t85817[] = {get(v_40836, NM(2439), SITE(55901)), Value(62.0), Value(79.0), Value(8.6), TX(5456), made(SHAPE(1066), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t85816, NM(60), SITE(55902), t85817, uint32_t(6)); }); });
(void)({ const Value t85818 = p_40833; ({ const Value t85819[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(5459)}; invoke(t85818, NM(227), SITE(55903), t85819, uint32_t(5)); }); });
(void)({ const Value t85820 = p_40833; ({ const Value t85821[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t85822[] = {({ const Value t85823[] = {get(v_40836, NM(93), SITE(55904))}; call(G.oilT_178, undefined, t85823, uint32_t(1)); })}; call(G.clamp3_167, undefined, t85822, uint32_t(1)); })))), Value(5.0), TX(5460)}; invoke(t85820, NM(227), SITE(55905), t85821, uint32_t(5)); }); });
return undefined;
}
// at 6118
Value w6001(const Call& c) { (void)c;     Value f3_41157 = c[0]; Value m3_41158 = c[1]; 
double u_41159 = Jmin(1.0, (num(f3_41157) / 0.34)); double w_41160 = Jmax(0.0, ((num(f3_41157) - 0.34) / 0.66));
return listed({Value((num(m3_41158) * ((36.0 + (u_41159 * 12.0)) + (w_41160 * 66.0)))), Value(((60.0 - (u_41159 * 62.0)) - (w_41160 * 46.0)))});
}
// X 6818
Value w6081(const Call& c) { (void)c;     Value f3_41494 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_41494))));
}
// snowOn 8148
Value w6157(const Call& c) { (void)c;     Value K_41859 = c[0]; 
return (less(get(K_41859, NM(300), SITE(57979)), Value(0.4), 1) ? ({ const Value t88860 = K_41859; ({ const Value t88861[] = {({ const Value t88862 = K_41859; ({ const Value t88863[] = {get(get(K_41859, NM(190), SITE(57973)), NM(62), SITE(57974)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_41859, NM(190), SITE(57975)), NM(223), SITE(57976))))))}; invoke(t88862, NM(189), SITE(57977), t88863, uint32_t(3)); }); })}; invoke(t88860, NM(188), SITE(57978), t88861, uint32_t(1)); }); }) : null);
}
// rotate 8769
Value w6184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_41950 = c[0]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88985 = get(G.P_274, NM(526), SITE(58063)); ({ const Value t88986[] = {self, a2_41950}; invoke(t88985, NM(272), SITE(58064), t88986, uint32_t(2)); }); });
return undefined;
}
// make 8980
Value w6200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_41998 = c[0]; Value kind3_41999 = c[1]; Value name_42000 = c[2]; Value i_42001 = c[3]; Value t89051 = c[4]; if (t89051.undef()) t89051 = Value(0.0); Value t_42002 = t89051; 
Value w_42003 = get(self, NM(32), SITE(58127)); Value sd_42004 = get(w_42003, NM(72), SITE(58128)); Value k_42006 = element(G.KIND2_312, kind3_41999); Value RG_42007 = get(get(w_42003, NM(62), SITE(58129)), NM(365), SITE(58130)); Value half5_42008 = ({ const Value t89052[] = {f6201(2.0, sd_42004, i_42001, t_42002), get(k_42006, NM(314), SITE(58131))}; call(G.pick_315, undefined, t89052, uint32_t(2)); }); Value near11_42009 = ({ const Value t89053[] = {f6201(3.0, sd_42004, i_42001, t_42002), get(k_42006, NM(173), SITE(58132))}; call(G.pick_315, undefined, t89053, uint32_t(2)); }); Value b_42010 = made(SHAPE(1102), {s2_41998, kind3_41999, k_42006, half5_42008, near11_42009, (truthy(get(k_42006, NM(304), SITE(58135))) ? add(near11_42009, ({ const Value t89054[] = {f6201(4.0, sd_42004, i_42001, t_42002), get(k_42006, NM(263), SITE(58133))}; call(G.pick_315, undefined, t89054, uint32_t(2)); })) : Value((num(near11_42009) * num(({ const Value t89055[] = {f6201(4.0, sd_42004, i_42001, t_42002), get(k_42006, NM(305), SITE(58134))}; call(G.pick_315, undefined, t89055, uint32_t(2)); }))))), add(Value((num(i_42001) * 7.0)), t_42002), name_42000});
for (Walk t89056(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t89056.next();) { Value u_42012 = t89056.now();
{
Value R3_42013 = ({ const Value t89057 = w_42003; ({ const Value t89058[] = {add(s2_41998, Value((num(u_42012) * num(half5_42008))))}; invoke(t89057, NM(373), SITE(58136), t89058, uint32_t(1)); }); });
for (Walk t89059(listed({element(R3_42013, 0.0), element(R3_42013, 1.0)})); t89059.next();) { Value q2_42014 = t89059.now();
if (truthy(({ const bool t89063 = !equal(q2_42014, name_42000); !t89063 ? Value(t89063) : ({ const Value t89062 = ({ const Value t89061 = ({ const Value t89060 = get(element(RG_42007, q2_42014), NM(434), SITE(58137)); truthy(t89060) ? t89060 : get(element(RG_42007, q2_42014), NM(394), SITE(58138)); }); truthy(t89061) ? t89061 : get(element(RG_42007, q2_42014), NM(66), SITE(58139)); }); truthy(t89062) ? t89062 : get(element(RG_42007, q2_42014), NM(98), SITE(58140)); }); }))) {
return null;
}
}
}
}
for (Walk t89064(({ const Value t89065 = w_42003; ({ const Value t89066[] = {Value(((num(s2_41998) - (num(half5_42008) * 1.2)) - 300.0)), add(add(s2_41998, Value((num(half5_42008) * 1.2))), Value(300.0))}; invoke(t89065, NM(83), SITE(58141), t89066, uint32_t(2)); }); })); t89064.next();) { Value o_42015 = t89064.now();
{
Value a2_42016 = get(o_42015, NM(81), SITE(58142)); Value e_42017 = ({ const Value t89067 = get(o_42015, NM(82), SITE(58143)); !t89067.none() ? t89067 : get(o_42015, NM(81), SITE(58144)); });
if (equal(get(o_42015, NM(9), SITE(58145)), TX(159))) {
{
if (((equal(get(o_42015, NM(140), SITE(58146)), TX(167)) && !equal(kind3_41999, TX(2014))) || ((({ Value t89068 = get(o_42015, NM(74), SITE(58147)); less(t89068, Value((num(near11_42009) * 0.62)), 1); }) && ({ Value t89069 = get(o_42015, NM(74), SITE(58148)); less(t89069, Value((num(get(b_42010, NM(305), SITE(58149))) * 1.12)), 0); })) && ({ double t89070 = std::fabs((num(a2_42016) - num(s2_41998))); less(Value(t89070), add(half5_42008, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_42015, NM(9), SITE(58150)), TX(41)) || equal(get(o_42015, NM(9), SITE(58151)), TX(42))) || equal(get(o_42015, NM(9), SITE(58152)), TX(17))) || equal(get(o_42015, NM(9), SITE(58153)), TX(18))) || equal(get(o_42015, NM(9), SITE(58154)), TX(97))) || equal(get(o_42015, NM(9), SITE(58155)), TX(43))) && less(e_42017, Value(((num(s2_41998) - num(half5_42008)) - 60.0)), 1)) && less(a2_42016, add(add(s2_41998, half5_42008), Value(60.0)), 0)) && !(less(near11_42009, Value(2000.0), 1) && !equal(get(o_42015, NM(9), SITE(58156)), TX(97))))) {
return null;
}
}
}
}
{ double q2_42018 = 0.0;
for (; (q2_42018 < 4.0); (q2_42018 = (q2_42018 + 1.0)), (void)({ const Value t89071 = b_42010; const Value t89073 = get(t89071, NM(314), SITE(58157)); const double t89074 = (num(t89073) * 0.7); set(t89071, NM(314), Value(t89074), SITE(58158)); t89074; })) {
if (truthy(({ const Value t89076 = self; ({ const Value t89077[] = {b_42010, ({ const Value t89078[] = {f6201(5.0, sd_42004, i_42001, t_42002), get(k_42006, NM(423), SITE(58159))}; call(G.pick_315, undefined, t89078, uint32_t(2)); })}; invoke(t89076, NM(395), SITE(58160), t89077, uint32_t(2)); }); }))) {
return b_42010;
}
} }
return null;
}
// sight 9015
Value w6205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_42031 = c[0]; 
double k_42032 = (-Jround(num(get(i_42031, NM(81), SITE(58189)))));
Value b_42033 = ({ const Value t89108 = get(self, NM(1573), SITE(58190)); ({ const Value t89109[] = {Value((k_42032 + 0.5))}; invoke(t89108, NM(147), SITE(58191), t89109, uint32_t(1)); }); });
if (({ Value t89110 = b_42033; equal(t89110, ({ 0.0; undefined; })); })) {
{
(void)(b_42033 = ({ const Value t89111 = self; ({ const Value t89112[] = {made(SHAPE(1102), {get(i_42031, NM(81), SITE(58192)), TX(159), ({ Obj* t89113 = object(2); copyInto(t89113, ({ Value t89114 = G.KIND2_312; element(t89114, (equal(get(get(get(self, NM(32), SITE(58193)), NM(62), SITE(58194)), NM(1), SITE(58195)), TX(19)) ? TX(5953) : TX(5954))); })); t89113->put(NM(315), Value(1.0)); Value{t89113}; }), Value(330.0), Value((equal(get(get(get(self, NM(32), SITE(58196)), NM(62), SITE(58197)), NM(1), SITE(58198)), TX(19)) ? 172.0 : 136.0)), Value(620.0), Value(k_42032), TX(26)}), Value(0.85)}; invoke(t89111, NM(395), SITE(58199), t89112, uint32_t(2)); }); }));
(void)({ const Value t89115 = get(self, NM(1573), SITE(58200)); ({ const Value t89116[] = {Value((k_42032 + 0.5)), b_42033}; invoke(t89115, NM(150), SITE(58201), t89116, uint32_t(2)); }); });
}
}
return b_42033;
}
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
// h4 10479
Value f6321(double q2_42716, Value T4_42708, Box* e_42713) { Globals& G = *now_; 
return ({ const Value t90857[] = {get(T4_42708, NM(192), SITE(59309)), e_42713->v, Value((q2_42716 + 60.0))}; call(G.hash_29, undefined, t90857, uint32_t(3)); });
}
// land_ 11718
Value w6423(const Call& c) { (void)c;     Value K_43379 = c[0]; Value z_43380 = c[1]; Value q2_43381 = c[2]; Value t92530 = c[3]; if (t92530.undef()) t92530 = Value(1.0); Value a2_43382 = t92530; 
return ({ const Value t92531 = K_43379; ({ const Value t92532[] = {({ const Value t92533 = K_43379; ({ const Value t92534[] = {z_43380, ({ const Value t92535 = K_43379; ({ const Value t92536[] = {({ const Value t92537 = get(K_43379, NM(190), SITE(60471)); ({ const Value t92538[] = {q2_43381}; invoke(t92537, NM(229), SITE(60472), t92538, uint32_t(1)); }); }), a2_43382}; invoke(t92535, NM(245), SITE(60473), t92536, uint32_t(2)); }); })}; invoke(t92533, NM(248), SITE(60474), t92534, uint32_t(2)); }); })}; invoke(t92531, NM(188), SITE(60475), t92532, uint32_t(1)); }); });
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
// rhine 14081
Value w6569(const Call& c) { Globals& G = *now_; (void)c;     Value X_44577 = c[0]; Value z_44578 = c[1]; Value base9_44579 = c[2]; Value k_44580 = c[3]; Value sd_44581 = c[4]; Value w_44582 = c[5]; 
Value V3_44583 = get(G.LEVEL2_443, NM(2479), SITE(63013)); Value B8_44584 = ({ const Value t96406[] = {w_44582, X_44577}; call(G.far2_345, undefined, t96406, uint32_t(2)); }); Value R3_44585 = ({ const Value t96407[] = {sd_44581, add(Value(1430.0), k_44580), Value((num(X_44577) / ((num(z_44578) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96407, uint32_t(3)); }); Value q2_44586 = ({ const Value t96408[] = {sd_44581, add(Value(1440.0), k_44580), Value((num(X_44577) / ((num(z_44578) * 0.2) + 80.0)))}; call(G.noise_30, undefined, t96408, uint32_t(3)); });
if (less(z_44578, Value(62.0), 0)) {
return Value(({ double t96410 = ({ Value t96409 = add(V3_44583, Value(2.0)); Jmax(num(t96409), (num(base9_44579) - 6.5)); }); (t96410 + (0.5 * num(q2_44586))); }));
}
if (less(z_44578, Value(80.0), 0)) {
return ({ Value t96411 = add(V3_44583, Value(2.0)); add(t96411, Value((0.5 * num(q2_44586)))); });
}
if ((less(z_44578, Value(262.0), 0) && less(z_44578, B8_44584, 0))) {
return Value((num(V3_44583) - 4.0));
}
if (less(z_44578, Value(400.0), 0)) {
return ({ Value t96412 = add(V3_44583, Value(4.0)); add(t96412, Value((1.5 * num(q2_44586)))); });
}
if (less(z_44578, Value(700.0), 0)) {
return ({ Value t96413 = add(V3_44583, Value(9.0)); add(t96413, Value((2.0 * num(q2_44586)))); });
}
Value hill_44587 = ({ const Value t96414[] = {sd_44581, Value(1462.0), Value((num(X_44577) / 1500.0))}; call(G.noise_30, undefined, t96414, uint32_t(3)); });
if (less(z_44578, Value(1200.0), 0)) {
return ({ Value t96416 = ({ Value t96415 = add(V3_44583, Value(118.0)); add(t96415, Value((46.0 * num(add(R3_44585, Value((num(hill_44587) * 0.6))))))); }); add(t96416, Value((14.0 * num(q2_44586)))); });
}
if (less(z_44578, Value(2400.0), 0)) {
return ({ Value t96418 = ({ Value t96417 = add(V3_44583, Value(206.0)); add(t96417, Value((34.0 * num(R3_44585)))); }); add(t96418, Value((9.0 * num(q2_44586)))); });
}
return ({ Value t96420 = ({ Value t96419 = add(V3_44583, Value(300.0)); add(t96419, Value((40.0 * num(R3_44585)))); }); add(t96420, Value((9.0 * num(q2_44586)))); });
}
// species 15084
Value w6654(const Call& c) { (void)c;     Value r_44993 = c[0]; 
return (less(r_44993, Value(0.55), 0) ? listed({TX(90), Value(12.0), Value(22.0)}) : (less(r_44993, Value(0.85), 0) ? listed({TX(70), Value(9.0), Value(17.0)}) : listed({TX(77), Value(1.5), Value(3.0)})));
}
// bed 15360
Value w6670(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45034 = c[0]; Value a2_45035 = c[1]; Value w_45036 = c[2]; Value n3_45037 = c[3]; Value cols_45038 = c[4]; Value t97277 = c[5]; if (t97277.undef()) t97277 = Value(0.0); Value b_45039 = t97277; Value t97278 = c[6]; if (t97278.undef()) t97278 = Value(0.6); Value h4_45040 = t97278; 
(void)({ const Value t97279 = P14_45034; ({ const Value t97280[] = {({ Arr* t97281 = array(3); t97281->push(listed({a2_45035, b_45039})); spread(t97281, ({ const Value t97282 = global(NM(126), SITE(63605)); ({ const Value t97283[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w6671, "", 2, {a2_45035, w_45036, b_45039, h4_45040}, 2))}; invoke(t97282, NM(127), SITE(63606), t97283, uint32_t(2)); }); })); t97281->push(listed({add(a2_45035, w_45036), b_45039})); Value{t97281}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t97279, NM(203), SITE(63607), t97280, uint32_t(2)); }); });
{ double e_45043 = 0.0;
for (; less(Value(e_45043), n3_45037, 0); (e_45043 = (e_45043 + 1.0))) {
{
double u_45044 = (0.08 + (0.84 * num(({ const Value t97285[] = {Value(e_45043), n3_45037}; call(G.hash_29, undefined, t97285, uint32_t(2)); }))));
(void)({ const Value t97286 = P14_45034; ({ const Value t97287[] = {add(a2_45035, Value((num(w_45036) * u_45044))), add(add(b_45039, Value(((num(h4_45040) * (0.3 + (0.55 * num(({ const Value t97288[] = {Value(e_45043), n3_45037, Value(2.0)}; call(G.hash_29, undefined, t97288, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_45044))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t97289[] = {Value(e_45043), n3_45037, Value(3.0)}; call(G.hash_29, undefined, t97289, uint32_t(3)); }))))), element(cols_45038, ({ double t97290 = e_45043; Jmod(t97290, num(lengthOf(cols_45038, SITE(63608)))); })), Value(false)}; invoke(t97286, NM(207), SITE(63609), t97287, uint32_t(5)); }); });
}
} }
return undefined;
}
// hopharvest 15614
Value w6691(const Call& c) { Globals& G = *now_; (void)c;     Value K_45179 = c[0]; Value q2_45180 = c[1]; Value T4_45181 = c[2]; 
Value doy_45182 = ({ const Value t97677[] = {K_45179}; call(G.doyOf_270, undefined, t97677, uint32_t(1)); }); Value P14_45183 = f89(K_45179, T4_45181, undefined); bool on13_45184 = (less(doy_45182, Value(236.0), 1) && less(doy_45182, Value(264.0), 0));
if ((on13_45184 && less(get(get(K_45179, NM(190), SITE(63849)), NM(321), SITE(63850)), Value((-2.0)), 1))) {
{
(void)({ const Value t97678 = K_45179; ({ const Value t97679[] = {made(SHAPE(1135), {TX(1653), get(q2_45180, NM(81), SITE(63851)), Value(1.0), Value(0.0), Value(4.2), TX(6098), Value(0.0), Value(1.0)}), get(q2_45180, NM(74), SITE(63852)), get(T4_45181, NM(1407), SITE(63853))}; invoke(t97678, NM(1442), SITE(63854), t97679, uint32_t(3)); }); });
(void)({ const Value t97680 = P14_45183; ({ const Value t97681[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t97680, NM(204), SITE(63855), t97681, uint32_t(5)); }); });
for (Walk t97682(listed({Value((-7.6)), Value((-4.0))})); t97682.next();) { Value a2_45185 = t97682.now();
(void)({ const Value t97683 = P14_45183; ({ const Value t97684[] = {a2_45185, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t97683, NM(207), SITE(63856), t97684, uint32_t(4)); }); });
}
(void)({ const Value t97685 = P14_45183; ({ const Value t97686[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t97685, NM(203), SITE(63857), t97686, uint32_t(2)); }); });
(void)({ const Value t97687[] = {K_45179, q2_45180, Value((-9.6)), made(SHAPE(1164), {TX(608), Value(1.0), Value(2.0), TX(6083)})}; call(G.one2_498, undefined, t97687, uint32_t(4)); });
(void)({ const Value t97688[] = {K_45179, q2_45180, Value(3.4), made(SHAPE(2), {TX(940), Value((-1.0))}), Value(1.0)}; call(G.one2_498, undefined, t97688, uint32_t(5)); });
}
} else {
{
(void)({ const Value t97689 = P14_45183; ({ const Value t97690[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t97689, NM(204), SITE(63858), t97690, uint32_t(5)); }); });
{ double e_45186 = 0.0;
for (; (e_45186 < 3.0); (e_45186 = (e_45186 + 1.0))) {
(void)({ const Value t97692 = P14_45183; ({ const Value t97693[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_45186 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_45186 * 0.3)))})})}), get(P14_45183, NM(196), SITE(63859)), Value(0.7)}; invoke(t97692, NM(205), SITE(63860), t97693, uint32_t(3)); }); });
} }
(void)({ const Value t97694 = P14_45183; ({ const Value t97695[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t97694, NM(205), SITE(63861), t97695, uint32_t(3)); }); });
}
}
return undefined;
}
// meet 19654
Value w6936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46248 = c[0]; Value q2_46249 = c[1]; Value W6_46250 = c[2]; Value t100497 = c[3]; if (t100497.undef()) t100497 = Value(1.2); Value pad2_46251 = t100497; 
double d_46252 = ({ Value t100498 = get(q2_46249, NM(81), SITE(66286)); (num(t100498) - num(get(o_46248, NM(81), SITE(66287)))); }); double u_46253 = ({ double t100501 = ({ Value t100499 = get(q2_46249, NM(141), SITE(66288)); (num(t100499) * num(get(q2_46249, NM(85), SITE(66289)))); }); (t100501 - ({ Value t100500 = get(o_46248, NM(141), SITE(66290)); (num(t100500) * num(get(o_46248, NM(85), SITE(66291)))); })); }); Value L2_46254 = add(Value((num(({ Value t100502 = get(q2_46249, NM(11), SITE(66292)); add(t100502, get(o_46248, NM(11), SITE(66293))); })) / 2.0)), pad2_46251);
if ((std::fabs(u_46253) < 0.05)) {
return (less(Value(std::fabs(d_46252)), L2_46254, 0) ? listed({Value(0.0), W6_46250}) : null);
}
Value a2_46255 = Value((((-num(L2_46254)) - d_46252) / u_46253)); Value b_46256 = Value(((num(L2_46254) - d_46252) / u_46253));
if (({ Value t100503 = a2_46255; less(t100503, b_46256, 1); })) {
(void)({ const Value t100504 = listed({b_46256, a2_46255}); const Value t100505 = listOf(t100504); a2_46255 = element(t100505, 0.0); b_46256 = element(t100505, 1.0); t100504; });
}
return ((less(b_46256, Value(0.0), 0) || less(a2_46255, W6_46250, 1)) ? null : listed({Value(Jmax(0.0, num(a2_46255))), Value(Jmin(num(W6_46250), num(b_46256)))}));
}
// cough 21659
Value w7063(const Call& c) { Globals& G = *now_; (void)c;     Value t_47083 = c[0]; 
double j_47084 = ({ Value t102976 = ({ const Value t102974[] = {Value(0.0), ({ const Value t102975[] = {Value((num(t_47083) * 11.0))}; call(G.sin2_668, undefined, t102975, uint32_t(1)); })}; call(G.max2_671, undefined, t102974, uint32_t(2)); }); (num(t102976) * ((Jmod(num(t_47083), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1231), {Value((0.12 + (0.16 * j_47084))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_47084))});
}
// want 25752
Value w7241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47534 = c[0]; Value side7_47535 = c[1]; 
Value w_47536 = get(self, NM(32), SITE(69403)); const Value t103731 = listOf(({ const Value t103729 = w_47536; ({ const Value t103730[] = {X_47534}; invoke(t103729, NM(373), SITE(69404), t103730, uint32_t(1)); }); })); Value a2_47537 = element(t103731, 0.0); Value b_47538 = element(t103731, 1.0); Value t_47539 = element(t103731, 2.0); Value R3_47540 = ({ Value t103732 = get(get(w_47536, NM(62), SITE(69405)), NM(365), SITE(69406)); element(t103732, (less(t_47539, Value(0.5), 0) ? a2_47537 : b_47538)); }); Value q2_47541 = ({ const Value t103733 = w_47536; ({ const Value t103734[] = {X_47534}; invoke(t103733, NM(87), SITE(69407), t103734, uint32_t(1)); }); }); Value H5_47542 = ({ const Value t103735 = w_47536; ({ const Value t103736[] = {X_47534}; invoke(t103735, NM(338), SITE(69408), t103736, uint32_t(1)); }); }); Value out7_47543 = (truthy(({ const bool t103739 = less(get(q2_47541, NM(480), SITE(69411)), Value(0.6), 1); t103739 ? Value(t103739) : get(R3_47540, NM(405), SITE(69412)); })) ? Value(3.8) : ({ const Value t103738 = ({ Value t103737 = made(SHAPE(1274), {Value(8.0), Value(9.0)}); element(t103737, get(get(w_47536, NM(62), SITE(69409)), NM(1), SITE(69410))); }); !t103738.none() ? t103738 : Value(5.0); }));
if (truthy(({ const Value t103740 = get(self, NM(291), SITE(69413)); !truthy(t103740) ? t103740 : Value(!truthy(get(R3_47540, NM(405), SITE(69414)))); }))) {
return Value(false);
}
if (truthy(({ const Value t103743 = ({ const Value t103742 = ({ const bool t103741 = equal(get(get(w_47536, NM(62), SITE(69415)), NM(1), SITE(69416)), TX(634)); !t103741 ? Value(t103741) : get(R3_47540, NM(351), SITE(69417)); }); !truthy(t103742) ? t103742 : Value(!truthy(get(R3_47540, NM(387), SITE(69418)))); }); !truthy(t103743) ? t103743 : Value(!equal(get(q2_47541, NM(1), SITE(69419)), TX(1596))); }))) {
return Value(false);
}
if (truthy(({ const Value t103747 = ({ const Value t103744 = self; ({ const Value t103745[] = {X_47534, side7_47535}; invoke(t103744, NM(463), SITE(69420), t103745, uint32_t(2)); }); }); !truthy(t103747) ? t103747 : Value((!equal(get(get(w_47536, NM(62), SITE(69421)), NM(1), SITE(69422)), TX(10)) || less(({ const Value t103746[] = {get(w_47536, NM(72), SITE(69423)), add(Value(90.0), side7_47535), Value((num(X_47534) / 900.0))}; call(G.noise_30, undefined, t103746, uint32_t(3)); }), Value(0.62), 1))); }))) {
return Value(true);
}
Value g_47544 = Value(function(w7242, "g", 1, {H5_47542, X_47534, side7_47535, self}, 2)); Value d_47545 = ({ const Value t103748[] = {Value(60.0)}; call(g_47544, undefined, t103748, uint32_t(1)); });
if (less(d_47545, out7_47543, 1)) {
{
Value a3_47548 = ({ const Value t103749[] = {Value(53.0)}; call(g_47544, undefined, t103749, uint32_t(1)); }); Value b2_47549 = ({ const Value t103750[] = {Value(56.0)}; call(g_47544, undefined, t103750, uint32_t(1)); });
if ((({ double t103752 = (num(a3_47548) / 15.0); double t103753 = ((num(b2_47549) - num(a3_47548)) / 3.0); double t103754 = ((num(d_47545) - num(b2_47549)) / 4.0); Jmax(Jmax(Jmax(t103752, t103753), t103754), ((num(({ const Value t103751[] = {Value(68.0)}; call(g_47544, undefined, t103751, uint32_t(1)); })) - num(d_47545)) / 8.0)); }) > 0.48)) {
return Value(true);
}
}
}
if (({ Value t103756 = ({ const Value t103755[] = {Value(95.0)}; call(g_47544, undefined, t103755, uint32_t(1)); }); less(t103756, Value((5.0 * num(out7_47543))), 1); })) {
return Value(true);
}
for (Walk t103757(({ const Value t103758 = w_47536; ({ const Value t103759[] = {Value((num(X_47534) - 60.0)), add(X_47534, Value(60.0)), TX(41)}; invoke(t103758, NM(83), SITE(69424), t103759, uint32_t(3)); }); })); t103757.next();) { Value i_47550 = t103757.now();
if ((less(X_47534, Value((num(get(i_47550, NM(81), SITE(69425))) - 50.0)), 1) && less(X_47534, add(get(i_47550, NM(82), SITE(69426)), Value(50.0)), 0))) {
return Value(true);
}
}
Value rare4_47546 = ({ const Value t103761 = ({ Value t103760 = made(SHAPE(1275), {Value(0.72), Value(0.66), Value(0.7)}); element(t103760, get(get(w_47536, NM(62), SITE(69427)), NM(1), SITE(69428))); }); !t103761.none() ? t103761 : Value(0.5); });
return Value(((less(get(q2_47541, NM(480), SITE(69429)), Value(0.6), 1) && !equal(get(q2_47541, NM(1), SITE(69430)), TX(1596))) && less(({ const Value t103762[] = {get(w_47536, NM(72), SITE(69431)), add(Value(88.0), side7_47535), Value((num(X_47534) / 640.0))}; call(G.noise_30, undefined, t103762, uint32_t(3)); }), rare4_47546, 1)));
}
// kerb 25817
Value w7256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47613 = c[0]; Value side7_47614 = c[1]; 
Value w_47615 = get(self, NM(32), SITE(69473)); Value c2_47616 = ({ const Value t103861 = w_47615; ({ const Value t103862[] = {X_47613}; invoke(t103861, NM(64), SITE(69474), t103862, uint32_t(1)); }); });
if (truthy(({ const Value t103866 = ({ const Value t103865 = ({ const Value t103864 = ({ const Value t103863 = get(w_47615, NM(63), SITE(69475)); truthy(t103863) ? t103863 : get(self, NM(291), SITE(69476)); }); truthy(t103864) ? t103864 : Value(!truthy(get(get(c2_47616, NM(65), SITE(69477)), NM(66), SITE(69478)))); }); truthy(t103865) ? t103865 : Value(((num(X_47613) - num(get(c2_47616, NM(324), SITE(69479)))) < 420.0)); }); truthy(t103866) ? t103866 : Value(((num(get(c2_47616, NM(82), SITE(69480))) - num(X_47613)) < 420.0)); }))) {
return Value(false);
}
Value q2_47617 = ({ const Value t103867 = w_47615; ({ const Value t103868[] = {X_47613}; invoke(t103867, NM(87), SITE(69481), t103868, uint32_t(1)); }); });
if (less(get(q2_47617, NM(480), SITE(69482)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t103869(({ const Value t103870 = w_47615; ({ const Value t103871[] = {Value((num(X_47613) - 300.0)), add(X_47613, Value(300.0))}; invoke(t103870, NM(83), SITE(69483), t103871, uint32_t(2)); }); })); t103869.next();) { Value i_47618 = t103869.now();
if (((((equal(get(i_47618, NM(9), SITE(69484)), TX(182)) && (std::fabs((num(get(i_47618, NM(81), SITE(69485))) - num(X_47613))) < 55.0)) || ((equal(get(i_47618, NM(9), SITE(69486)), TX(17)) || equal(get(i_47618, NM(9), SITE(69487)), TX(18))) && ({ double t103872 = std::fabs((num(get(i_47618, NM(81), SITE(69488))) - num(X_47613))); less(Value(t103872), add(get(G.STOP_527, NM(127), SITE(69489)), Value(45.0)), 0); }))) || (((equal(get(i_47618, NM(9), SITE(69490)), TX(41)) || equal(get(i_47618, NM(9), SITE(69491)), TX(42))) && less(X_47613, Value((num(get(i_47618, NM(81), SITE(69492))) - 40.0)), 1)) && less(X_47613, add(get(i_47618, NM(82), SITE(69493)), Value(40.0)), 0))) || (((equal(get(i_47618, NM(9), SITE(69494)), TX(159)) && less(get(i_47618, NM(74), SITE(69495)), Value(62.0), 0)) && less(side7_47614, Value(0.0), 0)) && (std::fabs((num(get(i_47618, NM(81), SITE(69496))) - num(X_47613))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 32387
static Sleeper g7516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48469 = c[0]; 
Value a2_48470 = ({ const Value t107461 = S37_48469; ({ const Value t107462[] = {TX(665), TX(668)}; invoke(t107461, NM(888), SITE(72395), t107462, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107463 = a2_48470; ({ const Value t107464[] = {get(S37_48469, NM(0), SITE(72396)), get(S37_48469, NM(74), SITE(72397))}; invoke(t107463, NM(886), SITE(72398), t107464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107465 = a2_48470; ({ const Value t107466[] = {TX(901), ({ const Value t107467 = S37_48469; ({ const Value t107468[] = {Value(4.0), Value(7.0)}; invoke(t107467, NM(86), SITE(72399), t107468, uint32_t(2)); }); }), made(SHAPE(92), {TX(1024)})}; invoke(t107465, NM(890), SITE(72400), t107466, uint32_t(3)); }); })});
if (truthy(({ const Value t107469 = S37_48469; ({ const Value t107470[] = {Value(0.12)}; invoke(t107469, NM(571), SITE(72401), t107470, uint32_t(1)); }); }))) {
{
(void)({ const Value t107471 = S37_48469; ({ const Value t107472[] = {TX(772), Value((-18.0)), a2_48470}; invoke(t107471, NM(870), SITE(72402), t107472, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107473 = a2_48470; ({ const Value t107474[] = {TX(772), Value(4.0)}; invoke(t107473, NM(890), SITE(72403), t107474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107475 = a2_48470; ({ const Value t107476[] = {TX(954), Value(5.0)}; invoke(t107475, NM(890), SITE(72404), t107476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107477 = a2_48470; ({ const Value t107478[] = {TX(716), Value(5.0), made(SHAPE(92), {TX(46)})}; invoke(t107477, NM(890), SITE(72405), t107478, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t107479 = a2_48470; ({ const Value t107480[] = {TX(773), Value(2.6)}; invoke(t107479, NM(890), SITE(72406), t107480, uint32_t(2)); }); })});
(void)({ const Value t107481 = S37_48469; ({ const Value t107482[] = {TX(675), get(a2_48470, NM(0), SITE(72407)), get(a2_48470, NM(74), SITE(72408)), Value(1.0)}; invoke(t107481, NM(901), SITE(72409), t107482, uint32_t(4)); }); });
if (truthy(({ const Value t107483 = S37_48469; ({ const Value t107484[] = {Value(0.3)}; invoke(t107483, NM(571), SITE(72410), t107484, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107485 = a2_48470; ({ const Value t107486[] = {Value(9.0)}; invoke(t107485, NM(331), SITE(72411), t107486, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t107487 = a2_48470; ({ const Value t107488[] = {get(S37_48469, NM(0), SITE(72412)), get(S37_48469, NM(74), SITE(72413))}; invoke(t107487, NM(886), SITE(72414), t107488, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107489 = a2_48470; ({ const Value t107490[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(1024)})}; invoke(t107489, NM(890), SITE(72415), t107490, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107491 = a2_48470; ({ const Value t107492[] = {TX(907), Value(2.0)}; invoke(t107491, NM(890), SITE(72416), t107492, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t107493 = a2_48470; invoke(t107493, NM(892), SITE(72417), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32658
static Sleeper g7547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48553 = c[0]; 
Value a2_48554 = ({ const Value t108026 = S37_48553; ({ const Value t108027[] = {TX(665), ({ const Value t108028 = S37_48553; ({ const Value t108029[] = {TX(35), TX(32)}; invoke(t108028, NM(887), SITE(72786), t108029, uint32_t(2)); }); })}; invoke(t108026, NM(888), SITE(72787), t108027, uint32_t(2)); }); });
(void)({ const Value t108030 = TX(761); set(a2_48554, NM(433), t108030, SITE(72788)); t108030; });
(void)({ const Value t108031 = TX(761); set(a2_48554, NM(84), t108031, SITE(72789)); t108031; });
(void)({ const Value t108034 = (truthy(({ const Value t108032 = S37_48553; ({ const Value t108033[] = {Value(0.5)}; invoke(t108032, NM(571), SITE(72790), t108033, uint32_t(1)); }); })) ? TX(674) : ({ 0.0; undefined; })); set(a2_48554, NM(10), t108034, SITE(72791)); t108034; });
(void)({ const Value t108035 = S37_48553; ({ const Value t108036[] = {TX(1145), Value((-24.0)), a2_48554}; invoke(t108035, NM(870), SITE(72792), t108036, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108037 = a2_48554; ({ const Value t108038[] = {get(get(S37_48553, NM(897), SITE(72793)), NM(826), SITE(72794)), get(G.Z_938, NM(310), SITE(72795)), made(SHAPE(204), {Value(true), Value(true)})}; invoke(t108037, NM(886), SITE(72796), t108038, uint32_t(3)); }); })});
(void)({ const double t108039 = 0.0; set(a2_48554, NM(433), Value(t108039), SITE(72797)); t108039; });
(void)(co_await Each{({ const Value t108040 = a2_48554; ({ const Value t108041[] = {TX(667), Value(2.6)}; invoke(t108040, NM(890), SITE(72798), t108041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108042 = a2_48554; invoke(t108042, NM(420), SITE(72799), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 32684
Value w7550(const Call& c) { (void)c;     Value N8_48560 = c[0]; 
return Value(less(get(N8_48560, NM(300), SITE(72825)), Value(0.25), 1));
}
// function 32911
Value w7574(const Call& c) { (void)c;   const Value S37_48623 = c.fn->held_()[0]; const Value who4_48624 = c.fn->held_()[1]; const Value from3_48626 = c.fn->held_()[2]; const Value gap3_48627 = c.fn->held_()[3];  Value __48628 = c[0]; Value i_48629 = c[1]; 
Value a2_48630 = ({ const Value t108551 = S37_48623; ({ const Value t108552[] = {(truthy(({ const Value t108555 = global(NM(126), SITE(73155)); ({ const Value t108556[] = {who4_48624}; invoke(t108555, NM(1505), SITE(73156), t108556, uint32_t(1)); }); })) ? ({ const Value t108553 = S37_48623; ({ const Value t108554[] = {who4_48624}; invoke(t108553, NM(887), SITE(73154), t108554, uint32_t(1)); }); }) : who4_48624), from3_48626}; invoke(t108551, NM(888), SITE(73157), t108552, uint32_t(2)); }); });
(void)({ const Value t108557 = a2_48630; const Value t108559 = get(t108557, NM(0), SITE(73158)); const double t108560 = (num(t108559) - ((num(get(a2_48630, NM(85), SITE(73159))) * num(i_48629)) * num(gap3_48627))); set(t108557, NM(0), Value(t108560), SITE(73160)); t108560; });
return a2_48630;
}
// sign 34884
Value w7790(const Call& c) { Globals& G = *now_; (void)c;     Value K_49519 = c[0]; Value a2_49520 = c[1]; Value x_49521 = c[2]; Value y_49522 = c[3]; Value m3_49523 = c[4]; Value t_49524 = c[5]; Value line8_49525 = c[6]; 
Value P14_49526 = ({ const Value t110576[] = {K_49519, a2_49520, x_49521, y_49522, m3_49523, line8_49525}; call(G.pen2_997, undefined, t110576, uint32_t(6)); });
(void)({ const Value t110577 = P14_49526; ({ const Value t110578[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t110579[] = {TX(6305)}; call(t_49524, undefined, t110579, uint32_t(1)); })}; invoke(t110577, NM(242), SITE(74818), t110578, uint32_t(2)); }); });
(void)({ const Value t110580 = P14_49526; ({ const Value t110581[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t110582[] = {TX(6306)}; call(t_49524, undefined, t110582, uint32_t(1)); }), Value(false)}; invoke(t110580, NM(204), SITE(74819), t110581, uint32_t(6)); }); });
return undefined;
}
// startle 35194
Value w7824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t111121 = get(self, NM(94), SITE(75209)); equal(t111121, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(156), SITE(75210)), SITE(75211)), Value(4.0), 1))) {
return undefined;
}
Value k_49777 = (less(({ const Value t111122 = self; invoke(t111122, NM(1274), SITE(75212), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(5995) : TX(5993)); Value K_49778 = element(G.KIND5_1001, k_49777); Value z_49779 = ({ const Value t111123[] = {Value(60.0), Value(130.0), ({ const Value t111124 = self; invoke(t111124, NM(1274), SITE(75213), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111123, uint32_t(3)); }); double dir_49780 = (less(({ const Value t111125 = self; invoke(t111125, NM(1274), SITE(75214), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_49781 = double(i32((4.0 + (6.0 * num(({ const Value t111126 = self; invoke(t111126, NM(1274), SITE(75215), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t111127 = get(self, NM(156), SITE(75216)); ({ const Value t111128[] = {made(SHAPE(1345), {k_49777, K_49778, z_49779, ({ Arr* t111129 = array(2); spread(t111129, get(K_49778, NM(141), SITE(75217))); t111129->push(({ const Value t111130 = self; invoke(t111130, NM(1274), SITE(75218), nullptr, uint32_t(0)); })); const Value t111129r = call(G.mix_26, undefined, t111129->a, uint32_t(t111129->n)); keep(t111129); t111129r; }), Value(n3_49781), add(get(K_49778, NM(430), SITE(75219)), Value(8.0)), Value(dir_49780), ({ Value t111133 = get(self, NM(81), SITE(75220)); add(t111133, ({ const Value t111131[] = {Value(6.0), Value(40.0), ({ const Value t111132 = self; invoke(t111132, NM(1274), SITE(75221), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111131, uint32_t(3)); })); }), add(({ const Value t111134 = get(self, NM(32), SITE(75222)); ({ const Value t111135[] = {get(self, NM(81), SITE(75223))}; invoke(t111134, NM(338), SITE(75224), t111135, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t111136 = self; invoke(t111136, NM(1274), SITE(75225), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(86), SITE(75226)), Value(2.6)})}; invoke(t111127, NM(5), SITE(75227), t111128, uint32_t(1)); }); });
(void)({ const Value t111137 = get(self, NM(1299), SITE(75228)); ({ const Value t111138[] = {made(SHAPE(331), {TX(6318), z_49779, Value(0.2)})}; invoke(t111137, NM(5), SITE(75229), t111138, uint32_t(1)); }); });
return undefined;
}
// ready3 35873
Value w7841(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49878 = c[0]; 
if (truthy(get(q2_49878, NM(1220), SITE(75522)))) {
return q2_49878;
}
if (equal(Value(kindOf(get(q2_49878, NM(753), SITE(75523)))), TX(86))) {
(void)({ const Value t111606 = ({ const Value t111604 = ({ const Value t111602 = ({ const Value t111600 = get(q2_49878, NM(753), SITE(75524)); ({ const Value t111601[] = {regex(TX(6319), "g")}; invoke(t111600, NM(1014), SITE(75525), t111601, uint32_t(1)); }); }); ({ const Value t111603[] = {Value(0.0), Value(2.0)}; invoke(t111602, NM(187), SITE(75526), t111603, uint32_t(2)); }); }); ({ const Value t111605[] = {global(NM(1012), SITE(75527))}; invoke(t111604, NM(41), SITE(75528), t111605, uint32_t(1)); }); }); set(q2_49878, NM(972), t111606, SITE(75529)); t111606; });
}
for (Walk t111607(listed({TX(555), TX(504), TX(6320), TX(6321), TX(302), TX(6191), TX(6322), TX(6323), TX(6324), TX(1582), TX(6325), TX(6326)})); t111607.next();) { Value k_49879 = t111607.now();
if (equal(Value(kindOf(element(q2_49878, k_49879))), TX(86))) {
(void)({ const Value t111609 = ({ const Value t111608[] = {element(q2_49878, k_49879)}; call(G.P8_1009, undefined, t111608, uint32_t(1)); }); put(q2_49878, k_49879, t111609); t111609; });
}
}
if (truthy(get(q2_49878, NM(746), SITE(75530)))) {
(void)({ const Value t111611 = listed({({ const Value t111610[] = {element(get(q2_49878, NM(746), SITE(75531)), 0.0)}; call(G.P8_1009, undefined, t111610, uint32_t(1)); }), element(get(q2_49878, NM(746), SITE(75532)), 1.0)}); set(q2_49878, NM(746), t111611, SITE(75533)); t111611; });
}
if (truthy(get(q2_49878, NM(980), SITE(75534)))) {
(void)({ const Value t111614 = ({ const Value t111612 = get(q2_49878, NM(980), SITE(75535)); ({ const Value t111613[] = {Value(function(w7842, "", 1, {}, 2))}; invoke(t111612, NM(41), SITE(75536), t111613, uint32_t(1)); }); }); set(q2_49878, NM(980), t111614, SITE(75537)); t111614; });
}
(void)({ const bool t111615 = true; set(q2_49878, NM(1220), Value(t111615), SITE(75538)); t111615; });
return q2_49878;
}
// moveTo 41050
Value w7944(const Call& c) { (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value x_50374 = c[0]; Value y_50375 = c[1]; 
(void)({ Value t112558 = add(x_50374, ox_50357->v); f7943(t112558, add(y_50375, oy_50358->v), B8_50355, P14_50356); });
(void)({ const Value t112559 = p_50353; ({ const Value t112560[] = {add(x_50374, ox_50357->v), add(y_50375, oy_50358->v)}; invoke(t112559, NM(139), SITE(76185), t112560, uint32_t(2)); }); });
return undefined;
}
// soil 43075
Value w7994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50543 = c[0]; Value s2_50544 = c[1]; 
const Value t112951 = K_50543; needObject(t112951); Value L2_50545 = get(t112951, NM(190), SITE(76472)); Value mixc12_50546 = get(t112951, NM(189), SITE(76473)); Value world_50547 = get(t112951, NM(90), SITE(76474));
return ({ const Value t112952[] = {({ const Value t112953[] = {({ const Value t112954 = L2_50545; ({ const Value t112955[] = {({ const Value t112956[] = {get(world_50547, NM(62), SITE(76475)), ({ const Value t112957 = world_50547; ({ const Value t112958[] = {s2_50544}; invoke(t112957, NM(379), SITE(76476), t112958, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t112956, uint32_t(2)); })}; invoke(t112954, NM(229), SITE(76477), t112955, uint32_t(1)); }); }), get(L2_50545, NM(62), SITE(76478)), Value((0.15 * num(get(L2_50545, NM(179), SITE(76479)))))}; call(mixc12_50546, undefined, t112953, uint32_t(3)); }), ({ const Value t112959[] = {get(L2_50545, NM(238), SITE(76480)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L2_50545, NM(223), SITE(76481)))))}; call(mixc12_50546, undefined, t112959, uint32_t(3)); }), Value(0.32)}; call(mixc12_50546, undefined, t112952, uint32_t(3)); });
}
// lost 43154
Value w8002(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_50592 = c[0]; 
return ({ const Value t113021[] = {Value(((0.72 - num(paint4_50592)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp_25, undefined, t113021, uint32_t(3)); });
}
// function 43205
Value w8018(const Call& c) { (void)c;     Value i_50631 = c[0]; 
return Value(equal(get(i_50631, NM(9), SITE(76613)), TX(182)));
}
// function 43267
Value w8032(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50676 = c.fn->held_()[0];  Value X_50697 = c[0]; 
return Value(((-({ double t113248 = G.OURS_33; (t113248 - num(({ const Value t113245[] = {({ const Value t113246 = w_50676; ({ const Value t113247[] = {X_50697}; invoke(t113246, NM(87), SITE(76713), t113247, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113245, uint32_t(1)); }))); })) + 0.25));
}
// on13 43359
Value f8057(Value a2_50806, Value b_50807, Value free4_50737, Value N8_50730) { 
Value k_50808 = ({ const Value t113426[] = {a2_50806, b_50807}; call(free4_50737, undefined, t113426, uint32_t(2)); });
return (truthy(({ const Value t113429 = ({ const Value t113428 = ({ const Value t113427 = k_50808; !truthy(t113427) ? t113427 : Value(less(get(k_50808, NM(1552), SITE(76808)), Value(0.0), 1)); }); !truthy(t113428) ? t113428 : Value(!equal(get(k_50808, NM(9), SITE(76809)), TX(5))); }); !truthy(t113429) ? t113429 : Value(!truthy(f8050(a2_50806, b_50807, 9.0, N8_50730))); })) ? k_50808 : null);
}
Value w8057(const Call& c) { (void)c; const Value free4_50737 = c.fn->held_()[0]; const Value N8_50730 = c.fn->held_()[1]; return Value(f8057(c[0], c[1], free4_50737, N8_50730)); }
// fb 44235
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value x_51161 = c[0]; Value y_51162 = c[1]; 
return ({ const Value t113994[] = {G.F3_1188, x_51161, y_51162}; call(G.read2_1195, undefined, t113994, uint32_t(3)); });
}
// function 44624
Value w8142(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_51414 = c.fn->held_()[0]; const Value ph_51409 = c.fn->held_()[1]; const Value l_51411 = c.fn->held_()[2];  Value x_51416 = c[0]; Value y_51417 = c[1]; 
Value m3_51418 = ({ const Value t114392[] = {add(Value((num(x_51416) * 0.1)), q0_51414), Value(({ double t114393 = (num(y_51417) * 0.1); (t114393 + (num(ph_51409) * 0.008)); }))}; call(G.fb_1196, undefined, t114392, uint32_t(2)); }); Value m22_51419 = ({ const Value t114394[] = {Value((num(x_51416) * 0.5)), add(Value((num(y_51417) * 0.5)), q0_51414)}; call(G.fb_1196, undefined, t114394, uint32_t(2)); });
double a2_51420 = 0.0;
for (Walk t114395(l_51411); t114395.next();) { const Value t114396 = listOf(t114395.now()); Value cx_51421 = element(t114396, 0.0); Value cy_51422 = element(t114396, 1.0); Value L2_51423 = element(t114396, 2.0); Value w_51424 = element(t114396, 3.0); Value an2_51425 = element(t114396, 4.0); Value bow4_51426 = element(t114396, 5.0); Value k_51427 = element(t114396, 6.0); Value s2_51428 = element(t114396, 7.0); Value fan3_51429 = element(t114396, 8.0);
{
double dx_51430 = (num(x_51416) - num(cx_51421)); double dy_51431 = (num(y_51417) - num(cy_51422)); double c2_51432 = std::cos(num(an2_51425)); double q2_51433 = std::sin(num(an2_51425)); double u_51434 = (((dx_51430 * c2_51432) + (dy_51431 * q2_51433)) / num(L2_51423));
if (((u_51434 < (-1.2)) || (u_51434 > 1.2))) {
continue;
}
double v_51435 = ({ double t114398 = ({ double t114397 = ((((-dx_51430) * q2_51433) + (dy_51431 * c2_51432)) - (((num(bow4_51426) * num(w_51424)) * 1.6) * ((u_51434 * u_51434) - 0.3))); (t114397 + (0.05 * num(m3_51418))); }); (t114398 / (num(w_51424) * (1.0 + (num(fan3_51429) * u_51434)))); });
if (((v_51435 < (-2.4)) || (v_51435 > 2.4))) {
continue;
}
Value th_51436 = ({ const Value t114399[] = {add(Value((u_51434 * 0.055)), s2_51428), Value(((v_51435 * 0.16) + (num(s2_51428) * 0.7)))}; call(G.fb_1196, undefined, t114399, uint32_t(2)); }); Value t2_51437 = ({ const Value t114400[] = {Value(((u_51434 * 0.08) - num(s2_51428))), Value(((v_51435 * 0.46) + (0.012 * num(m22_51419))))}; call(G.fb_1196, undefined, t114400, uint32_t(2)); }); Value t3_51438 = ({ const Value t114401[] = {add(Value((u_51434 * 0.13)), s2_51428), Value(((v_51435 * 1.05) + (0.02 * num(m22_51419))))}; call(G.fb_1196, undefined, t114401, uint32_t(2)); }); double e_51439 = (std::exp((((-v_51435) * v_51435) * 1.3)) * (1.0 - num(({ const Value t114402[] = {Value(({ double t114403 = (std::fabs(u_51434) + (0.5 * num(th_51436))); (t114403 + (0.35 * num(m22_51419))); })), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t114402, uint32_t(3)); }))));
(void)(a2_51420 = ({ double t114409 = a2_51420; (t114409 + ({ double t114408 = (e_51439 * num(k_51427)); (t114408 * num(({ const Value t114404[] = {Value(({ double t114407 = ({ double t114406 = ({ double t114405 = (0.3 + (1.15 * num(th_51436))); (t114405 + (0.85 * num(t2_51437))); }); (t114406 + (0.5 * num(t3_51438))); }); (t114407 + (0.35 * num(m22_51419))); }))}; call(G.clamp_25, undefined, t114404, uint32_t(1)); }))); })); }));
}
}
(void)(a2_51420 = (1.0 - std::exp(((-1.7) * a2_51420))));
(void)(G.A_1198 = Value(a2_51420));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.22 * (1.0 - a2_51420))));
return undefined;
}
// ac 44718
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51559 = c[0]; Value ph_51560 = c[1]; Value r_51561 = c[2]; 
Value a2_51562 = ({ const Value t114538[] = {Value((-0.9)), Value(0.9)}; call(r_51561, undefined, t114538, uint32_t(2)); }); double ca_51563 = std::cos(num(a2_51562)); double sa_51564 = std::sin(num(a2_51562)); Value k_51565 = ({ const Value t114539[] = {Value(4.2), Value(6.0)}; call(r_51561, undefined, t114539, uint32_t(2)); }); Value s0_51566 = ({ const Value t114540[] = {s2_51559, Value(7.0)}; call(G.hash_29, undefined, t114540, uint32_t(2)); }); Value s1_51567 = ({ const Value t114541[] = {s2_51559, Value(8.0)}; call(G.hash_29, undefined, t114541, uint32_t(2)); });
return Value(function(w8156, "", 3, {s0_51566, s1_51567, ph_51560, Value(ca_51563), Value(sa_51564), k_51565}, 2));
}
// function 45308
Value w8183(const Call& c) { (void)c;     const Value t114757 = listOf(c[0]); Value z_51747 = element(t114757, 0.0); Value gap3_51748 = element(t114757, 1.0); Value share6_51749 = element(t114757, 2.0); Value i_51750 = c[1]; 
return made(SHAPE(1400), {TX(6421), z_51747, gap3_51748, listed({Value((420.0 + (num(z_51747) * 0.12))), Value((900.0 + (num(z_51747) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share6_51749, Value(0.0), Value(0.74), Value(1.7), i_51750});
}
// when 46529
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52077 = c[0]; 
return Value(({ Value t116001 = ({ const Value t116000[] = {get(q2_52077, NM(92), SITE(78290)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t116000, uint32_t(3)); }); (num(t116001) * (1.0 - (0.7 * num(get(q2_52077, NM(69), SITE(78291)))))); }));
}
// washing 46709
Value w8264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52165 = c[0]; Value e_52166 = c[1]; Value c2_52167 = c[2]; Value P14_52168 = c[3]; Value t_52169 = c[4]; 
double f3_52170 = std::sin(num(({ double t116279 = (num(t_52169) * 9.0); add(Value(t116279), get(e_52166, NM(1), SITE(78547))); }))); double g_52171 = std::sin((num(t_52169) * 6.3));
(void)({ const Value t116280 = c2_52167; ({ const Value t116281[] = {Value(({ double t116282 = (0.5 * std::sin((num(t_52169) * 2.1))); (t116282 + ((num(t_52169) * num(get(e_52166, NM(505), SITE(78548)))) * 0.25)); }))}; invoke(t116280, NM(526), SITE(78549), t116281, uint32_t(1)); }); });
(void)({ const Value t116283 = self; ({ const Value t116284[] = {c2_52167, P14_52168, Value(double(i32((num(get(e_52166, NM(958), SITE(78550))) * 5.0)) | i32(0.0))), Value(f3_52170), Value(g_52171)}; invoke(t116283, NM(2715), SITE(78551), t116284, uint32_t(5)); }); });
return undefined;
}
// function 47244
Value w8301(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52342 = c.fn->held_()[0]; const Value e_52348 = c.fn->held_()[1];   
return ({ const Value t117083 = self; ({ const Value t117084[] = {K_52342, e_52348}; invoke(t117083, NM(908), SITE(79106), t117084, uint32_t(2)); }); });
}
// get 48951
Value w8425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53514 = c[0]; 
double i_53515 = 0.0; bool same_53516 = !!truthy(get(self, NM(190), SITE(80778)));
for (Keys t119202(G.STEP6_1360); t119202.next();) { Value k_53518 = t119202.now();
{
Value v_53519 = element(q2_53514, k_53518);
if (equal(v_53519, ({ 0.0; undefined; }))) {
{
(i_53515 = (i_53515 + 1.0));
continue;
}
}
if (!(({ double t119204 = std::fabs((num(v_53519) - num(({ Value t119203 = get(self, NM(167), SITE(80779)); element(t119203, i_53515); })))); (t119204 * num(element(G.STEP6_1360, k_53518))); }) < 1.0)) {
{
(void)(same_53516 = false);
}
}
(i_53515 = (i_53515 + 1.0));
}
}
double s2_53517 = (std::log(Jmax(30.0, num(({ const Value t119205 = get(q2_53514, NM(157), SITE(80780)); !t119205.none() ? t119205 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_53517 - num(({ Value t119206 = get(self, NM(167), SITE(80781)); element(t119206, i_53515); })))) < 1.0)) {
(void)(same_53516 = false);
}
if ((({ Value t119208 = ({ Value t119207 = get(self, NM(167), SITE(80782)); element(t119207, (i_53515 + 1.0)); }); !equal(t119208, get(q2_53514, NM(72), SITE(80783))); }) || ({ Value t119210 = ({ Value t119209 = get(self, NM(167), SITE(80784)); element(t119209, (i_53515 + 2.0)); }); !equal(t119210, get(q2_53514, NM(411), SITE(80785))); }))) {
(void)(same_53516 = false);
}
if (same_53516) {
return get(self, NM(190), SITE(80786));
}
(void)(i_53515 = 0.0);
for (Keys t119211(G.STEP6_1360); t119211.next();) { Value k_53520 = t119211.now();
(void)({ Value t119214 = get(self, NM(167), SITE(80787)); double t119215 = ({ const double t119212 = i_53515; i_53515 = (t119212 + 1.0); t119212; }); ({ const Value t119213 = element(q2_53514, k_53520); put(t119214, Value(t119215), t119213); t119213; }); });
}
(void)({ Value t119217 = get(self, NM(167), SITE(80788)); ({ const double t119216 = s2_53517; put(t119217, Value(i_53515), Value(t119216)); t119216; }); });
(void)({ Value t119219 = get(self, NM(167), SITE(80790)); double t119220 = (i_53515 + 1.0); ({ const Value t119218 = get(q2_53514, NM(72), SITE(80789)); put(t119219, Value(t119220), t119218); t119218; }); });
(void)({ Value t119222 = get(self, NM(167), SITE(80792)); double t119223 = (i_53515 + 2.0); ({ const Value t119221 = get(q2_53514, NM(411), SITE(80791)); put(t119222, Value(t119223), t119221); t119221; }); });
(void)({ const Value t119225 = f1832(({ Obj* t119224 = object(2); copyInto(t119224, q2_53514); t119224->put(NM(1283), get(self, NM(1283), SITE(80793))); Value{t119224}; })); set(self, NM(190), t119225, SITE(80794)); t119225; });
(void)({ Value t119231 = get(self, NM(190), SITE(80797)); ({ const double t119230 = ({ const Value t119226 = self; const Value t119228 = get(t119226, NM(86), SITE(80795)); const double t119229 = (num(t119228) + 1.0); set(t119226, NM(86), Value(t119229), SITE(80796)); t119229; }); set(t119231, NM(86), Value(t119230), SITE(80798)); t119230; }); });
return get(self, NM(190), SITE(80799));
}
// constructor 49000
Value w8434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t119262 = construct(global(NM(369), SITE(80825)), nullptr, uint32_t(0)); set(self, NM(191), t119262, SITE(80826)); t119262; });
(void)({ const Value t119263 = construct(global(NM(428), SITE(80827)), nullptr, uint32_t(0)); set(self, NM(1914), t119263, SITE(80828)); t119263; });
(void)({ const double t119264 = 0.0; set(self, NM(2742), Value(t119264), SITE(80829)); t119264; });
(void)({ const double t119265 = 0.0; set(self, NM(86), Value(t119265), SITE(80830)); t119265; });
(void)({ const Value t119266 = Value(array()); set(self, NM(2743), t119266, SITE(80831)); t119266; });
(void)({ const double t119267 = 0.0; set(self, NM(755), Value(t119267), SITE(80832)); t119267; });
(void)({ const double t119269 = ({ const double t119268 = 0.0; set(self, NM(295), Value(t119268), SITE(80833)); t119268; }); set(self, NM(20), Value(t119269), SITE(80834)); t119269; });
return self;
}
// r 54638
Value w8571(const Call& c) { (void)c;   const Value T4_54508 = c.fn->held_()[0]; const Value e_54509 = c.fn->held_()[1];  Value n3_54510 = c[0]; 
return (equal(n3_54510, Value(3.0)) ? ({ Value t121683 = ({ const Value t121681 = T4_54508; ({ const Value t121682[] = {Value(3.0)}; invoke(t121681, NM(97), SITE(82347), t121682, uint32_t(1)); }); }); add(t121683, Value((num(e_54509) * 0.5))); }) : ({ const Value t121684 = T4_54508; ({ const Value t121685[] = {n3_54510}; invoke(t121684, NM(97), SITE(82348), t121685, uint32_t(1)); }); }));
}
// snow 55023
Value w8624(const Call& c) { (void)c;     Value e_54739 = c[0]; 
return Value((less(get(e_54739, NM(300), SITE(82748)), Value(0.5), 1) && less(get(e_54739, NM(179), SITE(82749)), Value(0.6), 0)));
}
// table4 55663
Value w8704(const Call& c) { (void)c;     Value P14_55016 = c[0]; Value a2_55017 = c[1]; Value t122739 = c[2]; if (t122739.undef()) t122739 = Value(1.8); Value w_55018 = t122739; 
(void)({ const Value t122740 = P14_55016; ({ const Value t122741[] = {a2_55017, Value(0.7), w_55018, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t122740, NM(204), SITE(83051), t122741, uint32_t(5)); }); });
(void)({ const Value t122742 = P14_55016; ({ const Value t122743[] = {listed({listed({listed({add(a2_55017, Value(0.2)), Value(0.0)}), listed({add(a2_55017, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_55017, w_55018)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_55017, w_55018)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_55017) - 0.3)), Value(0.42)}), listed({add(a2_55017, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_55017, w_55018)) - 0.2)), Value(0.42)}), listed({add(add(a2_55017, w_55018), Value(0.3)), Value(0.42)})})}), get(P14_55016, NM(196), SITE(83052)), Value(Jmax(1.0, (0.06 * num(get(P14_55016, NM(191), SITE(83053))))))}; invoke(t122742, NM(205), SITE(83054), t122743, uint32_t(3)); }); });
return undefined;
}
// r 55911
Value f8728(double a2_55168, double b_55169, double t_55164, double up6_55163) { 
return listed({Value(((0.5 + (a2_55168 * std::cos(t_55164))) - (b_55169 * std::sin(t_55164)))), Value(((up6_55163 + ((a2_55168 * std::sin(t_55164)) * 0.8)) + ((b_55169 * std::cos(t_55164)) * 0.8)))});
}
// pen3 56569
Value w8790(const Call& c) { (void)c;     Value K_55399 = c[0]; Value x_55400 = c[1]; Value y_55401 = c[2]; Value m3_55402 = c[3]; Value ink_55403 = c[4]; Value t123629 = c[5]; if (t123629.undef()) t123629 = Value(1.0); Value dir_55404 = t123629; 
const Value t123630 = K_55399; needObject(t123630); Value c2_55405 = get(t123630, NM(99), SITE(83575)); Value X_55406 = Value(function(w8791, "X", 1, {x_55400, m3_55402, dir_55404}, 2)); Value Y_55407 = Value(function(w8792, "Y", 1, {y_55401, m3_55402}, 2));
return made(SHAPE(1465), {X_55406, Y_55407, m3_55402, ink_55403, dir_55404, Value(function(w8793, "area", 2, {c2_55405, X_55406, Y_55407, ink_55403, x_55400, m3_55402, dir_55404, y_55401}, 0)), Value(function(w8794, "lines", 3, {c2_55405, X_55406, Y_55407, ink_55403, x_55400, m3_55402, dir_55404, y_55401}, 0)), Value(function(w8795, "box", 6, {}, 0)), Value(function(w8796, "disc", 5, {c2_55405, X_55406, Y_55407, m3_55402, ink_55403, x_55400, dir_55404, y_55401}, 0)), Value(function(w8797, "text", 5, {m3_55402, K_55399, c2_55405, X_55406, Y_55407, x_55400, dir_55404, y_55401}, 0))});
}
// sleeper 57777
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value K_55967 = c[0]; Value P14_55968 = c[1]; Value a2_55969 = c[2]; Value seed2_55970 = c[3]; 
Value o_55971 = ({ const Value t125321 = K_55967; ({ const Value t125322[] = {seed2_55970}; invoke(t125321, NM(323), SITE(84601), t125322, uint32_t(1)); }); }); const Value t125323 = K_55967; needObject(t125323); Value c2_55972 = get(t125323, NM(99), SITE(84602)); Value L2_55973 = get(t125323, NM(190), SITE(84603)); Value w_55975 = get(P14_55968, NM(191), SITE(84604)); double breath_55976 = (0.012 * std::sin(num(add(Value((num(get(K_55967, NM(94), SITE(84605))) * 1.5)), seed2_55970)))); Value wood4_55978 = ({ const Value t125324 = K_55967; ({ const Value t125325[] = {({ const Value t125326 = K_55967; ({ const Value t125327[] = {({ const Value t125328 = L2_55973; ({ const Value t125329[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t125328, NM(229), SITE(84606), t125329, uint32_t(1)); }); }), get(L2_55973, NM(62), SITE(84607)), Value(0.1)}; invoke(t125326, NM(189), SITE(84608), t125327, uint32_t(3)); }); })}; invoke(t125324, NM(188), SITE(84609), t125325, uint32_t(1)); }); });
(void)({ const Value t125330 = P14_55968; ({ const Value t125331[] = {listed({listed({listed({f8885((-0.42), a2_55969), Value(0.0)}), listed({f8885((-0.2), a2_55969), Value(0.46)}), listed({f8885((-0.52), a2_55969), Value(1.12)})}), listed({listed({f8885((-0.2), a2_55969), Value(0.46)}), listed({f8885(0.2, a2_55969), Value(0.52)}), listed({f8885(0.02, a2_55969), Value(0.0)})})}), wood4_55978, Value(Jmax(1.3, (0.06 * num(w_55975))))}; invoke(t125330, NM(205), SITE(84610), t125331, uint32_t(3)); }); });
(void)({ const Value t125332 = P14_55968; ({ const Value t125333[] = {listed({listed({listed({f8885(0.78, a2_55969), Value(0.0)}), listed({f8885(0.78, a2_55969), Value(0.62)})}), listed({listed({f8885(0.5, a2_55969), Value(0.6)}), listed({f8885(1.5, a2_55969), Value(0.6)})}), listed({listed({f8885(1.4, a2_55969), Value(0.0)}), listed({f8885(1.4, a2_55969), Value(0.62)})})}), wood4_55978, Value(Jmax(1.2, (0.05 * num(w_55975))))}; invoke(t125332, NM(205), SITE(84611), t125333, uint32_t(3)); }); });
(void)({ Value t125334 = listed({listed({f8885((-0.12), a2_55969), Value(0.58)}), listed({f8885(0.34, a2_55969), Value(0.74)}), listed({f8885(0.86, a2_55969), Value(0.7)}), listed({f8885(0.98, a2_55969), Value(0.86)})}); f8886(t125334, f8884(get(o_55971, NM(103), SITE(84612)), K_55967, L2_55973), 0.13, c2_55972, P14_55968, w_55975); });
(void)({ Value t125335 = listed({listed({f8885((-0.14), a2_55969), Value(0.6)}), listed({f8885((-0.34), a2_55969), Value((1.06 + breath_55976))})}); f8886(t125335, f8884(get(o_55971, NM(102), SITE(84613)), K_55967, L2_55973), 0.24, c2_55972, P14_55968, w_55975); });
(void)({ Value t125336 = listed({listed({f8885((-0.32), a2_55969), Value((1.0 + breath_55976))}), listed({f8885((-0.08), a2_55969), Value((0.8 + breath_55976))}), listed({f8885(0.06, a2_55969), Value((0.82 + breath_55976))})}); f8886(t125336, f8884(get(o_55971, NM(102), SITE(84614)), K_55967, L2_55973), 0.08, c2_55972, P14_55968, w_55975); });
(void)({ const Value t125337 = P14_55968; ({ const Value t125338[] = {f8885((-0.4), a2_55969), Value((1.27 + breath_55976)), Value(0.115), f8884(get(o_55971, NM(105), SITE(84615)), K_55967, L2_55973), Value(true)}; invoke(t125337, NM(207), SITE(84616), t125338, uint32_t(5)); }); });
(void)({ const Value t125339 = P14_55968; ({ const Value t125340[] = {({ const Value t125341 = listed({listed({f8885((-0.56), a2_55969), Value(1.42)}), listed({f8885((-0.5), a2_55969), Value(1.5)}), listed({f8885((-0.3), a2_55969), Value(1.44)}), listed({f8885((-0.24), a2_55969), Value(1.3)}), listed({f8885((-0.14), a2_55969), Value(1.22)}), listed({f8885((-0.2), a2_55969), Value(1.17)}), listed({f8885((-0.36), a2_55969), Value(1.32)})}); ({ const Value t125342[] = {Value(function(w8887, "", 1, {Value(breath_55976)}, 2))}; invoke(t125341, NM(41), SITE(84617), t125342, uint32_t(1)); }); }), f8884(({ Value t125343 = G.HATS2_1606; element(t125343, Jmod(num(seed2_55970), 4.0)); }), K_55967, L2_55973)}; invoke(t125339, NM(203), SITE(84618), t125340, uint32_t(2)); }); });
(void)({ const Value t125344 = TX(647); set(c2_55972, NM(130), t125344, SITE(84619)); t125344; });
(void)({ const Value t125345 = TX(1326); set(c2_55972, NM(129), t125345, SITE(84620)); t125345; });
return undefined;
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
// function 58897
Value w8999(const Call& c) { (void)c;   const Value busy3_56520 = c.fn->held_()[0];  Value q2_56531 = c[0]; Value i_56532 = c[1]; Value a2_56533 = c[2]; 
return Value((!truthy(({ const Value t126526 = busy3_56520; ({ const Value t126527[] = {Value(function(w9000, "", 1, {q2_56531}, 2))}; invoke(t126526, NM(8), SITE(85331), t126527, uint32_t(1)); }); })) && (!truthy(i_56532) || (({ Value t126528 = get(q2_56531, NM(81), SITE(85332)); (num(t126528) - num(get(element(a2_56533, (num(i_56532) - 1.0)), NM(81), SITE(85333)))); }) > 200.0))));
}
// function 58993
Value w9009(const Call& c) { (void)c;   const double X_56562 = num(c.fn->held_()[0]); const Value G14_56552 = c.fn->held_()[1];  Value q2_56568 = c[0]; 
return Value(((equal(get(q2_56568, NM(9), SITE(85397)), TX(97)) && less(Value(X_56562), add(get(q2_56568, NM(81), SITE(85398)), Value(110.0)), 1)) && ({ Value t126582 = add(Value(X_56562), G14_56552); less(t126582, Value((num(get(q2_56568, NM(82), SITE(85399))) - 120.0)), 0); })));
}
// dry 59196
Value w9023(const Call& c) { Globals& G = *now_; (void)c;     Value e_56591 = c[0]; 
return ({ const Value t126625 = ({ const Value t126624[] = {e_56591}; call(G.day4_1676, undefined, t126624, uint32_t(1)); }); !truthy(t126625) ? t126625 : Value(less(get(get(e_56591, NM(91), SITE(85431)), NM(69), SITE(85432)), Value(0.1), 0)); });
}
// function 60391
Value w9104(const Call& c) { (void)c;   const Value a2_56920 = c.fn->held_()[0]; const Value b_56921 = c.fn->held_()[1]; const Value h4_56923 = c.fn->held_()[2];  Value __56924 = c[0]; Value e_56925 = c[1]; 
return listed({listed({({ Value t127237 = add(a2_56920, Value(0.9)); add(t127237, Value((num(e_56925) * 1.6))); }), Value((num(add(b_56921, h4_56923)) - 0.8))}), listed({({ Value t127238 = add(a2_56920, Value(0.9)); add(t127238, Value((num(e_56925) * 1.6))); }), Value((num(add(b_56921, h4_56923)) - 0.55))})});
}
// function 60415
Value w9107(const Call& c) { (void)c;   const double a2_56933 = num(c.fn->held_()[0]); const double b_56934 = num(c.fn->held_()[1]);  Value __56935 = c[0]; Value q2_56936 = c[1]; 
return listed({listed({Value(((a2_56933 + 1.0) + (num(q2_56936) * 1.4))), Value((b_56934 - 1.0))}), listed({Value(((a2_56933 + 1.0) + (num(q2_56936) * 1.4))), Value(((b_56934 + 5.4) + (num(q2_56936) * 0.34)))})});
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
// function 60804
Value w9141(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57156 = c.fn->held_()[0];  Value __57161 = c[0]; Value e_57162 = c[1]; 
return listed({Value(((-30.0) + (num(e_57162) * 12.0))), ({ Value t127965 = listed({TX(1913), TX(1816), TX(1915)}); element(t127965, Jmod(num(e_57162), 3.0)); }), ({ Value t127966 = G.PAINT_1727; element(t127966, Jmod(num(add(e_57162, get(i_57156, NM(72), SITE(86215)))), 7.0)); }), Value((truthy(double(i32(num(e_57162)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// oldlodge 61074
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value K_57299 = c[0]; Value i_57300 = c[1]; Value T4_57301 = c[2]; 
Value o_57302 = ({ const Value t128414[] = {K_57299, i_57300, T4_57301, Value(18.0)}; call(G.across_1448, undefined, t128414, uint32_t(4)); });
if (!truthy(o_57302)) {
return undefined;
}
Value P14_57303 = ({ const Value t128415[] = {K_57299, get(o_57302, NM(798), SITE(86512)), made(SHAPE(1148), {Value(Jmax(1.0, (0.9 / num(get(get(o_57302, NM(798), SITE(86513)), NM(191), SITE(86514)))))), Value((less(({ const Value t128416 = T4_57301; ({ const Value t128417[] = {Value(1.0)}; invoke(t128416, NM(97), SITE(86515), t128417, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128415, uint32_t(3)); }); Value wood4_57304 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t128418(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t128418.next();) { const Value t128419 = listOf(t128418.now()); Value a2_57305 = element(t128419, 0.0); Value w_57306 = element(t128419, 1.0); Value h4_57307 = element(t128419, 2.0);
{
(void)({ const Value t128420 = P14_57303; ({ const Value t128421[] = {a2_57305, Value((-1.0)), w_57306, h4_57307, Value(8.0), wood4_57304, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t128420, NM(123), SITE(86516), t128421, uint32_t(9)); }); });
(void)({ const Value t128422 = P14_57303; ({ const Value t128423[] = {add(a2_57305, Value(2.0)), Value(1.4), Value(double(i32((num(w_57306) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_57300, NM(72), SITE(86517)), a2_57305)}; invoke(t128422, NM(214), SITE(86518), t128423, uint32_t(9)); }); });
}
}
for (Walk t128424(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t128424.next();) { Value a2_57308 = t128424.now();
{
(void)({ const Value t128425 = P14_57303; ({ const Value t128426[] = {a2_57308, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t128425, NM(204), SITE(86519), t128426, uint32_t(5)); }); });
if (less(get(get(K_57299, NM(91), SITE(86520)), NM(70), SITE(86521)), Value(8.0), 0)) {
(void)({ const Value t128427 = P14_57303; ({ const Value t128428[] = {add(a2_57308, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t128427, NM(220), SITE(86522), t128428, uint32_t(7)); }); });
}
}
}
(void)({ const Value t128429 = P14_57303; ({ const Value t128430[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t128429, NM(204), SITE(86523), t128430, uint32_t(5)); }); });
{ double e_57309 = 0.0;
for (; (e_57309 < 9.0); (e_57309 = (e_57309 + 1.0))) {
(void)({ const Value t128432 = P14_57303; ({ const Value t128433[] = {Value(((-66.0) + (e_57309 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t128434[] = {get(i_57300, NM(72), SITE(86524)), Value(e_57309)}; call(G.hash_29, undefined, t128434, uint32_t(2)); }))))), TX(90), Value(e_57309)}; invoke(t128432, NM(221), SITE(86525), t128433, uint32_t(5)); }); });
} }
(void)({ const Value t128435 = P14_57303; ({ const Value t128436[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128435, NM(204), SITE(86526), t128436, uint32_t(5)); }); });
(void)({ const Value t128437[] = {K_57299, P14_57303, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_273, undefined, t128437, uint32_t(6)); });
return undefined;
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
// limo 62046
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value K_57959 = c[0]; Value q2_57960 = c[1]; Value T4_57961 = c[2]; 
Value P14_57962 = f89(K_57959, T4_57961, made(SHAPE(171), {Value((less(({ const Value t130045 = T4_57961; ({ const Value t130046[] = {Value(1.0)}; invoke(t130045, NM(97), SITE(87527), t130046, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130047 = T4_57961; ({ const Value t130048[] = {get(T4_57961, NM(0), SITE(87528)), get(T4_57961, NM(33), SITE(87529)), Value(4.6)}; invoke(t130047, NM(281), SITE(87530), t130048, uint32_t(3)); }); });
(void)({ const Value t130049[] = {P14_57962, Value(0.0), Value(9.2), (less(({ const Value t130050 = T4_57961; ({ const Value t130051[] = {Value(2.0)}; invoke(t130050, NM(97), SITE(87531), t130051, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(1516), {Value(0.28)})}; call(G.car_1756, undefined, t130049, uint32_t(6)); });
(void)({ const Value t130052 = P14_57962; ({ const Value t130053[] = {({ const Value t130054 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t130055[] = {Value(function(w9275, "", 1, {}, 2))}; invoke(t130054, NM(41), SITE(87532), t130055, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t130052, NM(205), SITE(87533), t130053, uint32_t(3)); }); });
(void)({ const Value t130056[] = {K_57959, q2_57960, Value((5.8 * num(get(P14_57962, NM(85), SITE(87534))))), made(SHAPE(1517), {Value((-num(get(P14_57962, NM(85), SITE(87535))))), TX(7035), TX(7035), Value(1.0), TX(7035)})}; call(G.one4_1743, undefined, t130056, uint32_t(4)); });
if ((less(get(get(K_57959, NM(91), SITE(87536)), NM(69), SITE(87537)), Value(0.4), 0) && less(({ const Value t130057 = T4_57961; ({ const Value t130058[] = {Value(4.0)}; invoke(t130057, NM(97), SITE(87538), t130058, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t130059[] = {K_57959, q2_57960, Value(((-5.8) * num(get(P14_57962, NM(85), SITE(87539))))), made(SHAPE(1161), {get(P14_57962, NM(85), SITE(87540)), TX(940)}), Value(1.0)}; call(G.one4_1743, undefined, t130059, uint32_t(5)); });
(void)({ const Value t130060[] = {K_57959, q2_57960, Value(((-6.8) * num(get(P14_57962, NM(85), SITE(87541))))), made(SHAPE(175), {get(P14_57962, NM(85), SITE(87542)), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t130060, uint32_t(5)); });
}
}
return undefined;
}
// gardeners 62163
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value K_58021 = c[0]; Value q2_58022 = c[1]; Value T4_58023 = c[2]; 
Value P14_58024 = f89(K_58021, T4_58023, undefined);
(void)({ const Value t130214[] = {K_58021, q2_58022, Value((-5.0)), TX(1267), Value(5.4), TX(6035)}; call(G.lying_1748, undefined, t130214, uint32_t(6)); });
for (Walk t130215(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t130215.next();) { const Value t130216 = listOf(t130215.now()); Value a2_58025 = element(t130216, 0.0); Value h4_58026 = element(t130216, 1.0);
{ double e_58027 = 0.0;
for (; (e_58027 < 5.0); (e_58027 = (e_58027 + 1.0))) {
(void)({ const Value t130218 = P14_58024; ({ const Value t130219[] = {listed({listed({listed({a2_58025, Value(0.0)}), listed({add(a2_58025, Value(((e_58027 - 2.0) * 0.34))), Value((num(h4_58026) * (1.0 - (std::fabs((e_58027 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t130218, NM(205), SITE(87641), t130219, uint32_t(3)); }); });
} }
}
(void)({ const Value t130220[] = {K_58021, q2_58022, Value(1.2), made(SHAPE(1529), {TX(608), TX(609), Value(1.0), Value(2.0), TX(6115)})}; call(G.one4_1743, undefined, t130220, uint32_t(4)); });
(void)({ const Value t130221[] = {K_58021, q2_58022, Value(6.6), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(6115)}), Value(1.0)}; call(G.one4_1743, undefined, t130221, uint32_t(5)); });
return undefined;
}
// bearbin 62409
Value w9313(const Call& c) { (void)c;     Value K_58170 = c[0]; Value q2_58171 = c[1]; Value T4_58172 = c[2]; 
Value P14_58173 = f89(K_58170, T4_58172, undefined);
(void)({ const Value t130611 = P14_58173; ({ const Value t130612[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t130611, NM(204), SITE(87867), t130612, uint32_t(5)); }); });
(void)({ const Value t130613 = P14_58173; ({ const Value t130614[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t130613, NM(204), SITE(87868), t130614, uint32_t(5)); }); });
(void)({ const Value t130615 = P14_58173; ({ const Value t130616[] = {TX(7066), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t130615, NM(60), SITE(87869), t130616, uint32_t(5)); }); });
(void)({ const Value t130617 = P14_58173; ({ const Value t130618[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t130617, NM(205), SITE(87870), t130618, uint32_t(3)); }); });
{ double e_58174 = 0.0;
for (; (e_58174 < 3.0); (e_58174 = (e_58174 + 1.0))) {
(void)({ const Value t130620 = P14_58173; ({ const Value t130621[] = {listed({listed({listed({Value((0.5 + (e_58174 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_58174 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t130620, NM(205), SITE(87871), t130621, uint32_t(3)); }); });
} }
return undefined;
}
// javelinas 62852
Value w9365(const Call& c) { Globals& G = *now_; (void)c;     Value K_58454 = c[0]; Value q2_58455 = c[1]; Value T4_58456 = c[2]; 
(void)({ const Value t131350[] = {K_58454, q2_58455, TX(1283), Value((4.0 + double(i32((num(({ const Value t131351 = T4_58456; ({ const Value t131352[] = {Value(1.0)}; invoke(t131351, NM(97), SITE(88330), t131352, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(1555), {listed({TX(7105), TX(7106)}), Value(0.72), TX(7107)})}; call(G.flock_1753, undefined, t131350, uint32_t(6)); });
return undefined;
}
// h4 63461
Value f9421(double q2_58862, Value i_58843, Box* e_58854, Value z_58849) { Globals& G = *now_; 
return ({ const Value t132483[] = {get(i_58843, NM(72), SITE(89001)), e_58854->v, add(Value(q2_58862), z_58849)}; call(G.hash_29, undefined, t132483, uint32_t(3)); });
}
// h4 64265
Value f9465(double n4_59058, Value s2_59053) { Globals& G = *now_; 
return ({ const Value t132749[] = {s2_59053, Value(n4_59058)}; call(G.hash_29, undefined, t132749, uint32_t(2)); });
}
// camel 64273
Value w9466(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59065 = c[0]; 
Value L2_59067 = Value(array()); Value W6_59068 = listed({({ const Value t132750[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_1794, undefined, t132750, uint32_t(6)); })}); double n3_59069 = 5.0;
{ double i_59071 = 0.0;
for (; (i_59071 < n3_59069); (i_59071 = (i_59071 + 1.0))) {
{
double u_59072 = (((i_59071 / (n3_59069 - 1.0)) * 2.0) - 1.0); double x_59073 = (u_59072 * 0.56); double y_59074 = ((0.66 + (0.16 * (1.0 - (u_59072 * u_59072)))) + (0.06 * num(f9467((4.0 + i_59071), s2_59065))));
(void)({ const Value t132752 = W6_59068; ({ const Value t132753[] = {({ const Value t132754[] = {Value(0.05), Value(0.28), Value((x_59073 * 0.5)), Value((y_59074 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_1794, undefined, t132754, uint32_t(6)); }), ({ const Value t132755[] = {Value((x_59073 * 0.5)), Value((y_59074 - 0.2)), Value(x_59073), Value(y_59074), Value(0.02), Value(0.008)}; call(G.stick2_1794, undefined, t132755, uint32_t(6)); })}; invoke(t132752, NM(5), SITE(89143), t132753, uint32_t(2)); }); });
(void)({ const Value t132756 = L2_59067; ({ const Value t132757[] = {({ const Value t132758[] = {Value(({ double t132759 = (num(s2_59065) * 9.0); (t132759 + i_59071); })), Value(x_59073), Value((y_59074 - 0.04)), Value((0.25 + (0.06 * num(f9467((20.0 + i_59071), s2_59065))))), Value((0.2 + (0.06 * num(f9467((30.0 + i_59071), s2_59065)))))}; call(G.cushion_1796, undefined, t132758, uint32_t(5)); })}; invoke(t132756, NM(5), SITE(89144), t132757, uint32_t(1)); }); });
}
} }
return ({ const Value t132760[] = {({ const Value t132761[] = {L2_59067, W6_59068}; call(G.many2_1793, undefined, t132761, uint32_t(2)); }), G.flat3_1798}; call(G.far3_1797, undefined, t132760, uint32_t(2)); });
}
// plantain 64404
Value w9504(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132920[] = {Value(5.0), G.banana_1807}; call(G.set5_1792, undefined, t132920, uint32_t(2)); });
}
// fireside 65033
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K_59609 = c[0]; Value q2_59610 = c[1]; Value T4_59611 = c[2]; 
Value P14_59612 = ({ const Value t133746[] = {K_59609, q2_59610, T4_59611}; call(G.straight2_1836, undefined, t133746, uint32_t(3)); });
(void)({ const Value t133747[] = {K_59609, P14_59612, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_1832, undefined, t133747, uint32_t(6)); });
{ double j_59613 = 0.0;
for (; (j_59613 < 3.0); (j_59613 = (j_59613 + 1.0))) {
(void)({ const Value t133749 = K_59609; ({ const Value t133750[] = {({ Value t133752 = get(q2_59610, NM(81), SITE(89655)); add(t133752, ({ Value t133751 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t133751, j_59613); })); }), ({ Value t133754 = get(q2_59610, NM(74), SITE(89656)); add(t133754, ({ Value t133753 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t133753, j_59613); })); }), ({ Obj* t133755 = object(4); copyInto(t133755, ({ const Value t133756 = K_59609; ({ const Value t133757[] = {({ Value t133758 = get(q2_59610, NM(78), SITE(89657)); add(t133758, Value(j_59613)); })}; invoke(t133756, NM(323), SITE(89658), t133757, uint32_t(1)); }); })); t133755->put(NM(84), TX(847)); t133755->put(NM(512), TX(1833)); t133755->put(NM(85), Value((truthy(j_59613) ? (-1.0) : 1.0))); Value{t133755}; })}; invoke(t133749, NM(96), SITE(89659), t133750, uint32_t(3)); }); });
} }
(void)f2457(K_59609, P14_59612, 0.0, 1.0);
(void)({ const Value t133759 = P14_59612; ({ const Value t133760[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t133761 = K_59609; ({ const Value t133762[] = {G.BLACK8_1826, Value(0.85)}; invoke(t133761, NM(188), SITE(89660), t133762, uint32_t(2)); }); })}; invoke(t133759, NM(203), SITE(89661), t133760, uint32_t(2)); }); });
if (less(({ const Value t133763 = T4_59611; ({ const Value t133764[] = {Value(3.0)}; invoke(t133763, NM(97), SITE(89662), t133764, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t133765 = K_59609; ({ const Value t133766[] = {Value((num(get(q2_59610, NM(81), SITE(89663))) - 2.9)), add(get(q2_59610, NM(74), SITE(89664)), Value(0.3)), ({ Obj* t133767 = object(2); copyInto(t133767, ({ const Value t133768 = K_59609; ({ const Value t133769[] = {add(get(q2_59610, NM(78), SITE(89665)), Value(6.0))}; invoke(t133768, NM(323), SITE(89666), t133769, uint32_t(1)); }); })); t133767->put(NM(84), TX(940)); Value{t133767}; })}; invoke(t133765, NM(96), SITE(89667), t133766, uint32_t(3)); }); });
}
return undefined;
}
// boardgame 65123
Value w9615(const Call& c) { Globals& G = *now_; (void)c;     Value K_59678 = c[0]; Value q2_59679 = c[1]; Value T4_59680 = c[2]; 
Value P14_59681 = ({ const Value t133986[] = {K_59678, q2_59679, T4_59680}; call(G.straight2_1836, undefined, t133986, uint32_t(3)); });
(void)({ const Value t133987 = K_59678; ({ const Value t133988[] = {Value((num(get(q2_59679, NM(81), SITE(89813))) - 0.8)), get(q2_59679, NM(74), SITE(89814)), ({ Obj* t133989 = object(4); copyInto(t133989, ({ const Value t133990 = K_59678; ({ const Value t133991[] = {get(q2_59679, NM(78), SITE(89815))}; invoke(t133990, NM(323), SITE(89816), t133991, uint32_t(1)); }); })); t133989->put(NM(84), TX(847)); t133989->put(NM(512), TX(909)); t133989->put(NM(85), Value(1.0)); Value{t133989}; })}; invoke(t133987, NM(96), SITE(89817), t133988, uint32_t(3)); }); });
(void)({ const Value t133992 = K_59678; ({ const Value t133993[] = {add(get(q2_59679, NM(81), SITE(89818)), Value(0.9)), get(q2_59679, NM(74), SITE(89819)), ({ Obj* t133994 = object(6); copyInto(t133994, ({ const Value t133995 = K_59678; ({ const Value t133996[] = {add(get(q2_59679, NM(78), SITE(89820)), Value(1.0))}; invoke(t133995, NM(323), SITE(89821), t133996, uint32_t(1)); }); })); t133994->put(NM(84), TX(847)); t133994->put(NM(512), TX(909)); t133994->put(NM(85), Value((-1.0))); t133994->put(NM(115), Value(2.0)); t133994->put(NM(116), TX(723)); Value{t133994}; })}; invoke(t133992, NM(96), SITE(89822), t133993, uint32_t(3)); }); });
(void)({ const Value t133997 = P14_59681; ({ const Value t133998[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t133999 = T4_59680; ({ const Value t134000[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t133999, NM(134), SITE(89823), t134000, uint32_t(1)); }); })}; invoke(t133997, NM(204), SITE(89824), t133998, uint32_t(5)); }); });
(void)({ const Value t134001 = P14_59681; ({ const Value t134002[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T4_59680, NM(196), SITE(89825)), Value(1.6)}; invoke(t134001, NM(205), SITE(89826), t134002, uint32_t(3)); }); });
{ double e_59682 = 0.0;
for (; (e_59682 < 4.0); (e_59682 = (e_59682 + 1.0))) {
(void)({ const Value t134004 = P14_59681; ({ const Value t134005[] = {Value(((-0.28) + (e_59682 * 0.2))), Value(0.63), Value(0.035), ({ const Value t134006 = T4_59680; ({ const Value t134007[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t134006, NM(134), SITE(89827), t134007, uint32_t(1)); }); })}; invoke(t134004, NM(207), SITE(89828), t134005, uint32_t(4)); }); });
} }
{ double j_59683 = 0.0;
for (; (j_59683 < 2.0); (j_59683 = (j_59683 + 1.0))) {
(void)({ const Value t134009 = K_59678; ({ const Value t134010[] = {Value(({ double t134011 = (num(get(q2_59679, NM(81), SITE(89829))) - 0.4); (t134011 + (j_59683 * 1.0)); })), add(get(q2_59679, NM(74), SITE(89830)), Value(0.8)), ({ Obj* t134012 = object(1); copyInto(t134012, ({ const Value t134013 = K_59678; ({ const Value t134014[] = {({ Value t134015 = add(get(q2_59679, NM(78), SITE(89831)), Value(2.0)); add(t134015, Value(j_59683)); })}; invoke(t134013, NM(323), SITE(89832), t134014, uint32_t(1)); }); })); Value{t134012}; })}; invoke(t134009, NM(96), SITE(89833), t134010, uint32_t(3)); }); });
} }
return undefined;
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
// function 65908
Value w9700(const Call& c) { (void)c;     Value a2_60174 = c[0]; 
return listed({listed({a2_60174, Value(0.0)}), listed({a2_60174, Value(4.4)})});
}
// up6 66565
Value f9740(Value X_60396, Value z_60397, Value go4_60398, Value c2_60386, Value K_60380, Value i_60381) { 
(void)({ const Value t136252 = c2_60386; invoke(t136252, NM(54), SITE(91355), nullptr, uint32_t(0)); });
(void)({ const Value t136253 = c2_60386; ({ const Value t136254[] = {Value(0.0), Value(f9739(X_60396, z_60397, K_60380, i_60381))}; invoke(t136253, NM(153), SITE(91356), t136254, uint32_t(2)); }); });
(void)call(go4_60398, undefined, nullptr, uint32_t(0));
(void)({ const Value t136255 = c2_60386; invoke(t136255, NM(61), SITE(91357), nullptr, uint32_t(0)); });
return undefined;
}
// function 66589
Value w9751(const Call& c) { (void)c;   const Value K2_60421 = c.fn->held_()[0]; const Value X_60418 = c.fn->held_()[1]; const Value z_60419 = c.fn->held_()[2]; const Value o_60420 = c.fn->held_()[3];   
return ({ const Value t136284 = K2_60421; ({ const Value t136285[] = {X_60418, z_60419, o_60420}; invoke(t136284, NM(96), SITE(91380), t136285, uint32_t(3)); }); });
}
// K_ 66672
Value w9760(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60449 = c[0]; Value a2_60450 = c[1]; 
return ({ const Value t136347 = get(S37_60449, NM(956), SITE(91406)); ({ const Value t136348[] = {G.BLACK9_1877, a2_60450}; invoke(t136347, NM(188), SITE(91407), t136348, uint32_t(2)); }); });
}
// rice 67351
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value d_60753 = c[0]; Value t137245 = c[1]; if (t137245.undef()) t137245 = Value(0.0); Value shift_60754 = t137245; Value t137246 = c[2]; if (t137246.undef()) t137246 = Value(0.0); Value high4_60755 = t137246; 
Value a2_60756 = ({ Value t137247 = G.RICE_1922; element(t137247, element(f2549(Value(((num(d_60753) - 9.0) - num(shift_60754))), high4_60755), 0.0)); }); Value b_60757 = ({ Value t137248 = G.RICE_1922; element(t137248, element(f2549(Value((num(add(d_60753, Value(9.0))) - num(shift_60754))), high4_60755), 0.0)); }); Value m3_60758 = ({ const Value t137249 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t137250[] = {Value(function(w9851, "", 1, {a2_60756, b_60757}, 2))}; invoke(t137249, NM(41), SITE(91953), t137250, uint32_t(1)); }); });
return listed({({ const Value t137251[] = {element(m3_60758, 0.0), Value(98.0), Value(0.6)}; call(G.mix_26, undefined, t137251, uint32_t(3)); }), ({ const Value t137252[] = {element(m3_60758, 1.0), Value(124.0), Value(0.6)}; call(G.mix_26, undefined, t137252, uint32_t(3)); }), ({ const Value t137253[] = {element(m3_60758, 2.0), Value(62.0), Value(0.6)}; call(G.mix_26, undefined, t137253, uint32_t(3)); })});
}
// palm 67525
Value w9872(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137460[] = {Value(8.0), ({ const Value t137461[] = {G.palm3_1932}; call(G.mid3_1941, undefined, t137461, uint32_t(1)); })}; call(G.set6_1924, undefined, t137460, uint32_t(2)); });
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
// function 72522
Value w10183(const Call& c) { (void)c;   const Value K_63317 = c.fn->held_()[0]; const Value i_63318 = c.fn->held_()[1];   
{ double e_63330 = 0.0;
for (; (e_63330 < 3.0); (e_63330 = (e_63330 + 1.0))) {
(void)({ const Value t144493 = K_63317; ({ const Value t144494[] = {Value(({ double t144495 = (num(get(i_63318, NM(81), SITE(96383))) - 8.0); (t144495 + (e_63330 * 1.6)); })), Value((num(get(i_63318, NM(74), SITE(96384))) - 1.6)), ({ Obj* t144496 = object(3); copyInto(t144496, ({ const Value t144497 = K_63317; ({ const Value t144498[] = {({ Value t144499 = get(i_63318, NM(72), SITE(96385)); add(t144499, Value(e_63330)); })}; invoke(t144497, NM(323), SITE(96386), t144498, uint32_t(1)); }); })); t144496->put(NM(84), ((e_63330 == 1.0) ? TX(608) : TX(48))); t144496->put(NM(85), Value((truthy(double(i32(e_63330) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t144496}; })}; invoke(t144493, NM(96), SITE(96387), t144494, uint32_t(3)); }); });
} }
return undefined;
}
// strawhat 72769
Value w10206(const Call& c) { (void)c;     Value K_63488 = c[0]; Value P14_63489 = c[1]; Value x_63490 = c[2]; Value y_63491 = c[3]; 

(void)({ const Value t145080 = P14_63489; ({ const Value t145081[] = {listed({listed({Value((num(x_63490) - 0.3)), y_63491}), listed({Value((num(x_63490) - 0.06)), add(y_63491, Value(0.26))}), listed({x_63490, add(y_63491, Value(0.4))}), listed({add(x_63490, Value(0.06)), add(y_63491, Value(0.26))}), listed({add(x_63490, Value(0.3)), y_63491})}), f10207(listed({Value(206.0), Value(176.0), Value(114.0)}), K_63488)}; invoke(t145080, NM(203), SITE(96763), t145081, uint32_t(2)); }); });
(void)({ const Value t145082 = P14_63489; ({ const Value t145083[] = {x_63490, add(y_63491, Value(0.42)), Value(0.05), f10207(listed({Value(150.0), Value(116.0), Value(72.0)}), K_63488), Value(false)}; invoke(t145082, NM(207), SITE(96764), t145083, uint32_t(5)); }); });
return undefined;
}
// species 74951
Value w10399(const Call& c) { (void)c;     Value r_64209 = c[0]; 
return (less(r_64209, Value(0.34), 0) ? listed({TX(6739), Value(7.0), Value(13.0)}) : (less(r_64209, Value(0.5), 0) ? listed({TX(7378), Value(7.0), Value(12.0)}) : (less(r_64209, Value(0.72), 0) ? listed({TX(1017), Value(2.6), Value(4.6)}) : (less(r_64209, Value(0.84), 0) ? listed({TX(7379), Value(6.0), Value(11.0)}) : listed({TX(7380), Value(8.0), Value(14.0)})))));
}
// function 75675
Value w10423(const Call& c) { (void)c;   const Value K_64239 = c.fn->held_()[0];  Value q2_64242 = c[0]; 
return Value(((equal(get(q2_64242, NM(9), SITE(97662)), TX(97)) && ({ double t146659 = (num(get(q2_64242, NM(81), SITE(97663))) - 60.0); less(Value(t146659), add(get(K_64239, NM(81), SITE(97664)), Value(400.0)), 0); })) && ({ Value t146660 = add(get(q2_64242, NM(82), SITE(97665)), Value(400.0)); less(t146660, get(K_64239, NM(81), SITE(97666)), 1); })));
}
// parasol2 77146
Value w10538(const Call& c) { (void)c;     Value K_65025 = c[0]; Value P14_65026 = c[1]; Value a2_65027 = c[2]; Value h4_65028 = c[3]; Value col_65029 = c[4]; Value t149036 = c[5]; if (t149036.undef()) t149036 = Value(0.12); Value lean5_65030 = t149036; 
(void)({ const Value t149037 = P14_65026; ({ const Value t149038[] = {listed({listed({listed({a2_65027, Value(0.0)}), listed({add(a2_65027, Value((num(lean5_65030) * num(h4_65028)))), h4_65028})})}), ({ const Value t149039 = K_65025; ({ const Value t149040[] = {({ const Value t149041 = K_65025; ({ const Value t149042[] = {({ const Value t149043 = get(K_65025, NM(190), SITE(99043)); ({ const Value t149044[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t149043, NM(229), SITE(99044), t149044, uint32_t(1)); }); }), get(get(K_65025, NM(190), SITE(99045)), NM(62), SITE(99046)), Value(0.15)}; invoke(t149041, NM(189), SITE(99047), t149042, uint32_t(3)); }); })}; invoke(t149039, NM(188), SITE(99048), t149040, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_65026, NM(191), SITE(99049))))))}; invoke(t149037, NM(205), SITE(99050), t149038, uint32_t(3)); }); });
Value x_65031 = add(a2_65027, Value((num(lean5_65030) * num(h4_65028)))); Value l_65032 = Value(array());
{ double e_65033 = 0.0;
for (; (e_65033 <= 6.0); (e_65033 = (e_65033 + 1.0))) {
{
double u_65034 = (((e_65033 / 6.0) * 2.0) - 1.0);
(void)({ const Value t149046 = l_65032; ({ const Value t149047[] = {listed({add(x_65031, Value((u_65034 * 1.35))), Value(({ double t149048 = ((num(h4_65028) - 0.12) + (0.42 * (1.0 - (u_65034 * u_65034)))); (t149048 - ((num(lean5_65030) * u_65034) * 0.9)); }))})}; invoke(t149046, NM(5), SITE(99051), t149047, uint32_t(1)); }); });
}
} }
(void)({ const Value t149049 = P14_65026; ({ const Value t149050[] = {({ Arr* t149051 = array(4); spread(t149051, l_65032); t149051->push(listed({add(x_65031, Value(1.0)), Value(({ double t149052 = (num(h4_65028) - 0.02); (t149052 - (num(lean5_65030) * 0.9)); }))})); t149051->push(listed({x_65031, add(h4_65028, Value(0.02))})); t149051->push(listed({Value((num(x_65031) - 1.0)), Value(({ double t149053 = (num(h4_65028) - 0.02); (t149053 + (num(lean5_65030) * 0.9)); }))})); Value{t149051}; }), col_65029}; invoke(t149049, NM(203), SITE(99052), t149050, uint32_t(2)); }); });
return undefined;
}
// function 77382
Value w10563(const Call& c) { (void)c;   const Value K_65232 = c.fn->held_()[0]; const Value q2_65233 = c.fn->held_()[1];  Value X_65236 = c[0]; 
return ({ const Value t149568 = get(K_65232, NM(62), SITE(99406)); ({ const Value t149569[] = {X_65236, get(q2_65233, NM(74), SITE(99407))}; invoke(t149568, NM(6), SITE(99408), t149569, uint32_t(2)); }); });
}
// vulturemeal 77564
Value w10585(const Call& c) { Globals& G = *now_; (void)c;     Value K_65378 = c[0]; Value q2_65379 = c[1]; Value T4_65380 = c[2]; 
{ double j_65381 = 0.0;
for (; (j_65381 < 4.0); (j_65381 = (j_65381 + 1.0))) {
{
Value P14_65382 = ({ const Value t149987[] = {K_65378, ({ Value t149989 = get(T4_65380, NM(0), SITE(99695)); add(t149989, Value(({ double t149988 = ((j_65381 - 1.5) * 0.8); (t149988 * num(get(T4_65380, NM(191), SITE(99696)))); }))); }), get(T4_65380, NM(33), SITE(99697)), get(T4_65380, NM(191), SITE(99698)), get(T4_65380, NM(196), SITE(99699)), Value((truthy(double(i32(j_65381) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t149987, uint32_t(6)); }); double peck_65383 = (Jmax(0.0, std::sin(({ double t149990 = (num(get(K_65378, NM(94), SITE(99700))) * 2.0); (t149990 + (j_65381 * 2.0)); }))) * 0.2);
(void)({ const Value t149991 = P14_65382; ({ const Value t149992[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_65383))})})}), ({ const Value t149993 = T4_65380; ({ const Value t149994[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t149993, NM(134), SITE(99701), t149994, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T4_65380, NM(191), SITE(99702))))))}; invoke(t149991, NM(205), SITE(99703), t149992, uint32_t(3)); }); });
(void)({ const Value t149995 = P14_65382; ({ const Value t149996[] = {Value(0.38), Value((0.52 - peck_65383)), Value(0.06), ({ const Value t149997 = T4_65380; ({ const Value t149998[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t149997, NM(134), SITE(99704), t149998, uint32_t(1)); }); }), Value(false)}; invoke(t149995, NM(207), SITE(99705), t149996, uint32_t(5)); }); });
(void)({ const Value t149999 = P14_65382; ({ const Value t150000[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_65383))}), listed({Value(0.52), Value((0.45 - peck_65383))})})}), ({ const Value t150001 = T4_65380; ({ const Value t150002[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t150001, NM(134), SITE(99706), t150002, uint32_t(1)); }); }), Value(1.1)}; invoke(t149999, NM(205), SITE(99707), t150000, uint32_t(3)); }); });
(void)({ const Value t150003 = P14_65382; ({ const Value t150004[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t150005 = T4_65380; ({ const Value t150006[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t150005, NM(134), SITE(99708), t150006, uint32_t(1)); }); })}; invoke(t150003, NM(456), SITE(99709), t150004, uint32_t(2)); }); });
(void)({ const Value t150007 = P14_65382; ({ const Value t150008[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T4_65380, NM(196), SITE(99710))}; invoke(t150007, NM(205), SITE(99711), t150008, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 78919
Value w10666(const Call& c) { (void)c;   const double y_65854 = num(c.fn->held_()[0]);  Value x_65855 = c[0]; 
return listed({listed({x_65855, Value(y_65854)}), listed({x_65855, Value((y_65854 + 3.0))})});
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
// isCity 80336
Value w10808(const Call& c) { (void)c;     Value K_66817 = c[0]; Value X_66818 = c[1]; 
return Value(equal(get(({ const Value t154333 = get(K_66817, NM(90), SITE(102107)); ({ const Value t154334[] = {X_66818, Value(12.0)}; invoke(t154333, NM(6), SITE(102108), t154334, uint32_t(2)); }); }), NM(348), SITE(102109)), TX(7605)));
}
// under 81817
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67081 = c[0]; const Value t154779 = c[1]; needObject(t154779); Value put5_67082 = get(t154779, NM(421), SITE(102436)); Value r_67083 = get(t154779, NM(97), SITE(102437)); Value seed2_67084 = get(t154779, NM(72), SITE(102438)); Value name_67085 = get(t154779, NM(18), SITE(102439)); Value fuel2_67086 = get(t154779, NM(414), SITE(102440)); 
double a2_67087 = (900.0 + (200.0 * num(call(r_67083, undefined, nullptr, uint32_t(0))))); double b_67088 = ({ double t154780 = (num(get(c2_67081, NM(190), SITE(102441))) - 900.0); (t154780 - (200.0 * num(call(r_67083, undefined, nullptr, uint32_t(0))))); }); Value n3_67089 = ({ const Value t154781[] = {Value(Jround(((b_67088 - a2_67087) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp_25, undefined, t154781, uint32_t(3)); }); Value rest5_67090 = ({ const Value t154782 = G.KINDS6_2335; ({ const Value t154783[] = {Value(function(w10920, "", 1, {}, 2))}; invoke(t154782, NM(4), SITE(102442), t154783, uint32_t(1)); }); });
{ double i_67099 = (num(lengthOf(rest5_67090, SITE(102443))) - 1.0);
for (; (i_67099 > 0.0); (i_67099 = (i_67099 - 1.0))) {
{
double k_67100 = std::floor(({ Value t154785 = call(r_67083, undefined, nullptr, uint32_t(0)); (num(t154785) * (i_67099 + 1.0)); }));
(void)({ const Value t154786 = listed({element(rest5_67090, k_67100), element(rest5_67090, i_67099)}); const Value t154787 = listOf(t154786); ({ const Value t154788 = element(t154787, 0.0); put(rest5_67090, Value(i_67099), t154788); t154788; }); ({ const Value t154789 = element(t154787, 1.0); put(rest5_67090, Value(k_67100), t154789); t154789; }); t154786; });
}
} }
Value list4_67091 = ({ const Value t154790 = rest5_67090; ({ const Value t154791[] = {Value(0.0), Value((num(n3_67089) - 1.0))}; invoke(t154790, NM(187), SITE(102444), t154791, uint32_t(2)); }); });
(void)({ const Value t154792 = list4_67091; ({ const Value t154793[] = {Value(std::floor((num(call(r_67083, undefined, nullptr, uint32_t(0))) * num(n3_67089)))), Value(0.0), TX(138)}; invoke(t154792, NM(284), SITE(102445), t154793, uint32_t(3)); }); });
double free4_67092 = ({ double t154795 = ((b_67088 - a2_67087) - (2.0 * G.IN2_2332)); (t154795 - ({ double t154794 = (num(n3_67089) - 1.0); (t154794 * G.WALL3_2333); })); }); Value sum5_67093 = ({ const Value t154796 = list4_67091; ({ const Value t154797[] = {Value(function(w10921, "", 2, {}, 2)), Value(0.0)}; invoke(t154796, NM(473), SITE(102446), t154797, uint32_t(2)); }); }); Value halls_67094 = Value(array());
Box* x_67095 = box(Value((a2_67087 + G.IN2_2332)));
(void)({ const Value t154798 = list4_67091; ({ const Value t154799[] = {Value(function(w10922, "", 2, {Value(free4_67092), sum5_67093, halls_67094, c2_67081, Value(reinterpret_cast<uint64_t>(x_67095), 0), seed2_67084}, 2))}; invoke(t154798, NM(12), SITE(102447), t154799, uint32_t(1)); }); });
Value t_67096 = ({ const Value t154800[] = {TX(42), Value(a2_67087), made(SHAPE(1683), {Value((b_67088 - a2_67087)), add(get(c2_67081, NM(324), SITE(102448)), Value(b_67088)), call(name_67085, undefined, nullptr, uint32_t(0)), halls_67094, Value(std::floor((num(call(r_67083, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put5_67082, undefined, t154800, uint32_t(3)); });
(void)({ const Value t154801 = t_67096; set(c2_67081, NM(1108), t154801, SITE(102449)); t154801; });
(void)({ const Value t154802 = f2849(t_67096, TX(1617)); set(t_67096, NM(2827), t154802, SITE(102450)); t154802; });
Value h4_67097 = ({ const Value t154803 = halls_67094; ({ const Value t154804[] = {Value(function(w10923, "", 1, {}, 2))}; invoke(t154803, NM(326), SITE(102451), t154804, uint32_t(1)); }); });
(void)({ const Value t154805[] = {Value(({ Value t154807 = ({ const Value t154806[] = {get(h4_67097, NM(100), SITE(102452)), get(h4_67097, NM(169), SITE(102453)), Value((0.36 + (0.28 * num(call(r_67083, undefined, nullptr, uint32_t(0))))))}; call(G.mix_26, undefined, t154806, uint32_t(3)); }); (num(t154807) - num(get(c2_67081, NM(324), SITE(102454)))); })), TX(1617)}; call(fuel2_67086, undefined, t154805, uint32_t(2)); });
return t_67096;
}
// round 82021
Value w10955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67235 = c[0]; Value y_67236 = c[1]; Value w_67237 = c[2]; Value h4_67238 = c[3]; Value t155047 = c[4]; if (t155047.undef()) t155047 = Value(0.3); Value a2_67239 = t155047; 
const Value t155048 = self; needObject(t155048); Value c2_67240 = get(t155048, NM(99), SITE(102635)); Value g_67241 = ({ const Value t155049 = c2_67240; ({ const Value t155050[] = {x_67235, Value(0.0), add(x_67235, w_67237), Value(0.0)}; invoke(t155049, NM(225), SITE(102636), t155050, uint32_t(4)); }); });
(void)({ const Value t155051 = g_67241; ({ const Value t155052[] = {Value(0.0), ({ const Value t155053[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_67239}; call(G.css2_2355, undefined, t155053, uint32_t(2)); })}; invoke(t155051, NM(226), SITE(102637), t155052, uint32_t(2)); }); });
(void)({ const Value t155054 = g_67241; ({ const Value t155055[] = {Value(0.3), ({ const Value t155056[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(86), SITE(102638)))))))}; call(G.css2_2355, undefined, t155056, uint32_t(2)); })}; invoke(t155054, NM(226), SITE(102639), t155055, uint32_t(2)); }); });
(void)({ const Value t155057 = g_67241; ({ const Value t155058[] = {Value(0.62), ({ const Value t155059[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_67239) * 0.15))}; call(G.css2_2355, undefined, t155059, uint32_t(2)); })}; invoke(t155057, NM(226), SITE(102640), t155058, uint32_t(2)); }); });
(void)({ const Value t155060 = g_67241; ({ const Value t155061[] = {Value(1.0), ({ const Value t155062[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_67239) * 1.25))}; call(G.css2_2355, undefined, t155062, uint32_t(2)); })}; invoke(t155060, NM(226), SITE(102641), t155061, uint32_t(2)); }); });
(void)({ const Value t155063 = g_67241; set(c2_67240, NM(49), t155063, SITE(102642)); t155063; });
(void)({ const Value t155064 = c2_67240; ({ const Value t155065[] = {x_67235, y_67236, w_67237, h4_67238}; invoke(t155064, NM(235), SITE(102643), t155065, uint32_t(4)); }); });
return undefined;
}
// class 82970
Value w11068(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67846 = c[0]; 
if ((!truthy(get(E2_67846, NM(223), SITE(103251))) || less(get(E2_67846, NM(891), SITE(103252)), Value(0.4), 0))) {
return undefined;
}
(void)({ const Value t156361 = E2_67846; ({ const Value t156362[] = {Value(1.0), Value((-2.2)), made(SHAPE(1691), {TX(452), Value(1.0), Value(0.0)})}; invoke(t156361, NM(877), SITE(103253), t156362, uint32_t(3)); }); });
{ double k_67847 = 0.0;
for (; (k_67847 < 6.0); (k_67847 = (k_67847 + 1.0))) {
(void)({ const Value t156364[] = {E2_67846, Value((2.0 + k_67847)), Value(((-0.8) + (k_67847 * 0.62))), made(SHAPE(1701), {({ Value t156365 = listed({TX(47), TX(771), TX(45), TX(47), TX(771), TX(901)}); element(t156365, k_67847); }), Value((-1.0)), TX(818)})}; call(G.kid2_2403, undefined, t156364, uint32_t(4)); });
} }
return undefined;
}
// ramp 83029
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67877 = c[0]; 
(void)({ const Value t156437 = E2_67877; ({ const Value t156438[] = {TX(1342), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t156437, NM(421), SITE(103302), t156438, uint32_t(5)); }); });
if ((less(get(E2_67877, NM(891), SITE(103303)), Value(0.3), 0) || !truthy(get(E2_67877, NM(223), SITE(103304))))) {
return undefined;
}
double T4_67878 = 9.0; double u_67879 = Jmod(num(({ double t156441 = (num(get(E2_67877, NM(93), SITE(103305))) / T4_67878); add(Value(t156441), ({ const Value t156439 = E2_67877; ({ const Value t156440[] = {Value(5.0)}; invoke(t156439, NM(97), SITE(103306), t156440, uint32_t(1)); }); })); })), 1.0); double s2_67880 = ((u_67879 < 0.5) ? 1.0 : (-1.0)); double q2_67881 = Jmod((u_67879 * 2.0), 1.0);
Value x_67882 = undefined; Value y_67883 = undefined; double up6_67884 = 0.0; double rot_67885 = 0.0;
if ((q2_67881 < 0.45)) {
{
Value a2_67889 = ({ const Value t156442[] = {Value((-1.0)), Value(1.0), Value((q2_67881 / 0.45))}; call(G.mix_26, undefined, t156442, uint32_t(3)); });
(void)(x_67882 = Value((num(a2_67889) * 3.4)));
(void)(y_67883 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_67889)), 3.4)))));
(void)(rot_67885 = ((num(a2_67889) * std::fabs(num(a2_67889))) * 1.1));
}
} else {
{
double f3_67890 = ((q2_67881 - 0.45) / 0.55);
(void)(x_67882 = Value(3.55));
(void)(y_67883 = Value(2.95));
(void)(up6_67884 = (((((G.G6_2376 / 2.0) * 2.7) * 2.7) * f3_67890) * (1.0 - f3_67890)));
(void)(rot_67885 = (1.2 - (2.4 * f3_67890)));
}
}
const Value t156443 = get(E2_67877, NM(956), SITE(103307)); needObject(t156443); Value c2_67886 = get(t156443, NM(99), SITE(103308)); Value X_67887 = ({ const Value t156444 = get(E2_67877, NM(601), SITE(103309)); ({ const Value t156445[] = {Value((s2_67880 * num(x_67882)))}; invoke(t156444, NM(76), SITE(103310), t156445, uint32_t(1)); }); }); Value Y_67888 = ({ const Value t156446 = get(E2_67877, NM(601), SITE(103311)); ({ const Value t156447[] = {({ Value t156448 = y_67883; add(t156448, Value(up6_67884)); })}; invoke(t156446, NM(198), SITE(103312), t156447, uint32_t(1)); }); });
(void)({ const Value t156449 = c2_67886; invoke(t156449, NM(54), SITE(103313), nullptr, uint32_t(0)); });
(void)({ const Value t156450 = c2_67886; ({ const Value t156451[] = {X_67887, Y_67888}; invoke(t156450, NM(153), SITE(103314), t156451, uint32_t(2)); }); });
(void)({ const Value t156452 = c2_67886; ({ const Value t156453[] = {Value((((-rot_67885) * s2_67880) * 0.8))}; invoke(t156452, NM(526), SITE(103315), t156453, uint32_t(1)); }); });
(void)({ const Value t156456 = ({ const Value t156454 = E2_67877; ({ const Value t156455[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t156454, NM(199), SITE(103316), t156455, uint32_t(1)); }); }); set(c2_67886, NM(49), t156456, SITE(103317)); t156456; });
(void)({ const Value t156457 = c2_67886; ({ const Value t156458[] = {Value(((-0.4) * num(get(E2_67877, NM(191), SITE(103318))))), Value(((-0.12) * num(get(E2_67877, NM(191), SITE(103319))))), Value((0.8 * num(get(E2_67877, NM(191), SITE(103320))))), Value(Jmax(1.4, (0.05 * num(get(E2_67877, NM(191), SITE(103321))))))}; invoke(t156457, NM(235), SITE(103322), t156458, uint32_t(4)); }); });
(void)({ const Value t156459 = E2_67877; ({ const Value t156460[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_67877, NM(191), SITE(103323))))), made(SHAPE(1709), {TX(985), Value(s2_67880), Value(4.0), TX(2047), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t156459, NM(1558), SITE(103324), t156460, uint32_t(4)); }); });
(void)({ const Value t156461 = c2_67886; invoke(t156461, NM(61), SITE(103325), nullptr, uint32_t(0)); });
(void)({ const Value t156462 = E2_67877; ({ const Value t156463[] = {Value(2.0), Value((-4.05)), made(SHAPE(1710), {TX(47), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t156462, NM(877), SITE(103326), t156463, uint32_t(3)); }); });
return undefined;
}
// function 85407
Value w11175(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_68148 = c.fn->held_()[0];  Value v_68150 = c[0]; Value i_68151 = c[1]; 
return Value((num(v_68150) * num(({ const Value t156919[] = {Value(1.0), Value((num(element(tint4_68148, i_68151)) / 255.0)), Value(0.55)}; call(G.mix_26, undefined, t156919, uint32_t(3)); }))));
}
// tone 85408
Value w11176(const Call& c) { Globals& G = *now_; (void)c;     Value p_68152 = c[0]; 
return (less(p_68152, Value(0.5), 0) ? listed({({ const Value t156920[] = {element(G.RED11_2486, 0.0), element(G.AMBER_2361, 0.0), Value((num(p_68152) * 2.0))}; call(G.mix_26, undefined, t156920, uint32_t(3)); }), ({ const Value t156921[] = {element(G.RED11_2486, 1.0), element(G.AMBER_2361, 1.0), Value((num(p_68152) * 2.0))}; call(G.mix_26, undefined, t156921, uint32_t(3)); }), ({ const Value t156922[] = {element(G.RED11_2486, 2.0), element(G.AMBER_2361, 2.0), Value((num(p_68152) * 2.0))}; call(G.mix_26, undefined, t156922, uint32_t(3)); })}) : listed({({ const Value t156923[] = {element(G.AMBER_2361, 0.0), Value(255.0), Value(((num(p_68152) * 2.0) - 1.0))}; call(G.mix_26, undefined, t156923, uint32_t(3)); }), ({ const Value t156924[] = {element(G.AMBER_2361, 1.0), Value(240.0), Value(((num(p_68152) * 2.0) - 1.0))}; call(G.mix_26, undefined, t156924, uint32_t(3)); }), ({ const Value t156925[] = {element(G.AMBER_2361, 2.0), Value(214.0), Value(((num(p_68152) * 2.0) - 1.0))}; call(G.mix_26, undefined, t156925, uint32_t(3)); })}));
}
// cabin 85597
Value w11195(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68247 = c[0]; Value w_68248 = c[1]; Value h4_68249 = c[2]; Value sd_68250 = c[3]; 
(void)({ const Value t157199[] = {B8_68247, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2496, undefined, t157199, uint32_t(3)); });
(void)({ const Value t157200 = B8_68247; ({ const Value t157201[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t157202 = B8_68247; ({ const Value t157203[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t157202, NM(171), SITE(103789), t157203, uint32_t(3)); }); }), Value(0.8)}; invoke(t157200, NM(204), SITE(103790), t157201, uint32_t(6)); }); });
(void)({ const Value t157204 = B8_68247; ({ const Value t157205[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157204, NM(204), SITE(103791), t157205, uint32_t(5)); }); });
(void)({ const Value t157206 = B8_68247; ({ const Value t157207[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t157206, NM(204), SITE(103792), t157207, uint32_t(5)); }); });
{ double e_68251 = 0.0;
for (; (e_68251 < 3.0); (e_68251 = (e_68251 + 1.0))) {
{
(void)({ const Value t157209 = B8_68247; ({ const Value t157210[] = {Value((1.3 + (e_68251 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t157209, NM(204), SITE(103793), t157210, uint32_t(6)); }); });
(void)({ const Value t157211 = B8_68247; ({ const Value t157212[] = {Value((1.36 + (e_68251 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t157213 = B8_68247; ({ const Value t157214[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t157213, NM(171), SITE(103794), t157214, uint32_t(3)); }); }), Value(0.0)}; invoke(t157211, NM(204), SITE(103795), t157212, uint32_t(6)); }); });
}
} }
(void)({ const Value t157215 = B8_68247; ({ const Value t157216[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t157215, NM(204), SITE(103796), t157216, uint32_t(6)); }); });
{ double e_68252 = 0.0;
for (; (e_68252 < 6.0); (e_68252 = (e_68252 + 1.0))) {
(void)({ const Value t157218 = B8_68247; ({ const Value t157219[] = {Value(((-3.68) + (Jmod(e_68252, 3.0) * 0.6))), Value((2.75 + ((e_68252 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t157220 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t157220, Jmod(num(add(Value(e_68252), sd_68250)), 3.0)); }), Value(0.0)}; invoke(t157218, NM(204), SITE(103797), t157219, uint32_t(6)); }); });
} }
(void)({ const Value t157221 = B8_68247; ({ const Value t157222[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_68250, Value(1.4)}; invoke(t157221, NM(25), SITE(103798), t157222, uint32_t(6)); }); });
(void)({ const Value t157223 = B8_68247; ({ const Value t157224[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t157223, NM(195), SITE(103799), t157224, uint32_t(3)); }); });
(void)({ const Value t157225 = B8_68247; ({ const Value t157226[] = {TX(7751), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t157225, NM(60), SITE(103800), t157226, uint32_t(5)); }); });
(void)({ const Value t157227[] = {B8_68247, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2495, undefined, t157227, uint32_t(2)); });
return undefined;
}
// drill 87833
Value w11346(const Call& c) { Globals& G = *now_; (void)c;     Value K_69148 = c[0]; Value q2_69149 = c[1]; Value T4_69150 = c[2]; 
Value P14_69151 = ({ const Value t159671[] = {K_69148, T4_69150}; call(G.small7_2575, undefined, t159671, uint32_t(2)); }); Value f3_69152 = get(T4_69150, NM(134), SITE(105257)); double a2_69153 = (num(get(K_69148, NM(94), SITE(105258))) * 6.0);
(void)({ const Value t159672 = T4_69150; ({ const Value t159673[] = {get(T4_69150, NM(0), SITE(105259)), get(T4_69150, NM(33), SITE(105260)), Value(3.0)}; invoke(t159672, NM(281), SITE(105261), t159673, uint32_t(3)); }); });
(void)({ const Value t159674 = P14_69151; ({ const Value t159675[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t159674, NM(205), SITE(105262), t159675, uint32_t(3)); }); });
(void)({ const Value t159676 = P14_69151; ({ const Value t159677[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t159676, NM(205), SITE(105263), t159677, uint32_t(3)); }); });
(void)({ const Value t159678 = P14_69151; ({ const Value t159679[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K_69148, NM(94), SITE(105264))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t159680[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_69152, undefined, t159680, uint32_t(1)); })}; invoke(t159678, NM(204), SITE(105265), t159679, uint32_t(5)); }); });
(void)({ const Value t159681 = P14_69151; ({ const Value t159682[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_69153))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_69153))), Value(1.3)})})}), null, Value(1.2)}; invoke(t159681, NM(205), SITE(105266), t159682, uint32_t(3)); }); });
(void)({ const Value t159683 = P14_69151; ({ const Value t159684[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t159685[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_69152, undefined, t159685, uint32_t(1)); })}; invoke(t159683, NM(456), SITE(105267), t159684, uint32_t(2)); }); });
(void)({ const Value t159686[] = {K_69148, Value((num(get(q2_69149, NM(81), SITE(105268))) - 3.2)), get(q2_69149, NM(74), SITE(105269)), made(SHAPE(1728), {Value(1.0), TX(608), element(G.HUE_2583, 2.0)})}; call(G.who_2584, undefined, t159686, uint32_t(4)); });
return undefined;
}
// crop2 88329
Value w11398(const Call& c) { (void)c;     Value d_69310 = c[0]; 
(void)(d_69310 = Value(Jmod((Jmod(num(d_69310), 365.0) + 365.0), 365.0)));
for (Walk t159963(listed({listed({Value(108.0), Value(128.0), TX(44)}), listed({Value(128.0), Value(156.0), TX(13)}), listed({Value(156.0), Value(230.0), TX(20)}), listed({Value(230.0), Value(268.0), TX(1840)})})); t159963.next();) { const Value t159964 = listOf(t159963.now()); Value a2_69311 = element(t159964, 0.0); Value b_69312 = element(t159964, 1.0); Value k_69313 = element(t159964, 2.0);
if ((less(d_69310, a2_69311, 3) && less(d_69310, b_69312, 0))) {
return listed({k_69313, Value(({ double t159965 = (num(d_69310) - num(a2_69311)); (t159965 / (num(b_69312) - num(a2_69311))); }))});
}
}
return listed({TX(1841), Value((less(d_69310, Value(268.0), 1) ? ((num(d_69310) - 268.0) / 205.0) : (num(add(d_69310, Value(97.0))) / 205.0)))});
}
// function 88422
Value w11412(const Call& c) { (void)c;     Value s2_69385 = c[0]; Value q3_69386 = c[1]; 
return add(s2_69385, Value((less(({ const Value t160116 = q3_69386; ({ const Value t160117[] = {Value(0.0)}; invoke(t160116, NM(122), SITE(105495), t160117, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// y 89181
Value f11475(Value q2_69791, Value P14_69770, Value hz_69785, double k_69784) { 
Value Y_69792 = ({ const Value t160811 = P14_69770; ({ const Value t160812[] = {q2_69791}; invoke(t160811, NM(198), SITE(105824), t160812, uint32_t(1)); }); });
return listed({Y_69792, add(hz_69785, Value(((num(Y_69792) - num(hz_69785)) * k_69784)))});
}
// nose 91411
Value f11541(double x02_70177, double k_70178, Value P14_70152, double H5_70156, double N8_70172, Value w_70173) { 
return ({ const Value t161485 = P14_70152; ({ const Value t161486[] = {listed({listed({Value(x02_70177), Value((H5_70156 + 4.4))}), listed({Value((x02_70177 + ((k_70178 * N8_70172) * 0.5))), Value((H5_70156 + 4.3)), Value((x02_70177 + ((k_70178 * N8_70172) * 0.8))), Value((H5_70156 + 2.4))}), listed({Value((x02_70177 + (k_70178 * N8_70172))), Value((H5_70156 + 1.6)), Value((x02_70177 + ((k_70178 * N8_70172) * 0.97))), Value((H5_70156 + 0.9))}), listed({Value(x02_70177), Value((H5_70156 + 0.9))})}), w_70173}; invoke(t161485, NM(456), SITE(106131), t161486, uint32_t(2)); }); });
}
// salarymen 92953
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K_71224 = c[0]; Value q2_71225 = c[1]; Value T4_71226 = c[2]; 
bool eve6_71227 = less(({ const Value t164501[] = {K_71224}; call(G.hourOf_2628, undefined, t164501, uint32_t(1)); }), Value(18.0), 1); double n3_71228 = 3.0;
{ double j_71229 = 0.0;
for (; (j_71229 < n3_71228); (j_71229 = (j_71229 + 1.0))) {
{
double s2_71230 = ({ double t164503 = (num(get(q2_71225, NM(78), SITE(107753))) * 5.0); (t164503 + j_71229); }); double dir_71231 = (less(({ const Value t164504 = T4_71226; ({ const Value t164505[] = {Value(1.0)}; invoke(t164504, NM(97), SITE(107754), t164505, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164510 = listOf(({ const Value t164506[] = {get(K_71224, NM(94), SITE(107755)), Value((eve6_71227 ? 1.0 : 1.5)), Value(50.0), Value(({ double t164509 = (num(({ const Value t164507 = T4_71226; ({ const Value t164508[] = {Value(2.0)}; invoke(t164507, NM(97), SITE(107756), t164508, uint32_t(1)); }); })) * 50.0); (t164509 + (j_71229 * (eve6_71227 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_2690, undefined, t164506, uint32_t(5)); })); Value u_71232 = element(t164510, 0.0); Value a2_71233 = element(t164510, 1.0); Value g_71234 = get(get(K_71224, NM(99), SITE(107757)), NM(151), SITE(107758));
if (less(a2_71233, Value(0.02), 0)) {
continue;
}
(void)({ Value t164512 = get(K_71224, NM(99), SITE(107759)); ({ const double t164511 = (num(g_71234) * num(a2_71233)); set(t164512, NM(151), Value(t164511), SITE(107760)); t164511; }); });
Value X_71235 = ({ Value t164513 = get(q2_71225, NM(81), SITE(107761)); add(t164513, Value((dir_71231 * num(u_71232)))); });
(void)({ const Value t164514 = K_71224; ({ const Value t164515[] = {X_71235, ({ Value t164516 = get(q2_71225, NM(74), SITE(107762)); add(t164516, Value((0.2 * j_71229))); }), ({ Obj* t164517 = object(5); copyInto(t164517, ({ const Value t164518 = K_71224; ({ const Value t164519[] = {Value(s2_71230)}; invoke(t164518, NM(323), SITE(107763), t164519, uint32_t(1)); }); })); t164517->put(NM(102), ({ Value t164520 = listed({TX(7880), TX(7881), TX(7882)}); element(t164520, j_71229); })); t164517->put(NM(103), ({ Value t164521 = listed({TX(7880), TX(7881), TX(7882)}); element(t164521, j_71229); })); t164517->put(NM(85), Value(dir_71231)); t164517->put(NM(79), ({ Value t164523 = ({ const Value t164522[] = {u_71232}; call(G.step2_2787, undefined, t164522, uint32_t(1)); }); add(t164523, Value(j_71229)); })); Value{t164517}; })}; invoke(t164514, NM(96), SITE(107764), t164515, uint32_t(3)); }); });
Value P14_71236 = ({ const Value t164524[] = {K_71224, ({ const Value t164525 = K_71224; ({ const Value t164526[] = {X_71235, get(q2_71225, NM(74), SITE(107765))}; invoke(t164525, NM(260), SITE(107766), t164526, uint32_t(2)); }); }), ({ const Value t164527 = K_71224; ({ const Value t164528[] = {({ const Value t164529 = get(K_71224, NM(90), SITE(107767)); ({ const Value t164530[] = {X_71235}; invoke(t164529, NM(338), SITE(107768), t164530, uint32_t(1)); }); }), get(q2_71225, NM(74), SITE(107769))}; invoke(t164527, NM(261), SITE(107770), t164528, uint32_t(2)); }); }), get(T4_71226, NM(191), SITE(107771)), null, Value(dir_71231)}; call(G.pen5_2630, undefined, t164524, uint32_t(6)); });
(void)({ const Value t164531 = P14_71236; ({ const Value t164532[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t164534 = ({ const Value t164533[] = {K_71224}; call(G.near6_1913, undefined, t164533, uint32_t(1)); }); ({ const Value t164535[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t164534, undefined, t164535, uint32_t(1)); }); }), Value(false)}; invoke(t164531, NM(204), SITE(107772), t164532, uint32_t(6)); }); });
(void)({ const Value t164536 = g_71234; set(get(K_71224, NM(99), SITE(107773)), NM(151), t164536, SITE(107774)); t164536; });
}
} }
return undefined;
}
// function 93399
Value w11741(const Call& c) { (void)c;   const Value K_71551 = c.fn->held_()[0]; const Value q2_71552 = c.fn->held_()[1];  Value X_71554 = c[0]; Value d_71555 = c[1]; Value u_71556 = c[2]; 
(void)({ const Value t165522 = K_71551; ({ const Value t165523[] = {TX(7926), X_71554, get(q2_71552, NM(74), SITE(108348)), made(SHAPE(1457), {d_71555, Value((num(u_71556) * 5.0)), TX(614)})}; invoke(t165522, NM(914), SITE(108349), t165523, uint32_t(4)); }); });
{ double j_71557 = 0.0;
for (; (j_71557 < 4.0); (j_71557 = (j_71557 + 1.0))) {
(void)({ const Value t165525 = K_71551; ({ const Value t165526[] = {TX(7926), Value((num(X_71554) - (num(d_71555) * (1.5 + (j_71557 * 0.7))))), get(q2_71552, NM(74), SITE(108350)), made(SHAPE(1537), {d_71555, Value(({ double t165527 = (num(u_71556) * 11.0); (t165527 + j_71557); })), TX(364), Value(0.36)})}; invoke(t165525, NM(914), SITE(108351), t165526, uint32_t(4)); }); });
} }
return undefined;
}
// nanohana 93439
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K_71584 = c[0]; Value q2_71585 = c[1]; Value T4_71586 = c[2]; 
(void)({ const Value t165596[] = {K_71584, q2_71585, T4_71586, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t165597 = G.WHEN_2632; ({ const Value t165598[] = {({ const Value t165599[] = {K_71584}; call(G.dayOf2_2627, undefined, t165599, uint32_t(1)); })}; invoke(t165597, NM(2868), SITE(108378), t165598, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_2803, undefined, t165596, uint32_t(6)); });
return undefined;
}
// trafficlight 93541
Value w11759(const Call& c) { Globals& G = *now_; (void)c;     Value K_71666 = c[0]; Value q2_71667 = c[1]; Value T4_71668 = c[2]; 
(void)({ Value t165820 = ({ const Value t165819[] = {K_71666, T4_71668}; call(G.at7_2782, undefined, t165819, uint32_t(2)); }); f3413(K_71666, t165820, 0.0, 0.0, get(q2_71667, NM(78), SITE(108507))); });
return undefined;
}
// across2 96676
Value f12028(Value s2_72896, Value a2_72897, Value b_72898, Value y02_72899, Value y12_72900, Value col_72901, Value k_72902, Value y2_72903, Value y3_72904, Value F6_72862, Value L2_72853, Value pt_72864, Value cache2_72861, Value sc_72852, Value out7_72854) { if (missing(y2_72903)) y2_72903 = y02_72899; if (missing(y3_72904)) y3_72904 = y12_72900; 
Value f3_72905 = f12023(s2_72896, cache2_72861, sc_72852, out7_72854);
(void)({ const Value t167855 = L2_72853; ({ const Value t167856[] = {f12024(f3_72905, a2_72897, y02_72899, out7_72854), f12024(f3_72905, b_72898, y2_72903, out7_72854), f12024(f3_72905, b_72898, y3_72904, out7_72854), f12024(f3_72905, a2_72897, y12_72900, out7_72854), col_72901, k_72902, listed({a2_72897, y02_72899}), listed({b_72898, y2_72903}), listed({b_72898, y3_72904}), listed({a2_72897, y12_72900})}; invoke(t167855, NM(1588), SITE(109974), t167856, uint32_t(10)); }); });
return undefined;
}
Value w12028(const Call& c) { (void)c; const Value F6_72862 = c.fn->held_()[0]; const Value L2_72853 = c.fn->held_()[1]; const Value pt_72864 = c.fn->held_()[2]; const Value cache2_72861 = c.fn->held_()[3]; const Value sc_72852 = c.fn->held_()[4]; const Value out7_72854 = c.fn->held_()[5]; return Value(f12028(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_72862, L2_72853, pt_72864, cache2_72861, sc_72852, out7_72854)); }
// function 96760
Value w12066(const Call& c) { (void)c;   const Value o_73004 = c.fn->held_()[0]; const Value u_73005 = c.fn->held_()[1];  Value e_73007 = c[0]; Value n3_73008 = c[1]; 
return add(e_73007, element(listed({o_73004, u_73005}), n3_73008));
}
// height 97102
Value w12144(const Call& c) { (void)c;   const Value g_73487 = c.fn->held_()[0];   
return g_73487;
}
// function 97116
Value w12152(const Call& c) { (void)c;   const Value o_73504 = c.fn->held_()[0];  Value f3_73520 = c[0]; 
return add(({ const Value t168755[] = {f3_73520}; call(o_73504, undefined, t168755, uint32_t(1)); }), Value(2.2));
}
// function 97131
Value w12158(const Call& c) { (void)c;   const Value o_73544 = c.fn->held_()[0]; const double e_73548 = num(c.fn->held_()[1]);  Value f3_73555 = c[0]; 
return Value((num(({ const Value t168792[] = {f3_73555}; call(o_73544, undefined, t168792, uint32_t(1)); })) - e_73548));
}
// function 97635
Value w12267(const Call& c) { (void)c;     Value h4_74062 = c[0]; 
return add(get(h4_74062, NM(1630), SITE(111130)), Value(1.2));
}
// flank3 98165
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74203 = c[0]; Value col_74204 = c[1]; Value tone3_74205 = c[2]; 
if (truthy(({ const Value t169726 = ({ const Value t169725 = ({ const Value t169724 = ({ const bool t169723 = !truthy(get(s2_74203, NM(99), SITE(111270))); t169723 ? Value(t169723) : get(tone3_74205, NM(292), SITE(111271)); }); truthy(t169724) ? t169724 : Value(!truthy(get(tone3_74205, NM(887), SITE(111272)))); }); truthy(t169725) ? t169725 : Value(less(get(s2_74203, NM(32), SITE(111273)), Value(2.5), 0)); }); truthy(t169726) ? t169726 : Value(!equal(get(s2_74203, NM(9), SITE(111274)), TX(2242))); }))) {
return col_74204;
}
Value l_74206 = Value(array());
for (Walk t169727(listed({Value(0.04), Value(0.96)})); t169727.next();) { Value u_74208 = t169727.now();
for (Walk t169728(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t169728.next();) { Value v_74209 = t169728.now();
{
Value x_74210 = ({ Value t169729 = get(s2_74203, NM(297), SITE(111275)); add(t169729, Value((num(u_74208) * num(get(s2_74203, NM(32), SITE(111276)))))); }); Value y_74211 = ({ Value t169730 = get(s2_74203, NM(598), SITE(111277)); add(t169730, Value((num(v_74209) * num(get(s2_74203, NM(155), SITE(111278)))))); });
if (truthy(({ const Value t169731[] = {get(s2_74203, NM(571), SITE(111279)), x_74210, y_74211}; call(G.inside6_2982, undefined, t169731, uint32_t(3)); }))) {
(void)({ const Value t169732 = l_74206; ({ const Value t169733[] = {({ const Value t169734 = tone3_74205; ({ const Value t169735[] = {x_74210, y_74211}; invoke(t169734, NM(887), SITE(111280), t169735, uint32_t(2)); }); })}; invoke(t169732, NM(5), SITE(111281), t169733, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_74206, SITE(111282)), Value(5.0), 0)) {
return col_74204;
}
(void)({ const Value t169736 = l_74206; ({ const Value t169737[] = {Value(function(w12298, "", 2, {}, 2))}; invoke(t169736, NM(21), SITE(111283), t169737, uint32_t(1)); }); });
Value m3_74207 = element(l_74206, std::floor((num(lengthOf(l_74206, SITE(111284))) * 0.6)));
return (({ Value t169740 = ({ const Value t169738[] = {m3_74207}; call(G.lum_2983, undefined, t169738, uint32_t(1)); }); less(t169740, add(({ const Value t169739[] = {col_74204}; call(G.lum_2983, undefined, t169739, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_74207 : col_74204);
}
// function 100568
Value w12474(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_74919 = c.fn->held_()[0];  Value i_74924 = c[0]; 
return Value(((equal(get(i_74924, NM(9), SITE(112520)), TX(17)) || (equal(get(i_74924, NM(9), SITE(112521)), TX(18)) && ({ Value t171342 = get(i_74924, NM(72), SITE(112522)); !equal(t171342, ({ 0.0; undefined; })); }))) && ({ double t171343 = std::fabs((num(s2_74919) - num(get(i_74924, NM(81), SITE(112523))))); less(Value(t171343), add(get(G.STOP_527, NM(127), SITE(112524)), Value(40.0)), 0); })));
}
// sheet9 101314
Value w12586(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_75660 = c[0]; Value canvas2_75661 = c[1]; 
Value t_75662 = (less(lengthOf(l_75660, SITE(114126)), Value(1.0), 1) ? ({ const Value t172791 = l_75660; invoke(t172791, NM(200), SITE(114125), nullptr, uint32_t(0)); }) : null);
Value w_75663 = get(canvas2_75661, NM(51), SITE(114127)); Value h4_75664 = get(canvas2_75661, NM(338), SITE(114128));
if (((!truthy(t_75662) || !equal(get(t_75662, NM(2969), SITE(114129)), w_75663)) || !equal(get(t_75662, NM(2970), SITE(114130)), h4_75664))) {
{
if (truthy(t_75662)) {
(void)({ const Value t172792 = get(self, NM(278), SITE(114131)); ({ const Value t172793[] = {t_75662}; invoke(t172792, NM(896), SITE(114132), t172793, uint32_t(1)); }); });
}
(void)(t_75662 = ({ const Value t172794 = get(self, NM(278), SITE(114133)); ({ const Value t172795[] = {w_75663, h4_75664, Value(false)}; invoke(t172794, NM(1283), SITE(114134), t172795, uint32_t(3)); }); }));
(void)({ const Value t172796 = w_75663; set(t_75662, NM(2969), t172796, SITE(114135)); t172796; });
(void)({ const Value t172797 = h4_75664; set(t_75662, NM(2970), t172797, SITE(114136)); t172797; });
}
}
(void)({ const Value t172798 = l_75660; ({ const Value t172799[] = {t_75662}; invoke(t172798, NM(5), SITE(114137), t172799, uint32_t(1)); }); });
(void)({ const Value t172800 = get(self, NM(278), SITE(114138)); ({ const Value t172801[] = {t_75662, canvas2_75661, Value(0.0), Value(0.0), Value(false)}; invoke(t172800, NM(134), SITE(114139), t172801, uint32_t(5)); }); });
return get(t_75662, NM(1), SITE(114140));
}
// show 101427
Value w12593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75696 = c[0]; 
(void)({ const Value t172890 = self; ({ const Value t172891[] = {q2_75696}; invoke(t172890, NM(1419), SITE(114234), t172891, uint32_t(1)); }); });
(void)({ const Value t172894 = ({ const Value t172892 = get(self, NM(1283), SITE(114235)); ({ const Value t172893[] = {get(q2_75696, NM(2966), SITE(114236))}; invoke(t172892, NM(147), SITE(114237), t172893, uint32_t(1)); }); }); set(q2_75696, NM(155), t172894, SITE(114238)); t172894; });
(void)({ const double t172895 = 0.0; set(self, NM(2524), Value(t172895), SITE(114239)); t172895; });
if (truthy(get(self, NM(2983), SITE(114240)))) {
{
(void)({ const bool t172896 = false; set(self, NM(2983), Value(t172896), SITE(114241)); t172896; });
(void)({ const bool t172897 = true; set(self, NM(2972), Value(t172897), SITE(114242)); t172897; });
}
}
if (!truthy(element(get(self, NM(107), SITE(114243)), 0.0))) {
{
(void)({ const Value t172898 = q2_75696; put(get(self, NM(107), SITE(114244)), Value(0.0), t172898); t172898; });
(void)({ const double t172899 = 1.0; set(self, NM(93), Value(t172899), SITE(114245)); t172899; });
}
} else {
{
(void)({ const Value t172900 = q2_75696; put(get(self, NM(107), SITE(114246)), Value(1.0), t172900); t172900; });
(void)({ const double t172901 = 0.0; set(self, NM(93), Value(t172901), SITE(114247)); t172901; });
}
}
(void)({ const double t172902 = 0.0; set(self, NM(1143), Value(t172902), SITE(114248)); t172902; });
return undefined;
}
// function 102746
Value w12666(const Call& c) { (void)c;     Value q2_76009 = c[0]; 
return ({ const Value t173549 = q2_76009; ({ const Value t173550[] = {TX(25)}; invoke(t173549, NM(42), SITE(114685), t173550, uint32_t(1)); }); });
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
// function 104599
Value w12803(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76341 = c.fn->held_()[0];   
return ({ const Value t175452 = P14_76341; ({ const Value t175453[] = {({ const Value t175454[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx_3162, undefined, t175454, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t175452, NM(154), SITE(115230), t175453, uint32_t(2)); }); });
}
// ustape 105729
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76537 = c[0]; Value x_76538 = c[1]; Value y02_76539 = c[2]; Value y12_76540 = c[3]; 
{ double q2_76541 = 0.0;
for (; ({ double t176473 = q2_76541; (t176473 < (num(x_76538) - 14.0)); }); (void)(q2_76541 = (q2_76541 + 30.0))) {
{
(void)({ const Value t176474 = P14_76537; ({ const Value t176475[] = {({ const Value t176476[] = {Value(({ double t176477 = q2_76541; (t176477 + (truthy(q2_76541) ? 0.0 : 1.0)); })), y02_76539, Value((q2_76541 + 15.0)), add(y02_76539, Value(5.0))}; call(G.bx_3162, undefined, t176476, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t176474, NM(169), SITE(115535), t176475, uint32_t(2)); }); });
(void)({ const Value t176478 = P14_76537; ({ const Value t176479[] = {({ const Value t176480[] = {Value((q2_76541 + 15.0)), y02_76539, Value(Jmin((q2_76541 + 30.0), num(x_76538))), add(y02_76539, Value(5.0))}; call(G.bx_3162, undefined, t176480, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t176478, NM(169), SITE(115536), t176479, uint32_t(2)); }); });
}
} }
(void)({ const Value t176481 = P14_76537; ({ const Value t176482[] = {({ const Value t176483[] = {Value((num(x_76538) - 26.0)), Value((num(y12_76540) - 5.0)), x_76538, y12_76540}; call(G.bx_3162, undefined, t176483, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t176481, NM(169), SITE(115537), t176482, uint32_t(3)); }); });
(void)({ const Value t176484 = P14_76537; ({ const Value t176485[] = {({ const Value t176486[] = {Value((num(x_76538) - 5.0)), Value((num(y12_76540) - 28.0)), x_76538, Value((num(y12_76540) - 5.0))}; call(G.bx_3162, undefined, t176486, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t176484, NM(169), SITE(115538), t176485, uint32_t(3)); }); });
return undefined;
}
// k 108622
Value f13080(Value q2_77153, Value x_77151) { Globals& G = *now_; 
return ({ const Value t180712[] = {Value((num(x_77151) * (0.94 + ((num(q2_77153) - 21.0) * 0.0019))))}; call(G.n2_3289, undefined, t180712, uint32_t(1)); });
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
// w 111664
Value f13210(Value d_77931, double y02_77932, double y12_77933, Value P14_77928) { 
(void)({ const Value t187007 = P14_77928; ({ const Value t187008[] = {d_77931, TX(1708)}; invoke(t187007, NM(154), SITE(119064), t187008, uint32_t(2)); }); });
(void)({ const Value t187009 = P14_77928; ({ const Value t187010[] = {d_77931, Value(y02_77932), Value(y12_77933), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t187009, NM(192), SITE(119065), t187010, uint32_t(4)); }); });
(void)({ const Value t187011 = P14_77928; ({ const Value t187012[] = {d_77931, Value(0.5), TX(1408), Value(0.8)}; invoke(t187011, NM(156), SITE(119066), t187012, uint32_t(4)); }); });
return undefined;
}
// vent3 112407
Value w13247(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78131 = c[0]; Value x_78132 = c[1]; Value y_78133 = c[2]; Value r_78134 = c[3]; Value t188285 = c[4]; if (t188285.undef()) t188285 = TX(2304); Value rim4_78135 = t188285; 
(void)({ const Value t188286 = P14_78131; ({ const Value t188287[] = {({ const Value t188288[] = {x_78132, y_78133, r_78134}; call(G.ell_3370, undefined, t188288, uint32_t(3)); }), TX(1408)}; invoke(t188286, NM(154), SITE(119487), t188287, uint32_t(2)); }); });
(void)({ const Value t188289 = P14_78131; ({ const Value t188290[] = {({ const Value t188291[] = {x_78132, y_78133, r_78134}; call(G.ell_3370, undefined, t188291, uint32_t(3)); }), Value(1.0), rim4_78135, Value(1.0)}; invoke(t188289, NM(156), SITE(119488), t188290, uint32_t(4)); }); });
for (Walk t188292(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t188292.next();) { Value q2_78136 = t188292.now();
(void)({ const Value t188293 = P14_78131; ({ const Value t188294[] = {glue({TX(2295), Value(((num(x_78132) - (num(r_78134) * std::sqrt((1.0 - (num(q2_78136) * num(q2_78136)))))) + 0.8)), TX(25), add(y_78133, Value((num(q2_78136) * num(r_78134)))), TX(2296), Value((num(add(x_78132, Value((num(r_78134) * std::sqrt((1.0 - (num(q2_78136) * num(q2_78136)))))))) - 0.8)), TX(25), add(y_78133, Value((num(q2_78136) * num(r_78134))))}), Value(0.6), TX(2318), Value(0.6)}; invoke(t188293, NM(156), SITE(119489), t188294, uint32_t(4)); }); });
}
(void)({ const Value t188295 = P14_78131; ({ const Value t188296[] = {glue({TX(2295), x_78132, TX(25), Value(((num(y_78133) - num(r_78134)) + 1.0)), TX(2301), Value(((2.0 * num(r_78134)) - 2.0))}), Value(0.6), TX(2318), Value(0.6)}; invoke(t188295, NM(156), SITE(119490), t188296, uint32_t(4)); }); });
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
// draw 112733
Value w13259(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78195 = c[0]; 
Value o_78196 = ({ const Value t188810[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t188810, uint32_t(3)); });
(void)({ const Value t188811 = P14_78195; ({ const Value t188812[] = {o_78196, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t188811, NM(156), SITE(119704), t188812, uint32_t(4)); }); });
(void)({ const Value t188813 = P14_78195; ({ const Value t188814[] = {({ const Value t188815[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t188815, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t188813, NM(156), SITE(119705), t188814, uint32_t(4)); }); });
(void)({ const Value t188816 = P14_78195; ({ const Value t188817[] = {({ const Value t188818[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3370, undefined, t188818, uint32_t(3)); }), Value(0.3), TX(22), Value(0.8)}; invoke(t188816, NM(156), SITE(119706), t188817, uint32_t(4)); }); });
(void)({ const Value t188819 = P14_78195; ({ const Value t188820[] = {TX(10272), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t188819, NM(169), SITE(119707), t188820, uint32_t(2)); }); });
(void)({ const Value t188821 = P14_78195; ({ const Value t188822[] = {TX(10273), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t188821, NM(154), SITE(119708), t188822, uint32_t(2)); }); });
Value H5_78197 = TX(10274);
(void)({ const Value t188823 = P14_78195; ({ const Value t188824[] = {H5_78197, TX(2304)}; invoke(t188823, NM(154), SITE(119709), t188824, uint32_t(2)); }); });
(void)({ const Value t188825 = P14_78195; ({ const Value t188826[] = {H5_78197, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t188825, NM(192), SITE(119710), t188826, uint32_t(4)); }); });
(void)({ const Value t188827 = P14_78195; ({ const Value t188828[] = {H5_78197, Value(0.4), TX(1408), Value(0.8)}; invoke(t188827, NM(156), SITE(119711), t188828, uint32_t(4)); }); });
(void)({ const Value t188829 = P14_78195; ({ const Value t188830[] = {({ const Value t188831[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3370, undefined, t188831, uint32_t(3)); }), TX(1408)}; invoke(t188829, NM(154), SITE(119712), t188830, uint32_t(2)); }); });
(void)({ const Value t188832 = P14_78195; ({ const Value t188833[] = {({ const Value t188834[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3370, undefined, t188834, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.7)}; invoke(t188832, NM(156), SITE(119713), t188833, uint32_t(4)); }); });
return undefined;
}
// bonnet 114900
Value w13357(const Call& c) { (void)c;     Value P14_78736 = c[0]; 
Value m3_78737 = TX(11051); Value a2_78738 = TX(11052); Value b_78739 = TX(11053);
(void)({ const Value t192591 = P14_78736; ({ const Value t192592[] = {m3_78737, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.8), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192591, NM(192), SITE(121187), t192592, uint32_t(4)); }); });
{ double i_78740 = 0.0;
for (; (i_78740 < 4.0); (i_78740 = (i_78740 + 1.0))) {
(void)({ const Value t192594 = P14_78736; ({ const Value t192595[] = {glue({TX(2295), Value((2.0 - (i_78740 * 2.0))), TX(25), Value(((-22.4) - (i_78740 * 1.1))), TX(2296), Value((54.0 + (i_78740 * 2.0))), TX(25), Value(((-22.4) - (i_78740 * 1.1)))}), Value(0.35), TX(1621), Value(0.7)}; invoke(t192594, NM(156), SITE(121188), t192595, uint32_t(4)); }); });
} }
for (Walk t192596(listed({a2_78738, b_78739})); t192596.next();) { Value d_78741 = t192596.now();
{
(void)({ const Value t192597 = P14_78736; ({ const Value t192598[] = {d_78741, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192597, NM(192), SITE(121189), t192598, uint32_t(4)); }); });
(void)({ const Value t192599 = P14_78736; ({ const Value t192600[] = {d_78741, Value(0.4), TX(2299), Value(0.5)}; invoke(t192599, NM(156), SITE(121190), t192600, uint32_t(4)); }); });
}
}
(void)({ const Value t192601 = P14_78736; ({ const Value t192602[] = {TX(11054), Value(0.9), TX(1408), Value(0.95)}; invoke(t192601, NM(156), SITE(121191), t192602, uint32_t(4)); }); });
return undefined;
}
// scales 115750
Value w13390(const Call& c) { (void)c;     Value P14_78962 = c[0]; Value d_78963 = c[1]; Value x02_78964 = c[2]; Value x12_78965 = c[3]; Value y02_78966 = c[4]; Value y12_78967 = c[5]; Value w_78968 = c[6]; Value h4_78969 = c[7]; Value col_78970 = c[8]; Value t193982 = c[9]; if (t193982.undef()) t193982 = Value(0.8); Value a2_78971 = t193982; 
Value c2_78972 = get(P14_78962, NM(99), SITE(121729));
(void)({ const Value t193983 = c2_78972; invoke(t193983, NM(54), SITE(121730), nullptr, uint32_t(0)); });
(void)({ const Value t193984 = c2_78972; ({ const Value t193985[] = {({ const Value t193986[] = {d_78963}; construct(global(NM(342), SITE(121731)), t193986, uint32_t(1)); })}; invoke(t193984, NM(254), SITE(121732), t193985, uint32_t(1)); }); });
{ Value y_78973 = y02_78966; double i_78974 = 0.0;
for (; less(y_78973, y12_78967, 0); (void)(y_78973 = add(y_78973, h4_78969)), (i_78974 = (i_78974 + 1.0))) {
{ Value x_78975 = Value((num(x02_78964) - ((Jmod(i_78974, 2.0) * num(w_78968)) / 2.0)));
for (; less(x_78975, x12_78965, 0); (void)(x_78975 = add(x_78975, w_78968))) {
(void)({ const Value t193989 = P14_78962; ({ const Value t193990[] = {glue({TX(2295), x_78975, TX(25), ({ Value t193991 = y_78973; add(t193991, Value((num(h4_78969) * 0.5))); }), TX(8002), ({ Value t193992 = x_78975; add(t193992, Value((num(w_78968) * 0.5))); }), TX(25), Value(({ Value t193993 = y_78973; (num(t193993) - (num(h4_78969) * 0.55)); })), TX(183), add(x_78975, w_78968), TX(25), ({ Value t193994 = y_78973; add(t193994, Value((num(h4_78969) * 0.5))); })}), Value(0.55), col_78970, a2_78971}; invoke(t193989, NM(156), SITE(121733), t193990, uint32_t(4)); }); });
} }
} }
(void)({ const Value t193995 = c2_78972; invoke(t193995, NM(61), SITE(121734), nullptr, uint32_t(0)); });
return undefined;
}
// warm 120409
Value w13647(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm12_3901;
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
// stamp 120694
Value w13683(const Call& c) { (void)c;   Box* L2_80643 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_80647 = c[0]; 
(void)(L2_80643->v = get(K_80647, NM(190), SITE(125320)));
return K_80647;
}
// far 120753
Value w13691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_80678 = c[0]; Value wide3_80679 = c[1]; Value O2_80680 = c[2]; 
Value gl_80681 = get(self, NM(278), SITE(125373)); Value N8_80682 = get(get(get(self, NM(1353), SITE(125374)), NM(1698), SITE(125375)), NM(173), SITE(125376));
(void)({ const Value t202583 = gl_80681; ({ const Value t202584[] = {TX(7730), made(SHAPE(410), {Value(0.0)})}; invoke(t202583, NM(568), SITE(125377), t202584, uint32_t(2)); }); });
Box* was_80683 = box(null);

for (Walk t202585(({ const Value t202587 = ({ Arr* t202586 = array(1); spread(t202586, wide3_80679); Value{t202586}; }); ({ const Value t202588[] = {Value(function(w13693, "", 2, {}, 2))}; invoke(t202587, NM(21), SITE(125378), t202588, uint32_t(1)); }); })); t202585.next();) { Value q2_80689 = t202585.now();
{ Value n3_80690 = lengthOf(get(q2_80689, NM(413), SITE(125379)), SITE(125380));
for (; truthy(({ const double t202590 = num(n3_80690); n3_80690 = Value((t202590 - 1.0)); t202590; })); ) {
{
Value i_80691 = ({ Value t202591 = get(q2_80689, NM(413), SITE(125381)); element(t202591, n3_80690); });
if ((!truthy(({ Value t202593; t202593 = ({ const Value t202594 = i_80691; if (t202594.none()) goto L202592; get(t202594, NM(191), SITE(125382)); }); L202592: t202593; })) || !equal(get(get(i_80691, NM(191), SITE(125383)), NM(9), SITE(125384)), TX(7730)))) {
continue;
}
Value f3_80692 = ({ const Value t202595 = N8_80682; ({ const Value t202596[] = {Value(std::floor(({ Value t202597 = get(i_80691, NM(76), SITE(125385)); (num(t202597) / G.CHUNK_2955); })))}; invoke(t202595, NM(147), SITE(125386), t202596, uint32_t(1)); }); });
if (truthy(({ Value t202599; t202599 = ({ const Value t202601 = ({ const Value t202600 = f3_80692; if (t202600.none()) goto L202598; get(t202600, NM(413), SITE(125387)); }); ({ const Value t202602[] = {Value(function(w13694, "", 1, {}, 2))}; invoke(t202601, NM(8), SITE(125388), t202602, uint32_t(1)); }); }); L202598: t202599; }))) {
continue;
}
(void)f13692(q2_80689, i_80691, was_80683, gl_80681, O2_80680);
}
} }
}
for (Walk t202603(near11_80678); t202603.next();) { Value q2_80694 = t202603.now();
for (Walk t202604(get(q2_80694, NM(413), SITE(125389))); t202604.next();) { Value i_80695 = t202604.now();
if (truthy(({ const Value t202609 = ({ const Value t202608 = ({ Value t202606; t202606 = ({ const Value t202607 = i_80695; if (t202607.none()) goto L202605; get(t202607, NM(191), SITE(125390)); }); L202605: t202606; }); !truthy(t202608) ? t202608 : get(i_80695, NM(93), SITE(125391)); }); !truthy(t202609) ? t202609 : Value(equal(get(get(i_80695, NM(191), SITE(125392)), NM(9), SITE(125393)), TX(7730))); }))) {
(void)f13692(q2_80694, i_80695, was_80683, gl_80681, O2_80680);
}
}
}
(void)({ const Value t202610 = self; invoke(t202610, NM(1547), SITE(125394), nullptr, uint32_t(0)); });
return undefined;
}
// function 121826
Value w13767(const Call& c) { (void)c;     Box* s2_81287 = box(c[0]); 
return Value(function(w13768, "", 0, {Value(reinterpret_cast<uint64_t>(s2_81287), 0)}, 2));
}
// function 121826
Value w13768(const Call& c) { (void)c;   Box* s2_81287 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_81287->v = Value(({ Value t204221 = s2_81287->v; double(i32(num(t204221)) ^ i32(double(int32_t(u32(num(s2_81287->v)) << (u32(13.0) & 31))))); })));
(void)(s2_81287->v = Value(({ Value t204222 = s2_81287->v; double(i32(num(t204222)) ^ i32(double(u32(num(s2_81287->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_81287->v = Value(({ Value t204223 = s2_81287->v; double(i32(num(t204223)) ^ i32(double(int32_t(u32(num(s2_81287->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_81287->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// canAhead 121977
Value w13785(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can3_3590, null)) {
{
(void)({ const Value t204434 = G.GL2_3561; invoke(t204434, NM(483), SITE(126955), nullptr, uint32_t(0)); });
(void)(G.can3_3590 = Value(!!truthy(get(G.GL2_3561, NM(534), SITE(126956)))));
}
}
return G.can3_3590;
}
// function 122311
Value w13814(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_81537 = c.fn->held_()[0]; const Value L2_81538 = c.fn->held_()[1];   
return ({ const Value t205304 = get(self, NM(947), SITE(127745)); ({ const Value t205305[] = {self, K_81537, L2_81538}; invoke(t205304, NM(948), SITE(127746), t205305, uint32_t(3)); }); });
}
// v 122768
Value w13872(const Call& c) { Globals& G = *now_; (void)c;     Value t_81864 = c[0]; 
return Value(({ double t205926 = std::fabs(num(({ const Value t205925 = get(t_81864, NM(1739), SITE(128334)); truthy(t205925) ? t205925 : Value(0.0); }))); (t205926 * num(get(G.U_107, NM(107), SITE(128335)))); }));
}
// function 123242
Value w13912(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_82077 = c.fn->held_()[0];  Value c2_82078 = c[0]; 
return ({ Obj* t206247 = object(5); copyInto(t206247, ({ Value t206248 = G.KIND10_3611; element(t206248, get(c2_82078, NM(107), SITE(128585))); })); copyInto(t206247, look7_82077); copyInto(t206247, c2_82078); t206247->put(NM(198), Value((-num(get(c2_82078, NM(33), SITE(128586)))))); t206247->put(NM(820), ({ const Value t206249 = get(c2_82078, NM(820), SITE(128587)); truthy(t206249) ? t206249 : listed({Value(0.0), Value(0.0)}); })); Value{t206247}; });
}
// can 126034
Value w14194(const Call& c) { Globals& G = *now_; (void)c;      
return G.can4_3745;
}
// P29 126127
Value w14242(const Call& c) { Globals& G = *now_; (void)c;     Value d_83185 = c[0]; 
Value q2_83186 = ({ const Value t209833 = G.paths_3706; ({ const Value t209834[] = {d_83185}; invoke(t209833, NM(147), SITE(130979), t209834, uint32_t(1)); }); });
if (!truthy(q2_83186)) {
(void)({ const Value t209835 = G.paths_3706; ({ const Value t209836[] = {d_83185, (q2_83186 = ({ const Value t209837[] = {d_83185}; construct(global(NM(342), SITE(130980)), t209837, uint32_t(1)); }))}; invoke(t209835, NM(150), SITE(130981), t209836, uint32_t(2)); }); });
}
return q2_83186;
}
// spanner 126627
Value w14296(const Call& c) { (void)c;     Value p_83410 = c[0]; Value L2_83411 = c[1]; Value t210375 = c[2]; if (t210375.undef()) t210375 = TX(3754); Value c2_83412 = t210375; 
(void)({ const Value t210376 = p_83410; ({ const Value t210377[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L2_83411) - 0.02))})}), c2_83412, Value(0.016)}; invoke(t210376, NM(156), SITE(131301), t210377, uint32_t(3)); }); });
(void)({ const Value t210378 = p_83410; ({ const Value t210379[] = {Value(0.0), Value((num(L2_83411) - 0.012)), Value(0.02), Value(0.0), c2_83412, Value(0.012)}; invoke(t210378, NM(80), SITE(131302), t210379, uint32_t(6)); }); });
(void)({ const Value t210380 = p_83410; ({ const Value t210381[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_83412, Value(0.013)}; invoke(t210380, NM(146), SITE(131303), t210381, uint32_t(7)); }); });
return undefined;
}
// C3 127144
Value f14372(Value a2_83626, Value b_83627, bool late_83623) { 
return (late_83623 ? b_83627 : a2_83626);
}
// function 127226
Value w14380(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_83651 = c.fn->held_()[0];  Value p2_83655 = c[0]; 
return ({ const Value t211063[] = {p2_83655, Value((num(h4_83651) * 0.085))}; call(G.spud_3782, undefined, t211063, uint32_t(2)); });
}
// function 127409
Value w14400(const Call& c) { (void)c;     Value q2_83720 = c[0]; 
return Value(({ Value t211238 = get(q2_83720, NM(1143), SITE(131795)); less(t211238, get(q2_83720, NM(839), SITE(131796)), 3); }));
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
// Y 129617
double f14551(Value m3_84659, Value y_84651, Value k_84652) { 
return (num(y_84651) - (num(m3_84659) * num(k_84652)));
}
// able 130844
Value w14630(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_3591, undefined, nullptr, uint32_t(0));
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
// again 131973
Value w14775(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217420 = self; invoke(t217420, NM(77), SITE(137305), nullptr, uint32_t(0)); });
}
// hours 133238
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value e_86202 = c[0]; Value a2_86203 = c[1]; Value b_86204 = c[2]; Value t219041 = c[3]; if (t219041.undef()) t219041 = Value(0.25); Value f3_86205 = t219041; 
return Value(({ Value t219044 = ({ const Value t219042[] = {get(e_86202, NM(68), SITE(138901)), Value((num(a2_86203) - num(f3_86205))), a2_86203}; call(G.up3_3973, undefined, t219042, uint32_t(3)); }); (num(t219044) * (1.0 - num(({ const Value t219043[] = {get(e_86202, NM(68), SITE(138902)), b_86204, add(b_86204, f3_86205)}; call(G.up3_3973, undefined, t219043, uint32_t(3)); })))); }));
}
// function 133292
Value w14950(const Call& c) { (void)c;     Value e_86257 = c[0]; 
return Value((({ double t219451 = ({ Value t219448 = ({ Value t219445 = ({ const Value t219441 = e_86257; ({ const Value t219442[] = {TX(97)}; invoke(t219441, NM(6), SITE(139103), t219442, uint32_t(1)); }); }); add(t219445, Value((0.4 * num(({ const Value t219443 = e_86257; ({ const Value t219444[] = {Value(600.0)}; invoke(t219443, NM(173), SITE(139104), t219444, uint32_t(1)); }); }))))); }); (num(t219448) * num(({ const Value t219446 = e_86257; ({ const Value t219447[] = {Value((-1.0)), Value(4.0)}; invoke(t219446, NM(350), SITE(139105), t219447, uint32_t(2)); }); }))); }); (t219451 * num(add(Value(0.35), ({ const Value t219449 = e_86257; ({ const Value t219450[] = {Value(45.0), Value(215.0)}; invoke(t219449, NM(368), SITE(139106), t219450, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133300
Value w14956(const Call& c) { Globals& G = *now_; (void)c;     Value e_86263 = c[0]; 
return Value(({ double t219492 = ({ double t219489 = ({ Value t219486 = ({ const Value t219484[] = {e_86263, TX(6936), TX(13504), TX(13501), TX(7657)}; call(G.at9_3975, undefined, t219484, uint32_t(5)); }); (num(t219486) * (truthy(({ const Value t219485 = get(e_86263, NM(1290), SITE(139125)); truthy(t219485) ? t219485 : Value(less(get(e_86263, NM(69), SITE(139126)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t219489 * num(({ Value t219488 = ({ Value t219487 = get(e_86263, NM(292), SITE(139127)); add(t219487, get(e_86263, NM(3415), SITE(139128))); }); add(t219488, Value((0.5 * num(get(e_86263, NM(223), SITE(139129)))))); }))); }); (t219492 * num(({ const Value t219490 = e_86263; ({ const Value t219491[] = {Value(95.0), Value(255.0)}; invoke(t219490, NM(368), SITE(139130), t219491, uint32_t(2)); }); }))); }));
}
// function 133353
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value e_86313 = c[0]; 
return Value((({ Value t219796 = ({ const Value t219793[] = {e_86313, TX(7432), TX(13520), TX(6801), TX(137), TX(13521), TX(13522)}; call(G.at9_3975, undefined, t219793, uint32_t(7)); }); (num(t219796) * num(({ const Value t219794 = e_86313; ({ const Value t219795[] = {Value((-1.0)), Value(4.0)}; invoke(t219794, NM(350), SITE(139274), t219795, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133360
Value w15012(const Call& c) { (void)c;     Value e_86319 = c[0]; 
return Value((({ double t219831 = ({ Value t219828 = ({ const Value t219823 = e_86319; ({ const Value t219824[] = {TX(1708), TX(44)}; invoke(t219823, NM(6), SITE(139290), t219824, uint32_t(2)); }); }); (num(t219828) * num(({ Value t219827 = ({ double t219826 = ({ double t219825 = (num(get(e_86319, NM(3414), SITE(139291))) * 1.4); (t219825 + (0.6 * num(get(e_86319, NM(223), SITE(139292))))); }); add(Value(t219826), get(e_86319, NM(3415), SITE(139293))); }); add(t219827, Value((0.4 * num(get(e_86319, NM(292), SITE(139294)))))); }))); }); (t219831 * num(({ const Value t219829 = e_86319; ({ const Value t219830[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t219829, NM(368), SITE(139295), t219830, uint32_t(3)); }); }))); }) * 0.9));
}
// lim4 133495
Value w15125(const Call& c) { (void)c;     Value x_86435 = c[0]; Value t220507 = c[1]; if (t220507.undef()) t220507 = Value(0.0); Value a2_86436 = t220507; Value t220508 = c[2]; if (t220508.undef()) t220508 = Value(1.0); Value b_86437 = t220508; 
return (less(x_86435, a2_86436, 0) ? a2_86436 : (less(x_86435, b_86437, 1) ? b_86437 : x_86435));
}
// function 133544
Value w15133(const Call& c) { (void)c;     Value e_86448 = c[0]; 
return Value((({ double t220572 = ({ double t220569 = ({ Value t220566 = ({ const Value t220564 = e_86448; ({ const Value t220565[] = {TX(1708)}; invoke(t220564, NM(6), SITE(139622), t220565, uint32_t(1)); }); }); (num(t220566) * (equal(get(e_86448, NM(62), SITE(139623)), TX(19)) ? 1.0 : 0.3)); }); (t220569 * num(({ const Value t220567 = e_86448; ({ const Value t220568[] = {Value((-2.0)), Value(3.0)}; invoke(t220567, NM(350), SITE(139624), t220568, uint32_t(2)); }); }))); }); (t220572 * num(add(({ const Value t220570 = e_86448; ({ const Value t220571[] = {Value(30.0), Value(190.0)}; invoke(t220570, NM(368), SITE(139625), t220571, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 133585
Value w15173(const Call& c) { (void)c;     Value e_86488 = c[0]; 
return Value((({ double t220882 = ({ double t220881 = ({ Value t220878 = ({ Value t220875 = get(e_86488, NM(292), SITE(139783)); add(t220875, Value((0.6 * num(get(e_86488, NM(3415), SITE(139784)))))); }); (num(t220878) * num(({ const Value t220876 = e_86488; ({ const Value t220877[] = {TX(1617), TX(13493), TX(1684)}; invoke(t220876, NM(6), SITE(139785), t220877, uint32_t(3)); }); }))); }); (t220881 * num(({ const Value t220879 = e_86488; ({ const Value t220880[] = {Value(75.0), Value(280.0)}; invoke(t220879, NM(368), SITE(139786), t220880, uint32_t(2)); }); }))); }); (t220882 * double(less(get(e_86488, NM(70), SITE(139787)), Value(8.0), 1))); }) * 1.4));
}
// function 133606
Value w15192(const Call& c) { (void)c;     Value e_86507 = c[0]; 
return Value((({ Value t220997 = get(e_86507, NM(292), SITE(139848)); (num(t220997) * num(({ Value t220996 = ({ const Value t220992 = e_86507; ({ const Value t220993[] = {TX(77), TX(1760)}; invoke(t220992, NM(6), SITE(139849), t220993, uint32_t(2)); }); }); add(t220996, Value((0.4 * num(({ const Value t220994 = e_86507; ({ const Value t220995[] = {TX(1573)}; invoke(t220994, NM(6), SITE(139850), t220995, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// function 133612
Value w15198(const Call& c) { (void)c;     Value e_86513 = c[0]; 
return Value((({ Value t221031 = ({ const Value t221027 = e_86513; ({ const Value t221028[] = {TX(168), TX(1654), TX(7219)}; invoke(t221027, NM(6), SITE(139871), t221028, uint32_t(3)); }); }); (num(t221031) * num(({ const Value t221029 = e_86513; ({ const Value t221030[] = {Value((-1.0)), Value(4.0)}; invoke(t221029, NM(350), SITE(139872), t221030, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133664
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value e_86560 = c[0]; 
return Value(({ double t221358 = ({ double t221356 = ({ double t221353 = ({ Value t221348 = ({ const Value t221344 = e_86560; ({ const Value t221345[] = {Value(125.0), Value(200.0)}; invoke(t221344, NM(368), SITE(140052), t221345, uint32_t(2)); }); }); (num(t221348) * (0.4 + (0.6 * num(({ const Value t221346 = e_86560; ({ const Value t221347[] = {Value(43.0)}; invoke(t221346, NM(24), SITE(140053), t221347, uint32_t(1)); }); }))))); }); (t221353 * num(({ Value t221352 = ({ Value t221349 = get(e_86560, NM(3415), SITE(140054)); add(t221349, get(e_86560, NM(292), SITE(140055))); }); add(t221352, Value((0.3 * num(({ const Value t221350 = e_86560; ({ const Value t221351[] = {Value(20.0), Value(40.0)}; invoke(t221350, NM(350), SITE(140056), t221351, uint32_t(2)); }); }))))); }))); }); (t221356 * num(({ const Value t221354 = e_86560; ({ const Value t221355[] = {TX(191), TX(13490), TX(13486)}; invoke(t221354, NM(6), SITE(140057), t221355, uint32_t(3)); }); }))); }); (t221358 * num(({ const Value t221357[] = {get(e_86560, NM(70), SITE(140058)), Value(10.0), Value(15.0)}; call(G.up4_3995, undefined, t221357, uint32_t(3)); }))); }));
}
// function 133782
Value w15286(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_86627 = c.fn->held_()[0];  Value i_86628 = c[0]; 
return Value(less(Value(({ double t221722 = ({ Value t221721 = get(i_86628, NM(81), SITE(140302)); (num(t221721) - num(get(self, NM(1680), SITE(140303)))); }); Jhypot(t221722, num(get(i_86628, NM(74), SITE(140304)))); })), r_86627, 0));
}
// old2 134024
Value w15315(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_86731 = c.fn->held_()[0];  Value k2_86751 = c[0]; 
return Value((num(t_86731) - num(({ const Value t222229 = ({ const Value t222227 = get(self, NM(2676), SITE(140799)); ({ const Value t222228[] = {k2_86751}; invoke(t222227, NM(147), SITE(140800), t222228, uint32_t(1)); }); }); !t222229.none() ? t222229 : Value((-1000000000.0)); }))));
}
// constructor 134376
Value w15352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_86913 = c[0]; Value t222750 = c[1]; if (t222750.undef()) t222750 = Value(object()); const Value t222751 = t222750; needObject(t222751); Value t222752 = get(t222751, NM(1275), SITE(141311)); if (t222752.undef()) t222752 = get(global(NM(39), SITE(141312)), NM(1275), SITE(141313)); Value random_86914 = t222752; Value t222753 = get(t222751, NM(1802), SITE(141314)); if (t222753.undef()) t222753 = null; Value log_86915 = t222753; 
(void)({ const Value t222754 = host4_86913; set(self, NM(155), t222754, SITE(141315)); t222754; });
(void)({ const Value t222755 = random_86914; set(self, NM(1274), t222755, SITE(141316)); t222755; });
(void)({ const Value t222756 = log_86915; set(self, NM(1802), t222756, SITE(141317)); t222756; });
(void)({ const Value t222757 = Value(object()); set(self, NM(3327), t222757, SITE(141318)); t222757; });
(void)({ const Value t222758 = Value(object()); set(self, NM(3459), t222758, SITE(141319)); t222758; });
(void)({ const Value t222759 = construct(global(NM(369), SITE(141320)), nullptr, uint32_t(0)); set(self, NM(2742), t222759, SITE(141321)); t222759; });
(void)({ const Value t222760 = null; set(self, NM(62), t222760, SITE(141322)); t222760; });
(void)({ const double t222761 = 0.8; set(self, NM(2190), Value(t222761), SITE(141323)); t222761; });
(void)({ const double t222762 = 0.8; set(self, NM(90), Value(t222762), SITE(141324)); t222762; });
(void)({ const double t222763 = 1.0; set(self, NM(2188), Value(t222763), SITE(141325)); t222763; });
(void)({ const double t222764 = 0.0; set(self, NM(692), Value(t222764), SITE(141326)); t222764; });
(void)({ const double t222765 = 0.0; set(self, NM(93), Value(t222765), SITE(141327)); t222765; });
(void)({ const Value t222766 = null; set(self, NM(1276), t222766, SITE(141328)); t222766; });
(void)({ const Value t222767 = Value(array()); set(self, NM(1323), t222767, SITE(141329)); t222767; });
(void)({ const Value t222768 = Value(array()); set(self, NM(418), t222768, SITE(141330)); t222768; });
(void)({ const Value t222769 = Value(object()); set(self, NM(253), t222769, SITE(141331)); t222769; });
(void)({ const Value t222770 = Value(object()); set(self, NM(433), t222770, SITE(141332)); t222770; });
(void)({ const double t222771 = 0.0; set(self, NM(173), Value(t222771), SITE(141333)); t222771; });
(void)({ const double t222772 = 0.0; set(self, NM(1739), Value(t222772), SITE(141334)); t222772; });
(void)({ const double t222773 = 0.0; set(self, NM(69), Value(t222773), SITE(141335)); t222773; });
(void)({ const double t222774 = (-9.0); set(self, NM(2729), Value(t222774), SITE(141336)); t222774; });
(void)({ const Value t222775 = Value(array()); set(self, NM(3460), t222775, SITE(141337)); t222775; });
(void)({ const Value t222776 = construct(global(NM(369), SITE(141338)), nullptr, uint32_t(0)); set(self, NM(1363), t222776, SITE(141339)); t222776; });
(void)({ const Value t222777 = null; set(self, NM(3461), t222777, SITE(141340)); t222777; });
(void)({ const Value t222778 = null; set(self, NM(907), t222778, SITE(141341)); t222778; });
(void)({ const Value t222779 = construct(global(NM(369), SITE(141342)), nullptr, uint32_t(0)); set(self, NM(3462), t222779, SITE(141343)); t222779; });
(void)({ const Value t222782 = ({ const Value t222780[] = {made(SHAPE(2112), {Value(function(w15353, "takes", 1, {self}, 2)), Value(function(w15354, "long", 1, {self}, 2)), Value(function(w15355, "sounding", 0, {self}, 2)), Value(function(w15358, "play", 1, {self}, 2)), Value(function(w15359, "stop", 2, {self}, 2)), Value(function(w15360, "warm", 1, {self}, 2)), Value(function(w15361, "cue", 3, {self}, 2))}), made(SHAPE(2113), {random_86914, ({ const Value t222781 = log_86915; !truthy(t222781) ? t222781 : Value(function(w15362, "", 1, {log_86915}, 2)); })})}; construct(G.Surround_4006, t222780, uint32_t(2)); }); set(self, NM(3463), t222782, SITE(141344)); t222782; });
return self;
}
// cue 134403
Value w15361(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_86924 = c[0]; Value dB_86925 = c[1]; Value radio3_86926 = c[2]; 
return ({ const Value t222804 = self; ({ const Value t222805[] = {k_86924, Value(0.0), dB_86925, made(SHAPE(2115), {radio3_86926, Value(1.0)})}; invoke(t222804, NM(3372), SITE(141363), t222805, uint32_t(4)); }); });
}
// function 134808
Value w15404(const Call& c) { (void)c;   const Value g_87098 = c.fn->held_()[0]; const Value s2_87097 = c.fn->held_()[1];   
{ try {
(void)({ const Value t223503 = g_87098; invoke(t223503, NM(3313), SITE(141999), nullptr, uint32_t(0)); });
(void)({ const Value t223504 = s2_87097; invoke(t223504, NM(3313), SITE(142000), nullptr, uint32_t(0)); });
}
 catch (Thrown& t223502) { (void)t223502; 
} }
return undefined;
}
// function 135776
Value w15508(const Call& c) { (void)c;   Box* g_87531 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_87545 = c[0]; 
return Value(({ Value t224876 = get(c3_87545, NM(18), SITE(143325)); equal(t224876, g_87531->v); }));
}
// function 136566
Value w15598(const Call& c) { (void)c;   const Value n3_87912 = c.fn->held_()[0];  Value m3_87913 = c[0]; Value q2_87914 = c[1]; 
Value v_87915 = (truthy(n3_87912) ? Value(({ Value t225971 = element(q2_87914, 1.0); f15590(t225971, element(q2_87914, 0.0)); })) : element(q2_87914, 1.0));
return (less(v_87915, element(m3_87913, 1.0), 1) ? listed({element(q2_87914, 0.0), v_87915}) : m3_87913);
}
// function 137937
Value w15694(const Call& c) { (void)c;   const Value w_88522 = c.fn->held_()[0];  Value d_88523 = c[0]; 
return ({ const Value t227766 = w_88522; ({ const Value t227767[] = {d_88523}; invoke(t227766, NM(1223), SITE(145961), t227767, uint32_t(1)); }); });
}
// function 138505
Value w15761(const Call& c) { (void)c;   const Value x_88694 = c.fn->held_()[0];  Value s2_88790 = c[0]; Value a2_88791 = c[1]; 
return add(({ Value t228673 = add(s2_88790, Value((truthy(element(a2_88791, 2.0)) ? 16.0 : 0.0))); add(t228673, get(({ const Value t228671 = x_88694; ({ const Value t228672[] = {element(a2_88791, 1.0)}; invoke(t228671, NM(50), SITE(147152), t228672, uint32_t(1)); }); }), NM(51), SITE(147153))); }), Value(9.0));
}
// eveningsOf 139065
Value w15822(const Call& c) { Globals& G = *now_; (void)c;     Value k_88928 = c[0]; 
return ({ const Value t229149 = get(element(G.KITS_161, k_88928), NM(589), SITE(147584)); ({ const Value t229150[] = {Value(function(w15823, "", 2, {}, 2)), Value(0.0)}; invoke(t229149, NM(473), SITE(147585), t229150, uint32_t(2)); }); });
}
// total 139940
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value l_89100 = c[0]; 
return ({ const Value t229398[] = {({ const Value t229404 = ({ const Value t229402 = ({ const Value t229400 = ({ Arr* t229399 = array(1); spread(t229399, l_89100); Value{t229399}; }); ({ const Value t229401[] = {Value(function(w15908, "", 1, {}, 2))}; invoke(t229400, NM(4), SITE(147762), t229401, uint32_t(1)); }); }); ({ const Value t229403[] = {Value(function(w15909, "", 2, {}, 2))}; invoke(t229402, NM(21), SITE(147763), t229403, uint32_t(1)); }); }); ({ const Value t229405[] = {Value(0.0), Value(8.0)}; invoke(t229404, NM(187), SITE(147764), t229405, uint32_t(2)); }); })}; call(G.sum3_4131, undefined, t229398, uint32_t(1)); });
}
// mixJob 141287
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89522 = c[0]; Value c2_89523 = c[1]; Value who4_89524 = c[2]; 
return made(SHAPE(2242), {(equal(who4_89524, TX(2701)) ? Value(0.0) : ({ const Value t230832[] = {Value((1.6 * num(get(element(G.HANDS_4167, who4_89524), NM(1552), SITE(148840)))))}; call(G.round52_4133, undefined, t230832, uint32_t(1)); })), (equal(who4_89524, TX(2701)) ? (truthy(({ Value t230835; t230835 = ({ const Value t230836 = c2_89523; if (t230836.none()) goto L230834; get(t230836, NM(1812), SITE(148842)); }); L230834: t230835; })) ? Value(0.03) : ({ const Value t230833[] = {Value((0.4 * (1.0 - (num(get(s2_89522, NM(1862), SITE(148841))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp28_4128, undefined, t230833, uint32_t(3)); })) : Value((equal(who4_89524, TX(2707)) ? 0.01 : 0.2)))});
}
// d 142381
Value f16218(Value v_89703, Value name_89704, Value note2_89705, Value e_89688) { Globals& G = *now_; 
return ({ const Value t231418[] = {glue({name_89704, TX(2677), ({ const Value t231419[] = {({ const Value t231420[] = {e_89688, v_89703}; call(G.clampDial_4318, undefined, t231420, uint32_t(2)); })}; call(G.sec4_4134, undefined, t231419, uint32_t(1)); })}), listed({TX(2025), ({ const Value t231421[] = {e_89688, v_89703}; call(G.clampDial_4318, undefined, t231421, uint32_t(2)); })}), made(SHAPE(2275), {note2_89705, ({ const Value t231422[] = {e_89688, v_89703}; call(G.clampDial_4318, undefined, t231422, uint32_t(2)); })})}; call(G.ch_4341, undefined, t231418, uint32_t(3)); });
}
// function 142505
Value w16321(const Call& c) { Globals& G = *now_; (void)c;     Value m3_89880 = c[0]; 
return (G.LANDS5_4350 = ({ const Value t232200 = get(m3_89880, NM(3631), SITE(150301)); truthy(t232200) ? t232200 : Value(array()); }));
}
// open 142525
Value w16331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_89893 = c[0]; 
const Value t232221 = get(self, NM(3283), SITE(150320)); needObject(t232221); Value S37_89894 = get(t232221, NM(616), SITE(150321)); Value keepWear2_89895 = get(t232221, NM(3632), SITE(150322)); Value host4_89896 = get(t232221, NM(2052), SITE(150323));
(void)call(keepWear2_89895, undefined, nullptr, uint32_t(0));
(void)({ const Value t232222 = self; invoke(t232222, NM(1971), SITE(150324), nullptr, uint32_t(0)); });
(void)({ const Value t232223 = made(SHAPE(2311), {get(S37_89894, NM(78), SITE(150325)), get(S37_89894, NM(988), SITE(150326)), get(S37_89894, NM(1300), SITE(150327)), get(S37_89894, NM(2184), SITE(150328)), get(S37_89894, NM(395), SITE(150329)), get(S37_89894, NM(1664), SITE(150330))}); set(self, NM(1344), t232223, SITE(150331)); t232223; });
(void)({ const Value t232225 = ({ Obj* t232224 = object(6); t232224->put(NM(3633), Value(0.0)); t232224->put(NM(1937), Value(0.0)); t232224->put(NM(1936), Value(0.0)); t232224->put(NM(1127), Value(0.0)); t232224->put(NM(86), Value(0.0)); copyInto(t232224, o_89893); Value{t232224}; }); set(S37_89894, NM(2158), t232225, SITE(150332)); t232225; });
(void)({ const Value t232226 = get(get(o_89893, NM(898), SITE(150333)), NM(78), SITE(150334)); set(S37_89894, NM(78), t232226, SITE(150335)); t232226; });
(void)({ const Value t232227 = ({ 0.0; undefined; }); set(S37_89894, NM(2177), t232227, SITE(150336)); t232227; });
(void)({ const Value t232228 = host4_89896; ({ const Value t232229[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t232228, NM(2174), SITE(150337), t232229, uint32_t(2)); }); });
return undefined;
}
// add9 142634
bool f16348(Value k_89948, bool yes_89949, double need3_89950, Value n3_89941, double q2_89942) { 
(void)({ const Value t232428 = (yes_89949 ? add(({ const Value t232427 = element(n3_89941, k_89948); truthy(t232427) ? t232427 : Value(0.0); }), Value(q2_89942)) : Value(0.0)); put(n3_89941, k_89948, t232428); t232428; });
return less(element(n3_89941, k_89948), Value(need3_89950), 3);
}
// LOW 142829
Value w16382(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW9_4372);
}
// page4 143537
Value w16447(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W6_90161 = c.fn->held_()[0]; const Value H5_90162 = c.fn->held_()[1]; const Value M6_90158 = c.fn->held_()[2];  Value n3_90166 = c[0]; 
Value c2_90167 = ({ const Value t232999 = ({ const Value t233002 = self; Value t233001 = get(t233002, NM(3656), SITE(151322)); if (!truthy(t233001)) { t233001 = Value(array()); set(t233002, NM(3656), t233001, SITE(151323)); } t233001; }); const Value t233000 = n3_90166; Value t232998 = element(t232999, t233000); if (!truthy(t232998)) { t232998 = ({ const Value t233005 = ({ const Value t233003 = global(NM(30), SITE(151324)); ({ const Value t233004[] = {TX(303)}; invoke(t233003, NM(591), SITE(151325), t233004, uint32_t(1)); }); }); ({ const Value t233006[] = {TX(304)}; invoke(t233005, NM(592), SITE(151326), t233006, uint32_t(1)); }); }); put(t232999, t233000, t232998); } t232998; });
if ((!equal(get(get(c2_90167, NM(1461), SITE(151327)), NM(51), SITE(151328)), W6_90161) || !equal(get(get(c2_90167, NM(1461), SITE(151329)), NM(338), SITE(151330)), H5_90162))) {
{
(void)({ const Value t233007 = W6_90161; set(get(c2_90167, NM(1461), SITE(151331)), NM(51), t233007, SITE(151332)); t233007; });
(void)({ const Value t233008 = H5_90162; set(get(c2_90167, NM(1461), SITE(151333)), NM(338), t233008, SITE(151334)); t233008; });
}
}
(void)({ const Value t233009 = c2_90167; ({ const Value t233010[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233009, NM(1008), SITE(151335), t233010, uint32_t(6)); }); });
(void)({ const Value t233011 = TX(98); set(c2_90167, NM(273), t233011, SITE(151336)); t233011; });
(void)({ const double t233012 = 1.0; set(c2_90167, NM(151), Value(t233012), SITE(151337)); t233012; });
(void)({ const Value t233013 = c2_90167; ({ const Value t233014[] = {Value(0.0), Value(0.0), W6_90161, H5_90162}; invoke(t233013, NM(1687), SITE(151338), t233014, uint32_t(4)); }); });
(void)({ const Value t233015 = c2_90167; ({ const Value t233016[] = {M6_90158}; invoke(t233015, NM(1008), SITE(151339), t233016, uint32_t(1)); }); });
return c2_90167;
}
// function 143853
Value w16469(const Call& c) { (void)c;     Value c2_90274 = c[0]; 
return ({ const Value t233259 = c2_90274; ({ const Value t233260[] = {TX(620), Value(function(w16470, "", 1, {c2_90274}, 2))}; invoke(t233259, NM(2073), SITE(151532), t233260, uint32_t(2)); }); });
}
// burrow 144652
Value w16583(const Call& c) { (void)c;     Value p_90485 = c[0]; Value V3_90486 = c[1]; Value P14_90487 = c[2]; Value s2_90488 = c[3]; 
return ({ const Value t233763 = p_90485; ({ const Value t233764[] = {({ const Value t233765 = V3_90486; ({ const Value t233766[] = {get(P14_90487, NM(2062), SITE(151898))}; invoke(t233765, NM(76), SITE(151899), t233766, uint32_t(1)); }); }), ({ Value t233767 = get(V3_90486, NM(33), SITE(151900)); add(t233767, Value((0.47 * num(get(V3_90486, NM(107), SITE(151901)))))); }), Value(function(w16584, "", 1, {}, 2))}; invoke(t233763, NM(6), SITE(151902), t233764, uint32_t(3)); }); });
}
// function 145126
Value w16664(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90720 = c[0]; 
const Value t234291 = c2_90720; needObject(t234291); Value P14_90721 = get(t234291, NM(601), SITE(152310)); double x_90722 = (num(get(get(get(P14_90721, NM(6), SITE(152311)), NM(2069), SITE(152312)), NM(0), SITE(152313))) - 0.1); Value w_90723 = ({ const Value t234292[] = {TX(2706), get(P14_90721, NM(420), SITE(152314)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t234292, uint32_t(3)); });
(void)({ const Value t234295 = ({ const Value t234293 = w_90723; ({ const Value t234294[] = {Value(x_90722), Value(1.0)}; invoke(t234293, NM(886), SITE(152315), t234294, uint32_t(2)); }); }); ({ const Value t234296[] = {Value(1.0)}; invoke(t234295, NM(613), SITE(152316), t234296, uint32_t(1)); }); });
Value t0_90724 = get(w_90723, NM(93), SITE(152317));
(void)({ const Value t234305 = ({ const Value t234303 = ({ const Value t234301 = ({ const Value t234299 = ({ const Value t234297 = w_90723; ({ const Value t234298[] = {TX(452), Value(1.4), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t234297, NM(890), SITE(152318), t234298, uint32_t(3)); }); }); ({ const Value t234300[] = {TX(906), Value(2.6), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t234299, NM(890), SITE(152319), t234300, uint32_t(3)); }); }); ({ const Value t234302[] = {TX(969), Value(1.4)}; invoke(t234301, NM(890), SITE(152320), t234302, uint32_t(2)); }); }); ({ const Value t234304[] = {get(P14_90721, NM(420), SITE(152321)), Value(1.0)}; invoke(t234303, NM(886), SITE(152322), t234304, uint32_t(2)); }); }); invoke(t234305, NM(82), SITE(152323), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90723, NM(93), SITE(152324)), listed({listed({add(t0_90724, Value(3.2)), TX(2706), TX(14717)})}), listed({listed({add(t0_90724, Value(4.0)), TX(4120), Value((-8.0))})}), Value(function(w16665, "at", 1, {w_90723, t0_90724, Value(x_90722)}, 2))});
}
// machine 145877
Value w16803(const Call& c) { (void)c;     Value p_90940 = c[0]; Value t_90941 = c[1]; Value t234907 = c[2]; if (t234907.undef()) t234907 = Value(object()); Value s2_90942 = t234907; 
double j_90943 = (truthy(get(s2_90942, NM(1554), SITE(152820))) ? (std::sin((num(t_90941) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t234908 = p_90940; ({ const Value t234909[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t234908, NM(281), SITE(152821), t234909, uint32_t(3)); }); });
(void)({ const Value t234910 = p_90940; ({ const Value t234911[] = {add(({ const Value t234912 = get(s2_90942, NM(3675), SITE(152822)); truthy(t234912) ? t234912 : Value(0.0); }), Value(j_90943)), Value(0.0), Value(function(w16804, "", 1, {t_90941, s2_90942}, 2))}; invoke(t234910, NM(404), SITE(152823), t234911, uint32_t(3)); }); });
return undefined;
}
// function 146627
Value w16876(const Call& c) { (void)c;     Value q2_91131 = c[0]; 
return Value((equal(element(q2_91131, 2.0), TX(2570)) || equal(element(q2_91131, 2.0), TX(3794))));
}
// function 146785
Value w16930(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147958
Value w17068(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_91639 = c.fn->held_()[0]; const Value col_91642 = c.fn->held_()[1]; const Value to_91640 = c.fn->held_()[2]; const Value y_91641 = c.fn->held_()[3];  Value p_91643 = c[0]; 
double hx7_91644 = (num(({ Value t236856 = get(m3_91639, NM(0), SITE(154038)); add(t236856, Value(({ Value t236855 = ({ Value t236853 = element(get(get(m3_91639, NM(601), SITE(154039)), NM(65), SITE(154040)), 0.0); add(t236853, Value((std::sin(((num(get(get(m3_91639, NM(601), SITE(154041)), NM(607), SITE(154042))) * 0.6) + 0.04)) * 0.52))); }); (num(t236855) * num(({ const Value t236854 = get(m3_91639, NM(107), SITE(154043)); truthy(t236854) ? t236854 : Value(1.0); }))); }))); })) - 0.02); double hy2_91645 = (num(({ double t236859 = ({ double t236858 = (num(({ const Value t236857 = get(m3_91639, NM(602), SITE(154044)); truthy(t236857) ? t236857 : Value(0.9); })) - 0.02); (t236858 + (std::cos(((num(get(get(m3_91639, NM(601), SITE(154045)), NM(607), SITE(154046))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t236859), element(get(get(m3_91639, NM(601), SITE(154047)), NM(65), SITE(154048)), 1.0)); })) - 0.09); Value X_91646 = get(p_91643, NM(0), SITE(154049));
for (Walk t236860(listed({listed({G.INK5_3704, Value(0.028)}), listed({col_91642, Value(0.016)})})); t236860.next();) { const Value t236861 = listOf(t236860.now()); Value c2_91647 = element(t236861, 0.0); Value w_91648 = element(t236861, 1.0);
{
(void)({ const Value t236862 = c2_91647; set(X_91646, NM(131), t236862, SITE(154050)); t236862; });
(void)({ const Value t236865 = ({ const Value t236863 = p_91643; ({ const Value t236864[] = {w_91648}; invoke(t236863, NM(32), SITE(154051), t236864, uint32_t(1)); }); }); set(X_91646, NM(135), t236865, SITE(154052)); t236865; });
(void)({ const Value t236866 = X_91646; invoke(t236866, NM(132), SITE(154053), nullptr, uint32_t(0)); });
(void)({ const Value t236867 = X_91646; ({ const Value t236868[] = {Value(hx7_91644), Value(hy2_91645)}; invoke(t236867, NM(139), SITE(154054), t236868, uint32_t(2)); }); });
(void)({ const Value t236869 = X_91646; ({ const Value t236870[] = {Value((hx7_91644 - 0.1)), Value(0.25), Value((num(get(m3_91639, NM(0), SITE(154055))) - 0.15)), Value(0.02), Value((num(get(m3_91639, NM(0), SITE(154056))) - 0.7)), Value(0.012)}; invoke(t236869, NM(334), SITE(154057), t236870, uint32_t(6)); }); });
(void)({ const Value t236871 = X_91646; ({ const Value t236872[] = {Value((num(get(m3_91639, NM(0), SITE(154058))) - 1.4)), Value(0.0), add(to_91640, Value(0.5)), Value(0.02), to_91640, y_91641}; invoke(t236871, NM(334), SITE(154059), t236872, uint32_t(6)); }); });
(void)({ const Value t236873 = X_91646; invoke(t236873, NM(136), SITE(154060), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148864
Value w17111(const Call& c) { (void)c;   const Value P14_91744 = c.fn->held_()[0]; const Value c2_91743 = c.fn->held_()[1];  Value p_91751 = c[0]; 
return ({ const Value t237013 = p_91751; ({ const Value t237014[] = {Value((num(get(P14_91744, NM(99), SITE(154160))) - 0.02)), add(({ Value t237016 = get(get(c2_91743, NM(398), SITE(154161)), NM(401), SITE(154162)); add(t237016, ({ const Value t237015 = get(c2_91743, NM(603), SITE(154163)); truthy(t237015) ? t237015 : Value(0.0); })); }), Value(0.008)), Value(function(w17112, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t237013, NM(404), SITE(154164), t237014, uint32_t(4)); }); });
}
// at 149095
Value w17185(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91963 = c.fn->held_()[0]; const double x_91962 = num(c.fn->held_()[1]); const double d_91961 = num(c.fn->held_()[2]); const Value G14_91960 = c.fn->held_()[3]; const Value t0_91964 = c.fn->held_()[4];  Value t_91965 = c[0]; 
Value m3_91966 = ({ const Value t237570 = w_91963; ({ const Value t237571[] = {t_91965}; invoke(t237570, NM(6), SITE(154612), t237571, uint32_t(1)); }); });
if (equal(get(m3_91966, NM(84), SITE(154613)), TX(4075))) {
(void)f4698(m3_91966, Value((x_91962 - (d_91961 * 0.5))), get(G14_91960, NM(2040), SITE(154614)), undefined);
}
return made(SHAPE(2395), {m3_91966, made(SHAPE(2405), {Value(({ Value t237574 = ({ const Value t237572[] = {t_91965, Value(0.2), Value(0.8)}; call(G.S23_4649, undefined, t237572, uint32_t(3)); }); (num(t237574) * (1.0 - num(({ const Value t237573[] = {t_91965, Value((num(get(w_91963, NM(93), SITE(154615))) - 1.4)), Value((num(get(w_91963, NM(93), SITE(154616))) - 0.7))}; call(G.S23_4649, undefined, t237573, uint32_t(3)); })))); })), Value((truthy(({ const Value t237575[] = {t_91965, Value((num(t0_91964) - 0.5)), add(t0_91964, Value(4.0))}; call(G.on9_4650, undefined, t237575, uint32_t(3)); })) ? (0.005 * std::sin((num(t_91965) * 77.0))) : 0.0))})});
}
// lim7 149243
Value w17234(const Call& c) { (void)c;     Value v_92056 = c[0]; Value a2_92057 = c[1]; Value b_92058 = c[2]; 
return Value(Jmax(num(a2_92057), Jmin(num(b_92058), num(v_92056))));
}
// next 150203
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t239014 = self; invoke(t239014, NM(1600), SITE(155990), nullptr, uint32_t(0)); }))) {
return TX(15079);
}
if (truthy(({ Value t239016; t239016 = ({ const Value t239017 = get(self, NM(1980), SITE(155991)); if (t239017.none()) goto L239015; get(t239017, NM(1868), SITE(155992)); }); L239015: t239016; }))) {
{
(void)({ const Value t239018 = null; set(self, NM(1980), t239018, SITE(155993)); t239018; });
return TX(15079);
}
}
Value l_92378 = ({ const Value t239020 = ({ const Value t239019 = self; invoke(t239019, NM(1326), SITE(155994), nullptr, uint32_t(0)); }); ({ const Value t239021[] = {Value(function(w17353, "", 2, {}, 2))}; invoke(t239020, NM(21), SITE(155995), t239021, uint32_t(1)); }); }); Value n3_92379 = ({ const Value t239023 = add(({ const Value t239022 = get(self, NM(6), SITE(155996)); !t239022.none() ? t239022 : Value((-1.0)); }), Value(1.0)); set(self, NM(6), t239023, SITE(155997)); t239023; });
if (less(n3_92379, lengthOf(l_92378, SITE(155998)), 3)) {
{
(void)({ const double t239024 = (-1.0); set(self, NM(6), Value(t239024), SITE(155999)); t239024; });
(void)({ const Value t239025 = self; invoke(t239025, NM(508), SITE(156000), nullptr, uint32_t(0)); });
return TX(643);
}
}
return ({ const Value t239026 = self; ({ const Value t239027[] = {element(l_92378, n3_92379), Value(9.0)}; invoke(t239026, NM(843), SITE(156001), t239027, uint32_t(2)); }); });
}
// engine 151315
Value w17543(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_92913 = c[0]; 
return ({ Value t240447; t240447 = ({ const Value t240448 = get(self, NM(3372), SITE(157339)); const Value t240449 = get(t240448, NM(1780), SITE(157340)); if (t240449.none()) goto L240446; ({ const Value t240450[] = {on13_92913}; call(t240449, t240448, t240450, uint32_t(1)); }); }); L240446: t240447; });
}
// px2 151482
Value w17574(const Call& c) { (void)c;     Value p_92965 = c[0]; Value a2_92966 = c[1]; Value b_92967 = c[2]; Value f3_92968 = c[3]; 
Value x_92969 = get(p_92965, NM(0), SITE(157547));
(void)({ const Value t240707 = x_92969; invoke(t240707, NM(54), SITE(157548), nullptr, uint32_t(0)); });
(void)({ const Value t240708 = x_92969; ({ const Value t240709[] = {a2_92966, b_92967}; invoke(t240708, NM(153), SITE(157549), t240709, uint32_t(2)); }); });
(void)({ const Value t240710 = x_92969; ({ const Value t240711[] = {Value((1.0 / num(get(p_92965, NM(107), SITE(157550))))), Value(((-1.0) / num(get(p_92965, NM(107), SITE(157551)))))}; invoke(t240710, NM(128), SITE(157552), t240711, uint32_t(2)); }); });
(void)({ const Value t240712[] = {x_92969, get(p_92965, NM(107), SITE(157553))}; call(f3_92968, undefined, t240712, uint32_t(2)); });
(void)({ const Value t240713 = x_92969; invoke(t240713, NM(61), SITE(157554), nullptr, uint32_t(0)); });
return undefined;
}
// function 151773
Value w17609(const Call& c) { Globals& G = *now_; (void)c;     Value p2_93168 = c[0]; 
(void)({ const Value t241112 = p2_93168; ({ const Value t241113[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t241112, NM(281), SITE(157713), t241113, uint32_t(4)); }); });
(void)({ const Value t241114[] = {p2_93168}; call(G.tractor_4778, undefined, t241114, uint32_t(1)); });
return undefined;
}
// function 151859
Value w17621(const Call& c) { (void)c;   const double g_93240 = num(c.fn->held_()[0]);  Value v_93241 = c[0]; 
return Value((num(v_93241) * g_93240));
}
// function 152283
Value w17685(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t241891 = Value(object()); set(self, NM(3740), t241891, SITE(158199)); t241891; });
return undefined;
}
// count 153256
Value w17805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// sheets 153300
Value w17809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_94007 = c[0]; Value low9_94008 = c[1]; 
double d_94009 = Jmin(2.0, num(({ const Value t243333 = get(self, NM(2306), SITE(159462)); truthy(t243333) ? t243333 : Value(1.0); }))); Value w_94010 = get(self, NM(32), SITE(159463)); double h4_94011 = Jround((num(w_94010) * num(high4_94007)));
(void)({ Value t243335 = get(self, NM(99), SITE(159464)); ({ const double t243334 = Jround((num(w_94010) * d_94009)); set(t243335, NM(51), Value(t243334), SITE(159465)); t243334; }); });
(void)({ const double t243336 = Jround((h4_94011 * d_94009)); set(get(self, NM(99), SITE(159466)), NM(338), Value(t243336), SITE(159467)); t243336; });
(void)({ const double t243337 = (num(w_94010) * d_94009); set(self, NM(107), Value(t243337), SITE(159468)); t243337; });
(void)({ const double t243339 = ({ Value t243338 = get(get(self, NM(99), SITE(159469)), NM(338), SITE(159470)); (num(t243338) - (num(low9_94008) * num(get(self, NM(107), SITE(159471))))); }); set(self, NM(598), Value(t243339), SITE(159472)); t243339; });
(void)({ const Value t243340 = f17810(w_94010, d_94009, h4_94011); set(self, NM(799), t243340, SITE(159473)); t243340; });
(void)({ const Value t243341 = f17810(w_94010, d_94009, h4_94011); set(self, NM(233), t243341, SITE(159474)); t243341; });
return listed({get(self, NM(799), SITE(159475)), get(self, NM(233), SITE(159476)), Value(d_94009)});
}
// function 153490
Value w17832(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value n3_94093 = c.fn->held_()[0]; const double gap3_94094 = num(c.fn->held_()[1]); const Value p_94091 = c.fn->held_()[2]; const Value size2_94095 = c.fn->held_()[3];  const Value t243624 = listOf(c[0]); Value at11_94096 = element(t243624, 0.0); Value what_94097 = element(t243624, 1.0); Value v_94098 = element(t243624, 2.0); Value i_94099 = c[1]; 
double u_94100 = (num(get(self, NM(93), SITE(159703))) - num(at11_94096));
if ((u_94100 <= 0.0)) {
return undefined;
}
double a2_94101 = ({ double t243626 = ({ double t243625 = (G.WIDE11_4845 / 2.0); (t243625 + ((num(i_94099) - ((num(n3_94093) - 1.0) / 2.0)) * gap3_94094)); }); (t243626 - (less(n3_94093, Value(4.0), 0) ? 0.12 : 0.0)); }); Value y_94102 = ({ Value t243630 = ({ const Value t243627 = self; ({ const Value t243628[] = {Value(a2_94101)}; invoke(t243627, NM(195), SITE(159704), t243628, uint32_t(1)); }); }); add(t243630, Value((0.14 * (1.0 - num(({ const Value t243629[] = {Value(u_94100), Value(0.0), Value(0.24)}; call(G.st3_4843, undefined, t243629, uint32_t(3)); })))))); }); double sway_94103 = (truthy(get(self, NM(497), SITE(159705))) ? 0.0 : (((0.34 * std::exp(((-3.4) * u_94100))) * std::cos((u_94100 * 8.5))) * (truthy(Jmod(num(i_94099), 2.0)) ? 1.0 : (-1.0)))); const Value t243631 = listOf(G.SLIP_4852); Value w_94104 = element(t243631, 0.0); Value h4_94105 = element(t243631, 1.0); double lean5_94106 = ((num(({ const Value t243632[] = {Value(8.0), i_94099}; call(G.hash_29, undefined, t243632, uint32_t(2)); })) - 0.5) * 0.06);
(void)({ const Value t243633 = p_94091; ({ const Value t243634[] = {Value((a2_94101 + 0.004)), Value((num(y_94102) - 0.004)), Value(function(w17833, "", 1, {w_94104, h4_94105}, 2)), Value((sway_94103 + lean5_94106))}; invoke(t243633, NM(404), SITE(159706), t243634, uint32_t(4)); }); });
(void)({ const Value t243635 = p_94091; ({ const Value t243636[] = {Value(a2_94101), y_94102, Value(function(w17834, "", 1, {w_94104, h4_94105, i_94099, what_94097, size2_94095, v_94098, self}, 2)), Value((sway_94103 + lean5_94106))}; invoke(t243635, NM(404), SITE(159707), t243636, uint32_t(4)); }); });
return undefined;
}
// function 153811
Value w17878(const Call& c) { (void)c;     Value q2_94304 = c[0]; 
return Value((less(element(q2_94304, 0.0), Value(0.0), 1) && less(element(q2_94304, 0.0), Value(2.2), 0)));
}
// function 155130
Value w18082(const Call& c) { (void)c;     Value p3_94963 = c[0]; 
return f4935(p3_94963, undefined);
}
// function 155135
Value w18085(const Call& c) { (void)c;     Value p3_94967 = c[0]; 
(void)({ const Value t245859 = p3_94967; ({ const Value t245860[] = {TX(15840), TX(4071)}; invoke(t245859, NM(755), SITE(160730), t245860, uint32_t(2)); }); });
(void)({ const Value t245861 = p3_94967; ({ const Value t245862[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4072), Value(0.026)}; invoke(t245861, NM(156), SITE(160731), t245862, uint32_t(3)); }); });
return undefined;
}
// function 155565
Value w18165(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t246508; t246508 = ({ const Value t246509 = get(G.Runs_4357, NM(907), SITE(161331)); if (t246509.none()) goto L246507; ({ const Value t246510[] = {Value(0.0)}; invoke(t246509, NM(2495), SITE(161332), t246510, uint32_t(1)); }); }); L246507: t246508; });
}
// race 155674
Value w18177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_95145 = f4508(get(self, NM(81), SITE(161382)));
if (!truthy(run9_95145)) {
return undefined;
}
(void)({ const Value t246557 = self; invoke(t246557, NM(1971), SITE(161383), nullptr, uint32_t(0)); });
(void)({ const Value t246558 = listed({TX(2713)}); set(self, NM(6), t246558, SITE(161384)); t246558; });
(void)({ const Value t246559 = get(self, NM(3283), SITE(161385)); ({ const Value t246560[] = {run9_95145, made(SHAPE(2536), {Value(function(w18178, "began", 0, {self}, 2)), Value(function(w18179, "done", 1, {self}, 2))})}; invoke(t246559, NM(2158), SITE(161386), t246560, uint32_t(2)); }); });
return undefined;
}
// wall 155937
Value w18277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95374 = get(self, NM(81), SITE(162176)); Value o_95375 = get(s2_95374, NM(454), SITE(162177)); Value raced_95376 = ({ const Value t247286 = ({ Arr* t247280 = array(1); spread(t247280, ({ const Value t247281[] = {({ const Value t247284 = ({ const Value t247282 = global(NM(2), SITE(162178)); ({ const Value t247283[] = {get(s2_95374, NM(1895), SITE(162179))}; invoke(t247282, NM(1114), SITE(162180), t247283, uint32_t(1)); }); }); ({ const Value t247285[] = {Value(function(w18278, "", 1, {}, 2))}; invoke(t247284, NM(447), SITE(162181), t247285, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162182)), t247281, uint32_t(1)); })); Value{t247280}; }); ({ const Value t247287[] = {Value(function(w18280, "", 2, {}, 2))}; invoke(t247286, NM(21), SITE(162183), t247287, uint32_t(1)); }); }); bool won_95377 = less(lengthOf(get(o_95375, NM(1829), SITE(162184)), SITE(162185)), Value(0.0), 1);
(void)({ const Value t247288 = get(self, NM(82), SITE(162186)); ({ const Value t247289[] = {made(SHAPE(2550), {glue({get(s2_95374, NM(72), SITE(162187)), TX(183), get(o_95375, NM(368), SITE(162188)), TX(183), raced_95376, TX(183), get(o_95375, NM(1829), SITE(162189))}), raced_95376, (won_95377 ? lengthOf(get(s2_95374, NM(1902), SITE(162190)), SITE(162191)) : Value(0.0)), glue({TX(16092), (truthy(lengthOf(raced_95376, SITE(162193))) ? glue({TX(16093), lengthOf(raced_95376, SITE(162192)), TX(16094)}) : TX(16095)), TX(16096), (won_95377 ? TX(16097) : TX(26))})})}; invoke(t247288, NM(421), SITE(162194), t247289, uint32_t(1)); }); });
return TX(16098);
}
// function 155944
Value w18283(const Call& c) { (void)c;   const Value main_95385 = c.fn->held_()[0];  Value c2_95387 = c[0]; 
return Value(!equal(c2_95387, main_95385));
}
// function 157309
Value w18506(const Call& c) { (void)c;   const Value o_95648 = c.fn->held_()[0];  Value k_95650 = c[0]; 
return listed({k_95650, element(o_95648, k_95650)});
}
// race 157312
Value w18508(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248594[] = {made(SHAPE(2558), {Value(2.0), TX(4356), Value(1.0), Value(0.0)})}; call(G.put4_5116, undefined, t248594, uint32_t(1)); });
(void)({ const double t248595 = 0.0; set(G.strip3_4958, NM(1664), Value(t248595), SITE(163451)); t248595; });
(void)f5373();
(void)f5365(undefined);
return undefined;
}
// open8 157874
Value w18603(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249070 = get(G.S36_4966, NM(2198), SITE(163862)); !truthy(t249070) ? t249070 : Value(!truthy(get(({ const Value t249069[] = {TX(4354)}; call(G.__4939, undefined, t249069, uint32_t(1)); }), NM(919), SITE(163863)))); });
}
// function 158579
Value w18678(const Call& c) { (void)c;     Value w_95790 = c[0]; 
return ({ const Value t249328 = get(global(NM(30), SITE(164101)), NM(3731), SITE(164102)); ({ const Value t249329[] = {add(w_95790, TX(16656))}; invoke(t249328, NM(539), SITE(164103), t249329, uint32_t(1)); }); });
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f216, "alpsview.js:178 gallery"}, {(const void*)w216, "alpsview.js:178 gallery"},
{(const void*)f307, "road.js:161 lights3"},
{(const void*)f438, "roadcars.js:135 under"},
{(const void*)w500, "figure.js:190 foil"},
{(const void*)w570, "figure.js:199 pad"},
{(const void*)f608, "fauna.js:188 mane"},
{(const void*)f616, "fauna.js:196 necks"},
{(const void*)f653, "wildkin.js:53 neck"},
{(const void*)f808, "restplace.js:68 house"}, {(const void*)w808, "restplace.js:68 house"},
{(const void*)w844, "stationlocal.js:60 function"},
{(const void*)w959, "stationlocal.js:130 function"},
{(const void*)g1013, "stationlocal.js:166 function"}, {(const void*)w1013, "stationlocal.js:166 function"},
{(const void*)g1056, "stationwild.js:26 function"}, {(const void*)w1056, "stationwild.js:26 function"},
{(const void*)w1109, "stationwild.js:53 function"},
{(const void*)w1280, "stationmoonrest.js:38 function"},
{(const void*)f1462, "bodylight.js:18 make6"}, {(const void*)w1462, "bodylight.js:18 make6"},
{(const void*)f1495, "carart.js:1177 trace2"},
{(const void*)w1559, "carart.js:1336 function"},
{(const void*)w1678, "roadpaint.js:22 function"},
{(const void*)w1739, "roadpaint.js:81 function"},
{(const void*)f1807, "clouds.js:255 valley2"},
{(const void*)f1813, "weather.js:167 liveAt"},
{(const void*)f1846, "light.js:120 put5"},
{(const void*)f1859, "lightview.js:9 mist"},
{(const void*)f1913, "roadview.js:337 foam"},
{(const void*)f2065, "roadview.js:628 ride4"}, {(const void*)w2065, "roadview.js:628 ride4"},
{(const void*)f2137, "roadview.js:247 farAt"},
{(const void*)f2263, "nevadaview.js:92 r"},
{(const void*)f2317, "nevadaland.js:47 at11"},
{(const void*)f2333, "nevadaland.js:66 dumps"},
{(const void*)w2374, "nevadaland.js:158 function"},
{(const void*)f2570, "asiaview.js:114 terraces"},
{(const void*)f2639, "asiaplaces.js:52 r"}, {(const void*)w2639, "asiaplaces.js:52 r"},
{(const void*)w2649, "asiaplaces.js:70 function"},
{(const void*)f2676, "asiaplaces.js:129 top2"},
{(const void*)w2778, "floridaview.js:314 function"},
{(const void*)w2811, "floridaplaces.js:74 function"},
{(const void*)w2818, "floridaplaces.js:96 function"},
{(const void*)f2837, "floridaplaces.js:138 rider6"},
{(const void*)f2844, "floridacity.js:38 r"},
{(const void*)w2847, "grains.js:7 much2"},
{(const void*)f3014, "mooncity.js:177 isles"},
{(const void*)w3023, "mooncity.js:180 function"},
{(const void*)w3038, "mooncity.js:193 function"},
{(const void*)w3069, "mooncity.js:231 function"},
{(const void*)w3154, "moonlockview.js:127 function"},
{(const void*)f3227, "japankit.js:126 y"},
{(const void*)f3235, "japankit.js:143 h4"},
{(const void*)w3391, "japantowns.js:23 function"},
{(const void*)f3446, "japansights.js:87 warehouses"}, {(const void*)w3446, "japansights.js:87 warehouses"},
{(const void*)f3485, "japanview.js:10 either3"},
{(const void*)w3668, "form3.js:152 function"},
{(const void*)w3773, "meet.js:9 wires"},
{(const void*)f3801, "meet.js:71 helper"}, {(const void*)w3801, "meet.js:71 helper"},
{(const void*)w3927, "solid.js:60 function"},
{(const void*)w3938, "solid.js:64 f3"},
{(const void*)w4021, "solid.js:124 free"},
{(const void*)f4069, "traffic.js:377 digs"},
{(const void*)w4187, "crash.js:143 function"},
{(const void*)f4204, "names.js:8 rename"},
{(const void*)w4406, "career.js:329 function"},
{(const void*)w4410, "career.js:335 function"},
{(const void*)w4579, "career.js:844 function"},
{(const void*)w4609, "shopyard.js:7 function"},
{(const void*)f4616, "shoprudy.js:9 plan3"}, {(const void*)w4616, "shoprudy.js:9 plan3"},
{(const void*)w4645, "shoprudy.js:39 function"},
{(const void*)w4744, "shopollie.js:62 function"},
{(const void*)w4972, "shopshed.js:145 function"},
{(const void*)f5008, "shopshed.js:206 silence"},
{(const void*)w5010, "shopshed.js:208 fx"},
{(const void*)w5161, "shopacts.js:47 function"},
{(const void*)w5173, "shopacts.js:62 draw"},
{(const void*)w5230, "shopacts.js:174 function"},
{(const void*)w5242, "shoplife.js:72 function"},
{(const void*)w5313, "shopbig.js:26 function"},
{(const void*)w5321, "shopbig.js:34 function"},
{(const void*)w5327, "shopbig.js:41 at"},
{(const void*)f5356, "tin.js:23 add9"},
{(const void*)f5386, "main.js:161 slip2"},
{(const void*)w5487, "report.js:42 function"},
{(const void*)w5545, "motion.js:41 event"},
{(const void*)w5563, "motion.js:116 near"},
{(const void*)w5660, "draw.js:193 function"},
{(const void*)w5705, "dials2.js:25 max"},
{(const void*)w5713, "dials2.js:46 back"},
{(const void*)w5733, "dials2.js:97 max"},
{(const void*)w5782, "dials2.js:231 live"},
{(const void*)w5842, "dials2.js:377 function"},
{(const void*)w5850, "dials2.js:391 function"},
{(const void*)w5912, "dials.js:79 weave"},
{(const void*)w5928, "dials.js:111 press"},
{(const void*)w5946, "dials.js:153 live"},
{(const void*)w6001, "dials.js:297 at"},
{(const void*)w6081, "dials.js:398 X"},
{(const void*)w6157, "germanykit.js:5 snowOn"},
{(const void*)w6184, "form.js:43 rotate"},
{(const void*)w6200, "water.js:51 make"},
{(const void*)w6205, "water.js:59 sight"},
{(const void*)w6236, "germanyview.js:45 barge"},
{(const void*)f6321, "germanydom.js:36 h4"},
{(const void*)w6423, "alpsview.js:100 land_"},
{(const void*)w6525, "germanysights.js:106 paddle"},
{(const void*)w6569, "germanyland.js:13 rhine"},
{(const void*)w6654, "germanyregions.js:33 species"},
{(const void*)w6670, "germanylittles.js:10 bed"},
{(const void*)w6691, "germanylittles.js:52 hopharvest"},
{(const void*)w6936, "roadroom.js:18 meet"},
{(const void*)w7063, "figure.js:26 cough"},
{(const void*)w7241, "roadside.js:37 want"},
{(const void*)w7256, "roadside.js:64 kerb"},
{(const void*)g7516, "stationplays.js:93 function"}, {(const void*)w7516, "stationplays.js:93 function"},
{(const void*)g7547, "stationplays.js:109 function"}, {(const void*)w7547, "stationplays.js:109 function"},
{(const void*)w7550, "stationplays.js:112 when"},
{(const void*)w7574, "stationmoon.js:7 function"},
{(const void*)w7790, "stationlife.js:256 sign"},
{(const void*)w7824, "roadsky.js:47 startle"},
{(const void*)w7841, "africabeasts.js:78 ready3"},
{(const void*)w7944, "carart.js:1267 moveTo"},
{(const void*)w7994, "roaddust.js:37 soil"},
{(const void*)w8002, "roadage.js:42 lost"},
{(const void*)w8018, "roadage.js:53 function"},
{(const void*)w8032, "roadage.js:76 function"},
{(const void*)f8057, "roadage.js:100 on13"}, {(const void*)w8057, "roadage.js:100 on13"},
{(const void*)w8117, "cloudpaint.js:19 fb"},
{(const void*)w8142, "cloudpaint.js:139 function"},
{(const void*)w8155, "cloudpaint.js:165 ac"},
{(const void*)w8183, "clouds.js:93 function"},
{(const void*)w8241, "wild.js:13 when"},
{(const void*)w8264, "wild.js:58 washing"},
{(const void*)w8301, "wild.js:119 function"},
{(const void*)w8425, "light.js:181 get"},
{(const void*)w8434, "stills.js:15 constructor"},
{(const void*)w8571, "alpssights.js:105 r"},
{(const void*)w8624, "alpsvillage.js:83 snow"},
{(const void*)w8704, "alpslittles.js:6 table4"},
{(const void*)f8728, "alpslittles.js:47 r"},
{(const void*)w8790, "nevadaview.js:11 pen3"},
{(const void*)w8883, "nevadaview.js:252 sleeper"},
{(const void*)w8888, "nevadaview.js:255 lyingDog"},
{(const void*)w8999, "nevadaland.js:121 function"},
{(const void*)w9009, "nevadaland.js:144 function"},
{(const void*)w9023, "nevadaregions.js:6 dry"},
{(const void*)w9104, "nevadasights.js:40 function"},
{(const void*)w9107, "nevadasights.js:42 function"},
{(const void*)w9123, "nevadasights.js:60 skywheel"},
{(const void*)w9141, "nevadasights.js:81 function"},
{(const void*)w9162, "nevadasights.js:110 oldlodge"},
{(const void*)w9215, "nevadasights.js:165 hotspring"},
{(const void*)w9274, "nevadalittles.js:80 limo"},
{(const void*)w9286, "nevadalittles.js:94 gardeners"},
{(const void*)w9313, "nevadalittles.js:126 bearbin"},
{(const void*)w9365, "nevadalittles.js:187 javelinas"},
{(const void*)f9421, "nevadacity.js:110 h4"},
{(const void*)f9465, "africaplants.js:16 h4"},
{(const void*)w9466, "africaplants.js:17 camel"},
{(const void*)w9504, "africaplants.js:32 plantain"},
{(const void*)w9604, "africalittles.js:73 fireside"},
{(const void*)w9615, "africalittles.js:82 boardgame"},
{(const void*)w9619, "africalittles.js:85 nightgrill"},
{(const void*)w9700, "africaview.js:65 function"},
{(const void*)f9740, "stalls.js:17 up6"},
{(const void*)w9751, "stalls.js:22 function"},
{(const void*)w9760, "stalls.js:42 K_"},
{(const void*)w9850, "asiaview.js:30 rice"},
{(const void*)w9872, "asiaview.js:53 palm"},
{(const void*)w10170, "africaplaces.js:148 kasbah"},
{(const void*)w10183, "africaplaces.js:162 function"},
{(const void*)w10206, "africaplaces.js:194 strawhat"},
{(const void*)w10399, "asia.js:36 species"},
{(const void*)w10423, "asia.js:144 function"},
{(const void*)w10538, "floridaview.js:220 parasol2"},
{(const void*)w10563, "floridaview.js:245 function"},
{(const void*)w10585, "floridaview.js:269 vulturemeal"},
{(const void*)w10666, "floridaplaces.js:158 function"},
{(const void*)w10797, "floridaplaces.js:292 raccoons"},
{(const void*)w10808, "floridacity.js:8 isCity"},
{(const void*)w10919, "moonplace.js:10 under"},
{(const void*)w10955, "moonstamp.js:21 round"},
{(const void*)w11068, "moontown.js:97 class"},
{(const void*)w11075, "moontown.js:106 ramp"},
{(const void*)w11175, "moonlockview.js:9 function"},
{(const void*)w11176, "moonlockview.js:10 tone"},
{(const void*)w11195, "moonlockview.js:30 cabin"},
{(const void*)w11346, "dreamview.js:154 drill"},
{(const void*)w11398, "japankit.js:19 crop2"},
{(const void*)w11412, "japankit.js:51 function"},
{(const void*)f11475, "japantokyo.js:22 y"},
{(const void*)f11541, "japanplaces.js:14 nose"},
{(const void*)w11691, "japanlittles.js:84 salarymen"},
{(const void*)w11741, "japanlittles.js:133 function"},
{(const void*)w11746, "japanlittles.js:139 nanohana"},
{(const void*)w11759, "japanlittles.js:152 trafficlight"},
{(const void*)f12028, "moon.js:48 across2"}, {(const void*)w12028, "moon.js:48 across2"},
{(const void*)w12066, "moon.js:70 function"},
{(const void*)w12144, "moon.js:138 height"},
{(const void*)w12152, "moon.js:140 function"},
{(const void*)w12158, "moon.js:143 function"},
{(const void*)w12267, "moon.js:228 function"},
{(const void*)w12297, "form3.js:94 flank3"},
{(const void*)w12474, "scene.js:122 function"},
{(const void*)w12586, "sky.js:20 sheet9"},
{(const void*)w12593, "sky.js:42 show"},
{(const void*)w12666, "traffic.js:15 function"},
{(const void*)w12755, "traffic.js:232 nose"},
{(const void*)w12803, "traffic.js:290 function"},
{(const void*)w12883, "traffic.js:443 ustape"},
{(const void*)f13080, "eight.js:343 k"},
{(const void*)w13168, "young.js:146 rear"},
{(const void*)f13210, "young.js:595 w"},
{(const void*)w13247, "street.js:48 vent3"},
{(const void*)w13255, "street.js:110 rear"},
{(const void*)w13259, "street.js:157 draw"},
{(const void*)w13357, "icons.js:429 bonnet"},
{(const void*)w13390, "cars3.js:36 scales"},
{(const void*)w13647, "ride.js:1 warm"},
{(const void*)w13653, "herd.js:12 draw"},
{(const void*)w13683, "moonview.js:47 stamp"},
{(const void*)w13691, "moonview.js:59 far"},
{(const void*)w13767, "fall.js:5 function"},
{(const void*)w13768, "fall.js:5 function"},
{(const void*)w13785, "view.js:4 canAhead"},
{(const void*)w13814, "view.js:56 function"},
{(const void*)w13872, "clocks.js:22 v"},
{(const void*)w13912, "clocks.js:205 function"},
{(const void*)w14194, "shopthings.js:1 can"},
{(const void*)w14242, "shopthings.js:16 P29"},
{(const void*)w14296, "shopthings.js:102 spanner"},
{(const void*)f14372, "shopwrecks.js:74 C3"},
{(const void*)w14380, "shopwrecks.js:91 function"},
{(const void*)w14400, "heat.js:12 function"},
{(const void*)w14403, "heat.js:35 chip"},
{(const void*)f14551, "scene.js:582 Y"},
{(const void*)w14630, "ride.js:4 able"},
{(const void*)w14652, "ride.js:44 ahead"},
{(const void*)w14775, "garage.js:77 again"},
{(const void*)w14900, "surroundlife.js:7 hours"},
{(const void*)w14950, "surroundlife.js:58 function"},
{(const void*)w14956, "surroundlife.js:65 function"},
{(const void*)w15006, "surroundlife.js:117 function"},
{(const void*)w15012, "surroundlife.js:124 function"},
{(const void*)w15125, "surround.js:6 lim4"},
{(const void*)w15133, "surround.js:41 function"},
{(const void*)w15173, "surround.js:82 function"},
{(const void*)w15192, "surround.js:102 function"},
{(const void*)w15198, "surround.js:108 function"},
{(const void*)w15245, "surround.js:160 function"},
{(const void*)w15286, "surround.js:190 function"},
{(const void*)w15315, "surround.js:241 old2"},
{(const void*)w15352, "station.js:35 constructor"},
{(const void*)w15361, "station.js:37 cue"},
{(const void*)w15404, "station.js:133 function"},
{(const void*)w15508, "announcer.js:44 function"},
{(const void*)w15598, "stage.js:120 function"},
{(const void*)w15694, "tour.js:37 function"},
{(const void*)w15761, "tour.js:181 function"},
{(const void*)w15822, "builder.js:10 eveningsOf"},
{(const void*)w15907, "career.js:267 total"},
{(const void*)w16137, "career.js:596 mixJob"},
{(const void*)f16218, "career.js:902 d"},
{(const void*)w16321, "careerrun.js:6 function"},
{(const void*)w16331, "careerrun.js:21 open"},
{(const void*)f16348, "careerrun.js:52 add9"},
{(const void*)w16382, "shoprudy.js:1 LOW"},
{(const void*)w16447, "shopcar.js:19 page4"},
{(const void*)w16469, "shopmarta.js:35 function"},
{(const void*)w16583, "shopollie.js:79 burrow"},
{(const void*)w16664, "shopollie.js:178 function"},
{(const void*)w16803, "shophome.js:25 machine"},
{(const void*)w16876, "shophome.js:122 function"},
{(const void*)w16930, "shophome.js:146 function"},
{(const void*)w17068, "shoppaint.js:23 function"},
{(const void*)w17111, "shoplife.js:21 function"},
{(const void*)w17185, "shoplife.js:43 at"},
{(const void*)w17234, "shopvoice.js:6 lim7"},
{(const void*)w17352, "shop.js:61 next"},
{(const void*)w17543, "shopfilm.js:26 engine"},
{(const void*)w17574, "firstplaces.js:11 px2"},
{(const void*)w17609, "firstplaces.js:74 function"},
{(const void*)w17621, "firstplaces.js:94 function"},
{(const void*)w17685, "firstevening.js:40 function"},
{(const void*)w17805, "tin.js:45 count"},
{(const void*)w17809, "tin.js:53 sheets"},
{(const void*)w17832, "tin.js:96 function"},
{(const void*)w17878, "lastweek.js:66 function"},
{(const void*)w18082, "weekcard.js:175 function"},
{(const void*)w18085, "weekcard.js:175 function"},
{(const void*)w18165, "careerview.js:103 function"},
{(const void*)w18177, "careerview.js:120 race"},
{(const void*)w18277, "careerview.js:234 wall"},
{(const void*)w18283, "careerview.js:238 function"},
{(const void*)w18506, "main.js:329 function"},
{(const void*)w18508, "main.js:332 race"},
{(const void*)w18603, "main.js:418 open8"},
{(const void*)w18678, "main.js:566 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
