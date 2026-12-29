#include "game.hpp"
// function 7675
Value w49(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_6801 = c.fn->held_()[0]; const Value j_6800 = c.fn->held_()[1]; const double k_6803 = num(c.fn->held_()[2]);  Value e_6804 = c[0]; 
return ({ const Value t445[] = {Value((({ double t446 = double(i32(num(seed2_6801)) | i32(0.0)); (t446 + (97.0 * num(e_6804))); }) + 33.0)), j_6800, Value(k_6803)}; call(G.hash_29, undefined, t445, uint32_t(3)); });
}
// metroAt 7734
Value f54(Value a2_6824, Value b_6825, Value k_6826, Value time_6827) { Globals& G = *now_; 
double T4_6828 = 118.0; double u_6829 = Jmod((Jmod(num(add(time_6827, Value((num(k_6826) * 53.0)))), T4_6828) + T4_6828), T4_6828); double dir_6830 = (truthy(k_6826) ? (-1.0) : 1.0); double full_6831 = ({ Value t468 = get(G.METRO_238, NM(154), SITE(400)); (num(t468) * num(get(G.METRO_238, NM(155), SITE(401)))); }); double p_6832 = ({ double t471 = (num(({ const Value t469[] = {Value(u_6829), Value(0.0), Value(40.0)}; call(G.ease_28, undefined, t469, uint32_t(3)); })) * 0.5); (t471 + (num(({ const Value t470[] = {Value(u_6829), Value(62.0), Value(104.0)}; call(G.ease_28, undefined, t470, uint32_t(3)); })) * 0.5)); }); double way2_6833 = (p_6832 * ((num(b_6825) - num(a2_6824)) + full_6831));
return ((u_6829 > 106.0) ? null : made(SHAPE(12), {Value(dir_6830), Value(((dir_6830 > 0.0) ? (num(add(add(a2_6824, Value(20.0)), Value(way2_6833))) - full_6831) : ((num(b_6825) - 20.0) - way2_6833))), (truthy(k_6826) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// lit 8989
Value f133(Value ctx_7513, Value L2_7514) { Globals& G = *now_; 
if ((!truthy(G.P_287) || (!equal(get(ctx_7513, NM(286), SITE(1025)), Value(true)) && !instanceOf(ctx_7513, global(NM(287), SITE(1026)))))) {
return undefined;
}
if (truthy(G.c_289)) {
(void)f135();
}
(void)(G.c_289 = ctx_7513);
(void)(G.kx_297 = (G.ky_298 = Value(1.0)));
(void)({ const double t1555 = 0.0; set(G.stack_299, NM(7), Value(t1555), SITE(1027)); t1555; });
(void)(G.x0_290 = (G.y0_291 = Value(1000000000.0)));
(void)(G.x1_292 = (G.y1_293 = Value((-1000000000.0))));
(void)(G.off_295 = num((G.n_296 = Value(0.0))));
Value q2_7515 = ({ const Value t1558 = ({ const Value t1556 = get(L2_7514, NM(241), SITE(1028)); ({ const Value t1557[] = {Value(function(w134, "", 1, {}, 2))}; invoke(t1556, NM(41), SITE(1029), t1557, uint32_t(1)); }); }); ({ const Value t1559[] = {TX(25)}; invoke(t1558, NM(42), SITE(1030), t1559, uint32_t(1)); }); }); double l_7516 = ({ const double t1561 = ({ Value t1560 = get(L2_7514, NM(0), SITE(1031)); Jhypot(num(t1560), num(get(L2_7514, NM(33), SITE(1032)))); }); truthy(t1561) ? t1561 : 1.0; });
(void)(G.S3_294 = made(SHAPE(21), {Value((num(get(L2_7514, NM(0), SITE(1033))) / l_7516)), Value((num(get(L2_7514, NM(33), SITE(1034))) / l_7516)), get(L2_7514, NM(271), SITE(1035)), Value((less(get(L2_7514, NM(189), SITE(1036)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(75), q2_7515, TX(25), ({ const Value t1562 = get(L2_7514, NM(75), SITE(1037)); ({ const Value t1563[] = {Value(3.0)}; invoke(t1562, NM(157), SITE(1038), t1563, uint32_t(1)); }); }), TX(76)}), glue({TX(75), q2_7515, TX(25), ({ const Value t1564 = Value((num(get(L2_7514, NM(75), SITE(1039))) * 0.25)); ({ const Value t1565[] = {Value(3.0)}; invoke(t1564, NM(157), SITE(1040), t1565, uint32_t(1)); }); }), TX(76)}), TX(100), glue({TX(101), ({ const Value t1566 = get(L2_7514, NM(289), SITE(1041)); ({ const Value t1567[] = {Value(3.0)}; invoke(t1566, NM(157), SITE(1042), t1567, uint32_t(1)); }); }), TX(76)})}));
if (equal(get(ctx_7513, NM(286), SITE(1043)), Value(true))) {
{
(void)({ const Value t1568 = global(NM(290), SITE(1044)); ({ const Value t1569[] = {ctx_7513, get(G.S3_294, NM(0), SITE(1045)), get(G.S3_294, NM(33), SITE(1046)), get(G.S3_294, NM(271), SITE(1047)), get(G.S3_294, NM(288), SITE(1048)), get(G.S3_294, NM(282), SITE(1049)), get(G.S3_294, NM(283), SITE(1050)), get(G.S3_294, NM(284), SITE(1051)), get(G.S3_294, NM(285), SITE(1052))}; invoke(t1568, NM(81), SITE(1053), t1569, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1570(G.NAMES_288); t1570.next();) { Value k_7518 = t1570.now();
(void)({ const Value t1571 = element(G.OWN2_319, k_7518); put(ctx_7513, k_7518, t1571); t1571; });
}
return undefined;
}
// gallery 12869
Value f218(Value K_8288, Value g_8289, Value after_8290) { Globals& G = *now_; 
const Value t3180 = K_8288; needObject(t3180); Value c2_8291 = get(t3180, NM(110), SITE(2075)); Value css11_8292 = get(t3180, NM(198), SITE(2076)); Value mixc14_8293 = get(t3180, NM(199), SITE(2077)); Value L2_8294 = get(t3180, NM(154), SITE(2078)); Value world_8295 = get(t3180, NM(101), SITE(2079)); Value PX_8296 = get(t3180, NM(268), SITE(2080)); Value PY_8297 = get(t3180, NM(269), SITE(2081)); Value f3_8298 = get(t3180, NM(166), SITE(2082)); Value dz_8299 = get(t3180, NM(257), SITE(2083)); double a2_8300 = ({ Value t3181 = get(g_8289, NM(64), SITE(2084)); Jmax(num(t3181), num(get(K_8288, NM(99), SITE(2085)))); }); double b_8301 = ({ Value t3182 = get(g_8289, NM(65), SITE(2086)); Jmin(num(t3182), num(get(K_8288, NM(100), SITE(2087)))); }); Value XS_8302 = ((b_8301 > a2_8300) ? ({ const Value t3183 = K_8288; ({ const Value t3184[] = {Value(a2_8300), Value(b_8301), Value(4.0)}; invoke(t3183, NM(345), SITE(2088), t3184, uint32_t(3)); }); }) : Value(array())); double n3_8303 = (num(lengthOf(XS_8302, SITE(2089))) - 1.0); Value con_8305 = ({ const Value t3185 = L2_8294; ({ const Value t3186[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3185, NM(237), SITE(2090), t3186, uint32_t(1)); }); });
if (truthy(({ const bool t3187 = (b_8301 <= a2_8300); !t3187 ? Value(t3187) : after_8290; }))) {
return undefined;
}

if (!truthy(after_8290)) {
{
double z_8320 = 80.0; double m4_8321 = (num(f3_8298) / num(add(Value(z_8320), dz_8299))); double A3_8322 = (num(get(g_8289, NM(64), SITE(2091))) - 110.0); Value B12_8323 = add(get(g_8289, NM(65), SITE(2092)), Value(110.0)); Value sd_8324 = get(world_8295, NM(86), SITE(2093)); double xa_8326 = Jmax(A3_8322, (({ Value t3189 = get(K_8288, NM(64), SITE(2094)); (num(t3189) - (({ Value t3188 = get(K_8288, NM(64), SITE(2095)); (num(t3188) - num(get(K_8288, NM(99), SITE(2096)))); }) * 1.7)); }) - 30.0)); double xb_8327 = Jmin(num(B12_8323), num(add(({ Value t3191 = get(K_8288, NM(64), SITE(2097)); add(t3191, Value((({ Value t3190 = get(K_8288, NM(100), SITE(2098)); (num(t3190) - num(get(K_8288, NM(64), SITE(2099)))); }) * 1.7))); }), Value(30.0)))); double nn_8328 = Jmax(4.0, std::ceil(((xb_8327 - xa_8326) / 5.0)));
if ((xb_8327 <= xa_8326)) {
return undefined;
}
(void)({ const Value t3192 = c2_8291; invoke(t3192, NM(141), SITE(2100), nullptr, uint32_t(0)); });
{ double i_8332 = 0.0;
for (; (i_8332 <= nn_8328); (i_8332 = (i_8332 + 1.0))) {
{
double X_8333 = (xa_8326 + (((xb_8327 - xa_8326) * i_8332) / nn_8328));
(void)({ const Value t3194 = c2_8291; ({ const Value t3195[] = {({ const Value t3196[] = {Value(X_8333), Value(z_8320)}; call(PX_8296, undefined, t3196, uint32_t(2)); }), ({ const Value t3197[] = {({ Value t3198 = f219(Value(X_8333), world_8295); add(t3198, Value(f221(X_8333, A3_8322, g_8289, B12_8323, sd_8324))); }), Value(z_8320)}; call(PY_8297, undefined, t3197, uint32_t(2)); })}; invoke(t3194, NM(147), SITE(2101), t3195, uint32_t(2)); }); });
}
} }
for (Walk t3199(listed({Value(xb_8327), Value(xa_8326)})); t3199.next();) { Value X_8334 = t3199.now();
(void)({ const Value t3200 = c2_8291; ({ const Value t3201[] = {({ const Value t3202[] = {X_8334, Value(z_8320)}; call(PX_8296, undefined, t3202, uint32_t(2)); }), ({ const Value t3203[] = {Value((num(f219(X_8334, world_8295)) - 4.4)), Value(z_8320)}; call(PY_8297, undefined, t3203, uint32_t(2)); })}; invoke(t3200, NM(147), SITE(2102), t3201, uint32_t(2)); }); });
}
(void)({ const Value t3204 = c2_8291; invoke(t3204, NM(146), SITE(2103), nullptr, uint32_t(0)); });
(void)({ const Value t3206 = ({ const Value t3205[] = {get(K_8288, NM(342), SITE(2104))}; call(css11_8292, undefined, t3205, uint32_t(1)); }); set(c2_8291, NM(49), t3206, SITE(2105)); t3206; });
(void)({ const Value t3207 = c2_8291; invoke(t3207, NM(143), SITE(2106), nullptr, uint32_t(0)); });
(void)({ const Value t3210 = ({ const Value t3208[] = {({ const Value t3209[] = {get(K_8288, NM(204), SITE(2107)), get(K_8288, NM(342), SITE(2108)), Value(0.35)}; call(mixc14_8293, undefined, t3209, uint32_t(3)); }), Value(0.8)}; call(css11_8292, undefined, t3208, uint32_t(2)); }); set(c2_8291, NM(140), t3210, SITE(2109)); t3210; });
(void)({ const double t3211 = 0.9; set(c2_8291, NM(144), Value(t3211), SITE(2110)); t3211; });
(void)({ const Value t3212 = c2_8291; invoke(t3212, NM(145), SITE(2111), nullptr, uint32_t(0)); });
Value S37_8329 = made(SHAPE(30), {listed({construct(global(NM(348), SITE(2112)), nullptr, uint32_t(0)), (less(get(K_8288, NM(307), SITE(2113)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(348), SITE(2114)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G15_8330 = 6.5;
{ double i_8335 = std::floor((xa_8326 / G15_8330));
for (; ((i_8335 * G15_8330) < xb_8327); (i_8335 = (i_8335 + 1.0))) {
{
double X_8336 = (({ double t3215 = i_8335; (t3215 + (0.7 * num(({ const Value t3214[] = {sd_8324, Value(852.0), Value(i_8335)}; call(G.hash_29, undefined, t3214, uint32_t(3)); })))); }) * G15_8330); double up6_8337 = f221(X_8336, A3_8322, g_8289, B12_8323, sd_8324); Value q2_8338 = ({ const Value t3216[] = {sd_8324, Value(853.0), Value(i_8335)}; call(G.hash_29, undefined, t3216, uint32_t(3)); });
if (((up6_8337 < 5.0) || less(q2_8338, Value(0.62), 1))) {
continue;
}
Value k_8339 = (less(q2_8338, Value(0.42), 0) ? TX(92) : TX(97)); Value l_8340 = ({ Value t3218 = ({ Value t3217 = get(K_8288, NM(247), SITE(2115)); element(t3217, (equal(k_8339, TX(92)) ? TX(137) : k_8339)); }); element(t3218, double(i32(i_8335) & i32(3.0))); }); double T4_8341 = ((equal(k_8339, TX(92)) ? (5.0 + (5.0 * num(({ const Value t3219[] = {sd_8324, Value(854.0), Value(i_8335)}; call(G.hash_29, undefined, t3219, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3220[] = {sd_8324, Value(854.0), Value(i_8335)}; call(G.hash_29, undefined, t3220, uint32_t(3)); }))))) * m4_8321); double u_8342 = (0.45 + (0.55 * num(({ const Value t3221[] = {sd_8324, Value(855.0), Value(i_8335)}; call(G.hash_29, undefined, t3221, uint32_t(3)); }))));
(void)({ const Value t3222 = K_8288; ({ const Value t3223[] = {element(element(S37_8329, k_8339), 0.0), l_8340, ({ const Value t3224[] = {Value(X_8336), Value(z_8320)}; call(PX_8296, undefined, t3224, uint32_t(2)); }), add(({ const Value t3225[] = {add(f219(Value(X_8336), world_8295), Value((up6_8337 * u_8342))), Value(z_8320)}; call(PY_8297, undefined, t3225, uint32_t(2)); }), Value(2.0)), Value(T4_8341)}; invoke(t3222, NM(250), SITE(2116), t3223, uint32_t(5)); }); });
}
} }
for (Keys t3226(S37_8329); t3226.next();) { Value k_8343 = t3226.now();
{
(void)({ const Value t3231 = ({ const Value t3227[] = {({ const Value t3228[] = {({ const Value t3229 = L2_8294; ({ const Value t3230[] = {element(element(S37_8329, k_8343), 1.0)}; invoke(t3229, NM(237), SITE(2117), t3230, uint32_t(1)); }); }), get(L2_8294, NM(63), SITE(2118)), Value((0.5 * (1.0 - num(get(L2_8294, NM(231), SITE(2119))))))}; call(mixc14_8293, undefined, t3228, uint32_t(3)); })}; call(css11_8292, undefined, t3227, uint32_t(1)); }); set(c2_8291, NM(49), t3231, SITE(2120)); t3231; });
(void)({ const Value t3232 = c2_8291; ({ const Value t3233[] = {element(element(S37_8329, k_8343), 0.0)}; invoke(t3232, NM(143), SITE(2121), t3233, uint32_t(1)); }); });
(void)({ const double t3234 = 0.7; set(c2_8291, NM(144), Value(t3234), SITE(2122)); t3234; });
(void)({ const Value t3236 = ({ const Value t3235[] = {get(K_8288, NM(204), SITE(2123)), Value(0.3)}; call(css11_8292, undefined, t3235, uint32_t(2)); }); set(c2_8291, NM(140), t3236, SITE(2124)); t3236; });
(void)({ const Value t3237 = c2_8291; ({ const Value t3238[] = {element(element(S37_8329, k_8343), 0.0)}; invoke(t3237, NM(145), SITE(2125), t3238, uint32_t(1)); }); });
}
}
if ((b_8301 <= a2_8300)) {
return undefined;
}
(void)f220(37.0, 0.0, 37.0, 5.4, ({ const Value t3239[] = {con_8305, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc14_8293, undefined, t3239, uint32_t(3)); }), undefined, c2_8291, n3_8303, XS_8302, PX_8296, PY_8297, css11_8292, K_8288, world_8295);
(void)f220(37.0, 5.4, 27.6, 5.3, ({ const Value t3240[] = {con_8305, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc14_8293, undefined, t3240, uint32_t(3)); }), Value(false), c2_8291, n3_8303, XS_8302, PX_8296, PY_8297, css11_8292, K_8288, world_8295);
if (less(get(L2_8294, NM(189), SITE(2126)), Value(0.01), 1)) {
{
(void)({ const Value t3242 = ({ const Value t3241[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L2_8294, NM(189), SITE(2127)))))}; call(css11_8292, undefined, t3241, uint32_t(2)); }); set(c2_8291, NM(49), t3242, SITE(2128)); t3242; });
{ double X_8344 = (std::ceil((a2_8300 / 12.0)) * 12.0);
for (; (X_8344 < b_8301); (void)(X_8344 = (X_8344 + 12.0))) {
(void)({ const Value t3244 = c2_8291; ({ const Value t3245[] = {({ const Value t3246[] = {Value(X_8344), Value(34.0)}; call(PX_8296, undefined, t3246, uint32_t(2)); }), ({ const Value t3247[] = {add(f219(Value(X_8344), world_8295), Value(5.1)), Value(34.0)}; call(PY_8297, undefined, t3247, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3244, NM(243), SITE(2129), t3245, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f220(27.4, 5.3, 27.4, 6.3, con_8305, undefined, c2_8291, n3_8303, XS_8302, PX_8296, PY_8297, css11_8292, K_8288, world_8295);
(void)f220(27.4, 6.3, 40.0, 8.2, (less(get(K_8288, NM(307), SITE(2133)), Value(0.2), 1) ? ({ const Value t3248[] = {get(L2_8294, NM(63), SITE(2130)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L2_8294, NM(231), SITE(2131))))))}; call(mixc14_8293, undefined, t3248, uint32_t(3)); }) : ({ const Value t3249 = L2_8294; ({ const Value t3250[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t3249, NM(237), SITE(2132), t3250, uint32_t(1)); }); })), undefined, c2_8291, n3_8303, XS_8302, PX_8296, PY_8297, css11_8292, K_8288, world_8295);
double m3_8307 = (num(f3_8298) / num(add(Value(27.4), dz_8299))); double blur3_8308 = ((num(get(K_8288, NM(349), SITE(2134))) * m3_8307) * 0.5);
(void)({ const Value t3254 = ({ const Value t3251[] = {({ const Value t3252[] = {con_8305, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc14_8293, undefined, t3252, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3253[] = {Value((blur3_8308 / 20.0))}; call(G.clamp_25, undefined, t3253, uint32_t(1)); })))))}; call(css11_8292, undefined, t3251, uint32_t(2)); }); set(c2_8291, NM(49), t3254, SITE(2135)); t3254; });
(void)({ const Value t3255 = get(K_8288, NM(205), SITE(2136)); set(c2_8291, NM(140), t3255, SITE(2137)); t3255; });
(void)({ const double t3256 = 0.8; set(c2_8291, NM(144), Value(t3256), SITE(2138)); t3256; });
{ double X_8345 = (std::ceil((a2_8300 / 7.0)) * 7.0);
for (; (X_8345 <= b_8301); (void)(X_8345 = (X_8345 + 7.0))) {
{
Value x_8346 = ({ const Value t3258[] = {Value(X_8345), Value(27.4)}; call(PX_8296, undefined, t3258, uint32_t(2)); }); Value y_8347 = ({ const Value t3259[] = {f219(Value(X_8345), world_8295), Value(27.4)}; call(PY_8297, undefined, t3259, uint32_t(2)); }); double w_8348 = ((0.42 * m3_8307) + blur3_8308);
(void)({ const Value t3260 = c2_8291; invoke(t3260, NM(141), SITE(2139), nullptr, uint32_t(0)); });
(void)({ const Value t3261 = c2_8291; ({ const Value t3262[] = {Value((num(x_8346) - (w_8348 / 2.0))), Value((num(y_8347) - (5.3 * m3_8307))), Value(w_8348), Value((5.3 * m3_8307))}; invoke(t3261, NM(235), SITE(2140), t3262, uint32_t(4)); }); });
(void)({ const Value t3263 = c2_8291; invoke(t3263, NM(143), SITE(2141), nullptr, uint32_t(0)); });
if ((blur3_8308 < 5.0)) {
(void)({ const Value t3264 = c2_8291; invoke(t3264, NM(145), SITE(2142), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w218(const Call& c) { (void)c;  return Value(f218(c[0], c[1], c[2])); }
// run9 16957
double f271(Value h4_8801, Value V3_8797, Value R3_8727) { 
return Jmax(900.0, ({ double t4483 = (1.5 * std::fabs((num(h4_8801) - num(V3_8797)))); (t4483 / ((num(get(R3_8727, NM(260), SITE(2839))) / 100.0) * 0.7)); }));
}
// level_ 16973
double f275(Value a2_8809, Value b_8810, Box* REG_8661) { 
return (truthy(({ const Value t4494 = f325(a2_8809, TX(181), REG_8661); truthy(t4494) ? t4494 : f325(b_8810, TX(181), REG_8661); })) ? 0.0 : 0.012);
}
// function 17148
Value w294(const Call& c) { (void)c;   Box* top2_8739 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8924 = c[0]; 
return Value(({ Value t4627 = get(q2_8924, NM(0), SITE(2902)); less(t4627, top2_8739->v, 0); }));
}
// function 17178
Value w301(const Call& c) { (void)c;   const Value what_8947 = c.fn->held_()[0]; const Value x2_8948 = c.fn->held_()[1];  Value q2_8949 = c[0]; 
return Value((equal(element(q2_8949, 0.0), what_8947) && (std::fabs((num(element(q2_8949, 1.0)) - num(x2_8948))) < 8000.0)));
}
// owner 16939
Value f363(Value j_9130, Value key7_9131, Box* owners_8685, Box* seed2_8658, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662) { 
return ({ Value t4854 = add(j_9130, key7_9131); f326(owners_8685->v, t4854, Value(function(w364, "", 0, {j_9130, key7_9131, Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0)}, 2)), 900.0); });
}
// function 17834
Value w426(const Call& c) { Globals& G = *now_; (void)c;   const double id_9449 = num(c.fn->held_()[0]); const Value c2_9442 = c.fn->held_()[1]; const Value T4_9446 = c.fn->held_()[2]; const Value look7_9448 = c.fn->held_()[3];  Value p_9456 = c[0]; Value i_9457 = c[1]; 
if (less(({ const Value t5395[] = {Value(id_9449), Value(56.0), i_9457}; call(G.hash_29, undefined, t5395, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ Value t5396 = element(p_9456, 0.0); Value t5397 = element(p_9456, 1.0); Value t5398 = add(Value((id_9449 * 7.0)), i_9457); f423(c2_9442, T4_9446, t5396, t5397, t5398, look7_9448, Value(object())); });
}
return undefined;
}
// function 18056
Value w440(const Call& c) { (void)c;   const Value Ha_9544 = c.fn->held_()[0]; const double g3_9547 = num(c.fn->held_()[1]); const Value Xa_9543 = c.fn->held_()[2];  Value X_9548 = c[0]; 
return add(Ha_9544, Value((g3_9547 * (num(X_9548) - num(Xa_9543)))));
}
// shine 18143
Value f441(Value c2_9549, Value x_9550, Value y_9551, double r_9552, Value rgb8_9553) { 
Value g_9554 = ({ const Value t5549 = c2_9549; ({ const Value t5550[] = {x_9550, y_9551, Value(0.0), x_9550, y_9551, Value(r_9552)}; invoke(t5549, NM(244), SITE(3585), t5550, uint32_t(6)); }); });
for (Walk t5551(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5551.next();) { const Value t5552 = listOf(t5551.now()); Value q2_9555 = element(t5552, 0.0); Value a2_9556 = element(t5552, 1.0);
(void)({ const Value t5553 = g_9554; ({ const Value t5554[] = {q2_9555, glue({TX(75), rgb8_9553, TX(25), a2_9556, TX(76)})}; invoke(t5553, NM(234), SITE(3586), t5554, uint32_t(2)); }); });
}
(void)({ const Value t5555 = g_9554; set(c2_9549, NM(49), t5555, SITE(3587)); t5555; });
(void)({ const Value t5556 = c2_9549; ({ const Value t5557[] = {Value((num(x_9550) - r_9552)), Value((num(y_9551) - r_9552)), Value((2.0 * r_9552)), Value((2.0 * r_9552))}; invoke(t5556, NM(243), SITE(3588), t5557, uint32_t(4)); }); });
return undefined;
}
// function 22535
Value w500(const Call& c) { (void)c;   const Value c2_10045 = c.fn->held_()[0];  Value q2_10134 = c[0]; Value i_10135 = c[1]; 
return ({ const Value t7023 = c2_10045; const Value t7024 = element(t7023, (truthy(i_10135) ? TX(89) : TX(90))); ({ const Value t7025[] = {element(q2_10134, 0.0), element(q2_10134, 1.0)}; call(t7024, t7023, t7025, uint32_t(2)); }); });
}
// rod 23039
Value w565(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7524 = listed({listed({Value((num(x_10205) - 0.3)), Value((num(y_10206) - 0.3))}), listed({add(x_10205, Value(0.5)), add(y_10206, Value(1.2))})}); f516(t7524, 0.018, ({ const Value t7523[] = {TX(381)}; call(tint4_10197, undefined, t7523, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// torch 23062
Value w571(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value c2_10194 = c.fn->held_()[3]; const Value area5_10200 = c.fn->held_()[4]; const Value line8_10198 = c.fn->held_()[5]; const Value w_10195 = c.fn->held_()[6];   
(void)({ Value t7549 = listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(0.13)), add(y_10206, Value(0.01))})}); f516(t7549, 0.045, ({ const Value t7548[] = {TX(389)}; call(tint4_10197, undefined, t7548, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ const Value t7550 = c2_10194; invoke(t7550, NM(54), SITE(5049), nullptr, uint32_t(0)); });
(void)({ const double t7551 = 0.13; set(c2_10194, NM(163), Value(t7551), SITE(5050)); t7551; });
(void)({ const Value t7552[] = {listed({listed({add(x_10205, Value(0.14)), add(y_10206, Value(0.03))}), listed({add(x_10205, Value(1.6)), add(y_10206, Value(0.3))}), listed({add(x_10205, Value(1.6)), Value((num(y_10206) - 0.5))}), listed({add(x_10205, Value(0.14)), Value((num(y_10206) - 0.02))})}), ({ const Value t7553[] = {TX(390)}; call(tint4_10197, undefined, t7553, uint32_t(1)); }), Value(false)}; call(area5_10200, undefined, t7552, uint32_t(3)); });
(void)({ const Value t7554 = c2_10194; invoke(t7554, NM(61), SITE(5051), nullptr, uint32_t(0)); });
return undefined;
}
// function 27288
Value w752(const Call& c) { (void)c;   const Value x_11523 = c.fn->held_()[0]; const Value w_11525 = c.fn->held_()[1]; const Value m3_11527 = c.fn->held_()[2]; const Value y_11524 = c.fn->held_()[3]; const Value h4_11526 = c.fn->held_()[4];  Value __11528 = c[0]; Value e_11529 = c[1]; 
return listed({listed({add(x_11523, Value(((num(add(e_11529, Value(1.0))) * num(w_11525)) / num(m3_11527)))), y_11524}), listed({add(x_11523, Value(((num(add(e_11529, Value(1.0))) * num(w_11525)) / num(m3_11527)))), add(y_11524, h4_11526)})});
}
// function 28183
Value w814(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11837 = c.fn->held_()[0]; const Value P14_11838 = c.fn->held_()[1]; const Value warm14_11843 = c.fn->held_()[2]; const Value i_11826 = c.fn->held_()[3];  Value K2_11865 = c[0]; Value B12_11866 = c[1]; 
return ({ const Value t12839 = ({ const Value t12838 = get(look7_11837, NM(423), SITE(8257)); truthy(t12838) ? t12838 : G.house_5555; }); ({ const Value t12840[] = {K2_11865, B12_11866, look7_11837, P14_11838, warm14_11843, i_11826, G.WC_944}; call(t12839, undefined, t12840, uint32_t(7)); }); });
}
// function 28884
Value w889(const Call& c) { (void)c;     Value a2_12132 = c[0]; 
return ({ const Value t13958 = a2_12132; ({ const Value t13959[] = {TX(949), Value(2.0)}; invoke(t13958, NM(902), SITE(8856), t13959, uint32_t(2)); }); });
}
// function 29315
Value w962(const Call& c) { (void)c;     Value a2_12277 = c[0]; 
return ({ const Value t14860 = a2_12277; ({ const Value t14861[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t14860, NM(904), SITE(9481), t14861, uint32_t(2)); }); });
}
// function 29531
static Sleeper g1004(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12360 = c[0]; 
Value s2_12361 = ({ const Value t15348 = S37_12360; ({ const Value t15349[] = {TX(35), TX(32)}; invoke(t15348, NM(899), SITE(9821), t15349, uint32_t(2)); }); }); Value a2_12362 = ({ const Value t15350 = S37_12360; ({ const Value t15351[] = {TX(876), s2_12361}; invoke(t15350, NM(900), SITE(9822), t15351, uint32_t(2)); }); });
(void)({ const Value t15352 = TX(858); set(a2_12362, NM(10), t15352, SITE(9823)); t15352; });
(void)({ const Value t15354 = ({ const Value t15353 = TX(770); set(a2_12362, NM(95), t15353, SITE(9824)); t15353; }); set(a2_12362, NM(438), t15354, SITE(9825)); t15354; });
(void)({ const Value t15357 = ({ const Value t15355 = S37_12360; ({ const Value t15356[] = {TX(419), TX(703), TX(1035)}; invoke(t15355, NM(899), SITE(9826), t15356, uint32_t(3)); }); }); set(a2_12362, NM(131), t15357, SITE(9827)); t15357; });
(void)(co_await Each{({ const Value t15358 = a2_12362; ({ const Value t15359[] = {get(S37_12360, NM(0), SITE(9828)), get(S37_12360, NM(88), SITE(9829)), made(SHAPE(196), {Value(1.0), Value(true)})}; invoke(t15358, NM(898), SITE(9830), t15359, uint32_t(3)); }); })});
if (truthy(({ const Value t15360 = S37_12360; ({ const Value t15361[] = {Value(0.5)}; invoke(t15360, NM(584), SITE(9831), t15361, uint32_t(1)); }); }))) {
{
Value b_12363 = ({ const Value t15362 = S37_12360; ({ const Value t15363[] = {TX(876), (equal(s2_12361, TX(35)) ? TX(32) : TX(35))}; invoke(t15362, NM(900), SITE(9832), t15363, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15364 = b_12363; ({ const Value t15365[] = {({ Value t15366 = get(S37_12360, NM(0), SITE(9833)); add(t15366, Value((num(get(a2_12362, NM(96), SITE(9834))) * 1.1))); }), get(S37_12360, NM(88), SITE(9835))}; invoke(t15364, NM(898), SITE(9836), t15365, uint32_t(2)); }); })});
(void)({ const double t15367 = (-num(get(a2_12362, NM(96), SITE(9837)))); set(b_12363, NM(96), Value(t15367), SITE(9838)); t15367; });
(void)(co_await Each{({ const Value t15368 = S37_12360; ({ const Value t15369[] = {({ const Value t15370 = a2_12362; ({ const Value t15371[] = {TX(770), Value(6.0)}; invoke(t15370, NM(902), SITE(9839), t15371, uint32_t(2)); }); }), ({ const Value t15372 = b_12363; ({ const Value t15373[] = {TX(48), Value(6.0)}; invoke(t15372, NM(902), SITE(9840), t15373, uint32_t(2)); }); })}; invoke(t15368, NM(240), SITE(9841), t15369, uint32_t(2)); }); })});
(void)({ const Value t15374 = S37_12360; ({ const Value t15375[] = {TX(1024), Value((-20.0)), b_12363}; invoke(t15374, NM(882), SITE(9842), t15375, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15376 = b_12363; ({ const Value t15377[] = {TX(721), Value(2.0)}; invoke(t15376, NM(902), SITE(9843), t15377, uint32_t(2)); }); })});
(void)({ const Value t15378 = S37_12360; ({ const Value t15379[] = {({ const Value t15380 = b_12363; invoke(t15380, NM(904), SITE(9844), nullptr, uint32_t(0)); })}; invoke(t15378, NM(291), SITE(9845), t15379, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t15381 = a2_12362; ({ const Value t15382[] = {Value((equal(s2_12361, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(180), {Value(true), Value(1.0)})}; invoke(t15381, NM(904), SITE(9846), t15382, uint32_t(2)); }); })});
co_return undefined;
}
Value w1004(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1004(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31339
Value w1224(const Call& c) { (void)c;   const Value S37_12858 = c.fn->held_()[0];  Value a2_12867 = c[0]; Value k_12868 = c[1]; 
return ({ const Value t19130 = a2_12867; ({ const Value t19131[] = {({ const Value t19132 = S37_12858; ({ const Value t19133[] = {TX(672), TX(459), TX(752), TX(915)}; invoke(t19132, NM(899), SITE(12350), t19133, uint32_t(4)); }); }), ({ const Value t19134 = S37_12858; ({ const Value t19135[] = {Value(3.0), Value(6.0)}; invoke(t19134, NM(97), SITE(12351), t19135, uint32_t(2)); }); }), made(SHAPE(98), {(truthy(k_12868) ? ({ 0.0; undefined; }) : ({ const Value t19136 = S37_12858; ({ const Value t19137[] = {({ 0.0; undefined; }), TX(1201)}; invoke(t19136, NM(899), SITE(12352), t19137, uint32_t(2)); }); }))})}; invoke(t19130, NM(902), SITE(12353), t19131, uint32_t(3)); }); });
}
// function 33822
static Sleeper g1384(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13371 = c[0]; 
const Value t22337 = listOf(({ const Value t22336[] = {S37_13371, listed({TX(934), TX(711)}), Value(2.0)}; call(G.group4_997, undefined, t22336, uint32_t(3)); })); Value a2_13372 = element(t22337, 0.0); Value b_13373 = element(t22337, 1.0);
(void)(co_await Each{({ const Value t22338 = S37_13371; ({ const Value t22339[] = {({ const Value t22340 = a2_13372; ({ const Value t22341[] = {Value((num(get(S37_13371, NM(0), SITE(14426))) - 2.4)), get(S37_13371, NM(88), SITE(14427))}; invoke(t22340, NM(898), SITE(14428), t22341, uint32_t(2)); }); }), ({ const Value t22342 = b_13373; ({ const Value t22343[] = {add(get(S37_13371, NM(0), SITE(14429)), Value(2.4)), get(S37_13371, NM(88), SITE(14430))}; invoke(t22342, NM(898), SITE(14431), t22343, uint32_t(2)); }); })}; invoke(t22338, NM(240), SITE(14432), t22339, uint32_t(2)); }); })});
(void)({ const double t22344 = 1.0; set(a2_13372, NM(96), Value(t22344), SITE(14433)); t22344; });
(void)({ const double t22345 = (-1.0); set(b_13373, NM(96), Value(t22345), SITE(14434)); t22345; });
Value p_13374 = ({ const Value t22346 = S37_13371; ({ const Value t22347[] = {TX(1319), add(get(a2_13372, NM(0), SITE(14435)), Value(0.3)), get(S37_13371, NM(88), SITE(14436)), made(SHAPE(241), {Value(0.9)})}; invoke(t22346, NM(907), SITE(14437), t22347, uint32_t(4)); }); });
Value from3_13375 = a2_13372; Value to_13376 = b_13373;
{ double i_13377 = 0.0;
for (; ({ double t22351 = i_13377; less(Value(t22351), ({ const Value t22349 = S37_13371; ({ const Value t22350[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t22349, NM(899), SITE(14438), t22350, uint32_t(3)); }); }), 0); }); (i_13377 = (i_13377 + 1.0))) {
{
(void)({ const Value t22352 = get(from3_13375, NM(96), SITE(14439)); set(p_13374, NM(96), t22352, SITE(14440)); t22352; });
(void)(co_await Each{({ const Value t22353 = from3_13375; ({ const Value t22354[] = {TX(925), Value(0.5)}; invoke(t22353, NM(902), SITE(14441), t22354, uint32_t(2)); }); })});
Value x02_13378 = ({ Value t22355 = get(from3_13375, NM(0), SITE(14442)); add(t22355, Value((0.3 * num(get(from3_13375, NM(96), SITE(14443)))))); }); double x12_13379 = ({ Value t22356 = get(to_13376, NM(0), SITE(14444)); (num(t22356) - (0.3 * num(get(from3_13375, NM(96), SITE(14445))))); }); double T4_13380 = 5.0;
double t_13381 = 0.0;
while ((t_13381 < 1.0)) {
{
(void)(t_13381 = Jmin(1.0, ({ double t22357 = t_13381; (t22357 + (num((co_await Rest{undefined})) / T4_13380)); })));
(void)({ const Value t22359 = add(x02_13378, Value(({ double t22358 = (x12_13379 - num(x02_13378)); (t22358 * t_13381); }))); set(p_13374, NM(0), t22359, SITE(14446)); t22359; });
(void)({ const double t22362 = ({ double t22361 = (0.9 + ({ double t22360 = (2.6 * t_13381); (t22360 * (1.0 - t_13381)); })); (t22361 + (0.12 * std::sin((t_13381 * 9.0)))); }); set(p_13374, NM(616), Value(t22362), SITE(14447)); t22362; });
}
}
(void)(co_await Each{({ const Value t22363 = to_13376; ({ const Value t22364[] = {TX(1022), Value(0.6)}; invoke(t22363, NM(902), SITE(14448), t22364, uint32_t(2)); }); })});
(void)({ const Value t22365 = listed({to_13376, from3_13375}); const Value t22366 = listOf(t22365); from3_13375 = element(t22366, 0.0); to_13376 = element(t22366, 1.0); t22365; });
}
} }
(void)({ const Value t22367 = S37_13371; ({ const Value t22368[] = {TX(948), Value((-18.0)), a2_13372}; invoke(t22367, NM(882), SITE(14449), t22368, uint32_t(3)); }); });
(void)({ const bool t22369 = true; set(p_13374, NM(908), Value(t22369), SITE(14450)); t22369; });
(void)(co_await Each{({ const Value t22370 = S37_13371; ({ const Value t22371[] = {({ const Value t22372 = a2_13372; ({ const Value t22373[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t22372, NM(904), SITE(14451), t22373, uint32_t(2)); }); }), ({ const Value t22374 = b_13373; ({ const Value t22375[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t22374, NM(904), SITE(14452), t22375, uint32_t(2)); }); })}; invoke(t22370, NM(240), SITE(14453), t22371, uint32_t(2)); }); })});
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33950
Value w1410(const Call& c) { (void)c;   const Value S37_13432 = c.fn->held_()[0];  Value a2_13434 = c[0]; Value i_13435 = c[1]; 
return ({ const Value t22665 = a2_13434; ({ const Value t22666[] = {Value(({ double t22667 = (num(get(S37_13432, NM(0), SITE(14637))) - 2.0); (t22667 + (num(i_13435) * 1.3)); })), get(S37_13432, NM(88), SITE(14638))}; invoke(t22665, NM(898), SITE(14639), t22666, uint32_t(2)); }); });
}
// function 43026
Value w1641(const Call& c) { (void)c;   const Value ctx_14749 = c.fn->held_()[0]; const Value rgb8_14787 = c.fn->held_()[1]; const Value base9_14777 = c.fn->held_()[2]; const double fin2_14764 = num(c.fn->held_()[3]); const double u_14775 = num(c.fn->held_()[4]);  Value q2_15106 = c[0]; 
return f1609(q2_15106, 1.0, ctx_14749, rgb8_14787, base9_14777, fin2_14764, u_14775);
}
// hourAt 46089
Value f1701(Value tz_16100, Value when_16101) { if (missing(when_16101)) when_16101 = construct(global(NM(491), SITE(18654)), nullptr, uint32_t(0)); 
{ try {
Value p_16102 = ({ const Value t28529 = global(NM(2), SITE(18655)); ({ const Value t28530[] = {({ const Value t28534 = ({ const Value t28532 = ({ const Value t28531[] = {TX(1597), made(SHAPE(323), {tz_16100, TX(1598), TX(1598), TX(1599)})}; construct(get(global(NM(1245), SITE(18656)), NM(1246), SITE(18657)), t28531, uint32_t(2)); }); ({ const Value t28533[] = {when_16101}; invoke(t28532, NM(1247), SITE(18658), t28533, uint32_t(1)); }); }); ({ const Value t28535[] = {Value(function(w1702, "", 1, {}, 2))}; invoke(t28534, NM(41), SITE(18659), t28535, uint32_t(1)); }); })}; invoke(t28529, NM(1065), SITE(18660), t28530, uint32_t(1)); }); });
return Value(({ double t28536 = num(get(p_16102, NM(82), SITE(18661))); (t28536 + (num(get(p_16102, NM(1243), SITE(18662))) / 60.0)); }));
}
 catch (Thrown& t28528) { (void)t28528; 
return ({ Value t28539 = ({ const Value t28537 = when_16101; invoke(t28537, NM(1248), SITE(18663), nullptr, uint32_t(0)); }); add(t28539, Value((num(({ const Value t28538 = when_16101; invoke(t28538, NM(1249), SITE(18664), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// wall4 50222
bool f1864(Value q2_17042) { 
return (less(get(q2_17042, NM(485), SITE(19672)), Value(0.55), 1) && less(get(q2_17042, NM(1289), SITE(19673)), Value(3.4), 2));
}
Value w1864(const Call& c) { (void)c;  return Value(f1864(c[0])); }
// function 50850
Value w1905(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_17236 = c.fn->held_()[0];  Value r_17461 = c[0]; 
return Value(({ Value t31120 = ({ const Value t31115 = L2_17236; ({ const Value t31116[] = {r_17461, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t31115, NM(81), SITE(19984), t31116, uint32_t(4)); }); }); (num(t31120) * (1.0 - ({ double t31119 = (0.75 * num(({ const Value t31117[] = {get(L2_17236, NM(82), SITE(19985)), Value((0.5 + (num(r_17461) * 0.3))), Value((0.6 + (num(r_17461) * 0.3)))}; call(G.ease_28, undefined, t31117, uint32_t(3)); }))); (t31119 * (1.0 - num(({ const Value t31118[] = {get(L2_17236, NM(82), SITE(19986)), Value(4.9), Value(5.0)}; call(G.ease_28, undefined, t31118, uint32_t(3)); })))); }))); }));
}
// function 53217
Value w1981(const Call& c) { (void)c;     Value a2_18444 = c[0]; Value q2_18445 = c[1]; 
return Value(Jmax(num(a2_18444), num(lengthOf(get(q2_18445, NM(185), SITE(21925)), SITE(21926)))));
}
// inner2 53395
Value f1994(Value l_18551, Value name_18552, Value paint4_18553, Value leaf4_18554, Value z_18555, double crisp_18556, Box* c2_17714, Box* L2_17771, Box* airy2_17809, Box* WX_17772, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
double s0_18558 = f1995(0.0, l_18551);
{ double i_18571 = 5.0;
for (; ({ double t34334 = i_18571; less(Value(t34334), lengthOf(l_18551, SITE(22109)), 0); }); (void)(i_18571 = (i_18571 + 5.0))) {
if (!(f1995(i_18571, l_18551) == s0_18558)) {
{
Value parts3_18572 = construct(global(NM(375), SITE(22110)), nullptr, uint32_t(0));
{ double e_18573 = 0.0;
for (; ({ double t34336 = e_18573; less(Value(t34336), lengthOf(l_18551, SITE(22111)), 0); }); (void)(e_18573 = (e_18573 + 5.0))) {
{
double k3_18574 = f1995(e_18573, l_18551);
if ((k3_18574 > 0.0)) {
(void)({ const Value t34344 = ({ const Value t34343 = ({ const Value t34337 = parts3_18572; ({ const Value t34338[] = {Value(k3_18574)}; invoke(t34337, NM(159), SITE(22112), t34338, uint32_t(1)); }); }); truthy(t34343) ? t34343 : ({ const Value t34341 = ({ const Value t34339 = parts3_18572; ({ const Value t34340[] = {Value(k3_18574), Value(array())}; invoke(t34339, NM(162), SITE(22113), t34340, uint32_t(2)); }); }); ({ const Value t34342[] = {Value(k3_18574)}; invoke(t34341, NM(159), SITE(22114), t34342, uint32_t(1)); }); }); }); ({ const Value t34345[] = {element(l_18551, e_18573), element(l_18551, (e_18573 + 1.0)), element(l_18551, (e_18573 + 2.0)), element(l_18551, (e_18573 + 3.0)), element(l_18551, (e_18573 + 4.0))}; invoke(t34344, NM(5), SITE(22115), t34345, uint32_t(5)); }); });
}
}
} }
for (Walk t34346(({ const Value t34347 = parts3_18572; invoke(t34347, NM(1277), SITE(22116), nullptr, uint32_t(0)); })); t34346.next();) { Value p_18575 = t34346.now();
(void)f1994(p_18575, name_18552, paint4_18553, leaf4_18554, z_18555, crisp_18556, c2_17714, L2_17771, airy2_17809, WX_17772, st4_17717, here3_17742);
}
return undefined;
}
}
} }
Value P15_18559 = ({ const Value t34348 = global(NM(2), SITE(22117)); ({ const Value t34349[] = {c2_17714->v}; invoke(t34348, NM(1406), SITE(22118), t34349, uint32_t(1)); }); }); Value move__18560 = ({ const Value t34350 = get(P15_18559, NM(148), SITE(22119)); truthy(t34350) ? t34350 : get(c2_17714->v, NM(148), SITE(22120)); }); Value line_2_18561 = ({ const Value t34351 = get(P15_18559, NM(147), SITE(22121)); truthy(t34351) ? t34351 : get(c2_17714->v, NM(147), SITE(22122)); });
double day17_18562 = (0.28 + (0.72 * num(get(L2_17771->v, NM(231), SITE(22123))))); double k2_18563 = (less(get(L2_17771->v, NM(91), SITE(22124)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_18564 = ({ const Value t34352[] = {Value((0.45 + (0.55 * ({ Value t34354 = get(L2_17771->v, NM(230), SITE(22125)); Jmax(num(t34354), ({ const double t34353 = (0.7 * num(get(L2_17771->v, NM(254), SITE(22126)))); truthy(t34353) ? t34353 : 0.0; })); }))))}; call(G.clamp_25, undefined, t34352, uint32_t(1)); }); Value big4_18566 = ({ const Value t34355 = l_18551; ({ const Value t34356[] = {Value(function(w1997, "", 3, {l_18551}, 2)), Value(0.0)}; invoke(t34355, NM(478), SITE(22127), t34356, uint32_t(2)); }); }); double A4_18567 = ({ double t34357 = ((crisp_18556 * num(f1996(big4_18566))) * day17_18562); (t34357 * (1.0 - f2172(z_18555, st4_17717, here3_17742))); });
if ((A4_18567 < 0.03)) {
return undefined;
}

if (((crisp_18556 * num(f1996(big4_18566))) <= 0.85)) {
(void)({ Value t34358 = Value(function(w2000, "", 1, {}, 2)); f1998(t34358, paint4_18553, (crisp_18556 * num(f1996(big4_18566))), 22.0, c2_17714, l_18551, name_18552, WX_17772, line_2_18561, move__18560); });
} else {
{
(void)({ Value t34361 = c2_17714->v; ({ const Value t34360 = ({ const Value t34359[] = {paint4_18553, Value((crisp_18556 * num(f1996(big4_18566))))}; call(G.css_1467, undefined, t34359, uint32_t(2)); }); set(t34361, NM(49), t34360, SITE(22128)); t34360; }); });
{ Box* i_18595 = box(Value(0.0));
for (bool t34362 = false;; t34362 = true) { if (t34362) { i_18595 = box(i_18595->v); (void)(i_18595->v = add(i_18595->v, Value(5.0)));
 } if (!({ Value t34363 = i_18595->v; less(t34363, lengthOf(l_18551, SITE(22129)), 0); })) break;
{
Value T5_18596 = element(l_18551, add(i_18595->v, Value(3.0))); Value X_18597 = element(l_18551, add(i_18595->v, Value(1.0))); Value Y2_18598 = element(l_18551, add(i_18595->v, Value(2.0))); Value w2_18599 = ({ const Value t34364[] = {name_18552, element(l_18551, i_18595->v)}; call(G.workOf_272, undefined, t34364, uint32_t(2)); });
if ((!truthy(w2_18599) || !truthy(lengthOf(get(w2_18599, NM(192), SITE(22130)), SITE(22131))))) {
continue;
}
if (truthy(WX_17772->v)) {
(void)(G.BEND_1581 = ({ const Value t34365 = WX_17772->v; ({ const Value t34366[] = {X_18597, element(l_18551, add(i_18595->v, Value(4.0))), name_18552}; invoke(t34365, NM(417), SITE(22132), t34366, uint32_t(3)); }); }));
}
const Value t34370 = listOf(({ const Value t34368 = w2_18599; Value t34367 = get(t34368, NM(212), SITE(22133)); if (!truthy(t34367)) { t34367 = ({ const Value t34369 = Value(function(w2001, "", 0, {l_18551, Value(reinterpret_cast<uint64_t>(i_18595), 0)}, 2)); call(t34369, undefined, nullptr, uint32_t(0)); }); set(t34368, NM(212), t34367, SITE(22134)); } t34367; })); Value a2_18600 = element(t34370, 0.0); Value b_18601 = element(t34370, 1.0); Value d_18602 = element(t34370, 2.0); Value e_18603 = element(t34370, 3.0);
(void)({ const Value t34371 = c2_17714->v; invoke(t34371, NM(141), SITE(22135), nullptr, uint32_t(0)); });
for (Walk t34372(get(w2_18599, NM(192), SITE(22136))); t34372.next();) { Value q2_18611 = t34372.now();
{ double o_18612 = 0.0;
for (; ({ double t34374 = o_18612; less(Value(t34374), lengthOf(q2_18611, SITE(22137)), 0); }); (o_18612 = (o_18612 + 1.0))) {
{
Value y_18613 = element(element(q2_18611, o_18612), 1.0); Value x_18614 = add(X_18597, Value((num(({ Value t34375 = element(element(q2_18611, o_18612), 0.0); add(t34375, Value(((num(G.BEND_1581) * num(y_18613)) * num(y_18613)))); })) * num(T5_18596))));
if (truthy(o_18612)) { (void)({ const Value t34376 = c2_17714->v; ({ const Value t34377[] = {x_18614, Value((num(Y2_18598) - (num(y_18613) * num(T5_18596))))}; invoke(t34376, NM(147), SITE(22138), t34377, uint32_t(2)); }); });
 } else { (void)({ const Value t34378 = c2_17714->v; ({ const Value t34379[] = {x_18614, Value((num(Y2_18598) - (num(y_18613) * num(T5_18596))))}; invoke(t34378, NM(148), SITE(22139), t34379, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t34380[] = {add(X_18597, Value((num(a2_18600) * num(T5_18596)))), Value((num(Y2_18598) - (num(e_18603) * num(T5_18596)))), add(X_18597, Value((num(b_18601) * num(T5_18596)))), Value((num(Y2_18598) - (num(d_18602) * num(T5_18596)))), Value(function(w2002, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.partOf_320, undefined, t34380, uint32_t(5)); });
}
} }
}
}
(void)({ Value t34382 = Value(function(w2003, "", 1, {}, 2)); f1998(t34382, ({ const Value t34381[] = {paint4_18553, G.BLACK7_1546, Value(0.36)}; call(G.mixc_1468, undefined, t34381, uint32_t(3)); }), (0.6 * A4_18567), MISSING, c2_17714, l_18551, name_18552, WX_17772, line_2_18561, move__18560); });
Value light4_18569 = ({ const Value t34383[] = {paint4_18553, ({ const Value t34384[] = {({ const Value t34385 = L2_17771->v; ({ const Value t34386[] = {leaf4_18554}; invoke(t34385, NM(190), SITE(22140), t34386, uint32_t(1)); }); }), get(L2_17771->v, NM(215), SITE(22141)), Value(0.22)}; call(G.mixc_1468, undefined, t34384, uint32_t(3)); }), Value(0.62)}; call(G.mixc_1468, undefined, t34383, uint32_t(3)); });
(void)({ Value t34387 = Value(function(w2004, "", 1, {Value(k2_18563)}, 2)); f1998(t34387, light4_18569, ((0.72 * A4_18567) * num(sun_18564)), MISSING, c2_17714, l_18551, name_18552, WX_17772, line_2_18561, move__18560); });
(void)({ Value t34388 = Value(function(w2005, "", 1, {Value(k2_18563)}, 2)); f1998(t34388, light4_18569, ((0.8 * A4_18567) * num(sun_18564)), 44.0, c2_17714, l_18551, name_18552, WX_17772, line_2_18561, move__18560); });
(void)({ Value t34390 = Value(function(w2006, "", 1, {}, 2)); f1998(t34390, ({ const Value t34389[] = {paint4_18553, G.BLACK7_1546, Value(0.72)}; call(G.mixc_1468, undefined, t34389, uint32_t(3)); }), (0.6 * A4_18567), 34.0, c2_17714, l_18551, name_18552, WX_17772, line_2_18561, move__18560); });
return undefined;
}
// field4 54111
Value f2040(Value X2_18909, Value z_18882, Value world_17716, Box* land_17732) { 
return (less(z_18882, Value(52.0), 0) ? ({ const Value t35583 = world_17716; ({ const Value t35584[] = {X2_18909}; invoke(t35583, NM(344), SITE(22818), t35584, uint32_t(1)); }); }) : ({ const Value t35585 = land_17732->v; ({ const Value t35586[] = {X2_18909, z_18882}; invoke(t35585, NM(6), SITE(22819), t35586, uint32_t(2)); }); }));
}
Value w2040(const Call& c) { (void)c; const Value z_18882 = c.fn->held_()[0]; const Value world_17716 = c.fn->held_()[1]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2040(c[0], z_18882, world_17716, land_17732)); }
// function 54643
Value w2067(const Call& c) { (void)c;   const double X_19127 = num(c.fn->held_()[0]);  Value b_19129 = c[0]; 
return Value(((X_19127 > (num(get(b_19129, NM(64), SITE(23087))) - 2.0)) && less(Value(X_19127), add(get(b_19129, NM(65), SITE(23088)), Value(2.0)), 0)));
}
// function 61173
Value w2435(const Call& c) { (void)c;     Value q2_21362 = c[0]; 
return Value(equal(get(q2_21362, NM(9), SITE(25990)), TX(40)));
}
// function 65747
Value w2478(const Call& c) { (void)c;   const double a2_21646 = num(c.fn->held_()[0]); const double w_21647 = num(c.fn->held_()[1]); const double h4_21648 = num(c.fn->held_()[2]);  Value u_21665 = c[0]; 
return listed({Value((a2_21646 + (w_21647 * num(u_21665)))), Value(((h4_21648 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_21665) * M_PI) * 3.0))))))});
}
// mat5 69408
Value f2612(Value q2_22619, Value K_22602, Value z_22609) { 
return ({ const Value t43365 = K_22602; ({ const Value t43366[] = {({ const Value t43367 = K_22602; ({ const Value t43368[] = {({ const Value t43369 = K_22602; ({ const Value t43370[] = {z_22609, ({ const Value t43371 = get(K_22602, NM(154), SITE(27687)); ({ const Value t43372[] = {q2_22619}; invoke(t43371, NM(237), SITE(27688), t43372, uint32_t(1)); }); })}; invoke(t43369, NM(256), SITE(27689), t43370, uint32_t(2)); }); }), get(get(K_22602, NM(154), SITE(27690)), NM(63), SITE(27691)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_22602, NM(154), SITE(27692)), NM(231), SITE(27693)))))))}; invoke(t43367, NM(199), SITE(27694), t43368, uint32_t(3)); }); })}; invoke(t43365, NM(198), SITE(27695), t43366, uint32_t(1)); }); });
}
Value w2612(const Call& c) { (void)c; const Value K_22602 = c.fn->held_()[0]; const Value z_22609 = c.fn->held_()[1]; return Value(f2612(c[0], K_22602, z_22609)); }
// function 70087
Value w2654(const Call& c) { (void)c;   const Value tall_22918 = c.fn->held_()[0];  Value q2_22940 = c[0]; 
return Value(({ Value t44062 = element(q2_22940, 2.0); less(t44062, Value((num(element(tall_22918, 0.0)) * 0.5)), 1); }));
}
// rider6 80924
Value f2897(Value K_25233, Value X_25234, Value z_25235, Value seed2_25236, double dir_25237, double w_25238, Value T4_25239, bool crouch_25240) { Globals& G = *now_; 
const Value t48946 = listOf(({ const Value t48945[] = {K_25233, X_25234, z_25235}; call(G.foot4_2120, undefined, t48945, uint32_t(3)); })); Value x_25241 = element(t48946, 0.0); Value y_25242 = element(t48946, 1.0); Value m3_25243 = element(t48946, 2.0); Value P14_25244 = ({ const Value t48947[] = {K_25233, x_25241, Value((num(y_25242) - (crouch_25240 ? ((0.06 * std::sin((w_25238 * 2.0))) * num(m3_25243)) : 0.0))), m3_25243, ({ const Value t48948 = get(T4_25239, NM(204), SITE(30771)); truthy(t48948) ? t48948 : get(T4_25239, NM(205), SITE(30772)); }), Value(dir_25237)}; call(G.pen5_2078, undefined, t48947, uint32_t(6)); }); Value f3_25245 = ({ const Value t48949 = get(T4_25239, NM(206), SITE(30773)); truthy(t48949) ? t48949 : get(T4_25239, NM(143), SITE(30774)); }); Value q2_25246 = ({ Value t48950 = G.LOUD_2413; element(t48950, Jmod(double(i32(num(seed2_25236)) & i32(1023.0)), 8.0)); });
(void)({ const Value t48951 = K_25233; ({ const Value t48952[] = {TX(967), X_25234, z_25235, made(SHAPE(449), {Value(dir_25237), Value(w_25238), Value(0.0), ({ Value t48953 = listed({TX(2072), TX(969), TX(2073), TX(2074)}); element(t48953, Jmod(double(i32(num(seed2_25236)) & i32(1023.0)), 4.0)); }), TX(2075), add(Value((num(get(K_25233, NM(105), SITE(30775))) * 2.0)), seed2_25236)})}; invoke(t48951, NM(926), SITE(30776), t48952, uint32_t(4)); }); });
(void)({ const Value t48954 = P14_25244; ({ const Value t48955[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t48956[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_25245, undefined, t48956, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_25243))))}; invoke(t48954, NM(213), SITE(30777), t48955, uint32_t(3)); }); });
(void)({ const Value t48957 = P14_25244; ({ const Value t48958[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t48959[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_25245, undefined, t48959, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_25243))))}; invoke(t48957, NM(213), SITE(30778), t48958, uint32_t(3)); }); });
(void)({ const Value t48960 = P14_25244; ({ const Value t48961[] = {(crouch_25240 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t48962[] = {q2_25246}; call(f3_25245, undefined, t48962, uint32_t(1)); })}; invoke(t48960, NM(211), SITE(30779), t48961, uint32_t(2)); }); });
const Value t48963 = listOf((crouch_25240 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_25247 = element(t48963, 0.0); Value b_25248 = element(t48963, 1.0);
(void)({ const Value t48964 = P14_25244; ({ const Value t48965[] = {a2_25247, b_25248, Value(0.13), ({ const Value t48966[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_25245, undefined, t48966, uint32_t(1)); })}; invoke(t48964, NM(215), SITE(30780), t48965, uint32_t(4)); }); });
(void)({ const Value t48967 = P14_25244; ({ const Value t48968[] = {listed({listed({Value((num(a2_25247) - 0.16)), add(b_25248, Value(0.02))}), listed({Value((num(a2_25247) - 0.1)), add(b_25248, Value(0.18))}), listed({add(a2_25247, Value(0.1)), add(b_25248, Value(0.18))}), listed({add(a2_25247, Value(0.15)), add(b_25248, Value(0.04))}), listed({add(a2_25247, Value(0.28)), add(b_25248, Value(0.02))})}), ({ const Value t48969[] = {({ Value t48970 = G.LOUD_2413; element(t48970, Jmod((double(i32(num(seed2_25236)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_25245, undefined, t48969, uint32_t(1)); })}; invoke(t48967, NM(211), SITE(30781), t48968, uint32_t(2)); }); });
(void)({ const Value t48971 = P14_25244; ({ const Value t48972[] = {listed({listed({listed({Value((num(a2_25247) - 0.3)), Value((num(b_25248) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t48973[] = {q2_25246}; call(f3_25245, undefined, t48973, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_25243))))}; invoke(t48971, NM(213), SITE(30782), t48972, uint32_t(3)); }); });
return undefined;
}
// function 85854
Value w2989(const Call& c) { (void)c;     Value v_25984 = c[0]; 
return Value((num(v_25984) * 0.55));
}
// thing2 85958
Value f2997(Value k_26025, Value X_26026, Value z_26027, Value w_26028, Value h4_26029, Value sd_26030, Value draw4_26031, Value seen2_26006, Value K_25996, Value Q_25997) { Globals& G = *now_; 
if (f2994(X_26026, z_26027, w_26028, K_25996, Q_25997)) {
(void)({ const Value t50848[] = {K_25996, glue({k_26025, TX(477), w_26028, TX(477), h4_26029, TX(477), sd_26030}), Value((num(w_26028) * 1.5)), Value((-0.3)), Value(((num(h4_26029) * 1.25) + 1.0)), ({ const Value t50849 = K_25996; ({ const Value t50850[] = {X_26026, z_26027}; invoke(t50849, NM(268), SITE(32071), t50850, uint32_t(2)); }); }), ({ const Value t50851 = K_25996; ({ const Value t50852[] = {add(({ const Value t50853 = Q_25997; ({ const Value t50854[] = {X_26026}; invoke(t50853, NM(342), SITE(32072), t50854, uint32_t(1)); }); }), Value(0.3)), z_26027}; invoke(t50851, NM(269), SITE(32073), t50852, uint32_t(2)); }); }), Value(({ Value t50855 = get(K_25996, NM(166), SITE(32074)); (num(t50855) / num(add(z_26027, get(K_25996, NM(257), SITE(32075))))); })), Value(function(w2998, "", 1, {draw4_26031, w_26028, h4_26029, sd_26030}, 2))}; call(G.lay_5860, undefined, t50848, uint32_t(9)); });
}
return undefined;
}
Value w2997(const Call& c) { (void)c; const Value seen2_26006 = c.fn->held_()[0]; const Value K_25996 = c.fn->held_()[1]; const Value Q_25997 = c.fn->held_()[2]; return Value(f2997(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_26006, K_25996, Q_25997)); }
// function 86045
Value w3006(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25998 = c.fn->held_()[0]; const Value seen2_26006 = c.fn->held_()[1]; const Value at14_26010 = c.fn->held_()[2]; const Value K_25996 = c.fn->held_()[3]; const Value Q_25997 = c.fn->held_()[4]; const Value U2_26011 = c.fn->held_()[5]; const Value thing2_26008 = c.fn->held_()[6]; const Value busy3_26003 = c.fn->held_()[7]; const Value time_26001 = c.fn->held_()[8]; const Value c2_25999 = c.fn->held_()[9]; const Value row7_26009 = c.fn->held_()[10];  Value i_26082 = c[0]; Value r_26083 = c[1]; 
double X_26084 = (num(({ Value t50966 = add(i_26082, Value(0.5)); add(t50966, Value((0.5 * (num(({ const Value t50965[] = {Value(1.0)}; call(r_26083, undefined, t50965, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_26085 = ({ const Value t50967[] = {Value(0.0)}; call(r_26083, undefined, t50967, uint32_t(1)); }); double z_26086 = (52.0 + (3.0 * num(({ const Value t50968[] = {Value(2.0)}; call(r_26083, undefined, t50968, uint32_t(1)); })))); double sd_26087 = std::floor((num(({ const Value t50969[] = {Value(3.0)}; call(r_26083, undefined, t50969, uint32_t(1)); })) * 12.0));
if (truthy(get(st4_25998, NM(419), SITE(32127)))) {
{
double g_26088 = Jmod((Jmod(num(i_26082), 24.0) + 24.0), 24.0); double C4_26089 = (num(add(i_26082, Value(0.5))) * 9.0);
if (truthy(({ const Value t50971 = ({ const Value t50970 = get(st4_25998, NM(356), SITE(32128)); !truthy(t50970) ? t50970 : Value((g_26088 > 9.0)); }); !truthy(t50971) ? t50971 : Value((g_26088 < 13.0)); }))) {
{
if (((g_26088 == 11.0) && f2994(Value(C4_26089), Value(54.0), Value(16.0), K_25996, Q_25997))) {
(void)f3003(Value(54.0), Value(function(w3007, "", 0, {K_25996, Q_25997, U2_26011, st4_25998, Value(C4_26089), r_26083, i_26082}, 2)), row7_26009);
}
return undefined;
}
}
if (truthy(double(i32(num(i_26082)) & i32(1.0)))) {
{
Value own8_26090 = ({ const Value t50972[] = {st4_25998, get(Q_25997, NM(86), SITE(32129)), i_26082}; call(G.landmark_2569, undefined, t50972, uint32_t(3)); });
if (truthy(({ const Value t50974 = ({ const Value t50973 = own8_26090; truthy(t50973) ? t50973 : Value(less(q2_26085, get(st4_25998, NM(14), SITE(32130)), 0)); }); !truthy(t50974) ? t50974 : Value(f2994(Value(C4_26089), Value(z_26086), Value(6.0), K_25996, Q_25997)); }))) {
{
Value it_26091 = ({ const Value t50977 = own8_26090; truthy(t50977) ? t50977 : ({ const Value t50975[] = {st4_25998, ({ const Value t50976[] = {Value(4.0)}; call(r_26083, undefined, t50976, uint32_t(1)); })}; call(G.pickItem_2570, undefined, t50975, uint32_t(2)); }); });
(void)f3003(Value(z_26086), Value(function(w3008, "", 0, {K_25996, Q_25997, U2_26011, it_26091, Value(C4_26089), Value(z_26086), r_26083, i_26082}, 2)), row7_26009);
return undefined;
}
}
}
}
}
}
if (!f2994(Value(X_26084), Value(z_26086), undefined, K_25996, Q_25997)) {
return undefined;
}
if (less(q2_26085, get(st4_25998, NM(871), SITE(32131)), 0)) {
(void)f3003(Value(z_26086), Value(function(w3009, "", 0, {st4_25998, thing2_26008, Value(X_26084), Value(z_26086), Value(sd_26087), seen2_26006, K_25996, Q_25997}, 2)), row7_26009);
} else {
if ((less(q2_26085, add(get(st4_25998, NM(871), SITE(32132)), Value(0.1)), 0) && !equal(get(Q_25997, NM(9), SITE(32133)), TX(1766)))) {
(void)f3003(Value(z_26086), Value(function(w3010, "", 0, {thing2_26008, Value(X_26084), Value(z_26086), Value(sd_26087), seen2_26006, K_25996, Q_25997}, 2)), row7_26009);
} else {
if (truthy(({ const bool t50978 = less(q2_26085, add(get(st4_25998, NM(871), SITE(32134)), Value(0.18)), 0); !t50978 ? Value(t50978) : get(st4_25998, NM(1498), SITE(32135)); }))) {
(void)f3003(Value(z_26086), Value(function(w3011, "", 0, {Value(X_26084), K_25996, Q_25997, Value(z_26086), r_26083, busy3_26003}, 2)), row7_26009);
} else {
if (truthy(({ const bool t50979 = less(q2_26085, add(get(st4_25998, NM(871), SITE(32136)), Value(0.24)), 0); !t50979 ? Value(t50979) : get(st4_25998, NM(1498), SITE(32137)); }))) {
(void)f3003(Value(z_26086), Value(function(w3012, "", 0, {thing2_26008, Value(X_26084), Value(z_26086), Value(sd_26087), seen2_26006, K_25996, Q_25997}, 2)), row7_26009);
} else {
if (truthy(({ const bool t50980 = less(q2_26085, add(get(st4_25998, NM(871), SITE(32138)), Value(0.27)), 0); !t50980 ? Value(t50980) : get(st4_25998, NM(869), SITE(32139)); }))) {
(void)f3003(Value(z_26086), Value(function(w3013, "", 0, {thing2_26008, Value(X_26084), Value(z_26086), busy3_26003, time_26001, r_26083, K_25996, seen2_26006, Q_25997}, 2)), row7_26009);
} else {
if (truthy(({ const bool t50981 = less(q2_26085, add(get(st4_25998, NM(871), SITE(32140)), Value(0.3)), 0); !t50981 ? Value(t50981) : get(st4_25998, NM(869), SITE(32141)); }))) {
(void)f3003(Value(z_26086), Value(function(w3014, "", 0, {thing2_26008, Value(X_26084), Value(z_26086), K_25996, c2_25999, time_26001, Q_25997, seen2_26006}, 2)), row7_26009);
}
}
}
}
}
}
if ((less(({ const Value t50982[] = {Value(20.0)}; call(r_26083, undefined, t50982, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q_25997, NM(9), SITE(32142)), TX(1766)))) {
(void)f3003(Value(43.0), Value(function(w3015, "", 0, {seen2_26006, Value(X_26084), thing2_26008, r_26083, busy3_26003, K_25996, i_26082, Q_25997}, 2)), row7_26009);
}
return undefined;
}
// overDome 87046
Value f3118(Value K_26762, Value n3_26763, Value z_26764, Value z2_26765) { Globals& G = *now_; 
Value list4_26766 = ({ const Value t52711[] = {get(K_26762, NM(101), SITE(33140)), Value((num(get(K_26762, NM(64), SITE(33141))) - 3200.0)), add(get(K_26762, NM(64), SITE(33142)), Value(3200.0))}; call(G.domesNear_2512, undefined, t52711, uint32_t(3)); });
if (!truthy(lengthOf(list4_26766, SITE(33143)))) {
return undefined;
}
const Value t52712 = K_26762; needObject(t52712); Value L2_26767 = get(t52712, NM(154), SITE(33144)); Value P14_26768 = Value(function(w3119, "P14", 1, {K_26762, L2_26767}, 2));
for (Walk t52713(list4_26766); t52713.next();) { Value d_26770 = t52713.now();
{
Value Q_26771 = ({ const Value t52714[] = {get(K_26762, NM(101), SITE(33145)), d_26770}; call(G.domePlace_2584, undefined, t52714, uint32_t(2)); }); const Value t52717 = listOf(({ const Value t52715[] = {K_26762, Value(Jmin(num(z_26764), num(({ Value t52716 = get(d_26770, NM(1601), SITE(33146)); add(t52716, get(d_26770, NM(69), SITE(33147))); })))), Value(0.0)}; call(G.span3_2576, undefined, t52715, uint32_t(3)); })); Value x02_26772 = element(t52717, 0.0); Value x12_26773 = element(t52717, 1.0);
if ((({ Value t52719 = ({ Value t52718 = get(d_26770, NM(1039), SITE(33148)); add(t52718, get(d_26770, NM(69), SITE(33149))); }); less(t52719, Value((num(x02_26772) - 200.0)), 0); }) || ({ double t52721 = ({ Value t52720 = get(d_26770, NM(1039), SITE(33150)); (num(t52720) - num(get(d_26770, NM(69), SITE(33151)))); }); less(Value(t52721), add(x12_26773, Value(200.0)), 1); }))) {
continue;
}
Value far6_26774 = ({ Value t52722 = get(d_26770, NM(1601), SITE(33152)); add(t52722, get(d_26770, NM(69), SITE(33153))); });
if ((less(z_26764, far6_26774, 1) && less(z2_26765, far6_26774, 2))) {
(void)f3108(K_26762, Q_26771, TX(652));
}
(void)f3117(K_26762, Q_26771, far6_26774, z_26764, z2_26765, P14_26768);
}
}
return undefined;
}
// function 87082
Value w3126(const Call& c) { (void)c;   const double X_26795 = num(c.fn->held_()[0]);  Value q2_26804 = c[0]; 
return Value(((equal(get(q2_26804, NM(9), SITE(33224)), TX(17)) && (std::fabs((X_26795 - num(get(q2_26804, NM(64), SITE(33225))))) < 200.0)) || (equal(get(q2_26804, NM(9), SITE(33226)), TX(18)) && (std::fabs((X_26795 - num(get(q2_26804, NM(64), SITE(33227))))) < 120.0))));
}
// PX 87127
Value w3135(const Call& c) { (void)c;     Value X_26832 = c[0]; 
return X_26832;
}
// fit3 87909
Value f3178(Value t_27219, double h5_27220, Value q__27221, Value P14_27205, Value K_27194) { Globals& G = *now_; 
return ({ const Value t53596 = P14_27205; ({ const Value t53597[] = {t_27219, Value((-1.65)), Value(3.7), Value(Jmin(h5_27220, (4.5 / (num(lengthOf(t_27219, SITE(33733))) * 0.44)))), ({ const Value t53598[] = {K_27194, q__27221, Value(0.95)}; call(G.lit3_2652, undefined, t53598, uint32_t(3)); })}; invoke(t53596, NM(60), SITE(33734), t53597, uint32_t(5)); }); });
}
// r 91926
Value f3380(double n3_28748, Value s2_28739) { Globals& G = *now_; 
return ({ const Value t56994[] = {s2_28739, Value(n3_28748), Value(37.0)}; call(G.hash_29, undefined, t56994, uint32_t(3)); });
}
// temple 92608
Value f3448(Value K_29185, Value P14_29186, double x_29187, double w_29188, Value o_29189) { Globals& G = *now_; if (missing(o_29189)) o_29189 = Value(object()); 
Value f3_29190 = ({ const Value t58081[] = {K_29185}; call(G.near6_2075, undefined, t58081, uint32_t(1)); }); Value h4_29191 = ({ const Value t58082 = get(o_29189, NM(167), SITE(36262)); truthy(t58082) ? t58082 : Value((w_29188 * 0.3)); }); Value s2_29192 = ({ const Value t58083 = get(o_29189, NM(64), SITE(36263)); truthy(t58083) ? t58083 : Value(3.0); }); Value red_29193 = get(o_29189, NM(1079), SITE(36264)); Value R3_29194 = ({ const Value t58084 = get(o_29189, NM(217), SITE(36265)); truthy(t58084) ? t58084 : Value((w_29188 * 0.36)); }); Value tile_29195 = ({ const Value t58085[] = {({ const Value t58088 = get(o_29189, NM(1631), SITE(36266)); truthy(t58088) ? t58088 : ({ Value t58087 = G.TILE5_2894; element(t58087, ({ const Value t58086[] = {s2_29192, Value(3.0)}; call(G.mod2_2855, undefined, t58086, uint32_t(2)); })); }); })}; call(f3_29190, undefined, t58085, uint32_t(1)); });
(void)({ const Value t58089 = P14_29186; ({ const Value t58090[] = {Value(((x_29187 - (w_29188 / 2.0)) - 1.8)), Value(0.0), Value((w_29188 + 3.6)), Value(1.0), ({ const Value t58091[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_29190, undefined, t58091, uint32_t(1)); })}; invoke(t58089, NM(212), SITE(36267), t58090, uint32_t(5)); }); });
(void)({ const Value t58092 = P14_29186; ({ const Value t58093[] = {listed({listed({Value((x_29187 - (w_29188 * 0.17))), Value(0.0)}), listed({Value((x_29187 - (w_29188 * 0.15))), Value(1.0)}), listed({Value((x_29187 + (w_29188 * 0.15))), Value(1.0)}), listed({Value((x_29187 + (w_29188 * 0.17))), Value(0.0)})}), ({ const Value t58094[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_29190, undefined, t58094, uint32_t(1)); })}; invoke(t58092, NM(211), SITE(36268), t58093, uint32_t(2)); }); });
(void)({ const Value t58095 = P14_29186; ({ const Value t58096[] = {({ const Value t58097 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t58098[] = {Value(function(w3449, "", 1, {Value(x_29187), Value(w_29188)}, 2))}; invoke(t58097, NM(41), SITE(36269), t58098, uint32_t(1)); }); }), ({ const Value t58099[] = {K_29185, Value(0.25)}; call(G.shade7_2809, undefined, t58099, uint32_t(2)); }), Value(0.8)}; invoke(t58095, NM(213), SITE(36270), t58096, uint32_t(3)); }); });
(void)({ const Value t58100[] = {K_29185, P14_29186, Value(x_29187), Value(w_29188), Value(1.0), h4_29191, ({ const Value t58101 = get(o_29189, NM(1412), SITE(36271)); truthy(t58101) ? t58101 : Value(7.0); }), red_29193, s2_29192}; call(G.bays_2902, undefined, t58100, uint32_t(9)); });
if (less(get(P14_29186, NM(200), SITE(36272)), Value(3.0), 1)) {
(void)({ const Value t58102 = P14_29186; ({ const Value t58103[] = {listed({listed({listed({Value(((x_29187 - (w_29188 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_29187 - (w_29188 * 0.17))), Value(1.7)})}), listed({listed({Value((x_29187 + (w_29188 * 0.17))), Value(1.7)}), listed({Value(((x_29187 + (w_29188 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t58104[] = {(truthy(red_29193) ? G.VERM_2786 : element(G.WOOD4_2895, 0.0))}; call(f3_29190, undefined, t58104, uint32_t(1)); }), Value(1.2)}; invoke(t58102, NM(213), SITE(36273), t58103, uint32_t(3)); }); });
}
(void)({ const Value t58105[] = {K_29185, P14_29186, Value(x_29187), Value(w_29188), Value((num(add(Value(1.0), h4_29191)) - 0.1)), Value(0.9), red_29193}; call(G.brackets_2903, undefined, t58105, uint32_t(7)); });
(void)({ const Value t58106[] = {K_29185, P14_29186, Value(x_29187), Value(w_29188), add(add(Value(1.0), h4_29191), Value(0.6)), R3_29194, tile_29195, made(SHAPE(538), {Value((w_29188 * 0.13)), Value((w_29188 * 0.035)), (truthy(red_29193) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_2810, undefined, t58106, uint32_t(8)); });
if (!equal(get(o_29189, NM(1538), SITE(36274)), Value(false))) {
{
double pw_29197 = (w_29188 * 0.32); double y_29198 = (1.0 + (num(h4_29191) * 0.78));
(void)({ const Value t58107 = P14_29186; ({ const Value t58108[] = {({ const Value t58109 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t58110[] = {Value(function(w3450, "", 1, {Value(x_29187), Value(pw_29197), Value(y_29198)}, 2))}; invoke(t58109, NM(41), SITE(36275), t58110, uint32_t(1)); }); }), ({ const Value t58111[] = {(truthy(red_29193) ? G.VERM_2786 : element(G.WOOD4_2895, 1.0))}; call(f3_29190, undefined, t58111, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_29186, NM(200), SITE(36276))))))}; invoke(t58107, NM(213), SITE(36277), t58108, uint32_t(3)); }); });
(void)({ const Value t58112 = P14_29186; ({ const Value t58113[] = {listed({listed({Value((x_29187 - (pw_29197 * 0.66))), Value(y_29198)}), listed({Value((x_29187 - (pw_29197 * 0.36))), Value((y_29198 + 0.1)), Value((x_29187 - (pw_29197 * 0.2))), Value((y_29198 + (pw_29197 * 0.15)))}), listed({Value(x_29187), Value((y_29198 + (pw_29197 * 0.36))), Value((x_29187 + (pw_29197 * 0.2))), Value((y_29198 + (pw_29197 * 0.15)))}), listed({Value((x_29187 + (pw_29197 * 0.36))), Value((y_29198 + 0.1)), Value((x_29187 + (pw_29197 * 0.66))), Value(y_29198)}), listed({Value((x_29187 + (pw_29197 * 0.4))), Value((y_29198 - 0.5)), Value((x_29187 + (pw_29197 * 0.2))), Value((y_29198 - 0.1))}), listed({Value(x_29187), Value((y_29198 + (pw_29197 * 0.12))), Value((x_29187 - (pw_29197 * 0.2))), Value((y_29198 - 0.1))}), listed({Value((x_29187 - (pw_29197 * 0.4))), Value((y_29198 - 0.5)), Value((x_29187 - (pw_29197 * 0.66))), Value(y_29198)})}), tile_29195}; invoke(t58112, NM(461), SITE(36278), t58113, uint32_t(2)); }); });
if (truthy(({ const Value t58114 = get(o_29189, NM(18), SITE(36279)); !truthy(t58114) ? t58114 : Value(less(get(P14_29186, NM(200), SITE(36280)), Value(4.0), 1)); }))) {
{
(void)({ const Value t58115 = P14_29186; ({ const Value t58116[] = {Value((x_29187 - 1.5)), Value((y_29198 - 0.9)), Value(3.0), Value(0.9), ({ const Value t58117[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_29190, undefined, t58117, uint32_t(1)); })}; invoke(t58115, NM(212), SITE(36281), t58116, uint32_t(5)); }); });
(void)({ const Value t58118 = P14_29186; ({ const Value t58119[] = {get(o_29189, NM(18), SITE(36282)), Value(x_29187), Value((y_29198 - 0.7)), Value(0.6), ({ const Value t58120 = K_29185; ({ const Value t58121[] = {({ const Value t58122 = get(K_29185, NM(154), SITE(36283)); ({ const Value t58123[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t58122, NM(237), SITE(36284), t58123, uint32_t(1)); }); })}; invoke(t58120, NM(198), SITE(36285), t58121, uint32_t(1)); }); })}; invoke(t58118, NM(60), SITE(36286), t58119, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_29189, NM(1632), SITE(36287)), Value(false))) {
{
(void)({ const Value t58124 = P14_29186; ({ const Value t58125[] = {Value((x_29187 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t58126[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_29190, undefined, t58126, uint32_t(1)); })}; invoke(t58124, NM(212), SITE(36288), t58125, uint32_t(5)); }); });
(void)({ const Value t58127 = P14_29186; ({ const Value t58128[] = {listed({listed({listed({Value((x_29187 - 1.1)), Value(0.0)}), listed({Value((x_29187 - 1.1)), Value(2.6)})}), listed({listed({Value((x_29187 + 1.1)), Value(0.0)}), listed({Value((x_29187 + 1.1)), Value(2.6)})})}), ({ const Value t58129[] = {element(G.WOOD4_2895, 1.0)}; call(f3_29190, undefined, t58129, uint32_t(1)); }), Value(1.5)}; invoke(t58127, NM(213), SITE(36289), t58128, uint32_t(3)); }); });
(void)({ const Value t58130[] = {K_29185, P14_29186, Value(x_29187), Value(2.2), Value(2.5), Value(0.9), ({ const Value t58131[] = {G.COPPER3_2897}; call(f3_29190, undefined, t58131, uint32_t(1)); }), made(SHAPE(539), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_2810, undefined, t58130, uint32_t(8)); });
(void)({ const Value t58132[] = {K_29185, P14_29186, Value(x_29187), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_29192}; call(G.steam_2850, undefined, t58132, uint32_t(8)); });
}
}
return undefined;
}
// function 92781
Value w3467(const Call& c) { Globals& G = *now_; (void)c;     Value K2_29319 = c[0]; Value P14_29320 = c[1]; Value r_29321 = c[2]; Value i_29322 = c[3]; Value G15_29323 = c[4]; Value X_29324 = c[5]; 
double n3_29325 = ((std::fabs(num(i_29322)) * 3.0) + 1.0);
if (less(({ const Value t58456[] = {Value(1.0)}; call(r_29321, undefined, t58456, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t58457 = P14_29320; ({ const Value t58458[] = {Value(0.0), Value(0.0), G15_29323, Value(2.0), ({ const Value t58460 = ({ const Value t58459[] = {K2_29319}; call(G.near6_2075, undefined, t58459, uint32_t(1)); }); ({ const Value t58461[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t58460, undefined, t58461, uint32_t(1)); }); })}; invoke(t58457, NM(212), SITE(36414), t58458, uint32_t(5)); }); });
(void)({ const Value t58462 = P14_29320; ({ const Value t58463[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G15_29323) - 0.1)), Value(2.5)}), listed({add(G15_29323, Value(0.2)), Value(2.0)})}), ({ const Value t58465 = ({ const Value t58464[] = {K2_29319}; call(G.near6_2075, undefined, t58464, uint32_t(1)); }); ({ const Value t58466[] = {element(G.TILE5_2894, 0.0)}; call(t58465, undefined, t58466, uint32_t(1)); }); })}; invoke(t58462, NM(211), SITE(36415), t58463, uint32_t(2)); }); });
(void)({ const Value t58467[] = {K2_29319, P14_29320, Value(4.0), Value(6.5), TX(2238), ({ const Value t58468[] = {Value(n3_29325), Value(6.0)}; call(G.mod2_2855, undefined, t58468, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2842, undefined, t58467, uint32_t(8)); });
(void)({ const Value t58469[] = {K2_29319, P14_29320, Value(9.6), Value(6.0), TX(2277), ({ const Value t58470[] = {Value((n3_29325 + 1.0)), Value(6.0)}; call(G.mod2_2855, undefined, t58470, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_2842, undefined, t58469, uint32_t(8)); });
(void)({ const Value t58471 = P14_29320; ({ const Value t58472[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t58474 = ({ const Value t58473[] = {K2_29319}; call(G.near6_2075, undefined, t58473, uint32_t(1)); }); ({ const Value t58475[] = {element(G.WOOD4_2895, 1.0)}; call(t58474, undefined, t58475, uint32_t(1)); }); })}; invoke(t58471, NM(212), SITE(36416), t58472, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t58476[] = {Value(1.0)}; call(r_29321, undefined, t58476, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3464(K2_29319, P14_29320, 0.4, (num(G15_29323) - 0.8), n3_29325, X_29324);
}
} else {
{
(void)f3458(K2_29319, P14_29320, 0.0, (num(G15_29323) * 0.5), n3_29325, X_29324, undefined);
(void)({ double t58477 = (num(G15_29323) * 0.5); f3458(K2_29319, P14_29320, t58477, (num(G15_29323) * 0.5), (n3_29325 + 1.0), X_29324, undefined); });
}
}
}
return undefined;
}
// f3 93508
Value f3517(Value q2_29783, Value K_29769, Value o_29773) { 
return ({ const Value t59959 = K_29769; ({ const Value t59960[] = {({ const Value t59961 = K_29769; ({ const Value t59962[] = {({ const Value t59963 = K_29769; ({ const Value t59964[] = {get(o_29773, NM(88), SITE(37110)), ({ const Value t59965 = get(K_29769, NM(154), SITE(37111)); ({ const Value t59966[] = {q2_29783}; invoke(t59965, NM(237), SITE(37112), t59966, uint32_t(1)); }); })}; invoke(t59963, NM(256), SITE(37113), t59964, uint32_t(2)); }); }), get(get(K_29769, NM(154), SITE(37114)), NM(63), SITE(37115)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_29769, NM(154), SITE(37116)), NM(231), SITE(37117)))))))}; invoke(t59961, NM(199), SITE(37118), t59962, uint32_t(3)); }); })}; invoke(t59959, NM(198), SITE(37119), t59960, uint32_t(1)); }); });
}
// at14 97908
Value f3617(Value p_30543, Value o_30544, double h4_30545, Value out8_30522) { 
return listed({({ Value t61273 = get(p_30543, NM(0), SITE(37783)); add(t61273, Value((num(get(p_30543, NM(110), SITE(37784))) * num(o_30544)))); }), Value(({ Value t61274 = add(get(p_30543, NM(186), SITE(37785)), Value(h4_30545)); (num(t61274) - num(get(out8_30522, NM(33), SITE(37786)))); })), ({ Value t61275 = get(p_30543, NM(88), SITE(37787)); add(t61275, Value((num(get(p_30543, NM(97), SITE(37788))) * num(o_30544)))); })});
}
// ears 102115
Value f3794(Value p_31743) { 
(void)(p_31743 = ({ const Value t63455 = p_31743; invoke(t63455, NM(197), SITE(39280), nullptr, uint32_t(0)); }));
Value out8_31744 = Value(array());
double guard2_31745 = 200.0;
while (truthy(({ const bool t63457 = less(lengthOf(p_31743, SITE(39281)), Value(3.0), 1); !t63457 ? Value(t63457) : Value(({ const double t63456 = guard2_31745; guard2_31745 = (t63456 - 1.0); t63456; })); }))) {
{
bool hit2_31746 = false;
{ double i_31747 = 0.0;
for (; ({ double t63459 = i_31747; less(Value(t63459), lengthOf(p_31743, SITE(39282)), 0); }); (i_31747 = (i_31747 + 1.0))) {
{
Value a2_31748 = ({ Value t63462 = p_31743; element(t63462, ({ double t63461 = (num(({ double t63460 = i_31747; add(Value(t63460), lengthOf(p_31743, SITE(39283))); })) - 1.0); Jmod(t63461, num(lengthOf(p_31743, SITE(39284)))); })); }); Value b_31749 = ({ Value t63463 = p_31743; element(t63463, i_31747); }); Value c2_31750 = ({ Value t63465 = p_31743; element(t63465, ({ double t63464 = (i_31747 + 1.0); Jmod(t63464, num(lengthOf(p_31743, SITE(39285)))); })); }); double k_31751 = ({ double t63472 = ({ double t63468 = ({ Value t63466 = element(b_31749, 0.0); (num(t63466) - num(element(a2_31748, 0.0))); }); (t63468 * ({ Value t63467 = element(c2_31750, 1.0); (num(t63467) - num(element(b_31749, 1.0))); })); }); (t63472 - ({ double t63471 = ({ Value t63469 = element(b_31749, 1.0); (num(t63469) - num(element(a2_31748, 1.0))); }); (t63471 * ({ Value t63470 = element(c2_31750, 0.0); (num(t63470) - num(element(b_31749, 0.0))); })); })); });
if ((k_31751 < 1e-7)) {
{
if ((k_31751 > (-1e-7))) {
{
(void)({ const Value t63473 = p_31743; ({ const Value t63474[] = {Value(i_31747), Value(1.0)}; invoke(t63473, NM(292), SITE(39286), t63474, uint32_t(2)); }); });
(void)(hit2_31746 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t63475 = p_31743; ({ const Value t63476[] = {Value(function(w3795, "", 1, {a2_31748, b_31749, c2_31750}, 2))}; invoke(t63475, NM(8), SITE(39287), t63476, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t63477 = out8_31744; ({ const Value t63478[] = {listed({a2_31748, b_31749, c2_31750})}; invoke(t63477, NM(5), SITE(39288), t63478, uint32_t(1)); }); });
(void)({ const Value t63479 = p_31743; ({ const Value t63480[] = {Value(i_31747), Value(1.0)}; invoke(t63479, NM(292), SITE(39289), t63480, uint32_t(2)); }); });
(void)(hit2_31746 = true);
break;
}
} }
if (!hit2_31746) {
break;
}
}
}
if (equal(lengthOf(p_31743, SITE(39290)), Value(3.0))) {
(void)({ const Value t63481 = out8_31744; ({ const Value t63482[] = {p_31743}; invoke(t63481, NM(5), SITE(39291), t63482, uint32_t(1)); }); });
}
return out8_31744;
}
// round13 102485
double f3876(Value p_32128, Value q2_32129) { 
return (((!truthy(get(p_32128, NM(64), SITE(39766))) || !truthy(get(q2_32129, NM(64), SITE(39767)))) || (!equal(get(get(p_32128, NM(64), SITE(39768)), NM(9), SITE(39769)), TX(1838)) && !equal(get(get(q2_32129, NM(64), SITE(39770)), NM(9), SITE(39771)), TX(1838)))) ? 0.0 : (0.25 * ({ Value t64070 = get(get(p_32128, NM(64), SITE(39762)), NM(840), SITE(39763)); Jmin(num(t64070), num(get(get(q2_32129, NM(64), SITE(39764)), NM(840), SITE(39765)))); })));
}
// build5 102860
Value f3927(Value sc_32466, Value i_32467, Value out8_32468, Value P14_32469) { 
Value f3_32470 = get(i_32467, NM(361), SITE(40100)); Value c2_32471 = get(i_32467, NM(1690), SITE(40101)); Value t_32472 = get(c2_32471, NM(256), SITE(40102)); Value V3_32473 = ({ Value t64462 = get(P14_32469, NM(32), SITE(40103)); Value t64463 = ({ Obj* t64461 = object(2); copyInto(t64461, t_32472); t64461->put(NM(899), get(c2_32471, NM(899), SITE(40104))); Value{t64461}; }); Value t64464 = ({ 0.0; undefined; }); f3796(f3_32470, c2_32471, t64462, t64463, t64464, get(P14_32469, NM(77), SITE(40105))); });
if (truthy(get(P14_32469, NM(1693), SITE(40106)))) {
(void)f3923(f3_32470, get(({ const Value t64465 = P14_32469; ({ const Value t64466[] = {element(get(f3_32470, NM(168), SITE(40107)), 0.0)}; invoke(t64465, NM(32), SITE(40108), t64466, uint32_t(1)); }); }), NM(6), SITE(40109)), t_32472, V3_32473);
}
(void)({ const Value t64470 = (truthy(get(V3_32473, NM(97), SITE(40113))) ? ({ const Value t64467 = get(sc_32466, NM(286), SITE(40110)); ({ const Value t64468[] = {TX(650), ({ const Value t64469 = V3_32473; invoke(t64469, NM(607), SITE(40111), nullptr, uint32_t(0)); })}; invoke(t64467, NM(1694), SITE(40112), t64468, uint32_t(2)); }); }) : null); set(i_32467, NM(423), t64470, SITE(40114)); t64470; });
Value L2_32476 = Value(array());
Value S37_32477 = (truthy(get(sc_32466, NM(299), SITE(40115))) ? null : Value(array()));
for (Walk t64471(get(f3_32470, NM(1390), SITE(40116))); t64471.next();) { const Value t64472 = listOf(t64471.now()); Box* x02_32480 = box(element(t64472, 0.0)); Value y02_32481 = element(t64472, 1.0); Box* x12_32482 = box(element(t64472, 2.0)); Value y12_32483 = element(t64472, 3.0); Value b_32484 = element(t64472, 4.0); Value mid6_32485 = element(t64472, 5.0); Value low9_32486 = element(t64472, 6.0); Value leafy_32487 = element(t64472, 7.0);
{
if (truthy(get(P14_32469, NM(77), SITE(40117)))) {
{
if (equal(mid6_32485, null)) {
{
(void)(x02_32480->v = Value(({ Value t64473 = x02_32480->v; Jmax(num(t64473), num(element(get(P14_32469, NM(77), SITE(40118)), 0.0))); })));
(void)(x12_32482->v = Value(({ Value t64474 = x12_32482->v; Jmin(num(t64474), num(element(get(P14_32469, NM(77), SITE(40119)), 1.0))); })));
if ((({ Value t64475 = x12_32482->v; (num(t64475) - num(x02_32480->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_32485, element(get(P14_32469, NM(77), SITE(40120)), 0.0), 0) || less(mid6_32485, element(get(P14_32469, NM(77), SITE(40121)), 1.0), 3))) {
continue;
}
}
}
}
Value g_32488 = ({ const Value t64476 = P14_32469; ({ const Value t64477[] = {({ const Value t64479 = mid6_32485; !t64479.none() ? t64479 : Value((num(({ Value t64478 = x02_32480->v; add(t64478, x12_32482->v); })) / 2.0)); }), b_32484, low9_32486}; invoke(t64476, NM(1147), SITE(40122), t64477, uint32_t(3)); }); });
if (truthy(({ const Value t64484 = ({ const Value t64482 = ({ const Value t64481 = ({ const Value t64480 = S37_32477; !truthy(t64480) ? t64480 : low9_32486; }); !truthy(t64481) ? t64481 : Value(less(y12_32483, Value(0.8), 1)); }); !truthy(t64482) ? t64482 : Value(less(get(P14_32469, NM(88), SITE(40123)), Value(420.0), 0)); }); !truthy(t64484) ? t64484 : Value((({ Value t64483 = x12_32482->v; (num(t64483) - num(x02_32480->v)); }) < 60.0)); }))) {
for (Walk t64485(listed({listed({x02_32480->v, y02_32481}), listed({x12_32482->v, y02_32481}), listed({x12_32482->v, y12_32483}), listed({x02_32480->v, y02_32481}), listed({x12_32482->v, y12_32483}), listed({x02_32480->v, y12_32483})})); t64485.next();) { const Value t64486 = listOf(t64485.now()); Value x_32499 = element(t64486, 0.0); Value y_32500 = element(t64486, 1.0);
{
Value q2_32501 = (equal(mid6_32485, null) ? f3931(x_32499, P14_32469, mid6_32485, b_32484, x02_32480, x12_32482, g_32488) : listed({element(g_32488, 0.0), element(g_32488, 2.0)}));
(void)({ const Value t64487 = S37_32477; ({ Arr* t64488 = array(8); t64488->push(element(q2_32501, 0.0)); t64488->push(element(g_32488, 1.0)); t64488->push(element(q2_32501, 1.0)); t64488->push(Value(f3928(x_32499, c2_32471))); t64488->push(Value(f3929(y_32500, c2_32471))); t64488->push(Value((equal(mid6_32485, null) ? 0.0 : (num(x_32499) - num(mid6_32485))))); t64488->push(Value(Jmax(0.0, num(y_32500)))); spread(t64488, get(P14_32469, NM(620), SITE(40124))); const Value t64488r = invoke(t64487, NM(5), SITE(40125), t64488->a, uint32_t(t64488->n)); keep(t64488); t64488r; }); });
}
}
}
if (truthy(leafy_32487)) {
{

(void)({ Value t64489 = f3932(x02_32480->v, g_32488, P14_32469, mid6_32485); f3930(t64489, f3932(x12_32482->v, g_32488, P14_32469, mid6_32485), g_32488, x02_32480, y02_32481, x12_32482, y12_32483, L2_32476, c2_32471); });
continue;
}
}
(void)({ Value t64490 = f3931(x02_32480->v, P14_32469, mid6_32485, b_32484, x02_32480, x12_32482, g_32488); f3930(t64490, f3931(x12_32482->v, P14_32469, mid6_32485, b_32484, x02_32480, x12_32482, g_32488), g_32488, x02_32480, y02_32481, x12_32482, y12_32483, L2_32476, c2_32471); });
if (!equal(mid6_32485, null)) {
{

(void)({ Value t64491 = f3933(x02_32480->v, g_32488, P14_32469, mid6_32485); f3930(t64491, f3933(x12_32482->v, g_32488, P14_32469, mid6_32485), g_32488, x02_32480, y02_32481, x12_32482, y12_32483, L2_32476, c2_32471); });
}
}
}
}
if (truthy(({ Value t64493; t64493 = ({ const Value t64494 = S37_32477; if (t64494.none()) goto L64492; lengthOf(t64494, SITE(40126)); }); L64492: t64493; }))) {
(void)({ const Value t64498 = ({ const Value t64495 = get(sc_32466, NM(286), SITE(40127)); ({ const Value t64496[] = {TX(1344), ({ const Value t64497[] = {S37_32477}; construct(global(NM(490), SITE(40128)), t64497, uint32_t(1)); })}; invoke(t64495, NM(1694), SITE(40129), t64496, uint32_t(2)); }); }); set(i_32467, NM(1016), t64498, SITE(40130)); t64498; });
}
(void)({ const Value t64502 = (truthy(lengthOf(L2_32476, SITE(40134))) ? ({ const Value t64499 = get(sc_32466, NM(286), SITE(40131)); ({ const Value t64500[] = {TX(2382), ({ const Value t64501[] = {L2_32476}; construct(global(NM(490), SITE(40132)), t64501, uint32_t(1)); })}; invoke(t64499, NM(1694), SITE(40133), t64500, uint32_t(2)); }); }) : null); set(i_32467, NM(200), t64502, SITE(40135)); t64502; });
if ((!truthy(get(i_32467, NM(200), SITE(40136))) && !truthy(get(i_32467, NM(423), SITE(40137))))) {
(void)({ const bool t64503 = true; set(i_32467, NM(1695), Value(t64503), SITE(40138)); t64503; });
}
return undefined;
}
// draw 106578
Value w4133(const Call& c) { (void)c;   const double tail3_33737 = num(c.fn->held_()[0]); const Value all6_33738 = c.fn->held_()[1];  Value c2_33740 = c[0]; Value k_33741 = c[1]; 
(void)({ const Value t66366 = c2_33740; invoke(t66366, NM(54), SITE(41263), nullptr, uint32_t(0)); });
(void)({ const Value t66367 = c2_33740; ({ const Value t66368[] = {Value((((-tail3_33737) * 100.0) * num(k_33741))), Value(0.0)}; invoke(t66367, NM(165), SITE(41264), t66368, uint32_t(2)); }); });
(void)({ const Value t66369 = all6_33738; ({ const Value t66370[] = {c2_33740, k_33741}; invoke(t66369, NM(279), SITE(41265), t66370, uint32_t(2)); }); });
(void)({ const Value t66371 = c2_33740; invoke(t66371, NM(61), SITE(41266), nullptr, uint32_t(0)); });
return undefined;
}
// shape9 106670
Value w4159(const Call& c) { Globals& G = *now_; (void)c;     Value gl_33816 = c[0]; const Value t66491 = c[1]; needObject(t66491); Value side7_33817 = get(t66491, NM(91), SITE(41327)); Value E2_33818 = get(t66491, NM(483), SITE(41328)); Value body3_33819 = get(t66491, NM(32), SITE(41329)); Box* trim_33820 = box(get(t66491, NM(1037), SITE(41330))); Value big3_33821 = get(t66491, NM(356), SITE(41331)); Box* more7_33822 = box(get(t66491, NM(94), SITE(41332))); 
if (truthy(({ const Value t66492 = get(E2_33818, NM(542), SITE(41333)); !truthy(t66492) ? t66492 : trim_33820->v; }))) {
{
(void)(more7_33822->v = ({ Obj* t66493 = object(2); copyInto(t66493, more7_33822->v); t66493->put(NM(542), trim_33820->v); Value{t66493}; }));
(void)(trim_33820->v = null);
}
}
(void)({ Value t66494 = trim_33820->v; if (!truthy(t66494)) { t66494 = get(E2_33818, NM(1037), SITE(41334)); trim_33820->v = t66494; } t66494; });
double S37_33823 = (truthy(big3_33821) ? 2048.0 : 1024.0); Value own8_33824 = ({ const Value t66496 = ({ const Value t66495 = big3_33821; !truthy(t66495) ? t66495 : get(E2_33818, NM(1260), SITE(41335)); }); !truthy(t66496) ? t66496 : Value(!truthy(get(E2_33818, NM(618), SITE(41336)))); }); double TT_33825 = (truthy(own8_33824) ? (S37_33823 * 1.5) : S37_33823); Value atlas2_33826 = ({ const Value t66497[] = {Value(S37_33823), Value(TT_33825)}; call(G.sheet5_3403, undefined, t66497, uint32_t(2)); }); Value w_33827 = get(E2_33818, NM(30), SITE(41337)); double h4_33828 = ({ Value t66499 = get(E2_33818, NM(167), SITE(41338)); Jmax(num(t66499), num(({ const Value t66498 = get(side7_33817, NM(407), SITE(41339)); truthy(t66498) ? t66498 : Value(0.0); }))); }); Value len_33829 = get(side7_33817, NM(11), SITE(41340)); double half5_33830 = (S37_33823 / 2.0); double kS_33831 = Jmin((S37_33823 / num(add(len_33829, Value(6.0)))), ((S37_33823 * 0.3) / ((h4_33828 * 1.06) + 4.0))); double sideY_33832 = (S37_33823 * 0.32); double tw_33833 = (S37_33823 / 3.0); double th_33834 = (S37_33823 * 0.33); double kE_33835 = Jmin((tw_33833 / ((num(w_33827) * 1.08) + 4.0)), (th_33834 / ((h4_33828 * 1.05) + 3.0))); Value c2_33836 = atlas2_33826;
(void)({ half5_33830; undefined; });
(void)({ const Value t66500 = c2_33836; invoke(t66500, NM(54), SITE(41341), nullptr, uint32_t(0)); });
(void)({ const Value t66501 = c2_33836; invoke(t66501, NM(141), SITE(41342), nullptr, uint32_t(0)); });
(void)({ const Value t66502 = c2_33836; ({ const Value t66503[] = {Value(0.0), Value(0.0), Value(S37_33823), Value(sideY_33832)}; invoke(t66502, NM(235), SITE(41343), t66503, uint32_t(4)); }); });
(void)({ const Value t66504 = c2_33836; invoke(t66504, NM(262), SITE(41344), nullptr, uint32_t(0)); });
(void)({ const Value t66505 = c2_33836; ({ const Value t66506[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_33831)), Value((sideY_33832 - 3.0))}; invoke(t66505, NM(1020), SITE(41345), t66506, uint32_t(6)); }); });
(void)({ const Value t66507 = side7_33817; ({ const Value t66508[] = {c2_33836, Value(kS_33831)}; invoke(t66507, NM(279), SITE(41346), t66508, uint32_t(2)); }); });
(void)({ const Value t66509 = c2_33836; invoke(t66509, NM(61), SITE(41347), nullptr, uint32_t(0)); });
Value Ol_33837 = (truthy(get(E2_33818, NM(618), SITE(41349))) ? null : f4143(side7_33817, h4_33828, c2_33836, S37_33823, kS_33831, (sideY_33832 - 3.0), element(({ const Value t66510 = get(E2_33818, NM(720), SITE(41348)); truthy(t66510) ? t66510 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (!truthy(get(E2_33818, NM(618), SITE(41350)))) {
{
(void)({ const Value t66511 = c2_33836; invoke(t66511, NM(54), SITE(41351), nullptr, uint32_t(0)); });
(void)({ const Value t66512 = TX(2436); set(c2_33836, NM(281), t66512, SITE(41352)); t66512; });
(void)({ const Value t66513 = c2_33836; ({ const Value t66514[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66513, NM(1020), SITE(41353), t66514, uint32_t(6)); }); });
Value g_33870 = ({ const Value t66515 = c2_33836; ({ const Value t66516[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_33832)}; invoke(t66515, NM(233), SITE(41354), t66516, uint32_t(4)); }); });
(void)({ const Value t66517 = g_33870; ({ const Value t66518[] = {Value(0.0), ({ const Value t66519[] = {body3_33819}; call(G.css4_3404, undefined, t66519, uint32_t(1)); })}; invoke(t66517, NM(234), SITE(41355), t66518, uint32_t(2)); }); });
(void)({ const Value t66520 = g_33870; ({ const Value t66521[] = {Value(0.6), ({ const Value t66522[] = {body3_33819}; call(G.css4_3404, undefined, t66522, uint32_t(1)); })}; invoke(t66520, NM(234), SITE(41356), t66521, uint32_t(2)); }); });
(void)({ const Value t66523 = g_33870; ({ const Value t66524[] = {Value(1.0), ({ const Value t66525[] = {({ const Value t66526 = body3_33819; ({ const Value t66527[] = {Value(function(w4160, "", 1, {}, 2))}; invoke(t66526, NM(41), SITE(41357), t66527, uint32_t(1)); }); })}; call(G.css4_3404, undefined, t66525, uint32_t(1)); })}; invoke(t66523, NM(234), SITE(41358), t66524, uint32_t(2)); }); });
(void)({ const Value t66528 = g_33870; set(c2_33836, NM(49), t66528, SITE(41359)); t66528; });
double y02_33871 = (truthy(get(E2_33818, NM(616), SITE(41362))) ? ((sideY_33832 - 3.0) - (num(element(({ const Value t66529 = get(E2_33818, NM(1738), SITE(41360)); ({ const Value t66530[] = {Value((-1.0))}; invoke(t66529, NM(6), SITE(41361), t66530, uint32_t(1)); }); }), 1.0)) * kS_33831)) : 0.0);
(void)({ const Value t66531 = c2_33836; ({ const Value t66532[] = {Value(0.0), Value(y02_33871), Value(S37_33823), Value((sideY_33832 - y02_33871))}; invoke(t66531, NM(243), SITE(41363), t66532, uint32_t(4)); }); });
(void)({ const Value t66533 = c2_33836; invoke(t66533, NM(61), SITE(41364), nullptr, uint32_t(0)); });
}
}
bool hang2_33838 = ((!truthy(get(E2_33818, NM(618), SITE(41365))) && !truthy(get(E2_33818, NM(1739), SITE(41366)))) && less(element(element(get(E2_33818, NM(1738), SITE(41367)), 0.0), 1.0), Value(45.0), 1)); Value cut3_33839 = ({ const Value t66537 = ({ const bool t66536 = !truthy(get(E2_33818, NM(618), SITE(41368))); !t66536 ? Value(t66536) : ({ const Value t66535 = ({ const Value t66534 = get(E2_33818, NM(616), SITE(41369)); truthy(t66534) ? t66534 : Value(hang2_33838); }); truthy(t66535) ? t66535 : get(E2_33818, NM(1739), SITE(41370)); }); }); !truthy(t66537) ? t66537 : Value(!truthy(get(E2_33818, NM(555), SITE(41371)))); });
Value note2_33840 = Value(array()); Value notef_33841 = Value(array()); Value wheels2_33842 = Value(array()); Value wheelsF_33843 = Value(array());
(void)f4161(0.0, 0.0, get(E2_33818, NM(530), SITE(41372)), null, note2_33840, tw_33833, sideY_33832, th_33834, c2_33836, E2_33818, body3_33819, cut3_33839, kE_33835, more7_33822, trim_33820, note2_33840, wheels2_33842, wheelsF_33843);
(void)({ Value t66538 = get(E2_33818, NM(530), SITE(41373)); f4161(1.0, 0.0, t66538, made(SHAPE(622), {Value(1.0)}), undefined, tw_33833, sideY_33832, th_33834, c2_33836, E2_33818, body3_33819, cut3_33839, kE_33835, more7_33822, trim_33820, note2_33840, wheels2_33842, wheelsF_33843); });
(void)({ Value t66539 = get(E2_33818, NM(530), SITE(41374)); f4161(2.0, 0.0, t66539, made(SHAPE(623), {Value(1.0), Value(1.0)}), undefined, tw_33833, sideY_33832, th_33834, c2_33836, E2_33818, body3_33819, cut3_33839, kE_33835, more7_33822, trim_33820, note2_33840, wheels2_33842, wheelsF_33843); });
(void)f4161(0.0, 1.0, get(E2_33818, NM(336), SITE(41375)), null, notef_33841, tw_33833, sideY_33832, th_33834, c2_33836, E2_33818, body3_33819, cut3_33839, kE_33835, more7_33822, trim_33820, note2_33840, wheels2_33842, wheelsF_33843);
(void)({ Value t66540 = get(E2_33818, NM(336), SITE(41376)); f4161(1.0, 1.0, t66540, made(SHAPE(624), {Value(1.0)}), undefined, tw_33833, sideY_33832, th_33834, c2_33836, E2_33818, body3_33819, cut3_33839, kE_33835, more7_33822, trim_33820, note2_33840, wheels2_33842, wheelsF_33843); });
if (truthy(({ const Value t66541 = get(E2_33818, NM(1740), SITE(41377)); truthy(t66541) ? t66541 : get(E2_33818, NM(860), SITE(41378)); }))) {
{
(void)({ const Value t66542 = c2_33836; ({ const Value t66543[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66542, NM(1020), SITE(41379), t66543, uint32_t(6)); }); });
(void)({ const Value t66544 = TX(2437); set(c2_33836, NM(49), t66544, SITE(41380)); t66544; });
(void)({ const Value t66545 = c2_33836; ({ const Value t66546[] = {Value(13.0), Value((S37_33823 - 12.0)), Value(12.0), Value(12.0)}; invoke(t66545, NM(243), SITE(41381), t66546, uint32_t(4)); }); });
(void)({ const Value t66547 = TX(2438); set(c2_33836, NM(49), t66547, SITE(41382)); t66547; });
(void)({ const Value t66548 = c2_33836; ({ const Value t66549[] = {Value(26.0), Value((S37_33823 - 12.0)), Value(12.0), Value(12.0)}; invoke(t66548, NM(243), SITE(41383), t66549, uint32_t(4)); }); });
if (truthy(({ Value t66551; t66551 = ({ const Value t66552 = get(E2_33818, NM(1740), SITE(41384)); if (t66552.none()) goto L66550; get(t66552, NM(110), SITE(41385)); }); L66550: t66551; }))) {
{
(void)({ const Value t66553 = get(get(E2_33818, NM(1740), SITE(41386)), NM(110), SITE(41387)); set(c2_33836, NM(49), t66553, SITE(41388)); t66553; });
(void)({ const Value t66554 = c2_33836; ({ const Value t66555[] = {Value(39.0), Value((S37_33823 - 12.0)), Value(12.0), Value(12.0)}; invoke(t66554, NM(243), SITE(41389), t66555, uint32_t(4)); }); });
}
}
Value g_33899 = ({ const Value t66556 = c2_33836; ({ const Value t66557[] = {Value(0.0), Value((S37_33823 - 12.0)), Value(0.0), Value(S37_33823)}; invoke(t66556, NM(233), SITE(41390), t66557, uint32_t(4)); }); });
(void)({ const Value t66558 = g_33899; ({ const Value t66559[] = {Value(0.0), TX(2439)}; invoke(t66558, NM(234), SITE(41391), t66559, uint32_t(2)); }); });
(void)({ const Value t66560 = g_33899; ({ const Value t66561[] = {Value(1.0), TX(2440)}; invoke(t66560, NM(234), SITE(41392), t66561, uint32_t(2)); }); });
(void)({ const Value t66562 = g_33899; set(c2_33836, NM(49), t66562, SITE(41393)); t66562; });
(void)({ const Value t66563 = c2_33836; ({ const Value t66564[] = {Value(0.0), Value((S37_33823 - 12.0)), Value(12.0), Value(12.0)}; invoke(t66563, NM(243), SITE(41394), t66564, uint32_t(4)); }); });
}
}
Box* hood_33845 = box(null);
if (truthy(Ol_33837)) {
{

double m3_33901 = (num(len_33829) * 0.3);
{ double q2_33904 = m3_33901;
for (; ({ double t66566 = q2_33904; (t66566 < (num(len_33829) * 0.7)); }); (void)(q2_33904 = (q2_33904 + 2.0))) {
if (({ Value t66567 = f4168(q2_33904, Ol_33837, len_33829); less(t66567, add(f4168(m3_33901, Ol_33837, len_33829), Value(0.5)), 1); })) {
(void)(m3_33901 = q2_33904);
}
} }

while ((({ double t66568 = m3_33901; (t66568 > (num(len_33829) * 0.12)); }) && (f4169(m3_33901, Ol_33837, len_33829) < 0.32))) {
(void)(m3_33901 = (m3_33901 - 2.0));
}
while ((({ double t66569 = m3_33901; (t66569 > (num(len_33829) * 0.1)); }) && (f4169(m3_33901, Ol_33837, len_33829) > 0.26))) {
(void)(m3_33901 = (m3_33901 - 2.0));
}
(void)(hood_33845->v = made(SHAPE(625), {({ const Value t66573 = ({ Value t66571; t66571 = ({ const Value t66572 = get(E2_33818, NM(1260), SITE(41395)); if (t66572.none()) goto L66570; get(t66572, NM(200), SITE(41396)); }); L66570: t66571; }); truthy(t66573) ? t66573 : Value(m3_33901); })}));
}
}
Value Hd_33846 = ({ const Value t66574 = hood_33845->v; !truthy(t66574) ? t66574 : get(E2_33818, NM(1260), SITE(41397)); }); Value Lh_33847 = (truthy(hood_33845->v) ? add(get(hood_33845->v, NM(200), SITE(41398)), Value(14.0)) : Value(0.0)); double zH_33848 = (num(len_33829) - num(Lh_33847)); Value HB_33849 = (truthy(own8_33824) ? listed({Value(0.0), Value(S37_33823), Value(1400.0), Value((S37_33823 / 2.0))}) : listed({Value((tw_33833 * 2.0)), Value((sideY_33832 + th_33834)), Value(tw_33833), Value(th_33834)})); double kH_33850 = ({ double t66577 = ({ Value t66575 = element(HB_33849, 2.0); (num(t66575) / ((num(w_33827) * 1.04) + 4.0)); }); Jmin(t66577, ({ Value t66576 = element(HB_33849, 3.0); (num(t66576) / num(add(Lh_33847, Value(8.0)))); })); }); Value xH_33851 = ({ Value t66578 = element(HB_33849, 0.0); add(t66578, Value((num(element(HB_33849, 2.0)) / 2.0))); }); double yH_33852 = (num(({ Value t66579 = element(HB_33849, 1.0); add(t66579, element(HB_33849, 3.0)); })) - 3.0); Value uH_33853 = Value(function(w4170, "uH", 1, {xH_33851, Value(kH_33850), Value(S37_33823), Value(yH_33852), Value(zH_33848), Value(TT_33825)}, 2)); Value wideH_33855 = Value(function(w4172, "wideH", 1, {Value(zH_33848), E2_33818, w_33827, len_33829, Ol_33837}, 2)); Value form_33856 = Value(array());
if (truthy(Hd_33846)) {
{
(void)({ const Value t66580 = c2_33836; invoke(t66580, NM(54), SITE(41399), nullptr, uint32_t(0)); });
(void)({ const Value t66581 = c2_33836; ({ const Value t66582[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66581, NM(1020), SITE(41400), t66582, uint32_t(6)); }); });
(void)({ const Value t66583 = c2_33836; invoke(t66583, NM(141), SITE(41401), nullptr, uint32_t(0)); });
(void)({ const Value t66584 = c2_33836; ({ Arr* t66585 = array(1); spread(t66585, HB_33849); const Value t66585r = invoke(t66584, NM(235), SITE(41402), t66585->a, uint32_t(t66585->n)); keep(t66585); t66585r; }); });
(void)({ const Value t66586 = c2_33836; invoke(t66586, NM(262), SITE(41403), nullptr, uint32_t(0)); });
(void)({ const Value t66587 = c2_33836; ({ const Value t66588[] = {Value(kH_33850), Value(0.0), Value(0.0), Value((-kH_33850)), xH_33851, Value(yH_33852)}; invoke(t66587, NM(1020), SITE(41404), t66588, uint32_t(6)); }); });
Value P14_33914 = ({ const Value t66589[] = {c2_33836, ({ Obj* t66590 = object(3); copyInto(t66590, more7_33822->v); t66590->put(NM(32), body3_33819); t66590->put(NM(1037), trim_33820->v); Value{t66590}; })}; construct(G.Pen3_3399, t66589, uint32_t(2)); });
(void)({ const Value t66591 = null; set(get(P14_33914, NM(94), SITE(41405)), NM(190), t66591, SITE(41406)); t66591; });
if (truthy(own8_33824)) {
(void)({ const Value t66592 = form_33856; set(get(P14_33914, NM(94), SITE(41407)), NM(361), t66592, SITE(41408)); t66592; });
}
if (truthy(({ const Value t66593 = trim_33820->v; !truthy(t66593) ? t66593 : get(E2_33818, NM(477), SITE(41409)); }))) {
(void)({ Value t66595 = get(P14_33914, NM(117), SITE(41410)); ({ const Value t66594 = trim_33820->v; set(t66595, NM(32), t66594, SITE(41411)); t66594; }); });
}
(void)({ Value t66597; t66597 = ({ const Value t66598 = get(E2_33818, NM(1260), SITE(41412)); const Value t66599 = get(t66598, NM(279), SITE(41413)); if (t66599.none()) goto L66596; ({ const Value t66600[] = {P14_33914, Lh_33847, wideH_33855}; call(t66599, t66598, t66600, uint32_t(3)); }); }); L66596: t66597; });
(void)({ const Value t66601 = c2_33836; invoke(t66601, NM(61), SITE(41414), nullptr, uint32_t(0)); });
}
}
Value wide0_33858 = (truthy(({ const Value t66604 = own8_33824; !truthy(t66604) ? t66604 : Hd_33846; })) ? ({ const Value t66602 = global(NM(136), SITE(41415)); ({ const Value t66603[] = {made(SHAPE(10), {Value((std::ceil(num(Lh_33847)) + 2.0))}), Value(function(w4174, "", 2, {wideH_33855, Lh_33847, Value(zH_33848), E2_33818, w_33827, len_33829, Ol_33837}, 2))}; invoke(t66602, NM(80), SITE(41416), t66603, uint32_t(2)); }); }) : null); Value wideOf2_33859 = ({ const Value t66607 = wide0_33858; !truthy(t66607) ? t66607 : ({ const Value t66605 = wide0_33858; ({ const Value t66606[] = {Value(function(w4175, "", 2, {wide0_33858}, 2))}; invoke(t66605, NM(41), SITE(41417), t66606, uint32_t(1)); }); }); }); Value liftH_33860 = (!truthy(wideOf2_33859) ? null : Value(function(w4176, "", 2, {Lh_33847, wideOf2_33859, form_33856, E2_33818}, 2)));
Value lid6_33861 = null; Box* topH_33862 = box(null); double lineAt_33863 = 0.0;
if (truthy(liftH_33860)) {
{
double xN_33934 = 1424.0; double wN_33935 = (S37_33823 - xN_33934); double kN_33936 = ({ double t66608 = (wN_33935 / ((num(w_33827) * 1.04) + 4.0)); Jmin(t66608, (((S37_33823 / 2.0) - 6.0) / num(add(Lh_33847, Value(8.0))))); }); double cN_33937 = (xN_33934 + (wN_33935 / 2.0)); double yN_33938 = (TT_33825 - 3.0); double hN_33939 = std::ceil((num(add(Lh_33847, Value(8.0))) * kN_33936)); Value im_33940 = ({ const Value t66609 = c2_33836; ({ const Value t66610[] = {Value(wN_33935), Value((S37_33823 / 2.0))}; invoke(t66609, NM(606), SITE(41418), t66610, uint32_t(2)); }); }); Value D9_33941 = get(im_33940, NM(607), SITE(41419));
(void)({ const Value t66611 = D9_33941; ({ const Value t66612[] = {Value(255.0)}; invoke(t66611, NM(143), SITE(41420), t66612, uint32_t(1)); }); });
{ double i_33949 = 0.0;
for (; ({ double t66614 = i_33949; less(Value(t66614), lengthOf(D9_33941, SITE(41421)), 0); }); (void)(i_33949 = (i_33949 + 4.0))) {
(void)({ double t66617 = i_33949; ({ const double t66616 = ({ const double t66615 = 128.0; put(D9_33941, Value((i_33949 + 1.0)), Value(t66615)); t66615; }); put(D9_33941, Value(t66617), Value(t66616)); t66616; }); });
} }
double nx_33942 = std::ceil((wN_33935 / 2.0)); Value l_33943 = ({ const Value t66618[] = {Value(((nx_33942 + 2.0) * (hN_33939 + 2.0)))}; construct(global(NM(490), SITE(41422)), t66618, uint32_t(1)); });
{ double j_33950 = 0.0;
for (; (j_33950 < (hN_33939 + 2.0)); (j_33950 = (j_33950 + 1.0))) {
{ double i_33951 = 0.0;
for (; (i_33951 < (nx_33942 + 2.0)); (i_33951 = (i_33951 + 1.0))) {
(void)({ double t66624 = ({ double t66622 = (j_33950 * (nx_33942 + 2.0)); (t66622 + i_33951); }); ({ const Value t66623 = ({ const Value t66621[] = {Value(((i_33951 - 1.0) / kN_33936)), Value(((j_33950 - 1.0) / kN_33936))}; call(liftH_33860, undefined, t66621, uint32_t(2)); }); put(l_33943, Value(t66624), t66623); t66623; }); });
} }
} }

{ double j_33957 = 1.0;
for (; (j_33957 <= hN_33939); (j_33957 = (j_33957 + 1.0))) {
{ double i_33958 = 1.0;
for (; (i_33958 <= nx_33942); (i_33958 = (i_33958 + 1.0))) {
{
double q2_33959 = ({ double t66627 = (j_33957 * (nx_33942 + 2.0)); (t66627 + i_33958); }); double a3_33960 = ((({ Value t66628 = element(l_33943, (q2_33959 + 1.0)); (num(t66628) - num(element(l_33943, (q2_33959 - 1.0)))); }) * kN_33936) / 2.0); double b_33961 = ((({ Value t66629 = element(l_33943, ((q2_33959 + nx_33942) + 2.0)); (num(t66629) - num(element(l_33943, ((q2_33959 - nx_33942) - 2.0)))); }) * kN_33936) / 2.0); double Y_33962 = Jround((((S37_33823 / 2.0) - 3.0) - (j_33957 - 1.0))); double X_33963 = (i_33958 - 1.0);
if (((Y_33962 < 0.0) || (Y_33962 >= (S37_33823 / 2.0)))) {
continue;
}
if ((((cN_33937 - xN_33934) + X_33963) < wN_33935)) {
(void)f4177((std::floor((wN_33935 / 2.0)) + X_33963), Y_33962, a3_33960, b_33961, wN_33935, D9_33941);
}
if (truthy(({ const double t66630 = X_33963; !truthy(t66630) ? Value(t66630) : Value((((wN_33935 / 2.0) - X_33963) >= 0.0)); }))) {
(void)f4177((std::floor((wN_33935 / 2.0)) - X_33963), Y_33962, (-a3_33960), b_33961, wN_33935, D9_33941);
}
}
} }
} }
(void)({ const Value t66631 = c2_33836; ({ const Value t66632[] = {im_33940, Value(xN_33934), Value(S37_33823)}; invoke(t66631, NM(608), SITE(41423), t66632, uint32_t(3)); }); });
double k_33945 = (kN_33936 / kH_33850);
(void)(lid6_33861 = listed({Value(((cN_33937 - (num(xH_33851) * k_33945)) / S37_33823)), Value(((yN_33938 - (yH_33852 * k_33945)) / TT_33825)), Value(k_33945), Value(k_33945)}));
Box* z0_33946 = box(Value((num(len_33829) - num(get(hood_33845->v, NM(200), SITE(41424))))));
while ((less(z0_33946->v, Value((zH_33848 + 1.0)), 1) && (({ Value t66633 = f4171(Value((num(z0_33946->v) - 3.0)), Ol_33837, len_33829); (num(t66633) - num(f4171(z0_33946->v, Ol_33837, len_33829))); }) < 0.9))) {
(z0_33946->v = Value((num(z0_33946->v) - 1.0)));
}
(void)(lineAt_33863 = num(z0_33946->v));
double n3_33947 = (std::floor((num(len_33829) - num(z0_33946->v))) - 1.0);
Box* a2_33948 = box(({ const Value t66634 = global(NM(136), SITE(41425)); ({ const Value t66635[] = {made(SHAPE(10), {Value((n3_33947 + 1.0))}), Value(function(w4178, "", 2, {Ol_33837, Value(reinterpret_cast<uint64_t>(z0_33946), 0)}, 2))}; invoke(t66634, NM(80), SITE(41426), t66635, uint32_t(2)); }); }));
{ double p_33966 = 0.0;
for (; (p_33966 < 2.0); (p_33966 = (p_33966 + 1.0))) {
(void)(a2_33948->v = ({ const Value t66637 = a2_33948->v; ({ const Value t66638[] = {Value(function(w4179, "", 2, {Value(n3_33947), Value(reinterpret_cast<uint64_t>(a2_33948), 0)}, 2))}; invoke(t66637, NM(41), SITE(41427), t66638, uint32_t(1)); }); }));
} }
(void)(topH_33862->v = Value(function(w4180, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_33946), 0), Value(n3_33947), Value(zH_33848), Ol_33837, Value(reinterpret_cast<uint64_t>(a2_33948), 0)}, 2)));
}
}
if (truthy(({ const Value t66642 = ({ const Value t66641 = ({ const Value t66640 = ({ const Value t66639 = Ol_33837; !truthy(t66639) ? t66639 : Value(!equal(get(E2_33818, NM(1741), SITE(41428)), Value(0.0))); }); !truthy(t66640) ? t66640 : Value(!truthy(get(E2_33818, NM(616), SITE(41429)))); }); !truthy(t66641) ? t66641 : Value(!truthy(get(E2_33818, NM(1742), SITE(41430)))); }); !truthy(t66642) ? t66642 : Value(less(element(element(get(E2_33818, NM(1738), SITE(41431)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_33977 = ({ const Value t66643 = get(E2_33818, NM(1741), SITE(41432)); truthy(t66643) ? t66643 : Value(11.0); }); Value over21_33980 = ({ const Value t66644 = get(E2_33818, NM(636), SITE(41433)); truthy(t66644) ? t66644 : Value(90.0); }); Value runs4_33981 = listed({Value(array())}); Value P05_33982 = ({ const Value t66645 = trim_33820->v; truthy(t66645) ? t66645 : body3_33819; }); double wide4_33983 = std::ceil(((num(len_33829) * 0.5) * kS_33831)); double y02_33984 = Jmax(0.0, std::floor(((sideY_33832 - 3.0) - ((h4_33828 * 1.06) * kS_33831)))); Value seen2_33985 = get(({ const Value t66646 = c2_33836; ({ const Value t66647[] = {Value(0.0), Value(y02_33984), Value(wide4_33983), Value((std::ceil(((sideY_33832 - 3.0) - ((num(over21_33980) - 4.0) * kS_33831))) - y02_33984))}; invoke(t66646, NM(1021), SITE(41434), t66647, uint32_t(4)); }); }), NM(607), SITE(41435));
{ double z_33995 = (num(len_33829) * 0.02);
for (; ({ double t66649 = z_33995; (t66649 < (num(len_33829) * 0.48)); }); (void)(z_33995 = (z_33995 + 2.0))) {
{
Value y_33996 = f4182(z_33995, E2_33818, Ol_33837, len_33829); double k_33997 = (({ Value t66650 = f4182((z_33995 + 5.0), E2_33818, Ol_33837, len_33829); (num(t66650) - num(f4182((z_33995 - 5.0), E2_33818, Ol_33837, len_33829))); }) / 10.0);
if ((less(y_33996, add(over21_33980, Value(1.0)), 1) && (k_33997 > 0.13))) {
(void)({ const Value t66653 = ({ const Value t66651 = runs4_33981; ({ const Value t66652[] = {Value((-1.0))}; invoke(t66651, NM(6), SITE(41436), t66652, uint32_t(1)); }); }); ({ const Value t66654[] = {listed({Value(z_33995), y_33996, Value(((num(d_33977) * f4181(z_33995, E2_33818)) * Jhypot(1.0, k_33997)))})}; invoke(t66653, NM(5), SITE(41437), t66654, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t66655 = runs4_33981; ({ const Value t66656[] = {Value((-1.0))}; invoke(t66655, NM(6), SITE(41438), t66656, uint32_t(1)); }); }), SITE(41439)))) {
(void)({ const Value t66657 = runs4_33981; ({ const Value t66658[] = {Value(array())}; invoke(t66657, NM(5), SITE(41440), t66658, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t66659 = c2_33836; invoke(t66659, NM(54), SITE(41441), nullptr, uint32_t(0)); });
(void)({ const Value t66660 = c2_33836; ({ const Value t66661[] = {Value(kS_33831), Value(0.0), Value(0.0), Value((-kS_33831)), Value((3.0 * kS_33831)), Value((sideY_33832 - 3.0))}; invoke(t66660, NM(1020), SITE(41442), t66661, uint32_t(6)); }); });
for (Walk t66662(runs4_33981); t66662.next();) { Value l_33998 = t66662.now();
if (less(lengthOf(l_33998, SITE(41443)), Value(6.0), 1)) {
{
const Value t66665 = listOf(({ const Value t66663 = l_33998; ({ const Value t66664[] = {Value((-1.0))}; invoke(t66663, NM(6), SITE(41444), t66664, uint32_t(1)); }); })); Value z_33999 = element(t66665, 0.0); Value y_34000 = element(t66665, 1.0); Value v_34001 = element(t66665, 2.0);
(void)({ const Value t66666 = l_33998; ({ const Value t66667[] = {listed({add(z_33999, Value(7.0)), f4171(add(z_33999, Value(7.0)), Ol_33837, len_33829), Value((num(v_34001) * 0.8))})}; invoke(t66666, NM(5), SITE(41445), t66667, uint32_t(1)); }); });
Value col_34002 = P05_33982;
{ double i_34003 = 0.0;
for (; ({ double t66669 = i_34003; (t66669 < (num(lengthOf(l_33998, SITE(41446))) - 1.0)); }); (i_34003 = (i_34003 + 1.0))) {
{
const Value t66670 = listOf(element(l_33998, i_34003)); Value a2_34004 = element(t66670, 0.0); Value b_34005 = element(t66670, 1.0); Value e_34006 = element(t66670, 2.0); const Value t66671 = listOf(element(l_33998, (i_34003 + 1.0))); Value a1_34007 = element(t66671, 0.0); Value b1_34008 = element(t66671, 1.0); Value e1_34009 = element(t66671, 2.0); double lo_34010 = ({ double t66672 = (num(b_34005) - num(e_34006)); Jmax(t66672, num(add(over21_33980, Value(0.5)))); }); double lo1_34011 = ({ double t66673 = (num(b1_34008) - num(e1_34009)); Jmax(t66673, num(add(over21_33980, Value(0.5)))); });
(void)(col_34002 = ({ const Value t66674 = f4183(a2_34004, (lo_34010 - 2.0), sideY_33832, kS_33831, y02_33984, wide4_33983, seen2_33985, P05_33982); truthy(t66674) ? t66674 : col_34002; }));
(void)({ const Value t66676 = ({ const Value t66675[] = {col_34002}; call(G.css4_3404, undefined, t66675, uint32_t(1)); }); set(c2_33836, NM(49), t66676, SITE(41447)); t66676; });
(void)({ const Value t66677 = c2_33836; invoke(t66677, NM(141), SITE(41448), nullptr, uint32_t(0)); });
(void)({ const Value t66678 = c2_33836; ({ const Value t66679[] = {a2_34004, add(b_34005, Value(3.0))}; invoke(t66678, NM(148), SITE(41449), t66679, uint32_t(2)); }); });
(void)({ const Value t66680 = c2_33836; ({ const Value t66681[] = {add(a1_34007, Value(0.4)), add(b1_34008, Value(3.0))}; invoke(t66680, NM(147), SITE(41450), t66681, uint32_t(2)); }); });
(void)({ const Value t66682 = c2_33836; ({ const Value t66683[] = {add(a1_34007, Value(0.4)), Value(lo1_34011)}; invoke(t66682, NM(147), SITE(41451), t66683, uint32_t(2)); }); });
(void)({ const Value t66684 = c2_33836; ({ const Value t66685[] = {a2_34004, Value(lo_34010)}; invoke(t66684, NM(147), SITE(41452), t66685, uint32_t(2)); }); });
(void)({ const Value t66686 = c2_33836; invoke(t66686, NM(146), SITE(41453), nullptr, uint32_t(0)); });
(void)({ const Value t66687 = c2_33836; invoke(t66687, NM(143), SITE(41454), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t66688 = c2_33836; invoke(t66688, NM(61), SITE(41455), nullptr, uint32_t(0)); });
}
}
Value V3_33866 = Value(array()); Value put5_33867 = Value(function(w4187, "put5", 5, {V3_33866, len_33829}, 2));
if (truthy(get(E2_33818, NM(618), SITE(41456)))) {
{
double X_34022 = ((num(w_33827) * 0.54) + 1.0); double Y_34023 = (h4_33828 * 1.04);

(void)f4188((num(len_33829) * 0.42), 0.0, 1.0, X_34022, Y_34023, put5_33867, V3_33866, len_33829, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825);
(void)f4188((num(len_33829) * 0.58), 1.0, (-1.0), X_34022, Y_34023, put5_33867, V3_33866, len_33829, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825);
Value l_34025 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len_33829}), listed({Value(0.0), Value(Y_34023), len_33829}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_34023), len_33829}), listed({Value(0.0), Value(Y_34023), Value(0.0)})});
for (Walk t66689(l_34025); t66689.next();) { Value p_34038 = t66689.now();
(void)({ Value t66691 = ({ Value t66690 = element(p_34038, 2.0); f4185(t66690, element(p_34038, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); }); f4187(p_34038, t66691, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V3_33866, len_33829); });
}
}
} else {
{
Value O2_34039 = Ol_33837; Value W8_34040 = Value(function(w4190, "W8", 1, {E2_33818}, 2)); Value base9_34041 = element(element(get(E2_33818, NM(1738), SITE(41457)), 0.0), 1.0); Value roof4_34042 = element(({ const Value t66692 = get(E2_33818, NM(1738), SITE(41458)); ({ const Value t66693[] = {Value((-1.0))}; invoke(t66692, NM(6), SITE(41459), t66693, uint32_t(1)); }); }), 1.0); Value bay4_34043 = ({ Value t66695; t66695 = ({ const Value t66696 = get(E2_33818, NM(1742), SITE(41460)); if (t66696.none()) goto L66694; get(t66696, NM(0), SITE(41461)); }); L66694: t66695; }); Value xs_34044 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_34076 = 1.0;
for (; (i_34076 < 36.0); (i_34076 = (i_34076 + 1.0))) {
(void)({ const Value t66698 = xs_34044; ({ const Value t66699[] = {Value((0.06 + ((0.88 * i_34076) / 36.0)))}; invoke(t66698, NM(5), SITE(41462), t66699, uint32_t(1)); }); });
} }
(void)({ const Value t66700 = xs_34044; ({ const Value t66701[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t66700, NM(5), SITE(41463), t66701, uint32_t(6)); }); });
if (truthy(liftH_33860)) {
{
Value b_34077 = ({ const Value t66702 = get(E2_33818, NM(80), SITE(41464)); truthy(t66702) ? t66702 : Value(0.0); }); Value l_34078 = Value(array());
{ double z_34079 = (zH_33848 + 2.0);
for (; ({ double t66705 = z_34079; (t66705 < (num(len_33829) - 6.0)); }); (void)(z_34079 = ({ double t66703 = z_34079; (t66703 + ((z_34079 < (zH_33848 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t66706 = l_34078; ({ const Value t66707[] = {Value(({ double t66708 = (z_34079 - num(b_34077)); (t66708 / (num(len_33829) - num(b_34077))); }))}; invoke(t66706, NM(5), SITE(41465), t66707, uint32_t(1)); }); });
} }
for (Walk t66709(l_34078); t66709.next();) { Value u_34080 = t66709.now();
if (truthy(({ const Value t66710 = xs_34044; ({ const Value t66711[] = {Value(function(w4191, "", 1, {u_34080}, 2))}; invoke(t66710, NM(276), SITE(41466), t66711, uint32_t(1)); }); }))) {
(void)({ const Value t66712 = xs_34044; ({ const Value t66713[] = {u_34080}; invoke(t66712, NM(5), SITE(41467), t66713, uint32_t(1)); }); });
}
}
(void)({ const Value t66714 = xs_34044; ({ const Value t66715[] = {Value(function(w4192, "", 2, {}, 2))}; invoke(t66714, NM(21), SITE(41468), t66715, uint32_t(1)); }); });
}
}

double M7_34046 = 12.0; Value TOP13_34047 = (truthy(liftH_33860) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_34048 = ({ const Value t66716 = get(E2_33818, NM(80), SITE(41469)); truthy(t66716) ? t66716 : Value(0.0); }); Value ring5_34050 = ({ const Value t66717 = xs_34044; ({ const Value t66718[] = {Value(function(w4195, "", 1, {back0_34048, len_33829, E2_33818, Value(M7_34046), W8_34040, TOP13_34047, O2_34039, Value(reinterpret_cast<uint64_t>(topH_33862), 0), base9_34041, roof4_34042, bay4_34043}, 2))}; invoke(t66717, NM(41), SITE(41470), t66718, uint32_t(1)); }); });
Value n3_34051 = lengthOf(ring5_34050, SITE(41471)); Value m3_34052 = lengthOf(element(ring5_34050, 0.0), SITE(41472)); Value nor_34053 = ({ const Value t66719 = ring5_34050; ({ const Value t66720[] = {Value(function(w4196, "", 2, {ring5_34050, n3_34051, m3_34052, Value(M7_34046)}, 2))}; invoke(t66719, NM(41), SITE(41473), t66720, uint32_t(1)); }); });
const Value t66722 = listOf(({ const Value t66721 = get(E2_33818, NM(720), SITE(41474)); truthy(t66721) ? t66721 : listed({Value(17.0), Value(33.0)}); })); Value pz_34054 = element(t66722, 0.0); Value py2_34055 = element(t66722, 1.0);
Value open10_34057 = ({ const Value t66723 = get(side7_33817, NM(557), SITE(41475)); ({ const Value t66724[] = {Value(function(w4201, "", 1, {E2_33818, len_33829}, 2))}; invoke(t66723, NM(4), SITE(41476), t66724, uint32_t(1)); }); });
Value face4_34059 = Value(function(w4204, "face4", 9, {open10_34057, E2_33818, len_33829, big3_33821, side7_33817, Value(reinterpret_cast<uint64_t>(trim_33820), 0), bay4_34043, Hd_33846, Value(zH_33848), uH_33853, put5_33867, pz_34054, py2_34055, V3_33866, Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825), Value(kS_33831)}, 2));
if ((!truthy(lengthOf(open10_34057, SITE(41477))) && !truthy(get(side7_33817, NM(248), SITE(41478))))) {
{ double i_34152 = 0.0;
for (; less(Value(i_34152), n3_34051, 0); (i_34152 = (i_34152 + 1.0))) {
{ double j_34153 = 1.0;
for (; (j_34153 < M7_34046); (j_34153 = (j_34153 + 1.0))) {
{
const Value t66728 = listOf(({ Value t66727 = element(ring5_34050, i_34152); element(t66727, j_34153); })); Value x_34154 = element(t66728, 0.0); Value y_34155 = element(t66728, 1.0); Value z_34156 = element(t66728, 2.0);
if (less(x_34154, Value(1.0), 1)) {
(void)({ Value t66737 = element(nor_34053, i_34152); double t66738 = j_34153; ({ const Value t66736 = ({ const Value t66729[] = {listed({Value(1.0), ({ const Value t66730[] = {Value((({ Value t66731 = f4212(Value((num(y_34155) - 2.0)), z_34156, W8_34040, E2_33818, len_33829); (num(t66731) - num(f4212(add(y_34155, Value(2.0)), z_34156, W8_34040, E2_33818, len_33829))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t66730, uint32_t(3)); }), Value(({ Value t66735 = ({ const Value t66732[] = {Value((({ Value t66733 = f4212(y_34155, Value((num(z_34156) - 2.0)), W8_34040, E2_33818, len_33829); (num(t66733) - num(f4212(y_34155, add(z_34156, Value(2.0)), W8_34040, E2_33818, len_33829))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t66732, uint32_t(3)); }); (num(t66735) - (truthy(i_34152) ? (({ double t66734 = i_34152; (t66734 == (num(n3_34051) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm_3407, undefined, t66729, uint32_t(1)); }); put(t66737, Value(t66738), t66736); t66736; }); });
}
}
} }
} }
}
Value X__34061 = Value(function(w4214, "X_", 2, {W8_34040, E2_33818, len_33829}, 2)); Value skin3_34062 = (truthy(({ const Value t66741 = lengthOf(open10_34057, SITE(41481)); truthy(t66741) ? t66741 : get(side7_33817, NM(248), SITE(41482)); })) ? null : ({ const Value t66739[] = {made(SHAPE(626), {W8_34040, X__34061, Value(function(w4215, "plan", 1, {E2_33818, len_33829}, 2)), len_33829, back0_34048, base9_34041, roof4_34042, ({ const Value t66740 = get(E2_33818, NM(636), SITE(41479)); truthy(t66740) ? t66740 : Value(90.0); }), get(E2_33818, NM(1734), SITE(41480))})}; call(G.seams_6146, undefined, t66739, uint32_t(1)); })); Value kind3_34063 = Value(array());
if (truthy(skin3_34062)) {
{ double i_34164 = 0.0;
for (; ({ double t66743 = i_34164; (t66743 < (num(n3_34051) - 1.0)); }); (i_34164 = (i_34164 + 1.0))) {
{
Value a2_34165 = ({ Value t66744 = element(nor_34053, i_34164); element(t66744, (num(m3_34052) - 1.0)); }); Value b_34166 = ({ Value t66745 = element(nor_34053, (i_34164 + 1.0)); element(t66745, (num(m3_34052) - 1.0)); }); Value N8_34167 = ({ const Value t66746[] = {listed({Value(0.0), ({ Value t66747 = element(a2_34165, 1.0); add(t66747, element(b_34166, 1.0)); }), ({ Value t66748 = element(a2_34165, 2.0); add(t66748, element(b_34166, 2.0)); })})}; call(G.norm_3407, undefined, t66746, uint32_t(1)); }); double y_34168 = (num(({ Value t66751 = element(({ Value t66749 = element(ring5_34050, i_34164); element(t66749, (num(m3_34052) - 1.0)); }), 1.0); add(t66751, element(({ Value t66750 = element(ring5_34050, (i_34164 + 1.0)); element(t66750, (num(m3_34052) - 1.0)); }), 1.0)); })) / 2.0); bool over21_34169 = less(Value(y_34168), add(({ const Value t66752 = get(E2_33818, NM(636), SITE(41483)); truthy(t66752) ? t66752 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t66753 = kind3_34063; ({ const Value t66754[] = {Value((({ double t66757 = (-num(element(N8_34167, 2.0))); less(Value(t66757), (over21_34169 ? ({ const Value t66756 = get(E2_33818, NM(620), SITE(41484)); truthy(t66756) ? t66756 : Value(0.2); }) : Value(0.5)), 1); }) ? 1.0 : ((less(element(N8_34167, 2.0), Value((over21_34169 ? 0.16 : 0.5)), 1) && (({ Value t66755 = element(N8_34167, 2.0); less(t66755, Value((num(element(N8_34167, 1.0)) * 0.9)), 1); }) || over21_34169)) ? 2.0 : 0.0)))}; invoke(t66753, NM(5), SITE(41485), t66754, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_34062)) {
{
Value e_34170 = ({ const Value t66758 = kind3_34063; ({ const Value t66759[] = {Value(0.0)}; invoke(t66758, NM(334), SITE(41486), t66759, uint32_t(1)); }); }); Value g_34171 = ({ const Value t66760 = kind3_34063; ({ const Value t66761[] = {Value(1.0), e_34170}; invoke(t66760, NM(334), SITE(41487), t66761, uint32_t(2)); }); });
if (((less(e_34170, Value(0.0), 1) && less(g_34171, Value(0.0), 1)) && ({ Value t66762 = f4213(g_34171, ring5_34050); less(t66762, Value((num(len_33829) / 2.0)), 0); }))) {
{ double i_34172 = 0.0;
for (; less(Value(i_34172), e_34170, 0); (i_34172 = (i_34172 + 1.0))) {
{
Value a2_34173 = ({ Value t66764 = element(nor_34053, i_34172); element(t66764, (num(m3_34052) - 1.0)); }); Value b_34174 = ({ Value t66765 = element(nor_34053, (i_34172 + 1.0)); element(t66765, (num(m3_34052) - 1.0)); }); Value N8_34175 = ({ const Value t66766[] = {listed({Value(0.0), ({ Value t66767 = element(a2_34173, 1.0); add(t66767, element(b_34174, 1.0)); }), ({ Value t66768 = element(a2_34173, 2.0); add(t66768, element(b_34174, 2.0)); })})}; call(G.norm_3407, undefined, t66766, uint32_t(1)); });
if (((-num(element(N8_34175, 2.0))) < 0.6)) {
(void)({ const double t66769 = 0.0; put(kind3_34063, Value(i_34172), Value(t66769)); t66769; });
}
}
} }
}
}
}
if (truthy(liftH_33860)) {
{

double i_34177 = (num(n3_34051) - 1.0);
while (((i_34177 > 0.0) && ({ Value t66770 = f4213(Value(i_34177), ring5_34050); less(t66770, Value((num(len_33829) - (num(get(hood_33845->v, NM(200), SITE(41488))) * 0.55))), 1); }))) {
(i_34177 = (i_34177 - 1.0));
}
while ((((i_34177 > 0.0) && !f4216(i_34177, skin3_34062, kind3_34063, nor_34053, m3_34052, ring5_34050, E2_33818)) && less(f4213(Value(i_34177), ring5_34050), Value((zH_33848 - 6.0)), 1))) {
(i_34177 = (i_34177 - 1.0));
}
(void)({ Value t66774 = hood_33845->v; ({ const double t66773 = ({ double t66772 = ({ Value t66771 = f4213(Value((i_34177 + 1.0)), ring5_34050); Jmax(num(t66771), (lineAt_33863 + 4.0)); }); (t66772 - (num(len_33829) - num(get(hood_33845->v, NM(200), SITE(41489))))); }); set(t66774, NM(173), Value(t66773), SITE(41490)); t66773; }); });
for (Walk t66775(ring5_34050); t66775.next();) { Value l_34183 = t66775.now();
{ double j_34184 = (M7_34046 + 1.0);
for (; less(Value(j_34184), m3_34052, 0); (j_34184 = (j_34184 + 1.0))) {
if (({ Value t66777 = element(element(l_34183, j_34184), 2.0); less(t66777, Value((num(f4213(Value((i_34177 + 1.0)), ring5_34050)) - 0.1)), 1); })) {
(void)({ const Value t66778 = element(l_34183, j_34184); const Value t66779 = Value(1.0); const Value t66780 = element(t66778, t66779); const Value t66781 = add(t66780, ({ const Value t66782[] = {element(element(l_34183, j_34184), 0.0), Value((num(element(element(l_34183, j_34184), 2.0)) - zH_33848))}; call(liftH_33860, undefined, t66782, uint32_t(2)); })); put(t66778, t66779, t66781); t66781; });
}
} }
}
}
}


if (truthy(skin3_34062)) {
{
Value us_34213 = ({ const Value t66783 = xs_34044; ({ const Value t66784[] = {Value(function(w4229, "", 1, {back0_34048, len_33829}, 2))}; invoke(t66783, NM(41), SITE(41491), t66784, uint32_t(1)); }); }); Value edge5_34214 = Value(function(w4230, "edge5", 1, {n3_34051, us_34213, kind3_34063, Hd_33846, Value(zH_33848), own8_33824, bay4_34043, skin3_34062, O2_34039, len_33829, Value(reinterpret_cast<uint64_t>(topH_33862), 0), base9_34041, roof4_34042, E2_33818}, 2));
(void)({ const Value t66785 = get(skin3_34062, NM(38), SITE(41492)); set(edge5_34214, NM(407), t66785, SITE(41493)); t66785; });
Value Y_34215 = ({ const Value t66786 = global(NM(136), SITE(41494)); ({ const Value t66787[] = {made(SHAPE(10), {Value((std::ceil((num(roof4_34042) - num(base9_34041))) + 1.0))}), Value(function(w4231, "", 2, {base9_34041}, 2))}; invoke(t66786, NM(80), SITE(41495), t66787, uint32_t(2)); }); }); Value fst_34217 = f4232(1.0, Y_34215, len_33829, back0_34048, base9_34041, O2_34039, topH_33862, roof4_34042, E2_33818, bay4_34043); Value lst_34218 = f4232((-1.0), Y_34215, len_33829, back0_34048, base9_34041, O2_34039, topH_33862, roof4_34042, E2_33818, bay4_34043);
Value joints_34220 = Value(array());
{ double i_34243 = 1.0;
for (; ({ double t66789 = i_34243; (t66789 < (num(n3_34051) - 1.0)); }); (i_34243 = (i_34243 + 1.0))) {
if (((({ Value t66790 = element(us_34213, i_34243); less(t66790, Value((num(len_33829) / 2.0)), 0); }) && ({ Value t66791 = element(kind3_34063, i_34243); !equal(t66791, element(kind3_34063, (i_34243 - 1.0))); })) && equal(({ Value t66792 = element(kind3_34063, i_34243); add(t66792, element(kind3_34063, (i_34243 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t66793 = joints_34220; ({ const Value t66794[] = {listed({element(({ Value t66795 = element(ring5_34050, i_34243); element(t66795, (num(m3_34052) - 1.0)); }), 1.0), Value((truthy(element(kind3_34063, i_34243)) ? (-1.0) : 1.0))})}; invoke(t66793, NM(5), SITE(41496), t66794, uint32_t(1)); }); });
}
} }
(void)({ const Value t66796[] = {c2_33836, made(SHAPE(627), {get(side7_33817, NM(74), SITE(41497)), Value(S37_33823), Value(std::floor((sideY_33832 + (2.0 * th_33834)))), made(SHAPE(628), {Value(kS_33831), Value((3.0 * kS_33831)), Value((sideY_33832 - 3.0))}), len_33829, base9_34041, ({ const Value t66797 = get(E2_33818, NM(636), SITE(41498)); truthy(t66797) ? t66797 : Value(90.0); }), body3_33819, trim_33820->v, ({ const Value t66799 = ({ const Value t66798 = get(E2_33818, NM(477), SITE(41499)); truthy(t66798) ? t66798 : get(E2_33818, NM(636), SITE(41500)); }); truthy(t66799) ? t66799 : Value(90.0); }), edge5_34214, f4234(fst_34217, base9_34041), f4234(lst_34218, base9_34041), ({ const Value t66800 = get(E2_33818, NM(720), SITE(41501)); truthy(t66800) ? t66800 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t66801 = get(E2_33818, NM(77), SITE(41502)); truthy(t66801) ? t66801 : Value(array()); }), joints_34220, listed({made(SHAPE(629), {Value(kE_33835), Value(((sideY_33832 + th_33834) - 2.0)), Value((tw_33833 / 2.0)), Value(1.0), listed({Value((tw_33833 / 2.0)), Value((tw_33833 * 1.5)), Value((tw_33833 * 2.5))}), get(skin3_34062, NM(530), SITE(41503)), Value(function(w4236, "wide", 1, {X__34061, skin3_34062, W8_34040, E2_33818, len_33829}, 2))}), made(SHAPE(629), {Value(kE_33835), Value(((sideY_33832 + (2.0 * th_33834)) - 2.0)), Value((tw_33833 / 2.0)), Value((-1.0)), listed({Value((tw_33833 / 2.0)), Value((tw_33833 * 1.5))}), get(skin3_34062, NM(336), SITE(41504)), Value(function(w4237, "wide", 1, {X__34061, skin3_34062, W8_34040, E2_33818, len_33829}, 2))})})})}; call(G.weld_6148, undefined, t66796, uint32_t(2)); });
for (Walk t66802(({ const Value t66803 = get(E2_33818, NM(1743), SITE(41505)); truthy(t66803) ? t66803 : Value(array()); })); t66802.next();) { Value g_34246 = t66802.now();
{
(void)({ const Value t66804 = c2_33836; ({ const Value t66805[] = {Value(kS_33831), Value(0.0), Value(0.0), Value((-kS_33831)), Value((3.0 * kS_33831)), Value((sideY_33832 - 3.0))}; invoke(t66804, NM(1020), SITE(41506), t66805, uint32_t(6)); }); });
(void)({ const Value t66807 = ({ const Value t66806[] = {get(g_34246, NM(110), SITE(41507))}; call(G.css4_3404, undefined, t66806, uint32_t(1)); }); set(c2_33836, NM(49), t66807, SITE(41508)); t66807; });
(void)({ const Value t66808 = c2_33836; invoke(t66808, NM(141), SITE(41509), nullptr, uint32_t(0)); });
for (Walk t66809(get(g_34246, NM(6), SITE(41510))); t66809.next();) { const Value t66810 = listOf(t66809.now()); Value z_34247 = element(t66810, 0.0); Value y_34248 = element(t66810, 1.0);
(void)({ const Value t66811 = c2_33836; ({ const Value t66812[] = {z_34247, y_34248}; invoke(t66811, NM(147), SITE(41511), t66812, uint32_t(2)); }); });
}
(void)({ const Value t66813 = c2_33836; invoke(t66813, NM(146), SITE(41512), nullptr, uint32_t(0)); });
(void)({ const Value t66814 = c2_33836; invoke(t66814, NM(143), SITE(41513), nullptr, uint32_t(0)); });
}
}
}
}
Value flip4_34066 = Value(function(w4238, "flip4", 1, {}, 2));
for (Walk t66815(listed({Value(1.0), Value((-1.0))})); t66815.next();) { Value sx_34250 = t66815.now();
{
Value q2_34251 = (less(sx_34250, Value(0.0), 1) ? Value(function(w4239, "", 1, {}, 2)) : flip4_34066);
{ double i_34253 = 0.0;
for (; ({ double t66817 = i_34253; (t66817 < (num(n3_34051) - 1.0)); }); (i_34253 = (i_34253 + 1.0))) {
{ double j_34254 = 0.0;
for (; ({ double t66819 = j_34254; (t66819 < (num(m3_34052) - 1.0)); }); (j_34254 = (j_34254 + 1.0))) {
{
Value l_34255 = listed({listed({Value(i_34253), Value(j_34254)}), listed({Value(i_34253), Value((j_34254 + 1.0))}), listed({Value((i_34253 + 1.0)), Value((j_34254 + 1.0))}), listed({Value((i_34253 + 1.0)), Value(j_34254)})});
if (truthy(skin3_34062)) {
(void)({ Value t66822 = ({ const Value t66820 = l_34255; ({ const Value t66821[] = {Value(function(w4240, "", 1, {q2_34251, ring5_34050, nor_34053}, 2))}; invoke(t66820, NM(41), SITE(41514), t66821, uint32_t(1)); }); }); double t66823 = i_34253; f4224(t66822, sx_34250, t66823, j_34254, M7_34046, kind3_34063, skin3_34062, own8_33824, E2_33818, zH_33848, trim_33820, bay4_34043, Hd_33846, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834); });
} else {
(void)({ Arr* t66824 = array(3); spread(t66824, ({ const Value t66825 = l_34255; ({ const Value t66826[] = {Value(function(w4241, "", 1, {q2_34251, ring5_34050}, 2))}; invoke(t66825, NM(41), SITE(41515), t66826, uint32_t(1)); }); })); spread(t66824, ({ const Value t66827 = l_34255; ({ const Value t66828[] = {Value(function(w4242, "", 1, {q2_34251, nor_34053}, 2))}; invoke(t66827, NM(41), SITE(41516), t66828, uint32_t(1)); }); })); t66824->push(sx_34250); const Value t66824r = call(face4_34059, undefined, t66824->a, uint32_t(t66824->n)); keep(t66824); t66824r; });
}
}
} }
} }
if (truthy(({ const Value t66829 = own8_33824; !truthy(t66829) ? t66829 : Hd_33846; }))) {
{
{ double i_34262 = 0.0;
for (; ({ double t66831 = i_34262; (t66831 < (num(n3_34051) - 1.0)); }); (i_34262 = (i_34262 + 1.0))) {
if (less(f4213(Value(i_34262), ring5_34050), Value(zH_33848), 1)) {
{ double j_34263 = (M7_34046 - 2.0);
for (; (j_34263 < (M7_34046 + 2.0)); (j_34263 = (j_34263 + 1.0))) {
{
Value l_34264 = ({ const Value t66833 = listed({listed({Value(i_34262), Value(j_34263)}), listed({Value(i_34262), Value((j_34263 + 1.0))}), listed({Value((i_34262 + 1.0)), Value((j_34263 + 1.0))}), listed({Value((i_34262 + 1.0)), Value(j_34263)})}); ({ const Value t66834[] = {Value(function(w4243, "", 1, {q2_34251, ring5_34050, nor_34053}, 2))}; invoke(t66833, NM(41), SITE(41517), t66834, uint32_t(1)); }); });
(void)f4217(l_34264, Value(0.0), sx_34250, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
}
} }
}
} }
}
}
for (Walk t66835(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_34051) - 1.0)), Value(1.0), Value(1.0)})})); t66835.next();) { const Value t66836 = listOf(t66835.now()); Value i_34268 = element(t66836, 0.0); Value r_34269 = element(t66836, 1.0); Value dir_34270 = element(t66836, 2.0);
{ double j_34271 = 0.0;
for (; ({ double t66838 = j_34271; (t66838 < (num(m3_34052) - 1.0)); }); (j_34271 = (j_34271 + 1.0))) {
{
Value a2_34272 = ({ const Value t66839[] = {({ Value t66840 = element(ring5_34050, i_34268); element(t66840, j_34271); })}; call(q2_34251, undefined, t66839, uint32_t(1)); }); Value b_34273 = ({ const Value t66841[] = {({ Value t66842 = element(ring5_34050, i_34268); element(t66842, (j_34271 + 1.0)); })}; call(q2_34251, undefined, t66841, uint32_t(1)); }); Value e_34274 = listed({Value(0.0), element(b_34273, 1.0), element(a2_34272, 2.0)}); Value g_34275 = listed({Value(0.0), element(a2_34272, 1.0), element(a2_34272, 2.0)}); Value l_34277 = listed({a2_34272, b_34273, e_34274, a2_34272, e_34274, g_34275});
if (((num(sx_34250) * num(dir_34270)) > 0.0)) {
(void)({ const Value t66843 = l_34277; invoke(t66843, NM(187), SITE(41518), nullptr, uint32_t(0)); });
}
for (Walk t66844(l_34277); t66844.next();) { Value p_34279 = t66844.now();
(void)({ Value t66846 = f4244(p_34279, r_34269, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); double t66847 = (truthy(r_34269) ? 2.0 : 1.0); f4187(p_34279, t66846, Value(0.0), Value(t66847), ({ const Value t66845[] = {listed({Value((num(element(p_34279, 0.0)) * 0.004)), Value(0.0), dir_34270})}; call(G.norm_3407, undefined, t66845, uint32_t(1)); }), V3_33866, len_33829); });
}
}
} }
}
{ double i_34280 = 0.0;
for (; ({ double t66849 = i_34280; (t66849 < (num(n3_34051) - 1.0)); }); (i_34280 = (i_34280 + 1.0))) {
{
Value a2_34281 = ({ const Value t66850[] = {element(element(ring5_34050, i_34280), 0.0)}; call(q2_34251, undefined, t66850, uint32_t(1)); }); Value b_34282 = ({ const Value t66851[] = {element(element(ring5_34050, (i_34280 + 1.0)), 0.0)}; call(q2_34251, undefined, t66851, uint32_t(1)); }); Value l_34283 = listed({a2_34281, b_34282, listed({Value(0.0), element(b_34282, 1.0), element(b_34282, 2.0)}), a2_34281, listed({Value(0.0), element(b_34282, 1.0), element(b_34282, 2.0)}), listed({Value(0.0), element(a2_34281, 1.0), element(a2_34281, 2.0)})});
if (less(sx_34250, Value(0.0), 0)) {
(void)({ const Value t66852 = l_34283; invoke(t66852, NM(187), SITE(41519), nullptr, uint32_t(0)); });
}
double wall4_34284 = (({ double t66856 = std::fabs(({ Value t66854 = element(b_34282, 1.0); (num(t66854) - num(element(a2_34281, 1.0))); })); (t66856 > (std::fabs(({ Value t66855 = element(b_34282, 2.0); (num(t66855) - num(element(a2_34281, 2.0))); })) * 0.8)); }) ? (({ double t66853 = i_34280; (t66853 < (num(n3_34051) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t66857(l_34283); t66857.next();) { Value p_34285 = t66857.now();
if (truthy(wall4_34284)) {
(void)({ Value t66859 = ({ Value t66858 = ((wall4_34284 == 2.0) ? Value((-num(element(p_34285, 0.0)))) : element(p_34285, 0.0)); f4186(t66858, element(p_34285, 1.0), Value((wall4_34284 - 1.0)), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }); f4187(p_34285, t66859, Value(0.0), Value(wall4_34284), listed({Value(0.0), Value(0.0), Value(((wall4_34284 == 2.0) ? 1.0 : (-1.0)))}), V3_33866, len_33829); });
} else {
(void)({ Value t66860 = listed({Value(0.0), Value(0.0)}); f4187(p_34285, t66860, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V3_33866, len_33829); });
}
}
}
} }
}
}
(void)({ const Value t66861 = get(side7_33817, NM(557), SITE(41520)); ({ const Value t66862[] = {Value(function(w4245, "", 1, {len_33829, E2_33818, wheelsF_33843, wheels2_33842, w_33827, skin3_34062, X__34061, big3_33821, put5_33867, W8_34040, V3_33866, Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2))}; invoke(t66861, NM(12), SITE(41521), t66862, uint32_t(1)); }); });
if (truthy(get(E2_33818, NM(1742), SITE(41522)))) {
for (Walk t66863(get(get(E2_33818, NM(1742), SITE(41523)), NM(511), SITE(41524))); t66863.next();) { Value p_34318 = t66863.now();
for (Walk t66864((truthy(get(p_34318, NM(6), SITE(41525))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t66864.next();) { Value m4_34319 = t66864.now();
{
double X_34320 = (num(({ const Value t66865 = get(p_34318, NM(6), SITE(41526)); truthy(t66865) ? t66865 : Value(0.0); })) * num(m4_34319)); const Value t66866 = listOf(get(p_34318, NM(30), SITE(41527))); Value w0_34321 = element(t66866, 0.0); Value w1_34322 = element(t66866, 1.0); Value l_34323 = get(p_34318, NM(204), SITE(41528)); Value tex3_34325 = Value(function(w4252, "tex3", 1, {Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2));
if (truthy(get(p_34318, NM(108), SITE(41529)))) {
{
Value rings3_34337 = ({ const Value t66867 = l_34323; ({ const Value t66868[] = {Value(function(w4253, "", 2, {l_34323, Value(X_34320), w0_34321, p_34318, w1_34322}, 2))}; invoke(t66867, NM(41), SITE(41530), t66868, uint32_t(1)); }); });
{ double i_34354 = 0.0;
for (; ({ double t66870 = i_34354; (t66870 < (num(lengthOf(rings3_34337, SITE(41531))) - 1.0)); }); (i_34354 = (i_34354 + 1.0))) {
{ double j_34355 = 0.0;
for (; ({ double t66872 = j_34355; (t66872 < (num(lengthOf(element(rings3_34337, i_34354), SITE(41532))) - 1.0)); }); (j_34355 = (j_34355 + 1.0))) {
(void)f4254(listed({({ Value t66873 = element(rings3_34337, i_34354); element(t66873, j_34355); }), ({ Value t66874 = element(rings3_34337, (i_34354 + 1.0)); element(t66874, j_34355); }), ({ Value t66875 = element(rings3_34337, (i_34354 + 1.0)); element(t66875, (j_34355 + 1.0)); }), ({ Value t66876 = element(rings3_34337, i_34354); element(t66876, (j_34355 + 1.0)); })}), put5_33867, V3_33866, len_33829);
} }
} }
Value e0_34339 = element(rings3_34337, 0.0); Value n0_34340 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_34356 = 0.0;
for (; ({ double t66878 = j_34356; (t66878 < (num(lengthOf(e0_34339, SITE(41533))) - 1.0)); }); (j_34356 = (j_34356 + 1.0))) {
for (Walk t66879(listed({listed({Value(X_34320), get(p_34318, NM(33), SITE(41534)), element(element(l_34323, 0.0), 0.0)}), element(element(e0_34339, j_34356), 0.0), element(element(e0_34339, (j_34356 + 1.0)), 0.0)})); t66879.next();) { Value v_34357 = t66879.now();
(void)f4187(v_34357, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_34340, V3_33866, len_33829);
}
} }
Value e1_34341 = ({ const Value t66880 = rings3_34337; ({ const Value t66881[] = {Value((-1.0))}; invoke(t66880, NM(6), SITE(41535), t66881, uint32_t(1)); }); });
{ double j_34358 = 0.0;
for (; ({ double t66883 = j_34358; (t66883 < (num(lengthOf(e1_34341, SITE(41536))) - 1.0)); }); (j_34358 = (j_34358 + 1.0))) {
for (Walk t66884(listed({element(element(e1_34341, (j_34358 + 1.0)), 0.0), element(element(e1_34341, j_34358), 0.0), listed({Value(X_34320), get(p_34318, NM(33), SITE(41537)), element(({ const Value t66885 = l_34323; ({ const Value t66886[] = {Value((-1.0))}; invoke(t66885, NM(6), SITE(41538), t66886, uint32_t(1)); }); }), 0.0)})})); t66884.next();) { Value v_34359 = t66884.now();
(void)({ Value t66888 = ({ double t66887 = (-num(element(v_34359, 0.0))); f4186(Value(t66887), element(v_34359, 1.0), Value(1.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }); f4187(v_34359, t66888, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V3_33866, len_33829); });
}
} }
continue;
}
}
{ double i_34360 = 0.0;
for (; ({ double t66890 = i_34360; (t66890 < (num(lengthOf(l_34323, SITE(41539))) - 1.0)); }); (i_34360 = (i_34360 + 1.0))) {
{
const Value t66891 = listOf(element(l_34323, i_34360)); Value a3_34361 = element(t66891, 0.0); Value ta2_34362 = element(t66891, 1.0); const Value t66892 = listOf(element(l_34323, (i_34360 + 1.0))); Value b2_34363 = element(t66892, 0.0); Value tb2_34364 = element(t66892, 1.0); Value slope2_34365 = ({ const Value t66893[] = {listed({Value(0.0), Value((num(b2_34363) - num(a3_34361))), Value((equal(a3_34361, b2_34363) ? 0.0 : (num(ta2_34362) - num(tb2_34364))))})}; call(G.norm_3407, undefined, t66893, uint32_t(1)); });
for (Walk t66894(listed({Value(1.0), Value((-1.0))})); t66894.next();) { Value s2_34366 = t66894.now();
(void)({ Value t66896 = listed({listed({Value((X_34320 + (num(s2_34366) * num(w0_34321)))), get(p_34318, NM(33), SITE(41540)), a3_34361}), listed({Value((X_34320 + (num(s2_34366) * num(w0_34321)))), get(p_34318, NM(33), SITE(41541)), b2_34363}), listed({Value((X_34320 + (num(s2_34366) * num(w1_34322)))), tb2_34364, b2_34363}), listed({Value((X_34320 + (num(s2_34366) * num(w1_34322)))), ta2_34362, a3_34361})}); f4251(t66896, tex3_34325, 0.0, 0.0, ({ const Value t66895[] = {listed({s2_34366, Value(0.25), Value(0.0)})}; call(G.norm_3407, undefined, t66895, uint32_t(1)); }), put5_33867, V3_33866, len_33829); });
}
(void)({ Value t66897 = listed({listed({Value((X_34320 - num(w1_34322))), ta2_34362, a3_34361}), listed({add(Value(X_34320), w1_34322), ta2_34362, a3_34361}), listed({add(Value(X_34320), w1_34322), tb2_34364, b2_34363}), listed({Value((X_34320 - num(w1_34322))), tb2_34364, b2_34363})}); Value t66898 = Value(function(w4255, "", 1, {p_34318, Value(X_34320), w1_34322, Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2)); f4251(t66897, t66898, (truthy(get(p_34318, NM(616), SITE(41542))) ? 0.0 : 1.0), 0.0, slope2_34365, put5_33867, V3_33866, len_33829); });
}
} }
const Value t66899 = listOf(element(l_34323, 0.0)); Value a2_34326 = element(t66899, 0.0); Value ta_34327 = element(t66899, 1.0); const Value t66902 = listOf(({ const Value t66900 = l_34323; ({ const Value t66901[] = {Value((-1.0))}; invoke(t66900, NM(6), SITE(41543), t66901, uint32_t(1)); }); })); Value b_34328 = element(t66902, 0.0); Value tb_34329 = element(t66902, 1.0);
(void)({ Value t66903 = listed({listed({Value((X_34320 - num(w0_34321))), get(p_34318, NM(33), SITE(41544)), a2_34326}), listed({add(Value(X_34320), w0_34321), get(p_34318, NM(33), SITE(41545)), a2_34326}), listed({add(Value(X_34320), w1_34322), ta_34327, a2_34326}), listed({Value((X_34320 - num(w1_34322))), ta_34327, a2_34326})}); Value t66904 = Value(function(w4256, "", 1, {p_34318, a2_34326, Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2)); double t66905 = (truthy(get(p_34318, NM(616), SITE(41546))) ? 0.0 : 1.0); f4251(t66903, t66904, t66905, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put5_33867, V3_33866, len_33829); });
(void)({ Value t66906 = listed({listed({Value((X_34320 - num(w0_34321))), get(p_34318, NM(33), SITE(41547)), b_34328}), listed({add(Value(X_34320), w0_34321), get(p_34318, NM(33), SITE(41548)), b_34328}), listed({add(Value(X_34320), w1_34322), tb_34329, b_34328}), listed({Value((X_34320 - num(w1_34322))), tb_34329, b_34328})}); Value t66907 = Value(function(w4257, "", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)); f4251(t66906, t66907, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put5_33867, V3_33866, len_33829); });
}
}
}
}
if (truthy(({ const Value t66908 = Hd_33846; !truthy(t66908) ? t66908 : Value(!truthy(own8_33824)); }))) {
for (Walk t66909(({ const Value t66910 = get(get(E2_33818, NM(1260), SITE(41549)), NM(1744), SITE(41550)); truthy(t66910) ? t66910 : Value(array()); })); t66909.next();) { Value g_34370 = t66909.now();
for (Walk t66911((truthy(get(g_34370, NM(6), SITE(41551))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t66911.next();) { Value m4_34371 = t66911.now();
{
double X_34372 = (num(({ const Value t66912 = get(g_34370, NM(6), SITE(41552)); truthy(t66912) ? t66912 : Value(0.0); })) * num(m4_34371)); Value l_34373 = ({ const Value t66913 = get(g_34370, NM(204), SITE(41553)); ({ const Value t66914[] = {Value(function(w4258, "", 1, {Value(zH_33848), Ol_33837, len_33829}, 2))}; invoke(t66913, NM(41), SITE(41554), t66914, uint32_t(1)); }); }); const Value t66915 = listOf(get(g_34370, NM(30), SITE(41555))); Value w0_34375 = element(t66915, 0.0); Value w1_34376 = element(t66915, 1.0);
{ double i_34383 = 0.0;
for (; ({ double t66917 = i_34383; (t66917 < (num(lengthOf(l_34373, SITE(41556))) - 1.0)); }); (i_34383 = (i_34383 + 1.0))) {
{
const Value t66918 = listOf(element(l_34373, i_34383)); Value a2_34384 = element(t66918, 0.0); Value ta_34385 = element(t66918, 1.0); Value fa_34386 = element(t66918, 2.0); const Value t66919 = listOf(element(l_34373, (i_34383 + 1.0))); Value b_34387 = element(t66919, 0.0); Value tb_34388 = element(t66919, 1.0); Value fb2_34389 = element(t66919, 2.0);
for (Walk t66920(listed({Value(1.0), Value((-1.0))})); t66920.next();) { Value s2_34390 = t66920.now();
(void)({ Value t66922 = listed({listed({Value((X_34372 + (num(s2_34390) * num(w0_34375)))), fa_34386, a2_34384}), listed({Value((X_34372 + (num(s2_34390) * num(w0_34375)))), fb2_34389, b_34387}), listed({Value((X_34372 + (num(s2_34390) * num(w1_34376)))), tb_34388, b_34387}), listed({Value((X_34372 + (num(s2_34390) * num(w1_34376)))), ta_34385, a2_34384})}); f4259(t66922, 1.0, ({ const Value t66921[] = {listed({s2_34390, Value(0.7), Value(0.0)})}; call(G.norm_3407, undefined, t66921, uint32_t(1)); }), put5_33867, V3_33866, len_33829); });
}
(void)({ Value t66924 = listed({listed({Value((X_34372 - num(w1_34376))), ta_34385, a2_34384}), listed({add(Value(X_34372), w1_34376), ta_34385, a2_34384}), listed({add(Value(X_34372), w1_34376), tb_34388, b_34387}), listed({Value((X_34372 - num(w1_34376))), tb_34388, b_34387})}); f4259(t66924, 1.0, ({ const Value t66923[] = {listed({Value(0.0), Value((num(b_34387) - num(a2_34384))), Value((num(ta_34385) - num(tb_34388)))})}; call(G.norm_3407, undefined, t66923, uint32_t(1)); }), put5_33867, V3_33866, len_33829); });
}
} }
for (Walk t66925(listed({listed({element(l_34373, 0.0), Value((-1.0))}), listed({({ const Value t66927 = l_34373; ({ const Value t66928[] = {Value((-1.0))}; invoke(t66927, NM(6), SITE(41557), t66928, uint32_t(1)); }); }), Value(1.0)})})); t66925.next();) { const Value t66926 = listOf(t66925.now()); Value e_34391 = element(t66926, 0.0); Value n4_34392 = element(t66926, 1.0);
{
const Value t66929 = listOf(e_34391); Value z_34393 = element(t66929, 0.0); Value t_34394 = element(t66929, 1.0); Value f3_34395 = element(t66929, 2.0);
(void)({ Value t66930 = listed({listed({Value((X_34372 - num(w0_34375))), f3_34395, z_34393}), listed({add(Value(X_34372), w0_34375), f3_34395, z_34393}), listed({add(Value(X_34372), w1_34376), t_34394, z_34393}), listed({Value((X_34372 - num(w1_34376))), t_34394, z_34393})}); f4259(t66930, 1.0, listed({Value(0.0), Value(0.2), n4_34392}), put5_33867, V3_33866, len_33829); });
if (truthy(({ const bool t66931 = less(n4_34392, Value(0.0), 1); !t66931 ? Value(t66931) : get(g_34370, NM(787), SITE(41558)); }))) {
(void)({ Value t66932 = listed({listed({Value((X_34372 - (num(w0_34375) * 0.9))), add(f3_34395, Value(2.5)), add(z_34393, Value(0.4))}), listed({Value((X_34372 + (num(w0_34375) * 0.9))), add(f3_34395, Value(2.5)), add(z_34393, Value(0.4))}), listed({Value((X_34372 + (num(w1_34376) * 0.9))), Value((num(t_34394) - 1.4)), add(z_34393, Value(0.4))}), listed({Value((X_34372 - (num(w1_34376) * 0.9))), Value((num(t_34394) - 1.4)), add(z_34393, Value(0.4))})}); f4259(t66932, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put5_33867, V3_33866, len_33829); });
}
}
}
}
}
}
}
for (Walk t66933(({ const Value t66935 = get(E2_33818, NM(1739), SITE(41559)); truthy(t66935) ? t66935 : Value(array()); })); t66933.next();) { const Value t66934 = listOf(t66933.now()); Value z_34396 = element(t66934, 0.0); Value x02_34397 = element(t66934, 1.0); Value x12_34398 = element(t66934, 2.0); Value y02_34399 = element(t66934, 3.0); Value y12_34400 = element(t66934, 4.0);
for (Walk t66936(listed({Value(1.0), Value((-1.0))})); t66936.next();) { Value s2_34401 = t66936.now();
{
Value q2_34402 = listed({listed({Value((num(s2_34401) * num(x02_34397))), y02_34399, z_34396}), listed({Value((num(s2_34401) * num(x12_34398))), y02_34399, z_34396}), listed({Value((num(s2_34401) * num(x12_34398))), y12_34400, z_34396}), listed({Value((num(s2_34401) * num(x02_34397))), y12_34400, z_34396})});
for (Walk t66937(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t66937.next();) { Value i_34403 = t66937.now();
(void)({ Value t66939 = element(q2_34402, i_34403); Value t66940 = ({ Value t66938 = element(element(q2_34402, i_34403), 0.0); f4186(t66938, element(element(q2_34402, i_34403), 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }); f4187(t66939, t66940, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_33866, len_33829); });
}
}
}
}
if (truthy(get(E2_33818, NM(411), SITE(41560)))) {
{
Value G15_34404 = get(E2_33818, NM(411), SITE(41561)); Value a2_34405 = ({ const Value t66941 = get(side7_33817, NM(557), SITE(41562)); ({ const Value t66942[] = {Value(function(w4260, "", 2, {}, 2))}; invoke(t66941, NM(478), SITE(41563), t66942, uint32_t(1)); }); }); double N8_34406 = 12.0;
for (Walk t66943(listed({Value(1.0), Value((-1.0))})); t66943.next();) { Value s2_34414 = t66943.now();
{ double e_34415 = 0.0;
for (; (e_34415 < N8_34406); (e_34415 = (e_34415 + 1.0))) {
for (Walk t66945(listed({listed({get(G15_34404, NM(108), SITE(41564)), get(G15_34404, NM(108), SITE(41565)), element(get(G15_34404, NM(0), SITE(41566)), 0.0), element(get(G15_34404, NM(0), SITE(41567)), 1.0), Value(1.0), null}), listed({Value((num(get(G15_34404, NM(108), SITE(41568))) - 7.0)), Value((num(get(G15_34404, NM(108), SITE(41569))) - 7.0)), element(get(G15_34404, NM(0), SITE(41570)), 0.0), element(get(G15_34404, NM(0), SITE(41571)), 1.0), Value(4.0), null}), listed({get(G15_34404, NM(108), SITE(41572)), Value((num(get(G15_34404, NM(108), SITE(41573))) - 7.0)), element(get(G15_34404, NM(0), SITE(41574)), 1.0), element(get(G15_34404, NM(0), SITE(41575)), 1.0), Value(1.0), listed({s2_34414, Value(0.25), Value(0.0)})})})); t66945.next();) { const Value t66946 = listOf(t66945.now()); Value r0_34416 = element(t66946, 0.0); Value r12_34417 = element(t66946, 1.0); Value x02_34418 = element(t66946, 2.0); Value x12_34419 = element(t66946, 3.0); Value k_34420 = element(t66946, 4.0); Value n4_34421 = element(t66946, 5.0);
{
Value q2_34422 = listed({({ double t66947 = e_34415; f4261(t66947, r0_34416, (num(s2_34414) * num(x02_34418)), G15_34404, N8_34406, a2_34405); }), ({ double t66948 = (e_34415 + 1.0); f4261(t66948, r0_34416, (num(s2_34414) * num(x02_34418)), G15_34404, N8_34406, a2_34405); }), ({ double t66949 = (e_34415 + 1.0); f4261(t66949, r12_34417, (num(s2_34414) * num(x12_34419)), G15_34404, N8_34406, a2_34405); }), ({ double t66950 = e_34415; f4261(t66950, r12_34417, (num(s2_34414) * num(x12_34419)), G15_34404, N8_34406, a2_34405); })});
for (Walk t66951(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t66951.next();) { Value i_34423 = t66951.now();
(void)({ Value t66953 = element(element(q2_34422, i_34423), 0.0); Value t66954 = listed({Value(0.0), Value(0.0)}); f4187(t66953, t66954, k_34420, Value(0.0), ({ const Value t66952 = n4_34421; truthy(t66952) ? t66952 : element(element(q2_34422, i_34423), 1.0); }), V3_33866, len_33829); });
}
}
}
} }
}
}
}

if (hang2_33838) {
for (Walk t66955(listed({listed({Value(0.0), note2_33840, wheels2_33842, Value(2.0)}), listed({Value(1.0), notef_33841, wheelsF_33843, Value((num(len_33829) - 2.0))})})); t66955.next();) { const Value t66956 = listOf(t66955.now()); Value r_34432 = element(t66956, 0.0); Value l_34433 = element(t66956, 1.0); Value ws_34434 = element(t66956, 2.0); Value z_34435 = element(t66956, 3.0);
{
Value y12_34436 = add(element(element(get(E2_33818, NM(1738), SITE(41576)), 0.0), 1.0), Value(1.0)); double in__34437 = num(({ const Value t66957 = global(NM(39), SITE(41577)); ({ Arr* t66958 = array(2); t66958->push(Value((num(w_33827) / 2.0))); spread(t66958, ({ const Value t66959 = ws_34434; ({ const Value t66960[] = {Value(function(w4263, "", 1, {}, 2))}; invoke(t66959, NM(41), SITE(41578), t66960, uint32_t(1)); }); })); const Value t66958r = invoke(t66957, NM(259), SITE(41579), t66958->a, uint32_t(t66958->n)); keep(t66958); t66958r; }); })); double top2_34438 = num(({ const Value t66961 = global(NM(39), SITE(41580)); ({ Arr* t66962 = array(2); t66962->push(Value(0.0)); spread(t66962, ({ const Value t66963 = ws_34434; ({ const Value t66964[] = {Value(function(w4264, "", 1, {}, 2))}; invoke(t66963, NM(41), SITE(41581), t66964, uint32_t(1)); }); })); const Value t66962r = invoke(t66961, NM(260), SITE(41582), t66962->a, uint32_t(t66962->n)); keep(t66962); t66962r; }); }));
(void)f4262(z_34435, (-in__34437), in__34437, Jmax(24.0, (num(y12_34436) * (truthy(r_34432) ? 0.62 : 0.45))), y12_34436, r_34432, put5_33867, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825, V3_33866, len_33829);
if ((top2_34438 < (num(y12_34436) - 8.0))) {
for (Walk t66965(listed({Value(1.0), Value((-1.0))})); t66965.next();) { Value s2_34441 = t66965.now();
(void)({ double t66966 = (num(s2_34441) * in__34437); f4262(z_34435, t66966, ((num(s2_34441) * num(w_33827)) / 2.0), top2_34438, y12_34436, r_34432, put5_33867, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825, V3_33866, len_33829); });
}
} else {
for (Walk t66967(l_34433); t66967.next();) { Value q2_34442 = t66967.now();
{
const Value t66968 = listOf(get(q2_34442, NM(212), SITE(41583))); Value a2_34443 = element(t66968, 0.0); Value b_34444 = element(t66968, 1.0); Value d_34445 = element(t66968, 2.0); Value e_34446 = element(t66968, 3.0);
if ((less(b_34444, y12_34436, 0) && less(d_34445, Value(in__34437), 1))) {
for (Walk t66969(listed({Value(1.0), Value((-1.0))})); t66969.next();) { Value s2_34447 = t66969.now();
(void)({ double t66970 = (num(s2_34447) * Jmax(in__34437, (num(a2_34443) - 3.0))); double t66971 = (num(s2_34447) * num(add(d_34445, Value(3.0)))); double t66972 = (num(b_34444) - 3.0); f4262(z_34435, t66970, t66971, t66972, Value(Jmin(num(y12_34436), num(add(e_34446, Value(3.0))))), r_34432, put5_33867, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825, V3_33866, len_33829); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_33818, NM(616), SITE(41584)))) {
{
double y02_34448 = (num(roof4_34042) - 1.5); double Y12_34449 = (h4_33828 * 1.02); double N8_34450 = std::ceil(((Y12_34449 - y02_34448) * kS_33831)); Value d_34451 = get(({ const Value t66973 = c2_33836; ({ const Value t66974[] = {Value(0.0), Value(0.0), Value(S37_33823), Value(std::ceil(sideY_33832))}; invoke(t66973, NM(1021), SITE(41585), t66974, uint32_t(4)); }); }), NM(607), SITE(41586)); Value top2_34452 = Value(array());
double z0_34454 = 1000000000.0; double z1_34455 = (-1.0);
double dz_34456 = 4.0;
(void)({ N8_34450; undefined; });
{ double z_34459 = 0.0;
for (; less(Value(z_34459), len_33829, 2); (void)(z_34459 = (z_34459 + dz_34456))) {
{
double t_34460 = 0.0;
{ double y_34461 = Jmin(Y12_34449, ((sideY_33832 - 6.0) / kS_33831));
for (; ({ double t66977 = y_34461; less(Value(t66977), add(roof4_34042, Value(5.0)), 1); }); (void)(y_34461 = (y_34461 - 1.5))) {
if (({ double t66978 = z_34459; f4265(t66978, y_34461, d_34451, sideY_33832, kS_33831, S37_33823); })) {
{
(void)(t_34460 = y_34461);
break;
}
}
} }
(void)({ const Value t66979 = top2_34452; ({ const Value t66980[] = {Value(t_34460)}; invoke(t66979, NM(5), SITE(41587), t66980, uint32_t(1)); }); });
if (truthy(t_34460)) {
{
(void)(z0_34454 = ({ double t66981 = z0_34454; Jmin(t66981, z_34459); }));
(void)(z1_34455 = ({ double t66982 = z1_34455; Jmax(t66982, z_34459); }));
}
}
}
} }
if ((z1_34455 >= 0.0)) {
{
Value e_34462 = get(({ const Value t66983 = c2_33836; ({ const Value t66984[] = {Value(0.0), Value(std::floor(sideY_33832)), Value(std::floor(tw_33833)), Value(std::floor(th_33834))}; invoke(t66983, NM(1021), SITE(41588), t66984, uint32_t(4)); }); }), NM(607), SITE(41589)); double W__34463 = std::floor(tw_33833);
double X_34464 = 0.0;
{ Value y_34471 = add(roof4_34042, Value(8.0));
for (; less(y_34471, Value(Y12_34449), 0); (void)(y_34471 = add(y_34471, Value(3.0)))) {
{
double py3_34472 = Jround(((th_33834 - 2.0) - (num(y_34471) * kE_33835)));
if ((py3_34472 < 0.0)) {
break;
}
{ double x_34473 = std::floor((num(w_33827) * 0.54));
for (; ({ double t66987 = x_34473; (t66987 > X_34464); }); (x_34473 = (x_34473 - 1.0))) {
{
double px3_34474 = Jround(((tw_33833 / 2.0) + (x_34473 * kE_33835)));
if (((px3_34474 < W__34463) && less(element(e_34462, ((((py3_34472 * W__34463) + px3_34474) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_34464 = x_34473);
break;
}
}
}
} }
}
} }
(void)(X_34464 = ({ double t66989 = ({ const double t66988 = X_34464; truthy(t66988) ? t66988 : (num(w_33827) * 0.3); }); Jmin(t66989, (num(w_33827) * 0.5)); }));
double H6_34465 = num(({ const Value t66990 = global(NM(39), SITE(41590)); ({ Arr* t66991 = array(1); spread(t66991, top2_34452); const Value t66991r = invoke(t66990, NM(260), SITE(41591), t66991->a, uint32_t(t66991->n)); keep(t66991); t66991r; }); }));
Box* run9_34466 = box(Value(0.0)); Box* best2_34467 = box(Value(0.0)); Box* end_34468 = box(Value(0.0));
(void)({ const Value t66992 = top2_34452; ({ const Value t66993[] = {Value(function(w4266, "", 2, {roof4_34042, Value(H6_34465), Value(reinterpret_cast<uint64_t>(run9_34466), 0), top2_34452, Value(dz_34456), Value(reinterpret_cast<uint64_t>(best2_34467), 0), Value(reinterpret_cast<uint64_t>(end_34468), 0)}, 2))}; invoke(t66992, NM(12), SITE(41592), t66993, uint32_t(1)); }); });
bool covered2_34469 = less(best2_34467->v, Value(70.0), 1); double wide4_34470 = (num(w_33827) * 0.54);
(void)f4262(Value((z0_34454 + 1.0)), (-wide4_34470), wide4_34470, y02_34448, Value(Y12_34449), Value(0.0), put5_33867, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825, V3_33866, len_33829);
(void)f4262(Value((z1_34455 - 1.0)), (-wide4_34470), wide4_34470, y02_34448, Value(Y12_34449), Value(1.0), put5_33867, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825, V3_33866, len_33829);
for (Walk t66994((covered2_34469 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t66994.next();) { Value s2_34477 = t66994.now();
{
double x_34478 = (num(s2_34477) * (X_34464 - 2.0)); Value q2_34479 = listed({listed({Value(x_34478), Value(y02_34448), Value(0.0)}), listed({Value(x_34478), Value(y02_34448), len_33829}), listed({Value(x_34478), Value(Y12_34449), len_33829}), listed({Value(x_34478), Value(Y12_34449), Value(0.0)})});
for (Walk t66995(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t66995.next();) { Value i_34480 = t66995.now();
(void)({ Value t66998 = element(q2_34479, i_34480); Value t66999 = ({ Value t66996 = element(element(q2_34479, i_34480), 2.0); f4185(t66996, element(element(q2_34479, i_34480), 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); }); f4187(t66998, t66999, Value(0.25), Value(0.0), listed({({ const Value t66997 = s2_34477; truthy(t66997) ? t66997 : Value(1.0); }), Value(0.0), Value(0.0)}), V3_33866, len_33829); });
}
}
}
if (covered2_34469) {
{ double i_34481 = (({ Value t67001 = end_34468->v; (num(t67001) - (num(best2_34467->v) / dz_34456)); }) + 1.0);
for (; ({ double t67002 = i_34481; less(Value(t67002), end_34468->v, 0); }); (i_34481 = (i_34481 + 1.0))) {
{
Value a2_34482 = element(top2_34452, i_34481); Value b_34483 = element(top2_34452, (i_34481 + 1.0)); Value l_34484 = listed({listed({Value((-X_34464)), a2_34482, Value((i_34481 * dz_34456))}), listed({Value(X_34464), a2_34482, Value((i_34481 * dz_34456))}), listed({Value(X_34464), b_34483, Value(((i_34481 * dz_34456) + dz_34456))}), listed({Value((-X_34464)), a2_34482, Value((i_34481 * dz_34456))}), listed({Value(X_34464), b_34483, Value(((i_34481 * dz_34456) + dz_34456))}), listed({Value((-X_34464)), b_34483, Value(((i_34481 * dz_34456) + dz_34456))})});
for (Walk t67003(l_34484); t67003.next();) { Value p_34485 = t67003.now();
(void)({ Value t67005 = ({ Value t67004 = element(p_34485, 2.0); f4185(t67004, Value((num(element(p_34485, 1.0)) - 2.5)), kS_33831, S37_33823, sideY_33832, TT_33825); }); f4187(p_34485, t67005, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V3_33866, len_33829); });
}
}
} }
}
}
}
}
}
Value shine3_34068 = listed({Value((18.0 / S37_33823)), Value(((S37_33823 - 6.0) / TT_33825))}); Value rod2_34069 = listed({Value((32.0 / S37_33823)), Value(((S37_33823 - 6.0) / TT_33825))}); Value out__34070 = Value(function(w4267, "out_", 4, {}, 2)); Value back4_34072 = Value(function(w4271, "back4", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2));
for (Walk t67006(({ const Value t67007 = get(E2_33818, NM(860), SITE(41593)); truthy(t67007) ? t67007 : Value(array()); })); t67006.next();) { Value g_34503 = t67006.now();
for (Walk t67008((truthy(get(g_34503, NM(831), SITE(41594))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t67008.next();) { Value s2_34504 = t67008.now();
{
Value k_34505 = ({ const Value t67009 = get(g_34503, NM(117), SITE(41595)); !t67009.none() ? t67009 : Value(1.0); }); Value R3_34506 = ({ const Value t67010 = get(g_34503, NM(6), SITE(41596)); ({ const Value t67011[] = {Value(function(w4272, "", 1, {s2_34504}, 2))}; invoke(t67010, NM(41), SITE(41597), t67011, uint32_t(1)); }); });
{ double i_34512 = 0.0;
for (; ({ double t67013 = i_34512; (t67013 < (num(lengthOf(R3_34506, SITE(41598))) - 1.0)); }); (i_34512 = (i_34512 + 1.0))) {
for (Walk t67014(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_34504, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_34504))), Value(0.0), Value(0.0)})})})); t67014.next();) { const Value t67015 = listOf(t67014.now()); Value a2_34513 = element(t67015, 0.0); Value b_34514 = element(t67015, 1.0); Value n4_34515 = element(t67015, 2.0);
{
Value q2_34516 = listed({element(element(R3_34506, i_34512), a2_34513), element(element(R3_34506, i_34512), b_34514), element(element(R3_34506, (i_34512 + 1.0)), b_34514), element(element(R3_34506, (i_34512 + 1.0)), a2_34513)}); double u_34517 = ({ Value t67016 = element(element(q2_34516, 3.0), 2.0); (num(t67016) - num(element(element(q2_34516, 0.0), 2.0))); }); double y_34518 = ({ Value t67017 = element(element(q2_34516, 3.0), 1.0); (num(t67017) - num(element(element(q2_34516, 0.0), 1.0))); });
if (truthy(({ const Value t67018 = get(g_34503, NM(530), SITE(41599)); !truthy(t67018) ? t67018 : Value(!truthy(a2_34513)); }))) {
(void)f4270(q2_34516, Value(0.0), n4_34515, back4_34072, 1.0, out__34070, put5_33867, shine3_34068, V3_33866, len_33829);
} else {
(void)({ Value t67023 = (truthy(get(g_34503, NM(692), SITE(41600))) ? Value(0.25) : k_34505); Value t67024 = (truthy(get(g_34503, NM(692), SITE(41602))) ? ({ const Value t67019 = n4_34515; ({ const Value t67020[] = {Value(function(w4273, "", 1, {}, 2))}; invoke(t67019, NM(41), SITE(41601), t67020, uint32_t(1)); }); }) : (truthy(element(n4_34515, 2.0)) ? ({ const Value t67021[] = {listed({Value(0.0), Value(((-u_34517) * num(element(n4_34515, 2.0)))), Value((y_34518 * num(element(n4_34515, 2.0))))})}; call(G.norm_3407, undefined, t67021, uint32_t(1)); }) : n4_34515)); f4270(q2_34516, t67023, t67024, ({ const Value t67022 = get(g_34503, NM(692), SITE(41603)); !truthy(t67022) ? t67022 : Value(function(w4274, "", 0, {rod2_34069}, 2)); }), MISSING, out__34070, put5_33867, shine3_34068, V3_33866, len_33829); });
}
}
}
} }
(void)({ Value t67028 = ({ const Value t67025 = R3_34506; ({ const Value t67026[] = {Value((-1.0))}; invoke(t67025, NM(6), SITE(41604), t67026, uint32_t(1)); }); }); Value t67029 = (truthy(get(g_34503, NM(692), SITE(41605))) ? Value(0.25) : k_34505); Value t67030 = listed({Value(0.0), Value((truthy(get(g_34503, NM(692), SITE(41606))) ? 0.001 : 1.0)), Value(0.0)}); f4270(t67028, t67029, t67030, ({ const Value t67027 = get(g_34503, NM(692), SITE(41607)); !truthy(t67027) ? t67027 : Value(function(w4275, "", 0, {rod2_34069}, 2)); }), MISSING, out__34070, put5_33867, shine3_34068, V3_33866, len_33829); });
}
}
}
if (truthy(get(E2_33818, NM(1740), SITE(41608)))) {
{
Value M__34520 = ({ Obj* t67031 = object(3); t67031->put(NM(30), Value(20.0)); t67031->put(NM(167), Value(13.0)); copyInto(t67031, get(E2_33818, NM(1740), SITE(41609))); Value{t67031}; });
(void)({ const Value t67033 = M__34520; Value t67032 = get(t67033, NM(0), SITE(41610)); if (t67032.none()) { t67032 = Value((({ double t67037 = ({ Value t67036 = f4190(Value(({ Value t67034 = get(M__34520, NM(33), SITE(41612)); (num(t67034) - (num(get(M__34520, NM(167), SITE(41613))) * 0.3)); })), E2_33818); (num(t67036) * num(({ const Value t67035[] = {get(E2_33818, NM(424), SITE(41614)), Value((num(get(M__34520, NM(88), SITE(41615))) / num(len_33829)))}; call(G.line4_3406, undefined, t67035, uint32_t(2)); }))); }); (t67037 + (num(get(M__34520, NM(30), SITE(41616))) / 2.0)); }) + 2.0)); set(t67033, NM(0), t67032, SITE(41611)); } t67032; });
double N8_34521 = 14.0; Value own9_34522 = ({ const Value t67038 = get(M__34520, NM(110), SITE(41617)); !truthy(t67038) ? t67038 : listed({Value((45.0 / S37_33823)), Value(((S37_33823 - 6.0) / TT_33825))}); }); Value k_34523 = (truthy(own9_34522) ? Value(5.0) : ({ const Value t67039 = get(M__34520, NM(117), SITE(41618)); !t67039.none() ? t67039 : Value(1.0); })); Value d_34524 = ({ const Value t67040 = get(M__34520, NM(766), SITE(41619)); truthy(t67040) ? t67040 : Value(9.0); }); Value foot7_34525 = ({ const Value t67042 = get(M__34520, NM(173), SITE(41620)); !t67042.none() ? t67042 : Value(({ Value t67041 = get(M__34520, NM(33), SITE(41621)); (num(t67041) - (num(get(M__34520, NM(167), SITE(41622))) * 0.3)); })); }); Value rim4_34526 = Value(function(w4276, "rim4", 3, {Value(N8_34521), M__34520}, 2)); double in__34527 = (({ Value t67044 = f4190(foot7_34525, E2_33818); (num(t67044) * num(({ const Value t67043[] = {get(E2_33818, NM(424), SITE(41623)), Value((num(get(M__34520, NM(88), SITE(41624))) / num(len_33829)))}; call(G.line4_3406, undefined, t67043, uint32_t(2)); }))); }) - 3.0);
for (Walk t67045(listed({Value(1.0), Value((-1.0))})); t67045.next();) { Value s2_34536 = t67045.now();
{
Value m4_34537 = Value(function(w4278, "m4", 1, {s2_34536}, 2)); Value L2_34538 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_34524) * 0.35))}), listed({Value(0.86), Value((num(d_34524) * 0.75))}), listed({Value(0.55), d_34524})});
{ double t_34542 = 0.0;
for (; (t_34542 < N8_34521); (t_34542 = (t_34542 + 1.0))) {
{

{ double i_34546 = 0.0;
for (; (i_34546 < 3.0); (i_34546 = (i_34546 + 1.0))) {
{
Value l_34547 = listed({listed({Value(t_34542), Value(i_34546)}), listed({Value((t_34542 + 1.0)), Value(i_34546)}), listed({Value((t_34542 + 1.0)), Value((i_34546 + 1.0))}), listed({Value(t_34542), Value((i_34546 + 1.0))})}); Value q2_34548 = ({ const Value t67048 = l_34547; ({ const Value t67049[] = {Value(function(w4280, "", 1, {m4_34537, rim4_34526, L2_34538, s2_34536}, 2))}; invoke(t67048, NM(41), SITE(41625), t67049, uint32_t(1)); }); }); Value ns_34549 = ({ const Value t67050 = l_34547; ({ const Value t67051[] = {Value(function(w4281, "", 1, {s2_34536, Value(N8_34521)}, 2))}; invoke(t67050, NM(41), SITE(41626), t67051, uint32_t(1)); }); });
for (Walk t67052((truthy(({ const Value t67053[] = {element(q2_34548, 0.0), element(q2_34548, 1.0), element(q2_34548, 2.0), ({ double t67054 = (t_34542 + 0.5); f4279(Value(t67054), Value(i_34546), s2_34536, N8_34521); })}; call(out__34070, undefined, t67053, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t67052.next();) { Value e_34554 = t67052.now();
(void)({ Value t67056 = element(q2_34548, e_34554); Value t67057 = (equal(k_34523, Value(5.0)) ? ({ const Value t67055 = own9_34522; truthy(t67055) ? t67055 : shine3_34068; }) : listed({Value(0.0), Value(0.0)})); Value t67058 = (equal(k_34523, Value(5.0)) ? Value(0.0) : k_34523); f4187(t67056, t67057, t67058, Value(0.0), element(ns_34549, e_34554), V3_33866, len_33829); });
}
}
} }
for (Walk t67059(listed({listed({Value(1.0), Value(0.0), k_34523, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4282, "", 1, {s2_34536, M__34520, Value(S37_33823), Value(TT_33825)}, 2))}), listed({Value(0.55), d_34524, k_34523, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t67059.next();) { const Value t67060 = listOf(t67059.now()); Value f3_34556 = element(t67060, 0.0); Value dz_34557 = element(t67060, 1.0); Value kk_34558 = element(t67060, 2.0); Value n4_34559 = element(t67060, 3.0); Value uv_34560 = element(t67060, 4.0);
{
Value q2_34561 = ({ const Value t67063 = listed({listed({get(M__34520, NM(0), SITE(41627)), get(M__34520, NM(33), SITE(41628)), add(get(M__34520, NM(88), SITE(41629)), dz_34557)}), ({ const Value t67061[] = {f3_34556, dz_34557, Value(t_34542)}; call(rim4_34526, undefined, t67061, uint32_t(3)); }), ({ const Value t67062[] = {f3_34556, dz_34557, Value((t_34542 + 1.0))}; call(rim4_34526, undefined, t67062, uint32_t(3)); })}); ({ const Value t67064[] = {m4_34537}; invoke(t67063, NM(41), SITE(41630), t67064, uint32_t(1)); }); }); Value e_34562 = (equal(f3_34556, Value(0.84)) ? null : Value((equal(f3_34556, Value(1.0)) ? 0.0 : 3.0))); Value ns_34563 = listed({n4_34559, (equal(e_34562, null) ? n4_34559 : f4279(Value(t_34542), e_34562, s2_34536, N8_34521)), (equal(e_34562, null) ? n4_34559 : f4279(Value((t_34542 + 1.0)), e_34562, s2_34536, N8_34521))}); Value w3_34564 = (truthy(({ Arr* t67065 = array(2); spread(t67065, q2_34561); t67065->push(n4_34559); const Value t67065r = call(out__34070, undefined, t67065->a, uint32_t(t67065->n)); keep(t67065); t67065r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t67066(w3_34564); t67066.next();) { Value i_34565 = t67066.now();
(void)({ Value t67069 = element(q2_34561, i_34565); Value t67070 = (truthy(uv_34560) ? ({ const Value t67067[] = {element(q2_34561, i_34565)}; call(uv_34560, undefined, t67067, uint32_t(1)); }) : (equal(kk_34558, Value(5.0)) ? ({ const Value t67068 = own9_34522; truthy(t67068) ? t67068 : shine3_34068; }) : listed({Value(0.0), Value(0.0)}))); Value t67071 = (equal(kk_34558, Value(5.0)) ? Value(0.0) : kk_34558); f4187(t67069, t67070, t67071, Value(0.0), element(ns_34563, i_34565), V3_33866, len_33829); });
}
}
}
}
} }
double x12_34539 = ({ Value t67072 = get(M__34520, NM(0), SITE(41631)); (num(t67072) - (num(get(M__34520, NM(30), SITE(41632))) * 0.3)); }); Value th__34540 = ({ const Value t67073 = get(M__34520, NM(979), SITE(41633)); truthy(t67073) ? t67073 : Value(3.0); });
if ((x12_34539 > in__34527)) {
(void)({ Value t67074 = listed({f4278(listed({Value(in__34527), foot7_34525, add(get(M__34520, NM(88), SITE(41634)), Value(1.0))}), s2_34536), f4278(listed({Value(x12_34539), foot7_34525, add(get(M__34520, NM(88), SITE(41635)), Value(1.0))}), s2_34536), f4278(listed({Value(x12_34539), add(foot7_34525, th__34540), add(get(M__34520, NM(88), SITE(41636)), Value(1.0))}), s2_34536), f4278(listed({Value(in__34527), add(foot7_34525, th__34540), add(get(M__34520, NM(88), SITE(41637)), Value(1.0))}), s2_34536)}); Value t67075 = (truthy(own9_34522) ? Value(3.0) : k_34523); f4270(t67074, t67075, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__34070, put5_33867, shine3_34068, V3_33866, len_33829); });
(void)({ Value t67078 = listed({f4278(listed({Value(in__34527), add(foot7_34525, th__34540), add(get(M__34520, NM(88), SITE(41638)), Value(1.0))}), s2_34536), f4278(listed({Value(x12_34539), add(foot7_34525, th__34540), add(get(M__34520, NM(88), SITE(41639)), Value(1.0))}), s2_34536), f4278(listed({Value(x12_34539), add(foot7_34525, th__34540), ({ Value t67076 = get(M__34520, NM(88), SITE(41640)); add(t67076, Value((num(d_34524) * 0.7))); })}), s2_34536), f4278(listed({Value(in__34527), add(foot7_34525, th__34540), ({ Value t67077 = get(M__34520, NM(88), SITE(41641)); add(t67077, Value((num(d_34524) * 0.7))); })}), s2_34536)}); Value t67079 = (truthy(own9_34522) ? Value(3.0) : k_34523); f4270(t67078, t67079, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__34070, put5_33867, shine3_34068, V3_33866, len_33829); });
(void)({ Value t67084 = listed({f4278(listed({Value(in__34527), foot7_34525, ({ Value t67080 = get(M__34520, NM(88), SITE(41642)); add(t67080, Value((num(d_34524) * 0.7))); })}), s2_34536), f4278(listed({Value(x12_34539), foot7_34525, ({ Value t67081 = get(M__34520, NM(88), SITE(41643)); add(t67081, Value((num(d_34524) * 0.7))); })}), s2_34536), f4278(listed({Value(x12_34539), add(foot7_34525, th__34540), ({ Value t67082 = get(M__34520, NM(88), SITE(41644)); add(t67082, Value((num(d_34524) * 0.7))); })}), s2_34536), f4278(listed({Value(in__34527), add(foot7_34525, th__34540), ({ Value t67083 = get(M__34520, NM(88), SITE(41645)); add(t67083, Value((num(d_34524) * 0.7))); })}), s2_34536)}); Value t67085 = (truthy(own9_34522) ? Value(3.0) : k_34523); f4270(t67084, t67085, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__34070, put5_33867, shine3_34068, V3_33866, len_33829); });
}
}
}
}
}
for (Walk t67086(({ Arr* t67087 = array(2); t67087->push(get(E2_33818, NM(555), SITE(41646))); spread(t67087, ({ const Value t67088 = get(E2_33818, NM(22), SITE(41647)); truthy(t67088) ? t67088 : Value(array()); })); Value{t67087}; })); t67086.next();) { Value g_34566 = t67086.now();
if (truthy(g_34566)) {
{
const Value t67091 = listOf(({ const Value t67089 = get(g_34566, NM(0), SITE(41648)); ({ const Value t67090[] = {Value(function(w4283, "", 1, {side7_33817}, 2))}; invoke(t67089, NM(41), SITE(41649), t67090, uint32_t(1)); }); })); Value z0_34567 = element(t67091, 0.0); Value z1_34568 = element(t67091, 1.0); double X_34569 = (num(get(g_34566, NM(30), SITE(41650))) / 2.0); Value y02_34570 = get(g_34566, NM(33), SITE(41651)); Value y12_34571 = ({ Value t67092 = get(g_34566, NM(33), SITE(41652)); add(t67092, get(g_34566, NM(104), SITE(41653))); }); Value box10_34572 = listed({listed({listed({Value((-X_34569)), y02_34570, z0_34567}), listed({Value(X_34569), y02_34570, z0_34567}), listed({Value(X_34569), y12_34571, z0_34567}), listed({Value((-X_34569)), y12_34571, z0_34567}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_34569)), y12_34571, z0_34567}), listed({Value(X_34569), y12_34571, z0_34567}), listed({Value(X_34569), y12_34571, z1_34568}), listed({Value((-X_34569)), y12_34571, z1_34568}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_34569), y02_34570, z1_34568}), listed({Value((-X_34569)), y02_34570, z1_34568}), listed({Value((-X_34569)), y12_34571, z1_34568}), listed({Value(X_34569), y12_34571, z1_34568}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_34569), y02_34570, z0_34567}), listed({Value(X_34569), y02_34570, z1_34568}), listed({Value(X_34569), y12_34571, z1_34568}), listed({Value(X_34569), y12_34571, z0_34567}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_34569)), y02_34570, z1_34568}), listed({Value((-X_34569)), y02_34570, z0_34567}), listed({Value((-X_34569)), y12_34571, z0_34567}), listed({Value((-X_34569)), y12_34571, z1_34568}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t67093(box10_34572); t67093.next();) { const Value t67094 = listOf(t67093.now()); Value a2_34574 = element(t67094, 0.0); Value b_34575 = element(t67094, 1.0); Value e_34576 = element(t67094, 2.0); Value d_34577 = element(t67094, 3.0); Value nn_34578 = element(t67094, 4.0); Value how_34579 = element(t67094, 5.0);
for (Walk t67095(listed({a2_34574, b_34575, e_34576, a2_34574, e_34576, d_34577})); t67095.next();) { Value p_34580 = t67095.now();
if (({ Value t67096 = get(g_34566, NM(117), SITE(41654)); !equal(t67096, ({ 0.0; undefined; })); })) {
(void)({ Value t67097 = listed({Value(0.0), Value(0.0)}); f4187(p_34580, t67097, get(g_34566, NM(117), SITE(41655)), Value(0.0), nn_34578, V3_33866, len_33829); });
} else {
(void)({ Value t67100 = (equal(how_34579, Value(1.0)) ? ({ Value t67098 = element(p_34580, 0.0); f4186(t67098, element(p_34580, 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }) : (equal(how_34579, Value(2.0)) ? ({ double t67099 = (-num(element(p_34580, 0.0))); f4186(Value(t67099), element(p_34580, 1.0), Value(1.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }) : listed({Value(0.0), Value(0.0)}))); double t67101 = ((equal(how_34579, Value(1.0)) || equal(how_34579, Value(2.0))) ? 0.0 : 1.0); f4187(p_34580, t67100, Value(t67101), Value((equal(how_34579, Value(1.0)) ? 1.0 : (equal(how_34579, Value(2.0)) ? 2.0 : 0.0))), nn_34578, V3_33866, len_33829); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t67103 = ({ const Value t67102 = hood_33845->v; !truthy(t67102) ? t67102 : Hd_33846; }); !truthy(t67103) ? t67103 : liftH_33860; }))) {
{
Value m3_34581 = get(hood_33845->v, NM(200), SITE(41656));
(void)(hood_33845->v = made(SHAPE(630), {Value(((-((num(len_33829) / 2.0) - num(m3_34581))) / 100.0)), Value((num(get(hood_33845->v, NM(173), SITE(41657))) / 100.0)), ({ const Value t67104 = get(get(E2_33818, NM(1260), SITE(41658)), NM(513), SITE(41659)); !t67104.none() ? t67104 : Value(0.24); }), ({ const Value t67105 = get(get(E2_33818, NM(1260), SITE(41660)), NM(616), SITE(41661)); truthy(t67105) ? t67105 : Value(0.0); }), ({ const Value t67106 = global(NM(136), SITE(41662)); ({ const Value t67107[] = {made(SHAPE(10), {Value(std::floor(((num(m3_34581) - 2.0) / 5.0)))}), Value(function(w4286, "", 2, {Value(reinterpret_cast<uint64_t>(topH_33862), 0), len_33829, m3_34581, liftH_33860, Ol_33837}, 2))}; invoke(t67106, NM(80), SITE(41663), t67107, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_33845->v)) {
{
double m3_34588 = (num(get(hood_33845->v, NM(200), SITE(41664))) / 100.0); double y02_34589 = f4287(get(hood_33845->v, NM(200), SITE(41665)), len_33829, Ol_33837);
double a2_34591 = 0.34;
while (((a2_34591 > 0.15) && (f4288(a2_34591, m3_34588, y02_34589, hood_33845, len_33829, Ol_33837) > 0.37))) {
(void)(a2_34591 = (a2_34591 - 0.02));
}
while (((a2_34591 < 1.3) && (f4288(a2_34591, m3_34588, y02_34589, hood_33845, len_33829, Ol_33837) < 0.13))) {
(void)(a2_34591 = (a2_34591 + 0.03));
}
(void)(hood_33845->v = made(SHAPE(631), {Value((-((num(len_33829) / 200.0) - m3_34588))), Value(((y02_34589 + a2_34591) - 0.34))}));
}
}
}
if (truthy(({ Value t67109; t67109 = ({ const Value t67110 = get(E2_33818, NM(1742), SITE(41666)); if (t67110.none()) goto L67108; get(t67110, NM(783), SITE(41667)); }); L67108: t67109; }))) {
(void)(hood_33845->v = made(SHAPE(632), {Value((({ Value t67111 = element(get(get(E2_33818, NM(1742), SITE(41668)), NM(783), SITE(41669)), 0.0); (num(t67111) - (num(len_33829) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_33818, NM(1742), SITE(41670)), NM(783), SITE(41671)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t67112 = element(get(get(E2_33818, NM(1742), SITE(41672)), NM(783), SITE(41673)), 2.0); truthy(t67112) ? t67112 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t67114; t67114 = ({ const Value t67115 = more7_33822->v; if (t67115.none()) goto L67113; get(t67115, NM(904), SITE(41674)); }); L67113: t67114; }))) {
(void)({ const Value t67116 = more7_33822->v; ({ const Value t67117[] = {made(SHAPE(633), {put5_33867, c2_33836, Value(S37_33823), Value(TT_33825), len_33829, Value(function(w4289, "top", 1, {Ol_33837, Value(h4_33828), len_33829}, 2))})}; invoke(t67116, NM(904), SITE(41675), t67117, uint32_t(1)); }); });
}
Value tex2_33868 = ({ const Value t67118 = gl_33816; ({ const Value t67119[] = {Value(S37_33823), Value(TT_33825)}; invoke(t67118, NM(1302), SITE(41676), t67119, uint32_t(2)); }); });
(void)({ const Value t67120 = gl_33816; ({ const Value t67121[] = {tex2_33868, get(c2_33836, NM(1476), SITE(41677))}; invoke(t67120, NM(143), SITE(41678), t67121, uint32_t(2)); }); });

return made(SHAPE(634), {({ const Value t67122 = gl_33816; ({ const Value t67123[] = {TX(2441), ({ const Value t67124[] = {V3_33866}; construct(global(NM(490), SITE(41679)), t67124, uint32_t(1)); })}; invoke(t67122, NM(1694), SITE(41680), t67123, uint32_t(2)); }); }), tex2_33868, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len_33829) / 100.0)), Value((num(w_33827) / 100.0)), Value((h4_33828 / 100.0)), Value(!!truthy(get(E2_33818, NM(618), SITE(41681)))), hood_33845->v, lid6_33861, ({ const Value t67125 = body3_33819; ({ const Value t67126[] = {Value(function(w4292, "", 1, {}, 2))}; invoke(t67125, NM(41), SITE(41682), t67126, uint32_t(1)); }); }), ({ const Value t67128 = ({ const Value t67127 = trim_33820->v; truthy(t67127) ? t67127 : body3_33819; }); ({ const Value t67129[] = {Value(function(w4293, "", 1, {}, 2))}; invoke(t67128, NM(41), SITE(41683), t67129, uint32_t(1)); }); }), f4290(note2_33840, (num(len_33829) / 200.0)), f4290(notef_33841, ((-num(len_33829)) / 200.0)), ({ const Value t67130 = get(side7_33817, NM(557), SITE(41684)); ({ const Value t67131[] = {Value(function(w4294, "", 1, {len_33829}, 2))}; invoke(t67130, NM(41), SITE(41685), t67131, uint32_t(1)); }); }), Value(function(w4295, "free", 0, {gl_33816, tex2_33868}, 2))});
}
// X 106971
Value f4212(Value a2_34158, Value b_34159, Value W8_34040, Value E2_33818, Value len_33829) { Globals& G = *now_; 
return f4193(({ Value t67410 = f4190(a2_34158, E2_33818); (num(t67410) * num(({ const Value t67408[] = {get(E2_33818, NM(424), SITE(41805)), ({ const Value t67409[] = {Value((num(b_34159) / num(len_33829)))}; call(G.clamp_25, undefined, t67409, uint32_t(1)); })}; call(G.line4_3406, undefined, t67408, uint32_t(2)); }))); }), a2_34158, b_34159, E2_33818);
}
// ustail 110339
Value f4350(Value P14_34847, Value top2_34848, double w_34849) { Globals& G = *now_; if (missing(w_34849)) w_34849 = 124.0; 
(void)({ const Value t68441 = P14_34847; ({ const Value t68442[] = {({ const Value t68443[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_34848) - 12.0)), Value(1.0)}; call(G.bx_3413, undefined, t68443, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t68441, NM(76), SITE(42262), t68442, uint32_t(2)); }); });
(void)({ const Value t68444 = P14_34847; ({ const Value t68445[] = {({ const Value t68446[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_34848) - 12.0)), Value(1.0)}; call(G.bx_3413, undefined, t68446, uint32_t(5)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t68444, NM(1753), SITE(42263), t68445, uint32_t(4)); }); });
(void)({ const Value t68447 = P14_34847; ({ const Value t68448[] = {({ const Value t68449[] = {Value(50.0), Value(50.0), Value(57.0), top2_34848}; call(G.bx_3413, undefined, t68449, uint32_t(4)); }), TX(2448)}; invoke(t68447, NM(76), SITE(42264), t68448, uint32_t(2)); }); });
(void)({ const Value t68450[] = {P14_34847, Value((num(top2_34848) - 14.0)), Value(w_34849), TX(2448)}; call(G.deck3_3497, undefined, t68450, uint32_t(4)); });
Value d_34850 = ({ const Value t68451[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3413, undefined, t68451, uint32_t(5)); });
(void)({ const Value t68452 = P14_34847; ({ const Value t68453[] = {d_34850, TX(2447)}; invoke(t68452, NM(166), SITE(42265), t68453, uint32_t(2)); }); });
(void)({ const Value t68454 = P14_34847; ({ const Value t68455[] = {d_34850, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t68454, NM(201), SITE(42266), t68455, uint32_t(4)); }); });
{ double x_34851 = 0.0;
for (; (x_34851 < 108.0); (void)(x_34851 = (x_34851 + 30.0))) {
{
(void)({ const Value t68457 = P14_34847; ({ const Value t68458[] = {({ const Value t68459[] = {Value(({ double t68460 = x_34851; (t68460 + (truthy(x_34851) ? 0.0 : 1.0)); })), Value(48.4), Value((x_34851 + 15.0)), Value(54.6)}; call(G.bx_3413, undefined, t68459, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t68457, NM(76), SITE(42267), t68458, uint32_t(2)); }); });
(void)({ const Value t68461 = P14_34847; ({ const Value t68462[] = {({ const Value t68463[] = {Value((x_34851 + 15.0)), Value(48.4), Value(Jmin((x_34851 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3413, undefined, t68463, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t68461, NM(76), SITE(42268), t68462, uint32_t(2)); }); });
}
} }
(void)({ const Value t68464 = P14_34847; ({ const Value t68465[] = {({ const Value t68466[] = {Value(62.0), Value((num(top2_34848) - 28.0)), Value(122.0), Value((num(top2_34848) - 12.0)), Value(2.0)}; call(G.bx_3413, undefined, t68466, uint32_t(5)); }), TX(2434)}; invoke(t68464, NM(76), SITE(42269), t68465, uint32_t(2)); }); });
for (Walk t68467(listed({listed({TX(23), Value(112.0)}), listed({TX(1838), Value(94.0)}), listed({TX(2459), Value(76.0)})})); t68467.next();) { const Value t68468 = listOf(t68467.now()); Value k_34852 = element(t68468, 0.0); Value x_34853 = element(t68468, 1.0);
{
(void)({ const Value t68469 = P14_34847; ({ const Value t68470[] = {k_34852, ({ const Value t68471[] = {x_34853, Value((num(top2_34848) - 20.0)), Value(6.0)}; call(G.ov_3414, undefined, t68471, uint32_t(3)); })}; invoke(t68469, NM(225), SITE(42270), t68470, uint32_t(2)); }); });
(void)({ const Value t68472 = P14_34847; ({ const Value t68473[] = {({ const Value t68474[] = {x_34853, Value((num(top2_34848) - 20.0)), Value(6.4)}; call(G.ov_3414, undefined, t68474, uint32_t(3)); }), Value(0.9), TX(1414), Value(0.8)}; invoke(t68472, NM(1753), SITE(42271), t68473, uint32_t(4)); }); });
}
}
for (Walk t68475(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t68475.next();) { Value x_34854 = t68475.now();
(void)({ const Value t68476 = P14_34847; ({ const Value t68477[] = {({ const Value t68478[] = {Value((num(x_34854) - 4.0)), Value((num(top2_34848) - 9.0)), add(x_34854, Value(4.0)), Value((num(top2_34848) - 5.0)), Value(1.0)}; call(G.bx_3413, undefined, t68478, uint32_t(5)); }), TX(22)}; invoke(t68476, NM(166), SITE(42272), t68477, uint32_t(2)); }); });
}
(void)({ const Value t68479 = P14_34847; ({ const Value t68480[] = {Value((-34.0)), Value((num(top2_34848) - 22.0)), Value(30.5), Value(14.0)}; invoke(t68479, NM(547), SITE(42273), t68480, uint32_t(4)); }); });
return undefined;
}
// suited 111493
Value f4358(Value P14_34903, Value x_34904, double y_34905, double front6_34906, double s2_34907, Value col_34908) { Globals& G = *now_; if (missing(s2_34907)) s2_34907 = 1.0; if (missing(col_34908)) col_34908 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P14_34903, NM(94), SITE(42334)), NM(519), SITE(42335)))) {
return undefined;
}
Value b_34910 = glue({TX(1625), ({ const Value t68653[] = {Value((num(x_34904) - f4359(25.0, s2_34907)))}; call(G.N4_3410, undefined, t68653, uint32_t(1)); }), TX(25), ({ const Value t68654[] = {Value((y_34905 - f4359(64.0, s2_34907)))}; call(G.N4_3410, undefined, t68654, uint32_t(1)); }), TX(2442), ({ const Value t68655[] = {Value((num(x_34904) - f4359(30.0, s2_34907)))}; call(G.N4_3410, undefined, t68655, uint32_t(1)); }), TX(25), ({ const Value t68656[] = {Value((y_34905 - f4359(28.0, s2_34907)))}; call(G.N4_3410, undefined, t68656, uint32_t(1)); }), TX(190), ({ const Value t68657[] = {Value((num(x_34904) - f4359(22.0, s2_34907)))}; call(G.N4_3410, undefined, t68657, uint32_t(1)); }), TX(25), ({ const Value t68658[] = {Value((y_34905 - f4359(14.0, s2_34907)))}; call(G.N4_3410, undefined, t68658, uint32_t(1)); }), TX(190), x_34904, TX(25), ({ const Value t68659[] = {Value((y_34905 - f4359(13.0, s2_34907)))}; call(G.N4_3410, undefined, t68659, uint32_t(1)); }), TX(2442), ({ const Value t68660[] = {add(x_34904, Value(f4359(22.0, s2_34907)))}; call(G.N4_3410, undefined, t68660, uint32_t(1)); }), TX(25), ({ const Value t68661[] = {Value((y_34905 - f4359(14.0, s2_34907)))}; call(G.N4_3410, undefined, t68661, uint32_t(1)); }), TX(190), ({ const Value t68662[] = {add(x_34904, Value(f4359(30.0, s2_34907)))}; call(G.N4_3410, undefined, t68662, uint32_t(1)); }), TX(25), ({ const Value t68663[] = {Value((y_34905 - f4359(28.0, s2_34907)))}; call(G.N4_3410, undefined, t68663, uint32_t(1)); }), TX(190), ({ const Value t68664[] = {add(x_34904, Value(f4359(25.0, s2_34907)))}; call(G.N4_3410, undefined, t68664, uint32_t(1)); }), TX(25), ({ const Value t68665[] = {Value((y_34905 - f4359(64.0, s2_34907)))}; call(G.N4_3410, undefined, t68665, uint32_t(1)); }), TX(2427)});
(void)({ const Value t68666 = P14_34903; ({ const Value t68667[] = {b_34910, col_34908}; invoke(t68666, NM(166), SITE(42336), t68667, uint32_t(2)); }); });
(void)({ const Value t68668 = P14_34903; ({ const Value t68669[] = {b_34910, Value((y_34905 - f4359(64.0, s2_34907))), Value((y_34905 - f4359(13.0, s2_34907))), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t68668, NM(201), SITE(42337), t68669, uint32_t(4)); }); });
(void)({ const Value t68670 = P14_34903; ({ const Value t68671[] = {b_34910, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t68670, NM(168), SITE(42338), t68671, uint32_t(4)); }); });
if (!truthy(front6_34906)) {
{
Value k_34913 = ({ const Value t68672[] = {Value((num(x_34904) - f4359(18.0, s2_34907))), Value((y_34905 - f4359(58.0, s2_34907))), add(x_34904, Value(f4359(18.0, s2_34907))), Value((y_34905 - f4359(6.0, s2_34907))), Value(f4359(5.0, s2_34907))}; call(G.bx_3413, undefined, t68672, uint32_t(5)); });
(void)({ const Value t68673 = P14_34903; ({ const Value t68674[] = {k_34913, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t68673, NM(166), SITE(42339), t68674, uint32_t(2)); }); });
(void)({ const Value t68675 = P14_34903; ({ const Value t68676[] = {k_34913, Value((y_34905 - f4359(58.0, s2_34907))), Value((y_34905 - f4359(6.0, s2_34907))), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t68675, NM(201), SITE(42340), t68676, uint32_t(4)); }); });
(void)({ const Value t68677 = P14_34903; ({ const Value t68678[] = {k_34913, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t68677, NM(168), SITE(42341), t68678, uint32_t(4)); }); });
(void)({ const Value t68679 = P14_34903; ({ const Value t68680[] = {({ const Value t68681[] = {Value((num(x_34904) - f4359(12.0, s2_34907))), Value((y_34905 - f4359(20.0, s2_34907))), add(x_34904, Value(f4359(12.0, s2_34907))), Value((y_34905 - f4359(14.0, s2_34907))), Value(1.0)}; call(G.bx_3413, undefined, t68681, uint32_t(5)); }), TX(2479), Value(0.8)}; invoke(t68679, NM(166), SITE(42342), t68680, uint32_t(3)); }); });
}
}
Value h4_34911 = ({ const Value t68682[] = {x_34904, Value(y_34905), Value(f4359(14.0, s2_34907)), Value(f4359(15.0, s2_34907))}; call(G.ov_3414, undefined, t68682, uint32_t(4)); });
if (!truthy(front6_34906)) {
(void)({ const Value t68683 = get(P14_34903, NM(110), SITE(42343)); invoke(t68683, NM(54), SITE(42344), nullptr, uint32_t(0)); });
}
(void)({ const Value t68684 = P14_34903; ({ const Value t68685[] = {h4_34911, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t68684, NM(166), SITE(42345), t68685, uint32_t(2)); }); });
if (truthy(front6_34906)) {
{
(void)({ const Value t68686 = P14_34903; ({ const Value t68687[] = {({ const Value t68688[] = {x_34904, Value((y_34905 - f4359(0.6, s2_34907))), Value(f4359(11.0, s2_34907)), Value(f4359(10.6, s2_34907))}; call(G.ov_3414, undefined, t68688, uint32_t(4)); }), G.VISOR2_3527}; invoke(t68686, NM(166), SITE(42346), t68687, uint32_t(2)); }); });
(void)({ const Value t68689 = P14_34903; ({ const Value t68690[] = {({ const Value t68691[] = {x_34904, Value((y_34905 - f4359(0.6, s2_34907))), Value(f4359(11.0, s2_34907)), Value(f4359(10.6, s2_34907))}; call(G.ov_3414, undefined, t68691, uint32_t(4)); }), Value((y_34905 - f4359(11.0, s2_34907))), Value((y_34905 + f4359(10.0, s2_34907))), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.5), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1557), Value(0.45)})})}; invoke(t68689, NM(201), SITE(42347), t68690, uint32_t(4)); }); });
(void)({ const Value t68692 = P14_34903; ({ const Value t68693[] = {({ const Value t68694[] = {x_34904, Value((y_34905 - f4359(0.6, s2_34907))), Value(f4359(11.0, s2_34907)), Value(f4359(10.6, s2_34907))}; call(G.ov_3414, undefined, t68694, uint32_t(4)); }), Value(0.7), TX(2434), Value(0.8)}; invoke(t68692, NM(168), SITE(42348), t68693, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t68695 = get(P14_34903, NM(110), SITE(42349)); invoke(t68695, NM(61), SITE(42350), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t68696 = P14_34903; ({ const Value t68697[] = {h4_34911, Value((y_34905 - f4359(15.0, s2_34907))), Value((y_34905 + f4359(15.0, s2_34907))), (truthy(front6_34906) ? listed({listed({Value(0.0), TX(1414), Value(0.12)}), listed({Value(1.0), TX(1414), Value(0.0)})}) : listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.1)})}))}; invoke(t68696, NM(201), SITE(42351), t68697, uint32_t(4)); }); });
(void)({ const Value t68698 = P14_34903; ({ const Value t68699[] = {h4_34911, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t68698, NM(168), SITE(42352), t68699, uint32_t(4)); }); });
return undefined;
}
// function 124608
Value w4376(const Call& c) { (void)c;   const double top2_35007 = num(c.fn->held_()[0]);  Value v_35008 = c[0]; 
return Value(Jround(num(add(v_35008, Value((Jmax(0.0, top2_35007) * 9.0))))));
}
// P14 134355
Value f4457(Value X_35561, Value Y_35562, Value cx_35550, Value k_35549, Value cy_35551) { 
return listed({add(cx_35550, Value((num(X_35561) * num(k_35549)))), Value((num(cy_35551) - (num(Y_35562) * num(k_35549))))});
}
// function 135145
Value w4468(const Call& c) { (void)c;   const Value fun_35638 = c.fn->held_()[0];  Value c2_35643 = c[0]; 
return Value(!f4467(c2_35643));
}
// ok 143653
Value w4631(const Call& c) { (void)c;      
return Value(true);
}
// function 143807
Value w4644(const Call& c) { (void)c;     Value t2_36334 = c[0]; 
return made(SHAPE(679), {get(t2_36334, NM(18), SITE(44449)), get(t2_36334, NM(60), SITE(44450)), Value(array())});
}
// function 144631
Value w4729(const Call& c) { (void)c;   const Value s2_36629 = c.fn->held_()[0];  Value n3_36635 = c[0]; 
return Value((!truthy(({ Value t72500 = get(s2_36629, NM(1852), SITE(45275)); element(t72500, add(TX(2627), n3_36635)); })) && !truthy(({ const Value t72501 = get(s2_36629, NM(1854), SITE(45276)); ({ const Value t72502[] = {Value(function(w4730, "", 1, {n3_36635}, 2))}; invoke(t72501, NM(8), SITE(45277), t72502, uint32_t(1)); }); }))));
}
// inG 149766
bool f5107(Value a2_38002, Value y_38003, double E2_37999, double W8_37975) { 
return (less(y_38003, Value(E2_37999), 0) || less(y_38003, Value(((E2_37999 + (((W8_37975 / 2.0) - std::fabs((num(a2_38002) - (W8_37975 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 149821
Value w5113(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0]; const Value D9_37961 = c.fn->held_()[1];  Value p2_38020 = c[0]; 
(void)({ const Value t76605 = p2_38020; ({ const Value t76606[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t76607[] = {TX(3861)}; call(dim10_37963, undefined, t76607, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t76605, NM(108), SITE(48556), t76606, uint32_t(7)); }); });
(void)({ const Value t76608 = p2_38020; ({ const Value t76609[] = {get(D9_37961, NM(1167), SITE(48557)), Value(0.1), Value(0.035), Value(0.12), TX(3862)}; invoke(t76608, NM(104), SITE(48558), t76609, uint32_t(5)); }); });
return undefined;
}
// function 150247
Value w5141(const Call& c) { (void)c;     Value q3_38108 = c[0]; 
return listed({get(q3_38108, NM(1), SITE(48701)), q3_38108});
}
// roll4 152169
Value f5364(Value n3_38737, Value a2_38738, Value t_38739, Value X_38734, Value P14_38732) { Globals& G = *now_; 
Value u_38740 = ({ const Value t78501[] = {Value(((num(t_38739) - num(a2_38738)) / 5.6))}; call(G.clamp38_4769, undefined, t78501, uint32_t(1)); });
return listed({({ const Value t78502[] = {add(X_38734, Value(4.6)), Value((num(get(P14_38732, NM(37), SITE(49630))) - 0.8)), u_38740}; call(G.mix25_4768, undefined, t78502, uint32_t(3)); }), u_38740});
}
// at 152173
Value w5366(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38732 = c.fn->held_()[0]; const Value X_38734 = c.fn->held_()[1];  Value t_38742 = c[0]; 
bool second2_38743 = less(t_38742, Value(6.8), 1); double s2_38744 = (num(t_38742) - 6.8); Value L2_38745 = Value(array()); Value wheels2_38746 = Value(array());
for (Walk t78503(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t78503.next();) { const Value t78504 = listOf(t78503.now()); Value n3_38750 = element(t78504, 0.0); Value a2_38751 = element(t78504, 1.0);
{
const Value t78505 = listOf(f5364(n3_38750, a2_38751, t_38742, X_38734, P14_38732)); Value x_38752 = element(t78505, 0.0); Value u_38753 = element(t78505, 1.0);
if ((less(u_38753, Value(0.0), 2) || less(u_38753, Value(1.0), 3))) {
continue;
}
Value who4_38754 = ({ Value t78506 = listed({TX(3092), TX(4174), TX(4169), TX(4084)}); element(t78506, Jmod(num(n3_38750), 4.0)); });
(void)({ const Value t78507 = L2_38745; ({ const Value t78508[] = {made(SHAPE(887), {who4_38754, add(TX(1579), n3_38750), add(x_38752, Value(0.55)), Value((-1.0)), TX(4175), Value((num(add(x_38752, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(847), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_38742})}; invoke(t78507, NM(5), SITE(49633), t78508, uint32_t(1)); }); });
(void)({ const Value t78509 = wheels2_38746; ({ const Value t78510[] = {listed({x_38752, n3_38750})}; invoke(t78509, NM(5), SITE(49634), t78510, uint32_t(1)); }); });
}
}
Value lx2_38747 = (second2_38743 ? ({ Value t78514 = ({ const Value t78511[] = {add(get(P14_38732, NM(272), SITE(49635)), Value(2.6)), add(X_38734, Value(3.6)), ({ const Value t78512[] = {Value(s2_38744), Value(0.0), Value(2.2)}; call(G.S19_4773, undefined, t78512, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78511, uint32_t(3)); }); add(t78514, Value((num(({ const Value t78513[] = {Value(s2_38744), Value(4.2), Value(6.4)}; call(G.S19_4773, undefined, t78513, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_38748 = (second2_38743 ? ({ const Value t78515[] = {Value(s2_38744), Value(2.2), Value(4.0)}; call(G.S19_4773, undefined, t78515, uint32_t(3)); }) : Value(0.0)); Value sit2_38749 = made(SHAPE(888), {TX(4169), TX(4168), Value((num(get(P14_38732, NM(110), SITE(49636))) - 2.62)), Value(1.0), ((Jmod(num(t_38742), 7.0) < 4.0) ? TX(856) : TX(999)), Value(Jmod(num(t_38742), 7.0)), TX(613), TX(3908), Value(0.1), TX(4176)});
if ((Jmod(num(t_38742), 7.0) < 4.0)) {
{
(void)({ const Value t78516 = made(SHAPE(889), {listed({Value(0.1), Value(0.14)})}); set(sit2_38749, NM(614), t78516, SITE(49637)); t78516; });
(void)({ const Value t78517 = TX(49); set(sit2_38749, NM(10), t78517, SITE(49638)); t78517; });
}
}
return made(SHAPE(890), {Value(1.0), ({ Arr* t78518 = array(3); t78518->push(sit2_38749); spread(t78518, L2_38745); spread(t78518, (second2_38743 ? listed({made(SHAPE(882), {TX(2620), add(lx2_38747, Value(1.25)), Value((-1.0)), TX(2185), t_38742, Value(0.72), Value(1.0), TX(4170)})}) : listed({made(SHAPE(878), {TX(2620), add(X_38734, Value(2.55)), Value((-1.0)), TX(48), t_38742})}))); Value{t78518}; }), listed({Value(function(w5367, "", 1, {X_38734, Value(second2_38743), Value(s2_38744), t_38742}, 2))}), made(SHAPE(241), {up6_38748}), listed({Value(function(w5369, "", 1, {P14_38732}, 2))}), listed({Value(function(w5370, "", 1, {Value(second2_38743), lx2_38747, t_38742, up6_38748, Value(s2_38744), P14_38732, wheels2_38746}, 2))})});
}
// function 152620
Value w5453(const Call& c) { Globals& G = *now_; (void)c;   const Value what_39085 = c.fn->held_()[0]; const Value t_39092 = c.fn->held_()[1];  Value p2_39101 = c[0]; 
return (equal(what_39085, TX(2572)) ? ({ const Value t79203[] = {p2_39101, made(SHAPE(808), {Value(less(t_39092, Value(2.3), 1))})}; call(G.clutch_1357, undefined, t79203, uint32_t(2)); }) : (equal(what_39085, TX(2570)) ? ({ const Value t79204 = p2_39101; ({ const Value t79205[] = {Value(0.0), Value((-0.1)), Value(function(w5454, "", 1, {t_39092}, 2))}; invoke(t79204, NM(410), SITE(50053), t79205, uint32_t(3)); }); }) : ({ const Value t79206[] = {p2_39101, t_39092}; call(G.gears_1394, undefined, t79206, uint32_t(2)); })));
}
// function 152867
Value w5513(const Call& c) { (void)c;     Value l_39332 = c[0]; 
return Value(!equal(element(l_39332, 1.0), TX(2726)));
}
// function 155405
Value w5569(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39628 = c[0]; 
(void)({ const Value t80125 = p2_39628; ({ const Value t80126[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4329), G.INK15_4916, Value(0.02)}; invoke(t80125, NM(108), SITE(50693), t80126, uint32_t(7)); }); });
(void)({ const Value t80127 = p2_39628; ({ const Value t80128[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4330), G.INK15_4916, Value(0.01)}; invoke(t80127, NM(108), SITE(50694), t80128, uint32_t(7)); }); });
return undefined;
}
// function 160615
Value w5657(const Call& c) { Globals& G = *now_; (void)c;     const Value t80771 = listOf(c[0]); Value k_39930 = element(t80771, 0.0); Value v_39931 = element(t80771, 1.0); 
return ({ const Value t80772 = G.host3_5156; ({ const Value t80773[] = {TX(2576), made(SHAPE(993), {k_39930, Value((truthy(({ const Value t80776 = ({ const Value t80774 = G.MUTE_5196; ({ const Value t80775[] = {k_39930}; invoke(t80774, NM(10), SITE(51314), t80775, uint32_t(1)); }); }); !truthy(t80776) ? t80776 : call(G.mutedHere_5197, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_39931)))})}; invoke(t80772, NM(2207), SITE(51315), t80773, uint32_t(2)); }); });
}
// send 162948
Value w5718(const Call& c) { Globals& G = *now_; (void)c;     Value k_40147 = c[0]; Value v_40148 = c[1]; 
return ({ const Value t82141 = G.host3_5156; ({ const Value t82142[] = {TX(2576), made(SHAPE(993), {k_40147, v_40148})}; invoke(t82141, NM(2207), SITE(52865), t82142, uint32_t(2)); }); });
}
// hit 696
Value w5831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40406 = c[0]; 
if ((less(get(self, NM(1117), SITE(53484)), Value(0.12), 0) && less(px3_40406, get(self, NM(2395), SITE(53485)), 2))) {
return undefined;
}
(void)({ const Value t82876 = px3_40406; set(self, NM(2395), t82876, SITE(53486)); t82876; });
(void)({ const double t82877 = 0.0; set(self, NM(1117), Value(t82877), SITE(53487)); t82877; });
return undefined;
}
// metres 808
Value w5835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_40460 = c[0]; Value k_40461 = c[1]; 
return Value(((num(get(self, NM(584), SITE(53651))) * Jmin(num(w_40460), 640.0)) / num(k_40461)));
}
// fuel 1161
Value w5863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_40779 = c[0]; 
Value v_40780 = get(get(self, NM(529), SITE(54085)), NM(2222), SITE(54086)); double g_40781 = (equal(v_40780, get(G.VOL_97, NM(2416), SITE(54089))) ? 235.215 : ((equal(v_40780, get(G.VOL_97, NM(2407), SITE(54087))) || less(get(self, NM(117), SITE(54088)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_40779, Value(0.0), 3) ? TX(26) : (truthy(g_40781) ? (less(l_40779, Value((g_40781 / 99.0)), 0) ? TX(4687) : glue({({ const Value t83579 = Value((g_40781 / num(l_40779))); ({ const Value t83580[] = {Value((((g_40781 / num(l_40779)) < 10.0) ? 1.0 : 0.0))}; invoke(t83579, NM(157), SITE(54090), t83580, uint32_t(1)); }); }), TX(4688)})) : glue({({ const Value t83581 = l_40779; ({ const Value t83582[] = {Value(1.0)}; invoke(t83581, NM(157), SITE(54091), t83582, uint32_t(1)); }); }), TX(4689)})));
}
// chip 1348
Value w5875(const Call& c) { Globals& G = *now_; (void)c;      
Value now3_40820 = ({ const Value t83739 = global(NM(1009), SITE(54238)); invoke(t83739, NM(919), SITE(54239), nullptr, uint32_t(0)); });
if (truthy(({ Value t83741; t83741 = ({ const Value t83742 = get(G.CHIP_126, NM(255), SITE(54240)); if (t83742.none()) goto L83740; invoke(t83742, NM(1103), SITE(54241), nullptr, uint32_t(0)); }); L83740: t83741; }))) {
{
(void)({ Value t83744; t83744 = ({ const Value t83745 = get(get(G.CHIP_126, NM(255), SITE(54242)), NM(2086), SITE(54243)); if (t83745.none()) goto L83743; ({ const Value t83746[] = {Value(false)}; invoke(t83745, NM(2310), SITE(54244), t83746, uint32_t(1)); }); }); L83743: t83744; });
(void)({ Value t83748 = G.CHIP_126; ({ const Value t83747 = ({ 0.0; undefined; }); set(t83748, NM(255), t83747, SITE(54245)); t83747; }); });
(void)({ Value t83750 = G.CHIP_126; ({ const Value t83749 = (((num(now3_40820) - num(get(G.CHIP_126, NM(1185), SITE(54247)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_126, NM(1829), SITE(54246)), Value(1.0))); set(t83750, NM(1829), t83749, SITE(54248)); t83749; }); });
(void)({ Value t83752 = G.CHIP_126; ({ const Value t83751 = add(now3_40820, Value((700.0 * Jpow(num(get(G.CHIP_126, NM(1829), SITE(54249))), 2.0)))); set(t83752, NM(6), t83751, SITE(54250)); t83751; }); });
}
}
if (((!truthy(get(G.CHIP_126, NM(81), SITE(54251))) || less(get(G.CHIP_126, NM(1829), SITE(54252)), Value(6.0), 1)) || less(now3_40820, get(G.CHIP_126, NM(6), SITE(54253)), 0))) {
return null;
}
if (({ Value t83753 = get(G.CHIP_126, NM(255), SITE(54254)); equal(t83753, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_4, undefined, nullptr, uint32_t(0));
(void)({ const Value t83754 = now3_40820; set(G.CHIP_126, NM(1185), t83754, SITE(54255)); t83754; });
(void)({ Value t83760 = G.CHIP_126; ({ const Value t83759 = ({ const Value t83755 = G.Flat_3; ({ const Value t83756[] = {({ const Value t83757 = global(NM(31), SITE(54256)); ({ const Value t83758[] = {TX(310)}; invoke(t83757, NM(604), SITE(54257), t83758, uint32_t(1)); }); })}; invoke(t83755, NM(1010), SITE(54258), t83756, uint32_t(1)); }); }); set(t83760, NM(255), t83759, SITE(54259)); t83759; }); });
if (truthy(get(G.CHIP_126, NM(255), SITE(54260)))) {
{
(void)({ const Value t83761[] = {get(G.CHIP_126, NM(255), SITE(54261))}; call(G.passOn_128, undefined, t83761, uint32_t(1)); });
(void)({ const double t83762 = 0.0; set(G.CHIP_126, NM(1167), Value(t83762), SITE(54262)); t83762; });
}
} else {
if ((({ const Value t83763 = G.CHIP_126; const Value t83765 = get(t83763, NM(1167), SITE(54263)); const double t83766 = (num(t83765) + 1.0); set(t83763, NM(1167), Value(t83766), SITE(54264)); t83766; }) < 5.0)) {
{
(void)({ Value t83768 = G.CHIP_126; ({ const Value t83767 = ({ 0.0; undefined; }); set(t83768, NM(255), t83767, SITE(54265)); t83767; }); });
(void)({ Value t83770 = G.CHIP_126; ({ const Value t83769 = add(now3_40820, Value((1000.0 * Jpow(num(get(G.CHIP_126, NM(1167), SITE(54266))), 2.0)))); set(t83770, NM(6), t83769, SITE(54267)); t83769; }); });
(void)({ const Value t83771 = global(NM(2184), SITE(54268)); ({ const Value t83772[] = {add(TX(4692), get(G.CHIP_126, NM(1167), SITE(54269)))}; invoke(t83771, NM(58), SITE(54270), t83772, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_126, NM(255), SITE(54271));
}
// constructor 1886
Value w5949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_41127 = c[0]; 
(void)({ const Value t84440 = ({ const Value t84439[] = {el2_41127}; construct(G.Surface_130, t84439, uint32_t(1)); }); set(self, NM(64), t84440, SITE(54903)); t84440; });
(void)({ const double t84441 = 60.0; set(self, NM(38), Value(t84441), SITE(54904)); t84441; });
(void)({ const Value t84442 = construct(G.Calm_132, nullptr, uint32_t(0)); set(self, NM(737), t84442, SITE(54905)); t84442; });
return self;
}
// cut3 2755
Value f6034(Value X_41622, double y_41623, double w_41624, double h4_41625, double c2_41626) { 
return listed({Value(((num(X_41622) - (w_41624 / 2.0)) + c2_41626)), Value((y_41623 - (h4_41625 / 2.0))), Value((num(add(X_41622, Value((w_41624 / 2.0)))) - c2_41626)), Value((y_41623 - (h4_41625 / 2.0))), add(X_41622, Value((w_41624 / 2.0))), Value(((y_41623 - (h4_41625 / 2.0)) + c2_41626)), add(X_41622, Value((w_41624 / 2.0))), Value(((y_41623 + (h4_41625 / 2.0)) - c2_41626)), Value((num(add(X_41622, Value((w_41624 / 2.0)))) - c2_41626)), Value((y_41623 + (h4_41625 / 2.0))), Value(((num(X_41622) - (w_41624 / 2.0)) + c2_41626)), Value((y_41623 + (h4_41625 / 2.0))), Value((num(X_41622) - (w_41624 / 2.0))), Value(((y_41623 + (h4_41625 / 2.0)) - c2_41626)), Value((num(X_41622) - (w_41624 / 2.0))), Value(((y_41623 - (h4_41625 / 2.0)) + c2_41626))});
}
// back 3518
Value w6098(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42092 = c[0]; Value S37_42093 = c[1]; Value D9_42094 = c[2]; 
Value W8_42095 = TX(5072); Value st4_42096 = made(SHAPE(1042), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t86872 = p_42092; ({ const Value t86873[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t86874 = p_42092; ({ const Value t86875[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5306), TX(5307), TX(5308)}; invoke(t86874, NM(1043), SITE(56383), t86875, uint32_t(7)); }); }), TX(5309), Value(1.4)}; invoke(t86872, NM(250), SITE(56384), t86873, uint32_t(5)); }); });
{ double i_42097 = 0.0;
for (; (i_42097 < 60.0); (i_42097 = (i_42097 + 1.0))) {
(void)({ const Value t86877 = p_42092; ({ const Value t86878[] = {TX(5310), Value(0.7), Value(((-180.0) + Jmod((i_42097 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_42097 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_42097 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_42097 * 37.0), 14.0)))}; invoke(t86877, NM(204), SITE(56385), t86878, uint32_t(6)); }); });
} }
(void)({ const Value t86879 = p_42092; ({ const Value t86880[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(4844), TX(5311), Value(1.0)}; invoke(t86879, NM(250), SITE(56386), t86880, uint32_t(5)); }); });
for (Walk t86881(({ Arr* t86883 = array(3); t86883->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t86883->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t86883, ({ const Value t86884 = get(self, NM(1135), SITE(56387)); ({ const Value t86885[] = {Value(function(w6099, "", 1, {}, 2))}; invoke(t86884, NM(41), SITE(56388), t86885, uint32_t(1)); }); })); Value{t86883}; })); t86881.next();) { const Value t86882 = listOf(t86881.now()); Value x_42099 = element(t86882, 0.0); Value y_42100 = element(t86882, 1.0); Value r_42101 = element(t86882, 2.0);
{
(void)({ const Value t86886 = p_42092; ({ const Value t86887[] = {x_42099, y_42100, r_42101, Value(1.4), TX(5312)}; invoke(t86886, NM(313), SITE(56389), t86887, uint32_t(5)); }); });
(void)({ const Value t86888 = p_42092; ({ const Value t86889[] = {x_42099, y_42100, Value((num(r_42101) - 1.0)), TX(4985)}; invoke(t86888, NM(215), SITE(56390), t86889, uint32_t(4)); }); });
}
}
(void)({ const Value t86890 = p_42092; ({ const Value t86891[] = {S37_42093, get(S37_42093, NM(1079), SITE(56391)), get(S37_42093, NM(260), SITE(56392)), Value(52.4), Value(4.0), TX(5251)}; invoke(t86890, NM(881), SITE(56393), t86891, uint32_t(6)); }); });
(void)({ const Value t86892 = p_42092; ({ const Value t86893[] = {S37_42093, Value(55.0), made(SHAPE(1094), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_42095, W8_42095, TX(5313)}), Value(5.0), TX(5093)})}; invoke(t86892, NM(2465), SITE(56394), t86893, uint32_t(3)); }); });
(void)({ const Value t86894 = p_42092; ({ const Value t86895[] = {S37_42093, Value(40.0), Value(10.6), W8_42095, made(SHAPE(1068), {st4_42096, TX(5093)})}; invoke(t86894, NM(2466), SITE(56395), t86895, uint32_t(5)); }); });
(void)({ const Value t86896 = p_42092; ({ const Value t86897[] = {add(add(TX(4834), get(S37_42093, NM(2467), SITE(56396))), TX(5253)), Value(58.0), Value(22.0), Value(6.0), TX(5250), made(SHAPE(1071), {Value(44.0)})}; invoke(t86896, NM(570), SITE(56397), t86897, uint32_t(6)); }); });
(void)({ const Value t86898[] = {p_42092, Value((-58.0)), Value(4.0), Value(55.0), Value(f5980(D9_42094)), made(SHAPE(1093), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_42096, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_41270, undefined, t86898, uint32_t(6)); });
(void)({ const Value t86899 = p_42092; ({ const Value t86900[] = {get(U2_41253, NM(97), SITE(56398)), Value((-58.0)), Value(22.0), Value(6.4), TX(5250)}; invoke(t86899, NM(570), SITE(56399), t86900, uint32_t(5)); }); });
for (Walk t86901(({ const Value t86904 = get(self, NM(1135), SITE(56400)); invoke(t86904, NM(3), SITE(56401), nullptr, uint32_t(0)); })); t86901.next();) { const Value t86902 = listOf(t86901.now()); Value i_42102 = element(t86902, 0.0); const Value t86903 = listOf(element(t86902, 1.0)); Value X_42103 = element(t86903, 0.0); Value y_42104 = element(t86903, 1.0); Value n3_42105 = element(t86903, 2.0); Value a2_42106 = element(t86903, 3.0); Value b_42107 = element(t86903, 4.0); Value r_42108 = element(t86903, 5.0);
{
double f3_42109 = (num(r_42108) / 26.0);
{ double k_42110 = 0.0;
for (; (k_42110 <= 8.0); (k_42110 = (k_42110 + 1.0))) {
{
Value w_42111 = ({ const Value t86906[] = {Value(((-120.0) + (30.0 * k_42110)))}; call(clk2_41242, undefined, t86906, uint32_t(1)); }); double c2_42112 = std::cos(num(w_42111)); double s2_42113 = std::sin(num(w_42111)); bool q2_42114 = (Jmod(k_42110, 4.0) == 0.0);
(void)({ const Value t86907 = p_42092; ({ const Value t86908[] = {((less(i_42102, Value(2.0), 0) ? (k_42110 == 8.0) : (equal(i_42102, Value(4.0)) && (k_42110 == 0.0))) ? TX(5254) : W8_42095), Value((q2_42114 ? 1.9 : 1.0)), add(X_42103, Value((c2_42112 * num(r_42108)))), add(y_42104, Value((s2_42113 * num(r_42108)))), add(X_42103, Value(((c2_42112 * (q2_42114 ? 20.0 : 22.6)) * f3_42109))), add(y_42104, Value(((s2_42113 * (q2_42114 ? 20.0 : 22.6)) * f3_42109)))}; invoke(t86907, NM(204), SITE(56402), t86908, uint32_t(6)); }); });
}
} }
if (truthy(n3_42105)) {
{
(void)({ const Value t86909 = p_42092; ({ const Value t86910[] = {a2_42106, Value((num(X_42103) - (14.0 * f3_42109))), add(y_42104, Value((14.0 * f3_42109))), Value(6.0), W8_42095, ({ Obj* t86911 = object(2); copyInto(t86911, st4_42096); t86911->put(NM(2435), Value((16.0 * f3_42109))); Value{t86911}; })}; invoke(t86909, NM(2464), SITE(56403), t86910, uint32_t(6)); }); });
(void)({ const Value t86912 = p_42092; ({ const Value t86913[] = {b_42107, add(X_42103, Value((14.0 * f3_42109))), add(y_42104, Value((14.0 * f3_42109))), Value(6.0), W8_42095, ({ Obj* t86914 = object(2); copyInto(t86914, st4_42096); t86914->put(NM(2435), Value((16.0 * f3_42109))); Value{t86914}; })}; invoke(t86912, NM(2464), SITE(56404), t86913, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t86915 = p_42092; ({ const Value t86916[] = {a2_42106, Value((num(X_42103) - 10.0)), add(y_42104, Value(8.0)), Value(6.4), W8_42095, made(SHAPE(102), {Value(5.0)})}; invoke(t86915, NM(570), SITE(56405), t86916, uint32_t(6)); }); });
(void)({ const Value t86917 = p_42092; ({ const Value t86918[] = {b_42107, add(X_42103, Value(10.0)), add(y_42104, Value(8.0)), Value(6.4), W8_42095, made(SHAPE(102), {Value(5.0)})}; invoke(t86917, NM(570), SITE(56406), t86918, uint32_t(6)); }); });
}
}
(void)({ const Value t86919 = p_42092; ({ const Value t86920[] = {({ const Value t86921 = n3_42105; truthy(t86921) ? t86921 : TX(4791); }), X_42103, add(y_42104, Value((21.5 * f3_42109))), Value(5.0), TX(5250), made(SHAPE(1085), {Value(22.0), Value(4.0)})}; invoke(t86919, NM(570), SITE(56407), t86920, uint32_t(6)); }); });
}
}
return undefined;
}
// seg 4834
Value w6174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_42533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_42594 = c[0]; Value px3_42595 = c[1]; Value py2_42596 = c[2]; Value h4_42597 = c[3]; Value on13_42598 = c[4]; Value ghost2_42599 = c[5]; Value t87965 = c[6]; if (t87965.undef()) t87965 = Value(object()); Value o_42600 = t87965; 
Value x_42601 = get(self, NM(0), SITE(57013)); Value n3_42602 = ({ const Value t87966 = get(o_42600, NM(1590), SITE(57014)); truthy(t87966) ? t87966 : Value(0.0); }); Value sl_42603 = ({ const Value t87967 = get(o_42600, NM(2457), SITE(57015)); !t87967.none() ? t87967 : Value(0.1); });
(void)(s2_42594 = Value(toStr(s2_42594)));
if (truthy(n3_42602)) {
(void)(s2_42594 = ({ const Value t87968 = s2_42594; ({ const Value t87969[] = {n3_42602, TX(190)}; invoke(t87968, NM(967), SITE(57016), t87969, uint32_t(2)); }); }));
}
double w_42604 = (num(h4_42597) * num(({ const Value t87970 = get(o_42600, NM(30), SITE(57017)); truthy(t87970) ? t87970 : Value(0.54); }))); double g_42605 = (num(h4_42597) * 0.2); double th_42606 = (num(h4_42597) * num(({ const Value t87971 = get(o_42600, NM(104), SITE(57018)); truthy(t87971) ? t87971 : Value(0.13); }))); double W8_42607 = ((num(lengthOf(s2_42594, SITE(57019))) * (w_42604 + g_42605)) - g_42605); double sx_42608 = (truthy(get(o_42600, NM(2435), SITE(57021))) ? Jmin(1.0, ({ Value t87972 = get(o_42600, NM(2435), SITE(57020)); (num(t87972) / (W8_42607 + (num(h4_42597) * num(sl_42603)))); })) : 1.0); Value al_42609 = ({ const Value t87973 = get(o_42600, NM(242), SITE(57022)); truthy(t87973) ? t87973 : Value(0.0); });
(void)({ const Value t87974 = x_42601; invoke(t87974, NM(54), SITE(57023), nullptr, uint32_t(0)); });
(void)({ const Value t87975 = x_42601; ({ const Value t87976[] = {px3_42595, py2_42596}; invoke(t87975, NM(165), SITE(57024), t87976, uint32_t(2)); }); });
(void)({ const Value t87977 = x_42601; ({ const Value t87978[] = {Value(sx_42608), Value(1.0)}; invoke(t87977, NM(137), SITE(57025), t87978, uint32_t(2)); }); });
(void)({ const Value t87979 = x_42601; ({ const Value t87980[] = {Value(1.0), Value(0.0), Value((-num(sl_42603))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87979, NM(1477), SITE(57026), t87980, uint32_t(6)); }); });
double p0_42610 = (truthy(al_42609) ? (less(al_42609, Value(0.0), 1) ? (-W8_42607) : 0.0) : ((-W8_42607) / 2.0));
(void)({ const Value t87981 = TX(656); set(x_42601, NM(139), t87981, SITE(57027)); t87981; });
(void)({ const double t87982 = th_42606; set(x_42601, NM(144), Value(t87982), SITE(57028)); t87982; });
for (Walk t87983(listed({Value(0.0), Value(1.0)})); t87983.next();) { Value lit6_42611 = t87983.now();
{
Value col_42612 = (truthy(lit6_42611) ? on13_42598 : ghost2_42599);
if (!truthy(col_42612)) {
continue;
}
(void)({ const Value t87984 = col_42612; set(x_42601, NM(140), t87984, SITE(57029)); t87984; });
(void)({ const Value t87985 = x_42601; invoke(t87985, NM(141), SITE(57030), nullptr, uint32_t(0)); });
double p_42613 = p0_42610;
for (Walk t87986(s2_42594); t87986.next();) { Value ch2_42614 = t87986.now();
{
Value m3_42615 = ({ const Value t87987 = element(G.SEG_175, ch2_42614); !t87987.none() ? t87987 : Value(0.0); }); double t_42616 = (((-num(h4_42597)) / 2.0) + (th_42606 / 2.0)); double b_42617 = ((num(h4_42597) / 2.0) - (th_42606 / 2.0)); double l_42618 = (p_42613 + (th_42606 / 2.0)); double r_42619 = ((p_42613 + w_42604) - (th_42606 / 2.0)); double e_42620 = (th_42606 * 0.58); Value z_42621 = listed({listed({Value(l_42618), Value(t_42616), Value(r_42619), Value(t_42616)}), listed({Value(r_42619), Value(t_42616), Value(r_42619), Value(0.0)}), listed({Value(r_42619), Value(0.0), Value(r_42619), Value(b_42617)}), listed({Value(l_42618), Value(b_42617), Value(r_42619), Value(b_42617)}), listed({Value(l_42618), Value(0.0), Value(l_42618), Value(b_42617)}), listed({Value(l_42618), Value(t_42616), Value(l_42618), Value(0.0)}), listed({Value(l_42618), Value(0.0), Value(r_42619), Value(0.0)})});
{ double i_42622 = 0.0;
for (; (i_42622 < 7.0); (i_42622 = (i_42622 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_42615)) >> (u32(i_42622) & 31))) & i32(1.0))), lit6_42611)) {
{
const Value t87989 = listOf(element(z_42621, i_42622)); Value ax2_42623 = element(t87989, 0.0); Value ay2_42624 = element(t87989, 1.0); Value bx2_42625 = element(t87989, 2.0); Value by2_42626 = element(t87989, 3.0); double dx_42627 = (equal(ax2_42623, bx2_42625) ? 0.0 : e_42620); double dy_42628 = (equal(ay2_42624, by2_42626) ? 0.0 : e_42620);
(void)({ const Value t87990 = x_42601; ({ const Value t87991[] = {add(ax2_42623, Value(dx_42627)), add(ay2_42624, Value(dy_42628))}; invoke(t87990, NM(148), SITE(57031), t87991, uint32_t(2)); }); });
(void)({ const Value t87992 = x_42601; ({ const Value t87993[] = {Value((num(bx2_42625) - dx_42627)), Value((num(by2_42626) - dy_42628))}; invoke(t87992, NM(147), SITE(57032), t87993, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t87994 = lit6_42611; !truthy(t87994) ? t87994 : Value(equal(ch2_42614, TX(38))); }))) {
{
(void)({ const Value t87995 = x_42601; ({ const Value t87996[] = {Value(((l_42618 + r_42619) / 2.0)), Value((e_42620 * 0.6))}; invoke(t87995, NM(148), SITE(57033), t87996, uint32_t(2)); }); });
(void)({ const Value t87997 = x_42601; ({ const Value t87998[] = {Value((r_42619 - (th_42606 * 0.1))), Value((b_42617 + (th_42606 / 2.0)))}; invoke(t87997, NM(147), SITE(57034), t87998, uint32_t(2)); }); });
}
}
(void)(p_42613 = (p_42613 + (w_42604 + g_42605)));
}
}
(void)({ const Value t87999 = x_42601; invoke(t87999, NM(145), SITE(57035), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_42600, NM(2483), SITE(57036)))) {
(void)({ Value t88001; t88001 = ({ const Value t88002 = _Pen_42533->v; const Value t88003 = get(t88002, NM(456), SITE(57037)); if (t88003.none()) goto L88000; ({ const Value t88004[] = {x_42601, ({ const Value t88005 = s2_42594; invoke(t88005, NM(1037), SITE(57038), nullptr, uint32_t(0)); }), Value((p0_42610 + (({ Value t88007 = lengthOf(s2_42594, SITE(57039)); (num(t88007) - num(lengthOf(({ const Value t88006 = s2_42594; invoke(t88006, NM(2484), SITE(57040), nullptr, uint32_t(0)); }), SITE(57041)))); }) * (w_42604 + g_42605)))), Value(((-num(h4_42597)) / 2.0)), Value(((num(lengthOf(({ const Value t88008 = s2_42594; invoke(t88008, NM(1037), SITE(57042), nullptr, uint32_t(0)); }), SITE(57043))) * (w_42604 + g_42605)) - g_42605)), h4_42597}; call(t88003, t88002, t88004, uint32_t(6)); }); }); L88000: t88001; });
}
(void)({ const Value t88009 = x_42601; invoke(t88009, NM(61), SITE(57044), nullptr, uint32_t(0)); });
return undefined;
}
// function 6556
Value w6321(const Call& c) { (void)c;   const double top2_43452 = num(c.fn->held_()[0]);  Value q2_43456 = c[0]; 
return Value(((top2_43452 / num(q2_43456)) <= 6.5));
}
// function 6585
Value w6324(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_43461 = c.fn->held_()[0]; const Value S37_43462 = c.fn->held_()[1];  Value i_43467 = c[0]; Value f3_43468 = c[1]; 
return ({ const Value t90510 = self; ({ const Value t90511[] = {p_43461, f3_43468, (({ double t90512 = (num(f3_43468) * num(get(S37_43462, NM(260), SITE(58634)))); less(Value(t90512), get(S37_43462, NM(1079), SITE(58635)), 3); }) ? TX(5847) : TX(5848))}; invoke(t90510, NM(1581), SITE(58636), t90511, uint32_t(3)); }); });
}
// setCar 7101
Value w6389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43716 = c[0]; Value t91230 = c[1]; if (t91230.undef()) t91230 = Value(1.0); Value limiter_43717 = t91230; 
(void)({ const Value t91231 = car3_43716; set(self, NM(910), t91231, SITE(59130)); t91231; });
(void)({ const Value t91232 = limiter_43717; set(self, NM(2493), t91232, SITE(59131)); t91232; });
Value D9_43718 = ({ const Value t91239 = (truthy(get(self, NM(87), SITE(59134))) ? G.PLAIN_197 : ({ const Value t91238 = ({ const Value t91237 = ({ const Value t91233 = G.EXTRA_201; ({ const Value t91234[] = {Value(function(w6390, "", 1, {self}, 2))}; invoke(t91233, NM(332), SITE(59132), t91234, uint32_t(1)); }); }); truthy(t91237) ? t91237 : ({ Value t91236 = G.DIALS_199; element(t91236, ({ const Value t91235[] = {get(car3_43716, NM(92), SITE(59133))}; call(G.bodyOf_160, undefined, t91235, uint32_t(1)); })); }); }); truthy(t91238) ? t91238 : G.PLAIN_197; })); set(self, NM(766), t91239, SITE(59135)); t91239; }); Value red_43719 = get(car3_43716, NM(1783), SITE(59136));
Value major_43720 = ({ const Value t91245 = ({ Value t91241; t91241 = ({ const Value t91242 = D9_43718; const Value t91243 = get(t91242, NM(2485), SITE(59137)); if (t91243.none()) goto L91240; ({ const Value t91244[] = {red_43719}; call(t91243, t91242, t91244, uint32_t(1)); }); }); L91240: t91241; }); truthy(t91245) ? t91245 : Value((less(red_43719, Value(12500.0), 1) ? 2000.0 : (less(red_43719, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by2_43721 = ({ const Value t91246 = get(D9_43718, NM(1484), SITE(59138)); truthy(t91246) ? t91246 : Value((less(red_43719, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_43722 = (truthy(({ const bool t91249 = ({ Value t91248 = ({ const Value t91247[] = {get(car3_43716, NM(92), SITE(59139))}; call(G.bodyOf_160, undefined, t91247, uint32_t(1)); }); !equal(t91248, get(car3_43716, NM(92), SITE(59140))); }); !t91249 ? Value(t91249) : Value(Jmod(num(major_43720), num(by2_43721))); })) ? Value(100.0) : by2_43721); Value max13_43723 = ({ const Value t91255 = ({ Value t91251; t91251 = ({ const Value t91252 = D9_43718; const Value t91253 = get(t91252, NM(260), SITE(59141)); if (t91253.none()) goto L91250; ({ const Value t91254[] = {red_43719, limiter_43717}; call(t91253, t91252, t91254, uint32_t(2)); }); }); L91250: t91251; }); truthy(t91255) ? t91255 : Value((std::ceil(((num(red_43719) * Jmax(1.1, (num(limiter_43717) * 1.05))) / num(major_43720))) * num(major_43720))); }); Value sc_43724 = ({ const Value t91256 = get(D9_43718, NM(1127), SITE(59142)); truthy(t91256) ? t91256 : Value(object()); });
(void)({ const Value t91264 = ({ Obj* t91257 = object(11); t91257->put(NM(0), Value(0.0)); t91257->put(NM(33), Value(0.0)); t91257->put(NM(108), Value(80.0)); t91257->put(NM(2460), Value((-130.0))); t91257->put(NM(2461), Value(130.0)); copyInto(t91257, sc_43724); t91257->put(NM(417), ({ const Value t91263 = ({ Value t91259; t91259 = ({ const Value t91260 = sc_43724; const Value t91261 = get(t91260, NM(417), SITE(59143)); if (t91261.none()) goto L91258; ({ const Value t91262[] = {red_43719}; call(t91261, t91260, t91262, uint32_t(1)); }); }); L91258: t91259; }); truthy(t91263) ? t91263 : null; })); t91257->put(NM(2485), major_43720); t91257->put(NM(2467), mult_43722); t91257->put(NM(260), max13_43723); t91257->put(NM(1079), red_43719); Value{t91257}; }); set(self, NM(575), t91264, SITE(59144)); t91264; });
(void)({ const Value t91265 = max13_43723; set(self, NM(260), t91265, SITE(59145)); t91265; });
(void)({ const bool t91266 = true; set(get(self, NM(64), SITE(59146)), NM(2260), Value(t91266), SITE(59147)); t91266; });
(void)({ const double t91267 = 0.0; set(self, NM(399), Value(t91267), SITE(59148)); t91267; });
(void)({ const Value t91268 = get(self, NM(737), SITE(59149)); invoke(t91268, NM(161), SITE(59150), nullptr, uint32_t(0)); });
(void)({ const Value t91269 = get(self, NM(539), SITE(59151)); set(self, NM(303), t91269, SITE(59152)); t91269; });
(void)({ const Value t91270 = get(self, NM(87), SITE(59153)); set(self, NM(2494), t91270, SITE(59154)); t91270; });
return undefined;
}
// function 9202
Value w6502(const Call& c) { (void)c;   const Value n3_44210 = c.fn->held_()[0]; const Value q2_44209 = c.fn->held_()[1];  Value o_44211 = c[0]; Value m3_44212 = c[1]; 
return Value((((less(m3_44212, n3_44210, 0) && ({ double t92107 = std::fabs(({ Value t92105 = get(o_44211, NM(64), SITE(59907)); (num(t92105) - num(get(q2_44209, NM(64), SITE(59908)))); })); (t92107 < (num(({ Value t92106 = get(o_44211, NM(321), SITE(59909)); add(t92106, get(q2_44209, NM(321), SITE(59910))); })) * 1.1)); })) && ({ Value t92108 = get(o_44211, NM(183), SITE(59911)); less(t92108, Value((num(get(q2_44209, NM(312), SITE(59912))) * 1.25)), 0); })) && ({ Value t92109 = get(q2_44209, NM(183), SITE(59913)); less(t92109, Value((num(get(o_44211, NM(312), SITE(59914))) * 1.25)), 0); })));
}
// hallig 9781
Value w6535(const Call& c) { Globals& G = *now_; (void)c;     Value K_44449 = c[0]; Value i_44450 = c[1]; Value T4_44451 = c[2]; 
const Value t92759 = T4_44451; needObject(t92759); Value r_44452 = get(t92759, NM(108), SITE(60354)); double m3_44453 = Jmax(num(get(T4_44451, NM(200), SITE(60355))), 0.3); Value y_44454 = ({ const Value t92760 = K_44449; ({ const Value t92761[] = {Value(0.0), get(i_44450, NM(88), SITE(60356))}; invoke(t92760, NM(269), SITE(60357), t92761, uint32_t(2)); }); }); Value P14_44455 = ({ const Value t92762[] = {K_44449, get(T4_44451, NM(90), SITE(60358)), y_44454, Value(m3_44453), get(T4_44451, NM(204), SITE(60359))}; call(G.pen_346, undefined, t92762, uint32_t(5)); });
(void)({ const double t92763 = 0.8; set(get(K_44449, NM(110), SITE(60360)), NM(144), Value(t92763), SITE(60361)); t92763; });
(void)({ const Value t92764 = P14_44455; ({ const Value t92765[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t92766 = K_44449; ({ const Value t92767[] = {({ const Value t92768 = K_44449; ({ const Value t92769[] = {get(i_44450, NM(88), SITE(60362)), ({ const Value t92770 = K_44449; ({ const Value t92771[] = {({ const Value t92772 = get(K_44449, NM(154), SITE(60363)); ({ const Value t92773[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t92772, NM(237), SITE(60364), t92773, uint32_t(1)); }); })}; invoke(t92770, NM(253), SITE(60365), t92771, uint32_t(1)); }); })}; invoke(t92768, NM(256), SITE(60366), t92769, uint32_t(2)); }); })}; invoke(t92766, NM(198), SITE(60367), t92767, uint32_t(1)); }); })}; invoke(t92764, NM(211), SITE(60368), t92765, uint32_t(2)); }); });
{ double e_44456 = 0.0;
for (; (e_44456 < 4.0); (e_44456 = (e_44456 + 1.0))) {
{
double a2_44457 = ((-23.0) + (e_44456 * 12.4)); double w_44458 = (8.0 + (3.0 * num(({ const Value t92775[] = {Value(e_44456)}; call(r_44452, undefined, t92775, uint32_t(1)); }))));
(void)({ const Value t92776 = P14_44455; ({ const Value t92777[] = {Value(a2_44457), Value(6.6), Value(w_44458), Value(4.0), ({ const Value t92778 = T4_44451; ({ const Value t92779[] = {(less(({ const Value t92780[] = {Value((e_44456 + 9.0))}; call(r_44452, undefined, t92780, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t92778, NM(206), SITE(60369), t92779, uint32_t(1)); }); })}; invoke(t92776, NM(212), SITE(60370), t92777, uint32_t(5)); }); });
(void)({ const Value t92781 = P14_44455; ({ const Value t92782[] = {listed({listed({Value((a2_44457 - 0.8)), Value(10.4)}), listed({Value((a2_44457 + 2.0)), Value(16.0)}), listed({Value(((a2_44457 + w_44458) - 2.0)), Value(16.0)}), listed({Value(((a2_44457 + w_44458) + 0.8)), Value(10.4)})}), ({ const Value t92783 = T4_44451; ({ const Value t92784[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t92783, NM(206), SITE(60371), t92784, uint32_t(1)); }); })}; invoke(t92781, NM(211), SITE(60372), t92782, uint32_t(2)); }); });
}
} }
(void)({ Value t92788 = get(K_44449, NM(110), SITE(60374)); ({ const Value t92787 = ({ const Value t92785 = T4_44451; ({ const Value t92786[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t92785, NM(206), SITE(60373), t92786, uint32_t(1)); }); }); set(t92788, NM(49), t92787, SITE(60375)); t92787; }); });
(void)({ const Value t92789 = get(K_44449, NM(110), SITE(60376)); invoke(t92789, NM(141), SITE(60377), nullptr, uint32_t(0)); });
(void)({ const Value t92790 = get(K_44449, NM(110), SITE(60378)); ({ const Value t92791[] = {({ const Value t92792 = P14_44455; ({ const Value t92793[] = {Value(30.0)}; invoke(t92792, NM(90), SITE(60379), t92793, uint32_t(1)); }); }), ({ const Value t92794 = P14_44455; ({ const Value t92795[] = {Value(9.6)}; invoke(t92794, NM(207), SITE(60380), t92795, uint32_t(1)); }); }), Value((3.6 * m3_44453)), Value(0.0), Value(G.TAU9_341)}; invoke(t92790, NM(158), SITE(60381), t92791, uint32_t(5)); }); });
(void)({ const Value t92796 = get(K_44449, NM(110), SITE(60382)); invoke(t92796, NM(143), SITE(60383), nullptr, uint32_t(0)); });
if (less(get(get(K_44449, NM(154), SITE(60384)), NM(189), SITE(60385)), Value(0.01), 1)) {
{
(void)({ Value t92800 = get(K_44449, NM(110), SITE(60387)); ({ const Value t92799 = ({ const Value t92797 = T4_44451; ({ const Value t92798[] = {Value(0.9)}; invoke(t92797, NM(190), SITE(60386), t92798, uint32_t(1)); }); }); set(t92800, NM(49), t92799, SITE(60388)); t92799; }); });
for (Walk t92801(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t92801.next();) { Value a2_44459 = t92801.now();
(void)({ const Value t92802 = get(K_44449, NM(110), SITE(60389)); ({ const Value t92803[] = {({ const Value t92804 = P14_44455; ({ const Value t92805[] = {a2_44459}; invoke(t92804, NM(90), SITE(60390), t92805, uint32_t(1)); }); }), ({ const Value t92806 = P14_44455; ({ const Value t92807[] = {Value(9.4)}; invoke(t92806, NM(207), SITE(60391), t92807, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t92802, NM(243), SITE(60392), t92803, uint32_t(4)); }); });
}
}
}
return undefined;
}
// sure 10698
Value w6623(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44903 = c.fn->held_()[0]; const Value z_44905 = c.fn->held_()[1];  Value g_44916 = c[0]; 
return ({ const Value t93860[] = {K_44903, Value((equal(z_44905, Value(480.0)) ? 330.0 : 176.0)), g_44916, Value(104.0)}; call(G.kindAt_386, undefined, t93860, uint32_t(4)); });
}
// function 11396
Value w6669(const Call& c) { (void)c;     Value p_45221 = c[0]; Value q2_45222 = c[1]; 
return Value(({ Value t94618 = element(q2_45222, 1.0); (num(t94618) - num(element(p_45221, 1.0))); }));
}
// function 11630
Value w6698(const Call& c) { (void)c;     Value p_45404 = c[0]; 
return element(p_45404, 0.0);
}
// function 11633
Value w6699(const Call& c) { (void)c;   const Value c2_45390 = c.fn->held_()[0];  Value p_45406 = c[0]; Value e_45407 = c[1]; 
return ({ const Value t95136 = c2_45390; const Value t95137 = element(t95136, (truthy(e_45407) ? TX(89) : TX(90))); ({ const Value t95138[] = {Value(({ Value t95139 = element(p_45406, 0.0); (num(t95139) - (num(element(p_45406, 2.0)) / 2.0)); })), element(p_45406, 1.0)}; call(t95137, t95136, t95138, uint32_t(2)); }); });
}
// cows 12017
Value w6721(const Call& c) { (void)c;     Value K_45559 = c[0]; Value q2_45560 = c[1]; 
(void)({ const Value t95514 = K_45559; ({ const Value t95515[] = {q2_45560, TX(6060), made(SHAPE(1172), {Value(true), listed({listed({TX(6061), null}), listed({TX(6062), null}), listed({TX(6063), null}), listed({TX(6064), TX(6065)}), listed({TX(6066), TX(6065)}), listed({TX(6067), null})})})}; invoke(t95514, NM(1429), SITE(62170), t95515, uint32_t(3)); }); });
return undefined;
}
// side7 13090
Value f6770(double d_45957, Value l_45951, Value a2_45946, Value w_45947) { 
return ({ const Value t96985 = l_45951; ({ const Value t96986[] = {Value(function(w6771, "", 1, {a2_45946, Value(d_45957), w_45947}, 2))}; invoke(t96985, NM(41), SITE(63314), t96986, uint32_t(1)); }); });
}
// elevated 13697
Value w6808(const Call& c) { Globals& G = *now_; (void)c;     Value K_46315 = c[0]; Value i_46316 = c[1]; Value T4_46317 = c[2]; 
Value P14_46318 = f92(K_46315, T4_46317, made(SHAPE(1161), {Value(1.0)})); Value g_46319 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W8_46320 = 190.0; Value l_46321 = Value(array()); Value z_46322 = get(i_46316, NM(88), SITE(63938));
{ double a2_46324 = (-W8_46320);
for (; (a2_46324 <= W8_46320); (void)(a2_46324 = (a2_46324 + 16.0))) {
(void)({ const Value t98050 = l_46321; ({ const Value t98051[] = {listed({listed({Value(a2_46324), Value(0.0)}), listed({Value(a2_46324), Value(5.2)})}), listed({listed({Value((a2_46324 - 2.4)), Value(5.2)}), listed({Value(a2_46324), Value(3.4)}), listed({Value((a2_46324 + 2.4)), Value(5.2)})})}; invoke(t98050, NM(5), SITE(63939), t98051, uint32_t(2)); }); });
} }
(void)({ const Value t98052 = P14_46318; ({ const Value t98053[] = {l_46321, g_46319, Value(Jmax(1.4, (0.5 * num(get(T4_46317, NM(200), SITE(63940))))))}; invoke(t98052, NM(213), SITE(63941), t98053, uint32_t(3)); }); });
Value x_46323 = ({ const Value t98054[] = {K_46315, Value(1500.0), Value(11.0), ({ const Value t98055 = T4_46317; ({ const Value t98056[] = {Value(1.0)}; invoke(t98055, NM(108), SITE(63942), t98056, uint32_t(1)); }); }), Value((less(({ const Value t98057 = T4_46317; ({ const Value t98058[] = {Value(2.0)}; invoke(t98057, NM(108), SITE(63943), t98058, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_281, undefined, t98054, uint32_t(5)); });
{ double e_46325 = 0.0;
for (; (e_46325 < 6.0); (e_46325 = (e_46325 + 1.0))) {
{
Value a2_46326 = add(x_46323, Value(((e_46325 - 3.0) * 13.2)));
if ((std::fabs(num(a2_46326)) > (W8_46320 + 60.0))) {
continue;
}
(void)({ const Value t98060 = P14_46318; ({ const Value t98061[] = {a2_46326, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t98060, NM(212), SITE(63944), t98061, uint32_t(5)); }); });
(void)({ const Value t98062 = P14_46318; ({ const Value t98063[] = {add(a2_46326, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(423), {Value(1.0)})}; invoke(t98062, NM(222), SITE(63945), t98063, uint32_t(10)); }); });
(void)({ const Value t98064 = P14_46318; ({ const Value t98065[] = {a2_46326, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t98064, NM(212), SITE(63946), t98065, uint32_t(6)); }); });
(void)({ const Value t98066 = P14_46318; ({ const Value t98067[] = {add(a2_46326, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t98066, NM(216), SITE(63947), t98067, uint32_t(6)); }); });
}
} }
(void)({ const Value t98068 = P14_46318; ({ const Value t98069[] = {Value((-W8_46320)), Value(5.2), Value((W8_46320 * 2.0)), Value(1.7), g_46319}; invoke(t98068, NM(212), SITE(63948), t98069, uint32_t(5)); }); });
(void)({ const Value t98070 = P14_46318; ({ const Value t98071[] = {listed({listed({Value((-W8_46320)), Value(5.2)}), listed({Value(W8_46320), Value(5.2)})}), listed({listed({Value((-W8_46320)), Value(6.9)}), listed({Value(W8_46320), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t98070, NM(224), SITE(63949), t98071, uint32_t(5)); }); });
(void)({ z_46322; undefined; });
return undefined;
}
// shade 14877
Value w6916(const Call& c) { (void)c;     Value sd_47077 = c[0]; Value e_47078 = c[1]; Value n3_47079 = c[2]; 
double v_47081 = f6917(e_47078, sd_47077, n3_47079);
return Value(((v_47081 == f6917(Value((num(e_47078) - 1.0)), sd_47077, n3_47079)) ? Jmod((v_47081 + 1.0), num(n3_47079)) : v_47081));
}
// q2 15675
Value f6968(Value u_47223, Value K_47215) { Globals& G = *now_; 
return ({ const Value t100266 = K_47215; ({ const Value t100267[] = {({ const Value t100268 = K_47215; ({ const Value t100269[] = {({ const Value t100270 = get(K_47215, NM(154), SITE(65296)); ({ const Value t100271[] = {u_47223}; invoke(t100270, NM(237), SITE(65297), t100271, uint32_t(1)); }); }), G.WARM3_275, Value((0.5 * num(({ const Value t100272 = get(K_47215, NM(154), SITE(65298)); ({ const Value t100273[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t100272, NM(81), SITE(65299), t100273, uint32_t(4)); }); }))))}; invoke(t100268, NM(199), SITE(65300), t100269, uint32_t(3)); }); }), Value(0.75)}; invoke(t100266, NM(198), SITE(65301), t100267, uint32_t(2)); }); });
}
// borderstone 16416
Value w7028(const Call& c) { Globals& G = *now_; (void)c;     Value K_47636 = c[0]; Value q2_47637 = c[1]; Value T4_47638 = c[2]; 
Value P14_47639 = f92(K_47636, T4_47638, undefined);
(void)({ const Value t101509 = T4_47638; ({ const Value t101510[] = {get(T4_47638, NM(0), SITE(66091)), get(T4_47638, NM(33), SITE(66092)), Value(0.8)}; invoke(t101509, NM(289), SITE(66093), t101510, uint32_t(3)); }); });
(void)({ const Value t101511 = P14_47639; ({ const Value t101512[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t101511, NM(212), SITE(66094), t101512, uint32_t(5)); }); });
(void)({ const Value t101513 = P14_47639; ({ const Value t101514[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t101513, NM(211), SITE(66095), t101514, uint32_t(2)); }); });
(void)({ const Value t101515 = P14_47639; ({ const Value t101516[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1199), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t101515, NM(222), SITE(66096), t101516, uint32_t(10)); }); });
if (truthy(({ const bool t101520 = less(({ const Value t101517 = T4_47638; ({ const Value t101518[] = {Value(1.0)}; invoke(t101517, NM(108), SITE(66097), t101518, uint32_t(1)); }); }), Value(0.5), 0); !t101520 ? Value(t101520) : ({ const Value t101519[] = {K_47636}; call(G.out_521, undefined, t101519, uint32_t(1)); }); }))) {
(void)({ const Value t101521[] = {K_47636, q2_47637, Value(1.8), made(SHAPE(1224), {Value((-1.0)), TX(924), Value(2.0), TX(6171)})}; call(G.one2_523, undefined, t101521, uint32_t(4)); });
}
return undefined;
}
// species 16749
Value w7047(const Call& c) { (void)c;     Value r_47706 = c[0]; Value d_47707 = c[1]; 
return (less(r_47706, Value(0.34), 0) ? listed({TX(95), Value(1.8), Value(5.5)}) : (less(r_47706, Value(0.56), 0) ? listed({TX(6110), Value(8.0), Value(15.0)}) : (less(r_47706, Value(0.72), 0) ? listed({TX(94), Value(10.0), Value(17.0)}) : listed({TX(79), Value(0.6), Value(1.8)}))));
}
// sledge 18118
Value w7093(const Call& c) { (void)c;     Value c2_47826 = c[0]; Value a2_47827 = c[1]; Value b_47828 = c[2]; Value y_47829 = c[3]; 
double m3_47830 = (num(add(a2_47827, b_47828)) / 2.0);
(void)({ const Value t101811 = c2_47826; ({ const Value t101812[] = {Value((m3_47830 - 0.6)), add(y_47829, Value(0.08))}; invoke(t101811, NM(148), SITE(66216), t101812, uint32_t(2)); }); });
(void)({ const Value t101813 = c2_47826; ({ const Value t101814[] = {Value((m3_47830 + 0.4)), add(y_47829, Value(0.08))}; invoke(t101813, NM(147), SITE(66217), t101814, uint32_t(2)); }); });
(void)({ const Value t101815 = c2_47826; ({ const Value t101816[] = {Value((m3_47830 + 0.65)), add(y_47829, Value(0.1)), Value((m3_47830 + 0.6)), add(y_47829, Value(0.36))}; invoke(t101815, NM(329), SITE(66218), t101816, uint32_t(4)); }); });
(void)({ const Value t101817 = c2_47826; ({ const Value t101818[] = {Value((m3_47830 - 0.55)), add(y_47829, Value(0.3))}; invoke(t101817, NM(148), SITE(66219), t101818, uint32_t(2)); }); });
(void)({ const Value t101819 = c2_47826; ({ const Value t101820[] = {Value((m3_47830 + 0.5)), add(y_47829, Value(0.3))}; invoke(t101819, NM(147), SITE(66220), t101820, uint32_t(2)); }); });
(void)({ const Value t101821 = c2_47826; ({ const Value t101822[] = {Value((m3_47830 - 0.4)), add(y_47829, Value(0.08))}; invoke(t101821, NM(148), SITE(66221), t101822, uint32_t(2)); }); });
(void)({ const Value t101823 = c2_47826; ({ const Value t101824[] = {Value((m3_47830 - 0.4)), add(y_47829, Value(0.3))}; invoke(t101823, NM(147), SITE(66222), t101824, uint32_t(2)); }); });
(void)({ const Value t101825 = c2_47826; ({ const Value t101826[] = {Value((m3_47830 + 0.2)), add(y_47829, Value(0.08))}; invoke(t101825, NM(148), SITE(66223), t101826, uint32_t(2)); }); });
(void)({ const Value t101827 = c2_47826; ({ const Value t101828[] = {Value((m3_47830 + 0.2)), add(y_47829, Value(0.3))}; invoke(t101827, NM(147), SITE(66224), t101828, uint32_t(2)); }); });
return undefined;
}
// function 18841
Value w7124(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47933 = c.fn->held_()[0];  Value o_47938 = c[0]; 
return Value(((((((num(get(o_47938, NM(64), SITE(66574))) - num(s2_47933)) < 130.0) && ((num(get(o_47938, NM(64), SITE(66575))) - num(s2_47933)) > (-70.0))) && !truthy(({ const Value t102163 = G.SILENT_620; ({ const Value t102164[] = {get(o_47938, NM(117), SITE(66576))}; invoke(t102163, NM(10), SITE(66577), t102164, uint32_t(1)); }); }))) && !truthy(get(o_47938, NM(502), SITE(66578)))) && !truthy(get(o_47938, NM(552), SITE(66579)))));
}
// function 20313
Value w7260(const Call& c) { (void)c;   const Value o_48623 = c.fn->held_()[0];  Value a2_48631 = c[0]; Value b_48632 = c[1]; 
return Value(({ double t103871 = std::fabs(({ Value t103869 = get(a2_48631, NM(64), SITE(68370)); (num(t103869) - num(get(o_48623, NM(64), SITE(68371)))); })); (t103871 - std::fabs(({ Value t103870 = get(b_48632, NM(64), SITE(68372)); (num(t103870) - num(get(o_48623, NM(64), SITE(68373)))); }))); }));
}
// tell 20641
Value w7290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48795 = c[0]; Value how_48796 = c[1]; Value why_48797 = c[2]; Value t104274 = c[3]; if (t104274.undef()) t104274 = Value(0.1); Value wait_48798 = t104274; 
Value H6_48799 = get(get(self, NM(809), SITE(68774)), NM(1316), SITE(68775));
(void)({ const double t104276 = Jmax(num(({ const Value t104275 = get(o_48795, NM(190), SITE(68776)); truthy(t104275) ? t104275 : Value(0.0); })), 0.9); set(o_48795, NM(190), Value(t104276), SITE(68777)); t104276; });
(void)({ const Value t104277 = get(H6_48799, NM(1873), SITE(68778)); ({ const Value t104278[] = {made(SHAPE(1233), {o_48795, add(wait_48798, Value((0.25 * num(({ const Value t104279 = get(self, NM(809), SITE(68779)); invoke(t104279, NM(1250), SITE(68780), nullptr, uint32_t(0)); }))))), Value(function(w7291, "do", 1, {H6_48799, how_48796, why_48797}, 2))})}; invoke(t104277, NM(5), SITE(68781), t104278, uint32_t(1)); }); });
return undefined;
}
// ask 21254
Value w7338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_49081 = c[0]; 
Value H6_49082 = get(self, NM(527), SITE(69879));
if (truthy(get(H6_49082, NM(81), SITE(69880)))) {
{
return ({ const Value t105269 = H6_49082; ({ const Value t105270[] = {side7_49081}; invoke(t105269, NM(497), SITE(69881), t105270, uint32_t(1)); }); });
}
}
if (less(side7_49081, Value(0.0), 0)) {
{
Value N8_49083 = get(self, NM(1376), SITE(69882)); Value out8_49084 = ({ const Value t105272 = ({ const Value t105271 = get(self, NM(37), SITE(69883)); truthy(t105271) ? t105271 : Value(less(get(self, NM(898), SITE(69884)), Value(0.0), 1)); }); truthy(t105272) ? t105272 : Value(less(get(self, NM(904), SITE(69885)), Value(0.5), 1)); }); Value busy3_49085 = ({ const bool t105275 = less(N8_49083, Value(2.0), 0); !t105275 ? Value(t105275) : ({ const Value t105273 = get(self, NM(168), SITE(69886)); ({ const Value t105274[] = {Value(function(w7339, "", 1, {self}, 2))}; invoke(t105273, NM(8), SITE(69887), t105274, uint32_t(1)); }); }); });
if (truthy((less(N8_49083, Value(2.0), 0) ? ({ const Value t105276 = out8_49084; truthy(t105276) ? t105276 : Value(!truthy(busy3_49085)); }) : out8_49084))) {
{
(void)({ const Value t105277 = N8_49083; set(H6_49082, NM(97), t105277, SITE(69888)); t105277; });
(void)({ const double t105280 = (less(N8_49083, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t105279 = (num(N8_49083) - 1.0); Jmin(t105279, Jround(({ Value t105278 = get(self, NM(904), SITE(69889)); Jmax(num(t105278), num(get(self, NM(1441), SITE(69890)))); }))); }))); set(H6_49082, NM(498), Value(t105280), SITE(69891)); t105280; });
Value ok2_49087 = ({ const Value t105281 = H6_49082; ({ const Value t105282[] = {Value((-1.0))}; invoke(t105281, NM(497), SITE(69892), t105282, uint32_t(1)); }); });
if (truthy(ok2_49087)) {
{
(void)({ const bool t105284 = ({ const bool t105283 = true; set(H6_49082, NM(81), Value(t105283), SITE(69893)); t105283; }); set(self, NM(1696), Value(t105284), SITE(69894)); t105284; });
(void)({ const bool t105285 = false; set(self, NM(37), Value(t105285), SITE(69895)); t105285; });
(void)({ const double t105286 = 0.0; set(self, NM(898), Value(t105286), SITE(69896)); t105286; });
return Value(true);
}
}
if (less(N8_49083, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1376), SITE(69897)), Value(1.0), 1)) {
(void)({ const bool t105287 = less(side7_49081, Value(0.0), 0); set(self, NM(37), Value(t105287), SITE(69898)); t105287; });
} else {
{
(void)({ const bool t105288 = false; set(self, NM(37), Value(t105288), SITE(69899)); t105288; });
(void)({ const double t105289 = (less(side7_49081, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(898), Value(t105289), SITE(69900)); t105289; });
(void)({ const double t105290 = (less(side7_49081, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(894), Value(t105290), SITE(69901)); t105290; });
}
}
return Value(true);
}
// argue 22220
Value w7369(const Call& c) { Globals& G = *now_; (void)c;     Value t_49360 = c[0]; 
return made(SHAPE(1280), {Value((0.1 + (0.05 * num(({ const Value t106220[] = {Value((num(t_49360) * 5.0))}; call(G.sin2_708, undefined, t106220, uint32_t(1)); }))))), listed({Value((0.42 + (0.06 * num(({ const Value t106221[] = {Value((num(t_49360) * 8.0))}; call(G.sin2_708, undefined, t106221, uint32_t(1)); }))))), Value((0.02 + (0.12 * num(({ const Value t106222[] = {Value((num(t_49360) * 6.0))}; call(G.sin2_708, undefined, t106222, uint32_t(1)); })))))}), listed({Value(0.25), Value(((-0.3) + (0.15 * num(({ const Value t106223[] = {Value((num(t_49360) * 4.0))}; call(G.sin2_708, undefined, t106223, uint32_t(1)); })))))}), Value((0.05 * num(({ const Value t106224[] = {Value((num(t_49360) * 7.0))}; call(G.sin2_708, undefined, t106224, uint32_t(1)); }))))});
}
// partner 22310
Value w7407(const Call& c) { Globals& G = *now_; (void)c;     Value t_49416 = c[0]; 
double b_49417 = (num(t_49416) * 3.4);
return made(SHAPE(1296), {Value((0.08 * num(({ const Value t106310[] = {Value(b_49417)}; call(G.sin2_708, undefined, t106310, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t106311[] = {Value(0.0), ({ const Value t106312[] = {Value(b_49417)}; call(G.sin2_708, undefined, t106312, uint32_t(1)); })}; call(G.max2_711, undefined, t106311, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t106313[] = {Value(0.0), Value((-num(({ const Value t106314[] = {Value(b_49417)}; call(G.sin2_708, undefined, t106314, uint32_t(1)); }))))}; call(G.max2_711, undefined, t106313, uint32_t(2)); }))))})})});
}
// shoulder 22350
Value w7432(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(597), {listed({Value(0.08), Value(0.2)}), G.E_722, Value(0.06)});
}
// macaque 25894
Value w7529(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49723 = c[0]; Value x_49724 = c[1]; Value y_49725 = c[2]; Value m3_49726 = c[3]; Value o_49727 = c[4]; 
return f670(c2_49723, x_49724, y_49725, m3_49726, o_49727, get(G.KINDS3_798, NM(2641), SITE(71279)), 0.0);
}
// function 26864
Value w7643(const Call& c) { Globals& G = *now_; (void)c;     Value u_50115 = c[0]; 
return made(SHAPE(179), {({ Value t107601 = get(u_50115, NM(0), SITE(71879)); add(t107601, Value((num(get(u_50115, NM(30), SITE(71880))) / 2.0))); }), get(G.IN_911, NM(513), SITE(71881)), get(u_50115, NM(117), SITE(71882))});
}
// hand 27010
static Sleeper g7659(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50163 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t107838 = S37_50163; ({ const Value t107839[] = {({ const Value t107840 = S37_50163; ({ const Value t107841[] = {Value(12.0), Value(70.0)}; invoke(t107840, NM(97), SITE(72092), t107841, uint32_t(2)); }); })}; invoke(t107838, NM(835), SITE(72093), t107839, uint32_t(1)); }); })});
if (truthy(get(self, NM(2646), SITE(72094)))) {
continue;
}
Value a2_50164 = ({ const Value t107842 = S37_50163; ({ const Value t107843[] = {({ Obj* t107844 = object(5); copyInto(t107844, ({ const Value t107845 = S37_50163; ({ const Value t107846[] = {({ const Value t107847 = S37_50163; ({ const Value t107848[] = {TX(708), TX(876), TX(662)}; invoke(t107847, NM(899), SITE(72095), t107848, uint32_t(3)); }); })}; invoke(t107845, NM(889), SITE(72096), t107846, uint32_t(1)); }); })); t107844->put(NM(10), ({ 0.0; undefined; })); t107844->put(NM(125), Value(0.0)); t107844->put(NM(642), Value(0.0)); t107844->put(NM(635), TX(1317)); Value{t107844}; }), get(get(self, NM(584), SITE(72097)), NM(844), SITE(72098)), add(get(G.IN_911, NM(513), SITE(72099)), Value(0.1))}; invoke(t107842, NM(427), SITE(72100), t107843, uint32_t(3)); }); });
(void)({ const bool t107849 = true; set(a2_50164, NM(410), Value(t107849), SITE(72101)); t107849; });
if (truthy(({ const Value t107850 = S37_50163; ({ const Value t107851[] = {Value(0.65)}; invoke(t107850, NM(584), SITE(72102), t107851, uint32_t(1)); }); }))) {
{
(void)({ const Value t107852 = TX(242); set(a2_50164, NM(10), t107852, SITE(72103)); t107852; });
(void)({ const Value t107853 = TX(919); set(a2_50164, NM(438), t107853, SITE(72104)); t107853; });
(void)({ const Value t107854 = TX(417); set(a2_50164, NM(131), t107854, SITE(72105)); t107854; });
{ Value i_50165 = ({ const Value t107856 = S37_50163; ({ const Value t107857[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t107856, NM(899), SITE(72106), t107857, uint32_t(3)); }); });
for (; truthy(({ const double t107858 = num(i_50165); i_50165 = Value((t107858 - 1.0)); t107858; })); ) {
{
Value q2_50166 = ({ const Value t107859 = self; ({ const Value t107860[] = {S37_50163}; invoke(t107859, NM(805), SITE(72107), t107860, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107861 = a2_50164; ({ const Value t107862[] = {get(q2_50166, NM(0), SITE(72108)), get(q2_50166, NM(88), SITE(72109)), made(SHAPE(1336), {Value(true), Value(true)})}; invoke(t107861, NM(898), SITE(72110), t107862, uint32_t(3)); }); })});
(void)({ const Value t107863 = ({ 0.0; undefined; }); set(a2_50164, NM(10), t107863, SITE(72111)); t107863; });
(void)({ const double t107864 = 0.0; set(a2_50164, NM(438), Value(t107864), SITE(72112)); t107864; });
{ Value n3_50167 = ({ const Value t107866 = S37_50163; ({ const Value t107867[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t107866, NM(899), SITE(72113), t107867, uint32_t(3)); }); });
for (; truthy(({ const double t107868 = num(n3_50167); n3_50167 = Value((t107868 - 1.0)); t107868; })); ) {
{
(void)(co_await Each{({ const Value t107869 = a2_50164; ({ const Value t107870[] = {TX(173), ({ const Value t107871 = S37_50163; ({ const Value t107872[] = {Value(1.0), Value(2.0)}; invoke(t107871, NM(97), SITE(72114), t107872, uint32_t(2)); }); })}; invoke(t107869, NM(902), SITE(72115), t107870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107873 = a2_50164; ({ const Value t107874[] = {TX(459), ({ const Value t107875 = S37_50163; ({ const Value t107876[] = {Value(0.8), Value(1.6)}; invoke(t107875, NM(97), SITE(72116), t107876, uint32_t(2)); }); })}; invoke(t107873, NM(902), SITE(72117), t107874, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t107877 = TX(616); set(a2_50164, NM(10), t107877, SITE(72118)); t107877; });
{ Value i_50168 = ({ const Value t107879 = S37_50163; ({ const Value t107880[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t107879, NM(899), SITE(72119), t107880, uint32_t(3)); }); });
for (; truthy(({ const double t107881 = num(i_50168); i_50168 = Value((t107881 - 1.0)); t107881; })); ) {
{
Value q2_50169 = ({ const Value t107882 = self; ({ const Value t107883[] = {S37_50163}; invoke(t107882, NM(805), SITE(72120), t107883, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107884 = a2_50164; ({ const Value t107885[] = {get(q2_50169, NM(0), SITE(72121)), get(q2_50169, NM(88), SITE(72122)), made(SHAPE(1337), {Value(true), Value(0.8)})}; invoke(t107884, NM(898), SITE(72123), t107885, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107886 = a2_50164; ({ const Value t107887[] = {TX(617), ({ const Value t107888 = S37_50163; ({ const Value t107889[] = {Value(4.0), Value(9.0)}; invoke(t107888, NM(97), SITE(72124), t107889, uint32_t(2)); }); }), made(SHAPE(98), {TX(616)})}; invoke(t107886, NM(902), SITE(72125), t107887, uint32_t(3)); }); })});
}
} }
(void)({ const Value t107890 = ({ 0.0; undefined; }); set(a2_50164, NM(10), t107890, SITE(72126)); t107890; });
}
}
(void)(co_await Each{({ const Value t107891 = a2_50164; ({ const Value t107892[] = {get(get(self, NM(584), SITE(72127)), NM(844), SITE(72128)), add(get(G.IN_911, NM(513), SITE(72129)), Value(0.1)), made(SHAPE(1335), {Value(true)})}; invoke(t107891, NM(898), SITE(72130), t107892, uint32_t(3)); }); })});
(void)({ const bool t107893 = true; set(a2_50164, NM(908), Value(t107893), SITE(72131)); t107893; });
}
} }
co_return undefined;
}
Value w7659(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7659(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// roof 27674
Value w7680(const Call& c) { (void)c;     Value K_50250 = c[0]; Value i_50251 = c[1]; Value B12_50252 = c[2]; Value T4_50253 = c[3]; 
(void)({ const Value t108217 = B12_50252; ({ const Value t108218[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t108219 = T4_50253; ({ const Value t108220[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t108219, NM(614), SITE(72308), t108220, uint32_t(1)); }); })}; invoke(t108217, NM(250), SITE(72309), t108218, uint32_t(2)); }); });
return undefined;
}
// function 27925
Value w7714(const Call& c) { (void)c;   Box* plan8_50379 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_50341 = c.fn->held_()[1];  Value t_50402 = c[0]; 
return ({ const Value t108889 = ({ const Value t108886 = get(plan8_50379->v, NM(168), SITE(73030)); ({ const Value t108887[] = {Value(function(w7715, "", 1, {t_50402}, 2))}; invoke(t108886, NM(8), SITE(73031), t108887, uint32_t(1)); }); }); !truthy(t108889) ? t108889 : Value(!({ Value t108888 = get(g_50341, NM(212), SITE(73032)); f712(t108888, get(t_50402, NM(212), SITE(73033)), Value((-0.1)), undefined); })); });
}
// function 31110
static Sleeper g7780(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_50607 = c.fn->held_()[0]; Value S37_50608 = c[0]; 
Value T4_50609 = ({ const Value t109617 = get(S37_50608, NM(852), SITE(73602)); ({ const Value t109618[] = {S37_50608, get(S37_50608, NM(0), SITE(73603))}; invoke(t109617, NM(938), SITE(73604), t109618, uint32_t(2)); }); });
if (!truthy(T4_50609)) {
co_return undefined;
}
Value n3_50610 = (truthy(get(o_50607, NM(97), SITE(73608))) ? ({ const Value t109619 = S37_50608; ({ const Value t109620[] = {get(o_50607, NM(97), SITE(73605))}; invoke(t109619, NM(899), SITE(73606), t109620, uint32_t(1)); }); }) : ({ const Value t109621 = S37_50608; ({ const Value t109622[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t109621, NM(899), SITE(73607), t109622, uint32_t(5)); }); })); Value from3_50611 = ({ const Value t109625 = get(o_50607, NM(80), SITE(73609)); truthy(t109625) ? t109625 : ({ const Value t109623 = S37_50608; ({ const Value t109624[] = {TX(35), TX(32)}; invoke(t109623, NM(899), SITE(73610), t109624, uint32_t(2)); }); }); }); Value Q_50612 = ({ const Value t109626[] = {T4_50609}; call(G.seats_974, undefined, t109626, uint32_t(1)); }); Value l_50613 = ({ const Value t109627 = global(NM(136), SITE(73611)); ({ const Value t109628[] = {made(SHAPE(10), {n3_50610}), Value(function(w7781, "", 2, {S37_50608, o_50607, from3_50611}, 2))}; invoke(t109627, NM(80), SITE(73612), t109628, uint32_t(2)); }); });
if (truthy(({ const Value t109629 = S37_50608; ({ const Value t109630[] = {Value(0.7)}; invoke(t109629, NM(584), SITE(73613), t109630, uint32_t(1)); }); }))) {
{
(void)({ const double t109631 = 1.0; set(element(l_50613, 0.0), NM(127), Value(t109631), SITE(73614)); t109631; });
(void)({ const Value t109632 = TX(371); set(element(l_50613, 0.0), NM(128), t109632, SITE(73615)); t109632; });
}
}
(void)(co_await Each{({ const Value t109633 = S37_50608; ({ Arr* t109634 = array(1); spread(t109634, ({ const Value t109635 = l_50613; ({ const Value t109636[] = {Value(function(w7782, "", 2, {Q_50612}, 2))}; invoke(t109635, NM(41), SITE(73616), t109636, uint32_t(1)); }); })); const Value t109634r = invoke(t109633, NM(240), SITE(73617), t109634->a, uint32_t(t109634->n)); keep(t109634); t109634r; }); })});
Value food_50614 = listed({({ const Value t109637 = S37_50608; ({ const Value t109638[] = {(truthy(get(o_50607, NM(2660), SITE(73618))) ? TX(1287) : TX(315)), add(get(T4_50609, NM(0), SITE(73619)), Value(0.1)), Value((G.TZ_943 - 0.05)), made(SHAPE(199), {Value(0.77), ({ const Value t109639 = S37_50608; ({ const Value t109640[] = {TX(371), TX(819), TX(951)}; invoke(t109639, NM(899), SITE(73620), t109640, uint32_t(3)); }); })})}; invoke(t109637, NM(907), SITE(73621), t109638, uint32_t(4)); }); })});
(void)({ const double t109641 = 0.0; set(element(l_50613, 0.0), NM(127), Value(t109641), SITE(73622)); t109641; });
(void)({ const double t109642 = 0.0; set(element(l_50613, 0.0), NM(438), Value(t109642), SITE(73623)); t109642; });
(void)(co_await Each{({ const Value t109643 = element(l_50613, 0.0); ({ const Value t109644[] = {TX(173), Value(2.0)}; invoke(t109643, NM(902), SITE(73624), t109644, uint32_t(2)); }); })});
(void)({ const Value t109645 = l_50613; ({ const Value t109646[] = {Value(function(w7784, "", 1, {}, 2))}; invoke(t109645, NM(12), SITE(73625), t109646, uint32_t(1)); }); });
(void)({ const Value t109647 = food_50614; ({ const Value t109648[] = {({ const Value t109649 = S37_50608; ({ const Value t109650[] = {({ const Value t109651 = S37_50608; ({ const Value t109652[] = {TX(684), TX(822)}; invoke(t109651, NM(899), SITE(73626), t109652, uint32_t(2)); }); }), Value((num(get(T4_50609, NM(0), SITE(73627))) - 0.3)), Value((G.TZ_943 - 0.07)), made(SHAPE(241), {Value(0.77)})}; invoke(t109649, NM(907), SITE(73628), t109650, uint32_t(4)); }); })}; invoke(t109647, NM(5), SITE(73629), t109648, uint32_t(1)); }); });
Value eat_50615 = ({ const Value t109655 = ({ const Value t109654 = get(o_50607, NM(943), SITE(73630)); truthy(t109654) ? t109654 : ({ Value t109653 = G.FARE_975; element(t109653, get(get(S37_50608, NM(919), SITE(73631)), NM(63), SITE(73632))); }); }); truthy(t109655) ? t109655 : get(G.FARE_975, NM(516), SITE(73633)); });
{ double r_50623 = 0.0;
for (; ({ double t109660 = r_50623; less(Value(t109660), ({ const Value t109657 = S37_50608; ({ const Value t109658[] = {({ const Value t109659 = get(o_50607, NM(942), SITE(73634)); truthy(t109659) ? t109659 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t109657, NM(899), SITE(73635), t109658, uint32_t(1)); }); }), 0); }); (r_50623 = (r_50623 + 1.0))) {
{
(void)(co_await Each{({ const Value t109661 = S37_50608; ({ Arr* t109662 = array(1); spread(t109662, ({ const Value t109663 = l_50613; ({ const Value t109664[] = {Value(function(w7785, "", 1, {S37_50608, eat_50615}, 2))}; invoke(t109663, NM(41), SITE(73636), t109664, uint32_t(1)); }); })); const Value t109662r = invoke(t109661, NM(240), SITE(73637), t109662->a, uint32_t(t109662->n)); keep(t109662); t109662r; }); })});
if (truthy(({ const bool t109667 = less(n3_50610, Value(1.0), 1); !t109667 ? Value(t109667) : ({ const Value t109665 = S37_50608; ({ const Value t109666[] = {Value(0.3)}; invoke(t109665, NM(584), SITE(73638), t109666, uint32_t(1)); }); }); }))) {
(void)({ const Value t109668 = S37_50608; ({ const Value t109669[] = {({ const Value t109670 = S37_50608; ({ const Value t109671[] = {TX(722), TX(1024)}; invoke(t109670, NM(899), SITE(73639), t109671, uint32_t(2)); }); }), Value((-23.0)), element(l_50613, 0.0)}; invoke(t109668, NM(882), SITE(73640), t109669, uint32_t(3)); }); });
}
if (truthy(({ const Value t109672 = S37_50608; ({ const Value t109673[] = {Value(0.08)}; invoke(t109672, NM(584), SITE(73641), t109673, uint32_t(1)); }); }))) {
(void)({ const Value t109674 = S37_50608; ({ const Value t109675[] = {TX(926), Value((-25.0)), element(l_50613, 0.0)}; invoke(t109674, NM(882), SITE(73642), t109675, uint32_t(3)); }); });
}
if (truthy(({ const Value t109678 = get(o_50607, NM(944), SITE(73643)); !truthy(t109678) ? t109678 : ({ const Value t109676 = S37_50608; ({ const Value t109677[] = {Value(0.45)}; invoke(t109676, NM(584), SITE(73644), t109677, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t109679 = o_50607; ({ const Value t109680[] = {S37_50608, l_50613, T4_50609}; invoke(t109679, NM(944), SITE(73645), t109680, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t109681 = 0.0; set(element(l_50613, 0.0), NM(438), Value(t109681), SITE(73646)); t109681; });
(void)(co_await Each{({ const Value t109682 = element(l_50613, 0.0); ({ const Value t109683[] = {TX(173), Value(2.4)}; invoke(t109682, NM(902), SITE(73647), t109683, uint32_t(2)); }); })});
if (less(n3_50610, Value(1.0), 1)) {
(void)({ Value t109686 = element(l_50613, 0.0); ({ const Value t109685 = ({ const Value t109684 = TX(856); set(element(l_50613, 0.0), NM(95), t109684, SITE(73648)); t109684; }); set(t109686, NM(438), t109685, SITE(73649)); t109685; }); });
}
(void)({ const Value t109687 = food_50614; ({ const Value t109688[] = {Value(function(w7786, "", 1, {}, 2))}; invoke(t109687, NM(12), SITE(73650), t109688, uint32_t(1)); }); });
Value w_50616 = element(l_50613, (num(n3_50610) - 1.0));
(void)({ const double t109689 = 0.0; set(w_50616, NM(438), Value(t109689), SITE(73651)); t109689; });
(void)({ const Value t109690 = TX(51); set(w_50616, NM(95), t109690, SITE(73652)); t109690; });
if (truthy(({ const Value t109691 = S37_50608; ({ const Value t109692[] = {Value(0.65)}; invoke(t109691, NM(584), SITE(73653), t109692, uint32_t(1)); }); }))) {
{
(void)({ const Value t109693 = TX(683); set(w_50616, NM(10), t109693, SITE(73654)); t109693; });
(void)(co_await Each{({ const Value t109694 = w_50616; ({ const Value t109695[] = {Value(G.BIN_946), get(G.Z_986, NM(317), SITE(73655))}; invoke(t109694, NM(898), SITE(73656), t109695, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t109696 = w_50616; ({ const Value t109697[] = {TX(925), Value(1.2), made(SHAPE(98), {TX(683)})}; invoke(t109696, NM(902), SITE(73657), t109697, uint32_t(3)); }); })});
(void)({ const Value t109698 = S37_50608; ({ const Value t109699[] = {({ const Value t109700 = S37_50608; ({ const Value t109701[] = {TX(4123), TX(4123), TX(6257)}; invoke(t109700, NM(899), SITE(73658), t109701, uint32_t(3)); }); }), Value((-24.0)), w_50616}; invoke(t109698, NM(882), SITE(73659), t109699, uint32_t(3)); }); });
(void)({ const Value t109702 = ({ 0.0; undefined; }); set(w_50616, NM(10), t109702, SITE(73660)); t109702; });
}
}
(void)({ const Value t109703 = l_50613; ({ const Value t109704[] = {Value(function(w7787, "", 1, {}, 2))}; invoke(t109703, NM(12), SITE(73661), t109704, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t109705 = S37_50608; ({ Arr* t109706 = array(1); spread(t109706, ({ const Value t109707 = l_50613; ({ const Value t109708[] = {Value(function(w7788, "", 1, {from3_50611}, 2))}; invoke(t109707, NM(41), SITE(73662), t109708, uint32_t(1)); }); })); const Value t109706r = invoke(t109705, NM(240), SITE(73663), t109706->a, uint32_t(t109706->n)); keep(t109706); t109706r; }); })});
co_return undefined;
}
Value w7780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31113
Value w7781(const Call& c) { (void)c;   const Value S37_50608 = c.fn->held_()[0]; const Value o_50607 = c.fn->held_()[1]; const Value from3_50611 = c.fn->held_()[2];  Value __50617 = c[0]; Value i_50618 = c[1]; 
Value a2_50619 = ({ const Value t109709 = S37_50608; ({ const Value t109710[] = {({ const Value t109711 = S37_50608; ({ const Value t109712[] = {({ const Value t109713 = get(o_50607, NM(889), SITE(73664)); truthy(t109713) ? t109713 : listed({TX(662), TX(876), TX(934), TX(711), TX(16), TX(661), TX(708)}); })}; invoke(t109711, NM(899), SITE(73665), t109712, uint32_t(1)); }); }), from3_50611}; invoke(t109709, NM(900), SITE(73666), t109710, uint32_t(2)); }); });
(void)({ const Value t109714 = a2_50619; const Value t109716 = get(t109714, NM(0), SITE(73667)); const double t109717 = (num(t109716) - ((num(get(a2_50619, NM(96), SITE(73668))) * num(i_50618)) * 0.9)); set(t109714, NM(0), Value(t109717), SITE(73669)); t109717; });
return a2_50619;
}
// function 31163
Value w7788(const Call& c) { (void)c;   const Value from3_50611 = c.fn->held_()[0];  Value a2_50630 = c[0]; 
return ({ const Value t109740 = a2_50630; ({ const Value t109741[] = {Value((equal(from3_50611, TX(35)) ? (-1.0) : 1.0))}; invoke(t109740, NM(904), SITE(73684), t109741, uint32_t(1)); }); });
}
// function 33179
static Sleeper g7853(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50817 = c[0]; 
(void)({ const Value t111074 = S37_50817; ({ const Value t111075[] = {TX(920), add(get(S37_50817, NM(0), SITE(74637)), Value(1.6)), get(S37_50817, NM(88), SITE(74638))}; invoke(t111074, NM(907), SITE(74639), t111075, uint32_t(3)); }); });
Value a2_50818 = ({ const Value t111076 = S37_50817; ({ const Value t111077[] = {TX(674)}; invoke(t111076, NM(900), SITE(74640), t111077, uint32_t(1)); }); });
(void)({ const Value t111078 = TX(684); set(a2_50818, NM(10), t111078, SITE(74641)); t111078; });
(void)(co_await Each{({ const Value t111079 = a2_50818; ({ const Value t111080[] = {Value((num(get(S37_50817, NM(0), SITE(74642))) - 0.4)), get(S37_50817, NM(88), SITE(74643))}; invoke(t111079, NM(898), SITE(74644), t111080, uint32_t(2)); }); })});
(void)({ const double t111081 = 1.0; set(a2_50818, NM(96), Value(t111081), SITE(74645)); t111081; });
Value hit2_50819 = ({ const Value t111082 = S37_50817; ({ const Value t111083[] = {Value(0.35)}; invoke(t111082, NM(584), SITE(74646), t111083, uint32_t(1)); }); }); Value c2_50820 = ({ const Value t111084 = S37_50817; ({ const Value t111085[] = {TX(684), get(a2_50818, NM(0), SITE(74647)), get(S37_50817, NM(88), SITE(74648)), made(SHAPE(1350), {Value(true)})}; invoke(t111084, NM(907), SITE(74649), t111085, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t111086 = a2_50818; ({ const Value t111087[] = {TX(925), Value(1.1)}; invoke(t111086, NM(902), SITE(74650), t111087, uint32_t(2)); }); })});
(void)({ const Value t111088 = ({ 0.0; undefined; }); set(a2_50818, NM(10), t111088, SITE(74651)); t111088; });
(void)({ const bool t111089 = false; set(c2_50820, NM(931), Value(t111089), SITE(74652)); t111089; });
double t_50821 = 0.0;
while ((t_50821 < 1.0)) {
{
(void)(t_50821 = ({ double t111090 = t_50821; (t111090 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t111093 = ({ Value t111092 = add(get(a2_50818, NM(0), SITE(74653)), Value(0.3)); add(t111092, Value(({ double t111091 = t_50821; (t111091 * (truthy(hit2_50819) ? 1.7 : 1.15)); }))); }); set(c2_50820, NM(0), t111093, SITE(74654)); t111093; });
(void)({ const double t111096 = Jmax(0.0, ({ double t111095 = (1.4 + (1.6 * t_50821)); (t111095 - ({ double t111094 = (3.0 * t_50821); (t111094 * t_50821); })); })); set(c2_50820, NM(616), Value(t111096), SITE(74655)); t111096; });
}
}
(void)({ const Value t111097 = S37_50817; ({ const Value t111098[] = {(truthy(hit2_50819) ? TX(921) : TX(957)), Value((-22.0)), c2_50820}; invoke(t111097, NM(882), SITE(74656), t111098, uint32_t(3)); }); });
if (truthy(hit2_50819)) {
{
(void)({ const bool t111099 = true; set(c2_50820, NM(908), Value(t111099), SITE(74657)); t111099; });
(void)(co_await Each{({ const Value t111100 = a2_50818; ({ const Value t111101[] = {TX(781), Value(1.8)}; invoke(t111100, NM(902), SITE(74658), t111101, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t111102 = 0.0; set(c2_50820, NM(616), Value(t111102), SITE(74659)); t111102; });
(void)(co_await Each{({ const Value t111103 = a2_50818; ({ const Value t111104[] = {TX(916), Value(1.4)}; invoke(t111103, NM(902), SITE(74660), t111104, uint32_t(2)); }); })});
if (truthy(({ const Value t111105 = S37_50817; ({ const Value t111106[] = {Value(0.7)}; invoke(t111105, NM(584), SITE(74661), t111106, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t111107 = a2_50818; ({ const Value t111108[] = {Value((num(get(c2_50820, NM(0), SITE(74662))) - 0.3)), get(S37_50817, NM(88), SITE(74663))}; invoke(t111107, NM(898), SITE(74664), t111108, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111109 = a2_50818; ({ const Value t111110[] = {TX(778), Value(1.2)}; invoke(t111109, NM(902), SITE(74665), t111110, uint32_t(2)); }); })});
(void)({ const bool t111111 = true; set(c2_50820, NM(908), Value(t111111), SITE(74666)); t111111; });
(void)(co_await Each{({ const Value t111112 = a2_50818; ({ const Value t111113[] = {add(get(S37_50817, NM(0), SITE(74667)), Value(1.1)), get(S37_50817, NM(88), SITE(74668))}; invoke(t111112, NM(898), SITE(74669), t111113, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111114 = a2_50818; ({ const Value t111115[] = {TX(173), Value(1.0)}; invoke(t111114, NM(902), SITE(74670), t111115, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t111116 = true; set(c2_50820, NM(908), Value(t111116), SITE(74671)); t111116; });
(void)({ const Value t111117 = S37_50817; ({ const Value t111118[] = {TX(684), get(c2_50820, NM(0), SITE(74672)), get(S37_50817, NM(88), SITE(74673)), Value(90.0)}; invoke(t111117, NM(913), SITE(74674), t111118, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t111119 = a2_50818; invoke(t111119, NM(904), SITE(74675), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7853(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7853(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33245
Value w7857(const Call& c) { (void)c;   const Value S37_50829 = c.fn->held_()[0]; const Value n3_50833 = c.fn->held_()[1]; const bool walks_50832 = truthy(c.fn->held_()[2]);  Value b_50841 = c[0]; Value i_50842 = c[1]; 
return ({ const Value t111207 = Value(function(w7858, "", 0, {S37_50829, i_50842, n3_50833, Value(walks_50832), b_50841}, 0)); call(t111207, undefined, nullptr, uint32_t(0)); });
}
// function 33317
static Sleeper g7869(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50861 = c[0]; 
Value a2_50862 = ({ const Value t111331 = S37_50861; ({ const Value t111332[] = {TX(674)}; invoke(t111331, NM(900), SITE(74826), t111332, uint32_t(1)); }); }); Value b_50863 = ({ const Value t111333 = S37_50861; ({ const Value t111334[] = {TX(674)}; invoke(t111333, NM(900), SITE(74827), t111334, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111335 = S37_50861; ({ const Value t111336[] = {({ const Value t111337 = a2_50862; ({ const Value t111338[] = {Value((num(get(S37_50861, NM(0), SITE(74828))) - 0.5)), get(S37_50861, NM(88), SITE(74829))}; invoke(t111337, NM(898), SITE(74830), t111338, uint32_t(2)); }); }), ({ const Value t111339 = b_50863; ({ const Value t111340[] = {add(get(S37_50861, NM(0), SITE(74831)), Value(0.5)), get(S37_50861, NM(88), SITE(74832))}; invoke(t111339, NM(898), SITE(74833), t111340, uint32_t(2)); }); })}; invoke(t111335, NM(240), SITE(74834), t111336, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111341 = S37_50861; ({ const Value t111342[] = {({ const Value t111343 = a2_50862; ({ const Value t111344[] = {TX(780), Value(2.0), made(SHAPE(177), {Value(1.0)})}; invoke(t111343, NM(902), SITE(74835), t111344, uint32_t(3)); }); }), ({ const Value t111345 = b_50863; ({ const Value t111346[] = {TX(782), Value(2.0)}; invoke(t111345, NM(902), SITE(74836), t111346, uint32_t(2)); }); })}; invoke(t111341, NM(240), SITE(74837), t111342, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111347[] = {S37_50861, a2_50862, b_50863, ({ const Value t111348 = S37_50861; ({ const Value t111349[] = {Value(14.0), Value(30.0)}; invoke(t111348, NM(97), SITE(74838), t111349, uint32_t(2)); }); })}; call(G.chat_5579, undefined, t111347, uint32_t(4)); })});
(void)(co_await Each{({ const Value t111350 = S37_50861; ({ const Value t111351[] = {({ const Value t111352 = a2_50862; ({ const Value t111353[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t111352, NM(904), SITE(74839), t111353, uint32_t(2)); }); }), ({ const Value t111354 = b_50863; ({ const Value t111355[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t111354, NM(904), SITE(74840), t111355, uint32_t(2)); }); })}; invoke(t111350, NM(240), SITE(74841), t111351, uint32_t(2)); }); })});
co_return undefined;
}
Value w7869(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7869(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 33332
Value w7871(const Call& c) { (void)c;     Value N8_50866 = c[0]; 
return Value(less(get(N8_50866, NM(307), SITE(74851)), Value(0.25), 1));
}
// out 34694
Value w7957(const Call& c) { (void)c; Value self = c.self;  const Value L2_51143 = c.fn->held_()[0]; const bool near13_51145 = truthy(c.fn->held_()[1]);  Value who4_51147 = c[0]; Value t112479 = c[1]; if (t112479.undef()) t112479 = Value(0.0); Value seat3_51148 = t112479; 
(void)({ const Value t112480 = L2_51143; ({ const Value t112481[] = {TX(1117), Value((-16.0)), self}; invoke(t112480, NM(882), SITE(75729), t112481, uint32_t(3)); }); });
(void)({ const Value t112482 = L2_51143; ({ const Value t112483[] = {TX(1056), Value((-15.0)), self, Value(1.3)}; invoke(t112482, NM(882), SITE(75730), t112483, uint32_t(4)); }); });
Value a2_51149 = ({ const Value t112484 = L2_51143; ({ const Value t112485[] = {who4_51147, Value(({ Value t112486 = add(get(self, NM(0), SITE(75731)), Value(0.3)); (num(t112486) - (num(seat3_51148) * 0.9)); })), ({ Value t112487 = get(self, NM(91), SITE(75732)); add(t112487, Value(((near13_51145 ? (-0.05) : 0.05) * num(seat3_51148)))); })}; invoke(t112484, NM(427), SITE(75733), t112485, uint32_t(3)); }); });
(void)({ const Value t112488 = ({ Value t112492 = get(L2_51143, NM(852), SITE(75736)); Value t112493 = get(a2_51149, NM(0), SITE(75737)); f1430(t112492, a2_51149, t112493, get(a2_51149, NM(88), SITE(75738)), undefined); }); const Value t112489 = listOf(t112488); ({ const Value t112490 = element(t112489, 0.0); set(a2_51149, NM(0), t112490, SITE(75734)); t112490; }); ({ const Value t112491 = element(t112489, 1.0); set(a2_51149, NM(88), t112491, SITE(75735)); t112491; }); t112488; });
return a2_51149;
}
// like 35058
Value w8019(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_51320 = c[0]; 
double h4_51321 = double(i32((num(({ const Value t113105 = get(get(self, NM(909), SITE(76342)), NM(86), SITE(76343)); truthy(t113105) ? t113105 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t113106(get(get(q2_51320, NM(584), SITE(76344)), NM(1), SITE(76345))); t113106.next();) { Value c2_51322 = t113106.now();
(void)(h4_51321 = Jimul(({ double t113109 = h4_51321; double(i32(t113109) ^ i32(num(({ const Value t113107 = c2_51322; ({ const Value t113108[] = {Value(0.0)}; invoke(t113107, NM(132), SITE(76346), t113108, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_51321) >> (u32(0.0) & 31)), 997.0));
}
// wheel2 35357
Value w8075(const Call& c) { (void)c;     Value P14_51530 = c[0]; Value t_51531 = c[1]; Value x_51532 = c[2]; Value r_51533 = c[3]; Value t113540 = c[4]; if (t113540.undef()) t113540 = TX(425); Value col_51534 = t113540; 
(void)({ const Value t113541 = P14_51530; ({ const Value t113542[] = {x_51532, r_51533, r_51533, ({ const Value t113543[] = {col_51534}; call(t_51531, undefined, t113543, uint32_t(1)); })}; invoke(t113541, NM(215), SITE(76715), t113542, uint32_t(4)); }); });
(void)({ const Value t113544 = P14_51530; ({ const Value t113545[] = {x_51532, r_51533, Value((num(r_51533) * 0.55)), ({ const Value t113546[] = {TX(71)}; call(t_51531, undefined, t113546, uint32_t(1)); }), Value(false)}; invoke(t113544, NM(215), SITE(76716), t113545, uint32_t(5)); }); });
return undefined;
}
// trolley 35601
Value w8119(const Call& c) { Globals& G = *now_; (void)c;     Value K_51891 = c[0]; Value a2_51892 = c[1]; Value x_51893 = c[2]; Value y_51894 = c[3]; Value m3_51895 = c[4]; Value t_51896 = c[5]; Value line8_51897 = c[6]; 
Value P14_51898 = ({ const Value t113991[] = {K_51891, a2_51892, x_51893, y_51894, m3_51895, line8_51897}; call(G.pen2_1045, undefined, t113991, uint32_t(6)); });
(void)({ const Value t113992 = P14_51898; ({ const Value t113993[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t113994[] = {TX(383)}; call(t_51896, undefined, t113994, uint32_t(1)); }), Value(0.035)}; invoke(t113992, NM(204), SITE(76911), t113993, uint32_t(3)); }); });
(void)({ const Value t113995 = P14_51898; ({ const Value t113996[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_51892, NM(1656), SITE(76912))) ? ({ const Value t113997[] = {TX(418)}; call(t_51896, undefined, t113997, uint32_t(1)); }) : null)}; invoke(t113995, NM(250), SITE(76913), t113996, uint32_t(2)); }); });
(void)({ const Value t113998[] = {P14_51898, t_51896, Value((-0.32)), Value(0.08)}; call(G.wheel2_1046, undefined, t113998, uint32_t(4)); });
(void)({ const Value t113999[] = {P14_51898, t_51896, Value(0.32), Value(0.08)}; call(G.wheel2_1046, undefined, t113999, uint32_t(4)); });
return undefined;
}
// reach 36953
Value w8174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_52227 = Jmax(20.0, std::fabs(num(get(self, NM(150), SITE(77632)))));
return Value(((260.0 + (v_52227 * 8.0)) + ((v_52227 * v_52227) / 6.0)));
}
// function 37076
Value w8187(const Call& c) { (void)c;     Value q2_52326 = c[0]; 
return get(q2_52326, NM(88), SITE(77848));
}
// kindsOf 37236
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value i_52348 = c[0]; 
return ({ const Value t115224 = G.kinds3_1082; const Value t115225 = i_52348; Value t115223 = element(t115224, t115225); if (t115223.none()) { t115223 = ({ const Value t115226 = global(NM(2), SITE(77921)); ({ const Value t115227[] = {({ const Value t115233 = ({ const Value t115231 = ({ const Value t115229 = ({ const Value t115228 = element(G.KIND8_1081, i_52348); truthy(t115228) ? t115228 : TX(26); }); ({ const Value t115230[] = {regex(TX(1378), "")}; invoke(t115229, NM(45), SITE(77922), t115230, uint32_t(1)); }); }); ({ const Value t115232[] = {global(NM(481), SITE(77923))}; invoke(t115231, NM(4), SITE(77924), t115232, uint32_t(1)); }); }); ({ const Value t115234[] = {Value(function(w8196, "", 1, {i_52348}, 2))}; invoke(t115233, NM(41), SITE(77925), t115234, uint32_t(1)); }); })}; invoke(t115226, NM(1065), SITE(77926), t115227, uint32_t(1)); }); }); put(t115224, t115225, t115223); } t115223; });
}
// draw 38578
Value w8226(const Call& c) { Globals& G = *now_; (void)c;     Value x_52509 = c[0]; Value w_52510 = c[1]; Value h4_52511 = c[2]; Value r_52512 = c[3]; 
Value g_52513 = ({ const Value t115482 = x_52509; ({ const Value t115483[] = {Value(0.0), Value(0.0), Value(0.0), h4_52511}; invoke(t115482, NM(233), SITE(78045), t115483, uint32_t(4)); }); });
(void)({ const Value t115484 = listed({listed({TX(6403), Value(0.0)}), listed({TX(6404), Value(0.35)}), listed({TX(6405), Value(0.6)}), listed({TX(5576), Value(0.8)}), listed({TX(6406), Value(1.0)})}); ({ const Value t115485[] = {Value(function(w8227, "", 1, {g_52513}, 2))}; invoke(t115484, NM(12), SITE(78046), t115485, uint32_t(1)); }); });
(void)({ const Value t115486 = g_52513; set(x_52509, NM(49), t115486, SITE(78047)); t115486; });
(void)({ const Value t115487 = x_52509; ({ const Value t115488[] = {Value(0.0), Value(0.0), w_52510, h4_52511}; invoke(t115487, NM(243), SITE(78048), t115488, uint32_t(4)); }); });
(void)({ const Value t115489[] = {x_52509, w_52510, h4_52511, Value(0.82), Value(0.1), TX(6407), r_52512}; call(G.hills_1117, undefined, t115489, uint32_t(7)); });
(void)({ const Value t115490[] = {x_52509, w_52510, h4_52511, Value(0.92), Value(0.08), TX(6408), r_52512}; call(G.hills_1117, undefined, t115490, uint32_t(7)); });
return undefined;
}
// draw 38651
Value w8235(const Call& c) { (void)c;     Value x_52551 = c[0]; Value w_52552 = c[1]; Value h4_52553 = c[2]; 
double s2_52554 = (num(h4_52553) * 0.075);
{ double j_52555 = (std::ceil(((num(h4_52553) / s2_52554) / 0.55)) + 1.0);
for (; (j_52555 >= (-1.0)); (j_52555 = (j_52555 - 1.0))) {
{ double i_52556 = (-1.0);
for (; ({ double t115575 = i_52556; (t115575 < ((num(w_52552) / s2_52554) + 1.0)); }); (i_52556 = (i_52556 + 1.0))) {
{
double X_52557 = ({ double t115576 = (i_52556 * s2_52554); (t115576 + (truthy(Jmod(j_52555, 2.0)) ? (s2_52554 / 2.0) : 0.0)); }); double Y_52558 = ((j_52555 * s2_52554) * 0.55); double t_52559 = (X_52557 / num(w_52552)); Value g_52560 = ({ const Value t115577 = x_52551; ({ const Value t115578[] = {Value((X_52557 - (s2_52554 / 2.0))), Value(0.0), Value((X_52557 + (s2_52554 / 2.0))), Value(0.0)}; invoke(t115577, NM(233), SITE(78094), t115578, uint32_t(4)); }); });
(void)({ const Value t115579 = g_52560; ({ const Value t115580[] = {Value(0.0), glue({TX(6436), Value((165.0 - (60.0 * t_52559))), TX(6437)})}; invoke(t115579, NM(234), SITE(78095), t115580, uint32_t(2)); }); });
(void)({ const Value t115581 = g_52560; ({ const Value t115582[] = {Value(0.6), glue({TX(6436), Value((155.0 - (60.0 * t_52559))), TX(6438)})}; invoke(t115581, NM(234), SITE(78096), t115582, uint32_t(2)); }); });
(void)({ const Value t115583 = g_52560; ({ const Value t115584[] = {Value(1.0), glue({TX(6436), Value((150.0 - (60.0 * t_52559))), TX(6439)})}; invoke(t115583, NM(234), SITE(78097), t115584, uint32_t(2)); }); });
(void)({ const Value t115585 = g_52560; set(x_52551, NM(49), t115585, SITE(78098)); t115585; });
(void)({ const Value t115586 = x_52551; invoke(t115586, NM(141), SITE(78099), nullptr, uint32_t(0)); });
(void)({ const Value t115587 = x_52551; ({ const Value t115588[] = {Value(X_52557), Value(Y_52558), Value((s2_52554 * 0.56)), Value(0.0), Value(7.0)}; invoke(t115587, NM(158), SITE(78100), t115588, uint32_t(5)); }); });
(void)({ const Value t115589 = x_52551; invoke(t115589, NM(143), SITE(78101), nullptr, uint32_t(0)); });
(void)({ const Value t115590 = TX(6440); set(x_52551, NM(140), t115590, SITE(78102)); t115590; });
(void)({ const double t115591 = 1.0; set(x_52551, NM(144), Value(t115591), SITE(78103)); t115591; });
(void)({ const Value t115592 = x_52551; invoke(t115592, NM(145), SITE(78104), nullptr, uint32_t(0)); });
}
} }
} }
return undefined;
}
// ENGINES 43225
Value w8318(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_1351;
}
// gaps 43727
Value w8469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_53207 = c[0]; Value k_53208 = c[1]; 
return ({ const Value t116898 = self; ({ const Value t116899[] = {get(self, NM(614), SITE(78695)), add(Value((num(j_53207) * 16.0)), k_53208), Value(function(w8470, "", 0, {j_53207, k_53208, self}, 2)), Value(700.0)}; invoke(t116898, NM(619), SITE(78696), t116899, uint32_t(4)); }); });
}
// nlc 44406
Value w8537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53818 = c[0]; Value ph_53819 = c[1]; 
Value s0_53820 = ({ const Value t117668[] = {s2_53818, Value(7.0)}; call(G.hash_29, undefined, t117668, uint32_t(2)); }); Value s1_53821 = ({ const Value t117669[] = {s2_53818, Value(8.0)}; call(G.hash_29, undefined, t117669, uint32_t(2)); });
return Value(function(w8538, "", 3, {s0_53820, s1_53821, ph_53819}, 2));
}
// constructor 44957
Value w8555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_53873 = c[0]; 
(void)({ const Value t117736 = world_53873; set(self, NM(30), t117736, SITE(78790)); t117736; });
(void)({ const double t117742 = double(i32(num(({ Value t117741 = ({ Value t117740 = get(world_53873, NM(86), SITE(78791)); add(t117740, Value(Jmod((7919.0 * num(({ const Value t117738 = ({ Arr* t117737 = array(1); spread(t117737, get(get(world_53873, NM(63), SITE(78792)), NM(1), SITE(78793))); Value{t117737}; }); ({ const Value t117739[] = {Value(function(w8556, "", 2, {}, 2)), Value(7.0)}; invoke(t117738, NM(478), SITE(78794), t117739, uint32_t(2)); }); }))), 1000000.0))); }); add(t117741, Value((104729.0 * double(i32(num(get(world_53873, NM(327), SITE(78795)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(86), Value(t117742), SITE(78796)); t117742; });
(void)({ const Value t117743 = construct(global(NM(375), SITE(78797)), nullptr, uint32_t(0)); set(self, NM(419), t117743, SITE(78798)); t117743; });
(void)({ const Value t117744 = Value(array()); set(self, NM(1106), t117744, SITE(78799)); t117744; });
(void)({ const Value t117745 = Value(array()); set(self, NM(1172), t117745, SITE(78800)); t117745; });
(void)({ const double t117746 = 0.0; set(self, NM(97), Value(t117746), SITE(78801)); t117746; });
(void)({ const double t117747 = 0.0; set(self, NM(1426), Value(t117747), SITE(78802)); t117747; });
(void)({ const Value t117748 = null; set(self, NM(1841), t117748, SITE(78803)); t117748; });
(void)({ const Value t117749 = null; set(self, NM(2697), t117749, SITE(78804)); t117749; });
(void)({ const Value t117750 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1173), t117750, SITE(78805)); t117750; });
(void)({ const Value t117751 = null; set(self, NM(105), t117751, SITE(78806)); t117751; });
(void)({ const Value t117752 = null; set(self, NM(69), t117752, SITE(78807)); t117752; });
(void)({ const Value t117753 = null; set(self, NM(2698), t117753, SITE(78808)); t117753; });
(void)({ const double t117754 = 0.0; set(self, NM(2202), Value(t117754), SITE(78809)); t117754; });
(void)({ const Value t117755 = null; set(self, NM(365), t117755, SITE(78810)); t117755; });
(void)({ const double t117756 = 0.0; set(self, NM(1117), Value(t117756), SITE(78811)); t117756; });
(void)({ const bool t117757 = false; set(self, NM(903), Value(t117757), SITE(78812)); t117757; });
(void)({ const double t117758 = G.ROWS__1215; set(self, NM(2699), Value(t117758), SITE(78813)); t117758; });
(void)({ const Value t117759 = construct(global(NM(375), SITE(78814)), nullptr, uint32_t(0)); set(self, NM(1649), t117759, SITE(78815)); t117759; });
(void)({ const Value t117760 = construct(global(NM(375), SITE(78816)), nullptr, uint32_t(0)); set(self, NM(1188), t117760, SITE(78817)); t117760; });
(void)({ const Value t117762 = ({ const Value t117761[] = {Value(768.0)}; construct(global(NM(1118), SITE(78818)), t117761, uint32_t(1)); }); set(self, NM(2700), t117762, SITE(78819)); t117762; });
return self;
}
// mmh 45596
Value w8574(const Call& c) { Globals& G = *now_; (void)c;     Value r_54008 = c[0]; 
return Value((60.0 * Jpow(num(({ const Value t118215[] = {r_54008}; call(G.clamp_25, undefined, t118215, uint32_t(1)); })), 2.6)));
}
// LANDSCAPE 46148
Value w8617(const Call& c) { (void)c;     Value l_54202 = c[0]; 
return ({ const Value t119010 = ({ Value t119009 = made(SHAPE(1462), {TX(12), TX(12), TX(1340), TX(1340), TX(1340)}); element(t119009, get(l_54202, NM(1), SITE(80070))); }); truthy(t119010) ? t119010 : TX(2423); });
}
// P14 46225
Value w8626(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54245 = c.fn->held_()[0]; const Value e_54246 = c.fn->held_()[1];  Value col_54256 = c[0]; 
return ({ const Value t119185 = self; ({ const Value t119186[] = {K_54245, get(e_54246, NM(88), SITE(80259)), col_54256}; invoke(t119185, NM(237), SITE(80260), t119186, uint32_t(3)); }); });
}
// function 47625
Value w8738(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_55011 = c.fn->held_()[0]; const double X_55048 = num(c.fn->held_()[1]);   
const Value t121277 = K_55011; needObject(t121277); Value c3_55049 = get(t121277, NM(110), SITE(81931)); Value was_55050 = get(c3_55049, NM(163), SITE(81932));
(void)({ const double t121279 = (num(was_55050) * num(({ const Value t121278[] = {get(get(get(self, NM(747), SITE(81933)), NM(342), SITE(81934)), NM(220), SITE(81935)), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t121278, uint32_t(3)); }))); set(c3_55049, NM(163), Value(t121279), SITE(81936)); t121279; });
(void)({ const Value t121280 = self; ({ const Value t121281[] = {K_55011, Value(X_55048)}; invoke(t121280, NM(359), SITE(81937), t121281, uint32_t(2)); }); });
(void)({ const Value t121282 = was_55050; set(c3_55049, NM(163), t121282, SITE(81938)); t121282; });
return undefined;
}
// dot3 47918
Value f8755(Value x_55385, Value y_55386, double r_55387, Value c2_55347) { Globals& G = *now_; 
(void)({ const Value t121845 = c2_55347; ({ const Value t121846[] = {add(x_55385, Value(r_55387)), y_55386}; invoke(t121845, NM(148), SITE(82409), t121846, uint32_t(2)); }); });
(void)({ const Value t121847 = c2_55347; ({ const Value t121848[] = {x_55385, y_55386, Value(r_55387), Value(0.0), Value(G.TAU26_1319)}; invoke(t121847, NM(158), SITE(82410), t121848, uint32_t(5)); }); });
return undefined;
}
// ease5 47999
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value u_55501 = c[0]; 
(void)(u_55501 = ({ const Value t121960[] = {u_55501}; call(G.clamp7_1328, undefined, t121960, uint32_t(1)); }));
return Value(({ double t121962 = ({ Value t121961 = u_55501; (num(t121961) * num(u_55501)); }); (t121962 * (3.0 - (2.0 * num(u_55501)))); }));
}
// pizza 48586
Value w8821(const Call& c) { (void)c;     Value p_55744 = c[0]; Value t122572 = c[1]; if (t122572.undef()) t122572 = Value(object()); Value s2_55745 = t122572; 
(void)({ const Value t122573 = p_55744; ({ const Value t122574[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(6546)}; invoke(t122573, NM(108), SITE(82853), t122574, uint32_t(5)); }); });
if (truthy(get(s2_55745, NM(350), SITE(82854)))) {
{
(void)({ const Value t122575 = p_55744; ({ const Value t122576[] = {Value(0.33), Value(0.036), Value(function(w8822, "", 1, {}, 2)), Value(1.92)}; invoke(t122575, NM(410), SITE(82855), t122576, uint32_t(4)); }); });
Value n3_55746 = ({ const Value t122577 = get(s2_55745, NM(37), SITE(82856)); !t122577.none() ? t122577 : Value(3.0); });
{ double i_55748 = 0.0;
for (; less(Value(i_55748), n3_55746, 0); (i_55748 = (i_55748 + 1.0))) {
{
(void)({ const Value t122579 = p_55744; ({ const Value t122580[] = {listed({listed({Value((0.03 + (i_55748 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_55748 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_55748 * 0.09))), Value(0.055)})}), TX(6547)}; invoke(t122579, NM(584), SITE(82857), t122580, uint32_t(2)); }); });
(void)({ const Value t122581 = p_55744; ({ const Value t122582[] = {Value((0.075 + (i_55748 * 0.09))), Value(0.046), Value(0.007), TX(6548), Value(0.0)}; invoke(t122581, NM(94), SITE(82858), t122582, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t122583 = p_55744; ({ const Value t122584[] = {TX(6549), Value(0.165), Value(0.008), Value(0.026), TX(3427)}; invoke(t122583, NM(104), SITE(82859), t122584, uint32_t(5)); }); });
}
return undefined;
}
// function 49062
Value w8889(const Call& c) { (void)c;   const Value o_55939 = c.fn->held_()[0];  Value p3_55941 = c[0]; 
return f1727(p3_55941, o_55939);
}
// dodges 51905
Value w9069(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t124851 = G.fine__1596; !equal(t124851, ({ 0.0; undefined; })); })) {
return G.fine__1596;
}
if (equal(Value(kindOf(globalOr(NM(31)))), TX(24))) {
return (G.fine__1596 = Value(true));
}
{ try {
Value e_56814 = ({ const Value t124853 = global(NM(31), SITE(84264)); ({ const Value t124854[] = {TX(310)}; invoke(t124853, NM(604), SITE(84265), t124854, uint32_t(1)); }); });
(void)({ const double t124856 = ({ const double t124855 = 512.0; set(e_56814, NM(344), Value(t124855), SITE(84266)); t124855; }); set(e_56814, NM(51), Value(t124856), SITE(84267)); t124856; });
Value x_56815 = ({ const Value t124857 = e_56814; ({ const Value t124858[] = {TX(311)}; invoke(t124857, NM(605), SITE(84268), t124858, uint32_t(1)); }); }); Value g_56816 = ({ const Value t124859 = x_56815; ({ const Value t124860[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t124859, NM(233), SITE(84269), t124860, uint32_t(4)); }); });
(void)({ const Value t124861 = g_56816; ({ const Value t124862[] = {Value(0.0), TX(534)}; invoke(t124861, NM(234), SITE(84270), t124862, uint32_t(2)); }); });
(void)({ const Value t124863 = g_56816; ({ const Value t124864[] = {Value(0.5), TX(534)}; invoke(t124863, NM(234), SITE(84271), t124864, uint32_t(2)); }); });
(void)({ const Value t124865 = g_56816; ({ const Value t124866[] = {Value(0.5), TX(2381)}; invoke(t124865, NM(234), SITE(84272), t124866, uint32_t(2)); }); });
(void)({ const Value t124867 = g_56816; ({ const Value t124868[] = {Value(1.0), TX(2381)}; invoke(t124867, NM(234), SITE(84273), t124868, uint32_t(2)); }); });
(void)({ const Value t124869 = TX(6750); set(x_56815, NM(49), t124869, SITE(84274)); t124869; });
(void)({ const Value t124870 = x_56815; ({ const Value t124871[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t124870, NM(243), SITE(84275), t124871, uint32_t(4)); }); });
(void)({ const Value t124872 = TX(1848); set(x_56815, NM(281), t124872, SITE(84276)); t124872; });
(void)({ const Value t124873 = g_56816; set(x_56815, NM(49), t124873, SITE(84277)); t124873; });
(void)({ const Value t124874 = x_56815; ({ const Value t124875[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t124874, NM(243), SITE(84278), t124875, uint32_t(4)); }); });
Value a2_56817 = element(get(({ const Value t124876 = x_56815; ({ const Value t124877[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t124876, NM(1021), SITE(84279), t124877, uint32_t(4)); }); }), NM(607), SITE(84280)), 0.0); Value b_56818 = element(get(({ const Value t124878 = x_56815; ({ const Value t124879[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t124878, NM(1021), SITE(84281), t124879, uint32_t(4)); }); }), NM(607), SITE(84282)), 0.0);
(void)(G.fine__1596 = Value(((std::fabs((num(a2_56817) - 120.0)) < 5.0) && (std::fabs((num(b_56818) - 60.0)) < 3.0))));
(void)({ const double t124881 = ({ const double t124880 = 0.0; set(e_56814, NM(344), Value(t124880), SITE(84283)); t124880; }); set(e_56814, NM(51), Value(t124881), SITE(84284)); t124881; });
}
 catch (Thrown& t124852) { (void)t124852; 
(void)(G.fine__1596 = Value(false));
} }
return G.fine__1596;
}
// at14 56666
Value f9126(double u_57304, Value i_57290, double z1_57297, Value K_57289, Value s0_57296, double dir_57292) { 
double z_57305 = ({ Value t126260 = get(i_57290, NM(88), SITE(85102)); (num(t126260) * Jpow((z1_57297 / num(get(i_57290, NM(88), SITE(85103)))), u_57304)); }); double m3_57306 = ({ Value t126261 = get(K_57289, NM(166), SITE(85104)); (num(t126261) / num(add(Value(z_57305), get(K_57289, NM(257), SITE(85105))))); }); Value a2_57307 = add(s0_57296, Value((dir_57292 * (13.0 + (0.42 * (z_57305 - num(get(i_57290, NM(88), SITE(85106)))))))));
return made(SHAPE(1493), {Value(m3_57306), ({ const Value t126262 = K_57289; ({ const Value t126263[] = {a2_57307, Value(z_57305)}; invoke(t126262, NM(268), SITE(85107), t126263, uint32_t(2)); }); }), ({ const Value t126264 = K_57289; ({ const Value t126265[] = {({ const Value t126266 = get(K_57289, NM(63), SITE(85108)); ({ const Value t126267[] = {a2_57307, Value(z_57305)}; invoke(t126266, NM(6), SITE(85109), t126267, uint32_t(2)); }); }), Value(z_57305)}; invoke(t126264, NM(269), SITE(85110), t126265, uint32_t(2)); }); })});
}
// function 57270
Value w9206(const Call& c) { (void)c;   const Value K_57682 = c.fn->held_()[0]; const Value mat5_57688 = c.fn->held_()[1]; const Value css11_57684 = c.fn->held_()[2]; const Value mixc14_57685 = c.fn->held_()[3]; const Value z_57683 = c.fn->held_()[4]; const Value L2_57686 = c.fn->held_()[5]; const double dark4_57687 = num(c.fn->held_()[6]);  Value q2_57691 = c[0]; 
return (less(get(K_57682, NM(307), SITE(85647)), Value(0.3), 1) ? f9205(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_57684, mixc14_57685, K_57682, z_57683, L2_57686, dark4_57687) : ({ const Value t127147[] = {({ const Value t127148[] = {({ const Value t127149 = K_57682; ({ const Value t127150[] = {z_57683, ({ const Value t127151 = L2_57686; ({ const Value t127152[] = {q2_57691}; invoke(t127151, NM(357), SITE(85644), t127152, uint32_t(1)); }); })}; invoke(t127149, NM(256), SITE(85645), t127150, uint32_t(2)); }); }), get(L2_57686, NM(63), SITE(85646)), Value(dark4_57687)}; call(mixc14_57685, undefined, t127148, uint32_t(3)); })}; call(css11_57684, undefined, t127147, uint32_t(1)); }));
}
// glow 58809
Value w9365(const Call& c) { (void)c;     Value K_58320 = c[0]; Value x_58321 = c[1]; Value y_58322 = c[2]; Value r_58323 = c[3]; Value col_58324 = c[4]; Value a2_58325 = c[5]; 
if (less(a2_58325, Value(0.02), 0)) {
return undefined;
}
const Value t128447 = K_58320; needObject(t128447); Value c2_58326 = get(t128447, NM(110), SITE(86484)); Value g_58327 = ({ const Value t128448 = c2_58326; ({ const Value t128449[] = {x_58321, y_58322, Value(0.0), x_58321, y_58322, r_58323}; invoke(t128448, NM(244), SITE(86485), t128449, uint32_t(6)); }); });
(void)({ const Value t128450 = g_58327; ({ const Value t128451[] = {Value(0.0), ({ const Value t128452 = K_58320; ({ const Value t128453[] = {col_58324, a2_58325}; invoke(t128452, NM(198), SITE(86486), t128453, uint32_t(2)); }); })}; invoke(t128450, NM(234), SITE(86487), t128451, uint32_t(2)); }); });
(void)({ const Value t128454 = g_58327; ({ const Value t128455[] = {Value(0.4), ({ const Value t128456 = K_58320; ({ const Value t128457[] = {col_58324, Value((num(a2_58325) * 0.34))}; invoke(t128456, NM(198), SITE(86488), t128457, uint32_t(2)); }); })}; invoke(t128454, NM(234), SITE(86489), t128455, uint32_t(2)); }); });
(void)({ const Value t128458 = g_58327; ({ const Value t128459[] = {Value(1.0), ({ const Value t128460 = K_58320; ({ const Value t128461[] = {col_58324, Value(0.0)}; invoke(t128460, NM(198), SITE(86490), t128461, uint32_t(2)); }); })}; invoke(t128458, NM(234), SITE(86491), t128459, uint32_t(2)); }); });
(void)({ const Value t128462 = g_58327; set(c2_58326, NM(49), t128462, SITE(86492)); t128462; });
(void)({ const Value t128463 = c2_58326; ({ const Value t128464[] = {Value((num(x_58321) - num(r_58323))), Value((num(y_58322) - num(r_58323))), Value((num(r_58323) * 2.0)), Value((num(r_58323) * 2.0))}; invoke(t128463, NM(243), SITE(86493), t128464, uint32_t(4)); }); });
return undefined;
}
// set3 58844
Value w9369(const Call& c) { (void)c;     Value n3_58352 = c[0]; Value f3_58353 = c[1]; 
return ({ const Value t128527 = global(NM(136), SITE(86537)); ({ const Value t128528[] = {made(SHAPE(10), {n3_58352}), Value(function(w9370, "", 2, {f3_58353}, 2))}; invoke(t128527, NM(80), SITE(86538), t128528, uint32_t(2)); }); });
}
// signName 61192
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value n3_59457 = c[0]; 
(void)(n3_59457 = Value(Jmod((Jmod(num(n3_59457), 144.0) + 144.0), 144.0)));
return ({ Value t131370 = add(({ Value t131367 = G.FIRST2_1828; element(t131367, Jmod(num(n3_59457), 12.0)); }), TX(190)); add(t131370, ({ Value t131369 = G.SECOND_1829; element(t131369, Jmod(({ double t131368 = (num(n3_59457) * 5.0); (t131368 + double(i32((num(n3_59457) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// species 62295
Value w9631(const Call& c) { (void)c;     Value r_59572 = c[0]; 
return (less(r_59572, Value(0.5), 0) ? listed({TX(7056), Value(0.8), Value(2.0)}) : (less(r_59572, Value(0.72), 0) ? listed({TX(7263), Value(2.0), Value(4.6)}) : (less(r_59572, Value(0.86), 0) ? listed({TX(7058), Value(0.6), Value(1.4)}) : listed({TX(97), Value(0.7), Value(2.8)}))));
}
// function 63084
Value w9713(const Call& c) { (void)c;     Value v_60091 = c[0]; 
return Value((num(v_60091) * 0.5));
}
// shore3 63841
Value w9786(const Call& c) { (void)c;     Value K_60543 = c[0]; Value X_60544 = c[1]; Value T4_60545 = c[2]; Value P14_60546 = c[3]; 
Value R3_60547 = ({ const Value t134211 = get(({ Value t134209 = get(K_60543, NM(351), SITE(89965)); element(t134209, get(K_60543, NM(352), SITE(89966))); }), NM(400), SITE(89967)); truthy(t134211) ? t134211 : get(({ Value t134210 = get(K_60543, NM(351), SITE(89968)); element(t134210, get(K_60543, NM(354), SITE(89969))); }), NM(400), SITE(89970)); });
double low9_60548 = 1000000000.0;
if (truthy(R3_60547)) {
{ double z_60549 = 40.0;
for (; (z_60549 < 260.0); (void)(z_60549 = (z_60549 + 6.0))) {
{
Value h4_60550 = ({ const Value t134213 = get(K_60543, NM(63), SITE(89971)); ({ const Value t134214[] = {X_60544, Value(z_60549)}; invoke(t134213, NM(6), SITE(89972), t134214, uint32_t(2)); }); });
if (less(h4_60550, get(R3_60547, NM(401), SITE(89973)), 1)) {
(void)(low9_60548 = ({ double t134217 = low9_60548; Jmin(t134217, num(({ const Value t134215 = K_60543; ({ const Value t134216[] = {h4_60550, Value(z_60549)}; invoke(t134215, NM(269), SITE(89974), t134216, uint32_t(2)); }); }))); }));
} else {
if (({ Value t134220 = ({ const Value t134218 = K_60543; ({ const Value t134219[] = {get(R3_60547, NM(401), SITE(89975)), Value(z_60549)}; invoke(t134218, NM(269), SITE(89976), t134219, uint32_t(2)); }); }); less(t134220, Value((low9_60548 - 5.0)), 0); })) {
return listed({Value(({ double t134224 = ({ Value t134223 = ({ const Value t134221 = K_60543; ({ const Value t134222[] = {X_60544, Value(z_60549)}; invoke(t134221, NM(268), SITE(89977), t134222, uint32_t(2)); }); }); (num(t134223) - num(get(T4_60545, NM(0), SITE(89978)))); }); (t134224 / num(get(T4_60545, NM(200), SITE(89979)))); })), Value(({ double t134228 = ({ Value t134227 = get(T4_60545, NM(33), SITE(89980)); (num(t134227) - num(({ const Value t134225 = K_60543; ({ const Value t134226[] = {get(R3_60547, NM(401), SITE(89981)), Value(z_60549)}; invoke(t134225, NM(269), SITE(89982), t134226, uint32_t(2)); }); }))); }); (t134228 / num(get(T4_60545, NM(200), SITE(89983)))); }))});
}
}
}
} }
}
return null;
}
// muletrain 64148
Value w9833(const Call& c) { Globals& G = *now_; (void)c;     Value K_60786 = c[0]; Value q2_60787 = c[1]; Value T4_60788 = c[2]; 
Value g_60789 = ({ const Value t134706[] = {K_60786, Value(130.0), Value(1.3), Value((num(({ const Value t134707 = T4_60788; ({ const Value t134708[] = {Value(1.0)}; invoke(t134707, NM(108), SITE(90328), t134708, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t134706, uint32_t(4)); }); Value P14_60790 = f92(K_60786, T4_60788, undefined);
{ double e_60791 = 0.0;
for (; (e_60791 < 5.0); (e_60791 = (e_60791 + 1.0))) {
{
double X_60792 = ({ Value t134712 = ({ Value t134710 = get(q2_60787, NM(64), SITE(90329)); add(t134710, get(g_60789, NM(0), SITE(90330))); }); (num(t134712) - (({ Value t134711 = get(g_60789, NM(96), SITE(90331)); (num(t134711) * e_60791); }) * 3.1)); }); const Value t134715 = listOf(({ const Value t134713 = T4_60788; ({ const Value t134714[] = {Value(X_60792)}; invoke(t134713, NM(6), SITE(90332), t134714, uint32_t(1)); }); })); Value x_60793 = element(t134715, 0.0); Value y_60794 = element(t134715, 1.0); Value Q_60795 = ({ Value t134717 = ({ Obj* t134716 = object(3); copyInto(t134716, T4_60788); t134716->put(NM(0), x_60793); t134716->put(NM(33), y_60794); Value{t134716}; }); f92(K_60786, t134717, made(SHAPE(177), {get(g_60789, NM(96), SITE(90333))})); });
(void)({ const Value t134718 = K_60786; ({ const Value t134719[] = {TX(761), Value(X_60792), get(q2_60787, NM(88), SITE(90334)), made(SHAPE(1568), {get(g_60789, NM(96), SITE(90335)), Value(({ double t134720 = (num(get(K_60786, NM(105), SITE(90336))) * 3.0); (t134720 + e_60791); })), Value(1.05), ({ Value t134721 = listed({TX(7323), TX(6962), TX(7324), TX(7325), TX(7326)}); element(t134721, e_60791); })})}; invoke(t134718, NM(926), SITE(90337), t134719, uint32_t(4)); }); });
if (truthy(e_60791)) {
{
(void)({ const Value t134722 = Q_60795; ({ const Value t134723[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t134724 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t134724, double(i32(e_60791) & i32(1.0))); })}; invoke(t134722, NM(212), SITE(90338), t134723, uint32_t(5)); }); });
(void)({ const Value t134725 = Q_60795; ({ const Value t134726[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t134725, NM(213), SITE(90339), t134726, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t134727 = Q_60795; ({ const Value t134728[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_60788, NM(200), SITE(90340))))))}; invoke(t134727, NM(213), SITE(90341), t134728, uint32_t(3)); }); });
(void)({ const Value t134729 = Q_60795; ({ const Value t134730[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_60788, NM(200), SITE(90342))))))}; invoke(t134729, NM(213), SITE(90343), t134730, uint32_t(3)); }); });
(void)({ const Value t134731 = Q_60795; ({ const Value t134732[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t134731, NM(215), SITE(90344), t134732, uint32_t(5)); }); });
(void)({ const Value t134733 = Q_60795; ({ const Value t134734[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t134733, NM(211), SITE(90345), t134734, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// ranger 64834
Value w9906(const Call& c) { Globals& G = *now_; (void)c;     Value K_61192 = c[0]; Value q2_61193 = c[1]; Value T4_61194 = c[2]; 
(void)({ const Value t135726[] = {K_61192, q2_61193, Value((-4.6)), TX(2040), Value(4.9), TX(2081)}; call(G.lying2_1910, undefined, t135726, uint32_t(6)); });
(void)({ const Value t135727[] = {K_61192, q2_61193, Value(0.2), made(SHAPE(1604), {Value(1.0), Value(2.0), TX(7386), TX(7387), TX(7388), TX(615)})}; call(G.one4_1905, undefined, t135727, uint32_t(4)); });
{ double e_61195 = 0.0;
for (; (e_61195 < 4.0); (e_61195 = (e_61195 + 1.0))) {
(void)({ const Value t135729[] = {K_61192, q2_61193, Value((2.0 + (e_61195 * 0.9))), made(SHAPE(1577), {Value((-1.0)), Value((((e_61195 == 1.0) || (e_61195 == 3.0)) ? 0.7 : 1.0)), ((e_61195 == 2.0) ? TX(614) : ({ 0.0; undefined; }))}), Value((e_61195 + 1.0))}; call(G.one4_1905, undefined, t135729, uint32_t(5)); });
} }
return undefined;
}
// ring 65118
Value w9947(const Call& c) { (void)c;     Value n3_61416 = c[0]; Value f3_61417 = c[1]; 
return ({ const Value t136220 = global(NM(136), SITE(91272)); ({ const Value t136221[] = {made(SHAPE(10), {add(n3_61416, Value(1.0))}), Value(function(w9948, "", 2, {f3_61417, n3_61416}, 2))}; invoke(t136220, NM(80), SITE(91273), t136221, uint32_t(2)); }); });
}
// rimlodge 65596
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value K_61698 = c[0]; Value i_61699 = c[1]; Value T4_61700 = c[2]; 
Value P14_61701 = ({ const Value t137109[] = {K_61698, ({ const Value t137110[] = {K_61698, i_61699, T4_61700}; call(G.atRoad_1923, undefined, t137110, uint32_t(3)); })}; call(G.kit4_1921, undefined, t137109, uint32_t(2)); }); Value log_61702 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_61703 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_61704 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f9983((-24.0), 19.0, 2.0, P14_61701, st4_61703, log_61702, i_61699, rf_61704);
(void)f9983(6.0, 19.0, 2.0, P14_61701, st4_61703, log_61702, i_61699, rf_61704);
(void)f9983((-6.0), 13.0, 3.0, P14_61701, st4_61703, log_61702, i_61699, rf_61704);
(void)({ const Value t137111 = P14_61701; ({ const Value t137112[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_61702}; invoke(t137111, NM(211), SITE(91786), t137112, uint32_t(2)); }); });
(void)({ const Value t137113 = P14_61701; ({ const Value t137114[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t137115 = P14_61701; ({ const Value t137116[] = {rf_61704}; invoke(t137115, NM(217), SITE(91787), t137116, uint32_t(1)); }); })}; invoke(t137113, NM(211), SITE(91788), t137114, uint32_t(2)); }); });
(void)({ const Value t137117 = P14_61701; ({ const Value t137118[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_61703}; invoke(t137117, NM(212), SITE(91789), t137118, uint32_t(5)); }); });
(void)({ const Value t137119 = P14_61701; ({ const Value t137120[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_61703}; invoke(t137119, NM(212), SITE(91790), t137120, uint32_t(5)); }); });
(void)({ const Value t137121 = P14_61701; ({ const Value t137122[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t137123 = P14_61701; ({ const Value t137124[] = {rf_61704}; invoke(t137123, NM(217), SITE(91791), t137124, uint32_t(1)); }); })}; invoke(t137121, NM(211), SITE(91792), t137122, uint32_t(2)); }); });
for (Walk t137125(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t137125.next();) { Value a2_61713 = t137125.now();
(void)({ const Value t137126 = P14_61701; ({ const Value t137127[] = {Value((num(a2_61713) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_61702, Value(false)}; invoke(t137126, NM(212), SITE(91793), t137127, uint32_t(6)); }); });
}
(void)({ const Value t137128 = P14_61701; ({ const Value t137129[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t137128, NM(212), SITE(91794), t137129, uint32_t(5)); }); });
(void)({ const Value t137130 = P14_61701; ({ const Value t137131[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM3_275, Value(0.3)}; invoke(t137130, NM(227), SITE(91795), t137131, uint32_t(5)); }); });
(void)({ const Value t137132 = P14_61701; ({ const Value t137133[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t137132, NM(228), SITE(91796), t137133, uint32_t(7)); }); });
if (less(({ const Value t137134[] = {K_61698}; call(G.doyOf_283, undefined, t137134, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_61714 = 0.0;
for (; (e_61714 < 30.0); (e_61714 = (e_61714 + 1.0))) {
(void)({ const Value t137136 = P14_61701; ({ const Value t137137[] = {Value(((-24.0) + (e_61714 * 1.7))), Value(8.2), Value(1.8), ({ Value t137138 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t137138, Jmod(e_61714, 3.0)); }), Value(0.9)}; invoke(t137136, NM(225), SITE(91797), t137137, uint32_t(5)); }); });
} }
}
(void)({ const Value t137139 = P14_61701; ({ const Value t137140[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(96), Value(1.0)}; invoke(t137139, NM(229), SITE(91798), t137140, uint32_t(5)); }); });
(void)({ const Value t137141[] = {K_61698, i_61699, Value((num(get(i_61699, NM(88), SITE(91799))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(3), {TX(856), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(3), {TX(856), Value(1.0)})}), listed({Value(3.4), made(SHAPE(181), {Value((-1.0)), TX(613)})}), listed({Value(10.0), made(SHAPE(177), {Value(1.0)})})})}; call(G.people4_1924, undefined, t137141, uint32_t(4)); });
(void)({ const Value t137142[] = {K_61698, i_61699, Value((num(get(i_61699, NM(88), SITE(91800))) - 0.6)), listed({listed({Value((-17.0)), TX(1834), TX(348), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2040), TX(6925)})})}; call(G.cars3_1925, undefined, t137142, uint32_t(4)); });
return undefined;
}
// lala 66597
Value w10069(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137696[] = {Value(6.0), G.palm2_1968}; call(G.set5_1954, undefined, t137696, uint32_t(2)); });
}
// roofbags 66837
Value w10092(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62154 = c[0]; Value a2_62155 = c[1]; Value b_62156 = c[2]; Value y_62157 = c[3]; 
Value x_62158 = a2_62155;
{ double i_62159 = 0.0;
for (; ({ Value t137826 = x_62158; less(t137826, Value((num(b_62156) - 0.3)), 0); }); (i_62159 = (i_62159 + 1.0))) {
{
double w_62160 = (0.42 + (0.4 * num(({ const Value t137827[] = {Value(i_62159), Value(5.0)}; call(G.hash_29, undefined, t137827, uint32_t(2)); })))); double h4_62161 = (0.26 + (0.34 * num(({ const Value t137828[] = {Value(i_62159), Value(6.0)}; call(G.hash_29, undefined, t137828, uint32_t(2)); }))));
(void)({ const Value t137829 = c2_62154; ({ const Value t137830[] = {x_62158, add(y_62157, Value(0.05)), Value(Jmin(w_62160, (num(b_62156) - num(x_62158)))), Value(h4_62161)}; invoke(t137829, NM(235), SITE(92103), t137830, uint32_t(4)); }); });
if (less(({ const Value t137831[] = {Value(i_62159), Value(7.0)}; call(G.hash_29, undefined, t137831, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t137832 = c2_62154; ({ const Value t137833[] = {add(x_62158, Value(0.06)), add(add(y_62157, Value(0.05)), Value(h4_62161)), Value((w_62160 * 0.6)), Value(0.2)}; invoke(t137832, NM(235), SITE(92104), t137833, uint32_t(4)); }); });
}
(void)(x_62158 = add(x_62158, Value((w_62160 + 0.03))));
}
} }
(void)({ const Value t137834 = c2_62154; ({ const Value t137835[] = {a2_62155, add(y_62157, Value(0.05))}; invoke(t137834, NM(148), SITE(92105), t137835, uint32_t(2)); }); });
(void)({ const Value t137836 = c2_62154; ({ const Value t137837[] = {b_62156, add(y_62157, Value(0.05))}; invoke(t137836, NM(147), SITE(92106), t137837, uint32_t(2)); }); });
return Value(true);
}
// function 67896
Value w10250(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2027 + 0.95));
}
// draw4 70376
Value f10456(Value l_63839, Value c2_63836, Value P14_63831, Value a2_63832, Value h4_63833) { 
(void)({ const Value t142367 = c2_63836; invoke(t142367, NM(141), SITE(94982), nullptr, uint32_t(0)); });
for (Walk t142368(l_63839); t142368.next();) { Value g_63840 = t142368.now();
{ double i_63841 = 0.0;
for (; ({ double t142370 = i_63841; less(Value(t142370), lengthOf(g_63840, SITE(94983)), 0); }); (i_63841 = (i_63841 + 1.0))) {
(void)({ const Value t142371 = c2_63836; const Value t142372 = element(t142371, (truthy(i_63841) ? TX(89) : TX(90))); ({ const Value t142373[] = {({ const Value t142374 = P14_63831; ({ const Value t142375[] = {add(a2_63832, Value((num(element(element(g_63840, i_63841), 0.0)) * num(h4_63833))))}; invoke(t142374, NM(90), SITE(94984), t142375, uint32_t(1)); }); }), ({ const Value t142376 = P14_63831; ({ const Value t142377[] = {Value((num(element(element(g_63840, i_63841), 1.0)) * num(h4_63833)))}; invoke(t142376, NM(207), SITE(94985), t142377, uint32_t(1)); }); })}; call(t142372, t142371, t142373, uint32_t(2)); }); });
} }
}
(void)({ const Value t142378 = c2_63836; invoke(t142378, NM(143), SITE(94986), nullptr, uint32_t(0)); });
return undefined;
}
// S7 73763
Value w10679(const Call& c) { (void)c;     Value w_65750 = c[0]; Value d_65751 = c[1]; Value h4_65752 = c[2]; Value at14_65753 = c[3]; Value m3_65754 = restArgs(c, 4); 
return made(SHAPE(1692), {listed({w_65750, d_65751, h4_65752}), at14_65753, m3_65754});
}
// species 76040
Value w10854(const Call& c) { (void)c;     Value r_66726 = c[0]; 
return (less(r_66726, Value(0.44), 0) ? listed({TX(1962), Value(7.0), Value(12.0)}) : (less(r_66726, Value(0.7), 0) ? listed({TX(1963), Value(6.0), Value(10.0)}) : (less(r_66726, Value(0.88), 0) ? listed({TX(7517), Value(9.0), Value(15.0)}) : listed({TX(7526), Value(6.0), Value(10.0)}))));
}
// buyers2 76552
Value w10875(const Call& c) { (void)c;     Value S37_66760 = c[0]; Value l_66761 = c[1]; 
return ({ const Value t150562 = S37_66760; ({ const Value t150563[] = {Value(function(w10876, "", 0, {l_66761, S37_66760}, 2))}; invoke(t150562, NM(1015), SITE(100064), t150563, uint32_t(1)); }); });
}
// function 76669
Value w10893(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66807 = c.fn->held_()[0];  Value __66813 = c[0]; Value e_66814 = c[1]; 
return listed({listed({Value((0.95 + (num(e_66814) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_66814) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t150771[] = {get(S37_66807, NM(92), SITE(100180)), e_66814}; call(G.hash_29, undefined, t150771, uint32_t(2)); })))))})});
}
// function 77814
Value w10983(const Call& c) { (void)c;     Value k_67111 = c[0]; 
return listed({k_67111, listed({listed({TX(7679), TX(7680), TX(7681), TX(7682), TX(7683), TX(7684), TX(7685), TX(7686), TX(7687), TX(7688), TX(7689), TX(7690), TX(7691), TX(7692), TX(7693), TX(7694)}), (equal(k_67111, TX(1887)) ? listed({TX(7695), TX(7696), TX(7697), TX(7698), TX(7699), TX(7700), TX(7701)}) : ((equal(k_67111, TX(143)) || equal(k_67111, TX(7725))) ? listed({TX(7702), TX(7703), TX(7704), TX(7705), TX(7706), TX(7707)}) : ((((equal(k_67111, TX(7724)) || equal(k_67111, TX(7673))) || equal(k_67111, TX(1969))) || equal(k_67111, TX(7096))) ? listed({TX(7708), TX(7709), TX(7710), TX(7711), TX(7712), TX(7713), TX(7714)}) : listed({TX(7715), TX(7716), TX(7717), TX(7718), TX(7719), TX(7710), TX(7720), TX(7721), TX(7722), TX(7723)}))))})});
}
// baldcypress 77996
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67222 = c[0]; 
Value bark2_67223 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_67224 = listed({bark2_67223});
{ double i_67226 = 0.0;
for (; (i_67226 < 9.0); (i_67226 = (i_67226 + 1.0))) {
{
double y_67227 = (0.42 + ((0.5 * i_67226) / 8.0)); double d_67228 = (truthy(double(i32(i_67226) & i32(1.0))) ? 1.0 : (-1.0)); double w_67229 = ({ double t151585 = (0.17 - ((0.1 * i_67226) / 8.0)); (t151585 * (0.6 + (0.6 * num(({ const Value t151584[] = {s2_67222, Value(i_67226)}; call(G.hash_29, undefined, t151584, uint32_t(2)); }))))); });
(void)({ const Value t151586 = m3_67224; ({ const Value t151587[] = {({ const Value t151588[] = {Value(0.0), Value((y_67227 - 0.02)), Value((d_67228 * w_67229)), Value((y_67227 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2089, undefined, t151588, uint32_t(6)); })}; invoke(t151586, NM(5), SITE(100646), t151587, uint32_t(1)); }); });
(void)({ const Value t151589 = m3_67224; ({ const Value t151590[] = {({ const Value t151591[] = {Value(({ double t151592 = (num(s2_67222) * 9.0); (t151592 + i_67226); })), Value(((d_67228 * w_67229) * 0.8)), Value((y_67227 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2092, undefined, t151591, uint32_t(7)); })}; invoke(t151589, NM(5), SITE(100647), t151590, uint32_t(1)); }); });
if (less(({ const Value t151593[] = {s2_67222, Value(i_67226), Value(4.0)}; call(G.hash_29, undefined, t151593, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t151594 = m3_67224; ({ const Value t151595[] = {listed({listed({Value((((d_67228 * w_67229) * 0.7) - 0.01)), Value((y_67227 + 0.01))}), listed({Value(((d_67228 * w_67229) * 0.7)), Value((y_67227 - 0.1))}), listed({Value((((d_67228 * w_67229) * 0.7) + 0.01)), Value((y_67227 + 0.01))})})}; invoke(t151594, NM(5), SITE(100648), t151595, uint32_t(1)); }); });
}
}
} }
for (Walk t151596(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t151596.next();) { Value x_67230 = t151596.now();
(void)({ const Value t151597 = m3_67224; ({ const Value t151598[] = {listed({listed({Value((num(x_67230) - 0.012)), Value(0.0)}), listed({Value((num(x_67230) - 0.004)), Value(0.05)}), listed({add(x_67230, Value(0.005)), Value(0.05)}), listed({add(x_67230, Value(0.012)), Value(0.0)})})}; invoke(t151597, NM(5), SITE(100649), t151598, uint32_t(1)); }); });
}
Value g_67225 = ({ const Value t151599[] = {m3_67224}; call(G.many3_2088, undefined, t151599, uint32_t(1)); });
(void)({ const Value t151600 = bark2_67223; set(g_67225, NM(195), t151600, SITE(100650)); t151600; });
(void)({ const double t151601 = 14.0; set(g_67225, NM(1402), Value(t151601), SITE(100651)); t151601; });
(void)({ const Value t151602 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_67225, NM(312), t151602, SITE(100652)); t151602; });
return g_67225;
}
// condos 78739
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value K_67523 = c[0]; Value i_67524 = c[1]; Value T4_67525 = c[2]; 
const Value t152358 = T4_67525; needObject(t152358); Value r_67526 = get(t152358, NM(108), SITE(101084)); const Value t152359 = K_67523; needObject(t152359); Value c2_67527 = get(t152359, NM(110), SITE(101085)); Value css11_67528 = get(t152359, NM(198), SITE(101086)); Value L2_67529 = get(t152359, NM(154), SITE(101087)); Value m3_67530 = get(T4_67525, NM(200), SITE(101088)); Value P14_67531 = ({ const Value t152360[] = {K_67523, i_67524, T4_67525}; call(G.begin_2315, undefined, t152360, uint32_t(3)); }); Value l_67532 = Value(array());
{ double e_67533 = 0.0;
for (; (e_67533 < 11.0); (e_67533 = (e_67533 + 1.0))) {
{
double h4_67534 = ({ double t152363 = (26.0 + (92.0 * Jpow(num(({ const Value t152362[] = {get(i_67524, NM(86), SITE(101089)), Value(e_67533), Value(1.0)}; call(G.hash_29, undefined, t152362, uint32_t(3)); })), 1.4))); (t152363 * (1.0 - (0.05 * std::fabs((e_67533 - 5.0))))); }); double w_67535 = (14.0 + (12.0 * num(({ const Value t152364[] = {get(i_67524, NM(86), SITE(101090)), Value(e_67533), Value(2.0)}; call(G.hash_29, undefined, t152364, uint32_t(3)); })))); double x_67536 = ({ double t152366 = ((e_67533 - 5.5) * 21.0); (t152366 + (9.0 * num(({ const Value t152365[] = {get(i_67524, NM(86), SITE(101091)), Value(e_67533), Value(3.0)}; call(G.hash_29, undefined, t152365, uint32_t(3)); })))); });
(void)({ const Value t152367 = l_67532; ({ const Value t152368[] = {listed({({ const Value t152369[] = {get(i_67524, NM(86), SITE(101092)), Value(e_67533), Value(4.0)}; call(G.hash_29, undefined, t152369, uint32_t(3)); }), Value(x_67536), Value(w_67535), Value(h4_67534), Value(e_67533)})}; invoke(t152367, NM(5), SITE(101093), t152368, uint32_t(1)); }); });
}
} }
(void)({ const Value t152370 = l_67532; ({ const Value t152371[] = {Value(function(w11055, "", 2, {}, 2))}; invoke(t152370, NM(21), SITE(101094), t152371, uint32_t(1)); }); });
for (Walk t152372(l_67532); t152372.next();) { const Value t152373 = listOf(t152372.now()); Value k_67539 = element(t152373, 0.0); Value x_67540 = element(t152373, 1.0); Value w_67541 = element(t152373, 2.0); Value h4_67542 = element(t152373, 3.0); Value e_67543 = element(t152373, 4.0);
{
bool glass3_67544 = less(k_67539, Value(0.4), 0); Value q2_67545 = ({ const Value t152374 = T4_67525; ({ const Value t152375[] = {(glass3_67544 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t152376 = G.PASTEL_2308; element(t152376, Jmod(num(e_67543), 8.0)); }))}; invoke(t152374, NM(206), SITE(101095), t152375, uint32_t(1)); }); });
(void)({ const Value t152377 = P14_67531; ({ const Value t152378[] = {x_67540, Value((-2.0)), w_67541, add(h4_67542, Value(2.0)), q2_67545}; invoke(t152377, NM(212), SITE(101096), t152378, uint32_t(5)); }); });
if (less(k_67539, Value(0.7), 1)) {
(void)({ const Value t152379 = P14_67531; ({ const Value t152380[] = {add(x_67540, Value((num(w_67541) * 0.25))), h4_67542, Value((num(w_67541) * 0.5)), Value(5.0), q2_67545}; invoke(t152379, NM(212), SITE(101097), t152380, uint32_t(5)); }); });
} else {
if (less(k_67539, Value(0.5), 1)) {
(void)({ const Value t152381 = P14_67531; ({ const Value t152382[] = {listed({listed({x_67540, h4_67542}), listed({add(x_67540, Value((num(w_67541) * 0.5))), add(h4_67542, Value(9.0))}), listed({add(x_67540, w_67541), h4_67542})}), q2_67545}; invoke(t152381, NM(211), SITE(101098), t152382, uint32_t(2)); }); });
}
}
if (less(m3_67530, Value(0.5), 1)) {
(void)({ const Value t152383 = P14_67531; ({ const Value t152384[] = {({ const Value t152385 = global(NM(136), SITE(101099)); ({ const Value t152386[] = {made(SHAPE(10), {Value(Jmin(12.0, double(i32((num(h4_67542) / 6.0)) | i32(0.0))))}), Value(function(w11056, "", 2, {x_67540, w_67541}, 2))}; invoke(t152385, NM(80), SITE(101100), t152386, uint32_t(2)); }); }), ({ const Value t152387[] = {get(K_67523, NM(204), SITE(101101)), Value(0.28)}; call(css11_67528, undefined, t152387, uint32_t(2)); }), Value(0.7)}; invoke(t152383, NM(213), SITE(101102), t152384, uint32_t(3)); }); });
}
if (less(get(L2_67529, NM(189), SITE(101103)), Value(0.01), 1)) {
{
double n3_67548 = Jmin(46.0, double(i32(((num(h4_67542) * num(w_67541)) / 26.0)) | i32(0.0)));
{ double v_67549 = 0.0;
for (; (v_67549 < n3_67548); (v_67549 = (v_67549 + 1.0))) {
{
Value on13_67550 = ({ const Value t152389 = L2_67529; ({ const Value t152390[] = {({ const Value t152391[] = {e_67543, Value(v_67549), Value(1.0)}; call(G.hash_29, undefined, t152391, uint32_t(3)); }), ({ const Value t152392[] = {e_67543, Value(v_67549), Value(2.0)}; call(G.hash_29, undefined, t152392, uint32_t(3)); })}; invoke(t152389, NM(239), SITE(101104), t152390, uint32_t(2)); }); });
if (less(on13_67550, Value(0.03), 0)) {
continue;
}
(void)({ const Value t152395 = ({ const Value t152393[] = {(less(({ const Value t152394[] = {e_67543, Value(v_67549), Value(5.0)}; call(G.hash_29, undefined, t152394, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM14_2305), Value((0.85 * num(on13_67550)))}; call(css11_67528, undefined, t152393, uint32_t(2)); }); set(c2_67527, NM(49), t152395, SITE(101105)); t152395; });
(void)({ const Value t152396 = c2_67527; ({ const Value t152397[] = {({ const Value t152398 = P14_67531; ({ const Value t152399[] = {({ Value t152402 = add(x_67540, Value(1.5)); add(t152402, Value(({ double t152401 = (num(w_67541) - 3.0); (t152401 * num(({ const Value t152400[] = {e_67543, Value(v_67549), Value(3.0)}; call(G.hash_29, undefined, t152400, uint32_t(3)); }))); }))); })}; invoke(t152398, NM(90), SITE(101106), t152399, uint32_t(1)); }); }), ({ const Value t152403 = P14_67531; ({ const Value t152404[] = {Value((4.0 + ({ double t152406 = (num(h4_67542) - 6.0); (t152406 * num(({ const Value t152405[] = {e_67543, Value(v_67549), Value(4.0)}; call(G.hash_29, undefined, t152405, uint32_t(3)); }))); })))}; invoke(t152403, NM(207), SITE(101107), t152404, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t152396, NM(243), SITE(101108), t152397, uint32_t(4)); }); });
}
} }
if (less(k_67539, Value(0.5), 1)) {
(void)({ const Value t152407[] = {K_67523, P14_67531, listed({listed({listed({x_67540, h4_67542}), listed({add(x_67540, w_67541), h4_67542})})}), ({ Value t152409 = G.NEON3_2073; element(t152409, ({ Value t152408 = G.TUBES_2310; element(t152408, Jmod(num(e_67543), 7.0)); })); }), Value(1.2)}; call(G.tube4_2080, undefined, t152407, uint32_t(5)); });
}
}
}
}
}
(void)({ r_67526; undefined; });
return undefined;
}
// shrimpers 78879
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value K_67630 = c[0]; Value i_67631 = c[1]; Value T4_67632 = c[2]; 
const Value t152742 = K_67630; needObject(t152742); Value time_67633 = get(t152742, NM(105), SITE(101286));
{ double j_67634 = 0.0;
for (; (j_67634 < 3.0); (j_67634 = (j_67634 + 1.0))) {
{
double z_67635 = ({ Value t152744 = get(i_67631, NM(88), SITE(101287)); (num(t152744) * (1.0 + (0.14 * j_67634))); }); Value P14_67636 = ({ const Value t152745[] = {K_67630, i_67631, T4_67632, Value(z_67635), ({ const Value t152746 = K_67630; ({ const Value t152747[] = {Value(({ double t152750 = (num(({ Value t152748 = get(i_67631, NM(64), SITE(101288)); add(t152748, Value((j_67634 * 34.0))); })) - 30.0); (t152750 + (6.0 * std::sin(({ double t152749 = (num(time_67633) * 0.03); (t152749 + j_67634); })))); })), Value(z_67635)}; invoke(t152746, NM(268), SITE(101289), t152747, uint32_t(2)); }); })}; call(G.float_2317, undefined, t152745, uint32_t(5)); }); double b_67637 = (0.2 * std::sin(({ double t152751 = (num(time_67633) * 0.8); (t152751 + (j_67634 * 2.0)); })));
Value Q_67638 = ({ const Value t152752[] = {K_67630, ({ const Value t152753 = P14_67636; ({ const Value t152754[] = {Value(0.0)}; invoke(t152753, NM(90), SITE(101290), t152754, uint32_t(1)); }); }), ({ const Value t152755 = P14_67636; ({ const Value t152756[] = {Value(b_67637)}; invoke(t152755, NM(207), SITE(101291), t152756, uint32_t(1)); }); }), get(P14_67636, NM(200), SITE(101292)), get(P14_67636, NM(205), SITE(101293))}; call(G.pen5_2078, undefined, t152752, uint32_t(5)); });
(void)({ const Value t152757 = Q_67638; ({ const Value t152758[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t152759 = T4_67632; ({ const Value t152760[] = {({ Value t152761 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t152761, j_67634); })}; invoke(t152759, NM(206), SITE(101294), t152760, uint32_t(1)); }); })}; invoke(t152757, NM(461), SITE(101295), t152758, uint32_t(2)); }); });
(void)({ const Value t152762 = Q_67638; ({ const Value t152763[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t152764 = T4_67632; ({ const Value t152765[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t152764, NM(206), SITE(101296), t152765, uint32_t(1)); }); })}; invoke(t152762, NM(212), SITE(101297), t152763, uint32_t(5)); }); });
(void)({ const Value t152766 = Q_67638; ({ const Value t152767[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t152768[] = {K_67630, ({ const Value t152769 = T4_67632; ({ const Value t152770[] = {Value(j_67634)}; invoke(t152769, NM(108), SITE(101298), t152770, uint32_t(1)); }); })}; call(G.pane3_2077, undefined, t152768, uint32_t(2)); }), Value(false)}; invoke(t152766, NM(212), SITE(101299), t152767, uint32_t(6)); }); });
(void)({ const Value t152771 = Q_67638; ({ const Value t152772[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t152773 = K_67630; ({ const Value t152774[] = {get(K_67630, NM(204), SITE(101300)), Value(0.75)}; invoke(t152773, NM(198), SITE(101301), t152774, uint32_t(2)); }); }), Value(0.9)}; invoke(t152771, NM(213), SITE(101302), t152772, uint32_t(3)); }); });
(void)({ const Value t152775 = Q_67638; ({ const Value t152776[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t152777 = T4_67632; ({ const Value t152778[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t152777, NM(206), SITE(101303), t152778, uint32_t(1)); }); }), Value(false)}; invoke(t152775, NM(211), SITE(101304), t152776, uint32_t(3)); }); });
(void)({ const Value t152779[] = {K_67630, Q_67638, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t152779, uint32_t(4)); });
}
} }
return undefined;
}
// cabrio 79573
Value w11127(const Call& c) { Globals& G = *now_; (void)c;     Value K_68114 = c[0]; Value q2_68115 = c[1]; Value T4_68116 = c[2]; 
Value old3_68117 = ({ const Value t154333 = T4_68116; ({ const Value t154334[] = {Value(1.0)}; invoke(t154333, NM(108), SITE(102264), t154334, uint32_t(1)); }); });
(void)({ const Value t154335[] = {K_68114, made(SHAPE(430), {(less(old3_68117, Value(0.4), 0) ? TX(198) : Value((less(old3_68117, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_68115, NM(64), SITE(102265)), Value(1.0), Value(0.0), Value(5.0), ({ Value t154336 = G.COATS4_2320; element(t154336, double(i32(num(get(q2_68115, NM(92), SITE(102266)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_68115, NM(88), SITE(102267))) - 0.6)), (less(get(q2_68115, NM(88), SITE(102270)), Value(52.0), 0) ? get(get(K_68114, NM(101), SITE(102268)), NM(344), SITE(102269)) : Value(function(w11128, "", 1, {K_68114, q2_68115}, 2)))}; call(G.park_2319, undefined, t154335, uint32_t(4)); });
if (less(({ const Value t154337 = T4_68116; ({ const Value t154338[] = {Value(2.0)}; invoke(t154337, NM(108), SITE(102271), t154338, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t154339 = K_68114; ({ const Value t154340[] = {Value((num(get(q2_68115, NM(64), SITE(102272))) - 3.0)), get(q2_68115, NM(88), SITE(102273)), ({ Obj* t154341 = object(3); copyInto(t154341, ({ const Value t154342 = K_68114; ({ const Value t154343[] = {get(q2_68115, NM(92), SITE(102274))}; invoke(t154342, NM(330), SITE(102275), t154343, uint32_t(1)); }); })); t154341->put(NM(10), TX(614)); t154341->put(NM(96), Value(1.0)); Value{t154341}; })}; invoke(t154339, NM(107), SITE(102276), t154340, uint32_t(3)); }); });
}
return undefined;
}
// bridgefishers 79586
Value w11130(const Call& c) { Globals& G = *now_; (void)c;     Value K_68125 = c[0]; Value q2_68126 = c[1]; Value T4_68127 = c[2]; 
{ double j_68128 = 0.0;
for (; (j_68128 < 3.0); (j_68128 = (j_68128 + 1.0))) {
{
double a2_68129 = ((-3.0) + (j_68128 * 3.0)); Value P14_68130 = ({ const Value t154356[] = {K_68125, T4_68127}; call(G.small5_2316, undefined, t154356, uint32_t(2)); });
(void)({ const Value t154357 = K_68125; ({ const Value t154358[] = {add(get(q2_68126, NM(64), SITE(102284)), Value(a2_68129)), get(q2_68126, NM(88), SITE(102285)), ({ Obj* t154359 = object(4); copyInto(t154359, ({ const Value t154360 = K_68125; ({ const Value t154361[] = {({ Value t154362 = get(q2_68126, NM(92), SITE(102286)); add(t154362, Value(j_68128)); })}; invoke(t154360, NM(330), SITE(102287), t154361, uint32_t(1)); }); })); t154359->put(NM(125), Value((truthy(double(i32(j_68128) & i32(1.0))) ? 2.0 : 1.0))); t154359->put(NM(126), TX(7527)); t154359->put(NM(95), ((j_68128 == 1.0) ? TX(856) : TX(51))); Value{t154359}; })}; invoke(t154357, NM(107), SITE(102288), t154358, uint32_t(3)); }); });
double Y_68131 = ((j_68128 == 1.0) ? (-0.4) : 0.0); Value tip2_68132 = listed({({ const Value t154363 = P14_68130; ({ const Value t154364[] = {Value((a2_68129 + 1.5))}; invoke(t154363, NM(90), SITE(102289), t154364, uint32_t(1)); }); }), ({ const Value t154365 = P14_68130; ({ const Value t154366[] = {Value((2.9 + Y_68131))}; invoke(t154365, NM(207), SITE(102290), t154366, uint32_t(1)); }); })}); Value far6_68133 = listed({({ const Value t154367 = K_68125; ({ const Value t154368[] = {add(add(get(q2_68126, NM(64), SITE(102291)), Value(a2_68129)), Value(3.4)), Value(104.0)}; invoke(t154367, NM(268), SITE(102292), t154368, uint32_t(2)); }); }), ({ const Value t154369 = K_68125; ({ const Value t154370[] = {Value(0.0), Value(104.0)}; invoke(t154369, NM(269), SITE(102293), t154370, uint32_t(2)); }); })});
(void)({ const Value t154371 = P14_68130; ({ const Value t154372[] = {listed({listed({listed({Value((a2_68129 + 0.22)), Value((1.0 + Y_68131))}), listed({Value((a2_68129 + 1.5)), Value((2.9 + Y_68131))})})}), ({ const Value t154373 = K_68125; ({ const Value t154374[] = {get(K_68125, NM(204), SITE(102294)), Value(0.8)}; invoke(t154373, NM(198), SITE(102295), t154374, uint32_t(2)); }); }), Value(0.9)}; invoke(t154371, NM(213), SITE(102296), t154372, uint32_t(3)); }); });
(void)({ Value t154378 = get(K_68125, NM(110), SITE(102299)); ({ const Value t154377 = ({ const Value t154375 = K_68125; ({ const Value t154376[] = {get(K_68125, NM(204), SITE(102297)), Value(0.45)}; invoke(t154375, NM(198), SITE(102298), t154376, uint32_t(2)); }); }); set(t154378, NM(140), t154377, SITE(102300)); t154377; }); });
(void)({ const double t154379 = 0.6; set(get(K_68125, NM(110), SITE(102301)), NM(144), Value(t154379), SITE(102302)); t154379; });
(void)({ const Value t154380 = get(K_68125, NM(110), SITE(102303)); invoke(t154380, NM(141), SITE(102304), nullptr, uint32_t(0)); });
(void)({ const Value t154381 = get(K_68125, NM(110), SITE(102305)); ({ Arr* t154382 = array(1); spread(t154382, tip2_68132); const Value t154382r = invoke(t154381, NM(148), SITE(102306), t154382->a, uint32_t(t154382->n)); keep(t154382); t154382r; }); });
(void)({ const Value t154383 = get(K_68125, NM(110), SITE(102307)); ({ Arr* t154384 = array(3); t154384->push(({ Value t154386 = element(tip2_68132, 0.0); add(t154386, Value((({ Value t154385 = element(far6_68133, 0.0); (num(t154385) - num(element(tip2_68132, 0.0))); }) * 0.7))); })); t154384->push(element(tip2_68132, 1.0)); spread(t154384, far6_68133); const Value t154384r = invoke(t154383, NM(329), SITE(102308), t154384->a, uint32_t(t154384->n)); keep(t154384); t154384r; }); });
(void)({ const Value t154387 = get(K_68125, NM(110), SITE(102309)); invoke(t154387, NM(145), SITE(102310), nullptr, uint32_t(0)); });
(void)({ const Value t154388 = P14_68130; ({ const Value t154389[] = {Value((a2_68129 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t154390 = T4_68127; ({ const Value t154391[] = {({ Value t154393 = G.SHADE_2311; element(t154393, Jmod(num(({ double t154392 = j_68128; add(Value(t154392), get(q2_68126, NM(92), SITE(102311))); })), 6.0)); })}; invoke(t154390, NM(143), SITE(102312), t154391, uint32_t(1)); }); })}; invoke(t154388, NM(212), SITE(102313), t154389, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 79890
Value w11168(const Call& c) { (void)c;   const double k_68377 = num(c.fn->held_()[0]);  Value p_68381 = c[0]; 
return ({ const Value t155136 = p_68381; ({ const Value t155137[] = {Value(function(w11169, "", 1, {Value(k_68377)}, 2))}; invoke(t155136, NM(41), SITE(102821), t155137, uint32_t(1)); }); });
}
// stadiumbowl 81082
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K_68701 = c[0]; Value i_68702 = c[1]; Value T4_68703 = c[2]; 
Value P14_68704 = ({ const Value t155913[] = {K_68701, i_68702, T4_68703}; call(G.PT3_2380, undefined, t155913, uint32_t(3)); }); const Value t155914 = T4_68703; needObject(t155914); Value r_68705 = get(t155914, NM(108), SITE(103262)); Value mat5_68706 = get(T4_68703, NM(206), SITE(103263)); double W8_68707 = 64.0; Value w_68708 = ({ const Value t155915[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_68706, undefined, t155915, uint32_t(1)); }); Value gl_68709 = ({ const Value t155916 = K_68701; ({ const Value t155917[] = {({ const Value t155918 = K_68701; ({ const Value t155919[] = {({ const Value t155920 = get(K_68701, NM(154), SITE(103264)); ({ const Value t155921[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t155920, NM(237), SITE(103265), t155921, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_68701, NM(154), SITE(103266)), NM(189), SITE(103267)))))}; invoke(t155918, NM(199), SITE(103268), t155919, uint32_t(3)); }); })}; invoke(t155916, NM(198), SITE(103269), t155917, uint32_t(1)); }); });
(void)({ const Value t155922 = P14_68704; ({ const Value t155923[] = {listed({listed({Value((-W8_68707)), Value(0.0)}), listed({Value(((-W8_68707) - 3.0)), Value(14.0)}), listed({Value(((-W8_68707) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W8_68707 - 4.0)), Value(24.0), Value((W8_68707 + 3.0)), Value(14.0)}), listed({Value(W8_68707), Value(0.0)})}), w_68708}; invoke(t155922, NM(461), SITE(103270), t155923, uint32_t(2)); }); });
(void)({ const Value t155924 = P14_68704; ({ const Value t155925[] = {listed({listed({Value(((-W8_68707) + 5.0)), Value(3.0)}), listed({Value(((-W8_68707) + 3.0)), Value(14.0)}), listed({Value(((-W8_68707) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W8_68707 - 8.0)), Value(20.0), Value((W8_68707 - 3.0)), Value(14.0)}), listed({Value((W8_68707 - 5.0)), Value(3.0)})}), gl_68709}; invoke(t155924, NM(461), SITE(103271), t155925, uint32_t(2)); }); });
(void)({ const Value t155926 = P14_68704; ({ const Value t155927[] = {({ const Value t155928 = global(NM(136), SITE(103272)); ({ const Value t155929[] = {made(SHAPE(10), {Value(23.0)}), Value(function(w11228, "", 2, {Value(W8_68707)}, 2))}; invoke(t155928, NM(80), SITE(103273), t155929, uint32_t(2)); }); }), w_68708, Value(Jmax(1.4, (1.0 * num(get(P14_68704, NM(200), SITE(103274))))))}; invoke(t155926, NM(213), SITE(103275), t155927, uint32_t(3)); }); });
(void)({ const Value t155930 = P14_68704; ({ const Value t155931[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t155932[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_68706, undefined, t155932, uint32_t(1)); })}; invoke(t155930, NM(212), SITE(103276), t155931, uint32_t(5)); }); });
Value on13_68710 = ({ Value t155934 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t155934, Jmod(std::floor(num(({ double t155933 = (num(get(K_68701, NM(105), SITE(103277))) / 6.0); add(Value(t155933), get(i_68702, NM(86), SITE(103278))); }))), 3.0)); });
(void)({ const Value t155935 = P14_68704; ({ const Value t155936[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t155937 = K_68701; ({ const Value t155938[] = {({ const Value t155939 = K_68701; ({ const Value t155940[] = {({ const Value t155941 = get(K_68701, NM(154), SITE(103279)); ({ const Value t155942[] = {on13_68710}; invoke(t155941, NM(237), SITE(103280), t155942, uint32_t(1)); }); }), on13_68710, get(get(K_68701, NM(154), SITE(103281)), NM(189), SITE(103282))}; invoke(t155939, NM(199), SITE(103283), t155940, uint32_t(3)); }); })}; invoke(t155937, NM(198), SITE(103284), t155938, uint32_t(1)); }); }), Value(false)}; invoke(t155935, NM(212), SITE(103285), t155936, uint32_t(6)); }); });
(void)({ const Value t155943 = P14_68704; ({ const Value t155944[] = {({ Value t155946 = listed({TX(7858), TX(7859), TX(7860)}); element(t155946, Jmod(std::floor(num(({ double t155945 = (num(get(K_68701, NM(105), SITE(103286))) / 6.0); add(Value(t155945), get(i_68702, NM(86), SITE(103287))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t155947 = K_68701; ({ const Value t155948[] = {G.WHITE16_2371, Value(0.95)}; invoke(t155947, NM(198), SITE(103288), t155948, uint32_t(2)); }); })}; invoke(t155943, NM(60), SITE(103289), t155944, uint32_t(5)); }); });
(void)({ const Value t155949[] = {K_68701, P14_68704, i_68702, Value(((-W8_68707) - 8.0)), Value((W8_68707 + 8.0)), mat5_68706}; call(G.quay2_2385, undefined, t155949, uint32_t(6)); });
(void)({ const Value t155950 = P14_68704; ({ const Value t155951[] = {Value(((-W8_68707) - 8.0)), Value(0.0), Value(((W8_68707 * 2.0) + 16.0)), Value(1.0), ({ const Value t155952[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_68706, undefined, t155952, uint32_t(1)); })}; invoke(t155950, NM(212), SITE(103290), t155951, uint32_t(5)); }); });
for (Walk t155953(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t155953.next();) { Value x_68715 = t155953.now();
(void)({ double t155956 = (9.0 + (3.0 * num(({ const Value t155954[] = {add(x_68715, Value(90.0))}; call(r_68705, undefined, t155954, uint32_t(1)); })))); double t155957 = double(i32(num(add(get(i_68702, NM(86), SITE(103291)), x_68715))) & i32(1023.0)); f2823(K_68701, P14_68704, x_68715, Value(t155956), Value(t155957), ({ const Value t155955[] = {G.LEAF2_2375}; call(mat5_68706, undefined, t155955, uint32_t(1)); }), TX(2033)); });
}
double n3_68711 = ((less(get(get(K_68701, NM(103), SITE(103292)), NM(104), SITE(103293)), Value(16.0), 1) && less(get(get(K_68701, NM(103), SITE(103294)), NM(104), SITE(103295)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_68716 = 0.0;
for (; (e_68716 < n3_68711); (e_68716 = (e_68716 + 1.0))) {
{
Value X_68717 = ({ Value t155960 = get(i_68702, NM(64), SITE(103296)); add(t155960, Value(((num(({ const Value t155959[] = {Value((20.0 + e_68716))}; call(r_68705, undefined, t155959, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_68718 = (num(get(i_68702, NM(88), SITE(103297))) - 1.0);
(void)({ const Value t155961 = get(K_68701, NM(110), SITE(103298)); invoke(t155961, NM(54), SITE(103299), nullptr, uint32_t(0)); });
(void)({ const Value t155962 = get(K_68701, NM(110), SITE(103300)); ({ const Value t155963[] = {Value(0.0), Value(({ double t155971 = ({ Value t155970 = ({ const Value t155964 = P14_68704; ({ const Value t155965[] = {Value(0.0)}; invoke(t155964, NM(207), SITE(103301), t155965, uint32_t(1)); }); }); (num(t155970) - num(({ const Value t155966 = K_68701; ({ const Value t155967[] = {({ const Value t155968 = get(K_68701, NM(63), SITE(103302)); ({ const Value t155969[] = {X_68717, Value(z_68718)}; invoke(t155968, NM(6), SITE(103303), t155969, uint32_t(2)); }); }), Value(z_68718)}; invoke(t155966, NM(269), SITE(103304), t155967, uint32_t(2)); }); }))); }); (t155971 + Jmod(e_68716, 3.0)); }))}; invoke(t155962, NM(165), SITE(103305), t155963, uint32_t(2)); }); });
(void)({ const Value t155972[] = {K_68701, X_68717, Value(z_68718), ({ Value t155973 = get(i_68702, NM(86), SITE(103306)); add(t155973, Value(e_68716)); }), Value((less(({ const Value t155974[] = {Value((40.0 + e_68716))}; call(r_68705, undefined, t155974, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t155975[] = {({ Value t155977 = get(K_68701, NM(105), SITE(103307)); add(t155977, Value((30.0 * num(({ const Value t155976[] = {Value((60.0 + e_68716))}; call(r_68705, undefined, t155976, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2348, undefined, t155975, uint32_t(3)); }), 0.0)}; call(G.walk_2321, undefined, t155972, uint32_t(6)); });
(void)({ const Value t155978 = get(K_68701, NM(110), SITE(103308)); invoke(t155978, NM(61), SITE(103309), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_68701, NM(154), SITE(103310)), NM(189), SITE(103311)), Value(0.01), 1)) {
(void)({ const Value t155979[] = {K_68701, ({ const Value t155980 = P14_68704; ({ const Value t155981[] = {Value((-11.0))}; invoke(t155980, NM(90), SITE(103312), t155981, uint32_t(1)); }); }), ({ const Value t155982 = P14_68704; ({ const Value t155983[] = {Value(14.0)}; invoke(t155982, NM(207), SITE(103313), t155983, uint32_t(1)); }); }), Value((26.0 * num(get(P14_68704, NM(200), SITE(103314))))), on13_68710, Value((0.35 * num(get(get(K_68701, NM(154), SITE(103315)), NM(189), SITE(103316)))))}; call(G.glow2_2079, undefined, t155979, uint32_t(6)); });
}
return undefined;
}
// function 81646
Value w11283(const Call& c) { (void)c;     Value x_69105 = c[0]; 
return listed({listed({x_69105, Value(0.0)}), listed({x_69105, Value(f11280(x_69105))})});
}
// r 82594
Value f11379(double n3_69722, Value K_69713, Value i_69715) { Globals& G = *now_; 
return ({ const Value t159154[] = {get(get(K_69713, NM(101), SITE(105012)), NM(86), SITE(105013)), Value((2720.0 + n3_69722)), i_69715}; call(G.hash_29, undefined, t159154, uint32_t(3)); });
}
// green 84251
Value w11522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_70152 = c[0]; Value y_70153 = c[1]; Value w_70154 = c[2]; Value h4_70155 = c[3]; Value sd_70156 = c[4]; Value t159868 = c[5]; if (t159868.undef()) t159868 = Value(1.0); Value dense_70157 = t159868; 
const Value t159869 = self; needObject(t159869); Value c2_70158 = get(t159869, NM(110), SITE(105529)); double n3_70159 = Jmax(2.0, Jround((((num(w_70154) / Jmax(num(h4_70155), 0.8)) * 1.5) * num(dense_70157))));
{ double e_70160 = 0.0;
for (; (e_70160 < 2.0); (e_70160 = (e_70160 + 1.0))) {
{
(void)({ const Value t159871 = c2_70158; invoke(t159871, NM(141), SITE(105530), nullptr, uint32_t(0)); });
{ double i_70161 = 0.0;
for (; (i_70161 < n3_70159); (i_70161 = (i_70161 + 1.0))) {
{
double r_70162 = (num(h4_70155) * (0.42 + (0.3 * num(({ const Value t159873[] = {sd_70156, Value(i_70161), Value(e_70160)}; call(G.hash_29, undefined, t159873, uint32_t(3)); }))))); Value X_70163 = add(x_70152, Value(((({ double t159875 = (i_70161 + 0.2); (t159875 + (0.6 * num(({ const Value t159874[] = {sd_70156, Value(i_70161), Value((e_70160 + 3.0))}; call(G.hash_29, undefined, t159874, uint32_t(3)); })))); }) * num(w_70154)) / n3_70159))); Value Y_70164 = ({ Value t159879 = add(y_70153, Value((r_70162 * 0.6))); add(t159879, Value(({ double t159878 = ({ double t159877 = (num(h4_70155) * 0.3); (t159877 * num(({ const Value t159876[] = {sd_70156, Value(i_70161), Value((e_70160 + 5.0))}; call(G.hash_29, undefined, t159876, uint32_t(3)); }))); }); (t159878 * (truthy(e_70160) ? 1.0 : 0.4)); }))); });
(void)({ const Value t159880 = c2_70158; ({ const Value t159881[] = {add(X_70163, Value(r_70162)), Y_70164}; invoke(t159880, NM(148), SITE(105531), t159881, uint32_t(2)); }); });
(void)({ const Value t159882 = c2_70158; ({ const Value t159883[] = {X_70163, Y_70164, Value(r_70162), Value(0.0), Value(G.TAU44_2515)}; invoke(t159882, NM(158), SITE(105532), t159883, uint32_t(5)); }); });
}
} }
(void)({ const Value t159887 = ({ const Value t159884 = self; ({ const Value t159885[] = {({ Value t159886 = G.LEAFS_2525; element(t159886, double(i32(num(add(sd_70156, Value(e_70160)))) & i32(3.0))); })}; invoke(t159884, NM(529), SITE(105533), t159885, uint32_t(1)); }); }); set(c2_70158, NM(49), t159887, SITE(105534)); t159887; });
(void)({ const Value t159888 = c2_70158; invoke(t159888, NM(143), SITE(105535), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shed 85269
Value w11643(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70777 = c[0]; 
(void)({ const Value t161257 = E2_70777; ({ const Value t161258[] = {TX(4201), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_70777, NM(92), SITE(106211)))), 3.0))}; invoke(t161257, NM(427), SITE(106212), t161258, uint32_t(6)); }); });
if (less(get(E2_70777, NM(903), SITE(106213)), Value(0.3), 1)) {
{
(void)({ const Value t161259 = get(E2_70777, NM(614), SITE(106214)); ({ const Value t161260[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t161261 = E2_70777; ({ const Value t161262[] = {G.POST_2559}; invoke(t161261, NM(156), SITE(106215), t161262, uint32_t(1)); }); }), Value(true)}; invoke(t161259, NM(212), SITE(106216), t161260, uint32_t(6)); }); });
(void)({ const Value t161263 = E2_70777; ({ const Value t161264[] = {Value(1.0), Value(2.7), made(SHAPE(1767), {TX(856), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t161263, NM(889), SITE(106217), t161264, uint32_t(3)); }); });
}
}
return undefined;
}
// tramsAt 85463
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value Q_70826 = c[0]; Value z_70827 = c[1]; Value time_70828 = c[2]; 
Value a2_70829 = ({ const Value t161376 = Q_70826; ({ const Value t161377[] = {z_70827}; invoke(t161376, NM(75), SITE(106293), t161377, uint32_t(1)); }); }); Value b_70830 = ({ const Value t161378 = Q_70826; ({ const Value t161379[] = {z_70827}; invoke(t161378, NM(76), SITE(106294), t161379, uint32_t(1)); }); }); double T4_70831 = Jmax(900.0, ((num(b_70830) - num(a2_70829)) + 80.0)); double n3_70832 = Jmax(1.0, Jround((T4_70831 / 700.0))); Value l_70833 = Value(array());
{ double j_70834 = 0.0;
for (; (j_70834 < 2.0); (j_70834 = (j_70834 + 1.0))) {
{ double i_70835 = 0.0;
for (; (i_70835 < n3_70832); (i_70835 = (i_70835 + 1.0))) {
{
double u_70836 = (num(({ const Value t161382[] = {({ Value t161384 = ({ Value t161383 = add(time_70828, Value(((j_70834 * T4_70831) / 21.0))); add(t161383, Value(Jmod(num(get(Q_70826, NM(86), SITE(106295))), 60.0))); }); add(t161384, Value((((i_70835 * T4_70831) / n3_70832) / 10.5))); }), Value(10.5), Value(T4_70831)}; call(G.flow_2578, undefined, t161382, uint32_t(3)); })) - 40.0);
(void)({ const Value t161385 = l_70833; ({ const Value t161386[] = {made(SHAPE(1771), {(truthy(j_70834) ? Value((num(b_70830) - u_70836)) : add(a2_70829, Value(u_70836))), Value((truthy(j_70834) ? (-1.0) : 1.0)), Value(j_70834)})}; invoke(t161385, NM(5), SITE(106296), t161386, uint32_t(1)); }); });
}
} }
} }
return l_70833;
}
// may 85496
Value w11679(const Call& c) { (void)c;   const Value d_70866 = c.fn->held_()[0];  Value X_70872 = c[0]; Value z_70873 = c[1]; 
return Value(({ double t161428 = (num(get(d_70866, NM(407), SITE(106335))) * 0.8); (t161428 * std::sqrt(Jmax(0.0, (1.0 - ({ double t161427 = ({ double t161426 = Jpow((num(X_70872) - num(get(d_70866, NM(1039), SITE(106336)))), 2.0); (t161426 + Jpow((num(z_70873) - num(get(d_70866, NM(1601), SITE(106337)))), 2.0)); }); (t161427 / Jpow(num(get(d_70866, NM(69), SITE(106338))), 2.0)); }))))); }));
}
// function 86833
Value w11715(const Call& c) { (void)c;   const Value K_70976 = c.fn->held_()[0];  Value h4_70978 = c[0]; 
return Value((({ Value t161625 = get(K_70976, NM(99), SITE(106479)); less(t161625, add(get(h4_70978, NM(75), SITE(106480)), Value(14.0)), 1); }) && ({ Value t161626 = get(K_70976, NM(100), SITE(106481)); less(t161626, Value((num(get(h4_70978, NM(76), SITE(106482))) - 14.0)), 0); })));
}
// FAKE 88248
Value w11772(const Call& c) { (void)c;     Value c2_71185 = c[0]; Value w_71186 = c[1]; Value t162097 = c[2]; if (t162097.undef()) t162097 = Value(3.0); Value time_71187 = t162097; Value t162098 = c[3]; if (t162098.undef()) t162098 = Value(20.0); Value S37_71188 = t162098; Value t162099 = c[4]; if (t162099.undef()) t162099 = Value(0.0); Value X_71189 = t162099; Value t162100 = c[5]; if (t162100.undef()) t162100 = Value(1.0); Value z_71190 = t162100; 
return made(SHAPE(1782), {c2_71185, Value((num(S37_71188) * num(z_71190))), Value(0.0), Value(0.0), time_71187, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w11773, "PX", 1, {X_71189, S37_71188}, 2)), Value(function(w11774, "PY", 1, {S37_71188}, 2)), made(SHAPE(73), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w11775, "F", 1, {}, 2)), Value(function(w11776, "css", 1, {}, 2)), Value(function(w11777, "mixc", 3, {}, 2)), ({ const Value t162101 = w_71186; truthy(t162101) ? t162101 : made(SHAPE(1776), {Value(function(w11778, "height", 0, {}, 2))}); }), made(SHAPE(1777), {Value(function(w11779, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// meadow 90535
Value w11966(const Call& c) { (void)c;     Value t164748 = c[0]; if (t164748.undef()) t164748 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_72200 = t164748; Value t164749 = c[1]; if (t164749.undef()) t164749 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_72201 = t164749; 
return Value(function(w11967, "", 1, {g_72200, w_72201}, 2));
}
// placeOf 90934
Value w12022(const Call& c) { (void)c;     Value w_72566 = c[0]; Value s2_72567 = c[1]; 
Value m3_72568 = ({ const Value t165428 = w_72566; Value t165427 = get(t165428, NM(2889), SITE(108570)); if (!truthy(t165427)) { t165427 = construct(global(NM(375), SITE(108572)), nullptr, uint32_t(0)); set(t165428, NM(2889), t165427, SITE(108571)); } t165427; }); Value c2_72569 = ({ const Value t165429 = w_72566; ({ const Value t165430[] = {s2_72567}; invoke(t165429, NM(66), SITE(108573), t165430, uint32_t(1)); }); }); Value RG_72570 = get(get(w_72566, NM(63), SITE(108574)), NM(371), SITE(108575));
Value q2_72571 = ({ const Value t165431 = m3_72568; ({ const Value t165432[] = {get(c2_72569, NM(333), SITE(108576))}; invoke(t165431, NM(159), SITE(108577), t165432, uint32_t(1)); }); });
if (({ Value t165433 = q2_72571; equal(t165433, ({ 0.0; undefined; })); })) {
{
Value a2_72572 = ({ const Value t165434 = w_72566; ({ const Value t165435[] = {Value(((num(get(c2_72569, NM(333), SITE(108578))) * 230000.0) + 100.0))}; invoke(t165434, NM(66), SITE(108579), t165435, uint32_t(1)); }); }); Value best2_72573 = null;
Value l_72574 = Value(array());
{ Value x_72577 = Value(((num(get(c2_72569, NM(333), SITE(108580))) * 230000.0) + 100.0)); double n3_72578 = 0.0;
for (; (n3_72578 < 40.0); (n3_72578 = (n3_72578 + 1.0))) {
{
(void)(a2_72572 = ({ const Value t165437 = w_72566; ({ const Value t165438[] = {x_72577}; invoke(t165437, NM(66), SITE(108581), t165438, uint32_t(1)); }); }));
if (({ Value t165439 = get(a2_72572, NM(333), SITE(108582)); !equal(t165439, get(c2_72569, NM(333), SITE(108583))); })) {
break;
}
(void)({ const Value t165440 = l_72574; ({ const Value t165441[] = {listed({get(a2_72572, NM(68), SITE(108584)), get(a2_72572, NM(78), SITE(108585)), get(a2_72572, NM(154), SITE(108586))})}; invoke(t165440, NM(5), SITE(108587), t165441, uint32_t(1)); }); });
(void)(x_72577 = add(({ Value t165442 = get(a2_72572, NM(78), SITE(108588)); add(t165442, get(a2_72572, NM(154), SITE(108589))); }), Value(50.0)));
}
} }
for (Walk t165443(listed({TX(2006), TX(1969), TX(8069), TX(143)})); t165443.next();) { Value k_72579 = t165443.now();
if (!truthy(best2_72573)) {
(void)(best2_72573 = ({ const Value t165446 = ({ const Value t165444 = l_72574; ({ const Value t165445[] = {Value(function(w12023, "", 1, {k_72579, RG_72570}, 2))}; invoke(t165444, NM(332), SITE(108590), t165445, uint32_t(1)); }); }); truthy(t165446) ? t165446 : null; }));
}
}
Value mid6_72575 = ({ const Value t165448 = best2_72573; !truthy(t165448) ? t165448 : ({ Value t165447 = element(best2_72573, 1.0); add(t165447, Value((num(element(best2_72573, 2.0)) * 0.5))); }); }); Value rest5_72576 = ({ const Value t165454 = best2_72573; !truthy(t165454) ? t165454 : element(({ const Value t165452 = ({ const Value t165449 = w_72566; ({ const Value t165450[] = {element(best2_72573, 1.0), ({ Value t165451 = element(best2_72573, 1.0); add(t165451, element(best2_72573, 2.0)); }), TX(18)}; invoke(t165449, NM(73), SITE(108591), t165450, uint32_t(3)); }); }); ({ const Value t165453[] = {Value(function(w12024, "", 2, {mid6_72575}, 2))}; invoke(t165452, NM(21), SITE(108592), t165453, uint32_t(1)); }); }), 0.0); });
(void)(q2_72571 = (truthy(best2_72573) ? (truthy(rest5_72576) ? add(get(rest5_72576, NM(64), SITE(108593)), Value(300.0)) : mid6_72575) : null));
(void)({ const Value t165455 = m3_72568; ({ const Value t165456[] = {get(c2_72569, NM(333), SITE(108594)), q2_72571}; invoke(t165455, NM(162), SITE(108595), t165456, uint32_t(2)); }); });
if (less(get(m3_72568, NM(160), SITE(108596)), Value(12.0), 1)) {
(void)({ const Value t165457 = m3_72568; ({ const Value t165458[] = {get(({ const Value t165460 = ({ const Value t165459 = m3_72568; invoke(t165459, NM(421), SITE(108597), nullptr, uint32_t(0)); }); invoke(t165460, NM(474), SITE(108598), nullptr, uint32_t(0)); }), NM(475), SITE(108599))}; invoke(t165457, NM(476), SITE(108600), t165458, uint32_t(1)); }); });
}
}
}
return q2_72571;
}
// function 90947
Value w12024(const Call& c) { (void)c;   const Value mid6_72575 = c.fn->held_()[0];  Value a3_72581 = c[0]; Value b_72582 = c[1]; 
return Value(({ double t165465 = std::fabs((num(get(a3_72581, NM(64), SITE(108602))) - num(mid6_72575))); (t165465 - std::fabs((num(get(b_72582, NM(64), SITE(108603))) - num(mid6_72575)))); }));
}
// tex 91394
Value w12042(const Call& c) { Globals& G = *now_; (void)c;     Value K_72672 = c[0]; Value kind3_72673 = c[1]; Value px3_72674 = c[2]; 
Value key7_72675 = ({ Value t165579 = add(kind3_72673, px3_72674); add(t165579, Value(equal(get(get(K_72672, NM(110), SITE(108669)), NM(286), SITE(108670)), Value(true)))); });
if (isIn(key7_72675, G.TEX_2864)) {
return element(G.TEX_2864, key7_72675);
}
Value o_72676 = ({ const Value t165580[] = {Value((16.0 * num(px3_72674))), Value((32.0 * num(px3_72674)))}; call(G.can3_2865, undefined, t165580, uint32_t(2)); }); Value g_72677 = ({ Value t165582; t165582 = ({ const Value t165583 = o_72676; if (t165583.none()) goto L165581; const Value t165584 = get(t165583, NM(605), SITE(108671)); if (t165584.none()) goto L165581; ({ const Value t165585[] = {TX(311)}; call(t165584, t165583, t165585, uint32_t(1)); }); }); L165581: t165582; });
if ((!truthy(g_72677) || !truthy(get(get(K_72672, NM(110), SITE(108672)), NM(2777), SITE(108673))))) {
return ({ const Value t165586 = null; put(G.TEX_2864, key7_72675, t165586); t165586; });
}

{ double e_72682 = 0.0;
for (; (e_72682 < 32.0); (e_72682 = (e_72682 + 1.0))) {
{ double k_72683 = 0.0;
for (; (k_72683 < 16.0); (k_72683 = (k_72683 + 1.0))) {
{
Value v_72684 = ({ double t165589 = e_72682; f12043(t165589, k_72683, 1.0); }); double x_72685 = (k_72683 * num(px3_72674)); double y_72686 = (e_72682 * num(px3_72674));
if (equal(kind3_72673, TX(2195))) {
{
(void)({ const Value t165590 = glue({TX(75), Value(double(i32((30.0 + (40.0 * num(v_72684)))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (40.0 * num(v_72684)))) | i32(0.0))), TX(25), Value(double(i32((56.0 + (40.0 * num(v_72684)))) | i32(0.0))), TX(2550)}); set(g_72677, NM(49), t165590, SITE(108674)); t165590; });
(void)({ const Value t165591 = g_72677; ({ const Value t165592[] = {Value((x_72685 + (num(px3_72674) * 0.2))), Value((y_72686 + (num(px3_72674) * 0.24))), Value((num(px3_72674) * 0.6)), Value((num(px3_72674) * 0.54))}; invoke(t165591, NM(243), SITE(108675), t165592, uint32_t(4)); }); });
}
} else {
if (equal(kind3_72673, TX(2196))) {
{
(void)({ const Value t165593 = glue({TX(75), Value(double(i32((34.0 + (34.0 * num(v_72684)))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (34.0 * num(v_72684)))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (34.0 * num(v_72684)))) | i32(0.0))), TX(8070)}); set(g_72677, NM(49), t165593, SITE(108676)); t165593; });
(void)({ const Value t165594 = g_72677; ({ const Value t165595[] = {Value(x_72685), Value((y_72686 + (num(px3_72674) * 0.3))), px3_72674, Value((num(px3_72674) * 0.5))}; invoke(t165594, NM(243), SITE(108677), t165595, uint32_t(4)); }); });
if (less(px3_72674, Value(7.0), 1)) {
{
(void)({ const Value t165596 = TX(8071); set(g_72677, NM(49), t165596, SITE(108678)); t165596; });
(void)({ const Value t165597 = g_72677; ({ const Value t165598[] = {Value(x_72685), Value((y_72686 + (num(px3_72674) * 0.3))), Value((num(px3_72674) * 0.06)), Value((num(px3_72674) * 0.5))}; invoke(t165597, NM(243), SITE(108679), t165598, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_72673, TX(2194))) {
{
(void)({ const Value t165599 = (less(v_72684, Value(0.5), 0) ? glue({TX(8072), Value((0.05 + (0.2 * num(v_72684)))), TX(76)}) : glue({TX(8073), Value((0.12 * (num(v_72684) - 0.5))), TX(76)})); set(g_72677, NM(49), t165599, SITE(108680)); t165599; });
(void)({ const Value t165600 = g_72677; ({ const Value t165601[] = {Value(x_72685), Value(y_72686), px3_72674, px3_72674}; invoke(t165600, NM(243), SITE(108681), t165601, uint32_t(4)); }); });
(void)({ const Value t165602 = TX(8074); set(g_72677, NM(49), t165602, SITE(108682)); t165602; });
(void)({ const Value t165603 = g_72677; ({ const Value t165604[] = {Value(x_72685), Value(y_72686), Value(Jmax(0.6, (num(px3_72674) * 0.07))), px3_72674}; invoke(t165603, NM(243), SITE(108683), t165604, uint32_t(4)); }); });
(void)({ const Value t165605 = g_72677; ({ const Value t165606[] = {Value(x_72685), Value((y_72686 + (num(px3_72674) * 0.82))), px3_72674, Value((num(px3_72674) * 0.18))}; invoke(t165605, NM(243), SITE(108684), t165606, uint32_t(4)); }); });
}
} else {
if (equal(kind3_72673, TX(2197))) {
{
(void)({ const Value t165607 = TX(8075); set(g_72677, NM(49), t165607, SITE(108685)); t165607; });
(void)({ const Value t165608 = g_72677; ({ const Value t165609[] = {Value((x_72685 + (num(px3_72674) * 0.05))), Value((y_72686 + (num(px3_72674) * 0.1))), Value((num(px3_72674) * 0.9)), Value((num(px3_72674) * 0.5))}; invoke(t165608, NM(243), SITE(108686), t165609, uint32_t(4)); }); });
(void)({ const Value t165610 = glue({TX(75), Value(double(i32((200.0 + (40.0 * num(v_72684)))) | i32(0.0))), TX(25), Value(double(i32((196.0 + (40.0 * num(v_72684)))) | i32(0.0))), TX(25), Value(double(i32((186.0 + (40.0 * num(v_72684)))) | i32(0.0))), TX(8076)}); set(g_72677, NM(49), t165610, SITE(108687)); t165610; });
(void)({ const Value t165611 = g_72677; ({ const Value t165612[] = {Value((x_72685 + (num(px3_72674) * 0.02))), Value((y_72686 + (num(px3_72674) * 0.56))), Value((num(px3_72674) * 0.96)), Value((num(px3_72674) * 0.3))}; invoke(t165611, NM(243), SITE(108688), t165612, uint32_t(4)); }); });
if (less(v_72684, Value(0.16), 0)) {
{
(void)({ const Value t165614 = ({ Value t165613 = listed({TX(8077), TX(8078), TX(8079)}); element(t165613, Jmod(k_72683, 3.0)); }); set(g_72677, NM(49), t165614, SITE(108689)); t165614; });
(void)({ const Value t165615 = g_72677; ({ const Value t165616[] = {Value((x_72685 + (num(px3_72674) * 0.2))), Value((y_72686 + (num(px3_72674) * 0.5))), Value((num(px3_72674) * 0.5)), Value((num(px3_72674) * 0.24))}; invoke(t165615, NM(243), SITE(108690), t165616, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t165620 = G.TEX_2864; ({ const Value t165619 = ({ const Value t165617 = get(K_72672, NM(110), SITE(108691)); ({ const Value t165618[] = {o_72676, TX(6746)}; invoke(t165617, NM(2777), SITE(108692), t165618, uint32_t(2)); }); }); put(t165620, key7_72675, t165619); t165619; }); });
}
// lanternrow 95645
Value w12317(const Call& c) { Globals& G = *now_; (void)c;     Value K_74493 = c[0]; Value q2_74494 = c[1]; Value T4_74495 = c[2]; 
Value P14_74496 = ({ const Value t170427[] = {K_74493, T4_74495}; call(G.at7_2945, undefined, t170427, uint32_t(2)); }); double n3_74497 = 7.0; Value w_74498 = ({ const Value t170428[] = {listed({TX(2267), TX(2232), TX(2259), TX(26)}), ({ const Value t170429 = T4_74495; ({ const Value t170430[] = {Value(1.0)}; invoke(t170429, NM(108), SITE(111254), t170430, uint32_t(1)); }); })}; call(G.pickOf2_2856, undefined, t170428, uint32_t(2)); });
(void)({ const Value t170431 = P14_74496; ({ const Value t170432[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t170433 = global(NM(136), SITE(111255)); ({ const Value t170434[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12318, "", 2, {}, 2))}; invoke(t170433, NM(80), SITE(111256), t170434, uint32_t(2)); }); })}), ({ const Value t170436 = ({ const Value t170435[] = {K_74493}; call(G.near6_2075, undefined, t170435, uint32_t(1)); }); ({ const Value t170437[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t170436, undefined, t170437, uint32_t(1)); }); }), Value(1.1)}; invoke(t170431, NM(213), SITE(111257), t170432, uint32_t(3)); }); });
{ double e_74501 = 0.0;
for (; (e_74501 < n3_74497); (e_74501 = (e_74501 + 1.0))) {
{
double a2_74502 = ((-5.2) + ((e_74501 * 10.4) / (n3_74497 - 1.0))); double y_74503 = (3.3 - (0.5 * std::sin((((a2_74502 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t170439[] = {K_74493, P14_74496, Value(a2_74502), Value((y_74503 - 0.5)), Value(0.55), Value(0.8), w_74498, (less(({ const Value t170440 = T4_74495; ({ const Value t170441[] = {Value(2.0)}; invoke(t170440, NM(108), SITE(111258), t170441, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t170442 = T4_74495; ({ const Value t170443[] = {Value(2.0)}; invoke(t170442, NM(108), SITE(111259), t170443, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2814, undefined, t170439, uint32_t(9)); });
}
} }
return undefined;
}
// hills3 96174
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value X_74720 = c[0]; Value z_74721 = c[1]; Value base9_74722 = c[2]; Value k_74723 = c[3]; Value sd_74724 = c[4]; Value w_74725 = c[5]; 
Value n3_74726 = ({ const Value t170911[] = {sd_74724, k_74723, X_74720, Value(((num(z_74721) * 0.4) + 180.0)), Value(((num(z_74721) * 0.15) + 60.0)), Value(((num(z_74721) * 0.05) + 20.0))}; call(G.N34_2993, undefined, t170911, uint32_t(6)); }); double off3_74727 = Jmax(0.0, (num(z_74721) - 42.0)); Value r_74728 = ({ const Value t170912[] = {sd_74724, add(k_74723, Value(100.0)), X_74720, Value(((num(z_74721) * 0.24) + 190.0))}; call(G.ribs2_2995, undefined, t170912, uint32_t(4)); }); Value view10_74729 = ({ const Value t170913[] = {w_74725, X_74720}; call(G.open6_3001, undefined, t170913, uint32_t(2)); }); double side7_74730 = ({ Value t170916 = ({ const Value t170914[] = {({ const Value t170915[] = {sd_74724, Value(610.0), Value((num(X_74720) / 900.0))}; call(G.noise_30, undefined, t170915, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_28, undefined, t170914, uint32_t(3)); }); (num(t170916) * (1.0 - (0.95 * num(view10_74729)))); });
if (less(z_74721, Value(60.0), 0)) {
return add(base9_74722, Value(((off3_74727 * 0.06) * side7_74730)));
}
return ({ Value t170920 = ({ Value t170919 = add(base9_74722, Value((((side7_74730 * Jmin(off3_74727, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_74728)))))); add(t170919, Value(({ double t170918 = (less(z_74721, Value(420.0), 1) ? ({ double t170917 = (60.0 + ((Jmin(num(z_74721), 6000.0) * 0.052) * num(r_74728))); (t170917 + (less(z_74721, Value(8000.0), 1) ? (500.0 * num(r_74728)) : 0.0)); }) : 0.0); (t170918 * (1.0 - (0.9 * num(view10_74729)))); }))); }); add(t170920, Value(((Jmin(off3_74727, 300.0) * 0.04) * num(n3_74726)))); });
}
// run9 97227
Value w12425(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at14_74894 = c.fn->held_()[0]; Box* leaf4_74905 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue2_74904 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_74903 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_74895 = c.fn->held_()[4]; Box* notes_74902 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_74932 = c[0]; Value W9_74933 = c[1]; Value H7_74934 = c[2]; Value m4_74935 = c[3]; Value ox2_74936 = c[4]; Value oy2_74937 = c[5]; Value k2_74938 = c[6]; Value t171296 = c[7]; if (t171296.undef()) t171296 = k2_74938; Value k22_74939 = t171296; Value see3_74940 = c[8]; 
double f3_74941 = (num(m4_74935) * num(get(at14_74894, NM(88), SITE(111764)))); double low9_74942 = 0.5;
(void)({ const Value t171297 = c3_74932; ({ const Value t171298[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t171297, NM(1020), SITE(111765), t171298, uint32_t(6)); }); });
(void)({ const Value t171299 = c3_74932; ({ const Value t171300[] = {Value(0.0), Value(0.0), get(get(c3_74932, NM(1476), SITE(111766)), NM(51), SITE(111767)), get(get(c3_74932, NM(1476), SITE(111768)), NM(344), SITE(111769))}; invoke(t171299, NM(1723), SITE(111770), t171300, uint32_t(4)); }); });
(void)({ const Value t171301 = c3_74932; ({ const Value t171302[] = {k2_74938, Value(0.0), Value(0.0), k22_74939, Value(0.0), Value(0.0)}; invoke(t171301, NM(1020), SITE(111771), t171302, uint32_t(6)); }); });
(void)({ const Value t171303 = self; ({ const Value t171304[] = {c3_74932, Value(4000.0), Value(3000.0), made(SHAPE(1837), {get(at14_74894, NM(64), SITE(111772)), Value((f3_74941 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w12426, "", 1, {at14_74894, c3_74932, k2_74938, k22_74939, ox2_74936, oy2_74937, see3_74940, Value(reinterpret_cast<uint64_t>(leaf4_74905), 0), Value(reinterpret_cast<uint64_t>(hue2_74904), 0), Value(reinterpret_cast<uint64_t>(tone3_74903), 0), draw4_74895, m4_74935, Value(reinterpret_cast<uint64_t>(notes_74902), 0), self}, 2))}; invoke(t171303, NM(2571), SITE(111773), t171304, uint32_t(5)); }); });
return undefined;
}
// again 97337
Value w12438(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_74922 = c.fn->held_()[0]; const Value t_74927 = c.fn->held_()[1]; const Value out8_74918 = c.fn->held_()[2];  Value time_74984 = c[0]; 
(void)({ const Value t171387[] = {time_74984}; call(go4_74922, undefined, t171387, uint32_t(1)); });
(void)({ const Value t171388 = get(self, NM(286), SITE(111843)); ({ const Value t171389[] = {t_74927, get(out8_74918, NM(1476), SITE(111844))}; invoke(t171388, NM(143), SITE(111845), t171389, uint32_t(2)); }); });
return undefined;
}
// function 97999
Value w12472(const Call& c) { (void)c;   const Value G15_75088 = c.fn->held_()[0]; const Value F6_75083 = c.fn->held_()[1];  Value q2_75112 = c[0]; Value i_75113 = c[1]; 
return ({ double t171628 = Jmax(num(q2_75112), num(element(G15_75088, i_75113))); add(Value(t171628), get(F6_75083, NM(616), SITE(112040))); });
}
// tent 98986
Value w12550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75586 = c[0]; Value d_75587 = c[1]; Value w_75588 = c[2]; Value c2_75589 = c[3]; Value t172219 = c[4]; if (t172219.undef()) t172219 = Value(3.0); Value deep4_75590 = t172219; 
(void)({ const Value t172220 = self; ({ const Value t172221[] = {X_75586, d_75587}; invoke(t172220, NM(6), SITE(112436), t172221, uint32_t(2)); }); });
for (Walk t172222(listed({add(X_75586, Value(0.05)), Value((num(add(X_75586, w_75588)) - 0.05))})); t172222.next();) { Value q2_75591 = t172222.now();
for (Walk t172223(listed({d_75587, add(d_75587, deep4_75590)})); t172223.next();) { Value e_75592 = t172223.now();
(void)({ const Value t172224 = self; ({ const Value t172225[] = {q2_75591, e_75592, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3128, NM(1667), SITE(112437))}; invoke(t172224, NM(440), SITE(112438), t172225, uint32_t(6)); }); });
}
}
(void)({ const Value t172226 = self; ({ const Value t172227[] = {Value((num(X_75586) - 0.1)), add(add(X_75586, w_75588), Value(0.1)), Value((num(d_75587) - 0.1)), add(d_75587, Value((num(deep4_75590) / 2.0))), Value(2.15), Value(2.95), c2_75589}; invoke(t172226, NM(397), SITE(112439), t172227, uint32_t(7)); }); });
(void)({ const Value t172228 = self; ({ const Value t172229[] = {Value((num(X_75586) - 0.1)), add(add(X_75586, w_75588), Value(0.1)), add(add(d_75587, deep4_75590), Value(0.1)), add(d_75587, Value((num(deep4_75590) / 2.0))), Value(2.15), Value(2.95), ({ const Value t172230[] = {c2_75589, Value(0.8)}; call(G.dim5_3127, undefined, t172230, uint32_t(2)); })}; invoke(t172228, NM(397), SITE(112440), t172229, uint32_t(7)); }); });
(void)({ const Value t172231 = self; ({ const Value t172232[] = {Value((num(X_75586) - 0.1)), add(add(X_75586, w_75588), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_75587) - 0.1)), ({ const Value t172233[] = {c2_75589, Value(0.88)}; call(G.dim5_3127, undefined, t172233, uint32_t(2)); })}; invoke(t172231, NM(317), SITE(112441), t172232, uint32_t(6)); }); });
for (Walk t172234(listed({Value((num(X_75586) - 0.1)), add(add(X_75586, w_75588), Value(0.1))})); t172234.next();) { Value q2_75593 = t172234.now();
(void)({ const Value t172235 = self; ({ const Value t172236[] = {listed({listed({q2_75593, Value(2.15), Value((num(d_75587) - 0.1))}), listed({q2_75593, Value(2.15), add(add(d_75587, deep4_75590), Value(0.1))}), listed({q2_75593, Value(2.95), add(d_75587, Value((num(deep4_75590) / 2.0)))}), listed({q2_75593, Value(2.95), add(d_75587, Value((num(deep4_75590) / 2.0)))})}), ({ const Value t172237[] = {c2_75589, Value(0.7)}; call(G.dim5_3127, undefined, t172237, uint32_t(2)); })}; invoke(t172235, NM(625), SITE(112442), t172236, uint32_t(2)); }); });
}
return undefined;
}
// glowed 100779
Value f12705(Value f3_76395, Value q2_76396, Value fine_76388) { Globals& G = *now_; 
return ({ const Value t174153[] = {q2_76396, Value(({ double t174154 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_76395, NM(64), SITE(113667))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t174154 + (truthy(fine_76388) ? 0.0 : 0.1)); }))}; call(G.dim6_3191, undefined, t174153, uint32_t(2)); });
}
// function 100782
Value w12708(const Call& c) { (void)c;   const Value P14_76394 = c.fn->held_()[0]; Box* j_76397 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_76401 = c[0]; 
return element(({ Value t174160 = ({ const Value t174159[] = {f3_76401}; call(P14_76394, undefined, t174159, uint32_t(1)); }); element(t174160, add(j_76397->v, Value(1.0))); }), 0.0);
}
// function 101061
Value w12791(const Call& c) { (void)c;     Value e_76815 = c[0]; 
return Value(({ Value t174736 = element(e_76815, 1.0); less(t174736, element(e_76815, 0.0), 1); }));
}
// tube 104916
Value w13178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_78401 = c[0]; Value a2_78402 = c[1]; Value b_78403 = c[2]; Value at14_78404 = c[3]; Value out8_78405 = c[4]; Value R02_78406 = c[5]; Value mid6_78407 = c[6]; Value step4_78408 = c[7]; 
Value W8_78409 = listed({Value(118.0), Value(116.0), Value(108.0)}); double hi_78410 = 5.3; Value A3_78411 = f3632(a2_78402); Value C4_78412 = f3632(b_78403); double n3_78413 = (num(lengthOf(A3_78411, SITE(116259))) - 1.0);
{ double j_78415 = 0.0;
for (; (j_78415 < n3_78413); (j_78415 = (j_78415 + 1.0))) {
{
Value k_78416 = ({ const Value t177492[] = {Value(0.4), Value(0.2), ({ const Value t177493[] = {Value((((num(({ Value t177494 = element(element(A3_78411, j_78415), 1.0); add(t177494, element(element(A3_78411, (j_78415 + 1.0)), 1.0)); })) / 2.0) - 1.3) / 3.6))}; call(G.clamp_25, undefined, t177493, uint32_t(1)); })}; call(G.mix_26, undefined, t177492, uint32_t(3)); }); Value c2_78417 = listed({Value((num(element(W8_78409, 0.0)) * num(k_78416))), Value((num(element(W8_78409, 1.0)) * num(k_78416))), Value((num(element(W8_78409, 2.0)) * num(k_78416)))});
(void)({ const Value t177495 = L2_78401; ({ const Value t177496[] = {({ Arr* t177497 = array(2); t177497->push(a2_78402); spread(t177497, element(A3_78411, j_78415)); const Value t177497r = call(R02_78406, undefined, t177497->a, uint32_t(t177497->n)); keep(t177497); t177497r; }), ({ Arr* t177498 = array(2); t177498->push(b_78403); spread(t177498, element(C4_78412, j_78415)); const Value t177498r = call(R02_78406, undefined, t177498->a, uint32_t(t177498->n)); keep(t177498); t177498r; }), ({ Arr* t177499 = array(2); t177499->push(b_78403); spread(t177499, element(C4_78412, (j_78415 + 1.0))); const Value t177499r = call(R02_78406, undefined, t177499->a, uint32_t(t177499->n)); keep(t177499); t177499r; }), ({ Arr* t177500 = array(2); t177500->push(a2_78402); spread(t177500, element(A3_78411, (j_78415 + 1.0))); const Value t177500r = call(R02_78406, undefined, t177500->a, uint32_t(t177500->n)); keep(t177500); t177500r; }), c2_78417, Value(2.0)}; invoke(t177495, NM(1605), SITE(116260), t177496, uint32_t(6)); }); });
}
} }
for (Walk t177501(listed({Value((-1.0)), Value(1.0)})); t177501.next();) { Value e_78418 = t177501.now();
{

(void)({ const Value t177502 = L2_78401; ({ const Value t177503[] = {({ const Value t177504[] = {a2_78402, f13179(a2_78402, e_78418), Value(0.0)}; call(R02_78406, undefined, t177504, uint32_t(3)); }), ({ const Value t177505[] = {b_78403, f13179(b_78403, e_78418), Value(0.0)}; call(R02_78406, undefined, t177505, uint32_t(3)); }), ({ const Value t177506[] = {b_78403, Value(({ Value t177507 = f13179(b_78403, e_78418); (num(t177507) - (num(e_78418) * 1.2)); })), Value(0.02)}; call(R02_78406, undefined, t177506, uint32_t(3)); }), ({ const Value t177508[] = {a2_78402, Value(({ Value t177509 = f13179(a2_78402, e_78418); (num(t177509) - (num(e_78418) * 1.2)); })), Value(0.02)}; call(R02_78406, undefined, t177508, uint32_t(3)); }), listed({Value(50.0), Value(50.0), Value(48.0)}), Value(2.0)}; invoke(t177502, NM(1605), SITE(116261), t177503, uint32_t(6)); }); });
(void)({ const Value t177510 = L2_78401; ({ const Value t177511[] = {({ const Value t177512[] = {a2_78402, Value(({ Value t177513 = f13179(a2_78402, e_78418); (num(t177513) - (num(e_78418) * 0.02)); })), Value(1.1)}; call(R02_78406, undefined, t177512, uint32_t(3)); }), ({ const Value t177514[] = {b_78403, Value(({ Value t177515 = f13179(b_78403, e_78418); (num(t177515) - (num(e_78418) * 0.02)); })), Value(1.1)}; call(R02_78406, undefined, t177514, uint32_t(3)); }), ({ const Value t177516[] = {b_78403, Value(({ Value t177517 = f13179(b_78403, e_78418); (num(t177517) - (num(e_78418) * 0.02)); })), Value(1.25)}; call(R02_78406, undefined, t177516, uint32_t(3)); }), ({ const Value t177518[] = {a2_78402, Value(({ Value t177519 = f13179(a2_78402, e_78418); (num(t177519) - (num(e_78418) * 0.02)); })), Value(1.25)}; call(R02_78406, undefined, t177518, uint32_t(3)); }), listed({Value(92.0), Value(88.0), Value(70.0)}), Value(2.0)}; invoke(t177510, NM(1605), SITE(116262), t177511, uint32_t(6)); }); });
}
}

if ((Jmod(Jround((num(get(a2_78402, NM(64), SITE(116263))) / num(step4_78408))), 2.0) == 0.0)) {
{
(void)({ const Value t177520 = L2_78401; ({ const Value t177521[] = {({ const Value t177522[] = {a2_78402, Value((f13180(a2_78402) - 0.35)), Value((hi_78410 + 0.2))}; call(R02_78406, undefined, t177522, uint32_t(3)); }), ({ const Value t177523[] = {a2_78402, Value((f13180(a2_78402) + 0.35)), Value((hi_78410 + 0.2))}; call(R02_78406, undefined, t177523, uint32_t(3)); }), (truthy(lengthOf(listed({b_78403, Value(0.0)}), SITE(116264))) ? ({ const Value t177524[] = {({ const Value t177525[] = {a2_78402, Value((f13180(a2_78402) + 0.35)), Value((hi_78410 + 0.2))}; call(R02_78406, undefined, t177525, uint32_t(3)); }), ({ const Value t177526[] = {b_78403, Value((f13180(b_78403) + 0.35)), Value((hi_78410 + 0.2))}; call(R02_78406, undefined, t177526, uint32_t(3)); }), Value(0.5)}; call(mid6_78407, undefined, t177524, uint32_t(3)); }) : Value(0.0)), ({ const Value t177527[] = {({ const Value t177528[] = {a2_78402, Value((f13180(a2_78402) - 0.35)), Value((hi_78410 + 0.2))}; call(R02_78406, undefined, t177528, uint32_t(3)); }), ({ const Value t177529[] = {b_78403, Value((f13180(b_78403) - 0.35)), Value((hi_78410 + 0.2))}; call(R02_78406, undefined, t177529, uint32_t(3)); }), Value(0.5)}; call(mid6_78407, undefined, t177527, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(2.0)}; invoke(t177520, NM(1605), SITE(116265), t177521, uint32_t(6)); }); });
(void)({ const Value t177530 = get(out8_78405, NM(226), SITE(116266)); ({ const Value t177531[] = {made(SHAPE(1863), {({ const Value t177532[] = {a2_78402, Value(f13180(a2_78402)), Value(hi_78410)}; call(R02_78406, undefined, t177532, uint32_t(3)); }), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5), Value(1.0)})}; invoke(t177530, NM(5), SITE(116267), t177531, uint32_t(1)); }); });
}
}
return undefined;
}
// u 105643
Value f13297(double m3_79232, Value c2_79220) { Globals& G = *now_; 
return ({ const Value t179077[] = {Value(({ double t179079 = (m3_79232 - num(get(c2_79220, NM(304), SITE(117846)))); (t179079 / ({ Value t179078 = get(c2_79220, NM(610), SITE(117847)); (num(t179078) - num(get(c2_79220, NM(304), SITE(117848)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t179077, uint32_t(3)); });
}
// g 106252
Value w13363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_79572 = c[0]; Value y02_79573 = c[1]; Value y12_79574 = c[2]; Value stops2_79575 = c[3]; 
if (truthy(({ const Value t179983 = get(self, NM(1147), SITE(118790)); !truthy(t179983) ? t179983 : ({ const Value t179981 = stops2_79575; ({ const Value t179982[] = {Value(function(w13364, "", 1, {}, 2))}; invoke(t179981, NM(8), SITE(118791), t179982, uint32_t(1)); }); }); }))) {
(void)({ const Value t179985 = element(({ const Value t179984[] = {d_79572}; call(G.path3_3392, undefined, t179984, uint32_t(1)); }), 0.0); set(self, NM(115), t179985, SITE(118792)); t179985; });
}
(void)({ const Value t179986 = self; ({ const Value t179987[] = {element(({ const Value t179988[] = {d_79572}; call(G.path3_3392, undefined, t179988, uint32_t(1)); }), 0.0), ({ const Value t179989 = get(self, NM(110), SITE(118793)); ({ const Value t179990[] = {Value(0.0), y02_79573, Value(0.0), y12_79574}; invoke(t179989, NM(233), SITE(118794), t179990, uint32_t(4)); }); }), stops2_79575}; invoke(t179986, NM(3046), SITE(118795), t179987, uint32_t(3)); }); });
return undefined;
}
// back 107736
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79819 = c[0]; 
(void)({ const Value t180455[] = {P14_79819, TX(8329)}; call(G.line5_3436, undefined, t180455, uint32_t(2)); });
(void)({ const Value t180456 = P14_79819; ({ const Value t180457[] = {({ const Value t180458[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan2_3415, undefined, t180458, uint32_t(5)); }), TX(1406), Value(0.8)}; invoke(t180456, NM(166), SITE(118968), t180457, uint32_t(3)); }); });
(void)({ const Value t180459 = P14_79819; ({ const Value t180460[] = {({ const Value t180461[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3413, undefined, t180461, uint32_t(5)); }), TX(2434)}; invoke(t180459, NM(166), SITE(118969), t180460, uint32_t(2)); }); });
(void)({ const Value t180462[] = {P14_79819, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8330), Value(true), Value(2.4)}; call(G.lam_6156, undefined, t180462, uint32_t(5)); });
(void)({ const Value t180463 = P14_79819; ({ const Value t180464[] = {({ const Value t180465[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan2_3415, undefined, t180465, uint32_t(5)); }), TX(2447), Value(0.75)}; invoke(t180463, NM(166), SITE(118970), t180464, uint32_t(3)); }); });
(void)({ const Value t180466 = P14_79819; ({ const Value t180467[] = {({ const Value t180468[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3413, undefined, t180468, uint32_t(5)); }), TX(8325)}; invoke(t180466, NM(76), SITE(118971), t180467, uint32_t(2)); }); });
(void)({ const Value t180469 = P14_79819; ({ const Value t180470[] = {TX(1411), ({ const Value t180471[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3413, undefined, t180471, uint32_t(5)); })}; invoke(t180469, NM(225), SITE(118972), t180470, uint32_t(2)); }); });
return undefined;
}
// function 108964
Value w13520(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80031 = c.fn->held_()[0]; const Value back4_80032 = c.fn->held_()[1]; const Value hats_80035 = c.fn->held_()[2];  const Value t181796 = listOf(c[0]); Value x_80036 = element(t181796, 0.0); Value y_80037 = element(t181796, 1.0); Value col_80038 = element(t181796, 2.0); Value i_80039 = c[1]; 
if (truthy(get(get(P14_80031, NM(94), SITE(119342)), NM(519), SITE(119343)))) {
return undefined;
}
(void)({ Value t181797 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_80039); Value t181798 = ({ 0.0; undefined; }); f4323(P14_80031, x_80036, y_80037, 1.0, col_80038, t181797, t181798, Value(!truthy(back4_80032))); });
Value h4_80040 = element(hats_80035, i_80039);
(void)({ const Value t181799 = P14_80031; ({ const Value t181800[] = {({ const Value t181801[] = {x_80036, add(y_80037, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3414, undefined, t181801, uint32_t(4)); }), h4_80040}; invoke(t181799, NM(166), SITE(119344), t181800, uint32_t(2)); }); });
(void)({ const Value t181802 = P14_80031; ({ const Value t181803[] = {glue({TX(1625), Value((num(x_80036) - 8.6)), TX(25), add(y_80037, Value(5.0)), TX(2442), Value((num(x_80036) - 8.0)), TX(25), add(y_80037, Value(15.0)), TX(190), add(x_80036, Value(8.0)), TX(25), add(y_80037, Value(15.0)), TX(190), add(x_80036, Value(8.6)), TX(25), add(y_80037, Value(5.0)), TX(2427)}), h4_80040}; invoke(t181802, NM(166), SITE(119345), t181803, uint32_t(2)); }); });
(void)({ const Value t181804 = P14_80031; ({ const Value t181805[] = {glue({TX(1625), Value((num(x_80036) - 8.6)), TX(25), add(y_80037, Value(5.0)), TX(2442), Value((num(x_80036) - 8.0)), TX(25), add(y_80037, Value(15.0)), TX(190), add(x_80036, Value(8.0)), TX(25), add(y_80037, Value(15.0)), TX(190), add(x_80036, Value(8.6)), TX(25), add(y_80037, Value(5.0)), TX(2427)}), add(y_80037, Value(5.0)), add(y_80037, Value(13.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t181804, NM(201), SITE(119346), t181805, uint32_t(4)); }); });
return undefined;
}
// back 109492
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80113 = c[0]; 
(void)({ const Value t182416[] = {P14_80113, TX(8450)}; call(G.line5_3436, undefined, t182416, uint32_t(2)); });
(void)({ const Value t182417 = P14_80113; ({ const Value t182418[] = {({ const Value t182419[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_3415, undefined, t182419, uint32_t(5)); }), TX(1406), Value(0.7)}; invoke(t182417, NM(166), SITE(119511), t182418, uint32_t(3)); }); });
(void)({ const Value t182420[] = {P14_80113, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(8451), Value(true), Value(2.6), TX(8325)}; call(G.lam_6156, undefined, t182420, uint32_t(6)); });
(void)({ const Value t182421 = P14_80113; ({ const Value t182422[] = {TX(1411), ({ const Value t182423[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3413, undefined, t182423, uint32_t(5)); })}; invoke(t182421, NM(225), SITE(119512), t182422, uint32_t(2)); }); });
(void)({ const Value t182424 = P14_80113; ({ const Value t182425[] = {({ const Value t182426[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3413, undefined, t182426, uint32_t(5)); }), TX(1413), Value(0.8)}; invoke(t182424, NM(166), SITE(119513), t182425, uint32_t(3)); }); });
(void)f4332(P14_80113);
(void)({ const Value t182427[] = {P14_80113, Value(76.0), TX(2445), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6160, undefined, t182427, uint32_t(5)); });
return undefined;
}
// nose 109732
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80167 = c[0]; 
(void)f4341(P14_80167, 5.0);
(void)({ const Value t182642 = P14_80167; ({ const Value t182643[] = {({ const Value t182644[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3413, undefined, t182644, uint32_t(5)); }), TX(2448)}; invoke(t182642, NM(166), SITE(119574), t182643, uint32_t(2)); }); });
{ double y_80168 = 146.0;
for (; (y_80168 < 246.0); (void)(y_80168 = (y_80168 + 12.0))) {
(void)({ const Value t182646 = P14_80167; ({ const Value t182647[] = {glue({TX(8459), Value(y_80168), TX(8460), Value(y_80168)}), Value(1.0), TX(1414), Value(0.4)}; invoke(t182646, NM(168), SITE(119575), t182647, uint32_t(4)); }); });
} }
(void)({ const Value t182648 = P14_80167; ({ const Value t182649[] = {({ const Value t182650[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3413, undefined, t182650, uint32_t(5)); }), TX(2448)}; invoke(t182648, NM(76), SITE(119576), t182649, uint32_t(2)); }); });
(void)({ const Value t182651 = P14_80167; ({ const Value t182652[] = {({ const Value t182653[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3413, undefined, t182653, uint32_t(4)); }), TX(2434)}; invoke(t182651, NM(76), SITE(119577), t182652, uint32_t(2)); }); });
return undefined;
}
// lid 110165
Value w13611(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80237 = c[0]; 
(void)({ const Value t182989 = P14_80237; ({ const Value t182990[] = {({ const Value t182991[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3413, undefined, t182991, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t182989, NM(166), SITE(119684), t182990, uint32_t(3)); }); });
return undefined;
}
// first 110693
Value w13658(const Call& c) { (void)c;     Value P14_80353 = c[0]; 
(void)f4356(P14_80353);
return undefined;
}
// rear 111247
Value w13692(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80465 = c[0]; 
(void)({ const Value t184315[] = {P14_80465, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3523, undefined, t184315, uint32_t(4)); });
(void)({ const Value t184316[] = {P14_80465, Value(31.4), Value(113.0)}; call(G.mirrorglass_3524, undefined, t184316, uint32_t(3)); });
(void)({ const Value t184317[] = {P14_80465, Value(22.0), Value(12.0)}; call(G.tyre_3514, undefined, t184317, uint32_t(3)); });
Value sk_80466 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t184318[] = {P14_80465, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_80466, Value(7.4), sk_80466}; call(G.arm_3518, undefined, t184318, uint32_t(7)); });
(void)({ const Value t184319[] = {P14_80465, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3516, Value(13.0)}; call(G.leg_3517, undefined, t184319, uint32_t(6)); });
(void)({ const Value t184320[] = {P14_80465, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2479)}; call(G.trunk2_3519, undefined, t184320, uint32_t(6)); });
(void)({ const Value t184321 = P14_80465; ({ const Value t184322[] = {TX(8574), Value(10.4), TX(2479), Value(1.0)}; invoke(t184321, NM(1753), SITE(120125), t184322, uint32_t(4)); }); });
(void)({ const Value t184323 = P14_80465; ({ const Value t184324[] = {({ const Value t184325[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3414, undefined, t184325, uint32_t(3)); }), TX(2447)}; invoke(t184323, NM(166), SITE(120126), t184324, uint32_t(2)); }); });
(void)({ const Value t184326 = P14_80465; ({ const Value t184327[] = {({ const Value t184328[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3414, undefined, t184328, uint32_t(3)); }), TX(1414)}; invoke(t184326, NM(166), SITE(120127), t184327, uint32_t(2)); }); });
Value b_80467 = ({ const Value t184329[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3412, undefined, t184329, uint32_t(6)); });
(void)({ const Value t184330 = P14_80465; ({ const Value t184331[] = {b_80467, TX(1436)}; invoke(t184330, NM(166), SITE(120128), t184331, uint32_t(2)); }); });
(void)({ const Value t184332 = P14_80465; ({ const Value t184333[] = {b_80467, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3421, Value(0.45)}), listed({Value(0.5), G.SH_3421, Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t184332, NM(201), SITE(120129), t184333, uint32_t(4)); }); });
(void)({ const Value t184334 = P14_80465; ({ const Value t184335[] = {b_80467, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3421, Value(0.3)}), listed({Value(0.25), G.SH_3421, Value(0.0)}), listed({Value(0.75), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.3)})})}; invoke(t184334, NM(1752), SITE(120130), t184335, uint32_t(4)); }); });
(void)({ const Value t184336 = P14_80465; ({ const Value t184337[] = {b_80467, Value(0.6), TX(2429), Value(0.7)}; invoke(t184336, NM(168), SITE(120131), t184337, uint32_t(4)); }); });
(void)({ const Value t184338 = P14_80465; ({ const Value t184339[] = {({ const Value t184340[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3412, undefined, t184340, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t184338, NM(166), SITE(120132), t184339, uint32_t(2)); }); });
(void)({ const Value t184341 = P14_80465; ({ const Value t184342[] = {TX(8575), Value(1.8), TX(1413), Value(1.0)}; invoke(t184341, NM(1753), SITE(120133), t184342, uint32_t(4)); }); });
(void)({ const Value t184343 = P14_80465; ({ const Value t184344[] = {TX(1411), ({ const Value t184345[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3412, undefined, t184345, uint32_t(4)); })}; invoke(t184343, NM(225), SITE(120134), t184344, uint32_t(2)); }); });
(void)({ const Value t184346 = P14_80465; ({ const Value t184347[] = {TX(1838), ({ const Value t184348[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3414, undefined, t184348, uint32_t(4)); })}; invoke(t184346, NM(225), SITE(120135), t184347, uint32_t(2)); }); });
(void)({ const Value t184349 = P14_80465; ({ const Value t184350[] = {({ const Value t184351[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3412, undefined, t184351, uint32_t(4)); }), TX(2434)}; invoke(t184349, NM(166), SITE(120136), t184350, uint32_t(2)); }); });
(void)({ const Value t184352 = P14_80465; ({ const Value t184353[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t184352, NM(547), SITE(120137), t184353, uint32_t(4)); }); });
(void)({ const Value t184354[] = {P14_80465, Value(145.0), Value(0.0), sk_80466, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3521, undefined, t184354, uint32_t(5)); });
return undefined;
}
// first 111855
Value w13735(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80581 = c[0]; 
(void)({ const Value t184997[] = {P14_80581, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire2_3528, undefined, t184997, uint32_t(4)); });
Value d_80582 = ({ const Value t184998[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3413, undefined, t184998, uint32_t(5)); });
(void)({ const Value t184999 = P14_80581; ({ const Value t185000[] = {d_80582, TX(2448)}; invoke(t184999, NM(166), SITE(120346), t185000, uint32_t(2)); }); });
(void)({ const Value t185001 = P14_80581; ({ const Value t185002[] = {d_80582, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t185001, NM(201), SITE(120347), t185002, uint32_t(4)); }); });
(void)({ const Value t185003 = P14_80581; ({ const Value t185004[] = {d_80582, Value(0.6), TX(1414), Value(0.7)}; invoke(t185003, NM(168), SITE(120348), t185004, uint32_t(4)); }); });
(void)({ const Value t185005 = P14_80581; ({ const Value t185006[] = {({ const Value t185007[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3413, undefined, t185007, uint32_t(4)); }), TX(2466)}; invoke(t185005, NM(76), SITE(120349), t185006, uint32_t(2)); }); });
(void)({ const Value t185008 = P14_80581; ({ const Value t185009[] = {({ const Value t185010[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3414, undefined, t185010, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t185008, NM(76), SITE(120350), t185009, uint32_t(3)); }); });
return undefined;
}
// first 112104
Value w13759(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80622 = c[0]; Value back4_80623 = c[1]; 
for (Walk t185281(listed({Value(118.0)})); t185281.next();) { Value x_80625 = t185281.now();
{
Value d_80626 = ({ const Value t185282[] = {Value((num(x_80625) - 33.0)), Value(0.0), add(x_80625, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3413, undefined, t185282, uint32_t(5)); });
(void)({ const Value t185283 = P14_80622; ({ const Value t185284[] = {d_80626, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t185283, NM(76), SITE(120427), t185284, uint32_t(2)); }); });
{ double y_80627 = 5.0;
for (; (y_80627 < 118.0); (void)(y_80627 = (y_80627 + 12.0))) {
{
(void)({ const Value t185286 = P14_80622; ({ const Value t185287[] = {({ const Value t185288[] = {Value((num(x_80625) - 31.0)), Value(y_80627), add(x_80625, Value(31.0)), Value((y_80627 + 7.0)), Value(1.6)}; call(G.bx_3413, undefined, t185288, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t185286, NM(76), SITE(120428), t185287, uint32_t(2)); }); });
(void)({ const Value t185289 = P14_80622; ({ const Value t185290[] = {glue({TX(1625), Value((num(x_80625) - 31.0)), TX(25), Value((y_80627 + 7.0)), TX(2426), add(x_80625, Value(31.0)), TX(25), Value((y_80627 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t185289, NM(1753), SITE(120429), t185290, uint32_t(4)); }); });
(void)({ const Value t185291 = P14_80622; ({ const Value t185292[] = {({ const Value t185293[] = {Value((num(x_80625) - 5.0)), Value((y_80627 + 1.0)), add(x_80625, Value(5.0)), Value((y_80627 + 6.0)), Value(1.0)}; call(G.bx_3413, undefined, t185293, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t185291, NM(76), SITE(120430), t185292, uint32_t(2)); }); });
}
} }
(void)({ const Value t185294 = P14_80622; ({ const Value t185295[] = {d_80626, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t185294, NM(1754), SITE(120431), t185295, uint32_t(4)); }); });
(void)({ const Value t185296 = P14_80622; ({ const Value t185297[] = {({ const Value t185298[] = {Value((num(x_80625) - 34.0)), Value(116.0), add(x_80625, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3413, undefined, t185298, uint32_t(5)); }), TX(1436)}; invoke(t185296, NM(76), SITE(120432), t185297, uint32_t(2)); }); });
(void)({ const Value t185299 = P14_80622; ({ const Value t185300[] = {({ const Value t185301[] = {Value((num(x_80625) - 34.0)), Value(116.0), add(x_80625, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3413, undefined, t185301, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3421, Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t185299, NM(1754), SITE(120433), t185300, uint32_t(4)); }); });
}
}
Value c2_80624 = ({ const Value t185302[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3412, undefined, t185302, uint32_t(6)); });
if (truthy(back4_80623)) {
{
(void)({ const Value t185303 = P14_80622; ({ const Value t185304[] = {c2_80624, TX(1406)}; invoke(t185303, NM(166), SITE(120434), t185304, uint32_t(2)); }); });
(void)({ const Value t185305 = P14_80622; ({ const Value t185306[] = {c2_80624, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t185305, NM(201), SITE(120435), t185306, uint32_t(4)); }); });
(void)({ const Value t185307[] = {P14_80622, ({ const Value t185308[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3413, undefined, t185308, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one5_3456, undefined, t185307, uint32_t(5)); });
(void)({ const Value t185309 = P14_80622; ({ const Value t185310[] = {({ const Value t185311[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3413, undefined, t185311, uint32_t(5)); }), TX(2448)}; invoke(t185309, NM(76), SITE(120436), t185310, uint32_t(2)); }); });
Value k_80628 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t185312(k_80628); t185312.next();) { const Value t185313 = listOf(t185312.now()); Value x_80629 = element(t185313, 0.0); Value y_80630 = element(t185313, 1.0); Value w_80631 = element(t185313, 2.0); Value h4_80632 = element(t185313, 3.0); Value col_80633 = element(t185313, 4.0);
{
Value d_80634 = ({ const Value t185314[] = {x_80629, y_80630, add(x_80629, w_80631), add(y_80630, h4_80632), Value(3.0)}; call(G.bx_3413, undefined, t185314, uint32_t(5)); });
(void)({ const Value t185315 = P14_80622; ({ const Value t185316[] = {d_80634, col_80633}; invoke(t185315, NM(166), SITE(120437), t185316, uint32_t(2)); }); });
(void)({ const Value t185317 = P14_80622; ({ const Value t185318[] = {d_80634, y_80630, add(y_80630, h4_80632), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.6), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t185317, NM(201), SITE(120438), t185318, uint32_t(4)); }); });
(void)({ const Value t185319 = P14_80622; ({ const Value t185320[] = {d_80634, Value(0.9), TX(1414), Value(0.7)}; invoke(t185319, NM(168), SITE(120439), t185320, uint32_t(4)); }); });
(void)({ const Value t185321 = P14_80622; ({ const Value t185322[] = {({ const Value t185323[] = {add(x_80629, Value(6.0)), add(y_80630, Value(6.0)), Value((num(add(x_80629, w_80631)) - 6.0)), Value((num(add(y_80630, h4_80632)) - 6.0)), Value(2.0)}; call(G.bx_3413, undefined, t185323, uint32_t(5)); }), Value(0.8), TX(1414), Value(0.35)}; invoke(t185321, NM(168), SITE(120440), t185322, uint32_t(4)); }); });
(void)({ const Value t185324 = P14_80622; ({ const Value t185325[] = {({ const Value t185326[] = {Value((num(add(x_80629, Value((num(w_80631) / 2.0)))) - 8.0)), Value((num(add(y_80630, h4_80632)) - 16.0)), add(add(x_80629, Value((num(w_80631) / 2.0))), Value(8.0)), Value((num(add(y_80630, h4_80632)) - 11.0)), Value(1.0)}; call(G.bx_3413, undefined, t185326, uint32_t(5)); }), TX(1414), Value(0.6)}; invoke(t185324, NM(166), SITE(120441), t185325, uint32_t(3)); }); });
}
}
(void)({ const Value t185327 = P14_80622; ({ const Value t185328[] = {TX(8630), Value(3.4), TX(2466), Value(1.0)}; invoke(t185327, NM(1753), SITE(120442), t185328, uint32_t(4)); }); });
(void)({ const Value t185329 = P14_80622; ({ const Value t185330[] = {TX(8631), Value(3.0), TX(2466), Value(1.0)}; invoke(t185329, NM(168), SITE(120443), t185330, uint32_t(4)); }); });
(void)({ const Value t185331 = P14_80622; ({ const Value t185332[] = {TX(8632), Value(2.0), TX(2466), Value(1.0)}; invoke(t185331, NM(168), SITE(120444), t185332, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t185333 = P14_80622; ({ const Value t185334[] = {c2_80624, TX(1436)}; invoke(t185333, NM(166), SITE(120445), t185334, uint32_t(2)); }); });
(void)({ const Value t185335 = P14_80622; ({ const Value t185336[] = {c2_80624, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3421, Value(0.35)}), listed({Value(0.4), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t185335, NM(201), SITE(120446), t185336, uint32_t(4)); }); });
(void)({ const Value t185337 = P14_80622; ({ const Value t185338[] = {c2_80624, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3421, Value(0.34)}), listed({Value(0.1), G.SH_3421, Value(0.0)}), listed({Value(0.9), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.34)})})}; invoke(t185337, NM(1752), SITE(120447), t185338, uint32_t(4)); }); });
(void)({ const Value t185339 = P14_80622; ({ const Value t185340[] = {c2_80624, Value(0.7), TX(2429), Value(0.7)}; invoke(t185339, NM(168), SITE(120448), t185340, uint32_t(4)); }); });
(void)({ Value t185341 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4330(P14_80622, t185341, TX(35), made(SHAPE(639), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t185342 = P14_80622; ({ const Value t185343[] = {TX(8633), Value(2.6), TX(1436), Value(1.0)}; invoke(t185342, NM(168), SITE(120449), t185343, uint32_t(4)); }); });
for (Walk t185344(listed({Value(34.0), Value(70.0)})); t185344.next();) { Value x_80635 = t185344.now();
{
(void)({ const Value t185345 = P14_80622; ({ const Value t185346[] = {({ const Value t185347[] = {Value((num(x_80635) - 9.0)), Value(322.0), add(x_80635, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3413, undefined, t185347, uint32_t(5)); }), TX(1414)}; invoke(t185345, NM(76), SITE(120450), t185346, uint32_t(2)); }); });
(void)({ const Value t185348 = P14_80622; ({ const Value t185349[] = {({ const Value t185350[] = {Value((num(x_80635) - 7.0)), Value(323.6), add(x_80635, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3413, undefined, t185350, uint32_t(5)); }), TX(1578)}; invoke(t185348, NM(76), SITE(120451), t185349, uint32_t(2)); }); });
}
}
(void)({ const Value t185351 = P14_80622; ({ const Value t185352[] = {({ const Value t185353[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3413, undefined, t185353, uint32_t(5)); }), TX(2479)}; invoke(t185351, NM(166), SITE(120452), t185352, uint32_t(2)); }); });
}
}
(void)({ const Value t185354[] = {P14_80622, Value(40.0), Value(341.0)}; call(G.beacon2_3534, undefined, t185354, uint32_t(3)); });
return undefined;
}
// n2 112347
Value w13782(const Call& c) { (void)c;     Value v_80667 = c[0]; 
return Value((Jround((num(v_80667) * 100.0)) / 100.0));
}
// box6 114571
Value w13874(const Call& c) { (void)c;     Value x_81271 = c[0]; Value y_81272 = c[1]; Value w_81273 = c[2]; Value h4_81274 = c[3]; Value t190067 = c[4]; if (t190067.undef()) t190067 = Value(0.0); Value q2_81275 = t190067; 
return (truthy(q2_81275) ? glue({TX(1625), add(x_81271, q2_81275), TX(25), y_81272, TX(2430), Value((num(w_81273) - (2.0 * num(q2_81275)))), TX(8308), q2_81275, TX(25), q2_81275, TX(9542), q2_81275, TX(25), q2_81275, TX(2431), Value((num(h4_81274) - (2.0 * num(q2_81275)))), TX(8308), q2_81275, TX(25), q2_81275, TX(9542), Value((-num(q2_81275))), TX(25), q2_81275, TX(2430), Value(((2.0 * num(q2_81275)) - num(w_81273))), TX(8308), q2_81275, TX(25), q2_81275, TX(9542), Value((-num(q2_81275))), TX(25), Value((-num(q2_81275))), TX(2431), Value(((2.0 * num(q2_81275)) - num(h4_81274))), TX(8308), q2_81275, TX(25), q2_81275, TX(9542), q2_81275, TX(25), Value((-num(q2_81275))), TX(2427)}) : glue({TX(1625), x_81271, TX(25), y_81272, TX(2430), w_81273, TX(2431), h4_81274, TX(2430), Value((-num(w_81273))), TX(2427)}));
}
// front 115544
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81552 = c[0]; 
(void)({ const Value t192104 = P14_81552; ({ const Value t192105[] = {({ const Value t192106[] = {TX(9925)}; call(G.half2_3567, undefined, t192106, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), TX(2434)})})}; invoke(t192104, NM(201), SITE(122751), t192105, uint32_t(4)); }); });
(void)({ const Value t192107 = P14_81552; ({ const Value t192108[] = {({ const Value t192109[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_3572, undefined, t192109, uint32_t(4)); }), TX(1414)}; invoke(t192107, NM(166), SITE(122752), t192108, uint32_t(2)); }); });
(void)({ const Value t192110 = P14_81552; ({ const Value t192111[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t192110, NM(518), SITE(122753), t192111, uint32_t(3)); }); });
(void)({ const Value t192112[] = {P14_81552, ({ const Value t192113[] = {G.E58f_3605}; call(G.half2_3567, undefined, t192113, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3574, undefined, t192112, uint32_t(6)); });
(void)({ const Value t192114[] = {P14_81552, ({ const Value t192115[] = {TX(9926)}; call(G.half2_3567, undefined, t192115, uint32_t(1)); }), ({ const Value t192116[] = {TX(9927)}; call(G.half2_3567, undefined, t192116, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3576, undefined, t192114, uint32_t(5)); });
(void)({ const Value t192117 = P14_81552; ({ const Value t192118[] = {({ const Value t192119[] = {TX(9928)}; call(G.shut_3569, undefined, t192119, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t192117, NM(76), SITE(122754), t192118, uint32_t(3)); }); });
(void)({ const Value t192120 = P14_81552; ({ const Value t192121[] = {({ const Value t192122[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_3572, undefined, t192122, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t192120, NM(166), SITE(122755), t192121, uint32_t(3)); }); });
(void)({ const Value t192123 = P14_81552; ({ const Value t192124[] = {({ const Value t192125[] = {TX(9929)}; call(G.run4_3570, undefined, t192125, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192123, NM(168), SITE(122756), t192124, uint32_t(4)); }); });
(void)({ const Value t192126 = P14_81552; ({ const Value t192127[] = {({ const Value t192128[] = {TX(9930)}; call(G.run4_3570, undefined, t192128, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192126, NM(168), SITE(122757), t192127, uint32_t(4)); }); });
(void)({ const Value t192129 = P14_81552; ({ const Value t192130[] = {({ const Value t192131[] = {TX(9931)}; call(G.half2_3567, undefined, t192131, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.6), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t192129, NM(201), SITE(122758), t192130, uint32_t(4)); }); });
(void)({ const Value t192132 = P14_81552; ({ const Value t192133[] = {({ const Value t192134[] = {TX(9932)}; call(G.run4_3570, undefined, t192134, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t192132, NM(1753), SITE(122759), t192133, uint32_t(4)); }); });
(void)({ const Value t192135 = P14_81552; ({ const Value t192136[] = {({ const Value t192137[] = {TX(9933)}; call(G.shut_3569, undefined, t192137, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t192135, NM(1754), SITE(122760), t192136, uint32_t(4)); }); });
(void)({ const Value t192138 = P14_81552; ({ const Value t192139[] = {({ const Value t192140[] = {TX(9934)}; call(G.arch2_3568, undefined, t192140, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t192138, NM(168), SITE(122761), t192139, uint32_t(4)); }); });
(void)({ const Value t192141 = P14_81552; ({ const Value t192142[] = {({ const Value t192143[] = {TX(9935)}; call(G.half2_3567, undefined, t192143, uint32_t(1)); }), TX(1414)}; invoke(t192141, NM(166), SITE(122762), t192142, uint32_t(2)); }); });
for (Walk t192144(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t192144.next();) { Value y_81553 = t192144.now();
(void)({ const Value t192145 = P14_81552; ({ const Value t192146[] = {({ const Value t192147[] = {glue({TX(8913), y_81553, TX(8692), Value((36.0 + ((num(y_81553) - 56.0) * 0.2))), TX(25), y_81553, TX(8692), Value((36.2 + ((num(y_81553) - 56.0) * 0.2))), TX(25), add(y_81553, Value(1.7)), TX(8914), add(y_81553, Value(1.7)), TX(1386)})}; call(G.half2_3567, undefined, t192147, uint32_t(1)); }), y_81553, add(y_81553, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t192145, NM(201), SITE(122763), t192146, uint32_t(4)); }); });
}
(void)({ const Value t192148 = P14_81552; ({ const Value t192149[] = {({ const Value t192150[] = {TX(9936)}; call(G.shut_3569, undefined, t192150, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t192148, NM(76), SITE(122764), t192149, uint32_t(3)); }); });
(void)({ const Value t192151 = P14_81552; ({ const Value t192152[] = {TX(173), ({ const Value t192153[] = {TX(9937)}; call(G.shut_3569, undefined, t192153, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t192151, NM(225), SITE(122765), t192152, uint32_t(3)); }); });
(void)({ const Value t192154 = P14_81552; ({ const Value t192155[] = {({ const Value t192156[] = {TX(9937)}; call(G.shut_3569, undefined, t192156, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t192154, NM(1754), SITE(122766), t192155, uint32_t(4)); }); });
for (Walk t192157(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t192157.next();) { Value x_81554 = t192157.now();
(void)({ const Value t192158 = P14_81552; ({ const Value t192159[] = {glue({TX(1625), x_81554, TX(9938)}), Value(0.25), TX(2434), Value(0.45)}; invoke(t192158, NM(1753), SITE(122767), t192159, uint32_t(4)); }); });
}
(void)({ const Value t192160 = P14_81552; ({ const Value t192161[] = {({ const Value t192162[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3571, undefined, t192162, uint32_t(3)); }), Value(0.35), TX(2434), Value(0.4)}; invoke(t192160, NM(1753), SITE(122768), t192161, uint32_t(4)); }); });
(void)({ const Value t192163 = P14_81552; ({ const Value t192164[] = {TX(1838), ({ const Value t192165[] = {TX(9939)}; call(G.shut_3569, undefined, t192165, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t192163, NM(225), SITE(122769), t192164, uint32_t(3)); }); });
(void)({ const Value t192166 = P14_81552; ({ const Value t192167[] = {({ const Value t192168[] = {TX(9940)}; call(G.shut_3569, undefined, t192168, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t192166, NM(76), SITE(122770), t192167, uint32_t(2)); }); });
(void)({ const Value t192169 = P14_81552; ({ const Value t192170[] = {({ const Value t192171[] = {TX(9941)}; call(G.half2_3567, undefined, t192171, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t192169, NM(201), SITE(122771), t192170, uint32_t(4)); }); });
(void)({ const Value t192172 = P14_81552; ({ const Value t192173[] = {({ const Value t192174[] = {TX(9942)}; call(G.arch2_3568, undefined, t192174, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t192172, NM(168), SITE(122772), t192173, uint32_t(4)); }); });
(void)({ const Value t192175 = P14_81552; ({ const Value t192176[] = {({ const Value t192177[] = {TX(9943)}; call(G.arch2_3568, undefined, t192177, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t192175, NM(168), SITE(122773), t192176, uint32_t(4)); }); });
(void)({ const Value t192178 = P14_81552; ({ const Value t192179[] = {({ const Value t192180[] = {TX(9944)}; call(G.half2_3567, undefined, t192180, uint32_t(1)); }), TX(1414)}; invoke(t192178, NM(166), SITE(122774), t192179, uint32_t(2)); }); });
for (Walk t192181(listed({Value(37.0), Value(39.6)})); t192181.next();) { Value y_81555 = t192181.now();
(void)({ const Value t192182 = P14_81552; ({ const Value t192183[] = {glue({TX(9945), y_81555, TX(9946)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t192182, NM(168), SITE(122775), t192183, uint32_t(4)); }); });
}
(void)({ const Value t192184 = P14_81552; ({ const Value t192185[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t192184, NM(547), SITE(122776), t192185, uint32_t(4)); }); });
(void)({ const Value t192186 = P14_81552; ({ const Value t192187[] = {({ const Value t192188[] = {TX(9947)}; call(G.half2_3567, undefined, t192188, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(0.5), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t192186, NM(201), SITE(122777), t192187, uint32_t(4)); }); });
(void)({ const Value t192189 = P14_81552; ({ const Value t192190[] = {({ const Value t192191[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_3572, undefined, t192191, uint32_t(5)); }), TX(1414)}; invoke(t192189, NM(76), SITE(122778), t192190, uint32_t(2)); }); });
(void)({ const Value t192192 = P14_81552; ({ const Value t192193[] = {({ const Value t192194[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3572, undefined, t192194, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t192192, NM(76), SITE(122779), t192193, uint32_t(2)); }); });
(void)({ const Value t192195 = P14_81552; ({ const Value t192196[] = {({ const Value t192197[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3572, undefined, t192197, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t192195, NM(1754), SITE(122780), t192196, uint32_t(4)); }); });
for (Walk t192198(listed({Value(52.0), Value(56.0), Value(60.0)})); t192198.next();) { Value x_81556 = t192198.now();
(void)({ const Value t192199 = P14_81552; ({ const Value t192200[] = {glue({TX(1625), x_81556, TX(9948)}), Value(0.25), TX(2434), Value(0.5)}; invoke(t192199, NM(1753), SITE(122781), t192200, uint32_t(4)); }); });
}
(void)({ const Value t192201 = P14_81552; ({ const Value t192202[] = {({ const Value t192203[] = {TX(9949)}; call(G.run4_3570, undefined, t192203, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192201, NM(1753), SITE(122782), t192202, uint32_t(4)); }); });
return undefined;
}
// bonnet 116425
Value w13954(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81693 = c[0]; 
(void)({ const Value t193938 = P14_81693; ({ const Value t193939[] = {({ const Value t193940[] = {TX(10267)}; call(G.run4_3570, undefined, t193940, uint32_t(1)); }), Value(1.6), TX(1413), Value(1.0)}; invoke(t193938, NM(1753), SITE(123351), t193939, uint32_t(4)); }); });
(void)({ const Value t193941 = P14_81693; ({ const Value t193942[] = {({ const Value t193943[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3571, undefined, t193943, uint32_t(3)); }), TX(2447)}; invoke(t193941, NM(76), SITE(123352), t193942, uint32_t(2)); }); });
(void)({ const Value t193944 = P14_81693; ({ const Value t193945[] = {({ const Value t193946[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3571, undefined, t193946, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2447)}), listed({Value(1.0), TX(1557), Value(0.7)})})}; invoke(t193944, NM(1754), SITE(123353), t193945, uint32_t(4)); }); });
(void)({ const Value t193947 = P14_81693; ({ const Value t193948[] = {({ const Value t193949[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3571, undefined, t193949, uint32_t(3)); }), TX(2447)}; invoke(t193947, NM(76), SITE(123354), t193948, uint32_t(2)); }); });
(void)({ const Value t193950 = P14_81693; ({ const Value t193951[] = {({ const Value t193952[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3571, undefined, t193952, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t193950, NM(1754), SITE(123355), t193951, uint32_t(4)); }); });
Value h4_81694 = ({ const Value t193953[] = {TX(10268)}; call(G.half2_3567, undefined, t193953, uint32_t(1)); });
(void)({ const Value t193954 = P14_81693; ({ const Value t193955[] = {h4_81694, TX(1413)}; invoke(t193954, NM(166), SITE(123356), t193955, uint32_t(2)); }); });
(void)({ const Value t193956 = P14_81693; ({ const Value t193957[] = {h4_81694, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1413)}), listed({Value(1.0), TX(1557)})})}; invoke(t193956, NM(201), SITE(123357), t193957, uint32_t(4)); }); });
(void)({ const Value t193958 = P14_81693; ({ const Value t193959[] = {h4_81694, Value(0.4), TX(1414), Value(0.5)}; invoke(t193958, NM(168), SITE(123358), t193959, uint32_t(4)); }); });
return undefined;
}
// sec2 116948
Value w13974(const Call& c) { Globals& G = *now_; (void)c;     Value d_81793 = c[0]; Value n3_81794 = c[1]; 
Value s2_81795 = ({ const Value t194876[] = {d_81793}; call(G.cut2_3617, undefined, t194876, uint32_t(1)); }); Value out8_81796 = Value(array());
{ Value i_81797 = n3_81794;
for (; ({ Value t194878 = i_81797; less(t194878, lengthOf(s2_81795, SITE(123668)), 0); }); (i_81797 = Value((num(i_81797) + 1.0)))) {
{
Value p_81798 = ({ Arr* t194879 = array(2); spread(t194879, ({ const Value t194880 = element(element(s2_81795, (num(i_81797) - 1.0)), 1.0); ({ const Value t194881[] = {Value((-2.0))}; invoke(t194880, NM(197), SITE(123669), t194881, uint32_t(1)); }); })); spread(t194879, element(element(s2_81795, i_81797), 1.0)); Value{t194879}; }); Value c2_81799 = element(element(s2_81795, i_81797), 0.0); double N8_81800 = (equal(c2_81799, TX(1878)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out8_81796, SITE(123670)))) {
(void)({ const Value t194882 = out8_81796; ({ const Value t194883[] = {listed({element(p_81798, 0.0), element(p_81798, 1.0)})}; invoke(t194882, NM(5), SITE(123671), t194883, uint32_t(1)); }); });
}
{ double k_81801 = 1.0;
for (; (k_81801 <= N8_81800); (k_81801 = (k_81801 + 1.0))) {
{
double t_81802 = (k_81801 / N8_81800); double u_81803 = (1.0 - t_81802); Value w_81804 = (equal(c2_81799, TX(1878)) ? listed({Value(u_81803), Value(t_81802)}) : (equal(c2_81799, TX(1507)) ? listed({Value((u_81803 * u_81803)), Value(((2.0 * u_81803) * t_81802)), Value((t_81802 * t_81802))}) : listed({Value(((u_81803 * u_81803) * u_81803)), Value((((3.0 * u_81803) * u_81803) * t_81802)), Value((((3.0 * u_81803) * t_81802) * t_81802)), Value(((t_81802 * t_81802) * t_81802))})));
(void)({ const Value t194885 = out8_81796; ({ const Value t194886[] = {({ const Value t194887 = listed({Value(0.0), Value(1.0)}); ({ const Value t194888[] = {Value(function(w13975, "", 1, {w_81804, p_81798}, 2))}; invoke(t194887, NM(41), SITE(123672), t194888, uint32_t(1)); }); })}; invoke(t194885, NM(5), SITE(123673), t194886, uint32_t(1)); }); });
}
} }
}
} }
return out8_81796;
}
// bonnet 117296
Value w13995(const Call& c) { (void)c;     Value P14_81920 = c[0]; 
(void)({ const Value t195411 = P14_81920; ({ const Value t195412[] = {TX(10547), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t195411, NM(201), SITE(123883), t195412, uint32_t(4)); }); });
(void)({ const Value t195413 = P14_81920; ({ const Value t195414[] = {TX(10548), Value(0.4), TX(2429), Value(0.6)}; invoke(t195413, NM(168), SITE(123884), t195414, uint32_t(4)); }); });
Value S37_81921 = TX(10549);
(void)({ const Value t195415 = P14_81920; ({ const Value t195416[] = {S37_81921}; invoke(t195415, NM(166), SITE(123885), t195416, uint32_t(1)); }); });
(void)({ const Value t195417 = P14_81920; ({ const Value t195418[] = {S37_81921, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t195417, NM(201), SITE(123886), t195418, uint32_t(4)); }); });
(void)({ const Value t195419 = P14_81920; ({ const Value t195420[] = {S37_81921, Value(0.4), TX(2429), Value(0.6)}; invoke(t195419, NM(168), SITE(123887), t195420, uint32_t(4)); }); });
(void)({ const Value t195421 = P14_81920; ({ const Value t195422[] = {TX(10550), Value(0.9), TX(1414), Value(1.0)}; invoke(t195421, NM(168), SITE(123888), t195422, uint32_t(4)); }); });
(void)({ const Value t195423 = P14_81920; ({ const Value t195424[] = {TX(10551), Value(0.9), TX(1414), Value(1.0)}; invoke(t195423, NM(168), SITE(123889), t195424, uint32_t(4)); }); });
return undefined;
}
// front 117733
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81994 = c[0]; 
Value D9_81995 = ({ const Value t196142[] = {G.F24_3637}; call(G.sym_3618, undefined, t196142, uint32_t(1)); });
(void)({ const Value t196143 = P14_81994; ({ const Value t196144[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t196143, NM(518), SITE(124176), t196144, uint32_t(3)); }); });
(void)({ const Value t196145[] = {P14_81994, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3624, undefined, t196145, uint32_t(4)); });
(void)({ const Value t196146 = P14_81994; ({ const Value t196147[] = {D9_81995}; invoke(t196146, NM(166), SITE(124177), t196147, uint32_t(1)); }); });
(void)({ const Value t196148[] = {P14_81994, D9_81995, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3622, undefined, t196148, uint32_t(5)); });
Value W8_81996 = TX(10720);
(void)({ const Value t196149[] = {P14_81994, W8_81996, TX(10721), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3625, undefined, t196149, uint32_t(6)); });
(void)({ const Value t196150 = P14_81994; ({ const Value t196151[] = {W8_81996, Value(1.0), TX(2466), Value(0.95)}; invoke(t196150, NM(168), SITE(124178), t196151, uint32_t(4)); }); });
(void)({ const Value t196152 = P14_81994; ({ const Value t196153[] = {W8_81996, Value(0.3), TX(2429), Value(0.4)}; invoke(t196152, NM(168), SITE(124179), t196153, uint32_t(4)); }); });
(void)({ const Value t196154 = P14_81994; ({ const Value t196155[] = {({ const Value t196156[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_3621, undefined, t196156, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t196154, NM(166), SITE(124180), t196155, uint32_t(3)); }); });
(void)({ const Value t196157 = P14_81994; ({ const Value t196158[] = {TX(10722), Value(0.8), TX(2466), Value(0.9)}; invoke(t196157, NM(168), SITE(124181), t196158, uint32_t(4)); }); });
(void)({ const Value t196159 = P14_81994; ({ const Value t196160[] = {TX(10723), Value(0.8), TX(2466), Value(0.9)}; invoke(t196159, NM(168), SITE(124182), t196160, uint32_t(4)); }); });
Value N8_81997 = TX(10724);
(void)({ const Value t196161 = P14_81994; ({ const Value t196162[] = {N8_81997, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1345), Value(0.75)}), listed({Value(0.4), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.25)})})}; invoke(t196161, NM(201), SITE(124183), t196162, uint32_t(4)); }); });
(void)({ const Value t196163 = P14_81994; ({ const Value t196164[] = {TX(10725), Value(0.5), TX(2429), Value(0.85)}; invoke(t196163, NM(1753), SITE(124184), t196164, uint32_t(4)); }); });
(void)({ const Value t196165 = P14_81994; ({ const Value t196166[] = {TX(10726), Value(0.6), TX(1406), Value(0.4)}; invoke(t196165, NM(168), SITE(124185), t196166, uint32_t(4)); }); });
(void)({ const Value t196167 = P14_81994; ({ const Value t196168[] = {TX(10727), Value(1.4), TX(1406), Value(0.22)}; invoke(t196167, NM(1753), SITE(124186), t196168, uint32_t(4)); }); });

(void)({ const Value t196169 = P14_81994; ({ const Value t196170[] = {f14011((-0.2)), TX(1413)}; invoke(t196169, NM(166), SITE(124187), t196170, uint32_t(2)); }); });
(void)({ const Value t196171 = P14_81994; ({ const Value t196172[] = {f14011((-0.3)), Value(0.4), TX(2429), Value(0.8)}; invoke(t196171, NM(168), SITE(124188), t196172, uint32_t(4)); }); });
(void)({ const Value t196173 = P14_81994; ({ const Value t196174[] = {f14011(1.3), TX(1436)}; invoke(t196173, NM(166), SITE(124189), t196174, uint32_t(2)); }); });
(void)({ const Value t196175 = P14_81994; ({ const Value t196176[] = {f14011(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t196175, NM(201), SITE(124190), t196176, uint32_t(4)); }); });
Value q2_81999 = ({ const Value t196177[] = {TX(10728)}; call(G.sym_3618, undefined, t196177, uint32_t(1)); });
(void)({ const Value t196178 = P14_81994; ({ const Value t196179[] = {q2_81999, TX(1414)}; invoke(t196178, NM(166), SITE(124191), t196179, uint32_t(2)); }); });
(void)({ const Value t196180 = P14_81994; ({ const Value t196181[] = {q2_81999, Value(0.5), TX(2448), Value(0.8)}; invoke(t196180, NM(168), SITE(124192), t196181, uint32_t(4)); }); });
{ double x_82003 = 1.6;
for (; (x_82003 < 56.0); (void)(x_82003 = (x_82003 + 2.4))) {
(void)({ const Value t196183 = P14_81994; ({ const Value t196184[] = {glue({TX(1625), Value(x_82003), TX(25), Value(((x_82003 > 47.0) ? (59.4 + ((x_82003 - 47.0) * 0.45)) : 58.9)), TX(2426), Value(x_82003), TX(25), Value((76.6 - (x_82003 * 0.035)))}), Value(0.28), TX(2448), Value(0.5)}; invoke(t196183, NM(1753), SITE(124193), t196184, uint32_t(4)); }); });
} }
{ double y_82004 = 60.4;
for (; (y_82004 < 75.0); (void)(y_82004 = (y_82004 + 2.1))) {
(void)({ const Value t196186 = P14_81994; ({ const Value t196187[] = {glue({TX(1625), Value((-(51.0 + ((y_82004 - 60.0) * 0.5)))), TX(25), Value(y_82004), TX(2426), Value((51.0 + ((y_82004 - 60.0) * 0.5))), TX(25), Value(y_82004)}), Value(0.28), TX(2448), Value(0.5)}; invoke(t196186, NM(168), SITE(124194), t196187, uint32_t(4)); }); });
} }
(void)({ const Value t196188 = P14_81994; ({ const Value t196189[] = {TX(10729), TX(2466)}; invoke(t196188, NM(76), SITE(124195), t196189, uint32_t(2)); }); });
Value C4_82000 = ({ const Value t196190[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_3621, undefined, t196190, uint32_t(5)); });
(void)({ const Value t196191 = P14_81994; ({ const Value t196192[] = {C4_82000, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t196191, NM(166), SITE(124196), t196192, uint32_t(2)); }); });
(void)({ const Value t196193 = P14_81994; ({ const Value t196194[] = {C4_82000, Value(0.8), TX(1413), Value(0.95)}; invoke(t196193, NM(168), SITE(124197), t196194, uint32_t(4)); }); });
(void)({ const Value t196195 = P14_81994; ({ const Value t196196[] = {({ const Value t196197[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3621, undefined, t196197, uint32_t(5)); }), TX(1414)}; invoke(t196195, NM(166), SITE(124198), t196196, uint32_t(2)); }); });
(void)({ const Value t196198 = P14_81994; ({ const Value t196199[] = {({ const Value t196200[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3621, undefined, t196200, uint32_t(5)); }), Value(0.4), TX(2466), Value(0.8)}; invoke(t196198, NM(168), SITE(124199), t196199, uint32_t(4)); }); });
(void)({ const Value t196201 = P14_81994; ({ const Value t196202[] = {({ const Value t196203[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3620, undefined, t196203, uint32_t(3)); }), TX(1414)}; invoke(t196201, NM(76), SITE(124200), t196202, uint32_t(2)); }); });
(void)({ const Value t196204 = P14_81994; ({ const Value t196205[] = {({ const Value t196206[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3620, undefined, t196206, uint32_t(3)); }), TX(1413)}; invoke(t196204, NM(76), SITE(124201), t196205, uint32_t(2)); }); });
(void)({ const Value t196207 = P14_81994; ({ const Value t196208[] = {TX(8301), ({ const Value t196209[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3620, undefined, t196209, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t196207, NM(225), SITE(124202), t196208, uint32_t(3)); }); });
{ double x_82005 = 43.0;
for (; (x_82005 < 52.0); (void)(x_82005 = (x_82005 + 1.6))) {
(void)({ const Value t196211 = P14_81994; ({ const Value t196212[] = {glue({TX(1625), Value(x_82005), TX(25), Value((66.0 - std::sqrt((34.0 - Jpow((x_82005 - 47.0), 2.0))))), TX(2426), Value(x_82005), TX(25), Value((66.0 + std::sqrt((34.0 - Jpow((x_82005 - 47.0), 2.0)))))}), Value(0.25), TX(2448), Value(0.6)}; invoke(t196211, NM(1753), SITE(124203), t196212, uint32_t(4)); }); });
} }
(void)({ const Value t196213 = P14_81994; ({ const Value t196214[] = {({ const Value t196215[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3620, undefined, t196215, uint32_t(4)); }), TX(1406), Value(0.6)}; invoke(t196213, NM(76), SITE(124204), t196214, uint32_t(3)); }); });
(void)({ const Value t196216 = P14_81994; ({ const Value t196217[] = {({ const Value t196218[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3620, undefined, t196218, uint32_t(4)); }), TX(1414), Value(0.85)}; invoke(t196216, NM(76), SITE(124205), t196217, uint32_t(3)); }); });
(void)({ const Value t196219 = P14_81994; ({ const Value t196220[] = {({ const Value t196221[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3620, undefined, t196221, uint32_t(3)); }), TX(1413)}; invoke(t196219, NM(76), SITE(124206), t196220, uint32_t(2)); }); });
(void)({ const Value t196222 = P14_81994; ({ const Value t196223[] = {({ const Value t196224[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3620, undefined, t196224, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t196222, NM(1753), SITE(124207), t196223, uint32_t(4)); }); });
(void)({ const Value t196225 = P14_81994; ({ const Value t196226[] = {({ const Value t196227[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3620, undefined, t196227, uint32_t(3)); }), TX(2448)}; invoke(t196225, NM(76), SITE(124208), t196226, uint32_t(2)); }); });
(void)({ const Value t196228 = P14_81994; ({ const Value t196229[] = {TX(173), ({ const Value t196230[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3620, undefined, t196230, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t196228, NM(225), SITE(124209), t196229, uint32_t(3)); }); });
{ double x_82006 = 70.6;
for (; (x_82006 < 83.0); (void)(x_82006 = (x_82006 + 2.0))) {
(void)({ const Value t196232 = P14_81994; ({ const Value t196233[] = {glue({TX(1625), Value(x_82006), TX(25), Value((65.0 - std::sqrt((66.0 - Jpow((x_82006 - 76.2), 2.0))))), TX(2426), Value(x_82006), TX(25), Value((65.0 + std::sqrt((66.0 - Jpow((x_82006 - 76.2), 2.0)))))}), Value(0.25), TX(2448), Value(0.55)}; invoke(t196232, NM(1753), SITE(124210), t196233, uint32_t(4)); }); });
} }
(void)({ const Value t196234 = P14_81994; ({ const Value t196235[] = {TX(10730), Value(0.5), TX(1406), Value(0.5)}; invoke(t196234, NM(1753), SITE(124211), t196235, uint32_t(4)); }); });
(void)({ const Value t196236 = P14_81994; ({ const Value t196237[] = {({ const Value t196238[] = {TX(10731)}; call(G.sym_3618, undefined, t196238, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.6)})})}; invoke(t196236, NM(201), SITE(124212), t196237, uint32_t(4)); }); });
(void)({ const Value t196239 = P14_81994; ({ const Value t196240[] = {({ const Value t196241[] = {TX(10732)}; call(G.sym_3618, undefined, t196241, uint32_t(1)); }), TX(1414), Value(0.7)}; invoke(t196239, NM(166), SITE(124213), t196240, uint32_t(3)); }); });
(void)({ const Value t196242 = P14_81994; ({ const Value t196243[] = {({ const Value t196244[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3620, undefined, t196244, uint32_t(4)); }), TX(1414)}; invoke(t196242, NM(76), SITE(124214), t196243, uint32_t(2)); }); });
(void)({ const Value t196245 = P14_81994; ({ const Value t196246[] = {TX(1838), ({ const Value t196247[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3620, undefined, t196247, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t196245, NM(225), SITE(124215), t196246, uint32_t(3)); }); });
(void)({ const Value t196248 = P14_81994; ({ const Value t196249[] = {TX(10733), TX(2434)}; invoke(t196248, NM(76), SITE(124216), t196249, uint32_t(2)); }); });
(void)({ const Value t196250 = P14_81994; ({ const Value t196251[] = {TX(10734), Value(0.5), TX(2448), Value(0.8)}; invoke(t196250, NM(1753), SITE(124217), t196251, uint32_t(4)); }); });
Value M7_82001 = ({ const Value t196252[] = {TX(10735)}; call(G.sym_3618, undefined, t196252, uint32_t(1)); });
(void)({ const Value t196253 = P14_81994; ({ const Value t196254[] = {M7_82001, TX(1413)}; invoke(t196253, NM(166), SITE(124218), t196254, uint32_t(2)); }); });
(void)({ const Value t196255 = P14_81994; ({ const Value t196256[] = {M7_82001, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2429), Value(0.7)}), listed({Value(0.14), TX(2448), Value(0.5)}), listed({Value(0.3), TX(1557), Value(0.4)}), listed({Value(0.42), TX(2429), Value(0.35)}), listed({Value(0.52), TX(1557), Value(0.7)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t196255, NM(201), SITE(124219), t196256, uint32_t(4)); }); });
(void)({ const Value t196257 = P14_81994; ({ const Value t196258[] = {M7_82001, Value(0.4), TX(2429), Value(0.8)}; invoke(t196257, NM(168), SITE(124220), t196258, uint32_t(4)); }); });
(void)({ const Value t196259 = P14_81994; ({ const Value t196260[] = {TX(10736), Value(0.4), TX(1557), Value(0.8)}; invoke(t196259, NM(1753), SITE(124221), t196260, uint32_t(4)); }); });
return undefined;
}
// bonnet 118991
Value w14076(const Call& c) { (void)c;     Value P14_82353 = c[0]; 
Value d_82354 = TX(11178);
(void)({ const Value t198353 = P14_82353; ({ const Value t198354[] = {d_82354, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t198353, NM(201), SITE(125053), t198354, uint32_t(4)); }); });
(void)({ const Value t198355 = P14_82353; ({ const Value t198356[] = {TX(11179), Value(0.8), TX(1406), Value(0.5)}; invoke(t198355, NM(168), SITE(125054), t198356, uint32_t(4)); }); });
(void)({ const Value t198357 = P14_82353; ({ const Value t198358[] = {TX(11180), Value(0.8), TX(1406), Value(0.5)}; invoke(t198357, NM(168), SITE(125055), t198358, uint32_t(4)); }); });
(void)({ const Value t198359 = P14_82353; ({ const Value t198360[] = {TX(11181), Value(0.8), TX(1414), Value(0.9)}; invoke(t198359, NM(168), SITE(125056), t198360, uint32_t(4)); }); });
(void)({ const Value t198361 = P14_82353; ({ const Value t198362[] = {TX(11182), Value(0.8), TX(1414), Value(0.9)}; invoke(t198361, NM(168), SITE(125057), t198362, uint32_t(4)); }); });
return undefined;
}
// dash 120452
Value w14135(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82723 = c[0]; 
Value T4_82724 = TX(11665);
(void)({ const Value t200835 = P14_82723; ({ const Value t200836[] = {T4_82724, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t200835, NM(166), SITE(126018), t200836, uint32_t(2)); }); });
(void)({ const Value t200837 = P14_82723; ({ const Value t200838[] = {TX(11666), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1414), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t200837, NM(201), SITE(126019), t200838, uint32_t(4)); }); });
Value A3_82725 = TX(11667);
(void)({ const Value t200839[] = {P14_82723, A3_82725, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_3681, undefined, t200839, uint32_t(6)); });
(void)({ const Value t200840 = P14_82723; ({ const Value t200841[] = {A3_82725, Value(0.5), TX(2466), Value(0.85)}; invoke(t200840, NM(168), SITE(126020), t200841, uint32_t(4)); }); });
for (Walk t200842(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t200842.next();) { const Value t200843 = listOf(t200842.now()); Value x_82728 = element(t200843, 0.0); Value y_82729 = element(t200843, 1.0);
{
(void)({ const Value t200844 = P14_82723; ({ const Value t200845[] = {({ const Value t200846[] = {x_82728, y_82729, Value(0.5)}; call(G.ell_3620, undefined, t200846, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t200844, NM(166), SITE(126021), t200845, uint32_t(2)); }); });
(void)({ const Value t200847 = P14_82723; ({ const Value t200848[] = {({ const Value t200849[] = {x_82728, y_82729, Value(0.5)}; call(G.ell_3620, undefined, t200849, uint32_t(3)); }), Value(0.15), TX(2466), Value(0.7)}; invoke(t200847, NM(168), SITE(126022), t200848, uint32_t(4)); }); });
}
}
for (Walk t200850(listed({Value((-42.0)), Value((-37.2))})); t200850.next();) { Value x_82730 = t200850.now();
{
(void)({ const Value t200851[] = {P14_82723, x_82730, Value((-26.0))}; call(G.rocker_3682, undefined, t200851, uint32_t(3)); });
}
}
(void)({ const Value t200852 = P14_82723; ({ const Value t200853[] = {({ const Value t200854[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3621, undefined, t200854, uint32_t(5)); }), TX(1414)}; invoke(t200852, NM(166), SITE(126023), t200853, uint32_t(2)); }); });
(void)({ const Value t200855 = P14_82723; ({ const Value t200856[] = {({ const Value t200857[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_3621, undefined, t200857, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t200855, NM(166), SITE(126024), t200856, uint32_t(2)); }); });
(void)({ const Value t200858 = P14_82723; ({ const Value t200859[] = {({ const Value t200860[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3621, undefined, t200860, uint32_t(5)); }), Value(0.3), TX(2466), Value(0.85)}; invoke(t200858, NM(168), SITE(126025), t200859, uint32_t(4)); }); });
(void)({ const Value t200861[] = {P14_82723, Value((-37.2)), Value((-32.6))}; call(G.rocker_3682, undefined, t200861, uint32_t(3)); });
(void)({ const Value t200862[] = {P14_82723, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_3682, undefined, t200862, uint32_t(5)); });
(void)({ const Value t200863[] = {P14_82723, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_3682, undefined, t200863, uint32_t(5)); });
Value B12_82726 = TX(11668); Value G15_82727 = TX(11669);
(void)({ const Value t200864[] = {P14_82723, B12_82726, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_3681, undefined, t200864, uint32_t(6)); });
(void)({ const Value t200865[] = {P14_82723, G15_82727, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_3681, undefined, t200865, uint32_t(6)); });
(void)({ const Value t200866 = P14_82723; ({ const Value t200867[] = {G15_82727, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t200866, NM(201), SITE(126026), t200867, uint32_t(4)); }); });
(void)({ const Value t200868 = P14_82723; ({ const Value t200869[] = {TX(11670), Value(0.5), TX(2466), Value(0.8)}; invoke(t200868, NM(168), SITE(126027), t200869, uint32_t(4)); }); });
(void)({ const Value t200870 = P14_82723; ({ const Value t200871[] = {({ const Value t200872[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3621, undefined, t200872, uint32_t(5)); }), TX(1414)}; invoke(t200870, NM(166), SITE(126028), t200871, uint32_t(2)); }); });
(void)({ const Value t200873 = P14_82723; ({ const Value t200874[] = {({ const Value t200875[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3621, undefined, t200875, uint32_t(5)); }), Value(0.3), TX(2466), Value(0.8)}; invoke(t200873, NM(168), SITE(126029), t200874, uint32_t(4)); }); });
(void)({ const Value t200876 = P14_82723; ({ const Value t200877[] = {({ const Value t200878[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_3621, undefined, t200878, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t200876, NM(166), SITE(126030), t200877, uint32_t(2)); }); });
(void)({ const Value t200879 = P14_82723; ({ const Value t200880[] = {TX(11671), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t200879, NM(168), SITE(126031), t200880, uint32_t(4)); }); });
{ double i_82731 = 0.0;
for (; (i_82731 < 5.0); (i_82731 = (i_82731 + 1.0))) {
(void)({ const Value t200882 = P14_82723; ({ const Value t200883[] = {({ const Value t200884[] = {Value((30.8 + (i_82731 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_3621, undefined, t200884, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t200882, NM(166), SITE(126032), t200883, uint32_t(2)); }); });
} }
for (Walk t200885(listed({Value(27.8), Value(41.4)})); t200885.next();) { Value x_82732 = t200885.now();
{
(void)({ const Value t200886 = P14_82723; ({ const Value t200887[] = {({ const Value t200888[] = {x_82732, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t200888, uint32_t(5)); }), TX(2466)}; invoke(t200886, NM(166), SITE(126033), t200887, uint32_t(2)); }); });
(void)({ const Value t200889 = P14_82723; ({ const Value t200890[] = {glue({TX(1625), x_82732, TX(11672)}), Value(0.3), TX(1414), Value(0.7)}; invoke(t200889, NM(168), SITE(126034), t200890, uint32_t(4)); }); });
}
}
(void)({ const Value t200891 = P14_82723; ({ const Value t200892[] = {TX(11673), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t200891, NM(166), SITE(126035), t200892, uint32_t(2)); }); });
(void)({ const Value t200893 = P14_82723; ({ const Value t200894[] = {TX(11674), Value(0.4), TX(1414), Value(0.8)}; invoke(t200893, NM(168), SITE(126036), t200894, uint32_t(4)); }); });
(void)({ const Value t200895[] = {P14_82723, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2466)}; call(G.slats2_3647, undefined, t200895, uint32_t(7)); });
(void)({ const Value t200896[] = {P14_82723, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2466)}; call(G.slats2_3647, undefined, t200896, uint32_t(7)); });
(void)({ const Value t200897 = P14_82723; ({ const Value t200898[] = {TX(11675), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t200897, NM(166), SITE(126037), t200898, uint32_t(2)); }); });
(void)({ const Value t200899 = P14_82723; ({ const Value t200900[] = {TX(11676), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t200899, NM(201), SITE(126038), t200900, uint32_t(4)); }); });
(void)({ const Value t200901 = P14_82723; ({ const Value t200902[] = {TX(11677), Value(0.4), TX(1414), Value(0.8)}; invoke(t200901, NM(168), SITE(126039), t200902, uint32_t(4)); }); });
(void)({ const Value t200903 = P14_82723; ({ const Value t200904[] = {({ const Value t200905[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_3620, undefined, t200905, uint32_t(3)); }), TX(2466)}; invoke(t200903, NM(166), SITE(126040), t200904, uint32_t(2)); }); });
(void)({ const Value t200906 = P14_82723; ({ const Value t200907[] = {({ const Value t200908[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_3620, undefined, t200908, uint32_t(3)); }), TX(1414)}; invoke(t200906, NM(166), SITE(126041), t200907, uint32_t(2)); }); });
(void)({ const Value t200909 = P14_82723; ({ const Value t200910[] = {TX(11678), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t200909, NM(201), SITE(126042), t200910, uint32_t(4)); }); });
(void)({ const Value t200911 = P14_82723; ({ const Value t200912[] = {({ const Value t200913[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_3620, undefined, t200913, uint32_t(3)); }), TX(1414)}; invoke(t200911, NM(166), SITE(126043), t200912, uint32_t(2)); }); });
(void)({ const Value t200914 = P14_82723; ({ const Value t200915[] = {({ const Value t200916[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_3620, undefined, t200916, uint32_t(3)); }), TX(2466)}; invoke(t200914, NM(166), SITE(126044), t200915, uint32_t(2)); }); });
(void)({ const Value t200917 = P14_82723; ({ const Value t200918[] = {TX(11679), Value(0.3), TX(1414), Value(0.9)}; invoke(t200917, NM(168), SITE(126045), t200918, uint32_t(4)); }); });
(void)({ const Value t200919[] = {P14_82723, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_3626, undefined, t200919, uint32_t(5)); });
return undefined;
}
// warbird 124485
Value w14359(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84102 = c[0]; const Value t208273 = c[1]; needObject(t208273); Value top2_84103 = get(t208273, NM(38), SITE(128567)); Value tail3_84104 = c[2]; 
Value z0_84105 = ({ const Value t208274[] = {Value(2.32), tail3_84104}; call(G.at9_3757, undefined, t208274, uint32_t(2)); }); Value z1_84106 = ({ const Value t208275[] = {Value(3.86), tail3_84104}; call(G.at9_3757, undefined, t208275, uint32_t(2)); }); double n3_84107 = 8.0; Value edge5_84108 = ({ const Value t208276 = global(NM(136), SITE(128568)); ({ const Value t208277[] = {made(SHAPE(10), {Value((n3_84107 + 1.0))}), Value(function(w14360, "", 2, {z0_84105, z1_84106, Value(n3_84107)}, 2))}; invoke(t208276, NM(80), SITE(128569), t208277, uint32_t(2)); }); });
(void)({ const Value t208278 = s2_84102; ({ const Value t208279[] = {({ const Value t208280 = edge5_84108; ({ const Value t208281[] = {Value(function(w14361, "", 1, {top2_84103}, 2))}; invoke(t208280, NM(41), SITE(128570), t208281, uint32_t(1)); }); }), TX(1406)}; invoke(t208278, NM(3054), SITE(128571), t208279, uint32_t(2)); }); });
for (Walk t208282(listed({Value((-1.0)), Value(1.0)})); t208282.next();) { Value d_84112 = t208282.now();
{
double C4_84113 = std::cos((M_PI / 6.0)); double S37_84114 = std::sin((M_PI / 6.0));
Value a2_84117 = ({ const Value t208283[] = {Value(2.38), tail3_84104}; call(G.at9_3757, undefined, t208283, uint32_t(2)); }); Value b_84118 = ({ const Value t208284[] = {Value(3.81), tail3_84104}; call(G.at9_3757, undefined, t208284, uint32_t(2)); });
(void)({ const Value t208285 = s2_84102; ({ const Value t208286[] = {listed({f14363(a2_84117, 0.86, d_84112, C4_84113, S37_84114), f14363(add(a2_84117, Value(5.0)), 1.0, d_84112, C4_84113, S37_84114), f14363(Value((num(b_84118) - 5.0)), 1.0, d_84112, C4_84113, S37_84114), f14363(b_84118, 0.86, d_84112, C4_84113, S37_84114)}), TX(12864)}; invoke(t208285, NM(3054), SITE(128572), t208286, uint32_t(2)); }); });
{ double i_84126 = 0.0;
for (; (i_84126 < 9.0); (i_84126 = (i_84126 + 1.0))) {
for (Walk t208288(listed({Value((-1.0)), Value(1.0)})); t208288.next();) { Value e_84127 = t208288.now();
{
Value p_84128 = ({ double t208290 = (num(e_84127) * 10.4); f14362(t208290, Value(1.2), ({ Value t208289 = add(a2_84117, Value(6.0)); add(t208289, Value((i_84126 * 16.3))); }), d_84112, C4_84113, S37_84114); }); Value q2_84129 = ({ double t208292 = (num(e_84127) * 12.0); f14362(t208292, Value(1.2), ({ Value t208291 = add(a2_84117, Value(6.0)); add(t208291, Value((i_84126 * 16.3))); }), d_84112, C4_84113, S37_84114); });
(void)({ const Value t208293 = s2_84102; ({ const Value t208294[] = {listed({p_84128, q2_84129}), Value(1.0), TX(2466), made(SHAPE(916), {Value(6.0)})}; invoke(t208293, NM(692), SITE(128573), t208294, uint32_t(4)); }); });
}
}
} }
{ double i_84130 = 0.0;
for (; (i_84130 < 6.0); (i_84130 = (i_84130 + 1.0))) {
{
Value z_84131 = ({ const Value t208296[] = {Value((2.52 + (i_84130 * 0.228))), tail3_84104}; call(G.at9_3757, undefined, t208296, uint32_t(2)); });
(void)({ const Value t208297 = s2_84102; ({ const Value t208298[] = {listed({listed({Value((num(d_84112) * 33.0)), Value(88.0), add(z_84131, Value(6.0))}), listed({Value((num(d_84112) * 41.0)), Value(92.5), add(z_84131, Value(4.0))}), listed({Value((num(d_84112) * 46.0)), Value(98.0), Value((num(z_84131) - 1.5))}), listed({Value((num(d_84112) * 48.5)), Value(102.0), Value((num(z_84131) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2601), made(SHAPE(1975), {TX(1406)})}; invoke(t208297, NM(692), SITE(128574), t208298, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t208299 = s2_84102; ({ const Value t208300[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t208301[] = {Value(2.42), tail3_84104}; call(G.at9_3757, undefined, t208301, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t208302[] = {Value(3.76), tail3_84104}; call(G.at9_3757, undefined, t208302, uint32_t(2)); })})}), Value(6.5), TX(139), made(SHAPE(916), {Value(10.0)})}; invoke(t208299, NM(692), SITE(128575), t208300, uint32_t(4)); }); });
{ double i_84132 = 0.0;
for (; (i_84132 < 3.0); (i_84132 = (i_84132 + 1.0))) {
(void)({ const Value t208304 = s2_84102; ({ const Value t208305[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t208306[] = {Value((2.65 + (i_84132 * 0.456))), tail3_84104}; call(G.at9_3757, undefined, t208306, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t208307[] = {Value((2.65 + (i_84132 * 0.456))), tail3_84104}; call(G.at9_3757, undefined, t208307, uint32_t(2)); })})}), Value(4.0), TX(139), made(SHAPE(916), {Value(8.0)})}; invoke(t208304, NM(692), SITE(128576), t208305, uint32_t(4)); }); });
} }
return undefined;
}
// from2 124657
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value n3_84211 = c[0]; 
(void)(G.ids_3763 = n3_84211);
return undefined;
}
// step 124760
Value w14395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t208506 = c[0]; if (t208506.undef()) t208506 = Value(10.0); Value budget_84251 = t208506; Value t208507 = c[1]; if (t208507.undef()) t208507 = Value(3.0); Value most_84252 = t208507; 
if (truthy(get(self, NM(1841), SITE(128735)))) {
{
Value j_84263 = get(self, NM(1841), SITE(128736)); Value r_84264 = ({ const Value t208508 = get(j_84263, NM(3059), SITE(128737)); invoke(t208508, NM(474), SITE(128738), nullptr, uint32_t(0)); });
if (truthy(get(r_84264, NM(838), SITE(128739)))) {
{
(void)({ const Value t208509 = null; set(self, NM(1841), t208509, SITE(128740)); t208509; });
(void)({ const Value t208510 = self; ({ const Value t208511[] = {TX(1258), get(j_84263, NM(97), SITE(128741)), get(r_84264, NM(475), SITE(128742))}; invoke(t208510, NM(947), SITE(128743), t208511, uint32_t(3)); }); });
(void)({ const Value t208512 = get(self, NM(286), SITE(128744)); invoke(t208512, NM(519), SITE(128745), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_84264, NM(475), SITE(128746)))) {
(void)({ const Value t208513 = self; ({ const Value t208514[] = {TX(12872), get(j_84263, NM(97), SITE(128747)), get(r_84264, NM(475), SITE(128748))}; invoke(t208513, NM(947), SITE(128749), t208514, uint32_t(3)); }); });
}
}
}
}
Value l_84253 = ({ const Value t208515 = get(self, NM(1375), SITE(128750)); truthy(t208515) ? t208515 : Value(array()); }); Value own8_84254 = ({ const Value t208516 = l_84253; ({ const Value t208517[] = {Value(function(w14396, "", 1, {}, 2))}; invoke(t208516, NM(480), SITE(128751), t208517, uint32_t(1)); }); }); Value car3_84255 = Value(function(w14397, "car3", 1, {l_84253, self}, 2));
if (less(own8_84254, Value(0.0), 3)) {
return ({ const Value t208518[] = {own8_84254}; call(car3_84255, undefined, t208518, uint32_t(1)); });
}
if (truthy(({ const Value t208520 = lengthOf(l_84253, SITE(128752)); !truthy(t208520) ? t208520 : Value(({ const bool t208519 = !truthy(get(self, NM(341), SITE(128753))); set(self, NM(341), Value(t208519), SITE(128754)); t208519; })); }))) {
return ({ const Value t208521[] = {Value(0.0)}; call(car3_84255, undefined, t208521, uint32_t(1)); });
}
Value q2_84256 = get(self, NM(529), SITE(128755));
if ((!truthy(q2_84256) || !truthy(get(self, NM(2366), SITE(128756))))) {
return (truthy(lengthOf(l_84253, SITE(128758))) ? ({ const Value t208522[] = {Value(0.0)}; call(car3_84255, undefined, t208522, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1841), SITE(128757)))));
}
Value st4_84257 = get(self, NM(3058), SITE(128759));
(void)({ const Value t208523 = get(q2_84256, NM(104), SITE(128760)); set(st4_84257, NM(82), t208523, SITE(128761)); t208523; });
(void)({ const Value t208524 = get(q2_84256, NM(105), SITE(128762)); set(st4_84257, NM(105), t208524, SITE(128763)); t208524; });
(void)({ const Value t208525 = get(q2_84256, NM(64), SITE(128764)); set(st4_84257, NM(6), t208525, SITE(128765)); t208525; });
(void)({ const Value t208526 = get(q2_84256, NM(190), SITE(128766)); set(st4_84257, NM(190), t208526, SITE(128767)); t208526; });
if (!equal(get(self, NM(3060), SITE(128768)), q2_84256)) {
{
(void)({ const Value t208527 = q2_84256; set(self, NM(3060), t208527, SITE(128769)); t208527; });
(void)({ const Value t208528 = st4_84257; ({ const Value t208529[] = {get(q2_84256, NM(64), SITE(128770))}; invoke(t208528, NM(3061), SITE(128771), t208529, uint32_t(1)); }); });
}
}
Value sc_84258 = ({ const Value t208531 = self; Value t208530 = get(t208531, NM(2141), SITE(128772)); if (!truthy(t208530)) { t208530 = ({ const Value t208532[] = {get(self, NM(286), SITE(128774)), get(self, NM(30), SITE(128775)), get(self, NM(1415), SITE(128776)), st4_84257, get(q2_84256, NM(64), SITE(128777))}; construct(G.Scene2_3375, t208532, uint32_t(5)); }); set(t208531, NM(2141), t208530, SITE(128773)); } t208530; });
(void)({ const Value t208533 = get(q2_84256, NM(307), SITE(128778)); set(sc_84258, NM(307), t208533, SITE(128779)); t208533; });
(void)({ const Value t208534 = get(q2_84256, NM(308), SITE(128780)); set(sc_84258, NM(308), t208534, SITE(128781)); t208534; });
(void)({ const Value t208535 = get(q2_84256, NM(570), SITE(128782)); set(sc_84258, NM(570), t208535, SITE(128783)); t208535; });
double lead_84259 = (less(get(q2_84256, NM(150), SITE(128786)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_84256, NM(150), SITE(128784))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_84256, NM(150), SITE(128785)))) * 1.6)));
if (truthy(({ const Value t208542 = get(self, NM(3062), SITE(128787)); !truthy(t208542) ? t208542 : Value(((({ double t208540 = ({ double t208538 = std::fabs(({ Value t208536 = element(get(self, NM(3062), SITE(128788)), 0.0); (num(t208536) - num(element(get(q2_84256, NM(190), SITE(128789)), 0.0))); })); (t208538 + std::fabs(({ Value t208537 = element(get(self, NM(3062), SITE(128790)), 1.0); (num(t208537) - num(element(get(q2_84256, NM(190), SITE(128791)), 1.0))); }))); }); (t208540 + std::fabs(({ Value t208539 = element(get(self, NM(3062), SITE(128792)), 2.0); (num(t208539) - num(element(get(q2_84256, NM(190), SITE(128793)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t208541 = get(self, NM(3063), SITE(128794)); (num(t208541) - num(get(q2_84256, NM(189), SITE(128795)))); })) > 0.14))); }))) {
{
(void)({ const Value t208543 = sc_84258; invoke(t208543, NM(3015), SITE(128796), nullptr, uint32_t(0)); });
(void)({ const Value t208544 = null; set(self, NM(3062), t208544, SITE(128797)); t208544; });
}
}
if (!truthy(get(self, NM(3062), SITE(128798)))) {
{
(void)({ const Value t208545 = get(q2_84256, NM(190), SITE(128799)); set(self, NM(3062), t208545, SITE(128800)); t208545; });
(void)({ const Value t208546 = get(q2_84256, NM(189), SITE(128801)); set(self, NM(3063), t208546, SITE(128802)); t208546; });
}
}
Value t0_84260 = ({ const Value t208547 = global(NM(1009), SITE(128803)); invoke(t208547, NM(919), SITE(128804), nullptr, uint32_t(0)); });
Value n3_84261 = Value(0.0); Value m3_84262 = undefined;
do {
{
(void)(m3_84262 = ({ const Value t208548 = sc_84258; ({ const Value t208549[] = {get(q2_84256, NM(64), SITE(128805)), Value(1.0), Value(lead_84259)}; invoke(t208548, NM(2202), SITE(128806), t208549, uint32_t(3)); }); }));
if ((!truthy(m3_84262) || less(n3_84261, Value(9.0), 1))) {
(void)(m3_84262 = ({ Value t208552 = m3_84262; add(t208552, ({ const Value t208550 = sc_84258; ({ const Value t208551[] = {get(q2_84256, NM(64), SITE(128807)), Value(2.0), budget_84251, Value(lead_84259)}; invoke(t208550, NM(1170), SITE(128808), t208551, uint32_t(4)); }); })); }));
}
if (!truthy(m3_84262)) {
(void)(m3_84262 = ({ Value t208555 = m3_84262; add(t208555, ({ const Value t208553 = sc_84258; ({ const Value t208554[] = {get(q2_84256, NM(64), SITE(128809))}; invoke(t208553, NM(2814), SITE(128810), t208554, uint32_t(1)); }); })); }));
}
(void)(n3_84261 = ({ Value t208556 = n3_84261; add(t208556, m3_84262); }));
}
} while (truthy(({ const Value t208559 = ({ const Value t208558 = m3_84262; !truthy(t208558) ? t208558 : Value(less(Value((num(({ const Value t208557 = global(NM(1009), SITE(128811)); invoke(t208557, NM(919), SITE(128812), nullptr, uint32_t(0)); })) - num(t0_84260))), budget_84251, 0)); }); !truthy(t208559) ? t208559 : Value(less(n3_84261, most_84252, 0)); })));
(void)({ const Value t208560 = self; ({ const Value t208561[] = {sc_84258}; invoke(t208560, NM(2015), SITE(128813), t208561, uint32_t(1)); }); });
return Value(((less(n3_84261, Value(0.0), 1) || less(lengthOf(l_84253, SITE(128814)), Value(0.0), 1)) || !!truthy(get(self, NM(1841), SITE(128815)))));
}
// function 125299
Value w14451(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_84392 = c.fn->held_()[0]; const Value p_84422 = c.fn->held_()[1]; const Value b_84421 = c.fn->held_()[2]; const Value id_84427 = c.fn->held_()[3]; const Value g_84419 = c.fn->held_()[4];   
return ({ const Value t209180 = K_84392; ({ const Value t209181[] = {get(p_84422, NM(117), SITE(129442)), get(b_84421, NM(90), SITE(129443)), get(b_84421, NM(88), SITE(129444)), ({ Obj* t209182 = object(2); copyInto(t209182, get(p_84422, NM(94), SITE(129445))); t209182->put(NM(96), ({ const Value t209189 = ({ Value t209184; t209184 = ({ const Value t209187 = ({ const Value t209185 = get(self, NM(529), SITE(129446)); ({ const Value t209186[] = {id_84427}; invoke(t209185, NM(159), SITE(129447), t209186, uint32_t(1)); }); }); if (t209187.none()) goto L209183; get(t209187, NM(484), SITE(129448)); }); L209183: t209184; }); truthy(t209189) ? t209189 : Value(({ double t209188 = (less(get(g_84419, NM(80), SITE(129449)), Value(0.0), 1) ? 1.0 : (-1.0)); (t209188 * ((Jmod(num(get(b_84421, NM(333), SITE(129450))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t209182}; })}; invoke(t209180, NM(926), SITE(129451), t209181, uint32_t(4)); }); });
}
// run9 125413
Value w14467(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value Q_84504 = c.fn->held_()[0]; const Value s2_84491 = c.fn->held_()[1]; const Value T4_84495 = c.fn->held_()[2]; const Value side7_84503 = c.fn->held_()[3]; const Value w_84488 = c.fn->held_()[4]; const Value E2_84496 = c.fn->held_()[5]; const Value hall3_84500 = c.fn->held_()[6];  Value S37_84508 = c[0]; Value z_84509 = c[1]; Value H6_84510 = c[2]; Value X_84511 = c[3]; Value d_84512 = c[4]; Value j_84513 = c[5]; Value off3_84514 = c[6]; Value a0_84515 = c[7]; Value b0_84516 = c[8]; 
{ double e_84517 = 0.0;
for (; ({ double t209343 = e_84517; less(Value(t209343), get(S37_84508, NM(97), SITE(129588)), 0); }); (e_84517 = (e_84517 + 1.0))) {
{
double C4_84518 = (num(X_84511) - ({ double t209344 = (num(d_84512) * e_84517); (t209344 * num(get(S37_84508, NM(152), SITE(129589)))); })); double x02_84519 = (C4_84518 - (num(get(S37_84508, NM(11), SITE(129590))) / 2.0)); double x12_84520 = (C4_84518 + (num(get(S37_84508, NM(11), SITE(129591))) / 2.0));
if ((less(Value(x02_84519), a0_84515, 0) || less(Value(x12_84520), b0_84516, 1))) {
continue;
}
Value f3_84521 = ({ const Value t209345 = Q_84504; ({ const Value t209346[] = {Value((less(d_84512, Value(0.0), 1) ? x12_84520 : x02_84519))}; invoke(t209345, NM(64), SITE(129592), t209346, uint32_t(1)); }); }); Value r_84522 = ({ const Value t209347 = Q_84504; ({ const Value t209348[] = {Value((less(d_84512, Value(0.0), 1) ? x02_84519 : x12_84520))}; invoke(t209347, NM(64), SITE(129593), t209348, uint32_t(1)); }); });
if (((Jmax(num(f3_84521), num(r_84522)) < (num(s2_84491) - 30.0)) || less(Value(Jmin(num(f3_84521), num(r_84522))), add(s2_84491, Value(2400.0)), 1))) {
continue;
}

(void)({ const Value t209349 = self; ({ const Value t209350[] = {S37_84508, f14468(f3_84521, T4_84495, side7_84503, z_84509, w_84488, off3_84514, E2_84496, H6_84510), f14468(r_84522, T4_84495, side7_84503, z_84509, w_84488, off3_84514, E2_84496, H6_84510), Value(e_84517), j_84513, Value((truthy(hall3_84500) ? 8.0 : 0.0))}; invoke(t209349, NM(2519), SITE(129594), t209350, uint32_t(6)); }); });
}
} }
return undefined;
}
// drop 125821
Value w14510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(104), SITE(130004)))) {
(void)({ const Value t209944 = get(self, NM(286), SITE(130005)); ({ const Value t209945[] = {get(self, NM(104), SITE(130006))}; invoke(t209944, NM(908), SITE(130007), t209945, uint32_t(1)); }); });
}
(void)({ const Value t209946 = null; set(self, NM(104), t209946, SITE(130008)); t209946; });
(void)({ const Value t209947 = TX(26); set(self, NM(179), t209947, SITE(130009)); t209947; });
(void)({ const Value t209948 = null; set(self, NM(110), t209948, SITE(130010)); t209948; });
return undefined;
}
// function 126899
Value w14597(const Call& c) { (void)c;   const double q2_85428 = num(c.fn->held_()[0]);  Value k_85430 = c[0]; 
return Value((num(k_85430) * q2_85428));
}
// function 127101
Value w14610(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_85468 = c.fn->held_()[0]; const Value s2_85471 = c.fn->held_()[1]; const Value time_85476 = c.fn->held_()[2];   
return ({ const Value t212285 = get(self, NM(299), SITE(132150)); ({ const Value t212286[] = {st4_85468, s2_85471, time_85476}; invoke(t212285, NM(1949), SITE(132151), t212286, uint32_t(3)); }); });
}
// function 127308
Value w14634(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85615 = c.fn->held_()[0]; const Value seen2_85619 = c.fn->held_()[1];  Value q2_85636 = c[0]; 
return ({ const bool t212431 = ({ double t212428 = ({ Value t212427 = ({ Value t212426 = get(q2_85636, NM(64), SITE(132267)); add(t212426, Value((G.PIECE_3352 * 1.5))); }); (num(t212427) - num(get(K_85615, NM(64), SITE(132268)))); }); (t212428 > (num(seen2_85619) * 0.82)); }); !t212431 ? Value(t212431) : ({ const Value t212429 = get(q2_85636, NM(419), SITE(132269)); ({ const Value t212430[] = {Value(function(w14635, "", 1, {}, 2))}; invoke(t212429, NM(8), SITE(132270), t212430, uint32_t(1)); }); }); });
}
// tx 127664
Value w14681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85892 = c[0]; Value x_85893 = c[1]; Value y_85894 = c[2]; Value h4_85895 = c[3]; Value c2_85896 = c[4]; Value t212993 = c[5]; if (t212993.undef()) t212993 = TX(34); Value al_85897 = t212993; Value t212994 = c[6]; if (t212994.undef()) t212994 = Value(600.0); Value w_85898 = t212994; Value t212995 = c[7]; if (t212995.undef()) t212995 = Value(1.0); Value sx_85899 = t212995; 
if (({ double t212996 = (num(h4_85895) * num(get(self, NM(3175), SITE(132788)))); (t212996 < (G.LEAST_3869 * 0.98)); })) {
return Value(0.0);
}
Value q2_85900 = get(self, NM(0), SITE(132789)); double f3_85901 = (1.0 / 32.0);
(void)({ const Value t212997 = q2_85900; invoke(t212997, NM(54), SITE(132790), nullptr, uint32_t(0)); });
(void)({ const Value t212998 = q2_85900; ({ const Value t212999[] = {x_85893, y_85894}; invoke(t212998, NM(165), SITE(132791), t212999, uint32_t(2)); }); });
(void)({ const Value t213000 = q2_85900; ({ const Value t213001[] = {Value((((num(h4_85895) / 0.7) * f3_85901) * num(sx_85899))), Value(((num(h4_85895) / 0.7) * f3_85901))}; invoke(t213000, NM(137), SITE(132792), t213001, uint32_t(2)); }); });
(void)({ const Value t213002 = glue({w_85898, TX(12940)}); set(q2_85900, NM(48), t213002, SITE(132793)); t213002; });
(void)({ const Value t213003 = al_85897; set(q2_85900, NM(52), t213003, SITE(132794)); t213003; });
(void)({ const Value t213004 = TX(2393); set(q2_85900, NM(1700), t213004, SITE(132795)); t213004; });
(void)({ const Value t213005 = c2_85896; set(q2_85900, NM(49), t213005, SITE(132796)); t213005; });
(void)({ const Value t213006 = q2_85900; ({ const Value t213007[] = {s2_85892, Value(0.0), Value((0.35 * 32.0))}; invoke(t213006, NM(53), SITE(132797), t213007, uint32_t(3)); }); });
(void)({ const Value t213008 = q2_85900; invoke(t213008, NM(61), SITE(132798), nullptr, uint32_t(0)); });
return Value(1.0);
}
// door 128871
Value w14824(const Call& c) { (void)c;     Value D9_86671 = c[0]; 
(void)({ const Value t214580 = D9_86671; ({ const Value t214581[] = {TX(13023), Value(0.4), TX(1414), Value(0.7)}; invoke(t214580, NM(168), SITE(134096), t214581, uint32_t(4)); }); });
Value I2_86672 = TX(13024);
(void)({ const Value t214582 = D9_86671; ({ const Value t214583[] = {I2_86672, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t214582, NM(166), SITE(134097), t214583, uint32_t(2)); }); });
(void)({ const Value t214584 = D9_86671; ({ const Value t214585[] = {I2_86672, listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.5), TX(1557), Value(0.06)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t214584, NM(201), SITE(134098), t214585, uint32_t(2)); }); });
{ double b_86673 = 8.0;
for (; (b_86673 < 60.0); (void)(b_86673 = (b_86673 + 2.6))) {
(void)({ const Value t214587 = D9_86671; ({ const Value t214588[] = {listed({listed({Value(b_86673), Value(8.0)}), listed({Value((b_86673 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t214587, NM(168), SITE(134099), t214588, uint32_t(4)); }); });
} }
(void)({ const Value t214589 = D9_86671; ({ const Value t214590[] = {I2_86672, Value(0.4), TX(1414), Value(0.8)}; invoke(t214589, NM(313), SITE(134100), t214590, uint32_t(4)); }); });
(void)({ const Value t214591 = D9_86671; ({ const Value t214592[] = {({ const Value t214593 = D9_86671; ({ const Value t214594[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t214593, NM(212), SITE(134101), t214594, uint32_t(5)); }); }), TX(1414)}; invoke(t214591, NM(166), SITE(134102), t214592, uint32_t(2)); }); });
(void)({ const Value t214595 = D9_86671; ({ const Value t214596[] = {({ const Value t214597 = D9_86671; ({ const Value t214598[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t214597, NM(212), SITE(134103), t214598, uint32_t(5)); }); }), TX(2466), Value(1.0), Value(1.2)}; invoke(t214595, NM(166), SITE(134104), t214596, uint32_t(4)); }); });
(void)({ const Value t214599 = D9_86671; ({ const Value t214600[] = {TX(13025), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t214599, NM(168), SITE(134105), t214600, uint32_t(5)); }); });
(void)({ const Value t214601 = D9_86671; ({ const Value t214602[] = {TX(13026), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t214601, NM(168), SITE(134106), t214602, uint32_t(5)); }); });
for (Walk t214603(listed({Value(27.0), Value(45.0)})); t214603.next();) { Value b_86674 = t214603.now();
(void)({ const Value t214604 = D9_86671; ({ const Value t214605[] = {({ const Value t214606 = D9_86671; ({ const Value t214607[] = {b_86674, Value(12.8), Value(0.9)}; invoke(t214606, NM(40), SITE(134107), t214607, uint32_t(3)); }); }), TX(2466), Value(1.0), Value(3.0)}; invoke(t214604, NM(166), SITE(134108), t214605, uint32_t(4)); }); });
}
(void)({ const Value t214608 = D9_86671; ({ const Value t214609[] = {TX(13027), Value(0.4), TX(1414), Value(0.7)}; invoke(t214608, NM(313), SITE(134109), t214609, uint32_t(4)); }); });
return undefined;
}
// door 129514
Value w14858(const Call& c) { (void)c;     Value D9_86767 = c[0]; 
(void)({ const Value t215336 = D9_86767; ({ const Value t215337[] = {({ const Value t215338 = D9_86767; ({ const Value t215339[] = {Value(0.0), Value(60.0)}; invoke(t215338, NM(1150), SITE(134452), t215339, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.74)}), listed({Value(0.6), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t215336, NM(201), SITE(134453), t215337, uint32_t(2)); }); });
(void)({ const Value t215340 = D9_86767; ({ const Value t215341[] = {TX(13147), Value(0.4), TX(1414), Value(0.7)}; invoke(t215340, NM(168), SITE(134454), t215341, uint32_t(4)); }); });
(void)({ const Value t215342 = D9_86767; ({ const Value t215343[] = {TX(13148), Value(0.4), TX(1414), Value(0.7)}; invoke(t215342, NM(168), SITE(134455), t215343, uint32_t(4)); }); });
(void)({ const Value t215344 = D9_86767; ({ const Value t215345[] = {TX(13149), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t215344, NM(168), SITE(134456), t215345, uint32_t(4)); }); });
{ double b_86768 = 2.0;
for (; (b_86768 < 60.0); (void)(b_86768 = (b_86768 + 5.0))) {
(void)({ const Value t215347 = D9_86767; ({ const Value t215348[] = {({ const Value t215349 = D9_86767; ({ const Value t215350[] = {Value(b_86768), Value(1.5), Value(0.5)}; invoke(t215349, NM(40), SITE(134457), t215350, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t215347, NM(166), SITE(134458), t215348, uint32_t(2)); }); });
} }
{ double h4_86769 = 6.0;
for (; (h4_86769 < 44.0); (void)(h4_86769 = (h4_86769 + 5.0))) {
{
(void)({ const Value t215352 = D9_86767; ({ const Value t215353[] = {({ const Value t215354 = D9_86767; ({ const Value t215355[] = {Value(22.4), Value(h4_86769), Value(0.5)}; invoke(t215354, NM(40), SITE(134459), t215355, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t215352, NM(166), SITE(134460), t215353, uint32_t(2)); }); });
(void)({ const Value t215356 = D9_86767; ({ const Value t215357[] = {({ const Value t215358 = D9_86767; ({ const Value t215359[] = {Value(2.0), Value(h4_86769), Value(0.5)}; invoke(t215358, NM(40), SITE(134461), t215359, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t215356, NM(166), SITE(134462), t215357, uint32_t(2)); }); });
}
} }
(void)({ const Value t215360 = D9_86767; ({ const Value t215361[] = {({ const Value t215362 = D9_86767; ({ const Value t215363[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t215362, NM(212), SITE(134463), t215363, uint32_t(5)); }); }), TX(1414)}; invoke(t215360, NM(166), SITE(134464), t215361, uint32_t(2)); }); });
(void)({ const Value t215364 = D9_86767; ({ const Value t215365[] = {TX(13150), Value(1.1), TX(22), Value(0.9), Value(2.0)}; invoke(t215364, NM(168), SITE(134465), t215365, uint32_t(5)); }); });
return undefined;
}
// lights 130388
Value w14921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_86958 = c[0]; Value L2_86959 = c[1]; Value a2_86960 = restArgs(c, 2); 
(void)({ const Value t216408 = a2_86960; set(self, NM(550), t216408, SITE(134998)); t216408; });
return undefined;
}
// constructor 130418
Value w14927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t216427 = call(G.sheet6_3933, undefined, nullptr, uint32_t(0)); set(self, NM(513), t216427, SITE(135015)); t216427; });
(void)({ const Value t216428 = call(G.sheet6_3933, undefined, nullptr, uint32_t(0)); set(self, NM(192), t216428, SITE(135016)); t216428; });
(void)({ const Value t216429 = call(G.sheet6_3933, undefined, nullptr, uint32_t(0)); set(self, NM(3210), t216429, SITE(135017)); t216429; });
(void)({ const Value t216430 = call(G.sheet6_3933, undefined, nullptr, uint32_t(0)); set(self, NM(3211), t216430, SITE(135018)); t216430; });
(void)({ const Value t216431 = TX(26); set(self, NM(3212), t216431, SITE(135019)); t216431; });
(void)({ const Value t216432 = construct(G.Clock_3944, nullptr, uint32_t(0)); set(self, NM(2490), t216432, SITE(135020)); t216432; });
(void)({ const Value t216434 = ({ const Value t216433[] = {G.chief_3899}; construct(G.Clocks_3900, t216433, uint32_t(1)); }); set(self, NM(2028), t216434, SITE(135021)); t216434; });
(void)({ const Value t216435 = TX(26); set(self, NM(1181), t216435, SITE(135022)); t216435; });
(void)({ const double t216436 = 0.0; set(self, NM(6), Value(t216436), SITE(135023)); t216436; });
return self;
}
// walk2 131925
Value w15036(const Call& c) { (void)c;     Value x_87479 = c[0]; Value o_87480 = c[1]; 
return ({ Obj* t217606 = object(3); t217606->put(NM(898), TX(52)); t217606->put(NM(0), x_87479); copyInto(t217606, o_87480); Value{t217606}; });
}
// constructor 131975
Value w15049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t217640 = 2.0; set(self, NM(401), Value(t217640), SITE(135895)); t217640; });
(void)({ const Value t217641 = Value(object()); set(self, NM(1252), t217641, SITE(135896)); t217641; });
(void)({ const Value t217642 = Value(array()); set(self, NM(111), t217642, SITE(135897)); t217642; });
(void)({ const Value t217643 = made(SHAPE(2061), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1326), t217643, SITE(135898)); t217643; });
(void)({ const Value t217644 = Value(object()); set(self, NM(2192), t217644, SITE(135899)); t217644; });
(void)({ const Value t217646 = ({ const Value t217645[] = {Value(6.0)}; construct(global(NM(490), SITE(135900)), t217645, uint32_t(1)); }); set(self, NM(2973), t217646, SITE(135901)); t217646; });
(void)({ const Value t217647 = listed({Value(0.0), Value(0.0)}); set(self, NM(573), t217647, SITE(135902)); t217647; });
(void)({ const Value t217648 = construct(G.Heat_3976, nullptr, uint32_t(0)); set(self, NM(2208), t217648, SITE(135903)); t217648; });
(void)({ const Value t217649 = made(SHAPE(2062), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2304), t217649, SITE(135904)); t217649; });
(void)({ const Value t217650 = null; set(self, NM(2975), t217650, SITE(135905)); t217650; });
(void)({ const double t217651 = 0.0; set(self, NM(512), Value(t217651), SITE(135906)); t217651; });
(void)({ const double t217652 = 0.0; set(self, NM(150), Value(t217652), SITE(135907)); t217652; });
(void)({ const double t217653 = 0.0; set(self, NM(105), Value(t217653), SITE(135908)); t217653; });
(void)({ const double t217654 = (-0.5); set(self, NM(245), Value(t217654), SITE(135909)); t217654; });
(void)({ const Value t217655 = Value(object()); set(self, NM(919), t217655, SITE(135910)); t217655; });
(void)({ const Value t217656 = null; set(self, NM(3231), t217656, SITE(135911)); t217656; });
(void)({ const double t217657 = 0.0; set(self, NM(3232), Value(t217657), SITE(135912)); t217657; });
(void)({ const Value t217658 = self; invoke(t217658, NM(2905), SITE(135913), nullptr, uint32_t(0)); });
return self;
}
// full 134495
Value w15214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t221597 = ({ const Value t221595 = ({ const Value t221594 = ({ const Value t221593 = get(G.CHIP_126, NM(81), SITE(139360)); !truthy(t221593) ? t221593 : Value(less(get(self, NM(117), SITE(139361)), Value(1.0), 3)); }); !truthy(t221594) ? t221594 : Value(!!truthy(get(self, NM(1369), SITE(139362)))); }); !truthy(t221595) ? t221595 : Value(!truthy(get(self, NM(2029), SITE(139363)))); }); !truthy(t221597) ? t221597 : ({ const Value t221596 = self; invoke(t221596, NM(1387), SITE(139364), nullptr, uint32_t(0)); }); });
}
// function 135194
Value w15307(const Call& c) { (void)c;   const Value id_89184 = c.fn->held_()[0];  Value p_89185 = c[0]; 
return Value(equal(get(p_89185, NM(1), SITE(140593)), id_89184));
}
// may 136483
Value w15433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_89539 = c[0]; Value t224271 = c[1]; if (t224271.undef()) t224271 = Value(0.0); Value pri_89540 = t224271; 
Value k_89541 = element(G.KIND12_4130, g_89539);
return ({ const Value t224277 = ({ const Value t224274 = ({ const Value t224272 = k_89541; !truthy(t224272) ? t224272 : element(get(self, NM(1484), SITE(142073)), g_89539); }); !truthy(t224274) ? t224274 : Value(({ Value t224273 = get(self, NM(1022), SITE(142074)); less(t224273, element(k_89541, 2.0), 3); })); }); !truthy(t224277) ? t224277 : Value((less(pri_89540, Value(1.0), 1) || ({ Value t224276 = get(self, NM(104), SITE(142075)); less(t224276, ({ const Value t224275 = element(get(self, NM(438), SITE(142076)), g_89539); !t224275.none() ? t224275 : Value((-1.0)); }), 3); }))); });
}
// ctxOk 136622
Value w15463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t224571; t224571 = ({ const Value t224572 = get(self, NM(167), SITE(142395)); if (t224572.none()) goto L224570; get(t224572, NM(3433), SITE(142396)); }); L224570: t224571; })) && !equal(get(get(get(self, NM(167), SITE(142397)), NM(3433), SITE(142398)), NM(499), SITE(142399)), TX(4304))));
}
// function 136901
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value e_89757 = c[0]; 
return Value((({ double t225211 = ({ double t225208 = ({ Value t225206 = ({ const Value t225203 = e_89757; ({ const Value t225204[] = {TX(13554), TX(184)}; invoke(t225203, NM(6), SITE(142890), t225204, uint32_t(2)); }); }); (num(t225206) * (truthy(({ const Value t225205[] = {e_89757, TX(13555), TX(13556)}; call(G.at11_4146, undefined, t225205, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t225208 * num(({ Value t225207 = get(e_89757, NM(300), SITE(142891)); add(t225207, Value((0.3 * num(get(e_89757, NM(3473), SITE(142892)))))); }))); }); (t225211 * num(add(Value(0.35), ({ const Value t225209 = e_89757; ({ const Value t225210[] = {Value(20.0), Value(160.0)}; invoke(t225209, NM(374), SITE(142893), t225210, uint32_t(2)); }); })))); }) * 0.8));
}
// function 136999
Value w15614(const Call& c) { Globals& G = *now_; (void)c;     Value e_89847 = c[0]; 
return Value(({ double t225814 = (({ double t225813 = (truthy(({ const Value t225811 = ({ const Value t225808 = e_89847; ({ const Value t225809[] = {TX(1835)}; invoke(t225808, NM(6), SITE(143181), t225809, uint32_t(1)); }); }); truthy(t225811) ? t225811 : ({ const Value t225810[] = {e_89847, TX(1891), TX(1892), TX(13550), TX(13551)}; call(G.at11_4146, undefined, t225810, uint32_t(5)); }); })) ? 1.0 : 0.0); (t225813 * num(({ const Value t225812[] = {e_89847, Value(1.8), Value(4.0)}; call(G.airy_4151, undefined, t225812, uint32_t(3)); }))); }) * 0.7); (t225814 * double(less(get(e_89847, NM(167), SITE(143182)), Value(2000.0), 0))); }));
}
// function 137005
Value w15620(const Call& c) { Globals& G = *now_; (void)c;     Value e_89853 = c[0]; 
return Value((({ Value t225861 = ({ Value t225859 = ({ const Value t225855 = e_89853; ({ const Value t225856[] = {Value(700.0)}; invoke(t225855, NM(183), SITE(143199), t225856, uint32_t(1)); }); }); add(t225859, Value((0.4 * num(({ const Value t225857 = e_89853; ({ const Value t225858[] = {TX(40)}; invoke(t225857, NM(6), SITE(143200), t225858, uint32_t(1)); }); }))))); }); (num(t225861) * num(({ const Value t225860[] = {e_89853, Value(1.4), Value(3.0)}; call(G.airy_4151, undefined, t225860, uint32_t(3)); }))); }) * 0.5));
}
// function 137290
Value w15847(const Call& c) { (void)c;     Value e_90088 = c[0]; 
return ({ const Value t227327 = e_90088; ({ const Value t227328[] = {TX(192)}; invoke(t227327, NM(6), SITE(143952), t227328, uint32_t(1)); }); });
}
// i_ 137299
Value w15858(const Call& c) { (void)c;     Value z_90100 = c[0]; 
return (truthy(({ const Value t227395 = global(NM(1024), SITE(143994)); ({ const Value t227396[] = {z_90100}; invoke(t227395, NM(1203), SITE(143995), t227396, uint32_t(1)); }); })) ? z_90100 : Value(600.0));
}
// takes 138118
Value w15957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_90487 = c[0]; 
Value L2_90488 = ({ const Value t228863 = get(self, NM(3520), SITE(145365)); ({ const Value t228864[] = {name_90487}; invoke(t228863, NM(159), SITE(145366), t228864, uint32_t(1)); }); });
if (!truthy(L2_90488)) {
(void)({ const Value t228865 = get(self, NM(3520), SITE(145367)); ({ const Value t228866[] = {name_90487, (L2_90488 = ({ const Value t228869 = ({ const Value t228867 = global(NM(2), SITE(145368)); ({ const Value t228868[] = {get(self, NM(3385), SITE(145369))}; invoke(t228867, NM(421), SITE(145370), t228868, uint32_t(1)); }); }); ({ const Value t228870[] = {Value(function(w15958, "", 1, {name_90487, self}, 2))}; invoke(t228869, NM(4), SITE(145371), t228870, uint32_t(1)); }); }))}; invoke(t228865, NM(162), SITE(145372), t228866, uint32_t(2)); }); });
}
return L2_90488;
}
// rnd5 138952
double f16042(Box* r_90836) { 
return (num((r_90836->v = Value(double(i32((Jimul(num(r_90836->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 139417
Value w16099(const Call& c) { (void)c;     Value a2_91064 = c[0]; Value b_91065 = c[1]; 
return (({ Value t230760 = get(b_91065, NM(1022), SITE(147174)); less(t230760, get(a2_91064, NM(1022), SITE(147175)), 0); }) ? b_91065 : a2_91064);
}
// function 139851
Value w16166(const Call& c) { (void)c;   const Value l_91259 = c.fn->held_()[0];  Value n3_91263 = c[0]; 
return ({ const Value t231349 = l_91259; ({ const Value t231350[] = {Value(function(w16167, "", 3, {n3_91263}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t231349, NM(478), SITE(147801), t231350, uint32_t(2)); }); });
}
// PY 140966
double f16246(Value H7_91757, Value z_91758, Box* yh_91717, double up6_91733, double f3_91729, double dz_91730) { 
return ({ Value t232934 = yh_91717->v; (num(t232934) - ({ double t232933 = ((num(H7_91757) - up6_91733) * f3_91729); (t232933 / num(add(z_91758, Value(dz_91730)))); })); });
}
Value w16246(const Call& c) { (void)c; Box* yh_91717 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_91733 = num(c.fn->held_()[1]); const double f3_91729 = num(c.fn->held_()[2]); const double dz_91730 = num(c.fn->held_()[3]); return Value(f16246(c[0], c[1], yh_91717, up6_91733, f3_91729, dz_91730)); }
// step 141689
Value w16320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t233894 = c[0]; needObject(t233894); Value v_92217 = get(t233894, NM(150), SITE(149961)); Value dt_92218 = get(t233894, NM(2309), SITE(149962)); Value red_92219 = get(t233894, NM(1079), SITE(149963)); Value t233895 = get(t233894, NM(1785), SITE(149964)); if (t233895.undef()) t233895 = Value(0.0); Value gas_92220 = t233895; Value t233896 = get(t233894, NM(173), SITE(149965)); if (t233896.undef()) t233896 = Value(0.0); Value foot7_92221 = t233896; Value t233897 = get(t233894, NM(2278), SITE(149966)); if (t233897.undef()) t233897 = Value(0.0); Value cruise_92222 = t233897; Value t233898 = get(t233894, NM(212), SITE(149967)); if (t233898.undef()) t233898 = Value(0.0); Value box10_92223 = t233898; Value t233899 = get(t233894, NM(57), SITE(149968)); if (t233899.undef()) t233899 = Value(1.0); Value gear_92224 = t233899; Value t233900 = get(t233894, NM(28), SITE(149969)); if (t233900.undef()) t233900 = Value(2000.0); Value rpm_92225 = t233900; Value t233901 = get(t233894, NM(1782), SITE(149970)); if (t233901.undef()) t233901 = Value(800.0); Value idle5_92226 = t233901; Value t233902 = get(t233894, NM(1783), SITE(149971)); if (t233902.undef()) t233902 = Value(6000.0); Value redline_92227 = t233902; Value t233903 = get(t233894, NM(2283), SITE(149972)); if (t233903.undef()) t233903 = Value(0.0); Value shifting_92228 = t233903; 
if (!less(dt_92218, Value(0.0), 1)) {
return (truthy(get(self, NM(81), SITE(149974))) ? get(self, NM(904), SITE(149973)) : null);
}
(void)({ const Value t233904 = self; const Value t233906 = get(t233904, NM(835), SITE(149975)); const Value t233907 = add(t233906, dt_92218); set(t233904, NM(835), t233907, SITE(149976)); t233907; });
(void)({ const Value t233908 = self; const Value t233910 = get(t233908, NM(104), SITE(149977)); const Value t233911 = add(t233910, dt_92218); set(t233908, NM(104), t233911, SITE(149978)); t233911; });
if (equal(get(self, NM(1181), SITE(149979)), null)) {
(void)({ const Value t233912 = v_92217; set(self, NM(1181), t233912, SITE(149980)); t233912; });
}
if (less(get(self, NM(835), SITE(149981)), Value(0.2), 1)) {
{
(void)({ const Value t233913 = self; const Value t233915 = get(t233913, NM(2414), SITE(149982)); const Value t233916 = add(t233915, Value((({ Value t233919 = ({ const Value t233917[] = {Value(({ double t233918 = (num(get(self, NM(1181), SITE(149983))) - num(v_92217)); (t233918 / num(get(self, NM(835), SITE(149984)))); })), Value((-9.0)), Value(12.0)}; call(G.clamp24_4271, undefined, t233917, uint32_t(3)); }); (num(t233919) - num(get(self, NM(2414), SITE(149985)))); }) * 0.6))); set(t233913, NM(2414), t233916, SITE(149986)); t233916; });
(void)({ const Value t233920 = v_92217; set(self, NM(1181), t233920, SITE(149987)); t233920; });
(void)({ const double t233921 = 0.0; set(self, NM(835), Value(t233921), SITE(149988)); t233921; });
}
}
if (((((!truthy(red_92219) || less(gas_92220, Value(0.05), 1)) || less(cruise_92222, Value(0.0), 1)) || less(v_92217, Value((-0.2)), 0)) || (less(foot7_92221, Value(0.05), 1) && !truthy(get(self, NM(81), SITE(149989)))))) {
{
(void)({ const bool t233922 = false; set(self, NM(81), Value(t233922), SITE(149990)); t233922; });
(void)({ const double t233923 = 0.0; set(self, NM(76), Value(t233923), SITE(149991)); t233923; });
return null;
}
}
double dv2_92229 = Jmax(0.0, (num(v_92217) - num(get(red_92219, NM(150), SITE(149992))))); double need3_92230 = ((dv2_92229 * dv2_92229) / (2.0 * Jmax(0.4, num(get(red_92219, NM(766), SITE(149993))))));
if (!truthy(get(self, NM(81), SITE(149994)))) {
{
if (((((need3_92230 < 1.0) || (need3_92230 > 5.0)) || less(get(red_92219, NM(766), SITE(149995)), Value(1.0), 0)) || less(v_92217, Value(1.0), 0))) {
return null;
}
(void)({ const bool t233924 = true; set(self, NM(81), Value(t233924), SITE(149996)); t233924; });
(void)({ const double t233925 = 0.0; set(self, NM(76), Value(t233925), SITE(149997)); t233925; });
}
}
if (less(v_92217, Value(0.15), 0)) {
(void)({ const double t233926 = 0.35; set(self, NM(76), Value(t233926), SITE(149998)); t233926; });
} else {
{
double want_92232 = Jmin(4.5, ((less(get(red_92219, NM(766), SITE(149999)), Value(1.5), 0) && less(v_92217, Value(2.0), 0)) ? 1.6 : need3_92230));
(void)({ const Value t233930 = ({ const Value t233927[] = {({ Value t233929 = get(self, NM(76), SITE(150000)); add(t233929, Value((num(({ const Value t233928[] = {Value(((want_92232 - num(get(self, NM(2414), SITE(150001)))) * 0.22)), Value((-1.2)), Value(0.7)}; call(G.clamp24_4271, undefined, t233928, uint32_t(3)); })) * num(dt_92218)))); }), Value(0.0), Value(0.7)}; call(G.clamp24_4271, undefined, t233927, uint32_t(3)); }); set(self, NM(76), t233930, SITE(150002)); t233930; });
}
}
Value act5_92231 = Value(array());
if (truthy(({ const Value t233935 = ({ const Value t233933 = ({ const Value t233932 = ({ const Value t233931 = box10_92223; !truthy(t233931) ? t233931 : Value(less(gear_92224, Value(1.0), 1)); }); !truthy(t233932) ? t233932 : Value(!truthy(shifting_92228)); }); !truthy(t233933) ? t233933 : Value(less(get(self, NM(104), SITE(150003)), Value(0.45), 1)); }); !truthy(t233935) ? t233935 : Value(less(rpm_92225, Value(({ double t233934 = (num(idle5_92226) * 1.7); Jmax(t233934, (num(redline_92227) * 0.24)); })), 0)); }))) {
{
(void)({ const double t233936 = 0.0; set(self, NM(104), Value(t233936), SITE(150004)); t233936; });
(void)({ const Value t233937 = act5_92231; ({ const Value t233938[] = {TX(2568)}; invoke(t233937, NM(5), SITE(150005), t233938, uint32_t(1)); }); });
}
}
return ({ const Value t233939 = made(SHAPE(2259), {get(self, NM(76), SITE(150006)), Value(0.0), Value(true), act5_92231}); set(self, NM(904), t233939, SITE(150007)); t233939; });
}
// function 142503
Value w16405(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  Box* wedge2_92508 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value inside11_92504 = c.fn->held_()[1]; Box* X_92563 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value y2_92556 = c.fn->held_()[3]; const Value W8_92560 = c.fn->held_()[4]; const Value x_92478 = c.fn->held_()[5]; const double n3_92562 = num(c.fn->held_()[6]); const double e_92502 = num(c.fn->held_()[7]); Box* pour_92514 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* fuel2_92515 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* level2_92517 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double free4_92561 = num(c.fn->held_()[11]);  const Value t235158 = listOf(c[0]); Value s2_92570 = element(t235158, 0.0); Value bright2_92571 = element(t235158, 2.0); Value sign4_92572 = element(t235158, 3.0); Value k_92573 = c[1]; 
if (truthy(({ const Value t235163 = ({ const bool t235159 = equal(sign4_92572, wedge2_92508->v); !t235159 ? Value(t235159) : inside11_92504; }); !truthy(t235163) ? t235163 : ({ const Value t235160 = get(self, NM(1453), SITE(151577)); ({ const Value t235161[] = {X_92563->v, Value((num(y2_92556) - 10.0)), ({ Value t235162 = X_92563->v; add(t235162, element(W8_92560, k_92573)); }), add(y2_92556, Value(1.0))}; invoke(t235160, NM(1271), SITE(151578), t235161, uint32_t(4)); }); }); }))) {
(void)(s2_92570 = TX(26));
}
(void)({ const Value t235164 = (equal(Value(kindOf(bright2_92571)), TX(88)) ? bright2_92571 : (truthy(bright2_92571) ? get(G.C_113, NM(60), SITE(151579)) : get(G.C_113, NM(59), SITE(151580)))); set(x_92478, NM(49), t235164, SITE(151581)); t235164; });
if (equal(k_92573, Value(n3_92562))) {
{
(void)({ const Value t235165 = TX(32); set(x_92478, NM(52), t235165, SITE(151582)); t235165; });
(void)({ const Value t235166 = x_92478; ({ const Value t235167[] = {s2_92570, Value(e_92502), y2_92556}; invoke(t235166, NM(53), SITE(151583), t235167, uint32_t(3)); }); });
(void)({ const Value t235168 = TX(35); set(x_92478, NM(52), t235168, SITE(151584)); t235168; });
}
} else {
{
if (truthy(({ const Value t235169 = sign4_92572; !truthy(t235169) ? t235169 : s2_92570; }))) {
(void)({ const Value t235170[] = {X_92563->v, y2_92556}; call(sign4_92572, undefined, t235170, uint32_t(2)); });
}
if (truthy(({ const Value t235171 = pour_92514->v; !truthy(t235171) ? t235171 : Value(equal(s2_92570, fuel2_92515->v)); }))) {
{
(void)({ const Value t235172[] = {X_92563->v, y2_92556}; call(level2_92517->v, undefined, t235172, uint32_t(2)); });
(void)({ const Value t235173 = TX(13833); set(x_92478, NM(49), t235173, SITE(151585)); t235173; });
}
}
(void)({ const Value t235174 = x_92478; ({ const Value t235175[] = {s2_92570, ({ Value t235176 = X_92563->v; add(t235176, Value((truthy(sign4_92572) ? 16.0 : 0.0))); }), y2_92556}; invoke(t235174, NM(53), SITE(151586), t235175, uint32_t(3)); }); });
}
}
(void)(X_92563->v = ({ Value t235177 = X_92563->v; add(t235177, add(element(W8_92560, k_92573), Value((free4_92561 / n3_92562)))); }));
return undefined;
}
// send 143225
Value w16486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92805 = c[0]; Value w_92806 = c[1]; 
(void)({ const Value t235923 = s2_92805; set(self, NM(64), t235923, SITE(152204)); t235923; });
(void)({ const Value t235924 = w_92806; set(self, NM(30), t235924, SITE(152205)); t235924; });
const Value t235925 = listOf(get(self, NM(2323), SITE(152206))); Value a2_92807 = element(t235925, 0.0); Value b_92808 = element(t235925, 1.0); bool quiet3_92809 = (less(s2_92805, Value(0.03), 0) && less(w_92806, Value(0.03), 0)); Value n3_92810 = ({ const Value t235926 = global(NM(1009), SITE(152207)); invoke(t235926, NM(919), SITE(152208), nullptr, uint32_t(0)); });
if (((quiet3_92809 && !truthy(a2_92807)) && !truthy(b_92808))) {
return undefined;
}
bool moved_92811 = ((std::fabs((num(s2_92805) - num(a2_92807))) > 0.04) || (std::fabs((num(w_92806) - num(b_92808))) > 0.04));
if ((quiet3_92809 ? false : ((num(n3_92810) - num(get(self, NM(117), SITE(152209)))) < (moved_92811 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t235927 = n3_92810; set(self, NM(117), t235927, SITE(152210)); t235927; });
(void)({ const Value t235928 = (quiet3_92809 ? listed({Value(0.0), Value(0.0)}) : listed({s2_92805, w_92806})); set(self, NM(2323), t235928, SITE(152211)); t235928; });
if (truthy(get(self, NM(3339), SITE(152212)))) {
{
{ try {
(void)({ const Value t235930 = get(self, NM(3339), SITE(152213)); ({ const Value t235931[] = {listed({(quiet3_92809 ? Value(0.0) : s2_92805), (quiet3_92809 ? Value(0.0) : w_92806)})}; invoke(t235930, NM(2335), SITE(152214), t235931, uint32_t(1)); }); });
}
 catch (Thrown& t235929) { (void)t235929; 
} }
return undefined;
}
}
Value m3_92812 = ({ Value t235933; t235933 = ({ const Value t235935 = ({ const Value t235934 = get(self, NM(716), SITE(152215)); invoke(t235934, NM(332), SITE(152216), nullptr, uint32_t(0)); }); if (t235935.none()) goto L235932; get(t235935, NM(3652), SITE(152217)); }); L235932: t235933; });
{ try {
if (quiet3_92809) {
(void)({ Value t235938; t235938 = ({ const Value t235941 = ({ const Value t235939 = m3_92812; if (t235939.none()) goto L235937; const Value t235940 = get(t235939, NM(2905), SITE(152218)); if (t235940.none()) goto L235937; call(t235940, t235939, nullptr, uint32_t(0)); }); if (t235941.none()) goto L235937; const Value t235942 = get(t235941, NM(2346), SITE(152219)); if (t235942.none()) goto L235937; ({ const Value t235943[] = {Value(function(w16487, "", 0, {}, 2))}; call(t235942, t235941, t235943, uint32_t(1)); }); }); L235937: t235938; });
} else {
(void)({ Value t235945; t235945 = ({ const Value t235949 = ({ const Value t235946 = m3_92812; if (t235946.none()) goto L235944; const Value t235947 = get(t235946, NM(3653), SITE(152220)); if (t235947.none()) goto L235944; ({ const Value t235948[] = {TX(13876), made(SHAPE(2293), {Value(190.0), s2_92805, w_92806})}; call(t235947, t235946, t235948, uint32_t(2)); }); }); if (t235949.none()) goto L235944; const Value t235950 = get(t235949, NM(2346), SITE(152221)); if (t235950.none()) goto L235944; ({ const Value t235951[] = {Value(function(w16488, "", 0, {}, 2))}; call(t235950, t235949, t235951, uint32_t(1)); }); }); L235944: t235945; });
}
}
 catch (Thrown& t235936) { (void)t235936; 
} }
return undefined;
}
// mixPace 144152
Value w16553(const Call& c) { (void)c;     Value car3_92941 = c[0]; 
return Value((!truthy(get(car3_92941, NM(562), SITE(152335))) ? 1.0 : (!truthy(get(get(car3_92941, NM(562), SITE(152333)), NM(1196), SITE(152334))) ? 1.004 : (equal(get(get(car3_92941, NM(562), SITE(152331)), NM(117), SITE(152332)), TX(13890)) ? 0.994 : 1.002))));
}
// title 144684
Value w16660(const Call& c) { (void)c;      
return TX(13938);
}
// ok 144691
Value w16683(const Call& c) { (void)c;     Value s2_93114 = c[0]; 
return ({ const Value t236467 = get(s2_93114, NM(1375), SITE(152589)); ({ const Value t236468[] = {Value(function(w16684, "", 1, {s2_93114}, 2))}; invoke(t236467, NM(8), SITE(152590), t236468, uint32_t(1)); }); });
}
// function 144885
Value w16732(const Call& c) { (void)c;   const Value id_93183 = c.fn->held_()[0];  Value x_93186 = c[0]; 
return Value(({ Value t236663 = get(x_93186, NM(1), SITE(152756)); equal(t236663, Value(num(id_93183))); }));
}
// trial 145501
Value w16790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93380 = c[0]; 
Value e_93381 = get(s2_93380, NM(1934), SITE(153403));
(void)({ const Value t237567[] = {({ const Value t237569 = ({ const Value t237568 = e_93381; !truthy(t237568) ? t237568 : Value(equal(get(e_93381, NM(1717), SITE(153404)), TX(3093))); }); !truthy(t237569) ? t237569 : Value(less(get(e_93381, NM(1993), SITE(153405)), Value(0.0), 1)); }), TX(14152)}; call(G.need2_4493, undefined, t237567, uint32_t(2)); });
(void)({ const Value t237570 = TX(3115); set(e_93381, NM(1000), t237570, SITE(153406)); t237570; });
(void)({ const Value t237571 = TX(501); set(e_93381, NM(1717), t237571, SITE(153407)); t237571; });
return undefined;
}
// function 146764
Value w16936(const Call& c) { (void)c;     Value x_93685 = c[0]; 
return get(x_93685, NM(166), SITE(154632));
}
// function 148360
Value w17177(const Call& c) { (void)c;   const Value t_94253 = c.fn->held_()[0];  Value q2_94256 = c[0]; 
return Value((less(t_94253, q2_94256, 0) ? ((num(q2_94256) - num(t_94253)) / 0.09) : ((num(t_94253) - num(q2_94256)) / 0.2)));
}
// face 148385
Value w17183(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94271 = c[0]; 
(void)({ const Value t240371 = d_94271; set(self, NM(96), t240371, SITE(156489)); t240371; });
return self;
}
// key 148429
Value w17209(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4681;
}
// function 149185
Value w17284(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94475 = c[0]; 
(void)({ const Value t240918 = p2_94475; ({ const Value t240919[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4647, Value(0.008)}; invoke(t240918, NM(168), SITE(156813), t240919, uint32_t(3)); }); });
(void)({ const Value t240920 = p2_94475; ({ const Value t240921[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4647}; invoke(t240920, NM(94), SITE(156814), t240921, uint32_t(4)); }); });
return undefined;
}
// STORIES 149639
Value w17398(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_4765;
}
// state 149672
Value w17426(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_4718;
}
// function 150209
Value w17480(const Call& c) { (void)c;   const Value k_94854 = c.fn->held_()[0];  Value q2_94855 = c[0]; 
return Value(equal(element(q2_94855, 1.0), k_94854));
}
// state3 150895
Value w17549(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_95033 = c[0]; Value s2_95034 = c[1]; Value r_95035 = c[2]; Value touch2_95036 = c[3]; Value n3_95037 = c[4]; 
Value H6_95038 = ({ const Value t242414 = get(get(shop2_95033, NM(529), SITE(157980)), NM(426), SITE(157981)); truthy(t242414) ? t242414 : G.NONE7_4735; });
if (truthy(({ Value t242416; t242416 = ({ const Value t242417 = get(shop2_95033, NM(424), SITE(157982)); if (t242417.none()) goto L242415; get(t242417, NM(904), SITE(157983)); }); L242415: t242416; }))) {
return ({ Obj* t242418 = object(2); copyInto(t242418, ({ const Value t242419[] = {shop2_95033, s2_95034}; call(G.state2_4718, undefined, t242419, uint32_t(2)); })); t242418->put(NM(3746), ({ const Value t242420[] = {({ Obj* t242421 = object(2); copyInto(t242421, s2_95034); t242421->put(NM(26), Value(1.0)); Value{t242421}; })}; call(G.key5_4712, undefined, t242420, uint32_t(1)); })); Value{t242418}; });
}
return made(SHAPE(2433), {Value((truthy(({ const bool t242424 = less(({ const Value t242422[] = {TX(3930)}; call(touch2_95036, undefined, t242422, uint32_t(1)); }), Value(8.0), 0); t242424 ? Value(t242424) : ({ const Value t242423 = get(s2_95034, NM(3754), SITE(157984)); !truthy(t242423) ? t242423 : Value((Jmod(std::floor((num(get(shop2_95033, NM(104), SITE(157985))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t242425[] = {TX(629)}; call(touch2_95036, undefined, t242425, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t242426[] = {TX(3526)}; call(n3_95037, undefined, t242426, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_95035, TX(14975))), (truthy(lengthOf(get(H6_95038, NM(1897), SITE(157990)), SITE(157991))) ? ({ const Value t242434 = ({ Value t242428; t242428 = ({ const Value t242429 = get(shop2_95033, NM(2086), SITE(157986)); const Value t242430 = get(t242429, NM(1836), SITE(157987)); if (t242430.none()) goto L242427; ({ const Value t242431[] = {({ const Value t242432 = get(H6_95038, NM(1897), SITE(157988)); ({ const Value t242433[] = {Value((-1.0))}; invoke(t242432, NM(6), SITE(157989), t242433, uint32_t(1)); }); })}; call(t242430, t242429, t242431, uint32_t(1)); }); }); L242427: t242428; }); !t242434.none() ? t242434 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t242439 = listed({Value(double(i32((num(get(H6_95038, NM(1899), SITE(157992))) / 5.0)) | i32(0.0))), get(H6_95038, NM(1937), SITE(157993)), get(H6_95038, NM(992), SITE(157994)), lengthOf(get(H6_95038, NM(1897), SITE(157995)), SITE(157996)), lengthOf(get(H6_95038, NM(1344), SITE(157997)), SITE(157998)), get(H6_95038, NM(1375), SITE(157999)), ({ const Value t242437 = ({ const Value t242435 = global(NM(2), SITE(158000)); ({ const Value t242436[] = {get(H6_95038, NM(57), SITE(158001))}; invoke(t242435, NM(421), SITE(158002), t242436, uint32_t(1)); }); }); ({ const Value t242438[] = {TX(26)}; invoke(t242437, NM(42), SITE(158003), t242438, uint32_t(1)); }); })}); ({ const Value t242440[] = {TX(2645)}; invoke(t242439, NM(42), SITE(158004), t242440, uint32_t(1)); }); }), Value(less(({ const Value t242441[] = {TX(1324)}; call(touch2_95036, undefined, t242441, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t242444 = double(i32(num(({ const Value t242442[] = {TX(1324)}; call(n3_95037, undefined, t242442, uint32_t(1)); }))) & i32(1.0)); !truthy(t242444) ? Value(t242444) : Value(less(({ const Value t242443[] = {TX(1324)}; call(touch2_95036, undefined, t242443, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t242445[] = {TX(1324)}; call(touch2_95036, undefined, t242445, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t242446[] = {TX(3530)}; call(touch2_95036, undefined, t242446, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_95035, TX(14976))), Value(equal(r_95035, TX(14977))), Value(equal(r_95035, TX(1011))), Value(equal(r_95035, TX(2382))), Value(equal(r_95035, TX(14978))), Value(equal(r_95035, TX(14979))), Value(equal(r_95035, TX(14980))), Value(equal(r_95035, TX(199))), Value(equal(r_95035, TX(14981)))});
}
// answer2 150905
Value w17551(const Call& c) { (void)c;     Value shop2_95042 = c[0]; Value id_95043 = c[1]; Value n3_95044 = c[2]; Value S37_95045 = c[3]; 
if (equal(id_95043, TX(3930))) {
{
(void)({ const Value t242459[] = {TX(974), Value((-6.0))}; call(S37_95045, undefined, t242459, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_95043, TX(629))) {
{
(void)({ const Value t242460[] = {TX(921)}; call(S37_95045, undefined, t242460, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_95043, TX(1324))) {
{
(void)({ const Value t242461[] = {TX(290)}; call(S37_95045, undefined, t242461, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_95043, TX(3526))) {
{
(void)({ const Value t242462[] = {TX(1057)}; call(S37_95045, undefined, t242462, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_95043, TX(920))) {
{
(void)({ const Value t242463[] = {TX(3682), Value((-8.0))}; call(S37_95045, undefined, t242463, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_95043, TX(3932))) {
{
(void)({ const Value t242464[] = {TX(1122), Value((-6.0))}; call(S37_95045, undefined, t242464, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 151398
Value w17634(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95238 = c[0]; 
return ({ const Value t243098[] = {p3_95238, Value(0.56)}; call(G.sack_1418, undefined, t243098, uint32_t(2)); });
}
// function 151463
Value w17645(const Call& c) { (void)c;     Value c2_95261 = c[0]; 
const Value t243161 = c2_95261; needObject(t243161); Value P14_95262 = get(t243161, NM(614), SITE(158444)); Value V3_95263 = get(t243161, NM(2101), SITE(158445)); Value t_95264 = get(t243161, NM(104), SITE(158446)); double u_95265 = Jmod((num(t_95264) * 0.5), 7.0);
if (!equal(get(get(get(c2_95261, NM(337), SITE(158447)), NM(529), SITE(158448)), NM(1855), SITE(158449)), TX(1275))) {
return undefined;
}
Value a2_95266 = add(add(get(P14_95262, NM(110), SITE(158450)), Value(1.2)), Value(((u_95265 < 2.0) ? 0.0 : ((u_95265 < 3.0) ? ((u_95265 - 2.0) * 0.5) : ((u_95265 < 5.5) ? 0.5 : (0.5 - (((u_95265 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t243162 = get(c2_95261, NM(584), SITE(158451)); ({ const Value t243163[] = {({ const Value t243164 = c2_95261; ({ const Value t243165[] = {a2_95266}; invoke(t243164, NM(90), SITE(158452), t243165, uint32_t(1)); }); }), Value(({ Value t243166 = get(V3_95263, NM(67), SITE(158453)); (num(t243166) - (0.84 * num(get(V3_95263, NM(117), SITE(158454))))); })), Value(function(w17646, "", 1, {Value(u_95265)}, 2))}; invoke(t243162, NM(6), SITE(158455), t243163, uint32_t(3)); }); });
return undefined;
}
// truth 151711
Value w17704(const Call& c) { Globals& G = *now_; (void)c;     Value d_95443 = c[0]; 
return made(SHAPE(2447), {TX(15099), listed({({ Obj* t243604 = object(6); copyInto(t243604, d_95443); t243604->put(NM(398), TX(2185)); t243604->put(NM(909), TX(3112)); t243604->put(NM(82), Value(18.2)); t243604->put(NM(468), Value(0.0)); t243604->put(NM(869), Value(function(w17705, "play", 1, {d_95443}, 2))); Value{t243604}; }), ({ Value t243609 = made(SHAPE(849), {({ Obj* t243605 = object(6); copyInto(t243605, d_95443); t243605->put(NM(398), TX(15055)); t243605->put(NM(92), Value(5.0)); t243605->put(NM(1002), Value(1.0)); t243605->put(NM(82), Value(15.0)); t243605->put(NM(869), G.corner3_6359); Value{t243605}; }), ({ Obj* t243606 = object(5); copyInto(t243606, d_95443); t243606->put(NM(398), TX(15069)); t243606->put(NM(92), Value(19.0)); t243606->put(NM(82), Value(2.0)); t243606->put(NM(869), G.ditched_6362); Value{t243606}; }), ({ Obj* t243607 = object(5); copyInto(t243607, d_95443); t243607->put(NM(398), TX(3111)); t243607->put(NM(92), Value(19.0)); t243607->put(NM(82), Value(15.0)); t243607->put(NM(869), G.landed_6360); Value{t243607}; }), ({ Obj* t243608 = object(6); copyInto(t243608, d_95443); t243608->put(NM(398), TX(6728)); t243608->put(NM(92), Value(1.0)); t243608->put(NM(1002), Value(0.0)); t243608->put(NM(82), Value(20.0)); t243608->put(NM(869), G.caught_6361); Value{t243608}; })}); element(t243609, get(d_95443, NM(117), SITE(158708))); }), ({ Obj* t243610 = object(6); copyInto(t243610, d_95443); t243610->put(NM(398), TX(2185)); t243610->put(NM(909), TX(3112)); t243610->put(NM(82), Value(18.3)); t243610->put(NM(468), Value(0.0)); t243610->put(NM(869), Value(function(w17706, "play", 1, {d_95443}, 2))); Value{t243610}; })})});
}
// function 151799
Value w17712(const Call& c) { Globals& G = *now_; (void)c;   const Value d_95450 = c.fn->held_()[0]; const Value o_95455 = c.fn->held_()[1]; const Value dx_95453 = c.fn->held_()[2]; const Value G15_95451 = c.fn->held_()[3]; const Value pitch_95452 = c.fn->held_()[4]; const Value j_95454 = c.fn->held_()[5];  Value p_95456 = c[0]; 
if (truthy(({ const Value t243619 = ({ Value t243617 = G.outside2_1414; element(t243617, get(d_95450, NM(117), SITE(158714))); }); !truthy(t243619) ? t243619 : Value(!truthy(({ const Value t243618 = get(o_95455, NM(908), SITE(158715)); !truthy(t243618) ? t243618 : Value(equal(get(d_95450, NM(117), SITE(158716)), TX(4139))); }))); }))) {
(void)({ const Value t243620 = p_95456; ({ const Value t243621[] = {dx_95453, Value(0.0), Value(function(w17713, "", 1, {d_95450, G15_95451, pitch_95452, j_95454, o_95455}, 2))}; invoke(t243620, NM(410), SITE(158717), t243621, uint32_t(3)); }); });
}
if (equal(get(d_95450, NM(117), SITE(158718)), TX(1275))) {
(void)({ const Value t243622 = p_95456; ({ const Value t243623[] = {dx_95453, get(get(G15_95451, NM(513), SITE(158719)), NM(108), SITE(158720)), Value(function(w17714, "", 1, {G15_95451, j_95454}, 2)), pitch_95452}; invoke(t243622, NM(410), SITE(158721), t243623, uint32_t(4)); }); });
}
return undefined;
}
// close2 152289
Value w17739(const Call& c) { (void)c;     Value G15_95533 = c[0]; 
return Value(({ double t243759 = (Jmax(3.9, num(get(G15_95533, NM(11), SITE(158788)))) + 4.5); (t243759 / (({ Value t243758 = get(G15_95533, NM(11), SITE(158789)); Jmax(num(t243758), (num(get(G15_95533, NM(407), SITE(158790))) * 1.72)); }) + 1.75)); }));
}
// lean4 152570
Value w17752(const Call& c) { (void)c;     Value G15_95582 = c[0]; 
return (equal(get(G15_95582, NM(9), SITE(158848)), TX(1216)) ? add(get(G15_95582, NM(1842), SITE(158839)), Value(0.5)) : Value((truthy(({ const Value t243828 = get(G15_95582, NM(530), SITE(158845)); !truthy(t243828) ? t243828 : ({ const Value t243827 = get(G15_95582, NM(2062), SITE(158846)); truthy(t243827) ? t243827 : Value(less(get(G15_95582, NM(1842), SITE(158847)), Value(0.4), 1)); }); })) ? (num(get(G15_95582, NM(514), SITE(158840))) - 0.2) : (truthy(get(G15_95582, NM(530), SITE(158844))) ? (num(get(G15_95582, NM(1842), SITE(158841))) - 0.55) : ({ double t243826 = (num(get(G15_95582, NM(512), SITE(158842))) - 0.15); Jmin(t243826, num(add(get(G15_95582, NM(1842), SITE(158843)), Value(0.62)))); })))));
}
// mix 152864
Value w17769(const Call& c) { (void)c;     Value c2_95627 = c[0]; 
return f5498(({ Obj* t243879 = object(2); copyInto(t243879, c2_95627); t243879->put(NM(1254), TX(2359)); Value{t243879}; }));
}
// function 153332
Value w17823(const Call& c) { (void)c;     Value c2_95758 = c[0]; 
return get(get(c2_95758, NM(404), SITE(159117)), NM(910), SITE(159118));
}
// function 153372
Value w17835(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95790 = c[0]; 
const Value t244226 = c2_95790; needObject(t244226); Value P14_95791 = get(t244226, NM(614), SITE(159171)); Value w_95792 = ({ const Value t244227[] = {TX(2730), Value((num(get(P14_95791, NM(37), SITE(159172))) - 0.4)), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244227, uint32_t(3)); }); double a2_95793 = (num(get(P14_95791, NM(110), SITE(159173))) - 0.5); Value h4_95794 = ({ const Value t244228[] = {TX(2732), get(P14_95791, NM(426), SITE(159174))}; construct(G.Way2_4614, t244228, uint32_t(2)); }); Value k_95795 = ({ const Value t244229[] = {TX(934), Value((num(get(P14_95791, NM(37), SITE(159175))) - 0.4)), made(SHAPE(879), {Value(9.5), Value(1.0), made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t244229, uint32_t(3)); });
(void)({ const Value t244232 = ({ const Value t244230 = w_95792; ({ const Value t244231[] = {Value(a2_95793), Value(0.95)}; invoke(t244230, NM(898), SITE(159176), t244231, uint32_t(2)); }); }); ({ const Value t244233[] = {Value(1.0)}; invoke(t244232, NM(625), SITE(159177), t244233, uint32_t(1)); }); });
Value t0_95796 = get(w_95792, NM(104), SITE(159178));
(void)({ const Value t244238 = ({ const Value t244236 = ({ const Value t244234 = w_95792; ({ const Value t244235[] = {TX(664), Value(2.6), made(SHAPE(101), {TX(613), TX(3600)})}; invoke(t244234, NM(902), SITE(159179), t244235, uint32_t(3)); }); }); ({ const Value t244237[] = {Value((num(get(P14_95791, NM(37), SITE(159180))) - 0.5)), Value(1.05)}; invoke(t244236, NM(898), SITE(159181), t244237, uint32_t(2)); }); }); ({ const Value t244239[] = {Value(1.0)}; invoke(t244238, NM(65), SITE(159182), t244239, uint32_t(1)); }); });
Value n0_95797 = add(t0_95796, Value(2.6));
(void)({ const double t244241 = ({ Value t244240 = get(k_95795, NM(104), SITE(159183)); Jmax(num(t244240), num(add(get(w_95792, NM(104), SITE(159184)), Value(0.3)))); }); set(k_95795, NM(104), Value(t244241), SITE(159185)); t244241; });
(void)({ Value t244243 = get(k_95795, NM(117), SITE(159187)); ({ const Value t244242 = listed({Value(0.0), Value((num(get(P14_95791, NM(37), SITE(159186))) - 0.4)), TX(51), made(SHAPE(860), {Value(1.0)})}); put(t244243, Value(0.0), t244242); t244242; }); });
(void)({ const Value t244248 = ({ const Value t244246 = ({ const Value t244244 = k_95795; ({ const Value t244245[] = {Value(a2_95793), Value(0.62), made(SHAPE(98), {TX(616)})}; invoke(t244244, NM(898), SITE(159188), t244245, uint32_t(3)); }); }); ({ const Value t244247[] = {Value((num(get(P14_95791, NM(37), SITE(159189))) - 0.5)), Value(1.3), made(SHAPE(98), {TX(616)})}; invoke(t244246, NM(898), SITE(159190), t244247, uint32_t(3)); }); }); ({ const Value t244249[] = {Value(1.0)}; invoke(t244248, NM(65), SITE(159191), t244249, uint32_t(1)); }); });
(void)({ const Value t244260 = ({ const Value t244258 = ({ const Value t244256 = ({ const Value t244254 = ({ const Value t244252 = ({ const Value t244250 = h4_95794; ({ const Value t244251[] = {Value((num(t0_95796) - 0.6))}; invoke(t244250, NM(915), SITE(159192), t244251, uint32_t(1)); }); }); ({ const Value t244253[] = {Value((-1.0))}; invoke(t244252, NM(625), SITE(159193), t244253, uint32_t(1)); }); }); ({ const Value t244255[] = {TX(752), Value(3.4)}; invoke(t244254, NM(902), SITE(159194), t244255, uint32_t(2)); }); }); ({ const Value t244257[] = {TX(459), Value(1.6)}; invoke(t244256, NM(902), SITE(159195), t244257, uint32_t(2)); }); }); ({ const Value t244259[] = {TX(931), Value(2.0)}; invoke(t244258, NM(902), SITE(159196), t244259, uint32_t(2)); }); }); invoke(t244260, NM(65), SITE(159197), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {Value(({ Value t244261 = get(k_95795, NM(104), SITE(159198)); Jmax(num(t244261), num(get(h4_95794, NM(104), SITE(159199)))); })), listed({listed({add(t0_95796, Value(0.5)), TX(2732), TX(15141)})}), Value(array()), Value(function(w17836, "at", 1, {w_95792, k_95795, t0_95796, Value(a2_95793), P14_95791, h4_95794}, 0))});
}
// function 153567
Value w17904(const Call& c) { (void)c;      
return Value(1.0);
}
// function 153983
Value w17941(const Call& c) { (void)c;   const Value k_96059 = c.fn->held_()[0];  Value q2_96061 = c[0]; 
return ({ const bool t244985 = equal(q2_96061, k_96059); t244985 ? Value(t244985) : ({ const Value t244984 = ({ const Value t244978 = q2_96061; ({ const Value t244979[] = {k_96059}; invoke(t244978, NM(331), SITE(159794), t244979, uint32_t(1)); }); }); !truthy(t244984) ? t244984 : ({ const Value t244980 = regex(TX(13652), ""); ({ const Value t244981[] = {({ const Value t244982 = q2_96061; ({ const Value t244983[] = {lengthOf(k_96059, SITE(159795))}; invoke(t244982, NM(197), SITE(159796), t244983, uint32_t(1)); }); })}; invoke(t244980, NM(196), SITE(159797), t244981, uint32_t(1)); }); }); }); });
}
// drop 154186
Value w17975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96167 = c[0]; Value t245311 = c[1]; if (t245311.undef()) t245311 = Value(0.06); Value s2_96168 = t245311; 
(void)({ const Value t245312 = get(self, NM(1341), SITE(160084)); ({ const Value t245313[] = {v_96167}; invoke(t245312, NM(476), SITE(160085), t245313, uint32_t(1)); }); });
if (truthy(({ const bool t245314 = !truthy(get(v_96167, NM(824), SITE(160086))); t245314 ? Value(t245314) : get(v_96167, NM(908), SITE(160087)); }))) {
return undefined;
}
Value a2_96169 = get(get(v_96167, NM(3433), SITE(160088)), NM(3434), SITE(160089));
{ try {
if (({ Value t245316 = get(v_96167, NM(80), SITE(160090)); less(t245316, add(a2_96169, Value(0.005)), 1); })) {
{
(void)({ const Value t245317 = null; set(get(v_96167, NM(824), SITE(160091)), NM(3464), t245317, SITE(160092)); t245317; });
(void)({ const Value t245318 = get(v_96167, NM(824), SITE(160093)); invoke(t245318, NM(924), SITE(160094), nullptr, uint32_t(0)); });
(void)({ const Value t245319 = get(v_96167, NM(201), SITE(160095)); invoke(t245319, NM(3371), SITE(160096), nullptr, uint32_t(0)); });
(void)({ const bool t245320 = true; set(v_96167, NM(908), Value(t245320), SITE(160097)); t245320; });
return undefined;
}
}
(void)({ const Value t245321 = get(get(v_96167, NM(201), SITE(160098)), NM(603), SITE(160099)); ({ const Value t245322[] = {a2_96169}; invoke(t245321, NM(3435), SITE(160100), t245322, uint32_t(1)); }); });
(void)({ const Value t245323 = get(get(v_96167, NM(201), SITE(160101)), NM(603), SITE(160102)); ({ const Value t245324[] = {get(v_96167, NM(454), SITE(160103)), a2_96169}; invoke(t245323, NM(3459), SITE(160104), t245324, uint32_t(2)); }); });
(void)({ const Value t245325 = get(get(v_96167, NM(201), SITE(160105)), NM(603), SITE(160106)); ({ const Value t245326[] = {Value(0.0), add(a2_96169, s2_96168)}; invoke(t245325, NM(3460), SITE(160107), t245326, uint32_t(2)); }); });
(void)({ const Value t245327 = get(v_96167, NM(824), SITE(160108)); ({ const Value t245328[] = {add(add(a2_96169, s2_96168), Value(0.02))}; invoke(t245327, NM(924), SITE(160109), t245328, uint32_t(1)); }); });
}
 catch (Thrown& t245315) { (void)t245315; 
} }
return undefined;
}
// function 154747
Value w18060(const Call& c) { (void)c;   const Value G15_96353 = c.fn->held_()[0]; const double up6_96361 = num(c.fn->held_()[1]);  Value p2_96410 = c[0]; 
for (Walk t246447(get(G15_96353, NM(1669), SITE(161229))); t246447.next();) { Value m3_96411 = t246447.now();
(void)({ const Value t246448 = p2_96410; ({ const Value t246449[] = {m3_96411, Value(0.0), Value(function(w18061, "", 1, {Value(up6_96361), G15_96353}, 2))}; invoke(t246448, NM(410), SITE(161230), t246449, uint32_t(3)); }); });
}
return undefined;
}
// person 154846
Value w18071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96458 = c[0]; Value m3_96459 = c[1]; Value s2_96460 = c[2]; 
Value V3_96461 = get(self, NM(2101), SITE(161334)); double y_96462 = ({ double t246528 = ({ Value t246526 = get(V3_96461, NM(33), SITE(161335)); (num(t246526) - ({ Value t246525 = ({ const Value t246524 = get(m3_96459, NM(33), SITE(161336)); truthy(t246524) ? t246524 : Value(0.0); }); (num(t246525) * num(get(V3_96461, NM(117), SITE(161337)))); })); }); (t246528 - (truthy(get(m3_96459, NM(88), SITE(161340))) ? ({ double t246527 = (equal(get(self, NM(398), SITE(161338)), TX(2732)) ? 0.13 : 0.2); (t246527 * num(get(V3_96461, NM(117), SITE(161339)))); }) : 0.0)); }); Value a2_96463 = ({ const Value t246529 = V3_96461; ({ const Value t246530[] = {get(m3_96459, NM(0), SITE(161341))}; invoke(t246529, NM(90), SITE(161342), t246530, uint32_t(1)); }); }); Value L2_96464 = ({ const Value t246533 = ({ Value t246532 = G.LOOKS4_4860; element(t246532, ({ const Value t246531 = get(m3_96459, NM(70), SITE(161343)); truthy(t246531) ? t246531 : get(m3_96459, NM(889), SITE(161344)); })); }); truthy(t246533) ? t246533 : get(G.LOOKS4_4860, NM(890), SITE(161345)); });
(void)({ double t246534 = (0.3 * num(get(V3_96461, NM(117), SITE(161346)))); double t246535 = Jmax(2.0, (0.055 * num(get(V3_96461, NM(117), SITE(161347))))); f1710(x_96458, a2_96463, Value(y_96462), Value(t246534), Value(t246535), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_96465 = ({ Obj* t246536 = object(4); copyInto(t246536, L2_96464); copyInto(t246536, m3_96459); t246536->put(NM(117), ({ const Value t246537 = get(L2_96464, NM(117), SITE(161348)); truthy(t246537) ? t246537 : Value(1.0); })); t246536->put(NM(105), get(self, NM(104), SITE(161349))); Value{t246536}; });
if (truthy(({ const bool t246540 = ({ Value t246538 = get(o_96465, NM(93), SITE(161350)); !equal(t246538, ({ 0.0; undefined; })); }); !t246540 ? Value(t246540) : ({ const Value t246539 = get(o_96465, NM(10), SITE(161351)); truthy(t246539) ? t246539 : get(o_96465, NM(614), SITE(161352)); }); }))) {
(void)({ const double t246541 = 1.0; set(o_96465, NM(619), Value(t246541), SITE(161353)); t246541; });
}
(void)eraseName(o_96465, NM(0));
(void)eraseName(o_96465, NM(33));
(void)f486(x_96458, a2_96463, Value(y_96462), get(V3_96461, NM(117), SITE(161354)), o_96465);
if (truthy(({ const Value t246547 = ({ const Value t246545 = ({ Value t246543; t246543 = ({ const Value t246544 = get(self, NM(2015), SITE(161355)); if (t246544.none()) goto L246542; get(t246544, NM(1880), SITE(161356)); }); L246542: t246543; }); !truthy(t246545) ? t246545 : Value(equal(get(m3_96459, NM(10), SITE(161357)), TX(242))); }); !truthy(t246547) ? t246547 : Value((({ Value t246546 = get(V3_96461, NM(117), SITE(161358)); (num(t246546) * num(get(G.Pen2_1335, NM(88), SITE(161359)))); }) > 30.0)); }))) {
{
Value d_96466 = ({ const Value t246548 = get(m3_96459, NM(96), SITE(161360)); truthy(t246548) ? t246548 : Value(1.0); });
(void)({ const Value t246550 = ({ const Value t246549[] = {x_96458, get(V3_96461, NM(117), SITE(161361))}; construct(G.Pen2_1335, t246549, uint32_t(2)); }); ({ const Value t246551[] = {add(a2_96463, Value(({ double t246552 = (num(d_96466) * 0.33); (t246552 * num(get(V3_96461, NM(117), SITE(161362)))); }))), Value((y_96462 - ({ double t246554 = (({ Value t246553 = get(m3_96459, NM(93), SITE(161363)); equal(t246553, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t246554 * num(get(V3_96461, NM(117), SITE(161364)))); }))), Value(function(w18072, "", 1, {self}, 2))}; invoke(t246550, NM(6), SITE(161365), t246551, uint32_t(3)); }); });
}
}
return undefined;
}
// sound 154957
Value w18097(const Call& c) { (void)c;   const Value snd_96530 = c.fn->held_()[0];  Value q2_96533 = restArgs(c, 0); 
return ({ const Value t246717 = snd_96530; ({ Arr* t246718 = array(1); spread(t246718, q2_96533); const Value t246718r = invoke(t246717, NM(869), SITE(161516), t246718->a, uint32_t(t246718->n)); keep(t246718); t246718r; }); });
}
// function 155238
Value w18154(const Call& c) { (void)c;     Value p2_96670 = c[0]; 
(void)({ const Value t247107 = p2_96670; ({ const Value t247108[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(3885)}; invoke(t247107, NM(584), SITE(161894), t247108, uint32_t(2)); }); });
(void)({ const Value t247109 = p2_96670; ({ const Value t247110[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4329), Value(0.02)}; invoke(t247109, NM(168), SITE(161895), t247110, uint32_t(3)); }); });
(void)({ const Value t247111 = p2_96670; ({ const Value t247112[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4329), Value(0.02)}; invoke(t247111, NM(158), SITE(161896), t247112, uint32_t(7)); }); });
return undefined;
}
// round 155412
Value w18181(const Call& c) { Globals& G = *now_; (void)c;     Value d_96738 = c[0]; 
return made(SHAPE(2447), {TX(15259), listed({({ const Value t247211[] = {d_96738, Value(function(w18182, "", 1, {d_96738}, 2))}; call(G.scene2_4930, undefined, t247211, uint32_t(2)); })})});
}
// hens 156028
Value w18277(const Call& c) { Globals& G = *now_; (void)c;     Value p_97015 = c[0]; Value c2_97016 = c[1]; Value front6_97017 = c[2]; 
const Value t247881 = c2_97016; needObject(t247881); Value t_97018 = get(t247881, NM(104), SITE(162418)); Value T4_97019 = get(t247881, NM(809), SITE(162419));
(void)({ const Value t247882 = G.HENS_5001; ({ const Value t247883[] = {Value(function(w18278, "", 2, {T4_97019, t_97018, front6_97017, p_97015, c2_97016}, 2))}; invoke(t247882, NM(12), SITE(162420), t247883, uint32_t(1)); }); });
return undefined;
}
// skip 156719
Value w18370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(81), SITE(163052))) || ({ Value t248903 = get(self, NM(104), SITE(163053)); less(t248903, ({ Value t248902 = G.END_5033; element(t248902, get(self, NM(81), SITE(163054))); }), 3); }))) {
return undefined;
}
(void)({ Value t248905; t248905 = ({ const Value t248906 = get(get(self, NM(3339), SITE(163055)), NM(882), SITE(163056)); if (t248906.none()) goto L248904; invoke(t248906, NM(3770), SITE(163057), nullptr, uint32_t(0)); }); L248904: t248905; });
(void)({ const Value t248908 = ({ Value t248907 = G.END_5033; element(t248907, get(self, NM(81), SITE(163058))); }); set(self, NM(104), t248908, SITE(163059)); t248908; });
(void)({ const double t248909 = 99.0; set(self, NM(3430), Value(t248909), SITE(163060)); t248909; });
if ((equal(get(self, NM(81), SITE(163061)), TX(2807)) && !truthy(get(self, NM(311), SITE(163062))))) {
{
(void)({ const bool t248910 = true; set(self, NM(311), Value(t248910), SITE(163063)); t248910; });
(void)({ const double t248911 = (G.START3_4995 + 0.4); set(self, NM(3808), Value(t248911), SITE(163064)); t248911; });
(void)({ const double t248912 = 6.0; set(self, NM(2033), Value(t248912), SITE(163065)); t248912; });
}
}
(void)({ const bool t248913 = true; set(self, NM(1254), Value(t248913), SITE(163066)); t248913; });
(void)({ const Value t248914 = self; invoke(t248914, NM(1880), SITE(163067), nullptr, uint32_t(0)); });
return undefined;
}
// function 156757
Value w18375(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_97392 = c[0]; 
return Value(({ Value t248965 = get(q2_97392, NM(1), SITE(163119)); equal(t248965, get(self, NM(81), SITE(163120))); }));
}
// function 156851
Value w18383(const Call& c) { (void)c;   const Value t_97423 = c.fn->held_()[0];  const Value t249095 = listOf(c[0]); Value a2_97424 = element(t249095, 0.0); Value d_97425 = element(t249095, 1.0); 
return Value((less(t_97423, a2_97424, 3) && less(t_97423, add(a2_97424, d_97425), 0)));
}
// note 157374
Value w18432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97762 = c[0]; Value top2_97763 = c[1]; 
(void)({ const Value t249949 = p_97762; ({ const Value t249950[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_97763) ? TX(15577) : TX(15578)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t249949, NM(108), SITE(164036), t249950, uint32_t(8)); }); });
if (!truthy(top2_97763)) {
return undefined;
}
(void)({ const Value t249951 = p_97762; ({ const Value t249952[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(15579), Value(0.002), Value(0.0012)}; invoke(t249951, NM(108), SITE(164037), t249952, uint32_t(8)); }); });
(void)({ const Value t249953 = p_97762; ({ const Value t249954[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(15580), TX(15581), Value(0.0012)}; invoke(t249953, NM(599), SITE(164038), t249954, uint32_t(7)); }); });
(void)({ const Value t249955 = p_97762; ({ const Value t249956[] = {Value(0.0), Value(0.003), Value(0.009), TX(15582), Value(0.0)}; invoke(t249955, NM(94), SITE(164039), t249956, uint32_t(5)); }); });
(void)({ const Value t249957 = p_97762; ({ const Value t249958[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(15582), Value(0.0)}; invoke(t249957, NM(599), SITE(164040), t249958, uint32_t(6)); }); });
(void)({ const Value t249959 = p_97762; ({ const Value t249960[] = {TX(4814), Value((-0.05)), Value((-0.008)), Value(0.026), TX(15583)}; invoke(t249959, NM(104), SITE(164041), t249960, uint32_t(5)); }); });
(void)({ const Value t249961 = p_97762; ({ const Value t249962[] = {TX(4814), Value(0.05), Value((-0.008)), Value(0.026), TX(15583)}; invoke(t249961, NM(104), SITE(164042), t249962, uint32_t(5)); }); });
return undefined;
}
// function 157509
Value w18465(const Call& c) { (void)c;     Value k_97885 = c[0]; 
return listed({k_97885, listed({TX(15610), TX(15611)})});
}
// function 158187
Value w18556(const Call& c) { (void)c;     Value q2_98222 = c[0]; 
return Value((less(element(q2_98222, 0.0), Value(0.0), 1) && less(element(q2_98222, 0.0), Value(2.2), 0)));
}
// man2 158354
Value w18573(const Call& c) { Globals& G = *now_; (void)c;     Value p_98296 = c[0]; Value a2_98297 = c[1]; Value who4_98298 = c[2]; Value t251237 = c[3]; if (t251237.undef()) t251237 = Value(object()); Value o_98299 = t251237; Value t251238 = c[4]; if (t251238.undef()) t251238 = Value(0.0); Value y_98300 = t251238; 
Value q2_98301 = ({ Obj* t251239 = object(2); copyInto(t251239, ({ const Value t251241 = ({ const Value t251240 = element(G.WHO2_5104, who4_98298); truthy(t251240) ? t251240 : element(G.LOOKS4_4860, who4_98298); }); truthy(t251241) ? t251241 : get(G.LOOKS4_4860, NM(890), SITE(164910)); })); copyInto(t251239, o_98299); Value{t251239}; });
(void)({ const Value t251244 = ({ const Value t251243 = ({ const Value t251242 = get(o_98299, NM(104), SITE(164911)); truthy(t251242) ? t251242 : Value(0.0); }); set(q2_98301, NM(104), t251243, SITE(164912)); t251243; }); set(q2_98301, NM(105), t251244, SITE(164913)); t251244; });
if ((!truthy(y_98300) && !equal(get(o_98299, NM(289), SITE(164914)), Value(0.0)))) {
(void)({ const Value t251245 = p_98296; ({ const Value t251246[] = {a2_98297, Value(0.32), Value(0.42), Value(0.045)}; invoke(t251245, NM(289), SITE(164915), t251246, uint32_t(4)); }); });
}
(void)({ const Value t251247[] = {p_98296, a2_98297, y_98300, Value(function(w18574, "", 2, {q2_98301}, 2))}; call(G.px2_4978, undefined, t251247, uint32_t(4)); });
return undefined;
}
// mid5 158368
Value w18577(const Call& c) { Globals& G = *now_; (void)c;     Value q2_98317 = c[0]; 
return Value((num(({ Value t251265 = get(({ Value t251263 = G.ART_1167; element(t251263, get(q2_98317, NM(92), SITE(164922))); }), NM(514), SITE(164923)); add(t251265, get(({ Value t251264 = G.ART_1167; element(t251264, get(q2_98317, NM(92), SITE(164924))); }), NM(512), SITE(164925))); })) / 2.0));
}
// function 158917
Value w18665(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98630 = c[0]; 
(void)({ const Value t251979 = p2_98630; ({ const Value t251980[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(15776), G.INK21_5095, Value(0.005), Value(0.002)}; invoke(t251979, NM(108), SITE(165200), t251980, uint32_t(8)); }); });
(void)({ const Value t251981 = p2_98630; ({ const Value t251982[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4027)}; invoke(t251981, NM(584), SITE(165201), t251982, uint32_t(2)); }); });
return undefined;
}
// live 159028
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value p_98674 = c[0]; Value t_98675 = c[1]; 
(void)({ const Value t252118[] = {p_98674, made(SHAPE(2516), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5109, undefined, t252118, uint32_t(4)); });
(void)({ const Value t252119[] = {p_98674, Value(2.0), TX(4168), made(SHAPE(2577), {t_98675, Value((less(t_98675, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_98675, Value(2.0), 0) ? TX(647) : (less(t_98675, Value(4.4), 0) ? TX(672) : TX(806)))})}; call(G.man2_5105, undefined, t252119, uint32_t(4)); });
return undefined;
}
// live 159063
Value w18687(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98686 = c.fn->held_()[0];  Value p_98687 = c[0]; Value t_98688 = c[1]; 
(void)({ const Value t252153[] = {p_98687, get(q2_98686, NM(825), SITE(165288)), Value(6.5)}; call(G.auto_5109, undefined, t252153, uint32_t(3)); });
(void)({ const Value t252154[] = {p_98687, t_98688, TX(16), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_98688, Value(3.4), 0) ? made(SHAPE(547), {TX(51)}) : (less(t_98688, Value(5.4), 0) ? made(SHAPE(840), {made(SHAPE(1293), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(840), {made(SHAPE(1293), {listed({({ const Value t252155[] = {Value(0.3), Value(0.16), ({ const Value t252156[] = {t_98688, Value(5.4), Value(6.2)}; call(G.st3_5052, undefined, t252156, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252155, uint32_t(3)); }), ({ const Value t252157[] = {Value((-0.42)), Value(0.06), ({ const Value t252158[] = {t_98688, Value(5.4), Value(6.2)}; call(G.st3_5052, undefined, t252158, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252157, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_5106, undefined, t252154, uint32_t(5)); });
(void)({ const Value t252159 = p_98687; ({ const Value t252160[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(15843)}; invoke(t252159, NM(108), SITE(165289), t252160, uint32_t(5)); }); });
{ double a2_98689 = 0.06;
for (; (a2_98689 < 2.3); (void)(a2_98689 = (a2_98689 + 0.24))) {
{
(void)({ const Value t252162 = p_98687; ({ const Value t252163[] = {listed({listed({Value(a2_98689), Value(0.0)}), listed({Value((a2_98689 + 0.14)), Value(0.0)}), listed({Value((a2_98689 + 0.14)), Value(0.82)}), listed({Value((a2_98689 + 0.07)), Value(0.92)}), listed({Value(a2_98689), Value(0.82)})}), TX(3600)}; invoke(t252162, NM(584), SITE(165290), t252163, uint32_t(2)); }); });
}
} }
for (Walk t252164(listed({Value(0.24), Value(0.64)})); t252164.next();) { Value y_98690 = t252164.now();
(void)({ const Value t252165 = p_98687; ({ const Value t252166[] = {Value(0.0), y_98690, Value(2.32), Value(0.07), TX(15844)}; invoke(t252165, NM(108), SITE(165291), t252166, uint32_t(5)); }); });
}
return undefined;
}
// live 159276
Value w18725(const Call& c) { Globals& G = *now_; (void)c;     Value p_98775 = c[0]; Value t_98776 = c[1]; 
(void)({ const Value t252435 = p_98775; ({ const Value t252436[] = {Value(4.35), Value(0.0), Value(function(w18726, "", 1, {}, 2))}; invoke(t252435, NM(410), SITE(165384), t252436, uint32_t(3)); }); });
(void)({ const Value t252437[] = {p_98775, Value(1.3), TX(3092), made(SHAPE(2596), {TX(15889), Value(1.0), TX(3813), t_98776, made(SHAPE(1293), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5105, undefined, t252437, uint32_t(4)); });
(void)({ const Value t252438 = p_98775; ({ const Value t252439[] = {Value(2.0), Value(0.0), Value(function(w18728, "", 1, {}, 2))}; invoke(t252438, NM(410), SITE(165385), t252439, uint32_t(3)); }); });
Value w_98777 = ({ const Value t252440[] = {t_98776, Value(4.2), Value(4.6)}; call(G.st3_5052, undefined, t252440, uint32_t(3)); });
(void)({ const Value t252441[] = {p_98775, Value(3.35), TX(15890), ({ Obj* t252442 = object(2); t252442->put(NM(104), t_98776); copyInto(t252442, (less(t_98776, Value(4.2), 0) ? made(SHAPE(840), {made(SHAPE(1282), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t252443[] = {Value((num(t_98776) * 2.0))}; call(G.sin9_5100, undefined, t252443, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_98776, Value(7.0), 0) ? made(SHAPE(840), {made(SHAPE(1282), {listed({({ const Value t252444[] = {Value(0.36), Value(0.05), w_98777}; call(G.mix38_5097, undefined, t252444, uint32_t(3)); }), ({ const Value t252445[] = {Value(0.12), Value(0.22), w_98777}; call(G.mix38_5097, undefined, t252445, uint32_t(3)); })}), listed({({ const Value t252446[] = {Value(0.34), Value((-0.04)), w_98777}; call(G.mix38_5097, undefined, t252446, uint32_t(3)); }), ({ const Value t252447[] = {Value((-0.06)), Value(0.22), w_98777}; call(G.mix38_5097, undefined, t252447, uint32_t(3)); })}), Value((0.06 + ({ double t252449 = (0.12 * num(({ const Value t252448[] = {Value((num(t_98776) * 5.0))}; call(G.sin9_5100, undefined, t252448, uint32_t(1)); }))); (t252449 * (less(t_98776, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(840), {made(SHAPE(79), {listed({({ const Value t252450[] = {Value(0.05), Value(0.42), ({ const Value t252451[] = {t_98776, Value(7.0), Value(7.5)}; call(G.st3_5052, undefined, t252451, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252450, uint32_t(3)); }), ({ const Value t252452[] = {Value(0.22), Value((-0.05)), ({ const Value t252453[] = {t_98776, Value(7.0), Value(7.5)}; call(G.st3_5052, undefined, t252453, uint32_t(3)); })}; call(G.mix38_5097, undefined, t252452, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t252442}; })}; call(G.man2_5105, undefined, t252441, uint32_t(4)); });
(void)({ const Value t252454 = p_98775; ({ const Value t252455[] = {Value(8.3), Value(0.0), Value(function(w18729, "", 1, {t_98776}, 2))}; invoke(t252454, NM(410), SITE(165386), t252455, uint32_t(3)); }); });
(void)({ const Value t252456[] = {p_98775, Value(9.35), TX(711), made(SHAPE(2577), {t_98776, Value((-1.0)), (less(t_98776, Value(3.6), 0) ? TX(752) : TX(782))})}; call(G.man2_5105, undefined, t252456, uint32_t(4)); });
for (Walk t252457(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t252457.next();) { const Value t252458 = listOf(t252457.now()); Value a2_98785 = element(t252458, 0.0); Value k_98786 = element(t252458, 1.0);
{
double u_98787 = ((num(t_98776) - num(a2_98785)) / 2.8);
if (((u_98787 > 0.0) && (u_98787 < 1.0))) {
(void)({ const Value t252459[] = {p_98775, Value(7.8), Value(0.24), Value(function(w18730, "", 2, {Value(u_98787), k_98786}, 2))}; call(G.px2_4978, undefined, t252459, uint32_t(4)); });
}
}
}
return undefined;
}
// count 159646
Value w18788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t252953 = get(self, NM(212), SITE(165576)); ({ const bool t252952 = !truthy(get(self, NM(903), SITE(165575))); set(t252953, NM(2285), Value(t252952), SITE(165577)); t252952; }); });
return undefined;
}
// perGal 159718
Value w18809(const Call& c) { Globals& G = *now_; (void)c;     Value t_98993 = c[0]; 
return (equal(element(get(get(G.U_107, NM(529), SITE(165715)), NM(2222), SITE(165716)), 1.0), TX(15981)) ? ({ const Value t253058 = t_98993; ({ const Value t253059[] = {regex(TX(15980), "g"), Value(function(w18810, "", 2, {}, 2))}; invoke(t253058, NM(1515), SITE(165714), t253059, uint32_t(2)); }); }) : t_98993);
}
// function 160328
Value w18969(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_99315 = c[0]; 
return ({ const Value t254276 = self; ({ const Value t254277[] = {g_99315}; invoke(t254276, NM(212), SITE(167014), t254277, uint32_t(1)); }); });
}
// function 160443
Value w18987(const Call& c) { Globals& G = *now_; (void)c;     Value o_99343 = c[0]; 
if (!looseEqual(get(o_99343, NM(2408), SITE(167163)), null)) {
{
(void)({ const Value t254438 = o_99343; Value t254437 = get(t254438, NM(843), SITE(167164)); if (t254437.none()) { t254437 = get(o_99343, NM(2408), SITE(167166)); set(t254438, NM(843), t254437, SITE(167165)); } t254437; });
(void)eraseName(o_99343, NM(2408));
}
}
return ({ Obj* t254439 = object(2); copyInto(t254439, G.DISPLAY_5172); copyInto(t254439, o_99343); Value{t254439}; });
}
// upUp 161159
Value w19044(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.pro_5227, undefined, nullptr, uint32_t(0)))) {
{
(void)({ const Value t254891 = G.host3_5156; ({ const Value t254892[] = {TX(4568), made(SHAPE(58), {Value(1.0)})}; invoke(t254891, NM(2207), SITE(167581), t254892, uint32_t(2)); }); });
(void)({ const double t254893 = 0.0; set(G.S36_5175, NM(1845), Value(t254893), SITE(167582)); t254893; });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 161210
Value w19055(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254926[] = {Value(true)}; call(G.horn2_5244, undefined, t254926, uint32_t(1)); });
}
// power 161301
Value w19069(const Call& c) { Globals& G = *now_; (void)c;     Value v_99436 = c[0]; 
(void)({ const Value t254980 = G.host3_5156; ({ const Value t254981[] = {TX(4384), made(SHAPE(58), {v_99436})}; invoke(t254980, NM(2207), SITE(167661), t254981, uint32_t(2)); }); });
if (truthy(v_99436)) {
(void)({ const Value t254982[] = {Value(15.0)}; call(G.buzz_5207, undefined, t254982, uint32_t(1)); });
}
return undefined;
}
// function 161641
Value w19132(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t255207 = ({ const Value t255206 = ({ const Value t255205 = get(get(G.S36_5175, NM(2254), SITE(167892)), NM(2835), SITE(167893)); !truthy(t255205) ? t255205 : Value(!truthy(get(G.tilt_5303, NM(81), SITE(167894)))); }); !truthy(t255206) ? t255206 : Value(!equal(get(G.tilt_5303, NM(499), SITE(167895)), TX(2627))); }); !truthy(t255207) ? t255207 : Value(!equal(get(G.tilt_5303, NM(499), SITE(167896)), TX(196))); }))) {
(void)call(G.tiltNow_5304, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// talks 161657
Value w19139(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t255239[] = {TX(16344), TX(16345), G.TALK_4203, get(get(G.S36_5175, NM(2225), SITE(167916)), NM(2225), SITE(167917))}; call(G.ask_5314, undefined, t255239, uint32_t(4)); }), (truthy(get(get(G.S36_5175, NM(2225), SITE(167922)), NM(2225), SITE(167923))) ? ({ Value t255242 = ({ const Value t255240[] = {TX(16346), TX(16347), G.WHO_4205, get(get(G.S36_5175, NM(2225), SITE(167918)), NM(889), SITE(167919))}; call(G.ask_5314, undefined, t255240, uint32_t(4)); }); add(t255242, ({ const Value t255241[] = {TX(16348), TX(16349), G.WILD4_4204, get(get(G.S36_5175, NM(2225), SITE(167920)), NM(1022), SITE(167921))}; call(G.ask_5314, undefined, t255241, uint32_t(4)); })); }) : TX(26)), ({ const Value t255243[] = {TX(16350), TX(16351), listed({TX(16352), TX(16353), TX(16354), TX(16355)}), get(get(G.S36_5175, NM(2225), SITE(167924)), NM(1657), SITE(167925))}; call(G.ask_5314, undefined, t255243, uint32_t(4)); })});
}
// display 161801
Value w19219(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255705 = ({ const bool t255700 = ((((((((!truthy(get(get(G.S36_5175, NM(1015), SITE(168348)), NM(843), SITE(168349))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168350)), NM(87), SITE(168351)))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168352)), NM(1956), SITE(168353)))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168354)), NM(241), SITE(168355)))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168356)), NM(91), SITE(168357)))) && equal(get(get(G.S36_5175, NM(1015), SITE(168358)), NM(2262), SITE(168359)), Value(2.0))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168360)), NM(18), SITE(168361)))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168362)), NM(3851), SITE(168363)))) && !truthy(get(get(G.S36_5175, NM(1015), SITE(168364)), NM(3852), SITE(168365)))); !t255700 ? Value(t255700) : ({ const Value t255698 = G.TOUCH_5338; ({ const Value t255699[] = {Value(function(w19220, "", 1, {}, 2))}; invoke(t255698, NM(276), SITE(168366), t255699, uint32_t(1)); }); }); }); !truthy(t255705) ? t255705 : ({ const Value t255703 = ({ const Value t255701 = global(NM(2), SITE(168367)); ({ const Value t255702[] = {G.SPEED_70}; invoke(t255701, NM(421), SITE(168368), t255702, uint32_t(1)); }); }); ({ const Value t255704[] = {Value(function(w19221, "", 1, {}, 2))}; invoke(t255703, NM(276), SITE(168369), t255704, uint32_t(1)); }); }); });
}
// function 161817
Value w19227(const Call& c) { Globals& G = *now_; (void)c;     Value i_99609 = c[0]; 
(void)({ Value t255744 = ({ const Value t255741 = G.shEl_5307; ({ const Value t255742[] = {glue({TX(13509), get(get(i_99609, NM(2256), SITE(168405)), NM(64), SITE(168406)), TX(13510)})}; invoke(t255741, NM(2264), SITE(168407), t255742, uint32_t(1)); }); }); ({ const Value t255743 = (equal(get(get(i_99609, NM(2256), SITE(168403)), NM(64), SITE(168404)), TX(17)) ? ({ const Value t255732 = G.U_107; ({ const Value t255733[] = {TX(4724), Value(num(get(i_99609, NM(475), SITE(168393)))), Value(1.0)}; invoke(t255732, NM(64), SITE(168394), t255733, uint32_t(3)); }); }) : (equal(get(get(i_99609, NM(2256), SITE(168401)), NM(64), SITE(168402)), TX(16449)) ? glue({Value(std::floor(num(get(i_99609, NM(475), SITE(168395))))), TX(103), ({ const Value t255734 = Value(toStr(Value(std::floor(((Jmod(num(get(i_99609, NM(475), SITE(168396))), 1.0) * 60.0) + 0.01))))); ({ const Value t255735[] = {Value(2.0), TX(33)}; invoke(t255734, NM(967), SITE(168397), t255735, uint32_t(2)); }); })}) : (equal(get(get(i_99609, NM(2256), SITE(168399)), NM(64), SITE(168400)), TX(16460)) ? ({ const Value t255736 = G.U_107; ({ const Value t255737[] = {TX(4737), Value((108.0 * Jpow(num(({ const Value t255738[] = {i_99609}; call(G.worth2_5345, undefined, t255738, uint32_t(1)); })), 1.4)))}; invoke(t255736, NM(64), SITE(168398), t255737, uint32_t(2)); }); }) : (truthy(({ const Value t255740[] = {i_99609}; call(G.worth2_5345, undefined, t255740, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t255739[] = {i_99609}; call(G.worth2_5345, undefined, t255739, uint32_t(1)); })) * 100.0))), TX(4454)) : TX(3020))))); set(t255744, NM(2205), t255743, SITE(168408)); t255743; }); });
return undefined;
}
// open 162239
Value w19284(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99665 = c[0]; 
if (!truthy(get(G.S36_5175, NM(2230), SITE(168668)))) {
return Value(false);
}
(void)({ const Value t256040 = G.host3_5156; ({ const Value t256041[] = {f5528(TX(2693), ({ const Value t256045 = ({ Value t256043; t256043 = ({ const Value t256044 = get(G.host3_5156, NM(3433), SITE(168669)); if (t256044.none()) goto L256042; get(t256044, NM(3555), SITE(168670)); }); L256042: t256043; }); truthy(t256045) ? t256045 : Value(48000.0); }), undefined)}; invoke(t256040, NM(1367), SITE(168671), t256041, uint32_t(1)); }); });
if (truthy(({ const Value t256046 = G.runs3_5354; ({ const Value t256047[] = {car3_99665, null, Value(true)}; invoke(t256046, NM(1896), SITE(168672), t256047, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t256048 = G.host3_5156; ({ const Value t256049[] = {null}; invoke(t256048, NM(1367), SITE(168673), t256049, uint32_t(1)); }); });
return Value(false);
}
// state 163023
Value w19368(const Call& c) { Globals& G = *now_; (void)c;      
Value w_99732 = (equal(get(G.S36_5175, NM(1000), SITE(168921)), TX(15)) ? get(G.strip3_5167, NM(101), SITE(168919)) : get(G.tour_5348, NM(101), SITE(168920))); Value x_99733 = get(G.tour_5348, NM(2140), SITE(168922));
return made(SHAPE(2645), {get(G.S36_5175, NM(296), SITE(168923)), (equal(get(G.S36_5175, NM(1000), SITE(168929)), TX(2631)) ? (truthy(({ const Value t256345 = get(G.tour_5348, NM(2268), SITE(168924)); !truthy(t256345) ? t256345 : ({ Value t256343; t256343 = ({ const Value t256344 = get(G.tour_5348, NM(1453), SITE(168925)); if (t256344.none()) goto L256342; get(t256344, NM(2300), SITE(168926)); }); L256342: t256343; }); })) ? TX(16771) : TX(16772)) : (truthy(({ Value t256347; t256347 = ({ const Value t256348 = get(G.strip3_5167, NM(1453), SITE(168927)); if (t256348.none()) goto L256346; get(t256348, NM(2300), SITE(168928)); }); L256346: t256347; })) ? TX(16771) : TX(16772))), get(G.S36_5175, NM(703), SITE(168930)), ({ Value t256350; t256350 = ({ const Value t256352 = ({ const Value t256351 = w_99732; if (t256351.none()) goto L256349; get(t256351, NM(63), SITE(168931)); }); if (t256352.none()) goto L256349; get(t256352, NM(1), SITE(168932)); }); L256349: t256350; }), ({ Value t256354; t256354 = ({ const Value t256355 = get(G.tour_5348, NM(101), SITE(168933)); if (t256355.none()) goto L256353; get(t256355, NM(86), SITE(168934)); }); L256353: t256354; }), Value(Jround(num(get(G.tour_5348, NM(1716), SITE(168935))))), Value((Jround((num(({ const Value t256356 = get(G.tour_5348, NM(82), SITE(168936)); truthy(t256356) ? t256356 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t256358; t256358 = ({ const Value t256359 = x_99733; if (t256359.none()) goto L256357; get(t256359, NM(919), SITE(168937)); }); L256357: t256358; }), Value(Jround(num(({ const Value t256360 = get(get(G.host3_5156, NM(919), SITE(168938)), NM(1777), SITE(168939)); truthy(t256360) ? t256360 : Value(0.0); })))), get(G.S36_5175, NM(92), SITE(168940)), get(G.HUD_143, NM(1562), SITE(168941)), Value((truthy(get(G.pad_5371, NM(81), SITE(168942))) ? 1.0 : 0.0)), Value((truthy(({ const Value t256361 = get(G.body2_5149, NM(43), SITE(168943)); ({ const Value t256362[] = {TX(4457)}; invoke(t256361, NM(2240), SITE(168944), t256362, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t256363 = get(G.host3_5156, NM(2316), SITE(168945)); truthy(t256363) ? t256363 : Value(0.0); })) * 100.0))), get(G.host3_5156, NM(1271), SITE(168946)), get(get(G.S36_5175, NM(2225), SITE(168947)), NM(2225), SITE(168948))});
}
// function 163224
Value w19391(const Call& c) { (void)c;     Value r_99765 = c[0]; 
return ({ const Value t256481[] = {r_99765, Value(0.0)}; call(global(NM(1011), SITE(169081)), undefined, t256481, uint32_t(2)); });
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w49, "flow.js:11 function"},
{(const void*)f54, "trains.js:18 metroAt"},
{(const void*)f133, "form.js:49 lit"},
{(const void*)f218, "alpsview.js:178 gallery"}, {(const void*)w218, "alpsview.js:178 gallery"},
{(const void*)f271, "road.js:65 run9"},
{(const void*)f275, "road.js:71 level_"},
{(const void*)w294, "road.js:129 function"},
{(const void*)w301, "road.js:138 function"},
{(const void*)f363, "road.js:51 owner"},
{(const void*)w426, "roadfine.js:51 function"},
{(const void*)w440, "roadcars.js:75 function"},
{(const void*)f441, "roadcars.js:89 shine"},
{(const void*)w500, "figure.js:153 function"},
{(const void*)w565, "figure.js:197 rod"},
{(const void*)w571, "figure.js:197 torch"},
{(const void*)w752, "stationroom.js:106 function"},
{(const void*)w814, "restplace.js:39 function"},
{(const void*)w889, "stationlocal.js:69 function"},
{(const void*)w962, "stationlocal.js:120 function"},
{(const void*)g1004, "stationlocal.js:138 function"}, {(const void*)w1004, "stationlocal.js:138 function"},
{(const void*)w1224, "stationrest.js:54 function"},
{(const void*)g1384, "stationmoon.js:29 function"}, {(const void*)w1384, "stationmoon.js:29 function"},
{(const void*)w1410, "stationmoon.js:35 function"},
{(const void*)w1641, "carart.js:1453 function"},
{(const void*)f1701, "weather.js:176 hourAt"},
{(const void*)f1864, "roadpaint.js:83 wall4"}, {(const void*)w1864, "roadpaint.js:83 wall4"},
{(const void*)w1905, "light.js:134 function"},
{(const void*)w1981, "roadview.js:375 function"},
{(const void*)f1994, "roadview.js:409 inner2"},
{(const void*)f2040, "roadview.js:476 field4"}, {(const void*)w2040, "roadview.js:476 field4"},
{(const void*)w2067, "roadview.js:565 function"},
{(const void*)w2435, "nevadaland.js:142 function"},
{(const void*)w2478, "nevadacity.js:127 function"},
{(const void*)f2612, "africamarket.js:90 mat5"}, {(const void*)w2612, "africamarket.js:90 mat5"},
{(const void*)w2654, "asiaview.js:137 function"},
{(const void*)f2897, "floridaplaces.js:138 rider6"},
{(const void*)w2989, "mooncity.js:82 function"},
{(const void*)f2997, "mooncity.js:95 thing2"}, {(const void*)w2997, "mooncity.js:95 thing2"},
{(const void*)w3006, "mooncity.js:107 function"},
{(const void*)f3118, "mooncity.js:223 overDome"},
{(const void*)w3126, "mooncity.js:231 function"},
{(const void*)w3135, "mooncity.js:247 PX"},
{(const void*)f3178, "moonlockview.js:54 fit3"},
{(const void*)f3380, "japantokyo.js:141 r"},
{(const void*)f3448, "japantowns.js:15 temple"},
{(const void*)w3467, "japantowns.js:39 function"},
{(const void*)f3517, "japanplaces.js:6 f3"},
{(const void*)f3617, "gallery.js:15 at14"},
{(const void*)f3794, "form3.js:83 ears"},
{(const void*)f3876, "form3.js:156 round13"},
{(const void*)f3927, "houses.js:42 build5"},
{(const void*)w4133, "solid.js:9 draw"},
{(const void*)w4159, "solid.js:25 shape9"},
{(const void*)f4212, "solid.js:65 X"},
{(const void*)f4350, "traffic.js:442 ustail"},
{(const void*)f4358, "traffic.js:590 suited"},
{(const void*)w4376, "out.js:82 function"},
{(const void*)f4457, "crash.js:136 P14"},
{(const void*)w4468, "order.js:10 function"},
{(const void*)w4631, "builder.js:69 ok"},
{(const void*)w4644, "builder.js:135 function"},
{(const void*)w4729, "career.js:432 function"},
{(const void*)f5107, "shopdrive.js:35 inG"},
{(const void*)w5113, "shopdrive.js:36 function"},
{(const void*)w5141, "shophome.js:22 function"},
{(const void*)f5364, "shopshed.js:276 roll4"},
{(const void*)w5366, "shopshed.js:277 at"},
{(const void*)w5453, "shopacts.js:56 function"},
{(const void*)w5513, "shopacts.js:174 function"},
{(const void*)w5569, "shopdeal.js:100 function"},
{(const void*)w5657, "main.js:88 function"},
{(const void*)w5718, "main.js:567 send"},
{(const void*)w5831, "motion.js:45 hit"},
{(const void*)w5835, "motion.js:75 metres"},
{(const void*)w5863, "units.js:24 fuel"},
{(const void*)w5875, "draw.js:37 chip"},
{(const void*)w5949, "draw.js:207 constructor"},
{(const void*)f6034, "dials2.js:145 cut3"},
{(const void*)w6098, "dials2.js:314 back"},
{(const void*)w6174, "dials.js:41 seg"},
{(const void*)w6321, "dials.js:354 function"},
{(const void*)w6324, "dials.js:358 function"},
{(const void*)w6389, "dials.js:429 setCar"},
{(const void*)w6502, "water.js:64 function"},
{(const void*)w6535, "germanyview.js:73 hallig"},
{(const void*)w6623, "germanydom.js:45 sure"},
{(const void*)w6669, "alpsview.js:37 function"},
{(const void*)w6698, "alpsview.js:72 function"},
{(const void*)w6699, "alpsview.js:73 function"},
{(const void*)w6721, "alpsview.js:123 cows"},
{(const void*)f6770, "germanysights.js:6 side7"},
{(const void*)w6808, "germanysights.js:92 elevated"},
{(const void*)w6916, "germanyland.js:111 shade"},
{(const void*)f6968, "germanylittles.js:12 q2"},
{(const void*)w7028, "germanylittles.js:120 borderstone"},
{(const void*)w7047, "europe.js:62 species"},
{(const void*)w7093, "roadcars.js:84 sledge"},
{(const void*)w7124, "roadhorn.js:67 function"},
{(const void*)w7260, "roadroom.js:52 function"},
{(const void*)w7290, "roadhand.js:60 tell"},
{(const void*)w7338, "traffic.js:70 ask"},
{(const void*)w7369, "figure.js:17 argue"},
{(const void*)w7407, "figure.js:56 partner"},
{(const void*)w7432, "figure.js:81 shoulder"},
{(const void*)w7529, "wildkin.js:137 macaque"},
{(const void*)w7643, "stationroom.js:26 function"},
{(const void*)g7659, "stationroom.js:58 hand"}, {(const void*)w7659, "stationroom.js:58 hand"},
{(const void*)w7680, "roadstop.js:98 roof"},
{(const void*)w7714, "roadstop.js:162 function"},
{(const void*)g7780, "stationrest.js:28 function"}, {(const void*)w7780, "stationrest.js:28 function"},
{(const void*)w7781, "stationrest.js:29 function"},
{(const void*)w7788, "stationrest.js:32 function"},
{(const void*)g7853, "stationplays.js:102 function"}, {(const void*)w7853, "stationplays.js:102 function"},
{(const void*)w7857, "stationplays.js:106 function"},
{(const void*)g7869, "stationplays.js:110 function"}, {(const void*)w7869, "stationplays.js:110 function"},
{(const void*)w7871, "stationplays.js:112 when"},
{(const void*)w7957, "stationlife.js:105 out"},
{(const void*)w8019, "stationlife.js:176 like"},
{(const void*)w8075, "stationlife.js:242 wheel2"},
{(const void*)w8119, "stationlife.js:257 trolley"},
{(const void*)w8174, "roadherd.js:20 reach"},
{(const void*)w8187, "roadherd.js:52 function"},
{(const void*)w8195, "carlines.js:66 kindsOf"},
{(const void*)w8226, "paint.js:79 draw"},
{(const void*)w8235, "paint.js:85 draw"},
{(const void*)w8318, "shopthings.js:1 ENGINES"},
{(const void*)w8469, "roadage.js:154 gaps"},
{(const void*)w8537, "cloudpaint.js:182 nlc"},
{(const void*)w8555, "clouds.js:115 constructor"},
{(const void*)w8574, "weather.js:32 mmh"},
{(const void*)w8617, "wild.js:23 LANDSCAPE"},
{(const void*)w8626, "wild.js:47 P14"},
{(const void*)w8738, "weatherview.js:111 function"},
{(const void*)f8755, "weatherview.js:172 dot3"},
{(const void*)w8760, "shopthings.js:5 ease5"},
{(const void*)w8821, "shopthings.js:106 pizza"},
{(const void*)w8889, "shopwrecks.js:77 function"},
{(const void*)w9069, "roadview.js:150 dodges"},
{(const void*)f9126, "alpssights.js:91 at14"},
{(const void*)w9206, "alpsland.js:17 function"},
{(const void*)w9365, "nevadaview.js:17 glow"},
{(const void*)w9369, "nevadaview.js:24 set3"},
{(const void*)w9580, "nevadaland.js:147 signName"},
{(const void*)w9631, "nevadathird.js:26 species"},
{(const void*)w9713, "nevadasights.js:90 function"},
{(const void*)w9786, "nevadalittles.js:11 shore3"},
{(const void*)w9833, "nevadalittles.js:68 muletrain"},
{(const void*)w9906, "nevadalittles.js:155 ranger"},
{(const void*)w9947, "nevadacity.js:14 ring"},
{(const void*)w9982, "nevadacity.js:100 rimlodge"},
{(const void*)w10069, "africaplants.js:32 lala"},
{(const void*)w10092, "africahouses.js:58 roofbags"},
{(const void*)w10250, "africaview.js:53 function"},
{(const void*)f10456, "asiaview.js:186 draw4"},
{(const void*)w10679, "asiaplaces.js:260 S7"},
{(const void*)w10854, "africa.js:125 species"},
{(const void*)w10875, "asiabazaar.js:9 buyers2"},
{(const void*)w10893, "asiabazaar.js:23 function"},
{(const void*)w10983, "asia.js:120 function"},
{(const void*)w11006, "floridaview.js:24 baldcypress"},
{(const void*)w11054, "floridaview.js:163 condos"},
{(const void*)w11069, "floridaview.js:176 shrimpers"},
{(const void*)w11127, "floridaview.js:245 cabrio"},
{(const void*)w11130, "floridaview.js:248 bridgefishers"},
{(const void*)w11168, "floridaview.js:290 function"},
{(const void*)w11227, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w11283, "floridaplaces.js:209 function"},
{(const void*)f11379, "floridacity.js:23 r"},
{(const void*)w11522, "moonstamp.js:29 green"},
{(const void*)w11643, "moontown.js:110 shed"},
{(const void*)w11662, "mooncity.js:10 tramsAt"},
{(const void*)w11679, "mooncity.js:16 may"},
{(const void*)w11715, "mooncity.js:196 function"},
{(const void*)w11772, "moonlockview.js:118 FAKE"},
{(const void*)w11966, "japankit.js:21 meadow"},
{(const void*)w12022, "japankit.js:121 placeOf"},
{(const void*)w12024, "japankit.js:121 function"},
{(const void*)w12042, "japantokyo.js:26 tex"},
{(const void*)w12317, "japanlittles.js:144 lanternrow"},
{(const void*)w12370, "japan.js:19 hills3"},
{(const void*)w12425, "stamps.js:22 run9"},
{(const void*)w12438, "stamps.js:32 again"},
{(const void*)w12472, "rails.js:15 function"},
{(const void*)w12550, "sites.js:38 tent"},
{(const void*)f12705, "moon.js:64 glowed"},
{(const void*)w12708, "moon.js:65 function"},
{(const void*)w12791, "moon.js:121 function"},
{(const void*)w13178, "scene.js:118 tube"},
{(const void*)f13297, "scene.js:266 u"},
{(const void*)w13363, "pen.js:27 g"},
{(const void*)w13429, "traffic.js:91 back"},
{(const void*)w13520, "traffic.js:267 function"},
{(const void*)w13564, "traffic.js:324 back"},
{(const void*)w13586, "traffic.js:367 nose"},
{(const void*)w13611, "traffic.js:424 lid"},
{(const void*)w13658, "traffic.js:500 first"},
{(const void*)w13692, "traffic.js:560 rear"},
{(const void*)w13735, "traffic.js:636 first"},
{(const void*)w13759, "traffic.js:661 first"},
{(const void*)w13782, "eight.js:3 n2"},
{(const void*)w13874, "young.js:14 box6"},
{(const void*)w13922, "young.js:347 front"},
{(const void*)w13954, "young.js:638 bonnet"},
{(const void*)w13974, "street.js:5 sec2"},
{(const void*)w13995, "street.js:145 bonnet"},
{(const void*)w14010, "street.js:286 front"},
{(const void*)w14076, "icons.js:227 bonnet"},
{(const void*)w14135, "cars3.js:82 dash"},
{(const void*)w14359, "out.js:42 warbird"},
{(const void*)w14381, "maker.js:4 from2"},
{(const void*)w14395, "maker.js:22 step"},
{(const void*)w14451, "herd.js:16 function"},
{(const void*)w14467, "moonview.js:11 run9"},
{(const void*)w14510, "folk.js:7 drop"},
{(const void*)w14597, "view.js:20 function"},
{(const void*)w14610, "view.js:51 function"},
{(const void*)w14634, "view.js:85 function"},
{(const void*)w14681, "clocks.js:41 tx"},
{(const void*)w14824, "young.js:9 door"},
{(const void*)w14858, "eight.js:73 door"},
{(const void*)w14921, "cab.js:19 lights"},
{(const void*)w14927, "cab.js:30 constructor"},
{(const void*)w15036, "scene.js:250 walk2"},
{(const void*)w15049, "scene.js:268 constructor"},
{(const void*)w15214, "ride.js:19 full"},
{(const void*)w15307, "profile.js:14 function"},
{(const void*)w15433, "crowd.js:228 may"},
{(const void*)w15463, "crowd.js:268 ctxOk"},
{(const void*)w15524, "surroundlife.js:45 function"},
{(const void*)w15614, "surroundlife.js:140 function"},
{(const void*)w15620, "surroundlife.js:146 function"},
{(const void*)w15847, "surround.js:164 function"},
{(const void*)w15858, "surround.js:173 i_"},
{(const void*)w15957, "station.js:67 takes"},
{(const void*)f16042, "station.js:225 rnd5"},
{(const void*)w16099, "announcer.js:49 function"},
{(const void*)w16166, "stage.js:74 function"},
{(const void*)f16246, "venue.js:57 PY"}, {(const void*)w16246, "venue.js:57 PY"},
{(const void*)w16320, "roadaid.js:41 step"},
{(const void*)w16405, "tour.js:177 function"},
{(const void*)w16486, "rumble.js:38 send"},
{(const void*)w16553, "career.js:221 mixPace"},
{(const void*)w16660, "career.js:457 title"},
{(const void*)w16683, "career.js:464 ok"},
{(const void*)w16732, "career.js:521 function"},
{(const void*)w16790, "career.js:587 trial"},
{(const void*)w16936, "career.js:938 function"},
{(const void*)w17177, "shopway.js:17 function"},
{(const void*)w17183, "shopway.js:24 face"},
{(const void*)w17209, "shopollie.js:1 key"},
{(const void*)w17284, "shopollie.js:102 function"},
{(const void*)w17398, "shophome.js:1 STORIES"},
{(const void*)w17426, "shopdrive.js:1 state"},
{(const void*)w17480, "shophome.js:12 function"},
{(const void*)w17549, "shophome.js:103 state3"},
{(const void*)w17551, "shophome.js:105 answer2"},
{(const void*)w17634, "shopshed.js:52 function"},
{(const void*)w17645, "shopshed.js:58 function"},
{(const void*)w17704, "shopshed.js:115 truth"},
{(const void*)w17712, "shopshed.js:154 function"},
{(const void*)w17739, "shoppaint.js:6 close2"},
{(const void*)w17752, "shopacts.js:43 lean4"},
{(const void*)w17769, "shopacts.js:170 mix"},
{(const void*)w17823, "shoplife.js:30 function"},
{(const void*)w17835, "shoplife.js:35 function"},
{(const void*)w17904, "shoplife.js:57 function"},
{(const void*)w17941, "shopsound.js:18 function"},
{(const void*)w17975, "shopsound.js:55 drop"},
{(const void*)w18060, "shop.js:92 function"},
{(const void*)w18071, "shop.js:106 person"},
{(const void*)w18097, "shopview.js:18 sound"},
{(const void*)w18154, "shopdeal.js:47 function"},
{(const void*)w18181, "shopdeal.js:104 round"},
{(const void*)w18277, "firstplaces.js:55 hens"},
{(const void*)w18370, "firstevening.js:51 skip"},
{(const void*)w18375, "firstevening.js:56 function"},
{(const void*)w18383, "firstevening.js:75 function"},
{(const void*)w18432, "firstevening.js:171 note"},
{(const void*)w18465, "tin.js:12 function"},
{(const void*)w18556, "lastweek.js:66 function"},
{(const void*)w18573, "weekcard.js:24 man2"},
{(const void*)w18577, "weekcard.js:27 mid5"},
{(const void*)w18665, "weekcard.js:112 function"},
{(const void*)w18680, "weekcard.js:121 live"},
{(const void*)w18687, "weekcard.js:126 live"},
{(const void*)w18725, "weekcard.js:150 live"},
{(const void*)w18788, "weekcard.js:194 count"},
{(const void*)w18809, "careerview.js:13 perGal"},
{(const void*)w18969, "careerview.js:240 function"},
{(const void*)w18987, "main.js:33 function"},
{(const void*)w19044, "main.js:217 upUp"},
{(const void*)w19055, "main.js:224 function"},
{(const void*)w19069, "main.js:239 power"},
{(const void*)w19132, "main.js:291 function"},
{(const void*)w19139, "main.js:297 talks"},
{(const void*)w19219, "main.js:353 display"},
{(const void*)w19227, "main.js:363 function"},
{(const void*)w19284, "main.js:420 open"},
{(const void*)w19368, "main.js:581 state"},
{(const void*)w19391, "dyno.worker.js:8 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
