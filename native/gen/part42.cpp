#include "game.hpp"
// r 9384
Value f154(double n4_7516, Value o_7495) { Globals& G = *now_; 
return ({ const Value t2041[] = {get(o_7495, NM(72), SITE(1360)), Value(n4_7516)}; call(G.hash_29, undefined, t2041, uint32_t(2)); });
}
// function 9813
Value w159(const Call& c) { (void)c;   const Value c2_7538 = c.fn->held_()[0];  const Value t2151 = listOf(c[0]); Value x_7563 = element(t2151, 0.0); Value y_7564 = element(t2151, 1.0); Value e_7565 = c[1]; 
return ({ const Value t2152 = c2_7538; const Value t2153 = element(t2152, (truthy(e_7565) ? TX(87) : TX(88))); ({ const Value t2154[] = {x_7563, y_7564}; call(t2153, t2152, t2154, uint32_t(2)); }); });
}
// q2 10997
Value f198(Value l_7850, Value f3_7851, Value s2_7852, Value c2_7817, Value x_7813, Value m3_7815, Value y_7814) { if (missing(s2_7852)) s2_7852 = Value(true); 
(void)({ const Value t2765 = c2_7817; invoke(t2765, NM(132), SITE(1769), nullptr, uint32_t(0)); });
(void)({ const Value t2766 = l_7850; ({ const Value t2767[] = {Value(function(w199, "", 2, {c2_7817, x_7813, m3_7815, y_7814}, 2))}; invoke(t2766, NM(12), SITE(1770), t2767, uint32_t(1)); }); });
(void)({ const Value t2768 = c2_7817; invoke(t2768, NM(137), SITE(1771), nullptr, uint32_t(0)); });
(void)({ const Value t2769 = f3_7851; set(c2_7817, NM(49), t2769, SITE(1772)); t2769; });
(void)({ const Value t2770 = c2_7817; invoke(t2770, NM(134), SITE(1773), nullptr, uint32_t(0)); });
if (truthy(s2_7852)) {
(void)({ const Value t2771 = c2_7817; invoke(t2771, NM(136), SITE(1774), nullptr, uint32_t(0)); });
}
return undefined;
}
// gallery 12711
Value f216(Value K_8004, Value g_8005, Value after_8006) { Globals& G = *now_; 
const Value t3145 = K_8004; needObject(t3145); Value c2_8007 = get(t3145, NM(99), SITE(2034)); Value css11_8008 = get(t3145, NM(188), SITE(2035)); Value mixc12_8009 = get(t3145, NM(189), SITE(2036)); Value L2_8010 = get(t3145, NM(190), SITE(2037)); Value world_8011 = get(t3145, NM(90), SITE(2038)); Value PX_8012 = get(t3145, NM(260), SITE(2039)); Value PY_8013 = get(t3145, NM(261), SITE(2040)); Value f3_8014 = get(t3145, NM(154), SITE(2041)); Value dz_8015 = get(t3145, NM(249), SITE(2042)); double a2_8016 = ({ Value t3146 = get(g_8005, NM(81), SITE(2043)); Jmax(num(t3146), num(get(K_8004, NM(88), SITE(2044)))); }); double b_8017 = ({ Value t3147 = get(g_8005, NM(82), SITE(2045)); Jmin(num(t3147), num(get(K_8004, NM(89), SITE(2046)))); }); Value XS_8018 = ((b_8017 > a2_8016) ? ({ const Value t3148 = K_8004; ({ const Value t3149[] = {Value(a2_8016), Value(b_8017), Value(4.0)}; invoke(t3148, NM(339), SITE(2047), t3149, uint32_t(3)); }); }) : Value(array())); double n3_8019 = (num(lengthOf(XS_8018, SITE(2048))) - 1.0); Value con_8021 = ({ const Value t3150 = L2_8010; ({ const Value t3151[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3150, NM(229), SITE(2049), t3151, uint32_t(1)); }); });
if (truthy(({ const bool t3152 = (b_8017 <= a2_8016); !t3152 ? Value(t3152) : after_8006; }))) {
return undefined;
}

if (!truthy(after_8006)) {
{
double z_8036 = 80.0; double m4_8037 = (num(f3_8014) / num(add(Value(z_8036), dz_8015))); double A3_8038 = (num(get(g_8005, NM(81), SITE(2050))) - 110.0); Value B8_8039 = add(get(g_8005, NM(82), SITE(2051)), Value(110.0)); Value sd_8040 = get(world_8011, NM(72), SITE(2052)); double xa_8042 = Jmax(A3_8038, (({ Value t3154 = get(K_8004, NM(81), SITE(2053)); (num(t3154) - (({ Value t3153 = get(K_8004, NM(81), SITE(2054)); (num(t3153) - num(get(K_8004, NM(88), SITE(2055)))); }) * 1.7)); }) - 30.0)); double xb_8043 = Jmin(num(B8_8039), num(add(({ Value t3156 = get(K_8004, NM(81), SITE(2056)); add(t3156, Value((({ Value t3155 = get(K_8004, NM(89), SITE(2057)); (num(t3155) - num(get(K_8004, NM(81), SITE(2058)))); }) * 1.7))); }), Value(30.0)))); double nn_8044 = Jmax(4.0, std::ceil(((xb_8043 - xa_8042) / 5.0)));
if ((xb_8043 <= xa_8042)) {
return undefined;
}
(void)({ const Value t3157 = c2_8007; invoke(t3157, NM(132), SITE(2059), nullptr, uint32_t(0)); });
{ double i_8048 = 0.0;
for (; (i_8048 <= nn_8044); (i_8048 = (i_8048 + 1.0))) {
{
double X_8049 = (xa_8042 + (((xb_8043 - xa_8042) * i_8048) / nn_8044));
(void)({ const Value t3159 = c2_8007; ({ const Value t3160[] = {({ const Value t3161[] = {Value(X_8049), Value(z_8036)}; call(PX_8012, undefined, t3161, uint32_t(2)); }), ({ const Value t3162[] = {({ Value t3163 = f217(Value(X_8049), world_8011); add(t3163, Value(f219(X_8049, A3_8038, g_8005, B8_8039, sd_8040))); }), Value(z_8036)}; call(PY_8013, undefined, t3162, uint32_t(2)); })}; invoke(t3159, NM(138), SITE(2060), t3160, uint32_t(2)); }); });
}
} }
for (Walk t3164(listed({Value(xb_8043), Value(xa_8042)})); t3164.next();) { Value X_8050 = t3164.now();
(void)({ const Value t3165 = c2_8007; ({ const Value t3166[] = {({ const Value t3167[] = {X_8050, Value(z_8036)}; call(PX_8012, undefined, t3167, uint32_t(2)); }), ({ const Value t3168[] = {Value((num(f217(X_8050, world_8011)) - 4.4)), Value(z_8036)}; call(PY_8013, undefined, t3168, uint32_t(2)); })}; invoke(t3165, NM(138), SITE(2061), t3166, uint32_t(2)); }); });
}
(void)({ const Value t3169 = c2_8007; invoke(t3169, NM(137), SITE(2062), nullptr, uint32_t(0)); });
(void)({ const Value t3171 = ({ const Value t3170[] = {get(K_8004, NM(336), SITE(2063))}; call(css11_8008, undefined, t3170, uint32_t(1)); }); set(c2_8007, NM(49), t3171, SITE(2064)); t3171; });
(void)({ const Value t3172 = c2_8007; invoke(t3172, NM(134), SITE(2065), nullptr, uint32_t(0)); });
(void)({ const Value t3175 = ({ const Value t3173[] = {({ const Value t3174[] = {get(K_8004, NM(195), SITE(2066)), get(K_8004, NM(336), SITE(2067)), Value(0.35)}; call(mixc12_8009, undefined, t3174, uint32_t(3)); }), Value(0.8)}; call(css11_8008, undefined, t3173, uint32_t(2)); }); set(c2_8007, NM(131), t3175, SITE(2068)); t3175; });
(void)({ const double t3176 = 0.9; set(c2_8007, NM(135), Value(t3176), SITE(2069)); t3176; });
(void)({ const Value t3177 = c2_8007; invoke(t3177, NM(136), SITE(2070), nullptr, uint32_t(0)); });
Value S37_8045 = made(SHAPE(28), {listed({construct(global(NM(342), SITE(2071)), nullptr, uint32_t(0)), (less(get(K_8004, NM(300), SITE(2072)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(342), SITE(2073)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G14_8046 = 6.5;
{ double i_8051 = std::floor((xa_8042 / G14_8046));
for (; ((i_8051 * G14_8046) < xb_8043); (i_8051 = (i_8051 + 1.0))) {
{
double X_8052 = (({ double t3180 = i_8051; (t3180 + (0.7 * num(({ const Value t3179[] = {sd_8040, Value(852.0), Value(i_8051)}; call(G.hash_29, undefined, t3179, uint32_t(3)); })))); }) * G14_8046); double up6_8053 = f219(X_8052, A3_8038, g_8005, B8_8039, sd_8040); Value q2_8054 = ({ const Value t3181[] = {sd_8040, Value(853.0), Value(i_8051)}; call(G.hash_29, undefined, t3181, uint32_t(3)); });
if (((up6_8053 < 5.0) || less(q2_8054, Value(0.62), 1))) {
continue;
}
Value k_8055 = (less(q2_8054, Value(0.42), 0) ? TX(90) : TX(95)); Value l_8056 = ({ Value t3183 = ({ Value t3182 = get(K_8004, NM(239), SITE(2074)); element(t3182, (equal(k_8055, TX(90)) ? TX(136) : k_8055)); }); element(t3183, double(i32(i_8051) & i32(3.0))); }); double T4_8057 = ((equal(k_8055, TX(90)) ? (5.0 + (5.0 * num(({ const Value t3184[] = {sd_8040, Value(854.0), Value(i_8051)}; call(G.hash_29, undefined, t3184, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3185[] = {sd_8040, Value(854.0), Value(i_8051)}; call(G.hash_29, undefined, t3185, uint32_t(3)); }))))) * m4_8037); double u_8058 = (0.45 + (0.55 * num(({ const Value t3186[] = {sd_8040, Value(855.0), Value(i_8051)}; call(G.hash_29, undefined, t3186, uint32_t(3)); }))));
(void)({ const Value t3187 = K_8004; ({ const Value t3188[] = {element(element(S37_8045, k_8055), 0.0), l_8056, ({ const Value t3189[] = {Value(X_8052), Value(z_8036)}; call(PX_8012, undefined, t3189, uint32_t(2)); }), add(({ const Value t3190[] = {add(f217(Value(X_8052), world_8011), Value((up6_8053 * u_8058))), Value(z_8036)}; call(PY_8013, undefined, t3190, uint32_t(2)); }), Value(2.0)), Value(T4_8057)}; invoke(t3187, NM(242), SITE(2075), t3188, uint32_t(5)); }); });
}
} }
for (Keys t3191(S37_8045); t3191.next();) { Value k_8059 = t3191.now();
{
(void)({ const Value t3196 = ({ const Value t3192[] = {({ const Value t3193[] = {({ const Value t3194 = L2_8010; ({ const Value t3195[] = {element(element(S37_8045, k_8059), 1.0)}; invoke(t3194, NM(229), SITE(2076), t3195, uint32_t(1)); }); }), get(L2_8010, NM(62), SITE(2077)), Value((0.5 * (1.0 - num(get(L2_8010, NM(223), SITE(2078))))))}; call(mixc12_8009, undefined, t3193, uint32_t(3)); })}; call(css11_8008, undefined, t3192, uint32_t(1)); }); set(c2_8007, NM(49), t3196, SITE(2079)); t3196; });
(void)({ const Value t3197 = c2_8007; ({ const Value t3198[] = {element(element(S37_8045, k_8059), 0.0)}; invoke(t3197, NM(134), SITE(2080), t3198, uint32_t(1)); }); });
(void)({ const double t3199 = 0.7; set(c2_8007, NM(135), Value(t3199), SITE(2081)); t3199; });
(void)({ const Value t3201 = ({ const Value t3200[] = {get(K_8004, NM(195), SITE(2082)), Value(0.3)}; call(css11_8008, undefined, t3200, uint32_t(2)); }); set(c2_8007, NM(131), t3201, SITE(2083)); t3201; });
(void)({ const Value t3202 = c2_8007; ({ const Value t3203[] = {element(element(S37_8045, k_8059), 0.0)}; invoke(t3202, NM(136), SITE(2084), t3203, uint32_t(1)); }); });
}
}
if ((b_8017 <= a2_8016)) {
return undefined;
}
(void)f218(37.0, 0.0, 37.0, 5.4, ({ const Value t3204[] = {con_8021, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc12_8009, undefined, t3204, uint32_t(3)); }), undefined, c2_8007, n3_8019, XS_8018, PX_8012, PY_8013, css11_8008, K_8004, world_8011);
(void)f218(37.0, 5.4, 27.6, 5.3, ({ const Value t3205[] = {con_8021, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc12_8009, undefined, t3205, uint32_t(3)); }), Value(false), c2_8007, n3_8019, XS_8018, PX_8012, PY_8013, css11_8008, K_8004, world_8011);
if (less(get(L2_8010, NM(179), SITE(2085)), Value(0.01), 1)) {
{
(void)({ const Value t3207 = ({ const Value t3206[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L2_8010, NM(179), SITE(2086)))))}; call(css11_8008, undefined, t3206, uint32_t(2)); }); set(c2_8007, NM(49), t3207, SITE(2087)); t3207; });
{ double X_8060 = (std::ceil((a2_8016 / 12.0)) * 12.0);
for (; (X_8060 < b_8017); (void)(X_8060 = (X_8060 + 12.0))) {
(void)({ const Value t3209 = c2_8007; ({ const Value t3210[] = {({ const Value t3211[] = {Value(X_8060), Value(34.0)}; call(PX_8012, undefined, t3211, uint32_t(2)); }), ({ const Value t3212[] = {add(f217(Value(X_8060), world_8011), Value(5.1)), Value(34.0)}; call(PY_8013, undefined, t3212, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3209, NM(235), SITE(2088), t3210, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f218(27.4, 5.3, 27.4, 6.3, con_8021, undefined, c2_8007, n3_8019, XS_8018, PX_8012, PY_8013, css11_8008, K_8004, world_8011);
(void)f218(27.4, 6.3, 40.0, 8.2, (less(get(K_8004, NM(300), SITE(2092)), Value(0.2), 1) ? ({ const Value t3213[] = {get(L2_8010, NM(62), SITE(2089)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L2_8010, NM(223), SITE(2090))))))}; call(mixc12_8009, undefined, t3213, uint32_t(3)); }) : ({ const Value t3214 = L2_8010; ({ const Value t3215[] = {listed({Value(104.0), Value(116.0), Value(70.0)})}; invoke(t3214, NM(229), SITE(2091), t3215, uint32_t(1)); }); })), undefined, c2_8007, n3_8019, XS_8018, PX_8012, PY_8013, css11_8008, K_8004, world_8011);
double m3_8023 = (num(f3_8014) / num(add(Value(27.4), dz_8015))); double blur3_8024 = ((num(get(K_8004, NM(343), SITE(2093))) * m3_8023) * 0.5);
(void)({ const Value t3219 = ({ const Value t3216[] = {({ const Value t3217[] = {con_8021, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc12_8009, undefined, t3217, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3218[] = {Value((blur3_8024 / 20.0))}; call(G.clamp_25, undefined, t3218, uint32_t(1)); })))))}; call(css11_8008, undefined, t3216, uint32_t(2)); }); set(c2_8007, NM(49), t3219, SITE(2094)); t3219; });
(void)({ const Value t3220 = get(K_8004, NM(196), SITE(2095)); set(c2_8007, NM(131), t3220, SITE(2096)); t3220; });
(void)({ const double t3221 = 0.8; set(c2_8007, NM(135), Value(t3221), SITE(2097)); t3221; });
{ double X_8061 = (std::ceil((a2_8016 / 7.0)) * 7.0);
for (; (X_8061 <= b_8017); (void)(X_8061 = (X_8061 + 7.0))) {
{
Value x_8062 = ({ const Value t3223[] = {Value(X_8061), Value(27.4)}; call(PX_8012, undefined, t3223, uint32_t(2)); }); Value y_8063 = ({ const Value t3224[] = {f217(Value(X_8061), world_8011), Value(27.4)}; call(PY_8013, undefined, t3224, uint32_t(2)); }); double w_8064 = ((0.42 * m3_8023) + blur3_8024);
(void)({ const Value t3225 = c2_8007; invoke(t3225, NM(132), SITE(2098), nullptr, uint32_t(0)); });
(void)({ const Value t3226 = c2_8007; ({ const Value t3227[] = {Value((num(x_8062) - (w_8064 / 2.0))), Value((num(y_8063) - (5.3 * m3_8023))), Value(w_8064), Value((5.3 * m3_8023))}; invoke(t3226, NM(227), SITE(2099), t3227, uint32_t(4)); }); });
(void)({ const Value t3228 = c2_8007; invoke(t3228, NM(134), SITE(2100), nullptr, uint32_t(0)); });
if ((blur3_8024 < 5.0)) {
(void)({ const Value t3229 = c2_8007; invoke(t3229, NM(136), SITE(2101), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w216(const Call& c) { (void)c;  return Value(f216(c[0], c[1], c[2])); }
// strip4 12714
Value f218(double z1_8026, double h1_8027, double z2_8028, double h22_8029, Value col_8030, Value line8_8031, Value c2_8007, double n3_8019, Value XS_8018, Value PX_8012, Value PY_8013, Value css11_8008, Value K_8004, Value world_8011) { if (missing(line8_8031)) line8_8031 = Value(true); 
(void)({ const Value t3232 = c2_8007; invoke(t3232, NM(132), SITE(2103), nullptr, uint32_t(0)); });
{ double i_8032 = 0.0;
for (; (i_8032 <= n3_8019); (i_8032 = (i_8032 + 1.0))) {
{
Value X_8033 = element(XS_8018, i_8032);
(void)({ const Value t3234 = c2_8007; ({ const Value t3235[] = {({ const Value t3236[] = {X_8033, Value(z1_8026)}; call(PX_8012, undefined, t3236, uint32_t(2)); }), ({ const Value t3237[] = {add(f217(X_8033, world_8011), Value(h1_8027)), Value(z1_8026)}; call(PY_8013, undefined, t3237, uint32_t(2)); })}; invoke(t3234, NM(138), SITE(2104), t3235, uint32_t(2)); }); });
}
} }
{ double i_8034 = n3_8019;
for (; (i_8034 >= 0.0); (i_8034 = (i_8034 - 1.0))) {
{
Value X_8035 = element(XS_8018, i_8034);
(void)({ const Value t3239 = c2_8007; ({ const Value t3240[] = {({ const Value t3241[] = {X_8035, Value(z2_8028)}; call(PX_8012, undefined, t3241, uint32_t(2)); }), ({ const Value t3242[] = {add(f217(X_8035, world_8011), Value(h22_8029)), Value(z2_8028)}; call(PY_8013, undefined, t3242, uint32_t(2)); })}; invoke(t3239, NM(138), SITE(2105), t3240, uint32_t(2)); }); });
}
} }
(void)({ const Value t3243 = c2_8007; invoke(t3243, NM(137), SITE(2106), nullptr, uint32_t(0)); });
(void)({ const Value t3245 = ({ const Value t3244[] = {col_8030}; call(css11_8008, undefined, t3244, uint32_t(1)); }); set(c2_8007, NM(49), t3245, SITE(2107)); t3245; });
(void)({ const Value t3246 = c2_8007; invoke(t3246, NM(134), SITE(2108), nullptr, uint32_t(0)); });
if (truthy(line8_8031)) {
{
(void)({ const Value t3247 = get(K_8004, NM(196), SITE(2109)); set(c2_8007, NM(131), t3247, SITE(2110)); t3247; });
(void)({ const double t3248 = 0.9; set(c2_8007, NM(135), Value(t3248), SITE(2111)); t3248; });
(void)({ const Value t3249 = c2_8007; invoke(t3249, NM(136), SITE(2112), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16677
Value w262(const Call& c) { (void)c;   Box* top2_8356 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_8361 = c.fn->held_()[1]; Box* b_8431 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_8432 = c[0]; Value i_8433 = c[1]; 
if (({ double t4252 = std::fabs((num(x2_8432) - num(top2_8356->v))); (t4252 < std::fabs(({ Value t4251 = element(X_8361, b_8431->v); (num(t4251) - num(top2_8356->v)); }))); })) {
(void)(b_8431->v = i_8433);
}
return undefined;
}
// function 16769
Value w267(const Call& c) { (void)c;     Value o_8479 = c[0]; 
return get(o_8479, NM(409), SITE(2727));
}
// function 16845
Value w279(const Call& c) { (void)c;   Box* top2_8356 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8541 = c[0]; 
return Value(({ Value t4372 = get(q2_8541, NM(0), SITE(2786)); less(t4372, top2_8356->v, 0); }));
}
// put5 17067
Value f363(Value s2_8801, Value p_8802, Value q2_8803, Value r_8798) { Globals& G = *now_; 
Value A3_8804 = element(G.SHAPES_36, p_8802); Value B8_8805 = element(G.SHAPES_36, q2_8803);
if (({ Value t4690 = get(A3_8804, NM(86), SITE(3073)); !equal(t4690, get(B8_8805, NM(86), SITE(3074))); })) {
(void)({ const Value t4691 = r_8798; ({ const Value t4692[] = {made(SHAPE(60), {Value((num(s2_8801) - num(({ const Value t4693[] = {p_8802, q2_8803}; call(G.taper_57, undefined, t4693, uint32_t(2)); })))), Value(1.0), get(A3_8804, NM(86), SITE(3075)), get(B8_8805, NM(86), SITE(3076))})}; invoke(t4691, NM(5), SITE(3077), t4692, uint32_t(1)); }); });
}
if (({ Value t4694 = get(A3_8804, NM(191), SITE(3078)); !equal(t4694, get(B8_8805, NM(191), SITE(3079))); })) {
(void)({ const Value t4695 = r_8798; ({ const Value t4696[] = {made(SHAPE(60), {add(s2_8801, ({ const Value t4697[] = {p_8802, q2_8803}; call(G.taper_57, undefined, t4697, uint32_t(2)); })), Value((-1.0)), get(B8_8805, NM(191), SITE(3080)), get(A3_8804, NM(191), SITE(3081))})}; invoke(t4695, NM(5), SITE(3082), t4696, uint32_t(1)); }); });
}
return undefined;
}
// q2 17217
double f397(Value a2_8932) { Globals& G = *now_; 
return ({ double t4802 = Jmod(num(a2_8932), 360.0); (t4802 * G.RAD2_514); });
}
// bust 17455
Value f408(Value c2_9046, Value T4_9047, Value x_9048, Value y_9049, Value id_9050, Value look7_9051, Value o_9052) { Globals& G = *now_; if (missing(o_9052)) o_9052 = Value(object()); 
Value sk_9053 = ({ Value t5032 = G.SKIN2_542; element(t5032, ({ const Value t5030[] = {({ const Value t5031 = element(G.LOOK2_549, look7_9051); truthy(t5031) ? t5031 : get(G.LOOK2_549, NM(511), SITE(3293)); }), id_9050, Value(1.0)}; call(G.of_541, undefined, t5030, uint32_t(3)); })); }); Value k_9054 = ({ const Value t5033 = get(o_9052, NM(107), SITE(3294)); truthy(t5033) ? t5033 : Value(1.0); });
if (equal(get(o_9052, NM(512), SITE(3295)), Value(2.0))) {
{
(void)({ const Value t5035 = ({ const Value t5034[] = {TX(209)}; call(T4_9047, undefined, t5034, uint32_t(1)); }); set(c2_9046, NM(49), t5035, SITE(3296)); t5035; });
(void)({ const Value t5036 = c2_9046; ({ const Value t5037[] = {Value((num(x_9048) - 0.3)), Value((num(y_9049) - 0.75)), Value(0.1), Value(0.52)}; invoke(t5036, NM(235), SITE(3297), t5037, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_9052, NM(512), SITE(3298)), Value(0.0))) {
{
(void)({ const Value t5039 = ({ const Value t5038[] = {TX(221)}; call(T4_9047, undefined, t5038, uint32_t(1)); }); set(c2_9046, NM(49), t5039, SITE(3299)); t5039; });
(void)({ const Value t5040 = c2_9046; invoke(t5040, NM(132), SITE(3300), nullptr, uint32_t(0)); });
(void)({ const Value t5041 = c2_9046; ({ const Value t5042[] = {Value((num(x_9048) - 0.34)), Value((num(y_9049) - 0.75))}; invoke(t5041, NM(139), SITE(3301), t5042, uint32_t(2)); }); });
(void)({ const Value t5043 = c2_9046; ({ const Value t5044[] = {Value((num(x_9048) - 0.36)), Value((num(y_9049) - 0.12))}; invoke(t5043, NM(138), SITE(3302), t5044, uint32_t(2)); }); });
(void)({ const Value t5045 = c2_9046; ({ const Value t5046[] = {Value((num(x_9048) - 0.36)), add(y_9049, Value(0.0)), Value((num(x_9048) - 0.26)), y_9049}; invoke(t5045, NM(322), SITE(3303), t5046, uint32_t(4)); }); });
(void)({ const Value t5047 = c2_9046; ({ const Value t5048[] = {Value((num(x_9048) - 0.16)), Value((num(y_9049) - 0.75))}; invoke(t5047, NM(138), SITE(3304), t5048, uint32_t(2)); }); });
(void)({ const Value t5049 = c2_9046; invoke(t5049, NM(134), SITE(3305), nullptr, uint32_t(0)); });
(void)({ const Value t5050 = c2_9046; invoke(t5050, NM(132), SITE(3306), nullptr, uint32_t(0)); });
(void)({ const Value t5051 = c2_9046; ({ const Value t5052[] = {Value((num(x_9048) - 0.25)), add(y_9049, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU11_534)}; invoke(t5051, NM(133), SITE(3307), t5052, uint32_t(7)); }); });
(void)({ const Value t5053 = c2_9046; invoke(t5053, NM(134), SITE(3308), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t5057 = ({ const Value t5054[] = {({ const Value t5056 = get(o_9052, NM(102), SITE(3309)); truthy(t5056) ? t5056 : ({ const Value t5055[] = {G.SHIRT_544, id_9050, Value(2.0)}; call(G.of_541, undefined, t5055, uint32_t(3)); }); })}; call(T4_9047, undefined, t5054, uint32_t(1)); }); set(c2_9046, NM(49), t5057, SITE(3310)); t5057; });
(void)({ const Value t5058 = c2_9046; invoke(t5058, NM(132), SITE(3311), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = c2_9046; ({ const Value t5060[] = {Value((num(x_9048) - (0.2 * num(k_9054)))), Value((num(y_9049) - 0.7))}; invoke(t5059, NM(139), SITE(3312), t5060, uint32_t(2)); }); });
(void)({ const Value t5061 = c2_9046; ({ const Value t5062[] = {Value((num(x_9048) - (0.24 * num(k_9054)))), Value((num(y_9049) - 0.14)), Value((num(x_9048) - 0.07)), Value((num(y_9049) - 0.1))}; invoke(t5061, NM(322), SITE(3313), t5062, uint32_t(4)); }); });
(void)({ const Value t5063 = c2_9046; ({ const Value t5064[] = {add(x_9048, Value(0.06)), Value((num(y_9049) - 0.1))}; invoke(t5063, NM(138), SITE(3314), t5064, uint32_t(2)); }); });
(void)({ const Value t5065 = c2_9046; ({ const Value t5066[] = {add(x_9048, Value((0.2 * num(k_9054)))), Value((num(y_9049) - 0.16)), add(x_9048, Value((0.18 * num(k_9054)))), Value((num(y_9049) - 0.7))}; invoke(t5065, NM(322), SITE(3315), t5066, uint32_t(4)); }); });
(void)({ const Value t5067 = c2_9046; invoke(t5067, NM(134), SITE(3316), nullptr, uint32_t(0)); });
if (truthy(get(o_9052, NM(513), SITE(3317)))) {
{
(void)({ const Value t5068 = get(c2_9046, NM(49), SITE(3318)); set(c2_9046, NM(131), t5068, SITE(3319)); t5068; });
(void)({ const double t5069 = 0.085; set(c2_9046, NM(135), Value(t5069), SITE(3320)); t5069; });
(void)({ const Value t5070 = TX(70); set(c2_9046, NM(130), t5070, SITE(3321)); t5070; });
(void)({ const Value t5071[] = {c2_9046, listed({listed({x_9048, Value((num(y_9049) - 0.2))}), listed({add(x_9048, Value(0.17)), Value((num(y_9049) - 0.44))}), listed({add(x_9048, Value(0.42)), Value((num(y_9049) - 0.34))})})}; call(G.line2_548, undefined, t5071, uint32_t(2)); });
(void)({ const Value t5072 = c2_9046; invoke(t5072, NM(136), SITE(3322), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ({ const Value t5073[] = {TX(222)}; call(T4_9047, undefined, t5073, uint32_t(1)); }); set(c2_9046, NM(131), t5074, SITE(3323)); t5074; });
(void)({ const double t5075 = 0.04; set(c2_9046, NM(135), Value(t5075), SITE(3324)); t5075; });
(void)({ const Value t5076[] = {c2_9046, listed({listed({add(x_9048, Value(0.36)), Value((num(y_9049) - 0.5))}), listed({add(x_9048, Value(0.5)), Value((num(y_9049) - 0.2))})})}; call(G.line2_548, undefined, t5076, uint32_t(2)); });
(void)({ const Value t5077 = c2_9046; invoke(t5077, NM(136), SITE(3325), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5079 = ({ const Value t5078[] = {sk_9053}; call(T4_9047, undefined, t5078, uint32_t(1)); }); set(c2_9046, NM(49), t5079, SITE(3326)); t5079; });
(void)({ const Value t5080 = c2_9046; invoke(t5080, NM(132), SITE(3327), nullptr, uint32_t(0)); });
(void)({ const Value t5081 = c2_9046; ({ const Value t5082[] = {Value((num(x_9048) - 0.055)), Value((num(y_9049) - 0.13)), Value(0.1), Value(0.12)}; invoke(t5081, NM(227), SITE(3328), t5082, uint32_t(4)); }); });
(void)({ const Value t5083 = c2_9046; ({ const Value t5084[] = {add(x_9048, Value(0.01)), add(y_9049, Value(0.1)), Value((0.1 * num(k_9054))), Value((0.125 * num(k_9054))), Value((-0.12)), Value(0.0), Value(G.TAU11_534)}; invoke(t5083, NM(133), SITE(3329), t5084, uint32_t(7)); }); });
(void)({ const Value t5085 = c2_9046; invoke(t5085, NM(134), SITE(3330), nullptr, uint32_t(0)); });
(void)({ const Value t5086 = c2_9046; invoke(t5086, NM(132), SITE(3331), nullptr, uint32_t(0)); });
(void)({ const Value t5087 = c2_9046; ({ const Value t5088[] = {add(x_9048, Value((0.1 * num(k_9054)))), add(y_9049, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU11_534)}; invoke(t5087, NM(146), SITE(3332), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = c2_9046; invoke(t5089, NM(134), SITE(3333), nullptr, uint32_t(0)); });
(void)({ const Value t5092 = ({ const Value t5090[] = {({ const Value t5091[] = {G.HAIR2_543, id_9050, Value(3.0)}; call(G.of_541, undefined, t5091, uint32_t(3)); })}; call(T4_9047, undefined, t5090, uint32_t(1)); }); set(c2_9046, NM(49), t5092, SITE(3334)); t5092; });
(void)({ const Value t5093 = c2_9046; invoke(t5093, NM(132), SITE(3335), nullptr, uint32_t(0)); });
bool long3_9055 = less(({ const Value t5094[] = {Value(double(i32(num(id_9050)) | i32(0.0))), Value(55.0)}; call(G.hash_29, undefined, t5094, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t5095 = c2_9046; ({ const Value t5096[] = {x_9048, add(y_9049, Value(0.12)), Value((0.115 * num(k_9054))), Value(0.5), Value((M_PI * (long3_9055 ? 1.35 : 1.15)))}; invoke(t5095, NM(146), SITE(3336), t5096, uint32_t(5)); }); });
(void)({ const Value t5097 = c2_9046; ({ const Value t5098[] = {Value((num(x_9048) - 0.02)), add(y_9049, Value(0.09))}; invoke(t5097, NM(138), SITE(3337), t5098, uint32_t(2)); }); });
(void)({ const Value t5099 = c2_9046; invoke(t5099, NM(134), SITE(3338), nullptr, uint32_t(0)); });
if (long3_9055) {
{
(void)({ const Value t5100 = c2_9046; invoke(t5100, NM(132), SITE(3339), nullptr, uint32_t(0)); });
(void)({ const Value t5101 = c2_9046; ({ const Value t5102[] = {Value((num(x_9048) - 0.08)), Value((num(y_9049) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU11_534)}; invoke(t5101, NM(133), SITE(3340), t5102, uint32_t(7)); }); });
(void)({ const Value t5103 = c2_9046; invoke(t5103, NM(134), SITE(3341), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bubble 22090
Value w491(const Call& c) { Globals& G = *now_; (void)c;     Value K_9733 = c[0]; const Value t6733 = listOf(c[1]); Value X_9734 = element(t6733, 0.0); Value Y_9735 = element(t6733, 1.0); Value R3_9736 = c[2]; Value col_9737 = c[3]; Value n3_9738 = c[4]; Value dark4_9739 = c[5]; 
const Value t6734 = K_9733; needObject(t6734); Value c2_9740 = get(t6734, NM(99), SITE(4617)); Value w_9741 = get(t6734, NM(32), SITE(4618)); bool big3_9742 = less(w_9741, Value(0.11), 0);
(void)({ const Value t6735 = c2_9740; invoke(t6735, NM(132), SITE(4619), nullptr, uint32_t(0)); });
(void)({ const Value t6736 = c2_9740; ({ const Value t6737[] = {Value((num(X_9734) - (num(R3_9736) * 0.62))), Value((num(Y_9735) - (num(R3_9736) * 0.86)))}; invoke(t6736, NM(139), SITE(4620), t6737, uint32_t(2)); }); });
(void)({ const Value t6738 = c2_9740; ({ const Value t6739[] = {add(X_9734, Value((num(R3_9736) * 0.56))), Value((num(Y_9735) - (num(R3_9736) * 0.9)))}; invoke(t6738, NM(138), SITE(4621), t6739, uint32_t(2)); }); });
(void)({ const Value t6740 = col_9737; set(c2_9740, NM(131), t6740, SITE(4622)); t6740; });
(void)({ const Value t6742 = ({ const Value t6741[] = {Value(0.05), Value((1.1 * num(w_9741)))}; call(G.max2_671, undefined, t6741, uint32_t(2)); }); set(c2_9740, NM(135), t6742, SITE(4623)); t6742; });
(void)({ const Value t6743 = c2_9740; invoke(t6743, NM(136), SITE(4624), nullptr, uint32_t(0)); });
(void)({ const Value t6744 = c2_9740; invoke(t6744, NM(132), SITE(4625), nullptr, uint32_t(0)); });
(void)({ const Value t6745 = c2_9740; ({ const Value t6746[] = {X_9734, Y_9735, R3_9736, Value(0.0), Value(G.TAU14_667)}; invoke(t6745, NM(146), SITE(4626), t6746, uint32_t(5)); }); });
(void)({ const Value t6749 = (truthy(dark4_9739) ? TX(309) : glue({TX(73), Value(double(i32((178.0 + (77.0 * num(n3_9738)))) | i32(0.0))), TX(25), Value(double(i32((214.0 + (14.0 * num(n3_9738)))) | i32(0.0))), TX(25), Value(double(i32((232.0 - (42.0 * num(n3_9738)))) | i32(0.0))), TX(25), ({ const Value t6747 = Value((0.15 + (0.16 * num(n3_9738)))); ({ const Value t6748[] = {Value(3.0)}; invoke(t6747, NM(145), SITE(4627), t6748, uint32_t(1)); }); }), TX(74)})); set(c2_9740, NM(49), t6749, SITE(4628)); t6749; });
(void)({ const Value t6750 = c2_9740; invoke(t6750, NM(134), SITE(4629), nullptr, uint32_t(0)); });
(void)({ const Value t6751 = TX(310); set(c2_9740, NM(131), t6751, SITE(4630)); t6751; });
(void)({ const Value t6753 = ({ const Value t6752[] = {Value(0.011), Value((0.8 * num(w_9741)))}; call(G.max2_671, undefined, t6752, uint32_t(2)); }); set(c2_9740, NM(135), t6753, SITE(4631)); t6753; });
(void)({ const Value t6754 = c2_9740; invoke(t6754, NM(136), SITE(4632), nullptr, uint32_t(0)); });
if (big3_9742) {
{
(void)({ const Value t6755 = c2_9740; invoke(t6755, NM(132), SITE(4633), nullptr, uint32_t(0)); });
(void)({ const Value t6756 = c2_9740; ({ const Value t6757[] = {X_9734, Y_9735, Value((num(R3_9736) * 0.8)), Value(1.75), Value(2.65)}; invoke(t6756, NM(146), SITE(4634), t6757, uint32_t(5)); }); });
(void)({ const Value t6758 = TX(311); set(c2_9740, NM(131), t6758, SITE(4635)); t6758; });
(void)({ const Value t6760 = ({ const Value t6759[] = {Value(0.018), Value((0.9 * num(w_9741)))}; call(G.max2_671, undefined, t6759, uint32_t(2)); }); set(c2_9740, NM(135), t6760, SITE(4636)); t6760; });
(void)({ const Value t6761 = c2_9740; invoke(t6761, NM(136), SITE(4637), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// straw 22271
Value f497(Value a2_9793, Value b_9794, Value S37_9772, Value tint4_9767, Value c2_9764, Value w_9765, Value line8_9768) { Globals& G = *now_; 
Value p_9795 = listed({add(element(S37_9772, 0.0), Value(0.13)), add(element(S37_9772, 1.0), Value(0.1))}); Value d_9796 = ({ const Value t6949[] = {Value((num(element(p_9795, 0.0)) - num(a2_9793))), Value((num(element(p_9795, 1.0)) - num(b_9794)))}; call(G.hypot2_674, undefined, t6949, uint32_t(2)); });
if (less(d_9796, Value(0.36), 1)) {
{
(void)({ Value t6951 = listed({listed({a2_9793, b_9794}), listed({add(a2_9793, Value(0.02)), add(b_9794, Value(0.1))})}); f495(t6951, 0.014, ({ const Value t6950[] = {TX(323)}; call(tint4_9767, undefined, t6950, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
}
(void)({ const Value t6953 = ({ const Value t6952[] = {TX(323)}; call(tint4_9767, undefined, t6952, uint32_t(1)); }); set(c2_9764, NM(131), t6953, SITE(4784)); t6953; });
(void)({ const Value t6955 = ({ const Value t6954[] = {Value(0.014), Value((0.9 * num(w_9765)))}; call(G.max2_671, undefined, t6954, uint32_t(2)); }); set(c2_9764, NM(135), t6955, SITE(4785)); t6955; });
(void)({ const Value t6956 = c2_9764; invoke(t6956, NM(132), SITE(4786), nullptr, uint32_t(0)); });
(void)({ const Value t6957 = c2_9764; ({ const Value t6958[] = {a2_9793, b_9794}; invoke(t6957, NM(139), SITE(4787), t6958, uint32_t(2)); }); });
(void)({ const Value t6959 = c2_9764; ({ const Value t6960[] = {add(a2_9793, Value(0.01)), add(b_9794, Value(0.09)), element(p_9795, 0.0), element(p_9795, 1.0)}; invoke(t6959, NM(322), SITE(4788), t6960, uint32_t(4)); }); });
(void)({ const Value t6961 = c2_9764; invoke(t6961, NM(136), SITE(4789), nullptr, uint32_t(0)); });
return undefined;
}
// balloon 22444
Value w541(const Call& c) { Globals& G = *now_; (void)c;   const Value time_9774 = c.fn->held_()[0]; const Value x_9775 = c.fn->held_()[1]; const Value y_9776 = c.fn->held_()[2]; const Value c2_9764 = c.fn->held_()[3]; const Value it_9777 = c.fn->held_()[4]; const Value tint4_9767 = c.fn->held_()[5]; const Value line8_9768 = c.fn->held_()[6]; const Value w_9765 = c.fn->held_()[7];   
double b_9813 = (0.08 * num(({ const Value t7144[] = {Value((num(time_9774) * 1.6))}; call(G.sin2_668, undefined, t7144, uint32_t(1)); })));
(void)f495(listed({listed({x_9775, y_9776}), listed({add(add(x_9775, Value(0.05)), Value(b_9813)), add(y_9776, Value(0.8))})}), 0.008, undefined, line8_9768, c2_9764, w_9765);
(void)({ const Value t7145 = c2_9764; invoke(t7145, NM(132), SITE(4828), nullptr, uint32_t(0)); });
(void)({ const Value t7146 = c2_9764; ({ const Value t7147[] = {add(add(x_9775, Value(0.06)), Value((b_9813 * 1.3))), add(y_9776, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t7146, NM(133), SITE(4829), t7147, uint32_t(7)); }); });
(void)({ const Value t7148 = it_9777; set(c2_9764, NM(49), t7148, SITE(4830)); t7148; });
(void)({ const Value t7149 = c2_9764; invoke(t7149, NM(134), SITE(4831), nullptr, uint32_t(0)); });
(void)({ Value t7151 = listed({listed({add(x_9775, Value(b_9813)), add(y_9776, Value(1.12))}), listed({add(add(x_9775, Value(0.02)), Value(b_9813)), add(y_9776, Value(1.16))})}); f495(t7151, 0.02, ({ const Value t7150[] = {TX(368)}; call(tint4_9767, undefined, t7150, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// tail3 23115
Value f600(Value q2_9855, Value R3_9904, bool step3_9863, double ph_9889, Value T4_9862, Value id_9861, bool fine_9864, Value itch_9881, Value o_9854, double tilt2_9899, double m3_9858, Value base9_9872, Box* c2_9849, Value pat_9873, Value other2_9874, Value al_9887, Value line8_9868, double lw_9867, bool near11_9865) { Globals& G = *now_; 
Value t_10036 = get(q2_9855, NM(509), SITE(5176)); Value p_10037 = ({ Arr* t7988 = array(1); spread(t7988, get(t_10036, NM(571), SITE(5177))); const Value t7988r = call(R3_9904, undefined, t7988->a, uint32_t(t7988->n)); keep(t7988); t7988r; });
const Value t7989 = listOf(get(t_10036, NM(755), SITE(5178))); Value dx_10038 = element(t7989, 0.0); Value dy_10039 = element(t7989, 1.0);
double sw_10040 = ({ double t7996 = (step3_9863 ? (0.12 * num(({ const Value t7990[] = {Value((ph_9889 * G.TAU15_687))}; call(G.sin3_688, undefined, t7990, uint32_t(1)); }))) : 0.0); (t7996 + (truthy(get(t_10036, NM(757), SITE(5181))) ? (0.3 * num(({ const Value t7991[] = {add(Value((num(T4_9862) * 1.6)), id_9861)}; call(G.sin3_688, undefined, t7991, uint32_t(1)); }))) : (fine_9864 ? (({ Value t7995 = ({ const Value t7992[] = {T4_9862, id_9861, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_727, undefined, t7992, uint32_t(8)); }); (num(t7995) * num(({ const Value t7993[] = {Value((num(T4_9862) * (truthy(({ const Value t7994 = get(t_10036, NM(756), SITE(5179)); truthy(t7994) ? t7994 : get(t_10036, NM(104), SITE(5180)); })) ? 5.0 : 9.0)))}; call(G.sin3_688, undefined, t7993, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_10041 = (truthy(({ const Value t8000 = ({ const Value t7999 = get(q2_9855, NM(758), SITE(5183)); !truthy(t7999) ? t7999 : Value(!step3_9863); }); !truthy(t8000) ? t8000 : Value(!truthy(itch_9881)); })) ? (num(({ const Value t7997[] = {Value((num(({ const Value t7998 = get(o_9854, NM(720), SITE(5182)); truthy(t7998) ? t7998 : Value(0.0); })) * 1.7))}; call(G.sin3_688, undefined, t7997, uint32_t(1)); })) * 0.16) : 0.0); double a2_10042 = (sw_10040 + wagd_10041); Value l_10043 = ({ const Value t8001[] = {dx_10038, dy_10039}; call(G.hypot3_695, undefined, t8001, uint32_t(2)); }); Value b_10044 = ({ Value t8003 = add(add(({ const Value t8002[] = {dy_10039, dx_10038}; call(G.atan2_694, undefined, t8002, uint32_t(2)); }), Value(a2_10042)), Value((tilt2_9899 * 0.6))); add(t8003, Value((truthy(get(o_9854, NM(728), SITE(5184))) ? (-0.5) : 0.0))); }); Value ex_10045 = ({ Value t8005 = element(p_10037, 0.0); add(t8005, Value((num(({ const Value t8004[] = {b_10044}; call(G.cos3_689, undefined, t8004, uint32_t(1)); })) * num(l_10043)))); }); Value ey_10046 = ({ const Value t8006[] = {Value(0.03), ({ Value t8008 = element(p_10037, 1.0); add(t8008, Value((num(({ const Value t8007[] = {b_10044}; call(G.sin3_688, undefined, t8007, uint32_t(1)); })) * num(l_10043)))); })}; call(G.max3_691, undefined, t8006, uint32_t(2)); }); double mx_10047 = ({ Value t8010 = ({ Value t8009 = element(p_10037, 0.0); add(t8009, Value((num(dx_10038) * 0.5))); }); (num(t8010) - (less(dy_10039, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_10048 = ({ Value t8012 = ({ Value t8011 = element(p_10037, 1.0); add(t8011, Value((num(dy_10039) * 0.5))); }); add(t8012, Value((less(dy_10039, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_10049 = ({ const Value t8013[] = {get(t_10036, NM(32), SITE(5185)), Value((0.7 / m3_9858))}; call(G.max3_691, undefined, t8013, uint32_t(2)); });
(void)({ const Value t8014 = base9_9872; set(c2_9849->v, NM(131), t8014, SITE(5186)); t8014; });
(void)({ const Value t8015 = base9_9872; set(c2_9849->v, NM(49), t8015, SITE(5187)); t8015; });
if (truthy(({ const Value t8018 = ({ const Value t8017 = ({ const Value t8016 = get(t_10036, NM(759), SITE(5188)); truthy(t8016) ? t8016 : get(t_10036, NM(104), SITE(5189)); }); truthy(t8017) ? t8017 : get(t_10036, NM(744), SITE(5190)); }); truthy(t8018) ? t8018 : get(t_10036, NM(603), SITE(5191)); }))) {
{
Value n3_10050 = listed({Value((-(num(ey_10046) - num(element(p_10037, 1.0))))), Value((num(ex_10045) - num(element(p_10037, 0.0))))}); Value d_10051 = ({ const Value t8020 = ({ Arr* t8019 = array(1); spread(t8019, n3_10050); const Value t8019r = call(G.hypot3_695, undefined, t8019->a, uint32_t(t8019->n)); keep(t8019); t8019r; }); truthy(t8020) ? t8020 : Value(1.0); }); double u_10052 = ((num(element(n3_10050, 0.0)) / num(d_10051)) * num(w_10049)); double v_10053 = ((num(element(n3_10050, 1.0)) / num(d_10051)) * num(w_10049));
(void)({ const Value t8021 = c2_9849->v; invoke(t8021, NM(132), SITE(5192), nullptr, uint32_t(0)); });
(void)({ const Value t8022 = c2_9849->v; ({ const Value t8023[] = {add(element(p_10037, 0.0), Value(0.06)), element(p_10037, 1.0)}; invoke(t8022, NM(139), SITE(5193), t8023, uint32_t(2)); }); });
(void)({ const Value t8024 = c2_9849->v; ({ const Value t8025[] = {Value((mx_10047 + (u_10052 * 1.5))), add(my_10048, Value((v_10053 * 1.5))), ex_10045, ey_10046}; invoke(t8024, NM(322), SITE(5194), t8025, uint32_t(4)); }); });
(void)({ const Value t8026 = c2_9849->v; ({ const Value t8027[] = {Value((mx_10047 - (u_10052 * 1.5))), Value((num(my_10048) - (v_10053 * 1.5))), add(element(p_10037, 0.0), Value(0.05)), Value((num(element(p_10037, 1.0)) - 0.05))}; invoke(t8026, NM(322), SITE(5195), t8027, uint32_t(4)); }); });
(void)({ const Value t8028 = c2_9849->v; invoke(t8028, NM(137), SITE(5196), nullptr, uint32_t(0)); });
(void)({ Value t8031 = c2_9849->v; ({ const Value t8030 = (truthy(get(t_10036, NM(104), SITE(5197))) ? (equal(pat_9873, TX(447)) ? other2_9874 : ({ const Value t8029[] = {base9_9872, TX(427), Value((equal(pat_9873, TX(432)) ? 0.2 : 0.6))}; call(G.blend2_702, undefined, t8029, uint32_t(3)); })) : base9_9872); set(t8031, NM(49), t8030, SITE(5198)); t8030; }); });
if (fine_9864) {
{
(void)({ Value t8033 = c2_9849->v; ({ const double t8032 = (num(al_9887) * 0.55); set(t8033, NM(151), Value(t8032), SITE(5199)); t8032; }); });
(void)({ const Value t8034 = line8_9868; set(c2_9849->v, NM(131), t8034, SITE(5200)); t8034; });
(void)({ const double t8035 = (lw_9867 * 2.0); set(c2_9849->v, NM(135), Value(t8035), SITE(5201)); t8035; });
(void)({ const Value t8036 = c2_9849->v; invoke(t8036, NM(136), SITE(5202), nullptr, uint32_t(0)); });
(void)({ const Value t8037 = al_9887; set(c2_9849->v, NM(151), t8037, SITE(5203)); t8037; });
}
}
(void)({ const Value t8038 = c2_9849->v; invoke(t8038, NM(134), SITE(5204), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8039 = get(t_10036, NM(760), SITE(5205)); !truthy(t8039) ? t8039 : Value(fine_9864); }))) {
{
(void)({ const Value t8040 = c2_9849->v; invoke(t8040, NM(54), SITE(5206), nullptr, uint32_t(0)); });
(void)({ const Value t8041 = c2_9849->v; invoke(t8041, NM(254), SITE(5207), nullptr, uint32_t(0)); });
(void)({ const Value t8042 = c2_9849->v; invoke(t8042, NM(132), SITE(5208), nullptr, uint32_t(0)); });
(void)({ const Value t8043 = c2_9849->v; ({ const Value t8044[] = {ex_10045, ey_10046, Value((num(l_10043) * 0.3)), Value(0.0), Value(G.TAU15_687)}; invoke(t8043, NM(146), SITE(5209), t8044, uint32_t(5)); }); });
(void)({ Value t8048 = c2_9849->v; ({ const Value t8047 = (truthy(get(o_9854, NM(255), SITE(5213))) ? ({ const Value t8045 = o_9854; ({ const Value t8046[] = {get(t_10036, NM(760), SITE(5210))}; invoke(t8045, NM(255), SITE(5211), t8046, uint32_t(1)); }); }) : get(t_10036, NM(760), SITE(5212))); set(t8048, NM(49), t8047, SITE(5214)); t8047; }); });
(void)({ const Value t8049 = c2_9849->v; invoke(t8049, NM(134), SITE(5215), nullptr, uint32_t(0)); });
(void)({ const Value t8050 = c2_9849->v; invoke(t8050, NM(61), SITE(5216), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8051 = get(t_10036, NM(175), SITE(5217)); !truthy(t8051) ? t8051 : Value(fine_9864); }))) {
{
(void)({ const Value t8052 = c2_9849->v; invoke(t8052, NM(54), SITE(5218), nullptr, uint32_t(0)); });
(void)({ const Value t8053 = c2_9849->v; invoke(t8053, NM(254), SITE(5219), nullptr, uint32_t(0)); });
(void)({ Value t8056 = c2_9849->v; ({ const Value t8055 = ({ const Value t8054[] = {base9_9872, TX(427), Value(0.7)}; call(G.blend2_702, undefined, t8054, uint32_t(3)); }); set(t8056, NM(131), t8055, SITE(5220)); t8055; }); });
(void)({ Value t8058 = c2_9849->v; ({ const double t8057 = (num(l_10043) * 0.09); set(t8058, NM(135), Value(t8057), SITE(5221)); t8057; }); });
{ double i_10054 = 1.0;
for (; (i_10054 < 6.0); (i_10054 = (i_10054 + 1.0))) {
{
double f3_10055 = (i_10054 / 5.4); Value X_10056 = ({ const Value t8060[] = {element(p_10037, 0.0), ex_10045, Value(f3_10055)}; call(G.mix_26, undefined, t8060, uint32_t(3)); }); Value Y_10057 = ({ const Value t8061[] = {element(p_10037, 1.0), ey_10046, Value(f3_10055)}; call(G.mix_26, undefined, t8061, uint32_t(3)); });
(void)({ const Value t8062 = c2_9849->v; invoke(t8062, NM(132), SITE(5222), nullptr, uint32_t(0)); });
(void)({ const Value t8063 = c2_9849->v; ({ const Value t8064[] = {add(X_10056, Value((u_10052 * 2.4))), add(Y_10057, Value((v_10053 * 2.4)))}; invoke(t8063, NM(139), SITE(5223), t8064, uint32_t(2)); }); });
(void)({ const Value t8065 = c2_9849->v; ({ const Value t8066[] = {Value((num(X_10056) - (u_10052 * 2.4))), Value((num(Y_10057) - (v_10053 * 2.4)))}; invoke(t8065, NM(138), SITE(5224), t8066, uint32_t(2)); }); });
(void)({ const Value t8067 = c2_9849->v; invoke(t8067, NM(136), SITE(5225), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8068 = c2_9849->v; invoke(t8068, NM(61), SITE(5226), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_10036, NM(306), SITE(5227)))) {
{
(void)({ const Value t8069 = c2_9849->v; invoke(t8069, NM(132), SITE(5228), nullptr, uint32_t(0)); });
(void)({ const Value t8070 = c2_9849->v; ({ const Value t8071[] = {add(element(p_10037, 0.0), Value(0.06)), add(element(p_10037, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t8070, NM(146), SITE(5229), t8071, uint32_t(5)); }); });
(void)({ Value t8073 = c2_9849->v; ({ const double t8072 = (num(w_10049) * 1.6); set(t8073, NM(135), Value(t8072), SITE(5230)); t8072; }); });
(void)({ const Value t8074 = c2_9849->v; invoke(t8074, NM(136), SITE(5231), nullptr, uint32_t(0)); });
if (near11_9865) {
{
(void)({ const Value t8075 = c2_9849->v; invoke(t8075, NM(132), SITE(5232), nullptr, uint32_t(0)); });
(void)({ const Value t8076 = c2_9849->v; ({ const Value t8077[] = {add(element(p_10037, 0.0), Value(0.06)), add(element(p_10037, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t8076, NM(146), SITE(5233), t8077, uint32_t(5)); }); });
(void)({ const Value t8078 = other2_9874; set(c2_9849->v, NM(131), t8078, SITE(5234)); t8078; });
(void)({ Value t8080 = c2_9849->v; ({ const double t8079 = (num(w_10049) * 0.6); set(t8080, NM(135), Value(t8079), SITE(5235)); t8079; }); });
(void)({ const Value t8081 = c2_9849->v; invoke(t8081, NM(136), SITE(5236), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_10036, NM(761), SITE(5237)))) {
{
(void)({ const Value t8082 = c2_9849->v; invoke(t8082, NM(132), SITE(5238), nullptr, uint32_t(0)); });
(void)({ const Value t8083 = c2_9849->v; ({ const Value t8084[] = {add(element(p_10037, 0.0), Value(0.03)), element(p_10037, 1.0)}; invoke(t8083, NM(139), SITE(5239), t8084, uint32_t(2)); }); });
(void)({ const Value t8085 = c2_9849->v; ({ const Value t8086[] = {Value((num(element(p_10037, 0.0)) - 0.16)), add(element(p_10037, 1.0), Value(0.02)), Value((num(element(p_10037, 0.0)) - 0.13)), add(element(p_10037, 1.0), Value(0.16)), Value((num(element(p_10037, 0.0)) - 0.06)), add(element(p_10037, 1.0), Value(0.1))}; invoke(t8085, NM(334), SITE(5240), t8086, uint32_t(6)); }); });
(void)({ const Value t8087 = c2_9849->v; ({ const Value t8088[] = {Value((num(element(p_10037, 0.0)) - 0.02)), add(element(p_10037, 1.0), Value(0.04)), Value((num(element(p_10037, 0.0)) - 0.12)), Value((num(element(p_10037, 1.0)) - 0.02)), Value((num(element(p_10037, 0.0)) - 0.17)), add(add(element(p_10037, 1.0), Value(0.05)), Value((0.03 * a2_10042)))}; invoke(t8087, NM(334), SITE(5241), t8088, uint32_t(6)); }); });
(void)({ const Value t8089 = w_10049; set(c2_9849->v, NM(135), t8089, SITE(5242)); t8089; });
(void)({ const Value t8090 = c2_9849->v; invoke(t8090, NM(136), SITE(5243), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8091 = c2_9849->v; invoke(t8091, NM(132), SITE(5244), nullptr, uint32_t(0)); });
(void)({ const Value t8092 = c2_9849->v; ({ const Value t8093[] = {add(element(p_10037, 0.0), Value(0.04)), Value((num(element(p_10037, 1.0)) - 0.01))}; invoke(t8092, NM(139), SITE(5245), t8093, uint32_t(2)); }); });
(void)({ const Value t8094 = c2_9849->v; ({ const Value t8095[] = {Value(mx_10047), my_10048, ex_10045, ey_10046}; invoke(t8094, NM(322), SITE(5246), t8095, uint32_t(4)); }); });
(void)({ Value t8097 = c2_9849->v; ({ const double t8096 = (num(w_10049) * 1.7); set(t8097, NM(135), Value(t8096), SITE(5247)); t8096; }); });
(void)({ const Value t8098 = c2_9849->v; invoke(t8098, NM(136), SITE(5248), nullptr, uint32_t(0)); });
if (truthy(get(t_10036, NM(756), SITE(5249)))) {
{
(void)({ const Value t8099 = c2_9849->v; invoke(t8099, NM(132), SITE(5250), nullptr, uint32_t(0)); });
(void)({ const Value t8100 = c2_9849->v; ({ const Value t8101[] = {ex_10045, Value((num(ey_10046) - (num(get(t_10036, NM(756), SITE(5251))) * 0.6))), Value((num(get(t_10036, NM(756), SITE(5252))) * 0.7)), Value((num(get(t_10036, NM(756), SITE(5253))) * 1.7)), Value((a2_10042 * 0.5)), Value(0.0), Value(G.TAU15_687)}; invoke(t8100, NM(133), SITE(5254), t8101, uint32_t(7)); }); });
(void)({ Value t8104 = c2_9849->v; ({ const Value t8103 = ({ const Value t8102[] = {base9_9872, TX(466), Value(0.5)}; call(G.blend2_702, undefined, t8102, uint32_t(3)); }); set(t8104, NM(49), t8103, SITE(5255)); t8103; }); });
(void)({ const Value t8105 = c2_9849->v; invoke(t8105, NM(134), SITE(5256), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_10036, NM(762), SITE(5257)))) {
{
(void)({ const Value t8106 = c2_9849->v; invoke(t8106, NM(132), SITE(5258), nullptr, uint32_t(0)); });
(void)({ const Value t8107 = c2_9849->v; ({ const Value t8108[] = {ex_10045, ey_10046, get(t_10036, NM(762), SITE(5259)), Value(0.0), Value(G.TAU15_687)}; invoke(t8107, NM(146), SITE(5260), t8108, uint32_t(5)); }); });
(void)({ const Value t8109 = c2_9849->v; invoke(t8109, NM(134), SITE(5261), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8111 = ({ const Value t8110 = get(t_10036, NM(757), SITE(5262)); !truthy(t8110) ? t8110 : get(t_10036, NM(760), SITE(5263)); }); !truthy(t8111) ? t8111 : Value(fine_9864); }))) {
{
(void)({ const Value t8112 = c2_9849->v; invoke(t8112, NM(132), SITE(5264), nullptr, uint32_t(0)); });
(void)({ const Value t8113 = c2_9849->v; ({ const Value t8114[] = {ex_10045, ey_10046, Value((num(w_10049) * 0.9)), Value(0.0), Value(G.TAU15_687)}; invoke(t8113, NM(146), SITE(5265), t8114, uint32_t(5)); }); });
(void)({ Value t8116 = c2_9849->v; ({ const Value t8115 = get(t_10036, NM(760), SITE(5266)); set(t8116, NM(49), t8115, SITE(5267)); t8115; }); });
(void)({ const Value t8117 = c2_9849->v; invoke(t8117, NM(134), SITE(5268), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirrorAt 25691
Value f679(Value w_10767, Value l_10768, Value X_10769, Value z_10770, Value moon3_10771) { Globals& G = *now_; 
double n3_10772 = 0.0;
while ((({ double t10980 = n3_10772; (t10980 < (num(lengthOf(G.RIGHTS_800, SITE(7051))) - 1.0)); }) && less(({ Value t10981 = G.RIGHTS_800; element(t10981, (n3_10772 + 1.0)); }), z_10770, 2))) {
(n3_10772 = (n3_10772 + 1.0));
}
double a2_10773 = f678(w_10767, l_10768, X_10769, ({ Value t10982 = G.RIGHTS_800; element(t10982, n3_10772); }), moon3_10771);
return ((({ double t10990 = (n3_10772 + 1.0); less(Value(t10990), lengthOf(G.RIGHTS_800, SITE(7052)), 0); }) && less(z_10770, add(({ Value t10991 = G.RIGHTS_800; element(t10991, n3_10772); }), Value(0.01)), 1)) ? ({ const Value t10983[] = {Value(a2_10773), Value(f678(w_10767, l_10768, X_10769, ({ Value t10984 = G.RIGHTS_800; element(t10984, (n3_10772 + 1.0)); }), moon3_10771)), Value(({ double t10989 = (num(z_10770) - num(({ Value t10985 = G.RIGHTS_800; element(t10985, n3_10772); }))); (t10989 / ({ Value t10988 = ({ Value t10986 = G.RIGHTS_800; element(t10986, (n3_10772 + 1.0)); }); (num(t10988) - num(({ Value t10987 = G.RIGHTS_800; element(t10987, n3_10772); }))); })); }))}; call(G.mix_26, undefined, t10983, uint32_t(3)); }) : Value(a2_10773));
}
// function 26502
Value w712(const Call& c) { Globals& G = *now_; (void)c;   const double light4_10983 = num(c.fn->held_()[0]);  Value v_10987 = c[0]; 
return ({ const Value t11732[] = {Value(255.0), Value((num(v_10987) * light4_10983))}; call(G.min6_856, undefined, t11732, uint32_t(2)); });
}
// X 26791
Value w738(const Call& c) { (void)c;   const Value PX_11156 = c.fn->held_()[0]; const Value i_11150 = c.fn->held_()[1]; const Value z_11163 = c.fn->held_()[2];  Value x_11165 = c[0]; 
return ({ const Value t11920[] = {add(get(i_11150, NM(81), SITE(7649)), x_11165), z_11163}; call(PX_11156, undefined, t11920, uint32_t(2)); });
}
// function 28219
Value w854(const Call& c) { (void)c;     Value a2_11653 = c[0]; 
return ({ const Value t13502 = get(a2_11653, NM(904), SITE(8586)); truthy(t13502) ? t13502 : get(a2_11653, NM(896), SITE(8587)); });
}
// function 28760
Value w952(const Call& c) { (void)c;   const Value S37_11841 = c.fn->held_()[0]; const Value s2_11842 = c.fn->held_()[1];  Value c2_11846 = c[0]; Value i_11847 = c[1]; 
return ({ const Value t14670 = c2_11846; ({ const Value t14671[] = {Value(({ Value t14672 = get(S37_11841, NM(0), SITE(9391)); (num(t14672) - ((num(s2_11842) * num(i_11847)) * 0.3)); })), get(c2_11846, NM(74), SITE(9392)), made(SHAPE(169), {Value(0.6)})}; invoke(t14670, NM(886), SITE(9393), t14671, uint32_t(3)); }); });
}
// function 28820
Value w961(const Call& c) { (void)c;   const Value S37_11864 = c.fn->held_()[0];  Value d_11868 = c[0]; Value i_11869 = c[1]; 
return ({ const Value t14795 = d_11868; ({ const Value t14796[] = {Value(({ double t14797 = (num(get(S37_11864, NM(0), SITE(9479))) - 2.0); (t14797 + (num(i_11869) * 0.42)); })), get(d_11868, NM(74), SITE(9480)), made(SHAPE(169), {Value(0.8)})}; invoke(t14795, NM(886), SITE(9481), t14796, uint32_t(3)); }); });
}
// function 29621
Value w1076(const Call& c) { (void)c;     Value r_12123 = c[0]; 
return Value(({ const double t16629 = 0.0; set(r_12123, NM(727), Value(t16629), SITE(10694)); t16629; }));
}
// function 30126
static Sleeper g1127(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_12233 = c.fn->held_()[0]; const Value S37_12231 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17664 = k_12233; ({ const Value t17665[] = {add(element(get(S37_12231, NM(288), SITE(11424)), 1.0), Value(8.0)), get(k_12233, NM(74), SITE(11425)), made(SHAPE(169), {Value(1.35)})}; invoke(t17664, NM(886), SITE(11426), t17665, uint32_t(3)); }); })});
(void)({ const bool t17666 = true; set(k_12233, NM(896), Value(t17666), SITE(11427)); t17666; });
co_return undefined;
}
Value w1127(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1127(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 30542
static Sleeper g1173(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12337 = c[0]; Value l_12338 = c[1]; 
Value a2_12339 = ({ const Value t18417 = S37_12337; ({ const Value t18418[] = {l_12338}; invoke(t18417, NM(887), SITE(11913), t18418, uint32_t(1)); }); });
(void)({ const Value t18419 = S37_12337; ({ const Value t18420[] = {TX(1034), Value((-26.0)), a2_12339}; invoke(t18419, NM(870), SITE(11914), t18420, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18421 = a2_12339; ({ const Value t18422[] = {TX(991), Value(2.0)}; invoke(t18421, NM(890), SITE(11915), t18422, uint32_t(2)); }); })});
co_return undefined;
}
Value w1173(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1173(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31482
Value w1291(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12675 = c.fn->held_()[0];  Value a2_12682 = c[0]; 
return ({ const Value t20537[] = {S37_12675, a2_12682, add(get(a2_12682, NM(0), SITE(13269)), Value(0.1)), Value(0.8)}; call(G.leap_5362, undefined, t20537, uint32_t(4)); });
}
// function 33226
Value w1362(const Call& c) { (void)c;     Value a2_12924 = c[0]; 
return ({ const Value t22033 = a2_12924; ({ const Value t22034[] = {Value(1.0)}; invoke(t22033, NM(892), SITE(14256), t22034, uint32_t(1)); }); });
}
// neck 35934
Value f1427(double T4_13270, Value q2_13218, Value o_13217, Value c2_13212) { 
double L2_13271 = (({ Value t22946 = get(q2_13218, NM(969), SITE(15000)); (num(t22946) - num(element(get(q2_13218, NM(571), SITE(15001)), 1.0))); }) * 0.96); Value e_13272 = ({ const Value t22947 = get(o_13217, NM(727), SITE(15002)); truthy(t22947) ? t22947 : Value(0.0); }); Value a2_13273 = (truthy(get(q2_13218, NM(313), SITE(15003))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13271 * 0.12))}), listed({Value(0.1), Value((L2_13271 * 0.55))}), listed({Value(0.14), Value((L2_13271 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L2_13271 * 0.22))}), listed({Value(0.1), Value((L2_13271 * 0.62))}), listed({Value(0.16), Value(L2_13271)})}));
(void)({ const Value t22948 = c2_13212; invoke(t22948, NM(132), SITE(15004), nullptr, uint32_t(0)); });
(void)({ const Value t22949 = c2_13212; ({ Arr* t22950 = array(1); spread(t22950, element(a2_13273, 0.0)); const Value t22950r = invoke(t22949, NM(139), SITE(15005), t22950->a, uint32_t(t22950->n)); keep(t22950); t22950r; }); });
if (truthy(({ const bool t22951 = less(e_13272, Value(0.5), 1); !t22951 ? Value(t22951) : get(q2_13218, NM(313), SITE(15006)); }))) {
{
(void)({ const Value t22952 = c2_13212; ({ const Value t22953[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_13218, NM(571), SITE(15007)), 1.0))) + 0.14))}; invoke(t22952, NM(334), SITE(15008), t22953, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t22954 = c2_13212; ({ const Value t22955[] = {element(element(a2_13273, 1.0), 0.0), element(element(a2_13273, 1.0), 1.0), element(element(a2_13273, 2.0), 0.0), element(element(a2_13273, 2.0), 1.0)}; invoke(t22954, NM(322), SITE(15009), t22955, uint32_t(4)); }); });
(void)({ const Value t22956 = c2_13212; ({ const Value t22957[] = {Value((num(element(element(a2_13273, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_13273, 3.0), 1.0)) * 0.86)), element(element(a2_13273, 3.0), 0.0), element(element(a2_13273, 3.0), 1.0)}; invoke(t22956, NM(322), SITE(15010), t22957, uint32_t(4)); }); });
}
}
(void)({ const double t22958 = T4_13270; set(c2_13212, NM(135), Value(t22958), SITE(15011)); t22958; });
(void)({ const Value t22959 = c2_13212; invoke(t22959, NM(136), SITE(15012), nullptr, uint32_t(0)); });
return (truthy(({ const bool t22960 = less(e_13272, Value(0.5), 1); !t22960 ? Value(t22960) : get(q2_13218, NM(313), SITE(15014)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_13218, NM(571), SITE(15013)), 1.0))) + 0.1))}) : element(a2_13273, 3.0));
}
// function 36002
Value w1431(const Call& c) { (void)c;   const double W6_13298 = num(c.fn->held_()[0]); const Value c2_13212 = c.fn->held_()[1]; const Value q2_13218 = c.fn->held_()[2];   
(void)({ const double t23017 = W6_13298; set(c2_13212, NM(135), Value(t23017), SITE(15060)); t23017; });
(void)({ const Value t23018 = c2_13212; ({ const Value t23019[] = {get(q2_13218, NM(169), SITE(15061))}; invoke(t23018, NM(136), SITE(15062), t23019, uint32_t(1)); }); });
return undefined;
}
// function 37503
Value w1463(const Call& c) { (void)c;   const Value key7_13540 = c.fn->held_()[0];  Value q2_13545 = c[0]; 
return Value(equal(get(q2_13545, NM(167), SITE(15552)), key7_13540));
}
// plate 38302
Value f1489(Value c2_13832, Value q2_13833, Value A3_13834, Value tone3_13835) { 
const Value t24179 = listOf(get(q2_13833, NM(33), SITE(15870))); Value y02_13836 = element(t24179, 0.0); Value y12_13837 = element(t24179, 1.0); Value g_13838 = ({ const Value t24180 = c2_13832; ({ const Value t24181[] = {Value(0.0), y12_13837, Value(0.0), y02_13836}; invoke(t24180, NM(225), SITE(15871), t24181, uint32_t(4)); }); });
for (Walk t24182(listed({listed({Value(0.0), TX(1364)}), listed({Value(0.3), TX(1365)}), listed({Value(0.5), TX(1366)}), listed({Value(0.6), TX(1367)}), listed({Value(0.78), TX(1368)}), listed({Value(1.0), TX(1369)})})); t24182.next();) { const Value t24183 = listOf(t24182.now()); Value t_13839 = element(t24183, 0.0); Value n3_13840 = element(t24183, 1.0);
(void)({ const Value t24184 = g_13838; ({ const Value t24185[] = {t_13839, ({ const Value t24186[] = {n3_13840}; call(tone3_13835, undefined, t24186, uint32_t(1)); })}; invoke(t24184, NM(226), SITE(15872), t24185, uint32_t(2)); }); });
}
(void)({ const Value t24187 = A3_13834; set(c2_13832, NM(151), t24187, SITE(15873)); t24187; });
(void)({ const Value t24188 = g_13838; set(c2_13832, NM(49), t24188, SITE(15874)); t24188; });
(void)({ const Value t24189 = c2_13832; ({ const Value t24190[] = {get(q2_13833, NM(571), SITE(15875))}; invoke(t24189, NM(134), SITE(15876), t24190, uint32_t(1)); }); });
return undefined;
}
// f3 40910
Value f1519(Value x_14089, Value y_14090, double c2_14086, double d_14087) { 
return listed({Value(({ double t24670 = (num(x_14089) * c2_14086); (t24670 - (num(y_14090) * d_14087)); })), Value(({ double t24671 = (num(x_14089) * d_14087); (t24671 + (num(y_14090) * c2_14086)); }))});
}
// function 42597
Value w1623(const Call& c) { Globals& G = *now_; (void)c;   const double v_14735 = num(c.fn->held_()[0]); const Value sd_14710 = c.fn->held_()[1]; const Value m3_14700 = c.fn->held_()[2];  Value p_14736 = c[0]; 
return Value(({ Value t26852 = element(p_14736, 1.0); (num(t26852) - ((v_14735 + (0.5 * num(({ const Value t26851[] = {sd_14710, Value(1010.0), Value((num(element(p_14736, 3.0)) / 13.0))}; call(G.noise_30, undefined, t26851, uint32_t(3)); })))) * num(m3_14700))); }));
}
// function 42601
Value w1627(const Call& c) { Globals& G = *now_; (void)c;   const double base9_14741 = num(c.fn->held_()[0]); const double mid6_14713 = num(c.fn->held_()[1]); const Value dip2_14712 = c.fn->held_()[2]; const Value sd_14710 = c.fn->held_()[3]; Box* e_14740 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_14700 = c.fn->held_()[5];  Value p_14743 = c[0]; 
return Value(({ Value t26860 = element(p_14743, 1.0); (num(t26860) - (({ double t26859 = (base9_14741 + ((num(element(p_14743, 3.0)) - mid6_14713) * num(dip2_14712))); (t26859 + (0.5 * num(({ const Value t26857[] = {sd_14710, Value(995.0), Value(({ double t26858 = (num(element(p_14743, 3.0)) / 14.0); (t26858 + (num(e_14740->v) * 0.3)); }))}; call(G.noise_30, undefined, t26857, uint32_t(3)); })))); }) * num(m3_14700))); }));
}
// function 42869
Value w1654(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_14990 = c.fn->held_()[0]; const Value PY_14925 = c.fn->held_()[1]; const Value z_14917 = c.fn->held_()[2]; const Value z2_14918 = c.fn->held_()[3]; const Value box10_14932 = c.fn->held_()[4]; const Value right_14933 = c.fn->held_()[5]; const Value c2_14920 = c.fn->held_()[6];  Value p_14991 = c[0]; Value x_14992 = c[1]; Value y_14993 = c[2]; Value k_14994 = c[3]; 
if ((!equal(get(p_14991, NM(77), SITE(17872)), side7_14990) || less(get(p_14991, NM(327), SITE(17873)), Value(0.62), 1))) {
return undefined;
}
Value y2_14995 = ({ const Value t27090[] = {({ const Value t27091[] = {element(get(p_14991, NM(399), SITE(17874)), 0.0), z_14917}; call(PY_14925, undefined, t27091, uint32_t(2)); }), ({ const Value t27092[] = {element(get(p_14991, NM(399), SITE(17875)), 1.0), z2_14918}; call(PY_14925, undefined, t27092, uint32_t(2)); }), get(p_14991, NM(818), SITE(17876))}; call(G.mix_26, undefined, t27090, uint32_t(3)); }); double w_14996 = (num(get(p_14991, NM(736), SITE(17877))) * num(k_14994)); double h4_14997 = ({ double t27096 = ((({ double t27093 = (0.9 + (2.2 * num(get(p_14991, NM(327), SITE(17878))))); Jmin(t27093, (num(get(p_14991, NM(736), SITE(17879))) * 0.16)); }) * num(k_14994)) * 0.62); double t27097 = ((num(y_14993) - num(({ const Value t27094[] = {element(get(p_14991, NM(176), SITE(17880)), 0.0), z_14917}; call(PY_14925, undefined, t27094, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t27096, t27097), ((num(y2_14995) - num(({ const Value t27095[] = {element(get(p_14991, NM(399), SITE(17881)), 0.0), z_14917}; call(PY_14925, undefined, t27095, uint32_t(2)); }))) / 1.35)); });
if (((((h4_14997 < 0.35) || ({ Value t27098 = add(x_14992, Value(w_14996)); less(t27098, get(box10_14932, NM(0), SITE(17882)), 0); })) || less(x_14992, right_14933, 1)) || (std::fabs((num(y2_14995) - num(y_14993))) > (w_14996 * 0.6)))) {
return undefined;
}

(void)({ const Value t27099 = c2_14920; ({ const Value t27100[] = {x_14992, y_14993}; invoke(t27099, NM(139), SITE(17883), t27100, uint32_t(2)); }); });
for (Walk t27101(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_14991, NM(327), SITE(17884))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t27101.next();) { const Value t27102 = listOf(t27101.now()); Value u_15000 = element(t27102, 0.0); Value v_15001 = element(t27102, 1.0);
(void)({ const Value t27103 = c2_14920; ({ const Value t27104[] = {add(x_14992, Value((num(u_15000) * w_14996))), Value(({ Value t27105 = f1655(u_15000, y_14993, y2_14995); (num(t27105) - (num(v_15001) * h4_14997)); }))}; invoke(t27103, NM(138), SITE(17885), t27104, uint32_t(2)); }); });
}
(void)({ const Value t27106 = c2_14920; ({ const Value t27107[] = {add(x_14992, Value(w_14996)), y2_14995}; invoke(t27106, NM(138), SITE(17886), t27107, uint32_t(2)); }); });
for (Walk t27108(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_14991, NM(327), SITE(17887))))))}), listed({Value(0.24), Value(0.5)})})); t27108.next();) { const Value t27109 = listOf(t27108.now()); Value u_15002 = element(t27109, 0.0); Value v_15003 = element(t27109, 1.0);
(void)({ const Value t27110 = c2_14920; ({ const Value t27111[] = {add(x_14992, Value((num(u_15002) * w_14996))), ({ Value t27112 = f1655(u_15002, y_14993, y2_14995); add(t27112, Value((num(v_15003) * h4_14997))); })}; invoke(t27110, NM(138), SITE(17888), t27111, uint32_t(2)); }); });
}
(void)({ const Value t27113 = c2_14920; invoke(t27113, NM(137), SITE(17889), nullptr, uint32_t(0)); });
return undefined;
}
// function 42921
Value w1661(const Call& c) { (void)c;   const Value c2_14920 = c.fn->held_()[0];  Value p_15034 = c[0]; Value x_15035 = c[1]; Value y_15036 = c[2]; Value k_15037 = c[3]; 
if (equal(get(p_15034, NM(107), SITE(17917)), TX(78))) {
(void)f1659(p_15034, x_15035, y_15036, k_15037, 1.0, c2_14920);
}
return undefined;
}
// h4 43826
Value f1699(double e_15272, Value hash3_15223, Value sd_15228, Box* i_15266) { 
return ({ const Value t27553[] = {sd_15228, Value((1762.0 + e_15272)), i_15266->v}; call(hash3_15223, undefined, t27553, uint32_t(3)); });
}
// ink 43840
Value f1702(Value k_15317, Value mixc12_15280, Value WHITE30_15282, Value L2_15281, Value white2_15298) { Globals& G = *now_; 
return (equal(k_15317, TX(21)) ? ({ const Value t27654[] = {f1701(G.YELLOW_1171, mixc12_15280, L2_15281), WHITE30_15282, Value((0.12 * num(get(L2_15281, NM(223), SITE(18307)))))}; call(mixc12_15280, undefined, t27654, uint32_t(3)); }) : (equal(k_15317, TX(1580)) ? f1701(G.ORANGE_1172, mixc12_15280, L2_15281) : white2_15298));
}
// valley2 45930
Value f1807(Value K_16462, Value H5_16463, Value a2_16464, Value was_16465, Value z_16466) { Globals& G = *now_; 
if ((less(z_16466, Value(480.0), 0) || less(was_16465, Value(16000.0), 1))) {
return undefined;
}
const Value t29473 = K_16462; needObject(t29473); Value c2_16467 = get(t29473, NM(99), SITE(19264)); Value css11_16468 = get(t29473, NM(188), SITE(19265)); Value mixc12_16469 = get(t29473, NM(189), SITE(19266)); Value L2_16470 = get(t29473, NM(190), SITE(19267)); Value box10_16471 = get(t29473, NM(204), SITE(19268)); Value right_16472 = get(t29473, NM(264), SITE(19269)); Value s2_16473 = get(t29473, NM(81), SITE(19270)); Value PX_16474 = get(t29473, NM(260), SITE(19271)); Value PY_16475 = get(t29473, NM(261), SITE(19272)); Value f3_16476 = get(t29473, NM(154), SITE(19273)); Value dz_16477 = get(t29473, NM(249), SITE(19274)); Value world_16478 = get(t29473, NM(90), SITE(19275)); Value land_16479 = get(t29473, NM(62), SITE(19276)); Value here3_16480 = get(t29473, NM(91), SITE(19277)); Value bot_16481 = get(t29473, NM(258), SITE(19278)); double zz_16482 = std::sqrt((num(was_16465) * num(z_16466))); double m3_16483 = (num(f3_16476) / num(add(Value(zz_16482), dz_16477))); double G14_16484 = 2600.0; Value eye3_16485 = ({ const Value t29474 = get(K_16462, NM(575), SITE(19279)); !t29474.none() ? t29474 : get(here3_16480, NM(338), SITE(19280)); }); Value x02_16486 = ({ const Value t29475[] = {s2_16473, Value(zz_16482)}; call(PX_16474, undefined, t29475, uint32_t(2)); });

Value P14_16489 = Value(array());
double y02_16490 = 1000000000.0; double y12_16491 = (-1000000000.0);
{ double x_16506 = (num(get(box10_16471, NM(0), SITE(19281))) - 20.0);
for (; ({ double t29477 = x_16506; less(Value(t29477), add(right_16472, Value(40.0)), 2); }); (void)(x_16506 = (x_16506 + 20.0))) {
{
Value X_16507 = add(s2_16473, Value(((x_16506 - num(x02_16486)) / m3_16483))); Value y_16508 = ({ const Value t29478[] = {Value(({ double t29480 = f1809(X_16507, G14_16484, zz_16482, H5_16463, z_16466, eye3_16485, land_16479); (t29480 + ((2.2 + (zz_16482 * 0.0006)) * num(({ const Value t29479[] = {get(H5_16463, NM(72), SITE(19282)), Value(3451.0), Value((num(X_16507) / 170.0)), z_16466}; call(G.noise_30, undefined, t29479, uint32_t(4)); })))); })), Value(zz_16482)}; call(PY_16475, undefined, t29478, uint32_t(2)); });
(void)({ const Value t29481 = P14_16489; ({ const Value t29482[] = {Value(x_16506), y_16508}; invoke(t29481, NM(5), SITE(19283), t29482, uint32_t(2)); }); });
(void)(y02_16490 = Jmin(y02_16490, num(y_16508)));
(void)(y12_16491 = Jmax(y12_16491, num(y_16508)));
}
} }
if (({ double t29484 = y02_16490; less(Value(t29484), ({ const Value t29483 = bot_16481; !t29483.none() ? t29483 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16492 = ({ const Value t29485[] = {({ const Value t29486[] = {get(L2_16470, NM(238), SITE(19284)), get(L2_16470, NM(305), SITE(19285)), Value(0.3)}; call(mixc12_16469, undefined, t29486, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L2_16470, NM(223), SITE(19286))))))}; call(mixc12_16469, undefined, t29485, uint32_t(3)); }); double soft9_16493 = Jmax(3.0, (16.0 * m3_16483)); Value g_16494 = ({ const Value t29487 = c2_16467; ({ const Value t29488[] = {Value(0.0), Value(y02_16490), Value(0.0), Value((y12_16491 + soft9_16493))}; invoke(t29487, NM(225), SITE(19287), t29488, uint32_t(4)); }); }); double k_16495 = ({ double t29492 = (0.9 * num(({ const Value t29489[] = {a2_16464, Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t29489, uint32_t(3)); }))); (t29492 * (1.0 - num(({ const Value t29490[] = {({ const Value t29491 = get(here3_16480, NM(1154), SITE(19288)); truthy(t29491) ? t29491 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t29490, uint32_t(3)); })))); });
(void)({ const Value t29493 = g_16494; ({ const Value t29494[] = {Value(0.0), ({ const Value t29495[] = {({ const Value t29496[] = {col_16492, element(({ const Value t29497 = L2_16470; ({ const Value t29498[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29497, NM(159), SITE(19289), t29498, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc12_16469, undefined, t29496, uint32_t(3)); }), Value((0.55 * k_16495))}; call(css11_16468, undefined, t29495, uint32_t(2)); })}; invoke(t29493, NM(226), SITE(19290), t29494, uint32_t(2)); }); });
(void)({ const Value t29499 = g_16494; ({ const Value t29500[] = {Value(1.0), ({ const Value t29501[] = {col_16492, Value(k_16495)}; call(css11_16468, undefined, t29501, uint32_t(2)); })}; invoke(t29499, NM(226), SITE(19291), t29500, uint32_t(2)); }); });
(void)({ const Value t29502 = g_16494; set(c2_16467, NM(49), t29502, SITE(19292)); t29502; });
(void)({ const Value t29503 = c2_16467; invoke(t29503, NM(132), SITE(19293), nullptr, uint32_t(0)); });
(void)({ const Value t29504 = c2_16467; ({ const Value t29505[] = {element(P14_16489, 0.0), element(P14_16489, 1.0)}; invoke(t29504, NM(139), SITE(19294), t29505, uint32_t(2)); }); });
{ double i_16509 = 2.0;
for (; ({ double t29507 = i_16509; less(Value(t29507), lengthOf(P14_16489, SITE(19295)), 0); }); (void)(i_16509 = (i_16509 + 2.0))) {
(void)({ const Value t29508 = c2_16467; ({ const Value t29509[] = {element(P14_16489, i_16509), element(P14_16489, (i_16509 + 1.0))}; invoke(t29508, NM(138), SITE(19296), t29509, uint32_t(2)); }); });
} }
double foot7_16496 = ({ Value t29511 = ({ const Value t29510 = bot_16481; !t29510.none() ? t29510 : Value(1000000000.0); }); Jmin(num(t29511), ((y12_16491 + (90.0 * m3_16483)) + 12.0)); });
(void)({ const Value t29512 = c2_16467; ({ const Value t29513[] = {add(right_16472, Value(40.0)), Value(foot7_16496)}; invoke(t29512, NM(138), SITE(19297), t29513, uint32_t(2)); }); });
(void)({ const Value t29514 = c2_16467; ({ const Value t29515[] = {Value((num(get(box10_16471, NM(0), SITE(19298))) - 20.0)), Value(foot7_16496)}; invoke(t29514, NM(138), SITE(19299), t29515, uint32_t(2)); }); });
(void)({ const Value t29516 = c2_16467; invoke(t29516, NM(137), SITE(19300), nullptr, uint32_t(0)); });
(void)({ const Value t29517 = c2_16467; invoke(t29517, NM(134), SITE(19301), nullptr, uint32_t(0)); });
return undefined;
}
// find 46508
Value f1820(double a2_16549, double b_16550, Value world_16543, double day17_16544, double el2_16545) { 
if ((({ double t29588 = f1819(a2_16549, world_16543, day17_16544, el2_16545); (t29588 * f1819(b_16550, world_16543, day17_16544, el2_16545)); }) > 0.0)) {
return null;
}
bool up6_16551 = (f1819(b_16550, world_16543, day17_16544, el2_16545) > 0.0);
{ double i_16552 = 0.0;
for (; (i_16552 < 24.0); (i_16552 = (i_16552 + 1.0))) {
{
double m3_16553 = (({ double t29590 = a2_16549; (t29590 + b_16550); }) / 2.0);
if (((f1819(m3_16553, world_16543, day17_16544, el2_16545) > 0.0) == up6_16551)) {
(void)(b_16550 = m3_16553);
} else {
(void)(a2_16549 = m3_16553);
}
}
} }
return Value((({ double t29591 = a2_16549; (t29591 + b_16550); }) / 2.0));
}
// function 52572
Value w2015(const Call& c) { (void)c;   const double X_18520 = num(c.fn->held_()[0]);  Value i_18521 = c[0]; 
return Value(((equal(get(i_18521, NM(9), SITE(22632)), TX(97)) && less(Value(X_18520), get(i_18521, NM(81), SITE(22633)), 1)) && less(Value(X_18520), get(i_18521, NM(82), SITE(22634)), 0)));
}
// tall 52625
double f2024(Value X_18551, Value g_18541, double m3_18545) { 
return ((0.78 * num(({ const Value t35270 = g_18541; ({ const Value t35271[] = {X_18551}; invoke(t35270, NM(603), SITE(22698), t35271, uint32_t(1)); }); }))) * m3_18545);
}
// function 57127
Value w2290(const Call& c) { (void)c;   const Value c2_20088 = c.fn->held_()[0];  Value p_20110 = c[0]; Value i_20111 = c[1]; 
return ({ const Value t38413 = c2_20088; const Value t38414 = element(t38413, (truthy(i_20111) ? TX(87) : TX(88))); ({ const Value t38415[] = {element(p_20110, 0.0), element(p_20110, 1.0)}; call(t38414, t38413, t38415, uint32_t(2)); }); });
}
// function 58162
Value w2300(const Call& c) { (void)c;   Box* i_20177 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_20181 = c.fn->held_()[1]; const Value q2_20182 = c.fn->held_()[2]; const Value world_20159 = c.fn->held_()[3];  Value n3_20186 = c[0]; 
return (equal(i_20177->v, chapel_20181) ? (equal(n3_20186, Value(2.0)) ? Value(0.9) : f2297(n3_20186, world_20159, i_20177)) : (equal(n3_20186, Value(2.0)) ? get(q2_20182, NM(107), SITE(24791)) : (equal(n3_20186, Value(5.0)) ? ({ const Value t38532 = get(q2_20182, NM(1478), SITE(24792)); !t38532.none() ? t38532 : f2297(Value(5.0), world_20159, i_20177); }) : (equal(n3_20186, get(q2_20182, NM(18), SITE(24794))) ? get(q2_20182, NM(6), SITE(24793)) : f2297(n3_20186, world_20159, i_20177)))));
}
// to 58484
Value f2311(Value q2_20266, Value w_20267, double bare6_20264) { 
return ({ const Value t38822 = q2_20266; ({ const Value t38823[] = {Value(function(w2312, "", 2, {w_20267, Value(bare6_20264)}, 2))}; invoke(t38822, NM(41), SITE(24922), t38823, uint32_t(1)); }); });
}
// rounds 58571
Value f2322(Value K_20357, Value n3_20358, Value z_20359, Value i0_20360, Value N8_20361, Value x02_20362, Value dx_20363, Value SP_20364, Value Y_20365) { Globals& G = *now_; 
const Value t38942 = K_20357; needObject(t38942); Value c2_20366 = get(t38942, NM(99), SITE(25010)); Value css11_20367 = get(t38942, NM(188), SITE(25011)); Value L2_20368 = get(t38942, NM(190), SITE(25012)); Value sd_20369 = get(get(K_20357, NM(90), SITE(25013)), NM(72), SITE(25014)); Value z2_20370 = element(made(SHAPE(404), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_20359); Value G14_20371 = element(made(SHAPE(404), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_20359);
if (!truthy(z2_20370)) {
return undefined;
}
Value on13_20372 = ({ const Value t38943[] = {K_20357, TX(1758)}; call(G.share_1632, undefined, t38943, uint32_t(2)); }); double zc_20373 = (num(add(z_20359, z2_20370)) / 2.0); double m3_20374 = ({ Value t38944 = get(K_20357, NM(154), SITE(25015)); (num(t38944) / num(add(Value(zc_20373), get(K_20357, NM(249), SITE(25016))))); }); Value green4_20375 = ({ const Value t38945[] = {({ double t38946 = (num(get(get(K_20357, NM(92), SITE(25017)), NM(93), SITE(25018))) / 24.0); add(Value(t38946), get(get(K_20357, NM(90), SITE(25019)), NM(320), SITE(25020))); }), Value(90.0), Value(130.0)}; call(G.ease_28, undefined, t38945, uint32_t(3)); });
(void)({ green4_20375; undefined; });
{ Box* j_20376 = box(Value((std::floor(((num(i0_20360) * num(dx_20363)) / num(G14_20371))) - 1.0)));
for (bool t38947 = false;; t38947 = true) { if (t38947) { j_20376 = box(j_20376->v); (j_20376->v = Value((num(j_20376->v) + 1.0)));
 } if (!({ Value t38948 = j_20376->v; less(t38948, Value((std::ceil(((num(add(i0_20360, N8_20361)) * num(dx_20363)) / num(G14_20371))) + 1.0)), 2); })) break;
{
double X_20378 = (num(({ Value t38949 = add(j_20376->v, Value(0.5)); add(t38949, Value((0.3 * (num(f2323(1.0, sd_20369, j_20376, n3_20358)) - 0.5)))); })) * num(G14_20371));
if ((less(f2323(0.0, sd_20369, j_20376, n3_20358), Value(0.74), 1) || less(({ const Value t38950[] = {Value(X_20378)}; call(on13_20372, undefined, t38950, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_20379 = (num(G14_20371) * 0.42); Value x_20380 = ({ const Value t38951 = K_20357; ({ const Value t38952[] = {Value(X_20378), Value(zc_20373)}; invoke(t38951, NM(260), SITE(25021), t38952, uint32_t(2)); }); }); Value y02_20381 = ({ const Value t38953 = K_20357; ({ const Value t38954[] = {({ const Value t38955 = get(K_20357, NM(62), SITE(25022)); ({ const Value t38956[] = {Value(X_20378), z_20359}; invoke(t38955, NM(6), SITE(25023), t38956, uint32_t(2)); }); }), z_20359}; invoke(t38953, NM(261), SITE(25024), t38954, uint32_t(2)); }); }); Value y12_20382 = ({ const Value t38957 = K_20357; ({ const Value t38958[] = {({ const Value t38959 = get(K_20357, NM(62), SITE(25025)); ({ const Value t38960[] = {Value(X_20378), z2_20370}; invoke(t38959, NM(6), SITE(25026), t38960, uint32_t(2)); }); }), z2_20370}; invoke(t38957, NM(261), SITE(25027), t38958, uint32_t(2)); }); }); double ry_20383 = Jmax(1.2, ((num(y12_20382) - num(y02_20381)) * 0.44)); double y_20384 = (num(add(y02_20381, y12_20382)) / 2.0);
if ((({ Value t38961 = add(x_20380, Value((R3_20379 * m3_20374))); less(t38961, get(get(K_20357, NM(204), SITE(25028)), NM(0), SITE(25029)), 0); }) || ({ double t38962 = (num(x_20380) - (R3_20379 * m3_20374)); less(Value(t38962), get(K_20357, NM(264), SITE(25030)), 1); }))) {
continue;
}
Value q2_20385 = ({ Value t38963 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t38963, double(i32((num(f2323(2.0, sd_20369, j_20376, n3_20358)) * 4.0)) | i32(0.0))); });
(void)({ const Value t38964 = c2_20366; invoke(t38964, NM(54), SITE(25031), nullptr, uint32_t(0)); });
(void)({ const Value t38965 = c2_20366; invoke(t38965, NM(132), SITE(25032), nullptr, uint32_t(0)); });
(void)({ const Value t38966 = c2_20366; ({ const Value t38967[] = {x_20380, Value(y_20384), Value((R3_20379 * m3_20374)), Value(ry_20383), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t38966, NM(133), SITE(25033), t38967, uint32_t(7)); }); });
(void)({ const Value t38975 = ({ const Value t38968[] = {({ const Value t38969 = K_20357; ({ const Value t38970[] = {Value(zc_20373), ({ const Value t38971 = K_20357; ({ const Value t38972[] = {({ const Value t38973 = L2_20368; ({ const Value t38974[] = {q2_20385}; invoke(t38973, NM(229), SITE(25034), t38974, uint32_t(1)); }); }), Value(0.8)}; invoke(t38971, NM(245), SITE(25035), t38972, uint32_t(2)); }); })}; invoke(t38969, NM(248), SITE(25036), t38970, uint32_t(2)); }); }), Value(0.9)}; call(css11_20367, undefined, t38968, uint32_t(2)); }); set(c2_20366, NM(49), t38975, SITE(25037)); t38975; });
(void)({ const Value t38976 = c2_20366; invoke(t38976, NM(134), SITE(25038), nullptr, uint32_t(0)); });
if ((less(f2323(3.0, sd_20369, j_20376, n3_20358), Value(0.5), 0) && (ry_20383 > 3.0))) {
{
(void)({ const Value t38977 = c2_20366; invoke(t38977, NM(254), SITE(25039), nullptr, uint32_t(0)); });
(void)({ const Value t38978 = c2_20366; invoke(t38978, NM(132), SITE(25040), nullptr, uint32_t(0)); });
{ double e_20387 = 1.0;
for (; (e_20387 < 6.0); (e_20387 = (e_20387 + 1.0))) {
{
double yy_20388 = ((y_20384 - ry_20383) + (((2.0 * ry_20383) * e_20387) / 6.0));
(void)({ const Value t38980 = c2_20366; ({ const Value t38981[] = {Value((num(x_20380) - (R3_20379 * m3_20374))), Value(yy_20388), Value(((2.0 * R3_20379) * m3_20374)), Value(Jmax(0.7, (ry_20383 * 0.12)))}; invoke(t38980, NM(227), SITE(25041), t38981, uint32_t(4)); }); });
}
} }
(void)({ const Value t38989 = ({ const Value t38982[] = {({ const Value t38983 = K_20357; ({ const Value t38984[] = {Value(zc_20373), ({ const Value t38985 = K_20357; ({ const Value t38986[] = {({ const Value t38987 = L2_20368; ({ const Value t38988[] = {listed({Value(172.0), Value(172.0), Value(104.0)})}; invoke(t38987, NM(229), SITE(25042), t38988, uint32_t(1)); }); }), Value(0.8)}; invoke(t38985, NM(245), SITE(25043), t38986, uint32_t(2)); }); })}; invoke(t38983, NM(248), SITE(25044), t38984, uint32_t(2)); }); }), Value(0.5)}; call(css11_20367, undefined, t38982, uint32_t(2)); }); set(c2_20366, NM(49), t38989, SITE(25045)); t38989; });
(void)({ const Value t38990 = c2_20366; invoke(t38990, NM(134), SITE(25046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38991 = c2_20366; invoke(t38991, NM(61), SITE(25047), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 59148
Value w2385(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20757 = c.fn->held_()[0];  Value P14_20758 = c[0]; Value r_20759 = c[1]; Value i_20760 = c[2]; Value X_20761 = c[3]; Value Q_20762 = c[4]; Value K2_20763 = c[5]; Value on13_20764 = c[6]; 
Value k_20765 = ({ const Value t39763[] = {Value(0.0)}; call(r_20759, undefined, t39763, uint32_t(1)); }); double s2_20766 = double(i32(num(i_20760)) & i32(1023.0));
if (less(k_20765, Value(0.74), 0)) {
{
(void)({ const Value t39764 = P14_20758; ({ const Value t39765[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t39766[] = {Value(1.0)}; call(r_20759, undefined, t39766, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t39764, NM(203), SITE(25485), t39765, uint32_t(3)); }); });
(void)({ const Value t39767 = P14_20758; ({ const Value t39768[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t39767, NM(203), SITE(25486), t39768, uint32_t(3)); }); });
(void)({ const Value t39769 = get(get(P14_20758, NM(956), SITE(25487)), NM(99), SITE(25488)); invoke(t39769, NM(54), SITE(25489), nullptr, uint32_t(0)); });
(void)({ Value t39773 = ({ const Value t39770 = global(NM(2), SITE(25490)); ({ const Value t39771[] = {P14_20758, Value(object())}; invoke(t39770, NM(400), SITE(25491), t39771, uint32_t(2)); }); }); f2378(t39773, 19.5, s2_20766, less(({ const Value t39772[] = {Value(2.0)}; call(r_20759, undefined, t39772, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t39774 = get(get(P14_20758, NM(956), SITE(25492)), NM(99), SITE(25493)); invoke(t39774, NM(61), SITE(25494), nullptr, uint32_t(0)); });
if (less(({ const Value t39775[] = {Value(3.0)}; call(r_20759, undefined, t39775, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t39776[] = {P14_20758, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t39777[] = {Value(4.0)}; call(r_20759, undefined, t39777, uint32_t(1)); }))))), Value(double(i32(s2_20766) & i32(15.0)))}; call(G.palm_1452, undefined, t39776, uint32_t(5)); });
} else {
if (less(({ const Value t39778[] = {Value(3.0)}; call(r_20759, undefined, t39778, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t39779 = P14_20758; ({ const Value t39780[] = {Value(20.2), Value(0.0), Value(4.6), TX(70), Value(s2_20766)}; invoke(t39779, NM(221), SITE(25495), t39780, uint32_t(5)); }); });
}
}
{ double e_20767 = 0.0;
for (; (e_20767 < 3.0); (e_20767 = (e_20767 + 1.0))) {
if (less(({ const Value t39782[] = {Value((10.0 + e_20767))}; call(r_20759, undefined, t39782, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t39783 = P14_20758; ({ const Value t39784[] = {Value((3.2 + (e_20767 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t39785[] = {Value((14.0 + e_20767))}; call(r_20759, undefined, t39785, uint32_t(1)); }))))), TX(77), Value(e_20767)}; invoke(t39783, NM(221), SITE(25496), t39784, uint32_t(5)); }); });
}
} }
if (less(({ const Value t39786[] = {Value(7.0)}; call(r_20759, undefined, t39786, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t39787 = P14_20758; ({ const Value t39788[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P14_20758, NM(196), SITE(25497)), Value(1.0)}; invoke(t39787, NM(205), SITE(25498), t39788, uint32_t(3)); }); });
(void)({ const Value t39789 = P14_20758; ({ const Value t39790[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t39789, NM(204), SITE(25499), t39790, uint32_t(5)); }); });
(void)({ const Value t39791 = P14_20758; ({ const Value t39792[] = {TX(1791), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t39791, NM(60), SITE(25500), t39792, uint32_t(5)); }); });
}
}
if (less(({ const Value t39793[] = {K2_20763}; call(G.doyOf_270, undefined, t39793, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_20768 = 0.0;
for (; (e_20768 < 14.0); (e_20768 = (e_20768 + 1.0))) {
(void)({ const Value t39795 = P14_20758; ({ const Value t39796[] = {Value(e_20768), Value((3.1 + (less(({ const Value t39797[] = {Value(3.0)}; call(r_20759, undefined, t39797, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t39798 = G.HUES2_1651; element(t39798, Jmod(e_20768, 7.0)); })}; invoke(t39795, NM(217), SITE(25501), t39796, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_20765, Value(0.9), 0)) {
{
(void)({ const Value t39799 = P14_20758; ({ const Value t39800[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t39799, NM(204), SITE(25502), t39800, uint32_t(5)); }); });
(void)({ const Value t39801 = P14_20758; ({ const Value t39802[] = {({ const Value t39803 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t39804[] = {Value(function(w2386, "", 1, {}, 2))}; invoke(t39803, NM(41), SITE(25503), t39804, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t39801, NM(205), SITE(25504), t39802, uint32_t(3)); }); });
for (Walk t39805(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t39805.next();) { Value a2_20770 = t39805.now();
(void)({ const Value t39806 = P14_20758; ({ const Value t39807[] = {a2_20770, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t39806, NM(204), SITE(25505), t39807, uint32_t(5)); }); });
}
{ double e_20771 = 0.0;
for (; (e_20771 < 4.0); (e_20771 = (e_20771 + 1.0))) {
(void)({ const Value t39809 = P14_20758; ({ const Value t39810[] = {Value((2.0 + (e_20771 * 5.0))), Value(0.0), Value(1.2), TX(77), Value(e_20771)}; invoke(t39809, NM(221), SITE(25506), t39810, uint32_t(5)); }); });
} }
(void)({ const Value t39811[] = {P14_20758, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_20766) & i32(15.0)))}; call(G.palm_1452, undefined, t39811, uint32_t(5)); });
(void)({ const Value t39812[] = {P14_20758, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_20766 + 4.0)) & i32(15.0)))}; call(G.palm_1452, undefined, t39812, uint32_t(5)); });
(void)({ const Value t39813 = P14_20758; ({ const Value t39814[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_1672, Jmod(s2_20766, 5.0)), element(G.ROOFS3_1673, Jmod(s2_20766, 4.0)), Value(2.0), Value(0.5)}; invoke(t39813, NM(123), SITE(25507), t39814, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t39815 = P14_20758; ({ const Value t39816[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t39815, NM(204), SITE(25508), t39816, uint32_t(5)); }); });
(void)({ const Value t39817 = P14_20758; ({ const Value t39818[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t39817, NM(204), SITE(25509), t39818, uint32_t(6)); }); });
(void)({ const Value t39819 = P14_20758; ({ const Value t39820[] = {element(listed({TX(1792), TX(1793), TX(1794), TX(1795)}), double(i32(s2_20766) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t39819, NM(60), SITE(25510), t39820, uint32_t(5)); }); });
(void)({ const Value t39821 = P14_20758; ({ const Value t39822[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM3_262, Value(0.3)}; invoke(t39821, NM(219), SITE(25511), t39822, uint32_t(5)); }); });
(void)({ const Value t39823[] = {P14_20758, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_20766) & i32(15.0)))}; call(G.palm_1452, undefined, t39823, uint32_t(5)); });
(void)({ const Value t39824[] = {P14_20758, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_20766 + 6.0)) & i32(15.0)))}; call(G.palm_1452, undefined, t39824, uint32_t(5)); });
{ double e_20772 = 0.0;
for (; (e_20772 < 3.0); (e_20772 = (e_20772 + 1.0))) {
(void)({ const Value t39826 = P14_20758; ({ const Value t39827[] = {Value((17.0 + (e_20772 * 1.4))), Value(0.0), Value(1.0), TX(77), Value(e_20772)}; invoke(t39826, NM(221), SITE(25512), t39827, uint32_t(5)); }); });
} }
}
}
}
(void)({ L2_20757; undefined; });
(void)({ Q_20762; undefined; });
(void)({ X_20761; undefined; });
return undefined;
}
// Q 65305
Value f2471(Value a2_21384, Value K_21374, Value X_21375, Value z_21376) { Globals& G = *now_; 
return ({ const Value t41155[] = {K_21374, add(X_21375, a2_21384), z_21376}; call(G.spot_1830, undefined, t41155, uint32_t(3)); });
}
Value w2471(const Call& c) { (void)c; const Value K_21374 = c.fn->held_()[0]; const Value X_21375 = c.fn->held_()[1]; const Value z_21376 = c.fn->held_()[2]; return Value(f2471(c[0], K_21374, X_21375, z_21376)); }
// stand2 66616
Value f2511(Value K_21711, Value X_21712, Value z_21713, double i_21714, Value o_21715) { Globals& G = *now_; if (missing(o_21715)) o_21715 = Value(object()); 
double m3_21716 = ({ Value t41845 = get(K_21711, NM(154), SITE(26815)); (num(t41845) / num(add(z_21713, get(K_21711, NM(249), SITE(26816))))); }); Value y_21717 = ({ const Value t41852 = get(o_21715, NM(33), SITE(26817)); !t41852.none() ? t41852 : add(({ const Value t41846 = K_21711; ({ const Value t41847[] = {(less(z_21713, Value(52.0), 0) ? ({ const Value t41848 = get(K_21711, NM(90), SITE(26818)); ({ const Value t41849[] = {X_21712}; invoke(t41848, NM(338), SITE(26819), t41849, uint32_t(1)); }); }) : ({ const Value t41850 = get(K_21711, NM(62), SITE(26820)); ({ const Value t41851[] = {X_21712, z_21713}; invoke(t41850, NM(6), SITE(26821), t41851, uint32_t(2)); }); })), z_21713}; invoke(t41846, NM(261), SITE(26822), t41847, uint32_t(2)); }); }), Value(1.0)); }); Value ink_21718 = ({ const Value t41853 = K_21711; ({ const Value t41854[] = {get(K_21711, NM(195), SITE(26823)), Value((0.72 * (1.0 - num(({ const Value t41855 = K_21711; ({ const Value t41856[] = {z_21713}; invoke(t41855, NM(256), SITE(26824), t41856, uint32_t(1)); }); })))))}; invoke(t41853, NM(188), SITE(26825), t41854, uint32_t(2)); }); }); Value P14_21719 = ({ const Value t41857[] = {K_21711, ({ const Value t41858 = K_21711; ({ const Value t41859[] = {X_21712, z_21713}; invoke(t41858, NM(260), SITE(26826), t41859, uint32_t(2)); }); }), y_21717, Value(m3_21716), ink_21718, ({ const Value t41860 = get(o_21715, NM(85), SITE(26827)); truthy(t41860) ? t41860 : Value(1.0); })}; call(G.pen3_1569, undefined, t41857, uint32_t(6)); }); Value mat5_21720 = (less(z_21713, Value(100.0), 0) ? ({ const Value t41861[] = {K_21711}; call(G.near5_1567, undefined, t41861, uint32_t(1)); }) : Value(function(w2512, "", 1, {K_21711, z_21713}, 2))); Value r_21721 = Value(function(w2513, "r", 1, {Value(i_21714)}, 2)); Value L2_21722 = get(K_21711, NM(190), SITE(26828)); Value area5_21723 = get(P14_21719, NM(203), SITE(26829));
(void)({ const Value t41862 = Value(function(w2514, "", 2, {area5_21723, P14_21719, Value(m3_21716)}, 2)); set(P14_21719, NM(203), t41862, SITE(26830)); t41862; });
double out7_21724 = (1.0 - num(({ const Value t41863 = L2_21722; ({ const Value t41864[] = {f2513(Value(90.0), i_21714), ({ const Value t41865 = get(o_21715, NM(356), SITE(26831)); !t41865.none() ? t41865 : Value((-3.0)); }), Value((num(({ const Value t41866 = get(o_21715, NM(356), SITE(26832)); !t41866.none() ? t41866 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t41863, NM(171), SITE(26833), t41864, uint32_t(4)); }); }))); Value S37_21725 = made(SHAPE(420), {K_21711, P14_21719, mat5_21720, r_21721, X_21712, z_21713, Value(i_21714), Value(m3_21716), Value(out7_21724), get(L2_21722, NM(179), SITE(26834)), ink_21718, ({ const Value t41867[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_21720, undefined, t41867, uint32_t(1)); }), Value((m3_21716 > 4.5)), Value(function(w2515, "pick", 2, {r_21721, Value(i_21714)}, 2))});
(void)({ const Value t41868 = Value(function(w2516, "", 1, {Value(out7_21724), K_21711}, 2)); set(S37_21725, NM(1003), t41868, SITE(26835)); t41868; });
(void)({ const Value t41869 = Value(function(w2517, "", 1, {K_21711, Value(i_21714), o_21715, S37_21725, X_21712, z_21713}, 2)); set(S37_21725, NM(96), t41869, SITE(26836)); t41869; });
(void)({ const Value t41870 = Value(function(w2518, "", 2, {L2_21722, Value(out7_21724), P14_21719, K_21711, Value(m3_21716)}, 2)); set(S37_21725, NM(1509), t41870, SITE(26837)); t41870; });
(void)({ const double t41871 = Jmax(1.0, (0.07 * m3_21716)); set(S37_21725, NM(781), Value(t41871), SITE(26838)); t41871; });
return S37_21725;
}
// function 66640
Value w2518(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_21722 = c.fn->held_()[0]; const double out7_21724 = num(c.fn->held_()[1]); const Value P14_21719 = c.fn->held_()[2]; const Value K_21711 = c.fn->held_()[3]; const double m3_21716 = num(c.fn->held_()[4]);  Value x_21745 = c[0]; Value b_21746 = c[1]; Value t41907 = c[2]; if (t41907.undef()) t41907 = Value(2.6); Value R3_21747 = t41907; Value t41908 = c[3]; if (t41908.undef()) t41908 = G.WARM10_1875; Value col_21748 = t41908; 
if (less(get(L2_21722, NM(179), SITE(26859)), Value(0.03), 0)) {
return undefined;
}
double v_21749 = (num(get(L2_21722, NM(179), SITE(26860))) * (0.35 + (0.65 * out7_21724)));
(void)({ const Value t41909 = P14_21719; ({ const Value t41910[] = {x_21745, b_21746, Value(0.1), ({ const Value t41911 = K_21711; ({ const Value t41912[] = {col_21748, Value((0.95 * v_21749))}; invoke(t41911, NM(188), SITE(26861), t41912, uint32_t(2)); }); }), Value(false)}; invoke(t41909, NM(207), SITE(26862), t41910, uint32_t(5)); }); });
(void)({ const Value t41913[] = {K_21711, ({ const Value t41914 = P14_21719; ({ const Value t41915[] = {x_21745}; invoke(t41914, NM(76), SITE(26863), t41915, uint32_t(1)); }); }), ({ const Value t41916 = P14_21719; ({ const Value t41917[] = {b_21746}; invoke(t41916, NM(198), SITE(26864), t41917, uint32_t(1)); }); }), Value((num(R3_21747) * m3_21716)), col_21748, Value((0.34 * v_21749))}; call(G.glow_1570, undefined, t41913, uint32_t(6)); });
return undefined;
}
// f3 69505
Value f2617(Value q2_22517, double d_22518, Value K_22497) { Globals& G = *now_; if (missing(d_22518)) d_22518 = 0.3; 
return ({ const Value t43562 = K_22497; ({ const Value t43563[] = {({ const Value t43564 = K_22497; ({ const Value t43565[] = {({ const Value t43566 = get(K_22497, NM(190), SITE(27852)); ({ const Value t43567[] = {q2_22517}; invoke(t43566, NM(229), SITE(27853), t43567, uint32_t(1)); }); }), G.BLACK10_1908, Value(d_22518)}; invoke(t43564, NM(189), SITE(27854), t43565, uint32_t(3)); }); })}; invoke(t43562, NM(188), SITE(27855), t43563, uint32_t(1)); }); });
}
// shrine 69969
Value f2633(Value K_22678, Value P14_22679, double a2_22680, Value h4_22681, Value kind3_22682, Value mat5_22683, Value r_22684, double u_22685, bool fine_22686) { Globals& G = *now_; 
Value br_22687 = ({ const Value t43874[] = {({ Value t43876 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t43876, double(i32((num(({ const Value t43875[] = {Value(u_22685)}; call(r_22684, undefined, t43875, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22683, undefined, t43874, uint32_t(1)); }); Value pale2_22688 = ({ const Value t43877[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_22683, undefined, t43877, uint32_t(1)); }); Value gold_22689 = ({ const Value t43878[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_22683, undefined, t43878, uint32_t(1)); }); Value body3_22690 = (equal(kind3_22682, Value(3.0)) ? pale2_22688 : br_22687); double w_22691 = (num(h4_22681) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_22682))); Value dk_22693 = ({ const Value t43879[] = {K_22678, Value(0.5)}; call(G.shade5_1987, undefined, t43879, uint32_t(2)); });
if (equal(kind3_22682, Value(0.0))) {
{
(void)f2634(0.0, 0.1, 1.0, P14_22679, a2_22680, w_22691, h4_22681, body3_22690, fine_22686);
(void)f2634(0.1, 0.2, 0.84, P14_22679, a2_22680, w_22691, h4_22681, body3_22690, fine_22686);
(void)f2634(0.2, 0.3, 0.7, P14_22679, a2_22680, w_22691, h4_22681, body3_22690, fine_22686);
(void)f2635(0.3, 0.82, 0.52, body3_22690, P14_22679, a2_22680, w_22691, h4_22681, fine_22686);
(void)({ const Value t43880 = P14_22679; ({ const Value t43881[] = {listed({listed({Value((a2_22680 - (w_22691 * 0.09))), Value((num(h4_22681) * 0.74))}), listed({Value(a2_22680), h4_22681}), listed({Value((a2_22680 + (w_22691 * 0.09))), Value((num(h4_22681) * 0.74))})}), (less(({ const Value t43882[] = {Value((u_22685 + 1.0))}; call(r_22684, undefined, t43882, uint32_t(1)); }), Value(0.4), 0) ? gold_22689 : body3_22690), Value(fine_22686)}; invoke(t43880, NM(203), SITE(28033), t43881, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_22682, Value(1.0)) || equal(kind3_22682, Value(3.0)))) {
{
(void)f2634(0.0, 0.34, 0.9, P14_22679, a2_22680, w_22691, h4_22681, body3_22690, fine_22686);
(void)f2634(0.34, 0.42, 0.74, P14_22679, a2_22680, w_22691, h4_22681, body3_22690, fine_22686);
(void)f2634(0.42, 0.5, 0.58, P14_22679, a2_22680, w_22691, h4_22681, body3_22690, fine_22686);
(void)({ const Value t43883 = P14_22679; ({ const Value t43884[] = {listed({listed({Value((a2_22680 - (w_22691 * 0.4))), Value((num(h4_22681) * 0.5))}), listed({Value((a2_22680 - (w_22691 * 0.4))), Value((num(h4_22681) * 0.74)), Value((a2_22680 - (w_22691 * 0.1))), Value((num(h4_22681) * 0.88))}), listed({Value(a2_22680), h4_22681}), listed({Value((a2_22680 + (w_22691 * 0.1))), Value((num(h4_22681) * 0.88))}), listed({Value((a2_22680 + (w_22691 * 0.4))), Value((num(h4_22681) * 0.74)), Value((a2_22680 + (w_22691 * 0.4))), Value((num(h4_22681) * 0.5))})}), (equal(kind3_22682, Value(3.0)) ? gold_22689 : body3_22690), Value(fine_22686)}; invoke(t43883, NM(456), SITE(28034), t43884, uint32_t(3)); }); });
for (Walk t43885(listed({Value((-1.0)), Value(1.0)})); t43885.next();) { Value d2_22705 = t43885.now();
{
(void)({ const Value t43886 = P14_22679; ({ const Value t43887[] = {listed({listed({Value((a2_22680 + ((num(d2_22705) * w_22691) * 0.86))), Value((num(h4_22681) * 0.34))}), listed({Value((a2_22680 + ((num(d2_22705) * w_22691) * 0.8))), Value((num(h4_22681) * 0.46))}), listed({Value((a2_22680 + ((num(d2_22705) * w_22691) * 0.72))), Value((num(h4_22681) * 0.34))})}), body3_22690, Value(fine_22686)}; invoke(t43886, NM(203), SITE(28035), t43887, uint32_t(3)); }); });
(void)({ const Value t43888 = P14_22679; ({ const Value t43889[] = {listed({listed({Value((a2_22680 + ((num(d2_22705) * w_22691) * 0.62))), Value((num(h4_22681) * 0.42))}), listed({Value((a2_22680 + ((num(d2_22705) * w_22691) * 0.56))), Value((num(h4_22681) * 0.54))}), listed({Value((a2_22680 + ((num(d2_22705) * w_22691) * 0.5))), Value((num(h4_22681) * 0.42))})}), body3_22690, Value(fine_22686)}; invoke(t43888, NM(203), SITE(28036), t43889, uint32_t(3)); }); });
}
}
(void)({ const Value t43890 = P14_22679; ({ const Value t43891[] = {listed({listed({Value((a2_22680 - (w_22691 * 0.3))), Value(0.0)}), listed({Value((a2_22680 - (w_22691 * 0.3))), Value((num(h4_22681) * 0.24))}), listed({Value(a2_22680), Value((num(h4_22681) * 0.38))}), listed({Value((a2_22680 + (w_22691 * 0.3))), Value((num(h4_22681) * 0.24))}), listed({Value((a2_22680 + (w_22691 * 0.3))), Value(0.0)})}), body3_22690, Value(fine_22686)}; invoke(t43890, NM(203), SITE(28037), t43891, uint32_t(3)); }); });
}
} else {
if (equal(kind3_22682, Value(2.0))) {
{
(void)f2634(0.0, 0.4, 0.8, P14_22679, a2_22680, w_22691, h4_22681, body3_22690, fine_22686);
(void)({ const Value t43892 = P14_22679; ({ const Value t43893[] = {listed({listed({Value((a2_22680 - (w_22691 * 0.92))), Value((num(h4_22681) * 0.4))}), listed({Value((a2_22680 - (w_22691 * 0.3))), Value((num(h4_22681) * 0.62))}), listed({Value((a2_22680 + (w_22691 * 0.3))), Value((num(h4_22681) * 0.62))}), listed({Value((a2_22680 + (w_22691 * 0.92))), Value((num(h4_22681) * 0.4))})}), body3_22690, Value(fine_22686)}; invoke(t43892, NM(203), SITE(28038), t43893, uint32_t(3)); }); });
(void)f2635(0.6, 1.0, 0.34, body3_22690, P14_22679, a2_22680, w_22691, h4_22681, fine_22686);
}
} else {
{
(void)f2634(0.0, 0.3, 1.0, P14_22679, a2_22680, w_22691, h4_22681, body3_22690, fine_22686);
(void)f2634(0.3, 0.44, 0.8, P14_22679, a2_22680, w_22691, h4_22681, body3_22690, fine_22686);
(void)({ const Value t43894 = P14_22679; ({ const Value t43895[] = {listed({listed({Value((a2_22680 - (w_22691 * 0.66))), Value((num(h4_22681) * 0.44))}), listed({Value((a2_22680 - (w_22691 * 0.6))), Value((num(h4_22681) * 0.78))}), listed({Value((a2_22680 - (w_22691 * 0.3))), Value((num(h4_22681) * 0.7))}), listed({Value((a2_22680 - (w_22691 * 0.1))), Value((num(h4_22681) * 0.9))}), listed({Value((a2_22680 + (w_22691 * 0.3))), Value((num(h4_22681) * 0.74))}), listed({Value((a2_22680 + (w_22691 * 0.5))), Value((num(h4_22681) * 0.8))}), listed({Value((a2_22680 + (w_22691 * 0.66))), Value((num(h4_22681) * 0.44))})}), body3_22690, Value(fine_22686)}; invoke(t43894, NM(203), SITE(28039), t43895, uint32_t(3)); }); });
if (fine_22686) {
(void)({ const Value t43896 = P14_22679; ({ const Value t43897[] = {({ const Value t43898[] = {Value(((u_22685 * 7.0) + 3.0)), Value(a2_22680), Value((num(h4_22681) * 0.84)), Value((w_22691 * 0.34)), Value((num(h4_22681) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t43898, uint32_t(7)); }), ({ const Value t43899[] = {listed({Value(96.0), Value(122.0), Value(70.0)})}; call(mat5_22683, undefined, t43899, uint32_t(1)); }), Value(false)}; invoke(t43896, NM(203), SITE(28040), t43897, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_22686) {
return undefined;
}
double door4_22695 = (w_22691 * 0.13);
if (!equal(kind3_22682, Value(0.0))) {
{
(void)({ const Value t43900 = P14_22679; ({ const Value t43901[] = {listed({listed({Value((a2_22680 - door4_22695)), Value(0.0)}), listed({Value((a2_22680 - door4_22695)), Value((num(h4_22681) * 0.13))}), listed({Value((a2_22680 - door4_22695)), Value((num(h4_22681) * 0.2)), Value(a2_22680), Value((num(h4_22681) * 0.22))}), listed({Value((a2_22680 + door4_22695)), Value((num(h4_22681) * 0.2)), Value((a2_22680 + door4_22695)), Value((num(h4_22681) * 0.13))}), listed({Value((a2_22680 + door4_22695)), Value(0.0)})}), dk_22693}; invoke(t43900, NM(456), SITE(28041), t43901, uint32_t(2)); }); });
if (!equal(kind3_22682, Value(2.0))) {
for (Walk t43902(listed({Value((-0.58)), Value(0.58)})); t43902.next();) { Value d2_22706 = t43902.now();
(void)({ const Value t43903 = P14_22679; ({ const Value t43904[] = {listed({listed({Value(((a2_22680 + (num(d2_22706) * w_22691)) - (door4_22695 * 0.6))), Value((num(h4_22681) * 0.06))}), listed({Value(((a2_22680 + (num(d2_22706) * w_22691)) - (door4_22695 * 0.6))), Value((num(h4_22681) * 0.14))}), listed({Value((a2_22680 + (num(d2_22706) * w_22691))), Value((num(h4_22681) * 0.2)), Value(((a2_22680 + (num(d2_22706) * w_22691)) + (door4_22695 * 0.6))), Value((num(h4_22681) * 0.14))}), listed({Value(((a2_22680 + (num(d2_22706) * w_22691)) + (door4_22695 * 0.6))), Value((num(h4_22681) * 0.06))})}), dk_22693, Value(false)}; invoke(t43903, NM(456), SITE(28042), t43904, uint32_t(3)); }); });
}
}
}
}
Value l_22696 = Value(array());
{ double e_22707 = 1.0;
for (; ({ double t43906 = e_22707; (t43906 < (((num(h4_22681) * num(get(P14_22679, NM(191), SITE(28043)))) > 90.0) ? 9.0 : 5.0)); }); (e_22707 = (e_22707 + 1.0))) {
{
double y_22708 = ({ double t43908 = ({ double t43907 = (num(h4_22681) * (equal(kind3_22682, Value(0.0)) ? 0.3 : 0.34)); (t43907 * e_22707); }); (t43908 / (((num(h4_22681) * num(get(P14_22679, NM(191), SITE(28044)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t43909 = l_22696; ({ const Value t43910[] = {listed({listed({Value((a2_22680 - (w_22691 * 0.84))), Value(y_22708)}), listed({Value((a2_22680 + (w_22691 * 0.84))), Value(y_22708)})})}; invoke(t43909, NM(5), SITE(28045), t43910, uint32_t(1)); }); });
}
} }
(void)({ const Value t43911 = P14_22679; ({ const Value t43912[] = {l_22696, ({ const Value t43913[] = {K_22678, Value(0.13)}; call(G.shade5_1987, undefined, t43913, uint32_t(2)); }), Value(0.6)}; invoke(t43911, NM(205), SITE(28046), t43912, uint32_t(3)); }); });
Value d_22697 = ({ const Value t43914[] = {K_22678}; call(G.sunSide2_1920, undefined, t43914, uint32_t(1)); });
if (less(get(get(K_22678, NM(190), SITE(28047)), NM(222), SITE(28048)), Value(0.1), 1)) {
(void)({ const Value t43915 = P14_22679; ({ const Value t43916[] = {listed({listed({Value((a2_22680 - ({ double t43917 = ((num(d_22697) * w_22691) * 0.3); (t43917 * num(get(P14_22679, NM(85), SITE(28049)))); }))), Value(0.0)}), listed({Value((a2_22680 - ({ double t43918 = ((num(d_22697) * w_22691) * 0.3); (t43918 * num(get(P14_22679, NM(85), SITE(28050)))); }))), Value((num(h4_22681) * 0.4))}), listed({Value((a2_22680 - ({ double t43919 = ((num(d_22697) * w_22691) * 0.05); (t43919 * num(get(P14_22679, NM(85), SITE(28051)))); }))), Value((num(h4_22681) * 0.7))}), listed({Value((a2_22680 - ({ double t43920 = ((num(d_22697) * w_22691) * 0.5); (t43920 * num(get(P14_22679, NM(85), SITE(28052)))); }))), Value((num(h4_22681) * 0.42))}), listed({Value((a2_22680 - ({ double t43921 = ((num(d_22697) * w_22691) * 0.84); (t43921 * num(get(P14_22679, NM(85), SITE(28053)))); }))), Value((num(h4_22681) * 0.3))}), listed({Value((a2_22680 - ({ double t43922 = ((num(d_22697) * w_22691) * 0.84); (t43922 * num(get(P14_22679, NM(85), SITE(28054)))); }))), Value(0.0)})}), ({ const Value t43923[] = {K_22678, Value((0.14 * num(get(get(K_22678, NM(190), SITE(28055)), NM(222), SITE(28056)))))}; call(G.shade5_1987, undefined, t43923, uint32_t(2)); }), Value(false)}; invoke(t43915, NM(203), SITE(28057), t43916, uint32_t(3)); }); });
}
return undefined;
}
// function 70019
Value w2641(const Call& c) { (void)c;   const double X_22736 = num(c.fn->held_()[0]); const Value z_22710 = c.fn->held_()[1];  Value q2_22745 = c[0]; 
return Value(({ double t43977 = std::fabs((num(get(q2_22745, NM(81), SITE(28096))) - X_22736)); (t43977 < (45.0 + (num(z_22710) * 0.1))); }));
}
// ring5 78252
Value f2798(double k_24156, Value c2_24138, Box* i_24152, Value PX_24143, Value q2_24153, Value PY_24144, Value H5_24154) { Globals& G = *now_; 
(void)({ const Value t46931 = c2_24138; invoke(t46931, NM(132), SITE(29765), nullptr, uint32_t(0)); });
{ double e_24157 = 0.0;
for (; (e_24157 <= 40.0); (e_24157 = (e_24157 + 1.0))) {
{
double g_24158 = ({ double t46933 = (e_24157 / 40.0); (t46933 * G.TAU40_2208); }); double w_24159 = ({ double t46934 = (1.0 + (0.1 * std::sin(num(add(Value((g_24158 * 3.0)), i_24152->v))))); (t46934 + (0.06 * std::sin(((g_24158 * 5.0) + (num(i_24152->v) * 2.0))))); }); Value z_24160 = ({ const Value t46935[] = {Value((63.2 + (((6.2 * k_24156) * w_24159) * std::sin(g_24158)))), Value(57.0), Value(71.0)}; call(G.clamp_25, undefined, t46935, uint32_t(3)); });
(void)({ const Value t46936 = c2_24138; const Value t46937 = element(t46936, (truthy(e_24157) ? TX(87) : TX(88))); ({ const Value t46938[] = {({ const Value t46939[] = {({ Value t46940 = element(q2_24153, 0.0); add(t46940, Value((((num(element(q2_24153, 1.0)) * k_24156) * w_24159) * std::cos(g_24158)))); }), z_24160}; call(PX_24143, undefined, t46939, uint32_t(2)); }), ({ const Value t46941[] = {H5_24154, z_24160}; call(PY_24144, undefined, t46941, uint32_t(2)); })}; call(t46937, t46936, t46938, uint32_t(2)); }); });
}
} }
(void)({ const Value t46942 = c2_24138; invoke(t46942, NM(137), SITE(29766), nullptr, uint32_t(0)); });
return undefined;
}
// bayblock 78485
Value f2816(Value K_24361, Value P14_24362, Value r_24363, Value mat5_24364, Value i_24365, Value W6_24366, Value X_24367) { Globals& G = *now_; 
const Value t47256 = K_24361; needObject(t47256); Value L2_24368 = get(t47256, NM(190), SITE(29958)); Value walls2_24369 = ({ const Value t47260 = ({ const Value t47257[] = {get(K_24361, NM(90), SITE(29959)), ({ const Value t47259 = ({ const Value t47258[] = {K_24361, X_24367}; call(G.townAt_250, undefined, t47258, uint32_t(2)); }); truthy(t47259) ? t47259 : made(SHAPE(433), {Value(0.0), Value(100000.0)}); }), W6_24366, Value(2.0), Value(5.0)}; call(G.once_249, undefined, t47257, uint32_t(5)); }); ({ const Value t47261[] = {i_24365}; invoke(t47260, NM(328), SITE(29960), t47261, uint32_t(1)); }); }); Value u_24370 = (less(walls2_24369, Value(0.0), 3) ? Value(0.8) : ({ const Value t47262[] = {Value(1.0)}; call(r_24363, undefined, t47262, uint32_t(1)); })); double w_24371 = (num(W6_24366) - 2.6); bool big3_24372 = less(get(P14_24362, NM(191), SITE(29961)), Value(3.0), 1);
if (less(u_24370, Value(0.34), 0)) {
{
double fl_24377 = (15.0 + double(i32((num(({ const Value t47263[] = {Value(2.0)}; call(r_24363, undefined, t47263, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_24378 = 10.0; double h4_24379 = (fl_24377 * 3.2); Value wall4_24380 = ({ const Value t47264[] = {({ Value t47267 = G.PASTEL_2146; element(t47267, ({ Value t47266 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t47266, double(i32((num(({ const Value t47265[] = {Value(3.0)}; call(r_24363, undefined, t47265, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_24364, undefined, t47264, uint32_t(1)); }); Value pale2_24381 = ({ const Value t47268[] = {G.CREAM3_2216}; call(mat5_24364, undefined, t47268, uint32_t(1)); }); double a2_24382 = 1.6; double ww_24383 = (w_24371 - 3.2); double n3_24384 = (3.0 + double(i32((num(({ const Value t47269[] = {Value(4.0)}; call(r_24363, undefined, t47269, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2817(y02_24378, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_24362, w_24371, mat5_24364, K_24361, L2_24368);
(void)({ const Value t47270 = P14_24362; ({ const Value t47271[] = {Value(a2_24382), Value(y02_24378), Value(ww_24383), Value(h4_24379), wall4_24380}; invoke(t47270, NM(204), SITE(29962), t47271, uint32_t(5)); }); });
(void)({ const Value t47272 = P14_24362; ({ const Value t47273[] = {listed({listed({Value((a2_24382 + (ww_24383 * 0.86))), Value(y02_24378)}), listed({Value((a2_24382 + (ww_24383 * 0.86))), Value((y02_24378 + h4_24379))}), listed({Value((a2_24382 + ww_24383)), Value((y02_24378 + h4_24379))}), listed({Value((a2_24382 + ww_24383)), Value(y02_24378)})}), ({ const Value t47274[] = {K_24361, Value(0.1)}; call(G.dark2_2219, undefined, t47274, uint32_t(2)); }), Value(false)}; invoke(t47272, NM(203), SITE(29963), t47273, uint32_t(3)); }); });
(void)({ const Value t47275[] = {K_24361, P14_24362, Value((a2_24382 + 0.5)), Value(y02_24378), Value((ww_24383 - 1.0)), Value(h4_24379), Value((n3_24384 * 2.0)), Value(fl_24377), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_24365)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2226, undefined, t47275, uint32_t(12)); });
if ((big3_24372 || (h4_24379 > 0.0))) {
{
Value l_24385 = Value(array());
{ double e_24386 = 1.0;
for (; (e_24386 <= fl_24377); (e_24386 = (e_24386 + 1.0))) {
for (Walk t47277((less(({ const Value t47278[] = {Value(5.0)}; call(r_24363, undefined, t47278, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t47277.next();) { Value k_24387 = t47277.now();
{
double len_24388 = (less(({ const Value t47279[] = {Value(5.0)}; call(r_24363, undefined, t47279, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t47280 = l_24385; ({ const Value t47281[] = {listed({listed({Value((a2_24382 + (ww_24383 * num(k_24387)))), Value(((y02_24378 + (e_24386 * 3.2)) - 2.9))}), listed({Value((a2_24382 + (ww_24383 * num(add(k_24387, Value(len_24388)))))), Value(((y02_24378 + (e_24386 * 3.2)) - 2.9))})})}; invoke(t47280, NM(5), SITE(29964), t47281, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t47282 = P14_24362; ({ const Value t47283[] = {l_24385, pale2_24381, Value(Jmax(1.1, (0.55 * num(get(P14_24362, NM(191), SITE(29965))))))}; invoke(t47282, NM(205), SITE(29966), t47283, uint32_t(3)); }); });
}
}
(void)({ const Value t47284 = P14_24362; ({ const Value t47285[] = {Value((a2_24382 - 0.4)), Value((y02_24378 + h4_24379)), Value((ww_24383 + 0.8)), Value(0.9), pale2_24381}; invoke(t47284, NM(204), SITE(29967), t47285, uint32_t(5)); }); });
if (less(({ const Value t47286[] = {Value(6.0)}; call(r_24363, undefined, t47286, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47287 = P14_24362; ({ const Value t47288[] = {listed({listed({Value((a2_24382 + (ww_24383 * 0.3))), Value(((y02_24378 + h4_24379) + 0.9))}), listed({Value((a2_24382 + (ww_24383 * 0.3))), Value(((y02_24378 + h4_24379) + 6.0))}), listed({Value((a2_24382 + (ww_24383 * 0.62))), Value(((y02_24378 + h4_24379) + 8.0))}), listed({Value((a2_24382 + (ww_24383 * 0.7))), Value(((y02_24378 + h4_24379) + 0.9))})}), wall4_24380}; invoke(t47287, NM(203), SITE(29968), t47288, uint32_t(2)); }); });
} else {
(void)({ const Value t47289 = P14_24362; ({ const Value t47290[] = {listed({listed({Value(a2_24382), Value(((y02_24378 + h4_24379) + 0.9))}), listed({Value((a2_24382 + (ww_24383 * 0.5))), Value(((y02_24378 + h4_24379) + 8.0)), Value((a2_24382 + ww_24383)), Value(((y02_24378 + h4_24379) + 0.9))})}), pale2_24381}; invoke(t47289, NM(456), SITE(29969), t47290, uint32_t(2)); }); });
}
for (Walk t47291(listed({Value(0.12), Value(0.5), Value(0.88)})); t47291.next();) { Value e_24389 = t47291.now();
(void)({ Value t47298 = ({ const Value t47292[] = {K_24361, ({ const Value t47293 = P14_24362; ({ const Value t47294[] = {Value(0.0)}; invoke(t47293, NM(76), SITE(29970), t47294, uint32_t(1)); }); }), ({ const Value t47295 = P14_24362; ({ const Value t47296[] = {Value(y02_24378)}; invoke(t47295, NM(198), SITE(29971), t47296, uint32_t(1)); }); }), get(P14_24362, NM(191), SITE(29972)), get(P14_24362, NM(196), SITE(29973))}; call(G.pen4_1916, undefined, t47292, uint32_t(5)); }); double t47299 = (w_24371 * num(e_24389)); double t47300 = double(i32(num(add(i_24365, Value((num(e_24389) * 9.0))))) | i32(0.0)); f2761(K_24361, t47298, Value(t47299), Value(5.0), Value(t47300), ({ const Value t47297[] = {G.LEAF2_2213}; call(mat5_24364, undefined, t47297, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_24370, Value(0.56), 0)) {
{
double h4_24390 = (62.0 + (34.0 * num(({ const Value t47301[] = {Value(2.0)}; call(r_24363, undefined, t47301, uint32_t(1)); })))); Value col_24391 = ({ Value t47303 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t47303, double(i32((num(({ const Value t47302[] = {Value(3.0)}; call(r_24363, undefined, t47302, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_24392 = ({ Value t47306 = G.NEON3_1911; element(t47306, ({ Value t47305 = listed({TX(1922), TX(1923), TX(1924), TX(1925)}); element(t47305, double(i32((num(({ const Value t47304[] = {Value(4.0)}; call(r_24363, undefined, t47304, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form_24393 = less(({ const Value t47307[] = {Value(5.0)}; call(r_24363, undefined, t47307, uint32_t(1)); }), Value(0.5), 0); double a2_24394 = 1.4; double b_24395 = (w_24371 - 1.4);
(void)({ const Value t47308 = P14_24362; ({ const Value t47309[] = {Value(0.0), Value(0.0), Value(w_24371), Value(6.0), ({ const Value t47310[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_24364, undefined, t47310, uint32_t(1)); })}; invoke(t47308, NM(204), SITE(29974), t47309, uint32_t(5)); }); });
(void)({ const Value t47311 = P14_24362; ({ const Value t47312[] = {Value(1.0), Value(0.1), Value((w_24371 - 2.0)), Value(4.6), ({ const Value t47313[] = {K_24361, Value(0.2)}; call(G.glass_2225, undefined, t47313, uint32_t(2)); })}; invoke(t47311, NM(204), SITE(29975), t47312, uint32_t(5)); }); });
Value l_24396 = (form_24393 ? listed({listed({Value(a2_24394), Value(6.0)}), listed({Value(a2_24394), Value(h4_24390)}), listed({Value(b_24395), Value((h4_24390 + 9.0))}), listed({Value(b_24395), Value(6.0)})}) : listed({listed({Value(a2_24394), Value(6.0)}), listed({Value((a2_24394 + 1.0)), Value((h4_24390 * 0.6))}), listed({Value((a2_24394 + 2.6)), Value(h4_24390)}), listed({Value((b_24395 - 2.6)), Value(h4_24390)}), listed({Value((b_24395 - 1.0)), Value((h4_24390 * 0.6))}), listed({Value(b_24395), Value(6.0)})}));
(void)({ const Value t47314 = P14_24362; ({ const Value t47315[] = {l_24396, ({ const Value t47316[] = {col_24391}; call(mat5_24364, undefined, t47316, uint32_t(1)); })}; invoke(t47314, NM(203), SITE(29976), t47315, uint32_t(2)); }); });
(void)({ const Value t47317[] = {K_24361, P14_24362, Value((a2_24394 + 2.8)), Value(7.0), Value(((b_24395 - a2_24394) - 5.6)), Value((h4_24390 - 9.0)), Value(7.0), Value(double(i32((h4_24390 / 3.8)) | i32(0.0))), ({ const Value t47318 = K_24361; ({ const Value t47319[] = {col_24391, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t47318, NM(189), SITE(29977), t47319, uint32_t(3)); }); }), Value(double(i32(num(i_24365)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2226, undefined, t47317, uint32_t(12)); });
(void)({ const Value t47320 = P14_24362; ({ const Value t47321[] = {listed({listed({Value((b_24395 - (form_24393 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_24395 - (form_24393 ? 3.0 : 4.4))), Value((h4_24390 * 0.6))}), listed({Value((b_24395 - (form_24393 ? 3.0 : 5.6))), Value((h4_24390 + (form_24393 ? 7.4 : 0.0)))}), (form_24393 ? listed({Value(b_24395), Value((h4_24390 + 9.0))}) : listed({Value((b_24395 - 2.6)), Value(h4_24390)})), (form_24393 ? listed({Value(b_24395), Value((h4_24390 * 0.5))}) : listed({Value((b_24395 - 1.0)), Value((h4_24390 * 0.6))})), listed({Value(b_24395), Value(6.0)})}), ({ const Value t47322[] = {K_24361, Value(0.14)}; call(G.dark2_2219, undefined, t47322, uint32_t(2)); }), Value(false)}; invoke(t47320, NM(203), SITE(29978), t47321, uint32_t(3)); }); });
(void)({ const Value t47323[] = {K_24361, P14_24362, listed({(form_24393 ? listed({listed({Value(a2_24394), Value((h4_24390 + 0.4))}), listed({Value(b_24395), Value((h4_24390 + 9.4))})}) : listed({listed({Value((a2_24394 + 2.6)), Value((h4_24390 + 0.4))}), listed({Value((b_24395 - 2.6)), Value((h4_24390 + 0.4))})})), listed({listed({Value(a2_24394), Value(6.2)}), (form_24393 ? listed({Value(a2_24394), Value(h4_24390)}) : listed({Value((a2_24394 + 1.0)), Value((h4_24390 * 0.6))}))})}), q2_24392, Value(1.4), ({ const Value t47324 = L2_24368; ({ const Value t47325[] = {({ const Value t47326[] = {Value(6.0)}; call(r_24363, undefined, t47326, uint32_t(1)); }), Value(0.7)}; invoke(t47324, NM(231), SITE(29979), t47325, uint32_t(2)); }); })}; call(G.tube4_1918, undefined, t47323, uint32_t(6)); });
}
} else {
if (less(u_24370, Value(0.72), 0)) {
{
double fl_24397 = (5.0 + double(i32((num(({ const Value t47327[] = {Value(2.0)}; call(r_24363, undefined, t47327, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_24398 = ({ const Value t47328[] = {({ Value t47330 = G.PASTEL_2146; element(t47330, double(i32((num(({ const Value t47329[] = {Value(3.0)}; call(r_24363, undefined, t47329, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24364, undefined, t47328, uint32_t(1)); }); Value t2_24399 = ({ const Value t47331[] = {({ Value t47333 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t47333, double(i32((num(({ const Value t47332[] = {Value(4.0)}; call(r_24363, undefined, t47332, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24364, undefined, t47331, uint32_t(1)); }); double h4_24400 = (4.0 + (fl_24397 * 3.1));
(void)({ const Value t47334 = P14_24362; ({ const Value t47335[] = {Value(0.0), Value(0.0), Value(w_24371), Value(h4_24400), wall4_24398}; invoke(t47334, NM(204), SITE(29980), t47335, uint32_t(5)); }); });
(void)({ const Value t47336 = P14_24362; ({ const Value t47337[] = {Value((w_24371 * 0.08)), Value(0.0), Value((w_24371 * 0.84)), Value(3.3), ({ const Value t47338[] = {K_24361, Value(0.25)}; call(G.glass_2225, undefined, t47338, uint32_t(2)); })}; invoke(t47336, NM(204), SITE(29981), t47337, uint32_t(5)); }); });
{ double e_24401 = 0.0;
for (; (e_24401 < fl_24397); (e_24401 = (e_24401 + 1.0))) {
{
(void)({ const Value t47340 = P14_24362; ({ const Value t47341[] = {Value((w_24371 * 0.3)), Value((4.6 + (e_24401 * 3.1))), Value((w_24371 * 0.66)), Value(1.5), ({ const Value t47342[] = {K_24361, ({ const Value t47343[] = {i_24365, Value(e_24401), Value(1.0)}; call(G.hash_29, undefined, t47343, uint32_t(3)); })}; call(G.pane3_1915, undefined, t47342, uint32_t(2)); })}; invoke(t47340, NM(204), SITE(29982), t47341, uint32_t(5)); }); });
(void)({ const Value t47344 = P14_24362; ({ const Value t47345[] = {Value((w_24371 * 0.3)), Value((6.2 + (e_24401 * 3.1))), Value((w_24371 * 0.68)), Value(0.3), ({ const Value t47346[] = {G.CREAM3_2216}; call(mat5_24364, undefined, t47346, uint32_t(1)); }), Value(false)}; invoke(t47344, NM(204), SITE(29983), t47345, uint32_t(6)); }); });
}
} }
(void)({ const Value t47347 = P14_24362; ({ const Value t47348[] = {Value((w_24371 * 0.08)), Value(3.6), Value((w_24371 * 0.16)), Value((h4_24400 - 0.8)), t2_24399}; invoke(t47347, NM(204), SITE(29984), t47348, uint32_t(5)); }); });
if (big3_24372) {
{ double e_24402 = 0.0;
for (; (e_24402 < (fl_24397 * 3.0)); (e_24402 = (e_24402 + 1.0))) {
(void)({ const Value t47350 = P14_24362; ({ const Value t47351[] = {Value(((w_24371 * 0.12) + (Jmod(e_24402, 3.0) * 0.9))), Value((4.6 + (double(i32((e_24402 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t47352[] = {G.CREAM3_2216}; call(mat5_24364, undefined, t47352, uint32_t(1)); }), Value(false)}; invoke(t47350, NM(204), SITE(29985), t47351, uint32_t(6)); }); });
} }
}
(void)({ const Value t47353 = P14_24362; ({ const Value t47354[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_24371 * 0.2)), Value(4.5)}), listed({Value((w_24371 * 0.4)), Value(3.6)}), listed({Value((w_24371 * 0.6)), Value(4.5)}), listed({Value((w_24371 * 0.8)), Value(3.6)}), listed({Value((w_24371 + 0.4)), Value(4.3)})})}), ({ const Value t47355[] = {G.CREAM3_2216}; call(mat5_24364, undefined, t47355, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_24362, NM(191), SITE(29986))))))}; invoke(t47353, NM(205), SITE(29987), t47354, uint32_t(3)); }); });
(void)({ const Value t47356[] = {K_24361, P14_24362, ({ Value t47358 = listed({TX(1926), TX(1927), TX(1928), TX(1929)}); element(t47358, double(i32((num(({ const Value t47357[] = {Value(5.0)}; call(r_24363, undefined, t47357, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_24371 * 0.6)), Value((h4_24400 + 0.5)), Value(1.8), get(G.NEON3_1911, NM(1498), SITE(29988)), Value(1.0)}; call(G.neonText2_1919, undefined, t47356, uint32_t(8)); });
}
} else {
if (less(u_24370, Value(0.86), 0)) {
{
double h4_24403 = 17.0;
(void)f2817(h4_24403, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_24362, w_24371, mat5_24364, K_24361, L2_24368);
double a2_24404 = 1.2; double b_24405 = (w_24371 - 2.4);
(void)({ const Value t47359 = P14_24362; ({ const Value t47360[] = {Value(a2_24404), Value(4.0), Value(b_24405), Value(12.0), ({ const Value t47361[] = {({ Value t47363 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t47363, double(i32((num(({ const Value t47362[] = {Value(2.0)}; call(r_24363, undefined, t47362, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24364, undefined, t47361, uint32_t(1)); })}; invoke(t47359, NM(204), SITE(29989), t47360, uint32_t(5)); }); });
if (less(walls2_24369, Value(0.0), 0)) {
{
Value q1_24406 = ({ const Value t47364[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_24364, undefined, t47364, uint32_t(1)); }); Value q2_24407 = ({ const Value t47365[] = {({ Value t47367 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t47367, double(i32((num(({ const Value t47366[] = {Value(4.0)}; call(r_24363, undefined, t47366, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24364, undefined, t47365, uint32_t(1)); }); double o_24408 = Jmod((Jmod(num(i_24365), 4.0) + 4.0), 4.0);
if ((o_24408 == 0.0)) {
{ double e_24409 = 0.0;
for (; (e_24409 < 5.0); (e_24409 = (e_24409 + 1.0))) {
(void)({ const Value t47369 = P14_24362; ({ const Value t47370[] = {({ const Value t47371 = listed({listed({Value((a2_24404 + (b_24405 * (0.02 + (e_24409 * 0.19))))), Value(4.0)}), listed({Value((a2_24404 + (b_24405 * (0.1 + (e_24409 * 0.19))))), Value(4.0)}), listed({Value((a2_24404 + (b_24405 * (0.24 + (e_24409 * 0.19))))), Value(16.0)}), listed({Value((a2_24404 + (b_24405 * (0.16 + (e_24409 * 0.19))))), Value(16.0)})}); ({ const Value t47372[] = {Value(function(w2818, "", 1, {Value(a2_24404), Value(b_24405)}, 2))}; invoke(t47371, NM(41), SITE(29990), t47372, uint32_t(1)); }); }), (truthy(double(i32(e_24409) & i32(1.0))) ? q1_24406 : q2_24407), Value(false)}; invoke(t47369, NM(203), SITE(29991), t47370, uint32_t(3)); }); });
} }
} else {
if ((o_24408 == 1.0)) {
{ double e_24412 = 0.0;
for (; (e_24412 < 12.0); (e_24412 = (e_24412 + 1.0))) {
(void)({ const Value t47374 = P14_24362; ({ const Value t47375[] = {Value((a2_24404 + (b_24405 * (0.1 + (0.16 * Jmod(e_24412, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_24412 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t47376 = e_24412; (t47376 + double(i32((e_24412 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_24406 : q2_24407), Value(false)}; invoke(t47374, NM(207), SITE(29992), t47375, uint32_t(5)); }); });
} }
} else {
if ((o_24408 == 2.0)) {
{ Box* v_24413 = box(Value(0.0));
for (bool t47377 = false;; t47377 = true) { if (t47377) { v_24413 = box(v_24413->v); (v_24413->v = Value((num(v_24413->v) + 1.0)));
 } if (!less(v_24413->v, Value(3.0), 0)) break;
(void)({ const Value t47378 = P14_24362; ({ const Value t47379[] = {listed({({ const Value t47380 = global(NM(126), SITE(29993)); ({ const Value t47381[] = {made(SHAPE(9), {Value(25.0)}), Value(function(w2819, "", 2, {Value(a2_24404), Value(b_24405), Value(reinterpret_cast<uint64_t>(v_24413), 0)}, 2))}; invoke(t47380, NM(127), SITE(29994), t47381, uint32_t(2)); }); })}), (truthy(double(i32(num(v_24413->v)) & i32(1.0))) ? q1_24406 : q2_24407), Value(Jmax(1.6, (0.9 * num(get(P14_24362, NM(191), SITE(29995))))))}; invoke(t47378, NM(205), SITE(29996), t47379, uint32_t(3)); }); });
} }
} else {
{ double e_24416 = 0.0;
for (; (e_24416 < 7.0); (e_24416 = (e_24416 + 1.0))) {
(void)({ const Value t47383 = P14_24362; ({ const Value t47384[] = {listed({listed({Value((a2_24404 + ((b_24405 * e_24416) / 7.0))), Value(4.0)}), listed({Value((a2_24404 + ((b_24405 * (e_24416 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t47385[] = {Value((30.0 + e_24416))}; call(r_24363, undefined, t47385, uint32_t(1)); })))))}), listed({Value((a2_24404 + ((b_24405 * (e_24416 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_24416) & i32(1.0))) ? q1_24406 : q2_24407), Value(false)}; invoke(t47383, NM(203), SITE(29997), t47384, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_24369)) {
{
(void)({ const Value t47386 = P14_24362; ({ const Value t47387[] = {Value((a2_24404 + (b_24405 * 0.7))), Value(11.8), Value(2.6), ({ const Value t47388[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_24364, undefined, t47388, uint32_t(1)); }), Value(false)}; invoke(t47386, NM(207), SITE(29998), t47387, uint32_t(5)); }); });
{ double e_24417 = 0.0;
for (; (e_24417 < 5.0); (e_24417 = (e_24417 + 1.0))) {
(void)({ const Value t47390 = P14_24362; ({ const Value t47391[] = {listed({listed({Value((a2_24404 + (b_24405 * (0.06 + (0.17 * e_24417))))), Value(4.2)}), listed({Value((a2_24404 + (b_24405 * (0.1 + (0.17 * e_24417))))), Value((7.0 + (Jmod(e_24417, 2.0) * 2.0))), Value((a2_24404 + (b_24405 * (0.2 + (0.17 * e_24417))))), Value(4.2)})}), ({ const Value t47392[] = {({ Value t47393 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t47393, double(i32(e_24417) & i32(1.0))); })}; call(mat5_24364, undefined, t47392, uint32_t(1)); }), Value(false)}; invoke(t47390, NM(456), SITE(29999), t47391, uint32_t(3)); }); });
} }
(void)f2761(K_24361, P14_24362, Value((a2_24404 + 3.6)), Value(9.4), i_24365, ({ const Value t47394[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_24364, undefined, t47394, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t47395 = P14_24362; ({ const Value t47396[] = {listed({listed({Value((a2_24404 + 2.0)), Value(6.0)}), listed({Value((a2_24404 + 5.0)), Value(14.0), Value((a2_24404 + 9.0)), Value(10.0)}), listed({Value((a2_24404 + 13.0)), Value(6.0), Value((a2_24404 + 16.0)), Value(13.0)}), listed({Value((a2_24404 + 12.0)), Value(8.0), Value((a2_24404 + 9.0)), Value(8.0)}), listed({Value((a2_24404 + 5.0)), Value(9.0), Value((a2_24404 + 2.0)), Value(6.0)})}), ({ const Value t47397[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_24364, undefined, t47397, uint32_t(1)); }), Value(false)}; invoke(t47395, NM(456), SITE(30000), t47396, uint32_t(3)); }); });
(void)({ const Value t47398 = P14_24362; ({ const Value t47399[] = {Value((a2_24404 + 16.0)), Value(13.0), Value(1.2), ({ const Value t47400[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_24364, undefined, t47400, uint32_t(1)); }), Value(false)}; invoke(t47398, NM(207), SITE(30001), t47399, uint32_t(5)); }); });
(void)({ const Value t47401 = P14_24362; ({ const Value t47402[] = {listed({listed({Value((a2_24404 + 16.8)), Value(13.4)}), listed({Value((a2_24404 + 18.6)), Value(12.6)}), listed({Value((a2_24404 + 16.9)), Value(12.2)})}), ({ const Value t47403[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_24364, undefined, t47403, uint32_t(1)); }), Value(false)}; invoke(t47401, NM(203), SITE(30002), t47402, uint32_t(3)); }); });
(void)({ const Value t47404 = P14_24362; ({ const Value t47405[] = {listed({listed({listed({Value((a2_24404 + 8.0)), Value(7.8)}), listed({Value((a2_24404 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_24404 + 9.6)), Value(7.8)}), listed({Value((a2_24404 + 9.6)), Value(4.2)})})}), ({ const Value t47406[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_24364, undefined, t47406, uint32_t(1)); }), Value(2.0)}; invoke(t47404, NM(205), SITE(30003), t47405, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t47407(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t47407.next();) { const Value t47408 = listOf(t47407.now()); Value e_24418 = element(t47408, 0.0); Value k_24419 = element(t47408, 1.0);
(void)({ double t47411 = (9.0 + (3.0 * num(({ const Value t47409[] = {add(Value(20.0), k_24419)}; call(r_24363, undefined, t47409, uint32_t(1)); })))); Value t47412 = add(Value((num(i_24365) * 3.0)), k_24419); Value t47413 = ({ const Value t47410[] = {G.LEAF2_2213}; call(mat5_24364, undefined, t47410, uint32_t(1)); }); f2761(K_24361, P14_24362, e_24418, Value(t47411), t47412, t47413, (equal(k_24419, Value(1.0)) ? TX(1906) : TX(1905))); });
}
for (Walk t47414(listed({Value(4.0), Value(12.6)})); t47414.next();) { Value a2_24420 = t47414.now();
{
Value q2_24421 = ({ const Value t47416 = ({ Value t47415 = G.SHADE_2149; element(t47415, double(i32(Jmod(double(i32(num(add(Value((num(i_24365) * 5.0)), a2_24420))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t47416) ? t47416 : element(G.SHADE_2149, 0.0); });
(void)({ const Value t47417 = P14_24362; ({ const Value t47418[] = {a2_24420, Value(0.5), Value(6.0), Value(2.5), ({ const Value t47419[] = {q2_24421}; call(mat5_24364, undefined, t47419, uint32_t(1)); })}; invoke(t47417, NM(204), SITE(30004), t47418, uint32_t(5)); }); });
(void)({ const Value t47420 = P14_24362; ({ const Value t47421[] = {add(a2_24420, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t47422 = K_24361; ({ const Value t47423[] = {({ const Value t47424 = K_24361; ({ const Value t47425[] = {({ const Value t47426 = L2_24368; ({ const Value t47427[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t47426, NM(229), SITE(30005), t47427, uint32_t(1)); }); }), G.WARM15_2210, Value((0.8 * num(get(L2_24368, NM(179), SITE(30006)))))}; invoke(t47424, NM(189), SITE(30007), t47425, uint32_t(3)); }); })}; invoke(t47422, NM(188), SITE(30008), t47423, uint32_t(1)); }); })}; invoke(t47420, NM(204), SITE(30009), t47421, uint32_t(5)); }); });
(void)({ const Value t47428 = P14_24362; ({ const Value t47429[] = {listed({listed({add(a2_24420, Value(0.8)), Value(2.4)}), listed({add(a2_24420, Value(0.5)), Value(3.0)}), listed({add(a2_24420, Value(4.6)), Value(3.0)}), listed({add(a2_24420, Value(4.4)), Value(2.4)})}), ({ const Value t47430[] = {G.CREAM3_2216}; call(mat5_24364, undefined, t47430, uint32_t(1)); })}; invoke(t47428, NM(203), SITE(30010), t47429, uint32_t(2)); }); });
for (Walk t47431(listed({Value(1.2), Value(4.8)})); t47431.next();) { Value x_24422 = t47431.now();
(void)({ const Value t47432 = P14_24362; ({ const Value t47433[] = {add(a2_24420, x_24422), Value(0.45), Value(0.45), ({ const Value t47434[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_24364, undefined, t47434, uint32_t(1)); })}; invoke(t47432, NM(207), SITE(30011), t47433, uint32_t(4)); }); });
}
(void)({ const Value t47435 = P14_24362; ({ const Value t47436[] = {({ Value t47437 = listed({TX(1930), TX(1931), TX(1932), TX(1933)}); element(t47437, double(i32(double(i32(num(add(i_24365, a2_24420))) | i32(0.0))) & i32(3.0))); }), add(a2_24420, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t47438[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_24364, undefined, t47438, uint32_t(1)); })}; invoke(t47435, NM(60), SITE(30012), t47436, uint32_t(5)); }); });
if (less(get(get(K_24361, NM(92), SITE(30013)), NM(93), SITE(30014)), Value(9.0), 1)) {
(void)({ const Value t47439[] = {K_24361, add(add(X_24367, a2_24420), Value(2.6)), Value(double(i32(num(add(i_24365, a2_24420))) | i32(0.0))), made(SHAPE(171), {Value(1.0)})}; call(G.person2_2250, undefined, t47439, uint32_t(4)); });
}
}
}
(void)({ const Value t47440[] = {K_24361, P14_24362, ({ const Value t47441 = global(NM(126), SITE(30015)); ({ const Value t47442[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w2820, "", 2, {}, 2))}; invoke(t47441, NM(127), SITE(30016), t47442, uint32_t(2)); }); }), G.WARM15_2210, Value(1.0), Value(1.0)}; call(G.lampRow_1966, undefined, t47440, uint32_t(6)); });
}
}
}
}
}
if ((less(u_24370, Value(0.86), 0) && less(({ const Value t47443[] = {Value(9.0)}; call(r_24363, undefined, t47443, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t47446 = (8.0 + (3.0 * num(({ const Value t47444[] = {Value(10.0)}; call(r_24363, undefined, t47444, uint32_t(1)); })))); double t47447 = ((num(i_24365) * 5.0) + 1.0); f2761(K_24361, P14_24362, Value((w_24371 + 1.2)), Value(t47446), Value(t47447), ({ const Value t47445[] = {G.LEAF2_2213}; call(mat5_24364, undefined, t47445, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
Value w2816(const Call& c) { (void)c;  return Value(f2816(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 84897
Value w3066(const Call& c) { (void)c;   const double X_26119 = num(c.fn->held_()[0]);  Value q2_26128 = c[0]; 
return Value(((equal(get(q2_26128, NM(9), SITE(32634)), TX(17)) && (std::fabs((X_26119 - num(get(q2_26128, NM(81), SITE(32635))))) < 200.0)) || (equal(get(q2_26128, NM(9), SITE(32636)), TX(18)) && (std::fabs((X_26119 - num(get(q2_26128, NM(81), SITE(32637))))) < 120.0))));
}
// r 87236
Value f3186(double n3_27066, Value world_27050, Box* e_27056, Box* i_27062) { Globals& G = *now_; 
return ({ const Value t53697[] = {get(world_27050, NM(72), SITE(33858)), add(add(Value(3400.0), e_27056->v), Value((n3_27066 * 9.0))), i_27062->v}; call(G.hash_29, undefined, t53697, uint32_t(3)); });
}
// function 89014
Value w3256(const Call& c) { (void)c;   const Value z_27493 = c.fn->held_()[0];  Value q2_27547 = c[0]; 
return listed({get(q2_27547, NM(81), SITE(34517)), Value((60.0 + (num(z_27493) * 0.14)))});
}
// function 91127
Value w3437(const Call& c) { (void)c;     Value a2_28948 = c[0]; 
return listed({listed({a2_28948, Value(0.0)}), listed({a2_28948, Value(6.6)})});
}
// yakatabune 91218
Value f3440(Value K_28997, Value i_28998, Value T4_28999) { Globals& G = *now_; 
{ double e_29000 = 0.0;
for (; (e_29000 < 3.0); (e_29000 = (e_29000 + 1.0))) {
{
const Value t58515 = listOf(({ const Value t58510[] = {({ Value t58514 = ({ Value t58511 = get(K_28997, NM(94), SITE(36330)); add(t58511, Value((150.0 * e_29000))); }); add(t58514, Value((90.0 * num(({ const Value t58512 = T4_28999; ({ const Value t58513[] = {Value(e_29000)}; invoke(t58512, NM(97), SITE(36331), t58513, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_29000))), Value(190.0), Value(12.0)}; call(G.lap_1712, undefined, t58510, uint32_t(4)); })); Value u_29001 = element(t58515, 0.0); Value off3_29002 = element(t58515, 1.0); Value h4_29003 = element(t58515, 2.0); Value z_29004 = add(({ Value t58516 = get(i_28998, NM(74), SITE(36332)); add(t58516, Value((e_29000 * 44.0))); }), off3_29002); Value P14_29005 = ({ const Value t58517[] = {K_28997, ({ const Value t58518 = K_28997; ({ const Value t58519[] = {add(get(i_28998, NM(81), SITE(36333)), u_29001), z_29004}; invoke(t58518, NM(260), SITE(36334), t58519, uint32_t(2)); }); }), ({ const Value t58520 = K_28997; ({ const Value t58521[] = {Value(0.0), z_29004}; invoke(t58520, NM(261), SITE(36335), t58521, uint32_t(2)); }); }), Value(({ Value t58522 = get(K_28997, NM(154), SITE(36336)); (num(t58522) / num(add(z_29004, get(K_28997, NM(249), SITE(36337))))); })), get(T4_28999, NM(195), SITE(36338)), ({ const Value t58523[] = {h4_29003, Value(0.26)}; call(G.broad_1713, undefined, t58523, uint32_t(2)); })}; call(G.pen5_2630, undefined, t58517, uint32_t(6)); }); Value g_29006 = get(get(K_28997, NM(99), SITE(36339)), NM(151), SITE(36340));
if ((({ Value t58526 = ({ const Value t58524 = P14_29005; ({ const Value t58525[] = {Value(0.0)}; invoke(t58524, NM(76), SITE(36341), t58525, uint32_t(1)); }); }); less(t58526, Value((num(get(get(K_28997, NM(204), SITE(36342)), NM(0), SITE(36343))) - 60.0)), 0); }) || ({ Value t58529 = ({ const Value t58527 = P14_29005; ({ const Value t58528[] = {Value(0.0)}; invoke(t58527, NM(76), SITE(36344), t58528, uint32_t(1)); }); }); less(t58529, add(get(K_28997, NM(264), SITE(36345)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t58530 = 0.8; set(get(K_28997, NM(99), SITE(36346)), NM(135), Value(t58530), SITE(36347)); t58530; });
Value q2_29007 = get(T4_28999, NM(197), SITE(36348));
(void)({ const Value t58531 = P14_29005; ({ const Value t58532[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t58533[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_29007, undefined, t58533, uint32_t(1)); })}; invoke(t58531, NM(456), SITE(36349), t58532, uint32_t(2)); }); });
(void)({ const Value t58534 = P14_29005; ({ const Value t58535[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t58536 = K_28997; ({ const Value t58537[] = {({ const Value t58538 = K_28997; ({ const Value t58539[] = {({ const Value t58540 = get(K_28997, NM(190), SITE(36350)); ({ const Value t58541[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t58540, NM(229), SITE(36351), t58541, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t58542[] = {K_28997}; call(G.eve3_2639, undefined, t58542, uint32_t(1)); }))))}; invoke(t58538, NM(189), SITE(36352), t58539, uint32_t(3)); }); })}; invoke(t58536, NM(188), SITE(36353), t58537, uint32_t(1)); }); })}; invoke(t58534, NM(204), SITE(36354), t58535, uint32_t(5)); }); });
(void)({ const Value t58543 = P14_29005; ({ const Value t58544[] = {({ const Value t58545 = global(NM(126), SITE(36355)); ({ const Value t58546[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w3441, "", 2, {}, 2))}; invoke(t58545, NM(127), SITE(36356), t58546, uint32_t(2)); }); }), ({ const Value t58547[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_29007, undefined, t58547, uint32_t(1)); }), Value(1.0)}; invoke(t58543, NM(205), SITE(36357), t58544, uint32_t(3)); }); });
(void)({ const Value t58548 = P14_29005; ({ const Value t58549[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t58550[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_29007, undefined, t58550, uint32_t(1)); })}; invoke(t58548, NM(203), SITE(36358), t58549, uint32_t(2)); }); });
Value l_29008 = Value(array());
{ double k_29011 = 0.0;
for (; (k_29011 < 14.0); (k_29011 = (k_29011 + 1.0))) {
(void)({ const Value t58552 = l_29008; ({ const Value t58553[] = {listed({Value(((-9.6) + (k_29011 * 1.42))), Value(2.55)})}; invoke(t58552, NM(5), SITE(36359), t58553, uint32_t(1)); }); });
} }
if (less(get(P14_29005, NM(191), SITE(36360)), Value(2.4), 1)) {
for (Walk t58554(l_29008); t58554.next();) { const Value t58555 = listOf(t58554.now()); Value x_29012 = element(t58555, 0.0); Value y_29013 = element(t58555, 1.0);
(void)({ const Value t58556 = P14_29005; ({ const Value t58557[] = {x_29012, y_29013, Value(0.3), ({ const Value t58558 = K_28997; ({ const Value t58559[] = {({ const Value t58560 = K_28997; ({ const Value t58561[] = {({ const Value t58562 = get(K_28997, NM(190), SITE(36361)); ({ const Value t58563[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t58562, NM(229), SITE(36362), t58563, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t58564[] = {K_28997}; call(G.eve3_2639, undefined, t58564, uint32_t(1)); })}; invoke(t58560, NM(189), SITE(36363), t58561, uint32_t(3)); }); })}; invoke(t58558, NM(188), SITE(36364), t58559, uint32_t(1)); }); }), Value(false)}; invoke(t58556, NM(207), SITE(36365), t58557, uint32_t(5)); }); });
}
}
(void)({ const Value t58565[] = {K_28997, P14_29005, l_29008, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t58566[] = {K_28997}; call(G.eve3_2639, undefined, t58566, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_1966, undefined, t58565, uint32_t(6)); });
if (less(({ const Value t58567[] = {K_28997}; call(G.eve3_2639, undefined, t58567, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t58568 = get(K_28997, NM(99), SITE(36366)); invoke(t58568, NM(54), SITE(36367), nullptr, uint32_t(0)); });
(void)({ const Value t58569 = get(K_28997, NM(99), SITE(36368)); ({ const Value t58570[] = {({ const Value t58571 = P14_29005; ({ const Value t58572[] = {Value(0.0)}; invoke(t58571, NM(76), SITE(36369), t58572, uint32_t(1)); }); }), ({ const Value t58573 = P14_29005; ({ const Value t58574[] = {Value((-0.6))}; invoke(t58573, NM(198), SITE(36370), t58574, uint32_t(1)); }); })}; invoke(t58569, NM(153), SITE(36371), t58570, uint32_t(2)); }); });
(void)({ const Value t58575 = get(K_28997, NM(99), SITE(36372)); ({ const Value t58576[] = {Value(1.0), Value(0.16)}; invoke(t58575, NM(128), SITE(36373), t58576, uint32_t(2)); }); });
(void)({ const Value t58577[] = {K_28997, Value(0.0), Value(0.0), Value((13.0 * num(get(P14_29005, NM(191), SITE(36374))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t58578[] = {K_28997}; call(G.eve3_2639, undefined, t58578, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t58577, uint32_t(6)); });
(void)({ const Value t58579 = get(K_28997, NM(99), SITE(36375)); invoke(t58579, NM(61), SITE(36376), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58580 = g_29006; set(get(K_28997, NM(99), SITE(36377)), NM(151), t58580, SITE(36378)); t58580; });
}
} }
return undefined;
}
Value w3440(const Call& c) { (void)c;  return Value(f3440(c[0], c[1], c[2])); }
// function 98447
Value w3669(const Call& c) { (void)c;     Value m3_30476 = c[0]; 
return made(SHAPE(558), {m3_30476, f3666(get(m3_30476, NM(156), SITE(38450))), get(m3_30476, NM(423), SITE(38451))});
}
// wires 99631
Value w3773(const Call& c) { (void)c;      
return null;
}
// function 101911
Value w3851(const Call& c) { (void)c;     Value v_31623 = c[0]; 
return Value((-num(v_31623)));
}
// function 102526
Value w3982(const Call& c) { (void)c;   const Value p_32268 = c.fn->held_()[0]; const double X_32270 = num(c.fn->held_()[1]); const Value w1_32272 = c.fn->held_()[2]; const double kS_31793 = num(c.fn->held_()[3]); const double S37_31785 = num(c.fn->held_()[4]); const double sideY_31794 = num(c.fn->held_()[5]); const double TT_31787 = num(c.fn->held_()[6]);  Value v_32294 = c[0]; 
return (truthy(get(p_32268, NM(603), SITE(40193))) ? ({ Value t64515 = element(v_32294, 2.0); f3915(t64515, ({ Value t64514 = get(p_32268, NM(603), SITE(40191)); add(t64514, Value(({ double t64513 = ((num(element(v_32294, 0.0)) - X_32270) / num(w1_32272)); (t64513 * num(({ const Value t64512 = get(p_32268, NM(755), SITE(40192)); truthy(t64512) ? t64512 : Value(0.0); }))); }))); }), kS_31793, S37_31785, sideY_31794, TT_31787); }) : listed({Value(0.0), Value(0.0)}));
}
// function 120403
Value w4105(const Call& c) { (void)c;      
return Value(1.0);
}
// function 130887
Value w4198(const Call& c) { (void)c;     Value v_33608 = c[0]; 
return Value(((num(v_33608) * 0.98) + 6.0));
}
// function 135567
Value w4242(const Call& c) { (void)c;   const double far6_33779 = num(c.fn->held_()[0]); const Value near11_33798 = c.fn->held_()[1];  Value k_33803 = c[0]; 
return Value((!truthy(far6_33779) || !truthy(({ const Value t67661 = near11_33798; ({ const Value t67662[] = {k_33803}; invoke(t67661, NM(241), SITE(41817), t67662, uint32_t(1)); }); }))));
}
// function 136015
Value w4247(const Call& c) { (void)c;   const Value x_33808 = c.fn->held_()[0]; const Value l_33819 = c.fn->held_()[1]; const double W6_33817 = num(c.fn->held_()[2]); const double y_33820 = num(c.fn->held_()[3]);  Value s2_33825 = c[0]; Value n3_33826 = c[1]; 
return ({ const Value t67722 = x_33808; ({ const Value t67723[] = {s2_33825, add(l_33819, Value((W6_33817 / 2.0))), Value(((y_33820 + 15.0) + (num(n3_33826) * 14.0)))}; invoke(t67722, NM(53), SITE(41857), t67723, uint32_t(3)); }); });
}
// asking2 139822
Value f4302(Value s2_34105, Value c2_34106, Value k_34107, Value base9_34108, Box* HANDS2_33878, Box* ch2_33896, Box* stamp3_33889) { Globals& G = *now_; 
Value D9_34109 = element(G.DOOMED_162, k_34107); Value d_34110 = get(get(s2_34105, NM(1815), SITE(42508)), NM(1818), SITE(42509)); Value asked4_34111 = ({ const Value t68278 = ({ Value t68276; t68276 = ({ const Value t68277 = d_34110; if (t68277.none()) goto L68275; get(t68277, NM(1854), SITE(42510)); }); L68275: t68276; }); truthy(t68278) ? t68278 : Value(array()); }); bool all6_34112 = less(lengthOf(asked4_34111, SITE(42511)), Value(2.0), 1); Value g_34113 = get(base9_34108, NM(1847), SITE(42512));
for (Walk t68279(listed({TX(2708), TX(2709), TX(2710)})); t68279.next();) { Value w_34114 = t68279.now();
(void)({ const Value t68280 = g_34113; ({ const Value t68281[] = {(truthy(({ const Value t68283 = asked4_34111; ({ const Value t68284[] = {w_34114}; invoke(t68283, NM(241), SITE(42517), t68284, uint32_t(1)); }); })) ? made(SHAPE(636), {get(element(HANDS2_33878->v, w_34114), NM(18), SITE(42513)), element(get(D9_34109, NM(1192), SITE(42514)), w_34114), Value(array())}) : made(SHAPE(633), {TX(26), listed({({ const Value t68282[] = {glue({TX(2711), get(element(HANDS2_33878->v, w_34114), NM(18), SITE(42515))}), listed({TX(40), get(c2_34106, NM(1), SITE(42516)), w_34114}), made(SHAPE(646), {TX(2712), (truthy(f4308(s2_34105, c2_34106, stamp3_33889)) ? TX(26) : TX(2634))})}; call(ch2_33896->v, undefined, t68282, uint32_t(3)); })})}))}; invoke(t68280, NM(5), SITE(42518), t68281, uint32_t(1)); }); });
}
return ({ Obj* t68285 = object(5); copyInto(t68285, base9_34108); t68285->put(NM(1829), get(D9_34109, NM(18), SITE(42519))); t68285->put(NM(1301), Value(all6_34112)); t68285->put(NM(508), listed({TX(1091), Value(toStr(get(c2_34106, NM(1), SITE(42520))))})); t68285->put(NM(60), (all6_34112 ? glue({TX(2713), get(D9_34109, NM(1834), SITE(42521))}) : get(D9_34109, NM(492), SITE(42522)))); Value{t68285}; });
}
// function 141677
Value w4484(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34669 = c[0]; 
return ({ const Value t70029 = get(get(G.GROUPS2_4189, NM(1883), SITE(44025)), NM(1363), SITE(44026)); ({ const Value t70030[] = {get(c2_34669, NM(78), SITE(44027))}; invoke(t70029, NM(241), SITE(44028), t70030, uint32_t(1)); }); });
}
// function 141805
Value w4501(const Call& c) { (void)c;   const Value q2_34694 = c.fn->held_()[0];  Value g_34717 = c[0]; 
return Value(!equal(g_34717, get(q2_34694, NM(192), SITE(44293))));
}
// function 141882
Value w4513(const Call& c) { Globals& G = *now_; (void)c;     Value m3_34761 = c[0]; Value x_34762 = c[1]; 
return Value((num(m3_34761) / ({ Value t70438 = ((equal(get(({ Value t70435 = G.FAULTS_4177; element(t70435, get(x_34762, NM(154), SITE(44446))); }), NM(1693), SITE(44447)), TX(2574)) || equal(get(({ Value t70436 = G.FAULTS_4177; element(t70436, get(x_34762, NM(154), SITE(44448))); }), NM(1693), SITE(44449)), TX(2575))) ? get(({ Value t70434 = G.FAULTS_4177; element(t70434, get(x_34762, NM(154), SITE(44444))); }), NM(455), SITE(44445)) : Value(1.0)); Jpow(num(t70438), (3.0 * num(({ const Value t70437 = get(x_34762, NM(192), SITE(44450)); !t70437.none() ? t70437 : Value(1.0); })))); })));
}
// function 144491
Value w4735(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35552 = c[0]; 
return ({ const Value t72778[] = {p2_35552}; call(G.silencer_3738, undefined, t72778, uint32_t(1)); });
}
// function 145082
Value w4793(const Call& c) { (void)c;     Value p3_35747 = c[0]; 
Value c2_35748 = TX(3781);
(void)({ const Value t73299 = p3_35747; ({ const Value t73300[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_35748, Value(0.014)}; invoke(t73299, NM(156), SITE(46712), t73300, uint32_t(3)); }); });
(void)({ const Value t73301 = p3_35747; ({ const Value t73302[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_35748, Value(0.012)}; invoke(t73301, NM(156), SITE(46713), t73302, uint32_t(3)); }); });
(void)({ const Value t73303 = p3_35747; ({ const Value t73304[] = {TX(3782), c2_35748, Value(0.0)}; invoke(t73303, NM(755), SITE(46714), t73304, uint32_t(3)); }); });
(void)({ const Value t73305 = p3_35747; ({ const Value t73306[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_35748, Value(0.014)}; invoke(t73305, NM(156), SITE(46715), t73306, uint32_t(3)); }); });
(void)({ const Value t73307 = p3_35747; ({ const Value t73308[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(3783), Value(0.0)}; invoke(t73307, NM(586), SITE(46716), t73308, uint32_t(6)); }); });
return undefined;
}
// function 145091
Value w4794(const Call& c) { (void)c;     Value p3_35749 = c[0]; 
(void)({ const Value t73309 = p3_35749; ({ const Value t73310[] = {Value(0.0), Value(0.08), Value(0.08), TX(3784), TX(3757), Value(0.005)}; invoke(t73309, NM(80), SITE(46717), t73310, uint32_t(6)); }); });
(void)({ const Value t73311 = p3_35749; ({ const Value t73312[] = {Value(0.0), Value(0.2), Value(0.055), TX(3784), TX(3757), Value(0.005)}; invoke(t73311, NM(80), SITE(46718), t73312, uint32_t(6)); }); });
(void)({ const Value t73313 = p3_35749; ({ const Value t73314[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3698), Value(0.0)}; invoke(t73313, NM(97), SITE(46719), t73314, uint32_t(6)); }); });
(void)({ const Value t73315 = p3_35749; ({ const Value t73316[] = {Value(0.02), Value(0.2), Value(function(w4795, "", 1, {}, 2)), Value((-1.5))}; invoke(t73315, NM(404), SITE(46720), t73316, uint32_t(4)); }); });
return undefined;
}
// still9 146381
Value f4871(Value x_36044, Value V3_36045, Value P14_36046, Value s2_36047, Value shop2_36048) { Globals& G = *now_; 
if (truthy(get(P14_36046, NM(892), SITE(47156)))) {
return f4826(x_36044, V3_36045, P14_36046, s2_36047);
}
const Value t74158 = V3_36045; needObject(t74158); Value k_36049 = get(t74158, NM(107), SITE(47157)); Value X_36050 = get(t74158, NM(76), SITE(47158)); Value g_36051 = get(t74158, NM(33), SITE(47159)); Value w_36052 = get(t74158, NM(32), SITE(47160)); Value h4_36053 = get(t74158, NM(155), SITE(47161)); Value B8_36054 = get(V3_36045, NM(799), SITE(47162)); Value p_36055 = ({ const Value t74159[] = {x_36044, k_36049}; construct(G.Pen4_3714, t74159, uint32_t(2)); }); Value R3_36056 = ({ const Value t74160[] = {Value(41.0)}; call(G.rng5_4536, undefined, t74160, uint32_t(1)); }); Value H5_36057 = get(P14_36046, NM(176), SITE(47163)); double top2_36058 = (num(B8_36054) - (G.HIGH7_4538 * num(k_36049))); double y02_36059 = Jmax(0.0, top2_36058);
Value G14_36060 = undefined;
(void)({ const Value t74161 = TX(3907); set(x_36044, NM(49), t74161, SITE(47164)); t74161; });
(void)({ const Value t74162 = x_36044; ({ const Value t74163[] = {Value(0.0), Value(y02_36059), w_36052, Value((num(B8_36054) - y02_36059))}; invoke(t74162, NM(235), SITE(47165), t74163, uint32_t(4)); }); });
double bh_36061 = (0.2 * num(k_36049)); double bw_36062 = (0.4 * num(k_36049));
{ double r_36066 = 0.0;
for (; ({ double t74165 = (r_36066 * bh_36061); (t74165 < (num(B8_36054) - y02_36059)); }); (r_36066 = (r_36066 + 1.0))) {
{ double q2_36067 = (-1.0);
for (; ({ double t74167 = (q2_36067 * bw_36062); less(Value(t74167), add(w_36052, Value(bw_36062)), 0); }); (q2_36067 = (q2_36067 + 1.0))) {
{
double a2_36068 = ({ double t74168 = (q2_36067 * bw_36062); (t74168 + (truthy(double(i32(r_36066) & i32(1.0))) ? (bw_36062 / 2.0) : 0.0)); }); double b_36069 = (num(B8_36054) - ((r_36066 + 1.0) * bh_36061)); Value u_36070 = call(R3_36056, undefined, nullptr, uint32_t(0)); bool hi_36071 = ((((r_36066 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t74169 = (r_36066 * 7.0); (t74169 + (q2_36067 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t74170 = (hi_36071 ? glue({TX(2251), Value(double(i32((128.0 + (num(u_36070) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((125.0 + (num(u_36070) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((118.0 + (num(u_36070) * 14.0))) | i32(0.0))), TX(74)}) : glue({TX(2251), Value(double(i32((184.0 + (num(u_36070) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((182.0 + (num(u_36070) * 13.0))) | i32(0.0))), TX(25), Value(double(i32((170.0 + (num(u_36070) * 14.0))) | i32(0.0))), TX(74)})); set(x_36044, NM(49), t74170, SITE(47166)); t74170; });
(void)({ const Value t74171 = x_36044; ({ const Value t74172[] = {Value((a2_36068 + 0.6)), Value((b_36069 + 0.6)), Value((bw_36062 - 1.2)), Value((bh_36061 - 1.2))}; invoke(t74171, NM(235), SITE(47167), t74172, uint32_t(4)); }); });
}
} }
} }
(void)(G14_36060 = ({ const Value t74173 = x_36044; ({ const Value t74174[] = {Value(0.0), Value(y02_36059), Value(0.0), B8_36054}; invoke(t74173, NM(225), SITE(47168), t74174, uint32_t(4)); }); }));
(void)({ const Value t74175 = G14_36060; ({ const Value t74176[] = {Value(0.0), TX(3908)}; invoke(t74175, NM(226), SITE(47169), t74176, uint32_t(2)); }); });
(void)({ const Value t74177 = G14_36060; ({ const Value t74178[] = {Value(0.35), TX(3909)}; invoke(t74177, NM(226), SITE(47170), t74178, uint32_t(2)); }); });
(void)({ const Value t74179 = G14_36060; ({ const Value t74180[] = {Value(0.8), TX(3910)}; invoke(t74179, NM(226), SITE(47171), t74180, uint32_t(2)); }); });
(void)({ const Value t74181 = G14_36060; ({ const Value t74182[] = {Value(1.0), TX(1323)}; invoke(t74181, NM(226), SITE(47172), t74182, uint32_t(2)); }); });
(void)({ const Value t74183 = G14_36060; set(x_36044, NM(49), t74183, SITE(47173)); t74183; });
(void)({ const Value t74184 = x_36044; ({ const Value t74185[] = {Value(0.0), Value(y02_36059), w_36052, Value((num(B8_36054) - y02_36059))}; invoke(t74184, NM(235), SITE(47174), t74185, uint32_t(4)); }); });
if (!truthy(({ const Value t74186[] = {H5_36057, TX(3911)}; call(G.has7_4546, undefined, t74186, uint32_t(2)); }))) {
{
(void)(G14_36060 = ({ const Value t74187 = x_36044; ({ const Value t74188[] = {({ const Value t74189[] = {get(P14_36046, NM(217), SITE(47175))}; call(X_36050, undefined, t74189, uint32_t(1)); }), Value((num(B8_36054) - (2.1 * num(k_36049)))), Value((0.1 * num(k_36049))), ({ const Value t74190[] = {get(P14_36046, NM(217), SITE(47176))}; call(X_36050, undefined, t74190, uint32_t(1)); }), Value((num(B8_36054) - (1.6 * num(k_36049)))), Value((4.2 * num(k_36049)))}; invoke(t74187, NM(236), SITE(47177), t74188, uint32_t(6)); }); }));
(void)({ const Value t74191 = G14_36060; ({ const Value t74192[] = {Value(0.0), TX(3912)}; invoke(t74191, NM(226), SITE(47178), t74192, uint32_t(2)); }); });
(void)({ const Value t74193 = G14_36060; ({ const Value t74194[] = {Value(1.0), TX(3913)}; invoke(t74193, NM(226), SITE(47179), t74194, uint32_t(2)); }); });
(void)({ const Value t74195 = G14_36060; set(x_36044, NM(49), t74195, SITE(47180)); t74195; });
(void)({ const Value t74196 = x_36044; ({ const Value t74197[] = {Value(0.0), Value(y02_36059), w_36052, Value((num(B8_36054) - y02_36059))}; invoke(t74196, NM(235), SITE(47181), t74197, uint32_t(4)); }); });
}
}
if ((top2_36058 > 0.0)) {
{
(void)({ const Value t74198 = TX(3914); set(x_36044, NM(49), t74198, SITE(47182)); t74198; });
(void)({ const Value t74199 = x_36044; ({ const Value t74200[] = {Value(0.0), Value(0.0), w_36052, Value(top2_36058)}; invoke(t74199, NM(235), SITE(47183), t74200, uint32_t(4)); }); });
(void)({ const Value t74201 = p_36055; ({ const Value t74202[] = {Value(0.0), Value(top2_36058), Value(function(w4872, "", 1, {w_36052, k_36049, Value(top2_36058), X_36050, P14_36046}, 2))}; invoke(t74201, NM(6), SITE(47184), t74202, uint32_t(3)); }); });
(void)({ const Value t74203 = p_36055; ({ const Value t74204[] = {({ const Value t74205[] = {get(P14_36046, NM(99), SITE(47185))}; call(X_36050, undefined, t74205, uint32_t(1)); }), Value((top2_36058 + (0.02 * num(k_36049)))), Value(function(w4873, "", 1, {Value(top2_36058), k_36049, s2_36047}, 2))}; invoke(t74203, NM(6), SITE(47186), t74204, uint32_t(3)); }); });
}
}
(void)({ const Value t74206 = p_36055; ({ const Value t74207[] = {Value(0.0), Value(top2_36058), Value(function(w4877, "", 1, {w_36052, k_36049, X_36050, P14_36046}, 2))}; invoke(t74206, NM(6), SITE(47187), t74207, uint32_t(3)); }); });
(void)(G14_36060 = ({ const Value t74208 = x_36044; ({ const Value t74209[] = {Value(0.0), B8_36054, Value(0.0), g_36051}; invoke(t74208, NM(225), SITE(47188), t74209, uint32_t(4)); }); }));
(void)({ const Value t74210 = G14_36060; ({ const Value t74211[] = {Value(0.0), TX(3915)}; invoke(t74210, NM(226), SITE(47189), t74211, uint32_t(2)); }); });
(void)({ const Value t74212 = G14_36060; ({ const Value t74213[] = {Value(1.0), TX(3916)}; invoke(t74212, NM(226), SITE(47190), t74213, uint32_t(2)); }); });
(void)({ const Value t74214 = G14_36060; set(x_36044, NM(49), t74214, SITE(47191)); t74214; });
(void)({ const Value t74215 = x_36044; ({ const Value t74216[] = {Value(0.0), B8_36054, w_36052, Value((num(g_36051) - num(B8_36054)))}; invoke(t74215, NM(235), SITE(47192), t74216, uint32_t(4)); }); });
(void)({ const Value t74217 = TX(3917); set(x_36044, NM(131), t74217, SITE(47193)); t74217; });
(void)({ const double t74218 = Jmax(1.0, (0.008 * num(k_36049))); set(x_36044, NM(135), Value(t74218), SITE(47194)); t74218; });
(void)({ const Value t74219 = x_36044; invoke(t74219, NM(132), SITE(47195), nullptr, uint32_t(0)); });
(void)({ const Value t74220 = x_36044; ({ const Value t74221[] = {({ const Value t74222[] = {Value((num(get(P14_36046, NM(99), SITE(47196))) - 0.5))}; call(X_36050, undefined, t74222, uint32_t(1)); }), B8_36054}; invoke(t74220, NM(139), SITE(47197), t74221, uint32_t(2)); }); });
(void)({ const Value t74223 = x_36044; ({ const Value t74224[] = {({ const Value t74225[] = {Value((num(get(P14_36046, NM(99), SITE(47198))) - 0.42))}; call(X_36050, undefined, t74225, uint32_t(1)); }), add(B8_36054, Value((0.12 * num(k_36049))))}; invoke(t74223, NM(138), SITE(47199), t74224, uint32_t(2)); }); });
(void)({ const Value t74226 = x_36044; ({ const Value t74227[] = {({ const Value t74228[] = {Value((num(get(P14_36046, NM(99), SITE(47200))) - 0.6))}; call(X_36050, undefined, t74228, uint32_t(1)); }), add(B8_36054, Value((0.24 * num(k_36049))))}; invoke(t74226, NM(138), SITE(47201), t74227, uint32_t(2)); }); });
(void)({ const Value t74229 = x_36044; ({ const Value t74230[] = {({ const Value t74231[] = {Value((num(get(P14_36046, NM(99), SITE(47202))) - 0.5))}; call(X_36050, undefined, t74231, uint32_t(1)); }), g_36051}; invoke(t74229, NM(138), SITE(47203), t74230, uint32_t(2)); }); });
(void)({ const Value t74232 = x_36044; ({ const Value t74233[] = {({ const Value t74234[] = {Value((num(get(P14_36046, NM(99), SITE(47204))) - 0.6))}; call(X_36050, undefined, t74234, uint32_t(1)); }), add(B8_36054, Value((0.24 * num(k_36049))))}; invoke(t74232, NM(139), SITE(47205), t74233, uint32_t(2)); }); });
(void)({ const Value t74235 = x_36044; ({ const Value t74236[] = {({ const Value t74237[] = {Value((num(get(P14_36046, NM(99), SITE(47206))) - 0.95))}; call(X_36050, undefined, t74237, uint32_t(1)); }), add(B8_36054, Value((0.33 * num(k_36049))))}; invoke(t74235, NM(138), SITE(47207), t74236, uint32_t(2)); }); });
(void)({ const Value t74238 = x_36044; invoke(t74238, NM(136), SITE(47208), nullptr, uint32_t(0)); });
(void)({ const Value t74239 = p_36055; ({ const Value t74240[] = {({ const Value t74241[] = {Value((num(get(P14_36046, NM(99), SITE(47209))) - 0.72))}; call(X_36050, undefined, t74241, uint32_t(1)); }), Value((num(g_36051) - (0.12 * num(k_36049)))), Value(function(w4878, "", 1, {}, 2))}; invoke(t74239, NM(6), SITE(47210), t74240, uint32_t(3)); }); });
(void)({ const Value t74242 = TX(3918); set(x_36044, NM(49), t74242, SITE(47211)); t74242; });
for (Walk t74243(listed({listed({add(get(P14_36046, NM(99), SITE(47212)), Value(0.8)), Value(0.2)}), listed({add(get(P14_36046, NM(99), SITE(47213)), Value(1.05)), Value(0.1)}), listed({add(get(P14_36046, NM(156), SITE(47214)), Value(0.2)), Value(0.12)})})); t74243.next();) { const Value t74244 = listOf(t74243.now()); Value a2_36091 = element(t74244, 0.0); Value r_36092 = element(t74244, 1.0);
{
(void)({ const Value t74245 = x_36044; invoke(t74245, NM(132), SITE(47215), nullptr, uint32_t(0)); });
(void)({ const Value t74246 = x_36044; ({ const Value t74247[] = {({ const Value t74248[] = {a2_36091}; call(X_36050, undefined, t74248, uint32_t(1)); }), Value((num(g_36051) - (0.15 * num(k_36049)))), Value((num(r_36092) * num(k_36049))), Value((0.035 * num(k_36049))), Value(0.0), Value(0.0), G.TAU71_4528}; invoke(t74246, NM(133), SITE(47216), t74247, uint32_t(7)); }); });
(void)({ const Value t74249 = x_36044; invoke(t74249, NM(134), SITE(47217), nullptr, uint32_t(0)); });
}
}
if (less(get(H5_36057, NM(1862), SITE(47218)), Value(40.0), 1)) {
{
(void)({ const Value t74250 = TX(3919); set(x_36044, NM(49), t74250, SITE(47219)); t74250; });
(void)({ const Value t74251 = x_36044; invoke(t74251, NM(132), SITE(47220), nullptr, uint32_t(0)); });
(void)({ const Value t74252 = x_36044; ({ const Value t74253[] = {({ const Value t74254[] = {add(get(P14_36046, NM(99), SITE(47221)), Value(0.9))}; call(X_36050, undefined, t74254, uint32_t(1)); }), Value((num(g_36051) - (0.16 * num(k_36049)))), Value((0.16 * num(k_36049))), Value((0.04 * num(k_36049))), Value(0.1), Value(0.0), G.TAU71_4528}; invoke(t74252, NM(133), SITE(47222), t74253, uint32_t(7)); }); });
(void)({ const Value t74255 = x_36044; invoke(t74255, NM(134), SITE(47223), nullptr, uint32_t(0)); });
}
}
(void)(G14_36060 = ({ const Value t74256 = x_36044; ({ const Value t74257[] = {Value(0.0), g_36051, Value(0.0), h4_36053}; invoke(t74256, NM(225), SITE(47224), t74257, uint32_t(4)); }); }));
(void)({ const Value t74258 = G14_36060; ({ const Value t74259[] = {Value(0.0), TX(3920)}; invoke(t74258, NM(226), SITE(47225), t74259, uint32_t(2)); }); });
(void)({ const Value t74260 = G14_36060; ({ const Value t74261[] = {Value(1.0), TX(3921)}; invoke(t74260, NM(226), SITE(47226), t74261, uint32_t(2)); }); });
(void)({ const Value t74262 = G14_36060; set(x_36044, NM(49), t74262, SITE(47227)); t74262; });
(void)({ const Value t74263 = x_36044; ({ const Value t74264[] = {Value(0.0), g_36051, w_36052, Value((0.12 * num(k_36049)))}; invoke(t74263, NM(235), SITE(47228), t74264, uint32_t(4)); }); });
(void)(G14_36060 = ({ const Value t74265 = x_36044; ({ const Value t74266[] = {Value(0.0), g_36051, Value(0.0), h4_36053}; invoke(t74265, NM(225), SITE(47229), t74266, uint32_t(4)); }); }));
(void)({ const Value t74267 = G14_36060; ({ const Value t74268[] = {Value(0.0), TX(3922)}; invoke(t74267, NM(226), SITE(47230), t74268, uint32_t(2)); }); });
(void)({ const Value t74269 = G14_36060; ({ const Value t74270[] = {Value(1.0), TX(3923)}; invoke(t74269, NM(226), SITE(47231), t74270, uint32_t(2)); }); });
(void)({ const Value t74271 = G14_36060; set(x_36044, NM(49), t74271, SITE(47232)); t74271; });
(void)({ const Value t74272 = x_36044; ({ const Value t74273[] = {Value(0.0), add(g_36051, Value((0.12 * num(k_36049)))), w_36052, h4_36053}; invoke(t74272, NM(235), SITE(47233), t74273, uint32_t(4)); }); });
{ double n3_36093 = double(i32(((num(w_36052) * (num(h4_36053) - num(g_36051))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t74275 = n3_36093; n3_36093 = (t74275 - 1.0); t74275; })); ) {
{
(void)({ const Value t74277 = ({ Value t74276 = listed({TX(3924), TX(3574)}); element(t74276, double(i32(n3_36093) & i32(1.0))); }); set(x_36044, NM(49), t74277, SITE(47234)); t74277; });
(void)({ const Value t74278 = x_36044; ({ const Value t74279[] = {Value((num(call(R3_36056, undefined, nullptr, uint32_t(0))) * num(w_36052))), ({ Value t74281 = add(g_36051, Value((0.13 * num(k_36049)))); add(t74281, Value(({ Value t74280 = call(R3_36056, undefined, nullptr, uint32_t(0)); (num(t74280) * (num(h4_36053) - num(g_36051))); }))); }), Value((1.0 + (num(call(R3_36056, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R3_36056, undefined, nullptr, uint32_t(0)))}; invoke(t74278, NM(235), SITE(47235), t74279, uint32_t(4)); }); });
}
} }
(void)({ const Value t74282 = TX(3925); set(x_36044, NM(49), t74282, SITE(47236)); t74282; });
(void)({ const Value t74283 = x_36044; ({ const Value t74284[] = {Value(0.0), g_36051, w_36052, Value(1.0)}; invoke(t74283, NM(235), SITE(47237), t74284, uint32_t(4)); }); });
(void)({ const Value t74285 = p_36055; ({ const Value t74286[] = {({ const Value t74287[] = {Value((num(get(P14_36046, NM(99), SITE(47238))) - 1.5))}; call(X_36050, undefined, t74287, uint32_t(1)); }), add(g_36051, Value((0.3 * num(k_36049)))), Value(function(w4879, "", 1, {}, 2))}; invoke(t74285, NM(6), SITE(47239), t74286, uint32_t(3)); }); });
(void)({ const Value t74288 = p_36055; ({ const Value t74289[] = {({ const Value t74290[] = {add(get(P14_36046, NM(97), SITE(47240)), Value(0.6))}; call(X_36050, undefined, t74290, uint32_t(1)); }), add(g_36051, Value((0.32 * num(k_36049)))), Value(function(w4880, "", 1, {}, 2))}; invoke(t74288, NM(6), SITE(47241), t74289, uint32_t(3)); }); });
Value sh2_36065 = Value(function(w4883, "sh2", 1, {}, 2));
(void)f4882(TX(3498), Value(function(w4884, "", 1, {}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(3499), Value(function(w4885, "", 1, {s2_36047}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(622), sh2_36065, p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)({ const Value t74293 = ({ const Value t74291 = get(H5_36057, NM(1326), SITE(47242)); ({ const Value t74292[] = {Value((-2.0))}; invoke(t74291, NM(187), SITE(47243), t74292, uint32_t(1)); }); }); ({ const Value t74294[] = {Value(function(w4887, "", 2, {p_36055, X_36050, B8_36054, k_36049, P14_36046}, 2))}; invoke(t74293, NM(12), SITE(47244), t74294, uint32_t(1)); }); });
{ Box* n3_36107 = box(Value(0.0));
for (bool t74295 = false;; t74295 = true) { if (t74295) { n3_36107 = box(n3_36107->v); (n3_36107->v = Value((num(n3_36107->v) + 1.0)));
 } if (!less(n3_36107->v, Value(5.0), 0)) break;
(void)({ Value t74296 = add(TX(606), n3_36107->v); f4882(t74296, Value(function(w4888, "", 1, {H5_36057, Value(reinterpret_cast<uint64_t>(n3_36107), 0)}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046); });
} }
if (!truthy(get(H5_36057, NM(1902), SITE(47245)))) {
(void)({ const Value t74297 = p_36055; ({ const Value t74298[] = {({ const Value t74299[] = {add(get(get(get(P14_36046, NM(6), SITE(47246)), NM(836), SITE(47247)), NM(0), SITE(47248)), Value(1.18))}; call(X_36050, undefined, t74299, uint32_t(1)); }), Value((num(B8_36054) - (1.93 * num(k_36049)))), Value(function(w4890, "", 1, {}, 2))}; invoke(t74297, NM(6), SITE(47249), t74298, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H5_36057, NM(1326), SITE(47250)), SITE(47251)))) {
(void)({ const Value t74300 = p_36055; ({ const Value t74301[] = {({ const Value t74302[] = {add(get(get(get(P14_36046, NM(6), SITE(47252)), NM(836), SITE(47253)), NM(0), SITE(47254)), Value(0.16))}; call(X_36050, undefined, t74302, uint32_t(1)); }), Value((num(B8_36054) - (1.93 * num(k_36049)))), Value(function(w4891, "", 1, {}, 2))}; invoke(t74300, NM(6), SITE(47255), t74301, uint32_t(3)); }); });
}
(void)f4882(TX(3507), sh2_36065, p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(3897), Value(function(w4892, "", 1, {}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(2513), Value(function(w4893, "", 1, {}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(3658), Value(function(w4894, "", 1, {}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(3898), Value(function(w4896, "", 1, {H5_36057}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(2571), Value(function(w4897, "", 1, {H5_36057}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(2803), Value(function(w4898, "", 1, {}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(893), Value(function(w4899, "", 1, {H5_36057}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(1669), Value(function(w4900, "", 1, {H5_36057}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(3895), Value(function(w4901, "", 1, {}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(3493), G.vice_3744, p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(3896), Value(function(w4902, "", 1, {H5_36057}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(3900), Value(function(w4914, "", 1, {}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(16), Value(function(w4915, "", 1, {s2_36047, H5_36057}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(3904), Value(function(w4918, "", 1, {s2_36047}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(1106), Value(function(w4921, "", 1, {}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
(void)f4882(TX(3613), G.chest2_4552, p_36055, X_36050, B8_36054, k_36049, P14_36046);
if (truthy(f4881(TX(3492), P14_36046))) {
(void)f4882(TX(3492), Value(function(w4923, "", 1, {}, 2)), p_36055, X_36050, B8_36054, k_36049, P14_36046);
}
if (truthy(({ const Value t74303[] = {H5_36057, TX(2012)}; call(G.has7_4546, undefined, t74303, uint32_t(2)); }))) {
(void)({ const Value t74304 = p_36055; ({ const Value t74305[] = {({ const Value t74306[] = {Value((num(get(P14_36046, NM(156), SITE(47256))) - 0.02))}; call(X_36050, undefined, t74306, uint32_t(1)); }), B8_36054, Value(function(w4924, "", 1, {}, 2))}; invoke(t74304, NM(6), SITE(47257), t74305, uint32_t(3)); }); });
} else {
(void)({ const Value t74307 = p_36055; ({ const Value t74308[] = {({ const Value t74309[] = {add(get(P14_36046, NM(156), SITE(47258)), Value(0.02))}; call(X_36050, undefined, t74309, uint32_t(1)); }), Value((num(B8_36054) - (1.18 * num(k_36049)))), Value(function(w4926, "", 1, {}, 2))}; invoke(t74307, NM(6), SITE(47259), t74308, uint32_t(3)); }); });
}
return undefined;
}
Value w4871(const Call& c) { (void)c;  return Value(f4871(c[0], c[1], c[2], c[3], c[4])); }
// function 147731
Value w4984(const Call& c) { (void)c;     Value p2_36331 = c[0]; 
(void)({ const Value t75145 = p2_36331; ({ const Value t75146[] = {TX(4083), TX(4074)}; invoke(t75145, NM(755), SITE(47665), t75146, uint32_t(2)); }); });
return undefined;
}
// view 147773
Value w4989(const Call& c) { Globals& G = *now_; (void)c;   const double t1_36338 = num(c.fn->held_()[0]); const Value P14_36336 = c.fn->held_()[1];  Value t_36350 = c[0]; 
return (less(t_36350, Value(t1_36338), 0) ? listed({({ const Value t75185[] = {Value((num(get(P14_36336, NM(99), SITE(47697))) - 1.4)), Value((num(get(P14_36336, NM(99), SITE(47698))) - 0.3)), ({ const Value t75186[] = {t_36350, Value(2.0), Value(t1_36338)}; call(G.S19_4582, undefined, t75186, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75185, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_36336, NM(99), SITE(47699))) - 0.2)), Value(1.15), Value(1.35)}));
}
// fx 147886
Value w5008(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36416 = truthy(c.fn->held_()[0]); const Value G14_36407 = c.fn->held_()[1]; const Value d_36405 = c.fn->held_()[2]; const Value t_36415 = c.fn->held_()[3]; const double t1_36410 = num(c.fn->held_()[4]);  Value x_36422 = c[0]; Value V3_36423 = c[1]; Value X__36424 = c[2]; 
if (run9_36416) {
(void)({ const Value t75290[] = {x_36422, V3_36423, G14_36407, get(d_36405, NM(78), SITE(47775)), t_36415, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_4598, undefined, t75290, uint32_t(8)); });
}
if (truthy(({ const Value t75291[] = {t_36415, Value(t1_36410), Value((t1_36410 + 0.5))}; call(G.on6_4583, undefined, t75291, uint32_t(3)); }))) {
(void)({ const Value t75292[] = {x_36422, ({ const Value t75293 = V3_36423; ({ const Value t75294[] = {Value((num(get(G14_36407, NM(507), SITE(47776))) - 0.3))}; invoke(t75293, NM(76), SITE(47777), t75294, uint32_t(1)); }); }), Value(({ Value t75295 = get(V3_36423, NM(33), SITE(47778)); (num(t75295) - (0.06 * num(get(V3_36423, NM(107), SITE(47779))))); })), get(V3_36423, NM(107), SITE(47780)), t_36415, Value(12.0), Value(0.5)}; call(G.sparks2_4402, undefined, t75292, uint32_t(7)); });
}
if (truthy(({ const Value t75296[] = {t_36415, Value((t1_36410 - 0.1)), Value((t1_36410 + 1.2))}; call(G.on6_4583, undefined, t75296, uint32_t(3)); }))) {
{
double u_36425 = (((num(t_36415) - t1_36410) + 0.1) / 1.3);
(void)({ Value t75300 = ({ const Value t75297 = V3_36423; ({ const Value t75298[] = {Value((num(get(G14_36407, NM(507), SITE(47781))) - 0.4))}; invoke(t75297, NM(76), SITE(47782), t75298, uint32_t(1)); }); }); double t75301 = ({ Value t75299 = get(V3_36423, NM(33), SITE(47783)); (num(t75299) - (0.1 * num(get(V3_36423, NM(107), SITE(47784))))); }); double t75302 = ((0.5 + u_36425) * num(get(V3_36423, NM(107), SITE(47785)))); double t75303 = ((0.12 + (0.2 * u_36425)) * num(get(V3_36423, NM(107), SITE(47786)))); f1825(x_36422, t75300, Value(t75301), Value(t75302), Value(t75303), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_36425)))); });
}
}
return undefined;
}
// function 147960
Value w5028(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36483 = c.fn->held_()[0];  Value q2_36490 = c[0]; 
return ({ const Value t75390[] = {t_36483, q2_36490, add(q2_36490, Value(0.35))}; call(G.on6_4583, undefined, t75390, uint32_t(3)); });
}
// function 147978
Value w5040(const Call& c) { (void)c;     Value p2_36516 = c[0]; 
(void)({ const Value t75420 = p2_36516; ({ const Value t75421[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(2431), Value(0.014)}; invoke(t75420, NM(156), SITE(47883), t75421, uint32_t(3)); }); });
for (Walk t75422(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t75422.next();) { Value a2_36517 = t75422.now();
(void)({ const Value t75423 = p2_36516; ({ const Value t75424[] = {listed({listed({a2_36517, Value(0.11)}), listed({a2_36517, Value(0.17)})}), TX(2431), Value(0.006)}; invoke(t75423, NM(156), SITE(47884), t75424, uint32_t(3)); }); });
}
return undefined;
}
// at 148294
Value w5129(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36790 = c.fn->held_()[0]; const double D9_36795 = num(c.fn->held_()[1]); const double A3_36792 = num(c.fn->held_()[2]); const Value px3_36798 = c.fn->held_()[3]; const Value from3_36789 = c.fn->held_()[4]; const Value way2_36796 = c.fn->held_()[5]; const double B8_36793 = num(c.fn->held_()[6]); const double C3_36794 = num(c.fn->held_()[7]); const Value col_36791 = c.fn->held_()[8]; const Value drip2_36799 = c.fn->held_()[9]; const double dy_36800 = num(c.fn->held_()[10]);  Value t_36802 = c[0]; 
Value sheet9_36803 = Value(function(w5130, "sheet9", 1, {G14_36790, t_36802, Value(D9_36795), Value(A3_36792)}, 2));
if (less(t_36802, Value(A3_36792), 0)) {
{
Value n3_36817 = ({ const Value t75938[] = {Value((num(t_36802) / 0.82))}; call(G.clamp38_4625, undefined, t75938, uint32_t(1)); }); Value m4_36818 = ({ Value t75939 = listed({listed({Value(0.0), px3_36798, TX(3795)})}); f4709(t_36802, TX(2708), t75939, made(SHAPE(171), {Value((-1.0))})); });
(void)({ double t75942 = ({ double t75940 = (num(px3_36798) - 0.5); (t75940 + (0.1 * std::sin((num(t_36802) * 11.0)))); }); double t75943 = ({ double t75941 = (truthy(get(G14_36790, NM(1140), SITE(48275))) ? 0.62 : (num(get(G14_36790, NM(401), SITE(48274))) * 0.8)); (t75941 + (0.05 * std::sin((num(t_36802) * 7.0)))); }); f4710(m4_36818, Value(t75942), Value(t75943), made(SHAPE(855), {Value(1.0), Value(0.12)})); });
return made(SHAPE(856), {made(SHAPE(857), {made(SHAPE(858), {from3_36789, Value(array()), made(SHAPE(859), {add(Value(0.25), n3_36817), Value(1.0)})})}), made(SHAPE(860), {null}), listed({sheet9_36803}), listed({m4_36818})});
}
}
if (less(t_36802, Value(D9_36795), 0)) {
{
Value q2_36819 = ({ Obj* t75944 = object(2); copyInto(t75944, ({ const Value t75945 = way2_36796; ({ const Value t75946[] = {t_36802}; invoke(t75945, NM(6), SITE(48276), t75946, uint32_t(1)); }); })); t75944->put(NM(93), t_36802); Value{t75944}; }); Value m4_36820 = f5125(TX(2708), q2_36819, t_36802, 0.0, made(SHAPE(861), {Value(1.0), TX(4133)})); Value go4_36821 = ({ const Value t75949 = ({ const Value t75947[] = {t_36802, Value((A3_36792 + 0.06)), Value((B8_36793 - 0.02))}; call(G.on7_4628, undefined, t75947, uint32_t(3)); }); truthy(t75949) ? t75949 : ({ const Value t75948[] = {t_36802, Value((C3_36794 + 0.06)), Value((D9_36795 - 0.04))}; call(G.on7_4628, undefined, t75948, uint32_t(3)); }); });
return made(SHAPE(862), {made(SHAPE(857), {made(SHAPE(858), {from3_36789, get(q2_36819, NM(807), SITE(48277)), made(SHAPE(859), {Value(2.0), Value(1.0)})})}), made(SHAPE(863), {Value(true), null}), listed({sheet9_36803}), listed({m4_36820}), listed({({ const Value t75950[] = {m4_36820, Value((num(get(G14_36790, NM(509), SITE(48278))) - 2.4)), Value(0.3), TX(4180)}; call(G.hose_4635, undefined, t75950, uint32_t(4)); })}), (truthy(go4_36821) ? ({ const Value t75951[] = {q2_36819, col_36791, Value(false)}; call(G.mist4_4634, undefined, t75951, uint32_t(3)); }) : null)});
}
}
double u_36804 = (num(t_36802) - D9_36795); Value run9_36805 = ({ const Value t75952[] = {Value(u_36804), Value(0.1), Value(1.0)}; call(G.S20_4627, undefined, t75952, uint32_t(3)); }); Value m3_36806 = ({ Value t75953 = listed({listed({Value(0.0), add(drip2_36799, Value(0.72)), TX(3647), made(SHAPE(92), {TX(762)})}), listed({Value(0.62), add(drip2_36799, Value(0.72)), TX(969)})}); f4709(Value(u_36804), TX(2708), t75953, made(SHAPE(864), {Value((-1.0)), Value(0.0)})); });
if ((u_36804 < 0.55)) {
(void)f4710(m3_36806, add(drip2_36799, Value(0.2)), Value((dy_36800 + 0.12)), undefined);
}
Value deep4_36807 = glue({TX(73), ({ const Value t75955 = ({ const Value t75954[] = {col_36791}; call(G.rgb7_4632, undefined, t75954, uint32_t(1)); }); ({ const Value t75956[] = {Value(function(w5132, "", 1, {}, 2))}; invoke(t75955, NM(41), SITE(48279), t75956, uint32_t(1)); }); }), TX(4181)}); Value lit6_36808 = glue({TX(73), ({ const Value t75958 = ({ const Value t75957[] = {col_36791}; call(G.rgb7_4632, undefined, t75957, uint32_t(1)); }); ({ const Value t75959[] = {Value(function(w5133, "", 1, {}, 2))}; invoke(t75958, NM(41), SITE(48280), t75959, uint32_t(1)); }); }), TX(4182)});
return made(SHAPE(865), {made(SHAPE(857), {made(SHAPE(858), {from3_36789, null, made(SHAPE(859), {Value(2.0), Value(1.0)})})}), listed({sheet9_36803}), listed({m3_36806}), listed({Value(function(w5134, "", 1, {Value(dy_36800), run9_36805, G14_36790, drip2_36799, deep4_36807, lit6_36808}, 2))})});
}
// function 148312
Value w5133(const Call& c) { Globals& G = *now_; (void)c;     Value v_36823 = c[0]; 
return Value(double(i32(num(({ const Value t75973[] = {v_36823, Value(255.0), Value(0.55)}; call(G.mix26_4624, undefined, t75973, uint32_t(3)); }))) | i32(0.0)));
}
// pedal 156990
Value f5405(Value el2_37944, Value key7_37945) { 
Box* id_37946 = box(null);
Value set7_37947 = Value(function(w5406, "set7", 1, {key7_37945, el2_37944}, 2));

(void)({ const Value t78223 = el2_37944; ({ const Value t78224[] = {TX(4419), Value(function(w5408, "", 1, {Value(reinterpret_cast<uint64_t>(id_37946), 0), el2_37944, key7_37945, set7_37947}, 2))}; invoke(t78223, NM(2214), SITE(50047), t78224, uint32_t(2)); }); });
(void)({ const Value t78225 = el2_37944; ({ const Value t78226[] = {TX(4420), Value(function(w5409, "", 1, {Value(reinterpret_cast<uint64_t>(id_37946), 0), el2_37944, key7_37945, set7_37947}, 2))}; invoke(t78225, NM(2214), SITE(50048), t78226, uint32_t(2)); }); });
for (Walk t78227(listed({TX(4421), TX(4422), TX(4423)})); t78227.next();) { Value n3_37954 = t78227.now();
(void)({ const Value t78228 = el2_37944; ({ const Value t78229[] = {n3_37954, Value(function(w5410, "", 1, {Value(reinterpret_cast<uint64_t>(id_37946), 0), key7_37945, set7_37947, el2_37944}, 2))}; invoke(t78228, NM(2214), SITE(50049), t78229, uint32_t(2)); }); });
}
return set7_37947;
}
// function 363
Value w5517(const Call& c) { (void)c;   const Value v_38218 = c.fn->held_()[0];  const Value t79796 = listOf(c[0]); Value w_38222 = element(t79796, 0.0); Value g_38223 = element(t79796, 1.0); Value i_38224 = c[1]; 
return listed({w_38222, element(v_38218, i_38224), g_38223});
}
// taper 553
Value w5544(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38298 = c[0]; Value b_38299 = c[1]; 
return Value(((({ Value t79940 = ({ const Value t79936 = G.WIDE_56; ({ const Value t79937[] = {a2_38298}; invoke(t79936, NM(10), SITE(51845), t79937, uint32_t(1)); }); }); !equal(t79940, ({ const Value t79938 = G.WIDE_56; ({ const Value t79939[] = {b_38299}; invoke(t79938, NM(10), SITE(51846), t79939, uint32_t(1)); }); })); }) || (equal(a2_38298, TX(4650)) || equal(b_38299, TX(4650)))) ? 130.0 : 75.0));
}
// finer 1256
Value w5602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap3_38747 = (truthy(get(self, NM(2341), SITE(52555))) ? get(self, NM(516), SITE(52553)) : get(self, NM(38), SITE(52554)));
return (truthy(get(self, NM(2387), SITE(52560))) ? cap3_38747 : Value(({ double t80801 = ({ double t80800 = Jmin(num(cap3_38747), num(get(self, NM(1511), SITE(52556)))); Jmax(t80800, (num(cap3_38747) * num(get(self, NM(107), SITE(52557))))); }); (t80801 * num((truthy(get(self, NM(2341), SITE(52559))) ? get(G.WARM_120, NM(107), SITE(52558)) : Value(1.0)))); })));
}
// function 1608
Value w5636(const Call& c) { (void)c;   const Value twice_38855 = c.fn->held_()[0];  Value i_38857 = c[0]; 
return Value(!truthy(({ const Value t81212 = twice_38855; ({ const Value t81213[] = {i_38857}; invoke(t81212, NM(241), SITE(52985), t81213, uint32_t(1)); }); })));
}
// at11 1711
Value f5656(Value i_38931, Value row7_38925, Value cw_38926, Value h4_38923, double ch2_38927, double L2_38924, Value w_38922, double y02_38928) { 
return (truthy(row7_38925) ? listed({Value((num(i_38931) * num(add(cw_38926, Value(14.0))))), Value((num(h4_38923) - ch2_38927))}) : listed({Value((less(i_38931, Value(L2_38924), 0) ? 0.0 : (num(w_38922) - num(cw_38926)))), Value((y02_38928 + (num((less(i_38931, Value(L2_38924), 0) ? i_38931 : Value((num(i_38931) - L2_38924)))) * ch2_38927)))}));
}
// dots 4829
Value w5906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40463 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40591 = c[0]; Value px3_40592 = c[1]; Value py2_40593 = c[2]; Value h4_40594 = c[3]; Value on13_40595 = c[4]; Value ghost2_40596 = c[5]; Value t85188 = c[6]; if (t85188.undef()) t85188 = Value(object()); Value o_40597 = t85188; 
Value x_40598 = get(self, NM(0), SITE(55479)); double d_40599 = (num(h4_40594) / 7.0); Value n3_40600 = ({ const Value t85189 = get(o_40597, NM(1573), SITE(55480)); truthy(t85189) ? t85189 : Value(0.0); });
(void)(s2_40591 = Value(toStr(s2_40591)));
if (truthy(n3_40600)) {
(void)(s2_40591 = ({ const Value t85190 = s2_40591; ({ const Value t85191[] = {n3_40600, TX(183)}; invoke(t85190, NM(955), SITE(55481), t85191, uint32_t(2)); }); }));
}
double W6_40601 = (((num(lengthOf(s2_40591, SITE(55482))) * 6.0) * d_40599) - d_40599); double sx_40602 = (truthy(get(o_40597, NM(2402), SITE(55484))) ? Jmin(1.0, (num(get(o_40597, NM(2402), SITE(55483))) / W6_40601)) : 1.0);
(void)({ const Value t85192 = x_40598; invoke(t85192, NM(54), SITE(55485), nullptr, uint32_t(0)); });
(void)({ const Value t85193 = x_40598; ({ const Value t85194[] = {px3_40592, py2_40593}; invoke(t85193, NM(153), SITE(55486), t85194, uint32_t(2)); }); });
(void)({ const Value t85195 = x_40598; ({ const Value t85196[] = {Value(sx_40602), Value(1.0)}; invoke(t85195, NM(128), SITE(55487), t85196, uint32_t(2)); }); });
for (Walk t85197(listed({Value(0.0), Value(1.0)})); t85197.next();) { Value lit6_40604 = t85197.now();
{
Value col_40605 = (truthy(lit6_40604) ? on13_40595 : ghost2_40596);
if (!truthy(col_40605)) {
continue;
}
(void)({ const Value t85198 = col_40605; set(x_40598, NM(49), t85198, SITE(55488)); t85198; });
{ double c2_40606 = 0.0;
for (; ({ double t85200 = c2_40606; less(Value(t85200), lengthOf(s2_40591, SITE(55489)), 0); }); (c2_40606 = (c2_40606 + 1.0))) {
{ double i_40607 = 0.0;
for (; (i_40607 < 7.0); (i_40607 = (i_40607 + 1.0))) {
{
Value m3_40608 = ({ const Value t85202[] = {({ Value t85206 = ({ const Value t85205 = ({ Value t85204 = G.DOT_175; element(t85204, ({ Value t85203 = s2_40591; element(t85203, c2_40606); })); }); truthy(t85205) ? t85205 : element(G.DOT_175, TX(183)); }); element(t85206, i_40607); }), Value(36.0)}; call(global(NM(1075), SITE(55490)), undefined, t85202, uint32_t(2)); });
{ double j_40609 = 0.0;
for (; (j_40609 < 5.0); (j_40609 = (j_40609 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_40608)) >> (u32((4.0 - j_40609)) & 31))) & i32(1.0))), lit6_40604)) {
(void)({ const Value t85208 = x_40598; ({ const Value t85209[] = {Value(((((-W6_40601) / 2.0) + (({ double t85210 = (c2_40606 * 6.0); (t85210 + j_40609); }) * d_40599)) + (d_40599 * 0.07))), Value((({ double t85211 = ((-num(h4_40594)) / 2.0); (t85211 + (i_40607 * d_40599)); }) + (d_40599 * 0.07))), Value((d_40599 * 0.86)), Value((d_40599 * 0.86))}; invoke(t85208, NM(235), SITE(55491), t85209, uint32_t(4)); }); });
}
} }
}
} }
} }
}
}
Value q2_40603 = ({ const Value t85212 = s2_40591; invoke(t85212, NM(1025), SITE(55492), nullptr, uint32_t(0)); });
(void)({ Value t85214; t85214 = ({ const Value t85215 = _Pen_40463->v; const Value t85216 = get(t85215, NM(451), SITE(55493)); if (t85216.none()) goto L85213; ({ const Value t85217[] = {x_40598, q2_40603, Value((((W6_40601 / 2.0) - ((num(lengthOf(q2_40603, SITE(55494))) * 6.0) * d_40599)) + d_40599)), Value(((-num(h4_40594)) / 2.0)), Value((((num(lengthOf(q2_40603, SITE(55495))) * 6.0) * d_40599) - d_40599)), h4_40594}; call(t85216, t85215, t85217, uint32_t(6)); }); }); L85213: t85214; });
(void)({ const Value t85218 = x_40598; invoke(t85218, NM(61), SITE(55496), nullptr, uint32_t(0)); });
return undefined;
}
// live 5442
Value w5971(const Call& c) { Globals& G = *now_; (void)c;     Value p_40957 = c[0]; Value S37_40958 = c[1]; Value D9_40959 = c[2]; Value v_40960 = c[3]; 
Value x_40961 = get(p_40957, NM(0), SITE(56049));
(void)({ const Value t86056 = x_40961; invoke(t86056, NM(54), SITE(56050), nullptr, uint32_t(0)); });
(void)({ const Value t86057 = x_40961; invoke(t86057, NM(132), SITE(56051), nullptr, uint32_t(0)); });
(void)({ const Value t86058 = x_40961; ({ const Value t86059[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t86058, NM(227), SITE(56052), t86059, uint32_t(4)); }); });
(void)({ const Value t86060 = x_40961; ({ const Value t86061[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU3_166), Value(true)}; invoke(t86060, NM(146), SITE(56053), t86061, uint32_t(6)); }); });
(void)({ const Value t86062 = x_40961; invoke(t86062, NM(254), SITE(56054), nullptr, uint32_t(0)); });
for (Walk t86063(listed({listed({Value((-1.0)), ({ const Value t86065[] = {get(v_40960, NM(93), SITE(56055))}; call(G.oilT_178, undefined, t86065, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t86066 = get(v_40960, NM(1739), SITE(56056)); (num(t86066) / num(get(get(D9_40959, NM(898), SITE(56057)), NM(2165), SITE(56058)))); })))})})); t86063.next();) { const Value t86064 = listOf(t86063.now()); Value m3_40962 = element(t86064, 0.0); Value f3_40963 = element(t86064, 1.0);
(void)({ const Value t86067 = p_40957; ({ const Value t86068[] = {Value((num(m3_40962) * 89.0)), Value(5.0), ({ const Value t86069[] = {Value((less(m3_40962, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t86070[] = {f3_40963}; call(G.clamp3_167, undefined, t86070, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t86071[] = {f3_40963}; call(G.clamp3_167, undefined, t86071, uint32_t(1)); })))))))}; call(G.clk_168, undefined, t86069, uint32_t(1)); }), TX(4837), Value(50.0), Value(3.6), TX(5515), Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t86067, NM(522), SITE(56059), t86068, uint32_t(9)); }); });
}
(void)({ const Value t86072 = x_40961; invoke(t86072, NM(61), SITE(56060), nullptr, uint32_t(0)); });
(void)({ const Value t86073 = p_40957; ({ const Value t86074[] = {get(v_40960, NM(57), SITE(56061)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t86075 = v_40960; ({ const Value t86076[] = {TX(5516), TX(5517)}; invoke(t86075, NM(196), SITE(56062), t86076, uint32_t(2)); }); }), TX(5518), made(SHAPE(1026), {Value(18.0)})}; invoke(t86073, NM(2440), SITE(56063), t86074, uint32_t(7)); }); });
(void)({ const Value t86077 = p_40957; ({ const Value t86078[] = {get(v_40960, NM(867), SITE(56064)), Value(12.0), Value(60.0), Value(14.0), TX(5516), TX(5518), made(SHAPE(1027), {Value(3.0), Value(32.0)})}; invoke(t86077, NM(2440), SITE(56065), t86078, uint32_t(7)); }); });
(void)({ const Value t86079 = p_40957; ({ const Value t86080[] = {get(v_40960, NM(2441), SITE(56066)), Value(12.0), Value(72.4), Value(6.4), TX(5519), made(SHAPE(1028), {Value(1.0), Value(32.0)})}; invoke(t86079, NM(60), SITE(56067), t86080, uint32_t(6)); }); });
(void)({ const Value t86081 = p_40957; ({ const Value t86082[] = {Value(0.0), Value(0.0), ({ const Value t86083 = p_40957; ({ const Value t86084[] = {S37_40958, get(v_40960, NM(28), SITE(56068))}; invoke(t86083, NM(1353), SITE(56069), t86084, uint32_t(2)); }); }), TX(4837), Value(85.0), Value(5.0), TX(5515), Value(0.0)}; invoke(t86081, NM(522), SITE(56070), t86082, uint32_t(8)); }); });
(void)({ const Value t86085 = p_40957; ({ const Value t86086[] = {Value(0.0), Value(0.0), Value(17.0), TX(4814)}; invoke(t86085, NM(207), SITE(56071), t86086, uint32_t(4)); }); });
(void)({ const Value t86087 = p_40957; ({ const Value t86088[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(4957)}; invoke(t86087, NM(306), SITE(56072), t86088, uint32_t(5)); }); });
return undefined;
}
// back 5679
Value w5982(const Call& c) { Globals& G = *now_; (void)c;     Value p_41040 = c[0]; Value S37_41041 = c[1]; 
Value T4_41042 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t86424 = p_41040; ({ const Value t86425[] = {T4_41042, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5596), TX(5597), Value(1.2)}; invoke(t86424, NM(242), SITE(56267), t86425, uint32_t(5)); }); });
(void)({ const Value t86426 = p_41040; ({ const Value t86427[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t86428 = p_41040; ({ const Value t86429[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5598), TX(3784), TX(5599), TX(5600), TX(5194)}; invoke(t86428, NM(1031), SITE(56268), t86429, uint32_t(9)); }); })}; invoke(t86426, NM(242), SITE(56269), t86427, uint32_t(3)); }); });
(void)({ const Value t86430 = p_41040; ({ const Value t86431[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t86432 = p_41040; ({ const Value t86433[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t86432, NM(1016), SITE(56270), t86433, uint32_t(3)); }); })}; invoke(t86430, NM(207), SITE(56271), t86431, uint32_t(4)); }); });
(void)({ const Value t86434 = p_41040; ({ const Value t86435[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(2480)}; invoke(t86434, NM(207), SITE(56272), t86435, uint32_t(4)); }); });
(void)({ const Value t86436 = p_41040; ({ const Value t86437[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(4865), TX(4788)}; invoke(t86436, NM(650), SITE(56273), t86437, uint32_t(5)); }); });
(void)({ const Value t86438 = p_41040; ({ const Value t86439[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5601), ({ const Value t86440 = p_41040; ({ const Value t86441[] = {S37_41041, Value(0.0)}; invoke(t86440, NM(1353), SITE(56274), t86441, uint32_t(2)); }); }), ({ const Value t86442 = p_41040; ({ const Value t86443[] = {S37_41041, get(S37_41041, NM(1067), SITE(56275))}; invoke(t86442, NM(1353), SITE(56276), t86443, uint32_t(2)); }); })}; invoke(t86438, NM(306), SITE(56277), t86439, uint32_t(7)); }); });
(void)({ const Value t86444 = p_41040; ({ const Value t86445[] = {S37_41041, get(S37_41041, NM(1067), SITE(56278)), get(S37_41041, NM(252), SITE(56279)), Value(66.0), Value(6.5), TX(5602)}; invoke(t86444, NM(869), SITE(56280), t86445, uint32_t(6)); }); });
(void)({ const Value t86446 = p_41040; ({ const Value t86447[] = {S37_41041, Value(69.4), made(SHAPE(1076), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5603), TX(5603), TX(5604)})})}; invoke(t86446, NM(2433), SITE(56281), t86447, uint32_t(3)); }); });
(void)({ const Value t86448 = p_41040; ({ const Value t86449[] = {S37_41041, Value(51.0), Value(12.5), TX(5601), made(SHAPE(1023), {G.DECO_185, TX(5605)})}; invoke(t86448, NM(2434), SITE(56282), t86449, uint32_t(5)); }); });
Value x_41043 = get(p_41040, NM(0), SITE(56283));
(void)({ const Value t86450 = TX(5601); set(x_41043, NM(49), t86450, SITE(56284)); t86450; });
(void)({ const Value t86451 = x_41043; invoke(t86451, NM(132), SITE(56285), nullptr, uint32_t(0)); });
(void)({ const Value t86452 = x_41043; ({ const Value t86453[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_165), Value(0.0)}; invoke(t86452, NM(146), SITE(56286), t86453, uint32_t(5)); }); });
(void)({ const Value t86454 = x_41043; ({ const Value t86455[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_165), Value(true)}; invoke(t86454, NM(146), SITE(56287), t86455, uint32_t(6)); }); });
(void)({ const Value t86456 = x_41043; invoke(t86456, NM(134), SITE(56288), nullptr, uint32_t(0)); });
(void)({ const Value t86457 = p_41040; ({ const Value t86458[] = {add(TX(5052), get(S37_41041, NM(2435), SITE(56289))), Value(0.0), Value((-5.0)), Value(7.5), TX(5601), made(SHAPE(1063), {TX(5246), Value(700.0)})}; invoke(t86457, NM(565), SITE(56290), t86458, uint32_t(6)); }); });
(void)({ const Value t86459 = p_41040; ({ const Value t86460[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4269), TX(5606), Value(1.2)}; invoke(t86459, NM(204), SITE(56291), t86460, uint32_t(8)); }); });
(void)({ const Value t86461 = p_41040; ({ const Value t86462[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4269), TX(5606), Value(1.2)}; invoke(t86461, NM(204), SITE(56292), t86462, uint32_t(8)); }); });
(void)({ const Value t86463 = p_41040; ({ const Value t86464[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t86465 = p_41040; ({ const Value t86466[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t86465, NM(1016), SITE(56293), t86466, uint32_t(3)); }); })}; invoke(t86463, NM(207), SITE(56294), t86464, uint32_t(4)); }); });
(void)({ const Value t86467 = p_41040; ({ const Value t86468[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t86469 = p_41040; ({ const Value t86470[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t86469, NM(2445), SITE(56295), t86470, uint32_t(3)); }); })}; invoke(t86467, NM(207), SITE(56296), t86468, uint32_t(4)); }); });
(void)({ const Value t86471 = p_41040; ({ const Value t86472[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1514)}; invoke(t86471, NM(204), SITE(56297), t86472, uint32_t(6)); }); });
return undefined;
}
// function 6838
Value w6100(const Call& c) { (void)c;   const Value p_41564 = c.fn->held_()[0]; const Value f3_41568 = c.fn->held_()[1];  Value i_41571 = c[0]; Value q2_41572 = c[1]; 
return ({ const Value t88123 = p_41564; ({ const Value t88124[] = {Value((78.0 + (num(i_41571) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_41572, f3_41568, 0) ? TX(5903) : TX(5897))}; invoke(t88123, NM(227), SITE(57364), t88124, uint32_t(5)); }); });
}
// gothic 10010
Value w6299(const Call& c) { (void)c;     Value P14_42604 = c[0]; Value l_42605 = c[1]; Value q2_42606 = c[2]; 
const Value t90332 = P14_42604; needObject(t90332); Value c2_42607 = get(t90332, NM(99), SITE(59053));
(void)({ const Value t90333 = c2_42607; invoke(t90333, NM(132), SITE(59054), nullptr, uint32_t(0)); });
for (Walk t90334(l_42605); t90334.next();) { const Value t90335 = listOf(t90334.now()); Value a2_42608 = element(t90335, 0.0); Value b_42609 = element(t90335, 1.0); Value w_42610 = element(t90335, 2.0); Value h4_42611 = element(t90335, 3.0);
{
(void)({ const Value t90336 = c2_42607; ({ const Value t90337[] = {({ const Value t90338 = P14_42604; ({ const Value t90339[] = {a2_42608}; invoke(t90338, NM(76), SITE(59055), t90339, uint32_t(1)); }); }), ({ const Value t90340 = P14_42604; ({ const Value t90341[] = {b_42609}; invoke(t90340, NM(198), SITE(59056), t90341, uint32_t(1)); }); })}; invoke(t90336, NM(139), SITE(59057), t90337, uint32_t(2)); }); });
(void)({ const Value t90342 = c2_42607; ({ const Value t90343[] = {({ const Value t90344 = P14_42604; ({ const Value t90345[] = {a2_42608}; invoke(t90344, NM(76), SITE(59058), t90345, uint32_t(1)); }); }), ({ const Value t90346 = P14_42604; ({ const Value t90347[] = {Value(({ Value t90348 = add(b_42609, h4_42611); (num(t90348) - (num(w_42610) * 0.8)); }))}; invoke(t90346, NM(198), SITE(59059), t90347, uint32_t(1)); }); })}; invoke(t90342, NM(138), SITE(59060), t90343, uint32_t(2)); }); });
(void)({ const Value t90349 = c2_42607; ({ const Value t90350[] = {({ const Value t90351 = P14_42604; ({ const Value t90352[] = {a2_42608}; invoke(t90351, NM(76), SITE(59061), t90352, uint32_t(1)); }); }), ({ const Value t90353 = P14_42604; ({ const Value t90354[] = {Value(({ Value t90355 = add(b_42609, h4_42611); (num(t90355) - (num(w_42610) * 0.2)); }))}; invoke(t90353, NM(198), SITE(59062), t90354, uint32_t(1)); }); }), ({ const Value t90356 = P14_42604; ({ const Value t90357[] = {add(a2_42608, Value((num(w_42610) / 2.0)))}; invoke(t90356, NM(76), SITE(59063), t90357, uint32_t(1)); }); }), ({ const Value t90358 = P14_42604; ({ const Value t90359[] = {add(b_42609, h4_42611)}; invoke(t90358, NM(198), SITE(59064), t90359, uint32_t(1)); }); })}; invoke(t90349, NM(322), SITE(59065), t90350, uint32_t(4)); }); });
(void)({ const Value t90360 = c2_42607; ({ const Value t90361[] = {({ const Value t90362 = P14_42604; ({ const Value t90363[] = {add(a2_42608, w_42610)}; invoke(t90362, NM(76), SITE(59066), t90363, uint32_t(1)); }); }), ({ const Value t90364 = P14_42604; ({ const Value t90365[] = {Value(({ Value t90366 = add(b_42609, h4_42611); (num(t90366) - (num(w_42610) * 0.2)); }))}; invoke(t90364, NM(198), SITE(59067), t90365, uint32_t(1)); }); }), ({ const Value t90367 = P14_42604; ({ const Value t90368[] = {add(a2_42608, w_42610)}; invoke(t90367, NM(76), SITE(59068), t90368, uint32_t(1)); }); }), ({ const Value t90369 = P14_42604; ({ const Value t90370[] = {Value(({ Value t90371 = add(b_42609, h4_42611); (num(t90371) - (num(w_42610) * 0.8)); }))}; invoke(t90369, NM(198), SITE(59069), t90370, uint32_t(1)); }); })}; invoke(t90360, NM(322), SITE(59070), t90361, uint32_t(4)); }); });
(void)({ const Value t90372 = c2_42607; ({ const Value t90373[] = {({ const Value t90374 = P14_42604; ({ const Value t90375[] = {add(a2_42608, w_42610)}; invoke(t90374, NM(76), SITE(59071), t90375, uint32_t(1)); }); }), ({ const Value t90376 = P14_42604; ({ const Value t90377[] = {b_42609}; invoke(t90376, NM(198), SITE(59072), t90377, uint32_t(1)); }); })}; invoke(t90372, NM(138), SITE(59073), t90373, uint32_t(2)); }); });
}
}
(void)({ const Value t90380 = ({ const Value t90378 = P14_42604; ({ const Value t90379[] = {q2_42606}; invoke(t90378, NM(199), SITE(59074), t90379, uint32_t(1)); }); }); set(c2_42607, NM(49), t90380, SITE(59075)); t90380; });
(void)({ const Value t90381 = c2_42607; invoke(t90381, NM(134), SITE(59076), nullptr, uint32_t(0)); });
return undefined;
}
// draw 10169
Value w6309(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42658 = c[0]; Value r_42659 = c[1]; Value s2_42660 = c[2]; 
(void)({ const Value t90596 = P14_42658; ({ const Value t90597[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_349}; invoke(t90596, NM(204), SITE(59160), t90597, uint32_t(5)); }); });
(void)({ const Value t90598 = P14_42658; ({ const Value t90599[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t90600 = P14_42658; ({ const Value t90601[] = {G.SLATE2_355}; invoke(t90600, NM(209), SITE(59161), t90601, uint32_t(1)); }); })}; invoke(t90598, NM(203), SITE(59162), t90599, uint32_t(2)); }); });
(void)({ const Value t90602[] = {P14_42658, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_42660}; call(G.win_359, undefined, t90602, uint32_t(8)); });
(void)({ const Value t90603[] = {P14_42658, Value(42.0), Value(8.0), Value(9.0), G.SAND_349, G.SLATE2_355, add(s2_42660, Value(1.0))}; call(G.apse_362, undefined, t90603, uint32_t(7)); });
(void)({ const Value t90604 = P14_42658; ({ const Value t90605[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_349}; invoke(t90604, NM(204), SITE(59163), t90605, uint32_t(5)); }); });
for (Walk t90606(listed({Value(12.0), Value(21.0)})); t90606.next();) { Value b_42661 = t90606.now();
(void)({ const Value t90607 = P14_42658; ({ const Value t90608[] = {listed({listed({listed({Value(0.0), b_42661}), listed({Value(17.0), b_42661})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P14_42658, NM(191), SITE(59164))))))}; invoke(t90607, NM(205), SITE(59165), t90608, uint32_t(3)); }); });
}
(void)({ const Value t90609 = P14_42658; ({ const Value t90610[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_42660, made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90609, NM(214), SITE(59166), t90610, uint32_t(10)); }); });
(void)({ const Value t90611 = P14_42658; ({ const Value t90612[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_42660, Value(2.0)), made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90611, NM(214), SITE(59167), t90612, uint32_t(10)); }); });
(void)({ const Value t90613 = P14_42658; ({ const Value t90614[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t90613, NM(204), SITE(59168), t90614, uint32_t(5)); }); });
(void)({ const Value t90615 = P14_42658; ({ const Value t90616[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t90617 = P14_42658; ({ const Value t90618[] = {G.SLATE2_355}; invoke(t90617, NM(209), SITE(59169), t90618, uint32_t(1)); }); })}; invoke(t90615, NM(203), SITE(59170), t90616, uint32_t(2)); }); });
(void)({ const Value t90619 = P14_42658; ({ const Value t90620[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_349}; invoke(t90619, NM(204), SITE(59171), t90620, uint32_t(5)); }); });
(void)({ const Value t90621[] = {P14_42658, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_355, Value(0.3)}; call(G.tri_358, undefined, t90621, uint32_t(7)); });
(void)({ const Value t90622[] = {P14_42658, Value(8.5), Value(46.6)}; call(G.cross_360, undefined, t90622, uint32_t(3)); });
return undefined;
}
// near2 10958
Value w6375(const Call& c) { (void)c;     Value K_43059 = c[0]; 
return ({ const Value t91629 = global(NM(2), SITE(59816)); ({ const Value t91630[] = {Value(function(w6376, "", 1, {K_43059}, 2)), made(SHAPE(482), {Value(function(w6377, "sun", 1, {K_43059}, 2))})}; invoke(t91629, NM(400), SITE(59817), t91630, uint32_t(2)); }); });
}
// fountain 11965
Value w6449(const Call& c) { Globals& G = *now_; (void)c;     Value K_43505 = c[0]; Value q2_43506 = c[1]; Value T4_43507 = c[2]; 
const Value t92768 = K_43505; needObject(t92768); Value c2_43508 = get(t92768, NM(99), SITE(60645)); Value css11_43509 = get(t92768, NM(188), SITE(60646)); Value L2_43510 = get(t92768, NM(190), SITE(60647)); const Value t92769 = T4_43507; needObject(t92769); Value x_43511 = get(t92769, NM(0), SITE(60648)); Value y_43512 = get(t92769, NM(33), SITE(60649)); Value m3_43513 = get(t92769, NM(191), SITE(60650)); Value fill_43514 = get(t92769, NM(134), SITE(60651)); Value ink_43515 = get(t92769, NM(196), SITE(60652));
(void)({ const Value t92770 = T4_43507; ({ const Value t92771[] = {x_43511, y_43512, Value(1.6)}; invoke(t92770, NM(281), SITE(60653), t92771, uint32_t(3)); }); });
(void)({ const Value t92772 = ink_43515; set(c2_43508, NM(131), t92772, SITE(60654)); t92772; });
(void)({ const double t92773 = 1.0; set(c2_43508, NM(135), Value(t92773), SITE(60655)); t92773; });
(void)({ const Value t92775 = ({ const Value t92774[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_43514, undefined, t92774, uint32_t(1)); }); set(c2_43508, NM(49), t92775, SITE(60656)); t92775; });
(void)({ const Value t92776 = c2_43508; invoke(t92776, NM(132), SITE(60657), nullptr, uint32_t(0)); });
(void)({ const Value t92777 = c2_43508; ({ const Value t92778[] = {Value((num(x_43511) - (1.5 * num(m3_43513)))), Value((num(y_43512) - (0.75 * num(m3_43513))))}; invoke(t92777, NM(139), SITE(60658), t92778, uint32_t(2)); }); });
(void)({ const Value t92779 = c2_43508; ({ const Value t92780[] = {add(x_43511, Value((1.5 * num(m3_43513)))), Value((num(y_43512) - (0.75 * num(m3_43513))))}; invoke(t92779, NM(138), SITE(60659), t92780, uint32_t(2)); }); });
(void)({ const Value t92781 = c2_43508; ({ const Value t92782[] = {add(x_43511, Value((1.35 * num(m3_43513)))), y_43512}; invoke(t92781, NM(138), SITE(60660), t92782, uint32_t(2)); }); });
(void)({ const Value t92783 = c2_43508; ({ const Value t92784[] = {Value((num(x_43511) - (1.35 * num(m3_43513)))), y_43512}; invoke(t92783, NM(138), SITE(60661), t92784, uint32_t(2)); }); });
(void)({ const Value t92785 = c2_43508; invoke(t92785, NM(137), SITE(60662), nullptr, uint32_t(0)); });
(void)({ const Value t92786 = c2_43508; invoke(t92786, NM(134), SITE(60663), nullptr, uint32_t(0)); });
(void)({ const Value t92787 = c2_43508; invoke(t92787, NM(136), SITE(60664), nullptr, uint32_t(0)); });
(void)({ const Value t92788 = c2_43508; invoke(t92788, NM(132), SITE(60665), nullptr, uint32_t(0)); });
(void)({ const Value t92789 = c2_43508; ({ const Value t92790[] = {add(x_43511, Value((1.05 * num(m3_43513)))), Value((num(y_43512) - (1.9 * num(m3_43513)))), Value((0.26 * num(m3_43513))), Value((1.9 * num(m3_43513)))}; invoke(t92789, NM(227), SITE(60666), t92790, uint32_t(4)); }); });
(void)({ const Value t92791 = c2_43508; invoke(t92791, NM(134), SITE(60667), nullptr, uint32_t(0)); });
(void)({ const Value t92792 = c2_43508; invoke(t92792, NM(136), SITE(60668), nullptr, uint32_t(0)); });
if (less(get(K_43505, NM(300), SITE(60669)), Value(0.8), 0)) {
{
(void)({ const Value t92796 = ({ const Value t92793[] = {({ const Value t92794 = K_43505; ({ const Value t92795[] = {get(L2_43510, NM(238), SITE(60670)), G.WHITE5_408, Value(0.5)}; invoke(t92794, NM(189), SITE(60671), t92795, uint32_t(3)); }); }), Value(0.9)}; call(css11_43509, undefined, t92793, uint32_t(2)); }); set(c2_43508, NM(131), t92796, SITE(60672)); t92796; });
(void)({ const double t92797 = Jmax(1.0, (0.07 * num(m3_43513))); set(c2_43508, NM(135), Value(t92797), SITE(60673)); t92797; });
(void)({ const Value t92798 = c2_43508; invoke(t92798, NM(132), SITE(60674), nullptr, uint32_t(0)); });
(void)({ const Value t92799 = c2_43508; ({ const Value t92800[] = {add(x_43511, Value((1.05 * num(m3_43513)))), Value((num(y_43512) - (1.5 * num(m3_43513))))}; invoke(t92799, NM(139), SITE(60675), t92800, uint32_t(2)); }); });
(void)({ const Value t92801 = c2_43508; ({ const Value t92802[] = {add(x_43511, Value((0.55 * num(m3_43513)))), Value((num(y_43512) - (1.55 * num(m3_43513)))), add(x_43511, Value((0.5 * num(m3_43513)))), Value((num(y_43512) - (0.75 * num(m3_43513))))}; invoke(t92801, NM(322), SITE(60676), t92802, uint32_t(4)); }); });
(void)({ const Value t92803 = c2_43508; invoke(t92803, NM(136), SITE(60677), nullptr, uint32_t(0)); });
}
}
if (less(get(K_43505, NM(300), SITE(60678)), Value(0.4), 0)) {
{
(void)({ const Value t92805 = ({ const Value t92804[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_43514, undefined, t92804, uint32_t(1)); }); set(c2_43508, NM(49), t92805, SITE(60679)); t92805; });
{ double e_43516 = 0.0;
for (; (e_43516 < 5.0); (e_43516 = (e_43516 + 1.0))) {
{
(void)({ const Value t92807 = c2_43508; invoke(t92807, NM(132), SITE(60680), nullptr, uint32_t(0)); });
(void)({ const Value t92808 = c2_43508; ({ const Value t92809[] = {add(x_43511, Value(((0.95 + (Jmod(e_43516, 3.0) * 0.16)) * num(m3_43513)))), Value((num(y_43512) - ((1.95 + (double(i32(e_43516) & i32(1.0)) * 0.1)) * num(m3_43513)))), Value((0.1 * num(m3_43513))), Value(0.0), Value(G.TAU10_407)}; invoke(t92808, NM(146), SITE(60681), t92809, uint32_t(5)); }); });
(void)({ const Value t92810 = c2_43508; invoke(t92810, NM(134), SITE(60682), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// W6 14259
double f6595(double b_44773, double w_44760) { 
return (w_44760 * (1.12 - (0.1 * b_44773)));
}
// inside2 15371
Value w6686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45109 = c[0]; Value K_45110 = c[1]; Value a2_45111 = c[2]; Value b_45112 = c[3]; Value w_45113 = c[4]; Value h4_45114 = c[5]; Value i_45115 = c[6]; 

{ double r_45119 = 0.0;
for (; (r_45119 < 2.0); (r_45119 = (r_45119 + 1.0))) {
{
Value y_45120 = add(b_45112, Value((num(h4_45114) * (0.38 + (0.32 * r_45119)))));
(void)({ const Value t97348 = P14_45109; ({ const Value t97349[] = {add(a2_45111, Value(0.1)), y_45120, Value((num(w_45113) - 0.2)), Value(0.05), f6687(listed({Value(104.0), Value(92.0), Value(80.0)}), K_45110), Value(false)}; invoke(t97348, NM(204), SITE(63646), t97349, uint32_t(6)); }); });
{ double e_45121 = 0.0;
for (; ({ double t97351 = e_45121; (t97351 < ((num(w_45113) / 0.26) - 1.0)); }); (e_45121 = (e_45121 + 1.0))) {
if (less(({ const Value t97352[] = {i_45115, Value(r_45119), Value(e_45121)}; call(G.hash_29, undefined, t97352, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t97353 = P14_45109; ({ const Value t97354[] = {({ Value t97355 = add(a2_45111, Value(0.16)); add(t97355, Value((e_45121 * 0.26))); }), add(y_45120, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t97356[] = {i_45115, Value(e_45121), Value((r_45119 + 3.0))}; call(G.hash_29, undefined, t97356, uint32_t(3)); }))))), Value((num(h4_45114) * (0.1 + (0.12 * num(({ const Value t97357[] = {i_45115, Value(e_45121), Value((r_45119 + 5.0))}; call(G.hash_29, undefined, t97357, uint32_t(3)); })))))), f6687(({ Value t97359 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t97359, double(i32((num(({ const Value t97358[] = {i_45115, Value(e_45121), Value((r_45119 + 7.0))}; call(G.hash_29, undefined, t97358, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K_45110), Value(false)}; invoke(t97353, NM(204), SITE(63647), t97354, uint32_t(6)); }); });
}
} }
}
} }
Value X_45117 = add(a2_45111, Value((num(w_45113) * (0.3 + (0.4 * num(({ const Value t97360[] = {i_45115, Value(9.0)}; call(G.hash_29, undefined, t97360, uint32_t(2)); })))))));
(void)({ const Value t97361 = P14_45109; ({ const Value t97362[] = {listed({listed({Value((num(X_45117) - 0.27)), b_45112}), listed({Value((num(X_45117) - 0.24)), add(b_45112, Value((num(h4_45114) * 0.42)))}), listed({Value((num(X_45117) - 0.08)), add(b_45112, Value((num(h4_45114) * 0.52)))}), listed({add(X_45117, Value(0.08)), add(b_45112, Value((num(h4_45114) * 0.52)))}), listed({add(X_45117, Value(0.24)), add(b_45112, Value((num(h4_45114) * 0.42)))}), listed({add(X_45117, Value(0.27)), b_45112})}), f6687(listed({Value(214.0), Value(210.0), Value(200.0)}), K_45110), Value(false)}; invoke(t97361, NM(203), SITE(63648), t97362, uint32_t(3)); }); });
(void)({ const Value t97363 = P14_45109; ({ const Value t97364[] = {X_45117, add(add(b_45112, Value((num(h4_45114) * 0.52))), Value(0.13)), Value(0.13), f6687(listed({Value(176.0), Value(134.0), Value(110.0)}), K_45110), Value(false)}; invoke(t97363, NM(207), SITE(63649), t97364, uint32_t(5)); }); });
return undefined;
}
// from 17276
Value w6781(const Call& c) { (void)c;     Value dx_45631 = c[0]; Value dy_45632 = c[1]; Value k_45633 = c[2]; Value c2_45634 = c[3]; 
double l_45635 = ({ const double t98744 = Jhypot(num(dx_45631), num(dy_45632)); truthy(t98744) ? t98744 : 1.0; });
return made(SHAPE(388), {Value((num(dx_45631) / l_45635)), Value((num(dy_45632) / l_45635)), k_45633, c2_45634});
}
// P2 17648
Value w6789(const Call& c) { Globals& G = *now_; (void)c;     Value t_45661 = c[0]; 
return (G.DOM_562 ? ({ const Value t98777[] = {t_45661}; construct(global(NM(342), SITE(64500)), t98777, uint32_t(1)); }) : t_45661);
}
// function 18498
Value w6837(const Call& c) { (void)c;     Value a2_45814 = c[0]; Value b_45815 = c[1]; 
return Value(({ Value t99217 = get(a2_45814, NM(81), SITE(64874)); (num(t99217) - num(get(b_45815, NM(81), SITE(64875)))); }));
}
// function 18535
Value w6843(const Call& c) { (void)c;   const Value s2_45826 = c.fn->held_()[0];  Value a2_45832 = c[0]; Value b_45833 = c[1]; 
return Value(({ double t99262 = std::fabs((num(get(a2_45832, NM(81), SITE(64932))) - num(s2_45826))); (t99262 - std::fabs((num(get(b_45833, NM(81), SITE(64933))) - num(s2_45826)))); }));
}
// function 18546
Value w6845(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_45840 = c[0]; 
return ({ const Value t99267 = self; ({ const Value t99268[] = {q2_45840, Value(G.TAP_598), TX(6160)}; invoke(t99267, NM(2497), SITE(64937), t99268, uint32_t(3)); }); });
}
// wait 18800
Value w6859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45861 = c[0]; 
return Value((3600.0 * num(({ Value t99326 = get(q2_45861, NM(1511), SITE(65014)); add(t99326, Value(({ double t99325 = ({ Value t99323 = get(q2_45861, NM(268), SITE(65015)); (num(t99323) - num(get(q2_45861, NM(1511), SITE(65016)))); }); (t99325 * (-std::log((1.0 - (0.985 * num(({ const Value t99324 = self; invoke(t99324, NM(1274), SITE(65017), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 19117
Value w6897(const Call& c) { (void)c;     Value q2_46052 = c[0]; 
return Value((({ const Value t99888 = q2_46052; const Value t99890 = get(t99888, NM(86), SITE(65586)); const double t99891 = (num(t99890) - 1.0); set(t99888, NM(86), Value(t99891), SITE(65587)); t99891; }) > 0.0));
}
// pick 20492
Value w7020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46746 = c[0]; 
Value e_46747 = ({ const Value t101757 = self; ({ const Value t101758[] = {p_46746}; invoke(t101757, NM(2594), SITE(67546), t101758, uint32_t(1)); }); });
if (truthy(({ const bool t101759 = equal(element(e_46747, 0.0), TX(299)); !t101759 ? Value(t101759) : get(get(self, NM(798), SITE(67547)), NM(558), SITE(67548)); }))) {
(void)(e_46747 = ({ Arr* t101760 = array(2); t101760->push(element(({ const Value t101761[] = {({ const Value t101762 = get(get(get(self, NM(798), SITE(67549)), NM(558), SITE(67550)), NM(1363), SITE(67551)); ({ const Value t101763[] = {Value(function(w7021, "", 1, {self}, 2))}; invoke(t101762, NM(4), SITE(67552), t101763, uint32_t(1)); }); }), ({ const Value t101764 = self; invoke(t101764, NM(1274), SITE(67553), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101761, uint32_t(2)); }), 0.0)); spread(t101760, ({ const Value t101765 = e_46747; ({ const Value t101766[] = {Value(1.0)}; invoke(t101765, NM(187), SITE(67554), t101766, uint32_t(1)); }); })); Value{t101760}; }));
}
return (truthy(({ const bool t101773 = equal(Value(kindOf(element(e_46747, 0.0))), TX(1581)); t101773 ? Value(t101773) : ({ const Value t101772[] = {element(e_46747, 0.0)}; call(G.isCar_578, undefined, t101772, uint32_t(1)); }); })) ? e_46747 : ({ Arr* t101767 = array(2); t101767->push(({ const Value t101769 = ({ Value t101768 = G.STAND_612; element(t101768, element(e_46747, 0.0)); }); truthy(t101769) ? t101769 : TX(1816); })); spread(t101767, ({ const Value t101770 = e_46747; ({ const Value t101771[] = {Value(1.0)}; invoke(t101770, NM(187), SITE(67555), t101771, uint32_t(1)); }); })); Value{t101767}; }));
}
// fits 20552
Value w7029(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46800 = c[0]; 
for (Walk t101906(get(self, NM(156), SITE(67673))); t101906.next();) { Value q2_46801 = t101906.now();
if ((((({ Value t101907 = get(q2_46801, NM(85), SITE(67674)); equal(t101907, get(o_46800, NM(85), SITE(67675))); }) && !truthy(get(q2_46801, NM(497), SITE(67676)))) && ((std::fabs(({ Value t101908 = get(q2_46801, NM(6), SITE(67677)); (num(t101908) - num(get(o_46800, NM(6), SITE(67678)))); })) < 0.7) || (std::fabs(({ Value t101910 = ({ const Value t101909 = get(q2_46801, NM(479), SITE(67679)); !t101909.none() ? t101909 : get(q2_46801, NM(6), SITE(67680)); }); (num(t101910) - num(get(o_46800, NM(6), SITE(67681)))); })) < 0.3))) && !truthy(({ const Value t101912 = get(q2_46801, NM(119), SITE(67682)); !truthy(t101912) ? t101912 : Value(({ Value t101911 = get(q2_46801, NM(119), SITE(67683)); equal(t101911, get(o_46800, NM(119), SITE(67684))); })); })))) {
{
double d_46802 = ({ double t101914 = ({ Value t101913 = get(q2_46801, NM(81), SITE(67685)); (num(t101913) - num(get(o_46800, NM(81), SITE(67686)))); }); (t101914 * num(get(o_46800, NM(85), SITE(67687)))); }); double g_46803 = (std::fabs(d_46802) - (num(({ Value t101915 = get(q2_46801, NM(11), SITE(67688)); add(t101915, get(o_46800, NM(11), SITE(67689))); })) / 2.0)); double dv2_46804 = ((d_46802 > 0.0) ? ({ Value t101916 = get(o_46800, NM(141), SITE(67690)); (num(t101916) - num(get(q2_46801, NM(141), SITE(67691)))); }) : ({ Value t101917 = get(q2_46801, NM(141), SITE(67692)); (num(t101917) - num(get(o_46800, NM(141), SITE(67693)))); }));
if ((g_46803 < ((9.0 + (0.5 * ({ Value t101918 = get(o_46800, NM(141), SITE(67694)); Jmin(num(t101918), num(get(q2_46801, NM(141), SITE(67695)))); }))) + ((dv2_46804 > 0.0) ? ((dv2_46804 * dv2_46804) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// shiver 21823
Value w7164(const Call& c) { Globals& G = *now_; (void)c;     Value t_47254 = c[0]; 
return made(SHAPE(1268), {listed({Value((0.18 + (0.012 * num(({ const Value t103211[] = {Value((num(t_47254) * 40.0))}; call(G.sin2_668, undefined, t103211, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t103212[] = {Value((num(t_47254) * 37.0))}; call(G.sin2_668, undefined, t103212, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t103213[] = {Value((num(t_47254) * 43.0))}; call(G.sin2_668, undefined, t103213, uint32_t(1)); })))), Value((0.025 * num(({ const Value t103214[] = {({ const Value t103215[] = {Value((num(t_47254) * 5.0))}; call(G.sin2_668, undefined, t103215, uint32_t(1)); })}; call(G.abs_670, undefined, t103214, uint32_t(1)); })))), Value(0.14)});
}
// smooth 22669
Value w7193(const Call& c) { (void)c;     Value l_47307 = c[0]; Value t103305 = c[1]; if (t103305.undef()) t103305 = Value(0.5); Value k_47308 = t103305; 
Value s2_47309 = glue({TX(2295), element(element(l_47307, 0.0), 0.0), TX(183), element(element(l_47307, 0.0), 1.0)});
Value n3_47310 = lengthOf(l_47307, SITE(69162));
{ double i_47313 = 0.0;
for (; less(Value(i_47313), n3_47310, 0); (i_47313 = (i_47313 + 1.0))) {
{
Value p_47314 = element(l_47307, Jmod((num(add(Value(i_47313), n3_47310)) - 1.0), num(n3_47310))); Value a2_47315 = element(l_47307, i_47313); Value b_47316 = element(l_47307, Jmod((i_47313 + 1.0), num(n3_47310))); Value q2_47317 = element(l_47307, Jmod((i_47313 + 2.0), num(n3_47310))); double t_47318 = (num(k_47308) / 3.0);
(void)(s2_47309 = ({ Value t103315 = s2_47309; add(t103315, glue({TX(913), Value(f7194(({ Value t103308 = element(a2_47315, 0.0); add(t103308, Value((({ Value t103307 = element(b_47316, 0.0); (num(t103307) - num(element(p_47314, 0.0))); }) * t_47318))); }))), TX(183), Value(f7194(({ Value t103310 = element(a2_47315, 1.0); add(t103310, Value((({ Value t103309 = element(b_47316, 1.0); (num(t103309) - num(element(p_47314, 1.0))); }) * t_47318))); }))), TX(183), Value(f7194(Value(({ Value t103312 = element(b_47316, 0.0); (num(t103312) - (({ Value t103311 = element(q2_47317, 0.0); (num(t103311) - num(element(a2_47315, 0.0))); }) * t_47318)); })))), TX(183), Value(f7194(Value(({ Value t103314 = element(b_47316, 1.0); (num(t103314) - (({ Value t103313 = element(q2_47317, 1.0); (num(t103313) - num(element(a2_47315, 1.0))); }) * t_47318)); })))), TX(183), Value(f7194(element(b_47316, 0.0))), TX(183), Value(f7194(element(b_47316, 1.0)))})); }));
}
} }
return add(s2_47309, TX(3407));
}
// DRESS 26146
Value w7314(const Call& c) { (void)c;     Value q__47834 = c[0]; 
return Value(!!truthy(({ const Value t104274 = ({ const Value t104273 = ({ const Value t104272 = q__47834; !truthy(t104272) ? t104272 : get(q__47834, NM(155), SITE(69786)); }); !truthy(t104273) ? t104273 : get(q__47834, NM(571), SITE(69787)); }); !truthy(t104274) ? t104274 : Value(less(get(q__47834, NM(401), SITE(69788)), Value(1.1), 0)); })));
}
// scare 26324
Value w7343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs_47908 = c[0]; 
(void)({ const Value t104516 = secs_47908; set(self, NM(2616), t104516, SITE(70021)); t104516; });
return undefined;
}
// front 26952
Value w7365(const Call& c) { Globals& G = *now_; (void)c;     Value B8_47972 = c[0]; Value T4_47973 = c[1]; Value L2_47974 = c[2]; 
for (Walk t104823(L2_47974); t104823.next();) { const Value t104824 = listOf(t104823.now()); Value k_47975 = element(t104824, 0.0); Value x_47976 = element(t104824, 1.0);
{
if (equal(k_47975, TX(1603))) {
{
(void)({ const Value t104825 = B8_47972; ({ const Value t104826[] = {x_47976, Value(0.0), Value(1.3), Value(1.9), ({ const Value t104827 = T4_47973; ({ const Value t104828[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t104827, NM(601), SITE(70244), t104828, uint32_t(1)); }); })}; invoke(t104825, NM(227), SITE(70245), t104826, uint32_t(5)); }); });
(void)({ const Value t104829 = B8_47972; ({ const Value t104830[] = {add(x_47976, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t104831 = T4_47973; ({ const Value t104832[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t104831, NM(601), SITE(70246), t104832, uint32_t(1)); }); }), Value(false)}; invoke(t104829, NM(227), SITE(70247), t104830, uint32_t(6)); }); });
(void)({ const Value t104833 = B8_47972; ({ const Value t104834[] = {TX(6218), add(x_47976, Value(0.65)), Value(1.48), Value(0.3), TX(6219), Value(700.0), TX(34)}; invoke(t104833, NM(60), SITE(70248), t104834, uint32_t(7)); }); });
}
} else {
if (equal(k_47975, TX(4427))) {
{
(void)({ const Value t104835 = B8_47972; ({ const Value t104836[] = {x_47976, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t104835, NM(227), SITE(70249), t104836, uint32_t(5)); }); });
{ double e_47977 = 0.0;
for (; (e_47977 < 2.0); (e_47977 = (e_47977 + 1.0))) {
{ double q2_47978 = 0.0;
for (; (q2_47978 < 4.0); (q2_47978 = (q2_47978 + 1.0))) {
(void)({ const Value t104839 = B8_47972; ({ const Value t104840[] = {({ Value t104841 = add(x_47976, Value(0.08)); add(t104841, Value((q2_47978 * 0.35))); }), Value((0.06 + (e_47977 * 0.58))), Value(0.28), Value(0.46), ({ const Value t104842 = T4_47973; ({ const Value t104843[] = {(truthy(e_47977) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t104842, NM(601), SITE(70250), t104843, uint32_t(1)); }); }), Value(false)}; invoke(t104839, NM(227), SITE(70251), t104840, uint32_t(6)); }); });
} }
} }
(void)({ const Value t104844 = B8_47972; ({ const Value t104845[] = {listed({listed({listed({x_47976, Value(0.6)}), listed({add(x_47976, Value(1.5)), Value(0.6)})})})}; invoke(t104844, NM(205), SITE(70252), t104845, uint32_t(1)); }); });
}
} else {
if (equal(k_47975, TX(621))) {
{
(void)({ const Value t104846 = B8_47972; ({ const Value t104847[] = {x_47976, Value(0.0), Value(0.8), Value(1.25), ({ const Value t104848 = T4_47973; ({ const Value t104849[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t104848, NM(601), SITE(70253), t104849, uint32_t(1)); }); })}; invoke(t104846, NM(227), SITE(70254), t104847, uint32_t(5)); }); });
{ double e_47979 = 0.0;
for (; (e_47979 < 3.0); (e_47979 = (e_47979 + 1.0))) {
(void)({ const Value t104851 = B8_47972; ({ const Value t104852[] = {add(x_47976, Value(0.08)), Value((0.18 + (e_47979 * 0.36))), Value(0.64), Value(0.28), ({ const Value t104853 = T4_47973; ({ const Value t104854[] = {(truthy(double(i32(e_47979) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t104853, NM(601), SITE(70255), t104854, uint32_t(1)); }); }), Value(false)}; invoke(t104851, NM(227), SITE(70256), t104852, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_47975, TX(6220))) {
{
(void)({ const Value t104855 = B8_47972; ({ const Value t104856[] = {x_47976, Value(0.0), Value(0.6), Value(0.38), ({ const Value t104857 = T4_47973; ({ const Value t104858[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t104857, NM(601), SITE(70257), t104858, uint32_t(1)); }); })}; invoke(t104855, NM(227), SITE(70258), t104856, uint32_t(5)); }); });
{ double q2_47980 = 0.0;
for (; (q2_47980 < 5.0); (q2_47980 = (q2_47980 + 1.0))) {
(void)({ const Value t104860 = B8_47972; ({ const Value t104861[] = {({ Value t104862 = add(x_47976, Value(0.05)); add(t104862, Value((q2_47980 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_47980) & i32(1.0))))), Value(0.1), ({ const Value t104863 = T4_47973; ({ const Value t104864[] = {(truthy(Jmod(q2_47980, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t104865 = T4_47973; ({ const Value t104866[] = {Value(80.0)}; invoke(t104865, NM(97), SITE(70259), t104866, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t104863, NM(601), SITE(70260), t104864, uint32_t(1)); }); })}; invoke(t104860, NM(207), SITE(70261), t104861, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_47975, TX(911))) {
{
(void)({ const Value t104867 = B8_47972; ({ const Value t104868[] = {x_47976, Value(0.0), Value(0.42), Value(0.85), ({ const Value t104869 = T4_47973; ({ const Value t104870[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t104869, NM(601), SITE(70262), t104870, uint32_t(1)); }); })}; invoke(t104867, NM(227), SITE(70263), t104868, uint32_t(5)); }); });
(void)({ const Value t104871 = B8_47972; ({ const Value t104872[] = {Value((num(x_47976) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t104873 = T4_47973; ({ const Value t104874[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t104873, NM(601), SITE(70264), t104874, uint32_t(1)); }); })}; invoke(t104871, NM(227), SITE(70265), t104872, uint32_t(5)); }); });
}
} else {
if (equal(k_47975, TX(6221))) {
{
(void)({ const Value t104875 = B8_47972; ({ const Value t104876[] = {x_47976, Value(0.0), Value(0.95), Value(1.85), ({ const Value t104877 = T4_47973; ({ const Value t104878[] = {get(T4_47973, NM(833), SITE(70266))}; invoke(t104877, NM(601), SITE(70267), t104878, uint32_t(1)); }); })}; invoke(t104875, NM(227), SITE(70268), t104876, uint32_t(5)); }); });
(void)({ const Value t104879 = B8_47972; ({ const Value t104880[] = {add(x_47976, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t104881 = T4_47973; ({ const Value t104882[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t104881, NM(601), SITE(70269), t104882, uint32_t(1)); }); }), Value(false)}; invoke(t104879, NM(227), SITE(70270), t104880, uint32_t(6)); }); });
{ double e_47981 = 0.0;
for (; (e_47981 < 3.0); (e_47981 = (e_47981 + 1.0))) {
{ double q2_47982 = 0.0;
for (; (q2_47982 < 3.0); (q2_47982 = (q2_47982 + 1.0))) {
(void)({ const Value t104885 = B8_47972; ({ const Value t104886[] = {({ Value t104887 = add(x_47976, Value(0.14)); add(t104887, Value((q2_47982 * 0.17))); }), Value((0.64 + (e_47981 * 0.33))), Value(0.11), Value(0.22), ({ const Value t104888 = T4_47973; ({ const Value t104889[] = {({ Value t104891 = G.GOODS2_876; element(t104891, Jmod(({ double t104890 = (e_47981 * 3.0); (t104890 + q2_47982); }), 7.0)); })}; invoke(t104888, NM(601), SITE(70271), t104889, uint32_t(1)); }); }), Value(false)}; invoke(t104885, NM(227), SITE(70272), t104886, uint32_t(6)); }); });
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
// function 27955
Value w7457(const Call& c) { (void)c;   const Value S37_48321 = c.fn->held_()[0]; const Value X_48326 = c.fn->held_()[1];  Value a2_48330 = c[0]; Value i_48331 = c[1]; 
return ({ const Value t106307 = a2_48330; ({ const Value t106308[] = {({ Value t106309 = get(S37_48321, NM(0), SITE(71551)); add(t106309, element(X_48326, i_48331)); }), ({ Value t106310 = get(S37_48321, NM(74), SITE(71552)); add(t106310, Value((less(i_48331, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t106307, NM(886), SITE(71553), t106308, uint32_t(2)); }); });
}
// function 30493
Value w7478(const Call& c) { (void)c;   const Value S37_48366 = c.fn->held_()[0]; const Value eat_48373 = c.fn->held_()[1];  Value a2_48382 = c[0]; 
const Value t106499 = listOf((truthy(({ const Value t106497 = S37_48366; ({ const Value t106498[] = {Value(0.32)}; invoke(t106497, NM(571), SITE(71688), t106498, uint32_t(1)); }); })) ? listed({TX(991)}) : (truthy(({ const Value t106495 = S37_48366; ({ const Value t106496[] = {Value(0.15)}; invoke(t106495, NM(571), SITE(71687), t106496, uint32_t(1)); }); })) ? listed({TX(847)}) : ({ const Value t106493 = S37_48366; ({ const Value t106494[] = {eat_48373}; invoke(t106493, NM(887), SITE(71686), t106494, uint32_t(1)); }); })))); Value p_48383 = element(t106499, 0.0); Value h4_48384 = element(t106499, 1.0); Value c2_48385 = element(t106499, 2.0);
return ({ const Value t106500 = a2_48382; ({ const Value t106501[] = {p_48383, ({ const Value t106502 = S37_48366; ({ const Value t106503[] = {Value(4.0), Value(9.0)}; invoke(t106502, NM(86), SITE(71689), t106503, uint32_t(2)); }); }), made(SHAPE(95), {h4_48384, c2_48385})}; invoke(t106500, NM(890), SITE(71690), t106501, uint32_t(3)); }); });
}
// group3 31139
Value w7486(const Call& c) { (void)c;     Value S37_48394 = c[0]; Value who4_48395 = c[1]; Value n3_48396 = c[2]; Value t106517 = c[3]; if (t106517.undef()) t106517 = TX(35); Value from3_48397 = t106517; Value t106518 = c[4]; if (t106518.undef()) t106518 = Value(1.0); Value gap3_48398 = t106518; 
return ({ const Value t106519 = global(NM(126), SITE(71714)); ({ const Value t106520[] = {made(SHAPE(9), {n3_48396}), Value(function(w7487, "", 2, {S37_48394, who4_48395, from3_48397, gap3_48398}, 2))}; invoke(t106519, NM(127), SITE(71715), t106520, uint32_t(2)); }); });
}
// function 31906
static Sleeper g7494(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48418 = c[0]; 
Value a2_48419 = ({ const Value t106575 = S37_48418; ({ const Value t106576[] = {TX(665), TX(668)}; invoke(t106575, NM(888), SITE(71752), t106576, uint32_t(2)); }); });
(void)({ const Value t106577 = TX(606); set(a2_48419, NM(10), t106577, SITE(71753)); t106577; });
(void)(co_await Each{({ const Value t106578 = a2_48419; ({ const Value t106579[] = {get(S37_48418, NM(0), SITE(71754)), get(S37_48418, NM(74), SITE(71755))}; invoke(t106578, NM(886), SITE(71756), t106579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106580 = a2_48419; ({ const Value t106581[] = {TX(655), ({ const Value t106582 = S37_48418; ({ const Value t106583[] = {Value(14.0), Value(40.0)}; invoke(t106582, NM(86), SITE(71757), t106583, uint32_t(2)); }); })}; invoke(t106580, NM(890), SITE(71758), t106581, uint32_t(2)); }); })});
if (truthy(({ const Value t106584 = S37_48418; ({ const Value t106585[] = {Value(0.4)}; invoke(t106584, NM(571), SITE(71759), t106585, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106586[] = {S37_48418, a2_48419, Value(8.0)}; call(G.idle_5369, undefined, t106586, uint32_t(3)); })});
}
(void)({ const Value t106587 = ({ 0.0; undefined; }); set(a2_48419, NM(10), t106587, SITE(71760)); t106587; });
if (truthy(({ const Value t106588 = S37_48418; ({ const Value t106589[] = {Value(0.5)}; invoke(t106588, NM(571), SITE(71761), t106589, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106590 = a2_48419; invoke(t106590, NM(420), SITE(71762), nullptr, uint32_t(0)); })});
} else {
(void)(co_await Each{({ const Value t106591 = a2_48419; invoke(t106591, NM(892), SITE(71763), nullptr, uint32_t(0)); })});
}
co_return undefined;
}
Value w7494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32889
static Sleeper g7585(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48681 = c[0]; 
Value s2_48682 = ({ const Value t108558 = S37_48681; ({ const Value t108559[] = {TX(35), TX(32)}; invoke(t108558, NM(887), SITE(73155), t108559, uint32_t(2)); }); }); Value a2_48683 = ({ const Value t108560 = S37_48681; ({ const Value t108561[] = {({ const Value t108562 = S37_48681; ({ const Value t108563[] = {TX(893), TX(867), TX(653)}; invoke(t108562, NM(887), SITE(73156), t108563, uint32_t(3)); }); }), s2_48682}; invoke(t108560, NM(888), SITE(73157), t108561, uint32_t(2)); }); });
(void)({ const Value t108564 = TX(1131); set(a2_48683, NM(10), t108564, SITE(73158)); t108564; });
(void)({ const Value t108567 = ({ const Value t108565 = S37_48681; ({ const Value t108566[] = {TX(838), TX(62), TX(6248)}; invoke(t108565, NM(887), SITE(73159), t108566, uint32_t(3)); }); }); set(a2_48683, NM(121), t108567, SITE(73160)); t108567; });
(void)(co_await Each{({ const Value t108568 = a2_48683; ({ const Value t108569[] = {get(S37_48681, NM(0), SITE(73161)), get(S37_48681, NM(74), SITE(73162))}; invoke(t108568, NM(886), SITE(73163), t108569, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108570 = a2_48683; ({ const Value t108571[] = {TX(46), Value(6.0), made(SHAPE(92), {TX(46)})}; invoke(t108570, NM(890), SITE(73164), t108571, uint32_t(3)); }); })});
if (truthy(({ const Value t108572 = S37_48681; ({ const Value t108573[] = {Value(0.3)}; invoke(t108572, NM(571), SITE(73165), t108573, uint32_t(1)); }); }))) {
{
Value c2_48684 = ({ const Value t108574 = S37_48681; ({ const Value t108575[] = {TX(1131), add(get(S37_48681, NM(0), SITE(73166)), Value(0.4)), get(S37_48681, NM(74), SITE(73167))}; invoke(t108574, NM(895), SITE(73168), t108575, uint32_t(3)); }); });
(void)({ const Value t108576 = S37_48681; ({ const Value t108577[] = {TX(965), Value((-18.0)), c2_48684}; invoke(t108576, NM(870), SITE(73169), t108577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108578 = a2_48683; ({ const Value t108579[] = {TX(907), Value(1.6), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108578, NM(890), SITE(73170), t108579, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108580 = a2_48683; ({ const Value t108581[] = {TX(770), Value(4.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t108580, NM(890), SITE(73171), t108581, uint32_t(3)); }); })});
(void)({ const bool t108582 = true; set(c2_48684, NM(896), Value(t108582), SITE(73172)); t108582; });
}
}
(void)(co_await Each{({ const Value t108583 = a2_48683; ({ const Value t108584[] = {Value((equal(s2_48682, TX(35)) ? 1.0 : (-1.0)))}; invoke(t108583, NM(892), SITE(73173), t108584, uint32_t(1)); }); })});
co_return undefined;
}
Value w7585(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7585(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 33994
static Sleeper g7634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs_48882 = c[0]; 
Value t_48883 = Value(0.0);
while (less(t_48883, secs_48882, 0)) {
(void)(t_48883 = ({ Value t109198 = t_48883; add(t109198, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w7634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34020
Value w7640(const Call& c) { (void)c;     Value q2_48897 = c[0]; 
return Value(!truthy(get(q2_48897, NM(825), SITE(73713))));
}
// function 34411
Value w7707(const Call& c) { (void)c;     Value a2_49071 = c[0]; Value b_49072 = c[1]; 
return Value(({ const double t109867 = ({ Value t109865 = element(get(a2_49071, NM(155), SITE(74342)), 0.0); (num(t109865) - num(element(get(b_49072, NM(155), SITE(74343)), 0.0))); }); truthy(t109867) ? t109867 : ({ Value t109866 = element(get(a2_49071, NM(155), SITE(74344)), 1.0); (num(t109866) - num(element(get(b_49072, NM(155), SITE(74345)), 1.0))); }); }));
}
// water 35058
Value w7822(const Call& c) { Globals& G = *now_; (void)c;     Value K_49736 = c[0]; Value a2_49737 = c[1]; Value x_49738 = c[2]; Value y_49739 = c[3]; Value m3_49740 = c[4]; 
Value P14_49741 = ({ const Value t110922[] = {K_49736, a2_49737, x_49738, y_49739, m3_49740}; call(G.pen2_997, undefined, t110922, uint32_t(5)); }); Value u_49742 = ({ const Value t110923[] = {Value((num(get(a2_49737, NM(93), SITE(75026))) / 0.5))}; call(G.clamp5_979, undefined, t110923, uint32_t(1)); });
(void)({ const Value t110924 = get(K_49736, NM(99), SITE(75027)); invoke(t110924, NM(54), SITE(75028), nullptr, uint32_t(0)); });
(void)({ const Value t110925 = get(K_49736, NM(99), SITE(75029)); const Value t110927 = get(t110925, NM(151), SITE(75030)); const double t110928 = (num(t110927) * (1.0 - num(({ const Value t110929[] = {Value(((num(get(a2_49737, NM(93), SITE(75031))) - 0.4) / 0.4))}; call(G.clamp5_979, undefined, t110929, uint32_t(1)); })))); set(t110925, NM(151), Value(t110928), SITE(75032)); t110928; });
{ double i_49743 = 0.0;
for (; (i_49743 < 12.0); (i_49743 = (i_49743 + 1.0))) {
(void)({ const Value t110931 = P14_49741; ({ const Value t110932[] = {Value((0.1 + (num(u_49742) * (1.4 + (Jmod(i_49743, 4.0) * 0.2))))), Value(({ double t110934 = ({ double t110933 = (1.0 + (0.5 * num(u_49742))); (t110933 - ((1.6 * num(u_49742)) * num(u_49742))); }); (t110934 + (Jmod(i_49743, 5.0) * 0.1)); })), Value(0.05), ({ const Value t110935 = K_49736; ({ const Value t110936[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t110935, NM(188), SITE(75033), t110936, uint32_t(2)); }); }), Value(false)}; invoke(t110931, NM(207), SITE(75034), t110932, uint32_t(5)); }); });
} }
(void)({ const Value t110937 = get(K_49736, NM(99), SITE(75035)); invoke(t110937, NM(61), SITE(75036), nullptr, uint32_t(0)); });
return undefined;
}
// tent 35095
Value w7829(const Call& c) { Globals& G = *now_; (void)c;     Value K_49790 = c[0]; Value a2_49791 = c[1]; Value x_49792 = c[2]; Value y_49793 = c[3]; Value m3_49794 = c[4]; Value t_49795 = c[5]; Value line8_49796 = c[6]; 
return ({ const Value t110993 = ({ const Value t110992[] = {K_49790, a2_49791, x_49792, y_49793, m3_49794, line8_49796}; call(G.pen2_997, undefined, t110992, uint32_t(6)); }); ({ const Value t110994[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t110995[] = {({ const Value t110996 = get(a2_49791, NM(121), SITE(75060)); truthy(t110996) ? t110996 : TX(6324); })}; call(t_49795, undefined, t110995, uint32_t(1)); })}; invoke(t110993, NM(242), SITE(75061), t110994, uint32_t(2)); }); });
}
// make3 40823
Value w7954(const Call& c) { (void)c;     Value s2_50408 = c[0]; Value ax2_50409 = c[1]; Value voids_50410 = c[2]; 
if (!truthy(s2_50408)) {
return null;
}
Value p_50411 = construct(global(NM(342), SITE(76203)), nullptr, uint32_t(0));
for (Walk t112572((truthy(({ const Value t112573 = global(NM(126), SITE(76204)); ({ const Value t112574[] = {s2_50408}; invoke(t112573, NM(1505), SITE(76205), t112574, uint32_t(1)); }); })) ? s2_50408 : listed({s2_50408}))); t112572.next();) { Value q2_50412 = t112572.now();
(void)f1495(p_50411, q2_50412, ax2_50409, voids_50410);
}
return p_50411;
}
// vivid 41286
Value w7992(const Call& c) { Globals& G = *now_; (void)c;     Value h4_50520 = c[0]; 
return ({ const Value t112799 = G.VIV_1127; const Value t112800 = h4_50520; Value t112798 = element(t112799, t112800); if (t112798.none()) { t112798 = ({ const Value t112801 = Value(function(w7993, "", 0, {h4_50520}, 2)); call(t112801, undefined, nullptr, uint32_t(0)); }); put(t112799, t112800, t112798); } t112798; });
}
// function 43284
Value w8055(const Call& c) { (void)c;   const Value o_50776 = c.fn->held_()[0];   
return add(o_50776, Value(0.3));
}
// ageOf 43589
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value w_51105 = c[0]; 
Value a2_51106 = ({ const Value t113933 = G.own4_1169; ({ const Value t113934[] = {w_51105}; invoke(t113933, NM(147), SITE(76952), t113934, uint32_t(1)); }); });
if (!truthy(a2_51106)) {
(void)({ const Value t113935 = G.own4_1169; ({ const Value t113936[] = {w_51105, (a2_51106 = ({ const Value t113937[] = {w_51105}; construct(G.Age_1168, t113937, uint32_t(1)); }))}; invoke(t113935, NM(150), SITE(76953), t113936, uint32_t(2)); }); });
}
return a2_51106;
}
// function 44628
Value w8156(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_51478 = c.fn->held_()[0]; const Value ph_51473 = c.fn->held_()[1]; const Value l_51475 = c.fn->held_()[2];  Value x_51480 = c[0]; Value y_51481 = c[1]; 
Value m3_51482 = ({ const Value t114447[] = {add(Value((num(x_51480) * 0.1)), q0_51478), Value(({ double t114448 = (num(y_51481) * 0.1); (t114448 + (num(ph_51473) * 0.008)); }))}; call(G.fb_1196, undefined, t114447, uint32_t(2)); }); Value m22_51483 = ({ const Value t114449[] = {Value((num(x_51480) * 0.5)), add(Value((num(y_51481) * 0.5)), q0_51478)}; call(G.fb_1196, undefined, t114449, uint32_t(2)); });
double a2_51484 = 0.0;
for (Walk t114450(l_51475); t114450.next();) { const Value t114451 = listOf(t114450.now()); Value cx_51485 = element(t114451, 0.0); Value cy_51486 = element(t114451, 1.0); Value L2_51487 = element(t114451, 2.0); Value w_51488 = element(t114451, 3.0); Value an2_51489 = element(t114451, 4.0); Value bow4_51490 = element(t114451, 5.0); Value k_51491 = element(t114451, 6.0); Value s2_51492 = element(t114451, 7.0); Value fan3_51493 = element(t114451, 8.0);
{
double dx_51494 = (num(x_51480) - num(cx_51485)); double dy_51495 = (num(y_51481) - num(cy_51486)); double c2_51496 = std::cos(num(an2_51489)); double q2_51497 = std::sin(num(an2_51489)); double u_51498 = (((dx_51494 * c2_51496) + (dy_51495 * q2_51497)) / num(L2_51487));
if (((u_51498 < (-1.2)) || (u_51498 > 1.2))) {
continue;
}
double v_51499 = ({ double t114453 = ({ double t114452 = ((((-dx_51494) * q2_51497) + (dy_51495 * c2_51496)) - (((num(bow4_51490) * num(w_51488)) * 1.6) * ((u_51498 * u_51498) - 0.3))); (t114452 + (0.05 * num(m3_51482))); }); (t114453 / (num(w_51488) * (1.0 + (num(fan3_51493) * u_51498)))); });
if (((v_51499 < (-2.4)) || (v_51499 > 2.4))) {
continue;
}
Value th_51500 = ({ const Value t114454[] = {add(Value((u_51498 * 0.055)), s2_51492), Value(((v_51499 * 0.16) + (num(s2_51492) * 0.7)))}; call(G.fb_1196, undefined, t114454, uint32_t(2)); }); Value t2_51501 = ({ const Value t114455[] = {Value(((u_51498 * 0.08) - num(s2_51492))), Value(((v_51499 * 0.46) + (0.012 * num(m22_51483))))}; call(G.fb_1196, undefined, t114455, uint32_t(2)); }); Value t3_51502 = ({ const Value t114456[] = {add(Value((u_51498 * 0.13)), s2_51492), Value(((v_51499 * 1.05) + (0.02 * num(m22_51483))))}; call(G.fb_1196, undefined, t114456, uint32_t(2)); }); double e_51503 = (std::exp((((-v_51499) * v_51499) * 1.3)) * (1.0 - num(({ const Value t114457[] = {Value(({ double t114458 = (std::fabs(u_51498) + (0.5 * num(th_51500))); (t114458 + (0.35 * num(m22_51483))); })), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t114457, uint32_t(3)); }))));
(void)(a2_51484 = ({ double t114464 = a2_51484; (t114464 + ({ double t114463 = (e_51503 * num(k_51491)); (t114463 * num(({ const Value t114459[] = {Value(({ double t114462 = ({ double t114461 = ({ double t114460 = (0.3 + (1.15 * num(th_51500))); (t114460 + (0.85 * num(t2_51501))); }); (t114461 + (0.5 * num(t3_51502))); }); (t114462 + (0.35 * num(m22_51483))); }))}; call(G.clamp_25, undefined, t114459, uint32_t(1)); }))); })); }));
}
}
(void)(a2_51484 = (1.0 - std::exp(((-1.7) * a2_51484))));
(void)(G.A_1198 = Value(a2_51484));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.22 * (1.0 - a2_51484))));
return undefined;
}
// constructor 45364
Value w8201(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_51821 = c[0]; 
(void)({ const Value t114815 = world_51821; set(self, NM(32), t114815, SITE(77082)); t114815; });
(void)({ const double t114821 = double(i32(num(({ Value t114820 = ({ Value t114819 = get(world_51821, NM(72), SITE(77083)); add(t114819, Value(Jmod((7919.0 * num(({ const Value t114817 = ({ Arr* t114816 = array(1); spread(t114816, get(get(world_51821, NM(62), SITE(77084)), NM(1), SITE(77085))); Value{t114816}; }); ({ const Value t114818[] = {Value(function(w8202, "", 2, {}, 2)), Value(7.0)}; invoke(t114817, NM(473), SITE(77086), t114818, uint32_t(2)); }); }))), 1000000.0))); }); add(t114820, Value((104729.0 * double(i32(num(get(world_51821, NM(320), SITE(77087)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(72), Value(t114821), SITE(77088)); t114821; });
(void)({ const Value t114822 = construct(global(NM(369), SITE(77089)), nullptr, uint32_t(0)); set(self, NM(413), t114822, SITE(77090)); t114822; });
(void)({ const Value t114823 = Value(array()); set(self, NM(1094), t114823, SITE(77091)); t114823; });
(void)({ const Value t114824 = Value(array()); set(self, NM(1196), t114824, SITE(77092)); t114824; });
(void)({ const double t114825 = 0.0; set(self, NM(86), Value(t114825), SITE(77093)); t114825; });
(void)({ const double t114826 = 0.0; set(self, NM(1416), Value(t114826), SITE(77094)); t114826; });
(void)({ const Value t114827 = null; set(self, NM(1804), t114827, SITE(77095)); t114827; });
(void)({ const Value t114828 = null; set(self, NM(2670), t114828, SITE(77096)); t114828; });
(void)({ const Value t114829 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1197), t114829, SITE(77097)); t114829; });
(void)({ const Value t114830 = null; set(self, NM(94), t114830, SITE(77098)); t114830; });
(void)({ const Value t114831 = null; set(self, NM(65), t114831, SITE(77099)); t114831; });
(void)({ const Value t114832 = null; set(self, NM(2671), t114832, SITE(77100)); t114832; });
(void)({ const double t114833 = 0.0; set(self, NM(2169), Value(t114833), SITE(77101)); t114833; });
(void)({ const Value t114834 = null; set(self, NM(359), t114834, SITE(77102)); t114834; });
(void)({ const double t114835 = 0.0; set(self, NM(1143), Value(t114835), SITE(77103)); t114835; });
(void)({ const bool t114836 = false; set(self, NM(891), Value(t114836), SITE(77104)); t114836; });
(void)({ const double t114837 = G.ROWS__1192; set(self, NM(2672), Value(t114837), SITE(77105)); t114837; });
(void)({ const Value t114838 = construct(global(NM(369), SITE(77106)), nullptr, uint32_t(0)); set(self, NM(1629), t114838, SITE(77107)); t114838; });
(void)({ const Value t114839 = construct(global(NM(369), SITE(77108)), nullptr, uint32_t(0)); set(self, NM(1212), t114839, SITE(77109)); t114839; });
(void)({ const Value t114841 = ({ const Value t114840[] = {Value(768.0)}; construct(global(NM(1144), SITE(77110)), t114840, uint32_t(1)); }); set(self, NM(2673), t114841, SITE(77111)); t114841; });
return self;
}
// when 46547
Value w8258(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52145 = c[0]; 
return Value(({ Value t116065 = ({ const Value t116064[] = {get(q2_52145, NM(92), SITE(78337)), Value(0.45), Value(0.8)}; call(G.ease_28, undefined, t116064, uint32_t(3)); }); (num(t116065) * (1.0 - num(get(q2_52145, NM(201), SITE(78338))))); }));
}
// wide4 48187
double f8392(Value z_53148, Value box10_53133, double E2_53139, Value f3_53134) { 
return ((({ Value t118598 = get(box10_53133, NM(32), SITE(80465)); (num(t118598) * num(add(z_53148, Value(E2_53139)))); }) / num(f3_53134)) + 6.0);
}
// css 48419
Value w8407(const Call& c) { (void)c;     Value c2_53453 = c[0]; Value t119036 = c[1]; if (t119036.undef()) t119036 = Value(1.0); Value a2_53454 = t119036; 
return glue({TX(73), Value(double(i32(num(element(c2_53453, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_53453, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(c2_53453, 2.0))) | i32(0.0))), TX(25), (less(a2_53454, Value(0.004), 0) ? Value(0.0) : ({ const Value t119037 = a2_53454; ({ const Value t119038[] = {Value(3.0)}; invoke(t119037, NM(145), SITE(80776), t119038, uint32_t(1)); }); })), TX(74)});
}
// function 54217
Value w8553(const Call& c) { (void)c;     Value v2_54298 = c[0]; 
return Value((num(v2_54298) * 0.93));
}
// twincastles 54404
Value w8566(const Call& c) { Globals& G = *now_; (void)c;     Value K_54420 = c[0]; Value i_54421 = c[1]; Value T4_54422 = c[2]; 
Value g_54423 = ({ const Value t121281 = K_54420; ({ const Value t121282[] = {Value(0.5), get(T4_54422, NM(191), SITE(82078))}; invoke(t121281, NM(349), SITE(82079), t121282, uint32_t(2)); }); }); Value P14_54424 = f89(K_54420, T4_54422, made(SHAPE(1150), {g_54423, Value((less(({ const Value t121283 = T4_54422; ({ const Value t121284[] = {Value(1.0)}; invoke(t121283, NM(97), SITE(82080), t121284, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54425 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock2_54426 = ({ const Value t121285[] = {K_54420, get(i_54421, NM(74), SITE(82081)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__421, undefined, t121285, uint32_t(4)); }); Value green4_54427 = ({ const Value t121286[] = {K_54420, get(i_54421, NM(74), SITE(82082)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__421, undefined, t121286, uint32_t(3)); });
for (Walk t121287(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t121287.next();) { const Value t121288 = listOf(t121287.now()); Value a2_54428 = element(t121288, 0.0); Value w_54429 = element(t121288, 1.0); Value h4_54430 = element(t121288, 2.0);
{
double flat9_54431 = (num(w_54429) * 0.4); Value l_54433 = listed({listed({Value((num(a2_54428) - num(w_54429))), Value((-16.0))})});
{ double e_54439 = 0.0;
for (; (e_54439 <= 40.0); (e_54439 = (e_54439 + 1.0))) {
{
double x_54440 = ({ double t121291 = (num(a2_54428) - num(w_54429)); (t121291 + (({ double t121290 = (2.0 * num(w_54429)); (t121290 * e_54439); }) / 40.0)); });
(void)({ const Value t121292 = l_54433; ({ const Value t121293[] = {listed({Value(x_54440), Value(f8567(Value(x_54440), a2_54428, flat9_54431, w_54429, h4_54430, i_54421))})}; invoke(t121292, NM(5), SITE(82083), t121293, uint32_t(1)); }); });
}
} }
(void)({ const Value t121294 = l_54433; ({ const Value t121295[] = {listed({add(a2_54428, w_54429), Value((-16.0))})}; invoke(t121294, NM(5), SITE(82084), t121295, uint32_t(1)); }); });
(void)({ const Value t121296 = P14_54424; ({ const Value t121297[] = {l_54433, rock2_54426}; invoke(t121296, NM(203), SITE(82085), t121297, uint32_t(2)); }); });
(void)({ const Value t121298 = P14_54424; ({ const Value t121299[] = {({ Arr* t121300 = array(5); t121300->push(listed({add(a2_54428, Value((flat9_54431 * 0.4))), Value((num(h4_54430) - 8.0))})); spread(t121300, ({ const Value t121301 = l_54433; ({ const Value t121302[] = {Value(function(w8568, "", 1, {a2_54428, Value(flat9_54431)}, 2))}; invoke(t121301, NM(4), SITE(82086), t121302, uint32_t(1)); }); })); t121300->push(listed({add(a2_54428, w_54429), Value((-14.0))})); t121300->push(listed({add(a2_54428, Value((num(w_54429) * 0.3))), Value((-14.0))})); t121300->push(listed({add(a2_54428, Value((flat9_54431 * 0.7))), Value((num(h4_54430) * 0.4))})); Value{t121300}; }), Value(0.13)}; invoke(t121298, NM(210), SITE(82087), t121299, uint32_t(2)); }); });
Value g__54434 = listed({listed({Value((num(a2_54428) - num(w_54429))), Value((-16.0))})});
{ double e_54442 = 0.0;
for (; (e_54442 <= 24.0); (e_54442 = (e_54442 + 1.0))) {
{
double x_54443 = ({ double t121305 = (num(a2_54428) - num(w_54429)); (t121305 + (({ double t121304 = (2.0 * num(w_54429)); (t121304 * e_54442); }) / 24.0)); });
(void)({ const Value t121306 = g__54434; ({ const Value t121307[] = {listed({Value(x_54443), Value(({ double t121309 = f8567(Value(x_54443), a2_54428, flat9_54431, w_54429, h4_54430, i_54421); Jmin(t121309, ((num(h4_54430) * (0.2 + (0.26 * num(({ const Value t121308[] = {get(i_54421, NM(72), SITE(82088)), Value(e_54442), add(a2_54428, Value(7.0))}; call(G.hash_29, undefined, t121308, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t121306, NM(5), SITE(82089), t121307, uint32_t(1)); }); });
}
} }
(void)({ const Value t121310 = g__54434; ({ const Value t121311[] = {listed({add(a2_54428, w_54429), Value((-16.0))})}; invoke(t121310, NM(5), SITE(82090), t121311, uint32_t(1)); }); });
(void)({ const Value t121312 = P14_54424; ({ const Value t121313[] = {g__54434, green4_54427, Value(false)}; invoke(t121312, NM(203), SITE(82091), t121313, uint32_t(3)); }); });
Value v_54435 = Value(array());
{ double e_54444 = 0.0;
for (; (e_54444 < 12.0); (e_54444 = (e_54444 + 1.0))) {
{
Value x_54445 = add(a2_54428, Value(({ double t121316 = (num(w_54429) * 1.3); (t121316 * (num(({ const Value t121315[] = {get(i_54421, NM(72), SITE(82092)), Value(e_54444), add(a2_54428, Value(9.0))}; call(G.hash_29, undefined, t121315, uint32_t(3)); })) - 0.5)); }))); double b_54446 = ({ double t121318 = f8567(x_54445, a2_54428, flat9_54431, w_54429, h4_54430, i_54421); (t121318 * (0.6 + (0.3 * num(({ const Value t121317[] = {get(i_54421, NM(72), SITE(82093)), Value(e_54444), add(a2_54428, Value(11.0))}; call(G.hash_29, undefined, t121317, uint32_t(3)); }))))); });
if ((b_54446 > (num(h4_54430) * 0.4))) {
(void)({ const Value t121319 = v_54435; ({ const Value t121320[] = {listed({listed({x_54445, Value(b_54446)}), listed({add(x_54445, Value(1.5)), Value((b_54446 - 6.0))}), listed({Value((num(x_54445) - 1.0)), Value((b_54446 - 13.0))})})}; invoke(t121319, NM(5), SITE(82094), t121320, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t121321 = P14_54424; ({ const Value t121322[] = {v_54435, ({ const Value t121323 = K_54420; ({ const Value t121324[] = {G.BLACK2_263, Value(0.22)}; invoke(t121323, NM(188), SITE(82095), t121324, uint32_t(2)); }); }), Value(0.8)}; invoke(t121321, NM(205), SITE(82096), t121322, uint32_t(3)); }); });
{ double e_54447 = 0.0;
for (; (e_54447 < 14.0); (e_54447 = (e_54447 + 1.0))) {
{
Value x_54448 = add(a2_54428, Value(({ double t121327 = (num(w_54429) * 1.8); (t121327 * (num(({ const Value t121326[] = {get(i_54421, NM(72), SITE(82097)), Value(e_54447), add(a2_54428, Value(13.0))}; call(G.hash_29, undefined, t121326, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t121328 = P14_54424; ({ const Value t121329[] = {x_54448, Value(({ double t121332 = (f8567(x_54448, a2_54428, flat9_54431, w_54429, h4_54430, i_54421) - 3.0); Jmin(t121332, (({ double t121331 = (num(h4_54430) * 0.3); (t121331 * num(({ const Value t121330[] = {get(i_54421, NM(72), SITE(82098)), Value(e_54447), add(a2_54428, Value(15.0))}; call(G.hash_29, undefined, t121330, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t121333[] = {get(i_54421, NM(72), SITE(82099)), Value(e_54447), add(a2_54428, Value(17.0))}; call(G.hash_29, undefined, t121333, uint32_t(3)); }))))), (truthy(Jmod(e_54447, 3.0)) ? TX(70) : TX(77)), Value(Jmod(e_54447, 5.0))}; invoke(t121328, NM(221), SITE(82100), t121329, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t121334 = P14_54424; ({ const Value t121335[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_54425}; invoke(t121334, NM(204), SITE(82101), t121335, uint32_t(5)); }); });
(void)({ const Value t121336 = P14_54424; ({ const Value t121337[] = {listed({({ const Value t121338 = global(NM(126), SITE(82102)); ({ const Value t121339[] = {made(SHAPE(9), {Value(41.0)}), Value(function(w8569, "", 2, {}, 2))}; invoke(t121338, NM(127), SITE(82103), t121339, uint32_t(2)); }); })}), s2_54425, Value(1.2)}; invoke(t121336, NM(205), SITE(82104), t121337, uint32_t(3)); }); });
(void)({ const Value t121340 = P14_54424; ({ const Value t121341[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_54425, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t121340, NM(123), SITE(82105), t121341, uint32_t(8)); }); });
(void)({ const Value t121342 = P14_54424; ({ const Value t121343[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_54425}; invoke(t121342, NM(204), SITE(82106), t121343, uint32_t(5)); }); });
(void)({ const Value t121344 = P14_54424; ({ const Value t121345[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_54421, NM(72), SITE(82107))}; invoke(t121344, NM(214), SITE(82108), t121345, uint32_t(9)); }); });
(void)({ const Value t121346 = P14_54424; ({ const Value t121347[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t121348 = P14_54424; ({ const Value t121349[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t121348, NM(209), SITE(82109), t121349, uint32_t(1)); }); })}; invoke(t121346, NM(203), SITE(82110), t121347, uint32_t(2)); }); });
(void)({ const Value t121350 = P14_54424; ({ const Value t121351[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_54425}; invoke(t121350, NM(203), SITE(82111), t121351, uint32_t(2)); }); });
(void)({ const Value t121352 = P14_54424; ({ const Value t121353[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_54421, NM(72), SITE(82112)), Value(1.0)), made(SHAPE(1155), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t121352, NM(214), SITE(82113), t121353, uint32_t(10)); }); });
(void)({ const Value t121354 = P14_54424; ({ const Value t121355[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t121354, NM(212), SITE(82114), t121355, uint32_t(3)); }); });
(void)({ const Value t121356 = P14_54424; ({ const Value t121357[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t121356, NM(212), SITE(82115), t121357, uint32_t(3)); }); });
return undefined;
}
// at11 54494
Value f8573(double u_54487, Value i_54473, double z1_54480, Value K_54472, Value s0_54479, double dir_54475) { 
double z_54488 = ({ Value t121548 = get(i_54473, NM(74), SITE(82264)); (num(t121548) * Jpow((z1_54480 / num(get(i_54473, NM(74), SITE(82265)))), u_54487)); }); double m3_54489 = ({ Value t121549 = get(K_54472, NM(154), SITE(82266)); (num(t121549) / num(add(Value(z_54488), get(K_54472, NM(249), SITE(82267))))); }); Value a2_54490 = add(s0_54479, Value((dir_54475 * (13.0 + (0.42 * (z_54488 - num(get(i_54473, NM(74), SITE(82268)))))))));
return made(SHAPE(1440), {Value(m3_54489), ({ const Value t121550 = K_54472; ({ const Value t121551[] = {a2_54490, Value(z_54488)}; invoke(t121550, NM(260), SITE(82269), t121551, uint32_t(2)); }); }), ({ const Value t121552 = K_54472; ({ const Value t121553[] = {({ const Value t121554 = get(K_54472, NM(62), SITE(82270)); ({ const Value t121555[] = {a2_54490, Value(z_54488)}; invoke(t121554, NM(6), SITE(82271), t121555, uint32_t(2)); }); }), Value(z_54488)}; invoke(t121552, NM(261), SITE(82272), t121553, uint32_t(2)); }); })});
}
// open4 56152
Value w8769(const Call& c) { Globals& G = *now_; (void)c;     Value e_55366 = c[0]; 
return ({ const Value t123451 = ({ const Value t123449[] = {e_55366}; call(G.warm6_1544, undefined, t123449, uint32_t(1)); }); !truthy(t123451) ? t123451 : ({ const Value t123450[] = {e_55366}; call(G.day3_1546, undefined, t123450, uint32_t(1)); }); });
}
// ghosttown 57302
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value K_55730 = c[0]; Value i_55731 = c[1]; Value T4_55732 = c[2]; 
const Value t124219 = T4_55732; needObject(t124219); Value r_55733 = get(t124219, NM(97), SITE(83893)); double n3_55734 = (6.0 + double(i32((num(({ const Value t124220[] = {Value(1.0)}; call(r_55733, undefined, t124220, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole3_55736 = ({ const Value t124221 = T4_55732; ({ const Value t124222[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t124221, NM(197), SITE(83894), t124222, uint32_t(1)); }); }); Value P14_55737 = ({ const Value t124223[] = {K_55730, get(T4_55732, NM(76), SITE(83895)), add(get(T4_55732, NM(33), SITE(83896)), Value(1.0)), get(T4_55732, NM(191), SITE(83897)), get(T4_55732, NM(195), SITE(83898))}; call(G.pen3_1569, undefined, t124223, uint32_t(5)); });
(void)({ const double t124224 = 0.9; set(get(K_55730, NM(99), SITE(83899)), NM(135), Value(t124224), SITE(83900)); t124224; });
double a2_55738 = ((-n3_55734) * 5.6);
{ double j_55740 = 0.0;
for (; (j_55740 < n3_55734); (j_55740 = (j_55740 + 1.0))) {
{
double w_55741 = (6.0 + (4.0 * num(({ const Value t124226[] = {Value((10.0 + j_55740))}; call(r_55733, undefined, t124226, uint32_t(1)); })))); double h4_55742 = (3.0 + (1.6 * num(({ const Value t124227[] = {Value((20.0 + j_55740))}; call(r_55733, undefined, t124227, uint32_t(1)); })))); double lean5_55743 = ((num(({ const Value t124228[] = {Value((30.0 + j_55740))}; call(r_55733, undefined, t124228, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_55744 = ({ const Value t124229[] = {Value((40.0 + j_55740))}; call(r_55733, undefined, t124229, uint32_t(1)); }); Value f3_55745 = f8860(({ const Value t124230[] = {Value((50.0 + j_55740))}; call(r_55733, undefined, t124230, uint32_t(1)); }), T4_55732);
if ((j_55740 == double(i32(n3_55734) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t124231 = P14_55737; ({ const Value t124232[] = {Value(a2_55738), Value(0.0), Value(7.0), Value(4.0), f3_55745}; invoke(t124231, NM(204), SITE(83901), t124232, uint32_t(5)); }); });
(void)({ const Value t124233 = P14_55737; ({ const Value t124234[] = {listed({listed({Value((a2_55738 - 0.4)), Value(3.9)}), listed({Value((a2_55738 + 3.5)), Value(7.4)}), listed({Value((a2_55738 + 7.4)), Value(3.9)})}), f3_55745}; invoke(t124233, NM(203), SITE(83902), t124234, uint32_t(2)); }); });
(void)({ const Value t124235 = P14_55737; ({ const Value t124236[] = {Value((a2_55738 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_55745}; invoke(t124235, NM(204), SITE(83903), t124236, uint32_t(5)); }); });
(void)({ const Value t124237 = P14_55737; ({ const Value t124238[] = {listed({listed({Value((a2_55738 + 2.2)), Value(9.6)}), listed({Value((a2_55738 + 3.5)), Value(13.6)}), listed({Value((a2_55738 + 4.8)), Value(9.6)})}), ({ const Value t124239 = T4_55732; ({ const Value t124240[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t124239, NM(197), SITE(83904), t124240, uint32_t(1)); }); })}; invoke(t124237, NM(203), SITE(83905), t124238, uint32_t(2)); }); });
(void)({ const Value t124241 = P14_55737; ({ const Value t124242[] = {Value((a2_55738 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole3_55736}; invoke(t124241, NM(204), SITE(83906), t124242, uint32_t(5)); }); });
(void)({ const Value t124243 = P14_55737; ({ const Value t124244[] = {listed({listed({listed({Value((a2_55738 + 3.5)), Value(13.6)}), listed({Value((a2_55738 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_55738 + 3.1)), Value(14.2)}), listed({Value((a2_55738 + 3.9)), Value(14.2)})})})}; invoke(t124243, NM(205), SITE(83907), t124244, uint32_t(1)); }); });
(void)(a2_55738 = (a2_55738 + 11.0));
continue;
}
}
(void)({ const Value t124245 = P14_55737; ({ const Value t124246[] = {listed({listed({Value(a2_55738), Value(0.0)}), listed({Value((a2_55738 + lean5_55743)), Value(h4_55742)}), listed({Value(((a2_55738 + w_55741) + lean5_55743)), Value(h4_55742)}), listed({Value((a2_55738 + w_55741)), Value(0.0)})}), f3_55745}; invoke(t124245, NM(203), SITE(83908), t124246, uint32_t(2)); }); });
if (less(kind3_55744, Value(0.45), 0)) {
(void)({ const Value t124247 = P14_55737; ({ const Value t124248[] = {listed({listed({Value(((a2_55738 + lean5_55743) - 0.3)), Value((h4_55742 - 0.3))}), listed({Value(((a2_55738 + lean5_55743) - 0.3)), Value((h4_55742 + 2.0))}), listed({Value(((a2_55738 + (w_55741 * 0.5)) + lean5_55743)), Value((h4_55742 + 2.5))}), listed({Value((((a2_55738 + w_55741) + lean5_55743) + 0.3)), Value((h4_55742 + 1.8))}), listed({Value((((a2_55738 + w_55741) + lean5_55743) + 0.3)), Value((h4_55742 - 0.3))})}), f3_55745}; invoke(t124247, NM(203), SITE(83909), t124248, uint32_t(2)); }); });
} else {
{
(void)({ const Value t124249 = P14_55737; ({ const Value t124250[] = {listed({listed({Value(((a2_55738 + lean5_55743) - 0.5)), Value(h4_55742)}), listed({Value(((a2_55738 + (w_55741 * 0.5)) + lean5_55743)), Value((h4_55742 + 2.4))}), listed({Value((((a2_55738 + w_55741) + lean5_55743) + 0.5)), Value(h4_55742)})}), f3_55745}; invoke(t124249, NM(203), SITE(83910), t124250, uint32_t(2)); }); });
if (less(({ const Value t124251[] = {Value((60.0 + j_55740))}; call(r_55733, undefined, t124251, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t124252 = P14_55737; ({ const Value t124253[] = {listed({listed({Value(((a2_55738 + (w_55741 * 0.55)) + lean5_55743)), Value((h4_55742 + 0.4))}), listed({Value(((a2_55738 + (w_55741 * 0.6)) + lean5_55743)), Value((h4_55742 + 1.7))}), listed({Value(((a2_55738 + (w_55741 * 0.8)) + lean5_55743)), Value((h4_55742 + 0.6))})}), hole3_55736, Value(false)}; invoke(t124252, NM(203), SITE(83911), t124253, uint32_t(3)); }); });
}
}
}
(void)({ const Value t124254 = P14_55737; ({ const Value t124255[] = {Value((a2_55738 + (w_55741 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole3_55736}; invoke(t124254, NM(204), SITE(83912), t124255, uint32_t(5)); }); });
(void)({ const Value t124256 = P14_55737; ({ const Value t124257[] = {Value((a2_55738 + (w_55741 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole3_55736}; invoke(t124256, NM(204), SITE(83913), t124257, uint32_t(5)); }); });
if (less(get(T4_55732, NM(191), SITE(83914)), Value(1.8), 1)) {
{
Value l_55746 = Value(array());
{ double e_55747 = 1.0;
for (; (e_55747 < 6.0); (e_55747 = (e_55747 + 1.0))) {
(void)({ const Value t124259 = l_55746; ({ const Value t124260[] = {listed({listed({Value(({ double t124261 = a2_55738; (t124261 + ((w_55741 * e_55747) / 6.0)); })), Value(0.1)}), listed({Value((({ double t124262 = a2_55738; (t124262 + ((w_55741 * e_55747) / 6.0)); }) + lean5_55743)), Value((h4_55742 - 0.1))})})}; invoke(t124259, NM(5), SITE(83915), t124260, uint32_t(1)); }); });
} }
(void)({ const Value t124263 = P14_55737; ({ const Value t124264[] = {l_55746, ({ const Value t124265 = K_55730; ({ const Value t124266[] = {G.BLACK7_1564, Value(0.16)}; invoke(t124265, NM(188), SITE(83916), t124266, uint32_t(2)); }); }), Value(0.6)}; invoke(t124263, NM(205), SITE(83917), t124264, uint32_t(3)); }); });
(void)({ const Value t124267 = P14_55737; ({ const Value t124268[] = {listed({listed({listed({Value((a2_55738 + (w_55741 * 0.5))), Value(0.9)}), listed({Value((a2_55738 + (w_55741 * 0.82))), Value(2.3)})})}), f3_55745, Value(1.4)}; invoke(t124267, NM(205), SITE(83918), t124268, uint32_t(3)); }); });
}
}
(void)(a2_55738 = ({ double t124270 = a2_55738; (t124270 + ((w_55741 + 1.5) + (4.0 * num(({ const Value t124269[] = {Value((70.0 + j_55740))}; call(r_55733, undefined, t124269, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t124271[] = {Value(3.0)}; call(r_55733, undefined, t124271, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t124272 = P14_55737; ({ const Value t124273[] = {listed({listed({listed({Value((a2_55738 + 3.0)), Value(0.0)}), listed({Value((a2_55738 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_55738 + 7.0)), Value(0.0)}), listed({Value((a2_55738 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_55738 + 3.0)), Value(0.0)}), listed({Value((a2_55738 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_55738 + 7.0)), Value(0.0)}), listed({Value((a2_55738 + 3.6)), Value(7.0)})})})}; invoke(t124272, NM(205), SITE(83919), t124273, uint32_t(1)); }); });
(void)({ const Value t124274 = P14_55737; ({ const Value t124275[] = {Value((a2_55738 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f8860(Value(0.5), T4_55732)}; invoke(t124274, NM(204), SITE(83920), t124275, uint32_t(5)); }); });
}
}
(void)({ const Value t124276 = P14_55737; ({ const Value t124277[] = {listed({listed({listed({Value((((-n3_55734) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_55734) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_55734) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_55734) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t124276, NM(205), SITE(83921), t124277, uint32_t(1)); }); });
if ((less(get(get(K_55730, NM(190), SITE(83922)), NM(292), SITE(83923)), Value(0.4), 1) && (Jmod(num(get(i_55731, NM(72), SITE(83924))), 5.0) == 0.0))) {
{
(void)({ Value t124281 = get(K_55730, NM(99), SITE(83926)); ({ const Value t124280 = ({ const Value t124278 = T4_55732; ({ const Value t124279[] = {Value(0.8)}; invoke(t124278, NM(180), SITE(83925), t124279, uint32_t(1)); }); }); set(t124281, NM(49), t124280, SITE(83927)); t124280; }); });
(void)({ const Value t124282 = get(K_55730, NM(99), SITE(83928)); ({ const Value t124283[] = {({ const Value t124284 = P14_55737; ({ const Value t124285[] = {Value((((-n3_55734) * 5.6) + 5.0))}; invoke(t124284, NM(76), SITE(83929), t124285, uint32_t(1)); }); }), ({ const Value t124286 = P14_55737; ({ const Value t124287[] = {Value(1.8)}; invoke(t124286, NM(198), SITE(83930), t124287, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t124282, NM(235), SITE(83931), t124283, uint32_t(4)); }); });
}
}
return undefined;
}
// function 57921
Value w8922(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56145 = c.fn->held_()[0]; const Value P14_56148 = c.fn->held_()[1]; const Value q2_56146 = c.fn->held_()[2]; const Value T4_56147 = c.fn->held_()[3];   
(void)({ const Value t125667[] = {K_56145, P14_56148, Value(0.0), get(q2_56146, NM(78), SITE(84858))}; call(G.lyingDog_1610, undefined, t125667, uint32_t(4)); });
if (less(({ const Value t125668 = T4_56147; ({ const Value t125669[] = {Value(2.0)}; invoke(t125668, NM(97), SITE(84859), t125669, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t125670[] = {K_56145, P14_56148, Value(2.4), add(get(q2_56146, NM(78), SITE(84860)), Value(1.0))}; call(G.lyingDog_1610, undefined, t125670, uint32_t(4)); });
}
return undefined;
}
// golden 58356
Value w8961(const Call& c) { (void)c;     Value a2_56359 = c[0]; Value b_56360 = c[1]; 
return Value(function(w8962, "", 1, {a2_56359, b_56360}, 2));
}
// over8 58700
Value w8997(const Call& c) { (void)c;     Value first3_56517 = c[0]; Value water5_56518 = c[1]; 
return Value(function(w8998, "", 9, {first3_56517, water5_56518}, 2));
}
// fire 61744
Value w9253(const Call& c) { (void)c;     Value K_57828 = c[0]; Value P14_57829 = c[1]; Value a2_57830 = c[2]; Value b_57831 = c[3]; Value t129648 = c[4]; if (t129648.undef()) t129648 = Value(1.0); Value k_57832 = t129648; 
(void)({ const Value t129649 = P14_57829; ({ const Value t129650[] = {listed({listed({listed({Value((num(a2_57830) - (0.5 * num(k_57832)))), b_57831}), listed({add(a2_57830, Value((0.5 * num(k_57832)))), add(b_57831, Value((0.2 * num(k_57832))))})}), listed({listed({add(a2_57830, Value((0.5 * num(k_57832)))), b_57831}), listed({Value((num(a2_57830) - (0.5 * num(k_57832)))), add(b_57831, Value((0.2 * num(k_57832))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t129649, NM(205), SITE(87267), t129650, uint32_t(3)); }); });
if (less(get(get(K_57828, NM(91), SITE(87268)), NM(69), SITE(87269)), Value(0.4), 1)) {
return undefined;
}
double f3_57833 = (num(get(K_57828, NM(94), SITE(87270))) * 7.0);
(void)({ const Value t129651 = P14_57829; ({ const Value t129652[] = {a2_57830, add(b_57831, Value(0.5)), Value((4.5 * num(k_57832))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_57828, NM(190), SITE(87271)), NM(179), SITE(87272)))))) * (1.0 + (0.1 * std::sin(f3_57833)))))}; invoke(t129651, NM(219), SITE(87273), t129652, uint32_t(5)); }); });
(void)({ const Value t129653 = P14_57829; ({ const Value t129654[] = {listed({listed({Value((num(a2_57830) - (0.36 * num(k_57832)))), add(b_57831, Value(0.1))}), listed({Value((num(a2_57830) - (0.18 * num(k_57832)))), add(b_57831, Value(((0.7 + (0.1 * std::sin(f3_57833))) * num(k_57832))))}), listed({a2_57830, add(b_57831, Value(((0.45 + (0.1 * std::sin((f3_57833 * 1.3)))) * num(k_57832))))}), listed({add(a2_57830, Value((0.12 * num(k_57832)))), add(b_57831, Value(((0.95 + (0.14 * std::sin((f3_57833 * 0.8)))) * num(k_57832))))}), listed({add(a2_57830, Value((0.36 * num(k_57832)))), add(b_57831, Value(0.1))})}), ({ const Value t129655 = K_57828; ({ const Value t129656[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t129655, NM(188), SITE(87274), t129656, uint32_t(2)); }); }), Value(false)}; invoke(t129653, NM(203), SITE(87275), t129654, uint32_t(3)); }); });
(void)({ const Value t129657 = P14_57829; ({ const Value t129658[] = {a2_57830, add(b_57831, Value((1.1 * num(k_57832)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t129657, NM(220), SITE(87276), t129658, uint32_t(7)); }); });
return undefined;
}
// cairns 61966
Value w9280(const Call& c) { Globals& G = *now_; (void)c;     Value K_57961 = c[0]; Value q2_57962 = c[1]; Value T4_57963 = c[2]; 
Value P14_57964 = f89(K_57961, T4_57963, undefined);
for (Walk t129979(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t129979.next();) { const Value t129980 = listOf(t129979.now()); Value a2_57965 = element(t129980, 0.0); Value n3_57966 = element(t129980, 1.0);
{ double e_57967 = 0.0;
for (; less(Value(e_57967), n3_57966, 0); (e_57967 = (e_57967 + 1.0))) {
(void)({ const Value t129982 = P14_57964; ({ const Value t129983[] = {add(a2_57965, Value((0.06 * std::sin(num(add(Value((e_57967 * 3.0)), a2_57965)))))), Value((0.1 + (e_57967 * 0.17))), Value((0.3 - (e_57967 * 0.033))), Value(0.1), (truthy(double(i32(e_57967) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t129982, NM(208), SITE(87493), t129983, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t129987 = ({ const Value t129984[] = {K_57961}; call(G.out4_1740, undefined, t129984, uint32_t(1)); }); !truthy(t129987) ? t129987 : Value(less(({ const Value t129985 = T4_57963; ({ const Value t129986[] = {Value(2.0)}; invoke(t129985, NM(97), SITE(87494), t129986, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t129988[] = {K_57961, q2_57962, Value(2.6), made(SHAPE(1492), {TX(608), Value((-1.0)), Value(2.0)})}; call(G.one4_1743, undefined, t129988, uint32_t(4)); });
}
return undefined;
}
// cranes 62730
Value w9365(const Call& c) { Globals& G = *now_; (void)c;     Value K_58436 = c[0]; Value q2_58437 = c[1]; Value T4_58438 = c[2]; 
Value doy_58439 = ({ const Value t131145[] = {K_58436}; call(G.doyOf_270, undefined, t131145, uint32_t(1)); }); double n3_58440 = ((less(doy_58439, Value(260.0), 1) || less(doy_58439, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_58441 = 0.0;
for (; (e_58441 < n3_58440); (e_58441 = (e_58441 + 1.0))) {
{
Value X_58442 = ({ Value t131150 = ({ Value t131147 = get(q2_58437, NM(81), SITE(88196)); add(t131147, Value(((e_58441 - (n3_58440 / 2.0)) * 3.0))); }); add(t131150, Value((2.0 * num(({ const Value t131148 = T4_58438; ({ const Value t131149[] = {Value(e_58441)}; invoke(t131148, NM(97), SITE(88197), t131149, uint32_t(1)); }); }))))); }); const Value t131153 = listOf(({ const Value t131151 = T4_58438; ({ const Value t131152[] = {X_58442}; invoke(t131151, NM(6), SITE(88198), t131152, uint32_t(1)); }); })); Value x_58443 = element(t131153, 0.0); Value y_58444 = element(t131153, 1.0); Value P14_58445 = ({ Value t131157 = ({ Obj* t131154 = object(3); copyInto(t131154, T4_58438); t131154->put(NM(0), x_58443); t131154->put(NM(33), y_58444); Value{t131154}; }); f89(K_58436, t131157, made(SHAPE(171), {Value((less(({ const Value t131155 = T4_58438; ({ const Value t131156[] = {Value((e_58441 + 20.0))}; invoke(t131155, NM(97), SITE(88199), t131156, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_58446 = ((std::sin(({ double t131158 = (num(get(K_58436, NM(94), SITE(88200))) * 0.3); (t131158 + (e_58441 * 2.2)); })) > 0.2) && !(e_58441 == 1.0));
(void)({ const Value t131159 = P14_58445; ({ const Value t131160[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t131159, NM(205), SITE(88201), t131160, uint32_t(3)); }); });
(void)({ const Value t131161 = P14_58445; ({ const Value t131162[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t131161, NM(208), SITE(88202), t131162, uint32_t(5)); }); });
(void)({ const Value t131163 = P14_58445; ({ const Value t131164[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t131163, NM(203), SITE(88203), t131164, uint32_t(2)); }); });
if (eat_58446) {
{
(void)({ const Value t131165 = P14_58445; ({ const Value t131166[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t131165, NM(205), SITE(88204), t131166, uint32_t(3)); }); });
(void)({ const Value t131167 = P14_58445; ({ const Value t131168[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t131167, NM(207), SITE(88205), t131168, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t131169 = P14_58445; ({ const Value t131170[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t131169, NM(205), SITE(88206), t131170, uint32_t(3)); }); });
(void)({ const Value t131171 = P14_58445; ({ const Value t131172[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t131171, NM(207), SITE(88207), t131172, uint32_t(5)); }); });
(void)({ const Value t131173 = P14_58445; ({ const Value t131174[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t131173, NM(205), SITE(88208), t131174, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// lala 64419
Value w9517(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132979[] = {Value(6.0), G.palm2_1806}; call(G.set5_1792, undefined, t132979, uint32_t(2)); });
}
// pumpkids 65072
Value w9620(const Call& c) { Globals& G = *now_; (void)c;     Value K_59689 = c[0]; Value q2_59690 = c[1]; Value T4_59691 = c[2]; 
Value P14_59692 = ({ const Value t133866[] = {K_59689, q2_59690, T4_59691}; call(G.straight2_1836, undefined, t133866, uint32_t(3)); }); Value iron_59693 = ({ const Value t133867 = T4_59691; ({ const Value t133868[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t133867, NM(134), SITE(89730), t133868, uint32_t(1)); }); }); double a2_59694 = (std::sin((num(get(K_59689, NM(94), SITE(89731))) * 3.0)) * 0.3);
(void)({ const Value t133869 = P14_59692; ({ const Value t133870[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t133871 = T4_59691; ({ const Value t133872[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t133871, NM(134), SITE(89732), t133872, uint32_t(1)); }); })}; invoke(t133869, NM(204), SITE(89733), t133870, uint32_t(5)); }); });
(void)({ const Value t133873 = P14_59692; ({ const Value t133874[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_59693}; invoke(t133873, NM(204), SITE(89734), t133874, uint32_t(5)); }); });
(void)({ const Value t133875 = P14_59692; ({ const Value t133876[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_59694))})})}), iron_59693, Value(Jmax(1.8, (0.08 * num(get(P14_59692, NM(191), SITE(89735))))))}; invoke(t133875, NM(205), SITE(89736), t133876, uint32_t(3)); }); });
if (less(get(get(K_59689, NM(190), SITE(89737)), NM(223), SITE(89738)), Value(0.2), 1)) {
(void)({ const Value t133877 = P14_59692; ({ const Value t133878[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t133879 = K_59689; ({ const Value t133880[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t133879, NM(188), SITE(89739), t133880, uint32_t(2)); }); }), Value(1.4)}; invoke(t133877, NM(205), SITE(89740), t133878, uint32_t(3)); }); });
}
(void)({ const Value t133881[] = {P14_59692, ({ const Value t133882 = T4_59691; ({ const Value t133883[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133882, NM(134), SITE(89741), t133883, uint32_t(1)); }); }), Value(0.0)}; call(G.can_1842, undefined, t133881, uint32_t(3)); });
(void)({ const Value t133884 = P14_59692; ({ const Value t133885[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t133886 = T4_59691; ({ const Value t133887[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133886, NM(134), SITE(89742), t133887, uint32_t(1)); }); })}; invoke(t133884, NM(203), SITE(89743), t133885, uint32_t(2)); }); });
(void)({ const Value t133888 = K_59689; ({ const Value t133889[] = {Value((num(get(q2_59690, NM(81), SITE(89744))) - 1.25)), get(q2_59690, NM(74), SITE(89745)), ({ Obj* t133890 = object(4); copyInto(t133890, ({ const Value t133891 = K_59689; ({ const Value t133892[] = {get(q2_59690, NM(78), SITE(89746))}; invoke(t133891, NM(323), SITE(89747), t133892, uint32_t(1)); }); })); t133890->put(NM(107), Value(0.74)); t133890->put(NM(84), TX(608)); t133890->put(NM(85), Value(1.0)); Value{t133890}; })}; invoke(t133888, NM(96), SITE(89748), t133889, uint32_t(3)); }); });
{ double j_59695 = 0.0;
for (; ({ double t133895 = j_59695; less(Value(t133895), ({ const Value t133894[] = {T4_59691, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133894, uint32_t(4)); }), 0); }); (j_59695 = (j_59695 + 1.0))) {
(void)({ const Value t133896 = K_59689; ({ const Value t133897[] = {({ Value t133898 = add(get(q2_59690, NM(81), SITE(89749)), Value(1.5)); add(t133898, Value((j_59695 * 0.8))); }), ({ Value t133899 = get(q2_59690, NM(74), SITE(89750)); add(t133899, Value((0.2 * j_59695))); }), ({ Obj* t133900 = object(4); copyInto(t133900, ({ const Value t133901 = K_59689; ({ const Value t133902[] = {add(({ Value t133903 = get(q2_59690, NM(78), SITE(89751)); add(t133903, Value(j_59695)); }), Value(1.0))}; invoke(t133901, NM(323), SITE(89752), t133902, uint32_t(1)); }); })); t133900->put(NM(107), Value((0.6 + (0.2 * num(({ const Value t133904 = T4_59691; ({ const Value t133905[] = {Value((9.0 + j_59695))}; invoke(t133904, NM(97), SITE(89753), t133905, uint32_t(1)); }); })))))); t133900->put(NM(84), ((j_59695 == 1.0) ? TX(940) : TX(48))); t133900->put(NM(85), Value((-1.0))); Value{t133900}; })}; invoke(t133896, NM(96), SITE(89754), t133897, uint32_t(3)); }); });
} }
return undefined;
}
// nestpole 65242
Value w9641(const Call& c) { Globals& G = *now_; (void)c;     Value K_59813 = c[0]; Value q2_59814 = c[1]; Value T4_59815 = c[2]; 
Value P14_59816 = ({ const Value t134297[] = {K_59813, q2_59814, T4_59815}; call(G.straight2_1836, undefined, t134297, uint32_t(3)); }); Value wood4_59817 = ({ const Value t134298 = T4_59815; ({ const Value t134299[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t134298, NM(134), SITE(89995), t134299, uint32_t(1)); }); });
(void)({ const Value t134300 = P14_59816; ({ const Value t134301[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_59817, Value(Jmax(1.8, (0.18 * num(get(P14_59816, NM(191), SITE(89996))))))}; invoke(t134300, NM(205), SITE(89997), t134301, uint32_t(3)); }); });
(void)({ Value t134302 = get(T4_59815, NM(134), SITE(89998)); f2468(K_59813, P14_59816, t134302, 0.0, 4.2, 1.5, 1.3, get(q2_59814, NM(78), SITE(89999))); });
return undefined;
}
// shops 65538
Value w9679(const Call& c) { Globals& G = *now_; (void)c;     Value K_60008 = c[0]; Value i_60009 = c[1]; Value T4_60010 = c[2]; 
if (!truthy(({ const Value t134822[] = {K_60008, i_60009, Value((-24.0)), Value(26.0)}; call(G.wide2_1857, undefined, t134822, uint32_t(4)); }))) {
return undefined;
}
double x_60011 = (-20.0);
{ Box* e_60012 = box(Value(0.0));
for (bool t134823 = false;; t134823 = true) { if (t134823) { e_60012 = box(e_60012->v); (e_60012->v = Value((num(e_60012->v) + 1.0)));
 } if (!less(e_60012->v, Value(4.0), 0)) break;
{
Value P14_60013 = ({ const Value t134824[] = {K_60008, i_60009, T4_60010, Value(x_60011)}; call(G.at5_1856, undefined, t134824, uint32_t(4)); }); double w_60014 = ({ Value t134825 = Value(function(w9680, "", 1, {i_60009, Value(reinterpret_cast<uint64_t>(e_60012), 0)}, 2)); Value t134826 = get(T4_60010, NM(197), SITE(90364)); f2476(K_60008, P14_60013, t134825, t134826, num(add(Value(7.0), e_60012->v))); });
(void)(x_60011 = ({ double t134829 = x_60011; (t134829 + ((w_60014 + 1.4) + (2.0 * num(({ const Value t134827 = T4_60010; ({ const Value t134828[] = {add(e_60012->v, Value(5.0))}; invoke(t134827, NM(97), SITE(90365), t134828, uint32_t(1)); }); }))))); }));
}
} }
{ double j_60016 = 0.0;
for (; (j_60016 < 5.0); (j_60016 = (j_60016 + 1.0))) {
(void)({ const Value t134831 = K_60008; ({ const Value t134832[] = {Value(({ double t134836 = ({ double t134833 = (num(get(i_60009, NM(81), SITE(90366))) - 17.0); (t134833 + (j_60016 * 8.0)); }); (t134836 + (num(({ const Value t134834 = T4_60010; ({ const Value t134835[] = {Value((30.0 + j_60016))}; invoke(t134834, NM(97), SITE(90367), t134835, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_60009, NM(74), SITE(90368))) - 1.4)), ({ Obj* t134837 = object(3); copyInto(t134837, ({ const Value t134838 = K_60008; ({ const Value t134839[] = {Value(Jmod(num(({ Value t134840 = get(i_60009, NM(72), SITE(90369)); add(t134840, Value(j_60016)); })), 71.0))}; invoke(t134838, NM(323), SITE(90370), t134839, uint32_t(1)); }); })); t134837->put(NM(84), ({ Value t134841 = listed({TX(48), TX(847), TX(46), TX(48), TX(940)}); element(t134841, j_60016); })); t134837->put(NM(85), Value((truthy(double(i32(j_60016) & i32(1.0))) ? (-1.0) : 1.0))); Value{t134837}; })}; invoke(t134831, NM(96), SITE(90371), t134832, uint32_t(3)); }); });
} }
(void)({ const Value t134842 = K_60008; ({ const Value t134843[] = {made(SHAPE(1602), {TX(1270), add(get(i_60009, NM(81), SITE(90372)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6074), Value(0.0), Value(1.0), Value(true), TX(7213)}), Value((num(get(i_60009, NM(74), SITE(90373))) - 2.5)), get(get(K_60008, NM(90), SITE(90374)), NM(338), SITE(90375))}; invoke(t134842, NM(1442), SITE(90376), t134843, uint32_t(3)); }); });
return undefined;
}
// mosque 65929
Value w9715(const Call& c) { Globals& G = *now_; (void)c;     Value K_60242 = c[0]; Value i_60243 = c[1]; Value T4_60244 = c[2]; 
if (!truthy(({ const Value t135660[] = {K_60242, i_60243, Value((-16.0)), Value(16.0)}; call(G.wide2_1857, undefined, t135660, uint32_t(4)); }))) {
return undefined;
}
Value P14_60245 = ({ const Value t135661[] = {K_60242, i_60243, T4_60244}; call(G.at5_1856, undefined, t135661, uint32_t(3)); }); Value w_60246 = ({ const Value t135662 = T4_60244; ({ const Value t135663[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t135662, NM(197), SITE(90982), t135663, uint32_t(1)); }); }); Value g_60247 = ({ const Value t135664 = T4_60244; ({ const Value t135665[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t135664, NM(197), SITE(90983), t135665, uint32_t(1)); }); }); Value lit6_60248 = ({ const Value t135666 = get(K_60242, NM(190), SITE(90984)); ({ const Value t135667[] = {({ const Value t135668[] = {get(i_60243, NM(72), SITE(90985)), Value(772.0)}; call(G.hash_29, undefined, t135668, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t135666, NM(171), SITE(90986), t135667, uint32_t(4)); }); });
(void)({ const Value t135669 = P14_60245; ({ const Value t135670[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_60246}; invoke(t135669, NM(204), SITE(90987), t135670, uint32_t(5)); }); });
(void)({ const Value t135671 = P14_60245; ({ const Value t135672[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_60247}; invoke(t135671, NM(204), SITE(90988), t135672, uint32_t(5)); }); });
{ double e_60250 = 0.0;
for (; (e_60250 < 5.0); (e_60250 = (e_60250 + 1.0))) {
{
double x_60251 = ((-8.0) + (e_60250 * 2.6));
(void)({ const Value t135674 = P14_60245; ({ const Value t135675[] = {listed({listed({Value(x_60251), Value(0.0)}), listed({Value(x_60251), Value(2.4)}), listed({Value((x_60251 + 0.7)), Value(3.4)}), listed({Value((x_60251 + 1.4)), Value(2.4)}), listed({Value((x_60251 + 1.4)), Value(0.0)})}), ({ const Value t135676 = T4_60244; ({ const Value t135677[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t135676, NM(197), SITE(90989), t135677, uint32_t(1)); }); })}; invoke(t135674, NM(203), SITE(90990), t135675, uint32_t(2)); }); });
if (less(lit6_60248, Value(0.02), 1)) {
(void)({ const Value t135678 = P14_60245; ({ const Value t135679[] = {listed({listed({Value(x_60251), Value(0.0)}), listed({Value(x_60251), Value(2.4)}), listed({Value((x_60251 + 0.7)), Value(3.4)}), listed({Value((x_60251 + 1.4)), Value(2.4)}), listed({Value((x_60251 + 1.4)), Value(0.0)})}), ({ const Value t135680 = K_60242; ({ const Value t135681[] = {G.WARM9_1825, Value((0.7 * num(lit6_60248)))}; invoke(t135680, NM(188), SITE(90991), t135681, uint32_t(2)); }); }), Value(false)}; invoke(t135678, NM(203), SITE(90992), t135679, uint32_t(3)); }); });
}
}
} }

(void)f9716((-2.0), 5.4, 2.9, P14_60245, g_60247);
(void)({ const Value t135682 = P14_60245; ({ const Value t135683[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_60246}; invoke(t135682, NM(204), SITE(90993), t135683, uint32_t(5)); }); });
(void)({ const Value t135684 = P14_60245; ({ const Value t135685[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_60247}; invoke(t135684, NM(204), SITE(90994), t135685, uint32_t(5)); }); });
(void)({ const Value t135686 = P14_60245; ({ const Value t135687[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_60247}; invoke(t135686, NM(204), SITE(90995), t135687, uint32_t(5)); }); });
(void)f9716(7.1, 13.4, 1.1, P14_60245, g_60247);
if (less(lit6_60248, Value(0.2), 1)) {
(void)({ const Value t135688 = P14_60245; ({ const Value t135689[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t135690 = K_60242; ({ const Value t135691[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_60248}; invoke(t135690, NM(188), SITE(90996), t135691, uint32_t(2)); }); })}; invoke(t135688, NM(207), SITE(90997), t135689, uint32_t(4)); }); });
}
{ double j_60258 = 0.0;
for (; (j_60258 < 4.0); (j_60258 = (j_60258 + 1.0))) {
(void)({ const Value t135693 = K_60242; ({ const Value t135694[] = {Value(({ double t135695 = (num(get(i_60243, NM(81), SITE(90998))) - 11.0); (t135695 - (j_60258 * 1.4)); })), Value((num(get(i_60243, NM(74), SITE(90999))) - 1.0)), ({ Obj* t135696 = object(5); copyInto(t135696, ({ const Value t135697 = K_60242; ({ const Value t135698[] = {Value(Jmod(num(({ Value t135699 = get(i_60243, NM(72), SITE(91000)); add(t135699, Value(j_60258)); })), 47.0))}; invoke(t135697, NM(323), SITE(91001), t135698, uint32_t(1)); }); })); t135696->put(NM(102), TX(340)); t135696->put(NM(103), TX(340)); t135696->put(NM(115), Value(1.0)); t135696->put(NM(116), TX(323)); Value{t135696}; })}; invoke(t135693, NM(96), SITE(91002), t135694, uint32_t(3)); }); });
} }
(void)({ Value t135700 = add(get(i_60243, NM(81), SITE(91003)), Value(12.0)); Value t135701 = get(i_60243, NM(74), SITE(91004)); Value t135702 = get(i_60243, NM(72), SITE(91005)); f2458(K_60242, TX(7244), t135700, t135701, Value(9.0), t135702, get(T4_60244, NM(197), SITE(91006)), undefined, undefined); });
return undefined;
}
// oldstation 65993
Value w9722(const Call& c) { Globals& G = *now_; (void)c;     Value K_60291 = c[0]; Value i_60292 = c[1]; Value T4_60293 = c[2]; 
if (!truthy(({ const Value t135783[] = {K_60291, i_60292, Value((-18.0)), Value(18.0)}; call(G.wide2_1857, undefined, t135783, uint32_t(4)); }))) {
return undefined;
}
Value P14_60294 = ({ const Value t135784[] = {K_60291, i_60292, T4_60293}; call(G.at5_1856, undefined, t135784, uint32_t(3)); }); Value wall4_60295 = ({ const Value t135785 = T4_60293; ({ const Value t135786[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t135785, NM(197), SITE(91050), t135786, uint32_t(1)); }); }); Value rail2_60296 = ({ const Value t135787 = T4_60293; ({ const Value t135788[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t135787, NM(197), SITE(91051), t135788, uint32_t(1)); }); });
(void)({ const Value t135789 = P14_60294; ({ const Value t135790[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall4_60295}; invoke(t135789, NM(204), SITE(91052), t135790, uint32_t(5)); }); });
(void)({ const Value t135791 = P14_60294; ({ const Value t135792[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t135793 = T4_60293; ({ const Value t135794[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t135793, NM(197), SITE(91053), t135794, uint32_t(1)); }); })}; invoke(t135791, NM(203), SITE(91054), t135792, uint32_t(2)); }); });
for (Walk t135795(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t135795.next();) { Value a2_60297 = t135795.now();
(void)({ const Value t135796 = P14_60294; ({ const Value t135797[] = {listed({listed({a2_60297, Value(0.8)}), listed({a2_60297, Value(2.3)}), listed({add(a2_60297, Value(0.55)), Value(2.7)}), listed({add(a2_60297, Value(1.1)), Value(2.3)}), listed({add(a2_60297, Value(1.1)), Value(0.8)})}), ({ const Value t135798 = T4_60293; ({ const Value t135799[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t135798, NM(197), SITE(91055), t135799, uint32_t(1)); }); })}; invoke(t135796, NM(203), SITE(91056), t135797, uint32_t(2)); }); });
}
(void)({ const Value t135800 = P14_60294; ({ const Value t135801[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t135802 = T4_60293; ({ const Value t135803[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t135802, NM(197), SITE(91057), t135803, uint32_t(1)); }); })}; invoke(t135800, NM(204), SITE(91058), t135801, uint32_t(5)); }); });
(void)({ const Value t135804 = P14_60294; ({ const Value t135805[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t135806 = K_60291; ({ const Value t135807[] = {({ const Value t135808 = K_60291; ({ const Value t135809[] = {get(i_60292, NM(74), SITE(91059)), ({ const Value t135810 = get(K_60291, NM(190), SITE(91060)); ({ const Value t135811[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t135810, NM(229), SITE(91061), t135811, uint32_t(1)); }); })}; invoke(t135808, NM(248), SITE(91062), t135809, uint32_t(2)); }); })}; invoke(t135806, NM(188), SITE(91063), t135807, uint32_t(1)); }); })}; invoke(t135804, NM(203), SITE(91064), t135805, uint32_t(2)); }); });
(void)({ const Value t135812 = P14_60294; ({ const Value t135813[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T4_60293, NM(195), SITE(91065)), Value(1.3)}; invoke(t135812, NM(205), SITE(91066), t135813, uint32_t(3)); }); });
(void)({ const Value t135814 = P14_60294; ({ const Value t135815[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t135816 = T4_60293; ({ const Value t135817[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t135816, NM(197), SITE(91067), t135817, uint32_t(1)); }); })}; invoke(t135814, NM(204), SITE(91068), t135815, uint32_t(5)); }); });
(void)({ const Value t135818 = P14_60294; ({ const Value t135819[] = {({ Value t135820 = listed({TX(7246), TX(7247), TX(7248), TX(7249)}); element(t135820, Jmod(num(get(i_60292, NM(72), SITE(91069))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t135821 = K_60291; ({ const Value t135822[] = {G.BLACK8_1826, Value(0.8)}; invoke(t135821, NM(188), SITE(91070), t135822, uint32_t(2)); }); })}; invoke(t135818, NM(60), SITE(91071), t135819, uint32_t(5)); }); });
(void)({ const Value t135823 = P14_60294; ({ const Value t135824[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail2_60296, Value(Jmax(1.4, (0.14 * num(get(P14_60294, NM(191), SITE(91072))))))}; invoke(t135823, NM(205), SITE(91073), t135824, uint32_t(3)); }); });
(void)({ const Value t135825 = P14_60294; ({ const Value t135826[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail2_60296, Value(1.4)}; invoke(t135825, NM(205), SITE(91074), t135826, uint32_t(3)); }); });
(void)({ const Value t135827[] = {K_60291, ({ const Value t135828[] = {K_60291, get(i_60292, NM(72), SITE(91075)), Value(0.0)}; call(G.day10_1819, undefined, t135828, uint32_t(3)); }), Value(function(w9723, "", 0, {K_60291, i_60292}, 2))}; call(G.show_1821, undefined, t135827, uint32_t(3)); });
return undefined;
}
// function 66586
Value w9756(const Call& c) { (void)c;   const Value K_60445 = c.fn->held_()[0]; const Value X_60464 = c.fn->held_()[1]; const Value z_60465 = c.fn->held_()[2]; const Value o_60466 = c.fn->held_()[3];   
return ({ const Value t136316 = K_60445; ({ const Value t136317[] = {X_60464, z_60465, o_60466}; invoke(t136316, NM(96), SITE(91401), t136317, uint32_t(3)); }); });
}
// function 66587
Value w9757(const Call& c) { (void)c;   const Value K_60445 = c.fn->held_()[0]; const Value c2_60451 = c.fn->held_()[1]; const Value i_60446 = c.fn->held_()[2];  Value n3_60467 = c[0]; Value X_60468 = c[1]; Value z_60469 = c[2]; Value o_60470 = c[3]; 
return f9754(X_60468, z_60469, Value(function(w9758, "", 0, {K_60445, n3_60467, X_60468, z_60469, o_60470}, 2)), c2_60451, K_60445, i_60446);
}
// function 66588
Value w9759(const Call& c) { (void)c;   const Value K_60445 = c.fn->held_()[0]; const Value i_60446 = c.fn->held_()[1];  Value o_60471 = c[0]; Value z_60472 = c[1]; Value H5_60473 = c[2]; 
return ({ const Value t136320 = K_60445; ({ const Value t136321[] = {o_60471, z_60472, (less(z_60472, Value(52.0), 0) ? H5_60473 : Value(function(w9760, "", 0, {K_60445, i_60446}, 2)))}; invoke(t136320, NM(1442), SITE(91403), t136321, uint32_t(3)); }); });
}
// function 66907
Value w9807(const Call& c) { (void)c;   const Value P14_60606 = c.fn->held_()[0]; const Value mat5_60607 = c.fn->held_()[1]; const Value S37_60605 = c.fn->held_()[2];   
{ double k_60609 = 0.0;
for (; (k_60609 < 2.0); (k_60609 = (k_60609 + 1.0))) {
{ double e_60610 = 0.0;
for (; (e_60610 < 9.0); (e_60610 = (e_60610 + 1.0))) {
{
double x_60611 = ({ double t136717 = ((-1.75) + (e_60610 * 0.43)); (t136717 + (k_60609 * 0.06)); }); double y_60612 = (0.08 + (k_60609 * 0.22));
(void)({ const Value t136718 = P14_60606; ({ const Value t136719[] = {listed({listed({Value((x_60611 - 0.15)), Value(y_60612)}), listed({Value((x_60611 - 0.15)), Value((y_60612 + 0.13))}), listed({Value(x_60611), Value((y_60612 + 0.1))}), listed({Value((x_60611 + 0.16)), Value((y_60612 + 0.05))}), listed({Value((x_60611 + 0.16)), Value(y_60612)})}), ({ const Value t136720[] = {({ Value t136723 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t136723, Jmod(double(i32(num(({ double t136722 = ({ double t136721 = (e_60610 * 2.0); (t136721 + k_60609); }); add(Value(t136722), get(S37_60605, NM(78), SITE(91637))); }))) & i32(31.0)), 5.0)); })}; call(mat5_60607, undefined, t136720, uint32_t(1)); }), Value(false)}; invoke(t136718, NM(203), SITE(91638), t136719, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// fish 66982
Value w9817(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60645 = c[0]; 
const Value t136830 = S37_60645; needObject(t136830); Value P14_60646 = get(t136830, NM(601), SITE(91697)); Value mat5_60647 = get(t136830, NM(197), SITE(91698)); Value K_60648 = get(t136830, NM(956), SITE(91699));
(void)({ const Value t136831[] = {S37_60645, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_5546, undefined, t136831, uint32_t(5)); });
(void)({ const Value t136832[] = {S37_60645, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_1884, undefined, t136832, uint32_t(4)); });
(void)({ const Value t136833 = S37_60645; ({ const Value t136834[] = {Value(function(w9818, "", 0, {P14_60646, mat5_60647, S37_60645}, 2))}; invoke(t136833, NM(1003), SITE(91700), t136834, uint32_t(1)); }); });
(void)({ const Value t136835[] = {S37_60645, Value(0.3)}; call(G.seller_1893, undefined, t136835, uint32_t(2)); });
(void)({ const Value t136836[] = {S37_60645, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_1894, undefined, t136836, uint32_t(2)); });
(void)({ const Value t136837 = S37_60645; ({ const Value t136838[] = {Value(0.0), Value(1.95)}; invoke(t136837, NM(1509), SITE(91701), t136838, uint32_t(2)); }); });
(void)get(K_60648, NM(91), SITE(91702));
return undefined;
}
// oranges 67030
Value w9823(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60663 = c[0]; 
const Value t136890 = S37_60663; needObject(t136890); Value P14_60664 = get(t136890, NM(601), SITE(91725)); Value mat5_60665 = get(t136890, NM(197), SITE(91726));
(void)({ const Value t136891 = P14_60664; ({ const Value t136892[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t136893[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_60665, undefined, t136893, uint32_t(1)); })}; invoke(t136891, NM(204), SITE(91727), t136892, uint32_t(5)); }); });
for (Walk t136894(listed({Value((-1.1)), Value(0.9)})); t136894.next();) { Value a2_60666 = t136894.now();
{
(void)({ const Value t136895 = P14_60664; ({ const Value t136896[] = {a2_60666, Value(0.36), Value(0.36), get(S37_60663, NM(196), SITE(91728)), Value(false)}; invoke(t136895, NM(207), SITE(91729), t136896, uint32_t(5)); }); });
(void)({ const Value t136897 = P14_60664; ({ const Value t136898[] = {a2_60666, Value(0.36), Value(0.28), ({ const Value t136899[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_60665, undefined, t136899, uint32_t(1)); }), Value(false)}; invoke(t136897, NM(207), SITE(91730), t136898, uint32_t(5)); }); });
}
}
(void)({ const Value t136900 = P14_60664; ({ const Value t136901[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_60663, NM(583), SITE(91731)), get(S37_60663, NM(781), SITE(91732))}; invoke(t136900, NM(205), SITE(91733), t136901, uint32_t(3)); }); });
(void)({ const Value t136902 = S37_60663; ({ const Value t136903[] = {Value(function(w9824, "", 0, {S37_60663}, 2))}; invoke(t136902, NM(1003), SITE(91734), t136903, uint32_t(1)); }); });
(void)({ const Value t136904[] = {S37_60663, listed({Value((-0.6))})}; call(G.buyers_1894, undefined, t136904, uint32_t(2)); });
(void)({ const Value t136905[] = {S37_60663, Value(0.0), ({ const Value t136906 = S37_60663; ({ const Value t136907[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136906, NM(887), SITE(91735), t136907, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.5)})}; call(G.sunshade_5547, undefined, t136905, uint32_t(4)); });
(void)({ const Value t136908 = S37_60663; ({ const Value t136909[] = {Value(0.0), Value(2.0)}; invoke(t136908, NM(1509), SITE(91736), t136909, uint32_t(2)); }); });
return undefined;
}
// turned 67371
Value w9868(const Call& c) { (void)c;     Value l_60829 = c[0]; 
double a2_60830 = 0.0;
{ double i_60831 = 0.0;
for (; ({ double t137319 = i_60831; less(Value(t137319), lengthOf(l_60829, SITE(91999)), 0); }); (i_60831 = (i_60831 + 1.0))) {
{
Value p_60832 = element(l_60829, i_60831); Value q2_60833 = element(l_60829, ({ double t137320 = (i_60831 + 1.0); Jmod(t137320, num(lengthOf(l_60829, SITE(92000)))); }));
(void)(a2_60830 = ({ double t137324 = a2_60830; (t137324 + ({ double t137323 = ({ Value t137321 = element(p_60832, 0.0); (num(t137321) * num(element(q2_60833, 1.0))); }); (t137323 - ({ Value t137322 = element(q2_60833, 0.0); (num(t137322) * num(element(p_60832, 1.0))); })); })); }));
}
} }
return ((a2_60830 < 0.0) ? ({ const Value t137326 = ({ const Value t137325 = l_60829; invoke(t137325, NM(187), SITE(92001), nullptr, uint32_t(0)); }); invoke(t137326, NM(177), SITE(92002), nullptr, uint32_t(0)); }) : l_60829);
}
// function 68953
Value w9957(const Call& c) { (void)c;   const Value h4_61562 = c.fn->held_()[0];  Value e_61565 = c[0]; 
return ({ const Value t139368[] = {({ const Value t139369 = h4_61562; ({ const Value t139370[] = {e_61565, add(e_61565, Value(2.0))}; invoke(t139369, NM(187), SITE(93238), t139370, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(93237)), undefined, t139368, uint32_t(2)); });
}
// kite 69194
Value w9978(const Call& c) { (void)c;     Value K_61757 = c[0]; Value q2_61758 = c[1]; Value T4_61759 = c[2]; 
const Value t139890 = T4_61759; needObject(t139890); Value m3_61760 = get(t139890, NM(191), SITE(93603)); const Value t139891 = K_61757; needObject(t139891); Value c2_61761 = get(t139891, NM(99), SITE(93604)); Value time_61762 = get(t139891, NM(94), SITE(93605)); Value x12_61763 = ({ Value t139892 = get(T4_61759, NM(0), SITE(93606)); add(t139892, Value(((9.0 + (1.5 * std::sin((num(time_61762) * 0.31)))) * num(m3_61760)))); }); double y12_61764 = ({ Value t139894 = add(get(get(K_61757, NM(204), SITE(93607)), NM(33), SITE(93608)), Value(96.0)); Jmax(num(t139894), ({ Value t139893 = get(T4_61759, NM(33), SITE(93609)); (num(t139893) - ((17.0 + (1.2 * std::sin((num(time_61762) * 0.47)))) * num(m3_61760))); })); }); double a2_61765 = ((-0.3) + (0.16 * std::sin((num(time_61762) * 0.8)))); double s2_61766 = Jmax((1.5 * num(m3_61760)), 7.0);
for (Walk t139895(listed({Value(0.0), Value(1.0)})); t139895.next();) { Value e_61767 = t139895.now();
(void)({ const Value t139896 = K_61757; ({ const Value t139897[] = {({ Value t139898 = get(q2_61758, NM(81), SITE(93610)); add(t139898, Value((num(e_61767) * 0.9))); }), get(q2_61758, NM(74), SITE(93611)), ({ Obj* t139899 = object(4); copyInto(t139899, ({ const Value t139900 = K_61757; ({ const Value t139901[] = {add(get(q2_61758, NM(78), SITE(93612)), e_61767)}; invoke(t139900, NM(323), SITE(93613), t139901, uint32_t(1)); }); })); t139899->put(NM(107), Value(0.7)); t139899->put(NM(84), (truthy(e_61767) ? TX(940) : TX(48))); t139899->put(NM(85), Value(1.0)); Value{t139899}; })}; invoke(t139896, NM(96), SITE(93614), t139897, uint32_t(3)); }); });
}
(void)({ const Value t139902 = c2_61761; invoke(t139902, NM(132), SITE(93615), nullptr, uint32_t(0)); });
(void)({ const Value t139903 = c2_61761; ({ const Value t139904[] = {({ Value t139905 = get(T4_61759, NM(0), SITE(93616)); add(t139905, Value((0.3 * num(m3_61760)))); }), Value(({ Value t139906 = get(T4_61759, NM(33), SITE(93617)); (num(t139906) - (0.8 * num(m3_61760))); }))}; invoke(t139903, NM(139), SITE(93618), t139904, uint32_t(2)); }); });
(void)({ const Value t139907 = c2_61761; ({ const Value t139908[] = {Value(({ double t139909 = (num(add(get(T4_61759, NM(0), SITE(93619)), x12_61763)) / 2.0); (t139909 + (2.0 * num(m3_61760))); })), Value(({ double t139910 = (num(add(get(T4_61759, NM(33), SITE(93620)), Value(y12_61764))) / 2.0); (t139910 + (3.0 * num(m3_61760))); })), x12_61763, Value(y12_61764)}; invoke(t139907, NM(322), SITE(93621), t139908, uint32_t(4)); }); });
(void)({ const Value t139913 = ({ const Value t139911 = K_61757; ({ const Value t139912[] = {get(get(K_61757, NM(190), SITE(93622)), NM(195), SITE(93623)), Value(0.4)}; invoke(t139911, NM(188), SITE(93624), t139912, uint32_t(2)); }); }); set(c2_61761, NM(131), t139913, SITE(93625)); t139913; });
(void)({ const double t139914 = 0.7; set(c2_61761, NM(135), Value(t139914), SITE(93626)); t139914; });
(void)({ const Value t139915 = c2_61761; invoke(t139915, NM(136), SITE(93627), nullptr, uint32_t(0)); });
(void)({ const Value t139916 = c2_61761; invoke(t139916, NM(54), SITE(93628), nullptr, uint32_t(0)); });
(void)({ const Value t139917 = c2_61761; ({ const Value t139918[] = {x12_61763, Value(y12_61764)}; invoke(t139917, NM(153), SITE(93629), t139918, uint32_t(2)); }); });
(void)({ const Value t139919 = c2_61761; ({ const Value t139920[] = {Value(a2_61765)}; invoke(t139919, NM(526), SITE(93630), t139920, uint32_t(1)); }); });
(void)({ const Value t139921 = c2_61761; invoke(t139921, NM(132), SITE(93631), nullptr, uint32_t(0)); });
(void)({ const Value t139922 = c2_61761; ({ const Value t139923[] = {Value(0.0), Value((-s2_61766))}; invoke(t139922, NM(139), SITE(93632), t139923, uint32_t(2)); }); });
(void)({ const Value t139924 = c2_61761; ({ const Value t139925[] = {Value((s2_61766 * 1.5)), Value(((-s2_61766) * 0.3)), Value((s2_61766 * 1.2)), Value((s2_61766 * 0.5))}; invoke(t139924, NM(322), SITE(93633), t139925, uint32_t(4)); }); });
(void)({ const Value t139926 = c2_61761; ({ const Value t139927[] = {Value((s2_61766 * 0.4)), Value((s2_61766 * 0.1)), Value(0.0), Value((s2_61766 * 0.7))}; invoke(t139926, NM(322), SITE(93634), t139927, uint32_t(4)); }); });
(void)({ const Value t139928 = c2_61761; ({ const Value t139929[] = {Value(((-s2_61766) * 0.4)), Value((s2_61766 * 0.1)), Value(((-s2_61766) * 1.2)), Value((s2_61766 * 0.5))}; invoke(t139928, NM(322), SITE(93635), t139929, uint32_t(4)); }); });
(void)({ const Value t139930 = c2_61761; ({ const Value t139931[] = {Value(((-s2_61766) * 1.5)), Value(((-s2_61766) * 0.3)), Value(0.0), Value((-s2_61766))}; invoke(t139930, NM(322), SITE(93636), t139931, uint32_t(4)); }); });
(void)({ const Value t139939 = ({ const Value t139932 = K_61757; ({ const Value t139933[] = {({ const Value t139934 = get(K_61757, NM(190), SITE(93637)); ({ const Value t139935[] = {({ Value t139938 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t139938, double(i32((num(({ const Value t139936 = T4_61759; ({ const Value t139937[] = {Value(3.0)}; invoke(t139936, NM(97), SITE(93638), t139937, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t139934, NM(229), SITE(93639), t139935, uint32_t(1)); }); }), Value(0.95)}; invoke(t139932, NM(188), SITE(93640), t139933, uint32_t(2)); }); }); set(c2_61761, NM(49), t139939, SITE(93641)); t139939; });
(void)({ const Value t139940 = c2_61761; invoke(t139940, NM(134), SITE(93642), nullptr, uint32_t(0)); });
(void)({ const Value t139943 = ({ const Value t139941 = K_61757; ({ const Value t139942[] = {get(K_61757, NM(195), SITE(93643)), Value(0.7)}; invoke(t139941, NM(188), SITE(93644), t139942, uint32_t(2)); }); }); set(c2_61761, NM(131), t139943, SITE(93645)); t139943; });
(void)({ const Value t139944 = c2_61761; invoke(t139944, NM(136), SITE(93646), nullptr, uint32_t(0)); });
(void)({ const Value t139945 = c2_61761; invoke(t139945, NM(132), SITE(93647), nullptr, uint32_t(0)); });
(void)({ const Value t139946 = c2_61761; ({ const Value t139947[] = {Value(0.0), Value((s2_61766 * 0.7))}; invoke(t139946, NM(139), SITE(93648), t139947, uint32_t(2)); }); });
{ double e_61768 = 1.0;
for (; (e_61768 < 9.0); (e_61768 = (e_61768 + 1.0))) {
(void)({ const Value t139949 = c2_61761; ({ const Value t139950[] = {Value(((std::sin(({ double t139951 = (num(time_61762) * 3.0); (t139951 + e_61768); })) * s2_61766) * 0.14)), Value((s2_61766 * (0.7 + (e_61768 * 0.3))))}; invoke(t139949, NM(138), SITE(93649), t139950, uint32_t(2)); }); });
} }
(void)({ const Value t139952 = c2_61761; invoke(t139952, NM(136), SITE(93650), nullptr, uint32_t(0)); });
(void)({ const Value t139953 = c2_61761; invoke(t139953, NM(61), SITE(93651), nullptr, uint32_t(0)); });
return undefined;
}
// monkeys 69319
Value w9987(const Call& c) { Globals& G = *now_; (void)c;     Value K_61848 = c[0]; Value q2_61849 = c[1]; Value T4_61850 = c[2]; 
double n3_61851 = (3.0 + double(i32((num(({ const Value t140150 = T4_61850; ({ const Value t140151[] = {Value(1.0)}; invoke(t140150, NM(97), SITE(93812), t140151, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_61852 = 0.0;
for (; (j_61852 < n3_61851); (j_61852 = (j_61852 + 1.0))) {
{
bool go4_61853 = less(({ const Value t140153 = T4_61850; ({ const Value t140154[] = {Value((3.0 + j_61852))}; invoke(t140153, NM(97), SITE(93813), t140154, uint32_t(1)); }); }), Value(0.35), 0); double u_61854 = ({ double t140155 = (num(get(K_61848, NM(94), SITE(93814))) * 0.3); (t140155 + (j_61852 * 2.0)); }); Value X_61855 = add(({ Value t140156 = get(q2_61849, NM(81), SITE(93815)); add(t140156, Value(((j_61852 - (n3_61851 / 2.0)) * 1.5))); }), Value((go4_61853 ? (std::sin(u_61854) * 3.0) : 0.0)));
(void)({ const Value t140157 = K_61848; ({ const Value t140158[] = {(go4_61853 ? TX(1018) : TX(564)), X_61855, get(q2_61849, NM(74), SITE(93816)), made(SHAPE(1634), {Value((go4_61853 ? ((std::cos(u_61854) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_61852) & i32(1.0))) ? (-1.0) : 1.0))), (go4_61853 ? Value(((((std::sin(u_61854) * 3.0) * ((std::cos(u_61854) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t140160 = (num(({ const Value t140159 = get(q2_61849, NM(78), SITE(93817)); truthy(t140159) ? t140159 : Value(1.0); })) * 7.0); (t140160 + j_61852); })), (go4_61853 ? Value(0.0) : ({ const Value t140161[] = {Value(std::sin(({ double t140162 = (num(get(K_61848, NM(94), SITE(93818))) * 0.17); (t140162 + (j_61852 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t140161, uint32_t(3)); })), ({ Value t140163 = listed({TX(7309), TX(7310), TX(7311)}); element(t140163, Jmod(j_61852, 3.0)); }), TX(7312), Value(({ double t140164 = (num(get(K_61848, NM(94), SITE(93819))) * 1.5); (t140164 + j_61852); }))})}; invoke(t140157, NM(914), SITE(93820), t140158, uint32_t(4)); }); });
}
} }
(void)({ const Value t140166 = ({ const Value t140165[] = {K_61848, get(T4_61850, NM(0), SITE(93821)), get(T4_61850, NM(33), SITE(93822)), get(T4_61850, NM(191), SITE(93823)), get(T4_61850, NM(196), SITE(93824))}; call(G.pen4_1916, undefined, t140165, uint32_t(5)); }); ({ const Value t140167[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t140168 = T4_61850; ({ const Value t140169[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t140168, NM(134), SITE(93825), t140169, uint32_t(1)); }); })}; invoke(t140166, NM(203), SITE(93826), t140167, uint32_t(2)); }); });
return undefined;
}
// toddy 69913
Value w10024(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t140774[] = {Value(5.0), ({ const Value t140775[] = {G.toddy_1991}; call(G.mid3_1941, undefined, t140775, uint32_t(1)); })}; call(G.set6_1924, undefined, t140774, uint32_t(2)); });
}
// flowerbeds 70920
Value w10073(const Call& c) { Globals& G = *now_; (void)c;     Value K_62433 = c[0]; Value i_62434 = c[1]; Value T4_62435 = c[2]; 
const Value t141877 = T4_62435; needObject(t141877); Value r_62436 = get(t141877, NM(97), SITE(94864)); const Value t141878 = K_62433; needObject(t141878); Value c2_62437 = get(t141878, NM(99), SITE(94865)); Value L2_62438 = get(t141878, NM(190), SITE(94866));
{ double j_62439 = 7.0;
for (; (j_62439 >= 0.0); (j_62439 = (j_62439 - 1.0))) {
{
Value z_62440 = ({ Value t141880 = get(i_62434, NM(74), SITE(94867)); add(t141880, Value((j_62439 * 3.4))); }); double m3_62441 = ({ Value t141881 = get(K_62433, NM(154), SITE(94868)); (num(t141881) / num(add(z_62440, get(K_62433, NM(249), SITE(94869))))); }); Value y_62442 = add(({ const Value t141882 = K_62433; ({ const Value t141883[] = {({ Value t141886 = ({ const Value t141884 = get(K_62433, NM(62), SITE(94870)); ({ const Value t141885[] = {get(i_62434, NM(81), SITE(94871)), get(i_62434, NM(74), SITE(94872))}; invoke(t141884, NM(6), SITE(94873), t141885, uint32_t(2)); }); }); add(t141886, Value((j_62439 * 0.8))); }), z_62440}; invoke(t141882, NM(261), SITE(94874), t141883, uint32_t(2)); }); }), Value(1.0)); Value x02_62443 = ({ const Value t141887 = K_62433; ({ const Value t141888[] = {Value(({ double t141890 = (num(get(i_62434, NM(81), SITE(94875))) - 30.0); (t141890 + (3.0 * num(({ const Value t141889[] = {Value(j_62439)}; call(r_62436, undefined, t141889, uint32_t(1)); })))); })), z_62440}; invoke(t141887, NM(260), SITE(94876), t141888, uint32_t(2)); }); }); Value x12_62444 = ({ const Value t141891 = K_62433; ({ const Value t141892[] = {Value(({ Value t141894 = add(get(i_62434, NM(81), SITE(94877)), Value(30.0)); (num(t141894) - (3.0 * num(({ const Value t141893[] = {Value((j_62439 + 9.0))}; call(r_62436, undefined, t141893, uint32_t(1)); })))); })), z_62440}; invoke(t141891, NM(260), SITE(94878), t141892, uint32_t(2)); }); }); double h4_62445 = (1.0 * m3_62441); Value q2_62446 = ({ Value t141896 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t141896, Jmod(num(({ double t141895 = j_62439; add(Value(t141895), get(i_62434, NM(72), SITE(94879))); })), 5.0)); });
(void)({ const Value t141899 = ({ const Value t141897 = T4_62435; ({ const Value t141898[] = {listed({Value(78.0), Value(116.0), Value(56.0)})}; invoke(t141897, NM(197), SITE(94880), t141898, uint32_t(1)); }); }); set(c2_62437, NM(49), t141899, SITE(94881)); t141899; });
(void)({ const Value t141900 = c2_62437; ({ const Value t141901[] = {x02_62443, Value((num(y_62442) - (h4_62445 * 0.8))), Value((num(x12_62444) - num(x02_62443))), Value((h4_62445 * 0.9))}; invoke(t141900, NM(235), SITE(94882), t141901, uint32_t(4)); }); });
(void)({ const Value t141902 = c2_62437; invoke(t141902, NM(132), SITE(94883), nullptr, uint32_t(0)); });
{ double e_62447 = 0.0;
for (; (e_62447 < 46.0); (e_62447 = (e_62447 + 1.0))) {
{
Value x_62448 = ({ const Value t141904[] = {x02_62443, x12_62444, Value((({ double t141906 = e_62447; (t141906 + (0.3 * num(({ const Value t141905[] = {Value(j_62439), Value(e_62447)}; call(G.hash_29, undefined, t141905, uint32_t(2)); })))); }) / 46.0))}; call(G.mix_26, undefined, t141904, uint32_t(3)); });
(void)({ const Value t141907 = c2_62437; ({ const Value t141908[] = {add(x_62448, Value((0.5 * m3_62441))), Value((num(y_62442) - (h4_62445 * 0.85)))}; invoke(t141907, NM(139), SITE(94884), t141908, uint32_t(2)); }); });
(void)({ const Value t141909 = c2_62437; ({ const Value t141910[] = {x_62448, Value((num(y_62442) - (h4_62445 * 0.85))), Value((0.5 * m3_62441)), Value((0.22 * m3_62441)), Value(0.0), Value(0.0), Value(G.TAU37_1981)}; invoke(t141909, NM(133), SITE(94885), t141910, uint32_t(7)); }); });
}
} }
(void)({ const Value t141917 = ({ const Value t141911 = K_62433; ({ const Value t141912[] = {({ const Value t141913 = K_62433; ({ const Value t141914[] = {({ const Value t141915 = L2_62438; ({ const Value t141916[] = {q2_62446}; invoke(t141915, NM(229), SITE(94886), t141916, uint32_t(1)); }); }), get(L2_62438, NM(62), SITE(94887)), Value((0.2 + (0.3 * (1.0 - num(get(L2_62438, NM(223), SITE(94888)))))))}; invoke(t141913, NM(189), SITE(94889), t141914, uint32_t(3)); }); })}; invoke(t141911, NM(188), SITE(94890), t141912, uint32_t(1)); }); }); set(c2_62437, NM(49), t141917, SITE(94891)); t141917; });
(void)({ const Value t141918 = c2_62437; invoke(t141918, NM(134), SITE(94892), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_62438, NM(179), SITE(94893)), Value(0.6), 0)) {
{ double e_62449 = 0.0;
for (; (e_62449 < 3.0); (e_62449 = (e_62449 + 1.0))) {
(void)({ const Value t141920[] = {K_62433, Value(({ double t141921 = (num(get(i_62434, NM(81), SITE(94894))) - 14.0); (t141921 + (e_62449 * 13.0)); })), Value((num(get(i_62434, NM(74), SITE(94895))) - 0.8)), ({ Value t141922 = get(i_62434, NM(72), SITE(94896)); add(t141922, Value(e_62449)); }), made(SHAPE(2), {((e_62449 == 1.0) ? TX(48) : TX(608)), Value((truthy(double(i32(e_62449) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_1959, undefined, t141920, uint32_t(5)); });
} }
}
return undefined;
}
// sulphur 71299
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K_62722 = c[0]; Value q2_62723 = c[1]; Value T4_62724 = c[2]; 
double n3_62725 = (2.0 + double(i32((num(({ const Value t142710 = T4_62724; ({ const Value t142711[] = {Value(1.0)}; invoke(t142710, NM(97), SITE(95374), t142711, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_62726 = (less(({ const Value t142712 = T4_62724; ({ const Value t142713[] = {Value(2.0)}; invoke(t142712, NM(97), SITE(95375), t142713, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62727 = (Jmod((Jmod(({ double t142716 = (num(get(K_62722, NM(94), SITE(95376))) * 0.9); (t142716 + (num(({ const Value t142714 = T4_62724; ({ const Value t142715[] = {Value(3.0)}; invoke(t142714, NM(97), SITE(95377), t142715, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_62728 = 0.0;
for (; (j_62728 < n3_62725); (j_62728 = (j_62728 + 1.0))) {
{
Value X_62729 = ({ Value t142718 = get(q2_62723, NM(81), SITE(95378)); add(t142718, Value((dir_62726 * (u_62727 - (j_62728 * 3.6))))); }); Value a2_62730 = get(get(K_62722, NM(99), SITE(95379)), NM(151), SITE(95380));
(void)({ Value t142721 = get(K_62722, NM(99), SITE(95381)); ({ const double t142720 = (num(a2_62730) * num(({ const Value t142719[] = {Value(std::fabs(u_62727)), Value(32.0), Value(27.0)}; call(G.ease_28, undefined, t142719, uint32_t(3)); }))); set(t142721, NM(151), Value(t142720), SITE(95382)); t142720; }); });
(void)({ const Value t142722 = K_62722; ({ const Value t142723[] = {X_62729, get(q2_62723, NM(74), SITE(95383)), ({ Obj* t142724 = object(3); copyInto(t142724, ({ const Value t142725 = K_62722; ({ const Value t142726[] = {({ Value t142727 = get(q2_62723, NM(78), SITE(95384)); add(t142727, Value(j_62728)); })}; invoke(t142725, NM(323), SITE(95385), t142726, uint32_t(1)); }); })); t142724->put(NM(79), Value(((u_62727 * 4.0) + j_62728))); t142724->put(NM(85), Value(dir_62726)); Value{t142724}; })}; invoke(t142722, NM(96), SITE(95386), t142723, uint32_t(3)); }); });
const Value t142729 = listOf(({ const Value t142728[] = {K_62722, X_62729, get(q2_62723, NM(74), SITE(95387))}; call(G.foot4_1958, undefined, t142728, uint32_t(3)); })); Value x_62731 = element(t142729, 0.0); Value y_62732 = element(t142729, 1.0); Value m3_62733 = element(t142729, 2.0); Value P14_62734 = ({ const Value t142730[] = {K_62722, x_62731, y_62732, m3_62733, get(T4_62724, NM(196), SITE(95388)), Value(dir_62726)}; call(G.pen4_1916, undefined, t142730, uint32_t(6)); }); double b_62735 = (0.05 * std::sin(((u_62727 * 8.0) + j_62728)));
if (less(m3_62733, Value(3.0), 1)) {
{
(void)({ const Value t142731 = P14_62734; ({ const Value t142732[] = {listed({listed({Value((-1.0)), Value((1.3 + b_62735))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_62735))})}), null, ({ const Value t142733 = T4_62724; ({ const Value t142734[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t142733, NM(134), SITE(95389), t142734, uint32_t(1)); }); })}; invoke(t142731, NM(456), SITE(95390), t142732, uint32_t(3)); }); });
for (Walk t142735(listed({Value((-1.0)), Value(1.0)})); t142735.next();) { Value d_62736 = t142735.now();
{
(void)({ const Value t142736 = P14_62734; ({ const Value t142737[] = {listed({listed({listed({d_62736, Value((1.3 + b_62735))}), listed({Value((num(d_62736) - 0.24)), Value((0.6 + b_62735))})}), listed({listed({d_62736, Value((1.3 + b_62735))}), listed({add(d_62736, Value(0.24)), Value((0.6 + b_62735))})})}), get(T4_62724, NM(196), SITE(95391)), Value(0.7)}; invoke(t142736, NM(205), SITE(95392), t142737, uint32_t(3)); }); });
(void)({ const Value t142738 = P14_62734; ({ const Value t142739[] = {listed({listed({Value((num(d_62736) - 0.3)), Value((0.62 + b_62735))}), listed({Value((num(d_62736) - 0.22)), Value((0.24 + b_62735))}), listed({add(d_62736, Value(0.22)), Value((0.24 + b_62735))}), listed({add(d_62736, Value(0.3)), Value((0.62 + b_62735))})}), ({ const Value t142740 = T4_62724; ({ const Value t142741[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t142740, NM(134), SITE(95393), t142741, uint32_t(1)); }); })}; invoke(t142738, NM(203), SITE(95394), t142739, uint32_t(2)); }); });
(void)({ const Value t142742 = P14_62734; ({ const Value t142743[] = {({ const Value t142744[] = {add(get(q2_62723, NM(78), SITE(95395)), d_62736), d_62736, Value((0.74 + b_62735)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t142744, uint32_t(7)); }), ({ const Value t142745 = T4_62724; ({ const Value t142746[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t142745, NM(134), SITE(95396), t142746, uint32_t(1)); }); })}; invoke(t142742, NM(203), SITE(95397), t142743, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t142747 = a2_62730; set(get(K_62722, NM(99), SITE(95398)), NM(151), t142747, SITE(95399)); t142747; });
}
} }
return undefined;
}
// tapper 71444
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value K_62816 = c[0]; Value q2_62817 = c[1]; Value T4_62818 = c[2]; 
Value f3_62819 = get(T4_62818, NM(134), SITE(95562)); const Value t142986 = K_62816; needObject(t142986); Value L2_62820 = get(t142986, NM(190), SITE(95563)); const Value t142988 = listOf(({ const Value t142987[] = {K_62816, get(q2_62817, NM(81), SITE(95564)), get(q2_62817, NM(74), SITE(95565))}; call(G.foot4_1958, undefined, t142987, uint32_t(3)); })); Value x_62821 = element(t142988, 0.0); Value y_62822 = element(t142988, 1.0); Value m3_62823 = element(t142988, 2.0); Value P14_62824 = ({ const Value t142989[] = {K_62816, x_62821, y_62822, m3_62823, get(T4_62818, NM(196), SITE(95566))}; call(G.pen4_1916, undefined, t142989, uint32_t(5)); });
(void)({ const Value t142990 = K_62816; ({ const Value t142991[] = {get(q2_62817, NM(81), SITE(95567)), get(q2_62817, NM(74), SITE(95568)), ({ Obj* t142992 = object(4); copyInto(t142992, ({ const Value t142993 = K_62816; ({ const Value t142994[] = {get(q2_62817, NM(78), SITE(95569))}; invoke(t142993, NM(323), SITE(95570), t142994, uint32_t(1)); }); })); t142992->put(NM(84), TX(608)); t142992->put(NM(85), Value(1.0)); t142992->put(NM(115), Value(1.0)); Value{t142992}; })}; invoke(t142990, NM(96), SITE(95571), t142991, uint32_t(3)); }); });
(void)({ const Value t142995 = P14_62824; ({ const Value t142996[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t142997[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_62819, undefined, t142997, uint32_t(1)); })}; invoke(t142995, NM(203), SITE(95572), t142996, uint32_t(2)); }); });
(void)({ const Value t142998 = P14_62824; ({ const Value t142999[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t143000[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_62819, undefined, t143000, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_62823))))}; invoke(t142998, NM(205), SITE(95573), t142999, uint32_t(3)); }); });
{ double e_62825 = 0.0;
for (; (e_62825 < 6.0); (e_62825 = (e_62825 + 1.0))) {
(void)({ const Value t143002 = P14_62824; ({ const Value t143003[] = {Value(((-1.7) + (e_62825 * 1.0))), Value(({ double t143006 = (9.9 + (1.5 * std::sin((((e_62825 + 0.5) / 6.0) * M_PI)))); (t143006 + (0.4 * num(({ const Value t143004 = T4_62818; ({ const Value t143005[] = {Value((20.0 + e_62825))}; invoke(t143004, NM(97), SITE(95574), t143005, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t143007 = T4_62818; ({ const Value t143008[] = {Value((30.0 + e_62825))}; invoke(t143007, NM(97), SITE(95575), t143008, uint32_t(1)); }); }))))), ({ const Value t143009[] = {listed({Value(72.0), Value(104.0), Value(52.0)})}; call(f3_62819, undefined, t143009, uint32_t(1)); }), Value(false)}; invoke(t143002, NM(207), SITE(95576), t143003, uint32_t(5)); }); });
} }
(void)({ const Value t143010 = P14_62824; ({ const Value t143011[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t143012[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_62819, undefined, t143012, uint32_t(1)); }), Value(1.4)}; invoke(t143010, NM(205), SITE(95577), t143011, uint32_t(3)); }); });
(void)({ const Value t143013 = P14_62824; ({ const Value t143014[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t143015[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_62819, undefined, t143015, uint32_t(1)); })}; invoke(t143013, NM(204), SITE(95578), t143014, uint32_t(5)); }); });
(void)({ const Value t143016 = P14_62824; ({ const Value t143017[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t143018[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_62819, undefined, t143018, uint32_t(1)); })}; invoke(t143016, NM(203), SITE(95579), t143017, uint32_t(2)); }); });
if (less(({ const Value t143019 = T4_62818; ({ const Value t143020[] = {Value(1.0)}; invoke(t143019, NM(97), SITE(95580), t143020, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t143021 = K_62816; ({ const Value t143022[] = {made(SHAPE(415), {TX(1143), Value((num(get(q2_62817, NM(81), SITE(95581))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t143024 = G.BIKES_1969; element(t143024, ({ double t143023 = Jmod(num(get(q2_62817, NM(78), SITE(95582))), 7.0); (t143023 + ((Jmod(num(get(q2_62817, NM(78), SITE(95583))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_62817, NM(74), SITE(95584)), ({ const Value t143025[] = {K_62816, q2_62817}; call(G.verge3_2012, undefined, t143025, uint32_t(2)); })}; invoke(t143021, NM(1442), SITE(95585), t143022, uint32_t(3)); }); });
}
if (less(get(L2_62820, NM(179), SITE(95586)), Value(0.01), 1)) {
{
(void)({ const Value t143026[] = {K_62816, ({ const Value t143027 = P14_62824; ({ const Value t143028[] = {Value(0.55)}; invoke(t143027, NM(76), SITE(95587), t143028, uint32_t(1)); }); }), ({ const Value t143029 = P14_62824; ({ const Value t143030[] = {Value(1.3)}; invoke(t143029, NM(198), SITE(95588), t143030, uint32_t(1)); }); }), Value((1.9 * num(m3_62823))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L2_62820, NM(179), SITE(95589)))))}; call(G.glow2_1917, undefined, t143026, uint32_t(6)); });
(void)({ const Value t143031[] = {K_62816, P14_62824, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_1966, undefined, t143031, uint32_t(6)); });
}
}
return undefined;
}
// latex 71460
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value K_62826 = c[0]; Value q2_62827 = c[1]; Value T4_62828 = c[2]; 
Value P14_62829 = ({ const Value t143032[] = {K_62826, get(T4_62828, NM(0), SITE(95590)), get(T4_62828, NM(33), SITE(95591)), get(T4_62828, NM(191), SITE(95592)), get(T4_62828, NM(196), SITE(95593))}; call(G.pen4_1916, undefined, t143032, uint32_t(5)); }); Value f3_62830 = get(T4_62828, NM(134), SITE(95594));
(void)({ const double t143033 = 0.9; set(get(K_62826, NM(99), SITE(95595)), NM(135), Value(t143033), SITE(95596)); t143033; });
(void)({ const Value t143034 = P14_62829; ({ const Value t143035[] = {({ const Value t143038 = ({ const Value t143036 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t143037[] = {Value(function(w10116, "", 1, {}, 2))}; invoke(t143036, NM(41), SITE(95597), t143037, uint32_t(1)); }); }); ({ const Value t143039[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t143038, NM(360), SITE(95598), t143039, uint32_t(1)); }); }), ({ const Value t143040[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_62830, undefined, t143040, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62828, NM(191), SITE(95599))))))}; invoke(t143034, NM(205), SITE(95600), t143035, uint32_t(3)); }); });
{ double j_62832 = 0.0;
for (; (j_62832 < 2.0); (j_62832 = (j_62832 + 1.0))) {
{ double e_62833 = 0.0;
for (; (e_62833 < 11.0); (e_62833 = (e_62833 + 1.0))) {
{
double a2_62834 = ((-3.4) + (e_62833 * 0.62)); double s2_62835 = (0.03 * std::sin(({ double t143043 = (num(get(K_62826, NM(94), SITE(95601))) * 1.4); (t143043 + e_62833); })));
(void)({ const Value t143044 = P14_62829; ({ const Value t143045[] = {listed({listed({Value(a2_62834), Value((1.88 - (j_62832 * 0.9)))}), listed({Value((a2_62834 + 0.48)), Value((1.88 - (j_62832 * 0.9)))}), listed({Value(((a2_62834 + 0.48) + s2_62835)), Value((1.12 - (j_62832 * 0.9)))}), listed({Value((a2_62834 + s2_62835)), Value((1.12 - (j_62832 * 0.9)))})}), ({ const Value t143046[] = {((double(i32(num(({ double t143048 = e_62833; add(Value(t143048), get(q2_62827, NM(78), SITE(95602))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t143047 = e_62833; (t143047 + j_62832); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_62830, undefined, t143046, uint32_t(1)); })}; invoke(t143044, NM(203), SITE(95603), t143045, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t143049 = K_62826; ({ const Value t143050[] = {add(get(q2_62827, NM(81), SITE(95604)), Value(4.7)), get(q2_62827, NM(74), SITE(95605)), ({ Obj* t143051 = object(3); copyInto(t143051, ({ const Value t143052 = K_62826; ({ const Value t143053[] = {get(q2_62827, NM(78), SITE(95606))}; invoke(t143052, NM(323), SITE(95607), t143053, uint32_t(1)); }); })); t143051->put(NM(84), TX(638)); t143051->put(NM(85), Value((-1.0))); Value{t143051}; })}; invoke(t143049, NM(96), SITE(95608), t143050, uint32_t(3)); }); });
return undefined;
}
// flip 71649
Value w10131(const Call& c) { (void)c;     Value T4_62947 = c[0]; Value t143337 = c[1]; if (t143337.undef()) t143337 = Value(1.0); Value n3_62948 = t143337; 
return Value((less(({ const Value t143338 = T4_62947; ({ const Value t143339[] = {n3_62948}; invoke(t143338, NM(97), SITE(95807), t143339, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// function 72670
Value w10210(const Call& c) { (void)c;     Value __63492 = c[0]; Value e_63493 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_63493) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_63493) * 3.44))), Value(14.6)})});
}
// function 72757
Value w10218(const Call& c) { (void)c;   const Value K_63536 = c.fn->held_()[0]; const Value i_63537 = c.fn->held_()[1]; const Value P14_63539 = c.fn->held_()[2];   
(void)({ const Value t145111 = K_63536; ({ const Value t145112[] = {TX(958), ({ Value t145113 = get(i_63537, NM(81), SITE(96773)); add(t145113, Value((num(get(P14_63539, NM(85), SITE(96774))) * 13.0))); }), Value((num(get(i_63537, NM(74), SITE(96775))) - 0.5)), made(SHAPE(1647), {Value(1.0), get(K_63536, NM(94), SITE(96776)), TX(7330), Value(0.86)})}; invoke(t145111, NM(914), SITE(96777), t145112, uint32_t(4)); }); });
(void)({ const Value t145114 = K_63536; ({ const Value t145115[] = {TX(958), ({ Value t145116 = get(i_63537, NM(81), SITE(96778)); add(t145116, Value((num(get(P14_63539, NM(85), SITE(96779))) * 16.6))); }), Value((num(get(i_63537, NM(74), SITE(96780))) - 0.5)), made(SHAPE(1648), {Value((-1.0)), add(get(K_63536, NM(94), SITE(96781)), Value(2.0)), TX(6122), Value(0.86), Value(0.7)})}; invoke(t145114, NM(914), SITE(96782), t145115, uint32_t(4)); }); });
(void)({ double t145118 = ({ Value t145117 = get(i_63537, NM(81), SITE(96783)); (num(t145117) - (num(get(P14_63539, NM(85), SITE(96784))) * 4.0)); }); double t145119 = (num(get(i_63537, NM(74), SITE(96785))) - 1.0); Value t145120 = get(i_63537, NM(72), SITE(96786)); f2733(K_63536, Value(t145118), Value(t145119), t145120, get(P14_63539, NM(85), SITE(96787)), undefined); });
(void)({ double t145122 = ({ Value t145121 = get(i_63537, NM(81), SITE(96788)); (num(t145121) - (num(get(P14_63539, NM(85), SITE(96789))) * 5.4)); }); double t145123 = (num(get(i_63537, NM(74), SITE(96790))) - 1.0); Value t145124 = add(get(i_63537, NM(72), SITE(96791)), Value(1.0)); f2733(K_63536, Value(t145122), Value(t145123), t145124, Value((-num(get(P14_63539, NM(85), SITE(96792))))), undefined); });
return undefined;
}
// species 73241
Value w10281(const Call& c) { (void)c;     Value r_63886 = c[0]; Value d_63887 = c[1]; 
return (less(r_63886, Value(0.3), 0) ? listed({TX(61), Value(5.0), Value(10.0)}) : (less(r_63886, Value(0.5), 0) ? listed({TX(1894), Value(3.0), Value(6.5)}) : (less(r_63886, Value(0.56), 0) ? listed({TX(7228), Value(6.0), Value(11.0)}) : (less(r_63886, Value((0.6 + (num(d_63887) * 0.02))), 0) ? listed({TX(7359), Value(6.0), Value(10.0)}) : (less(r_63886, Value(0.84), 0) ? listed({TX(1568), Value(0.5), Value(1.2)}) : listed({TX(7360), Value(1.6), Value(3.6)}))))));
}
// kinds 74682
Value w10369(const Call& c) { Globals& G = *now_; (void)c;     Value R3_64082 = c[0]; 
return ({ Value t146290 = G.POOL_2105; element(t146290, (equal(get(R3_64082, NM(351), SITE(97508)), TX(16)) ? TX(26) : ({ const Value t146289 = get(R3_64082, NM(351), SITE(97506)); truthy(t146289) ? t146289 : (equal(get(R3_64082, NM(18), SITE(97507)), TX(7373)) ? TX(97) : TX(26)); }))); });
}
// soft4 75893
Value w10461(const Call& c) { Globals& G = *now_; (void)c;     Value f3_64454 = c[0]; 
return ({ const Value t146948 = global(NM(2), SITE(97839)); ({ const Value t146949[] = {({ const Value t146950[] = {Value(5.0), f3_64454}; call(G.set6_1924, undefined, t146950, uint32_t(2)); }), made(SHAPE(773), {Value(true)})}; invoke(t146948, NM(400), SITE(97840), t146949, uint32_t(2)); }); });
}
// levOf 78244
Value w10661(const Call& c) { (void)c;     Value K_65771 = c[0]; Value X_65772 = c[1]; 
return ({ Value t150886 = ({ const Value t150883 = ({ const Value t150882 = ({ Value t150875; t150875 = ({ const Value t150877 = get(({ Value t150876 = get(K_65771, NM(344), SITE(100261)); element(t150876, get(K_65771, NM(345), SITE(100262))); }), NM(394), SITE(100263)); if (t150877.none()) goto L150874; get(t150877, NM(395), SITE(100264)); }); L150874: t150875; }); truthy(t150882) ? t150882 : ({ Value t150879; t150879 = ({ const Value t150881 = get(({ Value t150880 = get(K_65771, NM(344), SITE(100265)); element(t150880, get(K_65771, NM(347), SITE(100266))); }), NM(394), SITE(100267)); if (t150881.none()) goto L150878; get(t150881, NM(395), SITE(100268)); }); L150878: t150879; }); }); truthy(t150883) ? t150883 : Value(0.0); }); add(t150886, Value(Jmax(0.0, (num(({ const Value t150884 = get(K_65771, NM(90), SITE(100269)); ({ const Value t150885[] = {X_65772}; invoke(t150884, NM(338), SITE(100270), t150885, uint32_t(1)); }); })) - 5.5)))); });
}
// function 78947
Value w10682(const Call& c) { (void)c;     Value __65923 = c[0]; Value e_65924 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_65924), 4.0) * 5.5))), Value(((num(e_65924) * 3.4) + 2.0))});
}
// feedstore 79324
Value w10712(const Call& c) { Globals& G = *now_; (void)c;     Value K_66155 = c[0]; Value i_66156 = c[1]; Value T4_66157 = c[2]; 
Value P14_66158 = ({ const Value t152149[] = {K_66155, T4_66157}; call(G.P04_2217, undefined, t152149, uint32_t(2)); }); const Value t152150 = T4_66157; needObject(t152150); Value mat5_66159 = get(t152150, NM(197), SITE(100941)); Value r_66160 = get(t152150, NM(97), SITE(100942)); double k_66161 = Jmod(num(get(i_66156, NM(72), SITE(100943))), 3.0); Value wall4_66162 = ({ const Value t152151[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_66161)}; call(mat5_66159, undefined, t152151, uint32_t(1)); }); Value w_66163 = ({ const Value t152152[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_66159, undefined, t152152, uint32_t(1)); });
(void)({ const Value t152153 = P14_66158; ({ const Value t152154[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_66162}; invoke(t152153, NM(204), SITE(100944), t152154, uint32_t(5)); }); });
(void)({ const Value t152155 = P14_66158; ({ const Value t152156[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_66162}; invoke(t152155, NM(204), SITE(100945), t152156, uint32_t(5)); }); });
(void)({ const Value t152157 = P14_66158; ({ const Value t152158[] = {TX(7595), Value(0.0), Value(5.8), Value(1.5), w_66163}; invoke(t152157, NM(60), SITE(100946), t152158, uint32_t(5)); }); });
(void)({ const Value t152159 = P14_66158; ({ const Value t152160[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t152161[] = {G.TIN4_2215}; call(mat5_66159, undefined, t152161, uint32_t(1)); })}; invoke(t152159, NM(203), SITE(100947), t152160, uint32_t(2)); }); });
(void)({ const Value t152162 = P14_66158; ({ const Value t152163[] = {({ const Value t152164 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t152165[] = {Value(function(w10713, "", 1, {}, 2))}; invoke(t152164, NM(41), SITE(100948), t152165, uint32_t(1)); }); }), w_66163, Value(1.6)}; invoke(t152162, NM(205), SITE(100949), t152163, uint32_t(3)); }); });
for (Walk t152166(listed({Value((-11.0)), Value(4.4)})); t152166.next();) { Value x_66165 = t152166.now();
(void)({ const Value t152167 = P14_66158; ({ const Value t152168[] = {x_66165, Value(0.9), Value(5.0), Value(1.8), ({ const Value t152169[] = {K_66155, ({ const Value t152170[] = {add(x_66165, Value(20.0))}; call(r_66160, undefined, t152170, uint32_t(1)); })}; call(G.pane3_1915, undefined, t152169, uint32_t(2)); })}; invoke(t152167, NM(204), SITE(100950), t152168, uint32_t(5)); }); });
}
(void)({ const Value t152171 = P14_66158; ({ const Value t152172[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t152173[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_66159, undefined, t152173, uint32_t(1)); })}; invoke(t152171, NM(204), SITE(100951), t152172, uint32_t(5)); }); });
{ double e_66166 = 0.0;
for (; (e_66166 < 6.0); (e_66166 = (e_66166 + 1.0))) {
(void)({ const Value t152175 = P14_66158; ({ const Value t152176[] = {Value((14.6 + (Jmod(e_66166, 3.0) * 1.5))), Value((double(i32((e_66166 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t152177[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_66159, undefined, t152177, uint32_t(1)); })}; invoke(t152175, NM(204), SITE(100952), t152176, uint32_t(5)); }); });
} }
{ double e_66167 = 0.0;
for (; (e_66167 < 4.0); (e_66167 = (e_66167 + 1.0))) {
(void)({ const Value t152179 = P14_66158; ({ const Value t152180[] = {Value(((-6.0) + (e_66167 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_66167) & i32(1.0))))), ({ const Value t152181[] = {(truthy(double(i32(e_66167) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_66159, undefined, t152181, uint32_t(1)); })}; invoke(t152179, NM(204), SITE(100953), t152180, uint32_t(5)); }); });
} }
(void)({ const Value t152182 = K_66155; ({ const Value t152183[] = {TX(958), get(i_66156, NM(81), SITE(100954)), get(i_66156, NM(74), SITE(100955)), made(SHAPE(1677), {({ const Value t152184 = P14_66158; ({ const Value t152185[] = {Value(7.8)}; invoke(t152184, NM(198), SITE(100956), t152185, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6309), TX(7596), Value(0.8)})}; invoke(t152182, NM(914), SITE(100957), t152183, uint32_t(4)); }); });
(void)({ const Value t152186[] = {K_66155, made(SHAPE(415), {TX(1267), Value((num(get(i_66156, NM(81), SITE(100958))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t152187 = G.COATS4_2158; element(t152187, Jmod(num(get(i_66156, NM(72), SITE(100959))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66156, NM(74), SITE(100960))) - 2.0)), Value(function(w10714, "", 1, {K_66155, i_66156}, 2))}; call(G.park_2157, undefined, t152186, uint32_t(4)); });
if (truthy(({ const Value t152188[] = {K_66155}; call(G.day13_2222, undefined, t152188, uint32_t(1)); }))) {
(void)({ const Value t152189 = K_66155; ({ const Value t152190[] = {add(get(i_66156, NM(81), SITE(100961)), Value(13.6)), Value((num(get(i_66156, NM(74), SITE(100962))) - 1.6)), ({ Obj* t152191 = object(3); copyInto(t152191, ({ const Value t152192 = K_66155; ({ const Value t152193[] = {get(i_66156, NM(72), SITE(100963))}; invoke(t152192, NM(323), SITE(100964), t152193, uint32_t(1)); }); })); t152191->put(NM(84), TX(608)); t152191->put(NM(85), Value(1.0)); Value{t152191}; })}; invoke(t152189, NM(96), SITE(100965), t152190, uint32_t(3)); }); });
}
(void)({ const Value t152194[] = {K_66155, P14_66158, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152194, uint32_t(6)); });
return undefined;
}
// sugarmill 79563
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value K_66359 = c[0]; Value i_66360 = c[1]; Value T4_66361 = c[2]; 
Value P14_66362 = ({ const Value t152764[] = {K_66359, T4_66361}; call(G.P04_2217, undefined, t152764, uint32_t(2)); }); const Value t152765 = T4_66361; needObject(t152765); Value mat5_66363 = get(t152765, NM(197), SITE(101275)); Value r_66364 = get(t152765, NM(97), SITE(101276)); Value m3_66365 = get(t152765, NM(191), SITE(101277)); Value w_66366 = ({ const Value t152766[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_66363, undefined, t152766, uint32_t(1)); }); Value dk_66367 = ({ const Value t152767[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_66363, undefined, t152767, uint32_t(1)); }); Value on13_66368 = ({ const Value t152768[] = {K_66359}; call(G.season2_2221, undefined, t152768, uint32_t(1)); });
(void)({ const Value t152769 = P14_66362; ({ const Value t152770[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_66366}; invoke(t152769, NM(204), SITE(101278), t152770, uint32_t(5)); }); });
(void)({ const Value t152771 = P14_66362; ({ const Value t152772[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_66367}; invoke(t152771, NM(203), SITE(101279), t152772, uint32_t(2)); }); });
(void)({ const Value t152773 = P14_66362; ({ const Value t152774[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_66366}; invoke(t152773, NM(204), SITE(101280), t152774, uint32_t(5)); }); });
(void)({ const Value t152775 = P14_66362; ({ const Value t152776[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_66367}; invoke(t152775, NM(204), SITE(101281), t152776, uint32_t(5)); }); });
(void)({ const Value t152777 = P14_66362; ({ const Value t152778[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t152779[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_66363, undefined, t152779, uint32_t(1)); })}; invoke(t152777, NM(204), SITE(101282), t152778, uint32_t(5)); }); });
(void)({ const Value t152780 = P14_66362; ({ const Value t152781[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_66367}; invoke(t152780, NM(203), SITE(101283), t152781, uint32_t(2)); }); });
{ double e_66369 = 0.0;
for (; (e_66369 < 14.0); (e_66369 = (e_66369 + 1.0))) {
(void)({ const Value t152783 = P14_66362; ({ const Value t152784[] = {Value(((-66.0) + (e_66369 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t152785[] = {K_66359, ({ const Value t152786[] = {Value(e_66369)}; call(r_66364, undefined, t152786, uint32_t(1)); })}; call(G.pane3_1915, undefined, t152785, uint32_t(2)); }), Value(less(m3_66365, Value(1.0), 1))}; invoke(t152783, NM(204), SITE(101284), t152784, uint32_t(6)); }); });
} }
(void)({ const Value t152787[] = {K_66359, P14_66362, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_66360, NM(72), SITE(101285)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2226, undefined, t152787, uint32_t(12)); });
for (Walk t152788(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t152788.next();) { const Value t152789 = listOf(t152788.now()); Value x_66370 = element(t152789, 0.0); Value H5_66371 = element(t152789, 1.0);
{
(void)({ const Value t152790 = P14_66362; ({ const Value t152791[] = {listed({listed({Value((num(x_66370) - 1.8)), Value(16.0)}), listed({Value((num(x_66370) - 1.4)), H5_66371}), listed({add(x_66370, Value(1.4)), H5_66371}), listed({add(x_66370, Value(1.8)), Value(16.0)})}), ({ const Value t152792[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_66363, undefined, t152792, uint32_t(1)); })}; invoke(t152790, NM(203), SITE(101286), t152791, uint32_t(2)); }); });
(void)({ const Value t152793 = P14_66362; ({ const Value t152794[] = {Value((num(x_66370) - 1.6)), Value((num(H5_66371) - 4.0)), Value(3.2), Value(2.0), ({ const Value t152795[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_66363, undefined, t152795, uint32_t(1)); }), Value(false)}; invoke(t152793, NM(204), SITE(101287), t152794, uint32_t(6)); }); });
if (less(on13_66368, Value(0.1), 1)) {
{ double e_66372 = 0.0;
for (; (e_66372 < 6.0); (e_66372 = (e_66372 + 1.0))) {
{
Value u_66373 = ({ Value t152797 = get(K_66359, NM(94), SITE(101288)); double t152798 = e_66372; f45(t152797, 0.05, t152798, Value(6.0), Value((num(x_66370) * 0.01))); });
(void)({ Value t152809 = get(K_66359, NM(99), SITE(101289)); Value t152810 = ({ Value t152801 = ({ const Value t152799 = P14_66362; ({ const Value t152800[] = {x_66370}; invoke(t152799, NM(76), SITE(101290), t152800, uint32_t(1)); }); }); add(t152801, Value((((num(u_66373) * 34.0) + 2.0) * num(m3_66365)))); }); Value t152811 = ({ const Value t152802 = P14_66362; ({ const Value t152803[] = {({ Value t152804 = add(H5_66371, Value(3.0)); add(t152804, Value((num(u_66373) * 20.0))); })}; invoke(t152802, NM(198), SITE(101291), t152803, uint32_t(1)); }); }); double t152812 = ((2.4 + (8.0 * num(u_66373))) * num(m3_66365)); Value t152813 = ({ const Value t152805 = K_66359; ({ const Value t152806[] = {get(get(K_66359, NM(190), SITE(101292)), NM(238), SITE(101293)), G.WHITE16_2209, Value((0.5 * num(get(get(K_66359, NM(190), SITE(101294)), NM(223), SITE(101295)))))}; invoke(t152805, NM(189), SITE(101296), t152806, uint32_t(3)); }); }); double t152814 = ({ double t152808 = ({ double t152807 = (0.46 * num(on13_66368)); (t152807 * (1.0 - num(u_66373))); }); (t152808 * Jmin(1.0, (num(u_66373) * 8.0))); }); f52(t152809, t152810, t152811, t152812, t152813, Value(t152814), Value(e_66372)); });
}
} }
}
}
}
(void)({ const Value t152815 = P14_66362; ({ const Value t152816[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_66367, Value(Jmax(1.4, (1.4 * num(m3_66365))))}; invoke(t152815, NM(205), SITE(101297), t152816, uint32_t(3)); }); });
(void)({ const Value t152817 = P14_66362; ({ const Value t152818[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t152819[] = {listed({Value(88.0), Value(134.0), Value(104.0)})}; call(mat5_66363, undefined, t152819, uint32_t(1)); })}; invoke(t152817, NM(204), SITE(101298), t152818, uint32_t(5)); }); });
(void)({ const Value t152820 = P14_66362; ({ const Value t152821[] = {TX(7598), Value(58.0), Value(5.7), Value(1.7), ({ const Value t152822 = K_66359; ({ const Value t152823[] = {G.WHITE16_2209, Value(0.95)}; invoke(t152822, NM(188), SITE(101299), t152823, uint32_t(2)); }); })}; invoke(t152820, NM(60), SITE(101300), t152821, uint32_t(5)); }); });
if (less(on13_66368, Value(0.3), 1)) {
{ double e_66374 = 0.0;
for (; (e_66374 < 3.0); (e_66374 = (e_66374 + 1.0))) {
{
double x_66375 = (84.0 + (e_66374 * 17.0));
(void)({ const Value t152825 = P14_66362; ({ const Value t152826[] = {Value((x_66375 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t152827[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_66363, undefined, t152827, uint32_t(1)); })}; invoke(t152825, NM(204), SITE(101301), t152826, uint32_t(5)); }); });
(void)({ const Value t152828 = P14_66362; ({ const Value t152829[] = {listed({listed({Value((x_66375 - 6.0)), Value(4.2)}), listed({Value((x_66375 - 3.0)), Value(5.2)}), listed({Value((x_66375 + 3.0)), Value(5.4)}), listed({Value((x_66375 + 6.0)), Value(4.2)})}), ({ const Value t152830[] = {listed({Value(146.0), Value(146.0), Value(84.0)})}; call(mat5_66363, undefined, t152830, uint32_t(1)); })}; invoke(t152828, NM(203), SITE(101302), t152829, uint32_t(2)); }); });
(void)({ const Value t152831 = P14_66362; ({ const Value t152832[] = {Value((x_66375 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t152833[] = {({ Value t152834 = G.SHADE_2149; element(t152834, e_66374); })}; call(mat5_66363, undefined, t152833, uint32_t(1)); })}; invoke(t152831, NM(204), SITE(101303), t152832, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t152835[] = {K_66359, P14_66362, ({ const Value t152836 = global(NM(126), SITE(101304)); ({ const Value t152837[] = {made(SHAPE(9), {Value(10.0)}), Value(function(w10743, "", 2, {}, 2))}; invoke(t152836, NM(127), SITE(101305), t152837, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t152835, uint32_t(6)); });
if (less(get(get(K_66359, NM(190), SITE(101306)), NM(179), SITE(101307)), Value(0.01), 1)) {
(void)({ const Value t152838[] = {K_66359, ({ const Value t152839 = P14_66362; ({ const Value t152840[] = {Value(8.0)}; invoke(t152839, NM(76), SITE(101308), t152840, uint32_t(1)); }); }), ({ const Value t152841 = P14_66362; ({ const Value t152842[] = {Value(16.0)}; invoke(t152841, NM(198), SITE(101309), t152842, uint32_t(1)); }); }), Value((40.0 * num(m3_66365))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_66359, NM(190), SITE(101310)), NM(179), SITE(101311)))))}; call(G.glow2_1917, undefined, t152838, uint32_t(6)); });
}
return undefined;
}
// function 79965
Value w10784(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66637 = c.fn->held_()[0]; const Value u_66640 = c.fn->held_()[1]; const Value K_66636 = c.fn->held_()[2]; const Value T4_66638 = c.fn->held_()[3]; const Value f3_66639 = c.fn->held_()[4];   
{ double e_66642 = 0.0;
for (; (e_66642 < 5.0); (e_66642 = (e_66642 + 1.0))) {
{
double X_66643 = (num(({ Value t153715 = add(get(q2_66637, NM(81), SITE(101770)), u_66640); add(t153715, Value((e_66642 * 1.9))); })) - 4.0); Value P14_66644 = ({ const Value t153716[] = {K_66636, T4_66638, Value(X_66643), ({ Value t153717 = get(q2_66637, NM(74), SITE(101771)); add(t153717, Value((double(i32(e_66642) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2262, undefined, t153716, uint32_t(4)); }); Value c0_66645 = ({ const Value t153718[] = {({ Value t153720 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(150.0), Value(200.0), Value(96.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t153720, Jmod(double(i32(num(({ double t153719 = e_66642; add(Value(t153719), get(q2_66637, NM(78), SITE(101772))); }))) & i32(1023.0)), 5.0)); })}; call(f3_66639, undefined, t153718, uint32_t(1)); }); double b_66646 = (0.04 * std::sin(({ double t153721 = (num(get(K_66636, NM(94), SITE(101773))) * 1.4); (t153721 + e_66642); })));
(void)({ const Value t153722 = P14_66644; ({ const Value t153723[] = {listed({listed({Value((-0.8)), Value((0.1 + b_66646))}), listed({Value((-0.8)), Value((0.42 + b_66646)), Value(0.0), Value((0.42 + b_66646))}), listed({Value(0.8), Value((0.42 + b_66646)), Value(0.8), Value((0.1 + b_66646))}), listed({Value(0.7), Value(((-0.12) + b_66646)), Value(0.0), Value(((-0.12) + b_66646))}), listed({Value((-0.7)), Value(((-0.12) + b_66646)), Value((-0.8)), Value((0.1 + b_66646))})}), c0_66645}; invoke(t153722, NM(456), SITE(101774), t153723, uint32_t(2)); }); });
if ((e_66642 == 2.0)) {
{
(void)({ const Value t153724 = P14_66644; ({ const Value t153725[] = {Value((-0.32)), Value((0.3 + b_66646)), Value(0.64), Value(0.36), ({ const Value t153726[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_66639, undefined, t153726, uint32_t(1)); })}; invoke(t153724, NM(204), SITE(101775), t153725, uint32_t(5)); }); });
(void)({ const Value t153727 = P14_66644; ({ const Value t153728[] = {Value((-0.34)), Value((0.62 + b_66646)), Value(0.68), Value(0.1), ({ const Value t153729[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_66639, undefined, t153729, uint32_t(1)); })}; invoke(t153727, NM(204), SITE(101776), t153728, uint32_t(5)); }); });
continue;
}
}
Value sk_66647 = ({ const Value t153730[] = {({ Value t153731 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t153731, Jmod(e_66642, 3.0)); })}; call(f3_66639, undefined, t153730, uint32_t(1)); });
(void)({ const Value t153732 = P14_66644; ({ const Value t153733[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_66646))}), listed({Value(0.3), Value((0.42 + b_66646))}), listed({Value(1.0), Value((0.36 + b_66646))})})}), sk_66647, Value(Jmax(1.4, (0.18 * num(get(P14_66644, NM(191), SITE(101777))))))}; invoke(t153732, NM(205), SITE(101778), t153733, uint32_t(3)); }); });
(void)({ const Value t153734 = P14_66644; ({ const Value t153735[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_66646))}), listed({Value(0.12), Value((0.46 + b_66646))})})}), ({ const Value t153736[] = {({ Value t153738 = G.SHADE_2149; element(t153738, Jmod(double(i32(num(({ double t153737 = e_66642; add(Value(t153737), get(q2_66637, NM(78), SITE(101779))); }))) & i32(1023.0)), 6.0)); })}; call(f3_66639, undefined, t153736, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_66644, NM(191), SITE(101780))))))}; invoke(t153734, NM(205), SITE(101781), t153735, uint32_t(3)); }); });
(void)({ const Value t153739 = P14_66644; ({ const Value t153740[] = {Value((-0.62)), Value((0.6 + b_66646)), Value(0.14), sk_66647, Value(false)}; invoke(t153739, NM(207), SITE(101782), t153740, uint32_t(5)); }); });
(void)({ const Value t153741 = P14_66644; ({ const Value t153742[] = {listed({listed({Value((-0.86)), Value((0.66 + b_66646))}), listed({Value((-0.62)), Value((0.82 + b_66646))}), listed({Value((-0.4)), Value((0.66 + b_66646))})}), ({ const Value t153743[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_66639, undefined, t153743, uint32_t(1)); }), Value(false)}; invoke(t153741, NM(203), SITE(101783), t153742, uint32_t(3)); }); });
}
} }
return undefined;
}
// terrace3 80479
Value w10836(const Call& c) { Globals& G = *now_; (void)c;     Value K_66920 = c[0]; Value i_66921 = c[1]; Value X_66922 = c[2]; Value m3_66923 = c[3]; 

if ((less(f10837(Value(1.0), K_66920, i_66921), Value(0.62), 1) || less(get(get(K_66920, NM(91), SITE(102210)), NM(69), SITE(102211)), Value(0.4), 1))) {
return undefined;
}
Value mat5_66925 = ({ const Value t154466[] = {K_66920}; call(G.near6_1913, undefined, t154466, uint32_t(1)); }); Value P14_66926 = ({ const Value t154467[] = {K_66920, ({ const Value t154468 = K_66920; ({ const Value t154469[] = {X_66922, Value(56.6)}; invoke(t154468, NM(260), SITE(102212), t154469, uint32_t(2)); }); }), add(({ const Value t154470 = K_66920; ({ const Value t154471[] = {({ const Value t154472 = get(K_66920, NM(90), SITE(102213)); ({ const Value t154473[] = {add(X_66922, Value(9.0))}; invoke(t154472, NM(338), SITE(102214), t154473, uint32_t(1)); }); }), Value(56.6)}; invoke(t154470, NM(261), SITE(102215), t154471, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t154474 = get(K_66920, NM(154), SITE(102216)); (num(t154474) / num(add(Value(56.6), get(K_66920, NM(249), SITE(102217))))); })), ({ const Value t154475 = K_66920; ({ const Value t154476[] = {get(K_66920, NM(195), SITE(102218)), Value(0.7)}; invoke(t154475, NM(188), SITE(102219), t154476, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154467, uint32_t(5)); }); Value q2_66927 = ({ const Value t154477[] = {({ Value t154478 = G.SHADE_2149; element(t154478, double(i32((num(f10837(Value(2.0), K_66920, i_66921)) * 6.0)) | i32(0.0))); })}; call(mat5_66925, undefined, t154477, uint32_t(1)); });
(void)({ const double t154479 = 0.9; set(get(K_66920, NM(99), SITE(102220)), NM(135), Value(t154479), SITE(102221)); t154479; });
{ double e_66929 = 0.0;
for (; (e_66929 < 4.0); (e_66929 = (e_66929 + 1.0))) {
{
double a2_66930 = (2.4 + (e_66929 * 4.0));
(void)({ const Value t154481[] = {K_66920, P14_66926, Value(a2_66930), Value(2.5), q2_66927, Value(0.0)}; call(G.parasol2_2190, undefined, t154481, uint32_t(6)); });
(void)({ const Value t154482 = P14_66926; ({ const Value t154483[] = {Value((a2_66930 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t154484[] = {G.CREAM4_2270}; call(mat5_66925, undefined, t154484, uint32_t(1)); })}; invoke(t154482, NM(204), SITE(102222), t154483, uint32_t(5)); }); });
(void)({ const Value t154485 = P14_66926; ({ const Value t154486[] = {listed({listed({listed({Value(a2_66930), Value(0.0)}), listed({Value(a2_66930), Value(0.7)})})}), get(P14_66926, NM(196), SITE(102223)), Value(1.0)}; invoke(t154485, NM(205), SITE(102224), t154486, uint32_t(3)); }); });
if ((less(get(get(K_66920, NM(190), SITE(102225)), NM(321), SITE(102226)), Value((-22.0)), 1) && less(get(K_66920, NM(68), SITE(102227)), Value(8.0), 1))) {
{
for (Walk t154487(listed({Value((-1.0)), Value(1.0)})); t154487.next();) { Value d_66931 = t154487.now();
if (less(f10837(add(Value((10.0 + (e_66929 * 2.0))), d_66931), K_66920, i_66921), Value(0.72), 0)) {
(void)({ const Value t154488 = K_66920; ({ const Value t154489[] = {({ Value t154490 = add(X_66922, Value(a2_66930)); add(t154490, Value((num(d_66931) * 0.85))); }), Value(56.4), ({ Obj* t154491 = object(5); copyInto(t154491, ({ const Value t154492 = K_66920; ({ const Value t154493[] = {Value(double(i32(num(add(Value(({ double t154494 = (num(i_66921) * 11.0); (t154494 + (e_66929 * 2.0)); })), d_66931))) & i32(4095.0)))}; invoke(t154492, NM(323), SITE(102228), t154493, uint32_t(1)); }); })); t154491->put(NM(84), TX(847)); t154491->put(NM(512), TX(987)); t154491->put(NM(85), Value((-num(d_66931)))); t154491->put(NM(10), (less(d_66931, Value(0.0), 1) ? TX(606) : ({ 0.0; undefined; }))); Value{t154491}; })}; invoke(t154488, NM(96), SITE(102229), t154489, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t154495 = P14_66926; ({ const Value t154496[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t154497[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_66925, undefined, t154497, uint32_t(1)); })}; invoke(t154495, NM(203), SITE(102230), t154496, uint32_t(2)); }); });
(void)({ m3_66923; undefined; });
return undefined;
}
// species 80830
Value w10869(const Call& c) { (void)c;     Value r_67037 = c[0]; 
return (less(r_67037, Value(0.34), 0) ? listed({TX(7604), Value(6.0), Value(13.0)}) : (less(r_67037, Value(0.6), 0) ? listed({TX(1916), Value(4.0), Value(9.0)}) : (less(r_67037, Value(0.84), 0) ? listed({TX(7639), Value(1.4), Value(2.4)}) : listed({TX(1952), Value(2.0), Value(4.0)}))));
}
// species 81320
Value w10901(const Call& c) { (void)c;     Value r_67069 = c[0]; 
return (less(r_67069, Value(0.4), 0) ? listed({TX(1916), Value(6.0), Value(11.0)}) : (less(r_67069, Value(0.66), 0) ? listed({TX(7638), Value(3.0), Value(5.5)}) : (less(r_67069, Value(0.86), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(11.0)}))));
}
// box 81998
Value w10965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67276 = c[0]; Value y_67277 = c[1]; Value w_67278 = c[2]; Value h4_67279 = c[3]; Value v_67280 = c[4]; Value t155050 = c[5]; if (t155050.undef()) t155050 = Value(0.34); Value s2_67281 = t155050; 
const Value t155051 = self; needObject(t155051); Value c2_67282 = get(t155051, NM(99), SITE(102641));
if (truthy(v_67280)) {
{
(void)({ const Value t155056 = (!truthy(({ const Value t155054 = global(NM(126), SITE(102643)); ({ const Value t155055[] = {v_67280}; invoke(t155054, NM(1505), SITE(102644), t155055, uint32_t(1)); }); })) ? v_67280 : ({ const Value t155052 = self; ({ const Value t155053[] = {v_67280}; invoke(t155052, NM(524), SITE(102642), t155053, uint32_t(1)); }); })); set(c2_67282, NM(49), t155056, SITE(102645)); t155056; });
(void)({ const Value t155057 = c2_67282; ({ const Value t155058[] = {x_67276, y_67277, w_67278, h4_67279}; invoke(t155057, NM(235), SITE(102646), t155058, uint32_t(4)); }); });
}
}
if (truthy(s2_67281)) {
{
(void)({ const Value t155059 = self; ({ const Value t155060[] = {(equal(s2_67281, Value(true)) ? Value(0.34) : s2_67281)}; invoke(t155059, NM(196), SITE(102647), t155060, uint32_t(1)); }); });
(void)({ const Value t155061 = c2_67282; ({ const Value t155062[] = {x_67276, y_67277, w_67278, h4_67279}; invoke(t155061, NM(332), SITE(102648), t155062, uint32_t(4)); }); });
}
}
return undefined;
}
// kept 82097
Value w10973(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2368, NM(148), SITE(102719)), G.sum_2369});
}
// remember 83295
Value w11113(const Call& c) { Globals& G = *now_; (void)c;     Value w_68032 = c[0]; Value k_68033 = c[1]; Value make6_68034 = c[2]; 
Value m3_68035 = ({ const Value t156680 = G.places_2419; ({ const Value t156681[] = {w_68032}; invoke(t156680, NM(147), SITE(103471), t156681, uint32_t(1)); }); });
if (!truthy(m3_68035)) {
(void)({ const Value t156682 = G.places_2419; ({ const Value t156683[] = {w_68032, (m3_68035 = construct(global(NM(369), SITE(103472)), nullptr, uint32_t(0)))}; invoke(t156682, NM(150), SITE(103473), t156683, uint32_t(2)); }); });
}
Value q2_68036 = ({ const Value t156684 = m3_68035; ({ const Value t156685[] = {k_68033}; invoke(t156684, NM(147), SITE(103474), t156685, uint32_t(1)); }); });
if (!truthy(q2_68036)) {
{
if (less(get(m3_68035, NM(148), SITE(103475)), Value(24.0), 1)) {
(void)({ const Value t156686 = m3_68035; ({ const Value t156687[] = {get(({ const Value t156689 = ({ const Value t156688 = m3_68035; invoke(t156688, NM(415), SITE(103476), nullptr, uint32_t(0)); }); invoke(t156689, NM(469), SITE(103477), nullptr, uint32_t(0)); }), NM(470), SITE(103478))}; invoke(t156686, NM(471), SITE(103479), t156687, uint32_t(1)); }); });
}
(void)({ const Value t156690 = m3_68035; ({ const Value t156691[] = {k_68033, (q2_68036 = call(make6_68034, undefined, nullptr, uint32_t(0)))}; invoke(t156690, NM(150), SITE(103480), t156691, uint32_t(2)); }); });
}
}
return q2_68036;
}
// more 83986
Value w11146(const Call& c) { (void)c;     Value K_68114 = c[0]; Value Q_68115 = c[1]; Value U2_68116 = c[2]; 
return f2976(K_68114, Q_68115, 52.0, U2_68116);
}
// sum2 85647
Value w11212(const Call& c) { (void)c;     Value q2_68333 = c[0]; 
return Value(Jmod(Jround(num(get(q2_68333, NM(100), SITE(103854)))), 1000.0));
}
// arc2 86137
Value f11242(double k_68426, double a2_68427, Value c2_68415, Value X_68418, double R3_68420, Value y_68422, double H5_68421) { if (missing(a2_68427)) a2_68427 = 0.0; 
(void)({ const Value t157507 = c2_68415; invoke(t157507, NM(132), SITE(103973), nullptr, uint32_t(0)); });
{ double e_68428 = 0.0;
for (; (e_68428 <= 28.0); (e_68428 = (e_68428 + 1.0))) {
{
double u_68429 = (M_PI * (1.0 - (e_68428 / 28.0)));
(void)({ const Value t157509 = c2_68415; ({ const Value t157510[] = {add(X_68418, Value(((std::cos(u_68429) * R3_68420) * k_68426))), Value(((num(y_68422) - ((Jpow(std::sin(u_68429), 0.86) * H5_68421) * k_68426)) + a2_68427))}; invoke(t157509, NM(138), SITE(103974), t157510, uint32_t(2)); }); });
}
} }
(void)({ const Value t157511 = c2_68415; invoke(t157511, NM(137), SITE(103975), nullptr, uint32_t(0)); });
return undefined;
}
// soft6 88391
Value w11421(const Call& c) { Globals& G = *now_; (void)c;     Value K_69409 = c[0]; Value r_69410 = c[1]; Value q2_69411 = c[2]; Value a2_69412 = c[3]; 
Value key7_69413 = ({ const Value t160093 = ({ const Value t160091 = q2_69411; ({ const Value t160092[] = {Value(function(w11422, "", 1, {}, 2))}; invoke(t160091, NM(41), SITE(105489), t160092, uint32_t(1)); }); }); invoke(t160093, NM(42), SITE(105490), nullptr, uint32_t(0)); });
Value t_69414 = ({ const Value t160094 = G.SOFT2_2642; ({ const Value t160095[] = {key7_69413}; invoke(t160094, NM(147), SITE(105491), t160095, uint32_t(1)); }); });
if (({ Value t160096 = t_69414; equal(t160096, ({ 0.0; undefined; })); })) {
{
(void)(t_69414 = null);
Value o_69418 = (equal(Value(kindOf(globalOr(NM(30)))), TX(24)) ? null : ({ const Value t160097 = global(NM(30), SITE(105492)); ({ const Value t160098[] = {TX(303)}; invoke(t160097, NM(591), SITE(105493), t160098, uint32_t(1)); }); }));
if (truthy(o_69418)) {
{
(void)({ const double t160100 = ({ const double t160099 = 48.0; set(o_69418, NM(338), Value(t160099), SITE(105494)); t160099; }); set(o_69418, NM(51), Value(t160100), SITE(105495)); t160100; });
Value g2_69419 = ({ Value t160102; t160102 = ({ const Value t160103 = o_69418; const Value t160104 = get(t160103, NM(592), SITE(105496)); if (t160104.none()) goto L160101; ({ const Value t160105[] = {TX(304)}; call(t160104, t160103, t160105, uint32_t(1)); }); }); L160101: t160102; }); Value l_69420 = ({ Value t160107; t160107 = ({ const Value t160108 = g2_69419; if (t160108.none()) goto L160106; const Value t160109 = get(t160108, NM(236), SITE(105497)); if (t160109.none()) goto L160106; ({ const Value t160110[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t160109, t160108, t160110, uint32_t(6)); }); }); L160106: t160107; });
if (truthy(({ const Value t160114 = ({ Value t160112; t160112 = ({ const Value t160113 = l_69420; if (t160113.none()) goto L160111; get(t160113, NM(226), SITE(105498)); }); L160111: t160112; }); !truthy(t160114) ? t160114 : get(get(K_69409, NM(99), SITE(105499)), NM(2743), SITE(105500)); }))) {
{
for (Walk t160115(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t160115.next();) { const Value t160116 = listOf(t160115.now()); Value u_69421 = element(t160116, 0.0); Value v_69422 = element(t160116, 1.0);
(void)({ const Value t160117 = l_69420; ({ const Value t160118[] = {u_69421, ({ const Value t160119 = K_69409; ({ const Value t160120[] = {q2_69411, v_69422}; invoke(t160119, NM(188), SITE(105501), t160120, uint32_t(2)); }); })}; invoke(t160117, NM(226), SITE(105502), t160118, uint32_t(2)); }); });
}
(void)({ const Value t160121 = l_69420; set(g2_69419, NM(49), t160121, SITE(105503)); t160121; });
(void)({ const Value t160122 = g2_69419; ({ const Value t160123[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t160122, NM(235), SITE(105504), t160123, uint32_t(4)); }); });
(void)(t_69414 = o_69418);
}
}
}
}
if (less(get(G.SOFT2_2642, NM(148), SITE(105505)), Value(60.0), 1)) {
(void)({ const Value t160124 = G.SOFT2_2642; invoke(t160124, NM(149), SITE(105506), nullptr, uint32_t(0)); });
}
(void)({ const Value t160125 = G.SOFT2_2642; ({ const Value t160126[] = {key7_69413, t_69414}; invoke(t160125, NM(150), SITE(105507), t160126, uint32_t(2)); }); });
}
}
if (!truthy(t_69414)) {
return ({ const Value t160127[] = {K_69409, Value(0.0), Value(0.0), r_69410, q2_69411, a2_69412}; call(G.glow2_1917, undefined, t160127, uint32_t(6)); });
}
const Value t160128 = K_69409; needObject(t160128); Value c2_69415 = get(t160128, NM(99), SITE(105508)); Value g_69416 = get(c2_69415, NM(151), SITE(105509));
(void)({ const double t160129 = (num(g_69416) * Jmin(1.0, num(a2_69412))); set(c2_69415, NM(151), Value(t160129), SITE(105510)); t160129; });
(void)({ const Value t160130 = c2_69415; ({ const Value t160131[] = {t_69414, Value((-num(r_69410))), Value((-num(r_69410))), Value((2.0 * num(r_69410))), Value((2.0 * num(r_69410)))}; invoke(t160130, NM(152), SITE(105511), t160131, uint32_t(5)); }); });
(void)({ const Value t160132 = g_69416; set(c2_69415, NM(151), t160132, SITE(105512)); t160132; });
return undefined;
}
// higan 88659
Value w11457(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69683 = c[0]; 
Value m3_69684 = Value(array());
{ double i_69685 = 0.0;
for (; (i_69685 < 5.0); (i_69685 = (i_69685 + 1.0))) {
{
double x_69686 = ((((i_69685 / 4.0) * 2.0) - 1.0) * 0.4); double y_69687 = (0.8 + (0.16 * num(({ const Value t160565[] = {s2_69683, Value(i_69685)}; call(G.hash_29, undefined, t160565, uint32_t(2)); }))));
(void)({ const Value t160566 = m3_69684; ({ const Value t160567[] = {({ const Value t160568[] = {Value((x_69686 * 0.8)), Value(0.0), Value(x_69686), Value(y_69687), Value(0.012), Value(0.01)}; call(G.stick3_1927, undefined, t160568, uint32_t(6)); })}; invoke(t160566, NM(5), SITE(105695), t160567, uint32_t(1)); }); });
{ double e_69688 = 0.0;
for (; (e_69688 < 5.0); (e_69688 = (e_69688 + 1.0))) {
{
double a2_69689 = ((-1.2) + ((2.4 * e_69688) / 4.0));
(void)({ const Value t160570 = m3_69684; ({ const Value t160571[] = {({ const Value t160572[] = {Value(x_69686), Value(y_69687), Value((x_69686 + (std::sin(a2_69689) * 0.16))), Value((y_69687 + (std::cos(a2_69689) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_1927, undefined, t160572, uint32_t(6)); })}; invoke(t160570, NM(5), SITE(105696), t160571, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t160573[] = {m3_69684}; call(G.many3_1926, undefined, t160573, uint32_t(1)); });
}
// runs2 92347
Value w11641(const Call& c) { (void)c;     Value K_70899 = c[0]; Value S37_70900 = c[1]; Value ok2_70901 = c[2]; 
Value l_70902 = Value(array());
Value a2_70903 = null;
{ Value X_70904 = Value((std::floor(((num(get(K_70899, NM(88), SITE(107196))) - 30.0) / num(S37_70900))) * num(S37_70900)));
for (; ({ Value t163507 = X_70904; less(t163507, add(add(get(K_70899, NM(89), SITE(107197)), Value(30.0)), S37_70900), 2); }); (void)(X_70904 = add(X_70904, S37_70900))) {
{
Value q2_70905 = ({ const bool t163511 = ({ Value t163508 = X_70904; less(t163508, add(get(K_70899, NM(89), SITE(107198)), Value(30.0)), 2); }); !t163511 ? Value(t163511) : ({ const Value t163509[] = {({ Value t163510 = X_70904; add(t163510, Value((num(S37_70900) / 2.0))); })}; call(ok2_70901, undefined, t163509, uint32_t(1)); }); });
if (truthy(({ const Value t163512 = q2_70905; !truthy(t163512) ? t163512 : Value(equal(a2_70903, null)); }))) {
(void)(a2_70903 = X_70904);
}
if ((!truthy(q2_70905) && !equal(a2_70903, null))) {
{
(void)({ const Value t163513 = l_70902; ({ const Value t163514[] = {listed({a2_70903, X_70904})}; invoke(t163513, NM(5), SITE(107199), t163514, uint32_t(1)); }); });
(void)(a2_70903 = null);
}
}
}
} }
return l_70902;
}
// uni 92538
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K_70970 = c[0]; Value i_70971 = c[1]; Value j_70972 = c[2]; 
bool summer3_70973 = (less(get(get(K_70970, NM(91), SITE(107271)), NM(70), SITE(107272)), Value(19.0), 1) || (less(({ const Value t163617[] = {K_70970}; call(G.dayOf2_2627, undefined, t163617, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t163618[] = {K_70970}; call(G.dayOf2_2627, undefined, t163618, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t163619 = object(5); copyInto(t163619, ({ const Value t163620 = K_70970; ({ const Value t163621[] = {add(Value((num(i_70971) * 5.0)), j_70972)}; invoke(t163620, NM(323), SITE(107273), t163621, uint32_t(1)); }); })); t163619->put(NM(102), (summer3_70973 ? TX(2196) : TX(7860))); t163619->put(NM(103), TX(7860)); t163619->put(NM(10), (truthy(Jmod(num(j_70972), 2.0)) ? TX(60) : ({ 0.0; undefined; }))); t163619->put(NM(119), TX(7861)); Value{t163619}; });
}
// kamakura 93515
Value w11769(const Call& c) { Globals& G = *now_; (void)c;     Value K_71703 = c[0]; Value q2_71704 = c[1]; Value T4_71705 = c[2]; 
Value P14_71706 = ({ const Value t165784[] = {K_71703, T4_71705}; call(G.at7_2782, undefined, t165784, uint32_t(2)); }); Value w_71707 = ({ const Value t165785 = K_71703; ({ const Value t165786[] = {({ const Value t165787 = K_71703; ({ const Value t165788[] = {({ const Value t165789 = get(K_71703, NM(190), SITE(108489)); ({ const Value t165790[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t165789, NM(229), SITE(108490), t165790, uint32_t(1)); }); }), get(get(K_71703, NM(190), SITE(108491)), NM(62), SITE(108492)), Value(0.1)}; invoke(t165787, NM(189), SITE(108493), t165788, uint32_t(3)); }); })}; invoke(t165785, NM(188), SITE(108494), t165786, uint32_t(1)); }); }); double n3_71708 = Jmax(0.25, num(({ const Value t165791[] = {K_71703}; call(G.eve3_2639, undefined, t165791, uint32_t(1)); })));
(void)({ const Value t165792 = T4_71705; ({ const Value t165793[] = {get(T4_71705, NM(0), SITE(108495)), get(T4_71705, NM(33), SITE(108496)), Value(1.7)}; invoke(t165792, NM(281), SITE(108497), t165793, uint32_t(3)); }); });
(void)({ const Value t165794 = P14_71706; ({ const Value t165795[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_71707}; invoke(t165794, NM(456), SITE(108498), t165795, uint32_t(2)); }); });
(void)({ const Value t165796 = P14_71706; ({ const Value t165797[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t165798 = K_71703; ({ const Value t165799[] = {({ const Value t165800 = K_71703; ({ const Value t165801[] = {({ const Value t165802 = get(K_71703, NM(190), SITE(108499)); ({ const Value t165803[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t165802, NM(229), SITE(108500), t165803, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_71708)}; invoke(t165800, NM(189), SITE(108501), t165801, uint32_t(3)); }); })}; invoke(t165798, NM(188), SITE(108502), t165799, uint32_t(1)); }); }), Value(false)}; invoke(t165796, NM(456), SITE(108503), t165797, uint32_t(3)); }); });
(void)({ const Value t165804[] = {K_71703, ({ const Value t165805 = P14_71706; ({ const Value t165806[] = {Value(0.0)}; invoke(t165805, NM(76), SITE(108504), t165806, uint32_t(1)); }); }), ({ const Value t165807 = P14_71706; ({ const Value t165808[] = {Value(0.6)}; invoke(t165807, NM(198), SITE(108505), t165808, uint32_t(1)); }); }), Value((2.6 * num(get(P14_71706, NM(191), SITE(108506))))), G.WARM21_2620, Value(((0.6 * n3_71708) * num(({ const Value t165809[] = {K_71703}; call(G.eve3_2639, undefined, t165809, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165804, uint32_t(6)); });
(void)({ const Value t165810[] = {K_71703, get(q2_71704, NM(81), SITE(108507)), get(q2_71704, NM(74), SITE(108508)), ({ Obj* t165811 = object(4); copyInto(t165811, ({ const Value t165812 = K_71703; ({ const Value t165813[] = {get(q2_71704, NM(78), SITE(108509))}; invoke(t165812, NM(323), SITE(108510), t165813, uint32_t(1)); }); })); t165811->put(NM(107), Value(0.62)); t165811->put(NM(84), TX(7730)); t165811->put(NM(102), TX(7941)); Value{t165811}; })}; call(G.onFloor_2781, undefined, t165810, uint32_t(4)); });
return undefined;
}
// bloom2 93570
Value w11776(const Call& c) { Globals& G = *now_; (void)c;     Value K_71739 = c[0]; Value q2_71740 = c[1]; Value T4_71741 = c[2]; Value col_71742 = c[3]; Value a2_71743 = c[4]; Value h4_71744 = c[5]; 
Value P14_71745 = ({ const Value t165899[] = {K_71739, T4_71741}; call(G.at7_2782, undefined, t165899, uint32_t(2)); }); Value f3_71746 = ({ const Value t165900[] = {K_71739}; call(G.near6_1913, undefined, t165900, uint32_t(1)); }); double n3_71747 = 60.0; Value l_71748 = Value(array());
{ double e_71749 = 0.0;
for (; (e_71749 < n3_71747); (e_71749 = (e_71749 + 1.0))) {
{
double x_71750 = ((-10.0) + ((20.0 * num(({ double t165903 = e_71749; add(Value(t165903), ({ const Value t165902[] = {get(q2_71740, NM(78), SITE(108556)), Value(e_71749)}; call(G.hash_29, undefined, t165902, uint32_t(2)); })); }))) / n3_71747));
(void)({ const Value t165904 = l_71748; ({ const Value t165905[] = {listed({listed({Value(x_71750), Value(0.0)}), listed({Value((x_71750 + (0.05 * std::sin(({ double t165906 = (num(get(K_71739, NM(94), SITE(108557))) * 1.4); (t165906 + e_71749); }))))), Value((num(h4_71744) * (0.6 + (0.4 * num(({ const Value t165907[] = {get(q2_71740, NM(78), SITE(108558)), Value(e_71749), Value(2.0)}; call(G.hash_29, undefined, t165907, uint32_t(3)); }))))))})})}; invoke(t165904, NM(5), SITE(108559), t165905, uint32_t(1)); }); });
}
} }
(void)({ const Value t165908 = P14_71745; ({ const Value t165909[] = {l_71748, ({ const Value t165910[] = {listed({Value(96.0), Value(132.0), Value(66.0)})}; call(f3_71746, undefined, t165910, uint32_t(1)); }), Value(1.0)}; invoke(t165908, NM(205), SITE(108560), t165909, uint32_t(3)); }); });
if (less(a2_71743, Value(0.05), 1)) {
{
const Value t165911 = K_71739; needObject(t165911); Value c2_71751 = get(t165911, NM(99), SITE(108561));
(void)({ const Value t165918 = ({ const Value t165912 = K_71739; ({ const Value t165913[] = {({ const Value t165914 = K_71739; ({ const Value t165915[] = {({ const Value t165916 = get(K_71739, NM(190), SITE(108562)); ({ const Value t165917[] = {col_71742}; invoke(t165916, NM(229), SITE(108563), t165917, uint32_t(1)); }); }), get(get(K_71739, NM(190), SITE(108564)), NM(62), SITE(108565)), Value(0.12)}; invoke(t165914, NM(189), SITE(108566), t165915, uint32_t(3)); }); }), a2_71743}; invoke(t165912, NM(188), SITE(108567), t165913, uint32_t(2)); }); }); set(c2_71751, NM(49), t165918, SITE(108568)); t165918; });
(void)({ const Value t165919 = c2_71751; invoke(t165919, NM(132), SITE(108569), nullptr, uint32_t(0)); });
for (Walk t165920(l_71748); t165920.next();) { const Value t165921 = listOf(t165920.now()); const Value t165922 = listOf(element(t165921, 1.0)); Value x_71752 = element(t165922, 0.0); Value y_71753 = element(t165922, 1.0);
{
double d_71754 = Jmax(0.8, (0.055 * num(get(P14_71745, NM(191), SITE(108570))))); Value v_71755 = ({ const Value t165923[] = {Value(double(i32((num(x_71752) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_2693, undefined, t165923, uint32_t(2)); });
{ double e_71756 = 0.0;
for (; (e_71756 < 4.0); (e_71756 = (e_71756 + 1.0))) {
{
Value X_71757 = ({ const Value t165925 = P14_71745; ({ const Value t165926[] = {add(x_71752, Value((0.1 * ((num(({ const Value t165927[] = {add(Value((e_71756 * 3.0)), v_71755), Value(5.0)}; call(G.mod2_2693, undefined, t165927, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t165925, NM(76), SITE(108571), t165926, uint32_t(1)); }); }); Value Y_71758 = ({ const Value t165928 = P14_71745; ({ const Value t165929[] = {Value((num(y_71753) - (e_71756 * 0.07)))}; invoke(t165928, NM(198), SITE(108572), t165929, uint32_t(1)); }); });
(void)({ const Value t165930 = c2_71751; ({ const Value t165931[] = {add(X_71757, Value(d_71754)), Y_71758}; invoke(t165930, NM(139), SITE(108573), t165931, uint32_t(2)); }); });
(void)({ const Value t165932 = c2_71751; ({ const Value t165933[] = {X_71757, Y_71758, Value(d_71754), Value(0.0), Value(7.0)}; invoke(t165932, NM(146), SITE(108574), t165933, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t165934 = c2_71751; invoke(t165934, NM(134), SITE(108575), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// near8 95475
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value w_72225 = c[0]; Value X_72226 = c[1]; 
if (truthy(({ const bool t166769 = !equal(get(get(w_72225, NM(62), SITE(109146)), NM(1), SITE(109147)), TX(19)); t166769 ? Value(t166769) : get(w_72225, NM(63), SITE(109148)); }))) {
return G.NONE2_2889;
}
Value m3_72227 = ({ const Value t166770 = G.M2_2888; ({ const Value t166771[] = {w_72225}; invoke(t166770, NM(147), SITE(109149), t166771, uint32_t(1)); }); });
if (!truthy(m3_72227)) {
(void)({ const Value t166772 = G.M2_2888; ({ const Value t166773[] = {w_72225, (m3_72227 = construct(global(NM(369), SITE(109150)), nullptr, uint32_t(0)))}; invoke(t166772, NM(150), SITE(109151), t166773, uint32_t(2)); }); });
}
double k_72228 = std::floor((num(X_72226) / G.CELL8_2881));
Value l_72229 = ({ const Value t166774 = m3_72227; ({ const Value t166775[] = {Value(k_72228)}; invoke(t166774, NM(147), SITE(109152), t166775, uint32_t(1)); }); });
if (!truthy(l_72229)) {
{
if (less(get(m3_72227, NM(148), SITE(109153)), Value(400.0), 1)) {
(void)({ const Value t166776 = m3_72227; invoke(t166776, NM(149), SITE(109154), nullptr, uint32_t(0)); });
}
(void)({ const Value t166777 = m3_72227; ({ const Value t166778[] = {Value(k_72228), (l_72229 = ({ const Value t166779 = w_72225; ({ const Value t166780[] = {Value((({ double t166781 = (k_72228 * G.CELL8_2881); (t166781 - G.REACH3_2882); }) - 2.0)), Value((({ double t166782 = ((k_72228 + 1.0) * G.CELL8_2881); (t166782 + G.REACH3_2882); }) + 2.0)), TX(43)}; invoke(t166779, NM(83), SITE(109155), t166780, uint32_t(3)); }); }))}; invoke(t166777, NM(150), SITE(109156), t166778, uint32_t(2)); }); });
}
}
return l_72229;
}
// p 95830
Value f11952(double q2_72532) { 
return listed({Value((1.5 * std::cos((((q2_72532 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_72532 * M_PI) / 5.0) - 0.5)))))});
}
// plant 96398
Value w11992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_72686 = c[0]; Value name_72687 = c[1]; Value pick7_72688 = c[2]; 
Value G14_72689 = element(get(K_72686, NM(239), SITE(109618)), name_72687);
if (!truthy(G14_72689)) {
return null;
}
return ({ const Value t167458 = ({ const Value t167454 = self; ({ const Value t167455[] = {add(TX(2250), name_72687), pick7_72688, Value(function(w11993, "", 1, {G14_72689, pick7_72688, K_72686, self}, 2))}; invoke(t167454, NM(1564), SITE(109619), t167455, uint32_t(3)); }); }); !truthy(t167458) ? t167458 : ({ const Value t167456 = self; ({ const Value t167457[] = {name_72687, pick7_72688}; invoke(t167456, NM(1981), SITE(109620), t167457, uint32_t(2)); }); }); });
}
// function 96730
Value w12050(const Call& c) { (void)c;     Value i_73003 = c[0]; 
return Value((equal(get(i_73003, NM(9), SITE(110047)), TX(17)) || (equal(get(i_73003, NM(9), SITE(110048)), TX(18)) && ({ Value t167959 = get(i_73003, NM(72), SITE(110049)); !equal(t167959, ({ 0.0; undefined; })); }))));
}
// glowed 96753
Value f12056(Value f3_73036, Value q2_73037, Value fine_73029) { Globals& G = *now_; 
return ({ const Value t168062[] = {q2_73037, Value(({ double t168063 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_73036, NM(81), SITE(110080))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t168063 + (truthy(fine_73029) ? 0.0 : 0.1)); }))}; call(G.dim3_2958, undefined, t168062, uint32_t(2)); });
}
// plate5 97632
Value f12271(double w_74081, double h4_74082, Value t_74083, Value k_74084) { 
return Value(function(w12272, "", 1, {Value(w_74081), Value(h4_74082), t_74083}, 2));
}
// function 97659
Value w12282(const Call& c) { (void)c;   const Value put5_74098 = c.fn->held_()[0]; const Value q2_74092 = c.fn->held_()[1]; const Value sc_74088 = c.fn->held_()[2]; const Value out7_74089 = c.fn->held_()[3]; const double a2_74093 = num(c.fn->held_()[4]); const double b_74094 = num(c.fn->held_()[5]);  Value s2_74140 = c[0]; Value n3_74141 = c[1]; 
Value f3_74142 = f12275(Value((num(s2_74140) - 0.66)), sc_74088, out7_74089);
if (f12279(s2_74140, a2_74093, b_74094)) {
{
(void)f12283(add(TX(7985), n3_74141), (-5.9), 1.5, 5.64, 0.52, put5_74098, f3_74142, out7_74089);
if (equal(n3_74141, Value(0.0))) {
(void)f12283(TX(7982), (-3.1), 3.6, 5.64, 0.52, put5_74098, f3_74142, out7_74089);
}
if (((equal(n3_74141, Value(0.0)) && equal(get(q2_74092, NM(9), SITE(111174)), TX(1394))) && less(get(q2_74092, NM(77), SITE(111175)), Value(0.0), 1))) {
{
Value g_74149 = f12275(Value((num(s2_74140) - 1.56)), sc_74088, out7_74089);
(void)({ const Value t169584[] = {TX(7981), f12276(g_74149, Value((-5.8)), Value(10.2), out7_74089), f12276(g_74149, Value(0.6), Value(10.2), out7_74089), f12276(g_74149, Value(0.6), Value(11.25), out7_74089), f12276(g_74149, Value((-5.8)), Value(11.25), out7_74089)}; call(put5_74098, undefined, t169584, uint32_t(5)); });
}
}
}
}
return undefined;
}
// ROW5 99603
Value w12376(const Call& c) { (void)c;     Value i_74471 = c[0]; 
return Value((2.63 - (num(i_74471) * 0.275)));
}
// left 100127
Value w12396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74539 = c[0]; Value z_74540 = c[1]; 
Value h4_74541 = ({ const Value t170478 = self; ({ const Value t170479[] = {X_74539, z_74540}; invoke(t170478, NM(2937), SITE(111769), t170479, uint32_t(2)); }); });
return (truthy(get(get(self, NM(32), SITE(111771)), NM(63), SITE(111772))) ? ({ const Value t170480 = self; ({ const Value t170481[] = {X_74539, Value((num(z_74540) - 30.0)), h4_74541}; invoke(t170480, NM(2938), SITE(111770), t170481, uint32_t(3)); }); }) : h4_74541);
}
// right 100147
Value w12401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74554 = c[0]; Value z_74555 = c[1]; 
Value h4_74556 = ({ const Value t170503 = self; ({ const Value t170504[] = {X_74554, z_74555}; invoke(t170503, NM(2940), SITE(111787), t170504, uint32_t(2)); }); });
return (truthy(get(get(self, NM(32), SITE(111789)), NM(63), SITE(111790))) ? ({ const Value t170505 = self; ({ const Value t170506[] = {X_74554, Value((num(z_74555) - 45.0)), h4_74556}; invoke(t170505, NM(2938), SITE(111788), t170506, uint32_t(3)); }); }) : h4_74556);
}
// inBri 100251
Value f12425(Value s2_74704, Value bri_74682) { 
return ({ const Value t170901 = bri_74682; ({ const Value t170902[] = {Value(function(w12426, "", 1, {s2_74704}, 2))}; invoke(t170901, NM(326), SITE(112129), t170902, uint32_t(1)); }); });
}
// seaOf 100435
Value w12462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74847 = c[0]; 
Value W6_74848 = get(get(get(self, NM(32), SITE(112324)), NM(62), SITE(112325)), NM(302), SITE(112326)); const Value t171054 = listOf(({ const Value t171052 = get(self, NM(32), SITE(112327)); ({ const Value t171053[] = {s2_74847}; invoke(t171052, NM(373), SITE(112328), t171053, uint32_t(1)); }); })); Value a2_74849 = element(t171054, 0.0); Value b_74850 = element(t171054, 1.0);
return (truthy(W6_74848) ? ({ const Value t171057 = ({ const Value t171056 = ({ const Value t171055 = element(W6_74848, a2_74849); truthy(t171055) ? t171055 : element(W6_74848, b_74850); }); truthy(t171056) ? t171056 : element(W6_74848, TX(26)); }); truthy(t171057) ? t171057 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(38.0), Value(84.0), Value(100.0)}));
}
// o 100482
Value f12475(Value q2_74926, Value e_74924) { 
return (less(e_74924, Value(0.0), 0) ? Value(((-num(get(q2_74926, NM(1628), SITE(112509)))) - 1.0)) : add(get(q2_74926, NM(1655), SITE(112510)), Value(1.0)));
}
// at11 101138
Value f12578(Value o3_75632, Value y_75633, Value p_75625, Value out7_75587) { Globals& G = *now_; 
return listed({({ Value t172566 = get(p_75625, NM(0), SITE(113842)); add(t172566, Value(({ Value t172565 = get(p_75625, NM(99), SITE(113843)); (num(t172565) * num((o3_75632 = ({ const Value t172564[] = {p_75625, o3_75632}; call(G.bow2_2864, undefined, t172564, uint32_t(2)); })))); }))); }), add(Value(({ Value t172567 = get(p_75625, NM(176), SITE(113844)); (num(t172567) - num(get(out7_75587, NM(33), SITE(113845)))); })), y_75633), ({ Value t172569 = get(p_75625, NM(74), SITE(113846)); add(t172569, Value(({ Value t172568 = get(p_75625, NM(86), SITE(113847)); (num(t172568) * num(o3_75632)); }))); })});
}
// constructor 101367
Value w12601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_75734 = c[0]; 
(void)({ const Value t172862 = ask2_75734; set(self, NM(492), t172862, SITE(114184)); t172862; });
(void)({ const Value t172863 = listed({null, null}); set(self, NM(107), t172863, SITE(114185)); t172863; });
(void)({ const double t172864 = 1.0; set(self, NM(93), Value(t172864), SITE(114186)); t172864; });
(void)({ const double t172865 = 0.0; set(self, NM(1143), Value(t172865), SITE(114187)); t172865; });
(void)({ const double t172866 = 0.0; set(self, NM(86), Value(t172866), SITE(114188)); t172866; });
(void)({ const double t172867 = 14.0; set(self, NM(454), Value(t172867), SITE(114189)); t172867; });
(void)({ const bool t172868 = true; set(self, NM(1313), Value(t172868), SITE(114190)); t172868; });
return self;
}
// back 105109
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76489 = c[0]; 
(void)f4067(P14_76489, MISSING);
(void)({ const Value t175966 = P14_76489; ({ const Value t175967[] = {({ const Value t175968[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3162, undefined, t175968, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t175966, NM(154), SITE(115394), t175967, uint32_t(2)); }); });
(void)({ const Value t175969 = P14_76489; ({ const Value t175970[] = {({ const Value t175971[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3162, undefined, t175971, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t175969, NM(154), SITE(115395), t175970, uint32_t(2)); }); });
(void)({ const Value t175972 = P14_76489; ({ const Value t175973[] = {({ const Value t175974[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175974, uint32_t(5)); }), TX(2318)}; invoke(t175972, NM(169), SITE(115396), t175973, uint32_t(2)); }); });
(void)f4060(P14_76489, 132.0, undefined);
(void)({ const Value t175975[] = {P14_76489, Value(116.0), Value(126.0)}; call(G.tops_3241, undefined, t175975, uint32_t(3)); });
return undefined;
}
// nose 105174
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76502 = c[0]; 
(void)f4070(P14_76502, 0.0);
(void)({ const Value t176017 = P14_76502; ({ const Value t176018[] = {({ const Value t176019[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3162, undefined, t176019, uint32_t(4)); }), TX(2304)}; invoke(t176017, NM(169), SITE(115411), t176018, uint32_t(2)); }); });
return undefined;
}
// first 105394
Value w12874(const Call& c) { (void)c;     Value P14_76523 = c[0]; Value back4_76524 = c[1]; 
Value d_76525 = TX(8182);
if (truthy(back4_76524)) {
{
(void)({ const Value t176135 = P14_76523; ({ const Value t176136[] = {d_76525, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t176135, NM(154), SITE(115445), t176136, uint32_t(2)); }); });
(void)({ const Value t176137 = P14_76523; ({ const Value t176138[] = {d_76525, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t176137, NM(192), SITE(115446), t176138, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 106984
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76851 = c[0]; 
(void)({ Value t178122 = listed({Value(98.0), Value(74.0), Value(150.0), Value(44.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4056(P14_76851, t178122, TX(35), made(SHAPE(596), {Value(124.0), Value(32.0), Value(0.8), Value(0.0), Value(2.6)})); });
Value d_76852 = ({ const Value t178123[] = {Value(62.0), Value(86.0), Value(72.0), Value(84.0), Value(4.0), Value((-1.0)), Value((-1.0))}; call(G.pan_3164, undefined, t178123, uint32_t(7)); });
(void)({ const Value t178124 = P14_76851; ({ const Value t178125[] = {d_76852, listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t178124, NM(154), SITE(116112), t178125, uint32_t(2)); }); });
(void)({ const Value t178126[] = {P14_76851, TX(166), ({ const Value t178127[] = {Value(44.0), Value(63.6), Value(82.0), Value(69.6), Value(3.0)}; call(G.bx_3162, undefined, t178127, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178126, uint32_t(3)); });
(void)({ const Value t178128[] = {P14_76851, TX(1711), ({ const Value t178129[] = {Value(83.0), Value(72.0), Value(90.0), Value(76.0), Value(1.6)}; call(G.bx_3162, undefined, t178129, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178128, uint32_t(3)); });
(void)({ const Value t178130[] = {P14_76851, Value(25.0), Value(48.0), TX(2318), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_5903, undefined, t178130, uint32_t(7)); });
(void)({ const Value t178131 = P14_76851; ({ const Value t178132[] = {({ const Value t178133[] = {Value((-14.0)), Value(52.0), Value(14.0), Value(56.0), Value(2.0)}; call(G.bx_3162, undefined, t178133, uint32_t(5)); }), TX(2349)}; invoke(t178131, NM(154), SITE(116113), t178132, uint32_t(2)); }); });
(void)({ const Value t178134 = P14_76851; ({ const Value t178135[] = {({ const Value t178136[] = {Value(0.0), Value(67.0), Value(4.0)}; call(G.ov_3163, undefined, t178136, uint32_t(3)); }), TX(2304)}; invoke(t178134, NM(154), SITE(116114), t178135, uint32_t(2)); }); });
(void)({ const Value t178137 = P14_76851; ({ const Value t178138[] = {({ const Value t178139[] = {Value(0.0), Value(67.0), Value(2.4)}; call(G.ov_3163, undefined, t178139, uint32_t(3)); }), listed({Value(70.0), Value(110.0), Value(120.0)})}; invoke(t178137, NM(154), SITE(116115), t178138, uint32_t(2)); }); });
return undefined;
}
// back 107049
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76861 = c[0]; 
(void)f4086(P14_76861, undefined);
(void)({ const Value t178180[] = {P14_76861, TX(23), ({ const Value t178181[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3162, undefined, t178181, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178180, uint32_t(3)); });
(void)({ const Value t178182[] = {P14_76861, TX(1711), ({ const Value t178183[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3162, undefined, t178183, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178182, uint32_t(3)); });
(void)({ const Value t178184 = P14_76861; ({ const Value t178185[] = {TX(1405), ({ const Value t178186[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3162, undefined, t178186, uint32_t(5)); })}; invoke(t178184, NM(217), SITE(116130), t178185, uint32_t(2)); }); });
return undefined;
}
// back 107325
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76919 = c[0]; 
for (Walk t178445(listed({Value((-34.0)), Value(34.0)})); t178445.next();) { Value x_76921 = t178445.now();
{
(void)f4084(P14_76919, x_76921, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t178446 = P14_76919; ({ const Value t178447[] = {({ const Value t178448[] = {Value((num(x_76921) - 25.0)), Value(72.0), add(x_76921, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178448, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t178446, NM(154), SITE(116205), t178447, uint32_t(2)); }); });
{ double i_76922 = 0.0;
for (; (i_76922 < 5.0); (i_76922 = (i_76922 + 1.0))) {
(void)({ const Value t178450 = P14_76919; ({ const Value t178451[] = {glue({TX(2295), Value((num(x_76921) - 23.0)), TX(25), Value((80.0 + (i_76922 * 9.0))), TX(2296), add(x_76921, Value(23.0)), TX(25), Value((80.0 + (i_76922 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t178450, NM(156), SITE(116206), t178451, uint32_t(4)); }); });
} }
(void)({ const Value t178452 = P14_76919; ({ const Value t178453[] = {({ const Value t178454[] = {Value((num(x_76921) - 25.0)), Value(72.0), add(x_76921, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3162, undefined, t178454, uint32_t(5)); }), Value(2.2), TX(2336), Value(1.0)}; invoke(t178452, NM(156), SITE(116207), t178453, uint32_t(4)); }); });
}
}
Value t_76920 = ({ const Value t178455[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3162, undefined, t178455, uint32_t(5)); });
(void)({ const Value t178456 = P14_76919; ({ const Value t178457[] = {t_76920, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t178456, NM(154), SITE(116208), t178457, uint32_t(2)); }); });
(void)({ const Value t178458 = P14_76919; ({ const Value t178459[] = {t_76920, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t178458, NM(192), SITE(116209), t178459, uint32_t(4)); }); });
for (Walk t178460(listed({Value((-20.0)), Value(18.0)})); t178460.next();) { Value x_76923 = t178460.now();
(void)({ const Value t178461 = P14_76919; ({ const Value t178462[] = {glue({TX(2295), x_76923, TX(8331), add(x_76923, Value(3.0)), TX(8332)}), Value(0.6), TX(1408), Value(0.4)}; invoke(t178461, NM(156), SITE(116210), t178462, uint32_t(4)); }); });
}
(void)({ const Value t178463 = P14_76919; ({ const Value t178464[] = {t_76920, Value(0.6), TX(1408), Value(0.7)}; invoke(t178463, NM(156), SITE(116211), t178464, uint32_t(4)); }); });
(void)({ const Value t178465[] = {P14_76919, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(8225), Value(false), Value(2.0)}; call(G.lam_5900, undefined, t178465, uint32_t(5)); });
(void)({ const Value t178466 = P14_76919; ({ const Value t178467[] = {({ const Value t178468[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3162, undefined, t178468, uint32_t(5)); }), TX(2349), Value(0.9)}; invoke(t178466, NM(154), SITE(116212), t178467, uint32_t(3)); }); });
return undefined;
}
// secOf 109976
Value w13148(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77600 = c[0]; Value t183450 = c[1]; if (t183450.undef()) t183450 = Value(1.0); Value from3_77601 = t183450; 
Value a2_77602 = ({ const Value t183451[] = {s2_77600}; call(G.list_3313, undefined, t183451, uint32_t(1)); }); Value out7_77603 = Value(array());
{ Value i_77604 = from3_77601;
for (; ({ Value t183453 = i_77604; less(t183453, lengthOf(a2_77602, SITE(117905)), 0); }); (i_77604 = Value((num(i_77604) + 1.0)))) {
{
Value p_77605 = element(a2_77602, i_77604); Value q2_77606 = element(a2_77602, add(i_77604, Value(1.0)));
(void)({ const Value t183454 = out7_77603; ({ const Value t183455[] = {listed({element(p_77605, 0.0), element(p_77605, 1.0)})}; invoke(t183454, NM(5), SITE(117906), t183455, uint32_t(1)); }); });
if (!truthy(q2_77606)) {
break;
}
Value u_77607 = ({ const Value t183456 = element(a2_77602, (num(i_77604) - 1.0)); truthy(t183456) ? t183456 : p_77605; }); Value v_77608 = ({ const Value t183457 = element(a2_77602, add(i_77604, Value(2.0))); truthy(t183457) ? t183457 : listed({Value((-num(element(p_77605, 0.0)))), element(p_77605, 1.0)}); }); double l_77610 = f13149(p_77605, q2_77606); Value A3_77612 = f13150(u_77607, p_77605, q2_77606, element(p_77605, 2.0), q2_77606, p_77605, l_77610); Value B8_77613 = f13150(p_77605, q2_77606, v_77608, element(q2_77606, 2.0), q2_77606, p_77605, l_77610);
if (!truthy(({ const Value t183458 = element(p_77605, 2.0); !truthy(t183458) ? t183458 : element(q2_77606, 2.0); }))) {
for (Walk t183459(listed({Value(0.33), Value(0.67)})); t183459.next();) { Value k_77620 = t183459.now();
{
double k2_77621 = (num(k_77620) * num(k_77620)); double k3_77622 = (k2_77621 * num(k_77620));
(void)({ const Value t183460 = out7_77603; ({ const Value t183461[] = {listed({({ const Value t183462[] = {Value(f13151(0.0, k3_77622, k2_77621, p_77605, k_77620, A3_77612, q2_77606, B8_77613))}; call(G.R_3312, undefined, t183462, uint32_t(1)); }), ({ const Value t183463[] = {Value(f13151(1.0, k3_77622, k2_77621, p_77605, k_77620, A3_77612, q2_77606, B8_77613))}; call(G.R_3312, undefined, t183463, uint32_t(1)); })})}; invoke(t183460, NM(5), SITE(117907), t183461, uint32_t(1)); }); });
}
}
}
}
} }
return out7_77603;
}
// dress5 110000
Value w13154(const Call& c) { (void)c;     Value P14_77636 = c[0]; Value col_77637 = c[1]; Value f3_77638 = c[2]; 
if (!truthy(col_77637)) {
return call(f3_77638, undefined, nullptr, uint32_t(0));
}
Value k_77639 = get(P14_77636, NM(107), SITE(117913));
(void)({ const Value t183494 = ({ Obj* t183493 = object(6); copyInto(t183493, k_77639); t183493->put(NM(31), col_77637); t183493->put(NM(98), f13155(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_77637)); t183493->put(NM(179), f13155(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_77637)); t183493->put(NM(233), f13155(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_77637)); t183493->put(NM(196), f13155(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_77637)); Value{t183493}; }); set(P14_77636, NM(107), t183494, SITE(117914)); t183494; });
(void)call(f3_77638, undefined, nullptr, uint32_t(0));
(void)({ const Value t183495 = k_77639; set(P14_77636, NM(107), t183495, SITE(117915)); t183495; });
return undefined;
}
// function 110032
Value w13164(const Call& c) { (void)c;   const Value s2_77678 = c.fn->held_()[0];  const Value t183575 = listOf(c[0]); Value x_77686 = element(t183575, 0.0); Value y_77687 = element(t183575, 1.0); 
return glue({Value((num(x_77686) * num(s2_77678))), TX(25), y_77687, TX(1380)});
}
// rear 111727
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78010 = c[0]; 
(void)({ const Value t187102 = P14_78010; ({ const Value t187103[] = {TX(9947), Value(0.9), TX(1407), Value(1.0)}; invoke(t187102, NM(1709), SITE(119120), t187103, uint32_t(4)); }); });
(void)({ const Value t187104 = P14_78010; ({ const Value t187105[] = {({ const Value t187106[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3320, undefined, t187106, uint32_t(4)); }), TX(2317)}; invoke(t187104, NM(169), SITE(119121), t187105, uint32_t(2)); }); });
(void)({ const Value t187107 = P14_78010; ({ const Value t187108[] = {({ const Value t187109[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3320, undefined, t187109, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t187107, NM(1710), SITE(119122), t187108, uint32_t(4)); }); });
(void)({ const Value t187110[] = {P14_78010, ({ const Value t187111[] = {TX(9948)}; call(G.run4_3319, undefined, t187111, uint32_t(1)); }), Value(2.5), TX(1407)}; call(G.tube6_3343, undefined, t187110, uint32_t(4)); });
(void)({ const Value t187112[] = {P14_78010, TX(9949), Value(3.8), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187112, uint32_t(5)); });
(void)({ const Value t187113 = P14_78010; ({ const Value t187114[] = {({ const Value t187115[] = {TX(9950)}; call(G.half2_3316, undefined, t187115, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t187113, NM(154), SITE(119123), t187114, uint32_t(2)); }); });
(void)({ const Value t187116 = P14_78010; ({ const Value t187117[] = {({ const Value t187118[] = {TX(9951)}; call(G.shut_3318, undefined, t187118, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187116, NM(1710), SITE(119124), t187117, uint32_t(4)); }); });
(void)({ const Value t187119 = P14_78010; ({ const Value t187120[] = {({ const Value t187121[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box5_3321, undefined, t187121, uint32_t(5)); }), TX(1408)}; invoke(t187119, NM(169), SITE(119125), t187120, uint32_t(2)); }); });
(void)({ const Value t187122 = P14_78010; ({ const Value t187123[] = {TX(9952), Value(0.4), TX(1407), Value(0.6)}; invoke(t187122, NM(1709), SITE(119126), t187123, uint32_t(4)); }); });
(void)({ const Value t187124[] = {P14_78010, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187124, uint32_t(3)); });
(void)({ const Value t187125[] = {P14_78010, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187125, uint32_t(2)); });
(void)({ const Value t187126[] = {P14_78010, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3335, undefined, t187126, uint32_t(2)); });
(void)({ const Value t187127[] = {P14_78010, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187127, uint32_t(3)); });
(void)({ const Value t187128[] = {P14_78010, ({ const Value t187129[] = {TX(9953)}; call(G.half2_3316, undefined, t187129, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3336, undefined, t187128, uint32_t(4)); });
(void)({ const Value t187130[] = {P14_78010, Value(143.0)}; call(G.hat2_3338, undefined, t187130, uint32_t(2)); });
(void)({ const Value t187131 = P14_78010; ({ const Value t187132[] = {({ const Value t187133[] = {TX(9954)}; call(G.half2_3316, undefined, t187133, uint32_t(1)); }), TX(9955)}; invoke(t187131, NM(154), SITE(119127), t187132, uint32_t(2)); }); });
(void)({ const Value t187134 = P14_78010; ({ const Value t187135[] = {({ const Value t187136[] = {TX(9954)}; call(G.half2_3316, undefined, t187136, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t187134, NM(192), SITE(119128), t187135, uint32_t(4)); }); });
(void)({ const Value t187137 = P14_78010; ({ const Value t187138[] = {({ const Value t187139[] = {TX(9956)}; call(G.shut_3318, undefined, t187139, uint32_t(1)); }), TX(1408)}; invoke(t187137, NM(169), SITE(119129), t187138, uint32_t(2)); }); });
(void)({ const Value t187140 = P14_78010; ({ const Value t187141[] = {({ const Value t187142[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3320, undefined, t187142, uint32_t(3)); }), TX(1407)}; invoke(t187140, NM(169), SITE(119130), t187141, uint32_t(2)); }); });
for (Walk t187143(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t187143.next();) { const Value t187144 = listOf(t187143.now()); Value x_78012 = element(t187144, 0.0); Value y_78013 = element(t187144, 1.0);
{
(void)({ const Value t187145 = P14_78010; ({ const Value t187146[] = {({ const Value t187147[] = {x_78012, y_78013, Value(5.0)}; call(G.ov2_3320, undefined, t187147, uint32_t(3)); }), TX(1407)}; invoke(t187145, NM(154), SITE(119131), t187146, uint32_t(2)); }); });
(void)({ const Value t187148 = P14_78010; ({ const Value t187149[] = {({ const Value t187150[] = {x_78012, y_78013, Value(5.0)}; call(G.ov2_3320, undefined, t187150, uint32_t(3)); }), Value((num(y_78013) - 5.0)), add(y_78013, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t187148, NM(192), SITE(119132), t187149, uint32_t(4)); }); });
(void)({ const Value t187151 = P14_78010; ({ const Value t187152[] = {({ const Value t187153[] = {x_78012, y_78013, Value(5.0)}; call(G.ov2_3320, undefined, t187153, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187151, NM(156), SITE(119133), t187152, uint32_t(4)); }); });
(void)({ const Value t187154 = P14_78010; ({ const Value t187155[] = {({ const Value t187156[] = {x_78012, Value((num(y_78013) - 0.3)), Value(3.6)}; call(G.ov2_3320, undefined, t187156, uint32_t(3)); }), TX(1408)}; invoke(t187154, NM(154), SITE(119134), t187155, uint32_t(2)); }); });
(void)({ const Value t187157 = P14_78010; ({ const Value t187158[] = {({ const Value t187159[] = {x_78012, Value((num(y_78013) - 0.3)), Value(3.6)}; call(G.ov2_3320, undefined, t187159, uint32_t(3)); }), Value(0.4), TX(2317), Value(0.8)}; invoke(t187157, NM(156), SITE(119135), t187158, uint32_t(4)); }); });
}
}
(void)({ const Value t187160[] = {P14_78010, Value(32.2), Value(15.4)}; call(G.tread_3342, undefined, t187160, uint32_t(3)); });
(void)({ const Value t187161 = P14_78010; ({ const Value t187162[] = {TX(9957), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t187161, NM(1709), SITE(119136), t187162, uint32_t(4)); }); });
Value g_78011 = ({ const Value t187163[] = {TX(9958)}; call(G.half2_3316, undefined, t187163, uint32_t(1)); });
(void)({ const Value t187164 = P14_78010; ({ const Value t187165[] = {g_78011}; invoke(t187164, NM(154), SITE(119137), t187165, uint32_t(1)); }); });
(void)({ const Value t187166 = P14_78010; ({ const Value t187167[] = {g_78011, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.4), TX(1621), Value(0.15)}), listed({Value(0.8), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187166, NM(192), SITE(119138), t187167, uint32_t(4)); }); });
(void)({ const Value t187168 = P14_78010; ({ const Value t187169[] = {g_78011, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.25), TX(1621), Value(0.0)}), listed({Value(0.4), TX(1339), Value(0.35)}), listed({Value(0.55), TX(1621), Value(0.0)}), listed({Value(0.75), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t187168, NM(1708), SITE(119139), t187169, uint32_t(4)); }); });
(void)({ const Value t187170 = P14_78010; ({ const Value t187171[] = {g_78011, Value(0.45), TX(2299), Value(0.8)}; invoke(t187170, NM(156), SITE(119140), t187171, uint32_t(4)); }); });
(void)({ const Value t187172 = P14_78010; ({ const Value t187173[] = {({ const Value t187174[] = {TX(9959)}; call(G.half2_3316, undefined, t187174, uint32_t(1)); }), TX(1407)}; invoke(t187172, NM(154), SITE(119141), t187173, uint32_t(2)); }); });
(void)({ const Value t187175 = P14_78010; ({ const Value t187176[] = {({ const Value t187177[] = {TX(9960)}; call(G.arch_3317, undefined, t187177, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.5)}; invoke(t187175, NM(156), SITE(119142), t187176, uint32_t(4)); }); });
(void)({ const Value t187178 = P14_78010; ({ const Value t187179[] = {({ const Value t187180[] = {TX(9961)}; call(G.shut_3318, undefined, t187180, uint32_t(1)); }), TX(1407)}; invoke(t187178, NM(169), SITE(119143), t187179, uint32_t(2)); }); });
(void)({ const Value t187181 = P14_78010; ({ const Value t187182[] = {TX(9962), Value(0.3), TX(1408), Value(0.6)}; invoke(t187181, NM(1709), SITE(119144), t187182, uint32_t(4)); }); });
(void)({ const Value t187183 = P14_78010; ({ const Value t187184[] = {({ const Value t187185[] = {TX(9963)}; call(G.half2_3316, undefined, t187185, uint32_t(1)); }), TX(9955)}; invoke(t187183, NM(154), SITE(119145), t187184, uint32_t(2)); }); });
(void)({ const Value t187186 = P14_78010; ({ const Value t187187[] = {({ const Value t187188[] = {TX(9963)}; call(G.half2_3316, undefined, t187188, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187186, NM(192), SITE(119146), t187187, uint32_t(4)); }); });
(void)({ const Value t187189 = P14_78010; ({ const Value t187190[] = {({ const Value t187191[] = {TX(9963)}; call(G.half2_3316, undefined, t187191, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187189, NM(156), SITE(119147), t187190, uint32_t(4)); }); });
(void)({ const Value t187192[] = {P14_78010, ({ const Value t187193[] = {TX(9964)}; call(G.run4_3319, undefined, t187193, uint32_t(1)); }), Value(1.2), TX(1407)}; call(G.tube6_3343, undefined, t187192, uint32_t(4)); });
(void)({ const Value t187194 = P14_78010; ({ const Value t187195[] = {({ const Value t187196[] = {TX(9965)}; call(G.run4_3319, undefined, t187196, uint32_t(1)); }), Value(1.6), TX(1407), Value(1.0)}; invoke(t187194, NM(1709), SITE(119148), t187195, uint32_t(4)); }); });
(void)({ const Value t187197 = P14_78010; ({ const Value t187198[] = {({ const Value t187199[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3320, undefined, t187199, uint32_t(3)); }), TX(1407)}; invoke(t187197, NM(169), SITE(119149), t187198, uint32_t(2)); }); });
(void)({ const Value t187200 = P14_78010; ({ const Value t187201[] = {({ const Value t187202[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3320, undefined, t187202, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187200, NM(1710), SITE(119150), t187201, uint32_t(4)); }); });
(void)({ const Value t187203 = P14_78010; ({ const Value t187204[] = {TX(1711), ({ const Value t187205[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3320, undefined, t187205, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t187203, NM(217), SITE(119151), t187204, uint32_t(3)); }); });
(void)({ const Value t187206 = P14_78010; ({ const Value t187207[] = {({ const Value t187208[] = {TX(9966)}; call(G.half2_3316, undefined, t187208, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187206, NM(192), SITE(119152), t187207, uint32_t(4)); }); });
(void)({ const Value t187209 = P14_78010; ({ const Value t187210[] = {TX(23), ({ const Value t187211[] = {TX(9967)}; call(G.shut_3318, undefined, t187211, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t187209, NM(217), SITE(119153), t187210, uint32_t(3)); }); });
(void)({ const Value t187212 = P14_78010; ({ const Value t187213[] = {TX(9968), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t187212, NM(156), SITE(119154), t187213, uint32_t(4)); }); });
(void)({ const Value t187214 = P14_78010; ({ const Value t187215[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t187214, NM(542), SITE(119155), t187215, uint32_t(4)); }); });
return undefined;
}
// draw 118065
Value w13482(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79598 = c[0]; 
(void)({ const Value t198296[] = {P14_79598, Value(3.8), Value(25.0)}; call(G.stalks_3330, undefined, t198296, uint32_t(3)); });
Value c2_79599 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t198297(listed({Value((-1.0)), Value(1.0)})); t198297.next();) { Value k_79601 = t198297.now();
{
(void)({ const Value t198298[] = {P14_79598, listed({listed({Value((num(k_79601) * 6.0)), Value(2.6)}), listed({Value((num(k_79601) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_79599}; call(G.spoke2_3328, undefined, t198298, uint32_t(5)); });
(void)({ const Value t198299[] = {P14_79598, listed({listed({Value((num(k_79601) * 6.0)), Value((-5.0))}), listed({Value((num(k_79601) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_79599}; call(G.spoke2_3328, undefined, t198299, uint32_t(5)); });
}
}
(void)({ const Value t198300[] = {P14_79598, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3327, undefined, t198300, uint32_t(4)); });
Value h4_79600 = ({ const Value t198301[] = {TX(12184)}; call(G.half2_3316, undefined, t198301, uint32_t(1)); });
(void)({ const Value t198302 = P14_79598; ({ const Value t198303[] = {h4_79600, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t198302, NM(192), SITE(123365), t198303, uint32_t(4)); }); });
(void)({ const Value t198304 = P14_79598; ({ const Value t198305[] = {h4_79600, Value(0.45), TX(1408), Value(0.8)}; invoke(t198304, NM(156), SITE(123366), t198305, uint32_t(4)); }); });
(void)({ const Value t198306 = P14_79598; ({ const Value t198307[] = {({ const Value t198308[] = {TX(12185)}; call(G.arch_3317, undefined, t198308, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t198306, NM(156), SITE(123367), t198307, uint32_t(4)); }); });
return undefined;
}
// rear 118089
Value w13483(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79602 = c[0]; 
(void)({ const Value t198309 = P14_79602; ({ const Value t198310[] = {({ const Value t198311[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box5_3321, undefined, t198311, uint32_t(4)); }), TX(1408)}; invoke(t198309, NM(154), SITE(123368), t198310, uint32_t(2)); }); });
(void)({ const Value t198312 = P14_79602; ({ const Value t198313[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t198312, NM(513), SITE(123369), t198313, uint32_t(3)); }); });
(void)({ const Value t198314[] = {P14_79602, ({ const Value t198315[] = {G.E51r_3464}; call(G.half2_3316, undefined, t198315, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3323, undefined, t198314, uint32_t(6)); });
Value T4_79603 = ({ const Value t198316[] = {TX(12186)}; call(G.half2_3316, undefined, t198316, uint32_t(1)); });
(void)({ const Value t198317 = P14_79602; ({ const Value t198318[] = {T4_79603, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t198317, NM(154), SITE(123370), t198318, uint32_t(2)); }); });
(void)({ const Value t198319 = P14_79602; ({ const Value t198320[] = {T4_79603, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t198319, NM(192), SITE(123371), t198320, uint32_t(4)); }); });
(void)({ const Value t198321 = P14_79602; ({ const Value t198322[] = {({ const Value t198323[] = {TX(12187)}; call(G.half2_3316, undefined, t198323, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t198321, NM(154), SITE(123372), t198322, uint32_t(3)); }); });
(void)({ const Value t198324 = P14_79602; ({ const Value t198325[] = {T4_79603, Value(0.7), TX(1408), Value(0.75)}; invoke(t198324, NM(156), SITE(123373), t198325, uint32_t(4)); }); });
for (Walk t198326(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t198326.next();) { const Value t198327 = listOf(t198326.now()); Value y_79605 = element(t198327, 0.0); Value a2_79606 = element(t198327, 1.0); Value b_79607 = element(t198327, 2.0);
{
Value d_79608 = ({ const Value t198328[] = {glue({b_79607, TX(25), Value((num(y_79605) - 1.1)), TX(8402), a2_79606, TX(25), Value((num(y_79605) - 1.1)), TX(8402), Value((num(a2_79606) - 1.4)), TX(25), add(y_79605, Value(1.0)), TX(8402), b_79607, TX(25), add(y_79605, Value(1.0)), TX(1380)})}; call(G.shut_3318, undefined, t198328, uint32_t(1)); });
(void)({ const Value t198329 = P14_79602; ({ const Value t198330[] = {d_79608, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t198329, NM(169), SITE(123374), t198330, uint32_t(2)); }); });
(void)({ const Value t198331 = P14_79602; ({ const Value t198332[] = {d_79608, Value(0.3), TX(1551), Value(0.4)}; invoke(t198331, NM(1709), SITE(123375), t198332, uint32_t(4)); }); });
}
}
(void)({ const Value t198333 = P14_79602; ({ const Value t198334[] = {({ const Value t198335[] = {TX(12188)}; call(G.half2_3316, undefined, t198335, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t198333, NM(192), SITE(123376), t198334, uint32_t(4)); }); });
for (Walk t198336(listed({Value(85.2), Value(86.1)})); t198336.next();) { Value y_79609 = t198336.now();
(void)({ const Value t198337 = P14_79602; ({ const Value t198338[] = {glue({TX(12100), y_79609, TX(12189)}), Value(0.45), TX(1408), Value(0.75)}; invoke(t198337, NM(1709), SITE(123377), t198338, uint32_t(4)); }); });
}
Value M6_79604 = ({ const Value t198339[] = {TX(12190)}; call(G.half2_3316, undefined, t198339, uint32_t(1)); });
(void)({ const Value t198340 = P14_79602; ({ const Value t198341[] = {M6_79604, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t198340, NM(154), SITE(123378), t198341, uint32_t(2)); }); });
(void)({ const Value t198342 = P14_79602; ({ const Value t198343[] = {({ const Value t198344[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box5_3321, undefined, t198344, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t198342, NM(154), SITE(123379), t198343, uint32_t(3)); }); });
(void)({ const Value t198345 = P14_79602; ({ const Value t198346[] = {({ const Value t198347[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box5_3321, undefined, t198347, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t198345, NM(154), SITE(123380), t198346, uint32_t(3)); }); });
(void)({ const Value t198348 = P14_79602; ({ const Value t198349[] = {({ const Value t198350[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box5_3321, undefined, t198350, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t198348, NM(154), SITE(123381), t198349, uint32_t(3)); }); });
{ double y_79610 = 54.0; double q2_79611 = 0.0;
for (; (y_79610 < 78.0); (void)(y_79610 = (y_79610 + 1.5)), (q2_79611 = (q2_79611 + 1.0))) {
{ double x_79612 = (1.0 + (Jmod(q2_79611, 2.0) * 1.1));
for (; (x_79612 < 86.0); (void)(x_79612 = (x_79612 + 2.2))) {
(void)({ const Value t198353 = P14_79602; ({ const Value t198354[] = {({ const Value t198355[] = {Value(x_79612), Value(y_79610), Value(0.55), Value(0.4)}; call(G.ov2_3320, undefined, t198355, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t198353, NM(169), SITE(123382), t198354, uint32_t(3)); }); });
} }
} }
(void)({ const Value t198356 = P14_79602; ({ const Value t198357[] = {M6_79604, Value(0.7), TX(2299), Value(0.8)}; invoke(t198356, NM(156), SITE(123383), t198357, uint32_t(4)); }); });
for (Walk t198358(listed({Value(58.8), Value(77.2)})); t198358.next();) { Value x_79613 = t198358.now();
{
(void)({ const Value t198359 = P14_79602; ({ const Value t198360[] = {({ const Value t198361[] = {x_79613, Value(65.6), Value(9.3)}; call(G.ov2_3320, undefined, t198361, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t198359, NM(169), SITE(123384), t198360, uint32_t(2)); }); });
(void)({ const Value t198362 = P14_79602; ({ const Value t198363[] = {({ const Value t198364[] = {x_79613, Value(65.6), Value(9.0)}; call(G.ov2_3320, undefined, t198364, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t198362, NM(1709), SITE(123385), t198363, uint32_t(4)); }); });
}
}
(void)({ const Value t198365 = P14_79602; ({ const Value t198366[] = {TX(1711), ({ const Value t198367[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198367, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t198365, NM(217), SITE(123386), t198366, uint32_t(3)); }); });
(void)({ const Value t198368 = P14_79602; ({ const Value t198369[] = {({ const Value t198370[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3320, undefined, t198370, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.25)}; invoke(t198368, NM(1709), SITE(123387), t198369, uint32_t(4)); }); });
(void)({ const Value t198371 = P14_79602; ({ const Value t198372[] = {TX(2329), ({ const Value t198373[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3320, undefined, t198373, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t198371, NM(217), SITE(123388), t198372, uint32_t(3)); }); });
(void)({ const Value t198374 = P14_79602; ({ const Value t198375[] = {TX(23), ({ const Value t198376[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198376, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t198374, NM(217), SITE(123389), t198375, uint32_t(3)); }); });
(void)({ const Value t198377 = P14_79602; ({ const Value t198378[] = {({ const Value t198379[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3320, undefined, t198379, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.25)}; invoke(t198377, NM(1709), SITE(123390), t198378, uint32_t(4)); }); });
(void)({ const Value t198380 = P14_79602; ({ const Value t198381[] = {({ const Value t198382[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3320, undefined, t198382, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t198380, NM(169), SITE(123391), t198381, uint32_t(3)); }); });
for (Walk t198383(listed({Value(58.8), Value(77.2)})); t198383.next();) { Value x_79614 = t198383.now();
(void)({ const Value t198384 = P14_79602; ({ const Value t198385[] = {({ const Value t198386[] = {x_79614, Value(65.6), Value(7.7)}; call(G.ov2_3320, undefined, t198386, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t198384, NM(1710), SITE(123392), t198385, uint32_t(4)); }); });
}
(void)({ const Value t198387 = P14_79602; ({ const Value t198388[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t198387, NM(542), SITE(123393), t198388, uint32_t(4)); }); });
(void)({ const Value t198389 = P14_79602; ({ const Value t198390[] = {({ const Value t198391[] = {TX(12191)}; call(G.half2_3316, undefined, t198391, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198389, NM(192), SITE(123394), t198390, uint32_t(4)); }); });
(void)({ const Value t198392 = P14_79602; ({ const Value t198393[] = {({ const Value t198394[] = {TX(12192)}; call(G.half2_3316, undefined, t198394, uint32_t(1)); }), TX(1408)}; invoke(t198392, NM(154), SITE(123395), t198393, uint32_t(2)); }); });
(void)({ const Value t198395 = P14_79602; ({ const Value t198396[] = {({ const Value t198397[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box5_3321, undefined, t198397, uint32_t(5)); }), TX(1408), Value(0.95)}; invoke(t198395, NM(169), SITE(123396), t198396, uint32_t(3)); }); });
(void)({ const Value t198398 = P14_79602; ({ const Value t198399[] = {({ const Value t198400[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3320, undefined, t198400, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t198398, NM(169), SITE(123397), t198399, uint32_t(2)); }); });
(void)({ const Value t198401 = P14_79602; ({ const Value t198402[] = {({ const Value t198403[] = {TX(12193)}; call(G.half2_3316, undefined, t198403, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198401, NM(192), SITE(123398), t198402, uint32_t(4)); }); });
(void)({ const Value t198404 = P14_79602; ({ const Value t198405[] = {({ const Value t198406[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box5_3321, undefined, t198406, uint32_t(5)); }), TX(1408)}; invoke(t198404, NM(169), SITE(123399), t198405, uint32_t(2)); }); });
(void)({ const Value t198407 = P14_79602; ({ const Value t198408[] = {({ const Value t198409[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box5_3321, undefined, t198409, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t198407, NM(169), SITE(123400), t198408, uint32_t(2)); }); });
(void)({ const Value t198410 = P14_79602; ({ const Value t198411[] = {({ const Value t198412[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box5_3321, undefined, t198412, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t198410, NM(1710), SITE(123401), t198411, uint32_t(4)); }); });
(void)({ const Value t198413 = P14_79602; ({ const Value t198414[] = {({ const Value t198415[] = {TX(12194)}; call(G.half2_3316, undefined, t198415, uint32_t(1)); }), TX(1408)}; invoke(t198413, NM(154), SITE(123402), t198414, uint32_t(2)); }); });
(void)({ const Value t198416 = P14_79602; ({ const Value t198417[] = {({ const Value t198418[] = {TX(12195)}; call(G.shut_3318, undefined, t198418, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t198416, NM(1710), SITE(123403), t198417, uint32_t(4)); }); });
(void)({ const Value t198419 = P14_79602; ({ const Value t198420[] = {({ const Value t198421[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box5_3321, undefined, t198421, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t198419, NM(154), SITE(123404), t198420, uint32_t(2)); }); });
(void)({ const Value t198422 = P14_79602; ({ const Value t198423[] = {({ const Value t198424[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box5_3321, undefined, t198424, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198422, NM(156), SITE(123405), t198423, uint32_t(4)); }); });
(void)({ const Value t198425 = P14_79602; ({ const Value t198426[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t198425, NM(709), SITE(123406), t198426, uint32_t(4)); }); });
(void)({ const Value t198427 = P14_79602; ({ const Value t198428[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t198427, NM(709), SITE(123407), t198428, uint32_t(5)); }); });
return undefined;
}
// top 118635
Value w13498(const Call& c) { (void)c;     Value P14_79728 = c[0]; 
return (truthy(get(get(P14_79728, NM(80), SITE(123735)), NM(1025), SITE(123736))) ? TX(2349) : TX(1430));
}
// constructor 119892
Value w13601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_80323 = c[0]; 
(void)({ const Value t201550 = say5_80323; set(self, NM(935), t201550, SITE(124334)); t201550; });
(void)({ const Value t201551 = null; set(self, NM(192), t201551, SITE(124335)); t201551; });
(void)({ const Value t201552 = Value(array()); set(self, NM(3004), t201552, SITE(124336)); t201552; });
return self;
}
// at11 121561
Value f13750(Value q2_81152, Value e_81146) { 
return listed({Value(({ Value t203768 = get(q2_81152, NM(0), SITE(126334)); (num(t203768) - num(element(e_81146, 0.0))); })), Value(({ Value t203769 = get(q2_81152, NM(33), SITE(126335)); (num(t203769) - num(element(e_81146, 1.0))); })), Value(({ Value t203770 = get(q2_81152, NM(74), SITE(126336)); (num(t203770) - num(element(e_81146, 2.0))); }))});
}
// pair 121867
Value w13781(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81344 = c[0]; Value P14_81345 = c[1]; Value l_81346 = c[2]; Value z_81347 = c[3]; Value r_81348 = c[4]; Value c2_81349 = c[5]; Value a2_81350 = c[6]; Value run9_81351 = c[7]; 
for (Walk t204288(((std::fabs(num(get(l_81346, NM(0), SITE(126859)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_81346, NM(0), SITE(126857)), Value((-num(get(l_81346, NM(0), SITE(126858)))))}))); t204288.next();) { Value x_81352 = t204288.now();
{
Value p_81353 = ({ const Value t204289[] = {x_81352, get(l_81346, NM(33), SITE(126860)), z_81347}; call(P14_81345, undefined, t204289, uint32_t(3)); });
(void)({ const Value t204290 = A3_81344; ({ const Value t204291[] = {p_81353, r_81348, c2_81349, a2_81350}; invoke(t204290, NM(794), SITE(126861), t204291, uint32_t(4)); }); });
if (truthy(run9_81351)) {
(void)({ const Value t204292 = A3_81344; ({ const Value t204293[] = {p_81353, Value(Jmin(0.16, (num(r_81348) * 0.26))), c2_81349, Value((num(a2_81350) * 0.8)), run9_81351}; invoke(t204292, NM(1427), SITE(126862), t204293, uint32_t(5)); }); });
}
}
}
return undefined;
}
// M5 122826
Value w13888(const Call& c) { (void)c;     Value x_81932 = c[0]; Value y_81933 = c[1]; Value r_81934 = c[2]; Value o_81935 = c[3]; 
return ({ Obj* t206000 = object(5); t206000->put(NM(107), TX(4732)); t206000->put(NM(0), x_81932); t206000->put(NM(33), y_81933); t206000->put(NM(97), r_81934); copyInto(t206000, o_81935); Value{t206000}; });
}
// door 124498
Value w14062(const Call& c) { (void)c;     Value D9_82818 = c[0]; 
(void)({ const Value t208127 = D9_82818; ({ const Value t208128[] = {TX(12838), Value(0.4), TX(1408), Value(0.8)}; invoke(t208127, NM(156), SITE(129943), t208128, uint32_t(4)); }); });
{ double b_82819 = 3.0;
for (; (b_82819 < 60.0); (void)(b_82819 = (b_82819 + 6.0))) {
(void)({ const Value t208130 = D9_82818; ({ const Value t208131[] = {({ const Value t208132 = D9_82818; ({ const Value t208133[] = {Value(b_82819), Value(1.7), Value(0.5)}; invoke(t208132, NM(40), SITE(129944), t208133, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t208130, NM(154), SITE(129945), t208131, uint32_t(2)); }); });
} }
(void)({ const Value t208134 = D9_82818; ({ const Value t208135[] = {({ const Value t208136 = D9_82818; ({ const Value t208137[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t208136, NM(204), SITE(129946), t208137, uint32_t(5)); }); }), TX(1408)}; invoke(t208134, NM(154), SITE(129947), t208135, uint32_t(2)); }); });
(void)({ const Value t208138 = D9_82818; ({ const Value t208139[] = {TX(12839), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t208138, NM(156), SITE(129948), t208139, uint32_t(5)); }); });
(void)({ const Value t208140 = D9_82818; ({ const Value t208141[] = {TX(12840), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t208140, NM(306), SITE(129949), t208141, uint32_t(4)); }); });
{ double i_82820 = 0.0;
for (; (i_82820 < 9.0); (i_82820 = (i_82820 + 1.0))) {
(void)({ const Value t208143 = D9_82818; ({ const Value t208144[] = {listed({listed({Value((8.0 + (i_82820 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_82820 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t208143, NM(156), SITE(129950), t208144, uint32_t(4)); }); });
} }
return undefined;
}
// door 124832
Value w14090(const Call& c) { (void)c;     Value D9_82907 = c[0]; 
(void)({ const Value t208593 = D9_82907; ({ const Value t208594[] = {TX(12895), Value(0.45), TX(1408), Value(0.75)}; invoke(t208593, NM(156), SITE(130164), t208594, uint32_t(4)); }); });
for (Walk t208595(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t208595.next();) { Value h4_82908 = t208595.now();
{
(void)({ const Value t208596 = D9_82907; ({ const Value t208597[] = {listed({listed({Value(8.0), h4_82908}), listed({Value(60.0), h4_82908})}), Value(0.4), TX(1408), Value(0.6)}; invoke(t208596, NM(156), SITE(130165), t208597, uint32_t(4)); }); });
(void)({ const Value t208598 = D9_82907; ({ const Value t208599[] = {listed({listed({Value(8.0), add(h4_82908, Value(0.5))}), listed({Value(60.0), add(h4_82908, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t208598, NM(156), SITE(130166), t208599, uint32_t(4)); }); });
}
}
(void)({ const Value t208600 = D9_82907; ({ const Value t208601[] = {({ const Value t208602 = D9_82907; ({ const Value t208603[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t208602, NM(204), SITE(130167), t208603, uint32_t(5)); }); }), TX(1408)}; invoke(t208600, NM(154), SITE(130168), t208601, uint32_t(2)); }); });
(void)({ const Value t208604 = D9_82907; ({ const Value t208605[] = {({ const Value t208606 = D9_82907; ({ const Value t208607[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t208606, NM(204), SITE(130169), t208607, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t208604, NM(154), SITE(130170), t208605, uint32_t(4)); }); });
(void)({ const Value t208608 = D9_82907; ({ const Value t208609[] = {TX(12896), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t208608, NM(154), SITE(130171), t208609, uint32_t(4)); }); });
(void)({ const Value t208610 = D9_82907; ({ const Value t208611[] = {TX(12897), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t208610, NM(156), SITE(130172), t208611, uint32_t(5)); }); });
(void)({ const Value t208612 = D9_82907; ({ const Value t208613[] = {TX(12898), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t208612, NM(154), SITE(130173), t208613, uint32_t(4)); }); });
(void)({ const Value t208614 = D9_82907; ({ const Value t208615[] = {TX(12899), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t208614, NM(156), SITE(130174), t208615, uint32_t(5)); }); });
return undefined;
}
// door 124948
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82926 = c[0]; 
(void)({ const Value t208729 = D9_82926; ({ const Value t208730[] = {TX(12853), Value(0.45), TX(1408), Value(0.75)}; invoke(t208729, NM(156), SITE(130229), t208730, uint32_t(4)); }); });
Value I2_82927 = TX(12914);
(void)({ const Value t208731 = D9_82926; ({ const Value t208732[] = {I2_82927, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t208731, NM(154), SITE(130230), t208732, uint32_t(2)); }); });
for (Walk t208733(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t208733.next();) { Value h4_82928 = t208733.now();
{
(void)({ const Value t208734 = D9_82926; ({ const Value t208735[] = {listed({listed({Value(4.0), h4_82928}), listed({Value(60.0), h4_82928})}), Value(0.4), TX(1408), Value(0.65)}; invoke(t208734, NM(156), SITE(130231), t208735, uint32_t(4)); }); });
(void)({ const Value t208736 = D9_82926; ({ const Value t208737[] = {listed({listed({Value(4.0), add(h4_82928, Value(0.5))}), listed({Value(60.0), add(h4_82928, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t208736, NM(156), SITE(130232), t208737, uint32_t(4)); }); });
}
}
(void)({ const Value t208738 = D9_82926; ({ const Value t208739[] = {I2_82927, Value(0.4), TX(1408), Value(0.7)}; invoke(t208738, NM(306), SITE(130233), t208739, uint32_t(4)); }); });
(void)({ const Value t208740 = D9_82926; ({ const Value t208741[] = {({ const Value t208742 = D9_82926; ({ const Value t208743[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t208742, NM(204), SITE(130234), t208743, uint32_t(5)); }); }), TX(1408)}; invoke(t208740, NM(154), SITE(130235), t208741, uint32_t(2)); }); });
(void)({ const Value t208744 = D9_82926; ({ const Value t208745[] = {({ const Value t208746 = D9_82926; ({ const Value t208747[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t208746, NM(204), SITE(130236), t208747, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t208744, NM(154), SITE(130237), t208745, uint32_t(4)); }); });
(void)({ const Value t208748[] = {D9_82926, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK20_3658}; call(G.crank3_3660, undefined, t208748, uint32_t(6)); });
(void)({ const Value t208749 = D9_82926; ({ const Value t208750[] = {TX(12915), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t208749, NM(154), SITE(130238), t208750, uint32_t(4)); }); });
(void)({ const Value t208751 = D9_82926; ({ const Value t208752[] = {TX(12916), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t208751, NM(156), SITE(130239), t208752, uint32_t(5)); }); });
(void)({ const Value t208753[] = {D9_82926, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_3659, undefined, t208753, uint32_t(4)); });
return undefined;
}
// SIZE 126085
Value w14200(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_3711;
}
// boxstand 126092
Value w14207(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_3725;
}
// radio 126802
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value p_83524 = c[0]; Value t210618 = c[1]; if (t210618.undef()) t210618 = Value(object()); Value s2_83525 = t210618; 
(void)({ const Value t210619 = p_83524; ({ const Value t210620[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK21_3720, Value(0.014)}; invoke(t210619, NM(146), SITE(131451), t210620, uint32_t(7)); }); });
(void)({ const Value t210621 = p_83524; ({ const Value t210622[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(13095), Value(0.008)}; invoke(t210621, NM(156), SITE(131452), t210622, uint32_t(3)); }); });
(void)({ const Value t210623 = p_83524; ({ const Value t210624[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t210625 = get(s2_83525, NM(99), SITE(131453)); truthy(t210625) ? t210625 : TX(13096); }), Value(1.0), Value(0.015)}; invoke(t210623, NM(97), SITE(131454), t210624, uint32_t(7)); }); });
(void)({ const Value t210626 = p_83524; ({ const Value t210627[] = {Value(0.085), Value(0.085), Value(0.062), TX(4051)}; invoke(t210626, NM(80), SITE(131455), t210627, uint32_t(4)); }); });
(void)({ const Value t210628 = p_83524; ({ const Value t210629[] = {Value(0.085), Value(0.085), Value(0.03), TX(13097), Value(0.0)}; invoke(t210628, NM(80), SITE(131456), t210629, uint32_t(5)); }); });
(void)({ const Value t210630 = p_83524; ({ const Value t210631[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_83525, NM(171), SITE(131457)), Value(false)) ? TX(13098) : TX(13099))}; invoke(t210630, NM(97), SITE(131458), t210631, uint32_t(5)); }); });
(void)({ const Value t210632 = p_83524; ({ const Value t210633[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t210634 = get(s2_83525, NM(1921), SITE(131459)); !t210634.none() ? t210634 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t210635 = get(s2_83525, NM(1921), SITE(131460)); !t210635.none() ? t210635 : Value(0.4); }))))), Value(0.143)})}), G.RED16_3721, Value(0.006)}; invoke(t210632, NM(156), SITE(131461), t210633, uint32_t(3)); }); });
for (Walk t210636(listed({Value(0.185), Value(0.235)})); t210636.next();) { Value a2_83526 = t210636.now();
(void)({ const Value t210637 = p_83524; ({ const Value t210638[] = {a2_83526, Value(0.06), Value(0.016), TX(13095)}; invoke(t210637, NM(80), SITE(131462), t210638, uint32_t(4)); }); });
}
return undefined;
}
// function 127280
Value w14394(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83718 = c[0]; 
return ({ const Value t211130[] = {p2_83718, Value(0.04)}; call(G.spud_3788, undefined, t211130, uint32_t(2)); });
}
// step 128891
Value w14536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84339 = c[0]; Value dt_84340 = c[1]; Value t212850 = c[2]; if (t212850.undef()) t212850 = ({ const Value t212851 = get(t_84339, NM(1680), SITE(132886)); truthy(t212851) ? t212851 : Value(0.0); }); Value nose_84341 = t212850; 
(void)({ const Value t212852 = t_84339; set(self, NM(907), t212852, SITE(132887)); t212852; });
if (!truthy(get(self, NM(2929), SITE(132888)))) {
return undefined;
}
(void)(dt_84340 = Value(Jmin(num(dt_84340), 0.05)));
if (!less(dt_84340, Value(0.0), 1)) {
return undefined;
}
Value g_84342 = get(self, NM(2929), SITE(132889)); Value ps_84343 = get(self, NM(2271), SITE(132890)); double v_84344 = (num(({ const Value t212853 = get(t_84339, NM(1739), SITE(132891)); truthy(t212853) ? t212853 : Value(0.0); })) / 3.6);
if (truthy(get(g_84342, NM(735), SITE(132892)))) {
(void)({ const Value t212854 = self; const Value t212856 = get(t212854, NM(971), SITE(132893)); const Value t212857 = add(t212856, Value(({ double t212860 = ({ Value t212859 = ({ const Value t212858[] = {Value(((v_84344 - 14.0) / 12.0))}; call(G.ease9_3818, undefined, t212858, uint32_t(1)); }); (num(t212859) - num(get(self, NM(971), SITE(132894)))); }); (t212860 * Jmin(1.0, (num(dt_84340) * 3.0))); }))); set(t212854, NM(971), t212857, SITE(132895)); t212857; });
}
double w_84345 = (num(({ const Value t212861 = get(t_84339, NM(2366), SITE(132896)); truthy(t212861) ? t212861 : Value(0.0); })) / 3.6); Value ph_84346 = ({ const Value t212862 = get(t_84339, NM(1681), SITE(132897)); truthy(t212862) ? t212862 : Value(0.0); });
(void)({ const double t212863 = v_84344; set(self, NM(141), Value(t212863), SITE(132898)); t212863; });
if ((!equal(get(self, NM(3178), SITE(132899)), null) && (less(nose_84341, Value((num(get(self, NM(3178), SITE(132900))) - 4.0)), 0) || (less(ph_84346, get(self, NM(3179), SITE(132901)), 0) && less(ph_84346, Value(2.0), 0))))) {
{
(void)({ const Value t212864 = nose_84341; set(self, NM(507), t212864, SITE(132902)); t212864; });
(void)({ const Value t212865 = self; invoke(t212865, NM(1600), SITE(132903), nullptr, uint32_t(0)); });
}
}
bool hurt_84347 = (((less(get(t_84339, NM(1780), SITE(132904)), Value(0.0), 2) || less(get(t_84339, NM(1800), SITE(132905)), Value(0.0), 2)) || less(get(t_84339, NM(1939), SITE(132906)), Value(0.0), 1)) || less(get(t_84339, NM(2242), SITE(132907)), Value(0.0), 2));
if (truthy(({ const Value t212868 = ({ const Value t212867 = ({ const Value t212866 = get(self, NM(3229), SITE(132908)); !truthy(t212866) ? t212866 : Value(!hurt_84347); }); !truthy(t212867) ? t212867 : Value((v_84344 < 1.0)); }); !truthy(t212868) ? t212868 : Value(!truthy(get(self, NM(2003), SITE(132909)))); }))) {
{
(void)({ const Value t212869 = nose_84341; set(self, NM(507), t212869, SITE(132910)); t212869; });
(void)({ const Value t212870 = self; invoke(t212870, NM(1600), SITE(132911), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t212871 = hurt_84347; set(self, NM(3229), Value(t212871), SITE(132912)); t212871; });
if (truthy(({ const Value t212873 = ({ const Value t212872 = get(self, NM(1939), SITE(132913)); !truthy(t212872) ? t212872 : Value(!less(get(t_84339, NM(1939), SITE(132914)), Value(0.0), 1)); }); !truthy(t212873) ? t212873 : Value(less(get(get(self, NM(1939), SITE(132915)), NM(93), SITE(132916)), Value(0.4), 1)); }))) {
{
(void)({ const Value t212874 = null; set(self, NM(1939), t212874, SITE(132917)); t212874; });
(void)({ const Value t212875 = get(self, NM(956), SITE(132918)); ({ const Value t212876[] = {Value(0.0)}; invoke(t212875, NM(134), SITE(132919), t212876, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t212878 = ({ const Value t212877 = get(self, NM(204), SITE(132920)); !truthy(t212877) ? t212877 : Value(less(get(t_84339, NM(1800), SITE(132921)), Value(0.0), 1)); }); !truthy(t212878) ? t212878 : Value(less(get(get(self, NM(204), SITE(132922)), NM(93), SITE(132923)), Value(0.4), 1)); }))) {
{
(void)({ const Value t212879 = null; set(self, NM(204), t212879, SITE(132924)); t212879; });
(void)({ const Value t212880 = get(self, NM(956), SITE(132925)); ({ const Value t212881[] = {Value(0.0)}; invoke(t212880, NM(134), SITE(132926), t212881, uint32_t(1)); }); });
}
}
(void)({ const Value t212882 = nose_84341; set(self, NM(3178), t212882, SITE(132927)); t212882; });
(void)({ const Value t212883 = ph_84346; set(self, NM(3179), t212883, SITE(132928)); t212883; });
(void)({ const Value t212884 = nose_84341; set(self, NM(507), t212884, SITE(132929)); t212884; });
(void)({ const Value t212885 = self; const Value t212887 = get(t212885, NM(94), SITE(132930)); const Value t212888 = add(t212887, dt_84340); set(t212885, NM(94), t212888, SITE(132931)); t212888; });
Value R3_84348 = ({ const Value t212889 = get(self, NM(3208), SITE(132932)); truthy(t212889) ? t212889 : Value(0.0); });
(void)({ const Value t212890 = ps_84343; const Value t212892 = get(t212890, NM(516), SITE(132933)); const Value t212893 = add(t212892, Value(({ double t212895 = ({ Value t212894 = (equal(get(self, NM(1962), SITE(132934)), Value(1.0)) ? Value(v_84344) : add(Value(w_84345), R3_84348)); (num(t212894) * num(dt_84340)); }); (t212895 / num(get(g_84342, NM(97), SITE(132935)))); }))); set(t212890, NM(516), t212893, SITE(132936)); t212893; });
(void)({ const Value t212896 = ps_84343; const Value t212898 = get(t212896, NM(445), SITE(132937)); const Value t212899 = add(t212898, Value(({ double t212901 = ({ Value t212900 = (truthy(get(self, NM(1962), SITE(132938))) ? add(Value(w_84345), R3_84348) : Value(v_84344)); (num(t212900) * num(dt_84340)); }); (t212901 / num(get(g_84342, NM(2933), SITE(132939)))); }))); set(t212896, NM(445), t212899, SITE(132940)); t212899; });
if ((equal(get(self, NM(9), SITE(132941)), TX(7993)) && !truthy(get(self, NM(2003), SITE(132942))))) {
(void)({ const Value t212902 = ps_84343; const Value t212904 = get(t212902, NM(895), SITE(132943)); const Value t212905 = add(t212904, Value(({ double t212908 = (({ double t212907 = (num(({ const Value t212906 = get(t_84339, NM(28), SITE(132944)); truthy(t212906) ? t212906 : Value(0.0); })) * 0.45); (t212907 * G.TAU60_3810); }) / 60.0); (t212908 * num(dt_84340)); }))); set(t212902, NM(895), t212905, SITE(132945)); t212905; });
}
if (!truthy(get(self, NM(395), SITE(132946)))) {
{
Value c2_84349 = get(self, NM(1305), SITE(132947));
(void)({ const double t212909 = 1.0; set(c2_84349, NM(1303), Value(t212909), SITE(132948)); t212909; });
(void)({ const Value t212910 = nose_84341; set(c2_84349, NM(3175), t212910, SITE(132949)); t212910; });
(void)({ const double t212911 = 0.36; set(c2_84349, NM(6), Value(t212911), SITE(132950)); t212911; });
(void)({ const double t212912 = 0.0; set(c2_84349, NM(969), Value(t212912), SITE(132951)); t212912; });
return undefined;
}
}
(void)({ const double t212914 = ({ double t212913 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(94), SITE(132952))) * 0.31)))); (t212913 + (0.2 * std::sin((num(get(self, NM(94), SITE(132953))) * 0.83)))); }); set(self, NM(237), Value(t212914), SITE(132954)); t212914; });
if (truthy(get(self, NM(2003), SITE(132955)))) {
(void)({ const Value t212915 = self; ({ const Value t212916[] = {dt_84340, t_84339}; invoke(t212915, NM(3230), SITE(132956), t212916, uint32_t(2)); }); });
} else {
(void)({ const double t212917 = 0.0; set(self, NM(193), Value(t212917), SITE(132957)); t212917; });
}
if (less(get(self, NM(395), SITE(132958)), Value(1.0), 1)) {
(void)({ const Value t212918 = get(self, NM(2175), SITE(132959)); ({ const Value t212919[] = {t_84339, dt_84340, add(Value(std::fabs(v_84344)), ({ const Value t212920 = get(self, NM(3231), SITE(132960)); truthy(t212920) ? t212920 : Value(0.0); }))}; invoke(t212918, NM(370), SITE(132961), t212919, uint32_t(3)); }); });
}
(void)({ const Value t212921 = self; ({ const Value t212922[] = {t_84339, dt_84340, Value(v_84344), Value(w_84345)}; invoke(t212921, NM(31), SITE(132962), t212922, uint32_t(4)); }); });
(void)({ const Value t212923 = self; ({ const Value t212924[] = {t_84339, dt_84340, Value(v_84344), Value(w_84345)}; invoke(t212923, NM(1824), SITE(132963), t212924, uint32_t(4)); }); });
(void)({ const Value t212925 = self; ({ const Value t212926[] = {t_84339, dt_84340, Value(v_84344)}; invoke(t212925, NM(2722), SITE(132964), t212926, uint32_t(3)); }); });
(void)({ const Value t212927 = self; ({ const Value t212928[] = {t_84339, dt_84340, Value(v_84344)}; invoke(t212927, NM(440), SITE(132965), t212928, uint32_t(3)); }); });
(void)({ const Value t212929 = self; ({ const Value t212930[] = {dt_84340}; invoke(t212929, NM(2427), SITE(132966), t212930, uint32_t(1)); }); });
(void)({ const Value t212931 = self; ({ const Value t212932[] = {t_84339, dt_84340, Value(v_84344)}; invoke(t212931, NM(861), SITE(132967), t212932, uint32_t(3)); }); });
(void)({ const Value t212933 = self; const Value t212935 = get(t212933, NM(3189), SITE(132968)); const Value t212936 = add(t212935, Value(({ double t212938 = ({ Value t212937 = get(self, NM(3188), SITE(132969)); (num(t212937) - num(get(self, NM(3189), SITE(132970)))); }); (t212938 * Jmin(1.0, (num(dt_84340) * 5.0))); }))); set(t212933, NM(3189), t212936, SITE(132971)); t212936; });
if (truthy(({ const Value t212939 = get(self, NM(1379), SITE(132972)); !truthy(t212939) ? t212939 : Value(less(get(self, NM(3189), SITE(132973)), Value(0.985), 1)); }))) {
{
Value was_84350 = get(self, NM(913), SITE(132974));
(void)({ const Value t212940 = self; const Value t212942 = get(t212940, NM(913), SITE(132975)); const Value t212943 = add(t212942, dt_84340); set(t212940, NM(913), t212943, SITE(132976)); t212943; });
if ((less(was_84350, Value(0.5), 0) && less(get(self, NM(913), SITE(132977)), Value(0.5), 3))) {
{
{ double n3_84351 = 0.0;
for (; (n3_84351 < 7.0); (n3_84351 = (n3_84351 + 1.0))) {
(void)({ const Value t212945 = self; ({ const Value t212946[] = {Value(5.0), Value(({ Value t212948 = ({ Value t212947 = get(self, NM(297), SITE(132978)); add(t212947, get(get(self, NM(841), SITE(132979)), NM(1736), SITE(132980))); }); (num(t212948) - (num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t212945, NM(762), SITE(132981), t212946, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t212949 = self; const Value t212951 = get(t212949, NM(1696), SITE(132982)); const Value t212952 = add(t212951, Value(({ double t212954 = ({ Value t212953 = get(self, NM(3187), SITE(132983)); (num(t212953) - num(get(self, NM(1696), SITE(132984)))); }); (t212954 * Jmin(1.0, (num(dt_84340) * 4.0))); }))); set(t212949, NM(1696), t212952, SITE(132985)); t212952; });
(void)({ const double t212955 = 0.0; set(self, NM(2106), Value(t212955), SITE(132986)); t212955; });
{ Value i_84352 = lengthOf(get(self, NM(101), SITE(132987)), SITE(132988));
for (; truthy(({ const double t212957 = num(i_84352); i_84352 = Value((t212957 - 1.0)); t212957; })); ) {
{
Value a2_84353 = ({ Value t212958 = get(self, NM(101), SITE(132989)); element(t212958, i_84352); }); Value u_84354 = get(a2_84353, NM(93), SITE(132990));
(void)({ const Value t212959 = a2_84353; const Value t212961 = get(t212959, NM(1143), SITE(132991)); const Value t212962 = add(t212961, dt_84340); set(t212959, NM(1143), t212962, SITE(132992)); t212962; });
(void)({ const Value t212963 = a2_84353; ({ const Value t212964[] = {dt_84340}; invoke(t212963, NM(370), SITE(132993), t212964, uint32_t(1)); }); });
Value n3_84355 = ({ const Value t212965 = get(a2_84353, NM(571), SITE(132994)); !truthy(t212965) ? t212965 : get(get(a2_84353, NM(571), SITE(132995)), NM(86), SITE(132996)); });
if (equal(n3_84355, TX(747))) {
(void)({ const Value t212966 = self; ({ const Value t212967[] = {a2_84353, dt_84340}; invoke(t212966, NM(3232), SITE(132997), t212967, uint32_t(2)); }); });
}
if (((equal(n3_84355, TX(746)) && less(u_84354, Value(0.5), 2)) && less(get(a2_84353, NM(93), SITE(132998)), Value(0.5), 1))) {
{
(void)({ const Value t212968 = ps_84343; const Value t212970 = get(t212968, NM(3203), SITE(132999)); const Value t212971 = add(t212970, Value(0.22)); set(t212968, NM(3203), t212971, SITE(133000)); t212971; });
(void)({ const Value t212972 = ps_84343; const Value t212974 = get(t212972, NM(3202), SITE(133001)); const double t212975 = (num(t212974) - 0.15); set(t212972, NM(3202), Value(t212975), SITE(133002)); t212975; });
(void)({ const Value t212976 = self; ({ const Value t212977[] = {a2_84353}; invoke(t212976, NM(2140), SITE(133003), t212977, uint32_t(1)); }); });
}
}
if (truthy(get(a2_84353, NM(825), SITE(133004)))) {
(void)({ const Value t212978 = get(self, NM(101), SITE(133005)); ({ const Value t212979[] = {i_84352, Value(1.0)}; invoke(t212978, NM(284), SITE(133006), t212979, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_84346, Value(4.0), 3) || (((less(ph_84346, Value(2.0), 3) || !truthy(get(self, NM(82), SITE(133007)))) && (v_84344 < 0.3)) && (((less(get(t_84339, NM(1780), SITE(133008)), Value(0.0), 2) || less(get(t_84339, NM(1800), SITE(133009)), Value(0.0), 2)) || less(get(t_84339, NM(2242), SITE(133010)), Value(0.0), 2)) || ((less(get(t_84339, NM(1939), SITE(133011)), Value(0.0), 1) && !truthy(get(self, NM(82), SITE(133012)))) && !less(({ const Value t212981 = ({ const Value t212980 = get(t_84339, NM(517), SITE(133013)); !t212980.none() ? t212980 : get(t_84339, NM(2364), SITE(133014)); }); !t212981.none() ? t212981 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2003), SITE(133015)))) && !truthy(get(self, NM(2201), SITE(133016)))) && !truthy(get(self, NM(1416), SITE(133017)))) && less(({ const Value t212982 = self; const Value t212984 = get(t212982, NM(3186), SITE(133018)); const Value t212985 = add(t212984, dt_84340); set(t212982, NM(3186), t212985, SITE(133019)); t212985; }), Value(0.7), 1))) {
{
(void)({ const bool t212986 = true; set(self, NM(2201), Value(t212986), SITE(133020)); t212986; });
(void)({ const Value t212987 = self; ({ const Value t212988[] = {t_84339}; invoke(t212987, NM(433), SITE(133021), t212988, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t212993 = get(self, NM(3182), SITE(133022)); !truthy(t212993) ? t212993 : Value(less(({ const Value t212989 = get(self, NM(3182), SITE(133023)); const Value t212991 = get(t212989, NM(93), SITE(133024)); const Value t212992 = add(t212991, dt_84340); set(t212989, NM(93), t212992, SITE(133025)); t212992; }), Value(4.2), 1)); }))) {
(void)({ const Value t212994 = null; set(self, NM(3182), t212994, SITE(133026)); t212994; });
}
if (truthy(({ const Value t213003 = ({ const Value t213000 = ({ const Value t212999 = ({ const Value t212998 = ({ const Value t212997 = ({ const Value t212996 = ({ const Value t212995 = get(self, NM(1621), SITE(133027)); !truthy(t212995) ? t212995 : Value(!truthy(get(self, NM(2003), SITE(133028)))); }); !truthy(t212996) ? t212996 : Value(!truthy(get(self, NM(82), SITE(133029)))); }); !truthy(t212997) ? t212997 : Value(less(get(t_84339, NM(1939), SITE(133030)), Value(0.0), 1)); }); !truthy(t212998) ? t212998 : Value(less(get(t_84339, NM(1780), SITE(133031)), Value(0.0), 1)); }); !truthy(t212999) ? t212999 : Value(less(get(t_84339, NM(1800), SITE(133032)), Value(0.0), 1)); }); !truthy(t213000) ? t213000 : Value(less(get(t_84339, NM(2242), SITE(133033)), Value(0.0), 1)); }); !truthy(t213003) ? t213003 : Value(less(({ const Value t213002 = ({ const Value t213001 = get(t_84339, NM(517), SITE(133034)); !t213001.none() ? t213001 : get(t_84339, NM(2364), SITE(133035)); }); !t213002.none() ? t213002 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t213004 = 0.0; set(get(self, NM(101), SITE(133036)), NM(7), Value(t213004), SITE(133037)); t213004; });
(void)({ const Value t213005 = null; set(self, NM(1621), t213005, SITE(133038)); t213005; });
(void)({ const bool t213006 = true; set(ps_84343, NM(1072), Value(t213006), SITE(133039)); t213006; });
(void)({ const double t213008 = ({ const double t213007 = 0.0; set(self, NM(3189), Value(t213007), SITE(133040)); t213007; }); set(self, NM(3188), Value(t213008), SITE(133041)); t213008; });
(void)({ const bool t213009 = false; set(self, NM(2201), Value(t213009), SITE(133042)); t213009; });
(void)({ const double t213010 = 0.0; set(self, NM(3186), Value(t213010), SITE(133043)); t213010; });
}
}
if (truthy(({ const Value t213016 = ({ const Value t213012 = ({ const bool t213011 = less(get(self, NM(395), SITE(133044)), Value(1.0), 1); !t213011 ? Value(t213011) : get(self, NM(1621), SITE(133045)); }); !truthy(t213012) ? t213012 : Value(!truthy(get(self, NM(838), SITE(133046)))); }); !truthy(t213016) ? t213016 : ({ const Value t213015 = get(self, NM(1961), SITE(133047)); truthy(t213015) ? t213015 : ({ const Value t213013 = self; ({ const Value t213014[] = {t_84339}; invoke(t213013, NM(1646), SITE(133048), t213014, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t213017 = self; ({ const Value t213018[] = {dt_84340}; invoke(t213017, NM(3233), SITE(133049), t213018, uint32_t(1)); }); });
}
(void)({ const Value t213019 = self; ({ const Value t213020[] = {t_84339, dt_84340}; invoke(t213019, NM(654), SITE(133050), t213020, uint32_t(2)); }); });
return undefined;
}
// naming 132014
Value w14789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_85869 = ({ Value t217443 = get(get(self, NM(3285), SITE(137297)), NM(1363), SITE(137298)); element(t217443, get(self, NM(78), SITE(137299))); }); Value s2_85870 = get(c2_85869, NM(1175), SITE(137300)); Value el2_85871 = ({ const Value t217444 = get(self, NM(204), SITE(137301)); ({ const Value t217445[] = {TX(13444)}; invoke(t217444, NM(2231), SITE(137302), t217445, uint32_t(1)); }); });
(void)({ const Value t217449 = glue({TX(13445), Value(G.LONG6_3944), TX(13446), ({ const Value t217446[] = {get(s2_85870, NM(18), SITE(137303))}; call(G.h_3951, undefined, t217446, uint32_t(1)); }), TX(13447), ({ const Value t217447[] = {({ const Value t217448[] = {get(c2_85869, NM(78), SITE(137304))}; call(G.own6_3947, undefined, t217448, uint32_t(1)); })}; call(G.h_3951, undefined, t217447, uint32_t(1)); }), TX(4410)}); set(el2_85871, NM(2213), t217449, SITE(137305)); t217449; });
Value f3_85872 = get(el2_85871, NM(3298), SITE(137306));
Box* over18_85873 = box(Value(false));
(void)({ const Value t217450 = f3_85872; invoke(t217450, NM(3175), SITE(137307), nullptr, uint32_t(0)); });
(void)({ const Value t217451 = f3_85872; invoke(t217451, NM(3320), SITE(137308), nullptr, uint32_t(0)); });
Value done2_85874 = Value(function(w14790, "done2", 1, {Value(reinterpret_cast<uint64_t>(over18_85873), 0), c2_85869, f3_85872, self}, 2));
(void)({ const Value t217452 = Value(function(w14791, "", 1, {done2_85874}, 2)); set(f3_85872, NM(3321), t217452, SITE(137309)); t217452; });
(void)({ const Value t217453 = Value(function(w14792, "", 0, {done2_85874}, 2)); set(f3_85872, NM(3322), t217453, SITE(137310)); t217453; });
return undefined;
}
// function 133367
Value w14974(const Call& c) { Globals& G = *now_; (void)c;     Value e_86335 = c[0]; 
return Value((({ double t219569 = ({ Value t219566 = ({ const Value t219564[] = {e_86335, TX(13516), TX(6947), TX(6217), TX(13513)}; call(G.at9_3983, undefined, t219564, uint32_t(5)); }); (num(t219566) * num(({ Value t219565 = get(e_86335, NM(292), SITE(139190)); add(t219565, Value((0.5 * num(get(e_86335, NM(3417), SITE(139191)))))); }))); }); (t219569 * num(({ const Value t219567 = e_86335; ({ const Value t219568[] = {Value(75.0), Value(262.0)}; invoke(t219567, NM(368), SITE(139192), t219568, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133391
Value w14997(const Call& c) { Globals& G = *now_; (void)c;     Value e_86358 = c[0]; 
return Value((({ double t219722 = ({ double t219719 = ({ double t219717 = ({ Value t219714 = ({ const Value t219710 = G.SOUTH2_3989; ({ const Value t219711[] = {get(e_86358, NM(348), SITE(139256))}; invoke(t219710, NM(241), SITE(139257), t219711, uint32_t(1)); }); }); (num(t219714) * num(({ const Value t219712 = e_86358; ({ const Value t219713[] = {TX(7230), TX(1654), TX(97), TX(77), TX(1617), TX(1573)}; invoke(t219712, NM(6), SITE(139258), t219713, uint32_t(6)); }); }))); }); (t219717 * (truthy(({ const Value t219715 = e_86358; ({ const Value t219716[] = {TX(1569)}; invoke(t219715, NM(6), SITE(139259), t219716, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t219719 * num(({ Value t219718 = get(e_86358, NM(292), SITE(139260)); add(t219718, Value((0.4 * num(get(e_86358, NM(3417), SITE(139261)))))); }))); }); (t219722 * num(add(Value(0.4), ({ const Value t219720 = e_86358; ({ const Value t219721[] = {Value(100.0), Value(240.0)}; invoke(t219720, NM(368), SITE(139262), t219721, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133462
Value w15062(const Call& c) { Globals& G = *now_; (void)c;     Value e_86423 = c[0]; 
return Value((({ double t220201 = ({ double t220198 = ({ Value t220195 = ({ Value t220194 = ({ const Value t220191 = e_86423; ({ const Value t220192[] = {Value(2200.0)}; invoke(t220191, NM(173), SITE(139473), t220192, uint32_t(1)); }); }); add(t220194, Value((0.3 * num(({ const Value t220193[] = {e_86423, TX(1764), TX(1765)}; call(G.at9_3983, undefined, t220193, uint32_t(3)); }))))); }); (num(t220195) * ((!equal(get(e_86423, NM(62), SITE(139474)), TX(11)) && equal(get(e_86423, NM(1789), SITE(139475)), Value(0.0))) ? 0.0 : 1.0)); }); (t220198 * num(({ const Value t220196 = e_86423; ({ const Value t220197[] = {Value(4.0), Value(10.0)}; invoke(t220196, NM(350), SITE(139476), t220197, uint32_t(2)); }); }))); }); (t220201 * num(({ const Value t220199 = e_86423; ({ const Value t220200[] = {Value(265.0), Value(112.0)}; invoke(t220199, NM(368), SITE(139477), t220200, uint32_t(2)); }); }))); }) * 0.35));
}
// function 133467
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value e_86428 = c[0]; 
return Value((({ Value t220244 = ({ Value t220240 = ({ const Value t220236 = e_86428; ({ const Value t220237[] = {TX(97)}; invoke(t220236, NM(6), SITE(139494), t220237, uint32_t(1)); }); }); add(t220240, Value((0.4 * num(({ const Value t220238 = e_86428; ({ const Value t220239[] = {Value(500.0)}; invoke(t220238, NM(173), SITE(139495), t220239, uint32_t(1)); }); }))))); }); (num(t220244) * num(({ Value t220243 = ({ const Value t220241[] = {e_86428, Value(6.5), Value(9.2)}; call(G.hours_3984, undefined, t220241, uint32_t(3)); }); add(t220243, ({ const Value t220242[] = {e_86428, Value(18.0), Value(20.6)}; call(G.hours_3984, undefined, t220242, uint32_t(3)); })); }))); }) * 0.5));
}
// function 133524
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value e_86485 = c[0]; 
return ({ const Value t220559[] = {get(e_86485, NM(70), SITE(139658)), Value(0.0), Value(4.0)}; call(G.up3_3981, undefined, t220559, uint32_t(3)); });
}
// function 133628
Value w15168(const Call& c) { (void)c;     Value e_86537 = c[0]; 
return Value((({ double t220774 = ({ bool t220771 = less(get(e_86537, NM(155), SITE(139747)), Value(1700.0), 1); (double(t220771) * num(({ const Value t220769 = e_86537; ({ const Value t220770[] = {TX(13504), TX(1617)}; invoke(t220769, NM(6), SITE(139748), t220770, uint32_t(2)); }); }))); }); (t220774 * num(({ const Value t220772 = e_86537; ({ const Value t220773[] = {Value(0.0), Value(6.0)}; invoke(t220772, NM(350), SITE(139749), t220773, uint32_t(2)); }); }))); }) * 1.4));
}
// function 133661
Value w15198(const Call& c) { (void)c;     Value e_86567 = c[0]; 
return Value(({ Value t221005 = ({ const Value t221001 = e_86567; ({ const Value t221002[] = {TX(1654), TX(168), TX(97), TX(1760), TX(7230)}; invoke(t221001, NM(6), SITE(139875), t221002, uint32_t(5)); }); }); (num(t221005) * ({ double t221004 = ({ double t221003 = (num(get(e_86567, NM(3416), SITE(139876))) * 2.0); (t221003 + (num(get(e_86567, NM(3417), SITE(139877))) * 1.8)); }); (t221004 + (0.25 * num(get(e_86567, NM(223), SITE(139878))))); })); }));
}
// function 133686
Value w15222(const Call& c) { (void)c;     Value e_86591 = c[0]; 
return Value((({ Value t221149 = ({ const Value t221145 = e_86591; ({ const Value t221146[] = {TX(7391), TX(168), TX(97), TX(13183)}; invoke(t221145, NM(6), SITE(139960), t221146, uint32_t(4)); }); }); (num(t221149) * num(({ const Value t221147 = e_86591; ({ const Value t221148[] = {Value(3.0), Value(9.0)}; invoke(t221147, NM(350), SITE(139961), t221148, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133711
Value w15245(const Call& c) { (void)c;     Value e_86614 = c[0]; 
return Value(({ double t221304 = ({ double t221302 = (0.15 + (0.8 * num(({ const Value t221298 = e_86614; ({ const Value t221299[] = {Value(1500.0)}; invoke(t221298, NM(173), SITE(140047), t221299, uint32_t(1)); }); })))); (t221302 * num(({ const Value t221300 = e_86614; ({ const Value t221301[] = {TX(168), TX(97), TX(13183)}; invoke(t221300, NM(6), SITE(140048), t221301, uint32_t(3)); }); }))); }); (t221304 * ({ double t221303 = (0.5 + (0.6 * num(get(e_86614, NM(3417), SITE(140049))))); (t221303 + (0.3 * num(get(e_86614, NM(292), SITE(140050))))); })); }));
}
// function 133727
Value w15260(const Call& c) { (void)c;     Value e_86629 = c[0]; 
return Value((({ double t221402 = ({ Value t221399 = ({ const Value t221396 = e_86629; ({ const Value t221397[] = {TX(13515)}; invoke(t221396, NM(6), SITE(140099), t221397, uint32_t(1)); }); }); (num(t221399) * num(({ Value t221398 = get(e_86629, NM(3416), SITE(140100)); add(t221398, Value((0.3 * num(get(e_86629, NM(292), SITE(140101)))))); }))); }); (t221402 * num(({ const Value t221400 = e_86629; ({ const Value t221401[] = {Value(90.0), Value(170.0)}; invoke(t221400, NM(368), SITE(140102), t221401, uint32_t(2)); }); }))); }) * 0.6));
}
// scan 133929
Value w15308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86720 = c[0]; 
Value w_86721 = get(o_86720, NM(90), SITE(140490)); Value L2_86722 = Value(array());
if (truthy(({ Value t221930; t221930 = ({ const Value t221931 = w_86721; if (t221931.none()) goto L221929; get(t221931, NM(83), SITE(140491)); }); L221929: t221930; }))) {
for (Walk t221932(({ const Value t221933 = w_86721; ({ const Value t221934[] = {Value((num(get(self, NM(1680), SITE(140492))) - 6500.0)), add(get(self, NM(1680), SITE(140493)), Value(6500.0)), TX(159)}; invoke(t221933, NM(83), SITE(140494), t221934, uint32_t(3)); }); })); t221932.next();) { Value i_86723 = t221932.now();
(void)({ const Value t221935 = L2_86722; ({ const Value t221936[] = {i_86723}; invoke(t221935, NM(5), SITE(140495), t221936, uint32_t(1)); }); });
}
}
(void)({ const Value t221937 = L2_86722; set(self, NM(429), t221937, SITE(140496)); t221937; });
(void)({ const Value t221940 = ({ const Value t221938 = L2_86722; ({ const Value t221939[] = {Value(function(w15309, "", 1, {self}, 2))}; invoke(t221938, NM(4), SITE(140497), t221939, uint32_t(1)); }); }); set(self, NM(1386), t221940, SITE(140498)); t221940; });
if (truthy(({ Value t221942; t221942 = ({ const Value t221943 = w_86721; if (t221943.none()) goto L221941; get(t221943, NM(83), SITE(140499)); }); L221941: t221942; }))) {
{
Value T4_86725 = element(({ const Value t221944 = w_86721; ({ const Value t221945[] = {Value((num(get(self, NM(1680), SITE(140500))) - 1500.0)), add(get(self, NM(1680), SITE(140501)), Value(1500.0)), TX(97)}; invoke(t221944, NM(83), SITE(140502), t221945, uint32_t(3)); }); }), 0.0);
if (truthy(T4_86725)) {
(void)({ const Value t221946 = get(self, NM(1386), SITE(140503)); ({ const Value t221947[] = {made(SHAPE(2087), {({ const Value t221948[] = {get(self, NM(1680), SITE(140504)), get(T4_86725, NM(81), SITE(140505)), ({ const Value t221949 = get(T4_86725, NM(82), SITE(140506)); !t221949.none() ? t221949 : get(T4_86725, NM(81), SITE(140507)); })}; call(G.lim4_4002, undefined, t221948, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_86725, NM(81), SITE(140508))))) & i32(65535.0))), TX(168), get(T4_86725, NM(18), SITE(140509))})}; invoke(t221946, NM(5), SITE(140510), t221947, uint32_t(1)); }); });
}
(void)({ const Value t221952 = ({ const Value t221950 = w_86721; ({ const Value t221951[] = {Value((num(get(self, NM(1680), SITE(140511))) - 260.0)), add(get(self, NM(1680), SITE(140512)), Value(260.0)), TX(41)}; invoke(t221950, NM(83), SITE(140513), t221951, uint32_t(3)); }); }); set(self, NM(426), t221952, SITE(140514)); t221952; });
}
}
return undefined;
}
// warm 134471
Value w15379(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L2_86996 = c[0]; 
return ({ const Value t222888 = self; ({ const Value t222889[] = {L2_86996}; invoke(t222888, NM(483), SITE(141430), t222889, uint32_t(1)); }); });
}
// function 134512
Value w15386(const Call& c) { (void)c;     const Value t222947 = c[0]; needObject(t222947); Value title_87012 = get(t222947, NM(1829), SITE(141480)); Value by2_87013 = get(t222947, NM(1752), SITE(141481)); Value land_87014 = get(t222947, NM(62), SITE(141482)); 
return made(SHAPE(2118), {title_87012, by2_87013, land_87014});
}
// tune 134800
Value w15410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_87135 = c[0]; 
bool close3_87136 = less(get(self, NM(173), SITE(141930)), Value(0.02), 1); Value soon2_87137 = ({ const bool t223451 = close3_87136; t223451 ? Value(t223451) : ({ const Value t223449 = listed({TX(192), TX(191), TX(2571), TX(3), TX(190), TX(637), TX(638), TX(639)}); ({ const Value t223450[] = {state4_87135}; invoke(t223449, NM(241), SITE(141931), t223450, uint32_t(1)); }); }); }); Value m3_87138 = get(self, NM(907), SITE(141932));
if (less(get(self, NM(2190), SITE(141933)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t223455 = ({ const bool t223452 = !truthy(m3_87138); !t223452 ? Value(t223452) : soon2_87137; }); !truthy(t223455) ? t223455 : Value(({ Value t223454 = get(self, NM(93), SITE(141934)); less(t223454, ({ const Value t223453 = get(self, NM(3476), SITE(141935)); !t223453.none() ? t223453 : Value((-1.0)); }), 1); })); }))) {
{
Value k_87139 = ({ const Value t223456 = self; invoke(t223456, NM(887), SITE(141936), nullptr, uint32_t(0)); });
if (!truthy(k_87139)) {
return undefined;
}
Value l_87140 = ({ const Value t223457 = get(element(get(self, NM(3461), SITE(141937)), k_87139), NM(404), SITE(141938)); truthy(t223457) ? t223457 : listed({Value(0.0)}); });
(void)({ const Value t223460 = made(SHAPE(2133), {k_87139, (truthy(get(self, NM(1290), SITE(141941))) ? Value(0.0) : element(l_87140, double(i32(({ Value t223459 = ({ const Value t223458 = self; invoke(t223458, NM(1274), SITE(141939), nullptr, uint32_t(0)); }); (num(t223459) * num(lengthOf(l_87140, SITE(141940)))); })) | i32(0.0)))), Value(true)}); set(self, NM(907), t223460, SITE(141942)); t223460; });
(void)({ const bool t223461 = false; set(self, NM(1290), Value(t223461), SITE(141943)); t223461; });
if (truthy(({ const Value t223462 = self; invoke(t223462, NM(3382), SITE(141944), nullptr, uint32_t(0)); }))) {
(void)({ const Value t223463 = self; ({ const Value t223464[] = {add(TX(13615), k_87139)}; invoke(t223463, NM(1213), SITE(141945), t223464, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t223465 = m3_87138; !truthy(t223465) ? t223465 : Value(close3_87136); }))) {
{
(void)({ const Value t223466 = null; set(self, NM(896), t223466, SITE(141946)); t223466; });
if (truthy(get(m3_87138, NM(822), SITE(141947)))) {
{
if (truthy(({ const Value t223468 = get(self, NM(155), SITE(141948)); !truthy(t223468) ? t223468 : Value(!truthy(({ const Value t223467 = self; invoke(t223467, NM(757), SITE(141949), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t223469 = false; set(m3_87138, NM(822), Value(t223469), SITE(141950)); t223469; });
(void)({ const Value t223470 = get(self, NM(93), SITE(141951)); set(m3_87138, NM(127), t223470, SITE(141952)); t223470; });
(void)({ const double t223474 = ({ Value t223473 = ({ Value t223472 = get(self, NM(93), SITE(141953)); add(t223472, get(({ Value t223471 = get(self, NM(3461), SITE(141954)); element(t223471, get(m3_87138, NM(107), SITE(141955))); }), NM(81), SITE(141956))); }); (num(t223473) - num(get(m3_87138, NM(6), SITE(141957)))); }); set(m3_87138, NM(479), Value(t223474), SITE(141958)); t223474; });
(void)({ Value t223476; t223476 = ({ const Value t223477 = self; const Value t223478 = get(t223477, NM(1802), SITE(141959)); if (t223478.none()) goto L223475; ({ const Value t223479[] = {made(SHAPE(2134), {get(self, NM(93), SITE(141960)), get(m3_87138, NM(107), SITE(141961)), get(m3_87138, NM(6), SITE(141962))})}; call(t223478, t223477, t223479, uint32_t(1)); }); }); L223475: t223476; });
(void)({ const Value t223480 = self; ({ const Value t223481[] = {m3_87138}; invoke(t223480, NM(883), SITE(141963), t223481, uint32_t(1)); }); });
}
} else {
if (({ Value t223482 = get(self, NM(93), SITE(141964)); less(t223482, add(get(m3_87138, NM(479), SITE(141965)), Value(1.4)), 1); })) {
{
(void)({ const Value t223483 = null; set(self, NM(907), t223483, SITE(141966)); t223483; });
(void)({ const bool t223484 = true; set(self, NM(1290), Value(t223484), SITE(141967)); t223484; });
}
}
}
}
} else {
if (truthy(({ const Value t223486 = ({ const Value t223485 = m3_87138; !truthy(t223485) ? t223485 : Value(!close3_87136); }); !truthy(t223486) ? t223486 : Value(!truthy(get(m3_87138, NM(822), SITE(141968)))); }))) {
{
(void)({ const Value t223488 = self; Value t223487 = get(t223488, NM(896), SITE(141969)); if (t223487.none()) { t223487 = get(self, NM(93), SITE(141971)); set(t223488, NM(896), t223487, SITE(141970)); } t223487; });
if ((({ Value t223489 = get(self, NM(93), SITE(141972)); (num(t223489) - num(get(self, NM(896), SITE(141973)))); }) > 2.5)) {
{
(void)({ const Value t223490 = self; ({ const Value t223491[] = {Value(0.5)}; invoke(t223490, NM(3466), SITE(141974), t223491, uint32_t(1)); }); });
(void)({ const Value t223492 = null; set(self, NM(896), t223492, SITE(141975)); t223492; });
}
}
}
}
}
}
return undefined;
}
// cue 134893
Value w15425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87174 = c[0]; Value wait_87175 = c[1]; Value dB_87176 = c[2]; Value t223594 = c[3]; if (t223594.undef()) t223594 = Value(object()); const Value t223595 = t223594; needObject(t223595); Value t223596 = get(t223595, NM(707), SITE(142075)); if (t223596.undef()) t223596 = Value(0.0); Value pan3_87177 = t223596; Value t223597 = get(t223595, NM(305), SITE(142076)); if (t223597.undef()) t223597 = Value(0.0); Value far6_87178 = t223597; Value t223598 = get(t223595, NM(1552), SITE(142077)); if (t223598.undef()) t223598 = null; Value rate_87179 = t223598; Value t223599 = get(t223595, NM(1960), SITE(142078)); if (t223599.undef()) t223599 = TX(26); Value group6_87180 = t223599; Value t223600 = get(t223595, NM(3361), SITE(142079)); if (t223600.undef()) t223600 = Value(1.0); Value pri_87181 = t223600; Value t223601 = get(t223595, NM(755), SITE(142080)); if (t223601.undef()) t223601 = Value(0.0); Value d_87182 = t223601; Value t223602 = get(t223595, NM(411), SITE(142081)); if (t223602.undef()) t223602 = Value(0.0); Value bend3_87183 = t223602; Value t223603 = get(t223595, NM(2191), SITE(142082)); if (t223603.undef()) t223603 = Value(false); Value radio3_87184 = t223603; 
if ((!truthy(element(get(self, NM(3329), SITE(142083)), k_87174)) || less(get(self, NM(90), SITE(142084)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t223604 = get(self, NM(418), SITE(142085)); ({ const Value t223605[] = {made(SHAPE(2136), {k_87174, add(get(self, NM(93), SITE(142086)), wait_87175), dB_87176, ({ const Value t223606[] = {pan3_87177, Value((-1.0)), Value(1.0)}; call(G.lim5_4015, undefined, t223606, uint32_t(3)); }), far6_87178, ({ const Value t223608 = rate_87179; !t223608.none() ? t223608 : Value((0.985 + (0.03 * num(({ const Value t223607 = self; invoke(t223607, NM(1274), SITE(142087), nullptr, uint32_t(0)); }))))); }), group6_87180, pri_87181, d_87182, bend3_87183, radio3_87184})}; invoke(t223604, NM(5), SITE(142088), t223605, uint32_t(1)); }); });
if (truthy(({ const Value t223610 = ({ const Value t223609 = self; invoke(t223609, NM(3382), SITE(142089), nullptr, uint32_t(0)); }); !truthy(t223610) ? t223610 : Value(equal(get(get(get(self, NM(155), SITE(142090)), NM(3377), SITE(142091)), NM(494), SITE(142092)), TX(13496))); }))) {
(void)({ const Value t223611 = self; ({ const Value t223612[] = {k_87174}; invoke(t223611, NM(1213), SITE(142093), t223612, uint32_t(1)); }); });
}
return undefined;
}
// shape 135091
Value w15449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_87243 = ({ Value t223867 = G.HORN_4023; element(t223867, ({ const Value t223866 = get(self, NM(62), SITE(142381)); truthy(t223866) ? t223866 : TX(12); })); }); double n3_87244 = 1025.0; Value w_87245 = ({ const Value t223868[] = {Value(n3_87244)}; construct(global(NM(485), SITE(142382)), t223868, uint32_t(1)); });
(void)({ const Value t223869 = get(self, NM(62), SITE(142383)); set(self, NM(3481), t223869, SITE(142384)); t223869; });
{ double i_87246 = 0.0;
for (; (i_87246 < n3_87244); (i_87246 = (i_87246 + 1.0))) {
{
double x_87247 = (((i_87246 / (n3_87244 - 1.0)) * 2.0) - 1.0);
(void)({ double t223873 = i_87246; ({ const double t223872 = ({ double t223871 = std::tanh((num(get(h4_87243, NM(1962), SITE(142385))) * (x_87247 + ((0.12 * x_87247) * x_87247)))); (t223871 / std::tanh(num(get(h4_87243, NM(1962), SITE(142386))))); }); put(w_87245, Value(t223873), Value(t223872)); t223872; }); });
}
} }
(void)({ const Value t223874 = w_87245; set(get(self, NM(1127), SITE(142387)), NM(456), t223874, SITE(142388)); t223874; });
(void)({ Value t223876 = get(get(self, NM(3486), SITE(142390)), NM(3398), SITE(142391)); ({ const Value t223875 = get(h4_87243, NM(1023), SITE(142389)); set(t223876, NM(470), t223875, SITE(142392)); t223875; }); });
(void)({ Value t223878 = get(get(self, NM(3487), SITE(142394)), NM(3398), SITE(142395)); ({ const double t223877 = (num(get(h4_87243, NM(1023), SITE(142393))) * 0.8); set(t223878, NM(470), Value(t223877), SITE(142396)); t223877; }); });
(void)({ Value t223880 = get(get(self, NM(3482), SITE(142398)), NM(3398), SITE(142399)); ({ const double t223879 = (num(get(h4_87243, NM(1023), SITE(142397))) * 1.3); set(t223880, NM(470), Value(t223879), SITE(142400)); t223879; }); });
(void)({ Value t223882 = get(get(self, NM(3489), SITE(142402)), NM(3398), SITE(142403)); ({ const Value t223881 = element(get(h4_87243, NM(523), SITE(142401)), 0.0); set(t223882, NM(470), t223881, SITE(142404)); t223881; }); });
(void)({ Value t223884 = get(get(self, NM(3489), SITE(142406)), NM(590), SITE(142407)); ({ const Value t223883 = element(get(h4_87243, NM(523), SITE(142405)), 1.0); set(t223884, NM(470), t223883, SITE(142408)); t223883; }); });
(void)({ Value t223886 = get(get(self, NM(3490), SITE(142410)), NM(3398), SITE(142411)); ({ const Value t223885 = get(h4_87243, NM(587), SITE(142409)); set(t223886, NM(470), t223885, SITE(142412)); t223885; }); });
(void)({ Value t223888 = get(get(self, NM(3491), SITE(142414)), NM(3398), SITE(142415)); ({ const double t223887 = (num(get(h4_87243, NM(587), SITE(142413))) * 1.15); set(t223888, NM(470), Value(t223887), SITE(142416)); t223887; }); });
(void)({ Value t223890 = get(get(self, NM(3431), SITE(142418)), NM(590), SITE(142419)); ({ const double t223889 = (num(get(h4_87243, NM(3431), SITE(142417))) * 2.0); set(t223890, NM(470), Value(t223889), SITE(142420)); t223889; }); });
return undefined;
}
// function 135922
Value w15555(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value now3_87674 = c.fn->held_()[0]; const Value told4_87675 = c.fn->held_()[1];  Value k2_87679 = c[0]; 
return ({ const Value t225146 = ({ const Value t225145 = ({ Value t225143 = get(get(self, NM(141), SITE(143542)), NM(98), SITE(143543)); element(t225143, add(TX(13630), k2_87679)); }); !truthy(t225145) ? t225145 : ({ Value t225144 = get(get(self, NM(141), SITE(143544)), NM(401), SITE(143545)); element(t225144, add(TX(13630), k2_87679)); }); }); !truthy(t225146) ? t225146 : Value(!((num(now3_87674) - num(element(told4_87675, k2_87679))) < 600000.0)); });
}
// function 135958
Value w15569(const Call& c) { (void)c;     Value x_87714 = c[0]; 
return (equal(Value(kindOf(x_87714)), TX(1581)) ? x_87714 : ({ Obj* t225208 = object(2); copyInto(t225208, x_87714); t225208->put(NM(2189), Value(0.63)); Value{t225208}; }));
}
// function 136227
Value w15587(const Call& c) { (void)c;     Value a2_87781 = c[0]; 
return listed({a2_87781, get(a2_87781, NM(0), SITE(143947))});
}
// laneZ 137412
Value w15669(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4070);
}
// fresh 137949
Value w15708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227780 = Value(object()); set(self, NM(606), t227780, SITE(145909)); t227780; });
(void)({ const double t227781 = 0.0; set(self, NM(3142), Value(t227781), SITE(145910)); t227781; });
(void)({ const double t227782 = 1200.0; set(self, NM(1680), Value(t227782), SITE(145911)); t227782; });
(void)({ const Value t227783 = null; set(self, NM(90), t227783, SITE(145912)); t227783; });
(void)({ const Value t227784 = self; ({ const Value t227785[] = {Value(true)}; invoke(t227784, NM(54), SITE(145913), t227785, uint32_t(1)); }); });
return undefined;
}
// function 138121
Value w15728(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_88620 = c[0]; 
(void)({ const Value t227974 = null; set(self, NM(2511), t227974, SITE(146187)); t227974; });
if (!truthy(({ const Value t227975 = m3_88620; invoke(t227975, NM(3279), SITE(146188), nullptr, uint32_t(0)); }))) {
(void)({ const Value t227976 = G.CANNOT_20; set(self, NM(3278), t227976, SITE(146189)); t227976; });
} else {
if (truthy(get(self, NM(2235), SITE(146190)))) {
(void)({ const Value t227978 = ({ const Value t227977[] = {self}; construct(get(m3_88620, NM(3281), SITE(146191)), t227977, uint32_t(1)); }); set(self, NM(1441), t227978, SITE(146192)); t227978; });
}
}
return undefined;
}
// say2 139868
Value w15877(const Call& c) { (void)c;     Value s2_89125 = c[0]; Value key7_89126 = c[1]; Value a2_89127 = c[2]; 
double k_89128 = std::floor(({ double t229589 = f4379(s2_89125); (t229589 * num(lengthOf(a2_89127, SITE(147915)))); }));
if ((less(lengthOf(a2_89127, SITE(147916)), Value(1.0), 1) && ({ Value t229590 = element(get(s2_89125, NM(1904), SITE(147917)), key7_89126); equal(t229590, Value(k_89128)); }))) {
(void)(k_89128 = ({ double t229591 = (k_89128 + 1.0); Jmod(t229591, num(lengthOf(a2_89127, SITE(147918)))); }));
}
(void)({ Value t229593 = get(s2_89125, NM(1904), SITE(147919)); ({ const double t229592 = k_89128; put(t229593, key7_89126, Value(t229592)); t229592; }); });
return element(a2_89127, k_89128);
}
// useLands 140550
Value w15984(const Call& c) { Globals& G = *now_; (void)c;     Value l_89327 = c[0]; Value now3_89328 = c[1]; 
Value k_89329 = ({ const Value t229974 = ({ Arr* t229969 = array(1); spread(t229969, ({ const Value t229970[] = {({ const Value t229972 = ({ const Value t229971 = l_89327; truthy(t229971) ? t229971 : Value(array()); }); ({ const Value t229973[] = {G.landOf3_4275}; invoke(t229972, NM(41), SITE(148191), t229973, uint32_t(1)); }); })}; construct(global(NM(428), SITE(148192)), t229970, uint32_t(1)); })); Value{t229969}; }); ({ const Value t229975[] = {Value(function(w15985, "", 1, {}, 2))}; invoke(t229974, NM(4), SITE(148193), t229975, uint32_t(1)); }); });
if (truthy(lengthOf(k_89329, SITE(148194)))) {
(void)(G.lands2_4291 = k_89329);
}
(void)(G.here_4292 = ({ const Value t229976[] = {now3_89328}; call(G.landOf3_4275, undefined, t229976, uint32_t(1)); }));
return undefined;
}
// title 140713
Value w16056(const Call& c) { (void)c;      
return TX(13906);
}
// ok 140717
Value w16070(const Call& c) { (void)c;     Value s2_89400 = c[0]; 
return Value(less(get(s2_89400, NM(852), SITE(148295)), Value(5.0), 3));
}
// price 141603
Value w16172(const Call& c) { Globals& G = *now_; (void)c;     Value i_89683 = c[0]; 
return ({ const Value t231231[] = {Value((num(get(element(G.CARS3_4161, i_89683), NM(716), SITE(149153))) * 1.3))}; call(G.round52_4151, undefined, t231231, uint32_t(1)); });
}
// gapText 142199
Value w16202(const Call& c) { Globals& G = *now_; (void)c;     Value m3_89742 = c[0]; Value t_89743 = c[1]; Value e_89744 = c[2]; 
double v_89745 = (truthy(get(t_89743, NM(1871), SITE(149251))) ? (num(get(t_89743, NM(1871), SITE(149247))) / 3.6) : (truthy(get(t_89743, NM(1919), SITE(149250))) ? ({ double t231326 = (1.45 * num(({ Value t231325 = G.DISTM_4339; element(t231325, get(e_89744, NM(1300), SITE(149248))); }))); (t231326 / num(get(t_89743, NM(1919), SITE(149249)))); }) : 40.0)); double cm_89746 = Jround(((num(m3_89742) * v_89745) * 100.0));
return ((cm_89746 < 6.0) ? TX(14117) : ((cm_89746 < 100.0) ? glue({Value(cm_89746), TX(14118)}) : TX(14119)));
}
// briefing 142612
Value w16219(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89779 = c[0]; Value r_89780 = c[1]; 
return (equal(get(r_89780, NM(988), SITE(149347)), TX(3084)) ? TX(14141) : (equal(get(r_89780, NM(9), SITE(149346)), TX(3012)) ? glue({TX(14142), ({ const Value t231401[] = {get(get(s2_89779, NM(1899), SITE(149333)), NM(723), SITE(149334)), Value(3.0)}; call(G.sec4_4152, undefined, t231401, uint32_t(2)); }), TX(2624)}) : (equal(get(r_89780, NM(9), SITE(149345)), TX(2937)) ? TX(14143) : (truthy(get(r_89780, NM(59), SITE(149344))) ? TX(14144) : (truthy(get(r_89780, NM(1920), SITE(149343))) ? glue({TX(14145), ({ const Value t231402[] = {get(r_89780, NM(1921), SITE(149335))}; call(G.sec4_4152, undefined, t231402, uint32_t(1)); }), TX(2624)}) : (equal(get(r_89780, NM(9), SITE(149342)), TX(3023)) ? (truthy(get(get(get(s2_89779, NM(1899), SITE(149339)), NM(192), SITE(149340)), NM(775), SITE(149341))) ? TX(14146) : glue({({ const Value t231403[] = {get(get(get(s2_89779, NM(1899), SITE(149336)), NM(192), SITE(149337)), NM(1934), SITE(149338))}; call(G.money_4150, undefined, t231403, uint32_t(1)); }), TX(14147)})) : TX(14144)))))));
}
// function 142649
Value w16240(const Call& c) { (void)c;     Value m3_89821 = c[0]; 
return ({ const bool t231563 = !truthy(get(m3_89821, NM(820), SITE(149540))); t231563 ? Value(t231563) : ({ const Value t231561 = regex(TX(14180), ""); ({ const Value t231562[] = {get(m3_89821, NM(820), SITE(149541))}; invoke(t231561, NM(186), SITE(149542), t231562, uint32_t(1)); }); }); });
}
// function 142652
Value w16247(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89828 = c[0]; 
return ({ const Value t231577[] = {glue({TX(14184), ({ const Value t231578[] = {get(c2_89828, NM(78), SITE(149561))}; call(G.the_4171, undefined, t231578, uint32_t(1)); })}), listed({TX(14185), get(c2_89828, NM(1), SITE(149562))}), made(SHAPE(2260), {Value(G.RUNIN_4203), glue({Value(Jround((800.0 - num(get(c2_89828, NM(1463), SITE(149563)))))), TX(14186)}), Value(1.0)})}; call(G.ch_4359, undefined, t231577, uint32_t(3)); });
}
// lampOf2 143663
Value w16434(const Call& c) { Globals& G = *now_; (void)c;     Value t_90220 = c[0]; Value s2_90221 = c[1]; 
return listed({({ const Value t233096 = get(s2_90221, NM(3650), SITE(151292)); !t233096.none() ? t233096 : ({ const Value t233095[] = {t_90220}; call(G.dying_4392, undefined, t233095, uint32_t(1)); }); }), ({ const Value t233097 = get(s2_90221, NM(3651), SITE(151293)); !t233097.none() ? t233097 : Value(1.0); })});
}
// function 143666
Value w16438(const Call& c) { Globals& G = *now_; (void)c;     Value p3_90225 = c[0]; 
return ({ const Value t233108[] = {p3_90225, listed({listed({TX(14588), Value(0.15), Value(0.12)}), listed({TX(14589), Value(0.055), Value(0.062), TX(13116)})})}; call(G.plate4_3759, undefined, t233108, uint32_t(2)); });
}
// function 143731
Value w16458(const Call& c) { (void)c;     Value c2_90267 = c[0]; 
return ({ const Value t233205 = c2_90267; ({ const Value t233206[] = {TX(3492), Value(function(w16459, "", 1, {c2_90267}, 2))}; invoke(t233205, NM(2073), SITE(151401), t233206, uint32_t(2)); }); });
}
// function 143731
Value w16459(const Call& c) { (void)c;   const Value c2_90267 = c.fn->held_()[0];  Value p_90268 = c[0]; 
return ({ const Value t233207 = p_90268; ({ const Value t233208[] = {Value(0.0), Value(0.0), Value(function(w16460, "", 1, {c2_90267}, 2)), Value(0.0), Value(0.9)}; invoke(t233207, NM(404), SITE(151402), t233208, uint32_t(5)); }); });
}
// function 143749
Value w16467(const Call& c) { Globals& G = *now_; (void)c;   const double L2_90281 = num(c.fn->held_()[0]); const Value c2_90279 = c.fn->held_()[1];  Value p2_90285 = c[0]; 
(void)({ const Value t233243 = p2_90285; ({ const Value t233244[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L2_90281))})}), TX(3424), Value(0.014)}; invoke(t233243, NM(156), SITE(151463), t233244, uint32_t(3)); }); });
(void)({ const Value t233245 = p2_90285; ({ const Value t233246[] = {Value(0.0), Value(((-L2_90281) - 0.12)), G.lamp6_3774}; invoke(t233245, NM(404), SITE(151464), t233246, uint32_t(3)); }); });
if (!equal(get(get(c2_90279, NM(81), SITE(151465)), NM(1509), SITE(151466)), Value(false))) {
(void)({ const Value t233247 = p2_90285; ({ const Value t233248[] = {Value(0.0), Value(((-L2_90281) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t233247, NM(280), SITE(151467), t233248, uint32_t(5)); }); });
}
return undefined;
}
// draw 143807
Value w16482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90305 = c[0]; Value V3_90306 = c[1]; Value t233286 = c[2]; if (t233286.undef()) t233286 = Value(object()); Value s2_90307 = t233286; 
if (truthy(get(s2_90307, NM(2106), SITE(151514)))) {
return ({ const Value t233287 = self; ({ const Value t233288[] = {x_90305, V3_90306, s2_90307}; invoke(t233287, NM(3659), SITE(151515), t233288, uint32_t(3)); }); });
}
Value sc_90308 = get(self, NM(1153), SITE(151516)); Value v_90309 = ({ Obj* t233289 = object(2); copyInto(t233289, V3_90306); t233289->put(NM(33), Value(({ Value t233292 = get(V3_90306, NM(33), SITE(151517)); (num(t233292) - ({ Value t233291 = ({ const Value t233290 = get(s2_90307, NM(603), SITE(151518)); truthy(t233290) ? t233290 : Value(0.0); }); (num(t233291) * num(get(V3_90306, NM(107), SITE(151519)))); })); }))); Value{t233289}; }); Value k_90310 = get(V3_90306, NM(107), SITE(151520)); Value i_90311 = get(self, NM(78), SITE(151521)); Value L2_90312 = get(sc_90308, NM(841), SITE(151522));
(void)({ const Value t233293 = get(get(sc_90308, NM(2929), SITE(151523)), NM(507), SITE(151524)); set(sc_90308, NM(507), t233293, SITE(151525)); t233293; });
(void)({ const Value t233295 = ({ const Value t233294 = get(s2_90307, NM(193), SITE(151526)); truthy(t233294) ? t233294 : Value(0.0); }); set(sc_90308, NM(193), t233295, SITE(151527)); t233295; });
(void)({ const Value t233296 = null; set(sc_90308, NM(1961), t233296, SITE(151528)); t233296; });
(void)({ const Value t233298 = (truthy(get(s2_90307, NM(240), SITE(151530))) ? Value(0.0) : ({ const Value t233297 = get(s2_90307, NM(1696), SITE(151529)); truthy(t233297) ? t233297 : Value(0.0); })); set(sc_90308, NM(1696), t233298, SITE(151531)); t233298; });
(void)({ const Value t233300 = ({ const Value t233299 = get(s2_90307, NM(826), SITE(151532)); truthy(t233299) ? t233299 : Value(0.0); }); set(sc_90308, NM(3189), t233300, SITE(151533)); t233300; });
(void)({ Value t233302 = get(sc_90308, NM(2271), SITE(151535)); ({ const bool t233301 = !!truthy(get(s2_90307, NM(1072), SITE(151534))); set(t233302, NM(1072), Value(t233301), SITE(151536)); t233301; }); });
(void)({ Value t233305 = get(sc_90308, NM(2271), SITE(151538)); ({ const Value t233304 = ({ const Value t233303 = get(s2_90307, NM(143), SITE(151537)); truthy(t233303) ? t233303 : Value(0.0); }); set(t233305, NM(143), t233304, SITE(151539)); t233304; }); });
(void)({ Value t233308 = get(sc_90308, NM(2271), SITE(151541)); ({ const Value t233307 = ({ const Value t233306 = get(s2_90307, NM(3176), SITE(151540)); truthy(t233306) ? t233306 : Value(0.0); }); set(t233308, NM(3176), t233307, SITE(151542)); t233307; }); });
(void)({ Value t233311 = get(sc_90308, NM(2271), SITE(151544)); ({ const Value t233310 = ({ const Value t233309 = get(s2_90307, NM(445), SITE(151543)); truthy(t233309) ? t233309 : Value(0.0); }); set(t233311, NM(445), t233310, SITE(151545)); t233310; }); });
(void)({ Value t233314 = get(sc_90308, NM(2271), SITE(151547)); ({ const Value t233313 = ({ const Value t233312 = get(s2_90307, NM(2078), SITE(151546)); truthy(t233312) ? t233312 : Value(0.0); }); set(t233314, NM(2078), t233313, SITE(151548)); t233313; }); });
(void)({ Value t233317 = get(sc_90308, NM(2271), SITE(151550)); ({ const Value t233316 = ({ const Value t233315 = get(s2_90307, NM(516), SITE(151549)); truthy(t233315) ? t233315 : Value(0.0); }); set(t233317, NM(516), t233316, SITE(151551)); t233316; }); });
(void)({ const double t233318 = 1.0; set(sc_90308, NM(395), Value(t233318), SITE(151552)); t233318; });
(void)({ const Value t233319 = sc_90308; ({ const Value t233320[] = {x_90305, v_90309, made(SHAPE(2332), {({ const Value t233321[] = {i_90311, get(self, NM(990), SITE(151553))}; call(G.paintOf2_1073, undefined, t233321, uint32_t(2)); }), get(s2_90307, NM(820), SITE(151554)), get(s2_90307, NM(1085), SITE(151555)), Value(!!truthy(get(s2_90307, NM(26), SITE(151556)))), ({ const Value t233322 = get(s2_90307, NM(1096), SITE(151557)); truthy(t233322) ? t233322 : Value(0.0); }), ({ const Value t233324 = ({ const Value t233323 = get(s2_90307, NM(433), SITE(151558)); !t233323.none() ? t233323 : get(s2_90307, NM(516), SITE(151559)); }); !t233324.none() ? t233324 : Value(0.0); })})}; invoke(t233319, NM(898), SITE(151560), t233320, uint32_t(3)); }); });
(void)({ Value t233328 = get(sc_90308, NM(2159), SITE(151563)); ({ const Value t233327 = ({ Value t233326 = get(sc_90308, NM(2159), SITE(151561)); ({ const Value t233325 = ({ 0.0; undefined; }); set(t233326, NM(1085), t233325, SITE(151562)); t233325; }); }); set(t233328, NM(820), t233327, SITE(151564)); t233327; }); });
if (truthy(({ const Value t233329 = get(s2_90307, NM(240), SITE(151565)); !truthy(t233329) ? t233329 : L2_90312; }))) {
{
Value q2_90313 = (truthy(get(get(self, NM(192), SITE(151568)), NM(525), SITE(151569))) ? get(L2_90312, NM(742), SITE(151566)) : get(L2_90312, NM(1696), SITE(151567)));
if (less(({ Value t233331; t233331 = ({ const Value t233332 = q2_90313; if (t233332.none()) goto L233330; lengthOf(t233332, SITE(151570)); }); L233330: t233331; }), Value(2.0), 1)) {
{
(void)({ const Value t233333 = x_90305; invoke(t233333, NM(54), SITE(151571), nullptr, uint32_t(0)); });
(void)({ const Value t233335 = ({ const Value t233334 = TX(70); set(x_90305, NM(130), t233334, SITE(151572)); t233334; }); set(x_90305, NM(129), t233335, SITE(151573)); t233335; });
(void)({ const Value t233336 = TX(1510); set(x_90305, NM(131), t233336, SITE(151574)); t233336; });
(void)({ const double t233337 = Jmax(2.0, (0.06 * num(k_90310))); set(x_90305, NM(135), Value(t233337), SITE(151575)); t233337; });
(void)({ const Value t233338 = x_90305; invoke(t233338, NM(132), SITE(151576), nullptr, uint32_t(0)); });
(void)({ const Value t233339 = q2_90313; ({ const Value t233340[] = {Value(function(w16483, "", 2, {q2_90313, x_90305, v_90309, sc_90308, k_90310}, 2))}; invoke(t233339, NM(12), SITE(151577), t233340, uint32_t(1)); }); });
(void)({ const Value t233341 = x_90305; invoke(t233341, NM(136), SITE(151578), nullptr, uint32_t(0)); });
(void)({ const Value t233342 = x_90305; invoke(t233342, NM(61), SITE(151579), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t233343 = less(get(s2_90307, NM(280), SITE(151580)), Value(0.01), 1); t233343 ? Value(t233343) : get(s2_90307, NM(545), SITE(151581)); }))) {
(void)({ const Value t233344 = self; ({ const Value t233345[] = {x_90305, v_90309, k_90310, s2_90307}; invoke(t233344, NM(949), SITE(151582), t233345, uint32_t(4)); }); });
}
if (truthy(get(s2_90307, NM(820), SITE(151583)))) {
{
Value p_90316 = ({ const Value t233346[] = {x_90305, k_90310}; construct(G.Pen4_3714, t233346, uint32_t(2)); });
for (Walk t233347(get(s2_90307, NM(820), SITE(151584))); t233347.next();) { Value n3_90317 = t233347.now();
{
Value w_90318 = element(get(element(G.ART_1119, i_90311), NM(552), SITE(151585)), n3_90317);
(void)({ const Value t233348 = p_90316; ({ const Value t233349[] = {({ const Value t233350 = v_90309; ({ const Value t233351[] = {({ Value t233352 = get(w_90318, NM(0), SITE(151586)); add(t233352, get(sc_90308, NM(297), SITE(151587))); })}; invoke(t233350, NM(76), SITE(151588), t233351, uint32_t(1)); }); }), Value(({ Value t233353 = get(v_90309, NM(33), SITE(151589)); (num(t233353) - (num(get(w_90318, NM(33), SITE(151590))) * num(k_90310))); })), Value(function(w16484, "", 1, {w_90318, i_90311, s2_90307, n3_90317, self}, 2))}; invoke(t233348, NM(6), SITE(151591), t233349, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// under 144386
Value w16581(const Call& c) { Globals& G = *now_; (void)c;      
return G.under7_4470;
}
// function 145144
Value w16649(const Call& c) { (void)c;   const Value o_90732 = c.fn->held_()[0];  Value p2_90735 = c[0]; 
(void)({ const Value t234409 = p2_90735; ({ const Value t234410[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(5789), Value(0.014)}; invoke(t234409, NM(156), SITE(152375), t234410, uint32_t(3)); }); });
(void)({ const Value t234411 = p2_90735; ({ const Value t234412[] = {TX(14737), TX(14738)}; invoke(t234411, NM(755), SITE(152376), t234412, uint32_t(2)); }); });
(void)({ const Value t234413 = p2_90735; ({ const Value t234414[] = {TX(14739), (less(o_90732, Value(0.1), 1) ? TX(14740) : TX(14592))}; invoke(t234413, NM(755), SITE(152377), t234414, uint32_t(2)); }); });
if (less(o_90732, Value(0.1), 1)) {
{
(void)({ const Value t234415 = p2_90735; ({ const Value t234416[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_90732))), Value(0.5)}; invoke(t234415, NM(280), SITE(152378), t234416, uint32_t(6)); }); });
(void)({ const Value t234417 = p2_90735; ({ const Value t234418[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_90732))), Value(1.4)}; invoke(t234417, NM(280), SITE(152379), t234418, uint32_t(6)); }); });
}
}
return undefined;
}
// function 145231
Value w16675(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_90792 = c.fn->held_()[0]; const Value t_90794 = c.fn->held_()[1]; const Value pull2_90795 = c.fn->held_()[2]; const Value side7_90796 = c.fn->held_()[3];  Value p2_90798 = c[0]; 
(void)({ const Value t234543 = p2_90798; ({ const Value t234544[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3555)}; invoke(t234543, NM(80), SITE(152505), t234544, uint32_t(4)); }); });
(void)({ const Value t234545 = p2_90798; ({ const Value t234546[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3693)}; invoke(t234545, NM(80), SITE(152506), t234546, uint32_t(4)); }); });
double L2_90799 = (G.BEAM2_4453 - num(hook_90792));
(void)({ const Value t234547[] = {p2_90798, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L2_90799 - 0.06))))})}; call(G.chain_3741, undefined, t234547, uint32_t(3)); });
(void)({ const Value t234548 = p2_90798; ({ const Value t234549[] = {Value(0.0), Value((-L2_90799)), Value(0.035), Value((-2.4)), Value(1.6), TX(13022), Value(0.018)}; invoke(t234548, NM(146), SITE(152507), t234549, uint32_t(7)); }); });
double H5_90800 = (G.BEAM2_4453 - 1.02); double j_90801 = Jmod(((num(t_90794) * 1.2) * num(pull2_90795)), 0.09);
for (Walk t234550((truthy(pull2_90795) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t234550.next();) { Value q2_90802 = t234550.now();
{ double n3_90803 = 0.0;
for (; (n3_90803 < std::floor(((H5_90800 - 0.25) / 0.045))); (n3_90803 = (n3_90803 + 1.0))) {
(void)({ const Value t234552 = p2_90798; ({ const Value t234553[] = {Value((num(side7_90796) * num(q2_90802))), Value(({ double t234554 = ((-0.24) - (n3_90803 * 0.045)); (t234554 - Jmod((less(q2_90802, Value(0.1), 1) ? j_90801 : (0.045 - j_90801)), 0.045)); })), Value(0.011), Value(0.0), TX(13116), Value(0.005)}; invoke(t234552, NM(80), SITE(152508), t234553, uint32_t(6)); }); });
} }
}
(void)({ const Value t234555 = p2_90798; ({ const Value t234556[] = {Value((num(side7_90796) * 0.1)), Value(((-H5_90800) + 0.01)), Value(0.03), Value(M_PI), G.TAU69_4439, TX(13116), Value(0.008)}; invoke(t234555, NM(146), SITE(152509), t234556, uint32_t(7)); }); });
return undefined;
}
// function 147477
Value w17016(const Call& c) { (void)c;     Value c2_91549 = c[0]; 
const Value t236729 = c2_91549; needObject(t236729); Value V3_91550 = get(t236729, NM(2067), SITE(154063)); Value P14_91551 = get(t236729, NM(601), SITE(154064));
{ Box* n3_91552 = box(Value(0.0));
for (bool t236730 = false;; t236730 = true) { if (t236730) { n3_91552 = box(n3_91552->v); (n3_91552->v = Value((num(n3_91552->v) + 1.0)));
 } if (!less(n3_91552->v, Value(7.0), 0)) break;
{
Value a2_91553 = ({ Value t236732 = ({ Value t236731 = add(get(P14_91551, NM(37), SITE(154065)), Value(0.5)); add(t236731, Value((num(n3_91552->v) * 1.05))); }); add(t236732, Value((0.2 * std::sin((num(n3_91552->v) * 7.0))))); }); double j_91554 = (truthy(({ const Value t236733 = get(get(c2_91549, NM(81), SITE(154066)), NM(351), SITE(154067)); !truthy(t236733) ? t236733 : Value(Jmod(num(n3_91552->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t236734 = get(c2_91549, NM(571), SITE(154068)); ({ const Value t236735[] = {({ const Value t236736 = c2_91549; ({ const Value t236737[] = {a2_91553}; invoke(t236736, NM(76), SITE(154069), t236737, uint32_t(1)); }); }), Value(({ Value t236740 = get(V3_91550, NM(799), SITE(154070)); (num(t236740) - ({ double t236739 = (0.62 + (0.05 * std::sin(num(({ double t236738 = (num(get(c2_91549, NM(93), SITE(154071))) * 2.0); add(Value(t236738), n3_91552->v); }))))); (t236739 * num(get(V3_91550, NM(107), SITE(154072)))); })); })), Value(function(w17017, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91552), 0)}, 2))}; invoke(t236734, NM(6), SITE(154073), t236735, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 147628
Value w17046(const Call& c) { (void)c;     Value a3_91659 = c[0]; Value b_91660 = c[1]; 
return (({ Value t236999 = element(b_91660, 0.0); less(t236999, element(a3_91659, 0.0), 1); }) ? b_91660 : a3_91659);
}
// function 149200
Value w17154(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91928 = c[0]; 
const Value t237454 = c2_91928; needObject(t237454); Value P14_91929 = get(t237454, NM(601), SITE(154505)); Value G14_91930 = get(t237454, NM(398), SITE(154506)); double a2_91931 = (({ Value t237455 = get(P14_91929, NM(99), SITE(154507)); (num(t237455) - (num(get(G14_91930, NM(11), SITE(154508))) / 2.0)); }) - 0.15); Value b_91932 = add(({ Value t237456 = get(P14_91929, NM(99), SITE(154509)); add(t237456, Value((num(get(G14_91930, NM(11), SITE(154510))) / 2.0))); }), Value(0.55)); Value w_91933 = ({ const Value t237457[] = {TX(2708), get(P14_91929, NM(420), SITE(154511))}; construct(G.Way2_4423, t237457, uint32_t(2)); });
(void)({ const Value t237462 = ({ const Value t237460 = ({ const Value t237458 = w_91933; ({ const Value t237459[] = {Value((a2_91931 - 0.3))}; invoke(t237458, NM(886), SITE(154512), t237459, uint32_t(1)); }); }); ({ const Value t237461[] = {Value(1.0)}; invoke(t237460, NM(613), SITE(154513), t237461, uint32_t(1)); }); }); ({ const Value t237463[] = {TX(770), Value(1.0)}; invoke(t237462, NM(890), SITE(154514), t237463, uint32_t(2)); }); });
Value t0_91934 = get(w_91933, NM(93), SITE(154515)); double slide3_91935 = Jmax(2.6, ((num(b_91932) - a2_91931) / 1.45)); Value t1_91936 = add(t0_91934, Value(slide3_91935)); Value t2_91937 = add(t1_91936, Value(2.6)); Value t3_91938 = add(t2_91937, Value(slide3_91935));
return made(SHAPE(2388), {({ Value t237464 = add(t3_91938, Value(2.0)); add(t237464, Value((std::fabs(((a2_91931 - 0.3) - num(get(P14_91929, NM(420), SITE(154516))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_91936, Value(0.4)), TX(2708), TX(15074)})}), listed({listed({add(t0_91934, Value(0.1)), TX(3652), Value(0.0), Value(0.35), Value((num(t1_91936) - 0.1))}), listed({add(t2_91937, Value(0.1)), TX(3652), Value(0.0), Value(0.6), Value((num(t3_91938) - 0.1))})}), Value(function(w17155, "at", 1, {t0_91934, w_91933, Value(a2_91931), t2_91937, t1_91936, t3_91938, b_91932, P14_91929}, 0))});
}
// at 149479
Value w17241(const Call& c) { (void)c;   const Value w_92183 = c.fn->held_()[0]; const double b_92180 = num(c.fn->held_()[1]); const double UP3_92181 = num(c.fn->held_()[2]); const Value t3_92184 = c.fn->held_()[3]; const double DOWN4_92185 = num(c.fn->held_()[4]);  Value t_92188 = c[0]; 
return made(SHAPE(2411), {({ const Value t238098 = w_92183; ({ const Value t238099[] = {t_92188}; invoke(t238098, NM(6), SITE(155026), t238099, uint32_t(1)); }); }), made(SHAPE(235), {Value(f17240(t_92188, b_92180, UP3_92181, t3_92184, DOWN4_92185))}), Value(f17240(t_92188, b_92180, UP3_92181, t3_92184, DOWN4_92185))});
}
// put5 149987
Value w17318(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_92322 = c.fn->held_()[0]; Box* miss_92333 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_92348 = c[0]; Value b_92349 = c[1]; 
if (truthy(({ const Value t238569 = b_92349; !truthy(t238569) ? t238569 : Value(equal(get(self, NM(1854), SITE(155450)), c2_92322)); }))) {
{
(void)({ const Value t238570 = get(self, NM(3704), SITE(155451)); ({ const Value t238571[] = {k_92348, b_92349}; invoke(t238570, NM(150), SITE(155452), t238571, uint32_t(2)); }); });
(void)({ const Value t238572 = self; ({ const Value t238573[] = {k_92348, b_92349}; invoke(t238572, NM(1983), SITE(155453), t238573, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t238574 = get(self, NM(1970), SITE(155454)); ({ const Value t238575[] = {k_92348}; invoke(t238574, NM(471), SITE(155455), t238575, uint32_t(1)); }); });
(miss_92333->v = Value((num(miss_92333->v) + 1.0)));
}
}
return undefined;
}
// function 150592
Value w17403(const Call& c) { (void)c;     Value q3_92587 = c[0]; 
return Value(equal(get(q3_92587, NM(1), SITE(156502)), TX(15140)));
}
// function 150693
Value w17422(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92613 = num(c.fn->held_()[0]); const Value G14_92605 = c.fn->held_()[1];  Value p3_92664 = c[0]; 
return ({ const Value t239920[] = {p3_92664, add(Value(up6_92613), get(G14_92605, NM(503), SITE(156776)))}; call(G.stand5_3727, undefined, t239920, uint32_t(2)); });
}
// function 150911
Value w17464(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_92788 = c[0]; 
(void)({ const Value t240203 = e_92788; invoke(t240203, NM(3324), SITE(157069), nullptr, uint32_t(0)); });
if (truthy(get(e_92788, NM(1056), SITE(157070)))) {
{
Value r_92789 = ({ const Value t240204 = get(self, NM(99), SITE(157071)); invoke(t240204, NM(36), SITE(157072), nullptr, uint32_t(0)); });
(void)({ const Value t240205 = get(self, NM(331), SITE(157073)); ({ const Value t240206[] = {Value(({ Value t240207 = get(e_92788, NM(2393), SITE(157074)); (num(t240207) - num(get(r_92789, NM(37), SITE(157075)))); })), Value(({ Value t240208 = get(e_92788, NM(2217), SITE(157076)); (num(t240208) - num(get(r_92789, NM(38), SITE(157077)))); }))}; invoke(t240205, NM(3736), SITE(157078), t240206, uint32_t(2)); }); });
}
} else {
(void)({ const Value t240209 = get(self, NM(331), SITE(157079)); invoke(t240209, NM(469), SITE(157080), nullptr, uint32_t(0)); });
}
(void)({ const bool t240210 = true; set(self, NM(1313), Value(t240210), SITE(157081)); t240210; });
(void)({ const Value t240211 = self; invoke(t240211, NM(1844), SITE(157082), nullptr, uint32_t(0)); });
return undefined;
}
// swap 150991
Value w17486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_92832 = c[0]; Value was_92833 = c[1]; Value next3_92834 = c[2]; 
const Value t240363 = listOf(a2_92832); Value n3_92835 = element(t240363, 0.0); Value id_92836 = element(t240363, 1.0); Value x_92837 = element(t240363, 2.0); Value w_92838 = element(t240363, 3.0); Value b_92839 = ({ const Value t240364 = get(was_92833, NM(1363), SITE(157244)); ({ const Value t240365[] = {Value(function(w17487, "", 1, {id_92836}, 2))}; invoke(t240364, NM(326), SITE(157245), t240365, uint32_t(1)); }); }); Value c2_92840 = ({ const Value t240366 = get(next3_92834, NM(1363), SITE(157246)); ({ const Value t240367[] = {Value(function(w17488, "", 1, {id_92836}, 2))}; invoke(t240366, NM(326), SITE(157247), t240367, uint32_t(1)); }); });
if ((!truthy(b_92839) || !truthy(c2_92840))) {
return ({ 0.0; undefined; });
}
if (equal(n3_92835, TX(40))) {
{
Value k_92853 = ({ const Value t240374 = ({ Value t240369; t240369 = ({ const Value t240370 = get(get(next3_92834, NM(1815), SITE(157248)), NM(1818), SITE(157249)); if (t240370.none()) goto L240368; get(t240370, NM(107), SITE(157250)); }); L240368: t240369; }); truthy(t240374) ? t240374 : ({ Value t240372; t240372 = ({ const Value t240373 = get(get(was_92833, NM(1815), SITE(157251)), NM(1818), SITE(157252)); if (t240373.none()) goto L240371; get(t240373, NM(107), SITE(157253)); }); L240371: t240372; }); }); Value say5_92854 = ({ const Value t240380 = element(({ const Value t240375[] = {x_92837, add(TX(15169), k_92853)}; call(G.about_4662, undefined, t240375, uint32_t(2)); }), 0.0); truthy(t240380) ? t240380 : ({ Value t240377; t240377 = ({ const Value t240379 = ({ const Value t240378 = element(G.DOOMED_162, k_92853); if (t240378.none()) goto L240376; get(t240378, NM(1956), SITE(157254)); }); if (t240379.none()) goto L240376; element(t240379, x_92837); }); L240376: t240377; }); });
return (truthy(({ const Value t240381 = element(G.ROOM12_4711, x_92837); !truthy(t240381) ? t240381 : say5_92854; })) ? Value(function(w17489, "", 0, {x_92837, next3_92834, id_92836, say5_92854, self}, 2)) : null);
}
}
if (equal(n3_92835, TX(1091))) {
return null;
}
Value job3_92841 = (equal(({ Value t240383; t240383 = ({ const Value t240384 = get(b_92839, NM(1804), SITE(157256)); if (t240384.none()) goto L240382; get(t240384, NM(140), SITE(157257)); }); L240382: t240383; }), TX(2565)) ? get(b_92839, NM(1804), SITE(157255)) : null);
if ((!truthy(({ const Value t240385 = listed({TX(2679), TX(141), TX(18), TX(2646)}); ({ const Value t240386[] = {n3_92835}; invoke(t240385, NM(241), SITE(157258), t240386, uint32_t(1)); }); })) && !truthy(({ const bool t240387 = equal(n3_92835, TX(2689)); !t240387 ? Value(t240387) : job3_92841; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_92835, TX(141)) && equal(w_92838, TX(2692)))) {
return null;
}
Value build7_92842 = ({ const Value t240388 = get(c2_92840, NM(422), SITE(157259)); truthy(t240388) ? t240388 : get(b_92839, NM(422), SITE(157260)); }); Value kit5_92843 = ({ const Value t240390 = build7_92842; !truthy(t240390) ? t240390 : ({ Value t240389 = G.KITS_161; element(t240389, get(build7_92842, NM(107), SITE(157261))); }); }); Value step3_92844 = (equal(n3_92835, TX(2689)) ? get(job3_92841, NM(370), SITE(157262)) : (equal(n3_92835, TX(2679)) ? ({ const Value t240394 = ({ Value t240392; t240392 = ({ const Value t240393 = get(c2_92840, NM(1804), SITE(157263)); if (t240393.none()) goto L240391; get(t240393, NM(370), SITE(157264)); }); L240391: t240392; }); truthy(t240394) ? t240394 : TX(2566); }) : (equal(n3_92835, TX(141)) ? x_92837 : (equal(n3_92835, TX(18)) ? TX(2573) : TX(643))))); bool done2_92845 = !truthy(({ Value t240396; t240396 = ({ const Value t240397 = get(c2_92840, NM(1804), SITE(157265)); if (t240397.none()) goto L240395; get(t240397, NM(37), SITE(157266)); }); L240395: t240396; })); Value who4_92846 = (equal(n3_92835, TX(141)) ? w_92838 : (equal(n3_92835, TX(18)) ? TX(2710) : TX(2704))); Value act5_92847 = (equal(step3_92844, TX(643)) ? TX(2565) : ({ Value t240399; t240399 = ({ const Value t240403 = ({ const Value t240401 = ({ const Value t240400 = kit5_92843; if (t240400.none()) goto L240398; get(t240400, NM(589), SITE(157267)); }); ({ const Value t240402[] = {Value(function(w17490, "", 1, {step3_92844}, 2))}; invoke(t240401, NM(326), SITE(157268), t240402, uint32_t(1)); }); }); if (t240403.none()) goto L240398; get(t240403, NM(1868), SITE(157269)); }); L240398: t240399; }));
if ((!truthy(act5_92847) || (equal(act5_92847, TX(2565)) && !done2_92845))) {
return null;
}
bool whole2_92848 = (equal(step3_92844, TX(643)) ? ({ Value t240404 = get(b_92839, NM(78), SITE(157270)); !equal(t240404, get(c2_92840, NM(78), SITE(157271))); }) : !!truthy(({ Value t240406; t240406 = ({ const Value t240407 = get(get(build7_92842, NM(1805), SITE(157272)), NM(1065), SITE(157273)); if (t240407.none()) goto L240405; get(t240407, NM(232), SITE(157274)); }); L240405: t240406; }))); Value room7_92849 = ({ const Value t240408 = self; ({ const Value t240409[] = {who4_92846}; invoke(t240408, NM(6), SITE(157275), t240409, uint32_t(1)); }); }); Value last3_92850 = ({ const Value t240410[] = {next3_92834}; call(G.jobShow_4305, undefined, t240410, uint32_t(1)); });
return ({ const Value t240411 = self; ({ const Value t240412[] = {next3_92834, id_92836, room7_92849, act5_92847, made(SHAPE(2447), {Value((equal(act5_92847, TX(2565)) && !whole2_92848)), (equal(step3_92844, TX(643)) ? ({ const Value t240413[] = {get(b_92839, NM(78), SITE(157276))}; call(G.engineOf_159, undefined, t240413, uint32_t(1)); }) : ({ const Value t240414[] = {get(b_92839, NM(78), SITE(157277))}; call(G.bodyOf_158, undefined, t240414, uint32_t(1)); })), (equal(step3_92844, TX(643)) ? ({ const Value t240415[] = {get(b_92839, NM(78), SITE(157278))}; call(G.bodyOf_158, undefined, t240415, uint32_t(1)); }) : get(kit5_92843, NM(1780), SITE(157279))), (equal(({ const Value t240416[] = {room7_92849}; call(G.HOST_4713, undefined, t240416, uint32_t(1)); }), who4_92846) ? null : who4_92846), Value((equal(who4_92846, TX(2708)) && !!truthy(({ Value t240418; t240418 = ({ const Value t240419 = last3_92850; if (t240419.none()) goto L240417; get(t240419, NM(3625), SITE(157280)); }); L240417: t240418; })))), Value(function(w17491, "engine", 1, {next3_92834, c2_92840, self}, 2))})}; invoke(t240411, NM(857), SITE(157281), t240412, uint32_t(5)); }); });
}
// skip 152663
Value w17731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(171), SITE(158595))) || ({ Value t242370 = get(self, NM(93), SITE(158596)); less(t242370, ({ Value t242369 = G.END_4842; element(t242369, get(self, NM(171), SITE(158597))); }), 3); }))) {
return undefined;
}
(void)({ Value t242372; t242372 = ({ const Value t242373 = get(get(self, NM(3285), SITE(158598)), NM(870), SITE(158599)); if (t242373.none()) goto L242371; invoke(t242373, NM(3705), SITE(158600), nullptr, uint32_t(0)); }); L242371: t242372; });
(void)({ const Value t242375 = ({ Value t242374 = G.END_4842; element(t242374, get(self, NM(171), SITE(158601))); }); set(self, NM(93), t242375, SITE(158602)); t242375; });
(void)({ const double t242376 = 99.0; set(self, NM(3374), Value(t242376), SITE(158603)); t242376; });
if ((equal(get(self, NM(171), SITE(158604)), TX(2786)) && !truthy(get(self, NM(304), SITE(158605))))) {
{
(void)({ const bool t242377 = true; set(self, NM(304), Value(t242377), SITE(158606)); t242377; });
(void)({ const double t242378 = (G.START3_4804 + 0.4); set(self, NM(3743), Value(t242378), SITE(158607)); t242378; });
(void)({ const double t242379 = 6.0; set(self, NM(1997), Value(t242379), SITE(158608)); t242379; });
}
}
(void)({ const bool t242380 = true; set(self, NM(1313), Value(t242380), SITE(158609)); t242380; });
(void)({ const Value t242381 = self; invoke(t242381, NM(1844), SITE(158610), nullptr, uint32_t(0)); });
return undefined;
}
// function 153460
Value w17830(const Call& c) { (void)c;     Value q2_94144 = c[0]; 
return element(q2_94144, 1.0);
}
// pack 153824
Value w17875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94280 = c[0]; Value a2_94281 = c[1]; Value b_94282 = c[2]; Value n3_94283 = c[3]; Value held6_94284 = c[4]; 
(void)({ const Value t244062 = p_94280; ({ const Value t244063[] = {Value((num(a2_94281) - 0.078)), b_94282, Value(0.156), Value(0.021), ({ const Value t244064 = p_94280; ({ const Value t244065[] = {Value(0.0), b_94282, Value(0.0), add(b_94282, Value(0.021)), listed({Value(0.0), TX(15609)}), listed({Value(1.0), TX(15610)})}; invoke(t244064, NM(192), SITE(160034), t244065, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t244062, NM(97), SITE(160035), t244063, uint32_t(8)); }); });
{ double i_94285 = 1.0;
for (; (i_94285 < 5.0); (i_94285 = (i_94285 + 1.0))) {
(void)({ const Value t244067 = p_94280; ({ const Value t244068[] = {listed({listed({Value((num(a2_94281) - 0.075)), add(b_94282, Value((i_94285 * 0.0042)))}), listed({add(a2_94281, Value(0.075)), add(b_94282, Value((i_94285 * 0.0042)))})}), TX(15611), Value(0.0008)}; invoke(t244067, NM(156), SITE(160036), t244068, uint32_t(3)); }); });
} }
(void)({ const Value t244069 = p_94280; ({ const Value t244070[] = {Value(({ double t244072 = (num(a2_94281) - 0.012); (t244072 + (truthy(held6_94284) ? 0.0 : ((num(({ const Value t244071[] = {Value(9.0), n3_94283}; call(G.hash_29, undefined, t244071, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_94282) - 0.001)), Value(0.02), Value(0.023), TX(15612), TX(15613), Value(0.002), Value(0.001)}; invoke(t244069, NM(97), SITE(160037), t244070, uint32_t(8)); }); });
return undefined;
}
// live 154647
Value w17983(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94778 = c.fn->held_()[0];  Value p_94779 = c[0]; Value t_94780 = c[1]; 
(void)({ const Value t245253[] = {p_94779, get(q2_94778, NM(3006), SITE(160666)), Value(7.7), Value((-1.0))}; call(G.auto_4918, undefined, t245253, uint32_t(4)); });
(void)({ const Value t245254[] = {p_94779, Value(4.6), TX(2704), made(SHAPE(2498), {t_94780, TX(655), TX(606), TX(2508)})}; call(G.man2_4914, undefined, t245254, uint32_t(4)); });
Value u_94781 = ({ const Value t245255[] = {t_94780, Value(3.2), Value(4.2)}; call(G.st3_4861, undefined, t245255, uint32_t(3)); });
(void)({ const Value t245256[] = {p_94779, Value(5.75), TX(3070), made(SHAPE(2499), {t_94780, Value((-1.0)), Value(0.0), TX(48), Value(0.0), made(SHAPE(1246), {(truthy(u_94781) ? listed({({ const Value t245257[] = {Value(0.12), Value(0.4), u_94781}; call(G.mix38_4906, undefined, t245257, uint32_t(3)); }), ({ const Value t245258[] = {Value((-0.2)), Value((-0.12)), u_94781}; call(G.mix38_4906, undefined, t245258, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t245259[] = {t_94780}; call(G.sin9_4909, undefined, t245259, uint32_t(1)); })))))})), (less(t_94780, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_94781)))), Value((0.05 * num(({ const Value t245260[] = {Value((num(t_94780) * 2.1))}; call(G.sin9_4909, undefined, t245260, uint32_t(1)); }))))})})}; call(G.man2_4914, undefined, t245256, uint32_t(4)); });
if (less(t_94780, Value(3.2), 0)) {
(void)({ const Value t245261[] = {p_94779, Value(5.46), Value(1.16), TX(3786)}; call(G.cup3_4924, undefined, t245261, uint32_t(4)); });
} else {
(void)({ const Value t245262 = p_94779; ({ const Value t245263[] = {Value((5.75 - num(({ const Value t245264[] = {Value(0.14), Value(0.47), u_94781}; call(G.mix38_4906, undefined, t245264, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_94781)))), Value(function(w17984, "", 1, {}, 2)), Value(0.12)}; invoke(t245262, NM(404), SITE(160667), t245263, uint32_t(4)); }); });
}
(void)({ const Value t245265[] = {p_94779, t_94780, Value(4.9), Value(1.26)}; call(G.steam2_4922, undefined, t245265, uint32_t(4)); });
return undefined;
}
// back 155324
Value w18103(const Call& c) { Globals& G = *now_; (void)c;     Value p_95075 = c[0]; Value w_95076 = c[1]; Value h4_95077 = c[2]; 
(void)({ const Value t246055 = p_95075; ({ const Value t246056[] = {Value((-0.1)), Value(0.0), add(w_95076, Value(0.2)), add(h4_95077, Value(0.1)), TX(15446), Value(0.0)}; invoke(t246055, NM(97), SITE(160969), t246056, uint32_t(6)); }); });
{ double a2_95078 = 0.0;
for (; less(Value(a2_95078), w_95076, 0); (void)(a2_95078 = (a2_95078 + 0.3))) {
(void)({ const Value t246058 = p_95075; ({ const Value t246059[] = {Value(a2_95078), Value(0.0), Value(0.14), h4_95077, TX(15558), Value(0.0)}; invoke(t246058, NM(97), SITE(160970), t246059, uint32_t(6)); }); });
} }
(void)({ const Value t246060 = p_95075; ({ const Value t246061[] = {Value((-0.1)), Value(0.0), add(w_95076, Value(0.2)), Value(0.7), TX(15858), Value(0.0)}; invoke(t246060, NM(97), SITE(160971), t246061, uint32_t(6)); }); });
(void)({ const Value t246062 = p_95075; ({ const Value t246063[] = {Value((-0.1)), Value(0.7), add(w_95076, Value(0.2)), Value(0.03), TX(15859), Value(0.0)}; invoke(t246062, NM(97), SITE(160972), t246063, uint32_t(6)); }); });
(void)({ const Value t246064 = p_95075; ({ const Value t246065[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(15454)}; invoke(t246064, NM(97), SITE(160973), t246065, uint32_t(5)); }); });
(void)({ const Value t246066 = p_95075; ({ const Value t246067[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t246068 = p_95075; ({ const Value t246069[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(15860)}), listed({Value(1.0), TX(15861)})}; invoke(t246068, NM(192), SITE(160974), t246069, uint32_t(6)); }); }), G.INK21_4904}; invoke(t246066, NM(97), SITE(160975), t246067, uint32_t(6)); }); });
for (Walk t246070(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t246070.next();) { const Value t246071 = listOf(t246070.now()); Value a2_95079 = element(t246071, 0.0); Value z_95080 = element(t246071, 1.0);
{
(void)({ const Value t246072 = p_95075; ({ const Value t246073[] = {a2_95079, Value(1.07), Value(0.4), Value((num(z_95080) * 0.6)), TX(15862), Value(0.0)}; invoke(t246072, NM(97), SITE(160976), t246073, uint32_t(6)); }); });
(void)({ const Value t246074 = p_95075; ({ const Value t246075[] = {listed({listed({Value((num(a2_95079) - 0.04)), Value((1.07 + (num(z_95080) * 0.6)))}), listed({add(a2_95079, Value(0.2)), add(Value(1.07), z_95080)}), listed({add(a2_95079, Value(0.44)), Value((1.07 + (num(z_95080) * 0.6)))})}), TX(15863), Value(0.0)}; invoke(t246074, NM(571), SITE(160977), t246075, uint32_t(3)); }); });
(void)({ const Value t246076 = p_95075; ({ const Value t246077[] = {add(a2_95079, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(3823), Value(0.0)}; invoke(t246076, NM(97), SITE(160978), t246077, uint32_t(6)); }); });
}
}
(void)({ const Value t246078 = p_95075; ({ const Value t246079[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(15454), G.INK21_4904}; invoke(t246078, NM(97), SITE(160979), t246079, uint32_t(6)); }); });
(void)({ const Value t246080 = p_95075; ({ const Value t246081[] = {TX(15864), TX(3786), G.INK21_4904, Value(0.008)}; invoke(t246080, NM(755), SITE(160980), t246081, uint32_t(4)); }); });
(void)({ const Value t246082 = p_95075; ({ const Value t246083[] = {TX(15865), TX(3786), G.INK21_4904, Value(0.008)}; invoke(t246082, NM(755), SITE(160981), t246083, uint32_t(4)); }); });
(void)({ const Value t246084 = p_95075; ({ const Value t246085[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(15688)}; invoke(t246084, NM(97), SITE(160982), t246085, uint32_t(5)); }); });
for (Walk t246086(listed({listed({Value(4.4), TX(3786)}), listed({Value(4.62), TX(3568)}), listed({Value(4.84), TX(3543)}), listed({Value(5.06), TX(3996)})})); t246086.next();) { const Value t246087 = listOf(t246086.now()); Value a2_95081 = element(t246087, 0.0); Value c2_95082 = element(t246087, 1.0);
(void)({ const Value t246088 = p_95075; ({ const Value t246089[] = {a2_95081, Value(1.45), Value(function(w18104, "", 1, {c2_95082}, 2))}; invoke(t246088, NM(404), SITE(160983), t246089, uint32_t(3)); }); });
}
(void)({ const Value t246090 = p_95075; ({ const Value t246091[] = {Value(0.35), Value(1.05), Value(function(w18105, "", 1, {}, 2))}; invoke(t246090, NM(404), SITE(160984), t246091, uint32_t(3)); }); });
return undefined;
}
// function 156115
Value w18245(const Call& c) { Globals& G = *now_; (void)c;     Value x_95376 = c[0]; 
return glue({TX(15993), (truthy(get(x_95376, NM(825), SITE(162008))) ? TX(3089) : (truthy(get(x_95376, NM(907), SITE(162007))) ? TX(4563) : TX(26))), TX(15994), (truthy(get(x_95376, NM(825), SITE(162010))) ? TX(3089) : (truthy(get(x_95376, NM(907), SITE(162009))) ? TX(4503) : TX(15995))), TX(4410), (truthy(get(x_95376, NM(825), SITE(162012))) ? TX(15996) : (truthy(get(x_95376, NM(907), SITE(162011))) ? TX(15997) : TX(15998))), TX(15984), ({ const Value t247204[] = {get(x_95376, NM(18), SITE(162013))}; call(G.h3_4949, undefined, t247204, uint32_t(1)); }), TX(15438), (truthy(get(x_95376, NM(825), SITE(162015))) ? TX(26) : ({ const Value t247205[] = {get(x_95376, NM(264), SITE(162014))}; call(G.h3_4949, undefined, t247205, uint32_t(1)); })), TX(15999)});
}
// function 156425
Value w18356(const Call& c) { (void)c;   const Value c2_95609 = c.fn->held_()[0];  Value b_95610 = c[0]; 
return Value(({ Value t247952 = get(b_95610, NM(78), SITE(162765)); equal(t247952, get(c2_95609, NM(78), SITE(162766))); }));
}
// function 156717
Value w18381(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248218 = G.pa_4966; ({ const Value t248219[] = {Value(0.0), TX(49)}; invoke(t248218, NM(935), SITE(162979), t248219, uint32_t(2)); }); });
}
// keyDown 157176
Value w18420(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5061 = ({ const Value t248401 = global(NM(997), SITE(163158)); invoke(t248401, NM(907), SITE(163159), nullptr, uint32_t(0)); }));
Value t_95681 = get(G.host3_4965, NM(907), SITE(163160));
(void)({ const Value t248402[] = {G.keyT_5059}; call(global(NM(1219), SITE(163161)), undefined, t248402, uint32_t(1)); });
(void)(G.keyT_5059 = Value(0.0));
if ((less(get(t_95681, NM(1780), SITE(163162)), Value(0.0), 2) && !truthy(get(G.S36_4984, NM(2158), SITE(163163))))) {
{
(void)(G.keyIs_5060 = TX(26));
bool st4_95682 = equal(get(G.S36_4984, NM(988), SITE(163164)), TX(15));
if ((!st4_95682 || less(get(get(G.S36_4984, NM(2184), SITE(163165)), NM(2185), SITE(163166)), Value(1.0), 1))) {
(void)f5384();
}
if (st4_95682) {
(void)f5404();
}
return undefined;
}
}
(void)(G.keyIs_5060 = (!less(get(t_95681, NM(1366), SITE(163168)), Value(0.0), 1) ? TX(2241) : (less(get(t_95681, NM(2178), SITE(163167)), Value(0.0), 1) ? TX(2987) : TX(2573))));
if (equal(G.keyIs_5060, TX(2241))) {
{
(void)({ const Value t248403[] = {Value(true)}; call(G.power_5065, undefined, t248403, uint32_t(1)); });
if (truthy(call(G.easy_5074, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t248404[] = {Value(true)}; call(G.crank6_5072, undefined, t248404, uint32_t(1)); });
} else {
(void)(G.keyT_5059 = ({ const Value t248405[] = {Value(function(w18421, "", 0, {}, 2)), Value(650.0)}; call(global(NM(999), SITE(163169)), undefined, t248405, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5060, TX(2573))) {
{
if (truthy(G.cranking_5071)) {
return undefined;
}
(void)(G.keyT_5059 = (truthy(call(G.easy_5074, undefined, nullptr, uint32_t(0))) ? ({ const Value t248406[] = {Value(function(w18422, "", 0, {}, 2)), Value(600.0)}; call(global(NM(999), SITE(163170)), undefined, t248406, uint32_t(2)); }) : ({ const Value t248407[] = {Value(function(w18423, "", 0, {}, 2)), Value(280.0)}; call(global(NM(999), SITE(163171)), undefined, t248407, uint32_t(2)); })));
}
} else {
if (less(get(t_95681, NM(1739), SITE(163172)), Value(3.0), 0)) {
(void)({ const Value t248408[] = {Value(false)}; call(G.power_5065, undefined, t248408, uint32_t(1)); });
} else {
(void)(G.keyT_5059 = ({ const Value t248409[] = {Value(function(w18424, "", 0, {}, 2)), Value(350.0)}; call(global(NM(999), SITE(163173)), undefined, t248409, uint32_t(2)); }));
}
}
}
return undefined;
}
// feet2 157655
Value w18548(const Call& c) { Globals& G = *now_; (void)c;     Value t249014 = c[0]; if (t249014.undef()) t249014 = ({ const Value t249015 = G.store4_3941; ({ const Value t249016[] = {TX(82), Value(object())}; invoke(t249015, NM(147), SITE(163781), t249016, uint32_t(2)); }); }); Value c2_95825 = t249014; 
return ({ const Value t249017 = get(c2_95825, NM(2247), SITE(163782)); truthy(t249017) ? t249017 : Value((equal(call(G.boxNow_5030, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// again2 158276
Value w18665(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t249610 = get(G.body2_4958, NM(43), SITE(164275)); ({ const Value t249611[] = {TX(4539)}; invoke(t249610, NM(2207), SITE(164276), t249611, uint32_t(1)); }); }))) {
(void)({ const Value t249613 = ({ const Value t249612[] = {TX(4520)}; call(G.__4957, undefined, t249612, uint32_t(1)); }); invoke(t249613, NM(3762), SITE(164277), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_4984, NM(988), SITE(164278)), TX(15))) {
(void)f5404();
}
}
return undefined;
}
// function 158308
Value w18681(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_5063, undefined, nullptr, uint32_t(0));
}
// function 158374
Value w18710(const Call& c) { (void)c;     Value b_95948 = c[0]; 
return get(get(b_95948, NM(2223), SITE(164341)), NM(886), SITE(164342));
}
// aBoost 158380
Value w18711(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_5064, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_4984, NM(988), SITE(164343)), TX(15)) && equal(call(G.phase_5079, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_5067, undefined, nullptr, uint32_t(0));
} else {
(void)f5411(Value(true));
}
return undefined;
}
// function 159038
Value w18737(const Call& c) { Globals& G = *now_; (void)c;     Value e_95994 = c[0]; 
if (truthy(({ const Value t249839 = get(e_95994, NM(3805), SITE(164514)); !truthy(t249839) ? t249839 : get(G.S36_4984, NM(2198), SITE(164515)); }))) {
(void)({ const Value t249840 = G.host3_4965; ({ const Value t249841[] = {Value(false)}; invoke(t249840, NM(1417), SITE(164516), t249841, uint32_t(1)); }); });
}
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f154, "germanyview.js:11 r"},
{(const void*)w159, "germanyview.js:107 function"},
{(const void*)f198, "alpsview.js:14 q2"},
{(const void*)f216, "alpsview.js:178 gallery"}, {(const void*)w216, "alpsview.js:178 gallery"},
{(const void*)f218, "alpsview.js:179 strip4"},
{(const void*)w262, "road.js:73 function"},
{(const void*)w267, "road.js:105 function"},
{(const void*)w279, "road.js:129 function"},
{(const void*)f363, "road.js:181 put5"},
{(const void*)f397, "road.js:223 q2"},
{(const void*)f408, "roadfine.js:38 bust"},
{(const void*)w491, "figure.js:171 bubble"},
{(const void*)f497, "figure.js:188 straw"},
{(const void*)w541, "figure.js:197 balloon"},
{(const void*)f600, "fauna.js:174 tail3"},
{(const void*)f679, "roadside.js:19 mirrorAt"},
{(const void*)w712, "stationroom.js:83 function"},
{(const void*)w738, "roadstop.js:34 X"},
{(const void*)w854, "stationlocal.js:64 function"},
{(const void*)w952, "stationlocal.js:125 function"},
{(const void*)w961, "stationlocal.js:131 function"},
{(const void*)w1076, "stationwild.js:33 function"},
{(const void*)g1127, "stationwild.js:56 function"}, {(const void*)w1127, "stationwild.js:56 function"},
{(const void*)g1173, "stationrest.js:44 each"}, {(const void*)w1173, "stationrest.js:44 each"},
{(const void*)w1291, "stationmoonrest.js:41 function"},
{(const void*)w1362, "stationmoon.js:30 function"},
{(const void*)f1427, "africabeasts.js:97 neck"},
{(const void*)w1431, "africabeasts.js:102 function"},
{(const void*)w1463, "bodylight.js:19 function"},
{(const void*)f1489, "carpipes.js:41 plate"},
{(const void*)f1519, "carart.js:1235 f3"},
{(const void*)w1623, "roadcut.js:18 function"},
{(const void*)w1627, "roadcut.js:19 function"},
{(const void*)w1654, "groundwork.js:16 function"},
{(const void*)w1661, "groundwork.js:22 function"},
{(const void*)f1699, "roadpaint.js:50 h4"},
{(const void*)f1702, "roadpaint.js:57 ink"},
{(const void*)f1807, "clouds.js:255 valley2"},
{(const void*)f1820, "weather.js:182 find"},
{(const void*)w2015, "roadview.js:554 function"},
{(const void*)f2024, "roadview.js:562 tall"},
{(const void*)w2290, "nevadaview.js:129 function"},
{(const void*)w2300, "nevadaview.js:312 function"},
{(const void*)f2311, "nevadaland.js:35 to"},
{(const void*)f2322, "nevadaland.js:52 rounds"},
{(const void*)w2385, "nevadaland.js:170 function"},
{(const void*)f2471, "africalittles.js:106 Q"}, {(const void*)w2471, "africalittles.js:106 Q"},
{(const void*)f2511, "stalls.js:26 stand2"},
{(const void*)w2518, "stalls.js:32 function"},
{(const void*)f2617, "asiaview.js:375 f3"},
{(const void*)f2633, "asiaplaces.js:40 shrine"},
{(const void*)w2641, "asiaplaces.js:52 function"},
{(const void*)f2798, "floridaplaces.js:50 ring5"},
{(const void*)f2816, "floridaplaces.js:91 bayblock"}, {(const void*)w2816, "floridaplaces.js:91 bayblock"},
{(const void*)w3066, "mooncity.js:231 function"},
{(const void*)f3186, "dreamview.js:49 r"},
{(const void*)w3256, "japankit.js:168 function"},
{(const void*)w3437, "japansights.js:72 function"},
{(const void*)f3440, "japansights.js:82 yakatabune"}, {(const void*)w3440, "japansights.js:82 yakatabune"},
{(const void*)w3669, "form3.js:152 function"},
{(const void*)w3773, "meet.js:9 wires"},
{(const void*)w3851, "skin.js:30 function"},
{(const void*)w3982, "solid.js:85 function"},
{(const void*)w4105, "rows.js:9 function"},
{(const void*)w4198, "crash.js:143 function"},
{(const void*)w4242, "radio.js:24 function"},
{(const void*)w4247, "stage.js:15 function"},
{(const void*)f4302, "builder.js:129 asking2"},
{(const void*)w4484, "career.js:627 function"},
{(const void*)w4501, "career.js:655 function"},
{(const void*)w4513, "career.js:681 function"},
{(const void*)w4735, "shopunder.js:39 function"},
{(const void*)w4793, "shopollie.js:94 function"},
{(const void*)w4794, "shopollie.js:94 function"},
{(const void*)f4871, "shophome.js:41 still9"}, {(const void*)w4871, "shophome.js:41 still9"},
{(const void*)w4984, "shopshed.js:145 function"},
{(const void*)w4989, "shopshed.js:164 view"},
{(const void*)w5008, "shopshed.js:193 fx"},
{(const void*)w5028, "shopshed.js:219 function"},
{(const void*)w5040, "shopshed.js:226 function"},
{(const void*)w5129, "shoppaint.js:31 at"},
{(const void*)w5133, "shoppaint.js:35 function"},
{(const void*)f5405, "main.js:195 pedal"},
{(const void*)w5517, "ready.js:10 function"},
{(const void*)w5544, "roadshape.js:62 taper"},
{(const void*)w5602, "draw.js:16 finer"},
{(const void*)w5636, "draw.js:118 function"},
{(const void*)f5656, "draw.js:162 at11"},
{(const void*)w5906, "dials.js:56 dots"},
{(const void*)w5971, "dials.js:180 live"},
{(const void*)w5982, "dials.js:224 back"},
{(const void*)w6100, "dials.js:399 function"},
{(const void*)w6299, "germanchurches.js:12 gothic"},
{(const void*)w6309, "germanchurches.js:36 draw"},
{(const void*)w6375, "alpsview.js:7 near2"},
{(const void*)w6449, "alpsview.js:129 fountain"},
{(const void*)f6595, "germanyland.js:32 W6"},
{(const void*)w6686, "germanylittles.js:12 inside2"},
{(const void*)w6781, "edgelight.js:7 from"},
{(const void*)w6789, "roadcars.js:5 P2"},
{(const void*)w6837, "roadhorn.js:57 function"},
{(const void*)w6843, "roadhorn.js:67 function"},
{(const void*)w6845, "roadhorn.js:69 function"},
{(const void*)w6859, "roadfast.js:13 wait"},
{(const void*)w6897, "roadfast.js:78 function"},
{(const void*)w7020, "traffic.js:23 pick"},
{(const void*)w7029, "traffic.js:39 fits"},
{(const void*)w7164, "figure.js:114 shiver"},
{(const void*)w7193, "fauna.js:13 smooth"},
{(const void*)w7314, "moonsuit.js:16 DRESS"},
{(const void*)w7343, "stationroom.js:42 scare"},
{(const void*)w7365, "roadstop.js:79 front"},
{(const void*)w7457, "stationlocal.js:35 function"},
{(const void*)w7478, "stationrest.js:31 function"},
{(const void*)w7486, "stationmoonrest.js:7 group3"},
{(const void*)g7494, "stationplays.js:69 function"}, {(const void*)w7494, "stationplays.js:69 function"},
{(const void*)g7585, "stationplays.js:126 function"}, {(const void*)w7585, "stationplays.js:126 function"},
{(const void*)g7634, "stationlife.js:96 wait"}, {(const void*)w7634, "stationlife.js:96 wait"},
{(const void*)w7640, "stationlife.js:101 function"},
{(const void*)w7707, "stationlife.js:174 function"},
{(const void*)w7822, "stationlife.js:260 water"},
{(const void*)w7829, "stationlife.js:260 tent"},
{(const void*)w7954, "carart.js:1212 make3"},
{(const void*)w7992, "carart.js:1332 vivid"},
{(const void*)w8055, "roadage.js:81 function"},
{(const void*)w8112, "roadage.js:158 ageOf"},
{(const void*)w8156, "cloudpaint.js:139 function"},
{(const void*)w8201, "clouds.js:115 constructor"},
{(const void*)w8258, "wild.js:16 when"},
{(const void*)f8392, "weatherview.js:144 wide4"},
{(const void*)w8407, "light.js:10 css"},
{(const void*)w8553, "alpssights.js:55 function"},
{(const void*)w8566, "alpssights.js:80 twincastles"},
{(const void*)f8573, "alpssights.js:91 at11"},
{(const void*)w8769, "alps.js:4 open4"},
{(const void*)w8859, "nevadaview.js:173 ghosttown"},
{(const void*)w8922, "nevadaview.js:274 function"},
{(const void*)w8961, "nevadaland.js:6 golden"},
{(const void*)w8997, "nevadaland.js:68 over8"},
{(const void*)w9253, "nevadalittles.js:25 fire"},
{(const void*)w9280, "nevadalittles.js:66 cairns"},
{(const void*)w9365, "nevadalittles.js:168 cranes"},
{(const void*)w9517, "africaplants.js:32 lala"},
{(const void*)w9620, "africalittles.js:75 pumpkids"},
{(const void*)w9641, "africalittles.js:95 nestpole"},
{(const void*)w9679, "africaview.js:33 shops"},
{(const void*)w9715, "africaview.js:66 mosque"},
{(const void*)w9722, "africaview.js:72 oldstation"},
{(const void*)w9756, "stalls.js:18 function"},
{(const void*)w9757, "stalls.js:18 function"},
{(const void*)w9759, "stalls.js:18 function"},
{(const void*)w9807, "africamarket.js:28 function"},
{(const void*)w9817, "africamarket.js:37 fish"},
{(const void*)w9823, "africamarket.js:41 oranges"},
{(const void*)w9868, "asiaview.js:33 turned"},
{(const void*)w9957, "asiaview.js:300 function"},
{(const void*)w9978, "asiaview.js:334 kite"},
{(const void*)w9987, "asiaview.js:348 monkeys"},
{(const void*)w10024, "asiaplaces.js:18 toddy"},
{(const void*)w10073, "asiaplaces.js:191 flowerbeds"},
{(const void*)w10106, "asiaplaces.js:227 sulphur"},
{(const void*)w10114, "asiaplaces.js:239 tapper"},
{(const void*)w10115, "asiaplaces.js:241 latex"},
{(const void*)w10131, "africaplaces.js:7 flip"},
{(const void*)w10210, "africaplaces.js:178 function"},
{(const void*)w10218, "africaplaces.js:186 function"},
{(const void*)w10281, "africa.js:55 species"},
{(const void*)w10369, "asiabazaar.js:54 kinds"},
{(const void*)w10461, "floridaview.js:30 soft4"},
{(const void*)w10661, "floridaplaces.js:42 levOf"},
{(const void*)w10682, "floridaplaces.js:158 function"},
{(const void*)w10712, "floridaplaces.js:194 feedstore"},
{(const void*)w10742, "floridaplaces.js:218 sugarmill"},
{(const void*)w10784, "floridaplaces.js:258 function"},
{(const void*)w10836, "floridacity.js:42 terrace3"},
{(const void*)w10869, "florida.js:45 species"},
{(const void*)w10901, "florida.js:98 species"},
{(const void*)w10965, "moonstamp.js:16 box"},
{(const void*)w10973, "moonstamp.js:33 kept"},
{(const void*)w11113, "mooncity.js:14 remember"},
{(const void*)w11146, "mooncity.js:123 more"},
{(const void*)w11212, "moonlockview.js:35 sum2"},
{(const void*)f11242, "moonsights.js:10 arc2"},
{(const void*)w11421, "japankit.js:47 soft6"},
{(const void*)w11457, "japankit.js:101 higan"},
{(const void*)w11641, "japanroad.js:11 runs2"},
{(const void*)w11656, "japanlittles.js:26 uni"},
{(const void*)w11769, "japanlittles.js:147 kamakura"},
{(const void*)w11776, "japanlittles.js:154 bloom2"},
{(const void*)w11905, "gallery.js:5 near8"},
{(const void*)f11952, "rails.js:80 p"},
{(const void*)w11992, "close.js:19 plant"},
{(const void*)w12050, "moon.js:54 function"},
{(const void*)f12056, "moon.js:64 glowed"},
{(const void*)f12271, "moon.js:223 plate5"},
{(const void*)w12282, "moon.js:230 function"},
{(const void*)w12376, "meet.js:4 ROW5"},
{(const void*)w12396, "scene.js:32 left"},
{(const void*)w12401, "scene.js:37 right"},
{(const void*)f12425, "scene.js:71 inBri"},
{(const void*)w12462, "scene.js:96 seaOf"},
{(const void*)f12475, "scene.js:106 o"},
{(const void*)f12578, "scene.js:236 at11"},
{(const void*)w12601, "sky.js:27 constructor"},
{(const void*)w12858, "traffic.js:367 back"},
{(const void*)w12864, "traffic.js:374 nose"},
{(const void*)w12874, "traffic.js:409 first"},
{(const void*)w12984, "traffic.js:601 nose"},
{(const void*)w12990, "traffic.js:609 back"},
{(const void*)w13015, "traffic.js:644 back"},
{(const void*)w13148, "young.js:16 secOf"},
{(const void*)w13154, "young.js:22 dress5"},
{(const void*)w13164, "young.js:31 function"},
{(const void*)w13227, "young.js:609 rear"},
{(const void*)w13482, "cars2.js:261 draw"},
{(const void*)w13483, "cars2.js:271 rear"},
{(const void*)w13498, "groupc.js:3 top"},
{(const void*)w13601, "maker.js:5 constructor"},
{(const void*)f13750, "sunmap.js:22 at11"},
{(const void*)w13781, "others.js:68 pair"},
{(const void*)w13888, "clocks.js:26 M5"},
{(const void*)w14062, "street.js:62 door"},
{(const void*)w14090, "icons.js:16 door"},
{(const void*)w14097, "icons.js:48 door"},
{(const void*)w14200, "shopthings.js:1 SIZE"},
{(const void*)w14207, "shopthings.js:1 boxstand"},
{(const void*)w14323, "shopthings.js:113 radio"},
{(const void*)w14394, "shopwrecks.js:90 function"},
{(const void*)w14536, "scene.js:411 step"},
{(const void*)w14789, "garage.js:71 naming"},
{(const void*)w14974, "surroundlife.js:64 function"},
{(const void*)w14997, "surroundlife.js:88 function"},
{(const void*)w15062, "surroundlife.js:157 function"},
{(const void*)w15067, "surroundlife.js:162 function"},
{(const void*)w15121, "surroundlife.js:208 function"},
{(const void*)w15168, "surround.js:57 function"},
{(const void*)w15198, "surround.js:89 function"},
{(const void*)w15222, "surround.js:114 function"},
{(const void*)w15245, "surround.js:138 function"},
{(const void*)w15260, "surround.js:154 function"},
{(const void*)w15308, "surround.js:209 scan"},
{(const void*)w15379, "station.js:37 warm"},
{(const void*)w15386, "station.js:47 function"},
{(const void*)w15410, "station.js:117 tune"},
{(const void*)w15425, "station.js:138 cue"},
{(const void*)w15449, "station.js:169 shape"},
{(const void*)w15555, "announcer.js:71 function"},
{(const void*)w15569, "announcer.js:87 function"},
{(const void*)w15587, "stage.js:60 function"},
{(const void*)w15669, "venue.js:73 laneZ"},
{(const void*)w15708, "tour.js:29 fresh"},
{(const void*)w15728, "tour.js:56 function"},
{(const void*)w15877, "career.js:22 say2"},
{(const void*)w15984, "career.js:379 useLands"},
{(const void*)w16056, "career.js:461 title"},
{(const void*)w16070, "career.js:464 ok"},
{(const void*)w16172, "career.js:594 price"},
{(const void*)w16202, "career.js:749 gapText"},
{(const void*)w16219, "career.js:857 briefing"},
{(const void*)w16240, "career.js:876 function"},
{(const void*)w16247, "career.js:877 function"},
{(const void*)w16434, "shoprudy.js:59 lampOf2"},
{(const void*)w16438, "shoprudy.js:61 function"},
{(const void*)w16458, "shoprudy.js:70 function"},
{(const void*)w16459, "shoprudy.js:70 function"},
{(const void*)w16467, "shoprudy.js:72 function"},
{(const void*)w16482, "shopcar.js:8 draw"},
{(const void*)w16581, "shopollie.js:1 under"},
{(const void*)w16649, "shopollie.js:103 function"},
{(const void*)w16675, "shopollie.js:116 function"},
{(const void*)w17016, "shopshed.js:72 function"},
{(const void*)w17046, "shopshed.js:101 function"},
{(const void*)w17154, "shoplife.js:23 function"},
{(const void*)w17241, "shoplife.js:48 at"},
{(const void*)w17318, "shopsound.js:31 put5"},
{(const void*)w17403, "shop.js:74 function"},
{(const void*)w17422, "shop.js:92 function"},
{(const void*)w17464, "shopview.js:19 function"},
{(const void*)w17486, "shopview.js:43 swap"},
{(const void*)w17731, "firstevening.js:51 skip"},
{(const void*)w17830, "tin.js:16 function"},
{(const void*)w17875, "tin.js:101 pack"},
{(const void*)w17983, "weekcard.js:85 live"},
{(const void*)w18103, "weekcard.js:166 back"},
{(const void*)w18245, "careerview.js:156 function"},
{(const void*)w18356, "main.js:50 function"},
{(const void*)w18381, "main.js:125 function"},
{(const void*)w18420, "main.js:230 keyDown"},
{(const void*)w18548, "main.js:337 feet2"},
{(const void*)w18665, "main.js:436 again2"},
{(const void*)w18681, "main.js:439 function"},
{(const void*)w18710, "main.js:445 function"},
{(const void*)w18711, "main.js:447 aBoost"},
{(const void*)w18737, "main.js:589 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
