#include "game.hpp"
// function 8182
Value w84(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7061 = c.fn->held_()[0]; Box* nx_7068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_7062 = c.fn->held_()[2]; Box* ny_7069 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_7072 = c[0]; 
return ({ const Value t840[] = {t2_7072, Value((num(x_7061) - (num(nx_7068->v) * 0.02))), Value((num(y_7062) - (num(ny_7069->v) * 0.02)))}; call(G.inside_268, undefined, t840, uint32_t(3)); });
}
// dim 8384
Value w105(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css11_7175 = c.fn->held_()[1]; const Value L2_7177 = c.fn->held_()[2]; const Value c2_7174 = c.fn->held_()[3];  Value l_7235 = c[0]; Value t973 = c[1]; if (t973.undef()) t973 = Value(0.2); Value a2_7236 = t973; 
(void)({ const Value t974 = P14_7192->v; ({ const Value t975[] = {l_7235}; invoke(t974, NM(210), SITE(684), t975, uint32_t(1)); }); });
(void)({ const Value t977 = ({ const Value t976[] = {G.BLACK2_276, Value((num(a2_7236) * (0.45 + (0.55 * num(get(L2_7177, NM(231), SITE(685)))))))}; call(css11_7175, undefined, t976, uint32_t(2)); }); set(c2_7174, NM(49), t977, SITE(686)); t977; });
(void)({ const Value t978 = c2_7174; invoke(t978, NM(143), SITE(687), nullptr, uint32_t(0)); });
return undefined;
}
// fronts 12832
Value f216(Value K_8255) { Globals& G = *now_; 
const Value t3121 = K_8255; needObject(t3121); Value c2_8256 = get(t3121, NM(110), SITE(2022)); Value world_8257 = get(t3121, NM(101), SITE(2023)); Value items_8258 = get(t3121, NM(183), SITE(2024)); Value s2_8259 = get(t3121, NM(64), SITE(2025)); Value f3_8260 = get(t3121, NM(166), SITE(2026)); Value dz_8261 = get(t3121, NM(257), SITE(2027)); double z_8262 = 60.0; double m3_8263 = (num(f3_8260) / num(add(Value(z_8262), dz_8261))); double G15_8264 = 15.5; double a2_8265 = std::floor((((num(s2_8259) - ((num(s2_8259) - num(get(K_8255, NM(99), SITE(2028)))) * 1.3)) - 30.0) / G15_8264)); double b_8266 = std::ceil((num(add(s2_8259, Value(((num(get(K_8255, NM(100), SITE(2029))) - num(s2_8259)) * 1.3)))) / G15_8264));
for (Walk t3122(items_8258); t3122.next();) { Value t_8267 = t3122.now();
if (equal(get(t_8267, NM(9), SITE(2030)), TX(40))) {
{
double i_8268 = Jround(((num(({ Value t3123 = get(t_8267, NM(64), SITE(2031)); add(t3123, get(t_8267, NM(65), SITE(2032))); })) / 2.0) / G15_8264)); double X_8269 = (i_8268 * G15_8264); double zc_8270 = 94.0;
if (truthy(({ const Value t3128 = ({ const bool t3125 = ((i_8268 >= (a2_8265 - 6.0)) && (i_8268 <= (b_8266 + 6.0))); !t3125 ? Value(t3125) : ({ const Value t3124[] = {K_8255, Value(X_8269)}; call(G.homeAt_212, undefined, t3124, uint32_t(2)); }); }); !truthy(t3128) ? t3128 : ({ const Value t3126 = K_8255; ({ const Value t3127[] = {Value((X_8269 + 7.0)), Value(22.0)}; invoke(t3126, NM(277), SITE(2033), t3127, uint32_t(2)); }); }); }))) {
(void)({ Value t3135 = ({ const Value t3129 = K_8255; ({ const Value t3130[] = {Value(X_8269), Value(zc_8270)}; invoke(t3129, NM(268), SITE(2034), t3130, uint32_t(2)); }); }); Value t3136 = add(({ const Value t3131 = K_8255; ({ const Value t3132[] = {({ const Value t3133 = get(K_8255, NM(63), SITE(2035)); ({ const Value t3134[] = {Value((X_8269 + 6.0)), Value(zc_8270)}; invoke(t3133, NM(6), SITE(2036), t3134, uint32_t(2)); }); }), Value(zc_8270)}; invoke(t3131, NM(269), SITE(2037), t3132, uint32_t(2)); }); }), Value(3.0)); double t3137 = (num(f3_8260) / num(add(Value(zc_8270), dz_8261))); f203(K_8255, t3135, t3136, Value(t3137), made(SHAPE(28), {Value(std::fabs(i_8268))})); });
}
}
}
}
{ Box* i_8271 = box(Value(a2_8265));
for (bool t3138 = false;; t3138 = true) { if (t3138) { i_8271 = box(i_8271->v); (i_8271->v = Value((num(i_8271->v) + 1.0)));
 } if (!less(i_8271->v, Value(b_8266), 2)) break;
{
double X_8272 = (num(i_8271->v) * G15_8264); Value t_8274 = ({ const Value t3139[] = {K_8255, Value(X_8272)}; call(G.homeAt_212, undefined, t3139, uint32_t(2)); });
if ((!truthy(t_8274) || !truthy(({ const Value t3140 = K_8255; ({ const Value t3141[] = {Value((X_8272 + 7.0)), Value(22.0)}; invoke(t3140, NM(277), SITE(2038), t3141, uint32_t(2)); }); })))) {
continue;
}
Value x_8275 = ({ const Value t3142 = K_8255; ({ const Value t3143[] = {Value(X_8272), Value(z_8262)}; invoke(t3142, NM(268), SITE(2039), t3143, uint32_t(2)); }); }); Value y_8276 = add(({ const Value t3144 = K_8255; ({ const Value t3145[] = {({ const Value t3146 = world_8257; ({ const Value t3147[] = {Value((X_8272 + 6.0))}; invoke(t3146, NM(344), SITE(2040), t3147, uint32_t(1)); }); }), Value(z_8262)}; invoke(t3144, NM(269), SITE(2041), t3145, uint32_t(2)); }); }), Value(2.0));
if ((less(x_8275, add(get(K_8255, NM(272), SITE(2042)), Value(10.0)), 1) || less(x_8275, Value((num(get(get(K_8255, NM(212), SITE(2043)), NM(0), SITE(2044))) - (24.0 * m3_8263))), 0))) {
continue;
}
double mid6_8277 = Jround(((num(({ Value t3148 = get(t_8274, NM(64), SITE(2045)); add(t3148, get(t_8274, NM(65), SITE(2046))); })) / 2.0) / G15_8264));
if (((equal(i_8271->v, Value(mid6_8277)) || equal(i_8271->v, Value((mid6_8277 + 1.0)))) || less(f217(0.0, world_8257, i_8271), Value(0.12), 0))) {
continue;
}
bool inn_8278 = less(f217(1.0, world_8257, i_8271), Value(0.16), 0); double w_8279 = (inn_8278 ? 14.4 : (9.0 + (5.0 * num(f217(2.0, world_8257, i_8271))))); double fl_8280 = (inn_8278 ? 2.0 : (1.0 + (less(f217(3.0, world_8257, i_8271), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f197(K_8255, x_8275, y_8276, Value(m3_8263), made(SHAPE(29), {Value(w_8279), Value(fl_8280), ({ Value t3149 = get(world_8257, NM(86), SITE(2047)); add(t3149, Value((num(i_8271->v) * 13.0))); }), Value(less(f217(4.0, world_8257, i_8271), Value(0.62), 0)), Value((inn_8278 || less(f217(5.0, world_8257, i_8271), Value(0.25), 0)))}));
if ((inn_8278 || less(f217(5.0, world_8257, i_8271), Value(0.25), 0))) {
{
double j_8282 = Jmod((Jmod(num(i_8271->v), 6.0) + 6.0), 6.0); double half5_8283 = (less(f217(6.0, world_8257, i_8271), Value(0.5), 0) ? 6.0 : 0.0); Value n3_8284 = (inn_8278 ? element(listed({TX(113), TX(114), TX(115), TX(116), TX(117), TX(118), TX(119), TX(120), TX(121), TX(122), TX(123), TX(124)}), (j_8282 + half5_8283)) : element(listed({TX(125), TX(126), TX(127), TX(128), TX(129), TX(130), TX(131), TX(132), TX(133), TX(134), TX(135), TX(136)}), (j_8282 + half5_8283)));
(void)({ const Value t3152 = ({ const Value t3150 = K_8255; ({ const Value t3151[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_8263)))), Value(700.0)}; invoke(t3150, NM(255), SITE(2048), t3151, uint32_t(2)); }); }); set(c2_8256, NM(48), t3152, SITE(2049)); t3152; });
Value W8_8285 = add(get(({ const Value t3153 = c2_8256; ({ const Value t3154[] = {n3_8284}; invoke(t3153, NM(50), SITE(2050), t3154, uint32_t(1)); }); }), NM(51), SITE(2051)), Value(6.0)); double h4_8286 = (1.25 * m3_8263);
(void)({ const Value t3159 = ({ const Value t3155 = K_8255; ({ const Value t3156[] = {({ const Value t3157 = get(K_8255, NM(154), SITE(2052)); ({ const Value t3158[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3157, NM(237), SITE(2053), t3158, uint32_t(1)); }); })}; invoke(t3155, NM(198), SITE(2054), t3156, uint32_t(1)); }); }); set(c2_8256, NM(49), t3159, SITE(2055)); t3159; });
(void)({ const Value t3160 = c2_8256; ({ const Value t3161[] = {Value(({ Value t3162 = add(x_8275, Value(((w_8279 / 2.0) * m3_8263))); (num(t3162) - (num(W8_8285) / 2.0)); })), Value((num(y_8276) - (3.4 * m3_8263))), W8_8285, Value(h4_8286)}; invoke(t3160, NM(243), SITE(2056), t3161, uint32_t(4)); }); });
(void)({ const Value t3166 = ({ const Value t3163 = K_8255; ({ const Value t3164[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3165 = (0.55 + (0.4 * num(get(get(K_8255, NM(154), SITE(2057)), NM(231), SITE(2058))))); (t3165 + (0.3 * num(get(get(K_8255, NM(154), SITE(2059)), NM(189), SITE(2060))))); }))}; invoke(t3163, NM(198), SITE(2061), t3164, uint32_t(2)); }); }); set(c2_8256, NM(49), t3166, SITE(2062)); t3166; });
(void)({ const Value t3167 = TX(34); set(c2_8256, NM(52), t3167, SITE(2063)); t3167; });
(void)({ const Value t3168 = c2_8256; ({ const Value t3169[] = {n3_8284, add(x_8275, Value(((w_8279 / 2.0) * m3_8263))), Value((num(y_8276) - (2.42 * m3_8263)))}; invoke(t3168, NM(53), SITE(2064), t3169, uint32_t(3)); }); });
(void)({ const Value t3170 = TX(35); set(c2_8256, NM(52), t3170, SITE(2065)); t3170; });
}
}
if (((less(get(get(K_8255, NM(154), SITE(2066)), NM(189), SITE(2067)), Value(0.01), 1) && less(get(K_8255, NM(307), SITE(2068)), Value(0.5), 1)) && less(f217(7.0, world_8257, i_8271), Value(0.6), 0))) {
{
{ double e_8287 = 0.0;
for (; (e_8287 <= 12.0); (e_8287 = (e_8287 + 1.0))) {
{
(void)({ const Value t3176 = ({ const Value t3172 = K_8255; ({ const Value t3173[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3174 = get(K_8255, NM(154), SITE(2069)); ({ const Value t3175[] = {f217(22.0, world_8257, i_8271), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3174, NM(81), SITE(2070), t3175, uint32_t(4)); }); }))))}; invoke(t3172, NM(198), SITE(2071), t3173, uint32_t(2)); }); }); set(c2_8256, NM(49), t3176, SITE(2072)); t3176; });
(void)({ const Value t3177 = c2_8256; ({ const Value t3178[] = {add(x_8275, Value((((w_8279 * m3_8263) * e_8287) / 12.0))), Value((num(y_8276) - ((3.1 + (0.3 * std::sin((e_8287 * 1.05)))) * m3_8263))), Value(1.3), Value(1.3)}; invoke(t3177, NM(243), SITE(2073), t3178, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w216(const Call& c) { (void)c;  return Value(f216(c[0])); }
// H6 12867
Value f219(Value X_8309, Value world_8295) { 
return ({ const Value t3265 = world_8295; ({ const Value t3266[] = {X_8309}; invoke(t3265, NM(344), SITE(2143), t3266, uint32_t(1)); }); });
}
// function 17127
Value w290(const Call& c) { (void)c;   const Value high4_8757 = c.fn->held_()[0]; Box* a2_8916 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_8755 = c.fn->held_()[2]; const double m3_8746 = num(c.fn->held_()[3]); const Value X_8744 = c.fn->held_()[4]; const Value E2_8752 = c.fn->held_()[5]; const Value H6_8750 = c.fn->held_()[6]; const Value G15_8751 = c.fn->held_()[7];  Value u_8918 = c[0]; 
return Value(std::fabs(num(element(f281(add(a2_8916->v, u_8918), humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 1.0))));
}
// function 17266
Value w316(const Call& c) { (void)c;     Value z_8996 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_8996, 0.0)))), element(z_8996, 2.0)});
}
// drawn 16925
Value f359(Value j_9119, Value key7_9120, Box* seed2_8658, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662) { Globals& G = *now_; 
if (truthy(({ const Value t4842 = ({ const Value t4839 = G.ONE_260; ({ const Value t4840[] = {key7_9120}; invoke(t4839, NM(10), SITE(3077), t4840, uint32_t(1)); }); }); !truthy(t4842) ? t4842 : Value(Jmod((Jmod(num(add(j_9119, Value(std::floor((num(({ const Value t4841[] = {seed2_8658->v, Value(61.0), f353(key7_9120)}; call(G.hash_29, undefined, t4841, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_9121 = f356(j_9119, key7_9120, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658);
return (truthy(lengthOf(l_9121, SITE(3079))) ? element(l_9121, std::floor(({ Value t4844 = ({ const Value t4843[] = {seed2_8658->v, Value(62.0), j_9119, f353(key7_9120)}; call(G.hash_29, undefined, t4843, uint32_t(4)); }); (num(t4844) * num(lengthOf(l_9121, SITE(3078)))); }))) : null);
}
// wheel 17618
Value f419(Value c2_9377, Value o_9378, Value q2_9379, Value x_9380, Value r_9381, Value m3_9382, Value w_9383, Value T4_9384, Value metal_9385, Value roll4_9386) { Globals& G = *now_; 
Value al_9387 = get(c2_9377, NM(163), SITE(3308)); double turn4_9388 = ((-num(roll4_9386)) / num(r_9381)); Value sp_9389 = ({ const Value t5124[] = {Value(1.0), Value(((num(({ const Value t5125 = get(o_9378, NM(510), SITE(3309)); truthy(t5125) ? t5125 : Value(0.0); })) / num(r_9381)) / 0.75))}; call(G.min_561, undefined, t5124, uint32_t(2)); });
if (truthy(get(q2_9379, NM(320), SITE(3310)))) {
{
(void)({ const Value t5127 = ({ const Value t5126[] = {TX(204)}; call(T4_9384, undefined, t5126, uint32_t(1)); }); set(c2_9377, NM(140), t5127, SITE(3311)); t5127; });
(void)({ const Value t5129 = ({ const Value t5128[] = {Value(0.035), w_9383}; call(G.max_562, undefined, t5128, uint32_t(2)); }); set(c2_9377, NM(144), t5129, SITE(3312)); t5129; });
(void)({ const Value t5130 = c2_9377; invoke(t5130, NM(141), SITE(3313), nullptr, uint32_t(0)); });
(void)({ const Value t5131 = c2_9377; ({ const Value t5132[] = {x_9380, r_9381, Value((num(r_9381) - 0.018)), Value(0.0), Value(G.TAU11_560)}; invoke(t5131, NM(158), SITE(3314), t5132, uint32_t(5)); }); });
(void)({ const Value t5133 = c2_9377; invoke(t5133, NM(145), SITE(3315), nullptr, uint32_t(0)); });
if ((less(m3_9382, Value(7.0), 1) && less(sp_9389, Value(1.0), 0))) {
{
(void)({ const Value t5134 = metal_9385; set(c2_9377, NM(140), t5134, SITE(3316)); t5134; });
(void)({ const double t5135 = (num(w_9383) * 0.6); set(c2_9377, NM(144), Value(t5135), SITE(3317)); t5135; });
(void)({ const double t5137 = ({ double t5136 = (num(al_9387) * 0.5); (t5136 * (1.0 - num(sp_9389))); }); set(c2_9377, NM(163), Value(t5137), SITE(3318)); t5137; });
(void)({ const Value t5138 = c2_9377; invoke(t5138, NM(141), SITE(3319), nullptr, uint32_t(0)); });
{ double e_9396 = 0.0;
for (; (e_9396 < 9.0); (e_9396 = (e_9396 + 1.0))) {
{
double t_9397 = ((({ double t5140 = e_9396; (t5140 * G.TAU11_560); }) / 9.0) + turn4_9388);
(void)({ const Value t5141 = c2_9377; ({ const Value t5142[] = {x_9380, r_9381}; invoke(t5141, NM(148), SITE(3320), t5142, uint32_t(2)); }); });
(void)({ const Value t5143 = c2_9377; ({ const Value t5144[] = {add(x_9380, Value(((num(({ const Value t5145[] = {Value(t_9397)}; call(G.cos_566, undefined, t5145, uint32_t(1)); })) * num(r_9381)) * 0.95))), add(r_9381, Value(((num(({ const Value t5146[] = {Value(t_9397)}; call(G.sin_565, undefined, t5146, uint32_t(1)); })) * num(r_9381)) * 0.95)))}; invoke(t5143, NM(147), SITE(3321), t5144, uint32_t(2)); }); });
}
} }
(void)({ const Value t5147 = c2_9377; invoke(t5147, NM(145), SITE(3322), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5148 = al_9387; set(c2_9377, NM(163), t5148, SITE(3323)); t5148; });
return undefined;
}
}
(void)f420(r_9381, ({ const Value t5149[] = {TX(205)}; call(T4_9384, undefined, t5149, uint32_t(1)); }), c2_9377, x_9380, r_9381);
if (less(m3_9382, Value(7.0), 2)) {
return undefined;
}
(void)({ double t5151 = (num(r_9381) * 0.93); f420(Value(t5151), ({ const Value t5150[] = {TX(206)}; call(T4_9384, undefined, t5150, uint32_t(1)); }), c2_9377, x_9380, r_9381); });
Value deep4_9391 = ({ const Value t5157 = ({ const Value t5155 = ({ const Value t5154 = ({ const Value t5152 = get(q2_9379, NM(507), SITE(3324)); truthy(t5152) ? t5152 : get(q2_9379, NM(511), SITE(3325)); }); truthy(t5154) ? t5154 : Value((less(lengthOf(get(q2_9379, NM(30), SITE(3326)), SITE(3327)), Value(2.0), 1) && !({ Value t5153 = get(o_9378, NM(117), SITE(3328)); isIn(t5153, G.RIDER_584); }))); }); truthy(t5155) ? t5155 : Value((less(get(q2_9379, NM(407), SITE(3329)), Value(2.9), 1) && less(r_9381, Value(0.36), 1))); }); truthy(t5157) ? t5157 : Value((less(r_9381, Value(0.44), 3) && (({ Value t5156 = get(q2_9379, NM(512), SITE(3330)); (num(t5156) - num(get(q2_9379, NM(513), SITE(3331)))); }) > 5.8))); }); Value steel_9392 = ({ const Value t5158 = G.STEEL2_577; ({ const Value t5159[] = {get(o_9378, NM(117), SITE(3332))}; invoke(t5158, NM(10), SITE(3333), t5159, uint32_t(1)); }); }); Value moto2_9393 = get(q2_9379, NM(248), SITE(3334));
if (truthy(deep4_9391)) {
{
double R3_9398 = (num(r_9381) * (truthy(get(q2_9379, NM(507), SITE(3335))) ? 0.56 : 0.6));
(void)f420(Value(R3_9398), ({ const Value t5160[] = {(truthy(get(q2_9379, NM(507), SITE(3336))) ? TX(207) : TX(208))}; call(T4_9384, undefined, t5160, uint32_t(1)); }), c2_9377, x_9380, r_9381);
(void)f420(Value((R3_9398 * 0.8)), ({ const Value t5161[] = {TX(209)}; call(T4_9384, undefined, t5161, uint32_t(1)); }), c2_9377, x_9380, r_9381);
(void)f420(Value((R3_9398 * 0.52)), ({ const Value t5162[] = {TX(210)}; call(T4_9384, undefined, t5162, uint32_t(1)); }), c2_9377, x_9380, r_9381);
if (less(sp_9389, Value(1.0), 0)) {
{
(void)({ const double t5163 = (num(al_9387) * (1.0 - num(sp_9389))); set(c2_9377, NM(163), Value(t5163), SITE(3337)); t5163; });
(void)({ const Value t5165 = ({ const Value t5164[] = {TX(211)}; call(T4_9384, undefined, t5164, uint32_t(1)); }); set(c2_9377, NM(49), t5165, SITE(3338)); t5165; });
(void)({ const Value t5166 = c2_9377; invoke(t5166, NM(141), SITE(3339), nullptr, uint32_t(0)); });
{ double e_9399 = 0.0;
for (; (e_9399 < 8.0); (e_9399 = (e_9399 + 1.0))) {
{
double t_9400 = ((({ double t5168 = e_9399; (t5168 * G.TAU11_560); }) / 8.0) + turn4_9388); Value a2_9401 = add(x_9380, Value(((num(({ const Value t5169[] = {Value(t_9400)}; call(G.cos_566, undefined, t5169, uint32_t(1)); })) * R3_9398) * 0.4))); Value b_9402 = add(r_9381, Value(((num(({ const Value t5170[] = {Value(t_9400)}; call(G.sin_565, undefined, t5170, uint32_t(1)); })) * R3_9398) * 0.4)));
(void)({ const Value t5171 = c2_9377; ({ const Value t5172[] = {add(a2_9401, Value((R3_9398 * 0.07))), b_9402}; invoke(t5171, NM(148), SITE(3340), t5172, uint32_t(2)); }); });
(void)({ const Value t5173 = c2_9377; ({ const Value t5174[] = {a2_9401, b_9402, Value((R3_9398 * 0.07)), Value(0.0), Value(G.TAU11_560)}; invoke(t5173, NM(158), SITE(3341), t5174, uint32_t(5)); }); });
}
} }
(void)({ const Value t5175 = c2_9377; invoke(t5175, NM(143), SITE(3342), nullptr, uint32_t(0)); });
(void)({ const Value t5176 = al_9387; set(c2_9377, NM(163), t5176, SITE(3343)); t5176; });
}
}
(void)f420(Value((R3_9398 * 0.2)), ({ const Value t5177[] = {TX(212)}; call(T4_9384, undefined, t5177, uint32_t(1)); }), c2_9377, x_9380, r_9381);
}
} else {
if (truthy(steel_9392)) {
{
double R3_9403 = (num(r_9381) * 0.64);
(void)f420(Value(R3_9403), ({ const Value t5178[] = {TX(213)}; call(T4_9384, undefined, t5178, uint32_t(1)); }), c2_9377, x_9380, r_9381);
(void)f420(Value((R3_9403 * 0.86)), ({ const Value t5179[] = {TX(214)}; call(T4_9384, undefined, t5179, uint32_t(1)); }), c2_9377, x_9380, r_9381);
if (less(sp_9389, Value(1.0), 0)) {
{
(void)({ const double t5180 = (num(al_9387) * (1.0 - num(sp_9389))); set(c2_9377, NM(163), Value(t5180), SITE(3344)); t5180; });
(void)({ const Value t5182 = ({ const Value t5181[] = {TX(211)}; call(T4_9384, undefined, t5181, uint32_t(1)); }); set(c2_9377, NM(49), t5182, SITE(3345)); t5182; });
(void)({ const Value t5183 = c2_9377; invoke(t5183, NM(141), SITE(3346), nullptr, uint32_t(0)); });
{ double e_9404 = 0.0;
for (; (e_9404 < 10.0); (e_9404 = (e_9404 + 1.0))) {
{
double t_9405 = ((({ double t5185 = e_9404; (t5185 * G.TAU11_560); }) / 10.0) + turn4_9388); Value a2_9406 = add(x_9380, Value(((num(({ const Value t5186[] = {Value(t_9405)}; call(G.cos_566, undefined, t5186, uint32_t(1)); })) * R3_9403) * 0.68))); Value b_9407 = add(r_9381, Value(((num(({ const Value t5187[] = {Value(t_9405)}; call(G.sin_565, undefined, t5187, uint32_t(1)); })) * R3_9403) * 0.68)));
(void)({ const Value t5188 = c2_9377; ({ const Value t5189[] = {add(a2_9406, Value((R3_9403 * 0.1))), b_9407}; invoke(t5188, NM(148), SITE(3347), t5189, uint32_t(2)); }); });
(void)({ const Value t5190 = c2_9377; ({ const Value t5191[] = {a2_9406, b_9407, Value((R3_9403 * 0.1)), Value(0.0), Value(G.TAU11_560)}; invoke(t5190, NM(158), SITE(3348), t5191, uint32_t(5)); }); });
}
} }
(void)({ const Value t5192 = c2_9377; invoke(t5192, NM(143), SITE(3349), nullptr, uint32_t(0)); });
(void)({ const Value t5193 = al_9387; set(c2_9377, NM(163), t5193, SITE(3350)); t5193; });
}
}
(void)f420(Value((R3_9403 * 0.36)), ({ const Value t5194[] = {TX(215)}; call(T4_9384, undefined, t5194, uint32_t(1)); }), c2_9377, x_9380, r_9381);
}
} else {
{
double R3_9408 = (num(r_9381) * (truthy(moto2_9393) ? 0.7 : 0.68)); double n3_9409 = (truthy(moto2_9393) ? 6.0 : (less(({ const Value t5195[] = {Value(double(i32(num(get(o_9378, NM(1), SITE(3351)))) | i32(0.0))), Value(54.0)}; call(G.hash_29, undefined, t5195, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f420(Value(R3_9408), ({ const Value t5196[] = {TX(216)}; call(T4_9384, undefined, t5196, uint32_t(1)); }), c2_9377, x_9380, r_9381);
if (less(sp_9389, Value(0.0), 1)) {
{
(void)({ const double t5197 = (num(al_9387) * num(sp_9389)); set(c2_9377, NM(163), Value(t5197), SITE(3352)); t5197; });
(void)f420(Value(R3_9408), ({ const Value t5198[] = {TX(217)}; call(T4_9384, undefined, t5198, uint32_t(1)); }), c2_9377, x_9380, r_9381);
}
}
(void)({ const double t5199 = (num(al_9387) * (1.0 - num(sp_9389))); set(c2_9377, NM(163), Value(t5199), SITE(3353)); t5199; });
(void)({ const Value t5201 = ({ const Value t5200[] = {TX(218)}; call(T4_9384, undefined, t5200, uint32_t(1)); }); set(c2_9377, NM(140), t5201, SITE(3354)); t5201; });
(void)({ const double t5202 = (R3_9408 * ((n3_9409 > 6.0) ? 0.13 : 0.24)); set(c2_9377, NM(144), Value(t5202), SITE(3355)); t5202; });
(void)({ const Value t5203 = c2_9377; invoke(t5203, NM(141), SITE(3356), nullptr, uint32_t(0)); });
if (less(sp_9389, Value(1.0), 0)) {
{ double e_9410 = 0.0;
for (; (e_9410 < n3_9409); (e_9410 = (e_9410 + 1.0))) {
{
double t_9411 = ((({ double t5205 = e_9410; (t5205 * G.TAU11_560); }) / n3_9409) + turn4_9388);
(void)({ const Value t5206 = c2_9377; ({ const Value t5207[] = {add(x_9380, Value(((num(({ const Value t5208[] = {Value(t_9411)}; call(G.cos_566, undefined, t5208, uint32_t(1)); })) * R3_9408) * 0.15))), add(r_9381, Value(((num(({ const Value t5209[] = {Value(t_9411)}; call(G.sin_565, undefined, t5209, uint32_t(1)); })) * R3_9408) * 0.15)))}; invoke(t5206, NM(148), SITE(3357), t5207, uint32_t(2)); }); });
(void)({ const Value t5210 = c2_9377; ({ const Value t5211[] = {add(x_9380, Value(((num(({ const Value t5212[] = {Value(t_9411)}; call(G.cos_566, undefined, t5212, uint32_t(1)); })) * R3_9408) * 0.92))), add(r_9381, Value(((num(({ const Value t5213[] = {Value(t_9411)}; call(G.sin_565, undefined, t5213, uint32_t(1)); })) * R3_9408) * 0.92)))}; invoke(t5210, NM(147), SITE(3358), t5211, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t5214 = c2_9377; invoke(t5214, NM(145), SITE(3359), nullptr, uint32_t(0)); });
(void)({ const Value t5215 = al_9387; set(c2_9377, NM(163), t5215, SITE(3360)); t5215; });
(void)({ const double t5216 = (R3_9408 * 0.11); set(c2_9377, NM(144), Value(t5216), SITE(3361)); t5216; });
(void)({ const Value t5217 = c2_9377; invoke(t5217, NM(141), SITE(3362), nullptr, uint32_t(0)); });
(void)({ const Value t5218 = c2_9377; ({ const Value t5219[] = {x_9380, r_9381, Value((R3_9408 * 0.95)), Value(0.0), Value(G.TAU11_560)}; invoke(t5218, NM(158), SITE(3363), t5219, uint32_t(5)); }); });
(void)({ const Value t5220 = c2_9377; invoke(t5220, NM(145), SITE(3364), nullptr, uint32_t(0)); });
(void)f420(Value((R3_9408 * 0.2)), ({ const Value t5221[] = {TX(219)}; call(T4_9384, undefined, t5221, uint32_t(1)); }), c2_9377, x_9380, r_9381);
}
}
}
return undefined;
}
// lower2 17868
Value f430(double e_9483, Value far6_9484, Value R3_9464, Value leg3_9469, Value sk_9467, Value foot7_9470, double turn4_9466, Value c2_9458, bool big3_9471, Value ink_9461, double w_9462) { Globals& G = *now_; 
Value f3_9485 = f429(e_9483, R3_9464, turn4_9466); const Value t5484 = listOf(({ const Value t5483[] = {get(R3_9464, NM(523), SITE(3547)), listed({Value((num(element(f3_9485, 0.0)) - 0.03)), add(element(f3_9485, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_583, undefined, t5483, uint32_t(5)); })); Value a2_9486 = element(t5484, 0.0); Value k_9487 = element(t5484, 1.0); Value b_9488 = element(t5484, 2.0);
(void)f428(listed({a2_9486, k_9487}), 0.13, leg3_9469, c2_9458, big3_9471, ink_9461, w_9462);
(void)({ Value t5485 = listed({k_9487, b_9488}); f428(t5485, 0.1, (truthy(get(R3_9464, NM(248), SITE(3548))) ? sk_9467 : leg3_9469), c2_9458, big3_9471, ink_9461, w_9462); });
(void)f428(listed({listed({Value((num(element(b_9488, 0.0)) - 0.03)), Value((num(element(b_9488, 1.0)) - 0.03))}), listed({add(element(b_9488, 0.0), Value(0.14)), Value((num(element(b_9488, 1.0)) - 0.04))})}), 0.07, foot7_9470, c2_9458, big3_9471, ink_9461, w_9462);
(void)({ far6_9484; undefined; });
return undefined;
}
// dot3 18287
Value f446(Value x_9610, Value y_9611, Value col_9612, double sx_9613, double sy_9614, Value c2_9557, double px3_9581) { 
(void)({ const Value t5782 = col_9612; set(c2_9557, NM(49), t5782, SITE(3831)); t5782; });
(void)({ const Value t5783 = c2_9557; ({ const Value t5784[] = {Value((num(x_9610) - ((sx_9613 * px3_9581) / 2.0))), Value((num(y_9611) - ((sy_9614 * px3_9581) / 2.0))), Value((sx_9613 * px3_9581)), Value((sy_9614 * px3_9581))}; invoke(t5783, NM(243), SITE(3832), t5784, uint32_t(4)); }); });
return undefined;
}
// at14 22164
double f485(double u_10026, Value e_10001, Value f3_10002, Value Z6_10000) { 
return ({ double t6749 = (num(e_10001) * num(f3_10002)); (t6749 * ({ double t6748 = (1.0 / num(add(Z6_10000, Value(u_10026)))); (t6748 - (1.0 / num(Z6_10000))); })); });
}
// function 24403
Value w648(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_10305 = c.fn->held_()[0]; Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_10285 = c.fn->held_()[2]; const bool fine_10294 = truthy(c.fn->held_()[3]); const Value white2_10595 = c.fn->held_()[4]; const Value o_10284 = c.fn->held_()[5]; const Value pat_10303 = c.fn->held_()[6]; const Value other2_10304 = c.fn->held_()[7]; const Value pale2_10307 = c.fn->held_()[8]; const Value base9_10302 = c.fn->held_()[9]; const bool near13_10295 = truthy(c.fn->held_()[10]); const Value suit2_10299 = c.fn->held_()[11];   
(void)({ const Value t9155 = hcol_10305; set(c2_10279->v, NM(49), t9155, SITE(5978)); t9155; });
(void)({ const Value t9156 = c2_10279->v; ({ const Value t9157[] = {get(q2_10285, NM(186), SITE(5979))}; invoke(t9156, NM(143), SITE(5980), t9157, uint32_t(1)); }); });
if (fine_10294) {
{
(void)({ const Value t9158 = c2_10279->v; invoke(t9158, NM(54), SITE(5981), nullptr, uint32_t(0)); });
(void)({ const Value t9159 = c2_10279->v; ({ const Value t9160[] = {get(q2_10285, NM(186), SITE(5982))}; invoke(t9159, NM(262), SITE(5983), t9160, uint32_t(1)); }); });
Value dk_10619 = ({ const Value t9161[] = {hcol_10305, TX(434), Value(0.72)}; call(G.blend2_742, undefined, t9161, uint32_t(3)); });
if (truthy(white2_10595)) {
{
(void)({ Value t9165 = c2_10279->v; ({ const Value t9164 = (truthy(get(o_10284, NM(263), SITE(5985))) ? ({ const Value t9162 = o_10284; ({ const Value t9163[] = {white2_10595}; invoke(t9162, NM(263), SITE(5984), t9163, uint32_t(1)); }); }) : white2_10595); set(t9165, NM(49), t9164, SITE(5986)); t9164; }); });
(void)({ const Value t9166 = c2_10279->v; invoke(t9166, NM(141), SITE(5987), nullptr, uint32_t(0)); });
(void)({ const Value t9167 = c2_10279->v; ({ const Value t9168[] = {Value(0.06), Value(0.14)}; invoke(t9167, NM(148), SITE(5988), t9168, uint32_t(2)); }); });
(void)({ const Value t9169 = c2_10279->v; ({ const Value t9170[] = {Value(0.36), Value(0.06)}; invoke(t9169, NM(147), SITE(5989), t9170, uint32_t(2)); }); });
(void)({ const Value t9171 = c2_10279->v; ({ const Value t9172[] = {Value(0.34), Value((-0.02))}; invoke(t9171, NM(147), SITE(5990), t9172, uint32_t(2)); }); });
(void)({ const Value t9173 = c2_10279->v; ({ const Value t9174[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t9173, NM(329), SITE(5991), t9174, uint32_t(4)); }); });
(void)({ const Value t9175 = c2_10279->v; invoke(t9175, NM(146), SITE(5992), nullptr, uint32_t(0)); });
(void)({ const Value t9176 = c2_10279->v; invoke(t9176, NM(143), SITE(5993), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_10303, TX(440)) && less(element(({ const Value t9177[] = {hcol_10305}; call(G.rgb_740, undefined, t9177, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t9178 = other2_10304; set(c2_10279->v, NM(49), t9178, SITE(5994)); t9178; });
(void)({ const Value t9179 = c2_10279->v; invoke(t9179, NM(141), SITE(5995), nullptr, uint32_t(0)); });
(void)({ const Value t9180 = c2_10279->v; ({ const Value t9181[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9180, NM(142), SITE(5996), t9181, uint32_t(7)); }); });
(void)({ const Value t9182 = c2_10279->v; invoke(t9182, NM(143), SITE(5997), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9183 = get(q2_10285, NM(765), SITE(5998)); truthy(t9183) ? t9183 : get(q2_10285, NM(174), SITE(5999)); }))) {
{
(void)({ Value t9186 = c2_10279->v; ({ const Value t9185 = (truthy(get(q2_10285, NM(174), SITE(6000))) ? pale2_10307 : ((equal(pat_10303, TX(440)) || equal(pat_10303, TX(447))) ? ({ const Value t9184[] = {pale2_10307, TX(461), Value(0.45)}; call(G.blend2_742, undefined, t9184, uint32_t(3)); }) : dk_10619)); set(t9186, NM(49), t9185, SITE(6001)); t9185; }); });
(void)({ const Value t9187 = c2_10279->v; invoke(t9187, NM(141), SITE(6002), nullptr, uint32_t(0)); });
(void)({ const Value t9188 = c2_10279->v; ({ const Value t9189[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9188, NM(142), SITE(6003), t9189, uint32_t(7)); }); });
(void)({ const Value t9190 = c2_10279->v; invoke(t9190, NM(143), SITE(6004), nullptr, uint32_t(0)); });
if (truthy(get(q2_10285, NM(174), SITE(6005)))) {
{
(void)({ const Value t9191 = c2_10279->v; invoke(t9191, NM(141), SITE(6006), nullptr, uint32_t(0)); });
(void)({ const Value t9192 = c2_10279->v; ({ const Value t9193[] = {element(get(q2_10285, NM(783), SITE(6007)), 0.0), element(get(q2_10285, NM(783), SITE(6008)), 1.0), Value(0.034), Value(0.0), Value(G.TAU15_727)}; invoke(t9192, NM(158), SITE(6009), t9193, uint32_t(5)); }); });
(void)({ const Value t9194 = c2_10279->v; invoke(t9194, NM(143), SITE(6010), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9195 = equal(pat_10303, TX(501)); t9195 ? Value(t9195) : get(q2_10285, NM(647), SITE(6011)); }))) {
{
(void)({ const Value t9196 = dk_10619; set(c2_10279->v, NM(49), t9196, SITE(6012)); t9196; });
(void)({ const Value t9197 = c2_10279->v; invoke(t9197, NM(141), SITE(6013), nullptr, uint32_t(0)); });
(void)({ const Value t9198 = c2_10279->v; ({ const Value t9199[] = {Value((-0.04)), Value(0.02)}; invoke(t9198, NM(148), SITE(6014), t9199, uint32_t(2)); }); });
(void)({ const Value t9200 = c2_10279->v; ({ const Value t9201[] = {Value(0.09), Value(0.075)}; invoke(t9200, NM(147), SITE(6015), t9201, uint32_t(2)); }); });
(void)({ const Value t9202 = c2_10279->v; ({ const Value t9203[] = {Value(0.3), Value((-0.03))}; invoke(t9202, NM(147), SITE(6016), t9203, uint32_t(2)); }); });
(void)({ const Value t9204 = c2_10279->v; ({ const Value t9205[] = {Value(0.24), Value((-0.06))}; invoke(t9204, NM(147), SITE(6017), t9205, uint32_t(2)); }); });
(void)({ const Value t9206 = c2_10279->v; ({ const Value t9207[] = {Value(0.08), Value(0.0)}; invoke(t9206, NM(147), SITE(6018), t9207, uint32_t(2)); }); });
(void)({ const Value t9208 = c2_10279->v; invoke(t9208, NM(146), SITE(6019), nullptr, uint32_t(0)); });
(void)({ const Value t9209 = c2_10279->v; invoke(t9209, NM(143), SITE(6020), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10285, NM(647), SITE(6021)))) {
{
(void)({ const Value t9210 = pale2_10307; set(c2_10279->v, NM(49), t9210, SITE(6022)); t9210; });
(void)({ const Value t9211 = c2_10279->v; invoke(t9211, NM(141), SITE(6023), nullptr, uint32_t(0)); });
(void)({ const Value t9212 = c2_10279->v; ({ const Value t9213[] = {Value(0.0), Value((-0.14))}; invoke(t9212, NM(148), SITE(6024), t9213, uint32_t(2)); }); });
(void)({ const Value t9214 = c2_10279->v; ({ const Value t9215[] = {Value(0.3), Value((-0.12))}; invoke(t9214, NM(147), SITE(6025), t9215, uint32_t(2)); }); });
(void)({ const Value t9216 = c2_10279->v; ({ const Value t9217[] = {Value(0.28), Value((-0.05))}; invoke(t9216, NM(147), SITE(6026), t9217, uint32_t(2)); }); });
(void)({ const Value t9218 = c2_10279->v; ({ const Value t9219[] = {Value(0.06), Value((-0.05))}; invoke(t9218, NM(147), SITE(6027), t9219, uint32_t(2)); }); });
(void)({ const Value t9220 = c2_10279->v; invoke(t9220, NM(146), SITE(6028), nullptr, uint32_t(0)); });
(void)({ const Value t9221 = c2_10279->v; invoke(t9221, NM(143), SITE(6029), nullptr, uint32_t(0)); });
}
}
if (equal(pat_10303, TX(518))) {
{
(void)({ const Value t9222 = dk_10619; set(c2_10279->v, NM(49), t9222, SITE(6030)); t9222; });
(void)({ const Value t9223 = c2_10279->v; invoke(t9223, NM(141), SITE(6031), nullptr, uint32_t(0)); });
(void)({ const Value t9224 = c2_10279->v; ({ const Value t9225[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9224, NM(142), SITE(6032), t9225, uint32_t(7)); }); });
(void)({ const Value t9226 = c2_10279->v; invoke(t9226, NM(143), SITE(6033), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9230 = ({ const Value t9229 = ({ const bool t9228 = (((equal(pat_10303, TX(448)) || equal(pat_10303, TX(449))) || equal(pat_10303, TX(502))) || equal(pat_10303, TX(503))); t9228 ? Value(t9228) : ({ const bool t9227 = equal(pat_10303, TX(484)); !t9227 ? Value(t9227) : get(q2_10285, NM(743), SITE(6034)); }); }); truthy(t9229) ? t9229 : Value(equal(pat_10303, TX(450))); }); truthy(t9230) ? t9230 : Value(equal(pat_10303, TX(442))); }))) {
{
(void)({ const Value t9231 = other2_10304; set(c2_10279->v, NM(49), t9231, SITE(6035)); t9231; });
(void)({ const Value t9232 = c2_10279->v; invoke(t9232, NM(141), SITE(6036), nullptr, uint32_t(0)); });
(void)({ const Value t9233 = c2_10279->v; ({ const Value t9234[] = {Value((-0.1)), Value((-0.16))}; invoke(t9233, NM(148), SITE(6037), t9234, uint32_t(2)); }); });
(void)({ const Value t9235 = c2_10279->v; ({ const Value t9236[] = {Value(0.45), Value((-0.1))}; invoke(t9235, NM(147), SITE(6038), t9236, uint32_t(2)); }); });
(void)({ const Value t9237 = c2_10279->v; ({ const Value t9238[] = {Value(0.42), Value(0.02)}; invoke(t9237, NM(147), SITE(6039), t9238, uint32_t(2)); }); });
(void)({ const Value t9239 = c2_10279->v; ({ const Value t9240[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t9239, NM(329), SITE(6040), t9240, uint32_t(4)); }); });
(void)({ const Value t9241 = c2_10279->v; invoke(t9241, NM(146), SITE(6041), nullptr, uint32_t(0)); });
(void)({ const Value t9242 = c2_10279->v; invoke(t9242, NM(143), SITE(6042), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_10303, TX(450)) || equal(pat_10303, TX(504)))) {
{
(void)({ Value t9245 = c2_10279->v; ({ const Value t9244 = ({ const Value t9243[] = {base9_10302, TX(434), Value(0.8)}; call(G.blend2_742, undefined, t9243, uint32_t(3)); }); set(t9245, NM(49), t9244, SITE(6043)); t9244; }); });
(void)({ const Value t9246 = c2_10279->v; invoke(t9246, NM(141), SITE(6044), nullptr, uint32_t(0)); });
(void)({ const Value t9247 = c2_10279->v; ({ const Value t9248[] = {Value(0.12), Value((equal(pat_10303, TX(504)) ? 0.02 : 0.06)), Value((equal(pat_10303, TX(504)) ? 0.12 : 0.1)), Value((equal(pat_10303, TX(504)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU15_727)}; invoke(t9247, NM(142), SITE(6045), t9248, uint32_t(7)); }); });
(void)({ const Value t9249 = c2_10279->v; invoke(t9249, NM(143), SITE(6046), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9250 = equal(pat_10303, TX(516)); t9250 ? Value(t9250) : get(q2_10285, NM(785), SITE(6047)); }))) {
{
(void)({ Value t9253 = c2_10279->v; ({ const Value t9252 = ({ const Value t9251[] = {base9_10302, TX(434), Value(0.7)}; call(G.blend2_742, undefined, t9251, uint32_t(3)); }); set(t9253, NM(49), t9252, SITE(6048)); t9252; }); });
(void)({ const Value t9254 = c2_10279->v; invoke(t9254, NM(141), SITE(6049), nullptr, uint32_t(0)); });
(void)({ const Value t9255 = c2_10279->v; ({ const Value t9256[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9255, NM(142), SITE(6050), t9256, uint32_t(7)); }); });
(void)({ const Value t9257 = c2_10279->v; invoke(t9257, NM(143), SITE(6051), nullptr, uint32_t(0)); });
}
}
if (equal(pat_10303, TX(519))) {
{
(void)({ const Value t9258 = other2_10304; set(c2_10279->v, NM(140), t9258, SITE(6052)); t9258; });
(void)({ const double t9259 = 0.018; set(c2_10279->v, NM(144), Value(t9259), SITE(6053)); t9259; });
(void)({ const Value t9260 = c2_10279->v; invoke(t9260, NM(141), SITE(6054), nullptr, uint32_t(0)); });
for (Walk t9261(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t9261.next();) { Value e_10621 = t9261.now();
{
(void)({ const Value t9262 = c2_10279->v; ({ const Value t9263[] = {e_10621, Value(0.26)}; invoke(t9262, NM(148), SITE(6055), t9263, uint32_t(2)); }); });
(void)({ const Value t9264 = c2_10279->v; ({ const Value t9265[] = {add(e_10621, Value(0.02)), Value(0.16)}; invoke(t9264, NM(147), SITE(6056), t9265, uint32_t(2)); }); });
}
}
(void)({ const Value t9266 = c2_10279->v; ({ const Value t9267[] = {Value(0.02), Value(0.03)}; invoke(t9266, NM(148), SITE(6057), t9267, uint32_t(2)); }); });
(void)({ const Value t9268 = c2_10279->v; ({ const Value t9269[] = {Value((-0.12)), Value(0.0)}; invoke(t9268, NM(147), SITE(6058), t9269, uint32_t(2)); }); });
(void)({ const Value t9270 = c2_10279->v; invoke(t9270, NM(145), SITE(6059), nullptr, uint32_t(0)); });
}
}
if (equal(pat_10303, TX(499))) {
{
(void)({ const Value t9271 = other2_10304; set(c2_10279->v, NM(49), t9271, SITE(6060)); t9271; });
(void)({ const Value t9272 = c2_10279->v; invoke(t9272, NM(141), SITE(6061), nullptr, uint32_t(0)); });
(void)({ const Value t9273 = c2_10279->v; ({ const Value t9274[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU15_727)}; invoke(t9273, NM(142), SITE(6062), t9274, uint32_t(7)); }); });
(void)({ const Value t9275 = c2_10279->v; invoke(t9275, NM(143), SITE(6063), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9276 = get(q2_10285, NM(755), SITE(6064)); !truthy(t9276) ? t9276 : Value(!equal(pat_10303, TX(432))); }))) {
{
(void)({ Value t9279 = c2_10279->v; ({ const Value t9278 = ({ const Value t9277[] = {hcol_10305, TX(520), Value(0.25)}; call(G.blend2_742, undefined, t9277, uint32_t(3)); }); set(t9279, NM(49), t9278, SITE(6065)); t9278; }); });
(void)({ const Value t9280 = c2_10279->v; ({ const Value t9281[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t9280, NM(243), SITE(6066), t9281, uint32_t(4)); }); });
}
}
Value G15_10620 = ({ const Value t9282 = c2_10279->v; ({ const Value t9283[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t9282, NM(233), SITE(6067), t9283, uint32_t(4)); }); });
(void)({ const Value t9284 = G15_10620; ({ const Value t9285[] = {Value(0.0), TX(521)}; invoke(t9284, NM(234), SITE(6068), t9285, uint32_t(2)); }); });
(void)({ const Value t9286 = G15_10620; ({ const Value t9287[] = {Value(0.5), TX(451)}; invoke(t9286, NM(234), SITE(6069), t9287, uint32_t(2)); }); });
(void)({ const Value t9288 = G15_10620; ({ const Value t9289[] = {Value(1.0), TX(522)}; invoke(t9288, NM(234), SITE(6070), t9289, uint32_t(2)); }); });
(void)({ const Value t9290 = G15_10620; set(c2_10279->v, NM(49), t9290, SITE(6071)); t9290; });
(void)({ const Value t9291 = c2_10279->v; ({ const Value t9292[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t9291, NM(243), SITE(6072), t9292, uint32_t(4)); }); });
(void)({ const Value t9293 = c2_10279->v; invoke(t9293, NM(61), SITE(6073), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9294 = get(q2_10285, NM(735), SITE(6074)); !truthy(t9294) ? t9294 : Value(fine_10294); }))) {
{
(void)({ const Value t9295 = c2_10279->v; invoke(t9295, NM(141), SITE(6075), nullptr, uint32_t(0)); });
(void)f628(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_10279);
(void)({ Value t9298 = c2_10279->v; ({ const Value t9297 = ({ const Value t9296[] = {hcol_10305, TX(486), Value(0.13)}; call(G.blend2_742, undefined, t9296, uint32_t(3)); }); set(t9298, NM(49), t9297, SITE(6076)); t9297; }); });
(void)({ const Value t9299 = c2_10279->v; invoke(t9299, NM(143), SITE(6077), nullptr, uint32_t(0)); });
if (near13_10295) {
{
(void)({ const Value t9300 = c2_10279->v; invoke(t9300, NM(141), SITE(6078), nullptr, uint32_t(0)); });
{ double i_10622 = 0.0;
for (; (i_10622 < 12.0); (i_10622 = (i_10622 + 1.0))) {
{
double X_10623 = ((-0.14) + (0.24 * num(({ const Value t9302[] = {Value(i_10622), Value(93.0)}; call(G.hash_29, undefined, t9302, uint32_t(2)); })))); double Y_10624 = (0.06 + (0.13 * num(({ const Value t9303[] = {Value(i_10622), Value(94.0)}; call(G.hash_29, undefined, t9303, uint32_t(2)); }))));
(void)({ const Value t9304 = c2_10279->v; ({ const Value t9305[] = {Value(X_10623), Value(Y_10624)}; invoke(t9304, NM(148), SITE(6079), t9305, uint32_t(2)); }); });
(void)({ const Value t9306 = c2_10279->v; ({ const Value t9307[] = {Value((X_10623 + 0.03)), Value((Y_10624 + 0.01)), Value((X_10623 + 0.045)), Value((Y_10624 - 0.015))}; invoke(t9306, NM(329), SITE(6080), t9307, uint32_t(4)); }); });
}
} }
(void)({ const Value t9308 = TX(523); set(c2_10279->v, NM(140), t9308, SITE(6081)); t9308; });
(void)({ const double t9309 = 0.012; set(c2_10279->v, NM(144), Value(t9309), SITE(6082)); t9309; });
(void)({ const Value t9310 = c2_10279->v; invoke(t9310, NM(145), SITE(6083), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9311 = get(q2_10285, NM(755), SITE(6084)); !truthy(t9311) ? t9311 : Value(fine_10294); }))) {
{
(void)({ const Value t9312 = base9_10302; set(c2_10279->v, NM(49), t9312, SITE(6085)); t9312; });
(void)({ const Value t9313 = c2_10279->v; invoke(t9313, NM(141), SITE(6086), nullptr, uint32_t(0)); });
for (Walk t9314(({ Arr* t9316 = array(4); t9316->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t9316->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t9316->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t9316, (truthy(get(q2_10285, NM(789), SITE(6087))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t9316}; })); t9314.next();) { const Value t9315 = listOf(t9314.now()); Value X_10625 = element(t9315, 0.0); Value Y_10626 = element(t9315, 1.0); Value r_10627 = element(t9315, 2.0);
{
(void)({ const Value t9317 = c2_10279->v; ({ const Value t9318[] = {add(X_10625, r_10627), Y_10626}; invoke(t9317, NM(148), SITE(6088), t9318, uint32_t(2)); }); });
(void)({ const Value t9319 = c2_10279->v; ({ const Value t9320[] = {X_10625, Y_10626, r_10627, Value(0.0), Value(G.TAU15_727)}; invoke(t9319, NM(158), SITE(6089), t9320, uint32_t(5)); }); });
}
}
(void)({ const Value t9321 = c2_10279->v; invoke(t9321, NM(143), SITE(6090), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9322 = get(q2_10285, NM(760), SITE(6091)); !truthy(t9322) ? t9322 : Value(!truthy(suit2_10299)); }))) {
{
(void)({ const Value t9323 = base9_10302; set(c2_10279->v, NM(49), t9323, SITE(6092)); t9323; });
(void)({ const Value t9324 = c2_10279->v; invoke(t9324, NM(141), SITE(6093), nullptr, uint32_t(0)); });
for (Walk t9325(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t9325.next();) { const Value t9326 = listOf(t9325.now()); Value X_10628 = element(t9326, 0.0); Value Y_10629 = element(t9326, 1.0); Value r_10630 = element(t9326, 2.0);
{
(void)({ const Value t9327 = c2_10279->v; ({ const Value t9328[] = {add(X_10628, r_10630), Y_10629}; invoke(t9327, NM(148), SITE(6094), t9328, uint32_t(2)); }); });
(void)({ const Value t9329 = c2_10279->v; ({ const Value t9330[] = {X_10628, Y_10629, r_10630, Value(0.0), Value(G.TAU15_727)}; invoke(t9329, NM(158), SITE(6095), t9330, uint32_t(5)); }); });
}
}
(void)({ const Value t9331 = c2_10279->v; invoke(t9331, NM(143), SITE(6096), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 27187
Value w743(const Call& c) { (void)c;     Value v_11483 = c[0]; 
return Value((num(v_11483) * 0.8));
}
// function 28265
Value w835(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11914 = c.fn->held_()[0]; const Value X_11922 = c.fn->held_()[1]; const double T4_11919 = num(c.fn->held_()[2]); const Value Y_11923 = c.fn->held_()[3];  const Value t13034 = listOf(c[0]); Value a2_11947 = element(t13034, 0.0); Value b_11948 = element(t13034, 1.0); Value e_11949 = element(t13034, 2.0); Value f3_11950 = element(t13034, 3.0); Value deep4_11951 = element(t13034, 4.0); Value j_11952 = c[1]; 
if (less(deep4_11951, Value(2.0), 1)) {
return undefined;
}
{ double v_11953 = 0.0;
for (; (v_11953 < 5.0); (v_11953 = (v_11953 + 1.0))) {
{
double u_11954 = (0.25 + (0.75 * num(({ const Value t13036[] = {j_11952, Value(v_11953), Value(5.0)}; call(G.hash_29, undefined, t13036, uint32_t(3)); })))); double A3_11955 = ({ double t13040 = ({ double t13037 = (num(f3_11950) - num(b_11948)); std::atan2(t13037, (num(e_11949) - num(a2_11947))); }); (t13040 + ({ double t13039 = (truthy(double(i32(v_11953) & i32(1.0))) ? 1.0 : (-1.0)); (t13039 * (0.35 + (0.5 * num(({ const Value t13038[] = {j_11952, Value(v_11953), Value(6.0)}; call(G.hash_29, undefined, t13038, uint32_t(3)); }))))); })); }); double R3_11956 = (0.035 + (0.045 * num(({ const Value t13041[] = {j_11952, Value(v_11953), Value(7.0)}; call(G.hash_29, undefined, t13041, uint32_t(3)); })))); Value p_11957 = add(a2_11947, Value(((num(e_11949) - num(a2_11947)) * u_11954))); Value w2_11958 = add(b_11948, Value(((num(f3_11950) - num(b_11948)) * u_11954)));
(void)({ const Value t13042 = c2_11914; ({ const Value t13043[] = {add(X_11922, Value((num(p_11957) * T4_11919))), Value((num(Y_11923) - (num(w2_11958) * T4_11919)))}; invoke(t13042, NM(148), SITE(8376), t13043, uint32_t(2)); }); });
(void)({ const Value t13044 = c2_11914; ({ const Value t13045[] = {add(X_11922, Value((num(add(p_11957, Value((std::cos(A3_11955) * R3_11956)))) * T4_11919))), Value((num(Y_11923) - (num(add(w2_11958, Value((std::sin(A3_11955) * R3_11956)))) * T4_11919)))}; invoke(t13044, NM(147), SITE(8377), t13045, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 28720
static Sleeper g860(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12067 = c[0]; 
Value a2_12068 = ({ const Value t13588 = S37_12067; ({ const Value t13589[] = {({ const Value t13590 = S37_12067; ({ const Value t13591[] = {TX(16), TX(876), TX(662)}; invoke(t13590, NM(899), SITE(8607), t13591, uint32_t(3)); }); }), ({ const Value t13592 = S37_12067; ({ const Value t13593[] = {TX(35), TX(32)}; invoke(t13592, NM(899), SITE(8608), t13593, uint32_t(2)); }); })}; invoke(t13588, NM(900), SITE(8609), t13589, uint32_t(2)); }); });
(void)({ const double t13594 = 1.0; set(a2_12068, NM(127), Value(t13594), SITE(8610)); t13594; });
(void)({ const Value t13595 = TX(918); set(a2_12068, NM(10), t13595, SITE(8611)); t13595; });
(void)({ const Value t13597 = ({ const Value t13596 = TX(919); set(a2_12068, NM(95), t13596, SITE(8612)); t13596; }); set(a2_12068, NM(438), t13597, SITE(8613)); t13597; });
(void)(co_await Each{({ const Value t13598 = a2_12068; ({ const Value t13599[] = {get(S37_12067, NM(0), SITE(8614)), get(S37_12067, NM(88), SITE(8615)), made(SHAPE(180), {Value(true), Value(0.9)})}; invoke(t13598, NM(898), SITE(8616), t13599, uint32_t(3)); }); })});
Value c2_12069 = ({ const Value t13600 = S37_12067; ({ const Value t13601[] = {TX(920), add(get(S37_12067, NM(0), SITE(8617)), Value(0.8)), get(S37_12067, NM(88), SITE(8618))}; invoke(t13600, NM(907), SITE(8619), t13601, uint32_t(3)); }); });
(void)({ const Value t13602 = ({ 0.0; undefined; }); set(a2_12068, NM(10), t13602, SITE(8620)); t13602; });
(void)({ const double t13603 = 0.0; set(a2_12068, NM(438), Value(t13603), SITE(8621)); t13603; });
{ double i_12070 = 0.0;
for (; (i_12070 < 5.0); (i_12070 = (i_12070 + 1.0))) {
{
(void)(co_await Each{({ const Value t13605 = a2_12068; ({ const Value t13606[] = {TX(173), Value(1.3), made(SHAPE(181), {Value(1.0), TX(804)})}; invoke(t13605, NM(902), SITE(8622), t13606, uint32_t(3)); }); })});
(void)({ const Value t13607 = S37_12067; ({ const Value t13608[] = {TX(921), Value((-20.0)), c2_12069}; invoke(t13607, NM(882), SITE(8623), t13608, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t13609 = a2_12068; ({ const Value t13610[] = {TX(676), Value(1.6)}; invoke(t13609, NM(902), SITE(8624), t13610, uint32_t(2)); }); })});
(void)({ const bool t13611 = true; set(c2_12069, NM(908), Value(t13611), SITE(8625)); t13611; });
(void)(co_await Each{({ const Value t13612 = a2_12068; ({ const Value t13613[] = {Value(6.0)}; invoke(t13612, NM(337), SITE(8626), t13613, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13614 = a2_12068; ({ const Value t13615[] = {TX(752), Value(2.0)}; invoke(t13614, NM(902), SITE(8627), t13615, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13616 = a2_12068; invoke(t13616, NM(904), SITE(8628), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w860(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g860(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28778
static Sleeper g868(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12086 = c[0]; 
Value a2_12087 = ({ const Value t13729 = S37_12086; ({ const Value t13730[] = {TX(662)}; invoke(t13729, NM(900), SITE(8697), t13730, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13731 = a2_12087; ({ const Value t13732[] = {get(S37_12086, NM(0), SITE(8698)), get(S37_12086, NM(88), SITE(8699))}; invoke(t13731, NM(898), SITE(8700), t13732, uint32_t(2)); }); })});
Value l_12088 = ({ const Value t13733 = S37_12086; ({ const Value t13734[] = {TX(927), get(S37_12086, NM(0), SITE(8701)), Value((num(get(S37_12086, NM(88), SITE(8702))) - 0.02)), made(SHAPE(183), {TX(928)})}; invoke(t13733, NM(907), SITE(8703), t13734, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13735 = a2_12087; ({ const Value t13736[] = {TX(756), Value(2.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t13735, NM(902), SITE(8704), t13736, uint32_t(3)); }); })});
Value t_12089 = ({ const Value t13737 = S37_12086; ({ const Value t13738[] = {TX(929), add(get(S37_12086, NM(0), SITE(8705)), Value(0.3)), Value((num(get(S37_12086, NM(88), SITE(8706))) - 0.06)), made(SHAPE(184), {TX(930), Value(0.8), Value(0.28)})}; invoke(t13737, NM(907), SITE(8707), t13738, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13739 = a2_12087; ({ const Value t13740[] = {TX(806), Value(1.6)}; invoke(t13739, NM(902), SITE(8708), t13740, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13741 = a2_12087; ({ const Value t13742[] = {Value((num(element(get(S37_12086, NM(296), SITE(8709)), 0.0)) - 1.0)), get(S37_12086, NM(88), SITE(8710))}; invoke(t13741, NM(898), SITE(8711), t13742, uint32_t(2)); }); })});
Value b_12090 = ({ const Value t13743 = S37_12086; ({ const Value t13744[] = {TX(661), TX(32)}; invoke(t13743, NM(900), SITE(8712), t13744, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13745 = b_12090; ({ const Value t13746[] = {add(get(S37_12086, NM(0), SITE(8713)), Value(1.0)), get(S37_12086, NM(88), SITE(8714))}; invoke(t13745, NM(898), SITE(8715), t13746, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13747 = b_12090; ({ const Value t13748[] = {TX(459), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t13747, NM(902), SITE(8716), t13748, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13749 = b_12090; ({ const Value t13750[] = {TX(931), Value(3.0)}; invoke(t13749, NM(902), SITE(8717), t13750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13751 = a2_12087; ({ const Value t13752[] = {Value((num(get(S37_12086, NM(0), SITE(8718))) - 1.2)), get(S37_12086, NM(88), SITE(8719))}; invoke(t13751, NM(898), SITE(8720), t13752, uint32_t(2)); }); })});
(void)({ const double t13753 = 1.0; set(a2_12087, NM(96), Value(t13753), SITE(8721)); t13753; });
(void)(co_await Each{({ const Value t13754 = S37_12086; ({ const Value t13755[] = {({ const Value t13756 = a2_12087; ({ const Value t13757[] = {TX(913), Value(3.0)}; invoke(t13756, NM(902), SITE(8722), t13757, uint32_t(2)); }); }), ({ const Value t13758 = b_12090; ({ const Value t13759[] = {TX(913), Value(3.0)}; invoke(t13758, NM(902), SITE(8723), t13759, uint32_t(2)); }); })}; invoke(t13754, NM(240), SITE(8724), t13755, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13760 = a2_12087; ({ const Value t13761[] = {TX(459), Value(2.0)}; invoke(t13760, NM(902), SITE(8725), t13761, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13762 = S37_12086; ({ const Value t13763[] = {({ const Value t13764 = b_12090; ({ const Value t13765[] = {Value(1.0)}; invoke(t13764, NM(904), SITE(8726), t13765, uint32_t(1)); }); }), ({ const Value t13766 = a2_12087; ({ const Value t13767[] = {TX(932), Value(12.0)}; invoke(t13766, NM(902), SITE(8727), t13767, uint32_t(2)); }); })}; invoke(t13762, NM(240), SITE(8728), t13763, uint32_t(2)); }); })});
(void)({ const bool t13769 = ({ const bool t13768 = true; set(t_12089, NM(908), Value(t13768), SITE(8729)); t13768; }); set(l_12088, NM(908), Value(t13769), SITE(8730)); t13769; });
(void)(co_await Each{({ const Value t13770 = a2_12087; ({ const Value t13771[] = {Value((-1.0))}; invoke(t13770, NM(904), SITE(8731), t13771, uint32_t(1)); }); })});
co_return undefined;
}
Value w868(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g868(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29272
static Sleeper g952(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_12260 = c.fn->held_()[0]; const Value a2_12262 = c.fn->held_()[1];  
while (less(get(t_12260, NM(616), SITE(9435)), Value(0.0), 1)) {
{
(void)({ const Value t14791 = ({ Value t14790 = get(a2_12262, NM(0), SITE(9436)); add(t14790, Value((num(get(a2_12262, NM(96), SITE(9437))) * 0.42))); }); set(t_12260, NM(0), t14791, SITE(9438)); t14791; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w952(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g952(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29887
static Sleeper g1057(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12477 = c[0]; 
Value b_12478 = ({ const Value t16143 = S37_12477; ({ const Value t16144[] = {({ Obj* t16145 = object(8); copyInto(t16145, ({ const Value t16146 = S37_12477; ({ const Value t16147[] = {TX(876)}; invoke(t16146, NM(889), SITE(10317), t16147, uint32_t(1)); }); })); t16145->put(NM(112), TX(1102)); t16145->put(NM(113), TX(1102)); t16145->put(NM(120), Value(1.1)); t16145->put(NM(123), Value(0.0)); t16145->put(NM(125), Value(0.0)); t16145->put(NM(642), Value(0.0)); t16145->put(NM(628), TX(1102)); Value{t16145}; }), TX(35)}; invoke(t16143, NM(900), SITE(10318), t16144, uint32_t(2)); }); }); Value g_12479 = ({ const Value t16148 = S37_12477; ({ const Value t16149[] = {TX(902), TX(35)}; invoke(t16148, NM(900), SITE(10319), t16149, uint32_t(2)); }); }); Value l_12480 = ({ const Value t16150[] = {S37_12477, listed({TX(902), TX(876), TX(16), TX(711)}), Value(4.0), TX(35)}; call(G.group2_971, undefined, t16150, uint32_t(4)); });
(void)({ const Value t16151 = l_12480; ({ const Value t16152[] = {Value(function(w1058, "", 1, {}, 2))}; invoke(t16151, NM(12), SITE(10320), t16152, uint32_t(1)); }); });
(void)({ const Value t16153 = TX(1103); set(b_12478, NM(10), t16153, SITE(10321)); t16153; });
(void)(co_await Each{({ const Value t16154 = S37_12477; ({ Arr* t16155 = array(3); t16155->push(({ const Value t16156 = g_12479; ({ const Value t16157[] = {add(get(S37_12477, NM(0), SITE(10322)), Value(0.4)), get(S37_12477, NM(88), SITE(10323))}; invoke(t16156, NM(898), SITE(10324), t16157, uint32_t(2)); }); })); t16155->push(({ const Value t16158 = b_12478; ({ const Value t16159[] = {Value((num(get(S37_12477, NM(0), SITE(10325))) - 0.3)), get(S37_12477, NM(88), SITE(10326))}; invoke(t16158, NM(898), SITE(10327), t16159, uint32_t(2)); }); })); spread(t16155, ({ const Value t16160 = l_12480; ({ const Value t16161[] = {Value(function(w1059, "", 2, {S37_12477}, 2))}; invoke(t16160, NM(41), SITE(10328), t16161, uint32_t(1)); }); })); const Value t16155r = invoke(t16154, NM(240), SITE(10329), t16155->a, uint32_t(t16155->n)); keep(t16155); t16155r; }); })});
(void)({ const double t16162 = (-1.0); set(g_12479, NM(96), Value(t16162), SITE(10330)); t16162; });
(void)({ const double t16163 = 1.0; set(b_12478, NM(96), Value(t16163), SITE(10331)); t16163; });
(void)(co_await Each{({ const Value t16164 = S37_12477; ({ Arr* t16165 = array(3); t16165->push(({ const Value t16166 = b_12478; ({ const Value t16167[] = {TX(1104), Value(3.0)}; invoke(t16166, NM(902), SITE(10332), t16167, uint32_t(2)); }); })); t16165->push(({ const Value t16168 = g_12479; ({ const Value t16169[] = {TX(1104), Value(3.0)}; invoke(t16168, NM(902), SITE(10333), t16169, uint32_t(2)); }); })); spread(t16165, ({ const Value t16170 = l_12480; ({ const Value t16171[] = {Value(function(w1060, "", 1, {}, 2))}; invoke(t16170, NM(41), SITE(10334), t16171, uint32_t(1)); }); })); const Value t16165r = invoke(t16164, NM(240), SITE(10335), t16165->a, uint32_t(t16165->n)); keep(t16165); t16165r; }); })});
(void)({ const Value t16172 = S37_12477; ({ const Value t16173[] = {TX(781), Value((-14.0)), element(l_12480, 0.0)}; invoke(t16172, NM(882), SITE(10336), t16173, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16174 = S37_12477; ({ Arr* t16175 = array(3); t16175->push(({ const Value t16176 = b_12478; ({ const Value t16177[] = {TX(963), Value(6.0)}; invoke(t16176, NM(902), SITE(10337), t16177, uint32_t(2)); }); })); t16175->push(({ const Value t16178 = g_12479; ({ const Value t16179[] = {TX(963), Value(6.0)}; invoke(t16178, NM(902), SITE(10338), t16179, uint32_t(2)); }); })); spread(t16175, ({ const Value t16180 = l_12480; ({ const Value t16181[] = {Value(function(w1061, "", 1, {}, 2))}; invoke(t16180, NM(41), SITE(10339), t16181, uint32_t(1)); }); })); const Value t16175r = invoke(t16174, NM(240), SITE(10340), t16175->a, uint32_t(t16175->n)); keep(t16175); t16175r; }); })});
(void)({ const double t16182 = (-1.0); set(b_12478, NM(96), Value(t16182), SITE(10341)); t16182; });
(void)(co_await Each{({ const Value t16183 = S37_12477; ({ Arr* t16184 = array(2); t16184->push(({ const Value t16185 = b_12478; ({ const Value t16186[] = {TX(925), Value(1.4)}; invoke(t16185, NM(902), SITE(10342), t16186, uint32_t(2)); }); })); spread(t16184, ({ const Value t16187 = l_12480; ({ const Value t16188[] = {Value(function(w1062, "", 1, {}, 2))}; invoke(t16187, NM(41), SITE(10343), t16188, uint32_t(1)); }); })); const Value t16184r = invoke(t16183, NM(240), SITE(10344), t16184->a, uint32_t(t16184->n)); keep(t16184); t16184r; }); })});
(void)({ const Value t16189 = ({ 0.0; undefined; }); set(b_12478, NM(10), t16189, SITE(10345)); t16189; });
(void)({ const Value t16190 = TX(1103); set(element(l_12480, 1.0), NM(10), t16190, SITE(10346)); t16190; });
(void)(co_await Each{({ const Value t16191 = element(l_12480, 1.0); ({ const Value t16192[] = {TX(781), Value(2.4)}; invoke(t16191, NM(902), SITE(10347), t16192, uint32_t(2)); }); })});
(void)({ const Value t16193 = S37_12477; ({ const Value t16194[] = {TX(1024), Value((-18.0)), element(l_12480, 1.0)}; invoke(t16193, NM(882), SITE(10348), t16194, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16195 = S37_12477; ({ Arr* t16196 = array(1); spread(t16196, ({ const Value t16198 = ({ Arr* t16197 = array(3); t16197->push(b_12478); t16197->push(g_12479); spread(t16197, l_12480); Value{t16197}; }); ({ const Value t16199[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t16198, NM(41), SITE(10349), t16199, uint32_t(1)); }); })); const Value t16196r = invoke(t16195, NM(240), SITE(10350), t16196->a, uint32_t(t16196->n)); keep(t16196); t16196r; }); })});
co_return undefined;
}
Value w1057(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1057(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29943
Value w1070(const Call& c) { (void)c;     Value b_12500 = c[0]; 
return ({ const Value t16335 = b_12500; ({ const Value t16336[] = {TX(721), Value(2.5)}; invoke(t16335, NM(902), SITE(10433), t16336, uint32_t(2)); }); });
}
// trip 31051
static Sleeper g1196(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12780 = c[0]; Value kind3_12781 = c[1]; 
Value me_12782 = get(S37_12780, NM(825), SITE(12070)); Value z_12783 = ({ Value t18647 = get(me_12782, NM(88), SITE(12071)); add(t18647, Value((truthy(({ const Value t18645 = G.RIGHT_973; ({ const Value t18646[] = {get(get(S37_12780, NM(919), SITE(12072)), NM(63), SITE(12073))}; invoke(t18645, NM(249), SITE(12074), t18646, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_12784 = add(get(me_12782, NM(0), SITE(12075)), Value(0.25));
(void)({ const Value t18648 = S37_12780; ({ const Value t18649[] = {TX(1117), Value((-13.0)), me_12782}; invoke(t18648, NM(882), SITE(12076), t18649, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18650 = S37_12780; ({ const Value t18651[] = {Value(0.75)}; invoke(t18650, NM(835), SITE(12077), t18651, uint32_t(1)); }); })});
Value a2_12785 = ({ const Value t18655 = ({ const Value t18652 = S37_12780; ({ const Value t18653[] = {({ Obj* t18654 = object(2); copyInto(t18654, G.DRIVER_940); t18654->put(NM(9), TX(623)); Value{t18654}; }), x_12784, z_12783}; invoke(t18652, NM(427), SITE(12078), t18653, uint32_t(3)); }); }); set(S37_12780, NM(75), t18655, SITE(12079)); t18655; });
(void)({ const double t18656 = 1.0; set(a2_12785, NM(96), Value(t18656), SITE(12080)); t18656; });
(void)({ const Value t18657 = S37_12780; ({ const Value t18658[] = {TX(1056), Value((-13.0)), me_12782, Value(0.7)}; invoke(t18657, NM(882), SITE(12081), t18658, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18659 = S37_12780; ({ const Value t18660[] = {Value(1.0)}; invoke(t18659, NM(835), SITE(12082), t18660, uint32_t(1)); }); })});
if (equal(kind3_12781, TX(1153))) {
{
(void)(co_await Each{({ const Value t18661 = a2_12785; ({ const Value t18662[] = {get(G.WC_944, NM(839), SITE(12083)), get(G.Z_986, NM(317), SITE(12084))}; invoke(t18661, NM(898), SITE(12085), t18662, uint32_t(2)); }); })});
(void)({ const Value t18663 = S37_12780; ({ const Value t18664[] = {TX(1117), Value((-22.0)), a2_12785}; invoke(t18663, NM(882), SITE(12086), t18664, uint32_t(3)); }); });
(void)({ const bool t18665 = true; set(a2_12785, NM(931), Value(t18665), SITE(12087)); t18665; });
(void)({ const Value t18666 = S37_12780; ({ const Value t18667[] = {TX(1154), Value((-24.0)), made(SHAPE(191), {get(G.WC_944, NM(839), SITE(12088)), Value(25.0)}), Value(9.0)}; invoke(t18666, NM(882), SITE(12089), t18667, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18668 = S37_12780; ({ const Value t18669[] = {({ const Value t18670 = S37_12780; ({ const Value t18671[] = {Value(15.0), Value(26.0)}; invoke(t18670, NM(97), SITE(12090), t18671, uint32_t(2)); }); })}; invoke(t18668, NM(835), SITE(12091), t18669, uint32_t(1)); }); })});
(void)({ const Value t18672 = S37_12780; ({ const Value t18673[] = {TX(1155), Value((-20.0)), a2_12785}; invoke(t18672, NM(882), SITE(12092), t18673, uint32_t(3)); }); });
(void)({ const bool t18674 = false; set(a2_12785, NM(931), Value(t18674), SITE(12093)); t18674; });
(void)(co_await Each{({ const Value t18675 = a2_12785; ({ const Value t18676[] = {TX(676), Value(1.8), made(SHAPE(177), {Value((-1.0))})}; invoke(t18675, NM(902), SITE(12094), t18676, uint32_t(3)); }); })});
}
} else {
{
Value T4_12786 = ({ const Value t18677 = get(S37_12780, NM(852), SITE(12095)); ({ const Value t18678[] = {S37_12780, x_12784}; invoke(t18677, NM(938), SITE(12096), t18678, uint32_t(2)); }); }); Value left_12787 = (truthy(T4_12786) ? Value(({ Value t18679 = get(a2_12785, NM(0), SITE(12097)); less(t18679, get(T4_12786, NM(0), SITE(12098)), 0); })) : Value(1.0)); Value X_12788 = (truthy(T4_12786) ? ({ Value t18680 = get(T4_12786, NM(0), SITE(12099)); add(t18680, Value((truthy(left_12787) ? (-G.SEAT_942) : G.SEAT_942))); }) : get(a2_12785, NM(0), SITE(12100))); Value back4_12789 = Value(function(w1197, "back4", 0, {S37_12780}, 2));
(void)(co_await Each{({ const Value t18681 = a2_12785; ({ const Value t18682[] = {X_12788, Value((G.TZ_943 - 0.04)), made(SHAPE(240), {back4_12789})}; invoke(t18681, NM(898), SITE(12101), t18682, uint32_t(3)); }); })});
if (!truthy(get(S37_12780, NM(513), SITE(12102)))) {
{
(void)({ const double t18683 = (truthy(left_12787) ? 1.0 : (-1.0)); set(a2_12785, NM(96), Value(t18683), SITE(12103)); t18683; });

(void)({ const Value t18685 = ({ const Value t18684 = (truthy(T4_12786) ? TX(856) : TX(619)); set(a2_12785, NM(95), t18684, SITE(12104)); t18684; }); set(a2_12785, NM(438), t18685, SITE(12105)); t18685; });
(void)({ const bool t18686 = true; set(S37_12780, NM(939), Value(t18686), SITE(12106)); t18686; });
Value cup4_12791 = ({ const Value t18687 = S37_12780; ({ const Value t18688[] = {TX(613), (truthy(T4_12786) ? ({ Value t18689 = get(T4_12786, NM(0), SITE(12107)); add(t18689, Value((truthy(left_12787) ? (-0.2) : 0.2))); }) : add(get(a2_12785, NM(0), SITE(12108)), Value(0.4))), Value((G.TZ_943 - 0.06)), made(SHAPE(241), {Value((truthy(T4_12786) ? 0.77 : 0.0))})}; invoke(t18687, NM(907), SITE(12109), t18688, uint32_t(4)); }); });
if (truthy(T4_12786)) {
{
(void)(co_await Each{f1198(TX(856), Value(3.0), undefined, S37_12780, a2_12785)});
while (!truthy(get(S37_12780, NM(513), SITE(12110)))) {
{
Value t_12796 = get(S37_12780, NM(104), SITE(12111)); Value L2_12797 = listed({TX(856), TX(856), TX(999), TX(999), TX(1156), TX(1000), TX(856), (less(t_12796, Value(110.0), 1) ? TX(1001) : TX(856)), (less(t_12796, Value(200.0), 1) ? TX(1001) : TX(999))}); Value p_12798 = ({ const Value t18690 = S37_12780; ({ const Value t18691[] = {L2_12797}; invoke(t18690, NM(899), SITE(12112), t18691, uint32_t(1)); }); });
(void)({ const bool t18692 = equal(p_12798, TX(999)); set(cup4_12791, NM(931), Value(t18692), SITE(12113)); t18692; });
(void)(co_await Each{({ Value t18697 = (equal(p_12798, TX(1001)) ? ({ const Value t18693 = S37_12780; ({ const Value t18694[] = {Value(18.0), Value(40.0)}; invoke(t18693, NM(97), SITE(12114), t18694, uint32_t(2)); }); }) : ({ const Value t18695 = S37_12780; ({ const Value t18696[] = {Value(5.0), Value(12.0)}; invoke(t18695, NM(97), SITE(12115), t18696, uint32_t(2)); }); })); f1198(p_12798, t18697, made(SHAPE(101), {(equal(p_12798, TX(999)) ? TX(613) : (equal(p_12798, TX(1156)) ? TX(666) : (equal(p_12798, TX(1000)) ? TX(49) : ({ 0.0; undefined; })))), (equal(p_12798, TX(1156)) ? TX(1157) : ({ 0.0; undefined; }))}), S37_12780, a2_12785); })});
(void)({ const bool t18698 = false; set(cup4_12791, NM(931), Value(t18698), SITE(12116)); t18698; });
}
}
}
} else {
while (!truthy(get(S37_12780, NM(513), SITE(12117)))) {
(void)(co_await Each{f1198(TX(619), Value(8.0), undefined, S37_12780, a2_12785)});
}
}
(void)({ const bool t18699 = true; set(cup4_12791, NM(908), Value(t18699), SITE(12118)); t18699; });
(void)({ const double t18700 = 0.0; set(a2_12785, NM(438), Value(t18700), SITE(12119)); t18700; });
(void)({ const Value t18701 = TX(51); set(a2_12785, NM(95), t18701, SITE(12120)); t18701; });
(void)({ const bool t18702 = false; set(S37_12780, NM(939), Value(t18702), SITE(12121)); t18702; });
(void)(co_await Each{({ const Value t18703 = a2_12785; ({ const Value t18704[] = {TX(720), Value(1.9)}; invoke(t18703, NM(902), SITE(12122), t18704, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t18705 = true; set(S37_12780, NM(940), Value(t18705), SITE(12123)); t18705; });
(void)(co_await Each{({ const Value t18706 = a2_12785; ({ const Value t18707[] = {x_12784, z_12783}; invoke(t18706, NM(898), SITE(12124), t18707, uint32_t(2)); }); })});
(void)({ const double t18708 = 1.0; set(a2_12785, NM(96), Value(t18708), SITE(12125)); t18708; });
(void)({ const Value t18709 = S37_12780; ({ const Value t18710[] = {TX(1117), Value((-13.0)), me_12782}; invoke(t18709, NM(882), SITE(12126), t18710, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18711 = S37_12780; ({ const Value t18712[] = {Value(0.8)}; invoke(t18711, NM(835), SITE(12127), t18712, uint32_t(1)); }); })});
(void)({ const bool t18713 = true; set(a2_12785, NM(908), Value(t18713), SITE(12128)); t18713; });
(void)({ const Value t18714 = S37_12780; ({ const Value t18715[] = {TX(1056), Value((-12.0)), me_12782, Value(0.15)}; invoke(t18714, NM(882), SITE(12129), t18715, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18716 = S37_12780; ({ const Value t18717[] = {Value(0.5)}; invoke(t18716, NM(835), SITE(12130), t18717, uint32_t(1)); }); })});
co_return undefined;
}
Value w1196(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1196(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31480
Value w1244(const Call& c) { (void)c;   const Value S37_12919 = c.fn->held_()[0];  Value i_12923 = c[0]; 
Value a2_12924 = ({ const Value t19511 = S37_12919; ({ const Value t19512[] = {({ const Value t19513 = S37_12919; ({ const Value t19514[] = {TX(662), TX(876), TX(708)}; invoke(t19513, NM(899), SITE(12587), t19514, uint32_t(3)); }); }), TX(35)}; invoke(t19511, NM(900), SITE(12588), t19512, uint32_t(2)); }); });
(void)({ const Value t19515 = a2_12924; const Value t19517 = get(t19515, NM(0), SITE(12589)); const double t19518 = (num(t19517) - (num(i_12923) * 1.8)); set(t19515, NM(0), Value(t19518), SITE(12590)); t19518; });
(void)({ const double t19519 = 4.0; set(a2_12924, NM(125), Value(t19519), SITE(12591)); t19519; });
(void)({ const Value t19520 = (truthy(i_12923) ? TX(1214) : TX(1215)); set(a2_12924, NM(126), t19520, SITE(12592)); t19520; });
return a2_12924;
}
// function 37290
Value w1476(const Call& c) { (void)c;     Value a2_13849 = c[0]; Value b_13850 = c[1]; 
return Value(({ Value t23786 = element(element(get(a2_13849, NM(154), SITE(15689)), 0.0), 0.0); (num(t23786) - num(element(element(get(b_13850, NM(154), SITE(15690)), 0.0), 0.0))); }));
}
// tube 38338
Value f1502(Value q2_14146, Value d_14147, double s2_14148, Value slab2_14149, double dim10_14150) { Globals& G = *now_; if (missing(slab2_14149)) slab2_14149 = Value(1.0); if (missing(dim10_14150)) dim10_14150 = 1.0; 
Value m3_14151 = ({ const Value t24222 = G.kept3_1100; ({ const Value t24223[] = {q2_14146}; invoke(t24222, NM(159), SITE(15876), t24223, uint32_t(1)); }); });
if (({ Value t24224 = m3_14151; !equal(t24224, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t24225 = G.kept3_1100; ({ const Value t24226[] = {q2_14146}; invoke(t24225, NM(476), SITE(15877), t24226, uint32_t(1)); }); });
(void)({ const Value t24227 = G.kept3_1100; ({ const Value t24228[] = {q2_14146, m3_14151}; invoke(t24227, NM(162), SITE(15878), t24228, uint32_t(2)); }); });
return m3_14151;
}
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return null;
}
double x02_14152 = (num(element(get(d_14147, NM(483), SITE(15879)), 0.0)) - 45.0); double high4_14153 = ({ double t24231 = ({ Value t24230 = ({ const Value t24229 = get(d_14147, NM(981), SITE(15880)); truthy(t24229) ? t24229 : Value(0.0); }); Jmax(num(t24230), num(get(d_14147, NM(407), SITE(15881)))); }); (t24231 + (truthy(get(d_14147, NM(746), SITE(15882))) ? 160.0 : 25.0)); }); double W8_14154 = std::ceil((((num(element(get(d_14147, NM(483), SITE(15883)), 1.0)) - x02_14152) + 45.0) * s2_14148)); double H6_14155 = std::ceil(((high4_14153 + 25.0) * s2_14148)); Value c2_14156 = ({ const Value t24232 = global(NM(31), SITE(15884)); ({ const Value t24233[] = {TX(310)}; invoke(t24232, NM(604), SITE(15885), t24233, uint32_t(1)); }); });
(void)({ const double t24234 = W8_14154; set(c2_14156, NM(51), Value(t24234), SITE(15886)); t24234; });
(void)({ const double t24235 = H6_14155; set(c2_14156, NM(344), Value(t24235), SITE(15887)); t24235; });
Value x_14157 = ({ const Value t24236 = c2_14156; ({ const Value t24237[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t24236, NM(605), SITE(15888), t24237, uint32_t(2)); }); });
(void)({ const Value t24238 = x_14157; ({ const Value t24239[] = {Value(s2_14148), Value(0.0), Value(0.0), Value((-s2_14148)), Value(((-x02_14152) * s2_14148)), Value((high4_14153 * s2_14148))}; invoke(t24238, NM(1020), SITE(15889), t24239, uint32_t(6)); }); });
(void)({ const Value t24240 = TX(1347); set(x_14157, NM(49), t24240, SITE(15890)); t24240; });
(void)({ const Value t24241 = x_14157; ({ const Value t24242[] = {q2_14146}; invoke(t24241, NM(143), SITE(15891), t24242, uint32_t(1)); }); });
Value M7_14158 = get(({ const Value t24243 = x_14157; ({ const Value t24244[] = {Value(0.0), Value(0.0), Value(W8_14154), Value(H6_14155)}; invoke(t24243, NM(1021), SITE(15892), t24244, uint32_t(4)); }); }), NM(607), SITE(15893));
double a2_14159 = W8_14154; double b_14160 = 0.0; double t_14161 = H6_14155; double e_14162 = 0.0;
{ double y_14174 = 0.0;
for (; (y_14174 < H6_14155); (y_14174 = (y_14174 + 1.0))) {
{ double z_14175 = 0.0;
for (; (z_14175 < W8_14154); (z_14175 = (z_14175 + 1.0))) {
if (less(element(M7_14158, ((({ double t24247 = (y_14174 * W8_14154); (t24247 + z_14175); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t24248 = z_14175; (t24248 < a2_14159); })) {
(void)(a2_14159 = z_14175);
}
if (({ double t24249 = z_14175; (t24249 > b_14160); })) {
(void)(b_14160 = z_14175);
}
if (({ double t24250 = y_14174; (t24250 < t_14161); })) {
(void)(t_14161 = y_14174);
}
(void)(e_14162 = y_14174);
}
}
} }
} }
if ((({ double t24251 = b_14160; (t24251 <= a2_14159); }) || ({ double t24252 = e_14162; (t24252 <= t_14161); }))) {
{
(void)({ const Value t24253 = G.kept3_1100; ({ const Value t24254[] = {q2_14146, null}; invoke(t24253, NM(162), SITE(15894), t24254, uint32_t(2)); }); });
return null;
}
}
double w_14163 = (({ double t24255 = b_14160; (t24255 - a2_14159); }) + 1.0); double h4_14164 = (({ double t24256 = e_14162; (t24256 - t_14161); }) + 1.0); Value F6_14165 = ({ const Value t24257[] = {Value((w_14163 * h4_14164))}; construct(global(NM(490), SITE(15895)), t24257, uint32_t(1)); }); Value G15_14166 = ({ const Value t24258[] = {Value((w_14163 * h4_14164))}; construct(global(NM(490), SITE(15896)), t24258, uint32_t(1)); }); Value row7_14167 = ({ const Value t24259[] = {Value(w_14163)}; construct(global(NM(490), SITE(15897)), t24259, uint32_t(1)); }); double n3_14168 = Jmax(1.0, Jround((1.2 * s2_14148)));
{ double z_14176 = 0.0;
for (; (z_14176 < w_14163); (z_14176 = (z_14176 + 1.0))) {
{ double y_14177 = 0.0;
for (; (y_14177 < h4_14164); (y_14177 = (y_14177 + 1.0))) {
{
if (less(element(M7_14158, ((({ double t24264 = ({ double t24263 = (({ double t24262 = y_14177; (t24262 + t_14161); }) * W8_14154); (t24263 + z_14176); }); (t24264 + a2_14159); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_14178 = y_14177;
while (((k_14178 < h4_14164) && less(element(M7_14158, ((({ double t24267 = ({ double t24266 = (({ double t24265 = k_14178; (t24265 + t_14161); }) * W8_14154); (t24266 + z_14176); }); (t24267 + a2_14159); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_14178 = (k_14178 + 1.0));
}
double l_14179 = ({ double t24268 = k_14178; (t24268 - y_14177); }); Value one7_14180 = ({ const Value t24269[] = {Value(((l_14179 / s2_14148) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp6_1093, undefined, t24269, uint32_t(3)); });
{ double j_14181 = y_14177;
for (; ({ double t24271 = j_14181; (t24271 < k_14178); }); (j_14181 = (j_14181 + 1.0))) {
{
double u_14182 = (1.0 - ((2.0 * (({ double t24272 = j_14181; (t24272 - y_14177); }) + 0.5)) / l_14179));
(void)({ double t24276 = ({ double t24274 = (j_14181 * w_14163); (t24274 + z_14176); }); ({ const double t24275 = ({ double t24273 = ((num(one7_14180) * ((u_14182 > 0.0) ? 82.0 : 74.0)) * Jsign(u_14182)); (t24273 * Jpow(std::fabs(u_14182), (1.15 * num(slab2_14149)))); }); put(F6_14165, Value(t24276), Value(t24275)); t24275; }); });
(void)({ const double t24278 = 1.0; put(G15_14166, Value(({ double t24277 = (j_14181 * w_14163); (t24277 + z_14176); })), Value(t24278)); t24278; });
}
} }
(void)(y_14177 = k_14178);
}
} }
} }
{ double y_14183 = 0.0;
for (; (y_14183 < h4_14164); (y_14183 = (y_14183 + 1.0))) {
{
Value f3_14184 = ({ const Value t24280 = F6_14165; ({ const Value t24281[] = {Value((y_14183 * w_14163)), Value(((y_14183 * w_14163) + w_14163))}; invoke(t24280, NM(258), SITE(15898), t24281, uint32_t(2)); }); }); Value g_14185 = ({ const Value t24282 = G15_14166; ({ const Value t24283[] = {Value((y_14183 * w_14163)), Value(((y_14183 * w_14163) + w_14163))}; invoke(t24282, NM(258), SITE(15899), t24283, uint32_t(2)); }); });
(void)({ const Value t24284 = row7_14167; ({ const Value t24285[] = {f3_14184}; invoke(t24284, NM(162), SITE(15900), t24285, uint32_t(1)); }); });
(void)({ const Value t24286[] = {row7_14167, Value(w_14163), Value((2.0 * n3_14168))}; call(G.blur_1099, undefined, t24286, uint32_t(3)); });
(void)({ const Value t24287 = f3_14184; ({ const Value t24288[] = {row7_14167}; invoke(t24287, NM(162), SITE(15901), t24288, uint32_t(1)); }); });
(void)({ const Value t24289 = row7_14167; ({ const Value t24290[] = {g_14185}; invoke(t24289, NM(162), SITE(15902), t24290, uint32_t(1)); }); });
(void)({ const Value t24291[] = {row7_14167, Value(w_14163), Value((2.0 * n3_14168))}; call(G.blur_1099, undefined, t24291, uint32_t(3)); });
{ double z_14186 = 0.0;
for (; (z_14186 < w_14163); (z_14186 = (z_14186 + 1.0))) {
(void)({ double t24295 = z_14186; ({ const double t24294 = (less(element(row7_14167, z_14186), Value(0.02), 1) ? ({ Value t24293 = element(f3_14184, z_14186); (num(t24293) / num(element(row7_14167, z_14186))); }) : 0.0); put(f3_14184, Value(t24295), Value(t24294)); t24294; }); });
} }
}
} }
Value light4_14169 = ({ const Value t24296[] = {Value(w_14163), Value(h4_14164)}; construct(global(NM(1014), SITE(15903)), t24296, uint32_t(2)); }); Value shade8_14170 = ({ const Value t24297[] = {Value(w_14163), Value(h4_14164)}; construct(global(NM(1014), SITE(15904)), t24297, uint32_t(2)); }); Value L2_14171 = get(light4_14169, NM(607), SITE(15905)); Value D9_14172 = get(shade8_14170, NM(607), SITE(15906));
{ double y_14187 = 0.0;
for (; (y_14187 < h4_14164); (y_14187 = (y_14187 + 1.0))) {
{ double z_14188 = 0.0;
for (; (z_14188 < w_14163); (z_14188 = (z_14188 + 1.0))) {
{
Value A3_14189 = element(M7_14158, ((({ double t24302 = ({ double t24301 = (({ double t24300 = y_14187; (t24300 + t_14161); }) * W8_14154); (t24301 + z_14188); }); (t24302 + a2_14159); }) * 4.0) + 3.0)); double k_14190 = (({ double t24303 = (y_14187 * w_14163); (t24303 + z_14188); }) * 4.0);
if (!truthy(A3_14189)) {
continue;
}
const Value t24306 = listOf(({ const Value t24304[] = {element(F6_14165, ({ double t24305 = (y_14187 * w_14163); (t24305 + z_14188); })), Value(dim10_14150)}; call(G.lamp2_1106, undefined, t24304, uint32_t(2)); })); Value p_14191 = element(t24306, 0.0); Value q3_14192 = element(t24306, 1.0);
(void)({ const double t24309 = ({ const double t24308 = ({ const double t24307 = 255.0; put(L2_14171, Value((k_14190 + 2.0)), Value(t24307)); t24307; }); put(L2_14171, Value((k_14190 + 1.0)), Value(t24308)); t24308; }); put(L2_14171, Value(k_14190), Value(t24309)); t24309; });
(void)({ const double t24310 = (num(A3_14189) * num(p_14191)); put(L2_14171, Value((k_14190 + 3.0)), Value(t24310)); t24310; });
(void)({ const double t24311 = 3.0; put(D9_14172, Value(k_14190), Value(t24311)); t24311; });
(void)({ const double t24312 = 5.0; put(D9_14172, Value((k_14190 + 1.0)), Value(t24312)); t24312; });
(void)({ const double t24313 = 8.0; put(D9_14172, Value((k_14190 + 2.0)), Value(t24313)); t24313; });
(void)({ const double t24314 = (num(A3_14189) * num(q3_14192)); put(D9_14172, Value((k_14190 + 3.0)), Value(t24314)); t24314; });
}
} }
} }

(void)(m3_14151 = made(SHAPE(286), {f1503(light4_14169, w_14163, h4_14164), f1503(shade8_14170, w_14163, h4_14164), Value((x02_14152 + (a2_14159 / s2_14148))), Value((high4_14153 - (t_14161 / s2_14148))), Value((w_14163 / s2_14148)), Value((h4_14164 / s2_14148)), Value(1.0)}));
(void)({ const Value t24315 = G.kept3_1100; ({ const Value t24316[] = {q2_14146, m3_14151}; invoke(t24315, NM(162), SITE(15907), t24316, uint32_t(2)); }); });
(void)call(G.room_1103, undefined, nullptr, uint32_t(0));
return m3_14151;
}
// by2 41450
Value f1534(Value q2_14448, Value x_14449) { 
return ({ const Value t24849 = ({ const Value t24848 = q2_14448; !truthy(t24848) ? t24848 : Value(!truthy(get(q2_14448, NM(1006), SITE(16326)))); }); !truthy(t24849) ? t24849 : Value((std::fabs((num(get(q2_14448, NM(0), SITE(16327))) - num(x_14449))) < 5.0)); });
}
// function 41471
Value w1537(const Call& c) { Globals& G = *now_; (void)c;     Value t_14470 = c[0]; 
const Value t24901 = listOf(({ const Value t24900[] = {t_14470}; call(G.num3_1148, undefined, t24900, uint32_t(1)); })); Value at14_14471 = element(t24901, 0.0); Value wi_14472 = element(t24901, 1.0); Value wo2_14473 = element(t24901, 2.0); Value t24902 = element(t24901, 3.0); if (t24902.undef()) t24902 = Value(0.0); Value lean5_14474 = t24902; Value t24903 = element(t24901, 4.0); if (t24903.undef()) t24903 = Value(0.0); Value lin2_14475 = t24903; Value t24904 = element(t24901, 5.0); if (t24904.undef()) t24904 = Value(0.0); Value rk_14476 = t24904; Value t24905 = element(t24901, 6.0); if (t24905.undef()) t24905 = Value(0.0); Value mid6_14477 = t24905; Value t24906 = element(t24901, 7.0); if (t24906.undef()) t24906 = Value(0.0); Value wk_14478 = t24906;
return made(SHAPE(294), {at14_14471, wi_14472, wo2_14473, lean5_14474, lin2_14475, rk_14476, mid6_14477, wk_14478});
}
// f3 41561
Value w1555(const Call& c) { (void)c;   const Value g_14582 = c.fn->held_()[0]; const double c2_14584 = num(c.fn->held_()[1]); const double d_14585 = num(c.fn->held_()[2]);  const Value t25090 = listOf(c[0]); Value x_14587 = element(t25090, 0.0); Value y_14588 = element(t25090, 1.0); 
return listed({Value(({ double t25091 = ((num(g_14582) * num(x_14587)) * c2_14584); (t25091 - (num(y_14588) * d_14585)); })), Value(({ double t25092 = ((num(g_14582) * num(x_14587)) * d_14585); (t25092 + (num(y_14588) * c2_14584)); }))});
}
// crown3 41977
Value f1595(Value q2_14838, Value lit6_14784, Value ctx_14749, double W8_14774, Value lv_14762, double fin2_14764, double u_14775, Value base9_14777, Value P14_14766, Value topL_14780, Value footL_14781, Value lum2_14770, Value fill_14769, Value d_14756) { 
for (Walk t25690(lit6_14784); t25690.next();) { Value l_14839 = t25690.now();
(void)({ double t25692 = (((W8_14774 * 0.5) + (equal(lv_14762, Value(2.0)) ? (1.1 + (0.3 * fin2_14764)) : 0.8)) / u_14775); Value t25693 = element(l_14839, 0.0); Value t25694 = element(l_14839, 1.0); Value t25695 = f1593(l_14839, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_14749, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756); f417(ctx_14749, q2_14838, t25692, t25693, t25694, t25695, ({ double t25691 = (num(base9_14777) * num(element(l_14839, 2.0))); (t25691 * (truthy(get(P14_14766, NM(1088), SITE(16919))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// disc 42625
Value f1628(Value m3_15014, bool fine_15019, Value base9_14777, Value ctx_14749, Value line8_15018, Value lv_14762, Value tone3_14767, double fin2_14764, Value blur3_15012, double turn4_15013, double u_14775) { Globals& G = *now_; 
if ((!truthy(get(m3_15014, NM(215), SITE(17577))) || !fine_15019)) {
return undefined;
}
const Value t26548 = listOf(get(m3_15014, NM(215), SITE(17578))); Value A3_15029 = element(t26548, 0.0); Value B12_15030 = element(t26548, 1.0); Value H6_15031 = element(t26548, 3.0);
(void)f1624(Value(function(w1629, "", 0, {A3_15029, B12_15030, base9_14777, ctx_14749, line8_15018, tone3_14767, Value(u_14775)}, 2)), ctx_14749, turn4_15013);
if (equal(lv_14762, Value(2.0))) {
{
(void)({ const Value t26550 = ({ const Value t26549[] = {TX(211)}; call(tone3_14767, undefined, t26549, uint32_t(1)); }); set(ctx_14749, NM(49), t26550, SITE(17579)); t26550; });
(void)({ const double t26552 = ({ double t26551 = (num(base9_14777) * fin2_14764); (t26551 * (1.0 - num(blur3_15012))); }); set(ctx_14749, NM(163), Value(t26552), SITE(17580)); t26552; });
(void)({ const Value t26553 = ctx_14749; invoke(t26553, NM(141), SITE(17581), nullptr, uint32_t(0)); });
{ double k2_15032 = 0.0;
for (; ({ double t26555 = k2_15032; (t26555 < (num(H6_15031) * 3.0)); }); (k2_15032 = (k2_15032 + 1.0))) {
{
double t_15033 = ({ double t26557 = ({ double t26556 = k2_15032; (t26556 * G.TAU21_1139); }); (t26557 / (num(H6_15031) * 3.0)); }); Value q2_15034 = add(B12_15030, Value(({ double t26559 = (num(A3_15029) - num(B12_15030)); (t26559 * num(({ Value t26558 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t26558, Jmod(k2_15032, 3.0)); }))); }))); double x2_15035 = (num(q2_15034) * std::cos(t_15033)); double y2_15036 = (num(q2_15034) * std::sin(t_15033));
(void)({ const Value t26560 = ctx_14749; ({ const Value t26561[] = {Value((x2_15035 + 0.42)), Value(y2_15036)}; invoke(t26560, NM(148), SITE(17582), t26561, uint32_t(2)); }); });
(void)({ const Value t26562 = ctx_14749; ({ const Value t26563[] = {Value(x2_15035), Value(y2_15036), Value(0.42), Value(0.0), Value(G.TAU21_1139)}; invoke(t26562, NM(158), SITE(17583), t26563, uint32_t(5)); }); });
}
} }
(void)({ const Value t26564 = ctx_14749; invoke(t26564, NM(143), SITE(17584), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26565 = base9_14777; set(ctx_14749, NM(163), t26565, SITE(17585)); t26565; });
(void)({ const Value t26567 = ({ const Value t26566[] = {TX(1533)}; call(tone3_14767, undefined, t26566, uint32_t(1)); }); set(ctx_14749, NM(140), t26567, SITE(17586)); t26567; });
(void)({ const double t26568 = 1.3; set(ctx_14749, NM(144), Value(t26568), SITE(17587)); t26568; });
(void)({ const Value t26569 = ctx_14749; invoke(t26569, NM(141), SITE(17588), nullptr, uint32_t(0)); });
{ double k2_15037 = 0.0;
for (; (k2_15037 < 6.0); (k2_15037 = (k2_15037 + 1.0))) {
{
double t_15038 = (({ double t26571 = k2_15037; (t26571 * G.TAU21_1139); }) / 6.0);
(void)({ const Value t26572 = ctx_14749; ({ const Value t26573[] = {Value(((num(get(m3_15014, NM(1055), SITE(17589))) * 0.7) * std::cos((t_15038 - 0.3)))), Value(((num(get(m3_15014, NM(1055), SITE(17590))) * 0.7) * std::sin((t_15038 - 0.3))))}; invoke(t26572, NM(148), SITE(17591), t26573, uint32_t(2)); }); });
(void)({ const Value t26574 = ctx_14749; ({ const Value t26575[] = {Value((num(add(B12_15030, Value(0.5))) * std::cos(t_15038))), Value((num(add(B12_15030, Value(0.5))) * std::sin(t_15038)))}; invoke(t26574, NM(147), SITE(17592), t26575, uint32_t(2)); }); });
}
} }
(void)({ const Value t26576 = ctx_14749; invoke(t26576, NM(145), SITE(17593), nullptr, uint32_t(0)); });
return undefined;
}
// tint3 44467
Value w1663(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15448 = c[0]; Value b_15449 = c[1]; Value u_15450 = c[2]; Value dst_15451 = c[3]; Value lut_15452 = c[4]; const Value t27395 = c[5]; needObject(t27395); Value lx2_15453 = get(t27395, NM(1122), SITE(17928)); Value ly2_15454 = get(t27395, NM(1123), SITE(17929)); Value lz_15455 = get(t27395, NM(1124), SITE(17930)); Value t27396 = get(t27395, NM(74), SITE(17931)); if (t27396.undef()) t27396 = Value(1.0); Value own8_15456 = t27396; Value t27397 = get(t27395, NM(192), SITE(17932)); if (t27397.undef()) t27397 = Value(0.0); Value rim4_15457 = t27397; Value t27398 = get(t27395, NM(1125), SITE(17933)); if (t27398.undef()) t27398 = Value(0.5); Value amb_15458 = t27398; Value t27399 = get(t27395, NM(603), SITE(17934)); if (t27399.undef()) t27399 = Value(0.5); Value gain2_15459 = t27399; Value t27400 = get(t27395, NM(320), SITE(17935)); if (t27400.undef()) t27400 = Value(1.0); Value thin2_15460 = t27400; Value from3_15461 = c[6]; Value to_15462 = c[7]; 
double amp_15463 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_15460)))); double U2_15464 = (truthy(b_15449) ? double(i32((num(u_15450) * 256.0)) | i32(0.0)) : 0.0); double V3_15465 = (256.0 - U2_15464); double kx2_15466 = ((num(lx2_15453) * num(gain2_15459)) * 2.0); double ky2_15467 = ((num(ly2_15454) * num(gain2_15459)) * 2.0); double kz_15468 = ((num(lz_15455) * num(gain2_15459)) * 2.0); double k0_15469 = (num(amb_15458) * 256.0); Value ko_15470 = own8_15456; Value kr_15471 = rim4_15457;
{ double i_15472 = (num(from3_15461) * 4.0); double e_15473 = (num(to_15462) * 4.0);
for (; (i_15472 < e_15473); (void)(i_15472 = (i_15472 + 4.0))) {
{
Value A3_15474 = element(a2_15448, i_15472); Value x_15475 = element(a2_15448, (i_15472 + 1.0)); Value y_15476 = element(a2_15448, (i_15472 + 2.0)); Value o_15477 = element(a2_15448, (i_15472 + 3.0));
if (truthy(U2_15464)) {
{
(void)(A3_15474 = Value(double(i32(({ double t27402 = (num(A3_15474) * V3_15465); (t27402 + (num(element(b_15449, i_15472)) * U2_15464)); })) >> (u32(8.0) & 31))));
(void)(x_15475 = Value(double(i32(({ double t27403 = (num(x_15475) * V3_15465); (t27403 + (num(element(b_15449, (i_15472 + 1.0))) * U2_15464)); })) >> (u32(8.0) & 31))));
(void)(y_15476 = Value(double(i32(({ double t27404 = (num(y_15476) * V3_15465); (t27404 + (num(element(b_15449, (i_15472 + 2.0))) * U2_15464)); })) >> (u32(8.0) & 31))));
(void)(o_15477 = Value(double(i32(({ double t27405 = (num(o_15477) * V3_15465); (t27405 + (num(element(b_15449, (i_15472 + 3.0))) * U2_15464)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_15474)) {
{
(void)({ const double t27406 = 0.0; put(dst_15451, Value((i_15472 + 3.0)), Value(t27406)); t27406; });
continue;
}
}
(void)({ double t27414 = (i_15472 + 3.0); ({ const Value t27413 = (less(A3_15474, Value(250.0), 1) ? A3_15474 : ({ Value t27412 = A3_15474; add(t27412, Value(({ double t27411 = (num(({ Value t27408 = G.GRAIN_31; element(t27408, double(i32(({ double t27407 = (double(i32(i_15472) >> (u32(2.0) & 31)) * 5.0); (t27407 + (double(i32(i_15472) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t27411 * num((less(({ Value t27410 = A3_15474; add(t27410, A3_15474); }), Value(amp_15463), 0) ? ({ Value t27409 = A3_15474; add(t27409, A3_15474); }) : Value(amp_15463)))); }))); })); put(dst_15451, Value(t27414), t27413); t27413; }); });
(void)(x_15475 = Value((num(x_15475) - 128.0)));
(void)(y_15476 = Value((num(y_15476) - 128.0)));
Value n3_15478 = ({ Value t27416 = G.NZ_1234; element(t27416, ({ double t27415 = (num((less(y_15476, Value(0.0), 0) ? Value((-num(y_15476))) : y_15476)) * 129.0); add(Value(t27415), (less(x_15475, Value(0.0), 0) ? Value((-num(x_15475))) : x_15475)); })); });
double v_15479 = double(i32(({ double t27420 = ({ double t27419 = ({ double t27418 = ({ double t27417 = (k0_15469 + (num(x_15475) * kx2_15466)); (t27417 + (num(y_15476) * ky2_15467)); }); (t27418 + (num(n3_15478) * kz_15468)); }); (t27419 - (num(o_15477) * num(ko_15470))); }); (t27420 + ((255.0 - num(A3_15474)) * num(kr_15471))); })) | i32(0.0));
(void)(v_15479 = ((v_15479 < 0.0) ? 0.0 : ((v_15479 > 255.0) ? 255.0 : v_15479)));
(void)(v_15479 = (v_15479 * 3.0));
(void)({ double t27422 = i_15472; ({ const Value t27421 = element(lut_15452, v_15479); put(dst_15451, Value(t27422), t27421); t27421; }); });
(void)({ double t27424 = (i_15472 + 1.0); ({ const Value t27423 = element(lut_15452, (v_15479 + 1.0)); put(dst_15451, Value(t27424), t27423); t27423; }); });
(void)({ double t27426 = (i_15472 + 2.0); ({ const Value t27425 = element(lut_15452, (v_15479 + 2.0)); put(dst_15451, Value(t27426), t27425); t27425; }); });
}
} }
return undefined;
}
// still11 45343
double f1678(Value X_15820, Value z_15821, Value kind3_15822, Value calm2_15804, Value stay_15794) { Globals& G = *now_; 
double k_15823 = 1.0;
for (Walk t28198(calm2_15804); t28198.next();) { const Value t28199 = listOf(t28198.now()); Value x_15824 = element(t28199, 0.0); Value half5_15825 = element(t28199, 1.0); Value Z6_15826 = element(t28199, 2.0); Value on13_15827 = element(t28199, 3.0);
(void)(k_15823 = ({ double t28204 = k_15823; (t28204 * (1.0 - ({ double t28203 = ({ double t28201 = (num(on13_15827) * ((equal(kind3_15822, TX(1585)) && !truthy(({ const Value t28200 = stay_15794; !truthy(t28200) ? t28200 : Value(less(z_15821, Value((num(Z6_15826) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t28201 * std::exp((-Jpow(((num(X_15820) - num(x_15824)) / num(half5_15825)), 4.0)))); }); (t28203 * num((truthy(stay_15794) ? Value(1.0) : ({ const Value t28202[] = {z_15821, Value((num(Z6_15826) * 0.22)), Value((num(Z6_15826) * 0.42))}; call(G.ease_28, undefined, t28202, uint32_t(3)); })))); }))); }));
}
return k_15823;
}
// find2 46099
Value f1705(double a2_16110, double b_16111, Value world_16104, double day17_16105, double el2_16106) { 
if ((({ double t28543 = f1704(a2_16110, world_16104, day17_16105, el2_16106); (t28543 * f1704(b_16111, world_16104, day17_16105, el2_16106)); }) > 0.0)) {
return null;
}
bool up6_16112 = (f1704(b_16111, world_16104, day17_16105, el2_16106) > 0.0);
{ double i_16113 = 0.0;
for (; (i_16113 < 24.0); (i_16113 = (i_16113 + 1.0))) {
{
double m3_16114 = (({ double t28545 = a2_16110; (t28545 + b_16111); }) / 2.0);
if (((f1704(m3_16114, world_16104, day17_16105, el2_16106) > 0.0) == up6_16112)) {
(void)(b_16111 = m3_16114);
} else {
(void)(a2_16110 = m3_16114);
}
}
} }
return Value((({ double t28546 = a2_16110; (t28546 + b_16111); }) / 2.0));
}
// Yb 49331
double f1752(Value e_16355, Value X_16356, Value q2_16289, double mid6_16315, Value dip2_16314, Value sd_16312) { Globals& G = *now_; 
return ({ double t29382 = ({ double t29379 = ({ double t29378 = (num(e_16355) * 1.35); (t29378 + (0.7 * num(({ const Value t29377[] = {get(q2_16289, NM(92), SITE(19056)), e_16355}; call(G.hash_29, undefined, t29377, uint32_t(2)); })))); }); (t29379 + ((num(X_16356) - mid6_16315) * num(dip2_16314))); }); (t29382 + (0.5 * num(({ const Value t29380[] = {sd_16312, Value(995.0), Value(({ double t29381 = (num(X_16356) / 14.0); (t29381 + (num(e_16355) * 0.3)); }))}; call(G.noise_30, undefined, t29380, uint32_t(3)); })))); });
}
// dashes 50132
Value f1830(Value z_16952, Value k_16953, double a2_16954, Value on13_16955, double w_16956, Value kinds4_16910, Value parts3_16905, Value S37_16896, Value smear_16886, Value v_16888, Value c2_16877, Value at14_16902, Value X02_16891, Value dX_16893, Value M7_16890, Value bare6_16903, Value kindOf6_16909, Value PX_16878, Value PY_16879, Value H6_16895, Value css11_16881, Value A_2_16904, Value Q_16889, Value mixc14_16882, Value WHITE30_16884, Value L2_16883, Value white2_16900) { Globals& G = *now_; if (missing(w_16956)) w_16956 = 1.0; 
for (Walk t30203(kinds4_16910); t30203.next();) { Value kind3_16957 = t30203.now();
for (Walk t30204(parts3_16905); t30204.next();) { Value u_16958 = t30204.now();
{
if (equal(get(get(u_16958, NM(117), SITE(19624)), NM(9), SITE(19625)), TX(5))) {
continue;
}
const Value t30205 = listOf(element(S37_16896, kind3_16957)); Value on__16959 = element(t30205, 0.0); Value off__16960 = element(t30205, 1.0); Value per_16961 = add(on__16959, off__16960); double soft9_16962 = (num(smear_16886) * 0.8); double thin2_16963 = ({ double t30207 = (num(on__16959) / num(add(on__16959, Value((soft9_16962 * 1.4))))); (t30207 * (1.0 - (0.45 * num(({ const Value t30206[] = {Value((num(v_16888) / 95.0))}; call(G.clamp10_1448, undefined, t30206, uint32_t(1)); }))))); }); Value l_16964 = ({ double t30208 = (num(get(u_16958, NM(75), SITE(19626))) - num(on__16959)); f1825(w_16956, Value(t30208), add(get(u_16958, NM(76), SITE(19627)), on__16959), smear_16886, A_2_16904); });
bool any2_16965 = false;
(void)({ const Value t30209 = c2_16877; invoke(t30209, NM(141), SITE(19628), nullptr, uint32_t(0)); });
{ double j_16966 = std::floor((num(get(u_16958, NM(75), SITE(19629))) / num(per_16961)));
for (; ({ double t30211 = (j_16966 * num(per_16961)); less(Value(t30211), get(u_16958, NM(76), SITE(19630)), 0); }); (j_16966 = (j_16966 + 1.0))) {
{
double X_16967 = (j_16966 * num(per_16961)); double mid__16968 = (X_16967 + (num(on__16959) / 2.0));
if ((less(Value(mid__16968), get(u_16958, NM(75), SITE(19631)), 0) || less(Value(mid__16968), get(u_16958, NM(76), SITE(19632)), 3))) {
continue;
}
Value A3_16969 = f1823(Value(mid__16968), Q_16889, X02_16891, dX_16893, M7_16890); Value i_16970 = ({ const Value t30212[] = {Value(Jround(((mid__16968 - num(X02_16891)) / num(dX_16893)))), Value(0.0), M7_16890}; call(G.clamp10_1448, undefined, t30212, uint32_t(3)); });
if (truthy(({ const Value t30215 = ({ const Value t30213 = element(bare6_16903, i_16970); truthy(t30213) ? t30213 : Value((less(lengthOf(kinds4_16910, SITE(19633)), Value(1.0), 1) && !equal(f1828(A3_16969), kind3_16957))); }); truthy(t30215) ? t30215 : Value(!truthy(({ const Value t30214[] = {A3_16969, i_16970}; call(on13_16955, undefined, t30214, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_16971 = ({ const Value t30216[] = {A3_16969}; call(z_16952, undefined, t30216, uint32_t(1)); });
double from3_16972 = (X_16967 - soft9_16962);
for (Walk t30217(({ Arr* t30219 = array(2); spread(t30219, l_16964); t30219->push(listed({add(add(Value(X_16967), on__16959), Value(soft9_16962)), Value(1000000000000.0)})); Value{t30219}; })); t30217.next();) { const Value t30218 = listOf(t30217.now()); Value g0_16973 = element(t30218, 0.0); Value g1_16974 = element(t30218, 1.0);
{
if ((less(g1_16974, Value(from3_16972), 2) || less(g0_16973, add(add(Value(X_16967), on__16959), Value(soft9_16962)), 1))) {
continue;
}
if (less(g0_16973, Value((from3_16972 + 0.1)), 1)) {
{
(void)({ const Value t30220 = c2_16877; ({ const Value t30221[] = {({ const Value t30222[] = {Value(from3_16972), Z6_16971}; call(PX_16878, undefined, t30222, uint32_t(2)); }), ({ const Value t30223[] = {({ const Value t30224[] = {Value(from3_16972)}; call(H6_16895, undefined, t30224, uint32_t(1)); }), Z6_16971}; call(PY_16879, undefined, t30223, uint32_t(2)); })}; invoke(t30220, NM(148), SITE(19634), t30221, uint32_t(2)); }); });
(void)({ const Value t30225 = c2_16877; ({ const Value t30226[] = {({ const Value t30227[] = {g0_16973, Z6_16971}; call(PX_16878, undefined, t30227, uint32_t(2)); }), ({ const Value t30228[] = {({ const Value t30229[] = {g0_16973}; call(H6_16895, undefined, t30229, uint32_t(1)); }), Z6_16971}; call(PY_16879, undefined, t30228, uint32_t(2)); })}; invoke(t30225, NM(147), SITE(19635), t30226, uint32_t(2)); }); });
(void)(any2_16965 = true);
}
}
(void)(from3_16972 = Jmax(from3_16972, num(g1_16974)));
}
}
}
} }
if (!any2_16965) {
continue;
}
(void)({ const Value t30231 = ({ const Value t30230[] = {f1822(k_16953, mixc14_16882, WHITE30_16884, L2_16883, white2_16900), Value(((a2_16954 * thin2_16963) * f1824(get(get(u_16958, NM(117), SITE(19636)), NM(237), SITE(19637)))))}; call(css11_16881, undefined, t30230, uint32_t(2)); }); set(c2_16877, NM(140), t30231, SITE(19638)); t30231; });
(void)({ const double t30232 = 1.5; set(c2_16877, NM(144), Value(t30232), SITE(19639)); t30232; });
(void)({ const Value t30233 = c2_16877; invoke(t30233, NM(145), SITE(19640), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 50203
Value w1862(const Call& c) { (void)c;   const Value z0_17029 = c.fn->held_()[0]; const Value Q_16889 = c.fn->held_()[1]; const Value c2_16877 = c.fn->held_()[2]; const Value PX_16878 = c.fn->held_()[3]; const Value X02_16891 = c.fn->held_()[4]; const Value dX_16893 = c.fn->held_()[5]; const Value PY_16879 = c.fn->held_()[6]; const Value P14_16894 = c.fn->held_()[7]; const double a2_17031 = num(c.fn->held_()[8]);  Value i_17035 = c[0]; Value n3_17036 = c[1]; 
Value z_17037 = ({ const Value t30275[] = {element(Q_16889, i_17035)}; call(z0_17029, undefined, t30275, uint32_t(1)); });
(void)({ const Value t30276 = c2_16877; const Value t30277 = element(t30276, (truthy(n3_17036) ? TX(89) : TX(90))); ({ const Value t30278[] = {({ const Value t30279[] = {add(X02_16891, Value((num(i_17035) * num(dX_16893)))), z_17037}; call(PX_16878, undefined, t30279, uint32_t(2)); }), ({ const Value t30280[] = {add(element(P14_16894, i_17035), Value(a2_17031)), z_17037}; call(PY_16879, undefined, t30280, uint32_t(2)); })}; call(t30277, t30276, t30278, uint32_t(2)); }); });
return undefined;
}
// function 50779
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_17266 = c.fn->held_()[0]; const Value own__17264 = c.fn->held_()[1]; const Value az_17204 = c.fn->held_()[2]; const Value angle_17198 = c.fn->held_()[3]; const double D9_17197 = num(c.fn->held_()[4]);  Value x_17404 = c[0]; Value ve_17405 = c[1]; 
(void)f1888(x_17404, one7_17266, 0.0, own__17264, az_17204, angle_17198, D9_17197);
return ({ Arr* t31039 = array(1); spread(t31039, f1889(0.0, ({ const Value t31040[] = {ve_17405, Value(0.3), Value(45.0)}; call(G.clamp_25, undefined, t31040, uint32_t(3)); }), one7_17266)); const Value t31039r = call(G.rgb2_1479, undefined, t31039->a, uint32_t(t31039->n)); keep(t31039); t31039r; });
}
// cirrus 52259
Value f1931(Value deg_18031, Value tan_18032, Box* time_17729, Value st4_17717, Box* k_17734, Box* dz_17727, Box* f3_17735, Box* s2_17737, Box* carX_17745, Value box10_17715, Box* right_17749, Value world_17716, Box* L2_17771, Box* PX_17750, Box* yh_17747, Box* c2_17714, Box* here3_17742) { Globals& G = *now_; 
double z_18033 = 34000.0; double G15_18034 = 9000.0; double drift_18035 = ({ double t32936 = (num(time_17729->v) * 9.0); (t32936 + (num(get(st4_17717, NM(104), SITE(21313))) * 14000.0)); }); double more7_18036 = (2.0 + std::ceil(((({ double t32937 = ((210.0 * num(k_17734->v)) / 11.0); (t32937 * num(add(Value(z_18033), dz_17727->v))); }) / num(f3_17735->v)) / G15_18034))); double a2_18037 = (std::floor((({ Value t32939 = add(s2_17737->v, Value(drift_18035)); (num(t32939) - (({ double t32938 = (num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(21314)))); (t32938 * num(add(Value(z_18033), dz_17727->v))); }) / num(f3_17735->v))); }) / G15_18034)) - more7_18036); double b_18038 = (std::ceil((num(({ Value t32941 = add(s2_17737->v, Value(drift_18035)); add(t32941, Value((({ double t32940 = (num(right_17749->v) - num(carX_17745->v)); (t32940 * num(add(Value(z_18033), dz_17727->v))); }) / num(f3_17735->v)))); })) / G15_18034)) + more7_18036); double lean5_18039 = (0.06 + (0.1 * num(({ const Value t32942[] = {get(world_17716, NM(86), SITE(21315)), Value(920.0), Value(std::floor((num(get(st4_17717, NM(104), SITE(21316))) / 24.0)))}; call(G.hash_29, undefined, t32942, uint32_t(3)); }))));
{ Box* i_18040 = box(Value(a2_18037));
for (bool t32943 = false;; t32943 = true) { if (t32943) { i_18040 = box(i_18040->v); (i_18040->v = Value((num(i_18040->v) + 1.0)));
 } if (!less(i_18040->v, Value(b_18038), 2)) break;
{ Box* j_18041 = box(Value(0.0));
for (bool t32944 = false;; t32944 = true) { if (t32944) { j_18041 = box(j_18041->v); (j_18041->v = Value((num(j_18041->v) + 1.0)));
 } if (!less(j_18041->v, Value(4.0), 0)) break;
{
Value come_18043 = ({ const Value t32945[] = {Value((({ double t32946 = (num(get(L2_17771->v, NM(407), SITE(21317))) * 1.1); (t32946 - num(f1932(0.0, world_17716, i_18040, j_18041))); }) / 0.25))}; call(G.clamp_25, undefined, t32945, uint32_t(1)); });
if (less(come_18043, Value(0.0), 2)) {
continue;
}
Value X_18044 = f2154(Value(((num(({ Value t32947 = i_18040->v; add(t32947, f1932(1.0, world_17716, i_18040, j_18041)); })) * G15_18034) - drift_18035)), Value(z_18033), carX_17745, s2_17737, f3_17735, dz_17727); double Y2_18045 = (num(yh_17747->v) - ({ double t32948 = (num(yh_17747->v) - num(get(box10_17715, NM(33), SITE(21318)))); (t32948 * (0.34 + (0.62 * num(f1932(2.0, world_17716, i_18040, j_18041))))); })); double W8_18046 = (((60.0 + (150.0 * num(f1932(3.0, world_17716, i_18040, j_18041)))) * num(k_17734->v)) / 11.0);
if ((({ Value t32949 = add(X_18044, Value(W8_18046)); less(t32949, get(box10_17715, NM(0), SITE(21319)), 0); }) || less(Value((num(X_18044) - W8_18046)), right_17749->v, 1))) {
continue;
}
const Value t32955 = listOf(({ const Value t32950 = L2_17771->v; ({ const Value t32951[] = {({ const Value t32952[] = {({ const Value t32953[] = {X_18044, get(box10_17715, NM(0), SITE(21320)), right_17749->v}; call(G.clamp_25, undefined, t32953, uint32_t(3)); })}; call(tan_18032, undefined, t32952, uint32_t(1)); }), ({ const Value t32954[] = {Value(Y2_18045)}; call(deg_18031, undefined, t32954, uint32_t(1)); }), Value(1.0)}; invoke(t32950, NM(171), SITE(21321), t32951, uint32_t(3)); }); })); Value rim4_18047 = element(t32955, 1.0); Value g_18048 = ({ const Value t32956 = c2_17714->v; ({ const Value t32957[] = {Value((num(X_18044) - W8_18046)), Value(0.0), add(X_18044, Value(W8_18046)), Value(0.0)}; invoke(t32956, NM(233), SITE(21322), t32957, uint32_t(4)); }); }); double A4_18049 = ({ double t32963 = ({ double t32960 = ({ double t32959 = ({ double t32958 = (0.2 * num(come_18043)); (t32958 * (0.5 + (0.5 * num(f1932(4.0, world_17716, i_18040, j_18041))))); }); (t32959 * (1.0 - (0.6 * num(get(L2_17771->v, NM(300), SITE(21323)))))); }); (t32960 * (1.0 - num(get(L2_17771->v, NM(1128), SITE(21324))))); }); (t32963 * (1.0 - num(({ const Value t32961[] = {({ const Value t32962 = get(here3_17742->v, NM(175), SITE(21325)); truthy(t32962) ? t32962 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t32961, uint32_t(3)); })))); });
(void)({ const Value t32964 = g_18048; ({ const Value t32965[] = {Value(0.0), ({ const Value t32966[] = {rim4_18047, Value(0.0)}; call(G.css_1467, undefined, t32966, uint32_t(2)); })}; invoke(t32964, NM(234), SITE(21326), t32965, uint32_t(2)); }); });
(void)({ const Value t32967 = g_18048; ({ const Value t32968[] = {Value(0.35), ({ const Value t32969[] = {rim4_18047, Value(A4_18049)}; call(G.css_1467, undefined, t32969, uint32_t(2)); })}; invoke(t32967, NM(234), SITE(21327), t32968, uint32_t(2)); }); });
(void)({ const Value t32970 = g_18048; ({ const Value t32971[] = {Value(0.6), ({ const Value t32972[] = {rim4_18047, Value((A4_18049 * 0.7))}; call(G.css_1467, undefined, t32972, uint32_t(2)); })}; invoke(t32970, NM(234), SITE(21328), t32971, uint32_t(2)); }); });
(void)({ const Value t32973 = g_18048; ({ const Value t32974[] = {Value(1.0), ({ const Value t32975[] = {rim4_18047, Value(0.0)}; call(G.css_1467, undefined, t32975, uint32_t(2)); })}; invoke(t32973, NM(234), SITE(21329), t32974, uint32_t(2)); }); });
(void)({ const Value t32976 = g_18048; set(c2_17714->v, NM(140), t32976, SITE(21330)); t32976; });
{ double e_18051 = 0.0;
for (; (e_18051 < 4.0); (e_18051 = (e_18051 + 1.0))) {
{
double o_18052 = ((({ double t32978 = (e_18051 - 1.5); (t32978 * (1.6 + (3.0 * num(f1932(5.0, world_17716, i_18040, j_18041))))); }) * num(k_17734->v)) / 14.0); double h0_18053 = ((W8_18046 * lean5_18039) * (0.6 + (0.8 * num(({ const Value t32979[] = {get(world_17716, NM(86), SITE(21331)), Value(928.0), ({ double t32980 = (num(i_18040->v) * 9.0); add(Value(t32980), j_18041->v); }), Value(e_18051)}; call(G.hash_29, undefined, t32979, uint32_t(4)); })))));
(void)({ Value t32984 = c2_17714->v; ({ const double t32983 = (((0.7 + (1.7 * num(({ const Value t32981[] = {get(world_17716, NM(86), SITE(21332)), Value(929.0), ({ double t32982 = (num(i_18040->v) * 9.0); add(Value(t32982), j_18041->v); }), Value(e_18051)}; call(G.hash_29, undefined, t32981, uint32_t(4)); })))) * num(k_17734->v)) / 14.0); set(t32984, NM(144), Value(t32983), SITE(21333)); t32983; }); });
(void)({ const Value t32985 = c2_17714->v; invoke(t32985, NM(141), SITE(21334), nullptr, uint32_t(0)); });
(void)({ const Value t32986 = c2_17714->v; ({ const Value t32987[] = {Value((num(X_18044) - W8_18046)), Value(((Y2_18045 + (o_18052 * 0.5)) + (h0_18053 * 0.4)))}; invoke(t32986, NM(148), SITE(21335), t32987, uint32_t(2)); }); });
(void)({ const Value t32988 = c2_17714->v; ({ const Value t32989[] = {Value((num(X_18044) - (W8_18046 * 0.1))), Value((Y2_18045 + o_18052)), add(X_18044, Value(W8_18046)), Value(((Y2_18045 + (o_18052 * 1.7)) - h0_18053))}; invoke(t32988, NM(329), SITE(21336), t32989, uint32_t(4)); }); });
(void)({ const Value t32990 = c2_17714->v; invoke(t32990, NM(145), SITE(21337), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// function 53460
Value w2003(const Call& c) { (void)c;     Value w2_18615 = c[0]; 
return get(w2_18615, NM(189), SITE(22155));
}
// function 53463
Value w2005(const Call& c) { (void)c;   const double k2_18563 = num(c.fn->held_()[0]);  Value w2_18617 = c[0]; 
return element(get(w2_18617, NM(191), SITE(22157)), k2_18563);
}
// function 54348
Value w2059(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19081 = c[0]; Value i_19082 = c[1]; 
return ({ const Value t35984 = c2_17714->v; const Value t35985 = element(t35984, (truthy(i_19082) ? TX(89) : TX(90))); ({ const Value t35986[] = {element(p_19081, 0.0), Value(({ Value t35987 = element(p_19081, 1.0); (num(t35987) - num(element(p_19081, 2.0))); }))}; call(t35985, t35984, t35986, uint32_t(2)); }); });
}
// function 55293
Value w2134(const Call& c) { (void)c;   Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19478 = c.fn->held_()[1]; Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_19516 = c[0]; 
return Value(f2155(h5_19516, z_19478, yh_17747, H0_17744, f3_17735, dz_17727));
}
// function 55479
Value w2148(const Call& c) { (void)c;     Value v2_19615 = c[0]; 
return Value((num(v2_19615) * 0.97));
}
// toSun 51936
Value f2157(Value x_19750, Box* sunX_17756, Box* w_17719) { Globals& G = *now_; 
return ({ const Value t37697[] = {Value(({ double t37698 = (num(sunX_17756->v) - num(x_19750)); (t37698 / (num(w_17719->v) * 0.28)); })), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t37697, uint32_t(3)); });
}
// orb 52073
Value f2196(Value o_19870, double r_19871, Value moon3_19872, Value turn5_19845, Value box10_17715, Box* k_17734, Box* here3_17742, Box* L2_17771, Value world_17716, Box* sunEl_17754, Box* c2_17714, Box* view10_17752, Value st4_17717, Box* w_17719, Box* f3_17735, Value cx_19844, Box* yh_17747, Box* RG_17728, Box* ra_17766, Box* rt_17768, Box* rb_17767) { Globals& G = *now_; 
Value p_19873 = ({ Value t37820 = get(o_19870, NM(301), SITE(24117)); f2194(t37820, ({ Value t37819 = get(o_19870, NM(298), SITE(24118)); add(t37819, Value(({ double t37818 = (1.7 * G.RAD7_1533); (t37818 * (1.0 - num(({ const Value t37816[] = {Value(({ Value t37817 = get(o_19870, NM(298), SITE(24119)); (num(t37817) / G.RAD7_1533); })), Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t37816, uint32_t(3)); })))); }))); }), view10_17752, st4_17717, w_17719, f3_17735, cx_19844, yh_17747); });
if (((!truthy(p_19873) || less(get(o_19870, NM(298), SITE(24120)), Value((-0.06)), 0)) || ({ Value t37822 = element(p_19873, 1.0); less(t37822, Value(({ Value t37821 = get(box10_17715, NM(33), SITE(24121)); (num(t37821) - Jmax((9.0 * r_19871), ((118.0 * num(k_17734->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t37823 = listOf(p_19873); Value X_19874 = element(t37823, 0.0); Value Y2_19875 = element(t37823, 1.0); double a2_19876 = ({ double t37831 = ({ double t37828 = ({ double t37826 = (truthy(moon3_19872) ? (1.0 - num(({ const Value t37824[] = {get(here3_17742->v, NM(171), SITE(24122)), Value(0.3), Value(0.85)}; call(G.ease_28, undefined, t37824, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_17742->v, NM(171), SITE(24123)))))); (t37826 * num((truthy(moon3_19872) ? ({ const Value t37825[] = {Value(0.4), Value(1.0), get(L2_17771->v, NM(300), SITE(24124))}; call(G.mix_26, undefined, t37825, uint32_t(3)); }) : Value(1.0)))); }); (t37828 * (1.0 - num(({ const Value t37827[] = {get(L2_17771->v, NM(1128), SITE(24125)), Value((truthy(moon3_19872) ? 0.1 : 0.35)), Value((truthy(moon3_19872) ? 0.6 : 0.95))}; call(G.ease_28, undefined, t37827, uint32_t(3)); })))); }); (t37831 * (truthy(get(get(world_17716, NM(63), SITE(24127)), NM(109), SITE(24128))) ? (1.0 - ({ Value t37830 = f2159(TX(1748), RG_17728, ra_17766, rt_17768, rb_17767); (num(t37830) * num(({ const Value t37829[] = {Value((-num(get(o_19870, NM(298), SITE(24126))))), Value(0.005), Value(0.055)}; call(G.ease_28, undefined, t37829, uint32_t(3)); }))); })) : 1.0)); }); double low9_19877 = (1.0 - num(({ const Value t37832[] = {get(o_19870, NM(298), SITE(24129)), Value(0.0), Value(0.25)}; call(G.ease_28, undefined, t37832, uint32_t(3)); })));
if (!truthy(moon3_19872)) {
{
double R3_19880 = ({ double t37834 = ((118.0 * num(k_17734->v)) / 11.0); (t37834 * num(({ const Value t37833[] = {Value(0.75), Value(1.0), get(L2_17771->v, NM(594), SITE(24130))}; call(G.mix_26, undefined, t37833, uint32_t(3)); }))); }); double A4_19881 = ({ double t37837 = (a2_19876 * num(({ const Value t37835[] = {Value(0.3), Value(0.62), get(L2_17771->v, NM(594), SITE(24131))}; call(G.mix_26, undefined, t37835, uint32_t(3)); }))); (t37837 * num(({ const Value t37836[] = {sunEl_17754->v, Value((-3.4)), Value((-0.4))}; call(G.ease_28, undefined, t37836, uint32_t(3)); }))); }); Value h5_19882 = ({ const Value t37838 = c2_17714->v; ({ const Value t37839[] = {X_19874, Y2_19875, Value(0.0), X_19874, Y2_19875, Value(R3_19880)}; invoke(t37838, NM(244), SITE(24132), t37839, uint32_t(6)); }); }); Value q2_19883 = ({ const Value t37840[] = {get(L2_17771->v, NM(215), SITE(24133)), G.WHITE8_1543, Value((0.35 * num(({ const Value t37841[] = {sunEl_17754->v, Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t37841, uint32_t(3)); }))))}; call(G.mixc_1468, undefined, t37840, uint32_t(3)); });
(void)({ const Value t37842 = h5_19882; ({ const Value t37843[] = {Value(0.0), ({ const Value t37844[] = {q2_19883, Value(A4_19881)}; call(G.css_1467, undefined, t37844, uint32_t(2)); })}; invoke(t37842, NM(234), SITE(24134), t37843, uint32_t(2)); }); });
(void)({ const Value t37845 = h5_19882; ({ const Value t37846[] = {Value(0.1), ({ const Value t37847[] = {q2_19883, Value((A4_19881 * 0.62))}; call(G.css_1467, undefined, t37847, uint32_t(2)); })}; invoke(t37845, NM(234), SITE(24135), t37846, uint32_t(2)); }); });
(void)({ const Value t37848 = h5_19882; ({ const Value t37849[] = {Value(0.3), ({ const Value t37850[] = {get(L2_17771->v, NM(215), SITE(24136)), Value((A4_19881 * 0.25))}; call(G.css_1467, undefined, t37850, uint32_t(2)); })}; invoke(t37848, NM(234), SITE(24137), t37849, uint32_t(2)); }); });
(void)({ const Value t37851 = h5_19882; ({ const Value t37852[] = {Value(0.62), ({ const Value t37853[] = {get(L2_17771->v, NM(215), SITE(24138)), Value((A4_19881 * 0.06))}; call(G.css_1467, undefined, t37853, uint32_t(2)); })}; invoke(t37851, NM(234), SITE(24139), t37852, uint32_t(2)); }); });
(void)({ const Value t37854 = h5_19882; ({ const Value t37855[] = {Value(1.0), ({ const Value t37856[] = {get(L2_17771->v, NM(215), SITE(24140)), Value(0.0)}; call(G.css_1467, undefined, t37856, uint32_t(2)); })}; invoke(t37854, NM(234), SITE(24141), t37855, uint32_t(2)); }); });
(void)({ const Value t37857 = h5_19882; set(c2_17714->v, NM(49), t37857, SITE(24142)); t37857; });
(void)({ const Value t37858 = c2_17714->v; ({ const Value t37859[] = {Value((num(X_19874) - R3_19880)), Value((num(Y2_19875) - R3_19880)), Value((2.0 * R3_19880)), Value((2.0 * R3_19880))}; invoke(t37858, NM(243), SITE(24143), t37859, uint32_t(4)); }); });
}
}
Value gl_19878 = ({ const Value t37860 = c2_17714->v; ({ const Value t37861[] = {X_19874, Y2_19875, Value((r_19871 * 0.6)), X_19874, Y2_19875, Value((r_19871 * 9.0))}; invoke(t37860, NM(244), SITE(24144), t37861, uint32_t(6)); }); }); Value col_19879 = (truthy(moon3_19872) ? ({ const Value t37862[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_19877)}; call(G.mixc_1468, undefined, t37862, uint32_t(3)); }) : get(L2_17771->v, NM(215), SITE(24145)));
{
double g0_19884 = ((truthy(moon3_19872) ? ({ double t37863 = (0.26 * num(get(L2_17771->v, NM(300), SITE(24146)))); (t37863 * num(get(o_19870, NM(190), SITE(24147)))); }) : 0.2) * a2_19876);
(void)({ const Value t37864 = gl_19878; ({ const Value t37865[] = {Value(0.0), ({ const Value t37866[] = {col_19879, Value(g0_19884)}; call(G.css_1467, undefined, t37866, uint32_t(2)); })}; invoke(t37864, NM(234), SITE(24148), t37865, uint32_t(2)); }); });
if (truthy(moon3_19872)) {
{
(void)({ const Value t37867 = gl_19878; ({ const Value t37868[] = {Value(0.12), ({ const Value t37869[] = {col_19879, Value((g0_19884 * 0.52))}; call(G.css_1467, undefined, t37869, uint32_t(2)); })}; invoke(t37867, NM(234), SITE(24149), t37868, uint32_t(2)); }); });
(void)({ const Value t37870 = gl_19878; ({ const Value t37871[] = {Value(0.3), ({ const Value t37872[] = {col_19879, Value((g0_19884 * 0.22))}; call(G.css_1467, undefined, t37872, uint32_t(2)); })}; invoke(t37870, NM(234), SITE(24150), t37871, uint32_t(2)); }); });
(void)({ const Value t37873 = gl_19878; ({ const Value t37874[] = {Value(0.6), ({ const Value t37875[] = {col_19879, Value((g0_19884 * 0.06))}; call(G.css_1467, undefined, t37875, uint32_t(2)); })}; invoke(t37873, NM(234), SITE(24151), t37874, uint32_t(2)); }); });
}
}
(void)({ const Value t37876 = gl_19878; ({ const Value t37877[] = {Value(1.0), ({ const Value t37878[] = {col_19879, Value(0.0)}; call(G.css_1467, undefined, t37878, uint32_t(2)); })}; invoke(t37876, NM(234), SITE(24152), t37877, uint32_t(2)); }); });
}
(void)({ const Value t37879 = gl_19878; set(c2_17714->v, NM(49), t37879, SITE(24153)); t37879; });
(void)({ const Value t37880 = c2_17714->v; ({ const Value t37881[] = {Value((num(X_19874) - (r_19871 * 9.0))), Value((num(Y2_19875) - (r_19871 * 9.0))), Value((r_19871 * 18.0)), Value((r_19871 * 18.0))}; invoke(t37880, NM(243), SITE(24154), t37881, uint32_t(4)); }); });
(void)({ Value t37884 = c2_17714->v; ({ const Value t37883 = ({ const Value t37882[] = {col_19879, Value((0.95 * a2_19876))}; call(G.css_1467, undefined, t37882, uint32_t(2)); }); set(t37884, NM(49), t37883, SITE(24155)); t37883; }); });
if (!truthy(moon3_19872)) {
{
double seen2_19885 = (a2_19876 * (1.0 - num(({ const Value t37885[] = {get(here3_17742->v, NM(171), SITE(24156)), Value(0.5), Value(0.85)}; call(G.ease_28, undefined, t37885, uint32_t(3)); }))));
if ((seen2_19885 < 0.01)) {
return undefined;
}
double R3_19886 = (r_19871 * 1.5); Value q2_19887 = ({ const Value t37886 = c2_17714->v; ({ const Value t37887[] = {X_19874, Y2_19875, Value(0.0), X_19874, Y2_19875, Value(R3_19886)}; invoke(t37886, NM(244), SITE(24157), t37887, uint32_t(6)); }); }); Value core_19888 = ({ const Value t37888[] = {get(L2_17771->v, NM(215), SITE(24158)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t37889[] = {Value(0.45), Value(0.95), ({ const Value t37890[] = {sunEl_17754->v, Value((-2.2)), Value(2.2)}; call(G.ease_28, undefined, t37890, uint32_t(3)); })}; call(G.mix_26, undefined, t37889, uint32_t(3)); })}; call(G.mixc_1468, undefined, t37888, uint32_t(3)); });
(void)({ const Value t37891 = q2_19887; ({ const Value t37892[] = {Value(0.0), ({ const Value t37893[] = {core_19888, Value(seen2_19885)}; call(G.css_1467, undefined, t37893, uint32_t(2)); })}; invoke(t37891, NM(234), SITE(24159), t37892, uint32_t(2)); }); });
(void)({ const Value t37894 = q2_19887; ({ const Value t37895[] = {Value(0.46), ({ const Value t37896[] = {core_19888, Value(seen2_19885)}; call(G.css_1467, undefined, t37896, uint32_t(2)); })}; invoke(t37894, NM(234), SITE(24160), t37895, uint32_t(2)); }); });
(void)({ const Value t37897 = q2_19887; ({ const Value t37898[] = {Value(0.64), ({ const Value t37899[] = {({ const Value t37900[] = {core_19888, get(L2_17771->v, NM(215), SITE(24161)), Value(0.35)}; call(G.mixc_1468, undefined, t37900, uint32_t(3)); }), Value((0.82 * seen2_19885))}; call(G.css_1467, undefined, t37899, uint32_t(2)); })}; invoke(t37897, NM(234), SITE(24162), t37898, uint32_t(2)); }); });
(void)({ const Value t37901 = q2_19887; ({ const Value t37902[] = {Value(0.8), ({ const Value t37903[] = {get(L2_17771->v, NM(215), SITE(24163)), Value((0.3 * seen2_19885))}; call(G.css_1467, undefined, t37903, uint32_t(2)); })}; invoke(t37901, NM(234), SITE(24164), t37902, uint32_t(2)); }); });
(void)({ const Value t37904 = q2_19887; ({ const Value t37905[] = {Value(1.0), ({ const Value t37906[] = {get(L2_17771->v, NM(215), SITE(24165)), Value(0.0)}; call(G.css_1467, undefined, t37906, uint32_t(2)); })}; invoke(t37904, NM(234), SITE(24166), t37905, uint32_t(2)); }); });
(void)({ const Value t37907 = q2_19887; set(c2_17714->v, NM(49), t37907, SITE(24167)); t37907; });
(void)({ const Value t37908 = c2_17714->v; invoke(t37908, NM(141), SITE(24168), nullptr, uint32_t(0)); });
(void)({ const Value t37909 = c2_17714->v; ({ const Value t37910[] = {X_19874, Y2_19875, Value(R3_19886), Value(0.0), Value(G.TAU32_1532)}; invoke(t37909, NM(158), SITE(24169), t37910, uint32_t(5)); }); });
(void)({ const Value t37911 = c2_17714->v; invoke(t37911, NM(143), SITE(24170), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t37918 = c2_17714->v; ({ const Value t37917 = ({ const Value t37912[] = {({ const Value t37913[] = {col_19879, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc_1468, undefined, t37913, uint32_t(3)); }), Value(({ double t37916 = ((0.05 + (0.045 * (1.0 - num(({ const Value t37914[] = {get(o_19870, NM(190), SITE(24171)), Value(0.02), Value(0.35)}; call(G.ease_28, undefined, t37914, uint32_t(3)); }))))) * a2_19876); (t37916 * num(({ const Value t37915[] = {get(L2_17771->v, NM(300), SITE(24172)), Value(0.3), Value(1.0)}; call(G.ease_28, undefined, t37915, uint32_t(3)); }))); }))}; call(G.css_1467, undefined, t37912, uint32_t(2)); }); set(t37918, NM(49), t37917, SITE(24173)); t37917; }); });
(void)({ const Value t37919 = c2_17714->v; invoke(t37919, NM(141), SITE(24174), nullptr, uint32_t(0)); });
(void)({ const Value t37920 = c2_17714->v; ({ const Value t37921[] = {X_19874, Y2_19875, Value(r_19871), Value(0.0), Value(G.TAU32_1532)}; invoke(t37920, NM(158), SITE(24175), t37921, uint32_t(5)); }); });
(void)({ const Value t37922 = c2_17714->v; invoke(t37922, NM(143), SITE(24176), nullptr, uint32_t(0)); });
(void)({ const Value t37923 = c2_17714->v; invoke(t37923, NM(54), SITE(24177), nullptr, uint32_t(0)); });
(void)({ const Value t37924 = c2_17714->v; ({ const Value t37925[] = {X_19874, Y2_19875}; invoke(t37924, NM(165), SITE(24178), t37925, uint32_t(2)); }); });
(void)({ const Value t37926 = c2_17714->v; ({ const Value t37927[] = {Value(({ double t37929 = ((truthy(get(o_19870, NM(495), SITE(24179))) ? 1.0 : (-1.0)) * 0.55); (t37929 * (1.0 - num(({ const Value t37928[] = {get(o_19870, NM(298), SITE(24180)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t37928, uint32_t(3)); })))); }))}; invoke(t37926, NM(531), SITE(24181), t37927, uint32_t(1)); }); });
if (!truthy(get(o_19870, NM(495), SITE(24182)))) {
(void)({ const Value t37930 = c2_17714->v; ({ const Value t37931[] = {Value((-1.0)), Value(1.0)}; invoke(t37930, NM(137), SITE(24183), t37931, uint32_t(2)); }); });
}
(void)({ Value t37935 = c2_17714->v; ({ const Value t37934 = ({ const Value t37932[] = {(less(get(o_19870, NM(190), SITE(24184)), Value(0.4), 0) ? ({ const Value t37933[] = {col_19879, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc_1468, undefined, t37933, uint32_t(3)); }) : col_19879), Value(Jmin(1.0, ((less(get(o_19870, NM(190), SITE(24185)), Value(0.4), 0) ? 1.3 : 0.95) * a2_19876)))}; call(G.css_1467, undefined, t37932, uint32_t(2)); }); set(t37935, NM(49), t37934, SITE(24186)); t37934; }); });
(void)({ const Value t37936 = c2_17714->v; invoke(t37936, NM(141), SITE(24187), nullptr, uint32_t(0)); });
(void)({ const Value t37937 = c2_17714->v; ({ const Value t37938[] = {Value(0.0), Value(0.0), Value(r_19871), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t37937, NM(158), SITE(24188), t37938, uint32_t(5)); }); });
(void)({ const Value t37939 = c2_17714->v; ({ const Value t37940[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_19870, NM(190), SITE(24189))))))) * r_19871)), Value(r_19871), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_19870, NM(190), SITE(24190)), Value(0.5), 0))}; invoke(t37939, NM(142), SITE(24191), t37940, uint32_t(8)); }); });
(void)({ const Value t37941 = c2_17714->v; invoke(t37941, NM(143), SITE(24192), nullptr, uint32_t(0)); });
(void)({ const Value t37942 = c2_17714->v; invoke(t37942, NM(61), SITE(24193), nullptr, uint32_t(0)); });
return undefined;
}
// function 55749
Value w2264(const Call& c) { (void)c;   const double y_20171 = num(c.fn->held_()[0]); const double up6_20180 = num(c.fn->held_()[1]); const Value a2_20202 = c.fn->held_()[2];  Value b_20203 = c[0]; 
return add(Value((y_20171 + (up6_20180 * num(a2_20202)))), b_20203);
}
// function 61064
Value w2416(const Call& c) { (void)c;   const Value W8_21230 = c.fn->held_()[0]; const Value H6_21231 = c.fn->held_()[1];  const Value t40425 = listOf(c[0]); Value u_21276 = element(t40425, 0.0); Value h4_21277 = element(t40425, 1.0); 
return listed({Value((num(W8_21230) * num(u_21276))), Value((num(H6_21231) * num(h4_21277)))});
}
// hid 65944
Value f2503(Value X_21822, Value K_21801) { 
return ({ const Value t41745 = get(K_21801, NM(183), SITE(26684)); ({ const Value t41746[] = {Value(function(w2504, "", 1, {X_21822}, 2))}; invoke(t41745, NM(8), SITE(26685), t41746, uint32_t(1)); }); });
}
Value w2503(const Call& c) { (void)c; const Value K_21801 = c.fn->held_()[0]; return Value(f2503(c[0], K_21801)); }
// g 65944
double f2507(Value X_21825, Value K_21801) { 
return ({ Value t41752 = ({ const Value t41748 = get(K_21801, NM(101), SITE(26691)); ({ const Value t41749[] = {X_21825}; invoke(t41748, NM(344), SITE(26692), t41749, uint32_t(1)); }); }); (num(t41752) - num(({ const Value t41750 = get(K_21801, NM(101), SITE(26693)); ({ const Value t41751[] = {get(K_21801, NM(64), SITE(26694))}; invoke(t41750, NM(344), SITE(26695), t41751, uint32_t(1)); }); }))); });
}
// function 65946
Value w2508(const Call& c) { Globals& G = *now_; (void)c;   const double a2_21809 = num(c.fn->held_()[0]); const double b_21810 = num(c.fn->held_()[1]);  Value u_21826 = c[0]; 
return ({ const Value t41753[] = {Value(a2_21809), Value(b_21810), u_21826}; call(G.mix_26, undefined, t41753, uint32_t(3)); });
}
// crop 69534
Value f2616(Value d_22628, Value high4_22629) { if (missing(high4_22629)) high4_22629 = Value(0.0); 
(void)(d_22628 = Value(Jmod((Jmod(num(d_22628), 365.0) + 365.0), 365.0)));
Value l_22630 = (truthy(high4_22629) ? listed({listed({Value(142.0), Value(172.0), TX(47)}), listed({Value(172.0), Value(192.0), TX(13)}), listed({Value(192.0), Value(248.0), TX(20)}), listed({Value(248.0), Value(282.0), TX(1967)})}) : listed({listed({Value(12.0), Value(28.0), TX(47)}), listed({Value(28.0), Value(48.0), TX(13)}), listed({Value(48.0), Value(108.0), TX(20)}), listed({Value(108.0), Value(138.0), TX(1967)}), listed({Value(152.0), Value(166.0), TX(47)}), listed({Value(166.0), Value(186.0), TX(13)}), listed({Value(186.0), Value(246.0), TX(20)}), listed({Value(246.0), Value(278.0), TX(1967)}), listed({Value(318.0), Value(365.0), TX(47)})}));
for (Walk t43373(l_22630); t43373.next();) { const Value t43374 = listOf(t43373.now()); Value a2_22631 = element(t43374, 0.0); Value b_22632 = element(t43374, 1.0); Value k_22633 = element(t43374, 2.0);
if ((less(d_22628, a2_22631, 3) && less(d_22628, b_22632, 0))) {
return listed({k_22633, Value(({ double t43375 = (num(d_22628) - num(a2_22631)); (t43375 / (num(b_22632) - num(a2_22631))); }))});
}
}
return listed({TX(1968), Value(0.5)});
}
Value w2616(const Call& c) { (void)c;  return Value(f2616(c[0], c[1])); }
// dome3 72145
Value f2700(double y02_23382, double y12_23383, double k_23384, Value col_23385, Value P14_23360, double a2_23361, double w_23372, Value h4_23362, bool fine_23367) { Globals& G = *now_; 
return ({ const Value t45012 = P14_23360; ({ const Value t45013[] = {listed({listed({Value((a2_23361 - (w_23372 * k_23384))), Value((num(h4_23362) * y02_23382))}), listed({Value((a2_23361 - ((w_23372 * k_23384) * 0.96))), Value((num(h4_23362) * num(({ const Value t45014[] = {Value(y02_23382), Value(y12_23383), Value(0.5)}; call(G.mix_26, undefined, t45014, uint32_t(3)); })))), Value((a2_23361 - ((w_23372 * k_23384) * 0.34))), Value((num(h4_23362) * num(({ const Value t45015[] = {Value(y02_23382), Value(y12_23383), Value(0.82)}; call(G.mix_26, undefined, t45015, uint32_t(3)); }))))}), listed({Value((a2_23361 - (w_23372 * 0.035))), Value((num(h4_23362) * y12_23383))}), listed({Value((a2_23361 + (w_23372 * 0.035))), Value((num(h4_23362) * y12_23383))}), listed({Value((a2_23361 + ((w_23372 * k_23384) * 0.34))), Value((num(h4_23362) * num(({ const Value t45016[] = {Value(y02_23382), Value(y12_23383), Value(0.82)}; call(G.mix_26, undefined, t45016, uint32_t(3)); }))))}), listed({Value((a2_23361 + ((w_23372 * k_23384) * 0.96))), Value((num(h4_23362) * num(({ const Value t45017[] = {Value(y02_23382), Value(y12_23383), Value(0.5)}; call(G.mix_26, undefined, t45017, uint32_t(3)); })))), Value((a2_23361 + (w_23372 * k_23384))), Value((num(h4_23362) * y02_23382))})}), col_23385, Value(fine_23367)}; invoke(t45012, NM(461), SITE(28664), t45013, uint32_t(3)); }); });
}
// function 80588
Value w2871(const Call& c) { (void)c;   const Value c2_24937 = c.fn->held_()[0];   
return ({ const Value t48280 = c2_24937; invoke(t48280, NM(143), SITE(30500), nullptr, uint32_t(0)); });
}
// function 82645
Value w2905(const Call& c) { (void)c;     Value __25328 = c[0]; Value e_25329 = c[1]; 
return listed({listed({Value((6.0 + (num(e_25329) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_25329) * 4.0))), Value(5.1)})});
}
// stepLocks 83804
Value f2912(Value w_25383, Value dt_25384, Value me_25385, Value cars6_25386) { Globals& G = *now_; if (missing(cars6_25386)) cars6_25386 = Value(array()); 
Box* A3_25387 = box(({ const Value t49360 = G.all3_2489; ({ const Value t49361[] = {w_25383}; invoke(t49360, NM(159), SITE(31006), t49361, uint32_t(1)); }); }));
if (!truthy(A3_25387->v)) {
(void)({ const Value t49362 = G.all3_2489; ({ const Value t49363[] = {w_25383, (A3_25387->v = made(SHAPE(453), {construct(global(NM(375), SITE(31007)), nullptr, uint32_t(0)), get(me_25385, NM(64), SITE(31008)), get(me_25385, NM(150), SITE(31009)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t49362, NM(162), SITE(31010), t49363, uint32_t(2)); }); });
}
bool jump_25388 = ({ double t49365 = std::fabs(({ Value t49364 = get(me_25385, NM(64), SITE(31011)); (num(t49364) - num(get(A3_25387->v, NM(64), SITE(31012)))); })); (t49365 > (30.0 + (std::fabs(num(get(me_25385, NM(150), SITE(31013)))) * 0.6))); });
if (less(dt_25384, Value(0.0), 1)) {
(void)({ Value t49370 = A3_25387->v; ({ const Value t49369 = (jump_25388 ? Value(0.0) : ({ const Value t49366[] = {get(A3_25387->v, NM(75), SITE(31014)), ({ const Value t49367[] = {Value((({ Value t49368 = get(me_25385, NM(150), SITE(31015)); (num(t49368) - num(get(A3_25387->v, NM(150), SITE(31016)))); }) / num(dt_25384))), Value((-40.0)), Value(40.0)}; call(G.clamp_25, undefined, t49367, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_25384) * 12.0)))}; call(G.mix_26, undefined, t49366, uint32_t(3)); })); set(t49370, NM(75), t49369, SITE(31017)); t49369; }); });
}
(void)({ Value t49372 = A3_25387->v; ({ const Value t49371 = get(me_25385, NM(64), SITE(31018)); set(t49372, NM(64), t49371, SITE(31019)); t49371; }); });
(void)({ Value t49374 = A3_25387->v; ({ const Value t49373 = get(me_25385, NM(150), SITE(31020)); set(t49374, NM(150), t49373, SITE(31021)); t49373; }); });
(void)({ const Value t49375 = A3_25387->v; const Value t49377 = get(t49375, NM(104), SITE(31022)); const Value t49378 = add(t49377, dt_25384); set(t49375, NM(104), t49378, SITE(31023)); t49378; });
if (less(get(me_25385, NM(150), SITE(31024)), Value(0.25), 1)) {
(void)({ const double t49379 = 1.0; set(A3_25387->v, NM(96), Value(t49379), SITE(31025)); t49379; });
} else {
if (less(get(me_25385, NM(150), SITE(31026)), Value((-0.25)), 0)) {
(void)({ const double t49380 = (-1.0); set(A3_25387->v, NM(96), Value(t49380), SITE(31027)); t49380; });
}
}
Value near13_25389 = ({ const Value t49381[] = {w_25383, Value((num(get(me_25385, NM(64), SITE(31028))) - 1300.0)), add(get(me_25385, NM(64), SITE(31029)), Value(1300.0))}; call(G.locksNear_2485, undefined, t49381, uint32_t(3)); }); Value shut3_25390 = Value(array());
for (Walk t49382(({ const Value t49383 = get(A3_25387->v, NM(575), SITE(31030)); invoke(t49383, NM(421), SITE(31031), nullptr, uint32_t(0)); })); t49382.next();) { Value id_25391 = t49382.now();
if (!truthy(({ const Value t49384 = near13_25389; ({ const Value t49385[] = {Value(function(w2913, "", 1, {id_25391}, 2))}; invoke(t49384, NM(8), SITE(31032), t49385, uint32_t(1)); }); }))) {
(void)({ const Value t49386 = get(A3_25387->v, NM(575), SITE(31033)); ({ const Value t49387[] = {id_25391}; invoke(t49386, NM(476), SITE(31034), t49387, uint32_t(1)); }); });
}
}
for (Walk t49388(near13_25389); t49388.next();) { Value q2_25393 = t49388.now();
{
Box* S37_25394 = box(({ const Value t49389 = get(A3_25387->v, NM(575), SITE(31035)); ({ const Value t49390[] = {get(q2_25393, NM(1), SITE(31036))}; invoke(t49389, NM(159), SITE(31037), t49390, uint32_t(1)); }); })); bool settle3_25395 = jump_25388;
if (!truthy(S37_25394->v)) {
{
(void)({ const Value t49391 = get(A3_25387->v, NM(575), SITE(31038)); ({ const Value t49392[] = {get(q2_25393, NM(1), SITE(31039)), (S37_25394->v = ({ const Value t49393[] = {q2_25393}; call(G.fresh2_2490, undefined, t49393, uint32_t(1)); }))}; invoke(t49391, NM(162), SITE(31040), t49392, uint32_t(2)); }); });
(void)(settle3_25395 = true);
}
}
Value n3_25396 = lengthOf(get(q2_25393, NM(1564), SITE(31041)), SITE(31042)); Value eager_25397 = ({ const Value t49395 = ({ const Value t49394[] = {n3_25396}; construct(global(NM(490), SITE(31043)), t49394, uint32_t(1)); }); ({ const Value t49396[] = {Value(99.0)}; invoke(t49395, NM(143), SITE(31044), t49396, uint32_t(1)); }); }); Value mine5_25398 = ({ const Value t49397[] = {n3_25396}; construct(global(NM(1118), SITE(31045)), t49397, uint32_t(1)); }); Value held6_25399 = ({ const Value t49398[] = {n3_25396}; construct(global(NM(1118), SITE(31046)), t49398, uint32_t(1)); }); Value asks_25400 = Value(array()); Value under10_25401 = ({ const Value t49399 = global(NM(136), SITE(31047)); ({ const Value t49400[] = {made(SHAPE(10), {n3_25396}), Value(function(w2914, "", 0, {}, 2))}; invoke(t49399, NM(80), SITE(31048), t49400, uint32_t(2)); }); });

if ((({ Value t49401 = get(me_25385, NM(64), SITE(31049)); less(t49401, Value((num(get(q2_25393, NM(75), SITE(31050))) - 600.0)), 1); }) && ({ Value t49402 = get(me_25385, NM(64), SITE(31051)); less(t49402, add(get(q2_25393, NM(76), SITE(31052)), Value(600.0)), 0); }))) {
(void)({ Value t49403 = get(me_25385, NM(64), SITE(31053)); Value t49404 = get(me_25385, NM(150), SITE(31054)); f2917(t49403, t49404, get(me_25385, NM(11), SITE(31055)), true, undefined, A3_25387, n3_25396, q2_25393, held6_25399, eager_25397, mine5_25398, under10_25401, asks_25400, S37_25394); });
}
Value there2_25404 = ({ const Value t49405 = cars6_25386; ({ const Value t49406[] = {Value(function(w2918, "", 1, {q2_25393}, 2))}; invoke(t49405, NM(4), SITE(31056), t49406, uint32_t(1)); }); });
for (Walk t49407(there2_25404); t49407.next();) { Value o_25446 = t49407.now();
{
if (less(get(o_25446, NM(1117), SITE(31057)), Value(0.3), 0)) {
{ double k_25447 = 0.0;
for (; less(Value(k_25447), n3_25396, 0); (k_25447 = (k_25447 + 1.0))) {
{
double x_25448 = ({ double t49412 = ({ double t49411 = ({ Value t49410 = ({ Value t49409 = get(q2_25393, NM(1564), SITE(31058)); element(t49409, k_25447); }); (num(t49410) - num(get(o_25446, NM(64), SITE(31059)))); }); (t49411 * num(get(o_25446, NM(96), SITE(31060)))); }); (t49412 - (num(get(o_25446, NM(11), SITE(31061))) / 2.0)); });
if ((((x_25448 > 0.0) && (x_25448 < 140.0)) && less(({ Value t49413 = get(S37_25394->v, NM(94), SITE(31062)); element(t49413, k_25447); }), Value(0.5), 0))) {
(void)({ const double t49414 = Jmin(num(get(o_25446, NM(150), SITE(31063))), std::sqrt((3.0 * Jmax(0.0, (x_25448 - 8.0))))); set(o_25446, NM(150), Value(t49414), SITE(31064)); t49414; });
}
}
} }
}
(void)({ Value t49416 = get(o_25446, NM(64), SITE(31065)); double t49417 = ({ Value t49415 = get(o_25446, NM(150), SITE(31066)); (num(t49415) * num(get(o_25446, NM(96), SITE(31067)))); }); f2917(t49416, Value(t49417), get(o_25446, NM(11), SITE(31068)), false, o_25446, A3_25387, n3_25396, q2_25393, held6_25399, eager_25397, mine5_25398, under10_25401, asks_25400, S37_25394); });
}
}
double u_25405 = std::fabs(num(get(me_25385, NM(150), SITE(31069)))); bool close3_25406 = (({ Value t49418 = get(me_25385, NM(64), SITE(31070)); less(t49418, Value(((num(get(q2_25393, NM(75), SITE(31071))) - 60.0) - (u_25405 * 7.0))), 1); }) && ({ Value t49419 = get(me_25385, NM(64), SITE(31072)); less(t49419, add(add(get(q2_25393, NM(76), SITE(31073)), Value(60.0)), Value((u_25405 * 7.0))), 0); })); bool idle5_25407 = (((u_25405 < 0.7) && ({ Value t49420 = get(me_25385, NM(64), SITE(31074)); less(t49420, get(q2_25393, NM(75), SITE(31075)), 1); })) && ({ Value t49421 = get(me_25385, NM(64), SITE(31076)); less(t49421, get(q2_25393, NM(76), SITE(31077)), 0); })); Value open10_25409 = ({ const Value t49422[] = {n3_25396}; construct(global(NM(1118), SITE(31078)), t49422, uint32_t(1)); });
double given2_25410 = 0.0;
{ double k_25451 = 0.0;
for (; less(Value(k_25451), n3_25396, 0); (k_25451 = (k_25451 + 1.0))) {
{
Value g_25452 = ({ Value t49424 = get(S37_25394->v, NM(1566), SITE(31079)); element(t49424, k_25451); });
for (Walk t49425(g_25452); t49425.next();) { Value o_25453 = t49425.now();
{
double x_25454 = ({ double t49428 = ({ Value t49427 = ({ Value t49426 = get(q2_25393, NM(1564), SITE(31080)); element(t49426, k_25451); }); (num(t49427) - num(get(o_25453, NM(64), SITE(31081)))); }); (t49428 * num(get(o_25453, NM(96), SITE(31082)))); });
if ((((x_25454 < (((-num(get(o_25453, NM(11), SITE(31083)))) / 2.0) - 2.0)) || !truthy(({ const Value t49429 = there2_25404; ({ const Value t49430[] = {o_25453}; invoke(t49429, NM(249), SITE(31084), t49430, uint32_t(1)); }); }))) || (less(get(o_25453, NM(150), SITE(31085)), Value(0.2), 0) && (x_25454 > 26.0)))) {
(void)({ const Value t49431 = g_25452; ({ const Value t49432[] = {o_25453}; invoke(t49431, NM(476), SITE(31086), t49432, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_25452, NM(160), SITE(31087)))) {
(given2_25410 = (given2_25410 + 1.0));
}
if (truthy(({ const Value t49435 = ({ const Value t49434 = ({ const Value t49433 = element(mine5_25398, k_25451); !truthy(t49433) ? t49433 : Value(less(element(eager_25397, k_25451), Value(98.0), 0)); }); truthy(t49434) ? t49434 : element(held6_25399, k_25451); }); truthy(t49435) ? t49435 : get(g_25452, NM(160), SITE(31088)); }))) {
(void)({ const double t49436 = 1.0; put(open10_25409, Value(k_25451), Value(t49436)); t49436; });
} else {
if ((less(({ Value t49437 = get(S37_25394->v, NM(94), SITE(31089)); element(t49437, k_25451); }), Value(0.0), 1) || less(({ Value t49438 = get(S37_25394->v, NM(150), SITE(31090)); element(t49438, k_25451); }), Value(0.0), 1))) {
(void)({ const double t49439 = 2.0; put(open10_25409, Value(k_25451), Value(t49439)); t49439; });
}
}
}
} }
Value W8_25411 = get(S37_25394->v, NM(1567), SITE(31091)); Value now3_25412 = get(A3_25387->v, NM(104), SITE(31092));
for (Walk t49440(({ const Value t49441 = W8_25411; invoke(t49441, NM(421), SITE(31093), nullptr, uint32_t(0)); })); t49440.next();) { Value o_25456 = t49440.now();
if (!truthy(({ const Value t49442 = there2_25404; ({ const Value t49443[] = {o_25456}; invoke(t49442, NM(249), SITE(31094), t49443, uint32_t(1)); }); }))) {
(void)({ const Value t49444 = W8_25411; ({ const Value t49445[] = {o_25456}; invoke(t49444, NM(476), SITE(31095), t49445, uint32_t(1)); }); });
}
}
(void)({ const Value t49446 = asks_25400; ({ const Value t49447[] = {Value(function(w2921, "", 2, {W8_25411, now3_25412}, 2))}; invoke(t49446, NM(21), SITE(31096), t49447, uint32_t(1)); }); });
bool refused_25414 = false; double long3_25415 = (truthy(lengthOf(asks_25400, SITE(31097))) ? f2920(element(element(asks_25400, 0.0), 2.0), W8_25411, now3_25412) : 0.0); Value whose2_25416 = ({ Value t49449; t49449 = ({ const Value t49450 = element(asks_25400, 0.0); if (t49450.none()) goto L49448; element(t49450, 1.0); }); L49448: t49449; });
for (Walk t49451(asks_25400); t49451.next();) { const Value t49452 = listOf(t49451.now()); Value t_25459 = element(t49452, 0.0); Value k_25460 = element(t49452, 1.0); Value o_25461 = element(t49452, 2.0);
{
Value g_25462 = element(get(S37_25394->v, NM(1566), SITE(31098)), k_25460);
if (!truthy(({ const Value t49453 = g_25462; ({ const Value t49454[] = {o_25461}; invoke(t49453, NM(10), SITE(31099), t49454, uint32_t(1)); }); }))) {
{
double left_25463 = 0.0; bool full_25464 = false;
{ double j_25467 = 0.0;
for (; less(Value(j_25467), n3_25396, 0); (j_25467 = (j_25467 + 1.0))) {
if (((!equal(Value(j_25467), k_25460) && !truthy(element(open10_25409, j_25467))) && !(close3_25406 && f2919(Value(j_25467), q2_25393, me_25385, A3_25387, idle5_25407, u_25405)))) {
(left_25463 = (left_25463 + 1.0));
}
} }
for (Walk t49456(there2_25404); t49456.next();) { Value r_25468 = t49456.now();
if (((!equal(r_25468, o_25461) && ({ Value t49457 = get(r_25468, NM(96), SITE(31100)); equal(t49457, get(o_25461, NM(96), SITE(31101))); })) && less(get(r_25468, NM(150), SITE(31102)), Value(3.0), 0))) {
{
double x_25469 = ({ double t49460 = ({ double t49459 = ({ Value t49458 = get(r_25468, NM(64), SITE(31103)); (num(t49458) - num(element(get(q2_25393, NM(1564), SITE(31104)), k_25460))); }); (t49459 * num(get(o_25461, NM(96), SITE(31105)))); }); (t49460 - (num(get(r_25468, NM(11), SITE(31106))) / 2.0)); });
if (((x_25469 > ((-num(get(r_25468, NM(11), SITE(31107)))) - 1.0)) && less(Value(x_25469), add(get(o_25461, NM(11), SITE(31108)), Value(5.0)), 0))) {
(void)(full_25464 = true);
}
}
}
}
if (((({ Value t49461 = get(o_25461, NM(96), SITE(31109)); equal(t49461, get(A3_25387->v, NM(96), SITE(31110))); }) && (u_25405 > 0.5)) && (u_25405 < 3.0))) {
{
double x_25470 = ({ double t49464 = ({ double t49463 = ({ Value t49462 = get(me_25385, NM(64), SITE(31111)); (num(t49462) - num(element(get(q2_25393, NM(1564), SITE(31112)), k_25460))); }); (t49463 * num(get(o_25461, NM(96), SITE(31113)))); }); (t49464 - (num(get(me_25385, NM(11), SITE(31114))) / 2.0)); });
if (((x_25470 > ((-num(get(me_25385, NM(11), SITE(31115)))) - 1.0)) && less(Value(x_25470), add(get(o_25461, NM(11), SITE(31116)), Value(5.0)), 0))) {
(void)(full_25464 = true);
}
}
}
double most_25465 = (less(n3_25396, Value(4.0), 0) ? 1.0 : ((close3_25406 && (u_25405 > 3.0)) ? 1.0 : (close3_25406 ? 2.0 : (num(n3_25396) - 2.0)))); Value ok2_25466 = ({ const Value t49470 = ({ const Value t49469 = ({ const bool t49466 = (!full_25464 && (left_25463 > 0.0)); !t49466 ? Value(t49466) : ({ const Value t49465 = get(g_25462, NM(160), SITE(31117)); truthy(t49465) ? t49465 : Value((given2_25410 < most_25465)); }); }); !truthy(t49469) ? t49469 : Value(((((long3_25415 < 8.0) || equal(k_25460, whose2_25416)) || (f2920(o_25461, W8_25411, now3_25412) > 7.0)) || (({ double t49468 = ({ Value t49467 = element(get(q2_25393, NM(1564), SITE(31118)), k_25460); (num(t49467) - num(get(o_25461, NM(64), SITE(31119)))); }); (t49468 * num(get(o_25461, NM(96), SITE(31120)))); }) < 0.0))); }); !truthy(t49470) ? t49470 : Value(!((((close3_25406 && f2919(k_25460, q2_25393, me_25385, A3_25387, idle5_25407, u_25405)) && !truthy(element(mine5_25398, k_25460))) && equal(element(get(S37_25394->v, NM(94), SITE(31121)), k_25460), Value(0.0))) && (u_25405 > 8.0))); });
if ((!truthy(ok2_25466) && !(less(get(S37_25394->v, NM(835), SITE(31122)), Value(40.0), 1) && !full_25464))) {
{
(void)(refused_25414 = true);
if ((less(get(o_25461, NM(150), SITE(31123)), Value(1.0), 0) && !truthy(({ const Value t49471 = W8_25411; ({ const Value t49472[] = {o_25461}; invoke(t49471, NM(10), SITE(31124), t49472, uint32_t(1)); }); })))) {
(void)({ const Value t49473 = W8_25411; ({ const Value t49474[] = {o_25461, now3_25412}; invoke(t49473, NM(162), SITE(31125), t49474, uint32_t(2)); }); });
}
(void)f2915(k_25460, get(o_25461, NM(96), SITE(31126)), g_25462, shut3_25390, q2_25393, S37_25394, under10_25401);
continue;
}
}
if (truthy(({ const Value t49476 = ({ const bool t49475 = !truthy(ok2_25466); !t49475 ? Value(t49475) : get(q2_25393, NM(91), SITE(31127)); }); !truthy(t49476) ? t49476 : Value(!truthy(left_25463)); }))) {
({ const Value t49477 = S37_25394->v; const Value t49479 = get(t49477, NM(1568), SITE(31128)); const double t49480 = (num(t49479) + 1.0); set(t49477, NM(1568), Value(t49480), SITE(31129)); t49480; });
}
if (!truthy(get(g_25462, NM(160), SITE(31130)))) {
(given2_25410 = (given2_25410 + 1.0));
}
(void)({ const Value t49481 = g_25462; ({ const Value t49482[] = {o_25461}; invoke(t49481, NM(437), SITE(31131), t49482, uint32_t(1)); }); });
(void)({ const double t49483 = 1.0; put(open10_25409, k_25460, Value(t49483)); t49483; });
(void)({ const double t49484 = 0.0; set(S37_25394->v, NM(835), Value(t49484), SITE(31132)); t49484; });
(void)({ const Value t49485 = W8_25411; ({ const Value t49486[] = {o_25461}; invoke(t49485, NM(476), SITE(31133), t49486, uint32_t(1)); }); });
}
}
(void)({ const double t49487 = Jmin(num(element(eager_25397, k_25460)), Jmax(0.2, num(t_25459))); put(eager_25397, k_25460, Value(t49487)); t49487; });
}
}
(void)({ Value t49489 = S37_25394->v; ({ const Value t49488 = (refused_25414 ? add(get(S37_25394->v, NM(835), SITE(31134)), dt_25384) : Value(0.0)); set(t49489, NM(835), t49488, SITE(31135)); t49488; }); });
bool sealed_25417 = false;

{ double k_25475 = 0.0;
for (; less(Value(k_25475), n3_25396, 0); (k_25475 = (k_25475 + 1.0))) {
if ((!truthy(get(({ Value t49491 = get(S37_25394->v, NM(1566), SITE(31136)); element(t49491, k_25475); }), NM(160), SITE(31137))) || less(({ Value t49492 = get(S37_25394->v, NM(94), SITE(31138)); element(t49492, k_25475); }), Value(0.0), 1))) {
(void)({ Value t49494 = get(S37_25394->v, NM(273), SITE(31139)); ({ const double t49493 = 0.0; put(t49494, Value(k_25475), Value(t49493)); t49493; }); });
}
} }
{ Box* k_25476 = box(Value(0.0));
for (bool t49495 = false;; t49495 = true) { if (t49495) { k_25476 = box(k_25476->v); (k_25476->v = Value((num(k_25476->v) + 1.0)));
 } if (!less(k_25476->v, n3_25396, 0)) break;
if (truthy(({ const Value t49503 = ({ const Value t49498 = ({ const bool t49497 = ((f2922(k_25476->v, S37_25394) && !truthy(element(mine5_25398, k_25476->v))) && !truthy(element(held6_25399, k_25476->v))); !t49497 ? Value(t49497) : get(({ Value t49496 = get(S37_25394->v, NM(1566), SITE(31140)); element(t49496, k_25476->v); }), NM(160), SITE(31141)); }); !truthy(t49498) ? t49498 : Value((less(f2923(S37_25394), Value(1.0), 1) || !truthy(get(q2_25393, NM(91), SITE(31142))))); }); !truthy(t49503) ? t49503 : ({ const Value t49501 = ({ Arr* t49499 = array(1); spread(t49499, ({ Value t49500 = get(S37_25394->v, NM(1566), SITE(31143)); element(t49500, k_25476->v); })); Value{t49499}; }); ({ const Value t49502[] = {Value(function(w2925, "", 1, {q2_25393, Value(reinterpret_cast<uint64_t>(k_25476), 0)}, 2))}; invoke(t49501, NM(8), SITE(31144), t49502, uint32_t(1)); }); }); }))) {
(void)({ Value t49505 = get(S37_25394->v, NM(273), SITE(31145)); ({ const double t49504 = 1.0; put(t49505, k_25476->v, Value(t49504)); t49504; }); });
}
} }
bool few_25420 = less(f2923(S37_25394), Value(2.0), 0);
if (truthy(({ const Value t49510 = ({ const Value t49507 = ({ const bool t49506 = few_25420; !t49506 ? Value(t49506) : get(q2_25393, NM(91), SITE(31146)); }); !truthy(t49507) ? t49507 : Value(!settle3_25395); }); !truthy(t49510) ? t49510 : ({ const Value t49508 = mine5_25398; ({ const Value t49509[] = {Value(function(w2926, "", 2, {eager_25397, Value(reinterpret_cast<uint64_t>(S37_25394), 0)}, 2))}; invoke(t49508, NM(8), SITE(31147), t49509, uint32_t(1)); }); }); }))) {
{
{ Box* k_25480 = box(Value(0.0));
for (bool t49511 = false;; t49511 = true) { if (t49511) { k_25480 = box(k_25480->v); (k_25480->v = Value((num(k_25480->v) + 1.0)));
 } if (!less(k_25480->v, n3_25396, 0)) break;
if (truthy(({ const Value t49518 = ({ const bool t49513 = (!truthy(element(mine5_25398, k_25480->v)) && !truthy(element(held6_25399, k_25480->v))); !t49513 ? Value(t49513) : get(({ Value t49512 = get(S37_25394->v, NM(1566), SITE(31148)); element(t49512, k_25480->v); }), NM(160), SITE(31149)); }); !truthy(t49518) ? t49518 : Value(!truthy(({ const Value t49516 = ({ Arr* t49514 = array(1); spread(t49514, ({ Value t49515 = get(S37_25394->v, NM(1566), SITE(31150)); element(t49515, k_25480->v); })); Value{t49514}; }); ({ const Value t49517[] = {Value(function(w2927, "", 1, {q2_25393, Value(reinterpret_cast<uint64_t>(k_25480), 0)}, 2))}; invoke(t49516, NM(8), SITE(31151), t49517, uint32_t(1)); }); }))); }))) {
{
for (Walk t49519(({ Value t49520 = get(S37_25394->v, NM(1566), SITE(31152)); element(t49520, k_25480->v); })); t49519.next();) { Value o_25483 = t49519.now();
if (!truthy(({ const Value t49521 = W8_25411; ({ const Value t49522[] = {o_25483}; invoke(t49521, NM(10), SITE(31153), t49522, uint32_t(1)); }); }))) {
(void)({ const Value t49523 = W8_25411; ({ const Value t49524[] = {o_25483, now3_25412}; invoke(t49523, NM(162), SITE(31154), t49524, uint32_t(2)); }); });
}
}
(void)({ const Value t49526 = ({ Value t49525 = get(S37_25394->v, NM(1566), SITE(31155)); element(t49525, k_25480->v); }); invoke(t49526, NM(161), SITE(31156), nullptr, uint32_t(0)); });
(void)({ Value t49528 = get(S37_25394->v, NM(273), SITE(31157)); ({ const double t49527 = 0.0; put(t49528, k_25480->v, Value(t49527)); t49527; }); });
(void)({ const double t49529 = 2.0; put(open10_25409, k_25480->v, Value(t49529)); t49529; });
(void)f2915(k_25480->v, Value(1.0), undefined, shut3_25390, q2_25393, S37_25394, under10_25401);
(void)f2915(k_25480->v, Value((-1.0)), undefined, shut3_25390, q2_25393, S37_25394, under10_25401);
}
}
} }
}
}
if (truthy(({ const Value t49531 = ({ const bool t49530 = few_25420; !t49530 ? Value(t49530) : get(q2_25393, NM(91), SITE(31158)); }); !truthy(t49531) ? t49531 : Value(!settle3_25395); }))) {
{
{ double k_25484 = 0.0;
for (; less(Value(k_25484), n3_25396, 0); (k_25484 = (k_25484 + 1.0))) {
if ((((f2922(Value(k_25484), S37_25394) && equal(element(open10_25409, k_25484), Value(1.0))) && !truthy(element(held6_25399, k_25484))) && (!truthy(element(mine5_25398, k_25484)) || less(element(eager_25397, k_25484), Value(0.95), 1)))) {
{
(void)({ const double t49533 = 0.0; put(open10_25409, Value(k_25484), Value(t49533)); t49533; });
if (!truthy(element(mine5_25398, k_25484))) {
for (Walk t49534(({ Value t49535 = get(S37_25394->v, NM(1566), SITE(31159)); element(t49535, k_25484); })); t49534.next();) { Value o_25485 = t49534.now();
(void)({ double t49536 = k_25484; f2915(Value(t49536), get(o_25485, NM(96), SITE(31160)), undefined, shut3_25390, q2_25393, S37_25394, under10_25401); });
}
}
}
}
} }
}
}
for (Walk t49537(asks_25400); t49537.next();) { const Value t49538 = listOf(t49537.now()); Value t_25486 = element(t49538, 0.0); Value k_25487 = element(t49538, 1.0); Value o_25488 = element(t49538, 2.0);
if (truthy(({ const Value t49543 = ({ const Value t49542 = ({ const Value t49541 = ({ const Value t49539 = element(get(S37_25394->v, NM(1566), SITE(31161)), k_25487); ({ const Value t49540[] = {o_25488}; invoke(t49539, NM(10), SITE(31162), t49540, uint32_t(1)); }); }); !truthy(t49541) ? t49541 : Value(less(element(get(S37_25394->v, NM(94), SITE(31163)), k_25487), Value(0.97), 0)); }); !truthy(t49542) ? t49542 : Value(!truthy(element(get(S37_25394->v, NM(273), SITE(31164)), k_25487))); }); !truthy(t49543) ? t49543 : Value(less(t_25486, Value((((1.0 - num(element(get(S37_25394->v, NM(94), SITE(31165)), k_25487))) * 1.1) + 0.35)), 0)); }))) {
(void)f2915(k_25487, get(o_25488, NM(96), SITE(31166)), undefined, shut3_25390, q2_25393, S37_25394, under10_25401);
}
}
{ double k_25489 = 0.0;
for (; less(Value(k_25489), n3_25396, 0); (k_25489 = (k_25489 + 1.0))) {
{
double want_25490 = (equal(element(open10_25409, k_25489), Value(1.0)) ? 1.0 : 0.0);
if (settle3_25395) {
{
(void)({ Value t49546 = get(S37_25394->v, NM(94), SITE(31167)); ({ const double t49545 = want_25490; put(t49546, Value(k_25489), Value(t49545)); t49545; }); });
(void)({ Value t49548 = get(S37_25394->v, NM(150), SITE(31168)); ({ const double t49547 = 0.0; put(t49548, Value(k_25489), Value(t49547)); t49547; }); });
}
} else {
{
Value T4_25493 = (truthy(want_25490) ? ({ const Value t49549[] = {Value(((num(element(eager_25397, k_25489)) - 0.3) * 0.86)), Value((truthy(element(held6_25399, k_25489)) ? 0.7 : (less(element(eager_25397, k_25489), Value(1.3), 0) ? 0.8 : G.QUICK_2479))), Value(G.CALM3_2480)}; call(G.clamp_25, undefined, t49549, uint32_t(3)); }) : (truthy(({ const bool t49551 = few_25420; !t49551 ? Value(t49551) : get(q2_25393, NM(91), SITE(31169)); })) ? Value(0.85) : ({ const Value t49550[] = {Value((17.0 / Jmax(5.0, u_25405))), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t49550, uint32_t(3)); }))); double a2_25494 = (4.6 / (num(T4_25493) * num(T4_25493))); double d_25495 = (want_25490 - num(({ Value t49552 = get(S37_25394->v, NM(94), SITE(31170)); element(t49552, k_25489); }))); double to_25496 = (Jsign(d_25495) * Jmin(std::sqrt(((2.0 * a2_25494) * std::fabs(d_25495))), (2.1 / num(T4_25493))));
(void)({ const Value t49553 = get(S37_25394->v, NM(150), SITE(31171)); const Value t49554 = Value(k_25489); const Value t49555 = element(t49553, t49554); const Value t49556 = add(t49555, ({ const Value t49557[] = {Value((to_25496 - num(({ Value t49558 = get(S37_25394->v, NM(150), SITE(31172)); element(t49558, k_25489); })))), Value((((-a2_25494) * num(dt_25384)) * 1.6)), Value(((a2_25494 * num(dt_25384)) * 1.6))}; call(G.clamp_25, undefined, t49557, uint32_t(3)); })); put(t49553, t49554, t49556); t49556; });
Value x_25497 = ({ Value t49561 = ({ Value t49559 = get(S37_25394->v, NM(94), SITE(31173)); element(t49559, k_25489); }); add(t49561, Value((num(({ Value t49560 = get(S37_25394->v, NM(150), SITE(31174)); element(t49560, k_25489); })) * num(dt_25384)))); });
if ((truthy(want_25490) ? less(x_25497, Value(0.996), 1) : less(x_25497, Value(0.004), 0))) {
{
(void)(x_25497 = Value(want_25490));
(void)({ Value t49563 = get(S37_25394->v, NM(150), SITE(31175)); ({ const double t49562 = 0.0; put(t49563, Value(k_25489), Value(t49562)); t49562; }); });
}
}
(void)({ Value t49566 = get(S37_25394->v, NM(94), SITE(31176)); double t49567 = k_25489; ({ const Value t49565 = ({ const Value t49564[] = {x_25497}; call(G.clamp_25, undefined, t49564, uint32_t(1)); }); put(t49566, Value(t49567), t49565); t49565; }); });
}
}
Value at14_25491 = ({ Value t49568 = get(q2_25393, NM(1564), SITE(31177)); element(t49568, k_25489); }); bool here3_25492 = (!settle3_25395 && (std::fabs((num(at14_25491) - num(get(me_25385, NM(64), SITE(31178))))) < 45.0));
if (((here3_25492 && !equal(({ Value t49569 = get(S37_25394->v, NM(150), SITE(31179)); element(t49569, k_25489); }), Value(0.0))) && !truthy(({ Value t49570 = get(S37_25394->v, NM(898), SITE(31180)); element(t49570, k_25489); })))) {
(void)({ const Value t49571 = get(S37_25394->v, NM(904), SITE(31181)); ({ const Value t49572[] = {made(SHAPE(454), {TX(1042), Value((-13.0)), Value(0.5), at14_25491})}; invoke(t49571, NM(5), SITE(31182), t49572, uint32_t(1)); }); });
}
if (truthy(({ const Value t49576 = ({ const bool t49574 = here3_25492; !t49574 ? Value(t49574) : ({ Value t49573 = get(S37_25394->v, NM(898), SITE(31183)); element(t49573, k_25489); }); }); !truthy(t49576) ? t49576 : Value(equal(({ Value t49575 = get(S37_25394->v, NM(150), SITE(31184)); element(t49575, k_25489); }), Value(0.0))); }))) {
(void)({ const Value t49577 = get(S37_25394->v, NM(904), SITE(31185)); ({ const Value t49578[] = {made(SHAPE(454), {TX(974), Value((truthy(want_25490) ? (-20.0) : (-12.0))), Value(0.62), at14_25491})}; invoke(t49577, NM(5), SITE(31186), t49578, uint32_t(1)); }); });
}
(void)({ Value t49581 = get(S37_25394->v, NM(898), SITE(31188)); double t49582 = k_25489; ({ const double t49580 = (!equal(({ Value t49579 = get(S37_25394->v, NM(150), SITE(31187)); element(t49579, k_25489); }), Value(0.0)) ? 1.0 : 0.0); put(t49581, Value(t49582), Value(t49580)); t49580; }); });
if ((equal(({ Value t49583 = get(S37_25394->v, NM(94), SITE(31189)); element(t49583, k_25489); }), Value(0.0)) && equal(({ Value t49584 = get(S37_25394->v, NM(150), SITE(31190)); element(t49584, k_25489); }), Value(0.0)))) {
(void)(sealed_25417 = true);
}
}
} }
if (less(dt_25384, Value(0.0), 1)) {
for (Walk t49585(there2_25404); t49585.next();) { Value o_25498 = t49585.now();
{ double k_25499 = 0.0;
for (; less(Value(k_25499), n3_25396, 0); (k_25499 = (k_25499 + 1.0))) {
{
double x_25500 = ({ double t49590 = ({ double t49589 = ({ Value t49588 = ({ Value t49587 = get(q2_25393, NM(1564), SITE(31191)); element(t49587, k_25499); }); (num(t49588) - num(get(o_25498, NM(64), SITE(31192)))); }); (t49589 * num(get(o_25498, NM(96), SITE(31193)))); }); (t49590 - (num(get(o_25498, NM(11), SITE(31194))) / 2.0)); });
if ((((x_25500 < (-0.2)) || (x_25500 > 30.0)) || less(({ Value t49591 = get(S37_25394->v, NM(94), SITE(31195)); element(t49591, k_25499); }), Value(0.97), 3))) {
continue;
}
double left_25501 = (less(({ Value t49595 = get(S37_25394->v, NM(150), SITE(31198)); element(t49595, k_25499); }), Value(0.0), 1) ? ({ double t49594 = (0.99 - num(({ Value t49592 = get(S37_25394->v, NM(94), SITE(31196)); element(t49592, k_25499); }))); (t49594 / num(({ Value t49593 = get(S37_25394->v, NM(150), SITE(31197)); element(t49593, k_25499); }))); }) : 99.0);
if ((x_25500 < (num(get(o_25498, NM(150), SITE(31199))) * left_25501))) {
(void)({ const double t49596 = Jmin(num(get(o_25498, NM(150), SITE(31200))), Jmax((x_25500 / (left_25501 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_25500 - 0.5)))))); set(o_25498, NM(150), Value(t49596), SITE(31201)); t49596; });
}
}
} }
}
}
if (truthy(({ const Value t49598 = ({ const bool t49597 = !sealed_25417; !t49597 ? Value(t49597) : get(q2_25393, NM(91), SITE(31202)); }); !truthy(t49598) ? t49598 : Value(!settle3_25395); }))) {
(void)({ Value t49601 = S37_25394->v; ({ const Value t49600 = add(({ const Value t49599 = get(S37_25394->v, NM(1570), SITE(31203)); truthy(t49599) ? t49599 : Value(0.0); }), dt_25384); set(t49601, NM(1570), t49600, SITE(31204)); t49600; }); });
}
const Value t49603 = listOf(({ const Value t49602[] = {q2_25393}; call(G.ends3_2487, undefined, t49602, uint32_t(1)); })); Value lo_25421 = element(t49603, 0.0); Value hi_25422 = element(t49603, 1.0); Value flow2_25424 = ({ const Value t49604[] = {get(q2_25393, NM(1565), SITE(31205))}; construct(global(NM(490), SITE(31206)), t49604, uint32_t(1)); });
(void)({ const Value t49605 = get(S37_25394->v, NM(889), SITE(31207)); ({ const Value t49606[] = {Value(0.0)}; invoke(t49605, NM(143), SITE(31208), t49606, uint32_t(1)); }); });
for (Walk t49607(cars6_25386); t49607.next();) { Value o_25503 = t49607.now();
{
if (truthy(get(o_25503, NM(502), SITE(31209)))) {
continue;
}
Value i_25504 = ({ const Value t49608[] = {q2_25393, get(o_25503, NM(64), SITE(31210))}; call(G.roomAt_2488, undefined, t49608, uint32_t(2)); });
if ((less(i_25504, Value(0.0), 3) && less(i_25504, get(q2_25393, NM(1565), SITE(31211)), 0))) {
(void)({ Value t49611 = get(S37_25394->v, NM(889), SITE(31216)); ({ const Value t49610 = (less(get(o_25503, NM(150), SITE(31215)), Value(0.3), 1) ? get(o_25503, NM(96), SITE(31212)) : ({ const Value t49609 = element(get(S37_25394->v, NM(889), SITE(31213)), i_25504); truthy(t49609) ? t49609 : get(o_25503, NM(96), SITE(31214)); })); put(t49611, i_25504, t49610); t49610; }); });
}
}
}
{
Value i_25505 = ({ const Value t49612[] = {q2_25393, get(me_25385, NM(64), SITE(31217))}; call(G.roomAt_2488, undefined, t49612, uint32_t(2)); });
if ((less(i_25505, Value(0.0), 3) && less(i_25505, get(q2_25393, NM(1565), SITE(31218)), 0))) {
(void)({ Value t49614 = get(S37_25394->v, NM(889), SITE(31220)); ({ const Value t49613 = get(A3_25387->v, NM(96), SITE(31219)); put(t49614, i_25505, t49613); t49613; }); });
}
}
{ double k_25506 = 0.0;
for (; less(Value(k_25506), n3_25396, 0); (k_25506 = (k_25506 + 1.0))) {
if (less(({ Value t49616 = get(S37_25394->v, NM(94), SITE(31221)); element(t49616, k_25506); }), Value(0.0), 1)) {
{
double f3_25507 = (({ double t49619 = ({ Value t49617 = f2928(Value((k_25506 - 1.0)), lo_25421, q2_25393, hi_25422, S37_25394); (num(t49617) - num(f2928(Value(k_25506), lo_25421, q2_25393, hi_25422, S37_25394))); }); (t49619 * (1.0 - std::exp((((-2.6) * num(({ Value t49618 = get(S37_25394->v, NM(94), SITE(31222)); element(t49618, k_25506); }))) * num(dt_25384))))); }) * 0.5);
if ((k_25506 > 0.0)) {
(void)({ const Value t49620 = flow2_25424; const Value t49621 = Value((k_25506 - 1.0)); const Value t49622 = element(t49620, t49621); const double t49623 = (num(t49622) - f3_25507); put(t49620, t49621, Value(t49623)); t49623; });
}
if (({ double t49624 = k_25506; less(Value(t49624), get(q2_25393, NM(1565), SITE(31223)), 0); })) {
(void)({ const Value t49625 = flow2_25424; const Value t49626 = Value(k_25506); const Value t49627 = element(t49625, t49626); const Value t49628 = add(t49627, Value(f3_25507)); put(t49625, t49626, t49628); t49628; });
}
}
}
} }
{ double i_25508 = 0.0;
for (; ({ double t49630 = i_25508; less(Value(t49630), get(q2_25393, NM(1565), SITE(31224)), 0); }); (i_25508 = (i_25508 + 1.0))) {
{
bool calm2_25509 = (!truthy(({ Value t49631 = get(S37_25394->v, NM(94), SITE(31225)); element(t49631, i_25508); })) && !truthy(({ Value t49632 = get(S37_25394->v, NM(94), SITE(31226)); element(t49632, (i_25508 + 1.0)); }))); Value goal_25510 = (truthy(({ const Value t49638 = ({ const Value t49637 = ({ Value t49636 = get(S37_25394->v, NM(889), SITE(31228)); element(t49636, i_25508); }); !truthy(t49637) ? t49637 : Value(calm2_25509); }); !truthy(t49638) ? t49638 : get(q2_25393, NM(91), SITE(31229)); })) ? f2928(({ double t49634 = i_25508; add(Value(t49634), ({ Value t49633 = get(S37_25394->v, NM(889), SITE(31227)); element(t49633, i_25508); })); }), lo_25421, q2_25393, hi_25422, S37_25394) : ({ const Value t49635[] = {q2_25393, Value(i_25508)}; call(G.rest_2486, undefined, t49635, uint32_t(2)); })); Value was_25511 = ({ Value t49639 = get(S37_25394->v, NM(584), SITE(31230)); element(t49639, i_25508); }); Value pump_25512 = (settle3_25395 ? Value(0.0) : ({ const Value t49640[] = {Value((num(goal_25510) - num(({ Value t49641 = get(S37_25394->v, NM(584), SITE(31231)); element(t49641, i_25508); })))), Value(((-0.15) * num(dt_25384))), Value((0.15 * num(dt_25384)))}; call(G.clamp_25, undefined, t49640, uint32_t(3)); }));
(void)({ Value t49647 = get(S37_25394->v, NM(584), SITE(31233)); double t49648 = i_25508; ({ const Value t49646 = (settle3_25395 ? ({ const Value t49642[] = {q2_25393, Value(i_25508)}; call(G.rest_2486, undefined, t49642, uint32_t(2)); }) : ({ const Value t49643[] = {add(({ Value t49645 = ({ Value t49644 = get(S37_25394->v, NM(584), SITE(31232)); element(t49644, i_25508); }); add(t49645, element(flow2_25424, i_25508)); }), pump_25512)}; call(G.clamp_25, undefined, t49643, uint32_t(1)); })); put(t49647, Value(t49648), t49646); t49646; }); });
if (less(dt_25384, Value(0.0), 1)) {
(void)({ Value t49653 = get(S37_25394->v, NM(766), SITE(31236)); double t49654 = i_25508; ({ const Value t49652 = ({ const Value t49649[] = {({ Value t49650 = get(S37_25394->v, NM(766), SITE(31234)); element(t49650, i_25508); }), Value(((num(({ Value t49651 = get(S37_25394->v, NM(584), SITE(31235)); element(t49651, i_25508); })) - num(was_25511)) / num(dt_25384))), Value(Jmin(1.0, (num(dt_25384) * 6.0)))}; call(G.mix_26, undefined, t49649, uint32_t(3)); }); put(t49653, Value(t49654), t49652); t49652; }); });
}
(void)({ Value t49661 = get(S37_25394->v, NM(1571), SITE(31240)); double t49662 = i_25508; ({ const Value t49660 = ({ const Value t49655[] = {({ Value t49659 = ({ Value t49656 = get(S37_25394->v, NM(1571), SITE(31237)); element(t49656, i_25508); }); add(t49659, Value((truthy(({ const Value t49658 = ({ Value t49657 = get(S37_25394->v, NM(889), SITE(31238)); element(t49657, i_25508); }); !truthy(t49658) ? t49658 : Value(!truthy(get(q2_25393, NM(91), SITE(31239)))); })) ? (num(dt_25384) / 0.5) : ((-num(dt_25384)) / 1.2)))); })}; call(G.clamp_25, undefined, t49655, uint32_t(1)); }); put(t49661, Value(t49662), t49660); t49660; }); });
}
} }
{
Value i_25513 = ({ const Value t49663[] = {q2_25393, get(me_25385, NM(64), SITE(31241))}; call(G.roomAt_2488, undefined, t49663, uint32_t(2)); }); double d_25514 = ({ double t49666 = std::fabs(num(({ const Value t49664 = element(get(S37_25394->v, NM(766), SITE(31242)), i_25513); truthy(t49664) ? t49664 : Value(0.0); }))); (t49666 + (num(({ const Value t49665 = element(get(S37_25394->v, NM(1571), SITE(31243)), i_25513); truthy(t49665) ? t49665 : Value(0.0); })) * 0.1)); });
if ((((less(i_25513, Value(0.0), 3) && less(i_25513, get(q2_25393, NM(1565), SITE(31244)), 0)) && (d_25514 > 0.025)) && ({ Value t49667 = get(A3_25387->v, NM(104), SITE(31245)); less(t49667, get(S37_25394->v, NM(1572), SITE(31246)), 1); }))) {
{
(void)({ Value t49669 = S37_25394->v; ({ const Value t49668 = add(get(A3_25387->v, NM(104), SITE(31247)), Value(1.5)); set(t49669, NM(1572), t49668, SITE(31248)); t49668; }); });
(void)({ const Value t49670 = get(S37_25394->v, NM(904), SITE(31249)); ({ const Value t49671[] = {made(SHAPE(454), {TX(2085), Value(((-27.0) + (60.0 * Jmin(0.2, d_25514)))), Value((0.55 + (0.1 * Jmod(num(get(A3_25387->v, NM(104), SITE(31250))), 1.0)))), add(get(me_25385, NM(64), SITE(31251)), Value(6.0))})}; invoke(t49670, NM(5), SITE(31252), t49671, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_25394->v, NM(904), SITE(31253)), SITE(31254)), Value(6.0), 1)) {
(void)({ const Value t49672 = get(S37_25394->v, NM(904), SITE(31255)); ({ const Value t49673[] = {Value(0.0), Value((num(lengthOf(get(S37_25394->v, NM(904), SITE(31256)), SITE(31257))) - 6.0))}; invoke(t49672, NM(292), SITE(31258), t49673, uint32_t(2)); }); });
}
}
}
}
return shut3_25390;
}
Value w2912(const Call& c) { (void)c;  return Value(f2912(c[0], c[1], c[2], c[3])); }
// P14 83962
Value f2928(Value i_25502, Value lo_25421, Value q2_25393, Value hi_25422, Box* S37_25394) { 
return (less(i_25502, Value(0.0), 0) ? lo_25421 : (less(i_25502, get(q2_25393, NM(1565), SITE(31305)), 3) ? hi_25422 : element(get(S37_25394->v, NM(584), SITE(31304)), i_25502)));
}
// columns 85556
Value f2962(Value K_25736, Value Q_25737, double z_25738, Value o_25739) { Globals& G = *now_; 
const Value t50139 = listOf(({ const Value t50138[] = {K_25736, Value(z_25738), Value(50.0)}; call(G.span3_2576, undefined, t50138, uint32_t(3)); })); Value x02_25740 = element(t50139, 0.0); Value x12_25741 = element(t50139, 1.0); double h4_25742 = Jround(num(({ const Value t50140 = Q_25737; ({ const Value t50141[] = {Value(z_25738)}; invoke(t50140, NM(38), SITE(31596), t50141, uint32_t(1)); }); })));
{ double i_25743 = std::floor((num(x02_25740) / num(get(o_25739, NM(1581), SITE(31597)))));
for (; ({ double t50143 = i_25743; (t50143 <= std::ceil((num(x12_25741) / num(get(o_25739, NM(1581), SITE(31598)))))); }); (i_25743 = (i_25743 + 1.0))) {
{
double X_25744 = ({ double t50146 = ({ double t50145 = (i_25743 + 0.5); (t50145 + (0.3 * (num(({ const Value t50144[] = {get(Q_25737, NM(86), SITE(31599)), Value(7150.0), Value(double(i32(z_25738) | i32(0.0))), Value(i_25743)}; call(G.hash_29, undefined, t50144, uint32_t(4)); })) - 0.5))); }); (t50146 * num(get(o_25739, NM(1581), SITE(31600)))); });
if ((({ Value t50149 = ({ const Value t50147[] = {get(Q_25737, NM(86), SITE(31601)), Value(7151.0), Value(double(i32(z_25738) | i32(0.0))), Value(i_25743)}; call(G.hash_29, undefined, t50147, uint32_t(4)); }); less(t50149, ({ const Value t50148 = get(o_25739, NM(14), SITE(31602)); !t50148.none() ? t50148 : Value(0.6); }), 1); }) || less(({ const Value t50150 = Q_25737; ({ const Value t50151[] = {Value(X_25744), Value(z_25738)}; invoke(t50150, NM(1577), SITE(31603), t50151, uint32_t(2)); }); }), Value((h4_25742 * 0.8)), 0))) {
continue;
}
Value D9_25745 = ({ double t50153 = double(i32((num(({ const Value t50152[] = {get(Q_25737, NM(86), SITE(31604)), Value(7152.0), Value(i_25743)}; call(G.hash_29, undefined, t50152, uint32_t(3)); })) * 3.0)) | i32(0.0)); f2950(Q_25737, Value((z_25738 + 2.0)), t50153, made(SHAPE(462), {TX(2096), listed({Value(h4_25742), Value(h4_25742)})})); });
(void)f2952(K_25736, Q_25737, D9_25745, Value(X_25744), Value(z_25738), ({ const Value t50154 = Q_25737; ({ const Value t50155[] = {Value(X_25744)}; invoke(t50154, NM(342), SITE(31605), t50155, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// r 85829
Value f2988(double i_25974, double sd_25963) { Globals& G = *now_; 
return ({ const Value t50715[] = {Value(sd_25963), Value(80.0), Value(i_25974)}; call(G.hash_29, undefined, t50715, uint32_t(3)); });
}
// at14 86011
Value f3003(Value z_26064, Value f__26065, Value row7_26009) { 
return ({ const Value t50950 = row7_26009; ({ const Value t50951[] = {listed({z_26064, f__26065})}; invoke(t50950, NM(5), SITE(32118), t50951, uint32_t(1)); }); });
}
Value w3003(const Call& c) { (void)c; const Value row7_26009 = c.fn->held_()[0]; return Value(f3003(c[0], c[1], row7_26009)); }
// edge4 87075
Value f3122(Value K_26788, Value Q_26789) { Globals& G = *now_; 
const Value t52752 = K_26788; needObject(t52752); Value X02_26790 = get(t52752, NM(99), SITE(33188)); Value X12_26791 = get(t52752, NM(100), SITE(33189)); Value world_26792 = get(t52752, NM(101), SITE(33190)); double z_26793 = 22.6;
if ((less(get(K_26788, NM(257), SITE(33191)), Value(1.0), 0) && less(add(Value(z_26793), get(K_26788, NM(257), SITE(33192))), Value(10.0), 1))) {
{ Box* i_26794 = box(Value(std::floor((num(X02_26790) / 13.0))));
for (bool t52753 = false;; t52753 = true) { if (t52753) { i_26794 = box(i_26794->v); (i_26794->v = Value((num(i_26794->v) + 1.0)));
 } if (!({ Value t52754 = i_26794->v; less(t52754, Value(std::ceil((num(X12_26791) / 13.0))), 2); })) break;
{
double X_26795 = (num(add(i_26794->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t52763 = ({ const bool t52760 = ((less(f3123(0.0, Q_26789, i_26794), Value(0.5), 1) || less(Value(X_26795), add(({ const Value t52755 = Q_26789; ({ const Value t52756[] = {Value(z_26793)}; invoke(t52755, NM(75), SITE(33193), t52756, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_26795 > (num(({ const Value t52757 = Q_26789; ({ const Value t52758[] = {Value(z_26793)}; invoke(t52757, NM(76), SITE(33194), t52758, uint32_t(1)); }); })) - 14.0))); t52760 ? Value(t52760) : ({ const Value t52759[] = {world_26792, Value(X_26795)}; call(G.lockAt_2484, undefined, t52759, uint32_t(2)); }); }); truthy(t52763) ? t52763 : ({ const Value t52761 = get(K_26788, NM(183), SITE(33195)); ({ const Value t52762[] = {Value(function(w3126, "", 1, {Value(X_26795)}, 2))}; invoke(t52761, NM(8), SITE(33196), t52762, uint32_t(1)); }); }); }))) {
continue;
}
Value o_26799 = get(get(K_26788, NM(110), SITE(33197)), NM(163), SITE(33198));
(void)({ Value t52766 = get(K_26788, NM(110), SITE(33200)); ({ const double t52765 = (num(o_26799) * (1.0 - (0.5 * num(({ const Value t52764[] = {Value((num(get(K_26788, NM(349), SITE(33199))) / 1.6))}; call(G.clamp_25, undefined, t52764, uint32_t(1)); }))))); set(t52766, NM(163), Value(t52765), SITE(33201)); t52765; }); });
if (equal(get(Q_26789, NM(9), SITE(33202)), TX(2091))) {
(void)({ const Value t52767[] = {K_26788, glue({TX(2142), Value(f3125(6.0, i_26794, Q_26789))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t52768 = K_26788; ({ const Value t52769[] = {Value(X_26795), Value(z_26793)}; invoke(t52768, NM(268), SITE(33203), t52769, uint32_t(2)); }); }), ({ const Value t52770 = K_26788; ({ const Value t52771[] = {({ const Value t52772 = world_26792; ({ const Value t52773[] = {Value(X_26795)}; invoke(t52772, NM(344), SITE(33204), t52773, uint32_t(1)); }); }), Value(z_26793)}; invoke(t52770, NM(269), SITE(33205), t52771, uint32_t(2)); }); }), Value(({ Value t52774 = get(K_26788, NM(166), SITE(33206)); (num(t52774) / num(add(Value(z_26793), get(K_26788, NM(257), SITE(33207))))); })), Value(function(w3127, "", 1, {Value(reinterpret_cast<uint64_t>(i_26794), 0), Q_26789}, 2))}; call(G.lay_5860, undefined, t52767, uint32_t(9)); });
} else {
if (equal(get(Q_26789, NM(9), SITE(33208)), TX(1766))) {
(void)({ const Value t52775[] = {K_26788, TX(2143), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t52776 = K_26788; ({ const Value t52777[] = {Value(X_26795), Value(z_26793)}; invoke(t52776, NM(268), SITE(33209), t52777, uint32_t(2)); }); }), ({ const Value t52778 = K_26788; ({ const Value t52779[] = {({ const Value t52780 = world_26792; ({ const Value t52781[] = {Value(X_26795)}; invoke(t52780, NM(344), SITE(33210), t52781, uint32_t(1)); }); }), Value(z_26793)}; invoke(t52778, NM(269), SITE(33211), t52779, uint32_t(2)); }); }), Value(({ Value t52782 = get(K_26788, NM(166), SITE(33212)); (num(t52782) / num(add(Value(z_26793), get(K_26788, NM(257), SITE(33213))))); })), Value(function(w3128, "", 1, {}, 2))}; call(G.lay_5860, undefined, t52775, uint32_t(9)); });
} else {
(void)({ const Value t52783[] = {K_26788, glue({TX(2144), Value(f3125(8.0, i_26794, Q_26789))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t52784 = K_26788; ({ const Value t52785[] = {Value(X_26795), Value(z_26793)}; invoke(t52784, NM(268), SITE(33214), t52785, uint32_t(2)); }); }), ({ const Value t52786 = K_26788; ({ const Value t52787[] = {({ const Value t52788 = world_26792; ({ const Value t52789[] = {Value(X_26795)}; invoke(t52788, NM(344), SITE(33215), t52789, uint32_t(1)); }); }), Value(z_26793)}; invoke(t52786, NM(269), SITE(33216), t52787, uint32_t(2)); }); }), Value(({ Value t52790 = get(K_26788, NM(166), SITE(33217)); (num(t52790) / num(add(Value(z_26793), get(K_26788, NM(257), SITE(33218))))); })), Value(function(w3129, "", 1, {Value(reinterpret_cast<uint64_t>(i_26794), 0), Q_26789}, 2))}; call(G.lay_5860, undefined, t52783, uint32_t(9)); });
}
}
(void)({ const Value t52791 = o_26799; set(get(K_26788, NM(110), SITE(33219)), NM(163), t52791, SITE(33220)); t52791; });
}
} }
}
return undefined;
}
// due 87197
Value f3152(Value seed2_26879, Value kind3_26880, Value time_26881) { Globals& G = *now_; 
Value q2_26882 = element(G.SKY2_2627, kind3_26880); Value k_26883 = element(G.NO_2628, kind3_26880); double n3_26884 = std::floor((num(time_26881) / num(get(q2_26882, NM(1603), SITE(33313))))); Value r_26885 = Value(function(w3153, "r", 1, {seed2_26879, k_26883, Value(n3_26884)}, 2));
if (({ Value t52921 = f3153(Value(0.0), seed2_26879, k_26883, n3_26884); less(t52921, get(q2_26882, NM(14), SITE(33314)), 1); })) {
return null;
}
Value last3_26886 = ({ Arr* t52922 = array(2); spread(t52922, get(q2_26882, NM(1252), SITE(33315))); t52922->push(f3153(Value(1.0), seed2_26879, k_26883, n3_26884)); const Value t52922r = call(G.mix_26, undefined, t52922->a, uint32_t(t52922->n)); keep(t52922); t52922r; }); double t_26887 = ({ double t52924 = ((num(time_26881) - (n3_26884 * num(get(q2_26882, NM(1603), SITE(33316))))) - 4.0); (t52924 - ({ Value t52923 = f3153(Value(2.0), seed2_26879, k_26883, n3_26884); (num(t52923) * ((num(get(q2_26882, NM(1603), SITE(33317))) - num(last3_26886)) - 8.0)); })); });
return (((t_26887 < 0.0) || less(Value(t_26887), last3_26886, 1)) ? null : made(SHAPE(493), {Value(n3_26884), Value(t_26887), last3_26886, Value((t_26887 / num(last3_26886))), r_26885}));
}
// dress3 89484
Value f3254(Value K_27783, Value o_27784, Value z_27785, Value H6_27786) { 
(void)f3217(K_27783, o_27784, z_27785, H6_27786);
if ((equal(get(o_27784, NM(117), SITE(34495)), TX(2184)) && !truthy(get(o_27784, NM(519), SITE(34496))))) {
{
double id2_27790 = ((std::fabs(num(({ const Value t54843 = get(o_27784, NM(1), SITE(34497)); truthy(t54843) ? t54843 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t54848 = ({ Value t54845 = get(o_27784, NM(64), SITE(34498)); (num(t54845) - (0.52 * num(({ const Value t54844 = get(o_27784, NM(96), SITE(34499)); truthy(t54844) ? t54844 : Value(1.0); })))); }); f2979(K_27783, Value(t54848), z_27785, ({ Obj* t54846 = object(8); copyInto(t54846, f2976(Value(id2_27790))); t54846->put(NM(117), Value(0.97)); t54846->put(NM(95), TX(2185)); t54846->put(NM(96), ({ const Value t54847 = get(o_27784, NM(96), SITE(34500)); truthy(t54847) ? t54847 : Value(1.0); })); t54846->put(NM(127), Value(0.0)); t54846->put(NM(129), Value(0.0)); t54846->put(NM(120), Value(0.0)); t54846->put(NM(1), Value(Jmod(id2_27790, 97.0))); Value{t54846}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_27784, NM(117), SITE(34501)), TX(2186))) {
return undefined;
}
double id_27787 = Jmod(std::fabs(num(({ const Value t54849 = get(o_27784, NM(1), SITE(34502)); truthy(t54849) ? t54849 : Value(0.0); }))), 97.0);
Value d_27788 = ({ const Value t54850 = get(o_27784, NM(96), SITE(34503)); truthy(t54850) ? t54850 : Value(1.0); }); double m3_27789 = ({ Value t54851 = get(K_27783, NM(166), SITE(34504)); (num(t54851) / num(add(z_27785, get(K_27783, NM(257), SITE(34505))))); });
if (!truthy(get(o_27784, NM(519), SITE(34506)))) {
for (Walk t54852(listed({Value((-0.42)), Value(0.4)})); t54852.next();) { Value x_27791 = t54852.now();
{
if ((less(x_27791, Value(0.0), 1) && (Jmod(id_27787, 3.0) == 0.0))) {
continue;
}
Value X_27792 = ({ Value t54853 = get(o_27784, NM(64), SITE(34507)); add(t54853, Value((num(d_27788) * (num(x_27791) - 0.1)))); });
(void)({ Value t54861 = ({ const Value t54854 = K_27783; ({ const Value t54855[] = {X_27792, z_27785}; invoke(t54854, NM(268), SITE(34508), t54855, uint32_t(2)); }); }); Value t54862 = ({ const Value t54856 = K_27783; ({ const Value t54857[] = {({ const Value t54858[] = {X_27792}; call(H6_27786, undefined, t54858, uint32_t(1)); }), z_27785}; invoke(t54856, NM(269), SITE(34509), t54857, uint32_t(2)); }); }); f3232(K_27783, t54861, t54862, m3_27789, made(SHAPE(513), {Value(({ double t54860 = (num(({ const Value t54859 = get(o_27784, NM(1), SITE(34510)); truthy(t54859) ? t54859 : Value(0.0); })) * 3.0); (t54860 + (less(x_27791, Value(0.0), 1) ? 1.0 : 0.0)); })), d_27788, TX(2185), Value(0.5)})); });
}
}
}
(void)f2319(K_27783, o_27784, z_27785, H6_27786, 0.0, Value(function(w3255, "", 2, {K_27783, o_27784}, 2)));
return undefined;
}
Value w3254(const Call& c) { (void)c;  return Value(f3254(c[0], c[1], c[2], c[3])); }
// function 91848
Value w3362(const Call& c) { (void)c;     Value v_28665 = c[0]; 
return Value((num(v_28665) * 0.86));
}
// function 93036
Value w3479(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_29424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_29412 = c.fn->held_()[1]; const Value P14_29415 = c.fn->held_()[2]; const Value d_29427 = c.fn->held_()[3]; const double k_29425 = num(c.fn->held_()[4]); const double y_29426 = num(c.fn->held_()[5]); const Value s2_29419 = c.fn->held_()[6];   
if (!truthy(q2_29424->v)) {
return undefined;
}
(void)({ const Value t58843[] = {K_29412, P14_29415, Value((((num(d_29427) * 4.5) * k_29425) - (0.8 * k_29425))), Value(((3.4 * k_29425) + y_29426)), Value((1.6 * k_29425)), Value((1.0 * k_29425)), ({ const Value t58844[] = {({ const Value t58845 = get(G.WORD_2798, NM(839), SITE(36569)); ({ const Value t58846[] = {Value(function(w3480, "", 1, {}, 2))}; invoke(t58845, NM(4), SITE(36570), t58846, uint32_t(1)); }); }), ({ const Value t58847[] = {s2_29419, q2_29424->v, add(d_29427, Value(2.0))}; call(G.hash_29, undefined, t58847, uint32_t(3)); })}; call(G.pickOf2_2856, undefined, t58844, uint32_t(2)); }), ({ Value t58849 = G.BAND_2788; element(t58849, ({ const Value t58848[] = {add(add(s2_29419, Value((num(q2_29424->v) * 2.0))), d_29427), Value(8.0)}; call(G.mod2_2855, undefined, t58848, uint32_t(2)); })); }), made(SHAPE(524), {Value(0.8)})}; call(G.plate3_2807, undefined, t58843, uint32_t(9)); });
if (less(q2_29424->v, Value(5.0), 0)) {
(void)({ const Value t58850[] = {K_29412, P14_29415, Value(((num(d_29427) * 2.4) * k_29425)), Value(((6.0 * k_29425) + y_29426)), Value((0.7 * k_29425)), Value((0.9 * k_29425)), TX(26)}; call(G.chochin_2814, undefined, t58850, uint32_t(7)); });
}
return undefined;
}
// function 93382
Value w3504(const Call& c) { (void)c;     Value __29686 = c[0]; Value k_29687 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_29687) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_29687) * 17.0) / 11.0))), Value(2.8)})});
}
// strollers 94738
Value f3541(Value K_29952) { Globals& G = *now_; 
Value t_29953 = ({ const Value t60368[] = {K_29952}; call(G.hourOf_2790, undefined, t60368, uint32_t(1)); }); double G15_29954 = 3.6; const Value t60369 = K_29952; needObject(t60369); Value c2_29955 = get(t60369, NM(110), SITE(37330)); Value world_29956 = get(t60369, NM(101), SITE(37331)); Value d_29957 = ({ const Value t60370[] = {K_29952}; call(G.dayOf2_2789, undefined, t60370, uint32_t(1)); }); bool dress7_29958 = less(get(get(K_29952, NM(102), SITE(37332)), NM(83), SITE(37333)), Value(0.1), 0);
double any2_29959 = 0.0;
for (Walk t60371(listed({get(K_29952, NM(99), SITE(37334)), get(K_29952, NM(64), SITE(37335)), get(K_29952, NM(100), SITE(37336))})); t60371.next();) { Value X_29960 = t60371.now();
if (truthy(({ Value t60376 = G.CROWD_2961; element(t60376, ({ Value t60373; t60373 = ({ const Value t60375 = ({ const Value t60374[] = {K_29952, X_29960}; call(G.lookAt2_2858, undefined, t60374, uint32_t(2)); }); if (t60375.none()) goto L60372; get(t60375, NM(70), SITE(37337)); }); L60372: t60373; })); }))) {
(void)(any2_29959 = 1.0);
}
}
if (!truthy(any2_29959)) {
return undefined;
}
{ double row7_29961 = 0.0;
for (; (row7_29961 < 3.0); (row7_29961 = (row7_29961 + 1.0))) {
{ double i_29962 = std::floor(((num(get(K_29952, NM(99), SITE(37338))) - 26.0) / G15_29954)); double e_29963 = std::ceil((num(add(get(K_29952, NM(100), SITE(37339)), Value(26.0))) / G15_29954));
for (; (i_29962 <= e_29963); (i_29962 = (i_29962 + 1.0))) {
{
double s2_29964 = ({ double t60379 = (i_29962 * 3.0); (t60379 + row7_29961); }); Value h4_29965 = ({ const Value t60380[] = {Value(s2_29964), Value(71.0)}; call(G.hash_29, undefined, t60380, uint32_t(2)); }); double X02_29966 = (num(({ double t60382 = i_29962; add(Value(t60382), ({ const Value t60381[] = {Value(s2_29964), Value(72.0)}; call(G.hash_29, undefined, t60381, uint32_t(2)); })); })) * G15_29954); Value look7_29967 = ({ Value t60384; t60384 = ({ const Value t60386 = ({ const Value t60385[] = {K_29952, Value(X02_29966)}; call(G.lookAt2_2858, undefined, t60385, uint32_t(2)); }); if (t60386.none()) goto L60383; get(t60386, NM(70), SITE(37340)); }); L60383: t60384; }); Value n3_29968 = element(G.CROWD_2961, look7_29967);
if (!truthy(n3_29968)) {
continue;
}
Value on13_29969 = ({ const Value t60387[] = {Value((((({ double t60392 = (num(n3_29968) * num(({ const Value t60389 = ({ const Value t60388 = element(G.BUSY_2963, look7_29967); truthy(t60388) ? t60388 : G.DAYTIME_2964; }); ({ const Value t60390[] = {t_29953}; call(t60389, undefined, t60390, uint32_t(1)); }); }))); (t60392 * (1.0 - (0.45 * num(({ const Value t60391[] = {Value((num(get(get(K_29952, NM(102), SITE(37341)), NM(83), SITE(37342))) * 2.0))}; call(G.clamp_25, undefined, t60391, uint32_t(1)); }))))); }) * 0.62) - num(h4_29965)) * 45.0))}; call(G.clamp_25, undefined, t60387, uint32_t(1)); });
if ((((((less(on13_29969, Value(0.02), 0) || less(({ const Value t60393 = world_29956; ({ const Value t60394[] = {Value((X02_29966 - 24.0))}; invoke(t60393, NM(380), SITE(37343), t60394, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t60395 = world_29956; ({ const Value t60396[] = {Value(X02_29966)}; invoke(t60395, NM(380), SITE(37344), t60396, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t60397 = world_29956; ({ const Value t60398[] = {Value((X02_29966 + 24.0))}; invoke(t60397, NM(380), SITE(37345), t60398, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t60400; t60400 = ({ const Value t60402 = ({ const Value t60401[] = {K_29952, Value((X02_29966 - 25.0))}; call(G.lookAt2_2858, undefined, t60401, uint32_t(2)); }); if (t60402.none()) goto L60399; get(t60402, NM(70), SITE(37346)); }); L60399: t60400; }))) || !truthy(({ Value t60404; t60404 = ({ const Value t60406 = ({ const Value t60405[] = {K_29952, Value((X02_29966 + 25.0))}; call(G.lookAt2_2858, undefined, t60405, uint32_t(2)); }); if (t60406.none()) goto L60403; get(t60406, NM(70), SITE(37347)); }); L60403: t60404; })))) {
continue;
}
double dir_29970 = (less(({ const Value t60407[] = {Value(s2_29964), Value(73.0)}; call(G.hash_29, undefined, t60407, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still11_29971 = less(({ const Value t60408[] = {Value(s2_29964), Value(74.0)}; call(G.hash_29, undefined, t60408, uint32_t(2)); }), Value(0.14), 0); const Value t60412 = listOf((still11_29971 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t60409[] = {get(K_29952, NM(105), SITE(37348)), Value((0.8 + (0.75 * num(({ const Value t60410[] = {Value(s2_29964), Value(75.0)}; call(G.hash_29, undefined, t60410, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t60411[] = {Value(s2_29964), Value(76.0)}; call(G.hash_29, undefined, t60411, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_2852, undefined, t60409, uint32_t(5)); }))); Value u_29972 = element(t60412, 0.0); Value a2_29973 = element(t60412, 1.0);
if (((num(a2_29973) * num(on13_29969)) < 0.03)) {
continue;
}
Value g_29974 = get(c2_29955, NM(163), SITE(37349)); double z_29975 = ({ double t60414 = (46.2 - (row7_29961 * 1.35)); (t60414 + (0.5 * num(({ const Value t60413[] = {Value(s2_29964), Value(77.0)}; call(G.hash_29, undefined, t60413, uint32_t(2)); })))); }); double X_29976 = (X02_29966 + (dir_29970 * num(u_29972))); bool pair3_29977 = (!still11_29971 && less(({ const Value t60415[] = {Value(s2_29964), Value(78.0)}; call(G.hash_29, undefined, t60415, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t60416 = ((num(g_29974) * num(a2_29973)) * num(on13_29969)); set(c2_29955, NM(163), Value(t60416), SITE(37350)); t60416; });

if (pair3_29977) {
(void)f3542((X_29976 - (dir_29970 * 0.75)), (s2_29964 + 50021.0), still11_29971, u_29972, look7_29967, dress7_29958, t_29953, K_29952, z_29975, d_29957, dir_29970);
}
(void)f3542(X_29976, s2_29964, still11_29971, u_29972, look7_29967, dress7_29958, t_29953, K_29952, z_29975, d_29957, dir_29970);
(void)({ const Value t60417 = g_29974; set(c2_29955, NM(163), t60417, SITE(37351)); t60417; });
}
} }
} }
return undefined;
}
// fill 97105
Value w3565(const Call& c) { (void)c; Value self = c.self;  const Value own8_30044 = c.fn->held_()[0]; Box* told4_30048 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_30040 = c.fn->held_()[3]; const Value Y_30041 = c.fn->held_()[4]; const Value out8_30043 = c.fn->held_()[5]; Box* n3_30049 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_30125 = c[0]; Value r_30126 = c[1]; 
(void)({ const Value t60700 = get(own8_30044, NM(143), SITE(37514)); ({ const Value t60701[] = {self, argumentsOf(c)}; invoke(t60700, NM(1641), SITE(37515), t60701, uint32_t(2)); }); });
if (truthy(({ const Value t60702 = q2_30125; !truthy(t60702) ? t60702 : Value(equal(Value(kindOf(q2_30125)), TX(200))); }))) {
return undefined;
}
if (truthy(told4_30048->v)) {
return undefined;
}
(void)(told4_30048->v = Value(true));
for (Walk t60703(subs_30046->v); t60703.next();) { Value l_30127 = t60703.now();
(void)f3553(l_30127, self, X_30040, Y_30041, out8_30043, n3_30049);
}
return undefined;
}
// css11 98705
Value f3684(Value q2_31020, Value tone3_30993) { 
const Value t61928 = listOf(({ const Value t61927[] = {q2_31020}; call(tone3_30993, undefined, t61927, uint32_t(1)); })); Value r_31021 = element(t61928, 0.0); Value g_31022 = element(t61928, 1.0); Value b_31023 = element(t61928, 2.0);
return glue({TX(2366), Value(double(i32(num(r_31021)) | i32(0.0))), TX(25), Value(double(i32(num(g_31022)) | i32(0.0))), TX(25), Value(double(i32(num(b_31023)) | i32(0.0))), TX(76)});
}
// ring5 102288
Value w3818(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_31775 = c.fn->held_()[0]; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_31782 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_31783 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_31757 = c.fn->held_()[5]; Box* at14_31781 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_31880 = c[0]; Value y02_31881 = c[1]; Value y12_31882 = c[2]; Value c2_31883 = c[3]; 
double N8_31884 = 12.0; double x_31885 = (num(({ Value t63780 = get(s2_31775, NM(304), SITE(39512)); add(t63780, get(s2_31775, NM(610), SITE(39513))); })) / 2.0); Value z_31886 = add(B12_31787->v, Value((num(D9_31788->v) / 2.0)));
{ double e_31887 = 0.0;
for (; (e_31887 < N8_31884); (e_31887 = (e_31887 + 1.0))) {
{
double a2_31888 = ((e_31887 / N8_31884) * 6.2832); double b_31889 = (((e_31887 + 1.0) / N8_31884) * 6.2832); Value n3_31891 = f3831(Value(std::sin(((a2_31888 + b_31889) / 2.0))), 0.0, (-std::cos(((a2_31888 + b_31889) / 2.0))), ex_31782, eb_31783);
(void)({ Value t63782 = listed({f3819(a2_31888, y02_31881, x_31885, w_31880, z_31886), f3819(b_31889, y02_31881, x_31885, w_31880, z_31886), f3819(b_31889, y12_31882, x_31885, w_31880, z_31886), f3819(a2_31888, y12_31882, x_31885, w_31880, z_31886)}); f3834(t63782, G.PLAIN4_3237, c2_31883, n3_31891, undefined, undefined, V3_31757, at14_31781); });
}
} }
return undefined;
}
// at14 102772
Value f3905(Value x_32351, Value b_32352, Value X_32306, Value ex_32312, Value eb_32313, Value Z6_32307) { 
return listed({({ Value t64369 = add(X_32306, Value((num(element(ex_32312, 0.0)) * num(x_32351)))); add(t64369, Value((num(element(eb_32313, 0.0)) * num(b_32352)))); }), ({ Value t64370 = add(Z6_32307, Value((num(element(ex_32312, 1.0)) * num(x_32351)))); add(t64370, Value((num(element(eb_32313, 1.0)) * num(b_32352)))); })});
}
// X 104222
double f4053(double i2_33288, double s0_33251, Value l_33263, Value P14_33246) { 
return ({ Value t65859 = add(Value(s0_33251), get(element(l_33263, i2_33288), NM(64), SITE(40981))); (num(t65859) - num(get(element(P14_33246, 0.0), NM(64), SITE(40982)))); });
}
// function 106354
Value w4085(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_33449 = c.fn->held_()[0]; const Value from3_33445 = c.fn->held_()[1]; const Value len_33444 = c.fn->held_()[2]; const Value turn4_33453 = c.fn->held_()[3]; const Value W8_33441 = c.fn->held_()[4]; const double reach6_33452 = num(c.fn->held_()[5]); const Value X_33442 = c.fn->held_()[6];  Value y_33476 = c[0]; 
return Value(({ Value t66044 = f4083(y_33476, 1.0, from3_33445, len_33444, corner4_33449, turn4_33453, W8_33441, reach6_33452, X_33442); Jmax(num(t66044), (truthy(corner4_33449) ? ({ Value t66043 = ({ const Value t66041[] = {corner4_33449, y_33476}; call(G.round8_3402, undefined, t66041, uint32_t(2)); }); (num(t66043) * num(({ const Value t66042 = get(corner4_33449, NM(464), SITE(41070)); !t66042.none() ? t66042 : element(element(get(corner4_33449, NM(6), SITE(41071)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 106361
Value w4091(const Call& c) { (void)c;     Value q2_33486 = c[0]; 
return Value(less(q2_33486, Value(0.0), 3));
}
// P14 106380
Value f4101(Value y_33538, Value trim__33524, Value two6_33510, Value body__33523) { 
return (truthy(({ const Value t66278 = trim__33524; !truthy(t66278) ? t66278 : Value(less(y_33538, two6_33510, 1)); })) ? trim__33524 : body__33523);
}
// draw 106566
Value w4130(const Call& c) { (void)c;   const Value o_33722 = c.fn->held_()[0]; const Value A3_33729 = c.fn->held_()[1];  Value c2_33732 = c[0]; Value k_33733 = c[1]; 
(void)({ const Value t66358 = c2_33732; invoke(t66358, NM(54), SITE(41255), nullptr, uint32_t(0)); });
(void)({ Value t66359 = get(o_33722, NM(1377), SITE(41256)); double t66360 = (((-num(get(A3_33729, NM(514), SITE(41257)))) * 100.0) * num(k_33733)); double t66361 = (100.0 * num(k_33733)); f1587(c2_33732, t66359, Value(t66360), Value(0.0), Value(t66361), made(SHAPE(619), {Value(1.0), get(o_33722, NM(237), SITE(41258)), Value(function(w4131, "tone", 1, {}, 2)), TX(288), Value(!truthy(get(o_33722, NM(519), SITE(41259)))), Value(2.0)})); });
(void)({ const Value t66362 = c2_33732; invoke(t66362, NM(61), SITE(41260), nullptr, uint32_t(0)); });
return undefined;
}
// face4 106936
Value w4204(const Call& c) { Globals& G = *now_; (void)c;   const Value open10_34057 = c.fn->held_()[0]; const Value E2_33818 = c.fn->held_()[1]; const Value len_33829 = c.fn->held_()[2]; const Value big3_33821 = c.fn->held_()[3]; const Value side7_33817 = c.fn->held_()[4]; Box* trim_33820 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_34043 = c.fn->held_()[6]; const Value Hd_33846 = c.fn->held_()[7]; const double zH_33848 = num(c.fn->held_()[8]); const Value uH_33853 = c.fn->held_()[9]; const Value put5_33867 = c.fn->held_()[10]; const Value pz_34054 = c.fn->held_()[11]; const Value py2_34055 = c.fn->held_()[12]; const Value V3_33866 = c.fn->held_()[13]; const double tw_33833 = num(c.fn->held_()[14]); const double kE_33835 = num(c.fn->held_()[15]); const double S37_33823 = num(c.fn->held_()[16]); const double sideY_33832 = num(c.fn->held_()[17]); const double th_33834 = num(c.fn->held_()[18]); const double TT_33825 = num(c.fn->held_()[19]); const double kS_33831 = num(c.fn->held_()[20]);  Value a2_34123 = c[0]; Value b_34124 = c[1]; Value c__34125 = c[2]; Value d_34126 = c[3]; Value na_34127 = c[4]; Value nb_34128 = c[5]; Value nc_34129 = c[6]; Value nd_34130 = c[7]; Value sx_34131 = c[8]; 
Value N8_34132 = ({ const Value t67336[] = {listed({({ Value t67339 = ({ Value t67338 = ({ Value t67337 = element(na_34127, 0.0); add(t67337, element(nb_34128, 0.0)); }); add(t67338, element(nc_34129, 0.0)); }); add(t67339, element(nd_34130, 0.0)); }), ({ Value t67342 = ({ Value t67341 = ({ Value t67340 = element(na_34127, 1.0); add(t67340, element(nb_34128, 1.0)); }); add(t67341, element(nc_34129, 1.0)); }); add(t67342, element(nd_34130, 1.0)); }), ({ Value t67345 = ({ Value t67344 = ({ Value t67343 = element(na_34127, 2.0); add(t67343, element(nb_34128, 2.0)); }); add(t67344, element(nc_34129, 2.0)); }); add(t67345, element(nd_34130, 2.0)); })})}; call(G.norm_3407, undefined, t67336, uint32_t(1)); }); double s2_34133 = std::fabs(num(element(N8_34132, 0.0))); double back5_34134 = (-num(element(N8_34132, 2.0))); Value fore2_34135 = element(N8_34132, 2.0); double y_34136 = (num(({ Value t67348 = ({ Value t67347 = ({ Value t67346 = element(a2_34123, 1.0); add(t67346, element(b_34124, 1.0)); }); add(t67347, element(c__34125, 1.0)); }); add(t67348, element(d_34126, 1.0)); })) / 4.0); Value free4_34137 = ({ const Value t67351 = ({ const Value t67349 = lengthOf(open10_34057, SITE(41782)); !truthy(t67349) ? t67349 : Value((s2_34133 > 0.35)); }); !truthy(t67351) ? t67351 : f4202((num(({ Value t67350 = element(a2_34123, 2.0); add(t67350, element(c__34125, 2.0)); })) / 2.0), y_34136, open10_34057); });
double k_34138 = 0.0; Value f3_34139 = undefined; double mode_34140 = 0.0;
double zm_34141 = (num(({ Value t67352 = element(a2_34123, 2.0); add(t67352, element(c__34125, 2.0)); })) / 2.0); Value g_34142 = get(E2_33818, NM(1734), SITE(41783)); double turn4_34143 = (truthy(({ const Value t67366 = ({ const Value t67365 = ({ const Value t67364 = ({ const Value t67363 = ({ const Value t67362 = g_34142; !truthy(t67362) ? t67362 : Value(less(Value(zm_34141), element(({ const Value t67360 = get(g_34142, NM(6), SITE(41787)); ({ const Value t67361[] = {Value((-1.0))}; invoke(t67360, NM(6), SITE(41788), t67361, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t67363) ? t67363 : Value(less(Value(y_34136), element(get(g_34142, NM(33), SITE(41789)), 0.0), 1)); }); !truthy(t67364) ? t67364 : Value(less(Value(y_34136), element(get(g_34142, NM(33), SITE(41790)), 1.0), 0)); }); !truthy(t67365) ? t67365 : Value(less(element(N8_34132, 1.0), Value(0.92), 0)); }); !truthy(t67366) ? t67366 : Value(less(fore2_34135, Value(0.5), 0)); })) ? ((({ double t67359 = std::fabs(({ Value t67357 = ({ const Value t67353[] = {get(g_34142, NM(6), SITE(41784)), Value(({ Value t67354 = element(a2_34123, 2.0); Jmax(num(t67354), num(element(c__34125, 2.0))); }))}; call(G.line4_3406, undefined, t67353, uint32_t(2)); }); (num(t67357) - num(({ const Value t67355[] = {get(g_34142, NM(6), SITE(41785)), Value(({ Value t67356 = element(a2_34123, 2.0); Jmin(num(t67356), num(element(c__34125, 2.0))); }))}; call(G.line4_3406, undefined, t67355, uint32_t(2)); }))); })); (t67359 > (std::fabs(({ Value t67358 = element(a2_34123, 2.0); (num(t67358) - num(element(c__34125, 2.0))); })) * 0.85)); }) || less(Value(zm_34141), element(element(get(g_34142, NM(6), SITE(41786)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn4_34143)) {
{
(void)(f3_34139 = ((turn4_34143 == 1.0) ? Value(function(w4205, "", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)) : Value(function(w4206, "", 1, {Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2))));
(void)(mode_34140 = ((turn4_34143 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t67367 = free4_34137; !truthy(t67367) ? t67367 : Value((s2_34133 > Jmax(back5_34134, num(fore2_34135)))); }))) {
{
(void)(k_34138 = (({ Value t67368 = get(free4_34137, NM(0), SITE(41791)); less(t67368, Value((num(len_33829) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_34139 = Value(function(w4207, "f3", 0, {}, 2)));
}
} else {
if ((((s2_34133 > Jmax(back5_34134, num(fore2_34135))) && (s2_34133 > (truthy(({ const Value t67369 = big3_33821; !truthy(t67369) ? t67369 : lengthOf(open10_34057, SITE(41792)); })) ? 0.62 : 0.35))) && !f4200((num(({ Value t67370 = element(a2_34123, 2.0); add(t67370, element(c__34125, 2.0)); })) / 2.0), y_34136, pz_34054, py2_34055))) {
(void)(f3_34139 = Value(function(w4208, "f3", 1, {Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2)));
} else {
if (less(Value(back5_34134), (less(Value(y_34136), add(({ const Value t67372 = get(E2_33818, NM(636), SITE(41794)); truthy(t67372) ? t67372 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t67371 = get(E2_33818, NM(620), SITE(41793)); truthy(t67371) ? t67371 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_34139 = Value(function(w4209, "f3", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)));
(void)(mode_34140 = 1.0);
}
} else {
if ((less(fore2_34135, Value((less(Value(y_34136), add(({ const Value t67373 = get(E2_33818, NM(636), SITE(41795)); truthy(t67373) ? t67373 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_34135, Value((num(element(N8_34132, 1.0)) * 0.9)), 1) || less(Value(y_34136), add(({ const Value t67374 = get(E2_33818, NM(636), SITE(41796)); truthy(t67374) ? t67374 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_34139 = Value(function(w4210, "f3", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)));
(void)(mode_34140 = 2.0);
}
} else {
{
(void)(k_34138 = (truthy(({ const Value t67381 = ({ const Value t67379 = get(side7_33817, NM(248), SITE(41799)); !truthy(t67379) ? t67379 : Value((y_34136 < (num(({ const Value t67378 = get(E2_33818, NM(636), SITE(41800)); truthy(t67378) ? t67378 : Value(90.0); })) * 0.62))); }); truthy(t67381) ? t67381 : Value(less(Value(y_34136), ({ const Value t67380 = get(E2_33818, NM(238), SITE(41801)); truthy(t67380) ? t67380 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t67377 = trim_33820->v; !truthy(t67377) ? t67377 : Value(less(Value(y_34136), ({ const Value t67376 = ({ const Value t67375 = get(E2_33818, NM(477), SITE(41797)); truthy(t67375) ? t67375 : get(E2_33818, NM(636), SITE(41798)); }); truthy(t67376) ? t67376 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_34139 = Value(function(w4211, "f3", 0, {}, 2)));
if (truthy(({ const Value t67387 = ({ const Value t67384 = bay4_34043; !truthy(t67384) ? t67384 : Value(({ double t67383 = (num(({ Value t67382 = element(a2_34123, 2.0); add(t67382, element(c__34125, 2.0)); })) / 2.0); (t67383 > (num(element(bay4_34043, 0.0)) - 2.0)); })); }); !truthy(t67387) ? t67387 : Value(({ double t67386 = (num(({ Value t67385 = element(a2_34123, 2.0); add(t67385, element(c__34125, 2.0)); })) / 2.0); less(Value(t67386), element(bay4_34043, 1.0), 0); })); }))) {
(void)(k_34138 = 4.0);
}
if (truthy(({ const Value t67392 = ({ const Value t67388 = Hd_33846; !truthy(t67388) ? t67388 : Value((k_34138 < 3.0)); }); !truthy(t67392) ? t67392 : Value((({ Value t67389 = element(a2_34123, 2.0); Value t67390 = element(b_34124, 2.0); Value t67391 = element(c__34125, 2.0); Jmin(Jmin(Jmin(num(t67389), num(t67390)), num(t67391)), num(element(d_34126, 2.0))); }) > (zH_33848 - 4.0))); }))) {
{
(void)(k_34138 = (truthy(({ const Value t67394 = trim_33820->v; !truthy(t67394) ? t67394 : Value(less(Value(y_34136), ({ const Value t67393 = get(E2_33818, NM(477), SITE(41802)); truthy(t67393) ? t67393 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_34139 = uH_33853);
}
}
}
}
}
}
}
}
(void)({ sx_34131; undefined; });
Value T4_34144 = listed({listed({a2_34123, na_34127}), listed({b_34124, nb_34128}), listed({c__34125, nc_34129}), listed({a2_34123, na_34127}), listed({c__34125, nc_34129}), listed({d_34126, nd_34130})});
for (Walk t67395((less(sx_34131, Value(0.0), 1) ? T4_34144 : ({ const Value t67397 = T4_34144; invoke(t67397, NM(187), SITE(41803), nullptr, uint32_t(0)); }))); t67395.next();) { const Value t67396 = listOf(t67395.now()); Value p_34150 = element(t67396, 0.0); Value q2_34151 = element(t67396, 1.0);
(void)({ Value t67399 = ({ const Value t67398[] = {p_34150}; call(f3_34139, undefined, t67398, uint32_t(1)); }); double t67400 = k_34138; f4187(p_34150, t67399, Value(t67400), Value(mode_34140), q2_34151, V3_33866, len_33829); });
}
return undefined;
}
// f3 106998
Value w4218(const Call& c) { (void)c;   const double kS_33831 = num(c.fn->held_()[0]); const double S37_33823 = num(c.fn->held_()[1]); const double sideY_33832 = num(c.fn->held_()[2]); const double TT_33825 = num(c.fn->held_()[3]);  Value p_34192 = c[0]; 
return ({ Value t67453 = element(p_34192, 2.0); f4185(t67453, element(p_34192, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); });
}
// function 107072
Value w4240(const Call& c) { (void)c;   const Value q2_34251 = c.fn->held_()[0]; const Value ring5_34050 = c.fn->held_()[1]; const Value nor_34053 = c.fn->held_()[2];  const Value t67502 = listOf(c[0]); Value a2_34256 = element(t67502, 0.0); Value b_34257 = element(t67502, 1.0); 
return made(SHAPE(614), {({ const Value t67503[] = {element(element(ring5_34050, a2_34256), b_34257)}; call(q2_34251, undefined, t67503, uint32_t(1)); }), ({ const Value t67504[] = {element(element(nor_34053, a2_34256), b_34257)}; call(q2_34251, undefined, t67504, uint32_t(1)); })});
}
// function 107532
Value w4320(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34702 = c.fn->held_()[0]; const Value v_34703 = c.fn->held_()[1]; const Value q2_34686 = c.fn->held_()[2]; const double at14_34707 = num(c.fn->held_()[3]);   
(void)({ const Value t67959[] = {P14_34702, Value((num(element(v_34703, 1.0)) * 0.5)), add(element(v_34703, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3424, undefined, t67959, uint32_t(5)); });
if (truthy(get(q2_34686, NM(1762), SITE(42051)))) { (void)({ const Value t67960 = q2_34686; ({ const Value t67961[] = {P14_34702}; invoke(t67960, NM(1762), SITE(42052), t67961, uint32_t(1)); }); });
 } else { (void)({ Value t67963 = ({ const Value t67962[] = {element(v_34703, 0.0), element(v_34703, 2.0), Value(0.62)}; call(G.I_3411, undefined, t67962, uint32_t(3)); }); Value t67964 = ({ 0.0; undefined; }); f4323(P14_34702, Value((at14_34707 * 1.06)), t67963, 1.0, TX(2434), t67964, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// at14 124570
Value f4371(double u_34974, double v_34975, double S37_34971, double C4_34972) { 
return glue({({ const Value t68912 = Value(((30.0 + (S37_34971 * u_34974)) + (C4_34972 * v_34975))); ({ const Value t68913[] = {Value(1.0)}; invoke(t68912, NM(157), SITE(42449), t68913, uint32_t(1)); }); }), TX(25), ({ const Value t68914 = Value((((-13.0) + (C4_34972 * u_34974)) - (S37_34971 * v_34975))); ({ const Value t68915[] = {Value(1.0)}; invoke(t68914, NM(157), SITE(42450), t68915, uint32_t(1)); }); })});
}
// function 134318
Value w4452(const Call& c) { (void)c;   const Value x_35505 = c.fn->held_()[0]; const Value P14_35520 = c.fn->held_()[1];  Value p_35537 = c[0]; Value n4_35538 = c[1]; 
return ({ const Value t69840 = x_35505; const Value t69841 = element(t69840, (truthy(n4_35538) ? TX(89) : TX(90))); ({ Arr* t69842 = array(1); spread(t69842, ({ Arr* t69843 = array(1); spread(t69843, p_35537); const Value t69843r = call(P14_35520, undefined, t69843->a, uint32_t(t69843->n)); keep(t69843); t69843r; })); const Value t69842r = call(t69841, t69840, t69842->a, uint32_t(t69842->n)); keep(t69842); t69842r; }); });
}
// function 139120
Value w4506(const Call& c) { (void)c;   const Value said_35789 = c.fn->held_()[0];  Value b_35815 = c[0]; Value i_35816 = c[1]; 
return ({ Arr* t70348 = array(2); spread(t70348, b_35815); t70348->push(made(SHAPE(655), {element(said_35789, i_35816), Value(true)})); Value{t70348}; });
}
// function 143494
Value w4612(const Call& c) { (void)c;     Value x_36258 = c[0]; 
return Value(!equal(x_36258, TX(2594)));
}
// prize 144049
Value f4661(Value s2_36382, Value v_36383, Value what_36384, Value bonus_36385) { Globals& G = *now_; if (missing(what_36384)) what_36384 = TX(2815); if (missing(bonus_36385)) bonus_36385 = Value(true); 
(void)(v_36383 = Value(Jround(({ double t71668 = ({ Value t71663 = v_36383; (num(t71663) * num((truthy(bonus_36385) ? ({ Value t71662 = G.LEVELPAY_4373; element(t71662, get(s2_36382, NM(401), SITE(44577))); }) : Value(1.0)))); }); (t71668 * (truthy(({ const bool t71667 = equal(what_36384, TX(2815)); !t71667 ? Value(t71667) : ({ Value t71665; t71665 = ({ const Value t71666 = get(s2_36382, NM(1934), SITE(44578)); if (t71666.none()) goto L71664; get(t71666, NM(1845), SITE(44579)); }); L71664: t71665; }); })) ? G.CLUTCHPAY_4376 : 1.0)); }))));
if (truthy(({ const Value t71672 = ({ Value t71670; t71670 = ({ const Value t71671 = get(s2_36382, NM(1934), SITE(44580)); if (t71671.none()) goto L71669; get(t71671, NM(14), SITE(44581)); }); L71669: t71670; }); !truthy(t71672) ? t71672 : Value(equal(what_36384, TX(2815))); }))) {
(void)(v_36383 = Value(Jround(({ Value t71673 = v_36383; (num(t71673) * num(get(get(s2_36382, NM(1934), SITE(44582)), NM(14), SITE(44583)))); }))));
}
(void)f4660(s2_36382, v_36383, what_36384);
if (truthy(({ const Value t71677 = ({ const Value t71674 = get(s2_36382, NM(1887), SITE(44584)); !truthy(t71674) ? t71674 : Value(less(v_36383, Value(0.0), 1)); }); !truthy(t71677) ? t71677 : ({ const Value t71675 = listed({TX(2815), TX(2816)}); ({ const Value t71676[] = {what_36384}; invoke(t71675, NM(249), SITE(44585), t71676, uint32_t(1)); }); }); }))) {
{
double q2_36386 = ({ Value t71678 = get(get(s2_36382, NM(1887), SITE(44586)), NM(37), SITE(44587)); Jmin(num(t71678), Jround((num(v_36383) * 0.3))); });
(void)({ const Value t71679 = get(s2_36382, NM(1887), SITE(44588)); const Value t71681 = get(t71679, NM(37), SITE(44589)); const double t71682 = (num(t71681) - q2_36386); set(t71679, NM(37), Value(t71682), SITE(44590)); t71682; });
(void)f4660(s2_36382, Value((-q2_36386)), TX(2817));
if (less(get(get(s2_36382, NM(1887), SITE(44591)), NM(37), SITE(44592)), Value(0.0), 2)) {
{
(void)({ const Value t71683 = null; set(s2_36382, NM(1887), t71683, SITE(44593)); t71683; });
(void)({ const Value t71684[] = {s2_36382, TX(2818)}; call(G.note_4400, undefined, t71684, uint32_t(2)); });
}
}
}
}
return v_36383;
}
// function 145677
Value w4755(const Call& c) { Globals& G = *now_; (void)c;     Value c2_36734 = c[0]; 
return ({ const Value t72820 = get(get(G.GROUPS2_4372, NM(1919), SITE(45554)), NM(1375), SITE(45555)); ({ const Value t72821[] = {get(c2_36734, NM(92), SITE(45556))}; invoke(t72820, NM(249), SITE(45557), t72821, uint32_t(1)); }); });
}
// function 146562
Value w4842(const Call& c) { (void)c;   const Value car3_37043 = c.fn->held_()[0];  Value l_37046 = c[0]; 
return f4841(get(l_37046, NM(910), SITE(47111)));
}
// function 146588
Value w4862(const Call& c) { (void)c;     Value g_37090 = c[0]; 
return ({ const Value t74443 = get(g_37090, NM(1865), SITE(47259)); ({ const Value t74444[] = {TX(3405)}; invoke(t74443, NM(331), SITE(47260), t74444, uint32_t(1)); }); });
}
// function 148545
Value w5010(const Call& c) { (void)c;   const Value x_37640 = c.fn->held_()[0]; const Value y_37638 = c.fn->held_()[1]; const bool old3_37637 = truthy(c.fn->held_()[2]); const Value i1_37623 = c.fn->held_()[3]; const Value i2_37624 = c.fn->held_()[4];  Value p_37644 = c[0]; 
(void)({ const Value t75627 = p_37644; ({ const Value t75628[] = {x_37640, Value(0.0), Value(function(w5011, "", 1, {y_37638}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t75627, NM(410), SITE(48025), t75628, uint32_t(6)); }); });
(void)({ const Value t75629 = p_37644; ({ const Value t75630[] = {x_37640, y_37638, Value(function(w5012, "", 1, {Value(old3_37637), i1_37623, i2_37624}, 2))}; invoke(t75629, NM(410), SITE(48026), t75630, uint32_t(3)); }); });
return undefined;
}
// function 149930
Value w5128(const Call& c) { Globals& G = *now_; (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38064 = c[0]; 
for (Walk t76825(listed({Value(0.04), Value(2.12)})); t76825.next();) { Value a2_38065 = t76825.now();
(void)({ const Value t76826 = p2_38064; ({ const Value t76827[] = {a2_38065, Value(0.0), Value(0.05), Value(2.05), ({ const Value t76828[] = {TX(1643)}; call(dim10_37963, undefined, t76828, uint32_t(1)); })}; invoke(t76826, NM(108), SITE(48634), t76827, uint32_t(5)); }); });
}
(void)({ const Value t76829 = p2_38064; ({ const Value t76830[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t76831[] = {TX(3907)}; call(dim10_37963, undefined, t76831, uint32_t(1)); })}; invoke(t76829, NM(584), SITE(48635), t76830, uint32_t(2)); }); });
{ double a2_38066 = (-0.1);
for (; (a2_38066 < 2.2); (void)(a2_38066 = (a2_38066 + 0.3))) {
(void)({ const Value t76833 = p2_38064; ({ const Value t76834[] = {listed({listed({Value(a2_38066), Value(1.98)}), listed({Value((a2_38066 + 0.3)), Value(1.98)}), listed({Value((a2_38066 + 0.15)), Value(1.84)})}), ({ const Value t76835[] = {TX(3907)}; call(dim10_37963, undefined, t76835, uint32_t(1)); }), G.INK12_4702, Value(0.008)}; invoke(t76833, NM(584), SITE(48636), t76834, uint32_t(4)); }); });
} }
(void)({ const Value t76836 = p2_38064; ({ const Value t76837[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t76838[] = {TX(3908)}; call(dim10_37963, undefined, t76838, uint32_t(1)); })}; invoke(t76836, NM(108), SITE(48637), t76837, uint32_t(5)); }); });
for (Walk t76839(listed({Value(0.45), Value(1.6)})); t76839.next();) { Value a2_38067 = t76839.now();
(void)({ const Value t76840 = p2_38064; ({ const Value t76841[] = {listed({listed({a2_38067, Value(0.0)}), listed({a2_38067, Value(0.72)})}), ({ const Value t76842[] = {TX(1618)}; call(dim10_37963, undefined, t76842, uint32_t(1)); }), Value(0.03)}; invoke(t76840, NM(168), SITE(48638), t76841, uint32_t(3)); }); });
}
(void)({ const Value t76843 = p2_38064; ({ const Value t76844[] = {Value(1.2), Value(0.77), Value(function(w5129, "", 1, {}, 2))}; invoke(t76843, NM(410), SITE(48639), t76844, uint32_t(3)); }); });
(void)({ const Value t76845 = p2_38064; ({ const Value t76846[] = {Value(0.8), Value(0.77), Value(function(w5130, "", 1, {}, 2))}; invoke(t76845, NM(410), SITE(48640), t76846, uint32_t(3)); }); });
(void)({ const Value t76847 = p2_38064; ({ const Value t76848[] = {Value(1.75), Value(0.31), Value(function(w5131, "", 1, {dim10_37963}, 2))}; invoke(t76847, NM(410), SITE(48641), t76848, uint32_t(3)); }); });
return undefined;
}
// function 150667
Value w5183(const Call& c) { (void)c;     Value p3_38208 = c[0]; 
(void)({ const Value t77373 = p3_38208; ({ const Value t77374[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(3790), Value(1.0), Value(0.008)}; invoke(t77373, NM(108), SITE(48927), t77374, uint32_t(7)); }); });
(void)({ const Value t77375 = p3_38208; ({ const Value t77376[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1607), Value(1.0), Value(0.008)}; invoke(t77375, NM(108), SITE(48928), t77376, uint32_t(7)); }); });
(void)({ const Value t77377 = p3_38208; ({ const Value t77378[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4027), Value(0.0)}; invoke(t77377, NM(108), SITE(48929), t77378, uint32_t(6)); }); });
return undefined;
}
// function 150956
Value w5206(const Call& c) { (void)c;     Value p2_38260 = c[0]; 
(void)({ const Value t77530 = p2_38260; ({ const Value t77531[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4075)}; invoke(t77530, NM(108), SITE(49030), t77531, uint32_t(5)); }); });
(void)({ const Value t77532 = p2_38260; ({ const Value t77533[] = {TX(4076), Value(0.08), Value(0.055), Value(0.034), TX(3813)}; invoke(t77532, NM(104), SITE(49031), t77533, uint32_t(5)); }); });
(void)({ const Value t77534 = p2_38260; ({ const Value t77535[] = {TX(4077), Value(0.08), Value(0.03), Value(0.014), TX(3990)}; invoke(t77534, NM(104), SITE(49032), t77535, uint32_t(5)); }); });
(void)({ const Value t77536 = p2_38260; ({ const Value t77537[] = {TX(4078), Value(0.08), Value(0.01), Value(0.014), TX(3990)}; invoke(t77536, NM(104), SITE(49033), t77537, uint32_t(5)); }); });
return undefined;
}
// fx 152033
Value w5317(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_38595 = truthy(c.fn->held_()[0]); const Value G15_38586 = c.fn->held_()[1]; const Value d_38584 = c.fn->held_()[2]; const Value t_38594 = c.fn->held_()[3]; const double t1_38589 = num(c.fn->held_()[4]); const double x02_38591 = num(c.fn->held_()[5]);  Value x_38605 = c[0]; Value V3_38606 = c[1]; 
if (run9_38595) {
(void)({ const Value t78257[] = {x_38605, V3_38606, G15_38586, get(d_38584, NM(92), SITE(49438)), t_38594, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_4789, undefined, t78257, uint32_t(8)); });
}
if (truthy(({ const Value t78258[] = {t_38594, Value(t1_38589), Value((t1_38589 + 0.4))}; call(G.on6_4774, undefined, t78258, uint32_t(3)); }))) {
(void)({ const Value t78259[] = {x_38605, ({ const Value t78260 = V3_38606; ({ const Value t78261[] = {Value(x02_38591)}; invoke(t78260, NM(90), SITE(49439), t78261, uint32_t(1)); }); }), Value(({ Value t78262 = get(V3_38606, NM(33), SITE(49440)); (num(t78262) - (0.05 * num(get(V3_38606, NM(117), SITE(49441))))); })), get(V3_38606, NM(117), SITE(49442)), t_38594, Value(12.0), Value(0.5)}; call(G.sparks2_4593, undefined, t78259, uint32_t(7)); });
}
if (truthy(({ const Value t78263[] = {t_38594, Value((t1_38589 - 0.05)), Value((t1_38589 + 1.1))}; call(G.on6_4774, undefined, t78263, uint32_t(3)); }))) {
{
double q2_38607 = (((num(t_38594) - t1_38589) + 0.05) / 1.15);
(void)({ Value t78267 = ({ const Value t78264 = V3_38606; ({ const Value t78265[] = {Value(x02_38591)}; invoke(t78264, NM(90), SITE(49443), t78265, uint32_t(1)); }); }); double t78268 = ({ Value t78266 = get(V3_38606, NM(33), SITE(49444)); (num(t78266) - (0.1 * num(get(V3_38606, NM(117), SITE(49445))))); }); double t78269 = ((0.5 + q2_38607) * num(get(V3_38606, NM(117), SITE(49446)))); double t78270 = ((0.12 + (0.2 * q2_38607)) * num(get(V3_38606, NM(117), SITE(49447)))); f1710(x_38605, t78267, Value(t78268), Value(t78269), Value(t78270), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_38607)))); });
}
}
return undefined;
}
// fx 152051
Value w5325(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38621 = c.fn->held_()[0]; const double t0_38613 = num(c.fn->held_()[1]); const double x02_38614 = num(c.fn->held_()[2]); const Value G15_38611 = c.fn->held_()[3];  Value x__38628 = c[0]; Value V3_38629 = c[1]; 
if (truthy(({ const Value t78291[] = {t_38621, Value((t0_38613 + 0.28)), Value((t0_38613 + 1.6))}; call(G.on6_4774, undefined, t78291, uint32_t(3)); }))) {
(void)({ const Value t78292[] = {x__38628, ({ const Value t78293 = V3_38629; ({ const Value t78294[] = {add(f5320(t_38621, x02_38614, G15_38611, t0_38613), Value(0.4))}; invoke(t78293, NM(90), SITE(49469), t78294, uint32_t(1)); }); }), Value(({ Value t78295 = get(V3_38629, NM(33), SITE(49470)); (num(t78295) - (0.04 * num(get(V3_38629, NM(117), SITE(49471))))); })), get(V3_38629, NM(117), SITE(49472)), t_38621, Value(16.0), Value(0.9)}; call(G.sparks2_4593, undefined, t78292, uint32_t(7)); });
}
return undefined;
}
// at 152101
Value w5341(const Call& c) { Globals& G = *now_; (void)c;   const double half__38675 = num(c.fn->held_()[0]); const Value P14_38671 = c.fn->held_()[1]; const Value X_38673 = c.fn->held_()[2]; const double hit2_38674 = num(c.fn->held_()[3]);  Value t_38680 = c[0]; 
double dx_38681 = f5339(t_38680, hit2_38674); bool second2_38682 = less(t_38680, Value(half__38675), 1); double s2_38683 = (num(t_38680) - half__38675); Value up6_38684 = (second2_38682 ? ({ const Value t78397[] = {Value(s2_38683), Value(2.2), Value(4.2)}; call(G.S19_4773, undefined, t78397, uint32_t(3)); }) : Value(0.0)); bool off3_38685 = (s2_38683 > 3.8); Value lx2_38686 = (second2_38682 ? ({ Value t78401 = ({ const Value t78398[] = {add(get(P14_38671, NM(272), SITE(49557)), Value(2.4)), add(X_38673, Value(1.72)), ({ const Value t78399[] = {Value(s2_38683), Value(0.0), Value(2.0)}; call(G.S19_4773, undefined, t78399, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78398, uint32_t(3)); }); add(t78401, Value((num(({ const Value t78400[] = {Value(s2_38683), Value(4.8), Value(7.0)}; call(G.S19_4773, undefined, t78400, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_38687 = Value(array());
if (!second2_38682) {
{
if (less(t_38680, Value(3.8), 1)) {
(void)({ const Value t78402 = M7_38687; ({ const Value t78403[] = {({ Obj* t78404 = object(3); copyInto(t78404, ({ Value t78405 = listed({listed({Value(0.0), Value((num(X_38673) - 3.0)), TX(51)}), listed({Value(5.6), Value((num(X_38673) - 3.0)), TX(949)}), listed({Value(6.6), Value((num(X_38673) - 3.0)), TX(3679)})}); f4980(t_38680, TX(4168), t78405, Value(object())); })); t78404->put(NM(33), Value(0.0)); t78404->put(NM(96), Value((less(t_38680, Value(5.6), 0) ? 1.0 : 1.0))); Value{t78404}; })}; invoke(t78402, NM(5), SITE(49558), t78403, uint32_t(1)); }); });
}
(void)({ const Value t78406 = M7_38687; ({ const Value t78407[] = {({ Value t78408 = listed({listed({Value(0.0), add(X_38673, Value(1.5)), TX(51)}), listed({Value(2.2), add(X_38673, Value(1.5)), TX(916)}), listed({Value(4.2), add(X_38673, Value(1.5)), TX(51)}), listed({Value(5.4), add(X_38673, Value(1.3)), TX(752)})}); f4980(t_38680, TX(4169), t78408, made(SHAPE(177), {Value((-1.0))})); })}; invoke(t78406, NM(5), SITE(49559), t78407, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t78409 = M7_38687; ({ const Value t78410[] = {made(SHAPE(878), {TX(4169), Value((num(get(P14_38671, NM(110), SITE(49560))) - 1.9)), Value(1.0), TX(778), t_38680}), made(SHAPE(878), {TX(4168), Value((num(get(P14_38671, NM(110), SITE(49561))) - 1.2)), Value((-1.0)), TX(779), t_38680}), made(SHAPE(878), {TX(3092), Value((num(get(P14_38671, NM(110), SITE(49562))) - 2.8)), Value(1.0), TX(779), add(t_38680, Value(1.0))}), made(SHAPE(882), {TX(2620), add(lx2_38686, Value(1.25)), Value((-1.0)), TX(2185), t_38680, Value(0.72), Value(1.0), TX(4170)})}; invoke(t78409, NM(5), SITE(49563), t78410, uint32_t(4)); }); });
}
}
return made(SHAPE(883), {Value(1.0), made(SHAPE(884), {Value(dx_38681)}), M7_38687, listed({Value(function(w5342, "", 1, {X_38673, Value(dx_38681), t_38680, Value(off3_38685)}, 2))}), made(SHAPE(241), {up6_38684}), listed({Value(function(w5344, "", 1, {P14_38671, t_38680}, 2))}), listed({Value(function(w5345, "", 1, {Value(second2_38682), lx2_38686, t_38680, up6_38684, Value(off3_38685), P14_38671}, 2))}), Value(function(w5351, "fx", 2, {t_38680, Value(hit2_38674), X_38673}, 2))});
}
// function 152182
Value w5373(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38763 = c[0]; 
return ({ const Value t78540[] = {p2_38763, Value(0.28)}; call(G.cheese_4778, undefined, t78540, uint32_t(2)); });
}
// y 155547
double f5618(double u_39787) { 
return (2.5 - (0.34 * std::sin((u_39787 * M_PI))));
}
// rulesChanged 161530
Value f5684(Value tuning_40028) { Globals& G = *now_; 
if (truthy(get(G.S36_5175, NM(2191), SITE(51653)))) {
{
(void)({ Value t81115 = get(G.runs3_5354, NM(1362), SITE(51665)); ({ const Value t81114 = ({ Obj* t81109 = object(5); copyInto(t81109, get(get(G.runs3_5354, NM(1362), SITE(51654)), NM(2217), SITE(51655))); t81109->put(NM(212), get(get(G.S36_5175, NM(2217), SITE(51656)), NM(212), SITE(51657))); t81109->put(NM(241), get(get(G.S36_5175, NM(2217), SITE(51658)), NM(241), SITE(51659))); t81109->put(NM(1029), get(get(G.S36_5175, NM(2217), SITE(51660)), NM(1029), SITE(51661))); copyInto(t81109, ({ const Value t81110 = global(NM(2), SITE(51662)); ({ const Value t81111[] = {({ const Value t81112 = G.TASTE_3783; ({ const Value t81113[] = {Value(function(w5685, "", 1, {}, 2))}; invoke(t81112, NM(41), SITE(51663), t81113, uint32_t(1)); }); })}; invoke(t81110, NM(1065), SITE(51664), t81111, uint32_t(1)); }); })); Value{t81109}; }); set(t81115, NM(2217), t81114, SITE(51666)); t81114; }); });
(void)({ const Value t81116 = G.store4_4106; ({ const Value t81117[] = {TX(4462), get(get(G.runs3_5354, NM(1362), SITE(51667)), NM(2217), SITE(51668))}; invoke(t81116, NM(162), SITE(51669), t81117, uint32_t(2)); }); });
(void)f5656();
(void)f5693();
return undefined;
}
}
(void)({ const Value t81118 = G.store4_4106; ({ const Value t81119[] = {TX(4463), get(G.S36_5175, NM(401), SITE(51670))}; invoke(t81118, NM(162), SITE(51671), t81119, uint32_t(2)); }); });
(void)({ const Value t81120 = G.store4_4106; ({ const Value t81121[] = {TX(4462), get(G.S36_5175, NM(2217), SITE(51672))}; invoke(t81120, NM(162), SITE(51673), t81121, uint32_t(2)); }); });
if (truthy(({ const bool t81124 = less(get(get(G.S36_5175, NM(2217), SITE(51674)), NM(2218), SITE(51675)), Value(2.0), 0); !t81124 ? Value(t81124) : lengthOf(({ const Value t81122 = global(NM(2), SITE(51676)); ({ const Value t81123[] = {get(G.S36_5175, NM(1916), SITE(51677))}; invoke(t81122, NM(421), SITE(51678), t81123, uint32_t(1)); }); }), SITE(51679)); }))) {
{
(void)({ Value t81126 = G.S36_5175; ({ const Value t81125 = Value(object()); set(t81126, NM(1916), t81125, SITE(51680)); t81125; }); });
(void)({ const Value t81127 = G.store4_4106; ({ const Value t81128[] = {TX(4385), Value(object())}; invoke(t81127, NM(162), SITE(51681), t81128, uint32_t(2)); }); });
}
}
(void)f5656();
if (equal(get(G.S36_5175, NM(1000), SITE(51682)), TX(15))) {
{
(void)({ const Value t81129 = G.host3_5156; ({ const Value t81130[] = {TX(4445)}; invoke(t81129, NM(2207), SITE(51683), t81130, uint32_t(1)); }); });
if (less(get(get(G.S36_5175, NM(2217), SITE(51684)), NM(2218), SITE(51685)), Value(2.0), 0)) {
(void)({ const Value t81131 = G.host3_5156; ({ const Value t81132[] = {TX(2979)}; invoke(t81131, NM(2207), SITE(51686), t81132, uint32_t(1)); }); });
}
}
}
(void)f5648(Value(false));
(void)({ const Value t81133 = G.host3_5156; ({ const Value t81134[] = {TX(2576), made(SHAPE(993), {Value(13.0), ((equal(get(G.S36_5175, NM(1000), SITE(51691)), TX(2631)) && !truthy(get(G.S36_5175, NM(2191), SITE(51692)))) ? get(G.S36_5175, NM(2213), SITE(51687)) : get(get(get(G.S36_5175, NM(910), SITE(51688)), NM(2018), SITE(51689)), NM(420), SITE(51690)))})}; invoke(t81133, NM(2207), SITE(51693), t81134, uint32_t(2)); }); });
if (equal(get(G.S36_5175, NM(296), SITE(51694)), TX(185))) {
(void)({ const Value t81135 = G.garage2_5352; ({ const Value t81136[] = {call(G.mineNow_5189, undefined, nullptr, uint32_t(0))}; invoke(t81135, NM(350), SITE(51695), t81136, uint32_t(1)); }); });
}
return undefined;
}
// name 1149
Value w5859(const Call& c) { (void)c; Value self = c.self;    Value kind3_40770 = c[0]; 
return element(element(get(self, NM(529), SITE(54077)), kind3_40770), 1.0);
}
// clamp2 1228
Value w5871(const Call& c) { (void)c;     Value x_40806 = c[0]; Value t83610 = c[1]; if (t83610.undef()) t83610 = Value(0.0); Value a2_40807 = t83610; Value t83611 = c[2]; if (t83611.undef()) t83611 = Value(1.0); Value b_40808 = t83611; 
return (less(x_40806, a2_40807, 0) ? a2_40807 : (less(x_40806, b_40808, 1) ? b_40808 : x_40806));
}
// function 1572
Value w5898(const Call& c) { Globals& G = *now_; (void)c;     const Value t83999 = listOf(c[0]); Value n3_40894 = element(t83999, 0.0); Value l_40895 = element(t83999, 1.0); 
return listed({n3_40894, ({ const Value t84000 = l_40895; ({ const Value t84001[] = {G.read_135}; invoke(t84000, NM(41), SITE(54521), t84001, uint32_t(1)); }); })});
}
// function 1711
Value w5926(const Call& c) { (void)c;     Value c2_40986 = c[0]; 
return element(c2_40986, 0.0);
}
// function 1731
Value w5933(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_40994 = num(c.fn->held_()[0]); const Value b_41011 = c.fn->held_()[1]; const double fs_40997 = num(c.fn->held_()[2]); const Value cw_40993 = c.fn->held_()[3]; const Value row7_40992 = c.fn->held_()[4]; const Value h4_40990 = c.fn->held_()[5]; const double L2_40991 = num(c.fn->held_()[6]); const Value w_40989 = c.fn->held_()[7]; const double y02_40995 = num(c.fn->held_()[8]);  Value c2_41012 = c[0]; Value i_41013 = c[1]; 
const Value t84214 = listOf(f5928(i_41013, row7_40992, cw_40993, h4_40990, ch2_40994, L2_40991, w_40989, y02_40995)); Value px3_41014 = element(t84214, 0.0); Value py2_41015 = element(t84214, 1.0); double y_41016 = (num(add(py2_41015, Value(ch2_40994))) - 9.0);
(void)({ const Value t84215[] = {b_41011, element(c2_41012, 1.0), px3_41014, Value(((y_41016 - (fs_40997 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_133, undefined, t84215, uint32_t(5)); });
(void)({ const Value t84217 = ({ const Value t84216[] = {Value(12.0)}; call(G.F_114, undefined, t84216, uint32_t(1)); }); set(b_41011, NM(48), t84217, SITE(54715)); t84217; });
(void)({ const Value t84218 = get(G.C_113, NM(218), SITE(54716)); set(b_41011, NM(49), t84218, SITE(54717)); t84218; });
(void)({ const Value t84219 = TX(32); set(b_41011, NM(52), t84219, SITE(54718)); t84219; });
(void)({ const Value t84220 = b_41011; ({ const Value t84221[] = {element(c2_41012, 2.0), Value((num(add(px3_41014, cw_40993)) - 2.0)), Value((y_41016 - 6.0))}; invoke(t84220, NM(53), SITE(54719), t84221, uint32_t(3)); }); });
(void)({ const Value t84222 = TX(35); set(b_41011, NM(52), t84222, SITE(54720)); t84222; });
(void)({ const Value t84223 = get(G.C_113, NM(204), SITE(54721)); set(b_41011, NM(49), t84223, SITE(54722)); t84223; });
(void)({ const Value t84224 = b_41011; ({ const Value t84225[] = {px3_41014, Value(y_41016), cw_40993, Value(2.0)}; invoke(t84224, NM(243), SITE(54723), t84225, uint32_t(4)); }); });
{ double k_41017 = 0.0;
for (; (k_41017 <= 10.0); (k_41017 = (k_41017 + 1.0))) {
{
(void)({ const Value t84227 = (truthy(Jmod(k_41017, 5.0)) ? TX(4753) : TX(4754)); set(b_41011, NM(49), t84227, SITE(54724)); t84227; });
(void)({ const Value t84228 = b_41011; ({ const Value t84229[] = {add(px3_41014, Value((({ double t84230 = (num(cw_40993) - 1.0); (t84230 * k_41017); }) / 10.0))), Value((y_41016 + 2.0)), Value(1.0), Value((truthy(Jmod(k_41017, 5.0)) ? 2.0 : 4.0))}; invoke(t84228, NM(243), SITE(54725), t84229, uint32_t(4)); }); });
}
} }
return undefined;
}
// kmOf 2077
double f5981(Value D9_41285) { 
return (less(({ const Value t84702 = get(get(D9_41285, NM(910), SITE(55122)), NM(2198), SITE(55123)); truthy(t84702) ? t84702 : Value(0.0); }), Value(125.0), 1) ? f5980(D9_41285) : 120.0);
}
// function 4060
Value w6151(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_42456 = c.fn->held_()[1]; const Value W8_42459 = c.fn->held_()[2]; const Value st4_42460 = c.fn->held_()[3];  const Value t87703 = listOf(c[0]); Value X_42471 = element(t87703, 0.0); Value y_42472 = element(t87703, 1.0); Value d_42473 = element(t87703, 2.0); Value a2_42474 = element(t87703, 3.0); Value b_42475 = element(t87703, 4.0); Value n3_42476 = element(t87703, 5.0); Value i_42477 = c[1]; 
{ double k_42478 = 0.0;
for (; (k_42478 <= 8.0); (k_42478 = (k_42478 + 1.0))) {
{
Value w_42479 = ({ const Value t87705[] = {Value((num(d_42473) * ((-6.0) + (12.0 * k_42478))))}; call(clk2_41242, undefined, t87705, uint32_t(1)); }); double c2_42480 = std::cos(num(w_42479)); double s2_42481 = std::sin(num(w_42479)); bool e_42482 = ((k_42478 == 0.0) || (k_42478 == 8.0));
(void)({ const Value t87706 = p_42456; ({ const Value t87707[] = {((truthy(i_42477) ? (k_42478 == 0.0) : (k_42478 == 8.0)) ? TX(5402) : W8_42459), Value((e_42482 ? 2.0 : (truthy(Jmod(k_42478, 4.0)) ? 0.8 : 1.6))), add(X_42471, Value((c2_42480 * 30.0))), add(y_42472, Value((s2_42481 * 30.0))), add(X_42471, Value((c2_42480 * ((e_42482 || (k_42478 == 4.0)) ? 24.0 : 27.0)))), add(y_42472, Value((s2_42481 * ((e_42482 || (k_42478 == 4.0)) ? 24.0 : 27.0))))}; invoke(t87706, NM(204), SITE(56855), t87707, uint32_t(6)); }); });
}
} }
(void)({ const Value t87708 = p_42456; ({ const Value t87709[] = {b_42475, add(X_42471, Value((num(d_42473) * (-1.0)))), Value((num(y_42472) - 36.0)), Value(6.4), W8_42459, st4_42460}; invoke(t87708, NM(2464), SITE(56856), t87709, uint32_t(6)); }); });
(void)({ const Value t87710 = p_42456; ({ const Value t87711[] = {a2_42474, add(X_42471, Value((num(d_42473) * 36.0))), add(y_42472, Value(1.0)), Value(6.4), W8_42459, st4_42460}; invoke(t87710, NM(2464), SITE(56857), t87711, uint32_t(6)); }); });
(void)({ const Value t87712 = p_42456; ({ const Value t87713[] = {n3_42476, X_42471, add(y_42472, Value(16.0)), Value(5.8), TX(5364), made(SHAPE(1071), {Value(28.0)})}; invoke(t87712, NM(570), SITE(56858), t87713, uint32_t(6)); }); });
return undefined;
}
// function 5264
Value w6221(const Call& c) { (void)c;     Value q2_42919 = c[0]; Value i_42920 = c[1]; 
return Value((truthy(double(i32(num(i_42920)) & i32(1.0))) ? (num(q2_42919) * 0.945) : ((-40.0) + (num(add(q2_42919, Value(40.0))) * 0.945))));
}
// function 5288
Value w6223(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42929 = c.fn->held_()[0];  Value f3_42934 = c[0]; Value i_42935 = c[1]; 
double x_42936 = (82.0 + (double(i32(num(i_42935)) & i32(1.0)) * 40.0)); double y_42937 = ((-31.0) + (double(i32(num(i_42935)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t88560 = p_42929; ({ const Value t88561[] = {Value(x_42936), Value(y_42937), ({ const Value t88562[] = {Value(((-58.0) + (116.0 * num(({ const Value t88563[] = {f3_42934}; call(G.clamp3_169, undefined, t88563, uint32_t(1)); })))))}; call(G.clk_170, undefined, t88562, uint32_t(1)); }), TX(4866), Value(16.0), Value(2.6), TX(5459), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t88560, NM(527), SITE(57423), t88561, uint32_t(9)); }); });
(void)({ const Value t88564 = p_42929; ({ const Value t88565[] = {Value(x_42936), Value(y_42937), Value(3.4), TX(5464)}; invoke(t88564, NM(215), SITE(57424), t88565, uint32_t(4)); }); });
return undefined;
}
// function 6622
Value w6331(const Call& c) { (void)c;   const Value p_43480 = c.fn->held_()[0]; const Value f3_43484 = c.fn->held_()[1]; const Value v_43483 = c.fn->held_()[2];  Value i_43487 = c[0]; Value q2_43488 = c[1]; 
return ({ const Value t90542 = p_43480; ({ const Value t90543[] = {Value(104.0), Value((80.0 - (num(i_43487) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t90544 = less(q2_43488, f3_43484, 0); t90544 ? Value(t90544) : get(v_43483, NM(196), SITE(58657)); })) ? TX(5851) : TX(5848))}; invoke(t90542, NM(235), SITE(58658), t90543, uint32_t(5)); }); });
}
// function 6678
Value w6339(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43519 = c.fn->held_()[0]; const Value S37_43517 = c.fn->held_()[1]; const Value p_43516 = c.fn->held_()[2];  Value i_43527 = c[0]; Value f3_43528 = c[1]; 
if (truthy(({ const Value t90634 = v_43519; ({ const Value t90635[] = {Value((num(f3_43528) * num(get(S37_43517, NM(260), SITE(58719)))))}; invoke(t90634, NM(190), SITE(58720), t90635, uint32_t(1)); }); }))) {
(void)({ const Value t90636 = self; ({ const Value t90637[] = {p_43516, Value((-1.0)), f3_43528, (({ double t90638 = (num(f3_43528) * num(get(S37_43517, NM(260), SITE(58721)))); less(Value(t90638), get(S37_43517, NM(1079), SITE(58722)), 3); }) ? TX(4867) : TX(5867))}; invoke(t90636, NM(1581), SITE(58723), t90637, uint32_t(4)); }); });
}
return undefined;
}
// see 8722
Value w6457(const Call& c) { Globals& G = *now_; (void)c;     Value x_44061 = c[0]; Value y_44062 = c[1]; 
if (less(x_44061, G.x0_290, 0)) {
(void)(G.x0_290 = x_44061);
}
if (less(x_44061, G.x1_292, 1)) {
(void)(G.x1_292 = x_44061);
}
if (less(y_44062, G.y0_291, 0)) {
(void)(G.y0_291 = y_44062);
}
if (less(y_44062, G.y1_293, 1)) {
(void)(G.y1_293 = y_44062);
}
return undefined;
}
// wet 9247
Value w6506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_44248 = c[0]; Value z_44249 = c[1]; 
if (((({ Value t92179 = get(self, NM(75), SITE(59982)); equal(t92179, ({ 0.0; undefined; })); }) || less(X_44248, get(self, NM(75), SITE(59983)), 0)) || less(X_44248, get(self, NM(76), SITE(59984)), 1))) {
(void)({ const Value t92180 = self; ({ const Value t92181[] = {X_44248, X_44248}; invoke(t92180, NM(73), SITE(59985), t92181, uint32_t(2)); }); });
}
for (Walk t92182(get(self, NM(168), SITE(59986))); t92182.next();) { Value b_44250 = t92182.now();
{
Value S37_44251 = ({ const Value t92183 = self; ({ const Value t92184[] = {b_44250, X_44248}; invoke(t92183, NM(323), SITE(59987), t92184, uint32_t(2)); }); });
if (truthy(({ const Value t92186 = ({ const Value t92185 = S37_44251; !truthy(t92185) ? t92185 : Value(less(z_44249, Value((num(get(b_44250, NM(183), SITE(59988))) * 0.93)), 1)); }); !truthy(t92186) ? t92186 : Value(less(z_44249, Value((num(element(S37_44251, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// function 9512
Value w6514(const Call& c) { (void)c;   const Value K_44264 = c.fn->held_()[0];  Value q2_44265 = c[0]; 
return ({ const Value t92211 = K_44264; ({ const Value t92212[] = {({ const Value t92213 = K_44264; ({ const Value t92214[] = {({ const Value t92215 = get(K_44264, NM(154), SITE(60011)); ({ const Value t92216[] = {q2_44265}; invoke(t92215, NM(237), SITE(60012), t92216, uint32_t(1)); }); }), get(get(K_44264, NM(154), SITE(60013)), NM(63), SITE(60014)), Value(0.14)}; invoke(t92213, NM(199), SITE(60015), t92214, uint32_t(3)); }); })}; invoke(t92211, NM(198), SITE(60016), t92212, uint32_t(1)); }); });
}
// function 9863
Value w6551(const Call& c) { (void)c;     Value q2_44558 = c[0]; 
return Value((truthy(get(q2_44558, NM(1648), SITE(60585))) ? 1.0 : 0.0));
}
// blocks 10661
Value w6615(const Call& c) { Globals& G = *now_; (void)c;     Value K_44878 = c[0]; Value l_44879 = c[1]; Value T4_44880 = c[2]; 
Value p_44881 = element(l_44879, 0.0); Value P14_44882 = f92(K_44878, made(SHAPE(31), {get(p_44881, NM(0), SITE(60985)), get(p_44881, NM(33), SITE(60986)), get(T4_44880, NM(200), SITE(60987)), ({ const Value t93802[] = {K_44878, get(T4_44880, NM(88), SITE(60988))}; call(G.matAt_394, undefined, t93802, uint32_t(2)); }), get(T4_44880, NM(205), SITE(60989)), get(T4_44880, NM(108), SITE(60990))}), undefined); Value k_44883 = ({ const Value t93803 = T4_44880; ({ const Value t93804[] = {Value(4.0)}; invoke(t93803, NM(108), SITE(60991), t93804, uint32_t(1)); }); }); Value church2_44884 = ({ const bool t93806 = !truthy(get(K_44878, NM(1573), SITE(60992))); !t93806 ? Value(t93806) : ({ const Value t93805[] = {K_44878, get(T4_44880, NM(88), SITE(60993)), get(T4_44880, NM(201), SITE(60994)), Value(104.0)}; call(G.kindAt_386, undefined, t93805, uint32_t(4)); }); });
if (truthy(church2_44884)) {
(void)({ const Value t93807[] = {P14_44882, church2_44884, Value(104.0), get(T4_44880, NM(108), SITE(60995)), Value(double(i32(num(get(T4_44880, NM(201), SITE(60996)))) & i32(511.0)))}; call(G.paintChurch_384, undefined, t93807, uint32_t(5)); });
} else {
if (less(k_44883, Value(0.1), 0)) {
{
(void)({ const Value t93808 = P14_44882; ({ const Value t93809[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t93808, NM(212), SITE(60997), t93809, uint32_t(5)); }); });
(void)({ const Value t93810 = P14_44882; ({ const Value t93811[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T4_44880, NM(201), SITE(60998)))) & i32(511.0))), made(SHAPE(1158), {Value(0.92)})}; invoke(t93810, NM(222), SITE(60999), t93811, uint32_t(10)); }); });
(void)({ const Value t93812 = P14_44882; ({ const Value t93813[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t93812, NM(225), SITE(61000), t93813, uint32_t(4)); }); });
}
} else {
{ Box* e_44885 = box(Value(0.0));
for (bool t93814 = false;; t93814 = true) { if (t93814) { e_44885 = box(e_44885->v); (e_44885->v = Value((num(e_44885->v) + 1.0)));
 } if (!less(e_44885->v, Value(4.0), 0)) break;
{
double a2_44887 = (num(e_44885->v) * 24.0); double H6_44888 = (17.0 + (7.0 * num(f6616(1.0, T4_44880, e_44885)))); Value q2_44889 = ({ Value t93815 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t93815, double(i32((num(f6616(2.0, T4_44880, e_44885)) * 4.0)) | i32(0.0))); });
(void)({ const Value t93816 = P14_44882; ({ const Value t93817[] = {Value(a2_44887), Value((-3.0)), Value(23.6), Value((H6_44888 + 3.0)), q2_44889}; invoke(t93816, NM(212), SITE(61001), t93817, uint32_t(5)); }); });
if (less(f6616(3.0, T4_44880, e_44885), Value(0.6), 0)) {
(void)({ const Value t93818 = P14_44882; ({ const Value t93819[] = {listed({listed({Value((a2_44887 - 0.4)), Value(H6_44888)}), listed({Value((a2_44887 + 3.0)), Value((H6_44888 + 5.0))}), listed({Value((a2_44887 + 20.6)), Value((H6_44888 + 5.0))}), listed({Value((a2_44887 + 24.0)), Value(H6_44888)})}), ({ const Value t93820 = P14_44882; ({ const Value t93821[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t93820, NM(217), SITE(61002), t93821, uint32_t(1)); }); })}; invoke(t93818, NM(211), SITE(61003), t93819, uint32_t(2)); }); });
}
(void)({ const Value t93822 = P14_44882; ({ const Value t93823[] = {Value((a2_44887 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_44888 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t93824 = (num(get(T4_44880, NM(201), SITE(61004))) * 5.0); add(Value(t93824), e_44885->v); }))) & i32(1023.0)))}; invoke(t93822, NM(222), SITE(61005), t93823, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// over2 10689
Value w6620(const Call& c) { (void)c;     Value first3_44901 = c[0]; 
return Value(function(w6621, "", 9, {first3_44901}, 2));
}
// function 10742
Value w6635(const Call& c) { Globals& G = *now_; (void)c;   const Value i_44949 = c.fn->held_()[0]; const Value K_44948 = c.fn->held_()[1];  Value z_44954 = c[0]; 
{ double e_44955 = 0.0;
for (; (e_44955 < 6.0); (e_44955 = (e_44955 + 1.0))) {
if (less(({ const Value t93971[] = {get(i_44949, NM(86), SITE(61118)), Value(e_44955), Value(3.0)}; call(G.hash_29, undefined, t93971, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t93972[] = {K_44948, Value(({ double t93973 = (num(get(i_44949, NM(64), SITE(61119))) - 30.0); (t93973 + (e_44955 * 6.2)); })), z_44954, (truthy(double(i32(e_44955) & i32(1.0))) ? TX(1943) : TX(2042))}; call(G.cab_410, undefined, t93972, uint32_t(4)); });
}
} }
return undefined;
}
// waterfall 11678
Value w6702(const Call& c) { Globals& G = *now_; (void)c;     Value K_45430 = c[0]; Value i_45431 = c[1]; Value T4_45432 = c[2]; 
const Value t95185 = K_45430; needObject(t95185); Value c2_45433 = get(t95185, NM(110), SITE(61941)); Value css11_45434 = get(t95185, NM(198), SITE(61942)); Value L2_45435 = get(t95185, NM(154), SITE(61943)); const Value t95186 = T4_45432; needObject(t95186); Value m3_45436 = get(t95186, NM(200), SITE(61944)); Value X_45437 = get(t95186, NM(90), SITE(61945)); Value y_45438 = get(t95186, NM(33), SITE(61946)); Value r_45439 = get(t95186, NM(108), SITE(61947)); double h4_45440 = (44.0 + (40.0 * num(({ const Value t95187[] = {Value(1.0)}; call(r_45439, undefined, t95187, uint32_t(1)); })))); double w_45441 = (85.0 + (55.0 * num(({ const Value t95188[] = {Value(2.0)}; call(r_45439, undefined, t95188, uint32_t(1)); })))); Value foot7_45444 = Value(function(w6705, "foot7", 1, {i_45431, K_45430, Value(w_45441)}, 2)); double n3_45445 = 16.0;
Value wood4_45447 = ({ const Value t95189 = T4_45432; ({ const Value t95190[] = {(less(get(K_45430, NM(307), SITE(61948)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t95189, NM(206), SITE(61949), t95190, uint32_t(1)); }); });
(void)({ const Value t95191 = c2_45433; invoke(t95191, NM(141), SITE(61950), nullptr, uint32_t(0)); });
(void)f6706(Value(function(w6707, "", 1, {i_45431, K_45430, Value(w_45441), Value(h4_45440)}, 2)), 1.0, n3_45445, c2_45433, X_45437, w_45441, m3_45436, y_45438);
(void)f6706(Value(function(w6708, "", 1, {K_45430, i_45431, Value(w_45441)}, 2)), (-1.0), n3_45445, c2_45433, X_45437, w_45441, m3_45436, y_45438);
(void)({ const Value t95192 = c2_45433; invoke(t95192, NM(146), SITE(61951), nullptr, uint32_t(0)); });
(void)({ const Value t95193 = wood4_45447; set(c2_45433, NM(49), t95193, SITE(61952)); t95193; });
(void)({ const Value t95194 = c2_45433; invoke(t95194, NM(143), SITE(61953), nullptr, uint32_t(0)); });
(void)({ const Value t95195 = get(T4_45432, NM(204), SITE(61954)); set(c2_45433, NM(140), t95195, SITE(61955)); t95195; });
(void)({ const double t95196 = 0.7; set(c2_45433, NM(144), Value(t95196), SITE(61956)); t95196; });
(void)({ const Value t95197 = c2_45433; invoke(t95197, NM(54), SITE(61957), nullptr, uint32_t(0)); });
(void)({ const Value t95198 = c2_45433; const Value t95200 = get(t95198, NM(163), SITE(61958)); const double t95201 = (num(t95200) * 0.5); set(t95198, NM(163), Value(t95201), SITE(61959)); t95201; });
(void)({ const Value t95202 = c2_45433; invoke(t95202, NM(145), SITE(61960), nullptr, uint32_t(0)); });
(void)({ const Value t95203 = c2_45433; invoke(t95203, NM(61), SITE(61961), nullptr, uint32_t(0)); });
(void)({ const Value t95204 = c2_45433; invoke(t95204, NM(141), SITE(61962), nullptr, uint32_t(0)); });
(void)f6706(Value(function(w6709, "", 1, {foot7_45444, Value(h4_45440), i_45431, K_45430, Value(w_45441)}, 2)), 1.0, n3_45445, c2_45433, X_45437, w_45441, m3_45436, y_45438);
(void)f6706(foot7_45444, (-1.0), n3_45445, c2_45433, X_45437, w_45441, m3_45436, y_45438);
(void)({ const Value t95205 = c2_45433; invoke(t95205, NM(146), SITE(61963), nullptr, uint32_t(0)); });
(void)({ const Value t95208 = ({ const Value t95206 = T4_45432; ({ const Value t95207[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t95206, NM(206), SITE(61964), t95207, uint32_t(1)); }); }); set(c2_45433, NM(49), t95208, SITE(61965)); t95208; });
(void)({ const Value t95209 = c2_45433; invoke(t95209, NM(143), SITE(61966), nullptr, uint32_t(0)); });
(void)({ const Value t95210 = c2_45433; invoke(t95210, NM(54), SITE(61967), nullptr, uint32_t(0)); });
(void)({ const Value t95211 = c2_45433; invoke(t95211, NM(262), SITE(61968), nullptr, uint32_t(0)); });
(void)({ const Value t95217 = ({ const Value t95212[] = {({ const Value t95213 = K_45430; ({ const Value t95214[] = {({ const Value t95215 = L2_45435; ({ const Value t95216[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t95215, NM(237), SITE(61969), t95216, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t95213, NM(199), SITE(61970), t95214, uint32_t(3)); }); }), Value(0.55)}; call(css11_45434, undefined, t95212, uint32_t(2)); }); set(c2_45433, NM(140), t95217, SITE(61971)); t95217; });
(void)({ const double t95218 = Jmax(0.6, (0.5 * num(m3_45436))); set(c2_45433, NM(144), Value(t95218), SITE(61972)); t95218; });
(void)({ const Value t95219 = TX(72); set(c2_45433, NM(138), t95219, SITE(61973)); t95219; });
(void)({ const Value t95220 = c2_45433; invoke(t95220, NM(141), SITE(61974), nullptr, uint32_t(0)); });
{ double e_45465 = 0.0;
for (; (e_45465 < 26.0); (e_45465 = (e_45465 + 1.0))) {
{
double a2_45466 = ((num(({ const Value t95222[] = {Value(3.0), Value(e_45465)}; call(r_45439, undefined, t95222, uint32_t(2)); })) - 0.5) * 2.0); double b_45467 = ({ double t95224 = f6703(Value(a2_45466), h4_45440, i_45431); (t95224 * (0.3 + (0.7 * num(({ const Value t95223[] = {Value(4.0), Value(e_45465)}; call(r_45439, undefined, t95223, uint32_t(2)); }))))); }); double d_45468 = (6.0 + (12.0 * num(({ const Value t95225[] = {Value(5.0), Value(e_45465)}; call(r_45439, undefined, t95225, uint32_t(2)); }))));
double x_45469 = (a2_45466 * w_45441);
(void)({ const Value t95226 = c2_45433; ({ const Value t95227[] = {add(X_45437, Value((x_45469 * num(m3_45436)))), Value((num(y_45438) - (b_45467 * num(m3_45436))))}; invoke(t95226, NM(148), SITE(61975), t95227, uint32_t(2)); }); });
{ double k_45470 = 1.0;
for (; (k_45470 < 4.0); (k_45470 = (k_45470 + 1.0))) {
{
(void)(x_45469 = ({ double t95230 = x_45469; (t95230 + (2.2 * (num(({ const Value t95229[] = {Value((20.0 + k_45470)), Value(e_45465)}; call(r_45439, undefined, t95229, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t95231 = c2_45433; ({ const Value t95232[] = {add(X_45437, Value((x_45469 * num(m3_45436)))), Value((num(y_45438) - ((b_45467 - ((d_45468 * k_45470) / 3.0)) * num(m3_45436))))}; invoke(t95231, NM(147), SITE(61976), t95232, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t95233 = c2_45433; invoke(t95233, NM(145), SITE(61977), nullptr, uint32_t(0)); });
(void)({ const Value t95235 = ({ const Value t95234[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css11_45434, undefined, t95234, uint32_t(2)); }); set(c2_45433, NM(49), t95235, SITE(61978)); t95235; });
{ double e_45471 = 0.0;
for (; (e_45471 < 6.0); (e_45471 = (e_45471 + 1.0))) {
{
double a2_45472 = ({ double t95238 = ((-1.0) + (e_45471 / 3.0)); (t95238 + (0.1 * num(({ const Value t95237[] = {Value(30.0), Value(e_45471)}; call(r_45439, undefined, t95237, uint32_t(2)); })))); }); double b_45473 = f6703(Value(a2_45472), h4_45440, i_45431);
(void)({ const Value t95239 = c2_45433; invoke(t95239, NM(141), SITE(61979), nullptr, uint32_t(0)); });
(void)({ const Value t95240 = c2_45433; ({ const Value t95241[] = {add(X_45437, Value(((a2_45472 * w_45441) * num(m3_45436)))), Value((num(y_45438) - (b_45473 * num(m3_45436))))}; invoke(t95240, NM(148), SITE(61980), t95241, uint32_t(2)); }); });
(void)({ const Value t95242 = c2_45433; ({ const Value t95243[] = {add(X_45437, Value((((a2_45472 * w_45441) + 9.0) * num(m3_45436)))), Value((num(y_45438) - ((b_45473 - 7.0) * num(m3_45436))))}; invoke(t95242, NM(147), SITE(61981), t95243, uint32_t(2)); }); });
(void)({ const Value t95244 = c2_45433; ({ const Value t95245[] = {add(X_45437, Value(((((a2_45472 * w_45441) + 6.0) + (8.0 * num(({ const Value t95246[] = {Value(31.0), Value(e_45471)}; call(r_45439, undefined, t95246, uint32_t(2)); })))) * num(m3_45436)))), add(y_45438, Value((2.0 * num(m3_45436))))}; invoke(t95244, NM(147), SITE(61982), t95245, uint32_t(2)); }); });
(void)({ const Value t95247 = c2_45433; ({ const Value t95248[] = {add(X_45437, Value((((a2_45472 * w_45441) - 4.0) * num(m3_45436)))), add(y_45438, Value((2.0 * num(m3_45436))))}; invoke(t95247, NM(147), SITE(61983), t95248, uint32_t(2)); }); });
(void)({ const Value t95249 = c2_45433; invoke(t95249, NM(146), SITE(61984), nullptr, uint32_t(0)); });
(void)({ const Value t95250 = c2_45433; invoke(t95250, NM(143), SITE(61985), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t95251 = c2_45433; invoke(t95251, NM(61), SITE(61986), nullptr, uint32_t(0)); });
if (less(get(K_45430, NM(307), SITE(61987)), Value(0.4), 1)) {
{
Value Q_45474 = f92(K_45430, T4_45432, undefined); Value l_45475 = Value(array());
{ double e_45476 = 1.0;
for (; (e_45476 < 20.0); (e_45476 = (e_45476 + 1.0))) {
{
double a2_45477 = ((e_45476 / 10.0) - 1.0);
if (({ double t95253 = f6703(Value(a2_45477), h4_45440, i_45431); (t95253 > (f6704(Value(a2_45477), K_45430, i_45431, w_45441) + 9.0)); })) {
(void)({ const Value t95254 = l_45475; ({ const Value t95255[] = {listed({Value((a2_45477 * w_45441)), Value(({ double t95257 = f6703(Value(a2_45477), h4_45440, i_45431); (t95257 + ((11.0 + (7.0 * std::fabs(num(({ const Value t95256[] = {get(i_45431, NM(86), SITE(61988)), Value(9.0), Value((a2_45477 * 9.0))}; call(G.noise_30, undefined, t95256, uint32_t(3)); }))))) * (1.0 - (a2_45477 * a2_45477)))); }))})}; invoke(t95254, NM(5), SITE(61989), t95255, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t95258[] = {K_45430, Q_45474, l_45475, Value(function(w6710, "", 1, {r_45439}, 2))}; call(G.cap_435, undefined, t95258, uint32_t(4)); });
}
}
Value fir2_45448 = get(get(K_45430, NM(247), SITE(61990)), NM(346), SITE(61991));
(void)({ const Value t95259 = c2_45433; invoke(t95259, NM(141), SITE(61992), nullptr, uint32_t(0)); });
{ double e_45479 = 0.0;
for (; (e_45479 < 15.0); (e_45479 = (e_45479 + 1.0))) {
{
double a2_45480 = ({ double t95262 = ((-1.02) + (e_45479 / 7.0)); (t95262 + (0.08 * num(({ const Value t95261[] = {Value(40.0), Value(e_45479)}; call(r_45439, undefined, t95261, uint32_t(2)); })))); });
if ((std::fabs(((a2_45480 * w_45441) - 3.0)) > 11.0)) {
(void)({ const Value t95263 = K_45430; ({ const Value t95264[] = {c2_45433, element(fir2_45448, Jmod(e_45479, 5.0)), add(X_45437, Value(((a2_45480 * w_45441) * num(m3_45436)))), Value((num(y_45438) - ((f6704(Value(a2_45480), K_45430, i_45431, w_45441) - 0.5) * num(m3_45436)))), Value(((9.0 + (9.0 * num(({ const Value t95265[] = {Value(41.0), Value(e_45479)}; call(r_45439, undefined, t95265, uint32_t(2)); })))) * num(m3_45436)))}; invoke(t95263, NM(250), SITE(61993), t95264, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t95266 = wood4_45447; set(c2_45433, NM(49), t95266, SITE(61994)); t95266; });
(void)({ const Value t95267 = c2_45433; invoke(t95267, NM(143), SITE(61995), nullptr, uint32_t(0)); });
(void)({ const Value t95268 = get(T4_45432, NM(204), SITE(61996)); set(c2_45433, NM(140), t95268, SITE(61997)); t95268; });
(void)({ const double t95269 = 0.6; set(c2_45433, NM(144), Value(t95269), SITE(61998)); t95269; });
(void)({ const Value t95270 = c2_45433; invoke(t95270, NM(54), SITE(61999), nullptr, uint32_t(0)); });
(void)({ const Value t95271 = c2_45433; const Value t95273 = get(t95271, NM(163), SITE(62000)); const double t95274 = (num(t95273) * 0.5); set(t95271, NM(163), Value(t95274), SITE(62001)); t95274; });
(void)({ const Value t95275 = c2_45433; invoke(t95275, NM(145), SITE(62002), nullptr, uint32_t(0)); });
(void)({ const Value t95276 = c2_45433; invoke(t95276, NM(61), SITE(62003), nullptr, uint32_t(0)); });
bool ice_45449 = less(get(K_45430, NM(307), SITE(62004)), Value(0.6), 1); double W8_45450 = Jmax(1.6, (3.4 * num(m3_45436))); Value white2_45451 = ({ const Value t95277[] = {({ const Value t95278 = K_45430; ({ const Value t95279[] = {get(L2_45435, NM(246), SITE(62005)), G.WHITE5_421, Value((0.25 + (0.62 * num(get(L2_45435, NM(231), SITE(62006))))))}; invoke(t95278, NM(199), SITE(62007), t95279, uint32_t(3)); }); }), Value((ice_45449 ? 0.95 : 0.85))}; call(css11_45434, undefined, t95277, uint32_t(2)); }); double H6_45452 = f6703(Value(0.0), h4_45440, i_45431); double k__45453 = (W8_45450 / num(m3_45436));
(void)({ const Value t95280 = white2_45451; set(c2_45433, NM(49), t95280, SITE(62008)); t95280; });
(void)f6711((-1.0), (H6_45452 + 0.5), (H6_45452 * 0.5), (k__45453 * 0.4), (k__45453 * 0.9), c2_45433, X_45437, r_45439, m3_45436, y_45438);
(void)({ const Value t95281 = c2_45433; invoke(t95281, NM(141), SITE(62009), nullptr, uint32_t(0)); });
(void)({ const Value t95282 = c2_45433; ({ const Value t95283[] = {add(X_45437, Value((((-1.0) - (k__45453 * 0.5)) * num(m3_45436)))), Value((num(y_45438) - ((H6_45452 * 0.51) * num(m3_45436))))}; invoke(t95282, NM(148), SITE(62010), t95283, uint32_t(2)); }); });
(void)({ const Value t95284 = c2_45433; ({ const Value t95285[] = {add(X_45437, Value((((-1.0) + (k__45453 * 0.5)) * num(m3_45436)))), Value((num(y_45438) - ((H6_45452 * 0.52) * num(m3_45436))))}; invoke(t95284, NM(147), SITE(62011), t95285, uint32_t(2)); }); });
(void)({ const Value t95286 = c2_45433; ({ const Value t95287[] = {add(X_45437, Value(((3.0 + (k__45453 * 0.4)) * num(m3_45436)))), Value((num(y_45438) - ((H6_45452 * 0.485) * num(m3_45436))))}; invoke(t95286, NM(147), SITE(62012), t95287, uint32_t(2)); }); });
(void)({ const Value t95288 = c2_45433; ({ const Value t95289[] = {add(X_45437, Value(((3.0 + (k__45453 * 0.4)) * num(m3_45436)))), Value((num(y_45438) - ((H6_45452 * 0.44) * num(m3_45436))))}; invoke(t95288, NM(147), SITE(62013), t95289, uint32_t(2)); }); });
(void)({ const Value t95290 = c2_45433; ({ const Value t95291[] = {add(X_45437, Value(((3.0 - (k__45453 * 0.4)) * num(m3_45436)))), Value((num(y_45438) - ((H6_45452 * 0.45) * num(m3_45436))))}; invoke(t95290, NM(147), SITE(62014), t95291, uint32_t(2)); }); });
(void)({ const Value t95292 = c2_45433; invoke(t95292, NM(146), SITE(62015), nullptr, uint32_t(0)); });
(void)({ const Value t95293 = c2_45433; invoke(t95293, NM(143), SITE(62016), nullptr, uint32_t(0)); });
(void)f6711(3.0, (H6_45452 * 0.49), 0.0, (k__45453 * 0.7), (k__45453 * 1.7), c2_45433, X_45437, r_45439, m3_45436, y_45438);
if (!ice_45449) {
{
(void)({ const double t95294 = Jmax(0.6, (0.35 * num(m3_45436))); set(c2_45433, NM(144), Value(t95294), SITE(62017)); t95294; });
(void)({ const Value t95298 = ({ const Value t95295[] = {({ const Value t95296 = K_45430; ({ const Value t95297[] = {get(L2_45435, NM(246), SITE(62018)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t95296, NM(199), SITE(62019), t95297, uint32_t(3)); }); }), Value(0.5)}; call(css11_45434, undefined, t95295, uint32_t(2)); }); set(c2_45433, NM(140), t95298, SITE(62020)); t95298; });
(void)({ const Value t95299 = c2_45433; invoke(t95299, NM(141), SITE(62021), nullptr, uint32_t(0)); });
{ double e_45491 = 0.0;
for (; (e_45491 < 9.0); (e_45491 = (e_45491 + 1.0))) {
{
Value q2_45492 = ({ Value t95301 = get(K_45430, NM(105), SITE(62022)); f47(t95301, 0.5, e_45491, Value(9.0), undefined); }); bool lo_45493 = (Jmod(e_45491, 3.0) == 0.0); double b_45494 = (lo_45493 ? (H6_45452 * (1.0 - (0.46 * num(q2_45492)))) : ((H6_45452 * 0.47) * (1.0 - num(q2_45492)))); double a2_45495 = (lo_45493 ? (-1.0) : (3.0 + ({ double t95303 = ((num(({ const Value t95302[] = {Value(52.0), Value(e_45491)}; call(r_45439, undefined, t95302, uint32_t(2)); })) - 0.5) * k__45453); (t95303 * num(add(Value(0.6), q2_45492))); })));
(void)({ const Value t95304 = c2_45433; ({ const Value t95305[] = {add(X_45437, Value((a2_45495 * num(m3_45436)))), Value((num(y_45438) - (b_45494 * num(m3_45436))))}; invoke(t95304, NM(148), SITE(62023), t95305, uint32_t(2)); }); });
(void)({ const Value t95306 = c2_45433; ({ const Value t95307[] = {add(X_45437, Value((a2_45495 * num(m3_45436)))), Value((num(y_45438) - (Jmax(0.0, (b_45494 - (H6_45452 * 0.06))) * num(m3_45436))))}; invoke(t95306, NM(147), SITE(62024), t95307, uint32_t(2)); }); });
}
} }
(void)({ const Value t95308 = c2_45433; invoke(t95308, NM(145), SITE(62025), nullptr, uint32_t(0)); });
Value mist5_45490 = ({ const Value t95309 = K_45430; ({ const Value t95310[] = {get(L2_45435, NM(246), SITE(62026)), G.WHITE5_421, Value(0.6)}; invoke(t95309, NM(199), SITE(62027), t95310, uint32_t(3)); }); });
{ double e_45496 = 0.0;
for (; (e_45496 < 7.0); (e_45496 = (e_45496 + 1.0))) {
{
Value q2_45497 = ({ Value t95312 = get(K_45430, NM(105), SITE(62028)); f47(t95312, 0.16, e_45496, Value(7.0), undefined); }); Value x_45498 = add(X_45437, Value(((3.0 + ((e_45496 - 3.0) * 2.4)) * num(m3_45436)))); double yy_45499 = (num(y_45438) - ((1.0 + (num(q2_45497) * 11.0)) * num(m3_45436))); double R3_45500 = ((3.0 + (num(q2_45497) * 7.0)) * num(m3_45436));
(void)({ double t95313 = (0.3 * std::sin((M_PI * num(q2_45497)))); f55(c2_45433, x_45498, Value(yy_45499), (R3_45500 * 1.4), mist5_45490, Value(t95313), Value(e_45496)); });
}
} }
}
}
return undefined;
}
// forester 12648
Value w6755(const Call& c) { Globals& G = *now_; (void)c;     Value K_45842 = c[0]; Value q2_45843 = c[1]; Value T4_45844 = c[2]; 
(void)({ const Value t96621 = G.littles2_439; ({ const Value t96622[] = {K_45842, q2_45843, T4_45844}; invoke(t96621, NM(2509), SITE(63027), t96622, uint32_t(3)); }); });
const Value t96623 = K_45842; needObject(t96623); Value c2_45845 = get(t96623, NM(110), SITE(63028)); const Value t96624 = T4_45844; needObject(t96624); Value m3_45846 = get(t96624, NM(200), SITE(63029));
{ double j_45847 = 0.0;
for (; (j_45847 < 4.0); (j_45847 = (j_45847 + 1.0))) {
{
const Value t96629 = listOf(({ const Value t96626 = T4_45844; ({ const Value t96627[] = {({ Value t96628 = add(get(q2_45843, NM(64), SITE(63030)), Value(5.0)); add(t96628, Value((Jmod(j_45847, 3.0) * 0.2))); })}; invoke(t96626, NM(6), SITE(63031), t96627, uint32_t(1)); }); })); Value x_45848 = element(t96629, 0.0); Value y_45849 = element(t96629, 1.0);
(void)({ const Value t96632 = ({ const Value t96630 = T4_45844; ({ const Value t96631[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t96630, NM(143), SITE(63032), t96631, uint32_t(1)); }); }); set(c2_45845, NM(140), t96632, SITE(63033)); t96632; });
(void)({ const double t96633 = Jmax(1.4, (0.34 * num(m3_45846))); set(c2_45845, NM(144), Value(t96633), SITE(63034)); t96633; });
(void)({ const Value t96634 = c2_45845; invoke(t96634, NM(141), SITE(63035), nullptr, uint32_t(0)); });
(void)({ const Value t96635 = c2_45845; ({ const Value t96636[] = {x_45848, Value((num(y_45849) - ((0.2 + (j_45847 * 0.34)) * num(m3_45846))))}; invoke(t96635, NM(148), SITE(63036), t96636, uint32_t(2)); }); });
(void)({ const Value t96637 = c2_45845; ({ const Value t96638[] = {add(x_45848, Value((6.0 * num(m3_45846)))), Value((num(y_45849) - ((0.2 + (j_45847 * 0.34)) * num(m3_45846))))}; invoke(t96637, NM(147), SITE(63037), t96638, uint32_t(2)); }); });
(void)({ const Value t96639 = c2_45845; invoke(t96639, NM(145), SITE(63038), nullptr, uint32_t(0)); });
(void)({ const Value t96642 = ({ const Value t96640 = T4_45844; ({ const Value t96641[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t96640, NM(143), SITE(63039), t96641, uint32_t(1)); }); }); set(c2_45845, NM(49), t96642, SITE(63040)); t96642; });
(void)({ const Value t96643 = get(T4_45844, NM(205), SITE(63041)); set(c2_45845, NM(140), t96643, SITE(63042)); t96643; });
(void)({ const double t96644 = 0.6; set(c2_45845, NM(144), Value(t96644), SITE(63043)); t96644; });
(void)({ const Value t96645 = c2_45845; invoke(t96645, NM(141), SITE(63044), nullptr, uint32_t(0)); });
(void)({ const Value t96646 = c2_45845; ({ const Value t96647[] = {x_45848, Value((num(y_45849) - ((0.2 + (j_45847 * 0.34)) * num(m3_45846)))), Value((0.1 * num(m3_45846))), Value((0.17 * num(m3_45846))), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96646, NM(142), SITE(63045), t96647, uint32_t(7)); }); });
(void)({ const Value t96648 = c2_45845; invoke(t96648, NM(143), SITE(63046), nullptr, uint32_t(0)); });
(void)({ const Value t96649 = c2_45845; invoke(t96649, NM(145), SITE(63047), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t96650 = K_45842; ({ const Value t96651[] = {add(get(q2_45843, NM(64), SITE(63048)), Value(4.2)), get(q2_45843, NM(88), SITE(63049)), made(SHAPE(1176), {TX(6100), TX(6101), Value(1.0), TX(6102), TX(615), Value(1.0)})}; invoke(t96650, NM(107), SITE(63050), t96651, uint32_t(3)); }); });
return undefined;
}
// bigbridge 13411
Value w6792(const Call& c) { Globals& G = *now_; (void)c;     Value K_46159 = c[0]; Value i_46160 = c[1]; Value T4_46161 = c[2]; 
Value P14_46162 = f92(K_46159, T4_46161, made(SHAPE(177), {Value((less(({ const Value t97529 = T4_46161; ({ const Value t97530[] = {Value(1.0)}; invoke(t97529, NM(108), SITE(63634), t97530, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_46163 = 54.0; Value col_46164 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t97531 = P14_46162; ({ const Value t97532[] = {listed({listed({Value((-520.0)), Value((D9_46163 - 12.0))}), listed({Value((-162.0)), Value(D9_46163)}), listed({Value(162.0), Value(D9_46163)}), listed({Value(520.0), Value((D9_46163 - 14.0))}), listed({Value(520.0), Value((D9_46163 - 17.0))}), listed({Value(162.0), Value((D9_46163 - 4.0))}), listed({Value((-162.0)), Value((D9_46163 - 4.0))}), listed({Value((-520.0)), Value((D9_46163 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t97531, NM(211), SITE(63635), t97532, uint32_t(2)); }); });
{ double e_46165 = 0.0;
for (; (e_46165 < 9.0); (e_46165 = (e_46165 + 1.0))) {
for (Walk t97534(listed({Value((-1.0)), Value(1.0)})); t97534.next();) { Value d_46166 = t97534.now();
if ((e_46165 > 1.0)) {
(void)({ const Value t97535 = P14_46162; ({ const Value t97536[] = {Value(((num(d_46166) * (170.0 + (e_46165 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_46163 - 5.0) - (e_46165 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t97535, NM(212), SITE(63636), t97536, uint32_t(6)); }); });
}
}
} }
for (Walk t97537(listed({Value((-162.0)), Value(162.0)})); t97537.next();) { Value a2_46167 = t97537.now();
{
(void)({ const Value t97538 = P14_46162; ({ const Value t97539[] = {listed({listed({Value((num(a2_46167) - 9.0)), Value((-8.0))}), listed({Value((num(a2_46167) - 7.0)), Value(D9_46163)}), listed({Value((num(a2_46167) - 2.0)), Value(100.0)}), listed({Value((num(a2_46167) - 1.6)), Value(135.0)}), listed({add(a2_46167, Value(1.6)), Value(135.0)}), listed({add(a2_46167, Value(2.0)), Value(100.0)}), listed({add(a2_46167, Value(7.0)), Value(D9_46163)}), listed({add(a2_46167, Value(9.0)), Value((-8.0))}), listed({add(a2_46167, Value(5.0)), Value((-8.0))}), listed({add(a2_46167, Value(3.6)), Value(D9_46163)}), listed({a2_46167, Value(96.0)}), listed({Value((num(a2_46167) - 3.6)), Value(D9_46163)}), listed({Value((num(a2_46167) - 5.0)), Value((-8.0))})}), col_46164}; invoke(t97538, NM(211), SITE(63637), t97539, uint32_t(2)); }); });
Value l_46168 = Value(array());
{ double e_46169 = 1.0;
for (; (e_46169 < 9.0); (e_46169 = (e_46169 + 1.0))) {
for (Walk t97541(listed({Value((-1.0)), Value(1.0)})); t97541.next();) { Value d_46170 = t97541.now();
(void)({ const Value t97542 = l_46168; ({ const Value t97543[] = {listed({listed({a2_46167, Value((132.0 - (e_46169 * 3.0)))}), listed({add(a2_46167, Value(((num(d_46170) * e_46169) * 18.0))), Value(D9_46163)})})}; invoke(t97542, NM(5), SITE(63638), t97543, uint32_t(1)); }); });
}
} }
(void)({ const Value t97544 = P14_46162; ({ const Value t97545[] = {l_46168, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t97544, NM(213), SITE(63639), t97545, uint32_t(3)); }); });
(void)({ const Value t97546 = P14_46162; ({ const Value t97547[] = {a2_46167, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97546, NM(225), SITE(63640), t97547, uint32_t(4)); }); });
for (Walk t97548(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t97548.next();) { Value u_46171 = t97548.now();
(void)({ const Value t97549 = P14_46162; ({ const Value t97550[] = {a2_46167, u_46171, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t97549, NM(225), SITE(63641), t97550, uint32_t(5)); }); });
}
}
}
{ double e_46172 = (-8.0);
for (; (e_46172 < 9.0); (e_46172 = (e_46172 + 1.0))) {
{
Value x_46173 = ({ const Value t97552[] = {K_46159, Value(1040.0), Value((17.0 + Jmod(e_46172, 3.0))), ({ const Value t97553[] = {get(i_46160, NM(86), SITE(63642)), Value((e_46172 + 20.0))}; call(G.hash_29, undefined, t97553, uint32_t(2)); }), Value((truthy(double(i32(e_46172) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_281, undefined, t97552, uint32_t(5)); });
(void)({ const Value t97554 = P14_46162; ({ const Value t97555[] = {x_46173, Value((D9_46163 - (Jmax(0.0, (std::fabs(num(x_46173)) - 162.0)) * 0.036))), Value((less(({ const Value t97556[] = {get(i_46160, NM(86), SITE(63643)), Value((e_46172 + 40.0))}; call(G.hash_29, undefined, t97556, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t97557[] = {get(i_46160, NM(86), SITE(63644)), Value((e_46172 + 40.0))}; call(G.hash_29, undefined, t97557, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t97558 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t97558, Jmod((e_46172 + 9.0), 3.0)); }), Value(false)}; invoke(t97554, NM(212), SITE(63645), t97555, uint32_t(6)); }); });
(void)({ const Value t97559 = P14_46162; ({ const Value t97560[] = {x_46173, Value(((D9_46163 + 2.0) - (Jmax(0.0, (std::fabs(num(x_46173)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_274, Value(0.8), Value(0.6)}; invoke(t97559, NM(225), SITE(63646), t97560, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 14207
Value w6845(const Call& c) { Globals& G = *now_; (void)c;     Value K_46620 = c[0]; Value i_46621 = c[1]; Value T4_46622 = c[2]; 
Value P14_46623 = f92(K_46620, T4_46622, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t98998 = T4_46622; ({ const Value t98999[] = {Value(1.0)}; invoke(t98998, NM(108), SITE(64516), t98999, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_46624 = ({ Value t99002 = G.PALE_461; element(t99002, double(i32((num(({ const Value t99000 = T4_46622; ({ const Value t99001[] = {Value(2.0)}; invoke(t99000, NM(108), SITE(64517), t99001, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof4_46625 = (less(({ const Value t99003 = T4_46622; ({ const Value t99004[] = {Value(3.0)}; invoke(t99003, NM(108), SITE(64518), t99004, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_279 : G.SLATE_278); double w_46626 = (9.0 + (2.0 * num(({ const Value t99005 = T4_46622; ({ const Value t99006[] = {Value(4.0)}; invoke(t99005, NM(108), SITE(64519), t99006, uint32_t(1)); }); })))); bool cap3_46627 = less(({ const Value t99007 = T4_46622; ({ const Value t99008[] = {Value(5.0)}; invoke(t99007, NM(108), SITE(64520), t99008, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t99009 = P14_46623; ({ const Value t99010[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t99011 = T4_46622; ({ const Value t99012[] = {Value(6.0)}; invoke(t99011, NM(108), SITE(64521), t99012, uint32_t(1)); }); }))))), TX(72), Value(Jmod(num(get(i_46621, NM(86), SITE(64522))), 5.0))}; invoke(t99009, NM(229), SITE(64523), t99010, uint32_t(5)); }); });
(void)({ const Value t99013 = P14_46623; ({ const Value t99014[] = {Value(0.0), Value((-0.3)), Value(w_46626), Value(4.4), Value(4.0), wall4_46624, roof4_46625, Value(0.0)}; invoke(t99013, NM(133), SITE(64524), t99014, uint32_t(8)); }); });
(void)({ const Value t99015 = P14_46623; ({ const Value t99016[] = {listed({listed({Value((w_46626 - 0.2)), Value((-0.3))}), listed({Value((w_46626 - 0.2)), Value(3.8)}), listed({Value((w_46626 + 2.4)), Value(3.4)}), listed({Value((w_46626 + 3.0)), Value((-0.3))})}), wall4_46624}; invoke(t99015, NM(211), SITE(64525), t99016, uint32_t(2)); }); });
(void)({ const Value t99017 = P14_46623; ({ const Value t99018[] = {listed({listed({Value((w_46626 - 0.4)), Value(3.7)}), listed({Value((w_46626 - 0.2)), Value(6.6)}), listed({Value((w_46626 + 1.4)), Value(5.4)}), listed({Value((w_46626 + 3.3)), Value(3.2)})}), ({ const Value t99019 = P14_46623; ({ const Value t99020[] = {roof4_46625}; invoke(t99019, NM(217), SITE(64526), t99020, uint32_t(1)); }); })}; invoke(t99017, NM(211), SITE(64527), t99018, uint32_t(2)); }); });
(void)({ const Value t99021 = P14_46623; ({ const Value t99022[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall4_46624}; invoke(t99021, NM(212), SITE(64528), t99022, uint32_t(5)); }); });
(void)({ const Value t99023 = P14_46623; ({ const Value t99024[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t99023, NM(212), SITE(64529), t99024, uint32_t(6)); }); });
if (cap3_46627) {
(void)({ const Value t99025 = P14_46623; ({ const Value t99026[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t99027 = P14_46623; ({ const Value t99028[] = {G.COPPER2_458}; invoke(t99027, NM(217), SITE(64530), t99028, uint32_t(1)); }); })}; invoke(t99025, NM(211), SITE(64531), t99026, uint32_t(2)); }); });
} else {
(void)({ const Value t99029 = P14_46623; ({ const Value t99030[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t99031 = P14_46623; ({ const Value t99032[] = {G.SLATE_278}; invoke(t99031, NM(217), SITE(64532), t99032, uint32_t(1)); }); })}; invoke(t99029, NM(211), SITE(64533), t99030, uint32_t(2)); }); });
}
(void)({ const Value t99033 = P14_46623; ({ const Value t99034[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P14_46623, NM(205), SITE(64534)), Value(1.0)}; invoke(t99033, NM(213), SITE(64535), t99034, uint32_t(3)); }); });
(void)({ const Value t99035 = P14_46623; ({ const Value t99036[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t99035, NM(211), SITE(64536), t99036, uint32_t(2)); }); });
(void)({ const Value t99037 = P14_46623; ({ const Value t99038[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_46626 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_46621, NM(86), SITE(64537)), made(SHAPE(420), {Value(1.0), Value(0.5)})}; invoke(t99037, NM(222), SITE(64538), t99038, uint32_t(10)); }); });
(void)({ const Value t99039 = P14_46623; ({ const Value t99040[] = {Value((w_46626 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t99041 = T4_46622; ({ const Value t99042[] = {Value(7.0)}; invoke(t99041, NM(108), SITE(64539), t99042, uint32_t(1)); }); }))))), TX(72), Value((2.0 + Jmod(num(get(i_46621, NM(86), SITE(64540))), 3.0)))}; invoke(t99039, NM(229), SITE(64541), t99040, uint32_t(5)); }); });
(void)({ const Value t99043 = P14_46623; ({ const Value t99044[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t99043, NM(212), SITE(64542), t99044, uint32_t(6)); }); });
(void)({ const Value t99045 = P14_46623; ({ const Value t99046[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t99045, NM(212), SITE(64543), t99046, uint32_t(6)); }); });
(void)({ const Value t99047 = P14_46623; ({ const Value t99048[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t99047, NM(212), SITE(64544), t99048, uint32_t(6)); }); });
(void)({ const Value t99049 = P14_46623; ({ const Value t99050[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_46626), Value(4.0)}), listed({Value(w_46626), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t99049, NM(220), SITE(64545), t99050, uint32_t(3)); }); });
return undefined;
}
// dug 15144
Value w6927(const Call& c) { (void)c;     Value K_47112 = c[0]; 
return ({ const Value t100133 = get(({ Value t100131 = get(K_47112, NM(351), SITE(65193)); element(t100131, get(K_47112, NM(352), SITE(65194))); }), NM(353), SITE(65195)); truthy(t100133) ? t100133 : get(({ Value t100132 = get(K_47112, NM(351), SITE(65196)); element(t100132, get(K_47112, NM(354), SITE(65197))); }), NM(353), SITE(65198)); });
}
// function 15153
Value w6930(const Call& c) { Globals& G = *now_; (void)c;     Value K_47121 = c[0]; Value i_47122 = c[1]; Value T4_47123 = c[2]; 
Value key7_47124 = ({ Value t100142 = add(get(get(K_47121, NM(101), SITE(65200)), NM(86), SITE(65201)), TX(103)); add(t100142, get(i_47122, NM(64), SITE(65202))); });
Value g_47125 = ({ const Value t100143 = G.capes_511; ({ const Value t100144[] = {key7_47124}; invoke(t100143, NM(159), SITE(65203), t100144, uint32_t(1)); }); });
if (!truthy(g_47125)) {
{
(void)(g_47125 = made(SHAPE(799), {Value(1.0)}));
Value eye3_47127 = add(({ const Value t100145 = get(K_47121, NM(101), SITE(65204)); ({ const Value t100146[] = {get(i_47122, NM(64), SITE(65205))}; invoke(t100145, NM(344), SITE(65206), t100146, uint32_t(1)); }); }), Value(4.6));
{ double e_47128 = 0.0;
for (; truthy(({ const bool t100148 = (e_47128 < 60.0); !t100148 ? Value(t100148) : get(g_47125, NM(1167), SITE(65207)); })); (e_47128 = (e_47128 + 1.0))) {
{
Value X_47129 = ({ Value t100150 = get(i_47122, NM(64), SITE(65208)); add(t100150, Value((({ double t100149 = (truthy(double(i32(e_47128) & i32(1.0))) ? 1.0 : (-1.0)); (t100149 * double(i32(e_47128) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_47130 = ({ Value t100151 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t100151, Jmod(double(i32(e_47128) >> (u32(1.0) & 31)), 4.0)); }); Value h4_47131 = ({ const Value t100152 = get(K_47121, NM(63), SITE(65209)); ({ const Value t100153[] = {X_47129, z_47130}; invoke(t100152, NM(6), SITE(65210), t100153, uint32_t(2)); }); });
if (less(h4_47131, Value(22.0), 0)) {
continue;
}
bool ok2_47132 = true;
{ double p_47133 = 54.0;
for (; (({ double t100155 = p_47133; (t100155 < (num(z_47130) - 30.0)); }) && ok2_47132); (void)(p_47133 = (p_47133 * 1.1))) {
if (({ double t100159 = ({ double t100158 = (num(({ const Value t100156 = get(K_47121, NM(63), SITE(65211)); ({ const Value t100157[] = {X_47129, Value(p_47133)}; invoke(t100156, NM(6), SITE(65212), t100157, uint32_t(2)); }); })) - num(eye3_47127)); (t100158 / p_47133); }); (t100159 > (((num(h4_47131) - num(eye3_47127)) / num(z_47130)) + 0.004)); })) {
(void)(ok2_47132 = false);
}
} }
if (ok2_47132) {
(void)(g_47125 = made(SHAPE(1206), {X_47129, z_47130}));
}
}
} }
if (less(get(G.capes_511, NM(160), SITE(65213)), Value(200.0), 1)) {
(void)({ const Value t100160 = G.capes_511; invoke(t100160, NM(161), SITE(65214), nullptr, uint32_t(0)); });
}
(void)({ const Value t100161 = G.capes_511; ({ const Value t100162[] = {key7_47124, g_47125}; invoke(t100161, NM(162), SITE(65215), t100162, uint32_t(2)); }); });
}
}
if (truthy(get(g_47125, NM(1167), SITE(65216)))) {
return undefined;
}
double m3_47126 = ({ Value t100164 = get(K_47121, NM(166), SITE(65217)); (num(t100164) / num(({ Value t100163 = get(g_47125, NM(88), SITE(65218)); add(t100163, get(K_47121, NM(257), SITE(65219))); }))); });
(void)({ const Value t100165 = G.sights2_460; ({ const Value t100166[] = {K_47121, ({ Obj* t100167 = object(3); copyInto(t100167, i_47122); t100167->put(NM(64), get(g_47125, NM(90), SITE(65220))); t100167->put(NM(88), get(g_47125, NM(88), SITE(65221))); Value{t100167}; }), ({ Obj* t100168 = object(5); copyInto(t100168, T4_47123); t100168->put(NM(90), ({ const Value t100169 = K_47121; ({ const Value t100170[] = {get(g_47125, NM(90), SITE(65222)), get(g_47125, NM(88), SITE(65223))}; invoke(t100169, NM(268), SITE(65224), t100170, uint32_t(2)); }); })); t100168->put(NM(33), add(({ const Value t100171 = K_47121; ({ const Value t100172[] = {({ const Value t100173 = get(K_47121, NM(63), SITE(65225)); ({ const Value t100174[] = {get(g_47125, NM(90), SITE(65226)), get(g_47125, NM(88), SITE(65227))}; invoke(t100173, NM(6), SITE(65228), t100174, uint32_t(2)); }); }), get(g_47125, NM(88), SITE(65229))}; invoke(t100171, NM(269), SITE(65230), t100172, uint32_t(2)); }); }), Value(1.0))); t100168->put(NM(200), Value(m3_47126)); t100168->put(NM(206), ({ const Value t100175[] = {K_47121, get(g_47125, NM(88), SITE(65231))}; call(G.near22_483, undefined, t100175, uint32_t(2)); })); Value{t100168}; })}; invoke(t100165, NM(2516), SITE(65232), t100166, uint32_t(3)); }); });
return undefined;
}
// function 15350
Value w6948(const Call& c) { (void)c;     Value e_47160 = c[0]; 
return Value((less(get(e_47160, NM(308), SITE(65253)), Value(255.0), 1) && less(get(e_47160, NM(308), SITE(65254)), Value(290.0), 0)));
}
// pigeons 15732
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value K_47249 = c[0]; Value q2_47250 = c[1]; Value T4_47251 = c[2]; 
Value P14_47252 = f92(K_47249, T4_47251, undefined);
(void)({ const Value t100352 = P14_47252; ({ const Value t100353[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t100352, NM(221), SITE(65340), t100353, uint32_t(8)); }); });
(void)({ const Value t100354 = P14_47252; ({ const Value t100355[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_47250, NM(92), SITE(65341))}; invoke(t100354, NM(222), SITE(65342), t100355, uint32_t(9)); }); });
if (!truthy(({ const Value t100356[] = {K_47249}; call(G.out_521, undefined, t100356, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t100357[] = {K_47249, q2_47250, Value(3.4), made(SHAPE(1211), {TX(949), Value((-1.0)), Value(1.0), TX(6123)})}; call(G.one2_523, undefined, t100357, uint32_t(4)); });
const Value t100358 = K_47249; needObject(t100358); Value c2_47253 = get(t100358, NM(110), SITE(65343));
(void)({ const Value t100359 = c2_47253; invoke(t100359, NM(141), SITE(65344), nullptr, uint32_t(0)); });
{ double e_47254 = 0.0;
for (; (e_47254 < 14.0); (e_47254 = (e_47254 + 1.0))) {
{
double a2_47255 = ({ double t100362 = ({ double t100361 = (num(get(K_47249, NM(105), SITE(65345))) * 0.7); (t100361 + (e_47254 * 0.19)); }); (t100362 + (0.3 * std::sin((e_47254 * 3.0)))); }); double R3_47256 = (7.0 + (1.6 * std::sin((e_47254 * 2.1))));
(void)({ const Value t100363 = K_47249; ({ const Value t100364[] = {c2_47253, ({ const Value t100365 = P14_47252; ({ const Value t100366[] = {Value((std::cos(a2_47255) * R3_47256))}; invoke(t100365, NM(90), SITE(65346), t100366, uint32_t(1)); }); }), ({ const Value t100367 = P14_47252; ({ const Value t100368[] = {Value((9.0 + (2.4 * std::sin(((a2_47255 * 1.02) + (e_47254 * 0.1))))))}; invoke(t100367, NM(207), SITE(65347), t100368, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P14_47252, NM(200), SITE(65348)))))), Value(({ double t100369 = (num(get(K_47249, NM(105), SITE(65349))) * 35.0); (t100369 + (e_47254 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t100363, NM(1462), SITE(65350), t100364, uint32_t(8)); }); });
}
} }
(void)({ const Value t100370 = get(T4_47251, NM(205), SITE(65351)); set(c2_47253, NM(140), t100370, SITE(65352)); t100370; });
(void)({ const double t100371 = 1.0; set(c2_47253, NM(144), Value(t100371), SITE(65353)); t100371; });
(void)({ const Value t100372 = c2_47253; invoke(t100372, NM(145), SITE(65354), nullptr, uint32_t(0)); });
return undefined;
}
// amber 15804
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value K_47283 = c[0]; Value q2_47284 = c[1]; Value T4_47285 = c[2]; 
if (!truthy(({ const Value t100466[] = {K_47283}; call(G.out_521, undefined, t100466, uint32_t(1)); }))) {
return undefined;
}
{ double e_47286 = 0.0;
for (; (e_47286 < 3.0); (e_47286 = (e_47286 + 1.0))) {
{
Value g_47287 = ({ const Value t100468[] = {K_47283, Value(14.0), Value(0.5), Value((num(({ const Value t100469 = T4_47285; ({ const Value t100470[] = {Value(e_47286)}; invoke(t100469, NM(108), SITE(65422), t100470, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t100468, uint32_t(4)); });
(void)({ const Value t100471 = K_47283; ({ const Value t100472[] = {({ Value t100474 = ({ Value t100473 = get(q2_47284, NM(64), SITE(65423)); add(t100473, Value(((e_47286 - 1.0) * 7.0))); }); add(t100474, get(g_47287, NM(0), SITE(65424))); }), get(q2_47284, NM(88), SITE(65425)), ({ Obj* t100475 = object(6); copyInto(t100475, ({ const Value t100476 = K_47283; ({ const Value t100477[] = {({ Value t100478 = get(q2_47284, NM(92), SITE(65426)); add(t100478, Value(e_47286)); })}; invoke(t100476, NM(330), SITE(65427), t100477, uint32_t(1)); }); })); t100475->put(NM(95), TX(615)); t100475->put(NM(10), TX(924)); t100475->put(NM(96), get(g_47287, NM(96), SITE(65428))); t100475->put(NM(125), Value(3.0)); t100475->put(NM(126), ({ Value t100479 = listed({TX(6074), TX(6126), TX(6127)}); element(t100479, e_47286); })); Value{t100475}; })}; invoke(t100471, NM(107), SITE(65429), t100472, uint32_t(3)); }); });
}
} }
(void)({ G.art_5441; undefined; });
return undefined;
}
// bordertower 16422
Value w7029(const Call& c) { Globals& G = *now_; (void)c;     Value K_47639 = c[0]; Value q2_47640 = c[1]; Value T4_47641 = c[2]; 
Value P14_47642 = f92(K_47639, T4_47641, undefined);
(void)({ const Value t101520 = P14_47642; ({ const Value t101521[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t101520, NM(212), SITE(66096), t101521, uint32_t(5)); }); });
(void)({ const Value t101522 = P14_47642; ({ const Value t101523[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t101522, NM(212), SITE(66097), t101523, uint32_t(5)); }); });
(void)({ const Value t101524 = P14_47642; ({ const Value t101525[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_47640, NM(92), SITE(66098))}; invoke(t101524, NM(222), SITE(66099), t101525, uint32_t(9)); }); });
(void)({ const Value t101526 = P14_47642; ({ const Value t101527[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t101526, NM(212), SITE(66100), t101527, uint32_t(5)); }); });
(void)({ const Value t101528 = P14_47642; ({ const Value t101529[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_47640, NM(92), SITE(66101)), Value(1.0))}; invoke(t101528, NM(222), SITE(66102), t101529, uint32_t(9)); }); });
Value l_47643 = Value(array());
{ double e_47644 = 0.0;
for (; (e_47644 < 9.0); (e_47644 = (e_47644 + 1.0))) {
(void)({ const Value t101531 = l_47643; ({ const Value t101532[] = {listed({listed({Value((3.0 + (e_47644 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_47644 * 1.6))), Value(2.7)})})}; invoke(t101531, NM(5), SITE(66103), t101532, uint32_t(1)); }); });
} }
for (Walk t101533(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t101533.next();) { Value b_47645 = t101533.now();
(void)({ const Value t101534 = l_47643; ({ const Value t101535[] = {listed({listed({Value(3.0), b_47645}), listed({Value(15.8), b_47645})})}; invoke(t101534, NM(5), SITE(66104), t101535, uint32_t(1)); }); });
}
(void)({ const Value t101536 = P14_47642; ({ const Value t101537[] = {l_47643, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t101536, NM(213), SITE(66105), t101537, uint32_t(3)); }); });
if (truthy(({ const Value t101538[] = {K_47639}; call(G.out_521, undefined, t101538, uint32_t(1)); }))) {
{
(void)({ const Value t101539[] = {K_47639, q2_47640, Value((-3.0)), made(SHAPE(204), {TX(614), Value(1.0)})}; call(G.one2_523, undefined, t101539, uint32_t(4)); });
(void)({ const Value t101540[] = {K_47639, q2_47640, Value((-4.0)), made(SHAPE(177), {Value(1.0)}), Value(1.0)}; call(G.one2_523, undefined, t101540, uint32_t(5)); });
}
}
return undefined;
}
// function 19181
Value w7151(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_48009 = c.fn->held_()[0]; const Value e_48008 = c.fn->held_()[1]; const Value S37_48007 = c.fn->held_()[2]; const Value name_48011 = c.fn->held_()[3]; Box* over21_48015 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_48016 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap3_48010 = num(c.fn->held_()[6]); const double wild3_48017 = num(c.fn->held_()[7]); const Value moto2_48014 = c.fn->held_()[8]; const bool law_48012 = truthy(c.fn->held_()[9]);  Value o2_48024 = c[0]; 
(void)({ const Value t102375 = self; ({ const Value t102376[] = {o2_48024, k0_48009, e_48008, S37_48007}; invoke(t102375, NM(1425), SITE(66792), t102376, uint32_t(4)); }); });
(void)({ const Value t102377 = name_48011; set(o2_48024, NM(504), t102377, SITE(66793)); t102377; });
(void)({ const Value t102378 = over21_48015->v; set(o2_48024, NM(459), t102378, SITE(66794)); t102378; });
(void)({ const Value t102379 = free4_48016->v; set(o2_48024, NM(450), t102379, SITE(66795)); t102379; });
(void)({ const double t102380 = cap3_48010; set(o2_48024, NM(570), Value(t102380), SITE(66796)); t102380; });
(void)({ const double t102381 = wild3_48017; set(o2_48024, NM(1022), Value(t102381), SITE(66797)); t102381; });
(void)({ const bool t102382 = (!truthy(moto2_48014) && !law_48012); set(o2_48024, NM(2565), Value(t102382), SITE(66798)); t102382; });
return undefined;
}
// function 20310
Value w7259(const Call& c) { (void)c;   const Value o_48622 = c.fn->held_()[0];  Value q2_48629 = c[0]; 
return Value((((!equal(q2_48629, o_48622) && ({ Value t103863 = get(q2_48629, NM(96), SITE(68361)); equal(t103863, get(o_48622, NM(96), SITE(68362))); })) && !truthy(get(q2_48629, NM(502), SITE(68363)))) && ({ double t103866 = std::fabs(({ Value t103864 = get(q2_48629, NM(64), SITE(68364)); (num(t103864) - num(get(o_48622, NM(64), SITE(68365)))); })); (t103866 < ((num(({ Value t103865 = get(q2_48629, NM(11), SITE(68366)); add(t103865, get(o_48622, NM(11), SITE(68367))); })) / 2.0) + 3.0)); })));
}
// function 20331
Value w7264(const Call& c) { (void)c;   const Value e_48650 = c.fn->held_()[0];  Value x_48660 = c[0]; 
return Value(!equal(x_48660, e_48650));
}
// wish 21024
Value w7317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48960 = c[0]; Value p_48961 = c[1]; 
Value v_48962 = (truthy(get(p_48961, NM(1053), SITE(69447))) ? get(o_48960, NM(450), SITE(69443)) : Value(({ double t104891 = ({ Value t104889 = ({ const Value t104887 = self; ({ const Value t104888[] = {p_48961}; invoke(t104887, NM(460), SITE(69444), t104888, uint32_t(1)); }); }); (num(t104889) * num(get(o_48960, NM(166), SITE(69445)))); }); (t104891 * num(({ const Value t104890 = get(o_48960, NM(1022), SITE(69446)); truthy(t104890) ? t104890 : Value(1.0); }))); })));
if (({ Value t104892 = v_48962; less(t104892, get(o_48960, NM(570), SITE(69448)), 1); })) {
(void)(v_48962 = get(o_48960, NM(570), SITE(69449)));
}
if (truthy(get(p_48961, NM(448), SITE(69450)))) {
(void)(v_48962 = Value(({ Value t104894 = v_48962; Jmin(num(t104894), ({ double t104893 = (num(get(p_48961, NM(448), SITE(69451))) / 3.6); (t104893 * num(get(o_48960, NM(459), SITE(69452)))); })); })));
}
if (less(get(p_48961, NM(461), SITE(69453)), Value(0.0001), 1)) {
(void)(v_48962 = Value(({ Value t104896 = v_48962; Jmin(num(t104896), std::sqrt(({ Value t104895 = get(o_48960, NM(91), SITE(69454)); (num(t104895) / num(get(p_48961, NM(461), SITE(69455)))); }))); })));
}
return Value(({ Value t104901 = v_48962; (num(t104901) * (1.0 - num(({ const Value t104900 = ({ Value t104898; t104898 = ({ const Value t104899 = get(get(self, NM(30), SITE(69456)), NM(389), SITE(69457)); if (t104899.none()) goto L104897; get(t104899, NM(460), SITE(69458)); }); L104897: t104898; }); truthy(t104900) ? t104900 : Value(0.0); })))); }));
}
// stand 22210
Value w7362(const Call& c) { Globals& G = *now_; (void)c;     Value t_49352 = c[0]; 
return made(SHAPE(1278), {Value((0.02 * num(({ const Value t106202[] = {Value((num(t_49352) * 0.7))}; call(G.sin2_708, undefined, t106202, uint32_t(1)); })))), G.D2_721, G.E_722});
}
// function 26778
Value w7623(const Call& c) { (void)c;   const Value v_50070 = c.fn->held_()[0];  Value i_50071 = c[0]; 
return ({ const Value t107502[] = {({ const Value t107503 = v_50070; ({ const Value t107504[] = {i_50071, add(i_50071, Value(2.0))}; invoke(t107503, NM(197), SITE(71775), t107504, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(71774)), undefined, t107502, uint32_t(2)); });
}
// step 26851
Value w7636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_50102 = c[0]; 
Value D9_50103 = get(get(self, NM(584), SITE(71820)), NM(840), SITE(71821)); Value near13_50104 = (truthy(get(get(self, NM(852), SITE(71828)), NM(897), SITE(71829))) ? ({ const Value t107561 = ({ const Value t107560 = get(self, NM(852), SITE(71822)); invoke(t107560, NM(240), SITE(71823), nullptr, uint32_t(0)); }); ({ const Value t107562[] = {Value(function(w7637, "", 1, {}, 2))}; invoke(t107561, NM(8), SITE(71824), t107562, uint32_t(1)); }); }) : ({ const Value t107564 = ({ const Value t107563 = get(self, NM(852), SITE(71825)); invoke(t107563, NM(240), SITE(71826), nullptr, uint32_t(0)); }); ({ const Value t107565[] = {Value(function(w7638, "", 1, {D9_50103}, 2))}; invoke(t107564, NM(8), SITE(71827), t107565, uint32_t(1)); }); }));
(void)({ const Value t107568 = ({ const Value t107566[] = {({ Value t107567 = get(self, NM(350), SITE(71830)); add(t107567, Value((truthy(near13_50104) ? (num(dt_50102) / 0.45) : ((-num(dt_50102)) / 0.7)))); })}; call(G.clamp4_909, undefined, t107566, uint32_t(1)); }); set(self, NM(350), t107568, SITE(71831)); t107568; });
(void)({ const Value t107571 = ({ const Value t107569 = get(self, NM(529), SITE(71832)); ({ const Value t107570[] = {Value(function(w7639, "", 1, {}, 2))}; invoke(t107569, NM(4), SITE(71833), t107570, uint32_t(1)); }); }); set(self, NM(529), t107571, SITE(71834)); t107571; });
if (truthy(({ Value t107573; t107573 = ({ const Value t107574 = get(self, NM(2645), SITE(71835)); if (t107574.none()) goto L107572; get(t107574, NM(908), SITE(71836)); }); L107572: t107573; }))) {
(void)({ const Value t107575 = null; set(self, NM(2645), t107575, SITE(71837)); t107575; });
}
(void)({ const Value t107578 = ({ const Value t107576 = get(self, NM(938), SITE(71838)); ({ const Value t107577[] = {Value(function(w7640, "", 1, {}, 2))}; invoke(t107576, NM(41), SITE(71839), t107577, uint32_t(1)); }); }); set(self, NM(938), t107578, SITE(71840)); t107578; });
(void)({ const Value t107581 = ({ const Value t107579[] = {Value(0.0), Value((num(({ const Value t107580 = get(self, NM(2646), SITE(71841)); truthy(t107580) ? t107580 : Value(0.0); })) - num(dt_50102)))}; call(G.max6_903, undefined, t107579, uint32_t(2)); }); set(self, NM(2646), t107581, SITE(71842)); t107581; });
return undefined;
}
// function 28613
Value w7767(const Call& c) { (void)c;     Value a2_50579 = c[0]; 
(void)({ const double t109555 = 0.0; set(a2_50579, NM(438), Value(t109555), SITE(73552)); t109555; });
(void)({ const Value t109556 = TX(51); set(a2_50579, NM(95), t109556, SITE(73553)); t109556; });
return undefined;
}
// function 33029
Value w7835(const Call& c) { (void)c;   const Value p_50771 = c.fn->held_()[0];  Value a2_50772 = c[0]; 
return ({ const Value t110743 = a2_50772; ({ const Value t110744[] = {p_50771, Value(3.3), made(SHAPE(177), {Value(1.0)})}; invoke(t110743, NM(902), SITE(74417), t110744, uint32_t(3)); }); });
}
// say 34434
Value w7919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_51039 = c[0]; Value t112114 = c[1]; if (t112114.undef()) t112114 = Value((-14.0)); Value dB_51040 = t112114; 
(void)({ const Value t112115 = get(self, NM(575), SITE(75443)); ({ const Value t112116[] = {k_51039, dB_51040, self}; invoke(t112115, NM(882), SITE(75444), t112116, uint32_t(3)); }); });
return self;
}
// pet 34613
Value w7937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_51107 = c[0]; Value owner_51108 = c[1]; Value t112391 = c[2]; if (t112391.undef()) t112391 = Value(object()); Value o_51109 = t112391; 
Value c2_51110 = element(G.COATS_1000, kind3_51107); Value a2_51111 = ({ const Value t112392 = self; ({ const Value t112393[] = {({ Obj* t112394 = object(10); t112394->put(NM(926), kind3_51107); t112394->put(NM(156), (truthy(c2_51110) ? element(c2_51110, double(i32(({ Value t112396 = ({ const Value t112395 = self; invoke(t112395, NM(108), SITE(75647), nullptr, uint32_t(0)); }); (num(t112396) * num(lengthOf(c2_51110, SITE(75648)))); })) | i32(0.0))) : TX(371))); t112394->put(NM(734), element(G.MARKS2_1001, kind3_51107)); t112394->put(NM(117), ({ const Value t112397 = self; ({ const Value t112398[] = {Value(0.92), Value(1.08)}; invoke(t112397, NM(97), SITE(75649), t112398, uint32_t(2)); }); })); t112394->put(NM(936), owner_51108); t112394->put(NM(906), ({ const Value t112399 = get(o_51109, NM(906), SITE(75650)); !t112399.none() ? t112399 : Value(!!truthy(owner_51108)); })); t112394->put(NM(918), (truthy(owner_51108) ? ({ const Value t112400 = self; ({ const Value t112401[] = {Value(0.8), Value(1.15)}; invoke(t112400, NM(97), SITE(75651), t112401, uint32_t(2)); }); }) : Value(0.0))); t112394->put(NM(879), Value(1.25)); t112394->put(NM(733), Value(!!truthy(get(o_51109, NM(156), SITE(75652))))); copyInto(t112394, o_51109); Value{t112394}; }), ({ const Value t112403 = get(o_51109, NM(0), SITE(75653)); !t112403.none() ? t112403 : (truthy(owner_51108) ? Value(({ Value t112402 = get(owner_51108, NM(0), SITE(75654)); (num(t112402) - (num(get(owner_51108, NM(96), SITE(75655))) * 0.9)); })) : get(self, NM(0), SITE(75656))); }), ({ const Value t112405 = get(o_51109, NM(88), SITE(75657)); !t112405.none() ? t112405 : (truthy(owner_51108) ? ({ const Value t112404[] = {Value(10.0), Value((num(get(owner_51108, NM(88), SITE(75658))) - 0.12))}; call(G.max8_1022, undefined, t112404, uint32_t(2)); }) : get(self, NM(88), SITE(75659))); })}; invoke(t112392, NM(427), SITE(75660), t112393, uint32_t(3)); }); });
(void)({ const Value t112407 = a2_51111; Value t112406 = get(t112407, NM(156), SITE(75661)); if (!truthy(t112406)) { t112406 = (truthy(c2_51110) ? element(c2_51110, 0.0) : TX(371)); set(t112407, NM(156), t112406, SITE(75662)); } t112406; });
if (truthy(owner_51108)) {
(void)({ const Value t112408 = get(owner_51108, NM(96), SITE(75663)); set(a2_51111, NM(96), t112408, SITE(75664)); t112408; });
}
return a2_51111;
}
// inCar 34678
Value w7950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_51141 = c[0]; 
Value L2_51142 = self; bool near13_51144 = (equal(get(g_51141, NM(498), SITE(75714)), TX(1098)) || equal(get(g_51141, NM(498), SITE(75715)), TX(922)));
return ({ Obj* t112465 = object(12); t112465->put(NM(201), g_51141); accessor(t112465, NM(0), Value(function(w7952, "x", 0, {g_51141, L2_51142}, 0)), false); accessor(t112465, NM(88), Value(function(w7953, "z", 0, {g_51141}, 0)), false); accessor(t112465, NM(91), Value(function(w7954, "side", 0, {g_51141, Value(near13_51144)}, 0)), false); t112465->put(NM(11), get(g_51141, NM(11), SITE(75716))); accessor(t112465, NM(513), Value(function(w7955, "back", 0, {g_51141}, 0)), false); accessor(t112465, NM(336), Value(function(w7956, "front", 0, {g_51141}, 0)), false); t112465->put(NM(904), Value(function(w7957, "out", 1, {L2_51142, Value(near13_51144)}, 0))); t112465->put(NM(911), Value(function(w7958, "into", 1, {L2_51142, g_51141}, 0))); t112465->put(NM(912), Value(function(w7959, "start", 0, {L2_51142}, 0))); t112465->put(NM(913), Value(function(w7960, "leave", 0, {g_51141, L2_51142}, 0))); t112465->put(NM(934), Value(function(w7961, "dash", 0, {g_51141, L2_51142}, 0))); Value{t112465}; });
}
// function 35052
Value w8010(const Call& c) { (void)c;   const Value p_51307 = c.fn->held_()[0];  Value S37_51308 = c[0]; 
return ({ const bool t113094 = ({ Value t113091 = get(get(S37_51308, NM(869), SITE(76320)), NM(1), SITE(76321)); equal(t113091, get(p_51307, NM(1), SITE(76322))); }); t113094 ? Value(t113094) : ({ const Value t113093 = get(p_51307, NM(885), SITE(76323)); !truthy(t113093) ? t113093 : Value(({ Value t113092 = get(get(S37_51308, NM(869), SITE(76324)), NM(885), SITE(76325)); equal(t113092, get(p_51307, NM(885), SITE(76326))); })); }); });
}
// solids 35146
Value w8035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_51402 = get(self, NM(909), SITE(76495));
if (!truthy(P14_51402)) {
return Value(array());
}
if (({ Value t113248 = ({ Value t113246; t113246 = ({ const Value t113247 = get(self, NM(958), SITE(76496)); if (t113247.none()) goto L113245; get(t113247, NM(614), SITE(76497)); }); L113245: t113246; }); !equal(t113248, get(P14_51402, NM(64), SITE(76498))); })) {
(void)({ const Value t113249 = made(SHAPE(1391), {get(P14_51402, NM(64), SITE(76499)), f1417(P14_51402, get(get(self, NM(30), SITE(76500)), NM(63), SITE(76501)))}); set(self, NM(958), t113249, SITE(76502)); t113249; });
}
return get(get(self, NM(958), SITE(76503)), NM(168), SITE(76504));
}
// function 35233
Value w8056(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_51465 = c.fn->held_()[0]; const Value a2_51469 = c.fn->held_()[1]; const Value x_51472 = c.fn->held_()[2]; const Value y_51473 = c.fn->held_()[3]; const double m3_51471 = num(c.fn->held_()[4]);   
return f1441(({ Obj* t113449 = object(2); copyInto(t113449, K_51465); t113449->put(NM(852), self); Value{t113449}; }), a2_51469, x_51472, y_51473, m3_51471);
}
// function 41876
Value w8279(const Call& c) { (void)c;     const Value t115920 = listOf(c[0]); Value x_52717 = element(t115920, 0.0); Value r_52718 = element(t115920, 1.0); Value rim4_52719 = element(t115920, 2.0); Value style_52720 = element(t115920, 3.0); Value kind3_52721 = element(t115920, 4.0); 
return made(SHAPE(1413), {Value((num(x_52717) / 100.0)), Value((num(r_52718) / 100.0)), Value((num(r_52718) / 100.0)), Value((num(rim4_52719) / 100.0)), style_52720, ({ const Value t115921 = kind3_52721; truthy(t115921) ? t115921 : TX(26); })});
}
// outside 43208
Value w8309(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1414;
}
// packed 43209
Value w8310(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1421;
}
// pegboard 43265
Value w8361(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_1370;
}
// robot 43270
Value w8366(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1389;
}
// within 43984
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53315 = c[0]; Value x_53316 = c[1]; Value wa_53317 = c[2]; 
double m3_53318 = ({ double t117024 = (num(W8_53315) * 0.5); Jmin(t117024, (({ double t117023 = (num(wa_53317) * 1.12); (t117023 + (num(W8_53315) * 0.035)); }) + 0.05)); });
return ({ const Value t117025[] = {x_53316, Value(m3_53318), Value((num(W8_53315) - m3_53318))}; call(G.clamp_25, undefined, t117025, uint32_t(3)); });
}
// cs 44376
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53773 = c[0]; Value ph_53774 = c[1]; Value r_53775 = c[2]; 
Value a2_53776 = ({ const Value t117627[] = {Value((-0.7)), Value(0.7)}; call(r_53775, undefined, t117627, uint32_t(2)); }); double ca_53777 = std::cos(num(a2_53776)); double sa_53778 = std::sin(num(a2_53776)); Value s0_53779 = ({ const Value t117628[] = {s2_53773, Value(7.0)}; call(G.hash_29, undefined, t117628, uint32_t(2)); }); Value s1_53780 = ({ const Value t117629[] = {s2_53773, Value(8.0)}; call(G.hash_29, undefined, t117629, uint32_t(2)); });
return Value(function(w8534, "", 3, {s0_53779, Value(ca_53777), Value(sa_53778), s1_53780, ph_53774}, 2));
}
// edge5 45995
double f8599(double dir_54159, Value w_54144, Box* d_54146, Value top2_54147) { 
double x_54160 = 0.0;
while (((x_54160 < 110.0) && less(({ const Value t118918 = w_54144; ({ const Value t118919[] = {({ Value t118920 = get(d_54146->v, NM(64), SITE(79984)); add(t118920, Value((dir_54159 * x_54160))); })}; invoke(t118918, NM(344), SITE(79985), t118919, uint32_t(1)); }); }), top2_54147, 0))) {
(void)(x_54160 = (x_54160 + 2.0));
}
return x_54160;
}
// dwarf 46475
Value w8642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54345 = c[0]; Value P14_54346 = c[1]; Value y_54347 = c[2]; Value t119503 = c[3]; if (t119503.undef()) t119503 = Value(1.0); Value k_54348 = t119503; 
(void)({ const Value t119504 = c2_54345; invoke(t119504, NM(54), SITE(80449), nullptr, uint32_t(0)); });
(void)({ const Value t119505 = c2_54345; ({ const Value t119506[] = {Value(0.0), y_54347}; invoke(t119505, NM(165), SITE(80450), t119506, uint32_t(2)); }); });
(void)({ const Value t119507 = c2_54345; ({ const Value t119508[] = {k_54348, k_54348}; invoke(t119507, NM(137), SITE(80451), t119508, uint32_t(2)); }); });
(void)({ const Value t119510 = ({ const Value t119509[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_54346, undefined, t119509, uint32_t(1)); }); set(c2_54345, NM(49), t119510, SITE(80452)); t119510; });
(void)({ const Value t119511 = c2_54345; invoke(t119511, NM(141), SITE(80453), nullptr, uint32_t(0)); });
(void)({ const Value t119512 = c2_54345; ({ const Value t119513[] = {Value((-0.17)), Value(0.0)}; invoke(t119512, NM(148), SITE(80454), t119513, uint32_t(2)); }); });
(void)({ const Value t119514 = c2_54345; ({ const Value t119515[] = {Value((-0.14)), Value(0.32)}; invoke(t119514, NM(147), SITE(80455), t119515, uint32_t(2)); }); });
(void)({ const Value t119516 = c2_54345; ({ const Value t119517[] = {Value(0.12), Value(0.32)}; invoke(t119516, NM(147), SITE(80456), t119517, uint32_t(2)); }); });
(void)({ const Value t119518 = c2_54345; ({ const Value t119519[] = {Value(0.16), Value(0.0)}; invoke(t119518, NM(147), SITE(80457), t119519, uint32_t(2)); }); });
(void)({ const Value t119520 = c2_54345; invoke(t119520, NM(146), SITE(80458), nullptr, uint32_t(0)); });
(void)({ const Value t119521 = c2_54345; invoke(t119521, NM(143), SITE(80459), nullptr, uint32_t(0)); });
(void)({ const Value t119522 = c2_54345; invoke(t119522, NM(145), SITE(80460), nullptr, uint32_t(0)); });
(void)({ const Value t119524 = ({ const Value t119523[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_54346, undefined, t119523, uint32_t(1)); }); set(c2_54345, NM(49), t119524, SITE(80461)); t119524; });
(void)({ const Value t119525 = c2_54345; invoke(t119525, NM(141), SITE(80462), nullptr, uint32_t(0)); });
(void)({ const Value t119526 = c2_54345; ({ const Value t119527[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU25_1310)}; invoke(t119526, NM(158), SITE(80463), t119527, uint32_t(5)); }); });
(void)({ const Value t119528 = c2_54345; invoke(t119528, NM(143), SITE(80464), nullptr, uint32_t(0)); });
(void)({ const Value t119530 = ({ const Value t119529[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_54346, undefined, t119529, uint32_t(1)); }); set(c2_54345, NM(49), t119530, SITE(80465)); t119530; });
(void)({ const Value t119531 = c2_54345; invoke(t119531, NM(141), SITE(80466), nullptr, uint32_t(0)); });
(void)({ const Value t119532 = c2_54345; ({ const Value t119533[] = {Value((-0.06)), Value(0.38)}; invoke(t119532, NM(148), SITE(80467), t119533, uint32_t(2)); }); });
(void)({ const Value t119534 = c2_54345; ({ const Value t119535[] = {Value(0.12), Value(0.4)}; invoke(t119534, NM(147), SITE(80468), t119535, uint32_t(2)); }); });
(void)({ const Value t119536 = c2_54345; ({ const Value t119537[] = {Value(0.07), Value(0.2)}; invoke(t119536, NM(147), SITE(80469), t119537, uint32_t(2)); }); });
(void)({ const Value t119538 = c2_54345; invoke(t119538, NM(146), SITE(80470), nullptr, uint32_t(0)); });
(void)({ const Value t119539 = c2_54345; invoke(t119539, NM(143), SITE(80471), nullptr, uint32_t(0)); });
(void)({ const Value t119541 = ({ const Value t119540[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_54346, undefined, t119540, uint32_t(1)); }); set(c2_54345, NM(49), t119541, SITE(80472)); t119541; });
(void)({ const Value t119542 = c2_54345; invoke(t119542, NM(141), SITE(80473), nullptr, uint32_t(0)); });
(void)({ const Value t119543 = c2_54345; ({ const Value t119544[] = {Value((-0.12)), Value(0.44)}; invoke(t119543, NM(148), SITE(80474), t119544, uint32_t(2)); }); });
(void)({ const Value t119545 = c2_54345; ({ const Value t119546[] = {Value(0.13), Value(0.44)}; invoke(t119545, NM(147), SITE(80475), t119546, uint32_t(2)); }); });
(void)({ const Value t119547 = c2_54345; ({ const Value t119548[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t119547, NM(329), SITE(80476), t119548, uint32_t(4)); }); });
(void)({ const Value t119549 = c2_54345; invoke(t119549, NM(146), SITE(80477), nullptr, uint32_t(0)); });
(void)({ const Value t119550 = c2_54345; invoke(t119550, NM(143), SITE(80478), nullptr, uint32_t(0)); });
(void)({ const Value t119551 = c2_54345; invoke(t119551, NM(145), SITE(80479), nullptr, uint32_t(0)); });
(void)({ const Value t119552 = c2_54345; invoke(t119552, NM(141), SITE(80480), nullptr, uint32_t(0)); });
(void)({ const Value t119553 = c2_54345; ({ const Value t119554[] = {Value(0.1), Value(0.24)}; invoke(t119553, NM(148), SITE(80481), t119554, uint32_t(2)); }); });
(void)({ const Value t119555 = c2_54345; ({ const Value t119556[] = {Value(0.62), Value(0.56)}; invoke(t119555, NM(147), SITE(80482), t119556, uint32_t(2)); }); });
(void)({ const Value t119557 = c2_54345; ({ const Value t119558[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t119557, NM(329), SITE(80483), t119558, uint32_t(4)); }); });
(void)({ const Value t119559 = c2_54345; invoke(t119559, NM(145), SITE(80484), nullptr, uint32_t(0)); });
(void)({ const Value t119560 = c2_54345; invoke(t119560, NM(61), SITE(80485), nullptr, uint32_t(0)); });
return undefined;
}
// r 46779
Value w8664(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_54427 = c.fn->held_()[0];  Value n4_54432 = c[0]; 
return ({ const Value t119991[] = {get(get(self, NM(30), SITE(80793)), NM(86), SITE(80794)), add(Value(1330.0), n4_54432), id_54427}; call(G.hash_29, undefined, t119991, uint32_t(3)); });
}
// breath 46835
Value w8666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54446 = c[0]; Value x_54447 = c[1]; Value y_54448 = c[2]; Value m3_54449 = c[3]; Value d_54450 = c[4]; Value seed2_54451 = c[5]; Value t120044 = c[6]; if (t120044.undef()) t120044 = Value(1.0); Value big3_54452 = t120044; 
if (less(m3_54449, Value(6.0), 0)) {
return undefined;
}
double T4_54453 = 3.4; double u_54454 = Jmod(num(({ double t120046 = (num(get(K_54446, NM(105), SITE(80841))) / T4_54453); add(Value(t120046), ({ const Value t120045[] = {Value(double(i32(num(seed2_54451)) | i32(0.0))), Value(7.0)}; call(G.hash_29, undefined, t120045, uint32_t(2)); })); })), 1.0); double a2_54455 = ({ double t120051 = ({ double t120049 = ((1.0 - num(({ const Value t120047[] = {get(get(K_54446, NM(102), SITE(80842)), NM(84), SITE(80843)), Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t120047, uint32_t(3)); }))) * 0.95); (t120049 * num(({ const Value t120048[] = {Value(u_54454), Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t120048, uint32_t(3)); }))); }); (t120051 * (1.0 - num(({ const Value t120050[] = {Value(u_54454), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t120050, uint32_t(3)); })))); });
if ((a2_54455 < 0.02)) {
return undefined;
}
(void)({ const Value t120052 = get(self, NM(150), SITE(80844)); ({ const Value t120053[] = {get(K_54446, NM(110), SITE(80845)), Value(({ Value t120054 = add(x_54447, Value((((num(d_54450) * (0.12 + (0.9 * u_54454))) * num(m3_54449)) * num(big3_54452)))); (num(t120054) - (((num(get(get(K_54446, NM(102), SITE(80846)), NM(245), SITE(80847))) * 0.05) * u_54454) * num(m3_54449))); })), Value((num(y_54448) - ((0.35 * u_54454) * num(m3_54449)))), Value((((0.12 + (0.55 * u_54454)) * num(m3_54449)) * num(big3_54452))), Value((((0.09 + (0.34 * u_54454)) * num(m3_54449)) * num(big3_54452))), ({ const Value t120055 = K_54446; ({ const Value t120056[] = {get(get(K_54446, NM(154), SITE(80848)), NM(246), SITE(80849)), get(K_54446, NM(1004), SITE(80850)), Value(0.85)}; invoke(t120055, NM(199), SITE(80851), t120056, uint32_t(3)); }); }), Value(a2_54455)}; invoke(t120052, NM(59), SITE(80852), t120053, uint32_t(7)); }); });
return undefined;
}
// pen3 49071
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value x_55950 = c[0]; Value k_55951 = c[1]; 
return ({ const Value t123144[] = {x_55950, k_55951}; construct(G.Pen2_1335, t123144, uint32_t(2)); });
}
// at14 49231
Value f8917(double y_56034, Value x_56029, Value push_56030, double y12_56032, Value near13_56031) { Globals& G = *now_; 
return ({ Value t123342 = add(x_56029, Value((num(push_56030) * Jpow(std::sin((M_PI * num(({ const Value t123341[] = {Value((y_56034 / y12_56032))}; call(G.clamp8_1398, undefined, t123341, uint32_t(1)); })))), 0.7)))); add(t123342, Value((truthy(near13_56031) ? (-0.05) : 0.12))); });
}
// mixc 50438
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56255 = c[0]; Value b_56256 = c[1]; Value t_56257 = c[2]; 
return listed({({ const Value t123719[] = {element(a2_56255, 0.0), element(b_56256, 0.0), t_56257}; call(G.mix_26, undefined, t123719, uint32_t(3)); }), ({ const Value t123720[] = {element(a2_56255, 1.0), element(b_56256, 1.0), t_56257}; call(G.mix_26, undefined, t123720, uint32_t(3)); }), ({ const Value t123721[] = {element(a2_56255, 2.0), element(b_56256, 2.0), t_56257}; call(G.mix_26, undefined, t123721, uint32_t(3)); })});
}
// lin1 50445
Value w8958(const Call& c) { (void)c;     Value v_56258 = c[0]; 
return Value((less((v_56258 = Value((num(v_56258) / 255.0))), Value(0.04045), 2) ? (num(v_56258) / 12.92) : Jpow((num(add(v_56258, Value(0.055))) / 1.055), 2.4)));
}
// solid 51414
Value w9012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56469 = c[0]; 
Value w_56470 = get(self, NM(30), SITE(83866)); Value c2_56471 = ({ const Value t124186 = w_56470; ({ const Value t124187[] = {X_56469}; invoke(t124186, NM(66), SITE(83867), t124187, uint32_t(1)); }); }); double mid6_56472 = (num(({ Value t124188 = get(c2_56471, NM(78), SITE(83868)); add(t124188, get(c2_56471, NM(65), SITE(83869))); })) / 2.0); Value a2_56473 = get(({ const Value t124189 = w_56470; ({ const Value t124190[] = {Value((num(get(c2_56471, NM(78), SITE(83870))) - 1.0))}; invoke(t124189, NM(66), SITE(83871), t124190, uint32_t(1)); }); }), NM(68), SITE(83872)); Value b_56474 = get(({ const Value t124191 = w_56470; ({ const Value t124192[] = {add(get(c2_56471, NM(65), SITE(83873)), Value(1.0))}; invoke(t124191, NM(66), SITE(83874), t124192, uint32_t(1)); }); }), NM(68), SITE(83875));
return listed({a2_56473, b_56474, ({ const Value t124193[] = {X_56469, Value((mid6_56472 - 3000.0)), Value((mid6_56472 + 3000.0))}; call(G.ease_28, undefined, t124193, uint32_t(3)); })});
}
// liftstation 56661
Value w9125(const Call& c) { Globals& G = *now_; (void)c;     Value K_57288 = c[0]; Value i_57289 = c[1]; Value T4_57290 = c[2]; 
double dir_57291 = (less(({ const Value t126152 = T4_57290; ({ const Value t126153[] = {Value(1.0)}; invoke(t126152, NM(108), SITE(85003), t126153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_57292 = f92(K_57288, T4_57290, made(SHAPE(1191), {Value(1.0), Value(dir_57291)})); const Value t126154 = K_57288; needObject(t126154); Value c2_57293 = get(t126154, NM(110), SITE(85004)); Value css11_57294 = get(t126154, NM(198), SITE(85005));
Value s0_57295 = ({ Value t126159 = get(i_57289, NM(64), SITE(85006)); add(t126159, Value(({ double t126158 = ({ Value t126157 = get(T4_57290, NM(90), SITE(85007)); (num(t126157) - num(({ const Value t126155 = K_57288; ({ const Value t126156[] = {get(i_57289, NM(64), SITE(85008)), get(i_57289, NM(88), SITE(85009))}; invoke(t126155, NM(268), SITE(85010), t126156, uint32_t(2)); }); }))); }); (t126158 / num(get(T4_57290, NM(200), SITE(85011)))); }))); }); double z1_57296 = Jmax(1200.0, (num(get(i_57289, NM(88), SITE(85012))) * 5.0)); double N8_57298 = 8.0; Value M7_57299 = ({ const Value t126160 = global(NM(136), SITE(85013)); ({ const Value t126161[] = {made(SHAPE(10), {Value((N8_57298 + 1.0))}), Value(function(w9127, "", 2, {Value(N8_57298), i_57289, Value(z1_57296), K_57288, s0_57295, Value(dir_57291)}, 2))}; invoke(t126160, NM(80), SITE(85014), t126161, uint32_t(2)); }); });
double top2_57300 = 1000000000.0;
for (Walk t126162(M7_57299); t126162.next();) { Value q2_57309 = t126162.now();
{
(void)(top2_57300 = ({ double t126163 = top2_57300; Jmin(t126163, num(get(q2_57309, NM(33), SITE(85015)))); }));
(void)({ const double t126164 = top2_57300; set(q2_57309, NM(173), Value(t126164), SITE(85016)); t126164; });
(void)({ const double t126165 = (equal(q2_57309, element(M7_57299, 0.0)) ? 9.8 : 13.0); set(q2_57309, NM(167), Value(t126165), SITE(85017)); t126165; });
(void)({ const double t126166 = (equal(q2_57309, element(M7_57299, 0.0)) ? 1.4 : 2.6); set(q2_57309, NM(30), Value(t126166), SITE(85018)); t126166; });
}
}

{
Value q2_57317 = element(M7_57299, N8_57298); double w_57318 = (9.0 * num(get(q2_57317, NM(200), SITE(85019)))); double h4_57319 = (5.0 * num(get(q2_57317, NM(200), SITE(85020))));
(void)({ const Value t126169 = ({ const Value t126167 = T4_57290; ({ const Value t126168[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t126167, NM(206), SITE(85021), t126168, uint32_t(1)); }); }); set(c2_57293, NM(49), t126169, SITE(85022)); t126169; });
(void)({ const Value t126170 = c2_57293; ({ const Value t126171[] = {Value((num(get(q2_57317, NM(0), SITE(85023))) - w_57318)), Value((num(get(q2_57317, NM(173), SITE(85024))) - h4_57319)), Value((2.0 * w_57318)), Value(h4_57319)}; invoke(t126170, NM(243), SITE(85025), t126171, uint32_t(4)); }); });
(void)({ const Value t126174 = ({ const Value t126172 = T4_57290; ({ const Value t126173[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t126172, NM(206), SITE(85026), t126173, uint32_t(1)); }); }); set(c2_57293, NM(49), t126174, SITE(85027)); t126174; });
(void)({ const Value t126175 = c2_57293; ({ const Value t126176[] = {Value((num(get(q2_57317, NM(0), SITE(85028))) - (w_57318 * 1.1))), Value((num(get(q2_57317, NM(173), SITE(85029))) - (h4_57319 * 1.5))), Value((2.2 * w_57318)), Value((h4_57319 * 0.55))}; invoke(t126175, NM(243), SITE(85030), t126176, uint32_t(4)); }); });
}
{ double e_57320 = (N8_57298 - 1.0);
for (; (e_57320 >= 0.0); (e_57320 = (e_57320 - 1.0))) {
{
Value q2_57321 = element(M7_57299, (e_57320 + 1.0));
if (((e_57320 + 1.0) < N8_57298)) {
{
(void)({ const Value t126178 = f9128(q2_57321, css11_57294, K_57288); set(c2_57293, NM(140), t126178, SITE(85031)); t126178; });
(void)({ const double t126179 = Jmax(0.8, (0.55 * num(get(q2_57321, NM(200), SITE(85032))))); set(c2_57293, NM(144), Value(t126179), SITE(85033)); t126179; });
(void)({ const Value t126180 = c2_57293; invoke(t126180, NM(141), SITE(85034), nullptr, uint32_t(0)); });
(void)({ const Value t126181 = c2_57293; ({ const Value t126182[] = {get(q2_57321, NM(0), SITE(85035)), get(q2_57321, NM(173), SITE(85036))}; invoke(t126181, NM(148), SITE(85037), t126182, uint32_t(2)); }); });
(void)({ const Value t126183 = c2_57293; ({ const Value t126184[] = {get(q2_57321, NM(0), SITE(85038)), Value(({ Value t126186 = get(q2_57321, NM(33), SITE(85039)); (num(t126186) - ({ Value t126185 = get(q2_57321, NM(167), SITE(85040)); (num(t126185) * num(get(q2_57321, NM(200), SITE(85041)))); })); }))}; invoke(t126183, NM(147), SITE(85042), t126184, uint32_t(2)); }); });
(void)({ const Value t126187 = c2_57293; ({ const Value t126188[] = {Value(({ Value t126190 = get(q2_57321, NM(0), SITE(85043)); (num(t126190) - ({ Value t126189 = get(q2_57321, NM(30), SITE(85044)); (num(t126189) * num(get(q2_57321, NM(200), SITE(85045)))); })); })), Value(({ Value t126192 = get(q2_57321, NM(33), SITE(85046)); (num(t126192) - ({ Value t126191 = get(q2_57321, NM(167), SITE(85047)); (num(t126191) * num(get(q2_57321, NM(200), SITE(85048)))); })); }))}; invoke(t126187, NM(148), SITE(85049), t126188, uint32_t(2)); }); });
(void)({ const Value t126193 = c2_57293; ({ const Value t126194[] = {({ Value t126196 = get(q2_57321, NM(0), SITE(85050)); add(t126196, Value(({ Value t126195 = get(q2_57321, NM(30), SITE(85051)); (num(t126195) * num(get(q2_57321, NM(200), SITE(85052)))); }))); }), Value(({ Value t126198 = get(q2_57321, NM(33), SITE(85053)); (num(t126198) - ({ Value t126197 = get(q2_57321, NM(167), SITE(85054)); (num(t126197) * num(get(q2_57321, NM(200), SITE(85055)))); })); }))}; invoke(t126193, NM(147), SITE(85056), t126194, uint32_t(2)); }); });
(void)({ const Value t126199 = c2_57293; invoke(t126199, NM(145), SITE(85057), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t126200 = f9128(element(M7_57299, e_57320), css11_57294, K_57288); set(c2_57293, NM(140), t126200, SITE(85058)); t126200; });
(void)({ const double t126201 = Jmax(0.6, (0.1 * num(get(element(M7_57299, e_57320), NM(200), SITE(85059))))); set(c2_57293, NM(144), Value(t126201), SITE(85060)); t126201; });
(void)({ const Value t126202 = c2_57293; invoke(t126202, NM(141), SITE(85061), nullptr, uint32_t(0)); });
for (Walk t126203(listed({Value((-1.0)), Value(1.0)})); t126203.next();) { Value o_57322 = t126203.now();
{ double g_57323 = 0.0;
for (; (g_57323 <= 8.0); (g_57323 = (g_57323 + 1.0))) {
(void)({ const Value t126205 = c2_57293; const Value t126206 = element(t126205, (truthy(g_57323) ? TX(89) : TX(90))); ({ Arr* t126207 = array(1); spread(t126207, ({ double t126208 = e_57320; f9129(t126208, (g_57323 / 8.0), o_57322, M7_57299); })); const Value t126207r = call(t126206, t126205, t126207->a, uint32_t(t126207->n)); keep(t126207); t126207r; }); });
} }
}
(void)({ const Value t126209 = c2_57293; invoke(t126209, NM(145), SITE(85062), nullptr, uint32_t(0)); });
if ((less(get(K_57288, NM(82), SITE(85063)), Value(8.0), 1) && less(get(K_57288, NM(82), SITE(85064)), Value(22.0), 0))) {
for (Walk t126210(listed({Value((-1.0)), Value(1.0)})); t126210.next();) { Value o_57324 = t126210.now();
{ double j_57325 = 1.0;
for (; (j_57325 >= 0.0); (j_57325 = (j_57325 - 1.0))) {
{
double v_57326 = Jmod((Jmod(({ double t126212 = ((num(o_57324) * num(get(K_57288, NM(105), SITE(85065)))) / 14.0); (t126212 + (j_57325 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t126213 = listOf(f9129(e_57320, v_57326, o_57324, M7_57299)); Value x_57327 = element(t126213, 0.0); Value y_57328 = element(t126213, 1.0); Value m3_57329 = ({ const Value t126214[] = {get(element(M7_57299, e_57320), NM(200), SITE(85066)), get(element(M7_57299, (e_57320 + 1.0)), NM(200), SITE(85067)), Value(v_57326)}; call(G.mix_26, undefined, t126214, uint32_t(3)); });
if (less(m3_57329, Value(0.12), 0)) {
continue;
}
(void)({ const Value t126215 = get(P14_57292, NM(205), SITE(85068)); set(c2_57293, NM(140), t126215, SITE(85069)); t126215; });
(void)({ const double t126216 = Jmax(0.6, (0.1 * num(m3_57329))); set(c2_57293, NM(144), Value(t126216), SITE(85070)); t126216; });
(void)({ const Value t126217 = c2_57293; invoke(t126217, NM(141), SITE(85071), nullptr, uint32_t(0)); });
(void)({ const Value t126218 = c2_57293; ({ const Value t126219[] = {x_57327, y_57328}; invoke(t126218, NM(148), SITE(85072), t126219, uint32_t(2)); }); });
(void)({ const Value t126220 = c2_57293; ({ const Value t126221[] = {x_57327, add(y_57328, Value((1.5 * num(m3_57329))))}; invoke(t126220, NM(147), SITE(85073), t126221, uint32_t(2)); }); });
(void)({ const Value t126222 = c2_57293; invoke(t126222, NM(145), SITE(85074), nullptr, uint32_t(0)); });
(void)({ const Value t126225 = ({ const Value t126223 = T4_57290; ({ const Value t126224[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t126223, NM(206), SITE(85075), t126224, uint32_t(1)); }); }); set(c2_57293, NM(49), t126225, SITE(85076)); t126225; });
(void)({ const Value t126226 = c2_57293; ({ const Value t126227[] = {Value((num(x_57327) - (1.1 * num(m3_57329)))), add(y_57328, Value((1.5 * num(m3_57329)))), Value((2.2 * num(m3_57329))), Value((2.3 * num(m3_57329)))}; invoke(t126226, NM(243), SITE(85077), t126227, uint32_t(4)); }); });
(void)({ const Value t126235 = ({ const Value t126228[] = {({ const Value t126229 = K_57288; ({ const Value t126230[] = {({ const Value t126231 = get(K_57288, NM(154), SITE(85078)); ({ const Value t126232[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t126231, NM(237), SITE(85079), t126232, uint32_t(1)); }); }), G.WARM3_275, Value((0.8 * num(({ const Value t126233 = get(K_57288, NM(154), SITE(85080)); ({ const Value t126234[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t126233, NM(81), SITE(85081), t126234, uint32_t(4)); }); }))))}; invoke(t126229, NM(199), SITE(85082), t126230, uint32_t(3)); }); })}; call(css11_57294, undefined, t126228, uint32_t(1)); }); set(c2_57293, NM(49), t126235, SITE(85083)); t126235; });
(void)({ const Value t126236 = c2_57293; ({ const Value t126237[] = {Value((num(x_57327) - (0.9 * num(m3_57329)))), add(y_57328, Value((1.8 * num(m3_57329)))), Value((1.8 * num(m3_57329))), Value((0.9 * num(m3_57329)))}; invoke(t126236, NM(243), SITE(85084), t126237, uint32_t(4)); }); });
if (less(m3_57329, Value(1.2), 1)) {
{
(void)({ const Value t126238 = get(T4_57290, NM(204), SITE(85085)); set(c2_57293, NM(140), t126238, SITE(85086)); t126238; });
(void)({ const double t126239 = 0.7; set(c2_57293, NM(144), Value(t126239), SITE(85087)); t126239; });
(void)({ const Value t126240 = c2_57293; ({ const Value t126241[] = {Value((num(x_57327) - (1.1 * num(m3_57329)))), add(y_57328, Value((1.5 * num(m3_57329)))), Value((2.2 * num(m3_57329))), Value((2.3 * num(m3_57329)))}; invoke(t126240, NM(338), SITE(85088), t126241, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t126242 = P14_57292; ({ const Value t126243[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t126242, NM(211), SITE(85089), t126243, uint32_t(2)); }); });
(void)({ const Value t126244 = P14_57292; ({ const Value t126245[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t126246 = K_57288; ({ const Value t126247[] = {({ const Value t126248 = K_57288; ({ const Value t126249[] = {({ const Value t126250 = get(K_57288, NM(154), SITE(85090)); ({ const Value t126251[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t126250, NM(237), SITE(85091), t126251, uint32_t(1)); }); }), G.WARM3_275, Value((0.5 * num(({ const Value t126252 = get(K_57288, NM(154), SITE(85092)); ({ const Value t126253[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t126252, NM(81), SITE(85093), t126253, uint32_t(4)); }); }))))}; invoke(t126248, NM(199), SITE(85094), t126249, uint32_t(3)); }); })}; invoke(t126246, NM(198), SITE(85095), t126247, uint32_t(1)); }); })}; invoke(t126244, NM(211), SITE(85096), t126245, uint32_t(2)); }); });
(void)({ const Value t126254 = P14_57292; ({ const Value t126255[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_57289, NM(86), SITE(85097)), made(SHAPE(420), {Value(1.0), Value(0.9)})}; invoke(t126254, NM(222), SITE(85098), t126255, uint32_t(10)); }); });
(void)({ const Value t126256 = P14_57292; ({ const Value t126257[] = {TX(6751), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t126256, NM(60), SITE(85099), t126257, uint32_t(5)); }); });
return undefined;
}
// X 56876
Value f9157(Value z_57454, Value i_57450, double dir_57451) { 
return ({ Value t126530 = get(i_57450, NM(64), SITE(85300)); add(t126530, Value(((dir_57451 * (num(z_57454) - 50.0)) * 0.22))); });
}
Value w9157(const Call& c) { (void)c; const Value i_57450 = c.fn->held_()[0]; const double dir_57451 = num(c.fn->held_()[1]); return Value(f9157(c[0], i_57450, dir_57451)); }
// carver 58123
Value w9299(const Call& c) { Globals& G = *now_; (void)c;     Value K_58064 = c[0]; Value q2_58065 = c[1]; Value T4_58066 = c[2]; 
Value P14_58067 = f92(K_58064, T4_58066, undefined);
for (Walk t127881(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t127881.next();) { const Value t127882 = listOf(t127881.now()); Value a2_58068 = element(t127882, 0.0); Value h4_58069 = element(t127882, 1.0);
{
(void)({ const Value t127883 = P14_58067; ({ const Value t127884[] = {listed({listed({Value((num(a2_58068) - 0.32)), Value(0.0)}), listed({Value((num(a2_58068) - 0.42)), Value((num(h4_58069) * 0.5))}), listed({Value((num(a2_58068) - 0.26)), Value((num(h4_58069) * 0.8))}), listed({Value((num(a2_58068) - 0.22)), h4_58069}), listed({add(a2_58068, Value(0.22)), h4_58069}), listed({add(a2_58068, Value(0.26)), Value((num(h4_58069) * 0.8))}), listed({add(a2_58068, Value(0.42)), Value((num(h4_58069) * 0.5))}), listed({add(a2_58068, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t127883, NM(211), SITE(86138), t127884, uint32_t(2)); }); });
(void)({ const Value t127885 = P14_58067; ({ const Value t127886[] = {Value((num(a2_58068) - 0.1)), Value((num(h4_58069) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t127885, NM(215), SITE(86139), t127886, uint32_t(5)); }); });
(void)({ const Value t127887 = P14_58067; ({ const Value t127888[] = {add(a2_58068, Value(0.12)), Value((num(h4_58069) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t127887, NM(215), SITE(86140), t127888, uint32_t(5)); }); });
}
}
(void)({ const Value t127889 = P14_58067; ({ const Value t127890[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t127889, NM(223), SITE(86141), t127890, uint32_t(5)); }); });
(void)({ const Value t127891 = P14_58067; ({ const Value t127892[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t127891, NM(211), SITE(86142), t127892, uint32_t(3)); }); });
if (truthy(({ const Value t127893[] = {K_58064}; call(G.out4_1694, undefined, t127893, uint32_t(1)); }))) {
(void)({ const Value t127894[] = {K_58064, q2_58065, Value(0.9), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(2.0), TX(6892)})}; call(G.one3_1697, undefined, t127894, uint32_t(4)); });
}
return undefined;
}
// function 58504
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value e_58212 = c[0]; 
return ({ const Value t128189 = ({ const Value t128188[] = {e_58212}; call(G.day3_1707, undefined, t128188, uint32_t(1)); }); !truthy(t128189) ? t128189 : Value(less(get(get(e_58212, NM(102), SITE(86322)), NM(344), SITE(86323)), Value(1700.0), 1)); });
}
// pinyon 58952
Value w9393(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128654[] = {Value(6.0), G.pinyon_1748}; call(G.set3_1735, undefined, t128654, uint32_t(2)); });
}
// share 60879
Value w9552(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_59346 = c.fn->held_()[0]; const Value K_59337 = c.fn->held_()[1];  Value X_59347 = c[0]; Value zz_59348 = c[1]; 
return Value(({ Value t131209 = ({ const Value t131205[] = {sd_59346, X_59347, zz_59348}; call(G.mesa2_1789, undefined, t131205, uint32_t(3)); }); (num(t131209) * num(({ const Value t131207 = ({ const Value t131206[] = {K_59337, TX(6773)}; call(G.share_1794, undefined, t131206, uint32_t(2)); }); ({ const Value t131208[] = {X_59347}; call(t131207, undefined, t131208, uint32_t(1)); }); }))); }));
}
// species 61599
Value w9603(const Call& c) { (void)c;     Value r_59496 = c[0]; 
return (less(r_59496, Value(0.7), 0) ? listed({TX(7056), Value(0.8), Value(2.0)}) : (less(r_59496, Value(0.84), 0) ? listed({TX(7239), Value(2.4), Value(4.4)}) : listed({TX(97), Value(0.6), Value(2.6)})));
}
// wintry 62344
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value K_59600 = c[0]; 
Value d_59601 = ({ const Value t131538[] = {K_59600}; call(G.doyOf_283, undefined, t131538, uint32_t(1)); });
return ((less(d_59601, Value(312.0), 1) || less(d_59601, Value(105.0), 0)) ? ({ const Value t131539 = global(NM(2), SITE(88371)); ({ const Value t131540[] = {({ const Value t131541 = global(NM(2), SITE(88372)); ({ const Value t131542[] = {K_59600}; invoke(t131541, NM(1466), SITE(88373), t131542, uint32_t(1)); }); }), made(SHAPE(818), {Value(1.0)})}; invoke(t131539, NM(406), SITE(88374), t131540, uint32_t(2)); }); }) : K_59600);
}
// function 62442
Value w9657(const Call& c) { (void)c;   const Value R3_59698 = c.fn->held_()[0];  Value p_59704 = c[0]; 
return ({ Arr* t131745 = array(1); spread(t131745, p_59704); const Value t131745r = call(R3_59698, undefined, t131745->a, uint32_t(t131745->n)); keep(t131745); t131745r; });
}
// function 62928
Value w9699(const Call& c) { (void)c;   const Value K_60006 = c.fn->held_()[0]; const Value i_60007 = c.fn->held_()[1];  Value X_60013 = c[0]; 
return ({ const Value t132621 = get(K_60006, NM(63), SITE(89014)); ({ const Value t132622[] = {X_60013, Value((num(get(i_60007, NM(88), SITE(89015))) - 1.0))}; invoke(t132621, NM(6), SITE(89016), t132622, uint32_t(2)); }); });
}
// function 63712
Value w9772(const Call& c) { (void)c;     Value a2_60476 = c[0]; 
return listed({listed({a2_60476, Value(0.0)}), listed({a2_60476, Value(11.0)})});
}
// creek 63864
Value w9794(const Call& c) { Globals& G = *now_; (void)c;     Value K_60575 = c[0]; Value P14_60576 = c[1]; Value a2_60577 = c[2]; Value b_60578 = c[3]; Value s2_60579 = c[4]; 
double n3_60580 = 16.0; Value up6_60581 = Value(array()); Value low9_60582 = Value(array());
{ double e_60583 = 0.0;
for (; (e_60583 <= n3_60580); (e_60583 = (e_60583 + 1.0))) {
{
double u_60584 = (e_60583 / n3_60580); Value x_60585 = add(a2_60577, Value(((num(b_60578) - num(a2_60577)) * u_60584))); double w_60586 = (0.17 * Jpow(std::sin((M_PI * u_60584)), 0.5));
(void)({ const Value t134270 = up6_60581; ({ const Value t134271[] = {listed({x_60585, Value((0.05 + (w_60586 * (0.7 + (0.6 * num(({ const Value t134272[] = {s2_60579, Value(e_60583), Value(1.0)}; call(G.hash_29, undefined, t134272, uint32_t(3)); })))))))})}; invoke(t134270, NM(5), SITE(90032), t134271, uint32_t(1)); }); });
(void)({ const Value t134273 = low9_60582; ({ const Value t134274[] = {listed({x_60585, Value((0.02 - (w_60586 * (0.7 + (0.6 * num(({ const Value t134275[] = {s2_60579, Value(e_60583), Value(2.0)}; call(G.hash_29, undefined, t134275, uint32_t(3)); })))))))})}; invoke(t134273, NM(5), SITE(90033), t134274, uint32_t(1)); }); });
}
} }
(void)({ const Value t134276 = P14_60576; ({ const Value t134277[] = {({ Arr* t134278 = array(2); spread(t134278, up6_60581); spread(t134278, ({ const Value t134279 = low9_60582; invoke(t134279, NM(187), SITE(90034), nullptr, uint32_t(0)); })); Value{t134278}; }), ({ const Value t134280 = K_60575; ({ const Value t134281[] = {({ const Value t134282 = K_60575; ({ const Value t134283[] = {get(get(K_60575, NM(154), SITE(90035)), NM(246), SITE(90036)), get(get(K_60575, NM(154), SITE(90037)), NM(63), SITE(90038)), Value(0.4)}; invoke(t134282, NM(199), SITE(90039), t134283, uint32_t(3)); }); })}; invoke(t134280, NM(198), SITE(90040), t134281, uint32_t(1)); }); }), Value(false)}; invoke(t134276, NM(211), SITE(90041), t134277, uint32_t(3)); }); });
(void)({ const Value t134284 = P14_60576; ({ const Value t134285[] = {listed({listed({listed({add(a2_60577, Value(((num(b_60578) - num(a2_60577)) * 0.2))), Value(0.06)}), listed({add(a2_60577, Value(((num(b_60578) - num(a2_60577)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_60577, Value(((num(b_60578) - num(a2_60577)) * 0.55))), Value((-0.03))}), listed({add(a2_60577, Value(((num(b_60578) - num(a2_60577)) * 0.8))), Value(0.0)})})}), ({ const Value t134286 = K_60575; ({ const Value t134287[] = {({ const Value t134288 = K_60575; ({ const Value t134289[] = {get(get(K_60575, NM(154), SITE(90042)), NM(246), SITE(90043)), G.WHITE2_274, Value((0.4 * num(get(get(K_60575, NM(154), SITE(90044)), NM(231), SITE(90045)))))}; invoke(t134288, NM(199), SITE(90046), t134289, uint32_t(3)); }); }), Value(0.7)}; invoke(t134286, NM(198), SITE(90047), t134287, uint32_t(2)); }); }), Value(0.8)}; invoke(t134284, NM(213), SITE(90048), t134285, uint32_t(3)); }); });
{ double e_60587 = 0.0;
for (; (e_60587 < 7.0); (e_60587 = (e_60587 + 1.0))) {
{
Value x_60588 = add(a2_60577, Value(({ double t134292 = (num(b_60578) - num(a2_60577)); (t134292 * (0.06 + (0.88 * num(({ const Value t134291[] = {s2_60579, Value(e_60587), Value(3.0)}; call(G.hash_29, undefined, t134291, uint32_t(3)); }))))); }))); double y_60589 = (truthy(double(i32(e_60587) & i32(1.0))) ? 0.12 : (-0.16)); double k_60590 = (0.14 + (0.16 * num(({ const Value t134293[] = {s2_60579, Value(e_60587), Value(4.0)}; call(G.hash_29, undefined, t134293, uint32_t(3)); }))));
(void)({ const Value t134294 = P14_60576; ({ const Value t134295[] = {listed({listed({Value((num(x_60588) - k_60590)), Value(y_60589)}), listed({Value((num(x_60588) - (k_60590 * 0.6))), Value((y_60589 + (k_60590 * 0.8)))}), listed({add(x_60588, Value((k_60590 * 0.5))), Value((y_60589 + (k_60590 * 0.7)))}), listed({add(x_60588, Value(k_60590)), Value(y_60589)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t134294, NM(211), SITE(90049), t134295, uint32_t(2)); }); });
}
} }
return undefined;
}
// balewagon 64857
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K_61212 = c[0]; Value q2_61213 = c[1]; Value T4_61214 = c[2]; 
Value g_61215 = ({ const Value t135764[] = {K_61212, Value(120.0), Value(2.4), Value((num(({ const Value t135765 = T4_61214; ({ const Value t135766[] = {Value(1.0)}; invoke(t135765, NM(108), SITE(90969), t135766, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135764, uint32_t(4)); }); Value d_61216 = ({ const Value t135767 = get(g_61215, NM(96), SITE(90970)); truthy(t135767) ? t135767 : Value(1.0); }); Value X_61217 = ({ Value t135768 = get(q2_61213, NM(64), SITE(90971)); add(t135768, get(g_61215, NM(0), SITE(90972))); }); const Value t135771 = listOf(({ const Value t135769 = T4_61214; ({ const Value t135770[] = {Value((num(X_61217) - (6.6 * num(d_61216))))}; invoke(t135769, NM(6), SITE(90973), t135770, uint32_t(1)); }); })); Value x_61218 = element(t135771, 0.0); Value y_61219 = element(t135771, 1.0); Value P14_61220 = ({ Value t135773 = ({ Obj* t135772 = object(3); copyInto(t135772, T4_61214); t135772->put(NM(0), x_61218); t135772->put(NM(33), y_61219); Value{t135772}; }); f92(K_61212, t135773, made(SHAPE(177), {d_61216})); });
(void)({ const Value t135774 = K_61212; ({ const Value t135775[] = {made(SHAPE(388), {TX(1780), X_61217, d_61216, Value(2.4), Value(5.0), TX(1784), get(g_61215, NM(0), SITE(90974))}), get(q2_61213, NM(88), SITE(90975)), Value(function(w9911, "", 1, {K_61212, q2_61213}, 2))}; invoke(t135774, NM(1454), SITE(90976), t135775, uint32_t(3)); }); });
(void)({ const Value t135776 = P14_61220; ({ const Value t135777[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t135776, NM(212), SITE(90977), t135777, uint32_t(5)); }); });
(void)({ const Value t135778 = P14_61220; ({ const Value t135779[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_61220, NM(205), SITE(90978)), Value(1.4)}; invoke(t135778, NM(213), SITE(90979), t135779, uint32_t(3)); }); });
for (Walk t135780(listed({Value((-2.2)), Value(1.8)})); t135780.next();) { Value a2_61222 = t135780.now();
(void)({ const Value t135781 = P14_61220; ({ const Value t135782[] = {a2_61222, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t135781, NM(215), SITE(90980), t135782, uint32_t(4)); }); });
}
{ double r_61223 = 0.0;
for (; (r_61223 < 3.0); (r_61223 = (r_61223 + 1.0))) {
{ double e_61224 = 0.0;
for (; (e_61224 < 5.0); (e_61224 = (e_61224 + 1.0))) {
(void)({ const Value t135785 = P14_61220; ({ const Value t135786[] = {Value(((-3.2) + (e_61224 * 1.28))), Value((1.0 + (r_61223 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t135787 = r_61223; (t135787 + e_61224); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t135785, NM(212), SITE(90981), t135786, uint32_t(5)); }); });
} }
} }
return undefined;
}
// people4 65077
Value w9937(const Call& c) { (void)c;     Value K_61356 = c[0]; Value i_61357 = c[1]; Value z_61358 = c[2]; Value l_61359 = c[3]; 
if (((less(get(get(K_61356, NM(102), SITE(91225)), NM(83), SITE(91226)), Value(0.3), 1) && !truthy(get(({ Value t136155 = get(K_61356, NM(351), SITE(91227)); element(t136155, get(K_61356, NM(352), SITE(91228))); }), NM(79), SITE(91229)))) || (less(get(get(K_61356, NM(154), SITE(91230)), NM(328), SITE(91231)), Value((-6.0)), 0) && !truthy(get(({ Value t136156 = get(K_61356, NM(351), SITE(91232)); element(t136156, get(K_61356, NM(352), SITE(91233))); }), NM(79), SITE(91234)))))) {
return undefined;
}
(void)({ const Value t136157 = l_61359; ({ const Value t136158[] = {Value(function(w9938, "", 2, {K_61356, i_61357, z_61358}, 2))}; invoke(t136157, NM(12), SITE(91235), t136158, uint32_t(1)); }); });
return undefined;
}
// roofbags 66834
Value w10092(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62153 = c[0]; Value a2_62154 = c[1]; Value b_62155 = c[2]; Value y_62156 = c[3]; 
Value x_62157 = a2_62154;
{ double i_62158 = 0.0;
for (; ({ Value t137824 = x_62157; less(t137824, Value((num(b_62155) - 0.3)), 0); }); (i_62158 = (i_62158 + 1.0))) {
{
double w_62159 = (0.42 + (0.4 * num(({ const Value t137825[] = {Value(i_62158), Value(5.0)}; call(G.hash_29, undefined, t137825, uint32_t(2)); })))); double h4_62160 = (0.26 + (0.34 * num(({ const Value t137826[] = {Value(i_62158), Value(6.0)}; call(G.hash_29, undefined, t137826, uint32_t(2)); }))));
(void)({ const Value t137827 = c2_62153; ({ const Value t137828[] = {x_62157, add(y_62156, Value(0.05)), Value(Jmin(w_62159, (num(b_62155) - num(x_62157)))), Value(h4_62160)}; invoke(t137827, NM(235), SITE(92101), t137828, uint32_t(4)); }); });
if (less(({ const Value t137829[] = {Value(i_62158), Value(7.0)}; call(G.hash_29, undefined, t137829, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t137830 = c2_62153; ({ const Value t137831[] = {add(x_62157, Value(0.06)), add(add(y_62156, Value(0.05)), Value(h4_62160)), Value((w_62159 * 0.6)), Value(0.2)}; invoke(t137830, NM(235), SITE(92102), t137831, uint32_t(4)); }); });
}
(void)(x_62157 = add(x_62157, Value((w_62159 + 0.03))));
}
} }
(void)({ const Value t137832 = c2_62153; ({ const Value t137833[] = {a2_62154, add(y_62156, Value(0.05))}; invoke(t137832, NM(148), SITE(92103), t137833, uint32_t(2)); }); });
(void)({ const Value t137834 = c2_62153; ({ const Value t137835[] = {b_62155, add(y_62156, Value(0.05))}; invoke(t137834, NM(147), SITE(92104), t137835, uint32_t(2)); }); });
return Value(true);
}
// function 67169
Value w10161(const Call& c) { (void)c;   const Value T4_62450 = c.fn->held_()[0];  Value o_62456 = c[0]; 
return ({ const Value t138383 = T4_62450; ({ const Value t138384[] = {o_62456}; invoke(t138383, NM(143), SITE(92442), t138384, uint32_t(1)); }); });
}
// pumpWheel 67523
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value K_62680 = c[0]; Value P14_62681 = c[1]; Value mat5_62682 = c[2]; Value x_62683 = c[3]; Value t139117 = c[4]; if (t139117.undef()) t139117 = Value(8.4); Value h4_62684 = t139117; 
Value steel_62685 = ({ const Value t139118[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_62682, undefined, t139118, uint32_t(1)); });
(void)({ const Value t139119 = P14_62681; ({ const Value t139120[] = {listed({listed({listed({Value((num(x_62683) - 1.2)), Value(0.0)}), listed({x_62683, h4_62684})}), listed({listed({add(x_62683, Value(1.2)), Value(0.0)}), listed({x_62683, h4_62684})}), listed({listed({Value((num(x_62683) - 0.85)), Value((num(h4_62684) * 0.3))}), listed({add(x_62683, Value(0.85)), Value((num(h4_62684) * 0.3))})}), listed({listed({Value((num(x_62683) - 0.55)), Value((num(h4_62684) * 0.56))}), listed({add(x_62683, Value(0.55)), Value((num(h4_62684) * 0.56))})}), listed({listed({Value((num(x_62683) - 1.15)), Value(0.1)}), listed({add(x_62683, Value(0.8)), Value((num(h4_62684) * 0.3))})}), listed({listed({add(x_62683, Value(0.85)), Value((num(h4_62684) * 0.3))}), listed({Value((num(x_62683) - 0.55)), Value((num(h4_62684) * 0.56))})})}), steel_62685, Value(Jmax(1.0, (0.11 * num(get(P14_62681, NM(200), SITE(92914))))))}; invoke(t139119, NM(213), SITE(92915), t139120, uint32_t(3)); }); });
(void)({ const Value t139121 = P14_62681; ({ const Value t139122[] = {listed({listed({Value((num(x_62683) - 1.2)), add(h4_62684, Value(0.1))}), listed({Value((num(x_62683) - 3.1)), add(h4_62684, Value(0.8))}), listed({Value((num(x_62683) - 3.1)), Value((num(h4_62684) - 0.5))})}), steel_62685}; invoke(t139121, NM(211), SITE(92916), t139122, uint32_t(2)); }); });
(void)({ const Value t139123[] = {K_62680, P14_62681, x_62683, add(h4_62684, Value(0.1)), Value(1.7), Value(14.0), steel_62685}; call(G.wheel4_2020, undefined, t139123, uint32_t(7)); });
return undefined;
}
// function 67585
Value w10211(const Call& c) { (void)c;     Value a2_62741 = c[0]; Value b_62742 = c[1]; 
return Value(({ Value t139250 = element(b_62742, 1.0); (num(t139250) - num(element(a2_62741, 1.0))); }));
}
// sheepfold 67819
Value w10243(const Call& c) { Globals& G = *now_; (void)c;     Value K_62890 = c[0]; Value i_62891 = c[1]; Value T4_62892 = c[2]; 
if (!truthy(({ const Value t139776[] = {K_62890, i_62891, Value((-18.0)), Value(18.0)}; call(G.wide2_2019, undefined, t139776, uint32_t(4)); }))) {
return undefined;
}
Value P14_62893 = ({ const Value t139777[] = {K_62890, i_62891, T4_62892}; call(G.at5_2018, undefined, t139777, uint32_t(3)); }); Value s2_62894 = ({ const Value t139778 = T4_62892; ({ const Value t139779[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t139778, NM(206), SITE(93359), t139779, uint32_t(1)); }); });
(void)({ const Value t139780 = K_62890; ({ const Value t139781[] = {made(SHAPE(1659), {get(i_62891, NM(64), SITE(93360)), add(get(i_62891, NM(88), SITE(93361)), Value(1.0)), get(i_62891, NM(86), SITE(93362)), get(T4_62892, NM(108), SITE(93363)), TX(1225)}), TX(1225), made(SHAPE(1174), {Value(9.0), Value(16.0)})}; invoke(t139780, NM(1429), SITE(93364), t139781, uint32_t(3)); }); });
Value l_62895 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_62896 = 0.0;
for (; (e_62896 <= 22.0); (e_62896 = (e_62896 + 1.0))) {
(void)({ const Value t139783 = l_62895; ({ const Value t139784[] = {listed({Value(((-11.0) + e_62896)), Value((0.95 + (0.14 * num(({ const Value t139785[] = {get(i_62891, NM(86), SITE(93365)), Value(e_62896)}; call(G.hash_29, undefined, t139785, uint32_t(2)); })))))})}; invoke(t139783, NM(5), SITE(93366), t139784, uint32_t(1)); }); });
} }
(void)({ const Value t139786 = l_62895; ({ const Value t139787[] = {listed({Value(11.0), Value(0.0)})}; invoke(t139786, NM(5), SITE(93367), t139787, uint32_t(1)); }); });
(void)({ const Value t139788 = P14_62893; ({ const Value t139789[] = {l_62895, s2_62894}; invoke(t139788, NM(211), SITE(93368), t139789, uint32_t(2)); }); });
(void)({ const Value t139790 = P14_62893; ({ const Value t139791[] = {({ Arr* t139792 = array(2); t139792->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t139792, ({ const Value t139793 = global(NM(136), SITE(93369)); ({ const Value t139794[] = {made(SHAPE(10), {Value(20.0)}), Value(function(w10244, "", 2, {}, 2))}; invoke(t139793, NM(80), SITE(93370), t139794, uint32_t(2)); }); })); Value{t139792}; }), ({ const Value t139795[] = {K_62890}; call(G.SKIRT_2015, undefined, t139795, uint32_t(1)); }), Value(0.7)}; invoke(t139790, NM(213), SITE(93371), t139791, uint32_t(3)); }); });
(void)({ const Value t139796[] = {K_62890, P14_62893, get(T4_62892, NM(206), SITE(93372)), get(i_62891, NM(86), SITE(93373)), made(SHAPE(1660), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_5741, undefined, t139796, uint32_t(5)); });
(void)({ const Value t139797 = K_62890; ({ const Value t139798[] = {Value((num(get(i_62891, NM(64), SITE(93374))) - 13.0)), get(i_62891, NM(88), SITE(93375)), ({ Obj* t139799 = object(4); copyInto(t139799, ({ const Value t139800 = K_62890; ({ const Value t139801[] = {Value(Jmod(num(get(i_62891, NM(86), SITE(93376))), 47.0))}; invoke(t139800, NM(330), SITE(93377), t139801, uint32_t(1)); }); })); t139799->put(NM(125), Value(2.0)); t139799->put(NM(126), TX(7518)); t139799->put(NM(10), TX(924)); Value{t139799}; })}; invoke(t139797, NM(107), SITE(93378), t139798, uint32_t(3)); }); });
(void)({ const Value t139802 = K_62890; ({ const Value t139803[] = {TX(502), Value((num(get(i_62891, NM(64), SITE(93379))) - 15.0)), get(i_62891, NM(88), SITE(93380)), made(SHAPE(1553), {Value(1.0), TX(7490), Value((num(get(K_62890, NM(105), SITE(93381))) * 5.0))})}; invoke(t139802, NM(926), SITE(93382), t139803, uint32_t(4)); }); });
return undefined;
}
// kinds 69292
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value R3_63512 = c[0]; 
return ({ Value t141730 = G.SETS2_2059; element(t141730, get(R3_63512, NM(1529), SITE(94628))); });
}
// towering 69902
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63804 = c[0]; Value X_63805 = c[1]; Value share6_63806 = c[2]; 
return Value(({ Value t142303 = ({ const Value t142302[] = {sd_63804, Value(1910.0), Value((num(X_63805) / 5200.0))}; call(G.noise_30, undefined, t142302, uint32_t(3)); }); less(t142303, Value(((1.0 - (2.0 * num(share6_63806))) * 0.42)), 1); }));
}
// farmer 70367
Value w10454(const Call& c) { Globals& G = *now_; (void)c;     Value K_63818 = c[0]; Value X_63819 = c[1]; Value z_63820 = c[2]; Value seed2_63821 = c[3]; Value t142342 = c[4]; if (t142342.undef()) t142342 = Value(object()); Value o_63822 = t142342; 
(void)({ const Value t142343 = K_63818; ({ const Value t142344[] = {X_63819, z_63820, ({ Obj* t142345 = object(2); copyInto(t142345, ({ const Value t142346 = K_63818; ({ const Value t142347[] = {seed2_63821}; invoke(t142346, NM(330), SITE(94960), t142347, uint32_t(1)); }); })); copyInto(t142345, o_63822); Value{t142345}; })}; invoke(t142343, NM(107), SITE(94961), t142344, uint32_t(3)); }); });
const Value t142349 = listOf(({ const Value t142348[] = {K_63818, X_63819, z_63820}; call(G.foot4_2120, undefined, t142348, uint32_t(3)); })); Value x_63823 = element(t142349, 0.0); Value y_63824 = element(t142349, 1.0); Value m3_63825 = element(t142349, 2.0); Value k_63826 = ({ const Value t142350 = get(o_63822, NM(117), SITE(94962)); truthy(t142350) ? t142350 : Value(1.0); }); bool w_63827 = equal(get(o_63822, NM(95), SITE(94963)), TX(615)); bool s2_63828 = equal(get(o_63822, NM(95), SITE(94964)), TX(856));
(void)({ const Value t142351[] = {K_63818, add(x_63823, Value((((num(({ const Value t142352 = get(o_63822, NM(96), SITE(94965)); truthy(t142352) ? t142352 : Value(1.0); })) * (w_63827 ? 0.17 : 0.02)) * num(m3_63825)) * num(k_63826)))), y_63824, Value((num(m3_63825) * num(k_63826))), Value((s2_63828 ? 1.32 : 1.74)), Value(0.27), z_63820}; call(G.cone4_2119, undefined, t142351, uint32_t(7)); });
return undefined;
}
// r 71921
Value f10560(Value n3_64820, Value i_64810) { Globals& G = *now_; 
return ({ const Value t145339[] = {get(i_64810, NM(86), SITE(96995)), n3_64820}; call(G.hash_29, undefined, t145339, uint32_t(2)); });
}
Value w10560(const Call& c) { (void)c; const Value i_64810 = c.fn->held_()[0]; return Value(f10560(c[0], i_64810)); }
// foodcarts 73674
Value w10672(const Call& c) { Globals& G = *now_; (void)c;     Value K_65679 = c[0]; Value q2_65680 = c[1]; Value T4_65681 = c[2]; 
Value f3_65682 = get(T4_65681, NM(143), SITE(98484)); const Value t147835 = K_65679; needObject(t147835); Value L2_65683 = get(t147835, NM(154), SITE(98485)); Value c2_65684 = get(t147835, NM(110), SITE(98486)); Value time_65685 = get(t147835, NM(105), SITE(98487));
{ double j_65686 = 0.0;
for (; (j_65686 < 2.0); (j_65686 = (j_65686 + 1.0))) {
{
Value P14_65687 = ({ const Value t147837[] = {K_65679, ({ Value t147839 = get(T4_65681, NM(0), SITE(98488)); add(t147839, Value(({ double t147838 = (truthy(j_65686) ? 2.8 : (-2.4)); (t147838 * num(get(T4_65681, NM(200), SITE(98489)))); }))); }), get(T4_65681, NM(33), SITE(98490)), get(T4_65681, NM(200), SITE(98491)), get(T4_65681, NM(205), SITE(98492))}; call(G.pen5_2078, undefined, t147837, uint32_t(5)); });
(void)({ const double t147840 = 0.9; set(c2_65684, NM(144), Value(t147840), SITE(98493)); t147840; });
(void)({ const Value t147841 = P14_65687; ({ const Value t147842[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t147843[] = {(truthy(j_65686) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_65682, undefined, t147843, uint32_t(1)); })}; invoke(t147841, NM(212), SITE(98494), t147842, uint32_t(5)); }); });
(void)({ const Value t147844 = P14_65687; ({ const Value t147845[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t147846[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_65682, undefined, t147846, uint32_t(1)); })}; invoke(t147844, NM(215), SITE(98495), t147845, uint32_t(4)); }); });
(void)({ const Value t147847 = P14_65687; ({ const Value t147848[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t147849[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_65682, undefined, t147849, uint32_t(1)); })}; invoke(t147847, NM(215), SITE(98496), t147848, uint32_t(4)); }); });
(void)({ const Value t147850 = P14_65687; ({ const Value t147851[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t147850, NM(213), SITE(98497), t147851, uint32_t(1)); }); });
(void)({ const Value t147852 = P14_65687; ({ const Value t147853[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t147854[] = {(truthy(j_65686) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_65682, undefined, t147854, uint32_t(1)); })}; invoke(t147852, NM(211), SITE(98498), t147853, uint32_t(2)); }); });
if (truthy(j_65686)) {
{
(void)({ const Value t147855 = P14_65687; ({ const Value t147856[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t147857[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_65682, undefined, t147857, uint32_t(1)); })}; invoke(t147855, NM(215), SITE(98499), t147856, uint32_t(4)); }); });
(void)({ const Value t147858 = P14_65687; ({ const Value t147859[] = {({ const Value t147860 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t147861[] = {Value(function(w10673, "", 1, {}, 2))}; invoke(t147860, NM(41), SITE(98500), t147861, uint32_t(1)); }); }), ({ const Value t147862[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_65682, undefined, t147862, uint32_t(1)); }), Value(1.3)}; invoke(t147858, NM(213), SITE(98501), t147859, uint32_t(3)); }); });
}
} else {
{
{ double e_65689 = 0.0;
for (; (e_65689 < 6.0); (e_65689 = (e_65689 + 1.0))) {
(void)({ const Value t147864 = P14_65687; ({ const Value t147865[] = {listed({listed({listed({Value(((-0.8) + (e_65689 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_65689 * 0.28))), Value(1.42)})})}), ({ const Value t147866[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_65682, undefined, t147866, uint32_t(1)); }), Value(1.4)}; invoke(t147864, NM(213), SITE(98502), t147865, uint32_t(3)); }); });
} }
{ double e_65690 = 0.0;
for (; (e_65690 < 4.0); (e_65690 = (e_65690 + 1.0))) {
{
Value u_65691 = f47(time_65685, 0.26, e_65690, Value(4.0), undefined);
(void)({ Value t147875 = ({ const Value t147868 = P14_65687; ({ const Value t147869[] = {Value(((-0.2) + (num(u_65691) * 0.6)))}; invoke(t147868, NM(90), SITE(98503), t147869, uint32_t(1)); }); }); Value t147876 = ({ const Value t147870 = P14_65687; ({ const Value t147871[] = {Value((1.5 + (2.4 * num(u_65691))))}; invoke(t147870, NM(207), SITE(98504), t147871, uint32_t(1)); }); }); double t147877 = ({ double t147872 = (0.14 + (0.6 * num(u_65691))); (t147872 * num(get(T4_65681, NM(200), SITE(98505)))); }); Value t147878 = ({ const Value t147873 = K_65679; ({ const Value t147874[] = {get(L2_65683, NM(246), SITE(98506)), G.WHITE13_2144, Value(0.25)}; invoke(t147873, NM(199), SITE(98507), t147874, uint32_t(3)); }); }); double t147879 = (0.36 * (1.0 - num(u_65691))); f55(c2_65684, t147875, t147876, t147877, t147878, Value(t147879), Value(e_65690)); });
}
} }
}
}
(void)({ const Value t147880 = K_65679; ({ const Value t147881[] = {add(({ Value t147882 = get(q2_65680, NM(64), SITE(98508)); add(t147882, Value((truthy(j_65686) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_65680, NM(88), SITE(98509)), Value(0.3)), ({ Obj* t147883 = object(3); copyInto(t147883, ({ const Value t147884 = K_65679; ({ const Value t147885[] = {({ Value t147886 = get(q2_65680, NM(92), SITE(98510)); add(t147886, Value(j_65686)); })}; invoke(t147884, NM(330), SITE(98511), t147885, uint32_t(1)); }); })); t147883->put(NM(96), Value((-1.0))); t147883->put(NM(95), TX(615)); Value{t147883}; })}; invoke(t147880, NM(107), SITE(98512), t147881, uint32_t(3)); }); });
if (less(get(L2_65683, NM(189), SITE(98513)), Value(0.01), 1)) {
(void)({ const Value t147887[] = {K_65679, P14_65687, listed({listed({Value(0.0), Value(2.1)})}), G.WARM12_2145, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t147887, uint32_t(6)); });
}
}
} }
{ double e_65692 = 0.0;
for (; (e_65692 < 3.0); (e_65692 = (e_65692 + 1.0))) {
(void)({ const Value t147889 = K_65679; ({ const Value t147890[] = {Value(({ double t147891 = (num(get(q2_65680, NM(64), SITE(98514))) - 5.0); (t147891 - (e_65692 * 0.8)); })), get(q2_65680, NM(88), SITE(98515)), ({ Obj* t147892 = object(3); copyInto(t147892, ({ const Value t147893 = K_65679; ({ const Value t147894[] = {({ Value t147895 = add(get(q2_65680, NM(92), SITE(98516)), Value(5.0)); add(t147895, Value(e_65692)); })}; invoke(t147893, NM(330), SITE(98517), t147894, uint32_t(1)); }); })); t147892->put(NM(96), Value(1.0)); t147892->put(NM(95), ((e_65692 == 1.0) ? TX(49) : TX(51))); Value{t147892}; })}; invoke(t147889, NM(107), SITE(98518), t147890, uint32_t(3)); }); });
} }
return undefined;
}
// honeystand 75022
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value K_66429 = c[0]; Value q2_66430 = c[1]; Value T4_66431 = c[2]; 
Value P14_66432 = ({ const Value t149967[] = {K_66429, get(T4_66431, NM(0), SITE(99711)), get(T4_66431, NM(33), SITE(99712)), get(T4_66431, NM(200), SITE(99713)), get(T4_66431, NM(205), SITE(99714))}; call(G.pen5_2078, undefined, t149967, uint32_t(5)); }); Value f3_66433 = get(T4_66431, NM(143), SITE(99715));
(void)({ const Value t149968 = T4_66431; ({ const Value t149969[] = {get(T4_66431, NM(0), SITE(99716)), get(T4_66431, NM(33), SITE(99717)), Value(1.6)}; invoke(t149968, NM(289), SITE(99718), t149969, uint32_t(3)); }); });
(void)({ const Value t149970 = P14_66432; ({ const Value t149971[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t149972[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_66433, undefined, t149972, uint32_t(1)); })}; invoke(t149970, NM(212), SITE(99719), t149971, uint32_t(5)); }); });
(void)({ const Value t149973 = P14_66432; ({ const Value t149974[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t149975[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_66433, undefined, t149975, uint32_t(1)); }), Value(1.3)}; invoke(t149973, NM(213), SITE(99720), t149974, uint32_t(3)); }); });
{ double e_66434 = 0.0;
for (; (e_66434 < 9.0); (e_66434 = (e_66434 + 1.0))) {
{
(void)({ const Value t149977 = P14_66432; ({ const Value t149978[] = {Value(((-1.45) + (e_66434 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t149979[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_66433, undefined, t149979, uint32_t(1)); })}; invoke(t149977, NM(212), SITE(99721), t149978, uint32_t(5)); }); });
(void)({ const Value t149980 = P14_66432; ({ const Value t149981[] = {Value(((-1.45) + (e_66434 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t149982[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_66433, undefined, t149982, uint32_t(1)); }), Value(false)}; invoke(t149980, NM(212), SITE(99722), t149981, uint32_t(6)); }); });
}
} }
{ double e_66435 = 0.0;
for (; (e_66435 < 3.0); (e_66435 = (e_66435 + 1.0))) {
{
(void)({ const Value t149984 = P14_66432; ({ const Value t149985[] = {listed({listed({Value((2.0 + (e_66435 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_66435 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_66435 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_66435 * 0.7))), Value(0.0)})}), ({ const Value t149986[] = {({ Value t149988 = G.STRONG_1989; element(t149988, Jmod(double(i32(num(({ double t149987 = e_66435; add(Value(t149987), get(q2_66430, NM(92), SITE(99723))); }))) & i32(255.0)), 9.0)); })}; call(f3_66433, undefined, t149986, uint32_t(1)); })}; invoke(t149984, NM(211), SITE(99724), t149985, uint32_t(2)); }); });
(void)({ const Value t149989 = P14_66432; ({ const Value t149990[] = {({ const Value t149991[] = {Value(e_66435), Value((2.2 + (e_66435 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t149991, uint32_t(7)); }), ({ const Value t149992[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_66433, undefined, t149992, uint32_t(1)); }), Value(false)}; invoke(t149989, NM(211), SITE(99725), t149990, uint32_t(3)); }); });
}
} }
(void)({ const Value t149993 = K_66429; ({ const Value t149994[] = {Value((num(get(q2_66430, NM(64), SITE(99726))) - 2.2)), get(q2_66430, NM(88), SITE(99727)), ({ Obj* t149995 = object(3); copyInto(t149995, ({ const Value t149996 = K_66429; ({ const Value t149997[] = {get(q2_66430, NM(92), SITE(99728))}; invoke(t149996, NM(330), SITE(99729), t149997, uint32_t(1)); }); })); t149995->put(NM(95), TX(949)); t149995->put(NM(96), Value(1.0)); Value{t149995}; })}; invoke(t149993, NM(107), SITE(99730), t149994, uint32_t(3)); }); });
(void)({ const Value t149998 = K_66429; ({ const Value t149999[] = {add(get(q2_66430, NM(64), SITE(99731)), Value(0.2)), add(get(q2_66430, NM(88), SITE(99732)), Value(0.4)), ({ Obj* t150000 = object(3); copyInto(t150000, ({ const Value t150001 = K_66429; ({ const Value t150002[] = {add(get(q2_66430, NM(92), SITE(99733)), Value(1.0))}; invoke(t150001, NM(330), SITE(99734), t150002, uint32_t(1)); }); })); t150000->put(NM(95), TX(856)); t150000->put(NM(517), TX(918)); Value{t150000}; })}; invoke(t149998, NM(107), SITE(99735), t149999, uint32_t(3)); }); });
return undefined;
}
// flowers 76716
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value S37_66831 = c[0]; 
const Value t150838 = S37_66831; needObject(t150838); Value P14_66832 = get(t150838, NM(614), SITE(100217)); Value mat5_66833 = get(t150838, NM(206), SITE(100218)); Value r_66834 = get(t150838, NM(108), SITE(100219));
(void)({ const Value t150839 = S37_66831; ({ const Value t150840[] = {Value(function(w10901, "", 0, {S37_66831, P14_66832, mat5_66833, r_66834}, 2))}; invoke(t150839, NM(1015), SITE(100220), t150840, uint32_t(1)); }); });
(void)({ const Value t150841[] = {S37_66831, Value(0.4)}; call(G.seller2_2254, undefined, t150841, uint32_t(2)); });
(void)({ const Value t150842[] = {S37_66831, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2255, undefined, t150842, uint32_t(2)); });
if (less(({ const Value t150843[] = {Value(2.0)}; call(r_66834, undefined, t150843, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t150844[] = {S37_66831, Value((-0.6)), ({ const Value t150845 = S37_66831; ({ const Value t150846[] = {G.CLOTHS_2041, Value(3.0)}; invoke(t150845, NM(899), SITE(100221), t150846, uint32_t(2)); }); }), made(SHAPE(209), {Value(2.5)})}; call(G.sunshade_5763, undefined, t150844, uint32_t(4)); });
}
return undefined;
}
// each2 76770
Value w10913(const Call& c) { (void)c;     Value K_66867 = c[0]; Value z_66868 = c[1]; Value G15_66869 = c[2]; Value f3_66870 = c[3]; 
double m3_66871 = ({ Value t150944 = get(K_66867, NM(166), SITE(100293)); (num(t150944) / num(add(z_66868, get(K_66867, NM(257), SITE(100294))))); }); Value x02_66872 = ({ const Value t150945 = K_66867; ({ const Value t150946[] = {get(K_66867, NM(64), SITE(100295)), z_66868}; invoke(t150945, NM(268), SITE(100296), t150946, uint32_t(2)); }); }); double a2_66873 = (std::floor((({ Value t150947 = get(K_66867, NM(64), SITE(100297)); (num(t150947) - (((num(x02_66872) - num(get(get(K_66867, NM(212), SITE(100298)), NM(0), SITE(100299)))) + 60.0) / m3_66871)); }) / num(G15_66869))) - 1.0); double b_66874 = std::ceil((num(({ Value t150948 = get(K_66867, NM(64), SITE(100300)); add(t150948, Value((((num(get(K_66867, NM(272), SITE(100301))) - num(x02_66872)) + 60.0) / m3_66871))); })) / num(G15_66869)));
(void)({ const double t150949 = 0.9; set(get(K_66867, NM(110), SITE(100302)), NM(144), Value(t150949), SITE(100303)); t150949; });
{ double i_66875 = a2_66873;
for (; (i_66875 <= b_66874); (i_66875 = (i_66875 + 1.0))) {
(void)({ const Value t150951[] = {Value(i_66875), Value((i_66875 * num(G15_66869))), Value(m3_66871)}; call(f3_66870, undefined, t150951, uint32_t(3)); });
} }
return undefined;
}
// kinds 76857
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value R3_66898 = c[0]; 
return ({ Value t151004 = G.POOL_2267; element(t151004, (equal(get(R3_66898, NM(70), SITE(100334)), TX(16)) ? TX(26) : ({ const Value t151003 = get(R3_66898, NM(70), SITE(100332)); truthy(t151003) ? t151003 : (equal(get(R3_66898, NM(18), SITE(100333)), TX(7655)) ? TX(40) : TX(26)); }))); });
}
// tree2 76879
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value K_66914 = c[0]; Value X_66915 = c[1]; Value m3_66916 = c[2]; Value i_66917 = c[3]; 
Value P14_66918 = ({ const Value t151033[] = {K_66914, ({ const Value t151034 = K_66914; ({ const Value t151035[] = {X_66915, Value(60.0)}; invoke(t151034, NM(268), SITE(100344), t151035, uint32_t(2)); }); }), add(({ const Value t151036 = K_66914; ({ const Value t151037[] = {({ const Value t151038 = get(K_66914, NM(101), SITE(100345)); ({ const Value t151039[] = {X_66915}; invoke(t151038, NM(344), SITE(100346), t151039, uint32_t(1)); }); }), Value(60.0)}; invoke(t151036, NM(269), SITE(100347), t151037, uint32_t(2)); }); }), Value(1.0)), m3_66916, ({ const Value t151040 = K_66914; ({ const Value t151041[] = {get(K_66914, NM(204), SITE(100348)), Value(0.6)}; invoke(t151040, NM(198), SITE(100349), t151041, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t151033, uint32_t(5)); }); Value mat5_66919 = ({ const Value t151042[] = {K_66914}; call(G.near6_2075, undefined, t151042, uint32_t(1)); }); double s2_66920 = double(i32(num(i_66917)) & i32(255.0)); double h4_66921 = (5.4 + (2.0 * num(({ const Value t151043[] = {i_66917, Value(3.0)}; call(G.hash_29, undefined, t151043, uint32_t(2)); })))); double sw_66922 = (0.1 * std::sin(num(add(Value((num(get(K_66914, NM(105), SITE(100350))) * 0.9)), i_66917))));
(void)({ const Value t151044 = P14_66918; ({ const Value t151045[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_66921 * 0.5))}), listed({Value((-0.1)), Value((h4_66921 * 0.8))})}), listed({listed({Value(0.15), Value((h4_66921 * 0.45))}), listed({Value(1.2), Value((h4_66921 * 0.8))})}), listed({listed({Value(0.1), Value((h4_66921 * 0.5))}), listed({Value((-1.3)), Value((h4_66921 * 0.85))})})}), ({ const Value t151046[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_66919, undefined, t151046, uint32_t(1)); }), Value((0.3 * num(m3_66916)))}; invoke(t151044, NM(213), SITE(100351), t151045, uint32_t(3)); }); });
(void)({ const Value t151047 = P14_66918; ({ const Value t151048[] = {({ const Value t151049[] = {Value(s2_66920), Value(sw_66922), Value(h4_66921), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2092, undefined, t151049, uint32_t(7)); }), ({ const Value t151050[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_66919, undefined, t151050, uint32_t(1)); })}; invoke(t151047, NM(211), SITE(100352), t151048, uint32_t(2)); }); });
bool red_66923 = less(({ const Value t151051[] = {i_66917, Value(5.0)}; call(G.hash_29, undefined, t151051, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t151052[] = {P14_66918, Value((s2_66920 + 3.0)), Value((sw_66922 - 0.2)), Value((h4_66921 + 0.3)), Value(2.5), Value(1.0), ({ const Value t151053[] = {(red_66923 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_66919, undefined, t151053, uint32_t(1)); }), ({ const Value t151054[] = {(red_66923 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_66919, undefined, t151054, uint32_t(1)); })}; call(G.bloom_2091, undefined, t151052, uint32_t(8)); });
return undefined;
}
// day12 77025
Value w10944(const Call& c) { (void)c;     Value e_67010 = c[0]; 
return Value(less(get(e_67010, NM(189), SITE(100489)), Value(0.6), 0));
}
// species 77338
Value w10970(const Call& c) { (void)c;     Value r_67097 = c[0]; 
return (less(r_67097, Value(0.56), 0) ? listed({TX(7673), Value(6.0), Value(13.0)}) : (less(r_67097, Value(0.7), 0) ? listed({TX(7672), Value(5.0), Value(9.0)}) : (less(r_67097, Value(0.84), 0) ? listed({TX(7675), Value(1.2), Value(2.8)}) : listed({TX(1026), Value(2.4), Value(4.0)}))));
}
// R3 79218
Value f11094(double x_67860, double d_67861, double h4_67862, Value f3_67863, Value P14_67855, Value b_67857) { 
(void)({ const Value t153658 = P14_67855; ({ const Value t153659[] = {listed({listed({Value((x_67860 - d_67861)), Value(0.0)}), listed({Value((x_67860 - d_67861)), Value((h4_67862 * 0.84))}), listed({Value((x_67860 - (d_67861 * 0.4))), Value((h4_67862 * 0.93))}), listed({Value(x_67860), Value(h4_67862)}), listed({Value((x_67860 + (d_67861 * 0.4))), Value((h4_67862 * 0.93))}), listed({Value((x_67860 + d_67861)), Value((h4_67862 * 0.84))}), listed({Value((x_67860 + d_67861)), Value(0.0)})}), f3_67863}; invoke(t153658, NM(211), SITE(101829), t153659, uint32_t(2)); }); });
(void)({ const Value t153660 = P14_67855; ({ const Value t153661[] = {listed({listed({Value((x_67860 - d_67861)), Value(0.0)}), listed({Value((x_67860 - (d_67861 * 2.1))), Value(0.0)}), listed({Value((x_67860 - d_67861)), Value((h4_67862 * 0.14))})}), b_67857}; invoke(t153660, NM(211), SITE(101830), t153661, uint32_t(2)); }); });
(void)({ const Value t153662 = P14_67855; ({ const Value t153663[] = {listed({listed({Value((x_67860 + d_67861)), Value(0.0)}), listed({Value((x_67860 + (d_67861 * 2.1))), Value(0.0)}), listed({Value((x_67860 + d_67861)), Value((h4_67862 * 0.14))})}), b_67857}; invoke(t153662, NM(211), SITE(101831), t153663, uint32_t(2)); }); });
(void)({ const Value t153664 = P14_67855; ({ const Value t153665[] = {Value((x_67860 - d_67861)), Value((h4_67862 * 0.4)), Value((d_67861 * 2.0)), Value((h4_67862 * 0.06)), b_67857, Value(false)}; invoke(t153664, NM(212), SITE(101832), t153665, uint32_t(6)); }); });
(void)({ const Value t153666 = P14_67855; ({ const Value t153667[] = {Value((x_67860 - d_67861)), Value((h4_67862 * 0.7)), Value(d_67861), Value((h4_67862 * 0.06)), b_67857, Value(false)}; invoke(t153666, NM(212), SITE(101833), t153667, uint32_t(6)); }); });
return undefined;
}
// cabrio 79570
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value K_68113 = c[0]; Value q2_68114 = c[1]; Value T4_68115 = c[2]; 
Value old3_68116 = ({ const Value t154331 = T4_68115; ({ const Value t154332[] = {Value(1.0)}; invoke(t154331, NM(108), SITE(102262), t154332, uint32_t(1)); }); });
(void)({ const Value t154333[] = {K_68113, made(SHAPE(430), {(less(old3_68116, Value(0.4), 0) ? TX(198) : Value((less(old3_68116, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_68114, NM(64), SITE(102263)), Value(1.0), Value(0.0), Value(5.0), ({ Value t154334 = G.COATS4_2320; element(t154334, double(i32(num(get(q2_68114, NM(92), SITE(102264)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_68114, NM(88), SITE(102265))) - 0.6)), (less(get(q2_68114, NM(88), SITE(102268)), Value(52.0), 0) ? get(get(K_68113, NM(101), SITE(102266)), NM(344), SITE(102267)) : Value(function(w11128, "", 1, {K_68113, q2_68114}, 2)))}; call(G.park_2319, undefined, t154333, uint32_t(4)); });
if (less(({ const Value t154335 = T4_68115; ({ const Value t154336[] = {Value(2.0)}; invoke(t154335, NM(108), SITE(102269), t154336, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t154337 = K_68113; ({ const Value t154338[] = {Value((num(get(q2_68114, NM(64), SITE(102270))) - 3.0)), get(q2_68114, NM(88), SITE(102271)), ({ Obj* t154339 = object(3); copyInto(t154339, ({ const Value t154340 = K_68113; ({ const Value t154341[] = {get(q2_68114, NM(92), SITE(102272))}; invoke(t154340, NM(330), SITE(102273), t154341, uint32_t(1)); }); })); t154339->put(NM(10), TX(614)); t154339->put(NM(96), Value(1.0)); Value{t154339}; })}; invoke(t154337, NM(107), SITE(102274), t154338, uint32_t(3)); }); });
}
return undefined;
}
// iguana 79622
Value w11133(const Call& c) { Globals& G = *now_; (void)c;     Value K_68150 = c[0]; Value q2_68151 = c[1]; Value T4_68152 = c[2]; 
Value P14_68153 = ({ const Value t154446[] = {K_68150, T4_68152}; call(G.small5_2316, undefined, t154446, uint32_t(2)); });
(void)({ const Value t154447 = P14_68153; ({ const Value t154448[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t154449 = T4_68152; ({ const Value t154450[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t154449, NM(143), SITE(102351), t154450, uint32_t(1)); }); })}; invoke(t154447, NM(212), SITE(102352), t154448, uint32_t(5)); }); });
(void)({ const Value t154451 = K_68150; ({ const Value t154452[] = {TX(590), get(q2_68151, NM(64), SITE(102353)), get(q2_68151, NM(88), SITE(102354)), made(SHAPE(1723), {({ const Value t154453 = P14_68153; ({ const Value t154454[] = {Value(0.5)}; invoke(t154453, NM(207), SITE(102355), t154454, uint32_t(1)); }); }), Value((less(({ const Value t154455 = T4_68152; ({ const Value t154456[] = {Value(1.0)}; invoke(t154455, NM(108), SITE(102356), t154456, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t154457 = get(q2_68151, NM(92), SITE(102357)); truthy(t154457) ? t154457 : Value(1.0); }), (less(({ const Value t154458 = T4_68152; ({ const Value t154459[] = {Value(2.0)}; invoke(t154458, NM(108), SITE(102358), t154459, uint32_t(1)); }); }), Value(0.5), 0) ? TX(7819) : TX(7820))})}; invoke(t154451, NM(926), SITE(102359), t154452, uint32_t(4)); }); });
return undefined;
}
// pickers 79817
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value K_68314 = c[0]; Value q2_68315 = c[1]; Value T4_68316 = c[2]; 
Value P14_68317 = ({ const Value t154929[] = {K_68314, T4_68316}; call(G.small5_2316, undefined, t154929, uint32_t(2)); }); Value f3_68318 = get(T4_68316, NM(143), SITE(102677));
(void)({ const Value t154930 = P14_68317; ({ const Value t154931[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t154932[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_68318, undefined, t154932, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_68317, NM(200), SITE(102678))))))}; invoke(t154930, NM(213), SITE(102679), t154931, uint32_t(3)); }); });
(void)({ const Value t154933 = P14_68317; ({ const Value t154934[] = {({ const Value t154935[] = {get(q2_68315, NM(92), SITE(102680)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2092, undefined, t154935, uint32_t(7)); }), ({ const Value t154936[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_68318, undefined, t154936, uint32_t(1)); })}; invoke(t154933, NM(211), SITE(102681), t154934, uint32_t(2)); }); });
{ double e_68319 = 0.0;
for (; (e_68319 < 11.0); (e_68319 = (e_68319 + 1.0))) {
(void)({ const Value t154938 = P14_68317; ({ const Value t154939[] = {Value((1.4 + ({ double t154940 = (1.5 * std::cos((e_68319 * 2.4))); (t154940 * std::sqrt(((e_68319 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t154941 = (1.35 * std::sin((e_68319 * 2.4))); (t154941 * std::sqrt(((e_68319 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t154942[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_68318, undefined, t154942, uint32_t(1)); }), Value(false)}; invoke(t154938, NM(215), SITE(102682), t154939, uint32_t(5)); }); });
} }
(void)({ const Value t154943 = P14_68317; ({ const Value t154944[] = {({ Arr* t154945 = array(3); t154945->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t154945->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t154945, ({ const Value t154946 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t154947[] = {Value(function(w11161, "", 1, {}, 2))}; invoke(t154946, NM(41), SITE(102683), t154947, uint32_t(1)); }); })); Value{t154945}; }), ({ const Value t154948[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_68318, undefined, t154948, uint32_t(1)); }), Value(1.3)}; invoke(t154943, NM(213), SITE(102684), t154944, uint32_t(3)); }); });
(void)({ const Value t154949 = K_68314; ({ const Value t154950[] = {Value((num(get(q2_68315, NM(64), SITE(102685))) - 2.0)), get(q2_68315, NM(88), SITE(102686)), ({ Obj* t154951 = object(7); copyInto(t154951, ({ const Value t154952 = K_68314; ({ const Value t154953[] = {get(q2_68315, NM(92), SITE(102687))}; invoke(t154952, NM(330), SITE(102688), t154953, uint32_t(1)); }); })); t154951->put(NM(125), Value(2.0)); t154951->put(NM(126), TX(7527)); t154951->put(NM(95), TX(615)); t154951->put(NM(105), get(K_68314, NM(105), SITE(102689))); t154951->put(NM(10), TX(62)); t154951->put(NM(129), TX(7527)); Value{t154951}; })}; invoke(t154949, NM(107), SITE(102690), t154950, uint32_t(3)); }); });
(void)({ const Value t154954 = K_68314; ({ const Value t154955[] = {add(get(q2_68315, NM(64), SITE(102691)), Value(3.4)), get(q2_68315, NM(88), SITE(102692)), ({ Obj* t154956 = object(3); copyInto(t154956, ({ const Value t154957 = K_68314; ({ const Value t154958[] = {add(get(q2_68315, NM(92), SITE(102693)), Value(2.0))}; invoke(t154957, NM(330), SITE(102694), t154958, uint32_t(1)); }); })); t154956->put(NM(125), Value(2.0)); t154956->put(NM(126), TX(7527)); Value{t154956}; })}; invoke(t154954, NM(107), SITE(102695), t154955, uint32_t(3)); }); });
{ double j_68321 = 0.0;
for (; (j_68321 < 3.0); (j_68321 = (j_68321 + 1.0))) {
{
(void)({ const Value t154960 = P14_68317; ({ const Value t154961[] = {Value((4.4 + (j_68321 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t154962[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_68318, undefined, t154962, uint32_t(1)); })}; invoke(t154960, NM(212), SITE(102696), t154961, uint32_t(5)); }); });
{ double e_68322 = 0.0;
for (; (e_68322 < 5.0); (e_68322 = (e_68322 + 1.0))) {
(void)({ const Value t154964 = P14_68317; ({ const Value t154965[] = {Value(({ double t154966 = (4.55 + (j_68321 * 1.3)); (t154966 + (e_68322 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t154967[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_68318, undefined, t154967, uint32_t(1)); }), Value(false)}; invoke(t154964, NM(215), SITE(102697), t154965, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// season2 80308
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value K_68459 = c[0]; 
Value d_68460 = ({ const Value t155398[] = {K_68459}; call(G.doyOf2_2382, undefined, t155398, uint32_t(1)); });
return Value(({ double t155401 = (1.0 - num(({ const Value t155399[] = {d_68460, Value(95.0), Value(112.0)}; call(G.ease_28, undefined, t155399, uint32_t(3)); }))); Jmax(t155401, num(({ const Value t155400[] = {d_68460, Value(285.0), Value(300.0)}; call(G.ease_28, undefined, t155400, uint32_t(3)); }))); }));
}
// springpool 81521
Value w11266(const Call& c) { Globals& G = *now_; (void)c;     Value K_68985 = c[0]; Value i_68986 = c[1]; Value T4_68987 = c[2]; 
const Value t156911 = K_68985; needObject(t156911); Value c2_68988 = get(t156911, NM(110), SITE(103795)); Value L2_68989 = get(t156911, NM(154), SITE(103796)); Value css11_68990 = get(t156911, NM(198), SITE(103797)); Value mixc14_68991 = get(t156911, NM(199), SITE(103798)); const Value t156912 = T4_68987; needObject(t156912); Value r_68992 = get(t156912, NM(108), SITE(103799)); Value X_68993 = get(i_68986, NM(64), SITE(103800)); double zf_68994 = 122.0; double zn_68995 = 58.0; Value sd_68996 = get(get(K_68985, NM(101), SITE(103801)), NM(86), SITE(103802)); Value H6_68997 = ({ const Value t156913[] = {K_68985, X_68993}; call(G.levOf_2408, undefined, t156913, uint32_t(2)); }); Value at14_68998 = Value(function(w11267, "at14", 2, {K_68985, X_68993, H6_68997}, 2));
Value y02_69001 = element(({ const Value t156914[] = {Value(0.0), Value(zf_68994)}; call(at14_68998, undefined, t156914, uint32_t(2)); }), 1.0); Value y12_69002 = element(({ const Value t156915[] = {Value(0.0), Value(zn_68995)}; call(at14_68998, undefined, t156915, uint32_t(2)); }), 1.0); Value sky2_69003 = (truthy(get(L2_68989, NM(295), SITE(103806))) ? ({ const Value t156916[] = {get(L2_68989, NM(246), SITE(103803)), get(L2_68989, NM(38), SITE(103804)), Value(0.3)}; call(mixc14_68991, undefined, t156916, uint32_t(3)); }) : get(L2_68989, NM(246), SITE(103805)));
(void)f11269(1.06, c2_68988, at14_68998, sd_68996, i_68986, zn_68995, zf_68994);
(void)({ const Value t156919 = ({ const Value t156917 = T4_68987; ({ const Value t156918[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t156917, NM(206), SITE(103807), t156918, uint32_t(1)); }); }); set(c2_68988, NM(49), t156919, SITE(103808)); t156919; });
(void)({ const Value t156920 = c2_68988; invoke(t156920, NM(143), SITE(103809), nullptr, uint32_t(0)); });
(void)f11269(1.0, c2_68988, at14_68998, sd_68996, i_68986, zn_68995, zf_68994);
Value g_69004 = ({ const Value t156921 = c2_68988; ({ const Value t156922[] = {Value(0.0), y02_69001, Value(0.0), y12_69002}; invoke(t156921, NM(233), SITE(103810), t156922, uint32_t(4)); }); });
(void)({ const Value t156923 = g_69004; ({ const Value t156924[] = {Value(0.0), ({ const Value t156925[] = {({ const Value t156926[] = {({ const Value t156927[] = {({ const Value t156928 = L2_68989; ({ const Value t156929[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t156928, NM(237), SITE(103811), t156929, uint32_t(1)); }); }), sky2_69003, Value(0.22)}; call(mixc14_68991, undefined, t156927, uint32_t(3)); }), get(L2_68989, NM(63), SITE(103812)), Value(0.12)}; call(mixc14_68991, undefined, t156926, uint32_t(3)); })}; call(css11_68990, undefined, t156925, uint32_t(1)); })}; invoke(t156923, NM(234), SITE(103813), t156924, uint32_t(2)); }); });
(void)({ const Value t156930 = g_69004; ({ const Value t156931[] = {Value(1.0), ({ const Value t156932[] = {({ const Value t156933[] = {({ const Value t156934 = L2_68989; ({ const Value t156935[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t156934, NM(237), SITE(103814), t156935, uint32_t(1)); }); }), sky2_69003, Value(0.14)}; call(mixc14_68991, undefined, t156933, uint32_t(3)); })}; call(css11_68990, undefined, t156932, uint32_t(1)); })}; invoke(t156930, NM(234), SITE(103815), t156931, uint32_t(2)); }); });
(void)({ const Value t156936 = g_69004; set(c2_68988, NM(49), t156936, SITE(103816)); t156936; });
(void)({ const Value t156937 = c2_68988; invoke(t156937, NM(143), SITE(103817), nullptr, uint32_t(0)); });
const Value t156939 = listOf(({ const Value t156938[] = {Value(4.0), Value(88.0)}; call(at14_68998, undefined, t156938, uint32_t(2)); })); Value cx_69005 = element(t156939, 0.0); Value cy_69006 = element(t156939, 1.0); double m3_69007 = ({ Value t156940 = get(K_68985, NM(166), SITE(103818)); (num(t156940) / num(add(Value(88.0), get(K_68985, NM(257), SITE(103819))))); });
for (Walk t156941(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t156941.next();) { const Value t156942 = listOf(t156941.now()); Value k_69017 = element(t156942, 0.0); Value q2_69018 = element(t156942, 1.0); Value a2_69019 = element(t156942, 2.0);
{
(void)({ const Value t156943 = c2_68988; invoke(t156943, NM(141), SITE(103820), nullptr, uint32_t(0)); });
(void)({ const Value t156944 = c2_68988; ({ const Value t156945[] = {cx_69005, cy_69006, Value(((25.0 * num(k_69017)) * m3_69007)), Value(((({ double t156946 = ((4.6 * num(k_69017)) * m3_69007); (t156946 * (num(y12_69002) - num(y02_69001))); }) / (30.0 * m3_69007)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t156944, NM(142), SITE(103821), t156945, uint32_t(7)); }); });
(void)({ const Value t156951 = ({ const Value t156947[] = {({ const Value t156948[] = {({ const Value t156949 = L2_68989; ({ const Value t156950[] = {q2_69018}; invoke(t156949, NM(237), SITE(103822), t156950, uint32_t(1)); }); }), get(L2_68989, NM(63), SITE(103823)), Value(0.1)}; call(mixc14_68991, undefined, t156948, uint32_t(3)); }), a2_69019}; call(css11_68990, undefined, t156947, uint32_t(2)); }); set(c2_68988, NM(49), t156951, SITE(103824)); t156951; });
(void)({ const Value t156952 = c2_68988; invoke(t156952, NM(143), SITE(103825), nullptr, uint32_t(0)); });
}
}
{ double e_69020 = 0.0;
for (; (e_69020 < 7.0); (e_69020 = (e_69020 + 1.0))) {
{
const Value t156958 = listOf(({ const Value t156954[] = {Value(((num(({ const Value t156955[] = {Value(e_69020)}; call(r_68992, undefined, t156955, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t156956[] = {Value((zn_68995 + 12.0)), Value((zf_68994 - 16.0)), ({ const Value t156957[] = {Value((e_69020 + 10.0))}; call(r_68992, undefined, t156957, uint32_t(1)); })}; call(G.mix_26, undefined, t156956, uint32_t(3)); })}; call(at14_68998, undefined, t156954, uint32_t(2)); })); Value px3_69021 = element(t156958, 0.0); Value py2_69022 = element(t156958, 1.0);
(void)({ const Value t156961 = ({ const Value t156959[] = {({ const Value t156960[] = {get(L2_68989, NM(204), SITE(103826)), G.WHITE16_2371, Value((0.5 * num(get(L2_68989, NM(231), SITE(103827)))))}; call(mixc14_68991, undefined, t156960, uint32_t(3)); }), Value(((0.3 * num(get(L2_68989, NM(231), SITE(103828)))) + 0.05))}; call(css11_68990, undefined, t156959, uint32_t(2)); }); set(c2_68988, NM(49), t156961, SITE(103829)); t156961; });
(void)({ const Value t156962 = c2_68988; ({ const Value t156963[] = {add(px3_69021, Value((2.0 * std::sin(({ double t156964 = (num(get(K_68985, NM(105), SITE(103830))) * 0.7); (t156964 + e_69020); }))))), py2_69022, Value((9.0 + (9.0 * num(({ const Value t156965[] = {Value((e_69020 + 20.0))}; call(r_68992, undefined, t156965, uint32_t(1)); }))))), Value(0.9)}; invoke(t156962, NM(243), SITE(103831), t156963, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t156968 = (less(({ const Value t156966[] = {K_68985}; call(G.doyOf2_2382, undefined, t156966, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t156967[] = {K_68985}; call(G.doyOf2_2382, undefined, t156967, uint32_t(1)); }), Value(320.0), 1)); t156968 ? Value(t156968) : Value(double(i32(num(get(i_68986, NM(86), SITE(103832)))) & i32(1.0))); }))) {
{ double e_69023 = 0.0;
for (; (e_69023 < 3.0); (e_69023 = (e_69023 + 1.0))) {
{
double z_69024 = (74.0 + (e_69023 * 13.0)); const Value t156973 = listOf(({ const Value t156970[] = {({ Value t156972 = get(K_68985, NM(105), SITE(103833)); add(t156972, Value((num(({ const Value t156971[] = {Value((30.0 + e_69023))}; call(r_68992, undefined, t156971, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2348, undefined, t156970, uint32_t(3)); })); Value u_69025 = element(t156973, 0.0); Value dir_69026 = element(t156973, 1.0); const Value t156975 = listOf(({ const Value t156974[] = {add(Value(((-8.0) + (e_69023 * 11.0))), u_69025), Value(z_69024)}; call(at14_68998, undefined, t156974, uint32_t(2)); })); Value x_69027 = element(t156975, 0.0); Value y_69028 = element(t156975, 1.0);
(void)({ double t156977 = ({ Value t156976 = get(K_68985, NM(166), SITE(103834)); (num(t156976) / num(add(Value(z_69024), get(K_68985, NM(257), SITE(103835))))); }); f2898(K_68985, x_69027, y_69028, t156977, dir_69026, (1.0 - (0.28 * double((e_69023 == 2.0)))), T4_68987); });
}
} }
}
Value P14_69008 = ({ Arr* t156978 = array(4); t156978->push(K_68985); spread(t156978, ({ const Value t156979[] = {Value(26.0), Value(70.0)}; call(at14_68998, undefined, t156979, uint32_t(2)); })); t156978->push(Value(({ Value t156980 = get(K_68985, NM(166), SITE(103836)); (num(t156980) / num(add(Value(70.0), get(K_68985, NM(257), SITE(103837))))); }))); t156978->push(get(T4_68987, NM(204), SITE(103838))); const Value t156978r = call(G.pen5_2078, undefined, t156978->a, uint32_t(t156978->n)); keep(t156978); t156978r; });
(void)({ const Value t156981 = P14_69008; ({ const Value t156982[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t156983 = T4_68987; ({ const Value t156984[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t156983, NM(206), SITE(103839), t156984, uint32_t(1)); }); })}; invoke(t156981, NM(212), SITE(103840), t156982, uint32_t(5)); }); });
(void)({ const Value t156985 = P14_69008; ({ const Value t156986[] = {({ Arr* t156987 = array(5); t156987->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t156987->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t156987->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t156987, ({ const Value t156988[] = {P14_69008, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2419, undefined, t156988, uint32_t(6)); })); t156987->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t156987}; }), ({ const Value t156989 = T4_68987; ({ const Value t156990[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t156989, NM(206), SITE(103841), t156990, uint32_t(1)); }); }), Value(1.2)}; invoke(t156985, NM(213), SITE(103842), t156986, uint32_t(3)); }); });
if (truthy(({ const Value t156991[] = {K_68985}; call(G.day13_2384, undefined, t156991, uint32_t(1)); }))) {
{
{ double e_69029 = 0.0;
for (; (e_69029 < 4.0); (e_69029 = (e_69029 + 1.0))) {
(void)({ const Value t156993[] = {K_68985, P14_69008, Value(((-4.0) + (e_69029 * 2.7))), Value(0.7), ({ const Value t156994 = T4_68987; ({ const Value t156995[] = {({ Value t156997 = G.SHADE_2311; element(t156997, Jmod(num(({ double t156996 = e_69029; add(Value(t156996), get(i_68986, NM(86), SITE(103843))); })), 6.0)); })}; invoke(t156994, NM(206), SITE(103844), t156995, uint32_t(1)); }); }), ({ const Value t156998 = T4_68987; ({ const Value t156999[] = {({ Value t157000 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t157000, double(i32(e_69029) & i32(1.0))); })}; invoke(t156998, NM(206), SITE(103845), t156999, uint32_t(1)); }); }), Value(double(i32(e_69029) & i32(1.0)))}; call(G.body_2389, undefined, t156993, uint32_t(7)); });
} }
{ double e_69030 = 0.0;
for (; (e_69030 < 5.0); (e_69030 = (e_69030 + 1.0))) {
{
double z_69031 = (68.0 + (e_69030 * 8.0)); const Value t157005 = listOf(({ const Value t157002[] = {Value(({ double t157004 = ((-28.0) + (e_69030 * 9.0)); (t157004 + (2.0 * std::sin(({ double t157003 = (num(get(K_68985, NM(105), SITE(103846))) * 0.3); (t157003 + e_69030); })))); })), Value(z_69031)}; call(at14_68998, undefined, t157002, uint32_t(2)); })); Value x_69032 = element(t157005, 0.0); Value y_69033 = element(t157005, 1.0); double q2_69034 = ({ Value t157006 = get(K_68985, NM(166), SITE(103847)); (num(t157006) / num(add(Value(z_69031), get(K_68985, NM(257), SITE(103848))))); });
(void)({ const Value t157009 = ({ const Value t157007 = T4_68987; ({ const Value t157008[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t157007, NM(206), SITE(103849), t157008, uint32_t(1)); }); }); set(c2_68988, NM(49), t157009, SITE(103850)); t157009; });
(void)({ const Value t157010 = c2_68988; invoke(t157010, NM(141), SITE(103851), nullptr, uint32_t(0)); });
(void)({ const Value t157011 = c2_68988; ({ const Value t157012[] = {x_69032, Value((num(y_69033) - (0.2 * q2_69034))), Value((0.17 * q2_69034)), Value(0.0), Value(G.TAU42_2370)}; invoke(t157011, NM(158), SITE(103852), t157012, uint32_t(5)); }); });
(void)({ const Value t157013 = c2_68988; invoke(t157013, NM(143), SITE(103853), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_69030) & i32(1.0)))) {
{
(void)({ const Value t157017 = ({ const Value t157014 = T4_68987; ({ const Value t157015[] = {({ Value t157016 = G.SHADE_2311; element(t157016, Jmod(e_69030, 6.0)); })}; invoke(t157014, NM(206), SITE(103854), t157015, uint32_t(1)); }); }); set(c2_68988, NM(49), t157017, SITE(103855)); t157017; });
(void)({ const Value t157018 = c2_68988; invoke(t157018, NM(141), SITE(103856), nullptr, uint32_t(0)); });
(void)({ const Value t157019 = c2_68988; ({ const Value t157020[] = {add(x_69032, Value((0.8 * q2_69034))), y_69033, Value((0.62 * q2_69034)), Value((0.16 * q2_69034)), Value(0.0), Value(0.0), Value(G.TAU42_2370)}; invoke(t157019, NM(142), SITE(103857), t157020, uint32_t(7)); }); });
(void)({ const Value t157021 = c2_68988; invoke(t157021, NM(143), SITE(103858), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// axle 81795
Value f11297(Value x_69224, double k_69225, Value P14_69216, double y_69220, Value mat5_69217) { if (missing(k_69225)) k_69225 = 0.46; 
(void)({ const Value t157668 = P14_69216; ({ const Value t157669[] = {x_69224, Value(((y_69220 + k_69225) - 0.1)), Value(k_69225), ({ const Value t157670[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_69217, undefined, t157670, uint32_t(1)); })}; invoke(t157668, NM(215), SITE(104185), t157669, uint32_t(4)); }); });
return undefined;
}
// castnet 82232
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69521 = c[0]; Value q2_69522 = c[1]; Value T4_69523 = c[2]; 
Value f3_69524 = get(T4_69523, NM(143), SITE(104703)); double t_69525 = Jmod(num(({ double t158620 = (num(get(K_69521, NM(105), SITE(104704))) * 0.16); add(Value(t158620), ({ const Value t158618 = T4_69523; ({ const Value t158619[] = {Value(1.0)}; invoke(t158618, NM(108), SITE(104705), t158619, uint32_t(1)); }); })); })), 1.0); Value P14_69526 = ({ const Value t158621[] = {K_69521, T4_69523}; call(G.S0_2421, undefined, t158621, uint32_t(2)); }); double d_69527 = (less(({ const Value t158622 = T4_69523; ({ const Value t158623[] = {Value(2.0)}; invoke(t158622, NM(108), SITE(104706), t158623, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far6_69529 = (less(get(q2_69522, NM(88), SITE(104707)), Value(50.0), 1) ? 122.0 : 92.0); bool wet6_69530 = less(({ const Value t158624 = get(K_69521, NM(63), SITE(104708)); ({ const Value t158625[] = {add(get(q2_69522, NM(64), SITE(104709)), Value((5.0 * d_69527))), Value(far6_69529)}; invoke(t158624, NM(6), SITE(104710), t158625, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t158626 = K_69521; ({ const Value t158627[] = {get(q2_69522, NM(64), SITE(104711)), get(q2_69522, NM(88), SITE(104712)), ({ Obj* t158628 = object(4); copyInto(t158628, ({ const Value t158629 = K_69521; ({ const Value t158630[] = {get(q2_69522, NM(92), SITE(104713))}; invoke(t158629, NM(330), SITE(104714), t158630, uint32_t(1)); }); })); t158628->put(NM(95), ((t_69525 < 0.2) ? TX(615) : ((t_69525 < 0.34) ? TX(949) : TX(51)))); t158628->put(NM(96), Value(d_69527)); t158628->put(NM(125), Value(1.0)); Value{t158628}; })}; invoke(t158626, NM(107), SITE(104715), t158627, uint32_t(3)); }); });
Value u_69531 = ({ const Value t158631[] = {Value(t_69525), Value(0.14), Value(0.34)}; call(G.ease_28, undefined, t158631, uint32_t(3)); });
if (((wet6_69530 && (t_69525 > 0.14)) && (t_69525 < 0.5))) {
{
Value zz_69533 = ({ const Value t158632[] = {get(q2_69522, NM(88), SITE(104716)), Value(far6_69529), u_69531}; call(G.mix_26, undefined, t158632, uint32_t(3)); }); Value Q_69534 = ({ const Value t158633[] = {K_69521, ({ const Value t158634 = K_69521; ({ const Value t158635[] = {get(q2_69522, NM(64), SITE(104717)), zz_69533}; invoke(t158634, NM(268), SITE(104718), t158635, uint32_t(2)); }); }), ({ const Value t158636[] = {get(T4_69523, NM(33), SITE(104719)), ({ const Value t158637 = K_69521; ({ const Value t158638[] = {Value(0.0), Value(far6_69529)}; invoke(t158637, NM(269), SITE(104720), t158638, uint32_t(2)); }); }), u_69531}; call(G.mix_26, undefined, t158636, uint32_t(3)); }), Value(({ Value t158639 = get(K_69521, NM(166), SITE(104721)); (num(t158639) / num(add(zz_69533, get(K_69521, NM(257), SITE(104722))))); })), get(T4_69523, NM(205), SITE(104723))}; call(G.pen5_2078, undefined, t158633, uint32_t(5)); }); double r_69535 = (0.3 + (1.7 * num(u_69531))); double h4_69536 = (({ double t158640 = (1.6 * (1.0 - num(u_69531))); (t158640 + (2.4 * std::sin((M_PI * num(u_69531))))); }) + 0.1); double g_69537 = (1.0 - num(({ const Value t158641[] = {Value(t_69525), Value(0.4), Value(0.5)}; call(G.ease_28, undefined, t158641, uint32_t(3)); }))); double cx_69538 = (1.0 + (4.0 * num(u_69531))); Value l_69539 = ({ const Value t158642 = global(NM(136), SITE(104724)); ({ const Value t158643[] = {made(SHAPE(10), {Value(19.0)}), Value(function(w11345, "", 2, {Value(cx_69538), Value(r_69535), Value(h4_69536), Value(d_69527)}, 2))}; invoke(t158642, NM(80), SITE(104725), t158643, uint32_t(2)); }); });
(void)({ const Value t158644 = Q_69534; ({ const Value t158645[] = {({ Arr* t158646 = array(2); t158646->push(l_69539); spread(t158646, ({ const Value t158647 = global(NM(136), SITE(104726)); ({ const Value t158648[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11346, "", 2, {Value(cx_69538), Value(h4_69536), Value(r_69535), Value(d_69527)}, 2))}; invoke(t158647, NM(80), SITE(104727), t158648, uint32_t(2)); }); })); Value{t158646}; }), ({ const Value t158649 = K_69521; ({ const Value t158650[] = {({ const Value t158651 = K_69521; ({ const Value t158652[] = {({ const Value t158653 = get(K_69521, NM(154), SITE(104728)); ({ const Value t158654[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t158653, NM(237), SITE(104729), t158654, uint32_t(1)); }); }), get(get(K_69521, NM(154), SITE(104730)), NM(63), SITE(104731)), Value((0.2 * num(get(get(K_69521, NM(154), SITE(104732)), NM(189), SITE(104733)))))}; invoke(t158651, NM(199), SITE(104734), t158652, uint32_t(3)); }); }), Value((0.8 * g_69537))}; invoke(t158649, NM(198), SITE(104735), t158650, uint32_t(2)); }); }), Value(0.9)}; invoke(t158644, NM(213), SITE(104736), t158645, uint32_t(3)); }); });
}
}
(void)({ const Value t158655 = P14_69526; ({ const Value t158656[] = {listed({listed({Value(f11344((-1.3), d_69527)), Value(0.0)}), listed({Value(f11344((-1.38), d_69527)), Value(0.42)}), listed({Value(f11344((-0.9), d_69527)), Value(0.42)}), listed({Value(f11344((-0.98), d_69527)), Value(0.0)})}), ({ const Value t158657[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_69524, undefined, t158657, uint32_t(1)); })}; invoke(t158655, NM(211), SITE(104737), t158656, uint32_t(2)); }); });
return undefined;
}
// species 83413
Value w11446(const Call& c) { (void)c;     Value r_69879 = c[0]; 
return (less(r_69879, Value(0.7), 0) ? listed({TX(2034), Value(11.0), Value(18.0)}) : (less(r_69879, Value(0.86), 0) ? listed({TX(7920), Value(14.0), Value(22.0)}) : listed({TX(2043), Value(6.0), Value(10.0)})));
}
// tree 84594
Value w11558(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70370 = c[0]; Value w_70371 = c[1]; Value h4_70372 = c[2]; Value sd_70373 = c[3]; 
double k_70375 = Jmod(num(sd_70373), 3.0); Value tr_70376 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t160280 = B12_70370; ({ const Value t160281[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f11559(1.0, sd_70373)) - 0.5)) * num(w_70371))), Value((num(h4_70372) * 0.5))})}), tr_70376, Value((num(h4_70372) * 0.045))}; invoke(t160280, NM(204), SITE(105690), t160281, uint32_t(3)); }); });
if ((k_70375 == 2.0)) {
{
{ double i_70378 = 0.0;
for (; (i_70378 < 7.0); (i_70378 = (i_70378 + 1.0))) {
{
double y_70379 = (num(h4_70372) * (0.2 + (0.11 * i_70378))); double W8_70380 = ({ double t160283 = (num(w_70371) * 0.42); (t160283 * (1.0 - (i_70378 / 8.0))); });
(void)({ const Value t160284 = B12_70370; ({ const Value t160285[] = {listed({listed({Value((-W8_70380)), Value(y_70379)}), listed({Value(((-W8_70380) * 0.3)), Value((y_70379 + (num(h4_70372) * 0.2)))}), listed({Value((W8_70380 * 0.3)), Value((y_70379 + (num(h4_70372) * 0.2)))}), listed({Value(W8_70380), Value(y_70379)})}), element(G.LEAFS_2525, 2.0), Value(0.16)}; invoke(t160284, NM(211), SITE(105691), t160285, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t160286(listed({Value((-0.2)), Value(0.22)})); t160286.next();) { Value x_70381 = t160286.now();
(void)({ const Value t160287 = B12_70370; ({ const Value t160288[] = {listed({listed({Value(0.0), Value((num(h4_70372) * 0.34))}), listed({Value((num(x_70381) * num(w_70371))), Value((num(h4_70372) * 0.6))})}), tr_70376, Value((num(h4_70372) * 0.025))}; invoke(t160287, NM(204), SITE(105692), t160288, uint32_t(3)); }); });
}
{ double e_70382 = 0.0;
for (; (e_70382 < 3.0); (e_70382 = (e_70382 + 1.0))) {
{
Value c2_70383 = get(B12_70370, NM(110), SITE(105693));
(void)({ const Value t160290 = c2_70383; invoke(t160290, NM(141), SITE(105694), nullptr, uint32_t(0)); });
{ double i_70384 = 0.0;
for (; (i_70384 < 9.0); (i_70384 = (i_70384 + 1.0))) {
{
double a2_70385 = ({ double t160292 = (i_70384 / 9.0); (t160292 * G.TAU44_2515); }); double R3_70386 = (num(w_70371) * (0.13 + (0.07 * num(f11559(({ double t160293 = i_70384; (t160293 + (e_70382 * 9.0)); }), sd_70373))))); double X_70387 = ({ double t160295 = ({ double t160294 = (std::cos(a2_70385) * num(w_70371)); (t160294 * (0.27 - (0.06 * e_70382))); }); (t160295 + (((e_70382 - 1.0) * 0.04) * num(w_70371))); }); double Y_70388 = ({ double t160297 = (num(h4_70372) * (0.66 + (0.03 * e_70382))); (t160297 + ({ double t160296 = (std::sin(a2_70385) * num(h4_70372)); (t160296 * (0.19 - (0.05 * e_70382))); })); });
(void)({ const Value t160298 = c2_70383; ({ const Value t160299[] = {Value((X_70387 + R3_70386)), Value(Y_70388)}; invoke(t160298, NM(148), SITE(105695), t160299, uint32_t(2)); }); });
(void)({ const Value t160300 = c2_70383; ({ const Value t160301[] = {Value(X_70387), Value(Y_70388), Value(R3_70386), Value(0.0), Value(G.TAU44_2515)}; invoke(t160300, NM(158), SITE(105696), t160301, uint32_t(5)); }); });
}
} }
(void)({ const Value t160306 = ({ const Value t160302 = B12_70370; ({ const Value t160303[] = {({ const Value t160304[] = {({ Value t160305 = G.LEAFS_2525; element(t160305, double(i32(num(add(sd_70373, Value(k_70375)))) & i32(3.0))); }), (truthy(e_70382) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_70382) ? (0.1 * e_70382) : 0.3))}; call(G.mixc2_2518, undefined, t160304, uint32_t(3)); })}; invoke(t160302, NM(529), SITE(105697), t160303, uint32_t(1)); }); }); set(c2_70383, NM(49), t160306, SITE(105698)); t160306; });
(void)({ const Value t160307 = c2_70383; invoke(t160307, NM(143), SITE(105699), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// painter 85136
Value w11629(const Call& c) { (void)c;     Value E2_70709 = c[0]; 
if ((less(get(E2_70709, NM(903), SITE(106082)), Value(0.35), 0) || !truthy(get(E2_70709, NM(231), SITE(106083))))) {
return undefined;
}
(void)({ const Value t161092 = E2_70709; ({ const Value t161093[] = {TX(8007), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t161092, NM(427), SITE(106084), t161093, uint32_t(5)); }); });
(void)({ const Value t161094 = E2_70709; ({ const Value t161095[] = {Value(1.0), Value((-0.95)), made(SHAPE(1754), {TX(910), Value(1.0), Value(2.0), TX(8008), Value(0.0)})}; invoke(t161094, NM(889), SITE(106085), t161095, uint32_t(3)); }); });
if (less(({ const Value t161096 = E2_70709; ({ const Value t161097[] = {Value(4.0)}; invoke(t161096, NM(108), SITE(106086), t161097, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t161098 = E2_70709; ({ const Value t161099[] = {Value(2.0), Value((-2.0)), made(SHAPE(3), {TX(752), Value(1.0)})}; invoke(t161098, NM(889), SITE(106087), t161099, uint32_t(3)); }); });
}
return undefined;
}
// icecream 85307
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70791 = c[0]; 
(void)({ const Value t161317 = E2_70791; ({ const Value t161318[] = {Value(2.0)}; invoke(t161317, NM(1576), SITE(106256), t161318, uint32_t(1)); }); });
if (less(get(E2_70791, NM(903), SITE(106257)), Value(0.25), 1)) {
{
(void)({ const Value t161319 = E2_70791; ({ const Value t161320[] = {Value(1.0), Value((-2.1)), made(SHAPE(3), {TX(50), Value(1.0)})}; invoke(t161319, NM(889), SITE(106258), t161320, uint32_t(3)); }); });
(void)({ const Value t161321[] = {E2_70791, Value(2.0), Value((-2.9)), made(SHAPE(3), {TX(781), Value(1.0)})}; call(G.kid2_2565, undefined, t161321, uint32_t(4)); });
(void)({ const Value t161322 = E2_70791; ({ const Value t161323[] = {Value(3.0), Value(2.4), made(SHAPE(1748), {TX(945), TX(536), Value(1.0), Value(0.0)})}; invoke(t161322, NM(889), SITE(106259), t161323, uint32_t(3)); }); });
}
}
return undefined;
}
// paint 88273
Value w11784(const Call& c) { Globals& G = *now_; (void)c;   const Value w_71208 = c.fn->held_()[0];  Value B12_71210 = c[0]; 
return ({ const Value t162120[] = {B12_71210, Value(function(w11785, "", 1, {w_71208}, 2))}; call(G.onto3_2673, undefined, t162120, uint32_t(2)); });
}
// function 89976
Value w11907(const Call& c) { (void)c;   const Value q2_71991 = c.fn->held_()[0]; const Value K_71990 = c.fn->held_()[1];  Value X_71992 = c[0]; 
return (less(get(q2_71991, NM(88), SITE(108051)), Value(52.0), 0) ? ({ const Value t164344 = get(K_71990, NM(101), SITE(108046)); ({ const Value t164345[] = {X_71992}; invoke(t164344, NM(344), SITE(108047), t164345, uint32_t(1)); }); }) : ({ const Value t164346 = get(K_71990, NM(63), SITE(108048)); ({ const Value t164347[] = {X_71992, get(q2_71991, NM(88), SITE(108049))}; invoke(t164346, NM(6), SITE(108050), t164347, uint32_t(2)); }); }));
}
// function 90253
Value w11934(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_72131 = c.fn->held_()[0];  Value X_72132 = c[0]; Value z_72133 = c[1]; Value base9_72134 = c[2]; Value k_72135 = c[3]; Value sd_72136 = c[4]; Value w_72137 = c[5]; 
Value h4_72138 = ({ const Value t164681[] = {X_72132, z_72133, base9_72134, k_72135, sd_72136}; call(f3_72131, undefined, t164681, uint32_t(5)); });
if (!truthy(w_72137)) {
return h4_72138;
}
Value q2_72139 = (less(z_72133, Value(2400.0), 0) ? ({ const Value t164682[] = {w_72137, X_72132, ((equal(k_72135, Value(706.0)) || equal(k_72135, Value(711.0))) ? Value((63.7 - num(z_72133))) : z_72133)}; call(G.levelled_2513, undefined, t164682, uint32_t(3)); }) : Value(0.0));
if (less(q2_72139, Value(0.0), 1)) {
(void)(h4_72138 = ({ const Value t164683[] = {h4_72138, Value((num(base9_72134) - 0.35)), q2_72139}; call(G.mix_26, undefined, t164683, uint32_t(3)); }));
}
Value m3_72140 = ({ const Value t164684[] = {w_72137, X_72132}; call(G.massifAt_2514, undefined, t164684, uint32_t(2)); });
if (less(m3_72140, Value(0.0), 1)) {
{
Value t_72141 = ({ const Value t164685[] = {w_72137, X_72132}; call(G.underAt_2501, undefined, t164685, uint32_t(2)); }); double d_72142 = (truthy(t_72141) ? ({ double t164686 = (num(X_72132) - num(get(t_72141, NM(64), SITE(108255)))); Jmin(t164686, (num(get(t_72141, NM(65), SITE(108256))) - num(X_72132))); }) : ((-1400.0) * (1.0 - num(m3_72140)))); double u_72143 = ((d_72142 + ({ double t164688 = (num(z_72133) - 34.0); (t164688 * (0.7 + (0.5 * num(({ const Value t164687[] = {sd_72136, Value(1810.0), add(Value((num(X_72132) / 700.0)), z_72133)}; call(G.noise_30, undefined, t164687, uint32_t(3)); }))))); })) - 14.0);
if ((u_72143 > 0.0)) {
(void)(h4_72138 = Value(({ Value t164694 = h4_72138; Jmax(num(t164694), num(add(base9_72134, Value(({ double t164693 = (num(({ const Value t164689[] = {m3_72140, Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t164689, uint32_t(3)); })) * Jmin((u_72143 * 0.82), (240.0 + (Jmin(num(z_72133), 1800.0) * 0.42)))); (t164693 * ({ double t164692 = (0.8 + (0.3 * num(({ const Value t164690[] = {sd_72136, add(k_72135, Value(1820.0)), Value((num(X_72132) / ((num(z_72133) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t164690, uint32_t(3)); })))); (t164692 + (0.08 * num(({ const Value t164691[] = {sd_72136, add(k_72135, Value(1821.0)), Value((num(X_72132) / ((num(z_72133) * 0.05) + 14.0)))}; call(G.noise_30, undefined, t164691, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_72138;
}
// koiriver 93724
Value w12119(const Call& c) { Globals& G = *now_; (void)c;     Value K_73147 = c[0]; Value i_73148 = c[1]; Value T4_73149 = c[2]; 
Value P14_73150 = ({ const Value t166532[] = {K_73147, T4_73149}; call(G.at6_2906, undefined, t166532, uint32_t(2)); }); Value f3_73151 = ({ const Value t166533[] = {K_73147}; call(G.near6_2075, undefined, t166533, uint32_t(1)); }); Value s2_73152 = get(i_73148, NM(86), SITE(109134));
(void)({ const Value t166534 = P14_73150; ({ const Value t166535[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t166536[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_73151, undefined, t166536, uint32_t(1)); })}; invoke(t166534, NM(211), SITE(109135), t166535, uint32_t(2)); }); });
(void)({ const Value t166537 = P14_73150; ({ const Value t166538[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t166539[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_73151, undefined, t166539, uint32_t(1)); }), Value(false)}; invoke(t166537, NM(212), SITE(109136), t166538, uint32_t(6)); }); });
{ double e_73154 = 0.0;
for (; (e_73154 < 13.0); (e_73154 = (e_73154 + 1.0))) {
(void)({ const Value t166541[] = {K_73147, P14_73150, Value(({ double t166544 = ((-64.0) + (e_73154 * 10.6)); (t166544 + (2.0 * num(({ const Value t166542 = T4_73149; ({ const Value t166543[] = {Value(e_73154)}; invoke(t166542, NM(108), SITE(109137), t166543, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t166545 = T4_73149; ({ const Value t166546[] = {Value((20.0 + e_73154))}; invoke(t166545, NM(108), SITE(109138), t166546, uint32_t(1)); }); }))))), TX(2297), ({ const Value t166547[] = {add(s2_73152, Value(e_73154)), Value(6.0)}; call(G.mod2_2855, undefined, t166547, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_2842, undefined, t166541, uint32_t(8)); });
} }
Value d_73153 = ({ const Value t166548[] = {K_73147}; call(G.dayOf2_2789, undefined, t166548, uint32_t(1)); });
if (truthy(({ const Value t166549 = G.WHEN_2794; ({ const Value t166550[] = {d_73153}; invoke(t166549, NM(1636), SITE(109139), t166550, uint32_t(1)); }); }))) {
{
Value w_73155 = ({ const Value t166551[] = {Value((num(({ const Value t166552 = get(get(K_73147, NM(102), SITE(109140)), NM(245), SITE(109141)); truthy(t166552) ? t166552 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp_25, undefined, t166551, uint32_t(3)); });
(void)({ const Value t166553 = P14_73150; ({ const Value t166554[] = {({ const Value t166555 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t166556[] = {Value(function(w12120, "", 1, {}, 2))}; invoke(t166555, NM(41), SITE(109142), t166556, uint32_t(1)); }); }), ({ const Value t166557[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_73151, undefined, t166557, uint32_t(1)); }), Value(1.6)}; invoke(t166553, NM(213), SITE(109143), t166554, uint32_t(3)); }); });
Value l_73156 = Value(array());
{ Box* q2_73158 = box(Value(0.0));
for (bool t166558 = false;; t166558 = true) { if (t166558) { q2_73158 = box(q2_73158->v); (q2_73158->v = Value((num(q2_73158->v) + 1.0)));
 } if (!less(q2_73158->v, Value(2.0), 0)) break;
{

(void)({ const Value t166559 = l_73156; ({ const Value t166560[] = {({ const Value t166561 = global(NM(136), SITE(109144)); ({ const Value t166562[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12122, "", 2, {Value(reinterpret_cast<uint64_t>(q2_73158), 0)}, 2))}; invoke(t166561, NM(80), SITE(109145), t166562, uint32_t(2)); }); })}; invoke(t166559, NM(5), SITE(109146), t166560, uint32_t(1)); }); });
{ double e_73163 = 0.0;
for (; (e_73163 < 17.0); (e_73163 = (e_73163 + 1.0))) {
{
double u_73164 = ((e_73163 + 0.5) / 17.0); double x_73165 = ((-66.0) + (132.0 * u_73164)); double y_73166 = f12121(u_73164, q2_73158); double Ln_73167 = 3.2; double a2_73168 = ({ double t166566 = ((-(1.0 - num(w_73155))) * 1.1); (t166566 + (0.16 * std::sin(num(({ double t166565 = ({ double t166564 = (num(get(K_73147, NM(105), SITE(109147))) * 2.0); (t166564 + (e_73163 * 1.7)); }); add(Value(t166565), q2_73158->v); }))))); });
double ex_73169 = (x_73165 + (std::cos(a2_73168) * Ln_73167)); double ey_73170 = ((y_73166 - 0.3) + (std::sin(a2_73168) * Ln_73167));
(void)({ const Value t166567 = P14_73150; ({ const Value t166568[] = {listed({listed({Value(x_73165), Value(y_73166)}), listed({({ const Value t166569[] = {Value(x_73165), Value(ex_73169), Value(0.6)}; call(G.mix_26, undefined, t166569, uint32_t(3)); }), add(({ const Value t166570[] = {Value(y_73166), Value(ey_73170), Value(0.6)}; call(G.mix_26, undefined, t166570, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_73169), Value((ey_73170 + 0.4))}), listed({({ const Value t166571[] = {Value(x_73165), Value(ex_73169), Value(0.94)}; call(G.mix_26, undefined, t166571, uint32_t(3)); }), Value(ey_73170)}), listed({Value(ex_73169), Value((ey_73170 - 0.4))}), listed({({ const Value t166572[] = {Value(x_73165), Value(ex_73169), Value(0.6)}; call(G.mix_26, undefined, t166572, uint32_t(3)); }), Value((num(({ const Value t166573[] = {Value(y_73166), Value(ey_73170), Value(0.6)}; call(G.mix_26, undefined, t166573, uint32_t(3)); })) - 0.45))}), listed({Value(x_73165), Value((y_73166 - 0.7))})}), ({ const Value t166574[] = {({ Value t166576 = G.BAND_2788; element(t166576, Jmod(({ double t166575 = (e_73163 * 3.0); (t166575 + (num(q2_73158->v) * 2.0)); }), 8.0)); })}; call(f3_73151, undefined, t166574, uint32_t(1)); }), Value(less(get(P14_73150, NM(200), SITE(109148)), Value(4.0), 1))}; invoke(t166567, NM(211), SITE(109149), t166568, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t166577 = P14_73150; ({ const Value t166578[] = {l_73156, get(T4_73149, NM(204), SITE(109150)), Value(0.8)}; invoke(t166577, NM(213), SITE(109151), t166578, uint32_t(3)); }); });
}
}
if ((less(({ const Value t166579 = G.WHEN_2794; ({ const Value t166580[] = {d_73153}; invoke(t166579, NM(2882), SITE(109152), t166580, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_73147, NM(154), SITE(109153)), NM(231), SITE(109154)), Value(0.4), 1))) {
(void)({ const Value t166581[] = {K_73147, get(i_73148, NM(64), SITE(109155)), get(i_73148, NM(88), SITE(109156)), Value(6.0), s2_73152, Value(70.0), made(SHAPE(1814), {Value(1.0)})}; call(G.crowd_2908, undefined, t166581, uint32_t(7)); });
}
return undefined;
}
// crowBird 94730
Value w12215(const Call& c) { (void)c;     Value P14_73827 = c[0]; Value a2_73828 = c[1]; Value d_73829 = c[2]; Value q2_73830 = c[3]; Value t168414 = c[4]; if (t168414.undef()) t168414 = Value(0.0); Value y_73831 = t168414; 
(void)({ const Value t168415 = P14_73827; ({ const Value t168416[] = {listed({listed({Value((num(a2_73828) - (0.26 * num(d_73829)))), add(y_73831, Value(0.16))}), listed({Value((num(a2_73828) - (0.02 * num(d_73829)))), add(y_73831, Value(0.28))}), listed({add(a2_73828, Value((0.12 * num(d_73829)))), add(y_73831, Value(0.36))}), listed({add(a2_73828, Value((0.2 * num(d_73829)))), add(y_73831, Value(0.34))}), listed({add(a2_73828, Value((0.27 * num(d_73829)))), add(y_73831, Value(0.3))}), listed({add(a2_73828, Value((0.18 * num(d_73829)))), add(y_73831, Value(0.28))}), listed({add(a2_73828, Value((0.1 * num(d_73829)))), add(y_73831, Value(0.16))}), listed({Value((num(a2_73828) - (0.06 * num(d_73829)))), add(y_73831, Value(0.12))})}), q2_73830, Value(false)}; invoke(t168415, NM(211), SITE(110109), t168416, uint32_t(3)); }); });
(void)({ const Value t168417 = P14_73827; ({ const Value t168418[] = {listed({listed({listed({a2_73828, y_73831}), listed({a2_73828, add(y_73831, Value(0.14))})}), listed({listed({add(a2_73828, Value((0.06 * num(d_73829)))), y_73831}), listed({add(a2_73828, Value((0.05 * num(d_73829)))), add(y_73831, Value(0.14))})})}), q2_73830, Value(0.8)}; invoke(t168417, NM(213), SITE(110110), t168418, uint32_t(3)); }); });
return undefined;
}
// place8 98155
Value f12500(Value X_75283, Value h4_75274, Value o_75275, Value l_75273, Value T4_75276, Value k_75280, Value E2_75277) { Globals& G = *now_; 
double n3_75284 = std::floor((num(X_75283) / 100.0)); Value H6_75285 = ({ const Value t171881 = h4_75274; ({ const Value t171882[] = {Value(n3_75284)}; invoke(t171881, NM(159), SITE(112259), t171882, uint32_t(1)); }); }); Value O2_75286 = ({ const Value t171883 = o_75275; ({ const Value t171884[] = {Value(n3_75284)}; invoke(t171883, NM(159), SITE(112260), t171884, uint32_t(1)); }); });
if ((((!truthy(H6_75285) || !truthy(O2_75286)) || less(X_75283, get(l_75273, NM(80), SITE(112261)), 0)) || less(X_75283, get(l_75273, NM(484), SITE(112262)), 1))) {
return null;
}
double u_75287 = ({ double t171885 = (num(X_75283) - (n3_75284 * 100.0)); (t171885 / G.PACE2_3078); }); double i_75288 = Jmin((num(lengthOf(H6_75285, SITE(112263))) - 2.0), std::floor(u_75287)); Value p_75289 = ({ const Value t171886 = T4_75276; ({ const Value t171887[] = {X_75283, Value(object())}; invoke(t171886, NM(6), SITE(112264), t171887, uint32_t(2)); }); }); Value b_75290 = ({ const Value t171888[] = {({ Obj* t171889 = object(2); copyInto(t171889, p_75289); copyInto(t171889, ({ const Value t171890 = T4_75276; ({ const Value t171891[] = {X_75283, Value(object())}; invoke(t171890, NM(961), SITE(112265), t171891, uint32_t(2)); }); })); Value{t171889}; }), Value(({ Value t171893 = ({ const Value t171892[] = {element(O2_75286, i_75288), element(O2_75286, (i_75288 + 1.0)), Value((u_75287 - i_75288))}; call(G.mix_26, undefined, t171892, uint32_t(3)); }); (num(t171893) - num(element(get(l_75273, NM(1415), SITE(112266)), k_75280))); }))}; call(G.bow2_3027, undefined, t171888, uint32_t(2)); });
return listed({Value(({ Value t171895 = ({ Value t171894 = get(p_75289, NM(0), SITE(112267)); add(t171894, Value((std::cos(num(get(p_75289, NM(75), SITE(112268)))) * num(b_75290)))); }); (num(t171895) - num(element(E2_75277, 0.0))); })), Value(({ Value t171897 = ({ const Value t171896[] = {element(H6_75285, i_75288), element(H6_75285, (i_75288 + 1.0)), Value((u_75287 - i_75288))}; call(G.mix_26, undefined, t171896, uint32_t(3)); }); (num(t171897) - num(element(E2_75277, 1.0))); })), Value(({ Value t171899 = ({ Value t171898 = get(p_75289, NM(88), SITE(112269)); add(t171898, Value((std::sin(num(get(p_75289, NM(75), SITE(112270)))) * num(b_75290)))); }); (num(t171899) - num(element(E2_75277, 2.0))); }))});
}
// rope2 99196
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value K_75750 = c[0]; Value a2_75751 = c[1]; Value b_75752 = c[2]; Value d_75753 = c[3]; 
{ double X_75754 = (std::ceil((num(a2_75751) / 4.0)) * 4.0);
for (; less(Value(X_75754), b_75752, 0); (void)(X_75754 = (X_75754 + 4.0))) {
{
(void)({ const Value t172569 = K_75750; ({ const Value t172570[] = {Value(X_75754), d_75753, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3128, NM(596), SITE(112617))}; invoke(t172569, NM(440), SITE(112618), t172570, uint32_t(6)); }); });
(void)({ const Value t172571 = K_75750; ({ const Value t172572[] = {Value(X_75754), Value(0.95), d_75753, Value((X_75754 + 2.0)), Value(0.84), d_75753, Value(0.03), get(G.C2_3128, NM(307), SITE(112619))}; invoke(t172571, NM(550), SITE(112620), t172572, uint32_t(8)); }); });
(void)({ const Value t172573 = K_75750; ({ const Value t172574[] = {Value((X_75754 + 2.0)), Value(0.84), d_75753, Value((X_75754 + 4.0)), Value(0.95), d_75753, Value(0.03), get(G.C2_3128, NM(307), SITE(112621))}; invoke(t172573, NM(550), SITE(112622), t172574, uint32_t(8)); }); });
}
} }
return undefined;
}
// four 99864
Value w12601(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75890 = c[0]; Value b_75891 = c[1]; Value c2_75892 = c[2]; Value d_75893 = c[3]; 
(void)({ const Value t173247 = G.dv_3147; ({ const Value t173248[] = {Value(0.0), ({ const Value t173249[] = {a2_75890}; call(G.B9_3146, undefined, t173249, uint32_t(1)); })}; invoke(t173247, NM(2935), SITE(112988), t173248, uint32_t(2)); }); });
(void)({ const Value t173250 = G.dv_3147; ({ const Value t173251[] = {Value(1.0), ({ const Value t173252[] = {b_75891}; call(G.B9_3146, undefined, t173252, uint32_t(1)); })}; invoke(t173250, NM(2935), SITE(112989), t173251, uint32_t(2)); }); });
(void)({ const Value t173253 = G.dv_3147; ({ const Value t173254[] = {Value(2.0), ({ const Value t173255[] = {c2_75892}; call(G.B9_3146, undefined, t173255, uint32_t(1)); })}; invoke(t173253, NM(2935), SITE(112990), t173254, uint32_t(2)); }); });
(void)({ const Value t173256 = G.dv_3147; ({ const Value t173257[] = {Value(3.0), Value(({ const double t173259 = double(i32(num(({ const Value t173258[] = {d_75893}; call(G.B9_3146, undefined, t173258, uint32_t(1)); }))) & i32(254.0)); truthy(t173259) ? t173259 : 1.0; }))}; invoke(t173256, NM(2935), SITE(112991), t173257, uint32_t(2)); }); });
return ({ const Value t173260 = G.dv_3147; ({ const Value t173261[] = {Value(0.0), Value(true)}; invoke(t173260, NM(2936), SITE(112992), t173261, uint32_t(2)); }); });
}
// d 100074
Value f12613(Value c2_75954, double f3_75955, Value k_75956) { 
return (equal(k_75956, Value(2.0)) ? c2_75954 : listed({Value((num(element(c2_75954, 0.0)) * f3_75955)), Value((num(element(c2_75954, 1.0)) * f3_75955)), Value((num(element(c2_75954, 2.0)) * f3_75955))}));
}
// fix 100449
Value w12644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_76056 = c[0]; Value pick7_76057 = c[1]; 
Value q2_76058 = ({ const Value t173565 = get(self, NM(1590), SITE(113219)); ({ const Value t173566[] = {add(add(TX(2365), name_76056), pick7_76057)}; invoke(t173565, NM(159), SITE(113220), t173566, uint32_t(1)); }); });
if (truthy(({ const Value t173567 = q2_76058; !truthy(t173567) ? t173567 : Value(!truthy(get(q2_76058, NM(1196), SITE(113221)))); }))) {
{
(void)({ const bool t173568 = true; set(q2_76058, NM(1196), Value(t173568), SITE(113222)); t173568; });
(void)({ const double t173570 = ({ const double t173569 = (num(get(self, NM(271), SITE(113223))) / 0.97); set(q2_76058, NM(167), Value(t173569), SITE(113224)); t173569; }); set(q2_76058, NM(30), Value(t173570), SITE(113225)); t173570; });
}
}
return q2_76058;
}
// function 100783
Value w12716(const Call& c) { (void)c;     Value f3_76408 = c[0]; 
return Value((-num(get(f3_76408, NM(1646), SITE(113669)))));
}
// lanterns 101218
Value w12849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pools 101242
Value w12863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_77103 = c[0]; Value h4_77104 = c[1]; Value Q_77105 = c[2]; Value l_77106 = c[3]; const Value t175066 = c[4]; needObject(t175066); Value z_77107 = get(t175066, NM(88), SITE(114158)); Value a2_77108 = c[5]; Value b_77109 = c[6]; 
double G15_77110 = 90.0; const Value t175067 = k_77103; needObject(t175067); Value L2_77111 = get(t175067, NM(154), SITE(114159)); Value F6_77112 = get(t175067, NM(255), SITE(114160)); Value pt_77113 = get(t175067, NM(2951), SITE(114161)); Value x02_77114 = (less(get(Q_77105, NM(91), SITE(114164)), Value(0.0), 0) ? a2_77108 : Value((num(({ Value t175068 = get(h4_77104, NM(75), SITE(114162)); add(t175068, get(h4_77104, NM(76), SITE(114163))); })) - num(b_77109)))); Value x12_77115 = (less(get(Q_77105, NM(91), SITE(114167)), Value(0.0), 0) ? b_77109 : Value((num(({ Value t175069 = get(h4_77104, NM(75), SITE(114165)); add(t175069, get(h4_77104, NM(76), SITE(114166))); })) - num(a2_77108))));
{ double i_77116 = std::floor((num(x02_77114) / G15_77110));
for (; ({ double t175071 = i_77116; (t175071 <= std::ceil((num(x12_77115) / G15_77110))); }); (i_77116 = (i_77116 + 1.0))) {
{
if (less(({ const Value t175072[] = {get(Q_77105, NM(86), SITE(114168)), Value(7660.0), Value(i_77116)}; call(G.hash_29, undefined, t175072, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_77117 = ((i_77116 + 0.5) * G15_77110); double wd_77118 = (16.0 + (12.0 * num(({ const Value t175073[] = {get(Q_77105, NM(86), SITE(114169)), Value(7661.0), Value(i_77116)}; call(G.hash_29, undefined, t175073, uint32_t(3)); }))));
if ((((less(Value(X_77117), x02_77114, 0) || less(Value(X_77117), x12_77115, 3)) || less(Value((X_77117 - wd_77118)), ({ const Value t175074 = Q_77105; ({ const Value t175075[] = {z_77107}; invoke(t175074, NM(75), SITE(114170), t175075, uint32_t(1)); }); }), 0)) || less(Value((X_77117 + wd_77118)), ({ const Value t175076 = Q_77105; ({ const Value t175077[] = {z_77107}; invoke(t175076, NM(76), SITE(114171), t175077, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_77119 = ({ Value t175078 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t175078, Jmod(std::fabs(i_77116), 3.0)); }); Value s2_77120 = ({ const Value t175079 = Q_77105; ({ const Value t175080[] = {Value(X_77117)}; invoke(t175079, NM(64), SITE(114172), t175080, uint32_t(1)); }); }); Value f3_77121 = ({ const Value t175081[] = {s2_77120}; call(F6_77112, undefined, t175081, uint32_t(1)); }); Value o_77122 = ({ const Value t175082 = self; ({ const Value t175083[] = {get(Q_77105, NM(91), SITE(114173)), f3_77121, z_77107}; invoke(t175082, NM(373), SITE(114174), t175083, uint32_t(3)); }); }); Value c2_77124 = f12864(Value(0.0), 0.0, (-0.22), pt_77113, f3_77121, o_77122);
{ double e_77130 = 0.0;
for (; (e_77130 < 18.0); (e_77130 = (e_77130 + 1.0))) {
{
double p_77131 = ((e_77130 / 18.0) * 6.2832); double q2_77132 = (((e_77130 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t175085 = L2_77111; ({ const Value t175086[] = {c2_77124, f12864(Value(p_77131), wd_77118, (-0.22), pt_77113, f3_77121, o_77122), f12864(Value(q2_77132), wd_77118, (-0.22), pt_77113, f3_77121, o_77122), c2_77124, ({ const Value t175087[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_77119, Value(0.42)}; call(G.mixc7_3190, undefined, t175087, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t175088[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_77119, Value(0.3)}; call(G.mixc7_3190, undefined, t175088, uint32_t(3)); })}; invoke(t175085, NM(1605), SITE(114175), t175086, uint32_t(11)); }); });
(void)({ const Value t175089 = L2_77111; ({ const Value t175090[] = {f12864(Value(p_77131), wd_77118, (-0.2), pt_77113, f3_77121, o_77122), f12864(Value(q2_77132), wd_77118, (-0.2), pt_77113, f3_77121, o_77122), f12864(Value(q2_77132), (wd_77118 + 0.8), (-0.1), pt_77113, f3_77121, o_77122), f12864(Value(p_77131), (wd_77118 + 0.8), (-0.1), pt_77113, f3_77121, o_77122), ({ const Value t175091[] = {col_77119, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc7_3190, undefined, t175091, uint32_t(3)); }), Value(2.0)}; invoke(t175089, NM(1605), SITE(114176), t175090, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(59), SITE(114177)))) {
for (Walk t175092(listed({Value(0.0), Value(1.57)})); t175092.next();) { Value e_77133 = t175092.now();
(void)({ const Value t175093 = self; ({ const Value t175094[] = {f12864(e_77133, wd_77118, 0.0, pt_77113, f3_77121, o_77122), f12864(add(e_77133, Value(3.1416)), wd_77118, 0.0, pt_77113, f3_77121, o_77122), f12864(add(e_77133, Value(3.1416)), (wd_77118 * 0.8), 9.0, pt_77113, f3_77121, o_77122), f12864(e_77133, (wd_77118 * 0.8), 9.0, pt_77113, f3_77121, o_77122), col_77119, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t175093, NM(815), SITE(114178), t175094, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// o 101282
Value w12869(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_77169 = c.fn->held_()[0]; const Value z_77171 = c.fn->held_()[1];  Value f3_77186 = c[0]; 
return ({ const Value t175168 = self; ({ const Value t175169[] = {get(Q_77169, NM(91), SITE(114222)), f3_77186, z_77171}; invoke(t175168, NM(373), SITE(114223), t175169, uint32_t(3)); }); });
}
// function 101615
Value w12910(const Call& c) { (void)c;     Value a2_77379 = c[0]; Value b_77380 = c[1]; 
return Value(({ Value t175567 = element(b_77380, 0.0); (num(t175567) - num(element(a2_77379, 0.0))); }));
}
// function 103045
Value w13004(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77703 = c.fn->held_()[0]; const Value Q_77702 = c.fn->held_()[1]; const Value dt_77697 = c.fn->held_()[2];  Value i_77711 = c[0]; 
return ({ const Value t176020[] = {element(get(P14_77703, NM(167), SITE(115003)), i_77711), element(get(Q_77702, NM(167), SITE(115004)), i_77711), Value(f13002(11.0, dt_77697))}; call(G.mix7_3251, undefined, t176020, uint32_t(3)); });
}
// constructor 103274
Value w13016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t176050 = ({ const Value t176049[] = {Value((G.NS2_3276 * 9.0))}; construct(global(NM(490), SITE(115030)), t176049, uint32_t(1)); }); set(self, NM(575), t176050, SITE(115031)); t176050; });
(void)({ const Value t176052 = ({ const Value t176051[] = {Value((G.NK_3277 * 6.0))}; construct(global(NM(490), SITE(115032)), t176051, uint32_t(1)); }); set(self, NM(968), t176052, SITE(115033)); t176052; });
(void)({ const Value t176054 = ({ const Value t176053[] = {Value((G.NB_3278 * 11.0))}; construct(global(NM(490), SITE(115034)), t176053, uint32_t(1)); }); set(self, NM(777), t176054, SITE(115035)); t176054; });
(void)({ const Value t176056 = ({ const Value t176055[] = {Value((G.NB_3278 * 3.0))}; construct(global(NM(490), SITE(115036)), t176055, uint32_t(1)); }); set(self, NM(598), t176056, SITE(115037)); t176056; });
(void)({ const Value t176058 = ({ const Value t176057[] = {Value((G.NM3_3279 * 4.0))}; construct(global(NM(490), SITE(115038)), t176057, uint32_t(1)); }); set(self, NM(1283), t176058, SITE(115039)); t176058; });
(void)({ const double t176059 = 0.0; set(self, NM(29), Value(t176059), SITE(115040)); t176059; });
(void)({ const double t176062 = ({ const double t176061 = ({ const double t176060 = 0.0; set(self, NM(2970), Value(t176060), SITE(115041)); t176060; }); set(self, NM(2971), Value(t176061), SITE(115042)); t176061; }); set(self, NM(2972), Value(t176062), SITE(115043)); t176062; });
(void)({ const Value t176064 = ({ const Value t176063[] = {Value(12.0)}; construct(global(NM(490), SITE(115044)), t176063, uint32_t(1)); }); set(self, NM(2563), t176064, SITE(115045)); t176064; });
(void)({ const double t176065 = (-0.5); set(self, NM(245), Value(t176065), SITE(115046)); t176065; });
(void)({ const double t176066 = 0.0; set(self, NM(202), Value(t176066), SITE(115047)); t176066; });
return self;
}
// florida 104163
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value K_77884 = c[0]; Value n3_77885 = c[1]; Value l_77886 = restArgs(c, 2); 
return ({ Arr* t176427 = array(2); t176427->push(K_77884); spread(t176427, l_77886); const Value t176427r = call(G.skyline3_5792, undefined, t176427->a, uint32_t(t176427->n)); keep(t176427); t176427r; });
}
// function 105451
Value w13274(const Call& c) { (void)c;   const Value i_78906 = c.fn->held_()[0];  Value t_79007 = c[0]; 
return Value((((equal(get(t_79007, NM(9), SITE(117510)), TX(40)) && !truthy(get(t_79007, NM(74), SITE(117511)))) && ({ Value t178747 = get(i_78906, NM(90), SITE(117512)); less(t178747, add(get(t_79007, NM(64), SITE(117513)), Value(70.0)), 1); })) && ({ Value t178748 = get(i_78906, NM(90), SITE(117514)); less(t178748, Value((num(get(t_79007, NM(65), SITE(117515))) - 120.0)), 0); })));
}
// footAt 105724
Value w13315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79339 = c[0]; Value o_79340 = c[1]; 
Value p_79341 = ({ Obj* t179209 = object(2); t179209->put(NM(64), s2_79339); copyInto(t179209, ({ const Value t179210 = get(self, NM(104), SITE(117970)); ({ const Value t179211[] = {s2_79339, Value(object())}; invoke(t179210, NM(961), SITE(117971), t179211, uint32_t(2)); }); })); Value{t179209}; }); double z_79342 = (30.0 - num(({ const Value t179212[] = {p_79341, o_79340}; call(G.bow2_3027, undefined, t179212, uint32_t(2)); })));
double low9_79343 = 1000000000.0;
for (Walk t179213(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t179213.next();) { Value e_79344 = t179213.now();
(void)(low9_79343 = ({ double t179217 = low9_79343; Jmin(t179217, num(({ const Value t179214 = self; ({ const Value t179215[] = {({ Obj* t179216 = object(2); copyInto(t179216, p_79341); t179216->put(NM(64), add(s2_79339, e_79344)); Value{t179216}; }), Value((-1.0)), Value((-num(o_79340))), Value(z_79342)}; invoke(t179214, NM(737), SITE(117972), t179215, uint32_t(4)); }); }))); }));
}
return Value(low9_79343);
}
// function 107335
Value w13396(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79689 = c.fn->held_()[0]; const Value n3_79691 = c.fn->held_()[1]; Box* t_79690 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_79692 = c[0]; Value i_79693 = c[1]; 
Value a2_79694 = element(p_79689, Jmod((num(add(i_79693, n3_79691)) - 1.0), num(n3_79691))); Value b_79695 = element(p_79689, Jmod(num(add(i_79693, Value(1.0))), num(n3_79691)));
(void)(t_79690->v = ({ Value t180159 = t_79690->v; add(t180159, ({ Value t180158 = (truthy(i_79693) ? TX(1878) : TX(1625)); add(t180158, (truthy(element(q2_79692, 2.0)) ? glue({f13397(a2_79694, q2_79692), TX(8303), ({ const Value t180154[] = {element(q2_79692, 0.0)}; call(G.N4_3410, undefined, t180154, uint32_t(1)); }), TX(25), ({ const Value t180155[] = {element(q2_79692, 1.0)}; call(G.N4_3410, undefined, t180155, uint32_t(1)); }), TX(190), f13397(b_79695, q2_79692), TX(190)}) : glue({({ const Value t180156[] = {element(q2_79692, 0.0)}; call(G.N4_3410, undefined, t180156, uint32_t(1)); }), TX(25), ({ const Value t180157[] = {element(q2_79692, 1.0)}; call(G.N4_3410, undefined, t180157, uint32_t(1)); }), TX(190)}))); })); }));
return undefined;
}
// nose 108559
Value w13491(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79975 = c[0]; 
Value o_79976 = ({ const Value t181314[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3415, undefined, t181314, uint32_t(7)); });
(void)({ const Value t181315 = P14_79975; ({ const Value t181316[] = {o_79976, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.25), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t181315, NM(201), SITE(119203), t181316, uint32_t(4)); }); });
(void)({ const Value t181317 = P14_79975; ({ const Value t181318[] = {({ const Value t181319[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3413, undefined, t181319, uint32_t(4)); }), TX(2479), Value(0.8)}; invoke(t181317, NM(166), SITE(119204), t181318, uint32_t(3)); }); });
(void)({ const Value t181320 = P14_79975; ({ const Value t181321[] = {({ const Value t181322[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3413, undefined, t181322, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t181320, NM(166), SITE(119205), t181321, uint32_t(3)); }); });
(void)({ const Value t181323[] = {P14_79975, ({ const Value t181324[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3413, undefined, t181324, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one5_3456, undefined, t181323, uint32_t(5)); });
(void)({ Value t181325 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4330(P14_79975, t181325, TX(32), made(SHAPE(1930), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t181326 = P14_79975; ({ const Value t181327[] = {({ const Value t181328[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t181328, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t181326, NM(201), SITE(119206), t181327, uint32_t(4)); }); });
(void)f4310(P14_79975, ({ const Value t181329[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3412, undefined, t181329, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t181330 = P14_79975; ({ const Value t181331[] = {TX(1838), ({ const Value t181332[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3413, undefined, t181332, uint32_t(5)); })}; invoke(t181330, NM(225), SITE(119207), t181331, uint32_t(2)); }); });
(void)({ const Value t181333[] = {P14_79975, ({ const Value t181334[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_3415, undefined, t181334, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3438, undefined, t181333, uint32_t(4)); });
(void)({ const Value t181335[] = {P14_79975, Value(34.0), Value(53.0), TX(2448), Value(73.0), Value(64.0)}; call(G.bump2_6159, undefined, t181335, uint32_t(6)); });
(void)({ const Value t181336 = P14_79975; ({ const Value t181337[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t181336, NM(547), SITE(119208), t181337, uint32_t(4)); }); });
(void)({ const Value t181338 = P14_79975; ({ const Value t181339[] = {({ const Value t181340[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3413, undefined, t181340, uint32_t(5)); }), G.KEI_3432}; invoke(t181338, NM(166), SITE(119209), t181339, uint32_t(2)); }); });
return undefined;
}
// back 109025
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80046 = c[0]; 
Value top2_80047 = ({ const Value t181857[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t181857, uint32_t(7)); });
(void)({ const Value t181858 = P14_80046; ({ const Value t181859[] = {top2_80047, Value(0.5), TX(2429), Value(0.4)}; invoke(t181858, NM(168), SITE(119354), t181859, uint32_t(4)); }); });
(void)({ const Value t181860 = P14_80046; ({ const Value t181861[] = {({ const Value t181862[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3413, undefined, t181862, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181860, NM(166), SITE(119355), t181861, uint32_t(2)); }); });
(void)({ const Value t181863 = P14_80046; ({ const Value t181864[] = {({ const Value t181865[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3413, undefined, t181865, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1436), Value(0.35)}), listed({Value(1.0), TX(1436), Value(0.35)})})}; invoke(t181863, NM(201), SITE(119356), t181864, uint32_t(4)); }); });
for (Walk t181866(listed({listed({TX(148), Value(88.0)}), listed({TX(1838), Value(64.0)})})); t181866.next();) { const Value t181867 = listOf(t181866.now()); Value k_80048 = element(t181867, 0.0); Value x_80049 = element(t181867, 1.0);
{
(void)({ const Value t181868 = P14_80046; ({ const Value t181869[] = {({ const Value t181870[] = {x_80049, Value(279.0), Value(11.6)}; call(G.ov_3414, undefined, t181870, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181868, NM(76), SITE(119357), t181869, uint32_t(2)); }); });
(void)({ const Value t181871 = P14_80046; ({ const Value t181872[] = {({ const Value t181873[] = {x_80049, Value(279.0), Value(9.0)}; call(G.ov_3414, undefined, t181873, uint32_t(3)); }), (equal(k_80048, TX(148)) ? TX(22) : TX(1416))}; invoke(t181871, NM(76), SITE(119358), t181872, uint32_t(2)); }); });
(void)({ const Value t181874 = P14_80046; ({ const Value t181875[] = {({ const Value t181876[] = {x_80049, Value(279.0), Value(9.0)}; call(G.ov_3414, undefined, t181876, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t181874, NM(1754), SITE(119359), t181875, uint32_t(4)); }); });
}
}
(void)({ const Value t181877 = P14_80046; ({ const Value t181878[] = {({ const Value t181879[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3413, undefined, t181879, uint32_t(5)); }), Value(1.0), TX(2429), Value(0.9)}; invoke(t181877, NM(168), SITE(119360), t181878, uint32_t(4)); }); });
(void)({ const Value t181880[] = {P14_80046, ({ const Value t181881[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3413, undefined, t181881, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one5_3456, undefined, t181880, uint32_t(5)); });
(void)({ const Value t181882[] = {P14_80046, ({ const Value t181883[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3413, undefined, t181883, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one5_3456, undefined, t181882, uint32_t(5)); });
(void)({ const Value t181884 = P14_80046; ({ const Value t181885[] = {({ const Value t181886[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3413, undefined, t181886, uint32_t(4)); }), TX(1436)}; invoke(t181884, NM(166), SITE(119361), t181885, uint32_t(2)); }); });
(void)({ const Value t181887 = P14_80046; ({ const Value t181888[] = {({ const Value t181889[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3413, undefined, t181889, uint32_t(5)); }), TX(2434)}; invoke(t181887, NM(166), SITE(119362), t181888, uint32_t(2)); }); });
(void)({ const Value t181890[] = {P14_80046, ({ const Value t181891[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3413, undefined, t181891, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3455, undefined, t181890, uint32_t(5)); });
for (Walk t181892(listed({listed({TX(23), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1838), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2459), Value(82.0), Value(146.0), Value(6.4)})})); t181892.next();) { const Value t181893 = listOf(t181892.now()); Value k_80050 = element(t181893, 0.0); Value x_80051 = element(t181893, 1.0); Value y_80052 = element(t181893, 2.0); Value r_80053 = element(t181893, 3.0);
{
(void)({ const Value t181894 = P14_80046; ({ const Value t181895[] = {({ const Value t181896[] = {x_80051, y_80052, add(r_80053, Value(1.4))}; call(G.ov_3414, undefined, t181896, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181894, NM(76), SITE(119363), t181895, uint32_t(2)); }); });
(void)({ const Value t181897 = P14_80046; ({ const Value t181898[] = {k_80050, ({ const Value t181899[] = {x_80051, y_80052, r_80053}; call(G.ov_3414, undefined, t181899, uint32_t(3)); })}; invoke(t181897, NM(225), SITE(119364), t181898, uint32_t(2)); }); });
if (truthy(({ const Value t181900[] = {P14_80046}; call(G.dim7_3422, undefined, t181900, uint32_t(1)); }))) {
(void)({ const Value t181901 = P14_80046; ({ const Value t181902[] = {({ const Value t181903[] = {x_80051, y_80052, r_80053}; call(G.ov_3414, undefined, t181903, uint32_t(3)); }), Value((num(y_80052) - num(r_80053))), add(y_80052, r_80053), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t181901, NM(1754), SITE(119365), t181902, uint32_t(4)); }); });
}
}
}
(void)({ const Value t181904 = P14_80046; ({ const Value t181905[] = {({ const Value t181906[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3414, undefined, t181906, uint32_t(3)); }), TX(22)}; invoke(t181904, NM(76), SITE(119366), t181905, uint32_t(2)); }); });
(void)({ const Value t181907 = P14_80046; ({ const Value t181908[] = {({ const Value t181909[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3413, undefined, t181909, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t181907, NM(166), SITE(119367), t181908, uint32_t(2)); }); });
(void)({ const Value t181910 = P14_80046; ({ const Value t181911[] = {({ const Value t181912[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3413, undefined, t181912, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.8), TX(1557), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t181910, NM(201), SITE(119368), t181911, uint32_t(4)); }); });
(void)({ const Value t181913 = P14_80046; ({ const Value t181914[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t181913, NM(547), SITE(119369), t181914, uint32_t(4)); }); });
(void)({ const Value t181915 = P14_80046; ({ const Value t181916[] = {({ const Value t181917[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3413, undefined, t181917, uint32_t(5)); }), TX(22)}; invoke(t181915, NM(166), SITE(119370), t181916, uint32_t(2)); }); });
(void)({ const Value t181918[] = {P14_80046, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3428, undefined, t181918, uint32_t(4)); });
return undefined;
}
// nose 109785
Value w13591(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80176 = c[0]; 
(void)f4344(P14_80176, 0.0);
(void)({ const Value t182671 = P14_80176; ({ const Value t182672[] = {({ const Value t182673[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3413, undefined, t182673, uint32_t(4)); }), TX(2434)}; invoke(t182671, NM(76), SITE(119579), t182672, uint32_t(2)); }); });
return undefined;
}
// rigbox 110430
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value h4_80289 = c[0]; Value more7_80290 = c[1]; 
return f4324(({ Obj* t183229 = object(9); t183229->put(NM(117), Value(0.2)); t183229->put(NM(424), G.BOX5_3435); t183229->put(NM(104), G.DUAL_3499); t183229->put(NM(636), Value(260.0)); t183229->put(NM(402), Value(80.0)); t183229->put(NM(1271), Value(26.0)); t183229->put(NM(64), ({ const Value t183230[] = {Value(129.5), h4_80289, Value(114.0), Value(2.0)}; call(G.TR_3494, undefined, t183230, uint32_t(4)); })); t183229->put(NM(512), Value(function(w13628, "nose", 1, {}, 0))); copyInto(t183229, more7_80290); Value{t183229}; }));
}
// front 111715
Value w13723(const Call& c) { (void)c;     Value P14_80544 = c[0]; 
(void)f4362(P14_80544, 1.0);
return undefined;
}
// draw 113081
Value w13818(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80842 = c[0]; 
Value R3_80843 = ({ const Value t187032[] = {TX(8994)}; call(G.m_3543, undefined, t187032, uint32_t(1)); });
(void)({ const Value t187033 = P14_80842; ({ const Value t187034[] = {R3_80843, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t187033, NM(168), SITE(121012), t187034, uint32_t(4)); }); });
(void)({ const Value t187035 = P14_80842; ({ const Value t187036[] = {R3_80843, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t187035, NM(168), SITE(121013), t187036, uint32_t(4)); }); });
(void)({ const Value t187037 = P14_80842; ({ const Value t187038[] = {({ const Value t187039[] = {TX(8995)}; call(G.s_3542, undefined, t187039, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t187037, NM(1753), SITE(121014), t187038, uint32_t(4)); }); });
(void)({ const Value t187040 = P14_80842; ({ const Value t187041[] = {({ const Value t187042[] = {TX(8996)}; call(G.s_3542, undefined, t187042, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t187040, NM(76), SITE(121015), t187041, uint32_t(2)); }); });
(void)({ const Value t187043 = P14_80842; ({ const Value t187044[] = {({ const Value t187045[] = {TX(8997)}; call(G.s_3542, undefined, t187045, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t187043, NM(76), SITE(121016), t187044, uint32_t(2)); }); });
(void)({ const Value t187046 = P14_80842; ({ const Value t187047[] = {({ const Value t187048[] = {TX(8997)}; call(G.s_3542, undefined, t187048, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t187046, NM(1753), SITE(121017), t187047, uint32_t(4)); }); });
(void)({ const Value t187049 = P14_80842; ({ const Value t187050[] = {TX(8998), Value(0.3), TX(1414), Value(0.8)}; invoke(t187049, NM(1753), SITE(121018), t187050, uint32_t(4)); }); });
(void)({ const Value t187051 = P14_80842; ({ const Value t187052[] = {({ const Value t187053[] = {TX(8999)}; call(G.s_3542, undefined, t187053, uint32_t(1)); }), TX(1414)}; invoke(t187051, NM(76), SITE(121019), t187052, uint32_t(2)); }); });
(void)({ const Value t187054 = P14_80842; ({ const Value t187055[] = {({ const Value t187056[] = {TX(9000)}; call(G.s_3542, undefined, t187056, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t187054, NM(166), SITE(121020), t187055, uint32_t(2)); }); });
(void)({ const Value t187057 = P14_80842; ({ const Value t187058[] = {({ const Value t187059[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_3546, undefined, t187059, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t187057, NM(166), SITE(121021), t187058, uint32_t(2)); }); });
(void)({ const Value t187060 = P14_80842; ({ const Value t187061[] = {({ const Value t187062[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_3546, undefined, t187062, uint32_t(5)); }), TX(22)}; invoke(t187060, NM(166), SITE(121022), t187061, uint32_t(2)); }); });
Value H6_80844 = ({ const Value t187063[] = {TX(9001)}; call(G.m_3543, undefined, t187063, uint32_t(1)); });
(void)({ const Value t187064 = P14_80842; ({ const Value t187065[] = {H6_80844, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t187064, NM(166), SITE(121023), t187065, uint32_t(2)); }); });
(void)({ const Value t187066 = P14_80842; ({ const Value t187067[] = {H6_80844, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t187066, NM(201), SITE(121024), t187067, uint32_t(4)); }); });
(void)({ const Value t187068 = P14_80842; ({ const Value t187069[] = {H6_80844, Value(0.35), TX(1414), Value(0.8)}; invoke(t187068, NM(168), SITE(121025), t187069, uint32_t(4)); }); });
Value I2_80845 = ({ const Value t187070[] = {TX(9002)}; call(G.m_3543, undefined, t187070, uint32_t(1)); });
(void)({ const Value t187071 = P14_80842; ({ const Value t187072[] = {I2_80845, Value(0.35), TX(1414), Value(0.75)}; invoke(t187071, NM(168), SITE(121026), t187072, uint32_t(4)); }); });
return undefined;
}
// bonnet 114156
Value w13848(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81122 = c[0]; 
Value d_81123 = ({ const Value t189226[] = {TX(9407)}; call(G.s_3542, undefined, t189226, uint32_t(1)); });
(void)({ const Value t189227 = P14_81122; ({ const Value t189228[] = {d_81123}; invoke(t189227, NM(166), SITE(121784), t189228, uint32_t(1)); }); });
(void)({ const Value t189229 = P14_81122; ({ const Value t189230[] = {d_81123, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.6), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t189229, NM(201), SITE(121785), t189230, uint32_t(4)); }); });
(void)({ const Value t189231 = P14_81122; ({ const Value t189232[] = {({ const Value t189233[] = {TX(9408)}; call(G.s_3542, undefined, t189233, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189231, NM(168), SITE(121786), t189232, uint32_t(4)); }); });
(void)({ const Value t189234 = P14_81122; ({ const Value t189235[] = {({ const Value t189236[] = {TX(9409)}; call(G.s_3542, undefined, t189236, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t189234, NM(168), SITE(121787), t189235, uint32_t(4)); }); });
(void)({ const Value t189237 = P14_81122; ({ const Value t189238[] = {({ const Value t189239[] = {TX(9410)}; call(G.s_3542, undefined, t189239, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t189237, NM(166), SITE(121788), t189238, uint32_t(3)); }); });
(void)({ const Value t189240 = P14_81122; ({ const Value t189241[] = {({ const Value t189242[] = {TX(9411)}; call(G.s_3542, undefined, t189242, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t189240, NM(166), SITE(121789), t189241, uint32_t(3)); }); });
return undefined;
}
// dash 117942
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82041 = c[0]; 
(void)({ const Value t196493 = P14_82041; ({ const Value t196494[] = {TX(10802), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t196493, NM(166), SITE(124314), t196494, uint32_t(2)); }); });
(void)({ const Value t196495 = P14_82041; ({ const Value t196496[] = {TX(10803), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t196495, NM(201), SITE(124315), t196496, uint32_t(4)); }); });
(void)({ const Value t196497 = P14_82041; ({ const Value t196498[] = {TX(10804), TX(1414)}; invoke(t196497, NM(166), SITE(124316), t196498, uint32_t(2)); }); });
(void)({ const Value t196499 = P14_82041; ({ const Value t196500[] = {TX(10805), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t196499, NM(168), SITE(124317), t196500, uint32_t(4)); }); });
(void)({ const Value t196501[] = {P14_82041, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3647, undefined, t196501, uint32_t(6)); });
Value M7_82042 = TX(10806);
(void)({ const Value t196502 = P14_82041; ({ const Value t196503[] = {M7_82042, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t196502, NM(166), SITE(124318), t196503, uint32_t(2)); }); });
(void)({ const Value t196504 = P14_82041; ({ const Value t196505[] = {M7_82042, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t196504, NM(201), SITE(124319), t196505, uint32_t(4)); }); });
(void)({ const Value t196506 = P14_82041; ({ const Value t196507[] = {M7_82042, Value(0.4), TX(1414), Value(0.7)}; invoke(t196506, NM(168), SITE(124320), t196507, uint32_t(4)); }); });
(void)({ const Value t196508[] = {P14_82041, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3647, undefined, t196508, uint32_t(6)); });
(void)({ const Value t196509[] = {P14_82041, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3647, undefined, t196509, uint32_t(6)); });
(void)({ const Value t196510 = P14_82041; ({ const Value t196511[] = {({ const Value t196512[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box7_3621, undefined, t196512, uint32_t(5)); }), TX(1414), Value(0.7)}; invoke(t196510, NM(166), SITE(124321), t196511, uint32_t(3)); }); });
(void)({ const Value t196513 = P14_82041; ({ const Value t196514[] = {({ const Value t196515[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box7_3621, undefined, t196515, uint32_t(5)); }), TX(1414)}; invoke(t196513, NM(166), SITE(124322), t196514, uint32_t(2)); }); });
(void)({ const Value t196516 = P14_82041; ({ const Value t196517[] = {({ const Value t196518[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box7_3621, undefined, t196518, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t196516, NM(166), SITE(124323), t196517, uint32_t(2)); }); });
(void)({ const Value t196519 = P14_82041; ({ const Value t196520[] = {({ const Value t196521[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box7_3621, undefined, t196521, uint32_t(5)); }), TX(1414)}; invoke(t196519, NM(166), SITE(124324), t196520, uint32_t(2)); }); });
(void)({ const Value t196522 = P14_82041; ({ const Value t196523[] = {TX(10807), Value(0.5), TX(2448), Value(0.8)}; invoke(t196522, NM(168), SITE(124325), t196523, uint32_t(4)); }); });
(void)({ const Value t196524 = P14_82041; ({ const Value t196525[] = {({ const Value t196526[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3620, undefined, t196526, uint32_t(3)); }), TX(22)}; invoke(t196524, NM(166), SITE(124326), t196525, uint32_t(2)); }); });
for (Walk t196527(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t196527.next();) { Value y_82043 = t196527.now();
{
(void)({ const Value t196528 = P14_82041; ({ const Value t196529[] = {({ const Value t196530[] = {Value((-27.6)), y_82043, Value(2.2)}; call(G.ell_3620, undefined, t196530, uint32_t(3)); }), TX(1414)}; invoke(t196528, NM(166), SITE(124327), t196529, uint32_t(2)); }); });
(void)({ const Value t196531 = P14_82041; ({ const Value t196532[] = {({ const Value t196533[] = {Value((-27.6)), y_82043, Value(2.2)}; call(G.ell_3620, undefined, t196533, uint32_t(3)); }), Value(0.4), TX(2448), Value(0.9)}; invoke(t196531, NM(168), SITE(124328), t196532, uint32_t(4)); }); });
(void)({ const Value t196534 = P14_82041; ({ const Value t196535[] = {glue({TX(10808), y_82043, TX(10809)}), Value(0.5), TX(1557), Value(0.9)}; invoke(t196534, NM(168), SITE(124329), t196535, uint32_t(4)); }); });
}
}
(void)({ const Value t196536[] = {P14_82041, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3647, undefined, t196536, uint32_t(6)); });
(void)({ const Value t196537 = P14_82041; ({ const Value t196538[] = {TX(10810), Value(0.5), TX(1414), Value(0.6)}; invoke(t196537, NM(168), SITE(124330), t196538, uint32_t(4)); }); });
(void)({ const Value t196539 = P14_82041; ({ const Value t196540[] = {TX(10811), TX(1414), Value(0.6)}; invoke(t196539, NM(166), SITE(124331), t196540, uint32_t(3)); }); });
(void)({ const Value t196541[] = {P14_82041, Value((-51.0)), Value(20.0)}; call(G.mirror7_3626, undefined, t196541, uint32_t(3)); });
return undefined;
}
// dash 118711
Value w14069(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82317 = c[0]; 
(void)({ const Value t197835[] = {P14_82317, TX(11060), Value((-27.0)), Value((-14.4))}; call(G.lid3_3664, undefined, t197835, uint32_t(4)); });
(void)({ const Value t197836 = P14_82317; ({ const Value t197837[] = {TX(11061), TX(1414)}; invoke(t197836, NM(166), SITE(124848), t197837, uint32_t(2)); }); });
(void)({ const Value t197838 = P14_82317; ({ const Value t197839[] = {TX(11062), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t197838, NM(201), SITE(124849), t197839, uint32_t(4)); }); });
(void)({ const Value t197840[] = {P14_82317, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_3661, undefined, t197840, uint32_t(6)); });
(void)({ const Value t197841 = P14_82317; ({ const Value t197842[] = {TX(11063), Value(0.5), TX(1414), Value(0.8)}; invoke(t197841, NM(168), SITE(124850), t197842, uint32_t(4)); }); });
(void)({ const Value t197843[] = {P14_82317, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_3662, undefined, t197843, uint32_t(4)); });
(void)({ const Value t197844 = P14_82317; ({ const Value t197845[] = {TX(11064), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t197844, NM(166), SITE(124851), t197845, uint32_t(2)); }); });
(void)({ const Value t197846 = P14_82317; ({ const Value t197847[] = {TX(11065), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t197846, NM(168), SITE(124852), t197847, uint32_t(4)); }); });
(void)({ const Value t197848[] = {P14_82317, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3661, undefined, t197848, uint32_t(6)); });
(void)({ const Value t197849[] = {P14_82317, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_3661, undefined, t197849, uint32_t(6)); });
(void)({ const Value t197850 = P14_82317; ({ const Value t197851[] = {({ const Value t197852[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_3652, undefined, t197852, uint32_t(5)); }), TX(1414)}; invoke(t197850, NM(166), SITE(124853), t197851, uint32_t(2)); }); });
(void)({ const Value t197853 = P14_82317; ({ const Value t197854[] = {({ const Value t197855[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_3652, undefined, t197855, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t197853, NM(166), SITE(124854), t197854, uint32_t(3)); }); });
(void)({ const Value t197856 = P14_82317; ({ const Value t197857[] = {({ const Value t197858[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_3652, undefined, t197858, uint32_t(5)); }), TX(1414)}; invoke(t197856, NM(166), SITE(124855), t197857, uint32_t(2)); }); });
for (Walk t197859(listed({Value(53.0), Value(55.6), Value(58.2)})); t197859.next();) { Value x_82318 = t197859.now();
for (Walk t197860(listed({Value((-37.8)), Value((-35.6))})); t197860.next();) { Value y_82319 = t197860.now();
(void)({ const Value t197861 = P14_82317; ({ const Value t197862[] = {({ const Value t197863[] = {x_82318, y_82319, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_3652, undefined, t197863, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t197861, NM(166), SITE(124856), t197862, uint32_t(2)); }); });
}
}
for (Walk t197864(listed({Value(33.6), Value(45.0), Value(56.4)})); t197864.next();) { Value x_82320 = t197864.now();
(void)({ const Value t197865[] = {P14_82317, x_82320, Value((-44.6)), Value(2.8)}; call(G.knob_3662, undefined, t197865, uint32_t(4)); });
}
(void)({ const Value t197866 = P14_82317; ({ const Value t197867[] = {TX(11066), Value(0.5), TX(1414), Value(0.8)}; invoke(t197866, NM(168), SITE(124857), t197867, uint32_t(4)); }); });
(void)({ const Value t197868[] = {P14_82317, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_3661, undefined, t197868, uint32_t(6)); });
(void)({ const Value t197869[] = {P14_82317, Value(34.0), Value(17.6)}; call(G.mirror8_3665, undefined, t197869, uint32_t(3)); });
return undefined;
}
// dash 120206
Value w14119(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82622 = c[0]; 
(void)({ const Value t200447[] = {P14_82622, TX(11587), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3664, undefined, t200447, uint32_t(5)); });
(void)({ const Value t200448 = P14_82622; ({ const Value t200449[] = {TX(11588), Value(0.4), TX(1414), Value(0.6)}; invoke(t200448, NM(168), SITE(125861), t200449, uint32_t(4)); }); });
(void)({ const Value t200450 = P14_82622; ({ const Value t200451[] = {({ const Value t200452[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3653, undefined, t200452, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t200450, NM(166), SITE(125862), t200451, uint32_t(2)); }); });
(void)({ const Value t200453 = P14_82622; ({ const Value t200454[] = {({ const Value t200455[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3653, undefined, t200455, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t200453, NM(201), SITE(125863), t200454, uint32_t(4)); }); });
(void)({ const Value t200456 = P14_82622; ({ const Value t200457[] = {({ const Value t200458[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3653, undefined, t200458, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t200456, NM(166), SITE(125864), t200457, uint32_t(2)); }); });
(void)({ const Value t200459 = P14_82622; ({ const Value t200460[] = {({ const Value t200461[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3653, undefined, t200461, uint32_t(3)); }), TX(1414)}; invoke(t200459, NM(166), SITE(125865), t200460, uint32_t(2)); }); });
(void)({ const Value t200462 = P14_82622; ({ const Value t200463[] = {({ const Value t200464[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3653, undefined, t200464, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t200462, NM(168), SITE(125866), t200463, uint32_t(4)); }); });
for (Walk t200465(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t200465.next();) { Value y_82626 = t200465.now();
(void)({ const Value t200466 = P14_82622; ({ const Value t200467[] = {glue({TX(11589), y_82626, TX(11590), y_82626}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t200466, NM(168), SITE(125867), t200467, uint32_t(4)); }); });
}
Value c2_82623 = TX(11591);
(void)({ const Value t200468 = P14_82622; ({ const Value t200469[] = {c2_82623, TX(1414)}; invoke(t200468, NM(166), SITE(125868), t200469, uint32_t(2)); }); });
(void)({ const Value t200470 = P14_82622; ({ const Value t200471[] = {c2_82623, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t200470, NM(168), SITE(125869), t200471, uint32_t(4)); }); });
(void)({ const Value t200472 = P14_82622; ({ const Value t200473[] = {c2_82623, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t200472, NM(166), SITE(125870), t200473, uint32_t(2)); }); });
(void)({ const Value t200474 = P14_82622; ({ const Value t200475[] = {c2_82623, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2466), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.35)})})}; invoke(t200474, NM(201), SITE(125871), t200475, uint32_t(4)); }); });
(void)({ const Value t200476 = P14_82622; ({ const Value t200477[] = {c2_82623, Value(0.4), TX(1414), Value(0.7)}; invoke(t200476, NM(168), SITE(125872), t200477, uint32_t(4)); }); });
for (Walk t200478(listed({Value((-10.6)), Value(10.6)})); t200478.next();) { Value x_82627 = t200478.now();
(void)({ const Value t200479 = P14_82622; ({ const Value t200480[] = {({ const Value t200481[] = {x_82627, Value((-23.4)), Value(0.8)}; call(G.el_3653, undefined, t200481, uint32_t(3)); }), TX(1414)}; invoke(t200479, NM(166), SITE(125873), t200480, uint32_t(2)); }); });
}
Value m3_82624 = TX(11592);
(void)({ const Value t200482 = P14_82622; ({ const Value t200483[] = {m3_82624, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t200482, NM(166), SITE(125874), t200483, uint32_t(2)); }); });
(void)({ const Value t200484 = P14_82622; ({ const Value t200485[] = {m3_82624, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.6), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t200484, NM(201), SITE(125875), t200485, uint32_t(4)); }); });
(void)({ const Value t200486 = P14_82622; ({ const Value t200487[] = {m3_82624, Value(0.45), TX(1414), Value(0.7)}; invoke(t200486, NM(168), SITE(125876), t200487, uint32_t(4)); }); });
for (Walk t200488(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t200488.next();) { const Value t200489 = listOf(t200488.now()); Value x_82628 = element(t200489, 0.0); Value y_82629 = element(t200489, 1.0);
{
(void)({ const Value t200490 = P14_82622; ({ const Value t200491[] = {({ const Value t200492[] = {x_82628, y_82629, Value(4.3)}; call(G.el_3653, undefined, t200492, uint32_t(3)); }), TX(1414)}; invoke(t200490, NM(166), SITE(125877), t200491, uint32_t(2)); }); });
(void)({ const Value t200493 = P14_82622; ({ const Value t200494[] = {({ const Value t200495[] = {x_82628, y_82629, Value(3.8)}; call(G.el_3653, undefined, t200495, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t200493, NM(166), SITE(125878), t200494, uint32_t(2)); }); });
(void)({ const Value t200496 = P14_82622; ({ const Value t200497[] = {({ const Value t200498[] = {x_82628, y_82629, Value(3.0)}; call(G.el_3653, undefined, t200498, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t200496, NM(166), SITE(125879), t200497, uint32_t(2)); }); });
}
}
Value l_82625 = TX(11593);
(void)({ const Value t200499 = P14_82622; ({ const Value t200500[] = {l_82625, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t200499, NM(166), SITE(125880), t200500, uint32_t(2)); }); });
(void)({ const Value t200501 = P14_82622; ({ const Value t200502[] = {l_82625, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t200501, NM(201), SITE(125881), t200502, uint32_t(4)); }); });
(void)({ const Value t200503 = P14_82622; ({ const Value t200504[] = {l_82625, Value(0.5), TX(1414), Value(0.85)}; invoke(t200503, NM(168), SITE(125882), t200504, uint32_t(4)); }); });
(void)({ const Value t200505 = P14_82622; ({ const Value t200506[] = {({ const Value t200507[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3652, undefined, t200507, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t200505, NM(166), SITE(125883), t200506, uint32_t(2)); }); });
(void)({ const Value t200508 = P14_82622; ({ const Value t200509[] = {({ const Value t200510[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3652, undefined, t200510, uint32_t(5)); }), TX(1414)}; invoke(t200508, NM(166), SITE(125884), t200509, uint32_t(2)); }); });
(void)({ const Value t200511[] = {P14_82622, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3661, undefined, t200511, uint32_t(7)); });
(void)({ const Value t200512[] = {P14_82622, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3661, undefined, t200512, uint32_t(7)); });
(void)({ const Value t200513[] = {P14_82622, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3665, undefined, t200513, uint32_t(5)); });
return undefined;
}
// strip4 121244
Value f14158(double y02_82940, double y12_82941) { 
Value d_82942 = glue({TX(1625), ({ const Value t202298 = f14157(y02_82940, 0.0); ({ const Value t202299[] = {Value(1.0)}; invoke(t202298, NM(157), SITE(126588), t202299, uint32_t(1)); }); }), TX(25), Value(y02_82940)});
{ double y_82943 = y02_82940;
for (; (y_82943 <= (y12_82941 + 0.01)); (void)(y_82943 = (y_82943 + ((y12_82941 - y02_82940) / 4.0)))) {
(void)(d_82942 = ({ Value t202305 = d_82942; add(t202305, glue({TX(2426), ({ const Value t202301 = f14157(y_82943, 1.0); ({ const Value t202302[] = {Value(1.0)}; invoke(t202301, NM(157), SITE(126589), t202302, uint32_t(1)); }); }), TX(25), ({ const Value t202303 = Value(y_82943); ({ const Value t202304[] = {Value(1.0)}; invoke(t202303, NM(157), SITE(126590), t202304, uint32_t(1)); }); })})); }));
} }
{ double y_82944 = y12_82941;
for (; (y_82944 >= (y02_82940 - 0.01)); (void)(y_82944 = (y_82944 - ((y12_82941 - y02_82940) / 4.0)))) {
(void)(d_82942 = ({ Value t202311 = d_82942; add(t202311, glue({TX(2426), ({ const Value t202307 = f14157(y_82944, 0.0); ({ const Value t202308[] = {Value(1.0)}; invoke(t202307, NM(157), SITE(126591), t202308, uint32_t(1)); }); }), TX(25), ({ const Value t202309 = Value(y_82944); ({ const Value t202310[] = {Value(1.0)}; invoke(t202309, NM(157), SITE(126592), t202310, uint32_t(1)); }); })})); }));
} }
return add(d_82942, TX(2427));
}
// draw 121407
Value w14162(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82977 = c[0]; 
(void)({ const Value t202562 = P14_82977; ({ const Value t202563[] = {({ const Value t202564[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t202564, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t202562, NM(168), SITE(126688), t202563, uint32_t(4)); }); });
(void)({ const Value t202565 = P14_82977; ({ const Value t202566[] = {({ const Value t202567[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3620, undefined, t202567, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t202565, NM(168), SITE(126689), t202566, uint32_t(4)); }); });
(void)({ const Value t202568 = P14_82977; ({ const Value t202569[] = {({ const Value t202570[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3620, undefined, t202570, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t202568, NM(168), SITE(126690), t202569, uint32_t(4)); }); });
for (Walk t202571(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t202571.next();) { const Value t202572 = listOf(t202571.now()); Value x_82979 = element(t202572, 0.0); Value y_82980 = element(t202572, 1.0);
(void)({ const Value t202573 = P14_82977; ({ const Value t202574[] = {glue({TX(1625), Value((num(x_82979) * 6.0)), TX(25), Value(((num(y_82980) * 8.0) + 1.8)), TX(2426), Value((num(x_82979) * (less(y_82980, Value(0.0), 1) ? 17.0 : 12.0))), TX(25), Value(((num(y_82980) * 17.0) + 2.0)), TX(2426), Value((num(x_82979) * (less(y_82980, Value(0.0), 1) ? 17.4 : 13.6))), TX(25), Value(((num(y_82980) * 17.0) - 1.6)), TX(2426), Value((num(x_82979) * 7.0)), TX(25), Value(((num(y_82980) * 8.0) - 2.0)), TX(2427)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t202573, NM(166), SITE(126691), t202574, uint32_t(2)); }); });
}
Value H6_82978 = TX(12009);
(void)({ const Value t202575 = P14_82977; ({ const Value t202576[] = {H6_82978, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t202575, NM(166), SITE(126692), t202576, uint32_t(2)); }); });
(void)({ const Value t202577 = P14_82977; ({ const Value t202578[] = {H6_82978, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t202577, NM(201), SITE(126693), t202578, uint32_t(4)); }); });
(void)({ const Value t202579 = P14_82977; ({ const Value t202580[] = {H6_82978, Value(0.4), TX(1414), Value(0.85)}; invoke(t202579, NM(168), SITE(126694), t202580, uint32_t(4)); }); });
(void)({ const Value t202581 = P14_82977; ({ const Value t202582[] = {TX(12010), Value(0.3), TX(1414), Value(0.5)}; invoke(t202581, NM(168), SITE(126695), t202582, uint32_t(4)); }); });
(void)({ const Value t202583 = P14_82977; ({ const Value t202584[] = {({ const Value t202585[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_3621, undefined, t202585, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t202583, NM(166), SITE(126696), t202584, uint32_t(2)); }); });
return undefined;
}
// draw 123374
Value w14233(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83437 = c[0]; 
Value c2_83438 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t206324[] = {P14_83437, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_83438}; call(G.spoke2_3579, undefined, t206324, uint32_t(5)); });
(void)({ const Value t206325[] = {P14_83437, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_83438}; call(G.spoke2_3579, undefined, t206325, uint32_t(5)); });
(void)({ const Value t206326[] = {P14_83437, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_83438}; call(G.spoke2_3579, undefined, t206326, uint32_t(5)); });
for (Walk t206327(listed({TX(12722), TX(12723), TX(12724)})); t206327.next();) { Value s2_83439 = t206327.now();
(void)({ const Value t206328 = P14_83437; ({ const Value t206329[] = {s2_83439, Value(0.5), TX(1557), Value(0.14)}; invoke(t206328, NM(168), SITE(128014), t206329, uint32_t(4)); }); });
}
(void)({ const Value t206330[] = {P14_83437, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3578, undefined, t206330, uint32_t(4)); });
(void)({ const Value t206331 = P14_83437; ({ const Value t206332[] = {({ const Value t206333[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3571, undefined, t206333, uint32_t(3)); }), c2_83438}; invoke(t206331, NM(166), SITE(128015), t206332, uint32_t(2)); }); });
(void)({ const Value t206334 = P14_83437; ({ const Value t206335[] = {({ const Value t206336[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3571, undefined, t206336, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t206334, NM(168), SITE(128016), t206335, uint32_t(4)); }); });
{ double i_83440 = 0.0;
for (; (i_83440 < 6.0); (i_83440 = (i_83440 + 1.0))) {
{
double t_83441 = (((i_83440 * M_PI) / 3.0) + 0.52);
(void)({ const Value t206338 = P14_83437; ({ const Value t206339[] = {({ const Value t206340[] = {Value((std::cos(t_83441) * 4.3)), Value((std::sin(t_83441) * 4.3)), Value(0.5)}; call(G.ov2_3571, undefined, t206340, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t206338, NM(166), SITE(128017), t206339, uint32_t(2)); }); });
}
} }
(void)({ const Value t206341 = P14_83437; ({ const Value t206342[] = {({ const Value t206343[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3571, undefined, t206343, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t206341, NM(201), SITE(128018), t206342, uint32_t(4)); }); });
(void)({ const Value t206344 = P14_83437; ({ const Value t206345[] = {({ const Value t206346[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3571, undefined, t206346, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t206344, NM(168), SITE(128019), t206345, uint32_t(4)); }); });
return undefined;
}
// draw 123905
Value w14266(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83676 = c[0]; Value L2_83677 = c[1]; Value X_83678 = c[2]; 
const Value t207318 = listOf(({ const Value t207317[] = {P14_83676, L2_83677, X_83678, made(SHAPE(1962), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3732, undefined, t207317, uint32_t(4)); })); Value x_83679 = element(t207318, 0.0); Value y_83680 = element(t207318, 1.0);
Value d_83681 = ({ const Value t207319[] = {Value(((-num(x_83679)) * 0.62)), Value((num(y_83680) - 48.0)), Value((num(x_83679) * 0.62)), Value((num(y_83680) - 31.0)), Value(2.0)}; call(G.box8_3737, undefined, t207319, uint32_t(5)); });
(void)({ const Value t207320 = P14_83676; ({ const Value t207321[] = {d_83681, TX(1414), Value(0.94)}; invoke(t207320, NM(166), SITE(128333), t207321, uint32_t(3)); }); });
{ double i_83682 = 0.0;
for (; (i_83682 < 4.0); (i_83682 = (i_83682 + 1.0))) {
(void)({ const Value t207323 = P14_83676; ({ const Value t207324[] = {glue({TX(1625), ({ const Value t207325[] = {Value(((-num(x_83679)) * 0.6))}; call(G.N5_3728, undefined, t207325, uint32_t(1)); }), TX(25), ({ const Value t207326[] = {Value(({ double t207327 = (num(y_83680) - 45.6); (t207327 + (i_83682 * 4.0)); }))}; call(G.N5_3728, undefined, t207326, uint32_t(1)); }), TX(2426), ({ const Value t207328[] = {Value((num(x_83679) * 0.6))}; call(G.N5_3728, undefined, t207328, uint32_t(1)); }), TX(25), ({ const Value t207329[] = {Value(({ double t207330 = (num(y_83680) - 45.6); (t207330 + (i_83682 * 4.0)); }))}; call(G.N5_3728, undefined, t207329, uint32_t(1)); })}), Value(1.1), TX(1436), Value(0.8)}; invoke(t207323, NM(168), SITE(128334), t207324, uint32_t(4)); }); });
} }
(void)({ const Value t207331[] = {P14_83676, Value((num(x_83679) * 0.55)), Value((num(y_83680) * 0.2)), Value((num(y_83680) * 0.38)), Value(11.0), Value(5.0), Value(false)}; call(G.slits_3736, undefined, t207331, uint32_t(7)); });
for (Walk t207332(listed({Value(0.8)})); t207332.next();) { Value e_83683 = t207332.now();
{
(void)({ const Value t207333 = P14_83676; ({ const Value t207334[] = {({ const Value t207335[] = {Value(((num(x_83679) * num(e_83683)) - 2.0)), Value((num(y_83680) - 9.0)), Value(((num(x_83679) * num(e_83683)) + 2.0)), Value((num(y_83680) - 5.0)), Value(1.9)}; call(G.box8_3737, undefined, t207335, uint32_t(5)); }), TX(1413)}; invoke(t207333, NM(76), SITE(128335), t207334, uint32_t(2)); }); });
(void)({ const Value t207336 = P14_83676; ({ const Value t207337[] = {glue({TX(1625), ({ const Value t207338[] = {Value(((num(x_83679) * num(e_83683)) - 1.4))}; call(G.N5_3728, undefined, t207338, uint32_t(1)); }), TX(25), ({ const Value t207339[] = {Value((num(y_83680) - 7.0))}; call(G.N5_3728, undefined, t207339, uint32_t(1)); }), TX(12849)}), Value(0.5), TX(1414), Value(0.9)}; invoke(t207336, NM(1753), SITE(128336), t207337, uint32_t(4)); }); });
}
}
(void)({ const Value t207340[] = {P14_83676, ({ const Value t207341[] = {Value((num(x_83679) * 0.8)), Value(0.0), Value((num(x_83679) * 0.78)), Value((num(y_83680) - 12.0))}; call(G.two5_3740, undefined, t207341, uint32_t(4)); }), Value(0.18)}; call(G.fold_3734, undefined, t207340, uint32_t(3)); });
return undefined;
}
// draw 124037
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83765 = c[0]; Value L2_83766 = c[1]; Value X_83767 = c[2]; 
const Value t207549 = listOf(({ const Value t207548[] = {P14_83765, L2_83766, X_83767, made(SHAPE(1962), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_3732, undefined, t207548, uint32_t(4)); })); Value x_83768 = element(t207549, 0.0); Value y_83769 = element(t207549, 1.0);
(void)({ const Value t207550[] = {P14_83765, ({ const Value t207551[] = {Value((num(x_83768) * 0.5)), Value(0.0), Value((num(x_83768) * 0.38)), y_83769}; call(G.between4_3742, undefined, t207551, uint32_t(4)); }), Value(0.0), y_83769, Value(0.06)}; call(G.raise_3735, undefined, t207550, uint32_t(5)); });
(void)({ const Value t207552[] = {P14_83765, ({ const Value t207553[] = {Value((num(x_83768) * 0.5)), Value(0.0), Value((num(x_83768) * 0.38)), y_83769}; call(G.two5_3740, undefined, t207553, uint32_t(4)); }), Value(0.34)}; call(G.fold_3734, undefined, t207552, uint32_t(3)); });
(void)({ const Value t207554 = P14_83765; ({ const Value t207555[] = {({ const Value t207556[] = {Value(((-num(x_83768)) * 0.36)), Value((num(y_83769) - 1.5)), Value((num(x_83768) * 0.36)), add(y_83769, Value(2.0)), Value(0.8)}; call(G.box8_3737, undefined, t207556, uint32_t(5)); }), TX(1413), Value(0.85)}; invoke(t207554, NM(166), SITE(128367), t207555, uint32_t(3)); }); });
return undefined;
}
// function 124431
Value w14341(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_84024 = c.fn->held_()[0];  Value a2_84027 = c[0]; Value p_84028 = c[1]; 
return ({ const Value t208183[] = {a2_84027, p_84028, Value((1.0 / num(m3_84024)))}; call(G.add9_3750, undefined, t208183, uint32_t(3)); });
}
// function 124831
Value w14402(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_84276 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_84272 = c.fn->held_()[1]; const Value k_84273 = c.fn->held_()[2];  Value i_84279 = c[0]; Value n3_84280 = c[1]; 
Value mine5_84281 = ({ const Value t208617 = ({ const Value t208616 = get(i_84279, NM(423), SITE(128899)); truthy(t208616) ? t208616 : get(i_84279, NM(200), SITE(128900)); }); truthy(t208617) ? t208617 : Value(0.0); });
if (truthy(({ const Value t208620 = get(i_84279, NM(838), SITE(128901)); !truthy(t208620) ? t208620 : Value(!equal(({ const Value t208618 = get(e_84276->v, NM(419), SITE(128902)); ({ const Value t208619[] = {n3_84280}; invoke(t208618, NM(159), SITE(128903), t208619, uint32_t(1)); }); }), mine5_84281)); }))) {
{
(void)({ const Value t208621 = get(e_84276->v, NM(419), SITE(128904)); ({ const Value t208622[] = {n3_84280, mine5_84281}; invoke(t208621, NM(162), SITE(128905), t208622, uint32_t(2)); }); });
(void)({ const Value t208623 = self; ({ const Value t208624[] = {TX(12878), get(self, NM(2366), SITE(128906)), map_84272, k_84273, n3_84280, (truthy(({ const Value t208631 = get(i_84279, NM(200), SITE(128920)); truthy(t208631) ? t208631 : get(i_84279, NM(423), SITE(128921)); })) ? made(SHAPE(1987), {f14399(get(i_84279, NM(200), SITE(128907))), f14399(get(i_84279, NM(1016), SITE(128908))), f14399(({ Value t208626; t208626 = ({ const Value t208627 = get(i_84279, NM(1690), SITE(128909)); if (t208627.none()) goto L208625; get(t208627, NM(104), SITE(128910)); }); L208625: t208626; })), f14399(get(i_84279, NM(423), SITE(128911))), f14399(get(i_84279, NM(221), SITE(128912))), get(i_84279, NM(3008), SITE(128913)), get(i_84279, NM(90), SITE(128914)), ({ Value t208629; t208629 = ({ const Value t208630 = get(i_84279, NM(1690), SITE(128915)); if (t208630.none()) goto L208628; get(t208630, NM(190), SITE(128916)); }); L208628: t208629; })}) : (truthy(get(i_84279, NM(768), SITE(128919))) ? made(SHAPE(1988), {get(i_84279, NM(768), SITE(128917)), get(i_84279, NM(90), SITE(128918))}) : null))}; invoke(t208623, NM(947), SITE(128922), t208624, uint32_t(6)); }); });
}
}
return undefined;
}
// look 126289
Value w14529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84992 = c[0]; Value K_84993 = c[1]; Value L2_84994 = c[2]; Value s2_84995 = c[3]; Value off3_84996 = c[4]; 
Value u_84997 = get(self, NM(3099), SITE(130411)); Value sun_84998 = get(get(K_84993, NM(295), SITE(130412)), NM(230), SITE(130413)); double up6_84999 = std::sin(num(get(sun_84998, NM(298), SITE(130414)))); Value space2_85000 = ({ const Value t210397 = get(L2_84994, NM(1332), SITE(130415)); truthy(t210397) ? t210397 : Value(0.0); }); Value air_85001 = f58(get(K_84993, NM(102), SITE(130416)), space2_85000); double k_85002 = (truthy(off3_84996) ? 0.0 : ({ double t210402 = ({ Value t210400 = ({ const Value t210398[] = {Value((0.46 + (0.14 * num(({ const Value t210399[] = {Value(up6_84999), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t210399, uint32_t(3)); }))))), Value(0.9), space2_85000}; call(G.mix_26, undefined, t210398, uint32_t(3)); }); (num(t210400) * num(get(L2_84994, NM(254), SITE(130417)))); }); (t210402 * num(({ const Value t210401[] = {Value(up6_84999), Value(0.03), Value(0.14)}; call(G.ease_28, undefined, t210401, uint32_t(3)); }))); }));
(void)({ const bool t210403 = (k_85002 > 0.02); set(self, NM(81), Value(t210403), SITE(130418)); t210403; });
(void)({ const Value t210404 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_84997, NM(3097), t210404, SITE(130419)); t210404; });
if (!truthy(get(self, NM(81), SITE(130420)))) {
return undefined;
}
const Value t210405 = self; needObject(t210405); Value gl_85003 = get(t210405, NM(286), SITE(130421)); Value g_85004 = get(gl_85003, NM(201), SITE(130422)); double n3_85005 = ({ double t210406 = G.LONG4_3828; Jmin(t210406, (1.0 / std::tan(Jmax(0.02, num(get(sun_84998, NM(298), SITE(130423))))))); }); Value S37_85006 = listed({Value(((-std::sin(num(get(sun_84998, NM(301), SITE(130424))))) * n3_85005)), Value((std::cos(num(get(sun_84998, NM(301), SITE(130425)))) * n3_85005))}); Value e_85007 = get(A3_84992, NM(783), SITE(130426)); Value T4_85008 = get(A3_84992, NM(1415), SITE(130427)); Value W8_85009 = get(A3_84992, NM(30), SITE(130428));
(void)({ const Value t210407 = S37_85006; set(self, NM(575), t210407, SITE(130429)); t210407; });
Value soft9_85010 = get(gl_85003, NM(321), SITE(130430)); const Value t210408 = listOf((truthy(soft9_85010) ? G.SOFT4_3829 : G.HARD3_3830)); Value near13_85011 = element(t210408, 0.0); Value wide4_85012 = element(t210408, 1.0);
(void)({ const Value t210409 = listed({element(S37_85006, 0.0), element(S37_85006, 1.0), Value((k_85002 * num((truthy(soft9_85010) ? get(air_85001, NM(174), SITE(130431)) : Value(1.0))))), Value((truthy(soft9_85010) ? (num(get(air_85001, NM(172), SITE(130432))) * Jhypot(1.0, n3_85005)) : (truthy(space2_85000) ? 1.0 : 3.0)))}); set(u_84997, NM(3097), t210409, SITE(130433)); t210409; });
(void)({ Value t210411 = get(u_84997, NM(3098), SITE(130435)); ({ const Value t210410 = get(air_85001, NM(173), SITE(130434)); put(t210411, Value(2.0), t210410); t210410; }); });
if (!truthy(get(self, NM(75), SITE(130436)))) {
{
(void)({ const Value t210416 = (truthy(soft9_85010) ? ({ const Value t210412 = gl_85003; ({ const Value t210413[] = {get(near13_85011, NM(97), SITE(130437))}; invoke(t210412, NM(826), SITE(130438), t210413, uint32_t(1)); }); }) : ({ const Value t210414 = gl_85003; ({ const Value t210415[] = {get(near13_85011, NM(97), SITE(130439))}; invoke(t210414, NM(430), SITE(130440), t210415, uint32_t(1)); }); })); set(self, NM(75), t210416, SITE(130441)); t210416; });
(void)({ const Value t210421 = (truthy(soft9_85010) ? ({ const Value t210417 = gl_85003; ({ const Value t210418[] = {get(wide4_85012, NM(97), SITE(130442))}; invoke(t210417, NM(826), SITE(130443), t210418, uint32_t(1)); }); }) : ({ const Value t210419 = gl_85003; ({ const Value t210420[] = {get(wide4_85012, NM(97), SITE(130444))}; invoke(t210419, NM(430), SITE(130445), t210420, uint32_t(1)); }); })); set(self, NM(76), t210421, SITE(130446)); t210421; });
}
}
(void)({ const Value t210422 = g_85004; ({ const Value t210423[] = {get(g_85004, NM(1711), SITE(130447))}; invoke(t210422, NM(3029), SITE(130448), t210423, uint32_t(1)); }); });
(void)({ const Value t210424 = g_85004; ({ const Value t210425[] = {get(g_85004, NM(3083), SITE(130449))}; invoke(t210424, NM(3029), SITE(130450), t210425, uint32_t(1)); }); });
(void)({ const Value t210426 = g_85004; ({ const Value t210427[] = {get(g_85004, NM(3100), SITE(130451))}; invoke(t210426, NM(3029), SITE(130452), t210427, uint32_t(1)); }); });
(void)({ const Value t210428 = g_85004; ({ const Value t210429[] = {get(g_85004, NM(3027), SITE(130453))}; invoke(t210428, NM(3029), SITE(130454), t210429, uint32_t(1)); }); });
(void)({ const Value t210430 = g_85004; ({ const Value t210431[] = {get(g_85004, NM(3030), SITE(130455))}; invoke(t210430, NM(1712), SITE(130456), t210431, uint32_t(1)); }); });
(void)({ const Value t210432 = g_85004; ({ const Value t210433[] = {get(g_85004, NM(3101), SITE(130457))}; invoke(t210432, NM(3102), SITE(130458), t210433, uint32_t(1)); }); });
(void)({ const Value t210434 = g_85004; ({ const Value t210435[] = {Value(true)}; invoke(t210434, NM(1713), SITE(130459), t210435, uint32_t(1)); }); });
(void)({ const Value t210436 = g_85004; ({ const Value t210437[] = {Value(1.0)}; invoke(t210436, NM(3103), SITE(130460), t210437, uint32_t(1)); }); });
(void)({ const Value t210438 = g_85004; ({ const Value t210439[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t210438, NM(3104), SITE(130461), t210439, uint32_t(4)); }); });
double y02_85013 = (Jround((num(({ const Value t210440 = W8_85009; ({ const Value t210441[] = {s2_84995}; invoke(t210440, NM(344), SITE(130462), t210441, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t210442(listed({listed({get(self, NM(76), SITE(130463)), wide4_85012, TX(12904)}), listed({get(self, NM(75), SITE(130464)), near13_85011, TX(12905)})})); t210442.next();) { const Value t210443 = listOf(t210442.now()); Value t_85014 = element(t210443, 0.0); Value q2_85015 = element(t210443, 1.0); Value name_85016 = element(t210443, 2.0);
{
Value p_85017 = ({ const Value t210444 = T4_85008; ({ const Value t210445[] = {add(s2_84995, get(q2_85015, NM(377), SITE(130465))), Value(object())}; invoke(t210444, NM(6), SITE(130466), t210445, uint32_t(2)); }); }); double y_85018 = (num(get(p_85017, NM(33), SITE(130467))) - y02_85013); double cell3_85019 = ({ double t210447 = ({ Value t210446 = get(q2_85015, NM(160), SITE(130468)); (num(t210446) / num(get(q2_85015, NM(97), SITE(130469)))); }); (t210447 * (truthy(soft9_85010) ? 16.0 : 1.0)); }); double cx_85020 = (Jround((num(({ Value t210448 = get(p_85017, NM(0), SITE(130470)); add(t210448, Value((num(element(S37_85006, 0.0)) * y_85018))); })) / cell3_85019)) * cell3_85019); double cz_85021 = (Jround((num(({ Value t210449 = get(p_85017, NM(88), SITE(130471)); add(t210449, Value((num(element(S37_85006, 1.0)) * y_85018))); })) / cell3_85019)) * cell3_85019); Value box10_85022 = ({ const Value t210456 = listed({Value((({ double t210452 = (num(({ Value t210451 = element(e_85007, 0.0); add(t210451, Value(({ Value t210450 = element(S37_85006, 0.0); (num(t210450) * (num(element(e_85007, 1.0)) - y02_85013)); }))); })) - cx_85020); (t210452 / num(get(q2_85015, NM(160), SITE(130472)))); }) + 0.5)), Value((({ double t210455 = (num(({ Value t210454 = element(e_85007, 2.0); add(t210454, Value(({ Value t210453 = element(S37_85006, 1.0); (num(t210453) * (num(element(e_85007, 1.0)) - y02_85013)); }))); })) - cz_85021); (t210455 / num(get(q2_85015, NM(160), SITE(130473)))); }) + 0.5)), Value((1.0 / num(get(q2_85015, NM(160), SITE(130474))))), Value((num(element(e_85007, 1.0)) - y02_85013))}); put(u_84997, name_85016, t210456); t210456; });
(void)({ const Value t210457 = gl_85003; ({ const Value t210458[] = {t_85014, Value((equal(name_85016, TX(12905)) ? 6.0 : 7.0))}; invoke(t210457, NM(899), SITE(130475), t210458, uint32_t(2)); }); });
(void)({ const Value t210459 = g_85004; ({ const Value t210460[] = {get(g_85004, NM(3105), SITE(130476)), null}; invoke(t210459, NM(3106), SITE(130477), t210460, uint32_t(2)); }); });
(void)({ const Value t210461 = g_85004; ({ const Value t210462[] = {get(g_85004, NM(3107), SITE(130478))}; invoke(t210461, NM(3108), SITE(130479), t210462, uint32_t(1)); }); });
(void)({ const Value t210463 = g_85004; ({ const Value t210464[] = {get(g_85004, NM(3024), SITE(130480)), get(t_85014, NM(166), SITE(130481))}; invoke(t210463, NM(3025), SITE(130482), t210464, uint32_t(2)); }); });
(void)({ const Value t210465 = g_85004; ({ const Value t210466[] = {Value(0.0), Value(0.0), get(q2_85015, NM(97), SITE(130483)), get(q2_85015, NM(97), SITE(130484))}; invoke(t210465, NM(3026), SITE(130485), t210466, uint32_t(4)); }); });
(void)({ const Value t210467 = g_85004; ({ const Value t210468[] = {Value(({ Value t210469 = get(g_85004, NM(3109), SITE(130486)); double(i32(num(t210469)) | i32(num((truthy(soft9_85010) ? get(g_85004, NM(3110), SITE(130487)) : Value(0.0))))); }))}; invoke(t210467, NM(161), SITE(130488), t210468, uint32_t(1)); }); });
(void)({ const double t210470 = (num(element(box10_85022, 3.0)) - y_85018); set(self, NM(429), Value(t210470), SITE(130489)); t210470; });
(void)({ Value t210472 = get(u_84997, NM(3098), SITE(130490)); ({ const double t210471 = y_85018; put(t210472, Value((equal(q2_85015, wide4_85012) ? 1.0 : 0.0)), Value(t210471)); t210471; }); });
(void)({ const Value t210473 = self; ({ const Value t210474[] = {A3_84992, s2_84995, box10_85022, Value((num(s2_84995) - 85.0)), add(({ Value t210475 = add(s2_84995, get(q2_85015, NM(377), SITE(130491))); add(t210475, Value((num(get(q2_85015, NM(160), SITE(130492))) * 0.5))); }), Value(30.0)), Value(equal(q2_85015, wide4_85012)), get(q2_85015, NM(320), SITE(130493))}; invoke(t210473, NM(240), SITE(130494), t210474, uint32_t(7)); }); });
if (truthy(soft9_85010)) {
(void)({ const Value t210476 = gl_85003; ({ const Value t210477[] = {t_85014}; invoke(t210476, NM(2913), SITE(130495), t210477, uint32_t(1)); }); });
}
}
}
(void)({ const Value t210478 = g_85004; ({ const Value t210479[] = {get(g_85004, NM(3024), SITE(130496)), null}; invoke(t210478, NM(3025), SITE(130497), t210479, uint32_t(2)); }); });
(void)({ const Value t210480 = g_85004; ({ const Value t210481[] = {null}; invoke(t210480, NM(3031), SITE(130498), t210481, uint32_t(1)); }); });
(void)({ const Value t210482 = gl_85003; ({ const Value t210483[] = {get(self, NM(75), SITE(130499)), Value(6.0)}; invoke(t210482, NM(899), SITE(130500), t210483, uint32_t(2)); }); });
(void)({ const Value t210484 = gl_85003; ({ const Value t210485[] = {get(self, NM(76), SITE(130501)), Value(7.0)}; invoke(t210484, NM(899), SITE(130502), t210485, uint32_t(2)); }); });
(void)({ const Value t210486 = g_85004; ({ const Value t210487[] = {get(g_85004, NM(3107), SITE(130503))}; invoke(t210486, NM(3108), SITE(130504), t210487, uint32_t(1)); }); });
return undefined;
}
// function 127911
Value w14703(const Call& c) { Globals& G = *now_; (void)c;   const Value p_86007 = c.fn->held_()[0];  const Value t213179 = listOf(c[0]); Value n3_86010 = element(t213179, 0.0); Value f3_86011 = element(t213179, 1.0); Value i_86012 = c[1]; 
(void)({ const Value t213180 = p_86007; ({ const Value t213181[] = {n3_86010, Value((-7.4)), Value(((-2.6) + (num(i_86012) * 2.6))), Value(1.1), TX(12976), TX(35)}; invoke(t213180, NM(3092), SITE(132950), t213181, uint32_t(6)); }); });
(void)({ const Value t213182[] = {p_86007, Value((-0.8)), Value(((-3.0) + (num(i_86012) * 2.6))), Value(8.2), Value(0.9), f3_86011, element(listed({TX(12977), TX(12978), TX(12979)}), i_86012)}; call(G.bar_3886, undefined, t213182, uint32_t(7)); });
return undefined;
}
// function 128093
Value w14715(const Call& c) { (void)c;     Value c2_86056 = c[0]; 
return ({ const Value t213271 = ({ const Value t213270 = get(c2_86056, NM(1889), SITE(133015)); truthy(t213270) ? t213270 : get(c2_86056, NM(855), SITE(133016)); }); !truthy(t213271) ? t213271 : Value(!truthy(get(c2_86056, NM(518), SITE(133017)))); });
}
// function 128098
Value w14721(const Call& c) { (void)c;     Value c2_86064 = c[0]; 
return ({ Value t213286 = get(c2_86064, NM(0), SITE(133037)); add(t213286, f14719(c2_86064)); });
}
// set 128136
Value w14728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_86094 = c[0]; Value spec_86095 = c[1]; Value t213324 = c[2]; if (t213324.undef()) t213324 = Value(1.0); Value limiter_86096 = t213324; Value C4_86097 = c[3]; 
Value key7_86098 = ({ const Value t213331 = listed({car3_86094, ({ Value t213326; t213326 = ({ const Value t213327 = spec_86095; if (t213327.none()) goto L213325; get(t213327, NM(1783), SITE(133082)); }); L213325: t213326; }), limiter_86096, ({ Value t213329; t213329 = ({ const Value t213330 = spec_86095; if (t213330.none()) goto L213328; get(t213330, NM(2199), SITE(133083)); }); L213328: t213329; })}); invoke(t213331, NM(42), SITE(133084), nullptr, uint32_t(0)); });
if (equal(key7_86098, get(self, NM(179), SITE(133085)))) {
return undefined;
}
(void)({ const Value t213332 = key7_86098; set(self, NM(179), t213332, SITE(133086)); t213332; });
(void)({ const Value t213333 = car3_86094; set(self, NM(910), t213333, SITE(133087)); t213333; });
(void)({ const Value t213335 = ({ const Value t213334 = spec_86095; truthy(t213334) ? t213334 : Value(object()); }); set(self, NM(2106), t213335, SITE(133088)); t213335; });
Value red_86099 = ({ const Value t213340 = ({ const Value t213339 = ({ Value t213337; t213337 = ({ const Value t213338 = spec_86095; if (t213338.none()) goto L213336; get(t213338, NM(1783), SITE(133089)); }); L213336: t213337; }); truthy(t213339) ? t213339 : Value(6500.0); }); set(self, NM(1079), t213340, SITE(133090)); t213340; });
(void)({ const double t213341 = 1.0; set(self, NM(1254), Value(t213341), SITE(133091)); t213341; });
(void)({ const double t213342 = 0.0; set(self, NM(582), Value(t213342), SITE(133092)); t213342; });
(void)({ const Value t213344 = ({ const Value t213343[] = {car3_86094}; call(G.norm2_3894, undefined, t213343, uint32_t(1)); }); set(self, NM(154), t213344, SITE(133093)); t213344; });
if (truthy(get(self, NM(74), SITE(133094)))) {
{
Value D9_86100 = ({ const Value t213345 = self; ({ const Value t213346[] = {car3_86094, C4_86097}; invoke(t213345, NM(74), SITE(133095), t213346, uint32_t(2)); }); }); Value n3_86101 = get(D9_86100, NM(893), SITE(133096)); Value gone2_86102 = element(get(self, NM(154), SITE(133097)), n3_86101); Value small9_86103 = ({ const Value t213347 = get(self, NM(154), SITE(133098)); ({ const Value t213348[] = {Value(function(w14729, "", 1, {gone2_86102}, 2))}; invoke(t213347, NM(480), SITE(133099), t213348, uint32_t(1)); }); });
if ((equal(({ Value t213350; t213350 = ({ const Value t213351 = gone2_86102; if (t213351.none()) goto L213349; get(t213351, NM(117), SITE(133100)); }); L213349: t213350; }), TX(4762)) && less(small9_86103, Value(0.0), 3))) {
{
const Value t213352 = element(get(self, NM(154), SITE(133101)), small9_86103); needObject(t213352); Value x_86105 = get(t213352, NM(0), SITE(133102)); Value y_86106 = get(t213352, NM(33), SITE(133103)); Value Y_86107 = get(t213352, NM(207), SITE(133104)); Value r_86108 = get(t213352, NM(108), SITE(133105));
(void)({ Value t213355 = get(self, NM(154), SITE(133108)); ({ const Value t213354 = ({ Obj* t213353 = object(8); copyInto(t213353, gone2_86102); t213353->put(NM(0), x_86105); t213353->put(NM(33), y_86106); t213353->put(NM(207), Y_86107); t213353->put(NM(108), r_86108); t213353->put(NM(2972), listed({element(get(gone2_86102, NM(2972), SITE(133106)), 0.0), Value(40.0), element(get(gone2_86102, NM(2972), SITE(133107)), 2.0), Value(40.0)})); t213353->put(NM(2496), Value(0.0)); t213353->put(NM(721), Value(0.0)); Value{t213353}; }); put(t213355, small9_86103, t213354); t213354; }); });
}
}
(void)({ const Value t213358 = ({ const Value t213356 = get(self, NM(154), SITE(133109)); ({ const Value t213357[] = {Value(function(w14730, "", 2, {n3_86101, D9_86100}, 2))}; invoke(t213356, NM(4), SITE(133110), t213357, uint32_t(1)); }); }); set(self, NM(154), t213358, SITE(133111)); t213358; });
}
}
(void)({ const Value t213361 = ({ const Value t213359 = get(self, NM(154), SITE(133112)); ({ const Value t213360[] = {Value(function(w14731, "", 1, {}, 2))}; invoke(t213359, NM(8), SITE(133113), t213360, uint32_t(1)); }); }); set(self, NM(190), t213361, SITE(133114)); t213361; });
(void)({ const double t213362 = (std::ceil(((num(red_86099) * 1.09) / 1000.0)) * 1000.0); set(self, NM(38), Value(t213362), SITE(133115)); t213362; });
for (Walk t213363(get(self, NM(154), SITE(133116))); t213363.next();) { Value c2_86112 = t213363.now();
{
(void)({ const double t213365 = ({ const double t213364 = 0.0; set(c2_86112, NM(963), Value(t213364), SITE(133117)); t213364; }); set(c2_86112, NM(3176), Value(t213365), SITE(133118)); t213365; });
if (equal(get(c2_86112, NM(117), SITE(133119)), TX(4761))) {
{
Value top2_86113 = get(c2_86112, NM(260), SITE(133120)); Value major_86114 = ({ const Value t213366 = get(c2_86112, NM(2485), SITE(133121)); truthy(t213366) ? t213366 : Value(1000.0); });
double need3_86115 = ((num(red_86099) * Jmax(1.0, Jmin(num(limiter_86096), 1.2))) * 1.015);
if (less(Value(need3_86115), top2_86113, 1)) {
{
(void)(top2_86113 = Value(({ double t213367 = std::ceil(((need3_86115 * 1.02) / num(major_86114))); (t213367 * num(major_86114)); })));
(void)({ const Value t213368 = null; set(c2_86112, NM(310), t213368, SITE(133122)); t213368; });
}
}
if (less(red_86099, Value((num(top2_86113) * 0.5)), 0)) {
(void)(top2_86113 = Value(({ double t213371 = (num(major_86114) * 2.0); Jmax(t213371, ({ double t213370 = std::ceil(({ double t213369 = (num(red_86099) * 1.3); (t213369 / num(major_86114)); })); (t213370 * num(major_86114)); })); })));
}
while ((({ Value t213372 = top2_86113; (num(t213372) / num(major_86114)); }) > 17.0)) {
(void)(major_86114 = Value((num(major_86114) * 2.0)));
}
(void)({ const Value t213373 = global(NM(2), SITE(133123)); ({ const Value t213374[] = {c2_86112, made(SHAPE(2039), {top2_86113, Value(0.0), major_86114, ({ const Value t213375 = get(c2_86112, NM(2467), SITE(133124)); truthy(t213375) ? t213375 : Value(1000.0); }), red_86099})}; invoke(t213373, NM(406), SITE(133125), t213374, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t213376 = self; invoke(t213376, NM(843), SITE(133126), nullptr, uint32_t(0)); });
return undefined;
}
// ln 128750
Value w14811(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_86589 = c[0]; 
return ({ const Value t214408[] = {({ const Value t214409 = a2_86589; ({ const Value t214410[] = {Value(function(w14812, "", 1, {self}, 2))}; invoke(t214409, NM(41), SITE(133979), t214410, uint32_t(1)); }); }), Value(false)}; call(G.curve3_3908, undefined, t214408, uint32_t(2)); });
}
// door 129426
Value w14854(const Call& c) { (void)c;     Value D9_86757 = c[0]; 
(void)({ const Value t215233 = D9_86757; ({ const Value t215234[] = {TX(13129), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t215233, NM(166), SITE(134398), t215234, uint32_t(2)); }); });
(void)({ const Value t215235 = D9_86757; ({ const Value t215236[] = {TX(13129), Value(0.4), TX(1414), Value(0.7)}; invoke(t215235, NM(313), SITE(134399), t215236, uint32_t(4)); }); });
(void)({ const Value t215237 = D9_86757; ({ const Value t215238[] = {TX(13130), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t215237, NM(168), SITE(134400), t215238, uint32_t(4)); }); });
(void)({ const Value t215239 = D9_86757; ({ const Value t215240[] = {TX(13131), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t215239, NM(166), SITE(134401), t215240, uint32_t(4)); }); });
(void)({ const Value t215241 = D9_86757; ({ const Value t215242[] = {TX(13132), TX(1414), Value(0.85), Value(1.5)}; invoke(t215241, NM(166), SITE(134402), t215242, uint32_t(4)); }); });
(void)({ const Value t215243 = D9_86757; ({ const Value t215244[] = {TX(13133), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t215243, NM(166), SITE(134403), t215244, uint32_t(4)); }); });
(void)({ const Value t215245 = D9_86757; ({ const Value t215246[] = {TX(13133), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.1)})}), Value(3.0)}; invoke(t215245, NM(201), SITE(134404), t215246, uint32_t(3)); }); });
(void)({ const Value t215247 = D9_86757; ({ const Value t215248[] = {TX(13134), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t215247, NM(166), SITE(134405), t215248, uint32_t(2)); }); });
(void)({ const Value t215249 = D9_86757; ({ const Value t215250[] = {TX(13134), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t215249, NM(313), SITE(134406), t215250, uint32_t(4)); }); });
return undefined;
}
// door 129670
Value w14874(const Call& c) { (void)c;     Value D9_86822 = c[0]; 
(void)({ const Value t215575 = D9_86822; ({ const Value t215576[] = {({ const Value t215577 = D9_86822; ({ const Value t215578[] = {Value(0.0), Value(60.0)}; invoke(t215577, NM(1150), SITE(134563), t215578, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.72)}), listed({Value(0.6), TX(1414), Value(0.34)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t215575, NM(201), SITE(134564), t215576, uint32_t(2)); }); });
Value I2_86823 = TX(13169);
(void)({ const Value t215579 = D9_86822; ({ const Value t215580[] = {I2_86823, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t215579, NM(166), SITE(134565), t215580, uint32_t(2)); }); });
(void)({ const Value t215581 = D9_86822; ({ const Value t215582[] = {I2_86823, listed({listed({Value(0.0), TX(1557), Value(0.1)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t215581, NM(201), SITE(134566), t215582, uint32_t(2)); }); });
(void)({ const Value t215583 = D9_86822; ({ const Value t215584[] = {I2_86823, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t215583, NM(313), SITE(134567), t215584, uint32_t(4)); }); });
(void)({ const Value t215585 = D9_86822; ({ const Value t215586[] = {TX(13170), Value(0.5), TX(1414), Value(0.7)}; invoke(t215585, NM(168), SITE(134568), t215586, uint32_t(4)); }); });
(void)({ const Value t215587 = D9_86822; ({ const Value t215588[] = {TX(13171), Value(0.5), TX(1414), Value(0.5)}; invoke(t215587, NM(168), SITE(134569), t215588, uint32_t(4)); }); });
(void)({ const Value t215589 = D9_86822; ({ const Value t215590[] = {TX(13172), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t215589, NM(168), SITE(134570), t215590, uint32_t(4)); }); });
(void)({ const Value t215591 = D9_86822; ({ const Value t215592[] = {({ const Value t215593 = D9_86822; ({ const Value t215594[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t215593, NM(40), SITE(134571), t215594, uint32_t(3)); }); }), TX(2447), Value(1.0), Value(1.0)}; invoke(t215591, NM(166), SITE(134572), t215592, uint32_t(4)); }); });
(void)({ const Value t215595 = D9_86822; ({ const Value t215596[] = {TX(13173), Value(1.1), TX(2447), Value(1.0), Value(2.0)}; invoke(t215595, NM(168), SITE(134573), t215596, uint32_t(5)); }); });
for (Walk t215597(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t215597.next();) { const Value t215598 = listOf(t215597.now()); Value b_86824 = element(t215598, 0.0); Value h4_86825 = element(t215598, 1.0);
(void)({ const Value t215599 = D9_86822; ({ const Value t215600[] = {({ const Value t215601 = D9_86822; ({ const Value t215602[] = {b_86824, h4_86825, Value(0.55)}; invoke(t215601, NM(40), SITE(134574), t215602, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t215599, NM(166), SITE(134575), t215600, uint32_t(2)); }); });
}
return undefined;
}
// wipe 132025
Value w15052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t217695 = 0.0; set(self, NM(29), Value(t217695), SITE(135979)); t217695; });
(void)({ const Value t217696 = get(self, NM(1283), SITE(135980)); ({ const Value t217697[] = {Value(0.0)}; invoke(t217696, NM(143), SITE(135981), t217697, uint32_t(1)); }); });
return undefined;
}
// clear 133742
Value w15164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220540 = global(NM(2), SITE(138403)); ({ const Value t220541[] = {get(self, NM(584), SITE(138404)), G.REST2_4067}; invoke(t220540, NM(406), SITE(138405), t220541, uint32_t(2)); }); });
(void)({ const double t220542 = (-1.0); set(self, NM(104), Value(t220542), SITE(138406)); t220542; });
(void)({ const Value t220543 = TX(26); set(self, NM(9), t220543, SITE(138407)); t220543; });
(void)({ const bool t220544 = false; set(self, NM(459), Value(t220544), SITE(138408)); t220544; });
(void)({ const double t220545 = 0.0; set(get(self, NM(3303), SITE(138409)), NM(7), Value(t220545), SITE(138410)); t220545; });
(void)({ const double t220547 = ({ const double t220546 = 0.0; set(self, NM(1103), Value(t220546), SITE(138411)); t220546; }); set(self, NM(1187), Value(t220547), SITE(138412)); t220547; });
(void)({ const Value t220550 = ({ const Value t220549 = ({ const Value t220548 = null; set(self, NM(1063), t220548, SITE(138413)); t220548; }); set(self, NM(200), t220549, SITE(138414)); t220549; }); set(self, NM(74), t220550, SITE(138415)); t220550; });
(void)({ const Value t220551 = null; set(self, NM(1307), t220551, SITE(138416)); t220551; });
(void)({ const bool t220554 = ({ const bool t220553 = ({ const bool t220552 = false; set(self, NM(741), Value(t220552), SITE(138417)); t220552; }); set(self, NM(3304), Value(t220553), SITE(138418)); t220553; }); set(self, NM(3305), Value(t220554), SITE(138419)); t220554; });
(void)({ const Value t220555 = ({ 0.0; undefined; }); set(self, NM(173), t220555, SITE(138420)); t220555; });
(void)({ const Value t220556 = null; set(self, NM(1252), t220556, SITE(138421)); t220556; });
return undefined;
}
// read4 135155
Value w15291(const Call& c) { (void)c;     Value k_89164 = c[0]; Value d_89165 = c[1]; 
{ try {
return ({ const Value t222696 = ({ const Value t222692 = global(NM(2348), SITE(140547)); ({ const Value t222693[] = {({ const Value t222694 = global(NM(3347), SITE(140548)); ({ const Value t222695[] = {k_89164}; invoke(t222694, NM(3348), SITE(140549), t222695, uint32_t(1)); }); })}; invoke(t222692, NM(3349), SITE(140550), t222693, uint32_t(1)); }); }); !t222696.none() ? t222696 : d_89165; });
}
 catch (Thrown& t222691) { (void)t222691; 
return d_89165;
} }
}
// greeted 135180
Value w15300(const Call& c) { Globals& G = *now_; (void)c;     Value v_89178 = c[0]; 
return (truthy(v_89178) ? ({ const Value t222725[] = {G.HI_4097, Value(1.0)}; call(G.write_4099, undefined, t222725, uint32_t(2)); }) : Value(!!truthy(({ const Value t222726[] = {G.HI_4097, Value(0.0)}; call(G.read4_4098, undefined, t222726, uint32_t(2)); }))));
}
// use 135189
Value w15306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_89181 = c[0]; 
if (!truthy(({ const Value t222740 = get(G.D7_4105, NM(73), SITE(140576)); ({ const Value t222741[] = {Value(function(w15307, "", 1, {id_89181}, 2))}; invoke(t222740, NM(8), SITE(140577), t222741, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t222742 = id_89181; set(G.D7_4105, NM(919), t222742, SITE(140578)); t222742; });
(void)({ Value t222745 = get(self, NM(919), SITE(140581)); ({ const Value t222744 = ({ const Value t222743 = global(NM(491), SITE(140579)); invoke(t222743, NM(919), SITE(140580), nullptr, uint32_t(0)); }); set(t222745, NM(6), t222744, SITE(140582)); t222744; }); });
return ({ const Value t222746 = self; invoke(t222746, NM(54), SITE(140583), nullptr, uint32_t(0)); });
}
// unhurt 136247
Value w15409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223851 = c[0]; if (t223851.undef()) t223851 = Value(object()); const Value t223852 = t223851; needObject(t223852); Value t223853 = get(t223852, NM(3282), SITE(141705)); if (t223853.undef()) t223853 = Value(false); Value hurt_89446 = t223853; Value t223854 = get(t223852, NM(1106), SITE(141706)); if (t223854.undef()) t223854 = Value(false); Value seen2_89447 = t223854; 
Value n3_89448 = get(self, NM(919), SITE(141707));
if (truthy(({ const Value t223855 = hurt_89446; truthy(t223855) ? t223855 : get(n3_89448, NM(1950), SITE(141708)); }))) {
return undefined;
}
if (truthy(({ const Value t223858 = get(n3_89448, NM(836), SITE(141709)); !truthy(t223858) ? t223858 : Value(({ double t223857 = ({ Value t223856 = get(self, NM(104), SITE(141710)); (num(t223856) - num(get(n3_89448, NM(836), SITE(141711)))); }); (t223857 < G.CALM4_4134); })); }))) {
{
(void)({ const Value t223860 = n3_89448; Value t223859 = get(t223860, NM(3419), SITE(141712)); if (t223859.none()) { t223859 = ({ Value t223863 = add(({ Value t223861 = get(n3_89448, NM(836), SITE(141714)); add(t223861, Value(G.CALM4_4134)); }), Value(0.1)); add(t223863, Value((0.6 * num(({ const Value t223862 = self; invoke(t223862, NM(1250), SITE(141715), nullptr, uint32_t(0)); }))))); }); set(t223860, NM(3419), t223859, SITE(141713)); } t223859; });
return undefined;
}
}
(void)({ const Value t223864 = null; set(n3_89448, NM(3419), t223864, SITE(141716)); t223864; });
Value bad_89449 = ({ const Value t223866 = ({ const bool t223865 = less(get(self, NM(2035), SITE(141717)), Value(0.0), 1); t223865 ? Value(t223865) : get(n3_89448, NM(933), SITE(141718)); }); truthy(t223866) ? t223866 : get(n3_89448, NM(1187), SITE(141719)); });
(void)({ const bool t223867 = true; set(n3_89448, NM(1950), Value(t223867), SITE(141720)); t223867; });
(void)({ const Value t223868 = null; set(n3_89448, NM(3420), t223868, SITE(141721)); t223868; });
Value was_89450 = get(self, NM(2035), SITE(141722));
(void)({ const double t223869 = 0.0; set(self, NM(2035), Value(t223869), SITE(141723)); t223869; });
(void)({ const Value t223870 = self; ({ const Value t223871[] = {Value(0.35)}; invoke(t223870, NM(3152), SITE(141724), t223871, uint32_t(1)); }); });
if (!truthy(bad_89449)) {
return ({ const Value t223872 = self; ({ const Value t223873[] = {Value(0.4), Value(1.0), TX(964), made(SHAPE(2130), {Value(0.2)})}; invoke(t223872, NM(3404), SITE(141725), t223873, uint32_t(4)); }); });
}
(void)({ const Value t223874 = self; ({ const Value t223875[] = {Value((truthy(({ const Value t223876 = was_89450; truthy(t223876) ? t223876 : get(n3_89448, NM(836), SITE(141726)); })) ? 3.0 : 2.0)), listed({TX(13534), TX(964), TX(13534)}), made(SHAPE(2135), {Value(0.8), Value(0.3)})}; invoke(t223874, NM(2613), SITE(141727), t223875, uint32_t(3)); }); });
if (truthy(({ const Value t223877 = get(n3_89448, NM(836), SITE(141728)); truthy(t223877) ? t223877 : get(n3_89448, NM(1187), SITE(141729)); }))) {
(void)({ const Value t223878 = self; ({ const Value t223879[] = {Value(0.8), Value(3.0), TX(13535), made(SHAPE(2132), {add(Value(0.8), ({ const Value t223880 = self; invoke(t223880, NM(1250), SITE(141730), nullptr, uint32_t(0)); }))})}; invoke(t223878, NM(3404), SITE(141731), t223879, uint32_t(4)); }); });
}
(void)({ const Value t223881 = self; ({ const Value t223882[] = {Value(0.7), Value(2.0), listed({TX(781), TX(964)}), made(SHAPE(2135), {Value(0.7), Value(2.2)})}; invoke(t223881, NM(3404), SITE(141732), t223882, uint32_t(4)); }); });
(void)({ const Value t223883 = self; ({ const Value t223884[] = {Value((0.25 + (num(get(self, NM(1022), SITE(141733))) * 0.5))), Value(2.0), listed({TX(1210), TX(13520)}), made(SHAPE(2132), {Value(3.4)})}; invoke(t223883, NM(3404), SITE(141734), t223884, uint32_t(4)); }); });
return undefined;
}
// function 136830
Value w15483(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L2_89699 = c.fn->held_()[0];  Value b_89702 = c[0]; 
(void)({ const Value t224880 = b_89702; set(L2_89699, NM(76), t224880, SITE(142722)); t224880; });
(void)({ const bool t224881 = false; set(L2_89699, NM(903), Value(t224881), SITE(142723)); t224881; });
if (!truthy(b_89702)) {
(void)({ const Value t224882 = add(get(self, NM(104), SITE(142724)), Value(60.0)); set(L2_89699, NM(1537), t224882, SITE(142725)); t224882; });
}
return undefined;
}
// function 136892
Value w15520(const Call& c) { Globals& G = *now_; (void)c;     Value e_89750 = c[0]; 
return Value((({ double t225166 = ({ double t225164 = ({ Value t225161 = ({ const Value t225159[] = {e_89750, TX(1856), TX(6797)}; call(G.at11_4146, undefined, t225159, uint32_t(3)); }); (num(t225161) * num(({ Value t225160 = get(e_89750, NM(300), SITE(142863)); add(t225160, Value((0.4 * num(get(e_89750, NM(3473), SITE(142864)))))); }))); }); (t225164 * num(({ const Value t225162 = e_89750; ({ const Value t225163[] = {Value(112.0), Value(240.0)}; invoke(t225162, NM(374), SITE(142865), t225163, uint32_t(2)); }); }))); }); (t225166 * num(({ const Value t225165[] = {get(e_89750, NM(84), SITE(142866)), Value(10.0), Value(15.0)}; call(G.up3_4144, undefined, t225165, uint32_t(3)); }))); }) * 1.3));
}
// function 136942
Value w15566(const Call& c) { Globals& G = *now_; (void)c;     Value e_89796 = c[0]; 
return Value(({ Value t225489 = ({ const Value t225486[] = {e_89796, TX(13569), TX(1887), TX(13573)}; call(G.at11_4146, undefined, t225486, uint32_t(4)); }); (num(t225489) * num(({ Value t225488 = ({ Value t225487 = get(e_89796, NM(300), SITE(143022)); add(t225487, Value((0.7 * num(get(e_89796, NM(3473), SITE(143023)))))); }); add(t225488, Value((0.06 * num(get(e_89796, NM(231), SITE(143024)))))); }))); }));
}
// function 137002
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value e_89851 = c[0]; 
return Value((({ Value t225863 = ({ Value t225861 = ({ const Value t225849[] = {e_89851, TX(13580)}; call(G.at11_4146, undefined, t225849, uint32_t(2)); }); add(t225861, ({ const Value t225860 = ({ const Value t225857 = ({ const Value t225854 = ({ const Value t225850 = e_89851; ({ const Value t225851[] = {TX(13593), Value(600.0)}; invoke(t225850, NM(2087), SITE(143192), t225851, uint32_t(2)); }); }); truthy(t225854) ? t225854 : ({ const Value t225852 = e_89851; ({ const Value t225853[] = {TX(13594), Value(600.0)}; invoke(t225852, NM(2087), SITE(143193), t225853, uint32_t(2)); }); }); }); truthy(t225857) ? t225857 : ({ const Value t225855 = e_89851; ({ const Value t225856[] = {TX(7670), Value(600.0)}; invoke(t225855, NM(2087), SITE(143194), t225856, uint32_t(2)); }); }); }); truthy(t225860) ? t225860 : ({ const Value t225858 = e_89851; ({ const Value t225859[] = {TX(7666), Value(500.0)}; invoke(t225858, NM(2087), SITE(143195), t225859, uint32_t(2)); }); }); })); }); (num(t225863) * num(({ const Value t225862[] = {e_89851, Value(1.0), Value(2.6)}; call(G.airy_4151, undefined, t225862, uint32_t(3)); }))); }) * 0.9));
}
// function 137176
Value w15734(const Call& c) { (void)c;     Value e_89972 = c[0]; 
return Value((({ double t226522 = ({ Value t226519 = get(e_89972, NM(1599), SITE(143497)); (num(t226519) * num(({ Value t226518 = ({ Value t226517 = get(e_89972, NM(300), SITE(143498)); add(t226517, get(e_89972, NM(3473), SITE(143499))); }); add(t226518, Value((0.3 * num(get(e_89972, NM(231), SITE(143500)))))); }))); }); (t226522 * num(({ const Value t226520 = e_89972; ({ const Value t226521[] = {Value(120.0), Value(190.0)}; invoke(t226520, NM(374), SITE(143501), t226521, uint32_t(2)); }); }))); }) * 1.6));
}
// decode 138539
Value w16007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_90651 = c[0]; 
Value c2_90652 = get(self, NM(3433), SITE(145986));
return ({ const Value t229508 = ({ const Value t229506 = ({ const Value t229504 = self; ({ const Value t229505[] = {id_90651}; invoke(t229504, NM(1189), SITE(145987), t229505, uint32_t(1)); }); }); ({ const Value t229507[] = {Value(function(w16008, "", 1, {c2_90652}, 2))}; invoke(t229506, NM(1200), SITE(145988), t229507, uint32_t(1)); }); }); ({ const Value t229509[] = {Value(function(w16010, "", 0, {}, 2))}; invoke(t229508, NM(2346), SITE(145989), t229509, uint32_t(1)); }); });
}
// function 138864
Value w16032(const Call& c) { (void)c;   const Value g_90781 = c.fn->held_()[0]; const Value s2_90780 = c.fn->held_()[1];   
{ try {
(void)({ const Value t229993 = g_90781; invoke(t229993, NM(3371), SITE(146496), nullptr, uint32_t(0)); });
(void)({ const Value t229994 = s2_90780; invoke(t229994, NM(3371), SITE(146497), nullptr, uint32_t(0)); });
}
 catch (Thrown& t229992) { (void)t229992; 
} }
return undefined;
}
// turn 139143
Value w16059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230380 = c[0]; if (t230380.undef()) t230380 = Value(0.25); Value s2_90922 = t230380; 
if (truthy(({ const Value t230382 = get(self, NM(904), SITE(146836)); !truthy(t230382) ? t230382 : Value(({ Value t230381 = get(self, NM(3433), SITE(146837)); equal(t230381, get(get(self, NM(167), SITE(146838)), NM(3433), SITE(146839))); })); }))) {
{ try {
(void)({ const Value t230384 = get(get(self, NM(904), SITE(146840)), NM(603), SITE(146841)); ({ const Value t230385[] = {({ const Value t230386 = self; invoke(t230386, NM(603), SITE(146842), nullptr, uint32_t(0)); }), get(get(self, NM(3433), SITE(146843)), NM(3434), SITE(146844)), s2_90922}; invoke(t230384, NM(3436), SITE(146845), t230385, uint32_t(3)); }); });
(void)({ const Value t230387 = get(get(self, NM(317), SITE(146846)), NM(3454), SITE(146847)); ({ const Value t230388[] = {element(({ Value t230389 = G.PLACE2_4197; element(t230389, get(self, NM(703), SITE(146848))); }), 1.0), get(get(self, NM(3433), SITE(146849)), NM(3434), SITE(146850)), Value((num(s2_90922) / 3.0))}; invoke(t230387, NM(3436), SITE(146851), t230388, uint32_t(3)); }); });
}
 catch (Thrown& t230383) { (void)t230383; 
} }
}
return undefined;
}
// function 139412
Value w16098(const Call& c) { (void)c;   const Value lim9_91046 = c.fn->held_()[0];  Value c2_91060 = c[0]; 
return Value(({ Value t230746 = get(c2_91060, NM(1022), SITE(147164)); less(t230746, add(lim9_91046, Value(0.001)), 2); }));
}
// function 139520
Value w16139(const Call& c) { (void)c;     Value x_91156 = c[0]; 
return (equal(Value(kindOf(x_91156)), TX(1736)) ? x_91156 : ({ Obj* t230994 = object(2); copyInto(t230994, x_91156); t230994->put(NM(2222), Value(0.63)); Value{t230994}; }));
}
// drums 140245
Value w16189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91441 = c[0]; 
const Value t231885 = get(self, NM(150), SITE(148142)); needObject(t231885); Value k_91442 = get(t231885, NM(117), SITE(148143)); Value X_91443 = get(t231885, NM(90), SITE(148144)); Value g_91444 = get(get(self, NM(150), SITE(148145)), NM(33), SITE(148146)); double R3_91445 = (G.DRUM_4220 * num(k_91442)); Value blur3_91446 = ({ const Value t231886[] = {Value(((num(({ const Value t231887 = get(self, NM(879), SITE(148147)); truthy(t231887) ? t231887 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp22_4218, undefined, t231886, uint32_t(1)); }); double a0_91447 = ({ double t231889 = (-num(({ const Value t231888 = get(self, NM(1180), SITE(148148)); truthy(t231888) ? t231888 : Value(0.0); }))); (t231889 / G.DRUM_4220); });
for (Walk t231890(get(self, NM(1148), SITE(148149))); t231890.next();) { Value a2_91448 = t231890.now();
{
Value c2_91449 = ({ const Value t231891[] = {get(a2_91448, NM(0), SITE(148150))}; call(X_91443, undefined, t231891, uint32_t(1)); }); Value y_91450 = add(add(g_91444, Value(R3_91445)), Value(0.6));
(void)({ const Value t231892 = x_91441; invoke(t231892, NM(54), SITE(148151), nullptr, uint32_t(0)); });
(void)({ const Value t231893 = x_91441; invoke(t231893, NM(141), SITE(148152), nullptr, uint32_t(0)); });
(void)({ const Value t231894 = x_91441; ({ const Value t231895[] = {c2_91449, y_91450, Value(R3_91445), Value(0.0), Value(G.TAU64_4219)}; invoke(t231894, NM(158), SITE(148153), t231895, uint32_t(5)); }); });
Value G15_91451 = ({ const Value t231896 = x_91441; ({ const Value t231897[] = {Value((num(c2_91449) - R3_91445)), Value((num(y_91450) - R3_91445)), add(c2_91449, Value(R3_91445)), add(y_91450, Value(R3_91445))}; invoke(t231896, NM(233), SITE(148154), t231897, uint32_t(4)); }); });
(void)({ const Value t231898 = G15_91451; ({ const Value t231899[] = {Value(0.0), TX(6573)}; invoke(t231898, NM(234), SITE(148155), t231899, uint32_t(2)); }); });
(void)({ const Value t231900 = G15_91451; ({ const Value t231901[] = {Value(0.5), TX(3756)}; invoke(t231900, NM(234), SITE(148156), t231901, uint32_t(2)); }); });
(void)({ const Value t231902 = G15_91451; ({ const Value t231903[] = {Value(1.0), TX(3635)}; invoke(t231902, NM(234), SITE(148157), t231903, uint32_t(2)); }); });
(void)({ const Value t231904 = G15_91451; set(x_91441, NM(49), t231904, SITE(148158)); t231904; });
(void)({ const Value t231905 = x_91441; invoke(t231905, NM(143), SITE(148159), nullptr, uint32_t(0)); });
(void)({ const Value t231906 = G.INK8_4221; set(x_91441, NM(140), t231906, SITE(148160)); t231906; });
(void)({ const double t231907 = 1.0; set(x_91441, NM(144), Value(t231907), SITE(148161)); t231907; });
(void)({ const Value t231908 = x_91441; invoke(t231908, NM(145), SITE(148162), nullptr, uint32_t(0)); });
(void)({ const Value t231909 = x_91441; invoke(t231909, NM(141), SITE(148163), nullptr, uint32_t(0)); });
(void)({ const Value t231910 = x_91441; ({ const Value t231911[] = {c2_91449, y_91450, Value((R3_91445 * 0.86)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231910, NM(158), SITE(148164), t231911, uint32_t(5)); }); });
(void)({ const Value t231912 = TX(2516); set(x_91441, NM(49), t231912, SITE(148165)); t231912; });
(void)({ const Value t231913 = x_91441; invoke(t231913, NM(143), SITE(148166), nullptr, uint32_t(0)); });
(void)({ const Value t231914 = glue({TX(13715), Value((0.75 * (1.0 - num(blur3_91446)))), TX(76)}); set(x_91441, NM(49), t231914, SITE(148167)); t231914; });
{ double n3_91452 = 0.0;
for (; (n3_91452 < 5.0); (n3_91452 = (n3_91452 + 1.0))) {
{
double u_91453 = (a0_91447 + (({ double t231916 = n3_91452; (t231916 * G.TAU64_4219); }) / 5.0));
(void)({ const Value t231917 = x_91441; invoke(t231917, NM(141), SITE(148168), nullptr, uint32_t(0)); });
(void)({ const Value t231918 = x_91441; ({ const Value t231919[] = {c2_91449, y_91450, Value((R3_91445 * 0.84)), Value(u_91453), Value((u_91453 + 0.42))}; invoke(t231918, NM(158), SITE(148169), t231919, uint32_t(5)); }); });
(void)({ const Value t231920 = x_91441; ({ const Value t231921[] = {c2_91449, y_91450, Value((R3_91445 * 0.5)), Value((u_91453 + 0.36)), Value((u_91453 + 0.06)), Value(true)}; invoke(t231920, NM(158), SITE(148170), t231921, uint32_t(6)); }); });
(void)({ const Value t231922 = x_91441; invoke(t231922, NM(146), SITE(148171), nullptr, uint32_t(0)); });
(void)({ const Value t231923 = x_91441; invoke(t231923, NM(143), SITE(148172), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_91446)) {
{
(void)({ const Value t231924 = x_91441; invoke(t231924, NM(141), SITE(148173), nullptr, uint32_t(0)); });
(void)({ const Value t231925 = x_91441; ({ const Value t231926[] = {c2_91449, y_91450, Value((R3_91445 * 0.84)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231925, NM(158), SITE(148174), t231926, uint32_t(5)); }); });
(void)({ const Value t231927 = glue({TX(13715), Value((0.3 * num(blur3_91446))), TX(76)}); set(x_91441, NM(49), t231927, SITE(148175)); t231927; });
(void)({ const Value t231928 = x_91441; invoke(t231928, NM(143), SITE(148176), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231929 = glue({TX(13716), Value((1.0 - (0.8 * num(blur3_91446)))), TX(76)}); set(x_91441, NM(140), t231929, SITE(148177)); t231929; });
(void)({ const double t231930 = Jmax(1.4, (0.035 * num(k_91442))); set(x_91441, NM(144), Value(t231930), SITE(148178)); t231930; });
(void)({ const Value t231931 = x_91441; invoke(t231931, NM(141), SITE(148179), nullptr, uint32_t(0)); });
(void)({ const Value t231932 = x_91441; ({ const Value t231933[] = {c2_91449, y_91450, Value((R3_91445 * 0.93)), Value((a0_91447 - 0.13)), Value((a0_91447 + 0.13))}; invoke(t231932, NM(158), SITE(148180), t231933, uint32_t(5)); }); });
(void)({ const Value t231934 = x_91441; invoke(t231934, NM(145), SITE(148181), nullptr, uint32_t(0)); });
(void)({ const Value t231935 = x_91441; invoke(t231935, NM(141), SITE(148182), nullptr, uint32_t(0)); });
(void)({ const Value t231936 = x_91441; ({ const Value t231937[] = {c2_91449, y_91450, Value((R3_91445 * 0.5)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231936, NM(158), SITE(148183), t231937, uint32_t(5)); }); });
(void)({ const Value t231938 = TX(2543); set(x_91441, NM(49), t231938, SITE(148184)); t231938; });
(void)({ const Value t231939 = x_91441; invoke(t231939, NM(143), SITE(148185), nullptr, uint32_t(0)); });
if (less(get(self, NM(288), SITE(148186)), Value(0.04), 1)) {
{
(void)({ const Value t231940 = glue({TX(75), Value(double(i32((200.0 + (55.0 * num(get(self, NM(288), SITE(148187)))))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (90.0 * num(get(self, NM(288), SITE(148188)))))) | i32(0.0))), TX(13717), Value((0.85 * num(get(self, NM(288), SITE(148189))))), TX(76)}); set(x_91441, NM(49), t231940, SITE(148190)); t231940; });
(void)({ const Value t231941 = x_91441; invoke(t231941, NM(141), SITE(148191), nullptr, uint32_t(0)); });
(void)({ const Value t231942 = x_91441; ({ const Value t231943[] = {c2_91449, y_91450, Value((R3_91445 * 0.46)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231942, NM(158), SITE(148192), t231943, uint32_t(5)); }); });
(void)({ const Value t231944 = x_91441; invoke(t231944, NM(143), SITE(148193), nullptr, uint32_t(0)); });
}
}
{ double n3_91454 = 0.0;
for (; (n3_91454 < 8.0); (n3_91454 = (n3_91454 + 1.0))) {
{
double u_91455 = (({ double t231946 = n3_91454; (t231946 * G.TAU64_4219); }) / 8.0);
(void)({ const Value t231947 = TX(13718); set(x_91441, NM(49), t231947, SITE(148194)); t231947; });
(void)({ const Value t231948 = x_91441; invoke(t231948, NM(141), SITE(148195), nullptr, uint32_t(0)); });
(void)({ const Value t231949 = x_91441; ({ const Value t231950[] = {add(c2_91449, Value(((std::cos(u_91455) * R3_91445) * 0.34))), add(y_91450, Value(((std::sin(u_91455) * R3_91445) * 0.34))), Value((R3_91445 * 0.09)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231949, NM(158), SITE(148196), t231950, uint32_t(5)); }); });
(void)({ const Value t231951 = x_91441; invoke(t231951, NM(143), SITE(148197), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231952 = x_91441; invoke(t231952, NM(141), SITE(148198), nullptr, uint32_t(0)); });
(void)({ const Value t231953 = x_91441; ({ const Value t231954[] = {c2_91449, y_91450, Value((R3_91445 * 0.13)), Value(0.0), Value(G.TAU64_4219)}; invoke(t231953, NM(158), SITE(148199), t231954, uint32_t(5)); }); });
(void)({ const Value t231955 = TX(2541); set(x_91441, NM(49), t231955, SITE(148200)); t231955; });
(void)({ const Value t231956 = x_91441; invoke(t231956, NM(143), SITE(148201), nullptr, uint32_t(0)); });
(void)({ const Value t231957 = G.INK8_4221; set(x_91441, NM(140), t231957, SITE(148202)); t231957; });
(void)({ const double t231958 = 0.8; set(x_91441, NM(144), Value(t231958), SITE(148203)); t231958; });
(void)({ const Value t231959 = x_91441; invoke(t231959, NM(145), SITE(148204), nullptr, uint32_t(0)); });
(void)({ const Value t231960 = x_91441; invoke(t231960, NM(61), SITE(148205), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 141668
Value w16319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t233859 = false; set(self, NM(81), Value(t233859), SITE(149938)); t233859; });
(void)({ const double t233860 = 0.0; set(self, NM(76), Value(t233860), SITE(149939)); t233860; });
(void)({ const Value t233861 = null; set(self, NM(1181), t233861, SITE(149940)); t233861; });
(void)({ const double t233862 = 0.0; set(self, NM(2414), Value(t233862), SITE(149941)); t233862; });
(void)({ const double t233863 = 0.0; set(self, NM(835), Value(t233863), SITE(149942)); t233863; });
(void)({ const double t233864 = 0.0; set(self, NM(104), Value(t233864), SITE(149943)); t233864; });
return self;
}
// three 142018
Value w16348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(162), SITE(150396)), NM(2268), SITE(150397))) && !truthy(get(self, NM(3333), SITE(150398)))));
}
// X 142424
Value w16394(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_92527 = c.fn->held_()[0]; const double half5_92532 = num(c.fn->held_()[1]); const Value k_92529 = c.fn->held_()[2];  Value m4_92537 = c[0]; 
return add(px3_92527, Value((({ Value t235093 = add(Value(half5_92532), m4_92537); (num(t235093) - num(get(self, NM(1716), SITE(151537)))); }) * num(k_92529))));
}
// function 144148
Value w16564(const Call& c) { (void)c;     Value x_92958 = c[0]; Value y_92959 = c[1]; 
return Value((num(x_92958) - num(y_92959)));
}
// tellsOf 144281
Value w16600(const Call& c) { (void)c;     Value car3_93021 = c[0]; 
return ({ const Value t236258 = ({ const Value t236256 = get(car3_93021, NM(1838), SITE(152428)); ({ const Value t236257[] = {Value(function(w16601, "", 1, {car3_93021}, 2))}; invoke(t236256, NM(4), SITE(152429), t236257, uint32_t(1)); }); }); ({ const Value t236259[] = {Value(function(w16602, "", 1, {}, 2))}; invoke(t236258, NM(41), SITE(152430), t236259, uint32_t(1)); }); });
}
// title 144662
Value w16639(const Call& c) { (void)c;      
return TX(13922);
}
// ok 144687
Value w16706(const Call& c) { (void)c;      
return Value(true);
}
// cash 144801
Value w16713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93136 = c[0]; Value v_93137 = c[1]; 
return ({ const Value t236477[] = {Value((less(v_93137, Value(0.0), 2) || less(get(s2_93136, NM(864), SITE(152613)), v_93137, 3))), TX(2987)}; call(G.need2_4493, undefined, t236477, uint32_t(2)); });
}
// tyres 145057
Value w16752(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93248 = c[0]; Value id_93249 = c[1]; Value kind3_93250 = c[2]; 
(void)({ const Value t236915[] = {s2_93248}; call(G.free2_4494, undefined, t236915, uint32_t(1)); });
Value c2_93251 = ({ const Value t236916[] = {s2_93248, id_93249}; call(G.own7_4430, undefined, t236916, uint32_t(2)); }); Value t_93252 = element(G.TYRES2_4358, kind3_93250); Value p_93253 = ({ const Value t236917[] = {get(c2_93251, NM(92), SITE(152934)), kind3_93250, get(get(c2_93251, NM(511), SITE(152935)), NM(271), SITE(152936))}; call(G.tyrePrice_4499, undefined, t236917, uint32_t(3)); });
(void)({ const Value t236918[] = {({ const Value t236922 = c2_93251; !truthy(t236922) ? t236922 : ({ const Value t236920 = ({ const Value t236919[] = {get(c2_93251, NM(92), SITE(152937))}; call(G.kindsFor_4359, undefined, t236919, uint32_t(1)); }); ({ const Value t236921[] = {kind3_93250}; invoke(t236920, NM(249), SITE(152938), t236921, uint32_t(1)); }); }); }), TX(14029)}; call(G.need2_4493, undefined, t236918, uint32_t(2)); });
(void)({ const Value t236923[] = {s2_93248, p_93253}; call(G.cash_4496, undefined, t236923, uint32_t(2)); });
(void)f4660(s2_93248, Value((-num(p_93253))), TX(2887));
if (less(get(get(c2_93251, NM(1664), SITE(152939)), NM(37), SITE(152940)), Value(12.0), 1)) {
(void)({ const Value t236927 = ({ const Value t236925 = ({ Arr* t236924 = array(2); spread(t236924, get(c2_93251, NM(849), SITE(152941))); t236924->push(get(c2_93251, NM(1664), SITE(152942))); Value{t236924}; }); ({ const Value t236926[] = {Value((-2.0))}; invoke(t236925, NM(197), SITE(152943), t236926, uint32_t(1)); }); }); set(c2_93251, NM(849), t236927, SITE(152944)); t236927; });
}
(void)({ const Value t236928 = made(SHAPE(714), {kind3_93250, Value(100.0)}); set(c2_93251, NM(1664), t236928, SITE(152945)); t236928; });
return undefined;
}
// winter 145568
Value w16799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93400 = c[0]; Value k_93401 = c[1]; 
(void)({ const Value t237620[] = {({ const Value t237621 = get(s2_93400, NM(459), SITE(153472)); !truthy(t237621) ? t237621 : Value(!truthy(get(s2_93400, NM(1935), SITE(153473)))); }), TX(14167)}; call(G.need2_4493, undefined, t237620, uint32_t(2)); });
(void)f4826(s2_93400, k_93401);
return undefined;
}
// function 146769
Value w16949(const Call& c) { (void)c;   const Value c2_93666 = c.fn->held_()[0];  Value f3_93702 = c[0]; 
return Value(!equal(f3_93702, get(c2_93666, NM(1848), SITE(154675))));
}
// diary 146818
Value w16994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93776 = c[0]; 
return made(SHAPE(2386), {TX(3397), TX(3399), TX(26), G.SCREENS_4553, get(s2_93776, NM(1936), SITE(154981)), Value(array())});
}
// function 146865
Value w17009(const Call& c) { (void)c;   const Value S37_93800 = c.fn->held_()[0];  Value k_93804 = c[0]; 
return listed({k_93804, element(get(S37_93800, NM(2217), SITE(155063)), k_93804)});
}
// function 149151
Value w17278(const Call& c) { (void)c;     Value c2_94448 = c[0]; 
return ({ const Value t240820 = c2_94448; ({ const Value t240821[] = {TX(3687), Value(function(w17279, "", 1, {c2_94448}, 2))}; invoke(t240820, NM(2107), SITE(156733), t240821, uint32_t(2)); }); });
}
// at 149479
Value w17338(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94624 = c.fn->held_()[0]; const Value t0_94626 = c.fn->held_()[1]; const Value x_94625 = c.fn->held_()[2];  Value t_94627 = c[0]; 
return made(SHAPE(2416), {({ const Value t241186 = w_94624; ({ const Value t241187[] = {t_94627}; invoke(t241186, NM(6), SITE(157062), t241187, uint32_t(1)); }); }), made(SHAPE(2417), {Value(less(t_94627, t0_94626, 0)), ({ const Value t241188[] = {t_94627, t0_94626, add(t0_94626, Value(2.4))}; call(G.on4_4637, undefined, t241188, uint32_t(3)); })}), (truthy(({ const Value t241189[] = {t_94627, t0_94626, add(t0_94626, Value(2.4))}; call(G.on4_4637, undefined, t241189, uint32_t(3)); })) ? listed({Value(function(w17339, "", 1, {x_94625, t_94627}, 2))}) : Value(array()))});
}
// function 149497
Value w17346(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94639 = c[0]; 
const Value t241224 = c2_94639; needObject(t241224); Value P14_94640 = get(t241224, NM(614), SITE(157086)); Value w_94641 = ({ const Value t241225[] = {TX(2731), get(P14_94640, NM(426), SITE(157087))}; construct(G.Way2_4614, t241225, uint32_t(2)); });
(void)({ const Value t241248 = ({ const Value t241246 = ({ const Value t241244 = ({ const Value t241242 = ({ const Value t241240 = ({ const Value t241238 = ({ const Value t241236 = ({ const Value t241234 = ({ const Value t241232 = ({ const Value t241230 = ({ const Value t241228 = ({ const Value t241226 = w_94641; ({ const Value t241227[] = {Value((-1.0))}; invoke(t241226, NM(625), SITE(157088), t241227, uint32_t(1)); }); }); ({ const Value t241229[] = {TX(173), Value(1.6)}; invoke(t241228, NM(902), SITE(157089), t241229, uint32_t(2)); }); }); ({ const Value t241231[] = {Value(1.0)}; invoke(t241230, NM(625), SITE(157090), t241231, uint32_t(1)); }); }); ({ const Value t241233[] = {TX(978), Value(1.2)}; invoke(t241232, NM(902), SITE(157091), t241233, uint32_t(2)); }); }); ({ const Value t241235[] = {Value((num(get(P14_94640, NM(110), SITE(157092))) - 0.8)), Value(1.0)}; invoke(t241234, NM(898), SITE(157093), t241235, uint32_t(2)); }); }); ({ const Value t241237[] = {Value(1.0)}; invoke(t241236, NM(625), SITE(157094), t241237, uint32_t(1)); }); }); ({ const Value t241239[] = {TX(778), Value(1.8)}; invoke(t241238, NM(902), SITE(157095), t241239, uint32_t(2)); }); }); ({ const Value t241241[] = {TX(916), Value(1.4)}; invoke(t241240, NM(902), SITE(157096), t241241, uint32_t(2)); }); }); ({ const Value t241243[] = {TX(978), Value(1.2)}; invoke(t241242, NM(902), SITE(157097), t241243, uint32_t(2)); }); }); ({ const Value t241245[] = {TX(782), Value(1.6)}; invoke(t241244, NM(902), SITE(157098), t241245, uint32_t(2)); }); }); ({ const Value t241247[] = {get(P14_94640, NM(426), SITE(157099)), Value(1.0)}; invoke(t241246, NM(898), SITE(157100), t241247, uint32_t(2)); }); }); invoke(t241248, NM(65), SITE(157101), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94641, NM(104), SITE(157102)), listed({listed({Value((num(get(w_94641, NM(104), SITE(157103))) - 5.6)), TX(2731), TX(14822)})}), Value(array()), Value(function(w17347, "at", 1, {w_94641}, 2))});
}
// function 150090
Value w17452(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94766 = c.fn->held_()[0];  Value p_94781 = c[0]; 
(void)({ const Value t241657 = p_94781; ({ const Value t241658[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1438), G.INK12_4702, Value(0.01)}; invoke(t241657, NM(108), SITE(157423), t241658, uint32_t(7)); }); });
(void)({ const Value t241659 = p_94781; ({ const Value t241660[] = {Value(toStr(get(get(c2_94766, NM(64), SITE(157424)), NM(1676), SITE(157425)))), Value(0.35), Value(0.1), Value(0.2), TX(14858), TX(34), Value(600.0)}; invoke(t241659, NM(104), SITE(157426), t241660, uint32_t(7)); }); });
return undefined;
}
// function 150140
Value w17464(const Call& c) { (void)c;   const Value r_94815 = c.fn->held_()[0];  Value p2_94819 = c[0]; 
return ({ const Value t241745 = p2_94819; ({ const Value t241746[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t241748 = listed({TX(14867), TX(14868), TX(14864)}); element(t241748, double(i32((num(({ const Value t241747[] = {Value(2.0)}; call(r_94815, undefined, t241747, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t241745, NM(599), SITE(157522), t241746, uint32_t(6)); }); });
}
// S18 150183
Value w17470(const Call& c) { Globals& G = *now_; (void)c;     Value t_94836 = c[0]; Value a2_94837 = c[1]; Value b_94838 = c[2]; 
return ({ const Value t241782[] = {Value(({ double t241783 = (num(t_94836) - num(a2_94837)); (t241783 / (num(b_94838) - num(a2_94837))); }))}; call(G.ease16_4722, undefined, t241782, uint32_t(1)); });
}
// function 150986
Value w17554(const Call& c) { (void)c;     Value q2_95042 = c[0]; 
return Value((equal(element(q2_95042, 2.0), TX(2594)) || equal(element(q2_95042, 2.0), TX(3829))));
}
// function 151156
Value w17613(const Call& c) { (void)c;   Box* s2_95171 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_95171->v = Value(Jmod((num(s2_95171->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// truth 151698
Value w17704(const Call& c) { Globals& G = *now_; (void)c;     Value d_95438 = c[0]; 
return made(SHAPE(2447), {TX(15100), listed({({ Obj* t243570 = object(6); copyInto(t243570, d_95438); t243570->put(NM(398), TX(2185)); t243570->put(NM(909), TX(3112)); t243570->put(NM(82), Value(18.2)); t243570->put(NM(468), Value(0.0)); t243570->put(NM(869), Value(function(w17705, "play", 1, {d_95438}, 2))); Value{t243570}; }), ({ Value t243575 = made(SHAPE(849), {({ Obj* t243571 = object(6); copyInto(t243571, d_95438); t243571->put(NM(398), TX(15056)); t243571->put(NM(92), Value(5.0)); t243571->put(NM(1002), Value(1.0)); t243571->put(NM(82), Value(15.0)); t243571->put(NM(869), G.corner3_6359); Value{t243571}; }), ({ Obj* t243572 = object(5); copyInto(t243572, d_95438); t243572->put(NM(398), TX(15070)); t243572->put(NM(92), Value(19.0)); t243572->put(NM(82), Value(2.0)); t243572->put(NM(869), G.ditched_6362); Value{t243572}; }), ({ Obj* t243573 = object(5); copyInto(t243573, d_95438); t243573->put(NM(398), TX(3111)); t243573->put(NM(92), Value(19.0)); t243573->put(NM(82), Value(15.0)); t243573->put(NM(869), G.landed_6360); Value{t243573}; }), ({ Obj* t243574 = object(6); copyInto(t243574, d_95438); t243574->put(NM(398), TX(6728)); t243574->put(NM(92), Value(1.0)); t243574->put(NM(1002), Value(0.0)); t243574->put(NM(82), Value(20.0)); t243574->put(NM(869), G.caught_6361); Value{t243574}; })}); element(t243575, get(d_95438, NM(117), SITE(158689))); }), ({ Obj* t243576 = object(6); copyInto(t243576, d_95438); t243576->put(NM(398), TX(2185)); t243576->put(NM(909), TX(3112)); t243576->put(NM(82), Value(18.3)); t243576->put(NM(468), Value(0.0)); t243576->put(NM(869), Value(function(w17706, "play", 1, {d_95438}, 2))); Value{t243576}; })})});
}
// function 152317
Value w17746(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95550 = c.fn->held_()[0]; const Value col_95553 = c.fn->held_()[1]; const Value to_95551 = c.fn->held_()[2]; const Value y_95552 = c.fn->held_()[3];  Value p_95554 = c[0]; 
double hx7_95555 = (num(({ Value t243763 = get(m3_95550, NM(0), SITE(158794)); add(t243763, Value(({ Value t243762 = ({ Value t243760 = element(get(get(m3_95550, NM(614), SITE(158795)), NM(69), SITE(158796)), 0.0); add(t243760, Value((std::sin(((num(get(get(m3_95550, NM(614), SITE(158797)), NM(620), SITE(158798))) * 0.6) + 0.04)) * 0.52))); }); (num(t243762) * num(({ const Value t243761 = get(m3_95550, NM(117), SITE(158799)); truthy(t243761) ? t243761 : Value(1.0); }))); }))); })) - 0.02); double hy2_95556 = (num(({ double t243766 = ({ double t243765 = (num(({ const Value t243764 = get(m3_95550, NM(615), SITE(158800)); truthy(t243764) ? t243764 : Value(0.9); })) - 0.02); (t243765 + (std::cos(((num(get(get(m3_95550, NM(614), SITE(158801)), NM(620), SITE(158802))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t243766), element(get(get(m3_95550, NM(614), SITE(158803)), NM(69), SITE(158804)), 1.0)); })) - 0.09); Value X_95557 = get(p_95554, NM(0), SITE(158805));
for (Walk t243767(listed({listed({G.INK3_1331, Value(0.028)}), listed({col_95553, Value(0.016)})})); t243767.next();) { const Value t243768 = listOf(t243767.now()); Value c2_95558 = element(t243768, 0.0); Value w_95559 = element(t243768, 1.0);
{
(void)({ const Value t243769 = c2_95558; set(X_95557, NM(140), t243769, SITE(158806)); t243769; });
(void)({ const Value t243772 = ({ const Value t243770 = p_95554; ({ const Value t243771[] = {w_95559}; invoke(t243770, NM(30), SITE(158807), t243771, uint32_t(1)); }); }); set(X_95557, NM(144), t243772, SITE(158808)); t243772; });
(void)({ const Value t243773 = X_95557; invoke(t243773, NM(141), SITE(158809), nullptr, uint32_t(0)); });
(void)({ const Value t243774 = X_95557; ({ const Value t243775[] = {Value(hx7_95555), Value(hy2_95556)}; invoke(t243774, NM(148), SITE(158810), t243775, uint32_t(2)); }); });
(void)({ const Value t243776 = X_95557; ({ const Value t243777[] = {Value((hx7_95555 - 0.1)), Value(0.25), Value((num(get(m3_95550, NM(0), SITE(158811))) - 0.15)), Value(0.02), Value((num(get(m3_95550, NM(0), SITE(158812))) - 0.7)), Value(0.012)}; invoke(t243776, NM(340), SITE(158813), t243777, uint32_t(6)); }); });
(void)({ const Value t243778 = X_95557; ({ const Value t243779[] = {Value((num(get(m3_95550, NM(0), SITE(158814))) - 1.4)), Value(0.0), add(to_95551, Value(0.5)), Value(0.02), to_95551, y_95552}; invoke(t243778, NM(340), SITE(158815), t243779, uint32_t(6)); }); });
(void)({ const Value t243780 = X_95557; invoke(t243780, NM(145), SITE(158816), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nuts 152476
Value w17750(const Call& c) { Globals& G = *now_; (void)c;     Value p_95568 = c[0]; Value x_95569 = c[1]; Value y_95570 = c[2]; Value t_95571 = c[3]; Value t243784 = c[4]; if (t243784.undef()) t243784 = Value(0.054); Value r_95572 = t243784; Value one7_95573 = c[5]; 
if (truthy(one7_95573)) {
{
if (less(t_95571, Value(0.8), 0)) {
(void)({ const Value t243785 = p_95568; ({ const Value t243786[] = {x_95569, y_95570, Value(0.02), TX(3501), Value(0.8)}; invoke(t243785, NM(94), SITE(158817), t243786, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_95574 = 0.0;
for (; (n3_95574 < 5.0); (n3_95574 = (n3_95574 + 1.0))) {
if (less(t_95571, Value(({ double t243788 = (n3_95574 + 1.0); (t243788 * G.NUT_4833); })), 0)) {
{
double a2_95575 = ((({ double t243789 = n3_95574; (t243789 * num(G.TAU75_4830)); }) / 5.0) + 0.3);
(void)({ const Value t243790 = p_95568; ({ const Value t243791[] = {add(x_95569, Value((std::cos(a2_95575) * num(r_95572)))), add(y_95570, Value((std::sin(a2_95575) * num(r_95572)))), Value(0.012), TX(3501), Value(0.6)}; invoke(t243790, NM(94), SITE(158818), t243791, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 153250
Value w17799(const Call& c) { (void)c;   const Value x_95684 = c.fn->held_()[0];  Value p_95690 = c[0]; 
return ({ const Value t243973 = p_95690; ({ const Value t243974[] = {Value((num(x_95684) - 0.5)), Value(0.0), Value(function(w17800, "", 1, {}, 2))}; invoke(t243973, NM(410), SITE(158958), t243974, uint32_t(3)); }); });
}
// function 153405
Value w17848(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95824 = c.fn->held_()[0];  Value p2_95829 = c[0]; 
return ({ const Value t244324[] = {p2_95829, made(SHAPE(2407), {t_95824, Value((less(t_95824, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1389, undefined, t244324, uint32_t(2)); });
}
// function 153547
Value w17897(const Call& c) { (void)c;      
return Value(1.0);
}
// card 155192
Value w18143(const Call& c) { (void)c;     Value p_96637 = c[0]; Value x_96638 = c[1]; Value y_96639 = c[2]; Value w_96640 = c[3]; Value l_96641 = c[4]; Value t247030 = c[5]; if (t247030.undef()) t247030 = Value(0.0); Value tilt2_96642 = t247030; 
return ({ const Value t247031 = p_96637; ({ const Value t247032[] = {x_96638, y_96639, Value(function(w18144, "", 1, {w_96640, l_96641}, 2)), tilt2_96642}; invoke(t247031, NM(410), SITE(161851), t247032, uint32_t(4)); }); });
}
// dataOf 155404
Value w18189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96741 = c[0]; Value l_96742 = c[1]; Value coat3_96743 = c[2]; Value froms_96744 = c[3]; 
return made(SHAPE(2526), {get(l_96742, NM(1), SITE(161963)), get(get(l_96742, NM(910), SITE(161964)), NM(92), SITE(161965)), ({ const Value t247181[] = {get(l_96742, NM(910), SITE(161966))}; call(coat3_96743, undefined, t247181, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t247182 = froms_96744; ({ const Value t247183[] = {get(l_96742, NM(80), SITE(161967))}; invoke(t247182, NM(334), SITE(161968), t247183, uint32_t(1)); }); })))), ({ const Value t247184[] = {get(l_96742, NM(910), SITE(161969))}; call(G.marks4_4919, undefined, t247184, uint32_t(1)); }), get(s2_96741, NM(1826), SITE(161970)), ({ double t247185 = ((num(get(s2_96741, NM(374), SITE(161971))) - 1.0) * 20.0); add(Value(t247185), get(s2_96741, NM(1826), SITE(161972))); })});
}
// function 155532
Value w18201(const Call& c) { (void)c;     Value p3_96782 = c[0]; 
(void)({ const Value t247269 = p3_96782; ({ const Value t247270[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(204), Value(0.022)}; invoke(t247269, NM(223), SITE(162018), t247270, uint32_t(3)); }); });
(void)({ const Value t247271 = p3_96782; ({ const Value t247272[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3596), Value(0.0)}; invoke(t247271, NM(584), SITE(162019), t247272, uint32_t(3)); }); });
return undefined;
}
// function 156684
Value w18368(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_97382 = c[0]; 
return Value(({ Value t248862 = element(q2_97382, 0.0); less(t248862, get(self, NM(104), SITE(163020)), 3); }));
}
// box10 156951
Value f18395(Value a2_97500, Value b_97501, Value c3_97502, Value d_97503, Value col_97504, Value x_97482) { Globals& G = *now_; 
(void)({ const Value t249280 = col_97504; set(x_97482, NM(49), t249280, SITE(163478)); t249280; });
(void)({ const Value t249281 = x_97482; ({ const Value t249282[] = {a2_97500, b_97501, c3_97502, d_97503}; invoke(t249281, NM(243), SITE(163479), t249282, uint32_t(4)); }); });
(void)({ const Value t249283 = G.INK18_5023; set(x_97482, NM(140), t249283, SITE(163480)); t249283; });
(void)({ const double t249284 = 1.0; set(x_97482, NM(144), Value(t249284), SITE(163481)); t249284; });
(void)({ const Value t249285 = x_97482; ({ const Value t249286[] = {a2_97500, b_97501, c3_97502, d_97503}; invoke(t249285, NM(338), SITE(163482), t249286, uint32_t(4)); }); });
return undefined;
}
// live 158855
Value w18658(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98593 = c.fn->held_()[0]; const double a2_98597 = num(c.fn->held_()[1]); const Value b_98598 = c.fn->held_()[2]; const Value la_98594 = c.fn->held_()[3];  Value p_98604 = c[0]; Value t_98605 = c[1]; 
(void)({ const Value t251898[] = {p_98604, get(q2_98593, NM(825), SITE(165166)), Value(a2_98597)}; call(G.auto_5109, undefined, t251898, uint32_t(3)); });
(void)({ const Value t251899[] = {p_98604, get(q2_98593, NM(3059), SITE(165167)), b_98598}; call(G.auto_5109, undefined, t251899, uint32_t(3)); });
double u_98606 = (less(t_98605, Value(3.2), 0) ? (-1.0) : (less(t_98605, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_98605, Value(1.8), 0)) {
(void)({ const Value t251900[] = {p_98604, t_98605, get(q2_98593, NM(1), SITE(165168)), listed({listed({Value(0.0), add(la_98594, Value(2.9))}), listed({Value(1.8), add(la_98594, Value(1.7))})})}; call(G.walk3_5106, undefined, t251900, uint32_t(4)); });
} else {
(void)({ const Value t251901[] = {p_98604, add(la_98594, Value(1.7)), get(q2_98593, NM(1), SITE(165169)), ({ Obj* t251902 = object(4); t251902->put(NM(104), t_98605); t251902->put(NM(96), Value(u_98606)); t251902->put(NM(95), (less(t_98605, Value(4.6), 0) ? TX(752) : TX(459))); copyInto(t251902, (less(t_98605, Value(4.6), 1) ? made(SHAPE(840), {made(SHAPE(889), {listed({({ const Value t251903[] = {Value(0.1), Value(0.52), ({ const Value t251904[] = {t_98605, Value(4.6), Value(5.0)}; call(G.st3_5052, undefined, t251904, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251903, uint32_t(3)); }), ({ const Value t251905[] = {Value((-0.4)), Value((-0.02)), ({ const Value t251906[] = {t_98605, Value(4.6), Value(5.0)}; call(G.st3_5052, undefined, t251906, uint32_t(3)); })}; call(G.mix38_5097, undefined, t251905, uint32_t(3)); })})})}) : Value(0.0))); Value{t251902}; })}; call(G.man2_5105, undefined, t251901, uint32_t(4)); });
}
return undefined;
}
// cousin 159360
Value w18741(const Call& c) { (void)c;     Value q2_98819 = c[0]; 
return made(SHAPE(2575), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4148), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4267), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4267), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4153), Value((-5.0)), Value(0.5)})}), Value(function(w18742, "back", 3, {}, 2)), Value(function(w18745, "live", 2, {}, 2))});
}
// function 159525
Value w18767(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98884 = c.fn->held_()[0];  Value p2_98886 = c[0]; 
double a2_98887 = ({ double t252780 = (0.16 * num(({ const Value t252779[] = {Value((num(t_98884) * 5.0))}; call(G.sin9_5100, undefined, t252779, uint32_t(1)); }))); (t252780 * (less(t_98884, Value(7.0), 0) ? std::exp(((-(num(t_98884) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t252781 = p2_98886; ({ const Value t252782[] = {Value(0.0), Value(0.0), Value(function(w18768, "", 1, {}, 2)), Value(a2_98887)}; invoke(t252781, NM(410), SITE(165488), t252782, uint32_t(4)); }); });
return undefined;
}
// now 159637
Value w18789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_98935 = get(get(self, NM(405), SITE(165559)), NM(65), SITE(165560)); Value u_98936 = ({ const Value t252920[] = {Value(((num(get(self, NM(104), SITE(165561))) - num(e_98935)) + 0.5))}; call(G.clamp50_5096, undefined, t252920, uint32_t(1)); });
return (({ Value t252922 = get(self, NM(104), SITE(165563)); less(t252922, Value((num(e_98935) - 0.5)), 0); }) ? get(self, NM(104), SITE(165562)) : Value(({ Value t252921 = add(Value((num(e_98935) - 0.5)), u_98936); (num(t252921) - ((num(u_98936) * num(u_98936)) / 2.0)); })));
}
// function 159765
Value w18818(const Call& c) { (void)c;     Value r_99000 = c[0]; 
return (truthy(get(r_99000, NM(1196), SITE(165759))) ? ({ const Value t253099 = r_99000; invoke(t253099, NM(1197), SITE(165758), nullptr, uint32_t(0)); }) : null);
}
// done 160029
Value w18854(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_99049 = c.fn->held_()[0]; const Value extra2_99053 = c.fn->held_()[1];  Value r_99056 = c[0]; 
Value was_99057 = get(self, NM(64), SITE(166126));
(void)({ const Value t253451 = ({ const Value t253449[] = {get(self, NM(64), SITE(166127)), TX(4203), get(c2_99049, NM(391), SITE(166128)), ({ Obj* t253450 = object(2); copyInto(t253450, r_99056); copyInto(t253450, extra2_99053); Value{t253450}; })}; call(G.act2_6267, undefined, t253449, uint32_t(4)); }); set(self, NM(64), t253451, SITE(166129)); t253451; });
(void)({ const Value t253452 = self; ({ const Value t253453[] = {was_99057}; invoke(t253452, NM(2015), SITE(166130), t253453, uint32_t(1)); }); });
(void)({ const Value t253454 = self; ({ const Value t253455[] = {TX(4203), was_99057, get(self, NM(64), SITE(166131))}; invoke(t253454, NM(1106), SITE(166132), t253455, uint32_t(3)); }); });
(void)({ const Value t253456 = self; invoke(t253456, NM(54), SITE(166133), nullptr, uint32_t(0)); });
return undefined;
}
// function 160135
Value w18874(const Call& c) { (void)c;     Value c2_99104 = c[0]; 
return Value(!truthy(get(c2_99104, NM(1855), SITE(166403))));
}
// function 160307
Value w18961(const Call& c) { (void)c;   const Value main_99298 = c.fn->held_()[0];  Value c2_99300 = c[0]; 
return Value(!equal(c2_99300, main_99298));
}
// function 160315
Value w18968(const Call& c) { Globals& G = *now_; (void)c;     Value r_99309 = c[0]; 
return glue({TX(16194), (truthy(element(r_99309, 3.0)) ? TX(623) : TX(26)), TX(16206), element(r_99309, 0.0), TX(4435), ({ const Value t254241[] = {element(r_99309, 1.0)}; call(G.h3_5140, undefined, t254241, uint32_t(1)); }), TX(4435), element(r_99309, 2.0), TX(4438)});
}
// function 161668
Value w19157(const Call& c) { (void)c;     Value q2_99520 = c[0]; 
return Value(equal(element(q2_99520, 0.0), TX(16434)));
}
// function 161804
Value w19227(const Call& c) { Globals& G = *now_; (void)c;     Value i_99604 = c[0]; 
(void)({ Value t255710 = ({ const Value t255707 = G.shEl_5307; ({ const Value t255708[] = {glue({TX(13509), get(get(i_99604, NM(2256), SITE(168386)), NM(64), SITE(168387)), TX(13510)})}; invoke(t255707, NM(2264), SITE(168388), t255708, uint32_t(1)); }); }); ({ const Value t255709 = (equal(get(get(i_99604, NM(2256), SITE(168384)), NM(64), SITE(168385)), TX(17)) ? ({ const Value t255698 = G.U_107; ({ const Value t255699[] = {TX(4724), Value(num(get(i_99604, NM(475), SITE(168374)))), Value(1.0)}; invoke(t255698, NM(64), SITE(168375), t255699, uint32_t(3)); }); }) : (equal(get(get(i_99604, NM(2256), SITE(168382)), NM(64), SITE(168383)), TX(16450)) ? glue({Value(std::floor(num(get(i_99604, NM(475), SITE(168376))))), TX(103), ({ const Value t255700 = Value(toStr(Value(std::floor(((Jmod(num(get(i_99604, NM(475), SITE(168377))), 1.0) * 60.0) + 0.01))))); ({ const Value t255701[] = {Value(2.0), TX(33)}; invoke(t255700, NM(967), SITE(168378), t255701, uint32_t(2)); }); })}) : (equal(get(get(i_99604, NM(2256), SITE(168380)), NM(64), SITE(168381)), TX(16461)) ? ({ const Value t255702 = G.U_107; ({ const Value t255703[] = {TX(4737), Value((108.0 * Jpow(num(({ const Value t255704[] = {i_99604}; call(G.worth2_5345, undefined, t255704, uint32_t(1)); })), 1.4)))}; invoke(t255702, NM(64), SITE(168379), t255703, uint32_t(2)); }); }) : (truthy(({ const Value t255706[] = {i_99604}; call(G.worth2_5345, undefined, t255706, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t255705[] = {i_99604}; call(G.worth2_5345, undefined, t255705, uint32_t(1)); })) * 100.0))), TX(4454)) : TX(3020))))); set(t255710, NM(2205), t255709, SITE(168389)); t255709; }); });
return undefined;
}
// function 162373
Value w19326(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256170[] = {Value(true)}; call(G.horn2_5244, undefined, t256170, uint32_t(1)); });
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w84, "leafwork.js:28 function"},
{(const void*)w105, "germanykit.js:17 dim"},
{(const void*)f216, "alpsview.js:168 fronts"}, {(const void*)w216, "alpsview.js:168 fronts"},
{(const void*)f219, "alpsview.js:179 H6"},
{(const void*)w290, "road.js:125 function"},
{(const void*)w316, "road.js:155 function"},
{(const void*)f359, "road.js:49 drawn"},
{(const void*)f419, "roadfine.js:18 wheel"},
{(const void*)f430, "roadfine.js:66 lower2"},
{(const void*)f446, "roadcars.js:105 dot3"},
{(const void*)f485, "lampmap.js:16 at14"},
{(const void*)w648, "fauna.js:232 function"},
{(const void*)w743, "stationroom.js:89 function"},
{(const void*)w835, "restplace.js:61 function"},
{(const void*)g860, "stationlocal.js:55 function"}, {(const void*)w860, "stationlocal.js:55 function"},
{(const void*)g868, "stationlocal.js:59 function"}, {(const void*)w868, "stationlocal.js:59 function"},
{(const void*)g952, "stationlocal.js:113 function"}, {(const void*)w952, "stationlocal.js:113 function"},
{(const void*)g1057, "stationwild.js:17 function"}, {(const void*)w1057, "stationwild.js:17 function"},
{(const void*)w1070, "stationwild.js:19 function"},
{(const void*)g1196, "stationrest.js:10 trip"}, {(const void*)w1196, "stationrest.js:10 trip"},
{(const void*)w1244, "stationrest.js:63 function"},
{(const void*)w1476, "carlines.js:78 function"},
{(const void*)f1502, "bodylight.js:60 tube"},
{(const void*)f1534, "carart.js:1207 by2"},
{(const void*)w1537, "carart.js:1217 function"},
{(const void*)w1555, "carart.js:1236 f3"},
{(const void*)f1595, "carart.js:1344 crown3"},
{(const void*)f1628, "carart.js:1412 disc"},
{(const void*)w1663, "cloudpaint.js:202 tint3"},
{(const void*)f1678, "clouds.js:191 still11"},
{(const void*)f1705, "weather.js:182 find2"},
{(const void*)f1752, "roadcut.js:22 Yb"},
{(const void*)f1830, "roadpaint.js:63 dashes"},
{(const void*)w1862, "roadpaint.js:82 function"},
{(const void*)w1892, "light.js:109 function"},
{(const void*)f1931, "roadview.js:221 cirrus"},
{(const void*)w2003, "roadview.js:414 function"},
{(const void*)w2005, "roadview.js:414 function"},
{(const void*)w2059, "roadview.js:516 function"},
{(const void*)w2134, "roadview.js:662 function"},
{(const void*)w2148, "roadview.js:706 function"},
{(const void*)f2157, "roadview.js:157 toSun"},
{(const void*)f2196, "roadview.js:195 orb"},
{(const void*)w2264, "roadview.js:735 function"},
{(const void*)w2416, "nevadaland.js:114 function"},
{(const void*)f2503, "nevadacity.js:160 hid"}, {(const void*)w2503, "nevadacity.js:160 hid"},
{(const void*)f2507, "nevadacity.js:160 g"},
{(const void*)w2508, "nevadacity.js:161 function"},
{(const void*)f2616, "asiaview.js:28 crop"}, {(const void*)w2616, "asiaview.js:28 crop"},
{(const void*)f2700, "asiaplaces.js:41 dome3"},
{(const void*)w2871, "floridaplaces.js:74 function"},
{(const void*)w2905, "floridacity.js:38 function"},
{(const void*)f2912, "moonlock.js:38 stepLocks"}, {(const void*)w2912, "moonlock.js:38 stepLocks"},
{(const void*)f2928, "moonlock.js:69 P14"},
{(const void*)f2962, "mooncity.js:39 columns"},
{(const void*)f2988, "mooncity.js:79 r"},
{(const void*)f3003, "mooncity.js:104 at14"}, {(const void*)w3003, "mooncity.js:104 at14"},
{(const void*)f3122, "mooncity.js:231 edge4"},
{(const void*)f3152, "moonsky.js:24 due"},
{(const void*)f3254, "dreamview.js:74 dress3"}, {(const void*)w3254, "dreamview.js:74 dress3"},
{(const void*)w3362, "japantokyo.js:125 function"},
{(const void*)w3479, "japansights.js:39 function"},
{(const void*)w3504, "japansights.js:83 function"},
{(const void*)f3541, "japanlittles.js:41 strollers"},
{(const void*)w3565, "mould.js:19 fill"},
{(const void*)f3684, "fans.js:10 css11"},
{(const void*)w3818, "form3.js:135 ring5"},
{(const void*)f3905, "houses.js:21 at14"},
{(const void*)f4053, "cliffs.js:13 X"},
{(const void*)w4085, "skin.js:11 function"},
{(const void*)w4091, "skin.js:15 function"},
{(const void*)f4101, "skin.js:18 P14"},
{(const void*)w4130, "solid.js:8 draw"},
{(const void*)w4204, "solid.js:63 face4"},
{(const void*)w4218, "solid.js:70 f3"},
{(const void*)w4240, "solid.js:76 function"},
{(const void*)w4320, "traffic.js:57 function"},
{(const void*)f4371, "out.js:76 at14"},
{(const void*)w4452, "crash.js:131 function"},
{(const void*)w4506, "radio.js:25 function"},
{(const void*)w4612, "builder.js:46 function"},
{(const void*)f4661, "career.js:182 prize"},
{(const void*)w4755, "career.js:645 function"},
{(const void*)w4842, "career.js:849 function"},
{(const void*)w4862, "career.js:862 function"},
{(const void*)w5010, "shopunder.js:47 function"},
{(const void*)w5128, "shopdrive.js:47 function"},
{(const void*)w5183, "shophome.js:64 function"},
{(const void*)w5206, "shophome.js:114 function"},
{(const void*)w5317, "shopshed.js:233 fx"},
{(const void*)w5325, "shopshed.js:240 fx"},
{(const void*)w5341, "shopshed.js:259 at"},
{(const void*)w5373, "shopshed.js:280 function"},
{(const void*)f5618, "shopbig.js:54 y"},
{(const void*)f5684, "main.js:272 rulesChanged"},
{(const void*)w5859, "units.js:20 name"},
{(const void*)w5871, "draw.js:8 clamp2"},
{(const void*)w5898, "draw.js:106 function"},
{(const void*)w5926, "draw.js:161 function"},
{(const void*)w5933, "draw.js:165 function"},
{(const void*)f5981, "dials2.js:8 kmOf"},
{(const void*)w6151, "dials2.js:430 function"},
{(const void*)w6221, "dials.js:129 function"},
{(const void*)w6223, "dials.js:132 function"},
{(const void*)w6331, "dials.js:361 function"},
{(const void*)w6339, "dials.js:369 function"},
{(const void*)w6457, "form.js:6 see"},
{(const void*)w6506, "water.js:81 wet"},
{(const void*)w6514, "germanyview.js:5 function"},
{(const void*)w6551, "germanyview.js:89 function"},
{(const void*)w6615, "germanydom.js:40 blocks"},
{(const void*)w6620, "germanydom.js:43 over2"},
{(const void*)w6635, "germanydom.js:58 function"},
{(const void*)w6702, "alpsview.js:77 waterfall"},
{(const void*)w6755, "alpsview.js:155 forester"},
{(const void*)w6792, "germanysights.js:64 bigbridge"},
{(const void*)w6845, "germanysights.js:155 function"},
{(const void*)w6927, "germanyland.js:161 dug"},
{(const void*)w6930, "germanyland.js:166 function"},
{(const void*)w6948, "germanyregions.js:29 function"},
{(const void*)w6972, "germanylittles.js:22 pigeons"},
{(const void*)w6977, "germanylittles.js:34 amber"},
{(const void*)w7029, "germanylittles.js:122 bordertower"},
{(const void*)w7151, "roadfast.js:31 function"},
{(const void*)w7259, "roadroom.js:52 function"},
{(const void*)w7264, "roadroom.js:57 function"},
{(const void*)w7317, "traffic.js:21 wish"},
{(const void*)w7362, "figure.js:10 stand"},
{(const void*)w7623, "moonsuit.js:18 function"},
{(const void*)w7636, "stationroom.js:24 step"},
{(const void*)w7767, "stationlocal.js:37 function"},
{(const void*)w7835, "stationplays.js:92 function"},
{(const void*)w7919, "stationlife.js:56 say"},
{(const void*)w7937, "stationlife.js:89 pet"},
{(const void*)w7950, "stationlife.js:105 inCar"},
{(const void*)w8010, "stationlife.js:174 function"},
{(const void*)w8035, "stationlife.js:197 solids"},
{(const void*)w8056, "stationlife.js:217 function"},
{(const void*)w8279, "carart.js:1309 function"},
{(const void*)w8309, "shopwrecks.js:1 outside"},
{(const void*)w8310, "shopwrecks.js:1 packed"},
{(const void*)w8361, "shopthings.js:1 pegboard"},
{(const void*)w8366, "shopthings.js:1 robot"},
{(const void*)w8492, "cloudpaint.js:72 within"},
{(const void*)w8533, "cloudpaint.js:178 cs"},
{(const void*)f8599, "weather.js:137 edge5"},
{(const void*)w8642, "wild.js:74 dwarf"},
{(const void*)w8664, "wild.js:103 r"},
{(const void*)w8666, "wild.js:112 breath"},
{(const void*)w8894, "shopwrecks.js:79 pen3"},
{(const void*)f8917, "shopwrecks.js:116 at14"},
{(const void*)w8957, "light.js:10 mixc"},
{(const void*)w8958, "light.js:14 lin1"},
{(const void*)w9012, "roadview.js:49 solid"},
{(const void*)w9125, "alpssights.js:89 liftstation"},
{(const void*)f9157, "alpsvillage.js:18 X"}, {(const void*)w9157, "alpsvillage.js:18 X"},
{(const void*)w9299, "alpslittles.js:53 carver"},
{(const void*)w9334, "alps.js:45 function"},
{(const void*)w9393, "nevadaview.js:41 pinyon"},
{(const void*)w9552, "nevadaland.js:71 share"},
{(const void*)w9603, "nevadaregions.js:35 species"},
{(const void*)w9638, "nevadasights.js:5 wintry"},
{(const void*)w9657, "nevadasights.js:22 function"},
{(const void*)w9699, "nevadasights.js:75 function"},
{(const void*)w9772, "nevadasights.js:157 function"},
{(const void*)w9794, "nevadalittles.js:18 creek"},
{(const void*)w9910, "nevadalittles.js:161 balewagon"},
{(const void*)w9937, "nevadacity.js:7 people4"},
{(const void*)w10092, "africahouses.js:58 roofbags"},
{(const void*)w10161, "africalittles.js:65 function"},
{(const void*)w10204, "africaview.js:8 pumpWheel"},
{(const void*)w10211, "africaview.js:17 function"},
{(const void*)w10243, "africaview.js:45 sheepfold"},
{(const void*)w10386, "africamarket.js:56 kinds"},
{(const void*)w10451, "asiaview.js:106 towering"},
{(const void*)w10454, "asiaview.js:185 farmer"},
{(const void*)f10560, "asiaview.js:418 r"}, {(const void*)w10560, "asiaview.js:418 r"},
{(const void*)w10672, "asiaplaces.js:247 foodcarts"},
{(const void*)w10783, "africaplaces.js:207 honeystand"},
{(const void*)w10900, "asiabazaar.js:30 flowers"},
{(const void*)w10913, "asiabazaar.js:41 each2"},
{(const void*)w10920, "asiabazaar.js:54 kinds"},
{(const void*)w10927, "asiabazaar.js:61 tree2"},
{(const void*)w10944, "asia.js:5 day12"},
{(const void*)w10970, "asia.js:56 species"},
{(const void*)f11094, "floridaview.js:208 R3"},
{(const void*)w11127, "floridaview.js:245 cabrio"},
{(const void*)w11133, "floridaview.js:251 iguana"},
{(const void*)w11160, "floridaview.js:280 pickers"},
{(const void*)w11190, "floridaplaces.js:9 season2"},
{(const void*)w11266, "floridaplaces.js:197 springpool"},
{(const void*)f11297, "floridaplaces.js:222 axle"},
{(const void*)w11343, "floridaplaces.js:272 castnet"},
{(const void*)w11446, "florida.js:88 species"},
{(const void*)w11558, "moonstamp.js:82 tree"},
{(const void*)w11629, "moontown.js:92 painter"},
{(const void*)w11647, "moontown.js:114 icecream"},
{(const void*)w11784, "moonlockview.js:123 paint"},
{(const void*)w11907, "dreamview.js:144 function"},
{(const void*)w11934, "dream.js:17 function"},
{(const void*)w12119, "japanplaces.js:32 koiriver"},
{(const void*)w12215, "japanlittles.js:37 crowBird"},
{(const void*)f12500, "rails.js:69 place8"},
{(const void*)w12576, "sites.js:74 rope2"},
{(const void*)w12601, "mend.js:5 four"},
{(const void*)f12613, "stop.js:11 d"},
{(const void*)w12644, "close.js:20 fix"},
{(const void*)w12716, "moon.js:67 function"},
{(const void*)w12849, "moon.js:148 lanterns"},
{(const void*)w12863, "moon.js:151 pools"},
{(const void*)w12869, "moon.js:155 o"},
{(const void*)w12910, "moon.js:209 function"},
{(const void*)w13004, "lineup.js:35 function"},
{(const void*)w13016, "loose.js:40 constructor"},
{(const void*)w13044, "skyline.js:8 florida"},
{(const void*)w13274, "scene.js:225 function"},
{(const void*)w13315, "scene.js:284 footAt"},
{(const void*)w13396, "traffic.js:8 function"},
{(const void*)w13491, "traffic.js:223 nose"},
{(const void*)w13526, "traffic.js:274 back"},
{(const void*)w13591, "traffic.js:374 nose"},
{(const void*)w13627, "traffic.js:460 rigbox"},
{(const void*)w13723, "traffic.js:615 front"},
{(const void*)w13818, "eight.js:286 draw"},
{(const void*)w13848, "eight.js:629 bonnet"},
{(const void*)w14020, "street.js:357 dash"},
{(const void*)w14069, "icons.js:103 dash"},
{(const void*)w14119, "icons.js:705 dash"},
{(const void*)f14158, "cars3.js:291 strip4"},
{(const void*)w14162, "cars3.js:329 draw"},
{(const void*)w14233, "groupc.js:73 draw"},
{(const void*)w14266, "hoods.js:39 draw"},
{(const void*)w14283, "hoods.js:65 draw"},
{(const void*)w14341, "out.js:21 function"},
{(const void*)w14402, "maker.js:33 function"},
{(const void*)w14529, "sunmap.js:9 look"},
{(const void*)w14703, "clocks.js:123 function"},
{(const void*)w14715, "clocks.js:208 function"},
{(const void*)w14721, "clocks.js:211 function"},
{(const void*)w14728, "clocks.js:221 set"},
{(const void*)w14811, "room.js:52 ln"},
{(const void*)w14854, "eight.js:39 door"},
{(const void*)w14874, "icons.js:22 door"},
{(const void*)w15052, "scene.js:278 wipe"},
{(const void*)w15164, "crash.js:14 clear"},
{(const void*)w15291, "profile.js:2 read4"},
{(const void*)w15300, "profile.js:9 greeted"},
{(const void*)w15306, "profile.js:14 use"},
{(const void*)w15409, "crowd.js:148 unhurt"},
{(const void*)w15483, "crowd.js:314 function"},
{(const void*)w15520, "surroundlife.js:40 function"},
{(const void*)w15566, "surroundlife.js:89 function"},
{(const void*)w15621, "surroundlife.js:147 function"},
{(const void*)w15734, "surround.js:55 function"},
{(const void*)w16007, "station.js:155 decode"},
{(const void*)w16032, "station.js:207 function"},
{(const void*)w16059, "radio.js:31 turn"},
{(const void*)w16098, "announcer.js:49 function"},
{(const void*)w16139, "announcer.js:91 function"},
{(const void*)w16189, "stage.js:125 drums"},
{(const void*)w16319, "roadaid.js:40 constructor"},
{(const void*)w16348, "tour.js:49 three"},
{(const void*)w16394, "tour.js:162 X"},
{(const void*)w16564, "career.js:228 function"},
{(const void*)w16600, "career.js:302 tellsOf"},
{(const void*)w16639, "career.js:451 title"},
{(const void*)w16706, "career.js:468 ok"},
{(const void*)w16713, "career.js:511 cash"},
{(const void*)w16752, "career.js:537 tyres"},
{(const void*)w16799, "career.js:597 winter"},
{(const void*)w16949, "career.js:947 function"},
{(const void*)w16994, "career.js:970 diary"},
{(const void*)w17009, "careerrun.js:26 function"},
{(const void*)w17278, "shopollie.js:100 function"},
{(const void*)w17338, "shopollie.js:177 at"},
{(const void*)w17346, "shopollie.js:179 function"},
{(const void*)w17452, "shopdrive.js:61 function"},
{(const void*)w17464, "shopdrive.js:66 function"},
{(const void*)w17470, "shophome.js:5 S18"},
{(const void*)w17554, "shophome.js:122 function"},
{(const void*)w17613, "shopshed.js:5 function"},
{(const void*)w17704, "shopshed.js:115 truth"},
{(const void*)w17746, "shoppaint.js:23 function"},
{(const void*)w17750, "shopacts.js:10 nuts"},
{(const void*)w17799, "shoplife.js:23 function"},
{(const void*)w17848, "shoplife.js:37 function"},
{(const void*)w17897, "shoplife.js:56 function"},
{(const void*)w18143, "shopdeal.js:38 card"},
{(const void*)w18189, "shopdeal.js:109 dataOf"},
{(const void*)w18201, "shopbig.js:48 function"},
{(const void*)w18368, "firstevening.js:47 function"},
{(const void*)f18395, "firstevening.js:103 box10"},
{(const void*)w18658, "weekcard.js:107 live"},
{(const void*)w18741, "weekcard.js:165 cousin"},
{(const void*)w18767, "weekcard.js:179 function"},
{(const void*)w18789, "weekcard.js:196 now"},
{(const void*)w18818, "careerview.js:68 function"},
{(const void*)w18854, "careerview.js:118 done"},
{(const void*)w18874, "careerview.js:144 function"},
{(const void*)w18961, "careerview.js:238 function"},
{(const void*)w18968, "careerview.js:240 function"},
{(const void*)w19157, "main.js:309 function"},
{(const void*)w19227, "main.js:363 function"},
{(const void*)w19326, "main.js:442 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
