#include "game.hpp"
// lamp 8469
Value w115(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7368 = c.fn->held_()[0]; const Value css11_7366 = c.fn->held_()[1]; const Value c2_7365 = c.fn->held_()[2]; const Value X_7376 = c.fn->held_()[3]; const Value Y_7377 = c.fn->held_()[4]; const Value x_7372 = c.fn->held_()[5]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7370 = num(c.fn->held_()[7]); const Value dir_7371 = c.fn->held_()[8]; const double y_7373 = num(c.fn->held_()[9]);  Value a2_7505 = c[0]; Value b_7506 = c[1]; Value t1092 = c[2]; if (t1092.undef()) t1092 = Value(1.5); Value r_7507 = t1092; Value t1093 = c[3]; if (t1093.undef()) t1093 = G.WARM3_276; Value q2_7508 = t1093; Value t1094 = c[4]; if (t1094.undef()) t1094 = Value(0.9); Value al_7509 = t1094; Value t1095 = c[5]; if (t1095.undef()) t1095 = Value(0.4); Value p_7510 = t1095; 
double v_7511 = (num(({ const Value t1096 = L3_7368; ({ const Value t1097[] = {p_7510, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1096, NM(81), SITE(742), t1097, uint32_t(4)); }); })) * num(al_7509));
if ((v_7511 < 0.02)) {
return undefined;
}
(void)({ const Value t1099 = ({ const Value t1098[] = {q2_7508, Value(v_7511)}; call(css11_7366, undefined, t1098, uint32_t(2)); }); set(c2_7365, NM(49), t1099, SITE(743)); t1099; });
(void)({ const Value t1100 = c2_7365; ({ const Value t1101[] = {Value(({ Value t1102 = f93(a2_7505, x_7372, ox_7382, m3_7370, dir_7371); (num(t1102) - (num(r_7507) / 2.0)); })), Value(({ double t1103 = f94(b_7506, y_7373, m3_7370); (t1103 - (num(r_7507) / 2.0)); })), r_7507, r_7507}; invoke(t1100, NM(243), SITE(744), t1101, uint32_t(4)); }); });
return undefined;
}
// function 10579
Value w187(const Call& c) { (void)c;     Value q2_8220 = c[0]; 
return Value(less(element(q2_8220, 1.0), Value(10.0), 0));
}
// P14 11898
Value f209(double t_8406, Value X_8389, double d_8392, double W8_8394, Value m3_8388, Value y_8390, double H6_8395) { 
return listed({add(X_8389, Value((((d_8392 * W8_8394) * t_8406) * num(m3_8388)))), Value((num(y_8390) - ((9.0 + (H6_8395 * Jpow(t_8406, 1.15))) * num(m3_8388))))});
}
// fronts 12837
Value f216(Value K_8448) { Globals& G = *now_; 
const Value t3123 = K_8448; needObject(t3123); Value c2_8449 = get(t3123, NM(110), SITE(2022)); Value world_8450 = get(t3123, NM(101), SITE(2023)); Value items_8451 = get(t3123, NM(183), SITE(2024)); Value s2_8452 = get(t3123, NM(64), SITE(2025)); Value f3_8453 = get(t3123, NM(166), SITE(2026)); Value dz_8454 = get(t3123, NM(257), SITE(2027)); double z_8455 = 60.0; double m3_8456 = (num(f3_8453) / num(add(Value(z_8455), dz_8454))); double G15_8457 = 15.5; double a2_8458 = std::floor((((num(s2_8452) - ((num(s2_8452) - num(get(K_8448, NM(99), SITE(2028)))) * 1.3)) - 30.0) / G15_8457)); double b_8459 = std::ceil((num(add(s2_8452, Value(((num(get(K_8448, NM(100), SITE(2029))) - num(s2_8452)) * 1.3)))) / G15_8457));
for (Walk t3124(items_8451); t3124.next();) { Value t_8460 = t3124.now();
if (equal(get(t_8460, NM(9), SITE(2030)), TX(40))) {
{
double i_8461 = Jround(((num(({ Value t3125 = get(t_8460, NM(64), SITE(2031)); add(t3125, get(t_8460, NM(65), SITE(2032))); })) / 2.0) / G15_8457)); double X_8462 = (i_8461 * G15_8457); double zc_8463 = 94.0;
if (truthy(({ const Value t3130 = ({ const bool t3127 = ((i_8461 >= (a2_8458 - 6.0)) && (i_8461 <= (b_8459 + 6.0))); !t3127 ? Value(t3127) : ({ const Value t3126[] = {K_8448, Value(X_8462)}; call(G.homeAt_213, undefined, t3126, uint32_t(2)); }); }); !truthy(t3130) ? t3130 : ({ const Value t3128 = K_8448; ({ const Value t3129[] = {Value((X_8462 + 7.0)), Value(22.0)}; invoke(t3128, NM(277), SITE(2033), t3129, uint32_t(2)); }); }); }))) {
(void)({ Value t3137 = ({ const Value t3131 = K_8448; ({ const Value t3132[] = {Value(X_8462), Value(zc_8463)}; invoke(t3131, NM(268), SITE(2034), t3132, uint32_t(2)); }); }); Value t3138 = add(({ const Value t3133 = K_8448; ({ const Value t3134[] = {({ const Value t3135 = get(K_8448, NM(63), SITE(2035)); ({ const Value t3136[] = {Value((X_8462 + 6.0)), Value(zc_8463)}; invoke(t3135, NM(6), SITE(2036), t3136, uint32_t(2)); }); }), Value(zc_8463)}; invoke(t3133, NM(269), SITE(2037), t3134, uint32_t(2)); }); }), Value(3.0)); double t3139 = (num(f3_8453) / num(add(Value(zc_8463), dz_8454))); f203(K_8448, t3137, t3138, Value(t3139), made(SHAPE(28), {Value(std::fabs(i_8461))})); });
}
}
}
}
{ Box* i_8464 = box(Value(a2_8458));
for (bool t3140 = false;; t3140 = true) { if (t3140) { i_8464 = box(i_8464->v); (i_8464->v = Value((num(i_8464->v) + 1.0)));
 } if (!less(i_8464->v, Value(b_8459), 2)) break;
{
double X_8465 = (num(i_8464->v) * G15_8457); Value t_8467 = ({ const Value t3141[] = {K_8448, Value(X_8465)}; call(G.homeAt_213, undefined, t3141, uint32_t(2)); });
if ((!truthy(t_8467) || !truthy(({ const Value t3142 = K_8448; ({ const Value t3143[] = {Value((X_8465 + 7.0)), Value(22.0)}; invoke(t3142, NM(277), SITE(2038), t3143, uint32_t(2)); }); })))) {
continue;
}
Value x_8468 = ({ const Value t3144 = K_8448; ({ const Value t3145[] = {Value(X_8465), Value(z_8455)}; invoke(t3144, NM(268), SITE(2039), t3145, uint32_t(2)); }); }); Value y_8469 = add(({ const Value t3146 = K_8448; ({ const Value t3147[] = {({ const Value t3148 = world_8450; ({ const Value t3149[] = {Value((X_8465 + 6.0))}; invoke(t3148, NM(344), SITE(2040), t3149, uint32_t(1)); }); }), Value(z_8455)}; invoke(t3146, NM(269), SITE(2041), t3147, uint32_t(2)); }); }), Value(2.0));
if ((less(x_8468, add(get(K_8448, NM(272), SITE(2042)), Value(10.0)), 1) || less(x_8468, Value((num(get(get(K_8448, NM(212), SITE(2043)), NM(0), SITE(2044))) - (24.0 * m3_8456))), 0))) {
continue;
}
double mid6_8470 = Jround(((num(({ Value t3150 = get(t_8467, NM(64), SITE(2045)); add(t3150, get(t_8467, NM(65), SITE(2046))); })) / 2.0) / G15_8457));
if (((equal(i_8464->v, Value(mid6_8470)) || equal(i_8464->v, Value((mid6_8470 + 1.0)))) || less(f217(0.0, world_8450, i_8464), Value(0.12), 0))) {
continue;
}
bool inn_8471 = less(f217(1.0, world_8450, i_8464), Value(0.16), 0); double w_8472 = (inn_8471 ? 14.4 : (9.0 + (5.0 * num(f217(2.0, world_8450, i_8464))))); double fl_8473 = (inn_8471 ? 2.0 : (1.0 + (less(f217(3.0, world_8450, i_8464), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f197(K_8448, x_8468, y_8469, Value(m3_8456), made(SHAPE(29), {Value(w_8472), Value(fl_8473), ({ Value t3151 = get(world_8450, NM(86), SITE(2047)); add(t3151, Value((num(i_8464->v) * 13.0))); }), Value(less(f217(4.0, world_8450, i_8464), Value(0.62), 0)), Value((inn_8471 || less(f217(5.0, world_8450, i_8464), Value(0.25), 0)))}));
if ((inn_8471 || less(f217(5.0, world_8450, i_8464), Value(0.25), 0))) {
{
double j_8475 = Jmod((Jmod(num(i_8464->v), 6.0) + 6.0), 6.0); double half5_8476 = (less(f217(6.0, world_8450, i_8464), Value(0.5), 0) ? 6.0 : 0.0); Value n3_8477 = (inn_8471 ? element(listed({TX(113), TX(114), TX(115), TX(116), TX(117), TX(118), TX(119), TX(120), TX(121), TX(122), TX(123), TX(124)}), (j_8475 + half5_8476)) : element(listed({TX(125), TX(126), TX(127), TX(128), TX(129), TX(130), TX(131), TX(132), TX(133), TX(134), TX(135), TX(136)}), (j_8475 + half5_8476)));
(void)({ const Value t3154 = ({ const Value t3152 = K_8448; ({ const Value t3153[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_8456)))), Value(700.0)}; invoke(t3152, NM(255), SITE(2048), t3153, uint32_t(2)); }); }); set(c2_8449, NM(48), t3154, SITE(2049)); t3154; });
Value W8_8478 = add(get(({ const Value t3155 = c2_8449; ({ const Value t3156[] = {n3_8477}; invoke(t3155, NM(50), SITE(2050), t3156, uint32_t(1)); }); }), NM(51), SITE(2051)), Value(6.0)); double h4_8479 = (1.25 * m3_8456);
(void)({ const Value t3161 = ({ const Value t3157 = K_8448; ({ const Value t3158[] = {({ const Value t3159 = get(K_8448, NM(154), SITE(2052)); ({ const Value t3160[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3159, NM(237), SITE(2053), t3160, uint32_t(1)); }); })}; invoke(t3157, NM(198), SITE(2054), t3158, uint32_t(1)); }); }); set(c2_8449, NM(49), t3161, SITE(2055)); t3161; });
(void)({ const Value t3162 = c2_8449; ({ const Value t3163[] = {Value(({ Value t3164 = add(x_8468, Value(((w_8472 / 2.0) * m3_8456))); (num(t3164) - (num(W8_8478) / 2.0)); })), Value((num(y_8469) - (3.4 * m3_8456))), W8_8478, Value(h4_8479)}; invoke(t3162, NM(243), SITE(2056), t3163, uint32_t(4)); }); });
(void)({ const Value t3168 = ({ const Value t3165 = K_8448; ({ const Value t3166[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3167 = (0.55 + (0.4 * num(get(get(K_8448, NM(154), SITE(2057)), NM(231), SITE(2058))))); (t3167 + (0.3 * num(get(get(K_8448, NM(154), SITE(2059)), NM(189), SITE(2060))))); }))}; invoke(t3165, NM(198), SITE(2061), t3166, uint32_t(2)); }); }); set(c2_8449, NM(49), t3168, SITE(2062)); t3168; });
(void)({ const Value t3169 = TX(34); set(c2_8449, NM(52), t3169, SITE(2063)); t3169; });
(void)({ const Value t3170 = c2_8449; ({ const Value t3171[] = {n3_8477, add(x_8468, Value(((w_8472 / 2.0) * m3_8456))), Value((num(y_8469) - (2.42 * m3_8456)))}; invoke(t3170, NM(53), SITE(2064), t3171, uint32_t(3)); }); });
(void)({ const Value t3172 = TX(35); set(c2_8449, NM(52), t3172, SITE(2065)); t3172; });
}
}
if (((less(get(get(K_8448, NM(154), SITE(2066)), NM(189), SITE(2067)), Value(0.01), 1) && less(get(K_8448, NM(307), SITE(2068)), Value(0.5), 1)) && less(f217(7.0, world_8450, i_8464), Value(0.6), 0))) {
{
{ double e_8480 = 0.0;
for (; (e_8480 <= 12.0); (e_8480 = (e_8480 + 1.0))) {
{
(void)({ const Value t3178 = ({ const Value t3174 = K_8448; ({ const Value t3175[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3176 = get(K_8448, NM(154), SITE(2069)); ({ const Value t3177[] = {f217(22.0, world_8450, i_8464), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3176, NM(81), SITE(2070), t3177, uint32_t(4)); }); }))))}; invoke(t3174, NM(198), SITE(2071), t3175, uint32_t(2)); }); }); set(c2_8449, NM(49), t3178, SITE(2072)); t3178; });
(void)({ const Value t3179 = c2_8449; ({ const Value t3180[] = {add(x_8468, Value((((w_8472 * m3_8456) * e_8480) / 12.0))), Value((num(y_8469) - ((3.1 + (0.3 * std::sin((e_8480 * 1.05)))) * m3_8456))), Value(1.3), Value(1.3)}; invoke(t3179, NM(243), SITE(2073), t3180, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w216(const Call& c) { (void)c;  return Value(f216(c[0])); }
// function 17112
Value w285(const Call& c) { (void)c;   const double a2_9090 = num(c.fn->held_()[0]); const Value b_9091 = c.fn->held_()[1];  Value t_9092 = c[0]; 
return Value((less(Value(a2_9090), element(t_9092, 1.0), 0) && less(b_9091, element(t_9092, 0.0), 1)));
}
// function 18572
Value w459(const Call& c) { (void)c;   const Value c2_9922 = c.fn->held_()[0];  Value p_9939 = c[0]; Value i_9940 = c[1]; 
return ({ const Value t6138 = c2_9922; const Value t6139 = element(t6138, (truthy(i_9940) ? TX(89) : TX(90))); ({ const Value t6140[] = {element(p_9939, 0.0), element(p_9939, 1.0)}; call(t6139, t6138, t6140, uint32_t(2)); }); });
}
// function 22667
Value w511(const Call& c) { (void)c;   const Value kit5_10273 = c.fn->held_()[0]; const Value Rh_10288 = c.fn->held_()[1];   
return f514(kit5_10273, TX(316), listed({Value((num(element(Rh_10288, 0.0)) - 0.02)), element(Rh_10288, 1.0)}), false, undefined);
}
// squeegee 22984
Value w544(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ Value t7469 = listed({listed({Value((num(x_10400) - 0.22)), Value((num(y_10401) - 0.16))}), listed({add(x_10400, Value(0.06)), add(y_10401, Value(0.05))})}); f516(t7469, 0.025, ({ const Value t7468[] = {TX(360)}; call(tint4_10392, undefined, t7468, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ Value t7471 = listed({listed({add(x_10400, Value(0.04)), add(y_10401, Value(0.13))}), listed({add(x_10400, Value(0.1)), Value((num(y_10401) - 0.06))})}); f516(t7471, 0.05, ({ const Value t7470[] = {TX(361)}; call(tint4_10392, undefined, t7470, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// cane 23030
Value w558(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value line8_10393 = c.fn->held_()[3]; const Value c2_10389 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ Value t7522 = listed({listed({Value((num(x_10400) - 0.04)), add(y_10401, Value(0.03))}), listed({add(x_10400, Value(0.03)), add(y_10401, Value(0.04))}), listed({add(x_10400, Value(0.07)), Value(0.02)})}); f516(t7522, 0.028, ({ const Value t7521[] = {TX(373)}; call(tint4_10392, undefined, t7521, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
return undefined;
}
// crate 23181
Value w599(const Call& c) { (void)c;   const Value S37_10397 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value disc_10396 = c.fn->held_()[3]; const Value o_10398 = c.fn->held_()[4]; const Value area5_10395 = c.fn->held_()[5];   
(void)({ Value t7714 = add(element(S37_10397, 0.0), Value(0.1)); double t7715 = (num(y_10401) - 0.04); f515(t7714, Value(t7715), 0.46, 0.28, ({ const Value t7713[] = {TX(419)}; call(tint4_10392, undefined, t7713, uint32_t(1)); }), undefined, area5_10395); });
{ double i_10452 = 0.0;
for (; (i_10452 < 4.0); (i_10452 = (i_10452 + 1.0))) {
(void)({ const Value t7717[] = {({ Value t7718 = add(element(S37_10397, 0.0), Value(0.17)); add(t7718, Value((i_10452 * 0.1))); }), add(y_10401, Value(0.26)), Value(0.055), ({ const Value t7719[] = {({ const Value t7721 = get(o_10398, NM(131), SITE(5076)); truthy(t7721) ? t7721 : ({ Value t7720 = listed({TX(396), TX(420)}); element(t7720, double(i32(i_10452) & i32(1.0))); }); })}; call(tint4_10392, undefined, t7719, uint32_t(1)); }), Value(false)}; call(disc_10396, undefined, t7717, uint32_t(5)); });
} }
return undefined;
}
// at14 24117
Value f643(double t_10768, Value crest2_10543) { 
double u_10769 = (1.0 - t_10768);
return listed({Value(({ double t8806 = ({ double t8805 = ((u_10769 * u_10769) * num(element(crest2_10543, 0.0))); (t8805 + (((2.0 * u_10769) * t_10768) * num(element(crest2_10543, 2.0)))); }); (t8806 + ((t_10768 * t_10768) * num(element(crest2_10543, 4.0)))); })), Value(({ double t8808 = ({ double t8807 = ((u_10769 * u_10769) * num(element(crest2_10543, 1.0))); (t8807 + (((2.0 * u_10769) * t_10768) * num(element(crest2_10543, 3.0)))); }); (t8808 + ((t_10768 * t_10768) * num(element(crest2_10543, 5.0)))); }))});
}
// go4 25271
Value f671(double off3_11097, double S37_11098, double up6_11099, Value going2_11068, Value f3_11085, double ph_11067) { Globals& G = *now_; 
if (!truthy(going2_11068)) {
return listed({Value((truthy(f3_11085) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_11100 = Jmod((ph_11067 + off3_11097), 1.0); double d_11101 = 0.62;
if ((p_11100 < d_11101)) {
return listed({Value((S37_11098 * (1.0 - ((2.0 * p_11100) / d_11101)))), Value(0.0)});
}
double u_11102 = ((p_11100 - d_11101) / (1.0 - d_11101)); double v_11103 = ((u_11102 * u_11102) * (3.0 - (2.0 * u_11102)));
return listed({Value((S37_11098 * ((-1.0) + (2.0 * v_11103)))), Value((up6_11099 * Jpow(num(({ const Value t10378[] = {Value((u_11102 * num(G.PI5_786)))}; call(G.sin4_781, undefined, t10378, uint32_t(1)); })), 1.2)))});
}
// function 27439
Value w766(const Call& c) { (void)c;   const Value f3_11821 = c.fn->held_()[0]; const Value dz_11822 = c.fn->held_()[1]; const Value PX_11819 = c.fn->held_()[2]; const Value i_11813 = c.fn->held_()[3]; const Value PY_11820 = c.fn->held_()[4]; const Value K_11812 = c.fn->held_()[5]; const Value c2_11815 = c.fn->held_()[6]; const Value css11_11817 = c.fn->held_()[7]; const Value ink_11814 = c.fn->held_()[8]; const Value mixc14_11818 = c.fn->held_()[9]; const Value line8_11823 = c.fn->held_()[10]; const Value world_11816 = c.fn->held_()[11];  Value z_11826 = c[0]; 
double m3_11827 = (num(f3_11821) / num(add(z_11826, dz_11822)));
return made(SHAPE(91), {Value(m3_11827), z_11826, Value(function(w767, "X", 1, {PX_11819, i_11813, z_11826}, 2)), Value(function(w768, "Y", 1, {PY_11820, i_11813, z_11826, Value(m3_11827), world_11816}, 2)), Value(function(w769, "see", 2, {PX_11819, i_11813, z_11826, K_11812}, 2)), Value(function(w770, "rect", 5, {c2_11815, Value(m3_11827), css11_11817, ink_11814}, 0)), Value(function(w771, "poly", 2, {c2_11815, css11_11817, ink_11814}, 0)), Value(function(w773, "lines", 1, {c2_11815, css11_11817, mixc14_11818, line8_11823}, 0)), Value(function(w775, "disc", 4, {c2_11815, Value(m3_11827), css11_11817}, 0)), Value(function(w776, "text", 5, {K_11812, Value(m3_11827), c2_11815}, 0))});
}
// function 28242
Value w826(const Call& c) { (void)c;   const Value P14_12033 = c.fn->held_()[0];  Value B12_12086 = c[0]; 
{ double q2_12087 = 0.0;
for (; (q2_12087 < 14.0); (q2_12087 = (q2_12087 + 1.0))) {
(void)({ const Value t12939 = B12_12086; ({ const Value t12940[] = {Value(((-16.0) + (q2_12087 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t12941[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P14_12033, undefined, t12941, uint32_t(1)); })}; invoke(t12939, NM(235), SITE(8306), t12940, uint32_t(5)); }); });
} }
(void)({ const Value t12942 = B12_12086; ({ const Value t12943[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t12944[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12033, undefined, t12944, uint32_t(1)); })}; invoke(t12942, NM(235), SITE(8307), t12943, uint32_t(5)); }); });
(void)({ const Value t12945 = B12_12086; ({ const Value t12946[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t12947[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P14_12033, undefined, t12947, uint32_t(1)); })}; invoke(t12945, NM(235), SITE(8308), t12946, uint32_t(5)); }); });
return undefined;
}
// dark4 28272
Value f833(Value q2_12132, Value mixc14_12111, Value L3_12112) { 
return ({ const Value t13058[] = {q2_12132, get(L3_12112, NM(63), SITE(8394)), Value((0.5 * (1.0 - num(get(L3_12112, NM(231), SITE(8395))))))}; call(mixc14_12111, undefined, t13058, uint32_t(3)); });
}
// function 29382
Value w974(const Call& c) { (void)c;     Value a2_12495 = c[0]; 
return ({ const Value t15014 = ({ 0.0; undefined; }); set(a2_12495, NM(10), t15014, SITE(9583)); t15014; });
}
// function 30996
static Sleeper g1182(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12948 = c[0]; 
Value b_12949 = ({ const Value t18490 = S37_12948; ({ const Value t18491[] = {TX(1097), null, made(SHAPE(236), {Value((num(element(get(S37_12948, NM(296), SITE(11972)), 0.0)) - 3.0)), get(S37_12948, NM(88), SITE(11973)), Value(3.0)})}; invoke(t18490, NM(903), SITE(11974), t18491, uint32_t(3)); }); }); Value k_12950 = ({ const Value t18492 = S37_12948; ({ const Value t18493[] = {TX(935), TX(35)}; invoke(t18492, NM(902), SITE(11975), t18493, uint32_t(2)); }); });
(void)({ const Value t18494 = k_12950; const Value t18496 = get(t18494, NM(0), SITE(11976)); const double t18497 = (num(t18496) - 5.0); set(t18494, NM(0), Value(t18497), SITE(11977)); t18497; });
(void)({ const Value t18498 = TX(925); set(k_12950, NM(10), t18498, SITE(11978)); t18498; });
(void)({ const Value t18499 = S37_12948; ({ const Value t18500[] = {TX(441), Value((-12.0)), b_12949}; invoke(t18499, NM(884), SITE(11979), t18500, uint32_t(3)); }); });
(void)({ const Value t18501 = S37_12948; ({ const Value t18502[] = {({ const Value t18503 = k_12950; ({ const Value t18504[] = {Value((num(get(S37_12948, NM(0), SITE(11980))) - 3.0)), get(S37_12948, NM(88), SITE(11981)), made(SHAPE(185), {Value(true)})}; invoke(t18503, NM(900), SITE(11982), t18504, uint32_t(3)); }); })}; invoke(t18501, NM(291), SITE(11983), t18502, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18505 = b_12949; ({ const Value t18506[] = {get(S37_12948, NM(0), SITE(11984)), get(S37_12948, NM(88), SITE(11985)), made(SHAPE(175), {Value(1.6)})}; invoke(t18505, NM(900), SITE(11986), t18506, uint32_t(3)); }); })});
(void)({ const double t18507 = 1.0; set(b_12949, NM(740), Value(t18507), SITE(11987)); t18507; });
Value a2_12951 = ({ const Value t18508 = S37_12948; ({ const Value t18509[] = {TX(898), TX(32)}; invoke(t18508, NM(902), SITE(11988), t18509, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18510 = a2_12951; ({ const Value t18511[] = {add(get(S37_12948, NM(0), SITE(11989)), Value(3.0)), get(S37_12948, NM(88), SITE(11990))}; invoke(t18510, NM(900), SITE(11991), t18511, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18512 = a2_12951; ({ const Value t18513[] = {TX(917), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t18512, NM(904), SITE(11992), t18513, uint32_t(3)); }); })});
(void)({ const double t18514 = 0.0; set(b_12949, NM(740), Value(t18514), SITE(11993)); t18514; });
Value p_12952 = ({ const Value t18515 = S37_12948; ({ const Value t18516[] = {TX(5), Value((num(get(b_12949, NM(0), SITE(11994))) - 1.2)), get(S37_12948, NM(88), SITE(11995)), Value(200.0), made(SHAPE(190), {Value(2.6)})}; invoke(t18515, NM(915), SITE(11996), t18516, uint32_t(5)); }); });
(void)({ p_12952; undefined; });
(void)({ const Value t18517 = S37_12948; ({ const Value t18518[] = {TX(949), Value((-14.0)), k_12950}; invoke(t18517, NM(884), SITE(11997), t18518, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18519 = S37_12948; ({ const Value t18520[] = {({ const Value t18521 = a2_12951; ({ const Value t18522[] = {TX(914), Value(3.0)}; invoke(t18521, NM(904), SITE(11998), t18522, uint32_t(2)); }); }), ({ const Value t18523 = k_12950; ({ const Value t18524[] = {TX(783), Value(3.0)}; invoke(t18523, NM(904), SITE(11999), t18524, uint32_t(2)); }); })}; invoke(t18519, NM(240), SITE(12000), t18520, uint32_t(2)); }); })});
(void)({ const Value t18525 = S37_12948; ({ const Value t18526[] = {({ const Value t18527 = a2_12951; ({ const Value t18528[] = {Value(1.0)}; invoke(t18527, NM(906), SITE(12001), t18528, uint32_t(1)); }); })}; invoke(t18525, NM(291), SITE(12002), t18526, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18529 = S37_12948; ({ const Value t18530[] = {({ const Value t18531 = Value(function(w1183, "", 0, {b_12949, S37_12948}, 0)); call(t18531, undefined, nullptr, uint32_t(0)); }), ({ const Value t18532 = Value(function(w1184, "", 0, {S37_12948, k_12950}, 0)); call(t18532, undefined, nullptr, uint32_t(0)); })}; invoke(t18529, NM(240), SITE(12003), t18530, uint32_t(2)); }); })});
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31356
Value w1222(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13057 = c[0]; Value i_13058 = c[1]; 
return ({ const Value t19154 = a2_13057; ({ const Value t19155[] = {Value(({ double t19156 = G.BOARD_948; (t19156 + (truthy(i_13058) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t19154, NM(900), SITE(12369), t19155, uint32_t(2)); }); });
}
// function 32107
Value w1309(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13320 = c.fn->held_()[0];  Value a2_13323 = c[0]; Value i_13324 = c[1]; 
return ({ const Value t20875 = a2_13323; ({ const Value t20876[] = {add(Value((num(get(S37_13320, NM(0), SITE(13469))) - 2.0)), i_13324), ({ Value t20877 = get(S37_13320, NM(88), SITE(13470)); add(t20877, Value(((num(i_13324) - 1.0) * 0.12))); }), G.slow_981}; invoke(t20875, NM(900), SITE(13471), t20876, uint32_t(3)); }); });
}
// function 33712
static Sleeper g1364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13526 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22054 = a2_13526; ({ const Value t22055[] = {TX(950), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t22054, NM(904), SITE(14230), t22055, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22056 = a2_13526; ({ const Value t22057[] = {Value((-1.0)), G.slow2_997}; invoke(t22056, NM(906), SITE(14231), t22057, uint32_t(2)); }); })});
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// by2 41473
Value f1534(Value q2_14643, Value x_14644) { 
return ({ const Value t24877 = ({ const Value t24876 = q2_14643; !truthy(t24876) ? t24876 : Value(!truthy(get(q2_14643, NM(1007), SITE(16347)))); }); !truthy(t24877) ? t24877 : Value((std::fabs((num(get(q2_14643, NM(0), SITE(16348))) - num(x_14644))) < 5.0)); });
}
// pool 44772
Value f1669(Value K_15878, Value H6_15879, Value bot_15880) { Globals& G = *now_; 
Value p_15881 = ({ Value t27856; t27856 = ({ const Value t27857 = H6_15879; if (t27857.none()) goto L27855; get(t27857, NM(642), SITE(18163)); }); L27855: t27856; });
if (!truthy(p_15881)) {
return undefined;
}
const Value t27858 = K_15878; needObject(t27858); Value c2_15882 = get(t27858, NM(110), SITE(18164)); Value box10_15883 = get(t27858, NM(212), SITE(18165)); Value right_15884 = get(t27858, NM(272), SITE(18166)); Value yh_15885 = get(t27858, NM(587), SITE(18167));
(void)({ const Value t27859 = c2_15882; invoke(t27859, NM(54), SITE(18168), nullptr, uint32_t(0)); });
(void)({ const Value t27860 = TX(1510); set(c2_15882, NM(281), t27860, SITE(18169)); t27860; });
(void)({ const Value t27862 = ({ const Value t27861[] = {Value((0.8 * num(get(p_15881, NM(75), SITE(18170)))))}; call(G.clamp_25, undefined, t27861, uint32_t(1)); }); set(c2_15882, NM(163), t27862, SITE(18171)); t27862; });
(void)({ const Value t27863 = c2_15882; ({ const Value t27864[] = {get(p_15881, NM(655), SITE(18172)), get(box10_15883, NM(0), SITE(18173)), add(yh_15885, Value(0.5)), Value((num(right_15884) - num(get(box10_15883, NM(0), SITE(18174))))), Value(((num(bot_15880) - num(yh_15885)) * 0.62))}; invoke(t27863, NM(164), SITE(18175), t27864, uint32_t(5)); }); });
(void)({ const Value t27865 = c2_15882; invoke(t27865, NM(61), SITE(18176), nullptr, uint32_t(0)); });
return undefined;
}
// function 48955
Value w1724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_16417 = c[0]; 
return ({ const Value t28891[] = {p2_16417, Value(0.34)}; call(G.leaf_1411, undefined, t28891, uint32_t(2)); });
}
// band5 49336
Value f1741(Value Yb_16526, Value thick_16527, Value paint4_16528, Value c2_16486, Value pts3_16495, Value m3_16497) { 
(void)({ const Value t29369 = c2_16486; invoke(t29369, NM(141), SITE(19069), nullptr, uint32_t(0)); });
(void)({ const Value t29370 = pts3_16495; ({ const Value t29371[] = {Value(function(w1742, "", 2, {c2_16486, Yb_16526}, 2))}; invoke(t29370, NM(12), SITE(19070), t29371, uint32_t(1)); }); });
{ Value i_16531 = lengthOf(pts3_16495, SITE(19071));
for (; truthy(({ const double t29373 = num(i_16531); i_16531 = Value((t29373 - 1.0)); t29373; })); ) {
(void)({ const Value t29374 = c2_16486; ({ const Value t29375[] = {element(element(pts3_16495, i_16531), 0.0), ({ Value t29378 = ({ const Value t29376[] = {element(pts3_16495, i_16531)}; call(Yb_16526, undefined, t29376, uint32_t(1)); }); add(t29378, Value((num(({ const Value t29377[] = {element(element(pts3_16495, i_16531), 3.0)}; call(thick_16527, undefined, t29377, uint32_t(1)); })) * num(m3_16497)))); })}; invoke(t29374, NM(147), SITE(19072), t29375, uint32_t(2)); }); });
} }
(void)({ const Value t29379 = c2_16486; invoke(t29379, NM(146), SITE(19073), nullptr, uint32_t(0)); });
(void)({ const Value t29380 = paint4_16528; set(c2_16486, NM(49), t29380, SITE(19074)); t29380; });
(void)({ const Value t29381 = c2_16486; invoke(t29381, NM(143), SITE(19075), nullptr, uint32_t(0)); });
return undefined;
}
// blob3 49474
Value f1763(Value s2_16648, double dx_16649, double dy_16650, double k_16651, Value m3_16497, Value c2_16486, Value PX_16490, Value z_16496, Value PY_16491, Value world_16492) { Globals& G = *now_; 
const Value t29469 = listOf(s2_16648); Value X_16652 = element(t29469, 0.0); Value v_16653 = element(t29469, 1.0); Value r_16654 = element(t29469, 2.0); Value i_16655 = element(t29469, 3.0); const Value t29470 = listOf(f1758(X_16652, v_16653, PX_16490, z_16496, m3_16497, PY_16491, world_16492)); Value x_16656 = element(t29470, 0.0); Value y_16657 = element(t29470, 1.0); double n3_16658 = 6.0; double R3_16659 = ((num(r_16654) * num(m3_16497)) * k_16651);
{ double e_16660 = 0.0;
for (; (e_16660 <= n3_16658); (e_16660 = (e_16660 + 1.0))) {
{
Value w_16661 = ({ double t29474 = ({ double t29472 = (e_16660 / n3_16658); (t29472 * G.TAU29_1433); }); add(Value(t29474), ({ const Value t29473[] = {i_16655, Value(5.0)}; call(G.hash_29, undefined, t29473, uint32_t(2)); })); }); double l_16662 = (R3_16659 * (0.82 + (0.3 * num(({ const Value t29475[] = {i_16655, Value(Jmod(e_16660, n3_16658))}; call(G.hash_29, undefined, t29475, uint32_t(2)); }))))); Value px3_16663 = add(add(x_16656, Value((dx_16649 * num(m3_16497)))), Value(((std::cos(num(w_16661)) * l_16662) * 1.25))); Value py2_16664 = add(add(y_16657, Value((dy_16650 * num(m3_16497)))), Value(((std::sin(num(w_16661)) * l_16662) * 0.82)));
if (truthy(e_16660)) { (void)({ const Value t29476 = c2_16486; ({ const Value t29477[] = {px3_16663, py2_16664}; invoke(t29476, NM(147), SITE(19092), t29477, uint32_t(2)); }); });
 } else { (void)({ const Value t29478 = c2_16486; ({ const Value t29479[] = {px3_16663, py2_16664}; invoke(t29478, NM(148), SITE(19093), t29479, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// function 50006
Value w1802(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_16952 = c.fn->held_()[0]; const double s0_16953 = num(c.fn->held_()[1]); const Value c2_16876 = c.fn->held_()[2]; const Value PX_16877 = c.fn->held_()[3]; const Value PY_16878 = c.fn->held_()[4]; const Value H6_16886 = c.fn->held_()[5];  const Value t29918 = listOf(c[0]); Value x_16954 = element(t29918, 0.0); Value o_16955 = element(t29918, 1.0); Value i_16956 = c[1]; 
Value X_16957 = add(x_16954, Value((({ double t29920 = (num(x_16954) - num(get(m3_16952, NM(75), SITE(19456)))); (t29920 < (({ Value t29919 = get(m3_16952, NM(76), SITE(19457)); (num(t29919) - num(get(m3_16952, NM(75), SITE(19458)))); }) / 2.0)); }) ? (-s0_16953) : s0_16953))); Value z_16958 = add(Value(G.OURS_33), o_16955);
(void)({ const Value t29921 = c2_16876; const Value t29922 = element(t29921, (truthy(i_16956) ? TX(89) : TX(90))); ({ const Value t29923[] = {({ const Value t29924[] = {X_16957, z_16958}; call(PX_16877, undefined, t29924, uint32_t(2)); }), ({ const Value t29925[] = {({ const Value t29926[] = {X_16957}; call(H6_16886, undefined, t29926, uint32_t(1)); }), z_16958}; call(PY_16878, undefined, t29925, uint32_t(2)); })}; call(t29922, t29921, t29923, uint32_t(2)); }); });
return undefined;
}
// function 51894
Value w1921(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17898 = c.fn->held_()[0];  Value q2_17900 = c[0]; 
return ({ const Value t31506 = ({ const Value t31503 = G.DOGGY_1580; ({ const Value t31504[] = {get(q2_17900, NM(18), SITE(20272))}; invoke(t31503, NM(10), SITE(20273), t31504, uint32_t(1)); }); }); !truthy(t31506) ? t31506 : Value((std::fabs(({ Value t31505 = get(q2_17900, NM(64), SITE(20274)); (num(t31505) - num(get(get(l_17898, NM(560), SITE(20275)), NM(64), SITE(20276)))); })) < 130.0)); });
}
// tan 52263
double f1927(Value X_18177, Value box10_17912, Box* w_17916, Box* f3_17932) { 
return (({ double t32955 = (num(X_18177) - num(get(box10_17912, NM(0), SITE(21329)))); (t32955 - (num(w_17916->v) / 2.0)); }) / num(f3_17932->v));
}
Value w1927(const Call& c) { (void)c; const Value box10_17912 = c.fn->held_()[0]; Box* w_17916 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1927(c[0], box10_17912, w_17916, f3_17932)); }
// animal 54379
Value f2047(Value k2_19193, Value X_19194, Value z_19195, Value o_19196, Box* note2_18013, Box* c2_17911, Box* PX_17947, Value box10_17912, Box* right_17946, Box* f3_17932, Box* dz_17924, Box* PY_17948, Value world_17913, Box* land_17929, Box* tone3_18008, Box* L3_17968, Box* airy2_18006, Box* time_17926, Box* line8_18004, Box* WX_17969, Box* here3_17939, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941, Value st4_17914, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Box* v_17921, Box* vel_17920, Box* k_17931, Box* bot_17945, Box* X02_18043, Box* X12_18044, Box* pale2_18003, Box* white2_17962, Box* here__17966, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* RG_17925, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* across2_18079, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* smear_18009, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; 
if (truthy(note2_18013->v)) {
return ({ ({ const Value t35715 = note2_18013->v; ({ const Value t35716[] = {listed({k2_19193, X_19194, z_19195, o_19196, get(c2_17911->v, NM(163), SITE(22907))})}; invoke(t35715, NM(5), SITE(22908), t35716, uint32_t(1)); }); }); undefined; });
}
Value x_19197 = f2154(X_19194, z_19195, carX_17942, s2_17934, f3_17932, dz_17924);
if ((less(x_19197, Value((num(get(box10_17912, NM(0), SITE(22909))) - 40.0)), 0) || less(x_19197, add(right_17946->v, Value(40.0)), 1))) {
return undefined;
}
double m3_19198 = (num(f3_17932->v) / num(add(z_19195, dz_17924->v))); Value y_19199 = ({ const Value t35722 = get(o_19196, NM(33), SITE(22910)); !t35722.none() ? t35722 : Value(({ double t35721 = f2155((less(z_19195, Value(52.0), 0) ? ({ const Value t35717 = world_17913; ({ const Value t35718[] = {X_19194}; invoke(t35717, NM(344), SITE(22911), t35718, uint32_t(1)); }); }) : ({ const Value t35719 = land_17929->v; ({ const Value t35720[] = {X_19194, z_19195}; invoke(t35719, NM(6), SITE(22912), t35720, uint32_t(2)); }); })), z_19195, yh_17944, H0_17941, f3_17932, dz_17924); (t35721 + (less(z_19195, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim11_19200 = Value(function(w2048, "dim11", 1, {Value(reinterpret_cast<uint64_t>(tone3_18008), 0), z_19195, Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2)); double far6_19201 = f2172(z_19195, st4_17914, here3_17939); Value B13_19202 = ({ const Value t35726 = ({ Value t35724; t35724 = ({ const Value t35725 = get(get(world_17913, NM(63), SITE(22913)), NM(998), SITE(22914)); if (t35725.none()) goto L35723; element(t35725, k2_19193); }); L35723: t35724; }); truthy(t35726) ? t35726 : element(G.BEASTS_813, k2_19193); });
if (less(get(L3_17968->v, NM(230), SITE(22915)), Value(0.05), 1)) {
{
(void)({ Value t35729 = c2_17911->v; ({ const Value t35728 = ({ const Value t35727[] = {G.BLACK7_1547, Value((0.28 * num(get(L3_17968->v, NM(230), SITE(22916)))))}; call(G.css_1468, undefined, t35727, uint32_t(2)); }); set(t35729, NM(49), t35728, SITE(22917)); t35728; }); });
(void)({ const Value t35730 = c2_17911->v; invoke(t35730, NM(141), SITE(22918), nullptr, uint32_t(0)); });
(void)({ const Value t35731 = c2_17911->v; ({ const Value t35732[] = {x_19197, y_19199, Value((({ Value t35735 = ({ const Value t35733 = get(B13_19202, NM(271), SITE(22919)); truthy(t35733) ? t35733 : Value((less(get(B13_19202, NM(407), SITE(22920)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t35735) * num(({ const Value t35734 = get(o_19196, NM(117), SITE(22921)); truthy(t35734) ? t35734 : Value(1.0); }))); }) * m3_19198)), Value(Jmax(0.9, (0.09 * m3_19198))), Value(0.0), Value(0.0), Value(G.TAU32_1533)}; invoke(t35731, NM(142), SITE(22922), t35732, uint32_t(7)); }); });
(void)({ const Value t35736 = c2_17911->v; invoke(t35736, NM(143), SITE(22923), nullptr, uint32_t(0)); });
}
}
Value g_19203 = (less(z_19195, Value(52.0), 0) ? Value(0.0) : ({ const Value t35737[] = {Value((({ Value t35742 = ({ const Value t35738 = land_17929->v; ({ const Value t35739[] = {add(X_19194, Value(1.5)), z_19195}; invoke(t35738, NM(6), SITE(22924), t35739, uint32_t(2)); }); }); (num(t35742) - num(({ const Value t35740 = land_17929->v; ({ const Value t35741[] = {Value((num(X_19194) - 1.5)), z_19195}; invoke(t35740, NM(6), SITE(22925), t35741, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t35737, uint32_t(3)); }));
if (truthy(get(B13_19202, NM(279), SITE(22926)))) {
return ({ const Value t35743 = B13_19202; ({ const Value t35744[] = {c2_17911->v, x_19197, y_19199, Value(m3_19198), ({ Obj* t35745 = object(6); copyInto(t35745, o_19196); t35745->put(NM(105), time_17926->v); t35745->put(NM(152), Value((std::atan(num(g_19203)) * 0.5))); t35745->put(NM(256), Value(function(w2049, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_18008), 0), z_19195, Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), st4_17914, Value(reinterpret_cast<uint64_t>(here3_17939), 0)}, 2))); t35745->put(NM(204), ({ const Value t35746[] = {line8_18004->v, Value(((0.6 - (0.1 * num(get(L3_17968->v, NM(231), SITE(22927))))) * (1.0 - far6_19201)))}; call(G.css_1468, undefined, t35746, uint32_t(2)); })); t35745->put(NM(30), Value(0.75)); Value{t35745}; })}; invoke(t35743, NM(279), SITE(22928), t35744, uint32_t(5)); }); });
}
(void)({ Value t35755 = c2_17911->v; f694(t35755, k2_19193, x_19197, y_19199, Value(m3_19198), ({ Obj* t35747 = object(13); copyInto(t35747, o_19196); t35747->put(NM(105), time_17926->v); t35747->put(NM(263), (({ Value t35748 = get(o_19196, NM(1), SITE(22929)); !equal(t35748, ({ 0.0; undefined; })); }) ? dim11_19200 : ({ 0.0; undefined; }))); t35747->put(NM(237), dim11_19200); t35747->put(NM(152), Value((std::atan(num(g_19203)) * 0.8))); t35747->put(NM(143), f2048(get(o_19196, NM(156), SITE(22930)), undefined, tone3_18008, z_19195, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); t35747->put(NM(289), f2048(get(o_19196, NM(156), SITE(22931)), Value(0.35), tone3_18008, z_19195, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); t35747->put(NM(736), ({ const Value t35749 = get(o_19196, NM(736), SITE(22932)); !truthy(t35749) ? t35749 : f2048(get(o_19196, NM(736), SITE(22933)), undefined, tone3_18008, z_19195, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); })); t35747->put(NM(520), ({ const Value t35750 = get(o_19196, NM(520), SITE(22934)); !truthy(t35750) ? t35750 : f2048(get(o_19196, NM(520), SITE(22935)), undefined, tone3_18008, z_19195, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); })); t35747->put(NM(764), ({ const Value t35751 = get(o_19196, NM(764), SITE(22936)); !truthy(t35751) ? t35751 : f2048(TX(1331), undefined, tone3_18008, z_19195, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939); })); t35747->put(NM(766), f2048(({ const Value t35752 = get(o_19196, NM(766), SITE(22937)); truthy(t35752) ? t35752 : TX(463); }), undefined, tone3_18008, z_19195, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); t35747->put(NM(204), ({ const Value t35753[] = {({ const Value t35754[] = {line8_18004->v, f2050(get(o_19196, NM(156), SITE(22938)), L3_17968), Value(0.35)}; call(G.mixc_1469, undefined, t35754, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L3_17968->v, NM(231), SITE(22939))))) * (1.0 - far6_19201)))}; call(G.css_1468, undefined, t35753, uint32_t(2)); })); t35747->put(NM(30), Value(0.75)); Value{t35747}; })); });
if (truthy(({ const Value t35756 = WX_17969->v; !truthy(t35756) ? t35756 : Value(less(get(here3_17939->v, NM(84), SITE(22940)), Value(3.0), 0)); }))) {
(void)({ const Value t35757 = WX_17969->v; ({ const Value t35758[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), x_19197, y_19199, Value(m3_19198), ({ const Value t35759 = get(o_19196, NM(96), SITE(22941)); truthy(t35759) ? t35759 : Value(1.0); }), X_19194, B13_19202}; invoke(t35757, NM(775), SITE(22942), t35758, uint32_t(7)); }); });
}
return undefined;
}
Value w2047(const Call& c) { (void)c; Box* note2_18013 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_17912 = c.fn->held_()[3]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_17913 = c.fn->held_()[8]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_17969 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st4_17914 = c.fn->held_()[21]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2047(c[0], c[1], c[2], c[3], note2_18013, c2_17911, PX_17947, box10_17912, right_17946, f3_17932, dz_17924, PY_17948, world_17913, land_17929, tone3_18008, L3_17968, airy2_18006, time_17926, line8_18004, WX_17969, here3_17939, carX_17942, s2_17934, yh_17944, H0_17941, st4_17914, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, v_17921, vel_17920, k_17931, bot_17945, X02_18043, X12_18044, pale2_18003, white2_17962, here__17966, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, across2_18079, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015)); }
// tall 54792
double f2075(Value X_19361, Value g_19351, double m3_19355) { 
return ((0.78 * num(({ const Value t36183 = g_19351; ({ const Value t36184[] = {X_19361}; invoke(t36183, NM(616), SITE(23176), t36184, uint32_t(1)); }); }))) * m3_19355);
}
// function 55578
Value w2148(const Call& c) { (void)c;     Value v2_19818 = c[0]; 
return Value((num(v2_19818) * 0.97));
}
// fan3 51996
Value f2158(Value x_19955, Value y_19956, Value ux_19957, Value uy_19958, Value most_19959, Box* facing_17955, Box* sunX_17953, Box* yh_17944) { Globals& G = *now_; 
return ((less(facing_17955->v, Value(0.0), 1) && less(uy_19958, Value(0.0), 1)) ? ({ const Value t37742[] = {ux_19957, ({ const Value t37743[] = {Value(({ double t37744 = (num(uy_19958) * (num(x_19955) - num(sunX_17953->v))); (t37744 / Jmax(6.0, (num(y_19956) - num(yh_17944->v)))); })), Value((-num(most_19959))), most_19959}; call(G.clamp_25, undefined, t37743, uint32_t(3)); }), facing_17955->v}; call(G.mix_26, undefined, t37742, uint32_t(3)); }) : ux_19957);
}
// dry6 52004
Value f2171(Value q2_19977, Value world_17913, Box* bare6_17959) { Globals& G = *now_; 
return (truthy(get(get(world_17913, NM(63), SITE(24100)), NM(829), SITE(24101))) ? q2_19977 : ({ const Value t37768[] = {q2_19977, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_17959->v) * 0.3))}; call(G.mixc_1469, undefined, t37768, uint32_t(3)); }));
}
Value w2171(const Call& c) { (void)c; const Value world_17913 = c.fn->held_()[0]; Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2171(c[0], world_17913, bare6_17959)); }
// function 52504
Value w2203(const Call& c) { (void)c;   Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20116 = c[0]; 
return Value((less(Value((num(get(i_20116, NM(64), SITE(24234))) - 420.0)), X12_18044->v, 0) && less(add(get(i_20116, NM(64), SITE(24235)), Value(420.0)), X02_18043->v, 1)));
}
// draw 52538
Value w2216(const Call& c) { Globals& G = *now_; (void)c;   const Value rill_17989 = c.fn->held_()[0]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17912 = c.fn->held_()[9]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17913 = c.fn->held_()[11]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17914 = c.fn->held_()[13]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ const Value t38031[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), rill_17989, Value(1500.0), listed({Value(44.0), Value(84.0), Value(96.0)})}; call(G.still2_341, undefined, t38031, uint32_t(4)); });
}
// function 52538
Value w2217(const Call& c) { (void)c;     Value p_20141 = c[0]; Value q2_20142 = c[1]; 
return Value(({ Value t38032 = get(q2_20142, NM(88), SITE(24280)); (num(t38032) - num(get(p_20141, NM(88), SITE(24281)))); }));
}
// h4 57607
Value f2317(double n3_20716, Value sd_20683, Box* g_20702) { Globals& G = *now_; 
return ({ const Value t38973[] = {sd_20683, Value((1740.0 + n3_20716)), g_20702->v}; call(G.hash_29, undefined, t38973, uint32_t(3)); });
}
// block 60398
Value f2367(Value sd_21065, double b_21066) { Globals& G = *now_; 
Value key7_21067 = add(add(sd_21065, TX(190)), Value(b_21066));
if (truthy(({ const Value t39623 = G.blocks2_1780; ({ const Value t39624[] = {key7_21067}; invoke(t39623, NM(10), SITE(25404), t39624, uint32_t(1)); }); }))) {
return ({ const Value t39625 = G.blocks2_1780; ({ const Value t39626[] = {key7_21067}; invoke(t39625, NM(159), SITE(25405), t39626, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1780, NM(160), SITE(25406)), Value(60.0), 1)) {
(void)({ const Value t39627 = G.blocks2_1780; invoke(t39627, NM(161), SITE(25407), nullptr, uint32_t(0)); });
}
Value l_21069 = Value(array()); double e_21070 = double(i32((num(f2368(17.0, sd_21065, b_21066)) * 3.0)) | i32(0.0));
(void)({ const double t39628 = (less(f2368(16.0, sd_21065, b_21066), Value(0.5), 0) ? 0.0 : 1.0); put(l_21069, Value(0.0), Value(t39628)); t39628; });
(void)({ const double t39629 = (1.0 - num(element(l_21069, 0.0))); put(l_21069, Value(1.0), Value(t39629)); t39629; });
(void)({ const double t39630 = (2.0 + e_21070); put(l_21069, Value(14.0), Value(t39630)); t39630; });
(void)({ const double t39631 = (2.0 + Jmod(((e_21070 + 1.0) + double(i32((num(f2368(18.0, sd_21065, b_21066)) * 2.0)) | i32(0.0))), 3.0)); put(l_21069, Value(15.0), Value(t39631)); t39631; });
{ Box* i_21072 = box(Value(2.0));
for (bool t39632 = false;; t39632 = true) { if (t39632) { i_21072 = box(i_21072->v); (i_21072->v = Value((num(i_21072->v) + 1.0)));
 } if (!less(i_21072->v, Value(14.0), 0)) break;
{
Value k_21073 = Value(0.0);
{ double n3_21074 = 0.0;
for (; (n3_21074 < 12.0); (n3_21074 = (n3_21074 + 1.0))) {
{
(void)(k_21073 = ({ Value t39635 = G.SHARE_1779; element(t39635, double(i32((num(f2368(({ double t39634 = (num(i_21072->v) * 1.0); (t39634 + (n3_21074 * 3.1)); }), sd_21065, b_21066)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t39636 = k_21073; !equal(t39636, element(l_21069, (num(i_21072->v) - 1.0))); }) && ({ Value t39637 = k_21073; !equal(t39637, element(l_21069, (num(i_21072->v) - 2.0))); })) && ({ Value t39638 = k_21073; !equal(t39638, element(l_21069, add(i_21072->v, Value(1.0)))); })) && ({ Value t39639 = k_21073; !equal(t39639, element(l_21069, add(i_21072->v, Value(2.0)))); }))) {
break;
}
(void)(k_21073 = ({ const Value t39642 = ({ const Value t39640 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t39641[] = {Value(function(w2369, "", 1, {l_21069, Value(reinterpret_cast<uint64_t>(i_21072), 0)}, 2))}; invoke(t39640, NM(332), SITE(25408), t39641, uint32_t(1)); }); }); !t39642.none() ? t39642 : Value(6.0); }));
}
} }
(void)({ Value t39644 = i_21072->v; ({ const Value t39643 = k_21073; put(l_21069, t39644, t39643); t39643; }); });
}
} }
(void)({ const Value t39645 = G.blocks2_1780; ({ const Value t39646[] = {key7_21067, l_21069}; invoke(t39645, NM(162), SITE(25409), t39646, uint32_t(2)); }); });
return l_21069;
}
// function 61269
Value w2440(const Call& c) { (void)c;     Value q2_21597 = c[0]; 
return Value(equal(get(q2_21597, NM(9), SITE(26021)), TX(40)));
}
// halo3 65961
Value f2494(Value K_21957) { Globals& G = *now_; 
double v_21958 = ({ Value t41579 = get(get(K_21957, NM(154), SITE(26506)), NM(189), SITE(26507)); (num(t41579) * num(({ const Value t41577 = get(K_21957, NM(101), SITE(26508)); ({ const Value t41578[] = {get(K_21957, NM(64), SITE(26509)), call(G.LIGHTS_1941, undefined, nullptr, uint32_t(0))}; invoke(t41577, NM(274), SITE(26510), t41578, uint32_t(2)); }); }))); });
if ((v_21958 < 0.03)) {
return undefined;
}
const Value t41580 = K_21957; needObject(t41580); Value c2_21959 = get(t41580, NM(110), SITE(26511)); Value L3_21960 = get(t41580, NM(154), SITE(26512)); Value y_21961 = ({ const Value t41581 = K_21957; ({ const Value t41582[] = {({ const Value t41583 = get(K_21957, NM(101), SITE(26513)); ({ const Value t41584[] = {get(K_21957, NM(64), SITE(26514))}; invoke(t41583, NM(344), SITE(26515), t41584, uint32_t(1)); }); }), Value(900.0)}; invoke(t41581, NM(269), SITE(26516), t41582, uint32_t(2)); }); }); double H6_21962 = (truthy(get(get(K_21957, NM(212), SITE(26519)), NM(167), SITE(26520))) ? (num(get(get(K_21957, NM(212), SITE(26517)), NM(167), SITE(26518))) * 0.42) : 340.0); Value g_21963 = ({ const Value t41585 = c2_21959; ({ const Value t41586[] = {Value(0.0), Value((num(y_21961) - H6_21962)), Value(0.0), y_21961}; invoke(t41585, NM(233), SITE(26521), t41586, uint32_t(4)); }); });
(void)({ const Value t41587 = g_21963; ({ const Value t41588[] = {Value(0.0), ({ const Value t41589 = K_21957; ({ const Value t41590[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t41589, NM(198), SITE(26522), t41590, uint32_t(2)); }); })}; invoke(t41587, NM(234), SITE(26523), t41588, uint32_t(2)); }); });
(void)({ const Value t41591 = g_21963; ({ const Value t41592[] = {Value(0.55), ({ const Value t41593 = K_21957; ({ const Value t41594[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_21958))}; invoke(t41593, NM(198), SITE(26524), t41594, uint32_t(2)); }); })}; invoke(t41591, NM(234), SITE(26525), t41592, uint32_t(2)); }); });
(void)({ const Value t41595 = g_21963; ({ const Value t41596[] = {Value(1.0), ({ const Value t41597 = K_21957; ({ const Value t41598[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_21958))}; invoke(t41597, NM(198), SITE(26526), t41598, uint32_t(2)); }); })}; invoke(t41595, NM(234), SITE(26527), t41596, uint32_t(2)); }); });
(void)({ const Value t41599 = g_21963; set(c2_21959, NM(49), t41599, SITE(26528)); t41599; });
(void)({ const Value t41600 = c2_21959; ({ const Value t41601[] = {get(get(K_21957, NM(212), SITE(26529)), NM(0), SITE(26530)), Value((num(y_21961) - H6_21962)), Value(({ Value t41602 = get(K_21957, NM(272), SITE(26531)); (num(t41602) - num(get(get(K_21957, NM(212), SITE(26532)), NM(0), SITE(26533)))); })), Value((H6_21962 + 4.0))}; invoke(t41600, NM(243), SITE(26534), t41601, uint32_t(4)); }); });
(void)({ L3_21960; undefined; });
return undefined;
}
// jag 68553
double f2573(double q2_22489, Value K_22432, Value n3_22433, Value i0_22435) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t42824[] = {get(get(K_22432, NM(101), SITE(27291)), NM(86), SITE(27292)), add(Value(1810.0), n3_22433), add(i0_22435, Value(q2_22489))}; call(G.hash_29, undefined, t42824, uint32_t(3)); }))));
}
// function 70307
Value w2675(const Call& c) { (void)c;   const Value c2_23277 = c.fn->held_()[0];  Value p_23302 = c[0]; Value i_23303 = c[1]; 
return ({ const Value t44349 = c2_23277; const Value t44350 = element(t44349, (truthy(i_23303) ? TX(89) : TX(90))); ({ const Value t44351[] = {element(p_23302, 0.0), element(p_23302, 1.0)}; call(t44350, t44349, t44351, uint32_t(2)); }); });
}
// function 71839
Value w2695(const Call& c) { (void)c;     Value e_23472 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_23472) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_23472) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_23472) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_23472) / 6.0) * M_PI)))))})});
}
// house3 71906
Value f2701(Value K_23522, Value P14_23523, Value r_23524, Value mat5_23525, Value i_23526, double W8_23527, Value X_23528) { Globals& G = *now_; 
const Value t44828 = K_23522; needObject(t44828); Value L3_23529 = get(t44828, NM(154), SITE(28546)); double fl_23530 = (1.0 + double(i32((Jpow(num(({ const Value t44829[] = {Value(1.0)}; call(r_23524, undefined, t44829, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_23531 = 3.5; double h4_23532 = 3.05; double top2_23533 = (H0_23531 + ((fl_23530 - 1.0) * h4_23532)); Value wall4_23534 = ({ const Value t44830[] = {({ Value t44832 = G.WASH_2119; element(t44832, double(i32((num(({ const Value t44831[] = {Value(2.0)}; call(r_23524, undefined, t44831, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_23525, undefined, t44830, uint32_t(1)); }); Value trim_23535 = ({ const Value t44833[] = {({ Value t44835 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t44835, double(i32((num(({ const Value t44834[] = {Value(3.0)}; call(r_23524, undefined, t44834, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23525, undefined, t44833, uint32_t(1)); }); Value dark4_23536 = ({ const Value t44836[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_23525, undefined, t44836, uint32_t(1)); }); bool big3_23537 = less(get(P14_23523, NM(200), SITE(28547)), Value(5.0), 1); double t_23538 = Jmod((Jmod(num(get(get(K_23522, NM(103), SITE(28548)), NM(104), SITE(28549))), 24.0) + 24.0), 24.0); bool open11_23539 = ((t_23538 > (5.6 - (1.5 * num(({ const Value t44837[] = {Value(4.0)}; call(r_23524, undefined, t44837, uint32_t(1)); }))))) && (t_23538 < (21.0 + (3.0 * num(({ const Value t44838[] = {Value(5.0)}; call(r_23524, undefined, t44838, uint32_t(1)); })))))); Value col_23540 = ({ Value t44841 = G.NEON3_2074; element(t44841, ({ Value t44840 = G.COLS3_2075; element(t44840, double(i32((num(({ const Value t44839[] = {Value(6.0)}; call(r_23524, undefined, t44839, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_23541 = (W8_23527 + 0.03); double k5_23542 = double(i32((num(({ const Value t44842[] = {Value(26.0)}; call(r_23524, undefined, t44842, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_23530 == 1.0) && less(({ const Value t44843[] = {Value(7.0)}; call(r_23524, undefined, t44843, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t44844 = P14_23523; ({ const Value t44845[] = {Value(0.0), Value(0.0), Value(w_23541), Value(2.8), wall4_23534}; invoke(t44844, NM(212), SITE(28550), t44845, uint32_t(5)); }); });
(void)({ const Value t44846 = P14_23523; ({ const Value t44847[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_23541 - 0.5)), Value(4.6)}), listed({Value((w_23541 + 0.2)), Value(2.6)})}), ({ const Value t44848[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_23525, undefined, t44848, uint32_t(1)); })}; invoke(t44846, NM(211), SITE(28551), t44847, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t44849 = P14_23523; ({ const Value t44850[] = {Value(0.0), Value(0.0), Value(w_23541), Value(top2_23533), wall4_23534}; invoke(t44849, NM(212), SITE(28552), t44850, uint32_t(5)); }); });
(void)({ const Value t44851 = P14_23523; ({ const Value t44852[] = {Value((-0.05)), Value((top2_23533 - 0.1)), Value((w_23541 + 0.1)), Value(0.55), trim_23535}; invoke(t44851, NM(212), SITE(28553), t44852, uint32_t(5)); }); });
if (less(({ const Value t44853[] = {Value(8.0)}; call(r_23524, undefined, t44853, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t44854 = P14_23523; ({ const Value t44855[] = {Value((w_23541 * 0.55)), Value((top2_23533 + 0.45)), Value(1.5), Value(1.1), ({ const Value t44856[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_23525, undefined, t44856, uint32_t(1)); })}; invoke(t44854, NM(212), SITE(28554), t44855, uint32_t(5)); }); });
(void)({ const Value t44857 = P14_23523; ({ const Value t44858[] = {listed({listed({listed({Value((w_23541 * 0.6)), Value(top2_23533)}), listed({Value((w_23541 * 0.6)), Value((top2_23533 + 0.5))})}), listed({listed({Value(((w_23541 * 0.6) + 1.2)), Value(top2_23533)}), listed({Value(((w_23541 * 0.6) + 1.2)), Value((top2_23533 + 0.5))})})})}; invoke(t44857, NM(213), SITE(28555), t44858, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t44859[] = {Value(8.0)}; call(r_23524, undefined, t44859, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t44860 = P14_23523; ({ const Value t44861[] = {listed({listed({Value(0.3), Value((top2_23533 + 0.4))}), listed({Value(0.3), Value((top2_23533 + 2.4))}), listed({Value((w_23541 - 0.4)), Value((top2_23533 + 2.7))}), listed({Value((w_23541 - 0.4)), Value((top2_23533 + 0.4))})}), ({ const Value t44862 = K_23522; ({ const Value t44863[] = {({ const Value t44864 = K_23522; ({ const Value t44865[] = {({ const Value t44866 = L3_23529; ({ const Value t44867[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t44866, NM(237), SITE(28556), t44867, uint32_t(1)); }); }), get(L3_23529, NM(63), SITE(28557)), Value(0.3)}; invoke(t44864, NM(199), SITE(28558), t44865, uint32_t(3)); }); })}; invoke(t44862, NM(198), SITE(28559), t44863, uint32_t(1)); }); })}; invoke(t44860, NM(211), SITE(28560), t44861, uint32_t(2)); }); });
(void)({ const Value t44868 = P14_23523; ({ const Value t44869[] = {listed({listed({Value((-0.2)), Value((top2_23533 + 2.3))}), listed({Value((-0.2)), Value((top2_23533 + 2.5))}), listed({Value(w_23541), Value((top2_23533 + 2.9))}), listed({Value(w_23541), Value((top2_23533 + 2.7))})}), ({ const Value t44870[] = {({ Value t44872 = G.TIN2_2117; element(t44872, double(i32((num(({ const Value t44871[] = {Value(9.0)}; call(r_23524, undefined, t44871, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_23525, undefined, t44870, uint32_t(1)); })}; invoke(t44868, NM(211), SITE(28561), t44869, uint32_t(2)); }); });
}
} else {
(void)({ const Value t44873 = P14_23523; ({ const Value t44874[] = {listed({listed({listed({Value(0.8), Value((top2_23533 + 0.4))}), listed({Value(0.8), Value((top2_23533 + 3.4))})}), listed({listed({Value(0.3), Value((top2_23533 + 3.0))}), listed({Value(1.4), Value((top2_23533 + 3.0))})}), listed({listed({Value(0.4), Value((top2_23533 + 2.6))}), listed({Value(1.3), Value((top2_23533 + 2.6))})})})}; invoke(t44873, NM(213), SITE(28562), t44874, uint32_t(1)); }); });
}
}
}
}
{ double e_23544 = 1.0;
for (; (e_23544 < fl_23530); (e_23544 = (e_23544 + 1.0))) {
{
double y_23545 = (H0_23531 + ((e_23544 - 1.0) * h4_23532)); Value k_23546 = ({ const Value t44876[] = {Value((20.0 + e_23544))}; call(r_23524, undefined, t44876, uint32_t(1)); });
if (less(k_23546, Value(0.55), 0)) {
{
(void)({ const Value t44877 = P14_23523; ({ const Value t44878[] = {Value(0.7), Value((y_23545 + 0.15)), Value((w_23541 - 1.4)), Value(2.35), ({ const Value t44879[] = {K_23522, ({ const Value t44880[] = {Value((30.0 + e_23544))}; call(r_23524, undefined, t44880, uint32_t(1)); }), (less(({ const Value t44881[] = {Value((34.0 + e_23544))}; call(r_23524, undefined, t44881, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM11_2070)}; call(G.pane3_2078, undefined, t44879, uint32_t(3)); })}; invoke(t44877, NM(212), SITE(28563), t44878, uint32_t(5)); }); });
if (big3_23537) {
(void)({ const Value t44882 = P14_23523; ({ const Value t44883[] = {listed({listed({listed({Value((w_23541 / 2.0)), Value((y_23545 + 0.15))}), listed({Value((w_23541 / 2.0)), Value((y_23545 + 2.5))})})}), ({ const Value t44884 = K_23522; ({ const Value t44885[] = {G.BLACK11_2071, Value(0.35)}; invoke(t44884, NM(198), SITE(28564), t44885, uint32_t(2)); }); }), Value(0.7)}; invoke(t44882, NM(213), SITE(28565), t44883, uint32_t(3)); }); });
}
(void)({ const Value t44886 = P14_23523; ({ const Value t44887[] = {Value((-0.12)), Value((y_23545 - 0.08)), Value((w_23541 + 0.24)), Value(0.2), trim_23535}; invoke(t44886, NM(212), SITE(28566), t44887, uint32_t(5)); }); });
Value l_23547 = listed({listed({listed({Value(0.05), Value((y_23545 + 0.95))}), listed({Value((w_23541 - 0.05)), Value((y_23545 + 0.95))})})});
if (big3_23537) {
{ double q2_23548 = 0.0;
for (; (q2_23548 < 9.0); (q2_23548 = (q2_23548 + 1.0))) {
(void)({ const Value t44889 = l_23547; ({ const Value t44890[] = {listed({listed({Value((0.1 + ((q2_23548 * (w_23541 - 0.2)) / 8.0))), Value((y_23545 + 0.1))}), listed({Value((0.1 + ((q2_23548 * (w_23541 - 0.2)) / 8.0))), Value((y_23545 + 0.95))})})}; invoke(t44889, NM(5), SITE(28567), t44890, uint32_t(1)); }); });
} }
}
(void)({ const Value t44891 = P14_23523; ({ const Value t44892[] = {l_23547, (less(k_23546, Value(0.3), 0) ? trim_23535 : dark4_23536), Value(0.8)}; invoke(t44891, NM(213), SITE(28568), t44892, uint32_t(3)); }); });
if (less(({ const Value t44893[] = {Value((40.0 + e_23544))}; call(r_23524, undefined, t44893, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_23549 = (0.8 + (2.4 * num(({ const Value t44894[] = {Value((44.0 + e_23544))}; call(r_23524, undefined, t44894, uint32_t(1)); }))));
(void)({ const Value t44895 = P14_23523; ({ const Value t44896[] = {({ const Value t44897[] = {Value((e_23544 + (9.0 * k5_23542))), Value(x_23549), Value((y_23545 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2093, undefined, t44897, uint32_t(7)); }), ({ const Value t44898[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_23525, undefined, t44898, uint32_t(1)); }), Value(big3_23537)}; invoke(t44895, NM(211), SITE(28569), t44896, uint32_t(3)); }); });
(void)({ const Value t44899 = P14_23523; ({ const Value t44900[] = {Value((x_23549 - 0.42)), Value((y_23545 + 0.62)), Value(0.84), Value(0.3), ({ const Value t44901[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_23525, undefined, t44901, uint32_t(1)); }), Value(big3_23537)}; invoke(t44899, NM(212), SITE(28570), t44900, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t44902 = P14_23523; ({ const Value t44903[] = {Value(0.8), Value((y_23545 + 0.8)), Value(1.2), Value(1.4), ({ const Value t44904[] = {K_23522, ({ const Value t44905[] = {Value((30.0 + e_23544))}; call(r_23524, undefined, t44905, uint32_t(1)); })}; call(G.pane3_2078, undefined, t44904, uint32_t(2)); })}; invoke(t44902, NM(212), SITE(28571), t44903, uint32_t(5)); }); });
(void)({ const Value t44906 = P14_23523; ({ const Value t44907[] = {Value((w_23541 - 2.0)), Value((y_23545 + 0.8)), Value(1.2), Value(1.4), ({ const Value t44908[] = {K_23522, ({ const Value t44909[] = {Value((38.0 + e_23544))}; call(r_23524, undefined, t44909, uint32_t(1)); })}; call(G.pane3_2078, undefined, t44908, uint32_t(2)); })}; invoke(t44906, NM(212), SITE(28572), t44907, uint32_t(5)); }); });
if (less(({ const Value t44910[] = {Value((48.0 + e_23544))}; call(r_23524, undefined, t44910, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44911 = P14_23523; ({ const Value t44912[] = {Value(((w_23541 / 2.0) - 0.4)), Value((y_23545 + 0.3)), Value(0.8), Value(0.5), ({ const Value t44913[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_23525, undefined, t44913, uint32_t(1)); })}; invoke(t44911, NM(212), SITE(28573), t44912, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t44914[] = {Value((52.0 + e_23544))}; call(r_23524, undefined, t44914, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_23550 = 0.0;
for (; (q2_23550 < 4.0); (q2_23550 = (q2_23550 + 1.0))) {
(void)({ const Value t44916 = P14_23523; ({ const Value t44917[] = {Value((1.0 + (q2_23550 * 0.7))), Value((y_23545 + 0.5)), Value(0.45), Value(0.6), ({ const Value t44918[] = {({ Value t44919 = G.FRUIT3_2131; element(t44919, Jmod((k5_23542 + q2_23550), 5.0)); })}; call(mat5_23525, undefined, t44918, uint32_t(1)); }), Value(false)}; invoke(t44916, NM(212), SITE(28574), t44917, uint32_t(6)); }); });
} }
}
}
} }
if (open11_23539) {
{
(void)({ const Value t44920 = P14_23523; ({ const Value t44921[] = {Value(0.25), Value(0.1), Value((w_23541 - 0.5)), Value(2.55), ({ const Value t44922 = K_23522; ({ const Value t44923[] = {({ const Value t44924 = K_23522; ({ const Value t44925[] = {({ const Value t44926 = L3_23529; ({ const Value t44927[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t44926, NM(237), SITE(28575), t44927, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_23529, NM(189), SITE(28576)))))}; invoke(t44924, NM(199), SITE(28577), t44925, uint32_t(3)); }); })}; invoke(t44922, NM(198), SITE(28578), t44923, uint32_t(1)); }); })}; invoke(t44920, NM(212), SITE(28579), t44921, uint32_t(5)); }); });
{ double q2_23551 = 0.0;
for (; (q2_23551 < 7.0); (q2_23551 = (q2_23551 + 1.0))) {
(void)({ const Value t44929 = P14_23523; ({ const Value t44930[] = {Value((0.45 + (q2_23551 * 0.62))), Value((0.1 + (less(({ const Value t44931[] = {Value(10.0)}; call(r_23524, undefined, t44931, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_23551) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t44932[] = {i_23526, Value(q2_23551), Value(5.0)}; call(G.hash_29, undefined, t44932, uint32_t(3)); }))))), ({ const Value t44933[] = {({ Value t44934 = G.FRUIT3_2131; element(t44934, Jmod((k5_23542 + (q2_23551 * 3.0)), 5.0)); })}; call(mat5_23525, undefined, t44933, uint32_t(1)); }), Value(false)}; invoke(t44929, NM(212), SITE(28580), t44930, uint32_t(6)); }); });
} }
if (less(({ const Value t44935[] = {Value(11.0)}; call(r_23524, undefined, t44935, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t44936 = K_23522; ({ const Value t44937[] = {add(X_23528, Value((w_23541 * 0.6))), Value(60.0), ({ Obj* t44938 = object(3); copyInto(t44938, ({ const Value t44939 = K_23522; ({ const Value t44940[] = {i_23526}; invoke(t44939, NM(330), SITE(28581), t44940, uint32_t(1)); }); })); t44938->put(NM(95), (less(({ const Value t44941[] = {Value(12.0)}; call(r_23524, undefined, t44941, uint32_t(1)); }), Value(0.4), 0) ? TX(857) : TX(51))); t44938->put(NM(96), Value((less(({ const Value t44942[] = {Value(13.0)}; call(r_23524, undefined, t44942, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t44938}; })}; invoke(t44936, NM(107), SITE(28582), t44937, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t44943 = P14_23523; ({ const Value t44944[] = {Value(0.25), Value(0.1), Value((w_23541 - 0.5)), Value(2.55), ({ const Value t44945[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_23525, undefined, t44945, uint32_t(1)); })}; invoke(t44943, NM(212), SITE(28583), t44944, uint32_t(5)); }); });
if (big3_23537) {
(void)({ const Value t44946 = P14_23523; ({ const Value t44947[] = {({ const Value t44948 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t44949[] = {Value(function(w2702, "", 1, {Value(w_23541)}, 2))}; invoke(t44948, NM(41), SITE(28584), t44949, uint32_t(1)); }); }), ({ const Value t44950 = K_23522; ({ const Value t44951[] = {G.BLACK11_2071, Value(0.22)}; invoke(t44950, NM(198), SITE(28585), t44951, uint32_t(2)); }); }), Value(0.6)}; invoke(t44946, NM(213), SITE(28586), t44947, uint32_t(3)); }); });
}
}
}
(void)({ const Value t44952[] = {K_23522, P14_23523, Value((-0.1)), Value((w_23541 + 0.2)), Value(2.72), ({ const Value t44953[] = {({ Value t44955 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t44955, double(i32((num(({ const Value t44954[] = {Value(14.0)}; call(r_23524, undefined, t44954, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23525, undefined, t44953, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2133, undefined, t44952, uint32_t(7)); });
Value name_23543 = ({ Value t44956 = get(G.SIGNS2_2115, NM(337), SITE(28587)); element(t44956, Jmod((Jmod((num(i_23526) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t44957[] = {Value(16.0)}; call(r_23524, undefined, t44957, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_23553 = double(i32((num(({ const Value t44958[] = {Value(17.0)}; call(r_23524, undefined, t44958, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t44959 = P14_23523; ({ const Value t44960[] = {Value(0.2), Value(3.02), Value((w_23541 - 0.4)), Value(0.72), ({ const Value t44961[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_23553)}; call(mat5_23525, undefined, t44961, uint32_t(1)); })}; invoke(t44959, NM(212), SITE(28588), t44960, uint32_t(5)); }); });
if (less(({ const Value t44962[] = {Value(18.0)}; call(r_23524, undefined, t44962, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44963[] = {K_23522, P14_23523, name_23543, Value((w_23541 / 2.0)), Value(3.18), Value(0.52), ({ const Value t44964 = K_23522; ({ const Value t44965[] = {((kb_23553 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_23540, ({ const Value t44966[] = {get(L3_23529, NM(189), SITE(28589)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t44966, uint32_t(3)); })}; invoke(t44964, NM(199), SITE(28590), t44965, uint32_t(3)); }); }), Value((open11_23539 ? 1.0 : 0.2))}; call(G.neonText2_2082, undefined, t44963, uint32_t(8)); });
} else {
(void)({ const Value t44967 = P14_23523; ({ const Value t44968[] = {name_23543, Value((w_23541 / 2.0)), Value(3.18), Value(0.5), ({ const Value t44969 = K_23522; ({ const Value t44970[] = {({ const Value t44971 = K_23522; ({ const Value t44972[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t44973 = K_23522; ({ const Value t44974[] = {G.WARM11_2070, G.WHITE12_2069, Value(0.4)}; invoke(t44973, NM(199), SITE(28591), t44974, uint32_t(3)); }); }), (open11_23539 ? get(L3_23529, NM(189), SITE(28592)) : Value(0.0))}; invoke(t44971, NM(199), SITE(28593), t44972, uint32_t(3)); }); }), Value(0.95)}; invoke(t44969, NM(198), SITE(28594), t44970, uint32_t(2)); }); })}; invoke(t44967, NM(60), SITE(28595), t44968, uint32_t(5)); }); });
}
}
}
if (((fl_23530 > 2.0) && less(({ const Value t44975[] = {Value(19.0)}; call(r_23524, undefined, t44975, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_23554 = ({ Value t44976 = get(G.SIGNS2_2115, NM(983), SITE(28596)); element(t44976, Jmod((Jmod((num(i_23526) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_23555 = Jmin(num(lengthOf(T4_23554, SITE(28597))), 8.0); double sh3_23556 = 0.72; double y_23557 = (top2_23533 - 0.4); double on13_23558 = ((less(({ const Value t44977[] = {i_23526, Value(3.0)}; call(G.hash_29, undefined, t44977, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t44978[] = {i_23526, Value(std::floor((num(get(K_23522, NM(105), SITE(28598))) * 8.0)))}; call(G.hash_29, undefined, t44978, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t44979 = P14_23523; ({ const Value t44980[] = {Value((w_23541 - 0.95)), Value(((y_23557 - (n3_23555 * sh3_23556)) - 0.3)), Value(0.95), Value(((n3_23555 * sh3_23556) + 0.5)), ({ const Value t44981[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_23525, undefined, t44981, uint32_t(1)); })}; invoke(t44979, NM(212), SITE(28599), t44980, uint32_t(5)); }); });
{ double q2_23559 = 0.0;
for (; (q2_23559 < n3_23555); (q2_23559 = (q2_23559 + 1.0))) {
(void)({ const Value t44983[] = {K_23522, P14_23523, ({ const Value t44984 = element(T4_23554, q2_23559); invoke(t44984, NM(1543), SITE(28600), nullptr, uint32_t(0)); }), Value((w_23541 - 0.48)), Value(((y_23557 - ((q2_23559 + 1.0) * sh3_23556)) + 0.12)), Value(0.66), col_23540, Value(on13_23558)}; call(G.neonText2_2082, undefined, t44983, uint32_t(8)); });
} }
(void)({ const Value t44985[] = {K_23522, P14_23523, listed({listed({listed({Value((w_23541 - 0.95)), Value(((y_23557 - (n3_23555 * sh3_23556)) - 0.3))}), listed({Value((w_23541 - 0.95)), Value((y_23557 + 0.2))}), listed({Value(w_23541), Value((y_23557 + 0.2))}), listed({Value(w_23541), Value(((y_23557 - (n3_23555 * sh3_23556)) - 0.3))}), listed({Value((w_23541 - 0.95)), Value(((y_23557 - (n3_23555 * sh3_23556)) - 0.3))})})}), ({ Value t44988 = G.NEON3_2074; element(t44988, ({ Value t44987 = G.COLS3_2075; element(t44987, double(i32((num(({ const Value t44986[] = {Value(25.0)}; call(r_23524, undefined, t44986, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_23558)}; call(G.tube4_2081, undefined, t44985, uint32_t(6)); });
(void)({ const Value t44989[] = {K_23522, ({ const Value t44990 = P14_23523; ({ const Value t44991[] = {Value((w_23541 - 0.5))}; invoke(t44990, NM(90), SITE(28601), t44991, uint32_t(1)); }); }), ({ const Value t44992 = P14_23523; ({ const Value t44993[] = {Value((y_23557 - ((n3_23555 * sh3_23556) / 2.0)))}; invoke(t44992, NM(207), SITE(28602), t44993, uint32_t(1)); }); }), Value((5.0 * num(get(P14_23523, NM(200), SITE(28603))))), col_23540, Value(((0.3 * num(get(L3_23529, NM(189), SITE(28604)))) * on13_23558))}; call(G.glow2_2080, undefined, t44989, uint32_t(6)); });
}
}
return undefined;
}
// coralhouse 74230
Value f2781(Value K_24321, Value P14_24322, Value r_24323, Value mat5_24324, Value i_24325, Value W8_24326, Value X_24327) { Globals& G = *now_; 
const Value t46525 = K_24321; needObject(t46525); Value L3_24328 = get(t46525, NM(154), SITE(29463)); Value w_24329 = add(W8_24326, Value(0.03)); double fl_24330 = (less(({ const Value t46526[] = {Value(1.0)}; call(r_24323, undefined, t46526, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_24331 = (3.6 * fl_24330); Value wall4_24333 = ({ const Value t46527[] = {({ Value t46529 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t46529, f2782(({ const Value t46528[] = {Value(2.0)}; call(r_24323, undefined, t46528, uint32_t(1)); }), i_24325)); })}; call(mat5_24324, undefined, t46527, uint32_t(1)); }); Value wood4_24334 = ({ const Value t46530[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_24324, undefined, t46530, uint32_t(1)); }); Value roof4_24335 = ({ const Value t46531[] = {({ Value t46533 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t46533, double(i32((num(({ const Value t46532[] = {Value(3.0)}; call(r_24323, undefined, t46532, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_24324, undefined, t46531, uint32_t(1)); }); Value sh3_24336 = ({ const Value t46534[] = {({ Value t46536 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t46536, f2782(({ const Value t46535[] = {Value(4.0)}; call(r_24323, undefined, t46535, uint32_t(1)); }), i_24325)); })}; call(mat5_24324, undefined, t46534, uint32_t(1)); }); bool big3_24337 = less(get(P14_24322, NM(200), SITE(29464)), Value(4.0), 1);
(void)({ const Value t46537 = P14_24322; ({ const Value t46538[] = {Value(0.0), Value(0.0), w_24329, Value(h4_24331), wall4_24333}; invoke(t46537, NM(212), SITE(29465), t46538, uint32_t(5)); }); });
if (big3_24337) {
{ double e_24340 = 0.0;
for (; (e_24340 < 4.0); (e_24340 = (e_24340 + 1.0))) {
(void)({ const Value t46540 = P14_24322; ({ const Value t46541[] = {({ const Value t46542[] = {Value(double(i32(({ double t46543 = (num(i_24325) * 3.0); (t46543 + e_24340); })) & i32(1023.0))), Value((num(w_24329) * num(({ const Value t46544[] = {Value((50.0 + e_24340))}; call(r_24323, undefined, t46544, uint32_t(1)); })))), Value((h4_24331 * num(({ const Value t46545[] = {Value((55.0 + e_24340))}; call(r_24323, undefined, t46545, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2093, undefined, t46542, uint32_t(7)); }), ({ const Value t46546[] = {K_24321, Value(0.07)}; call(G.shade6_2189, undefined, t46546, uint32_t(2)); }), Value(false)}; invoke(t46540, NM(211), SITE(29466), t46541, uint32_t(3)); }); });
} }
}
(void)({ const Value t46547 = P14_24322; ({ const Value t46548[] = {listed({listed({Value((-0.4)), Value(h4_24331)}), listed({Value((num(w_24329) * 0.15)), Value((h4_24331 + 1.8))}), listed({Value((num(w_24329) * 0.85)), Value((h4_24331 + 1.8))}), listed({add(w_24329, Value(0.4)), Value(h4_24331)})}), roof4_24335}; invoke(t46547, NM(211), SITE(29467), t46548, uint32_t(2)); }); });
double x_24338 = (num(w_24329) * (0.26 + (0.4 * num(({ const Value t46549[] = {Value(5.0)}; call(r_24323, undefined, t46549, uint32_t(1)); })))));
(void)({ const Value t46550 = P14_24322; ({ const Value t46551[] = {Value((x_24338 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_24334}; invoke(t46550, NM(212), SITE(29468), t46551, uint32_t(5)); }); });
(void)({ const Value t46552 = P14_24322; ({ const Value t46553[] = {Value((x_24338 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t46554[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_24324, undefined, t46554, uint32_t(1)); })}; invoke(t46552, NM(212), SITE(29469), t46553, uint32_t(5)); }); });
(void)({ const Value t46555 = P14_24322; ({ const Value t46556[] = {Value((x_24338 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t46557[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_24324, undefined, t46557, uint32_t(1)); })}; invoke(t46555, NM(212), SITE(29470), t46556, uint32_t(5)); }); });
if (big3_24337) {
{ double e_24341 = 0.0;
for (; (e_24341 < 8.0); (e_24341 = (e_24341 + 1.0))) {
(void)({ const Value t46559 = P14_24322; ({ const Value t46560[] = {Value(((x_24338 - 0.34) + (double(i32(e_24341) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_24341) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t46561[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_24324, undefined, t46561, uint32_t(1)); }), Value(false)}; invoke(t46559, NM(215), SITE(29471), t46560, uint32_t(5)); }); });
} }
}
if (less(({ const Value t46562[] = {Value(6.0)}; call(r_24323, undefined, t46562, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_24342 = ((x_24338 < (num(w_24329) / 2.0)) ? (num(w_24329) * 0.6) : 0.4); double b_24343 = (num(w_24329) * 0.32);
(void)({ const Value t46563 = P14_24322; ({ const Value t46564[] = {Value(a2_24342), Value(0.2), Value(b_24343), Value(2.2), ({ const Value t46565 = K_24321; ({ const Value t46566[] = {({ const Value t46567 = K_24321; ({ const Value t46568[] = {({ const Value t46569 = L3_24328; ({ const Value t46570[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t46569, NM(237), SITE(29472), t46570, uint32_t(1)); }); }), G.OIL_2186, Value((0.75 * num(get(L3_24328, NM(189), SITE(29473)))))}; invoke(t46567, NM(199), SITE(29474), t46568, uint32_t(3)); }); })}; invoke(t46565, NM(198), SITE(29475), t46566, uint32_t(1)); }); })}; invoke(t46563, NM(212), SITE(29476), t46564, uint32_t(5)); }); });
{ double e_24344 = 0.0;
for (; (e_24344 < 4.0); (e_24344 = (e_24344 + 1.0))) {
(void)({ const Value t46572 = P14_24322; ({ const Value t46573[] = {Value(((a2_24342 + 0.1) + ((e_24344 * b_24343) / 4.2))), Value(0.2), Value((b_24343 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t46574[] = {i_24325, Value(e_24344)}; call(G.hash_29, undefined, t46574, uint32_t(2)); }))))), ({ const Value t46575[] = {({ Value t46576 = G.STRONG_1990; element(t46576, Jmod(double(i32(num(add(Value(e_24344), i_24325))) & i32(255.0)), 9.0)); })}; call(mat5_24324, undefined, t46575, uint32_t(1)); }), Value(false)}; invoke(t46572, NM(212), SITE(29477), t46573, uint32_t(6)); }); });
} }
}
}
{ double f3_24345 = 1.0;
for (; (f3_24345 < fl_24330); (f3_24345 = (f3_24345 + 1.0))) {
(void)({ const Value t46578[] = {K_24321, P14_24322, Value(0.3), Value((num(w_24329) - 0.6)), Value(((3.6 * f3_24345) + 0.7)), Value(3.0), Value(1.7), r_24323, Value((20.0 + (f3_24345 * 4.0))), sh3_24336, Value(less(({ const Value t46579[] = {Value(7.0)}; call(r_24323, undefined, t46579, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2206, undefined, t46578, uint32_t(11)); });
} }
if (less(({ const Value t46580[] = {Value(8.0)}; call(r_24323, undefined, t46580, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t46581 = P14_24322; ({ const Value t46582[] = {Value(0.2), Value(3.5), Value((num(w_24329) - 0.4)), Value(0.2), wood4_24334}; invoke(t46581, NM(212), SITE(29478), t46582, uint32_t(5)); }); });
(void)({ const Value t46583 = P14_24322; ({ const Value t46584[] = {({ Arr* t46585 = array(2); t46585->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_24329) - 0.2)), Value(4.6)})})); spread(t46585, ({ const Value t46586 = global(NM(136), SITE(29479)); ({ const Value t46587[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2783, "", 2, {w_24329}, 2))}; invoke(t46586, NM(80), SITE(29480), t46587, uint32_t(2)); }); })); Value{t46585}; }), wood4_24334, Value(1.0)}; invoke(t46583, NM(213), SITE(29481), t46584, uint32_t(3)); }); });
if ((fl_24330 > 2.0)) {
(void)({ const Value t46588 = P14_24322; ({ const Value t46589[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_24329) - 0.3)), Value(4.6)}), listed({Value((num(w_24329) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_24329) - 0.1)), Value(7.0)})})}), wood4_24334, Value(1.4)}; invoke(t46588, NM(213), SITE(29482), t46589, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t46590[] = {Value(9.0)}; call(r_24323, undefined, t46590, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t46591[] = {K_24321, i_24325}; call(G.day10_1982, undefined, t46591, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t46592 = K_24321; ({ const Value t46593[] = {add(add(X_24327, Value(x_24338)), Value(1.6)), Value(60.0), ({ Obj* t46594 = object(3); copyInto(t46594, ({ const Value t46595 = K_24321; ({ const Value t46596[] = {i_24325}; invoke(t46595, NM(330), SITE(29483), t46596, uint32_t(1)); }); })); t46594->put(NM(95), TX(857)); t46594->put(NM(517), TX(919)); Value{t46594}; })}; invoke(t46592, NM(107), SITE(29484), t46593, uint32_t(3)); }); });
}
if (less(get(L3_24328, NM(189), SITE(29485)), Value(0.01), 1)) {
(void)({ const Value t46597[] = {K_24321, P14_24322, listed({listed({Value(x_24338), Value(3.1)})}), G.WARM13_2183, Value(1.0), Value(2.0)}; call(G.lampRow_2129, undefined, t46597, uint32_t(6)); });
}
return undefined;
}
Value w2781(const Call& c) { (void)c;  return Value(f2781(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 74340
Value f2792(Value n3_24434, Value world_24411, Box* i_24428) { Globals& G = *now_; 
return ({ const Value t46817[] = {get(world_24411, NM(86), SITE(29589)), add(Value(2550.0), n3_24434), i_24428->v}; call(G.hash_29, undefined, t46817, uint32_t(3)); });
}
Value w2792(const Call& c) { (void)c; const Value world_24411 = c.fn->held_()[0]; Box* i_24428 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2792(c[0], world_24411, i_24428)); }
// shophouse 76889
Value f2805(Value K_24485, Value i_24486, Value X_24487, Value m3_24488) { Globals& G = *now_; 
Value sd_24489 = get(get(K_24485, NM(101), SITE(29654)), NM(86), SITE(29655)); double G15_24490 = 4.4; double b_24491 = std::floor((num(i_24486) / 5.0)); Value P14_24494 = ({ const Value t46937[] = {K_24485, ({ const Value t46938 = K_24485; ({ const Value t46939[] = {X_24487, Value(60.0)}; invoke(t46938, NM(268), SITE(29656), t46939, uint32_t(2)); }); }), add(({ const Value t46940 = K_24485; ({ const Value t46941[] = {({ const Value t46942 = get(K_24485, NM(101), SITE(29657)); ({ const Value t46943[] = {add(X_24487, Value(2.0))}; invoke(t46942, NM(344), SITE(29658), t46943, uint32_t(1)); }); }), Value(60.0)}; invoke(t46940, NM(269), SITE(29659), t46941, uint32_t(2)); }); }), Value(2.0)), m3_24488, ({ const Value t46944 = K_24485; ({ const Value t46945[] = {get(K_24485, NM(204), SITE(29660)), Value(0.7)}; invoke(t46944, NM(198), SITE(29661), t46945, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t46937, uint32_t(5)); }); Value mat5_24495 = ({ const Value t46946[] = {K_24485}; call(G.near6_2076, undefined, t46946, uint32_t(1)); }); const Value t46947 = K_24485; needObject(t46947); Value L3_24496 = get(t46947, NM(154), SITE(29662)); double fl_24497 = (2.0 + double(i32((num(f2806(1.0, sd_24489, b_24491)) * 2.6)) | i32(0.0))); bool old3_24498 = less(f2806(2.0, sd_24489, b_24491), Value(0.5), 0); double h4_24499 = 3.4; double top2_24500 = (3.9 + ((fl_24497 - 1.0) * h4_24499)); Value wall4_24501 = ({ const Value t46948[] = {(less(f2807(1.0, sd_24489, i_24486), Value(0.8), 0) ? ({ Value t46949 = (old3_24498 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t46949, double(i32((num(f2806(3.0, sd_24489, b_24491)) * 3.0)) | i32(0.0))); }) : ({ Value t46950 = G.WASH_2119; element(t46950, double(i32((num(f2807(2.0, sd_24489, i_24486)) * 8.0)) | i32(0.0))); }))}; call(mat5_24495, undefined, t46948, uint32_t(1)); }); Value trim_24502 = ({ const Value t46951[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_24495, undefined, t46951, uint32_t(1)); }); Value t_24503 = get(K_24485, NM(82), SITE(29663)); bool open11_24504 = (less(t_24503, add(Value(5.6), f2807(3.0, sd_24489, i_24486)), 1) && less(t_24503, Value((20.4 + (2.4 * num(f2807(4.0, sd_24489, i_24486))))), 0)); Value dark4_24505 = ({ const Value t46952[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_24495, undefined, t46952, uint32_t(1)); }); bool big3_24506 = less(m3_24488, Value(5.0), 1);
(void)({ const Value t46953 = P14_24494; ({ const Value t46954[] = {Value(0.0), Value(0.0), Value(G15_24490), Value(top2_24500), wall4_24501}; invoke(t46953, NM(212), SITE(29664), t46954, uint32_t(5)); }); });
if (old3_24498) {
{
(void)({ const Value t46955 = P14_24494; ({ const Value t46956[] = {listed({listed({Value((-0.2)), Value(top2_24500)}), listed({Value(0.1), Value((top2_24500 + 1.7))}), listed({Value((G15_24490 - 0.1)), Value((top2_24500 + 1.7))}), listed({Value((G15_24490 + 0.2)), Value(top2_24500)})}), ({ const Value t46957[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_24495, undefined, t46957, uint32_t(1)); })}; invoke(t46955, NM(211), SITE(29665), t46956, uint32_t(2)); }); });
(void)({ const Value t46958 = P14_24494; ({ const Value t46959[] = {Value((-0.1)), Value((top2_24500 - 0.2)), Value((G15_24490 + 0.2)), Value(0.26), trim_24502}; invoke(t46958, NM(212), SITE(29666), t46959, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46960 = P14_24494; ({ const Value t46961[] = {Value((-0.05)), Value((top2_24500 - 0.1)), Value((G15_24490 + 0.1)), Value(0.9), trim_24502}; invoke(t46960, NM(212), SITE(29667), t46961, uint32_t(5)); }); });
if (less(f2807(5.0, sd_24489, i_24486), Value(0.4), 0)) {
{
(void)({ const Value t46962 = P14_24494; ({ const Value t46963[] = {Value(0.7), Value((top2_24500 + 0.8)), Value(2.4), Value(2.0), wall4_24501}; invoke(t46962, NM(212), SITE(29668), t46963, uint32_t(5)); }); });
(void)({ const Value t46964 = P14_24494; ({ const Value t46965[] = {listed({listed({Value(0.3), Value((top2_24500 + 2.7))}), listed({Value(0.3), Value((top2_24500 + 2.95))}), listed({Value(3.6), Value((top2_24500 + 3.3))}), listed({Value(3.6), Value((top2_24500 + 3.05))})}), ({ const Value t46966[] = {({ Value t46967 = G.TIN2_2117; element(t46967, double(i32((num(f2807(6.0, sd_24489, i_24486)) * 5.0)) | i32(0.0))); })}; call(mat5_24495, undefined, t46966, uint32_t(1)); })}; invoke(t46964, NM(211), SITE(29669), t46965, uint32_t(2)); }); });
}
} else {
if (less(f2807(5.0, sd_24489, i_24486), Value(0.7), 0)) {
{
(void)({ const Value t46968 = P14_24494; ({ const Value t46969[] = {Value(2.9), Value((top2_24500 + 1.8)), Value(0.55), ({ const Value t46970[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_24495, undefined, t46970, uint32_t(1)); })}; invoke(t46968, NM(215), SITE(29670), t46969, uint32_t(4)); }); });
(void)({ const Value t46971 = P14_24494; ({ const Value t46972[] = {Value(2.35), Value((top2_24500 + 0.8)), Value(1.1), Value(1.0), ({ const Value t46973[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_24495, undefined, t46973, uint32_t(1)); })}; invoke(t46971, NM(212), SITE(29671), t46972, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_24509 = 1.0;
for (; (f3_24509 < fl_24497); (f3_24509 = (f3_24509 + 1.0))) {
{
double y_24510 = (3.9 + ((f3_24509 - 1.0) * h4_24499));
if (old3_24498) {
{
for (Walk t46975(listed({Value(0.5), Value(2.5)})); t46975.next();) { Value a2_24511 = t46975.now();
{
(void)({ const Value t46976 = P14_24494; ({ const Value t46977[] = {listed({listed({a2_24511, Value((y_24510 + 0.5))}), listed({a2_24511, Value((y_24510 + 1.9))}), listed({a2_24511, Value((y_24510 + 2.5)), add(a2_24511, Value(0.7)), Value((y_24510 + 2.5))}), listed({add(a2_24511, Value(1.4)), Value((y_24510 + 2.5)), add(a2_24511, Value(1.4)), Value((y_24510 + 1.9))}), listed({add(a2_24511, Value(1.4)), Value((y_24510 + 0.5))})}), ({ const Value t46978[] = {K_24485, ({ const Value t46979[] = {i_24486, Value(f3_24509), Value(double(i32(num(a2_24511)) | i32(0.0)))}; call(G.hash_29, undefined, t46979, uint32_t(3)); })}; call(G.pane3_2078, undefined, t46978, uint32_t(2)); })}; invoke(t46976, NM(461), SITE(29672), t46977, uint32_t(2)); }); });
(void)({ const Value t46980 = P14_24494; ({ const Value t46981[] = {Value((num(a2_24511) - 0.34)), Value((y_24510 + 0.5)), Value(0.34), Value(1.5), ({ const Value t46982[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_24495, undefined, t46982, uint32_t(1)); })}; invoke(t46980, NM(212), SITE(29673), t46981, uint32_t(5)); }); });
(void)({ const Value t46983 = P14_24494; ({ const Value t46984[] = {add(a2_24511, Value(1.4)), Value((y_24510 + 0.5)), Value(0.34), Value(1.5), ({ const Value t46985[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_24495, undefined, t46985, uint32_t(1)); })}; invoke(t46983, NM(212), SITE(29674), t46984, uint32_t(5)); }); });
}
}
(void)({ const Value t46986 = P14_24494; ({ const Value t46987[] = {Value(0.0), Value((y_24510 - 0.12)), Value(G15_24490), Value(0.22), trim_24502}; invoke(t46986, NM(212), SITE(29675), t46987, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t46988 = P14_24494; ({ const Value t46989[] = {Value(0.35), Value((y_24510 + 0.1)), Value((G15_24490 - 0.7)), Value(2.5), ({ const Value t46990[] = {K_24485, ({ const Value t46991[] = {i_24486, Value(f3_24509), Value(3.0)}; call(G.hash_29, undefined, t46991, uint32_t(3)); })}; call(G.pane3_2078, undefined, t46990, uint32_t(2)); })}; invoke(t46988, NM(212), SITE(29676), t46989, uint32_t(5)); }); });
(void)({ const Value t46992 = P14_24494; ({ const Value t46993[] = {listed({listed({listed({Value(1.6), Value((y_24510 + 0.1))}), listed({Value(1.6), Value((y_24510 + 2.6))})}), listed({listed({Value(2.9), Value((y_24510 + 0.1))}), listed({Value(2.9), Value((y_24510 + 2.6))})})}), dark4_24505, Value(1.0)}; invoke(t46992, NM(213), SITE(29677), t46993, uint32_t(3)); }); });
(void)({ const Value t46994 = P14_24494; ({ const Value t46995[] = {Value((-0.02)), Value((y_24510 - 0.15)), Value((G15_24490 + 0.04)), Value(0.25), trim_24502}; invoke(t46994, NM(212), SITE(29678), t46995, uint32_t(5)); }); });
Value l_24512 = listed({listed({listed({Value(0.0), Value((y_24510 + 1.0))}), listed({Value(G15_24490), Value((y_24510 + 1.0))})})});
if (big3_24506) {
{ double e_24513 = 0.0;
for (; (e_24513 < 8.0); (e_24513 = (e_24513 + 1.0))) {
(void)({ const Value t46997 = l_24512; ({ const Value t46998[] = {listed({listed({Value((0.2 + (e_24513 * 0.57))), Value((y_24510 + 0.1))}), listed({Value((0.2 + (e_24513 * 0.57))), Value((y_24510 + 1.0))})})}; invoke(t46997, NM(5), SITE(29679), t46998, uint32_t(1)); }); });
} }
}
(void)({ const Value t46999 = P14_24494; ({ const Value t47000[] = {l_24512, (less(f2807(7.0, sd_24489, i_24486), Value(0.5), 0) ? trim_24502 : dark4_24505), Value(0.9)}; invoke(t46999, NM(213), SITE(29680), t47000, uint32_t(3)); }); });
if (less(f2807((8.0 + f3_24509), sd_24489, i_24486), Value(0.4), 0)) {
(void)({ Value t47001 = made(SHAPE(446), {K_24485, P14_24494, mat5_24495, i_24486}); f2601(t47001, 2.0, (y_24510 + 2.2), 2.4, 4.0, G.CLOTHS_2042, 0.7); });
}
}
}
if (less(f2807((14.0 + f3_24509), sd_24489, i_24486), Value(0.35), 0)) {
(void)({ const Value t47002 = P14_24494; ({ const Value t47003[] = {Value((G15_24490 - 0.95)), Value((y_24510 + 0.2)), Value(0.75), Value(0.5), ({ const Value t47004[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_24495, undefined, t47004, uint32_t(1)); })}; invoke(t47002, NM(212), SITE(29681), t47003, uint32_t(5)); }); });
}
}
} }
if (open11_24504) {
{
(void)({ const Value t47005 = P14_24494; ({ const Value t47006[] = {Value(0.2), Value(0.05), Value((G15_24490 - 0.4)), Value(2.9), ({ const Value t47007 = K_24485; ({ const Value t47008[] = {({ const Value t47009 = K_24485; ({ const Value t47010[] = {({ const Value t47011 = L3_24496; ({ const Value t47012[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t47011, NM(237), SITE(29682), t47012, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L3_24496, NM(189), SITE(29683)))))}; invoke(t47009, NM(199), SITE(29684), t47010, uint32_t(3)); }); })}; invoke(t47007, NM(198), SITE(29685), t47008, uint32_t(1)); }); })}; invoke(t47005, NM(212), SITE(29686), t47006, uint32_t(5)); }); });
double g_24514 = double(i32((num(f2807(20.0, sd_24489, i_24486)) * 3.0)) | i32(0.0));
{ double e_24515 = 0.0;
for (; (e_24515 < 5.0); (e_24515 = (e_24515 + 1.0))) {
if ((g_24514 == 0.0)) {
(void)({ const Value t47014 = P14_24494; ({ const Value t47015[] = {Value((0.4 + (e_24515 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t47016[] = {i_24486, Value(e_24515), Value(5.0)}; call(G.hash_29, undefined, t47016, uint32_t(3)); }))))), ({ const Value t47017[] = {({ Value t47018 = G.FRUITS_2252; element(t47018, Jmod(double(i32(num(add(Value((e_24515 * 3.0)), i_24486))) & i32(63.0)), 7.0)); })}; call(mat5_24495, undefined, t47017, uint32_t(1)); }), Value(false)}; invoke(t47014, NM(212), SITE(29687), t47015, uint32_t(6)); }); });
} else {
if ((g_24514 == 1.0)) {
(void)({ const Value t47019 = P14_24494; ({ const Value t47020[] = {listed({listed({listed({Value((0.5 + (e_24515 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_24515 * 0.8))), Value(2.2)})})}), ({ const Value t47021[] = {({ Value t47022 = G.CLOTHS_2042; element(t47022, Jmod(double(i32(num(add(Value((e_24515 * 2.0)), i_24486))) & i32(63.0)), 10.0)); })}; call(mat5_24495, undefined, t47021, uint32_t(1)); }), Value((0.34 * num(m3_24488)))}; invoke(t47019, NM(213), SITE(29688), t47020, uint32_t(3)); }); });
} else {
if ((e_24515 < 3.0)) {
{
(void)({ const Value t47023 = P14_24494; ({ const Value t47024[] = {Value((0.6 + (e_24515 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t47025[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_24495, undefined, t47025, uint32_t(1)); }), Value(false)}; invoke(t47023, NM(212), SITE(29689), t47024, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f2807(21.0, sd_24489, i_24486), Value(0.6), 0)) {
(void)({ const Value t47026 = K_24485; ({ const Value t47027[] = {({ Value t47028 = add(X_24487, Value(1.2)); add(t47028, Value((2.0 * num(f2807(22.0, sd_24489, i_24486))))); }), Value(60.0), ({ Obj* t47029 = object(3); copyInto(t47029, ({ const Value t47030 = K_24485; ({ const Value t47031[] = {Value(double(i32(num(i_24486)) & i32(4095.0)))}; invoke(t47030, NM(330), SITE(29690), t47031, uint32_t(1)); }); })); t47029->put(NM(95), (less(f2807(23.0, sd_24489, i_24486), Value(0.5), 0) ? TX(857) : TX(51))); t47029->put(NM(96), Value((less(f2807(24.0, sd_24489, i_24486), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47029}; })}; invoke(t47026, NM(107), SITE(29691), t47027, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47032 = P14_24494; ({ const Value t47033[] = {Value(0.2), Value(0.05), Value((G15_24490 - 0.4)), Value(2.9), ({ const Value t47034[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_24495, undefined, t47034, uint32_t(1)); })}; invoke(t47032, NM(212), SITE(29692), t47033, uint32_t(5)); }); });
if (big3_24506) {
(void)({ const Value t47035 = P14_24494; ({ const Value t47036[] = {({ const Value t47037 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t47038[] = {Value(function(w2808, "", 1, {Value(G15_24490)}, 2))}; invoke(t47037, NM(41), SITE(29693), t47038, uint32_t(1)); }); }), ({ const Value t47039 = K_24485; ({ const Value t47040[] = {G.BLACK10_2040, Value(0.2)}; invoke(t47039, NM(198), SITE(29694), t47040, uint32_t(2)); }); }), Value(0.6)}; invoke(t47035, NM(213), SITE(29695), t47036, uint32_t(3)); }); });
}
}
}
if (less(f2807(25.0, sd_24489, i_24486), Value(0.82), 0)) {
{
Value w_24517 = ({ Value t47041 = G.KHMER_2261; element(t47041, Jmod((Jmod((num(i_24486) * 3.0), 10.0) + 10.0), 10.0)); }); Value q22_24518 = ({ Value t47042 = G.TILE3_2253; element(t47042, double(i32((num(f2807(26.0, sd_24489, i_24486)) * 5.0)) | i32(0.0))); });
(void)({ const Value t47043 = P14_24494; ({ const Value t47044[] = {Value(0.1), Value(3.02), Value((G15_24490 - 0.2)), Value(1.24), ({ const Value t47045[] = {q22_24518}; call(mat5_24495, undefined, t47045, uint32_t(1)); })}; invoke(t47043, NM(212), SITE(29696), t47044, uint32_t(5)); }); });
(void)({ const Value t47046 = P14_24494; ({ const Value t47047[] = {element(w_24517, 0.0), Value((G15_24490 / 2.0)), Value(3.62), Value(0.56), ({ const Value t47048 = K_24485; ({ const Value t47049[] = {({ const Value t47050 = K_24485; ({ const Value t47051[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L3_24496, NM(189), SITE(29697))}; invoke(t47050, NM(199), SITE(29698), t47051, uint32_t(3)); }); }), Value(0.97)}; invoke(t47048, NM(198), SITE(29699), t47049, uint32_t(2)); }); })}; invoke(t47046, NM(60), SITE(29700), t47047, uint32_t(5)); }); });
if (less(m3_24488, Value(5.0), 1)) {
(void)({ const Value t47052 = P14_24494; ({ const Value t47053[] = {element(w_24517, 1.0), Value((G15_24490 / 2.0)), Value(3.14), Value(0.3), ({ const Value t47054 = K_24485; ({ const Value t47055[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t47054, NM(198), SITE(29701), t47055, uint32_t(2)); }); })}; invoke(t47052, NM(60), SITE(29702), t47053, uint32_t(5)); }); });
}
if ((less(f2807(27.0, sd_24489, i_24486), Value(0.4), 0) && less(get(L3_24496, NM(189), SITE(29703)), Value(0.02), 1))) {
(void)({ const Value t47056[] = {K_24485, P14_24494, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G15_24490 - 0.1)), Value(3.02)}), listed({Value((G15_24490 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t47058 = G.NEON3_2074; element(t47058, ({ Value t47057 = G.COLS3_2075; element(t47057, double(i32((num(f2807(28.0, sd_24489, i_24486)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_24504 ? 1.0 : 0.2))}; call(G.tube4_2081, undefined, t47056, uint32_t(6)); });
}
}
}
if (less(f2807(29.0, sd_24489, i_24486), Value(0.5), 0)) {
(void)({ const Value t47059 = P14_24494; ({ const Value t47060[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G15_24490 + 0.2)), Value(2.3)}), listed({Value((G15_24490 + 0.1)), Value(2.95)})}), ({ const Value t47061[] = {({ Value t47062 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t47062, double(i32((num(f2807(30.0, sd_24489, i_24486)) * 4.0)) | i32(0.0))); })}; call(mat5_24495, undefined, t47061, uint32_t(1)); })}; invoke(t47059, NM(211), SITE(29704), t47060, uint32_t(2)); }); });
}
if ((old3_24498 && less(f2807(31.0, sd_24489, i_24486), Value(0.3), 0))) {
(void)({ const Value t47063 = P14_24494; ({ const Value t47064[] = {({ const Value t47065[] = {Value(double(i32(num(i_24486)) & i32(255.0))), Value((G15_24490 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2093, undefined, t47065, uint32_t(7)); }), ({ const Value t47066[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_24495, undefined, t47066, uint32_t(1)); })}; invoke(t47063, NM(211), SITE(29705), t47064, uint32_t(2)); }); });
}
return undefined;
}
// shoals 78230
Value f2809(Value K_24519) { Globals& G = *now_; 
const Value t47069 = K_24519; needObject(t47069); Value c2_24520 = get(t47069, NM(110), SITE(29706)); Value css11_24521 = get(t47069, NM(198), SITE(29707)); Value mixc14_24522 = get(t47069, NM(199), SITE(29708)); Value L3_24523 = get(t47069, NM(154), SITE(29709)); Value PX_24524 = get(t47069, NM(268), SITE(29710)); Value PY_24525 = get(t47069, NM(269), SITE(29711)); Value f3_24526 = get(t47069, NM(166), SITE(29712)); Value dz_24527 = get(t47069, NM(257), SITE(29713)); Value box10_24528 = get(t47069, NM(212), SITE(29714)); Value right_24529 = get(t47069, NM(272), SITE(29715)); Value sd_24530 = get(get(K_24519, NM(101), SITE(29716)), NM(86), SITE(29717));
if (less(get(L3_24523, NM(231), SITE(29718)), Value(0.02), 0)) {
return undefined;
}
Value pale2_24531 = ({ const Value t47070[] = {({ const Value t47071 = L3_24523; ({ const Value t47072[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t47071, NM(237), SITE(29719), t47072, uint32_t(1)); }); }), get(L3_24523, NM(246), SITE(29720)), Value(0.25)}; call(mixc14_24522, undefined, t47070, uint32_t(3)); }); Value dark4_24532 = ({ const Value t47073[] = {({ const Value t47074 = L3_24523; ({ const Value t47075[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t47074, NM(237), SITE(29721), t47075, uint32_t(1)); }); }), get(L3_24523, NM(63), SITE(29722)), Value(0.2)}; call(mixc14_24522, undefined, t47073, uint32_t(3)); });
{ Box* e_24533 = box(Value(0.0));
for (bool t47076 = false;; t47076 = true) { if (t47076) { e_24533 = box(e_24533->v); (e_24533->v = Value((num(e_24533->v) + 1.0)));
 } if (!less(e_24533->v, Value(7.0), 0)) break;
{
double z_24534 = (150.0 * Jpow(1.42, num(e_24533->v))); double G15_24535 = (z_24534 * 0.95); double m3_24536 = (num(f3_24526) / num(add(Value(z_24534), dz_24527))); Value y_24537 = ({ const Value t47077[] = {Value(0.0), Value(z_24534)}; call(PY_24525, undefined, t47077, uint32_t(2)); });
if ((less(y_24537, get(K_24519, NM(266), SITE(29723)), 1) || less(y_24537, add(get(K_24519, NM(587), SITE(29724)), Value(2.0)), 0))) {
continue;
}
{ Box* i_24538 = box(Value(std::floor((((({ Value t47080 = get(box10_24528, NM(0), SITE(29725)); (num(t47080) - num(({ const Value t47079[] = {Value(0.0), Value(z_24534)}; call(PX_24524, undefined, t47079, uint32_t(2)); }))); }) / m3_24536) - G15_24535) / G15_24535))));
for (bool t47078 = false;; t47078 = true) { if (t47078) { i_24538 = box(i_24538->v); (i_24538->v = Value((num(i_24538->v) + 1.0)));
 } if (!({ Value t47082 = i_24538->v; less(t47082, Value(((((num(right_24529) - num(({ const Value t47081[] = {Value(0.0), Value(z_24534)}; call(PX_24524, undefined, t47081, uint32_t(2)); }))) / m3_24536) + G15_24535) / G15_24535)), 2); })) break;
{

if (less(f2810(0.0, sd_24530, e_24533, i_24538), Value(0.62), 1)) {
continue;
}
double X_24540 = (num(({ Value t47083 = i_24538->v; add(t47083, f2810(1.0, sd_24530, e_24533, i_24538)); })) * G15_24535); double a2_24541 = ({ double t47087 = ({ double t47086 = ({ Value t47084 = get(L3_24523, NM(231), SITE(29726)); (num(t47084) * (less(f2810(2.0, sd_24530, e_24533, i_24538), Value(0.55), 0) ? 0.3 : 0.26)); }); (t47086 * num(({ const Value t47085[] = {K_24519, Value(X_24540), TX(192)}; call(G.share3_2341, undefined, t47085, uint32_t(3)); }))); }); (t47087 * (1.0 - (0.5 * num(get(get(K_24519, NM(102), SITE(29727)), NM(171), SITE(29728)))))); });
if ((a2_24541 < 0.02)) {
continue;
}
Value x_24542 = ({ const Value t47088[] = {Value(X_24540), Value(z_24534)}; call(PX_24524, undefined, t47088, uint32_t(2)); }); double w_24543 = ((G15_24535 * m3_24536) * (0.3 + (0.4 * num(f2810(3.0, sd_24530, e_24533, i_24538))))); double h4_24544 = Jmax(1.0, ({ double t47090 = (num(({ const Value t47089[] = {Value(0.0), Value((z_24534 * 0.86))}; call(PY_24525, undefined, t47089, uint32_t(2)); })) - num(y_24537)); (t47090 * (0.5 + (0.7 * num(f2810(4.0, sd_24530, e_24533, i_24538))))); }));
(void)({ const Value t47092 = ({ const Value t47091[] = {(less(f2810(2.0, sd_24530, e_24533, i_24538), Value(0.55), 0) ? pale2_24531 : dark4_24532), Value(a2_24541)}; call(css11_24521, undefined, t47091, uint32_t(2)); }); set(c2_24520, NM(49), t47092, SITE(29729)); t47092; });
(void)({ const Value t47093 = c2_24520; invoke(t47093, NM(141), SITE(29730), nullptr, uint32_t(0)); });
(void)({ const Value t47094 = c2_24520; ({ const Value t47095[] = {x_24542, y_24537, Value(w_24543), Value(h4_24544), Value(0.0), Value(0.0), Value(G.TAU41_2304)}; invoke(t47094, NM(142), SITE(29731), t47095, uint32_t(7)); }); });
(void)({ const Value t47096 = c2_24520; ({ const Value t47097[] = {add(x_24542, Value((w_24543 * (0.5 - num(f2810(5.0, sd_24530, e_24533, i_24538)))))), add(y_24537, Value((h4_24544 * 0.5))), Value((w_24543 * 0.7)), Value((h4_24544 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU41_2304)}; invoke(t47096, NM(142), SITE(29732), t47097, uint32_t(7)); }); });
(void)({ const Value t47098 = c2_24520; invoke(t47098, NM(143), SITE(29733), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// fronts11 80105
Value f2844(Value K_24921) { Globals& G = *now_; 
const Value t47782 = K_24921; needObject(t47782); Value world_24922 = get(t47782, NM(101), SITE(30206)); Value right_24923 = get(t47782, NM(272), SITE(30207)); Value box10_24924 = get(t47782, NM(212), SITE(30208)); Value PX_24925 = get(t47782, NM(268), SITE(30209)); Value PY_24926 = get(t47782, NM(269), SITE(30210)); Value f3_24927 = get(t47782, NM(166), SITE(30211)); Value dz_24928 = get(t47782, NM(257), SITE(30212)); Value s2_24929 = get(t47782, NM(64), SITE(30213)); Value around_24930 = get(t47782, NM(183), SITE(30214)); Value clearOf_24931 = get(t47782, NM(277), SITE(30215)); Value c2_24932 = get(t47782, NM(110), SITE(30216)); double z_24933 = 60.0; double m3_24934 = (num(f3_24927) / num(add(Value(z_24933), dz_24928))); Value mat5_24935 = ({ const Value t47783[] = {K_24921}; call(G.near6_2076, undefined, t47783, uint32_t(1)); }); Value ink_24936 = ({ const Value t47784 = K_24921; ({ const Value t47785[] = {get(K_24921, NM(204), SITE(30217)), Value(0.7)}; invoke(t47784, NM(198), SITE(30218), t47785, uint32_t(2)); }); }); Value wide4_24938 = made(SHAPE(447), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t47786[] = {K_24921, TX(40)}; call(G.either_2340, undefined, t47786, uint32_t(2)); }))) {
{
if ((({ Value t47788 = ({ Value t47787 = get(K_24921, NM(351), SITE(30219)); element(t47787, get(K_24921, NM(352), SITE(30220))); }); equal(t47788, get(get(get(world_24922, NM(63), SITE(30221)), NM(371), SITE(30222)), NM(1562), SITE(30223))); }) || ({ Value t47790 = ({ Value t47789 = get(K_24921, NM(351), SITE(30224)); element(t47789, get(K_24921, NM(354), SITE(30225))); }); equal(t47790, get(get(get(world_24922, NM(63), SITE(30226)), NM(371), SITE(30227)), NM(1562), SITE(30228))); }))) {
(void)f2846(18.0, true, G.hotel2_5997, s2_24929, PX_24925, z_24933, box10_24924, m3_24934, right_24923, world_24922, K_24921, c2_24932, ink_24936, clearOf_24931, around_24930, wide4_24938, PY_24926, mat5_24935);
}
if ((({ Value t47792 = ({ Value t47791 = get(K_24921, NM(351), SITE(30229)); element(t47791, get(K_24921, NM(352), SITE(30230))); }); equal(t47792, get(get(get(world_24922, NM(63), SITE(30231)), NM(371), SITE(30232)), NM(79), SITE(30233))); }) || ({ Value t47794 = ({ Value t47793 = get(K_24921, NM(351), SITE(30234)); element(t47793, get(K_24921, NM(354), SITE(30235))); }); equal(t47794, get(get(get(world_24922, NM(63), SITE(30236)), NM(371), SITE(30237)), NM(79), SITE(30238))); }))) {
(void)f2846(12.5, false, G.conch_5998, s2_24929, PX_24925, z_24933, box10_24924, m3_24934, right_24923, world_24922, K_24921, c2_24932, ink_24936, clearOf_24931, around_24930, wide4_24938, PY_24926, mat5_24935);
}
}
}
return undefined;
}
Value w2844(const Call& c) { (void)c;  return Value(f2844(c[0])); }
// function 80167
Value w2855(const Call& c) { (void)c;   const double cx_25002 = num(c.fn->held_()[0]); const double y02_24985 = num(c.fn->held_()[1]); const double top2_24986 = num(c.fn->held_()[2]); const double H6_25003 = num(c.fn->held_()[3]);  Value x_25019 = c[0]; 
return listed({listed({add(Value(cx_25002), x_25019), Value((y02_24985 + 0.2))}), listed({add(Value(cx_25002), x_25019), Value((top2_24986 + (H6_25003 * 0.7)))})});
}
// function 80627
Value w2874(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25151 = c.fn->held_()[0]; const Value PX_25155 = c.fn->held_()[1]; const double z1_25163 = num(c.fn->held_()[2]); const Value PY_25156 = c.fn->held_()[3]; const Value K_25150 = c.fn->held_()[4];  Value X_25174 = c[0]; Value i_25175 = c[1]; 
return ({ const Value t48303 = c2_25151; const Value t48304 = element(t48303, (truthy(i_25175) ? TX(89) : TX(90))); ({ const Value t48305[] = {({ const Value t48306[] = {X_25174, Value(z1_25163)}; call(PX_25155, undefined, t48306, uint32_t(2)); }), ({ const Value t48307[] = {({ const Value t48308[] = {K_25150, X_25174}; call(G.levOf_2409, undefined, t48308, uint32_t(2)); }), Value(z1_25163)}; call(PY_25156, undefined, t48307, uint32_t(2)); })}; call(t48304, t48303, t48305, uint32_t(2)); }); });
}
// bayblock 80775
Value f2885(Value K_25296, Value P14_25297, Value r_25298, Value mat5_25299, Value i_25300, Value W8_25301, Value X_25302) { Globals& G = *now_; 
const Value t48480 = K_25296; needObject(t48480); Value L3_25303 = get(t48480, NM(154), SITE(30593)); Value walls2_25304 = ({ const Value t48484 = ({ const Value t48481[] = {get(K_25296, NM(101), SITE(30594)), ({ const Value t48483 = ({ const Value t48482[] = {K_25296, X_25302}; call(G.townAt_264, undefined, t48482, uint32_t(2)); }); truthy(t48483) ? t48483 : made(SHAPE(448), {Value(0.0), Value(100000.0)}); }), W8_25301, Value(2.0), Value(5.0)}; call(G.once_263, undefined, t48481, uint32_t(5)); }); ({ const Value t48485[] = {i_25300}; invoke(t48484, NM(334), SITE(30595), t48485, uint32_t(1)); }); }); Value u_25305 = (less(walls2_25304, Value(0.0), 3) ? Value(0.8) : ({ const Value t48486[] = {Value(1.0)}; call(r_25298, undefined, t48486, uint32_t(1)); })); double w_25306 = (num(W8_25301) - 2.6); bool big3_25307 = less(get(P14_25297, NM(200), SITE(30596)), Value(3.0), 1);
if (less(u_25305, Value(0.34), 0)) {
{
double fl_25312 = (15.0 + double(i32((num(({ const Value t48487[] = {Value(2.0)}; call(r_25298, undefined, t48487, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_25313 = 10.0; double h4_25314 = (fl_25312 * 3.2); Value wall4_25315 = ({ const Value t48488[] = {({ Value t48491 = G.PASTEL_2309; element(t48491, ({ Value t48490 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t48490, double(i32((num(({ const Value t48489[] = {Value(3.0)}; call(r_25298, undefined, t48489, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_25299, undefined, t48488, uint32_t(1)); }); Value pale2_25316 = ({ const Value t48492[] = {G.CREAM3_2379}; call(mat5_25299, undefined, t48492, uint32_t(1)); }); double a2_25317 = 1.6; double ww_25318 = (w_25306 - 3.2); double n3_25319 = (3.0 + double(i32((num(({ const Value t48493[] = {Value(4.0)}; call(r_25298, undefined, t48493, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2886(y02_25313, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_25297, w_25306, mat5_25299, K_25296, L3_25303, i_25300);
(void)({ const Value t48494 = P14_25297; ({ const Value t48495[] = {Value(a2_25317), Value(y02_25313), Value(ww_25318), Value(h4_25314), wall4_25315}; invoke(t48494, NM(212), SITE(30597), t48495, uint32_t(5)); }); });
(void)({ const Value t48496 = P14_25297; ({ const Value t48497[] = {listed({listed({Value((a2_25317 + (ww_25318 * 0.86))), Value(y02_25313)}), listed({Value((a2_25317 + (ww_25318 * 0.86))), Value((y02_25313 + h4_25314))}), listed({Value((a2_25317 + ww_25318)), Value((y02_25313 + h4_25314))}), listed({Value((a2_25317 + ww_25318)), Value(y02_25313)})}), ({ const Value t48498[] = {K_25296, Value(0.1)}; call(G.dark2_2382, undefined, t48498, uint32_t(2)); }), Value(false)}; invoke(t48496, NM(211), SITE(30598), t48497, uint32_t(3)); }); });
(void)({ const Value t48499[] = {K_25296, P14_25297, Value((a2_25317 + 0.5)), Value(y02_25313), Value((ww_25318 - 1.0)), Value(h4_25314), Value((n3_25319 * 2.0)), Value(fl_25312), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_25300)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2389, undefined, t48499, uint32_t(12)); });
if ((big3_25307 || (h4_25314 > 0.0))) {
{
Value l_25320 = Value(array());
{ double e_25321 = 1.0;
for (; (e_25321 <= fl_25312); (e_25321 = (e_25321 + 1.0))) {
for (Walk t48501((less(({ const Value t48502[] = {Value(5.0)}; call(r_25298, undefined, t48502, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t48501.next();) { Value k_25322 = t48501.now();
{
double len_25323 = (less(({ const Value t48503[] = {Value(5.0)}; call(r_25298, undefined, t48503, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t48504 = l_25320; ({ const Value t48505[] = {listed({listed({Value((a2_25317 + (ww_25318 * num(k_25322)))), Value(((y02_25313 + (e_25321 * 3.2)) - 2.9))}), listed({Value((a2_25317 + (ww_25318 * num(add(k_25322, Value(len_25323)))))), Value(((y02_25313 + (e_25321 * 3.2)) - 2.9))})})}; invoke(t48504, NM(5), SITE(30599), t48505, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t48506 = P14_25297; ({ const Value t48507[] = {l_25320, pale2_25316, Value(Jmax(1.1, (0.55 * num(get(P14_25297, NM(200), SITE(30600))))))}; invoke(t48506, NM(213), SITE(30601), t48507, uint32_t(3)); }); });
}
}
(void)({ const Value t48508 = P14_25297; ({ const Value t48509[] = {Value((a2_25317 - 0.4)), Value((y02_25313 + h4_25314)), Value((ww_25318 + 0.8)), Value(0.9), pale2_25316}; invoke(t48508, NM(212), SITE(30602), t48509, uint32_t(5)); }); });
if (less(({ const Value t48510[] = {Value(6.0)}; call(r_25298, undefined, t48510, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48511 = P14_25297; ({ const Value t48512[] = {listed({listed({Value((a2_25317 + (ww_25318 * 0.3))), Value(((y02_25313 + h4_25314) + 0.9))}), listed({Value((a2_25317 + (ww_25318 * 0.3))), Value(((y02_25313 + h4_25314) + 6.0))}), listed({Value((a2_25317 + (ww_25318 * 0.62))), Value(((y02_25313 + h4_25314) + 8.0))}), listed({Value((a2_25317 + (ww_25318 * 0.7))), Value(((y02_25313 + h4_25314) + 0.9))})}), wall4_25315}; invoke(t48511, NM(211), SITE(30603), t48512, uint32_t(2)); }); });
} else {
(void)({ const Value t48513 = P14_25297; ({ const Value t48514[] = {listed({listed({Value(a2_25317), Value(((y02_25313 + h4_25314) + 0.9))}), listed({Value((a2_25317 + (ww_25318 * 0.5))), Value(((y02_25313 + h4_25314) + 8.0)), Value((a2_25317 + ww_25318)), Value(((y02_25313 + h4_25314) + 0.9))})}), pale2_25316}; invoke(t48513, NM(461), SITE(30604), t48514, uint32_t(2)); }); });
}
for (Walk t48515(listed({Value(0.12), Value(0.5), Value(0.88)})); t48515.next();) { Value e_25324 = t48515.now();
(void)({ Value t48522 = ({ const Value t48516[] = {K_25296, ({ const Value t48517 = P14_25297; ({ const Value t48518[] = {Value(0.0)}; invoke(t48517, NM(90), SITE(30605), t48518, uint32_t(1)); }); }), ({ const Value t48519 = P14_25297; ({ const Value t48520[] = {Value(y02_25313)}; invoke(t48519, NM(207), SITE(30606), t48520, uint32_t(1)); }); }), get(P14_25297, NM(200), SITE(30607)), get(P14_25297, NM(205), SITE(30608))}; call(G.pen5_2079, undefined, t48516, uint32_t(5)); }); double t48523 = (w_25306 * num(e_25324)); double t48524 = double(i32(num(add(i_25300, Value((num(e_25324) * 9.0))))) | i32(0.0)); f2832(K_25296, t48522, Value(t48523), Value(5.0), Value(t48524), ({ const Value t48521[] = {G.LEAF2_2376}; call(mat5_25299, undefined, t48521, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_25305, Value(0.56), 0)) {
{
double h4_25325 = (62.0 + (34.0 * num(({ const Value t48525[] = {Value(2.0)}; call(r_25298, undefined, t48525, uint32_t(1)); })))); Value col_25326 = ({ Value t48527 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t48527, double(i32((num(({ const Value t48526[] = {Value(3.0)}; call(r_25298, undefined, t48526, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_25327 = ({ Value t48530 = G.NEON3_2074; element(t48530, ({ Value t48529 = listed({TX(2050), TX(2051), TX(2052), TX(2053)}); element(t48529, double(i32((num(({ const Value t48528[] = {Value(4.0)}; call(r_25298, undefined, t48528, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form_25328 = less(({ const Value t48531[] = {Value(5.0)}; call(r_25298, undefined, t48531, uint32_t(1)); }), Value(0.5), 0); double a2_25329 = 1.4; double b_25330 = (w_25306 - 1.4);
(void)({ const Value t48532 = P14_25297; ({ const Value t48533[] = {Value(0.0), Value(0.0), Value(w_25306), Value(6.0), ({ const Value t48534[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_25299, undefined, t48534, uint32_t(1)); })}; invoke(t48532, NM(212), SITE(30609), t48533, uint32_t(5)); }); });
(void)({ const Value t48535 = P14_25297; ({ const Value t48536[] = {Value(1.0), Value(0.1), Value((w_25306 - 2.0)), Value(4.6), ({ const Value t48537[] = {K_25296, Value(0.2)}; call(G.glass_2388, undefined, t48537, uint32_t(2)); })}; invoke(t48535, NM(212), SITE(30610), t48536, uint32_t(5)); }); });
(void)({ double t48540 = ((num(i_25300) * 3.0) + 1.0); f229(K_25296, P14_25297, Value(1.0), 0.1, (w_25306 - 2.0), 4.6, Value(t48540), ({ const Value t48538 = L3_25303; ({ const Value t48539[] = {Value(0.2), Value(0.7)}; invoke(t48538, NM(239), SITE(30611), t48539, uint32_t(2)); }); })); });
Value l_25331 = (form_25328 ? listed({listed({Value(a2_25329), Value(6.0)}), listed({Value(a2_25329), Value(h4_25325)}), listed({Value(b_25330), Value((h4_25325 + 9.0))}), listed({Value(b_25330), Value(6.0)})}) : listed({listed({Value(a2_25329), Value(6.0)}), listed({Value((a2_25329 + 1.0)), Value((h4_25325 * 0.6))}), listed({Value((a2_25329 + 2.6)), Value(h4_25325)}), listed({Value((b_25330 - 2.6)), Value(h4_25325)}), listed({Value((b_25330 - 1.0)), Value((h4_25325 * 0.6))}), listed({Value(b_25330), Value(6.0)})}));
(void)({ const Value t48541 = P14_25297; ({ const Value t48542[] = {l_25331, ({ const Value t48543[] = {col_25326}; call(mat5_25299, undefined, t48543, uint32_t(1)); })}; invoke(t48541, NM(211), SITE(30612), t48542, uint32_t(2)); }); });
(void)({ const Value t48544[] = {K_25296, P14_25297, Value((a2_25329 + 2.8)), Value(7.0), Value(((b_25330 - a2_25329) - 5.6)), Value((h4_25325 - 9.0)), Value(7.0), Value(double(i32((h4_25325 / 3.8)) | i32(0.0))), ({ const Value t48545 = K_25296; ({ const Value t48546[] = {col_25326, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t48545, NM(199), SITE(30613), t48546, uint32_t(3)); }); }), Value(double(i32(num(i_25300)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2389, undefined, t48544, uint32_t(12)); });
(void)({ const Value t48547 = P14_25297; ({ const Value t48548[] = {listed({listed({Value((b_25330 - (form_25328 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_25330 - (form_25328 ? 3.0 : 4.4))), Value((h4_25325 * 0.6))}), listed({Value((b_25330 - (form_25328 ? 3.0 : 5.6))), Value((h4_25325 + (form_25328 ? 7.4 : 0.0)))}), (form_25328 ? listed({Value(b_25330), Value((h4_25325 + 9.0))}) : listed({Value((b_25330 - 2.6)), Value(h4_25325)})), (form_25328 ? listed({Value(b_25330), Value((h4_25325 * 0.5))}) : listed({Value((b_25330 - 1.0)), Value((h4_25325 * 0.6))})), listed({Value(b_25330), Value(6.0)})}), ({ const Value t48549[] = {K_25296, Value(0.14)}; call(G.dark2_2382, undefined, t48549, uint32_t(2)); }), Value(false)}; invoke(t48547, NM(211), SITE(30614), t48548, uint32_t(3)); }); });
(void)({ const Value t48550[] = {K_25296, P14_25297, listed({(form_25328 ? listed({listed({Value(a2_25329), Value((h4_25325 + 0.4))}), listed({Value(b_25330), Value((h4_25325 + 9.4))})}) : listed({listed({Value((a2_25329 + 2.6)), Value((h4_25325 + 0.4))}), listed({Value((b_25330 - 2.6)), Value((h4_25325 + 0.4))})})), listed({listed({Value(a2_25329), Value(6.2)}), (form_25328 ? listed({Value(a2_25329), Value(h4_25325)}) : listed({Value((a2_25329 + 1.0)), Value((h4_25325 * 0.6))}))})}), q2_25327, Value(1.4), ({ const Value t48551 = L3_25303; ({ const Value t48552[] = {({ const Value t48553[] = {Value(6.0)}; call(r_25298, undefined, t48553, uint32_t(1)); }), Value(0.7)}; invoke(t48551, NM(239), SITE(30615), t48552, uint32_t(2)); }); })}; call(G.tube4_2081, undefined, t48550, uint32_t(6)); });
}
} else {
if (less(u_25305, Value(0.72), 0)) {
{
double fl_25332 = (5.0 + double(i32((num(({ const Value t48554[] = {Value(2.0)}; call(r_25298, undefined, t48554, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_25333 = ({ const Value t48555[] = {({ Value t48557 = G.PASTEL_2309; element(t48557, double(i32((num(({ const Value t48556[] = {Value(3.0)}; call(r_25298, undefined, t48556, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25299, undefined, t48555, uint32_t(1)); }); Value t2_25334 = ({ const Value t48558[] = {({ Value t48560 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t48560, double(i32((num(({ const Value t48559[] = {Value(4.0)}; call(r_25298, undefined, t48559, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25299, undefined, t48558, uint32_t(1)); }); double h4_25335 = (4.0 + (fl_25332 * 3.1));
(void)({ const Value t48561 = P14_25297; ({ const Value t48562[] = {Value(0.0), Value(0.0), Value(w_25306), Value(h4_25335), wall4_25333}; invoke(t48561, NM(212), SITE(30616), t48562, uint32_t(5)); }); });
(void)({ const Value t48563 = P14_25297; ({ const Value t48564[] = {Value((w_25306 * 0.08)), Value(0.0), Value((w_25306 * 0.84)), Value(3.3), ({ const Value t48565[] = {K_25296, Value(0.25)}; call(G.glass_2388, undefined, t48565, uint32_t(2)); })}; invoke(t48563, NM(212), SITE(30617), t48564, uint32_t(5)); }); });
(void)({ double t48568 = ((num(i_25300) * 3.0) + 2.0); f229(K_25296, P14_25297, Value((w_25306 * 0.08)), 0.0, (w_25306 * 0.84), 3.3, Value(t48568), ({ const Value t48566 = L3_25303; ({ const Value t48567[] = {Value(0.25), Value(0.7)}; invoke(t48566, NM(239), SITE(30618), t48567, uint32_t(2)); }); })); });
{ double e_25336 = 0.0;
for (; (e_25336 < fl_25332); (e_25336 = (e_25336 + 1.0))) {
{
(void)({ const Value t48570 = P14_25297; ({ const Value t48571[] = {Value((w_25306 * 0.3)), Value((4.6 + (e_25336 * 3.1))), Value((w_25306 * 0.66)), Value(1.5), ({ const Value t48572[] = {K_25296, ({ const Value t48573[] = {i_25300, Value(e_25336), Value(1.0)}; call(G.hash_29, undefined, t48573, uint32_t(3)); })}; call(G.pane3_2078, undefined, t48572, uint32_t(2)); })}; invoke(t48570, NM(212), SITE(30619), t48571, uint32_t(5)); }); });
(void)({ const Value t48574 = P14_25297; ({ const Value t48575[] = {Value((w_25306 * 0.3)), Value((6.2 + (e_25336 * 3.1))), Value((w_25306 * 0.68)), Value(0.3), ({ const Value t48576[] = {G.CREAM3_2379}; call(mat5_25299, undefined, t48576, uint32_t(1)); }), Value(false)}; invoke(t48574, NM(212), SITE(30620), t48575, uint32_t(6)); }); });
}
} }
(void)({ const Value t48577 = P14_25297; ({ const Value t48578[] = {Value((w_25306 * 0.08)), Value(3.6), Value((w_25306 * 0.16)), Value((h4_25335 - 0.8)), t2_25334}; invoke(t48577, NM(212), SITE(30621), t48578, uint32_t(5)); }); });
if (big3_25307) {
{ double e_25337 = 0.0;
for (; (e_25337 < (fl_25332 * 3.0)); (e_25337 = (e_25337 + 1.0))) {
(void)({ const Value t48580 = P14_25297; ({ const Value t48581[] = {Value(((w_25306 * 0.12) + (Jmod(e_25337, 3.0) * 0.9))), Value((4.6 + (double(i32((e_25337 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t48582[] = {G.CREAM3_2379}; call(mat5_25299, undefined, t48582, uint32_t(1)); }), Value(false)}; invoke(t48580, NM(212), SITE(30622), t48581, uint32_t(6)); }); });
} }
}
(void)({ const Value t48583 = P14_25297; ({ const Value t48584[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_25306 * 0.2)), Value(4.5)}), listed({Value((w_25306 * 0.4)), Value(3.6)}), listed({Value((w_25306 * 0.6)), Value(4.5)}), listed({Value((w_25306 * 0.8)), Value(3.6)}), listed({Value((w_25306 + 0.4)), Value(4.3)})})}), ({ const Value t48585[] = {G.CREAM3_2379}; call(mat5_25299, undefined, t48585, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_25297, NM(200), SITE(30623))))))}; invoke(t48583, NM(213), SITE(30624), t48584, uint32_t(3)); }); });
(void)({ const Value t48586[] = {K_25296, P14_25297, ({ Value t48588 = listed({TX(2054), TX(2055), TX(2056), TX(2057)}); element(t48588, double(i32((num(({ const Value t48587[] = {Value(5.0)}; call(r_25298, undefined, t48587, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_25306 * 0.6)), Value((h4_25335 + 0.5)), Value(1.8), get(G.NEON3_2074, NM(1517), SITE(30625)), Value(1.0)}; call(G.neonText2_2082, undefined, t48586, uint32_t(8)); });
}
} else {
if (less(u_25305, Value(0.86), 0)) {
{
double h4_25338 = 17.0;
(void)f2886(h4_25338, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_25297, w_25306, mat5_25299, K_25296, L3_25303, i_25300);
double a2_25339 = 1.2; double b_25340 = (w_25306 - 2.4);
(void)({ const Value t48589 = P14_25297; ({ const Value t48590[] = {Value(a2_25339), Value(4.0), Value(b_25340), Value(12.0), ({ const Value t48591[] = {({ Value t48593 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t48593, double(i32((num(({ const Value t48592[] = {Value(2.0)}; call(r_25298, undefined, t48592, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25299, undefined, t48591, uint32_t(1)); })}; invoke(t48589, NM(212), SITE(30626), t48590, uint32_t(5)); }); });
if (less(walls2_25304, Value(0.0), 0)) {
{
Value q1_25341 = ({ const Value t48594[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_25299, undefined, t48594, uint32_t(1)); }); Value q2_25342 = ({ const Value t48595[] = {({ Value t48597 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t48597, double(i32((num(({ const Value t48596[] = {Value(4.0)}; call(r_25298, undefined, t48596, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25299, undefined, t48595, uint32_t(1)); }); double o_25343 = Jmod((Jmod(num(i_25300), 4.0) + 4.0), 4.0);
if ((o_25343 == 0.0)) {
{ double e_25344 = 0.0;
for (; (e_25344 < 5.0); (e_25344 = (e_25344 + 1.0))) {
(void)({ const Value t48599 = P14_25297; ({ const Value t48600[] = {({ const Value t48601 = listed({listed({Value((a2_25339 + (b_25340 * (0.02 + (e_25344 * 0.19))))), Value(4.0)}), listed({Value((a2_25339 + (b_25340 * (0.1 + (e_25344 * 0.19))))), Value(4.0)}), listed({Value((a2_25339 + (b_25340 * (0.24 + (e_25344 * 0.19))))), Value(16.0)}), listed({Value((a2_25339 + (b_25340 * (0.16 + (e_25344 * 0.19))))), Value(16.0)})}); ({ const Value t48602[] = {Value(function(w2887, "", 1, {Value(a2_25339), Value(b_25340)}, 2))}; invoke(t48601, NM(41), SITE(30627), t48602, uint32_t(1)); }); }), (truthy(double(i32(e_25344) & i32(1.0))) ? q1_25341 : q2_25342), Value(false)}; invoke(t48599, NM(211), SITE(30628), t48600, uint32_t(3)); }); });
} }
} else {
if ((o_25343 == 1.0)) {
{ double e_25347 = 0.0;
for (; (e_25347 < 12.0); (e_25347 = (e_25347 + 1.0))) {
(void)({ const Value t48604 = P14_25297; ({ const Value t48605[] = {Value((a2_25339 + (b_25340 * (0.1 + (0.16 * Jmod(e_25347, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_25347 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t48606 = e_25347; (t48606 + double(i32((e_25347 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_25341 : q2_25342), Value(false)}; invoke(t48604, NM(215), SITE(30629), t48605, uint32_t(5)); }); });
} }
} else {
if ((o_25343 == 2.0)) {
{ Box* v_25348 = box(Value(0.0));
for (bool t48607 = false;; t48607 = true) { if (t48607) { v_25348 = box(v_25348->v); (v_25348->v = Value((num(v_25348->v) + 1.0)));
 } if (!less(v_25348->v, Value(3.0), 0)) break;
(void)({ const Value t48608 = P14_25297; ({ const Value t48609[] = {listed({({ const Value t48610 = global(NM(136), SITE(30630)); ({ const Value t48611[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w2888, "", 2, {Value(a2_25339), Value(b_25340), Value(reinterpret_cast<uint64_t>(v_25348), 0)}, 2))}; invoke(t48610, NM(80), SITE(30631), t48611, uint32_t(2)); }); })}), (truthy(double(i32(num(v_25348->v)) & i32(1.0))) ? q1_25341 : q2_25342), Value(Jmax(1.6, (0.9 * num(get(P14_25297, NM(200), SITE(30632))))))}; invoke(t48608, NM(213), SITE(30633), t48609, uint32_t(3)); }); });
} }
} else {
{ double e_25351 = 0.0;
for (; (e_25351 < 7.0); (e_25351 = (e_25351 + 1.0))) {
(void)({ const Value t48613 = P14_25297; ({ const Value t48614[] = {listed({listed({Value((a2_25339 + ((b_25340 * e_25351) / 7.0))), Value(4.0)}), listed({Value((a2_25339 + ((b_25340 * (e_25351 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t48615[] = {Value((30.0 + e_25351))}; call(r_25298, undefined, t48615, uint32_t(1)); })))))}), listed({Value((a2_25339 + ((b_25340 * (e_25351 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_25351) & i32(1.0))) ? q1_25341 : q2_25342), Value(false)}; invoke(t48613, NM(211), SITE(30634), t48614, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_25304)) {
{
(void)({ const Value t48616 = P14_25297; ({ const Value t48617[] = {Value((a2_25339 + (b_25340 * 0.7))), Value(11.8), Value(2.6), ({ const Value t48618[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_25299, undefined, t48618, uint32_t(1)); }), Value(false)}; invoke(t48616, NM(215), SITE(30635), t48617, uint32_t(5)); }); });
{ double e_25352 = 0.0;
for (; (e_25352 < 5.0); (e_25352 = (e_25352 + 1.0))) {
(void)({ const Value t48620 = P14_25297; ({ const Value t48621[] = {listed({listed({Value((a2_25339 + (b_25340 * (0.06 + (0.17 * e_25352))))), Value(4.2)}), listed({Value((a2_25339 + (b_25340 * (0.1 + (0.17 * e_25352))))), Value((7.0 + (Jmod(e_25352, 2.0) * 2.0))), Value((a2_25339 + (b_25340 * (0.2 + (0.17 * e_25352))))), Value(4.2)})}), ({ const Value t48622[] = {({ Value t48623 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t48623, double(i32(e_25352) & i32(1.0))); })}; call(mat5_25299, undefined, t48622, uint32_t(1)); }), Value(false)}; invoke(t48620, NM(461), SITE(30636), t48621, uint32_t(3)); }); });
} }
(void)f2832(K_25296, P14_25297, Value((a2_25339 + 3.6)), Value(9.4), i_25300, ({ const Value t48624[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_25299, undefined, t48624, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t48625 = P14_25297; ({ const Value t48626[] = {listed({listed({Value((a2_25339 + 2.0)), Value(6.0)}), listed({Value((a2_25339 + 5.0)), Value(14.0), Value((a2_25339 + 9.0)), Value(10.0)}), listed({Value((a2_25339 + 13.0)), Value(6.0), Value((a2_25339 + 16.0)), Value(13.0)}), listed({Value((a2_25339 + 12.0)), Value(8.0), Value((a2_25339 + 9.0)), Value(8.0)}), listed({Value((a2_25339 + 5.0)), Value(9.0), Value((a2_25339 + 2.0)), Value(6.0)})}), ({ const Value t48627[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_25299, undefined, t48627, uint32_t(1)); }), Value(false)}; invoke(t48625, NM(461), SITE(30637), t48626, uint32_t(3)); }); });
(void)({ const Value t48628 = P14_25297; ({ const Value t48629[] = {Value((a2_25339 + 16.0)), Value(13.0), Value(1.2), ({ const Value t48630[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_25299, undefined, t48630, uint32_t(1)); }), Value(false)}; invoke(t48628, NM(215), SITE(30638), t48629, uint32_t(5)); }); });
(void)({ const Value t48631 = P14_25297; ({ const Value t48632[] = {listed({listed({Value((a2_25339 + 16.8)), Value(13.4)}), listed({Value((a2_25339 + 18.6)), Value(12.6)}), listed({Value((a2_25339 + 16.9)), Value(12.2)})}), ({ const Value t48633[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_25299, undefined, t48633, uint32_t(1)); }), Value(false)}; invoke(t48631, NM(211), SITE(30639), t48632, uint32_t(3)); }); });
(void)({ const Value t48634 = P14_25297; ({ const Value t48635[] = {listed({listed({listed({Value((a2_25339 + 8.0)), Value(7.8)}), listed({Value((a2_25339 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_25339 + 9.6)), Value(7.8)}), listed({Value((a2_25339 + 9.6)), Value(4.2)})})}), ({ const Value t48636[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_25299, undefined, t48636, uint32_t(1)); }), Value(2.0)}; invoke(t48634, NM(213), SITE(30640), t48635, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t48637(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t48637.next();) { const Value t48638 = listOf(t48637.now()); Value e_25353 = element(t48638, 0.0); Value k_25354 = element(t48638, 1.0);
(void)({ double t48641 = (9.0 + (3.0 * num(({ const Value t48639[] = {add(Value(20.0), k_25354)}; call(r_25298, undefined, t48639, uint32_t(1)); })))); Value t48642 = add(Value((num(i_25300) * 3.0)), k_25354); Value t48643 = ({ const Value t48640[] = {G.LEAF2_2376}; call(mat5_25299, undefined, t48640, uint32_t(1)); }); f2832(K_25296, P14_25297, e_25353, Value(t48641), t48642, t48643, (equal(k_25354, Value(1.0)) ? TX(2034) : TX(2033))); });
}
for (Walk t48644(listed({Value(4.0), Value(12.6)})); t48644.next();) { Value a2_25355 = t48644.now();
{
Value q2_25356 = ({ const Value t48646 = ({ Value t48645 = G.SHADE_2312; element(t48645, double(i32(Jmod(double(i32(num(add(Value((num(i_25300) * 5.0)), a2_25355))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t48646) ? t48646 : element(G.SHADE_2312, 0.0); });
(void)({ const Value t48647 = P14_25297; ({ const Value t48648[] = {a2_25355, Value(0.5), Value(6.0), Value(2.5), ({ const Value t48649[] = {q2_25356}; call(mat5_25299, undefined, t48649, uint32_t(1)); })}; invoke(t48647, NM(212), SITE(30641), t48648, uint32_t(5)); }); });
(void)({ const Value t48650 = P14_25297; ({ const Value t48651[] = {add(a2_25355, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t48652 = K_25296; ({ const Value t48653[] = {({ const Value t48654 = K_25296; ({ const Value t48655[] = {({ const Value t48656 = L3_25303; ({ const Value t48657[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t48656, NM(237), SITE(30642), t48657, uint32_t(1)); }); }), G.WARM15_2373, Value((0.8 * num(get(L3_25303, NM(189), SITE(30643)))))}; invoke(t48654, NM(199), SITE(30644), t48655, uint32_t(3)); }); })}; invoke(t48652, NM(198), SITE(30645), t48653, uint32_t(1)); }); })}; invoke(t48650, NM(212), SITE(30646), t48651, uint32_t(5)); }); });
(void)({ const Value t48658 = P14_25297; ({ const Value t48659[] = {listed({listed({add(a2_25355, Value(0.8)), Value(2.4)}), listed({add(a2_25355, Value(0.5)), Value(3.0)}), listed({add(a2_25355, Value(4.6)), Value(3.0)}), listed({add(a2_25355, Value(4.4)), Value(2.4)})}), ({ const Value t48660[] = {G.CREAM3_2379}; call(mat5_25299, undefined, t48660, uint32_t(1)); })}; invoke(t48658, NM(211), SITE(30647), t48659, uint32_t(2)); }); });
for (Walk t48661(listed({Value(1.2), Value(4.8)})); t48661.next();) { Value x_25357 = t48661.now();
(void)({ const Value t48662 = P14_25297; ({ const Value t48663[] = {add(a2_25355, x_25357), Value(0.45), Value(0.45), ({ const Value t48664[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_25299, undefined, t48664, uint32_t(1)); })}; invoke(t48662, NM(215), SITE(30648), t48663, uint32_t(4)); }); });
}
(void)({ const Value t48665 = P14_25297; ({ const Value t48666[] = {({ Value t48667 = listed({TX(2058), TX(2059), TX(2060), TX(2061)}); element(t48667, double(i32(double(i32(num(add(i_25300, a2_25355))) | i32(0.0))) & i32(3.0))); }), add(a2_25355, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t48668[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_25299, undefined, t48668, uint32_t(1)); })}; invoke(t48665, NM(60), SITE(30649), t48666, uint32_t(5)); }); });
if (less(get(get(K_25296, NM(103), SITE(30650)), NM(104), SITE(30651)), Value(9.0), 1)) {
(void)({ const Value t48669[] = {K_25296, add(add(X_25302, a2_25355), Value(2.6)), Value(double(i32(num(add(i_25300, a2_25355))) | i32(0.0))), made(SHAPE(177), {Value(1.0)})}; call(G.person2_2413, undefined, t48669, uint32_t(4)); });
}
}
}
(void)({ const Value t48670[] = {K_25296, P14_25297, ({ const Value t48671 = global(NM(136), SITE(30652)); ({ const Value t48672[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2889, "", 2, {}, 2))}; invoke(t48671, NM(80), SITE(30653), t48672, uint32_t(2)); }); }), G.WARM15_2373, Value(1.0), Value(1.0)}; call(G.lampRow_2129, undefined, t48670, uint32_t(6)); });
}
}
}
}
}
if ((less(u_25305, Value(0.86), 0) && less(({ const Value t48673[] = {Value(9.0)}; call(r_25298, undefined, t48673, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t48676 = (8.0 + (3.0 * num(({ const Value t48674[] = {Value(10.0)}; call(r_25298, undefined, t48674, uint32_t(1)); })))); double t48677 = ((num(i_25300) * 5.0) + 1.0); f2832(K_25296, P14_25297, Value((w_25306 + 1.2)), Value(t48676), Value(t48677), ({ const Value t48675[] = {G.LEAF2_2376}; call(mat5_25299, undefined, t48675, uint32_t(1)); }), TX(2034)); });
}
return undefined;
}
Value w2885(const Call& c) { (void)c;  return Value(f2885(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// downs 84024
Value f2932(Box* S37_25653) { 
return ({ const Value t49856 = get(S37_25653->v, NM(94), SITE(31338)); ({ const Value t49857[] = {Value(function(w2933, "", 3, {Value(reinterpret_cast<uint64_t>(S37_25653), 0)}, 2)), Value(0.0)}; invoke(t49856, NM(478), SITE(31339), t49857, uint32_t(2)); }); });
}
// r 85635
Value f2964(double n3_25957, Value Q_25942, Value z_25943, Box* i_25951) { Globals& G = *now_; 
return ({ const Value t50222[] = {get(Q_25942, NM(86), SITE(31603)), Value((7120.0 + n3_25957)), Value(double(i32(num(z_25943)) | i32(0.0))), i_25951->v}; call(G.hash_29, undefined, t50222, uint32_t(4)); });
}
// y 85685
Value f2973(double X_26018, Value K_26005, Value Q_26006, double drop3_26009, Value z_26007) { 
return ({ const Value t50336 = K_26005; ({ const Value t50337[] = {Value((num(({ const Value t50338 = Q_26006; ({ const Value t50339[] = {Value(X_26018)}; invoke(t50338, NM(342), SITE(31678), t50339, uint32_t(1)); }); })) - drop3_26009)), z_26007}; invoke(t50336, NM(269), SITE(31679), t50337, uint32_t(2)); }); });
}
// r 86660
Value f3082(double n3_26661, Value Q_26641, double z_26654, Box* i_26657) { Globals& G = *now_; 
return ({ const Value t51949[] = {get(Q_26641, NM(86), SITE(32617)), Value((7120.0 + n3_26661)), Value(z_26654), i_26657->v}; call(G.hash_29, undefined, t51949, uint32_t(4)); });
}
// Y 87083
Value f3121(Value p_26968, Value K_26937, Value G15_26947) { 
return ({ const Value t52836 = K_26937; ({ const Value t52837[] = {add(G15_26947, element(p_26968, 2.0)), element(p_26968, 1.0)}; invoke(t52836, NM(269), SITE(33186), t52837, uint32_t(2)); }); });
}
// at14 87430
Value f3170(double y02_27228, double wide4_27229, double a3_27230, Value col_27231, double streak2_27232, double v_27219, double u_27218, Box* R3_27221, Box* G15_27222, Box* B12_27223) { Globals& G = *now_; 
double q2_27233 = ((v_27219 - y02_27228) / wide4_27229);
double k_27234 = ((a3_27230 * std::exp(((-q2_27233) * q2_27233))) * (1.0 + (streak2_27232 * num(({ const Value t53229[] = {Value(77.0), Value(3.0), Value((q2_27233 * 3.1)), Value((u_27218 * 1.3))}; call(G.noise_30, undefined, t53229, uint32_t(4)); })))));
(void)(R3_27221->v = ({ Value t53230 = R3_27221->v; add(t53230, Value((num(element(col_27231, 0.0)) * k_27234))); }));
(void)(G15_27222->v = ({ Value t53231 = G15_27222->v; add(t53231, Value((num(element(col_27231, 1.0)) * k_27234))); }));
(void)(B12_27223->v = ({ Value t53232 = B12_27223->v; add(t53232, Value((num(element(col_27231, 2.0)) * k_27234))); }));
return undefined;
}
// rubble 90296
Value f3292(Value s2_28220, double flat__28221) { Globals& G = *now_; 
Value l_28222 = Value(array());
{ double i_28223 = 0.0;
for (; (i_28223 <= 7.0); (i_28223 = (i_28223 + 1.0))) {
{
double a2_28224 = (M_PI * (1.0 - (i_28223 / 7.0))); double r_28225 = (0.74 + (0.36 * num(({ const Value t55376[] = {s2_28220, Value(i_28223), Value(3.0)}; call(G.hash_29, undefined, t55376, uint32_t(3)); }))));
(void)({ const Value t55377 = l_28222; ({ const Value t55378[] = {listed({Value(((std::cos(a2_28224) * r_28225) * (0.8 + (0.4 * num(({ const Value t55379[] = {s2_28220, Value(20.0)}; call(G.hash_29, undefined, t55379, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_28224), 0.7) * r_28225) * flat__28221)))})}; invoke(t55377, NM(5), SITE(34772), t55378, uint32_t(1)); }); });
}
} }
return l_28222;
}
// at14 91178
Value f3305(double a2_28343, double v_28344, Value l1_28328, Value r12_28329, Value l2_28330, Value r22_28331, Value ya_28332, Value yb_28333, Value yc_28334, Value yd_28335) { Globals& G = *now_; 
return listed({({ const Value t55658[] = {({ const Value t55659[] = {l1_28328, r12_28329, Value(a2_28343)}; call(G.mix_26, undefined, t55659, uint32_t(3)); }), ({ const Value t55660[] = {l2_28330, r22_28331, Value(a2_28343)}; call(G.mix_26, undefined, t55660, uint32_t(3)); }), Value(v_28344)}; call(G.mix_26, undefined, t55658, uint32_t(3)); }), ({ const Value t55661[] = {({ const Value t55662[] = {ya_28332, yb_28333, Value(a2_28343)}; call(G.mix_26, undefined, t55662, uint32_t(3)); }), ({ const Value t55663[] = {yc_28334, yd_28335, Value(a2_28343)}; call(G.mix_26, undefined, t55663, uint32_t(3)); }), Value(v_28344)}; call(G.mix_26, undefined, t55661, uint32_t(3)); })});
}
// baybridge 91814
Value f3359(Value K_28806, Value X_28807, double D9_28808) { Globals& G = *now_; if (missing(D9_28808)) D9_28808 = 960.0; 
const Value t56551 = K_28806; needObject(t56551); Value L3_28809 = get(t56551, NM(154), SITE(35530)); Value mixc14_28810 = get(t56551, NM(199), SITE(35531)); Value css11_28811 = get(t56551, NM(198), SITE(35532)); Value tone3_28812 = get(t56551, NM(256), SITE(35533)); double m3_28813 = ({ Value t56552 = get(K_28806, NM(166), SITE(35534)); (num(t56552) / num(add(Value(D9_28808), get(K_28806, NM(257), SITE(35535))))); }); Value x_28814 = ({ const Value t56553 = K_28806; ({ const Value t56554[] = {X_28807, Value(D9_28808)}; invoke(t56553, NM(268), SITE(35536), t56554, uint32_t(2)); }); }); double W8_28815 = 760.0;
if ((less(x_28814, Value((num(get(get(K_28806, NM(212), SITE(35537)), NM(0), SITE(35538))) - (W8_28815 * m3_28813))), 0) || less(x_28814, add(get(K_28806, NM(272), SITE(35539)), Value((W8_28815 * m3_28813))), 1))) {
return undefined;
}
Value n3_28816 = ({ const Value t56555[] = {K_28806}; call(G.eve3_2802, undefined, t56555, uint32_t(1)); }); double dim11_28817 = (0.3 * (1.0 - num(get(L3_28809, NM(231), SITE(35540))))); Value pale2_28818 = ({ const Value t56556[] = {({ const Value t56557[] = {({ const Value t56558[] = {({ const Value t56559[] = {Value(D9_28808), ({ const Value t56560 = L3_28809; ({ const Value t56561[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t56560, NM(237), SITE(35541), t56561, uint32_t(1)); }); })}; call(tone3_28812, undefined, t56559, uint32_t(2)); }), get(L3_28809, NM(63), SITE(35542)), Value(dim11_28817)}; call(mixc14_28810, undefined, t56558, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_28816)))}; call(mixc14_28810, undefined, t56557, uint32_t(3)); })}; call(css11_28811, undefined, t56556, uint32_t(1)); }); Value steel_28819 = ({ const Value t56562[] = {({ const Value t56563[] = {({ const Value t56564[] = {({ const Value t56565[] = {Value(D9_28808), ({ const Value t56566 = L3_28809; ({ const Value t56567[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t56566, NM(237), SITE(35543), t56567, uint32_t(1)); }); })}; call(tone3_28812, undefined, t56565, uint32_t(2)); }), get(L3_28809, NM(63), SITE(35544)), Value(dim11_28817)}; call(mixc14_28810, undefined, t56564, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_28816)))}; call(mixc14_28810, undefined, t56563, uint32_t(3)); })}; call(css11_28811, undefined, t56562, uint32_t(1)); }); Value P14_28820 = ({ const Value t56568[] = {K_28806, x_28814, ({ const Value t56569 = K_28806; ({ const Value t56570[] = {Value(0.0), Value(D9_28808)}; invoke(t56569, NM(269), SITE(35545), t56570, uint32_t(2)); }); }), Value(m3_28813), TX(1434)}; call(G.pen6_2793, undefined, t56568, uint32_t(5)); }); double T4_28821 = 285.0; Value cab3_28822 = Value(array()); Value han_28823 = Value(array()); Value beads_28824 = Value(array());
{ double a2_28829 = (-399.0);
for (; (a2_28829 <= 399.0); (void)(a2_28829 = (a2_28829 + 14.25))) {
{
(void)({ const Value t56572 = cab3_28822; ({ const Value t56573[] = {listed({Value(a2_28829), f3360(a2_28829, T4_28821)})}; invoke(t56572, NM(5), SITE(35546), t56573, uint32_t(1)); }); });
if ((std::fabs(a2_28829) < 392.0)) {
{
(void)({ const Value t56574 = han_28823; ({ const Value t56575[] = {listed({listed({Value(a2_28829), f3360(a2_28829, T4_28821)}), listed({Value(a2_28829), Value(55.0)})})}; invoke(t56574, NM(5), SITE(35547), t56575, uint32_t(1)); }); });
(void)({ const Value t56576 = beads_28824; ({ const Value t56577[] = {listed({Value(a2_28829), f3360(a2_28829, T4_28821)})}; invoke(t56576, NM(5), SITE(35548), t56577, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t56578 = P14_28820; ({ const Value t56579[] = {listed({listed({Value((-W8_28815)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W8_28815), Value(4.0)}), listed({Value(W8_28815), Value(0.0)}), listed({Value((W8_28815 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W8_28815) + 40.0)), Value(0.0)}), listed({Value((-W8_28815)), Value(0.0)})}), steel_28819, Value(false)}; invoke(t56578, NM(211), SITE(35549), t56579, uint32_t(3)); }); });
(void)({ const Value t56580 = P14_28820; ({ const Value t56581[] = {listed({listed({listed({Value((-W8_28815)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W8_28815), Value(8.0)})})}), pale2_28818, Value(Jmax(1.0, (3.0 * m3_28813)))}; invoke(t56580, NM(213), SITE(35550), t56581, uint32_t(3)); }); });
{ double a2_28830 = ((-W8_28815) + 90.0);
for (; (a2_28830 < W8_28815); (void)(a2_28830 = (a2_28830 + 60.0))) {
if ((std::fabs(a2_28830) > 405.0)) {
(void)({ const Value t56583 = P14_28820; ({ const Value t56584[] = {Value((a2_28830 - 3.0)), Value(0.0), Value(6.0), ({ const Value t56585[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_28830) - 399.0) / (W8_28815 - 399.0)))}; call(G.mix_26, undefined, t56585, uint32_t(3)); }), steel_28819, Value(false)}; invoke(t56583, NM(212), SITE(35551), t56584, uint32_t(6)); }); });
}
} }
Value tr_28826 = Value(array());
{ double a2_28831 = (-399.0);
for (; (a2_28831 < 399.0); (void)(a2_28831 = (a2_28831 + 14.25))) {
(void)({ const Value t56587 = tr_28826; ({ const Value t56588[] = {listed({listed({Value(a2_28831), Value(44.0)}), listed({Value((a2_28831 + 7.0)), Value(52.0)}), listed({Value((a2_28831 + 14.25)), Value(44.0)})})}; invoke(t56587, NM(5), SITE(35552), t56588, uint32_t(1)); }); });
} }
(void)({ const Value t56589 = P14_28820; ({ const Value t56590[] = {tr_28826, ({ const Value t56591[] = {({ const Value t56592[] = {get(L3_28809, NM(63), SITE(35553)), get(L3_28809, NM(246), SITE(35554)), Value(0.4)}; call(mixc14_28810, undefined, t56592, uint32_t(3)); }), Value(0.5)}; call(css11_28811, undefined, t56591, uint32_t(2)); }), Value(0.5)}; invoke(t56589, NM(213), SITE(35555), t56590, uint32_t(3)); }); });
(void)({ const Value t56593 = P14_28820; ({ const Value t56594[] = {han_28823, pale2_28818, Value(0.45)}; invoke(t56593, NM(213), SITE(35556), t56594, uint32_t(3)); }); });
(void)({ const Value t56595 = P14_28820; ({ const Value t56596[] = {listed({cab3_28822}), pale2_28818, Value(Jmax(1.0, (2.2 * m3_28813)))}; invoke(t56595, NM(213), SITE(35557), t56596, uint32_t(3)); }); });
for (Walk t56597(listed({Value((-1.0)), Value(1.0)})); t56597.next();) { Value d_28832 = t56597.now();
{
(void)({ const Value t56598 = P14_28820; ({ const Value t56599[] = {listed({listed({Value(((num(d_28832) * T4_28821) - 9.0)), Value(0.0)}), listed({Value(((num(d_28832) * T4_28821) - 5.0)), Value(126.0)}), listed({Value(((num(d_28832) * T4_28821) - 1.6)), Value(126.0)}), listed({Value(((num(d_28832) * T4_28821) - 3.6)), Value(0.0)})}), pale2_28818, Value(false)}; invoke(t56598, NM(211), SITE(35558), t56599, uint32_t(3)); }); });
(void)({ const Value t56600 = P14_28820; ({ const Value t56601[] = {listed({listed({Value(((num(d_28832) * T4_28821) + 9.0)), Value(0.0)}), listed({Value(((num(d_28832) * T4_28821) + 5.0)), Value(126.0)}), listed({Value(((num(d_28832) * T4_28821) + 1.6)), Value(126.0)}), listed({Value(((num(d_28832) * T4_28821) + 3.6)), Value(0.0)})}), pale2_28818, Value(false)}; invoke(t56600, NM(211), SITE(35559), t56601, uint32_t(3)); }); });
for (Walk t56602(listed({Value(62.0), Value(96.0), Value(118.0)})); t56602.next();) { Value h4_28833 = t56602.now();
(void)({ const Value t56603 = P14_28820; ({ const Value t56604[] = {Value(((num(d_28832) * T4_28821) - 6.0)), h4_28833, Value(12.0), Value(4.0), pale2_28818, Value(false)}; invoke(t56603, NM(212), SITE(35560), t56604, uint32_t(6)); }); });
}
(void)({ const Value t56605 = P14_28820; ({ const Value t56606[] = {Value(((num(d_28832) * T4_28821) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_28819, Value(false)}; invoke(t56605, NM(212), SITE(35561), t56606, uint32_t(6)); }); });
}
}
if (less(n3_28816, Value(0.03), 1)) {
{
Value d_28834 = ({ const Value t56607[] = {K_28806}; call(G.dayOf2_2790, undefined, t56607, uint32_t(1)); }); Value q2_28835 = ((less(d_28834, Value(80.0), 1) && less(d_28834, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_28836 = ({ Value t56609 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t56609, Jmod(std::floor((num(({ const Value t56608[] = {K_28806}; call(G.hourOf_2791, undefined, t56608, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t56610[] = {K_28806, P14_28820, ({ const Value t56611 = beads_28824; ({ const Value t56612[] = {Value(function(w3361, "", 2, {}, 2))}; invoke(t56611, NM(4), SITE(35562), t56612, uint32_t(1)); }); }), ((less(d_28834, Value(334.0), 1) || less(d_28834, Value(6.0), 0)) ? q22_28836 : q2_28835), n3_28816, Value(1.1)}; call(G.lampRow_2129, undefined, t56610, uint32_t(6)); });
const Value t56613 = K_28806; needObject(t56613); Value c2_28837 = get(t56613, NM(110), SITE(35563));
(void)({ const Value t56615 = ({ const Value t56614[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_28816)))}; call(css11_28811, undefined, t56614, uint32_t(2)); }); set(c2_28837, NM(49), t56615, SITE(35564)); t56615; });
{ double e_28840 = 0.0;
for (; (e_28840 < 26.0); (e_28840 = (e_28840 + 1.0))) {
{
double u_28841 = (Jmod((Jmod(({ double t56620 = ({ double t56618 = ({ Value t56617 = get(K_28806, NM(105), SITE(35565)); (num(t56617) * (truthy(double(i32(e_28840) & i32(1.0))) ? 17.0 : (-15.0))); }); (t56618 + (e_28840 * 61.0)); }); (t56620 + (9.0 * num(({ const Value t56619[] = {Value(4.0), Value(e_28840)}; call(G.hash_29, undefined, t56619, uint32_t(2)); })))); }), (2.0 * W8_28815)) + (2.0 * W8_28815)), (2.0 * W8_28815)) - W8_28815);
(void)({ const Value t56624 = ({ const Value t56621[] = {(truthy(double(i32(e_28840) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t56623 = (0.85 * num(n3_28816)); (t56623 * num(({ const Value t56622[] = {Value(((W8_28815 - std::fabs(u_28841)) / 80.0))}; call(G.clamp_25, undefined, t56622, uint32_t(1)); }))); }))}; call(css11_28811, undefined, t56621, uint32_t(2)); }); set(c2_28837, NM(49), t56624, SITE(35566)); t56624; });
(void)({ const Value t56625 = c2_28837; ({ const Value t56626[] = {({ const Value t56627 = P14_28820; ({ const Value t56628[] = {Value(u_28841)}; invoke(t56627, NM(90), SITE(35567), t56628, uint32_t(1)); }); }), Value((num(({ const Value t56629 = P14_28820; ({ const Value t56630[] = {({ const Value t56631[] = {Value(54.0), Value(10.0), ({ const Value t56632[] = {Value(std::fabs(u_28841)), Value(399.0), Value(W8_28815)}; call(G.ease_28, undefined, t56632, uint32_t(3)); })}; call(G.mix_26, undefined, t56631, uint32_t(3)); })}; invoke(t56629, NM(207), SITE(35568), t56630, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t56625, NM(243), SITE(35569), t56626, uint32_t(4)); }); });
}
} }
for (Walk t56633(listed({Value((-1.0)), Value(1.0)})); t56633.next();) { Value e_28842 = t56633.now();
{
(void)({ const Value t56634[] = {K_28806, ({ const Value t56635 = P14_28820; ({ const Value t56636[] = {Value((num(e_28842) * T4_28821))}; invoke(t56635, NM(90), SITE(35570), t56636, uint32_t(1)); }); }), ({ const Value t56637 = P14_28820; ({ const Value t56638[] = {Value(90.0)}; invoke(t56637, NM(207), SITE(35571), t56638, uint32_t(1)); }); }), Value((60.0 * m3_28813)), G.WHITE23_2782, Value((0.3 * num(n3_28816)))}; call(G.glow2_2080, undefined, t56634, uint32_t(6)); });
(void)({ const Value t56639[] = {K_28806, ({ const Value t56640 = P14_28820; ({ const Value t56641[] = {Value((num(e_28842) * T4_28821))}; invoke(t56640, NM(90), SITE(35572), t56641, uint32_t(1)); }); }), ({ const Value t56642 = K_28806; ({ const Value t56643[] = {Value(0.0), Value(D9_28808)}; invoke(t56642, NM(269), SITE(35573), t56643, uint32_t(2)); }); }), Value((12.0 * m3_28813)), Value(26.0), G.WHITE23_2782, Value((0.3 * num(n3_28816)))}; call(G.mirror6_2877, undefined, t56639, uint32_t(7)); });
}
}
}
}
return undefined;
}
// function 97601
Value w3587(const Call& c) { (void)c;   const double n3_30463 = num(c.fn->held_()[0]); const Value top2_30460 = c.fn->held_()[1];  Value __30472 = c[0]; Value i_30473 = c[1]; 
double v_30474 = 1000000000.0;
{ Value e_30475 = i_30473;
for (; ({ Value t60977 = e_30475; less(t60977, add(i_30473, Value(n3_30463)), 0); }); (e_30475 = Value((num(e_30475) + 1.0)))) {
(void)(v_30474 = ({ double t60979 = v_30474; Jmin(t60979, num(element(top2_30460, ({ Value t60978 = e_30475; Jmin(num(t60978), (num(lengthOf(top2_30460, SITE(37611))) - 1.0)); })))); }));
} }
return Value(v_30474);
}
// hill 98496
Value f3643(Value w_30867, Value X_30868, Value d_30869, Value h4_30870, Value side7_30871) { Globals& G = *now_; 
for (Walk t61473(({ const Value t61474[] = {w_30867, X_30868}; call(G.near9_3096, undefined, t61474, uint32_t(2)); })); t61473.next();) { Value t_30872 = t61473.now();
{
double e0_30873 = ({ double t61475 = (num(X_30868) - num(get(t_30872, NM(64), SITE(37852)))); Jmin(t61475, (num(get(t_30872, NM(65), SITE(37853))) - num(X_30868))); });
if (((((e0_30873 < (-G.REACH5_3090)) || less(d_30869, Value(300.0), 1)) || (less(d_30869, Value(0.0), 0) && (e0_30873 < 0.0))) || ((e0_30873 < 0.0) && less(d_30869, Value((num(({ const Value t61476[] = {Value(e0_30873)}; call(G.wing_3097, undefined, t61476, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_30874 = ({ const Value t61477 = w_30867; ({ const Value t61478[] = {X_30868}; invoke(t61477, NM(344), SITE(37854), t61478, uint32_t(1)); }); }); Value far6_30875 = ({ const Value t61479[] = {Value(std::fabs(num(d_30869))), Value(7.0), Value(46.0)}; call(G.ease_28, undefined, t61479, uint32_t(3)); }); double n3_30876 = (({ double t61480 = (num(X_30868) - num(get(t_30872, NM(64), SITE(37855)))); (t61480 < (num(get(t_30872, NM(65), SITE(37856))) - num(X_30868))); }) ? 0.0 : 5.0); double e_30877 = (e0_30873 + (num(far6_30875) * ({ double t61483 = (9.0 * num(({ const Value t61481[] = {get(w_30867, NM(86), SITE(37857)), add(Value((1180.0 + n3_30876)), side7_30871), Value((num(d_30869) / 34.0))}; call(G.noise_30, undefined, t61481, uint32_t(3)); }))); (t61483 + (3.0 * num(({ const Value t61482[] = {get(w_30867, NM(86), SITE(37858)), add(Value((1190.0 + n3_30876)), side7_30871), Value((num(d_30869) / 9.0))}; call(G.noise_30, undefined, t61482, uint32_t(3)); })))); }))); double most_30878 = Jmin(64.0, (14.0 + (0.16 * ({ Value t61484 = get(t_30872, NM(65), SITE(37859)); (num(t61484) - num(get(t_30872, NM(64), SITE(37860)))); }))));
double y_30879 = ((e_30877 >= 0.0) ? ({ double t61492 = (G.TOP5_3089 + (most_30878 * (1.0 - std::exp((((-e_30877) * 0.72) / most_30878))))); (t61492 + ({ Value t61491 = ({ const Value t61485[] = {Value(e_30877), Value(4.0), Value(40.0)}; call(G.ease_28, undefined, t61485, uint32_t(3)); }); (num(t61491) * ({ double t61490 = (4.0 * num(({ const Value t61486[] = {get(w_30867, NM(86), SITE(37861)), add(Value(1200.0), side7_30871), Value(({ double t61487 = (num(X_30868) / 47.0); (t61487 + (num(d_30869) / 60.0)); }))}; call(G.noise_30, undefined, t61486, uint32_t(3)); }))); (t61490 + (1.3 * num(({ const Value t61488[] = {get(w_30867, NM(86), SITE(37862)), Value(1203.0), Value(({ double t61489 = (num(X_30868) / 15.0); (t61489 + (num(d_30869) / 11.0)); }))}; call(G.noise_30, undefined, t61488, uint32_t(3)); })))); })); })); }) : ({ double t61493 = G.TOP5_3089; (t61493 * Jpow(Jmax(0.0, (1.0 + (e_30877 / G.RUN2_3088))), 1.12)); }));
if ((y_30879 <= 0.0)) {
continue;
}
Value up6_30880 = ({ const Value t61494[] = {add(H6_30874, Value(y_30879)), Value(({ Value t61495 = h4_30870; Jmin(num(t61495), num(add(H6_30874, Value(y_30879)))); })), ({ const Value t61496[] = {Value(std::fabs(num(d_30869))), Value(60.0), Value(250.0)}; call(G.ease_28, undefined, t61496, uint32_t(3)); })}; call(G.mix_26, undefined, t61494, uint32_t(3)); });
(void)(h4_30870 = Value((((e_30877 >= 0.0) && (e0_30873 >= 0.0)) ? Jmax(num(up6_30880), num(({ const Value t61497[] = {up6_30880, h4_30870, ({ const Value t61498[] = {Value(std::fabs(num(d_30869))), Value(60.0), Value(250.0)}; call(G.ease_28, undefined, t61498, uint32_t(3)); })}; call(G.mix_26, undefined, t61497, uint32_t(3)); }))) : ({ Value t61501 = h4_30870; Jmax(num(t61501), num(({ const Value t61499[] = {h4_30870, up6_30880, ({ const Value t61500[] = {Value(y_30879), Value(0.0), Value(2.4)}; call(G.ease_28, undefined, t61500, uint32_t(3)); })}; call(G.mix_26, undefined, t61499, uint32_t(3)); }))); }))));
}
}
return h4_30870;
}
// function 98711
Value w3672(const Call& c) { (void)c;   const Value side7_31108 = c.fn->held_()[0]; const double k_31112 = num(c.fn->held_()[1]);  Value t_31113 = c[0]; 
return Value((num(side7_31108) * num(add((less(side7_31108, Value(0.0), 0) ? get(t_31113, NM(1647), SITE(38033)) : get(t_31113, NM(1651), SITE(38034))), Value(k_31112)))));
}
// function 98880
Value w3699(const Call& c) { (void)c;   const double f3_31316 = num(c.fn->held_()[0]);  Value e_31317 = c[0]; 
return Value((num(e_31317) * f3_31316));
}
// flat10 101384
Value f3778(Value p_31806, Value f3_31807, double S03_31747, Value S110_31748, double step4_31752, Value P14_31745, Value at14_31746, Value V3_31751) { Globals& G = *now_; 
Value a2_31808 = Value(1000000000000.0); Value b_31809 = Value((-1000000000000.0));
for (Walk t62895(p_31806); t62895.next();) { Value q2_31813 = t62895.now();
{
(void)(a2_31808 = ({ const Value t62896[] = {a2_31808, element(q2_31813, 0.0)}; call(G.min10_3163, undefined, t62896, uint32_t(2)); }));
(void)(b_31809 = ({ const Value t62897[] = {b_31809, element(q2_31813, 0.0)}; call(G.max10_3164, undefined, t62897, uint32_t(2)); }));
}
}
(void)(a2_31808 = ({ const Value t62898[] = {a2_31808, Value(S03_31747)}; call(G.max10_3164, undefined, t62898, uint32_t(2)); }));
(void)(b_31809 = ({ const Value t62899[] = {b_31809, S110_31748}; call(G.min10_3163, undefined, t62899, uint32_t(2)); }));
if ((({ Value t62900 = b_31809; (num(t62900) - num(a2_31808)); }) < 0.02)) {
return undefined;
}
Value S37_31810 = listed({a2_31808, b_31809});
for (Walk t62901(p_31806); t62901.next();) { Value q2_31814 = t62901.now();
if ((({ Value t62902 = element(q2_31814, 0.0); less(t62902, a2_31808, 1); }) && ({ Value t62903 = element(q2_31814, 0.0); less(t62903, b_31809, 0); }))) {
(void)({ const Value t62904 = S37_31810; ({ const Value t62905[] = {element(q2_31814, 0.0)}; invoke(t62904, NM(5), SITE(38480), t62905, uint32_t(1)); }); });
}
}
{ double s2_31815 = (num(({ const Value t62907[] = {Value((num(a2_31808) / step4_31752))}; call(G.ceil_3166, undefined, t62907, uint32_t(1)); })) * step4_31752);
for (; ({ double t62908 = s2_31815; less(Value(t62908), b_31809, 0); }); (void)(s2_31815 = (s2_31815 + step4_31752))) {
if (({ double t62909 = s2_31815; less(Value(t62909), a2_31808, 1); })) {
(void)({ const Value t62910 = S37_31810; ({ const Value t62911[] = {Value(s2_31815)}; invoke(t62910, NM(5), SITE(38481), t62911, uint32_t(1)); }); });
}
} }
(void)({ const Value t62912 = S37_31810; ({ const Value t62913[] = {Value(function(w3779, "", 2, {}, 2))}; invoke(t62912, NM(21), SITE(38482), t62913, uint32_t(1)); }); });
Value c2_31812 = f3769(f3_31807, undefined);
{ double i_31827 = 1.0;
for (; ({ double t62915 = i_31827; less(Value(t62915), lengthOf(S37_31810, SITE(38483)), 0); }); (i_31827 = (i_31827 + 1.0))) {
{
Value s2_31828 = element(S37_31810, (i_31827 - 1.0)); Value e_31829 = element(S37_31810, i_31827);
if (((num(e_31829) - num(s2_31828)) < 0.001)) {
continue;
}
Value g_31830 = ({ const Value t62916[] = {Value(0.0005), Value(((num(e_31829) - num(s2_31828)) / 4.0))}; call(G.min10_3163, undefined, t62916, uint32_t(2)); }); Value q2_31831 = f3780(add(s2_31828, g_31830), p_31806); Value r_31832 = f3780(Value((num(e_31829) - num(g_31830))), p_31806);
if ((!truthy(q2_31831) || !truthy(r_31832))) {
continue;
}
Value l0_31833 = f3767(s2_31828, element(q2_31831, 0.0), P14_31745, S03_31747, step4_31752, at14_31746); Value l1_31834 = f3767(s2_31828, element(q2_31831, 1.0), P14_31745, S03_31747, step4_31752, at14_31746); Value r0_31835 = f3767(e_31829, element(r_31832, 0.0), P14_31745, S03_31747, step4_31752, at14_31746); Value r12_31836 = f3767(e_31829, element(r_31832, 1.0), P14_31745, S03_31747, step4_31752, at14_31746);
for (Walk t62917(listed({l1_31834, l0_31833, r0_31835, l1_31834, r0_31835, r12_31836})); t62917.next();) { Value v_31837 = t62917.now();
(void)f3768(v_31837, 0.0, 0.0, 0.0, c2_31812, V3_31751);
}
}
} }
return undefined;
}
// join2 101444
Value f3784(double k_31869, Value N8_31844, Box* i_31861, Value n3_31864, Value X_31845) { 
Value m3_31870 = (((k_31869 > 0.0) && (k_31869 < (num(N8_31844) - 1.0))) ? (equal(Value(k_31869), i_31861->v) ? f3783(k_31869, (k_31869 + 1.0), X_31845) : f3783((k_31869 - 1.0), k_31869, X_31845)) : null);
if ((!truthy(m3_31870) || (({ double t62964 = ({ Value t62962 = element(m3_31870, 0.0); (num(t62962) * num(element(n3_31864, 0.0))); }); (t62964 + ({ Value t62963 = element(m3_31870, 1.0); (num(t62963) * num(element(n3_31864, 1.0))); })); }) < 0.3))) {
return n3_31864;
}
Value x_31871 = ({ Value t62965 = element(n3_31864, 0.0); add(t62965, element(m3_31870, 0.0)); }); Value z_31872 = ({ Value t62966 = element(n3_31864, 1.0); add(t62966, element(m3_31870, 1.0)); }); double q3_31873 = (2.0 / ({ double t62967 = (num(x_31871) * num(x_31871)); (t62967 + (num(z_31872) * num(z_31872))); }));
return listed({Value((num(x_31871) * q3_31873)), Value((num(z_31872) * q3_31873))});
}
// function 103349
Value w3818(const Call& c) { (void)c;     Value a2_32160 = c[0]; Value b_32161 = c[1]; 
return Value(({ double t63666 = ({ Value t63664 = get(a2_32160, NM(30), SITE(39058)); (num(t63664) * num(get(a2_32160, NM(167), SITE(39059)))); }); (t63666 - ({ Value t63665 = get(b_32161, NM(30), SITE(39060)); (num(t63665) * num(get(b_32161, NM(167), SITE(39061)))); })); }));
}
// function 103940
Value w3912(const Call& c) { (void)c;     Value s2_32626 = c[0]; 
return made(SHAPE(592), {s2_32626, listed({Value(({ Value t64540 = get(s2_32626, NM(304), SITE(39831)); Jmin(num(t64540), num(({ const Value t64539 = ({ Value t64537; t64537 = ({ const Value t64538 = get(s2_32626, NM(217), SITE(39832)); if (t64538.none()) goto L64536; get(t64538, NM(304), SITE(39833)); }); L64536: t64537; }); !t64539.none() ? t64539 : Value(1000000000.0); }))); })), get(s2_32626, NM(611), SITE(39834)), Value(({ Value t64545 = get(s2_32626, NM(610), SITE(39835)); Jmax(num(t64545), num(({ const Value t64544 = ({ Value t64542; t64542 = ({ const Value t64543 = get(s2_32626, NM(217), SITE(39836)); if (t64543.none()) goto L64541; get(t64543, NM(610), SITE(39837)); }); L64541: t64542; }); !t64544.none() ? t64544 : Value((-1000000000.0)); }))); })), f3909(s2_32626)}), Value((!equal(get(f3908(s2_32626), NM(1686), SITE(39838)), TX(2399)) && !equal(get(f3908(s2_32626), NM(1686), SITE(39839)), TX(2096))))});
}
// e 104354
Value f3975(Value x_33016, Value g_33001, Value P14_32982, Value mid6_32998) { 
return listed({({ Value t65021 = element(g_33001, 0.0); add(t65021, Value(({ Value t65020 = element(get(P14_32982, NM(91), SITE(40283)), 0.0); (num(t65020) * (num(x_33016) - num(mid6_32998))); }))); }), ({ Value t65023 = element(g_33001, 2.0); add(t65023, Value(({ Value t65022 = element(get(P14_32982, NM(91), SITE(40284)), 1.0); (num(t65022) * (num(x_33016) - num(mid6_32998))); }))); })});
}
// lamps 104414
double f3977(Value x_33019, double X_33020, Value Y_33021, Value H6_33022, Value q2_33023) { Globals& G = *now_; 
double W8_33024 = Jround((num(H6_33022) * 0.37)); double s2_33025 = (num(H6_33022) / 7.3); double r_33026 = (s2_33025 * 0.36); Value a2_33027 = ({ const Value t65028 = get(q2_33023, NM(549), SITE(40287)); truthy(t65028) ? t65028 : Value(0.0); }); double cx_33029 = (X_33020 + (W8_33024 / 2.0)); double d_33030 = (W8_33024 * 0.235); Value on13_33031 = TX(2407); Value M7_33032 = get(q2_33023, NM(1704), SITE(40288)); Value T4_33033 = get(q2_33023, NM(1705), SITE(40289));
(void)({ const Value t65029 = TX(2408); set(x_33019, NM(49), t65029, SITE(40290)); t65029; });
(void)({ const Value t65030 = TX(2409); set(x_33019, NM(140), t65030, SITE(40291)); t65030; });
(void)({ const double t65031 = 1.0; set(x_33019, NM(144), Value(t65031), SITE(40292)); t65031; });
(void)({ const Value t65032 = x_33019; invoke(t65032, NM(141), SITE(40293), nullptr, uint32_t(0)); });
(void)({ const Value t65033 = x_33019; ({ const Value t65034[] = {Value((X_33020 + 0.5)), add(Y_33021, Value(0.5)), Value(W8_33024), H6_33022, Value(5.0)}; invoke(t65033, NM(1487), SITE(40294), t65034, uint32_t(5)); }); });
(void)({ const Value t65035 = x_33019; invoke(t65035, NM(143), SITE(40295), nullptr, uint32_t(0)); });
(void)({ const Value t65036 = x_33019; invoke(t65036, NM(145), SITE(40296), nullptr, uint32_t(0)); });
(void)({ const Value t65037 = TX(2410); set(x_33019, NM(49), t65037, SITE(40297)); t65037; });
(void)({ const Value t65038 = x_33019; ({ const Value t65039[] = {Value((cx_33029 - 0.5)), add(Y_33021, Value(6.0)), Value(1.0), Value((num(H6_33022) - 12.0))}; invoke(t65038, NM(243), SITE(40298), t65039, uint32_t(4)); }); });

for (Walk t65040(listed({listed({Value((-d_33030)), T4_33033}), listed({Value(d_33030), M7_33032})})); t65040.next();) { const Value t65041 = listOf(t65040.now()); Value e_33042 = element(t65041, 0.0); Value l_33043 = element(t65041, 1.0);
{
(void)({ Value t65045 = add(Value(cx_33029), e_33042); Value t65046 = f3978(Value(0.0), Y_33021, s2_33025); f3979(t65045, t65046, Value(!!truthy(({ Value t65043; t65043 = ({ const Value t65044 = l_33043; if (t65044.none()) goto L65042; get(t65044, NM(1706), SITE(40299)); }); L65042: t65043; }))), on13_33031, 0.86, x_33019, r_33026); });
(void)({ Value t65050 = add(Value(cx_33029), e_33042); Value t65051 = f3978(Value(1.0), Y_33021, s2_33025); f3979(t65050, t65051, Value(!!truthy(({ Value t65048; t65048 = ({ const Value t65049 = l_33043; if (t65049.none()) goto L65047; get(t65049, NM(1472), SITE(40300)); }); L65047: t65048; }))), on13_33031, 0.86, x_33019, r_33026); });
{ double i_33044 = 0.0;
for (; (i_33044 < 3.0); (i_33044 = (i_33044 + 1.0))) {
(void)({ Value t65055 = add(Value(cx_33029), e_33042); Value t65056 = f3978(Value((i_33044 + 2.0)), Y_33021, s2_33025); Value t65057 = ({ const Value t65054 = ({ const bool t65053 = less(e_33042, Value(0.0), 1); t65053 ? Value(t65053) : T4_33033; }); !truthy(t65054) ? t65054 : Value((truthy(get(q2_33023, NM(1707), SITE(40301))) ? equal(a2_33027, Value(3.0)) : equal(a2_33027, Value((i_33044 + 1.0))))); }); f3979(t65055, t65056, t65057, get(G.C_114, NM(58), SITE(40302)), MISSING, x_33019, r_33026); });
} }
(void)({ Value t65058 = add(Value(cx_33029), e_33042); Value t65059 = f3978(Value(5.0), Y_33021, s2_33025); f3979(t65058, t65059, Value((less(a2_33027, Value(4.0), 3) && (less(e_33042, Value(0.0), 0) ? !!truthy(T4_33033) : !truthy(get(M7_33032, NM(459), SITE(40303)))))), TX(2411), MISSING, x_33019, r_33026); });
(void)({ Value t65063 = add(Value(cx_33029), e_33042); Value t65064 = f3978(Value(6.0), Y_33021, s2_33025); bool t65065 = !!truthy(({ Value t65061; t65061 = ({ const Value t65062 = l_33043; if (t65062.none()) goto L65060; get(t65062, NM(459), SITE(40304)); }); L65060: t65061; })); f3979(t65063, t65064, Value(t65065), get(G.C_114, NM(1080), SITE(40305)), MISSING, x_33019, r_33026); });
}
}
if (truthy(get(q2_33023, NM(367), SITE(40306)))) {
{
(void)({ const Value t65066 = TX(32); set(x_33019, NM(52), t65066, SITE(40307)); t65066; });
(void)({ const Value t65067 = TX(2412); set(x_33019, NM(1708), t65067, SITE(40308)); t65067; });
for (Walk t65068(({ Arr* t65070 = array(3); t65070->push(listed({Value(0.0), TX(2413), get(M7_33032, NM(1706), SITE(40309))})); t65070->push(listed({Value(1.0), TX(2414), get(M7_33032, NM(1472), SITE(40310))})); spread(t65070, (truthy(get(M7_33032, NM(459), SITE(40311))) ? listed({listed({Value(6.0), TX(2415), Value(1.0)})}) : Value(array()))); Value{t65070}; })); t65068.next();) { const Value t65069 = listOf(t65068.now()); Value i_33045 = element(t65069, 0.0); Value s22_33046 = element(t65069, 1.0); Value lit6_33047 = element(t65069, 2.0);
{
(void)({ const Value t65072 = ({ const Value t65071[] = {Value(13.0), Value(600.0)}; call(G.F_115, undefined, t65071, uint32_t(2)); }); set(x_33019, NM(48), t65072, SITE(40312)); t65072; });
(void)({ const double t65073 = 3.0; set(x_33019, NM(144), Value(t65073), SITE(40313)); t65073; });
(void)({ const Value t65074 = TX(72); set(x_33019, NM(138), t65074, SITE(40314)); t65074; });
(void)({ const Value t65075 = TX(2416); set(x_33019, NM(140), t65075, SITE(40315)); t65075; });
(void)({ const Value t65076 = x_33019; ({ const Value t65077[] = {s22_33046, Value((X_33020 - 7.0)), f3978(i_33045, Y_33021, s2_33025)}; invoke(t65076, NM(1709), SITE(40316), t65077, uint32_t(3)); }); });
(void)({ const Value t65078 = (equal(i_33045, Value(6.0)) ? get(G.C_114, NM(1080), SITE(40317)) : (truthy(lit6_33047) ? TX(2407) : get(G.C_114, NM(59), SITE(40318)))); set(x_33019, NM(49), t65078, SITE(40319)); t65078; });
(void)({ const Value t65079 = x_33019; ({ const Value t65080[] = {s22_33046, Value((X_33020 - 7.0)), f3978(i_33045, Y_33021, s2_33025)}; invoke(t65079, NM(53), SITE(40320), t65080, uint32_t(3)); }); });
}
}
(void)({ const Value t65081 = TX(35); set(x_33019, NM(52), t65081, SITE(40321)); t65081; });
(void)({ const Value t65082 = TX(2417); set(x_33019, NM(1708), t65082, SITE(40322)); t65082; });
}
}
return W8_33024;
}
// people6 104947
Value f3991(Value w_33140, Value week2_33141) { Globals& G = *now_; 
Value has8_33142 = ({ const Value t65325[] = {({ const Value t65327 = ({ const Value t65326 = week2_33141; truthy(t65326) ? t65326 : TX(26); }); ({ const Value t65328[] = {TX(190)}; invoke(t65327, NM(45), SITE(40472), t65328, uint32_t(1)); }); })}; construct(global(NM(433), SITE(40473)), t65325, uint32_t(1)); }); Value F6_33143 = get(w_33140, NM(1677), SITE(40474)); Value l_33144 = Value(array());
if (truthy(({ const Value t65329 = has8_33142; ({ const Value t65330[] = {TX(2436)}; invoke(t65329, NM(10), SITE(40475), t65330, uint32_t(1)); }); }))) {
(void)({ const Value t65331 = l_33144; ({ const Value t65332[] = {made(SHAPE(602), {Value((-4.5)), Value(2.3), G.kiosk_6294})}; invoke(t65331, NM(5), SITE(40476), t65332, uint32_t(1)); }); });
}
if (truthy(({ const Value t65333 = has8_33142; ({ const Value t65334[] = {TX(2437)}; invoke(t65333, NM(10), SITE(40477), t65334, uint32_t(1)); }); }))) {
(void)({ const Value t65335 = l_33144; ({ const Value t65336[] = {made(SHAPE(602), {Value((-0.4)), Value(11.2), G.small8_6295})}; invoke(t65335, NM(5), SITE(40478), t65336, uint32_t(1)); }); });
}
if (truthy(({ const Value t65337 = has8_33142; ({ const Value t65338[] = {TX(2438)}; invoke(t65337, NM(10), SITE(40479), t65338, uint32_t(1)); }); }))) {
{
double n3_33145 = std::ceil(({ double t65339 = ((num(F6_33143) - 1.5) - 1.0); (t65339 / G.G9_3136); }));
(void)({ const Value t65340 = l_33144; ({ const Value t65341[] = {made(SHAPE(603), {Value(({ double t65342 = (((n3_33145 * G.G9_3136) + 1.5) - 1.4); Jmin(t65342, num(add(F6_33143, Value(6.0)))); })), Value(0.75), G.carla_6293, Value(1.0)})}; invoke(t65340, NM(5), SITE(40480), t65341, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t65343 = has8_33142; ({ const Value t65344[] = {TX(2439)}; invoke(t65343, NM(10), SITE(40481), t65344, uint32_t(1)); }); }))) {
(void)({ const Value t65345 = l_33144; ({ const Value t65346[] = {made(SHAPE(603), {Value(3.1), Value(0.75), G.carla_6293, Value(1.0)})}; invoke(t65345, NM(5), SITE(40482), t65346, uint32_t(1)); }); });
}
return l_33144;
}
// function 105261
Value w4014(const Call& c) { (void)c;   const Value c2_33245 = c.fn->held_()[0]; const Value x_33246 = c.fn->held_()[1]; const double e_33261 = num(c.fn->held_()[2]); const Value y_33247 = c.fn->held_()[3]; const Value m3_33248 = c.fn->held_()[4];  const Value t65680 = listOf(c[0]); Value a2_33267 = element(t65680, 0.0); Value b_33268 = element(t65680, 1.0); Value i_33269 = c[1]; 
return (truthy(i_33269) ? ({ const Value t65681 = c2_33245; ({ const Value t65682[] = {add(x_33246, Value((num(a2_33267) * e_33261))), Value((num(y_33247) - (num(b_33268) * num(m3_33248))))}; invoke(t65681, NM(147), SITE(40749), t65682, uint32_t(2)); }); }) : ({ const Value t65683 = c2_33245; ({ const Value t65684[] = {add(x_33246, Value((num(a2_33267) * e_33261))), Value((num(y_33247) - (num(b_33268) * num(m3_33248))))}; invoke(t65683, NM(148), SITE(40750), t65684, uint32_t(2)); }); }));
}
// lights2 105730
Value f4066(Value A3_33611, Value st4_33612) { Globals& G = *now_; 
Value q2_33613 = get(st4_33612, NM(71), SITE(41016)); Value w_33614 = get(A3_33611, NM(30), SITE(41017)); Value m3_33615 = get(w_33614, NM(71), SITE(41018));
if ((!truthy(q2_33613) || !truthy(m3_33615))) {
return undefined;
}
double X_33616 = (num(({ Value t66306 = get(m3_33615, NM(64), SITE(41019)); add(t66306, Value(G.TREE2_3337)); })) - 0.16); Value amber_33619 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_33620 = ({ const Value t66307 = get(q2_33613, NM(229), SITE(41020)); truthy(t66307) ? t66307 : Value(0.0); }); bool foul_33621 = less(get(q2_33613, NM(1729), SITE(41021)), Value(0.0), 1);
Value mine5_33622 = ({ const Value t66308[] = {get(q2_33613, NM(1730), SITE(41022)), get(q2_33613, NM(1731), SITE(41023)), get(q2_33613, NM(1729), SITE(41024))}; call(G.beams2_3278, undefined, t66308, uint32_t(3)); }); Value theirs_33623 = ({ const Value t66310 = get(q2_33613, NM(1732), SITE(41025)); !truthy(t66310) ? t66310 : ({ const Value t66309[] = {get(get(q2_33613, NM(1732), SITE(41026)), NM(1730), SITE(41027)), get(q2_33613, NM(1731), SITE(41028))}; call(G.beams2_3278, undefined, t66309, uint32_t(2)); }); }); Value E2_33624 = (truthy(get(q2_33613, NM(1732), SITE(41029))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_33625 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t66311(listed({listed({Value(0.145), mine5_33622}), listed({Value((-0.145)), theirs_33623})})); t66311.next();) { const Value t66312 = listOf(t66311.now()); Value e_33632 = element(t66312, 0.0); Value l_33633 = element(t66312, 1.0);
if (truthy(l_33633)) {
{
if (truthy(get(l_33633, NM(1706), SITE(41030)))) {
(void)f4068(e_33632, 0.0, pale2_33625, A3_33611, X_33616);
}
if (truthy(get(l_33633, NM(1472), SITE(41031)))) {
(void)f4068(e_33632, 1.0, pale2_33625, A3_33611, X_33616);
}
}
}
}
{ double i_33634 = 1.0;
for (; (i_33634 < 4.0); (i_33634 = (i_33634 + 1.0))) {
if ((truthy(get(q2_33613, NM(1707), SITE(41032))) ? equal(n3_33620, Value(3.0)) : equal(n3_33620, Value(i_33634)))) {
for (Walk t66314(E2_33624); t66314.next();) { Value e_33635 = t66314.now();
(void)f4068(e_33635, (i_33634 + 1.0), amber_33619, A3_33611, X_33616);
}
}
} }
if (less(n3_33620, Value(4.0), 3)) {
{
if (truthy(theirs_33623)) {
(void)f4068(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_33611, X_33616);
}
if (!foul_33621) {
(void)f4068(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_33611, X_33616);
}
}
}
if (truthy(get(mine5_33622, NM(459), SITE(41033)))) {
(void)f4068(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_33611, X_33616);
}
return undefined;
}
Value w4066(const Call& c) { (void)c;  return Value(f4066(c[0], c[1])); }
// function 105922
Value w4092(const Call& c) { Globals& G = *now_; (void)c;     Value v_33781 = c[0]; 
return ({ const Value t66656[] = {v_33781, Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t66656, uint32_t(3)); });
}
// function 108459
Value w4201(const Call& c) { (void)c;     Value v_34393 = c[0]; 
return v_34393;
}
// function 108927
Value w4280(const Call& c) { (void)c;     Value p_34878 = c[0]; Value q2_34879 = c[1]; 
return Value((num(p_34878) - num(q2_34879)));
}
// patch5 109025
Value f4305(Value poly2_34981, Value what_34982, Value sx_34983, Value E2_34614, Box* trim_34616, Value bay4_34839, Value Hd_34642, double zH_34644, Value uH_34649, Value put6_34663, Value V3_34662, Value len_34625, double kS_34627, double S37_34619, double sideY_34628, double TT_34621, double tw_34629, double kE_34631, double th_34630) { 
if (!truthy(poly2_34981)) {
return undefined;
}
double s2_34984 = Jsign(num(sx_34983));
double k_34985 = 0.0; Value f3_34986 = undefined; double mode_34987 = 0.0;
if (equal(what_34982, Value(3.0))) {
(void)(f3_34986 = Value(function(w4306, "f3", 1, {Value(kS_34627), Value(S37_34619), Value(sideY_34628), Value(TT_34621)}, 2)));
} else {
if (equal(what_34982, Value(1.0))) {
{
(void)(f3_34986 = Value(function(w4307, "f3", 1, {Value(tw_34629), Value(kE_34631), Value(S37_34619), Value(sideY_34628), Value(th_34630), Value(TT_34621)}, 2)));
(void)(mode_34987 = 1.0);
}
} else {
if (equal(what_34982, Value(2.0))) {
{
(void)(f3_34986 = Value(function(w4308, "f3", 1, {Value(tw_34629), Value(kE_34631), Value(S37_34619), Value(sideY_34628), Value(th_34630), Value(TT_34621)}, 2)));
(void)(mode_34987 = 2.0);
}
} else {
{
Value z_34991 = ({ const Value t68638 = poly2_34981; ({ const Value t68639[] = {Value(function(w4309, "", 1, {}, 2))}; invoke(t68638, NM(41), SITE(42430), t68639, uint32_t(1)); }); }); double zm_34992 = (num(({ Value t68644 = ({ const Value t68640 = global(NM(39), SITE(42431)); ({ Arr* t68641 = array(1); spread(t68641, z_34991); const Value t68641r = invoke(t68640, NM(259), SITE(42432), t68641->a, uint32_t(t68641->n)); keep(t68641); t68641r; }); }); add(t68644, ({ const Value t68642 = global(NM(39), SITE(42433)); ({ Arr* t68643 = array(1); spread(t68643, z_34991); const Value t68643r = invoke(t68642, NM(260), SITE(42434), t68643->a, uint32_t(t68643->n)); keep(t68643); t68643r; }); })); })) / 2.0); double y_34993 = ({ Value t68647 = ({ const Value t68645 = poly2_34981; ({ const Value t68646[] = {Value(function(w4310, "", 2, {}, 2)), Value(0.0)}; invoke(t68645, NM(478), SITE(42435), t68646, uint32_t(2)); }); }); (num(t68647) / num(lengthOf(poly2_34981, SITE(42436)))); });
(void)(k_34985 = (less(Value(y_34993), ({ const Value t68651 = get(E2_34614, NM(238), SITE(42439)); truthy(t68651) ? t68651 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t68650 = trim_34616->v; !truthy(t68650) ? t68650 : Value(less(Value(y_34993), ({ const Value t68649 = ({ const Value t68648 = get(E2_34614, NM(477), SITE(42437)); truthy(t68648) ? t68648 : get(E2_34614, NM(636), SITE(42438)); }); truthy(t68649) ? t68649 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_34986 = Value(function(w4311, "f3", 0, {}, 2)));
if (truthy(({ const Value t68653 = ({ const Value t68652 = bay4_34839; !truthy(t68652) ? t68652 : Value((zm_34992 > (num(element(bay4_34839, 0.0)) - 2.0))); }); !truthy(t68653) ? t68653 : Value(less(Value(zm_34992), element(bay4_34839, 1.0), 0)); }))) {
(void)(k_34985 = 4.0);
}
if (truthy(({ const Value t68657 = ({ const Value t68654 = Hd_34642; !truthy(t68654) ? t68654 : Value((k_34985 < 3.0)); }); !truthy(t68657) ? t68657 : Value(less(({ const Value t68655 = global(NM(39), SITE(42440)); ({ Arr* t68656 = array(1); spread(t68656, z_34991); const Value t68656r = invoke(t68655, NM(259), SITE(42441), t68656->a, uint32_t(t68656->n)); keep(t68656); t68656r; }); }), Value((zH_34644 - 4.0)), 1)); }))) {
{
(void)(k_34985 = (truthy(({ const Value t68659 = trim_34616->v; !truthy(t68659) ? t68659 : Value(less(Value(y_34993), ({ const Value t68658 = get(E2_34614, NM(477), SITE(42442)); truthy(t68658) ? t68658 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_34986 = uH_34649);
}
}
}
}
}
}
{ double i_34997 = 1.0;
for (; ({ double t68661 = i_34997; (t68661 < (num(lengthOf(poly2_34981, SITE(42443))) - 1.0)); }); (i_34997 = (i_34997 + 1.0))) {
for (Walk t68662(((s2_34984 > 0.0) ? listed({element(poly2_34981, 0.0), element(poly2_34981, i_34997), element(poly2_34981, (i_34997 + 1.0))}) : listed({element(poly2_34981, (i_34997 + 1.0)), element(poly2_34981, i_34997), element(poly2_34981, 0.0)}))); t68662.next();) { Value q2_34998 = t68662.now();
(void)({ Value t68664 = get(q2_34998, NM(584), SITE(42444)); Value t68665 = ({ const Value t68663[] = {get(q2_34998, NM(584), SITE(42445))}; call(f3_34986, undefined, t68663, uint32_t(1)); }); double t68666 = k_34985; double t68667 = mode_34987; f4275(t68664, t68665, Value(t68666), Value(t68667), get(q2_34998, NM(97), SITE(42446)), V3_34662, len_34625); });
}
} }
return undefined;
}
// function 127496
Value w4485(const Call& c) { (void)c;   const double x02_35883 = num(c.fn->held_()[0]); const double x12_35884 = num(c.fn->held_()[1]); const double L3_35882 = num(c.fn->held_()[2]);  Value i_35897 = c[0]; 
return Value(((equal(get(i_35897, NM(9), SITE(43173)), TX(17)) || equal(get(i_35897, NM(9), SITE(43174)), TX(18))) && (std::fabs((num(get(i_35897, NM(64), SITE(43175))) - ((x02_35883 + x12_35884) / 2.0))) < ((L3_35882 / 2.0) + 140.0))));
}
// function 130966
Value w4500(const Call& c) { (void)c;   const Value a2_35978 = c.fn->held_()[0]; const Value n3_35980 = c.fn->held_()[1]; const Value e_35979 = c.fn->held_()[2];  Value p_35981 = c[0]; Value i_35982 = c[1]; 
Value b_35983 = element(a2_35978, Jmod(num(add(i_35982, Value(1.0))), num(n3_35980))); Value c2_35984 = element(a2_35978, Jmod((num(add(i_35982, n3_35980)) - 1.0), num(n3_35980))); double x_35985 = ({ Value t70340 = element(b_35983, 0.0); (num(t70340) - num(element(c2_35984, 0.0))); }); double y_35986 = ({ Value t70341 = element(b_35983, 1.0); (num(t70341) - num(element(c2_35984, 1.0))); }); double l_35987 = ({ const double t70342 = Jhypot(x_35985, y_35986); truthy(t70342) ? t70342 : 1.0; });
return listed({Value(({ Value t70343 = element(p_35981, 0.0); (num(t70343) - ((y_35986 / l_35987) * num(e_35979))); })), ({ Value t70344 = element(p_35981, 1.0); add(t70344, Value(((x_35985 / l_35987) * num(e_35979)))); })});
}
// P14 132887
Value w4511(const Call& c) { (void)c;   const Value B12_36026 = c.fn->held_()[0]; const double turn5_36030 = num(c.fn->held_()[1]); const Value cx_36029 = c.fn->held_()[2]; const Value f3_36027 = c.fn->held_()[3]; const Value box10_36024 = c.fn->held_()[4]; const Value hy2_36028 = c.fn->held_()[5];  Value X_36039 = c[0]; Value h4_36040 = c[1]; Value z_36041 = c[2]; 
double Z6_36042 = Jmax(0.12, num(z_36041)); Value a2_36043 = add(X_36039, Value(((num(z_36041) - (num(get(B12_36026, NM(6), SITE(43350))) * 0.55)) * turn5_36030)));
return listed({add(cx_36029, Value(((num(a2_36043) / Z6_36042) * num(f3_36027)))), ({ Value t70556 = add(get(box10_36024, NM(33), SITE(43351)), hy2_36028); add(t70556, Value((((num(get(B12_36026, NM(616), SITE(43352))) - num(h4_36040)) / Z6_36042) * num(f3_36027)))); })});
}
// function 137283
Value w4559(const Call& c) { (void)c;   const Value k_36442 = c.fn->held_()[0];  Value a2_36443 = c[0]; Value b_36444 = c[1]; 
return Value(({ const double t71268 = ({ Value t71266 = element(a2_36443, k_36442); (num(t71266) - num(element(b_36444, k_36442))); }); truthy(t71268) ? t71268 : ({ Value t71267 = get(a2_36443, NM(1800), SITE(43734)); (num(t71267) - num(get(b_36444, NM(1800), SITE(43735)))); }); }));
}
// slowed 137834
Value w4573(const Call& c) { Globals& G = *now_; (void)c;     Value g_36502 = c[0]; Value G15_36503 = c[1]; Value t71390 = c[2]; if (t71390.undef()) t71390 = Value(object()); const Value t71391 = t71390; needObject(t71391); Value t71392 = get(t71391, NM(92), SITE(43837)); if (t71392.undef()) t71392 = Value((-1.0)); Value i_36504 = t71392; Value t71393 = get(t71391, NM(14), SITE(43838)); if (t71393.undef()) t71393 = null; Value share6_36505 = t71393; Value t71394 = get(t71391, NM(245), SITE(43839)); if (t71394.undef()) t71394 = Value(0.0); Value wind_36506 = t71394; Value t71395 = get(t71391, NM(1803), SITE(43840)); if (t71395.undef()) t71395 = Value(0.0); Value mm_36507 = t71395; Value t71396 = get(t71391, NM(1804), SITE(43841)); if (t71396.undef()) t71396 = Value(false); Value through_36508 = t71396; 
if (((!truthy(g_36502) || less(lengthOf(g_36502, SITE(43842)), Value(20.0), 0)) || ((((!truthy(through_36508) && !truthy(share6_36505)) && !truthy(wind_36506)) && !truthy(get(G15_36503, NM(1805), SITE(43843)))) && equal(get(G15_36503, NM(623), SITE(43844)), Value(1.0))))) {
return g_36502;
}
Value n3_36509 = lengthOf(g_36502, SITE(43845)); Value V3_36510 = Value(array()); Value A3_36511 = Value(array());
{ double k2_36520 = 0.0;
for (; less(Value(k2_36520), n3_36509, 0); (k2_36520 = (k2_36520 + 1.0))) {
(void)({ const Value t71398 = V3_36510; ({ const Value t71399[] = {Value((({ double t71404 = ({ Value t71401 = element(g_36502, ({ double t71400 = (num(n3_36509) - 1.0); Jmin(t71400, (k2_36520 + 2.0)); })); (num(t71401) - num(element(g_36502, Jmax(0.0, (k2_36520 - 2.0))))); }); (t71404 / ({ double t71403 = ({ double t71402 = (num(n3_36509) - 1.0); Jmin(t71402, (k2_36520 + 2.0)); }); (t71403 - Jmax(0.0, (k2_36520 - 2.0))); })); }) * 10.0))}; invoke(t71398, NM(5), SITE(43846), t71399, uint32_t(1)); }); });
} }
{ double k2_36521 = 0.0;
for (; less(Value(k2_36521), n3_36509, 0); (k2_36521 = (k2_36521 + 1.0))) {
{
double a2_36522 = Jmax(0.0, (k2_36521 - 2.0)); double b_36523 = ({ double t71406 = (num(n3_36509) - 1.0); Jmin(t71406, (k2_36521 + 2.0)); });
(void)({ const Value t71407 = A3_36511; ({ const Value t71408[] = {Value(((({ Value t71409 = element(V3_36510, b_36523); (num(t71409) - num(element(V3_36510, a2_36522))); }) / (b_36523 - a2_36522)) * 10.0))}; invoke(t71407, NM(5), SITE(43847), t71408, uint32_t(1)); }); });
}
} }
double top2_36512 = num(({ const Value t71410 = global(NM(39), SITE(43848)); ({ Arr* t71411 = array(2); t71411->push(Value(5.2)); spread(t71411, ({ const Value t71412 = A3_36511; ({ const Value t71413[] = {Value(0.0), Value(40.0)}; invoke(t71412, NM(197), SITE(43849), t71413, uint32_t(2)); }); })); const Value t71411r = invoke(t71410, NM(260), SITE(43850), t71411->a, uint32_t(t71411->n)); keep(t71411); t71411r; }); })); double go4_36513 = Jmax(0.0, num(({ const Value t71414 = g_36502; ({ const Value t71415[] = {Value(function(w4574, "", 1, {}, 2))}; invoke(t71414, NM(480), SITE(43851), t71415, uint32_t(1)); }); }))); Value out9_36514 = ({ const Value t71416 = g_36502; ({ const Value t71417[] = {Value(0.0), Value((go4_36513 + 1.0))}; invoke(t71416, NM(197), SITE(43852), t71417, uint32_t(2)); }); }); Value end_36515 = element(g_36502, (num(n3_36509) - 1.0));
Value p_36516 = ({ const Value t71418 = element(out9_36514, go4_36513); !t71418.none() ? t71418 : Value(0.0); }); Value v_36517 = ({ const Value t71419 = element(V3_36510, go4_36513); truthy(t71419) ? t71419 : Value(0.0); }); double k_36518 = go4_36513;
Value lay2_36519 = (truthy(get(G15_36503, NM(1805), SITE(43854))) ? ({ const Value t71420 = Value(function(w4575, "", 1, {Value(top2_36512)}, 2)); ({ const Value t71421[] = {Value((({ double t71424 = ({ Value t71422 = get(G15_36503, NM(1805), SITE(43853)); (num(t71422) * G.HOLD_4167); }); (t71424 * num(({ const Value t71423[] = {i_36504}; call(G.bears2_4168, undefined, t71423, uint32_t(1)); }))); }) * 9.81))}; call(t71420, undefined, t71421, uint32_t(1)); }); }) : Value(function(w4577, "", 2, {Value(top2_36512), G15_36503}, 2)));
while ((less(p_36516, end_36515, 0) && less(lengthOf(out9_36514, SITE(43855)), Value(1800.0), 0))) {
{
{ double e_36530 = 0.0;
for (; (e_36530 < 5.0); (e_36530 = (e_36530 + 1.0))) {
{
while ((({ double t71426 = k_36518; (t71426 < (num(n3_36509) - 2.0)); }) && ({ Value t71427 = element(V3_36510, k_36518); less(t71427, v_36517, 0); }))) {
(k_36518 = (k_36518 + 1.0));
}
double a2_36531 = ({ double t71436 = ({ double t71434 = ({ double t71430 = Jmax(num(element(A3_36511, k_36518)), 0.05); Jmin(t71430, num(({ const Value t71428[] = {p_36516, (truthy(share6_36505) ? ({ const Value t71429[] = {v_36517}; call(share6_36505, undefined, t71429, uint32_t(1)); }) : Value(1.0))}; call(lay2_36519, undefined, t71428, uint32_t(2)); }))); }); (t71434 - (0.00035 * ({ double t71433 = ({ Value t71431 = add(v_36517, wind_36506); (num(t71431) * std::fabs(num(add(v_36517, wind_36506)))); }); (t71433 - ({ Value t71432 = v_36517; (num(t71432) * num(v_36517)); })); }))); }); (t71436 - ({ double t71435 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_36507)) - 1.0))) * num(v_36517)); (t71435 * num(v_36517)); })); });
(void)(v_36517 = Value(Jmax(1.0, num(add(v_36517, Value((a2_36531 * 0.02)))))));
(void)(p_36516 = ({ Value t71437 = p_36516; add(t71437, Value((num(v_36517) * 0.02))); }));
}
} }
(void)({ const Value t71438 = out9_36514; ({ const Value t71439[] = {p_36516}; invoke(t71438, NM(5), SITE(43856), t71439, uint32_t(1)); }); });
}
}
return out9_36514;
}
// function 137844
Value w4575(const Call& c) { (void)c;   const double top2_36512 = num(c.fn->held_()[0]);  Value own8_36525 = c[0]; 
return Value(function(w4576, "", 2, {own8_36525, Value(top2_36512)}, 2));
}
// echo 144150
Value f4609(Value world_36692, Value s2_36693) { Globals& G = *now_; 
Value room8_36694 = (truthy(get(get(world_36692, NM(63), SITE(44016)), NM(1814), SITE(44017))) ? ({ const Value t71741 = get(world_36692, NM(63), SITE(44014)); ({ const Value t71742[] = {world_36692, s2_36693}; invoke(t71741, NM(1814), SITE(44015), t71742, uint32_t(2)); }); }) : null);
if (equal(room8_36694, TX(26))) {
return G.none_4314;
}
if (truthy(room8_36694)) {
{
Value h4_36696 = (equal(room8_36694, TX(646)) ? null : ({ Value t71744; t71744 = ({ const Value t71749 = ({ const Value t71748 = ({ const Value t71745 = get(world_36692, NM(63), SITE(44018)); const Value t71746 = get(t71745, NM(1815), SITE(44019)); if (t71746.none()) goto L71743; ({ const Value t71747[] = {world_36692, s2_36693}; call(t71746, t71745, t71747, uint32_t(2)); }); }); if (t71748.none()) goto L71743; get(t71748, NM(1316), SITE(44020)); }); ({ const Value t71750[] = {Value(function(w4610, "", 1, {s2_36693}, 2))}; invoke(t71749, NM(332), SITE(44021), t71750, uint32_t(1)); }); }); L71743: t71744; })); Value q2_36697 = ({ const Value t71751 = element(G.HALL2_4313, room8_36694); truthy(t71751) ? t71751 : get(G.HALL2_4313, NM(368), SITE(44022)); });
return (truthy(h4_36696) ? listed({element(q2_36697, 3.0), element(q2_36697, 2.0), ({ const Value t71752[] = {({ const Value t71753 = get(h4_36696, NM(109), SITE(44023)); truthy(t71753) ? t71753 : element(q2_36697, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp_25, undefined, t71752, uint32_t(3)); }), ({ const Value t71754[] = {({ const Value t71755 = get(h4_36696, NM(407), SITE(44024)); truthy(t71755) ? t71755 : element(q2_36697, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp_25, undefined, t71754, uint32_t(3)); })}) : listed({Value(({ Value t71763 = element(q2_36697, 3.0); (num(t71763) * num((equal(room8_36694, TX(646)) ? ({ const Value t71756[] = {({ const Value t71762 = ({ Value t71758; t71758 = ({ const Value t71759 = get(world_36692, NM(63), SITE(44025)); const Value t71760 = get(t71759, NM(1816), SITE(44026)); if (t71760.none()) goto L71757; ({ const Value t71761[] = {world_36692, s2_36693}; call(t71760, t71759, t71761, uint32_t(2)); }); }); L71757: t71758; }); !t71762.none() ? t71762 : Value(1.0); })}; call(G.clamp_25, undefined, t71756, uint32_t(1)); }) : Value(1.0)))); })), element(q2_36697, 2.0), element(q2_36697, 0.0), element(q2_36697, 1.0)}));
}
}
Value best2_36695 = G.none_4314;
for (Walk t71764(({ const Value t71765 = world_36692; ({ const Value t71766[] = {Value((num(s2_36693) - 60.0)), add(s2_36693, Value(60.0))}; invoke(t71765, NM(73), SITE(44027), t71766, uint32_t(2)); }); })); t71764.next();) { Value i_36699 = t71764.now();
{
if ((!equal(get(i_36699, NM(9), SITE(44028)), TX(45)) && !equal(get(i_36699, NM(9), SITE(44029)), TX(46)))) {
continue;
}
bool open11_36700 = equal(get(i_36699, NM(9), SITE(44030)), TX(46)); double k_36701 = (({ Value t71769 = ({ const Value t71767[] = {Value((num(s2_36693) - num(get(i_36699, NM(64), SITE(44031)))))}; call(G.deep3_4315, undefined, t71767, uint32_t(1)); }); (num(t71769) * num(({ const Value t71768[] = {Value((num(get(i_36699, NM(65), SITE(44032))) - num(s2_36693)))}; call(G.deep3_4315, undefined, t71768, uint32_t(1)); }))); }) * (open11_36700 ? 0.4 : 1.0));
if (((k_36701 < 0.004) || less(Value(k_36701), element(best2_36695, 0.0), 2))) {
continue;
}
const Value t71774 = listOf(({ const Value t71773 = ({ Value t71772 = G.SIZE2_4312; element(t71772, get(({ const Value t71770 = world_36692; ({ const Value t71771[] = {get(i_36699, NM(64), SITE(44033))}; invoke(t71770, NM(6), SITE(44034), t71771, uint32_t(1)); }); }), NM(391), SITE(44035))); }); truthy(t71773) ? t71773 : get(G.SIZE2_4312, NM(451), SITE(44036)); })); Value w_36702 = element(t71774, 0.0); Value h4_36703 = element(t71774, 1.0);
(void)(best2_36695 = listed({Value(k_36701), (open11_36700 ? Value(0.7) : ({ const Value t71775[] = {Value(({ Value t71776 = get(i_36699, NM(65), SITE(44037)); (num(t71776) - num(get(i_36699, NM(64), SITE(44038)))); })), w_36702, h4_36703}; call(G.fades_4311, undefined, t71775, uint32_t(3)); })), w_36702, h4_36703}));
}
}
return best2_36695;
}
// function 146262
Value w4632(const Call& c) { (void)c;   const Value id_36863 = c.fn->held_()[0];  Value c2_36869 = c[0]; 
return Value(!equal(get(c2_36869, NM(1), SITE(44299)), id_36863));
}
// function 146306
Value w4635(const Call& c) { (void)c;   const Value c2_36876 = c.fn->held_()[0];  Value g_36877 = c[0]; 
return Value(({ Value t71998 = get(g_36877, NM(912), SITE(44348)); !equal(t71998, get(c2_36876, NM(1), SITE(44349))); }));
}
// plan8 146399
Value f4652(Value s2_36933, Value c2_36934, Value k_36935, Value base9_36936, Box* ready7_36748, Box* ch2_36753, Box* cap4_36764, Box* cond2_36755, Box* ours3_36757, Box* sec7_36769, Box* par_36770, Box* money2_36766, Box* stamp3_36746, Box* needs2_36771, Value K_36733, Box* GEAR2_36737) { Globals& G = *now_; 
Value q2_36937 = element(G.KITS_164, k_36935); Value mine5_36938 = ({ const Value t72162 = f4664(s2_36933); ({ const Value t72163[] = {Value(function(w4653, "", 1, {k_36935}, 2))}; invoke(t72162, NM(4), SITE(44516), t72163, uint32_t(1)); }); }); Value off3_36939 = (truthy(f4668(s2_36933, c2_36934, stamp3_36746)) ? (truthy(get(c2_36934, NM(1909), SITE(44520))) ? TX(2724) : (({ Value t72167 = ({ Value t72165; t72165 = ({ const Value t72166 = get(s2_36933, NM(1910), SITE(44517)); if (t72166.none()) goto L72164; get(t72166, NM(81), SITE(44518)); }); L72164: t72165; }); equal(t72167, get(c2_36934, NM(1), SITE(44519))); }) ? TX(2741) : TX(26))) : TX(2710)); Value donors_36940 = ({ const Value t72168 = get(s2_36933, NM(1376), SITE(44521)); ({ const Value t72169[] = {Value(function(w4654, "", 1, {c2_36934, q2_36937, Value(reinterpret_cast<uint64_t>(ready7_36748), 0), s2_36933}, 2))}; invoke(t72168, NM(4), SITE(44522), t72169, uint32_t(1)); }); }); Value g_36941 = get(base9_36936, NM(1906), SITE(44523));
if (truthy(lengthOf(mine5_36938, SITE(44524)))) {
(void)({ const Value t72170 = g_36941; ({ const Value t72171[] = {made(SHAPE(692), {TX(2742), TX(2743), ({ const Value t72172 = mine5_36938; ({ const Value t72173[] = {Value(function(w4655, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_36753), 0), c2_36934, Value(reinterpret_cast<uint64_t>(cap4_36764), 0), q2_36937, Value(reinterpret_cast<uint64_t>(cond2_36755), 0), off3_36939}, 2))}; invoke(t72172, NM(41), SITE(44525), t72173, uint32_t(1)); }); })})}; invoke(t72170, NM(5), SITE(44526), t72171, uint32_t(1)); }); });
}
(void)({ const Value t72174 = g_36941; ({ const Value t72175[] = {made(SHAPE(692), {(truthy(lengthOf(mine5_36938, SITE(44527))) ? TX(2744) : TX(2745)), (truthy(lengthOf(mine5_36938, SITE(44528))) ? TX(26) : TX(2746)), ({ Arr* t72176 = array(2); spread(t72176, ({ const Value t72177 = listed({TX(2747), TX(2748)}); ({ const Value t72178[] = {Value(function(w4656, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_36753), 0), q2_36937, c2_36934, k_36935, s2_36933, off3_36939}, 2))}; invoke(t72177, NM(41), SITE(44529), t72178, uint32_t(1)); }); })); spread(t72176, ({ const Value t72179 = donors_36940; ({ const Value t72180[] = {Value(function(w4657, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_36753), 0), Value(reinterpret_cast<uint64_t>(ours3_36757), 0), c2_36934, k_36935, q2_36937, s2_36933, off3_36939}, 2))}; invoke(t72179, NM(41), SITE(44530), t72180, uint32_t(1)); }); })); Value{t72176}; })})}; invoke(t72174, NM(5), SITE(44531), t72175, uint32_t(1)); }); });
(void)({ const Value t72181 = g_36941; ({ const Value t72182[] = {({ Value t72183 = Value(array()); f4727(k_36935, t72183, (truthy(lengthOf(mine5_36938, SITE(44532))) ? TX(2642) : TX(26)), Value(false), money2_36766); })}; invoke(t72181, NM(5), SITE(44533), t72182, uint32_t(1)); }); });
return ({ Obj* t72184 = object(6); copyInto(t72184, base9_36936); t72184->put(NM(398), Value(0.0)); t72184->put(NM(1888), get(q2_36937, NM(18), SITE(44534))); t72184->put(NM(60), ({ const Value t72185 = glue({get(q2_36937, NM(60), SITE(44535)), TX(190), f4729(s2_36933, c2_36934, get(q2_36937, NM(911), SITE(44536)), needs2_36771, par_36770, K_36733, sec7_36769, GEAR2_36737)}); invoke(t72185, NM(1038), SITE(44537), nullptr, uint32_t(0)); })); t72184->put(NM(513), listed({TX(1101), Value(toStr(get(c2_36934, NM(1), SITE(44538))))})); t72184->put(NM(1905), listed({listed({TX(2718), glue({({ const Value t72186[] = {({ const Value t72187[] = {get(c2_36934, NM(92), SITE(44539))}; call(par_36770->v, undefined, t72187, uint32_t(1)); })}; call(sec7_36769->v, undefined, t72186, uint32_t(1)); }), TX(2717)})}), listed({TX(2749), glue({({ const Value t72188[] = {({ const Value t72189[] = {get(q2_36937, NM(911), SITE(44540))}; call(par_36770->v, undefined, t72189, uint32_t(1)); })}; call(sec7_36769->v, undefined, t72188, uint32_t(1)); }), TX(2717)})}), listed({TX(2750), Value(toStr(({ const Value t72190[] = {k_36935}; call(G.eveningsOf_4373, undefined, t72190, uint32_t(1)); })))}), listed({TX(2751), ({ const Value t72191[] = {({ const Value t72192[] = {k_36935}; call(G.partsOf2_4372, undefined, t72192, uint32_t(1)); })}; call(money2_36766->v, undefined, t72191, uint32_t(1)); })})})); Value{t72184}; });
}
// pace4 147891
double f4796(Value car3_37356, Value dist_37357, Value extra2_37358) { Globals& G = *now_; if (missing(dist_37357)) dist_37357 = Value(2.0); if (missing(extra2_37358)) extra2_37358 = Value(object()); 
Value t_37359 = ({ Value t73267 = G.T3_4417; element(t73267, get(car3_37356, NM(92), SITE(45581))); });
if (!truthy(t_37359)) {
return 0.0;
}
Value c2_37360 = ({ Value t73268 = G.CARS4_4412; element(t73268, get(car3_37356, NM(92), SITE(45582))); }); Value own8_37361 = ({ Value t73273 = G.TYRES2_4426; element(t73273, ({ const Value t73272 = ({ Value t73270; t73270 = ({ const Value t73271 = c2_37360; if (t73271.none()) goto L73269; get(t73271, NM(74), SITE(45583)); }); L73269: t73270; }); truthy(t73272) ? t73272 : TX(2930); })); }); Value ty_37362 = ({ Value t73282 = G.TYRES2_4426; element(t73282, ({ const Value t73281 = ({ const Value t73280 = ({ Value t73275; t73275 = ({ const Value t73276 = get(car3_37356, NM(1669), SITE(45584)); if (t73276.none()) goto L73274; get(t73276, NM(9), SITE(45585)); }); L73274: t73275; }); truthy(t73280) ? t73280 : ({ Value t73278; t73278 = ({ const Value t73279 = c2_37360; if (t73279.none()) goto L73277; get(t73279, NM(74), SITE(45586)); }); L73277: t73278; }); }); truthy(t73281) ? t73281 : TX(2930); })); }); Value left_37363 = ({ const Value t73286 = ({ Value t73284; t73284 = ({ const Value t73285 = get(car3_37356, NM(1669), SITE(45587)); if (t73285.none()) goto L73283; get(t73285, NM(37), SITE(45588)); }); L73283: t73284; }); !t73286.none() ? t73286 : Value(100.0); });
double k_37364 = ({ Value t73287 = get(ty_37362, NM(2002), SITE(45589)); (num(t73287) / num(get(own8_37361, NM(2002), SITE(45590)))); });
(void)(k_37364 = ({ double t73290 = k_37364; (t73290 * ({ double t73289 = (1.0 + (0.02 * (1.0 - (num(({ const Value t73288 = get(car3_37356, NM(1840), SITE(45591)); !t73288.none() ? t73288 : Value(100.0); })) / 100.0)))); (t73289 + (less(left_37363, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t73291(({ const Value t73292 = get(car3_37356, NM(1861), SITE(45592)); truthy(t73292) ? t73292 : Value(array()); })); t73291.next();) { Value x_37367 = t73291.now();
(void)(k_37364 = ({ double t73296 = k_37364; (t73296 * ({ Value t73295 = get(({ Value t73293 = G.FAULTS_4428; element(t73293, get(x_37367, NM(166), SITE(45593))); }), NM(460), SITE(45594)); Jpow(num(t73295), num(({ const Value t73294 = get(x_37367, NM(201), SITE(45595)); !t73294.none() ? t73294 : Value(1.0); }))); })); }));
}
(void)(k_37364 = ({ double t73299 = k_37364; (t73299 * (1.0 - ({ double t73298 = G.TRIM2_4523; (t73298 * num(({ const Value t73297 = get(car3_37356, NM(1038), SITE(45596)); truthy(t73297) ? t73297 : Value(0.0); }))); }))); }));
Value nos_37365 = ({ const Value t73304 = ({ const Value t73303 = get(extra2_37358, NM(2001), SITE(45597)); !t73303.none() ? t73303 : ({ Value t73301; t73301 = ({ const Value t73302 = get(car3_37356, NM(162), SITE(45598)); if (t73302.none()) goto L73300; get(t73302, NM(2001), SITE(45599)); }); L73300: t73301; }); }); !t73304.none() ? t73304 : Value(0.0); }); Value boost_37366 = ({ const Value t73309 = ({ const Value t73308 = get(extra2_37358, NM(1863), SITE(45600)); !t73308.none() ? t73308 : ({ Value t73306; t73306 = ({ const Value t73307 = get(car3_37356, NM(162), SITE(45601)); if (t73307.none()) goto L73305; get(t73307, NM(1863), SITE(45602)); }); L73305: t73306; }); }); !t73309.none() ? t73309 : Value(1.0); });
(void)(k_37364 = ({ double t73310 = k_37364; (t73310 * Jpow((1.0 + (0.62 * num(nos_37365))), ((-1.0) / 3.0))); }));
if (!equal(get(t_37359, NM(1971), SITE(45603)), TX(2931))) {
(void)(k_37364 = (k_37364 * Jpow(num(boost_37366), (-0.13))));
}
if (truthy(({ const Value t73312 = ({ const Value t73311 = get(car3_37356, NM(1871), SITE(45604)); !truthy(t73311) ? t73311 : Value(!equal(get(car3_37356, NM(1871), SITE(45605)), Value(1.0))); }); !truthy(t73312) ? t73312 : c2_37360; }))) {
(void)(k_37364 = ({ double t73315 = k_37364; (t73315 * (1.0 + ({ Value t73314 = (({ Value t73313 = get(car3_37356, NM(1871), SITE(45608)); equal(t73313, get(c2_37360, NM(1871), SITE(45609))); }) ? Value((-num(get(c2_37360, NM(603), SITE(45606))))) : add(get(c2_37360, NM(603), SITE(45607)), Value(0.06))); (num(t73314) / num(element(get(t_37359, NM(1807), SITE(45610)), 2.0))); }))); }));
}
(void)(k_37364 = ({ double t73321 = k_37364; (t73321 * ({ Value t73320 = ({ const Value t73316[] = {car3_37356}; call(G.mixPace_4486, undefined, t73316, uint32_t(1)); }); (num(t73320) * (truthy(({ Value t73318; t73318 = ({ const Value t73319 = get(car3_37356, NM(511), SITE(45611)); if (t73319.none()) goto L73317; get(t73319, NM(271), SITE(45612)); }); L73317: t73318; })) ? 0.994 : 1.0)); })); }));
return ({ Value t73322 = element(get(t_37359, NM(1807), SITE(45613)), dist_37357); (num(t73322) * k_37364); });
}
// entrants 147987
Value f4804(Value s2_37413, Value cls_37414) { Globals& G = *now_; 
Value n3_37415 = ({ const Value t73391 = ({ const Value t73389 = global(NM(2), SITE(45677)); ({ const Value t73390[] = {G.RIVALS_4455}; invoke(t73389, NM(421), SITE(45678), t73390, uint32_t(1)); }); }); ({ const Value t73392[] = {Value(function(w4805, "", 1, {cls_37414, s2_37413}, 2))}; invoke(t73391, NM(4), SITE(45679), t73392, uint32_t(1)); }); });
return ({ const Value t73397 = ({ Arr* t73393 = array(2); spread(t73393, n3_37415); spread(t73393, ({ const Value t73395 = ({ const Value t73394[] = {s2_37413, element(get(s2_37413, NM(1894), SITE(45680)), cls_37414)}; call(G.shuffle_4409, undefined, t73394, uint32_t(2)); }); ({ const Value t73396[] = {Value(function(w4806, "", 1, {}, 2))}; invoke(t73395, NM(41), SITE(45681), t73396, uint32_t(1)); }); })); Value{t73393}; }); ({ const Value t73398[] = {Value(0.0), Value(16.0)}; invoke(t73397, NM(197), SITE(45682), t73398, uint32_t(2)); }); });
}
// function 149470
Value w4884(const Call& c) { (void)c;     Value c2_37689 = c[0]; 
return add(TX(3172), c2_37689);
}
// function 150258
Value w4962(const Call& c) { Globals& G = *now_; (void)c;     Value c3_37983 = c[0]; 
return ({ const Value t75784[] = {c3_37983}; call(G.winterCar_4613, undefined, t75784, uint32_t(1)); });
}
// function 150390
Value w4993(const Call& c) { (void)c;     Value r_38055 = c[0]; 
return Value(!truthy(get(r_38055, NM(835), SITE(48275))));
}
// function 151398
Value w5048(const Call& c) { (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p3_38295 = c[0]; 
(void)({ const Value t76615 = p3_38295; ({ const Value t76616[] = {Value((-0.21)), Value((truthy(get(s2_38252, NM(2115), SITE(48655))) ? 0.0 : (-0.62))), Value(function(w5049, "", 1, {s2_38252}, 2))}; invoke(t76615, NM(410), SITE(48656), t76616, uint32_t(3)); }); });
return undefined;
}
// function 151399
Value w5049(const Call& c) { (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p4_38296 = c[0]; 
return ({ const Value t76617 = p4_38296; ({ const Value t76618[] = {Value((truthy(get(s2_38252, NM(2115), SITE(48657))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5050, "", 1, {s2_38252}, 2)), Value((truthy(get(s2_38252, NM(2115), SITE(48658))) ? M_PI : 0.0))}; invoke(t76617, NM(410), SITE(48659), t76618, uint32_t(4)); }); });
}
// function 151456
Value w5072(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38325 = c[0]; 
return ({ const Value t76691 = p2_38325; ({ const Value t76692[] = {Value(0.28), Value(0.0), G.bottles_1367}; invoke(t76691, NM(410), SITE(48698), t76692, uint32_t(3)); }); });
}
// onStand 152015
Value f5114(Value p_38477, Value u_38478) { 
(void)({ const Value t77014 = p_38477; ({ const Value t77015[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t77014, NM(289), SITE(48938), t77015, uint32_t(3)); }); });
(void)({ const Value t77016 = p_38477; ({ const Value t77017[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1619), Value(0.05)}; invoke(t77016, NM(223), SITE(48939), t77017, uint32_t(3)); }); });
(void)({ const Value t77018 = p_38477; ({ const Value t77019[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1619), Value(0.055)}; invoke(t77018, NM(223), SITE(48940), t77019, uint32_t(3)); }); });
for (Walk t77020(listed({Value(0.02), Value(0.94)})); t77020.next();) { Value q2_38479 = t77020.now();
(void)({ const Value t77021 = p_38477; ({ const Value t77022[] = {q2_38479, Value(0.035), Value(0.035), TX(226)}; invoke(t77021, NM(94), SITE(48941), t77022, uint32_t(4)); }); });
}
(void)({ const Value t77023 = p_38477; ({ const Value t77024[] = {Value(0.42), Value(0.62), Value(function(w5115, "", 1, {u_38478}, 2))}; invoke(t77023, NM(410), SITE(48942), t77024, uint32_t(3)); }); });
return undefined;
}
// function 152461
Value w5156(const Call& c) { (void)c;     Value q2_38648 = c[0]; 
return listed({get(q2_38648, NM(1), SITE(49099)), q2_38648});
}
// function 153685
Value w5256(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0]; const Value R3_38936 = c.fn->held_()[1];  Value p2_39011 = c[0]; 
(void)({ const Value t78299 = p2_39011; ({ const Value t78300[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t78299, NM(289), SITE(49632), t78300, uint32_t(3)); }); });
for (Walk t78301(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t78301.next();) { const Value t78302 = listOf(t78301.now()); Value a2_39012 = element(t78302, 0.0); Value b_39013 = element(t78302, 1.0);
{
(void)({ const Value t78303 = p2_39011; ({ const Value t78304[] = {a2_39012, b_39013, Value(0.56), Value(0.44), ({ const Value t78305[] = {TX(3981)}; call(dim11_38939, undefined, t78305, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t78303, NM(108), SITE(49633), t78304, uint32_t(7)); }); });
{ double n3_39014 = 0.0;
for (; (n3_39014 < 16.0); (n3_39014 = (n3_39014 + 1.0))) {
{
Value u_39015 = ({ Value t78307 = add(a2_39012, Value(0.04)); add(t78307, Value((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_39016 = ({ Value t78308 = add(b_39013, Value(0.04)); add(t78308, Value((num(call(R3_38936, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t78309 = p2_39011; ({ const Value t78310[] = {listed({listed({u_39015, v_39016}), listed({add(u_39015, Value(0.08)), add(v_39016, Value((0.02 * (num(call(R3_38936, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t78311[] = {TX(3982)}; call(dim11_38939, undefined, t78311, uint32_t(1)); }), Value(0.006)}; invoke(t78309, NM(168), SITE(49634), t78310, uint32_t(3)); }); });
}
} }
for (Walk t78312(listed({Value(0.17), Value(0.39)})); t78312.next();) { Value e_39017 = t78312.now();
(void)({ const Value t78313 = p2_39011; ({ const Value t78314[] = {listed({listed({add(a2_39012, e_39017), b_39013}), listed({add(a2_39012, e_39017), add(b_39013, Value(0.44))})}), ({ const Value t78315[] = {TX(3924)}; call(dim11_38939, undefined, t78315, uint32_t(1)); }), Value(0.009)}; invoke(t78313, NM(168), SITE(49635), t78314, uint32_t(3)); }); });
}
}
}
return undefined;
}
// v10 155004
Value f5349(Value p_39254, Value s2_39255) { Globals& G = *now_; if (missing(s2_39255)) s2_39255 = Value(object()); 
(void)f1717(p_39254, Value(5.0), made(SHAPE(325), {Value(0.0), TX(211)}));
double a2_39256 = (-0.4175);
(void)({ const Value t79210 = p_39254; ({ const Value t79211[] = {Value((a2_39256 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4196), Value(0.0)}; invoke(t79210, NM(108), SITE(50103), t79211, uint32_t(6)); }); });
for (Walk t79212(listed({Value(1.0), Value(0.0)})); t79212.next();) { Value far6_39260 = t79212.now();
{ double q2_39261 = 0.0;
for (; (q2_39261 < 5.0); (q2_39261 = (q2_39261 + 1.0))) {
{
double x_39262 = ({ double t79214 = f5350(q2_39261, a2_39256); (t79214 + (truthy(far6_39260) ? 0.05 : 0.0)); }); double y_39263 = (truthy(far6_39260) ? 0.515 : 0.49); Value c2_39264 = (truthy(far6_39260) ? TX(4197) : TX(1644)); double h4_39265 = 0.115;
(void)({ const Value t79215 = p_39254; ({ const Value t79216[] = {glue({TX(1626), Value((x_39262 - 0.02)), TX(190), Value(y_39263), TX(1508), Value((x_39262 - 0.02)), TX(190), Value((y_39263 + (h4_39265 * 0.6))), TX(190), Value((x_39262 - 0.036)), TX(190), Value((y_39263 + h4_39265)), TX(1876), Value((x_39262 + 0.036)), TX(1508), Value((x_39262 + 0.02)), TX(190), Value((y_39263 + (h4_39265 * 0.6))), TX(190), Value((x_39262 + 0.02)), TX(190), Value(y_39263), TX(3552)}), ({ const Value t79217 = p_39254; ({ const Value t79218[] = {Value((x_39262 - 0.036)), Value(0.0), Value((x_39262 + 0.036)), Value(0.0), listed({Value(0.0), TX(1641)}), listed({Value(0.45), c2_39264}), listed({Value(1.0), TX(1662)})}; invoke(t79217, NM(201), SITE(50104), t79218, uint32_t(7)); }); }), G.INK14_4849, Value(0.005)}; invoke(t79215, NM(768), SITE(50105), t79216, uint32_t(4)); }); });
(void)({ const Value t79219 = p_39254; ({ const Value t79220[] = {Value(x_39262), Value((y_39263 + h4_39265)), Value(0.036), Value(0.009), TX(1674), G.INK14_4849, Value(0.004)}; invoke(t79219, NM(599), SITE(50106), t79220, uint32_t(7)); }); });
if ((!truthy(far6_39260) && ((q2_39261 == 1.0) || (q2_39261 == 3.0)))) {
{
(void)({ const Value t79221 = p_39254; ({ const Value t79222[] = {glue({TX(1626), Value((x_39262 - 0.031)), TX(190), Value((y_39263 + h4_39265)), TX(1508), Value((x_39262 - 0.02)), TX(190), Value(((y_39263 + h4_39265) + 0.02)), TX(190), Value((x_39262 - 0.006)), TX(190), Value(((y_39263 + h4_39265) + 0.012)), TX(1508), Value((x_39262 + 0.008)), TX(190), Value(((y_39263 + h4_39265) + 0.026)), TX(190), Value((x_39262 + 0.031)), TX(190), Value((y_39263 + h4_39265)), TX(1508), Value(x_39262), TX(190), Value(((y_39263 + h4_39265) - 0.012)), TX(190), Value((x_39262 - 0.031)), TX(190), Value((y_39263 + h4_39265)), TX(3552)}), TX(4198), Value(0.0)}; invoke(t79221, NM(768), SITE(50107), t79222, uint32_t(3)); }); });
(void)({ const Value t79223 = p_39254; ({ const Value t79224[] = {Value((x_39262 + 0.01)), Value(((y_39263 + h4_39265) + 0.008)), Value(0.005), TX(4199), Value(0.0)}; invoke(t79223, NM(94), SITE(50108), t79224, uint32_t(5)); }); });
if ((q2_39261 == 3.0)) {
{
(void)({ const Value t79225 = p_39254; ({ const Value t79226[] = {glue({TX(1626), Value(x_39262), TX(190), Value(((y_39263 + h4_39265) + 0.012)), TX(1508), Value((x_39262 - 0.006)), TX(190), Value(((y_39263 + h4_39265) + 0.05)), TX(190), Value((x_39262 - 0.024)), TX(190), Value(((y_39263 + h4_39265) + 0.062)), TX(1626), Value(x_39262), TX(190), Value(((y_39263 + h4_39265) + 0.012)), TX(1508), Value((x_39262 + 0.004)), TX(190), Value(((y_39263 + h4_39265) + 0.04)), TX(190), Value((x_39262 + 0.02)), TX(190), Value(((y_39263 + h4_39265) + 0.046))}), Value(0.0), TX(4200), Value(0.005)}; invoke(t79225, NM(768), SITE(50109), t79226, uint32_t(4)); }); });
}
}
(void)({ const Value t79227 = p_39254; ({ const Value t79228[] = {glue({TX(1626), Value((x_39262 - 0.024)), TX(190), Value(((y_39263 + h4_39265) - 0.02)), TX(4201)}), Value(0.0), TX(4198), Value(0.006)}; invoke(t79227, NM(768), SITE(50110), t79228, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t79229 = p_39254; ({ const Value t79230[] = {Value((a2_39256 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1659), Value(0.0)}; invoke(t79229, NM(108), SITE(50111), t79230, uint32_t(6)); }); });
Value R3_39258 = ({ const Value t79231[] = {Value(5.0)}; call(G.rng6_4852, undefined, t79231, uint32_t(1)); });
{ double n3_39266 = 0.0;
for (; (n3_39266 < 16.0); (n3_39266 = (n3_39266 + 1.0))) {
{
double x_39267 = ((a2_39256 + 0.06) + (num(call(R3_39258, undefined, nullptr, uint32_t(0))) * 0.66)); double y_39268 = (0.274 + (num(call(R3_39258, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t79233 = p_39254; ({ const Value t79234[] = {listed({listed({Value(x_39267), Value(y_39268)}), listed({Value(((x_39267 + 0.02) + (num(call(R3_39258, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_39268 + ((num(call(R3_39258, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1695), Value(0.0025)}; invoke(t79233, NM(168), SITE(50112), t79234, uint32_t(3)); }); });
}
} }
for (Walk t79235(listed({listed({Value(0.0), Value((a2_39256 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_39256 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_39256 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_39256 + 0.15)), Value(0.135)})})); t79235.next();) { const Value t79236 = listOf(t79235.now()); Value n3_39269 = element(t79236, 0.0); Value x_39270 = element(t79236, 1.0); Value y_39271 = element(t79236, 2.0);
(void)({ const Value t79237 = p_39254; ({ const Value t79238[] = {x_39270, y_39271, Value(function(w5351, "", 1, {n3_39269}, 2))}; invoke(t79237, NM(410), SITE(50113), t79238, uint32_t(3)); }); });
}
(void)({ const Value t79239 = p_39254; ({ const Value t79240[] = {Value((a2_39256 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1648), Value(0.0), Value(0.008)}; invoke(t79239, NM(108), SITE(50114), t79240, uint32_t(7)); }); });
(void)({ const Value t79241 = p_39254; ({ const Value t79242[] = {Value((a2_39256 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(3913), Value(0.0)}; invoke(t79241, NM(108), SITE(50115), t79242, uint32_t(6)); }); });
(void)({ const Value t79243 = p_39254; ({ const Value t79244[] = {glue({TX(1626), Value((a2_39256 + 0.31)), TX(4202), Value((a2_39256 + 0.42)), TX(4203)}), Value(0.0), TX(1648), Value(0.007)}; invoke(t79243, NM(768), SITE(50116), t79244, uint32_t(4)); }); });
if ((({ Value t79245 = get(p_39254, NM(117), SITE(50117)); (num(t79245) * num(get(G.Pen2_1336, NM(88), SITE(50118)))); }) > 190.0)) {
(void)({ const Value t79246 = p_39254; ({ const Value t79247[] = {TX(4204), Value((a2_39256 + 0.37)), Value(0.172), Value(0.034), TX(1651), TX(34), Value(600.0)}; invoke(t79246, NM(104), SITE(50119), t79247, uint32_t(7)); }); });
}
return undefined;
}
Value w5349(const Call& c) { (void)c;  return Value(f5349(c[0], c[1])); }
// function 155697
Value w5407(const Call& c) { (void)c;   const Value p2_39420 = c.fn->held_()[0];  Value s2_39421 = c[0]; Value n3_39422 = c[1]; 
return ({ const Value t79706 = p2_39420; ({ const Value t79707[] = {s2_39421, Value(0.0), Value((0.2 - (num(n3_39422) * 0.045))), Value(0.036), TX(4252)}; invoke(t79706, NM(104), SITE(50357), t79707, uint32_t(5)); }); });
}
// x 155855
double f5443(Value t_39548) { Globals& G = *now_; 
return ((-9.0) * ({ double t79857 = (1.0 - (num(({ const Value t79855[] = {Value(Jmin(1.0, (num(t_39548) / 4.0)))}; call(G.ease17_4847, undefined, t79855, uint32_t(1)); })) * 0.2)); (t79857 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t79856[] = {Value((num(t_39548) / 4.0))}; call(G.clamp38_4846, undefined, t79856, uint32_t(1)); }))), 2.0)))); }));
}
// view 155856
Value w5444(const Call& c) { (void)c;   const Value P14_39541 = c.fn->held_()[0];  Value t_39549 = c[0]; 
return listed({add(get(P14_39541, NM(110), SITE(50465)), Value(0.3)), Value(1.15), Value(1.3)});
}
// painter 156135
Value f5533(Value who4_39815, Value q2_39816, Value t_39817, double v_39818, Value more7_39819) { Globals& G = *now_; 
Value m3_39820 = ({ Obj* t80370 = object(9); t80370->put(NM(891), who4_39815); t80370->put(NM(0), Value(((({ Value t80371 = get(q2_39816, NM(0), SITE(50833)); (num(t80371) - G.GAP4_4898); }) - 0.115) - 0.42))); t80370->put(NM(96), Value(1.0)); t80370->put(NM(95), TX(757)); t80370->put(NM(104), t_39817); t80370->put(NM(10), TX(4317)); t80370->put(NM(93), Value((num(get(q2_39816, NM(0), SITE(50834))) / 0.42))); t80370->put(NM(615), Value((truthy(get(q2_39816, NM(616), SITE(50835))) ? 0.0 : 0.58))); copyInto(t80370, more7_39819); Value{t80370}; });
(void)({ const Value t80372 = made(SHAPE(921), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_39816, NM(616), SITE(50836))) ? 0.06 : 1.15)), Value((truthy(get(q2_39816, NM(616), SITE(50837))) ? 0.0 : (-0.35)))}); set(m3_39820, NM(614), t80372, SITE(50838)); t80372; });
double h4_39821 = ((truthy(get(q2_39816, NM(616), SITE(50839))) ? 0.9 : 0.58) - 0.01); double a2_39822 = ((num(get(get(m3_39820, NM(614), SITE(50840)), NM(620), SITE(50841))) * 0.6) + 0.04); Value k_39823 = ({ const Value t80376 = ({ Value t80374; t80374 = ({ const Value t80375 = more7_39819; if (t80375.none()) goto L80373; get(t80375, NM(117), SITE(50842)); }); L80373: t80374; }); truthy(t80376) ? t80376 : Value(1.0); }); double sx_39824 = (std::sin(a2_39822) * 0.52); double sy_39825 = (h4_39821 + (std::cos(a2_39822) * 0.52));
(void)({ Value t80380 = get(m3_39820, NM(614), SITE(50846)); ({ const Value t80379 = listed({Value(((({ double t80378 = (({ Value t80377 = get(q2_39816, NM(0), SITE(50843)); (num(t80377) - G.GAP4_4898); }) - 0.115); (t80378 - num(get(m3_39820, NM(0), SITE(50844)))); }) / num(k_39823)) - sx_39824)), Value((((num(get(q2_39816, NM(33), SITE(50845))) - 0.03) / num(k_39823)) - sy_39825))}); set(t80380, NM(69), t80379, SITE(50847)); t80379; }); });
return m3_39820;
}
// function 156391
Value w5574(const Call& c) { (void)c;   const Value w_40009 = c.fn->held_()[0]; const Value G15_40007 = c.fn->held_()[1]; const Value n3_40008 = c.fn->held_()[2]; const Value c2_40006 = c.fn->held_()[3];  Value p2_40028 = c[0]; 
(void)({ const Value t80755 = p2_40028; ({ const Value t80756[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t80755, NM(289), SITE(51065), t80756, uint32_t(3)); }); });
(void)({ const Value t80757 = p2_40028; ({ const Value t80758[] = {Value(0.0), get(w_40009, NM(108), SITE(51066)), Value(function(w5575, "", 1, {G15_40007, n3_40008, c2_40006}, 2))}; invoke(t80757, NM(410), SITE(51067), t80758, uint32_t(3)); }); });
return undefined;
}
// function 156418
Value w5582(const Call& c) { (void)c;   const double hx7_40048 = num(c.fn->held_()[0]); const Value hy2_40049 = c.fn->held_()[1]; const Value c2_40030 = c.fn->held_()[2]; const double tilt2_40047 = num(c.fn->held_()[3]); const Value d_40032 = c.fn->held_()[4]; const Value G15_40031 = c.fn->held_()[5];  Value p_40056 = c[0]; 
(void)({ const Value t80793 = p_40056; ({ const Value t80794[] = {Value(hx7_40048), hy2_40049, Value(function(w5583, "", 1, {c2_40030}, 2)), Value(((tilt2_40047 * num(d_40032)) * 1.75)), Value(1.0)}; invoke(t80793, NM(410), SITE(51085), t80794, uint32_t(5)); }); });
if ((tilt2_40047 > 0.8)) {
{
double a2_40058 = (hx7_40048 - (num(d_40032) * 0.13)); double y_40059 = (num(hy2_40049) - 0.03);
(void)({ const Value t80795 = p_40056; ({ const Value t80796[] = {listed({listed({Value(a2_40058), Value(y_40059)}), listed({Value((a2_40058 - (num(d_40032) * 0.03))), Value((num(get(G15_40031, NM(2123), SITE(51086))) - 0.12))})}), TX(4365), Value(0.014)}; invoke(t80795, NM(168), SITE(51087), t80796, uint32_t(3)); }); });
}
}
return undefined;
}
// small9 156432
Value f5584(Value c2_40060, Value what_40061) { Globals& G = *now_; 
const Value t80805 = c2_40060; needObject(t80805); Value G15_40062 = get(t80805, NM(404), SITE(51093)); Value ex_40063 = get(G15_40062, NM(1865), SITE(51094)); double y_40064 = 0.42; Value mx_40065 = add(ex_40063, Value(0.62)); bool big3_40066 = equal(what_40061, TX(1101)); Value part_40067 = element(made(SHAPE(951), {Value(1.0), Value(1.0), Value(1.0), Value(0.0)}), what_40061);
return made(SHAPE(828), {what_40061, listed({add(ex_40063, Value(0.35)), Value(0.8), Value(2.1)}), Value(4.6), listed({Value(0.9), Value(3.5)}), listed({listed({Value(1.0), get(c2_40060, NM(891), SITE(51095)), ((big3_40066 && equal(get(c2_40060, NM(891), SITE(51096)), TX(2785))) ? TX(4367) : what_40061)})}), ({ Arr* t80806 = array(3); spread(t80806, ({ const Value t80807[] = {({ const Value t80808[] = {Value(0.02), Value(0.9)}; call(G.backs2_4686, undefined, t80808, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t80807, uint32_t(2)); })); spread(t80806, (equal(what_40061, TX(3786)) ? listed({listed({Value(1.0), TX(4361), Value(0.0), Value(0.5), Value(3.4)})}) : Value(array()))); spread(t80806, (big3_40066 ? listed({listed({Value(2.13), TX(3795), Value((-5.0)), Value(0.5), Value(3.87)})}) : ({ const Value t80809[] = {({ const Value t80810[] = {Value(3.62), Value(4.6)}; call(G.backs2_4686, undefined, t80810, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t80809, uint32_t(2)); }))); Value{t80806}; }), Value(function(w5585, "at", 1, {Value(big3_40066), c2_40060, mx_40065, ex_40063, Value(y_40064), what_40061, G15_40062}, 0))});
}
// function 156655
Value w5640(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_40258 = c.fn->held_()[0]; const double u_40260 = num(c.fn->held_()[1]);  Value q2_40261 = c[0]; Value i_40262 = c[1]; 
return ({ const Value t81125[] = {element(all6_40258, i_40262), q2_40261, Value(u_40260)}; call(G.mix27_4904, undefined, t81125, uint32_t(3)); });
}
// bust2 163666
Value f5780(Value p_40899, Value who4_40900, double a2_40901, Value b_40902, double s2_40903, Value o_40904) { Globals& G = *now_; if (missing(o_40904)) o_40904 = Value(object()); 
Value f3_40905 = ({ const Value t82325 = element(G.FACES_5213, who4_40900); truthy(t82325) ? t82325 : get(G.FACES_5213, NM(1952), SITE(52183)); }); Value t_40906 = ({ Value t82327 = ({ const Value t82326 = get(o_40904, NM(104), SITE(52184)); truthy(t82326) ? t82326 : Value(0.0); }); add(t82327, Value((num(lengthOf(who4_40900, SITE(52185))) * 1.3))); }); double breath_40907 = (0.004 * num(({ const Value t82328[] = {Value((num(t_40906) * 1.7))}; call(G.sin10_5210, undefined, t82328, uint32_t(1)); }))); Value d_40908 = ({ const Value t82329 = get(o_40904, NM(96), SITE(52186)); truthy(t82329) ? t82329 : Value(1.0); }); Value old3_40909 = ({ const Value t82330[] = {Value(((num(get(f3_40905, NM(1118), SITE(52187))) * 1.2) - 0.3))}; call(G.clamp7_1329, undefined, t82330, uint32_t(1)); }); Value fat_40910 = ({ const Value t82331 = get(f3_40905, NM(124), SITE(52188)); truthy(t82331) ? t82331 : Value(0.0); }); double W8_40911 = (truthy(get(f3_40905, NM(166), SITE(52190))) ? 0.92 : (truthy(get(f3_40905, NM(320), SITE(52189))) ? 0.94 : 1.04)); Value c2_40912 = ({ const Value t82332 = get(o_40904, NM(1003), SITE(52191)); truthy(t82332) ? t82332 : get(f3_40905, NM(1003), SITE(52192)); }); double lw_40913 = 0.0042; double sway_40914 = ({ double t82334 = (truthy(get(o_40904, NM(502), SITE(52193))) ? 0.0 : 0.012); (t82334 * num(({ const Value t82333[] = {Value((num(t_40906) * 0.55))}; call(G.sin10_5210, undefined, t82333, uint32_t(1)); }))); });
(void)({ const Value t82335 = p_40899; ({ const Value t82336[] = {Value(a2_40901), b_40902, Value(function(w5781, "", 1, {f3_40905, c2_40912, d_40908, o_40904, Value(W8_40911), fat_40910, Value(lw_40913), Value(breath_40907), old3_40909, Value(sway_40914)}, 2)), Value(0.0), Value((num(d_40908) * s2_40903)), Value(s2_40903)}; invoke(t82335, NM(410), SITE(52194), t82336, uint32_t(6)); }); });
return undefined;
}
// hand4 163732
Value f5788(Value p_40930, Value kind3_40931, Value a2_40932, Value b_40933, Value rot_40934, double s2_40935, Value o_40936) { if (missing(o_40936)) o_40936 = Value(object()); 
Value k_40937 = ({ const Value t82404 = get(o_40936, NM(115), SITE(52264)); truthy(t82404) ? t82404 : TX(3998); }); Value dir_40938 = ({ const Value t82405 = get(o_40936, NM(96), SITE(52265)); truthy(t82405) ? t82405 : Value(1.0); }); double w_40939 = 0.0225;
(void)({ const Value t82406 = p_40930; ({ const Value t82407[] = {a2_40932, b_40933, Value(function(w5792, "", 1, {kind3_40931, k_40937, o_40936, Value(w_40939), p_40930}, 2)), rot_40934, Value((s2_40935 * num(dir_40938))), Value(s2_40935)}; invoke(t82406, NM(410), SITE(52266), t82407, uint32_t(6)); }); });
return undefined;
}
// T4 163733
Value f5789(Value q2_40943, double W8_40944, double w_40939, Value p_40930, Value k_40937) { if (missing(W8_40944)) W8_40944 = w_40939; 
return ({ const Value t82408 = p_40930; ({ const Value t82409[] = {q2_40943, k_40937, Value(W8_40944)}; invoke(t82408, NM(223), SITE(52267), t82409, uint32_t(3)); }); });
}
// function 166978
Value w5808(const Call& c) { (void)c;   const Value l_40991 = c.fn->held_()[0];  Value q2_40993 = c[0]; 
return Value(equal(get(q2_40993, NM(1), SITE(52328)), l_40991));
}
// loadCar 167066
Value f5814(Value car3_41014) { Globals& G = *now_; 
Value t_41015 = get(G.host3_5313, NM(921), SITE(52425)); bool on13_41016 = ((({ Value t82613 = get(G.S36_5332, NM(2272), SITE(52426)); equal(t82613, get(G.S36_5332, NM(92), SITE(52427))); }) && less(get(t_41015, NM(2273), SITE(52428)), Value(0.0), 1)) && less(get(t_41015, NM(1840), SITE(52429)), Value(0.0), 1));
if (truthy(({ const bool t82615 = ({ Value t82614 = get(G.S36_5332, NM(2272), SITE(52430)); !equal(t82614, ({ 0.0; undefined; })); }); !t82615 ? Value(t82615) : get(t_41015, NM(2274), SITE(52431)); }))) {
(void)({ Value t82618 = get(G.S36_5332, NM(2271), SITE(52435)); Value t82619 = get(G.S36_5332, NM(2272), SITE(52436)); ({ const Value t82617 = listed({get(t_41015, NM(2274), SITE(52432)), ({ const Value t82616 = global(NM(491), SITE(52433)); invoke(t82616, NM(921), SITE(52434), nullptr, uint32_t(0)); })}); put(t82618, t82619, t82617); t82617; }); });
}
(void)f5818();
(void)({ const Value t82621 = ({ const Value t82620[] = {call(G.ruled2_5386, undefined, nullptr, uint32_t(0))}; call(G.toSim_3825, undefined, t82620, uint32_t(1)); }); ({ const Value t82622[] = {Value(function(w5815, "", 1, {}, 2))}; invoke(t82621, NM(12), SITE(52437), t82622, uint32_t(1)); }); });
(void)({ const Value t82623 = G.host3_5313; ({ const Value t82624[] = {TX(2995), made(SHAPE(1026), {get(get(car3_41014, NM(2066), SITE(52438)), NM(729), SITE(52439)), get(get(car3_41014, NM(2066), SITE(52440)), NM(271), SITE(52441))})}; invoke(t82623, NM(2269), SITE(52442), t82624, uint32_t(2)); }); });
bool out9_41017 = equal(get(G.S36_5332, NM(1001), SITE(52443)), TX(2686)); Value full_41018 = ((out9_41017 && !truthy(get(G.S36_5332, NM(2253), SITE(52447)))) ? ({ Obj* t82625 = object(2); copyInto(t82625, get(car3_41014, NM(2066), SITE(52444))); t82625->put(NM(420), ({ Value t82628 = G.S36_5332; ({ const Value t82627 = ({ const Value t82626[] = {car3_41014}; call(G.tankful_5352, undefined, t82626, uint32_t(1)); }); set(t82628, NM(2275), t82627, SITE(52445)); t82627; }); })); Value{t82625}; }) : get(car3_41014, NM(2066), SITE(52446)));
(void)({ const Value t82629 = G.host3_5313; ({ const Value t82630[] = {TX(4595), made(SHAPE(1028), {get(G.S36_5332, NM(92), SITE(52448)), Value(equal(get(G.S36_5332, NM(1001), SITE(52449)), TX(15))), ((out9_41017 && !truthy(get(G.S36_5332, NM(2253), SITE(52451)))) ? full_41018 : get(car3_41014, NM(2066), SITE(52450))), get(car3_41014, NM(2021), SITE(52452)), get(car3_41014, NM(2254), SITE(52453)), get(car3_41014, NM(1416), SITE(52454)), f5813(get(G.S36_5332, NM(92), SITE(52455)))})}; invoke(t82629, NM(2269), SITE(52456), t82630, uint32_t(2)); }); });
(void)({ const Value t82631 = G.host3_5313; ({ const Value t82632[] = {TX(2631), made(SHAPE(1029), {Value(46.0), Value(double((equal(get(G.S36_5332, NM(1001), SITE(52457)), TX(2186)) && !truthy(get(G.S36_5332, NM(2253), SITE(52458))))))})}; invoke(t82631, NM(2269), SITE(52459), t82632, uint32_t(2)); }); });
(void)({ const bool t82633 = false; set(G.S36_5332, NM(2276), Value(t82633), SITE(52460)); t82633; });
if (truthy(({ const bool t82638 = on13_41016; t82638 ? Value(t82638) : ({ const Value t82637 = ({ Value t82635; t82635 = ({ const Value t82636 = get(G.S36_5332, NM(2253), SITE(52461)); if (t82636.none()) goto L82634; get(t82636, NM(311), SITE(52462)); }); L82634: t82635; }); !truthy(t82637) ? t82637 : Value(!truthy(get(get(get(G.S36_5332, NM(2253), SITE(52463)), NM(311), SITE(52464)), NM(436), SITE(52465)))); }); }))) {
(void)({ const Value t82639 = G.host3_5313; ({ const Value t82640[] = {TX(3069), made(SHAPE(1030), {Value(false)})}; invoke(t82639, NM(2269), SITE(52466), t82640, uint32_t(2)); }); });
} else {
if (({ Value t82641 = get(G.S36_5332, NM(2272), SITE(52467)); !equal(t82641, get(G.S36_5332, NM(92), SITE(52468))); })) {
(void)({ const Value t82642 = G.host3_5313; ({ const Value t82643[] = {TX(4596), made(SHAPE(58), {Value(false)})}; invoke(t82642, NM(2269), SITE(52469), t82643, uint32_t(2)); }); });
}
}
(void)({ Value t82645 = G.S36_5332; ({ const Value t82644 = get(G.S36_5332, NM(92), SITE(52470)); set(t82645, NM(2272), t82644, SITE(52471)); t82644; }); });
(void)({ Value t82648 = G.S36_5332; ({ const Value t82647 = ({ const Value t82646 = global(NM(1010), SITE(52472)); invoke(t82646, NM(921), SITE(52473), nullptr, uint32_t(0)); }); set(t82648, NM(2277), t82647, SITE(52474)); t82647; }); });
(void)({ const Value t82650 = ({ const Value t82649 = G.runs4_5516; invoke(t82649, NM(2278), SITE(52475), nullptr, uint32_t(0)); }); ({ const Value t82651[] = {Value(function(w5816, "", 1, {}, 2))}; invoke(t82650, NM(12), SITE(52476), t82651, uint32_t(1)); }); });
Value w_41019 = (truthy(get(G.S36_5332, NM(2253), SITE(52482))) ? ({ const Value t82652 = G.runs4_5516; invoke(t82652, NM(1967), SITE(52477), nullptr, uint32_t(0)); }) : ({ const bool t82654 = equal(get(get(G.S36_5332, NM(2279), SITE(52478)), NM(2280), SITE(52479)), Value(2.0)); !t82654 ? Value(t82654) : ({ Value t82653 = get(G.S36_5332, NM(1967), SITE(52480)); element(t82653, get(G.S36_5332, NM(92), SITE(52481))); }); }));
if (truthy(w_41019)) {
(void)({ const Value t82655 = w_41019; ({ const Value t82656[] = {Value(function(w5817, "", 2, {}, 2))}; invoke(t82655, NM(12), SITE(52483), t82656, uint32_t(1)); }); });
}
return undefined;
}
// say3 167276
Value w5831(const Call& c) { Globals& G = *now_; (void)c;     Value text2_41055 = c[0]; Value t82823 = c[1]; if (t82823.undef()) t82823 = TX(26); Value cls_41056 = t82823; Value t82824 = c[2]; if (t82824.undef()) t82824 = Value(0.0); Value hold4_41057 = t82824; 
Value p_41058 = ({ const Value t82825[] = {TX(4603)}; call(G.__5305, undefined, t82825, uint32_t(1)); });
if ((!truthy(hold4_41057) && ({ Value t82827 = ({ const Value t82826 = global(NM(1010), SITE(52710)); invoke(t82826, NM(921), SITE(52711), nullptr, uint32_t(0)); }); less(t82827, G.sayT_5366, 0); }))) {
return undefined;
}
if (truthy(({ const Value t82830 = text2_41055; !truthy(t82830) ? t82830 : ({ const Value t82828 = get(G.body2_5306, NM(43), SITE(52712)); ({ const Value t82829[] = {TX(4604)}; invoke(t82828, NM(2300), SITE(52713), t82829, uint32_t(1)); }); }); }))) {
(void)(text2_41055 = ({ const Value t82831[] = {text2_41055}; call(G.spoken_5537, undefined, t82831, uint32_t(1)); }));
}
if (({ Value t82832 = get(p_41058, NM(2267), SITE(52714)); !equal(t82832, text2_41055); })) {
{
Value l_41059 = ({ const Value t82833 = text2_41055; ({ const Value t82834[] = {regex(TX(4605), "")}; invoke(t82833, NM(45), SITE(52715), t82834, uint32_t(1)); }); });
(void)({ const Value t82835 = TX(26); set(p_41058, NM(2267), t82835, SITE(52716)); t82835; });
if (less(lengthOf(l_41059, SITE(52717)), Value(1.0), 1)) {
for (Walk t82836(l_41059); t82836.next();) { Value q2_41060 = t82836.now();
{
Value e_41061 = ({ const Value t82837 = global(NM(31), SITE(52718)); ({ const Value t82838[] = {TX(4606)}; invoke(t82837, NM(604), SITE(52719), t82838, uint32_t(1)); }); });
(void)({ const Value t82839 = q2_41060; set(e_41061, NM(2267), t82839, SITE(52720)); t82839; });
(void)({ const Value t82840 = p_41058; ({ const Value t82841[] = {e_41061}; invoke(t82840, NM(2301), SITE(52721), t82841, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t82842 = text2_41055; set(p_41058, NM(2267), t82842, SITE(52722)); t82842; });
}
}
}
(void)({ const Value t82843[] = {p_41058}; call(G.fitted_5365, undefined, t82843, uint32_t(1)); });
(void)({ const Value t82844 = cls_41056; set(p_41058, NM(2302), t82844, SITE(52723)); t82844; });
(void)(G.sayT_5366 = (truthy(hold4_41057) ? add(({ const Value t82845 = global(NM(1010), SITE(52724)); invoke(t82845, NM(921), SITE(52725), nullptr, uint32_t(0)); }), hold4_41057) : Value(0.0)));
return undefined;
}
// now 25
Value w5901(const Call& c) { (void)c;      
return ({ const Value t84163 = global(NM(1010), SITE(54198)); invoke(t84163, NM(921), SITE(54199), nullptr, uint32_t(0)); });
}
// lanesOf 468
Value w5977(const Call& c) { (void)c;     Value q2_41452 = c[0]; Value dir_41453 = c[1]; 
return Value(std::floor(num(add((less(dir_41453, Value(0.0), 1) ? get(q2_41452, NM(97), SITE(54709)) : get(q2_41452, NM(200), SITE(54710))), Value(0.02)))));
}
// constructor 1234
Value w6039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t85603 = c[0]; if (t85603.undef()) t85603 = Value(3.0); Value most_41915 = t85603; Value t85604 = c[1]; if (t85604.undef()) t85604 = Value(1.7); Value least_41916 = t85604; Value t85605 = c[2]; if (t85605.undef()) t85605 = most_41915; Value roll4_41917 = t85605; 
(void)({ const Value t85606 = most_41915; set(self, NM(38), t85606, SITE(55421)); t85606; });
(void)({ const Value t85607 = least_41916; set(self, NM(1529), t85607, SITE(55422)); t85607; });
(void)({ const Value t85608 = roll4_41917; set(self, NM(521), t85608, SITE(55423)); t85608; });
(void)({ const Value t85609 = most_41915; set(self, NM(943), t85609, SITE(55424)); t85609; });
(void)({ const double t85610 = 1.0; set(self, NM(117), Value(t85610), SITE(55425)); t85610; });
(void)({ const double t85611 = 0.0; set(self, NM(503), Value(t85611), SITE(55426)); t85611; });
(void)({ const double t85612 = 0.0; set(self, NM(877), Value(t85612), SITE(55427)); t85612; });
(void)({ const double t85613 = 0.0; set(self, NM(739), Value(t85613), SITE(55428)); t85613; });
(void)({ const double t85614 = 8.0; set(self, NM(837), Value(t85614), SITE(55429)); t85614; });
(void)({ const double t85615 = 16.0; set(self, NM(2477), Value(t85615), SITE(55430)); t85615; });
(void)({ const double t85616 = 0.0; set(self, NM(429), Value(t85616), SITE(55431)); t85616; });
(void)({ const double t85617 = 1000000000.0; set(self, NM(616), Value(t85617), SITE(55432)); t85617; });
(void)({ const double t85618 = 0.0; set(self, NM(1253), Value(t85618), SITE(55433)); t85618; });
(void)({ const bool t85619 = false; set(self, NM(2478), Value(t85619), SITE(55434)); t85619; });
(void)({ const bool t85620 = false; set(self, NM(2432), Value(t85620), SITE(55435)); t85620; });
(void)({ const double t85621 = 0.0; set(self, NM(438), Value(t85621), SITE(55436)); t85621; });
(void)({ const double t85622 = 0.0; set(self, NM(1118), Value(t85622), SITE(55437)); t85622; });
(void)({ const Value t85623 = null; set(self, NM(1182), t85623, SITE(55438)); t85623; });
(void)({ const double t85624 = 0.0; set(self, NM(2479), Value(t85624), SITE(55439)); t85624; });
(void)({ const double t85625 = 0.0; set(self, NM(1625), Value(t85625), SITE(55440)); t85625; });
(void)({ const double t85626 = 0.0; set(self, NM(97), Value(t85626), SITE(55441)); t85626; });
return self;
}
// function 1624
Value w6077(const Call& c) { Globals& G = *now_; (void)c;   const Value out9_42036 = c.fn->held_()[0]; const Value cw_42034 = c.fn->held_()[1]; const double pad2_42037 = num(c.fn->held_()[2]); const Value row7_42035 = c.fn->held_()[3]; const double base9_42042 = num(c.fn->held_()[4]); const Value small10_42040 = c.fn->held_()[5]; const double foot7_42041 = num(c.fn->held_()[6]);  Value b_42043 = c[0]; 
for (Walk t86084(out9_42036); t86084.next();) { Value i_42044 = t86084.now();
{
double px3_42045 = ((num(get(i_42044, NM(156), SITE(55910))) * num(cw_42034)) + pad2_42037); double W8_42046 = (num(cw_42034) - (pad2_42037 * 2.0)); Value y_42047 = get(i_42044, NM(33), SITE(55911));
if (truthy(get(i_42044, NM(97), SITE(55912)))) {
{
(void)({ const Value t86085[] = {b_42043, get(i_42044, NM(97), SITE(55913)), Value(px3_42045), Value((num(add(y_42047, Value((num(row7_42035) * 0.72)))) - 6.0)), Value(12.0), get(G.C_114, NM(60), SITE(55914)), TX(35), Value(600.0)}; call(G.label_134, undefined, t86085, uint32_t(8)); });
continue;
}
}
(void)({ const Value t86086[] = {b_42043, element(get(i_42044, NM(110), SITE(55915)), 1.0), Value(px3_42045), Value((num(add(y_42047, row7_42035)) - base9_42042)), small10_42040, get(G.C_114, NM(218), SITE(55916))}; call(G.label_134, undefined, t86086, uint32_t(6)); });
(void)({ const Value t86088 = ({ const Value t86087[] = {Value(Jmin(11.0, num(small10_42040))), Value(500.0)}; call(G.F_115, undefined, t86087, uint32_t(2)); }); set(b_42043, NM(48), t86088, SITE(55917)); t86088; });
(void)({ const Value t86089 = get(G.C_114, NM(218), SITE(55918)); set(b_42043, NM(49), t86089, SITE(55919)); t86089; });
(void)({ const Value t86090 = TX(32); set(b_42043, NM(52), t86090, SITE(55920)); t86090; });
(void)({ const Value t86091 = b_42043; ({ const Value t86092[] = {element(get(i_42044, NM(110), SITE(55921)), 2.0), Value((px3_42045 + W8_42046)), Value((num(add(y_42047, row7_42035)) - base9_42042))}; invoke(t86091, NM(53), SITE(55922), t86092, uint32_t(3)); }); });
(void)({ const Value t86093 = TX(35); set(b_42043, NM(52), t86093, SITE(55923)); t86093; });
(void)({ const Value t86094 = get(G.C_114, NM(204), SITE(55924)); set(b_42043, NM(49), t86094, SITE(55925)); t86094; });
(void)({ const Value t86095 = b_42043; ({ const Value t86096[] = {Value(px3_42045), Value((num(add(y_42047, row7_42035)) - foot7_42041)), Value(W8_42046), Value(2.0)}; invoke(t86095, NM(243), SITE(55926), t86096, uint32_t(4)); }); });
{ double k_42048 = 0.0;
for (; (k_42048 <= 10.0); (k_42048 = (k_42048 + 1.0))) {
{
(void)({ const Value t86098 = (truthy(Jmod(k_42048, 5.0)) ? TX(4964) : TX(4965)); set(b_42043, NM(49), t86098, SITE(55927)); t86098; });
(void)({ const Value t86099 = b_42043; ({ const Value t86100[] = {Value((px3_42045 + (((W8_42046 - 1.0) * k_42048) / 10.0))), Value(((num(add(y_42047, row7_42035)) - foot7_42041) + 2.0)), Value(1.0), Value((truthy(Jmod(k_42048, 5.0)) ? 1.0 : 2.0))}; invoke(t86099, NM(243), SITE(55928), t86100, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 3676
Value w6279(const Call& c) { (void)c;   const Value p_43282 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value Y_43285 = c.fn->held_()[2];  const Value t89106 = listOf(c[0]); Value x_43306 = element(t89106, 0.0); Value y_43307 = element(t89106, 1.0); Value n4_43308 = element(t89106, 2.0); Value b_43309 = element(t89106, 3.0); Value i_43310 = c[1]; 
double r_43311 = (less(i_43310, Value(3.0), 1) ? 17.0 : (truthy(i_43310) ? 12.2 : 16.0));
(void)({ const Value t89107 = p_43282; ({ const Value t89108[] = {x_43306, y_43307, Value((r_43311 + 0.8)), TX(5419)}; invoke(t89107, NM(215), SITE(57832), t89108, uint32_t(4)); }); });
(void)({ const Value t89109 = p_43282; ({ const Value t89110[] = {x_43306, y_43307, Value(r_43311), TX(4336), TX(5541)}; invoke(t89109, NM(663), SITE(57833), t89110, uint32_t(5)); }); });
(void)({ const Value t89111 = p_43282; ({ const Value t89112[] = {x_43306, y_43307, Value((r_43311 + 0.3)), Value(0.7), TX(5542)}; invoke(t89111, NM(313), SITE(57834), t89112, uint32_t(5)); }); });
{ double k_43312 = 0.0;
for (; (k_43312 <= 8.0); (k_43312 = (k_43312 + 1.0))) {
{
Value g_43313 = ({ const Value t89114[] = {Value(((-52.0) + (k_43312 * 13.0)))}; call(clk2_42348, undefined, t89114, uint32_t(1)); }); double c2_43314 = std::cos(num(g_43313)); double s2_43315 = std::sin(num(g_43313)); bool h4_43316 = (((!equal(i_43310, Value(0.0)) && !equal(i_43310, Value(2.0))) && (k_43312 == 8.0)) || (equal(i_43310, Value(2.0)) && (k_43312 == 0.0)));
(void)({ const Value t89115 = p_43282; ({ const Value t89116[] = {(h4_43316 ? TX(5544) : Y_43285), Value((truthy(Jmod(k_43312, 4.0)) ? 1.2 : 2.0)), add(x_43306, Value((c2_43314 * (r_43311 - 1.6)))), add(y_43307, Value((s2_43315 * (r_43311 - 1.6)))), add(x_43306, Value((c2_43314 * (r_43311 - (truthy(Jmod(k_43312, 4.0)) ? 3.0 : 4.6))))), add(y_43307, Value((s2_43315 * (r_43311 - (truthy(Jmod(k_43312, 4.0)) ? 3.0 : 4.6)))))}; invoke(t89115, NM(204), SITE(57835), t89116, uint32_t(6)); }); });
}
} }
(void)({ const Value t89117 = p_43282; ({ const Value t89118[] = {n4_43308, x_43306, add(y_43307, Value((r_43311 * 0.6))), Value(((less(i_43310, Value(0.0), 1) && less(i_43310, Value(4.0), 0)) ? 4.2 : 4.8)), Y_43285, made(SHAPE(1117), {Value(3.6), Value((r_43311 * 1.4))})}; invoke(t89117, NM(570), SITE(57836), t89118, uint32_t(6)); }); });
return undefined;
}
// back 3979
Value w6311(const Call& c) { (void)c; Value self = c.self;  const Value clk2_42348 = c.fn->held_()[0];  Value p_43504 = c[0]; Value S37_43505 = c[1]; Value D9_43506 = c[2]; 
Value W8_43507 = TX(5599); Value R3_43508 = TX(5600); Value Y_43509 = TX(5601); Value st4_43510 = made(SHAPE(1080), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t89570 = p_43504; ({ const Value t89571[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t89572 = p_43504; ({ const Value t89573[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5602), TX(5603), TX(5235)}; invoke(t89572, NM(1044), SITE(58099), t89573, uint32_t(7)); }); }), TX(5054), Value(1.4)}; invoke(t89570, NM(212), SITE(58100), t89571, uint32_t(8)); }); });
(void)({ const Value t89574 = p_43504; ({ const Value t89575[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5209), TX(5028), Value(1.2)}; invoke(t89574, NM(212), SITE(58101), t89575, uint32_t(8)); }); });
for (Walk t89576(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t89576.next();) { const Value t89577 = listOf(t89576.now()); Value l_43512 = element(t89577, 0.0); Value w_43513 = element(t89577, 1.0);
(void)({ const Value t89578 = p_43504; ({ const Value t89579[] = {l_43512, Value((-75.0)), w_43513, Value(150.0), Value(2.0), (equal(l_43512, Value((-5.0))) ? TX(5107) : ({ const Value t89580 = p_43504; ({ const Value t89581[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5604), TX(5415)}; invoke(t89580, NM(1044), SITE(58102), t89581, uint32_t(6)); }); })), TX(1693), Value(0.8)}; invoke(t89578, NM(212), SITE(58103), t89579, uint32_t(8)); }); });
}
(void)({ const Value t89582 = p_43504; ({ const Value t89583[] = {S37_43505, Value(58.0), made(SHAPE(1108), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W8_43507, W8_43507, W8_43507})})}; invoke(t89582, NM(2522), SITE(58104), t89583, uint32_t(3)); }); });

(void)({ double t89584 = (num(get(S37_43505, NM(1080), SITE(58105))) - 1000.0); f6312(Value(t89584), get(S37_43505, NM(1080), SITE(58106)), Y_43509, p_43504, S37_43505); });
(void)({ Value t89585 = get(S37_43505, NM(1080), SITE(58107)); f6312(t89585, get(S37_43505, NM(260), SITE(58108)), R3_43508, p_43504, S37_43505); });
(void)({ const Value t89586 = p_43504; ({ const Value t89587[] = {S37_43505, Value(42.5), Value(10.0), W8_43507, made(SHAPE(1119), {st4_43510})}; invoke(t89586, NM(2523), SITE(58109), t89587, uint32_t(5)); }); });
(void)({ const Value t89588 = p_43504; ({ const Value t89589[] = {TX(5042), Value((-67.0)), Value((-15.0)), Value(6.8), W8_43507}; invoke(t89588, NM(570), SITE(58110), t89589, uint32_t(5)); }); });
(void)({ const Value t89590 = p_43504; ({ const Value t89591[] = {add(TX(5044), get(S37_43505, NM(2524), SITE(58111))), Value((-67.0)), Value((-7.0)), Value(6.2), W8_43507}; invoke(t89590, NM(570), SITE(58112), t89591, uint32_t(5)); }); });
(void)({ const Value t89592 = p_43504; ({ const Value t89593[] = {TX(5605), Value((-67.0)), Value(52.0), Value(6.4), W8_43507, made(SHAPE(1123), {Value(88.0), Value(5.6)})}; invoke(t89592, NM(570), SITE(58113), t89593, uint32_t(6)); }); });
{ double i_43518 = 1.0;
for (; (i_43518 <= 17.0); (i_43518 = (i_43518 + 1.0))) {
{
Value a2_43519 = ({ const Value t89595[] = {Value(((-110.0) + ((i_43518 - 1.0) * 13.75)))}; call(clk2_42348, undefined, t89595, uint32_t(1)); }); double c2_43520 = std::cos(num(a2_43519)); double s2_43521 = std::sin(num(a2_43519)); double h4_43522 = Jmod(i_43518, 2.0); Value q2_43523 = ((i_43518 == 11.0) ? R3_43508 : W8_43507);
(void)({ const Value t89596 = p_43504; ({ const Value t89597[] = {q2_43523, Value((truthy(h4_43522) ? 2.8 : 1.5)), Value((67.0 + (c2_43520 * 58.0))), Value((6.0 + (s2_43521 * 58.0))), Value((67.0 + (c2_43520 * (truthy(h4_43522) ? 51.0 : 53.5)))), Value((6.0 + (s2_43521 * (truthy(h4_43522) ? 51.0 : 53.5))))}; invoke(t89596, NM(204), SITE(58114), t89597, uint32_t(6)); }); });
if (truthy(h4_43522)) {
(void)({ const Value t89598 = p_43504; ({ const Value t89599[] = {Value(toStr(Value((i_43518 * 5.0)))), Value((67.0 + (c2_43520 * 42.0))), Value((6.0 + (s2_43521 * 42.0))), Value(9.0), q2_43523, st4_43510}; invoke(t89598, NM(2521), SITE(58115), t89599, uint32_t(6)); }); });
}
}
} }
{ double k_43524 = 20.0;
for (; (k_43524 <= 140.0); (void)(k_43524 = (k_43524 + 20.0))) {
{
Value a2_43525 = ({ const Value t89601[] = {Value(((-110.0) + (((k_43524 / 1.609) - 5.0) * 2.75)))}; call(clk2_42348, undefined, t89601, uint32_t(1)); }); double c2_43526 = std::cos(num(a2_43525)); double s2_43527 = std::sin(num(a2_43525));
(void)({ const Value t89602 = p_43504; ({ const Value t89603[] = {TX(5606), Value(1.0), Value((67.0 + (c2_43526 * 32.0))), Value((6.0 + (s2_43527 * 32.0))), Value((67.0 + (c2_43526 * 29.5))), Value((6.0 + (s2_43527 * 29.5)))}; invoke(t89602, NM(204), SITE(58116), t89603, uint32_t(6)); }); });
if (((Jmod(k_43524, 40.0) == 0.0) || (k_43524 == 140.0))) {
(void)({ const Value t89604 = p_43504; ({ const Value t89605[] = {Value(toStr(Value(k_43524))), Value((67.0 + (c2_43526 * 23.5))), Value((6.0 + (s2_43527 * 23.5))), Value(5.4), TX(5606), made(SHAPE(102), {Value(5.0)})}; invoke(t89604, NM(570), SITE(58117), t89605, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t89606 = p_43504; ({ const Value t89607[] = {TX(5607), Value(104.0), Value(44.0), Value(6.4), W8_43507}; invoke(t89606, NM(570), SITE(58118), t89607, uint32_t(5)); }); });
for (Walk t89608(get(self, NM(1136), SITE(58119))); t89608.next();) { const Value t89609 = listOf(t89608.now()); Value X_43528 = element(t89609, 0.0); Value y_43529 = element(t89609, 1.0); Value d_43530 = element(t89609, 2.0); Value hi_43531 = element(t89609, 3.0); Value lo_43532 = element(t89609, 4.0); Value n3_43533 = element(t89609, 5.0);
{
{ double k_43534 = 0.0;
for (; (k_43534 <= 8.0); (k_43534 = (k_43534 + 1.0))) {
{
Value w_43535 = ({ const Value t89611[] = {Value((num(d_43530) * (46.0 + (11.0 * k_43534))))}; call(clk2_42348, undefined, t89611, uint32_t(1)); }); double c2_43536 = std::cos(num(w_43535)); double s2_43537 = std::sin(num(w_43535)); bool e_43538 = ((k_43534 == 0.0) || (k_43534 == 8.0)); bool hot3_43539 = (equal(n3_43533, TX(1605)) ? ((k_43534 == 8.0) || (k_43534 == 0.0)) : (equal(n3_43533, TX(5025)) ? (k_43534 == 0.0) : (k_43534 == 8.0)));
(void)({ const Value t89612 = p_43504; ({ const Value t89613[] = {(hot3_43539 ? R3_43508 : W8_43507), Value((e_43538 ? 2.4 : 1.2)), add(X_43528, Value((c2_43536 * 33.0))), add(y_43529, Value((s2_43537 * 33.0))), add(X_43528, Value((c2_43536 * (e_43538 ? 27.5 : (truthy(Jmod(k_43534, 4.0)) ? 30.5 : 28.5))))), add(y_43529, Value((s2_43537 * (e_43538 ? 27.5 : (truthy(Jmod(k_43534, 4.0)) ? 30.5 : 28.5)))))}; invoke(t89612, NM(204), SITE(58120), t89613, uint32_t(6)); }); });
}
} }
(void)({ const Value t89614 = p_43504; ({ const Value t89615[] = {hi_43531, add(X_43528, Value((num(d_43530) * 32.0))), Value((num(y_43529) - 29.0)), Value(5.2), W8_43507, st4_43510}; invoke(t89614, NM(2521), SITE(58121), t89615, uint32_t(6)); }); });
(void)({ const Value t89616 = p_43504; ({ const Value t89617[] = {lo_43532, add(X_43528, Value((num(d_43530) * 32.0))), add(y_43529, Value(29.0)), Value(5.2), W8_43507, st4_43510}; invoke(t89616, NM(2521), SITE(58122), t89617, uint32_t(6)); }); });
(void)({ const Value t89618 = p_43504; ({ const Value t89619[] = {n3_43533, add(X_43528, Value((num(d_43530) * 40.0))), add(y_43529, Value(2.0)), Value(5.2), TX(5608), made(SHAPE(1123), {Value(12.0), Value(5.0)})}; invoke(t89618, NM(570), SITE(58123), t89619, uint32_t(6)); }); });
}
}
return undefined;
}
// lin 5007
Value w6353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_43831 = c[0]; Value y02_43832 = c[1]; Value x12_43833 = c[2]; Value y12_43834 = c[3]; Value s2_43835 = restArgs(c, 4); 
Value g_43836 = ({ const Value t90129 = get(self, NM(0), SITE(58452)); ({ const Value t90130[] = {x02_43831, y02_43832, x12_43833, y12_43834}; invoke(t90129, NM(233), SITE(58453), t90130, uint32_t(4)); }); });
(void)({ const Value t90131 = s2_43835; ({ const Value t90132[] = {Value(function(w6354, "", 2, {g_43836, s2_43835}, 2))}; invoke(t90131, NM(12), SITE(58454), t90132, uint32_t(1)); }); });
return g_43836;
}
// function 5265
Value w6388(const Call& c) { (void)c;     Value q2_44025 = c[0]; Value i_44026 = c[1]; 
return Value((truthy(double(i32(num(i_44026)) & i32(1.0))) ? (num(q2_44025) * 0.945) : ((-40.0) + (num(add(q2_44025, Value(40.0))) * 0.945))));
}
// D9 6336
Value f6463(double r_44464, Value c2_44465, Value e_44466, Value x_44460) { Globals& G = *now_; 
(void)({ const Value t92147 = x_44460; invoke(t92147, NM(141), SITE(59715), nullptr, uint32_t(0)); });
(void)({ const Value t92148 = x_44460; ({ const Value t92149[] = {Value(0.0), Value(22.0), Value(r_44464), Value((G.PI_168 * 1.02)), Value((G.PI_168 * 1.98))}; invoke(t92148, NM(158), SITE(59716), t92149, uint32_t(5)); }); });
(void)({ const Value t92150 = x_44460; ({ const Value t92151[] = {Value(r_44464), Value(74.0), Value((r_44464 - 20.0)), Value(74.0), Value(12.0)}; invoke(t92150, NM(2539), SITE(59717), t92151, uint32_t(5)); }); });
(void)({ const Value t92152 = x_44460; ({ const Value t92153[] = {Value(((-r_44464) + 20.0)), Value(74.0)}; invoke(t92152, NM(147), SITE(59718), t92153, uint32_t(2)); }); });
(void)({ const Value t92154 = x_44460; ({ const Value t92155[] = {Value((-r_44464)), Value(74.0), Value((-r_44464)), Value(30.0), Value(12.0)}; invoke(t92154, NM(2539), SITE(59719), t92155, uint32_t(5)); }); });
(void)({ const Value t92156 = x_44460; invoke(t92156, NM(146), SITE(59720), nullptr, uint32_t(0)); });
(void)({ const Value t92157 = c2_44465; set(x_44460, NM(49), t92157, SITE(59721)); t92157; });
(void)({ const Value t92158 = x_44460; invoke(t92158, NM(143), SITE(59722), nullptr, uint32_t(0)); });
if (truthy(e_44466)) {
{
(void)({ const Value t92159 = e_44466; set(x_44460, NM(140), t92159, SITE(59723)); t92159; });
(void)({ const double t92160 = 1.4; set(x_44460, NM(144), Value(t92160), SITE(59724)); t92160; });
(void)({ const Value t92161 = x_44460; invoke(t92161, NM(145), SITE(59725), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 6606
Value w6492(const Call& c) { (void)c;     Value f3_44578 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_44578))));
}
// VINES 9841
Value w6709(const Call& c) { Globals& G = *now_; (void)c;     Value doy_45604 = c[0]; 
Value go4_45605 = ({ const Value t94878[] = {doy_45604, Value(268.0), Value(292.0)}; call(G.ease_28, undefined, t94878, uint32_t(3)); }); Value off3_45606 = ({ const Value t94879[] = {doy_45604, Value(312.0), Value(326.0)}; call(G.ease_28, undefined, t94879, uint32_t(3)); }); double up6_45607 = ({ Value t94881 = ({ const Value t94880[] = {doy_45604, Value(112.0), Value(150.0)}; call(G.ease_28, undefined, t94880, uint32_t(3)); }); (num(t94881) * (1.0 - num(off3_45606))); }); Value l_45608 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_45609 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w6710, "", 1, {l_45608, g_45609, go4_45605, Value(up6_45607)}, 2));
}
// regions 11035
Value w6819(const Call& c) { Globals& G = *now_; (void)c;     Value town2_46260 = c[0]; 
return made(SHAPE(1204), {made(SHAPE(1205), {TX(6241), Value(true), Value((G.LEVEL_392 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(4)}), Value(70.0), Value(18.0), TX(40), Value((G.LEVEL_392 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1044), {Value(G.LEVEL_392)}), G.bank_396, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6242), Value(3.0)}), listed({TX(6243), Value(2.0)}), listed({TX(6244), Value(1.6)}), listed({TX(6245), Value(1.4)}), listed({TX(1808), Value(1.0)})}), Value(array()), listed({listed({TX(6246), Value(242.0), Value(246.0)}), listed({TX(6247), Value(130.0), Value(165.0)}), listed({TX(6248), Value(79.0), Value(80.0)}), listed({TX(6249), Value(120.0), Value(150.0)}), listed({TX(6247), Value(140.0), Value(170.0)}), listed({TX(6246), Value(242.0), Value(246.0)}), listed({TX(6248), Value(79.0), Value(80.0)}), listed({TX(6250), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_397, Value(0.0), Value(0.0), Value(0.0), Value(function(w6820, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6251), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_414}), listed({TX(1794), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_414}), listed({TX(1797), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(611), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_414}), listed({TX(6252), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1792), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6253), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_414}), listed({TX(2550), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6254), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6255), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6256), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1060), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_415}), listed({TX(6257), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_414}), listed({TX(2197), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_415}), listed({TX(6258), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm_415})})}), ({ const Value t96508[] = {made(SHAPE(1206), {TX(6259), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(104), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6260), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6220), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6261), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6219), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6260), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1776), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6252), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6255), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6254), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1792), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6256), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2550), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6253), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6262), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6263), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6257), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6264), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6258), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1060), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2109), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2197), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(696), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_46260, undefined, t96508, uint32_t(1)); })});
}
// langlauf 12264
Value w6902(const Call& c) { Globals& G = *now_; (void)c;     Value K_46767 = c[0]; Value q2_46768 = c[1]; Value T4_46769 = c[2]; 
const Value t97880 = K_46767; needObject(t97880); Value c2_46770 = get(t97880, NM(110), SITE(63791)); Value css11_46771 = get(t97880, NM(198), SITE(63792)); Value L3_46772 = get(t97880, NM(154), SITE(63793));
{ double j_46773 = 0.0;
for (; ({ double t97884 = j_46773; (t97884 < (2.0 + (num(({ const Value t97882 = T4_46769; ({ const Value t97883[] = {Value(1.0)}; invoke(t97882, NM(108), SITE(63794), t97883, uint32_t(1)); }); })) * 3.0))); }); (j_46773 = (j_46773 + 1.0))) {
{
Value a2_46774 = ({ const Value t97885[] = {K_46767, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t97886 = T4_46769; ({ const Value t97887[] = {Value(j_46773)}; invoke(t97886, NM(108), SITE(63795), t97887, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t97888 = T4_46769; ({ const Value t97889[] = {Value((j_46773 + 4.0))}; invoke(t97888, NM(108), SITE(63796), t97889, uint32_t(1)); }); })) * 2.0))}; call(G.loop_431, undefined, t97885, uint32_t(5)); }); Value X_46775 = ({ Value t97890 = get(q2_46768, NM(64), SITE(63797)); add(t97890, get(a2_46774, NM(0), SITE(63798))); }); const Value t97893 = listOf(({ const Value t97891 = T4_46769; ({ const Value t97892[] = {X_46775}; invoke(t97891, NM(6), SITE(63799), t97892, uint32_t(1)); }); })); Value x_46776 = element(t97893, 0.0); Value y_46777 = element(t97893, 1.0); Value m3_46778 = get(T4_46769, NM(200), SITE(63800));
(void)({ const Value t97894 = K_46767; ({ const Value t97895[] = {X_46775, get(q2_46768, NM(88), SITE(63801)), ({ Obj* t97896 = object(7); copyInto(t97896, ({ const Value t97897 = K_46767; ({ const Value t97898[] = {({ Value t97899 = get(q2_46768, NM(92), SITE(63802)); add(t97899, Value(j_46773)); })}; invoke(t97897, NM(330), SITE(63803), t97898, uint32_t(1)); }); })); t97896->put(NM(93), Value((num(get(a2_46774, NM(1181), SITE(63804))) * 1.15))); t97896->put(NM(96), get(a2_46774, NM(96), SITE(63805))); t97896->put(NM(10), TX(610)); t97896->put(NM(125), Value(3.0)); t97896->put(NM(126), ({ Value t97901 = G.HATS_438; element(t97901, Jmod(double(i32(num(({ Value t97900 = get(q2_46768, NM(92), SITE(63806)); add(t97900, Value(j_46773)); }))) & i32(7.0)), 5.0)); })); t97896->put(NM(129), get(({ const Value t97902 = K_46767; ({ const Value t97903[] = {({ Value t97904 = get(q2_46768, NM(92), SITE(63807)); add(t97904, Value(j_46773)); })}; invoke(t97902, NM(330), SITE(63808), t97903, uint32_t(1)); }); }), NM(112), SITE(63809))); Value{t97896}; })}; invoke(t97894, NM(107), SITE(63810), t97895, uint32_t(3)); }); });
(void)({ const Value t97910 = ({ const Value t97905[] = {({ const Value t97906 = K_46767; ({ const Value t97907[] = {({ const Value t97908 = L3_46772; ({ const Value t97909[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t97908, NM(237), SITE(63811), t97909, uint32_t(1)); }); }), get(L3_46772, NM(204), SITE(63812)), Value(0.2)}; invoke(t97906, NM(199), SITE(63813), t97907, uint32_t(3)); }); })}; call(css11_46771, undefined, t97905, uint32_t(1)); }); set(c2_46770, NM(140), t97910, SITE(63814)); t97910; });
(void)({ const double t97911 = Jmax(1.0, (0.06 * num(m3_46778))); set(c2_46770, NM(144), Value(t97911), SITE(63815)); t97911; });
(void)({ const Value t97912 = c2_46770; invoke(t97912, NM(141), SITE(63816), nullptr, uint32_t(0)); });
(void)({ const Value t97913 = c2_46770; ({ const Value t97914[] = {Value((num(x_46776) - (0.9 * num(m3_46778)))), add(y_46777, Value(0.5))}; invoke(t97913, NM(148), SITE(63817), t97914, uint32_t(2)); }); });
(void)({ const Value t97915 = c2_46770; ({ const Value t97916[] = {add(x_46776, Value((0.9 * num(m3_46778)))), add(y_46777, Value(0.5))}; invoke(t97915, NM(147), SITE(63818), t97916, uint32_t(2)); }); });
(void)({ const Value t97917 = c2_46770; invoke(t97917, NM(145), SITE(63819), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top2 13748
double f6978(Value a2_47461) { 
return (52.0 + (10.0 * std::cos((num(a2_47461) / 120.0))));
}
// mesa 14353
Value w7027(const Call& c) { Globals& G = *now_; (void)c;     Value sd_47813 = c[0]; Value X_47814 = c[1]; Value z_47815 = c[2]; 
return ({ const Value t101304[] = {({ Value t101307 = ({ const Value t101305[] = {sd_47813, Value((1660.0 + double(i32((num(z_47815) / 700.0)) | i32(0.0)))), Value((num(X_47814) / ((num(z_47815) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t101305, uint32_t(3)); }); add(t101307, Value((0.12 * num(({ const Value t101306[] = {sd_47813, Value(1661.0), Value((num(X_47814) / ((num(z_47815) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t101306, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_28, undefined, t101304, uint32_t(3)); });
}
// lookOf2 14858
Value w7081(const Call& c) { Globals& G = *now_; (void)c;     Value w_48171 = c[0]; Value X_48172 = c[1]; Value i_48173 = c[2]; 
Value c2_48174 = ({ const Value t101996 = w_48171; ({ const Value t101997[] = {X_48172}; invoke(t101996, NM(66), SITE(66413), t101997, uint32_t(1)); }); }); Value own8_48175 = ({ Value t101998 = G.LOOK_490; element(t101998, get(c2_48174, NM(68), SITE(66414))); });
if (truthy(own8_48175)) {
return own8_48175;
}
Value q2_48176 = get(({ const Value t102002 = ({ const Value t101999 = w_48171; ({ const Value t102000[] = {(less(X_48172, Value((num(({ Value t102001 = get(c2_48174, NM(78), SITE(66417)); add(t102001, get(c2_48174, NM(65), SITE(66418))); })) / 2.0)), 0) ? Value((num(get(c2_48174, NM(78), SITE(66415))) - 1.0)) : add(get(c2_48174, NM(65), SITE(66416)), Value(1.0)))}; invoke(t101999, NM(66), SITE(66419), t102000, uint32_t(1)); }); }); truthy(t102002) ? t102002 : Value(object()); }), NM(68), SITE(66420));
return (less(({ const Value t102004[] = {get(w_48171, NM(86), SITE(66421)), Value(1730.0), i_48173}; call(G.hash_29, undefined, t102004, uint32_t(3)); }), Value(0.3), 0) ? TX(163) : ({ const Value t102003 = element(G.LOOK_490, q2_48176); truthy(t102003) ? t102003 : TX(163); }));
}
// function 15183
Value w7099(const Call& c) { Globals& G = *now_; (void)c;   const Value k_48245 = c.fn->held_()[0];  Value K_48246 = c[0]; Value i_48247 = c[1]; Value T4_48248 = c[2]; 
if (less(({ const Value t102173[] = {K_48246, i_48247}; call(G.inPit_509, undefined, t102173, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t102174 = G.sights2_461; const Value t102175 = element(t102174, k_48245); ({ const Value t102176[] = {K_48246, i_48247, T4_48248}; call(t102175, t102174, t102176, uint32_t(3)); }); });
} else {
(void)({ const Value t102177 = G.sights2_461; ({ Arr* t102178 = array(2); t102178->push(K_48246); spread(t102178, ({ const Value t102179[] = {K_48246, i_48247, T4_48248, Value((104.0 + (40.0 * num(({ const Value t102180 = T4_48248; ({ const Value t102181[] = {Value(40.0)}; invoke(t102180, NM(108), SITE(66553), t102181, uint32_t(1)); }); })))))}; call(G.move_507, undefined, t102179, uint32_t(4)); })); const Value t102178r = invoke(t102177, NM(2573), SITE(66554), t102178->a, uint32_t(t102178->n)); keep(t102178); t102178r; }); });
}
return undefined;
}
// function 20720
Value w7467(const Call& c) { (void)c;     Value p_49949 = c[0]; Value q3_49950 = c[1]; 
return Value(({ Value t106428 = get(p_49949, NM(1120), SITE(70275)); (num(t106428) - num(get(q3_49950, NM(1120), SITE(70276)))); }));
}
// room 21051
Value w7492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50081 = c[0]; 
Value E2_50082 = get(self, NM(261), SITE(70811));
if (!truthy(E2_50082)) {
return Value((-9.0));
}
bool me_50083 = equal(o_50081, self); Value X_50084 = (me_50083 ? get(self, NM(64), SITE(70812)) : get(o_50081, NM(64), SITE(70813))); Value dir_50085 = (me_50083 ? Value(1.0) : get(o_50081, NM(96), SITE(70814))); double v_50086 = ((num(({ const Value t106938 = get(o_50081, NM(150), SITE(70815)); truthy(t106938) ? t106938 : Value(0.0); })) * num(dir_50085)) * 0.6);
double free4_50087 = 9.0;
{ double k_50089 = 0.0;
for (; (k_50089 < 4.0); (k_50089 = (k_50089 + 1.0))) {
(void)(free4_50087 = ({ double t106942 = free4_50087; Jmin(t106942, num(({ const Value t106940 = E2_50082; ({ const Value t106941[] = {add(X_50084, Value((k_50089 * v_50086))), dir_50085}; invoke(t106940, NM(1273), SITE(70816), t106941, uint32_t(2)); }); }))); }));
} }
Value q2_50088 = ({ const Value t106943 = get(self, NM(30), SITE(70817)); ({ const Value t106944[] = {X_50084}; invoke(t106943, NM(98), SITE(70818), t106944, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t106946 = ({ Value t106945 = add(Value(1.9), (less(dir_50085, Value(0.0), 1) ? get(q2_50088, NM(1289), SITE(70819)) : get(q2_50088, NM(312), SITE(70820)))); add(t106945, Value(free4_50087)); }); (num(t106946) - (equal(get(o_50081, NM(117), SITE(70822)), TX(1954)) ? 0.3 : (truthy(get(o_50081, NM(567), SITE(70821))) ? 1.27 : 0.95))); }))) / (me_50083 ? 2.4 : 3.7)));
}
// mix3 22205
Value w7525(const Call& c) { (void)c;     Value a2_50445 = c[0]; Value b_50446 = c[1]; Value u_50447 = c[2]; 
return add(a2_50445, Value(((num(b_50446) - num(a2_50445)) * num(u_50447))));
}
// head 22358
Value w7601(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(601), {listed({Value(0.08), Value(0.36)}), G.E_723, Value(0.0)});
}
// jump 22410
Value w7638(const Call& c) { Globals& G = *now_; (void)c;     Value t_50592 = c[0]; 
Value u_50593 = ({ const Value t108435[] = {({ const Value t108436[] = {Value((num(t_50592) * 5.0))}; call(G.sin2_709, undefined, t108436, uint32_t(1)); })}; call(G.abs_711, undefined, t108435, uint32_t(1)); });
return made(SHAPE(1356), {Value((0.22 * num(u_50593))), Value((0.9 - (0.08 * (1.0 - num(u_50593))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_50593))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_50593))))})});
}
// creep 22425
Value w7646(const Call& c) { Globals& G = *now_; (void)c;     Value t_50602 = c[0]; 
return made(SHAPE(1360), {Value(0.2), Value(((-num(G.PI3_714)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t108447[] = {Value((num(t_50602) * 5.0))}; call(G.sin2_709, undefined, t108447, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// trace 25133
Value w7683(const Call& c) { (void)c;     Value c2_50758 = c[0]; Value l_50759 = c[1]; Value t108689 = c[2]; if (t108689.undef()) t108689 = Value(0.55); Value k_50760 = t108689; 
Value n3_50761 = lengthOf(l_50759, SITE(72537)); double t_50762 = (num(k_50760) / 3.0);
(void)({ const Value t108690 = c2_50758; ({ const Value t108691[] = {element(element(l_50759, 0.0), 0.0), element(element(l_50759, 0.0), 1.0)}; invoke(t108690, NM(148), SITE(72538), t108691, uint32_t(2)); }); });
{ double i_50763 = 0.0;
for (; less(Value(i_50763), n3_50761, 0); (i_50763 = (i_50763 + 1.0))) {
{
Value p_50764 = element(l_50759, Jmod((num(add(Value(i_50763), n3_50761)) - 1.0), num(n3_50761))); Value a2_50765 = element(l_50759, i_50763); Value b_50766 = element(l_50759, Jmod((i_50763 + 1.0), num(n3_50761))); Value q2_50767 = element(l_50759, Jmod((i_50763 + 2.0), num(n3_50761)));
(void)({ const Value t108693 = c2_50758; ({ const Value t108694[] = {({ Value t108696 = element(a2_50765, 0.0); add(t108696, Value((({ Value t108695 = element(b_50766, 0.0); (num(t108695) - num(element(p_50764, 0.0))); }) * t_50762))); }), ({ Value t108698 = element(a2_50765, 1.0); add(t108698, Value((({ Value t108697 = element(b_50766, 1.0); (num(t108697) - num(element(p_50764, 1.0))); }) * t_50762))); }), Value(({ Value t108700 = element(b_50766, 0.0); (num(t108700) - (({ Value t108699 = element(q2_50767, 0.0); (num(t108699) - num(element(a2_50765, 0.0))); }) * t_50762)); })), Value(({ Value t108702 = element(b_50766, 1.0); (num(t108702) - (({ Value t108701 = element(q2_50767, 1.0); (num(t108701) - num(element(a2_50765, 1.0))); }) * t_50762)); })), element(b_50766, 0.0), element(b_50766, 1.0)}; invoke(t108693, NM(340), SITE(72539), t108694, uint32_t(6)); }); });
}
} }
(void)({ const Value t108703 = c2_50758; invoke(t108703, NM(146), SITE(72540), nullptr, uint32_t(0)); });
return undefined;
}
// ground 26372
Value w7726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50915 = c[0]; Value z_50916 = c[1]; Value side7_50917 = c[2]; 
return (less(side7_50917, Value(0.0), 0) ? ({ const Value t108959 = get(self, NM(63), SITE(72697)); ({ const Value t108960[] = {X_50915, z_50916}; invoke(t108959, NM(6), SITE(72698), t108960, uint32_t(2)); }); }) : ({ Value t108961 = get(self, NM(30), SITE(72699)); Value t108962 = get(self, NM(63), SITE(72700)); f708(t108961, t108962, X_50915, z_50916, get(self, NM(299), SITE(72701))); }));
}
// keep 26996
static Sleeper g7823(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_51263 = c[0]; Value k_51264 = c[1]; 
Value p_51265 = get(self, NM(584), SITE(73362));
{ for (; ; ) {
{
if (truthy(get(self, NM(2701), SITE(73363)))) {
{
(void)({ const double t109786 = (-num(get(p_51265, NM(64), SITE(73364)))); set(k_51264, NM(96), Value(t109786), SITE(73365)); t109786; });
(void)({ const Value t109788 = ({ const Value t109787 = TX(781); set(k_51264, NM(438), t109787, SITE(73366)); t109787; }); set(k_51264, NM(95), t109788, SITE(73367)); t109788; });
(void)(co_await Each{({ const Value t109789 = S37_51263; ({ const Value t109790[] = {Value(function(w7824, "", 0, {self}, 2)), Value(60.0)}; invoke(t109789, NM(917), SITE(73368), t109790, uint32_t(2)); }); })});
(void)({ const double t109791 = 0.0; set(k_51264, NM(438), Value(t109791), SITE(73369)); t109791; });
(void)(co_await Each{({ const Value t109792 = k_51264; ({ const Value t109793[] = {TX(917), Value(2.4)}; invoke(t109792, NM(904), SITE(73370), t109793, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109794 = k_51264; ({ const Value t109795[] = {TX(726), Value(8.0), made(SHAPE(98), {TX(49)})}; invoke(t109794, NM(904), SITE(73371), t109795, uint32_t(3)); }); })});
continue;
}
}
Value a2_51266 = element(get(self, NM(529), SITE(73372)), 0.0);
if (truthy(({ const Value t109801 = ({ const Value t109799 = ({ const Value t109796 = a2_51266; !truthy(t109796) ? t109796 : get(a2_51266, NM(410), SITE(73373)); }); !truthy(t109799) ? t109799 : Value(less(({ const Value t109797[] = {Value(({ Value t109798 = get(a2_51266, NM(0), SITE(73374)); (num(t109798) - num(get(p_51265, NM(843), SITE(73375)))); }))}; call(G.abs5_905, undefined, t109797, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t109801) ? t109801 : Value(({ Value t109800 = get(a2_51266, NM(93), SITE(73376)); equal(t109800, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t109802 = (-num(get(p_51265, NM(64), SITE(73377)))); set(k_51264, NM(96), Value(t109802), SITE(73378)); t109802; });
(void)(co_await Each{({ const Value t109803 = k_51264; ({ const Value t109804[] = {(truthy(get(self, NM(2700), SITE(73380))) ? ({ const Value t109805 = S37_51263; ({ const Value t109806[] = {TX(173), TX(48)}; invoke(t109805, NM(901), SITE(73379), t109806, uint32_t(2)); }); }) : TX(50)), ({ const Value t109807 = S37_51263; ({ const Value t109808[] = {Value(0.8), Value(1.8)}; invoke(t109807, NM(97), SITE(73381), t109808, uint32_t(2)); }); })}; invoke(t109803, NM(904), SITE(73382), t109804, uint32_t(2)); }); })});
if (truthy(({ const bool t109811 = !truthy(get(self, NM(2700), SITE(73383))); !t109811 ? Value(t109811) : ({ const Value t109809 = S37_51263; ({ const Value t109810[] = {Value(0.5)}; invoke(t109809, NM(584), SITE(73384), t109810, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t109812 = k_51264; ({ const Value t109813[] = {TX(950), Value(1.0)}; invoke(t109812, NM(904), SITE(73385), t109813, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_51267 = Value(function(w7825, "busy3", 0, {self}, 2)); Value r_51268 = ({ const Value t109814 = S37_51263; invoke(t109814, NM(108), SITE(73386), nullptr, uint32_t(0)); });
if (less(r_51268, Value(0.22), 0)) {
{
(void)({ const Value t109815 = get(p_51265, NM(64), SITE(73387)); set(k_51264, NM(96), t109815, SITE(73388)); t109815; });
(void)(co_await Each{({ const Value t109816 = k_51264; ({ const Value t109817[] = {TX(460), ({ const Value t109818 = S37_51263; ({ const Value t109819[] = {Value(1.0), Value(3.0)}; invoke(t109818, NM(97), SITE(73389), t109819, uint32_t(2)); }); })}; invoke(t109816, NM(904), SITE(73390), t109817, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109820 = k_51264; ({ const Value t109821[] = {TX(173), ({ const Value t109822 = S37_51263; ({ const Value t109823[] = {Value(1.0), Value(4.0)}; invoke(t109822, NM(97), SITE(73391), t109823, uint32_t(2)); }); }), made(SHAPE(177), {get(p_51265, NM(64), SITE(73392))})}; invoke(t109820, NM(904), SITE(73393), t109821, uint32_t(3)); }); })});
(void)({ const double t109824 = (-num(get(p_51265, NM(64), SITE(73394)))); set(k_51264, NM(96), Value(t109824), SITE(73395)); t109824; });
}
} else {
if (less(r_51268, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t109825 = k_51264; ({ const Value t109826[] = {TX(1208), Value(3.4)}; invoke(t109825, NM(904), SITE(73396), t109826, uint32_t(2)); }); })});
}
} else {
{
Value T4_51269 = ({ Value t109829 = get(S37_51263, NM(104), SITE(73397)); add(t109829, ({ const Value t109827 = S37_51263; ({ const Value t109828[] = {Value(3.0), Value(9.0)}; invoke(t109827, NM(97), SITE(73398), t109828, uint32_t(2)); }); })); }); Value o_51270 = ({ const Value t109830 = S37_51263; ({ const Value t109831[] = {TX(50), TX(932), TX(49), TX(683), TX(173), TX(50), TX(753), TX(916)}; invoke(t109830, NM(901), SITE(73399), t109831, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t109832 = k_51264; ({ const Value t109833[] = {o_51270, Value(function(w7826, "", 0, {busy3_51267, S37_51263, T4_51269}, 2)), made(SHAPE(98), {(equal(o_51270, TX(49)) ? TX(49) : (equal(o_51270, TX(916)) ? TX(684) : (equal(o_51270, TX(683)) ? TX(772) : ({ 0.0; undefined; }))))})}; invoke(t109832, NM(904), SITE(73400), t109833, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w7823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lookOf3 28107
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     Value world_51556 = c[0]; Value i_51557 = c[1]; 
return ({ const Value t110978 = ({ const Value t110977 = ({ Value t110972; t110972 = ({ const Value t110973 = get(world_51556, NM(63), SITE(74445)); const Value t110974 = get(t110973, NM(2335), SITE(74446)); if (t110974.none()) goto L110971; ({ const Value t110975[] = {world_51556, i_51557}; call(t110974, t110973, t110975, uint32_t(2)); }); }); L110971: t110972; }); truthy(t110977) ? t110977 : ({ Value t110976 = G.LOOK4_950; element(t110976, get(get(world_51556, NM(63), SITE(74447)), NM(1), SITE(74448))); }); }); truthy(t110978) ? t110978 : get(G.LOOK4_950, NM(516), SITE(74449)); });
}
// function 29820
Value w7943(const Call& c) { (void)c;   const Value S37_51701 = c.fn->held_()[0]; const Value who4_51702 = c.fn->held_()[1]; const Value from3_51704 = c.fn->held_()[2]; const Value gap3_51705 = c.fn->held_()[3];  Value __51706 = c[0]; Value i_51707 = c[1]; 
Value a2_51708 = ({ const Value t111584 = S37_51701; ({ const Value t111585[] = {(truthy(({ const Value t111589 = global(NM(136), SITE(74889)); ({ const Value t111590[] = {who4_51702}; invoke(t111589, NM(1446), SITE(74890), t111590, uint32_t(1)); }); })) ? ({ const Value t111586 = S37_51701; ({ const Value t111587[] = {who4_51702}; invoke(t111586, NM(901), SITE(74888), t111587, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_51702)), TX(98)) ? ({ const Value t111588[] = {S37_51701, i_51707}; call(who4_51702, undefined, t111588, uint32_t(2)); }) : who4_51702)), from3_51704}; invoke(t111584, NM(902), SITE(74891), t111585, uint32_t(2)); }); });
(void)({ const Value t111591 = a2_51708; const Value t111593 = get(t111591, NM(0), SITE(74892)); const double t111594 = (num(t111593) - ((num(get(a2_51708, NM(96), SITE(74893))) * num(i_51707)) * num(gap3_51705))); set(t111591, NM(0), Value(t111594), SITE(74894)); t111594; });
return a2_51708;
}
// ride2 29825
Value w7944(const Call& c) { (void)c;     Value S37_51709 = c[0]; Value kind3_51710 = c[1]; Value car3_51711 = c[2]; Value t111595 = c[3]; if (t111595.undef()) t111595 = Value(object()); Value o_51712 = t111595; 
Value p_51713 = ({ const Value t111596 = S37_51709; ({ const Value t111597[] = {kind3_51710, get(car3_51711, NM(0), SITE(74895)), Value((num(get(car3_51711, NM(88), SITE(74896))) - 0.1)), o_51712}; invoke(t111596, NM(909), SITE(74897), t111597, uint32_t(4)); }); });
(void)({ const Value t111598 = S37_51709; ({ const Value t111599[] = {({ const Value t111600 = Value(function(w7945, "", 0, {car3_51711, S37_51709, p_51713, o_51712}, 0)); call(t111600, undefined, nullptr, uint32_t(0)); })}; invoke(t111598, NM(291), SITE(74898), t111599, uint32_t(1)); }); });
return p_51713;
}
// snack 32309
Value w7967(const Call& c) { Globals& G = *now_; (void)c;     Value S37_51763 = c[0]; 
Value L3_51764 = get(get(S37_51763, NM(921), SITE(75037)), NM(63), SITE(75038)); Value l_51765 = ({ Arr* t111778 = array(1); spread(t111778, G.FOOD_992); Value{t111778}; });
if (less(get(get(S37_51763, NM(921), SITE(75039)), NM(84), SITE(75040)), Value(10.0), 0)) {
(void)({ const Value t111779 = l_51765; ({ const Value t111780[] = {Value(4.0), Value(1.0)}; invoke(t111779, NM(292), SITE(75041), t111780, uint32_t(2)); }); });
}
if ((equal(L3_51764, TX(12)) || equal(L3_51764, TX(19)))) {
(void)({ const Value t111781 = l_51765; ({ const Value t111782[] = {listed({TX(674), TX(666)}), listed({TX(693), TX(665)})}; invoke(t111781, NM(5), SITE(75042), t111782, uint32_t(2)); }); });
}
if (equal(L3_51764, TX(60))) {
(void)({ const Value t111783 = l_51765; ({ const Value t111784[] = {listed({TX(823), TX(666)}), listed({TX(681), TX(666)}), listed({TX(831), TX(666)})}; invoke(t111783, NM(5), SITE(75043), t111784, uint32_t(3)); }); });
}
if (equal(L3_51764, TX(644))) {
(void)({ const Value t111785 = l_51765; ({ const Value t111786[] = {listed({TX(823), TX(666)}), listed({TX(537), TX(946)}), listed({TX(831), TX(666)})}; invoke(t111785, NM(5), SITE(75044), t111786, uint32_t(3)); }); });
}
if (equal(L3_51764, TX(41))) {
(void)({ const Value t111787 = l_51765; ({ const Value t111788[] = {listed({TX(681), TX(666)}), listed({TX(831), TX(666)})}; invoke(t111787, NM(5), SITE(75045), t111788, uint32_t(2)); }); });
}
if (equal(L3_51764, TX(10))) {
(void)({ const Value t111789 = l_51765; ({ const Value t111790[] = {listed({TX(537), TX(946)}), listed({TX(831), TX(666)})}; invoke(t111789, NM(5), SITE(75046), t111790, uint32_t(2)); }); });
}
return ({ const Value t111791 = S37_51763; ({ const Value t111792[] = {l_51765}; invoke(t111791, NM(901), SITE(75047), t111792, uint32_t(1)); }); });
}
// function 33284
Value w8032(const Call& c) { (void)c;   const Value S37_51937 = c.fn->held_()[0]; const bool walks_51940 = truthy(c.fn->held_()[1]); const Value to_51947 = c.fn->held_()[2];  Value b_51957 = c[0]; Value i_51958 = c[1]; 
return ({ const Value t113239 = Value(function(w8033, "", 0, {S37_51937, i_51958, b_51957, Value(walks_51940), to_51947}, 0)); call(t113239, undefined, nullptr, uint32_t(0)); });
}
// mower 35735
Value w8299(const Call& c) { Globals& G = *now_; (void)c;     Value K_53105 = c[0]; Value a2_53106 = c[1]; Value x_53107 = c[2]; Value y_53108 = c[3]; Value m3_53109 = c[4]; Value t_53110 = c[5]; Value line8_53111 = c[6]; 
Value P14_53112 = ({ const Value t116180[] = {K_53105, a2_53106, x_53107, y_53108, m3_53109, line8_53111}; call(G.pen2_1046, undefined, t116180, uint32_t(6)); });
(void)({ const Value t116181 = P14_53112; ({ const Value t116182[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t116183[] = {TX(820)}; call(t_53110, undefined, t116183, uint32_t(1)); })}; invoke(t116181, NM(212), SITE(78347), t116182, uint32_t(5)); }); });
(void)({ const Value t116184[] = {P14_53112, t_53110, Value((-0.26)), Value(0.11)}; call(G.wheel2_1047, undefined, t116184, uint32_t(4)); });
(void)({ const Value t116185[] = {P14_53112, t_53110, Value(0.26), Value(0.11)}; call(G.wheel2_1047, undefined, t116185, uint32_t(4)); });
(void)({ const Value t116186 = P14_53112; ({ const Value t116187[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t116188[] = {TX(71)}; call(t_53110, undefined, t116188, uint32_t(1)); }), Value(0.035)}; invoke(t116186, NM(204), SITE(78348), t116187, uint32_t(3)); }); });
return undefined;
}
// function 38894
Value w8420(const Call& c) { (void)c;     Value q2_53721 = c[0]; 
return ({ const Value t117717 = q2_53721; ({ const Value t117718[] = {TX(1378)}; invoke(t117717, NM(45), SITE(79469), t117718, uint32_t(1)); }); });
}
// nums 38895
Value w8422(const Call& c) { (void)c;     Value t_53723 = c[0]; 
return ({ const Value t117723 = ({ const Value t117722 = ({ const Value t117720 = t_53723; ({ const Value t117721[] = {regex(TX(1389), "g")}; invoke(t117720, NM(1027), SITE(79471), t117721, uint32_t(1)); }); }); truthy(t117722) ? t117722 : Value(array()); }); ({ const Value t117724[] = {Value(function(w8423, "", 1, {}, 2))}; invoke(t117723, NM(41), SITE(79472), t117724, uint32_t(1)); }); });
}
// silencer 43294
Value w8535(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1360;
}
// sign 47667
Value w8908(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56177 = c[0]; Value X_56178 = c[1]; 
const Value t123301 = K_56177; needObject(t123301); Value c2_56179 = get(t123301, NM(110), SITE(83270)); Value css11_56180 = get(t123301, NM(198), SITE(83271)); Value PX_56181 = get(t123301, NM(268), SITE(83272)); Value PY_56182 = get(t123301, NM(269), SITE(83273)); Value world_56183 = get(t123301, NM(101), SITE(83274)); Value f3_56184 = get(t123301, NM(166), SITE(83275)); Value dz_56185 = get(t123301, NM(257), SITE(83276)); Value L3_56186 = get(t123301, NM(154), SITE(83277)); Value WHITE30_56187 = get(t123301, NM(1005), SITE(83278)); Value BLACK22_56188 = get(t123301, NM(1006), SITE(83279)); double z_56189 = 26.6; double m3_56190 = (num(f3_56184) / num(add(Value(z_56189), dz_56185))); Value x_56191 = ({ const Value t123302[] = {X_56178, Value(z_56189)}; call(PX_56181, undefined, t123302, uint32_t(2)); }); Value y_56192 = ({ const Value t123303[] = {({ const Value t123304 = world_56183; ({ const Value t123305[] = {X_56178}; invoke(t123304, NM(344), SITE(83280), t123305, uint32_t(1)); }); }), Value(z_56189)}; call(PY_56182, undefined, t123303, uint32_t(2)); });
if ((less(x_56191, Value((num(get(get(K_56177, NM(212), SITE(83281)), NM(0), SITE(83282))) - 30.0)), 0) || less(x_56191, add(get(K_56177, NM(272), SITE(83283)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t123307 = ({ const Value t123306[] = {get(K_56177, NM(204), SITE(83284)), Value(0.9)}; call(css11_56180, undefined, t123306, uint32_t(2)); }); set(c2_56179, NM(140), t123307, SITE(83285)); t123307; });
(void)({ const double t123308 = 1.5; set(c2_56179, NM(144), Value(t123308), SITE(83286)); t123308; });
(void)({ const Value t123309 = c2_56179; invoke(t123309, NM(141), SITE(83287), nullptr, uint32_t(0)); });
(void)({ const Value t123310 = c2_56179; ({ const Value t123311[] = {x_56191, y_56192}; invoke(t123310, NM(148), SITE(83288), t123311, uint32_t(2)); }); });
(void)({ const Value t123312 = c2_56179; ({ const Value t123313[] = {x_56191, Value((num(y_56192) - (1.3 * m3_56190)))}; invoke(t123312, NM(147), SITE(83289), t123313, uint32_t(2)); }); });
(void)({ const Value t123314 = c2_56179; invoke(t123314, NM(145), SITE(83290), nullptr, uint32_t(0)); });
double r_56193 = (0.62 * m3_56190); double Y_56194 = (num(y_56192) - (1.75 * m3_56190)); double lum2_56195 = (0.45 + (0.55 * ({ Value t123315 = get(L3_56186, NM(231), SITE(83291)); Jmax(num(t123315), (truthy(get(K_56177, NM(226), SITE(83292))) ? 0.7 : 0.0)); })));
(void)({ const Value t123316 = TX(72); set(c2_56179, NM(138), t123316, SITE(83293)); t123316; });
(void)({ const Value t123317 = c2_56179; invoke(t123317, NM(141), SITE(83294), nullptr, uint32_t(0)); });
{ double i_56196 = 0.0;
for (; (i_56196 < 3.0); (i_56196 = (i_56196 + 1.0))) {
{
double a2_56197 = (((-M_PI) / 2.0) + (({ double t123319 = i_56196; (t123319 * G.TAU26_1320); }) / 3.0));
(void)({ const Value t123320 = c2_56179; const Value t123321 = element(t123320, (truthy(i_56196) ? TX(89) : TX(90))); ({ const Value t123322[] = {add(x_56191, Value((std::cos(a2_56197) * r_56193))), Value((Y_56194 + (std::sin(a2_56197) * r_56193)))}; call(t123321, t123320, t123322, uint32_t(2)); }); });
}
} }
(void)({ const Value t123323 = c2_56179; invoke(t123323, NM(146), SITE(83295), nullptr, uint32_t(0)); });
(void)({ const Value t123325 = ({ const Value t123324[] = {listed({Value((238.0 * lum2_56195)), Value((238.0 * lum2_56195)), Value((232.0 * lum2_56195))})}; call(css11_56180, undefined, t123324, uint32_t(1)); }); set(c2_56179, NM(49), t123325, SITE(83296)); t123325; });
(void)({ const Value t123326 = c2_56179; invoke(t123326, NM(143), SITE(83297), nullptr, uint32_t(0)); });
(void)({ const Value t123328 = ({ const Value t123327[] = {listed({Value((206.0 * lum2_56195)), Value((44.0 * lum2_56195)), Value((38.0 * lum2_56195))})}; call(css11_56180, undefined, t123327, uint32_t(1)); }); set(c2_56179, NM(140), t123328, SITE(83298)); t123328; });
(void)({ const double t123329 = (0.15 * m3_56190); set(c2_56179, NM(144), Value(t123329), SITE(83299)); t123329; });
(void)({ const Value t123330 = c2_56179; invoke(t123330, NM(145), SITE(83300), nullptr, uint32_t(0)); });
(void)({ const Value t123332 = ({ const Value t123331[] = {BLACK22_56188, Value(0.9)}; call(css11_56180, undefined, t123331, uint32_t(2)); }); set(c2_56179, NM(140), t123332, SITE(83301)); t123332; });
(void)({ const double t123333 = Jmax(1.0, (0.07 * m3_56190)); set(c2_56179, NM(144), Value(t123333), SITE(83302)); t123333; });
(void)({ const Value t123334 = c2_56179; invoke(t123334, NM(141), SITE(83303), nullptr, uint32_t(0)); });
for (Walk t123335(listed({Value(0.02), Value(0.2)})); t123335.next();) { Value e_56198 = t123335.now();
{
(void)({ const Value t123336 = c2_56179; ({ const Value t123337[] = {Value((num(x_56191) - (r_56193 * 0.42))), Value((Y_56194 + (r_56193 * num(e_56198))))}; invoke(t123336, NM(148), SITE(83304), t123337, uint32_t(2)); }); });
(void)({ const Value t123338 = c2_56179; ({ const Value t123339[] = {Value((num(x_56191) - (r_56193 * 0.2))), Value((Y_56194 + (r_56193 * (num(e_56198) - 0.14)))), x_56191, Value((Y_56194 + (r_56193 * num(e_56198))))}; invoke(t123338, NM(329), SITE(83305), t123339, uint32_t(4)); }); });
(void)({ const Value t123340 = c2_56179; ({ const Value t123341[] = {add(x_56191, Value((r_56193 * 0.2))), Value((Y_56194 + (r_56193 * num(add(e_56198, Value(0.14)))))), add(x_56191, Value((r_56193 * 0.42))), Value((Y_56194 + (r_56193 * num(e_56198))))}; invoke(t123340, NM(329), SITE(83306), t123341, uint32_t(4)); }); });
}
}
(void)({ const Value t123342 = c2_56179; invoke(t123342, NM(145), SITE(83307), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 48071
Value w8931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56613 = c[0]; Value k_56614 = c[1]; 
(void)({ const Value t123966 = x_56613; set(self, NM(0), t123966, SITE(83810)); t123966; });
(void)({ const Value t123967 = k_56614; set(self, NM(117), t123967, SITE(83811)); t123967; });
(void)({ const bool t123968 = less(k_56614, Value(74.0), 1); set(self, NM(813), Value(t123968), SITE(83812)); t123968; });
return self;
}
// function 48137
Value w8941(const Call& c) { (void)c;   const Value x_56655 = c.fn->held_()[0];  Value p_56656 = c[0]; Value i_56657 = c[1]; 
return (truthy(i_56657) ? ({ const Value t124049 = x_56655; ({ const Value t124050[] = {element(p_56656, 0.0), element(p_56656, 1.0)}; invoke(t124049, NM(147), SITE(83874), t124050, uint32_t(2)); }); }) : ({ const Value t124051 = x_56655; ({ const Value t124052[] = {element(p_56656, 0.0), element(p_56656, 1.0)}; invoke(t124051, NM(148), SITE(83875), t124052, uint32_t(2)); }); }));
}
// height 51525
Value w9194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57666 = c[0]; Value z_57667 = c[1]; Value k_57668 = c[2]; 
Value w_57669 = get(self, NM(30), SITE(85283)); Value B0_57670 = ({ const Value t126324 = w_57669; ({ const Value t126325[] = {X_57666}; invoke(t126324, NM(379), SITE(85284), t126325, uint32_t(1)); }); }); Value dp_57671 = ({ const Value t126330 = ({ const Value t126326 = get(get(w_57669, NM(63), SITE(85285)), NM(109), SITE(85286)); !truthy(t126326) ? t126326 : Value(less(element(B0_57670, 2.0), Value(0.0), 1)); }); !truthy(t126330) ? t126330 : Value(({ bool t126329 = !!truthy(get(({ Value t126327 = get(self, NM(351), SITE(85287)); element(t126327, element(B0_57670, 0.0)); }), NM(109), SITE(85288))); !(t126329 == !!truthy(get(({ Value t126328 = get(self, NM(351), SITE(85289)); element(t126328, element(B0_57670, 1.0)); }), NM(109), SITE(85290)))); })); }); const Value t126339 = listOf((truthy(({ const Value t126338 = ({ const Value t126334 = get(get(w_57669, NM(63), SITE(85294)), NM(109), SITE(85295)); !truthy(t126334) ? t126334 : Value(less(z_57667, Value(1500.0), 1)); }); !truthy(t126338) ? t126338 : get(({ Value t126337 = get(self, NM(351), SITE(85296)); element(t126337, get(({ const Value t126335 = w_57669; ({ const Value t126336[] = {X_57666}; invoke(t126335, NM(66), SITE(85297), t126336, uint32_t(1)); }); }), NM(68), SITE(85298))); }), NM(109), SITE(85299)); })) ? ({ const Value t126331 = self; ({ const Value t126332[] = {X_57666}; invoke(t126331, NM(960), SITE(85291), t126332, uint32_t(1)); }); }) : (truthy(dp_57671) ? (truthy(get(({ Value t126333 = get(self, NM(351), SITE(85292)); element(t126333, element(B0_57670, 0.0)); }), NM(109), SITE(85293))) ? listed({element(B0_57670, 1.0), element(B0_57670, 1.0), Value(0.0)}) : listed({element(B0_57670, 0.0), element(B0_57670, 0.0), Value(0.0)})) : B0_57670))); Value a2_57672 = element(t126339, 0.0); Value b_57673 = element(t126339, 1.0); Value t_57674 = element(t126339, 2.0); double r_57675 = Jmin((num(z_57667) * 0.5), 2600.0); Value base9_57676 = (less(z_57667, Value(100.0), 0) ? ({ const Value t126340 = w_57669; ({ const Value t126341[] = {X_57666}; invoke(t126340, NM(344), SITE(85300), t126341, uint32_t(1)); }); }) : Value((num(({ Value t126349 = ({ Value t126346 = ({ const Value t126342 = w_57669; ({ const Value t126343[] = {Value((num(X_57666) - r_57675))}; invoke(t126342, NM(344), SITE(85301), t126343, uint32_t(1)); }); }); add(t126346, ({ const Value t126344 = w_57669; ({ const Value t126345[] = {add(X_57666, Value(r_57675))}; invoke(t126344, NM(344), SITE(85302), t126345, uint32_t(1)); }); })); }); add(t126349, Value((2.0 * num(({ const Value t126347 = w_57669; ({ const Value t126348[] = {X_57666}; invoke(t126347, NM(344), SITE(85303), t126348, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_57677 = ({ const Value t126350 = self; ({ const Value t126351[] = {a2_57672, X_57666, z_57667, base9_57676, k_57668}; invoke(t126350, NM(833), SITE(85304), t126351, uint32_t(5)); }); });
if (less(t_57674, Value(0.002), 1)) {
(void)(h4_57677 = ({ const Value t126352[] = {h4_57677, ({ const Value t126353 = self; ({ const Value t126354[] = {b_57673, X_57666, z_57667, base9_57676, k_57668}; invoke(t126353, NM(833), SITE(85305), t126354, uint32_t(5)); }); }), t_57674}; call(G.mix_26, undefined, t126352, uint32_t(3)); }));
}
Value A3_57678 = element(get(self, NM(351), SITE(85306)), a2_57672); Value B12_57679 = element(get(self, NM(351), SITE(85307)), b_57673); Value sea_57680 = ({ double t126355 = (truthy(get(A3_57678, NM(439), SITE(85308))) ? (1.0 - num(t_57674)) : 0.0); add(Value(t126355), (truthy(get(B12_57679, NM(439), SITE(85309))) ? t_57674 : Value(0.0))); });
double water5_57681 = 0.0;
Value rv_57682 = ({ const Value t126356 = get(A3_57678, NM(400), SITE(85310)); truthy(t126356) ? t126356 : get(B12_57679, NM(400), SITE(85311)); });
if ((less(z_57667, Value(2600.0), 0) && !truthy(get(get(w_57669, NM(63), SITE(85312)), NM(829), SITE(85313))))) {
{
Value road6_57683 = ({ const Value t126357 = w_57669; ({ const Value t126358[] = {X_57666}; invoke(t126357, NM(344), SITE(85314), t126358, uint32_t(1)); }); }); Value high4_57684 = (truthy(rv_57682) ? ({ const Value t126359[] = {Value((num(road6_57683) - num(({ const Value t126360 = get(rv_57682, NM(401), SITE(85315)); truthy(t126360) ? t126360 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_28, undefined, t126359, uint32_t(3)); }) : Value(1.0)); double tw_57685 = (num(({ const Value t126361[] = {({ double t126362 = (truthy(get(A3_57678, NM(79), SITE(85316))) ? (1.0 - num(t_57674)) : 0.0); add(Value(t126362), (truthy(get(B12_57679, NM(79), SITE(85317))) ? t_57674 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t126361, uint32_t(3)); })) * num(high4_57684));
if (((tw_57685 > 0.0) && ({ Value t126363 = h4_57677; less(t126363, Value((num(road6_57683) - 2.0)), 0); }))) {
(void)(h4_57677 = Value(({ Value t126366 = h4_57677; Jmax(num(t126366), num(({ const Value t126364[] = {h4_57677, Value(({ double t126365 = (num(road6_57683) - 2.0); (t126365 - (num(z_57667) * 0.035)); })), Value(tw_57685)}; call(G.mix_26, undefined, t126364, uint32_t(3)); }))); })));
}
if (truthy(({ const Value t126371 = ({ const Value t126370 = ({ const Value t126369 = ({ const Value t126368 = ({ const Value t126367 = rv_57682; !truthy(t126367) ? t126367 : Value(less(high4_57684, Value(0.0), 1)); }); !truthy(t126368) ? t126368 : Value(!truthy(get(A3_57678, NM(396), SITE(85318)))); }); !truthy(t126369) ? t126369 : Value(!truthy(get(B12_57679, NM(396), SITE(85319)))); }); !truthy(t126370) ? t126370 : Value(!truthy(get(A3_57678, NM(2839), SITE(85320)))); }); !truthy(t126371) ? t126371 : Value(!truthy(get(B12_57679, NM(2839), SITE(85321)))); }))) {
(void)(h4_57677 = Value(({ Value t126373 = h4_57677; Jmax(num(t126373), num(({ const Value t126372[] = {h4_57677, Value((num(road6_57683) - (Jmax(0.0, (num(z_57667) - 44.0)) * 0.4))), high4_57684}; call(G.mix_26, undefined, t126372, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_57682)) {
{
Value u_57686 = (truthy(get(A3_57678, NM(400), SITE(85323))) ? Value((truthy(get(B12_57679, NM(400), SITE(85322))) ? 1.0 : (1.0 - num(t_57674)))) : t_57674);
if (less(u_57686, Value(0.5), 0)) {
(void)(h4_57677 = ({ const Value t126374[] = {h4_57677, Value(({ Value t126377 = h4_57677; Jmax(num(t126377), ({ Value t126376 = add(get(rv_57682, NM(401), SITE(85324)), Value(3.0)); (num(t126376) - (9.0 * num(({ const Value t126375[] = {u_57686, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t126375, uint32_t(3)); })))); })); })), ({ const Value t126378[] = {u_57686, Value(0.1), Value(0.34)}; call(G.ease_28, undefined, t126378, uint32_t(3)); })}; call(G.mix_26, undefined, t126374, uint32_t(3)); }));
}
double up6_57687 = ({ Value t126381 = add(get(rv_57682, NM(401), SITE(85325)), Value(0.5)); (num(t126381) - num(({ const Value t126379 = w_57669; ({ const Value t126380[] = {X_57666}; invoke(t126379, NM(344), SITE(85326), t126380, uint32_t(1)); }); }))); });
if ((up6_57687 > 0.0)) {
(void)(h4_57677 = ({ const Value t126382[] = {h4_57677, Value(({ Value t126386 = h4_57677; Jmin(num(t126386), num(({ Value t126385 = add(({ const Value t126383 = w_57669; ({ const Value t126384[] = {X_57666}; invoke(t126383, NM(344), SITE(85327), t126384, uint32_t(1)); }); }), Value(2.0)); add(t126385, Value((num(z_57667) * 0.025))); }))); })), ({ const Value t126387[] = {Value(up6_57687), Value(0.0), Value(5.0)}; call(G.ease_28, undefined, t126387, uint32_t(3)); })}; call(G.mix_26, undefined, t126382, uint32_t(3)); }));
}
if (truthy(({ const Value t126388 = get(rv_57682, NM(401), SITE(85328)); !truthy(t126388) ? t126388 : Value((up6_57687 > (-7.0))); }))) {
(void)(h4_57677 = Value(({ Value t126395 = h4_57677; Jmax(num(t126395), num(({ const Value t126389[] = {h4_57677, Value(({ Value t126393 = add(get(rv_57682, NM(401), SITE(85329)), Value(0.8)); (num(t126393) - (1.6 * Jmax(0.0, ({ double t126392 = (((-up6_57687) - 0.5) - (num(z_57667) * 0.008)); (t126392 - (0.7 * num(({ const Value t126390[] = {get(w_57669, NM(86), SITE(85330)), Value(1710.0), Value(({ double t126391 = (num(X_57666) / 90.0); (t126391 + (num(z_57667) * 0.01)); }))}; call(G.noise_30, undefined, t126390, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t126394[] = {Value(up6_57687), Value(1.0), Value(6.0)}; call(G.ease_28, undefined, t126394, uint32_t(3)); }))))}; call(G.mix_26, undefined, t126389, uint32_t(3)); }))); })));
}
return listed({h4_57677, Value((((({ Value t126396 = h4_57677; less(t126396, get(rv_57682, NM(401), SITE(85331)), 0); }) && less(u_57686, Value(0.36), 1)) && (up6_57687 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_57680, Value(0.02), 1)) {
{
Value cliff_57688 = ({ double t126397 = (truthy(get(A3_57678, NM(2840), SITE(85332))) ? (1.0 - num(t_57674)) : 0.0); add(Value(t126397), (truthy(get(B12_57679, NM(2840), SITE(85333))) ? t_57674 : Value(0.0))); }); Value shore5_57689 = (truthy(({ const Value t126401 = get(A3_57678, NM(17), SITE(85335)); truthy(t126401) ? t126401 : get(B12_57679, NM(17), SITE(85336)); })) ? Value(120.0) : ({ const Value t126398[] = {Value((110.0 + (90.0 * num(({ const Value t126399[] = {get(w_57669, NM(86), SITE(85334)), Value(620.0), Value((num(X_57666) / 900.0))}; call(G.noise_30, undefined, t126399, uint32_t(3)); }))))), Value(46.0), ({ const Value t126400[] = {cliff_57688, Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t126400, uint32_t(3)); })}; call(G.mix_26, undefined, t126398, uint32_t(3)); }));
if (less(sea_57680, Value(0.5), 1)) {
(void)(water5_57681 = 1.0);
}
if (less(z_57667, Value((num(shore5_57689) - 20.0)), 1)) {
{
double cape2_57690 = ({ double t126404 = (num(({ const Value t126402[] = {get(w_57669, NM(86), SITE(85337)), add(k_57668, Value(200.0)), Value((num(X_57666) / ((num(z_57667) * 0.55) + 500.0)))}; call(G.noise_30, undefined, t126402, uint32_t(3)); })) - 0.28); (t126404 + (0.1 * num(({ const Value t126403[] = {get(w_57669, NM(86), SITE(85338)), add(k_57668, Value(240.0)), Value((num(X_57666) / ((num(z_57667) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t126403, uint32_t(3)); })))); }); double H6_57691 = ((cape2_57690 > 0.0) ? ({ double t126409 = ({ double t126408 = ((1.0 - std::exp(((-cape2_57690) * 2.6))) * num(({ const Value t126405[] = {Value((truthy(({ const Value t126406 = get(A3_57678, NM(17), SITE(85339)); truthy(t126406) ? t126406 : get(B12_57679, NM(17), SITE(85340)); })) ? (3.0 + (num(z_57667) * 0.0022)) : (22.0 + (num(z_57667) * 0.035)))), Value((60.0 + (num(z_57667) * 0.085))), ({ const Value t126407[] = {cliff_57688, Value(0.3), Value(0.7)}; call(G.ease_28, undefined, t126407, uint32_t(3)); })}; call(G.mix_26, undefined, t126405, uint32_t(3)); }))); (t126408 * (less(z_57667, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t126409 * (less(z_57667, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_57677 = ({ const Value t126410[] = {h4_57677, Value(H6_57691), Value(({ Value t126413 = ({ const Value t126411[] = {sea_57680, Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t126411, uint32_t(3)); }); (num(t126413) * num(({ const Value t126412[] = {Value((num(z_57667) - num(shore5_57689))), Value((-20.0)), Value(6.0)}; call(G.ease_28, undefined, t126412, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t126410, uint32_t(3)); }));
}
}
if (truthy(({ const bool t126415 = less(z_57667, Value(200.0), 0); !t126415 ? Value(t126415) : ({ const Value t126414 = get(A3_57678, NM(17), SITE(85341)); truthy(t126414) ? t126414 : get(B12_57679, NM(17), SITE(85342)); }); }))) {
{
double D9_57692 = ({ Value t126419 = ({ const Value t126416 = self; ({ const Value t126417[] = {X_57666}; invoke(t126416, NM(17), SITE(85343), t126417, uint32_t(1)); }); }); (num(t126419) * num(({ const Value t126418[] = {sea_57680, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t126418, uint32_t(3)); }))); });
if (less(z_57667, Value(120.0), 1)) {
{
(void)(h4_57677 = ({ const Value t126420[] = {h4_57677, ({ Value t126423 = ({ const Value t126421 = get(A3_57678, NM(17), SITE(85344)); truthy(t126421) ? t126421 : get(B12_57679, NM(17), SITE(85345)); }); add(t126423, Value((0.25 * num(({ const Value t126422[] = {get(w_57669, NM(86), SITE(85346)), Value(626.0), Value((num(X_57666) / 160.0))}; call(G.noise_30, undefined, t126422, uint32_t(3)); }))))); }), Value(D9_57692)}; call(G.mix_26, undefined, t126420, uint32_t(3)); }));
if ((D9_57692 > 0.3)) {
(void)(water5_57681 = 0.0);
}
}
} else {
(void)(h4_57677 = ({ const Value t126424[] = {h4_57677, Value(({ Value t126428 = h4_57677; Jmin(num(t126428), num(({ Value t126427 = ({ const Value t126425[] = {Value(Jmax(2.4, (num(base9_57676) - 3.3))), Value(2.6), Value(D9_57692)}; call(G.mix_26, undefined, t126425, uint32_t(3)); }); add(t126427, Value((0.5 * num(({ const Value t126426[] = {get(w_57669, NM(86), SITE(85347)), Value(627.0), add(Value((num(X_57666) / 60.0)), k_57668)}; call(G.noise_30, undefined, t126426, uint32_t(3)); }))))); }))); })), Value(({ Value t126431 = ({ const Value t126429[] = {sea_57680, Value(0.7), Value(1.0)}; call(G.ease_28, undefined, t126429, uint32_t(3)); }); (num(t126431) * num(({ const Value t126430[] = {z_57667, Value(56.0), Value(90.0)}; call(G.ease_28, undefined, t126430, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t126424, uint32_t(3)); }));
}
}
}
if ((less(h4_57677, Value(0.0), 0) && less(z_57667, Value((num(shore5_57689) - 20.0)), 1))) {
(void)(water5_57681 = 1.0);
}
}
} else {
(void)(h4_57677 = ({ const Value t126432 = get(self, NM(309), SITE(85348)); ({ const Value t126433[] = {X_57666, z_57667, Value(Jmax(num(h4_57677), 1.0))}; invoke(t126432, NM(342), SITE(85349), t126433, uint32_t(3)); }); }));
}
return listed({Value(({ Value t126438 = ({ const Value t126434 = self; ({ const Value t126435[] = {X_57666, z_57667, h4_57677}; invoke(t126434, NM(318), SITE(85350), t126435, uint32_t(3)); }); }); (num(t126438) - num(({ const Value t126436 = self; ({ const Value t126437[] = {X_57666, z_57667}; invoke(t126436, NM(278), SITE(85351), t126437, uint32_t(2)); }); }))); })), Value(water5_57681)});
}
// function 51842
Value w9230(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57911 = c[0]; 
return ({ const Value t126768[] = {s2_57911, Value(0.5)}; call(G.branches_1568, undefined, t126768, uint32_t(2)); });
}
// z 57195
double f9352(double u_58708) { 
return (96.0 + (280.0 * u_58708));
}
// function 57902
Value w9434(const Call& c) { Globals& G = *now_; (void)c;     Value e_59028 = c[0]; 
return ({ const Value t129563 = ({ const Value t129562[] = {e_59028}; call(G.open3_1681, undefined, t129562, uint32_t(1)); }); !truthy(t129563) ? t129563 : Value(less(get(get(e_59028, NM(102), SITE(87260)), NM(344), SITE(87261)), Value(1450.0), 1)); });
}
// lungolago 58062
Value w9459(const Call& c) { Globals& G = *now_; (void)c;     Value K_59127 = c[0]; Value q2_59128 = c[1]; Value T4_59129 = c[2]; 
Value P14_59130 = ({ const Value t129726[] = {K_59127, T4_59129}; call(G.Pk_1703, undefined, t129726, uint32_t(2)); });
(void)({ const Value t129727 = P14_59130; ({ const Value t129728[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t129727, NM(212), SITE(87362), t129728, uint32_t(5)); }); });
for (Walk t129729(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t129729.next();) { const Value t129730 = listOf(t129729.now()); Value a2_59131 = element(t129730, 0.0); Value h4_59132 = element(t129730, 1.0);
(void)({ const Value t129731[] = {P14_59130, a2_59131, Value(0.4), h4_59132, Value(double(i32(num(add(get(q2_59128, NM(92), SITE(87363)), a2_59131))) & i32(15.0)))}; call(G.palm_1614, undefined, t129731, uint32_t(5)); });
}
for (Walk t129732(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t129732.next();) { Value a2_59133 = t129732.now();
{
(void)({ const Value t129733 = P14_59130; ({ const Value t129734[] = {Value((num(a2_59133) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t129733, NM(212), SITE(87364), t129734, uint32_t(5)); }); });
(void)({ const Value t129735 = P14_59130; ({ const Value t129736[] = {a2_59133, Value(0.95), Value(1.35), TX(79), Value(double(i32(num(add(a2_59133, Value(9.0)))) | i32(0.0)))}; invoke(t129735, NM(229), SITE(87365), t129736, uint32_t(5)); }); });
if (less(get(K_59127, NM(248), SITE(87366)), Value(0.5), 0)) {
{ double e_59134 = 0.0;
for (; (e_59134 < 7.0); (e_59134 = (e_59134 + 1.0))) {
{
Value v_59135 = ({ const Value t129738[] = {Value(e_59134), add(a2_59133, Value(9.0)), Value(1.0)}; call(G.hash_29, undefined, t129738, uint32_t(3)); });
(void)({ const Value t129739 = P14_59130; ({ const Value t129740[] = {Value(({ double t129743 = (num(a2_59133) - (0.5 * (1.1 - num(v_59135)))); (t129743 + ({ Value t129742 = ({ const Value t129741[] = {Value(e_59134), add(a2_59133, Value(9.0))}; call(G.hash_29, undefined, t129741, uint32_t(2)); }); (num(t129742) * (1.1 - num(v_59135))); })); })), Value((1.25 + (0.8 * num(v_59135)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t129739, NM(215), SITE(87367), t129740, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t129744[] = {K_59127}; call(G.out4_1695, undefined, t129744, uint32_t(1)); }))) {
{
(void)({ const Value t129745[] = {K_59127, q2_59128, Value((-8.4)), made(SHAPE(1544), {TX(857), Value(1.0), TX(614)})}; call(G.one3_1698, undefined, t129745, uint32_t(4)); });
(void)({ const Value t129746[] = {K_59127, q2_59128, Value((-7.7)), made(SHAPE(3), {TX(857), Value((-1.0))}), Value(1.0)}; call(G.one3_1698, undefined, t129746, uint32_t(5)); });
(void)({ const Value t129747 = K_59127; ({ const Value t129748[] = {({ Obj* t129749 = object(2); copyInto(t129749, q2_59128); t129749->put(NM(64), add(get(q2_59128, NM(64), SITE(87368)), Value(3.0))); Value{t129749}; }), Value(10.0), Value(0.9), ({ const Value t129750 = K_59127; ({ const Value t129751[] = {add(get(q2_59128, NM(92), SITE(87369)), Value(5.0))}; invoke(t129750, NM(330), SITE(87370), t129751, uint32_t(1)); }); }), (less(({ const Value t129752 = T4_59129; ({ const Value t129753[] = {Value(3.0)}; invoke(t129752, NM(108), SITE(87371), t129753, uint32_t(1)); }); }), Value(0.4), 0) ? TX(503) : Value(0.0)), (less(({ const Value t129756 = T4_59129; ({ const Value t129757[] = {Value(4.0)}; invoke(t129756, NM(108), SITE(87374), t129757, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t129754 = K_59127; ({ const Value t129755[] = {add(get(q2_59128, NM(92), SITE(87372)), Value(6.0))}; invoke(t129754, NM(330), SITE(87373), t129755, uint32_t(1)); }); }) : Value(0.0))}; invoke(t129747, NM(1457), SITE(87375), t129748, uint32_t(6)); }); });
}
}
return undefined;
}
// hexed 58841
Value w9526(const Call& c) { (void)c;     Value h4_59424 = c[0]; 
return ({ const Value t130446 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t130447[] = {Value(function(w9527, "", 1, {h4_59424}, 2))}; invoke(t130446, NM(41), SITE(87791), t130447, uint32_t(1)); }); });
}
// ocotillo 59051
Value w9563(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t130719[] = {Value(5.0), G.ocotillo_1742}; call(G.set3_1736, undefined, t130719, uint32_t(2)); });
}
// ghosttown 59572
Value w9587(const Call& c) { Globals& G = *now_; (void)c;     Value K_59699 = c[0]; Value i_59700 = c[1]; Value T4_59701 = c[2]; 
const Value t131005 = T4_59701; needObject(t131005); Value r_59702 = get(t131005, NM(108), SITE(88085)); double n3_59703 = (6.0 + double(i32((num(({ const Value t131006[] = {Value(1.0)}; call(r_59702, undefined, t131006, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole4_59705 = ({ const Value t131007 = T4_59701; ({ const Value t131008[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t131007, NM(206), SITE(88086), t131008, uint32_t(1)); }); }); Value P14_59706 = ({ const Value t131009[] = {K_59699, get(T4_59701, NM(90), SITE(88087)), add(get(T4_59701, NM(33), SITE(88088)), Value(1.0)), get(T4_59701, NM(200), SITE(88089)), get(T4_59701, NM(204), SITE(88090))}; call(G.pen4_1731, undefined, t131009, uint32_t(5)); });
(void)({ const double t131010 = 0.9; set(get(K_59699, NM(110), SITE(88091)), NM(144), Value(t131010), SITE(88092)); t131010; });
double a2_59707 = ((-n3_59703) * 5.6);
{ double j_59709 = 0.0;
for (; (j_59709 < n3_59703); (j_59709 = (j_59709 + 1.0))) {
{
double w_59710 = (6.0 + (4.0 * num(({ const Value t131012[] = {Value((10.0 + j_59709))}; call(r_59702, undefined, t131012, uint32_t(1)); })))); double h4_59711 = (3.0 + (1.6 * num(({ const Value t131013[] = {Value((20.0 + j_59709))}; call(r_59702, undefined, t131013, uint32_t(1)); })))); double lean5_59712 = ((num(({ const Value t131014[] = {Value((30.0 + j_59709))}; call(r_59702, undefined, t131014, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_59713 = ({ const Value t131015[] = {Value((40.0 + j_59709))}; call(r_59702, undefined, t131015, uint32_t(1)); }); Value f3_59714 = f9588(({ const Value t131016[] = {Value((50.0 + j_59709))}; call(r_59702, undefined, t131016, uint32_t(1)); }), T4_59701);
if ((j_59709 == double(i32(n3_59703) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t131017 = P14_59706; ({ const Value t131018[] = {Value(a2_59707), Value(0.0), Value(7.0), Value(4.0), f3_59714}; invoke(t131017, NM(212), SITE(88093), t131018, uint32_t(5)); }); });
(void)({ const Value t131019 = P14_59706; ({ const Value t131020[] = {listed({listed({Value((a2_59707 - 0.4)), Value(3.9)}), listed({Value((a2_59707 + 3.5)), Value(7.4)}), listed({Value((a2_59707 + 7.4)), Value(3.9)})}), f3_59714}; invoke(t131019, NM(211), SITE(88094), t131020, uint32_t(2)); }); });
(void)({ const Value t131021 = P14_59706; ({ const Value t131022[] = {Value((a2_59707 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_59714}; invoke(t131021, NM(212), SITE(88095), t131022, uint32_t(5)); }); });
(void)({ const Value t131023 = P14_59706; ({ const Value t131024[] = {listed({listed({Value((a2_59707 + 2.2)), Value(9.6)}), listed({Value((a2_59707 + 3.5)), Value(13.6)}), listed({Value((a2_59707 + 4.8)), Value(9.6)})}), ({ const Value t131025 = T4_59701; ({ const Value t131026[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t131025, NM(206), SITE(88096), t131026, uint32_t(1)); }); })}; invoke(t131023, NM(211), SITE(88097), t131024, uint32_t(2)); }); });
(void)({ const Value t131027 = P14_59706; ({ const Value t131028[] = {Value((a2_59707 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole4_59705}; invoke(t131027, NM(212), SITE(88098), t131028, uint32_t(5)); }); });
(void)({ const Value t131029 = P14_59706; ({ const Value t131030[] = {listed({listed({listed({Value((a2_59707 + 3.5)), Value(13.6)}), listed({Value((a2_59707 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_59707 + 3.1)), Value(14.2)}), listed({Value((a2_59707 + 3.9)), Value(14.2)})})})}; invoke(t131029, NM(213), SITE(88099), t131030, uint32_t(1)); }); });
(void)(a2_59707 = (a2_59707 + 11.0));
continue;
}
}
(void)({ const Value t131031 = P14_59706; ({ const Value t131032[] = {listed({listed({Value(a2_59707), Value(0.0)}), listed({Value((a2_59707 + lean5_59712)), Value(h4_59711)}), listed({Value(((a2_59707 + w_59710) + lean5_59712)), Value(h4_59711)}), listed({Value((a2_59707 + w_59710)), Value(0.0)})}), f3_59714}; invoke(t131031, NM(211), SITE(88100), t131032, uint32_t(2)); }); });
if (less(kind3_59713, Value(0.45), 0)) {
(void)({ const Value t131033 = P14_59706; ({ const Value t131034[] = {listed({listed({Value(((a2_59707 + lean5_59712) - 0.3)), Value((h4_59711 - 0.3))}), listed({Value(((a2_59707 + lean5_59712) - 0.3)), Value((h4_59711 + 2.0))}), listed({Value(((a2_59707 + (w_59710 * 0.5)) + lean5_59712)), Value((h4_59711 + 2.5))}), listed({Value((((a2_59707 + w_59710) + lean5_59712) + 0.3)), Value((h4_59711 + 1.8))}), listed({Value((((a2_59707 + w_59710) + lean5_59712) + 0.3)), Value((h4_59711 - 0.3))})}), f3_59714}; invoke(t131033, NM(211), SITE(88101), t131034, uint32_t(2)); }); });
} else {
{
(void)({ const Value t131035 = P14_59706; ({ const Value t131036[] = {listed({listed({Value(((a2_59707 + lean5_59712) - 0.5)), Value(h4_59711)}), listed({Value(((a2_59707 + (w_59710 * 0.5)) + lean5_59712)), Value((h4_59711 + 2.4))}), listed({Value((((a2_59707 + w_59710) + lean5_59712) + 0.5)), Value(h4_59711)})}), f3_59714}; invoke(t131035, NM(211), SITE(88102), t131036, uint32_t(2)); }); });
if (less(({ const Value t131037[] = {Value((60.0 + j_59709))}; call(r_59702, undefined, t131037, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t131038 = P14_59706; ({ const Value t131039[] = {listed({listed({Value(((a2_59707 + (w_59710 * 0.55)) + lean5_59712)), Value((h4_59711 + 0.4))}), listed({Value(((a2_59707 + (w_59710 * 0.6)) + lean5_59712)), Value((h4_59711 + 1.7))}), listed({Value(((a2_59707 + (w_59710 * 0.8)) + lean5_59712)), Value((h4_59711 + 0.6))})}), hole4_59705, Value(false)}; invoke(t131038, NM(211), SITE(88103), t131039, uint32_t(3)); }); });
}
}
}
(void)({ const Value t131040 = P14_59706; ({ const Value t131041[] = {Value((a2_59707 + (w_59710 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole4_59705}; invoke(t131040, NM(212), SITE(88104), t131041, uint32_t(5)); }); });
(void)({ const Value t131042 = P14_59706; ({ const Value t131043[] = {Value((a2_59707 + (w_59710 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole4_59705}; invoke(t131042, NM(212), SITE(88105), t131043, uint32_t(5)); }); });
if (less(get(T4_59701, NM(200), SITE(88106)), Value(1.8), 1)) {
{
Value l_59715 = Value(array());
{ double e_59716 = 1.0;
for (; (e_59716 < 6.0); (e_59716 = (e_59716 + 1.0))) {
(void)({ const Value t131045 = l_59715; ({ const Value t131046[] = {listed({listed({Value(({ double t131047 = a2_59707; (t131047 + ((w_59710 * e_59716) / 6.0)); })), Value(0.1)}), listed({Value((({ double t131048 = a2_59707; (t131048 + ((w_59710 * e_59716) / 6.0)); }) + lean5_59712)), Value((h4_59711 - 0.1))})})}; invoke(t131045, NM(5), SITE(88107), t131046, uint32_t(1)); }); });
} }
(void)({ const Value t131049 = P14_59706; ({ const Value t131050[] = {l_59715, ({ const Value t131051 = K_59699; ({ const Value t131052[] = {G.BLACK8_1726, Value(0.16)}; invoke(t131051, NM(198), SITE(88108), t131052, uint32_t(2)); }); }), Value(0.6)}; invoke(t131049, NM(213), SITE(88109), t131050, uint32_t(3)); }); });
(void)({ const Value t131053 = P14_59706; ({ const Value t131054[] = {listed({listed({listed({Value((a2_59707 + (w_59710 * 0.5))), Value(0.9)}), listed({Value((a2_59707 + (w_59710 * 0.82))), Value(2.3)})})}), f3_59714, Value(1.4)}; invoke(t131053, NM(213), SITE(88110), t131054, uint32_t(3)); }); });
}
}
(void)(a2_59707 = ({ double t131056 = a2_59707; (t131056 + ((w_59710 + 1.5) + (4.0 * num(({ const Value t131055[] = {Value((70.0 + j_59709))}; call(r_59702, undefined, t131055, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t131057[] = {Value(3.0)}; call(r_59702, undefined, t131057, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t131058 = P14_59706; ({ const Value t131059[] = {listed({listed({listed({Value((a2_59707 + 3.0)), Value(0.0)}), listed({Value((a2_59707 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_59707 + 7.0)), Value(0.0)}), listed({Value((a2_59707 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_59707 + 3.0)), Value(0.0)}), listed({Value((a2_59707 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_59707 + 7.0)), Value(0.0)}), listed({Value((a2_59707 + 3.6)), Value(7.0)})})})}; invoke(t131058, NM(213), SITE(88111), t131059, uint32_t(1)); }); });
(void)({ const Value t131060 = P14_59706; ({ const Value t131061[] = {Value((a2_59707 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f9588(Value(0.5), T4_59701)}; invoke(t131060, NM(212), SITE(88112), t131061, uint32_t(5)); }); });
}
}
(void)({ const Value t131062 = P14_59706; ({ const Value t131063[] = {listed({listed({listed({Value((((-n3_59703) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_59703) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_59703) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_59703) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t131062, NM(213), SITE(88113), t131063, uint32_t(1)); }); });
if ((less(get(get(K_59699, NM(154), SITE(88114)), NM(300), SITE(88115)), Value(0.4), 1) && (Jmod(num(get(i_59700, NM(86), SITE(88116))), 5.0) == 0.0))) {
{
(void)({ Value t131067 = get(K_59699, NM(110), SITE(88118)); ({ const Value t131066 = ({ const Value t131064 = T4_59701; ({ const Value t131065[] = {Value(0.8)}; invoke(t131064, NM(190), SITE(88117), t131065, uint32_t(1)); }); }); set(t131067, NM(49), t131066, SITE(88119)); t131066; }); });
(void)({ const Value t131068 = get(K_59699, NM(110), SITE(88120)); ({ const Value t131069[] = {({ const Value t131070 = P14_59706; ({ const Value t131071[] = {Value((((-n3_59703) * 5.6) + 5.0))}; invoke(t131070, NM(90), SITE(88121), t131071, uint32_t(1)); }); }), ({ const Value t131072 = P14_59706; ({ const Value t131073[] = {Value(1.8)}; invoke(t131072, NM(207), SITE(88122), t131073, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t131068, NM(243), SITE(88123), t131069, uint32_t(4)); }); });
}
}
return undefined;
}
// function 59953
Value w9612(const Call& c) { (void)c;   const Value K_59905 = c.fn->held_()[0]; const Value i_59906 = c.fn->held_()[1]; Box* e_59917 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_59908 = c.fn->held_()[3];   
return ({ const Value t131901 = K_59905; ({ const Value t131902[] = {TX(1226), Value(({ double t131905 = ({ double t131903 = (num(get(i_59906, NM(64), SITE(88619))) - 26.0); (t131903 + (num(e_59917->v) * 3.0)); }); (t131905 + (1.4 * std::sin(num(({ double t131904 = (num(get(K_59905, NM(105), SITE(88620))) * 0.07); add(Value(t131904), e_59917->v); }))))); })), Value(({ double t131906 = (num(get(i_59906, NM(88), SITE(88621))) - 2.0); (t131906 + double(i32(num(e_59917->v)) & i32(1.0))); })), made(SHAPE(1565), {Value((less(({ const Value t131907[] = {add(Value(20.0), e_59917->v)}; call(r_59908, undefined, t131907, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7149), TX(7150), get(K_59905, NM(105), SITE(88622))})}; invoke(t131901, NM(928), SITE(88623), t131902, uint32_t(4)); }); });
}
// rockdome 62650
Value w9843(const Call& c) { Globals& G = *now_; (void)c;     Value K_60932 = c[0]; Value i_60933 = c[1]; Value T4_60934 = c[2]; 
Value P14_60935 = ({ const Value t133994[] = {K_60932, T4_60934, made(SHAPE(1233), {({ const Value t133995 = K_60932; ({ const Value t133996[] = {Value(0.62), get(T4_60934, NM(200), SITE(89943))}; invoke(t133995, NM(356), SITE(89944), t133996, uint32_t(2)); }); }), Value((less(({ const Value t133997 = T4_60934; ({ const Value t133998[] = {Value(1.0)}; invoke(t133997, NM(108), SITE(89945), t133998, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t133994, uint32_t(3)); }); Value s2_60936 = get(i_60933, NM(86), SITE(89946)); Value l_60937 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_60939 = 0.0;
for (; (e_60939 <= 18.0); (e_60939 = (e_60939 + 1.0))) {
{
double u_60940 = (e_60939 / 18.0);
(void)({ const Value t134000 = l_60937; ({ const Value t134001[] = {listed({Value(((-74.0) + (150.0 * u_60940))), Value(({ double t134004 = ((52.0 * Jpow(std::sin((M_PI * ((u_60940 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t134002[] = {s2_60936, Value(double(i32(e_60939) >> (u32(1.0) & 31)))}; call(G.hash_29, undefined, t134002, uint32_t(2)); }))))); (t134004 + (2.0 * num(({ const Value t134003[] = {s2_60936, Value(e_60939), Value(3.0)}; call(G.hash_29, undefined, t134003, uint32_t(3)); })))); }))})}; invoke(t134000, NM(5), SITE(89947), t134001, uint32_t(1)); }); });
}
} }
(void)({ const Value t134005 = l_60937; ({ const Value t134006[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t134005, NM(5), SITE(89948), t134006, uint32_t(2)); }); });
(void)({ const Value t134007 = P14_60935; ({ const Value t134008[] = {l_60937, ({ const Value t134009 = K_60932; ({ const Value t134010[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t134009, NM(253), SITE(89949), t134010, uint32_t(2)); }); })}; invoke(t134007, NM(211), SITE(89950), t134008, uint32_t(2)); }); });
(void)({ const Value t134011[] = {K_60932, P14_60935, l_60937, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_1893, undefined, t134011, uint32_t(5)); });
Value c2_60938 = Value(array());
{ double e_60941 = 0.0;
for (; (e_60941 < 7.0); (e_60941 = (e_60941 + 1.0))) {
{
double a2_60942 = ({ double t134014 = ((-56.0) + (e_60941 * 18.0)); (t134014 + (8.0 * num(({ const Value t134013[] = {s2_60936, Value(e_60941), Value(5.0)}; call(G.hash_29, undefined, t134013, uint32_t(3)); })))); }); double top2_60943 = (44.0 * std::cos((a2_60942 / 60.0)));
(void)({ const Value t134015 = c2_60938; ({ const Value t134016[] = {listed({listed({Value(a2_60942), Value(top2_60943)}), listed({Value((a2_60942 + (3.0 * (num(({ const Value t134017[] = {s2_60936, Value(e_60941), Value(6.0)}; call(G.hash_29, undefined, t134017, uint32_t(3)); })) - 0.5)))), Value((top2_60943 * 0.55))}), listed({Value((a2_60942 + (6.0 * (num(({ const Value t134018[] = {s2_60936, Value(e_60941), Value(7.0)}; call(G.hash_29, undefined, t134018, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t134015, NM(5), SITE(89951), t134016, uint32_t(1)); }); });
}
} }
(void)({ const Value t134019 = P14_60935; ({ const Value t134020[] = {c2_60938, ({ const Value t134021 = K_60932; ({ const Value t134022[] = {get(get(K_60932, NM(154), SITE(89952)), NM(63), SITE(89953)), Value(0.36)}; invoke(t134021, NM(198), SITE(89954), t134022, uint32_t(2)); }); }), Value(1.0)}; invoke(t134019, NM(213), SITE(89955), t134020, uint32_t(3)); }); });
(void)({ const Value t134023 = P14_60935; ({ const Value t134024[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t134025 = K_60932; ({ const Value t134026[] = {get(get(K_60932, NM(154), SITE(89956)), NM(63), SITE(89957)), Value(0.22)}; invoke(t134025, NM(198), SITE(89958), t134026, uint32_t(2)); }); }), Value(0.9)}; invoke(t134023, NM(213), SITE(89959), t134024, uint32_t(3)); }); });
{ double e_60944 = 0.0;
for (; (e_60944 < 9.0); (e_60944 = (e_60944 + 1.0))) {
(void)({ const Value t134028[] = {K_60932, P14_60935, Value(({ double t134030 = ((-78.0) + (e_60944 * 19.0)); (t134030 + (6.0 * num(({ const Value t134029[] = {s2_60936, Value(e_60944), Value(9.0)}; call(G.hash_29, undefined, t134029, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t134031[] = {s2_60936, Value(e_60944), Value(10.0)}; call(G.hash_29, undefined, t134031, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t134032[] = {s2_60936, Value(e_60944), Value(11.0)}; call(G.hash_29, undefined, t134032, uint32_t(3)); }))))), add(s2_60936, Value((e_60944 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block2_1891, undefined, t134028, uint32_t(8)); });
} }
if (truthy(({ const Value t134034 = ({ const Value t134033[] = {K_60932}; call(G.day6_1881, undefined, t134033, uint32_t(1)); }); !truthy(t134034) ? t134034 : Value(less(get(P14_60935, NM(200), SITE(89960)), Value(0.55), 1)); }))) {
{ double e_60945 = 0.0;
for (; (e_60945 < 2.0); (e_60945 = (e_60945 + 1.0))) {
{
double b_60946 = ({ double t134037 = (14.0 + (e_60945 * 13.0)); (t134037 + (3.0 * std::sin(({ double t134036 = (num(get(K_60932, NM(105), SITE(89961))) * 0.05); (t134036 + e_60945); })))); }); double a2_60947 = ((-20.0) + (e_60945 * 2.0));
(void)({ const Value t134038 = P14_60935; ({ const Value t134039[] = {listed({listed({listed({Value(a2_60947), Value(b_60946)}), listed({Value((a2_60947 + 0.3)), Value((b_60946 + 1.5))})})}), (truthy(e_60945) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t134038, NM(213), SITE(89962), t134039, uint32_t(3)); }); });
(void)({ const Value t134040 = P14_60935; ({ const Value t134041[] = {listed({listed({listed({Value(a2_60947), Value((b_60946 + 1.4))}), listed({Value((a2_60947 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t134040, NM(213), SITE(89963), t134041, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// h0 62900
double f9866(double k_61093, double on13_61088, Value t_61087) { 
return (on13_61088 * (7.0 + ({ double t134489 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_61087) * 0.8) + (k_61093 * 0.42)))))); (t134489 * (0.5 + (0.5 * std::sin(((num(t_61087) * 0.27) + (k_61093 * 0.13)))))); })));
}
// lakesail 63423
Value w9909(const Call& c) { Globals& G = *now_; (void)c;     Value K_61370 = c[0]; Value i_61371 = c[1]; Value T4_61372 = c[2]; 
if (less(get(({ const Value t135351 = get(K_61370, NM(101), SITE(90800)); ({ const Value t135352[] = {get(i_61371, NM(64), SITE(90801)), Value(13.0)}; invoke(t135351, NM(6), SITE(90802), t135352, uint32_t(2)); }); }), NM(84), SITE(90803)), Value(5.0), 0)) {
return undefined;
}
Value o_61373 = ({ const Value t135353[] = {K_61370, i_61371, T4_61372, Value(1.2), Value(420.0)}; call(G.afloat2_1611, undefined, t135353, uint32_t(5)); });
if (!truthy(o_61373)) {
return undefined;
}
Value P14_61374 = ({ const Value t135354[] = {K_61370, get(o_61373, NM(811), SITE(90804)), made(SHAPE(1532), {get(o_61373, NM(96), SITE(90805)), Value(Jmax(1.0, (1.6 / num(get(o_61373, NM(200), SITE(90806))))))})}; call(G.kit3_1880, undefined, t135354, uint32_t(3)); });
for (Walk t135355(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t135355.next();) { const Value t135356 = listOf(t135355.now()); Value a2_61375 = element(t135356, 0.0); Value k_61376 = element(t135356, 1.0); Value q2_61377 = element(t135356, 2.0);
{
double e_61378 = (0.04 * std::sin(num(add(Value((num(get(K_61370, NM(105), SITE(90807))) * 0.8)), a2_61375))));
(void)({ const Value t135357 = P14_61374; ({ const Value t135358[] = {listed({listed({Value((num(a2_61375) - (3.4 * num(k_61376)))), Value(0.0)}), listed({Value((num(a2_61375) - (3.7 * num(k_61376)))), Value((0.8 * num(k_61376)))}), listed({add(a2_61375, Value((3.6 * num(k_61376)))), Value((0.9 * num(k_61376)))}), listed({add(a2_61375, Value((2.8 * num(k_61376)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t135357, NM(211), SITE(90808), t135358, uint32_t(2)); }); });
(void)({ const Value t135359 = P14_61374; ({ const Value t135360[] = {listed({listed({Value(({ double t135361 = (num(a2_61375) - 0.1); (t135361 + ((10.0 * num(k_61376)) * e_61378)); })), Value((10.4 * num(k_61376)))}), listed({Value((num(a2_61375) - 0.1)), Value((1.4 * num(k_61376)))}), listed({Value((num(a2_61375) - (3.2 * num(k_61376)))), Value((1.5 * num(k_61376)))})}), q2_61377}; invoke(t135359, NM(211), SITE(90809), t135360, uint32_t(2)); }); });
(void)({ const Value t135362 = P14_61374; ({ const Value t135363[] = {listed({listed({({ Value t135364 = add(a2_61375, Value(0.2)); add(t135364, Value(((9.0 * num(k_61376)) * e_61378))); }), Value((9.0 * num(k_61376)))}), listed({add(a2_61375, Value(0.2)), Value((1.5 * num(k_61376)))}), listed({add(a2_61375, Value((3.2 * num(k_61376)))), Value((1.3 * num(k_61376)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t135362, NM(211), SITE(90810), t135363, uint32_t(2)); }); });
(void)({ const Value t135365[] = {K_61370, P14_61374, Value((num(a2_61375) - (3.0 * num(k_61376)))), add(a2_61375, Value((3.0 * num(k_61376)))), Value(1.1)}; call(G.mirror_287, undefined, t135365, uint32_t(5)); });
}
}
(void)({ const double t135366 = 1.0; set(get(K_61370, NM(110), SITE(90811)), NM(163), Value(t135366), SITE(90812)); t135366; });
return undefined;
}
// y 63630
Value f9930(double a2_61509) { Globals& G = *now_; 
return ((a2_61509 < 0.0) ? ({ const Value t135743[] = {Value(0.0), Value(36.0), ({ const Value t135744[] = {Value(a2_61509), Value((-66.0)), Value(0.0)}; call(G.ease_28, undefined, t135744, uint32_t(3)); })}; call(G.mix_26, undefined, t135743, uint32_t(3)); }) : ({ const Value t135745[] = {Value(38.0), Value(0.0), ({ const Value t135746[] = {Value(a2_61509), Value(24.0), Value(86.0)}; call(G.ease_28, undefined, t135746, uint32_t(3)); })}; call(G.mix_26, undefined, t135745, uint32_t(3)); }));
}
// chair 63921
Value w9957(const Call& c) { (void)c;     Value K_61674 = c[0]; Value X_61675 = c[1]; Value z_61676 = c[2]; Value d_61677 = c[3]; Value t136243 = c[4]; if (t136243.undef()) t136243 = Value(0.0); Value i_61678 = t136243; 
const Value t136244 = K_61674; needObject(t136244); Value c2_61679 = get(t136244, NM(110), SITE(91297)); double m3_61680 = ({ Value t136245 = get(K_61674, NM(166), SITE(91298)); (num(t136245) / num(add(z_61676, get(K_61674, NM(257), SITE(91299))))); }); Value x_61681 = ({ const Value t136246 = K_61674; ({ const Value t136247[] = {X_61675, z_61676}; invoke(t136246, NM(268), SITE(91300), t136247, uint32_t(2)); }); }); Value y_61682 = (less(z_61676, Value(52.0), 0) ? ({ const Value t136248 = K_61674; ({ const Value t136249[] = {({ const Value t136250 = get(K_61674, NM(101), SITE(91301)); ({ const Value t136251[] = {X_61675}; invoke(t136250, NM(344), SITE(91302), t136251, uint32_t(1)); }); }), z_61676}; invoke(t136248, NM(269), SITE(91303), t136249, uint32_t(2)); }); }) : add(({ const Value t136252 = K_61674; ({ const Value t136253[] = {({ const Value t136254 = get(K_61674, NM(63), SITE(91304)); ({ const Value t136255[] = {X_61675, z_61676}; invoke(t136254, NM(6), SITE(91305), t136255, uint32_t(2)); }); }), z_61676}; invoke(t136252, NM(269), SITE(91306), t136253, uint32_t(2)); }); }), Value(1.0))); Value q2_61683 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_61678))) & i32(3.0)));
(void)({ const Value t136256 = c2_61679; invoke(t136256, NM(54), SITE(91307), nullptr, uint32_t(0)); });
(void)({ const Value t136257 = TX(72); set(c2_61679, NM(139), t136257, SITE(91308)); t136257; });
(void)({ Value t136258 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f9958(t136258, Jmax(0.7, (0.035 * m3_61680)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_61679, x_61681, d_61677, m3_61680, y_61682, K_61674); });
(void)({ Value t136259 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f9958(t136259, Jmax(0.7, (0.035 * m3_61680)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_61679, x_61681, d_61677, m3_61680, y_61682, K_61674); });
(void)f9958(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_61680)), q2_61683, c2_61679, x_61681, d_61677, m3_61680, y_61682, K_61674);
(void)({ const Value t136260 = c2_61679; invoke(t136260, NM(61), SITE(91309), nullptr, uint32_t(0)); });
return undefined;
}
// fire 64016
Value w9980(const Call& c) { (void)c;     Value K_61796 = c[0]; Value P14_61797 = c[1]; Value a2_61798 = c[2]; Value b_61799 = c[3]; Value t136432 = c[4]; if (t136432.undef()) t136432 = Value(1.0); Value k_61800 = t136432; 
(void)({ const Value t136433 = P14_61797; ({ const Value t136434[] = {listed({listed({listed({Value((num(a2_61798) - (0.5 * num(k_61800)))), b_61799}), listed({add(a2_61798, Value((0.5 * num(k_61800)))), add(b_61799, Value((0.2 * num(k_61800))))})}), listed({listed({add(a2_61798, Value((0.5 * num(k_61800)))), b_61799}), listed({Value((num(a2_61798) - (0.5 * num(k_61800)))), add(b_61799, Value((0.2 * num(k_61800))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t136433, NM(213), SITE(91454), t136434, uint32_t(3)); }); });
if (less(get(get(K_61796, NM(102), SITE(91455)), NM(83), SITE(91456)), Value(0.4), 1)) {
return undefined;
}
double f3_61801 = (num(get(K_61796, NM(105), SITE(91457))) * 7.0);
(void)({ const Value t136435 = P14_61797; ({ const Value t136436[] = {a2_61798, add(b_61799, Value(0.5)), Value((4.5 * num(k_61800))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_61796, NM(154), SITE(91458)), NM(189), SITE(91459)))))) * (1.0 + (0.1 * std::sin(f3_61801)))))}; invoke(t136435, NM(227), SITE(91460), t136436, uint32_t(5)); }); });
(void)({ const Value t136437 = P14_61797; ({ const Value t136438[] = {listed({listed({Value((num(a2_61798) - (0.36 * num(k_61800)))), add(b_61799, Value(0.1))}), listed({Value((num(a2_61798) - (0.18 * num(k_61800)))), add(b_61799, Value(((0.7 + (0.1 * std::sin(f3_61801))) * num(k_61800))))}), listed({a2_61798, add(b_61799, Value(((0.45 + (0.1 * std::sin((f3_61801 * 1.3)))) * num(k_61800))))}), listed({add(a2_61798, Value((0.12 * num(k_61800)))), add(b_61799, Value(((0.95 + (0.14 * std::sin((f3_61801 * 0.8)))) * num(k_61800))))}), listed({add(a2_61798, Value((0.36 * num(k_61800)))), add(b_61799, Value(0.1))})}), ({ const Value t136439 = K_61796; ({ const Value t136440[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t136439, NM(198), SITE(91461), t136440, uint32_t(2)); }); }), Value(false)}; invoke(t136437, NM(211), SITE(91462), t136438, uint32_t(3)); }); });
(void)({ const Value t136441 = P14_61797; ({ const Value t136442[] = {a2_61798, add(b_61799, Value((1.1 * num(k_61800)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t136441, NM(228), SITE(91463), t136442, uint32_t(7)); }); });
return undefined;
}
// ropeteam 64152
Value w9994(const Call& c) { Globals& G = *now_; (void)c;     Value K_61877 = c[0]; Value q2_61878 = c[1]; Value T4_61879 = c[2]; 
Value P14_61880 = f92(K_61877, T4_61879, undefined);
(void)({ const Value t136665 = P14_61880; ({ const Value t136666[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t136665, NM(211), SITE(91623), t136666, uint32_t(2)); }); });
(void)({ const Value t136667 = P14_61880; ({ const Value t136668[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t136667, NM(218), SITE(91624), t136668, uint32_t(2)); }); });
(void)({ const Value t136669 = P14_61880; ({ const Value t136670[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t136669, NM(213), SITE(91625), t136670, uint32_t(3)); }); });
double b_61881 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t136671 = (num(get(K_61877, NM(105), SITE(91626))) * 0.1); add(Value(t136671), get(q2_61878, NM(92), SITE(91627))); })))))));
(void)({ const Value t136672 = P14_61880; ({ const Value t136673[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_61881 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t136672, NM(213), SITE(91628), t136673, uint32_t(3)); }); });
(void)({ const Value t136674[] = {K_61877, get(q2_61878, NM(88), SITE(91629)), ({ const Value t136675 = P14_61880; ({ const Value t136676[] = {Value((-1.6))}; invoke(t136675, NM(90), SITE(91630), t136676, uint32_t(1)); }); }), ({ const Value t136677 = P14_61880; ({ const Value t136678[] = {Value((b_61881 - 0.85))}; invoke(t136677, NM(207), SITE(91631), t136678, uint32_t(1)); }); }), Value(((num(get(q2_61878, NM(92), SITE(91632))) * 3.0) + 9.0)), made(SHAPE(1602), {Value(1.0), TX(7518), TX(7519), Value(4.0), TX(7520), made(SHAPE(1328), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_61877, NM(105), SITE(91633))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_1907, undefined, t136674, uint32_t(6)); });
(void)({ const Value t136679[] = {K_61877, q2_61878, Value((-3.8)), made(SHAPE(1249), {TX(616), Value(1.0), Value(4.0), TX(2116)})}; call(G.one4_1906, undefined, t136679, uint32_t(4)); });
(void)({ const Value t136680[] = {K_61877, q2_61878, Value(5.8), made(SHAPE(3), {TX(857), Value((-1.0))}), Value(1.0)}; call(G.one4_1906, undefined, t136680, uint32_t(5)); });
return undefined;
}
// crowd 64313
Value w10013(const Call& c) { Globals& G = *now_; (void)c;     Value K_61979 = c[0]; Value q2_61980 = c[1]; Value T4_61981 = c[2]; 
double n3_61982 = (less(get(get(K_61979, NM(154), SITE(91738)), NM(189), SITE(91739)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_61979, NM(102), SITE(91740)), NM(83), SITE(91741)), Value(0.5), 1)) {
return ({ const Value t136871[] = {K_61979, q2_61980, Value(1.0), Value(6.0)}; call(G.walkers_1920, undefined, t136871, uint32_t(4)); });
}
(void)({ const Value t136872[] = {K_61979, q2_61980, Value(n3_61982), Value(5.0)}; call(G.walkers_1920, undefined, t136872, uint32_t(4)); });
return undefined;
}
// arc2 65503
Value f10143(double u_62733, double W8_62719, double vx_62721, double vy_62722) { Globals& G = *now_; 
return ({ const Value t138964[] = {Value(16.0), Value(function(w10144, "", 1, {Value(W8_62719), Value(u_62733), Value(vx_62721), Value(vy_62722)}, 2))}; call(G.ring_1931, undefined, t138964, uint32_t(2)); });
}
// day10 66713
Value w10254(const Call& c) { Globals& G = *now_; (void)c;     Value K_63233 = c[0]; Value s2_63234 = c[1]; Value t139775 = c[2]; if (t139775.undef()) t139775 = Value((-0.6)); Value c2_63235 = t139775; 
return Value((1.0 - num(({ const Value t139776 = get(K_63233, NM(154), SITE(93401)); ({ const Value t139777[] = {({ const Value t139778[] = {s2_63234, Value(771.0)}; call(G.hash_29, undefined, t139778, uint32_t(2)); }), add(c2_63235, Value(1.3)), Value((num(c2_63235) - 1.7)), Value(1.0)}; invoke(t139776, NM(81), SITE(93402), t139777, uint32_t(4)); }); }))));
}
// add2 66879
Value w10263(const Call& c) { Globals& G = *now_; (void)c;     Value name_63275 = c[0]; Value q2_63276 = c[1]; 
for (Walk t139832(listed({TX(563), TX(6387), TX(1347), TX(3229), TX(2197), TX(6388), TX(6389)})); t139832.next();) { Value k_63277 = t139832.now();
if (equal(Value(kindOf(element(q2_63276, k_63277))), TX(88))) {
(void)({ const Value t139834 = ({ const Value t139833[] = {element(q2_63276, k_63277)}; call(G.P25_1996, undefined, t139833, uint32_t(1)); }); put(q2_63276, k_63277, t139834); t139834; });
}
}
(void)({ const Value t139836 = G.CARS_601; const Value t139837 = name_63275; Value t139835 = element(t139836, t139837); if (!truthy(t139835)) { t139835 = q2_63276; put(t139836, t139837, t139835); } t139835; });
return undefined;
}
// piles 67026
Value w10280(const Call& c) { Globals& G = *now_; (void)c;     Value T4_63366 = c[0]; Value P14_63367 = c[1]; Value x_63368 = c[2]; Value y_63369 = c[3]; Value w_63370 = c[4]; Value n3_63371 = c[5]; Value t139960 = c[6]; if (t139960.undef()) t139960 = Value(0.075); Value k_63372 = t139960; 
double s2_63373 = (num(w_63370) / num(n3_63371));
{ double e_63374 = 0.0;
for (; less(Value(e_63374), n3_63371, 0); (e_63374 = (e_63374 + 1.0))) {
{
Value col_63375 = ({ const Value t139962 = T4_63366; ({ const Value t139963[] = {({ Value t139966 = G.FRUIT2_2011; element(t139966, double(i32((num(({ const Value t139964 = T4_63366; ({ const Value t139965[] = {Value((70.0 + e_63374))}; invoke(t139964, NM(108), SITE(93499), t139965, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t139962, NM(143), SITE(93500), t139963, uint32_t(1)); }); }); Value a2_63376 = add(x_63368, Value((s2_63373 * (e_63374 + 0.5))));
for (Walk t139967(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t139967.next();) { const Value t139968 = listOf(t139967.now()); Value u_63377 = element(t139968, 0.0); Value v_63378 = element(t139968, 1.0);
(void)({ const Value t139969 = P14_63367; ({ const Value t139970[] = {add(a2_63376, Value(((num(u_63377) * num(k_63372)) * 1.7))), ({ Value t139971 = add(y_63369, k_63372); add(t139971, Value(((num(v_63378) * num(k_63372)) * 1.6))); }), k_63372, col_63375, Value(less(get(P14_63367, NM(200), SITE(93501)), Value(9.0), 1))}; invoke(t139969, NM(215), SITE(93502), t139970, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// zebras 67036
Value w10282(const Call& c) { Globals& G = *now_; (void)c;     Value K_63382 = c[0]; Value q2_63383 = c[1]; Value T4_63384 = c[2]; 
(void)f2532(K_63382, q2_63383, T4_63384, TX(1336), ({ const Value t139975[] = {T4_63384, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2000, undefined, t139975, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// function 67538
Value w10372(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63800 = c.fn->held_()[0]; const Value q2_63801 = c.fn->held_()[1]; const Value T4_63802 = c.fn->held_()[2];   
{ double j_63807 = 0.0;
for (; (j_63807 < 2.0); (j_63807 = (j_63807 + 1.0))) {
(void)({ const Value t141139 = K_63800; ({ const Value t141140[] = {Value(({ double t141141 = (num(get(q2_63801, NM(64), SITE(94227))) - 1.5); (t141141 + (j_63807 * 3.0)); })), get(q2_63801, NM(88), SITE(94228)), ({ Obj* t141142 = object(3); copyInto(t141142, ({ const Value t141143 = K_63800; ({ const Value t141144[] = {({ Value t141145 = get(q2_63801, NM(92), SITE(94229)); add(t141145, Value(j_63807)); })}; invoke(t141143, NM(330), SITE(94230), t141144, uint32_t(1)); }); })); t141142->put(NM(95), TX(857)); t141142->put(NM(96), Value((truthy(j_63807) ? (-1.0) : 1.0))); Value{t141142}; })}; invoke(t141139, NM(107), SITE(94231), t141140, uint32_t(3)); }); });
} }
(void)({ const Value t141146[] = {K_63800, q2_63801, made(SHAPE(1682), {({ Value t141149 = listed({TX(1944), TX(2041), TX(1275)}); element(t141149, double(i32((num(({ const Value t141147 = T4_63802; ({ const Value t141148[] = {Value(3.0)}; invoke(t141147, NM(108), SITE(94232), t141148, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), add(get(q2_63801, NM(64), SITE(94233)), Value(6.0)), Value(4.8), TX(7710)})}; call(G.van_2013, undefined, t141146, uint32_t(3)); });
return undefined;
}
// function 69209
Value w10536(const Call& c) { (void)c;   const Value P14_64582 = c.fn->held_()[0]; const Value K_64584 = c.fn->held_()[1]; const Value S37_64581 = c.fn->held_()[2]; const Value mat5_64583 = c.fn->held_()[3];   
(void)({ const Value t143529 = P14_64582; ({ const Value t143530[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t143531 = K_64584; ({ const Value t143532[] = {({ const Value t143533 = K_64584; ({ const Value t143534[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t143535 = (num(get(K_64584, NM(105), SITE(95841))) * 5.0); add(Value(t143535), get(S37_64581, NM(92), SITE(95842))); }))))))}; invoke(t143533, NM(199), SITE(95843), t143534, uint32_t(3)); }); }), Value(0.9)}; invoke(t143531, NM(198), SITE(95844), t143532, uint32_t(2)); }); }), Value(false)}; invoke(t143529, NM(212), SITE(95845), t143530, uint32_t(6)); }); });
{ double e_64585 = 0.0;
for (; (e_64585 < 6.0); (e_64585 = (e_64585 + 1.0))) {
(void)({ const Value t143537 = P14_64582; ({ const Value t143538[] = {listed({listed({Value(((-0.75) + (e_64585 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_64585 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_64585 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_64585 * 0.26))), Value(0.84)})}), ({ const Value t143539[] = {(truthy(double(i32(num(get(S37_64581, NM(92), SITE(95846)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_64583, undefined, t143539, uint32_t(1)); }), get(S37_64581, NM(356), SITE(95847))}; invoke(t143537, NM(211), SITE(95848), t143538, uint32_t(3)); }); });
} }
return undefined;
}
// near6 69537
Value w10573(const Call& c) { (void)c;     Value K_64705 = c[0]; 
return Value(function(w10574, "", 1, {K_64705}, 2));
}
// tube4 69622
Value w10587(const Call& c) { Globals& G = *now_; (void)c;     Value K_64763 = c[0]; Value P14_64764 = c[1]; Value l_64765 = c[2]; Value col_64766 = c[3]; Value t144025 = c[4]; if (t144025.undef()) t144025 = Value(1.3); Value w_64767 = t144025; Value t144026 = c[5]; if (t144026.undef()) t144026 = Value(1.0); Value on13_64768 = t144026; 
double n3_64769 = (num(get(get(K_64763, NM(154), SITE(96135)), NM(189), SITE(96136))) * num(on13_64768)); Value b_64770 = ({ const Value t144027[] = {Value(n3_64769), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t144027, uint32_t(3)); });
if ((n3_64769 > 0.02)) {
(void)({ const Value t144028 = P14_64764; ({ const Value t144029[] = {l_64765, ({ const Value t144030 = K_64763; ({ const Value t144031[] = {col_64766, Value((0.26 * n3_64769))}; invoke(t144030, NM(198), SITE(96137), t144031, uint32_t(2)); }); }), Value((num(w_64767) * 3.4))}; invoke(t144028, NM(213), SITE(96138), t144029, uint32_t(3)); }); });
}
(void)({ const Value t144032 = P14_64764; ({ const Value t144033[] = {l_64765, ({ const Value t144034 = K_64763; ({ const Value t144035[] = {({ const Value t144036 = K_64763; ({ const Value t144037[] = {({ const Value t144038 = K_64763; ({ const Value t144039[] = {({ const Value t144040 = get(K_64763, NM(154), SITE(96139)); ({ const Value t144041[] = {col_64766}; invoke(t144040, NM(237), SITE(96140), t144041, uint32_t(1)); }); }), get(get(K_64763, NM(154), SITE(96141)), NM(63), SITE(96142)), Value(0.28)}; invoke(t144038, NM(199), SITE(96143), t144039, uint32_t(3)); }); }), ({ const Value t144042 = K_64763; ({ const Value t144043[] = {col_64766, G.WHITE12_2069, Value(0.35)}; invoke(t144042, NM(199), SITE(96144), t144043, uint32_t(3)); }); }), b_64770}; invoke(t144036, NM(199), SITE(96145), t144037, uint32_t(3)); }); }), Value((1.0 - ((num(b_64770) * 0.65) * (1.0 - n3_64769))))}; invoke(t144034, NM(198), SITE(96146), t144035, uint32_t(2)); }); }), w_64767}; invoke(t144032, NM(213), SITE(96147), t144033, uint32_t(3)); }); });
return undefined;
}
// graves 70703
Value w10647(const Call& c) { Globals& G = *now_; (void)c;     Value K_65143 = c[0]; Value i_65144 = c[1]; Value T4_65145 = c[2]; 
const Value t144838 = T4_65145; needObject(t144838); Value r_65146 = get(t144838, NM(108), SITE(96594)); Value P14_65147 = ({ const Value t144839[] = {K_65143, get(T4_65145, NM(90), SITE(96595)), add(get(T4_65145, NM(33), SITE(96596)), Value(1.0)), get(T4_65145, NM(200), SITE(96597)), get(T4_65145, NM(204), SITE(96598))}; call(G.pen5_2079, undefined, t144839, uint32_t(5)); });
(void)({ const double t144840 = 0.9; set(get(K_65143, NM(110), SITE(96599)), NM(144), Value(t144840), SITE(96600)); t144840; });
{ double j_65148 = 0.0;
for (; (j_65148 < 9.0); (j_65148 = (j_65148 + 1.0))) {
{
Value a2_65149 = ({ double t144843 = ((j_65148 - 4.5) * 3.0); add(Value(t144843), ({ const Value t144842[] = {Value(j_65148)}; call(r_65146, undefined, t144842, uint32_t(1)); })); }); double h4_65150 = (1.0 + (0.9 * num(({ const Value t144844[] = {Value((10.0 + j_65148))}; call(r_65146, undefined, t144844, uint32_t(1)); })))); Value q2_65151 = ({ const Value t144845 = T4_65145; ({ const Value t144846[] = {({ Value t144848 = G.WASH_2119; element(t144848, double(i32((num(({ const Value t144847[] = {Value((20.0 + j_65148))}; call(r_65146, undefined, t144847, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t144845, NM(206), SITE(96601), t144846, uint32_t(1)); }); });
(void)({ const Value t144849 = P14_65147; ({ const Value t144850[] = {a2_65149, Value(0.0), Value(1.8), Value(0.5), ({ const Value t144851 = T4_65145; ({ const Value t144852[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t144851, NM(206), SITE(96602), t144852, uint32_t(1)); }); })}; invoke(t144849, NM(212), SITE(96603), t144850, uint32_t(5)); }); });
(void)({ const Value t144853 = P14_65147; ({ const Value t144854[] = {add(a2_65149, Value(0.3)), Value(0.5), Value(1.1), Value(h4_65150), q2_65151}; invoke(t144853, NM(212), SITE(96604), t144854, uint32_t(5)); }); });
(void)({ const Value t144855 = P14_65147; ({ const Value t144856[] = {listed({listed({a2_65149, Value((0.5 + h4_65150))}), listed({add(a2_65149, Value(0.3)), Value((0.6 + h4_65150)), add(a2_65149, Value(0.8)), Value((1.1 + h4_65150))}), listed({add(a2_65149, Value(1.4)), Value((0.6 + h4_65150)), add(a2_65149, Value(1.8)), Value((0.5 + h4_65150))})}), ({ const Value t144857 = T4_65145; ({ const Value t144858[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t144857, NM(206), SITE(96605), t144858, uint32_t(1)); }); })}; invoke(t144855, NM(461), SITE(96606), t144856, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 72026
Value w10732(const Call& c) { (void)c;   const Value g_65959 = c.fn->held_()[0];   
return call(g_65959, undefined, nullptr, uint32_t(0));
}
// whales 74478
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value K_67089 = c[0]; Value i_67090 = c[1]; Value T4_67091 = c[2]; 
const Value t150476 = K_67089; needObject(t150476); Value c2_67092 = get(t150476, NM(110), SITE(100153)); Value L3_67093 = get(t150476, NM(154), SITE(100154)); const Value t150477 = T4_67091; needObject(t150477); Value r_67094 = get(t150477, NM(108), SITE(100155));
{ double j_67095 = 0.0;
for (; (j_67095 < 2.0); (j_67095 = (j_67095 + 1.0))) {
{
double u_67096 = Jmod(num(({ Value t150481 = ({ double t150480 = (num(get(K_67089, NM(105), SITE(100156))) / 17.0); add(Value(t150480), ({ const Value t150479[] = {Value(j_67095)}; call(r_67094, undefined, t150479, uint32_t(1)); })); }); add(t150481, Value((j_67095 * 0.4))); })), 1.0); Value x_67097 = ({ const Value t150482 = K_67089; ({ const Value t150483[] = {Value((num(({ Value t150484 = get(i_67090, NM(64), SITE(100157)); add(t150484, Value((j_67095 * 60.0))); })) - 30.0)), get(i_67090, NM(88), SITE(100158))}; invoke(t150482, NM(268), SITE(100159), t150483, uint32_t(2)); }); }); Value y_67098 = ({ const Value t150485 = K_67089; ({ const Value t150486[] = {Value(0.0), get(i_67090, NM(88), SITE(100160))}; invoke(t150485, NM(269), SITE(100161), t150486, uint32_t(2)); }); }); Value m3_67099 = get(T4_67091, NM(200), SITE(100162)); double a2_67100 = std::sin((Jmin(1.0, (u_67096 * 1.6)) * M_PI));
if ((a2_67100 <= 0.02)) {
continue;
}
Value P14_67101 = ({ const Value t150487[] = {K_67089, x_67097, y_67098, m3_67099, get(T4_67091, NM(204), SITE(100163)), Value((truthy(j_67095) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t150487, uint32_t(6)); }); Value q2_67102 = ({ const Value t150488 = T4_67091; ({ const Value t150489[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t150488, NM(206), SITE(100164), t150489, uint32_t(1)); }); });
(void)({ const Value t150490 = c2_67092; invoke(t150490, NM(54), SITE(100165), nullptr, uint32_t(0)); });
(void)({ const Value t150491 = c2_67092; invoke(t150491, NM(141), SITE(100166), nullptr, uint32_t(0)); });
(void)({ const Value t150492 = c2_67092; ({ const Value t150493[] = {Value((num(x_67097) - (14.0 * num(m3_67099)))), Value((num(y_67098) - (20.0 * num(m3_67099)))), Value((28.0 * num(m3_67099))), Value((20.0 * num(m3_67099)))}; invoke(t150492, NM(235), SITE(100167), t150493, uint32_t(4)); }); });
(void)({ const Value t150494 = c2_67092; invoke(t150494, NM(262), SITE(100168), nullptr, uint32_t(0)); });
if ((u_67096 < 0.36)) {
(void)({ const Value t150495 = P14_67101; ({ const Value t150496[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_67100)), Value(0.0), Value((2.4 * a2_67100))}), listed({Value(5.0), Value((2.2 * a2_67100)), Value(7.0), Value((-0.4))})}), q2_67102}; invoke(t150495, NM(461), SITE(100169), t150496, uint32_t(2)); }); });
} else {
{
(void)({ const Value t150497 = P14_67101; ({ const Value t150498[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_67100)), Value((-0.3)), Value((3.2 * a2_67100))}), listed({Value((-2.0)), Value((4.0 * a2_67100)), Value((-3.2)), Value((4.6 * a2_67100))}), listed({Value((-1.4)), Value((5.0 * a2_67100)), Value(0.0), Value((3.9 * a2_67100))}), listed({Value(1.4), Value((5.0 * a2_67100)), Value(3.2), Value((4.6 * a2_67100))}), listed({Value(2.0), Value((4.0 * a2_67100)), Value(0.3), Value((3.2 * a2_67100))}), listed({Value(0.5), Value((2.0 * a2_67100)), Value(0.7), Value((-0.4))})}), q2_67102}; invoke(t150497, NM(461), SITE(100170), t150498, uint32_t(2)); }); });
}
}
(void)({ const Value t150499 = c2_67092; invoke(t150499, NM(61), SITE(100171), nullptr, uint32_t(0)); });
if ((u_67096 < 0.3)) {
{ double e_67103 = 0.0;
for (; (e_67103 < 5.0); (e_67103 = (e_67103 + 1.0))) {
(void)({ Value t150503 = add(x_67097, Value((((e_67103 - 2.0) * 0.5) * num(m3_67099)))); double t150504 = (num(y_67098) - ((2.4 + (((5.4 * u_67096) / 0.3) * (0.6 + (0.1 * e_67103)))) * num(m3_67099))); double t150505 = ((0.7 + (3.0 * u_67096)) * num(m3_67099)); Value t150506 = ({ const Value t150501 = K_67089; ({ const Value t150502[] = {get(L3_67093, NM(246), SITE(100172)), G.WHITE14_2182, Value(0.6)}; invoke(t150501, NM(199), SITE(100173), t150502, uint32_t(3)); }); }); f55(c2_67092, t150503, Value(t150504), t150505, t150506, Value((0.6 * (1.0 - (u_67096 / 0.3)))), Value(e_67103)); });
} }
}
(void)({ const Value t150507 = P14_67101; ({ const Value t150508[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t150509 = K_67089; ({ const Value t150510[] = {G.WHITE14_2182, Value(((0.5 * num(get(L3_67093, NM(231), SITE(100174)))) + 0.1))}; invoke(t150509, NM(198), SITE(100175), t150510, uint32_t(2)); }); }), Value(1.0)}; invoke(t150507, NM(213), SITE(100176), t150508, uint32_t(3)); }); });
}
} }
return undefined;
}
// wonderhouse 74951
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value K_67449 = c[0]; Value i_67450 = c[1]; Value T4_67451 = c[2]; 
Value P14_67452 = ({ const Value t151637[] = {K_67449, i_67450, T4_67451}; call(G.PT2_2188, undefined, t151637, uint32_t(3)); }); Value w_67453 = ({ const Value t151638 = T4_67451; ({ const Value t151639[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t151638, NM(206), SITE(100816), t151639, uint32_t(1)); }); }); Value g_67454 = ({ const Value t151640 = T4_67451; ({ const Value t151641[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t151640, NM(206), SITE(100817), t151641, uint32_t(1)); }); }); const Value t151642 = T4_67451; needObject(t151642); Value r_67455 = get(t151642, NM(108), SITE(100818));
(void)({ const Value t151643 = P14_67452; ({ const Value t151644[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t151645 = T4_67451; ({ const Value t151646[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t151645, NM(206), SITE(100819), t151646, uint32_t(1)); }); })}; invoke(t151643, NM(212), SITE(100820), t151644, uint32_t(5)); }); });
{ Box* f3_67457 = box(Value(0.0));
for (bool t151647 = false;; t151647 = true) { if (t151647) { f3_67457 = box(f3_67457->v); (f3_67457->v = Value((num(f3_67457->v) + 1.0)));
 } if (!less(f3_67457->v, Value(3.0), 0)) break;
{
(void)({ const Value t151648[] = {K_67449, P14_67452, Value((-14.6)), Value(29.2), Value(((num(f3_67457->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_67455, Value((10.0 + (num(f3_67457->v) * 9.0))), ({ const Value t151649 = T4_67451; ({ const Value t151650[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t151649, NM(206), SITE(100821), t151650, uint32_t(1)); }); }), Value(equal(f3_67457->v, Value(0.0)))}; call(G.wins_2206, undefined, t151648, uint32_t(11)); });
(void)({ const Value t151651 = P14_67452; ({ const Value t151652[] = {Value((-17.4)), Value(((num(f3_67457->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_67453}; invoke(t151651, NM(212), SITE(100822), t151652, uint32_t(5)); }); });
if (truthy(f3_67457->v)) {
(void)({ const Value t151653 = P14_67452; ({ const Value t151654[] = {({ Arr* t151655 = array(2); t151655->push(listed({listed({Value((-17.2)), Value(((num(f3_67457->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_67457->v) * 5.0) + 1.0))})})); spread(t151655, ({ const Value t151656 = global(NM(136), SITE(100823)); ({ const Value t151657[] = {made(SHAPE(10), {Value(30.0)}), Value(function(w10936, "", 2, {Value(reinterpret_cast<uint64_t>(f3_67457), 0)}, 2))}; invoke(t151656, NM(80), SITE(100824), t151657, uint32_t(2)); }); })); Value{t151655}; }), w_67453, Value(0.8)}; invoke(t151653, NM(213), SITE(100825), t151654, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t151658 = P14_67452; ({ const Value t151659[] = {({ const Value t151660 = global(NM(136), SITE(100826)); ({ const Value t151661[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10937, "", 2, {}, 2))}; invoke(t151660, NM(80), SITE(100827), t151661, uint32_t(2)); }); }), w_67453, Value(Jmax(1.3, (0.3 * num(get(T4_67451, NM(200), SITE(100828))))))}; invoke(t151658, NM(213), SITE(100829), t151659, uint32_t(3)); }); });
(void)({ const Value t151662 = P14_67452; ({ const Value t151663[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t151664 = T4_67451; ({ const Value t151665[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t151664, NM(206), SITE(100830), t151665, uint32_t(1)); }); })}; invoke(t151662, NM(211), SITE(100831), t151663, uint32_t(2)); }); });
(void)({ const Value t151666 = P14_67452; ({ const Value t151667[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_67453}; invoke(t151666, NM(212), SITE(100832), t151667, uint32_t(5)); }); });
(void)({ const Value t151668 = P14_67452; ({ const Value t151669[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_67454}; invoke(t151668, NM(212), SITE(100833), t151669, uint32_t(5)); }); });
(void)({ const Value t151670 = P14_67452; ({ const Value t151671[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t151672 = T4_67451; ({ const Value t151673[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t151672, NM(206), SITE(100834), t151673, uint32_t(1)); }); })}; invoke(t151670, NM(215), SITE(100835), t151671, uint32_t(4)); }); });
double h4_67456 = Jmod(num(get(get(K_67449, NM(103), SITE(100836)), NM(104), SITE(100837))), 12.0);
(void)({ const Value t151674 = P14_67452; ({ const Value t151675[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_67456 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_67456 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_67456, 1.0) * G.TAU40_2181)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_67456, 1.0) * G.TAU40_2181)) * 0.9)))})})}), get(T4_67451, NM(204), SITE(100838)), Value(1.0)}; invoke(t151674, NM(213), SITE(100839), t151675, uint32_t(3)); }); });
(void)({ const Value t151676 = P14_67452; ({ const Value t151677[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_67454}; invoke(t151676, NM(211), SITE(100840), t151677, uint32_t(2)); }); });
if (less(get(get(K_67449, NM(154), SITE(100841)), NM(189), SITE(100842)), Value(0.01), 1)) {
(void)({ const Value t151678[] = {K_67449, P14_67452, ({ const Value t151679 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t151680[] = {Value(function(w10938, "", 1, {}, 2))}; invoke(t151679, NM(41), SITE(100843), t151680, uint32_t(1)); }); }), G.WARM13_2183, Value(1.0), Value(3.4)}; call(G.lampRow_2129, undefined, t151678, uint32_t(6)); });
}
return undefined;
}
// species 76545
Value w11043(const Call& c) { (void)c;     Value r_67892 = c[0]; 
return (less(r_67892, Value(0.2), 0) ? listed({TX(7854), Value(1.2), Value(3.0)}) : (less(r_67892, Value(0.5), 0) ? listed({TX(1725), Value(0.5), Value(1.2)}) : (less(r_67892, Value(0.72), 0) ? listed({TX(7723), Value(9.0), Value(16.0)}) : (less(r_67892, Value(0.84), 0) ? listed({TX(7713), Value(1.4), Value(3.0)}) : listed({TX(97), Value(0.6), Value(2.4)})))));
}
// turn 78557
Value w11208(const Call& c) { (void)c;     Value t_68448 = c[0]; Value v_68449 = c[1]; Value half5_68450 = c[2]; 
double T4_68451 = ((2.0 * num(half5_68450)) / num(v_68449)); double q2_68452 = Jmod((Jmod((num(t_68448) / T4_68451), 2.0) + 2.0), 2.0);
return ((q2_68452 < 1.0) ? listed({Value((((q2_68452 * 2.0) - 1.0) * num(half5_68450))), Value(1.0)}) : listed({Value(((3.0 - (q2_68452 * 2.0)) * num(half5_68450))), Value((-1.0))}));
}
// condos 78850
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_68673 = c[0]; Value i_68674 = c[1]; Value T4_68675 = c[2]; 
const Value t154425 = T4_68675; needObject(t154425); Value r_68676 = get(t154425, NM(108), SITE(102438)); const Value t154426 = K_68673; needObject(t154426); Value c2_68677 = get(t154426, NM(110), SITE(102439)); Value css11_68678 = get(t154426, NM(198), SITE(102440)); Value L3_68679 = get(t154426, NM(154), SITE(102441)); Value m3_68680 = get(T4_68675, NM(200), SITE(102442)); Value P14_68681 = ({ const Value t154427[] = {K_68673, i_68674, T4_68675}; call(G.begin_2316, undefined, t154427, uint32_t(3)); }); Value l_68682 = Value(array());
{ double e_68683 = 0.0;
for (; (e_68683 < 11.0); (e_68683 = (e_68683 + 1.0))) {
{
double h4_68684 = ({ double t154430 = (26.0 + (92.0 * Jpow(num(({ const Value t154429[] = {get(i_68674, NM(86), SITE(102443)), Value(e_68683), Value(1.0)}; call(G.hash_29, undefined, t154429, uint32_t(3)); })), 1.4))); (t154430 * (1.0 - (0.05 * std::fabs((e_68683 - 5.0))))); }); double w_68685 = (14.0 + (12.0 * num(({ const Value t154431[] = {get(i_68674, NM(86), SITE(102444)), Value(e_68683), Value(2.0)}; call(G.hash_29, undefined, t154431, uint32_t(3)); })))); double x_68686 = ({ double t154433 = ((e_68683 - 5.5) * 21.0); (t154433 + (9.0 * num(({ const Value t154432[] = {get(i_68674, NM(86), SITE(102445)), Value(e_68683), Value(3.0)}; call(G.hash_29, undefined, t154432, uint32_t(3)); })))); });
(void)({ const Value t154434 = l_68682; ({ const Value t154435[] = {listed({({ const Value t154436[] = {get(i_68674, NM(86), SITE(102446)), Value(e_68683), Value(4.0)}; call(G.hash_29, undefined, t154436, uint32_t(3)); }), Value(x_68686), Value(w_68685), Value(h4_68684), Value(e_68683)})}; invoke(t154434, NM(5), SITE(102447), t154435, uint32_t(1)); }); });
}
} }
(void)({ const Value t154437 = l_68682; ({ const Value t154438[] = {Value(function(w11230, "", 2, {}, 2))}; invoke(t154437, NM(21), SITE(102448), t154438, uint32_t(1)); }); });
for (Walk t154439(l_68682); t154439.next();) { const Value t154440 = listOf(t154439.now()); Value k_68689 = element(t154440, 0.0); Value x_68690 = element(t154440, 1.0); Value w_68691 = element(t154440, 2.0); Value h4_68692 = element(t154440, 3.0); Value e_68693 = element(t154440, 4.0);
{
bool glass3_68694 = less(k_68689, Value(0.4), 0); Value q2_68695 = ({ const Value t154441 = T4_68675; ({ const Value t154442[] = {(glass3_68694 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t154443 = G.PASTEL_2309; element(t154443, Jmod(num(e_68693), 8.0)); }))}; invoke(t154441, NM(206), SITE(102449), t154442, uint32_t(1)); }); });
(void)({ const Value t154444 = P14_68681; ({ const Value t154445[] = {x_68690, Value((-2.0)), w_68691, add(h4_68692, Value(2.0)), q2_68695}; invoke(t154444, NM(212), SITE(102450), t154445, uint32_t(5)); }); });
if (less(k_68689, Value(0.7), 1)) {
(void)({ const Value t154446 = P14_68681; ({ const Value t154447[] = {add(x_68690, Value((num(w_68691) * 0.25))), h4_68692, Value((num(w_68691) * 0.5)), Value(5.0), q2_68695}; invoke(t154446, NM(212), SITE(102451), t154447, uint32_t(5)); }); });
} else {
if (less(k_68689, Value(0.5), 1)) {
(void)({ const Value t154448 = P14_68681; ({ const Value t154449[] = {listed({listed({x_68690, h4_68692}), listed({add(x_68690, Value((num(w_68691) * 0.5))), add(h4_68692, Value(9.0))}), listed({add(x_68690, w_68691), h4_68692})}), q2_68695}; invoke(t154448, NM(211), SITE(102452), t154449, uint32_t(2)); }); });
}
}
if (less(m3_68680, Value(0.5), 1)) {
(void)({ const Value t154450 = P14_68681; ({ const Value t154451[] = {({ const Value t154452 = global(NM(136), SITE(102453)); ({ const Value t154453[] = {made(SHAPE(10), {Value(Jmin(12.0, double(i32((num(h4_68692) / 6.0)) | i32(0.0))))}), Value(function(w11231, "", 2, {x_68690, w_68691}, 2))}; invoke(t154452, NM(80), SITE(102454), t154453, uint32_t(2)); }); }), ({ const Value t154454[] = {get(K_68673, NM(204), SITE(102455)), Value(0.28)}; call(css11_68678, undefined, t154454, uint32_t(2)); }), Value(0.7)}; invoke(t154450, NM(213), SITE(102456), t154451, uint32_t(3)); }); });
}
if (less(get(L3_68679, NM(189), SITE(102457)), Value(0.01), 1)) {
{
double n3_68698 = Jmin(46.0, double(i32(((num(h4_68692) * num(w_68691)) / 26.0)) | i32(0.0)));
{ double v_68699 = 0.0;
for (; (v_68699 < n3_68698); (v_68699 = (v_68699 + 1.0))) {
{
Value on13_68700 = ({ const Value t154456 = L3_68679; ({ const Value t154457[] = {({ const Value t154458[] = {e_68693, Value(v_68699), Value(1.0)}; call(G.hash_29, undefined, t154458, uint32_t(3)); }), ({ const Value t154459[] = {e_68693, Value(v_68699), Value(2.0)}; call(G.hash_29, undefined, t154459, uint32_t(3)); })}; invoke(t154456, NM(239), SITE(102458), t154457, uint32_t(2)); }); });
if (less(on13_68700, Value(0.03), 0)) {
continue;
}
(void)({ const Value t154462 = ({ const Value t154460[] = {(less(({ const Value t154461[] = {e_68693, Value(v_68699), Value(5.0)}; call(G.hash_29, undefined, t154461, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM14_2306), Value((0.85 * num(on13_68700)))}; call(css11_68678, undefined, t154460, uint32_t(2)); }); set(c2_68677, NM(49), t154462, SITE(102459)); t154462; });
(void)({ const Value t154463 = c2_68677; ({ const Value t154464[] = {({ const Value t154465 = P14_68681; ({ const Value t154466[] = {({ Value t154469 = add(x_68690, Value(1.5)); add(t154469, Value(({ double t154468 = (num(w_68691) - 3.0); (t154468 * num(({ const Value t154467[] = {e_68693, Value(v_68699), Value(3.0)}; call(G.hash_29, undefined, t154467, uint32_t(3)); }))); }))); })}; invoke(t154465, NM(90), SITE(102460), t154466, uint32_t(1)); }); }), ({ const Value t154470 = P14_68681; ({ const Value t154471[] = {Value((4.0 + ({ double t154473 = (num(h4_68692) - 6.0); (t154473 * num(({ const Value t154472[] = {e_68693, Value(v_68699), Value(4.0)}; call(G.hash_29, undefined, t154472, uint32_t(3)); }))); })))}; invoke(t154470, NM(207), SITE(102461), t154471, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t154463, NM(243), SITE(102462), t154464, uint32_t(4)); }); });
}
} }
if (less(k_68689, Value(0.5), 1)) {
(void)({ const Value t154474[] = {K_68673, P14_68681, listed({listed({listed({x_68690, h4_68692}), listed({add(x_68690, w_68691), h4_68692})})}), ({ Value t154476 = G.NEON3_2074; element(t154476, ({ Value t154475 = G.TUBES_2311; element(t154475, Jmod(num(e_68693), 7.0)); })); }), Value(1.2)}; call(G.tube4_2081, undefined, t154474, uint32_t(5)); });
}
}
}
}
}
(void)({ r_68676; undefined; });
return undefined;
}
// pelicanposts 79767
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_69325 = c[0]; Value q2_69326 = c[1]; Value T4_69327 = c[2]; 
Value P14_69328 = ({ const Value t156587[] = {K_69325, get(T4_69327, NM(0), SITE(103754)), ({ const Value t156588 = K_69325; ({ const Value t156589[] = {Value(0.0), get(q2_69326, NM(88), SITE(103755))}; invoke(t156588, NM(269), SITE(103756), t156589, uint32_t(2)); }); }), get(T4_69327, NM(200), SITE(103757)), get(T4_69327, NM(205), SITE(103758))}; call(G.pen5_2079, undefined, t156587, uint32_t(5)); });
{ double j_69329 = 0.0;
for (; (j_69329 < 4.0); (j_69329 = (j_69329 + 1.0))) {
{
double a2_69330 = ((-3.6) + (j_69329 * 2.4)); double h4_69331 = (1.6 + (0.5 * num(({ const Value t156591 = T4_69327; ({ const Value t156592[] = {Value(j_69329)}; invoke(t156591, NM(108), SITE(103759), t156592, uint32_t(1)); }); }))));
(void)({ const Value t156593 = P14_69328; ({ const Value t156594[] = {Value((a2_69330 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_69331 + 0.6)), ({ const Value t156595 = T4_69327; ({ const Value t156596[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t156595, NM(143), SITE(103760), t156596, uint32_t(1)); }); })}; invoke(t156593, NM(212), SITE(103761), t156594, uint32_t(5)); }); });
if (less(({ const Value t156597 = T4_69327; ({ const Value t156598[] = {Value((10.0 + j_69329))}; invoke(t156597, NM(108), SITE(103762), t156598, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t156599 = K_69325; ({ const Value t156600[] = {TX(793), add(get(q2_69326, NM(64), SITE(103763)), Value(a2_69330)), get(q2_69326, NM(88), SITE(103764)), made(SHAPE(1754), {({ const Value t156601 = P14_69328; ({ const Value t156602[] = {Value(h4_69331)}; invoke(t156601, NM(207), SITE(103765), t156602, uint32_t(1)); }); }), Value((less(({ const Value t156603 = T4_69327; ({ const Value t156604[] = {Value((20.0 + j_69329))}; invoke(t156603, NM(108), SITE(103766), t156604, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8027)})}; invoke(t156599, NM(928), SITE(103767), t156600, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t156605 = P14_69328; ({ const Value t156606[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t156607 = T4_69327; ({ const Value t156608[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t156607, NM(143), SITE(103768), t156608, uint32_t(1)); }); }), Value(1.2)}; invoke(t156605, NM(213), SITE(103769), t156606, uint32_t(3)); }); });
return undefined;
}
// stadiumbowl 81193
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_69851 = c[0]; Value i_69852 = c[1]; Value T4_69853 = c[2]; 
Value P14_69854 = ({ const Value t157980[] = {K_69851, i_69852, T4_69853}; call(G.PT3_2381, undefined, t157980, uint32_t(3)); }); const Value t157981 = T4_69853; needObject(t157981); Value r_69855 = get(t157981, NM(108), SITE(104616)); Value mat5_69856 = get(T4_69853, NM(206), SITE(104617)); double W8_69857 = 64.0; Value w_69858 = ({ const Value t157982[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_69856, undefined, t157982, uint32_t(1)); }); Value gl_69859 = ({ const Value t157983 = K_69851; ({ const Value t157984[] = {({ const Value t157985 = K_69851; ({ const Value t157986[] = {({ const Value t157987 = get(K_69851, NM(154), SITE(104618)); ({ const Value t157988[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t157987, NM(237), SITE(104619), t157988, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_69851, NM(154), SITE(104620)), NM(189), SITE(104621)))))}; invoke(t157985, NM(199), SITE(104622), t157986, uint32_t(3)); }); })}; invoke(t157983, NM(198), SITE(104623), t157984, uint32_t(1)); }); });
(void)({ const Value t157989 = P14_69854; ({ const Value t157990[] = {listed({listed({Value((-W8_69857)), Value(0.0)}), listed({Value(((-W8_69857) - 3.0)), Value(14.0)}), listed({Value(((-W8_69857) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W8_69857 - 4.0)), Value(24.0), Value((W8_69857 + 3.0)), Value(14.0)}), listed({Value(W8_69857), Value(0.0)})}), w_69858}; invoke(t157989, NM(461), SITE(104624), t157990, uint32_t(2)); }); });
(void)({ const Value t157991 = P14_69854; ({ const Value t157992[] = {listed({listed({Value(((-W8_69857) + 5.0)), Value(3.0)}), listed({Value(((-W8_69857) + 3.0)), Value(14.0)}), listed({Value(((-W8_69857) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W8_69857 - 8.0)), Value(20.0), Value((W8_69857 - 3.0)), Value(14.0)}), listed({Value((W8_69857 - 5.0)), Value(3.0)})}), gl_69859}; invoke(t157991, NM(461), SITE(104625), t157992, uint32_t(2)); }); });
(void)({ const Value t157993 = P14_69854; ({ const Value t157994[] = {({ const Value t157995 = global(NM(136), SITE(104626)); ({ const Value t157996[] = {made(SHAPE(10), {Value(23.0)}), Value(function(w11403, "", 2, {Value(W8_69857)}, 2))}; invoke(t157995, NM(80), SITE(104627), t157996, uint32_t(2)); }); }), w_69858, Value(Jmax(1.4, (1.0 * num(get(P14_69854, NM(200), SITE(104628))))))}; invoke(t157993, NM(213), SITE(104629), t157994, uint32_t(3)); }); });
(void)({ const Value t157997 = P14_69854; ({ const Value t157998[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t157999[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_69856, undefined, t157999, uint32_t(1)); })}; invoke(t157997, NM(212), SITE(104630), t157998, uint32_t(5)); }); });
Value on13_69860 = ({ Value t158001 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t158001, Jmod(std::floor(num(({ double t158000 = (num(get(K_69851, NM(105), SITE(104631))) / 6.0); add(Value(t158000), get(i_69852, NM(86), SITE(104632))); }))), 3.0)); });
(void)({ const Value t158002 = P14_69854; ({ const Value t158003[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t158004 = K_69851; ({ const Value t158005[] = {({ const Value t158006 = K_69851; ({ const Value t158007[] = {({ const Value t158008 = get(K_69851, NM(154), SITE(104633)); ({ const Value t158009[] = {on13_69860}; invoke(t158008, NM(237), SITE(104634), t158009, uint32_t(1)); }); }), on13_69860, get(get(K_69851, NM(154), SITE(104635)), NM(189), SITE(104636))}; invoke(t158006, NM(199), SITE(104637), t158007, uint32_t(3)); }); })}; invoke(t158004, NM(198), SITE(104638), t158005, uint32_t(1)); }); }), Value(false)}; invoke(t158002, NM(212), SITE(104639), t158003, uint32_t(6)); }); });
(void)({ const Value t158010 = P14_69854; ({ const Value t158011[] = {({ Value t158013 = listed({TX(8064), TX(8065), TX(8066)}); element(t158013, Jmod(std::floor(num(({ double t158012 = (num(get(K_69851, NM(105), SITE(104640))) / 6.0); add(Value(t158012), get(i_69852, NM(86), SITE(104641))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t158014 = K_69851; ({ const Value t158015[] = {G.WHITE16_2372, Value(0.95)}; invoke(t158014, NM(198), SITE(104642), t158015, uint32_t(2)); }); })}; invoke(t158010, NM(60), SITE(104643), t158011, uint32_t(5)); }); });
(void)({ const Value t158016[] = {K_69851, P14_69854, i_69852, Value(((-W8_69857) - 8.0)), Value((W8_69857 + 8.0)), mat5_69856}; call(G.quay2_2386, undefined, t158016, uint32_t(6)); });
(void)({ const Value t158017 = P14_69854; ({ const Value t158018[] = {Value(((-W8_69857) - 8.0)), Value(0.0), Value(((W8_69857 * 2.0) + 16.0)), Value(1.0), ({ const Value t158019[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_69856, undefined, t158019, uint32_t(1)); })}; invoke(t158017, NM(212), SITE(104644), t158018, uint32_t(5)); }); });
for (Walk t158020(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t158020.next();) { Value x_69865 = t158020.now();
(void)({ double t158023 = (9.0 + (3.0 * num(({ const Value t158021[] = {add(x_69865, Value(90.0))}; call(r_69855, undefined, t158021, uint32_t(1)); })))); double t158024 = double(i32(num(add(get(i_69852, NM(86), SITE(104645)), x_69865))) & i32(1023.0)); f2832(K_69851, P14_69854, x_69865, Value(t158023), Value(t158024), ({ const Value t158022[] = {G.LEAF2_2376}; call(mat5_69856, undefined, t158022, uint32_t(1)); }), TX(2034)); });
}
double n3_69861 = ((less(get(get(K_69851, NM(103), SITE(104646)), NM(104), SITE(104647)), Value(16.0), 1) && less(get(get(K_69851, NM(103), SITE(104648)), NM(104), SITE(104649)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_69866 = 0.0;
for (; (e_69866 < n3_69861); (e_69866 = (e_69866 + 1.0))) {
{
Value X_69867 = ({ Value t158027 = get(i_69852, NM(64), SITE(104650)); add(t158027, Value(((num(({ const Value t158026[] = {Value((20.0 + e_69866))}; call(r_69855, undefined, t158026, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_69868 = (num(get(i_69852, NM(88), SITE(104651))) - 1.0);
(void)({ const Value t158028 = get(K_69851, NM(110), SITE(104652)); invoke(t158028, NM(54), SITE(104653), nullptr, uint32_t(0)); });
(void)({ const Value t158029 = get(K_69851, NM(110), SITE(104654)); ({ const Value t158030[] = {Value(0.0), Value(({ double t158038 = ({ Value t158037 = ({ const Value t158031 = P14_69854; ({ const Value t158032[] = {Value(0.0)}; invoke(t158031, NM(207), SITE(104655), t158032, uint32_t(1)); }); }); (num(t158037) - num(({ const Value t158033 = K_69851; ({ const Value t158034[] = {({ const Value t158035 = get(K_69851, NM(63), SITE(104656)); ({ const Value t158036[] = {X_69867, Value(z_69868)}; invoke(t158035, NM(6), SITE(104657), t158036, uint32_t(2)); }); }), Value(z_69868)}; invoke(t158033, NM(269), SITE(104658), t158034, uint32_t(2)); }); }))); }); (t158038 + Jmod(e_69866, 3.0)); }))}; invoke(t158029, NM(165), SITE(104659), t158030, uint32_t(2)); }); });
(void)({ const Value t158039[] = {K_69851, X_69867, Value(z_69868), ({ Value t158040 = get(i_69852, NM(86), SITE(104660)); add(t158040, Value(e_69866)); }), Value((less(({ const Value t158041[] = {Value((40.0 + e_69866))}; call(r_69855, undefined, t158041, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t158042[] = {({ Value t158044 = get(K_69851, NM(105), SITE(104661)); add(t158044, Value((30.0 * num(({ const Value t158043[] = {Value((60.0 + e_69866))}; call(r_69855, undefined, t158043, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2349, undefined, t158042, uint32_t(3)); }), 0.0)}; call(G.walk_2322, undefined, t158039, uint32_t(6)); });
(void)({ const Value t158045 = get(K_69851, NM(110), SITE(104662)); invoke(t158045, NM(61), SITE(104663), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_69851, NM(154), SITE(104664)), NM(189), SITE(104665)), Value(0.01), 1)) {
(void)({ const Value t158046[] = {K_69851, ({ const Value t158047 = P14_69854; ({ const Value t158048[] = {Value((-11.0))}; invoke(t158047, NM(90), SITE(104666), t158048, uint32_t(1)); }); }), ({ const Value t158049 = P14_69854; ({ const Value t158050[] = {Value(14.0)}; invoke(t158049, NM(207), SITE(104667), t158050, uint32_t(1)); }); }), Value((26.0 * num(get(P14_69854, NM(200), SITE(104668))))), on13_69860, Value((0.35 * num(get(get(K_69851, NM(154), SITE(104669)), NM(189), SITE(104670)))))}; call(G.glow2_2080, undefined, t158046, uint32_t(6)); });
}
return undefined;
}
// function 81197
Value w11403(const Call& c) { (void)c;   const double W8_69857 = num(c.fn->held_()[0]);  Value __69862 = c[0]; Value e_69863 = c[1]; 
double x_69864 = (((-W8_69857) + 8.0) + ((num(e_69863) * ((W8_69857 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_69864), Value(2.0)}), listed({Value((x_69864 * 1.02)), Value((26.0 - (Jpow((x_69864 / W8_69857), 2.0) * 7.0)))})});
}
// f3 81322
Value f11418(Value q2_69948, bool s2_69949, Value mat5_69944) { 
return listed({({ const Value t158340[] = {q2_69948}; call(mat5_69944, undefined, t158340, uint32_t(1)); }), Value(s2_69949)});
}
// stonefort 81344
Value w11420(const Call& c) { Globals& G = *now_; (void)c;     Value K_69957 = c[0]; Value i_69958 = c[1]; Value T4_69959 = c[2]; 
Value P14_69960 = ({ const Value t158341[] = {K_69957, T4_69959}; call(G.P04_2380, undefined, t158341, uint32_t(2)); }); const Value t158342 = T4_69959; needObject(t158342); Value mat5_69961 = get(t158342, NM(206), SITE(104822)); Value r_69962 = get(t158342, NM(108), SITE(104823)); Value st4_69963 = ({ const Value t158343[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_69961, undefined, t158343, uint32_t(1)); }); Value dk_69964 = ({ const Value t158344[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_69961, undefined, t158344, uint32_t(1)); }); Value g_69965 = ({ const Value t158345[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_69961, undefined, t158345, uint32_t(1)); });
(void)({ const Value t158346 = P14_69960; ({ const Value t158347[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_69965, Value(false)}; invoke(t158346, NM(211), SITE(104824), t158347, uint32_t(3)); }); });
(void)({ const Value t158348 = P14_69960; ({ const Value t158349[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_69964}; invoke(t158348, NM(211), SITE(104825), t158349, uint32_t(2)); }); });
for (Walk t158350(listed({Value((-1.0)), Value(1.0)})); t158350.next();) { Value d_69967 = t158350.now();
{
(void)({ const Value t158351 = P14_69960; ({ const Value t158352[] = {listed({listed({Value((num(d_69967) * 24.0)), Value(0.4)}), listed({Value((num(d_69967) * 27.0)), Value(10.0)}), listed({Value((num(d_69967) * 50.0)), Value(10.0)}), listed({Value((num(d_69967) * 55.0)), Value(0.4)})}), st4_69963}; invoke(t158351, NM(211), SITE(104826), t158352, uint32_t(2)); }); });
(void)({ const Value t158353 = P14_69960; ({ const Value t158354[] = {listed({listed({Value((num(d_69967) * 50.0)), Value(10.0)}), listed({Value((num(d_69967) * 55.0)), Value(0.4)}), listed({Value((num(d_69967) * 58.0)), Value(0.4)}), listed({Value((num(d_69967) * 53.0)), Value(10.0)})}), dk_69964}; invoke(t158353, NM(211), SITE(104827), t158354, uint32_t(2)); }); });
(void)({ const Value t158355 = P14_69960; ({ const Value t158356[] = {Value((less(d_69967, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_69964}; invoke(t158355, NM(212), SITE(104828), t158356, uint32_t(5)); }); });
(void)({ const Value t158357 = P14_69960; ({ const Value t158358[] = {({ const Value t158359[] = {P14_69960, Value((num(d_69967) * 29.0)), Value((num(d_69967) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2420, undefined, t158359, uint32_t(6)); }), st4_69963, Value(Jmax(1.6, (1.8 * num(get(P14_69960, NM(200), SITE(104829))))))}; invoke(t158357, NM(213), SITE(104830), t158358, uint32_t(3)); }); });
double x_69968 = (num(d_69967) * 50.6);
(void)({ const Value t158360 = P14_69960; ({ const Value t158361[] = {Value((x_69968 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_69963}; invoke(t158360, NM(212), SITE(104831), t158361, uint32_t(5)); }); });
(void)({ const Value t158362 = P14_69960; ({ const Value t158363[] = {Value((x_69968 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t158364[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_69961, undefined, t158364, uint32_t(1)); }), Value(false)}; invoke(t158362, NM(212), SITE(104832), t158363, uint32_t(6)); }); });
(void)({ const Value t158365 = P14_69960; ({ const Value t158366[] = {listed({listed({Value((x_69968 - 1.8)), Value(13.0)}), listed({Value((x_69968 - 1.4)), Value(15.0), Value(x_69968), Value(15.2)}), listed({Value((x_69968 + 1.4)), Value(15.0), Value((x_69968 + 1.8)), Value(13.0)})}), st4_69963}; invoke(t158365, NM(461), SITE(104833), t158366, uint32_t(2)); }); });
(void)({ const Value t158367 = P14_69960; ({ const Value t158368[] = {Value(x_69968), Value(15.5), Value(0.35), st4_69963}; invoke(t158367, NM(215), SITE(104834), t158368, uint32_t(4)); }); });
}
}
(void)({ const Value t158369 = P14_69960; ({ const Value t158370[] = {({ const Value t158371[] = {P14_69960, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2420, undefined, t158371, uint32_t(6)); }), dk_69964, Value(Jmax(1.6, (1.8 * num(get(P14_69960, NM(200), SITE(104835))))))}; invoke(t158369, NM(213), SITE(104836), t158370, uint32_t(3)); }); });
if (less(get(P14_69960, NM(200), SITE(104837)), Value(1.0), 1)) {
{ double e_69969 = 0.0;
for (; (e_69969 < 22.0); (e_69969 = (e_69969 + 1.0))) {
{
double x_69970 = ((num(({ const Value t158373[] = {Value(e_69969)}; call(r_69962, undefined, t158373, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t158374 = P14_69960; ({ const Value t158375[] = {listed({listed({listed({Value(x_69970), Value((1.0 + (7.0 * num(({ const Value t158376[] = {Value((e_69969 + 30.0))}; call(r_69962, undefined, t158376, uint32_t(1)); })))))}), listed({Value((x_69970 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t158377[] = {Value((e_69969 + 30.0))}; call(r_69962, undefined, t158377, uint32_t(1)); })))))})})}), ({ const Value t158378[] = {K_69957, Value(0.12)}; call(G.dark2_2382, undefined, t158378, uint32_t(2)); }), Value(0.9)}; invoke(t158374, NM(213), SITE(104838), t158375, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t158379 = P14_69960; ({ const Value t158380[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t158381[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_69961, undefined, t158381, uint32_t(1)); })}; invoke(t158379, NM(212), SITE(104839), t158380, uint32_t(5)); }); });
(void)({ const Value t158382 = P14_69960; ({ const Value t158383[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_69963}; invoke(t158382, NM(211), SITE(104840), t158383, uint32_t(2)); }); });
(void)({ const Value t158384 = P14_69960; ({ const Value t158385[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t158386[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_69961, undefined, t158386, uint32_t(1)); })}; invoke(t158384, NM(212), SITE(104841), t158385, uint32_t(5)); }); });
(void)({ const Value t158387 = P14_69960; ({ const Value t158388[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t158389[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_69961, undefined, t158389, uint32_t(1)); }), Value(1.5)}; invoke(t158387, NM(213), SITE(104842), t158388, uint32_t(3)); }); });
double s2_69966 = (0.3 * std::sin((num(get(K_69957, NM(105), SITE(104843))) * 2.2)));
(void)({ const Value t158390 = P14_69960; ({ const Value t158391[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_69966))}), listed({Value(18.0), Value((20.8 - (s2_69966 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_69966 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_69966))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t158392[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_69961, undefined, t158392, uint32_t(1)); })}; invoke(t158390, NM(211), SITE(104844), t158391, uint32_t(2)); }); });
(void)({ const Value t158393 = P14_69960; ({ const Value t158394[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t158395[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_69961, undefined, t158395, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_69960, NM(200), SITE(104845))))))}; invoke(t158393, NM(213), SITE(104846), t158394, uint32_t(3)); }); });
for (Walk t158396(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t158396.next();) { Value x_69971 = t158396.now();
(void)({ const Value t158397 = P14_69960; ({ const Value t158398[] = {listed({listed({listed({x_69971, Value(10.6)}), listed({add(x_69971, Value(2.6)), Value(11.2)})})}), ({ const Value t158399[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_69961, undefined, t158399, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_69960, NM(200), SITE(104847))))))}; invoke(t158397, NM(213), SITE(104848), t158398, uint32_t(3)); }); });
}
(void)({ const Value t158400[] = {K_69957, P14_69960, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t158400, uint32_t(6)); });
if (less(get(get(K_69957, NM(154), SITE(104849)), NM(189), SITE(104850)), Value(0.01), 1)) {
for (Walk t158401(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t158401.next();) { Value x_69972 = t158401.now();
(void)({ const Value t158402[] = {K_69957, ({ const Value t158403 = P14_69960; ({ const Value t158404[] = {x_69972}; invoke(t158403, NM(90), SITE(104851), t158404, uint32_t(1)); }); }), ({ const Value t158405 = P14_69960; ({ const Value t158406[] = {Value(4.0)}; invoke(t158405, NM(207), SITE(104852), t158406, uint32_t(1)); }); }), Value((16.0 * num(get(P14_69960, NM(200), SITE(104853))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_69957, NM(154), SITE(104854)), NM(189), SITE(104855)))))}; call(G.glow2_2080, undefined, t158402, uint32_t(6)); });
}
}
if (truthy(({ const Value t158407[] = {K_69957}; call(G.day13_2385, undefined, t158407, uint32_t(1)); }))) {
{ double e_69973 = 0.0;
for (; (e_69973 < 5.0); (e_69973 = (e_69973 + 1.0))) {
(void)({ const Value t158409 = K_69957; ({ const Value t158410[] = {Value(({ double t158413 = (num(get(i_69958, NM(64), SITE(104856))) - 14.0); (t158413 + ({ double t158412 = (e_69973 * 6.0); (t158412 * num(({ const Value t158411[] = {Value((70.0 + e_69973))}; call(r_69962, undefined, t158411, uint32_t(1)); }))); })); })), Value(({ double t158414 = (num(get(i_69958, NM(88), SITE(104857))) - 3.0); (t158414 - e_69973); })), ({ Obj* t158415 = object(3); copyInto(t158415, ({ const Value t158416 = K_69957; ({ const Value t158417[] = {({ Value t158418 = get(i_69958, NM(86), SITE(104858)); add(t158418, Value(e_69973)); })}; invoke(t158416, NM(330), SITE(104859), t158417, uint32_t(1)); }); })); t158415->put(NM(96), Value((less(({ const Value t158419[] = {Value((80.0 + e_69973))}; call(r_69962, undefined, t158419, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t158415->put(NM(10), ((e_69973 == 2.0) ? TX(615) : ({ 0.0; undefined; }))); Value{t158415}; })}; invoke(t158409, NM(107), SITE(104860), t158410, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 82643
Value w11547(const Call& c) { (void)c;   const Value X_70846 = c.fn->held_()[0]; const Value e_70847 = c.fn->held_()[1];  Value q2_70848 = c[0]; 
return Value(((equal(get(q2_70848, NM(9), SITE(106329)), TX(40)) && less(X_70846, add(get(q2_70848, NM(64), SITE(106330)), e_70847), 1)) && less(X_70846, Value((num(get(q2_70848, NM(65), SITE(106331))) - num(e_70847))), 0)));
}
// r 82715
Value w11556(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_70877 = c.fn->held_()[0];  Value n3_70882 = c[0]; 
return ({ const Value t161239[] = {seed2_70877, n3_70882}; call(G.hash_29, undefined, t161239, uint32_t(2)); });
}
// species 83616
Value w11627(const Call& c) { (void)c;     Value r_71036 = c[0]; 
return (less(r_71036, Value(0.4), 0) ? listed({TX(2044), Value(6.0), Value(11.0)}) : (less(r_71036, Value(0.66), 0) ? listed({TX(8124), Value(3.0), Value(5.5)}) : (less(r_71036, Value(0.86), 0) ? listed({TX(2033), Value(7.0), Value(11.0)}) : listed({TX(2035), Value(7.0), Value(11.0)}))));
}
// function 83618
Value w11628(const Call& c) { (void)c;     Value e_71037 = c[0]; 
return Value(less(get(get(e_71037, NM(102), SITE(106560)), NM(83), SITE(106561)), Value(0.3), 0));
}
// nameAt 84771
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value l_71580 = c[0]; Value n3_71581 = c[1]; 
double b_71582 = std::floor((num(n3_71581) / 22.0)); double p_71583 = (num(n3_71581) - (b_71582 * 22.0)); double u_71584 = ((p_71583 < 11.0) ? 0.0 : 1.0); double at14_71585 = (1.0 + std::floor((10.0 * num(({ const Value t162447[] = {Value(7910.0), Value(b_71582), Value(u_71584)}; call(G.hash_29, undefined, t162447, uint32_t(3)); }))))); double off3_71586 = std::floor((11.0 * num(({ const Value t162448[] = {Value(7911.0), Value(b_71582), Value(u_71584)}; call(G.hash_29, undefined, t162448, uint32_t(3)); }))));
return element(l_71580, ((u_71584 * 11.0) + Jmod((((p_71583 - (u_71584 * 11.0)) * at14_71585) + off3_71586), 11.0)));
}
// b 85607
Value w11852(const Call& c) { (void)c;   const Value d_72016 = c.fn->held_()[0];  Value z_72020 = c[0]; 
return Value((num(({ Value t163489 = get(d_72016, NM(1040), SITE(107685)); add(t163489, Value(f11850(z_72020, d_72016))); })) - 14.0));
}
// lampPost 86038
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value K_72062 = c[0]; Value X_72063 = c[1]; Value z_72064 = c[2]; Value o_72065 = c[3]; 
const Value t163582 = K_72062; needObject(t163582); Value c2_72066 = get(t163582, NM(110), SITE(107746)); Value f3_72067 = get(t163582, NM(166), SITE(107747)); Value dz_72068 = get(t163582, NM(257), SITE(107748)); Value L3_72069 = get(t163582, NM(154), SITE(107749)); double m3_72070 = (num(f3_72067) / num(add(z_72064, dz_72068))); Value x_72071 = ({ const Value t163583 = K_72062; ({ const Value t163584[] = {X_72063, z_72064}; invoke(t163583, NM(268), SITE(107750), t163584, uint32_t(2)); }); }); Value y_72072 = ({ const Value t163585 = K_72062; ({ const Value t163586[] = {({ const Value t163587 = get(K_72062, NM(101), SITE(107751)); ({ const Value t163588[] = {X_72063}; invoke(t163587, NM(344), SITE(107752), t163588, uint32_t(1)); }); }), z_72064}; invoke(t163585, NM(269), SITE(107753), t163586, uint32_t(2)); }); }); Value n3_72073 = ({ const Value t163589[] = {Value((num(get(L3_72069, NM(189), SITE(107754))) * 1.1))}; call(G.clamp_25, undefined, t163589, uint32_t(1)); }); Value st4_72074 = ({ const Value t163590 = K_72062; ({ const Value t163591[] = {({ const Value t163592 = K_72062; ({ const Value t163593[] = {({ const Value t163594 = L3_72069; ({ const Value t163595[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t163594, NM(237), SITE(107755), t163595, uint32_t(1)); }); }), get(L3_72069, NM(63), SITE(107756)), Value(0.2)}; invoke(t163592, NM(199), SITE(107757), t163593, uint32_t(3)); }); })}; invoke(t163590, NM(198), SITE(107758), t163591, uint32_t(1)); }); });
if ((less(x_72071, Value((num(get(get(K_72062, NM(212), SITE(107759)), NM(0), SITE(107760))) - 90.0)), 0) || less(x_72071, add(get(K_72062, NM(272), SITE(107761)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t163596 = st4_72074; set(c2_72066, NM(140), t163596, SITE(107762)); t163596; });
(void)({ const double t163597 = Jmax(1.2, (0.14 * m3_72070)); set(c2_72066, NM(144), Value(t163597), SITE(107763)); t163597; });
(void)({ const Value t163598 = c2_72066; invoke(t163598, NM(141), SITE(107764), nullptr, uint32_t(0)); });
(void)({ const Value t163599 = c2_72066; ({ const Value t163600[] = {x_72071, y_72072}; invoke(t163599, NM(148), SITE(107765), t163600, uint32_t(2)); }); });
(void)({ const Value t163601 = c2_72066; ({ const Value t163602[] = {x_72071, Value((num(y_72072) - (5.4 * m3_72070)))}; invoke(t163601, NM(147), SITE(107766), t163602, uint32_t(2)); }); });
(void)({ const Value t163603 = c2_72066; ({ const Value t163604[] = {x_72071, Value((num(y_72072) - (6.6 * m3_72070))), add(x_72071, Value((1.7 * m3_72070))), Value((num(y_72072) - (6.6 * m3_72070)))}; invoke(t163603, NM(329), SITE(107767), t163604, uint32_t(4)); }); });
(void)({ const Value t163605 = c2_72066; invoke(t163605, NM(145), SITE(107768), nullptr, uint32_t(0)); });
(void)({ const Value t163612 = ({ const Value t163606 = K_72062; ({ const Value t163607[] = {({ const Value t163608 = K_72062; ({ const Value t163609[] = {({ const Value t163610 = L3_72069; ({ const Value t163611[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t163610, NM(237), SITE(107769), t163611, uint32_t(1)); }); }), get(o_72065, NM(156), SITE(107770)), Value((0.3 + (0.7 * num(n3_72073))))}; invoke(t163608, NM(199), SITE(107771), t163609, uint32_t(3)); }); })}; invoke(t163606, NM(198), SITE(107772), t163607, uint32_t(1)); }); }); set(c2_72066, NM(49), t163612, SITE(107773)); t163612; });
(void)({ const Value t163613 = c2_72066; ({ const Value t163614[] = {add(x_72071, Value((0.5 * m3_72070))), Value((num(y_72072) - (6.7 * m3_72070))), Value((1.5 * m3_72070)), Value(Jmax(1.6, (0.18 * m3_72070)))}; invoke(t163613, NM(243), SITE(107774), t163614, uint32_t(4)); }); });
if (less(n3_72073, Value(0.02), 1)) {
{
(void)({ const Value t163615[] = {K_72062, add(x_72071, Value((1.2 * m3_72070))), Value((num(y_72072) - (6.5 * m3_72070))), Value((4.2 * m3_72070)), get(o_72065, NM(156), SITE(107775)), Value((0.6 * num(n3_72073)))}; call(G.glow2_2080, undefined, t163615, uint32_t(6)); });
(void)({ const Value t163616 = c2_72066; invoke(t163616, NM(54), SITE(107776), nullptr, uint32_t(0)); });
(void)({ const Value t163617 = c2_72066; ({ const Value t163618[] = {Value(0.0), y_72072}; invoke(t163617, NM(165), SITE(107777), t163618, uint32_t(2)); }); });
(void)({ const Value t163619 = c2_72066; ({ const Value t163620[] = {Value(1.0), Value(0.2)}; invoke(t163619, NM(137), SITE(107778), t163620, uint32_t(2)); }); });
(void)({ const Value t163621 = c2_72066; ({ const Value t163622[] = {Value(0.0), Value((-num(y_72072)))}; invoke(t163621, NM(165), SITE(107779), t163622, uint32_t(2)); }); });
(void)({ const Value t163623[] = {K_72062, add(x_72071, Value((1.2 * m3_72070))), y_72072, Value((8.0 * m3_72070)), get(o_72065, NM(156), SITE(107780)), Value((0.34 * num(n3_72073)))}; call(G.glow2_2080, undefined, t163623, uint32_t(6)); });
(void)({ const Value t163624 = c2_72066; invoke(t163624, NM(61), SITE(107781), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// watchers 88720
Value w11982(const Call& c) { Globals& G = *now_; (void)c;     Value K_72551 = c[0]; Value i_72552 = c[1]; 
(void)({ const Value t164779 = K_72551; ({ const Value t164780[] = {made(SHAPE(472), {TX(2187), Value(Jmod(num(get(i_72552, NM(86), SITE(108453))), 90.0)), Value((num(get(i_72552, NM(64), SITE(108454))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8255), Value(0.0), Value(1.0), Value(true)}), get(i_72552, NM(88), SITE(108455)), Value(function(w11983, "", 1, {K_72551, i_72552}, 2))}; invoke(t164779, NM(1455), SITE(108456), t164780, uint32_t(3)); }); });
(void)({ const Value t164781[] = {K_72551, get(i_72552, NM(64), SITE(108457)), get(i_72552, NM(88), SITE(108458)), made(SHAPE(1823), {Value(1.0), element(G.HUE_2746, 0.0)})}; call(G.standing_2683, undefined, t164781, uint32_t(4)); });
(void)({ const Value t164782[] = {K_72551, add(get(i_72552, NM(64), SITE(108459)), Value(1.6)), get(i_72552, NM(88), SITE(108460)), made(SHAPE(1824), {Value(1.0), element(G.HUE_2746, 1.0), (truthy(Jmod(num(get(i_72552, NM(86), SITE(108461))), 3.0)) ? ({ 0.0; undefined; }) : TX(950))})}; call(G.standing_2683, undefined, t164782, uint32_t(4)); });
return undefined;
}
// function 89784
Value w12053(const Call& c) { (void)c;   const double x_72918 = num(c.fn->held_()[0]); const double w_72920 = num(c.fn->held_()[1]); const double y_72919 = num(c.fn->held_()[2]); const double h4_72921 = num(c.fn->held_()[3]); const double k_72922 = num(c.fn->held_()[4]);  Value u_72923 = c[0]; 
return listed({listed({Value((x_72918 + (num(u_72923) * w_72920))), Value(((y_72919 - h4_72921) - ((num(u_72923) * k_72922) * 0.5)))}), listed({Value((x_72918 + (num(u_72923) * w_72920))), Value(((y_72919 + h4_72921) - ((num(u_72923) * k_72922) * 0.5)))})});
}
// function 90367
Value w12109(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_73282 = c.fn->held_()[0];  Value X_73283 = c[0]; Value z_73284 = c[1]; Value base9_73285 = c[2]; Value k_73286 = c[3]; Value sd_73287 = c[4]; Value w_73288 = c[5]; 
Value h4_73289 = ({ const Value t166750[] = {X_73283, z_73284, base9_73285, k_73286, sd_73287}; call(f3_73282, undefined, t166750, uint32_t(5)); });
if (!truthy(w_73288)) {
return h4_73289;
}
Value q2_73290 = (less(z_73284, Value(2400.0), 0) ? ({ const Value t166751[] = {w_73288, X_73283, ((equal(k_73286, Value(706.0)) || equal(k_73286, Value(711.0))) ? Value((63.7 - num(z_73284))) : z_73284)}; call(G.levelled_2514, undefined, t166751, uint32_t(3)); }) : Value(0.0));
if (less(q2_73290, Value(0.0), 1)) {
(void)(h4_73289 = ({ const Value t166752[] = {h4_73289, Value((num(base9_73285) - 0.35)), q2_73290}; call(G.mix_26, undefined, t166752, uint32_t(3)); }));
}
Value m3_73291 = ({ const Value t166753[] = {w_73288, X_73283}; call(G.massifAt_2515, undefined, t166753, uint32_t(2)); });
if (less(m3_73291, Value(0.0), 1)) {
{
Value t_73292 = ({ const Value t166754[] = {w_73288, X_73283}; call(G.underAt_2502, undefined, t166754, uint32_t(2)); }); double d_73293 = (truthy(t_73292) ? ({ double t166755 = (num(X_73283) - num(get(t_73292, NM(64), SITE(109611)))); Jmin(t166755, (num(get(t_73292, NM(65), SITE(109612))) - num(X_73283))); }) : ((-1400.0) * (1.0 - num(m3_73291)))); double u_73294 = ((d_73293 + ({ double t166757 = (num(z_73284) - 34.0); (t166757 * (0.7 + (0.5 * num(({ const Value t166756[] = {sd_73287, Value(1810.0), add(Value((num(X_73283) / 700.0)), z_73284)}; call(G.noise_30, undefined, t166756, uint32_t(3)); }))))); })) - 14.0);
if ((u_73294 > 0.0)) {
(void)(h4_73289 = Value(({ Value t166763 = h4_73289; Jmax(num(t166763), num(add(base9_73285, Value(({ double t166762 = (num(({ const Value t166758[] = {m3_73291, Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t166758, uint32_t(3)); })) * Jmin((u_73294 * 0.82), (240.0 + (Jmin(num(z_73284), 1800.0) * 0.42)))); (t166762 * ({ double t166761 = (0.8 + (0.3 * num(({ const Value t166759[] = {sd_73287, add(k_73286, Value(1820.0)), Value((num(X_73283) / ((num(z_73284) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t166759, uint32_t(3)); })))); (t166761 + (0.08 * num(({ const Value t166760[] = {sd_73287, add(k_73286, Value(1821.0)), Value((num(X_73283) / ((num(z_73284) * 0.05) + 14.0)))}; call(G.noise_30, undefined, t166760, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_73289;
}
// pen6 90606
Value w12117(const Call& c) { Globals& G = *now_; (void)c;     Value K_73304 = c[0]; Value x_73305 = c[1]; Value y_73306 = c[2]; Value m3_73307 = c[3]; Value ink_73308 = c[4]; Value dir_73309 = c[5]; 
Value P14_73310 = ({ const Value t166773[] = {K_73304, x_73305, y_73306, m3_73307, ({ const Value t166776 = ink_73308; !t166776.none() ? t166776 : ({ const Value t166774 = K_73304; ({ const Value t166775[] = {get(K_73304, NM(204), SITE(109624)), Value(0.6)}; invoke(t166774, NM(198), SITE(109625), t166775, uint32_t(2)); }); }); }), dir_73309}; call(G.pen5_2079, undefined, t166773, uint32_t(6)); });
(void)({ const Value t166777 = Value(function(w12118, "", 5, {m3_73307, K_73304, P14_73310}, 2)); set(P14_73310, NM(60), t166777, SITE(109626)); t166777; });
return P14_73310;
}
// brackets 92737
Value w12262(const Call& c) { Globals& G = *now_; (void)c;     Value K_74041 = c[0]; Value P14_74042 = c[1]; Value x_74043 = c[2]; Value w_74044 = c[3]; Value y_74045 = c[4]; Value h4_74046 = c[5]; Value red_74047 = c[6]; 
Value f3_74048 = ({ const Value t167948[] = {K_74041}; call(G.near6_2076, undefined, t167948, uint32_t(1)); });
(void)({ const Value t167949 = P14_74042; ({ const Value t167950[] = {Value(((num(x_74043) - (num(w_74044) / 2.0)) - 0.5)), y_74045, add(w_74044, Value(1.0)), h4_74046, ({ const Value t167951[] = {(truthy(red_74047) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_74048, undefined, t167951, uint32_t(1)); })}; invoke(t167949, NM(212), SITE(110153), t167950, uint32_t(5)); }); });
if (less(get(P14_74042, NM(200), SITE(110154)), Value(3.0), 0)) {
return undefined;
}
Value l_74049 = Value(array()); double n3_74050 = Jmax(4.0, Jround((num(w_74044) / 1.6)));
{ double e_74051 = 0.0;
for (; (e_74051 <= n3_74050); (e_74051 = (e_74051 + 1.0))) {
{
double a2_74052 = ({ double t167954 = ((num(x_74043) - (num(w_74044) / 2.0)) - 0.3); (t167954 + (({ double t167953 = e_74051; (t167953 * num(add(w_74044, Value(0.6)))); }) / n3_74050)); });
(void)({ const Value t167955 = l_74049; ({ const Value t167956[] = {listed({listed({Value((a2_74052 - 0.34)), add(y_74045, h4_74046)}), listed({Value((a2_74052 - 0.34)), add(y_74045, Value((num(h4_74046) * 0.5)))}), listed({Value(a2_74052), add(y_74045, Value((num(h4_74046) * 0.1)))}), listed({Value((a2_74052 + 0.34)), add(y_74045, Value((num(h4_74046) * 0.5)))}), listed({Value((a2_74052 + 0.34)), add(y_74045, h4_74046)})})}; invoke(t167955, NM(5), SITE(110155), t167956, uint32_t(1)); }); });
}
} }
(void)({ const Value t167957 = P14_74042; ({ const Value t167958[] = {l_74049, ({ const Value t167959[] = {(truthy(red_74047) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_74048, undefined, t167959, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_74042, NM(200), SITE(110156))))))}; invoke(t167957, NM(213), SITE(110157), t167958, uint32_t(3)); }); });
return undefined;
}
// park3 93006
Value w12270(const Call& c) { Globals& G = *now_; (void)c;     Value K_74089 = c[0]; Value X_74090 = c[1]; Value z_74091 = c[2]; Value k_74092 = c[3]; Value dir_74093 = c[4]; Value seed2_74094 = c[5]; 
Value P14_74095 = get(get(get(get(K_74089, NM(101), SITE(110195)), NM(63), SITE(110196)), NM(560), SITE(110197)), NM(237), SITE(110198)); Value H6_74096 = (less(z_74091, Value(52.0), 0) ? get(get(K_74089, NM(101), SITE(110199)), NM(344), SITE(110200)) : Value(function(w12271, "", 1, {K_74089, z_74091}, 2)));
(void)({ const Value t168049 = K_74089; ({ const Value t168050[] = {made(SHAPE(473), {k_74092, add(Value(900.0), ({ const Value t168051[] = {seed2_74094, Value(500.0)}; call(G.mod2_2856, undefined, t168051, uint32_t(2)); })), X_74090, dir_74093, Value(0.0), ({ const Value t168056 = ({ const Value t168055 = ({ Value t168053; t168053 = ({ const Value t168054 = get(get(get(K_74089, NM(101), SITE(110201)), NM(63), SITE(110202)), NM(2944), SITE(110203)); if (t168054.none()) goto L168052; element(t168054, k_74092); }); L168052: t168053; }); truthy(t168055) ? t168055 : element(made(SHAPE(1849), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_74092); }); truthy(t168056) ? t168056 : Value(4.4); }), element(P14_74095, ({ const Value t168057[] = {Value((num(seed2_74094) * 7.0)), lengthOf(P14_74095, SITE(110204))}; call(G.mod2_2856, undefined, t168057, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_74091, H6_74096}; invoke(t168049, NM(1455), SITE(110205), t168050, uint32_t(3)); }); });
return undefined;
}
// function 96061
Value w12519(const Call& c) { (void)c;   const Value P14_75786 = c.fn->held_()[0]; const Value K_75781 = c.fn->held_()[1]; const Value T4_75784 = c.fn->held_()[2];  const Value t172911 = listOf(c[0]); Value t_75792 = element(t172911, 0.0); Value p_75793 = element(t172911, 1.0); Value q2_75794 = element(t172911, 2.0); Value e_75795 = c[1]; 
double y_75796 = (4.9 - (num(e_75795) * 1.14));
(void)({ const Value t172912 = P14_75786; ({ const Value t172913[] = {Value((-1.7)), Value(y_75796), Value(3.4), Value(1.06), f12517(listed({Value(24.0), Value(26.0), Value(30.0)}), K_75781, T4_75784)}; invoke(t172912, NM(212), SITE(112848), t172913, uint32_t(5)); }); });
(void)({ const Value t172914 = P14_75786; ({ const Value t172915[] = {t_75792, Value((-1.55)), Value((y_75796 + 0.34)), Value(0.32), ({ const Value t172916 = K_75781; ({ const Value t172917[] = {q2_75794, Value(1.0)}; invoke(t172916, NM(198), SITE(112849), t172917, uint32_t(2)); }); }), TX(35)}; invoke(t172914, NM(60), SITE(112850), t172915, uint32_t(6)); }); });
(void)({ const Value t172918 = P14_75786; ({ const Value t172919[] = {f12518(p_75793), Value(1.55), Value((y_75796 + 0.18)), Value(0.78), ({ const Value t172920 = K_75781; ({ const Value t172921[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t172920, NM(198), SITE(112851), t172921, uint32_t(2)); }); }), TX(32)}; invoke(t172918, NM(60), SITE(112852), t172919, uint32_t(6)); }); });
return undefined;
}
// function 98248
Value w12670(const Call& c) { Globals& G = *now_; (void)c;   const Value b_76389 = c.fn->held_()[0]; const Value t_76390 = c.fn->held_()[1];  Value v_76391 = c[0]; Value i_76392 = c[1]; 
return ({ const Value t173884[] = {v_76391, element(b_76389, i_76392), t_76390}; call(G.mix_26, undefined, t173884, uint32_t(3)); });
}
// camper 99333
Value w12735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76779 = c[0]; Value d_76780 = c[1]; Value t174393 = c[2]; if (t174393.undef()) t174393 = get(G.C2_3138, NM(307), SITE(113856)); Value c2_76781 = t174393; 
(void)({ const Value t174394 = self; ({ const Value t174395[] = {X_76779, d_76780}; invoke(t174394, NM(6), SITE(113857), t174395, uint32_t(2)); }); });
Value D9_76782 = add(d_76780, Value(2.2));
(void)({ const Value t174396 = self; ({ const Value t174397[] = {X_76779, add(X_76779, Value(6.4)), d_76780, D9_76782, Value(0.45), Value(2.95), c2_76781}; invoke(t174396, NM(212), SITE(113858), t174397, uint32_t(7)); }); });
(void)({ const Value t174398 = self; ({ const Value t174399[] = {X_76779, add(X_76779, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_76780) - 0.015)), ({ const Value t174400[] = {({ const Value t174401 = self; ({ const Value t174402[] = {G.TENTS_3139}; invoke(t174401, NM(901), SITE(113859), t174402, uint32_t(1)); }); }), Value(0.95)}; call(G.dim5_3137, undefined, t174400, uint32_t(2)); })}; invoke(t174398, NM(317), SITE(113860), t174399, uint32_t(6)); }); });
for (Walk t174403(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t174403.next();) { const Value t174404 = listOf(t174403.now()); Value a2_76783 = element(t174404, 0.0); Value b_76784 = element(t174404, 1.0);
(void)({ const Value t174405 = self; ({ const Value t174406[] = {add(X_76779, a2_76783), add(X_76779, b_76784), Value(1.65), Value(2.3), Value((num(d_76780) - 0.02)), get(G.C2_3138, NM(236), SITE(113861))}; invoke(t174405, NM(317), SITE(113862), t174406, uint32_t(6)); }); });
}
(void)({ const Value t174407 = self; ({ const Value t174408[] = {add(X_76779, Value(2.2)), add(X_76779, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_76780) - 0.02)), ({ const Value t174409[] = {c2_76781, Value(0.84)}; call(G.dim5_3137, undefined, t174409, uint32_t(2)); })}; invoke(t174407, NM(317), SITE(113863), t174408, uint32_t(6)); }); });
(void)({ const Value t174410 = self; ({ const Value t174411[] = {listed({add(X_76779, Value(1.5)), add(X_76779, Value(5.2))}), Value((num(d_76780) - 0.03)), Value(0.36)}; invoke(t174410, NM(1415), SITE(113864), t174411, uint32_t(3)); }); });
return undefined;
}
// reel 99717
Value w12772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77087 = c[0]; Value d_77088 = c[1]; Value t175033 = c[2]; if (t175033.undef()) t175033 = Value(0.0); Value turn5_77089 = t175033; 
Value i0_77090 = lengthOf(get(self, NM(166), SITE(114143)), SITE(114144));
(void)({ const Value t175034 = self; ({ const Value t175035[] = {X_77087, d_77088}; invoke(t175034, NM(6), SITE(114145), t175035, uint32_t(2)); }); });
for (Walk t175036(listed({d_77088, add(d_77088, Value(0.62))})); t175036.next();) { Value e_77091 = t175036.now();
{
(void)({ const Value t175037 = self; ({ const Value t175038[] = {add(X_77087, Value(0.62)), Value(0.62), Value(0.62), e_77091, listed({Value(146.0), Value(112.0), Value(72.0)})}; invoke(t175037, NM(215), SITE(114146), t175038, uint32_t(5)); }); });
(void)({ const Value t175039 = self; ({ const Value t175040[] = {add(X_77087, Value(0.62)), Value(0.62), Value(0.18), Value((num(e_77091) - 0.02)), get(G.C2_3138, NM(189), SITE(114147))}; invoke(t175039, NM(215), SITE(114148), t175040, uint32_t(5)); }); });
}
}
(void)({ const Value t175041 = self; ({ const Value t175042[] = {add(X_77087, Value(0.27)), add(X_77087, Value(0.97)), add(d_77088, Value(0.05)), add(d_77088, Value(0.57)), Value(0.28), Value(0.96), listed({Value(50.0), Value(52.0), Value(54.0)})}; invoke(t175041, NM(212), SITE(114149), t175042, uint32_t(7)); }); });
(void)({ const Value t175043 = self; ({ const Value t175044[] = {add(X_77087, Value(0.02)), d_77088, add(d_77088, Value(0.62)), Value(0.36), Value(0.9), listed({Value(118.0), Value(90.0), Value(58.0)})}; invoke(t175043, NM(91), SITE(114150), t175044, uint32_t(6)); }); });
if (truthy(turn5_77089)) {
(void)({ const Value t175045 = self; ({ const Value t175046[] = {i0_77090, add(X_77087, Value(0.6)), add(d_77088, Value(0.3)), turn5_77089}; invoke(t175045, NM(341), SITE(114151), t175046, uint32_t(4)); }); });
}
return undefined;
}
// build 100188
Value w12830(const Call& c) { Globals& G = *now_; (void)c;     Value K_77458 = c[0]; Value X_77459 = c[1]; Value near13_77460 = c[2]; Value s2_77461 = c[3]; 
Value n3_77462 = get(K_77458, NM(97), SITE(114454));
if (equal(n3_77462, Value((less(s2_77461, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t175737 = K_77458; ({ const Value t175738[] = {add(X_77459, Value(8.0)), Value(7.0)}; invoke(t175737, NM(6), SITE(114455), t175738, uint32_t(2)); }); });
(void)({ const Value t175739 = K_77458; ({ const Value t175740[] = {add(X_77459, Value(2.0)), add(X_77459, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3138, NM(596), SITE(114456)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t175739, NM(221), SITE(114457), t175740, uint32_t(10)); }); });
(void)({ const Value t175741 = K_77458; ({ const Value t175742[] = {add(X_77459, Value(2.0)), add(X_77459, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t175743[] = {get(G.C2_3138, NM(2978), SITE(114458)), Value(0.84)}; call(G.dim5_3137, undefined, t175743, uint32_t(2)); })}; invoke(t175741, NM(317), SITE(114459), t175742, uint32_t(6)); }); });
{ double i_77463 = 0.0;
for (; (i_77463 < 3.0); (i_77463 = (i_77463 + 1.0))) {
{
(void)({ const Value t175745 = K_77458; ({ const Value t175746[] = {({ Value t175747 = add(X_77459, Value(3.0)); add(t175747, Value((i_77463 * 4.0))); }), ({ Value t175748 = add(X_77459, Value(4.3)); add(t175748, Value((i_77463 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3138, NM(236), SITE(114460))}; invoke(t175745, NM(317), SITE(114461), t175746, uint32_t(6)); }); });
(void)({ const Value t175749 = K_77458; ({ const Value t175750[] = {({ Value t175751 = add(X_77459, Value(2.9)); add(t175751, Value((i_77463 * 4.0))); }), ({ Value t175752 = add(X_77459, Value(4.4)); add(t175752, Value((i_77463 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t175749, NM(317), SITE(114462), t175750, uint32_t(6)); }); });
for (Walk t175753(listed({Value((-0.5)), Value(1.35)})); t175753.next();) { Value e_77464 = t175753.now();
(void)({ const Value t175754 = K_77458; ({ const Value t175755[] = {add(({ Value t175756 = add(X_77459, Value(3.0)); add(t175756, Value((i_77463 * 4.0))); }), e_77464), add(({ Value t175757 = add(X_77459, Value(3.45)); add(t175757, Value((i_77463 * 4.0))); }), e_77464), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t175754, NM(317), SITE(114463), t175755, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t175758 = K_77458; ({ const Value t175759[] = {add(X_77459, Value(5.2)), add(X_77459, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t175760[] = {get(G.C2_3138, NM(596), SITE(114464)), Value(0.6)}; call(G.dim5_3137, undefined, t175760, uint32_t(2)); })}; invoke(t175758, NM(317), SITE(114465), t175759, uint32_t(6)); }); });
(void)({ const Value t175761 = K_77458; ({ const Value t175762[] = {add(X_77459, Value(2.2)), add(X_77459, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3138, NM(225), SITE(114466)), Value(2.0)}; invoke(t175761, NM(317), SITE(114467), t175762, uint32_t(7)); }); });
(void)({ const Value t175763 = get(K_77458, NM(226), SITE(114468)); ({ const Value t175764[] = {made(SHAPE(1886), {add(X_77459, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t175763, NM(5), SITE(114469), t175764, uint32_t(1)); }); });
{ double i_77465 = 0.0;
for (; (i_77465 < 3.0); (i_77465 = (i_77465 + 1.0))) {
{
(void)({ const Value t175766 = K_77458; ({ const Value t175767[] = {({ Value t175768 = add(X_77459, Value(4.0)); add(t175768, Value((i_77465 * 4.0))); }), Value(4.4)}; invoke(t175766, NM(6), SITE(114470), t175767, uint32_t(2)); }); });
(void)({ const Value t175769 = K_77458; ({ const Value t175770[] = {({ Value t175771 = add(X_77459, Value(3.0)); add(t175771, Value((i_77465 * 4.0))); }), ({ Value t175772 = add(X_77459, Value(5.2)); add(t175772, Value((i_77465 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3138, NM(596), SITE(114471))}; invoke(t175769, NM(212), SITE(114472), t175770, uint32_t(7)); }); });
(void)({ const Value t175773 = K_77458; ({ const Value t175774[] = {({ Value t175775 = add(X_77459, Value(3.3)); add(t175775, Value((i_77465 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3138, NM(596), SITE(114473))}; invoke(t175773, NM(440), SITE(114474), t175774, uint32_t(6)); }); });
(void)({ const Value t175776 = K_77458; ({ const Value t175777[] = {({ Value t175778 = add(X_77459, Value(4.9)); add(t175778, Value((i_77465 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3138, NM(596), SITE(114475))}; invoke(t175776, NM(440), SITE(114476), t175777, uint32_t(6)); }); });
(void)({ const Value t175779 = K_77458; ({ const Value t175780[] = {({ Value t175781 = add(X_77459, Value(3.5)); add(t175781, Value((i_77465 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t175779, NM(1639), SITE(114477), t175780, uint32_t(4)); }); });
(void)({ const Value t175782 = K_77458; ({ const Value t175783[] = {({ Value t175784 = add(X_77459, Value(4.5)); add(t175784, Value((i_77465 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t175782, NM(1639), SITE(114478), t175783, uint32_t(4)); }); });
}
} }
(void)({ const Value t175785 = K_77458; ({ const Value t175786[] = {X_77459, add(X_77459, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t175785, NM(1662), SITE(114479), t175786, uint32_t(4)); }); });
}
} else {
if (equal(n3_77462, Value((less(s2_77461, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t175787 = K_77458; ({ const Value t175788[] = {add(X_77459, Value(10.0)), Value(16.0)}; invoke(t175787, NM(6), SITE(114480), t175788, uint32_t(2)); }); });
(void)({ const Value t175789 = K_77458; ({ const Value t175790[] = {X_77459, add(X_77459, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t175789, NM(221), SITE(114481), t175790, uint32_t(10)); }); });
(void)({ const Value t175791 = K_77458; ({ const Value t175792[] = {add(X_77459, Value(2.0)), add(X_77459, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t175791, NM(317), SITE(114482), t175792, uint32_t(6)); }); });
{ double i_77466 = 0.0;
for (; (i_77466 < 4.0); (i_77466 = (i_77466 + 1.0))) {
(void)({ const Value t175794 = K_77458; ({ const Value t175795[] = {({ Value t175796 = add(X_77459, Value(2.0)); add(t175796, Value((i_77466 * 1.4))); }), ({ Value t175797 = add(X_77459, Value(3.3)); add(t175797, Value((i_77466 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t175794, NM(317), SITE(114483), t175795, uint32_t(6)); }); });
} }
(void)f3715(K_77458, add(X_77459, Value(1.0)), 9.0);
(void)({ const Value t175798 = K_77458; ({ const Value t175799[] = {X_77459, add(X_77459, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t175798, NM(1662), SITE(114484), t175799, uint32_t(4)); }); });
}
} else {
(void)({ const Value t175800[] = {K_77458, X_77459, near13_77460, s2_77461, made(SHAPE(1892), {Value(1.0), Value(1.0)})}; call(G.fields_6255, undefined, t175800, uint32_t(5)); });
}
}
if (((Jmod(num(n3_77462), 4.0) == 2.0) && less(near13_77460, Value(0.6), 0))) {
(void)f3715(K_77458, add(X_77459, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_77462), 2.0) == 0.0)) {
(void)({ const Value t175801 = K_77458; ({ const Value t175802[] = {Value((num(X_77459) - 2.6)), Value(3.0)}; invoke(t175801, NM(2983), SITE(114485), t175802, uint32_t(2)); }); });
}
if ((Jmod(num(n3_77462), 3.0) == 0.0)) {
(void)({ const Value t175803 = K_77458; ({ const Value t175804[] = {add(X_77459, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t175805 = K_77458; ({ const Value t175806[] = {listed({get(G.C2_3138, NM(1080), SITE(114486)), get(G.C2_3138, NM(307), SITE(114487)), get(G.C2_3138, NM(1518), SITE(114488))})}; invoke(t175805, NM(901), SITE(114489), t175806, uint32_t(1)); }); }), get(G.C2_3138, NM(307), SITE(114490))}; invoke(t175803, NM(2984), SITE(114491), t175804, uint32_t(5)); }); });
}
return undefined;
}
// add10 101970
Value f12932(Value d_77954, double i_77955, Value q2_77956, Value h4_77957, Value col_77958, double sway_77959, Value w_77906, Value s2_77932, Value side7_77930, Value all6_77916, Value cut3_77945, Value sc_77900, Value out9_77901, Box* p_77944, Value D9_77902) { Globals& G = *now_; if (missing(sway_77959)) sway_77959 = 1.0; 
if (!truthy(q2_77956)) {
return undefined;
}
Value e_77960 = f12931(d_77954, (num(({ const Value t177402[] = {get(w_77906, NM(86), SITE(115442)), Value((6100.0 + i_77955)), s2_77932, side7_77930}; call(G.hash_29, undefined, t177402, uint32_t(4)); })) - 0.5), cut3_77945, sc_77900, s2_77932, out9_77901, p_77944, side7_77930, D9_77902);
if (truthy(e_77960)) {
(void)({ const Value t177403 = all6_77916; ({ const Value t177404[] = {listed({s2_77932, d_77954, e_77960, q2_77956, h4_77957, col_77958, Value(sway_77959), Value(less(({ const Value t177405[] = {get(w_77906, NM(86), SITE(115443)), Value((6120.0 + i_77955)), s2_77932}; call(G.hash_29, undefined, t177405, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t177403, NM(5), SITE(115444), t177404, uint32_t(1)); }); });
}
return undefined;
}
// function 102102
Value w12951(const Call& c) { (void)c;   const Value s2_78042 = c.fn->held_()[0];  Value h4_78045 = c[0]; 
return Value((less(s2_78042, add(get(h4_78045, NM(75), SITE(115538)), Value(3.0)), 1) && less(s2_78042, Value((num(get(h4_78045, NM(76), SITE(115539))) - 1.0)), 0)));
}
// isle 102772
Value w13153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_79025 = c[0]; Value h4_79026 = c[1]; Value Q_79027 = c[2]; Value l_79028 = c[3]; const Value t178822 = c[4]; needObject(t178822); Value X_79029 = get(t178822, NM(90), SITE(116307)); Value z_79030 = get(t178822, NM(88), SITE(116308)); Value wd_79031 = get(t178822, NM(30), SITE(116309)); Value a2_79032 = c[5]; Value b_79033 = c[6]; 
Value s2_79034 = ({ const Value t178823 = Q_79027; ({ const Value t178824[] = {X_79029}; invoke(t178823, NM(64), SITE(116310), t178824, uint32_t(1)); }); }); const Value t178825 = k_79025; needObject(t178825); Value L3_79035 = get(t178825, NM(154), SITE(116311)); Value F6_79036 = get(t178825, NM(255), SITE(116312)); Value pt_79037 = get(t178825, NM(3014), SITE(116313));
if ((less(s2_79034, a2_79032, 0) || less(s2_79034, b_79033, 3))) {
return undefined;
}
Value f3_79038 = ({ const Value t178826[] = {s2_79034}; call(F6_79036, undefined, t178826, uint32_t(1)); }); Value o_79039 = ({ const Value t178827 = self; ({ const Value t178828[] = {get(Q_79027, NM(91), SITE(116314)), f3_79038, z_79030}; invoke(t178827, NM(373), SITE(116315), t178828, uint32_t(3)); }); }); double g_79041 = ({ Value t178831 = ({ const Value t178829 = Q_79027; ({ const Value t178830[] = {X_79029}; invoke(t178829, NM(342), SITE(116316), t178830, uint32_t(1)); }); }); (num(t178831) - num(get(f3_79038, NM(186), SITE(116317)))); });
{ double e_79047 = 0.0;
for (; (e_79047 < 20.0); (e_79047 = (e_79047 + 1.0))) {
{
double p_79048 = ((e_79047 / 20.0) * 6.2832); double q2_79049 = (((e_79047 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t178833 = L3_79035; ({ const Value t178834[] = {f13154(p_79048, 1.0, (g_79041 - 2.8), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), f13154(q2_79049, 1.0, (g_79041 - 2.8), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), f13154(q2_79049, 0.93, (g_79041 + 0.2), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), f13154(p_79048, 0.93, (g_79041 + 0.2), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3021), SITE(116318))}; invoke(t178833, NM(1606), SITE(116319), t178834, uint32_t(6)); }); });
(void)({ const Value t178835 = L3_79035; ({ const Value t178836[] = {f13154(p_79048, 0.93, (g_79041 + 0.2), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), f13154(q2_79049, 0.93, (g_79041 + 0.2), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), f13154(q2_79049, 0.86, (g_79041 + 0.4), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), f13154(p_79048, 0.86, (g_79041 + 0.4), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3021), SITE(116320))}; invoke(t178835, NM(1606), SITE(116321), t178836, uint32_t(6)); }); });
(void)({ const Value t178837 = L3_79035; ({ const Value t178838[] = {f13154(p_79048, 0.86, (g_79041 + 0.4), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), f13154(q2_79049, 0.86, (g_79041 + 0.4), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), f13154(0.0, 0.0, (g_79041 + 0.4), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), f13154(0.0, 0.0, (g_79041 + 0.4), pt_79037, f3_79038, o_79039, Q_79027, wd_79031), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t178837, NM(1606), SITE(116322), t178838, uint32_t(6)); }); });
}
} }
return undefined;
}
// v 103089
double f13190(Value h4_79222, Value d_79200, Value NH2_79191) { 
return (num(({ Value t179221 = get(d_79200, NM(33), SITE(116749)); add(t179221, Value(({ double t179220 = (num(element(get(d_79200, NM(212), SITE(116750)), 3.0)) - num(h4_79222)); (t179220 * num(get(d_79200, NM(529), SITE(116751)))); }))); })) / num(NH2_79191));
}
// function 104520
Value w13286(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79521 = c.fn->held_()[0]; const Value Q_79520 = c.fn->held_()[1]; const Value dt_79515 = c.fn->held_()[2];  Value i_79529 = c[0]; 
return ({ const Value t179667[] = {element(get(P14_79521, NM(167), SITE(117083)), i_79529), element(get(Q_79520, NM(167), SITE(117084)), i_79529), Value(f13284(11.0, dt_79515))}; call(G.mix7_3272, undefined, t179667, uint32_t(3)); });
}
// function 106261
Value w13347(const Call& c) { (void)c;     Value q2_79769 = c[0]; 
return Value((truthy(get(q2_79769, NM(2911), SITE(117493))) ? 1.0 : 0.0));
}
// pts3 107081
Value f13498(double x02_80419, double x12_80420, double d_80421) { 
Value l_80422 = listed({Value(x02_80419)});
{ double X_80423 = ((std::floor(((x02_80419 / d_80421) + 0.000001)) * d_80421) + d_80421);
for (; (X_80423 < (x12_80420 - 0.01)); (void)(X_80423 = (X_80423 + d_80421))) {
(void)({ const Value t181787 = l_80422; ({ const Value t181788[] = {Value(X_80423)}; invoke(t181787, NM(5), SITE(118815), t181788, uint32_t(1)); }); });
} }
(void)({ const Value t181789 = l_80422; ({ const Value t181790[] = {Value(x12_80420)}; invoke(t181789, NM(5), SITE(118816), t181790, uint32_t(1)); }); });
return l_80422;
}
// function 108224
Value w13647(const Call& c) { Globals& G = *now_; (void)c;   const Value b_81399 = c.fn->held_()[0]; const Value t_81400 = c.fn->held_()[1];  Value q2_81401 = c[0]; Value i_81402 = c[1]; 
return ({ const Value t183757[] = {q2_81401, element(b_81399, i_81402), t_81400}; call(G.mix9_3432, undefined, t183757, uint32_t(3)); });
}
// lid 110573
Value w13784(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81843 = c[0]; 
(void)({ const Value t185147 = P14_81843; ({ const Value t185148[] = {({ const Value t185149[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3451, undefined, t185149, uint32_t(4)); }), TX(2534), Value(0.8)}; invoke(t185147, NM(166), SITE(121467), t185148, uint32_t(3)); }); });
return undefined;
}
// function 110703
Value w13792(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_81859 = c.fn->held_()[0];   
return ({ const Value t185381 = P14_81859; ({ const Value t185382[] = {({ const Value t185383[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3451, undefined, t185383, uint32_t(4)); }), TX(1415), Value(0.34)}; invoke(t185381, NM(166), SITE(121533), t185382, uint32_t(3)); }); });
}
// nose 112210
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82108 = c[0]; 
(void)({ const Value t186864 = P14_82108; ({ const Value t186865[] = {({ const Value t186866[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3451, undefined, t186866, uint32_t(4)); }), TX(1415), Value(0.3)}; invoke(t186864, NM(166), SITE(121955), t186865, uint32_t(3)); }); });
(void)f4434(P14_82108, made(SHAPE(2006), {Value(90.0), Value(38.0), Value(230.0), TX(32), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2503)}), Value(function(w13909, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t186867[] = {P14_82108, Value(53.0), TX(2500), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6336, undefined, t186867, uint32_t(5)); });
(void)({ const Value t186868[] = {P14_82108, Value(86.0), Value(278.0), TX(1417)}; call(G.tops_3530, undefined, t186868, uint32_t(4)); });
return undefined;
}
// back 112480
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82163 = c[0]; 
(void)({ const Value t187097 = P14_82163; ({ const Value t187098[] = {({ const Value t187099[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3451, undefined, t187099, uint32_t(5)); }), Value(0.7), TX(2484), Value(0.5)}; invoke(t187097, NM(168), SITE(122033), t187098, uint32_t(4)); }); });
(void)({ const Value t187100[] = {P14_82163, ({ const Value t187101[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3451, undefined, t187101, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_3494, undefined, t187100, uint32_t(5)); });
for (Walk t187102(listed({Value(60.0)})); t187102.next();) { Value x_82164 = t187102.now();
(void)({ const Value t187103 = P14_82163; ({ const Value t187104[] = {glue({TX(1626), x_82164, TX(8702), x_82164, TX(8741)}), Value(0.8), TX(2484), Value(0.4)}; invoke(t187103, NM(1775), SITE(122034), t187104, uint32_t(4)); }); });
}
(void)({ const Value t187105[] = {P14_82163}; call(G.bare3_3543, undefined, t187105, uint32_t(1)); });
(void)({ const Value t187106[] = {P14_82163, Value(92.0), Value(390.0)}; call(G.tops_3530, undefined, t187106, uint32_t(3)); });
(void)({ const Value t187107 = P14_82163; ({ const Value t187108[] = {TX(8704), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t187107, NM(168), SITE(122035), t187108, uint32_t(4)); }); });
return undefined;
}
// first 113560
Value w14001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82387 = c[0]; Value back4_82388 = c[1]; 
(void)({ const Value t188543 = P14_82387; ({ const Value t188544[] = {({ const Value t188545[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx_3451, undefined, t188545, uint32_t(5)); }), TX(2521)}; invoke(t188543, NM(76), SITE(122521), t188544, uint32_t(2)); }); });
(void)({ const Value t188546 = P14_82387; ({ const Value t188547[] = {TX(8842), Value(0.7), TX(1415), Value(0.4)}; invoke(t188546, NM(1775), SITE(122522), t188547, uint32_t(4)); }); });
if (!truthy(back4_82388)) {
{
(void)({ const Value t188548 = P14_82387; ({ const Value t188549[] = {({ const Value t188550[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx_3451, undefined, t188550, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t188548, NM(166), SITE(122523), t188549, uint32_t(2)); }); });
(void)({ Value t188551 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t188552 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4411(P14_82387, Value(0.0), Value(160.0), 1.0, t188551, t188552, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t188553 = P14_82387; ({ const Value t188554[] = {({ const Value t188555[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx_3451, undefined, t188555, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t188553, NM(76), SITE(122524), t188554, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t188556 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t188557 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4411(P14_82387, Value(0.0), Value(160.0), 1.0, t188556, t188557, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_82390 = ({ const Value t188558[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx_3451, undefined, t188558, uint32_t(5)); });
(void)({ const Value t188559 = P14_82387; ({ const Value t188560[] = {d_82390, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t188559, NM(166), SITE(122525), t188560, uint32_t(2)); }); });
(void)({ const Value t188561 = P14_82387; ({ const Value t188562[] = {d_82390, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t188561, NM(201), SITE(122526), t188562, uint32_t(4)); }); });
(void)({ const Value t188563 = P14_82387; ({ const Value t188564[] = {d_82390, Value(0.6), TX(1415), Value(0.7)}; invoke(t188563, NM(168), SITE(122527), t188564, uint32_t(4)); }); });
}
}
Value r_82389 = ({ const Value t188565[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_3453, undefined, t188565, uint32_t(7)); });
(void)({ const Value t188566 = P14_82387; ({ const Value t188567[] = {r_82389, TX(2534)}; invoke(t188566, NM(166), SITE(122528), t188567, uint32_t(2)); }); });
(void)({ const Value t188568 = P14_82387; ({ const Value t188569[] = {r_82389, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t188568, NM(201), SITE(122529), t188569, uint32_t(4)); }); });
(void)({ const Value t188570 = P14_82387; ({ const Value t188571[] = {r_82389, Value(0.5), TX(1415), Value(0.5)}; invoke(t188570, NM(168), SITE(122530), t188571, uint32_t(4)); }); });
return undefined;
}
// box5 114404
Value w14089(const Call& c) { (void)c;     Value x_82555 = c[0]; Value y_82556 = c[1]; Value w_82557 = c[2]; Value h4_82558 = c[3]; Value t189409 = c[4]; if (t189409.undef()) t189409 = Value(0.0); Value r_82559 = t189409; 
return glue({TX(1626), add(Value((num(x_82555) - (num(w_82557) / 2.0))), r_82559), TX(25), Value((num(y_82556) - (num(h4_82558) / 2.0))), TX(2485), Value((num(w_82557) - (2.0 * num(r_82559)))), TX(2582), r_82559, TX(2583), r_82559, TX(25), r_82559, TX(2486), Value((num(h4_82558) - (2.0 * num(r_82559)))), TX(8878), r_82559, TX(190), Value((-num(r_82559))), TX(25), r_82559, TX(2485), Value(((2.0 * num(r_82559)) - num(w_82557))), TX(2582), Value((-num(r_82559))), TX(2583), Value((-num(r_82559))), TX(25), Value((-num(r_82559))), TX(2486), Value(((2.0 * num(r_82559)) - num(h4_82558))), TX(8878), Value((-num(r_82559))), TX(190), r_82559, TX(25), Value((-num(r_82559))), TX(2482)});
}
// bonnet 116187
Value w14143(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82992 = c[0]; 
Value d_82993 = ({ const Value t193090[] = {TX(9646)}; call(G.s_3580, undefined, t193090, uint32_t(1)); });
(void)({ const Value t193091 = P14_82992; ({ const Value t193092[] = {d_82993}; invoke(t193091, NM(166), SITE(124056), t193092, uint32_t(1)); }); });
(void)({ const Value t193093 = P14_82992; ({ const Value t193094[] = {d_82993, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(0.6), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t193093, NM(201), SITE(124057), t193094, uint32_t(4)); }); });
(void)({ const Value t193095 = P14_82992; ({ const Value t193096[] = {({ const Value t193097[] = {TX(9647)}; call(G.s_3580, undefined, t193097, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t193095, NM(168), SITE(124058), t193096, uint32_t(4)); }); });
(void)({ const Value t193098 = P14_82992; ({ const Value t193099[] = {({ const Value t193100[] = {TX(9648)}; call(G.s_3580, undefined, t193100, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t193098, NM(168), SITE(124059), t193099, uint32_t(4)); }); });
(void)({ const Value t193101 = P14_82992; ({ const Value t193102[] = {({ const Value t193103[] = {TX(9649)}; call(G.s_3580, undefined, t193103, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t193101, NM(166), SITE(124060), t193102, uint32_t(3)); }); });
(void)({ const Value t193104 = P14_82992; ({ const Value t193105[] = {({ const Value t193106[] = {TX(9650)}; call(G.s_3580, undefined, t193106, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t193104, NM(166), SITE(124061), t193105, uint32_t(3)); }); });
return undefined;
}
// curve2 116569
Value w14158(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83099 = c[0]; Value shut3_83100 = c[1]; 
Value n3_83101 = lengthOf(a2_83099, SITE(124322));

Value d_83105 = glue({TX(1626), ({ const Value t193863[] = {element(element(a2_83099, 0.0), 0.0)}; call(G.R_3601, undefined, t193863, uint32_t(1)); }), TX(25), ({ const Value t193864[] = {element(element(a2_83099, 0.0), 1.0)}; call(G.R_3601, undefined, t193864, uint32_t(1)); })});
{ double i_83114 = 0.0;
for (; ({ double t193866 = i_83114; less(Value(t193866), (truthy(shut3_83100) ? n3_83101 : Value((num(n3_83101) - 1.0))), 0); }); (i_83114 = (i_83114 + 1.0))) {
{
Value p_83115 = f14159(Value(i_83114), shut3_83100, a2_83099, n3_83101); Value q2_83116 = f14159(Value((i_83114 + 1.0)), shut3_83100, a2_83099, n3_83101); double l_83117 = (f14160(p_83115, q2_83116) / 3.0); Value s2_83118 = f14161(Value(i_83114), shut3_83100, n3_83101, a2_83099); Value t_83119 = f14161(({ const double t193867 = Jmod((i_83114 + 1.0), num(n3_83101)); truthy(t193867) ? Value(t193867) : (truthy(shut3_83100) ? Value(0.0) : n3_83101); }), shut3_83100, n3_83101, a2_83099);
Value c2_83120 = (truthy(s2_83118) ? listed({({ Value t193868 = element(p_83115, 0.0); add(t193868, Value((num(element(s2_83118, 0.0)) * l_83117))); }), ({ Value t193869 = element(p_83115, 1.0); add(t193869, Value((num(element(s2_83118, 1.0)) * l_83117))); })}) : listed({({ Value t193871 = element(p_83115, 0.0); add(t193871, Value((({ Value t193870 = element(q2_83116, 0.0); (num(t193870) - num(element(p_83115, 0.0))); }) / 3.0))); }), ({ Value t193873 = element(p_83115, 1.0); add(t193873, Value((({ Value t193872 = element(q2_83116, 1.0); (num(t193872) - num(element(p_83115, 1.0))); }) / 3.0))); })})); Value e_83121 = (truthy(t_83119) ? listed({Value(({ Value t193874 = element(q2_83116, 0.0); (num(t193874) - (num(element(t_83119, 0.0)) * l_83117)); })), Value(({ Value t193875 = element(q2_83116, 1.0); (num(t193875) - (num(element(t_83119, 1.0)) * l_83117)); }))}) : listed({Value(({ Value t193877 = element(q2_83116, 0.0); (num(t193877) - (({ Value t193876 = element(q2_83116, 0.0); (num(t193876) - num(element(p_83115, 0.0))); }) / 3.0)); })), Value(({ Value t193879 = element(q2_83116, 1.0); (num(t193879) - (({ Value t193878 = element(q2_83116, 1.0); (num(t193878) - num(element(p_83115, 1.0))); }) / 3.0)); }))}));
(void)(d_83105 = ({ Value t193889 = d_83105; add(t193889, (truthy(({ const Value t193888 = element(p_83115, 2.0); !truthy(t193888) ? t193888 : element(q2_83116, 2.0); })) ? glue({TX(2481), ({ const Value t193880[] = {element(q2_83116, 0.0)}; call(G.R_3601, undefined, t193880, uint32_t(1)); }), TX(25), ({ const Value t193881[] = {element(q2_83116, 1.0)}; call(G.R_3601, undefined, t193881, uint32_t(1)); })}) : glue({TX(2497), ({ const Value t193882[] = {element(c2_83120, 0.0)}; call(G.R_3601, undefined, t193882, uint32_t(1)); }), TX(25), ({ const Value t193883[] = {element(c2_83120, 1.0)}; call(G.R_3601, undefined, t193883, uint32_t(1)); }), TX(190), ({ const Value t193884[] = {element(e_83121, 0.0)}; call(G.R_3601, undefined, t193884, uint32_t(1)); }), TX(25), ({ const Value t193885[] = {element(e_83121, 1.0)}; call(G.R_3601, undefined, t193885, uint32_t(1)); }), TX(190), ({ const Value t193886[] = {element(q2_83116, 0.0)}; call(G.R_3601, undefined, t193886, uint32_t(1)); }), TX(25), ({ const Value t193887[] = {element(q2_83116, 1.0)}; call(G.R_3601, undefined, t193887, uint32_t(1)); })}))); }));
}
} }
return ({ Value t193890 = d_83105; add(t193890, (truthy(shut3_83100) ? TX(2482) : TX(26))); });
}
// rear 121392
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84294 = c[0]; 
(void)({ const Value t202865 = P14_84294; ({ const Value t202866[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t202865, NM(518), SITE(127558), t202866, uint32_t(3)); }); });
(void)({ const Value t202867 = P14_84294; ({ const Value t202868[] = {TX(11532), TX(1415)}; invoke(t202867, NM(166), SITE(127559), t202868, uint32_t(2)); }); });
(void)({ const Value t202869 = P14_84294; ({ const Value t202870[] = {TX(11533), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t202869, NM(168), SITE(127560), t202870, uint32_t(4)); }); });
(void)({ const Value t202871 = P14_84294; ({ const Value t202872[] = {TX(11534), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t202871, NM(168), SITE(127561), t202872, uint32_t(4)); }); });
(void)({ const Value t202873[] = {P14_84294, ({ const Value t202874[] = {G.S29_3711}; call(G.hull5_3688, undefined, t202874, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2021), {Value(0.3), Value(0.45)})}; call(G.shell3_3692, undefined, t202873, uint32_t(5)); });
Value W8_84295 = ({ const Value t202875[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_3688, undefined, t202875, uint32_t(1)); });
(void)({ const Value t202876 = P14_84294; ({ const Value t202877[] = {W8_84295, TX(1415)}; invoke(t202876, NM(166), SITE(127562), t202877, uint32_t(2)); }); });
(void)({ const Value t202878 = P14_84294; ({ const Value t202879[] = {W8_84295, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t202878, NM(201), SITE(127563), t202879, uint32_t(4)); }); });
for (Walk t202880(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t202880.next();) { const Value t202881 = listOf(t202880.now()); Value y_84297 = element(t202881, 0.0); Value a2_84298 = element(t202881, 1.0); Value b_84299 = element(t202881, 2.0);
{
Value d_84300 = glue({TX(1626), Value((-num(a2_84298))), TX(25), y_84297, TX(2481), a2_84298, TX(25), y_84297, TX(2481), b_84299, TX(25), add(y_84297, Value(2.9)), TX(2481), Value((-num(b_84299))), TX(25), add(y_84297, Value(2.9)), TX(2482)});
(void)({ const Value t202882 = P14_84294; ({ const Value t202883[] = {d_84300, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t202882, NM(166), SITE(127564), t202883, uint32_t(2)); }); });
(void)({ const Value t202884 = P14_84294; ({ const Value t202885[] = {d_84300, y_84297, add(y_84297, Value(2.9)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t202884, NM(201), SITE(127565), t202885, uint32_t(4)); }); });
}
}
(void)({ const Value t202886 = P14_84294; ({ const Value t202887[] = {TX(11535), Value(0.5), TX(1415), Value(0.7)}; invoke(t202886, NM(1775), SITE(127566), t202887, uint32_t(4)); }); });
(void)({ const Value t202888 = P14_84294; ({ const Value t202889[] = {W8_84295, Value(0.5), TX(2484), Value(0.7)}; invoke(t202888, NM(168), SITE(127567), t202889, uint32_t(4)); }); });
(void)({ const Value t202890 = P14_84294; ({ const Value t202891[] = {TX(11536), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t202890, NM(1776), SITE(127568), t202891, uint32_t(4)); }); });
(void)({ const Value t202892 = P14_84294; ({ const Value t202893[] = {({ const Value t202894[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_3688, undefined, t202894, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.22)})})}; invoke(t202892, NM(201), SITE(127569), t202893, uint32_t(4)); }); });
(void)({ const Value t202895 = P14_84294; ({ const Value t202896[] = {TX(11537), TX(1407), Value(0.8)}; invoke(t202895, NM(166), SITE(127570), t202896, uint32_t(3)); }); });
(void)({ const Value t202897 = P14_84294; ({ const Value t202898[] = {TX(11537), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(0.5), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1749), Value(0.75)})})}; invoke(t202897, NM(201), SITE(127571), t202898, uint32_t(4)); }); });
(void)({ const Value t202899 = P14_84294; ({ const Value t202900[] = {TX(11538), Value(0.4), TX(2484), Value(0.6)}; invoke(t202899, NM(168), SITE(127572), t202900, uint32_t(4)); }); });
(void)({ const Value t202901 = P14_84294; ({ const Value t202902[] = {({ const Value t202903[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_3688, undefined, t202903, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1749), Value(0.85)}), listed({Value(1.0), TX(1749), Value(0.25)})})}; invoke(t202901, NM(201), SITE(127573), t202902, uint32_t(4)); }); });
(void)({ const Value t202904 = P14_84294; ({ const Value t202905[] = {TX(11539), Value(0.4), TX(2484), Value(0.5)}; invoke(t202904, NM(1775), SITE(127574), t202905, uint32_t(4)); }); });
(void)({ const Value t202906 = P14_84294; ({ const Value t202907[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t202906, NM(547), SITE(127575), t202907, uint32_t(4)); }); });
(void)({ const Value t202908 = P14_84294; ({ const Value t202909[] = {({ const Value t202910[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3690, undefined, t202910, uint32_t(5)); }), TX(1415)}; invoke(t202908, NM(166), SITE(127576), t202909, uint32_t(2)); }); });
(void)({ const Value t202911 = P14_84294; ({ const Value t202912[] = {({ const Value t202913[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_3690, undefined, t202913, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), TX(2503), Value(0.6)})})}; invoke(t202911, NM(201), SITE(127577), t202912, uint32_t(4)); }); });
Value lip_84296 = TX(11540);
(void)({ const Value t202914 = P14_84294; ({ const Value t202915[] = {lip_84296, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t202914, NM(166), SITE(127578), t202915, uint32_t(2)); }); });
(void)({ const Value t202916 = P14_84294; ({ const Value t202917[] = {lip_84296, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.5), TX(1415), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t202916, NM(201), SITE(127579), t202917, uint32_t(4)); }); });
(void)({ const Value t202918 = P14_84294; ({ const Value t202919[] = {lip_84296, Value(0.4), TX(1415), Value(0.8)}; invoke(t202918, NM(168), SITE(127580), t202919, uint32_t(4)); }); });
(void)({ const Value t202920 = P14_84294; ({ const Value t202921[] = {({ const Value t202922[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_3691, undefined, t202922, uint32_t(3)); }), TX(1415)}; invoke(t202920, NM(76), SITE(127581), t202921, uint32_t(2)); }); });
(void)({ const Value t202923 = P14_84294; ({ const Value t202924[] = {({ const Value t202925[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_3691, undefined, t202925, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t202923, NM(1776), SITE(127582), t202924, uint32_t(4)); }); });
(void)({ const Value t202926 = P14_84294; ({ const Value t202927[] = {({ const Value t202928[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_3691, undefined, t202928, uint32_t(3)); }), Value(0.8), TX(1415), Value(0.8)}; invoke(t202926, NM(1775), SITE(127583), t202927, uint32_t(4)); }); });
(void)({ const Value t202929 = P14_84294; ({ const Value t202930[] = {({ const Value t202931[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_3691, undefined, t202931, uint32_t(3)); }), TX(1415)}; invoke(t202929, NM(76), SITE(127584), t202930, uint32_t(2)); }); });
(void)({ const Value t202932 = P14_84294; ({ const Value t202933[] = {TX(1839), TX(11541)}; invoke(t202932, NM(225), SITE(127585), t202933, uint32_t(2)); }); });
(void)({ const Value t202934 = P14_84294; ({ const Value t202935[] = {TX(23), TX(11542)}; invoke(t202934, NM(225), SITE(127586), t202935, uint32_t(2)); }); });
if (!truthy(({ const Value t202936[] = {P14_84294, TX(148)}; call(G.on2_3694, undefined, t202936, uint32_t(2)); }))) {
{
(void)({ const Value t202937 = P14_84294; ({ const Value t202938[] = {({ const Value t202939[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3690, undefined, t202939, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t202937, NM(76), SITE(127587), t202938, uint32_t(2)); }); });
(void)({ const Value t202940 = P14_84294; ({ const Value t202941[] = {({ const Value t202942[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_3690, undefined, t202942, uint32_t(5)); }), Value(0.25), TX(1415), Value(0.5)}; invoke(t202940, NM(1775), SITE(127588), t202941, uint32_t(4)); }); });
}
}
(void)({ const Value t202943 = P14_84294; ({ const Value t202944[] = {TX(11543), TX(1558), Value(0.4)}; invoke(t202943, NM(76), SITE(127589), t202944, uint32_t(3)); }); });
(void)({ const Value t202945 = P14_84294; ({ const Value t202946[] = {({ const Value t202947[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_3690, undefined, t202947, uint32_t(5)); }), TX(1415)}; invoke(t202945, NM(76), SITE(127590), t202946, uint32_t(2)); }); });
(void)({ const Value t202948 = P14_84294; ({ const Value t202949[] = {TX(2514), ({ const Value t202950[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_3690, undefined, t202950, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t202948, NM(225), SITE(127591), t202949, uint32_t(3)); }); });
{ double i_84301 = 0.0;
for (; (i_84301 < 6.0); (i_84301 = (i_84301 + 1.0))) {
(void)({ const Value t202952 = P14_84294; ({ const Value t202953[] = {glue({TX(1626), Value((39.6 + (i_84301 * 1.8))), TX(11544), Value((39.6 + (i_84301 * 1.8))), TX(11545)}), Value(0.22), TX(1415), Value(0.3)}; invoke(t202952, NM(1775), SITE(127592), t202953, uint32_t(4)); }); });
} }
for (Walk t202954(listed({Value(64.0), Value(65.6), Value(67.2)})); t202954.next();) { Value y_84302 = t202954.now();
(void)({ const Value t202955 = P14_84294; ({ const Value t202956[] = {glue({TX(11546), y_84302, TX(11547), y_84302}), Value(0.22), TX(1415), Value(0.3)}; invoke(t202955, NM(1775), SITE(127593), t202956, uint32_t(4)); }); });
}
(void)({ const Value t202957 = P14_84294; ({ const Value t202958[] = {TX(11548), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t202957, NM(166), SITE(127594), t202958, uint32_t(2)); }); });
(void)({ const Value t202959 = P14_84294; ({ const Value t202960[] = {TX(11548), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(0.5), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.6)})})}; invoke(t202959, NM(201), SITE(127595), t202960, uint32_t(4)); }); });
(void)({ const Value t202961 = P14_84294; ({ const Value t202962[] = {TX(11549), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t202961, NM(166), SITE(127596), t202962, uint32_t(2)); }); });
(void)({ const Value t202963 = P14_84294; ({ const Value t202964[] = {TX(11549), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1415), Value(0.6)})})}; invoke(t202963, NM(201), SITE(127597), t202964, uint32_t(4)); }); });
(void)({ const Value t202965 = P14_84294; ({ const Value t202966[] = {TX(11550), Value(0.5), TX(1415), Value(0.8)}; invoke(t202965, NM(168), SITE(127598), t202966, uint32_t(4)); }); });
(void)({ const Value t202967 = P14_84294; ({ const Value t202968[] = {TX(11551), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t202967, NM(1775), SITE(127599), t202968, uint32_t(4)); }); });
(void)({ const Value t202969 = P14_84294; ({ const Value t202970[] = {Value(40.4), Value(24.2), Value(3.4)}; invoke(t202969, NM(722), SITE(127600), t202970, uint32_t(3)); }); });
(void)({ const Value t202971 = P14_84294; ({ const Value t202972[] = {({ const Value t202973[] = {Value(40.4), Value(24.2), Value(3.0)}; call(G.el_3691, undefined, t202973, uint32_t(3)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t202971, NM(1775), SITE(127601), t202972, uint32_t(4)); }); });
return undefined;
}
// bonnet 124054
Value w14476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85018 = c[0]; 
Value d_85019 = ({ const Value t207488[] = {TX(12447)}; call(G.shut_3607, undefined, t207488, uint32_t(1)); });
(void)({ const Value t207489 = P14_85018; ({ const Value t207490[] = {d_85019}; invoke(t207489, NM(166), SITE(129364), t207490, uint32_t(1)); }); });
(void)({ const Value t207491 = P14_85018; ({ const Value t207492[] = {d_85019, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.5), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t207491, NM(201), SITE(129365), t207492, uint32_t(4)); }); });
for (Walk t207493(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t207493.next();) { const Value t207494 = listOf(t207493.now()); Value a2_85020 = element(t207494, 0.0); Value b_85021 = element(t207494, 1.0); Value c2_85022 = element(t207494, 2.0); Value e_85023 = element(t207494, 3.0);
{
(void)({ const Value t207495 = P14_85018; ({ const Value t207496[] = {({ const Value t207497[] = {glue({a2_85020, TX(12448), b_85021, TX(12449), e_85023, TX(12450), c2_85022, TX(12451)})}; call(G.shut_3607, undefined, t207497, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t207495, NM(166), SITE(129366), t207496, uint32_t(2)); }); });
(void)({ const Value t207498 = P14_85018; ({ const Value t207499[] = {glue({TX(1626), add(a2_85020, Value(2.0)), TX(12452), Value((num(b_85021) - 1.0)), TX(12453), add(a2_85020, Value(3.0)), TX(12454), Value((num(b_85021) - 2.0)), TX(12455)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t207498, NM(168), SITE(129367), t207499, uint32_t(4)); }); });
}
}
(void)({ const Value t207500 = P14_85018; ({ const Value t207501[] = {({ const Value t207502[] = {TX(12456)}; call(G.run4_3608, undefined, t207502, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.5)}; invoke(t207500, NM(168), SITE(129368), t207501, uint32_t(4)); }); });
return undefined;
}
// flick2 125202
Value w14521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85258 = c[0]; Value x_85259 = c[1]; Value y_85260 = c[2]; 
(void)({ const Value t209821 = P14_85258; ({ const Value t209822[] = {({ const Value t209823[] = {x_85259, y_85260, Value(1.3)}; call(G.ov2_3609, undefined, t209823, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209821, NM(166), SITE(130146), t209822, uint32_t(2)); }); });
(void)({ const Value t209824 = P14_85258; ({ const Value t209825[] = {({ const Value t209826[] = {x_85259, y_85260, Value(0.8)}; call(G.ov2_3609, undefined, t209826, uint32_t(3)); }), TX(1415)}; invoke(t209824, NM(166), SITE(130147), t209825, uint32_t(2)); }); });
(void)({ const Value t209827 = P14_85258; ({ const Value t209828[] = {glue({TX(1626), x_85259, TX(25), y_85260, TX(12879)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t209827, NM(168), SITE(130148), t209828, uint32_t(4)); }); });
return undefined;
}
// from2 126684
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value n3_86078 = c[0]; 
(void)(G.ids_3801 = n3_86078);
return undefined;
}
// empty 126732
Value w14684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t212302(get(self, NM(3123), SITE(130925))); t212302.next();) { Value q2_86106 = t212302.now();
(void)({ const Value t212303 = self; ({ Arr* t212304 = array(1); spread(t212304, q2_86106); const Value t212304r = invoke(t212303, NM(949), SITE(130926), t212304->a, uint32_t(t212304->n)); keep(t212304); t212304r; }); });
}
(void)({ const double t212305 = 0.0; set(get(self, NM(3123), SITE(130927)), NM(7), Value(t212305), SITE(130928)); t212305; });
return undefined;
}
// function 128690
Value w14862(const Call& c) { (void)c;   const Value f3_87117 = c.fn->held_()[0]; const Value p_87119 = c.fn->held_()[1]; Box* i_87118 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t215058 = listOf(c[0]); Value u_87120 = element(t215058, 0.0); Value v_87121 = element(t215058, 1.0); Value k_87122 = c[1]; 
return ({ const Value t215059 = f3_87117; ({ const Value t215060[] = {({ Arr* t215061 = array(3); spread(t215061, p_87119); t215061->push(u_87120); t215061->push(v_87121); Value{t215061}; }), Value((num(add(Value((num(i_87118->v) * 6.0)), k_87122)) * 5.0))}; invoke(t215059, NM(162), SITE(133467), t215060, uint32_t(2)); }); });
}
// matrix 128925
Value w14895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_87255 = c[0]; 
double k__87256 = (0.3 * num(({ const Value t215395 = get(L3_87255, NM(594), SITE(133738)); truthy(t215395) ? t215395 : Value(0.0); }))); Value z_87258 = f14896(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_87255, k__87256); Value m3_87259 = ({ const Value t215397 = self; Value t215396 = get(t215397, NM(190), SITE(133739)); if (!truthy(t215396)) { t215396 = ({ const Value t215398[] = {Value(16.0)}; construct(global(NM(490), SITE(133741)), t215398, uint32_t(1)); }); set(t215397, NM(190), t215396, SITE(133740)); } t215396; });
(void)({ const Value t215399 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t215400[] = {Value(function(w14898, "", 2, {z_87258, m3_87259, L3_87255, Value(k__87256)}, 2))}; invoke(t215399, NM(12), SITE(133742), t215400, uint32_t(1)); }); });
{ double k_87267 = 0.0;
for (; (k_87267 < 3.0); (k_87267 = (k_87267 + 1.0))) {
(void)({ double t215403 = (12.0 + k_87267); ({ const double t215402 = (num(element(z_87258, k_87267)) / 255.0); put(m3_87259, Value(t215403), Value(t215402)); t215402; }); });
} }
(void)({ const double t215404 = 1.0; put(m3_87259, Value(15.0), Value(t215404)); t215404; });
return m3_87259;
}
// function 129174
Value w14915(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_87345 = c.fn->held_()[0]; const Value s2_87348 = c.fn->held_()[1]; const Value time_87353 = c.fn->held_()[2];   
return ({ const Value t216224 = get(self, NM(299), SITE(134473)); ({ const Value t216225[] = {st4_87345, s2_87348, time_87353}; invoke(t216224, NM(1997), SITE(134474), t216225, uint32_t(3)); }); });
}
// mixed 130344
Value f15052(Value day17_88074, Value night11_88075, Value tone3_88065, Value glow3_88066) { Globals& G = *now_; 
Value q2_88076 = ({ const Value t217571[] = {({ const Value t217572[] = {day17_88074}; call(G.rgb5_3910, undefined, t217572, uint32_t(1)); })}; call(tone3_88065, undefined, t217571, uint32_t(1)); });
if ((!truthy(night11_88075) || less(glow3_88066, Value(0.02), 0))) {
return q2_88076;
}
Value n3_88077 = ({ const Value t217573[] = {night11_88075}; call(G.rgb5_3910, undefined, t217573, uint32_t(1)); });
return ({ const Value t217574 = q2_88076; ({ const Value t217575[] = {Value(function(w15053, "", 2, {n3_88077, glow3_88066}, 2))}; invoke(t217574, NM(41), SITE(135698), t217575, uint32_t(1)); }); });
}
// function 130399
Value w15057(const Call& c) { (void)c;   const Value g_88097 = c.fn->held_()[0]; const Value ink_88073 = c.fn->held_()[1]; const Value tone3_88065 = c.fn->held_()[2]; const Value glow3_88066 = c.fn->held_()[3];  const Value t217592 = listOf(c[0]); Value a2_88098 = element(t217592, 0.0); Value q2_88099 = element(t217592, 1.0); 
return ({ const Value t217593 = g_88097; ({ const Value t217594[] = {a2_88098, f15054(q2_88099, undefined, undefined, tone3_88065, glow3_88066)}; invoke(t217593, NM(234), SITE(135703), t217594, uint32_t(2)); }); });
}
// show 130706
Value w15078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88306 = c[0]; Value what_88307 = c[1]; Value x_88308 = c[2]; Value y_88309 = c[3]; Value h4_88310 = c[4]; Value col_88311 = c[5]; 
if (({ double t218061 = (num(h4_88310) * num(get(p_88306, NM(3239), SITE(136175)))); (t218061 < (G.LEAST_3912 * 0.98)); })) {
return undefined;
}
Value s2_88312 = (equal(what_88307, TX(13191)) ? ({ const Value t218062 = self; invoke(t218062, NM(1949), SITE(136176), nullptr, uint32_t(0)); }) : ({ const Value t218063 = self; invoke(t218063, NM(3256), SITE(136177), nullptr, uint32_t(0)); })); double w_88313 = (num(h4_88310) * 0.74); Value o_88314 = made(SHAPE(1172), {Value(0.06)});
if (equal(what_88307, TX(13191))) {
{
(void)({ const Value t218064 = p_88306; ({ const Value t218065[] = {({ const Value t218066 = s2_88312; ({ const Value t218067[] = {Value(0.0), Value((-2.0))}; invoke(t218066, NM(197), SITE(136178), t218067, uint32_t(2)); }); }), Value((num(x_88308) - (w_88313 * 0.3))), y_88309, h4_88310, col_88311, Value(0.0), ({ Obj* t218068 = object(2); copyInto(t218068, o_88314); t218068->put(NM(242), Value(1.0)); Value{t218068}; })}; invoke(t218064, NM(2529), SITE(136179), t218065, uint32_t(7)); }); });
(void)({ const Value t218069 = p_88306; ({ const Value t218070[] = {({ const Value t218071 = s2_88312; ({ const Value t218072[] = {Value((-2.0))}; invoke(t218071, NM(197), SITE(136180), t218072, uint32_t(1)); }); }), add(x_88308, Value((w_88313 * 0.3))), y_88309, h4_88310, col_88311, Value(0.0), ({ Obj* t218073 = object(2); copyInto(t218073, o_88314); t218073->put(NM(242), Value((-1.0))); Value{t218073}; })}; invoke(t218069, NM(2529), SITE(136181), t218070, uint32_t(7)); }); });
for (Walk t218074(listed({Value((-1.0)), Value(1.0)})); t218074.next();) { Value m3_88318 = t218074.now();
(void)({ const Value t218075 = p_88306; ({ const Value t218076[] = {x_88308, add(y_88309, Value(((num(m3_88318) * num(h4_88310)) * 0.2))), Value((num(h4_88310) * 0.08)), col_88311}; invoke(t218075, NM(215), SITE(136182), t218076, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t218079 = listOf(({ const Value t218077 = s2_88312; ({ const Value t218078[] = {TX(2700)}; invoke(t218077, NM(45), SITE(136183), t218078, uint32_t(1)); }); })); Value a2_88315 = element(t218079, 0.0); Value b_88316 = element(t218079, 1.0); double all6_88317 = (num(({ Value t218080 = lengthOf(a2_88315, SITE(136184)); add(t218080, Value((truthy(b_88316) ? 1.0 : 0.0))); })) * w_88313);
(void)({ const Value t218081 = p_88306; ({ const Value t218082[] = {a2_88315, Value(({ Value t218083 = add(x_88308, Value((all6_88317 / 2.0))); (num(t218083) - (truthy(b_88316) ? (w_88313 * 1.15) : 0.0)); })), y_88309, h4_88310, col_88311, Value(0.0), ({ Obj* t218084 = object(2); copyInto(t218084, o_88314); t218084->put(NM(242), Value(1.0)); Value{t218084}; })}; invoke(t218081, NM(2529), SITE(136185), t218082, uint32_t(7)); }); });
if (truthy(b_88316)) {
{
(void)({ const Value t218085 = p_88306; ({ const Value t218086[] = {b_88316, Value((num(add(x_88308, Value((all6_88317 / 2.0)))) - (w_88313 * 0.8))), y_88309, h4_88310, col_88311, Value(0.0), ({ Obj* t218087 = object(2); copyInto(t218087, o_88314); t218087->put(NM(242), Value((-1.0))); Value{t218087}; })}; invoke(t218085, NM(2529), SITE(136186), t218086, uint32_t(7)); }); });
(void)({ const Value t218088 = p_88306; ({ const Value t218089[] = {Value((num(add(x_88308, Value((all6_88317 / 2.0)))) - (w_88313 * 0.96))), add(y_88309, Value((num(h4_88310) * 0.45))), Value((num(h4_88310) * 0.09)), col_88311}; invoke(t218088, NM(215), SITE(136187), t218089, uint32_t(4)); }); });
}
}
return undefined;
}
// function 130790
Value w15094(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t218194 = listOf(c[0]); Value u_88380 = element(t218194, 0.0); Value v_88381 = element(t218194, 1.0); Value c2_88382 = element(t218194, 2.0); 
return listed({Value((num(u_88380) * num(get(self, NM(64), SITE(136250))))), v_88381, c2_88382});
}
// function 130865
Value w15115(const Call& c) { (void)c;   const Value w_88470 = c.fn->held_()[0];  const Value t218358 = listOf(c[0]); Value u_88477 = element(t218358, 0.0); Value v_88478 = element(t218358, 1.0); Value c2_88479 = element(t218358, 2.0); 
return listed({add(u_88477, Value((num(w_88470) * 0.85))), Value((num(v_88478) - 0.3)), c2_88479});
}
// sh3 130880
Value w15121(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_88513 = c[0]; Value b_88514 = c[1]; 
return ({ const Value t218433[] = {({ Arr* t218434 = array(2); spread(t218434, ({ const Value t218435 = a2_88513; ({ const Value t218436[] = {Value(function(w15122, "", 2, {a2_88513, self}, 2))}; invoke(t218435, NM(41), SITE(136367), t218436, uint32_t(1)); }); })); spread(t218434, ({ const Value t218439 = ({ const Value t218438 = ({ Arr* t218437 = array(1); spread(t218437, b_88514); Value{t218437}; }); invoke(t218438, NM(187), SITE(136368), nullptr, uint32_t(0)); }); ({ const Value t218440[] = {Value(function(w15123, "", 2, {b_88514, self}, 2))}; invoke(t218439, NM(41), SITE(136369), t218440, uint32_t(1)); }); })); Value{t218434}; }), Value(true)}; call(G.curve3_3951, undefined, t218433, uint32_t(2)); });
}
// function 130880
Value w15123(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_88514 = c.fn->held_()[0];  Value p_88517 = c[0]; Value i_88518 = c[1]; 
return listed({Value(({ Value t218442 = element(p_88517, 0.0); (num(t218442) * num(get(self, NM(64), SITE(136372)))); })), element(p_88517, 1.0), Value((equal(i_88518, Value(0.0)) || equal(i_88518, Value((num(lengthOf(b_88514, SITE(136373))) - 1.0)))))});
}
// door 131291
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88642 = c[0]; 
(void)({ const Value t218953 = D9_88642; ({ const Value t218954[] = {TX(13316), Value(0.45), TX(1415), Value(0.7)}; invoke(t218953, NM(168), SITE(136648), t218954, uint32_t(4)); }); });
Value I2_88643 = TX(13317);
(void)({ const Value t218955 = D9_88642; ({ const Value t218956[] = {I2_88643, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t218955, NM(166), SITE(136649), t218956, uint32_t(2)); }); });
(void)({ const Value t218957 = D9_88642; ({ const Value t218958[] = {I2_88643, listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.12)})})}; invoke(t218957, NM(201), SITE(136650), t218958, uint32_t(2)); }); });
for (Walk t218959(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t218959.next();) { Value h4_88644 = t218959.now();
(void)({ const Value t218960 = D9_88642; ({ const Value t218961[] = {listed({listed({Value(25.0), h4_88644}), listed({Value(70.0), h4_88644})}), Value(0.35), TX(1415), Value(0.45)}; invoke(t218960, NM(168), SITE(136651), t218961, uint32_t(4)); }); });
}
(void)({ const Value t218962 = D9_88642; ({ const Value t218963[] = {I2_88643, Value(0.4), TX(1415), Value(0.7)}; invoke(t218962, NM(313), SITE(136652), t218963, uint32_t(4)); }); });
(void)({ const Value t218964 = D9_88642; ({ const Value t218965[] = {({ const Value t218966 = D9_88642; ({ const Value t218967[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t218966, NM(212), SITE(136653), t218967, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t218964, NM(166), SITE(136654), t218965, uint32_t(2)); }); });
(void)({ const Value t218968 = D9_88642; ({ const Value t218969[] = {({ const Value t218970 = D9_88642; ({ const Value t218971[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t218970, NM(212), SITE(136655), t218971, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t218968, NM(313), SITE(136656), t218969, uint32_t(4)); }); });
(void)({ const Value t218972 = D9_88642; ({ const Value t218973[] = {({ const Value t218974 = D9_88642; ({ const Value t218975[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t218974, NM(212), SITE(136657), t218975, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t218972, NM(166), SITE(136658), t218973, uint32_t(4)); }); });
(void)({ const Value t218976 = D9_88642; ({ const Value t218977[] = {TX(13318), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t218976, NM(166), SITE(136659), t218977, uint32_t(4)); }); });
(void)({ const Value t218978 = D9_88642; ({ const Value t218979[] = {TX(13319), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t218978, NM(168), SITE(136660), t218979, uint32_t(5)); }); });
(void)({ const Value t218980[] = {D9_88642, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_3958, undefined, t218980, uint32_t(4)); });
return undefined;
}
// towing 134835
Value w15417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_89796 = c[0]; 
Value g_89797 = get(self, NM(3037), SITE(139537)); Value m3_89798 = get(self, NM(1639), SITE(139538));
if (!truthy(get(self, NM(2043), SITE(139539)))) {
{
if (((({ Value t223210 = get(m3_89798, NM(0), SITE(139540)); less(t223210, Value((num(({ Value t223209 = get(self, NM(304), SITE(139541)); add(t223209, get(g_89797, NM(514), SITE(139542))); })) - 6.0)), 1); }) || less(get(self, NM(1188), SITE(139543)), Value(0.02), 1)) || equal(get(self, NM(9), SITE(139544)), TX(8520)))) {
return undefined;
}
(void)({ const Value t223212 = made(SHAPE(2141), {Value(0.0), Value((num(({ Value t223211 = get(self, NM(304), SITE(139545)); add(t223211, get(g_89797, NM(514), SITE(139546))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2043), t223212, SITE(139547)); t223212; });
}
}
Value r_89799 = get(self, NM(2043), SITE(139548)); double gap3_89800 = ({ double t223214 = (num(({ Value t223213 = get(self, NM(304), SITE(139549)); add(t223213, get(g_89797, NM(514), SITE(139550))); })) - 0.55); (t223214 - num(get(r_89799, NM(0), SITE(139551)))); });
(void)({ const Value t223215 = r_89799; const Value t223217 = get(t223215, NM(104), SITE(139552)); const Value t223218 = add(t223217, dt_89796); set(t223215, NM(104), t223218, SITE(139553)); t223218; });
(void)({ const Value t223219 = r_89799; const Value t223221 = get(t223219, NM(110), SITE(139554)); const Value t223222 = add(t223221, dt_89796); set(t223219, NM(110), t223222, SITE(139555)); t223222; });
if (equal(get(r_89799, NM(64), SITE(139556)), Value(0.0))) {
{
(void)({ const Value t223223 = r_89799; const Value t223225 = get(t223223, NM(150), SITE(139557)); const Value t223226 = add(t223225, ({ const Value t223227[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_89800)))) - num(get(r_89799, NM(150), SITE(139558))))), Value(((-3.0) * num(dt_89796))), Value((1.4 * num(dt_89796)))}; call(G.clamp18_4026, undefined, t223227, uint32_t(3)); })); set(t223223, NM(150), t223226, SITE(139559)); t223226; });
if (((gap3_89800 < 0.03) || (less(get(r_89799, NM(150), SITE(139560)), Value(0.02), 0) && less(get(r_89799, NM(104), SITE(139561)), Value(3.0), 1)))) {
{
(void)({ const double t223228 = 1.0; set(r_89799, NM(64), Value(t223228), SITE(139562)); t223228; });
(void)({ const double t223230 = ({ const double t223229 = 0.0; set(r_89799, NM(150), Value(t223229), SITE(139563)); t223229; }); set(r_89799, NM(110), Value(t223230), SITE(139564)); t223230; });
}
}
}
} else {
if (equal(get(r_89799, NM(64), SITE(139565)), Value(1.0))) {
{
(void)({ const Value t223232 = ({ const Value t223231[] = {Value((num(get(r_89799, NM(110), SITE(139566))) / 1.4))}; call(G.ease9_4028, undefined, t223231, uint32_t(1)); }); set(r_89799, NM(3355), t223232, SITE(139567)); t223232; });
if (less(get(r_89799, NM(110), SITE(139568)), Value(1.8), 1)) {
{
(void)({ const double t223233 = 2.0; set(r_89799, NM(64), Value(t223233), SITE(139569)); t223233; });
(void)({ const double t223234 = 0.0; set(r_89799, NM(110), Value(t223234), SITE(139570)); t223234; });
}
}
}
} else {
if (equal(get(r_89799, NM(64), SITE(139571)), Value(2.0))) {
{
(void)({ const Value t223236 = ({ const Value t223235[] = {Value((num(get(r_89799, NM(110), SITE(139572))) / 2.2))}; call(G.ease9_4028, undefined, t223235, uint32_t(1)); }); set(r_89799, NM(616), t223236, SITE(139573)); t223236; });
if (less(get(r_89799, NM(110), SITE(139574)), Value(2.8), 1)) {
(void)({ const double t223237 = 3.0; set(r_89799, NM(64), Value(t223237), SITE(139575)); t223237; });
}
}
} else {
{
(void)({ const double t223239 = Jmax((-6.0), ({ Value t223238 = get(r_89799, NM(150), SITE(139576)); (num(t223238) - (0.7 * num(dt_89796))); })); set(r_89799, NM(150), Value(t223239), SITE(139577)); t223239; });
(void)({ const Value t223240 = r_89799; const Value t223242 = get(t223240, NM(1431), SITE(139578)); const Value t223243 = add(t223242, Value((num(get(r_89799, NM(150), SITE(139579))) * num(dt_89796)))); set(t223240, NM(1431), t223243, SITE(139580)); t223243; });
}
}
}
}
(void)({ const Value t223244 = r_89799; const Value t223246 = get(t223244, NM(0), SITE(139581)); const Value t223247 = add(t223246, Value((num(get(r_89799, NM(150), SITE(139582))) * num(dt_89796)))); set(t223244, NM(0), t223247, SITE(139583)); t223247; });
(void)({ const Value t223248 = r_89799; const Value t223250 = get(t223248, NM(30), SITE(139584)); const Value t223251 = add(t223250, Value(((num(get(r_89799, NM(150), SITE(139585))) * num(dt_89796)) / 0.42))); set(t223248, NM(30), t223251, SITE(139586)); t223251; });
return undefined;
}
// climbs 135531
Value w15454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90162 = c[0]; 
return Value((!!truthy(get(a2_90162, NM(584), SITE(140432))) && equal(get(get(a2_90162, NM(584), SITE(140433)), NM(900), SITE(140434)), TX(13529))));
}
// P14 135674
double f15460(Value q2_90204, Value X_90199, Value k_90197) { 
return (num(X_90199) - (num(q2_90204) * num(k_90197)));
}
// hex10 135850
Value w15473(const Call& c) { (void)c;     Value s2_90292 = c[0]; 
Value q2_90293 = ({ const Value t224553 = regex(TX(13107), "i"); ({ const Value t224554[] = {({ const Value t224555 = s2_90292; truthy(t224555) ? t224555 : TX(26); })}; invoke(t224553, NM(3122), SITE(140775), t224554, uint32_t(1)); }); });
return (truthy(q2_90293) ? ({ const Value t224556 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t224557[] = {Value(function(w15474, "", 1, {q2_90293}, 2))}; invoke(t224556, NM(41), SITE(140776), t224557, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// sh3 136278
Value f15501(Value v_90589, Value k_90590) { 
return ({ const Value t225295 = v_90589; ({ const Value t225296[] = {Value(function(w15502, "", 1, {k_90590}, 2))}; invoke(t225295, NM(41), SITE(141479), t225296, uint32_t(1)); }); });
}
// function 137276
Value w15597(const Call& c) { (void)c;     Value c2_91099 = c[0]; 
return Value(equal(get(get(c2_91099, NM(1151), SITE(142959)), NM(3408), SITE(142960)), Value(8.0)));
}
// mine3 137317
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value id_91115 = c[0]; Value k_91116 = c[1]; 
return ({ const Value t226792 = ({ const Value t226788 = ({ const Value t226787 = ({ const Value t226784 = k_91116; ({ const Value t226785[] = {({ const Value t226786[] = {id_91115}; call(G.pre_4144, undefined, t226786, uint32_t(1)); })}; invoke(t226784, NM(331), SITE(142982), t226785, uint32_t(1)); }); }); !truthy(t226787) ? t226787 : Value(!equal(k_91116, G.G14_4139)); }); !truthy(t226788) ? t226788 : Value(!equal(k_91116, G.HI_4140)); }); !truthy(t226792) ? t226792 : ({ const Value t226791 = id_91115; truthy(t226791) ? t226791 : Value(!truthy(({ const Value t226789 = regex(TX(13615), ""); ({ const Value t226790[] = {k_91116}; invoke(t226789, NM(196), SITE(142983), t226790, uint32_t(1)); }); }))); }); });
}
// paved2 137805
Value w15687(const Call& c) { (void)c;     Value t227418 = c[0]; if (t227418.undef()) t227418 = Value(object()); Value o_91298 = t227418; 
return ({ Obj* t227419 = object(9); t227419->put(NM(1272), Value(0.0)); t227419->put(NM(265), Value(0.0)); t227419->put(NM(3446), Value((-1.0))); t227419->put(NM(1806), Value(1000000000.0)); t227419->put(NM(623), Value(1.0)); t227419->put(NM(1805), Value(0.0)); t227419->put(NM(398), Value(1.0)); t227419->put(NM(179), TX(26)); copyInto(t227419, o_91298); Value{t227419}; });
}
// stalled 138314
Value w15719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_91374 = get(self, NM(3080), SITE(143942)); Value W8_91375 = get(self, NM(1023), SITE(143943)); Value n3_91376 = get(self, NM(921), SITE(143944));
({ const Value t227740 = p_91374; const Value t227742 = get(t227740, NM(1530), SITE(143945)); const double t227743 = (num(t227742) + 1.0); set(t227740, NM(1530), Value(t227743), SITE(143946)); t227743; });
(void)({ const double t227744 = 0.0; set(self, NM(3454), Value(t227744), SITE(143947)); t227744; });
Value c2_91377 = get(p_91374, NM(1530), SITE(143948));
if (less(c2_91377, Value(1.0), 1)) {
(void)({ const Value t227745 = self; ({ const Value t227746[] = {Value(0.15), Value(1.0), TX(13769), made(SHAPE(2195), {Value(1.2)})}; invoke(t227745, NM(3467), SITE(143949), t227746, uint32_t(4)); }); });
}
if (equal(c2_91377, Value(1.0))) {
(void)({ const Value t227747 = self; ({ const Value t227748[] = {Value(0.55), Value(1.0), listed({TX(13761), TX(13765), TX(13766)}), made(SHAPE(2193), {Value(0.15)})}; invoke(t227747, NM(3467), SITE(143950), t227748, uint32_t(4)); }); });
} else {
if (equal(c2_91377, Value(2.0))) {
(void)({ const Value t227749 = self; ({ const Value t227750[] = {Value(0.85), Value(1.0), TX(722), made(SHAPE(2193), {Value(0.3)})}; invoke(t227749, NM(3467), SITE(143951), t227750, uint32_t(4)); }); });
} else {
if ((equal(c2_91377, Value(3.0)) || (Jmod(num(c2_91377), 4.0) == 3.0))) {
{
(void)({ const Value t227751 = self; ({ const Value t227752[] = {Value(2.0), TX(722), made(SHAPE(2193), {Value(0.8)})}; invoke(t227751, NM(2668), SITE(143952), t227752, uint32_t(3)); }); });
(void)({ const Value t227753 = self; ({ const Value t227754[] = {W8_91375, Value(1.0), listed({TX(13760), TX(309), TX(1211)}), made(SHAPE(2195), {Value(1.8)})}; invoke(t227753, NM(3467), SITE(143953), t227754, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_91377), 4.0) == 0.0)) {
(void)({ const Value t227755 = self; ({ const Value t227756[] = {Value(0.8), Value(1.0), (less(W8_91375, Value(0.5), 1) ? listed({TX(13771), TX(965)}) : TX(965)), made(SHAPE(2198), {Value(0.4), Value(0.6)})}; invoke(t227755, NM(3467), SITE(143954), t227756, uint32_t(4)); }); });
} else {
(void)({ const Value t227757 = self; ({ const Value t227758[] = {Value(0.5), Value(1.0), (less(W8_91375, Value(0.6), 1) ? listed({TX(13767), TX(722), TX(13765)}) : listed({TX(13765), TX(722)})), made(SHAPE(2193), {Value(0.3)})}; invoke(t227757, NM(3467), SITE(143955), t227758, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t227759 = get(self, NM(104), SITE(143956)); set(n3_91376, NM(3462), t227759, SITE(143957)); t227759; });
return undefined;
}
// crashed 138438
Value w15728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_91400 = c[0]; 
Value p_91401 = get(self, NM(3080), SITE(144098)); Value n3_91402 = get(self, NM(921), SITE(144099));
if (truthy(get(n3_91402, NM(838), SITE(144100)))) {
return undefined;
}
(void)({ const Value t227903 = get(self, NM(104), SITE(144101)); set(n3_91402, NM(838), t227903, SITE(144102)); t227903; });
(void)({ const double t227904 = 0.0; set(self, NM(3454), Value(t227904), SITE(144103)); t227904; });
(void)({ const double t227905 = 0.0; set(p_91401, NM(1530), Value(t227905), SITE(144104)); t227905; });
(void)({ const bool t227906 = true; set(n3_91402, NM(3481), Value(t227906), SITE(144105)); t227906; });
if (less(kmh_91400, Value(22.0), 0)) {
{
(void)({ const Value t227907 = self; ({ const Value t227908[] = {Value(2.0), Value(0.3)}; invoke(t227907, NM(2052), SITE(144106), t227908, uint32_t(2)); }); });
(void)({ const Value t227909 = self; ({ const Value t227910[] = {Value(2.0), listed({TX(13761), TX(13765)}), made(SHAPE(2194), {Value(0.4), Value(true)})}; invoke(t227909, NM(2668), SITE(144107), t227910, uint32_t(3)); }); });
(void)({ const Value t227911 = self; ({ const Value t227912[] = {Value(0.8), Value(2.0), TX(722), made(SHAPE(2198), {Value(0.4), Value(1.8)})}; invoke(t227911, NM(3467), SITE(144108), t227912, uint32_t(4)); }); });
(void)({ const Value t227913 = self; ({ const Value t227914[] = {Value(0.2)}; invoke(t227913, NM(3217), SITE(144109), t227914, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t227915 = p_91401; const Value t227917 = get(t227915, NM(3457), SITE(144110)); const double t227918 = (num(t227917) + 1.0); set(t227915, NM(3457), Value(t227918), SITE(144111)); t227918; });
(void)({ const Value t227919 = self; ({ const Value t227920[] = {Value(3.0), Value(0.12)}; invoke(t227919, NM(2052), SITE(144112), t227920, uint32_t(2)); }); });
for (Walk t227921(({ const Value t227922 = get(self, NM(942), SITE(144113)); truthy(t227922) ? t227922 : Value(array()); })); t227921.next();) { Value v_91403 = t227921.now();
if (({ Value t227923 = get(v_91403, NM(484), SITE(144114)); less(t227923, add(get(self, NM(104), SITE(144115)), Value(0.15)), 1); })) {
(void)({ const Value t227924 = self; ({ const Value t227925[] = {v_91403, Value(0.12)}; invoke(t227924, NM(895), SITE(144116), t227925, uint32_t(2)); }); });
}
}
(void)({ const double t227926 = 0.0; set(get(self, NM(438), SITE(144117)), NM(3485), Value(t227926), SITE(144118)); t227926; });
(void)({ const Value t227927 = self; ({ const Value t227928[] = {Value(3.0), listed({TX(977), TX(977), TX(13761)}), made(SHAPE(2200), {Value(1.0), Value((less(kmh_91400, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t227927, NM(2668), SITE(144119), t227928, uint32_t(3)); }); });
if (less(get(self, NM(3449), SITE(144120)), Value(0.2), 1)) {
{
(void)({ const Value t227929 = self; ({ const Value t227930[] = {Value(3.0), TX(13768), made(SHAPE(2201), {add(Value(1.3), ({ const Value t227931 = self; invoke(t227931, NM(1251), SITE(144121), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t227929, NM(871), SITE(144122), t227930, uint32_t(3)); }); });
(void)({ const Value t227932 = self; ({ const Value t227933[] = {Value(0.8), Value(3.0), TX(13770), made(SHAPE(2195), {Value((4.2 + (2.0 * num(({ const Value t227934 = self; invoke(t227934, NM(1251), SITE(144123), nullptr, uint32_t(0)); })))))})}; invoke(t227932, NM(3467), SITE(144124), t227933, uint32_t(4)); }); });
}
}
(void)({ const double t227935 = 1.0; set(self, NM(2083), Value(t227935), SITE(144125)); t227935; });
(void)({ const bool t227936 = true; set(n3_91402, NM(935), Value(t227936), SITE(144126)); t227936; });
(void)({ const double t227937 = 0.0; set(self, NM(3455), Value(t227937), SITE(144127)); t227937; });
(void)({ const double t227939 = (13.0 + (5.0 * num(({ const Value t227938 = self; invoke(t227938, NM(1251), SITE(144128), nullptr, uint32_t(0)); })))); set(self, NM(1427), Value(t227939), SITE(144129)); t227939; });
(void)({ const double t227940 = 0.0; set(self, NM(3453), Value(t227940), SITE(144130)); t227940; });
return undefined;
}
// function 139127
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value e_91722 = c[0]; 
return Value(({ double t229366 = (({ Value t229363 = ({ const Value t229360[] = {e_91722, TX(1894), TX(801), TX(13800)}; call(G.at12_4200, undefined, t229360, uint32_t(4)); }); (num(t229363) * num(({ Value t229362 = ({ double t229361 = (0.7 * num(get(e_91722, NM(231), SITE(145347)))); add(Value(t229361), get(e_91722, NM(3535), SITE(145348))); }); add(t229362, Value((0.25 * num(get(e_91722, NM(300), SITE(145349)))))); }))); }) * 0.7); (t229366 * num(add(({ const Value t229364 = e_91722; ({ const Value t229365[] = {Value(50.0), Value(310.0)}; invoke(t229364, NM(374), SITE(145350), t229365, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 139253
Value w15971(const Call& c) { Globals& G = *now_; (void)c;     Value e_91839 = c[0]; 
return Value((num(({ const Value t230221[] = {e_91839, TX(154), TX(13846), TX(2070)}; call(G.at12_4200, undefined, t230221, uint32_t(4)); })) * 0.7));
}
// wet4 139271
Value w15986(const Call& c) { (void)c;     Value e_91854 = c[0]; 
return Value((truthy(get(e_91854, NM(1310), SITE(145782))) ? 1.0 : 0.0));
}
// function 139507
Value w16171(const Call& c) { Globals& G = *now_; (void)c;     Value e_92047 = c[0]; 
return Value(({ double t231442 = ({ double t231440 = ({ Value t231437 = ({ Value t231434 = get(e_92047, NM(300), SITE(146386)); add(t231434, Value((0.6 * num(get(e_92047, NM(3535), SITE(146387)))))); }); (num(t231437) * num(({ const Value t231435 = e_92047; ({ const Value t231436[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t231435, NM(374), SITE(146388), t231436, uint32_t(3)); }); }))); }); (t231440 * num(({ const Value t231438 = e_92047; ({ const Value t231439[] = {TX(3220), TX(175), TX(47)}; invoke(t231438, NM(6), SITE(146389), t231439, uint32_t(3)); }); }))); }); (t231442 * num(({ const Value t231441[] = {get(e_92047, NM(84), SITE(146390)), Value(10.0), Value(16.0)}; call(G.up4_4220, undefined, t231441, uint32_t(3)); }))); }));
}
// year 139604
Value w16187(const Call& c) { Globals& G = *now_; (void)c;   const double doy_92070 = num(c.fn->held_()[0]);  Value a3_92084 = c[0]; Value b_92085 = c[1]; Value t231646 = c[2]; if (t231646.undef()) t231646 = Value(14.0); Value f3_92086 = t231646; 
double n3_92087 = 365.0; double d_92088 = Jmod(((doy_92070 - num(a3_92084)) + n3_92087), n3_92087); double L3_92089 = Jmod(((num(b_92085) - num(a3_92084)) + n3_92087), n3_92087);
return ((d_92088 <= L3_92089) ? Value(1.0) : ({ const Value t231647[] = {Value((1.0 - (Jmin((d_92088 - L3_92089), (n3_92087 - d_92088)) / num(f3_92086))))}; call(G.lim4_4219, undefined, t231647, uint32_t(1)); }));
}
// function 139620
Value w16193(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_92095 = c.fn->held_()[0];  Value i_92096 = c[0]; 
return Value(less(Value(({ double t231661 = ({ Value t231660 = get(i_92096, NM(64), SITE(146555)); (num(t231660) - num(get(self, NM(1730), SITE(146556)))); }); Jhypot(t231661, num(get(i_92096, NM(88), SITE(146557)))); })), r_92095, 0));
}
// shape 140861
Value w16337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_92638 = ({ Value t233720 = G.HORN_4240; element(t233720, ({ const Value t233719 = get(self, NM(63), SITE(148566)); truthy(t233719) ? t233719 : TX(12); })); }); double n3_92639 = 1025.0; Value w_92640 = ({ const Value t233721[] = {Value(n3_92639)}; construct(global(NM(490), SITE(148567)), t233721, uint32_t(1)); });
(void)({ const Value t233722 = get(self, NM(63), SITE(148568)); set(self, NM(3599), t233722, SITE(148569)); t233722; });
{ double i_92641 = 0.0;
for (; (i_92641 < n3_92639); (i_92641 = (i_92641 + 1.0))) {
{
double x_92642 = (((i_92641 / (n3_92639 - 1.0)) * 2.0) - 1.0);
(void)({ double t233726 = i_92641; ({ const double t233725 = ({ double t233724 = std::tanh((num(get(h4_92638, NM(2044), SITE(148570))) * (x_92642 + ((0.12 * x_92642) * x_92642)))); (t233724 / std::tanh(num(get(h4_92638, NM(2044), SITE(148571))))); }); put(w_92640, Value(t233726), Value(t233725)); t233725; }); });
}
} }
(void)({ const Value t233727 = w_92640; set(get(self, NM(1289), SITE(148572)), NM(461), t233727, SITE(148573)); t233727; });
(void)({ Value t233729 = get(get(self, NM(3604), SITE(148575)), NM(3516), SITE(148576)); ({ const Value t233728 = get(h4_92638, NM(1036), SITE(148574)); set(t233729, NM(475), t233728, SITE(148577)); t233728; }); });
(void)({ Value t233731 = get(get(self, NM(3605), SITE(148579)), NM(3516), SITE(148580)); ({ const double t233730 = (num(get(h4_92638, NM(1036), SITE(148578))) * 0.8); set(t233731, NM(475), Value(t233730), SITE(148581)); t233730; }); });
(void)({ Value t233733 = get(get(self, NM(3600), SITE(148583)), NM(3516), SITE(148584)); ({ const double t233732 = (num(get(h4_92638, NM(1036), SITE(148582))) * 1.3); set(t233733, NM(475), Value(t233732), SITE(148585)); t233732; }); });
(void)({ Value t233735 = get(get(self, NM(3607), SITE(148587)), NM(3516), SITE(148588)); ({ const Value t233734 = element(get(h4_92638, NM(528), SITE(148586)), 0.0); set(t233735, NM(475), t233734, SITE(148589)); t233734; }); });
(void)({ Value t233737 = get(get(self, NM(3607), SITE(148591)), NM(603), SITE(148592)); ({ const Value t233736 = element(get(h4_92638, NM(528), SITE(148590)), 1.0); set(t233737, NM(475), t233736, SITE(148593)); t233736; }); });
(void)({ Value t233739 = get(get(self, NM(3608), SITE(148595)), NM(3516), SITE(148596)); ({ const Value t233738 = get(h4_92638, NM(600), SITE(148594)); set(t233739, NM(475), t233738, SITE(148597)); t233738; }); });
(void)({ Value t233741 = get(get(self, NM(3609), SITE(148599)), NM(3516), SITE(148600)); ({ const double t233740 = (num(get(h4_92638, NM(600), SITE(148598))) * 1.15); set(t233741, NM(475), Value(t233740), SITE(148601)); t233740; }); });
(void)({ Value t233743 = get(get(self, NM(3549), SITE(148603)), NM(603), SITE(148604)); ({ const double t233742 = (num(get(h4_92638, NM(3549), SITE(148602))) * 2.0); set(t233743, NM(475), Value(t233742), SITE(148605)); t233742; }); });
return undefined;
}
// function 141848
Value w16480(const Call& c) { (void)c;     Value x_93170 = c[0]; 
return (equal(Value(kindOf(x_93170)), TX(88)) ? add(TX(6863), x_93170) : x_93170);
}
// step 141976
Value w16494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93197 = c[0]; Value dt_93198 = c[1]; 
Value v_93199 = (equal(get(get(self, NM(1939), SITE(150047)), NM(9), SITE(150048)), TX(8520)) ? Value(0.0) : ({ const Value t235406 = get(t_93197, NM(1386), SITE(150046)); !t235406.none() ? t235406 : Value(0.0); })); double spin_93200 = (equal(get(get(self, NM(1939), SITE(150050)), NM(9), SITE(150051)), TX(8520)) ? 0.0 : Jmax(0.0, ((num(({ const Value t235407 = get(t_93197, NM(2457), SITE(150049)); truthy(t235407) ? t235407 : Value(0.0); })) / 3.6) - std::fabs(num(v_93199)))));
(void)({ const Value t235408 = self; const Value t235410 = get(t235408, NM(105), SITE(150052)); const Value t235411 = add(t235410, dt_93198); set(t235408, NM(105), t235411, SITE(150053)); t235411; });
(void)({ const Value t235412 = self; const Value t235414 = get(t235412, NM(1181), SITE(150054)); const Value t235415 = add(t235414, Value((num(v_93199) * num(dt_93198)))); set(t235412, NM(1181), t235415, SITE(150055)); t235415; });
(void)({ const double t235416 = std::fabs(num(v_93199)); set(self, NM(881), Value(t235416), SITE(150056)); t235416; });
(void)({ const Value t235417 = self; const Value t235419 = get(t235417, NM(470), SITE(150057)); const Value t235420 = add(t235419, Value(({ double t235423 = ({ Value t235422 = ({ const Value t235421[] = {Value((num(get(self, NM(881), SITE(150058))) / 30.0))}; call(G.clamp22_4275, undefined, t235421, uint32_t(1)); }); (num(t235422) - num(get(self, NM(470), SITE(150059)))); }); (t235423 * Jmin(1.0, (num(dt_93198) * 0.9))); }))); set(t235417, NM(470), t235420, SITE(150060)); t235420; });
(void)({ const Value t235424 = self; const Value t235426 = get(t235424, NM(2099), SITE(150061)); const Value t235427 = add(t235426, Value((({ double t235428 = (2.0 + (34.0 * num(get(self, NM(470), SITE(150062))))); (t235428 * (less(get(self, NM(470), SITE(150063)), Value(0.02), 1) ? 1.0 : 0.0)); }) * num(dt_93198)))); set(t235424, NM(2099), t235427, SITE(150064)); t235427; });
{
Value b_93207 = ({ const Value t235429[] = {Value((num(get(self, NM(470), SITE(150065))) * 1.5))}; call(G.clamp22_4275, undefined, t235429, uint32_t(1)); });
(void)({ const Value t235432 = ({ Value t235431 = ({ const Value t235430 = get(self, NM(910), SITE(150066)); truthy(t235430) ? t235430 : Value(0.0); }); add(t235431, Value(((9.0 * num(b_93207)) * num(dt_93198)))); }); set(self, NM(910), t235432, SITE(150067)); t235432; });
(void)({ const Value t235435 = ({ Value t235434 = ({ const Value t235433 = get(self, NM(3633), SITE(150068)); truthy(t235433) ? t235433 : Value(0.0); }); add(t235434, Value(((7.0 + (15.0 * num(b_93207))) * num(dt_93198)))); }); set(self, NM(3633), t235435, SITE(150069)); t235435; });
}
Value push_93201 = ({ const Value t235436[] = {Value((Jmax(0.0, num(({ const Value t235437 = get(t_93197, NM(5), SITE(150070)); truthy(t235437) ? t235437 : Value(0.0); }))) / 0.5))}; call(G.clamp22_4275, undefined, t235436, uint32_t(1)); });
(void)({ const Value t235438 = self; const Value t235440 = get(t235438, NM(544), SITE(150071)); const Value t235441 = add(t235440, Value(({ double t235442 = (num(push_93201) - num(get(self, NM(544), SITE(150072)))); (t235442 * Jmin(1.0, (num(dt_93198) * 6.0))); }))); set(t235438, NM(544), t235441, SITE(150073)); t235441; });
(void)({ const Value t235443 = self; const Value t235445 = get(t235443, NM(288), SITE(150074)); const Value t235446 = add(t235445, Value(({ double t235451 = ({ Value t235450 = ({ const Value t235447[] = {Value((({ Value t235449 = ({ const Value t235448 = get(t_93197, NM(1800), SITE(150075)); truthy(t235448) ? t235448 : Value(0.0); }); (num(t235449) * (less(get(self, NM(881), SITE(150076)), Value(3.0), 1) ? 1.0 : 0.0)); }) / 260.0))}; call(G.clamp22_4275, undefined, t235447, uint32_t(1)); }); (num(t235450) - num(get(self, NM(288), SITE(150077)))); }); (t235451 * Jmin(1.0, (num(dt_93198) / (less(get(t_93197, NM(1800), SITE(150078)), Value(40.0), 1) ? 9.0 : 5.0)))); }))); set(t235443, NM(288), t235446, SITE(150079)); t235446; });
Value want_93202 = (equal(get(get(self, NM(1939), SITE(150081)), NM(9), SITE(150082)), TX(8520)) ? Value(0.0) : ({ const Value t235452[] = {Value((num(({ const Value t235453 = get(t_93197, NM(5), SITE(150080)); truthy(t235453) ? t235453 : Value(0.0); })) * 0.085)), Value((-0.075)), Value(0.075)}; call(G.clamp22_4275, undefined, t235452, uint32_t(3)); })); double n3_93203 = Jmax(1.0, std::ceil((num(dt_93198) / 0.004))); double e_93204 = (num(dt_93198) / n3_93203);
{ double i_93208 = 0.0;
for (; (i_93208 < n3_93203); (i_93208 = (i_93208 + 1.0))) {
{
(void)({ const Value t235455 = self; const Value t235457 = get(t235455, NM(2656), SITE(150083)); const Value t235458 = add(t235457, Value((({ double t235459 = ((num(want_93202) - num(get(self, NM(6), SITE(150084)))) * 380.0); (t235459 - (num(get(self, NM(2656), SITE(150085))) * 11.0)); }) * e_93204))); set(t235455, NM(2656), t235458, SITE(150086)); t235458; });
(void)({ const Value t235460 = self; const Value t235462 = get(t235460, NM(6), SITE(150087)); const Value t235463 = add(t235462, Value((num(get(self, NM(2656), SITE(150088))) * e_93204))); set(t235460, NM(6), t235463, SITE(150089)); t235463; });
}
} }
(void)({ const Value t235464 = v_93199; set(get(self, NM(1939), SITE(150090)), NM(3323), t235464, SITE(150091)); t235464; });
(void)({ Value t235466 = get(self, NM(1939), SITE(150093)); ({ const bool t235465 = less(get(self, NM(881), SITE(150092)), Value(0.5), 1); set(t235466, NM(1427), Value(t235465), SITE(150094)); t235465; }); });
(void)({ Value t235468 = get(self, NM(1939), SITE(150096)); ({ const double t235467 = (num(get(self, NM(470), SITE(150095))) * 6.5); set(t235468, NM(3346), Value(t235467), SITE(150097)); t235467; }); });
(void)({ const Value t235469 = get(self, NM(1939), SITE(150098)); ({ const Value t235470[] = {({ Obj* t235471 = object(7); copyInto(t235471, t_93197); t235471->put(NM(1798), Value(0.0)); t235471->put(NM(1386), Value(0.0)); t235471->put(NM(2457), Value((spin_93200 * 3.6))); t235471->put(NM(201), ({ const Value t235472[] = {Value((num(({ const Value t235473 = get(t_93197, NM(5), SITE(150099)); truthy(t235473) ? t235473 : Value(0.0); })) * 0.62)), Value((-0.42)), Value(0.42)}; call(G.clamp22_4275, undefined, t235472, uint32_t(3)); })); t235471->put(NM(959), Value(0.0)); t235471->put(NM(1731), Value(0.0)); Value{t235471}; }), dt_93198, ({ Value t235475 = get(({ Value t235474 = G.ART_1168; element(t235474, get(self, NM(92), SITE(150100))); }), NM(512), SITE(150101)); add(t235475, get(self, NM(6), SITE(150102))); })}; invoke(t235469, NM(376), SITE(150103), t235470, uint32_t(3)); }); });
bool full_93205 = (((less(({ const Value t235477 = ({ const Value t235476 = get(t_93197, NM(522), SITE(150104)); !t235476.none() ? t235476 : get(t_93197, NM(2455), SITE(150105)); }); !t235477.none() ? t235477 : Value(0.0); }), Value(0.97), 1) && (equal(get(get(self, NM(1939), SITE(150106)), NM(9), SITE(150107)), TX(8520)) || (less(get(t_93197, NM(57), SITE(150108)), Value(0.0), 1) && (spin_93200 < 4.0)))) && !less(get(t_93197, NM(2341), SITE(150109)), Value(0.0), 1)) && less(get(t_93197, NM(2273), SITE(150110)), Value(0.0), 1));
if (full_93205) {
{
if (!truthy(get(self, NM(1661), SITE(150111)))) {
{
if (less(lengthOf(({ const Value t235478 = get(self, NM(2137), SITE(150112)); ({ const Value t235479[] = {Value(function(w16495, "", 1, {}, 2))}; invoke(t235478, NM(4), SITE(150113), t235479, uint32_t(1)); }); }), SITE(150114)), Value(10.0), 1)) {
(void)({ const Value t235480 = get(self, NM(2137), SITE(150115)); set(self, NM(1253), t235480, SITE(150116)); t235480; });
}
(void)({ const Value t235481 = Value(array()); set(self, NM(2137), t235481, SITE(150117)); t235481; });
}
}
(void)({ const Value t235482 = (truthy(get(self, NM(1661), SITE(150119))) ? add(get(self, NM(2647), SITE(150118)), dt_93198) : Value(0.0)); set(self, NM(2647), t235482, SITE(150120)); t235482; });
double n4_93209 = Jround((num(get(t_93197, NM(28), SITE(150121))) / 100.0));
if ((less(get(t_93197, NM(1800), SITE(150122)), Value(0.0), 1) && less(get(self, NM(2647), SITE(150123)), Value(0.3), 1))) {
(void)({ Value t235485 = get(self, NM(2137), SITE(150128)); ({ const Value t235484 = (truthy(element(get(self, NM(2137), SITE(150127)), n4_93209)) ? Value(({ double t235483 = (num(element(get(self, NM(2137), SITE(150124)), n4_93209)) * 0.7); (t235483 + (num(get(t_93197, NM(1800), SITE(150125))) * 0.3)); })) : get(t_93197, NM(1800), SITE(150126))); put(t235485, Value(n4_93209), t235484); t235484; }); });
}
}
}
(void)({ const bool t235486 = full_93205; set(self, NM(1661), Value(t235486), SITE(150129)); t235486; });
(void)({ const double t235488 = ((less(get(t_93197, NM(2273), SITE(150131)), Value(0.0), 1) && (full_93205 || ({ Value t235487 = get(t_93197, NM(28), SITE(150132)); less(t235487, Value((num(get(t_93197, NM(1811), SITE(150133))) * 0.5)), 1); }))) ? 4.0 : Jmax(0.0, (num(get(self, NM(3553), SITE(150130))) - num(dt_93198)))); set(self, NM(3553), Value(t235488), SITE(150134)); t235488; });
Value m3_93206 = get(self, NM(1639), SITE(150135));
(void)({ const Value t235489 = m3_93206; const Value t235491 = get(t235489, NM(104), SITE(150136)); const double t235492 = (num(t235491) - num(dt_93198)); set(t235489, NM(104), Value(t235492), SITE(150137)); t235492; });
(void)({ const Value t235493 = self; ({ const Value t235494[] = {t_93197, dt_93198}; invoke(t235493, NM(3634), SITE(150138), t235494, uint32_t(2)); }); });
(void)({ const Value t235495 = self; ({ const Value t235496[] = {t_93197, dt_93198}; invoke(t235495, NM(3635), SITE(150139), t235496, uint32_t(2)); }); });
if (((!truthy(get(m3_93206, NM(1538), SITE(150140))) && !truthy(lengthOf(get(m3_93206, NM(529), SITE(150141)), SITE(150142)))) && less(get(m3_93206, NM(104), SITE(150143)), Value(0.0), 2))) {
{
(void)({ const Value t235499 = (truthy(get(self, NM(840), SITE(150145))) ? TX(807) : (less(get(self, NM(881), SITE(150144)), Value(12.0), 1) ? ({ const Value t235497[] = {listed({TX(753), TX(932), TX(84), TX(3762)})}; call(G.any_4284, undefined, t235497, uint32_t(1)); }) : ({ const Value t235498[] = {listed({TX(932), TX(84), TX(753), TX(3762), TX(612), TX(84), TX(979)})}; call(G.any_4284, undefined, t235498, uint32_t(1)); }))); set(m3_93206, NM(95), t235499, SITE(150146)); t235499; });
(void)({ const double t235500 = (truthy(get(self, NM(840), SITE(150147))) ? 2.4 : (5.0 + (chance() * 9.0))); set(m3_93206, NM(104), Value(t235500), SITE(150148)); t235500; });
(void)({ const bool t235501 = false; set(self, NM(840), Value(t235501), SITE(150149)); t235501; });
}
}
if (truthy(({ const Value t235505 = ({ const Value t235504 = ({ const bool t235502 = !full_93205; !t235502 ? Value(t235502) : lengthOf(get(self, NM(2137), SITE(150150)), SITE(150151)); }); !truthy(t235504) ? t235504 : Value(({ Value t235503 = get(t_93197, NM(28), SITE(150152)); less(t235503, Value((num(get(t_93197, NM(1811), SITE(150153))) * 0.9)), 1); })); }); !truthy(t235505) ? t235505 : Value(!truthy(get(self, NM(2295), SITE(150154)))); }))) {
{
(void)({ const bool t235507 = ({ const bool t235506 = true; set(self, NM(2295), Value(t235506), SITE(150155)); t235506; }); set(self, NM(840), Value(t235507), SITE(150156)); t235507; });
(void)({ const double t235508 = Jmin(num(get(m3_93206, NM(104), SITE(150157))), 0.6); set(m3_93206, NM(104), Value(t235508), SITE(150158)); t235508; });
}
}
if (full_93205) {
(void)({ const bool t235509 = false; set(self, NM(2295), Value(t235509), SITE(150159)); t235509; });
}
return undefined;
}
// dim10 143073
Value w16558(const Call& c) { (void)c;     Value c2_93658 = c[0]; Value f3_93659 = c[1]; 
return listed({Value((num(element(c2_93658, 0.0)) * num(f3_93659))), Value((num(element(c2_93658, 1.0)) * num(f3_93659))), Value((num(element(c2_93658, 2.0)) * num(f3_93659)))});
}
// function 143350
Value w16598(const Call& c) { (void)c;     Value v_93809 = c[0]; 
return Value((num(v_93809) * 0.72));
}
// floor 143368
Value w16600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_93829 = c[0]; Value y12_93830 = c[1]; 
const Value t237426 = get(self, NM(970), SITE(151791)); needObject(t237426); Value c2_93831 = get(t237426, NM(110), SITE(151792)); Value box10_93832 = get(t237426, NM(212), SITE(151793)); Value L3_93833 = get(t237426, NM(154), SITE(151794)); Value here3_93834 = get(t237426, NM(102), SITE(151795));
(void)({ Value t237428 = get(self, NM(970), SITE(151796)); ({ const Value t237427 = listed({add(y02_93829, Value(3.0)), y12_93830}); set(t237428, NM(402), t237427, SITE(151797)); t237427; }); });
(void)({ const Value t237430 = ({ const Value t237429[] = {get(self, NM(1287), SITE(151798))}; call(G.css_1468, undefined, t237429, uint32_t(1)); }); set(c2_93831, NM(49), t237430, SITE(151799)); t237430; });
(void)({ const Value t237431 = c2_93831; ({ const Value t237432[] = {get(box10_93832, NM(0), SITE(151800)), y02_93829, get(box10_93832, NM(30), SITE(151801)), Value((num(y12_93830) - num(y02_93829)))}; invoke(t237431, NM(243), SITE(151802), t237432, uint32_t(4)); }); });
(void)({ const Value t237433 = self; ({ const Value t237434[] = {y02_93829, y12_93830}; invoke(t237433, NM(115), SITE(151803), t237434, uint32_t(2)); }); });
if (less(get(here3_93834, NM(468), SITE(151804)), Value(0.04), 1)) {
{
Value g_93835 = ({ const Value t237435 = c2_93831; ({ const Value t237436[] = {Value(0.0), y02_93829, Value(0.0), y12_93830}; invoke(t237435, NM(233), SITE(151805), t237436, uint32_t(4)); }); }); Value s2_93836 = ({ const Value t237437[] = {get(L3_93833, NM(246), SITE(151806)), G.WHITE28_4290, Value((0.15 * num(get(L3_93833, NM(231), SITE(151807)))))}; call(G.mixc_1469, undefined, t237437, uint32_t(3)); }); double a2_93837 = ({ Value t237438 = get(here3_93834, NM(468), SITE(151808)); (num(t237438) * (1.0 - num(get(here3_93834, NM(2782), SITE(151809))))); });
(void)({ const Value t237439 = g_93835; ({ const Value t237440[] = {Value(0.0), ({ const Value t237441[] = {s2_93836, Value((0.34 * a2_93837))}; call(G.css_1468, undefined, t237441, uint32_t(2)); })}; invoke(t237439, NM(234), SITE(151810), t237440, uint32_t(2)); }); });
(void)({ const Value t237442 = g_93835; ({ const Value t237443[] = {Value(1.0), ({ const Value t237444[] = {({ const Value t237445[] = {get(L3_93833, NM(38), SITE(151811)), get(L3_93833, NM(63), SITE(151812)), Value(0.4)}; call(G.mixc_1469, undefined, t237445, uint32_t(3)); }), Value((0.22 * a2_93837))}; call(G.css_1468, undefined, t237444, uint32_t(2)); })}; invoke(t237442, NM(234), SITE(151813), t237443, uint32_t(2)); }); });
(void)({ const Value t237446 = g_93835; set(c2_93831, NM(49), t237446, SITE(151814)); t237446; });
(void)({ const Value t237447 = c2_93831; ({ const Value t237448[] = {get(box10_93832, NM(0), SITE(151815)), y02_93829, get(box10_93832, NM(30), SITE(151816)), Value((num(y12_93830) - num(y02_93829)))}; invoke(t237447, NM(243), SITE(151817), t237448, uint32_t(4)); }); });
}
}
if (less(get(here3_93834, NM(647), SITE(151818)), Value(0.03), 1)) {
{
(void)({ const Value t237452 = ({ const Value t237449[] = {({ const Value t237450 = L3_93833; ({ const Value t237451[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t237450, NM(237), SITE(151819), t237451, uint32_t(1)); }); }), Value((0.4 * num(get(here3_93834, NM(647), SITE(151820)))))}; call(G.css_1468, undefined, t237449, uint32_t(2)); }); set(c2_93831, NM(49), t237452, SITE(151821)); t237452; });
(void)({ const Value t237453 = c2_93831; ({ const Value t237454[] = {get(box10_93832, NM(0), SITE(151822)), y02_93829, get(box10_93832, NM(30), SITE(151823)), Value((num(y12_93830) - num(y02_93829)))}; invoke(t237453, NM(243), SITE(151824), t237454, uint32_t(4)); }); });
}
}
return undefined;
}
// way 144890
Value w16755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94626 = c[0]; Value v_94627 = c[1]; Value was_94628 = c[2]; 
Value D9_94629 = get(self, NM(864), SITE(153952)); Value f3_94630 = get(self, NM(420), SITE(153953)); Value note2_94631 = Value(function(w16756, "note2", 2, {self}, 2));
if (truthy(({ const Value t239574 = ({ const Value t239573 = get(was_94628, NM(3681), SITE(153954)); !truthy(t239573) ? t239573 : Value(!truthy(get(was_94628, NM(963), SITE(153955)))); }); !truthy(t239574) ? t239574 : Value(!truthy(get(self, NM(906), SITE(153956)))); }))) {
{
if (!truthy(get(f3_94630, NM(501), SITE(153957)))) {
(void)({ const Value t239575[] = {TX(196), Value(3.5)}; call(note2_94631, undefined, t239575, uint32_t(2)); });
} else {
if (({ Value t239576 = get(D9_94629, NM(341), SITE(153958)); !equal(t239576, get(was_94628, NM(3680), SITE(153959))); })) {
(void)({ const Value t239577[] = {(truthy(get(D9_94629, NM(341), SITE(153960))) ? TX(2400) : TX(3125)), Value((truthy(get(D9_94629, NM(341), SITE(153961))) ? 2.3 : 2.0))}; call(note2_94631, undefined, t239577, uint32_t(2)); });
}
}
}
}
if (truthy(({ const Value t239579 = ({ const Value t239578 = get(D9_94629, NM(410), SITE(153962)); !truthy(t239578) ? t239578 : Value(!truthy(get(was_94628, NM(963), SITE(153963)))); }); !truthy(t239579) ? t239579 : Value(less(v_94627, Value(0.0), 1)); }))) {
(void)({ const Value t239580[] = {TX(1413), Value(3.0)}; call(note2_94631, undefined, t239580, uint32_t(2)); });
}
return undefined;
}
// constructor 145519
Value w16824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94929 = c[0]; Value t240444 = c[1]; if (t240444.undef()) t240444 = Value(function(w16825, "get", 0, {}, 2)); Value get_94930 = t240444; 
(void)({ const Value t240445 = h4_94929; set(self, NM(167), t240445, SITE(154920)); t240445; });
(void)({ const Value t240446 = get_94930; set(self, NM(159), t240446, SITE(154921)); t240446; });
(void)({ const Value t240448 = ({ Obj* t240447 = object(1); copyInto(t240447, G.STD_4355); Value{t240447}; }); set(self, NM(41), t240448, SITE(154922)); t240448; });
(void)({ const Value t240449 = TX(1433); set(self, NM(367), t240449, SITE(154923)); t240449; });
(void)({ const double t240450 = 1.0; set(self, NM(461), Value(t240450), SITE(154924)); t240450; });
(void)({ const double t240451 = 0.06; set(self, NM(2077), Value(t240451), SITE(154925)); t240451; });
(void)({ const Value t240452 = Value(object()); set(self, NM(1182), t240452, SITE(154926)); t240452; });
(void)({ const Value t240453 = Value(object()); set(self, NM(150), t240453, SITE(154927)); t240453; });
(void)({ const Value t240454 = Value(object()); set(self, NM(438), t240454, SITE(154928)); t240454; });
(void)({ const Value t240455 = made(SHAPE(2360), {Value(true), Value(true)}); set(self, NM(3704), t240455, SITE(154929)); t240455; });
(void)({ const double t240456 = 0.0; set(self, NM(3705), Value(t240456), SITE(154930)); t240456; });
return self;
}
// function 145600
Value w16838(const Call& c) { (void)c;     Value b_94960 = c[0]; 
return get(b_94960, NM(3681), SITE(155086));
}
// then 146585
Value w16909(const Call& c) { (void)c;     Value x_95086 = c[0]; Value k_95087 = c[1]; 
return (equal(k_95087, TX(3120)) ? listed({listed({TX(3061), TX(14267), TX(14170)})}) : listed({listed({TX(3061), TX(14268), TX(14269)})}));
}
// log 146738
Value w16955(const Call& c) { Globals& G = *now_; (void)c;     Value x_95129 = c[0]; Value k_95130 = c[1]; 
return (equal(k_95130, TX(15)) ? glue({TX(14446), G.FOOT_4375, TX(14447)}) : glue({TX(14448), k_95130, TX(2661), (equal(k_95130, TX(2467)) ? TX(14449) : TX(14450))}));
}
// act 146983
Value w17035(const Call& c) { (void)c;     Value x_95201 = c[0]; Value k_95202 = c[1]; 
(void)({ const double t240971 = 1.0; set(get(x_95201, NM(166), SITE(155443)), NM(1951), Value(t240971), SITE(155444)); t240971; });
(void)({ const Value t240972 = k_95202; set(get(x_95201, NM(166), SITE(155445)), NM(424), t240972, SITE(155446)); t240972; });
return undefined;
}
// function 147327
Value w17124(const Call& c) { (void)c;     Value x_95295 = c[0]; 
return Value(equal(get(get(get(x_95295, NM(64), SITE(155630)), NM(1934), SITE(155631)), NM(65), SITE(155632)), TX(2867)));
}
// ok 148441
Value w17308(const Call& c) { (void)c;     Value s2_95607 = c[0]; 
return ({ const Value t241580 = get(s2_95607, NM(1376), SITE(156025)); ({ const Value t241581[] = {Value(function(w17309, "", 1, {s2_95607}, 2))}; invoke(t241580, NM(8), SITE(156026), t241581, uint32_t(1)); }); });
}
// function 148442
Value w17312(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95609 = c.fn->held_()[0];  Value c3_95611 = c[0]; 
return ({ const Value t241590 = ({ const Value t241589[] = {s2_95609, c3_95611}; call(G.fit_4559, undefined, t241589, uint32_t(2)); }); !truthy(t241590) ? t241590 : Value((f4795(c3_95611) > 1200.0)); });
}
// text 148447
Value w17322(const Call& c) { (void)c;      
return TX(15145);
}
// title 148454
Value w17345(const Call& c) { (void)c;      
return TX(15159);
}
// function 148455
Value w17348(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_95626 = c.fn->held_()[0];  Value c2_95627 = c[0]; 
return ({ const Value t241620 = ({ const Value t241617[] = {s2_95626, c2_95627}; call(G.fit_4559, undefined, t241617, uint32_t(2)); }); !truthy(t241620) ? t241620 : ({ const Value t241618 = get(c2_95627, NM(1861), SITE(156064)); ({ const Value t241619[] = {Value(function(w17349, "", 1, {}, 2))}; invoke(t241618, NM(8), SITE(156065), t241619, uint32_t(1)); }); }); });
}
// hear 148595
Value w17373(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95657 = c[0]; Value id_95658 = c[1]; 
Value l_95659 = ({ const Value t241671 = get(s2_95657, NM(1699), SITE(156102)); ({ const Value t241672[] = {Value(function(w17374, "", 1, {id_95658}, 2))}; invoke(t241671, NM(332), SITE(156103), t241672, uint32_t(1)); }); });
(void)({ const Value t241673[] = {l_95659, TX(15168)}; call(G.need2_4567, undefined, t241673, uint32_t(2)); });
(void)({ const Value t241681 = ({ Arr* t241674 = array(1); spread(t241674, ({ const Value t241675[] = {({ Arr* t241676 = array(2); spread(t241676, get(l_95659, NM(1844), SITE(156104))); spread(t241676, ({ const Value t241679 = ({ const Value t241677 = get(get(l_95659, NM(912), SITE(156105)), NM(1861), SITE(156106)); ({ const Value t241678[] = {Value(function(w17375, "", 1, {}, 2))}; invoke(t241677, NM(4), SITE(156107), t241678, uint32_t(1)); }); }); ({ const Value t241680[] = {Value(function(w17376, "", 1, {}, 2))}; invoke(t241679, NM(41), SITE(156108), t241680, uint32_t(1)); }); })); Value{t241676}; })}; construct(global(NM(433), SITE(156109)), t241675, uint32_t(1)); })); Value{t241674}; }); set(l_95659, NM(1844), t241681, SITE(156110)); t241681; });
(void)({ const bool t241682 = true; set(l_95659, NM(3762), Value(t241682), SITE(156111)); t241682; });
return undefined;
}
// function 148608
Value w17379(const Call& c) { Globals& G = *now_; (void)c;     Value x_95667 = c[0]; 
return Value(equal(get(({ Value t241703 = G.FAULTS_4428; element(t241703, get(x_95667, NM(166), SITE(156129))); }), NM(1686), SITE(156130)), TX(2186)));
}
// finalPrice 149371
Value w17470(const Call& c) { Globals& G = *now_; (void)c;     Value i_95935 = c[0]; Value t242831 = c[1]; if (t242831.undef()) t242831 = TX(2781); Value who4_95936 = t242831; 
return ({ const Value t242832[] = {({ Value t242837 = ({ const Value t242833[] = {Value((num(({ Value t242835; t242835 = ({ const Value t242836 = element(G.CARS4_4412, i_95935); if (t242836.none()) goto L242834; get(t242836, NM(212), SITE(156982)); }); L242834: t242835; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp29_4397, undefined, t242833, uint32_t(3)); }); add(t242837, Value((equal(who4_95936, TX(2781)) ? 0.0 : (3.0 * num(get(element(G.HANDS_4436, who4_95936), NM(1570), SITE(156983))))))); })}; call(G.round52_4402, undefined, t242832, uint32_t(1)); });
}
// mixJob 149372
Value w17471(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95937 = c[0]; Value c2_95938 = c[1]; Value who4_95939 = c[2]; 
return made(SHAPE(2390), {(equal(who4_95939, TX(2781)) ? Value(0.0) : ({ const Value t242838[] = {Value((1.6 * num(get(element(G.HANDS_4436, who4_95939), NM(1570), SITE(156984)))))}; call(G.round52_4402, undefined, t242838, uint32_t(1)); })), (equal(who4_95939, TX(2781)) ? (truthy(({ Value t242841; t242841 = ({ const Value t242842 = c2_95938; if (t242842.none()) goto L242840; get(t242842, NM(1872), SITE(156986)); }); L242840: t242841; })) ? Value(0.03) : ({ const Value t242839[] = {Value((0.4 * (1.0 - (num(get(s2_95937, NM(1922), SITE(156985))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp29_4397, undefined, t242839, uint32_t(3)); })) : Value((equal(who4_95939, TX(2787)) ? 0.01 : 0.2)))});
}
// function 150538
Value w17576(const Call& c) { Globals& G = *now_; (void)c;   const Value k_96160 = c.fn->held_()[0];  Value x_96162 = c[0]; 
return ({ const Value t243603 = get(({ Value t243602 = G.FAULTS_4428; element(t243602, get(x_96162, NM(166), SITE(157811))); }), NM(889), SITE(157812)); ({ const Value t243604[] = {k_96160}; invoke(t243603, NM(249), SITE(157813), t243604, uint32_t(1)); }); });
}
// function 150670
Value w17675(const Call& c) { (void)c;      
return Value(0.0);
}
// planks 151032
Value w17740(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6491;
}
// function 152091
Value w17832(const Call& c) { (void)c;     Value c2_96748 = c[0]; 
if (truthy(get(get(c2_96748, NM(64), SITE(159903)), NM(3797), SITE(159904)))) {
return undefined;
}
(void)({ const Value t245488 = c2_96748; ({ const Value t245489[] = {TX(901), Value(function(w17833, "", 1, {c2_96748}, 2))}; invoke(t245488, NM(2156), SITE(159905), t245489, uint32_t(2)); }); });
return undefined;
}
// function 152909
Value w17946(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_96969 = c.fn->held_()[0]; const Value R3_96974 = c.fn->held_()[1]; const double deck4_96972 = num(c.fn->held_()[2]);  Value p2_96976 = c[0]; 
if (!truthy(near13_96969)) {
{
(void)({ const Value t246030 = p2_96976; ({ const Value t246031[] = {Value(0.04), Value(0.14), Value(function(w17947, "", 1, {R3_96974, Value(deck4_96972)}, 2))}; invoke(t246030, NM(410), SITE(160260), t246031, uint32_t(3)); }); });
(void)({ const Value t246032 = p2_96976; ({ const Value t246033[] = {Value((-num(R3_96974))), Value(((deck4_96972 - G.DECK3_4720) + 0.03)), Value((2.0 * num(R3_96974))), Value((G.DECK3_4720 - 0.03)), TX(15990)}; invoke(t246032, NM(108), SITE(160261), t246033, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t246034[] = {p2_96976, R3_96974, Value(deck4_96972), Value(1.0)}; call(G.posts2_4748, undefined, t246034, uint32_t(4)); });
for (Walk t246035(listed({Value((-1.0)), Value(1.0)})); t246035.next();) { Value d_96978 = t246035.now();
(void)({ const Value t246036 = p2_96976; ({ const Value t246037[] = {Value(((num(d_96978) * (num(R3_96974) - 0.02)) - 0.07)), Value(((deck4_96972 - G.DECK3_4720) - 0.02)), Value(0.14), Value(0.13), TX(15982)}; invoke(t246036, NM(108), SITE(160262), t246037, uint32_t(5)); }); });
}
(void)({ const Value t246038 = p2_96976; ({ const Value t246039[] = {Value((-num(R3_96974))), Value((deck4_96972 - G.DECK3_4720)), Value((2.0 * num(R3_96974))), Value(G.DECK3_4720), ({ const Value t246040 = p2_96976; ({ const Value t246041[] = {Value(0.0), Value((deck4_96972 - G.DECK3_4720)), Value(0.0), Value(deck4_96972), listed({Value(0.0), TX(15991)}), listed({Value(0.75), TX(15992)}), listed({Value(1.0), TX(15993)})}; invoke(t246040, NM(201), SITE(160263), t246041, uint32_t(7)); }); })}; invoke(t246038, NM(108), SITE(160264), t246039, uint32_t(5)); }); });
(void)({ const Value t246042 = p2_96976; ({ const Value t246043[] = {listed({listed({Value(((-num(R3_96974)) + 0.02)), Value((deck4_96972 - 0.012))}), listed({Value((num(R3_96974) - 0.02)), Value((deck4_96972 - 0.012))})}), TX(15994), Value(0.008)}; invoke(t246042, NM(168), SITE(160265), t246043, uint32_t(3)); }); });
{ double n3_96979 = 0.0;
for (; (n3_96979 < 5.0); (n3_96979 = (n3_96979 + 1.0))) {
(void)({ const Value t246045 = p2_96976; ({ const Value t246046[] = {Value((({ double t246048 = ((-num(R3_96974)) + 0.5); (t246048 + (({ double t246047 = n3_96979; (t246047 * ((2.0 * num(R3_96974)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_96972 - 0.1)), Value(0.04), Value(0.03), TX(15995), Value(0.0)}; invoke(t246045, NM(108), SITE(160266), t246046, uint32_t(6)); }); });
} }
(void)({ const Value t246049 = p2_96976; ({ const Value t246050[] = {Value(((-num(R3_96974)) - 0.02)), Value((deck4_96972 - 0.02)), Value(0.05), Value(0.09), TX(3836)}; invoke(t246049, NM(108), SITE(160267), t246050, uint32_t(5)); }); });
(void)({ const Value t246051 = p2_96976; ({ const Value t246052[] = {Value((num(R3_96974) - 0.03)), Value((deck4_96972 - 0.02)), Value(0.05), Value(0.13), TX(3836)}; invoke(t246051, NM(108), SITE(160268), t246052, uint32_t(5)); }); });
return undefined;
}
// stands3 152924
Value w17948(const Call& c) { Globals& G = *now_; (void)c;     Value p_96980 = c[0]; Value G15_96981 = c[1]; Value up6_96982 = c[2]; Value a2_96983 = c[3]; 
Value deck4_96984 = ({ Value t246055; t246055 = ({ const Value t246056 = a2_96983; if (t246056.none()) goto L246054; get(t246056, NM(1127), SITE(160269)); }); L246054: t246055; });
if (truthy(({ const Value t246059 = ({ const Value t246058 = ({ const Value t246057[] = {G15_96981}; call(G.fits_4729, undefined, t246057, uint32_t(1)); }); !truthy(t246058) ? t246058 : Value(!equal(deck4_96984, ({ 0.0; undefined; }))); }); !truthy(t246059) ? t246059 : Value(((num(up6_96982) - num(deck4_96984)) > 0.04)); }))) {
for (Walk t246060(get(G15_96981, NM(1675), SITE(160270))); t246060.next();) { Value m3_96985 = t246060.now();
(void)({ const Value t246061 = p_96980; ({ const Value t246062[] = {m3_96985, deck4_96984, Value(function(w17949, "", 1, {up6_96982, deck4_96984, G15_96981}, 2))}; invoke(t246061, NM(410), SITE(160271), t246062, uint32_t(3)); }); });
}
} else {
if (equal(get(G15_96981, NM(9), SITE(160272)), TX(1217))) {
(void)({ const Value t246063 = p_96980; ({ const Value t246064[] = {get(G15_96981, NM(1865), SITE(160273)), Value(0.0), Value(function(w17950, "", 1, {up6_96982, G15_96981}, 2))}; invoke(t246063, NM(410), SITE(160274), t246064, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t246065[] = {G15_96981}; call(G.fits_4729, undefined, t246065, uint32_t(1)); }))) {
for (Walk t246066(get(G15_96981, NM(1675), SITE(160275))); t246066.next();) { Value m3_96989 = t246066.now();
(void)({ const Value t246067 = p_96980; ({ const Value t246068[] = {m3_96989, Value(0.0), Value(function(w17951, "", 1, {up6_96982, G15_96981}, 2))}; invoke(t246067, NM(410), SITE(160276), t246068, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 153392
Value w18039(const Call& c) { (void)c;     Value q2_97227 = c[0]; Value n3_97228 = c[1]; 
return listed({q2_97227, TX(16026), Value((truthy(double(i32(num(n3_97228)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// at 153403
Value w18045(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97235 = c.fn->held_()[0]; const Value P14_97234 = c.fn->held_()[1];  Value t_97237 = c[0]; 
return made(SHAPE(2497), {({ const Value t246652[] = {({ const Value t246653 = w_97235; ({ const Value t246654[] = {t_97237}; invoke(t246653, NM(6), SITE(160755), t246654, uint32_t(1)); }); }), t_97237}; call(G.rings2_4770, undefined, t246652, uint32_t(2)); }), (less(t_97237, Value(5.8), 0) ? listed({Value(function(w18046, "", 1, {P14_97234, t_97237}, 2))}) : Value(array()))});
}
// HIGH 153464
Value w18070(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_4806);
}
// wiper 155515
Value w18363(const Call& c) { Globals& G = *now_; (void)c;     Value p_97954 = c[0]; Value G15_97955 = c[1]; 
Value w_97956 = ({ const Value t248764[] = {G15_97955}; call(G.screen4_4868, undefined, t248764, uint32_t(1)); });
(void)({ const Value t248765 = p_97954; ({ const Value t248766[] = {element(w_97956, 0.0), element(w_97956, 1.0), Value(function(w18364, "", 1, {}, 2)), Value((-num(element(w_97956, 2.0))))}; invoke(t248765, NM(410), SITE(162199), t248766, uint32_t(4)); }); });
return undefined;
}
// offer 155523
Value w18365(const Call& c) { Globals& G = *now_; (void)c;     Value d_97958 = c[0]; 
return made(SHAPE(2519), {(truthy(({ const Value t248769[] = {d_97958}; call(G.kin2_4854, undefined, t248769, uint32_t(1)); })) ? TX(2692) : TX(2693)), listed({({ Obj* t248770 = object(6); copyInto(t248770, d_97958); t248770->put(NM(398), TX(2186)); t248770->put(NM(911), TX(3221)); t248770->put(NM(82), Value(18.4)); t248770->put(NM(468), Value(0.0)); t248770->put(NM(871), Value(function(w18366, "play", 1, {d_97958}, 0))); Value{t248770}; })})});
}
// function 156142
Value w18420(const Call& c) { Globals& G = *now_; (void)c;   const Value col_98082 = c.fn->held_()[0]; const Value q2_98081 = c.fn->held_()[1]; const Value down5_98083 = c.fn->held_()[2];  Value x_98084 = c[0]; Value V3_98085 = c[1]; Value X_98086 = c[2]; 
Value k_98087 = get(V3_98085, NM(117), SITE(162329)); Value c2_98088 = ({ const Value t248999[] = {col_98082}; call(G.rgb7_4900, undefined, t248999, uint32_t(1)); }); Value gx_98089 = ({ const Value t249000[] = {Value(({ Value t249001 = get(q2_98081, NM(0), SITE(162330)); (num(t249001) - G.GAP4_4898); }))}; call(X_98086, undefined, t249000, uint32_t(1)); }); double y_98090 = ({ Value t249002 = get(V3_98085, NM(33), SITE(162331)); (num(t249002) - (num(get(q2_98081, NM(33), SITE(162332))) * num(k_98087))); }); Value tx_98091 = ({ const Value t249003[] = {get(q2_98081, NM(0), SITE(162333))}; call(X_98086, undefined, t249003, uint32_t(1)); }); double h4_98092 = ((G.FAN_4899 / 2.0) * num(k_98087)); Value g_98093 = ({ const Value t249004 = x_98084; ({ const Value t249005[] = {gx_98089, Value(0.0), tx_98091, Value(0.0)}; invoke(t249004, NM(233), SITE(162334), t249005, uint32_t(4)); }); });
(void)({ const Value t249006 = g_98093; ({ const Value t249007[] = {Value(0.0), f18421(0.9, c2_98088)}; invoke(t249006, NM(234), SITE(162335), t249007, uint32_t(2)); }); });
(void)({ const Value t249008 = g_98093; ({ const Value t249009[] = {Value(0.25), f18421(0.42, c2_98088)}; invoke(t249008, NM(234), SITE(162336), t249009, uint32_t(2)); }); });
(void)({ const Value t249010 = g_98093; ({ const Value t249011[] = {Value(1.0), f18421(0.1, c2_98088)}; invoke(t249010, NM(234), SITE(162337), t249011, uint32_t(2)); }); });
(void)({ const Value t249012 = g_98093; set(x_98084, NM(49), t249012, SITE(162338)); t249012; });
(void)({ const Value t249013 = x_98084; invoke(t249013, NM(141), SITE(162339), nullptr, uint32_t(0)); });
(void)({ const Value t249014 = x_98084; ({ const Value t249015[] = {gx_98089, Value((y_98090 - (0.008 * num(k_98087))))}; invoke(t249014, NM(148), SITE(162340), t249015, uint32_t(2)); }); });
(void)({ const Value t249016 = x_98084; ({ const Value t249017[] = {tx_98091, Value((y_98090 - h4_98092))}; invoke(t249016, NM(147), SITE(162341), t249017, uint32_t(2)); }); });
(void)({ const Value t249018 = x_98084; ({ const Value t249019[] = {add(tx_98091, Value((0.035 * num(k_98087)))), Value(y_98090), tx_98091, Value((y_98090 + h4_98092))}; invoke(t249018, NM(329), SITE(162342), t249019, uint32_t(4)); }); });
(void)({ const Value t249020 = x_98084; ({ const Value t249021[] = {gx_98089, Value((y_98090 + (0.008 * num(k_98087))))}; invoke(t249020, NM(147), SITE(162343), t249021, uint32_t(2)); }); });
(void)({ const Value t249022 = x_98084; invoke(t249022, NM(146), SITE(162344), nullptr, uint32_t(0)); });
(void)({ const Value t249023 = x_98084; invoke(t249023, NM(143), SITE(162345), nullptr, uint32_t(0)); });
{ double n3_98096 = 0.0;
for (; (n3_98096 < 7.0); (n3_98096 = (n3_98096 + 1.0))) {
{
Value u_98097 = ({ Value t249025 = get(q2_98081, NM(104), SITE(162346)); f47(t249025, 1.5, n3_98096, Value(7.0), undefined); }); double r_98098 = ((0.06 + (0.2 * num(u_98097))) * num(k_98087)); double s2_98099 = std::sin((n3_98096 * 2.7));
(void)({ Value t249026 = add(tx_98091, Value((((0.02 - (num(u_98097) * 0.34)) + (0.1 * s2_98099)) * num(k_98087)))); double t249027 = (y_98090 + (((s2_98099 * 0.16) + (truthy(down5_98083) ? (num(u_98097) * num(add(get(q2_98081, NM(33), SITE(162347)), Value(0.1)))) : ((-num(u_98097)) * 0.18))) * num(k_98087))); f1710(x_98084, t249026, Value(t249027), Value(r_98098), Value(r_98098), c2_98088, Value((0.24 * (1.0 - num(u_98097))))); });
}
} }
return undefined;
}
// seeded 157416
Value w18586(const Call& c) { (void)c;     Value n3_98512 = c[0]; 
Box* s2_98513 = box(Value(({ const double t249898 = Jmod(((num(n3_98512) * 48271.0) + 11.0), 2147483647.0); truthy(t249898) ? t249898 : 1.0; })));
{ double i_98514 = 0.0;
for (; (i_98514 < 5.0); (i_98514 = (i_98514 + 1.0))) {
(void)(s2_98513->v = Value(Jmod((num(s2_98513->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w18587, "", 0, {Value(reinterpret_cast<uint64_t>(s2_98513), 0)}, 2));
}
// takes 157813
Value w18616(const Call& c) { Globals& G = *now_; (void)c;     Value I2_98603 = c[0]; Value k_98604 = c[1]; 
return (truthy(element(G.NAMES12_4968, k_98604)) ? ({ const Value t250206 = element(G.NAMES12_4968, k_98604); ({ const Value t250207[] = {Value(function(w18617, "", 1, {I2_98603}, 2))}; invoke(t250206, NM(4), SITE(163325), t250207, uint32_t(1)); }); }) : ({ const Value t250210 = ({ const Value t250208 = global(NM(2), SITE(163326)); ({ const Value t250209[] = {I2_98603}; invoke(t250208, NM(421), SITE(163327), t250209, uint32_t(1)); }); }); ({ const Value t250211[] = {Value(function(w18618, "", 1, {k_98604}, 2))}; invoke(t250210, NM(4), SITE(163328), t250211, uint32_t(1)); }); }));
}
// constructor 157815
Value w18619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_98607 = c[0]; Value t250220 = c[1]; if (t250220.undef()) t250220 = TX(16375); Value folder_98608 = t250220; 
(void)({ const Value t250221 = station5_98607; set(self, NM(103), t250221, SITE(163333)); t250221; });
(void)({ const Value t250222 = folder_98608; set(self, NM(3836), t250222, SITE(163334)); t250222; });
(void)({ const Value t250223 = null; set(self, NM(3837), t250223, SITE(163335)); t250223; });
(void)({ const Value t250224 = construct(global(NM(375), SITE(163336)), nullptr, uint32_t(0)); set(self, NM(3838), t250224, SITE(163337)); t250224; });
(void)({ const Value t250225 = construct(global(NM(433), SITE(163338)), nullptr, uint32_t(0)); set(self, NM(1342), t250225, SITE(163339)); t250225; });
(void)({ const Value t250226 = Value(object()); set(self, NM(1427), t250226, SITE(163340)); t250226; });
(void)({ const Value t250227 = TX(2785); set(self, NM(398), t250227, SITE(163341)); t250227; });
(void)({ const Value t250228 = Value(object()); set(self, NM(1253), t250228, SITE(163342)); t250228; });
(void)({ const Value t250229 = construct(global(NM(433), SITE(163343)), nullptr, uint32_t(0)); set(self, NM(1661), t250229, SITE(163344)); t250229; });
(void)({ const Value t250230 = Value(array()); set(self, NM(1974), t250230, SITE(163345)); t250230; });
(void)({ const double t250231 = 0.0; set(self, NM(908), Value(t250231), SITE(163346)); t250231; });
(void)({ const double t250232 = 0.0; set(self, NM(1538), Value(t250232), SITE(163347)); t250232; });
(void)({ const Value t250233 = get(global(NM(39), SITE(163348)), NM(1252), SITE(163349)); set(self, NM(1251), t250233, SITE(163350)); t250233; });
(void)({ Value t250235; t250235 = ({ const Value t250236 = get(global(NM(1093), SITE(163351)), NM(31), SITE(163352)); if (t250236.none()) goto L250234; const Value t250237 = get(t250236, NM(2307), SITE(163353)); if (t250237.none()) goto L250234; ({ const Value t250238[] = {TX(4870), Value(function(w18620, "", 0, {self}, 2))}; call(t250237, t250236, t250238, uint32_t(2)); }); }); L250234: t250235; });
return self;
}
// drop 158016
Value w18652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98712 = c[0]; Value t250545 = c[1]; if (t250545.undef()) t250545 = Value(0.06); Value s2_98713 = t250545; 
(void)({ const Value t250546 = get(self, NM(1342), SITE(163619)); ({ const Value t250547[] = {v_98712}; invoke(t250546, NM(476), SITE(163620), t250547, uint32_t(1)); }); });
if (truthy(({ const bool t250548 = !truthy(get(v_98712, NM(826), SITE(163621))); t250548 ? Value(t250548) : get(v_98712, NM(910), SITE(163622)); }))) {
return undefined;
}
Value a2_98714 = get(get(v_98712, NM(1942), SITE(163623)), NM(3496), SITE(163624));
{ try {
if (({ Value t250550 = get(v_98712, NM(80), SITE(163625)); less(t250550, add(a2_98714, Value(0.005)), 1); })) {
{
(void)({ const Value t250551 = null; set(get(v_98712, NM(826), SITE(163626)), NM(3526), t250551, SITE(163627)); t250551; });
(void)({ const Value t250552 = get(v_98712, NM(826), SITE(163628)); invoke(t250552, NM(926), SITE(163629), nullptr, uint32_t(0)); });
(void)({ const Value t250553 = get(v_98712, NM(201), SITE(163630)); invoke(t250553, NM(3433), SITE(163631), nullptr, uint32_t(0)); });
(void)({ const bool t250554 = true; set(v_98712, NM(910), Value(t250554), SITE(163632)); t250554; });
return undefined;
}
}
(void)({ const Value t250555 = get(get(v_98712, NM(201), SITE(163633)), NM(603), SITE(163634)); ({ const Value t250556[] = {a2_98714}; invoke(t250555, NM(3497), SITE(163635), t250556, uint32_t(1)); }); });
(void)({ const Value t250557 = get(get(v_98712, NM(201), SITE(163636)), NM(603), SITE(163637)); ({ const Value t250558[] = {get(v_98712, NM(454), SITE(163638)), a2_98714}; invoke(t250557, NM(3521), SITE(163639), t250558, uint32_t(2)); }); });
(void)({ const Value t250559 = get(get(v_98712, NM(201), SITE(163640)), NM(603), SITE(163641)); ({ const Value t250560[] = {Value(0.0), add(a2_98714, s2_98713)}; invoke(t250559, NM(3522), SITE(163642), t250560, uint32_t(2)); }); });
(void)({ const Value t250561 = get(v_98712, NM(826), SITE(163643)); ({ const Value t250562[] = {add(add(a2_98714, s2_98713), Value(0.02))}; invoke(t250561, NM(926), SITE(163644), t250562, uint32_t(1)); }); });
}
 catch (Thrown& t250549) { (void)t250549; 
} }
return undefined;
}
// view 158357
Value w18693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_98813 = get(self, NM(311), SITE(164186));
return (equal(Value(kindOf(get(r_98813, NM(296), SITE(164190)))), TX(98)) ? ({ const Value t251076 = r_98813; ({ const Value t251077[] = {get(r_98813, NM(834), SITE(164187))}; invoke(t251076, NM(296), SITE(164188), t251077, uint32_t(1)); }); }) : get(r_98813, NM(296), SITE(164189)));
}
// scene2 159128
Value w18847(const Call& c) { Globals& G = *now_; (void)c;     Value d_99259 = c[0]; Value play_99260 = c[1]; Value t252420 = c[2]; if (t252420.undef()) t252420 = Value(15.4); Value hour_99261 = t252420; 
return made(SHAPE(2593), {TX(2186), (equal(get(d_99259, NM(65), SITE(165491)), TX(4414)) ? TX(1951) : get(({ Value t252421 = G.SELLERS_5002; element(t252421, get(d_99259, NM(80), SITE(165489))); }), NM(911), SITE(165490))), get(d_99259, NM(92), SITE(165492)), get(d_99259, NM(1003), SITE(165493)), get(d_99259, NM(1849), SITE(165494)), get(d_99259, NM(1326), SITE(165495)), Value(0.0), hour_99261, play_99260});
}
// function 159168
Value w18855(const Call& c) { (void)c;     Value p2_99279 = c[0]; 
{ double n3_99280 = 0.0;
for (; (n3_99280 < 3.0); (n3_99280 = (n3_99280 + 1.0))) {
(void)({ const Value t252431 = p2_99279; ({ const Value t252432[] = {Value(0.0), Value((n3_99280 * 0.012)), Value(function(w18856, "", 1, {}, 2)), Value((0.1 * (n3_99280 - 1.0)))}; invoke(t252431, NM(410), SITE(165504), t252432, uint32_t(4)); }); });
} }
(void)({ const Value t252433 = p2_99279; ({ const Value t252434[] = {Value(0.0), Value(0.05), Value(0.016), TX(16465), Value(0.0)}; invoke(t252433, NM(94), SITE(165505), t252434, uint32_t(5)); }); });
return undefined;
}
// function 159694
Value w18931(const Call& c) { (void)c;   const Value o_99436 = c.fn->held_()[0];  Value x_99437 = c[0]; Value k_99438 = c[1]; 
return f649(x_99437, TX(1019), Value(0.0), Value(0.0), k_99438, ({ Obj* t252893 = object(2); t252893->put(NM(30), Value(1.0)); copyInto(t252893, o_99436); Value{t252893}; }));
}
// rng8 160392
Value w19025(const Call& c) { (void)c;     Box* s2_99886 = box(c[0]); 
return Value(function(w19026, "", 0, {Value(reinterpret_cast<uint64_t>(s2_99886), 0)}, 2));
}
// function 160413
Value w19028(const Call& c) { (void)c;     Value q2_99889 = c[0]; 
return element(q2_99889, 1.0);
}
// still 160491
Value w19041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t254074 = ({ Value t254071; t254071 = ({ const Value t254072 = get(self, NM(3402), SITE(166512)); const Value t254073 = get(t254072, NM(2322), SITE(166513)); if (t254073.none()) goto L254070; call(t254073, t254072, nullptr, uint32_t(0)); }); L254070: t254071; }); !t254074.none() ? t254074 : Value(2.0); })));
}
// begin 161444
Value w19157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_100455 = c[0]; Value P14_100456 = c[1]; Value runs5_100457 = c[2]; 
(void)({ const Value t255427 = d_100455; set(self, NM(768), t255427, SITE(167688)); t255427; });
(void)({ const Value t255428 = P14_100456; set(self, NM(614), t255428, SITE(167689)); t255428; });
(void)({ const Value t255430 = (truthy(({ const Value t255429 = runs5_100457; !truthy(t255429) ? t255429 : Value(!truthy(get(self, NM(502), SITE(167691)))); })) ? Value(0.0) : get(P14_100456, NM(65), SITE(167690))); set(self, NM(104), t255430, SITE(167692)); t255430; });
(void)({ const double t255431 = 0.0; set(self, NM(3493), Value(t255431), SITE(167693)); t255431; });
(void)({ const Value t255432 = get(P14_100456, NM(2065), SITE(167694)); ({ const Value t255433[] = {Value(function(w19158, "", 2, {}, 2))}; invoke(t255432, NM(21), SITE(167695), t255433, uint32_t(1)); }); });
(void)({ const Value t255434 = null; set(self, NM(67), t255434, SITE(167696)); t255434; });
(void)({ const bool t255435 = true; set(self, NM(1255), Value(t255435), SITE(167697)); t255435; });
(void)({ const Value t255436 = self; invoke(t255436, NM(2224), SITE(167698), nullptr, uint32_t(0)); });
return undefined;
}
// function 162079
Value w19239(const Call& c) { (void)c;   const Value u_100790 = c.fn->held_()[0]; const Value c2_100797 = c.fn->held_()[1]; const Value a2_100792 = c.fn->held_()[2]; const double e_100799 = num(c.fn->held_()[3]); const double v_100800 = num(c.fn->held_()[4]); const Value b_100793 = c.fn->held_()[5];  Value p2_100806 = c[0]; 
(void)({ const Value t256374 = p2_100806; ({ const Value t256375[] = {listed({f19238(Value(Jmax(0.0, (num(u_100790) - 0.2))), a2_100792, e_100799, v_100800, b_100793), f19238(u_100790, a2_100792, e_100799, v_100800, b_100793)}), c2_100797, Value(0.045)}; invoke(t256374, NM(168), SITE(168356), t256375, uint32_t(3)); }); });
const Value t256376 = listOf(f19238(u_100790, a2_100792, e_100799, v_100800, b_100793)); Value x_100807 = element(t256376, 0.0); Value y_100808 = element(t256376, 1.0);
(void)({ const Value t256377 = p2_100806; ({ const Value t256378[] = {x_100807, y_100808, Value(0.036), TX(16913), Value(0.0)}; invoke(t256377, NM(94), SITE(168357), t256378, uint32_t(5)); }); });
return undefined;
}
// function 162575
Value w19305(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101089 = c.fn->held_()[0]; const Value h4_101090 = c.fn->held_()[1]; const Value c2_101091 = c.fn->held_()[2];  Value p2_101093 = c[0]; 
(void)({ const Value t257053 = p2_101093; ({ const Value t257054[] = {Value(0.0), Value(0.0), w_101089, h4_101090, c2_101091, G.INK21_5172, Value(0.004)}; invoke(t257053, NM(108), SITE(168674), t257054, uint32_t(7)); }); });
(void)({ const Value t257055[] = {(truthy(get(p2_101093, NM(410), SITE(168675))) ? p2_101093 : p2_101093), Value(0.03), Value((num(h4_101090) - 0.06)), Value((num(w_101089) - 0.07)), Value(4.0)}; call(G.lines2_5204, undefined, t257055, uint32_t(5)); });
(void)({ const Value t257056 = p2_101093; ({ const Value t257057[] = {Value((num(w_101089) / 2.0)), Value((num(h4_101090) - 0.015)), Value(0.012), TX(16513), Value(0.0)}; invoke(t257056, NM(94), SITE(168676), t257057, uint32_t(5)); }); });
return undefined;
}
// function 162669
Value w19329(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101131 = c.fn->held_()[0]; const double r_101135 = num(c.fn->held_()[1]); const double l_101134 = num(c.fn->held_()[2]);  Value p2_101138 = c[0]; 
return ({ const Value t257152[] = {p2_101138, t_101131, TX(4432), listed({listed({Value(2.7), Value(r_101135)}), listed({Value(4.9), Value(l_101134)}), listed({Value(9.0), Value(l_101134)})}), Value(object())}; call(G.walk3_5183, undefined, t257152, uint32_t(5)); });
}
// back 164048
Value w19530(const Call& c) { Globals& G = *now_; (void)c;   const Value wet6_101767 = c.fn->held_()[0];  Value p_101768 = c[0]; Value w_101769 = c[1]; Value h4_101770 = c[2]; 
return ({ const Value t258733[] = {p_101768, w_101769, h4_101770, wet6_101767}; call(G.shed3_5255, undefined, t258733, uint32_t(4)); });
}
// tape 164301
Value w19573(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t259071[] = {Value(1.7), Value(0.1), Value(function(w19574, "", 3, {}, 2)), made(SHAPE(2689), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4264), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17317), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT2_5265, undefined, t259071, uint32_t(4)); });
}
// function 165428
Value w19784(const Call& c) { Globals& G = *now_; (void)c;     Value p_102458 = c[0]; Value w_102459 = c[1]; Value h4_102460 = c[2]; 
(void)({ const Value t260683[] = {p_102458, Value((-0.1)), add(w_102459, Value(0.2)), add(h4_102460, Value(0.2)), TX(17280), Value(0.16)}; call(G.planks3_5201, undefined, t260683, uint32_t(6)); });
(void)({ const Value t260684 = p_102458; ({ const Value t260685[] = {Value(1.02), Value((num(h4_102460) * 0.4)), Value(0.9), Value((num(h4_102460) * 0.5)), ({ const Value t260686 = p_102458; ({ const Value t260687[] = {Value(0.0), Value((num(h4_102460) * 0.4)), Value(0.0), Value((num(h4_102460) * 0.9)), listed({Value(0.0), TX(17281)}), listed({Value(1.0), TX(17400)})}; invoke(t260686, NM(201), SITE(170330), t260687, uint32_t(6)); }); }), TX(17232), Value(0.0), Value(0.05)}; invoke(t260684, NM(108), SITE(170331), t260685, uint32_t(8)); }); });
{ double i_102461 = 0.0;
for (; (i_102461 < 6.0); (i_102461 = (i_102461 + 1.0))) {
(void)({ const Value t260689 = p_102458; ({ const Value t260690[] = {Value((1.1 + (i_102461 * 0.13))), Value(({ double t260692 = (num(h4_102460) * 0.56); (t260692 + (0.015 * num(({ const Value t260691[] = {Value(i_102461)}; call(G.sin11_5227, undefined, t260691, uint32_t(1)); })))); })), Value(0.011), TX(3974), Value(0.0)}; invoke(t260689, NM(94), SITE(170332), t260690, uint32_t(5)); }); });
} }
(void)({ const Value t260693 = p_102458; ({ const Value t260694[] = {Value((-0.1)), Value((-0.1)), add(w_102459, Value(0.2)), Value(((num(h4_102460) * 0.22) + 0.1)), ({ const Value t260695 = p_102458; ({ const Value t260696[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_102460) * 0.22)), listed({Value(0.0), TX(16825)}), listed({Value(1.0), TX(17602)})}; invoke(t260695, NM(201), SITE(170333), t260696, uint32_t(6)); }); }), G.INK22_5224, Value(0.0), Value(0.004)}; invoke(t260693, NM(108), SITE(170334), t260694, uint32_t(8)); }); });
return undefined;
}
// choose 165871
Value w19878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102732 = c[0]; 
(void)({ const Value t261339 = k_102732; set(self, NM(901), t261339, SITE(170673)); t261339; });
(void)({ const Value t261340 = get(self, NM(104), SITE(170674)); set(self, NM(3895), t261340, SITE(170675)); t261340; });
(void)({ const Value t261341 = null; set(self, NM(67), t261341, SITE(170676)); t261341; });
(void)({ const bool t261342 = true; set(self, NM(1255), Value(t261342), SITE(170677)); t261342; });
return undefined;
}
// NAME2 166009
Value w19893(const Call& c) { Globals& G = *now_; (void)c;     Value id_102790 = c[0]; 
return ({ const Value t261501 = element(G.PEOPLE_4374, id_102790); truthy(t261501) ? t261501 : id_102790; });
}
// function 166261
Value w19937(const Call& c) { (void)c;      
return Value(0.0);
}
// function 166750
Value w20046(const Call& c) { (void)c;   const Value m3_103068 = c.fn->held_()[0];  Value c2_103071 = c[0]; 
return Value(!equal(c2_103071, m3_103068));
}
// plain 166849
Value w20100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103186 = c[0]; 
Value s2_103187 = get(self, NM(64), SITE(172551)); Value out9_103188 = listed({({ const Value t263075 = self; invoke(t263075, NM(2024), SITE(172552), nullptr, uint32_t(0)); })}); Value main_103189 = ({ const Value t263078 = ({ const Value t263076 = get(v_103186, NM(1906), SITE(172553)); ({ const Value t263077[] = {Value(function(w20101, "", 1, {}, 2))}; invoke(t263076, NM(452), SITE(172554), t263077, uint32_t(1)); }); }); ({ const Value t263079[] = {Value(function(w20102, "", 1, {}, 2))}; invoke(t263078, NM(332), SITE(172555), t263079, uint32_t(1)); }); });
Value shop2_103190 = ({ const Value t263084 = ({ const Value t263080 = G.ShopView_4988; ({ const Value t263081[] = {v_103186}; invoke(t263080, NM(3918), SITE(172556), t263081, uint32_t(1)); }); }); !truthy(t263084) ? t263084 : ({ const Value t263082 = get(self, NM(337), SITE(172557)); ({ const Value t263083[] = {s2_103187, element(get(self, NM(6), SITE(172558)), 1.0), get(get(get(self, NM(337), SITE(172559)), NM(212), SITE(172560)), NM(1802), SITE(172561))}; invoke(t263082, NM(427), SITE(172562), t263083, uint32_t(3)); }); }); });
if (truthy(shop2_103190)) {
(void)({ const Value t263085 = out9_103188; ({ const Value t263086[] = {({ const Value t263087 = get(self, NM(337), SITE(172563)); invoke(t263087, NM(1566), SITE(172564), nullptr, uint32_t(0)); })}; invoke(t263085, NM(5), SITE(172565), t263086, uint32_t(1)); }); });
} else {
if (!looseEqual(get(v_103186, NM(92), SITE(172566)), null)) {
(void)({ const Value t263088 = out9_103188; ({ const Value t263089[] = {glue({TX(17957), ({ const Value t263090[] = {v_103186}; call(G.pic_5290, undefined, t263090, uint32_t(1)); }), TX(4638)})}; invoke(t263088, NM(5), SITE(172567), t263089, uint32_t(1)); }); });
}
}
if (equal(get(v_103186, NM(1904), SITE(172568)), TX(2926))) {
(void)({ const Value t263091 = out9_103188; ({ const Value t263092[] = {({ const Value t263093 = self; ({ const Value t263094[] = {glue({TX(17958), get(s2_103187, NM(866), SITE(172569)), TX(190), ({ Value t263096; t263096 = ({ const Value t263097 = get(s2_103187, NM(1910), SITE(172570)); if (t263097.none()) goto L263095; get(t263097, NM(37), SITE(172571)); }); L263095: t263096; })}), Value(array())}; invoke(t263093, NM(851), SITE(172572), t263094, uint32_t(2)); }); })}; invoke(t263091, NM(5), SITE(172573), t263092, uint32_t(1)); }); });
}
if (truthy(({ const Value t263098 = get(v_103186, NM(60), SITE(172574)); !truthy(t263098) ? t263098 : Value(!equal(get(v_103186, NM(1904), SITE(172575)), TX(2686))); }))) {
(void)({ const Value t263099 = out9_103188; ({ const Value t263100[] = {glue({TX(17834), ({ const Value t263101[] = {get(v_103186, NM(60), SITE(172576))}; call(G.h3_5297, undefined, t263101, uint32_t(1)); }), TX(4684)})}; invoke(t263099, NM(5), SITE(172577), t263100, uint32_t(1)); }); });
}
if (truthy(({ const Value t263102 = get(v_103186, NM(1923), SITE(172578)); !truthy(t263102) ? t263102 : Value(equal(get(v_103186, NM(1904), SITE(172579)), TX(2686))); }))) {
(void)({ const Value t263103 = out9_103188; ({ const Value t263104[] = {({ const Value t263105 = self; ({ const Value t263106[] = {get(v_103186, NM(1923), SITE(172580))}; invoke(t263105, NM(1923), SITE(172581), t263106, uint32_t(1)); }); })}; invoke(t263103, NM(5), SITE(172582), t263104, uint32_t(1)); }); });
}
if (truthy(({ const Value t263110 = ({ Value t263108; t263108 = ({ const Value t263109 = get(v_103186, NM(1905), SITE(172583)); if (t263109.none()) goto L263107; lengthOf(t263109, SITE(172584)); }); L263107: t263108; }); !truthy(t263110) ? t263110 : Value(!truthy(get(v_103186, NM(3766), SITE(172585)))); }))) {
(void)({ const Value t263111 = out9_103188; ({ const Value t263112[] = {({ const Value t263113 = self; ({ const Value t263114[] = {({ const Value t263115 = get(v_103186, NM(1905), SITE(172586)); ({ const Value t263116[] = {Value(function(w20103, "", 1, {}, 2))}; invoke(t263115, NM(4), SITE(172587), t263116, uint32_t(1)); }); })}; invoke(t263113, NM(1905), SITE(172588), t263114, uint32_t(1)); }); })}; invoke(t263111, NM(5), SITE(172589), t263112, uint32_t(1)); }); });
}
if (truthy(({ const Value t263117 = get(v_103186, NM(1915), SITE(172590)); !truthy(t263117) ? t263117 : Value(!looseEqual(get(v_103186, NM(1916), SITE(172591)), null)); }))) {
(void)({ const Value t263118 = out9_103188; ({ const Value t263119[] = {(({ Value t263124 = get(self, NM(81), SITE(172597)); equal(t263124, get(v_103186, NM(1916), SITE(172598))); }) ? glue({TX(17959), ({ const Value t263120 = global(NM(2406), SITE(172592)); ({ const Value t263121[] = {get(self, NM(6), SITE(172593))}; invoke(t263120, NM(2407), SITE(172594), t263121, uint32_t(1)); }); }), TX(17960)}) : glue({TX(17961), get(v_103186, NM(1916), SITE(172595)), TX(17962), ({ const Value t263122[] = {({ const Value t263123 = get(v_103186, NM(1917), SITE(172596)); truthy(t263123) ? t263123 : TX(26); })}; call(G.h3_5297, undefined, t263122, uint32_t(1)); }), TX(17963)}))}; invoke(t263118, NM(5), SITE(172599), t263119, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_103186, NM(1916), SITE(172600)), null) && !equal(({ Value t263126; t263126 = ({ const Value t263127 = get(self, NM(3402), SITE(172601)); const Value t263128 = get(t263127, NM(2322), SITE(172602)); if (t263128.none()) goto L263125; call(t263128, t263127, nullptr, uint32_t(0)); }); L263125: t263126; }), Value(0.0)))) {
(void)({ const Value t263129 = out9_103188; ({ const Value t263130[] = {TX(17964)}; invoke(t263129, NM(5), SITE(172603), t263130, uint32_t(1)); }); });
}
(void)({ const Value t263131 = get(v_103186, NM(1906), SITE(172604)); ({ const Value t263132[] = {Value(function(w20104, "", 2, {out9_103188, main_103189, v_103186, self}, 2))}; invoke(t263131, NM(12), SITE(172605), t263132, uint32_t(1)); }); });
if (truthy(({ const bool t263133 = equal(get(v_103186, NM(1904), SITE(172606)), TX(2686)); !t263133 ? Value(t263133) : lengthOf(get(v_103186, NM(1851), SITE(172607)), SITE(172608)); }))) {
(void)({ const Value t263134 = out9_103188; ({ const Value t263135[] = {glue({TX(17965), ({ const Value t263136 = self; ({ const Value t263137[] = {get(v_103186, NM(1851), SITE(172609))}; invoke(t263136, NM(2392), SITE(172610), t263137, uint32_t(1)); }); })})}; invoke(t263134, NM(5), SITE(172611), t263135, uint32_t(1)); }); });
}
if (equal(get(v_103186, NM(1904), SITE(172612)), TX(2926))) {
(void)({ const Value t263138 = out9_103188; ({ const Value t263139[] = {glue({TX(17966), (equal(get(self, NM(273), SITE(172613)), TX(4775)) ? TX(14252) : TX(26)), TX(17967), (equal(get(self, NM(273), SITE(172614)), TX(4775)) ? TX(17789) : TX(17968)), TX(17969)})}; invoke(t263138, NM(5), SITE(172615), t263139, uint32_t(1)); }); });
}
return made(SHAPE(2791), {get(v_103186, NM(1888), SITE(172616)), get(v_103186, NM(1496), SITE(172617)), get(v_103186, NM(1322), SITE(172618)), ({ const Value t263140 = get(v_103186, NM(513), SITE(172619)); truthy(t263140) ? t263140 : listed({TX(2793)}); }), ({ const Value t263141 = out9_103188; ({ const Value t263142[] = {TX(26)}; invoke(t263141, NM(42), SITE(172620), t263142, uint32_t(1)); }); }), shop2_103190, (truthy(main_103189) ? ({ const Value t263143 = self; ({ const Value t263144[] = {main_103189, get(main_103189, NM(456), SITE(172621))}; invoke(t263143, NM(1912), SITE(172622), t263144, uint32_t(2)); }); }) : TX(26))});
}
// track2 166990
Value w20120(const Call& c) { Globals& G = *now_; (void)c;     Value i_103216 = c[0]; 
Value c2_103217 = element(G.cars5_5310, i_103216); Value d_103218 = ({ Value t263242 = get(c2_103217, NM(1321), SITE(172706)); element(t263242, get(G.S36_5332, NM(1321), SITE(172707))); });
Value finish2_103219 = ({ const Value t263248 = ({ Value t263244; t263244 = ({ const Value t263246 = ({ const Value t263245 = get(G.S36_5332, NM(2253), SITE(172708)); if (t263245.none()) goto L263243; get(t263245, NM(311), SITE(172709)); }); if (t263246.none()) goto L263243; get(t263246, NM(1677), SITE(172710)); }); L263243: t263244; }); !t263248.none() ? t263248 : get(({ Value t263247 = G.DIST2_110; element(t263247, get(G.S36_5332, NM(1321), SITE(172711))); }), NM(200), SITE(172712)); });
return made(SHAPE(2792), {finish2_103219, Value((num(({ double t263256 = ({ Value t263254 = get(d_103218, NM(1809), SITE(172713)); (num(t263254) * num(({ const Value t263253 = ({ const bool t263252 = equal(get(G.S36_5332, NM(1001), SITE(172714)), TX(15)); !t263252 ? Value(t263252) : ({ Value t263250; t263250 = get(({ const Value t263251 = G.place7_5335; if (t263251.none()) goto L263249; get(t263251, NM(342), SITE(172715)); }), NM(398), SITE(172716)); L263249: t263250; }); }); truthy(t263253) ? t263253 : Value(1.0); }))); }); add(Value(t263256), get(({ Value t263255 = G.DIST2_110; element(t263255, get(G.S36_5332, NM(1321), SITE(172717))); }), NM(200), SITE(172718))); })) - num(finish2_103219))), get(d_103218, NM(1807), SITE(172719)), get(d_103218, NM(1808), SITE(172720)), get(d_103218, NM(1300), SITE(172721)), get(c2_103217, NM(2344), SITE(172722)), get(c2_103217, NM(3919), SITE(172723)), get(c2_103217, NM(2354), SITE(172724))});
}
// function 167130
Value w20133(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263333 = G.fresh3_5350; invoke(t263333, NM(497), SITE(172812), nullptr, uint32_t(0)); });
}
// nosNow 167657
Value w20168(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263661 = call(G.nosOn_5379, undefined, nullptr, uint32_t(0)); !truthy(t263661) ? t263661 : Value(less(get(G.S36_5332, NM(1813), SITE(173080)), Value(0.5), 1)); });
}
// driver 168225
Value w20281(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18139), ({ const Value t264108 = ({ const Value t264106 = ({ const Value t264105 = G.drivers_4151; invoke(t264105, NM(73), SITE(173520), nullptr, uint32_t(0)); }); ({ const Value t264107[] = {Value(function(w20282, "", 1, {}, 2))}; invoke(t264106, NM(41), SITE(173521), t264107, uint32_t(1)); }); }); ({ const Value t264109[] = {TX(26)}; invoke(t264108, NM(42), SITE(173522), t264109, uint32_t(1)); }); }), TX(18140), (truthy(({ const Value t264112 = regex(TX(18143), ""); ({ const Value t264113[] = {get(get(G.drivers_4151, NM(921), SITE(173527)), NM(18), SITE(173528))}; invoke(t264112, NM(196), SITE(173529), t264113, uint32_t(1)); }); })) ? glue({TX(18141), ({ const Value t264110[] = {get(get(G.drivers_4151, NM(921), SITE(173523)), NM(18), SITE(173524))}; call(G.esc_5478, undefined, t264110, uint32_t(1)); }), TX(17721)}) : glue({TX(18142), ({ const Value t264111[] = {get(get(G.drivers_4151, NM(921), SITE(173525)), NM(18), SITE(173526))}; call(G.esc_5478, undefined, t264111, uint32_t(1)); }), TX(17721)})), TX(18144), (less(lengthOf(({ const Value t264114 = G.drivers_4151; invoke(t264114, NM(73), SITE(173530), nullptr, uint32_t(0)); }), SITE(173531)), Value(1.0), 1) ? glue({TX(18145), (truthy(G.sureD_5505) ? TX(18146) : TX(18147)), TX(4687)}) : TX(26)), TX(18148)});
}
// rules 168230
Value w20285(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_103389 = ({ const Value t264133[] = {get(G.S36_5332, NM(401), SITE(173555)), call(G.ruled2_5386, undefined, nullptr, uint32_t(0))}; call(G.changed_3823, undefined, t264133, uint32_t(2)); }); Value fr_103390 = get(({ Value t264134 = G.LEVELS3_3822; element(t264134, get(G.S36_5332, NM(401), SITE(173556))); }), NM(450), SITE(173557));
return glue({TX(18161), (truthy(get(G.S36_5332, NM(2253), SITE(173558))) ? TX(4880) : TX(26)), TX(13721), ({ const Value t264135[] = {get(G.S36_5332, NM(401), SITE(173559)), call(G.ruled2_5386, undefined, nullptr, uint32_t(0))}; call(G.levelName_3824, undefined, t264135, uint32_t(2)); }), TX(2661), (truthy(lengthOf(m3_103389, SITE(173560))) ? TX(18162) : TX(18163)), TX(4684), ({ const Value t264138 = ({ const Value t264136 = G.GROUPS_3820; ({ const Value t264137[] = {Value(function(w20286, "", 1, {fr_103390, m3_103389}, 2))}; invoke(t264136, NM(41), SITE(173561), t264137, uint32_t(1)); }); }); ({ const Value t264139[] = {TX(26)}; invoke(t264138, NM(42), SITE(173562), t264139, uint32_t(1)); }); })});
}
// padPart 168265
Value w20310(const Call& c) { (void)c;     const Value t264313 = listOf(c[0]); Value n3_103424 = element(t264313, 0.0); Value x_103425 = element(t264313, 1.0); Value y_103426 = element(t264313, 2.0); Value i_103427 = c[1]; Value side7_103428 = c[2]; 
Value c2_103429 = add(TX(563), n3_103424); bool r_103430 = equal(side7_103428, TX(32)); double ly2_103431 = ((-229.0) + ((19.0 + (42.0 * num(i_103427))) * 1.875)); double ex_103432 = (r_103430 ? 330.0 : 0.0); double bend3_103433 = (r_103430 ? (312.0 - (num((less(i_103427, Value(3.0), 1) ? Value((7.0 - num(i_103427))) : i_103427)) * 5.0)) : (18.0 + (num((less(i_103427, Value(3.0), 1) ? Value((7.0 - num(i_103427))) : i_103427)) * 5.0)));
return glue({TX(18313), Value(ex_103432), TX(25), Value(ly2_103431), TX(190), Value(bend3_103433), TX(25), Value(ly2_103431), TX(190), x_103425, TX(25), y_103426, TX(18314), x_103425, TX(18315), y_103426, TX(18316)});
}
// padPage 168281
Value w20317(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_103440 = ({ const Value t264351 = G.store4_4149; ({ const Value t264352[] = {TX(84), Value(object())}; invoke(t264351, NM(159), SITE(173786), t264352, uint32_t(2)); }); }); Value w_103441 = ({ const Value t264354 = G.chosen_5482; !truthy(t264354) ? t264354 : ({ const Value t264353[] = {G.chosen_5482}; call(G.doing_5484, undefined, t264353, uint32_t(1)); }); });
return glue({TX(18358), (truthy(get(G.pad_5533, NM(81), SITE(173788))) ? (truthy(get(G.pad_5533, NM(2476), SITE(173787))) ? TX(18359) : TX(18360)) : TX(18361)), TX(18362), ({ const Value t264355[] = {TX(18363), TX(18364), G.STEER_4356, ({ const Value t264356 = get(c2_103440, NM(2339), SITE(173789)); truthy(t264356) ? t264356 : Value(0.0); }), TX(18365)}; call(G.ask_5475, undefined, t264355, uint32_t(5)); }), ({ const Value t264357[] = {TX(18366), TX(18367), G.PEDALS_4357, ({ const Value t264358 = get(c2_103440, NM(2338), SITE(173790)); truthy(t264358) ? t264358 : Value(0.0); }), glue({TX(18368)})}; call(G.ask_5475, undefined, t264357, uint32_t(5)); }), (equal(call(G.feet2_5494, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(18369) : TX(26)), (truthy(get(G.pad_5533, NM(81), SITE(173791))) ? call(G.rumbleAsk_5490, undefined, nullptr, uint32_t(0)) : TX(26)), TX(18370), ({ const Value t264359[] = {TX(35)}; call(G.padRow_5486, undefined, t264359, uint32_t(1)); }), TX(18371), G.PADPIC_5487, ({ const Value t264362 = ({ const Value t264360 = get(G.PLACES5_4354, NM(37), SITE(173792)); ({ const Value t264361[] = {Value(function(w20318, "", 2, {}, 2))}; invoke(t264360, NM(41), SITE(173793), t264361, uint32_t(1)); }); }); ({ const Value t264363[] = {TX(26)}; invoke(t264362, NM(42), SITE(173794), t264363, uint32_t(1)); }); }), ({ const Value t264366 = ({ const Value t264364 = get(G.PLACES5_4354, NM(272), SITE(173795)); ({ const Value t264365[] = {Value(function(w20319, "", 2, {}, 2))}; invoke(t264364, NM(41), SITE(173796), t264365, uint32_t(1)); }); }); ({ const Value t264367[] = {TX(26)}; invoke(t264366, NM(42), SITE(173797), t264367, uint32_t(1)); }); }), TX(18372), ({ const Value t264368[] = {TX(32)}; call(G.padRow_5486, undefined, t264368, uint32_t(1)); }), TX(18373), ({ const Value t264371 = ({ const Value t264369 = listed({listed({TX(14125), Value(0.0)}), listed({TX(14126), Value(2.0)})}); ({ const Value t264370[] = {Value(function(w20320, "", 1, {}, 2))}; invoke(t264369, NM(41), SITE(173798), t264370, uint32_t(1)); }); }); ({ const Value t264372[] = {TX(26)}; invoke(t264371, NM(42), SITE(173799), t264372, uint32_t(1)); }); }), TX(4636), (truthy(G.chosen_5482) ? glue({TX(18374), ({ const Value t264373 = G.pad_5533; ({ const Value t264374[] = {G.chosen_5482}; invoke(t264373, NM(18), SITE(173800), t264374, uint32_t(1)); }); }), TX(2664), ({ const Value t264377 = ({ const Value t264375 = w_103441; ({ const Value t264376[] = {TX(2756)}; invoke(t264375, NM(42), SITE(173801), t264376, uint32_t(1)); }); }); truthy(t264377) ? t264377 : TX(3483); }), TX(18375), ({ const Value t264380 = ({ const Value t264378 = G.ACTIONS_4352; ({ const Value t264379[] = {Value(function(w20324, "", 1, {}, 2))}; invoke(t264378, NM(41), SITE(173802), t264379, uint32_t(1)); }); }); ({ const Value t264381[] = {TX(26)}; invoke(t264380, NM(42), SITE(173803), t264381, uint32_t(1)); }); }), TX(18376), (truthy(lengthOf(w_103441, SITE(173804))) ? TX(26) : TX(2400)), TX(18377)}) : TX(26)), TX(18185), ({ const Value t264382[] = {TX(18378), TX(18379), listed({listed({TX(1433), TX(18380)}), listed({TX(18381), TX(18382)}), listed({TX(18383), TX(18384)})}), (equal(get(G.pad_5533, NM(367), SITE(173806)), TX(18385)) ? TX(1433) : get(G.pad_5533, NM(367), SITE(173805)))}; call(G.ask_5475, undefined, t264382, uint32_t(4)); }), ({ const Value t264383[] = {TX(18386), TX(18387), listed({TX(18388), TX(18389), TX(18390)}), get(G.pad_5533, NM(461), SITE(173807)), TX(18391)}; call(G.ask_5475, undefined, t264383, uint32_t(5)); }), TX(18392), ({ const Value t264386 = ({ const Value t264384 = G.ACTIONS_4352; ({ const Value t264385[] = {Value(function(w20325, "", 1, {}, 2))}; invoke(t264384, NM(41), SITE(173808), t264385, uint32_t(1)); }); }); ({ const Value t264387[] = {TX(26)}; invoke(t264386, NM(42), SITE(173809), t264387, uint32_t(1)); }); }), TX(4638), (truthy(lengthOf(({ const Value t264388 = global(NM(2), SITE(173810)); ({ const Value t264389[] = {({ const Value t264390 = get(c2_103440, NM(41), SITE(173811)); truthy(t264390) ? t264390 : Value(object()); })}; invoke(t264388, NM(421), SITE(173812), t264389, uint32_t(1)); }); }), SITE(173813))) ? TX(18393) : TX(26)), TX(18394), ({ const Value t264391 = G.pad_5533; ({ const Value t264392[] = {add(TX(563), ({ const Value t264393 = G.pad_5533; invoke(t264393, NM(1895), SITE(173814), nullptr, uint32_t(0)); }))}; invoke(t264391, NM(18), SITE(173815), t264392, uint32_t(1)); }); }), TX(18395), ({ const Value t264394 = G.pad_5533; ({ const Value t264395[] = {add(TX(563), ({ const Value t264396 = G.pad_5533; invoke(t264396, NM(1168), SITE(173816), nullptr, uint32_t(0)); }))}; invoke(t264394, NM(18), SITE(173817), t264395, uint32_t(1)); }); }), TX(18396), ({ const Value t264397 = G.pad_5533; ({ const Value t264398[] = {TX(18397)}; invoke(t264397, NM(18), SITE(173818), t264398, uint32_t(1)); }); }), TX(3377), ({ const Value t264399 = G.pad_5533; ({ const Value t264400[] = {TX(18398)}; invoke(t264399, NM(18), SITE(173819), t264400, uint32_t(1)); }); }), TX(18399), (truthy(get(({ const Value t264406[] = {TX(18427)}; call(global(NM(3932), SITE(173823)), undefined, t264406, uint32_t(1)); }), NM(2315), SITE(173824))) ? glue({TX(18400), ({ const Value t264404 = ({ const Value t264402 = ({ Arr* t264401 = array(21); t264401->push(listed({TX(18401), TX(4800)})); t264401->push(listed({TX(18402), TX(18403)})); t264401->push(listed({TX(18404), TX(18405)})); t264401->push(listed({TX(18406), TX(18407)})); t264401->push(listed({TX(923), TX(4693)})); t264401->push(listed({TX(1605), TX(18057)})); t264401->push(listed({TX(1876), TX(15648)})); t264401->push(listed({TX(1879), TX(18408)})); t264401->push(listed({TX(8438), TX(18409)})); t264401->push(listed({TX(18410), TX(18411)})); t264401->push(listed({TX(1878), TX(4787)})); t264401->push(listed({TX(1508), TX(18412)})); t264401->push(listed({TX(1431), TX(4793)})); t264401->push(listed({TX(38), TX(18413)})); t264401->push(listed({TX(1626), TX(18414)})); t264401->push(listed({TX(18415), TX(18416)})); t264401->push(listed({TX(18417), TX(18418)})); t264401->push(listed({TX(6435), TX(18419)})); t264401->push(listed({TX(18420), TX(18421)})); spread(t264401, (truthy(get(G.tour_5510, NM(1674), SITE(173820))) ? listed({listed({TX(18422), TX(18423)})}) : listed({listed({TX(18424), TX(18425)})}))); t264401->push(listed({TX(7504), TX(18426)})); Value{t264401}; }); ({ const Value t264403[] = {Value(function(w20326, "", 1, {}, 2))}; invoke(t264402, NM(41), SITE(173821), t264403, uint32_t(1)); }); }); ({ const Value t264405[] = {TX(26)}; invoke(t264404, NM(42), SITE(173822), t264405, uint32_t(1)); }); }), TX(17954)}) : TX(26))});
}
// footwork 168294
Value w20328(const Call& c) { Globals& G = *now_; (void)c;      
Value f3_103461 = call(G.feet2_5494, undefined, nullptr, uint32_t(0)); Value was_103462 = G.padFeet_5493;
if (equal(f3_103461, was_103462)) {
return undefined;
}
(void)({ const Value t264436 = G.pad_5533; invoke(t264436, NM(3713), SITE(173836), nullptr, uint32_t(0)); });
(void)f5871();
if (truthy(({ const Value t264437 = get(G.S36_5332, NM(2291), SITE(173837)); !truthy(t264437) ? t264437 : Value(!truthy(call(G.away2_5509, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t264438[] = {(equal(f3_103461, Value(2.0)) ? glue({TX(18431), ({ const Value t264439 = G.pad_5533; ({ const Value t264440[] = {TX(14112)}; invoke(t264439, NM(18), SITE(173838), t264440, uint32_t(1)); }); }), TX(18432)}) : (equal(f3_103461, Value(1.0)) ? glue({TX(18433), ({ const Value t264441 = G.pad_5533; ({ const Value t264442[] = {TX(14112)}; invoke(t264441, NM(18), SITE(173839), t264442, uint32_t(1)); }); }), TX(18434)}) : TX(26))), TX(26), Value(4200.0)}; call(G.say3_6625, undefined, t264438, uint32_t(3)); });
}
return undefined;
}
// race 168808
Value w20414(const Call& c) { Globals& G = *now_; (void)c;     Value run9_103537 = c[0]; Value o_103538 = c[1]; 
return ({ const Value t264887 = G.runs4_5516; ({ const Value t264888[] = {run9_103537, o_103538}; invoke(t264887, NM(2253), SITE(174237), t264888, uint32_t(2)); }); });
}
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w115, "germanykit.js:29 lamp"},
{(const void*)w187, "germanydom.js:26 function"},
{(const void*)f209, "alpsview.js:106 P14"},
{(const void*)f216, "alpsview.js:168 fronts"}, {(const void*)w216, "alpsview.js:168 fronts"},
{(const void*)w285, "road.js:121 function"},
{(const void*)w459, "roadcars.js:166 function"},
{(const void*)w511, "figure.js:170 function"},
{(const void*)w544, "figure.js:198 squeegee"},
{(const void*)w558, "figure.js:199 cane"},
{(const void*)w599, "figure.js:203 crate"},
{(const void*)f643, "fauna.js:213 at14"},
{(const void*)f671, "wildkin.js:38 go4"},
{(const void*)w766, "roadstop.js:34 function"},
{(const void*)w826, "restplace.js:47 function"},
{(const void*)f833, "restplace.js:59 dark4"},
{(const void*)w974, "stationlocal.js:123 function"},
{(const void*)g1182, "stationwild.js:63 function"}, {(const void*)w1182, "stationwild.js:63 function"},
{(const void*)w1222, "stationrest.js:54 function"},
{(const void*)w1309, "stationmoonrest.js:38 function"},
{(const void*)g1364, "stationmoon.js:19 function"}, {(const void*)w1364, "stationmoon.js:19 function"},
{(const void*)f1534, "carart.js:1207 by2"},
{(const void*)f1669, "skylight.js:46 pool"},
{(const void*)w1724, "shopwrecks.js:31 function"},
{(const void*)f1741, "roadcut.js:17 band5"},
{(const void*)f1763, "roadcut.js:40 blob3"},
{(const void*)w1802, "roadpaint.js:30 function"},
{(const void*)w1921, "roadview.js:133 function"},
{(const void*)f1927, "roadview.js:212 tan"}, {(const void*)w1927, "roadview.js:212 tan"},
{(const void*)f2047, "roadview.js:506 animal"}, {(const void*)w2047, "roadview.js:506 animal"},
{(const void*)f2075, "roadview.js:582 tall"},
{(const void*)w2148, "roadview.js:715 function"},
{(const void*)f2158, "roadview.js:161 fan3"},
{(const void*)f2171, "roadview.js:169 dry6"}, {(const void*)w2171, "roadview.js:169 dry6"},
{(const void*)w2203, "roadview.js:261 function"},
{(const void*)w2216, "roadview.js:270 draw"},
{(const void*)w2217, "roadview.js:270 function"},
{(const void*)f2317, "alpsland.js:68 h4"},
{(const void*)f2367, "nevadaview.js:307 block"},
{(const void*)w2440, "nevadaland.js:142 function"},
{(const void*)f2494, "nevadacity.js:148 halo3"},
{(const void*)f2573, "africaview.js:126 jag"},
{(const void*)w2675, "asiaview.js:155 function"},
{(const void*)w2695, "asiaview.js:379 function"},
{(const void*)f2701, "asiaview.js:397 house3"},
{(const void*)f2781, "africaplaces.js:85 coralhouse"}, {(const void*)w2781, "africaplaces.js:85 coralhouse"},
{(const void*)f2792, "africaplaces.js:104 r"}, {(const void*)w2792, "africaplaces.js:104 r"},
{(const void*)f2805, "asiabazaar.js:43 shophouse"},
{(const void*)f2809, "floridaview.js:65 shoals"},
{(const void*)f2844, "floridaview.js:312 fronts11"}, {(const void*)w2844, "floridaview.js:312 fronts11"},
{(const void*)w2855, "floridaview.js:329 function"},
{(const void*)w2874, "floridaplaces.js:63 function"},
{(const void*)f2885, "floridaplaces.js:91 bayblock"}, {(const void*)w2885, "floridaplaces.js:91 bayblock"},
{(const void*)f2932, "moonlock.js:58 downs"},
{(const void*)f2964, "mooncity.js:31 r"},
{(const void*)f2973, "mooncity.js:42 y"},
{(const void*)f3082, "mooncity.js:175 r"},
{(const void*)f3121, "mooncity.js:212 Y"},
{(const void*)f3170, "moonsky.js:48 at14"},
{(const void*)f3292, "dreamview.js:188 rubble"},
{(const void*)f3305, "japankit.js:144 at14"},
{(const void*)f3359, "japantokyo.js:81 baybridge"},
{(const void*)w3587, "stamps.js:59 function"},
{(const void*)f3643, "portal.js:11 hill"},
{(const void*)w3672, "bridges.js:16 function"},
{(const void*)w3699, "fans.js:31 function"},
{(const void*)f3778, "mend.js:19 flat10"},
{(const void*)f3784, "mend.js:23 join2"},
{(const void*)w3818, "form3.js:36 function"},
{(const void*)w3912, "form3.js:152 function"},
{(const void*)f3975, "houses.js:45 e"},
{(const void*)f3977, "lineup.js:10 lamps"},
{(const void*)f3991, "storypeople.js:8 people6"},
{(const void*)w4014, "cast.js:51 function"},
{(const void*)f4066, "meet.js:92 lights2"}, {(const void*)w4066, "meet.js:92 lights2"},
{(const void*)w4092, "meet.js:129 function"},
{(const void*)w4201, "skin.js:24 function"},
{(const void*)w4280, "solid.js:57 function"},
{(const void*)f4305, "solid.js:70 patch5"},
{(const void*)w4485, "moonview.js:30 function"},
{(const void*)w4500, "room.js:84 function"},
{(const void*)w4511, "fork.js:13 P14"},
{(const void*)w4559, "order.js:10 function"},
{(const void*)w4573, "ground.js:24 slowed"},
{(const void*)w4575, "ground.js:27 function"},
{(const void*)f4609, "echo.js:9 echo"},
{(const void*)w4632, "builder.js:66 function"},
{(const void*)w4635, "builder.js:76 function"},
{(const void*)f4652, "builder.js:116 plan8"},
{(const void*)f4796, "career.js:214 pace4"},
{(const void*)f4804, "career.js:269 entrants"},
{(const void*)w4884, "career.js:655 function"},
{(const void*)w4962, "career.js:845 function"},
{(const void*)w4993, "career.js:872 function"},
{(const void*)w5048, "shoprudy.js:31 function"},
{(const void*)w5049, "shoprudy.js:31 function"},
{(const void*)w5072, "shoprudy.js:39 function"},
{(const void*)f5114, "shopmarta.js:26 onStand"},
{(const void*)w5156, "shopollie.js:20 function"},
{(const void*)w5256, "shopdrive.js:39 function"},
{(const void*)f5349, "shopshed.js:10 v10"}, {(const void*)w5349, "shopshed.js:10 v10"},
{(const void*)w5407, "shopshed.js:173 function"},
{(const void*)f5443, "shopshed.js:223 x"},
{(const void*)w5444, "shopshed.js:224 view"},
{(const void*)f5533, "shoppaint.js:18 painter"},
{(const void*)w5574, "shopacts.js:39 function"},
{(const void*)w5582, "shopacts.js:48 function"},
{(const void*)f5584, "shopacts.js:52 small9"},
{(const void*)w5640, "shopacts.js:147 function"},
{(const void*)f5780, "storynear.js:63 bust2"},
{(const void*)f5788, "storynear.js:84 hand4"},
{(const void*)f5789, "storynear.js:85 T4"},
{(const void*)w5808, "main.js:37 function"},
{(const void*)f5814, "main.js:67 loadCar"},
{(const void*)w5831, "main.js:120 say3"},
{(const void*)w5901, "report.js:6 now"},
{(const void*)w5977, "roadshape.js:22 lanesOf"},
{(const void*)w6039, "draw.js:15 constructor"},
{(const void*)w6077, "draw.js:128 function"},
{(const void*)w6279, "dials2.js:344 function"},
{(const void*)w6311, "dials2.js:411 back"},
{(const void*)w6353, "dials.js:68 lin"},
{(const void*)w6388, "dials.js:129 function"},
{(const void*)f6463, "dials.js:318 D9"},
{(const void*)w6492, "dials.js:360 X"},
{(const void*)w6709, "germanyview.js:86 VINES"},
{(const void*)w6819, "germanydom.js:102 regions"},
{(const void*)w6902, "alpsview.js:136 langlauf"},
{(const void*)f6978, "germanysights.js:97 top2"},
{(const void*)w7027, "germanyland.js:8 mesa"},
{(const void*)w7081, "germanyland.js:102 lookOf2"},
{(const void*)w7099, "germanyland.js:168 function"},
{(const void*)w7467, "roadhand.js:78 function"},
{(const void*)w7492, "traffic.js:28 room"},
{(const void*)w7525, "figure.js:5 mix3"},
{(const void*)w7601, "figure.js:84 head"},
{(const void*)w7638, "figure.js:121 jump"},
{(const void*)w7646, "figure.js:130 creep"},
{(const void*)w7683, "wildkin.js:8 trace"},
{(const void*)w7726, "roadside.js:29 ground"},
{(const void*)g7823, "stationroom.js:50 keep"}, {(const void*)w7823, "stationroom.js:50 keep"},
{(const void*)w7896, "restplace.js:13 lookOf3"},
{(const void*)w7943, "stationwild.js:5 function"},
{(const void*)w7944, "stationwild.js:7 ride2"},
{(const void*)w7967, "stationplays.js:23 snack"},
{(const void*)w8032, "stationplays.js:106 function"},
{(const void*)w8299, "stationlife.js:260 mower"},
{(const void*)w8420, "carpipes.js:18 function"},
{(const void*)w8422, "carpipes.js:18 nums"},
{(const void*)w8535, "shopthings.js:1 silencer"},
{(const void*)w8908, "weatherview.js:115 sign"},
{(const void*)w8931, "shopthings.js:19 constructor"},
{(const void*)w8941, "shopthings.js:28 function"},
{(const void*)w9194, "roadview.js:68 height"},
{(const void*)w9230, "roadview.js:125 function"},
{(const void*)f9352, "alpsvillage.js:67 z"},
{(const void*)w9434, "alpsregions.js:41 function"},
{(const void*)w9459, "alpslittles.js:29 lungolago"},
{(const void*)w9526, "tow.js:17 hexed"},
{(const void*)w9563, "nevadaview.js:41 ocotillo"},
{(const void*)w9587, "nevadaview.js:175 ghosttown"},
{(const void*)w9612, "nevadaview.js:229 function"},
{(const void*)w9843, "nevadasights.js:38 rockdome"},
{(const void*)f9866, "nevadasights.js:62 h0"},
{(const void*)w9909, "nevadasights.js:115 lakesail"},
{(const void*)f9930, "nevadasights.js:137 y"},
{(const void*)w9957, "nevadalittles.js:9 chair"},
{(const void*)w9980, "nevadalittles.js:25 fire"},
{(const void*)w9994, "nevadalittles.js:50 ropeteam"},
{(const void*)w10013, "nevadalittles.js:77 crowd"},
{(const void*)f10143, "nevadacity.js:65 arc2"},
{(const void*)w10254, "africahouses.js:6 day10"},
{(const void*)w10263, "africahouses.js:39 add2"},
{(const void*)w10280, "africalittles.js:26 piles"},
{(const void*)w10282, "africalittles.js:31 zebras"},
{(const void*)w10372, "africalittles.js:98 function"},
{(const void*)w10536, "africamarket.js:30 function"},
{(const void*)w10573, "asiaview.js:9 near6"},
{(const void*)w10587, "asiaview.js:19 tube4"},
{(const void*)w10647, "asiaview.js:229 graves"},
{(const void*)w10732, "asiaview.js:415 function"},
{(const void*)w10888, "africaplaces.js:126 whales"},
{(const void*)w10935, "africaplaces.js:178 wonderhouse"},
{(const void*)w11043, "africa.js:172 species"},
{(const void*)w11208, "floridaview.js:128 turn"},
{(const void*)w11229, "floridaview.js:163 condos"},
{(const void*)w11312, "floridaview.js:255 pelicanposts"},
{(const void*)w11402, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w11403, "floridaplaces.js:156 function"},
{(const void*)f11418, "floridaplaces.js:167 f3"},
{(const void*)w11420, "floridaplaces.js:170 stonefort"},
{(const void*)w11547, "floridacity.js:8 function"},
{(const void*)w11556, "floridacity.js:25 r"},
{(const void*)w11627, "florida.js:98 species"},
{(const void*)w11628, "florida.js:99 function"},
{(const void*)w11747, "moontown.js:19 nameAt"},
{(const void*)w11852, "mooncity.js:16 b"},
{(const void*)w11868, "mooncity.js:91 lampPost"},
{(const void*)w11982, "moonsights.js:46 watchers"},
{(const void*)w12053, "dreamview.js:107 function"},
{(const void*)w12109, "dream.js:17 function"},
{(const void*)w12117, "japankit.js:10 pen6"},
{(const void*)w12262, "japantowns.js:14 brackets"},
{(const void*)w12270, "japansights.js:9 park3"},
{(const void*)w12519, "japancars.js:40 function"},
{(const void*)w12670, "rails.js:51 function"},
{(const void*)w12735, "sites.js:50 camper"},
{(const void*)w12772, "sites.js:103 reel"},
{(const void*)w12830, "sites.js:178 build"},
{(const void*)f12932, "close.js:28 add10"},
{(const void*)w12951, "moon.js:26 function"},
{(const void*)w13153, "moon.js:158 isle"},
{(const void*)f13190, "moon.js:210 v"},
{(const void*)w13286, "lineup.js:35 function"},
{(const void*)w13347, "wetland.js:6 function"},
{(const void*)f13498, "scene.js:147 pts3"},
{(const void*)w13647, "pen.js:13 function"},
{(const void*)w13784, "traffic.js:221 lid"},
{(const void*)w13792, "traffic.js:232 function"},
{(const void*)w13908, "traffic.js:426 nose"},
{(const void*)w13925, "traffic.js:464 back"},
{(const void*)w14001, "traffic.js:595 first"},
{(const void*)w14089, "eight.js:17 box5"},
{(const void*)w14143, "eight.js:629 bonnet"},
{(const void*)w14158, "young.js:7 curve2"},
{(const void*)w14387, "icons.js:381 rear"},
{(const void*)w14476, "cars2.js:60 bonnet"},
{(const void*)w14521, "groupc.js:6 flick2"},
{(const void*)w14676, "maker.js:4 from2"},
{(const void*)w14684, "maker.js:10 empty"},
{(const void*)w14862, "fall.js:8 function"},
{(const void*)w14895, "view.js:13 matrix"},
{(const void*)w14915, "view.js:51 function"},
{(const void*)f15052, "clocks.js:237 mixed"},
{(const void*)w15057, "clocks.js:246 function"},
{(const void*)w15078, "clocks.js:318 show"},
{(const void*)w15094, "room.js:25 function"},
{(const void*)w15115, "room.js:45 function"},
{(const void*)w15121, "room.js:52 sh3"},
{(const void*)w15123, "room.js:52 function"},
{(const void*)w15152, "street.js:23 door"},
{(const void*)w15417, "scene.js:488 towing"},
{(const void*)w15454, "scene.js:608 climbs"},
{(const void*)f15460, "scene.js:633 P14"},
{(const void*)w15473, "crash.js:9 hex10"},
{(const void*)f15501, "crash.js:95 sh3"},
{(const void*)w15597, "order.js:4 function"},
{(const void*)w15610, "profile.js:4 mine3"},
{(const void*)w15687, "ground.js:6 paved2"},
{(const void*)w15719, "crowd.js:104 stalled"},
{(const void*)w15728, "crowd.js:143 crashed"},
{(const void*)w15854, "surroundlife.js:55 function"},
{(const void*)w15971, "surroundlife.js:178 function"},
{(const void*)w15986, "surroundlife.js:197 wet4"},
{(const void*)w16171, "surround.js:165 function"},
{(const void*)w16187, "surround.js:186 year"},
{(const void*)w16193, "surround.js:190 function"},
{(const void*)w16337, "station.js:169 shape"},
{(const void*)w16480, "announcer.js:113 function"},
{(const void*)w16494, "stage.js:28 step"},
{(const void*)w16558, "venue.js:9 dim10"},
{(const void*)w16598, "venue.js:85 function"},
{(const void*)w16600, "venue.js:92 floor"},
{(const void*)w16755, "tour.js:96 way"},
{(const void*)w16824, "pad.js:26 constructor"},
{(const void*)w16838, "pad.js:41 function"},
{(const void*)w16909, "story.js:92 then"},
{(const void*)w16955, "story.js:178 log"},
{(const void*)w17035, "story.js:319 act"},
{(const void*)w17124, "story.js:487 function"},
{(const void*)w17308, "career.js:461 ok"},
{(const void*)w17312, "career.js:461 function"},
{(const void*)w17322, "career.js:464 text"},
{(const void*)w17345, "career.js:471 title"},
{(const void*)w17348, "career.js:472 function"},
{(const void*)w17373, "career.js:523 hear"},
{(const void*)w17379, "career.js:524 function"},
{(const void*)w17470, "career.js:610 finalPrice"},
{(const void*)w17471, "career.js:611 mixJob"},
{(const void*)w17576, "career.js:943 function"},
{(const void*)w17675, "careerrun.js:6 function"},
{(const void*)w17740, "shoprudy.js:1 planks"},
{(const void*)w17832, "shopmarta.js:39 function"},
{(const void*)w17946, "shopollie.js:84 function"},
{(const void*)w17948, "shopollie.js:85 stands3"},
{(const void*)w18039, "shopollie.js:183 function"},
{(const void*)w18045, "shopollie.js:184 at"},
{(const void*)w18070, "shophome.js:1 HIGH"},
{(const void*)w18363, "shopshed.js:102 wiper"},
{(const void*)w18365, "shopshed.js:107 offer"},
{(const void*)w18420, "shoppaint.js:22 function"},
{(const void*)w18586, "shoplife.js:70 seeded"},
{(const void*)w18616, "shopsound.js:18 takes"},
{(const void*)w18619, "shopsound.js:20 constructor"},
{(const void*)w18652, "shopsound.js:55 drop"},
{(const void*)w18693, "shop.js:54 view"},
{(const void*)w18847, "shopdeal.js:59 scene2"},
{(const void*)w18855, "shopdeal.js:83 function"},
{(const void*)w18931, "firstplaces.js:12 function"},
{(const void*)w19025, "firstevening.js:7 rng8"},
{(const void*)w19028, "firstevening.js:26 function"},
{(const void*)w19041, "firstevening.js:42 still"},
{(const void*)w19157, "tin.js:43 begin"},
{(const void*)w19239, "lastweek.js:77 function"},
{(const void*)w19305, "weekcard.js:91 function"},
{(const void*)w19329, "weekcard.js:104 function"},
{(const void*)w19530, "storyart.js:61 back"},
{(const void*)w19573, "storyart.js:90 tape"},
{(const void*)w19784, "storyart.js:188 function"},
{(const void*)w19878, "storyart.js:230 choose"},
{(const void*)w19893, "storyview.js:24 NAME2"},
{(const void*)w19937, "careerview.js:68 function"},
{(const void*)w20046, "careerview.js:194 function"},
{(const void*)w20100, "careerview.js:248 plain"},
{(const void*)w20120, "main.js:39 track2"},
{(const void*)w20133, "main.js:84 function"},
{(const void*)w20168, "main.js:208 nosNow"},
{(const void*)w20281, "main.js:309 driver"},
{(const void*)w20285, "main.js:314 rules"},
{(const void*)w20310, "main.js:328 padPart"},
{(const void*)w20317, "main.js:336 padPage"},
{(const void*)w20328, "main.js:345 footwork"},
{(const void*)w20414, "main.js:426 race"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
