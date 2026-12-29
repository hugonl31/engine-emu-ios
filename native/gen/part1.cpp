#include "game.hpp"
// function 7672
Value w49(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_6801 = c.fn->held_()[0]; const Value j_6800 = c.fn->held_()[1]; const double k_6803 = num(c.fn->held_()[2]);  Value e_6804 = c[0]; 
return ({ const Value t445[] = {Value((({ double t446 = double(i32(num(seed2_6801)) | i32(0.0)); (t446 + (97.0 * num(e_6804))); }) + 33.0)), j_6800, Value(k_6803)}; call(G.hash_29, undefined, t445, uint32_t(3)); });
}
// hold 9346
Value f145(Value K_7632, Value H6_7633, Value far6_7634, Value y02_7635, double keep4_7636, Value own8_7637, Value id_7638) { Globals& G = *now_; 
if ((keep4_7636 <= 0.04)) {
return undefined;
}
const Value t1728 = K_7632; needObject(t1728); Value c2_7639 = get(t1728, NM(110), SITE(1169)); Value css11_7640 = get(t1728, NM(198), SITE(1170)); Value mixc14_7641 = get(t1728, NM(199), SITE(1171)); Value L2_7642 = get(t1728, NM(154), SITE(1172)); Value PY_7643 = get(t1728, NM(269), SITE(1173)); Value box10_7644 = get(t1728, NM(212), SITE(1174)); Value right_7645 = get(t1728, NM(272), SITE(1175)); Value f3_7646 = get(t1728, NM(166), SITE(1176)); Value dz_7647 = get(t1728, NM(257), SITE(1177)); Value time_7648 = get(t1728, NM(105), SITE(1178)); Value land_7649 = get(t1728, NM(63), SITE(1179)); Value rough_7650 = ({ const Value t1729[] = {K_7632}; call(G.roughOf_336, undefined, t1729, uint32_t(1)); });
for (Walk t1730(get(land_7649, NM(303), SITE(1180))); t1730.next();) { Value R3_7651 = t1730.now();
{
if (((!truthy(R3_7651) || ({ Value t1731 = get(R3_7651, NM(88), SITE(1181)); less(t1731, Value((num(far6_7634) * 1.02)), 2); })) || less(get(R3_7651, NM(88), SITE(1182)), Value(16000.0), 1))) {
continue;
}
double base9_7652 = (2.0 * num(({ const Value t1732[] = {H6_7633, get(R3_7651, NM(88), SITE(1183))}; call(PY_7643, undefined, t1732, uint32_t(2)); }))); double grow3_7653 = (1.0 + (0.5 * num(rough_7650))); double shake_7654 = (num(rough_7650) * 1.6);
(void)({ const Value t1733 = c2_7639; invoke(t1733, NM(141), SITE(1184), nullptr, uint32_t(0)); });
(void)({ const Value t1734 = c2_7639; ({ const Value t1735[] = {Value((num(get(box10_7644, NM(0), SITE(1185))) - 4.0)), Value((num(y02_7635) - 2.0))}; invoke(t1734, NM(148), SITE(1186), t1735, uint32_t(2)); }); });
{ double i_7655 = 0.0;
for (; ({ double t1737 = i_7655; less(Value(t1737), get(R3_7651, NM(155), SITE(1187)), 0); }); (i_7655 = (i_7655 + 1.0))) {
{
Value x_7656 = ({ Value t1739 = get(R3_7651, NM(304), SITE(1188)); add(t1739, Value(({ double t1738 = i_7655; (t1738 * num(get(R3_7651, NM(305), SITE(1189)))); }))); }); double y_7657 = ({ double t1742 = (base9_7652 - num(({ Value t1740 = get(R3_7651, NM(207), SITE(1190)); element(t1740, i_7655); }))); (t1742 + (truthy(get(R3_7651, NM(229), SITE(1193))) ? ({ double t1741 = (num(get(R3_7651, NM(229), SITE(1191))) * num(f3_7646)); (t1741 / num(add(get(R3_7651, NM(88), SITE(1192)), dz_7647))); }) : 0.0)); });
(void)({ const Value t1743 = c2_7639; ({ const Value t1744[] = {x_7656, Value(({ double t1749 = (num(y02_7635) - 2.0); Jmax(t1749, num(({ Value t1748 = add(y02_7635, Value(((y_7657 - num(y02_7635)) * grow3_7653))); add(t1748, Value((truthy(shake_7654) ? (shake_7654 * num(({ const Value t1745[] = {id_7638, Value(3111.0), Value(({ double t1747 = (num(({ Value t1746 = get(R3_7651, NM(306), SITE(1194)); add(t1746, Value(i_7655)); })) * 1.7); (t1747 + (num(time_7648) * 0.8)); }))}; call(G.noise_30, undefined, t1745, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t1743, NM(147), SITE(1195), t1744, uint32_t(2)); }); });
}
} }
(void)({ const Value t1750 = c2_7639; ({ const Value t1751[] = {add(right_7645, Value(4.0)), Value((num(y02_7635) - 2.0))}; invoke(t1750, NM(147), SITE(1196), t1751, uint32_t(2)); }); });
(void)({ const Value t1752 = c2_7639; invoke(t1752, NM(146), SITE(1197), nullptr, uint32_t(0)); });
(void)({ const Value t1756 = ({ const Value t1753[] = {({ const Value t1754[] = {get(R3_7651, NM(156), SITE(1198)), ({ const Value t1755[] = {get(L2_7642, NM(63), SITE(1199)), own8_7637, get(L2_7642, NM(231), SITE(1200))}; call(mixc14_7641, undefined, t1755, uint32_t(3)); }), Value(0.3)}; call(mixc14_7641, undefined, t1754, uint32_t(3)); }), Value(keep4_7636)}; call(css11_7640, undefined, t1753, uint32_t(2)); }); set(c2_7639, NM(49), t1756, SITE(1201)); t1756; });
(void)({ const Value t1757 = c2_7639; invoke(t1757, NM(143), SITE(1202), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gallery 12866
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
// trend 16952
Value w270(const Call& c) { (void)c;   Box* top2_8739 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_8731 = c.fn->held_()[1]; Box* peak3_8738 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_8791 = c.fn->held_()[3]; const Value Hb_8732 = c.fn->held_()[4];  Value x2_8796 = c[0]; 
return (less(x2_8796, top2_8739->v, 0) ? f268(x2_8796, Ha_8731, peak3_8738, top2_8739, run9_8791) : f269(x2_8796, Hb_8732, peak3_8738, top2_8739, run9_8791));
}
// function 17266
Value w319(const Call& c) { (void)c;   const Value base9_8780 = c.fn->held_()[0]; const Value cuts2_8783 = c.fn->held_()[1];  Value x2_9000 = c[0]; 
Value v_9001 = ({ const Value t4667 = base9_8780; truthy(t4667) ? t4667 : Value(999.0); });
for (Walk t4668(cuts2_8783); t4668.next();) { const Value t4669 = listOf(t4668.now()); Value a2_9002 = element(t4669, 0.0); Value q2_9003 = element(t4669, 1.0); Value b_9004 = element(t4669, 2.0);
if ((less(x2_9000, a2_9002, 3) && less(x2_9000, b_9004, 0))) {
(void)(v_9001 = Value(Jmin(num(v_9001), num(q2_9003))));
}
}
return (equal(v_9001, Value(999.0)) ? Value(0.0) : v_9001);
}
// function 16887
Value w332(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9058 = c.fn->held_()[1]; Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list5_9059 = element(JOURNEYS_8662->v, f329(j_9058, JOURNEYS_8662, seed2_8658)); Value raw_9060 = ({ const Value t4755 = list5_9059; ({ const Value t4756[] = {Value(function(w333, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_8658), 0), j_9058}, 2))}; invoke(t4755, NM(41), SITE(3016), t4756, uint32_t(1)); }); }); Value sum5_9061 = ({ const Value t4757 = raw_9060; ({ const Value t4758[] = {Value(function(w334, "", 2, {}, 2))}; invoke(t4757, NM(478), SITE(3017), t4758, uint32_t(1)); }); }); Value out8_9062 = Value(array());
Box* s2_9063 = box(Value((num(j_9058) * G.J2_543)));
(void)({ const Value t4759 = list5_9059; ({ const Value t4760[] = {Value(function(w335, "", 2, {raw_9060, sum5_9061, out8_9062, Value(reinterpret_cast<uint64_t>(s2_9063), 0), j_9058}, 2))}; invoke(t4759, NM(12), SITE(3018), t4760, uint32_t(1)); }); });
(void)({ Value t4764 = element(out8_9062, (num(lengthOf(out8_9062, SITE(3021))) - 1.0)); ({ const double t4763 = ({ double t4762 = ({ Value t4761 = add(j_9058, Value(1.0)); (num(t4761) * G.J2_543); }); (t4762 - num(get(element(out8_9062, (num(lengthOf(out8_9062, SITE(3019))) - 1.0)), NM(78), SITE(3020)))); }); set(t4764, NM(154), Value(t4763), SITE(3022)); t4763; }); });
return out8_9062;
}
// function 17406
Value w385(const Call& c) { (void)c;   Box* day0_8666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_9212 = c.fn->held_()[1];  Value R3_9214 = c[0]; 
return (equal(Value(kindOf(get(R3_9214, NM(326), SITE(3218)))), TX(98)) ? ({ const Value t4986 = R3_9214; ({ const Value t4987[] = {Value(Jmod(num(add(add(day0_8666->v, Value((num(t_9212) / 24.0))), Value(365.0))), 365.0))}; invoke(t4986, NM(326), SITE(3216), t4987, uint32_t(1)); }); }) : ({ const Value t4988 = get(R3_9214, NM(326), SITE(3217)); truthy(t4988) ? t4988 : Value(0.0); }));
}
// function 17410
Value w389(const Call& c) { (void)c;     Value R3_9229 = c[0]; 
return Value((truthy(get(R3_9229, NM(458), SITE(3224))) ? 1.0 : 0.0));
}
// seek 17496
Value w404(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_9270 = c[0]; Value from3_9271 = c[1]; 
{ double j_9272 = std::floor((num(from3_9271) / G.J2_543)); double n3_9273 = 0.0;
for (; (n3_9273 < 60.0); (j_9272 = (j_9272 + 1.0)), (n3_9273 = (n3_9273 + 1.0))) {
for (Walk t5039(f331(Value(j_9272), journeys9_8668, JOURNEYS_8662, seed2_8658)); t5039.next();) { Value c2_9274 = t5039.now();
if ((equal(get(c2_9274, NM(68), SITE(3254)), type_9270) && less(get(c2_9274, NM(78), SITE(3255)), from3_9271, 1))) {
return get(c2_9274, NM(78), SITE(3256));
}
}
} }
return null;
}
// z 17499
Value w405(const Call& c) { Globals& G = *now_; (void)c;   const Value across2_8705 = c.fn->held_()[0]; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_9275 = c[0]; Value at15_9276 = c[1]; Value t5040 = c[2]; if (t5040.undef()) t5040 = Value(1.0); Value dir_9277 = t5040; 
return ({ const Value t5041[] = {f374(s2_9275, find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661), at15_9276, dir_9277}; call(G.zOf_40, undefined, t5041, uint32_t(3)); });
}
// function 19013
Value w461(const Call& c) { (void)c;     Value e_9758 = c[0]; 
return Value((!equal(element(e_9758, 0.0), TX(306)) && !equal(element(e_9758, 0.0), TX(307))));
}
// function 22587
Value w506(const Call& c) { (void)c;   const Value kit5_10079 = c.fn->held_()[0]; const Value o_10049 = c.fn->held_()[1]; const Value Lh_10088 = c.fn->held_()[2];   
return f514(kit5_10079, get(o_10049, NM(629), SITE(4827)), Lh_10088, true, undefined);
}
// beer 22888
Value w525(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
(void)({ double t7357 = (num(x_10205) - 0.035); double t7358 = (num(y_10206) - 0.04); f515(Value(t7357), Value(t7358), 0.08, 0.13, ({ const Value t7356[] = {TX(337)}; call(tint4_10197, undefined, t7356, uint32_t(1)); }), undefined, area5_10200); });
(void)({ double t7360 = (num(x_10205) - 0.035); Value t7361 = add(y_10206, Value(0.09)); f515(Value(t7360), t7361, 0.08, 0.035, ({ const Value t7359[] = {TX(338)}; call(tint4_10197, undefined, t7359, uint32_t(1)); }), Value(false), area5_10200); });
return undefined;
}
// stick 23006
Value w557(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
return ({ Value t7492 = listed({listed({Value((num(x_10205) - 0.02)), add(y_10206, Value(0.06))}), listed({add(x_10205, Value(0.1)), Value(0.02)})}); f516(t7492, 0.028, ({ const Value t7491[] = {TX(371)}; call(tint4_10197, undefined, t7491, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// at14 27406
Value f762(Value a2_11612, Value b_11613, Value PX_11601, Value X_11610, Value z_11608, Value PY_11602, Value world_11599) { 
return listed({({ const Value t12313[] = {add(X_11610, a2_11612), add(z_11608, b_11613)}; call(PX_11601, undefined, t12313, uint32_t(2)); }), ({ const Value t12314[] = {({ const Value t12315 = world_11599; ({ const Value t12316[] = {add(X_11610, a2_11612)}; invoke(t12315, NM(344), SITE(7875), t12316, uint32_t(1)); }); }), add(z_11608, b_11613)}; call(PY_11602, undefined, t12314, uint32_t(2)); })});
}
// hop 28453
static Sleeper g848(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12018 = c[0]; Value a2_12019 = c[1]; Value x_12020 = c[2]; Value t13202 = c[3]; if (t13202.undef()) t13202 = Value(0.0); Value up6_12021 = t13202; Value t13203 = c[4]; if (t13203.undef()) t13203 = Value(0.3); Value h4_12022 = t13203; 
Value x02_12023 = get(a2_12019, NM(0), SITE(8474)); Value u0_12024 = ({ const Value t13204 = get(a2_12019, NM(616), SITE(8475)); truthy(t13204) ? t13204 : Value(0.0); }); double T4_12025 = ((0.3 + (0.28 * std::sqrt(num(h4_12022)))) + (0.09 * std::fabs((num(x_12020) - num(x02_12023)))));
if ((std::fabs((num(x_12020) - num(x02_12023))) > 0.05)) {
(void)({ const double t13205 = (less(x_12020, x02_12023, 0) ? (-1.0) : 1.0); set(a2_12019, NM(96), Value(t13205), SITE(8476)); t13205; });
}
(void)({ const Value t13206 = a2_12019; invoke(t13206, NM(502), SITE(8477), nullptr, uint32_t(0)); });
(void)({ const double t13207 = 0.0; set(a2_12019, NM(738), Value(t13207), SITE(8478)); t13207; });
double t_12026 = 0.0;
while ((t_12026 < T4_12025)) {
{
(void)(t_12026 = Jmin(T4_12025, num(({ double t13208 = t_12026; add(Value(t13208), (co_await Rest{undefined})); }))));
double u_12027 = (t_12026 / T4_12025); double v_12028 = ({ double t13210 = ({ double t13209 = (num(up6_12021) - num(u0_12024)); (t13209 + ((4.0 * num(h4_12022)) * (1.0 - (2.0 * u_12027)))); }); (t13210 / Jmax(0.5, (std::fabs((num(x_12020) - num(x02_12023))) + 0.3))); });
(void)({ const Value t13211 = add(x02_12023, Value(((num(x_12020) - num(x02_12023)) * u_12027))); set(a2_12019, NM(0), t13211, SITE(8479)); t13211; });
(void)({ const double t13213 = Jmax(0.0, num(({ Value t13212 = add(u0_12024, Value(((num(up6_12021) - num(u0_12024)) * u_12027))); add(t13212, Value((((4.0 * num(h4_12022)) * u_12027) * (1.0 - u_12027)))); }))); set(a2_12019, NM(616), Value(t13213), SITE(8480)); t13213; });
(void)({ const double t13214 = Jmax(0.01, u_12027); set(a2_12019, NM(470), Value(t13214), SITE(8481)); t13214; });
(void)({ const double t13215 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_12028) * 0.6))) * num(get(a2_12019, NM(96), SITE(8482)))); set(a2_12019, NM(152), Value(t13215), SITE(8483)); t13215; });
}
}
(void)({ const Value t13216 = up6_12021; set(a2_12019, NM(616), t13216, SITE(8484)); t13216; });
(void)({ const Value t13217 = ({ 0.0; undefined; }); set(a2_12019, NM(470), t13217, SITE(8485)); t13217; });
(void)({ const double t13218 = 0.0; set(a2_12019, NM(152), Value(t13218), SITE(8486)); t13218; });
co_return undefined;
}
Value w848(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g848(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30049
Value w1081(const Call& c) { (void)c;   const Value p_12531 = c.fn->held_()[0];  Value b_12532 = c[0]; 
return ({ const Value t16578 = b_12532; ({ const Value t16579[] = {p_12531, Value(3.0)}; invoke(t16578, NM(902), SITE(10600), t16579, uint32_t(2)); }); });
}
// function 30704
Value w1145(const Call& c) { (void)c;   const Value S37_12687 = c.fn->held_()[0];  Value b_12693 = c[0]; Value i_12694 = c[1]; 
return ({ const Value t17994 = b_12693; ({ const Value t17995[] = {Value(({ double t17996 = (num(get(S37_12687, NM(0), SITE(11601))) - 2.0); (t17996 + (num(i_12694) * 0.9)); })), get(b_12693, NM(88), SITE(11602)), made(SHAPE(175), {Value(2.2)})}; invoke(t17994, NM(898), SITE(11603), t17995, uint32_t(3)); }); });
}
// function 30747
static Sleeper g1152(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12700 = c[0]; 
(void)({ const bool t18017 = true; set(S37_12700, NM(271), Value(t18017), SITE(11623)); t18017; });
Value e_12701 = ({ const Value t18018 = S37_12700; ({ const Value t18019[] = {TX(1031), null, made(SHAPE(236), {Value((num(element(get(S37_12700, NM(296), SITE(11624)), 0.0)) - 5.0)), get(S37_12700, NM(88), SITE(11625)), Value(5.0)})}; invoke(t18018, NM(901), SITE(11626), t18019, uint32_t(3)); }); }); Value k_12702 = ({ const Value t18020 = S37_12700; ({ const Value t18021[] = {TX(1141), null, made(SHAPE(236), {Value((num(element(get(S37_12700, NM(296), SITE(11627)), 0.0)) - 8.0)), Value((num(get(S37_12700, NM(88), SITE(11628))) - 0.3)), Value(3.0)})}; invoke(t18020, NM(901), SITE(11629), t18021, uint32_t(3)); }); }); Value l_12703 = ({ const Value t18022[] = {S37_12700, TX(674), Value(3.0), TX(32)}; call(G.group2_971, undefined, t18022, uint32_t(4)); });
(void)({ const Value t18023 = S37_12700; ({ const Value t18024[] = {({ const Value t18025 = S37_12700; ({ Arr* t18026 = array(1); spread(t18026, ({ const Value t18027 = l_12703; ({ const Value t18028[] = {Value(function(w1153, "", 2, {S37_12700}, 2))}; invoke(t18027, NM(41), SITE(11630), t18028, uint32_t(1)); }); })); const Value t18026r = invoke(t18025, NM(240), SITE(11631), t18026->a, uint32_t(t18026->n)); keep(t18026); t18026r; }); })}; invoke(t18023, NM(291), SITE(11632), t18024, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18029 = S37_12700; ({ const Value t18030[] = {({ const Value t18031 = e_12701; ({ const Value t18032[] = {Value((num(get(S37_12700, NM(0), SITE(11633))) - 1.0)), get(S37_12700, NM(88), SITE(11634)), made(SHAPE(175), {Value(1.1)})}; invoke(t18031, NM(898), SITE(11635), t18032, uint32_t(3)); }); }), ({ const Value t18033 = k_12702; ({ const Value t18034[] = {Value((num(get(S37_12700, NM(0), SITE(11636))) - 4.4)), Value((num(get(S37_12700, NM(88), SITE(11637))) - 0.3)), made(SHAPE(175), {Value(1.1)})}; invoke(t18033, NM(898), SITE(11638), t18034, uint32_t(3)); }); })}; invoke(t18029, NM(240), SITE(11639), t18030, uint32_t(2)); }); })});
(void)({ const Value t18035 = S37_12700; ({ const Value t18036[] = {TX(1031), Value((-6.0)), e_12701}; invoke(t18035, NM(882), SITE(11640), t18036, uint32_t(3)); }); });
(void)({ const double t18037 = 0.7; set(e_12701, NM(738), Value(t18037), SITE(11641)); t18037; });
(void)({ const Value t18038 = S37_12700; ({ const Value t18039[] = {TX(973), Value((-16.0)), e_12701}; invoke(t18038, NM(882), SITE(11642), t18039, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18040 = S37_12700; ({ const Value t18041[] = {Value(6.0)}; invoke(t18040, NM(835), SITE(11643), t18041, uint32_t(1)); }); })});
(void)({ const double t18042 = 0.8; set(k_12702, NM(738), Value(t18042), SITE(11644)); t18042; });
(void)(co_await Each{({ const Value t18043 = S37_12700; ({ const Value t18044[] = {Value(5.0)}; invoke(t18043, NM(835), SITE(11645), t18044, uint32_t(1)); }); })});
(void)({ const double t18046 = ({ const double t18045 = 0.0; set(k_12702, NM(738), Value(t18045), SITE(11646)); t18045; }); set(e_12701, NM(738), Value(t18046), SITE(11647)); t18046; });
(void)({ const Value t18047 = S37_12700; ({ const Value t18048[] = {TX(1031), Value((-8.0)), e_12701}; invoke(t18047, NM(882), SITE(11648), t18048, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18049 = S37_12700; ({ Arr* t18050 = array(3); t18050->push(({ const Value t18051 = Value(function(w1155, "", 0, {e_12701, S37_12700}, 0)); call(t18051, undefined, nullptr, uint32_t(0)); })); t18050->push(({ const Value t18052 = Value(function(w1156, "", 0, {k_12702, S37_12700}, 0)); call(t18052, undefined, nullptr, uint32_t(0)); })); spread(t18050, ({ const Value t18053 = l_12703; ({ const Value t18054[] = {Value(function(w1157, "", 1, {S37_12700}, 2))}; invoke(t18053, NM(41), SITE(11649), t18054, uint32_t(1)); }); })); const Value t18050r = invoke(t18049, NM(240), SITE(11650), t18050->a, uint32_t(t18050->n)); keep(t18050); t18050r; }); })});
co_return undefined;
}
Value w1152(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1152(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31045
Value w1195(const Call& c) { (void)c;     Value a2_12779 = c[0]; 
return ({ const Value t18643 = a2_12779; ({ const Value t18644[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t18643, NM(904), SITE(12069), t18644, uint32_t(2)); }); });
}
// function 33762
Value w1376(const Call& c) { (void)c;   const Value S37_13348 = c.fn->held_()[0];  Value a2_13351 = c[0]; Value i_13352 = c[1]; 
return ({ const Value t22203 = a2_13351; ({ const Value t22204[] = {Value(({ double t22205 = (num(get(S37_13348, NM(0), SITE(14326))) - 1.8); (t22205 + (num(i_13352) * 1.2)); })), get(S37_13348, NM(88), SITE(14327))}; invoke(t22203, NM(898), SITE(14328), t22204, uint32_t(2)); }); });
}
// function 33917
Value w1405(const Call& c) { (void)c;     Value a2_13425 = c[0]; 
return ({ const Value t22586 = a2_13425; ({ const Value t22587[] = {Value((-1.0))}; invoke(t22586, NM(904), SITE(14586), t22587, uint32_t(1)); }); });
}
// patch2 37983
Value f1480(Value f3_13888, double W8_13889, double H6_13890, double s2_13891, double x02_13892, Value high4_13893, Value to_13894) { 
Value P14_13895 = ({ const Value t23793 = ({ const Value t23791 = get(f3_13888, NM(213), SITE(15701)); ({ const Value t23792[] = {Value(function(w1481, "", 1, {}, 2))}; invoke(t23791, NM(4), SITE(15702), t23792, uint32_t(1)); }); }); ({ const Value t23794[] = {Value(function(w1482, "", 1, {Value(x02_13892), Value(s2_13891), high4_13893}, 2))}; invoke(t23793, NM(41), SITE(15703), t23794, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_13895, SITE(15704)))) {
return undefined;
}
double r_13896 = Jmax(0.0, Jround(((num(get(f3_13888, NM(59), SITE(15705))) * s2_13891) / 2.0))); double m3_13897 = ((3.0 * r_13896) + 2.0); Value xs_13898 = ({ const Value t23796 = ({ const Value t23795 = P14_13895; invoke(t23795, NM(618), SITE(15706), nullptr, uint32_t(0)); }); ({ const Value t23797[] = {Value(function(w1484, "", 1, {}, 2))}; invoke(t23796, NM(41), SITE(15707), t23797, uint32_t(1)); }); }); Value ys_13899 = ({ const Value t23799 = ({ const Value t23798 = P14_13895; invoke(t23798, NM(618), SITE(15708), nullptr, uint32_t(0)); }); ({ const Value t23800[] = {Value(function(w1485, "", 1, {}, 2))}; invoke(t23799, NM(41), SITE(15709), t23800, uint32_t(1)); }); }); double X02_13900 = (std::floor(num(({ const Value t23801 = global(NM(39), SITE(15710)); ({ Arr* t23802 = array(1); spread(t23802, xs_13898); const Value t23802r = invoke(t23801, NM(259), SITE(15711), t23802->a, uint32_t(t23802->n)); keep(t23802); t23802r; }); }))) - m3_13897); double Y02_13901 = (std::floor(num(({ const Value t23803 = global(NM(39), SITE(15712)); ({ Arr* t23804 = array(1); spread(t23804, ys_13899); const Value t23804r = invoke(t23803, NM(259), SITE(15713), t23804->a, uint32_t(t23804->n)); keep(t23804); t23804r; }); }))) - m3_13897); double w_13902 = ((std::ceil(num(({ const Value t23805 = global(NM(39), SITE(15714)); ({ Arr* t23806 = array(1); spread(t23806, xs_13898); const Value t23806r = invoke(t23805, NM(260), SITE(15715), t23806->a, uint32_t(t23806->n)); keep(t23806); t23806r; }); }))) + m3_13897) - X02_13900); double h4_13903 = ((std::ceil(num(({ const Value t23807 = global(NM(39), SITE(15716)); ({ Arr* t23808 = array(1); spread(t23808, ys_13899); const Value t23808r = invoke(t23807, NM(260), SITE(15717), t23808->a, uint32_t(t23808->n)); keep(t23808); t23808r; }); }))) + m3_13897) - Y02_13901);
Value A3_13904 = ({ const Value t23809[] = {Value((w_13902 * h4_13903))}; construct(global(NM(490), SITE(15718)), t23809, uint32_t(1)); }); Value B12_13905 = ({ const Value t23810[] = {Value((w_13902 * h4_13903))}; construct(global(NM(490), SITE(15719)), t23810, uint32_t(1)); });
{ double y_13912 = 0.0;
for (; (y_13912 < h4_13903); (y_13912 = (y_13912 + 1.0))) {
{ double e_13913 = 0.0;
for (; (e_13913 < 4.0); (e_13913 = (e_13913 + 1.0))) {
{
double Y_13914 = ({ double t23813 = (Y02_13901 + y_13912); (t23813 + ((e_13913 + 0.5) / 4.0)); }); Value c2_13915 = Value(array());
for (Walk t23814(P14_13895); t23814.next();) { Value l_13916 = t23814.now();
{ double n3_13917 = 0.0;
for (; ({ double t23816 = n3_13917; less(Value(t23816), lengthOf(l_13916, SITE(15720)), 0); }); (n3_13917 = (n3_13917 + 1.0))) {
{
const Value t23817 = listOf(element(l_13916, n3_13917)); Value a2_13918 = element(t23817, 0.0); Value b_13919 = element(t23817, 1.0); const Value t23819 = listOf(element(l_13916, ({ double t23818 = (n3_13917 + 1.0); Jmod(t23818, num(lengthOf(l_13916, SITE(15721)))); }))); Value u_13920 = element(t23819, 0.0); Value v_13921 = element(t23819, 1.0);
if (({ bool t23820 = less(b_13919, Value(Y_13914), 1); !(t23820 == less(v_13921, Value(Y_13914), 1)); })) {
(void)({ const Value t23821 = c2_13915; ({ const Value t23822[] = {add(a2_13918, Value(({ double t23824 = ({ double t23823 = (num(u_13920) - num(a2_13918)); (t23823 * (Y_13914 - num(b_13919))); }); (t23824 / (num(v_13921) - num(b_13919))); })))}; invoke(t23821, NM(5), SITE(15722), t23822, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t23825 = c2_13915; ({ const Value t23826[] = {Value(function(w1486, "", 2, {}, 2))}; invoke(t23825, NM(21), SITE(15723), t23826, uint32_t(1)); }); });
{ double n3_13924 = 0.0;
for (; ({ double t23828 = (n3_13924 + 1.0); less(Value(t23828), lengthOf(c2_13915, SITE(15724)), 0); }); (void)(n3_13924 = (n3_13924 + 2.0))) {
{
double a2_13925 = (num(element(c2_13915, n3_13924)) - X02_13900); double b_13926 = (num(element(c2_13915, (n3_13924 + 1.0))) - X02_13900);
{ double x_13927 = std::floor(a2_13925);
for (; ((x_13927 <= b_13926) && (x_13927 < w_13902)); (x_13927 = (x_13927 + 1.0))) {
if ((x_13927 >= 0.0)) {
(void)({ const Value t23830 = A3_13904; const Value t23831 = Value(({ double t23834 = (y_13912 * w_13902); (t23834 + x_13927); })); const Value t23832 = element(t23830, t23831); const Value t23833 = add(t23832, Value((0.25 * Jmax(0.0, ({ double t23835 = Jmin(b_13926, (x_13927 + 1.0)); (t23835 - Jmax(a2_13925, x_13927)); }))))); put(t23830, t23831, t23833); t23833; });
}
} }
}
} }
}
} }
} }
if (truthy(r_13896)) {
{ double p_13928 = 0.0;
for (; (p_13928 < 3.0); (p_13928 = (p_13928 + 1.0))) {
{
double q2_13929 = (1.0 / ((2.0 * r_13896) + 1.0));
{ double y_13931 = 0.0;
for (; (y_13931 < h4_13903); (y_13931 = (y_13931 + 1.0))) {
{
Value t2_13932 = Value(0.0);
{ double x_13933 = (-r_13896);
for (; (x_13933 < w_13902); (x_13933 = (x_13933 + 1.0))) {
{
if (((x_13933 + r_13896) < w_13902)) {
(void)(t2_13932 = ({ Value t23840 = t2_13932; add(t23840, element(A3_13904, (({ double t23839 = (y_13931 * w_13902); (t23839 + x_13933); }) + r_13896))); }));
}
if ((((x_13933 - r_13896) - 1.0) >= 0.0)) {
(void)(t2_13932 = Value(({ Value t23842 = t2_13932; (num(t23842) - num(element(A3_13904, ((({ double t23841 = (y_13931 * w_13902); (t23841 + x_13933); }) - r_13896) - 1.0)))); })));
}
if ((x_13933 >= 0.0)) {
(void)({ double t23845 = ({ double t23843 = (y_13931 * w_13902); (t23843 + x_13933); }); ({ const double t23844 = (num(t2_13932) * q2_13929); put(B12_13905, Value(t23845), Value(t23844)); t23844; }); });
}
}
} }
}
} }
Value t_13930 = ({ const Value t23846[] = {Value(w_13902)}; construct(global(NM(403), SITE(15725)), t23846, uint32_t(1)); });
{ double y_13934 = (-r_13896);
for (; (y_13934 < h4_13903); (y_13934 = (y_13934 + 1.0))) {
{
double a2_13935 = ((y_13934 + r_13896) * w_13902); double b_13936 = (((y_13934 - r_13896) - 1.0) * w_13902); double o_13937 = (y_13934 * w_13902);
if (((y_13934 + r_13896) < h4_13903)) {
{ double x_13938 = 0.0;
for (; (x_13938 < w_13902); (x_13938 = (x_13938 + 1.0))) {
(void)({ const Value t23849 = t_13930; const Value t23850 = Value(x_13938); const Value t23851 = element(t23849, t23850); const Value t23852 = add(t23851, element(B12_13905, (a2_13935 + x_13938))); put(t23849, t23850, t23852); t23852; });
} }
}
if ((((y_13934 - r_13896) - 1.0) >= 0.0)) {
{ double x_13939 = 0.0;
for (; (x_13939 < w_13902); (x_13939 = (x_13939 + 1.0))) {
(void)({ const Value t23854 = t_13930; const Value t23855 = Value(x_13939); const Value t23856 = element(t23854, t23855); const double t23857 = (num(t23856) - num(element(B12_13905, (b_13936 + x_13939)))); put(t23854, t23855, Value(t23857)); t23857; });
} }
}
if ((y_13934 >= 0.0)) {
{ double x_13940 = 0.0;
for (; (x_13940 < w_13902); (x_13940 = (x_13940 + 1.0))) {
(void)({ double t23860 = (o_13937 + x_13940); ({ const double t23859 = (num(element(t_13930, x_13940)) * q2_13929); put(A3_13904, Value(t23860), Value(t23859)); t23859; }); });
} }
}
}
} }
}
} }
}
{ double y_13941 = Jmax(0.0, (-Y02_13901));
for (; ((y_13941 < h4_13903) && ((y_13941 + Y02_13901) < H6_13890)); (y_13941 = (y_13941 + 1.0))) {
{ double x_13942 = Jmax(0.0, (-X02_13900));
for (; ((x_13942 < w_13902) && ((x_13942 + X02_13900) < W8_13889)); (x_13942 = (x_13942 + 1.0))) {
{
Value v_13943 = element(A3_13904, ({ double t23863 = (y_13941 * w_13902); (t23863 + x_13942); }));
if (less(v_13943, Value(0.002), 1)) {
{
double o_13944 = (({ double t23864 = ((y_13941 + Y02_13901) * W8_13889); (t23864 + x_13942); }) + X02_13900);
(void)({ const double t23866 = (1.0 - ({ double t23865 = (1.0 - num(element(to_13894, o_13944))); (t23865 * (1.0 - (num(get(f3_13888, NM(117), SITE(15726))) * num(v_13943)))); })); put(to_13894, Value(o_13944), Value(t23866)); t23866; });
}
}
}
} }
} }
return undefined;
}
// function 41824
Value w1575(const Call& c) { (void)c;     Value e_14717 = c[0]; 
return element(e_14717, 1.0);
}
// coat3 43116
Value w1647(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_14773 = truthy(c.fn->held_()[0]); const Value base9_14777 = c.fn->held_()[1]; const Value ctx_14749 = c.fn->held_()[2]; const Value ink_14768 = c.fn->held_()[3]; const Value grey_14788 = c.fn->held_()[4]; const double W8_14774 = num(c.fn->held_()[5]); const Value g_15131 = c.fn->held_()[6]; const Value P14_14766 = c.fn->held_()[7]; const Value tone3_14767 = c.fn->held_()[8]; const double u_14775 = num(c.fn->held_()[9]);  Value L2_15133 = restArgs(c, 0); 
if (tiny_14773) {
{
(void)({ const Value t26947 = base9_14777; set(ctx_14749, NM(163), t26947, SITE(17859)); t26947; });
(void)({ const Value t26948 = ink_14768; set(ctx_14749, NM(49), t26948, SITE(17860)); t26948; });
for (Walk t26949(L2_15133); t26949.next();) { Value q2_15134 = t26949.now();
(void)({ const Value t26950 = ctx_14749; ({ const Value t26951[] = {q2_15134}; invoke(t26950, NM(143), SITE(17861), t26951, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t26952 = grey_14788; set(ctx_14749, NM(140), t26952, SITE(17862)); t26952; });
(void)f1589(Value((W8_14774 * 1.7)), Value(0.95), u_14775, ctx_14749, base9_14777);
for (Walk t26953(L2_15133); t26953.next();) { Value q2_15135 = t26953.now();
(void)({ const Value t26954 = ctx_14749; ({ const Value t26955[] = {q2_15135}; invoke(t26954, NM(145), SITE(17863), t26955, uint32_t(1)); }); });
}
(void)({ const Value t26956 = base9_14777; set(ctx_14749, NM(163), t26956, SITE(17864)); t26956; });
for (Walk t26957(L2_15133); t26957.next();) { Value q2_15136 = t26957.now();
{
(void)({ const Value t26961 = ((equal(q2_15136, get(g_15131, NM(753), SITE(17866))) || equal(q2_15136, get(g_15131, NM(640), SITE(17867)))) ? G.TYRE_1143 : (truthy(({ const Value t26960 = ({ const Value t26959 = P14_14766; !truthy(t26959) ? t26959 : Value(equal(element(G.SUIT_1160, 0.0), TX(1331))); }); !truthy(t26960) ? t26960 : Value(equal(lengthOf(G.SUIT_1160, SITE(17865)), Value(7.0))); })) ? ({ const Value t26958[] = {G.SUIT_1160}; call(tone3_14767, undefined, t26958, uint32_t(1)); }) : G.SUIT_1160)); set(ctx_14749, NM(49), t26961, SITE(17868)); t26961; });
(void)({ const Value t26962 = ctx_14749; ({ const Value t26963[] = {q2_15136}; invoke(t26962, NM(143), SITE(17869), t26963, uint32_t(1)); }); });
}
}
return undefined;
}
// function 46062
Value w1697(const Call& c) { (void)c;   const Value stop2_16075 = c.fn->held_()[0];   
return ({ const Value t28497 = stop2_16075; invoke(t28497, NM(1198), SITE(18617), nullptr, uint32_t(0)); });
}
// function 50002
Value w1807(const Call& c) { (void)c;   const Value z_16784 = c.fn->held_()[0]; const Value e_16783 = c.fn->held_()[1];  Value X_16786 = c[0]; 
return add(add(({ const Value t29905[] = {X_16786}; call(z_16784, undefined, t29905, uint32_t(1)); }), e_16783), Value(0.3));
}
// r 54070
Value w2032(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17716 = c.fn->held_()[0]; Box* i_18858 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_18874 = c[0]; 
return ({ const Value t35356[] = {get(world_17716, NM(86), SITE(22677)), add(Value(964.0), n3_18874), i_18858->v}; call(G.hash_29, undefined, t35356, uint32_t(3)); });
}
// at14 54693
Value f2074(Value X_19157, Box* PX_17750, Value zf_19149, Box* PY_17751, Value world_17716, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { 
return listed({f2154(X_19157, ({ const Value t36135[] = {X_19157}; call(zf_19149, undefined, t36135, uint32_t(1)); }), carX_17745, s2_17737, f3_17735, dz_17727), Value(({ Value t36139 = ({ const Value t36136 = world_17716; ({ const Value t36137[] = {X_19157}; invoke(t36136, NM(344), SITE(23149), t36137, uint32_t(1)); }); }); f2155(t36139, ({ const Value t36138[] = {X_19157}; call(zf_19149, undefined, t36138, uint32_t(1)); }), yh_17747, H0_17744, f3_17735, dz_17727); }))});
}
// more7 55264
Value f2127(Value art2_19500, Box* c2_17714, Value o_19477, Box* PX_17750, Value z_19478, Box* PY_17751, Value H6_19479, double m3_19481, Box* L2_17771, Box* time_17729, Value ink_19486, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, double kin4_19482, Box* tone3_17811, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { 
return ({ Value t37125 = c2_17714->v; Value t37126 = f2154(get(o_19477, NM(64), SITE(23759)), z_19478, carX_17745, s2_17737, f3_17735, dz_17727); double t37127 = f2155(({ const Value t37121[] = {get(o_19477, NM(64), SITE(23760))}; call(H6_19479, undefined, t37121, uint32_t(1)); }), z_19478, yh_17747, H0_17744, f3_17735, dz_17727); double t37128 = std::atan((({ Value t37124 = ({ const Value t37122[] = {add(get(o_19477, NM(64), SITE(23761)), Value(1.0))}; call(H6_19479, undefined, t37122, uint32_t(1)); }); (num(t37124) - num(({ const Value t37123[] = {Value((num(get(o_19477, NM(64), SITE(23762))) - 1.0))}; call(H6_19479, undefined, t37123, uint32_t(1)); }))); }) / 2.0)); Value t37129 = get(L2_17771->v, NM(189), SITE(23763)); f455(t37125, o_19477, t37126, t37127, m3_19481, t37128, t37129, time_17729->v, art2_19500, ink_19486, Value(function(w2128, "", 1, {Value(kin4_19482), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_19478, Value(reinterpret_cast<uint64_t>(L2_17771), 0), o_19477, Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2))); });
}
// clearOf 52449
bool f2206(Value X_19917, Value r_19918, Box* near13_17854) { 
for (Walk t37962(near13_17854->v); t37962.next();) { Value i_19919 = t37962.now();
if (((({ Value t37964 = get(i_19919, NM(65), SITE(24224)); !equal(t37964, ({ 0.0; undefined; })); }) && !equal(get(i_19919, NM(9), SITE(24225)), TX(40))) ? (less(X_19917, Value((num(get(i_19919, NM(64), SITE(24216))) - num(r_19918))), 1) && less(X_19917, add(get(i_19919, NM(65), SITE(24217)), r_19918), 0)) : (((!equal(get(i_19919, NM(9), SITE(24218)), TX(40)) && !equal(get(i_19919, NM(9), SITE(24219)), TX(165))) || less(Value(std::fabs((num(X_19917) - num(get(i_19919, NM(64), SITE(24220)))))), r_19918, 0)) && ({ double t37963 = std::fabs((num(X_19917) - num(get(i_19919, NM(64), SITE(24221))))); less(Value(t37963), ((equal(get(i_19919, NM(9), SITE(24222)), TX(17)) || equal(get(i_19919, NM(9), SITE(24223)), TX(18))) ? Value(90.0) : r_19918), 0); })))) {
return false;
}
}
return true;
}
Value w2206(const Call& c) { (void)c; Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2206(c[0], c[1], near13_17854)); }
// function 52472
Value w2209(const Call& c) { (void)c;   Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17715 = c.fn->held_()[2]; Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_19927 = c[0]; Value i_19928 = c[1]; Value l_19929 = c[2]; 
return Value(((equal(({ const Value t37966 = l_19929; ({ const Value t37967[] = {b_19927}; invoke(t37966, NM(334), SITE(24229), t37967, uint32_t(1)); }); }), i_19928) && ({ Value t37970 = ({ Value t37968 = get(b_19927, NM(64), SITE(24230)); add(t37968, get(b_19927, NM(321), SITE(24231))); }); less(t37970, Value((num(s2_17737->v) - (({ double t37969 = ((num(carX_17745->v) - num(get(box10_17715, NM(0), SITE(24232)))) + 60.0); (t37969 * num(add(get(b_19927, NM(312), SITE(24233)), dz_17727->v))); }) / num(f3_17735->v)))), 1); })) && ({ double t37973 = ({ Value t37971 = get(b_19927, NM(64), SITE(24234)); (num(t37971) - num(get(b_19927, NM(321), SITE(24235)))); }); less(Value(t37973), add(s2_17737->v, Value((({ double t37972 = ((num(right_17749->v) - num(carX_17745->v)) + 60.0); (t37972 * num(add(get(b_19927, NM(312), SITE(24236)), dz_17727->v))); }) / num(f3_17735->v)))), 0); })));
}
// function 55749
Value w2262(const Call& c) { (void)c;   const Value x_20170 = c.fn->held_()[0]; const Value dir_20163 = c.fn->held_()[1]; const Value a2_20200 = c.fn->held_()[2]; const double lean5_20181 = num(c.fn->held_()[3]);  Value b_20201 = c[0]; 
return ({ Value t38232 = add(x_20170, Value((num(dir_20163) * num(a2_20200)))); add(t38232, Value((lean5_20181 * num(b_20201)))); });
}
// low_ 59113
Value f2335(double b_20645, Value feet3_20639, Value Rw_20638, Value K_20620, Value n3_20621, Value z_20622) { 
Value v_20646 = ({ const Value t39262 = feet3_20639; ({ const Value t39263[] = {Value(b_20645)}; invoke(t39262, NM(159), SITE(25166), t39263, uint32_t(1)); }); });
if (({ Value t39264 = v_20646; equal(t39264, ({ 0.0; undefined; })); })) {
{
(void)(v_20646 = Value(1000000000.0));
{ double e_20647 = (-40.0);
for (; (e_20647 <= 40.0); (void)(e_20647 = (e_20647 + 5.0))) {
(void)(v_20646 = Value(({ Value t39269 = v_20646; Jmin(num(t39269), num(({ Value t39268 = get(Rw_20638, NM(167), SITE(25167)); element(t39268, ({ const Value t39266 = get(K_20620, NM(63), SITE(25168)); ({ const Value t39267[] = {n3_20621, get(K_20620, NM(166), SITE(25169)), Value(((b_20645 * 32.0) + e_20647))}; invoke(t39266, NM(1363), SITE(25170), t39267, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t39270 = feet3_20639; ({ const Value t39271[] = {Value(b_20645), (v_20646 = Value(({ Value t39275 = add(get(K_20620, NM(587), SITE(25171)), Value(3.0)); Jmax(num(t39275), ({ Value t39274 = get(K_20620, NM(266), SITE(25172)); Jmin(num(t39274), num(({ const Value t39272 = K_20620; ({ const Value t39273[] = {v_20646, z_20622}; invoke(t39272, NM(269), SITE(25173), t39273, uint32_t(2)); }); }))); })); })))}; invoke(t39270, NM(162), SITE(25174), t39271, uint32_t(2)); }); });
}
}
return v_20646;
}
// function 59200
Value w2341(const Call& c) { (void)c;     Value q2_20709 = c[0]; 
return Value((truthy(get(q2_20709, NM(314), SITE(25254))) ? 1.0 : 0.0));
}
// function 61096
Value w2421(const Call& c) { (void)c;     Value q2_21297 = c[0]; 
return Value((equal(get(q2_21297, NM(9), SITE(25906)), TX(40)) && !truthy(get(q2_21297, NM(74), SITE(25907)))));
}
// function 61304
Value w2450(const Call& c) { (void)c;     Value v_21436 = c[0]; 
return Value((num(v_21436) * 0.8));
}
// function 65918
Value w2496(const Call& c) { Globals& G = *now_; (void)c;   const Value r_21771 = c.fn->held_()[0]; const double H6_21775 = num(c.fn->held_()[1]); const double W8_21773 = num(c.fn->held_()[2]); const Value L2_21752 = c.fn->held_()[3]; Box* g_21770 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_21759 = num(c.fn->held_()[5]); const Value sd_21751 = c.fn->held_()[6]; const Value zr_21748 = c.fn->held_()[7];  Value K2_21783 = c[0]; Value P14_21784 = c[1]; 
Value q2_21785 = ({ Value t41651 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t41651, double(i32((num(f2493(Value(5.0), sd_21751, zr_21748, g_21770)) * 5.0)) | i32(0.0))); }); double k_21786 = double(i32((num(f2493(Value(4.0), sd_21751, zr_21748, g_21770)) * 5.0)) | i32(0.0));
(void)({ const Value t41652 = P14_21784; ({ const Value t41653[] = {((k_21786 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_21775 * 0.9))}), listed({Value((W8_21773 * 0.3)), Value(H6_21775)}), listed({Value((W8_21773 * 0.7)), Value(H6_21775)}), listed({Value(W8_21773), Value((H6_21775 * 0.9))}), listed({Value(W8_21773), Value((-9.0))})}) : ((k_21786 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_21775 * 0.7))}), listed({Value((W8_21773 * 0.4)), Value((H6_21775 * 0.7))}), listed({Value((W8_21773 * 0.4)), Value(H6_21775)}), listed({Value((W8_21773 * 0.8)), Value(H6_21775)}), listed({Value((W8_21773 * 0.8)), Value((H6_21775 * 0.82))}), listed({Value(W8_21773), Value((H6_21775 * 0.82))}), listed({Value(W8_21773), Value((-9.0))})}) : ((k_21786 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_21775 * 0.8))}), listed({Value((W8_21773 * 0.5)), Value(H6_21775)}), listed({Value(W8_21773), Value((H6_21775 * 0.86))}), listed({Value(W8_21773), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_21775)}), listed({Value(W8_21773), Value(H6_21775)}), listed({Value(W8_21773), Value((-9.0))})})))), q2_21785}; invoke(t41652, NM(211), SITE(26612), t41653, uint32_t(2)); }); });
if (less(get(L2_21752, NM(189), SITE(26613)), Value(0.02), 0)) {
return undefined;
}
Value l_21787 = get(get(K2_21783, NM(154), SITE(26614)), NM(189), SITE(26615));
if (less(f2493(Value(6.0), sd_21751, zr_21748, g_21770), Value(0.5), 0)) {
(void)f2497(K2_21783, P14_21784, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_21775, W8_21773);
} else {
(void)({ const Value t41654[] = {K2_21783, P14_21784, Value(function(w2498, "", 2, {Value(reinterpret_cast<uint64_t>(g_21770), 0), Value(H6_21775), Value(W8_21773)}, 2))}; call(G.alive_1521, undefined, t41654, uint32_t(3)); });
}
{ double e_21794 = 0.0;
for (; (e_21794 < 7.0); (e_21794 = (e_21794 + 1.0))) {
(void)({ const Value t41656 = P14_21784; ({ const Value t41657[] = {Value((W8_21773 * (0.1 + (0.8 * num(({ const Value t41658[] = {g_21770->v, Value(e_21794), Value(1.0)}; call(G.hash_29, undefined, t41658, uint32_t(3)); })))))), Value(((H6_21775 * 0.72) * num(({ const Value t41659[] = {g_21770->v, Value(e_21794), Value(2.0)}; call(G.hash_29, undefined, t41659, uint32_t(3)); })))), ({ const Value t41660[] = {Value(((2.4 * m3_21759) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp_25, undefined, t41660, uint32_t(3)); }), G.WARM3_275, Value(0.75), ({ const Value t41661[] = {g_21770->v, Value(e_21794), Value(3.0)}; call(G.hash_29, undefined, t41661, uint32_t(3)); })}; invoke(t41656, NM(225), SITE(26616), t41657, uint32_t(6)); }); });
} }
(void)({ const Value t41662[] = {K2_21783, P14_21784, Value(function(w2499, "", 2, {Value(H6_21775), Value(W8_21773), Value(reinterpret_cast<uint64_t>(g_21770), 0), l_21787}, 2))}; call(G.alive_1521, undefined, t41662, uint32_t(3)); });
(void)({ const Value t41663 = P14_21784; ({ const Value t41664[] = {Value((W8_21773 / 2.0)), Value(H6_21775), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t41663, NM(225), SITE(26617), t41664, uint32_t(5)); }); });
return undefined;
}
// fire2 66697
Value f2525(Value K_21916, Value P14_21917, double x_21918, double k_21919) { Globals& G = *now_; if (missing(k_21919)) k_21919 = 1.0; 
const Value t41933 = K_21916; needObject(t41933); Value c2_21920 = get(t41933, NM(110), SITE(26769)); Value L2_21921 = get(t41933, NM(154), SITE(26770)); Value time_21922 = get(t41933, NM(105), SITE(26771)); double t_21923 = ((num(time_21922) * 7.0) + (x_21918 * 3.0));
{
double a2_21924 = ((0.14 + (0.3 * num(get(L2_21921, NM(189), SITE(26772))))) * (0.85 + (0.15 * std::sin(t_21923))));
(void)({ const Value t41934 = c2_21920; invoke(t41934, NM(54), SITE(26773), nullptr, uint32_t(0)); });
(void)({ const Value t41935 = c2_21920; ({ const Value t41936[] = {({ const Value t41937 = P14_21917; ({ const Value t41938[] = {Value(x_21918)}; invoke(t41937, NM(90), SITE(26774), t41938, uint32_t(1)); }); }), ({ const Value t41939 = P14_21917; ({ const Value t41940[] = {Value(0.05)}; invoke(t41939, NM(207), SITE(26775), t41940, uint32_t(1)); }); })}; invoke(t41935, NM(165), SITE(26776), t41936, uint32_t(2)); }); });
(void)({ const Value t41941 = c2_21920; ({ const Value t41942[] = {Value(1.0), Value(0.13)}; invoke(t41941, NM(137), SITE(26777), t41942, uint32_t(2)); }); });
(void)({ const Value t41943[] = {K_21916, Value(0.0), Value(0.0), Value(((5.5 * k_21919) * num(get(P14_21917, NM(200), SITE(26778))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_21924)}; call(G.glow_1731, undefined, t41943, uint32_t(6)); });
(void)({ const Value t41944 = c2_21920; invoke(t41944, NM(61), SITE(26779), nullptr, uint32_t(0)); });
(void)({ const Value t41945[] = {K_21916, ({ const Value t41946 = P14_21917; ({ const Value t41947[] = {Value(x_21918)}; invoke(t41946, NM(90), SITE(26780), t41947, uint32_t(1)); }); }), ({ const Value t41948 = P14_21917; ({ const Value t41949[] = {Value((0.9 * k_21919))}; invoke(t41948, NM(207), SITE(26781), t41949, uint32_t(1)); }); }), Value(((1.5 * k_21919) * num(get(P14_21917, NM(200), SITE(26782))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_21924 * 0.8))}; call(G.glow_1731, undefined, t41945, uint32_t(6)); });
}
(void)({ const Value t41950 = P14_21917; ({ const Value t41951[] = {listed({listed({listed({Value((x_21918 - (0.5 * k_21919))), Value(0.02)}), listed({Value((x_21918 + (0.4 * k_21919))), Value(0.2)})}), listed({listed({Value((x_21918 + (0.5 * k_21919))), Value(0.02)}), listed({Value((x_21918 - (0.35 * k_21919))), Value(0.2)})})}), ({ const Value t41952 = K_21916; ({ const Value t41953[] = {({ const Value t41954 = K_21916; ({ const Value t41955[] = {({ const Value t41956 = get(K_21916, NM(154), SITE(26783)); ({ const Value t41957[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t41956, NM(237), SITE(26784), t41957, uint32_t(1)); }); }), get(get(K_21916, NM(154), SITE(26785)), NM(63), SITE(26786)), Value(0.2)}; invoke(t41954, NM(199), SITE(26787), t41955, uint32_t(3)); }); })}; invoke(t41952, NM(198), SITE(26788), t41953, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_21917, NM(200), SITE(26789))))))}; invoke(t41950, NM(213), SITE(26790), t41951, uint32_t(3)); }); });
for (Walk t41958(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t41958.next();) { const Value t41959 = listOf(t41958.now()); Value a2_21925 = element(t41959, 0.0); Value h4_21926 = element(t41959, 1.0); Value w_21927 = element(t41959, 2.0); Value col_21928 = element(t41959, 3.0);
{
double H6_21929 = ({ double t41960 = (num(h4_21926) * k_21919); (t41960 * (0.8 + (0.25 * std::sin((t_21923 + (num(a2_21925) * 30.0)))))); }); double W8_21930 = (num(w_21927) * k_21919);
(void)({ const Value t41961 = P14_21917; ({ const Value t41962[] = {listed({listed({Value((num(add(Value(x_21918), a2_21925)) - W8_21930)), Value(0.1)}), listed({Value((num(add(Value(x_21918), a2_21925)) - (W8_21930 * 0.7))), Value((H6_21929 * 0.5))}), listed({({ Value t41963 = add(Value(x_21918), a2_21925); add(t41963, Value((0.05 * std::sin(((t_21923 * 1.3) + (num(a2_21925) * 9.0)))))); }), Value((H6_21929 + 0.1))}), listed({add(add(Value(x_21918), a2_21925), Value((W8_21930 * 0.8))), Value((H6_21929 * 0.45))}), listed({add(add(Value(x_21918), a2_21925), Value(W8_21930)), Value(0.1)})}), ({ const Value t41964 = K_21916; ({ const Value t41965[] = {col_21928, Value(0.9)}; invoke(t41964, NM(198), SITE(26791), t41965, uint32_t(2)); }); }), Value(false)}; invoke(t41961, NM(211), SITE(26792), t41962, uint32_t(3)); }); });
}
}
if (less(get(L2_21921, NM(189), SITE(26793)), Value(0.01), 1)) {
{ double j_21931 = 0.0;
for (; (j_21931 < 5.0); (j_21931 = (j_21931 + 1.0))) {
{
Value u_21932 = f47(time_21922, 0.5, j_21931, Value(5.0), undefined);
(void)({ const Value t41970 = ({ const Value t41967 = K_21916; ({ const Value t41968[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t41969 = ((1.0 - num(u_21932)) * 0.8); (t41969 * num(get(L2_21921, NM(189), SITE(26794)))); }))}; invoke(t41967, NM(198), SITE(26795), t41968, uint32_t(2)); }); }); set(c2_21920, NM(49), t41970, SITE(26796)); t41970; });
(void)({ const Value t41971 = c2_21920; ({ const Value t41972[] = {({ const Value t41973 = P14_21917; ({ const Value t41974[] = {Value((x_21918 + (0.3 * std::sin(({ double t41975 = (j_21931 * 5.0); (t41975 + (num(u_21932) * 4.0)); })))))}; invoke(t41973, NM(90), SITE(26797), t41974, uint32_t(1)); }); }), ({ const Value t41976 = P14_21917; ({ const Value t41977[] = {Value((0.5 + ((num(u_21932) * 2.4) * k_21919)))}; invoke(t41976, NM(207), SITE(26798), t41977, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t41971, NM(243), SITE(26799), t41972, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// counter2 68262
Value f2547(double a2_22092, double w_22093, double b_22094, double h4_22095, Value P14_22073, Value K_22072, Value r_22074, Value lit6_22078, bool all6_22082) { Globals& G = *now_; if (missing(b_22094)) b_22094 = 0.9; if (missing(h4_22095)) h4_22095 = 1.3; 
(void)({ const Value t42374 = P14_22073; ({ const Value t42375[] = {Value(a2_22092), Value(b_22094), Value(w_22093), Value(h4_22095), ({ const Value t42376 = K_22072; ({ const Value t42377[] = {({ const Value t42378 = K_22072; ({ const Value t42379[] = {({ const Value t42380 = get(K_22072, NM(154), SITE(27031)); ({ const Value t42381[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t42380, NM(237), SITE(27032), t42381, uint32_t(1)); }); }), G.WARM9_1987, Value(((less(({ const Value t42382[] = {Value(9.0)}; call(r_22074, undefined, t42382, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_22078)))}; invoke(t42378, NM(199), SITE(27033), t42379, uint32_t(3)); }); })}; invoke(t42376, NM(198), SITE(27034), t42377, uint32_t(1)); }); })}; invoke(t42374, NM(212), SITE(27035), t42375, uint32_t(5)); }); });
if (all6_22082) {
(void)({ const Value t42383 = P14_22073; ({ const Value t42384[] = {listed({listed({listed({Value((a2_22092 + (w_22093 / 3.0))), Value(b_22094)}), listed({Value((a2_22092 + (w_22093 / 3.0))), Value((b_22094 + h4_22095))})}), listed({listed({Value((a2_22092 + (w_22093 * 0.66))), Value(b_22094)}), listed({Value((a2_22092 + (w_22093 * 0.66))), Value((b_22094 + h4_22095))})})}), ({ const Value t42385 = K_22072; ({ const Value t42386[] = {G.BLACK9_1988, Value(0.45)}; invoke(t42385, NM(198), SITE(27036), t42386, uint32_t(2)); }); }), Value(0.7)}; invoke(t42383, NM(213), SITE(27037), t42384, uint32_t(3)); }); });
}
return undefined;
}
// function 70010
Value w2645(const Call& c) { (void)c;   const Value c2_22792 = c.fn->held_()[0];  Value p_22855 = c[0]; Value i_22856 = c[1]; 
return ({ const Value t43785 = c2_22792; const Value t43786 = element(t43785, (truthy(i_22856) ? TX(89) : TX(90))); ({ const Value t43787[] = {element(p_22855, 0.0), element(p_22855, 1.0)}; call(t43786, t43785, t43787, uint32_t(2)); }); });
}
// function 80092
Value w2850(const Call& c) { (void)c;     Value x_24792 = c[0]; 
return listed({listed({x_24792, Value(0.0)}), listed({x_24792, Value(0.8)})});
}
// function 85987
Value w3002(const Call& c) { (void)c;   const Value q2_26051 = c.fn->held_()[0];  Value e_26056 = c[0]; 
return listed({listed({e_26056, Value((num(element(q2_26051, 2.0)) - 0.13))}), listed({e_26056, add(element(q2_26051, 2.0), Value(0.65))})});
}
// function 86211
Value w3041(const Call& c) { Globals& G = *now_; (void)c;   const Value r_26181 = c.fn->held_()[0]; const Value K_26175 = c.fn->held_()[1]; const Value Q_26176 = c.fn->held_()[2]; const Value U2_26177 = c.fn->held_()[3]; const double X_26182 = num(c.fn->held_()[4]); const Value i_26180 = c.fn->held_()[5];   
return ({ const Value t51217 = (less(({ const Value t51216[] = {Value(0.0)}; call(r_26181, undefined, t51216, uint32_t(1)); }), Value(0.78), 1) ? G.drill_5893 : G.heap4_5894); ({ const Value t51218[] = {K_26175, Q_26176, U2_26177, Value(X_26182), i_26180}; call(t51217, undefined, t51218, uint32_t(5)); }); });
}
// function 86810
Value w3097(const Call& c) { (void)c;   const Value PX_26581 = c.fn->held_()[0]; const double TZ2_26589 = num(c.fn->held_()[1]); const Value PY_26582 = c.fn->held_()[2];  const Value t52342 = listOf(c[0]); Value X_26603 = element(t52342, 0.0); Value H6_26604 = element(t52342, 1.0); 
return listed({({ const Value t52343[] = {X_26603, Value(TZ2_26589)}; call(PX_26581, undefined, t52343, uint32_t(2)); }), ({ const Value t52344[] = {H6_26604, Value(TZ2_26589)}; call(PY_26582, undefined, t52344, uint32_t(2)); })});
}
// span6 89336
Value f3239(double G15_27665, Value K_27618, Value PX_27632, Value z_27620, Value box10_27637, Value dz_27631, Value f3_27630, Value right_27636) { 
return listed({Value((std::floor((({ Value t54724 = get(K_27618, NM(64), SITE(34387)); (num(t54724) - (({ double t54723 = ({ Value t54722 = ({ const Value t54721[] = {get(K_27618, NM(64), SITE(34388)), z_27620}; call(PX_27632, undefined, t54721, uint32_t(2)); }); (num(t54722) - num(get(box10_27637, NM(0), SITE(34389)))); }); (t54723 * num(add(z_27620, dz_27631))); }) / num(f3_27630))); }) / G15_27665)) - 2.0)), Value((std::ceil((num(({ Value t54727 = get(K_27618, NM(64), SITE(34390)); add(t54727, Value((({ double t54726 = (num(right_27636) - num(({ const Value t54725[] = {get(K_27618, NM(64), SITE(34391)), z_27620}; call(PX_27632, undefined, t54725, uint32_t(2)); }))); (t54726 * num(add(z_27620, dz_27631))); }) / num(f3_27630)))); })) / G15_27665)) + 2.0))});
}
// r 89340
Value f3240(double q2_27683, Value sd_27646, Value n3_27619, Box* e_27671, Box* i_27670) { Globals& G = *now_; 
return ({ const Value t54728[] = {sd_27646, add(({ double t54729 = (3020.0 + (num(n3_27619) * 4.0)); add(Value(t54729), e_27671->v); }), Value((q2_27683 * 50.0))), i_27670->v}; call(G.hash_29, undefined, t54728, uint32_t(3)); });
}
// y 90966
double f3286(double h4_28001, Value base9_27983, double u_27980) { 
return (num(base9_27983) - ((h4_28001 / 1000.0) * u_27980));
}
// function 92530
Value w3447(const Call& c) { (void)c;     Value q2_29182 = c[0]; 
return Value((num(({ const Value t58078 = ({ const Value t58077 = get(q2_29182, NM(1548), SITE(36259)); truthy(t58077) ? t58077 : get(q2_29182, NM(1618), SITE(36260)); }); truthy(t58078) ? t58078 : Value(0.0); })) * 0.7));
}
// ryokan 92751
Value f3464(Value K_29296, Value P14_29297, double a2_29298, double w_29299, double s2_29300, Value X_29301) { Globals& G = *now_; 
Value f3_29302 = ({ const Value t58396[] = {K_29296}; call(G.near6_2075, undefined, t58396, uint32_t(1)); }); double fl_29304 = (3.0 + (less(f3465(1.0, s2_29300), Value(0.5), 0) ? 1.0 : 0.0)); double h4_29305 = 3.0; Value wood4_29306 = ({ const Value t58397[] = {({ Value t58398 = G.WOOD4_2895; element(t58398, double(i32((num(f3465(2.0, s2_29300)) * 3.0)) | i32(0.0))); })}; call(f3_29302, undefined, t58397, uint32_t(1)); }); Value tile_29307 = ({ const Value t58399[] = {({ Value t58400 = G.TILE5_2894; element(t58400, double(i32((num(f3465(3.0, s2_29300)) * 3.0)) | i32(0.0))); })}; call(f3_29302, undefined, t58399, uint32_t(1)); }); Value wall4_29308 = ({ const Value t58401[] = {({ Value t58402 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t58402, double(i32((num(f3465(4.0, s2_29300)) * 3.0)) | i32(0.0))); })}; call(f3_29302, undefined, t58401, uint32_t(1)); });
(void)({ const Value t58403[] = {K_29296, P14_29297, X_29301, Value((a2_29298 + 0.3)), Value((w_29299 - 0.6)), Value((fl_29304 * h4_29305)), Value(G.FZ_2854), Value(9.0), ({ const Value t58404[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_29302, undefined, t58404, uint32_t(1)); })}; call(G.flank2_2862, undefined, t58403, uint32_t(9)); });
(void)({ const Value t58405 = P14_29297; ({ const Value t58406[] = {Value((a2_29298 + 0.3)), Value(0.0), Value((w_29299 - 0.6)), Value((fl_29304 * h4_29305)), wall4_29308}; invoke(t58405, NM(212), SITE(36401), t58406, uint32_t(5)); }); });
{ double e_29310 = 1.0;
for (; (e_29310 < fl_29304); (e_29310 = (e_29310 + 1.0))) {
{
double y_29311 = (e_29310 * h4_29305); double n3_29312 = Jround((w_29299 / 2.4));
{ double k_29315 = 0.0;
for (; (k_29315 < n3_29312); (k_29315 = (k_29315 + 1.0))) {
(void)({ const Value t58409[] = {K_29296, P14_29297, Value(((a2_29298 + 0.7) + ((k_29315 * (w_29299 - 1.4)) / n3_29312))), Value((y_29311 + 0.5)), Value((((w_29299 - 1.4) / n3_29312) - 0.22)), Value(1.7), Value(3.0), Value(({ double t58410 = ((s2_29300 * 9.0) + (e_29310 * 5.0)); (t58410 + k_29315); })), wood4_29306}; call(G.shoji_2898, undefined, t58409, uint32_t(9)); });
} }
(void)({ const Value t58411 = P14_29297; ({ const Value t58412[] = {Value((a2_29298 - 0.1)), Value((y_29311 + 0.1)), Value((w_29299 + 0.2)), Value(0.16), wood4_29306, Value(false)}; invoke(t58411, NM(212), SITE(36402), t58412, uint32_t(6)); }); });
Value l_29313 = listed({listed({listed({Value((a2_29298 - 0.1)), Value((y_29311 + 0.95))}), listed({Value(((a2_29298 + w_29299) + 0.1)), Value((y_29311 + 0.95))})})});
double q2_29314 = Jround((w_29299 / 0.5));
{ double k_29316 = 0.0;
for (; (k_29316 <= q2_29314); (k_29316 = (k_29316 + 1.0))) {
(void)({ const Value t58414 = l_29313; ({ const Value t58415[] = {listed({listed({Value(((a2_29298 - 0.1) + ((k_29316 * (w_29299 + 0.2)) / q2_29314))), Value((y_29311 + 0.1))}), listed({Value(((a2_29298 - 0.1) + ((k_29316 * (w_29299 + 0.2)) / q2_29314))), Value((y_29311 + 0.95))})})}; invoke(t58414, NM(5), SITE(36403), t58415, uint32_t(1)); }); });
} }
if (less(get(P14_29297, NM(200), SITE(36404)), Value(4.0), 1)) {
(void)({ const Value t58416 = P14_29297; ({ const Value t58417[] = {l_29313, wood4_29306, Value(0.9)}; invoke(t58416, NM(213), SITE(36405), t58417, uint32_t(3)); }); });
}
if ((e_29310 > 1.0)) {
(void)({ const Value t58418 = P14_29297; ({ const Value t58419[] = {listed({listed({Value((a2_29298 - 0.4)), Value((y_29311 - 0.1))}), listed({Value(a2_29298), Value((y_29311 + 0.3))}), listed({Value((a2_29298 + w_29299)), Value((y_29311 + 0.3))}), listed({Value(((a2_29298 + w_29299) + 0.4)), Value((y_29311 - 0.1))})}), tile_29307}; invoke(t58418, NM(211), SITE(36406), t58419, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t58420 = P14_29297; ({ const Value t58421[] = {listed({listed({Value((a2_29298 - 0.6)), Value((h4_29305 - 0.2))}), listed({Value(a2_29298), Value((h4_29305 + 0.4))}), listed({Value((a2_29298 + w_29299)), Value((h4_29305 + 0.4))}), listed({Value(((a2_29298 + w_29299) + 0.6)), Value((h4_29305 - 0.2))})}), tile_29307}; invoke(t58420, NM(211), SITE(36407), t58421, uint32_t(2)); }); });
(void)({ const Value t58422[] = {K_29296, P14_29297, Value((a2_29298 + 0.7)), Value(0.5), Value((w_29299 * 0.32)), Value(1.8), Value(4.0), Value(s2_29300), wood4_29306}; call(G.shoji_2898, undefined, t58422, uint32_t(9)); });
(void)({ const Value t58423[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 * 0.64))), Value(0.5), Value((w_29299 * 0.3)), Value(1.8), Value(4.0), Value((s2_29300 + 1.0)), wood4_29306}; call(G.shoji_2898, undefined, t58423, uint32_t(9)); });
(void)({ const Value t58424 = P14_29297; ({ const Value t58425[] = {Value((a2_29298 + (w_29299 * 0.4))), Value(0.0), Value((w_29299 * 0.2)), Value(2.4), ({ const Value t58426 = K_29296; ({ const Value t58427[] = {({ const Value t58428 = K_29296; ({ const Value t58429[] = {({ const Value t58430 = get(K_29296, NM(154), SITE(36408)); ({ const Value t58431[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t58430, NM(237), SITE(36409), t58431, uint32_t(1)); }); }), G.WARM21_2782, Value(((0.9 * num(({ const Value t58432[] = {K_29296}; call(G.eve3_2801, undefined, t58432, uint32_t(1)); }))) + 0.05))}; invoke(t58428, NM(199), SITE(36410), t58429, uint32_t(3)); }); })}; invoke(t58426, NM(198), SITE(36411), t58427, uint32_t(1)); }); })}; invoke(t58424, NM(212), SITE(36412), t58425, uint32_t(5)); }); });
(void)({ const Value t58433[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 * 0.38))), Value(2.5), Value((w_29299 * 0.24)), Value(0.8), ({ Value t58434 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t58434, double(i32((num(f3465(5.0, s2_29300)) * 3.0)) | i32(0.0))); }), TX(2266)}; call(G.noren_2815, undefined, t58433, uint32_t(8)); });
for (Walk t58435(listed({Value(0.36), Value(0.64)})); t58435.next();) { Value d_29317 = t58435.now();
(void)({ const Value t58436[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 * num(d_29317)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t58437[] = {listed({TX(2267), TX(2259), TX(2268)}), f3465(6.0, s2_29300)}; call(G.pickOf2_2856, undefined, t58437, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2814, undefined, t58436, uint32_t(9)); });
}
(void)({ const Value t58438[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 * 0.3))), Value((h4_29305 + 0.5)), Value((w_29299 * 0.4)), Value(0.62), ({ const Value t58439[] = {listed({TX(2269), TX(2270), TX(2271), TX(2272), TX(2273), TX(2274)}), Value(s2_29300)}; call(G.turnOf_2853, undefined, t58439, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(525), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate3_2807, undefined, t58438, uint32_t(9)); });
(void)({ const Value t58440[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 / 2.0))), Value((w_29299 - 0.6)), Value((fl_29304 * h4_29305)), Value(2.6), tile_29307, made(SHAPE(546), {Value(1.0), (less(f3465(8.0, s2_29300), Value(0.5), 0) ? TX(2275) : TX(146)), Value(0.7)})}; call(G.roof2_2810, undefined, t58440, uint32_t(8)); });
if (less(({ const Value t58441[] = {K_29296}; call(G.eve3_2801, undefined, t58441, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t58442[] = {K_29296, P14_29297, Value(a2_29298), Value(0.0), Value(w_29299), Value((fl_29304 * h4_29305)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2806, undefined, t58442, uint32_t(8)); });
}
if (less(f3465(9.0, s2_29300), Value(0.6), 0)) {
(void)({ const Value t58443[] = {K_29296, P14_29297, Value((a2_29298 + (w_29299 * 0.84))), Value(((fl_29304 * h4_29305) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_29300)}; call(G.steam_2850, undefined, t58443, uint32_t(8)); });
}
return undefined;
}
// belltower 93145
Value f3489(Value K_29502, Value P14_29503, double x_29504, Value s2_29505) { Globals& G = *now_; 
Value f3_29506 = ({ const Value t59046[] = {K_29502}; call(G.near6_2075, undefined, t59046, uint32_t(1)); }); Value wood4_29507 = ({ const Value t59047[] = {element(G.WOOD4_2895, 1.0)}; call(f3_29506, undefined, t59047, uint32_t(1)); });
(void)({ const Value t59048 = P14_29503; ({ const Value t59049[] = {Value((x_29504 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t59050[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_29506, undefined, t59050, uint32_t(1)); })}; invoke(t59048, NM(212), SITE(36662), t59049, uint32_t(5)); }); });
(void)({ const Value t59051 = P14_29503; ({ const Value t59052[] = {listed({listed({listed({Value((x_29504 - 2.2)), Value(0.8)}), listed({Value((x_29504 - 1.8)), Value(4.2)})}), listed({listed({Value((x_29504 + 2.2)), Value(0.8)}), listed({Value((x_29504 + 1.8)), Value(4.2)})}), listed({listed({Value((x_29504 - 2.0)), Value(3.6)}), listed({Value((x_29504 + 2.0)), Value(3.6)})})}), wood4_29507, Value(Jmax(1.4, (0.3 * num(get(P14_29503, NM(200), SITE(36663))))))}; invoke(t59051, NM(213), SITE(36664), t59052, uint32_t(3)); }); });
(void)({ const Value t59053 = P14_29503; ({ const Value t59054[] = {listed({listed({Value((x_29504 - 0.75)), Value(1.7)}), listed({Value((x_29504 - 0.7)), Value(3.0), Value((x_29504 - 0.4)), Value(3.4)}), listed({Value(x_29504), Value(3.6), Value((x_29504 + 0.4)), Value(3.4)}), listed({Value((x_29504 + 0.7)), Value(3.0), Value((x_29504 + 0.75)), Value(1.7)})}), ({ const Value t59055[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_29506, undefined, t59055, uint32_t(1)); })}; invoke(t59053, NM(461), SITE(36665), t59054, uint32_t(2)); }); });
double u_29508 = Jmod(num(({ double t59057 = (num(get(K_29502, NM(105), SITE(36666))) / 24.0); add(Value(t59057), ({ const Value t59056[] = {s2_29505, Value(3.0)}; call(G.hash_29, undefined, t59056, uint32_t(2)); })); })), 1.0); double sw_29509 = ((u_29508 < 0.05) ? (std::sin(((u_29508 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t59058 = P14_29503; ({ const Value t59059[] = {listed({listed({listed({Value(((x_29504 - 2.6) + sw_29509)), Value(2.2)}), listed({Value(((x_29504 - 1.2) + sw_29509)), Value(2.2)})})}), ({ const Value t59060[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_29506, undefined, t59060, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_29503, NM(200), SITE(36667))))))}; invoke(t59058, NM(213), SITE(36668), t59059, uint32_t(3)); }); });
(void)({ const Value t59061[] = {K_29502, P14_29503, Value(x_29504), Value(4.4), Value(4.1), Value(2.1), ({ const Value t59062[] = {({ Value t59064 = G.TILE5_2894; element(t59064, ({ const Value t59063[] = {s2_29505, Value(3.0)}; call(G.mod2_2855, undefined, t59063, uint32_t(2)); })); })}; call(f3_29506, undefined, t59062, uint32_t(1)); }), made(SHAPE(534), {Value(1.1)})}; call(G.roof2_2810, undefined, t59061, uint32_t(8)); });
return undefined;
}
// steephouse 94395
Value f3526(Value K_29819, Value P14_29820, Value x_29821, Value k_29822, Value s2_29823) { Globals& G = *now_; 
Value f3_29824 = ({ const Value t60045[] = {K_29819}; call(G.near6_2075, undefined, t60045, uint32_t(1)); }); bool end_29825 = less(({ const Value t60046[] = {s2_29823, Value(3.0)}; call(G.hash_29, undefined, t60046, uint32_t(2)); }), Value(0.5), 0); bool white2_29826 = less(get(K_29819, NM(307), SITE(37145)), Value(0.45), 1); Value thatch_29827 = ({ const Value t60047[] = {(white2_29826 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH2_2921)}; call(f3_29824, undefined, t60047, uint32_t(1)); }); Value wood4_29828 = ({ const Value t60048[] = {element(G.WOOD4_2895, 1.0)}; call(f3_29824, undefined, t60048, uint32_t(1)); }); double w_29829 = ((end_29825 ? 10.0 : 18.0) * num(k_29822)); double h4_29830 = (3.0 * num(k_29822)); double R3_29831 = (10.5 * num(k_29822));
(void)({ const Value t60049 = P14_29820; ({ const Value t60050[] = {Value((num(x_29821) - (w_29829 / 2.0))), Value(0.0), Value(w_29829), Value(h4_29830), ({ const Value t60051[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_29824, undefined, t60051, uint32_t(1)); })}; invoke(t60049, NM(212), SITE(37146), t60050, uint32_t(5)); }); });
(void)({ const Value t60052[] = {K_29819, P14_29820, Value((num(x_29821) - (w_29829 * 0.42))), Value((0.5 * num(k_29822))), Value((w_29829 * 0.36)), Value((1.9 * num(k_29822))), wood4_29828, s2_29823}; call(G.lattice2_2899, undefined, t60052, uint32_t(8)); });
(void)({ const Value t60053[] = {K_29819, P14_29820, add(x_29821, Value((w_29829 * 0.04))), Value((0.5 * num(k_29822))), Value((w_29829 * 0.36)), Value((1.9 * num(k_29822))), Value(5.0), add(s2_29823, Value(1.0)), wood4_29828}; call(G.shoji_2898, undefined, t60053, uint32_t(9)); });
if (end_29825) {
{
double e_29832 = ((w_29829 / 2.0) + (1.1 * num(k_29822)));
(void)({ const Value t60054 = P14_29820; ({ const Value t60055[] = {listed({listed({Value((num(x_29821) - e_29832)), Value((h4_29830 - (0.5 * num(k_29822))))}), listed({x_29821, Value(((h4_29830 + R3_29831) + (0.6 * num(k_29822))))}), listed({add(x_29821, Value(e_29832)), Value((h4_29830 - (0.5 * num(k_29822))))})}), thatch_29827}; invoke(t60054, NM(211), SITE(37147), t60055, uint32_t(2)); }); });
(void)({ const Value t60056 = P14_29820; ({ const Value t60057[] = {listed({listed({Value(({ double t60058 = (num(x_29821) - e_29832); (t60058 + (1.5 * num(k_29822))); })), Value((h4_29830 - (0.2 * num(k_29822))))}), listed({x_29821, Value(((h4_29830 + R3_29831) - (1.8 * num(k_29822))))}), listed({Value(({ Value t60059 = add(x_29821, Value(e_29832)); (num(t60059) - (1.5 * num(k_29822))); })), Value((h4_29830 - (0.2 * num(k_29822))))})}), ({ const Value t60060[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_29824, undefined, t60060, uint32_t(1)); })}; invoke(t60056, NM(211), SITE(37148), t60057, uint32_t(2)); }); });
for (Walk t60061(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t60061.next();) { const Value t60062 = listOf(t60061.now()); Value y_29833 = element(t60062, 0.0); Value n3_29834 = element(t60062, 1.0);
{ double q2_29835 = 0.0;
for (; less(Value(q2_29835), n3_29834, 0); (q2_29835 = (q2_29835 + 1.0))) {
(void)({ const Value t60064[] = {K_29819, P14_29820, ({ Value t60066 = add(x_29821, Value(((({ double t60065 = q2_29835; (t60065 - (num(n3_29834) / 2.0)); }) * 1.9) * num(k_29822)))); add(t60066, Value((0.15 * num(k_29822)))); }), Value((h4_29830 + (num(y_29833) * num(k_29822)))), Value((1.6 * num(k_29822))), Value((1.5 * num(k_29822))), Value(3.0), ({ Value t60067 = add(s2_29823, y_29833); add(t60067, Value(q2_29835)); }), wood4_29828}; call(G.shoji_2898, undefined, t60064, uint32_t(9)); });
} }
}
}
} else {
{
double e_29836 = ((w_29829 / 2.0) + (0.9 * num(k_29822)));
(void)({ const Value t60068 = P14_29820; ({ const Value t60069[] = {listed({listed({Value((num(x_29821) - e_29836)), Value((h4_29830 - (0.5 * num(k_29822))))}), listed({Value(({ double t60070 = (num(x_29821) - e_29836); (t60070 + (0.7 * num(k_29822))); })), Value((h4_29830 + R3_29831))}), listed({Value(({ Value t60071 = add(x_29821, Value(e_29836)); (num(t60071) - (0.7 * num(k_29822))); })), Value((h4_29830 + R3_29831))}), listed({add(x_29821, Value(e_29836)), Value((h4_29830 - (0.5 * num(k_29822))))})}), thatch_29827}; invoke(t60068, NM(211), SITE(37149), t60069, uint32_t(2)); }); });
if (!white2_29826) {
(void)({ const Value t60072 = P14_29820; ({ const Value t60073[] = {({ const Value t60074 = global(NM(136), SITE(37150)); ({ const Value t60075[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3527, "", 2, {x_29821, Value(e_29836), Value(h4_29830), Value(R3_29831)}, 2))}; invoke(t60074, NM(80), SITE(37151), t60075, uint32_t(2)); }); }), ({ const Value t60076[] = {K_29819, Value(0.1)}; call(G.shade7_2809, undefined, t60076, uint32_t(2)); }), Value(0.8)}; invoke(t60072, NM(213), SITE(37152), t60073, uint32_t(3)); }); });
}
(void)({ const Value t60077 = P14_29820; ({ const Value t60078[] = {Value(({ double t60079 = (num(x_29821) - e_29836); (t60079 + (0.5 * num(k_29822))); })), Value(((h4_29830 + R3_29831) - (0.2 * num(k_29822)))), Value(((2.0 * e_29836) - num(k_29822))), Value((0.7 * num(k_29822))), ({ const Value t60080[] = {(white2_29826 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_29824, undefined, t60080, uint32_t(1)); })}; invoke(t60077, NM(212), SITE(37153), t60078, uint32_t(5)); }); });
}
}
if (less(({ const Value t60081[] = {K_29819}; call(G.eve3_2801, undefined, t60081, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60082[] = {K_29819, ({ const Value t60083 = P14_29820; ({ const Value t60084[] = {x_29821}; invoke(t60083, NM(90), SITE(37154), t60084, uint32_t(1)); }); }), ({ const Value t60085 = P14_29820; ({ const Value t60086[] = {Value(1.6)}; invoke(t60085, NM(207), SITE(37155), t60086, uint32_t(1)); }); }), Value(({ double t60087 = (6.0 * num(k_29822)); (t60087 * num(get(P14_29820, NM(200), SITE(37156)))); })), G.WARM21_2782, Value((0.4 * num(({ const Value t60088[] = {K_29819}; call(G.eve3_2801, undefined, t60088, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t60082, uint32_t(6)); });
}
return undefined;
}
// function 94676
Value w3540(const Call& c) { (void)c;     Value v_29951 = c[0]; 
return Value((num(v_29951) * 0.9));
}
// function 97720
Value w3610(const Call& c) { (void)c;     Value R4_30486 = c[0]; 
return get(R4_30486, NM(62), SITE(37723));
}
// build3 97894
Value f3615(Value sc_30520, Value L2_30521, Value out8_30522, Value step4_30523, Value fine_30524) { Globals& G = *now_; 
Value w_30525 = get(sc_30520, NM(30), SITE(37755)); Value S03_30526 = get(out8_30522, NM(64), SITE(37756)); Value S110_30527 = add(S03_30526, get(out8_30522, NM(11), SITE(37757)));
for (Walk t61198(get(out8_30522, NM(73), SITE(37758))); t61198.next();) { Value g_30528 = t61198.now();
{
if (((!equal(get(g_30528, NM(9), SITE(37759)), TX(46)) || less(get(g_30528, NM(65), SITE(37760)), S03_30526, 2)) || less(get(g_30528, NM(64), SITE(37761)), S110_30527, 3))) {
continue;
}
double a2_30529 = Jmax(num(get(g_30528, NM(64), SITE(37762))), num(S03_30526)); double b_30530 = Jmin(num(get(g_30528, NM(65), SITE(37763))), num(S110_30527)); Value l_30531 = listed({Value(a2_30529)});
{ Value s2_30540 = add(S03_30526, step4_30523);
for (; less(s2_30540, Value(b_30530), 0); (void)(s2_30540 = add(s2_30540, step4_30523))) {
if (less(s2_30540, Value((a2_30529 + 0.5)), 1)) {
(void)({ const Value t61200 = l_30531; ({ const Value t61201[] = {s2_30540}; invoke(t61200, NM(5), SITE(37764), t61201, uint32_t(1)); }); });
}
} }
(void)({ const Value t61202 = l_30531; ({ const Value t61203[] = {Value(b_30530)}; invoke(t61202, NM(5), SITE(37765), t61203, uint32_t(1)); }); });
Value C4_30532 = construct(global(NM(375), SITE(37766)), nullptr, uint32_t(0)); Value lo_30535 = Value(function(w3618, "lo", 1, {}, 2)); Value ro_30536 = Value(function(w3619, "ro", 1, {}, 2)); Value roof4_30538 = (less(get(sc_30520, NM(307), SITE(37767)), Value(0.2), 1) ? f3620(({ const Value t61204[] = {G.CON_3062, Value(0.9)}; call(G.dim2_3063, undefined, t61204, uint32_t(2)); }), sc_30520) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_30539 = ({ const Value t61205[] = {G.CON_3062, Value(0.42)}; call(G.dim2_3063, undefined, t61205, uint32_t(2)); });
{ double i_30549 = 0.0;
for (; ({ double t61207 = (i_30549 + 1.0); less(Value(t61207), lengthOf(l_30531, SITE(37768)), 0); }); (i_30549 = (i_30549 + 1.0))) {
{
Value p_30550 = f3616(element(l_30531, i_30549), C4_30532, sc_30520, out8_30522); Value q2_30551 = f3616(element(l_30531, (i_30549 + 1.0)), C4_30532, sc_30520, out8_30522);
(void)f3621(lo_30535, (-0.4), lo_30535, G.ROOF4_3059, shade8_30539, MISSING, L2_30521, p_30550, q2_30551, out8_30522);
(void)({ double t61209 = G.ROOF4_3059; double t61210 = G.ROOF4_3059; f3621(lo_30535, t61209, ro_30536, t61210, ({ const Value t61208[] = {G.CON_3062, Value(0.32)}; call(G.dim2_3063, undefined, t61208, uint32_t(2)); }), MISSING, L2_30521, p_30550, q2_30551, out8_30522); });
(void)({ double t61212 = G.ROOF4_3059; double t61213 = (G.ROOF4_3059 + 1.0); f3621(ro_30536, t61212, ro_30536, t61213, ({ const Value t61211[] = {G.CON_3062, Value(0.8)}; call(G.dim2_3063, undefined, t61211, uint32_t(2)); }), MISSING, L2_30521, p_30550, q2_30551, out8_30522); });
(void)({ Value t61214 = Value(function(w3622, "", 1, {ro_30536}, 2)); double t61215 = G.ROOF4_3059; Value t61216 = Value(function(w3623, "", 1, {ro_30536}, 2)); double t61217 = (G.ROOF4_3059 + 1.0); f3621(t61214, t61215, t61216, t61217, G.CON_3062, MISSING, L2_30521, p_30550, q2_30551, out8_30522); });
(void)({ double t61219 = G.ROOF4_3059; Value t61220 = Value(function(w3624, "", 1, {ro_30536}, 2)); double t61221 = G.ROOF4_3059; f3621(ro_30536, t61219, t61220, t61221, ({ const Value t61218[] = {G.CON_3062, Value(0.3)}; call(G.dim2_3063, undefined, t61218, uint32_t(2)); }), MISSING, L2_30521, p_30550, q2_30551, out8_30522); });
(void)({ Value t61222 = Value(function(w3625, "", 1, {ro_30536}, 2)); double t61223 = (G.ROOF4_3059 + 1.0); Value t61224 = Value(function(w3626, "", 1, {lo_30535}, 2)); double t61225 = (G.TOP4_3060 + 0.3); f3621(t61222, t61223, t61224, t61225, roof4_30538, (less(get(sc_30520, NM(307), SITE(37769)), Value(0.2), 1) ? 3.0 : 0.0), L2_30521, p_30550, q2_30551, out8_30522); });
(void)({ Value t61227 = Value(function(w3627, "", 1, {lo_30535}, 2)); f3621(lo_30535, 0.0, t61227, 0.16, ({ const Value t61226[] = {G.CON_3062, Value(0.5)}; call(G.dim2_3063, undefined, t61226, uint32_t(2)); }), MISSING, L2_30521, p_30550, q2_30551, out8_30522); });
}
} }
for (Walk t61228(listed({get(g_30528, NM(64), SITE(37770)), get(g_30528, NM(65), SITE(37771))})); t61228.next();) { Value s2_30565 = t61228.now();
if ((less(s2_30565, S03_30526, 3) && less(s2_30565, S110_30527, 0))) {
{
Value p_30566 = f3616(s2_30565, C4_30532, sc_30520, out8_30522); Value r_30568 = add(f3619(p_30566), Value(0.4)); double k_30569 = f3618(p_30566);
(void)({ double t61229 = G.ROOF4_3059; double t61230 = G.ROOF4_3059; double t61231 = (G.ROOF4_3059 + 1.0); double t61232 = (G.TOP4_3060 + 0.1); f3628((k_30569 - 0.5), t61229, r_30568, t61230, t61231, t61232, G.CON_3062, L2_30521, p_30566, out8_30522); });
(void)({ double t61233 = G.ROOF4_3059; double t61234 = G.ROOF4_3059; f3628((k_30569 - 0.5), (-1.0), Value(k_30569), (-1.0), t61233, t61234, G.CON_3062, L2_30521, p_30566, out8_30522); });
(void)({ double t61236 = (G.TOP4_3060 + 0.5); double t61237 = (G.TOP4_3060 + 3.6); f3628((k_30569 - 7.0), (-1.0), Value((k_30569 - 0.5)), (-1.0), t61236, t61237, ({ const Value t61235[] = {G.CON_3062, Value(0.94)}; call(G.dim2_3063, undefined, t61235, uint32_t(2)); }), L2_30521, p_30566, out8_30522); });
(void)({ double t61238 = (num(r_30568) - 0.6); double t61239 = G.ROOF4_3059; double t61240 = G.ROOF4_3059; f3628(t61238, 0.0, r_30568, 0.0, t61239, t61240, G.CON_3062, L2_30521, p_30566, out8_30522); });
}
}
}
if (!truthy(fine_30524)) {
continue;
}
{ double s2_30577 = ({ double t61243 = std::ceil((a2_30529 / G.BAY2_3061)); (t61243 * G.BAY2_3061); });
for (; (s2_30577 < b_30530); (void)(s2_30577 = ({ double t61241 = s2_30577; (t61241 + G.BAY2_3061); }))) {
{
Value p_30578 = f3616(Value(s2_30577), C4_30532, sc_30520, out8_30522);
(void)({ const Value t61244 = sc_30520; ({ const Value t61245[] = {L2_30521, p_30578, Value(function(w3629, "", 3, {out8_30522}, 2)), add(f3619(p_30578), Value(0.2)), Value(0.44), Value(G.ROOF4_3059), Value(0.55), G.CON_3062}; invoke(t61244, NM(861), SITE(37772), t61245, uint32_t(8)); }); });
(void)({ const Value t61246 = L2_30521; ({ const Value t61247[] = {f3617(p_30578, Value((f3618(p_30578) + 0.03)), 0.0, out8_30522), ({ Value t61248 = f3616(Value(Jmin(b_30530, (s2_30577 + 0.5))), C4_30532, sc_30520, out8_30522); f3617(t61248, Value((f3618(p_30578) + 0.03)), 0.0, out8_30522); }), ({ Value t61249 = f3616(Value(Jmin(b_30530, (s2_30577 + 0.5))), C4_30532, sc_30520, out8_30522); double t61250 = (f3618(p_30578) + 0.03); f3617(t61249, Value(t61250), G.ROOF4_3059, out8_30522); }), ({ double t61251 = (f3618(p_30578) + 0.03); f3617(p_30578, Value(t61251), G.ROOF4_3059, out8_30522); }), ({ const Value t61252[] = {G.CON_3062, Value(0.54)}; call(G.dim2_3063, undefined, t61252, uint32_t(2)); }), Value(3.0)}; invoke(t61246, NM(1605), SITE(37773), t61247, uint32_t(6)); }); });
double y_30579 = (G.ROOF4_3059 - 0.05);
for (Walk t61253(listed({listed({Value(f3618(p_30578)), f3619(p_30578)})})); t61253.next();) { const Value t61254 = listOf(t61253.now()); Value o_30583 = element(t61254, 0.0); Value e_30584 = element(t61254, 1.0);
(void)({ const Value t61255 = L2_30521; ({ const Value t61256[] = {f3617(p_30578, o_30583, (y_30579 - 0.28), out8_30522), f3617(p_30578, e_30584, (y_30579 - 0.28), out8_30522), f3617(p_30578, e_30584, y_30579, out8_30522), f3617(p_30578, o_30583, y_30579, out8_30522), ({ const Value t61257[] = {G.CON_3062, Value(0.46)}; call(G.dim2_3063, undefined, t61257, uint32_t(2)); }), Value(3.0)}; invoke(t61255, NM(1605), SITE(37774), t61256, uint32_t(6)); }); });
}
}
} }
{ double s2_30585 = (std::ceil((a2_30529 / 14.0)) * 14.0);
for (; (s2_30585 < b_30530); (void)(s2_30585 = (s2_30585 + 14.0))) {
{
Value p_30586 = f3616(Value(s2_30585), C4_30532, sc_30520, out8_30522); double o_30587 = ((-num(get(p_30586, NM(1646), SITE(37775)))) + 1.4);
(void)({ const Value t61259 = L2_30521; ({ const Value t61260[] = {f3617(p_30586, Value((o_30587 - 0.3)), (G.ROOF4_3059 - 0.3), out8_30522), f3617(p_30586, Value((o_30587 + 0.3)), (G.ROOF4_3059 - 0.3), out8_30522), ({ Value t61261 = f3616(Value(Jmin(b_30530, (s2_30585 + 1.4))), C4_30532, sc_30520, out8_30522); f3617(t61261, Value((o_30587 + 0.3)), (G.ROOF4_3059 - 0.3), out8_30522); }), ({ Value t61262 = f3616(Value(Jmin(b_30530, (s2_30585 + 1.4))), C4_30532, sc_30520, out8_30522); f3617(t61262, Value((o_30587 - 0.3)), (G.ROOF4_3059 - 0.3), out8_30522); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t61259, NM(1605), SITE(37776), t61260, uint32_t(6)); }); });
(void)({ const Value t61263 = get(out8_30522, NM(226), SITE(37777)); ({ const Value t61264[] = {made(SHAPE(571), {f3617(p_30586, Value(o_30587), (G.ROOF4_3059 - 0.4), out8_30522), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f3617(p_30586, Value((o_30587 + 1.5)), 0.05, out8_30522)})}; invoke(t61263, NM(5), SITE(37778), t61264, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// W8 97917
Value f3628(double o0_30570, double h0_30571, Value o1_30572, double h1_30573, double h22_30574, double h32_30575, Value c2_30576, Value L2_30521, Value p_30566, Value out8_30522) { 
return ({ const Value t61282 = L2_30521; ({ const Value t61283[] = {f3617(p_30566, Value(o0_30570), h0_30571, out8_30522), f3617(p_30566, o1_30572, h1_30573, out8_30522), f3617(p_30566, o1_30572, h22_30574, out8_30522), f3617(p_30566, Value(o0_30570), h32_30575, out8_30522), c2_30576, Value(3.0)}; invoke(t61282, NM(1605), SITE(37792), t61283, uint32_t(6)); }); });
}
// function 100004
Value w3744(const Call& c) { (void)c;   const Value w_31231 = c.fn->held_()[0];  Value q2_31380 = c[0]; 
return listed({({ Value t62473 = element(q2_31380, 0.0); add(t62473, get(get(w_31231, NM(71), SITE(38365)), NM(64), SITE(38366))); }), Value((-num(element(q2_31380, 1.0))))});
}
// P32 102304
Value f3829(Value t_31925, Value w2_31926, Value y2_31927, double xs_31897, Value z_31898) { 
return listed({Value((xs_31897 + (num(w2_31926) * std::sin(num(t_31925))))), y2_31927, Value((num(z_31898) - (num(w2_31926) * std::cos(num(t_31925)))))});
}
// slope2 102773
Value f3906(double dx_32353, double dz_32354, Value swim2_32286, Value i_32282, double lat2_32304, Value sc_32281, Value out8_32283, Value sg_32289, double cs2_32298, double sn_32299) { Globals& G = *now_; 
return ({ const Value t64371[] = {Value((({ Value t64372 = f3904(Value(dx_32353), Value(dz_32354), swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299); (num(t64372) - num(f3904(Value((-dx_32353)), Value((-dz_32354)), swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp_25, undefined, t64371, uint32_t(3)); });
}
// function 104308
Value w4061(const Call& c) { Globals& G = *now_; (void)c;   const double sun_33334 = num(c.fn->held_()[0]); const Value seed2_33316 = c.fn->held_()[1]; Box* e_33331 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_33332 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_33337 = c[0]; 
return Value(({ double t65966 = (num(v_33337) * sun_33334); (t65966 * (0.94 + (0.12 * num(({ const Value t65965[] = {seed2_33316, add(Value(30.0), e_33331->v), i_33332->v}; call(G.hash_29, undefined, t65965, uint32_t(3)); }))))); }));
}
// shape9 106666
Value w4159(const Call& c) { Globals& G = *now_; (void)c;     Value gl_33816 = c[0]; const Value t66489 = c[1]; needObject(t66489); Value side7_33817 = get(t66489, NM(91), SITE(41326)); Value E2_33818 = get(t66489, NM(483), SITE(41327)); Value body3_33819 = get(t66489, NM(32), SITE(41328)); Box* trim_33820 = box(get(t66489, NM(1037), SITE(41329))); Value big3_33821 = get(t66489, NM(356), SITE(41330)); Box* more7_33822 = box(get(t66489, NM(94), SITE(41331))); 
if (truthy(({ const Value t66490 = get(E2_33818, NM(542), SITE(41332)); !truthy(t66490) ? t66490 : trim_33820->v; }))) {
{
(void)(more7_33822->v = ({ Obj* t66491 = object(2); copyInto(t66491, more7_33822->v); t66491->put(NM(542), trim_33820->v); Value{t66491}; }));
(void)(trim_33820->v = null);
}
}
(void)({ Value t66492 = trim_33820->v; if (!truthy(t66492)) { t66492 = get(E2_33818, NM(1037), SITE(41333)); trim_33820->v = t66492; } t66492; });
double S37_33823 = (truthy(big3_33821) ? 2048.0 : 1024.0); Value own8_33824 = ({ const Value t66494 = ({ const Value t66493 = big3_33821; !truthy(t66493) ? t66493 : get(E2_33818, NM(1260), SITE(41334)); }); !truthy(t66494) ? t66494 : Value(!truthy(get(E2_33818, NM(618), SITE(41335)))); }); double TT_33825 = (truthy(own8_33824) ? (S37_33823 * 1.5) : S37_33823); Value atlas2_33826 = ({ const Value t66495[] = {Value(S37_33823), Value(TT_33825)}; call(G.sheet5_3403, undefined, t66495, uint32_t(2)); }); Value w_33827 = get(E2_33818, NM(30), SITE(41336)); double h4_33828 = ({ Value t66497 = get(E2_33818, NM(167), SITE(41337)); Jmax(num(t66497), num(({ const Value t66496 = get(side7_33817, NM(407), SITE(41338)); truthy(t66496) ? t66496 : Value(0.0); }))); }); Value len_33829 = get(side7_33817, NM(11), SITE(41339)); double half5_33830 = (S37_33823 / 2.0); double kS_33831 = Jmin((S37_33823 / num(add(len_33829, Value(6.0)))), ((S37_33823 * 0.3) / ((h4_33828 * 1.06) + 4.0))); double sideY_33832 = (S37_33823 * 0.32); double tw_33833 = (S37_33823 / 3.0); double th_33834 = (S37_33823 * 0.33); double kE_33835 = Jmin((tw_33833 / ((num(w_33827) * 1.08) + 4.0)), (th_33834 / ((h4_33828 * 1.05) + 3.0))); Value c2_33836 = atlas2_33826;
(void)({ half5_33830; undefined; });
(void)({ const Value t66498 = c2_33836; invoke(t66498, NM(54), SITE(41340), nullptr, uint32_t(0)); });
(void)({ const Value t66499 = c2_33836; invoke(t66499, NM(141), SITE(41341), nullptr, uint32_t(0)); });
(void)({ const Value t66500 = c2_33836; ({ const Value t66501[] = {Value(0.0), Value(0.0), Value(S37_33823), Value(sideY_33832)}; invoke(t66500, NM(235), SITE(41342), t66501, uint32_t(4)); }); });
(void)({ const Value t66502 = c2_33836; invoke(t66502, NM(262), SITE(41343), nullptr, uint32_t(0)); });
(void)({ const Value t66503 = c2_33836; ({ const Value t66504[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_33831)), Value((sideY_33832 - 3.0))}; invoke(t66503, NM(1020), SITE(41344), t66504, uint32_t(6)); }); });
(void)({ const Value t66505 = side7_33817; ({ const Value t66506[] = {c2_33836, Value(kS_33831)}; invoke(t66505, NM(279), SITE(41345), t66506, uint32_t(2)); }); });
(void)({ const Value t66507 = c2_33836; invoke(t66507, NM(61), SITE(41346), nullptr, uint32_t(0)); });
Value Ol_33837 = (truthy(get(E2_33818, NM(618), SITE(41348))) ? null : f4143(side7_33817, h4_33828, c2_33836, S37_33823, kS_33831, (sideY_33832 - 3.0), element(({ const Value t66508 = get(E2_33818, NM(720), SITE(41347)); truthy(t66508) ? t66508 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if (!truthy(get(E2_33818, NM(618), SITE(41349)))) {
{
(void)({ const Value t66509 = c2_33836; invoke(t66509, NM(54), SITE(41350), nullptr, uint32_t(0)); });
(void)({ const Value t66510 = TX(2436); set(c2_33836, NM(281), t66510, SITE(41351)); t66510; });
(void)({ const Value t66511 = c2_33836; ({ const Value t66512[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66511, NM(1020), SITE(41352), t66512, uint32_t(6)); }); });
Value g_33870 = ({ const Value t66513 = c2_33836; ({ const Value t66514[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_33832)}; invoke(t66513, NM(233), SITE(41353), t66514, uint32_t(4)); }); });
(void)({ const Value t66515 = g_33870; ({ const Value t66516[] = {Value(0.0), ({ const Value t66517[] = {body3_33819}; call(G.css4_3404, undefined, t66517, uint32_t(1)); })}; invoke(t66515, NM(234), SITE(41354), t66516, uint32_t(2)); }); });
(void)({ const Value t66518 = g_33870; ({ const Value t66519[] = {Value(0.6), ({ const Value t66520[] = {body3_33819}; call(G.css4_3404, undefined, t66520, uint32_t(1)); })}; invoke(t66518, NM(234), SITE(41355), t66519, uint32_t(2)); }); });
(void)({ const Value t66521 = g_33870; ({ const Value t66522[] = {Value(1.0), ({ const Value t66523[] = {({ const Value t66524 = body3_33819; ({ const Value t66525[] = {Value(function(w4160, "", 1, {}, 2))}; invoke(t66524, NM(41), SITE(41356), t66525, uint32_t(1)); }); })}; call(G.css4_3404, undefined, t66523, uint32_t(1)); })}; invoke(t66521, NM(234), SITE(41357), t66522, uint32_t(2)); }); });
(void)({ const Value t66526 = g_33870; set(c2_33836, NM(49), t66526, SITE(41358)); t66526; });
double y02_33871 = (truthy(get(E2_33818, NM(616), SITE(41361))) ? ((sideY_33832 - 3.0) - (num(element(({ const Value t66527 = get(E2_33818, NM(1738), SITE(41359)); ({ const Value t66528[] = {Value((-1.0))}; invoke(t66527, NM(6), SITE(41360), t66528, uint32_t(1)); }); }), 1.0)) * kS_33831)) : 0.0);
(void)({ const Value t66529 = c2_33836; ({ const Value t66530[] = {Value(0.0), Value(y02_33871), Value(S37_33823), Value((sideY_33832 - y02_33871))}; invoke(t66529, NM(243), SITE(41362), t66530, uint32_t(4)); }); });
(void)({ const Value t66531 = c2_33836; invoke(t66531, NM(61), SITE(41363), nullptr, uint32_t(0)); });
}
}
bool hang2_33838 = ((!truthy(get(E2_33818, NM(618), SITE(41364))) && !truthy(get(E2_33818, NM(1739), SITE(41365)))) && less(element(element(get(E2_33818, NM(1738), SITE(41366)), 0.0), 1.0), Value(45.0), 1)); Value cut3_33839 = ({ const Value t66535 = ({ const bool t66534 = !truthy(get(E2_33818, NM(618), SITE(41367))); !t66534 ? Value(t66534) : ({ const Value t66533 = ({ const Value t66532 = get(E2_33818, NM(616), SITE(41368)); truthy(t66532) ? t66532 : Value(hang2_33838); }); truthy(t66533) ? t66533 : get(E2_33818, NM(1739), SITE(41369)); }); }); !truthy(t66535) ? t66535 : Value(!truthy(get(E2_33818, NM(555), SITE(41370)))); });
Value note2_33840 = Value(array()); Value notef_33841 = Value(array()); Value wheels2_33842 = Value(array()); Value wheelsF_33843 = Value(array());
(void)f4161(0.0, 0.0, get(E2_33818, NM(530), SITE(41371)), null, note2_33840, tw_33833, sideY_33832, th_33834, c2_33836, E2_33818, body3_33819, cut3_33839, kE_33835, more7_33822, trim_33820, note2_33840, wheels2_33842, wheelsF_33843);
(void)({ Value t66536 = get(E2_33818, NM(530), SITE(41372)); f4161(1.0, 0.0, t66536, made(SHAPE(622), {Value(1.0)}), undefined, tw_33833, sideY_33832, th_33834, c2_33836, E2_33818, body3_33819, cut3_33839, kE_33835, more7_33822, trim_33820, note2_33840, wheels2_33842, wheelsF_33843); });
(void)({ Value t66537 = get(E2_33818, NM(530), SITE(41373)); f4161(2.0, 0.0, t66537, made(SHAPE(623), {Value(1.0), Value(1.0)}), undefined, tw_33833, sideY_33832, th_33834, c2_33836, E2_33818, body3_33819, cut3_33839, kE_33835, more7_33822, trim_33820, note2_33840, wheels2_33842, wheelsF_33843); });
(void)f4161(0.0, 1.0, get(E2_33818, NM(336), SITE(41374)), null, notef_33841, tw_33833, sideY_33832, th_33834, c2_33836, E2_33818, body3_33819, cut3_33839, kE_33835, more7_33822, trim_33820, note2_33840, wheels2_33842, wheelsF_33843);
(void)({ Value t66538 = get(E2_33818, NM(336), SITE(41375)); f4161(1.0, 1.0, t66538, made(SHAPE(624), {Value(1.0)}), undefined, tw_33833, sideY_33832, th_33834, c2_33836, E2_33818, body3_33819, cut3_33839, kE_33835, more7_33822, trim_33820, note2_33840, wheels2_33842, wheelsF_33843); });
if (truthy(({ const Value t66539 = get(E2_33818, NM(1740), SITE(41376)); truthy(t66539) ? t66539 : get(E2_33818, NM(860), SITE(41377)); }))) {
{
(void)({ const Value t66540 = c2_33836; ({ const Value t66541[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66540, NM(1020), SITE(41378), t66541, uint32_t(6)); }); });
(void)({ const Value t66542 = TX(2437); set(c2_33836, NM(49), t66542, SITE(41379)); t66542; });
(void)({ const Value t66543 = c2_33836; ({ const Value t66544[] = {Value(13.0), Value((S37_33823 - 12.0)), Value(12.0), Value(12.0)}; invoke(t66543, NM(243), SITE(41380), t66544, uint32_t(4)); }); });
(void)({ const Value t66545 = TX(2438); set(c2_33836, NM(49), t66545, SITE(41381)); t66545; });
(void)({ const Value t66546 = c2_33836; ({ const Value t66547[] = {Value(26.0), Value((S37_33823 - 12.0)), Value(12.0), Value(12.0)}; invoke(t66546, NM(243), SITE(41382), t66547, uint32_t(4)); }); });
if (truthy(({ Value t66549; t66549 = ({ const Value t66550 = get(E2_33818, NM(1740), SITE(41383)); if (t66550.none()) goto L66548; get(t66550, NM(110), SITE(41384)); }); L66548: t66549; }))) {
{
(void)({ const Value t66551 = get(get(E2_33818, NM(1740), SITE(41385)), NM(110), SITE(41386)); set(c2_33836, NM(49), t66551, SITE(41387)); t66551; });
(void)({ const Value t66552 = c2_33836; ({ const Value t66553[] = {Value(39.0), Value((S37_33823 - 12.0)), Value(12.0), Value(12.0)}; invoke(t66552, NM(243), SITE(41388), t66553, uint32_t(4)); }); });
}
}
Value g_33899 = ({ const Value t66554 = c2_33836; ({ const Value t66555[] = {Value(0.0), Value((S37_33823 - 12.0)), Value(0.0), Value(S37_33823)}; invoke(t66554, NM(233), SITE(41389), t66555, uint32_t(4)); }); });
(void)({ const Value t66556 = g_33899; ({ const Value t66557[] = {Value(0.0), TX(2439)}; invoke(t66556, NM(234), SITE(41390), t66557, uint32_t(2)); }); });
(void)({ const Value t66558 = g_33899; ({ const Value t66559[] = {Value(1.0), TX(2440)}; invoke(t66558, NM(234), SITE(41391), t66559, uint32_t(2)); }); });
(void)({ const Value t66560 = g_33899; set(c2_33836, NM(49), t66560, SITE(41392)); t66560; });
(void)({ const Value t66561 = c2_33836; ({ const Value t66562[] = {Value(0.0), Value((S37_33823 - 12.0)), Value(12.0), Value(12.0)}; invoke(t66561, NM(243), SITE(41393), t66562, uint32_t(4)); }); });
}
}
Box* hood_33845 = box(null);
if (truthy(Ol_33837)) {
{

double m3_33901 = (num(len_33829) * 0.3);
{ double q2_33904 = m3_33901;
for (; ({ double t66564 = q2_33904; (t66564 < (num(len_33829) * 0.7)); }); (void)(q2_33904 = (q2_33904 + 2.0))) {
if (({ Value t66565 = f4168(q2_33904, Ol_33837, len_33829); less(t66565, add(f4168(m3_33901, Ol_33837, len_33829), Value(0.5)), 1); })) {
(void)(m3_33901 = q2_33904);
}
} }

while ((({ double t66566 = m3_33901; (t66566 > (num(len_33829) * 0.12)); }) && (f4169(m3_33901, Ol_33837, len_33829) < 0.32))) {
(void)(m3_33901 = (m3_33901 - 2.0));
}
while ((({ double t66567 = m3_33901; (t66567 > (num(len_33829) * 0.1)); }) && (f4169(m3_33901, Ol_33837, len_33829) > 0.26))) {
(void)(m3_33901 = (m3_33901 - 2.0));
}
(void)(hood_33845->v = made(SHAPE(625), {({ const Value t66571 = ({ Value t66569; t66569 = ({ const Value t66570 = get(E2_33818, NM(1260), SITE(41394)); if (t66570.none()) goto L66568; get(t66570, NM(200), SITE(41395)); }); L66568: t66569; }); truthy(t66571) ? t66571 : Value(m3_33901); })}));
}
}
Value Hd_33846 = ({ const Value t66572 = hood_33845->v; !truthy(t66572) ? t66572 : get(E2_33818, NM(1260), SITE(41396)); }); Value Lh_33847 = (truthy(hood_33845->v) ? add(get(hood_33845->v, NM(200), SITE(41397)), Value(14.0)) : Value(0.0)); double zH_33848 = (num(len_33829) - num(Lh_33847)); Value HB_33849 = (truthy(own8_33824) ? listed({Value(0.0), Value(S37_33823), Value(1400.0), Value((S37_33823 / 2.0))}) : listed({Value((tw_33833 * 2.0)), Value((sideY_33832 + th_33834)), Value(tw_33833), Value(th_33834)})); double kH_33850 = ({ double t66575 = ({ Value t66573 = element(HB_33849, 2.0); (num(t66573) / ((num(w_33827) * 1.04) + 4.0)); }); Jmin(t66575, ({ Value t66574 = element(HB_33849, 3.0); (num(t66574) / num(add(Lh_33847, Value(8.0)))); })); }); Value xH_33851 = ({ Value t66576 = element(HB_33849, 0.0); add(t66576, Value((num(element(HB_33849, 2.0)) / 2.0))); }); double yH_33852 = (num(({ Value t66577 = element(HB_33849, 1.0); add(t66577, element(HB_33849, 3.0)); })) - 3.0); Value uH_33853 = Value(function(w4170, "uH", 1, {xH_33851, Value(kH_33850), Value(S37_33823), Value(yH_33852), Value(zH_33848), Value(TT_33825)}, 2)); Value wideH_33855 = Value(function(w4172, "wideH", 1, {Value(zH_33848), E2_33818, w_33827, len_33829, Ol_33837}, 2)); Value form_33856 = Value(array());
if (truthy(Hd_33846)) {
{
(void)({ const Value t66578 = c2_33836; invoke(t66578, NM(54), SITE(41398), nullptr, uint32_t(0)); });
(void)({ const Value t66579 = c2_33836; ({ const Value t66580[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66579, NM(1020), SITE(41399), t66580, uint32_t(6)); }); });
(void)({ const Value t66581 = c2_33836; invoke(t66581, NM(141), SITE(41400), nullptr, uint32_t(0)); });
(void)({ const Value t66582 = c2_33836; ({ Arr* t66583 = array(1); spread(t66583, HB_33849); const Value t66583r = invoke(t66582, NM(235), SITE(41401), t66583->a, uint32_t(t66583->n)); keep(t66583); t66583r; }); });
(void)({ const Value t66584 = c2_33836; invoke(t66584, NM(262), SITE(41402), nullptr, uint32_t(0)); });
(void)({ const Value t66585 = c2_33836; ({ const Value t66586[] = {Value(kH_33850), Value(0.0), Value(0.0), Value((-kH_33850)), xH_33851, Value(yH_33852)}; invoke(t66585, NM(1020), SITE(41403), t66586, uint32_t(6)); }); });
Value P14_33914 = ({ const Value t66587[] = {c2_33836, ({ Obj* t66588 = object(3); copyInto(t66588, more7_33822->v); t66588->put(NM(32), body3_33819); t66588->put(NM(1037), trim_33820->v); Value{t66588}; })}; construct(G.Pen3_3399, t66587, uint32_t(2)); });
(void)({ const Value t66589 = null; set(get(P14_33914, NM(94), SITE(41404)), NM(190), t66589, SITE(41405)); t66589; });
if (truthy(own8_33824)) {
(void)({ const Value t66590 = form_33856; set(get(P14_33914, NM(94), SITE(41406)), NM(361), t66590, SITE(41407)); t66590; });
}
if (truthy(({ const Value t66591 = trim_33820->v; !truthy(t66591) ? t66591 : get(E2_33818, NM(477), SITE(41408)); }))) {
(void)({ Value t66593 = get(P14_33914, NM(117), SITE(41409)); ({ const Value t66592 = trim_33820->v; set(t66593, NM(32), t66592, SITE(41410)); t66592; }); });
}
(void)({ Value t66595; t66595 = ({ const Value t66596 = get(E2_33818, NM(1260), SITE(41411)); const Value t66597 = get(t66596, NM(279), SITE(41412)); if (t66597.none()) goto L66594; ({ const Value t66598[] = {P14_33914, Lh_33847, wideH_33855}; call(t66597, t66596, t66598, uint32_t(3)); }); }); L66594: t66595; });
(void)({ const Value t66599 = c2_33836; invoke(t66599, NM(61), SITE(41413), nullptr, uint32_t(0)); });
}
}
Value wide0_33858 = (truthy(({ const Value t66602 = own8_33824; !truthy(t66602) ? t66602 : Hd_33846; })) ? ({ const Value t66600 = global(NM(136), SITE(41414)); ({ const Value t66601[] = {made(SHAPE(10), {Value((std::ceil(num(Lh_33847)) + 2.0))}), Value(function(w4174, "", 2, {wideH_33855, Lh_33847, Value(zH_33848), E2_33818, w_33827, len_33829, Ol_33837}, 2))}; invoke(t66600, NM(80), SITE(41415), t66601, uint32_t(2)); }); }) : null); Value wideOf2_33859 = ({ const Value t66605 = wide0_33858; !truthy(t66605) ? t66605 : ({ const Value t66603 = wide0_33858; ({ const Value t66604[] = {Value(function(w4175, "", 2, {wide0_33858}, 2))}; invoke(t66603, NM(41), SITE(41416), t66604, uint32_t(1)); }); }); }); Value liftH_33860 = (!truthy(wideOf2_33859) ? null : Value(function(w4176, "", 2, {Lh_33847, wideOf2_33859, form_33856, E2_33818}, 2)));
Value lid6_33861 = null; Box* topH_33862 = box(null); double lineAt_33863 = 0.0;
if (truthy(liftH_33860)) {
{
double xN_33934 = 1424.0; double wN_33935 = (S37_33823 - xN_33934); double kN_33936 = ({ double t66606 = (wN_33935 / ((num(w_33827) * 1.04) + 4.0)); Jmin(t66606, (((S37_33823 / 2.0) - 6.0) / num(add(Lh_33847, Value(8.0))))); }); double cN_33937 = (xN_33934 + (wN_33935 / 2.0)); double yN_33938 = (TT_33825 - 3.0); double hN_33939 = std::ceil((num(add(Lh_33847, Value(8.0))) * kN_33936)); Value im_33940 = ({ const Value t66607 = c2_33836; ({ const Value t66608[] = {Value(wN_33935), Value((S37_33823 / 2.0))}; invoke(t66607, NM(606), SITE(41417), t66608, uint32_t(2)); }); }); Value D9_33941 = get(im_33940, NM(607), SITE(41418));
(void)({ const Value t66609 = D9_33941; ({ const Value t66610[] = {Value(255.0)}; invoke(t66609, NM(143), SITE(41419), t66610, uint32_t(1)); }); });
{ double i_33949 = 0.0;
for (; ({ double t66612 = i_33949; less(Value(t66612), lengthOf(D9_33941, SITE(41420)), 0); }); (void)(i_33949 = (i_33949 + 4.0))) {
(void)({ double t66615 = i_33949; ({ const double t66614 = ({ const double t66613 = 128.0; put(D9_33941, Value((i_33949 + 1.0)), Value(t66613)); t66613; }); put(D9_33941, Value(t66615), Value(t66614)); t66614; }); });
} }
double nx_33942 = std::ceil((wN_33935 / 2.0)); Value l_33943 = ({ const Value t66616[] = {Value(((nx_33942 + 2.0) * (hN_33939 + 2.0)))}; construct(global(NM(490), SITE(41421)), t66616, uint32_t(1)); });
{ double j_33950 = 0.0;
for (; (j_33950 < (hN_33939 + 2.0)); (j_33950 = (j_33950 + 1.0))) {
{ double i_33951 = 0.0;
for (; (i_33951 < (nx_33942 + 2.0)); (i_33951 = (i_33951 + 1.0))) {
(void)({ double t66622 = ({ double t66620 = (j_33950 * (nx_33942 + 2.0)); (t66620 + i_33951); }); ({ const Value t66621 = ({ const Value t66619[] = {Value(((i_33951 - 1.0) / kN_33936)), Value(((j_33950 - 1.0) / kN_33936))}; call(liftH_33860, undefined, t66619, uint32_t(2)); }); put(l_33943, Value(t66622), t66621); t66621; }); });
} }
} }

{ double j_33957 = 1.0;
for (; (j_33957 <= hN_33939); (j_33957 = (j_33957 + 1.0))) {
{ double i_33958 = 1.0;
for (; (i_33958 <= nx_33942); (i_33958 = (i_33958 + 1.0))) {
{
double q2_33959 = ({ double t66625 = (j_33957 * (nx_33942 + 2.0)); (t66625 + i_33958); }); double a3_33960 = ((({ Value t66626 = element(l_33943, (q2_33959 + 1.0)); (num(t66626) - num(element(l_33943, (q2_33959 - 1.0)))); }) * kN_33936) / 2.0); double b_33961 = ((({ Value t66627 = element(l_33943, ((q2_33959 + nx_33942) + 2.0)); (num(t66627) - num(element(l_33943, ((q2_33959 - nx_33942) - 2.0)))); }) * kN_33936) / 2.0); double Y_33962 = Jround((((S37_33823 / 2.0) - 3.0) - (j_33957 - 1.0))); double X_33963 = (i_33958 - 1.0);
if (((Y_33962 < 0.0) || (Y_33962 >= (S37_33823 / 2.0)))) {
continue;
}
if ((((cN_33937 - xN_33934) + X_33963) < wN_33935)) {
(void)f4177((std::floor((wN_33935 / 2.0)) + X_33963), Y_33962, a3_33960, b_33961, wN_33935, D9_33941);
}
if (truthy(({ const double t66628 = X_33963; !truthy(t66628) ? Value(t66628) : Value((((wN_33935 / 2.0) - X_33963) >= 0.0)); }))) {
(void)f4177((std::floor((wN_33935 / 2.0)) - X_33963), Y_33962, (-a3_33960), b_33961, wN_33935, D9_33941);
}
}
} }
} }
(void)({ const Value t66629 = c2_33836; ({ const Value t66630[] = {im_33940, Value(xN_33934), Value(S37_33823)}; invoke(t66629, NM(608), SITE(41422), t66630, uint32_t(3)); }); });
double k_33945 = (kN_33936 / kH_33850);
(void)(lid6_33861 = listed({Value(((cN_33937 - (num(xH_33851) * k_33945)) / S37_33823)), Value(((yN_33938 - (yH_33852 * k_33945)) / TT_33825)), Value(k_33945), Value(k_33945)}));
Box* z0_33946 = box(Value((num(len_33829) - num(get(hood_33845->v, NM(200), SITE(41423))))));
while ((less(z0_33946->v, Value((zH_33848 + 1.0)), 1) && (({ Value t66631 = f4171(Value((num(z0_33946->v) - 3.0)), Ol_33837, len_33829); (num(t66631) - num(f4171(z0_33946->v, Ol_33837, len_33829))); }) < 0.9))) {
(z0_33946->v = Value((num(z0_33946->v) - 1.0)));
}
(void)(lineAt_33863 = num(z0_33946->v));
double n3_33947 = (std::floor((num(len_33829) - num(z0_33946->v))) - 1.0);
Box* a2_33948 = box(({ const Value t66632 = global(NM(136), SITE(41424)); ({ const Value t66633[] = {made(SHAPE(10), {Value((n3_33947 + 1.0))}), Value(function(w4178, "", 2, {Ol_33837, Value(reinterpret_cast<uint64_t>(z0_33946), 0)}, 2))}; invoke(t66632, NM(80), SITE(41425), t66633, uint32_t(2)); }); }));
{ double p_33966 = 0.0;
for (; (p_33966 < 2.0); (p_33966 = (p_33966 + 1.0))) {
(void)(a2_33948->v = ({ const Value t66635 = a2_33948->v; ({ const Value t66636[] = {Value(function(w4179, "", 2, {Value(n3_33947), Value(reinterpret_cast<uint64_t>(a2_33948), 0)}, 2))}; invoke(t66635, NM(41), SITE(41426), t66636, uint32_t(1)); }); }));
} }
(void)(topH_33862->v = Value(function(w4180, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_33946), 0), Value(n3_33947), Value(zH_33848), Ol_33837, Value(reinterpret_cast<uint64_t>(a2_33948), 0)}, 2)));
}
}
if (truthy(({ const Value t66640 = ({ const Value t66639 = ({ const Value t66638 = ({ const Value t66637 = Ol_33837; !truthy(t66637) ? t66637 : Value(!equal(get(E2_33818, NM(1741), SITE(41427)), Value(0.0))); }); !truthy(t66638) ? t66638 : Value(!truthy(get(E2_33818, NM(616), SITE(41428)))); }); !truthy(t66639) ? t66639 : Value(!truthy(get(E2_33818, NM(1742), SITE(41429)))); }); !truthy(t66640) ? t66640 : Value(less(element(element(get(E2_33818, NM(1738), SITE(41430)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_33977 = ({ const Value t66641 = get(E2_33818, NM(1741), SITE(41431)); truthy(t66641) ? t66641 : Value(11.0); }); Value over21_33980 = ({ const Value t66642 = get(E2_33818, NM(636), SITE(41432)); truthy(t66642) ? t66642 : Value(90.0); }); Value runs4_33981 = listed({Value(array())}); Value P05_33982 = ({ const Value t66643 = trim_33820->v; truthy(t66643) ? t66643 : body3_33819; }); double wide4_33983 = std::ceil(((num(len_33829) * 0.5) * kS_33831)); double y02_33984 = Jmax(0.0, std::floor(((sideY_33832 - 3.0) - ((h4_33828 * 1.06) * kS_33831)))); Value seen2_33985 = get(({ const Value t66644 = c2_33836; ({ const Value t66645[] = {Value(0.0), Value(y02_33984), Value(wide4_33983), Value((std::ceil(((sideY_33832 - 3.0) - ((num(over21_33980) - 4.0) * kS_33831))) - y02_33984))}; invoke(t66644, NM(1021), SITE(41433), t66645, uint32_t(4)); }); }), NM(607), SITE(41434));
{ double z_33995 = (num(len_33829) * 0.02);
for (; ({ double t66647 = z_33995; (t66647 < (num(len_33829) * 0.48)); }); (void)(z_33995 = (z_33995 + 2.0))) {
{
Value y_33996 = f4182(z_33995, E2_33818, Ol_33837, len_33829); double k_33997 = (({ Value t66648 = f4182((z_33995 + 5.0), E2_33818, Ol_33837, len_33829); (num(t66648) - num(f4182((z_33995 - 5.0), E2_33818, Ol_33837, len_33829))); }) / 10.0);
if ((less(y_33996, add(over21_33980, Value(1.0)), 1) && (k_33997 > 0.13))) {
(void)({ const Value t66651 = ({ const Value t66649 = runs4_33981; ({ const Value t66650[] = {Value((-1.0))}; invoke(t66649, NM(6), SITE(41435), t66650, uint32_t(1)); }); }); ({ const Value t66652[] = {listed({Value(z_33995), y_33996, Value(((num(d_33977) * f4181(z_33995, E2_33818)) * Jhypot(1.0, k_33997)))})}; invoke(t66651, NM(5), SITE(41436), t66652, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t66653 = runs4_33981; ({ const Value t66654[] = {Value((-1.0))}; invoke(t66653, NM(6), SITE(41437), t66654, uint32_t(1)); }); }), SITE(41438)))) {
(void)({ const Value t66655 = runs4_33981; ({ const Value t66656[] = {Value(array())}; invoke(t66655, NM(5), SITE(41439), t66656, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t66657 = c2_33836; invoke(t66657, NM(54), SITE(41440), nullptr, uint32_t(0)); });
(void)({ const Value t66658 = c2_33836; ({ const Value t66659[] = {Value(kS_33831), Value(0.0), Value(0.0), Value((-kS_33831)), Value((3.0 * kS_33831)), Value((sideY_33832 - 3.0))}; invoke(t66658, NM(1020), SITE(41441), t66659, uint32_t(6)); }); });
for (Walk t66660(runs4_33981); t66660.next();) { Value l_33998 = t66660.now();
if (less(lengthOf(l_33998, SITE(41442)), Value(6.0), 1)) {
{
const Value t66663 = listOf(({ const Value t66661 = l_33998; ({ const Value t66662[] = {Value((-1.0))}; invoke(t66661, NM(6), SITE(41443), t66662, uint32_t(1)); }); })); Value z_33999 = element(t66663, 0.0); Value y_34000 = element(t66663, 1.0); Value v_34001 = element(t66663, 2.0);
(void)({ const Value t66664 = l_33998; ({ const Value t66665[] = {listed({add(z_33999, Value(7.0)), f4171(add(z_33999, Value(7.0)), Ol_33837, len_33829), Value((num(v_34001) * 0.8))})}; invoke(t66664, NM(5), SITE(41444), t66665, uint32_t(1)); }); });
Value col_34002 = P05_33982;
{ double i_34003 = 0.0;
for (; ({ double t66667 = i_34003; (t66667 < (num(lengthOf(l_33998, SITE(41445))) - 1.0)); }); (i_34003 = (i_34003 + 1.0))) {
{
const Value t66668 = listOf(element(l_33998, i_34003)); Value a2_34004 = element(t66668, 0.0); Value b_34005 = element(t66668, 1.0); Value e_34006 = element(t66668, 2.0); const Value t66669 = listOf(element(l_33998, (i_34003 + 1.0))); Value a1_34007 = element(t66669, 0.0); Value b1_34008 = element(t66669, 1.0); Value e1_34009 = element(t66669, 2.0); double lo_34010 = ({ double t66670 = (num(b_34005) - num(e_34006)); Jmax(t66670, num(add(over21_33980, Value(0.5)))); }); double lo1_34011 = ({ double t66671 = (num(b1_34008) - num(e1_34009)); Jmax(t66671, num(add(over21_33980, Value(0.5)))); });
(void)(col_34002 = ({ const Value t66672 = f4183(a2_34004, (lo_34010 - 2.0), sideY_33832, kS_33831, y02_33984, wide4_33983, seen2_33985, P05_33982); truthy(t66672) ? t66672 : col_34002; }));
(void)({ const Value t66674 = ({ const Value t66673[] = {col_34002}; call(G.css4_3404, undefined, t66673, uint32_t(1)); }); set(c2_33836, NM(49), t66674, SITE(41446)); t66674; });
(void)({ const Value t66675 = c2_33836; invoke(t66675, NM(141), SITE(41447), nullptr, uint32_t(0)); });
(void)({ const Value t66676 = c2_33836; ({ const Value t66677[] = {a2_34004, add(b_34005, Value(3.0))}; invoke(t66676, NM(148), SITE(41448), t66677, uint32_t(2)); }); });
(void)({ const Value t66678 = c2_33836; ({ const Value t66679[] = {add(a1_34007, Value(0.4)), add(b1_34008, Value(3.0))}; invoke(t66678, NM(147), SITE(41449), t66679, uint32_t(2)); }); });
(void)({ const Value t66680 = c2_33836; ({ const Value t66681[] = {add(a1_34007, Value(0.4)), Value(lo1_34011)}; invoke(t66680, NM(147), SITE(41450), t66681, uint32_t(2)); }); });
(void)({ const Value t66682 = c2_33836; ({ const Value t66683[] = {a2_34004, Value(lo_34010)}; invoke(t66682, NM(147), SITE(41451), t66683, uint32_t(2)); }); });
(void)({ const Value t66684 = c2_33836; invoke(t66684, NM(146), SITE(41452), nullptr, uint32_t(0)); });
(void)({ const Value t66685 = c2_33836; invoke(t66685, NM(143), SITE(41453), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t66686 = c2_33836; invoke(t66686, NM(61), SITE(41454), nullptr, uint32_t(0)); });
}
}
Value V3_33866 = Value(array()); Value put5_33867 = Value(function(w4187, "put5", 5, {V3_33866, len_33829}, 2));
if (truthy(get(E2_33818, NM(618), SITE(41455)))) {
{
double X_34022 = ((num(w_33827) * 0.54) + 1.0); double Y_34023 = (h4_33828 * 1.04);

(void)f4188((num(len_33829) * 0.42), 0.0, 1.0, X_34022, Y_34023, put5_33867, V3_33866, len_33829, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825);
(void)f4188((num(len_33829) * 0.58), 1.0, (-1.0), X_34022, Y_34023, put5_33867, V3_33866, len_33829, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825);
Value l_34025 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len_33829}), listed({Value(0.0), Value(Y_34023), len_33829}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_34023), len_33829}), listed({Value(0.0), Value(Y_34023), Value(0.0)})});
for (Walk t66687(l_34025); t66687.next();) { Value p_34038 = t66687.now();
(void)({ Value t66689 = ({ Value t66688 = element(p_34038, 2.0); f4185(t66688, element(p_34038, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); }); f4187(p_34038, t66689, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V3_33866, len_33829); });
}
}
} else {
{
Value O2_34039 = Ol_33837; Value W8_34040 = Value(function(w4190, "W8", 1, {E2_33818}, 2)); Value base9_34041 = element(element(get(E2_33818, NM(1738), SITE(41456)), 0.0), 1.0); Value roof4_34042 = element(({ const Value t66690 = get(E2_33818, NM(1738), SITE(41457)); ({ const Value t66691[] = {Value((-1.0))}; invoke(t66690, NM(6), SITE(41458), t66691, uint32_t(1)); }); }), 1.0); Value bay4_34043 = ({ Value t66693; t66693 = ({ const Value t66694 = get(E2_33818, NM(1742), SITE(41459)); if (t66694.none()) goto L66692; get(t66694, NM(0), SITE(41460)); }); L66692: t66693; }); Value xs_34044 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_34076 = 1.0;
for (; (i_34076 < 36.0); (i_34076 = (i_34076 + 1.0))) {
(void)({ const Value t66696 = xs_34044; ({ const Value t66697[] = {Value((0.06 + ((0.88 * i_34076) / 36.0)))}; invoke(t66696, NM(5), SITE(41461), t66697, uint32_t(1)); }); });
} }
(void)({ const Value t66698 = xs_34044; ({ const Value t66699[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t66698, NM(5), SITE(41462), t66699, uint32_t(6)); }); });
if (truthy(liftH_33860)) {
{
Value b_34077 = ({ const Value t66700 = get(E2_33818, NM(80), SITE(41463)); truthy(t66700) ? t66700 : Value(0.0); }); Value l_34078 = Value(array());
{ double z_34079 = (zH_33848 + 2.0);
for (; ({ double t66703 = z_34079; (t66703 < (num(len_33829) - 6.0)); }); (void)(z_34079 = ({ double t66701 = z_34079; (t66701 + ((z_34079 < (zH_33848 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t66704 = l_34078; ({ const Value t66705[] = {Value(({ double t66706 = (z_34079 - num(b_34077)); (t66706 / (num(len_33829) - num(b_34077))); }))}; invoke(t66704, NM(5), SITE(41464), t66705, uint32_t(1)); }); });
} }
for (Walk t66707(l_34078); t66707.next();) { Value u_34080 = t66707.now();
if (truthy(({ const Value t66708 = xs_34044; ({ const Value t66709[] = {Value(function(w4191, "", 1, {u_34080}, 2))}; invoke(t66708, NM(276), SITE(41465), t66709, uint32_t(1)); }); }))) {
(void)({ const Value t66710 = xs_34044; ({ const Value t66711[] = {u_34080}; invoke(t66710, NM(5), SITE(41466), t66711, uint32_t(1)); }); });
}
}
(void)({ const Value t66712 = xs_34044; ({ const Value t66713[] = {Value(function(w4192, "", 2, {}, 2))}; invoke(t66712, NM(21), SITE(41467), t66713, uint32_t(1)); }); });
}
}

double M7_34046 = 12.0; Value TOP13_34047 = (truthy(liftH_33860) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)})); Value back0_34048 = ({ const Value t66714 = get(E2_33818, NM(80), SITE(41468)); truthy(t66714) ? t66714 : Value(0.0); }); Value ring5_34050 = ({ const Value t66715 = xs_34044; ({ const Value t66716[] = {Value(function(w4195, "", 1, {back0_34048, len_33829, E2_33818, Value(M7_34046), W8_34040, TOP13_34047, O2_34039, Value(reinterpret_cast<uint64_t>(topH_33862), 0), base9_34041, roof4_34042, bay4_34043}, 2))}; invoke(t66715, NM(41), SITE(41469), t66716, uint32_t(1)); }); });
Value n3_34051 = lengthOf(ring5_34050, SITE(41470)); Value m3_34052 = lengthOf(element(ring5_34050, 0.0), SITE(41471)); Value nor_34053 = ({ const Value t66717 = ring5_34050; ({ const Value t66718[] = {Value(function(w4196, "", 2, {ring5_34050, n3_34051, m3_34052, Value(M7_34046)}, 2))}; invoke(t66717, NM(41), SITE(41472), t66718, uint32_t(1)); }); });
const Value t66720 = listOf(({ const Value t66719 = get(E2_33818, NM(720), SITE(41473)); truthy(t66719) ? t66719 : listed({Value(17.0), Value(33.0)}); })); Value pz_34054 = element(t66720, 0.0); Value py2_34055 = element(t66720, 1.0);
Value open10_34057 = ({ const Value t66721 = get(side7_33817, NM(557), SITE(41474)); ({ const Value t66722[] = {Value(function(w4201, "", 1, {E2_33818, len_33829}, 2))}; invoke(t66721, NM(4), SITE(41475), t66722, uint32_t(1)); }); });
Value face4_34059 = Value(function(w4204, "face4", 9, {open10_34057, E2_33818, len_33829, big3_33821, side7_33817, Value(reinterpret_cast<uint64_t>(trim_33820), 0), bay4_34043, Hd_33846, Value(zH_33848), uH_33853, put5_33867, pz_34054, py2_34055, V3_33866, Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825), Value(kS_33831)}, 2));
if ((!truthy(lengthOf(open10_34057, SITE(41476))) && !truthy(get(side7_33817, NM(248), SITE(41477))))) {
{ double i_34152 = 0.0;
for (; less(Value(i_34152), n3_34051, 0); (i_34152 = (i_34152 + 1.0))) {
{ double j_34153 = 1.0;
for (; (j_34153 < M7_34046); (j_34153 = (j_34153 + 1.0))) {
{
const Value t66726 = listOf(({ Value t66725 = element(ring5_34050, i_34152); element(t66725, j_34153); })); Value x_34154 = element(t66726, 0.0); Value y_34155 = element(t66726, 1.0); Value z_34156 = element(t66726, 2.0);
if (less(x_34154, Value(1.0), 1)) {
(void)({ Value t66735 = element(nor_34053, i_34152); double t66736 = j_34153; ({ const Value t66734 = ({ const Value t66727[] = {listed({Value(1.0), ({ const Value t66728[] = {Value((({ Value t66729 = f4212(Value((num(y_34155) - 2.0)), z_34156, W8_34040, E2_33818, len_33829); (num(t66729) - num(f4212(add(y_34155, Value(2.0)), z_34156, W8_34040, E2_33818, len_33829))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t66728, uint32_t(3)); }), Value(({ Value t66733 = ({ const Value t66730[] = {Value((({ Value t66731 = f4212(y_34155, Value((num(z_34156) - 2.0)), W8_34040, E2_33818, len_33829); (num(t66731) - num(f4212(y_34155, add(z_34156, Value(2.0)), W8_34040, E2_33818, len_33829))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp_25, undefined, t66730, uint32_t(3)); }); (num(t66733) - (truthy(i_34152) ? (({ double t66732 = i_34152; (t66732 == (num(n3_34051) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm_3407, undefined, t66727, uint32_t(1)); }); put(t66735, Value(t66736), t66734); t66734; }); });
}
}
} }
} }
}
Value X__34061 = Value(function(w4214, "X_", 2, {W8_34040, E2_33818, len_33829}, 2)); Value skin3_34062 = (truthy(({ const Value t66739 = lengthOf(open10_34057, SITE(41480)); truthy(t66739) ? t66739 : get(side7_33817, NM(248), SITE(41481)); })) ? null : ({ const Value t66737[] = {made(SHAPE(626), {W8_34040, X__34061, Value(function(w4215, "plan", 1, {E2_33818, len_33829}, 2)), len_33829, back0_34048, base9_34041, roof4_34042, ({ const Value t66738 = get(E2_33818, NM(636), SITE(41478)); truthy(t66738) ? t66738 : Value(90.0); }), get(E2_33818, NM(1734), SITE(41479))})}; call(G.seams_6146, undefined, t66737, uint32_t(1)); })); Value kind3_34063 = Value(array());
if (truthy(skin3_34062)) {
{ double i_34164 = 0.0;
for (; ({ double t66741 = i_34164; (t66741 < (num(n3_34051) - 1.0)); }); (i_34164 = (i_34164 + 1.0))) {
{
Value a2_34165 = ({ Value t66742 = element(nor_34053, i_34164); element(t66742, (num(m3_34052) - 1.0)); }); Value b_34166 = ({ Value t66743 = element(nor_34053, (i_34164 + 1.0)); element(t66743, (num(m3_34052) - 1.0)); }); Value N8_34167 = ({ const Value t66744[] = {listed({Value(0.0), ({ Value t66745 = element(a2_34165, 1.0); add(t66745, element(b_34166, 1.0)); }), ({ Value t66746 = element(a2_34165, 2.0); add(t66746, element(b_34166, 2.0)); })})}; call(G.norm_3407, undefined, t66744, uint32_t(1)); }); double y_34168 = (num(({ Value t66749 = element(({ Value t66747 = element(ring5_34050, i_34164); element(t66747, (num(m3_34052) - 1.0)); }), 1.0); add(t66749, element(({ Value t66748 = element(ring5_34050, (i_34164 + 1.0)); element(t66748, (num(m3_34052) - 1.0)); }), 1.0)); })) / 2.0); bool over21_34169 = less(Value(y_34168), add(({ const Value t66750 = get(E2_33818, NM(636), SITE(41482)); truthy(t66750) ? t66750 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t66751 = kind3_34063; ({ const Value t66752[] = {Value((({ double t66755 = (-num(element(N8_34167, 2.0))); less(Value(t66755), (over21_34169 ? ({ const Value t66754 = get(E2_33818, NM(620), SITE(41483)); truthy(t66754) ? t66754 : Value(0.2); }) : Value(0.5)), 1); }) ? 1.0 : ((less(element(N8_34167, 2.0), Value((over21_34169 ? 0.16 : 0.5)), 1) && (({ Value t66753 = element(N8_34167, 2.0); less(t66753, Value((num(element(N8_34167, 1.0)) * 0.9)), 1); }) || over21_34169)) ? 2.0 : 0.0)))}; invoke(t66751, NM(5), SITE(41484), t66752, uint32_t(1)); }); });
}
} }
}
if (truthy(skin3_34062)) {
{
Value e_34170 = ({ const Value t66756 = kind3_34063; ({ const Value t66757[] = {Value(0.0)}; invoke(t66756, NM(334), SITE(41485), t66757, uint32_t(1)); }); }); Value g_34171 = ({ const Value t66758 = kind3_34063; ({ const Value t66759[] = {Value(1.0), e_34170}; invoke(t66758, NM(334), SITE(41486), t66759, uint32_t(2)); }); });
if (((less(e_34170, Value(0.0), 1) && less(g_34171, Value(0.0), 1)) && ({ Value t66760 = f4213(g_34171, ring5_34050); less(t66760, Value((num(len_33829) / 2.0)), 0); }))) {
{ double i_34172 = 0.0;
for (; less(Value(i_34172), e_34170, 0); (i_34172 = (i_34172 + 1.0))) {
{
Value a2_34173 = ({ Value t66762 = element(nor_34053, i_34172); element(t66762, (num(m3_34052) - 1.0)); }); Value b_34174 = ({ Value t66763 = element(nor_34053, (i_34172 + 1.0)); element(t66763, (num(m3_34052) - 1.0)); }); Value N8_34175 = ({ const Value t66764[] = {listed({Value(0.0), ({ Value t66765 = element(a2_34173, 1.0); add(t66765, element(b_34174, 1.0)); }), ({ Value t66766 = element(a2_34173, 2.0); add(t66766, element(b_34174, 2.0)); })})}; call(G.norm_3407, undefined, t66764, uint32_t(1)); });
if (((-num(element(N8_34175, 2.0))) < 0.6)) {
(void)({ const double t66767 = 0.0; put(kind3_34063, Value(i_34172), Value(t66767)); t66767; });
}
}
} }
}
}
}
if (truthy(liftH_33860)) {
{

double i_34177 = (num(n3_34051) - 1.0);
while (((i_34177 > 0.0) && ({ Value t66768 = f4213(Value(i_34177), ring5_34050); less(t66768, Value((num(len_33829) - (num(get(hood_33845->v, NM(200), SITE(41487))) * 0.55))), 1); }))) {
(i_34177 = (i_34177 - 1.0));
}
while ((((i_34177 > 0.0) && !f4216(i_34177, skin3_34062, kind3_34063, nor_34053, m3_34052, ring5_34050, E2_33818)) && less(f4213(Value(i_34177), ring5_34050), Value((zH_33848 - 6.0)), 1))) {
(i_34177 = (i_34177 - 1.0));
}
(void)({ Value t66772 = hood_33845->v; ({ const double t66771 = ({ double t66770 = ({ Value t66769 = f4213(Value((i_34177 + 1.0)), ring5_34050); Jmax(num(t66769), (lineAt_33863 + 4.0)); }); (t66770 - (num(len_33829) - num(get(hood_33845->v, NM(200), SITE(41488))))); }); set(t66772, NM(173), Value(t66771), SITE(41489)); t66771; }); });
for (Walk t66773(ring5_34050); t66773.next();) { Value l_34183 = t66773.now();
{ double j_34184 = (M7_34046 + 1.0);
for (; less(Value(j_34184), m3_34052, 0); (j_34184 = (j_34184 + 1.0))) {
if (({ Value t66775 = element(element(l_34183, j_34184), 2.0); less(t66775, Value((num(f4213(Value((i_34177 + 1.0)), ring5_34050)) - 0.1)), 1); })) {
(void)({ const Value t66776 = element(l_34183, j_34184); const Value t66777 = Value(1.0); const Value t66778 = element(t66776, t66777); const Value t66779 = add(t66778, ({ const Value t66780[] = {element(element(l_34183, j_34184), 0.0), Value((num(element(element(l_34183, j_34184), 2.0)) - zH_33848))}; call(liftH_33860, undefined, t66780, uint32_t(2)); })); put(t66776, t66777, t66779); t66779; });
}
} }
}
}
}


if (truthy(skin3_34062)) {
{
Value us_34213 = ({ const Value t66781 = xs_34044; ({ const Value t66782[] = {Value(function(w4229, "", 1, {back0_34048, len_33829}, 2))}; invoke(t66781, NM(41), SITE(41490), t66782, uint32_t(1)); }); }); Value edge5_34214 = Value(function(w4230, "edge5", 1, {n3_34051, us_34213, kind3_34063, Hd_33846, Value(zH_33848), own8_33824, bay4_34043, skin3_34062, O2_34039, len_33829, Value(reinterpret_cast<uint64_t>(topH_33862), 0), base9_34041, roof4_34042, E2_33818}, 2));
(void)({ const Value t66783 = get(skin3_34062, NM(38), SITE(41491)); set(edge5_34214, NM(407), t66783, SITE(41492)); t66783; });
Value Y_34215 = ({ const Value t66784 = global(NM(136), SITE(41493)); ({ const Value t66785[] = {made(SHAPE(10), {Value((std::ceil((num(roof4_34042) - num(base9_34041))) + 1.0))}), Value(function(w4231, "", 2, {base9_34041}, 2))}; invoke(t66784, NM(80), SITE(41494), t66785, uint32_t(2)); }); }); Value fst_34217 = f4232(1.0, Y_34215, len_33829, back0_34048, base9_34041, O2_34039, topH_33862, roof4_34042, E2_33818, bay4_34043); Value lst_34218 = f4232((-1.0), Y_34215, len_33829, back0_34048, base9_34041, O2_34039, topH_33862, roof4_34042, E2_33818, bay4_34043);
Value joints_34220 = Value(array());
{ double i_34243 = 1.0;
for (; ({ double t66787 = i_34243; (t66787 < (num(n3_34051) - 1.0)); }); (i_34243 = (i_34243 + 1.0))) {
if (((({ Value t66788 = element(us_34213, i_34243); less(t66788, Value((num(len_33829) / 2.0)), 0); }) && ({ Value t66789 = element(kind3_34063, i_34243); !equal(t66789, element(kind3_34063, (i_34243 - 1.0))); })) && equal(({ Value t66790 = element(kind3_34063, i_34243); add(t66790, element(kind3_34063, (i_34243 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t66791 = joints_34220; ({ const Value t66792[] = {listed({element(({ Value t66793 = element(ring5_34050, i_34243); element(t66793, (num(m3_34052) - 1.0)); }), 1.0), Value((truthy(element(kind3_34063, i_34243)) ? (-1.0) : 1.0))})}; invoke(t66791, NM(5), SITE(41495), t66792, uint32_t(1)); }); });
}
} }
(void)({ const Value t66794[] = {c2_33836, made(SHAPE(627), {get(side7_33817, NM(74), SITE(41496)), Value(S37_33823), Value(std::floor((sideY_33832 + (2.0 * th_33834)))), made(SHAPE(628), {Value(kS_33831), Value((3.0 * kS_33831)), Value((sideY_33832 - 3.0))}), len_33829, base9_34041, ({ const Value t66795 = get(E2_33818, NM(636), SITE(41497)); truthy(t66795) ? t66795 : Value(90.0); }), body3_33819, trim_33820->v, ({ const Value t66797 = ({ const Value t66796 = get(E2_33818, NM(477), SITE(41498)); truthy(t66796) ? t66796 : get(E2_33818, NM(636), SITE(41499)); }); truthy(t66797) ? t66797 : Value(90.0); }), edge5_34214, f4234(fst_34217, base9_34041), f4234(lst_34218, base9_34041), ({ const Value t66798 = get(E2_33818, NM(720), SITE(41500)); truthy(t66798) ? t66798 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t66799 = get(E2_33818, NM(77), SITE(41501)); truthy(t66799) ? t66799 : Value(array()); }), joints_34220, listed({made(SHAPE(629), {Value(kE_33835), Value(((sideY_33832 + th_33834) - 2.0)), Value((tw_33833 / 2.0)), Value(1.0), listed({Value((tw_33833 / 2.0)), Value((tw_33833 * 1.5)), Value((tw_33833 * 2.5))}), get(skin3_34062, NM(530), SITE(41502)), Value(function(w4236, "wide", 1, {X__34061, skin3_34062, W8_34040, E2_33818, len_33829}, 2))}), made(SHAPE(629), {Value(kE_33835), Value(((sideY_33832 + (2.0 * th_33834)) - 2.0)), Value((tw_33833 / 2.0)), Value((-1.0)), listed({Value((tw_33833 / 2.0)), Value((tw_33833 * 1.5))}), get(skin3_34062, NM(336), SITE(41503)), Value(function(w4237, "wide", 1, {X__34061, skin3_34062, W8_34040, E2_33818, len_33829}, 2))})})})}; call(G.weld_6148, undefined, t66794, uint32_t(2)); });
for (Walk t66800(({ const Value t66801 = get(E2_33818, NM(1743), SITE(41504)); truthy(t66801) ? t66801 : Value(array()); })); t66800.next();) { Value g_34246 = t66800.now();
{
(void)({ const Value t66802 = c2_33836; ({ const Value t66803[] = {Value(kS_33831), Value(0.0), Value(0.0), Value((-kS_33831)), Value((3.0 * kS_33831)), Value((sideY_33832 - 3.0))}; invoke(t66802, NM(1020), SITE(41505), t66803, uint32_t(6)); }); });
(void)({ const Value t66805 = ({ const Value t66804[] = {get(g_34246, NM(110), SITE(41506))}; call(G.css4_3404, undefined, t66804, uint32_t(1)); }); set(c2_33836, NM(49), t66805, SITE(41507)); t66805; });
(void)({ const Value t66806 = c2_33836; invoke(t66806, NM(141), SITE(41508), nullptr, uint32_t(0)); });
for (Walk t66807(get(g_34246, NM(6), SITE(41509))); t66807.next();) { const Value t66808 = listOf(t66807.now()); Value z_34247 = element(t66808, 0.0); Value y_34248 = element(t66808, 1.0);
(void)({ const Value t66809 = c2_33836; ({ const Value t66810[] = {z_34247, y_34248}; invoke(t66809, NM(147), SITE(41510), t66810, uint32_t(2)); }); });
}
(void)({ const Value t66811 = c2_33836; invoke(t66811, NM(146), SITE(41511), nullptr, uint32_t(0)); });
(void)({ const Value t66812 = c2_33836; invoke(t66812, NM(143), SITE(41512), nullptr, uint32_t(0)); });
}
}
}
}
Value flip4_34066 = Value(function(w4238, "flip4", 1, {}, 2));
for (Walk t66813(listed({Value(1.0), Value((-1.0))})); t66813.next();) { Value sx_34250 = t66813.now();
{
Value q2_34251 = (less(sx_34250, Value(0.0), 1) ? Value(function(w4239, "", 1, {}, 2)) : flip4_34066);
{ double i_34253 = 0.0;
for (; ({ double t66815 = i_34253; (t66815 < (num(n3_34051) - 1.0)); }); (i_34253 = (i_34253 + 1.0))) {
{ double j_34254 = 0.0;
for (; ({ double t66817 = j_34254; (t66817 < (num(m3_34052) - 1.0)); }); (j_34254 = (j_34254 + 1.0))) {
{
Value l_34255 = listed({listed({Value(i_34253), Value(j_34254)}), listed({Value(i_34253), Value((j_34254 + 1.0))}), listed({Value((i_34253 + 1.0)), Value((j_34254 + 1.0))}), listed({Value((i_34253 + 1.0)), Value(j_34254)})});
if (truthy(skin3_34062)) {
(void)({ Value t66820 = ({ const Value t66818 = l_34255; ({ const Value t66819[] = {Value(function(w4240, "", 1, {q2_34251, ring5_34050, nor_34053}, 2))}; invoke(t66818, NM(41), SITE(41513), t66819, uint32_t(1)); }); }); double t66821 = i_34253; f4224(t66820, sx_34250, t66821, j_34254, M7_34046, kind3_34063, skin3_34062, own8_33824, E2_33818, zH_33848, trim_33820, bay4_34043, Hd_33846, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834); });
} else {
(void)({ Arr* t66822 = array(3); spread(t66822, ({ const Value t66823 = l_34255; ({ const Value t66824[] = {Value(function(w4241, "", 1, {q2_34251, ring5_34050}, 2))}; invoke(t66823, NM(41), SITE(41514), t66824, uint32_t(1)); }); })); spread(t66822, ({ const Value t66825 = l_34255; ({ const Value t66826[] = {Value(function(w4242, "", 1, {q2_34251, nor_34053}, 2))}; invoke(t66825, NM(41), SITE(41515), t66826, uint32_t(1)); }); })); t66822->push(sx_34250); const Value t66822r = call(face4_34059, undefined, t66822->a, uint32_t(t66822->n)); keep(t66822); t66822r; });
}
}
} }
} }
if (truthy(({ const Value t66827 = own8_33824; !truthy(t66827) ? t66827 : Hd_33846; }))) {
{
{ double i_34262 = 0.0;
for (; ({ double t66829 = i_34262; (t66829 < (num(n3_34051) - 1.0)); }); (i_34262 = (i_34262 + 1.0))) {
if (less(f4213(Value(i_34262), ring5_34050), Value(zH_33848), 1)) {
{ double j_34263 = (M7_34046 - 2.0);
for (; (j_34263 < (M7_34046 + 2.0)); (j_34263 = (j_34263 + 1.0))) {
{
Value l_34264 = ({ const Value t66831 = listed({listed({Value(i_34262), Value(j_34263)}), listed({Value(i_34262), Value((j_34263 + 1.0))}), listed({Value((i_34262 + 1.0)), Value((j_34263 + 1.0))}), listed({Value((i_34262 + 1.0)), Value(j_34263)})}); ({ const Value t66832[] = {Value(function(w4243, "", 1, {q2_34251, ring5_34050, nor_34053}, 2))}; invoke(t66831, NM(41), SITE(41516), t66832, uint32_t(1)); }); });
(void)f4217(l_34264, Value(0.0), sx_34250, E2_33818, trim_33820, bay4_34043, Hd_33846, zH_33848, uH_33853, put5_33867, V3_33866, len_33829, kS_33831, S37_33823, sideY_33832, TT_33825, tw_33833, kE_33835, th_33834);
}
} }
}
} }
}
}
for (Walk t66833(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_34051) - 1.0)), Value(1.0), Value(1.0)})})); t66833.next();) { const Value t66834 = listOf(t66833.now()); Value i_34268 = element(t66834, 0.0); Value r_34269 = element(t66834, 1.0); Value dir_34270 = element(t66834, 2.0);
{ double j_34271 = 0.0;
for (; ({ double t66836 = j_34271; (t66836 < (num(m3_34052) - 1.0)); }); (j_34271 = (j_34271 + 1.0))) {
{
Value a2_34272 = ({ const Value t66837[] = {({ Value t66838 = element(ring5_34050, i_34268); element(t66838, j_34271); })}; call(q2_34251, undefined, t66837, uint32_t(1)); }); Value b_34273 = ({ const Value t66839[] = {({ Value t66840 = element(ring5_34050, i_34268); element(t66840, (j_34271 + 1.0)); })}; call(q2_34251, undefined, t66839, uint32_t(1)); }); Value e_34274 = listed({Value(0.0), element(b_34273, 1.0), element(a2_34272, 2.0)}); Value g_34275 = listed({Value(0.0), element(a2_34272, 1.0), element(a2_34272, 2.0)}); Value l_34277 = listed({a2_34272, b_34273, e_34274, a2_34272, e_34274, g_34275});
if (((num(sx_34250) * num(dir_34270)) > 0.0)) {
(void)({ const Value t66841 = l_34277; invoke(t66841, NM(187), SITE(41517), nullptr, uint32_t(0)); });
}
for (Walk t66842(l_34277); t66842.next();) { Value p_34279 = t66842.now();
(void)({ Value t66844 = f4244(p_34279, r_34269, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); double t66845 = (truthy(r_34269) ? 2.0 : 1.0); f4187(p_34279, t66844, Value(0.0), Value(t66845), ({ const Value t66843[] = {listed({Value((num(element(p_34279, 0.0)) * 0.004)), Value(0.0), dir_34270})}; call(G.norm_3407, undefined, t66843, uint32_t(1)); }), V3_33866, len_33829); });
}
}
} }
}
{ double i_34280 = 0.0;
for (; ({ double t66847 = i_34280; (t66847 < (num(n3_34051) - 1.0)); }); (i_34280 = (i_34280 + 1.0))) {
{
Value a2_34281 = ({ const Value t66848[] = {element(element(ring5_34050, i_34280), 0.0)}; call(q2_34251, undefined, t66848, uint32_t(1)); }); Value b_34282 = ({ const Value t66849[] = {element(element(ring5_34050, (i_34280 + 1.0)), 0.0)}; call(q2_34251, undefined, t66849, uint32_t(1)); }); Value l_34283 = listed({a2_34281, b_34282, listed({Value(0.0), element(b_34282, 1.0), element(b_34282, 2.0)}), a2_34281, listed({Value(0.0), element(b_34282, 1.0), element(b_34282, 2.0)}), listed({Value(0.0), element(a2_34281, 1.0), element(a2_34281, 2.0)})});
if (less(sx_34250, Value(0.0), 0)) {
(void)({ const Value t66850 = l_34283; invoke(t66850, NM(187), SITE(41518), nullptr, uint32_t(0)); });
}
double wall4_34284 = (({ double t66854 = std::fabs(({ Value t66852 = element(b_34282, 1.0); (num(t66852) - num(element(a2_34281, 1.0))); })); (t66854 > (std::fabs(({ Value t66853 = element(b_34282, 2.0); (num(t66853) - num(element(a2_34281, 2.0))); })) * 0.8)); }) ? (({ double t66851 = i_34280; (t66851 < (num(n3_34051) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t66855(l_34283); t66855.next();) { Value p_34285 = t66855.now();
if (truthy(wall4_34284)) {
(void)({ Value t66857 = ({ Value t66856 = ((wall4_34284 == 2.0) ? Value((-num(element(p_34285, 0.0)))) : element(p_34285, 0.0)); f4186(t66856, element(p_34285, 1.0), Value((wall4_34284 - 1.0)), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }); f4187(p_34285, t66857, Value(0.0), Value(wall4_34284), listed({Value(0.0), Value(0.0), Value(((wall4_34284 == 2.0) ? 1.0 : (-1.0)))}), V3_33866, len_33829); });
} else {
(void)({ Value t66858 = listed({Value(0.0), Value(0.0)}); f4187(p_34285, t66858, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V3_33866, len_33829); });
}
}
}
} }
}
}
(void)({ const Value t66859 = get(side7_33817, NM(557), SITE(41519)); ({ const Value t66860[] = {Value(function(w4245, "", 1, {len_33829, E2_33818, wheelsF_33843, wheels2_33842, w_33827, skin3_34062, X__34061, big3_33821, put5_33867, W8_34040, V3_33866, Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2))}; invoke(t66859, NM(12), SITE(41520), t66860, uint32_t(1)); }); });
if (truthy(get(E2_33818, NM(1742), SITE(41521)))) {
for (Walk t66861(get(get(E2_33818, NM(1742), SITE(41522)), NM(511), SITE(41523))); t66861.next();) { Value p_34318 = t66861.now();
for (Walk t66862((truthy(get(p_34318, NM(6), SITE(41524))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t66862.next();) { Value m4_34319 = t66862.now();
{
double X_34320 = (num(({ const Value t66863 = get(p_34318, NM(6), SITE(41525)); truthy(t66863) ? t66863 : Value(0.0); })) * num(m4_34319)); const Value t66864 = listOf(get(p_34318, NM(30), SITE(41526))); Value w0_34321 = element(t66864, 0.0); Value w1_34322 = element(t66864, 1.0); Value l_34323 = get(p_34318, NM(204), SITE(41527)); Value tex3_34325 = Value(function(w4252, "tex3", 1, {Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2));
if (truthy(get(p_34318, NM(108), SITE(41528)))) {
{
Value rings3_34337 = ({ const Value t66865 = l_34323; ({ const Value t66866[] = {Value(function(w4253, "", 2, {l_34323, Value(X_34320), w0_34321, p_34318, w1_34322}, 2))}; invoke(t66865, NM(41), SITE(41529), t66866, uint32_t(1)); }); });
{ double i_34354 = 0.0;
for (; ({ double t66868 = i_34354; (t66868 < (num(lengthOf(rings3_34337, SITE(41530))) - 1.0)); }); (i_34354 = (i_34354 + 1.0))) {
{ double j_34355 = 0.0;
for (; ({ double t66870 = j_34355; (t66870 < (num(lengthOf(element(rings3_34337, i_34354), SITE(41531))) - 1.0)); }); (j_34355 = (j_34355 + 1.0))) {
(void)f4254(listed({({ Value t66871 = element(rings3_34337, i_34354); element(t66871, j_34355); }), ({ Value t66872 = element(rings3_34337, (i_34354 + 1.0)); element(t66872, j_34355); }), ({ Value t66873 = element(rings3_34337, (i_34354 + 1.0)); element(t66873, (j_34355 + 1.0)); }), ({ Value t66874 = element(rings3_34337, i_34354); element(t66874, (j_34355 + 1.0)); })}), put5_33867, V3_33866, len_33829);
} }
} }
Value e0_34339 = element(rings3_34337, 0.0); Value n0_34340 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_34356 = 0.0;
for (; ({ double t66876 = j_34356; (t66876 < (num(lengthOf(e0_34339, SITE(41532))) - 1.0)); }); (j_34356 = (j_34356 + 1.0))) {
for (Walk t66877(listed({listed({Value(X_34320), get(p_34318, NM(33), SITE(41533)), element(element(l_34323, 0.0), 0.0)}), element(element(e0_34339, j_34356), 0.0), element(element(e0_34339, (j_34356 + 1.0)), 0.0)})); t66877.next();) { Value v_34357 = t66877.now();
(void)f4187(v_34357, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_34340, V3_33866, len_33829);
}
} }
Value e1_34341 = ({ const Value t66878 = rings3_34337; ({ const Value t66879[] = {Value((-1.0))}; invoke(t66878, NM(6), SITE(41534), t66879, uint32_t(1)); }); });
{ double j_34358 = 0.0;
for (; ({ double t66881 = j_34358; (t66881 < (num(lengthOf(e1_34341, SITE(41535))) - 1.0)); }); (j_34358 = (j_34358 + 1.0))) {
for (Walk t66882(listed({element(element(e1_34341, (j_34358 + 1.0)), 0.0), element(element(e1_34341, j_34358), 0.0), listed({Value(X_34320), get(p_34318, NM(33), SITE(41536)), element(({ const Value t66883 = l_34323; ({ const Value t66884[] = {Value((-1.0))}; invoke(t66883, NM(6), SITE(41537), t66884, uint32_t(1)); }); }), 0.0)})})); t66882.next();) { Value v_34359 = t66882.now();
(void)({ Value t66886 = ({ double t66885 = (-num(element(v_34359, 0.0))); f4186(Value(t66885), element(v_34359, 1.0), Value(1.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }); f4187(v_34359, t66886, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V3_33866, len_33829); });
}
} }
continue;
}
}
{ double i_34360 = 0.0;
for (; ({ double t66888 = i_34360; (t66888 < (num(lengthOf(l_34323, SITE(41538))) - 1.0)); }); (i_34360 = (i_34360 + 1.0))) {
{
const Value t66889 = listOf(element(l_34323, i_34360)); Value a3_34361 = element(t66889, 0.0); Value ta2_34362 = element(t66889, 1.0); const Value t66890 = listOf(element(l_34323, (i_34360 + 1.0))); Value b2_34363 = element(t66890, 0.0); Value tb2_34364 = element(t66890, 1.0); Value slope2_34365 = ({ const Value t66891[] = {listed({Value(0.0), Value((num(b2_34363) - num(a3_34361))), Value((equal(a3_34361, b2_34363) ? 0.0 : (num(ta2_34362) - num(tb2_34364))))})}; call(G.norm_3407, undefined, t66891, uint32_t(1)); });
for (Walk t66892(listed({Value(1.0), Value((-1.0))})); t66892.next();) { Value s2_34366 = t66892.now();
(void)({ Value t66894 = listed({listed({Value((X_34320 + (num(s2_34366) * num(w0_34321)))), get(p_34318, NM(33), SITE(41539)), a3_34361}), listed({Value((X_34320 + (num(s2_34366) * num(w0_34321)))), get(p_34318, NM(33), SITE(41540)), b2_34363}), listed({Value((X_34320 + (num(s2_34366) * num(w1_34322)))), tb2_34364, b2_34363}), listed({Value((X_34320 + (num(s2_34366) * num(w1_34322)))), ta2_34362, a3_34361})}); f4251(t66894, tex3_34325, 0.0, 0.0, ({ const Value t66893[] = {listed({s2_34366, Value(0.25), Value(0.0)})}; call(G.norm_3407, undefined, t66893, uint32_t(1)); }), put5_33867, V3_33866, len_33829); });
}
(void)({ Value t66895 = listed({listed({Value((X_34320 - num(w1_34322))), ta2_34362, a3_34361}), listed({add(Value(X_34320), w1_34322), ta2_34362, a3_34361}), listed({add(Value(X_34320), w1_34322), tb2_34364, b2_34363}), listed({Value((X_34320 - num(w1_34322))), tb2_34364, b2_34363})}); Value t66896 = Value(function(w4255, "", 1, {p_34318, Value(X_34320), w1_34322, Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2)); f4251(t66895, t66896, (truthy(get(p_34318, NM(616), SITE(41541))) ? 0.0 : 1.0), 0.0, slope2_34365, put5_33867, V3_33866, len_33829); });
}
} }
const Value t66897 = listOf(element(l_34323, 0.0)); Value a2_34326 = element(t66897, 0.0); Value ta_34327 = element(t66897, 1.0); const Value t66900 = listOf(({ const Value t66898 = l_34323; ({ const Value t66899[] = {Value((-1.0))}; invoke(t66898, NM(6), SITE(41542), t66899, uint32_t(1)); }); })); Value b_34328 = element(t66900, 0.0); Value tb_34329 = element(t66900, 1.0);
(void)({ Value t66901 = listed({listed({Value((X_34320 - num(w0_34321))), get(p_34318, NM(33), SITE(41543)), a2_34326}), listed({add(Value(X_34320), w0_34321), get(p_34318, NM(33), SITE(41544)), a2_34326}), listed({add(Value(X_34320), w1_34322), ta_34327, a2_34326}), listed({Value((X_34320 - num(w1_34322))), ta_34327, a2_34326})}); Value t66902 = Value(function(w4256, "", 1, {p_34318, a2_34326, Value(kS_33831), Value(S37_33823), Value(sideY_33832), Value(TT_33825)}, 2)); double t66903 = (truthy(get(p_34318, NM(616), SITE(41545))) ? 0.0 : 1.0); f4251(t66901, t66902, t66903, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put5_33867, V3_33866, len_33829); });
(void)({ Value t66904 = listed({listed({Value((X_34320 - num(w0_34321))), get(p_34318, NM(33), SITE(41546)), b_34328}), listed({add(Value(X_34320), w0_34321), get(p_34318, NM(33), SITE(41547)), b_34328}), listed({add(Value(X_34320), w1_34322), tb_34329, b_34328}), listed({Value((X_34320 - num(w1_34322))), tb_34329, b_34328})}); Value t66905 = Value(function(w4257, "", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2)); f4251(t66904, t66905, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put5_33867, V3_33866, len_33829); });
}
}
}
}
if (truthy(({ const Value t66906 = Hd_33846; !truthy(t66906) ? t66906 : Value(!truthy(own8_33824)); }))) {
for (Walk t66907(({ const Value t66908 = get(get(E2_33818, NM(1260), SITE(41548)), NM(1744), SITE(41549)); truthy(t66908) ? t66908 : Value(array()); })); t66907.next();) { Value g_34370 = t66907.now();
for (Walk t66909((truthy(get(g_34370, NM(6), SITE(41550))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t66909.next();) { Value m4_34371 = t66909.now();
{
double X_34372 = (num(({ const Value t66910 = get(g_34370, NM(6), SITE(41551)); truthy(t66910) ? t66910 : Value(0.0); })) * num(m4_34371)); Value l_34373 = ({ const Value t66911 = get(g_34370, NM(204), SITE(41552)); ({ const Value t66912[] = {Value(function(w4258, "", 1, {Value(zH_33848), Ol_33837, len_33829}, 2))}; invoke(t66911, NM(41), SITE(41553), t66912, uint32_t(1)); }); }); const Value t66913 = listOf(get(g_34370, NM(30), SITE(41554))); Value w0_34375 = element(t66913, 0.0); Value w1_34376 = element(t66913, 1.0);
{ double i_34383 = 0.0;
for (; ({ double t66915 = i_34383; (t66915 < (num(lengthOf(l_34373, SITE(41555))) - 1.0)); }); (i_34383 = (i_34383 + 1.0))) {
{
const Value t66916 = listOf(element(l_34373, i_34383)); Value a2_34384 = element(t66916, 0.0); Value ta_34385 = element(t66916, 1.0); Value fa_34386 = element(t66916, 2.0); const Value t66917 = listOf(element(l_34373, (i_34383 + 1.0))); Value b_34387 = element(t66917, 0.0); Value tb_34388 = element(t66917, 1.0); Value fb2_34389 = element(t66917, 2.0);
for (Walk t66918(listed({Value(1.0), Value((-1.0))})); t66918.next();) { Value s2_34390 = t66918.now();
(void)({ Value t66920 = listed({listed({Value((X_34372 + (num(s2_34390) * num(w0_34375)))), fa_34386, a2_34384}), listed({Value((X_34372 + (num(s2_34390) * num(w0_34375)))), fb2_34389, b_34387}), listed({Value((X_34372 + (num(s2_34390) * num(w1_34376)))), tb_34388, b_34387}), listed({Value((X_34372 + (num(s2_34390) * num(w1_34376)))), ta_34385, a2_34384})}); f4259(t66920, 1.0, ({ const Value t66919[] = {listed({s2_34390, Value(0.7), Value(0.0)})}; call(G.norm_3407, undefined, t66919, uint32_t(1)); }), put5_33867, V3_33866, len_33829); });
}
(void)({ Value t66922 = listed({listed({Value((X_34372 - num(w1_34376))), ta_34385, a2_34384}), listed({add(Value(X_34372), w1_34376), ta_34385, a2_34384}), listed({add(Value(X_34372), w1_34376), tb_34388, b_34387}), listed({Value((X_34372 - num(w1_34376))), tb_34388, b_34387})}); f4259(t66922, 1.0, ({ const Value t66921[] = {listed({Value(0.0), Value((num(b_34387) - num(a2_34384))), Value((num(ta_34385) - num(tb_34388)))})}; call(G.norm_3407, undefined, t66921, uint32_t(1)); }), put5_33867, V3_33866, len_33829); });
}
} }
for (Walk t66923(listed({listed({element(l_34373, 0.0), Value((-1.0))}), listed({({ const Value t66925 = l_34373; ({ const Value t66926[] = {Value((-1.0))}; invoke(t66925, NM(6), SITE(41556), t66926, uint32_t(1)); }); }), Value(1.0)})})); t66923.next();) { const Value t66924 = listOf(t66923.now()); Value e_34391 = element(t66924, 0.0); Value n4_34392 = element(t66924, 1.0);
{
const Value t66927 = listOf(e_34391); Value z_34393 = element(t66927, 0.0); Value t_34394 = element(t66927, 1.0); Value f3_34395 = element(t66927, 2.0);
(void)({ Value t66928 = listed({listed({Value((X_34372 - num(w0_34375))), f3_34395, z_34393}), listed({add(Value(X_34372), w0_34375), f3_34395, z_34393}), listed({add(Value(X_34372), w1_34376), t_34394, z_34393}), listed({Value((X_34372 - num(w1_34376))), t_34394, z_34393})}); f4259(t66928, 1.0, listed({Value(0.0), Value(0.2), n4_34392}), put5_33867, V3_33866, len_33829); });
if (truthy(({ const bool t66929 = less(n4_34392, Value(0.0), 1); !t66929 ? Value(t66929) : get(g_34370, NM(787), SITE(41557)); }))) {
(void)({ Value t66930 = listed({listed({Value((X_34372 - (num(w0_34375) * 0.9))), add(f3_34395, Value(2.5)), add(z_34393, Value(0.4))}), listed({Value((X_34372 + (num(w0_34375) * 0.9))), add(f3_34395, Value(2.5)), add(z_34393, Value(0.4))}), listed({Value((X_34372 + (num(w1_34376) * 0.9))), Value((num(t_34394) - 1.4)), add(z_34393, Value(0.4))}), listed({Value((X_34372 - (num(w1_34376) * 0.9))), Value((num(t_34394) - 1.4)), add(z_34393, Value(0.4))})}); f4259(t66930, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put5_33867, V3_33866, len_33829); });
}
}
}
}
}
}
}
for (Walk t66931(({ const Value t66933 = get(E2_33818, NM(1739), SITE(41558)); truthy(t66933) ? t66933 : Value(array()); })); t66931.next();) { const Value t66932 = listOf(t66931.now()); Value z_34396 = element(t66932, 0.0); Value x02_34397 = element(t66932, 1.0); Value x12_34398 = element(t66932, 2.0); Value y02_34399 = element(t66932, 3.0); Value y12_34400 = element(t66932, 4.0);
for (Walk t66934(listed({Value(1.0), Value((-1.0))})); t66934.next();) { Value s2_34401 = t66934.now();
{
Value q2_34402 = listed({listed({Value((num(s2_34401) * num(x02_34397))), y02_34399, z_34396}), listed({Value((num(s2_34401) * num(x12_34398))), y02_34399, z_34396}), listed({Value((num(s2_34401) * num(x12_34398))), y12_34400, z_34396}), listed({Value((num(s2_34401) * num(x02_34397))), y12_34400, z_34396})});
for (Walk t66935(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t66935.next();) { Value i_34403 = t66935.now();
(void)({ Value t66937 = element(q2_34402, i_34403); Value t66938 = ({ Value t66936 = element(element(q2_34402, i_34403), 0.0); f4186(t66936, element(element(q2_34402, i_34403), 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }); f4187(t66937, t66938, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V3_33866, len_33829); });
}
}
}
}
if (truthy(get(E2_33818, NM(411), SITE(41559)))) {
{
Value G15_34404 = get(E2_33818, NM(411), SITE(41560)); Value a2_34405 = ({ const Value t66939 = get(side7_33817, NM(557), SITE(41561)); ({ const Value t66940[] = {Value(function(w4260, "", 2, {}, 2))}; invoke(t66939, NM(478), SITE(41562), t66940, uint32_t(1)); }); }); double N8_34406 = 12.0;
for (Walk t66941(listed({Value(1.0), Value((-1.0))})); t66941.next();) { Value s2_34414 = t66941.now();
{ double e_34415 = 0.0;
for (; (e_34415 < N8_34406); (e_34415 = (e_34415 + 1.0))) {
for (Walk t66943(listed({listed({get(G15_34404, NM(108), SITE(41563)), get(G15_34404, NM(108), SITE(41564)), element(get(G15_34404, NM(0), SITE(41565)), 0.0), element(get(G15_34404, NM(0), SITE(41566)), 1.0), Value(1.0), null}), listed({Value((num(get(G15_34404, NM(108), SITE(41567))) - 7.0)), Value((num(get(G15_34404, NM(108), SITE(41568))) - 7.0)), element(get(G15_34404, NM(0), SITE(41569)), 0.0), element(get(G15_34404, NM(0), SITE(41570)), 1.0), Value(4.0), null}), listed({get(G15_34404, NM(108), SITE(41571)), Value((num(get(G15_34404, NM(108), SITE(41572))) - 7.0)), element(get(G15_34404, NM(0), SITE(41573)), 1.0), element(get(G15_34404, NM(0), SITE(41574)), 1.0), Value(1.0), listed({s2_34414, Value(0.25), Value(0.0)})})})); t66943.next();) { const Value t66944 = listOf(t66943.now()); Value r0_34416 = element(t66944, 0.0); Value r12_34417 = element(t66944, 1.0); Value x02_34418 = element(t66944, 2.0); Value x12_34419 = element(t66944, 3.0); Value k_34420 = element(t66944, 4.0); Value n4_34421 = element(t66944, 5.0);
{
Value q2_34422 = listed({({ double t66945 = e_34415; f4261(t66945, r0_34416, (num(s2_34414) * num(x02_34418)), G15_34404, N8_34406, a2_34405); }), ({ double t66946 = (e_34415 + 1.0); f4261(t66946, r0_34416, (num(s2_34414) * num(x02_34418)), G15_34404, N8_34406, a2_34405); }), ({ double t66947 = (e_34415 + 1.0); f4261(t66947, r12_34417, (num(s2_34414) * num(x12_34419)), G15_34404, N8_34406, a2_34405); }), ({ double t66948 = e_34415; f4261(t66948, r12_34417, (num(s2_34414) * num(x12_34419)), G15_34404, N8_34406, a2_34405); })});
for (Walk t66949(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t66949.next();) { Value i_34423 = t66949.now();
(void)({ Value t66951 = element(element(q2_34422, i_34423), 0.0); Value t66952 = listed({Value(0.0), Value(0.0)}); f4187(t66951, t66952, k_34420, Value(0.0), ({ const Value t66950 = n4_34421; truthy(t66950) ? t66950 : element(element(q2_34422, i_34423), 1.0); }), V3_33866, len_33829); });
}
}
}
} }
}
}
}

if (hang2_33838) {
for (Walk t66953(listed({listed({Value(0.0), note2_33840, wheels2_33842, Value(2.0)}), listed({Value(1.0), notef_33841, wheelsF_33843, Value((num(len_33829) - 2.0))})})); t66953.next();) { const Value t66954 = listOf(t66953.now()); Value r_34432 = element(t66954, 0.0); Value l_34433 = element(t66954, 1.0); Value ws_34434 = element(t66954, 2.0); Value z_34435 = element(t66954, 3.0);
{
Value y12_34436 = add(element(element(get(E2_33818, NM(1738), SITE(41575)), 0.0), 1.0), Value(1.0)); double in__34437 = num(({ const Value t66955 = global(NM(39), SITE(41576)); ({ Arr* t66956 = array(2); t66956->push(Value((num(w_33827) / 2.0))); spread(t66956, ({ const Value t66957 = ws_34434; ({ const Value t66958[] = {Value(function(w4263, "", 1, {}, 2))}; invoke(t66957, NM(41), SITE(41577), t66958, uint32_t(1)); }); })); const Value t66956r = invoke(t66955, NM(259), SITE(41578), t66956->a, uint32_t(t66956->n)); keep(t66956); t66956r; }); })); double top2_34438 = num(({ const Value t66959 = global(NM(39), SITE(41579)); ({ Arr* t66960 = array(2); t66960->push(Value(0.0)); spread(t66960, ({ const Value t66961 = ws_34434; ({ const Value t66962[] = {Value(function(w4264, "", 1, {}, 2))}; invoke(t66961, NM(41), SITE(41580), t66962, uint32_t(1)); }); })); const Value t66960r = invoke(t66959, NM(260), SITE(41581), t66960->a, uint32_t(t66960->n)); keep(t66960); t66960r; }); }));
(void)f4262(z_34435, (-in__34437), in__34437, Jmax(24.0, (num(y12_34436) * (truthy(r_34432) ? 0.62 : 0.45))), y12_34436, r_34432, put5_33867, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825, V3_33866, len_33829);
if ((top2_34438 < (num(y12_34436) - 8.0))) {
for (Walk t66963(listed({Value(1.0), Value((-1.0))})); t66963.next();) { Value s2_34441 = t66963.now();
(void)({ double t66964 = (num(s2_34441) * in__34437); f4262(z_34435, t66964, ((num(s2_34441) * num(w_33827)) / 2.0), top2_34438, y12_34436, r_34432, put5_33867, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825, V3_33866, len_33829); });
}
} else {
for (Walk t66965(l_34433); t66965.next();) { Value q2_34442 = t66965.now();
{
const Value t66966 = listOf(get(q2_34442, NM(212), SITE(41582))); Value a2_34443 = element(t66966, 0.0); Value b_34444 = element(t66966, 1.0); Value d_34445 = element(t66966, 2.0); Value e_34446 = element(t66966, 3.0);
if ((less(b_34444, y12_34436, 0) && less(d_34445, Value(in__34437), 1))) {
for (Walk t66967(listed({Value(1.0), Value((-1.0))})); t66967.next();) { Value s2_34447 = t66967.now();
(void)({ double t66968 = (num(s2_34447) * Jmax(in__34437, (num(a2_34443) - 3.0))); double t66969 = (num(s2_34447) * num(add(d_34445, Value(3.0)))); double t66970 = (num(b_34444) - 3.0); f4262(z_34435, t66968, t66969, t66970, Value(Jmin(num(y12_34436), num(add(e_34446, Value(3.0))))), r_34432, put5_33867, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825, V3_33866, len_33829); });
}
}
}
}
}
}
}
}
if (truthy(get(E2_33818, NM(616), SITE(41583)))) {
{
double y02_34448 = (num(roof4_34042) - 1.5); double Y12_34449 = (h4_33828 * 1.02); double N8_34450 = std::ceil(((Y12_34449 - y02_34448) * kS_33831)); Value d_34451 = get(({ const Value t66971 = c2_33836; ({ const Value t66972[] = {Value(0.0), Value(0.0), Value(S37_33823), Value(std::ceil(sideY_33832))}; invoke(t66971, NM(1021), SITE(41584), t66972, uint32_t(4)); }); }), NM(607), SITE(41585)); Value top2_34452 = Value(array());
double z0_34454 = 1000000000.0; double z1_34455 = (-1.0);
double dz_34456 = 4.0;
(void)({ N8_34450; undefined; });
{ double z_34459 = 0.0;
for (; less(Value(z_34459), len_33829, 2); (void)(z_34459 = (z_34459 + dz_34456))) {
{
double t_34460 = 0.0;
{ double y_34461 = Jmin(Y12_34449, ((sideY_33832 - 6.0) / kS_33831));
for (; ({ double t66975 = y_34461; less(Value(t66975), add(roof4_34042, Value(5.0)), 1); }); (void)(y_34461 = (y_34461 - 1.5))) {
if (({ double t66976 = z_34459; f4265(t66976, y_34461, d_34451, sideY_33832, kS_33831, S37_33823); })) {
{
(void)(t_34460 = y_34461);
break;
}
}
} }
(void)({ const Value t66977 = top2_34452; ({ const Value t66978[] = {Value(t_34460)}; invoke(t66977, NM(5), SITE(41586), t66978, uint32_t(1)); }); });
if (truthy(t_34460)) {
{
(void)(z0_34454 = ({ double t66979 = z0_34454; Jmin(t66979, z_34459); }));
(void)(z1_34455 = ({ double t66980 = z1_34455; Jmax(t66980, z_34459); }));
}
}
}
} }
if ((z1_34455 >= 0.0)) {
{
Value e_34462 = get(({ const Value t66981 = c2_33836; ({ const Value t66982[] = {Value(0.0), Value(std::floor(sideY_33832)), Value(std::floor(tw_33833)), Value(std::floor(th_33834))}; invoke(t66981, NM(1021), SITE(41587), t66982, uint32_t(4)); }); }), NM(607), SITE(41588)); double W__34463 = std::floor(tw_33833);
double X_34464 = 0.0;
{ Value y_34471 = add(roof4_34042, Value(8.0));
for (; less(y_34471, Value(Y12_34449), 0); (void)(y_34471 = add(y_34471, Value(3.0)))) {
{
double py3_34472 = Jround(((th_33834 - 2.0) - (num(y_34471) * kE_33835)));
if ((py3_34472 < 0.0)) {
break;
}
{ double x_34473 = std::floor((num(w_33827) * 0.54));
for (; ({ double t66985 = x_34473; (t66985 > X_34464); }); (x_34473 = (x_34473 - 1.0))) {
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
(void)(X_34464 = ({ double t66987 = ({ const double t66986 = X_34464; truthy(t66986) ? t66986 : (num(w_33827) * 0.3); }); Jmin(t66987, (num(w_33827) * 0.5)); }));
double H6_34465 = num(({ const Value t66988 = global(NM(39), SITE(41589)); ({ Arr* t66989 = array(1); spread(t66989, top2_34452); const Value t66989r = invoke(t66988, NM(260), SITE(41590), t66989->a, uint32_t(t66989->n)); keep(t66989); t66989r; }); }));
Box* run9_34466 = box(Value(0.0)); Box* best2_34467 = box(Value(0.0)); Box* end_34468 = box(Value(0.0));
(void)({ const Value t66990 = top2_34452; ({ const Value t66991[] = {Value(function(w4266, "", 2, {roof4_34042, Value(H6_34465), Value(reinterpret_cast<uint64_t>(run9_34466), 0), top2_34452, Value(dz_34456), Value(reinterpret_cast<uint64_t>(best2_34467), 0), Value(reinterpret_cast<uint64_t>(end_34468), 0)}, 2))}; invoke(t66990, NM(12), SITE(41591), t66991, uint32_t(1)); }); });
bool covered2_34469 = less(best2_34467->v, Value(70.0), 1); double wide4_34470 = (num(w_33827) * 0.54);
(void)f4262(Value((z0_34454 + 1.0)), (-wide4_34470), wide4_34470, y02_34448, Value(Y12_34449), Value(0.0), put5_33867, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825, V3_33866, len_33829);
(void)f4262(Value((z1_34455 - 1.0)), (-wide4_34470), wide4_34470, y02_34448, Value(Y12_34449), Value(1.0), put5_33867, tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825, V3_33866, len_33829);
for (Walk t66992((covered2_34469 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t66992.next();) { Value s2_34477 = t66992.now();
{
double x_34478 = (num(s2_34477) * (X_34464 - 2.0)); Value q2_34479 = listed({listed({Value(x_34478), Value(y02_34448), Value(0.0)}), listed({Value(x_34478), Value(y02_34448), len_33829}), listed({Value(x_34478), Value(Y12_34449), len_33829}), listed({Value(x_34478), Value(Y12_34449), Value(0.0)})});
for (Walk t66993(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t66993.next();) { Value i_34480 = t66993.now();
(void)({ Value t66996 = element(q2_34479, i_34480); Value t66997 = ({ Value t66994 = element(element(q2_34479, i_34480), 2.0); f4185(t66994, element(element(q2_34479, i_34480), 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); }); f4187(t66996, t66997, Value(0.25), Value(0.0), listed({({ const Value t66995 = s2_34477; truthy(t66995) ? t66995 : Value(1.0); }), Value(0.0), Value(0.0)}), V3_33866, len_33829); });
}
}
}
if (covered2_34469) {
{ double i_34481 = (({ Value t66999 = end_34468->v; (num(t66999) - (num(best2_34467->v) / dz_34456)); }) + 1.0);
for (; ({ double t67000 = i_34481; less(Value(t67000), end_34468->v, 0); }); (i_34481 = (i_34481 + 1.0))) {
{
Value a2_34482 = element(top2_34452, i_34481); Value b_34483 = element(top2_34452, (i_34481 + 1.0)); Value l_34484 = listed({listed({Value((-X_34464)), a2_34482, Value((i_34481 * dz_34456))}), listed({Value(X_34464), a2_34482, Value((i_34481 * dz_34456))}), listed({Value(X_34464), b_34483, Value(((i_34481 * dz_34456) + dz_34456))}), listed({Value((-X_34464)), a2_34482, Value((i_34481 * dz_34456))}), listed({Value(X_34464), b_34483, Value(((i_34481 * dz_34456) + dz_34456))}), listed({Value((-X_34464)), b_34483, Value(((i_34481 * dz_34456) + dz_34456))})});
for (Walk t67001(l_34484); t67001.next();) { Value p_34485 = t67001.now();
(void)({ Value t67003 = ({ Value t67002 = element(p_34485, 2.0); f4185(t67002, Value((num(element(p_34485, 1.0)) - 2.5)), kS_33831, S37_33823, sideY_33832, TT_33825); }); f4187(p_34485, t67003, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V3_33866, len_33829); });
}
}
} }
}
}
}
}
}
Value shine3_34068 = listed({Value((18.0 / S37_33823)), Value(((S37_33823 - 6.0) / TT_33825))}); Value rod2_34069 = listed({Value((32.0 / S37_33823)), Value(((S37_33823 - 6.0) / TT_33825))}); Value out__34070 = Value(function(w4267, "out_", 4, {}, 2)); Value back4_34072 = Value(function(w4271, "back4", 1, {Value(tw_33833), Value(kE_33835), Value(S37_33823), Value(sideY_33832), Value(th_33834), Value(TT_33825)}, 2));
for (Walk t67004(({ const Value t67005 = get(E2_33818, NM(860), SITE(41592)); truthy(t67005) ? t67005 : Value(array()); })); t67004.next();) { Value g_34503 = t67004.now();
for (Walk t67006((truthy(get(g_34503, NM(831), SITE(41593))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t67006.next();) { Value s2_34504 = t67006.now();
{
Value k_34505 = ({ const Value t67007 = get(g_34503, NM(117), SITE(41594)); !t67007.none() ? t67007 : Value(1.0); }); Value R3_34506 = ({ const Value t67008 = get(g_34503, NM(6), SITE(41595)); ({ const Value t67009[] = {Value(function(w4272, "", 1, {s2_34504}, 2))}; invoke(t67008, NM(41), SITE(41596), t67009, uint32_t(1)); }); });
{ double i_34512 = 0.0;
for (; ({ double t67011 = i_34512; (t67011 < (num(lengthOf(R3_34506, SITE(41597))) - 1.0)); }); (i_34512 = (i_34512 + 1.0))) {
for (Walk t67012(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_34504, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_34504))), Value(0.0), Value(0.0)})})})); t67012.next();) { const Value t67013 = listOf(t67012.now()); Value a2_34513 = element(t67013, 0.0); Value b_34514 = element(t67013, 1.0); Value n4_34515 = element(t67013, 2.0);
{
Value q2_34516 = listed({element(element(R3_34506, i_34512), a2_34513), element(element(R3_34506, i_34512), b_34514), element(element(R3_34506, (i_34512 + 1.0)), b_34514), element(element(R3_34506, (i_34512 + 1.0)), a2_34513)}); double u_34517 = ({ Value t67014 = element(element(q2_34516, 3.0), 2.0); (num(t67014) - num(element(element(q2_34516, 0.0), 2.0))); }); double y_34518 = ({ Value t67015 = element(element(q2_34516, 3.0), 1.0); (num(t67015) - num(element(element(q2_34516, 0.0), 1.0))); });
if (truthy(({ const Value t67016 = get(g_34503, NM(530), SITE(41598)); !truthy(t67016) ? t67016 : Value(!truthy(a2_34513)); }))) {
(void)f4270(q2_34516, Value(0.0), n4_34515, back4_34072, 1.0, out__34070, put5_33867, shine3_34068, V3_33866, len_33829);
} else {
(void)({ Value t67021 = (truthy(get(g_34503, NM(692), SITE(41599))) ? Value(0.25) : k_34505); Value t67022 = (truthy(get(g_34503, NM(692), SITE(41601))) ? ({ const Value t67017 = n4_34515; ({ const Value t67018[] = {Value(function(w4273, "", 1, {}, 2))}; invoke(t67017, NM(41), SITE(41600), t67018, uint32_t(1)); }); }) : (truthy(element(n4_34515, 2.0)) ? ({ const Value t67019[] = {listed({Value(0.0), Value(((-u_34517) * num(element(n4_34515, 2.0)))), Value((y_34518 * num(element(n4_34515, 2.0))))})}; call(G.norm_3407, undefined, t67019, uint32_t(1)); }) : n4_34515)); f4270(q2_34516, t67021, t67022, ({ const Value t67020 = get(g_34503, NM(692), SITE(41602)); !truthy(t67020) ? t67020 : Value(function(w4274, "", 0, {rod2_34069}, 2)); }), MISSING, out__34070, put5_33867, shine3_34068, V3_33866, len_33829); });
}
}
}
} }
(void)({ Value t67026 = ({ const Value t67023 = R3_34506; ({ const Value t67024[] = {Value((-1.0))}; invoke(t67023, NM(6), SITE(41603), t67024, uint32_t(1)); }); }); Value t67027 = (truthy(get(g_34503, NM(692), SITE(41604))) ? Value(0.25) : k_34505); Value t67028 = listed({Value(0.0), Value((truthy(get(g_34503, NM(692), SITE(41605))) ? 0.001 : 1.0)), Value(0.0)}); f4270(t67026, t67027, t67028, ({ const Value t67025 = get(g_34503, NM(692), SITE(41606)); !truthy(t67025) ? t67025 : Value(function(w4275, "", 0, {rod2_34069}, 2)); }), MISSING, out__34070, put5_33867, shine3_34068, V3_33866, len_33829); });
}
}
}
if (truthy(get(E2_33818, NM(1740), SITE(41607)))) {
{
Value M__34520 = ({ Obj* t67029 = object(3); t67029->put(NM(30), Value(20.0)); t67029->put(NM(167), Value(13.0)); copyInto(t67029, get(E2_33818, NM(1740), SITE(41608))); Value{t67029}; });
(void)({ const Value t67031 = M__34520; Value t67030 = get(t67031, NM(0), SITE(41609)); if (t67030.none()) { t67030 = Value((({ double t67035 = ({ Value t67034 = f4190(Value(({ Value t67032 = get(M__34520, NM(33), SITE(41611)); (num(t67032) - (num(get(M__34520, NM(167), SITE(41612))) * 0.3)); })), E2_33818); (num(t67034) * num(({ const Value t67033[] = {get(E2_33818, NM(424), SITE(41613)), Value((num(get(M__34520, NM(88), SITE(41614))) / num(len_33829)))}; call(G.line4_3406, undefined, t67033, uint32_t(2)); }))); }); (t67035 + (num(get(M__34520, NM(30), SITE(41615))) / 2.0)); }) + 2.0)); set(t67031, NM(0), t67030, SITE(41610)); } t67030; });
double N8_34521 = 14.0; Value own9_34522 = ({ const Value t67036 = get(M__34520, NM(110), SITE(41616)); !truthy(t67036) ? t67036 : listed({Value((45.0 / S37_33823)), Value(((S37_33823 - 6.0) / TT_33825))}); }); Value k_34523 = (truthy(own9_34522) ? Value(5.0) : ({ const Value t67037 = get(M__34520, NM(117), SITE(41617)); !t67037.none() ? t67037 : Value(1.0); })); Value d_34524 = ({ const Value t67038 = get(M__34520, NM(766), SITE(41618)); truthy(t67038) ? t67038 : Value(9.0); }); Value foot7_34525 = ({ const Value t67040 = get(M__34520, NM(173), SITE(41619)); !t67040.none() ? t67040 : Value(({ Value t67039 = get(M__34520, NM(33), SITE(41620)); (num(t67039) - (num(get(M__34520, NM(167), SITE(41621))) * 0.3)); })); }); Value rim4_34526 = Value(function(w4276, "rim4", 3, {Value(N8_34521), M__34520}, 2)); double in__34527 = (({ Value t67042 = f4190(foot7_34525, E2_33818); (num(t67042) * num(({ const Value t67041[] = {get(E2_33818, NM(424), SITE(41622)), Value((num(get(M__34520, NM(88), SITE(41623))) / num(len_33829)))}; call(G.line4_3406, undefined, t67041, uint32_t(2)); }))); }) - 3.0);
for (Walk t67043(listed({Value(1.0), Value((-1.0))})); t67043.next();) { Value s2_34536 = t67043.now();
{
Value m4_34537 = Value(function(w4278, "m4", 1, {s2_34536}, 2)); Value L2_34538 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_34524) * 0.35))}), listed({Value(0.86), Value((num(d_34524) * 0.75))}), listed({Value(0.55), d_34524})});
{ double t_34542 = 0.0;
for (; (t_34542 < N8_34521); (t_34542 = (t_34542 + 1.0))) {
{

{ double i_34546 = 0.0;
for (; (i_34546 < 3.0); (i_34546 = (i_34546 + 1.0))) {
{
Value l_34547 = listed({listed({Value(t_34542), Value(i_34546)}), listed({Value((t_34542 + 1.0)), Value(i_34546)}), listed({Value((t_34542 + 1.0)), Value((i_34546 + 1.0))}), listed({Value(t_34542), Value((i_34546 + 1.0))})}); Value q2_34548 = ({ const Value t67046 = l_34547; ({ const Value t67047[] = {Value(function(w4280, "", 1, {m4_34537, rim4_34526, L2_34538, s2_34536}, 2))}; invoke(t67046, NM(41), SITE(41624), t67047, uint32_t(1)); }); }); Value ns_34549 = ({ const Value t67048 = l_34547; ({ const Value t67049[] = {Value(function(w4281, "", 1, {s2_34536, Value(N8_34521)}, 2))}; invoke(t67048, NM(41), SITE(41625), t67049, uint32_t(1)); }); });
for (Walk t67050((truthy(({ const Value t67051[] = {element(q2_34548, 0.0), element(q2_34548, 1.0), element(q2_34548, 2.0), ({ double t67052 = (t_34542 + 0.5); f4279(Value(t67052), Value(i_34546), s2_34536, N8_34521); })}; call(out__34070, undefined, t67051, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t67050.next();) { Value e_34554 = t67050.now();
(void)({ Value t67054 = element(q2_34548, e_34554); Value t67055 = (equal(k_34523, Value(5.0)) ? ({ const Value t67053 = own9_34522; truthy(t67053) ? t67053 : shine3_34068; }) : listed({Value(0.0), Value(0.0)})); Value t67056 = (equal(k_34523, Value(5.0)) ? Value(0.0) : k_34523); f4187(t67054, t67055, t67056, Value(0.0), element(ns_34549, e_34554), V3_33866, len_33829); });
}
}
} }
for (Walk t67057(listed({listed({Value(1.0), Value(0.0), k_34523, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w4282, "", 1, {s2_34536, M__34520, Value(S37_33823), Value(TT_33825)}, 2))}), listed({Value(0.55), d_34524, k_34523, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t67057.next();) { const Value t67058 = listOf(t67057.now()); Value f3_34556 = element(t67058, 0.0); Value dz_34557 = element(t67058, 1.0); Value kk_34558 = element(t67058, 2.0); Value n4_34559 = element(t67058, 3.0); Value uv_34560 = element(t67058, 4.0);
{
Value q2_34561 = ({ const Value t67061 = listed({listed({get(M__34520, NM(0), SITE(41626)), get(M__34520, NM(33), SITE(41627)), add(get(M__34520, NM(88), SITE(41628)), dz_34557)}), ({ const Value t67059[] = {f3_34556, dz_34557, Value(t_34542)}; call(rim4_34526, undefined, t67059, uint32_t(3)); }), ({ const Value t67060[] = {f3_34556, dz_34557, Value((t_34542 + 1.0))}; call(rim4_34526, undefined, t67060, uint32_t(3)); })}); ({ const Value t67062[] = {m4_34537}; invoke(t67061, NM(41), SITE(41629), t67062, uint32_t(1)); }); }); Value e_34562 = (equal(f3_34556, Value(0.84)) ? null : Value((equal(f3_34556, Value(1.0)) ? 0.0 : 3.0))); Value ns_34563 = listed({n4_34559, (equal(e_34562, null) ? n4_34559 : f4279(Value(t_34542), e_34562, s2_34536, N8_34521)), (equal(e_34562, null) ? n4_34559 : f4279(Value((t_34542 + 1.0)), e_34562, s2_34536, N8_34521))}); Value w3_34564 = (truthy(({ Arr* t67063 = array(2); spread(t67063, q2_34561); t67063->push(n4_34559); const Value t67063r = call(out__34070, undefined, t67063->a, uint32_t(t67063->n)); keep(t67063); t67063r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t67064(w3_34564); t67064.next();) { Value i_34565 = t67064.now();
(void)({ Value t67067 = element(q2_34561, i_34565); Value t67068 = (truthy(uv_34560) ? ({ const Value t67065[] = {element(q2_34561, i_34565)}; call(uv_34560, undefined, t67065, uint32_t(1)); }) : (equal(kk_34558, Value(5.0)) ? ({ const Value t67066 = own9_34522; truthy(t67066) ? t67066 : shine3_34068; }) : listed({Value(0.0), Value(0.0)}))); Value t67069 = (equal(kk_34558, Value(5.0)) ? Value(0.0) : kk_34558); f4187(t67067, t67068, t67069, Value(0.0), element(ns_34563, i_34565), V3_33866, len_33829); });
}
}
}
}
} }
double x12_34539 = ({ Value t67070 = get(M__34520, NM(0), SITE(41630)); (num(t67070) - (num(get(M__34520, NM(30), SITE(41631))) * 0.3)); }); Value th__34540 = ({ const Value t67071 = get(M__34520, NM(979), SITE(41632)); truthy(t67071) ? t67071 : Value(3.0); });
if ((x12_34539 > in__34527)) {
(void)({ Value t67072 = listed({f4278(listed({Value(in__34527), foot7_34525, add(get(M__34520, NM(88), SITE(41633)), Value(1.0))}), s2_34536), f4278(listed({Value(x12_34539), foot7_34525, add(get(M__34520, NM(88), SITE(41634)), Value(1.0))}), s2_34536), f4278(listed({Value(x12_34539), add(foot7_34525, th__34540), add(get(M__34520, NM(88), SITE(41635)), Value(1.0))}), s2_34536), f4278(listed({Value(in__34527), add(foot7_34525, th__34540), add(get(M__34520, NM(88), SITE(41636)), Value(1.0))}), s2_34536)}); Value t67073 = (truthy(own9_34522) ? Value(3.0) : k_34523); f4270(t67072, t67073, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__34070, put5_33867, shine3_34068, V3_33866, len_33829); });
(void)({ Value t67076 = listed({f4278(listed({Value(in__34527), add(foot7_34525, th__34540), add(get(M__34520, NM(88), SITE(41637)), Value(1.0))}), s2_34536), f4278(listed({Value(x12_34539), add(foot7_34525, th__34540), add(get(M__34520, NM(88), SITE(41638)), Value(1.0))}), s2_34536), f4278(listed({Value(x12_34539), add(foot7_34525, th__34540), ({ Value t67074 = get(M__34520, NM(88), SITE(41639)); add(t67074, Value((num(d_34524) * 0.7))); })}), s2_34536), f4278(listed({Value(in__34527), add(foot7_34525, th__34540), ({ Value t67075 = get(M__34520, NM(88), SITE(41640)); add(t67075, Value((num(d_34524) * 0.7))); })}), s2_34536)}); Value t67077 = (truthy(own9_34522) ? Value(3.0) : k_34523); f4270(t67076, t67077, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__34070, put5_33867, shine3_34068, V3_33866, len_33829); });
(void)({ Value t67082 = listed({f4278(listed({Value(in__34527), foot7_34525, ({ Value t67078 = get(M__34520, NM(88), SITE(41641)); add(t67078, Value((num(d_34524) * 0.7))); })}), s2_34536), f4278(listed({Value(x12_34539), foot7_34525, ({ Value t67079 = get(M__34520, NM(88), SITE(41642)); add(t67079, Value((num(d_34524) * 0.7))); })}), s2_34536), f4278(listed({Value(x12_34539), add(foot7_34525, th__34540), ({ Value t67080 = get(M__34520, NM(88), SITE(41643)); add(t67080, Value((num(d_34524) * 0.7))); })}), s2_34536), f4278(listed({Value(in__34527), add(foot7_34525, th__34540), ({ Value t67081 = get(M__34520, NM(88), SITE(41644)); add(t67081, Value((num(d_34524) * 0.7))); })}), s2_34536)}); Value t67083 = (truthy(own9_34522) ? Value(3.0) : k_34523); f4270(t67082, t67083, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__34070, put5_33867, shine3_34068, V3_33866, len_33829); });
}
}
}
}
}
for (Walk t67084(({ Arr* t67085 = array(2); t67085->push(get(E2_33818, NM(555), SITE(41645))); spread(t67085, ({ const Value t67086 = get(E2_33818, NM(22), SITE(41646)); truthy(t67086) ? t67086 : Value(array()); })); Value{t67085}; })); t67084.next();) { Value g_34566 = t67084.now();
if (truthy(g_34566)) {
{
const Value t67089 = listOf(({ const Value t67087 = get(g_34566, NM(0), SITE(41647)); ({ const Value t67088[] = {Value(function(w4283, "", 1, {side7_33817}, 2))}; invoke(t67087, NM(41), SITE(41648), t67088, uint32_t(1)); }); })); Value z0_34567 = element(t67089, 0.0); Value z1_34568 = element(t67089, 1.0); double X_34569 = (num(get(g_34566, NM(30), SITE(41649))) / 2.0); Value y02_34570 = get(g_34566, NM(33), SITE(41650)); Value y12_34571 = ({ Value t67090 = get(g_34566, NM(33), SITE(41651)); add(t67090, get(g_34566, NM(104), SITE(41652))); }); Value box10_34572 = listed({listed({listed({Value((-X_34569)), y02_34570, z0_34567}), listed({Value(X_34569), y02_34570, z0_34567}), listed({Value(X_34569), y12_34571, z0_34567}), listed({Value((-X_34569)), y12_34571, z0_34567}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_34569)), y12_34571, z0_34567}), listed({Value(X_34569), y12_34571, z0_34567}), listed({Value(X_34569), y12_34571, z1_34568}), listed({Value((-X_34569)), y12_34571, z1_34568}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_34569), y02_34570, z1_34568}), listed({Value((-X_34569)), y02_34570, z1_34568}), listed({Value((-X_34569)), y12_34571, z1_34568}), listed({Value(X_34569), y12_34571, z1_34568}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_34569), y02_34570, z0_34567}), listed({Value(X_34569), y02_34570, z1_34568}), listed({Value(X_34569), y12_34571, z1_34568}), listed({Value(X_34569), y12_34571, z0_34567}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_34569)), y02_34570, z1_34568}), listed({Value((-X_34569)), y02_34570, z0_34567}), listed({Value((-X_34569)), y12_34571, z0_34567}), listed({Value((-X_34569)), y12_34571, z1_34568}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t67091(box10_34572); t67091.next();) { const Value t67092 = listOf(t67091.now()); Value a2_34574 = element(t67092, 0.0); Value b_34575 = element(t67092, 1.0); Value e_34576 = element(t67092, 2.0); Value d_34577 = element(t67092, 3.0); Value nn_34578 = element(t67092, 4.0); Value how_34579 = element(t67092, 5.0);
for (Walk t67093(listed({a2_34574, b_34575, e_34576, a2_34574, e_34576, d_34577})); t67093.next();) { Value p_34580 = t67093.now();
if (({ Value t67094 = get(g_34566, NM(117), SITE(41653)); !equal(t67094, ({ 0.0; undefined; })); })) {
(void)({ Value t67095 = listed({Value(0.0), Value(0.0)}); f4187(p_34580, t67095, get(g_34566, NM(117), SITE(41654)), Value(0.0), nn_34578, V3_33866, len_33829); });
} else {
(void)({ Value t67098 = (equal(how_34579, Value(1.0)) ? ({ Value t67096 = element(p_34580, 0.0); f4186(t67096, element(p_34580, 1.0), Value(0.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }) : (equal(how_34579, Value(2.0)) ? ({ double t67097 = (-num(element(p_34580, 0.0))); f4186(Value(t67097), element(p_34580, 1.0), Value(1.0), tw_33833, kE_33835, S37_33823, sideY_33832, th_33834, TT_33825); }) : listed({Value(0.0), Value(0.0)}))); double t67099 = ((equal(how_34579, Value(1.0)) || equal(how_34579, Value(2.0))) ? 0.0 : 1.0); f4187(p_34580, t67098, Value(t67099), Value((equal(how_34579, Value(1.0)) ? 1.0 : (equal(how_34579, Value(2.0)) ? 2.0 : 0.0))), nn_34578, V3_33866, len_33829); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t67101 = ({ const Value t67100 = hood_33845->v; !truthy(t67100) ? t67100 : Hd_33846; }); !truthy(t67101) ? t67101 : liftH_33860; }))) {
{
Value m3_34581 = get(hood_33845->v, NM(200), SITE(41655));
(void)(hood_33845->v = made(SHAPE(630), {Value(((-((num(len_33829) / 2.0) - num(m3_34581))) / 100.0)), Value((num(get(hood_33845->v, NM(173), SITE(41656))) / 100.0)), ({ const Value t67102 = get(get(E2_33818, NM(1260), SITE(41657)), NM(513), SITE(41658)); !t67102.none() ? t67102 : Value(0.24); }), ({ const Value t67103 = get(get(E2_33818, NM(1260), SITE(41659)), NM(616), SITE(41660)); truthy(t67103) ? t67103 : Value(0.0); }), ({ const Value t67104 = global(NM(136), SITE(41661)); ({ const Value t67105[] = {made(SHAPE(10), {Value(std::floor(((num(m3_34581) - 2.0) / 5.0)))}), Value(function(w4286, "", 2, {Value(reinterpret_cast<uint64_t>(topH_33862), 0), len_33829, m3_34581, liftH_33860, Ol_33837}, 2))}; invoke(t67104, NM(80), SITE(41662), t67105, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_33845->v)) {
{
double m3_34588 = (num(get(hood_33845->v, NM(200), SITE(41663))) / 100.0); double y02_34589 = f4287(get(hood_33845->v, NM(200), SITE(41664)), len_33829, Ol_33837);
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
if (truthy(({ Value t67107; t67107 = ({ const Value t67108 = get(E2_33818, NM(1742), SITE(41665)); if (t67108.none()) goto L67106; get(t67108, NM(783), SITE(41666)); }); L67106: t67107; }))) {
(void)(hood_33845->v = made(SHAPE(632), {Value((({ Value t67109 = element(get(get(E2_33818, NM(1742), SITE(41667)), NM(783), SITE(41668)), 0.0); (num(t67109) - (num(len_33829) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_33818, NM(1742), SITE(41669)), NM(783), SITE(41670)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t67110 = element(get(get(E2_33818, NM(1742), SITE(41671)), NM(783), SITE(41672)), 2.0); truthy(t67110) ? t67110 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t67112; t67112 = ({ const Value t67113 = more7_33822->v; if (t67113.none()) goto L67111; get(t67113, NM(904), SITE(41673)); }); L67111: t67112; }))) {
(void)({ const Value t67114 = more7_33822->v; ({ const Value t67115[] = {made(SHAPE(633), {put5_33867, c2_33836, Value(S37_33823), Value(TT_33825), len_33829, Value(function(w4289, "top", 1, {Ol_33837, Value(h4_33828), len_33829}, 2))})}; invoke(t67114, NM(904), SITE(41674), t67115, uint32_t(1)); }); });
}
Value tex2_33868 = ({ const Value t67116 = gl_33816; ({ const Value t67117[] = {Value(S37_33823), Value(TT_33825)}; invoke(t67116, NM(1302), SITE(41675), t67117, uint32_t(2)); }); });
(void)({ const Value t67118 = gl_33816; ({ const Value t67119[] = {tex2_33868, get(c2_33836, NM(1476), SITE(41676))}; invoke(t67118, NM(143), SITE(41677), t67119, uint32_t(2)); }); });

return made(SHAPE(634), {({ const Value t67120 = gl_33816; ({ const Value t67121[] = {TX(2441), ({ const Value t67122[] = {V3_33866}; construct(global(NM(490), SITE(41678)), t67122, uint32_t(1)); })}; invoke(t67120, NM(1694), SITE(41679), t67121, uint32_t(2)); }); }), tex2_33868, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len_33829) / 100.0)), Value((num(w_33827) / 100.0)), Value((h4_33828 / 100.0)), Value(!!truthy(get(E2_33818, NM(618), SITE(41680)))), hood_33845->v, lid6_33861, ({ const Value t67123 = body3_33819; ({ const Value t67124[] = {Value(function(w4292, "", 1, {}, 2))}; invoke(t67123, NM(41), SITE(41681), t67124, uint32_t(1)); }); }), ({ const Value t67126 = ({ const Value t67125 = trim_33820->v; truthy(t67125) ? t67125 : body3_33819; }); ({ const Value t67127[] = {Value(function(w4293, "", 1, {}, 2))}; invoke(t67126, NM(41), SITE(41682), t67127, uint32_t(1)); }); }), f4290(note2_33840, (num(len_33829) / 200.0)), f4290(notef_33841, ((-num(len_33829)) / 200.0)), ({ const Value t67128 = get(side7_33817, NM(557), SITE(41683)); ({ const Value t67129[] = {Value(function(w4294, "", 1, {len_33829}, 2))}; invoke(t67128, NM(41), SITE(41684), t67129, uint32_t(1)); }); }), Value(function(w4295, "free", 0, {gl_33816, tex2_33868}, 2))});
}
// function 107041
Value w4233(const Call& c) { (void)c;      
return null;
}
// function 107114
Value w4253(const Call& c) { Globals& G = *now_; (void)c;   const Value l_34323 = c.fn->held_()[0]; const double X_34320 = num(c.fn->held_()[1]); const Value w0_34321 = c.fn->held_()[2]; const Value p_34318 = c.fn->held_()[3]; const Value w1_34322 = c.fn->held_()[4];  const Value t67549 = listOf(c[0]); Value z_34342 = element(t67549, 0.0); Value t_34343 = element(t67549, 1.0); Value i_34344 = c[1]; 
Value u_34345 = element(l_34323, Jmax(0.0, (num(i_34344) - 1.0))); Value v_34346 = element(l_34323, ({ double t67550 = (num(lengthOf(l_34323, SITE(41862))) - 1.0); Jmin(t67550, num(add(i_34344, Value(1.0)))); })); double k_34347 = ({ double t67553 = ({ Value t67551 = element(v_34346, 1.0); (num(t67551) - num(element(u_34345, 1.0))); }); (t67553 / Jmax(0.1, ({ Value t67552 = element(v_34346, 0.0); (num(t67552) - num(element(u_34345, 0.0))); }))); }); Value o_34348 = listed({listed({listed({add(Value(X_34320), w0_34321), get(p_34318, NM(33), SITE(41863)), z_34342}), ({ const Value t67554[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm_3407, undefined, t67554, uint32_t(1)); })})});
{ double e_34349 = 0.0;
for (; (e_34349 <= 6.0); (e_34349 = (e_34349 + 1.0))) {
{
double A3_34350 = (((e_34349 / 6.0) * M_PI) / 2.0);
(void)({ const Value t67556 = o_34348; ({ const Value t67557[] = {listed({listed({Value(({ double t67559 = ({ Value t67558 = add(Value(X_34320), w1_34322); (num(t67558) - num(get(p_34318, NM(108), SITE(41864)))); }); (t67559 + (num(get(p_34318, NM(108), SITE(41865))) * std::cos(A3_34350))); })), Value(({ double t67561 = ({ double t67560 = (num(t_34343) - 1.0); (t67560 - num(get(p_34318, NM(108), SITE(41866)))); }); (t67561 + (num(get(p_34318, NM(108), SITE(41867))) * std::sin(A3_34350))); })), z_34342}), ({ const Value t67562[] = {listed({Value(std::cos(A3_34350)), Value(std::sin(A3_34350)), Value(((-k_34347) * std::sin(A3_34350)))})}; call(G.norm_3407, undefined, t67562, uint32_t(1)); })})}; invoke(t67556, NM(5), SITE(41868), t67557, uint32_t(1)); }); });
}
} }
(void)({ const Value t67563 = o_34348; ({ const Value t67564[] = {listed({listed({Value((X_34320 + ((num(w1_34322) - num(get(p_34318, NM(108), SITE(41869)))) * 0.5))), Value((num(t_34343) - 0.25)), z_34342}), ({ const Value t67565[] = {listed({Value(0.05), Value(1.0), Value((-k_34347))})}; call(G.norm_3407, undefined, t67565, uint32_t(1)); })}), listed({listed({Value(X_34320), t_34343, z_34342}), ({ const Value t67566[] = {listed({Value(0.0), Value(1.0), Value((-k_34347))})}; call(G.norm_3407, undefined, t67566, uint32_t(1)); })})}; invoke(t67563, NM(5), SITE(41870), t67564, uint32_t(2)); }); });
{ double e_34351 = (num(lengthOf(o_34348, SITE(41871))) - 2.0);
for (; (e_34351 >= 0.0); (e_34351 = (e_34351 - 1.0))) {
(void)({ const Value t67568 = o_34348; ({ const Value t67569[] = {listed({listed({Value(((2.0 * X_34320) - num(element(element(element(o_34348, e_34351), 0.0), 0.0)))), element(element(element(o_34348, e_34351), 0.0), 1.0), z_34342}), listed({Value((-num(element(element(element(o_34348, e_34351), 1.0), 0.0)))), element(element(element(o_34348, e_34351), 1.0), 1.0), element(element(element(o_34348, e_34351), 1.0), 2.0)})})}; invoke(t67568, NM(5), SITE(41872), t67569, uint32_t(1)); }); });
} }
return o_34348;
}
// function 107408
Value w4303(const Call& c) { (void)c;     Value q2_34637 = c[0]; 
return ({ const Value t67732 = q2_34637; ({ const Value t67733[] = {TX(103)}; invoke(t67732, NM(45), SITE(41942), t67733, uint32_t(1)); }); });
}
// rear 108110
Value w4326(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34722 = c.fn->held_()[0]; const Value low9_34726 = c.fn->held_()[1]; const Value s2_34723 = c.fn->held_()[2];  Value P14_34728 = c[0]; 
for (Walk t68028(get(q2_34722, NM(104), SITE(42079))); t68028.next();) { Value t_34729 = t68028.now();
(void)({ const Value t68029 = P14_34728; ({ Arr* t68030 = array(1); spread(t68030, t_34729); const Value t68030r = invoke(t68029, NM(518), SITE(42080), t68030->a, uint32_t(t68030->n)); keep(t68030); t68030r; }); });
}
if (truthy(element(get(q2_34722, NM(104), SITE(42081)), 0.0))) {
(void)({ const Value t68031[] = {P14_34728, Value(({ Value t68032 = element(element(get(q2_34722, NM(104), SITE(42082)), 0.0), 0.0); (num(t68032) - (num(element(element(get(q2_34722, NM(104), SITE(42083)), 0.0), 2.0)) * 0.3)); })), ({ const Value t68033 = get(q2_34722, NM(402), SITE(42084)); !t68033.none() ? t68033 : Value((num(low9_34726) - 8.0)); }), ({ const Value t68034 = get(q2_34722, NM(1271), SITE(42085)); !t68034.none() ? t68034 : Value(12.0); })}; call(G.below_3427, undefined, t68031, uint32_t(4)); });
}
if (truthy(get(q2_34722, NM(1740), SITE(42086)))) {
(void)({ Arr* t68035 = array(4); t68035->push(P14_34728); spread(t68035, ({ const Value t68036 = get(q2_34722, NM(1740), SITE(42087)); ({ const Value t68037[] = {Value(0.0), Value(4.0)}; invoke(t68036, NM(197), SITE(42088), t68037, uint32_t(2)); }); })); t68035->push(Value(true)); t68035->push(element(get(q2_34722, NM(1740), SITE(42089)), 4.0)); const Value t68035r = call(G.bigear_3458, undefined, t68035->a, uint32_t(t68035->n)); keep(t68035); t68035r; });
}
(void)({ Value t68039; t68039 = ({ const Value t68040 = q2_34722; const Value t68041 = get(t68040, NM(436), SITE(42090)); if (t68041.none()) goto L68038; ({ const Value t68042[] = {P14_34728, Value(1.0)}; call(t68041, t68040, t68042, uint32_t(2)); }); }); L68038: t68039; });
(void)({ const Value t68043 = P14_34728; ({ const Value t68044[] = {({ const Value t68045[] = {s2_34723}; call(G.shell2_3418, undefined, t68045, uint32_t(1)); }), get(q2_34722, NM(156), SITE(42091))}; invoke(t68043, NM(166), SITE(42092), t68044, uint32_t(2)); }); });
(void)({ const Value t68046[] = {P14_34728, ({ const Value t68047[] = {s2_34723}; call(G.shell2_3418, undefined, t68047, uint32_t(1)); }), Value(function(w4327, "", 0, {q2_34722, P14_34728}, 2))}; call(G.inside9_3420, undefined, t68046, uint32_t(3)); });
(void)f4296(P14_34728, s2_34723, ({ const Value t68048 = get(q2_34722, NM(117), SITE(42093)); !t68048.none() ? t68048 : Value(0.35); }));
(void)({ const Value t68049 = q2_34722; ({ const Value t68050[] = {P14_34728}; invoke(t68049, NM(513), SITE(42094), t68050, uint32_t(1)); }); });
(void)({ const Value t68051 = P14_34728; ({ const Value t68052[] = {({ const Value t68053[] = {s2_34723}; call(G.shell2_3418, undefined, t68053, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.5)}; invoke(t68051, NM(168), SITE(42095), t68052, uint32_t(4)); }); });
(void)({ Value t68055; t68055 = ({ const Value t68056 = q2_34722; const Value t68057 = get(t68056, NM(459), SITE(42096)); if (t68057.none()) goto L68054; ({ const Value t68058[] = {P14_34728, Value(1.0)}; call(t68057, t68056, t68058, uint32_t(2)); }); }); L68054: t68055; });
return undefined;
}
// lens2 126257
Value w4406(const Call& c) { Globals& G = *now_; (void)c;     const Value t69078 = c[0]; needObject(t69078); Value yaw_35127 = get(t69078, NM(576), SITE(42580)); Value pitch_35128 = get(t69078, NM(152), SITE(42581)); Value t69079 = get(t69078, NM(521), SITE(42582)); if (t69079.undef()) t69079 = Value(0.0); Value roll4_35129 = t69079; Value F6_35130 = get(t69078, NM(255), SITE(42583)); Value asp_35131 = get(t69078, NM(1772), SITE(42584)); Value t69080 = get(t69078, NM(1038), SITE(42585)); if (t69080.undef()) t69080 = Value(0.0); Value cy_35132 = t69080; Value t69081 = get(t69078, NM(183), SITE(42586)); if (t69081.undef()) t69081 = Value(0.35); Value near13_35133 = t69081; Value t69082 = get(t69078, NM(312), SITE(42587)); if (t69082.undef()) t69082 = Value(60000.0); Value far6_35134 = t69082; 
double cy__35135 = std::cos(num(yaw_35127)); double sy_35136 = std::sin(num(yaw_35127)); double cp_35137 = std::cos(num(pitch_35128)); double sp_35138 = std::sin(num(pitch_35128)); double cr_35139 = std::cos(num(roll4_35129)); double sr_35140 = std::sin(num(roll4_35129));
Box* X_35141 = box(listed({Value(cy__35135), Value(0.0), Value(sy_35136)})); Value f3_35142 = listed({Value((sy_35136 * cp_35137)), Value(sp_35138), Value(((-cy__35135) * cp_35137))}); Box* Y_35143 = box(listed({Value(((-sy_35136) * sp_35138)), Value(cp_35137), Value((cy__35135 * sp_35138))}));
Value X12_35144 = ({ const Value t69083 = X_35141->v; ({ const Value t69084[] = {Value(function(w4407, "", 2, {Value(cr_35139), Value(reinterpret_cast<uint64_t>(Y_35143), 0), Value(sr_35140)}, 2))}; invoke(t69083, NM(41), SITE(42588), t69084, uint32_t(1)); }); }); Value Y12_35145 = ({ const Value t69085 = Y_35143->v; ({ const Value t69086[] = {Value(function(w4408, "", 2, {Value(cr_35139), Value(reinterpret_cast<uint64_t>(X_35141), 0), Value(sr_35140)}, 2))}; invoke(t69085, NM(41), SITE(42589), t69086, uint32_t(1)); }); });
(void)(X_35141->v = X12_35144);
(void)(Y_35143->v = Y12_35145);
Value m3_35146 = call(G.M42_3825, undefined, nullptr, uint32_t(0)); double a2_35147 = ({ Value t69087 = add(far6_35134, near13_35133); (num(t69087) / (num(far6_35134) - num(near13_35133))); }); double b_35148 = ({ double t69088 = (((-2.0) * num(far6_35134)) * num(near13_35133)); (t69088 / (num(far6_35134) - num(near13_35133))); });
{ double i_35153 = 0.0;
for (; (i_35153 < 3.0); (i_35153 = (i_35153 + 1.0))) {
{
(void)({ double t69092 = (i_35153 * 4.0); ({ const double t69091 = (num(({ Value t69090 = X_35141->v; element(t69090, i_35153); })) * num(F6_35130)); put(m3_35146, Value(t69092), Value(t69091)); t69091; }); });
(void)({ double t69096 = ((i_35153 * 4.0) + 1.0); ({ const double t69095 = ({ double t69094 = ((num(({ Value t69093 = Y_35143->v; element(t69093, i_35153); })) * num(F6_35130)) * num(asp_35131)); (t69094 + (num(cy_35132) * num(element(f3_35142, i_35153)))); }); put(m3_35146, Value(t69096), Value(t69095)); t69095; }); });
(void)({ double t69098 = ((i_35153 * 4.0) + 2.0); ({ const double t69097 = (num(element(f3_35142, i_35153)) * a2_35147); put(m3_35146, Value(t69098), Value(t69097)); t69097; }); });
(void)({ double t69100 = ((i_35153 * 4.0) + 3.0); ({ const Value t69099 = element(f3_35142, i_35153); put(m3_35146, Value(t69100), t69099); t69099; }); });
}
} }
(void)({ const double t69101 = b_35148; put(m3_35146, Value(14.0), Value(t69101)); t69101; });
(void)({ const double t69104 = ({ const double t69103 = ({ const double t69102 = 0.0; put(m3_35146, Value(15.0), Value(t69102)); t69102; }); put(m3_35146, Value(13.0), Value(t69103)); t69103; }); put(m3_35146, Value(12.0), Value(t69104)); t69104; });
return m3_35146;
}
// put5 143348
Value f4575(Value s2_36175, Value k_36176, Value x_36177) { 
(void)({ Value t71073 = ({ const Value t71071 = s2_36175; Value t71070 = get(t71071, NM(1066), SITE(44054)); if (!truthy(t71070)) { t71070 = Value(object()); set(t71071, NM(1066), t71070, SITE(44055)); } t71070; }); ({ const Value t71072 = ({ Arr* t71068 = array(2); spread(t71068, ({ const Value t71069 = element(get(s2_36175, NM(1066), SITE(44053)), k_36176); truthy(t71069) ? t71069 : Value(array()); })); t71068->push(x_36177); Value{t71068}; }); put(t71073, k_36176, t71072); t71072; }); });
return undefined;
}
// function 144355
Value w4694(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36498 = c.fn->held_()[0];  Value i2_36514 = c[0]; 
return Value(({ Value t72064 = get(element(G.CARS4_4344, i2_36514), NM(1874), SITE(44877)); less(t72064, Value(Jmin(3.0, num(add(({ const Value t72063[] = {s2_36498}; call(G.tier_4476, undefined, t72063, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 145777
Value w4763(const Call& c) { (void)c;     Value x_36767 = c[0]; 
return get(x_36767, NM(97), SITE(45811));
}
// function 147257
Value w4885(const Call& c) { (void)c;     Value p3_37165 = c[0]; 
(void)({ const Value t74689 = p3_37165; ({ const Value t74690[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1613)}; invoke(t74689, NM(108), SITE(47439), t74690, uint32_t(5)); }); });
(void)({ const Value t74691 = p3_37165; ({ const Value t74692[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1679)}; invoke(t74691, NM(108), SITE(47440), t74692, uint32_t(5)); }); });
return undefined;
}
// function 149102
Value w5057(const Call& c) { (void)c;   const Value d_37788 = c.fn->held_()[0];  Value q2_37796 = c[0]; 
return Value((num(q2_37796) * (0.2 + (0.8 * num(d_37788)))));
}
// function 150645
Value w5176(const Call& c) { Globals& G = *now_; (void)c;   const double L2_38198 = num(c.fn->held_()[0]);  Value p3_38200 = c[0]; 
return ({ const Value t77356[] = {p3_38200, Value(L2_38198)}; call(G.spanner_1369, undefined, t77356, uint32_t(2)); });
}
// function 150976
Value w5208(const Call& c) { (void)c;   const Value t_38248 = c.fn->held_()[0];  Value p2_38267 = c[0]; 
double a2_38268 = (0.16 * std::sin((num(t_38248) * 0.5)));
(void)({ const Value t77553 = p2_38267; ({ const Value t77554[] = {Value(a2_38268), Value(0.0), Value(function(w5209, "", 1, {t_38248}, 2)), Value(0.0), Value(((std::cos((num(t_38248) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t77553, NM(410), SITE(49040), t77554, uint32_t(6)); }); });
return undefined;
}
// corner3 152068
Value f5328(Value c2_38640) { Globals& G = *now_; 
const Value t78323 = c2_38640; needObject(t78323); Value P14_38641 = get(t78323, NM(614), SITE(49491)); Value G15_38642 = get(t78323, NM(404), SITE(49492)); double hit2_38643 = 1.7; double len_38645 = 12.6; Value C4_38646 = add(get(G15_38642, NM(110), SITE(49493)), Value(0.3)); Value d_38647 = ({ const Value t78324[] = {TX(4159), C4_38646, made(SHAPE(879), {Value(4.2), Value(1.0), made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t78324, uint32_t(3)); });
(void)({ const Value t78327 = ({ const Value t78325 = d_38647; ({ const Value t78326[] = {add(get(G15_38642, NM(512), SITE(49494)), Value(0.25)), Value(1.0)}; invoke(t78325, NM(898), SITE(49495), t78326, uint32_t(2)); }); }); ({ const Value t78328[] = {Value((-1.0))}; invoke(t78327, NM(625), SITE(49496), t78328, uint32_t(1)); }); });
Value wave_38648 = get(d_38647, NM(104), SITE(49497));
(void)({ const Value t78337 = ({ const Value t78335 = ({ const Value t78333 = ({ const Value t78331 = ({ const Value t78329 = d_38647; ({ const Value t78330[] = {TX(949), Value(1.6)}; invoke(t78329, NM(902), SITE(49498), t78330, uint32_t(2)); }); }); ({ const Value t78332[] = {TX(978), Value(1.0)}; invoke(t78331, NM(902), SITE(49499), t78332, uint32_t(2)); }); }); ({ const Value t78334[] = {TX(778), Value(1.8)}; invoke(t78333, NM(902), SITE(49500), t78334, uint32_t(2)); }); }); ({ const Value t78336[] = {TX(782), Value(9.0)}; invoke(t78335, NM(902), SITE(49501), t78336, uint32_t(2)); }); }); invoke(t78337, NM(65), SITE(49502), nullptr, uint32_t(0)); });
return made(SHAPE(877), {Value(len_38645), Value(function(w5330, "view", 1, {P14_38641}, 2)), listed({listed({Value(8.2), TX(2620), TX(4160)})}), listed({listed({Value(0.0), TX(4161), Value(0.0), Value(0.6), Value(hit2_38643)}), listed({Value(hit2_38643), TX(4150), Value(4.0), Value(0.2)}), listed({Value((hit2_38643 + 0.01)), TX(4162), Value(4.0), Value(0.15)}), listed({add(wave_38648, Value(0.2)), TX(955), Value(4.0)})}), Value(function(w5331, "at", 1, {Value(hit2_38643), d_38647, P14_38641, G15_38642}, 0))});
}
Value w5328(const Call& c) { (void)c;  return Value(f5328(c[0])); }
// function 152607
Value w5454(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39092 = c.fn->held_()[0];  Value p3_39102 = c[0]; 
return ({ const Value t79205[] = {p3_39102, made(SHAPE(930), {Value(less(t_39092, Value(2.3), 1)), Value((num(t_39092) * 5.0))})}; call(G.turbo_1358, undefined, t79205, uint32_t(2)); });
}
// bottle 152697
Value f5480(Value c2_39194) { Globals& G = *now_; 
const Value t79344 = c2_39194; needObject(t79344); Value G15_39195 = get(t79344, NM(404), SITE(50129)); Value x02_39196 = add(element(get(G15_39195, NM(839), SITE(50130)), 0.0), Value(0.12)); double sx_39197 = ({ Value t79345 = add(element(get(G15_39195, NM(839), SITE(50131)), 0.0), Value(0.78)); Jmin(num(t79345), (num(element(get(G15_39195, NM(839), SITE(50132)), 1.0)) - 0.28)); }); Value y_39198 = add(get(G15_39195, NM(508), SITE(50133)), Value(0.1));
return made(SHAPE(805), {TX(4260), listed({Value(sx_39197), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_39194, NM(889), SITE(50134)), TX(4260)})}), ({ Arr* t79346 = array(4); t79346->push(listed({Value(0.06), TX(1117)})); t79346->push(listed({Value(1.36), TX(3682), Value((-7.0))})); spread(t79346, ({ const Value t79347[] = {({ const Value t79348[] = {Value(1.62), Value(3.2)}; call(G.backs2_4609, undefined, t79348, uint32_t(2)); }), TX(3677)}; call(G.cue_4613, undefined, t79347, uint32_t(2)); })); t79346->push(listed({Value(3.83), TX(1056)})); Value{t79346}; }), Value(function(w5481, "at", 1, {x02_39196, Value(sx_39197), y_39198, c2_39194}, 0))});
}
// function 155449
Value w5587(const Call& c) { Globals& G = *now_; (void)c;   const Value d_39654 = c.fn->held_()[0];  Value l_39660 = c[0]; 
return ({ const Value t80205 = element(l_39660, 2.0); !truthy(t80205) ? t80205 : Value(!truthy(({ const Value t80204 = get(d_39654, NM(527), SITE(50759)); !truthy(t80204) ? t80204 : Value(({ Value t80203 = element(l_39660, 1.0); equal(t80203, ({ const Value t80202[] = {get(d_39654, NM(398), SITE(50760))}; call(G.HOST_4904, undefined, t80202, uint32_t(1)); })); })); }))); });
}
// home 155470
Value f5592(Value c2_39678, Value d_39679) { Globals& G = *now_; 
const Value t80228 = c2_39678; needObject(t80228); Value P14_39680 = get(t80228, NM(614), SITE(50778)); Value G15_39681 = get(t80228, NM(404), SITE(50779)); bool first3_39682 = equal(get(d_39679, NM(9), SITE(50780)), TX(4339)); Value a2_39683 = ({ const Value t80229[] = {P14_39680, Value(1.7)}; call(G.spot5_4949, undefined, t80229, uint32_t(2)); }); double stop2_39684 = 3.2; double len_39685 = 6.6; Value small9_39687 = ({ const Value t80230 = get(G15_39681, NM(1114), SITE(50781)); truthy(t80230) ? t80230 : Value(equal(get(G15_39681, NM(9), SITE(50782)), TX(1216))); }); Value who4_39688 = (first3_39682 ? listed({listed({TX(2730), Value(0.0)})}) : G.crew2_4948);
return made(SHAPE(873), {Value(len_39685), listed({Value(0.62)}), Value(4.1), Value(function(w5594, "view", 1, {G15_39681, a2_39683}, 2)), Value(array()), (first3_39682 ? listed({listed({Value(1.0), TX(955), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4340), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4340), Value((-1.0)), Value(0.3)})})), Value(function(w5595, "at", 1, {G15_39681, small9_39687, who4_39688, a2_39683, d_39679, Value(first3_39682), Value(stop2_39684)}, 0))});
}
// rebuild 160538
Value f5655() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_5175, NM(1916), SITE(51225)), get(G.S36_5175, NM(92), SITE(51226)));
(void)({ const Value t80728 = G.store4_4106; ({ const Value t80729[] = {TX(4385), get(G.S36_5175, NM(1916), SITE(51227))}; invoke(t80728, NM(162), SITE(51228), t80729, uint32_t(2)); }); });
(void)({ Value t80732 = G.S36_5175; ({ const Value t80731 = ({ const Value t80730 = global(NM(1009), SITE(51229)); invoke(t80730, NM(919), SITE(51230), nullptr, uint32_t(0)); }); set(t80732, NM(2215), t80731, SITE(51231)); t80731; }); });
(void)({ const Value t80733 = G.host3_5156; ({ const Value t80734[] = {TX(2979)}; invoke(t80733, NM(2207), SITE(51232), t80734, uint32_t(1)); }); });
return undefined;
}
// front5 162038
Value f5692() { Globals& G = *now_; 
(void)({ Value t81236 = ({ const Value t81234[] = {TX(4478)}; call(G.__5148, undefined, t81234, uint32_t(1)); }); ({ const Value t81235 = get(get(G.drivers_4108, NM(919), SITE(51805)), NM(18), SITE(51806)); set(t81236, NM(2205), t81235, SITE(51807)); t81235; }); });
return undefined;
}
// open 65
Value w5742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t82208 = c[0]; needObject(t82208); Value t82209 = get(t82208, NM(81), SITE(52926)); if (t82209.undef()) t82209 = Value(true); Value on13_40170 = t82209; Value state4_40171 = get(t82208, NM(499), SITE(52927)); Value chips_40172 = get(t82208, NM(2334), SITE(52928)); 
if (!truthy(on13_40170)) {
{ try {
(void)({ Value t82212; t82212 = ({ const Value t82213 = get(self, NM(1888), SITE(52929)); if (t82213.none()) goto L82211; ({ const Value t82214[] = {made(SHAPE(524), {Value(false)})}; invoke(t82213, NM(2335), SITE(52930), t82214, uint32_t(1)); }); }); L82211: t82212; });
}
 catch (Thrown& t82210) { (void)t82210; 
} }
}
(void)({ const Value t82215 = state4_40171; set(self, NM(499), t82215, SITE(52931)); t82215; });
(void)({ const Value t82216 = chips_40172; set(self, NM(2334), t82216, SITE(52932)); t82216; });
if (truthy(get(self, NM(1802), SITE(52933)))) {
return undefined;
}
(void)({ const bool t82217 = true; set(self, NM(1802), Value(t82217), SITE(52934)); t82217; });
(void)({ const Value t82219 = ({ const Value t82218 = on13_40170; !truthy(t82218) ? t82218 : Value(!!truthy(get(self, NM(1180), SITE(52935)))); }); set(self, NM(81), t82219, SITE(52936)); t82219; });

(void)f5743(TX(4656), Value(function(w5746, "", 1, {self}, 2)));
(void)f5743(TX(4605), Value(function(w5747, "", 1, {self}, 2)));
(void)({ const Value t82220[] = {TX(4656), Value(function(w5748, "", 1, {self}, 2))}; call(global(NM(2247), SITE(52937)), undefined, t82220, uint32_t(2)); });
(void)({ const Value t82221[] = {TX(4657), Value(function(w5749, "", 1, {self}, 2))}; call(global(NM(2247), SITE(52938)), undefined, t82221, uint32_t(2)); });
(void)({ const Value t82222 = global(NM(31), SITE(52939)); ({ const Value t82223[] = {TX(4658), Value(function(w5750, "", 0, {self}, 2)), Value(true)}; invoke(t82222, NM(2247), SITE(52940), t82223, uint32_t(3)); }); });
(void)({ const Value t82224 = global(NM(31), SITE(52941)); ({ const Value t82225[] = {TX(4659), Value(function(w5751, "", 0, {self}, 2))}; invoke(t82224, NM(2247), SITE(52942), t82225, uint32_t(2)); }); });
(void)({ const Value t82226[] = {TX(4660), Value(function(w5752, "", 0, {self}, 2))}; call(global(NM(2247), SITE(52943)), undefined, t82226, uint32_t(2)); });
Value gl_40174 = TX(26);
{ try {
Value g_40184 = ({ const Value t82230 = ({ const Value t82228 = global(NM(31), SITE(52944)); ({ const Value t82229[] = {TX(310)}; invoke(t82228, NM(604), SITE(52945), t82229, uint32_t(1)); }); }); ({ const Value t82231[] = {TX(4661)}; invoke(t82230, NM(605), SITE(52946), t82231, uint32_t(1)); }); }); Value e_40185 = ({ const Value t82232 = g_40184; ({ const Value t82233[] = {TX(4662)}; invoke(t82232, NM(2336), SITE(52947), t82233, uint32_t(1)); }); });
(void)(gl_40174 = ({ Value t82238 = add(Value(toStr(({ const Value t82234 = g_40184; ({ const Value t82235[] = {(truthy(e_40185) ? get(e_40185, NM(2337), SITE(52948)) : Value(7937.0))}; invoke(t82234, NM(2338), SITE(52949), t82235, uint32_t(1)); }); }))), TX(4663)); add(t82238, ({ const Value t82236 = g_40184; ({ const Value t82237[] = {Value(3379.0)}; invoke(t82236, NM(2338), SITE(52950), t82237, uint32_t(1)); }); })); }));
(void)({ Value t82240; t82240 = ({ const Value t82243 = ({ const Value t82241 = g_40184; ({ const Value t82242[] = {TX(4664)}; invoke(t82241, NM(2336), SITE(52951), t82242, uint32_t(1)); }); }); if (t82243.none()) goto L82239; invoke(t82243, NM(2339), SITE(52952), nullptr, uint32_t(0)); }); L82239: t82240; });
}
 catch (Thrown& t82227) { (void)t82227; 
(void)(gl_40174 = TX(196));
} }
(void)({ const Value t82244 = self; ({ const Value t82245[] = {TX(2594), made(SHAPE(1017), {get(global(NM(2318), SITE(52953)), NM(2343), SITE(52954)), global(NM(34), SITE(52955)), global(NM(35), SITE(52956)), global(NM(1093), SITE(52957)), get(global(NM(2318), SITE(52958)), NM(2344), SITE(52959)), gl_40174, get(global(NM(2318), SITE(52960)), NM(2345), SITE(52961))})}; invoke(t82244, NM(1934), SITE(52962), t82245, uint32_t(2)); }); });
(void)({ const Value t82251 = ({ const Value t82249 = ({ const Value t82247 = ({ const Value t82246[] = {TX(4665)}; call(global(NM(1189), SITE(52963)), undefined, t82246, uint32_t(1)); }); ({ const Value t82248[] = {Value(function(w5753, "", 1, {}, 2))}; invoke(t82247, NM(1200), SITE(52964), t82248, uint32_t(1)); }); }); ({ const Value t82250[] = {Value(function(w5754, "", 1, {self}, 2))}; invoke(t82249, NM(1200), SITE(52965), t82250, uint32_t(1)); }); }); ({ const Value t82252[] = {Value(function(w5755, "", 0, {}, 2))}; invoke(t82251, NM(2346), SITE(52966), t82252, uint32_t(1)); }); });
return undefined;
}
// clamp 411
Value w5796(const Call& c) { (void)c;     Value x_40302 = c[0]; Value t82695 = c[1]; if (t82695.undef()) t82695 = Value(0.0); Value a2_40303 = t82695; Value t82696 = c[2]; if (t82696.undef()) t82696 = Value(1.0); Value b_40304 = t82696; 
return (less(x_40302, a2_40303, 0) ? a2_40303 : (less(x_40302, b_40304, 1) ? b_40304 : x_40302));
}
// event 687
Value w5830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_40403 = c[0]; Value t82860 = c[1]; if (t82860.undef()) t82860 = Value(0.0); Value a2_40404 = t82860; 
Value t_40405 = ({ const Value t82861 = get(self, NM(104), SITE(53474)); truthy(t82861) ? t82861 : Value(object()); });
if ((equal(e_40403, Value(1.0)) && (less(get(t_40405, NM(2397), SITE(53475)), Value(0.5), 1) || less(get(t_40405, NM(201), SITE(53476)), Value(0.12), 1)))) {
(void)({ const Value t82862 = self; ({ const Value t82863[] = {({ const Value t82864[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t82865 = get(t_40405, NM(201), SITE(53477)); truthy(t82865) ? t82865 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp_25, undefined, t82864, uint32_t(3)); })}; invoke(t82862, NM(836), SITE(53478), t82863, uint32_t(1)); }); });
} else {
if (equal(e_40403, Value(24.0))) {
(void)({ const Value t82866 = self; ({ const Value t82867[] = {Value(3.4)}; invoke(t82866, NM(836), SITE(53479), t82867, uint32_t(1)); }); });
} else {
if ((equal(e_40403, Value(5.0)) || equal(e_40403, Value(6.0)))) {
(void)({ const Value t82868 = self; ({ const Value t82869[] = {Value(2.8)}; invoke(t82868, NM(836), SITE(53480), t82869, uint32_t(1)); }); });
} else {
if (equal(e_40403, Value(20.0))) {
(void)({ const Value t82870 = self; ({ const Value t82871[] = {Value(2.2)}; invoke(t82870, NM(836), SITE(53481), t82871, uint32_t(1)); }); });
} else {
if (equal(e_40403, Value(3.0))) {
(void)({ const Value t82872 = self; ({ const Value t82873[] = {Value(1.0)}; invoke(t82872, NM(836), SITE(53482), t82873, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_40404; undefined; });
return undefined;
}
// function 1955
Value w5962(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value X_41169 = c.fn->held_()[0]; const Value h4_41166 = c.fn->held_()[1]; const double foot7_41167 = num(c.fn->held_()[2]); const Value w_41165 = c.fn->held_()[3]; const double H6_41168 = num(c.fn->held_()[4]); const Value hi_41170 = c.fn->held_()[5];  Value b_41174 = c[0]; 
double step4_41175 = (less(get(get(self, NM(910), SITE(55016)), NM(1783), SITE(55017)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(910), SITE(55014)), NM(1783), SITE(55015)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(910), SITE(55012)), NM(1783), SITE(55013)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_41176 = step4_41175;
for (; ({ double t84569 = r_41176; less(Value(t84569), get(self, NM(2451), SITE(55018)), 0); }); (void)(r_41176 = (r_41176 + step4_41175))) {
{
(void)({ const Value t84570 = TX(1475); set(b_41174, NM(49), t84570, SITE(55019)); t84570; });
(void)({ const Value t84571 = b_41174; ({ const Value t84572[] = {({ const Value t84573[] = {Value(r_41176)}; call(X_41169, undefined, t84573, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_41166) - foot7_41167))}; invoke(t84571, NM(243), SITE(55020), t84572, uint32_t(4)); }); });
bool edge5_41177 = ({ Value t84575 = ({ const Value t84574[] = {Value(r_41176)}; call(X_41169, undefined, t84574, uint32_t(1)); }); less(t84575, Value((num(w_41165) - 14.0)), 1); });
(void)({ const Value t84576[] = {b_41174, add(({ const Value t84577 = Value((r_41176 / 1000.0)); invoke(t84577, NM(966), SITE(55021), nullptr, uint32_t(0)); }), TX(4777)), (edge5_41177 ? Value((num(w_41165) - 1.0)) : ({ const Value t84578[] = {Value(r_41176)}; call(X_41169, undefined, t84578, uint32_t(1)); })), Value((num(h4_41166) - 3.0)), Value(11.0), get(G.C_113, NM(218), SITE(55022)), (edge5_41177 ? TX(32) : TX(34))}; call(G.label_133, undefined, t84576, uint32_t(7)); });
}
} }
(void)({ const Value t84579 = TX(4778); set(b_41174, NM(49), t84579, SITE(55023)); t84579; });
(void)({ const Value t84580 = b_41174; ({ const Value t84581[] = {({ const Value t84582[] = {get(get(self, NM(910), SITE(55024)), NM(1783), SITE(55025))}; call(X_41169, undefined, t84582, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_41166) - foot7_41167))}; invoke(t84580, NM(243), SITE(55026), t84581, uint32_t(4)); }); });
(void)({ const Value t84583 = listed({TX(4697), TX(4699)}); ({ const Value t84584[] = {Value(function(w5963, "", 2, {Value(H6_41168), b_41174, w_41165, X_41169, hi_41170, self}, 2))}; invoke(t84583, NM(12), SITE(55027), t84584, uint32_t(1)); }); });
return undefined;
}
// back 2187
Value w5996(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_41254 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41363 = c[0]; Value S37_41364 = c[1]; Value D9_41365 = c[2]; 
Value I2_41366 = get(self, NM(2462), SITE(55234)); Value dim10_41367 = TX(4873);
(void)({ const Value t84882 = p_41363; ({ const Value t84883[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(4874), TX(4875), Value(1.4)}; invoke(t84882, NM(250), SITE(55235), t84883, uint32_t(5)); }); });
(void)({ const Value t84884 = p_41363; ({ const Value t84885[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(4827), TX(4876)}; invoke(t84884, NM(212), SITE(55236), t84885, uint32_t(7)); }); });
(void)({ const Value t84886 = p_41363; ({ const Value t84887[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(4827), TX(4876)}; invoke(t84886, NM(212), SITE(55237), t84887, uint32_t(7)); }); });
for (Walk t84888(listed({Value((-90.0)), Value(90.0)})); t84888.next();) { Value x_41368 = t84888.now();
{
(void)({ const Value t84889 = p_41363; ({ const Value t84890[] = {x_41368, Value((-14.0)), Value(65.0), TX(4877)}; invoke(t84889, NM(215), SITE(55238), t84890, uint32_t(4)); }); });
(void)({ const Value t84891 = p_41363; ({ const Value t84892[] = {x_41368, Value((-14.0)), Value(63.6), TX(4878), TX(4879)}; invoke(t84891, NM(661), SITE(55239), t84892, uint32_t(5)); }); });
(void)({ const Value t84893 = p_41363; ({ const Value t84894[] = {x_41368, Value((-14.0)), Value(55.0), Value(14.0), TX(4880)}; invoke(t84893, NM(313), SITE(55240), t84894, uint32_t(5)); }); });
}
}
(void)({ const Value t84895 = p_41363; ({ const Value t84896[] = {S37_41364, Value(61.0), made(SHAPE(1076), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_41366, I2_41366, I2_41366}), TX(4881)})}; invoke(t84895, NM(2465), SITE(55241), t84896, uint32_t(3)); }); });
(void)({ const Value t84897 = p_41363; ({ const Value t84898[] = {S37_41364, get(S37_41364, NM(1079), SITE(55242)), get(S37_41364, NM(260), SITE(55243)), Value(58.0), Value(5.4), TX(4882)}; invoke(t84897, NM(881), SITE(55244), t84898, uint32_t(6)); }); });
(void)({ const Value t84899 = p_41363; ({ const Value t84900[] = {S37_41364, Value(42.0), Value(13.0), I2_41366, made(SHAPE(1068), {DIN3_41254, I2_41366})}; invoke(t84899, NM(2466), SITE(55245), t84900, uint32_t(5)); }); });
(void)({ const Value t84901 = p_41363; ({ const Value t84902[] = {add(TX(4883), get(S37_41364, NM(2467), SITE(55246))), Value(90.0), Value((-33.0)), Value(7.6), dim10_41367}; invoke(t84901, NM(570), SITE(55247), t84902, uint32_t(5)); }); });
(void)({ double t84903 = f5980(D9_41365); f5986(p_41363, (-90.0), (-14.0), 66.0, t84903, made(SHAPE(1077), {I2_41366, Value((-126.0)), Value(126.0)}), figured_41270, LEAN0_41261, U2_41253); });
(void)({ const Value t84904 = p_41363; ({ const Value t84905[] = {get(U2_41253, NM(97), SITE(55248)), Value((-90.0)), Value((-33.0)), Value(8.0), dim10_41367}; invoke(t84904, NM(570), SITE(55249), t84905, uint32_t(5)); }); });
for (Walk t84906(({ const Value t84908 = listed({Value((-48.0)), Value(14.0)}); invoke(t84908, NM(3), SITE(55250), nullptr, uint32_t(0)); })); t84906.next();) { const Value t84907 = listOf(t84906.now()); Value i_41369 = element(t84907, 0.0); Value y_41370 = element(t84907, 1.0);
{
(void)({ const Value t84909 = p_41363; ({ const Value t84910[] = {Value(0.0), y_41370, Value(25.0), TX(4877)}; invoke(t84909, NM(215), SITE(55251), t84910, uint32_t(4)); }); });
(void)({ const Value t84911 = p_41363; ({ const Value t84912[] = {Value(0.0), y_41370, Value(23.8), TX(4878), TX(4879)}; invoke(t84911, NM(661), SITE(55252), t84912, uint32_t(5)); }); });
{ double k_41371 = 0.0;
for (; (k_41371 <= 4.0); (k_41371 = (k_41371 + 1.0))) {
{
Value w_41372 = ({ const Value t84914[] = {Value(((-60.0) + (k_41371 * 30.0)))}; call(clk2_41242, undefined, t84914, uint32_t(1)); }); double c2_41373 = std::cos(num(w_41372)); double s2_41374 = std::sin(num(w_41372));
(void)({ const Value t84915 = p_41363; ({ const Value t84916[] = {((truthy(i_41369) ? (k_41371 == 4.0) : (k_41371 == 0.0)) ? TX(4881) : I2_41366), Value((truthy(Jmod(k_41371, 2.0)) ? 1.1 : 2.0)), Value((c2_41373 * 20.5)), add(y_41370, Value((s2_41374 * 20.5))), Value((c2_41373 * 15.0)), add(y_41370, Value((s2_41374 * 15.0)))}; invoke(t84915, NM(204), SITE(55253), t84916, uint32_t(6)); }); });
}
} }
(void)({ const Value t84917 = p_41363; ({ const Value t84918[] = {(truthy(i_41369) ? TX(4794) : TX(4791)), Value(0.0), add(y_41370, Value(14.0)), Value(7.0), dim10_41367, made(SHAPE(102), {Value(5.4)})}; invoke(t84917, NM(570), SITE(55254), t84918, uint32_t(6)); }); });
}
}
{ double i_41375 = 0.0;
for (; (i_41375 < 7.0); (i_41375 = (i_41375 + 1.0))) {
(void)({ const Value t84920 = p_41363; ({ const Value t84921[] = {Value(((-146.0) + (i_41375 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(4884), TX(4885), Value(0.8)}; invoke(t84920, NM(212), SITE(55255), t84921, uint32_t(8)); }); });
} }
(void)({ const Value t84922 = p_41363; ({ const Value t84923[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(4884), TX(4885), Value(0.8)}; invoke(t84922, NM(212), SITE(55256), t84923, uint32_t(8)); }); });
return undefined;
}
// max 3027
Value w6056(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 3201
Value w6071(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value clk2_41242 = c.fn->held_()[3]; const Value U2_41253 = c.fn->held_()[4];  Value p_41888 = c[0]; Value S37_41889 = c[1]; Value D9_41890 = c[2]; Value v_41891 = c[3]; 
Value t_41892 = get(v_41891, NM(104), SITE(56093)); Value I2_41893 = TX(5218); Value O2_41894 = TX(5219); const Value t86364 = listOf(get(self, NM(747), SITE(56094))); Value X_41895 = element(t86364, 0.0); Value Y_41896 = element(t86364, 1.0); Value q2_41897 = TX(5220);
(void)({ const Value t86365 = p_41888; ({ const Value t86366[] = {TX(4791), Value((-80.0)), Value((num(Y_41896) - 7.4)), Value(6.2), I2_41893, made(SHAPE(1096), {Value(1.0), Value(700.0)})}; invoke(t86365, NM(60), SITE(56095), t86366, uint32_t(6)); }); });
(void)({ const Value t86367 = p_41888; ({ const Value t86368[] = {TX(4792), Value(80.0), Value((num(Y_41896) - 7.4)), Value(6.2), I2_41893, made(SHAPE(1096), {Value(1.0), Value(700.0)})}; invoke(t86367, NM(60), SITE(56096), t86368, uint32_t(6)); }); });
for (Walk t86369(listed({listed({Value((-92.0)), ({ const Value t86371[] = {t_41892, D9_41890}; call(fuel2_41248, undefined, t86371, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t86372[] = {({ const Value t86373[] = {t_41892}; call(water5_41247, undefined, t86373, uint32_t(1)); })}; call(clamp51_41244, undefined, t86372, uint32_t(1)); })})})); t86369.next();) { const Value t86370 = listOf(t86369.now()); Value x_41901 = element(t86370, 0.0); Value f3_41902 = element(t86370, 1.0);
{ double i_41903 = 0.0;
for (; (i_41903 < 9.0); (i_41903 = (i_41903 + 1.0))) {
(void)({ const Value t86375 = p_41888; ({ const Value t86376[] = {add(x_41901, Value((i_41903 * 5.8))), Value((num(Y_41896) - 1.4)), Value(4.4), Value(8.0), (({ double t86378 = i_41903; (t86378 < Jround((num(({ const Value t86377[] = {f3_41902}; call(clamp51_41244, undefined, t86377, uint32_t(1)); })) * 9.0))); }) ? I2_41893 : q2_41897)}; invoke(t86375, NM(235), SITE(56097), t86376, uint32_t(5)); }); });
} }
}
(void)({ const Value t86379 = p_41888; ({ const Value t86380[] = {get(v_41891, NM(879), SITE(56098)), Value((-13.0)), Y_41896, Value(15.0), I2_41893, O2_41894, made(SHAPE(1072), {Value(3.0), Value(36.0)})}; invoke(t86379, NM(2472), SITE(56099), t86380, uint32_t(7)); }); });
(void)({ const Value t86381 = p_41888; ({ const Value t86382[] = {get(v_41891, NM(57), SITE(56100)), Value(20.0), Y_41896, Value(15.0), ({ const Value t86383 = v_41891; ({ const Value t86384[] = {I2_41893, TX(5221)}; invoke(t86383, NM(205), SITE(56101), t86384, uint32_t(2)); }); }), O2_41894, made(SHAPE(1071), {Value(14.0)})}; invoke(t86381, NM(2472), SITE(56102), t86382, uint32_t(7)); }); });
(void)({ const Value t86390 = listed({listed({TX(5132), ({ const Value t86385 = get(v_41891, NM(81), SITE(56103)); !truthy(t86385) ? t86385 : Value(!truthy(get(t_41892, NM(2211), SITE(56104)))); })}), listed({TX(5132), ({ const Value t86388 = ({ const Value t86386 = get(v_41891, NM(81), SITE(56105)); !truthy(t86386) ? t86386 : get(t_41892, NM(2211), SITE(56106)); }); !truthy(t86388) ? t86388 : Value(less(({ const Value t86387 = get(t_41892, NM(2453), SITE(56107)); truthy(t86387) ? t86387 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t86389 = get(v_41891, NM(81), SITE(56108)); !truthy(t86389) ? t86389 : Value(!!truthy(get(t_41892, NM(2478), SITE(56109)))); })})}); ({ const Value t86391[] = {Value(function(w6072, "", 2, {p_41888}, 2))}; invoke(t86390, NM(12), SITE(56110), t86391, uint32_t(1)); }); });
(void)({ const Value t86392 = p_41888; ({ const Value t86393[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(365)}; invoke(t86392, NM(215), SITE(56111), t86393, uint32_t(4)); }); });
(void)({ const Value t86394 = p_41888; ({ const Value t86395[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_41891, NM(208), SITE(56112))) ? TX(4889) : TX(5222))}; invoke(t86394, NM(215), SITE(56113), t86395, uint32_t(4)); }); });
const Value t86396 = listOf(get(self, NM(69), SITE(56114))); Value a2_41898 = element(t86396, 0.0); Value b_41899 = element(t86396, 1.0); Value r_41900 = element(t86396, 2.0);
for (Walk t86397(listed({listed({a2_41898, ({ const Value t86399[] = {Value(((-134.0) + (268.0 * num(f5984(v_41891, 280.0, clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86399, uint32_t(1)); }), Value((num(r_41900) - 5.0))}), listed({Value((-76.0)), ({ const Value t86400 = p_41888; ({ const Value t86401[] = {S37_41889, get(v_41891, NM(28), SITE(56115))}; invoke(t86400, NM(1369), SITE(56116), t86401, uint32_t(2)); }); }), Value(59.0)})})); t86397.next();) { const Value t86398 = listOf(t86397.now()); Value x_41907 = element(t86398, 0.0); Value w_41908 = element(t86398, 1.0); Value n3_41909 = element(t86398, 2.0);
{
(void)({ const Value t86402 = p_41888; ({ const Value t86403[] = {x_41907, Value((-12.0)), w_41908, TX(4837), n3_41909, Value(3.8), TX(5223), Value(12.0)}; invoke(t86402, NM(527), SITE(56117), t86403, uint32_t(8)); }); });
(void)({ const Value t86404 = p_41888; ({ const Value t86405[] = {x_41907, Value((-12.0)), Value(8.6), TX(4839)}; invoke(t86404, NM(215), SITE(56118), t86405, uint32_t(4)); }); });
(void)({ const Value t86406 = p_41888; ({ const Value t86407[] = {x_41907, Value((-12.0)), Value(8.6), Value(0.8), TX(5224)}; invoke(t86406, NM(313), SITE(56119), t86407, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3837
Value w6128(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value p_42297 = c.fn->held_()[1]; const Value W8_42300 = c.fn->held_()[2]; const Value st4_42301 = c.fn->held_()[3];  const Value t87369 = listOf(c[0]); Value X_42304 = element(t87369, 0.0); Value y_42305 = element(t87369, 1.0); Value a2_42306 = element(t87369, 2.0); Value b_42307 = element(t87369, 3.0); Value i_42308 = c[1]; 
{ double k_42309 = 0.0;
for (; (k_42309 <= 4.0); (k_42309 = (k_42309 + 1.0))) {
{
Value w_42310 = ({ const Value t87371[] = {Value(((-56.0) + (k_42309 * 28.0)))}; call(clk2_41242, undefined, t87371, uint32_t(1)); }); double c2_42311 = std::cos(num(w_42310)); double s2_42312 = std::sin(num(w_42310));
(void)({ const Value t87372 = p_42297; ({ const Value t87373[] = {W8_42300, Value((truthy(Jmod(k_42309, 2.0)) ? 1.0 : 2.2)), add(X_42304, Value((c2_42311 * 22.0))), add(y_42305, Value((s2_42312 * 22.0))), add(X_42304, Value((c2_42311 * 17.0))), add(y_42305, Value((s2_42312 * 17.0)))}; invoke(t87372, NM(204), SITE(56660), t87373, uint32_t(6)); }); });
}
} }
(void)({ const Value t87374 = p_42297; ({ const Value t87375[] = {a2_42306, Value((num(X_42304) - 15.0)), Value((num(y_42305) - 3.0)), Value(6.4), W8_42300, st4_42301}; invoke(t87374, NM(2464), SITE(56661), t87375, uint32_t(6)); }); });
(void)({ const Value t87376 = p_42297; ({ const Value t87377[] = {b_42307, add(X_42304, Value(15.0)), Value((num(y_42305) - 3.0)), Value(6.4), W8_42300, st4_42301}; invoke(t87376, NM(2464), SITE(56662), t87377, uint32_t(6)); }); });
(void)({ const Value t87378 = p_42297; ({ const Value t87379[] = {element(listed({TX(4791), TX(4792), TX(3581)}), i_42308), X_42304, add(y_42305, Value(13.0)), Value(5.8), TX(5364), made(SHAPE(1071), {Value(26.0)})}; invoke(t87378, NM(570), SITE(56663), t87379, uint32_t(6)); }); });
return undefined;
}
// back 3874
Value w6133(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42330 = c[0]; Value S37_42331 = c[1]; Value D9_42332 = c[2]; 
Value W8_42333 = TX(5367); Value st4_42334 = made(SHAPE(1042), {Value(0.8), Value(0.14), Value(0.6)}); Value dim10_42335 = TX(5368);
(void)({ const Value t87416 = p_42330; ({ const Value t87417[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5369), TX(4818), Value(1.4)}; invoke(t87416, NM(250), SITE(56686), t87417, uint32_t(5)); }); });
(void)({ const Value t87418 = p_42330; ({ const Value t87419[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t87420 = p_42330; ({ const Value t87421[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5370), TX(5371), TX(5372)}; invoke(t87420, NM(1043), SITE(56687), t87421, uint32_t(7)); }); }), TX(5373), Value(1.0)}; invoke(t87418, NM(250), SITE(56688), t87419, uint32_t(5)); }); });
for (Walk t87422(listed({Value((-56.0)), Value(56.0)})); t87422.next();) { Value X_42336 = t87422.now();
(void)({ const Value t87423 = p_42330; ({ const Value t87424[] = {X_42336, Value((-6.0)), Value(61.0), TX(365)}; invoke(t87423, NM(215), SITE(56689), t87424, uint32_t(4)); }); });
}
for (Walk t87425(get(self, NM(1135), SITE(56690))); t87425.next();) { const Value t87426 = listOf(t87425.now()); Value X_42337 = element(t87426, 0.0); Value y_42338 = element(t87426, 1.0);
(void)({ const Value t87427 = p_42330; ({ const Value t87428[] = {X_42337, y_42338, Value(27.0), TX(365)}; invoke(t87427, NM(215), SITE(56691), t87428, uint32_t(4)); }); });
}
(void)({ const Value t87429 = p_42330; ({ const Value t87430[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5374), TX(5375), Value(0.8)}; invoke(t87429, NM(212), SITE(56692), t87430, uint32_t(8)); }); });
for (Walk t87431(listed({Value((-1.0)), Value(1.0)})); t87431.next();) { Value s2_42339 = t87431.now();
{
(void)({ const Value t87432 = p_42330; ({ const Value t87433[] = {Value(((num(s2_42339) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5376), TX(5377), Value(0.8)}; invoke(t87432, NM(212), SITE(56693), t87433, uint32_t(8)); }); });
(void)({ const Value t87434 = p_42330; ({ const Value t87435[] = {listed({Value((num(s2_42339) * 22.0)), Value((-66.0)), Value((num(s2_42339) * 14.0)), Value((-72.0)), Value((num(s2_42339) * 14.0)), Value((-69.0)), Value((num(s2_42339) * 7.0)), Value((-69.0)), Value((num(s2_42339) * 7.0)), Value((-63.0)), Value((num(s2_42339) * 14.0)), Value((-63.0)), Value((num(s2_42339) * 14.0)), Value((-60.0))}), Value(0.0), TX(5373)}; invoke(t87434, NM(250), SITE(56694), t87435, uint32_t(3)); }); });
}
}
(void)({ const Value t87436[] = {p_42330, Value((-56.0)), Value((-6.0)), Value(57.0), Value(f5980(D9_42332)), made(SHAPE(1090), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t87437 = object(2); copyInto(t87437, st4_42334); t87437->put(NM(30), Value(0.7)); Value{t87437}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_41270, undefined, t87436, uint32_t(6)); });
(void)({ const Value t87438 = p_42330; ({ const Value t87439[] = {get(U2_41253, NM(97), SITE(56695)), Value((-56.0)), Value((-24.0)), Value(6.6), W8_42333}; invoke(t87438, NM(570), SITE(56696), t87439, uint32_t(5)); }); });
(void)({ const Value t87440 = p_42330; ({ const Value t87441[] = {S37_42331, Value(57.0), made(SHAPE(1070), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_42333, W8_42333, W8_42333})})}; invoke(t87440, NM(2465), SITE(56697), t87441, uint32_t(3)); }); });
{ Value r_42340 = get(S37_42331, NM(1079), SITE(56698));
for (; ({ Value t87443 = r_42340; less(t87443, get(S37_42331, NM(260), SITE(56699)), 2); }); (void)(r_42340 = add(r_42340, Value(100.0)))) {
{
Value a2_42341 = ({ const Value t87444 = p_42330; ({ const Value t87445[] = {S37_42331, r_42340}; invoke(t87444, NM(1369), SITE(56700), t87445, uint32_t(2)); }); }); double c2_42342 = std::cos(num(a2_42341)); double s2_42343 = std::sin(num(a2_42341));
(void)({ const Value t87446 = p_42330; ({ const Value t87447[] = {TX(5378), Value(2.0), Value((56.0 + (c2_42342 * 57.0))), Value(((-6.0) + (s2_42343 * 57.0))), Value((56.0 + (c2_42342 * 49.0))), Value(((-6.0) + (s2_42343 * 49.0)))}; invoke(t87446, NM(204), SITE(56701), t87447, uint32_t(6)); }); });
}
} }
(void)({ const Value t87448 = p_42330; ({ const Value t87449[] = {S37_42331, Value(40.0), Value(9.0), W8_42333, made(SHAPE(1081), {st4_42334})}; invoke(t87448, NM(2466), SITE(56702), t87449, uint32_t(5)); }); });
(void)({ const Value t87450 = p_42330; ({ const Value t87451[] = {add(TX(4883), get(S37_42331, NM(2467), SITE(56703))), Value(56.0), Value((-24.0)), Value(6.4), W8_42333, made(SHAPE(1071), {Value(48.0)})}; invoke(t87450, NM(570), SITE(56704), t87451, uint32_t(6)); }); });
for (Walk t87452(listed({Value((-56.0)), Value(56.0)})); t87452.next();) { Value X_42344 = t87452.now();
(void)({ const Value t87453 = p_42330; ({ const Value t87454[] = {Value((num(X_42344) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5379), TX(4839), Value(0.9)}; invoke(t87453, NM(212), SITE(56705), t87454, uint32_t(8)); }); });
}
(void)({ const Value t87455 = get(self, NM(1135), SITE(56706)); ({ const Value t87456[] = {Value(function(w6134, "", 2, {clk2_41242, p_42330, W8_42333, dim10_42335}, 2))}; invoke(t87455, NM(12), SITE(56707), t87456, uint32_t(1)); }); });
return undefined;
}
// poly 4993
Value w6185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_42719 = c[0]; Value r_42720 = c[1]; Value c2_42721 = c[2]; Value e_42722 = c[3]; Value t88130 = c[4]; if (t88130.undef()) t88130 = Value(1.0); Value ew_42723 = t88130; 
Value x_42724 = get(self, NM(0), SITE(57130));
(void)({ const Value t88131 = self; ({ const Value t88132[] = {q2_42719, r_42720}; invoke(t88131, NM(210), SITE(57131), t88132, uint32_t(2)); }); });
if (truthy(c2_42721)) {
{
(void)({ const Value t88133 = c2_42721; set(x_42724, NM(49), t88133, SITE(57132)); t88133; });
(void)({ const Value t88134 = x_42724; invoke(t88134, NM(143), SITE(57133), nullptr, uint32_t(0)); });
}
}
if (truthy(e_42722)) {
{
(void)({ const Value t88135 = e_42722; set(x_42724, NM(140), t88135, SITE(57134)); t88135; });
(void)({ const Value t88136 = ew_42723; set(x_42724, NM(144), t88136, SITE(57135)); t88136; });
(void)({ const Value t88137 = x_42724; invoke(t88137, NM(145), SITE(57136), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// live 6267
Value w6292(const Call& c) { Globals& G = *now_; (void)c;     Value p_43331 = c[0]; Value S37_43332 = c[1]; Value D9_43333 = c[2]; Value v_43334 = c[3]; 
Value a2_43335 = ({ const Value t90026 = p_43331; ({ const Value t90027[] = {S37_43332, get(v_43334, NM(28), SITE(58321))}; invoke(t90026, NM(1369), SITE(58322), t90027, uint32_t(2)); }); }); Value x_43336 = get(p_43331, NM(0), SITE(58323)); Value t_43337 = get(v_43334, NM(104), SITE(58324));
{ double i_43340 = 0.0;
for (; (i_43340 < 12.0); (i_43340 = (i_43340 + 1.0))) {
{
double e_43341 = (num(a2_43335) - (i_43340 * 0.04));
if (less(Value(e_43341), ({ const Value t90029 = p_43331; ({ const Value t90030[] = {S37_43332, Value(0.0)}; invoke(t90029, NM(1369), SITE(58325), t90030, uint32_t(2)); }); }), 0)) {
break;
}
(void)({ const double t90031 = (0.16 * (1.0 - (i_43340 / 12.0))); set(x_43336, NM(163), Value(t90031), SITE(58326)); t90031; });
(void)({ const Value t90032 = p_43331; ({ const Value t90033[] = {Value(0.0), Value(0.0), Value(87.0), Value(16.0), TX(5756), Value((e_43341 - 0.042)), Value(e_43341)}; invoke(t90032, NM(313), SITE(58327), t90033, uint32_t(7)); }); });
}
} }
(void)({ const double t90034 = 1.0; set(x_43336, NM(163), Value(t90034), SITE(58328)); t90034; });
Value b_43338 = ({ const Value t90035[] = {({ const Value t90036[] = {t_43337, D9_43333}; call(G.press_183, undefined, t90036, uint32_t(2)); })}; call(G.clamp3_169, undefined, t90035, uint32_t(1)); }); Value g_43339 = ({ const Value t90037[] = {({ const Value t90038 = get(t_43337, NM(522), SITE(58329)); truthy(t90038) ? t90038 : Value(0.0); })}; call(G.clamp3_169, undefined, t90037, uint32_t(1)); });
if (less(b_43338, Value(0.01), 1)) {
(void)({ const Value t90039 = p_43331; ({ const Value t90040[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5760), ({ const Value t90041[] = {Value(212.0)}; call(G.clk_170, undefined, t90041, uint32_t(1)); }), ({ const Value t90042[] = {Value((212.0 + (108.0 * num(b_43338))))}; call(G.clk_170, undefined, t90042, uint32_t(1)); })}; invoke(t90039, NM(313), SITE(58330), t90040, uint32_t(7)); }); });
}
if (less(g_43339, Value(0.01), 1)) {
(void)({ const Value t90043 = p_43331; ({ const Value t90044[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5761), ({ const Value t90045[] = {Value((148.0 - (108.0 * num(g_43339))))}; call(G.clk_170, undefined, t90045, uint32_t(1)); }), ({ const Value t90046[] = {Value(148.0)}; call(G.clk_170, undefined, t90046, uint32_t(1)); })}; invoke(t90043, NM(313), SITE(58331), t90044, uint32_t(7)); }); });
}
(void)({ const Value t90047 = p_43331; ({ const Value t90048[] = {get(v_43334, NM(57), SITE(58332)), Value(0.0), Value((-9.0)), Value(46.0), ({ const Value t90049 = v_43334; ({ const Value t90050[] = {TX(5754), TX(1548)}; invoke(t90049, NM(205), SITE(58333), t90050, uint32_t(2)); }); }), made(SHAPE(1110), {Value(600.0), Value(56.0)})}; invoke(t90047, NM(60), SITE(58334), t90048, uint32_t(6)); }); });
(void)({ const Value t90051[] = {p_43331, get(v_43334, NM(879), SITE(58335)), Value(0.0), Value(25.0), Value(25.0), TX(5754), Value(58.0)}; call(G.num2_198, undefined, t90051, uint32_t(7)); });
(void)({ const Value t90052 = p_43331; ({ const Value t90053[] = {get(v_43334, NM(2473), SITE(58336)), Value(0.0), Value(42.0), Value(8.6), TX(1535)}; invoke(t90052, NM(60), SITE(58337), t90053, uint32_t(5)); }); });
(void)({ const Value t90054 = p_43331; ({ const Value t90055[] = {Value(0.0), Value(0.0), a2_43335, TX(4373), Value(96.0), Value(4.4), TX(5756), Value(0.0), made(SHAPE(102), {Value(60.0)})}; invoke(t90054, NM(527), SITE(58338), t90055, uint32_t(9)); }); });
return undefined;
}
// function 6780
Value w6356(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43576 = c.fn->held_()[0]; const Value S37_43574 = c.fn->held_()[1]; const Value p_43573 = c.fn->held_()[2];  Value i_43577 = c[0]; Value f3_43578 = c[1]; 
if (truthy(({ const Value t90766 = v_43576; ({ const Value t90767[] = {Value((num(f3_43578) * num(get(S37_43574, NM(260), SITE(58811)))))}; invoke(t90766, NM(190), SITE(58812), t90767, uint32_t(1)); }); }))) {
(void)({ const Value t90768 = self; ({ const Value t90769[] = {p_43573, f3_43578, (({ double t90771 = (num(f3_43578) * num(get(S37_43574, NM(260), SITE(58815)))); less(Value(t90771), get(S37_43574, NM(1079), SITE(58816)), 3); }) ? TX(5900) : (({ double t90770 = (num(f3_43578) * num(get(S37_43574, NM(260), SITE(58813)))); (t90770 > (num(get(S37_43574, NM(1079), SITE(58814))) * 0.78)); }) ? TX(5895) : TX(5898)))}; invoke(t90768, NM(1581), SITE(58817), t90769, uint32_t(3)); }); });
}
return undefined;
}
// function 7384
Value w6410(const Call& c) { (void)c;   const Value K_43880 = c.fn->held_()[0]; const Value X_43881 = c.fn->held_()[1]; const Value X2_43882 = c.fn->held_()[2];  Value t_43883 = c[0]; 
if (truthy(({ const bool t91624 = !equal(get(t_43883, NM(9), SITE(59548)), TX(40)); t91624 ? Value(t91624) : get(t_43883, NM(74), SITE(59549)); }))) {
return Value(false);
}
const Value t91625 = listOf(f22(get(K_43880, NM(101), SITE(59550)), t_43883)); Value a2_43884 = element(t91625, 0.0); Value b_43885 = element(t91625, 1.0);
return Value((less(X_43881, a2_43884, 1) && less(X2_43882, b_43885, 0)));
}
// beginPath 8837
Value w6462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_302 = (G.held2_303 = false));
(void)(G.x0_290 = (G.y0_291 = Value(1000000000.0)));
(void)(G.x1_292 = (G.y1_293 = Value((-1000000000.0))));
(void)({ const Value t91882 = get(G.P_287, NM(141), SITE(59704)); ({ const Value t91883[] = {self}; invoke(t91882, NM(280), SITE(59705), t91883, uint32_t(1)); }); });
return undefined;
}
// view 9256
Value w6507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_44252 = c[0]; Value z_44253 = c[1]; 
if (((({ Value t92187 = get(self, NM(75), SITE(59989)); equal(t92187, ({ 0.0; undefined; })); }) || less(X_44252, get(self, NM(75), SITE(59990)), 0)) || less(X_44252, get(self, NM(76), SITE(59991)), 1))) {
(void)({ const Value t92188 = self; ({ const Value t92189[] = {X_44252, X_44252}; invoke(t92188, NM(73), SITE(59992), t92189, uint32_t(2)); }); });
}
for (Walk t92190(get(self, NM(168), SITE(59993))); t92190.next();) { Value b_44254 = t92190.now();
if ((less(z_44253, get(b_44254, NM(183), SITE(59994)), 0) && ({ double t92192 = std::fabs((num(X_44252) - num(get(b_44254, NM(64), SITE(59995))))); (t92192 < ({ double t92191 = (num(get(b_44254, NM(321), SITE(59996))) * 0.92); (t92191 + (num(z_44253) * 0.42)); })); }))) {
return Value((less(get(b_44254, NM(183), SITE(59997)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// stationhall 10854
Value w6644(const Call& c) { Globals& G = *now_; (void)c;     Value K_45046 = c[0]; Value i_45047 = c[1]; Value T4_45048 = c[2]; 
Value P14_45049 = f92(K_45046, T4_45048, made(SHAPE(1161), {Value(1.0)})); double W8_45050 = 92.0; double H6_45051 = 24.0; Value gl_45052 = ({ const Value t94152 = K_45046; ({ const Value t94153[] = {({ const Value t94154 = K_45046; ({ const Value t94155[] = {({ const Value t94156 = K_45046; ({ const Value t94157[] = {({ const Value t94158 = get(K_45046, NM(154), SITE(61224)); ({ const Value t94159[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t94158, NM(237), SITE(61225), t94159, uint32_t(1)); }); }), get(get(K_45046, NM(154), SITE(61226)), NM(246), SITE(61227)), Value(0.3)}; invoke(t94156, NM(199), SITE(61228), t94157, uint32_t(3)); }); }), G.WARM3_275, Value((0.35 * num(({ const Value t94160 = get(K_45046, NM(154), SITE(61229)); ({ const Value t94161[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t94160, NM(81), SITE(61230), t94161, uint32_t(4)); }); }))))}; invoke(t94154, NM(199), SITE(61231), t94155, uint32_t(3)); }); }), Value(0.96)}; invoke(t94152, NM(198), SITE(61232), t94153, uint32_t(2)); }); }); Value q2_45053 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t94162 = P14_45049; ({ const Value t94163[] = {Value((-W8_45050)), Value((-2.0)), Value((2.0 * W8_45050)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t94162, NM(212), SITE(61233), t94163, uint32_t(5)); }); });
{ double e_45055 = 0.0;
for (; (e_45055 < 12.0); (e_45055 = (e_45055 + 1.0))) {
(void)({ const Value t94165 = P14_45049; ({ const Value t94166[] = {listed({listed({Value((((-W8_45050) + 4.0) + (e_45055 * 15.4))), Value(0.0)}), listed({Value((((-W8_45050) + 4.0) + (e_45055 * 15.4))), Value(2.7)}), listed({Value((((-W8_45050) + 4.7) + (e_45055 * 15.4))), Value(4.0)}), listed({Value((((-W8_45050) + 6.4) + (e_45055 * 15.4))), Value(5.0)}), listed({Value((((-W8_45050) + 8.5) + (e_45055 * 15.4))), Value(5.3)}), listed({Value((((-W8_45050) + 10.6) + (e_45055 * 15.4))), Value(5.0)}), listed({Value((((-W8_45050) + 12.3) + (e_45055 * 15.4))), Value(4.0)}), listed({Value((((-W8_45050) + 13.0) + (e_45055 * 15.4))), Value(2.7)}), listed({Value((((-W8_45050) + 13.0) + (e_45055 * 15.4))), Value(0.0)})}), ({ const Value t94167 = K_45046; ({ const Value t94168[] = {({ const Value t94169 = K_45046; ({ const Value t94170[] = {({ const Value t94171 = get(K_45046, NM(154), SITE(61234)); ({ const Value t94172[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t94171, NM(237), SITE(61235), t94172, uint32_t(1)); }); }), G.WARM3_275, Value((0.6 * num(({ const Value t94173 = get(K_45046, NM(154), SITE(61236)); ({ const Value t94174[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t94173, NM(81), SITE(61237), t94174, uint32_t(4)); }); }))))}; invoke(t94169, NM(199), SITE(61238), t94170, uint32_t(3)); }); })}; invoke(t94167, NM(198), SITE(61239), t94168, uint32_t(1)); }); })}; invoke(t94165, NM(211), SITE(61240), t94166, uint32_t(2)); }); });
} }
for (Walk t94175(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t94175.next();) { const Value t94176 = listOf(t94175.now()); Value v_45056 = element(t94176, 0.0); Value k_45057 = element(t94176, 1.0);
{
Value x_45058 = ({ const Value t94177[] = {K_45046, v_45056, Value(9.0), add(k_45057, Value((num(get(i_45047, NM(86), SITE(61241))) * 0.01))), Value((less(k_45057, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_281, undefined, t94177, uint32_t(5)); });
{ double e_45059 = 0.0;
for (; (e_45059 < 7.0); (e_45059 = (e_45059 + 1.0))) {
{
Value a2_45060 = add(x_45058, Value(((e_45059 - 3.5) * 25.0)));
if ((std::fabs(num(a2_45060)) > 330.0)) {
continue;
}
bool red_45061 = less(k_45057, Value(0.5), 0);
(void)({ const Value t94179 = P14_45049; ({ const Value t94180[] = {a2_45060, Value(5.6), Value(24.4), Value(3.9), (red_45061 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t94179, NM(212), SITE(61242), t94180, uint32_t(5)); }); });
(void)({ const Value t94181 = P14_45049; ({ const Value t94182[] = {a2_45060, Value(6.2), Value(24.4), Value(0.5), (red_45061 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t94181, NM(212), SITE(61243), t94182, uint32_t(6)); }); });
(void)({ const Value t94183 = P14_45049; ({ const Value t94184[] = {add(a2_45060, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(423), {Value(1.0)})}; invoke(t94183, NM(222), SITE(61244), t94184, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t94185 = P14_45049; ({ const Value t94186[] = {listed({listed({Value((-W8_45050)), Value(9.8)}), listed({Value((-W8_45050)), Value(15.0)}), listed({Value(((-W8_45050) + 3.0)), Value(20.0)}), listed({Value(((-W8_45050) + 8.0)), Value(H6_45051)}), listed({Value((W8_45050 - 8.0)), Value(H6_45051)}), listed({Value((W8_45050 - 3.0)), Value(20.0)}), listed({Value(W8_45050), Value(15.0)}), listed({Value(W8_45050), Value(9.8)})}), gl_45052}; invoke(t94185, NM(211), SITE(61245), t94186, uint32_t(2)); }); });
(void)({ const Value t94187 = P14_45049; ({ const Value t94188[] = {listed({listed({Value(((-W8_45050) + 6.0)), Value(H6_45051)}), listed({Value(((-W8_45050) + 9.0)), Value((H6_45051 + 3.0))}), listed({Value((W8_45050 - 9.0)), Value((H6_45051 + 3.0))}), listed({Value((W8_45050 - 6.0)), Value(H6_45051)})}), ({ const Value t94189 = P14_45049; ({ const Value t94190[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t94189, NM(217), SITE(61246), t94190, uint32_t(1)); }); })}; invoke(t94187, NM(211), SITE(61247), t94188, uint32_t(2)); }); });
Value l_45054 = Value(array());
{ double e_45062 = 0.0;
for (; (e_45062 <= 20.0); (e_45062 = (e_45062 + 1.0))) {
{
double a2_45063 = ((-W8_45050) + ((e_45062 * W8_45050) / 10.0));
(void)({ const Value t94192 = l_45054; ({ const Value t94193[] = {listed({listed({Value(a2_45063), Value(9.8)}), listed({Value(a2_45063), Value(15.4)}), listed({({ const Value t94194[] = {Value(a2_45063), Value(0.0), Value(0.02)}; call(G.mix_26, undefined, t94194, uint32_t(3)); }), Value(H6_45051)})})}; invoke(t94192, NM(5), SITE(61248), t94193, uint32_t(1)); }); });
}
} }
(void)({ const Value t94195 = l_45054; ({ const Value t94196[] = {listed({listed({Value((-W8_45050)), Value(13.0)}), listed({Value(W8_45050), Value(13.0)})}), listed({listed({Value(((-W8_45050) + 1.6)), Value(17.6)}), listed({Value((W8_45050 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W8_45050) + 5.0)), Value(21.4)}), listed({Value((W8_45050 - 5.0)), Value(21.4)})})}; invoke(t94195, NM(5), SITE(61249), t94196, uint32_t(3)); }); });
(void)({ const Value t94197 = P14_45049; ({ const Value t94198[] = {l_45054, q2_45053, Value(Jmax(1.0, (0.34 * num(get(T4_45048, NM(200), SITE(61250))))))}; invoke(t94197, NM(213), SITE(61251), t94198, uint32_t(3)); }); });
(void)({ const Value t94199 = P14_45049; ({ const Value t94200[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t94201 = K_45046; ({ const Value t94202[] = {({ const Value t94203 = K_45046; ({ const Value t94204[] = {({ const Value t94205 = K_45046; ({ const Value t94206[] = {get(i_45047, NM(88), SITE(61252)), ({ const Value t94207 = get(K_45046, NM(154), SITE(61253)); ({ const Value t94208[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t94207, NM(237), SITE(61254), t94208, uint32_t(1)); }); })}; invoke(t94205, NM(256), SITE(61255), t94206, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t94209 = get(K_45046, NM(154), SITE(61256)); ({ const Value t94210[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t94209, NM(81), SITE(61257), t94210, uint32_t(4)); }); }))))}; invoke(t94203, NM(199), SITE(61258), t94204, uint32_t(3)); }); })}; invoke(t94201, NM(198), SITE(61259), t94202, uint32_t(1)); }); })}; invoke(t94199, NM(215), SITE(61260), t94200, uint32_t(4)); }); });
(void)({ const Value t94211 = P14_45049; ({ const Value t94212[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t94213 = (num(get(get(K_45046, NM(103), SITE(61261)), NM(104), SITE(61262))) / 12.0); (t94213 * G.TAU6_273); })) * 1.4)), Value((28.6 + (std::cos(({ double t94214 = (num(get(get(K_45046, NM(103), SITE(61263)), NM(104), SITE(61264))) / 12.0); (t94214 * G.TAU6_273); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t94215 = get(get(K_45046, NM(103), SITE(61265)), NM(104), SITE(61266)); (num(t94215) * G.TAU6_273); })) * 2.1)), Value((28.6 + (std::cos(({ Value t94216 = get(get(K_45046, NM(103), SITE(61267)), NM(104), SITE(61268)); (num(t94216) * G.TAU6_273); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t94211, NM(213), SITE(61269), t94212, uint32_t(3)); }); });
(void)({ const Value t94217 = P14_45049; ({ const Value t94218[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM3_275, Value(0.22)}; invoke(t94217, NM(227), SITE(61270), t94218, uint32_t(5)); }); });
return undefined;
}
// way2 11589
Value f6691(double u2_45369, Value a0_45346, Value a1_45347, Value a2_45348) { 
return ((u2_45369 < 0.52) ? f6690(a0_45346, a1_45347, (u2_45369 / 0.52), 9.0) : f6690(a1_45347, a2_45348, ((u2_45369 - 0.52) / 0.48), 6.0));
}
// cooling 13081
Value w6769(const Call& c) { (void)c;     Value P14_45944 = c[0]; Value a2_45945 = c[1]; Value w_45946 = c[2]; Value h4_45947 = c[3]; Value s2_45948 = c[4]; Value al_45949 = c[5]; 
Value l_45950 = Value(array()); double n3_45951 = 14.0;
{ double e_45953 = 0.0;
for (; (e_45953 <= n3_45951); (e_45953 = (e_45953 + 1.0))) {
{
double u_45954 = (e_45953 / n3_45951); double q2_45955 = (0.5 * (0.62 + (0.38 * Jpow(((u_45954 - 0.74) / 0.74), 2.0))));
(void)({ const Value t96967 = l_45950; ({ const Value t96968[] = {listed({Value((u_45954 * num(h4_45947))), Value(q2_45955)})}; invoke(t96967, NM(5), SITE(63304), t96968, uint32_t(1)); }); });
}
} }

(void)({ const Value t96969 = P14_45944; ({ const Value t96970[] = {({ Arr* t96971 = array(2); spread(t96971, f6770((-1.0), l_45950, a2_45945, w_45946)); spread(t96971, ({ const Value t96972 = f6770(1.0, l_45950, a2_45945, w_45946); invoke(t96972, NM(187), SITE(63305), nullptr, uint32_t(0)); })); Value{t96971}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t96969, NM(211), SITE(63306), t96970, uint32_t(3)); }); });
(void)({ const Value t96973 = P14_45944; ({ const Value t96974[] = {({ Arr* t96975 = array(2); spread(t96975, f6770(1.0, l_45950, a2_45945, w_45946)); spread(t96975, ({ const Value t96978 = ({ const Value t96976 = f6770(1.0, l_45950, a2_45945, w_45946); ({ const Value t96977[] = {Value(function(w6772, "", 1, {a2_45945}, 2))}; invoke(t96976, NM(41), SITE(63307), t96977, uint32_t(1)); }); }); invoke(t96978, NM(187), SITE(63308), nullptr, uint32_t(0)); })); Value{t96975}; }), Value(0.15)}; invoke(t96973, NM(218), SITE(63309), t96974, uint32_t(2)); }); });
(void)({ const Value t96979 = P14_45944; ({ const Value t96980[] = {listed({f6770((-1.0), l_45950, a2_45945, w_45946), f6770(1.0, l_45950, a2_45945, w_45946), listed({listed({Value((num(a2_45945) - (num(element(element(l_45950, n3_45951), 1.0)) * num(w_45946)))), h4_45947}), listed({add(a2_45945, Value((num(element(element(l_45950, n3_45951), 1.0)) * num(w_45946)))), h4_45947})})})}; invoke(t96979, NM(213), SITE(63310), t96980, uint32_t(1)); }); });
(void)({ const Value t96981 = P14_45944; ({ const Value t96982[] = {a2_45945, add(h4_45947, Value(2.0)), Value((num(w_45946) * 0.24)), Value((num(w_45946) * 0.62)), Value((num(h4_45947) * 1.5)), al_45949, Value(13.0)}; invoke(t96981, NM(228), SITE(63311), t96982, uint32_t(7)); }); });
return undefined;
}
// fruit 14412
Value w6871(const Call& c) { (void)c;     Value kind3_46784 = c[0]; 
return Value(function(w6872, "", 3, {kind3_46784}, 2));
}
// coaltub 15749
Value w6973(const Call& c) { Globals& G = *now_; (void)c;     Value K_47257 = c[0]; Value q2_47258 = c[1]; Value T4_47259 = c[2]; 
Value P14_47260 = f92(K_47257, T4_47259, undefined);
(void)({ const Value t100373 = T4_47259; ({ const Value t100374[] = {get(T4_47259, NM(0), SITE(65355)), get(T4_47259, NM(33), SITE(65356)), Value(1.4)}; invoke(t100373, NM(289), SITE(65357), t100374, uint32_t(3)); }); });
(void)({ const Value t100375 = P14_47260; ({ const Value t100376[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t100375, NM(212), SITE(65358), t100376, uint32_t(5)); }); });
(void)({ const Value t100377 = P14_47260; ({ const Value t100378[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t100377, NM(211), SITE(65359), t100378, uint32_t(2)); }); });
for (Walk t100379(listed({Value((-0.7)), Value(0.7)})); t100379.next();) { Value a2_47261 = t100379.now();
(void)({ const Value t100380 = P14_47260; ({ const Value t100381[] = {a2_47261, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t100380, NM(215), SITE(65360), t100381, uint32_t(4)); }); });
}
if (less(get(K_47257, NM(248), SITE(65361)), Value(0.4), 0)) {
(void)({ const Value t100382[] = {P14_47260, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_528, undefined, t100382, uint32_t(7)); });
}
(void)({ const Value t100383 = P14_47260; ({ const Value t100384[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t100383, NM(213), SITE(65362), t100384, uint32_t(3)); }); });
return undefined;
}
// hayracks 15934
Value w6987(const Call& c) { Globals& G = *now_; (void)c;     Value K_47355 = c[0]; Value q2_47356 = c[1]; Value T4_47357 = c[2]; 
Value P14_47358 = f92(K_47355, T4_47357, undefined);
(void)({ const Value t100650 = P14_47358; ({ const Value t100651[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t100650, NM(221), SITE(65542), t100651, uint32_t(8)); }); });
(void)({ const Value t100652 = P14_47358; ({ const Value t100653[] = {({ const Value t100654 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t100655[] = {Value(function(w6988, "", 1, {}, 2))}; invoke(t100654, NM(41), SITE(65543), t100655, uint32_t(1)); }); }), get(P14_47358, NM(205), SITE(65544)), Value(0.6)}; invoke(t100652, NM(213), SITE(65545), t100653, uint32_t(3)); }); });
(void)({ const Value t100656 = P14_47358; ({ const Value t100657[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t100656, NM(212), SITE(65546), t100657, uint32_t(5)); }); });
(void)({ const Value t100658 = P14_47358; ({ const Value t100659[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_47358, NM(205), SITE(65547)), Value(0.7)}; invoke(t100658, NM(213), SITE(65548), t100659, uint32_t(3)); }); });
if ((less(get(K_47355, NM(307), SITE(65549)), Value(0.5), 1) || less(get(K_47355, NM(248), SITE(65550)), Value(0.7), 1))) {
return undefined;
}
{ double e_47360 = 0.0;
for (; (e_47360 < 5.0); (e_47360 = (e_47360 + 1.0))) {
{
double a2_47361 = (e_47360 * 2.6);
(void)({ const Value t100661 = P14_47358; ({ const Value t100662[] = {listed({listed({Value((a2_47361 - 0.95)), Value(0.25)}), listed({Value((a2_47361 - 0.8)), Value(1.2)}), listed({Value((a2_47361 - 0.1)), Value(2.0)}), listed({Value((a2_47361 + 0.6)), Value(1.3)}), listed({Value((a2_47361 + 0.95)), Value(0.3)})}), ({ Value t100663 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t100663, double(i32(e_47360) & i32(1.0))); })}; invoke(t100661, NM(211), SITE(65551), t100662, uint32_t(2)); }); });
(void)({ const Value t100664 = P14_47358; ({ const Value t100665[] = {listed({listed({listed({Value(a2_47361), Value(0.0)}), listed({Value(a2_47361), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t100664, NM(213), SITE(65552), t100665, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t100668 = ({ const Value t100666[] = {K_47355}; call(G.out_521, undefined, t100666, uint32_t(1)); }); !truthy(t100668) ? t100668 : ({ const Value t100667[] = {K_47355}; call(G.warm2_522, undefined, t100667, uint32_t(1)); }); }))) {
(void)({ const Value t100669[] = {K_47355, q2_47356, Value(12.4), made(SHAPE(1209), {TX(615), TX(924), Value(2.0), TX(6138)})}; call(G.one2_523, undefined, t100669, uint32_t(4)); });
}
return undefined;
}
// species 16565
Value w7042(const Call& c) { (void)c;     Value r_47700 = c[0]; 
return (less(r_47700, Value(0.7), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : listed({TX(79), Value(1.5), Value(3.0)}));
}
// function 17596
Value w7066(const Call& c) { (void)c;   const Value c2_47745 = c.fn->held_()[0];  Value q2_47747 = c[0]; Value i_47748 = c[1]; 
return ({ const Value t101651 = c2_47745; const Value t101652 = element(t101651, (truthy(i_47748) ? TX(89) : TX(90))); ({ const Value t101653[] = {element(q2_47747, 0.0), element(q2_47747, 1.0)}; call(t101652, t101651, t101653, uint32_t(2)); }); });
}
// reach6 19433
double f7181(Value o_48174, Value T4_48167) { 
return std::fabs(({ Value t102835 = get(o_48174, NM(64), SITE(67267)); (num(t102835) - num(get(T4_48167, NM(64), SITE(67268)))); }));
}
// function 19795
Value w7214(const Call& c) { (void)c;   const Value o_48360 = c.fn->held_()[0];  Value q2_48364 = c[0]; 
return ({ const Value t103292 = ({ const Value t103290 = ({ const Value t103288 = get(q2_48364, NM(45), SITE(67798)); !truthy(t103288) ? t103288 : Value(less(get(q2_48364, NM(96), SITE(67799)), Value(0.0), 1)); }); !truthy(t103290) ? t103290 : Value(({ Value t103289 = get(q2_48364, NM(64), SITE(67800)); less(t103289, get(o_48360, NM(64), SITE(67801)), 1); })); }); !truthy(t103292) ? t103292 : Value((({ Value t103291 = get(q2_48364, NM(64), SITE(67802)); (num(t103291) - num(get(o_48360, NM(64), SITE(67803)))); }) < 30.0)); });
}
// ours 20027
Value w7232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_48425 = c[0]; 
Value T4_48426 = get(self, NM(809), SITE(67989)); Value H6_48427 = get(T4_48426, NM(527), SITE(67990));
if (truthy(get(H6_48427, NM(81), SITE(67991)))) {
{
Value a2_48428 = get(H6_48427, NM(1415), SITE(67992));
return Value(({ double t103467 = (-G.LANE2_666); (t103467 * num(element(a2_48428, ({ double t103466 = (num(lengthOf(a2_48428, SITE(67993))) - 1.0); Jmin(t103466, Jmax(0.0, Jround((num(t_48425) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t103468[] = {get(T4_48426, NM(447), SITE(67994)), ({ Value t103470 = get(T4_48426, NM(904), SITE(67995)); add(t103470, ({ const Value t103469[] = {Value((num(get(T4_48426, NM(1440), SITE(67996))) * num(t_48425))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t103469, uint32_t(3)); })); })}; call(G.oursAt_41, undefined, t103468, uint32_t(2)); }))));
}
// function 21039
Value w7322(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_48971 = c[0]; 
return ({ const bool t104936 = !truthy(element(e_48971, 4.0)); t104936 ? Value(t104936) : ({ const Value t104933 = e_48971; const Value t104934 = element(t104933, Value(4.0)); ({ const Value t104935[] = {get(self, NM(919), SITE(69485))}; call(t104934, t104933, t104935, uint32_t(1)); }); }); });
}
// look 21104
Value w7330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49024 = c[0]; Value at14_49025 = c[1]; Value r_49026 = c[2]; 
(void)({ const double t105074 = ({ const double t105073 = G.FAR2_688; set(r_49026, NM(513), Value(t105073), SITE(69618)); t105073; }); set(r_49026, NM(336), Value(t105074), SITE(69619)); t105074; });
(void)({ const double t105076 = ({ const double t105075 = 0.0; set(r_49026, NM(2629), Value(t105075), SITE(69620)); t105075; }); set(r_49026, NM(2630), Value(t105076), SITE(69621)); t105076; });
(void)({ const double t105077 = G.FAR2_688; set(r_49026, NM(825), Value(t105077), SITE(69622)); t105077; });
(void)({ const Value t105078 = null; set(r_49026, NM(889), t105078, SITE(69623)); t105078; });
for (Walk t105079(get(self, NM(168), SITE(69624))); t105079.next();) { Value q2_49027 = t105079.now();
{
if (truthy(({ const Value t105083 = ({ const bool t105081 = (equal(q2_49027, o_49024) || ({ Value t105080 = get(q2_49027, NM(96), SITE(69625)); !equal(t105080, get(o_49024, NM(96), SITE(69626))); })); t105081 ? Value(t105081) : get(q2_49027, NM(502), SITE(69627)); }); truthy(t105083) ? t105083 : Value((((std::fabs((num(((less(get(q2_49027, NM(96), SITE(69629)), Value(0.0), 1) && less(get(q2_49027, NM(6), SITE(69630)), Value(0.0), 0)) ? Value(0.0) : get(q2_49027, NM(6), SITE(69628)))) - num(at14_49025))) > 0.64) && (std::fabs((num(((less(get(q2_49027, NM(96), SITE(69632)), Value(0.0), 1) && less(get(q2_49027, NM(484), SITE(69633)), Value(0.0), 0)) ? Value(0.0) : get(q2_49027, NM(484), SITE(69631)))) - num(at14_49025))) > 0.3)) && !(((less(at14_49025, Value((-0.6)), 0) && ({ Value t105082 = get(o_49024, NM(2577), SITE(69634)); !equal(t105082, ({ 0.0; undefined; })); })) && less(get(q2_49027, NM(96), SITE(69635)), Value(0.0), 1)) && (std::fabs((num(get(q2_49027, NM(6), SITE(69636))) - num(at14_49025))) < 0.55)))); }))) {
continue;
}
double d_49028 = ({ double t105085 = ({ Value t105084 = get(q2_49027, NM(64), SITE(69637)); (num(t105084) - num(get(o_49024, NM(64), SITE(69638)))); }); (t105085 * num(get(o_49024, NM(96), SITE(69639)))); }); double g_49029 = (std::fabs(d_49028) - (num(({ Value t105086 = get(q2_49027, NM(11), SITE(69640)); add(t105086, get(o_49024, NM(11), SITE(69641))); })) / 2.0));
if (((d_49028 > 0.0) || ((d_49028 == 0.0) && ({ Value t105087 = get(q2_49027, NM(1), SITE(69642)); less(t105087, get(o_49024, NM(1), SITE(69643)), 1); })))) {
{
if (less(Value(g_49029), get(r_49026, NM(336), SITE(69644)), 0)) {
{
(void)({ const double t105088 = g_49029; set(r_49026, NM(336), Value(t105088), SITE(69645)); t105088; });
(void)({ const Value t105089 = get(q2_49027, NM(150), SITE(69646)); set(r_49026, NM(2630), t105089, SITE(69647)); t105089; });
(void)({ const Value t105090 = q2_49027; set(r_49026, NM(889), t105090, SITE(69648)); t105090; });
}
}
}
} else {
if (less(Value(g_49029), get(r_49026, NM(513), SITE(69649)), 0)) {
{
(void)({ const double t105091 = g_49029; set(r_49026, NM(513), Value(t105091), SITE(69650)); t105091; });
(void)({ const Value t105092 = get(q2_49027, NM(150), SITE(69651)); set(r_49026, NM(2629), t105092, SITE(69652)); t105092; });
}
}
}
}
}
if ((less(get(o_49024, NM(96), SITE(69653)), Value(0.0), 1) && !equal(get(self, NM(2631), SITE(69654)), null))) {
{
double d_49030 = ({ Value t105093 = get(self, NM(64), SITE(69655)); (num(t105093) - num(get(o_49024, NM(64), SITE(69656)))); }); double g_49031 = (std::fabs(d_49030) - (num(({ Value t105094 = get(self, NM(11), SITE(69657)); add(t105094, get(o_49024, NM(11), SITE(69658))); })) / 2.0));
if (truthy(({ const Value t105097 = get(self, NM(1567), SITE(69659)); !truthy(t105097) ? t105097 : Value(((g_49031 < 3.0) || (((d_49030 > 0.0) && ({ Value t105095 = get(o_49024, NM(150), SITE(69660)); less(t105095, get(self, NM(150), SITE(69661)), 1); })) && ((g_49031 / ({ Value t105096 = get(o_49024, NM(150), SITE(69662)); (num(t105096) - num(get(self, NM(150), SITE(69663)))); })) < 3.0)))); }))) {
return r_49026;
}
double me_49032 = Jmax(0.0, num(({ const Value t105098 = self; ({ const Value t105099[] = {get(self, NM(904), SITE(69664))}; invoke(t105098, NM(459), SITE(69665), t105099, uint32_t(1)); }); })));
bool here3_49033 = (({ double t105103 = std::fabs((me_49032 - num(at14_49025))); less(Value(t105103), ((less(get(self, NM(150), SITE(69667)), Value((-0.3)), 0) && ({ Value t105102 = get(o_49024, NM(2577), SITE(69668)); !equal(t105102, ({ 0.0; undefined; })); })) ? ({ const Value t105100 = self; ({ const Value t105101[] = {o_49024}; invoke(t105100, NM(161), SITE(69666), t105101, uint32_t(1)); }); }) : Value(0.66)), 0); }) || (std::fabs((num(({ const Value t105104 = self; ({ const Value t105105[] = {get(self, NM(1441), SITE(69669))}; invoke(t105104, NM(459), SITE(69670), t105105, uint32_t(1)); }); })) - num(at14_49025))) < 0.3));
if ((((!here3_49033 && less(at14_49025, Value(0.5), 1)) && less(get(self, NM(2355), SITE(69671)), Value(9.0), 0)) && (d_49030 > 0.0))) {
{
double t_49034 = (({ Value t105109 = get(o_49024, NM(150), SITE(69676)); less(t105109, add(get(self, NM(150), SITE(69677)), Value(0.3)), 1); }) ? ({ double t105108 = ((d_49030 + (num(({ Value t105106 = get(self, NM(11), SITE(69672)); add(t105106, get(o_49024, NM(11), SITE(69673))); })) / 2.0)) + 6.0); (t105108 / ({ Value t105107 = get(o_49024, NM(150), SITE(69674)); (num(t105107) - num(get(self, NM(150), SITE(69675)))); })); }) : 99.0);
(void)(here3_49033 = (t_49034 > (num(get(self, NM(2355), SITE(69678))) - 0.8)));
}
}
if (here3_49033) {
{
if ((d_49030 > 0.0)) {
{
if (less(Value(g_49031), get(r_49026, NM(336), SITE(69679)), 0)) {
{
(void)({ const double t105110 = g_49031; set(r_49026, NM(336), Value(t105110), SITE(69680)); t105110; });
(void)({ const double t105111 = Jmax(0.0, num(get(self, NM(150), SITE(69681)))); set(r_49026, NM(2630), Value(t105111), SITE(69682)); t105111; });
(void)({ const Value t105112 = self; set(r_49026, NM(889), t105112, SITE(69683)); t105112; });
}
}
}
} else {
{
(void)({ const double t105113 = g_49031; set(r_49026, NM(825), Value(t105113), SITE(69684)); t105113; });
if (less(Value(g_49031), get(r_49026, NM(513), SITE(69685)), 0)) {
{
(void)({ const double t105114 = g_49031; set(r_49026, NM(513), Value(t105114), SITE(69686)); t105114; });
(void)({ const double t105115 = Jmax(0.0, num(get(self, NM(150), SITE(69687)))); set(r_49026, NM(2629), Value(t105115), SITE(69688)); t105115; });
}
}
}
}
}
}
}
}
return r_49026;
}
// cry 22329
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value t_49431 = c[0]; 
return made(SHAPE(1293), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t106352[] = {Value((num(t_49431) * 8.0))}; call(G.sin2_708, undefined, t106352, uint32_t(1)); }))))), Value(0.35)});
}
// curveTo 24642
Value w7513(const Call& c) { (void)c;     Value c2_49644 = c[0]; Value a2_49645 = c[1]; Value b_49646 = c[2]; Value d_49647 = c[3]; 
return ({ const Value t106686 = c2_49644; ({ Arr* t106687 = array(3); t106687->push(a2_49645); t106687->push(b_49646); spread(t106687, d_49647); const Value t106687r = invoke(t106686, NM(329), SITE(71219), t106687->a, uint32_t(t106687->n)); keep(t106687); t106687r; }); });
}
// function 26727
Value w7616(const Call& c) { (void)c;   const Value q3_50048 = c.fn->held_()[0]; const double mid6_50041 = num(c.fn->held_()[1]); const Value T4_50047 = c.fn->held_()[2]; const double far6_50049 = num(c.fn->held_()[3]);  Value q4_50062 = c[0]; 
return listed({q4_50062, get(f7614(q4_50062, q3_50048, mid6_50041, T4_50047, far6_50049), NM(450), SITE(71767))});
}
// function 28435
Value w7743(const Call& c) { (void)c;   const Value S37_50499 = c.fn->held_()[0]; const Value v_50505 = c.fn->held_()[1];  Value c2_50515 = c[0]; 
return ({ const Value t109152 = Value(function(w7744, "", 0, {S37_50499, c2_50515, v_50505}, 0)); call(t109152, undefined, nullptr, uint32_t(0)); });
}
// function 28447
static Sleeper g7746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_50499 = c.fn->held_()[0]; const Value i_50517 = c.fn->held_()[1]; const Value c2_50516 = c.fn->held_()[2]; const Value s2_50501 = c.fn->held_()[3]; const Value scared_50507 = c.fn->held_()[4]; const Value v_50505 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t109169 = S37_50499; ({ const Value t109170[] = {Value((num(i_50517) * 0.25))}; invoke(t109169, NM(835), SITE(73276), t109170, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t109171 = c2_50516; ({ const Value t109172[] = {(less(s2_50501, Value(0.0), 1) ? add(element(get(S37_50499, NM(296), SITE(73277)), 1.0), Value(2.0)) : Value((num(element(get(S37_50499, NM(296), SITE(73278)), 0.0)) - 2.0))), get(c2_50516, NM(88), SITE(73279)), made(SHAPE(175), {(truthy(scared_50507) ? Value((num(v_50505) * 3.2)) : v_50505)})}; invoke(t109171, NM(898), SITE(73280), t109172, uint32_t(3)); }); })});
(void)({ const bool t109173 = true; set(c2_50516, NM(908), Value(t109173), SITE(73281)); t109173; });
co_return undefined;
}
Value w7746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32794
static Sleeper g7819(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50723 = c[0]; 
Value o_50724 = ({ const Value t110270 = S37_50723; ({ const Value t110271[] = {TX(674)}; invoke(t110270, NM(900), SITE(74084), t110271, uint32_t(1)); }); }); Value d_50725 = ({ const Value t110272 = S37_50723; ({ const Value t110273[] = {({ const Value t110274 = S37_50723; ({ const Value t110275[] = {TX(946), TX(502), TX(1124), TX(1259)}; invoke(t110274, NM(899), SITE(74085), t110275, uint32_t(4)); }); }), o_50724, made(SHAPE(178), {Value(false)})}; invoke(t110272, NM(901), SITE(74086), t110273, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t110276 = o_50724; ({ const Value t110277[] = {Value((num(get(S37_50723, NM(0), SITE(74087))) - 2.5)), get(S37_50723, NM(88), SITE(74088))}; invoke(t110276, NM(898), SITE(74089), t110277, uint32_t(2)); }); })});
(void)({ const double t110278 = 1.0; set(o_50724, NM(96), Value(t110278), SITE(74090)); t110278; });
Value b_50726 = ({ const Value t110279 = S37_50723; ({ const Value t110280[] = {TX(935), get(o_50724, NM(0), SITE(74091)), get(S37_50723, NM(88), SITE(74092))}; invoke(t110279, NM(907), SITE(74093), t110280, uint32_t(3)); }); });
{ double i_50727 = 0.0;
for (; ({ double t110284 = i_50727; less(Value(t110284), ({ const Value t110282 = S37_50723; ({ const Value t110283[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t110282, NM(899), SITE(74094), t110283, uint32_t(3)); }); }), 0); }); (i_50727 = (i_50727 + 1.0))) {
{
(void)({ const bool t110285 = true; set(b_50726, NM(931), Value(t110285), SITE(74095)); t110285; });
(void)({ const bool t110286 = true; set(d_50725, NM(903), Value(t110286), SITE(74096)); t110286; });
(void)(co_await Each{({ const Value t110287 = o_50724; ({ const Value t110288[] = {TX(925), Value(1.2), made(SHAPE(101), {TX(935), TX(6265)})}; invoke(t110287, NM(902), SITE(74097), t110288, uint32_t(3)); }); })});
(void)({ const bool t110289 = false; set(b_50726, NM(931), Value(t110289), SITE(74098)); t110289; });
Value X_50728 = ({ Value t110292 = get(S37_50723, NM(0), SITE(74099)); add(t110292, ({ const Value t110290 = S37_50723; ({ const Value t110291[] = {Value(1.0), Value(3.0)}; invoke(t110290, NM(97), SITE(74100), t110291, uint32_t(2)); }); })); }); Value x02_50729 = get(o_50724, NM(0), SITE(74101));
(void)({ const Value t110293 = S37_50723; ({ const Value t110294[] = {({ const Value t110295 = Value(function(w7820, "", 0, {x02_50729, X_50728, b_50726}, 0)); call(t110295, undefined, nullptr, uint32_t(0)); })}; invoke(t110293, NM(291), SITE(74102), t110294, uint32_t(1)); }); });
(void)({ const Value t110296 = TX(752); set(o_50724, NM(95), t110296, SITE(74103)); t110296; });
(void)(co_await Each{({ const Value t110297 = d_50725; ({ const Value t110298[] = {X_50728, Value((num(get(S37_50723, NM(88), SITE(74104))) - 0.05)), made(SHAPE(175), {Value(4.2)})}; invoke(t110297, NM(898), SITE(74105), t110298, uint32_t(3)); }); })});
if (truthy(({ const Value t110299 = S37_50723; ({ const Value t110300[] = {Value(0.2)}; invoke(t110299, NM(584), SITE(74106), t110300, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t110301[] = {S37_50723, d_50725, Value(2.0)}; call(G.sniff_5573, undefined, t110301, uint32_t(3)); })});
}
}
(void)({ const bool t110302 = true; set(b_50726, NM(931), Value(t110302), SITE(74107)); t110302; });
(void)(co_await Each{({ const Value t110303 = d_50725; ({ const Value t110304[] = {add(get(o_50724, NM(0), SITE(74108)), Value(0.8)), Value((num(get(S37_50723, NM(88), SITE(74109))) - 0.05)), made(SHAPE(175), {Value(3.0)})}; invoke(t110303, NM(898), SITE(74110), t110304, uint32_t(3)); }); })});
if (truthy(({ const Value t110305 = S37_50723; ({ const Value t110306[] = {Value(0.4)}; invoke(t110305, NM(584), SITE(74111), t110306, uint32_t(1)); }); }))) {
(void)({ const Value t110307[] = {S37_50723, d_50725, Value((-20.0))}; call(G.bark_990, undefined, t110307, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t110308 = S37_50723; ({ const Value t110309[] = {Value(0.8)}; invoke(t110308, NM(835), SITE(74112), t110309, uint32_t(1)); }); })});
}
} }
(void)({ const bool t110310 = true; set(b_50726, NM(908), Value(t110310), SITE(74113)); t110310; });
(void)({ const bool t110311 = false; set(d_50725, NM(903), Value(t110311), SITE(74114)); t110311; });
(void)(co_await Each{({ const Value t110312 = o_50724; invoke(t110312, NM(904), SITE(74115), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33474
Value w7885(const Call& c) { (void)c;     Value a2_50908 = c[0]; 
return Value(({ const double t111690 = 1.0; set(a2_50908, NM(96), Value(t111690), SITE(75071)); t111690; }));
}
// function 33508
static Sleeper g7890(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_50917 = c[0]; 
(void)({ const Value t111734 = S37_50917; ({ const Value t111735[] = {TX(929), get(S37_50917, NM(0), SITE(75104)), add(get(S37_50917, NM(88), SITE(75105)), Value(0.05)), made(SHAPE(183), {TX(6280)})}; invoke(t111734, NM(907), SITE(75106), t111735, uint32_t(4)); }); });
Value a2_50918 = ({ const Value t111736 = S37_50917; ({ const Value t111737[] = {TX(674), TX(35)}; invoke(t111736, NM(900), SITE(75107), t111737, uint32_t(2)); }); }); Value b_50919 = ({ const Value t111738 = S37_50917; ({ const Value t111739[] = {TX(674), TX(35)}; invoke(t111738, NM(900), SITE(75108), t111739, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t111740 = S37_50917; ({ const Value t111741[] = {({ const Value t111742 = a2_50918; ({ const Value t111743[] = {Value((num(get(S37_50917, NM(0), SITE(75109))) - 0.7)), get(S37_50917, NM(88), SITE(75110))}; invoke(t111742, NM(898), SITE(75111), t111743, uint32_t(2)); }); }), ({ const Value t111744 = b_50919; ({ const Value t111745[] = {add(get(S37_50917, NM(0), SITE(75112)), Value(0.9)), get(S37_50917, NM(88), SITE(75113))}; invoke(t111744, NM(898), SITE(75114), t111745, uint32_t(2)); }); })}; invoke(t111740, NM(240), SITE(75115), t111741, uint32_t(2)); }); })});
(void)({ const Value t111747 = ({ const Value t111746 = TX(1206); set(b_50919, NM(438), t111746, SITE(75116)); t111746; }); set(a2_50918, NM(438), t111747, SITE(75117)); t111747; });
(void)({ const double t111748 = (-1.0); set(b_50919, NM(96), Value(t111748), SITE(75118)); t111748; });
(void)(co_await Each{({ const Value t111749 = S37_50917; ({ const Value t111750[] = {({ const Value t111751 = a2_50918; ({ const Value t111752[] = {TX(1206), ({ const Value t111753 = S37_50917; ({ const Value t111754[] = {Value(20.0), Value(45.0)}; invoke(t111753, NM(97), SITE(75119), t111754, uint32_t(2)); }); })}; invoke(t111751, NM(902), SITE(75120), t111752, uint32_t(2)); }); }), ({ const Value t111755 = b_50919; ({ const Value t111756[] = {TX(1206), Value(20.0)}; invoke(t111755, NM(902), SITE(75121), t111756, uint32_t(2)); }); })}; invoke(t111749, NM(240), SITE(75122), t111750, uint32_t(2)); }); })});
(void)({ const double t111757 = 0.0; set(a2_50918, NM(438), Value(t111757), SITE(75123)); t111757; });
(void)(co_await Each{({ const Value t111758 = a2_50918; ({ const Value t111759[] = {TX(619), Value(1.4)}; invoke(t111758, NM(902), SITE(75124), t111759, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t111760 = a2_50918; ({ const Value t111761[] = {TX(459), Value(3.0)}; invoke(t111760, NM(902), SITE(75125), t111761, uint32_t(2)); }); })});
(void)({ const double t111762 = 0.0; set(b_50919, NM(438), Value(t111762), SITE(75126)); t111762; });
(void)(co_await Each{({ const Value t111763 = S37_50917; ({ const Value t111764[] = {({ const Value t111765 = a2_50918; ({ const Value t111766[] = {Value(1.0)}; invoke(t111765, NM(904), SITE(75127), t111766, uint32_t(1)); }); }), ({ const Value t111767 = b_50919; ({ const Value t111768[] = {Value(1.0)}; invoke(t111767, NM(904), SITE(75128), t111768, uint32_t(1)); }); })}; invoke(t111763, NM(240), SITE(75129), t111764, uint32_t(2)); }); })});
co_return undefined;
}
Value w7890(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7890(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// outside 35245
Value w8061(const Call& c) { (void)c;     Value K_51483 = c[0]; Value a2_51484 = c[1]; 
return Value(((equal(get(get(get(K_51483, NM(101), SITE(76665)), NM(63), SITE(76666)), NM(1), SITE(76667)), TX(43)) && !truthy(get(a2_51484, NM(410), SITE(76668)))) && !truthy(({ Value t113467; t113467 = ({ const Value t113469 = ({ const Value t113468 = get(K_51483, NM(852), SITE(76669)); if (t113468.none()) goto L113466; get(t113468, NM(919), SITE(76670)); }); if (t113469.none()) goto L113466; get(t113469, NM(470), SITE(76671)); }); L113466: t113467; }))));
}
// begin 36954
Value w8175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_52227 = c[0]; 
Value w_52228 = get(self, NM(30), SITE(77631)); Value e_52230 = made(SHAPE(1399), {get(self, NM(189), SITE(77632)), ({ const Value t114963 = get(self, NM(102), SITE(77633)); truthy(t114963) ? t114963 : made(SHAPE(1400), {Value(0.0)}); }), get(self, NM(308), SITE(77634))}); Value l_52231 = ({ const Value t114965 = ({ Value t114964 = get(get(w_52228, NM(63), SITE(77635)), NM(2576), SITE(77636)); element(t114964, get(p_52227, NM(355), SITE(77637))); }); ({ const Value t114966[] = {Value(function(w8177, "", 1, {e_52230}, 2))}; invoke(t114965, NM(4), SITE(77638), t114966, uint32_t(1)); }); }); Value sum5_52232 = ({ const Value t114967 = l_52231; ({ const Value t114968[] = {Value(function(w8178, "", 2, {}, 2)), Value(0.0)}; invoke(t114967, NM(478), SITE(77639), t114968, uint32_t(2)); }); });
if (!truthy(sum5_52232)) {
return null;
}
double r_52233 = (num(f8176(0.0, MISSING, w_52228, p_52227)) * num(sum5_52232)); Value k_52234 = element(({ const Value t114969 = l_52231; ({ const Value t114970[] = {Value((-1.0))}; invoke(t114969, NM(6), SITE(77640), t114970, uint32_t(1)); }); }), 0.0);
for (Walk t114971(l_52231); t114971.next();) { Value q2_52245 = t114971.now();
if (((r_52233 = ({ double t114972 = r_52233; (t114972 - num(element(q2_52245, 1.0))); })) < 0.0)) {
{
(void)(k_52234 = element(q2_52245, 0.0));
break;
}
}
}
Value K_52235 = ({ const Value t114974 = ({ Value t114973 = G.KIND7_1076; element(t114973, k_52234); }); truthy(t114974) ? t114974 : get(G.KIND7_1076, NM(2683), SITE(77641)); }); double n3_52236 = double(i32(num(({ Value t114977 = element(get(K_52235, NM(97), SITE(77642)), 0.0); add(t114977, Value(({ Value t114976 = f8176(1.0, MISSING, w_52228, p_52227); (num(t114976) * (({ Value t114975 = element(get(K_52235, NM(97), SITE(77643)), 1.0); (num(t114975) - num(element(get(K_52235, NM(97), SITE(77644)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from3_52237 = (less(f8176(2.0, MISSING, w_52228, p_52227), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_52238 = ({ Obj* t114978 = object(9); copyInto(t114978, p_52227); t114978->put(NM(117), k_52234); t114978->put(NM(968), K_52235); t114978->put(NM(97), Value(n3_52236)); t114978->put(NM(80), Value(from3_52237)); t114978->put(NM(104), Value(0.0)); t114978->put(NM(2490), Value(0.0)); t114978->put(NM(1984), Value(false)); t114978->put(NM(168), Value(array())); Value{t114978}; }); double wide4_52239 = Jmin(20.0, (n3_52236 * num(get(K_52235, NM(275), SITE(77645)))));
(void)({ const double t114979 = ((wide4_52239 / 2.0) + 2.0); set(g_52238, NM(321), Value(t114979), SITE(77646)); t114979; });
{ double j_52246 = 0.0;
for (; (j_52246 < n3_52236); (j_52246 = (j_52246 + 1.0))) {
{
Value small9_52247 = ({ const Value t114982 = ({ const Value t114981 = get(K_52235, NM(813), SITE(77647)); !truthy(t114981) ? t114981 : Value((n3_52236 > 2.0)); }); !truthy(t114982) ? t114982 : Value(((j_52246 == 1.0) || (j_52246 == 4.0))); }); double z0_52248 = ((from3_52237 > 0.0) ? (39.5 + (5.0 * num(f8176(3.0, j_52246, w_52228, p_52227)))) : (26.0 - (1.6 * num(f8176(3.0, j_52246, w_52228, p_52227))))); double post2_52249 = ((Jmod(j_52246, 5.0) == 4.0) ? z0_52248 : (28.6 + (6.6 * Jmod(num(({ double t114983 = (j_52246 * 0.618); add(Value(t114983), f8176(4.0, MISSING, w_52228, p_52227)); })), 1.0)))); double out8_52250 = (41.5 + (6.0 * num(f8176(5.0, j_52246, w_52228, p_52227)))); Value base9_52251 = (truthy(small9_52247) ? get(K_52235, NM(813), SITE(77648)) : k_52234);
(void)({ const Value t114984 = get(g_52238, NM(168), SITE(77649)); ({ const Value t114985[] = {made(SHAPE(1401), {Value(j_52246), base9_52251, ({ Value t114988 = ({ Value t114986 = get(p_52227, NM(64), SITE(77650)); add(t114986, Value(((((j_52246 + 0.5) / n3_52236) - 0.5) * wide4_52239))); }); add(t114988, Value((({ double t114987 = (num(f8176(6.0, j_52246, w_52228, p_52227)) - 0.5); (t114987 * num(get(K_52235, NM(275), SITE(77651)))); }) * 0.6))); }), Value(z0_52248), Value(post2_52249), Value(out8_52250), Value((less(f8176(7.0, j_52246, w_52228, p_52227), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f8176(8.0, j_52246, w_52228, p_52227)))), Value((1.0 + (5.5 * num(f8176(9.0, j_52246, w_52228, p_52227))))), Value(({ double t114990 = ({ double t114989 = (3.0 + ((11.0 * j_52246) / n3_52236)); (t114989 + (2.0 * num(f8176(10.0, j_52246, w_52228, p_52227)))); }); (t114990 * num(get(K_52235, NM(737), SITE(77652)))); })), f8176(11.0, j_52246, w_52228, p_52227), Value((0.92 + (0.14 * num(f8176(12.0, j_52246, w_52228, p_52227))))), f8176(13.0, MISSING, w_52228, p_52227), Value(0.0), TX(6208), Value(0.0)})}; invoke(t114984, NM(5), SITE(77653), t114985, uint32_t(1)); }); });
}
} }
if (truthy(get(K_52235, NM(619), SITE(77654)))) {
(void)({ const Value t114992 = made(SHAPE(1402), {Value((({ Value t114991 = get(p_52227, NM(64), SITE(77655)); (num(t114991) - num(get(g_52238, NM(321), SITE(77656)))); }) - 0.5)), Value(((from3_52237 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_52227, NM(97), SITE(77657))}); set(g_52238, NM(1638), t114992, SITE(77658)); t114992; });
}
return g_52238;
}
// function 41303
Value w8260(const Call& c) { (void)c;   const Value q2_52623 = c.fn->held_()[0]; const Value k_52632 = c.fn->held_()[1];  Value d_52639 = c[0]; Value i_52640 = c[1]; 
return Value((({ Value t115802 = element(element(q2_52623, add(i_52640, Value(1.0))), k_52632); (num(t115802) - num(element(element(q2_52623, i_52640), k_52632))); }) / num(d_52639)));
}
// fires 43249
Value w8345(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1354;
}
// mix 43261
Value w8357(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix5_1329;
}
// wisp 44215
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53522 = c[0]; Value seed2_53523 = c[1]; Value ph_53524 = c[2]; 
Value r_53525 = ({ const Value t117351[] = {seed2_53523, Value(18.0)}; call(G.dice3_1225, undefined, t117351, uint32_t(2)); }); Value l_53526 = Value(array()); double n3_53527 = (3.0 + double(i32((num(call(r_53525, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_53528 = ({ const Value t117352[] = {Value((-0.42)), Value(0.42)}; call(r_53525, undefined, t117352, uint32_t(2)); }); Value q0_53529 = ({ const Value t117353[] = {Value(0.0), Value(9.0)}; call(r_53525, undefined, t117353, uint32_t(2)); });
{ double i_53530 = 0.0;
for (; (i_53530 < n3_53527); (i_53530 = (i_53530 + 1.0))) {
(void)({ const Value t117355 = l_53526; ({ const Value t117356[] = {listed({Value((num(W8_53522) * num(({ const Value t117357[] = {Value(0.28), Value(0.72)}; call(r_53525, undefined, t117357, uint32_t(2)); })))), ({ const Value t117358[] = {Value(0.3), Value(0.7)}; call(r_53525, undefined, t117358, uint32_t(2)); }), Value((num(W8_53522) * num(({ const Value t117359[] = {Value(0.22), Value(0.42)}; call(r_53525, undefined, t117359, uint32_t(2)); })))), ({ const Value t117360[] = {Value(0.07), Value(0.17)}; call(r_53525, undefined, t117360, uint32_t(2)); }), add(ang_53528, ({ const Value t117361[] = {Value((-0.16)), Value(0.16)}; call(r_53525, undefined, t117361, uint32_t(2)); })), ({ const Value t117362[] = {Value((-0.6)), Value(0.6)}; call(r_53525, undefined, t117362, uint32_t(2)); }), ({ const Value t117363[] = {Value(0.55), Value(1.0)}; call(r_53525, undefined, t117363, uint32_t(2)); }), ({ const Value t117364[] = {Value(0.0), Value(9.0)}; call(r_53525, undefined, t117364, uint32_t(2)); }), ({ const Value t117365[] = {Value((-0.5)), Value(0.5)}; call(r_53525, undefined, t117365, uint32_t(2)); })})}; invoke(t117355, NM(5), SITE(78736), t117356, uint32_t(1)); }); });
} }
return Value(function(w8510, "", 2, {q0_53529, ph_53524, l_53526}, 2));
}
// low9 45789
Value w8592(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G15_54067 = num(c.fn->held_()[0]);  Value j_54071 = c[0]; 
Value v_54072 = ({ const Value t118528 = get(self, NM(2723), SITE(79595)); ({ const Value t118529[] = {j_54071}; invoke(t118528, NM(159), SITE(79596), t118529, uint32_t(1)); }); });
if (({ Value t118530 = v_54072; equal(t118530, ({ 0.0; undefined; })); })) {
{
(void)(v_54072 = Value(1000000000.0));
{ double q2_54073 = (-3000.0);
for (; (q2_54073 <= 3000.0); (void)(q2_54073 = (q2_54073 + 150.0))) {
(void)(v_54072 = Value(({ Value t118535 = v_54072; Jmin(num(t118535), num(({ const Value t118532 = get(self, NM(101), SITE(79597)); ({ const Value t118533[] = {Value(({ double t118534 = (num(j_54071) * G15_54067); (t118534 + q2_54073); }))}; invoke(t118532, NM(344), SITE(79598), t118533, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2723), SITE(79599)), NM(160), SITE(79600)), Value(300.0), 1)) {
(void)({ const Value t118536 = get(self, NM(2723), SITE(79601)); invoke(t118536, NM(161), SITE(79602), nullptr, uint32_t(0)); });
}
(void)({ const Value t118537 = get(self, NM(2723), SITE(79603)); ({ const Value t118538[] = {j_54071, v_54072}; invoke(t118537, NM(162), SITE(79604), t118538, uint32_t(2)); }); });
}
}
return v_54072;
}
// broken 46258
Value w8628(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54264 = c[0]; Value col_54265 = c[1]; Value y_54266 = c[2]; 
(void)({ const Value t119192 = c2_54264; invoke(t119192, NM(141), SITE(80263), nullptr, uint32_t(0)); });
(void)({ const Value t119193 = c2_54264; ({ const Value t119194[] = {Value(0.0), y_54266}; invoke(t119193, NM(148), SITE(80264), t119194, uint32_t(2)); }); });
(void)({ const Value t119195 = c2_54264; ({ const Value t119196[] = {Value(0.0), Value((num(y_54266) - 0.8))}; invoke(t119195, NM(147), SITE(80265), t119196, uint32_t(2)); }); });
(void)({ const Value t119197 = c2_54264; ({ const Value t119198[] = {Value(0.0), Value((num(y_54266) - 0.9)), Value(0.08), Value((num(y_54266) - 0.9))}; invoke(t119197, NM(329), SITE(80266), t119198, uint32_t(4)); }); });
(void)({ const Value t119199 = c2_54264; invoke(t119199, NM(145), SITE(80267), nullptr, uint32_t(0)); });
(void)({ const Value t119200 = c2_54264; invoke(t119200, NM(141), SITE(80268), nullptr, uint32_t(0)); });
(void)({ const Value t119201 = c2_54264; ({ const Value t119202[] = {Value(0.0), y_54266}; invoke(t119201, NM(148), SITE(80269), t119202, uint32_t(2)); }); });
(void)({ const Value t119203 = c2_54264; ({ const Value t119204[] = {Value((-0.3)), add(y_54266, Value(0.05)), Value((-0.52)), add(y_54266, Value(0.42))}; invoke(t119203, NM(329), SITE(80270), t119204, uint32_t(4)); }); });
(void)({ const Value t119205 = c2_54264; ({ const Value t119206[] = {Value((-0.34)), add(y_54266, Value(0.3))}; invoke(t119205, NM(147), SITE(80271), t119206, uint32_t(2)); }); });
(void)({ const Value t119207 = c2_54264; ({ const Value t119208[] = {Value((-0.2)), add(y_54266, Value(0.5))}; invoke(t119207, NM(147), SITE(80272), t119208, uint32_t(2)); }); });
(void)({ const Value t119209 = c2_54264; ({ const Value t119210[] = {Value(0.0), add(y_54266, Value(0.28))}; invoke(t119209, NM(147), SITE(80273), t119210, uint32_t(2)); }); });
(void)({ const Value t119211 = c2_54264; ({ const Value t119212[] = {Value(0.2), add(y_54266, Value(0.5))}; invoke(t119211, NM(147), SITE(80274), t119212, uint32_t(2)); }); });
(void)({ const Value t119213 = c2_54264; ({ const Value t119214[] = {Value(0.34), add(y_54266, Value(0.3))}; invoke(t119213, NM(147), SITE(80275), t119214, uint32_t(2)); }); });
(void)({ const Value t119215 = c2_54264; ({ const Value t119216[] = {Value(0.52), add(y_54266, Value(0.42))}; invoke(t119215, NM(147), SITE(80276), t119216, uint32_t(2)); }); });
(void)({ const Value t119217 = c2_54264; ({ const Value t119218[] = {Value(0.3), add(y_54266, Value(0.05)), Value(0.0), y_54266}; invoke(t119217, NM(329), SITE(80277), t119218, uint32_t(4)); }); });
(void)({ const Value t119219 = c2_54264; invoke(t119219, NM(146), SITE(80278), nullptr, uint32_t(0)); });
(void)({ const Value t119220 = col_54265; set(c2_54264, NM(49), t119220, SITE(80279)); t119220; });
(void)({ const Value t119221 = c2_54264; invoke(t119221, NM(143), SITE(80280), nullptr, uint32_t(0)); });
(void)({ const Value t119222 = c2_54264; invoke(t119222, NM(145), SITE(80281), nullptr, uint32_t(0)); });
return undefined;
}
// hitch 46952
Value w8679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54526 = c[0]; Value out8_54527 = c[1]; 
const Value t120229 = K_54526; needObject(t120229); Value here3_54528 = get(t120229, NM(102), SITE(81036));
if (truthy(({ const bool t120230 = !less(get(here3_54528, NM(2721), SITE(81037)), Value(1.4), 1); t120230 ? Value(t120230) : get(K_54526, NM(393), SITE(81038)); }))) {
return undefined;
}
double G15_54529 = 5200.0; Value S37_54530 = get(get(self, NM(30), SITE(81039)), NM(86), SITE(81040));
{ Box* i_54531 = box(Value(std::floor(((num(get(K_54526, NM(99), SITE(81041))) - 5.0) / G15_54529))));
for (bool t120231 = false;; t120231 = true) { if (t120231) { i_54531 = box(i_54531->v); (i_54531->v = Value((num(i_54531->v) + 1.0)));
 } if (!({ Value t120232 = i_54531->v; less(t120232, Value(std::floor((num(add(get(K_54526, NM(100), SITE(81042)), Value(5.0))) / G15_54529))), 2); })) break;
{
double X_54532 = (num(({ Value t120234 = add(i_54531->v, Value(0.2)); add(t120234, Value((0.6 * num(({ const Value t120233[] = {S37_54530, Value(1340.0), i_54531->v}; call(G.hash_29, undefined, t120233, uint32_t(3)); }))))); })) * G15_54529);
if (((((X_54532 < (num(get(K_54526, NM(99), SITE(81043))) - 3.0)) || less(Value(X_54532), add(get(K_54526, NM(100), SITE(81044)), Value(3.0)), 1)) || less(({ const Value t120235[] = {S37_54530, Value(1341.0), i_54531->v}; call(G.hash_29, undefined, t120235, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t120236 = K_54526; ({ const Value t120237[] = {Value(X_54532), Value(40.0)}; invoke(t120236, NM(277), SITE(81045), t120237, uint32_t(2)); }); })))) {
continue;
}
Value z_54533 = add(get(K_54526, NM(1451), SITE(81046)), Value(1.6));
(void)({ const Value t120238 = out8_54527; ({ const Value t120239[] = {listed({z_54533, Value(function(w8680, "", 0, {K_54526, z_54533, here3_54528, Value(X_54532), S37_54530, Value(reinterpret_cast<uint64_t>(i_54531), 0), self}, 2))})}; invoke(t120238, NM(5), SITE(81047), t120239, uint32_t(1)); }); });
}
} }
return undefined;
}
// held 47286
Value w8708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54729 = c[0]; Value x_54730 = c[1]; Value y_54731 = c[2]; Value m3_54732 = c[3]; Value o_54733 = c[4]; 
(void)({ const Value t120675 = get(self, NM(1022), SITE(81414)); ({ const Value t120676[] = {K_54729, x_54730, y_54731, m3_54732, o_54733}; invoke(t120675, NM(1426), SITE(81415), t120676, uint32_t(5)); }); });
return undefined;
}
// some2 47439
double f8724(Value X_54860, Value world_54816) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t120982[] = {get(world_54816, NM(86), SITE(81668)), Value(2116.0), Value(Jround(num(X_54860)))}; call(G.hash_29, undefined, t120982, uint32_t(3)); }))));
}
Value w8724(const Call& c) { (void)c; const Value world_54816 = c.fn->held_()[0]; return Value(f8724(c[0], world_54816)); }
// function 47604
Value w8735(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_55018 = c.fn->held_()[0]; const Value world_55019 = c.fn->held_()[1]; const Value o_55030 = c.fn->held_()[2]; const Value z_55031 = c.fn->held_()[3]; const Value time_55022 = c.fn->held_()[4]; const Value c2_55012 = c.fn->held_()[5]; const Value x_55033 = c.fn->held_()[6]; const double m3_55032 = num(c.fn->held_()[7]); const double big3_55034 = num(c.fn->held_()[8]); const Value cloud_55028 = c.fn->held_()[9]; const double a2_55035 = num(c.fn->held_()[10]);   
Value y_55036 = ({ const Value t121249[] = {({ const Value t121250 = world_55019; ({ const Value t121251[] = {get(o_55030, NM(64), SITE(81916))}; invoke(t121250, NM(344), SITE(81917), t121251, uint32_t(1)); }); }), z_55031}; call(PY_55018, undefined, t121249, uint32_t(2)); });
{ double j_55037 = 0.0;
for (; (j_55037 < 4.0); (j_55037 = (j_55037 + 1.0))) {
{
Value go4_55038 = ({ double t121256 = ({ double t121254 = (num(time_55022) * 2.0); (t121254 * (0.8 + (0.4 * num(({ const Value t121253[] = {Value(j_55037), Value(91.0)}; call(G.hash_29, undefined, t121253, uint32_t(2)); }))))); }); add(Value(t121256), ({ const Value t121255[] = {Value(j_55037), Value(92.0)}; call(G.hash_29, undefined, t121255, uint32_t(2)); })); }); Value u_55039 = ({ const Value t121257[] = {go4_55038}; call(G.frac2_1317, undefined, t121257, uint32_t(1)); }); Value w_55040 = ({ const Value t121258[] = {Value(j_55037), Value(93.0), Value(std::floor(num(go4_55038)))}; call(G.hash_29, undefined, t121258, uint32_t(3)); });
(void)({ double t121262 = (num(x_55033) - (({ Value t121259 = get(o_55030, NM(96), SITE(81918)); (num(t121259) * (0.6 + ((num(u_55039) * num(get(o_55030, NM(150), SITE(81919)))) * 0.16))); }) * m3_55032)); double t121263 = (num(y_55036) - ((({ double t121260 = (0.15 + (0.2 * num(w_55040))); (t121260 + ((0.4 + (0.6 * num(w_55040))) * num(u_55039))); }) * m3_55032) * big3_55034)); double t121264 = ((({ double t121261 = (0.55 + (0.5 * num(w_55040))); (t121261 + (num(add(Value(1.2), w_55040)) * num(u_55039))); }) * m3_55032) * big3_55034); double t121265 = (((0.5 + (0.8 * num(u_55039))) * m3_55032) * big3_55034); f1710(c2_55012, Value(t121262), Value(t121263), Value(t121264), Value(t121265), cloud_55028, Value(((0.42 * (1.0 - num(u_55039))) * a2_55035))); });
}
} }
return undefined;
}
// function 48233
Value w8789(const Call& c) { (void)c;   const Value col_55639 = c.fn->held_()[0];  Value p2_55640 = c[0]; 
(void)({ const Value t122157 = p2_55640; ({ const Value t122158[] = {TX(6490), col_55639}; invoke(t122157, NM(766), SITE(82633), t122158, uint32_t(2)); }); });
(void)({ const Value t122159 = p2_55640; ({ const Value t122160[] = {Value(0.0), Value(0.022), Value(0.009), TX(6491), Value(0.4)}; invoke(t122159, NM(94), SITE(82634), t122160, uint32_t(5)); }); });
(void)({ const Value t122161 = p2_55640; ({ const Value t122162[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(6491), Value(0.4)}; invoke(t122161, NM(94), SITE(82635), t122162, uint32_t(5)); }); });
return undefined;
}
// mouse 48786
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value p_55846 = c[0]; Value t122909 = c[1]; if (t122909.undef()) t122909 = Value(object()); Value s2_55847 = t122909; 
double h4_55848 = ({ double t122911 = (std::sin((num(({ const Value t122910 = get(s2_55847, NM(104), SITE(83044)); truthy(t122910) ? t122910 : Value(0.0); })) * 30.0)) * 0.003); (t122911 * (truthy(get(s2_55847, NM(311), SITE(83045))) ? 1.0 : 0.0)); });
(void)({ const Value t122912 = p_55846; ({ const Value t122913[] = {TX(6632), Value(0.0), TX(6633), Value(0.006)}; invoke(t122912, NM(766), SITE(83046), t122913, uint32_t(4)); }); });
(void)({ const Value t122914 = p_55846; ({ const Value t122915[] = {glue({TX(6634), Value((0.036 + h4_55848)), TX(6635)}), TX(6636)}; invoke(t122914, NM(766), SITE(83047), t122915, uint32_t(2)); }); });
(void)({ const Value t122916 = p_55846; ({ const Value t122917[] = {Value(0.012), Value(0.036), Value(0.011), TX(6637)}; invoke(t122916, NM(94), SITE(83048), t122917, uint32_t(4)); }); });
(void)({ const Value t122918 = p_55846; ({ const Value t122919[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1341, Value(0.0)}; invoke(t122918, NM(94), SITE(83049), t122919, uint32_t(5)); }); });
if (truthy(get(s2_55847, NM(2772), SITE(83050)))) {
(void)({ const Value t122920 = p_55846; ({ const Value t122921[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(6638), Value(1.0), Value(0.004)}; invoke(t122920, NM(108), SITE(83051), t122921, uint32_t(7)); }); });
}
return undefined;
}
// torquecase 48810
Value w8853(const Call& c) { (void)c;     Value p_55862 = c[0]; Value t122958 = c[1]; if (t122958.undef()) t122958 = Value(object()); Value s2_55863 = t122958; 
(void)({ const Value t122959 = p_55862; ({ const Value t122960[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3654), Value(1.0), Value(0.012)}; invoke(t122959, NM(108), SITE(83071), t122960, uint32_t(7)); }); });
if (truthy(get(s2_55863, NM(350), SITE(83072)))) {
{
(void)({ const Value t122961 = p_55862; ({ const Value t122962[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(356)}; invoke(t122961, NM(108), SITE(83073), t122962, uint32_t(5)); }); });
(void)({ const Value t122963 = p_55862; ({ const Value t122964[] = {Value(0.0), Value(0.055), Value(function(w8854, "", 1, {}, 2)), Value(1.2)}; invoke(t122963, NM(410), SITE(83074), t122964, uint32_t(4)); }); });
}
}
if (!equal(get(s2_55863, NM(410), SITE(83075)), Value(0.0))) {
(void)({ const Value t122965 = p_55862; ({ const Value t122966[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3501), Value(0.022)}; invoke(t122965, NM(168), SITE(83076), t122966, uint32_t(3)); }); });
}
return undefined;
}
// function 50507
Value w8966(const Call& c) { Globals& G = *now_; (void)c;     Value r_56313 = c[0]; 
return ({ Arr* t123799 = array(2); spread(t123799, ({ const Value t123800[] = {({ const Value t123801[] = {element(r_56313, 1.0)}; call(G.hex3_1466, undefined, t123801, uint32_t(1)); })}; call(G.lab_1478, undefined, t123800, uint32_t(1)); })); spread(t123799, ({ const Value t123802[] = {({ const Value t123803[] = {element(r_56313, 2.0)}; call(G.hex3_1466, undefined, t123803, uint32_t(1)); })}; call(G.lab_1478, undefined, t123802, uint32_t(1)); })); Value{t123799}; });
}
// function 51276
Value w9006(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_56449 = c.fn->held_()[0]; const Value k_56447 = c.fn->held_()[1];  Value q2_56450 = c[0]; Value i_56451 = c[1]; 
return add(q2_56450, Value(((({ Value t124134 = element(c2_56449, i_56451); (num(t124134) * num(element(G.LAMPS2_1529, i_56451))); }) - num(q2_56450)) * num(k_56447))));
}
// river3 55979
Value w9072(const Call& c) { (void)c;     Value K_56822 = c[0]; 
return ({ const Value t124886 = get(({ Value t124884 = get(K_56822, NM(351), SITE(84283)); element(t124884, get(K_56822, NM(352), SITE(84284))); }), NM(400), SITE(84285)); truthy(t124886) ? t124886 : get(({ Value t124885 = get(K_56822, NM(351), SITE(84286)); element(t124885, get(K_56822, NM(354), SITE(84287))); }), NM(400), SITE(84288)); });
}
// matAt2 56838
Value w9139(const Call& c) { (void)c;     Value K_57392 = c[0]; Value z_57393 = c[1]; 
const Value t126456 = K_57392; needObject(t126456); Value css11_57394 = get(t126456, NM(198), SITE(85228)); Value mixc14_57395 = get(t126456, NM(199), SITE(85229)); Value L2_57396 = get(t126456, NM(154), SITE(85230)); double dark4_57397 = (0.5 * (1.0 - num(get(L2_57396, NM(231), SITE(85231))))); Value mat5_57398 = Value(function(w9140, "mat5", 1, {css11_57394, mixc14_57395, K_57392, z_57393, L2_57396, Value(dark4_57397)}, 2));
(void)({ const Value t126457 = Value(function(w9141, "", 1, {K_57392, mat5_57398, css11_57394, mixc14_57395, z_57393, L2_57396, Value(dark4_57397)}, 2)); set(mat5_57398, NM(230), t126457, SITE(85232)); t126457; });
return mat5_57398;
}
// snowy3 57841
Value w9268(const Call& c) { (void)c;     Value K_57886 = c[0]; 
return Value(less(get(K_57886, NM(307), SITE(85921)), Value(0.4), 1));
}
// species 58426
Value w9330(const Call& c) { (void)c;     Value r_58208 = c[0]; 
return (less(r_58208, Value(0.4), 0) ? listed({TX(92), Value(10.0), Value(20.0)}) : (less(r_58208, Value(0.85), 0) ? listed({TX(72), Value(6.0), Value(12.0)}) : listed({TX(79), Value(1.2), Value(2.4)})));
}
// ocotillo 58868
Value w9376(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58383 = c[0]; 
Value m3_58384 = Value(array()); double n3_58385 = 7.0;
{ double i_58386 = 0.0;
for (; (i_58386 < n3_58385); (i_58386 = (i_58386 + 1.0))) {
{
double a2_58387 = ({ double t128551 = ((i_58386 - ((n3_58385 - 1.0) / 2.0)) * 0.19); (t128551 + (0.08 * (num(({ const Value t128550[] = {s2_58383, Value(i_58386)}; call(G.hash_29, undefined, t128550, uint32_t(2)); })) - 0.5))); }); double L2_58388 = (0.74 + (0.26 * num(({ const Value t128552[] = {s2_58383, Value(i_58386), Value(2.0)}; call(G.hash_29, undefined, t128552, uint32_t(3)); })))); double x_58389 = (std::sin(a2_58387) * L2_58388); double y_58390 = (std::cos(a2_58387) * L2_58388);
(void)({ const Value t128553 = m3_58384; ({ const Value t128554[] = {({ const Value t128555[] = {Value(0.0), Value(0.0), Value((x_58389 * 0.5)), Value((y_58390 * 0.56)), Value(0.008)}; call(G.stick_1738, undefined, t128555, uint32_t(5)); }), ({ const Value t128556[] = {Value((x_58389 * 0.5)), Value((y_58390 * 0.56)), Value(x_58389), Value(y_58390), Value(0.008), Value(0.011)}; call(G.stick_1738, undefined, t128556, uint32_t(6)); })}; invoke(t128553, NM(5), SITE(86543), t128554, uint32_t(2)); }); });
}
} }
return ({ const Value t128557[] = {m3_58384}; call(G.many_1736, undefined, t128557, uint32_t(1)); });
}
// prickly 58888
Value w9378(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58400 = c[0]; 
Value m3_58401 = Value(array());
for (Walk t128570(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t128570.next();) { Value d_58414 = t128570.now();
(void)({ double t128572 = (num(d_58414) * 0.22); double t128573 = (num(d_58414) * 0.5); double t128574 = (0.22 + (0.06 * num(({ const Value t128571[] = {s2_58400, add(d_58414, Value(5.0))}; call(G.hash_29, undefined, t128571, uint32_t(2)); })))); f9379(t128572, 0.0, t128573, t128574, (truthy(d_58414) ? 1.0 : 2.0), m3_58401, s2_58400); });
}
return ({ const Value t128575[] = {({ const Value t128576[] = {m3_58401}; call(G.many_1736, undefined, t128576, uint32_t(1)); }), Value(0.62)}; call(G.low3_1737, undefined, t128575, uint32_t(2)); });
}
// cars 59329
Value w9400(const Call& c) { (void)c;     Value K_58476 = c[0]; Value i_58477 = c[1]; Value z_58478 = c[2]; Value list4_58479 = c[3]; 
for (Walk t128681(list4_58479); t128681.next();) { const Value t128682 = listOf(t128681.now()); Value x_58480 = element(t128682, 0.0); Value k_58481 = element(t128682, 1.0); Value col_58482 = element(t128682, 2.0); Value dir_58483 = element(t128682, 3.0);
(void)({ const Value t128683 = K_58476; ({ const Value t128684[] = {made(SHAPE(430), {k_58481, add(get(i_58477, NM(64), SITE(86577)), x_58480), ({ const Value t128685 = dir_58483; truthy(t128685) ? t128685 : Value(1.0); }), Value(0.0), Value(5.0), col_58482, Value(0.0), Value(1.0), Value(true)}), z_58478, Value(function(w9401, "", 1, {K_58476, z_58478}, 2))}; invoke(t128683, NM(1454), SITE(86578), t128684, uint32_t(3)); }); });
}
return undefined;
}
// function 61602
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value e_59497 = c[0]; 
return ({ const Value t131435 = ({ const Value t131434[] = {e_59497}; call(G.warm7_1842, undefined, t131434, uint32_t(1)); }); !truthy(t131435) ? t131435 : Value(less(get(get(e_59497, NM(102), SITE(88343)), NM(84), SITE(88344)), Value(22.0), 1)); });
}
// species 61647
Value w9605(const Call& c) { (void)c;     Value r_59498 = c[0]; Value d_59499 = c[1]; Value H6_59500 = c[2]; 
return (less(r_59498, Value(0.66), 0) ? listed({TX(7240), Value(9.0), Value(19.0)}) : (less(r_59498, Value(0.84), 0) ? listed({TX(92), Value(9.0), Value(20.0)}) : (less(r_59498, Value(0.92), 0) ? listed({TX(1811), Value(0.4), Value(1.0)}) : listed({TX(97), Value(0.7), Value(2.6)}))));
}
// species 61847
Value w9612(const Call& c) { (void)c;     Value r_59507 = c[0]; 
return (less(r_59507, Value(0.62), 0) ? listed({TX(7237), Value(9.0), Value(18.0)}) : (less(r_59507, Value(0.82), 0) ? listed({TX(1755), Value(12.0), Value(20.0)}) : listed({TX(1811), Value(0.5), Value(1.2)})));
}
// rooted 62373
Value w9646(const Call& c) { (void)c;     Value K_59631 = c[0]; Value i_59632 = c[1]; Value draw4_59633 = c[2]; 
const Value t131592 = K_59631; needObject(t131592); Value c2_59634 = get(t131592, NM(110), SITE(88409)); double z_59635 = Jmax(53.0, (num(get(i_59632, NM(88), SITE(88410))) - 3.0));
(void)({ const Value t131593 = c2_59634; invoke(t131593, NM(54), SITE(88411), nullptr, uint32_t(0)); });
(void)({ const Value t131594 = c2_59634; invoke(t131594, NM(141), SITE(88412), nullptr, uint32_t(0)); });
(void)({ const Value t131595 = c2_59634; ({ const Value t131596[] = {Value((num(get(get(K_59631, NM(212), SITE(88413)), NM(0), SITE(88414))) - 60.0)), Value((num(get(get(K_59631, NM(212), SITE(88415)), NM(33), SITE(88416))) - 10.0))}; invoke(t131595, NM(148), SITE(88417), t131596, uint32_t(2)); }); });
{ double x_59636 = (num(get(get(K_59631, NM(212), SITE(88418)), NM(0), SITE(88419))) - 60.0);
for (; ({ double t131598 = x_59636; less(Value(t131598), add(get(K_59631, NM(272), SITE(88420)), Value(60.0)), 2); }); (void)(x_59636 = (x_59636 + 12.0))) {
{
Value X_59637 = ({ Value t131604 = get(K_59631, NM(64), SITE(88421)); add(t131604, Value(({ double t131603 = ({ double t131601 = x_59636; (t131601 - num(({ const Value t131599 = K_59631; ({ const Value t131600[] = {get(K_59631, NM(64), SITE(88422)), Value(z_59635)}; invoke(t131599, NM(268), SITE(88423), t131600, uint32_t(2)); }); }))); }); (t131603 / ({ Value t131602 = get(K_59631, NM(166), SITE(88424)); (num(t131602) / num(add(Value(z_59635), get(K_59631, NM(257), SITE(88425))))); })); }))); });
(void)({ const Value t131605 = c2_59634; ({ const Value t131606[] = {Value(x_59636), add(({ const Value t131607 = K_59631; ({ const Value t131608[] = {({ const Value t131609 = get(K_59631, NM(63), SITE(88426)); ({ const Value t131610[] = {X_59637, Value(z_59635)}; invoke(t131609, NM(6), SITE(88427), t131610, uint32_t(2)); }); }), Value(z_59635)}; invoke(t131607, NM(269), SITE(88428), t131608, uint32_t(2)); }); }), Value(1.0))}; invoke(t131605, NM(147), SITE(88429), t131606, uint32_t(2)); }); });
}
} }
(void)({ const Value t131611 = c2_59634; ({ const Value t131612[] = {add(get(K_59631, NM(272), SITE(88430)), Value(60.0)), Value((num(get(get(K_59631, NM(212), SITE(88431)), NM(33), SITE(88432))) - 10.0))}; invoke(t131611, NM(147), SITE(88433), t131612, uint32_t(2)); }); });
(void)({ const Value t131613 = c2_59634; invoke(t131613, NM(146), SITE(88434), nullptr, uint32_t(0)); });
(void)({ const Value t131614 = c2_59634; invoke(t131614, NM(262), SITE(88435), nullptr, uint32_t(0)); });
(void)call(draw4_59633, undefined, nullptr, uint32_t(0));
(void)({ const Value t131615 = c2_59634; invoke(t131615, NM(61), SITE(88436), nullptr, uint32_t(0)); });
return undefined;
}
// tent 63894
Value w9800(const Call& c) { (void)c;     Value P14_60616 = c[0]; Value a2_60617 = c[1]; Value w_60618 = c[2]; Value h4_60619 = c[3]; Value q2_60620 = c[4]; 
(void)({ const Value t134320 = P14_60616; ({ const Value t134321[] = {listed({listed({Value((num(a2_60617) - (num(w_60618) / 2.0))), Value(0.0)}), listed({Value((num(a2_60617) - (num(w_60618) * 0.14))), h4_60619}), listed({add(a2_60617, Value((num(w_60618) * 0.16))), h4_60619}), listed({add(a2_60617, Value((num(w_60618) / 2.0))), Value(0.0)})}), q2_60620}; invoke(t134320, NM(211), SITE(90070), t134321, uint32_t(2)); }); });
(void)({ const Value t134322 = P14_60616; ({ const Value t134323[] = {listed({listed({Value((num(a2_60617) - (num(w_60618) * 0.12))), Value(0.0)}), listed({a2_60617, Value((num(h4_60619) * 0.8))}), listed({add(a2_60617, Value((num(w_60618) * 0.14))), Value(0.0)})}), ({ const Value t134324 = q2_60620; ({ const Value t134325[] = {Value(function(w9801, "", 1, {}, 2))}; invoke(t134324, NM(41), SITE(90071), t134325, uint32_t(1)); }); }), Value(false)}; invoke(t134322, NM(211), SITE(90072), t134323, uint32_t(3)); }); });
return undefined;
}
// gardeners 64351
Value w9852(const Call& c) { Globals& G = *now_; (void)c;     Value K_60903 = c[0]; Value q2_60904 = c[1]; Value T4_60905 = c[2]; 
Value P14_60906 = f92(K_60903, T4_60905, undefined);
(void)({ const Value t134989[] = {K_60903, q2_60904, Value((-5.0)), TX(1274), Value(5.4), TX(6075)}; call(G.lying2_1910, undefined, t134989, uint32_t(6)); });
for (Walk t134990(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t134990.next();) { const Value t134991 = listOf(t134990.now()); Value a2_60907 = element(t134991, 0.0); Value h4_60908 = element(t134991, 1.0);
{ double e_60909 = 0.0;
for (; (e_60909 < 5.0); (e_60909 = (e_60909 + 1.0))) {
(void)({ const Value t134993 = P14_60906; ({ const Value t134994[] = {listed({listed({listed({a2_60907, Value(0.0)}), listed({add(a2_60907, Value(((e_60909 - 2.0) * 0.34))), Value((num(h4_60908) * (1.0 - (std::fabs((e_60909 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t134993, NM(213), SITE(90515), t134994, uint32_t(3)); }); });
} }
}
(void)({ const Value t134995[] = {K_60903, q2_60904, Value(1.2), made(SHAPE(1584), {TX(615), TX(616), Value(1.0), Value(2.0), TX(6154)})}; call(G.one4_1905, undefined, t134995, uint32_t(4)); });
(void)({ const Value t134996[] = {K_60903, q2_60904, Value(6.6), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(2.0), TX(6154)}), Value(1.0)}; call(G.one4_1905, undefined, t134996, uint32_t(5)); });
return undefined;
}
// h4 66412
Value f10026(double n4_61885, Value s2_61878) { Globals& G = *now_; 
return ({ const Value t137452[] = {s2_61878, Value(n4_61885)}; call(G.hash_29, undefined, t137452, uint32_t(2)); });
}
// fever 66594
Value w10068(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137693[] = {Value(6.0), G.fever_1966}; call(G.set5_1954, undefined, t137693, uint32_t(2)); });
}
// donkeycart 67172
Value w10162(const Call& c) { Globals& G = *now_; (void)c;     Value K_62457 = c[0]; Value q2_62458 = c[1]; Value T4_62459 = c[2]; 
double v_62460 = 1.5; double far6_62461 = 110.0; double u_62462 = Jmod(num(({ double t138387 = ((num(get(K_62457, NM(105), SITE(92443))) * v_62460) / far6_62461); add(Value(t138387), ({ const Value t138385 = T4_62459; ({ const Value t138386[] = {Value(1.0)}; invoke(t138385, NM(108), SITE(92444), t138386, uint32_t(1)); }); })); })), 2.0); double dir_62463 = ((u_62462 < 1.0) ? 1.0 : (-1.0)); double a2_62464 = (((u_62462 < 1.0) ? u_62462 : (2.0 - u_62462)) * far6_62461); double X_62465 = (num(add(get(q2_62458, NM(64), SITE(92445)), Value(a2_62464))) - (far6_62461 / 2.0)); Value P14_62466 = ({ const Value t138388[] = {K_62457, Value(X_62465), get(q2_62458, NM(88), SITE(92446)), get(T4_62459, NM(205), SITE(92447)), Value(dir_62463)}; call(G.spot_1992, undefined, t138388, uint32_t(5)); }); Value wood4_62467 = ({ const Value t138389 = T4_62459; ({ const Value t138390[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t138389, NM(143), SITE(92448), t138390, uint32_t(1)); }); });
(void)({ const Value t138391 = T4_62459; ({ const Value t138392[] = {({ const Value t138393 = P14_62466; ({ const Value t138394[] = {Value(0.0)}; invoke(t138393, NM(90), SITE(92449), t138394, uint32_t(1)); }); }), ({ const Value t138395 = P14_62466; ({ const Value t138396[] = {Value(0.0)}; invoke(t138395, NM(207), SITE(92450), t138396, uint32_t(1)); }); }), Value(1.6)}; invoke(t138391, NM(289), SITE(92451), t138392, uint32_t(3)); }); });
(void)({ const Value t138397 = K_62457; ({ const Value t138398[] = {TX(7486), Value((X_62465 + (dir_62463 * 2.7))), add(get(q2_62458, NM(88), SITE(92452)), Value(0.5)), made(SHAPE(1644), {Value(dir_62463), Value((a2_62464 + 0.6)), Value((num(get(K_62457, NM(105), SITE(92453))) * 2.0))})}; invoke(t138397, NM(926), SITE(92454), t138398, uint32_t(4)); }); });
(void)({ const Value t138399 = P14_62466; ({ const Value t138400[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_62467, Value(Jmax(1.4, (0.08 * num(get(P14_62466, NM(200), SITE(92455))))))}; invoke(t138399, NM(213), SITE(92456), t138400, uint32_t(3)); }); });
(void)({ const Value t138401 = P14_62466; ({ const Value t138402[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_62467}; invoke(t138401, NM(211), SITE(92457), t138402, uint32_t(2)); }); });
(void)({ const Value t138403 = P14_62466; ({ const Value t138404[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t138405 = K_62457; ({ const Value t138406[] = {G.BLACK9_1988, Value(0.25)}; invoke(t138405, NM(198), SITE(92458), t138406, uint32_t(2)); }); }), Value(0.7)}; invoke(t138403, NM(213), SITE(92459), t138404, uint32_t(3)); }); });
if (less(({ const Value t138407 = T4_62459; ({ const Value t138408[] = {Value(2.0)}; invoke(t138407, NM(108), SITE(92460), t138408, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_62469 = 0.0;
for (; (e_62469 < 3.0); (e_62469 = (e_62469 + 1.0))) {
(void)({ const Value t138410 = P14_62466; ({ const Value t138411[] = {listed({listed({Value(((-1.4) + (e_62469 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_62469 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_62469 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_62469 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_62469 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_62469 * 0.5))), Value(1.12)})}), ({ const Value t138412 = T4_62459; ({ const Value t138413[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t138412, NM(143), SITE(92461), t138413, uint32_t(1)); }); })}; invoke(t138410, NM(211), SITE(92462), t138411, uint32_t(2)); }); });
} }
} else {
{ double e_62470 = 0.0;
for (; (e_62470 < 5.0); (e_62470 = (e_62470 + 1.0))) {
(void)({ const Value t138415 = P14_62466; ({ const Value t138416[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_62470 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_62470 * 0.08)))})})}), ({ const Value t138417 = T4_62459; ({ const Value t138418[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t138417, NM(143), SITE(92463), t138418, uint32_t(1)); }); }), Value(1.6)}; invoke(t138415, NM(213), SITE(92464), t138416, uint32_t(3)); }); });
} }
}
Value S37_62468 = ({ const Value t138419[] = {K_62457, Value((X_62465 + (dir_62463 * 0.7))), get(q2_62458, NM(88), SITE(92465)), get(T4_62459, NM(205), SITE(92466)), Value(dir_62463), ({ const Value t138420 = P14_62466; ({ const Value t138421[] = {Value(0.72)}; invoke(t138420, NM(207), SITE(92467), t138421, uint32_t(1)); }); })}; call(G.spot_1992, undefined, t138419, uint32_t(6)); });
(void)({ const Value t138422 = K_62457; ({ const Value t138423[] = {get(K_62457, NM(110), SITE(92468)), ({ const Value t138424 = S37_62468; ({ const Value t138425[] = {Value(0.0)}; invoke(t138424, NM(90), SITE(92469), t138425, uint32_t(1)); }); }), ({ const Value t138426 = S37_62468; ({ const Value t138427[] = {Value(0.0)}; invoke(t138426, NM(207), SITE(92470), t138427, uint32_t(1)); }); }), get(S37_62468, NM(200), SITE(92471)), ({ Obj* t138428 = object(5); copyInto(t138428, ({ const Value t138429 = K_62457; ({ const Value t138430[] = {get(q2_62458, NM(92), SITE(92472))}; invoke(t138429, NM(330), SITE(92473), t138430, uint32_t(1)); }); })); t138428->put(NM(96), Value(dir_62463)); t138428->put(NM(204), get(T4_62459, NM(205), SITE(92474))); t138428->put(NM(105), get(K_62457, NM(105), SITE(92475))); t138428->put(NM(95), TX(856)); Value{t138428}; })}; invoke(t138422, NM(1464), SITE(92476), t138423, uint32_t(5)); }); });
(void)({ const Value t138431 = P14_62466; ({ const Value t138432[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t138433 = T4_62459; ({ const Value t138434[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t138433, NM(143), SITE(92477), t138434, uint32_t(1)); }); }), Value(true)}; invoke(t138431, NM(215), SITE(92478), t138432, uint32_t(5)); }); });
(void)({ const Value t138435 = P14_62466; ({ const Value t138436[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t138437 = T4_62459; ({ const Value t138438[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t138437, NM(143), SITE(92479), t138438, uint32_t(1)); }); })}; invoke(t138435, NM(215), SITE(92480), t138436, uint32_t(4)); }); });
(void)({ const Value t138439 = K_62457; ({ const Value t138440[] = {TX(7486), Value((X_62465 + (dir_62463 * 2.6))), Value((num(get(q2_62458, NM(88), SITE(92481))) - 0.5)), made(SHAPE(1645), {Value(dir_62463), Value(a2_62464), Value((num(get(K_62457, NM(105), SITE(92482))) * 2.2)), made(SHAPE(1138), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t138439, NM(926), SITE(92483), t138440, uint32_t(4)); }); });
if (less(({ const Value t138441 = T4_62459; ({ const Value t138442[] = {Value(3.0)}; invoke(t138441, NM(108), SITE(92484), t138442, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t138443 = K_62457; ({ const Value t138444[] = {TX(502), Value((X_62465 - (dir_62463 * 3.0))), get(q2_62458, NM(88), SITE(92485)), made(SHAPE(393), {Value(dir_62463), Value((a2_62464 / 0.3)), TX(7487), Value((num(get(K_62457, NM(105), SITE(92486))) * 5.0))})}; invoke(t138443, NM(926), SITE(92487), t138444, uint32_t(4)); }); });
}
return undefined;
}
// wheel4 67512
Value w10203(const Call& c) { Globals& G = *now_; (void)c;     Value K_62669 = c[0]; Value P14_62670 = c[1]; Value x_62671 = c[2]; Value y_62672 = c[3]; Value r_62673 = c[4]; Value n3_62674 = c[5]; Value col_62675 = c[6]; 
Value t_62676 = ({ const Value t139098 = K_62669; ({ const Value t139099[] = {TX(7505), Value((num(({ const Value t139100[] = {get(get(K_62669, NM(102), SITE(92898)), NM(293), SITE(92899)), Value(0.8), Value(9.0)}; call(G.clamp_25, undefined, t139100, uint32_t(3)); })) * 0.32))}; invoke(t139098, NM(341), SITE(92900), t139099, uint32_t(2)); }); }); Value l_62677 = Value(array());
{ double j_62678 = 0.0;
for (; less(Value(j_62678), n3_62674, 0); (j_62678 = (j_62678 + 1.0))) {
{
Value a2_62679 = add(t_62676, Value((({ double t139102 = j_62678; (t139102 * G.TAU36_1985); }) / num(n3_62674))));
(void)({ const Value t139103 = l_62677; ({ const Value t139104[] = {listed({listed({add(x_62671, Value(((std::cos(num(a2_62679)) * num(r_62673)) * 0.22))), add(y_62672, Value(((std::sin(num(a2_62679)) * num(r_62673)) * 0.24)))}), listed({add(x_62671, Value((std::cos(num(a2_62679)) * num(r_62673)))), add(y_62672, Value(((std::sin(num(a2_62679)) * num(r_62673)) * 1.06)))})})}; invoke(t139103, NM(5), SITE(92901), t139104, uint32_t(1)); }); });
}
} }
(void)({ const Value t139105 = P14_62670; ({ const Value t139106[] = {l_62677, col_62675, Value(Jmax(1.1, (((0.3 * num(get(P14_62670, NM(200), SITE(92902)))) * num(r_62673)) / 1.6)))}; invoke(t139105, NM(213), SITE(92903), t139106, uint32_t(3)); }); });
(void)({ const Value t139107 = get(K_62669, NM(110), SITE(92904)); invoke(t139107, NM(141), SITE(92905), nullptr, uint32_t(0)); });
(void)({ const Value t139108 = get(K_62669, NM(110), SITE(92906)); ({ const Value t139109[] = {({ const Value t139110 = P14_62670; ({ const Value t139111[] = {x_62671}; invoke(t139110, NM(90), SITE(92907), t139111, uint32_t(1)); }); }), ({ const Value t139112 = P14_62670; ({ const Value t139113[] = {y_62672}; invoke(t139112, NM(207), SITE(92908), t139113, uint32_t(1)); }); }), Value(({ double t139114 = (num(r_62673) * 0.72); (t139114 * num(get(P14_62670, NM(200), SITE(92909)))); })), Value(({ double t139115 = (num(r_62673) * 0.76); (t139115 * num(get(P14_62670, NM(200), SITE(92910)))); })), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t139108, NM(142), SITE(92911), t139109, uint32_t(7)); }); });
(void)({ const Value t139116 = get(K_62669, NM(110), SITE(92912)); invoke(t139116, NM(145), SITE(92913), nullptr, uint32_t(0)); });
return undefined;
}
// function 68181
Value w10275(const Call& c) { (void)c;   const Value K_63108 = c.fn->held_()[0]; const Value i_63109 = c.fn->held_()[1];   
(void)({ const Value t140544 = K_63108; ({ const Value t140545[] = {TX(7474), add(get(i_63109, NM(64), SITE(93907)), Value(4.0)), Value((num(get(i_63109, NM(88), SITE(93908))) - 2.0)), made(SHAPE(1635), {Value((-1.0)), get(K_63108, NM(105), SITE(93909))})}; invoke(t140544, NM(926), SITE(93910), t140545, uint32_t(4)); }); });
return undefined;
}
// X 69589
double f10427(double u_63707, double bend3_63700) { 
return ((bend3_63700 * u_63707) * u_63707);
}
// function 71864
Value w10555(const Call& c) { (void)c;     Value y_64802 = c[0]; 
return listed({listed({Value(2.1), y_64802}), listed({Value(6.0), y_64802})});
}
// toddy 72059
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64873 = c[0]; 
double b_64874 = ((num(({ const Value t145458[] = {s2_64873, Value(1.0)}; call(G.hash_29, undefined, t145458, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_64875 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_64874)), Value(0.4)}), listed({Value(((-0.013) + b_64874)), Value(0.84)}), listed({Value((0.013 + b_64874)), Value(0.84)}), listed({Value((0.012 + b_64874)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_64876 = listed({bark2_64875, ({ const Value t145459[] = {s2_64873, Value(b_64874), Value(0.87), Value(0.13)}; call(G.fan_2152, undefined, t145459, uint32_t(4)); }), ({ const Value t145460[] = {add(s2_64873, Value(3.0)), Value((b_64874 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2152, undefined, t145460, uint32_t(5)); }), ({ const Value t145461[] = {add(s2_64873, Value(5.0)), Value((b_64874 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2152, undefined, t145461, uint32_t(5)); })}); Value g_64877 = ({ const Value t145462[] = {m3_64876}; call(G.many3_2088, undefined, t145462, uint32_t(1)); });
(void)({ const Value t145463 = bark2_64875; set(g_64877, NM(195), t145463, SITE(97085)); t145463; });
(void)({ const double t145464 = 13.0; set(g_64877, NM(1402), Value(t145464), SITE(97086)); t145464; });
(void)({ const Value t145465 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_64874)), Value(0.74)}), listed({Value(((-0.12) + b_64874)), Value(0.8)}), listed({Value(((-0.11) + b_64874)), Value(0.92)}), listed({Value(b_64874), Value(1.0)}), listed({Value((0.11 + b_64874)), Value(0.92)}), listed({Value((0.12 + b_64874)), Value(0.8)}), listed({Value((0.012 + b_64874)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_64877, NM(312), t145465, SITE(97087)); t145465; });
return g_64877;
}
// function 73225
Value w10638(const Call& c) { (void)c;     Value __65356 = c[0]; Value e_65357 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_65357) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_65357) * 2.2))), Value(10.8)})});
}
// function 73686
Value w10673(const Call& c) { (void)c;     Value e_65688 = c[0]; 
return listed({listed({Value((0.5 + (num(e_65688) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_65688) * 0.12))), Value(2.1)})});
}
// cape 73834
Value w10691(const Call& c) { Globals& G = *now_; (void)c;     Value X_65780 = c[0]; Value z_65781 = c[1]; Value base9_65782 = c[2]; Value k_65783 = c[3]; Value sd_65784 = c[4]; Value w_65785 = c[5]; Value land_65786 = c[6]; 
Value n3_65787 = ({ const Value t148075[] = {sd_65784, k_65783, X_65780, z_65781}; call(G.roll_2193, undefined, t148075, uint32_t(4)); }); double off3_65788 = Jmax(0.0, (num(z_65781) - 45.0)); Value side7_65789 = ({ const Value t148076[] = {sd_65784, Value(616.0), Value((num(X_65780) / 5200.0))}; call(G.noise_30, undefined, t148076, uint32_t(3)); }); Value low9_65790 = ({ Value t148078 = add(base9_65782, Value(((num(({ const Value t148077[] = {Value(off3_65788), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t148077, uint32_t(3)); })) * 3.0) * num(n3_65787)))); add(t148078, Value(((Jmin(off3_65788, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_65787)))))); });
if (less(z_65781, Value(2400.0), 0)) {
return low9_65790;
}
Value a2_65791 = ({ const Value t148079[] = {sd_65784, k_65783, Value((num(X_65780) / ((num(z_65781) * 0.2) + 700.0)))}; call(G.ridge4_2194, undefined, t148079, uint32_t(3)); }); Value b_65792 = ({ const Value t148080[] = {sd_65784, add(k_65783, Value(40.0)), Value((num(X_65780) / ((num(z_65781) * 0.06) + 190.0)))}; call(G.ridge4_2194, undefined, t148080, uint32_t(3)); }); double high4_65793 = (less(z_65781, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_65789))));
double top2_65794 = high4_65793; double most_65795 = 9999.0;
if (less(z_65781, Value(20000.0), 0)) {
{
for (Walk t148081(({ const Value t148082 = get(land_65786, NM(309), SITE(98646)); ({ const Value t148083[] = {Value((num(X_65780) - 6000.0)), add(X_65780, Value(6000.0))}; invoke(t148082, NM(73), SITE(98647), t148083, uint32_t(2)); }); })); t148081.next();) { Value q2_65796 = t148081.now();
if (equal(get(q2_65796, NM(9), SITE(98648)), TX(2069))) {
{
double a3_65797 = ({ double t148084 = std::fabs((num(X_65780) - num(get(q2_65796, NM(64), SITE(98649))))); (t148084 / num(get(q2_65796, NM(321), SITE(98650)))); });
if (less(z_65781, get(q2_65796, NM(528), SITE(98651)), 0)) {
(void)(most_65795 = ({ double t148089 = most_65795; Jmin(t148089, num(({ Value t148088 = ({ Value t148086 = ({ Value t148085 = add(get(q2_65796, NM(154), SITE(98652)), Value(0.6)); add(t148085, Value(((num(get(q2_65796, NM(528), SITE(98653))) - num(z_65781)) * 0.07))); }); add(t148086, Value(((Jmax(0.0, (a3_65797 - 1.0)) * num(get(q2_65796, NM(321), SITE(98654)))) * 0.22))); }); add(t148088, Value((1800.0 * num(({ const Value t148087[] = {Value(a3_65797), Value(1.6), Value(3.2)}; call(G.ease_28, undefined, t148087, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_65794 = ({ double t148091 = top2_65794; (t148091 * num(({ const Value t148090[] = {Value(a3_65797), Value(0.85), Value(1.55)}; call(G.ease_28, undefined, t148090, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t148096 = most_65795; Jmin(t148096, num(add(low9_65790, Value(({ double t148095 = ({ double t148093 = top2_65794; (t148093 * num(({ const Value t148092[] = {Value(std::log(num(z_65781))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_28, undefined, t148092, uint32_t(3)); }))); }); (t148095 * ({ double t148094 = (0.34 + (0.56 * Jpow(num(a2_65791), 1.6))); (t148094 + (((0.22 * num(b_65792)) * num(b_65792)) * num(a2_65791))); })); }))))); }));
}
// whales 74364
Value w10713(const Call& c) { Globals& G = *now_; (void)c;     Value K_65938 = c[0]; Value i_65939 = c[1]; Value T4_65940 = c[2]; 
const Value t148407 = K_65938; needObject(t148407); Value c2_65941 = get(t148407, NM(110), SITE(98797)); Value L2_65942 = get(t148407, NM(154), SITE(98798)); const Value t148408 = T4_65940; needObject(t148408); Value r_65943 = get(t148408, NM(108), SITE(98799));
{ double j_65944 = 0.0;
for (; (j_65944 < 2.0); (j_65944 = (j_65944 + 1.0))) {
{
double u_65945 = Jmod(num(({ Value t148412 = ({ double t148411 = (num(get(K_65938, NM(105), SITE(98800))) / 17.0); add(Value(t148411), ({ const Value t148410[] = {Value(j_65944)}; call(r_65943, undefined, t148410, uint32_t(1)); })); }); add(t148412, Value((j_65944 * 0.4))); })), 1.0); Value x_65946 = ({ const Value t148413 = K_65938; ({ const Value t148414[] = {Value((num(({ Value t148415 = get(i_65939, NM(64), SITE(98801)); add(t148415, Value((j_65944 * 60.0))); })) - 30.0)), get(i_65939, NM(88), SITE(98802))}; invoke(t148413, NM(268), SITE(98803), t148414, uint32_t(2)); }); }); Value y_65947 = ({ const Value t148416 = K_65938; ({ const Value t148417[] = {Value(0.0), get(i_65939, NM(88), SITE(98804))}; invoke(t148416, NM(269), SITE(98805), t148417, uint32_t(2)); }); }); Value m3_65948 = get(T4_65940, NM(200), SITE(98806)); double a2_65949 = std::sin((Jmin(1.0, (u_65945 * 1.6)) * M_PI));
if ((a2_65949 <= 0.02)) {
continue;
}
Value P14_65950 = ({ const Value t148418[] = {K_65938, x_65946, y_65947, m3_65948, get(T4_65940, NM(204), SITE(98807)), Value((truthy(j_65944) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t148418, uint32_t(6)); }); Value q2_65951 = ({ const Value t148419 = T4_65940; ({ const Value t148420[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t148419, NM(206), SITE(98808), t148420, uint32_t(1)); }); });
(void)({ const Value t148421 = c2_65941; invoke(t148421, NM(54), SITE(98809), nullptr, uint32_t(0)); });
(void)({ const Value t148422 = c2_65941; invoke(t148422, NM(141), SITE(98810), nullptr, uint32_t(0)); });
(void)({ const Value t148423 = c2_65941; ({ const Value t148424[] = {Value((num(x_65946) - (14.0 * num(m3_65948)))), Value((num(y_65947) - (20.0 * num(m3_65948)))), Value((28.0 * num(m3_65948))), Value((20.0 * num(m3_65948)))}; invoke(t148423, NM(235), SITE(98811), t148424, uint32_t(4)); }); });
(void)({ const Value t148425 = c2_65941; invoke(t148425, NM(262), SITE(98812), nullptr, uint32_t(0)); });
if ((u_65945 < 0.36)) {
(void)({ const Value t148426 = P14_65950; ({ const Value t148427[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_65949)), Value(0.0), Value((2.4 * a2_65949))}), listed({Value(5.0), Value((2.2 * a2_65949)), Value(7.0), Value((-0.4))})}), q2_65951}; invoke(t148426, NM(461), SITE(98813), t148427, uint32_t(2)); }); });
} else {
{
(void)({ const Value t148428 = P14_65950; ({ const Value t148429[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_65949)), Value((-0.3)), Value((3.2 * a2_65949))}), listed({Value((-2.0)), Value((4.0 * a2_65949)), Value((-3.2)), Value((4.6 * a2_65949))}), listed({Value((-1.4)), Value((5.0 * a2_65949)), Value(0.0), Value((3.9 * a2_65949))}), listed({Value(1.4), Value((5.0 * a2_65949)), Value(3.2), Value((4.6 * a2_65949))}), listed({Value(2.0), Value((4.0 * a2_65949)), Value(0.3), Value((3.2 * a2_65949))}), listed({Value(0.5), Value((2.0 * a2_65949)), Value(0.7), Value((-0.4))})}), q2_65951}; invoke(t148428, NM(461), SITE(98814), t148429, uint32_t(2)); }); });
}
}
(void)({ const Value t148430 = c2_65941; invoke(t148430, NM(61), SITE(98815), nullptr, uint32_t(0)); });
if ((u_65945 < 0.3)) {
{ double e_65952 = 0.0;
for (; (e_65952 < 5.0); (e_65952 = (e_65952 + 1.0))) {
(void)({ Value t148434 = add(x_65946, Value((((e_65952 - 2.0) * 0.5) * num(m3_65948)))); double t148435 = (num(y_65947) - ((2.4 + (((5.4 * u_65945) / 0.3) * (0.6 + (0.1 * e_65952)))) * num(m3_65948))); double t148436 = ((0.7 + (3.0 * u_65945)) * num(m3_65948)); Value t148437 = ({ const Value t148432 = K_65938; ({ const Value t148433[] = {get(L2_65942, NM(246), SITE(98816)), G.WHITE14_2181, Value(0.6)}; invoke(t148432, NM(199), SITE(98817), t148433, uint32_t(3)); }); }); f55(c2_65941, t148434, Value(t148435), t148436, t148437, Value((0.6 * (1.0 - (u_65945 / 0.3)))), Value(e_65952)); });
} }
}
(void)({ const Value t148438 = P14_65950; ({ const Value t148439[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t148440 = K_65938; ({ const Value t148441[] = {G.WHITE14_2181, Value(((0.5 * num(get(L2_65942, NM(231), SITE(98818)))) + 0.1))}; invoke(t148440, NM(198), SITE(98819), t148441, uint32_t(2)); }); }), Value(1.0)}; invoke(t148438, NM(213), SITE(98820), t148439, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 75008
Value w10780(const Call& c) { (void)c;   const double n3_66418 = num(c.fn->held_()[0]); const Value K_66412 = c.fn->held_()[1]; const Value q2_66413 = c.fn->held_()[2]; const double dir_66415 = num(c.fn->held_()[3]); const Value u_66416 = c.fn->held_()[4];   
{ double j_66419 = 0.0;
for (; (j_66419 < n3_66418); (j_66419 = (j_66419 + 1.0))) {
(void)({ const Value t149935 = K_66412; ({ const Value t149936[] = {((j_66419 == (n3_66418 - 1.0)) ? TX(1808) : TX(1146)), ({ Value t149937 = get(q2_66413, NM(64), SITE(99693)); add(t149937, Value((dir_66415 * (num(u_66416) - (j_66419 * 2.7))))); }), ({ Value t149938 = get(q2_66413, NM(88), SITE(99694)); add(t149938, Value((Jmod(j_66419, 3.0) * 0.9))); }), made(SHAPE(1702), {Value(dir_66415), Value(({ double t149939 = (num(u_66416) * 1.6); (t149939 + j_66419); })), ({ Value t149940 = get(K_66412, NM(105), SITE(99695)); add(t149940, Value(j_66419)); }), TX(6942), Value(double(i32(j_66419) & i32(3.0)))})}; invoke(t149935, NM(926), SITE(99696), t149936, uint32_t(4)); }); });
} }
(void)({ Value t149942 = ({ Value t149941 = get(q2_66413, NM(64), SITE(99697)); add(t149941, Value((dir_66415 * num(add(u_66416, Value(3.0)))))); }); Value t149943 = get(q2_66413, NM(88), SITE(99698)); Value t149944 = get(q2_66413, NM(92), SITE(99699)); f2793(K_66412, t149942, t149943, t149944, dir_66415, Value((num(u_66416) * 4.2))); });
(void)({ Value t149946 = ({ Value t149945 = get(q2_66413, NM(64), SITE(99700)); add(t149945, Value((dir_66415 * ((num(u_66416) - (n3_66418 * 2.7)) - 0.6)))); }); double t149947 = (num(get(q2_66413, NM(88), SITE(99701))) - 0.3); Value t149948 = add(get(q2_66413, NM(92), SITE(99702)), Value(1.0)); f2793(K_66412, t149946, Value(t149947), t149948, dir_66415, Value(((num(u_66416) * 4.2) + 1.0))); });
return undefined;
}
// woolmules 75185
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value K_66549 = c[0]; Value q2_66550 = c[1]; Value T4_66551 = c[2]; 
double dir_66552 = (less(({ const Value t150306 = T4_66551; ({ const Value t150307[] = {Value(1.0)}; invoke(t150306, NM(108), SITE(99966), t150307, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t150309 = listOf(({ const Value t150308[] = {K_66549, T4_66551, Value(0.9), Value(36.0)}; call(G.pace2_2214, undefined, t150308, uint32_t(4)); })); Value u_66553 = element(t150309, 0.0); Value a2_66554 = element(t150309, 1.0); Value f3_66555 = get(T4_66551, NM(143), SITE(99967));
(void)({ const Value t150310[] = {K_66549, a2_66554, Value(function(w10800, "", 0, {K_66549, q2_66550, Value(dir_66552), u_66553, T4_66551, f3_66555}, 2))}; call(G.faded_2215, undefined, t150310, uint32_t(3)); });
return undefined;
}
// species 77521
Value w10976(const Call& c) { (void)c;     Value r_67103 = c[0]; 
return (less(r_67103, Value(0.34), 0) ? listed({TX(7034), Value(7.0), Value(13.0)}) : (less(r_67103, Value(0.62), 0) ? listed({TX(7673), Value(6.0), Value(12.0)}) : (less(r_67103, Value(0.8), 0) ? listed({TX(1026), Value(2.4), Value(4.4)}) : listed({TX(7675), Value(1.0), Value(2.4)}))));
}
// function 77864
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value K_67120 = c[0]; 
Value t_67121 = ({ const Value t151424 = get(K_67120, NM(183), SITE(100522)); ({ const Value t151425[] = {Value(function(w10988, "", 1, {K_67120}, 2))}; invoke(t151424, NM(332), SITE(100523), t151425, uint32_t(1)); }); }); Value look7_67122 = ({ const Value t151430 = t_67121; !truthy(t151430) ? t151430 : get(({ Value t151429 = get(K_67120, NM(351), SITE(100524)); element(t151429, get(({ const Value t151426 = get(K_67120, NM(101), SITE(100525)); ({ const Value t151427[] = {Value((num(({ Value t151428 = get(t_67121, NM(64), SITE(100526)); add(t151428, get(t_67121, NM(65), SITE(100527))); })) / 2.0))}; invoke(t151426, NM(66), SITE(100528), t151427, uint32_t(1)); }); }), NM(68), SITE(100529))); }), NM(70), SITE(100530)); });
if (truthy(({ const Value t151431 = t_67121; !truthy(t151431) ? t151431 : Value(!equal(look7_67122, TX(16))); }))) {
(void)({ const Value t151432[] = {K_67120, Value((equal(look7_67122, TX(144)) ? 0.34 : (truthy(look7_67122) ? 0.92 : 0.6)))}; call(G.stalls_2268, undefined, t151432, uint32_t(2)); });
}
return undefined;
}
// begin 77902
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value K_67138 = c[0]; Value i_67139 = c[1]; Value T4_67140 = c[2]; 
(void)({ const double t151468 = 0.9; set(get(K_67138, NM(110), SITE(100570)), NM(144), Value(t151468), SITE(100571)); t151468; });
return ({ const Value t151469[] = {K_67138, get(T4_67140, NM(90), SITE(100572)), add(get(T4_67140, NM(33), SITE(100573)), Value(1.0)), get(T4_67140, NM(200), SITE(100574)), get(T4_67140, NM(204), SITE(100575))}; call(G.pen5_2078, undefined, t151469, uint32_t(5)); });
}
// slashpine 78069
Value w11016(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151671[] = {Value(6.0), ({ const Value t151672[] = {G.slashpine_2325}; call(G.mid3_2103, undefined, t151672, uint32_t(1)); })}; call(G.set6_2086, undefined, t151671, uint32_t(2)); });
}
// turn 78443
Value w11033(const Call& c) { (void)c;     Value t_67297 = c[0]; Value v_67298 = c[1]; Value half5_67299 = c[2]; 
double T4_67300 = ((2.0 * num(half5_67299)) / num(v_67298)); double q2_67301 = Jmod((Jmod((num(t_67297) / T4_67300), 2.0) + 2.0), 2.0);
return ((q2_67301 < 1.0) ? listed({Value((((q2_67301 * 2.0) - 1.0) * num(half5_67299))), Value(1.0)}) : listed({Value(((3.0 - (q2_67301 * 2.0)) * num(half5_67299))), Value((-1.0))}));
}
// function 79398
Value w11109(const Call& c) { (void)c;     Value __67960 = c[0]; Value e_67961 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_67961) * 0.175))), Value((1.6 - (num(e_67961) * 0.025)))}), listed({Value(((-0.7) + (num(e_67961) * 0.175))), Value((2.5 - (num(e_67961) * 0.025)))})});
}
// bonfire 79530
Value w11122(const Call& c) { Globals& G = *now_; (void)c;     Value K_68074 = c[0]; Value q2_68075 = c[1]; Value T4_68076 = c[2]; 
Value P14_68077 = ({ const Value t154225[] = {K_68074, T4_68076}; call(G.small5_2316, undefined, t154225, uint32_t(2)); }); Value t_68078 = get(K_68074, NM(105), SITE(102189)); double f3_68079 = (0.8 + ({ double t154226 = (0.2 * std::sin((num(t_68078) * 9.0))); (t154226 * std::sin((num(t_68078) * 5.3))); }));
(void)({ const Value t154227[] = {K_68074, ({ const Value t154228 = P14_68077; ({ const Value t154229[] = {Value(0.0)}; invoke(t154228, NM(90), SITE(102190), t154229, uint32_t(1)); }); }), ({ const Value t154230 = P14_68077; ({ const Value t154231[] = {Value(0.6)}; invoke(t154230, NM(207), SITE(102191), t154231, uint32_t(1)); }); }), Value((4.4 * num(get(T4_68076, NM(200), SITE(102192))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_68079) * num(get(get(K_68074, NM(154), SITE(102193)), NM(189), SITE(102194)))))}; call(G.glow2_2079, undefined, t154227, uint32_t(6)); });
for (Walk t154232(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t154232.next();) { const Value t154233 = listOf(t154232.now()); Value a2_68080 = element(t154233, 0.0); Value h4_68081 = element(t154233, 1.0); Value col_68082 = element(t154233, 2.0);
(void)({ const Value t154234 = P14_68077; ({ const Value t154235[] = {listed({listed({Value((num(a2_68080) - 0.4)), Value(0.05)}), listed({Value((num(a2_68080) - 0.35)), Value((0.5 * num(h4_68081))), add(a2_68080, Value((0.1 * std::sin(({ double t154236 = (num(t_68078) * 7.0); (t154236 + (num(a2_68080) * 9.0)); }))))), Value(((1.3 * num(h4_68081)) * f3_68079))}), listed({add(a2_68080, Value(0.4)), Value((0.5 * num(h4_68081))), add(a2_68080, Value(0.4)), Value(0.05)})}), ({ const Value t154237 = K_68074; ({ const Value t154238[] = {col_68082, Value(0.92)}; invoke(t154237, NM(198), SITE(102195), t154238, uint32_t(2)); }); }), Value(false)}; invoke(t154234, NM(461), SITE(102196), t154235, uint32_t(3)); }); });
}
(void)({ const Value t154239 = P14_68077; ({ const Value t154240[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t154241 = T4_68076; ({ const Value t154242[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t154241, NM(143), SITE(102197), t154242, uint32_t(1)); }); }), Value(2.0)}; invoke(t154239, NM(213), SITE(102198), t154240, uint32_t(3)); }); });
for (Walk t154243(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t154243.next();) { const Value t154244 = listOf(t154243.now()); Value a2_68083 = element(t154244, 0.0); Value d_68084 = element(t154244, 1.0);
(void)({ const Value t154245 = K_68074; ({ const Value t154246[] = {add(get(q2_68075, NM(64), SITE(102199)), a2_68083), get(q2_68075, NM(88), SITE(102200)), ({ Obj* t154247 = object(4); copyInto(t154247, ({ const Value t154248 = K_68074; ({ const Value t154249[] = {Value(({ double t154250 = (double(i32((num(a2_68083) * 7.0)) | i32(0.0)) + 50.0); (t154250 + double(i32(num(get(q2_68075, NM(92), SITE(102201)))) & i32(7.0))); }))}; invoke(t154248, NM(330), SITE(102202), t154249, uint32_t(1)); }); })); t154247->put(NM(95), TX(856)); t154247->put(NM(517), TX(1960)); t154247->put(NM(96), d_68084); Value{t154247}; })}; invoke(t154245, NM(107), SITE(102203), t154246, uint32_t(3)); }); });
}
return undefined;
}
// pelicanposts 79653
Value w11137(const Call& c) { Globals& G = *now_; (void)c;     Value K_68174 = c[0]; Value q2_68175 = c[1]; Value T4_68176 = c[2]; 
Value P14_68177 = ({ const Value t154518[] = {K_68174, get(T4_68176, NM(0), SITE(102398)), ({ const Value t154519 = K_68174; ({ const Value t154520[] = {Value(0.0), get(q2_68175, NM(88), SITE(102399))}; invoke(t154519, NM(269), SITE(102400), t154520, uint32_t(2)); }); }), get(T4_68176, NM(200), SITE(102401)), get(T4_68176, NM(205), SITE(102402))}; call(G.pen5_2078, undefined, t154518, uint32_t(5)); });
{ double j_68178 = 0.0;
for (; (j_68178 < 4.0); (j_68178 = (j_68178 + 1.0))) {
{
double a2_68179 = ((-3.6) + (j_68178 * 2.4)); double h4_68180 = (1.6 + (0.5 * num(({ const Value t154522 = T4_68176; ({ const Value t154523[] = {Value(j_68178)}; invoke(t154522, NM(108), SITE(102403), t154523, uint32_t(1)); }); }))));
(void)({ const Value t154524 = P14_68177; ({ const Value t154525[] = {Value((a2_68179 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_68180 + 0.6)), ({ const Value t154526 = T4_68176; ({ const Value t154527[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t154526, NM(143), SITE(102404), t154527, uint32_t(1)); }); })}; invoke(t154524, NM(212), SITE(102405), t154525, uint32_t(5)); }); });
if (less(({ const Value t154528 = T4_68176; ({ const Value t154529[] = {Value((10.0 + j_68178))}; invoke(t154528, NM(108), SITE(102406), t154529, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t154530 = K_68174; ({ const Value t154531[] = {TX(792), add(get(q2_68175, NM(64), SITE(102407)), Value(a2_68179)), get(q2_68175, NM(88), SITE(102408)), made(SHAPE(1715), {({ const Value t154532 = P14_68177; ({ const Value t154533[] = {Value(h4_68180)}; invoke(t154532, NM(207), SITE(102409), t154533, uint32_t(1)); }); }), Value((less(({ const Value t154534 = T4_68176; ({ const Value t154535[] = {Value((20.0 + j_68178))}; invoke(t154534, NM(108), SITE(102410), t154535, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7821)})}; invoke(t154530, NM(926), SITE(102411), t154531, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t154536 = P14_68177; ({ const Value t154537[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t154538 = T4_68176; ({ const Value t154539[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t154538, NM(143), SITE(102412), t154539, uint32_t(1)); }); }), Value(1.2)}; invoke(t154536, NM(213), SITE(102413), t154537, uint32_t(3)); }); });
return undefined;
}
// function 81113
Value w11231(const Call& c) { (void)c;   const double y_68735 = num(c.fn->held_()[0]);  Value x_68736 = c[0]; 
return listed({listed({x_68736, Value(y_68735)}), listed({x_68736, Value((y_68735 + 3.0))})});
}
// function 81979
Value w11316(const Call& c) { Globals& G = *now_; (void)c;   const double k_69340 = num(c.fn->held_()[0]); const double R3_69329 = num(c.fn->held_()[1]); const double H6_69330 = num(c.fn->held_()[2]);  Value __69341 = c[0]; Value e_69342 = c[1]; 
return f11313(({ double t158087 = (num(e_69342) / 48.0); (t158087 * G.TAU42_2370); }), k_69340, R3_69329, H6_69330);
}
// t 81997
Value f11318(Value x_69358, Value y_69359) { 
return listed({Value(({ double t158148 = (num(x_69358) * 0.998); (t158148 - (num(y_69359) * 0.05)); })), add(add(y_69359, Value((num(x_69358) * 0.05))), Value(3.4))});
}
// front2 82677
Value w11389(const Call& c) { Globals& G = *now_; (void)c;     Value K_69748 = c[0]; 
Value sd_69749 = get(get(K_69748, NM(101), SITE(105059)), NM(86), SITE(105060)); double z_69750 = 60.0;
(void)({ const Value t159213[] = {K_69748, Value(64.0), Value(G.BLOCK_2434), Value(function(w11390, "", 2, {K_69748, sd_69749}, 2))}; call(G.each3_2441, undefined, t159213, uint32_t(4)); });
(void)({ const Value t159214[] = {K_69748, Value(z_69750), Value(18.0), Value(function(w11391, "", 3, {sd_69749, K_69748, Value(z_69750)}, 2))}; call(G.each3_2441, undefined, t159214, uint32_t(4)); });
return undefined;
}
// fresh 83691
Value w11465(const Call& c) { (void)c;     Value X_69915 = c[0]; Value t_69916 = c[1]; 
return made(SHAPE(1736), {X_69915, t_69916, Value(0.0), Value(array())});
}
// swing 85074
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70680 = c[0]; 
(void)({ const Value t161000 = E2_70680; ({ const Value t161001[] = {TX(1327), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t161000, NM(427), SITE(106012), t161001, uint32_t(5)); }); });
double L2_70681 = 3.5;
for (Walk t161002(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t161002.next();) { const Value t161003 = listOf(t161002.now()); Value k_70682 = element(t161003, 0.0); Value x_70683 = element(t161003, 1.0); Value T4_70684 = element(t161003, 2.0);
{
double a2_70685 = (truthy(({ const bool t161007 = less(get(E2_70680, NM(903), SITE(106014)), Value(0.3), 1); !t161007 ? Value(t161007) : get(E2_70680, NM(231), SITE(106015)); })) ? (0.55 * std::sin(({ double t161006 = ({ Value t161004 = add(get(E2_70680, NM(104), SITE(106013)), T4_70684); (num(t161004) * G.TAU45_2537); }); (t161006 / ({ double t161005 = G.TAU45_2537; (t161005 * std::sqrt((L2_70681 / G.G6_2538))); })); }))) : 0.0); Value sx_70686 = add(x_70683, Value((((equal(k_70682, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_70685)) * L2_70681))); double sy_70687 = (4.2 - (std::cos(a2_70685) * L2_70681));
(void)({ const Value t161008 = get(E2_70680, NM(614), SITE(106016)); ({ const Value t161009[] = {listed({listed({listed({x_70683, Value(4.2)}), listed({sx_70686, Value(sy_70687)})})}), ({ const Value t161010 = E2_70680; ({ const Value t161011[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t161010, NM(156), SITE(106017), t161011, uint32_t(1)); }); }), Value(1.0)}; invoke(t161008, NM(213), SITE(106018), t161009, uint32_t(3)); }); });
(void)({ const Value t161012 = get(E2_70680, NM(614), SITE(106019)); ({ const Value t161013[] = {Value((num(sx_70686) - 0.25)), Value((sy_70687 - 0.05)), Value(0.5), Value(0.06), ({ const Value t161014 = E2_70680; ({ const Value t161015[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t161014, NM(156), SITE(106020), t161015, uint32_t(1)); }); }), Value(false)}; invoke(t161012, NM(212), SITE(106021), t161013, uint32_t(6)); }); });
if (truthy(({ const bool t161016 = less(get(E2_70680, NM(903), SITE(106022)), Value(0.3), 1); !t161016 ? Value(t161016) : get(E2_70680, NM(231), SITE(106023)); }))) {
(void)({ const Value t161017[] = {E2_70680, k_70682, Value((num(sx_70686) - 0.1)), made(SHAPE(1750), {TX(856), Value(1.0), Value((sy_70687 - 0.3))})}; call(G.kid2_2565, undefined, t161017, uint32_t(4)); });
}
}
}
return undefined;
}
// cliffhomes 88409
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value K_71287 = c[0]; Value i_71288 = c[1]; Value T4_71289 = c[2]; 
Value P14_71290 = ({ const Value t162309[] = {K_71287, i_71288, T4_71289}; call(G.begin2_2736, undefined, t162309, uint32_t(3)); }); Value mat5_71291 = ({ const Value t162310[] = {K_71287, T4_71289}; call(G.matOf_2753, undefined, t162310, uint32_t(2)); }); const Value t162311 = K_71287; needObject(t162311); Value c2_71292 = get(t162311, NM(110), SITE(106854)); Value L2_71293 = get(t162311, NM(154), SITE(106855)); Value r_71294 = get(T4_71289, NM(108), SITE(106856)); Value rock3_71295 = ({ const Value t162312 = K_71287; ({ const Value t162313[] = {get(i_71288, NM(88), SITE(106857)), get(K_71287, NM(342), SITE(106858))}; invoke(t162312, NM(256), SITE(106859), t162313, uint32_t(2)); }); }); Value edge5_71296 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t162314 = P14_71290; ({ const Value t162315[] = {edge5_71296, ({ const Value t162316 = K_71287; ({ const Value t162317[] = {({ const Value t162318 = K_71287; ({ const Value t162319[] = {rock3_71295, G.BLACK18_2681, Value(0.05)}; invoke(t162318, NM(199), SITE(106860), t162319, uint32_t(3)); }); })}; invoke(t162316, NM(198), SITE(106861), t162317, uint32_t(1)); }); }), Value(false)}; invoke(t162314, NM(461), SITE(106862), t162315, uint32_t(3)); }); });
(void)({ const Value t162320 = P14_71290; ({ const Value t162321[] = {edge5_71296, null}; invoke(t162320, NM(461), SITE(106863), t162321, uint32_t(2)); }); });
(void)({ const Value t162322 = P14_71290; ({ const Value t162323[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t162324 = K_71287; ({ const Value t162325[] = {({ const Value t162326 = K_71287; ({ const Value t162327[] = {rock3_71295, G.BLACK18_2681, Value(((0.3 * num(get(L2_71293, NM(231), SITE(106864)))) + 0.1))}; invoke(t162326, NM(199), SITE(106865), t162327, uint32_t(3)); }); })}; invoke(t162324, NM(198), SITE(106866), t162325, uint32_t(1)); }); }), Value(false)}; invoke(t162322, NM(461), SITE(106867), t162323, uint32_t(3)); }); });
{ double j_71299 = 0.0;
for (; (j_71299 < 4.0); (j_71299 = (j_71299 + 1.0))) {
{
double y_71300 = (7.0 + (j_71299 * 11.0)); double a2_71301 = ({ double t162330 = ((-70.0) + (9.0 * j_71299)); (t162330 + (8.0 * num(({ const Value t162329[] = {Value(j_71299)}; call(r_71294, undefined, t162329, uint32_t(1)); })))); }); double b_71302 = ({ double t162332 = (66.0 - (9.0 * j_71299)); (t162332 - (9.0 * num(({ const Value t162331[] = {Value((j_71299 + 4.0))}; call(r_71294, undefined, t162331, uint32_t(1)); })))); });
(void)({ const Value t162333 = P14_71290; ({ const Value t162334[] = {Value(a2_71301), Value((y_71300 - 1.2)), Value((b_71302 - a2_71301)), Value(1.2), ({ const Value t162335[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_71291, undefined, t162335, uint32_t(1)); })}; invoke(t162333, NM(212), SITE(106868), t162334, uint32_t(5)); }); });
{ double x_71303 = (a2_71301 + 1.0);
for (; (x_71303 < (b_71302 - 5.0)); (void)(x_71303 = (x_71303 + 7.4))) {
{
Value q2_71304 = ({ const Value t162337[] = {get(i_71288, NM(86), SITE(106869)), Value(j_71299), Value(double(i32(x_71303) | i32(0.0)))}; call(G.hash_29, undefined, t162337, uint32_t(3)); });
if (less(q2_71304, Value(0.24), 0)) {
continue;
}
(void)({ const Value t162338 = P14_71290; ({ const Value t162339[] = {listed({listed({Value(x_71303), Value(y_71300)}), listed({Value(x_71303), Value((y_71300 + 5.4)), Value((x_71303 + 2.8)), Value((y_71300 + 5.6))}), listed({Value((x_71303 + 5.6)), Value((y_71300 + 5.4)), Value((x_71303 + 5.6)), Value(y_71300)})}), ({ const Value t162340 = K_71287; ({ const Value t162341[] = {({ const Value t162342 = K_71287; ({ const Value t162343[] = {({ const Value t162344 = mat5_71291; ({ const Value t162345[] = {(less(q2_71304, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t162344, NM(1610), SITE(106870), t162345, uint32_t(1)); }); }), (less(q2_71304, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM17_2519), Value((0.75 * num(({ const Value t162346 = L2_71293; ({ const Value t162347[] = {q2_71304, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t162346, NM(81), SITE(106871), t162347, uint32_t(4)); }); }))))}; invoke(t162342, NM(199), SITE(106872), t162343, uint32_t(3)); }); })}; invoke(t162340, NM(198), SITE(106873), t162341, uint32_t(1)); }); })}; invoke(t162338, NM(461), SITE(106874), t162339, uint32_t(2)); }); });
}
} }
}
} }
double u_71297 = Jmod(num(({ double t162349 = (num(get(K_71287, NM(105), SITE(106875))) * 0.06); add(Value(t162349), ({ const Value t162348[] = {Value(9.0)}; call(r_71294, undefined, t162348, uint32_t(1)); })); })), 2.0); double h4_71298 = (44.0 * num(({ const Value t162350[] = {Value(((u_71297 < 1.0) ? u_71297 : (2.0 - u_71297))), Value(0.15), Value(0.85)}; call(G.ease_28, undefined, t162350, uint32_t(3)); })));
(void)({ const Value t162351 = P14_71290; ({ const Value t162352[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t162353[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_71291, undefined, t162353, uint32_t(1)); }), Value(1.4)}; invoke(t162351, NM(213), SITE(106876), t162352, uint32_t(3)); }); });
(void)({ const Value t162354 = P14_71290; ({ const Value t162355[] = {Value(6.4), Value(h4_71298), Value(3.2), Value(3.6), ({ const Value t162356 = K_71287; ({ const Value t162357[] = {G.WARM17_2519, Value(0.9)}; invoke(t162356, NM(198), SITE(106877), t162357, uint32_t(2)); }); })}; invoke(t162354, NM(212), SITE(106878), t162355, uint32_t(5)); }); });
if (less(get(L2_71293, NM(189), SITE(106879)), Value(0.02), 1)) {
(void)({ const Value t162358[] = {K_71287, ({ const Value t162359 = P14_71290; ({ const Value t162360[] = {Value(0.0)}; invoke(t162359, NM(90), SITE(106880), t162360, uint32_t(1)); }); }), ({ const Value t162361 = P14_71290; ({ const Value t162362[] = {Value(22.0)}; invoke(t162361, NM(207), SITE(106881), t162362, uint32_t(1)); }); }), Value((80.0 * num(get(P14_71290, NM(200), SITE(106882))))), G.WARM17_2519, Value((0.2 * num(get(L2_71293, NM(189), SITE(106883)))))}; call(G.glow2_2079, undefined, t162358, uint32_t(6)); });
}
(void)({ const double t162363 = 1.0; set(c2_71292, NM(163), Value(t162363), SITE(106884)); t162363; });
return undefined;
}
// veil2 89445
Value w11865(const Call& c) { (void)c;     Value K_71709 = c[0]; 
(void)f3130(K_71709);
(void)f3206(K_71709);
return undefined;
}
// function 90786
Value w12000(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_72451 = c.fn->held_()[0]; const Value wide4_72449 = c.fn->held_()[1]; const Value low9_72450 = c.fn->held_()[2];  Value s2_72452 = c[0]; 
Value m3_72453 = Value(array());

(void)f12001(0.0, 0.0, (0.06 * (num(({ const Value t165215[] = {s2_72452, Value(1.0)}; call(G.hash_29, undefined, t165215, uint32_t(2)); })) - 0.5)), low9_72450, 0.026, 4.0, m3_72453, rise_72451, wide4_72449, s2_72452);
Value g_72455 = ({ const Value t165216[] = {m3_72453}; call(G.many3_2088, undefined, t165216, uint32_t(1)); });
(void)({ const double t165217 = 0.0; set(g_72455, NM(1402), Value(t165217), SITE(108506)); t165217; });
return g_72455;
}
// snowOn2 90926
Value w12021(const Call& c) { Globals& G = *now_; (void)c;     Value d_72562 = c[0]; 
Value l_72563 = listed({listed({Value(0.0), Value(2150.0)}), listed({Value(60.0), Value(1900.0)}), listed({Value(105.0), Value(2050.0)}), listed({Value(135.0), Value(2500.0)}), listed({Value(160.0), Value(3050.0)}), listed({Value(180.0), Value(3500.0)}), listed({Value(192.0), Value(3900.0)}), listed({Value(270.0), Value(3900.0)}), listed({Value(275.0), Value(3620.0)}), listed({Value(300.0), Value(3200.0)}), listed({Value(335.0), Value(2600.0)}), listed({Value(365.0), Value(2150.0)})});
{ double i_72564 = 1.0;
for (; ({ double t165421 = i_72564; less(Value(t165421), lengthOf(l_72563, SITE(108567)), 0); }); (i_72564 = (i_72564 + 1.0))) {
if (less(d_72562, element(element(l_72563, i_72564), 0.0), 2)) {
return ({ const Value t165422[] = {element(element(l_72563, (i_72564 - 1.0)), 1.0), element(element(l_72563, i_72564), 1.0), Value(({ double t165424 = (num(d_72562) - num(element(element(l_72563, (i_72564 - 1.0)), 0.0))); (t165424 / ({ Value t165423 = element(element(l_72563, i_72564), 0.0); (num(t165423) - num(element(element(l_72563, (i_72564 - 1.0)), 0.0))); })); }))}; call(G.mix_26, undefined, t165422, uint32_t(3)); });
}
} }
return Value(2150.0);
}
// mirror6 91715
Value w12051(const Call& c) { (void)c;     Value K_72750 = c[0]; Value x_72751 = c[1]; Value y_72752 = c[2]; Value w_72753 = c[3]; Value h4_72754 = c[4]; Value q2_72755 = c[5]; Value a2_72756 = c[6]; 
if (less(a2_72756, Value(0.02), 0)) {
return undefined;
}
const Value t165701 = K_72750; needObject(t165701); Value c2_72757 = get(t165701, NM(110), SITE(108728)); Value g_72758 = ({ const Value t165702 = c2_72757; ({ const Value t165703[] = {Value(0.0), y_72752, Value(0.0), add(y_72752, h4_72754)}; invoke(t165702, NM(233), SITE(108729), t165703, uint32_t(4)); }); });
(void)({ const Value t165704 = g_72758; ({ const Value t165705[] = {Value(0.0), ({ const Value t165706 = K_72750; ({ const Value t165707[] = {q2_72755, a2_72756}; invoke(t165706, NM(198), SITE(108730), t165707, uint32_t(2)); }); })}; invoke(t165704, NM(234), SITE(108731), t165705, uint32_t(2)); }); });
(void)({ const Value t165708 = g_72758; ({ const Value t165709[] = {Value(1.0), ({ const Value t165710 = K_72750; ({ const Value t165711[] = {q2_72755, Value(0.0)}; invoke(t165710, NM(198), SITE(108732), t165711, uint32_t(2)); }); })}; invoke(t165708, NM(234), SITE(108733), t165709, uint32_t(2)); }); });
(void)({ const Value t165712 = g_72758; set(c2_72757, NM(49), t165712, SITE(108734)); t165712; });
(void)({ const Value t165713 = c2_72757; ({ const Value t165714[] = {Value((num(x_72751) - (num(w_72753) / 2.0))), y_72752, w_72753, h4_72754}; invoke(t165713, NM(243), SITE(108735), t165714, uint32_t(4)); }); });
return undefined;
}
// function 92039
Value w12067(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72794 = c.fn->held_()[0]; const Value P14_72795 = c.fn->held_()[1]; const Value G15_72798 = c.fn->held_()[2]; const double n3_72801 = num(c.fn->held_()[3]); const Value X_72799 = c.fn->held_()[4];   
return ({ const Value t165755[] = {K_72794, P14_72795, Value((num(G15_72798) * 0.5)), Value((num(G15_72798) * 0.5)), Value((n3_72801 + 1.0)), X_72799}; call(G.townhouse2_2885, undefined, t165755, uint32_t(6)); });
}
// setHall 92514
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value f3_72828 = c[0]; 
(void)(G.hall2_2892 = f3_72828);
return undefined;
}
// at14 92849
Value f12092(double e_72923, Value z_72924, Value i_72914, Value x02_72915, Value x12_72916, double n3_72921, Value K_72913) { Globals& G = *now_; 
Value X_72925 = ({ Value t165956 = get(i_72914, NM(64), SITE(108823)); add(t165956, ({ const Value t165955[] = {x02_72915, x12_72916, Value((e_72923 / n3_72921))}; call(G.mix_26, undefined, t165955, uint32_t(3)); })); });
return listed({({ const Value t165957 = K_72913; ({ const Value t165958[] = {X_72925, z_72924}; invoke(t165957, NM(268), SITE(108824), t165958, uint32_t(2)); }); }), add(({ const Value t165959 = K_72913; ({ const Value t165960[] = {(less(z_72924, Value(52.0), 0) ? ({ const Value t165961 = get(K_72913, NM(101), SITE(108825)); ({ const Value t165962[] = {X_72925}; invoke(t165961, NM(344), SITE(108826), t165962, uint32_t(1)); }); }) : ({ const Value t165963 = get(K_72913, NM(63), SITE(108827)); ({ const Value t165964[] = {X_72925, z_72924}; invoke(t165963, NM(6), SITE(108828), t165964, uint32_t(2)); }); })), z_72924}; invoke(t165959, NM(269), SITE(108829), t165960, uint32_t(2)); }); }), Value(1.0))});
}
// fishharbour 94070
Value w12152(const Call& c) { Globals& G = *now_; (void)c;     Value K_73408 = c[0]; Value i_73409 = c[1]; Value T4_73410 = c[2]; 
Value y02_73411 = ({ const Value t167291 = K_73408; ({ const Value t167292[] = {Value(0.0), get(i_73409, NM(88), SITE(109516))}; invoke(t167291, NM(269), SITE(109517), t167292, uint32_t(2)); }); }); Value P14_73412 = ({ const Value t167293[] = {K_73408, get(T4_73410, NM(90), SITE(109518)), y02_73411, get(T4_73410, NM(200), SITE(109519)), get(T4_73410, NM(204), SITE(109520))}; call(G.pen6_2792, undefined, t167293, uint32_t(5)); }); Value f3_73413 = ({ const Value t167294[] = {K_73408}; call(G.near6_2075, undefined, t167294, uint32_t(1)); }); Value s2_73414 = get(i_73409, NM(86), SITE(109521));
(void)({ const Value t167295 = P14_73412; ({ const Value t167296[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t167297[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_73413, undefined, t167297, uint32_t(1)); })}; invoke(t167295, NM(212), SITE(109522), t167296, uint32_t(5)); }); });
{ double e_73415 = 0.0;
for (; (e_73415 < 24.0); (e_73415 = (e_73415 + 1.0))) {
(void)({ const Value t167299[] = {P14_73412, Value((((-60.0) + (e_73415 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_73415) & i32(1.0))))), ({ const Value t167300[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_73413, undefined, t167300, uint32_t(1)); })}; call(G.tetra_2927, undefined, t167299, uint32_t(4)); });
} }
(void)({ const Value t167301 = P14_73412; ({ const Value t167302[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t167303[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_73413, undefined, t167303, uint32_t(1)); })}; invoke(t167301, NM(212), SITE(109523), t167302, uint32_t(5)); }); });
(void)({ const Value t167304 = P14_73412; ({ const Value t167305[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t167306 = K_73408; ({ const Value t167307[] = {({ const Value t167308 = K_73408; ({ const Value t167309[] = {({ const Value t167310 = get(K_73408, NM(154), SITE(109524)); ({ const Value t167311[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t167310, NM(237), SITE(109525), t167311, uint32_t(1)); }); }), G.RED13_2785, Value(({ Value t167313 = ({ const Value t167312[] = {K_73408}; call(G.eve3_2801, undefined, t167312, uint32_t(1)); }); (num(t167313) * ((std::sin((num(get(K_73408, NM(105), SITE(109526))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t167308, NM(199), SITE(109527), t167309, uint32_t(3)); }); })}; invoke(t167306, NM(198), SITE(109528), t167307, uint32_t(1)); }); })}; invoke(t167304, NM(215), SITE(109529), t167305, uint32_t(4)); }); });
if ((less(({ const Value t167314[] = {K_73408}; call(G.eve3_2801, undefined, t167314, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_73408, NM(105), SITE(109530))) * 1.4)) > 0.2))) {
(void)({ const Value t167315[] = {K_73408, ({ const Value t167316 = P14_73412; ({ const Value t167317[] = {Value(49.0)}; invoke(t167316, NM(90), SITE(109531), t167317, uint32_t(1)); }); }), ({ const Value t167318 = P14_73412; ({ const Value t167319[] = {Value(8.6)}; invoke(t167318, NM(207), SITE(109532), t167319, uint32_t(1)); }); }), Value((8.0 * num(get(P14_73412, NM(200), SITE(109533))))), G.RED13_2785, Value(0.5)}; call(G.glow2_2079, undefined, t167315, uint32_t(6)); });
}
{ double e_73416 = 0.0;
for (; (e_73416 < 6.0); (e_73416 = (e_73416 + 1.0))) {
{
double z_73417 = ({ double t167321 = (num(get(i_73409, NM(88), SITE(109534))) - 7.0); (t167321 - (2.0 * double(i32(e_73416) & i32(1.0)))); }); double m3_73418 = ({ Value t167322 = get(K_73408, NM(166), SITE(109535)); (num(t167322) / num(add(Value(z_73417), get(K_73408, NM(257), SITE(109536))))); }); Value Q_73419 = ({ const Value t167323[] = {K_73408, ({ const Value t167324 = K_73408; ({ const Value t167325[] = {Value(({ double t167329 = ({ double t167326 = (num(get(i_73409, NM(64), SITE(109537))) - 36.0); (t167326 + (e_73416 * 13.0)); }); (t167329 + (3.0 * num(({ const Value t167327 = T4_73410; ({ const Value t167328[] = {Value(e_73416)}; invoke(t167327, NM(108), SITE(109538), t167328, uint32_t(1)); }); })))); })), Value(z_73417)}; invoke(t167324, NM(268), SITE(109539), t167325, uint32_t(2)); }); }), Value(({ Value t167333 = ({ const Value t167330 = K_73408; ({ const Value t167331[] = {Value(0.0), Value(z_73417)}; invoke(t167330, NM(269), SITE(109540), t167331, uint32_t(2)); }); }); (num(t167333) - ((0.1 * std::sin(({ double t167332 = (num(get(K_73408, NM(105), SITE(109541))) * 0.8); (t167332 + e_73416); }))) * m3_73418)); })), Value(m3_73418), get(T4_73410, NM(204), SITE(109542)), Value((truthy(double(i32(e_73416) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_2792, undefined, t167323, uint32_t(6)); });
(void)({ const Value t167334[] = {K_73408, Q_73419, add(Value(e_73416), s2_73414), f3_73413}; call(G.boat3_2926, undefined, t167334, uint32_t(4)); });
}
} }
(void)({ const Value t167335 = P14_73412; ({ const Value t167336[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t167337[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_73413, undefined, t167337, uint32_t(1)); }), Value(1.8)}; invoke(t167335, NM(213), SITE(109543), t167336, uint32_t(3)); }); });
return undefined;
}
// P28 94637
Value w12197(const Call& c) { (void)c;     Value o_73748 = c[0]; 
for (Keys t168269(o_73748); t168269.next();) { Value k_73749 = t168269.now();
if ((((((((equal(k_73749, TX(562)) || equal(k_73749, TX(511))) || equal(k_73749, TX(1383))) || equal(k_73749, TX(309))) || equal(k_73749, TX(6229))) || equal(k_73749, TX(483))) && equal(Value(kindOf(element(o_73748, k_73749))), TX(88))) && !equal(Value(kindOf(globalOr(NM(348)))), TX(24)))) {
{
(void)({ const Value t168271 = o_73748; Value t168270 = get(t168271, NM(824), SITE(110026)); if (!truthy(t168270)) { t168270 = get(o_73748, NM(167), SITE(110028)); set(t168271, NM(824), t168270, SITE(110027)); } t168270; });
(void)({ const Value t168273 = ({ const Value t168272[] = {element(o_73748, k_73749)}; construct(global(NM(348), SITE(110029)), t168272, uint32_t(1)); }); put(o_73748, k_73749, t168273); t168273; });
}
}
}
return o_73748;
}
// honestystall 94845
Value w12227(const Call& c) { Globals& G = *now_; (void)c;     Value K_73882 = c[0]; Value q2_73883 = c[1]; Value T4_73884 = c[2]; 
Value P14_73885 = ({ const Value t168626[] = {K_73882, T4_73884}; call(G.at7_2945, undefined, t168626, uint32_t(2)); }); Value f3_73886 = ({ const Value t168627[] = {K_73882}; call(G.near6_2075, undefined, t168627, uint32_t(1)); }); Value d_73887 = ({ const Value t168628[] = {K_73882}; call(G.dayOf2_2789, undefined, t168628, uint32_t(1)); }); Value G15_73888 = ((less(d_73887, Value(100.0), 0) || less(d_73887, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_73887, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t168629 = T4_73884; ({ const Value t168630[] = {get(T4_73884, NM(0), SITE(110213)), get(T4_73884, NM(33), SITE(110214)), Value(1.4)}; invoke(t168629, NM(289), SITE(110215), t168630, uint32_t(3)); }); });
(void)({ const Value t168631 = P14_73885; ({ const Value t168632[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t168633[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_73886, undefined, t168633, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_73885, NM(200), SITE(110216))))))}; invoke(t168631, NM(213), SITE(110217), t168632, uint32_t(3)); }); });
for (Walk t168634(listed({Value(0.5), Value(1.05)})); t168634.next();) { Value y_73889 = t168634.now();
{
(void)({ const Value t168635 = P14_73885; ({ const Value t168636[] = {Value((-1.3)), y_73889, Value(2.6), Value(0.07), ({ const Value t168637[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_73886, undefined, t168637, uint32_t(1)); })}; invoke(t168635, NM(212), SITE(110218), t168636, uint32_t(5)); }); });
{ double e_73890 = 0.0;
for (; (e_73890 < 8.0); (e_73890 = (e_73890 + 1.0))) {
(void)({ const Value t168639 = P14_73885; ({ const Value t168640[] = {({ const Value t168641[] = {({ Value t168642 = get(q2_73883, NM(92), SITE(110219)); add(t168642, Value(e_73890)); }), Value(((-1.1) + (e_73890 * 0.32))), add(y_73889, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2092, undefined, t168641, uint32_t(7)); }), ({ const Value t168643[] = {element(G15_73888, Jmod(({ double t168644 = e_73890; (t168644 + (less(y_73889, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_73886, undefined, t168643, uint32_t(1)); }), Value(false)}; invoke(t168639, NM(211), SITE(110220), t168640, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t168645 = P14_73885; ({ const Value t168646[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t168647[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_73886, undefined, t168647, uint32_t(1)); })}; invoke(t168645, NM(211), SITE(110221), t168646, uint32_t(2)); }); });
(void)({ const Value t168648 = P14_73885; ({ const Value t168649[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t168650[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_73886, undefined, t168650, uint32_t(1)); })}; invoke(t168648, NM(212), SITE(110222), t168649, uint32_t(5)); }); });
(void)({ const Value t168651 = P14_73885; ({ const Value t168652[] = {TX(8141), Value(0.0), Value(1.51), Value(0.2), ({ const Value t168653[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_73886, undefined, t168653, uint32_t(1)); })}; invoke(t168651, NM(60), SITE(110223), t168652, uint32_t(5)); }); });
(void)({ const Value t168654 = P14_73885; ({ const Value t168655[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t168656[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_73886, undefined, t168656, uint32_t(1)); })}; invoke(t168654, NM(212), SITE(110224), t168655, uint32_t(5)); }); });
return undefined;
}
// species 96697
Value w12392(const Call& c) { (void)c;     Value r_74795 = c[0]; 
return (less(r_74795, Value(0.4), 0) ? listed({TX(2277), Value(5.0), Value(9.0)}) : (less(r_74795, Value(0.7), 0) ? listed({TX(2314), Value(12.0), Value(22.0)}) : listed({TX(8064), Value(7.0), Value(12.0)})));
}
// function 96746
Value w12394(const Call& c) { Globals& G = *now_; (void)c;     Value e_74797 = c[0]; 
return ({ const Value t170986 = ({ const Value t170984[] = {e_74797}; call(G.white_2990, undefined, t170984, uint32_t(1)); }); !truthy(t170986) ? t170986 : ({ const Value t170985[] = {e_74797}; call(G.day16_2986, undefined, t170985, uint32_t(1)); }); });
}
// put5 97277
Value f12434(Value n3_74960, Box* text2_74920, Value left_74958, Value own8_74957, Value out8_74917) { 
return Value(function(w12435, "", 3, {Value(reinterpret_cast<uint64_t>(text2_74920), 0), left_74958, own8_74957, n3_74960, out8_74917}, 2));
}
// panes5 98182
Value f12511(double a2_75353, double z_75354, double y02_75355, double y12_75356, double w2_75357, double every_75358, double wide4_75359, Value far6_75301, Value glass3_75318, double gk_75319, Value L2_75303, double near13_75311, Value m3_75308, Value U2_75306, Value V3_75307) { Globals& G = *now_; 
if ((std::fabs(num(far6_75301)) > 700.0)) {
{
(void)f12508(Value(a2_75353), Value(z_75354), y02_75355, y12_75356, w2_75357, ({ const Value t171978[] = {glass3_75318, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3080, undefined, t171978, uint32_t(3)); }), gk_75319, 0.02, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307);
return undefined;
}
}
{ double u_75360 = a2_75353;
for (; ((u_75360 + wide4_75359) <= (z_75354 + 0.01)); (void)(u_75360 = (u_75360 + every_75358))) {
(void)({ double t171980 = u_75360; f12508(Value(t171980), Value((u_75360 + wide4_75359)), y02_75355, y12_75356, w2_75357, glass3_75318, gk_75319, 0.02, L2_75303, near13_75311, m3_75308, U2_75306, V3_75307); });
} }
return undefined;
}
// near9 98331
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value w_75423 = c[0]; Value X_75424 = c[1]; 
if (truthy(({ const Value t171994 = get(w_75423, NM(71), SITE(112291)); truthy(t171994) ? t171994 : get(get(w_75423, NM(63), SITE(112292)), NM(827), SITE(112293)); }))) {
return G.NONE3_3090;
}
Value m3_75425 = ({ const Value t171995 = G.M3_3091; ({ const Value t171996[] = {w_75423}; invoke(t171995, NM(159), SITE(112294), t171996, uint32_t(1)); }); });
if (!truthy(m3_75425)) {
(void)({ const Value t171997 = G.M3_3091; ({ const Value t171998[] = {w_75423, (m3_75425 = construct(global(NM(375), SITE(112295)), nullptr, uint32_t(0)))}; invoke(t171997, NM(162), SITE(112296), t171998, uint32_t(2)); }); });
}
double k_75426 = std::floor((num(X_75424) / G.CELL10_3089));
Value l_75427 = ({ const Value t171999 = m3_75425; ({ const Value t172000[] = {Value(k_75426)}; invoke(t171999, NM(159), SITE(112297), t172000, uint32_t(1)); }); });
if (!truthy(l_75427)) {
{
if (less(get(m3_75425, NM(160), SITE(112298)), Value(400.0), 1)) {
(void)({ const Value t172001 = m3_75425; invoke(t172001, NM(161), SITE(112299), nullptr, uint32_t(0)); });
}
(void)({ const Value t172002 = m3_75425; ({ const Value t172003[] = {Value(k_75426), (l_75427 = ({ const Value t172004 = w_75423; ({ const Value t172005[] = {Value((({ double t172006 = (k_75426 * G.CELL10_3089); (t172006 - G.REACH5_3088); }) - 2.0)), Value((({ double t172007 = ((k_75426 + 1.0) * G.CELL10_3089); (t172007 + G.REACH5_3088); }) + 2.0)), TX(45)}; invoke(t172004, NM(73), SITE(112300), t172005, uint32_t(3)); }); }))}; invoke(t172002, NM(162), SITE(112301), t172003, uint32_t(2)); }); });
}
}
return l_75427;
}
// pt 100702
Value f12687(Value f3_76297, Value o_76298, Value u_76299, Value out8_76277) { Globals& G = *now_; 
Value b_76300 = ({ const Value t173987[] = {f3_76297, o_76298}; call(G.bow2_3027, undefined, t173987, uint32_t(2)); });
return listed({({ Value t173988 = get(f3_76297, NM(0), SITE(113593)); add(t173988, Value((num(get(f3_76297, NM(110), SITE(113594))) * num(b_76300)))); }), add(Value(({ Value t173989 = get(f3_76297, NM(186), SITE(113595)); (num(t173989) - num(get(out8_76277, NM(33), SITE(113596)))); })), u_76299), ({ Value t173990 = get(f3_76297, NM(88), SITE(113597)); add(t173990, Value((num(get(f3_76297, NM(97), SITE(113598))) * num(b_76300)))); })});
}
Value w12687(const Call& c) { (void)c; const Value out8_76277 = c.fn->held_()[0]; return Value(f12687(c[0], c[1], c[2], out8_76277)); }
// bore 100725
Value w12695(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_76278 = c.fn->held_()[0]; Box* kit5_76293 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_76341 = c[0]; Value b_76342 = c[1]; 
Value x_76343 = a2_76341;
for (Walk t174019(({ const Value t174021 = ({ Arr* t174020 = array(1); spread(t174020, get(M7_76278, NM(2864), SITE(113608))); Value{t174020}; }); ({ const Value t174022[] = {Value(function(w12696, "", 2, {}, 2))}; invoke(t174021, NM(21), SITE(113609), t174022, uint32_t(1)); }); })); t174019.next();) { Value q2_76346 = t174019.now();
if (((!equal(get(q2_76346, NM(9), SITE(113610)), TX(1400)) && ({ Value t174023 = get(q2_76346, NM(76), SITE(113611)); less(t174023, x_76343, 1); })) && less(get(q2_76346, NM(75), SITE(113612)), b_76342, 0))) {
{
(void)({ const Value t174024 = self; ({ const Value t174025[] = {kit5_76293->v, get(M7_76278, NM(104), SITE(113613)), x_76343, Value(Jmin(num(b_76342), num(get(q2_76346, NM(75), SITE(113614)))))}; invoke(t174024, NM(2954), SITE(113615), t174025, uint32_t(4)); }); });
(void)(x_76343 = Value(({ Value t174026 = x_76343; Jmax(num(t174026), num(get(q2_76346, NM(76), SITE(113616)))); })));
}
}
}
(void)({ const Value t174027 = self; ({ const Value t174028[] = {kit5_76293->v, get(M7_76278, NM(104), SITE(113617)), x_76343, b_76342}; invoke(t174027, NM(2954), SITE(113618), t174028, uint32_t(4)); }); });
return undefined;
}
// function 101230
Value w12855(const Call& c) { (void)c;   const Value o_77078 = c.fn->held_()[0];  Value f3_77082 = c[0]; 
return Value((num(({ const Value t175040[] = {f3_77082}; call(o_77078, undefined, t175040, uint32_t(1)); })) - 1.15));
}
// span5 101717
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value p_77531 = c[0]; Value y_77532 = c[1]; 
double a2_77533 = 1000000000.0; double b_77534 = (-1000000000.0);
{ double i_77535 = 0.0; double j_77536 = (num(lengthOf(p_77531, SITE(114771))) - 1.0);
for (; ({ double t175690 = i_77535; less(Value(t175690), lengthOf(p_77531, SITE(114772)), 0); }); (void)(j_77536 = ({ const double t175688 = i_77535; i_77535 = (t175688 + 1.0); t175688; }))) {
{
const Value t175691 = listOf(element(p_77531, j_77536)); Value x02_77537 = element(t175691, 0.0); Value y02_77538 = element(t175691, 1.0); const Value t175692 = listOf(element(p_77531, i_77535)); Value x12_77539 = element(t175692, 0.0); Value y12_77540 = element(t175692, 1.0);
if (equal(y02_77538, y12_77540)) {
{
if (less(({ const Value t175693[] = {Value((num(y02_77538) - num(y_77532)))}; call(G.abs10_3211, undefined, t175693, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_77533 = Jmin(Jmin(a2_77533, num(x02_77537)), num(x12_77539)));
(void)(b_77534 = Jmax(Jmax(b_77534, num(x02_77537)), num(x12_77539)));
}
}
continue;
}
}
double t_77541 = ({ double t175694 = (num(y_77532) - num(y02_77538)); (t175694 / (num(y12_77540) - num(y02_77538))); });
if (((t_77541 < 0.0) || (t_77541 > 1.0))) {
continue;
}
Value x_77542 = add(x02_77537, Value(((num(x12_77539) - num(x02_77537)) * t_77541)));
(void)(a2_77533 = Jmin(a2_77533, num(x_77542)));
(void)(b_77534 = Jmax(b_77534, num(x_77542)));
}
} }
return (({ double t175695 = a2_77533; (t175695 > b_77534); }) ? null : listed({Value(a2_77533), Value(b_77534)}));
}
// function 102221
Value w12965(const Call& c) { (void)c;   const Value k_77641 = c.fn->held_()[0];  Value v_77642 = c[0]; 
return Value((num(v_77642) * num(k_77641)));
}
// function 104018
Value w13037(const Call& c) { (void)c;   const Value X_77870 = c.fn->held_()[0]; const Value r_77871 = c.fn->held_()[1];  Value i_77872 = c[0]; 
return Value(((({ Value t176413 = get(i_77872, NM(65), SITE(115206)); !equal(t176413, ({ 0.0; undefined; })); }) && !equal(get(i_77872, NM(9), SITE(115207)), TX(40))) ? (less(X_77870, Value((num(get(i_77872, NM(64), SITE(115198))) - num(r_77871))), 1) && less(X_77870, add(get(i_77872, NM(65), SITE(115199)), r_77871), 0)) : (((!equal(get(i_77872, NM(9), SITE(115200)), TX(40)) && !equal(get(i_77872, NM(9), SITE(115201)), TX(165))) || less(Value(std::fabs((num(X_77870) - num(get(i_77872, NM(64), SITE(115202)))))), r_77871, 0)) && ({ double t176412 = std::fabs((num(X_77870) - num(get(i_77872, NM(64), SITE(115203))))); less(Value(t176412), ((equal(get(i_77872, NM(9), SITE(115204)), TX(17)) || equal(get(i_77872, NM(9), SITE(115205)), TX(18))) ? Value(90.0) : r_77871), 0); }))));
}
// freeOf 104644
double f13116(Value X2_78175, Value z_78176, Value seen2_78140) { Globals& G = *now_; 
double k2_78177 = 1.0;
for (Walk t177270(seen2_78140); t177270.next();) { Value g_78178 = t177270.now();
(void)(k2_78177 = ({ double t177276 = k2_78177; Jmin(t177276, ({ Value t177274 = ({ const Value t177271[] = {Value((num(get(g_78178, NM(64), SITE(115991))) - num(X2_78175))), Value(150.0), Value(230.0)}; call(G.ease_28, undefined, t177271, uint32_t(3)); }); Value t177275 = ({ const Value t177272[] = {Value((num(X2_78175) - num(get(g_78178, NM(64), SITE(115992))))), Value(14.0), Value(50.0)}; call(G.ease_28, undefined, t177272, uint32_t(3)); }); Jmax(Jmax(num(t177274), num(t177275)), num(({ const Value t177273[] = {z_78176, add(get(g_78178, NM(88), SITE(115993)), Value(36.0)), add(get(g_78178, NM(88), SITE(115994)), Value(70.0))}; call(G.ease_28, undefined, t177273, uint32_t(3)); }))); })); }));
}
return k2_78177;
}
// function 104813
Value w13148(const Call& c) { (void)c;   const Value X2_78304 = c.fn->held_()[0]; const Value r_78305 = c.fn->held_()[1];  Value q2_78307 = c[0]; 
return Value((less(X2_78304, Value((num(get(q2_78307, NM(64), SITE(116126))) - num(r_78305))), 1) && less(X2_78304, add(get(q2_78307, NM(65), SITE(116127)), r_78305), 0)));
}
// function 104884
Value w13168(const Call& c) { (void)c;     Value i_78365 = c[0]; 
return Value(equal(get(i_78365, NM(9), SITE(116235)), TX(44)));
}
// r 105183
Value f13231(double e2_78765, Value sd_78732, Box* i_78738, Box* k_78739, Value t_78737) { Globals& G = *now_; 
return ({ const Value t178148[] = {sd_78732, Value((1220.0 + e2_78765)), ({ double t178149 = (num(i_78738->v) * 64.0); add(Value(t178149), k_78739->v); }), Value(double(i32(num(get(t_78737, NM(64), SITE(116763)))) | i32(0.0)))}; call(G.hash_29, undefined, t178148, uint32_t(4)); });
}
// function 105402
Value w13266(const Call& c) { (void)c;   const Value face4_78970 = c.fn->held_()[0]; const Value st4_78914 = c.fn->held_()[1];  Value K_78974 = c[0]; 
(void)({ const Value t178725 = ({ const Value t178724 = ({ const Value t178723 = ({ Value t178721; t178721 = ({ const Value t178722 = face4_78970; if (t178722.none()) goto L178720; get(t178722, NM(279), SITE(117482)); }); L178720: t178721; }); truthy(t178723) ? t178723 : get(get(get(st4_78914, NM(30), SITE(117483)), NM(63), SITE(117484)), NM(1350), SITE(117485)); }); truthy(t178724) ? t178724 : get(K_78974, NM(1350), SITE(117486)); }); ({ const Value t178726[] = {K_78974}; call(t178725, undefined, t178726, uint32_t(1)); }); });
return undefined;
}
// want 105693
Value w13308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79315 = c[0]; Value most_79316 = c[1]; Value t179169 = c[2]; if (t179169.undef()) t179169 = Value(0.0); Value lead_79317 = t179169; 
Box* n3_79318 = box(Value(0.0));
Value ring5_79319 = Value(function(w13309, "ring5", 5, {Value(reinterpret_cast<uint64_t>(n3_79318), 0), most_79316, self}, 2));
Value S37_79320 = add(s2_79315, Value(Jmax(0.0, num(lead_79317)))); double B12_79321 = ((num(s2_79315) - 30.0) + Jmin(0.0, num(lead_79317)));
(void)({ const Value t179170[] = {get(self, NM(183), SITE(117950)), Value(std::floor((B12_79321 / G.PIECE_3352))), Value(std::floor(({ Value t179171 = add(S37_79320, Value(700.0)); (num(t179171) / G.PIECE_3352); }))), Value(function(w13310, "", 1, {self}, 2)), Value(1.0)}; call(ring5_79319, undefined, t179170, uint32_t(5)); });
(void)({ const Value t179172[] = {get(self, NM(596), SITE(117951)), Value(std::floor((B12_79321 / G.WOOD6_3356))), Value(std::floor(({ Value t179173 = add(S37_79320, Value(900.0)); (num(t179173) / G.WOOD6_3356); }))), Value(function(w13311, "", 1, {self}, 2)), Value(1.0)}; call(ring5_79319, undefined, t179172, uint32_t(5)); });
double a2_79322 = std::floor((B12_79321 / G.PIECE_3352)); double e_79323 = ({ double t179175 = std::ceil(({ Value t179174 = add(S37_79320, Value(G.SEE2_3353)); (num(t179174) / G.DEEP3_3354); })); (t179175 * G.DEEP3_3354); });
(void)({ const Value t179176[] = {get(self, NM(183), SITE(117952)), Value(a2_79322), Value(((e_79323 / G.PIECE_3352) - 1.0)), Value(function(w13312, "", 1, {self}, 2))}; call(ring5_79319, undefined, t179176, uint32_t(4)); });
(void)({ const Value t179177[] = {get(self, NM(271), SITE(117953)), Value(std::floor(({ Value t179178 = add(s2_79315, Value(G.SEE2_3353)); (num(t179178) / G.DEEP3_3354); }))), Value(std::floor(({ Value t179179 = add(S37_79320, Value(G.FAR8_3355)); (num(t179179) / G.DEEP3_3354); }))), Value(function(w13313, "", 1, {self}, 2))}; call(ring5_79319, undefined, t179177, uint32_t(4)); });
(void)({ const Value t179180[] = {get(self, NM(596), SITE(117954)), Value(std::floor((B12_79321 / G.WOOD6_3356))), Value(std::floor(({ Value t179181 = add(S37_79320, Value(G.TREES3_3357)); (num(t179181) / G.WOOD6_3356); }))), Value(function(w13314, "", 1, {self}, 2))}; call(ring5_79319, undefined, t179180, uint32_t(4)); });
return n3_79318->v;
}
// move 106050
Value w13336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_79442 = c[0]; Value ds_79443 = c[1]; Value dt_79444 = c[2]; Value a2_79445 = c[3]; 
double z_79446 = Jmax(600.0, (num(get(e_79442, NM(88), SITE(118494))) - num(ds_79443))); Value d_79447 = ({ const Value t179635[] = {Value((num(get(e_79442, NM(1369), SITE(118495))) - num(a2_79445)))}; call(G.wrap_3379, undefined, t179635, uint32_t(1)); });
if ((std::fabs(num(d_79447)) < 1.45)) {
(void)({ const Value t179636 = e_79442; const Value t179638 = get(t179636, NM(1369), SITE(118496)); const Value t179639 = add(t179638, Value((num(d_79447) * ((num(get(e_79442, NM(88), SITE(118497))) / z_79446) - 1.0)))); set(t179636, NM(1369), t179639, SITE(118498)); t179639; });
}
(void)({ const Value t179640 = e_79442; const Value t179642 = get(t179640, NM(1369), SITE(118499)); const double t179643 = (num(t179642) - ((num(({ const Value t179647 = ({ Value t179645; t179645 = ({ const Value t179646 = get(self, NM(1237), SITE(118500)); if (t179646.none()) goto L179644; element(t179646, 0.0); }); L179644: t179645; }); truthy(t179647) ? t179647 : Value(0.0); })) * num(dt_79444)) / z_79446)); set(t179640, NM(1369), Value(t179643), SITE(118501)); t179643; });
(void)({ const double t179648 = z_79446; set(e_79442, NM(88), Value(t179648), SITE(118502)); t179648; });
(void)({ const Value t179649 = e_79442; const Value t179651 = get(t179649, NM(64), SITE(118503)); const Value t179652 = add(t179651, ds_79443); set(t179649, NM(64), t179652, SITE(118504)); t179652; });
return undefined;
}
// ears2 107454
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79769 = c[0]; Value x_79770 = c[1]; Value y_79771 = c[2]; Value t180295 = c[3]; if (t180295.undef()) t180295 = Value(17.0); Value w_79772 = t180295; Value t180296 = c[4]; if (t180296.undef()) t180296 = Value(12.0); Value h4_79773 = t180296; Value t180297 = c[5]; if (t180297.undef()) t180297 = TX(2434); Value col_79774 = t180297; Value t180298 = c[6]; if (t180298.undef()) t180298 = Value(false); Value back4_79775 = t180298; 
(void)({ const Value t180299 = P14_79769; ({ const Value t180300[] = {glue({TX(1625), Value((num(x_79770) - 5.0)), TX(25), Value((num(y_79771) - (num(h4_79773) * 0.4))), TX(2426), add(x_79770, Value(5.0)), TX(25), Value((num(y_79771) - (num(h4_79773) * 0.1)))}), Value(3.4), TX(2434), Value(1.0)}; invoke(t180299, NM(1753), SITE(118916), t180300, uint32_t(4)); }); });
Value d_79776 = ({ const Value t180301[] = {listed({add(x_79770, Value(2.0)), Value((num(y_79771) - (num(h4_79773) / 2.0))), Value(4.0)}), listed({add(x_79770, w_79772), Value(((num(y_79771) - (num(h4_79773) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_79770, w_79772)) - 1.0)), add(y_79771, Value((num(h4_79773) / 2.0))), Value(4.0)}), listed({add(x_79770, Value(2.0)), Value((num(add(y_79771, Value((num(h4_79773) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3412, undefined, t180301, uint32_t(4)); });
(void)({ const Value t180302 = P14_79769; ({ const Value t180303[] = {d_79776, col_79774}; invoke(t180302, NM(76), SITE(118917), t180303, uint32_t(2)); }); });
(void)({ const Value t180304 = P14_79769; ({ const Value t180305[] = {d_79776, Value((num(y_79771) - (num(h4_79773) / 2.0))), add(y_79771, Value((num(h4_79773) / 2.0))), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t180304, NM(1754), SITE(118918), t180305, uint32_t(4)); }); });
if (truthy(back4_79775)) {
(void)({ const Value t180306 = P14_79769; ({ const Value t180307[] = {({ const Value t180308[] = {listed({add(x_79770, Value(4.0)), Value(((num(y_79771) - (num(h4_79773) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_79770, w_79772)) - 2.0)), Value(((num(y_79771) - (num(h4_79773) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_79770, w_79772)) - 3.0)), Value((num(add(y_79771, Value((num(h4_79773) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_79770, Value(4.0)), Value((num(add(y_79771, Value((num(h4_79773) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3412, undefined, t180308, uint32_t(4)); }), Value((num(y_79771) - (num(h4_79773) / 2.0))), add(y_79771, Value((num(h4_79773) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t180306, NM(1754), SITE(118919), t180307, uint32_t(4)); }); });
}
return undefined;
}
// nose 108025
Value w13453(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79864 = c[0]; 
(void)({ Value t180731 = ({ const Value t180730[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3412, undefined, t180730, uint32_t(4)); }); f4310(P14_79864, t180731, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t180732 = P14_79864; ({ const Value t180733[] = {TX(1838), ({ const Value t180734[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3412, undefined, t180734, uint32_t(4)); })}; invoke(t180732, NM(225), SITE(119043), t180733, uint32_t(2)); }); });
Value d_79865 = ({ const Value t180735[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t180735, uint32_t(7)); });
(void)({ const Value t180736[] = {P14_79864, d_79865, Value(62.0), Value(77.0)}; call(G.hole2_3438, undefined, t180736, uint32_t(4)); });
(void)({ const Value t180737[] = {P14_79864, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2466), Value(0.55), Value(0.9)}; call(G.slats_3437, undefined, t180737, uint32_t(9)); });
(void)({ const Value t180738 = P14_79864; ({ const Value t180739[] = {d_79865, Value(1.4), TX(1413), Value(0.8)}; invoke(t180738, NM(168), SITE(119044), t180739, uint32_t(4)); }); });
(void)({ const Value t180740[] = {P14_79864, ({ const Value t180741[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_3415, undefined, t180741, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3438, undefined, t180740, uint32_t(4)); });
(void)({ const Value t180742 = P14_79864; ({ const Value t180743[] = {({ const Value t180744[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3413, undefined, t180744, uint32_t(5)); }), TX(2434)}; invoke(t180742, NM(166), SITE(119045), t180743, uint32_t(2)); }); });
(void)({ const Value t180745 = P14_79864; ({ const Value t180746[] = {({ const Value t180747[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3413, undefined, t180747, uint32_t(5)); }), TX(2434)}; invoke(t180745, NM(76), SITE(119046), t180746, uint32_t(2)); }); });
(void)({ const Value t180748 = P14_79864; ({ const Value t180749[] = {({ const Value t180750[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3413, undefined, t180750, uint32_t(5)); }), TX(2434)}; invoke(t180748, NM(166), SITE(119047), t180749, uint32_t(2)); }); });
(void)({ const Value t180751 = P14_79864; ({ const Value t180752[] = {({ const Value t180753[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3413, undefined, t180753, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t180751, NM(1754), SITE(119048), t180752, uint32_t(4)); }); });
(void)({ const Value t180754 = P14_79864; ({ const Value t180755[] = {({ const Value t180756[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3414, undefined, t180756, uint32_t(4)); }), TX(2466), Value(0.85)}; invoke(t180754, NM(76), SITE(119049), t180755, uint32_t(3)); }); });
(void)({ const Value t180757 = P14_79864; ({ const Value t180758[] = {TX(8360), Value(1.4), TX(2434), Value(1.0)}; invoke(t180757, NM(1753), SITE(119050), t180758, uint32_t(4)); }); });
return undefined;
}
// first 109714
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80162 = c[0]; 
(void)({ const Value t182613[] = {P14_80162, Value(118.0), Value(122.0)}; call(G.deck3_3497, undefined, t182613, uint32_t(3)); });
(void)({ const Value t182614 = P14_80162; ({ const Value t182615[] = {({ const Value t182616[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3413, undefined, t182616, uint32_t(5)); }), TX(2448)}; invoke(t182614, NM(76), SITE(119560), t182615, uint32_t(2)); }); });
(void)({ const Value t182617 = P14_80162; ({ const Value t182618[] = {({ const Value t182619[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3413, undefined, t182619, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t182617, NM(1754), SITE(119561), t182618, uint32_t(4)); }); });
return undefined;
}
// nose 110504
Value w13640(const Call& c) { (void)c;     Value P14_80307 = c[0]; 
(void)f4351(P14_80307, TX(1436), made(SHAPE(1948), {Value(304.0)}));
return undefined;
}
// vanback 110578
Value w13649(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80327 = c[0]; 
(void)({ const Value t183391 = P14_80327; ({ const Value t183392[] = {({ const Value t183393[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3413, undefined, t183393, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t183391, NM(166), SITE(119806), t183392, uint32_t(3)); }); });
(void)({ const Value t183394 = P14_80327; ({ const Value t183395[] = {({ const Value t183396[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3413, undefined, t183396, uint32_t(4)); }), TX(2479), Value(0.6)}; invoke(t183394, NM(166), SITE(119807), t183395, uint32_t(3)); }); });
(void)({ const Value t183397[] = {P14_80327, ({ const Value t183398[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_3415, undefined, t183398, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one5_3456, undefined, t183397, uint32_t(5)); });
(void)({ const Value t183399[] = {P14_80327, ({ const Value t183400[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_3415, undefined, t183400, uint32_t(5)); }), Value(function(w13650, "", 0, {P14_80327}, 2))}; call(G.inside9_3420, undefined, t183399, uint32_t(3)); });
(void)({ const Value t183401 = P14_80327; ({ const Value t183402[] = {({ const Value t183403[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3413, undefined, t183403, uint32_t(5)); }), Value(0.7), TX(2429), Value(0.5)}; invoke(t183401, NM(168), SITE(119808), t183402, uint32_t(4)); }); });
Value d_80328 = ({ const Value t183404[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_3415, undefined, t183404, uint32_t(5)); });
(void)({ const Value t183405 = P14_80327; ({ const Value t183406[] = {d_80328, TX(1406), Value(0.5)}; invoke(t183405, NM(166), SITE(119809), t183406, uint32_t(3)); }); });
(void)({ const Value t183407 = P14_80327; ({ const Value t183408[] = {d_80328, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t183407, NM(201), SITE(119810), t183408, uint32_t(4)); }); });
(void)({ const Value t183409 = P14_80327; ({ const Value t183410[] = {d_80328, Value(0.5), TX(2429), Value(0.6)}; invoke(t183409, NM(168), SITE(119811), t183410, uint32_t(4)); }); });
(void)({ const Value t183411[] = {P14_80327, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8447), Value(false), Value(2.4)}; call(G.lam_6156, undefined, t183411, uint32_t(5)); });
(void)({ const Value t183412 = P14_80327; ({ const Value t183413[] = {({ const Value t183414[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3412, undefined, t183414, uint32_t(3)); }), TX(22)}; invoke(t183412, NM(76), SITE(119812), t183413, uint32_t(2)); }); });
(void)({ const Value t183415[] = {P14_80327, Value(67.0)}; call(G.plate4_6160, undefined, t183415, uint32_t(2)); });
(void)({ const Value t183416 = P14_80327; ({ const Value t183417[] = {TX(1411), ({ const Value t183418[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3413, undefined, t183418, uint32_t(5)); })}; invoke(t183416, NM(225), SITE(119813), t183417, uint32_t(2)); }); });
(void)({ const Value t183419[] = {P14_80327, Value(98.0), Value(238.0)}; call(G.tops_3492, undefined, t183419, uint32_t(3)); });
(void)({ const Value t183420 = P14_80327; ({ const Value t183421[] = {TX(8508), Value(3.0), TX(1557), Value(1.0)}; invoke(t183420, NM(1753), SITE(119814), t183421, uint32_t(4)); }); });
(void)({ const Value t183422 = P14_80327; ({ const Value t183423[] = {TX(8509), Value(0.7), TX(1414), Value(0.5)}; invoke(t183422, NM(1753), SITE(119815), t183423, uint32_t(4)); }); });
return undefined;
}
// moonrig 111800
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value q2_80549 = c[0]; 
return f4324(({ Obj* t184936 = object(5); t184936->put(NM(117), Value(0.35)); t184936->put(NM(424), G.BOX5_3435); t184936->put(NM(91), TX(35)); copyInto(t184936, q2_80549); t184936->put(NM(1594), ({ Obj* t184937 = object(2); t184937->put(NM(1015), listed({TX(7503), TX(8602)})); copyInto(t184937, ({ const Value t184938 = get(q2_80549, NM(1594), SITE(120323)); truthy(t184938) ? t184938 : Value(object()); })); Value{t184937}; })); Value{t184936}; }));
}
// function 111829
Value w13734(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80570 = c.fn->held_()[0]; const Value y_80571 = c.fn->held_()[1]; const Value h4_80572 = c.fn->held_()[2]; const Value P14_80569 = c.fn->held_()[3];   
{ double i_80574 = 0.0;
for (; (i_80574 < 60.0); (i_80574 = (i_80574 + 1.0))) {
{
double x_80575 = (((Jmod((i_80574 * 73.0), 199.0) / 100.0) - 1.0) * num(w_80570)); Value q2_80576 = add(y_80571, Value(((Jmod((i_80574 * 47.0), 97.0) / 97.0) * num(h4_80572)))); double e_80577 = (4.0 + (Jmod(i_80574, 5.0) * 2.2));
(void)({ const Value t184982 = P14_80569; ({ const Value t184983[] = {({ const Value t184984[] = {listed({Value((x_80575 - e_80577)), Value((num(q2_80576) - (e_80577 * 0.5))), Value(1.0)}), listed({Value((x_80575 + (e_80577 * 0.8))), Value((num(q2_80576) - (e_80577 * 0.6))), Value(1.0)}), listed({Value((x_80575 + e_80577)), add(q2_80576, Value((e_80577 * 0.3))), Value(2.0)}), listed({Value(x_80575), add(q2_80576, Value((e_80577 * 0.7))), Value(2.0)}), listed({Value((x_80575 - (e_80577 * 0.9))), add(q2_80576, Value((e_80577 * 0.2))), Value(1.0)})}; call(G.pp_3412, undefined, t184984, uint32_t(5)); }), (truthy(Jmod(i_80574, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t184982, NM(166), SITE(120336), t184983, uint32_t(3)); }); });
}
} }
return undefined;
}
// first 112100
Value w13759(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80619 = c[0]; Value back4_80620 = c[1]; 
for (Walk t185269(listed({Value(118.0)})); t185269.next();) { Value x_80622 = t185269.now();
{
Value d_80623 = ({ const Value t185270[] = {Value((num(x_80622) - 33.0)), Value(0.0), add(x_80622, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3413, undefined, t185270, uint32_t(5)); });
(void)({ const Value t185271 = P14_80619; ({ const Value t185272[] = {d_80623, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t185271, NM(76), SITE(120418), t185272, uint32_t(2)); }); });
{ double y_80624 = 5.0;
for (; (y_80624 < 118.0); (void)(y_80624 = (y_80624 + 12.0))) {
{
(void)({ const Value t185274 = P14_80619; ({ const Value t185275[] = {({ const Value t185276[] = {Value((num(x_80622) - 31.0)), Value(y_80624), add(x_80622, Value(31.0)), Value((y_80624 + 7.0)), Value(1.6)}; call(G.bx_3413, undefined, t185276, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t185274, NM(76), SITE(120419), t185275, uint32_t(2)); }); });
(void)({ const Value t185277 = P14_80619; ({ const Value t185278[] = {glue({TX(1625), Value((num(x_80622) - 31.0)), TX(25), Value((y_80624 + 7.0)), TX(2426), add(x_80622, Value(31.0)), TX(25), Value((y_80624 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t185277, NM(1753), SITE(120420), t185278, uint32_t(4)); }); });
(void)({ const Value t185279 = P14_80619; ({ const Value t185280[] = {({ const Value t185281[] = {Value((num(x_80622) - 5.0)), Value((y_80624 + 1.0)), add(x_80622, Value(5.0)), Value((y_80624 + 6.0)), Value(1.0)}; call(G.bx_3413, undefined, t185281, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t185279, NM(76), SITE(120421), t185280, uint32_t(2)); }); });
}
} }
(void)({ const Value t185282 = P14_80619; ({ const Value t185283[] = {d_80623, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.2)})})}; invoke(t185282, NM(1754), SITE(120422), t185283, uint32_t(4)); }); });
(void)({ const Value t185284 = P14_80619; ({ const Value t185285[] = {({ const Value t185286[] = {Value((num(x_80622) - 34.0)), Value(116.0), add(x_80622, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3413, undefined, t185286, uint32_t(5)); }), TX(1436)}; invoke(t185284, NM(76), SITE(120423), t185285, uint32_t(2)); }); });
(void)({ const Value t185287 = P14_80619; ({ const Value t185288[] = {({ const Value t185289[] = {Value((num(x_80622) - 34.0)), Value(116.0), add(x_80622, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3413, undefined, t185289, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3421, Value(0.5)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t185287, NM(1754), SITE(120424), t185288, uint32_t(4)); }); });
}
}
Value c2_80621 = ({ const Value t185290[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3412, undefined, t185290, uint32_t(6)); });
if (truthy(back4_80620)) {
{
(void)({ const Value t185291 = P14_80619; ({ const Value t185292[] = {c2_80621, TX(1406)}; invoke(t185291, NM(166), SITE(120425), t185292, uint32_t(2)); }); });
(void)({ const Value t185293 = P14_80619; ({ const Value t185294[] = {c2_80621, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.05)})})}; invoke(t185293, NM(201), SITE(120426), t185294, uint32_t(4)); }); });
(void)({ const Value t185295[] = {P14_80619, ({ const Value t185296[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3413, undefined, t185296, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one5_3456, undefined, t185295, uint32_t(5)); });
(void)({ const Value t185297 = P14_80619; ({ const Value t185298[] = {({ const Value t185299[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3413, undefined, t185299, uint32_t(5)); }), TX(2448)}; invoke(t185297, NM(76), SITE(120427), t185298, uint32_t(2)); }); });
Value k_80625 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t185300(k_80625); t185300.next();) { const Value t185301 = listOf(t185300.now()); Value x_80626 = element(t185301, 0.0); Value y_80627 = element(t185301, 1.0); Value w_80628 = element(t185301, 2.0); Value h4_80629 = element(t185301, 3.0); Value col_80630 = element(t185301, 4.0);
{
Value d_80631 = ({ const Value t185302[] = {x_80626, y_80627, add(x_80626, w_80628), add(y_80627, h4_80629), Value(3.0)}; call(G.bx_3413, undefined, t185302, uint32_t(5)); });
(void)({ const Value t185303 = P14_80619; ({ const Value t185304[] = {d_80631, col_80630}; invoke(t185303, NM(166), SITE(120428), t185304, uint32_t(2)); }); });
(void)({ const Value t185305 = P14_80619; ({ const Value t185306[] = {d_80631, y_80627, add(y_80627, h4_80629), listed({listed({Value(0.0), TX(1414), Value(0.42)}), listed({Value(0.6), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t185305, NM(201), SITE(120429), t185306, uint32_t(4)); }); });
(void)({ const Value t185307 = P14_80619; ({ const Value t185308[] = {d_80631, Value(0.9), TX(1414), Value(0.7)}; invoke(t185307, NM(168), SITE(120430), t185308, uint32_t(4)); }); });
(void)({ const Value t185309 = P14_80619; ({ const Value t185310[] = {({ const Value t185311[] = {add(x_80626, Value(6.0)), add(y_80627, Value(6.0)), Value((num(add(x_80626, w_80628)) - 6.0)), Value((num(add(y_80627, h4_80629)) - 6.0)), Value(2.0)}; call(G.bx_3413, undefined, t185311, uint32_t(5)); }), Value(0.8), TX(1414), Value(0.35)}; invoke(t185309, NM(168), SITE(120431), t185310, uint32_t(4)); }); });
(void)({ const Value t185312 = P14_80619; ({ const Value t185313[] = {({ const Value t185314[] = {Value((num(add(x_80626, Value((num(w_80628) / 2.0)))) - 8.0)), Value((num(add(y_80627, h4_80629)) - 16.0)), add(add(x_80626, Value((num(w_80628) / 2.0))), Value(8.0)), Value((num(add(y_80627, h4_80629)) - 11.0)), Value(1.0)}; call(G.bx_3413, undefined, t185314, uint32_t(5)); }), TX(1414), Value(0.6)}; invoke(t185312, NM(166), SITE(120432), t185313, uint32_t(3)); }); });
}
}
(void)({ const Value t185315 = P14_80619; ({ const Value t185316[] = {TX(8630), Value(3.4), TX(2466), Value(1.0)}; invoke(t185315, NM(1753), SITE(120433), t185316, uint32_t(4)); }); });
(void)({ const Value t185317 = P14_80619; ({ const Value t185318[] = {TX(8631), Value(3.0), TX(2466), Value(1.0)}; invoke(t185317, NM(168), SITE(120434), t185318, uint32_t(4)); }); });
(void)({ const Value t185319 = P14_80619; ({ const Value t185320[] = {TX(8632), Value(2.0), TX(2466), Value(1.0)}; invoke(t185319, NM(168), SITE(120435), t185320, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t185321 = P14_80619; ({ const Value t185322[] = {c2_80621, TX(1436)}; invoke(t185321, NM(166), SITE(120436), t185322, uint32_t(2)); }); });
(void)({ const Value t185323 = P14_80619; ({ const Value t185324[] = {c2_80621, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3421, Value(0.35)}), listed({Value(0.4), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.26)})})}; invoke(t185323, NM(201), SITE(120437), t185324, uint32_t(4)); }); });
(void)({ const Value t185325 = P14_80619; ({ const Value t185326[] = {c2_80621, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3421, Value(0.34)}), listed({Value(0.1), G.SH_3421, Value(0.0)}), listed({Value(0.9), G.SH_3421, Value(0.0)}), listed({Value(1.0), G.SH_3421, Value(0.34)})})}; invoke(t185325, NM(1752), SITE(120438), t185326, uint32_t(4)); }); });
(void)({ const Value t185327 = P14_80619; ({ const Value t185328[] = {c2_80621, Value(0.7), TX(2429), Value(0.7)}; invoke(t185327, NM(168), SITE(120439), t185328, uint32_t(4)); }); });
(void)({ Value t185329 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4330(P14_80619, t185329, TX(35), made(SHAPE(639), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t185330 = P14_80619; ({ const Value t185331[] = {TX(8633), Value(2.6), TX(1436), Value(1.0)}; invoke(t185330, NM(168), SITE(120440), t185331, uint32_t(4)); }); });
for (Walk t185332(listed({Value(34.0), Value(70.0)})); t185332.next();) { Value x_80632 = t185332.now();
{
(void)({ const Value t185333 = P14_80619; ({ const Value t185334[] = {({ const Value t185335[] = {Value((num(x_80632) - 9.0)), Value(322.0), add(x_80632, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3413, undefined, t185335, uint32_t(5)); }), TX(1414)}; invoke(t185333, NM(76), SITE(120441), t185334, uint32_t(2)); }); });
(void)({ const Value t185336 = P14_80619; ({ const Value t185337[] = {({ const Value t185338[] = {Value((num(x_80632) - 7.0)), Value(323.6), add(x_80632, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3413, undefined, t185338, uint32_t(5)); }), TX(1578)}; invoke(t185336, NM(76), SITE(120442), t185337, uint32_t(2)); }); });
}
}
(void)({ const Value t185339 = P14_80619; ({ const Value t185340[] = {({ const Value t185341[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3413, undefined, t185341, uint32_t(5)); }), TX(2479)}; invoke(t185339, NM(166), SITE(120443), t185340, uint32_t(2)); }); });
}
}
(void)({ const Value t185342[] = {P14_80619, Value(40.0), Value(341.0)}; call(G.beacon2_3534, undefined, t185342, uint32_t(3)); });
return undefined;
}
// limb4 114625
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81350 = c[0]; Value a2_81351 = c[1]; Value t190165 = c[2]; if (t190165.undef()) t190165 = G.SUIT2_3583; Value col_81352 = t190165; 
if (truthy(get(get(P14_81350, NM(94), SITE(122087)), NM(519), SITE(122088)))) {
return undefined;
}
Value k_81353 = ({ const Value t190166 = a2_81351; ({ const Value t190167[] = {TX(477)}; invoke(t190166, NM(42), SITE(122089), t190167, uint32_t(1)); }); });
Value d_81354 = ({ const Value t190168 = G.limbs_3584; ({ const Value t190169[] = {k_81353}; invoke(t190168, NM(159), SITE(122090), t190169, uint32_t(1)); }); });
if (!truthy(d_81354)) {
{
Value n3_81358 = lengthOf(a2_81351, SITE(122091)); Value L2_81359 = Value(array()); Value Q_81360 = Value(array()); Value u_81361 = ({ const Value t190170 = a2_81351; ({ const Value t190171[] = {Value(function(w13890, "", 2, {a2_81351, n3_81358}, 2))}; invoke(t190170, NM(41), SITE(122092), t190171, uint32_t(1)); }); });
(void)({ const Value t190172 = a2_81351; ({ const Value t190173[] = {Value(function(w13891, "", 2, {L2_81359, u_81361, Q_81360}, 2))}; invoke(t190172, NM(12), SITE(122093), t190173, uint32_t(1)); }); });
Value e_81362 = element(a2_81351, (num(n3_81358) - 1.0)); Value b_81363 = element(a2_81351, 0.0);
(void)({ const Value t190174 = G.limbs_3584; ({ const Value t190175[] = {k_81353, (d_81354 = ({ const Value t190176[] = {({ Arr* t190177 = array(4); spread(t190177, L2_81359); t190177->push(listed({({ Value t190179 = element(e_81362, 0.0); add(t190179, Value(({ Value t190178 = element(element(u_81361, (num(n3_81358) - 1.0)), 0.0); (num(t190178) * num(element(e_81362, 2.0))); }))); }), ({ Value t190181 = element(e_81362, 1.0); add(t190181, Value(({ Value t190180 = element(element(u_81361, (num(n3_81358) - 1.0)), 1.0); (num(t190180) * num(element(e_81362, 2.0))); }))); })})); spread(t190177, Q_81360); t190177->push(listed({Value(({ Value t190183 = element(b_81363, 0.0); (num(t190183) - ({ Value t190182 = element(element(u_81361, 0.0), 0.0); (num(t190182) * num(element(b_81363, 2.0))); })); })), Value(({ Value t190185 = element(b_81363, 1.0); (num(t190185) - ({ Value t190184 = element(element(u_81361, 0.0), 1.0); (num(t190184) * num(element(b_81363, 2.0))); })); }))})); Value{t190177}; }), Value(true)}; call(G.curve2_3565, undefined, t190176, uint32_t(2)); }))}; invoke(t190174, NM(162), SITE(122094), t190175, uint32_t(2)); }); });
}
}
Value Y_81355 = ({ const Value t190186 = a2_81351; ({ const Value t190187[] = {Value(function(w13892, "", 1, {}, 2))}; invoke(t190186, NM(41), SITE(122095), t190187, uint32_t(1)); }); }); double y02_81356 = (num(({ const Value t190188 = global(NM(39), SITE(122096)); ({ Arr* t190189 = array(1); spread(t190189, Y_81355); const Value t190189r = invoke(t190188, NM(259), SITE(122097), t190189->a, uint32_t(t190189->n)); keep(t190189); t190189r; }); })) - 8.0); double y12_81357 = num(add(({ const Value t190190 = global(NM(39), SITE(122098)); ({ Arr* t190191 = array(1); spread(t190191, Y_81355); const Value t190191r = invoke(t190190, NM(260), SITE(122099), t190191->a, uint32_t(t190191->n)); keep(t190191); t190191r; }); }), Value(8.0)));
(void)({ const Value t190192 = P14_81350; ({ const Value t190193[] = {d_81354, col_81352}; invoke(t190192, NM(76), SITE(122100), t190193, uint32_t(2)); }); });
(void)({ const Value t190194 = P14_81350; ({ const Value t190195[] = {d_81354, Value(y02_81356), Value(y12_81357), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.55), TX(1414), Value(0.1)}), listed({Value(0.8), TX(1557), Value(0.03)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t190194, NM(1754), SITE(122101), t190195, uint32_t(4)); }); });
(void)({ const Value t190196 = P14_81350; ({ const Value t190197[] = {d_81354, Value(0.4), TX(1414), Value(0.6)}; invoke(t190196, NM(1753), SITE(122102), t190197, uint32_t(4)); }); });
return undefined;
}
// bonnet 115290
Value w13913(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81516 = c[0]; 
Value b_81517 = ({ const Value t191546[] = {TX(9802)}; call(G.shut_3569, undefined, t191546, uint32_t(1)); });
(void)({ const Value t191547 = P14_81516; ({ const Value t191548[] = {b_81517, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t191547, NM(201), SITE(122563), t191548, uint32_t(4)); }); });
(void)({ const Value t191549 = P14_81516; ({ const Value t191550[] = {({ const Value t191551[] = {TX(9803)}; call(G.run4_3570, undefined, t191551, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t191549, NM(168), SITE(122564), t191550, uint32_t(4)); }); });
(void)({ const Value t191552 = P14_81516; ({ const Value t191553[] = {({ const Value t191554[] = {TX(9804)}; call(G.run4_3570, undefined, t191554, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191552, NM(168), SITE(122565), t191553, uint32_t(4)); }); });
(void)({ const Value t191555 = P14_81516; ({ const Value t191556[] = {({ const Value t191557[] = {TX(9805)}; call(G.run4_3570, undefined, t191557, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t191555, NM(168), SITE(122566), t191556, uint32_t(4)); }); });
(void)({ const Value t191558 = P14_81516; ({ const Value t191559[] = {({ const Value t191560[] = {TX(9806)}; call(G.shut_3569, undefined, t191560, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.4)})})}; invoke(t191558, NM(201), SITE(122567), t191559, uint32_t(4)); }); });
return undefined;
}
// front 115540
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81549 = c[0]; 
(void)({ const Value t192092 = P14_81549; ({ const Value t192093[] = {({ const Value t192094[] = {TX(9925)}; call(G.half2_3567, undefined, t192094, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(1414)}), listed({Value(1.0), TX(2434)})})}; invoke(t192092, NM(201), SITE(122742), t192093, uint32_t(4)); }); });
(void)({ const Value t192095 = P14_81549; ({ const Value t192096[] = {({ const Value t192097[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box6_3572, undefined, t192097, uint32_t(4)); }), TX(1414)}; invoke(t192095, NM(166), SITE(122743), t192096, uint32_t(2)); }); });
(void)({ const Value t192098 = P14_81549; ({ const Value t192099[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t192098, NM(518), SITE(122744), t192099, uint32_t(3)); }); });
(void)({ const Value t192100[] = {P14_81549, ({ const Value t192101[] = {G.E58f_3605}; call(G.half2_3567, undefined, t192101, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint2_3574, undefined, t192100, uint32_t(6)); });
(void)({ const Value t192102[] = {P14_81549, ({ const Value t192103[] = {TX(9926)}; call(G.half2_3567, undefined, t192103, uint32_t(1)); }), ({ const Value t192104[] = {TX(9927)}; call(G.half2_3567, undefined, t192104, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane5_3576, undefined, t192102, uint32_t(5)); });
(void)({ const Value t192105 = P14_81549; ({ const Value t192106[] = {({ const Value t192107[] = {TX(9928)}; call(G.shut_3569, undefined, t192107, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t192105, NM(76), SITE(122745), t192106, uint32_t(3)); }); });
(void)({ const Value t192108 = P14_81549; ({ const Value t192109[] = {({ const Value t192110[] = {Value((-10.4)), Value(117.0), Value(20.8), Value(6.4), Value(2.0)}; call(G.box6_3572, undefined, t192110, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t192108, NM(166), SITE(122746), t192109, uint32_t(3)); }); });
(void)({ const Value t192111 = P14_81549; ({ const Value t192112[] = {({ const Value t192113[] = {TX(9929)}; call(G.run4_3570, undefined, t192113, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192111, NM(168), SITE(122747), t192112, uint32_t(4)); }); });
(void)({ const Value t192114 = P14_81549; ({ const Value t192115[] = {({ const Value t192116[] = {TX(9930)}; call(G.run4_3570, undefined, t192116, uint32_t(1)); }), Value(1.0), TX(1414), Value(0.9)}; invoke(t192114, NM(168), SITE(122748), t192115, uint32_t(4)); }); });
(void)({ const Value t192117 = P14_81549; ({ const Value t192118[] = {({ const Value t192119[] = {TX(9931)}; call(G.half2_3567, undefined, t192119, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.6), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t192117, NM(201), SITE(122749), t192118, uint32_t(4)); }); });
(void)({ const Value t192120 = P14_81549; ({ const Value t192121[] = {({ const Value t192122[] = {TX(9932)}; call(G.run4_3570, undefined, t192122, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t192120, NM(1753), SITE(122750), t192121, uint32_t(4)); }); });
(void)({ const Value t192123 = P14_81549; ({ const Value t192124[] = {({ const Value t192125[] = {TX(9933)}; call(G.shut_3569, undefined, t192125, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(1345), Value(0.02)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t192123, NM(1754), SITE(122751), t192124, uint32_t(4)); }); });
(void)({ const Value t192126 = P14_81549; ({ const Value t192127[] = {({ const Value t192128[] = {TX(9934)}; call(G.arch2_3568, undefined, t192128, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t192126, NM(168), SITE(122752), t192127, uint32_t(4)); }); });
(void)({ const Value t192129 = P14_81549; ({ const Value t192130[] = {({ const Value t192131[] = {TX(9935)}; call(G.half2_3567, undefined, t192131, uint32_t(1)); }), TX(1414)}; invoke(t192129, NM(166), SITE(122753), t192130, uint32_t(2)); }); });
for (Walk t192132(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t192132.next();) { Value y_81550 = t192132.now();
(void)({ const Value t192133 = P14_81549; ({ const Value t192134[] = {({ const Value t192135[] = {glue({TX(8913), y_81550, TX(8692), Value((36.0 + ((num(y_81550) - 56.0) * 0.2))), TX(25), y_81550, TX(8692), Value((36.2 + ((num(y_81550) - 56.0) * 0.2))), TX(25), add(y_81550, Value(1.7)), TX(8914), add(y_81550, Value(1.7)), TX(1386)})}; call(G.half2_3567, undefined, t192135, uint32_t(1)); }), y_81550, add(y_81550, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t192133, NM(201), SITE(122754), t192134, uint32_t(4)); }); });
}
(void)({ const Value t192136 = P14_81549; ({ const Value t192137[] = {({ const Value t192138[] = {TX(9936)}; call(G.shut_3569, undefined, t192138, uint32_t(1)); }), TX(1414), Value(0.9)}; invoke(t192136, NM(76), SITE(122755), t192137, uint32_t(3)); }); });
(void)({ const Value t192139 = P14_81549; ({ const Value t192140[] = {TX(173), ({ const Value t192141[] = {TX(9937)}; call(G.shut_3569, undefined, t192141, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t192139, NM(225), SITE(122756), t192140, uint32_t(3)); }); });
(void)({ const Value t192142 = P14_81549; ({ const Value t192143[] = {({ const Value t192144[] = {TX(9937)}; call(G.shut_3569, undefined, t192144, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.24)})})}; invoke(t192142, NM(1754), SITE(122757), t192143, uint32_t(4)); }); });
for (Walk t192145(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t192145.next();) { Value x_81551 = t192145.now();
(void)({ const Value t192146 = P14_81549; ({ const Value t192147[] = {glue({TX(1625), x_81551, TX(9938)}), Value(0.25), TX(2434), Value(0.45)}; invoke(t192146, NM(1753), SITE(122758), t192147, uint32_t(4)); }); });
}
(void)({ const Value t192148 = P14_81549; ({ const Value t192149[] = {({ const Value t192150[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov2_3571, undefined, t192150, uint32_t(3)); }), Value(0.35), TX(2434), Value(0.4)}; invoke(t192148, NM(1753), SITE(122759), t192149, uint32_t(4)); }); });
(void)({ const Value t192151 = P14_81549; ({ const Value t192152[] = {TX(1838), ({ const Value t192153[] = {TX(9939)}; call(G.shut_3569, undefined, t192153, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t192151, NM(225), SITE(122760), t192152, uint32_t(3)); }); });
(void)({ const Value t192154 = P14_81549; ({ const Value t192155[] = {({ const Value t192156[] = {TX(9940)}; call(G.shut_3569, undefined, t192156, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t192154, NM(76), SITE(122761), t192155, uint32_t(2)); }); });
(void)({ const Value t192157 = P14_81549; ({ const Value t192158[] = {({ const Value t192159[] = {TX(9941)}; call(G.half2_3567, undefined, t192159, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t192157, NM(201), SITE(122762), t192158, uint32_t(4)); }); });
(void)({ const Value t192160 = P14_81549; ({ const Value t192161[] = {({ const Value t192162[] = {TX(9942)}; call(G.arch2_3568, undefined, t192162, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t192160, NM(168), SITE(122763), t192161, uint32_t(4)); }); });
(void)({ const Value t192163 = P14_81549; ({ const Value t192164[] = {({ const Value t192165[] = {TX(9943)}; call(G.arch2_3568, undefined, t192165, uint32_t(1)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t192163, NM(168), SITE(122764), t192164, uint32_t(4)); }); });
(void)({ const Value t192166 = P14_81549; ({ const Value t192167[] = {({ const Value t192168[] = {TX(9944)}; call(G.half2_3567, undefined, t192168, uint32_t(1)); }), TX(1414)}; invoke(t192166, NM(166), SITE(122765), t192167, uint32_t(2)); }); });
for (Walk t192169(listed({Value(37.0), Value(39.6)})); t192169.next();) { Value y_81552 = t192169.now();
(void)({ const Value t192170 = P14_81549; ({ const Value t192171[] = {glue({TX(9945), y_81552, TX(9946)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t192170, NM(168), SITE(122766), t192171, uint32_t(4)); }); });
}
(void)({ const Value t192172 = P14_81549; ({ const Value t192173[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t192172, NM(547), SITE(122767), t192173, uint32_t(4)); }); });
(void)({ const Value t192174 = P14_81549; ({ const Value t192175[] = {({ const Value t192176[] = {TX(9947)}; call(G.half2_3567, undefined, t192176, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(0.5), TX(1748), Value(0.1)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t192174, NM(201), SITE(122768), t192175, uint32_t(4)); }); });
(void)({ const Value t192177 = P14_81549; ({ const Value t192178[] = {({ const Value t192179[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box6_3572, undefined, t192179, uint32_t(5)); }), TX(1414)}; invoke(t192177, NM(76), SITE(122769), t192178, uint32_t(2)); }); });
(void)({ const Value t192180 = P14_81549; ({ const Value t192181[] = {({ const Value t192182[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3572, undefined, t192182, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t192180, NM(76), SITE(122770), t192181, uint32_t(2)); }); });
(void)({ const Value t192183 = P14_81549; ({ const Value t192184[] = {({ const Value t192185[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box6_3572, undefined, t192185, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t192183, NM(1754), SITE(122771), t192184, uint32_t(4)); }); });
for (Walk t192186(listed({Value(52.0), Value(56.0), Value(60.0)})); t192186.next();) { Value x_81553 = t192186.now();
(void)({ const Value t192187 = P14_81549; ({ const Value t192188[] = {glue({TX(1625), x_81553, TX(9948)}), Value(0.25), TX(2434), Value(0.5)}; invoke(t192187, NM(1753), SITE(122772), t192188, uint32_t(4)); }); });
}
(void)({ const Value t192189 = P14_81549; ({ const Value t192190[] = {({ const Value t192191[] = {TX(9949)}; call(G.run4_3570, undefined, t192191, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192189, NM(1753), SITE(122773), t192190, uint32_t(4)); }); });
return undefined;
}
// front 117729
Value w14010(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81991 = c[0]; 
Value D9_81992 = ({ const Value t196130[] = {G.F24_3637}; call(G.sym_3618, undefined, t196130, uint32_t(1)); });
(void)({ const Value t196131 = P14_81991; ({ const Value t196132[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t196131, NM(518), SITE(124167), t196132, uint32_t(3)); }); });
(void)({ const Value t196133[] = {P14_81991, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3624, undefined, t196133, uint32_t(4)); });
(void)({ const Value t196134 = P14_81991; ({ const Value t196135[] = {D9_81992}; invoke(t196134, NM(166), SITE(124168), t196135, uint32_t(1)); }); });
(void)({ const Value t196136[] = {P14_81991, D9_81992, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3622, undefined, t196136, uint32_t(5)); });
Value W8_81993 = TX(10720);
(void)({ const Value t196137[] = {P14_81991, W8_81993, TX(10721), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3625, undefined, t196137, uint32_t(6)); });
(void)({ const Value t196138 = P14_81991; ({ const Value t196139[] = {W8_81993, Value(1.0), TX(2466), Value(0.95)}; invoke(t196138, NM(168), SITE(124169), t196139, uint32_t(4)); }); });
(void)({ const Value t196140 = P14_81991; ({ const Value t196141[] = {W8_81993, Value(0.3), TX(2429), Value(0.4)}; invoke(t196140, NM(168), SITE(124170), t196141, uint32_t(4)); }); });
(void)({ const Value t196142 = P14_81991; ({ const Value t196143[] = {({ const Value t196144[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_3621, undefined, t196144, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t196142, NM(166), SITE(124171), t196143, uint32_t(3)); }); });
(void)({ const Value t196145 = P14_81991; ({ const Value t196146[] = {TX(10722), Value(0.8), TX(2466), Value(0.9)}; invoke(t196145, NM(168), SITE(124172), t196146, uint32_t(4)); }); });
(void)({ const Value t196147 = P14_81991; ({ const Value t196148[] = {TX(10723), Value(0.8), TX(2466), Value(0.9)}; invoke(t196147, NM(168), SITE(124173), t196148, uint32_t(4)); }); });
Value N8_81994 = TX(10724);
(void)({ const Value t196149 = P14_81991; ({ const Value t196150[] = {N8_81994, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1345), Value(0.75)}), listed({Value(0.4), TX(1345), Value(0.35)}), listed({Value(1.0), TX(1406), Value(0.25)})})}; invoke(t196149, NM(201), SITE(124174), t196150, uint32_t(4)); }); });
(void)({ const Value t196151 = P14_81991; ({ const Value t196152[] = {TX(10725), Value(0.5), TX(2429), Value(0.85)}; invoke(t196151, NM(1753), SITE(124175), t196152, uint32_t(4)); }); });
(void)({ const Value t196153 = P14_81991; ({ const Value t196154[] = {TX(10726), Value(0.6), TX(1406), Value(0.4)}; invoke(t196153, NM(168), SITE(124176), t196154, uint32_t(4)); }); });
(void)({ const Value t196155 = P14_81991; ({ const Value t196156[] = {TX(10727), Value(1.4), TX(1406), Value(0.22)}; invoke(t196155, NM(1753), SITE(124177), t196156, uint32_t(4)); }); });

(void)({ const Value t196157 = P14_81991; ({ const Value t196158[] = {f14011((-0.2)), TX(1413)}; invoke(t196157, NM(166), SITE(124178), t196158, uint32_t(2)); }); });
(void)({ const Value t196159 = P14_81991; ({ const Value t196160[] = {f14011((-0.3)), Value(0.4), TX(2429), Value(0.8)}; invoke(t196159, NM(168), SITE(124179), t196160, uint32_t(4)); }); });
(void)({ const Value t196161 = P14_81991; ({ const Value t196162[] = {f14011(1.3), TX(1436)}; invoke(t196161, NM(166), SITE(124180), t196162, uint32_t(2)); }); });
(void)({ const Value t196163 = P14_81991; ({ const Value t196164[] = {f14011(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t196163, NM(201), SITE(124181), t196164, uint32_t(4)); }); });
Value q2_81996 = ({ const Value t196165[] = {TX(10728)}; call(G.sym_3618, undefined, t196165, uint32_t(1)); });
(void)({ const Value t196166 = P14_81991; ({ const Value t196167[] = {q2_81996, TX(1414)}; invoke(t196166, NM(166), SITE(124182), t196167, uint32_t(2)); }); });
(void)({ const Value t196168 = P14_81991; ({ const Value t196169[] = {q2_81996, Value(0.5), TX(2448), Value(0.8)}; invoke(t196168, NM(168), SITE(124183), t196169, uint32_t(4)); }); });
{ double x_82000 = 1.6;
for (; (x_82000 < 56.0); (void)(x_82000 = (x_82000 + 2.4))) {
(void)({ const Value t196171 = P14_81991; ({ const Value t196172[] = {glue({TX(1625), Value(x_82000), TX(25), Value(((x_82000 > 47.0) ? (59.4 + ((x_82000 - 47.0) * 0.45)) : 58.9)), TX(2426), Value(x_82000), TX(25), Value((76.6 - (x_82000 * 0.035)))}), Value(0.28), TX(2448), Value(0.5)}; invoke(t196171, NM(1753), SITE(124184), t196172, uint32_t(4)); }); });
} }
{ double y_82001 = 60.4;
for (; (y_82001 < 75.0); (void)(y_82001 = (y_82001 + 2.1))) {
(void)({ const Value t196174 = P14_81991; ({ const Value t196175[] = {glue({TX(1625), Value((-(51.0 + ((y_82001 - 60.0) * 0.5)))), TX(25), Value(y_82001), TX(2426), Value((51.0 + ((y_82001 - 60.0) * 0.5))), TX(25), Value(y_82001)}), Value(0.28), TX(2448), Value(0.5)}; invoke(t196174, NM(168), SITE(124185), t196175, uint32_t(4)); }); });
} }
(void)({ const Value t196176 = P14_81991; ({ const Value t196177[] = {TX(10729), TX(2466)}; invoke(t196176, NM(76), SITE(124186), t196177, uint32_t(2)); }); });
Value C4_81997 = ({ const Value t196178[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_3621, undefined, t196178, uint32_t(5)); });
(void)({ const Value t196179 = P14_81991; ({ const Value t196180[] = {C4_81997, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t196179, NM(166), SITE(124187), t196180, uint32_t(2)); }); });
(void)({ const Value t196181 = P14_81991; ({ const Value t196182[] = {C4_81997, Value(0.8), TX(1413), Value(0.95)}; invoke(t196181, NM(168), SITE(124188), t196182, uint32_t(4)); }); });
(void)({ const Value t196183 = P14_81991; ({ const Value t196184[] = {({ const Value t196185[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3621, undefined, t196185, uint32_t(5)); }), TX(1414)}; invoke(t196183, NM(166), SITE(124189), t196184, uint32_t(2)); }); });
(void)({ const Value t196186 = P14_81991; ({ const Value t196187[] = {({ const Value t196188[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3621, undefined, t196188, uint32_t(5)); }), Value(0.4), TX(2466), Value(0.8)}; invoke(t196186, NM(168), SITE(124190), t196187, uint32_t(4)); }); });
(void)({ const Value t196189 = P14_81991; ({ const Value t196190[] = {({ const Value t196191[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3620, undefined, t196191, uint32_t(3)); }), TX(1414)}; invoke(t196189, NM(76), SITE(124191), t196190, uint32_t(2)); }); });
(void)({ const Value t196192 = P14_81991; ({ const Value t196193[] = {({ const Value t196194[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3620, undefined, t196194, uint32_t(3)); }), TX(1413)}; invoke(t196192, NM(76), SITE(124192), t196193, uint32_t(2)); }); });
(void)({ const Value t196195 = P14_81991; ({ const Value t196196[] = {TX(8301), ({ const Value t196197[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3620, undefined, t196197, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t196195, NM(225), SITE(124193), t196196, uint32_t(3)); }); });
{ double x_82002 = 43.0;
for (; (x_82002 < 52.0); (void)(x_82002 = (x_82002 + 1.6))) {
(void)({ const Value t196199 = P14_81991; ({ const Value t196200[] = {glue({TX(1625), Value(x_82002), TX(25), Value((66.0 - std::sqrt((34.0 - Jpow((x_82002 - 47.0), 2.0))))), TX(2426), Value(x_82002), TX(25), Value((66.0 + std::sqrt((34.0 - Jpow((x_82002 - 47.0), 2.0)))))}), Value(0.25), TX(2448), Value(0.6)}; invoke(t196199, NM(1753), SITE(124194), t196200, uint32_t(4)); }); });
} }
(void)({ const Value t196201 = P14_81991; ({ const Value t196202[] = {({ const Value t196203[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3620, undefined, t196203, uint32_t(4)); }), TX(1406), Value(0.6)}; invoke(t196201, NM(76), SITE(124195), t196202, uint32_t(3)); }); });
(void)({ const Value t196204 = P14_81991; ({ const Value t196205[] = {({ const Value t196206[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3620, undefined, t196206, uint32_t(4)); }), TX(1414), Value(0.85)}; invoke(t196204, NM(76), SITE(124196), t196205, uint32_t(3)); }); });
(void)({ const Value t196207 = P14_81991; ({ const Value t196208[] = {({ const Value t196209[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3620, undefined, t196209, uint32_t(3)); }), TX(1413)}; invoke(t196207, NM(76), SITE(124197), t196208, uint32_t(2)); }); });
(void)({ const Value t196210 = P14_81991; ({ const Value t196211[] = {({ const Value t196212[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3620, undefined, t196212, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t196210, NM(1753), SITE(124198), t196211, uint32_t(4)); }); });
(void)({ const Value t196213 = P14_81991; ({ const Value t196214[] = {({ const Value t196215[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3620, undefined, t196215, uint32_t(3)); }), TX(2448)}; invoke(t196213, NM(76), SITE(124199), t196214, uint32_t(2)); }); });
(void)({ const Value t196216 = P14_81991; ({ const Value t196217[] = {TX(173), ({ const Value t196218[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3620, undefined, t196218, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t196216, NM(225), SITE(124200), t196217, uint32_t(3)); }); });
{ double x_82003 = 70.6;
for (; (x_82003 < 83.0); (void)(x_82003 = (x_82003 + 2.0))) {
(void)({ const Value t196220 = P14_81991; ({ const Value t196221[] = {glue({TX(1625), Value(x_82003), TX(25), Value((65.0 - std::sqrt((66.0 - Jpow((x_82003 - 76.2), 2.0))))), TX(2426), Value(x_82003), TX(25), Value((65.0 + std::sqrt((66.0 - Jpow((x_82003 - 76.2), 2.0)))))}), Value(0.25), TX(2448), Value(0.55)}; invoke(t196220, NM(1753), SITE(124201), t196221, uint32_t(4)); }); });
} }
(void)({ const Value t196222 = P14_81991; ({ const Value t196223[] = {TX(10730), Value(0.5), TX(1406), Value(0.5)}; invoke(t196222, NM(1753), SITE(124202), t196223, uint32_t(4)); }); });
(void)({ const Value t196224 = P14_81991; ({ const Value t196225[] = {({ const Value t196226[] = {TX(10731)}; call(G.sym_3618, undefined, t196226, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(1.0), TX(1414), Value(0.6)})})}; invoke(t196224, NM(201), SITE(124203), t196225, uint32_t(4)); }); });
(void)({ const Value t196227 = P14_81991; ({ const Value t196228[] = {({ const Value t196229[] = {TX(10732)}; call(G.sym_3618, undefined, t196229, uint32_t(1)); }), TX(1414), Value(0.7)}; invoke(t196227, NM(166), SITE(124204), t196228, uint32_t(3)); }); });
(void)({ const Value t196230 = P14_81991; ({ const Value t196231[] = {({ const Value t196232[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3620, undefined, t196232, uint32_t(4)); }), TX(1414)}; invoke(t196230, NM(76), SITE(124205), t196231, uint32_t(2)); }); });
(void)({ const Value t196233 = P14_81991; ({ const Value t196234[] = {TX(1838), ({ const Value t196235[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3620, undefined, t196235, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t196233, NM(225), SITE(124206), t196234, uint32_t(3)); }); });
(void)({ const Value t196236 = P14_81991; ({ const Value t196237[] = {TX(10733), TX(2434)}; invoke(t196236, NM(76), SITE(124207), t196237, uint32_t(2)); }); });
(void)({ const Value t196238 = P14_81991; ({ const Value t196239[] = {TX(10734), Value(0.5), TX(2448), Value(0.8)}; invoke(t196238, NM(1753), SITE(124208), t196239, uint32_t(4)); }); });
Value M7_81998 = ({ const Value t196240[] = {TX(10735)}; call(G.sym_3618, undefined, t196240, uint32_t(1)); });
(void)({ const Value t196241 = P14_81991; ({ const Value t196242[] = {M7_81998, TX(1413)}; invoke(t196241, NM(166), SITE(124209), t196242, uint32_t(2)); }); });
(void)({ const Value t196243 = P14_81991; ({ const Value t196244[] = {M7_81998, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2429), Value(0.7)}), listed({Value(0.14), TX(2448), Value(0.5)}), listed({Value(0.3), TX(1557), Value(0.4)}), listed({Value(0.42), TX(2429), Value(0.35)}), listed({Value(0.52), TX(1557), Value(0.7)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t196243, NM(201), SITE(124210), t196244, uint32_t(4)); }); });
(void)({ const Value t196245 = P14_81991; ({ const Value t196246[] = {M7_81998, Value(0.4), TX(2429), Value(0.8)}; invoke(t196245, NM(168), SITE(124211), t196246, uint32_t(4)); }); });
(void)({ const Value t196247 = P14_81991; ({ const Value t196248[] = {TX(10736), Value(0.4), TX(1557), Value(0.8)}; invoke(t196247, NM(1753), SITE(124212), t196248, uint32_t(4)); }); });
return undefined;
}
// draw 117822
Value w14014(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82011 = c[0]; 
(void)({ const Value t196301 = P14_82011; ({ const Value t196302[] = {({ const Value t196303[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3620, undefined, t196303, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t196301, NM(168), SITE(124234), t196302, uint32_t(4)); }); });
(void)({ const Value t196304 = P14_82011; ({ const Value t196305[] = {({ const Value t196306[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3620, undefined, t196306, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t196304, NM(168), SITE(124235), t196305, uint32_t(4)); }); });
(void)({ const Value t196307 = P14_82011; ({ const Value t196308[] = {({ const Value t196309[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3620, undefined, t196309, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t196307, NM(168), SITE(124236), t196308, uint32_t(4)); }); });
for (Walk t196310(listed({Value(10.0), Value(170.0), Value(270.0)})); t196310.next();) { Value a2_82012 = t196310.now();
{
double c2_82013 = std::cos(((num(a2_82012) * M_PI) / 180.0)); double s2_82014 = std::sin(((num(a2_82012) * M_PI) / 180.0));
Value S37_82016 = glue({TX(1625), f14015(Value(3.0), 2.2, c2_82013, s2_82014), TX(2426), f14015(Value(17.8), 2.7, c2_82013, s2_82014), TX(2426), f14015(Value(17.8), (-2.7), c2_82013, s2_82014), TX(2426), f14015(Value(3.0), (-2.2), c2_82013, s2_82014), TX(2427)});
(void)({ const Value t196311 = P14_82011; ({ const Value t196312[] = {S37_82016, TX(2466)}; invoke(t196311, NM(166), SITE(124237), t196312, uint32_t(2)); }); });
(void)({ const Value t196313 = P14_82011; ({ const Value t196314[] = {S37_82016, Value(0.35), TX(2429), Value(0.5)}; invoke(t196313, NM(168), SITE(124238), t196314, uint32_t(4)); }); });
(void)({ const Value t196315 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t196316[] = {Value(function(w14016, "", 1, {P14_82011, Value(c2_82013), Value(s2_82014)}, 2))}; invoke(t196315, NM(12), SITE(124239), t196316, uint32_t(1)); }); });
}
}
(void)({ const Value t196317 = P14_82011; ({ const Value t196318[] = {({ const Value t196319[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3620, undefined, t196319, uint32_t(3)); }), TX(2466)}; invoke(t196317, NM(166), SITE(124240), t196318, uint32_t(2)); }); });
(void)({ const Value t196320 = P14_82011; ({ const Value t196321[] = {({ const Value t196322[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3620, undefined, t196322, uint32_t(3)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t196320, NM(168), SITE(124241), t196321, uint32_t(4)); }); });
(void)({ const Value t196323 = P14_82011; ({ const Value t196324[] = {({ const Value t196325[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3620, undefined, t196325, uint32_t(3)); }), TX(1414)}; invoke(t196323, NM(166), SITE(124242), t196324, uint32_t(2)); }); });
(void)({ const Value t196326 = P14_82011; ({ const Value t196327[] = {({ const Value t196328[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3620, undefined, t196328, uint32_t(3)); }), Value(0.4), TX(2466), Value(0.9)}; invoke(t196326, NM(168), SITE(124243), t196327, uint32_t(4)); }); });
return undefined;
}
// bonnet 118413
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82157 = c[0]; 
Value T4_82158 = (truthy(get(get(P14_82157, NM(94), SITE(124649)), NM(1037), SITE(124650))) ? TX(2479) : TX(1436)); Value N8_82159 = TX(10988);
(void)({ const Value t197307 = P14_82157; ({ const Value t197308[] = {N8_82159}; invoke(t197307, NM(166), SITE(124651), t197308, uint32_t(1)); }); });
(void)({ const Value t197309 = P14_82157; ({ const Value t197310[] = {N8_82159, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1406), Value(0.4)}), listed({Value(0.5), TX(1436), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.7)})})}; invoke(t197309, NM(201), SITE(124652), t197310, uint32_t(4)); }); });
(void)({ const Value t197311 = P14_82157; ({ const Value t197312[] = {TX(10989), T4_82158}; invoke(t197311, NM(166), SITE(124653), t197312, uint32_t(2)); }); });
(void)({ const Value t197313 = P14_82157; ({ const Value t197314[] = {TX(10990), T4_82158}; invoke(t197313, NM(166), SITE(124654), t197314, uint32_t(2)); }); });
(void)({ const Value t197315 = P14_82157; ({ const Value t197316[] = {TX(10991), Value(0.4), TX(2429), Value(0.6)}; invoke(t197315, NM(168), SITE(124655), t197316, uint32_t(4)); }); });
for (Walk t197317(listed({Value(34.6), Value((-86.6))})); t197317.next();) { Value x_82160 = t197317.now();
{
(void)({ const Value t197318 = P14_82157; ({ const Value t197319[] = {glue({TX(1625), Value((num(x_82160) - 0.7)), TX(10992), add(x_82160, Value(0.7)), TX(10992), add(x_82160, Value(0.5)), TX(10993), Value((num(x_82160) - 0.5)), TX(10994)})}; invoke(t197318, NM(166), SITE(124656), t197319, uint32_t(1)); }); });
(void)({ const Value t197320 = P14_82157; ({ const Value t197321[] = {({ const Value t197322[] = {x_82160, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3621, undefined, t197322, uint32_t(5)); })}; invoke(t197320, NM(166), SITE(124657), t197321, uint32_t(1)); }); });
(void)({ const Value t197323 = P14_82157; ({ const Value t197324[] = {({ const Value t197325[] = {x_82160, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_3621, undefined, t197325, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t197323, NM(166), SITE(124658), t197324, uint32_t(2)); }); });
(void)({ const Value t197326 = P14_82157; ({ const Value t197327[] = {({ const Value t197328[] = {x_82160, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3621, undefined, t197328, uint32_t(5)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t197326, NM(168), SITE(124659), t197327, uint32_t(4)); }); });
}
}
(void)({ const Value t197329 = P14_82157; ({ const Value t197330[] = {TX(10995), Value(0.9), TX(1414), Value(1.0)}; invoke(t197329, NM(168), SITE(124660), t197330, uint32_t(4)); }); });
return undefined;
}
// function 118502
Value w14045(const Call& c) { (void)c;     const Value t197466 = listOf(c[0]); Value x_82201 = element(t197466, 0.0); Value y_82202 = element(t197466, 1.0); Value c2_82203 = element(t197466, 2.0); 
return listed({Value((-num(x_82201))), y_82202, c2_82203});
}
// on2 118522
Value w14052(const Call& c) { (void)c;     Value P14_82234 = c[0]; Value kind3_82235 = c[1]; 
return Value((equal(get(get(P14_82234, NM(94), SITE(124718)), NM(190), SITE(124719)), TX(8302)) || less(({ const Value t197501 = ({ Value t197499; t197499 = ({ const Value t197500 = get(get(P14_82234, NM(94), SITE(124720)), NM(190), SITE(124721)); if (t197500.none()) goto L197498; element(t197500, kind3_82235); }); L197498: t197499; }); truthy(t197501) ? t197501 : Value(0.0); }), Value(0.3), 1)));
}
// dash 120448
Value w14135(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82720 = c[0]; 
Value T4_82721 = TX(11665);
(void)({ const Value t200823 = P14_82720; ({ const Value t200824[] = {T4_82721, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t200823, NM(166), SITE(126009), t200824, uint32_t(2)); }); });
(void)({ const Value t200825 = P14_82720; ({ const Value t200826[] = {TX(11666), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1414), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t200825, NM(201), SITE(126010), t200826, uint32_t(4)); }); });
Value A3_82722 = TX(11667);
(void)({ const Value t200827[] = {P14_82720, A3_82722, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood2_3681, undefined, t200827, uint32_t(6)); });
(void)({ const Value t200828 = P14_82720; ({ const Value t200829[] = {A3_82722, Value(0.5), TX(2466), Value(0.85)}; invoke(t200828, NM(168), SITE(126011), t200829, uint32_t(4)); }); });
for (Walk t200830(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t200830.next();) { const Value t200831 = listOf(t200830.now()); Value x_82725 = element(t200831, 0.0); Value y_82726 = element(t200831, 1.0);
{
(void)({ const Value t200832 = P14_82720; ({ const Value t200833[] = {({ const Value t200834[] = {x_82725, y_82726, Value(0.5)}; call(G.ell_3620, undefined, t200834, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t200832, NM(166), SITE(126012), t200833, uint32_t(2)); }); });
(void)({ const Value t200835 = P14_82720; ({ const Value t200836[] = {({ const Value t200837[] = {x_82725, y_82726, Value(0.5)}; call(G.ell_3620, undefined, t200837, uint32_t(3)); }), Value(0.15), TX(2466), Value(0.7)}; invoke(t200835, NM(168), SITE(126013), t200836, uint32_t(4)); }); });
}
}
for (Walk t200838(listed({Value((-42.0)), Value((-37.2))})); t200838.next();) { Value x_82727 = t200838.now();
{
(void)({ const Value t200839[] = {P14_82720, x_82727, Value((-26.0))}; call(G.rocker_3682, undefined, t200839, uint32_t(3)); });
}
}
(void)({ const Value t200840 = P14_82720; ({ const Value t200841[] = {({ const Value t200842[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3621, undefined, t200842, uint32_t(5)); }), TX(1414)}; invoke(t200840, NM(166), SITE(126014), t200841, uint32_t(2)); }); });
(void)({ const Value t200843 = P14_82720; ({ const Value t200844[] = {({ const Value t200845[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box7_3621, undefined, t200845, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t200843, NM(166), SITE(126015), t200844, uint32_t(2)); }); });
(void)({ const Value t200846 = P14_82720; ({ const Value t200847[] = {({ const Value t200848[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box7_3621, undefined, t200848, uint32_t(5)); }), Value(0.3), TX(2466), Value(0.85)}; invoke(t200846, NM(168), SITE(126016), t200847, uint32_t(4)); }); });
(void)({ const Value t200849[] = {P14_82720, Value((-37.2)), Value((-32.6))}; call(G.rocker_3682, undefined, t200849, uint32_t(3)); });
(void)({ const Value t200850[] = {P14_82720, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_3682, undefined, t200850, uint32_t(5)); });
(void)({ const Value t200851[] = {P14_82720, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_3682, undefined, t200851, uint32_t(5)); });
Value B12_82723 = TX(11668); Value G15_82724 = TX(11669);
(void)({ const Value t200852[] = {P14_82720, B12_82723, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood2_3681, undefined, t200852, uint32_t(6)); });
(void)({ const Value t200853[] = {P14_82720, G15_82724, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood2_3681, undefined, t200853, uint32_t(6)); });
(void)({ const Value t200854 = P14_82720; ({ const Value t200855[] = {G15_82724, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t200854, NM(201), SITE(126017), t200855, uint32_t(4)); }); });
(void)({ const Value t200856 = P14_82720; ({ const Value t200857[] = {TX(11670), Value(0.5), TX(2466), Value(0.8)}; invoke(t200856, NM(168), SITE(126018), t200857, uint32_t(4)); }); });
(void)({ const Value t200858 = P14_82720; ({ const Value t200859[] = {({ const Value t200860[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3621, undefined, t200860, uint32_t(5)); }), TX(1414)}; invoke(t200858, NM(166), SITE(126019), t200859, uint32_t(2)); }); });
(void)({ const Value t200861 = P14_82720; ({ const Value t200862[] = {({ const Value t200863[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box7_3621, undefined, t200863, uint32_t(5)); }), Value(0.3), TX(2466), Value(0.8)}; invoke(t200861, NM(168), SITE(126020), t200862, uint32_t(4)); }); });
(void)({ const Value t200864 = P14_82720; ({ const Value t200865[] = {({ const Value t200866[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box7_3621, undefined, t200866, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t200864, NM(166), SITE(126021), t200865, uint32_t(2)); }); });
(void)({ const Value t200867 = P14_82720; ({ const Value t200868[] = {TX(11671), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t200867, NM(168), SITE(126022), t200868, uint32_t(4)); }); });
{ double i_82728 = 0.0;
for (; (i_82728 < 5.0); (i_82728 = (i_82728 + 1.0))) {
(void)({ const Value t200870 = P14_82720; ({ const Value t200871[] = {({ const Value t200872[] = {Value((30.8 + (i_82728 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box7_3621, undefined, t200872, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t200870, NM(166), SITE(126023), t200871, uint32_t(2)); }); });
} }
for (Walk t200873(listed({Value(27.8), Value(41.4)})); t200873.next();) { Value x_82729 = t200873.now();
{
(void)({ const Value t200874 = P14_82720; ({ const Value t200875[] = {({ const Value t200876[] = {x_82729, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box7_3621, undefined, t200876, uint32_t(5)); }), TX(2466)}; invoke(t200874, NM(166), SITE(126024), t200875, uint32_t(2)); }); });
(void)({ const Value t200877 = P14_82720; ({ const Value t200878[] = {glue({TX(1625), x_82729, TX(11672)}), Value(0.3), TX(1414), Value(0.7)}; invoke(t200877, NM(168), SITE(126025), t200878, uint32_t(4)); }); });
}
}
(void)({ const Value t200879 = P14_82720; ({ const Value t200880[] = {TX(11673), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t200879, NM(166), SITE(126026), t200880, uint32_t(2)); }); });
(void)({ const Value t200881 = P14_82720; ({ const Value t200882[] = {TX(11674), Value(0.4), TX(1414), Value(0.8)}; invoke(t200881, NM(168), SITE(126027), t200882, uint32_t(4)); }); });
(void)({ const Value t200883[] = {P14_82720, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(2466)}; call(G.slats2_3647, undefined, t200883, uint32_t(7)); });
(void)({ const Value t200884[] = {P14_82720, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(2466)}; call(G.slats2_3647, undefined, t200884, uint32_t(7)); });
(void)({ const Value t200885 = P14_82720; ({ const Value t200886[] = {TX(11675), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t200885, NM(166), SITE(126028), t200886, uint32_t(2)); }); });
(void)({ const Value t200887 = P14_82720; ({ const Value t200888[] = {TX(11676), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t200887, NM(201), SITE(126029), t200888, uint32_t(4)); }); });
(void)({ const Value t200889 = P14_82720; ({ const Value t200890[] = {TX(11677), Value(0.4), TX(1414), Value(0.8)}; invoke(t200889, NM(168), SITE(126030), t200890, uint32_t(4)); }); });
(void)({ const Value t200891 = P14_82720; ({ const Value t200892[] = {({ const Value t200893[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_3620, undefined, t200893, uint32_t(3)); }), TX(2466)}; invoke(t200891, NM(166), SITE(126031), t200892, uint32_t(2)); }); });
(void)({ const Value t200894 = P14_82720; ({ const Value t200895[] = {({ const Value t200896[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_3620, undefined, t200896, uint32_t(3)); }), TX(1414)}; invoke(t200894, NM(166), SITE(126032), t200895, uint32_t(2)); }); });
(void)({ const Value t200897 = P14_82720; ({ const Value t200898[] = {TX(11678), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t200897, NM(201), SITE(126033), t200898, uint32_t(4)); }); });
(void)({ const Value t200899 = P14_82720; ({ const Value t200900[] = {({ const Value t200901[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_3620, undefined, t200901, uint32_t(3)); }), TX(1414)}; invoke(t200899, NM(166), SITE(126034), t200900, uint32_t(2)); }); });
(void)({ const Value t200902 = P14_82720; ({ const Value t200903[] = {({ const Value t200904[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_3620, undefined, t200904, uint32_t(3)); }), TX(2466)}; invoke(t200902, NM(166), SITE(126035), t200903, uint32_t(2)); }); });
(void)({ const Value t200905 = P14_82720; ({ const Value t200906[] = {TX(11679), Value(0.3), TX(1414), Value(0.9)}; invoke(t200905, NM(168), SITE(126036), t200906, uint32_t(4)); }); });
(void)({ const Value t200907[] = {P14_82720, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror7_3626, undefined, t200907, uint32_t(5)); });
return undefined;
}
// function 124520
Value w14368(const Call& c) { Globals& G = *now_; (void)c;   const double n3_84138 = num(c.fn->held_()[0]); const Value r0_84136 = c.fn->held_()[1]; const Value r12_84137 = c.fn->held_()[2];  Value __84151 = c[0]; Value i_84152 = c[1]; 
double u_84153 = (num(i_84152) / n3_84138); double b_84154 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_84153 * 1.15) + 0.02)))), 0.7)) * ((u_84153 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t208336[] = {Value((56.0 - (8.0 * u_84153))), Value(143.4), Value(Jmax(145.4, b_84154)), add(r0_84136, Value(((num(r12_84137) - num(r0_84136)) * u_84153))), Value(0.5)}; call(G.rounded_3758, undefined, t208336, uint32_t(5)); });
}
// function 126341
Value w14534(const Call& c) { (void)c;   const Value e_85033 = c.fn->held_()[0];  Value v_85045 = c[0]; Value i_85046 = c[1]; 
return Value((num(v_85045) - num(element(e_85033, i_85046))));
}
// function 127031
Value w14604(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_85499 = c.fn->held_()[0]; const Value s2_85468 = c.fn->held_()[1]; const Value st4_85465 = c.fn->held_()[2];   
return ({ const Value t212264 = get(self, NM(959), SITE(132128)); ({ const Value t212265[] = {self, K_85499, s2_85468, get(st4_85465, NM(910), SITE(132129))}; invoke(t212264, NM(909), SITE(132130), t212265, uint32_t(4)); }); });
}
// farSpot 127546
Value w14656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85802 = c[0]; Value e_85803 = c[1]; 
Value T4_85804 = get(self, NM(1415), SITE(132686));
if ((!equal(get(q2_85802, NM(81), SITE(132687)), T4_85804) || ({ Value t212863 = get(q2_85802, NM(78), SITE(132688)); !equal(t212863, get(T4_85804, NM(78), SITE(132689))); }))) {
{
Value p_85805 = ({ const Value t212864 = T4_85804; ({ const Value t212865[] = {get(q2_85802, NM(90), SITE(132690)), Value(object())}; invoke(t212864, NM(6), SITE(132691), t212865, uint32_t(2)); }); }); Value l_85806 = ({ const Value t212866[] = {({ const Value t212867 = T4_85804; ({ const Value t212868[] = {get(q2_85802, NM(90), SITE(132692)), Value(object())}; invoke(t212867, NM(961), SITE(132693), t212868, uint32_t(2)); }); }), Value((30.0 - num(get(q2_85802, NM(88), SITE(132694)))))}; call(G.bow2_3027, undefined, t212866, uint32_t(2)); });
(void)({ const Value t212869 = T4_85804; set(q2_85802, NM(81), t212869, SITE(132695)); t212869; });
(void)({ const Value t212870 = get(T4_85804, NM(78), SITE(132696)); set(q2_85802, NM(78), t212870, SITE(132697)); t212870; });
(void)({ const Value t212871 = get(p_85805, NM(75), SITE(132698)); set(q2_85802, NM(75), t212871, SITE(132699)); t212871; });
(void)({ const Value t212873 = ({ Value t212872 = get(p_85805, NM(0), SITE(132700)); add(t212872, Value((std::cos(num(get(p_85805, NM(75), SITE(132701)))) * num(l_85806)))); }); set(q2_85802, NM(0), t212873, SITE(132702)); t212873; });
(void)({ const Value t212875 = ({ Value t212874 = get(p_85805, NM(88), SITE(132703)); add(t212874, Value((std::sin(num(get(p_85805, NM(75), SITE(132704)))) * num(l_85806)))); }); set(q2_85802, NM(1268), t212875, SITE(132705)); t212875; });
if (truthy(get(q2_85802, NM(618), SITE(132706)))) {
{
double R3_85807 = Jmax(400.0, (({ Value t212876 = get(q2_85802, NM(610), SITE(132707)); (num(t212876) - num(get(q2_85802, NM(304), SITE(132708)))); }) * 0.4)); Value A3_85808 = ({ const Value t212877 = T4_85804; ({ const Value t212878[] = {Value((num(get(q2_85802, NM(90), SITE(132709))) - R3_85807)), Value(object())}; invoke(t212877, NM(6), SITE(132710), t212878, uint32_t(2)); }); }); Value B12_85809 = ({ const Value t212879 = T4_85804; ({ const Value t212880[] = {add(get(q2_85802, NM(90), SITE(132711)), Value(R3_85807)), Value(object())}; invoke(t212879, NM(6), SITE(132712), t212880, uint32_t(2)); }); }); double a2_85810 = ({ const double t212884 = ({ double t212883 = ({ Value t212881 = get(B12_85809, NM(0), SITE(132713)); (num(t212881) - num(get(A3_85808, NM(0), SITE(132714)))); }); std::atan2(t212883, ({ Value t212882 = get(A3_85808, NM(88), SITE(132715)); (num(t212882) - num(get(B12_85809, NM(88), SITE(132716)))); })); }); set(q2_85802, NM(75), Value(t212884), SITE(132717)); t212884; });
double far6_85811 = 0.0;
{ double e2_85813 = (-1.0);
for (; (e2_85813 <= 1.0); (void)(e2_85813 = (e2_85813 + 0.1))) {
{
Value w_85814 = ({ const Value t212886 = T4_85804; ({ const Value t212887[] = {({ Value t212888 = get(q2_85802, NM(90), SITE(132718)); add(t212888, Value((e2_85813 * R3_85807))); }), Value(object())}; invoke(t212886, NM(6), SITE(132719), t212887, uint32_t(2)); }); });
(void)(far6_85811 = ({ double t212892 = far6_85811; Jmin(t212892, ({ double t212891 = (({ Value t212889 = get(w_85814, NM(0), SITE(132720)); (num(t212889) - num(get(p_85805, NM(0), SITE(132721)))); }) * std::cos(a2_85810)); (t212891 + (({ Value t212890 = get(w_85814, NM(88), SITE(132722)); (num(t212890) - num(get(p_85805, NM(88), SITE(132723)))); }) * std::sin(a2_85810))); })); }));
}
} }
double o_85812 = ({ double t212893 = (30.0 - num(get(q2_85802, NM(88), SITE(132724)))); Jmin(t212893, (far6_85811 - 300.0)); });
(void)({ const Value t212894 = add(get(p_85805, NM(0), SITE(132725)), Value((std::cos(a2_85810) * o_85812))); set(q2_85802, NM(0), t212894, SITE(132726)); t212894; });
(void)({ const Value t212895 = add(get(p_85805, NM(88), SITE(132727)), Value((std::sin(a2_85810) * o_85812))); set(q2_85802, NM(1268), t212895, SITE(132728)); t212895; });
}
}
}
}
return listed({Value(({ Value t212896 = get(q2_85802, NM(0), SITE(132729)); (num(t212896) - num(element(e_85803, 0.0))); })), Value(({ Value t212897 = get(q2_85802, NM(186), SITE(132730)); (num(t212897) - num(element(e_85803, 1.0))); })), Value(({ Value t212898 = get(q2_85802, NM(1268), SITE(132731)); (num(t212898) - num(element(e_85803, 2.0))); }))});
}
// on 127731
Value w14688(const Call& c) { Globals& G = *now_; (void)c;     Value p_85933 = c[0]; Value v_85934 = c[1]; 
(void)({ const Value t213035[] = {p_85933, v_85934, Value((-5.0)), Value((-2.8)), Value(9.6), TX(12947), TX(12948), Value(2.9)}; call(G.TEMPS_3889, undefined, t213035, uint32_t(8)); });
return undefined;
}
// on 127734
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value p_85935 = c[0]; Value v_85936 = c[1]; 
(void)f4409(p_85935, 0.0, 0.0, 4.7, ({ Value t213036 = get(v_85936, NM(879), SITE(132828)); (num(t213036) / num(get(v_85936, NM(2972), SITE(132829)))); }), TX(259), TX(5479));
(void)({ const Value t213037 = p_85935; ({ const Value t213038[] = {get(v_85936, NM(879), SITE(132830)), Value(0.0), Value(0.1), Value(2.1), TX(259)}; invoke(t213037, NM(2415), SITE(132831), t213038, uint32_t(5)); }); });
(void)({ const Value t213039 = p_85935; ({ const Value t213040[] = {get(G.U_107, NM(97), SITE(132832)), Value(0.0), Value(2.6), Value(1.05), TX(12948)}; invoke(t213039, NM(3092), SITE(132833), t213040, uint32_t(5)); }); });
return undefined;
}
// strip 128684
Value w14790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_86483 = c[0]; Value h1_86484 = c[1]; Value t214211 = c[2]; if (t214211.undef()) t214211 = Value((-14.0)); Value from3_86485 = t214211; Value t214212 = c[3]; if (t214212.undef()) t214212 = Value(60.0); Value to_86486 = t214212; 
Value a2_86487 = (truthy(({ const Value t214213 = global(NM(136), SITE(133878)); ({ const Value t214214[] = {h0_86483}; invoke(t214213, NM(1445), SITE(133879), t214214, uint32_t(1)); }); })) ? h0_86483 : listed({h0_86483, h0_86483})); Value b_86488 = (truthy(({ const Value t214215 = global(NM(136), SITE(133880)); ({ const Value t214216[] = {h1_86484}; invoke(t214215, NM(1445), SITE(133881), t214216, uint32_t(1)); }); })) ? h1_86484 : listed({h1_86484, h1_86484})); double n3_86489 = 6.0; Value q2_86490 = Value(array()); double m3_86491 = Jmin(num(to_86486), num(add(get(self, NM(312), SITE(133882)), Value(4.0))));
{ double i_86492 = 0.0;
for (; (i_86492 <= n3_86489); (i_86492 = (i_86492 + 1.0))) {
{
double t_86493 = (i_86492 / n3_86489);
(void)({ const Value t214218 = q2_86490; ({ const Value t214219[] = {listed({({ const Value t214220[] = {from3_86485, Value(m3_86491), Value(t_86493)}; call(G.mix11_3906, undefined, t214220, uint32_t(3)); }), ({ const Value t214221[] = {element(a2_86487, 0.0), element(a2_86487, 1.0), Value(t_86493)}; call(G.mix11_3906, undefined, t214221, uint32_t(3)); }), Value(((i_86492 == 0.0) || (i_86492 == n3_86489)))})}; invoke(t214218, NM(5), SITE(133883), t214219, uint32_t(1)); }); });
}
} }
{ double i_86494 = n3_86489;
for (; (i_86494 >= 0.0); (i_86494 = (i_86494 - 1.0))) {
{
double t_86495 = (i_86494 / n3_86489);
(void)({ const Value t214223 = q2_86490; ({ const Value t214224[] = {listed({({ const Value t214225[] = {from3_86485, Value(m3_86491), Value(t_86495)}; call(G.mix11_3906, undefined, t214225, uint32_t(3)); }), ({ const Value t214226[] = {element(b_86488, 0.0), element(b_86488, 1.0), Value(t_86495)}; call(G.mix11_3906, undefined, t214226, uint32_t(3)); }), Value(((i_86494 == 0.0) || (i_86494 == n3_86489)))})}; invoke(t214223, NM(5), SITE(133884), t214224, uint32_t(1)); }); });
}
} }
return q2_86490;
}
// dial 130490
Value w14936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87027 = c[0]; Value K_87028 = c[1]; Value cx_87029 = c[2]; Value cy_87030 = c[3]; Value r_87031 = c[4]; Value over21_87032 = c[5]; 
(void)({ const Value t216531 = x_87027; invoke(t216531, NM(54), SITE(135106), nullptr, uint32_t(0)); });
if (truthy(get(K_87028, NM(40), SITE(135107)))) {
{
(void)({ const Value t216532 = x_87027; invoke(t216532, NM(141), SITE(135108), nullptr, uint32_t(0)); });
(void)({ const Value t216533 = x_87027; ({ const Value t216534[] = {cx_87029, cy_87030, r_87031, Value(0.0), Value(7.0)}; invoke(t216533, NM(158), SITE(135109), t216534, uint32_t(5)); }); });
(void)({ const Value t216535 = TX(13280); set(x_87027, NM(49), t216535, SITE(135110)); t216535; });
(void)({ const Value t216536 = x_87027; invoke(t216536, NM(143), SITE(135111), nullptr, uint32_t(0)); });
Value n3_87033 = ({ Value t216538 = G.CLEAN_3943; element(t216538, ({ const Value t216537[] = {get(get(K_87028, NM(910), SITE(135112)), NM(92), SITE(135113))}; call(G.bodyOf_160, undefined, t216537, uint32_t(1)); })); });
if (truthy(n3_87033)) {
{
(void)({ const Value t216539 = x_87027; invoke(t216539, NM(141), SITE(135114), nullptr, uint32_t(0)); });
(void)({ const Value t216540 = x_87027; ({ const Value t216541[] = {cx_87029, cy_87030, Value((num(r_87031) * num(n3_87033))), Value(0.0), Value(7.0)}; invoke(t216540, NM(158), SITE(135115), t216541, uint32_t(5)); }); });
}
}
(void)({ const Value t216542 = x_87027; invoke(t216542, NM(262), SITE(135116), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t216543 = x_87027; ({ const Value t216544[] = {get(get(K_87028, NM(64), SITE(135117)), NM(298), SITE(135118)), Value((num(cx_87029) - (num(r_87031) * num(over21_87032)))), Value((num(cy_87030) - (num(r_87031) * num(over21_87032)))), Value(((2.0 * num(r_87031)) * num(over21_87032))), Value(((2.0 * num(r_87031)) * num(over21_87032)))}; invoke(t216543, NM(164), SITE(135119), t216544, uint32_t(5)); }); });
(void)({ const Value t216545 = x_87027; invoke(t216545, NM(61), SITE(135120), nullptr, uint32_t(0)); });
return undefined;
}
// clap 131380
Value w15013(const Call& c) { Globals& G = *now_; (void)c;     Value o_87377 = c[0]; Value u_87378 = c[1]; 
(void)({ const Value t217284[] = {o_87377, Value(G.STAND2_4002), Value((-2.0)), Value((-6.0)), TX(13285), TX(13285)}; call(G.pose2_4018, undefined, t217284, uint32_t(6)); });
double s2_87379 = (std::fabs(std::sin(((num(u_87378) * G.TAU61_3977) * 1.9))) * 0.1);
(void)({ const Value t217285 = o_87377; const Value t217286 = Value(10.0); const Value t217287 = element(t217285, t217286); const Value t217288 = add(t217287, Value(s2_87379)); put(t217285, t217286, t217288); t217288; });
(void)({ const Value t217289 = o_87377; const Value t217290 = Value(12.0); const Value t217291 = element(t217289, t217290); const double t217292 = (num(t217291) - s2_87379); put(t217289, t217290, Value(t217292)); t217292; });
return undefined;
}
// body 132526
Value w15097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87760 = c[0]; Value dt_87761 = c[1]; Value v_87762 = c[2]; Value w_87763 = c[3]; 
Value p_87764 = get(self, NM(2304), SITE(136764)); Value c2_87765 = get(self, NM(110), SITE(136765)); Value q2_87766 = (truthy(get(self, NM(2039), SITE(136767))) ? Value(0.0) : ({ const Value t218710[] = {({ const Value t218711 = get(t_87760, NM(201), SITE(136766)); truthy(t218711) ? t218711 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_3983, undefined, t218710, uint32_t(3)); })); double W8_87767 = ({ double t218712 = G.TAU61_3977; (t218712 * num(get(c2_87765, NM(2440), SITE(136768)))); }); double n3_87768 = Jmax(1.0, std::ceil((num(dt_87761) / 0.008))); double h4_87769 = (num(dt_87761) / n3_87768); double want_87770 = ({ double t218714 = ({ double t218713 = (num(q2_87766) * num(get(c2_87765, NM(3223), SITE(136769)))); (t218713 * G.D5_3978); }); (t218714 * ((equal(get(self, NM(9), SITE(136770)), TX(1216)) && less(q2_87766, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_87771 = ({ const Value t218715 = get(c2_87765, NM(76), SITE(136771)); truthy(t218715) ? t218715 : Value((equal(get(self, NM(9), SITE(136773)), TX(8281)) ? (num(get(self, NM(1099), SITE(136772))) * 0.36) : 0.0)); }); Value hc_87772 = ({ const Value t218716 = get(c2_87765, NM(3287), SITE(136774)); truthy(t218716) ? t218716 : Value(0.62); });
{ double i_87776 = 0.0;
for (; (i_87776 < n3_87768); (i_87776 = (i_87776 + 1.0))) {
{
(void)({ const Value t218718 = p_87764; const Value t218720 = get(t218718, NM(3256), SITE(136775)); const Value t218721 = add(t218720, Value((({ double t218722 = (((want_87770 - num(get(p_87764, NM(152), SITE(136776)))) * W8_87767) * W8_87767); (t218722 - (((2.0 * 0.3) * W8_87767) * num(get(p_87764, NM(3256), SITE(136777))))); }) * h4_87769))); set(t218718, NM(3256), t218721, SITE(136778)); t218721; });
(void)({ const Value t218723 = p_87764; const Value t218725 = get(t218723, NM(152), SITE(136779)); const Value t218726 = add(t218725, Value((num(get(p_87764, NM(3256), SITE(136780))) * h4_87769))); set(t218723, NM(152), t218726, SITE(136781)); t218726; });
(void)({ const Value t218727 = p_87764; const Value t218729 = get(t218727, NM(3255), SITE(136782)); const Value t218730 = add(t218729, Value((({ double t218731 = ((((-num(get(p_87764, NM(3229), SITE(136783)))) * W8_87767) * W8_87767) * 1.2); (t218731 - (((2.0 * 0.3) * W8_87767) * num(get(p_87764, NM(3255), SITE(136784))))); }) * h4_87769))); set(t218727, NM(3255), t218730, SITE(136785)); t218730; });
(void)({ const Value t218734 = ({ const Value t218732[] = {({ Value t218733 = get(p_87764, NM(3229), SITE(136786)); add(t218733, Value((num(get(p_87764, NM(3255), SITE(136787))) * h4_87769))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_3983, undefined, t218732, uint32_t(3)); }); set(p_87764, NM(3229), t218734, SITE(136788)); t218734; });
if (truthy(({ const Value t218735 = b_87771; !truthy(t218735) ? t218735 : Value(!truthy(get(self, NM(2039), SITE(136789)))); }))) {
{
Value a2_87777 = get(p_87764, NM(1070), SITE(136790)); double r22_87778 = (({ double t218736 = (num(b_87771) * num(b_87771)); (t218736 + (num(hc_87772) * num(hc_87772))); }) + 0.2); double up6_87779 = ({ double t218739 = (num(q2_87766) * ({ double t218737 = (num(hc_87772) * std::cos(num(a2_87777))); (t218737 + (num(b_87771) * std::sin(num(a2_87777)))); })); (t218739 - ({ double t218738 = (num(b_87771) * std::cos(num(a2_87777))); (t218738 - (num(hc_87772) * std::sin(num(a2_87777)))); })); });
(void)({ const Value t218740 = p_87764; const Value t218742 = get(t218740, NM(3254), SITE(136791)); const Value t218743 = add(t218742, Value((({ double t218745 = ({ double t218744 = ((G.G12_3979 * up6_87779) / r22_87778); (t218744 - (less(a2_87777, Value(0.1), 1) ? ((num(a2_87777) - 0.1) * 55.0) : 0.0)); }); (t218745 - (num(get(p_87764, NM(3254), SITE(136792))) * 5.0)); }) * h4_87769))); set(t218740, NM(3254), t218743, SITE(136793)); t218743; });
(void)({ const Value t218746 = add(a2_87777, Value((num(get(p_87764, NM(3254), SITE(136794))) * h4_87769))); set(p_87764, NM(1070), t218746, SITE(136795)); t218746; });
if (less(get(p_87764, NM(1070), SITE(136796)), Value(0.0), 0)) {
{
if (less(get(p_87764, NM(3254), SITE(136797)), Value((-0.3)), 0)) {
(void)({ const Value t218747 = p_87764; const Value t218749 = get(t218747, NM(3255), SITE(136798)); const double t218750 = (num(t218749) - 0.1); set(t218747, NM(3255), Value(t218750), SITE(136799)); t218750; });
}
(void)({ const double t218751 = 0.0; set(p_87764, NM(1070), Value(t218751), SITE(136800)); t218751; });
(void)({ const double t218752 = 0.0; set(p_87764, NM(3254), Value(t218752), SITE(136801)); t218752; });
}
}
}
} else {
(void)({ const double t218754 = ({ const double t218753 = 0.0; set(p_87764, NM(3254), Value(t218753), SITE(136802)); t218753; }); set(p_87764, NM(1070), Value(t218754), SITE(136803)); t218754; });
}
}
} }
bool run9_87773 = (less(get(t_87760, NM(2211), SITE(136804)), Value(0.0), 1) && less(get(t_87760, NM(1817), SITE(136805)), Value(0.0), 1)); bool crank7_87774 = (!run9_87773 && less(get(t_87760, NM(2287), SITE(136806)), Value(0.0), 1));
(void)({ const double t218761 = (equal(get(self, NM(9), SITE(136809)), TX(1216)) ? 0.0 : (({ double t218760 = ({ double t218758 = ({ Value t218757 = ({ const Value t218755[] = {Value((((num(w_87763) - num(v_87762)) / 9.0) - 0.15))}; call(G.clamp18_3983, undefined, t218755, uint32_t(1)); }); (num(t218757) * num(({ const Value t218756[] = {Value((1.0 - (num(v_87762) / 25.0)))}; call(G.clamp18_3983, undefined, t218756, uint32_t(1)); }))); }); (t218758 * (less(get(t_87760, NM(57), SITE(136807)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t218760 * std::sin((({ Value t218759 = get(self, NM(105), SITE(136808)); (num(t218759) * G.TAU61_3977); }) * 11.5))); }) * 0.022)); set(p_87764, NM(798), Value(t218761), SITE(136810)); t218761; });
Value idle5_87775 = (run9_87773 ? ({ const Value t218762[] = {Value((1.35 - ({ Value t218765 = ({ const Value t218763 = get(t_87760, NM(28), SITE(136811)); truthy(t218763) ? t218763 : Value(0.0); }); (num(t218765) / (num(({ const Value t218764 = get(get(self, NM(3233), SITE(136812)), NM(1782), SITE(136813)); truthy(t218764) ? t218764 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_3983, undefined, t218762, uint32_t(1)); }) : Value((crank7_87774 ? 0.8 : 0.0)));
(void)({ const double t218771 = ({ double t218770 = ((num(idle5_87775) * num(get(c2_87765, NM(2112), SITE(136814)))) * 0.01); (t218770 * std::sin(({ double t218769 = ({ Value t218766 = get(self, NM(105), SITE(136815)); (num(t218766) * G.TAU61_3977); }); (t218769 * Jmin(13.0, ({ double t218768 = (crank7_87774 ? 4.0 : (num(({ const Value t218767 = get(t_87760, NM(28), SITE(136816)); truthy(t218767) ? t218767 : Value(0.0); })) / 60.0)); (t218768 * num(get(c2_87765, NM(3224), SITE(136817)))); }))); }))); }); set(p_87764, NM(2112), Value(t218771), SITE(136818)); t218771; });
(void)({ const Value t218772 = p_87764; const Value t218774 = get(t218772, NM(3230), SITE(136819)); const Value t218775 = add(t218774, Value(({ double t218778 = ({ Value t218777 = (truthy(get(self, NM(1974), SITE(136823))) ? ({ const Value t218776[] = {get(self, NM(92), SITE(136820)), get(get(self, NM(1974), SITE(136821)), NM(6), SITE(136822))}; call(G.flatDrop_4049, undefined, t218776, uint32_t(2)); }) : Value(0.0)); (num(t218777) - num(get(p_87764, NM(3230), SITE(136824)))); }); (t218778 * Jmin(1.0, (num(dt_87761) * 14.0))); }))); set(t218772, NM(3230), t218775, SITE(136825)); t218775; });
return undefined;
}
// function 133720
Value w15161(const Call& c) { (void)c;   const Value q2_88362 = c.fn->held_()[0];  Value i_88363 = c[0]; 
return ({ const Value t220518[] = {({ const Value t220519 = element(q2_88362, 1.0); ({ const Value t220520[] = {i_88363, add(i_88363, Value(2.0))}; invoke(t220519, NM(197), SITE(138383), t220520, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(138382)), undefined, t220518, uint32_t(2)); });
}
// function 135512
Value w15351(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t223141 = self; invoke(t223141, NM(3372), SITE(140987), nullptr, uint32_t(0)); });
}
// saw 135646
Value w15369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2201), SITE(141213)))) {
return undefined;
}
Value c2_89350 = ({ Value t223327 = get(get(self, NM(3339), SITE(141214)), NM(1375), SITE(141215)); element(t223327, get(self, NM(92), SITE(141216))); }); Value car3_89351 = ({ const Value t223328 = self; invoke(t223328, NM(910), SITE(141217), nullptr, uint32_t(0)); });
(void)({ const Value t223329 = get(self, NM(2201), SITE(141218)); ({ const Value t223330[] = {car3_89351, get(car3_89351, NM(1784), SITE(141219)), get(car3_89351, NM(2192), SITE(141220)), get(({ Value t223331 = get(c2_89350, NM(1320), SITE(141221)); element(t223331, get(get(get(self, NM(3339), SITE(141222)), NM(3359), SITE(141223)), NM(1320), SITE(141224))); }), NM(1907), SITE(141225))}; invoke(t223329, NM(279), SITE(141226), t223330, uint32_t(4)); }); });
return undefined;
}
// at10 135663
Value w15372(const Call& c) { (void)c;     Value a2_89353 = c[0]; Value k_89354 = c[1]; 
if (less(k_89354, Value(0.0), 2)) {
return element(a2_89353, 0.0);
}
double n3_89355 = (num(lengthOf(a2_89353, SITE(141237))) - 1.0);
if (less(k_89354, Value(n3_89355), 3)) {
return element(a2_89353, n3_89355);
}
double i_89356 = double(i32(num(k_89354)) | i32(0.0));
return ({ Value t223343 = element(a2_89353, i_89356); add(t223343, Value(({ double t223342 = ({ Value t223341 = element(a2_89353, (i_89356 + 1.0)); (num(t223341) - num(element(a2_89353, i_89356))); }); (t223342 * (num(k_89354) - i_89356)); }))); });
}
// along2 135670
Value w15373(const Call& c) { (void)c;     Value a2_89357 = c[0]; Value k_89358 = c[1]; 
double n3_89359 = (num(lengthOf(a2_89357, SITE(141238))) - 1.0);
if (less(k_89358, Value(0.0), 2)) {
return element(a2_89357, 0.0);
}
if (less(k_89358, Value(n3_89359), 3)) {
return element(a2_89357, n3_89359);
}
double i_89360 = double(i32(num(k_89358)) | i32(0.0)); double f3_89361 = (num(k_89358) - i_89360); double d_89362 = ({ Value t223344 = element(a2_89357, (i_89360 + 1.0)); (num(t223344) - num(element(a2_89357, i_89360))); });
if ((d_89362 <= 0.0)) {
return add(element(a2_89357, i_89360), Value((d_89362 * f3_89361)));
}
double u_89364 = f15374(((i_89360 > 0.0) ? ({ Value t223345 = element(a2_89357, i_89360); (num(t223345) - num(element(a2_89357, (i_89360 - 1.0)))); }) : 0.0), d_89362); double v_89365 = f15374(d_89362, (((i_89360 + 2.0) <= n3_89359) ? ({ Value t223346 = element(a2_89357, (i_89360 + 2.0)); (num(t223346) - num(element(a2_89357, (i_89360 + 1.0)))); }) : d_89362));
return add(element(a2_89357, i_89360), Value((f3_89361 * (u_89364 + (f3_89361 * ((((3.0 * d_89362) - (2.0 * u_89364)) - v_89365) + (f3_89361 * ((u_89364 + v_89365) - (2.0 * d_89362)))))))));
}
// lim2 135824
Value w15378(const Call& c) { (void)c;     Value x_89379 = c[0]; Value t223367 = c[1]; if (t223367.undef()) t223367 = Value(0.0); Value a2_89380 = t223367; Value t223368 = c[2]; if (t223368.undef()) t223368 = Value(1.0); Value b_89381 = t223368; 
return (less(x_89379, a2_89380, 0) ? a2_89380 : (less(x_89379, b_89381, 1) ? b_89381 : x_89379));
}
// up3 136850
Value w15485(const Call& c) { Globals& G = *now_; (void)c;     Value x_89706 = c[0]; Value a2_89707 = c[1]; Value b_89708 = c[2]; 
Value t_89709 = ({ const Value t224885[] = {Value(({ double t224886 = (num(x_89706) - num(a2_89707)); (t224886 / (num(b_89708) - num(a2_89707))); }))}; call(G.lim3_4143, undefined, t224885, uint32_t(1)); });
return Value(({ double t224887 = (num(t_89709) * num(t_89709)); (t224887 * (3.0 - (2.0 * num(t_89709)))); }));
}
// function 136976
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value e_89828 = c[0]; 
return Value((({ Value t225671 = ({ Value t225669 = ({ const Value t225666 = e_89828; ({ const Value t225667[] = {TX(7673)}; invoke(t225666, NM(6), SITE(143114), t225667, uint32_t(1)); }); }); add(t225669, ({ const Value t225668[] = {e_89828, TX(7725)}; call(G.at11_4146, undefined, t225668, uint32_t(2)); })); }); (num(t225671) * num(({ Value t225670 = get(e_89828, NM(231), SITE(143115)); add(t225670, Value((0.5 * num(get(e_89828, NM(3473), SITE(143116)))))); }))); }) * 0.35));
}
// function 137045
Value w15661(const Call& c) { (void)c;     Value e_89891 = c[0]; 
return Value((((equal(get(e_89891, NM(398), SITE(143346)), TX(144)) || equal(get(e_89891, NM(398), SITE(143347)), TX(1400))) || equal(get(e_89891, NM(398), SITE(143348)), TX(1766))) ? 0.8 : 0.0));
}
// function 137074
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value e_89922 = c[0]; 
return ({ const Value t226322[] = {get(e_89922, NM(84), SITE(143417)), Value(0.0), Value(4.0)}; call(G.up3_4144, undefined, t226322, uint32_t(3)); });
}
// function 137099
Value w15705(const Call& c) { (void)c;     Value e_89938 = c[0]; 
return Value(1.0);
}
// function 137169
Value w15727(const Call& c) { (void)c;     Value e_89965 = c[0]; 
return Value((({ Value t226480 = ({ Value t226478 = ({ const Value t226474 = e_89965; ({ const Value t226475[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t226474, NM(374), SITE(143475), t226475, uint32_t(3)); }); }); add(t226478, Value((0.8 * num(({ const Value t226476 = e_89965; ({ const Value t226477[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t226476, NM(374), SITE(143476), t226477, uint32_t(3)); }); }))))); }); (num(t226480) * num(({ Value t226479 = get(e_89965, NM(231), SITE(143477)); add(t226479, Value((0.5 * num(get(e_89965, NM(300), SITE(143478)))))); }))); }) * 1.1));
}
// function 137200
Value w15757(const Call& c) { (void)c;     Value e_89995 = c[0]; 
return Value((({ double t226710 = ({ Value t226707 = ({ const Value t226703 = e_89995; ({ const Value t226704[] = {TX(1811)}; invoke(t226703, NM(6), SITE(143600), t226704, uint32_t(1)); }); }); (num(t226707) * num(({ const Value t226705 = e_89995; ({ const Value t226706[] = {Value((-3.0)), Value(2.0)}; invoke(t226705, NM(357), SITE(143601), t226706, uint32_t(2)); }); }))); }); (t226710 * num(add(Value(0.25), ({ const Value t226708 = e_89995; ({ const Value t226709[] = {Value(55.0), Value(210.0)}; invoke(t226708, NM(374), SITE(143602), t226709, uint32_t(2)); }); })))); }) * 1.6));
}
// function 137276
Value w15827(const Call& c) { (void)c;     Value e_90065 = c[0]; 
return Value((({ Value t227158 = ({ Value t227155 = ({ Value t227154 = get(e_90065, NM(300), SITE(143854)); add(t227154, Value((0.5 * num(get(e_90065, NM(3473), SITE(143855)))))); }); add(t227155, Value((0.5 * num(get(e_90065, NM(3472), SITE(143856)))))); }); (num(t227158) * num(({ const Value t227156 = e_90065; ({ const Value t227157[] = {TX(13564)}; invoke(t227156, NM(6), SITE(143857), t227157, uint32_t(1)); }); }))); }) * 0.8));
}
// function 137581
Value w15895(const Call& c) { (void)c;   const Value spl_90221 = c.fn->held_()[0];  Value q2_90231 = c[0]; 
return Value((({ Value t228012 = get(q2_90231, NM(3501), SITE(144572)); less(t228012, Value((num(spl_90221) - 9.0)), 1); }) && less(get(q2_90231, NM(3501), SITE(144573)), Value(40.0), 1)));
}
// function 138483
Value w15997(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_90627 = c.fn->held_()[0];   
(void)({ const bool t229423 = true; set(b_90627, NM(2029), Value(t229423), SITE(145898)); t229423; });
(void)({ const Value t229424 = self; ({ const Value t229425[] = {b_90627, Value(0.5)}; invoke(t229424, NM(3528), SITE(145899), t229425, uint32_t(2)); }); });
return undefined;
}
// build 139232
Value w16072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90958 = c[0]; 
(void)({ const Value t230510 = c2_90958; set(self, NM(3433), t230510, SITE(146976)); t230510; });

(void)({ const Value t230511 = f16073(Value(1.0), c2_90958); set(self, NM(410), t230511, SITE(146977)); t230511; });
(void)({ const double t230512 = 1.0; set(get(self, NM(410), SITE(146978)), NM(3566), Value(t230512), SITE(146979)); t230512; });
(void)({ const Value t230513 = TX(13669); set(get(self, NM(410), SITE(146980)), NM(3567), t230513, SITE(146981)); t230513; });
Value w_90962 = ({ const Value t230514 = c2_90958; invoke(t230514, NM(3544), SITE(146982), nullptr, uint32_t(0)); }); Value l_90963 = ({ const Value t230515[] = {Value(513.0)}; construct(global(NM(490), SITE(146983)), t230515, uint32_t(1)); });
{ double i_90976 = 0.0;
for (; (i_90976 < 513.0); (i_90976 = (i_90976 + 1.0))) {
{
double x_90977 = ((i_90976 / 256.0) - 1.0);
(void)({ const double t230517 = (std::tanh((1.5 * (x_90977 + ((0.1 * x_90977) * x_90977)))) / 1.5); put(l_90963, Value(i_90976), Value(t230517)); t230517; });
}
} }
(void)({ const Value t230518 = l_90963; set(w_90962, NM(461), t230518, SITE(146984)); t230518; });
Value n3_90964 = get(self, NM(410), SITE(146985));
for (Walk t230519(listed({f16074(TX(13544), Value(260.0), MISSING, MISSING, c2_90958), f16074(TX(13544), Value(220.0), MISSING, MISSING, c2_90958), w_90962, f16074(TX(13665), Value(1500.0), 0.8, 4.0, c2_90958), f16074(TX(13543), Value(4600.0), MISSING, MISSING, c2_90958), f16074(TX(13543), Value(5600.0), MISSING, MISSING, c2_90958)})); t230519.next();) { Value f3_90978 = t230519.now();
{
(void)({ const Value t230520 = n3_90964; ({ const Value t230521[] = {f3_90978}; invoke(t230520, NM(3444), SITE(146986), t230521, uint32_t(1)); }); });
(void)(n3_90964 = f3_90978);
}
}
(void)({ const Value t230522 = f16073(Value(0.0), c2_90958); set(self, NM(904), t230522, SITE(146987)); t230522; });
Value lev_90965 = f16073(({ const Value t230523[] = {Value(G.LEVEL6_4196)}; call(G.db3_4199, undefined, t230523, uint32_t(1)); }), c2_90958);
(void)({ const Value t230525 = f16074(TX(13543), element(({ Value t230524 = G.PLACE2_4197; element(t230524, get(self, NM(703), SITE(146988))); }), 1.0), MISSING, MISSING, c2_90958); set(self, NM(317), t230525, SITE(146989)); t230525; });
(void)({ const Value t230526 = lev_90965; ({ const Value t230527[] = {get(self, NM(317), SITE(146990))}; invoke(t230526, NM(3444), SITE(146991), t230527, uint32_t(1)); }); });
(void)({ const Value t230528 = get(self, NM(317), SITE(146992)); ({ const Value t230529[] = {get(self, NM(904), SITE(146993))}; invoke(t230528, NM(3444), SITE(146994), t230529, uint32_t(1)); }); });
(void)({ const Value t230530 = get(self, NM(904), SITE(146995)); ({ const Value t230531[] = {get(c2_90958, NM(3442), SITE(146996))}; invoke(t230530, NM(3444), SITE(146997), t230531, uint32_t(1)); }); });
(void)({ const Value t230532 = f16075(n3_90964, Value((-0.45)), c2_90958); ({ const Value t230533[] = {lev_90965}; invoke(t230532, NM(3444), SITE(146998), t230533, uint32_t(1)); }); });
for (Walk t230534(listed({listed({Value(0.011), Value(0.5), Value(0.5)}), listed({Value(0.019), Value(0.42), Value((-0.7))}), listed({Value(0.031), Value(0.36), Value(0.8)}), listed({Value(0.047), Value(0.28), Value((-0.3))}), listed({Value(0.071), Value(0.2), Value(0.4)}), listed({Value(0.103), Value(0.13), Value((-0.6))})})); t230534.next();) { const Value t230535 = listOf(t230534.now()); Value s2_90979 = element(t230535, 0.0); Value g_90980 = element(t230535, 1.0); Value p_90981 = element(t230535, 2.0);
{
Value d_90982 = ({ const Value t230536 = c2_90958; ({ const Value t230537[] = {Value(0.2)}; invoke(t230536, NM(3449), SITE(146999), t230537, uint32_t(1)); }); }); Value f3_90983 = f16074(TX(13543), Value(2800.0), MISSING, MISSING, c2_90958); Value e_90984 = f16073(g_90980, c2_90958);
(void)({ const Value t230538 = s2_90979; set(get(d_90982, NM(3450), SITE(147000)), NM(475), t230538, SITE(147001)); t230538; });
(void)({ const Value t230539 = n3_90964; ({ const Value t230540[] = {d_90982}; invoke(t230539, NM(3444), SITE(147002), t230540, uint32_t(1)); }); });
(void)({ const Value t230541 = d_90982; ({ const Value t230542[] = {f3_90983}; invoke(t230541, NM(3444), SITE(147003), t230542, uint32_t(1)); }); });
(void)({ const Value t230543 = f3_90983; ({ const Value t230544[] = {e_90984}; invoke(t230543, NM(3444), SITE(147004), t230544, uint32_t(1)); }); });
(void)({ const Value t230545 = f16075(e_90984, p_90981, c2_90958); ({ const Value t230546[] = {lev_90965}; invoke(t230545, NM(3444), SITE(147005), t230546, uint32_t(1)); }); });
}
}
(void)({ const Value t230547 = self; ({ const Value t230548[] = {Value(0.01)}; invoke(t230547, NM(341), SITE(147006), t230548, uint32_t(1)); }); });
return undefined;
}
// function 139467
Value w16120(const Call& c) { (void)c;     Value c2_91105 = c[0]; 
return (equal(Value(kindOf(c2_91105)), TX(1736)) ? c2_91105 : get(c2_91105, NM(1), SITE(147275)));
}
// function 139629
Value w16145(const Call& c) { (void)c;   const Value d_91165 = c.fn->held_()[0];  Value n3_91166 = c[0]; Value q2_91167 = c[1]; 
return Value((((num(n3_91166) * num(element(get(d_91165, NM(28), SITE(147414)), q2_91167))) * M_PI) / 30000.0));
}
// function 140426
Value w16196(const Call& c) { (void)c;   const Value x_91490 = c.fn->held_()[0]; const double a3_91518 = num(c.fn->held_()[1]); const double d_91517 = num(c.fn->held_()[2]); const Value k_91492 = c.fn->held_()[3]; const double y2_91519 = num(c.fn->held_()[4]); const double shake_91499 = num(c.fn->held_()[5]); const Value g_91494 = c.fn->held_()[6];   
(void)({ const Value t232124 = x_91490; invoke(t232124, NM(141), SITE(148351), nullptr, uint32_t(0)); });
(void)({ const Value t232125 = x_91490; ({ const Value t232126[] = {Value((a3_91518 - ((0.16 * d_91517) * num(k_91492)))), Value(y2_91519)}; invoke(t232125, NM(148), SITE(148352), t232126, uint32_t(2)); }); });
(void)({ const Value t232127 = x_91490; ({ const Value t232128[] = {Value((a3_91518 - ((0.36 * d_91517) * num(k_91492)))), Value((y2_91519 + shake_91499)), Value((a3_91518 - ((0.36 * d_91517) * num(k_91492)))), Value((num(g_91494) - (0.02 * num(k_91492))))}; invoke(t232127, NM(329), SITE(148353), t232128, uint32_t(4)); }); });
return undefined;
}
// function 141008
Value w16249(const Call& c) { (void)c;     Value v_91780 = c[0]; 
return Value((num(v_91780) * 0.72));
}
// function 142311
Value w16382(const Call& c) { Globals& G = *now_; (void)c;     Value m3_92421 = c[0]; 
return (less(get(G.U_107, NM(117), SITE(150963)), Value(1.0), 0) ? (less(m3_92421, Value(800.0), 1) ? add(({ const Value t234726 = Value((num(m3_92421) / 1609.34)); ({ const Value t234727[] = {Value(1.0)}; invoke(t234726, NM(157), SITE(150961), t234727, uint32_t(1)); }); }), TX(1815)) : add(Value((Jround(((num(m3_92421) * 1.0936) / 10.0)) * 10.0)), TX(13780))) : (less(m3_92421, Value(1000.0), 3) ? add(({ const Value t234728 = Value((num(m3_92421) / 1000.0)); ({ const Value t234729[] = {Value(1.0)}; invoke(t234728, NM(157), SITE(150962), t234729, uint32_t(1)); }); }), TX(1816)) : add(Value((Jround((num(m3_92421) / 10.0)) * 10.0)), TX(1741))));
}
// wide_ 142486
Value f16401(Value q2_92559, Value x_92473) { 
return ({ double t235120 = (truthy(element(q2_92559, 3.0)) ? 16.0 : 0.0); add(Value(t235120), get(({ const Value t235118 = x_92473; ({ const Value t235119[] = {element(q2_92559, 1.0)}; invoke(t235118, NM(50), SITE(151554), t235119, uint32_t(1)); }); }), NM(51), SITE(151555))); });
}
// function 142995
Value w16467(const Call& c) { Globals& G = *now_; (void)c;     Value b_92735 = c[0]; 
return ({ const Value t235691 = get(b_92735, NM(3614), SITE(152011)); truthy(t235691) ? t235691 : Value(({ Value t235690 = get(b_92735, NM(475), SITE(152012)); less(t235690, Value(G.ON_4313), 1); })); });
}
// function 143072
Value w16473(const Call& c) { (void)c;      
return undefined;
}
// bodyBill 144123
Value w16552(const Call& c) { Globals& G = *now_; (void)c;     Value i_92934 = c[0]; Value points_92935 = c[1]; 
return Value(Jmax(120.0, (((num(points_92935) * ({ Value t236090 = get(element(G.CARS4_4344, i_92934), NM(1914), SITE(152310)); (num(t236090) - num(get(element(G.CARS4_4344, i_92934), NM(1910), SITE(152311)))); })) / 55.0) * 1.9)));
}
// shift 144803
Value w16714(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93138 = c[0]; 
(void)({ const Value t236478[] = {s2_93138}; call(G.free2_4494, undefined, t236478, uint32_t(1)); });
(void)({ const Value t236479[] = {Value(less(get(s2_93138, NM(1923), SITE(152614)), Value(3.0), 0)), TX(13964)}; call(G.need2_4493, undefined, t236479, uint32_t(2)); });
(void)({ const Value t236480[] = {s2_93138}; call(G.evening_4495, undefined, t236480, uint32_t(1)); });
({ const Value t236481 = s2_93138; const Value t236483 = get(t236481, NM(1923), SITE(152615)); const double t236484 = (num(t236483) + 1.0); set(t236481, NM(1923), Value(t236484), SITE(152616)); t236484; });
(void)f4660(s2_93138, ({ const Value t236485[] = {s2_93138}; call(G.shiftPay_4428, undefined, t236485, uint32_t(1)); }), TX(3353));
return undefined;
}
// function 144886
Value w16735(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93186 = c[0]; 
return Value(less(get(element(G.FAULTS_4360, f3_93186), NM(505), SITE(152739)), Value(0.1), 1));
}
// ask 145461
Value w16788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93366 = c[0]; Value k_93367 = c[1]; Value what_93368 = c[2]; 
(void)({ const Value t237488[] = {s2_93366}; call(G.free2_4494, undefined, t237488, uint32_t(1)); });
Value g_93369 = ({ Value t237489 = get(s2_93366, NM(1861), SITE(153348)); element(t237489, num(k_93367)); });
(void)({ const Value t237490[] = {g_93369, TX(14133)}; call(G.need2_4493, undefined, t237490, uint32_t(2)); });
Value r_93370 = ({ Value t237491 = G.RIVALS_4387; element(t237491, get(g_93369, NM(1718), SITE(153349))); }); Value m3_93371 = ({ Value t237492 = get(s2_93366, NM(1877), SITE(153350)); element(t237492, get(g_93369, NM(1718), SITE(153351))); });
(void)({ const Value t237493[] = {Value(less(get(g_93369, NM(1891), SITE(153352)), Value(2.0), 0)), TX(14134)}; call(G.need2_4493, undefined, t237493, uint32_t(2)); });
({ const Value t237494 = g_93369; const Value t237496 = get(t237494, NM(1891), SITE(153353)); const double t237497 = (num(t237496) + 1.0); set(t237494, NM(1891), Value(t237497), SITE(153354)); t237497; });
if (equal(what_93368, TX(2594))) {
{
if (truthy(({ const Value t237498[] = {s2_93366, Value((less(get(m3_93371, NM(1944), SITE(153355)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4340, undefined, t237498, uint32_t(2)); }))) {
(void)({ const Value t237500 = ({ const Value t237499[] = {add(get(g_93369, NM(912), SITE(153356)), Value(0.1))}; call(G.r2_4330, undefined, t237499, uint32_t(1)); }); set(g_93369, NM(912), t237500, SITE(153357)); t237500; });
} else {
if (truthy(({ const Value t237501[] = {s2_93366, Value(0.4)}; call(G.hit_4340, undefined, t237501, uint32_t(2)); }))) {
{
(void)({ const Value t237502 = get(s2_93366, NM(1861), SITE(153358)); ({ const Value t237503[] = {Value(num(k_93367)), Value(1.0)}; invoke(t237502, NM(292), SITE(153359), t237503, uint32_t(2)); }); });
(void)({ const Value t237504[] = {s2_93366, ({ const Value t237505[] = {s2_93366, TX(14135), listed({glue({TX(14136), get(r_93370, NM(97), SITE(153360)), TX(14137), ({ const Value t237506[] = {({ const Value t237507[] = {r_93370}; call(G.he_4395, undefined, t237507, uint32_t(1)); })}; call(G.cap2_4397, undefined, t237506, uint32_t(1)); }), TX(14138), ({ const Value t237508[] = {r_93370}; call(G.he_4395, undefined, t237508, uint32_t(1)); }), TX(14139)}), glue({TX(14136), get(r_93370, NM(97), SITE(153361)), TX(14137), ({ const Value t237509[] = {({ const Value t237510[] = {r_93370}; call(G.he_4395, undefined, t237510, uint32_t(1)); })}; call(G.cap2_4397, undefined, t237509, uint32_t(1)); }), TX(14140), ({ const Value t237511[] = {r_93370}; call(G.he_4395, undefined, t237511, uint32_t(1)); }), TX(14141)}), glue({get(r_93370, NM(97), SITE(153362)), TX(14142)}), glue({TX(14143), get(r_93370, NM(97), SITE(153363)), TX(14144)}), glue({get(r_93370, NM(97), SITE(153364)), TX(14145)}), glue({TX(14146), get(r_93370, NM(97), SITE(153365)), TX(14147), ({ const Value t237512[] = {r_93370}; call(G.he_4395, undefined, t237512, uint32_t(1)); }), TX(14148)}), glue({get(r_93370, NM(97), SITE(153366)), TX(14149)})})}; call(G.say2_4342, undefined, t237505, uint32_t(3)); })}; call(G.note_4400, undefined, t237504, uint32_t(2)); });
}
} else {
(void)({ const Value t237513 = TX(14150); set(g_93369, NM(1167), t237513, SITE(153367)); t237513; });
}
}
}
} else {
{
(void)({ const Value t237514[] = {Value(({ double t237515 = (num(get(g_93369, NM(1969), SITE(153368))) * 2.0); less(Value(t237515), get(m3_93371, NM(1918), SITE(153369)), 2); })), TX(14151)}; call(G.need2_4493, undefined, t237514, uint32_t(2)); });
if (truthy(({ const Value t237516[] = {s2_93366, Value((less(get(m3_93371, NM(1944), SITE(153370)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4340, undefined, t237516, uint32_t(2)); }))) {
{
(void)({ const Value t237517 = g_93369; const Value t237519 = get(t237517, NM(1969), SITE(153371)); const double t237520 = (num(t237519) * 2.0); set(t237517, NM(1969), Value(t237520), SITE(153372)); t237520; });
}
} else {
(void)({ const Value t237521 = TX(14152); set(g_93369, NM(1167), t237521, SITE(153373)); t237521; });
}
}
}
return undefined;
}
// function 146657
Value w16880(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93555 = c[0]; 
return ({ const Value t237994[] = {glue({TX(14236), ({ const Value t237995[] = {get(c2_93555, NM(92), SITE(153901))}; call(G.the_4354, undefined, t237995, uint32_t(1)); })}), listed({TX(2711), get(c2_93555, NM(1), SITE(153902))}), made(SHAPE(2332), {glue({get(get(c2_93555, NM(1841), SITE(153903)), NM(37), SITE(153904)), TX(2796), (less(get(get(c2_93555, NM(1841), SITE(153905)), NM(37), SITE(153906)), Value(1.0), 1) ? TX(483) : TX(26)), TX(2709)}), Value(1.0)})}; call(G.ch_4550, undefined, t237994, uint32_t(3)); });
}
// function 146752
Value w16938(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93663 = c.fn->held_()[0]; const Value c2_93666 = c.fn->held_()[1];  Value x_93682 = c[0]; 
return ({ const Value t238751[] = {s2_93663, c2_93666, x_93682, Value(false)}; call(G.spell2_4459, undefined, t238751, uint32_t(4)); });
}
// lands 146903
Value w17014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS6_4559, SITE(155121))) ? ({ const Value t239167 = G.LANDS6_4559; ({ const Value t239168[] = {Value(function(w17015, "", 1, {}, 2))}; invoke(t239167, NM(41), SITE(155120), t239168, uint32_t(1)); }); }) : listed({TX(12)}));
}
// function 147161
Value w17054(const Call& c) { (void)c;   const Value S37_93946 = c.fn->held_()[0]; const Value broke_93944 = c.fn->held_()[1];   
return ({ const Value t239568 = ({ Value t239566; t239566 = ({ const Value t239567 = get(S37_93946, NM(2191), SITE(155699)); if (t239567.none()) goto L239565; get(t239567, NM(1892), SITE(155700)); }); L239565: t239566; }); !truthy(t239568) ? t239568 : call(broke_93944, undefined, nullptr, uint32_t(0)); });
}
// function 147749
Value w17089(const Call& c) { (void)c;     Value c2_93998 = c[0]; 
return ({ const Value t239675 = c2_93998; ({ const Value t239676[] = {TX(787), Value(function(w17090, "", 1, {c2_93998}, 2))}; invoke(t239675, NM(2107), SITE(155812), t239676, uint32_t(2)); }); });
}
// function 147806
Value w17110(const Call& c) { Globals& G = *now_; (void)c;   const double u_94038 = num(c.fn->held_()[0]);  Value p_94041 = c[0]; 
if ((u_94038 < 0.52)) {
(void)({ const Value t239763 = p_94041; ({ const Value t239764[] = {Value(0.0), Value((0.16 - ((4.9 * u_94038) * u_94038))), Value(0.008), Value(0.014), TX(14663), Value(0.0)}; invoke(t239763, NM(599), SITE(155929), t239764, uint32_t(6)); }); });
} else {
if ((u_94038 < 1.1)) {
{
double f3_94042 = ((u_94038 - 0.52) / 0.58);
(void)({ const Value t239765 = p_94041; ({ const Value t239766[] = {Value(0.0), Value(((-G.DEEP4_4579) + 0.2)), Value((0.12 * f3_94042)), Value((0.02 * f3_94042)), Value(0.0), glue({TX(14664), Value((0.6 * (1.0 - f3_94042))), TX(76)})}; invoke(t239765, NM(599), SITE(155930), t239766, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 147991
Value w17133(const Call& c) { Globals& G = *now_; (void)c;   const Value r_94126 = c.fn->held_()[0]; const Value i_94125 = c.fn->held_()[1]; const Value w_94124 = c.fn->held_()[2]; const Value paper2_94088 = c.fn->held_()[3];  Value p2_94127 = c[0]; 
(void)({ const Value t240022 = get(p2_94127, NM(0), SITE(156161)); invoke(t240022, NM(141), SITE(156162), nullptr, uint32_t(0)); });
{ double q2_94128 = 0.0;
for (; (q2_94128 <= 22.0); (q2_94128 = (q2_94128 + 1.0))) {
{
double e_94129 = ({ double t240024 = (q2_94128 / 22.0); (t240024 * num(G.TAU68_4590)); }); double m3_94130 = (num(r_94126) * ({ double t240025 = (1.0 + (0.022 * std::sin(num(add(Value((q2_94128 * 5.1)), i_94125))))); (t240025 + (truthy(double(i32(q2_94128) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t240026 = get(p2_94127, NM(0), SITE(156163)); ({ const Value t240027[] = {Value((std::cos(e_94129) * m3_94130)), Value(Jmax(((-num(get(w_94124, NM(108), SITE(156164)))) + 0.004), (std::sin(e_94129) * m3_94130)))}; invoke(t240026, NM(147), SITE(156165), t240027, uint32_t(2)); }); });
}
} }
(void)({ const Value t240028 = get(p2_94127, NM(0), SITE(156166)); invoke(t240028, NM(146), SITE(156167), nullptr, uint32_t(0)); });
(void)({ Value t240032 = get(p2_94127, NM(0), SITE(156169)); ({ const Value t240031 = ({ const Value t240029 = p2_94127; ({ Arr* t240030 = array(5); t240030->push(Value((-num(r_94126)))); t240030->push(r_94126); t240030->push(r_94126); t240030->push(Value((-num(r_94126)))); spread(t240030, (truthy(paper2_94088) ? listed({listed({Value(0.0), TX(14678)}), listed({Value(0.35), TX(204)}), listed({Value(1.0), TX(6684)})}) : listed({listed({Value(0.0), TX(5380)}), listed({Value(0.6), TX(4223)}), listed({Value(1.0), TX(1544)})}))); const Value t240030r = invoke(t240029, NM(201), SITE(156168), t240030->a, uint32_t(t240030->n)); keep(t240030); t240030r; }); }); set(t240032, NM(49), t240031, SITE(156170)); t240031; }); });
(void)({ const Value t240033 = get(p2_94127, NM(0), SITE(156171)); invoke(t240033, NM(143), SITE(156172), nullptr, uint32_t(0)); });
(void)({ const Value t240034 = p2_94127; ({ const Value t240035[] = {Value(1.0), Value(0.008)}; invoke(t240034, NM(205), SITE(156173), t240035, uint32_t(2)); }); });
{ double q2_94131 = 0.0;
for (; (q2_94131 < 7.0); (q2_94131 = (q2_94131 + 1.0))) {
{
Value e_94132 = add(Value((q2_94131 * 0.9)), i_94125);
(void)({ const Value t240037 = p2_94127; ({ const Value t240038[] = {listed({listed({Value(((std::cos(num(e_94132)) * num(r_94126)) * 0.25)), Value(((std::sin(num(e_94132)) * num(r_94126)) * 0.25))}), listed({Value(((std::cos(num(add(e_94132, Value(0.25)))) * num(r_94126)) * 0.82)), Value(((std::sin(num(add(e_94132, Value(0.25)))) * num(r_94126)) * 0.82))})}), (truthy(paper2_94088) ? TX(14679) : TX(14680)), Value(0.009)}; invoke(t240037, NM(168), SITE(156174), t240038, uint32_t(3)); }); });
}
} }
return undefined;
}
// covered 148717
Value w17249(const Call& c) { Globals& G = *now_; (void)c;     Value p_94356 = c[0]; Value t240566 = c[1]; if (t240566.undef()) t240566 = Value(object()); Value s2_94357 = t240566; 
(void)({ const Value t240567 = p_94356; ({ const Value t240568[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t240567, NM(289), SITE(156599), t240568, uint32_t(3)); }); });
for (Walk t240569(listed({Value(0.24), Value(0.92)})); t240569.next();) { Value a2_94358 = t240569.now();
{
(void)({ const Value t240570 = p_94356; ({ const Value t240571[] = {listed({listed({a2_94358, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(3813), Value(0.05)}; invoke(t240570, NM(223), SITE(156600), t240571, uint32_t(3)); }); });
(void)({ const Value t240572 = p_94356; ({ const Value t240573[] = {a2_94358, Value(0.04), Value(0.04), G.IRON_4650}; invoke(t240572, NM(94), SITE(156601), t240573, uint32_t(4)); }); });
}
}
if (truthy(get(s2_94357, NM(248), SITE(156602)))) {
{
(void)({ const Value t240574 = p_94356; ({ const Value t240575[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(3813), Value(0.07)}; invoke(t240574, NM(223), SITE(156603), t240575, uint32_t(3)); }); });
(void)({ const Value t240576 = p_94356; ({ const Value t240577[] = {Value(0.58), Value(0.92), Value(function(w17250, "", 1, {}, 2))}; invoke(t240576, NM(410), SITE(156604), t240577, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t240578 = p_94356; ({ const Value t240579[] = {TX(14729), ({ const Value t240580 = p_94356; ({ const Value t240581[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(14730)}), listed({Value(0.5), G.SHEET2_4649}), listed({Value(1.0), TX(5777)})}; invoke(t240580, NM(201), SITE(156605), t240581, uint32_t(7)); }); })}; invoke(t240578, NM(766), SITE(156606), t240579, uint32_t(2)); }); });
(void)({ const Value t240582[] = {p_94356, listed({TX(14731), TX(14732), TX(14733), TX(14734), TX(14735)})}; call(G.folds_4659, undefined, t240582, uint32_t(2)); });
(void)({ const Value t240583 = p_94356; ({ const Value t240584[] = {Value(0.58), Value(0.9), Value(function(w17251, "", 1, {}, 2)), Value(0.03)}; invoke(t240583, NM(410), SITE(156607), t240584, uint32_t(4)); }); });
return undefined;
}
// function 149502
Value w17348(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94643 = c[0]; 
const Value t241251 = c2_94643; needObject(t241251); Value P14_94644 = get(t241251, NM(614), SITE(157105)); Value w_94645 = ({ const Value t241252[] = {TX(2731), get(P14_94644, NM(426), SITE(157106))}; construct(G.Way2_4614, t241252, uint32_t(2)); });
(void)({ const Value t241255 = ({ const Value t241253 = w_94645; ({ const Value t241254[] = {Value((-1.0))}; invoke(t241253, NM(625), SITE(157107), t241254, uint32_t(1)); }); }); ({ const Value t241256[] = {TX(173), Value(4.6), made(SHAPE(840), {made(SHAPE(2421), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t241255, NM(902), SITE(157108), t241256, uint32_t(3)); }); });
Value t0_94646 = get(w_94645, NM(104), SITE(157109));
(void)({ const Value t241263 = ({ const Value t241261 = ({ const Value t241259 = ({ const Value t241257 = w_94645; ({ const Value t241258[] = {TX(915), Value(2.6), made(SHAPE(840), {made(SHAPE(864), {Value(0.3)})})}; invoke(t241257, NM(902), SITE(157110), t241258, uint32_t(3)); }); }); ({ const Value t241260[] = {TX(173), Value(1.8), made(SHAPE(840), {made(SHAPE(2421), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t241259, NM(902), SITE(157111), t241260, uint32_t(3)); }); }); ({ const Value t241262[] = {TX(806), Value(1.4)}; invoke(t241261, NM(902), SITE(157112), t241262, uint32_t(2)); }); }); invoke(t241263, NM(65), SITE(157113), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94645, NM(104), SITE(157114)), listed({listed({add(t0_94646, Value(0.7)), TX(2731), TX(14823)})}), listed({listed({Value(0.4), TX(3685), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_94646, Value(2.8)), TX(3685), Value(0.0), Value(0.1), add(t0_94646, Value(4.2))})}), Value(function(w17349, "at", 1, {w_94645, t0_94646, P14_94644}, 2))});
}
// function 149569
Value w17372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94694 = c[0]; 
const Value t241405 = c2_94694; needObject(t241405); Value P14_94695 = get(t241405, NM(614), SITE(157210)); double a2_94696 = (num(get(P14_94695, NM(110), SITE(157211))) - 0.9); Value k_94697 = ({ const Value t241406[] = {TX(934), Value((num(get(P14_94695, NM(37), SITE(157212))) - 0.5))}; construct(G.Way2_4614, t241406, uint32_t(2)); }); Value h4_94698 = ({ const Value t241407[] = {TX(2731), get(P14_94695, NM(426), SITE(157213))}; construct(G.Way2_4614, t241407, uint32_t(2)); });
(void)({ const Value t241410 = ({ const Value t241408 = k_94697; ({ const Value t241409[] = {add(get(P14_94695, NM(426), SITE(157214)), Value(0.85)), Value(1.2)}; invoke(t241408, NM(898), SITE(157215), t241409, uint32_t(2)); }); }); ({ const Value t241411[] = {Value((-1.0))}; invoke(t241410, NM(625), SITE(157216), t241411, uint32_t(1)); }); });
Value t0_94699 = get(k_94697, NM(104), SITE(157217));
(void)({ const Value t241420 = ({ const Value t241418 = ({ const Value t241416 = ({ const Value t241414 = ({ const Value t241412 = k_94697; ({ const Value t241413[] = {TX(48), Value(2.2)}; invoke(t241412, NM(902), SITE(157218), t241413, uint32_t(2)); }); }); ({ const Value t241415[] = {TX(50), Value(7.4)}; invoke(t241414, NM(902), SITE(157219), t241415, uint32_t(2)); }); }); ({ const Value t241417[] = {TX(916), Value(1.6)}; invoke(t241416, NM(902), SITE(157220), t241417, uint32_t(2)); }); }); ({ const Value t241419[] = {Value((num(get(P14_94695, NM(37), SITE(157221))) - 0.5)), Value(1.5)}; invoke(t241418, NM(898), SITE(157222), t241419, uint32_t(2)); }); }); ({ const Value t241421[] = {Value(1.0)}; invoke(t241420, NM(65), SITE(157223), t241421, uint32_t(1)); }); });
(void)({ const Value t241434 = ({ const Value t241432 = ({ const Value t241430 = ({ const Value t241428 = ({ const Value t241426 = ({ const Value t241424 = ({ const Value t241422 = h4_94698; ({ const Value t241423[] = {t0_94699}; invoke(t241422, NM(915), SITE(157224), t241423, uint32_t(1)); }); }); ({ const Value t241425[] = {Value(1.0)}; invoke(t241424, NM(625), SITE(157225), t241425, uint32_t(1)); }); }); ({ const Value t241427[] = {TX(931), Value(2.4)}; invoke(t241426, NM(902), SITE(157226), t241427, uint32_t(2)); }); }); ({ const Value t241429[] = {TX(664), Value(6.0), made(SHAPE(101), {TX(613), TX(3818)})}; invoke(t241428, NM(902), SITE(157227), t241429, uint32_t(3)); }); }); ({ const Value t241431[] = {TX(806), Value(1.6)}; invoke(t241430, NM(902), SITE(157228), t241431, uint32_t(2)); }); }); ({ const Value t241433[] = {TX(752), Value(1.6)}; invoke(t241432, NM(902), SITE(157229), t241433, uint32_t(2)); }); }); invoke(t241434, NM(65), SITE(157230), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {({ const Value t241435[] = {k_94697, h4_94698}; call(G.longest_4615, undefined, t241435, uint32_t(2)); }), listed({listed({add(t0_94699, Value(0.2)), TX(934), TX(14833)}), listed({add(t0_94699, Value(2.6)), TX(2731), TX(14834)}), listed({add(t0_94699, Value(8.4)), TX(2731), TX(14835)})}), Value(array()), Value(function(w17373, "at", 1, {h4_94698, k_94697}, 2))});
}
// at 149584
Value w17375(const Call& c) { (void)c;   const Value h4_94704 = c.fn->held_()[0]; const Value r_94703 = c.fn->held_()[1];  Value t_94707 = c[0]; 
return made(SHAPE(2426), {({ const Value t241469 = h4_94704; ({ const Value t241470[] = {t_94707}; invoke(t241469, NM(6), SITE(157252), t241470, uint32_t(1)); }); }), listed({({ const Value t241471 = r_94703; ({ const Value t241472[] = {t_94707}; invoke(t241471, NM(6), SITE(157253), t241472, uint32_t(1)); }); })})});
}
// function 149593
Value w17378(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94712 = c[0]; 
const Value t241488 = c2_94712; needObject(t241488); Value P14_94713 = get(t241488, NM(614), SITE(157264)); Value w_94714 = ({ const Value t241489[] = {TX(2731), get(P14_94713, NM(426), SITE(157265))}; construct(G.Way2_4614, t241489, uint32_t(2)); });
(void)({ const Value t241494 = ({ const Value t241492 = ({ const Value t241490 = w_94714; ({ const Value t241491[] = {TX(51), Value(0.6)}; invoke(t241490, NM(902), SITE(157266), t241491, uint32_t(2)); }); }); ({ const Value t241493[] = {Value((num(get(get(get(P14_94713, NM(6), SITE(157267)), NM(488), SITE(157268)), NM(0), SITE(157269))) - 0.3)), Value(1.05)}; invoke(t241492, NM(898), SITE(157270), t241493, uint32_t(2)); }); }); ({ const Value t241495[] = {Value(1.0)}; invoke(t241494, NM(625), SITE(157271), t241495, uint32_t(1)); }); });
Value t0_94715 = get(w_94714, NM(104), SITE(157272));
(void)({ const Value t241504 = ({ const Value t241502 = ({ const Value t241500 = ({ const Value t241498 = ({ const Value t241496 = w_94714; ({ const Value t241497[] = {TX(3827), Value(1.4), made(SHAPE(840), {made(SHAPE(2421), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t241496, NM(902), SITE(157273), t241497, uint32_t(3)); }); }); ({ const Value t241499[] = {TX(652), Value(1.2)}; invoke(t241498, NM(902), SITE(157274), t241499, uint32_t(2)); }); }); ({ const Value t241501[] = {TX(898), Value(2.4)}; invoke(t241500, NM(902), SITE(157275), t241501, uint32_t(2)); }); }); ({ const Value t241503[] = {get(P14_94713, NM(426), SITE(157276)), Value(1.05)}; invoke(t241502, NM(898), SITE(157277), t241503, uint32_t(2)); }); }); invoke(t241504, NM(65), SITE(157278), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94714, NM(104), SITE(157279)), listed({listed({add(t0_94715, Value(2.2)), TX(2731), TX(14817)})}), listed({listed({add(t0_94715, Value(1.2)), TX(6273), Value(0.0), Value(0.9)})}), Value(function(w17379, "at", 1, {w_94714, t0_94715}, 2))});
}
// HALF 149648
Value w17415(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4707);
}
// function 150104
Value w17455(const Call& c) { (void)c;     Value c2_94789 = c[0]; 
const Value t241673 = c2_94789; needObject(t241673); Value P14_94790 = get(t241673, NM(614), SITE(157445)); double u_94791 = Jmod(num(get(c2_94789, NM(104), SITE(157446))), 31.0);
if (((u_94791 > 14.0) || equal(get(P14_94790, NM(909), SITE(157447)), TX(3093)))) {
return undefined;
}
Value a2_94792 = add(get(P14_94790, NM(2113), SITE(157448)), Value(0.3)); double y_94793 = (truthy(({ const bool t241674 = equal(get(P14_94790, NM(909), SITE(157449)), TX(3112)); t241674 ? Value(t241674) : get(get(get(c2_94789, NM(614), SITE(157450)), NM(6), SITE(157451)), NM(2132), SITE(157452)); })) ? 2.42 : 2.78); double fly3_94794 = ((u_94791 > 11.0) ? ((u_94791 - 11.0) / 3.0) : 0.0); double hop2_94795 = (std::floor((u_94791 / 2.4)) * 0.09);
(void)({ const Value t241675 = get(c2_94789, NM(584), SITE(157453)); ({ const Value t241676[] = {({ const Value t241677 = c2_94789; ({ const Value t241678[] = {add(add((truthy(get(get(get(c2_94789, NM(614), SITE(157455)), NM(6), SITE(157456)), NM(2132), SITE(157457))) ? a2_94792 : add(get(P14_94790, NM(110), SITE(157454)), Value(0.4))), Value(hop2_94795)), Value((fly3_94794 * 1.6)))}; invoke(t241677, NM(90), SITE(157458), t241678, uint32_t(1)); }); }), Value(({ Value t241679 = get(get(c2_94789, NM(2101), SITE(157459)), NM(67), SITE(157460)); (num(t241679) - ((y_94793 + (fly3_94794 * 1.6)) * num(get(get(c2_94789, NM(2101), SITE(157461)), NM(117), SITE(157462))))); })), Value(function(w17456, "", 1, {Value(fly3_94794), c2_94789}, 2))}; invoke(t241675, NM(6), SITE(157463), t241676, uint32_t(3)); }); });
return undefined;
}
// function 150255
Value w17483(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94859 = c[0]; 
return ({ const Value t241856[] = {p3_94859, Value(0.14), TX(3822)}; call(G.spanner_1369, undefined, t241856, uint32_t(3)); });
}
// at 151693
Value w17695(const Call& c) { (void)c;   const double a2_95427 = num(c.fn->held_()[0]); const Value z_95428 = c.fn->held_()[1];  Value t_95429 = c[0]; 
return made(SHAPE(984), {listed({made(SHAPE(878), {TX(2726), Value((a2_95427 + 0.45)), Value(1.0), (less(t_95429, Value(3.4), 0) ? TX(931) : TX(949)), t_95429}), ({ const Value t243551 = z_95428; ({ const Value t243552[] = {t_95429}; invoke(t243551, NM(6), SITE(158675), t243552, uint32_t(1)); }); })})});
}
// brought 151696
Value w17697(const Call& c) { (void)c;     Value d_95431 = c[0]; 
return made(SHAPE(2447), {TX(15095), listed({({ Obj* t243556 = object(6); copyInto(t243556, d_95431); t243556->put(NM(398), TX(2185)); t243556->put(NM(909), TX(3112)); t243556->put(NM(82), Value(3.4)); t243556->put(NM(468), Value(0.0)); t243556->put(NM(869), Value(function(w17698, "play", 1, {d_95431}, 2))); Value{t243556}; }), ({ Obj* t243557 = object(6); copyInto(t243557, d_95431); t243557->put(NM(398), TX(2185)); t243557->put(NM(909), TX(3112)); t243557->put(NM(82), Value(7.6)); t243557->put(NM(468), Value(0.0)); t243557->put(NM(869), Value(function(w17699, "play", 1, {d_95431}, 2))); Value{t243557}; })})});
}
// function 151890
Value w17726(const Call& c) { Globals& G = *now_; (void)c;     Value p2_95483 = c[0]; 
(void)({ const Value t243664 = p2_95483; ({ const Value t243665[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(15111), G.INK14_4772, Value(0.08)}; invoke(t243664, NM(108), SITE(158745), t243665, uint32_t(7)); }); });
{ double a2_95484 = (-0.76);
for (; (a2_95484 < 0.8); (void)(a2_95484 = (a2_95484 + 0.09))) {
(void)({ const Value t243667 = p2_95483; ({ const Value t243668[] = {listed({listed({Value(a2_95484), Value((-0.38))}), listed({Value(a2_95484), Value(0.32)})}), TX(15112), Value(0.02)}; invoke(t243667, NM(168), SITE(158746), t243668, uint32_t(3)); }); });
} }
(void)({ const Value t243669 = p2_95483; ({ const Value t243670[] = {Value((-0.02)), Value((-0.02)), Value(function(w17727, "", 1, {}, 2)), Value(0.06)}; invoke(t243669, NM(410), SITE(158747), t243670, uint32_t(4)); }); });
(void)({ const Value t243671 = p2_95483; ({ const Value t243672[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4188), G.INK14_4772, Value(0.02)}; invoke(t243671, NM(108), SITE(158748), t243672, uint32_t(7)); }); });
return undefined;
}
// at 153318
Value w17822(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95750 = c.fn->held_()[0]; const Value t0_95751 = c.fn->held_()[1];  Value t_95752 = c[0]; 
return made(SHAPE(2470), {({ const Value t244120 = w_95750; ({ const Value t244121[] = {t_95752}; invoke(t244120, NM(6), SITE(159095), t244121, uint32_t(1)); }); }), made(SHAPE(927), {Value(({ double t244125 = ({ Value t244124 = ({ const Value t244122[] = {t_95752, Value(0.0), Value(0.6)}; call(G.S23_4858, undefined, t244122, uint32_t(3)); }); (num(t244124) * (1.0 - num(({ const Value t244123[] = {t_95752, Value((num(get(w_95750, NM(104), SITE(159096))) - 1.2)), Value((num(get(w_95750, NM(104), SITE(159097))) - 0.5))}; call(G.S23_4858, undefined, t244123, uint32_t(3)); })))); }); (t244125 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_95752) - num(t0_95751)) - 2.7)) * 6.0))))); }))})});
}
// function 153450
Value w17862(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95869 = c[0]; 
const Value t244463 = c2_95869; needObject(t244463); Value P14_95870 = get(t244463, NM(614), SITE(159351)); Value G15_95871 = get(t244463, NM(404), SITE(159352)); double d_95872 = (truthy(get(G15_95871, NM(530), SITE(159353))) ? (-1.0) : 1.0); double x_95873 = (truthy(get(G15_95871, NM(530), SITE(159357))) ? (num(get(G15_95871, NM(1842), SITE(159354))) - 0.55) : ({ double t244464 = (num(get(G15_95871, NM(512), SITE(159355))) - 0.15); Jmin(t244464, num(add(get(G15_95871, NM(1842), SITE(159356)), Value(0.62)))); })); Value w_95874 = ({ const Value t244465[] = {TX(2732), get(P14_95870, NM(426), SITE(159358))}; construct(G.Way2_4614, t244465, uint32_t(2)); });
(void)({ const Value t244468 = ({ const Value t244466 = w_95874; ({ const Value t244467[] = {Value(x_95873)}; invoke(t244466, NM(898), SITE(159359), t244467, uint32_t(1)); }); }); ({ const Value t244469[] = {Value((-d_95872))}; invoke(t244468, NM(625), SITE(159360), t244469, uint32_t(1)); }); });
Value t0_95875 = get(w_95874, NM(104), SITE(159361));
(void)({ const Value t244476 = ({ const Value t244474 = ({ const Value t244472 = ({ const Value t244470 = w_95874; ({ const Value t244471[] = {TX(4109), Value(4.0), made(SHAPE(101), {TX(4277), TX(3817)})}; invoke(t244470, NM(902), SITE(159362), t244471, uint32_t(3)); }); }); ({ const Value t244473[] = {TX(51), Value(1.6)}; invoke(t244472, NM(902), SITE(159363), t244473, uint32_t(2)); }); }); ({ const Value t244475[] = {get(P14_95870, NM(426), SITE(159364))}; invoke(t244474, NM(898), SITE(159365), t244475, uint32_t(1)); }); }); invoke(t244476, NM(65), SITE(159366), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95874, NM(104), SITE(159367)), listed({listed({add(t0_95875, Value(3.0)), TX(2732), TX(15158)})}), Value(array()), Value(function(w17863, "at", 1, {w_95874, Value(x_95873), Value(d_95872), G15_95871, t0_95875}, 2))});
}
// new_ 154028
Value w17954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_96087 = c[0]; 
return ({ const Value t245057 = l2_96087; ({ const Value t245058[] = {Value(function(w17955, "", 1, {self}, 2))}; invoke(t245057, NM(4), SITE(159879), t245058, uint32_t(1)); }); });
}
// job 155002
Value w18115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96553 = c[0]; Value was_96554 = c[1]; Value next3_96555 = c[2]; 
Value gone2_96556 = ({ const Value t246800 = get(was_96554, NM(1375), SITE(161617)); ({ const Value t246801[] = {Value(function(w18116, "", 1, {next3_96555}, 2))}; invoke(t246800, NM(332), SITE(161618), t246801, uint32_t(1)); }); }); Value m3_96557 = get(get(self, NM(337), SITE(161619)), NM(2376), SITE(161620));
if (truthy(({ const Value t246802 = gone2_96556; !truthy(t246802) ? t246802 : Value(!truthy(get(m3_96557, NM(436), SITE(161621)))); }))) {
{
(void)({ const Value t246804 = made(SHAPE(2516), {get(gone2_96556, NM(92), SITE(161622)), ({ const Value t246803[] = {gone2_96556}; call(G.coatOf_4413, undefined, t246803, uint32_t(1)); })}); set(m3_96557, NM(436), t246804, SITE(161623)); t246804; });
(void)({ const Value t246805 = get(self, NM(337), SITE(161624)); invoke(t246805, NM(54), SITE(161625), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t246812 = ({ const Value t246807 = ({ const bool t246806 = equal(element(a2_96553, 0.0), TX(2376)); !t246806 ? Value(t246806) : get(was_96554, NM(1935), SITE(161626)); }); !truthy(t246807) ? t246807 : Value(!truthy(get(get(was_96554, NM(1935), SITE(161627)), NM(391), SITE(161628)))); }); !truthy(t246812) ? t246812 : ({ Value t246809; t246809 = ({ const Value t246810 = get(get(was_96554, NM(1935), SITE(161629)), NM(1839), SITE(161630)); if (t246810.none()) goto L246808; ({ const Value t246811[] = {Value(function(w18118, "", 1, {}, 2))}; invoke(t246810, NM(8), SITE(161631), t246811, uint32_t(1)); }); }); L246808: t246809; }); }))) {
{
(void)({ const Value t246813 = (truthy(get(get(was_96554, NM(1935), SITE(161638)), NM(2024), SITE(161639))) ? TX(15223) : (truthy(get(get(was_96554, NM(1935), SITE(161636)), NM(1940), SITE(161637))) ? glue({get(get(was_96554, NM(1935), SITE(161632)), NM(1940), SITE(161633)), TX(15224), (less(get(get(was_96554, NM(1935), SITE(161634)), NM(1940), SITE(161635)), Value(1.0), 1) ? TX(7412) : TX(26))}) : TX(15225))); set(m3_96557, NM(1252), t246813, SITE(161640)); t246813; });
(void)({ const Value t246814 = get(self, NM(337), SITE(161641)); invoke(t246814, NM(54), SITE(161642), nullptr, uint32_t(0)); });
}
}
Value own8_96558 = ({ const Value t246815 = self; ({ const Value t246816[] = {a2_96553, was_96554, next3_96555}; invoke(t246815, NM(2093), SITE(161643), t246816, uint32_t(3)); }); });
if (!equal(own8_96558, ({ 0.0; undefined; }))) {
return own8_96558;
}
Value id_96559 = (equal(element(a2_96553, 0.0), TX(2544)) ? element(a2_96553, 2.0) : element(a2_96553, 1.0)); Value b_96560 = ({ const Value t246817 = get(was_96554, NM(1375), SITE(161644)); ({ const Value t246818[] = {Value(function(w18119, "", 1, {id_96559}, 2))}; invoke(t246817, NM(332), SITE(161645), t246818, uint32_t(1)); }); }); Value c2_96561 = ({ const Value t246819 = get(next3_96555, NM(1375), SITE(161646)); ({ const Value t246820[] = {Value(function(w18120, "", 1, {id_96559}, 2))}; invoke(t246819, NM(332), SITE(161647), t246820, uint32_t(1)); }); }); Value spare4_96562 = ({ const bool t246824 = equal(element(a2_96553, 0.0), TX(2711)); !t246824 ? Value(t246824) : ({ Value t246822; t246822 = ({ const Value t246823 = b_96560; if (t246823.none()) goto L246821; get(t246823, NM(1841), SITE(161648)); }); L246821: t246822; }); }); Value act5_96563 = (truthy(spare4_96562) ? f5519(listed({TX(615), id_96559, get(get(b_96560, NM(1841), SITE(161649)), NM(149), SITE(161650))})) : f5519(a2_96553));
if ((!truthy(act5_96563) || !truthy(c2_96561))) {
return null;
}
Value who4_96564 = (truthy(spare4_96562) ? TX(2726) : ({ const Value t246826 = ({ const Value t246825[] = {a2_96553}; call(G.whoFor_4850, undefined, t246825, uint32_t(1)); }); truthy(t246826) ? t246826 : null; })); Value room7_96565 = ({ const Value t246827 = self; ({ const Value t246828[] = {who4_96564}; invoke(t246827, NM(6), SITE(161651), t246828, uint32_t(1)); }); });
return ({ const Value t246829 = self; ({ const Value t246830[] = {next3_96555, id_96559, room7_96565, act5_96563, made(SHAPE(2517), {(equal(element(a2_96553, 0.0), TX(2544)) ? element(a2_96553, 1.0) : element(a2_96553, 2.0)), (equal(element(a2_96553, 0.0), TX(756)) ? ({ const Value t246831[] = {b_96560}; call(G.coatOf_4413, undefined, t246831, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_96553, 0.0), TX(4281)) ? Value(num(element(a2_96553, 2.0))) : ({ 0.0; undefined; })), ((equal(who4_96564, TX(2726)) && !equal(({ const Value t246832[] = {room7_96565}; call(G.HOST_4904, undefined, t246832, uint32_t(1)); }), who4_96564)) ? who4_96564 : null), Value((equal(who4_96564, TX(2730)) && ({ Value t246835 = ({ const Value t246833[] = {c2_96561}; call(G.loose2_4910, undefined, t246833, uint32_t(1)); }); less(t246835, ({ const Value t246834[] = {b_96560}; call(G.loose2_4910, undefined, t246834, uint32_t(1)); }), 1); }))), Value(function(w18121, "engine", 1, {next3_96555, c2_96561, self}, 2))})}; invoke(t246829, NM(869), SITE(161652), t246830, uint32_t(5)); }); });
}
// function 155014
Value w18120(const Call& c) { (void)c;   const Value id_96559 = c.fn->held_()[0];  Value q2_96570 = c[0]; 
return Value(({ Value t246840 = get(q2_96570, NM(1), SITE(161660)); equal(t246840, Value(num(id_96559))); }));
}
// st 155836
Value w18249(const Call& c) { Globals& G = *now_; (void)c;     Value t_96874 = c[0]; Value a2_96875 = c[1]; Value b_96876 = c[2]; 
return ({ const Value t247615[] = {Value(({ double t247616 = (num(t_96874) - num(a2_96875)); (t247616 / (num(b_96876) - num(a2_96875))); }))}; call(G.ease23_4970, undefined, t247615, uint32_t(1)); });
}
// function 156638
Value w18362(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_97376 = c[0]; 
(void)({ const Value t248795 = e_97376; invoke(t248795, NM(3380), SITE(162950), nullptr, uint32_t(0)); });
Value q2_97377 = ({ const Value t248796 = get(e_97376, NM(3357), SITE(162951)); ({ const Value t248797[] = {TX(13390)}; invoke(t248796, NM(3358), SITE(162952), t248797, uint32_t(1)); }); });
if (truthy(q2_97377)) {
(void)({ const Value t248798 = self; ({ const Value t248799[] = {get(get(q2_97377, NM(2256), SITE(162953)), NM(1169), SITE(162954))}; invoke(t248798, NM(3801), SITE(162955), t248799, uint32_t(1)); }); });
} else {
(void)({ const Value t248800 = self; invoke(t248800, NM(1617), SITE(162956), nullptr, uint32_t(0)); });
}
return undefined;
}
// step 156781
Value w18377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97393 = c[0]; 
(void)({ const Value t248977 = self; const Value t248979 = get(t248977, NM(809), SITE(163150)); const Value t248980 = add(t248979, dt_97393); set(t248977, NM(809), t248980, SITE(163151)); t248980; });
Value id_97394 = get(self, NM(81), SITE(163152)); Value was_97395 = get(self, NM(104), SITE(163153));
if (truthy(id_97394)) {
{
Value t_97399 = add(get(self, NM(104), SITE(163154)), dt_97393);
if (equal(id_97394, TX(2807))) {
{
(void)({ const Value t248981 = self; invoke(t248981, NM(1817), SITE(163155), nullptr, uint32_t(0)); });
Value live3_97401 = ({ const Value t248983 = get(self, NM(1842), SITE(163156)); !truthy(t248983) ? t248983 : ({ const Value t248982 = get(get(self, NM(3339), SITE(163157)), NM(912), SITE(163158)); invoke(t248982, NM(2004), SITE(163159), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(311), SITE(163160)))) {
(void)({ const Value t248984 = self; const Value t248986 = get(t248984, NM(2033), SITE(163161)); const Value t248987 = add(t248986, dt_97393); set(t248984, NM(2033), t248987, SITE(163162)); t248987; });
} else {
if (truthy((truthy(live3_97401) ? ({ const Value t248988 = get(get(self, NM(3339), SITE(163163)), NM(912), SITE(163164)); invoke(t248988, NM(1432), SITE(163165), nullptr, uint32_t(0)); }) : Value(({ Value t248989 = t_97399; less(t248989, Value((G.START3_4995 + 0.45)), 1); }))))) {
{
(void)({ const bool t248990 = true; set(self, NM(311), Value(t248990), SITE(163166)); t248990; });
(void)({ const double t248991 = 0.0; set(self, NM(2033), Value(t248991), SITE(163167)); t248991; });
(void)({ const double t248993 = ({ Value t248992 = t_97399; Jmax(num(t248992), G.START3_4995); }); set(self, NM(3808), Value(t248993), SITE(163168)); t248993; });
(void)({ const Value t248995 = (t_97399 = Value(({ Value t248994 = t_97399; Jmax(num(t248994), G.START3_4995); }))); set(self, NM(104), t248995, SITE(163169)); t248995; });
}
} else {
if (truthy(({ const Value t248998 = ({ const Value t248997 = live3_97401; !truthy(t248997) ? t248997 : Value(({ Value t248996 = t_97399; less(t248996, Value((G.START3_4995 + 0.42)), 1); })); }); !truthy(t248998) ? t248998 : Value(less(get(self, NM(1426), SITE(163170)), Value(3.0), 0)); }))) {
{
(void)({ const Value t248999 = self; const Value t249001 = get(t248999, NM(1426), SITE(163171)); const Value t249002 = add(t249001, dt_97393); set(t248999, NM(1426), t249002, SITE(163172)); t249002; });
(void)(t_97399 = Value((G.START3_4995 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t249003 = t_97399; set(self, NM(104), t249003, SITE(163173)); t249003; });
Value snd_97400 = get(get(self, NM(3339), SITE(163174)), NM(882), SITE(163175));
while ((({ Value t249004 = get(self, NM(3430), SITE(163176)); less(t249004, lengthOf(element(G.CUES_5037, id_97394), SITE(163177)), 0); }) && ({ Value t249007 = element(({ Value t249005 = element(G.CUES_5037, id_97394); element(t249005, get(self, NM(3430), SITE(163178))); }), 0.0); less(t249007, ({ Value t249006 = t_97399; add(t249006, Value(G.AHEAD2_4886)); }), 2); }))) {
{
const Value t249013 = listOf(({ Value t249012 = element(G.CUES_5037, id_97394); element(t249012, ({ const Value t249008 = self; const double t249010 = num(get(t249008, NM(3430), SITE(163179))); const double t249011 = (t249010 + 1.0); set(t249008, NM(3430), Value(t249011), SITE(163180)); t249010; })); })); Value at14_97402 = element(t249013, 0.0); Value k_97403 = element(t249013, 1.0); Value dB_97404 = element(t249013, 2.0); Value side7_97405 = element(t249013, 3.0); Value behind6_97406 = element(t249013, 4.0);
if (truthy(snd_97400)) {
{
(void)({ const Value t249014 = (truthy(behind6_97406) ? TX(2693) : TX(3831)); set(snd_97400, NM(398), t249014, SITE(163181)); t249014; });
(void)({ const Value t249015 = snd_97400; ({ const Value t249016[] = {k_97403, dB_97404, side7_97405, Value(function(w18378, "", 0, {at14_97402, self}, 2)), null, made(SHAPE(2547), {behind6_97406})}; invoke(t249015, NM(869), SITE(163182), t249016, uint32_t(6)); }); });
}
}
}
}
if (({ bool t249018 = less(was_97395, element(G.END_5033, id_97394), 0); !(t249018 == ({ Value t249017 = t_97399; less(t249017, element(G.END_5033, id_97394), 0); })); })) {
(void)({ const Value t249019 = self; invoke(t249019, NM(1880), SITE(163183), nullptr, uint32_t(0)); });
}
}
}
for (Walk t249020(listed({TX(2807), TX(2806), TX(2809)})); t249020.next();) { Value k_97407 = t249020.now();
{
Value a2_97408 = ({ const Value t249021 = element(get(self, NM(3400), SITE(163184)), k_97407); truthy(t249021) ? t249021 : Value(0.0); }); double to_97409 = (equal(k_97407, id_97394) ? 1.0 : 0.0);
(void)({ Value t249024 = get(self, NM(3400), SITE(163185)); ({ const Value t249023 = ((std::fabs((to_97409 - num(a2_97408))) < 0.004) ? Value(to_97409) : add(a2_97408, Value(({ double t249022 = (to_97409 - num(a2_97408)); (t249022 * (1.0 - std::exp(((-num(dt_97393)) * 7.0)))); })))); put(t249024, k_97407, t249023); t249023; }); });
}
}
Value c2_97396 = get(self, NM(1326), SITE(163186)); Value g_97397 = ({ const Value t249025 = self; invoke(t249025, NM(1441), SITE(163187), nullptr, uint32_t(0)); }); double q2_97398 = (1.0 - std::exp(((-num(dt_97393)) * 3.4)));
for (Keys t249026(g_97397); t249026.next();) { Value k_97410 = t249026.now();
(void)({ const Value t249030 = ((std::fabs(({ Value t249029 = element(g_97397, k_97410); (num(t249029) - num(element(c2_97396, k_97410))); })) < 0.0008) ? element(g_97397, k_97410) : ({ Value t249028 = element(c2_97396, k_97410); add(t249028, Value((({ Value t249027 = element(g_97397, k_97410); (num(t249027) - num(element(c2_97396, k_97410))); }) * q2_97398))); })); put(c2_97396, k_97410, t249030); t249030; });
}
(void)({ Value t249033 = get(self, NM(1106), SITE(163190)); ({ const double t249032 = Jmin(1.0, num(({ Value t249031 = get(get(self, NM(1106), SITE(163188)), NM(562), SITE(163189)); add(t249031, Value((num(dt_97393) / 0.45))); }))); set(t249033, NM(562), Value(t249032), SITE(163191)); t249032; }); });
(void)({ const Value t249034 = self; invoke(t249034, NM(3814), SITE(163192), nullptr, uint32_t(0)); });
return undefined;
}
// function 156885
Value w18386(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L2_97427 = c.fn->held_()[0]; const bool low9_97424 = truthy(c.fn->held_()[1]); const double col_97426 = num(c.fn->held_()[2]); const Value h4_97422 = c.fn->held_()[3]; const double foot7_97428 = num(c.fn->held_()[4]);  Value id_97438 = c[0]; Value i_97439 = c[1]; 
Value s2_97440 = get(element(get(self, NM(3799), SITE(163304)), id_97438), NM(46), SITE(163305)); double y02_97441 = (num(get(L2_97427, NM(38), SITE(163306))) - (low9_97424 ? 2.0 : 8.0));
(void)({ const Value t249120 = global(NM(2), SITE(163307)); ({ const Value t249121[] = {s2_97440, made(SHAPE(2550), {add(Value(((num(i_97439) * col_97426) + 3.0)), TX(31)), add(Value((col_97426 - 6.0)), TX(31)), add(Value(y02_97441), TX(31)), add(Value((((num(h4_97422) - foot7_97428) - y02_97441) - 2.0)), TX(31)), (low9_97424 ? add(Value(({ double t249124 = ({ Value t249122 = element(get(L2_97427, NM(1039), SITE(163308)), i_97439); (num(t249122) - (num(i_97439) * col_97426)); }); (t249124 + ({ Value t249123 = element(listed({Value(0.1), Value(0.1), Value(0.114)}), i_97439); (num(t249123) * num(get(L2_97427, NM(117), SITE(163309)))); })); })), TX(31)) : TX(15502))})}; invoke(t249120, NM(406), SITE(163310), t249121, uint32_t(2)); }); });
return undefined;
}
// draw 157053
Value w18398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t249376 = self; needObject(t249376); Value x_97536 = get(t249376, NM(0), SITE(163548)); Value w_97537 = get(t249376, NM(30), SITE(163549)); Value h4_97538 = get(t249376, NM(167), SITE(163550)); Value L2_97539 = get(t249376, NM(154), SITE(163551)); Value pd_97540 = get(t249376, NM(3815), SITE(163552)); Value C4_97541 = get(self, NM(1326), SITE(163553)); Value P14_97542 = get(L2_97539, NM(2523), SITE(163554)); Value V3_97543 = made(SHAPE(1833), {({ double t249378 = ({ Value t249377 = get(P14_97542, NM(0), SITE(163555)); (num(t249377) * num(get(C4_97541, NM(64), SITE(163556)))); }); add(Value(t249378), get(C4_97541, NM(0), SITE(163557))); }), ({ double t249380 = ({ Value t249379 = get(P14_97542, NM(33), SITE(163558)); (num(t249379) * num(get(C4_97541, NM(64), SITE(163559)))); }); add(Value(t249380), get(C4_97541, NM(33), SITE(163560))); }), Value(({ Value t249381 = get(P14_97542, NM(30), SITE(163561)); (num(t249381) * num(get(C4_97541, NM(64), SITE(163562)))); })), Value(({ Value t249382 = get(P14_97542, NM(167), SITE(163563)); (num(t249382) * num(get(C4_97541, NM(64), SITE(163564)))); }))});
(void)({ const Value t249383 = x_97536; ({ const Value t249384[] = {pd_97540, Value(0.0), Value(0.0), pd_97540, Value(0.0), Value(0.0)}; invoke(t249383, NM(1020), SITE(163565), t249384, uint32_t(6)); }); });
(void)({ const double t249385 = 1.0; set(x_97536, NM(163), Value(t249385), SITE(163566)); t249385; });
(void)({ const Value t249386 = TX(99); set(x_97536, NM(281), t249386, SITE(163567)); t249386; });
(void)({ const Value t249387 = TX(15527); set(x_97536, NM(49), t249387, SITE(163568)); t249387; });
(void)({ const Value t249388 = x_97536; ({ const Value t249389[] = {Value(0.0), Value(0.0), w_97537, h4_97538}; invoke(t249388, NM(243), SITE(163569), t249389, uint32_t(4)); }); });
(void)({ const Value t249390 = V3_97543; set(self, NM(2101), t249390, SITE(163570)); t249390; });
(void)({ const Value t249391 = x_97536; invoke(t249391, NM(54), SITE(163571), nullptr, uint32_t(0)); });
(void)({ const Value t249392 = x_97536; invoke(t249392, NM(141), SITE(163572), nullptr, uint32_t(0)); });
(void)({ const Value t249393 = x_97536; ({ const Value t249394[] = {Value(0.0), Value(0.0), w_97537, get(L2_97539, NM(809), SITE(163573))}; invoke(t249393, NM(235), SITE(163574), t249394, uint32_t(4)); }); });
(void)({ const Value t249395 = x_97536; invoke(t249395, NM(262), SITE(163575), nullptr, uint32_t(0)); });
(void)({ const Value t249396 = x_97536; invoke(t249396, NM(141), SITE(163576), nullptr, uint32_t(0)); });
(void)({ const Value t249397 = x_97536; ({ const Value t249398[] = {get(V3_97543, NM(0), SITE(163577)), get(V3_97543, NM(33), SITE(163578)), get(V3_97543, NM(30), SITE(163579)), get(V3_97543, NM(167), SITE(163580))}; invoke(t249397, NM(235), SITE(163581), t249398, uint32_t(4)); }); });
(void)({ const Value t249399 = x_97536; invoke(t249399, NM(262), SITE(163582), nullptr, uint32_t(0)); });
Value s2_97544 = get(self, NM(1106), SITE(163583));
if (truthy(({ const bool t249400 = less(get(s2_97544, NM(562), SITE(163584)), Value(0.5), 0); !t249400 ? Value(t249400) : get(s2_97544, NM(365), SITE(163585)); }))) {
(void)({ const Value t249401 = self; ({ const Value t249402[] = {get(s2_97544, NM(365), SITE(163586)), V3_97543, ({ const Value t249403 = get(s2_97544, NM(3811), SITE(163587)); !t249403.none() ? t249403 : Value(0.0); })}; invoke(t249401, NM(1259), SITE(163588), t249402, uint32_t(3)); }); });
} else {
(void)({ const Value t249404 = self; ({ const Value t249405[] = {get(s2_97544, NM(909), SITE(163589)), V3_97543, (({ Value t249406 = get(s2_97544, NM(909), SITE(163591)); equal(t249406, get(self, NM(81), SITE(163592))); }) ? get(self, NM(104), SITE(163590)) : Value(0.0))}; invoke(t249404, NM(1259), SITE(163593), t249405, uint32_t(3)); }); });
}
if (less(get(s2_97544, NM(562), SITE(163594)), Value(1.0), 0)) {
(void)({ const Value t249407 = self; ({ const Value t249408[] = {get(s2_97544, NM(562), SITE(163595)), V3_97543}; invoke(t249407, NM(815), SITE(163596), t249408, uint32_t(2)); }); });
}
(void)({ const Value t249409 = self; ({ const Value t249410[] = {V3_97543}; invoke(t249409, NM(236), SITE(163597), t249410, uint32_t(1)); }); });
(void)({ const Value t249411 = x_97536; invoke(t249411, NM(61), SITE(163598), nullptr, uint32_t(0)); });
(void)({ const Value t249412 = x_97536; invoke(t249412, NM(54), SITE(163599), nullptr, uint32_t(0)); });
(void)({ const Value t249413 = x_97536; invoke(t249413, NM(141), SITE(163600), nullptr, uint32_t(0)); });
(void)({ const Value t249414 = x_97536; ({ const Value t249415[] = {Value(0.0), Value(0.0), w_97537, get(L2_97539, NM(809), SITE(163601))}; invoke(t249414, NM(235), SITE(163602), t249415, uint32_t(4)); }); });
(void)({ const Value t249416 = x_97536; invoke(t249416, NM(262), SITE(163603), nullptr, uint32_t(0)); });
(void)({ const Value t249417 = x_97536; ({ const Value t249418[] = {get(C4_97541, NM(0), SITE(163604)), get(C4_97541, NM(33), SITE(163605))}; invoke(t249417, NM(165), SITE(163606), t249418, uint32_t(2)); }); });
(void)({ const Value t249419 = x_97536; ({ const Value t249420[] = {get(C4_97541, NM(64), SITE(163607)), get(C4_97541, NM(64), SITE(163608))}; invoke(t249419, NM(137), SITE(163609), t249420, uint32_t(2)); }); });
(void)({ const Value t249421 = x_97536; ({ const Value t249422[] = {get(({ const Value t249423 = self; ({ const Value t249424[] = {TX(1068)}; invoke(t249423, NM(3818), SITE(163610), t249424, uint32_t(1)); }); }), NM(110), SITE(163611)), Value(0.0), Value(0.0), w_97537, get(L2_97539, NM(809), SITE(163612))}; invoke(t249421, NM(164), SITE(163613), t249422, uint32_t(5)); }); });
(void)({ const Value t249425 = self; invoke(t249425, NM(2943), SITE(163614), nullptr, uint32_t(0)); });
(void)({ const Value t249426 = self; invoke(t249426, NM(2490), SITE(163615), nullptr, uint32_t(0)); });
(void)({ const Value t249427 = self; invoke(t249427, NM(3819), SITE(163616), nullptr, uint32_t(0)); });
(void)({ const Value t249428 = x_97536; invoke(t249428, NM(61), SITE(163617), nullptr, uint32_t(0)); });
(void)({ const Value t249429 = x_97536; ({ const Value t249430[] = {get(({ const Value t249431 = self; ({ const Value t249432[] = {TX(653)}; invoke(t249431, NM(3818), SITE(163618), t249432, uint32_t(1)); }); }), NM(110), SITE(163619)), Value(0.0), Value((num(get(L2_97539, NM(809), SITE(163620))) - 2.0)), w_97537, Value(((num(h4_97538) - num(get(L2_97539, NM(809), SITE(163621)))) + 2.0))}; invoke(t249429, NM(164), SITE(163622), t249430, uint32_t(5)); }); });
(void)({ const Value t249433 = self; invoke(t249433, NM(2064), SITE(163623), nullptr, uint32_t(0)); });
(void)({ const Value t249434 = self; invoke(t249434, NM(1344), SITE(163624), nullptr, uint32_t(0)); });
(void)({ const Value t249435 = self; invoke(t249435, NM(225), SITE(163625), nullptr, uint32_t(0)); });
return undefined;
}
// function 157415
Value w18449(const Call& c) { Globals& G = *now_; (void)c;   const Value b_97776 = c.fn->held_()[0]; const double h4_97772 = num(c.fn->held_()[1]); Box* z_97806 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_97770 = num(c.fn->held_()[3]);  Value p2_97808 = c[0]; 
Value u_97809 = ({ const Value t250018[] = {Value(0.052), Value((-0.098)), b_97776}; call(G.mix35_5025, undefined, t250018, uint32_t(3)); });
(void)({ const Value t250019 = p2_97808; ({ const Value t250020[] = {listed({listed({u_97809, Value((((-h4_97772) / 2.0) - 0.0015))}), listed({add(u_97809, Value(0.002)), Value((less(z_97806->v, Value((th_97770 - 0.004)), 1) ? ((h4_97772 / 2.0) + 0.001) : ((-h4_97772) / 2.0)))})}), (less(z_97806->v, Value((th_97770 - 0.004)), 1) ? TX(15596) : TX(15597)), Value(0.0062)}; invoke(t250019, NM(168), SITE(164055), t250020, uint32_t(3)); }); });
return undefined;
}
// function 157606
Value w18481(const Call& c) { (void)c;     Value a2_97908 = c[0]; Value b_97909 = c[1]; 
return Value(({ Value t250169 = element(a2_97908, 0.0); (num(t250169) - num(element(b_97909, 0.0))); }));
}
// block 157872
Value w18515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98031 = c[0]; Value a2_98032 = c[1]; Value b_98033 = c[2]; 
(void)({ const Value t250572 = p_98031; ({ const Value t250573[] = {Value((num(a2_98032) - 0.08)), b_98033, Value(0.16), Value(0.07), ({ const Value t250574 = p_98031; ({ const Value t250575[] = {Value(0.0), b_98033, Value(0.0), add(b_98033, Value(0.07)), listed({Value(0.0), TX(3983)}), listed({Value(1.0), TX(15671)})}; invoke(t250574, NM(201), SITE(164476), t250575, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t250572, NM(108), SITE(164477), t250573, uint32_t(8)); }); });
(void)({ const Value t250576 = p_98031; ({ const Value t250577[] = {listed({listed({Value((num(a2_98032) - 0.08)), add(b_98033, Value(0.055))}), listed({Value((num(a2_98032) - 0.03)), add(b_98033, Value(0.07))})}), TX(15591), Value(0.0014)}; invoke(t250576, NM(168), SITE(164478), t250577, uint32_t(3)); }); });
(void)({ const Value t250578 = p_98031; ({ const Value t250579[] = {listed({listed({add(a2_98032, Value(0.08)), add(b_98033, Value(0.055))}), listed({add(a2_98032, Value(0.03)), add(b_98033, Value(0.07))})}), TX(15591), Value(0.0014)}; invoke(t250578, NM(168), SITE(164479), t250579, uint32_t(3)); }); });
for (Walk t250580(listed({Value((-0.042)), Value(0.042)})); t250580.next();) { Value d_98034 = t250580.now();
(void)({ const Value t250581 = p_98031; ({ const Value t250582[] = {Value((num(add(a2_98032, d_98034)) - 0.003)), b_98033, Value(0.006), Value(0.07), TX(3567), Value(0.0)}; invoke(t250581, NM(108), SITE(164480), t250582, uint32_t(6)); }); });
}
(void)({ const Value t250583 = self; ({ const Value t250584[] = {p_98031, TX(15672), a2_98032, add(b_98033, Value(0.024)), Value(0.024), Value(0.07), TX(4361), Value(700.0)}; invoke(t250583, NM(60), SITE(164481), t250584, uint32_t(8)); }); });
return undefined;
}
// function 158186
Value w18558(const Call& c) { (void)c;     Value p3_98225 = c[0]; 
(void)({ const Value t251083 = p3_98225; ({ const Value t251084[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(15338), Value(0.0)}; invoke(t251083, NM(599), SITE(164796), t251084, uint32_t(6)); }); });
(void)({ const Value t251085 = p3_98225; ({ const Value t251086[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t251085, NM(288), SITE(164797), t251086, uint32_t(5)); }); });
(void)({ const Value t251087 = p3_98225; ({ const Value t251088[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t251087, NM(288), SITE(164798), t251088, uint32_t(6)); }); });
return undefined;
}
// planks3 158470
Value w18597(const Call& c) { Globals& G = *now_; (void)c;     Value p_98423 = c[0]; Value a2_98424 = c[1]; Value w_98425 = c[2]; Value h4_98426 = c[3]; Value c2_98427 = c[4]; Value t251447 = c[5]; if (t251447.undef()) t251447 = Value(0.24); Value n3_98428 = t251447; Value t251448 = c[6]; if (t251448.undef()) t251448 = Value(0.0); Value b_98429 = t251448; 
{ Value q2_98430 = a2_98424;
for (; ({ Value t251450 = q2_98430; less(t251450, Value((num(add(a2_98424, w_98425)) - 0.01)), 0); }); (void)(q2_98430 = add(q2_98430, n3_98428))) {
{
(void)({ const Value t251451 = p_98423; ({ const Value t251452[] = {q2_98430, b_98429, Value(Jmin(num(n3_98428), ({ Value t251453 = add(a2_98424, w_98425); (num(t251453) - num(q2_98430)); }))), h4_98426, c2_98427, Value(0.0)}; invoke(t251451, NM(108), SITE(164982), t251452, uint32_t(6)); }); });
if (less(({ const Value t251454[] = {Value(double(i32((num(q2_98430) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_29, undefined, t251454, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t251455 = p_98423; ({ const Value t251456[] = {q2_98430, b_98429, Value(Jmin(num(n3_98428), ({ Value t251457 = add(a2_98424, w_98425); (num(t251457) - num(q2_98430)); }))), h4_98426, TX(4944), Value(0.0)}; invoke(t251455, NM(108), SITE(164983), t251456, uint32_t(6)); }); });
}
(void)({ const Value t251458 = p_98423; ({ const Value t251459[] = {listed({listed({q2_98430, b_98429}), listed({q2_98430, add(b_98429, h4_98426)})}), TX(3511), Value(0.012)}; invoke(t251458, NM(168), SITE(164984), t251459, uint32_t(3)); }); });
}
} }
(void)({ const Value t251460 = p_98423; ({ const Value t251461[] = {a2_98424, b_98429, w_98425, h4_98426, Value(0.0), G.INK21_5095}; invoke(t251460, NM(108), SITE(164985), t251461, uint32_t(6)); }); });
return undefined;
}
// back 158854
Value w18657(const Call& c) { Globals& G = *now_; (void)c;   const Value la_98594 = c.fn->held_()[0]; const Value lb_98595 = c.fn->held_()[1];  Value p_98601 = c[0]; Value w2_98602 = c[1]; Value h4_98603 = c[2]; 
return ({ const Value t251897[] = {p_98601, w2_98602, h4_98603, made(SHAPE(2583), {Value((num(w2_98602) * 0.62)), listed({listed({Value(1.0), Value((num(la_98594) * 0.45))}), listed({Value(2.0), add(add(la_98594, Value(3.6)), Value((Jmin(num(lb_98595), 4.0) * 0.5)))})}), listed({add(la_98594, Value(1.05))})})}; call(G.fore_5119, undefined, t251897, uint32_t(4)); });
}
// function 160215
Value w18915(const Call& c) { (void)c;     Value g_99191 = c[0]; 
return Value(!truthy(get(g_99191, NM(1956), SITE(166727))));
}
// function 160215
Value w18916(const Call& c) { (void)c;     Value g_99192 = c[0]; 
return get(g_99192, NM(1879), SITE(166728));
}
// muchKey 161453
Value w19111(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5175, NM(296), SITE(167806)), TX(2631)) ? TX(16323) : (equal(get(G.S36_5175, NM(296), SITE(167805)), TX(15)) ? TX(16324) : TX(26)));
}
// function 161513
Value w19122(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_99467 = c.fn->held_()[0];  Value e_99470 = c[0]; 
if (equal(get(G.S36_5175, NM(296), SITE(167850)), TX(2631))) {
{
(void)f19121(e_99470);
{ try {
(void)({ const Value t255151 = f3_99467; ({ const Value t255152[] = {get(e_99470, NM(2252), SITE(167851))}; invoke(t255151, NM(2253), SITE(167852), t255152, uint32_t(1)); }); });
}
 catch (Thrown& t255150) { (void)t255150; 
} }
}
}
return undefined;
}
// function 161710
Value w19182(const Call& c) { Globals& G = *now_; (void)c;     Value p_99556 = c[0]; Value i_99557 = c[1]; 
return ({ const Value t255520[] = {p_99556, i_99557, TX(35)}; call(G.padPart_5323, undefined, t255520, uint32_t(3)); });
}
// function 162044
Value w19246(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5294, undefined, nullptr, uint32_t(0));
if (equal(G.sheet8_5305, TX(4371))) {
(void)f5690(G.sheet8_5305, Value(true));
}
return undefined;
}
// point 162313
Value w19301(const Call& c) { Globals& G = *now_; (void)c;     Value e_99671 = c[0]; 
(void)({ Value t256101; t256101 = ({ const Value t256103 = ({ const Value t256102 = G.focusOn_5361; if (t256102.none()) goto L256100; get(t256102, NM(43), SITE(168714)); }); ({ const Value t256104[] = {TX(84)}; invoke(t256103, NM(2272), SITE(168715), t256104, uint32_t(1)); }); }); L256100: t256101; });
(void)(G.focusOn_5361 = e_99671);
if (truthy(e_99671)) {
{
(void)({ const Value t256105 = get(e_99671, NM(43), SITE(168716)); ({ const Value t256106[] = {TX(84)}; invoke(t256105, NM(437), SITE(168717), t256106, uint32_t(1)); }); });
(void)({ const Value t256107 = e_99671; ({ const Value t256108[] = {made(SHAPE(2533), {Value(true)})}; invoke(t256107, NM(3228), SITE(168718), t256108, uint32_t(1)); }); });
(void)({ const Value t256109 = e_99671; ({ const Value t256110[] = {made(SHAPE(2126), {TX(13402), TX(13402)})}; invoke(t256109, NM(3367), SITE(168719), t256110, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)w49, "flow.js:11 function"},
{(const void*)f145, "waterface.js:27 hold"},
{(const void*)f218, "alpsview.js:178 gallery"}, {(const void*)w218, "alpsview.js:178 gallery"},
{(const void*)w270, "road.js:64 trend"},
{(const void*)w319, "road.js:155 function"},
{(const void*)w332, "road.js:26 function"},
{(const void*)w385, "road.js:190 function"},
{(const void*)w389, "road.js:192 function"},
{(const void*)w404, "road.js:211 seek"},
{(const void*)w405, "road.js:211 z"},
{(const void*)w461, "roaddrivers.js:69 function"},
{(const void*)w506, "figure.js:159 function"},
{(const void*)w525, "figure.js:192 beer"},
{(const void*)w557, "figure.js:196 stick"},
{(const void*)f762, "roadstop.js:29 at14"},
{(const void*)g848, "stationlocal.js:13 hop"}, {(const void*)w848, "stationlocal.js:13 hop"},
{(const void*)w1081, "stationwild.js:24 function"},
{(const void*)w1145, "stationwild.js:55 function"},
{(const void*)g1152, "stationwild.js:56 function"}, {(const void*)w1152, "stationwild.js:56 function"},
{(const void*)w1195, "stationwild.js:65 function"},
{(const void*)w1376, "stationmoon.js:25 function"},
{(const void*)w1405, "stationmoon.js:33 function"},
{(const void*)f1480, "carforms.js:383 patch2"},
{(const void*)w1575, "carart.js:1296 function"},
{(const void*)w1647, "carart.js:1474 coat3"},
{(const void*)w1697, "weather.js:162 function"},
{(const void*)w1807, "roadpaint.js:36 function"},
{(const void*)w2032, "roadview.js:468 r"},
{(const void*)f2074, "roadview.js:573 at14"},
{(const void*)f2127, "roadview.js:659 more7"},
{(const void*)f2206, "roadview.js:260 clearOf"}, {(const void*)w2206, "roadview.js:260 clearOf"},
{(const void*)w2209, "roadview.js:267 function"},
{(const void*)w2262, "roadview.js:735 function"},
{(const void*)f2335, "nevadaview.js:102 low_"},
{(const void*)w2341, "nevadaview.js:112 function"},
{(const void*)w2421, "nevadaland.js:125 function"},
{(const void*)w2450, "nevadaland.js:165 function"},
{(const void*)w2496, "nevadacity.js:155 function"},
{(const void*)f2525, "africahouses.js:33 fire2"},
{(const void*)f2547, "africaview.js:87 counter2"},
{(const void*)w2645, "asiaview.js:121 function"},
{(const void*)w2850, "floridaview.js:339 function"},
{(const void*)w3002, "mooncity.js:100 function"},
{(const void*)w3041, "mooncity.js:128 function"},
{(const void*)w3097, "mooncity.js:193 function"},
{(const void*)f3239, "dreamview.js:34 span6"},
{(const void*)f3240, "dreamview.js:36 r"},
{(const void*)f3286, "japankit.js:126 y"},
{(const void*)w3447, "japantokyo.js:232 function"},
{(const void*)f3464, "japantowns.js:34 ryokan"},
{(const void*)f3489, "japansights.js:54 belltower"},
{(const void*)f3526, "japanplaces.js:90 steephouse"},
{(const void*)w3540, "japanlittles.js:23 function"},
{(const void*)w3610, "coarse.js:77 function"},
{(const void*)f3615, "gallery.js:13 build3"},
{(const void*)f3628, "gallery.js:19 W8"},
{(const void*)w3744, "mend.js:25 function"},
{(const void*)f3829, "form3.js:138 P32"},
{(const void*)f3906, "houses.js:22 slope2"},
{(const void*)w4061, "wetland.js:24 function"},
{(const void*)w4159, "solid.js:25 shape9"},
{(const void*)w4233, "solid.js:72 function"},
{(const void*)w4253, "solid.js:88 function"},
{(const void*)w4303, "traffic.js:27 function"},
{(const void*)w4326, "traffic.js:152 rear"},
{(const void*)w4406, "gl.js:238 lens2"},
{(const void*)f4575, "builder.js:14 put5"},
{(const void*)w4694, "career.js:341 function"},
{(const void*)w4763, "career.js:670 function"},
{(const void*)w4885, "shopcal.js:15 function"},
{(const void*)w5057, "shopollie.js:89 function"},
{(const void*)w5176, "shophome.js:64 function"},
{(const void*)w5208, "shophome.js:116 function"},
{(const void*)f5328, "shopshed.js:249 corner3"}, {(const void*)w5328, "shopshed.js:249 corner3"},
{(const void*)w5454, "shopacts.js:56 function"},
{(const void*)f5480, "shopacts.js:94 bottle"},
{(const void*)w5587, "shopbig.js:12 function"},
{(const void*)f5592, "shopbig.js:22 home"},
{(const void*)f5655, "main.js:75 rebuild"},
{(const void*)f5692, "main.js:385 front5"},
{(const void*)w5742, "report.js:14 open"},
{(const void*)w5796, "noise.js:2 clamp"},
{(const void*)w5830, "motion.js:41 event"},
{(const void*)w5962, "draw.js:228 function"},
{(const void*)w5996, "dials2.js:35 back"},
{(const void*)w6056, "dials2.js:204 max"},
{(const void*)w6071, "dials2.js:245 live"},
{(const void*)w6128, "dials2.js:379 function"},
{(const void*)w6133, "dials2.js:386 back"},
{(const void*)w6185, "dials.js:67 poly"},
{(const void*)w6292, "dials.js:306 live"},
{(const void*)w6356, "dials.js:381 function"},
{(const void*)w6410, "built.js:21 function"},
{(const void*)w6462, "form.js:37 beginPath"},
{(const void*)w6507, "water.js:83 view"},
{(const void*)w6644, "germanydom.js:77 stationhall"},
{(const void*)f6691, "alpsview.js:63 way2"},
{(const void*)w6769, "germanysights.js:6 cooling"},
{(const void*)w6871, "germanyland.js:26 fruit"},
{(const void*)w6973, "germanylittles.js:24 coaltub"},
{(const void*)w6987, "germanylittles.js:54 hayracks"},
{(const void*)w7042, "europe.js:34 species"},
{(const void*)w7066, "roadfine.js:6 function"},
{(const void*)f7181, "roadfast.js:81 reach6"},
{(const void*)w7214, "roadclose.js:81 function"},
{(const void*)w7232, "roadsolid.js:39 ours"},
{(const void*)w7322, "traffic.js:24 function"},
{(const void*)w7330, "traffic.js:43 look"},
{(const void*)w7420, "figure.js:69 cry"},
{(const void*)w7513, "fauna.js:272 curveTo"},
{(const void*)w7616, "roadyard.js:66 function"},
{(const void*)w7743, "stationlocal.js:9 function"},
{(const void*)g7746, "stationlocal.js:10 function"}, {(const void*)w7746, "stationlocal.js:10 function"},
{(const void*)g7819, "stationplays.js:83 function"}, {(const void*)w7819, "stationplays.js:83 function"},
{(const void*)w7885, "stationplays.js:121 function"},
{(const void*)g7890, "stationplays.js:124 function"}, {(const void*)w7890, "stationplays.js:124 function"},
{(const void*)w8061, "stationlife.js:224 outside"},
{(const void*)w8175, "roadherd.js:21 begin"},
{(const void*)w8260, "carart.js:1166 function"},
{(const void*)w8345, "shopthings.js:1 fires"},
{(const void*)w8357, "shopthings.js:1 mix"},
{(const void*)w8509, "cloudpaint.js:137 wisp"},
{(const void*)w8592, "weather.js:88 low9"},
{(const void*)w8628, "wild.js:54 broken"},
{(const void*)w8679, "wild.js:139 hitch"},
{(const void*)w8708, "weatherview.js:57 held"},
{(const void*)f8724, "weatherview.js:83 some2"}, {(const void*)w8724, "weatherview.js:83 some2"},
{(const void*)w8735, "weatherview.js:108 function"},
{(const void*)w8789, "shopthings.js:48 function"},
{(const void*)w8849, "shopthings.js:131 mouse"},
{(const void*)w8853, "shopthings.js:134 torquecase"},
{(const void*)w8966, "light.js:29 function"},
{(const void*)w9006, "shelter.js:11 function"},
{(const void*)w9072, "alpssights.js:4 river3"},
{(const void*)w9139, "alpsvillage.js:5 matAt2"},
{(const void*)w9268, "alpslittles.js:4 snowy3"},
{(const void*)w9330, "alps.js:35 species"},
{(const void*)w9376, "nevadaview.js:31 ocotillo"},
{(const void*)w9378, "nevadaview.js:33 prickly"},
{(const void*)w9400, "nevadaview.js:139 cars"},
{(const void*)w9604, "nevadaregions.js:37 function"},
{(const void*)w9605, "nevadaregions.js:40 species"},
{(const void*)w9612, "nevadaregions.js:65 species"},
{(const void*)w9646, "nevadasights.js:12 rooted"},
{(const void*)w9800, "nevadalittles.js:22 tent"},
{(const void*)w9852, "nevadalittles.js:94 gardeners"},
{(const void*)f10026, "africaplants.js:9 h4"},
{(const void*)w10068, "africaplants.js:32 fever"},
{(const void*)w10162, "africalittles.js:67 donkeycart"},
{(const void*)w10203, "africaview.js:7 wheel4"},
{(const void*)w10275, "africaview.js:72 function"},
{(const void*)f10427, "asiaview.js:42 X"},
{(const void*)w10555, "asiaview.js:407 function"},
{(const void*)w10573, "asiaplaces.js:14 toddy"},
{(const void*)w10638, "asiaplaces.js:201 function"},
{(const void*)w10673, "asiaplaces.js:247 function"},
{(const void*)w10691, "africaplaces.js:19 cape"},
{(const void*)w10713, "africaplaces.js:126 whales"},
{(const void*)w10780, "africaplaces.js:203 function"},
{(const void*)w10799, "africaplaces.js:229 woolmules"},
{(const void*)w10976, "asia.js:76 species"},
{(const void*)w10987, "asia.js:144 function"},
{(const void*)w10993, "floridaview.js:12 begin"},
{(const void*)w11016, "floridaview.js:31 slashpine"},
{(const void*)w11033, "floridaview.js:128 turn"},
{(const void*)w11109, "floridaview.js:226 function"},
{(const void*)w11122, "floridaview.js:240 bonfire"},
{(const void*)w11137, "floridaview.js:255 pelicanposts"},
{(const void*)w11231, "floridaplaces.js:158 function"},
{(const void*)w11316, "floridaplaces.js:238 function"},
{(const void*)f11318, "floridaplaces.js:240 t"},
{(const void*)w11389, "floridacity.js:43 front2"},
{(const void*)w11465, "grains.js:4 fresh"},
{(const void*)w11622, "moontown.js:84 swing"},
{(const void*)w11799, "moonsights.js:18 cliffhomes"},
{(const void*)w11865, "dreamview.js:52 veil2"},
{(const void*)w12000, "japankit.js:96 function"},
{(const void*)w12021, "japankit.js:120 snowOn2"},
{(const void*)w12051, "japantokyo.js:86 mirror6"},
{(const void*)w12067, "japantokyo.js:155 function"},
{(const void*)w12078, "japantokyo.js:230 setHall"},
{(const void*)f12092, "japansights.js:7 at14"},
{(const void*)w12152, "japanplaces.js:61 fishharbour"},
{(const void*)w12197, "japanlittles.js:4 P28"},
{(const void*)w12227, "japanlittles.js:57 honestystall"},
{(const void*)w12392, "japan.js:86 species"},
{(const void*)w12394, "japan.js:91 function"},
{(const void*)f12434, "stamps.js:28 put5"},
{(const void*)f12511, "rails.js:77 panes5"},
{(const void*)w12517, "portal.js:7 near9"},
{(const void*)f12687, "moon.js:44 pt"}, {(const void*)w12687, "moon.js:44 pt"},
{(const void*)w12695, "moon.js:50 bore"},
{(const void*)w12855, "moon.js:149 function"},
{(const void*)w12936, "form3.js:8 span5"},
{(const void*)w12965, "form3.js:95 function"},
{(const void*)w13037, "tokyo.js:7 function"},
{(const void*)f13116, "scene.js:82 freeOf"},
{(const void*)w13148, "scene.js:98 function"},
{(const void*)w13168, "scene.js:112 function"},
{(const void*)f13231, "scene.js:178 r"},
{(const void*)w13266, "scene.js:217 function"},
{(const void*)w13308, "scene.js:278 want"},
{(const void*)w13336, "sky.js:50 move"},
{(const void*)w13414, "traffic.js:40 ears2"},
{(const void*)w13453, "traffic.js:137 nose"},
{(const void*)w13584, "traffic.js:366 first"},
{(const void*)w13640, "traffic.js:469 nose"},
{(const void*)w13649, "traffic.js:483 vanback"},
{(const void*)w13728, "traffic.js:626 moonrig"},
{(const void*)w13734, "traffic.js:632 function"},
{(const void*)w13759, "traffic.js:661 first"},
{(const void*)w13889, "young.js:32 limb4"},
{(const void*)w13913, "young.js:255 bonnet"},
{(const void*)w13922, "young.js:347 front"},
{(const void*)w14010, "street.js:286 front"},
{(const void*)w14014, "street.js:316 draw"},
{(const void*)w14038, "street.js:526 bonnet"},
{(const void*)w14045, "icons.js:4 function"},
{(const void*)w14052, "icons.js:13 on2"},
{(const void*)w14135, "cars3.js:82 dash"},
{(const void*)w14368, "out.js:56 function"},
{(const void*)w14534, "sunmap.js:23 function"},
{(const void*)w14604, "view.js:44 function"},
{(const void*)w14656, "view.js:127 farSpot"},
{(const void*)w14688, "clocks.js:62 on"},
{(const void*)w14689, "clocks.js:63 on"},
{(const void*)w14790, "room.js:32 strip"},
{(const void*)w14936, "cab.js:45 dial"},
{(const void*)w15013, "scene.js:145 clap"},
{(const void*)w15097, "scene.js:427 body"},
{(const void*)w15161, "crash.js:9 function"},
{(const void*)w15351, "garage.js:63 function"},
{(const void*)w15369, "garage.js:87 saw"},
{(const void*)w15372, "rival.js:3 at10"},
{(const void*)w15373, "rival.js:5 along2"},
{(const void*)w15378, "crowd.js:24 lim2"},
{(const void*)w15485, "surroundlife.js:6 up3"},
{(const void*)w15598, "surroundlife.js:122 function"},
{(const void*)w15661, "surroundlife.js:190 function"},
{(const void*)w15689, "surroundlife.js:208 function"},
{(const void*)w15705, "surroundlife.js:211 function"},
{(const void*)w15727, "surround.js:48 function"},
{(const void*)w15757, "surround.js:79 function"},
{(const void*)w15827, "surround.js:153 function"},
{(const void*)w15895, "surround.js:229 function"},
{(const void*)w15997, "station.js:142 function"},
{(const void*)w16072, "radio.js:52 build"},
{(const void*)w16120, "announcer.js:70 function"},
{(const void*)w16145, "stage.js:24 function"},
{(const void*)w16196, "stage.js:145 function"},
{(const void*)w16249, "venue.js:68 function"},
{(const void*)w16382, "tour.js:117 function"},
{(const void*)f16401, "tour.js:177 wide_"},
{(const void*)w16467, "pad.js:49 function"},
{(const void*)w16473, "pad.js:63 function"},
{(const void*)w16552, "career.js:212 bodyBill"},
{(const void*)w16714, "career.js:513 shift"},
{(const void*)w16735, "career.js:522 function"},
{(const void*)w16788, "career.js:585 ask"},
{(const void*)w16880, "career.js:895 function"},
{(const void*)w16938, "career.js:939 function"},
{(const void*)w17014, "careerrun.js:37 lands"},
{(const void*)w17054, "careerrun.js:108 function"},
{(const void*)w17089, "shoprudy.js:67 function"},
{(const void*)w17110, "shoprudy.js:74 function"},
{(const void*)w17133, "shopcar.js:35 function"},
{(const void*)w17249, "shopollie.js:35 covered"},
{(const void*)w17348, "shopollie.js:180 function"},
{(const void*)w17372, "shopollie.js:185 function"},
{(const void*)w17375, "shopollie.js:186 at"},
{(const void*)w17378, "shopollie.js:188 function"},
{(const void*)w17415, "shopdrive.js:1 HALF"},
{(const void*)w17455, "shopdrive.js:63 function"},
{(const void*)w17483, "shophome.js:25 function"},
{(const void*)w17695, "shopshed.js:111 at"},
{(const void*)w17697, "shopshed.js:113 brought"},
{(const void*)w17726, "shopshed.js:178 function"},
{(const void*)w17822, "shoplife.js:30 at"},
{(const void*)w17862, "shoplife.js:43 function"},
{(const void*)w17954, "shopsound.js:30 new_"},
{(const void*)w18115, "shopview.js:33 job"},
{(const void*)w18120, "shopview.js:37 function"},
{(const void*)w18249, "firstplaces.js:7 st"},
{(const void*)w18362, "firstevening.js:40 function"},
{(const void*)w18377, "firstevening.js:65 step"},
{(const void*)w18386, "firstevening.js:83 function"},
{(const void*)w18398, "firstevening.js:117 draw"},
{(const void*)w18449, "firstevening.js:179 function"},
{(const void*)w18481, "tin.js:43 function"},
{(const void*)w18515, "tin.js:102 block"},
{(const void*)w18558, "lastweek.js:69 function"},
{(const void*)w18597, "weekcard.js:50 planks3"},
{(const void*)w18657, "weekcard.js:106 back"},
{(const void*)w18915, "careerview.js:187 function"},
{(const void*)w18916, "careerview.js:187 function"},
{(const void*)w19111, "main.js:259 muchKey"},
{(const void*)w19122, "main.js:270 function"},
{(const void*)w19182, "main.js:332 function"},
{(const void*)w19246, "main.js:387 function"},
{(const void*)w19301, "main.js:434 point"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
