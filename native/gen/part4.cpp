#include "game.hpp"
// h4 9334
Value f35(double e_7287, Value w_7254, Value side7_7258, double f3_7256, double j_7257) { Globals& G = *now_; 
return ({ const Value t386[] = {get(w_7254, NM(106), SITE(286)), Value(((5210.0 + e_7287) + (less(side7_7258, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7256), Value(j_7257)}; call(G.hash_226, undefined, t386, uint32_t(4)); });
}
// lies 9887
Value f78(Value D9_7548, Value S37_7549, Value o_7550, Value ground5_7551, Value z_7552, Value T4_7553, double m3_7554, Value prof_7555, double near13_7556, double reach7_7557, double k_7558) { Globals& G = *now_; 
Value q2_7559 = ({ const Value t708 = o_7550; Value t707 = get(t708, NM(195), SITE(552)); if (!truthy(t707)) { t707 = Value(object()); set(t708, NM(195), t707, SITE(553)); } t707; }); double high4_7560 = (num(T4_7553) / m3_7554); double ray_7561 = Jhypot(1.0, num(get(D9_7548, NM(183), SITE(554)))); Value es_7562 = ({ const Value t709[] = {Value((num(({ Value t710 = get(S37_7549, NM(188), SITE(555)); add(t710, Value(((num(get(S37_7549, NM(187), SITE(556))) * high4_7560) * ray_7561))); })) * m3_7554))}; call(G.rings_358, undefined, t709, uint32_t(1)); });
if (truthy(({ const Value t724 = ({ const Value t716 = ({ const Value t715 = ({ const Value t714 = ({ const Value t713 = ({ const Value t712 = ({ const Value t711 = get(q2_7559, NM(90), SITE(557)); !truthy(t711) ? t711 : get(G.KEPT_361, NM(101), SITE(558)); }); !truthy(t712) ? t712 : Value(equal(get(q2_7559, NM(196), SITE(559)), es_7562)); }); !truthy(t713) ? t713 : Value(equal(get(q2_7559, NM(190), SITE(560)), prof_7555)); }); !truthy(t714) ? t714 : Value(equal(get(q2_7559, NM(197), SITE(561)), Value(near13_7556))); }); !truthy(t715) ? t715 : Value(equal(get(q2_7559, NM(198), SITE(562)), Value(reach7_7557))); }); !truthy(t716) ? t716 : Value(equal(get(q2_7559, NM(135), SITE(563)), Value(k_7558))); }); !truthy(t724) ? t724 : Value((({ double t723 = (({ double t721 = ({ double t719 = std::fabs(({ Value t717 = get(q2_7559, NM(7), SITE(564)); (num(t717) - num(get(D9_7548, NM(7), SITE(565)))); })); (t719 + std::fabs(({ Value t718 = get(q2_7559, NM(108), SITE(566)); (num(t718) - num(get(D9_7548, NM(108), SITE(567)))); }))); }); (t721 + (std::fabs(({ Value t720 = get(q2_7559, NM(187), SITE(568)); (num(t720) - num(get(S37_7549, NM(187), SITE(569)))); })) * ray_7561)); }) * num(T4_7553)); (t723 + (std::fabs(({ Value t722 = get(q2_7559, NM(188), SITE(570)); (num(t722) - num(get(S37_7549, NM(188), SITE(571)))); })) * m3_7554)); }) < 0.06)); }))) {
return get(q2_7559, NM(90), SITE(572));
}
Value R3_7563 = ({ const Value t725 = es_7562; ({ const Value t726[] = {Value(function(w79, "", 1, {D9_7548, ground5_7551, o_7550, z_7552, Value(high4_7560), prof_7555, Value(near13_7556), Value(reach7_7557), q2_7559, Value(k_7558), S37_7549}, 2))}; invoke(t725, NM(16), SITE(573), t726, uint32_t(1)); }); });
double end_7564 = 1000000000.0;
for (Walk t727(R3_7563); t727.next();) { Value l_7566 = t727.now();
(void)(end_7564 = ({ double t728 = end_7564; Jmin(t728, num(get(l_7566, NM(75), SITE(574)))); }));
}
(void)({ const Value t729 = es_7562; set(q2_7559, NM(196), t729, SITE(575)); t729; });
(void)({ const Value t730 = prof_7555; set(q2_7559, NM(190), t730, SITE(576)); t730; });
(void)({ const double t731 = near13_7556; set(q2_7559, NM(197), Value(t731), SITE(577)); t731; });
(void)({ const double t732 = reach7_7557; set(q2_7559, NM(198), Value(t732), SITE(578)); t732; });
(void)({ const double t733 = k_7558; set(q2_7559, NM(135), Value(t733), SITE(579)); t733; });
(void)({ const Value t734 = get(D9_7548, NM(7), SITE(580)); set(q2_7559, NM(7), t734, SITE(581)); t734; });
(void)({ const Value t735 = get(D9_7548, NM(108), SITE(582)); set(q2_7559, NM(108), t735, SITE(583)); t735; });
(void)({ const Value t736 = get(S37_7549, NM(187), SITE(584)); set(q2_7559, NM(187), t736, SITE(585)); t736; });
(void)({ const Value t737 = get(S37_7549, NM(188), SITE(586)); set(q2_7559, NM(188), t737, SITE(587)); t737; });
return ({ const Value t738 = made(SHAPE(16), {R3_7563, Value(end_7564)}); set(q2_7559, NM(90), t738, SITE(588)); t738; });
}
// note2 10275
Value f107(Value l_7820, Value c2_7821, Value X_7790, Value Y_7791, Value out10_7793, Box* n3_7799) { Globals& G = *now_; 
if (truthy(({ const Value t1054 = ({ const Value t1053 = ({ const Value t1052 = G.quiet2_387; truthy(t1052) ? t1052 : Value(!truthy(l_7820)); }); truthy(t1053) ? t1053 : get(l_7820, NM(218), SITE(714)); }); truthy(t1054) ? t1054 : Value(less(lengthOf(l_7820, SITE(715)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1056 = listOf(({ const Value t1055[] = {get(c2_7821, NM(25), SITE(716))}; call(G.colourOf_385, undefined, t1055, uint32_t(1)); })); Value q2_7822 = element(t1056, 0.0); Value a2_7823 = element(t1056, 1.0); double al_7824 = (num(a2_7823) * num(get(c2_7821, NM(45), SITE(717))));
if (((al_7824 < 0.6) || !equal(get(c2_7821, NM(220), SITE(718)), TX(97)))) {
return undefined;
}
Value x02_7825 = Value(1000000000.0); Value x12_7826 = Value((-1000000000.0)); Value y02_7827 = Value(1000000000.0); Value y12_7828 = Value((-1000000000.0));
{ double i_7830 = 0.0;
for (; ({ double t1058 = i_7830; less(Value(t1058), lengthOf(l_7820, SITE(719)), 0); }); (i_7830 = (i_7830 + 1.0))) {
{
Value X__7831 = ({ const Value t1059[] = {element(element(l_7820, i_7830), 0.0)}; call(X_7790, undefined, t1059, uint32_t(1)); }); Value Y__7832 = ({ const Value t1060[] = {element(element(l_7820, i_7830), 1.0)}; call(Y_7791, undefined, t1060, uint32_t(1)); });
if (less(X__7831, x02_7825, 0)) {
(void)(x02_7825 = X__7831);
}
if (less(X__7831, x12_7826, 1)) {
(void)(x12_7826 = X__7831);
}
if (less(Y__7832, y02_7827, 0)) {
(void)(y02_7827 = Y__7832);
}
if (less(Y__7832, y12_7828, 1)) {
(void)(y12_7828 = Y__7832);
}
}
} }
if ((({ double t1063 = ({ Value t1061 = x12_7826; (num(t1061) - num(x02_7825)); }); (t1063 * ({ Value t1062 = y12_7828; (num(t1062) - num(y02_7827)); })); }) < 0.06)) {
return undefined;
}
Value p_7829 = Value(array());
for (Walk t1064(l_7820); t1064.next();) { const Value t1065 = listOf(t1064.now()); Value x_7833 = element(t1065, 0.0); Value y_7834 = element(t1065, 1.0);
{
Value X__7835 = ({ const Value t1066[] = {x_7833}; call(X_7790, undefined, t1066, uint32_t(1)); }); Value Y__7836 = ({ const Value t1067[] = {y_7834}; call(Y_7791, undefined, t1067, uint32_t(1)); }); Value o_7837 = element(p_7829, (num(lengthOf(p_7829, SITE(720))) - 1.0));
if ((!truthy(o_7837) || (({ double t1068 = std::fabs((num(element(o_7837, 0.0)) - num(X__7835))); (t1068 + std::fabs((num(element(o_7837, 1.0)) - num(Y__7836)))); }) > 0.02))) {
(void)({ const Value t1069 = p_7829; ({ const Value t1070[] = {listed({X__7835, Y__7836})}; invoke(t1069, NM(2), SITE(721), t1070, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_7829, SITE(722)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1071 = out10_7793; ({ const Value t1072[] = {made(SHAPE(19), {p_7829, q2_7822, Value(al_7824), Value(({ const double t1073 = num(n3_7799->v); n3_7799->v = Value((t1073 + 1.0)); t1073; })), get(l_7820, NM(15), SITE(723)), x02_7825, x12_7826, y02_7827, y12_7828})}; invoke(t1071, NM(2), SITE(724), t1072, uint32_t(1)); }); });
return undefined;
}
// waves 11419
Value w175(const Call& c) { Globals& G = *now_; (void)c;     Value K_8300 = c[0]; const Value t1910 = c[1]; needObject(t1910); Value H6_8301 = get(t1910, NM(200), SITE(1256)); Value z0_8302 = get(t1910, NM(109), SITE(1257)); Value z1_8303 = get(t1910, NM(328), SITE(1258)); Value t1911 = get(t1910, NM(49), SITE(1259)); if (t1911.undef()) t1911 = Value(0.0); Value id_8304 = t1911; Value t1912 = get(t1910, NM(65), SITE(1260)); if (t1912.undef()) t1912 = ({ const Value t1913[] = {K_8300}; call(G.roughOf_455, undefined, t1913, uint32_t(1)); }); Value rough_8305 = t1912; Value t1914 = get(t1910, NM(291), SITE(1261)); if (t1914.undef()) t1914 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_8306 = t1914; Value t1915 = get(t1910, NM(95), SITE(1262)); if (t1915.undef()) t1915 = Value(1.0); Value a2_8307 = t1915; 
const Value t1916 = K_8300; needObject(t1916); Value c2_8308 = get(t1916, NM(128), SITE(1263)); Value css12_8309 = get(t1916, NM(233), SITE(1264)); Value mixc16_8310 = get(t1916, NM(234), SITE(1265)); Value L3_8311 = get(t1916, NM(171), SITE(1266)); Value PX_8312 = get(t1916, NM(296), SITE(1267)); Value PY_8313 = get(t1916, NM(297), SITE(1268)); Value box10_8314 = get(t1916, NM(82), SITE(1269)); Value right_8315 = get(t1916, NM(300), SITE(1270)); Value s2_8316 = get(t1916, NM(77), SITE(1271)); Value f3_8317 = get(t1916, NM(181), SITE(1272)); Value dz_8318 = get(t1916, NM(285), SITE(1273)); Value time_8319 = get(t1916, NM(123), SITE(1274)); Value here3_8320 = get(t1916, NM(120), SITE(1275)); Value y02_8321 = ({ const Value t1917[] = {H6_8301, z1_8303}; call(PY_8313, undefined, t1917, uint32_t(2)); }); Value y12_8322 = ({ const Value t1918[] = {H6_8301, z0_8302}; call(PY_8313, undefined, t1918, uint32_t(2)); }); double tall2_8323 = (num(y12_8322) - num(y02_8321));
if ((tall2_8323 < 1.5)) {
return undefined;
}
const Value t1919 = f172(K_8300); needObject(t1919); Value S37_8324 = get(t1919, NM(77), SITE(1276)); Value M7_8325 = get(t1919, NM(235), SITE(1277)); double wind_8326 = ((-num(({ const Value t1920 = get(here3_8320, NM(273), SITE(1278)); truthy(t1920) ? t1920 : Value(0.0); }))) * 0.22); Value gone2_8327 = f174(K_8300); Value light4_8328 = ({ const Value t1921[] = {({ const Value t1922[] = {get(L3_8311, NM(274), SITE(1279)), get(L3_8311, NM(48), SITE(1280)), Value(0.3)}; call(mixc16_8310, undefined, t1922, uint32_t(3)); }), G.WHITE3_451, Value((0.22 + (0.22 * num(get(L3_8311, NM(263), SITE(1281))))))}; call(mixc16_8310, undefined, t1921, uint32_t(3)); }); Value dark5_8329 = ({ const Value t1923[] = {({ const Value t1924[] = {get(L3_8311, NM(13), SITE(1282)), ({ const Value t1925 = L3_8311; ({ const Value t1926[] = {tint4_8306}; invoke(t1925, NM(267), SITE(1283), t1926, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_8310, undefined, t1924, uint32_t(3)); }), G.BLACK3_452, Value(0.34)}; call(mixc16_8310, undefined, t1923, uint32_t(3)); }); double calm2_8330 = (1.0 - num(rough_8305)); Value D9_8331 = Value(array()); Value W8_8332 = Value(array()); Value G16_8333 = Value(array()); Value C5_8334 = Value(array()); double many4_8335 = (0.42 + (0.5 * num(rough_8305)));
{ double i_8337 = std::ceil(({ double t1928 = std::log((num(z0_8302) / G.AT0_458)); (t1928 / std::log(G.ROW_457)); })); double i1_8338 = std::floor(({ double t1929 = std::log((num(z1_8303) / G.AT0_458)); (t1929 / std::log(G.ROW_457)); }));
for (; (i_8337 <= i1_8338); (i_8337 = (i_8337 + 1.0))) {
{
double lev_8339 = 0.0;
while (((lev_8339 < 7.0) && !truthy(double(i32(({ double t1930 = i_8337; double(i32(t1930) >> (u32(lev_8339) & 31)); })) & i32(1.0))))) {
(lev_8339 = (lev_8339 + 1.0));
}
double z_8340 = ({ double t1932 = G.AT0_458; (t1932 * ({ double t1931 = G.ROW_457; Jpow(t1931, i_8337); })); }); Value y_8341 = ({ const Value t1933[] = {H6_8301, Value(z_8340)}; call(PY_8313, undefined, t1933, uint32_t(2)); }); double room8_8342 = ({ double t1935 = (num(({ const Value t1934[] = {H6_8301, Value((z_8340 / G.ROW_457))}; call(PY_8313, undefined, t1934, uint32_t(2)); })) - num(y_8341)); (t1935 * Jpow(2.0, lev_8339)); }); Value show4_8343 = ({ const Value t1936[] = {Value(((room8_8342 - 1.3) / 1.3))}; call(G.clamp4_222, undefined, t1936, uint32_t(1)); });
if (less(show4_8343, Value(0.05), 0)) {
continue;
}
double m3_8344 = (num(f3_8317) / num(add(Value(z_8340), dz_8318))); double gap3_8345 = Jmax(9.0, (z_8340 * (0.1 + (0.16 * num(({ const Value t1937[] = {id_8304, Value(3102.0), Value(i_8337)}; call(G.hash_226, undefined, t1937, uint32_t(3)); })))))); double sh3_8346 = (num(gone2_8327) * (0.7 + (0.6 * num(({ const Value t1938[] = {id_8304, Value(3103.0), Value(i_8337)}; call(G.hash_226, undefined, t1938, uint32_t(3)); }))))); double a0_8347 = (std::floor((((num(s2_8316) - (({ Value t1940 = ({ const Value t1939[] = {s2_8316, Value(z_8340)}; call(PX_8312, undefined, t1939, uint32_t(2)); }); (num(t1940) - num(get(box10_8314, NM(7), SITE(1284)))); }) / m3_8344)) - sh3_8346) / gap3_8345)) - 1.0); double b0_8348 = (std::ceil(((num(add(s2_8316, Value(((num(right_8315) - num(({ const Value t1941[] = {s2_8316, Value(z_8340)}; call(PX_8312, undefined, t1941, uint32_t(2)); }))) / m3_8344)))) - sh3_8346) / gap3_8345)) + 1.0);
if (((b0_8348 - a0_8347) > 90.0)) {
continue;
}
{ double j_8349 = a0_8347;
for (; (j_8349 <= b0_8348); (j_8349 = (j_8349 + 1.0))) {
{
Value r_8350 = ({ const Value t1943[] = {add(id_8304, Value(i_8337)), Value(3104.0), Value(j_8349)}; call(G.hash_226, undefined, t1943, uint32_t(3)); });
if (less(r_8350, Value(many4_8335), 1)) {
continue;
}
double big3_8351 = (num(show4_8343) * num(({ const Value t1944[] = {Value((((many4_8335 - num(r_8350)) / 0.05) + 0.2))}; call(G.clamp4_222, undefined, t1944, uint32_t(1)); }))); double X_8352 = ((({ double t1946 = j_8349; (t1946 + (0.8 * num(({ const Value t1945[] = {add(id_8304, Value(i_8337)), Value(3105.0), Value(j_8349)}; call(G.hash_226, undefined, t1945, uint32_t(3)); })))); }) * gap3_8345) + sh3_8346); Value x_8353 = ({ const Value t1947[] = {Value(X_8352), Value(z_8340)}; call(PX_8312, undefined, t1947, uint32_t(2)); }); double wl_8354 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t1948[] = {add(id_8304, Value(i_8337)), Value(3106.0), Value(j_8349)}; call(G.hash_226, undefined, t1948, uint32_t(3)); })))) + (5.0 * calm2_8330)) * Jmin((m3_8344 * 1.4), 6.0))) * (0.3 + (0.7 * big3_8351))); double bob_8355 = ({ double t1951 = (num(rough_8305) * 0.5); (t1951 * std::sin(({ double t1950 = ({ double t1949 = (num(time_8319) * num(add(Value(1.1), r_8350))); (t1949 + (j_8349 * 2.1)); }); (t1950 + i_8337); }))); }); double th2_8356 = (Jmax(0.7, Jmin(2.4, (m3_8344 * (0.1 + (0.22 * num(rough_8305)))))) * big3_8351); double px3_8357 = ({ Value t1954 = element(S37_8324, 1.0); (num(t1954) * std::exp((-Jpow(({ double t1953 = (num(x_8353) - num(element(S37_8324, 0.0))); (t1953 / ({ double t1952 = (10.0 + ((num(y_8341) - num(y02_8321)) * 0.7)); (t1952 + (26.0 * num(rough_8305))); })); }), 2.0)))); }); double pm_8358 = ({ Value t1957 = element(M7_8325, 1.0); (num(t1957) * std::exp((-Jpow(({ double t1956 = (num(x_8353) - num(element(M7_8325, 0.0))); (t1956 / ({ double t1955 = (9.0 + ((num(y_8341) - num(y02_8321)) * 0.6)); (t1955 + (18.0 * num(rough_8305))); })); }), 2.0)))); }); double g_8359 = Jmax(px3_8357, pm_8358);
if ((g_8359 > 0.06)) {
(void)({ const Value t1958 = G16_8333; ({ const Value t1959[] = {listed({Value((num(x_8353) - (wl_8354 / 2.0))), add(y_8341, Value(bob_8355)), Value(wl_8354), Value(th2_8356), Value(g_8359), Value((px3_8357 > pm_8358))})}; invoke(t1958, NM(2), SITE(1285), t1959, uint32_t(1)); }); });
} else {
(void)({ const Value t1960 = ((Jmod((num(r_8350) * 97.0), 1.0) < 0.5) ? D9_8331 : W8_8332); ({ const Value t1961[] = {listed({Value((num(x_8353) - (wl_8354 / 2.0))), add(y_8341, Value(bob_8355)), Value(wl_8354), Value(th2_8356)})}; invoke(t1960, NM(2), SITE(1286), t1961, uint32_t(1)); }); });
}
if ((less(rough_8305, Value(0.62), 1) && (z_8340 < 2600.0))) {
{
double k_8360 = Jmod(({ double t1963 = (num(time_8319) * 0.35); (t1963 + (num(({ const Value t1962[] = {add(id_8304, Value(i_8337)), Value(3107.0), Value(j_8349)}; call(G.hash_226, undefined, t1962, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t1967 = ({ const Value t1964[] = {add(id_8304, Value(i_8337)), Value(3108.0), Value(j_8349), Value(std::floor(({ double t1966 = (num(time_8319) * 0.35); (t1966 + (num(({ const Value t1965[] = {add(id_8304, Value(i_8337)), Value(3107.0), Value(j_8349)}; call(G.hash_226, undefined, t1965, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_226, undefined, t1964, uint32_t(4)); }); less(t1967, Value(((num(rough_8305) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t1968 = C5_8334; ({ const Value t1969[] = {listed({add(x_8353, Value(((wind_8326 * k_8360) * m3_8344))), Value((num(y_8341) - 0.5)), Value(Jmax(2.0, ((wl_8354 * 0.5) * std::sin((k_8360 * M_PI))))), Value(Jmax(1.0, (th2_8356 * 1.1)))})}; invoke(t1968, NM(2), SITE(1287), t1969, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f176(D9_8331, dark5_8329, (num(a2_8307) * (0.1 + (0.28 * num(rough_8305)))), c2_8308, css12_8309);
(void)f176(W8_8332, light4_8328, ({ double t1970 = (num(a2_8307) * (0.14 + (0.2 * num(rough_8305)))); (t1970 * (0.35 + (0.65 * num(get(L3_8311, NM(263), SITE(1288)))))); }), c2_8308, css12_8309);
for (Walk t1971(listed({Value(true), Value(false)})); t1971.next();) { Value sun_8368 = t1971.now();
for (Walk t1972(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t1972.next();) { const Value t1973 = listOf(t1972.now()); Value lo_8369 = element(t1973, 0.0); Value hi_8370 = element(t1973, 1.0);
(void)({ Value t1978 = ({ const Value t1974 = G16_8333; ({ const Value t1975[] = {Value(function(w177, "", 1, {sun_8368, lo_8369, hi_8370}, 2))}; invoke(t1974, NM(52), SITE(1289), t1975, uint32_t(1)); }); }); Value t1979 = (truthy(sun_8368) ? ({ const Value t1976[] = {get(L3_8311, NM(231), SITE(1290)), G.WHITE3_451, Value(0.25)}; call(mixc16_8310, undefined, t1976, uint32_t(3)); }) : ({ const Value t1977[] = {get(L3_8311, NM(48), SITE(1291)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc16_8310, undefined, t1977, uint32_t(3)); })); f176(t1978, t1979, (num(a2_8307) * (less(lo_8369, Value(0.1), 0) ? 0.35 : 0.8)), c2_8308, css12_8309); });
}
}
(void)({ Value t1981 = ({ const Value t1980[] = {get(L3_8311, NM(78), SITE(1292)), G.WHITE3_451, Value((0.25 + (0.7 * num(get(L3_8311, NM(263), SITE(1293))))))}; call(mixc16_8310, undefined, t1980, uint32_t(3)); }); f176(C5_8334, t1981, (num(a2_8307) * 0.85), c2_8308, css12_8309); });
return undefined;
}
// r 11659
Value f191(double n4_8549, Value o_8528) { Globals& G = *now_; 
return ({ const Value t2352[] = {get(o_8528, NM(106), SITE(1552)), Value(n4_8549)}; call(G.hash_226, undefined, t2352, uint32_t(2)); });
}
// flag 13250
Value f230(Value K_8826, Value x_8827, Value y_8828, Value m3_8829, double h4_8830, Value seed2_8831) { Globals& G = *now_; 
const Value t2888 = K_8826; needObject(t2888); Value c2_8832 = get(t2888, NM(128), SITE(1852)); Value css12_8833 = get(t2888, NM(233), SITE(1853)); Value L3_8834 = get(t2888, NM(171), SITE(1854)); Value mixc16_8835 = get(t2888, NM(234), SITE(1855)); Value red_8836 = ({ const Value t2890 = ({ const Value t2889[] = {K_8826}; call(G.near2_546, undefined, t2889, uint32_t(1)); }); ({ const Value t2891[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t2890, undefined, t2891, uint32_t(1)); }); }); Value wh_8837 = ({ const Value t2893 = ({ const Value t2892[] = {K_8826}; call(G.near2_546, undefined, t2892, uint32_t(1)); }); ({ const Value t2894[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t2893, undefined, t2894, uint32_t(1)); }); }); double w_8838 = (1.5 * num(m3_8829)); Value t_8839 = add(Value((num(get(K_8826, NM(123), SITE(1856))) * 3.0)), seed2_8831);
(void)({ const Value t2895 = get(K_8826, NM(239), SITE(1857)); set(c2_8832, NM(158), t2895, SITE(1858)); t2895; });
(void)({ const double t2896 = Jmax(0.8, (0.07 * num(m3_8829))); set(c2_8832, NM(162), Value(t2896), SITE(1859)); t2896; });
(void)({ const Value t2897 = c2_8832; invoke(t2897, NM(159), SITE(1860), nullptr, uint32_t(0)); });
(void)({ const Value t2898 = c2_8832; ({ const Value t2899[] = {x_8827, y_8828}; invoke(t2898, NM(166), SITE(1861), t2899, uint32_t(2)); }); });
(void)({ const Value t2900 = c2_8832; ({ const Value t2901[] = {x_8827, Value((num(y_8828) - (h4_8830 * num(m3_8829))))}; invoke(t2900, NM(165), SITE(1862), t2901, uint32_t(2)); }); });
(void)({ const Value t2902 = c2_8832; invoke(t2902, NM(163), SITE(1863), nullptr, uint32_t(0)); });
double d_8840 = (-Jsign(num(({ const Value t2903 = get(get(K_8826, NM(120), SITE(1864)), NM(273), SITE(1865)); truthy(t2903) ? t2903 : Value(1.0); }))));
for (Walk t2904((equal(get(get(get(K_8826, NM(119), SITE(1866)), NM(78), SITE(1867)), NM(49), SITE(1868)), TX(35)) ? (truthy(Jmod(num(seed2_8831), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_8837}), listed({Value(0.5), Value(1.0), ({ const Value t2907 = ({ const Value t2906[] = {K_8826}; call(G.near2_546, undefined, t2906, uint32_t(1)); }); ({ const Value t2908[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t2907, undefined, t2908, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t2910 = ({ const Value t2909[] = {K_8826}; call(G.near2_546, undefined, t2909, uint32_t(1)); }); ({ const Value t2911[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t2910, undefined, t2911, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_8836}), listed({Value(0.67), Value(1.0), ({ const Value t2913 = ({ const Value t2912[] = {K_8826}; call(G.near2_546, undefined, t2912, uint32_t(1)); }); ({ const Value t2914[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t2913, undefined, t2914, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_8831), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_8836}), listed({Value(0.5), Value(1.0), wh_8837})}) : listed({listed({Value(0.0), Value(0.33), red_8836}), listed({Value(0.33), Value(0.67), wh_8837}), listed({Value(0.67), Value(1.0), red_8836})})))); t2904.next();) { const Value t2905 = listOf(t2904.now()); Value a2_8841 = element(t2905, 0.0); Value b_8842 = element(t2905, 1.0); Value col_8843 = element(t2905, 2.0);
{
(void)({ const Value t2915 = col_8843; set(c2_8832, NM(25), t2915, SITE(1869)); t2915; });
(void)({ const Value t2916 = c2_8832; invoke(t2916, NM(159), SITE(1870), nullptr, uint32_t(0)); });
double H6_8844 = (1.1 * num(m3_8829));
{ double e_8845 = 0.0;
for (; (e_8845 <= 6.0); (e_8845 = (e_8845 + 1.0))) {
(void)({ const Value t2918 = c2_8832; ({ const Value t2919[] = {add(x_8827, Value((((d_8840 * e_8845) / 6.0) * w_8838))), Value(({ double t2923 = ({ double t2922 = ({ double t2920 = (num(y_8828) - (h4_8830 * num(m3_8829))); (t2920 + (num(a2_8841) * H6_8844)); }); (t2922 + (({ double t2921 = ((std::sin((num(t_8839) - e_8845)) * 0.07) * num(m3_8829)); (t2921 * e_8845); }) / 3.0)); }); (t2923 + ((e_8845 * 0.04) * num(m3_8829))); }))}; invoke(t2918, NM(165), SITE(1871), t2919, uint32_t(2)); }); });
} }
{ double e_8846 = 6.0;
for (; (e_8846 >= 0.0); (e_8846 = (e_8846 - 1.0))) {
(void)({ const Value t2925 = c2_8832; ({ const Value t2926[] = {add(x_8827, Value((((d_8840 * e_8846) / 6.0) * w_8838))), Value(({ double t2930 = ({ double t2929 = ({ double t2927 = (num(y_8828) - (h4_8830 * num(m3_8829))); (t2927 + (num(b_8842) * H6_8844)); }); (t2929 + (({ double t2928 = ((std::sin((num(t_8839) - e_8846)) * 0.07) * num(m3_8829)); (t2928 * e_8846); }) / 3.0)); }); (t2930 + ((e_8846 * 0.04) * num(m3_8829))); }))}; invoke(t2925, NM(165), SITE(1872), t2926, uint32_t(2)); }); });
} }
(void)({ const Value t2931 = c2_8832; invoke(t2931, NM(161), SITE(1873), nullptr, uint32_t(0)); });
}
}
(void)({ mixc16_8835; undefined; });
(void)({ css12_8833; undefined; });
(void)({ L3_8834; undefined; });
return undefined;
}
// function 17109
Value w290(const Call& c) { (void)c;     Value v_9348 = c[0]; 
return Value((num(v_9348) * 0.9));
}
// wires 19646
Value w444(const Call& c) { (void)c;   Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10048 = c[0]; 
Value c2_10049 = f405(s2_10048, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double x_10050 = (num(s2_10048) - num(get(c2_10049, NM(98), SITE(3416))));
return ({ const Value t5326 = ({ const Value t5324 = get(c2_10049, NM(408), SITE(3417)); ({ const Value t5325[] = {Value(function(w445, "", 1, {Value(x_10050)}, 2))}; invoke(t5324, NM(355), SITE(3418), t5325, uint32_t(1)); }); }); truthy(t5326) ? t5326 : null; });
}
// disc 19766
Value f457(Value R3_10163, Value col_10164, Value c2_10146, Value x_10149, Value r_10150) { Globals& G = *now_; 
(void)({ const Value t5503 = col_10164; set(c2_10146, NM(25), t5503, SITE(3524)); t5503; });
(void)({ const Value t5504 = c2_10146; invoke(t5504, NM(159), SITE(3525), nullptr, uint32_t(0)); });
(void)({ const Value t5505 = c2_10146; ({ const Value t5506[] = {x_10149, r_10150, R3_10163, Value(0.0), Value(G.TAU12_685)}; invoke(t5505, NM(175), SITE(3526), t5506, uint32_t(5)); }); });
(void)({ const Value t5507 = c2_10146; invoke(t5507, NM(161), SITE(3527), nullptr, uint32_t(0)); });
return undefined;
}
// skyline 24565
Value f510(Value K_10600, double n3_10601, Value z_10602, double dx_10603, double i0_10604, double N8_10605, Value Y_10606) { Globals& G = *now_; 
Value M7_10607 = get(get(get(K_10600, NM(119), SITE(4496)), NM(78), SITE(4497)), NM(610), SITE(4498)); Value R3_10608 = element(get(M7_10607, NM(611), SITE(4499)), z_10602); Value key7_10609 = get(K_10600, NM(78), SITE(4500));
Value m3_10610 = ({ const Value t6650 = G.store2_837; ({ const Value t6651[] = {key7_10609}; invoke(t6650, NM(176), SITE(4501), t6651, uint32_t(1)); }); });
if (!truthy(m3_10610)) {
(void)({ const Value t6652 = G.store2_837; ({ const Value t6653[] = {key7_10609, (m3_10610 = Value(object()))}; invoke(t6652, NM(179), SITE(4502), t6653, uint32_t(2)); }); });
}
Value r_10611 = element(m3_10610, z_10602);
if ((!truthy(r_10611) || !equal(get(r_10611, NM(237), SITE(4503)), Value(dx_10603)))) {
(void)(r_10611 = ({ Value t6659 = m3_10610; ({ const Value t6658 = ({ const Value t6654[] = {get(get(K_10600, NM(119), SITE(4504)), NM(106), SITE(4505)), Value(n3_10601), ({ Obj* t6655 = object(2); t6655->put(NM(188), Value((({ Value t6657 = get(R3_10608, NM(450), SITE(4506)); (num(t6657) - (({ Value t6656 = get(R3_10608, NM(428), SITE(4507)); (num(t6656) - num(get(R3_10608, NM(450), SITE(4508)))); }) * 1.1)); }) - 500.0))); copyInto(t6655, R3_10608); Value{t6655}; }), Value(dx_10603)}; construct(G.Row_838, t6654, uint32_t(4)); }); put(t6659, z_10602, t6658); t6658; }); }));
}
double g_10612 = ({ double t6661 = ({ Value t6660 = get(R3_10608, NM(236), SITE(4509)); (num(t6660) * num(get(K_10600, NM(181), SITE(4510)))); }); (t6661 / num(add(z_10602, get(K_10600, NM(285), SITE(4511))))); }); Value yh_10613 = get(K_10600, NM(612), SITE(4512));
{ double i_10614 = 0.0;
for (; (i_10614 < N8_10605); (i_10614 = (i_10614 + 1.0))) {
(void)({ double t6667 = i_10614; ({ const double t6666 = (num(yh_10613) - (({ Value t6665 = ({ const Value t6663 = r_10611; ({ const Value t6664[] = {Value((i0_10604 + i_10614))}; invoke(t6663, NM(53), SITE(4513), t6664, uint32_t(1)); }); }); (num(t6665) - num(get(K_10600, NM(613), SITE(4514)))); }) * g_10612)); put(Y_10606, Value(t6667), Value(t6666)); t6666; }); });
} }
return r_10611;
}
// at14 24801
double f522(double u_10796, Value e_10771, Value f3_10772, Value Z6_10770) { 
return ({ double t7067 = (num(e_10771) * num(f3_10772)); (t7067 * ({ double t7066 = (1.0 / num(add(Z6_10770, Value(u_10796)))); (t7066 - (1.0 / num(Z6_10770))); })); });
}
// beer 25657
Value w567(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t7811 = (num(x_10991) - 0.035); double t7812 = (num(y_10992) - 0.04); f555(Value(t7811), Value(t7812), 0.08, 0.13, ({ const Value t7810[] = {TX(348)}; call(tint4_10983, undefined, t7810, uint32_t(1)); }), undefined, area5_10986); });
(void)({ double t7814 = (num(x_10991) - 0.035); Value t7815 = add(y_10992, Value(0.09)); f555(Value(t7814), t7815, 0.08, 0.035, ({ const Value t7813[] = {TX(349)}; call(tint4_10983, undefined, t7813, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// function 26753
Value w683(const Call& c) { (void)c;   Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_11340 = c.fn->held_()[1];  Value g2_11341 = c[0]; 
Value k2_11342 = c2_11072->v;
(void)(c2_11072->v = g2_11341);
(void)call(f3_11340, undefined, nullptr, uint32_t(0));
(void)(c2_11072->v = k2_11342);
return undefined;
}
// function 29861
Value w771(const Call& c) { (void)c;   const Value o2_12186 = c.fn->held_()[0]; const double k_12187 = num(c.fn->held_()[1]); const Value v_12185 = c.fn->held_()[2]; const Value n3_12169 = c.fn->held_()[3];  Value e_12188 = c[0]; 
return Value(({ double t12559 = ((num(element(o2_12186, e_12188)) * 0.62) * (1.0 - k_12187)); (t12559 + ({ double t12558 = (({ Value t12557 = element(v_12185, e_12188); (num(t12557) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_12188))); }) * k_12187); (t12558 * (0.86 + (0.1 * num(n3_12169)))); })); }));
}
// function 30977
Value w862(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value x_12668 = c.fn->held_()[2];  Value K2_12674 = c[0]; Value B12_12675 = c[1]; 
return (truthy(get(look7_12638, NM(893), SITE(8573))) ? ({ const Value t13324 = look7_12638; ({ const Value t13325[] = {K2_12674, B12_12675, look7_12638, P14_12639, x_12668, Value(1.0)}; invoke(t13324, NM(893), SITE(8572), t13325, uint32_t(6)); }); }) : f888(B12_12675, look7_12638, P14_12639, x_12668, 1.0));
}
// function 31832
Value w964(const Call& c) { (void)c;     Value a2_13003 = c[0]; 
return ({ const Value t14759 = a2_13003; ({ const Value t14760[] = {TX(731), Value(2.0)}; invoke(t14759, NM(922), SITE(9393), t14760, uint32_t(2)); }); });
}
// function 32109
Value w1007(const Call& c) { (void)c;     Value a2_13090 = c[0]; 
return ({ const Value t15344 = a2_13090; ({ const Value t15345[] = {TX(908), Value(3.0)}; invoke(t15344, NM(922), SITE(9805), t15345, uint32_t(2)); }); });
}
// function 32113
static Sleeper g1009(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13092 = c[0]; 
Value a2_13093 = ({ const Value t15348 = S37_13092; ({ const Value t15349[] = {TX(672), TX(12)}; invoke(t15348, NM(920), SITE(9807), t15349, uint32_t(2)); }); }); Value T4_13094 = ({ const Value t15350 = S37_13092; ({ const Value t15351[] = {listed({TX(1028)}), listed({TX(1029)}), listed({TX(1030)})}; invoke(t15350, NM(919), SITE(9808), t15351, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15352 = a2_13093; ({ const Value t15353[] = {get(S37_13092, NM(7), SITE(9809)), get(S37_13092, NM(108), SITE(9810))}; invoke(t15352, NM(918), SITE(9811), t15353, uint32_t(2)); }); })});
Value c2_13095 = ({ const Value t15354 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15355[] = {Value(function(w1010, "", 1, {S37_13092}, 2))}; invoke(t15354, NM(16), SITE(9812), t15355, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15356 = a2_13093; ({ const Value t15357[] = {TX(180), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t15356, NM(922), SITE(9813), t15357, uint32_t(3)); }); })});
(void)({ const Value t15358 = S37_13092; ({ const Value t15359[] = {TX(1031), Value((-14.0)), element(c2_13095, 1.0)}; invoke(t15358, NM(902), SITE(9814), t15359, uint32_t(3)); }); });
Value l_13096 = ({ const Value t15360 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15361[] = {Value(function(w1011, "", 1, {S37_13092, T4_13094}, 2))}; invoke(t15360, NM(16), SITE(9815), t15361, uint32_t(1)); }); });
(void)({ const double t15362 = 1.0; set(element(c2_13095, 2.0), NM(945), Value(t15362), SITE(9816)); t15362; });
(void)({ const double t15363 = 0.0; set(element(c2_13095, 2.0), NM(635), Value(t15363), SITE(9817)); t15363; });
(void)({ const Value t15364 = element(c2_13095, 2.0); const Value t15366 = get(t15364, NM(7), SITE(9818)); const Value t15367 = add(t15366, Value(0.9)); set(t15364, NM(7), t15367, SITE(9819)); t15367; });
(void)(co_await Each{({ const Value t15368 = S37_13092; ({ Arr* t15369 = array(2); t15369->push(({ const Value t15370 = a2_13093; ({ const Value t15371[] = {TX(926), Value(1.4)}; invoke(t15370, NM(922), SITE(9820), t15371, uint32_t(2)); }); })); spread(t15369, ({ const Value t15372 = l_13096; ({ const Value t15373[] = {Value(function(w1012, "", 2, {S37_13092}, 2))}; invoke(t15372, NM(16), SITE(9821), t15373, uint32_t(1)); }); })); const Value t15369r = invoke(t15368, NM(270), SITE(9822), t15369->a, uint32_t(t15369->n)); keep(t15369); t15369r; }); })});
for (Walk t15374(l_13096); t15374.next();) { Value h4_13101 = t15374.now();
{
(void)(co_await Each{({ const Value t15375 = a2_13093; ({ const Value t15376[] = {Value((num(get(h4_13101, NM(7), SITE(9823))) - 0.4)), get(S37_13092, NM(108), SITE(9824)), made(SHAPE(191), {Value(true)})}; invoke(t15375, NM(918), SITE(9825), t15376, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15377 = a2_13093; ({ const Value t15378[] = {TX(180), Value(0.8)}; invoke(t15377, NM(922), SITE(9826), t15378, uint32_t(2)); }); })});
if (truthy(({ const Value t15379 = S37_13092; ({ const Value t15380[] = {Value(0.6)}; invoke(t15379, NM(221), SITE(9827), t15380, uint32_t(1)); }); }))) {
{
(void)({ const Value t15381 = S37_13092; ({ const Value t15382[] = {TX(1031), Value((-16.0)), h4_13101}; invoke(t15381, NM(902), SITE(9828), t15382, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15383 = h4_13101; ({ const Value t15384[] = {({ Value t15387 = get(h4_13101, NM(7), SITE(9829)); add(t15387, ({ const Value t15385 = S37_13092; ({ const Value t15386[] = {Value((-2.0)), Value(2.0)}; invoke(t15385, NM(115), SITE(9830), t15386, uint32_t(2)); }); })); }), get(h4_13101, NM(108), SITE(9831)), made(SHAPE(181), {Value(3.0)})}; invoke(t15383, NM(918), SITE(9832), t15384, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15388 = a2_13093; ({ const Value t15389[] = {get(h4_13101, NM(7), SITE(9833)), get(S37_13092, NM(108), SITE(9834)), made(SHAPE(191), {Value(true)})}; invoke(t15388, NM(918), SITE(9835), t15389, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15390 = a2_13093; ({ const Value t15391[] = {TX(1032), Value(0.8)}; invoke(t15390, NM(922), SITE(9836), t15391, uint32_t(2)); }); })});
}
}
(void)({ const bool t15392 = true; set(h4_13101, NM(928), Value(t15392), SITE(9837)); t15392; });
}
}
(void)(co_await Each{({ const Value t15393 = a2_13093; ({ const Value t15394[] = {get(S37_13092, NM(7), SITE(9838)), get(S37_13092, NM(108), SITE(9839))}; invoke(t15393, NM(918), SITE(9840), t15394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15395 = a2_13093; ({ const Value t15396[] = {TX(682), Value(3.0)}; invoke(t15395, NM(922), SITE(9841), t15396, uint32_t(2)); }); })});
(void)({ const Value t15397 = c2_13095; ({ const Value t15398[] = {Value(function(w1013, "", 1, {}, 2))}; invoke(t15397, NM(21), SITE(9842), t15398, uint32_t(1)); }); });
(void)({ const Value t15399 = TX(928); set(a2_13093, NM(57), t15399, SITE(9843)); t15399; });
(void)({ const Value t15401 = ({ const Value t15400 = TX(929); set(a2_13093, NM(458), t15400, SITE(9844)); t15400; }); set(a2_13093, NM(113), t15401, SITE(9845)); t15401; });
(void)(co_await Each{({ const Value t15402 = a2_13093; ({ const Value t15403[] = {Value((-1.0)), made(SHAPE(204), {Value(true)})}; invoke(t15402, NM(924), SITE(9846), t15403, uint32_t(2)); }); })});
co_return undefined;
}
Value w1009(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1009(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32271
static Sleeper g1041(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13155 = c[0]; 
(void)({ const bool t15700 = true; set(S37_13155, NM(299), Value(t15700), SITE(10053)); t15700; });
Value o_13156 = ({ const Value t15701 = S37_13155; ({ const Value t15702[] = {({ Obj* t15703 = object(3); copyInto(t15703, ({ const Value t15704 = S37_13155; ({ const Value t15705[] = {TX(672)}; invoke(t15704, NM(909), SITE(10054), t15705, uint32_t(1)); }); })); t15703->put(NM(143), Value(6.0)); t15703->put(NM(144), TX(71)); Value{t15703}; }), TX(12)}; invoke(t15701, NM(920), SITE(10055), t15702, uint32_t(2)); }); }); Value e_13157 = ({ const Value t15706 = S37_13155; ({ const Value t15707[] = {TX(1041), null, made(SHAPE(209), {Value((num(get(o_13156, NM(7), SITE(10056))) - 3.5)), add(get(S37_13155, NM(108), SITE(10057)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t15706, NM(921), SITE(10058), t15707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15708 = S37_13155; ({ const Value t15709[] = {({ const Value t15710 = o_13156; ({ const Value t15711[] = {add(get(S37_13155, NM(7), SITE(10059)), Value(1.0)), get(S37_13155, NM(108), SITE(10060)), made(SHAPE(181), {Value(0.9)})}; invoke(t15710, NM(918), SITE(10061), t15711, uint32_t(3)); }); }), ({ const Value t15712 = e_13157; ({ const Value t15713[] = {Value((num(get(S37_13155, NM(7), SITE(10062))) - 2.4)), add(get(S37_13155, NM(108), SITE(10063)), Value(0.1)), made(SHAPE(181), {Value(0.9)})}; invoke(t15712, NM(918), SITE(10064), t15713, uint32_t(3)); }); })}; invoke(t15708, NM(270), SITE(10065), t15709, uint32_t(2)); }); })});
Value k_13158 = ({ const Value t15714 = S37_13155; ({ const Value t15715[] = {TX(721), TX(9)}; invoke(t15714, NM(920), SITE(10066), t15715, uint32_t(2)); }); });
(void)({ const Value t15716 = TX(1036); set(k_13158, NM(57), t15716, SITE(10067)); t15716; });
(void)(co_await Each{({ const Value t15717 = k_13158; ({ const Value t15718[] = {add(get(S37_13155, NM(7), SITE(10068)), Value(2.0)), get(S37_13155, NM(108), SITE(10069))}; invoke(t15717, NM(918), SITE(10070), t15718, uint32_t(2)); }); })});
(void)({ const Value t15719 = S37_13155; ({ const Value t15720[] = {TX(1041), Value((-12.0)), e_13157}; invoke(t15719, NM(902), SITE(10071), t15720, uint32_t(3)); }); });
(void)({ const double t15721 = 0.6; set(e_13157, NM(761), Value(t15721), SITE(10072)); t15721; });
(void)(co_await Each{({ const Value t15722 = S37_13155; ({ const Value t15723[] = {({ const Value t15724 = k_13158; ({ const Value t15725[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15724, NM(922), SITE(10073), t15725, uint32_t(3)); }); }), ({ const Value t15726 = o_13156; ({ const Value t15727[] = {TX(816), Value(3.0)}; invoke(t15726, NM(922), SITE(10074), t15727, uint32_t(2)); }); })}; invoke(t15722, NM(270), SITE(10075), t15723, uint32_t(2)); }); })});
(void)({ const Value t15728 = ({ 0.0; undefined; }); set(k_13158, NM(57), t15728, SITE(10076)); t15728; });
(void)({ const double t15729 = 0.0; set(e_13157, NM(761), Value(t15729), SITE(10077)); t15729; });
(void)({ const Value t15730 = S37_13155; ({ const Value t15731[] = {TX(958), Value((-18.0)), k_13158}; invoke(t15730, NM(902), SITE(10078), t15731, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15732 = k_13158; ({ const Value t15733[] = {TX(950), Value(2.0)}; invoke(t15732, NM(922), SITE(10079), t15733, uint32_t(2)); }); })});
(void)({ const Value t15734 = S37_13155; ({ const Value t15735[] = {({ const Value t15736 = k_13158; ({ const Value t15737[] = {Value(1.0)}; invoke(t15736, NM(924), SITE(10080), t15737, uint32_t(1)); }); })}; invoke(t15734, NM(317), SITE(10081), t15735, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15738 = S37_13155; ({ const Value t15739[] = {({ const Value t15740 = o_13156; ({ const Value t15741[] = {Value(1.0), made(SHAPE(181), {Value(0.9)})}; invoke(t15740, NM(924), SITE(10082), t15741, uint32_t(2)); }); }), ({ const Value t15742 = Value(function(w1042, "", 0, {e_13157, S37_13155}, 0)); call(t15742, undefined, nullptr, uint32_t(0)); })}; invoke(t15738, NM(270), SITE(10083), t15739, uint32_t(2)); }); })});
co_return undefined;
}
Value w1041(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1041(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32940
Value w1134(const Call& c) { (void)c;   const Value a2_13367 = c.fn->held_()[0];   
return Value((!truthy(get(a2_13367, NM(952), SITE(11070))) && !truthy(get(a2_13367, NM(431), SITE(11071)))));
}
// function 33767
Value w1227(const Call& c) { (void)c;     Value a2_13566 = c[0]; 
return get(a2_13566, NM(928), SITE(12275));
}
// back5 33868
Value f1243(Value S37_13594) { 
return get(S37_13594, NM(533), SITE(12456));
}
Value w1243(const Call& c) { (void)c; const Value S37_13594 = c.fn->held_()[0]; return Value(f1243(S37_13594)); }
// function 34137
Value w1271(const Call& c) { (void)c;     Value a2_13683 = c[0]; 
return ({ const Value t19624 = a2_13683; ({ const Value t19625[] = {Value((-1.0))}; invoke(t19624, NM(924), SITE(12679), t19625, uint32_t(1)); }); });
}
// function 34359
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13763 = c[0]; 
Value a2_13764 = ({ const Value t20138 = S37_13763; ({ const Value t20139[] = {({ const Value t20140 = S37_13763; ({ const Value t20141[] = {TX(39), TX(671), TX(886)}; invoke(t20140, NM(919), SITE(13011), t20141, uint32_t(3)); }); }), ({ const Value t20142 = S37_13763; ({ const Value t20143[] = {TX(12), TX(9)}; invoke(t20142, NM(919), SITE(13012), t20143, uint32_t(2)); }); })}; invoke(t20138, NM(920), SITE(13013), t20139, uint32_t(2)); }); });
(void)({ const Value t20144 = ({ 0.0; undefined; }); set(a2_13764, NM(57), t20144, SITE(13014)); t20144; });
(void)({ const Value t20145 = TX(1228); set(a2_13764, NM(654), t20145, SITE(13015)); t20145; });
(void)(co_await Each{({ const Value t20146 = a2_13764; ({ const Value t20147[] = {get(S37_13763, NM(7), SITE(13016)), get(S37_13763, NM(108), SITE(13017))}; invoke(t20146, NM(918), SITE(13018), t20147, uint32_t(2)); }); })});
Value e_13765 = ({ const Value t20148 = S37_13763; ({ const Value t20149[] = {TX(1229), add(get(S37_13763, NM(7), SITE(13019)), Value(0.75)), Value((num(get(S37_13763, NM(108), SITE(13020))) - 0.04)), made(SHAPE(258), {TX(2)})}; invoke(t20148, NM(927), SITE(13021), t20149, uint32_t(4)); }); }); Value s2_13766 = ({ const Value t20150 = S37_13763; ({ const Value t20151[] = {TX(1044), get(S37_13763, NM(7), SITE(13022)), add(get(S37_13763, NM(108), SITE(13023)), Value(0.03))}; invoke(t20150, NM(927), SITE(13024), t20151, uint32_t(3)); }); });
(void)({ const double t20152 = 1.0; set(a2_13764, NM(114), Value(t20152), SITE(13025)); t20152; });
(void)({ const Value t20153 = TX(866); set(a2_13764, NM(458), t20153, SITE(13026)); t20153; });
Value o_13767 = (truthy(({ const Value t20156 = S37_13763; ({ const Value t20157[] = {Value(0.6)}; invoke(t20156, NM(221), SITE(13028), t20157, uint32_t(1)); }); })) ? ({ const Value t20154 = S37_13763; ({ const Value t20155[] = {TX(684), TX(12)}; invoke(t20154, NM(920), SITE(13027), t20155, uint32_t(2)); }); }) : null);
if (truthy(o_13767)) {
(void)({ const Value t20158 = S37_13763; ({ const Value t20159[] = {({ const Value t20160 = Value(function(w1302, "", 0, {S37_13763, o_13767}, 0)); call(t20160, undefined, nullptr, uint32_t(0)); })}; invoke(t20158, NM(317), SITE(13029), t20159, uint32_t(1)); }); });
}
{ double i_13768 = 0.0;
for (; (i_13768 < 6.0); (i_13768 = (i_13768 + 1.0))) {
{
(void)(co_await Each{({ const Value t20162 = a2_13764; ({ const Value t20163[] = {TX(1010), ({ const Value t20164 = S37_13763; ({ const Value t20165[] = {Value(5.0), Value(8.0)}; invoke(t20164, NM(115), SITE(13030), t20165, uint32_t(2)); }); }), made(SHAPE(104), {TX(934)})}; invoke(t20162, NM(922), SITE(13031), t20163, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20166 = a2_13764; ({ const Value t20167[] = {TX(866), ({ const Value t20168 = S37_13763; ({ const Value t20169[] = {Value(2.0), Value(4.0)}; invoke(t20168, NM(115), SITE(13032), t20169, uint32_t(2)); }); })}; invoke(t20166, NM(922), SITE(13033), t20167, uint32_t(2)); }); })});
}
} }
(void)({ const double t20170 = 0.0; set(a2_13764, NM(458), Value(t20170), SITE(13034)); t20170; });
(void)(co_await Each{({ const Value t20171 = a2_13764; ({ const Value t20172[] = {TX(762), Value(3.0)}; invoke(t20171, NM(922), SITE(13035), t20172, uint32_t(2)); }); })});
(void)({ const bool t20174 = ({ const bool t20173 = true; set(s2_13766, NM(928), Value(t20173), SITE(13036)); t20173; }); set(e_13765, NM(928), Value(t20174), SITE(13037)); t20174; });
(void)(co_await Each{({ const Value t20175 = a2_13764; invoke(t20175, NM(924), SITE(13038), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34385
static Sleeper g1303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13769 = c[0]; 
Value a2_13770 = ({ const Value t20187 = S37_13769; ({ const Value t20188[] = {({ const Value t20189 = S37_13769; ({ const Value t20190[] = {TX(39), TX(671), TX(672)}; invoke(t20189, NM(919), SITE(13047), t20190, uint32_t(3)); }); }), ({ const Value t20191 = S37_13769; ({ const Value t20192[] = {TX(12), TX(9)}; invoke(t20191, NM(919), SITE(13048), t20192, uint32_t(2)); }); })}; invoke(t20187, NM(920), SITE(13049), t20188, uint32_t(2)); }); });
(void)({ const double t20193 = 2.0; set(a2_13770, NM(143), Value(t20193), SITE(13050)); t20193; });
(void)({ const Value t20194 = TX(1230); set(a2_13770, NM(144), t20194, SITE(13051)); t20194; });
(void)({ const Value t20195 = TX(1231); set(a2_13770, NM(130), t20195, SITE(13052)); t20195; });
(void)(co_await Each{({ const Value t20196 = a2_13770; ({ const Value t20197[] = {get(S37_13769, NM(7), SITE(13053)), get(S37_13769, NM(108), SITE(13054)), made(SHAPE(181), {Value(0.7)})}; invoke(t20196, NM(918), SITE(13055), t20197, uint32_t(3)); }); })});
{ double i_13772 = 0.0;
for (; (i_13772 < 4.0); (i_13772 = (i_13772 + 1.0))) {
{
(void)(co_await Each{({ const Value t20199 = a2_13770; ({ const Value t20200[] = {TX(960), ({ const Value t20201 = S37_13769; ({ const Value t20202[] = {Value(5.0), Value(10.0)}; invoke(t20201, NM(115), SITE(13056), t20202, uint32_t(2)); }); }), made(SHAPE(183), {Value((truthy(({ const Value t20203 = S37_13769; ({ const Value t20204[] = {Value(0.5)}; invoke(t20203, NM(221), SITE(13057), t20204, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t20199, NM(922), SITE(13058), t20200, uint32_t(3)); }); })});
if (truthy(({ const Value t20205 = S37_13769; ({ const Value t20206[] = {Value(0.5)}; invoke(t20205, NM(221), SITE(13059), t20206, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20207 = a2_13770; ({ const Value t20208[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1211)})}; invoke(t20207, NM(922), SITE(13060), t20208, uint32_t(3)); }); })});
}
}
} }
Value b_13771 = ({ const Value t20209 = S37_13769; ({ const Value t20210[] = {TX(944), TX(12)}; invoke(t20209, NM(920), SITE(13061), t20210, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20211 = b_13771; ({ const Value t20212[] = {Value((num(get(S37_13769, NM(7), SITE(13062))) - 1.0)), get(S37_13769, NM(108), SITE(13063)), made(SHAPE(191), {Value(true)})}; invoke(t20211, NM(918), SITE(13064), t20212, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20213 = S37_13769; ({ const Value t20214[] = {({ const Value t20215 = a2_13770; ({ const Value t20216[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20215, NM(922), SITE(13065), t20216, uint32_t(3)); }); }), ({ const Value t20217 = b_13771; ({ const Value t20218[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20217, NM(922), SITE(13066), t20218, uint32_t(3)); }); })}; invoke(t20213, NM(270), SITE(13067), t20214, uint32_t(2)); }); })});
(void)({ const Value t20219 = S37_13769; ({ const Value t20220[] = {({ const Value t20221 = b_13771; ({ const Value t20222[] = {Value((-1.0))}; invoke(t20221, NM(924), SITE(13068), t20222, uint32_t(1)); }); })}; invoke(t20219, NM(317), SITE(13069), t20220, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20223 = a2_13770; ({ const Value t20224[] = {Value(0.0), made(SHAPE(181), {Value(0.7)})}; invoke(t20223, NM(924), SITE(13070), t20224, uint32_t(2)); }); })});
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34777
static Sleeper g1337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13904 = c[0]; 
Value a2_13905 = ({ const Value t21004 = S37_13904; ({ const Value t21005[] = {TX(684), ({ const Value t21006 = S37_13904; ({ const Value t21007[] = {TX(12), TX(9)}; invoke(t21006, NM(919), SITE(13584), t21007, uint32_t(2)); }); })}; invoke(t21004, NM(920), SITE(13585), t21005, uint32_t(2)); }); });
(void)({ const Value t21008 = ({ 0.0; undefined; }); set(a2_13905, NM(57), t21008, SITE(13586)); t21008; });
(void)(co_await Each{({ const Value t21009 = a2_13905; ({ const Value t21010[] = {({ Value t21013 = get(G.WC_1085, NM(861), SITE(13587)); add(t21013, Value((num(({ const Value t21011 = S37_13904; ({ const Value t21012[] = {Value((-1.0)), Value(1.0)}; invoke(t21011, NM(919), SITE(13588), t21012, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1121}; invoke(t21009, NM(918), SITE(13589), t21010, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21014[] = {S37_13904, a2_13905}; call(G.toilet_6068, undefined, t21014, uint32_t(2)); })});
if (truthy(({ const Value t21015 = S37_13904; ({ const Value t21016[] = {Value(0.4)}; invoke(t21015, NM(221), SITE(13590), t21016, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21017 = a2_13905; ({ const Value t21018[] = {TX(730), Value(3.0)}; invoke(t21017, NM(922), SITE(13591), t21018, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21019 = a2_13905; ({ const Value t21020[] = {Value(0.0), G.slow2_1121}; invoke(t21019, NM(924), SITE(13592), t21020, uint32_t(2)); }); })});
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34858
static Sleeper g1352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13931 = c[0]; 
Value a2_13932 = ({ const Value t21245 = S37_13931; ({ const Value t21246[] = {({ const Value t21247 = S37_13931; ({ const Value t21248[] = {TX(689), TX(672), TX(886), TX(679)}; invoke(t21247, NM(919), SITE(13718), t21248, uint32_t(4)); }); }), ({ const Value t21249 = S37_13931; ({ const Value t21250[] = {TX(12), TX(9)}; invoke(t21249, NM(919), SITE(13719), t21250, uint32_t(2)); }); })}; invoke(t21245, NM(920), SITE(13720), t21246, uint32_t(2)); }); });
(void)({ const Value t21251 = ({ 0.0; undefined; }); set(a2_13932, NM(57), t21251, SITE(13721)); t21251; });
(void)(co_await Each{({ const Value t21252 = a2_13932; ({ const Value t21253[] = {get(S37_13931, NM(7), SITE(13722)), get(S37_13931, NM(108), SITE(13723)), G.slow2_1121}; invoke(t21252, NM(918), SITE(13724), t21253, uint32_t(3)); }); })});
for (Walk t21254(listed({TX(730), TX(1040), ({ const Value t21255 = S37_13931; ({ const Value t21256[] = {TX(975), TX(1054)}; invoke(t21255, NM(919), SITE(13725), t21256, uint32_t(2)); }); }), TX(730)})); t21254.next();) { Value p_13933 = t21254.now();
(void)(co_await Each{({ const Value t21257 = a2_13932; ({ const Value t21258[] = {p_13933, ({ const Value t21259 = S37_13931; ({ const Value t21260[] = {Value(3.0), Value(4.5)}; invoke(t21259, NM(115), SITE(13726), t21260, uint32_t(2)); }); })}; invoke(t21257, NM(922), SITE(13727), t21258, uint32_t(2)); }); })});
}
if (truthy(({ const Value t21261 = S37_13931; ({ const Value t21262[] = {Value(0.5)}; invoke(t21261, NM(221), SITE(13728), t21262, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21263[] = {S37_13931, a2_13932, add(get(S37_13931, NM(7), SITE(13729)), Value(1.5)), Value(0.4)}; call(G.leap_6071, undefined, t21263, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t21264[] = {S37_13931, a2_13932, ({ const Value t21265 = S37_13931; ({ const Value t21266[] = {Value(6.0), Value(14.0)}; invoke(t21265, NM(115), SITE(13730), t21266, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t21264, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21267 = a2_13932; ({ const Value t21268[] = {Value(0.0), G.slow2_1121}; invoke(t21267, NM(924), SITE(13731), t21268, uint32_t(2)); }); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 35071
static Sleeper g1376(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14001 = c[0]; Value a2_14002 = c[1]; Value secs_14003 = c[2]; 
if (equal(({ Value t21670; t21670 = ({ const Value t21672 = ({ const Value t21671 = get(S37_14001, NM(873), SITE(13998)); if (t21671.none()) goto L21669; get(t21671, NM(939), SITE(13999)); }); if (t21672.none()) goto L21669; get(t21672, NM(78), SITE(14000)); }); L21669: t21670; }), TX(55))) {
{
(void)(co_await Each{({ const Value t21673 = a2_14002; ({ const Value t21674[] = {TX(674), secs_14003, made(SHAPE(104), {TX(623)})}; invoke(t21673, NM(922), SITE(14001), t21674, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t21675 = S37_14001; ({ const Value t21676[] = {TX(296), Value((-28.0)), a2_14002}; invoke(t21675, NM(902), SITE(14002), t21676, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21677 = a2_14002; ({ const Value t21678[] = {TX(763), secs_14003, made(SHAPE(104), {TX(764)})}; invoke(t21677, NM(922), SITE(14003), t21678, uint32_t(3)); }); })});
if (truthy(({ const Value t21679 = S37_14001; ({ const Value t21680[] = {Value(0.25)}; invoke(t21679, NM(221), SITE(14004), t21680, uint32_t(1)); }); }))) {
{
(void)({ const Value t21681 = S37_14001; ({ const Value t21682[] = {TX(709), Value((-20.0)), a2_14002}; invoke(t21681, NM(902), SITE(14005), t21682, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21683 = a2_14002; ({ const Value t21684[] = {TX(709), Value(1.6)}; invoke(t21683, NM(922), SITE(14006), t21684, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21685 = a2_14002; ({ const Value t21686[] = {TX(765), Value(0.9)}; invoke(t21685, NM(922), SITE(14007), t21686, uint32_t(2)); }); })});
co_return undefined;
}
Value w1376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 35109
static Sleeper g1378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14010 = c[0]; Value a2_14011 = c[1]; Value b_14012 = c[2]; Value secs_14013 = c[3]; 
(void)({ const Value t21704 = a2_14011; ({ const Value t21705[] = {b_14012}; invoke(t21704, NM(91), SITE(14023), t21705, uint32_t(1)); }); });
(void)({ const Value t21706 = b_14012; ({ const Value t21707[] = {a2_14011}; invoke(t21706, NM(91), SITE(14024), t21707, uint32_t(1)); }); });
Value t_14014 = secs_14013; Value who4_14015 = Value(0.0);
while (less(t_14014, Value(0.0), 1)) {
{
Value s2_14016 = ({ const Value t21708 = S37_14010; ({ const Value t21709[] = {Value(2.0), Value(5.0)}; invoke(t21708, NM(115), SITE(14025), t21709, uint32_t(2)); }); });
(void)(t_14014 = Value((num(t_14014) - num(s2_14016))));
const Value t21710 = listOf((truthy(who4_14015) ? listed({a2_14011, b_14012}) : listed({b_14012, a2_14011}))); Value p_14017 = element(t21710, 0.0); Value q2_14018 = element(t21710, 1.0);
(void)(who4_14015 = Value(!truthy(who4_14015)));
(void)({ const Value t21711 = TX(58); set(p_14017, NM(113), t21711, SITE(14026)); t21711; });
(void)({ const Value t21714 = ({ const Value t21712 = S37_14010; ({ const Value t21713[] = {TX(60), TX(941), TX(762), TX(61)}; invoke(t21712, NM(919), SITE(14027), t21713, uint32_t(4)); }); }); set(q2_14018, NM(113), t21714, SITE(14028)); t21714; });
(void)({ const double t21716 = ({ const double t21715 = 0.0; set(q2_14018, NM(122), Value(t21715), SITE(14029)); t21715; }); set(p_14017, NM(122), Value(t21716), SITE(14030)); t21716; });
if (truthy(({ const Value t21717 = S37_14010; ({ const Value t21718[] = {Value(0.18)}; invoke(t21717, NM(221), SITE(14031), t21718, uint32_t(1)); }); }))) {
{
(void)({ const Value t21719 = TX(731); set(q2_14018, NM(113), t21719, SITE(14032)); t21719; });
(void)({ const Value t21720 = S37_14010; ({ const Value t21721[] = {(truthy(get(q2_14018, NM(136), SITE(14033))) ? TX(1034) : TX(732)), Value((-20.0)), q2_14018}; invoke(t21720, NM(902), SITE(14034), t21721, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t21722 = S37_14010; ({ const Value t21723[] = {s2_14016}; invoke(t21722, NM(856), SITE(14035), t21723, uint32_t(1)); }); })});
}
}
(void)({ const Value t21725 = ({ const Value t21724 = TX(61); set(b_14012, NM(113), t21724, SITE(14036)); t21724; }); set(a2_14011, NM(113), t21725, SITE(14037)); t21725; });
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41735
Value w1560(const Call& c) { (void)c;     Value a2_15094 = c[0]; Value b_15095 = c[1]; 
return add(a2_15094, b_15095);
}
// function 50172
Value w1762(const Call& c) { (void)c;     Value p_16995 = c[0]; 
return element(p_16995, 1.0);
}
// function 53884
Value w1949(const Call& c) { (void)c;   const Value M0_18148 = c.fn->held_()[0]; const double grey_18127 = num(c.fn->held_()[1]); const Value land_18151 = c.fn->held_()[2]; const Value dusty2_18129 = c.fn->held_()[3]; const Value share__18136 = c.fn->held_()[4];  Value o_18286 = c[0]; 
return f1948(o_18286, M0_18148, grey_18127, land_18151, dusty2_18129, share__18136);
}
// function 55985
Value w2006(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34069 = c2_18573->v; invoke(t34069, NM(161), SITE(22008), nullptr, uint32_t(0)); });
}
// h5 57067
double f2077(double k2_19710, double gy_19692, Value M1_19693) { 
return (gy_19692 + ((num(element(M1_19693, 1.0)) - gy_19692) * k2_19710));
}
// tone 57437
Value w2102(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19884 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_19895 = c[0]; 
return ({ const Value t36378[] = {({ const Value t36379[] = {f2236(z_19884, ({ const Value t36380 = L3_18630->v; ({ const Value t36381[] = {v2_19895}; invoke(t36380, NM(267), SITE(23338), t36381, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23339)), Value((0.35 * num(get(L3_18630->v, NM(203), SITE(23340)))))}; call(G.mixc2_1629, undefined, t36379, uint32_t(3)); })}; call(G.css2_1628, undefined, t36378, uint32_t(1)); });
}
// function 57896
Value w2137(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_20093 = c[0]; Value i_20094 = c[1]; 
return ({ const Value t36860 = c2_18573->v; const Value t36861 = element(t36860, (truthy(i_20094) ? TX(102) : TX(103))); ({ const Value t36862[] = {f2216(X_20093, Value(f2135(X_20093, world_18575)), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36865 = ({ const Value t36863 = world_18575; ({ const Value t36864[] = {X_20093}; invoke(t36863, NM(40), SITE(23604), t36864, uint32_t(1)); }); }); f2217(t36865, Value(f2135(X_20093, world_18575)), yh_18606, H0_18603, f3_18594, dz_18586); }))}; call(t36861, t36860, t36862, uint32_t(2)); }); });
}
// slab2 58068
Value f2156(Value X0__20199, Value X1__20200, double h0_20201, Value h1_20202, Value col_20203, double al_20204, Box* PX_18609, double TZ2_20140, Box* smear_18673, Box* k_18593, Box* PY_18610, Box* c2_18573, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double x02_20205 = ({ Value t37186 = f2216(X0__20199, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); (num(t37186) - ((num(smear_18673->v) * num(k_18593->v)) * 0.35)); }); Value x12_20206 = ({ Value t37187 = f2216(X1__20200, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); add(t37187, Value(((num(smear_18673->v) * num(k_18593->v)) * 0.35))); }); double y_20207 = f2217(f2154(Value((num(add(X0__20199, X1__20200)) / 2.0)), world_18575), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ Value t37192 = c2_18573->v; ({ const Value t37191 = ({ const Value t37188[] = {col_20203, Value(({ double t37190 = (al_20204 * ({ Value t37189 = f2216(X1__20200, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); (num(t37189) - num(f2216(X0__20199, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586))); })); (t37190 / Jpow(Jmax(0.01, (num(x12_20206) - x02_20205)), 1.0)); }))}; call(G.css2_1628, undefined, t37188, uint32_t(2)); }); set(t37192, NM(25), t37191, SITE(23785)); t37191; }); });
(void)({ const Value t37193 = c2_18573->v; ({ const Value t37194[] = {Value(x02_20205), Value((y_20207 - (num(h1_20202) * num(k_18593->v)))), Value((num(x12_20206) - x02_20205)), Value(((num(h1_20202) - h0_20201) * num(k_18593->v)))}; invoke(t37193, NM(44), SITE(23786), t37194, uint32_t(4)); }); });
return undefined;
}
// board9 58205
Value f2161(Value X_20269, Value z_20270, Value up6_20271, Value W8_20272, Value H6_20273, Value fill_20274, Value rim4_20275, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* smear_18673, Box* line8_18668, Box* c2_18573, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double m3_20276 = (num(f3_18594->v) / num(add(z_20270, dz_18586->v))); Value x_20277 = f2216(X_20269, z_20270, carX_18604, s2_18596, f3_18594, dz_18586); double y_20278 = f2217(({ const Value t37341 = world_18575; ({ const Value t37342[] = {X_20269}; invoke(t37341, NM(40), SITE(23857), t37342, uint32_t(1)); }); }), z_20270, yh_18606, H0_18603, f3_18594, dz_18586); double blur3_20279 = ((num(smear_18673->v) * m3_20276) * 0.4);
(void)({ Value t37345 = c2_18573->v; ({ const Value t37344 = ({ const Value t37343[] = {line8_18668->v, Value(0.9)}; call(G.css2_1628, undefined, t37343, uint32_t(2)); }); set(t37345, NM(158), t37344, SITE(23858)); t37344; }); });
(void)({ const double t37346 = Jmax(1.4, (0.07 * m3_20276)); set(c2_18573->v, NM(162), Value(t37346), SITE(23859)); t37346; });
(void)({ const Value t37347 = c2_18573->v; invoke(t37347, NM(159), SITE(23860), nullptr, uint32_t(0)); });
(void)({ const Value t37348 = c2_18573->v; ({ const Value t37349[] = {x_20277, Value(y_20278)}; invoke(t37348, NM(166), SITE(23861), t37349, uint32_t(2)); }); });
(void)({ const Value t37350 = c2_18573->v; ({ const Value t37351[] = {x_20277, Value((y_20278 - (num(up6_20271) * m3_20276)))}; invoke(t37350, NM(165), SITE(23862), t37351, uint32_t(2)); }); });
(void)({ const Value t37352 = c2_18573->v; invoke(t37352, NM(163), SITE(23863), nullptr, uint32_t(0)); });
(void)({ Value t37355 = c2_18573->v; ({ const double t37354 = (1.0 - (0.55 * num(({ const Value t37353[] = {Value((blur3_20279 / 22.0))}; call(G.clamp4_222, undefined, t37353, uint32_t(1)); })))); set(t37355, NM(45), Value(t37354), SITE(23864)); t37354; }); });
(void)({ const Value t37356 = c2_18573->v; invoke(t37356, NM(159), SITE(23865), nullptr, uint32_t(0)); });
(void)({ const Value t37357 = c2_18573->v; ({ const Value t37358[] = {Value(((num(x_20277) - (num(W8_20272) / 2.0)) - (blur3_20279 / 2.0))), Value(((y_20278 - (num(up6_20271) * m3_20276)) - num(H6_20273))), add(W8_20272, Value(blur3_20279)), H6_20273}; invoke(t37357, NM(214), SITE(23866), t37358, uint32_t(4)); }); });
(void)({ const Value t37359 = fill_20274; set(c2_18573->v, NM(25), t37359, SITE(23867)); t37359; });
(void)({ const Value t37360 = c2_18573->v; invoke(t37360, NM(161), SITE(23868), nullptr, uint32_t(0)); });
(void)({ const Value t37361 = rim4_20275; set(c2_18573->v, NM(158), t37361, SITE(23869)); t37361; });
(void)({ const double t37362 = 1.0; set(c2_18573->v, NM(162), Value(t37362), SITE(23870)); t37362; });
(void)({ const Value t37363 = c2_18573->v; invoke(t37363, NM(163), SITE(23871), nullptr, uint32_t(0)); });
return listed({x_20277, Value(({ double t37364 = (y_20278 - (num(up6_20271) * m3_20276)); (t37364 - (num(H6_20273) / 2.0)); }))});
}
Value w2161(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2161(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603)); }
// veh 58474
Value f2178(Value o_20408_p, Value z_20409, Value H6_20410, Value beam2_20411, Box* note2_18677, Box* c2_18573, Box* rests_18577, Box* f3_18594, Box* dz_18586, Value world_18575, Box* tone3_18672, Box* L3_18630, Box* airy2_18670, Box* pale2_18667, Box* time_18588, Box* PX_18609, Box* PY_18610, Box* mo_18580, Box* need3_18638, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* facing_18617, Box* sunX_18615, Box* w_18578, Box* near13_18715, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; Box* o_20408 = box(o_20408_p); 
if (truthy(note2_18677->v)) {
return ({ ({ const Value t37774 = note2_18677->v; ({ const Value t37775[] = {listed({TX(1851), get(o_20408->v, NM(77), SITE(24159)), z_20409, o_20408->v, get(c2_18573->v, NM(45), SITE(24160))})}; invoke(t37774, NM(2), SITE(24161), t37775, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t37776 = rests_18577->v; !truthy(t37776) ? t37776 : Value(!truthy(get(o_20408->v, NM(167), SITE(24162)))); }))) {
(void)(o_20408->v = ({ Obj* t37777 = object(2); copyInto(t37777, o_20408->v); t37777->put(NM(114), rests_18577->v); Value{t37777}; }));
}
(void)({ const Value t37778[] = {Value(function(w2179, "", 0, {Value(reinterpret_cast<uint64_t>(o_20408), 0), z_20409, H6_20410, beam2_20411, Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), world_18575, Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(mo_18580), 0), Value(reinterpret_cast<uint64_t>(need3_18638), 0), Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(facing_18617), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(w_18578), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))}; call(G.plain_440, undefined, t37778, uint32_t(1)); });
return undefined;
}
Value w2178(const Call& c) { (void)c; Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18575 = c.fn->held_()[5]; Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[22].b); const Value st4_18576 = c.fn->held_()[23]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value box10_18574 = c.fn->held_()[30]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2178(c[0], c[1], c[2], c[3], note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679)); }
// frost 55020
Value f2232(Value q2_20740, Value a2_20741, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; if (missing(a2_20741)) a2_20741 = Value(1.0); 
return (truthy(snowy7_18661->v) ? ({ const Value t38541[] = {q2_20740, snowy7_18661->v, Value(((num(white2_18624->v) * 0.86) * num(a2_20741)))}; call(G.mixc2_1629, undefined, t38541, uint32_t(3)); }) : q2_20740);
}
Value w2232(const Call& c) { (void)c; Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2232(c[0], c[1], snowy7_18661, white2_18624)); }
// inCut 55529
bool f2269(double X_20889, Value cuts2_18723) { 
for (Walk t38782(cuts2_18723); t38782.next();) { Value q2_20890 = t38782.now();
if (((X_20889 > (num(get(q2_20890, NM(95), SITE(24739))) - 4.0)) && less(Value(X_20889), add(get(q2_20890, NM(96), SITE(24740)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 55605
Value w2287(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_20936 = c.fn->held_()[1]; Box* Y_18731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_20937 = num(c.fn->held_()[3]); Box* SP_18674 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t38853 = c2_18573->v; ({ const Value t38854[] = {x02_20936, element(Y_18731->v, 0.0)}; invoke(t38853, NM(166), SITE(24785), t38854, uint32_t(2)); }); });
{ double i_20939 = 1.0;
for (; (i_20939 < N8_20937); (i_20939 = (i_20939 + 1.0))) {
(void)({ const Value t38856 = c2_18573->v; ({ const Value t38857[] = {add(x02_20936, Value(({ double t38858 = i_20939; (t38858 * num(SP_18674->v)); }))), element(Y_18731->v, i_20939)}; invoke(t38856, NM(165), SITE(24786), t38857, uint32_t(2)); }); });
} }
(void)({ const Value t38859 = c2_18573->v; ({ const Value t38860[] = {add(x02_20936, Value((N8_20937 * num(SP_18674->v)))), add(bot_18607->v, Value(2.0))}; invoke(t38859, NM(165), SITE(24787), t38860, uint32_t(2)); }); });
(void)({ const Value t38861 = c2_18573->v; ({ const Value t38862[] = {x02_20936, add(bot_18607->v, Value(2.0))}; invoke(t38861, NM(165), SITE(24788), t38862, uint32_t(2)); }); });
(void)({ const Value t38863 = c2_18573->v; invoke(t38863, NM(164), SITE(24789), nullptr, uint32_t(0)); });
return undefined;
}
// function 57640
Value w2306(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value N__18713 = c.fn->held_()[3]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18710 = c.fn->held_()[5]; const Value V3_18711 = c.fn->held_()[6]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_21070 = c[0]; Value k2_21071 = c[1]; 
Value x_21072 = ({ Value t38909 = add(X02_18707->v, Value((num(i_21070) * dX_18706))); f2216(t38909, element(N__18713, i_21070), carX_18604, s2_18596, f3_18594, dz_18586); }); double y_21073 = ({ double t38912 = ({ double t38911 = ({ Value t38910 = element(P14_18710, i_21070); (num(t38910) - num(element(V3_18711, i_21070))); }); (t38911 + (less(element(V3_18711, i_21070), Value(1.0), 1) ? 0.0 : 0.02)); }); f2217(Value(t38912), element(N__18713, i_21070), yh_18606, H0_18603, f3_18594, dz_18586); });
if (truthy(k2_21071)) { (void)({ const Value t38913 = c2_18573->v; ({ const Value t38914[] = {x_21072, Value(y_21073)}; invoke(t38913, NM(165), SITE(24807), t38914, uint32_t(2)); }); });
 } else { (void)({ const Value t38915 = c2_18573->v; ({ const Value t38916[] = {x_21072, Value(y_21073)}; invoke(t38915, NM(166), SITE(24808), t38916, uint32_t(2)); }); });
 }
return undefined;
}
// function 59137
Value w2353(const Call& c) { (void)c;     Value q2_21322 = c[0]; 
return Value(less(get(q2_21322, NM(126), SITE(25204)), Value(4.0), 3));
}
// at14 64032
Value f2464(Value q2_22040, Value K_22014, Box* x_22034, Value PX_22017) { 
return ({ Value t40902 = get(K_22014, NM(77), SITE(26154)); add(t40902, Value(({ double t40901 = ({ double t40900 = ({ Value t40899 = x_22034->v; (num(t40899) - num(({ const Value t40898[] = {get(K_22014, NM(77), SITE(26155)), Value(30.0)}; call(PX_22017, undefined, t40898, uint32_t(2)); }))); }); (t40900 * num(add(q2_22040, get(K_22014, NM(285), SITE(26156))))); }); (t40901 / num(get(K_22014, NM(181), SITE(26157)))); }))); });
}
// function 64502
Value w2514(const Call& c) { (void)c;   const double a2_22397 = num(c.fn->held_()[0]); const double w_22398 = num(c.fn->held_()[1]);  Value K2_22417 = c[0]; Value P15_22418 = c[1]; 
(void)({ const Value t41539 = P15_22418; ({ const Value t41540[] = {Value(14.0), Value(function(w2515, "", 1, {Value(a2_22397), Value(w_22398), K2_22417}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41539, NM(258), SITE(26563), t41540, uint32_t(4)); }); });
(void)({ const Value t41541 = P15_22418; ({ const Value t41542[] = {Value((a2_22397 + (w_22398 / 2.0))), Value(3.0), Value((w_22398 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t41541, NM(259), SITE(26564), t41542, uint32_t(5)); }); });
return undefined;
}
// l 70038
Value f2604(double y_22970, double k_22971, double x_22965, double r_22966, Value s2_22967, Value P14_22963, Value wood4_22968) { Globals& G = *now_; 
Value t_22972 = Value(array());
{ double i_22973 = 0.0;
for (; (i_22973 <= 18.0); (i_22973 = (i_22973 + 1.0))) {
{
double u_22974 = (((i_22973 / 18.0) * 2.0) - 1.0); double a2_22975 = (x_22965 + (u_22974 * r_22966));
(void)({ const Value t42876 = t_22972; ({ const Value t42877[] = {listed({listed({Value((a2_22975 + (0.2 * (num(({ const Value t42878[] = {s2_22967, Value(i_22973), Value(k_22971)}; call(G.hash_226, undefined, t42878, uint32_t(3)); })) - 0.5)))), Value((y_22970 * (1.0 - (u_22974 * u_22974))))}), listed({Value((a2_22975 + (0.35 * (num(({ const Value t42879[] = {s2_22967, Value(i_22973), Value((k_22971 + 1.0))}; call(G.hash_226, undefined, t42879, uint32_t(3)); })) - 0.5)))), Value((((y_22970 * (1.0 - (u_22974 * u_22974))) + 1.0) + (0.4 * num(({ const Value t42880[] = {s2_22967, Value(i_22973), Value((k_22971 + 2.0))}; call(G.hash_226, undefined, t42880, uint32_t(3)); })))))})})}; invoke(t42876, NM(2), SITE(27352), t42877, uint32_t(1)); }); });
}
} }
(void)({ const Value t42881 = P14_22963; ({ const Value t42882[] = {t_22972, wood4_22968, Value(Jmax(1.0, (0.1 * num(get(P14_22963, NM(235), SITE(27353))))))}; invoke(t42881, NM(246), SITE(27354), t42882, uint32_t(3)); }); });
(void)({ const Value t42883 = P14_22963; ({ const Value t42884[] = {listed({listed({listed({Value((x_22965 - r_22966)), Value(0.7)}), listed({Value((x_22965 - (r_22966 * 0.5))), Value((0.7 + (y_22970 * 0.75)))}), listed({Value(x_22965), Value((0.7 + y_22970))}), listed({Value((x_22965 + (r_22966 * 0.5))), Value((0.7 + (y_22970 * 0.75)))}), listed({Value((x_22965 + r_22966)), Value(0.7)})})}), wood4_22968, Value(Jmax(1.0, (0.09 * num(get(P14_22963, NM(235), SITE(27355))))))}; invoke(t42883, NM(246), SITE(27356), t42884, uint32_t(3)); }); });
return undefined;
}
// function 71622
Value w2631(const Call& c) { (void)c;     Value __23158 = c[0]; Value e_23159 = c[1]; 
return listed({listed({Value((0.2 + (num(e_23159) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_23159) * 0.35))), Value(2.6)})});
}
// function 72180
Value w2671(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23488 = c.fn->held_()[0]; const double out10_23490 = num(c.fn->held_()[1]); const Value P14_23485 = c.fn->held_()[2]; const Value K_23477 = c.fn->held_()[3]; const double m3_23482 = num(c.fn->held_()[4]);  Value x_23511 = c[0]; Value b_23512 = c[1]; Value t44004 = c[2]; if (t44004.undef()) t44004 = Value(2.6); Value R3_23513 = t44004; Value t44005 = c[3]; if (t44005.undef()) t44005 = G.WARM11_2200; Value col_23514 = t44005; 
if (less(get(L3_23488, NM(203), SITE(28080)), Value(0.03), 0)) {
return undefined;
}
double v_23515 = (num(get(L3_23488, NM(203), SITE(28081))) * (0.35 + (0.65 * out10_23490)));
(void)({ const Value t44006 = P14_23485; ({ const Value t44007[] = {x_23511, b_23512, Value(0.1), ({ const Value t44008 = K_23477; ({ const Value t44009[] = {col_23514, Value((0.95 * v_23515))}; invoke(t44008, NM(233), SITE(28082), t44009, uint32_t(2)); }); }), Value(false)}; invoke(t44006, NM(231), SITE(28083), t44007, uint32_t(5)); }); });
(void)({ const Value t44010[] = {K_23477, ({ const Value t44011 = P14_23485; ({ const Value t44012[] = {x_23511}; invoke(t44011, NM(83), SITE(28084), t44012, uint32_t(1)); }); }), ({ const Value t44013 = P14_23485; ({ const Value t44014[] = {b_23512}; invoke(t44013, NM(241), SITE(28085), t44014, uint32_t(1)); }); }), Value((num(R3_23513) * m3_23482)), col_23514, Value((0.34 * v_23515))}; call(G.glow_1893, undefined, t44010, uint32_t(6)); });
return undefined;
}
// grid2 77569
Value f2867(double a2_25217, double y_25218, double ww_25219, double h4_25220, double n3_25221, double fl_25222, Value dark5_25223, double k0_25224, Value i_25204, Value c2_25208, Value P14_25201, Value K_25200, Value L3_25207) { Globals& G = *now_; 
Value g_25225 = Value(object());
{ double e_25226 = 0.0;
for (; (e_25226 < fl_25222); (e_25226 = (e_25226 + 1.0))) {
{ double k_25227 = 0.0;
for (; (k_25227 < n3_25221); (k_25227 = (k_25227 + 1.0))) {
(void)({ const Value t47690 = ({ const Value t47687 = g_25225; const Value t47688 = Value(std::floor((num(({ const Value t47689[] = {i_25204, Value(((e_25226 * 19.0) + k0_25224)), Value(k_25227)}; call(G.hash_226, undefined, t47689, uint32_t(3)); })) * 6.0))); Value t47686 = element(t47687, t47688); if (!truthy(t47686)) { t47686 = Value(array()); put(t47687, t47688, t47686); } t47686; }); ({ const Value t47691[] = {listed({Value((a2_25217 + (((k_25227 + 0.16) * ww_25219) / n3_25221))), Value((y_25218 + (((e_25226 + 0.22) * h4_25220) / fl_25222)))})}; invoke(t47690, NM(2), SITE(30132), t47691, uint32_t(1)); }); });
} }
} }
for (Keys t47692(g_25225); t47692.next();) { Value key7_25228 = t47692.now();
{
(void)({ const Value t47693 = c2_25208; invoke(t47693, NM(159), SITE(30133), nullptr, uint32_t(0)); });
for (Walk t47694(element(g_25225, key7_25228)); t47694.next();) { const Value t47695 = listOf(t47694.now()); Value x_25229 = element(t47695, 0.0); Value b_25230 = element(t47695, 1.0);
(void)({ const Value t47696 = c2_25208; ({ const Value t47697[] = {({ const Value t47698 = P14_25201; ({ const Value t47699[] = {x_25229}; invoke(t47698, NM(83), SITE(30134), t47699, uint32_t(1)); }); }), ({ const Value t47700 = P14_25201; ({ const Value t47701[] = {add(b_25230, Value(((h4_25220 / fl_25222) * 0.58)))}; invoke(t47700, NM(241), SITE(30135), t47701, uint32_t(1)); }); }), Value((((ww_25219 / n3_25221) * 0.68) * num(get(P14_25201, NM(235), SITE(30136))))), Value((((h4_25220 / fl_25222) * 0.58) * num(get(P14_25201, NM(235), SITE(30137)))))}; invoke(t47696, NM(214), SITE(30138), t47697, uint32_t(4)); }); });
}
(void)({ const Value t47712 = ({ const Value t47702 = K_25200; ({ const Value t47703[] = {({ const Value t47704 = K_25200; ({ const Value t47705[] = {({ const Value t47706 = K_25200; ({ const Value t47707[] = {({ const Value t47708 = L3_25207; ({ const Value t47709[] = {dark5_25223}; invoke(t47708, NM(267), SITE(30139), t47709, uint32_t(1)); }); }), get(L3_25207, NM(274), SITE(30140)), Value((0.16 + (0.05 * num(key7_25228))))}; invoke(t47706, NM(234), SITE(30141), t47707, uint32_t(3)); }); }), ((Jmod(num(key7_25228), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM14_2346), Value((0.9 * num(({ const Value t47710 = L3_25207; ({ const Value t47711[] = {Value(((num(key7_25228) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_25228))))}; invoke(t47710, NM(269), SITE(30142), t47711, uint32_t(2)); }); }))))}; invoke(t47704, NM(234), SITE(30143), t47705, uint32_t(3)); }); })}; invoke(t47702, NM(233), SITE(30144), t47703, uint32_t(1)); }); }); set(c2_25208, NM(25), t47712, SITE(30145)); t47712; });
(void)({ const Value t47713 = c2_25208; invoke(t47713, NM(161), SITE(30146), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83930
Value w2954(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26003 = c.fn->held_()[0]; const Value PX_26007 = c.fn->held_()[1]; const double z1_26015 = num(c.fn->held_()[2]); const Value PY_26008 = c.fn->held_()[3]; const Value K_26002 = c.fn->held_()[4];  Value X_26026 = c[0]; Value i_26027 = c[1]; 
return ({ const Value t49246 = c2_26003; const Value t49247 = element(t49246, (truthy(i_26027) ? TX(102) : TX(103))); ({ const Value t49248[] = {({ const Value t49249[] = {X_26026, Value(z1_26015)}; call(PX_26007, undefined, t49249, uint32_t(2)); }), ({ const Value t49250[] = {({ const Value t49251[] = {K_26002, X_26026}; call(G.levOf_2572, undefined, t49251, uint32_t(2)); }), Value(z1_26015)}; call(PY_26008, undefined, t49250, uint32_t(2)); })}; call(t49247, t49246, t49248, uint32_t(2)); }); });
}
// function 90085
Value w3174(const Call& c) { (void)c;     Value x_27607 = c[0]; 
return listed({listed({x_27607, Value(1.6)}), listed({x_27607, Value(3.9)})});
}
// lockhouse 92537
Value f3313(Value K_28630, Value B12_28631, Value look7_28632, Value P14_28633, Value warm15_28634, Value i_28635, Value WC2_28636) { Globals& G = *now_; 
const Value t55358 = K_28630; needObject(t55358); Value c2_28637 = get(t55358, NM(128), SITE(34767)); Value L3_28638 = get(t55358, NM(171), SITE(34768)); const Value t55359 = WC2_28636; needObject(t55359); Value a2_28639 = get(t55359, NM(95), SITE(34769)); Value b_28640 = get(t55359, NM(96), SITE(34770)); Value m3_28641 = get(B12_28631, NM(235), SITE(34771)); Value n3_28642 = get(L3_28638, NM(203), SITE(34772)); Value state4_28643 = ({ const Value t55360[] = {K_28630, i_28635}; call(G.doors_2882, undefined, t55360, uint32_t(2)); }); double H6_28644 = 2.75;
for (Walk t55361(listed({add(a2_28639, Value(0.5)), Value((num(b_28640) - 0.5))})); t55361.next();) { Value x_28646 = t55361.now();
(void)({ const Value t55362 = B12_28631; ({ const Value t55363[] = {Value((num(x_28646) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t55364[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P14_28633, undefined, t55364, uint32_t(1)); })}; invoke(t55362, NM(214), SITE(34773), t55363, uint32_t(5)); }); });
}
(void)({ const Value t55365 = B12_28631; ({ const Value t55366[] = {listed({listed({add(a2_28639, Value(0.2)), Value(0.24)}), listed({a2_28639, Value(0.6)}), listed({a2_28639, Value(2.2)}), listed({add(a2_28639, Value(0.3)), Value((H6_28644 - 0.1))}), listed({Value((num(b_28640) - 0.3)), Value((H6_28644 - 0.1))}), listed({b_28640, Value(2.2)}), listed({b_28640, Value(0.6)}), listed({Value((num(b_28640) - 0.2)), Value(0.24)})}), ({ const Value t55367[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P14_28633, undefined, t55367, uint32_t(1)); })}; invoke(t55365, NM(278), SITE(34774), t55366, uint32_t(2)); }); });
(void)({ const Value t55368 = B12_28631; ({ const Value t55369[] = {a2_28639, Value(0.24), Value((num(b_28640) - num(a2_28639))), Value(0.4), ({ const Value t55370[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P14_28633, undefined, t55370, uint32_t(1)); }), Value(false)}; invoke(t55368, NM(214), SITE(34775), t55369, uint32_t(6)); }); });
(void)({ const Value t55371 = B12_28631; ({ const Value t55372[] = {add(a2_28639, Value(0.02)), Value(1.98), Value(((num(b_28640) - num(a2_28639)) - 0.04)), Value(0.13), ({ const Value t55373[] = {get(look7_28632, NM(568), SITE(34776))}; call(P14_28633, undefined, t55373, uint32_t(1)); }), Value(false)}; invoke(t55371, NM(214), SITE(34777), t55372, uint32_t(6)); }); });
(void)({ const Value t55374 = B12_28631; ({ const Value t55375[] = {({ const Value t55376 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t55377[] = {Value(function(w3314, "", 1, {a2_28639, b_28640, Value(H6_28644)}, 2))}; invoke(t55376, NM(16), SITE(34778), t55377, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t55374, NM(246), SITE(34779), t55375, uint32_t(3)); }); });
double N8_28645 = 11.0;
(void)({ const Value t55378[] = {B12_28631, P14_28633, ({ const Value t55379 = global(NM(154), SITE(34780)); ({ const Value t55380[] = {made(SHAPE(11), {Value(N8_28645)}), Value(function(w3315, "", 2, {Value(N8_28645), a2_28639, b_28640, Value(H6_28644)}, 2))}; invoke(t55379, NM(100), SITE(34781), t55380, uint32_t(2)); }); }), Value(0.62), ({ const Value t55381 = get(i_28635, NM(106), SITE(34782)); truthy(t55381) ? t55381 : Value(1.0); })}; call(G.sacks_2881, undefined, t55378, uint32_t(5)); });
for (Walk t55382(listed({listed({Value((num(get(WC2_28636, NM(861), SITE(34783))) - 0.5)), Value(0.0)}), listed({add(get(WC2_28636, NM(861), SITE(34784)), Value(1.6)), Value(1.0)})})); t55382.next();) { const Value t55383 = listOf(t55382.now()); Value x_28651 = element(t55383, 0.0); Value who4_28652 = element(t55383, 1.0);
{
const Value t55385 = listOf(({ const Value t55384[] = {add(x_28651, Value(0.5))}; call(state4_28643, undefined, t55384, uint32_t(1)); })); Value open11_28653 = element(t55385, 0.0); Value busy3_28654 = element(t55385, 1.0); double r_28655 = 0.16;
(void)({ const Value t55386 = B12_28631; ({ const Value t55387[] = {f3316(0.1, 0.02, 2.24, x_28651, r_28655), ({ const Value t55388[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P14_28633, undefined, t55388, uint32_t(1)); })}; invoke(t55386, NM(278), SITE(34785), t55387, uint32_t(2)); }); });
(void)({ const Value t55389 = B12_28631; ({ const Value t55390[] = {f3316(0.0, 0.06, 2.14, x_28651, r_28655), (less(open11_28653, Value(0.02), 1) ? ({ const Value t55391 = K_28630; ({ const Value t55392[] = {({ const Value t55393[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P14_28633, undefined, t55393, uint32_t(1)); }), G.WARM20_2876, Value(0.5)}; invoke(t55391, NM(234), SITE(34786), t55392, uint32_t(3)); }); }) : ({ const Value t55394[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P14_28633, undefined, t55394, uint32_t(1)); }))}; invoke(t55389, NM(278), SITE(34787), t55390, uint32_t(2)); }); });
if (less(open11_28653, Value(0.02), 1)) {
{
(void)({ const Value t55395 = B12_28631; ({ const Value t55396[] = {listed({listed({listed({add(x_28651, Value(0.16)), Value(0.5)}), listed({add(x_28651, Value(0.16)), Value(1.7)})}), listed({listed({add(x_28651, Value(0.84)), Value(0.5)}), listed({add(x_28651, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t55395, NM(246), SITE(34788), t55396, uint32_t(3)); }); });
(void)({ const Value t55397 = B12_28631; ({ const Value t55398[] = {add(x_28651, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t55399[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P14_28633, undefined, t55399, uint32_t(1)); }), Value(false)}; invoke(t55397, NM(214), SITE(34789), t55398, uint32_t(6)); }); });
}
}
double w_28657 = (1.0 - num(open11_28653));
if ((w_28657 > 0.03)) {
{
(void)({ const Value t55400 = B12_28631; ({ const Value t55401[] = {listed({listed({add(x_28651, open11_28653), Value(0.06)}), listed({add(x_28651, open11_28653), Value((2.14 - (less(open11_28653, Value(0.1), 0) ? r_28655 : 0.0)))}), listed({add(add(x_28651, open11_28653), Value(Jmin(r_28655, (w_28657 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_28651, Value(1.0))) - Jmin(r_28655, (w_28657 * 0.4)))), Value(2.14)}), listed({add(x_28651, Value(1.0)), Value((2.14 - r_28655))}), listed({add(x_28651, Value(1.0)), Value(0.06)})}), ({ const Value t55402[] = {(truthy(who4_28652) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P14_28633, undefined, t55402, uint32_t(1)); })}; invoke(t55400, NM(278), SITE(34790), t55401, uint32_t(2)); }); });
if ((w_28657 > 0.6)) {
{
Value X2_28664 = add(add(x_28651, open11_28653), Value((w_28657 / 2.0)));
(void)({ const Value t55403 = B12_28631; ({ const Value t55404[] = {X2_28664, Value(1.56), Value(0.15), ({ const Value t55405 = K_28630; ({ const Value t55406[] = {({ const Value t55407 = K_28630; ({ const Value t55408[] = {({ const Value t55409[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P14_28633, undefined, t55409, uint32_t(1)); }), G.WARM20_2876, Value((0.35 + (0.6 * num(n3_28642))))}; invoke(t55407, NM(234), SITE(34791), t55408, uint32_t(3)); }); })}; invoke(t55405, NM(233), SITE(34792), t55406, uint32_t(1)); }); })}; invoke(t55403, NM(231), SITE(34793), t55404, uint32_t(4)); }); });
(void)({ const Value t55410 = B12_28631; ({ const Value t55411[] = {X2_28664, Value(0.98), Value(0.075), ({ const Value t55412 = K_28630; ({ const Value t55413[] = {G.WHITE21_2878, Value(0.9)}; invoke(t55412, NM(233), SITE(34794), t55413, uint32_t(2)); }); })}; invoke(t55410, NM(231), SITE(34795), t55411, uint32_t(4)); }); });
(void)({ const Value t55414 = B12_28631; ({ const Value t55415[] = {(truthy(who4_28652) ? listed({listed({X2_28664, Value(0.9)}), listed({Value((num(X2_28664) - 0.15)), Value(0.52)}), listed({add(X2_28664, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_28664) - 0.12)), Value(0.88)}), listed({add(X2_28664, Value(0.12)), Value(0.88)}), listed({add(X2_28664, Value(0.07)), Value(0.52)}), listed({Value((num(X2_28664) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t55414, NM(278), SITE(34796), t55415, uint32_t(3)); }); });
}
}
}
}
Value X_28658 = ({ const Value t55416 = B12_28631; ({ const Value t55417[] = {add(x_28651, Value(0.5))}; invoke(t55416, NM(83), SITE(34797), t55417, uint32_t(1)); }); }); Value Y_28659 = ({ const Value t55418 = B12_28631; ({ const Value t55419[] = {Value(2.34), x_28651}; invoke(t55418, NM(241), SITE(34798), t55419, uint32_t(2)); }); }); Value q2_28660 = (truthy(busy3_28654) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t55422 = ({ const Value t55420 = K_28630; ({ const Value t55421[] = {q2_28660}; invoke(t55420, NM(233), SITE(34799), t55421, uint32_t(1)); }); }); set(c2_28637, NM(25), t55422, SITE(34800)); t55422; });
(void)({ const Value t55423 = c2_28637; ({ const Value t55424[] = {Value((num(X_28658) - (0.16 * num(m3_28641)))), Value((num(Y_28659) - (0.04 * num(m3_28641)))), Value((0.32 * num(m3_28641))), Value(Jmax(1.6, (0.07 * num(m3_28641))))}; invoke(t55423, NM(44), SITE(34801), t55424, uint32_t(4)); }); });
if (less(n3_28642, Value(0.02), 1)) {
(void)({ const Value t55425[] = {K_28630, X_28658, Y_28659, Value((0.8 * num(m3_28641))), q2_28660, Value((0.32 * num(n3_28642)))}; call(G.glowAt_2880, undefined, t55425, uint32_t(6)); });
}
}
}
for (Walk t55426(listed({add(a2_28639, Value(0.34)), Value((num(b_28640) - 0.98))})); t55426.next();) { Value x_28665 = t55426.now();
{
(void)({ const Value t55427 = B12_28631; ({ const Value t55428[] = {x_28665, Value(1.14), Value(0.62), Value(0.62), ({ const Value t55429 = K_28630; ({ const Value t55430[] = {({ const Value t55431 = K_28630; ({ const Value t55432[] = {({ const Value t55433[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P14_28633, undefined, t55433, uint32_t(1)); }), G.WARM20_2876, Value((0.16 + (0.7 * num(n3_28642))))}; invoke(t55431, NM(234), SITE(34802), t55432, uint32_t(3)); }); })}; invoke(t55429, NM(233), SITE(34803), t55430, uint32_t(1)); }); })}; invoke(t55427, NM(214), SITE(34804), t55428, uint32_t(5)); }); });
(void)({ const Value t55434 = B12_28631; ({ const Value t55435[] = {listed({listed({listed({add(x_28665, Value(0.31)), Value(1.14)}), listed({add(x_28665, Value(0.31)), Value(1.76)})})})}; invoke(t55434, NM(246), SITE(34805), t55435, uint32_t(1)); }); });
if (less(n3_28642, Value(0.02), 1)) {
(void)({ const Value t55436[] = {K_28630, ({ const Value t55437 = B12_28631; ({ const Value t55438[] = {add(x_28665, Value(0.31))}; invoke(t55437, NM(83), SITE(34806), t55438, uint32_t(1)); }); }), ({ const Value t55439 = B12_28631; ({ const Value t55440[] = {Value(1.45), x_28665}; invoke(t55439, NM(241), SITE(34807), t55440, uint32_t(2)); }); }), Value((1.5 * num(m3_28641))), G.WARM20_2876, Value((0.2 * num(n3_28642)))}; call(G.glowAt_2880, undefined, t55436, uint32_t(6)); });
}
}
}
(void)({ const Value t55441 = B12_28631; ({ const Value t55442[] = {Value((num(add(a2_28639, Value(((num(b_28640) - num(a2_28639)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t55443 = K_28630; ({ const Value t55444[] = {({ const Value t55445[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P14_28633, undefined, t55445, uint32_t(1)); })}; invoke(t55443, NM(233), SITE(34808), t55444, uint32_t(1)); }); })}; invoke(t55441, NM(214), SITE(34809), t55442, uint32_t(5)); }); });
(void)({ const Value t55446 = B12_28631; ({ const Value t55447[] = {TX(2198), add(a2_28639, Value(((num(b_28640) - num(a2_28639)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t55448 = K_28630; ({ const Value t55449[] = {({ const Value t55450 = K_28630; ({ const Value t55451[] = {({ const Value t55452[] = {G.WHITE21_2878}; call(P14_28633, undefined, t55452, uint32_t(1)); }), G.COOL4_2877, Value(0.6)}; invoke(t55450, NM(234), SITE(34810), t55451, uint32_t(3)); }); }), Value(0.95)}; invoke(t55448, NM(233), SITE(34811), t55449, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t55446, NM(37), SITE(34812), t55447, uint32_t(7)); }); });
for (Walk t55453(listed({listed({add(b_28640, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_28640, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t55453.next();) { const Value t55454 = listOf(t55453.now()); Value x_28666 = element(t55454, 0.0); Value q2_28667 = element(t55454, 1.0);
(void)({ const Value t55455 = B12_28631; ({ const Value t55456[] = {listed({listed({Value((num(x_28666) - 0.11)), Value(0.0)}), listed({Value((num(x_28666) - 0.11)), Value(1.05)}), listed({Value((num(x_28666) - 0.05)), Value(1.18)}), listed({add(x_28666, Value(0.05)), Value(1.18)}), listed({add(x_28666, Value(0.11)), Value(1.05)}), listed({add(x_28666, Value(0.11)), Value(0.0)})}), ({ const Value t55457[] = {q2_28667}; call(P14_28633, undefined, t55457, uint32_t(1)); })}; invoke(t55455, NM(278), SITE(34813), t55456, uint32_t(2)); }); });
}
(void)({ const Value t55458 = B12_28631; ({ const Value t55459[] = {add(b_28640, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t55460[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P14_28633, undefined, t55460, uint32_t(1)); })}; invoke(t55458, NM(214), SITE(34814), t55459, uint32_t(5)); }); });
(void)({ const Value t55461 = B12_28631; ({ const Value t55462[] = {listed({listed({listed({add(b_28640, Value(0.87)), Value(1.0)}), listed({add(b_28640, Value(1.16)), Value(0.8)}), listed({add(b_28640, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_28641)))), Value(1.0), ({ const Value t55463[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P14_28633, undefined, t55463, uint32_t(1)); })}; invoke(t55461, NM(246), SITE(34815), t55462, uint32_t(4)); }); });
(void)({ const Value t55464 = B12_28631; ({ const Value t55465[] = {TX(2199), add(b_28640, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t55466 = K_28630; ({ const Value t55467[] = {({ const Value t55468[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P14_28633, undefined, t55468, uint32_t(1)); })}; invoke(t55466, NM(233), SITE(34816), t55467, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t55464, NM(37), SITE(34817), t55465, uint32_t(7)); }); });
if (less(n3_28642, Value(0.01), 1)) {
(void)({ const Value t55469[] = {K_28630, ({ const Value t55470 = B12_28631; ({ const Value t55471[] = {add(get(WC2_28636, NM(861), SITE(34818)), Value(0.8))}; invoke(t55470, NM(83), SITE(34819), t55471, uint32_t(1)); }); }), ({ const Value t55472 = B12_28631; ({ const Value t55473[] = {Value(2.3), get(WC2_28636, NM(861), SITE(34820))}; invoke(t55472, NM(241), SITE(34821), t55473, uint32_t(2)); }); }), Value((3.4 * num(m3_28641))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_28642)))}; call(G.glowAt_2880, undefined, t55469, uint32_t(6)); });
}
return undefined;
}
Value w3313(const Call& c) { (void)c;  return Value(f3313(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 96921
Value w3605(const Call& c) { (void)c;   const double a2_30887 = num(c.fn->held_()[0]); const double h4_30888 = num(c.fn->held_()[1]);  Value __30889 = c[0]; Value k_30890 = c[1]; 
return listed({listed({Value((a2_30887 - 1.0)), Value(((h4_30888 * num(add(k_30890, Value(1.0)))) / 7.0))}), listed({Value((a2_30887 + 6.0)), Value(((h4_30888 * num(add(k_30890, Value(1.0)))) / 7.0))})});
}
// hut7 96984
Value f3612(Value K_30927, Value x_30928, Value y_30929, Value m3_30930, Value o_30931) { Globals& G = *now_; 
double s2_30932 = std::fabs(({ double t61107 = (num(get(o_30931, NM(110), SITE(37764))) * 7.0); (t61107 + (num(get(o_30931, NM(115), SITE(37765))) * 3.0)); })); Value P14_30934 = ({ const Value t61108[] = {K_30927, x_30928, y_30929, m3_30930, ({ const Value t61109 = K_30927; ({ const Value t61110[] = {get(K_30927, NM(48), SITE(37766)), Value(0.5)}; invoke(t61109, NM(233), SITE(37767), t61110, uint32_t(2)); }); })}; call(G.pen6_2956, undefined, t61108, uint32_t(5)); }); bool snow2_30936 = (equal(get(({ const Value t61111 = get(K_30927, NM(119), SITE(37768)); ({ const Value t61112[] = {get(o_30931, NM(83), SITE(37769))}; invoke(t61111, NM(53), SITE(37770), t61112, uint32_t(1)); }); }), NM(376), SITE(37771)), TX(2355)) && less(f3613(1.0, s2_30932), Value(0.6), 0)); double w_30937 = (11.0 + (4.0 * num(f3613(2.0, s2_30932)))); bool white2_30938 = less(get(K_30927, NM(332), SITE(37772)), Value(0.3), 1);
(void)({ const double t61113 = 0.7; set(get(K_30927, NM(128), SITE(37773)), NM(162), Value(t61113), SITE(37774)); t61113; });
(void)({ const Value t61114 = P14_30934; ({ const Value t61115[] = {Value(((-w_30937) / 2.0)), Value(0.0), Value(w_30937), Value(3.2), f3614(G.PLASTER3_3062, K_30927, o_30931)}; invoke(t61114, NM(82), SITE(37775), t61115, uint32_t(5)); }); });
(void)({ const Value t61116 = P14_30934; ({ const Value t61117[] = {Value(((-w_30937) / 2.0)), Value(0.0), Value(w_30937), Value(1.1), f3614(element(G.WOOD4_3061, Jmod(s2_30932, 3.0)), K_30927, o_30931)}; invoke(t61116, NM(82), SITE(37776), t61117, uint32_t(5)); }); });
Value col_30939 = f3614((white2_30938 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_30936 ? G.THATCH2_3087 : ({ Value t61118 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t61118, double(i32((num(f3613(3.0, s2_30932)) * 4.0)) | i32(0.0))); }))), K_30927, o_30931);
if (snow2_30936) {
(void)({ const Value t61119 = P14_30934; ({ const Value t61120[] = {listed({listed({Value((((-w_30937) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_30937) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_30937 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_30937 / 2.0) + 0.8)), Value(2.8)})}), col_30939}; invoke(t61119, NM(245), SITE(37777), t61120, uint32_t(2)); }); });
} else {
(void)({ const Value t61121[] = {K_30927, P14_30934, Value(0.0), Value(w_30937), Value(3.1), Value(3.2), col_30939, made(SHAPE(543), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_2974, undefined, t61121, uint32_t(8)); });
}
if (truthy(get(o_30931, NM(30), SITE(37778)))) {
{
(void)({ const Value t61122 = P14_30934; ({ const Value t61123[] = {Value(((w_30937 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3614(listed({Value(232.0), Value(230.0), Value(222.0)}), K_30927, o_30931)}; invoke(t61122, NM(82), SITE(37779), t61123, uint32_t(5)); }); });
(void)({ const Value t61124 = P14_30934; ({ const Value t61125[] = {listed({listed({Value(((w_30937 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_30937 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_30937 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_30937 / 2.0) + 7.4)), Value(4.1)})}), f3614((white2_30938 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_30927, o_30931)}; invoke(t61124, NM(245), SITE(37780), t61125, uint32_t(2)); }); });
(void)({ const Value t61126 = P14_30934; ({ const Value t61127[] = {Value((((-w_30937) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3614(listed({Value(130.0), Value(120.0), Value(108.0)}), K_30927, o_30931)}; invoke(t61126, NM(82), SITE(37781), t61127, uint32_t(5)); }); });
}
}
if (less(get(o_30931, NM(204), SITE(37782)), Value(0.02), 1)) {
{
(void)({ Value t61131 = get(K_30927, NM(128), SITE(37785)); ({ const Value t61130 = ({ const Value t61128 = K_30927; ({ const Value t61129[] = {G.WARM22_2946, get(o_30931, NM(204), SITE(37783))}; invoke(t61128, NM(233), SITE(37784), t61129, uint32_t(2)); }); }); set(t61131, NM(25), t61130, SITE(37786)); t61130; }); });
(void)({ const Value t61132 = get(K_30927, NM(128), SITE(37787)); ({ const Value t61133[] = {({ const Value t61134 = P14_30934; ({ const Value t61135[] = {Value(((-w_30937) * 0.3))}; invoke(t61134, NM(83), SITE(37788), t61135, uint32_t(1)); }); }), ({ const Value t61136 = P14_30934; ({ const Value t61137[] = {Value(2.4)}; invoke(t61136, NM(241), SITE(37789), t61137, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_30930)))), Value(Jmax(1.2, (1.1 * num(m3_30930))))}; invoke(t61132, NM(44), SITE(37790), t61133, uint32_t(4)); }); });
(void)({ const Value t61138 = get(K_30927, NM(128), SITE(37791)); ({ const Value t61139[] = {({ const Value t61140 = P14_30934; ({ const Value t61141[] = {Value((w_30937 * 0.1))}; invoke(t61140, NM(83), SITE(37792), t61141, uint32_t(1)); }); }), ({ const Value t61142 = P14_30934; ({ const Value t61143[] = {Value(2.4)}; invoke(t61142, NM(241), SITE(37793), t61143, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_30930)))), Value(Jmax(1.2, (1.1 * num(m3_30930))))}; invoke(t61138, NM(44), SITE(37794), t61139, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3612(const Call& c) { (void)c;  return Value(f3612(c[0], c[1], c[2], c[3], c[4])); }
// along3 104692
Value f3830(Value o_32682, double f3_32683, double w_32684, Value out10_32660, Value a2_32657, Value b_32658) { if (missing(f3_32683)) f3_32683 = 0.66; if (missing(w_32684)) w_32684 = 0.05; 
return ({ const Value t64027 = out10_32660; ({ const Value t64028[] = {made(SHAPE(584), {listed({listed({Value((std::floor((num(a2_32657) / 50.0)) * 50.0)), o_32682}), listed({Value((std::ceil((num(b_32658) / 50.0)) * 50.0)), o_32682})}), Value(w_32684), listed({Value(f3_32683), Value(f3_32683), Value(f3_32683)})})}; invoke(t64027, NM(2), SITE(39244), t64028, uint32_t(1)); }); });
}
// flat10 105010
Value f3884(Value p_33002, Value f3_33003, double S03_32938, Value S110_32939, double step4_32943, Value P14_32936, Value at14_32937, Value V3_32942) { Globals& G = *now_; 
Value a2_33004 = Value(1000000000000.0); Value b_33005 = Value((-1000000000000.0));
for (Walk t64445(p_33002); t64445.next();) { Value q2_33009 = t64445.now();
{
(void)(a2_33004 = ({ const Value t64446[] = {a2_33004, element(q2_33009, 0.0)}; call(G.min10_3334, undefined, t64446, uint32_t(2)); }));
(void)(b_33005 = ({ const Value t64447[] = {b_33005, element(q2_33009, 0.0)}; call(G.max10_3335, undefined, t64447, uint32_t(2)); }));
}
}
(void)(a2_33004 = ({ const Value t64448[] = {a2_33004, Value(S03_32938)}; call(G.max10_3335, undefined, t64448, uint32_t(2)); }));
(void)(b_33005 = ({ const Value t64449[] = {b_33005, S110_32939}; call(G.min10_3334, undefined, t64449, uint32_t(2)); }));
if ((({ Value t64450 = b_33005; (num(t64450) - num(a2_33004)); }) < 0.02)) {
return undefined;
}
Value S37_33006 = listed({a2_33004, b_33005});
for (Walk t64451(p_33002); t64451.next();) { Value q2_33010 = t64451.now();
if ((({ Value t64452 = element(q2_33010, 0.0); less(t64452, a2_33004, 1); }) && ({ Value t64453 = element(q2_33010, 0.0); less(t64453, b_33005, 0); }))) {
(void)({ const Value t64454 = S37_33006; ({ const Value t64455[] = {element(q2_33010, 0.0)}; invoke(t64454, NM(2), SITE(39381), t64455, uint32_t(1)); }); });
}
}
{ double s2_33011 = (num(({ const Value t64457[] = {Value((num(a2_33004) / step4_32943))}; call(G.ceil_3337, undefined, t64457, uint32_t(1)); })) * step4_32943);
for (; ({ double t64458 = s2_33011; less(Value(t64458), b_33005, 0); }); (void)(s2_33011 = (s2_33011 + step4_32943))) {
if (({ double t64459 = s2_33011; less(Value(t64459), a2_33004, 1); })) {
(void)({ const Value t64460 = S37_33006; ({ const Value t64461[] = {Value(s2_33011)}; invoke(t64460, NM(2), SITE(39382), t64461, uint32_t(1)); }); });
}
} }
(void)({ const Value t64462 = S37_33006; ({ const Value t64463[] = {Value(function(w3885, "", 2, {}, 2))}; invoke(t64462, NM(67), SITE(39383), t64463, uint32_t(1)); }); });
Value c2_33008 = f3874(f3_33003, undefined);
{ double i_33023 = 1.0;
for (; ({ double t64465 = i_33023; less(Value(t64465), lengthOf(S37_33006, SITE(39384)), 0); }); (i_33023 = (i_33023 + 1.0))) {
{
Value s2_33024 = element(S37_33006, (i_33023 - 1.0)); Value e_33025 = element(S37_33006, i_33023);
if (((num(e_33025) - num(s2_33024)) < 0.001)) {
continue;
}
Value g_33026 = ({ const Value t64466[] = {Value(0.0005), Value(((num(e_33025) - num(s2_33024)) / 4.0))}; call(G.min10_3334, undefined, t64466, uint32_t(2)); }); Value q2_33027 = f3886(add(s2_33024, g_33026), p_33002); Value r_33028 = f3886(Value((num(e_33025) - num(g_33026))), p_33002);
if ((!truthy(q2_33027) || !truthy(r_33028))) {
continue;
}
Value l0_33029 = f3872(s2_33024, element(q2_33027, 0.0), P14_32936, S03_32938, step4_32943, at14_32937); Value l1_33030 = f3872(s2_33024, element(q2_33027, 1.0), P14_32936, S03_32938, step4_32943, at14_32937); Value r0_33031 = f3872(e_33025, element(r_33028, 0.0), P14_32936, S03_32938, step4_32943, at14_32937); Value r12_33032 = f3872(e_33025, element(r_33028, 1.0), P14_32936, S03_32938, step4_32943, at14_32937);
for (Walk t64467(listed({l1_33030, l0_33029, r0_33031, l1_33030, r0_33031, r12_33032})); t64467.next();) { Value v_33033 = t64467.now();
(void)f3873(v_33033, 0.0, 0.0, 0.0, c2_33008, V3_32942);
}
}
} }
return undefined;
}
// canopy3 105281
Value f3903(Value s2_33199, Value o_33200, Value g_33201, Value R3_33188, Value W8_33189, Value box10_33186, double IN3_33194, Value L3_33179, Value a2_33183, Value roof4_33192, Value sc_33180, Value flat10_33185, Value top2_33193) { 
Value y_33202 = add(g_33201, Value(2.4)); Value pole2_33203 = (truthy(get(R3_33188, NM(893), SITE(39511))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f3905(W8_33189, 0.8));
for (Walk t64758(listed({Value((-1.5)), Value(1.5)})); t64758.next();) { Value x2_33211 = t64758.now();
for (Walk t64759(listed({Value((-1.02)), Value(1.02)})); t64759.next();) { Value z2_33212 = t64759.now();
(void)({ const Value t64760[] = {Value((num(add(s2_33199, x2_33211)) - 0.05)), add(add(s2_33199, x2_33211), Value(0.05)), Value((num(add(o_33200, z2_33212)) - 0.05)), add(add(o_33200, z2_33212), Value(0.05)), Value((num(g_33201) - IN3_33194)), y_33202, pole2_33203}; call(box10_33186, undefined, t64760, uint32_t(7)); });
}
}
if (truthy(get(R3_33188, NM(893), SITE(39512)))) {
{
double N8_33213 = 6.0; Value c2_33215 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_33217 = 0.0;
for (; (e2_33217 < N8_33213); (e2_33217 = (e2_33217 + 1.0))) {
{
double u_33218 = (((e2_33217 / N8_33213) * 2.0) - 1.0); double v_33219 = ((((e2_33217 + 1.0) / N8_33213) * 2.0) - 1.0); Value s0_33220 = add(s2_33199, Value((u_33218 * 1.95))); Value s1_33221 = add(s2_33199, Value((v_33219 * 1.95))); Value q0_33222 = f3904(u_33218, g_33201); Value q1_33223 = f3904(v_33219, g_33201); double k_33224 = (0.9 + (0.1 * double(i32(e2_33217) & i32(1.0))));
(void)({ const Value t64762 = L3_33179; ({ const Value t64763[] = {({ const Value t64764[] = {s0_33220, Value((num(o_33200) - 1.25)), add(q0_33222, Value(0.36))}; call(a2_33183, undefined, t64764, uint32_t(3)); }), ({ const Value t64765[] = {s0_33220, add(o_33200, Value(1.25)), add(q0_33222, Value(0.36))}; call(a2_33183, undefined, t64765, uint32_t(3)); }), ({ const Value t64766[] = {s1_33221, add(o_33200, Value(1.25)), add(q1_33223, Value(0.36))}; call(a2_33183, undefined, t64766, uint32_t(3)); }), ({ const Value t64767[] = {s1_33221, Value((num(o_33200) - 1.25)), add(q1_33223, Value(0.36))}; call(a2_33183, undefined, t64767, uint32_t(3)); }), f3905(c2_33215, (k_33224 * 1.08)), Value(3.0)}; invoke(t64762, NM(1626), SITE(39513), t64763, uint32_t(6)); }); });
(void)({ const Value t64768 = L3_33179; ({ const Value t64769[] = {({ const Value t64770[] = {s1_33221, Value((num(o_33200) - 1.25)), q1_33223}; call(a2_33183, undefined, t64770, uint32_t(3)); }), ({ const Value t64771[] = {s1_33221, add(o_33200, Value(1.25)), q1_33223}; call(a2_33183, undefined, t64771, uint32_t(3)); }), ({ const Value t64772[] = {s0_33220, add(o_33200, Value(1.25)), q0_33222}; call(a2_33183, undefined, t64772, uint32_t(3)); }), ({ const Value t64773[] = {s0_33220, Value((num(o_33200) - 1.25)), q0_33222}; call(a2_33183, undefined, t64773, uint32_t(3)); }), f3905(c2_33215, 0.5), Value(3.0)}; invoke(t64768, NM(1626), SITE(39514), t64769, uint32_t(6)); }); });
for (Walk t64774(listed({Value((-1.25)), Value(1.25)})); t64774.next();) { Value z2_33225 = t64774.now();
(void)({ const Value t64775 = L3_33179; ({ const Value t64776[] = {({ const Value t64777[] = {s1_33221, add(o_33200, z2_33225), q1_33223}; call(a2_33183, undefined, t64777, uint32_t(3)); }), ({ const Value t64778[] = {s0_33220, add(o_33200, z2_33225), q0_33222}; call(a2_33183, undefined, t64778, uint32_t(3)); }), ({ const Value t64779[] = {s0_33220, add(o_33200, z2_33225), add(q0_33222, Value(0.36))}; call(a2_33183, undefined, t64779, uint32_t(3)); }), ({ const Value t64780[] = {s1_33221, add(o_33200, z2_33225), add(q1_33223, Value(0.36))}; call(a2_33183, undefined, t64780, uint32_t(3)); }), f3905(c2_33215, (k_33224 * 0.86)), Value(3.0)}; invoke(t64775, NM(1626), SITE(39515), t64776, uint32_t(6)); }); });
}
}
} }
for (Walk t64781(listed({Value((-1.95)), Value(1.95)})); t64781.next();) { Value x2_33226 = t64781.now();
(void)({ const Value t64782 = L3_33179; ({ const Value t64783[] = {({ const Value t64784[] = {add(s2_33199, x2_33226), Value((num(o_33200) - 1.25)), f3904(1.0, g_33201)}; call(a2_33183, undefined, t64784, uint32_t(3)); }), ({ const Value t64785[] = {add(s2_33199, x2_33226), add(o_33200, Value(1.25)), f3904(1.0, g_33201)}; call(a2_33183, undefined, t64785, uint32_t(3)); }), ({ const Value t64786[] = {add(s2_33199, x2_33226), add(o_33200, Value(1.25)), add(f3904(1.0, g_33201), Value(0.36))}; call(a2_33183, undefined, t64786, uint32_t(3)); }), ({ const Value t64787[] = {add(s2_33199, x2_33226), Value((num(o_33200) - 1.25)), add(f3904(1.0, g_33201), Value(0.36))}; call(a2_33183, undefined, t64787, uint32_t(3)); }), f3905(c2_33215, 0.8), Value(3.0)}; invoke(t64782, NM(1626), SITE(39516), t64783, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R3_33188, NM(315), SITE(39517)), TX(162))) {
{
(void)({ const Value t64788[] = {Value((num(s2_33199) - 2.15)), add(s2_33199, Value(2.15)), Value((num(o_33200) - 1.3)), add(o_33200, Value(1.3)), y_33202, add(y_33202, Value(0.2)), roof4_33192}; call(box10_33186, undefined, t64788, uint32_t(7)); });
if (less(get(sc_33180, NM(332), SITE(39518)), Value(0.2), 1)) {
(void)({ const Value t64789[] = {Value((num(s2_33199) - 2.15)), add(s2_33199, Value(2.15)), Value((num(o_33200) - 1.3)), add(o_33200, Value(1.3)), top2_33193, add(y_33202, Value(0.22))}; call(flat10_33185, undefined, t64789, uint32_t(6)); });
}
return undefined;
}
}
double x_33204 = 2.3; double z_33205 = 1.4; double th2_33206 = (equal(get(R3_33188, NM(315), SITE(39519)), TX(667)) ? 0.16 : 0.08); double h4_33207 = (equal(get(R3_33188, NM(315), SITE(39520)), TX(667)) ? 1.05 : 0.72); double r_33208 = (equal(get(R3_33188, NM(315), SITE(39521)), TX(667)) ? 0.7 : 1.6); Value e_33209 = add(y_33202, Value(th2_33206)); Value t_33210 = add(e_33209, Value(h4_33207));
(void)({ const Value t64790[] = {Value((num(s2_33199) - x_33204)), add(s2_33199, Value(x_33204)), Value((num(o_33200) - z_33205)), add(o_33200, Value(z_33205)), y_33202, e_33209, f3905(roof4_33192, 0.62)}; call(box10_33186, undefined, t64790, uint32_t(7)); });
(void)({ const Value t64791 = L3_33179; ({ const Value t64792[] = {({ const Value t64793[] = {add(s2_33199, Value(x_33204)), Value((num(o_33200) - z_33205)), e_33209}; call(a2_33183, undefined, t64793, uint32_t(3)); }), ({ const Value t64794[] = {Value((num(s2_33199) - x_33204)), Value((num(o_33200) - z_33205)), e_33209}; call(a2_33183, undefined, t64794, uint32_t(3)); }), ({ const Value t64795[] = {Value((num(s2_33199) - r_33208)), o_33200, t_33210}; call(a2_33183, undefined, t64795, uint32_t(3)); }), ({ const Value t64796[] = {add(s2_33199, Value(r_33208)), o_33200, t_33210}; call(a2_33183, undefined, t64796, uint32_t(3)); }), top2_33193, Value(3.0)}; invoke(t64791, NM(1626), SITE(39522), t64792, uint32_t(6)); }); });
(void)({ const Value t64797 = L3_33179; ({ const Value t64798[] = {({ const Value t64799[] = {Value((num(s2_33199) - x_33204)), add(o_33200, Value(z_33205)), e_33209}; call(a2_33183, undefined, t64799, uint32_t(3)); }), ({ const Value t64800[] = {add(s2_33199, Value(x_33204)), add(o_33200, Value(z_33205)), e_33209}; call(a2_33183, undefined, t64800, uint32_t(3)); }), ({ const Value t64801[] = {add(s2_33199, Value(r_33208)), o_33200, t_33210}; call(a2_33183, undefined, t64801, uint32_t(3)); }), ({ const Value t64802[] = {Value((num(s2_33199) - r_33208)), o_33200, t_33210}; call(a2_33183, undefined, t64802, uint32_t(3)); }), f3905(top2_33193, 0.82), Value(3.0)}; invoke(t64797, NM(1626), SITE(39523), t64798, uint32_t(6)); }); });
for (Walk t64803(listed({Value((-1.0)), Value(1.0)})); t64803.next();) { Value k_33227 = t64803.now();
(void)({ const Value t64804 = L3_33179; ({ const Value t64805[] = {({ const Value t64806[] = {add(s2_33199, Value((num(k_33227) * x_33204))), Value((num(o_33200) - z_33205)), e_33209}; call(a2_33183, undefined, t64806, uint32_t(3)); }), ({ const Value t64807[] = {add(s2_33199, Value((num(k_33227) * x_33204))), add(o_33200, Value(z_33205)), e_33209}; call(a2_33183, undefined, t64807, uint32_t(3)); }), ({ const Value t64808[] = {add(s2_33199, Value((num(k_33227) * r_33208))), o_33200, t_33210}; call(a2_33183, undefined, t64808, uint32_t(3)); }), ({ const Value t64809[] = {add(s2_33199, Value((num(k_33227) * r_33208))), o_33200, t_33210}; call(a2_33183, undefined, t64809, uint32_t(3)); }), f3905(top2_33193, 0.9), Value(3.0)}; invoke(t64804, NM(1626), SITE(39524), t64805, uint32_t(6)); }); });
}
if (equal(get(R3_33188, NM(315), SITE(39525)), TX(627))) {
(void)({ const Value t64810[] = {Value(((num(s2_33199) - r_33208) - 0.15)), add(add(s2_33199, Value(r_33208)), Value(0.15)), Value((num(o_33200) - 0.09)), add(o_33200, Value(0.09)), Value((num(t_33210) - 0.05)), add(t_33210, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box10_33186, undefined, t64810, uint32_t(7)); });
}
return undefined;
}
// x 105353
double f3910(double q2_33279) { 
return ((-16.0) + (q2_33279 * 2.35));
}
// function 107164
Value w3934(const Call& c) { (void)c;     Value a2_33456 = c[0]; Value b_33457 = c[1]; 
return Value(({ double t65390 = ({ Value t65388 = get(a2_33456, NM(4), SITE(40073)); (num(t65388) * num(get(a2_33456, NM(182), SITE(40074)))); }); (t65390 - ({ Value t65389 = get(b_33457, NM(4), SITE(40075)); (num(t65389) * num(get(b_33457, NM(182), SITE(40076)))); })); }));
}
// function 108261
Value w4099(const Call& c) { (void)c;   const Value e_34371 = c.fn->held_()[0];  Value x_34373 = c[0]; 
return Value((less(x_34373, element(e_34371, 0.0), 1) && less(x_34373, element(e_34371, 1.0), 0)));
}
// meet 109354
Value f4155(Value w_34741, Value m3_34742) { Globals& G = *now_; 
Value o_34743 = ({ const Value t67623 = global(NM(50), SITE(41948)); ({ const Value t67624[] = {w_34741}; invoke(t67623, NM(1488), SITE(41949), t67624, uint32_t(1)); }); }); Value WAY5_34744 = (equal(({ Value t67626; t67626 = ({ const Value t67630 = ({ Value t67629 = G.SITES_3322; element(t67629, ({ const Value t67628 = get(m3_34742, NM(1746), SITE(41950)); truthy(t67628) ? t67628 : ({ const Value t67627[] = {w_34741}; call(G.idOf2_3332, undefined, t67627, uint32_t(1)); }); })); }); if (t67630.none()) goto L67625; get(t67630, NM(483), SITE(41951)); }); L67625: t67626; }), TX(458)) ? G.LANE3_3508 : G.STRIP2_3507); Value H0_34745 = ({ const Value t67631 = w_34741; ({ const Value t67632[] = {get(m3_34742, NM(77), SITE(41952))}; invoke(t67631, NM(40), SITE(41953), t67632, uint32_t(1)); }); }); Value a0_34746 = ({ const Value t67633 = w_34741; ({ const Value t67634[] = {get(m3_34742, NM(77), SITE(41954))}; invoke(t67633, NM(411), SITE(41955), t67634, uint32_t(1)); }); }); Value height_34748 = Value(function(w4157, "height", 1, {H0_34745, w_34741, m3_34742}, 2));
(void)({ const Value t67636 = m3_34742; Value t67635 = get(t67636, NM(1746), SITE(41956)); if (!truthy(t67635)) { t67635 = ({ const Value t67637[] = {w_34741}; call(G.idOf2_3332, undefined, t67637, uint32_t(1)); }); set(t67636, NM(1746), t67635, SITE(41957)); } t67635; });
return ({ const Value t67638 = global(NM(50), SITE(41958)); ({ const Value t67639[] = {o_34743, made(SHAPE(617), {m3_34742, ({ Value t67640 = G.SITES_3322; element(t67640, get(m3_34742, NM(1746), SITE(41959))); }), a0_34746, height_34748, Value(function(w4158, "heading", 0, {a0_34746}, 2)), Value(function(w4159, "sky", 1, {w_34741, a0_34746}, 2)), Value(function(w4160, "across", 0, {WAY5_34744}, 2)), Value(function(w4161, "z", 2, {WAY5_34744}, 2)), Value(function(w4162, "lanes", 0, {}, 2)), Value(function(w4163, "lanesEach", 0, {}, 2)), Value(function(w4164, "blind", 0, {}, 2)), Value(function(w4165, "made", 0, {}, 2)), Value(function(w4166, "wires", 0, {}, 2)), Value(function(w4167, "list", 3, {w_34741}, 2)), null, null, Value(function(w4168, "at", 2, {w_34741, height_34748, a0_34746, H0_34745, m3_34742}, 0))})}; invoke(t67638, NM(427), SITE(41960), t67639, uint32_t(2)); }); });
}
Value w4155(const Call& c) { (void)c;  return Value(f4155(c[0], c[1])); }
// function 109501
Value w4179(const Call& c) { (void)c;   const Value S37_34780 = c.fn->held_()[0]; const Value out10_34764 = c.fn->held_()[1]; Box* n3_34807 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_34806 = c.fn->held_()[3]; const double a2_34767 = num(c.fn->held_()[4]); const Value b_34768 = c.fn->held_()[5]; const Value cache2_34769 = c.fn->held_()[6]; const Value sc_34762 = c.fn->held_()[7]; const Value S03_34766 = c.fn->held_()[8];  Value e_34832 = c[0]; Value i_34833 = c[1]; 
if (truthy(({ const bool t68026 = f4190(get(e_34832, NM(83), SITE(42078)), a2_34767, b_34768); !t68026 ? Value(t68026) : ({ const Value t68025 = ({ const bool t68024 = !truthy(get(e_34832, NM(1133), SITE(42079))); t68024 ? Value(t68024) : get(S37_34780, NM(249), SITE(42080)); }); truthy(t68025) ? t68025 : Value((Jmod(num(i_34833), 2.0) == 0.0)); }); }))) {
(void)({ const Value t68027 = get(out10_34764, NM(258), SITE(42081)); ({ const Value t68028[] = {({ Obj* t68029 = object(7); t68029->put(NM(221), ({ Value t68030 = get(e_34832, NM(83), SITE(42082)); Value t68031 = f4174(get(e_34832, NM(217), SITE(42083)), s2_34806); f4188(t68030, t68031, get(e_34832, NM(8), SITE(42084)), out10_34764, cache2_34769, sc_34762, S03_34766); })); t68029->put(NM(126), get(e_34832, NM(126), SITE(42085))); t68029->put(NM(128), get(e_34832, NM(128), SITE(42086))); t68029->put(NM(95), get(e_34832, NM(95), SITE(42087))); t68029->put(NM(193), add(Value((num(n3_34807->v) * 2.0)), s2_34806)); copyInto(t68029, get(e_34832, NM(1615), SITE(42088))); copyInto(t68029, (truthy(get(e_34832, NM(1677), SITE(42092))) ? made(SHAPE(618), {({ Value t68033 = get(e_34832, NM(83), SITE(42089)); f4188(t68033, f4174(Value(({ Value t68032 = get(e_34832, NM(217), SITE(42090)); (num(t68032) - num(get(e_34832, NM(1677), SITE(42091)))); })), s2_34806), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766); })}) : Value(object()))); Value{t68029}; })}; invoke(t68027, NM(2), SITE(42093), t68028, uint32_t(1)); }); });
}
return undefined;
}
// function 109946
Value w4239(const Call& c) { (void)c;   const Value g_35238 = c.fn->held_()[0]; const double x02_35234 = num(c.fn->held_()[1]); const double u_35235 = num(c.fn->held_()[2]);  const Value t68621 = listOf(c[0]); Value a2_35249 = element(t68621, 0.0); Value b_35250 = element(t68621, 1.0); Value i_35251 = c[1]; 
return ({ const Value t68622 = g_35238; const Value t68623 = element(t68622, (truthy(i_35251) ? TX(102) : TX(103))); ({ const Value t68624[] = {Value(f4235(a2_35249, x02_35234, u_35235)), Value(f4234(b_35250, u_35235))}; call(t68623, t68622, t68624, uint32_t(2)); }); });
}
// function 110323
Value w4291(const Call& c) { (void)c;   const double M7_35591 = num(c.fn->held_()[0]); const Value seed2_35590 = c.fn->held_()[1]; const double X_35585 = num(c.fn->held_()[2]); const double wide4_35588 = num(c.fn->held_()[3]); const double z_35586 = num(c.fn->held_()[4]); const double deep4_35592 = num(c.fn->held_()[5]); const Value side7_35587 = c.fn->held_()[6]; const Value c0_35594 = c.fn->held_()[7]; const double H6_35589 = num(c.fn->held_()[8]); const Value sc_35568 = c.fn->held_()[9]; const Value out10_35572 = c.fn->held_()[10];  const Value t69115 = listOf(c[0]); Value u_35597 = element(t69115, 0.0); Value k_35598 = element(t69115, 1.0); Value e_35599 = c[1]; 
return ({ const Value t69116 = global(NM(154), SITE(42829)); ({ const Value t69117[] = {made(SHAPE(11), {Value(M7_35591)}), Value(function(w4292, "", 2, {Value(M7_35591), k_35598, seed2_35590, Value(X_35585), Value(wide4_35588), Value(z_35586), Value(deep4_35592), side7_35587, c0_35594, u_35597, Value(H6_35589), e_35599, sc_35568, out10_35572}, 2))}; invoke(t69116, NM(100), SITE(42830), t69117, uint32_t(2)); }); });
}
// seams 112721
Value w4312(const Call& c) { Globals& G = *now_; (void)c;     const Value t69169 = c[0]; needObject(t69169); Value W8_35715 = get(t69169, NM(770), SITE(42856)); Value X_35716 = get(t69169, NM(83), SITE(42857)); Value plan8_35717 = get(t69169, NM(445), SITE(42858)); Value len2_35718 = get(t69169, NM(58), SITE(42859)); Value from3_35719 = get(t69169, NM(100), SITE(42860)); Value base10_35720 = get(t69169, NM(88), SITE(42861)); Value roof4_35721 = get(t69169, NM(249), SITE(42862)); Value belt2_35722 = get(t69169, NM(655), SITE(42863)); Value corner4_35723 = get(t69169, NM(1782), SITE(42864)); 
double N8_35724 = (std::ceil((num(roof4_35721) - num(base10_35720))) + 1.0); double reach7_35726 = (num(len2_35718) * 0.22); Value turn5_35727 = ({ const Value t69170 = listed({Value(1.0), Value((-1.0))}); ({ const Value t69171[] = {Value(function(w4314, "", 1, {Value(reach7_35726), plan8_35717, from3_35719, len2_35718}, 2))}; invoke(t69170, NM(16), SITE(42865), t69171, uint32_t(1)); }); });
Value ys_35729 = ({ const Value t69172 = global(NM(154), SITE(42866)); ({ const Value t69173[] = {made(SHAPE(11), {Value(N8_35724)}), Value(function(w4316, "", 2, {base10_35720}, 2))}; invoke(t69172, NM(100), SITE(42867), t69173, uint32_t(2)); }); }); Value rear2_35730 = ({ const Value t69174[] = {({ const Value t69175 = ys_35729; ({ const Value t69176[] = {Value(function(w4317, "", 1, {corner4_35723, from3_35719, len2_35718, turn5_35727, W8_35715, Value(reach7_35726), X_35716}, 2))}; invoke(t69175, NM(16), SITE(42868), t69176, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3616, undefined, t69174, uint32_t(2)); }); Value front6_35731 = ({ const Value t69177[] = {({ const Value t69178 = ys_35729; ({ const Value t69179[] = {Value(function(w4318, "", 1, {from3_35719, len2_35718, corner4_35723, turn5_35727, W8_35715, Value(reach7_35726), X_35716}, 2))}; invoke(t69178, NM(16), SITE(42869), t69179, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3616, undefined, t69177, uint32_t(2)); });
Value top2_35732 = roof4_35721;
while ((({ Value t69180 = top2_35732; less(t69180, add(belt2_35722, Value(4.0)), 1); }) && (std::fabs(({ Value t69183 = ({ const Value t69181[] = {Value((num(top2_35732) - 1.0))}; call(W8_35715, undefined, t69181, uint32_t(1)); }); (num(t69183) - num(({ const Value t69182[] = {top2_35732}; call(W8_35715, undefined, t69182, uint32_t(1)); }))); })) > 3.8))) {
(top2_35732 = Value((num(top2_35732) - 1.0)));
}
return made(SHAPE(632), {Value(function(w4319, "rear", 1, {rear2_35730, base10_35720, Value(N8_35724)}, 2)), Value(function(w4320, "front", 1, {front6_35731, base10_35720, Value(N8_35724)}, 2)), Value((num(top2_35732) - 0.5))});
}
// function 113379
Value w4439(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value a2_36432 = c[0]; 
return Value(less(({ const Value t70740[] = {get(E2_36100, NM(445), SITE(43745)), Value((num(get(a2_36432, NM(7), SITE(43746))) / num(len2_36112)))}; call(G.line4_3621, undefined, t70740, uint32_t(2)); }), Value(0.8), 0));
}
// function 113855
Value w4543(const Call& c) { (void)c;   const double dir_37050 = num(c.fn->held_()[0]); const Value V3_36150 = c.fn->held_()[1]; const Value len2_36112 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3];  Value q2_37051 = c[0]; 
double x02_37052 = (num(({ Value t71135 = element(get(q2_37051, NM(82), SITE(43912)), 0.0); add(t71135, element(get(q2_37051, NM(82), SITE(43913)), 2.0)); })) / 200.0); const Value t71138 = listOf(({ double t71137 = (num(({ Value t71136 = element(get(q2_37051, NM(82), SITE(43914)), 1.0); add(t71136, element(get(q2_37051, NM(82), SITE(43915)), 3.0)); })) / 200.0); f4541(x02_37052, t71137, dir_37050, get(q2_37051, NM(56), SITE(43916)), V3_36150, len2_36112, E2_36100); })); Value x_37053 = element(t71138, 0.0); Value y_37054 = element(t71138, 1.0); Value z_37055 = element(t71138, 2.0);
return made(SHAPE(660), {get(q2_37051, NM(56), SITE(43917)), ((x02_37052 < 0.0) ? Value((-num(x_37053))) : x_37053), y_37054, Value((({ double t71141 = ({ Value t71139 = element(get(q2_37051, NM(82), SITE(43918)), 2.0); (num(t71139) - num(element(get(q2_37051, NM(82), SITE(43919)), 0.0))); }); Jmax(t71141, ({ Value t71140 = element(get(q2_37051, NM(82), SITE(43920)), 3.0); (num(t71140) - num(element(get(q2_37051, NM(82), SITE(43921)), 1.0))); })); }) / 200.0)), z_37055});
}
// function 113968
Value w4557(const Call& c) { (void)c;   const Value r_37093 = c.fn->held_()[0];  Value q2_37100 = c[0]; 
return ({ Arr* t71222 = array(2); spread(t71222, q2_37100); t71222->push(add(r_37093, Value(1.0))); Value{t71222}; });
}
// rl 113981
Value f4564(Value P14_37117, Value kind3_37118, Value x_37119, double y_37120, double r_37121, Value rim4_37122, Value col_37123) { Globals& G = *now_; if (missing(rim4_37122)) rim4_37122 = TX(1423); 
(void)({ const Value t71232 = P14_37117; ({ const Value t71233[] = {({ const Value t71234[] = {x_37119, Value(y_37120), Value((r_37121 + 1.4))}; call(G.ov_3629, undefined, t71234, uint32_t(3)); }), rim4_37122}; invoke(t71232, NM(96), SITE(43961), t71233, uint32_t(2)); }); });
(void)({ const Value t71235 = P14_37117; ({ const Value t71236[] = {({ const Value t71237[] = {x_37119, Value(y_37120), Value((r_37121 + 1.4))}; call(G.ov_3629, undefined, t71237, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t71235, NM(1805), SITE(43962), t71236, uint32_t(4)); }); });
Value e_37124 = ({ const Value t71238[] = {x_37119, Value(y_37120), Value(r_37121)}; call(G.ov_3629, undefined, t71238, uint32_t(3)); });
(void)({ const Value t71239 = P14_37117; ({ const Value t71240[] = {kind3_37118, e_37124, col_37123}; invoke(t71239, NM(257), SITE(43963), t71240, uint32_t(3)); }); });
if (truthy(({ const Value t71241[] = {P14_37117}; call(G.dim9_3637, undefined, t71241, uint32_t(1)); }))) {
(void)({ const Value t71242 = P14_37117; ({ const Value t71243[] = {e_37124, Value((y_37120 - r_37121)), Value((y_37120 + r_37121)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71242, NM(1806), SITE(43964), t71243, uint32_t(4)); }); });
}
return undefined;
}
// function 116902
Value w4604(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37306 = c.fn->held_()[0]; const double w_37309 = num(c.fn->held_()[1]); const double y02_37307 = num(c.fn->held_()[2]); const double y12_37308 = num(c.fn->held_()[3]);   
(void)({ const Value t71923 = P14_37306; ({ const Value t71924[] = {({ const Value t71925[] = {Value((-w_37309)), Value(y02_37307), Value(w_37309), Value(y12_37308)}; call(G.bx_3628, undefined, t71925, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t71923, NM(181), SITE(44277), t71924, uint32_t(2)); }); });
{ double x_37310 = 0.0;
for (; (x_37310 < (w_37309 + 30.0)); (void)(x_37310 = (x_37310 + 28.0))) {
(void)({ const Value t71927 = P14_37306; ({ const Value t71928[] = {({ const Value t71929[] = {listed({Value(x_37310), Value(y02_37307)}), listed({Value((x_37310 + 14.0)), Value(y02_37307)}), listed({Value((x_37310 + 28.0)), Value(y12_37308)}), listed({Value((x_37310 + 14.0)), Value(y12_37308)})}; call(G.pp_3627, undefined, t71929, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t71927, NM(96), SITE(44278), t71928, uint32_t(2)); }); });
} }
return undefined;
}
// function 140822
Value w4722(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_38120 = c.fn->held_()[0]; const Value s2_38123 = c.fn->held_()[1]; const double y02_38125 = num(c.fn->held_()[2]);  const Value t73733 = listOf(c[0]); Value X_38139 = element(t73733, 0.0); Value Y_38140 = element(t73733, 1.0); Value i_38141 = c[1]; 
return listed({Value(({ double t73737 = ({ double t73734 = (num(X_38139) * 0.98); (t73734 + (num(mid5_38120) * 0.02)); }); (t73737 + ((num(({ const Value t73735[] = {Value(({ double t73736 = (num(i_38141) * 3.0); (t73736 + (num(element(s2_38123, 4.0)) * 40.0)); }))}; call(G.rand_4288, undefined, t73735, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t73738[] = {Value(y02_38125), Y_38140, Value((0.45 + (0.22 * num(({ const Value t73739[] = {Value(({ double t73740 = (num(i_38141) * 5.0); (t73740 + (num(element(s2_38123, 3.0)) * 30.0)); }))}; call(G.rand_4288, undefined, t73739, uint32_t(1)); })))))}; call(G.mix14_4283, undefined, t73738, uint32_t(3)); })});
}
// function 142559
Value w4777(const Call& c) { (void)c;   const Value q2_38404 = c.fn->held_()[0];  Value a2_38407 = c[0]; Value v_38408 = c[1]; Value i_38409 = c[2]; 
return add(a2_38407, Value((num(v_38408) * num(element(q2_38404, i_38409)))));
}
// amends 151325
Value f4821(Value s2_38692, Value k_38693, Value id_38694, Box* own8_38578, Box* makeCar2_38592, Box* between6_38581, Box* pick7_38582, Box* worth3_38604, Box* stamp3_38577, Box* note2_38570, Box* carName2_38587, Box* low9_38596) { Globals& G = *now_; 
Value D9_38695 = element(G.DOOMED_93, k_38693); Value lost2_38696 = ({ const Value t74695[] = {s2_38692, id_38694}; call(own8_38578->v, undefined, t74695, uint32_t(2)); }); Value was_38697 = ({ const Value t74699 = ({ Value t74697; t74697 = ({ const Value t74698 = lost2_38696; if (t74698.none()) goto L74696; get(t74698, NM(1122), SITE(46105)); }); L74696: t74697; }); !t74699.none() ? t74699 : Value(0.0); }); Value n3_38698 = ({ const Value t74700[] = {s2_38692, Value(19.0), Value(0.72)}; call(makeCar2_38592->v, undefined, t74700, uint32_t(3)); });
(void)({ const Value t74701 = global(NM(50), SITE(46106)); ({ const Value t74702[] = {n3_38698, made(SHAPE(698), {Value(Jmax(46.0, num(get(n3_38698, NM(1840), SITE(46107))))), Value(Jmax(40.0, num(get(n3_38698, NM(1847), SITE(46108))))), Value(Jmax(30.0, num(get(n3_38698, NM(1919), SITE(46109))))), Value(Jmax(45.0, num(get(n3_38698, NM(1921), SITE(46110))))), Value(Jmin(num(get(n3_38698, NM(6), SITE(46111))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t74703[] = {s2_38692, Value(0.0), Value(600.0)}; call(between6_38581->v, undefined, t74703, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(699), {TX(2748), Value(true), Value(true), Value(0.3)}), made(SHAPE(699), {TX(763), Value(true), Value(true), Value(0.5)}), made(SHAPE(696), {({ const Value t74704[] = {s2_38692, listed({TX(2755), TX(2756), TX(2757)})}; call(pick7_38582->v, undefined, t74704, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2758)})}; invoke(t74701, NM(427), SITE(46112), t74702, uint32_t(2)); }); });
(void)({ const double t74705 = 290000.0; set(n3_38698, NM(1200), Value(t74705), SITE(46113)); t74705; });
(void)({ Value t74707 = get(n3_38698, NM(1696), SITE(46116)); ({ const double t74706 = Jmax(35.0, num(get(get(n3_38698, NM(1696), SITE(46114)), NM(12), SITE(46115)))); set(t74707, NM(12), Value(t74706), SITE(46117)); t74706; }); });
{ double g_38699 = 0.0;
for (; ((g_38699 < 12.0) && ({ Value t74710 = ({ const Value t74709[] = {n3_38698}; call(worth3_38604->v, undefined, t74709, uint32_t(1)); }); less(t74710, Value((0.85 * num(was_38697))), 1); })); (g_38699 = (g_38699 + 1.0))) {
{
(void)({ const double t74711 = Jmax(32.0, (num(get(n3_38698, NM(6), SITE(46118))) - 4.0)); set(n3_38698, NM(6), Value(t74711), SITE(46119)); t74711; });
(void)({ const Value t74712 = n3_38698; const Value t74714 = get(t74712, NM(1933), SITE(46120)); const Value t74715 = add(t74714, Value(20000.0)); set(t74712, NM(1933), t74715, SITE(46121)); t74715; });
}
} }
(void)({ const Value t74718 = ({ const Value t74716 = get(s2_38692, NM(1391), SITE(46122)); ({ const Value t74717[] = {Value(function(w4822, "", 1, {id_38694}, 2))}; invoke(t74716, NM(52), SITE(46123), t74717, uint32_t(1)); }); }); set(s2_38692, NM(1391), t74718, SITE(46124)); t74718; });
(void)({ const Value t74721 = ({ const Value t74719 = get(s2_38692, NM(1935), SITE(46125)); ({ const Value t74720[] = {Value(function(w4823, "", 1, {id_38694}, 2))}; invoke(t74719, NM(52), SITE(46126), t74720, uint32_t(1)); }); }); set(s2_38692, NM(1935), t74721, SITE(46127)); t74721; });
(void)({ const Value t74722 = get(s2_38692, NM(1391), SITE(46128)); ({ const Value t74723[] = {n3_38698}; invoke(t74722, NM(2), SITE(46129), t74723, uint32_t(1)); }); });
(void)f4856(s2_38692, TX(2759), made(SHAPE(700), {element(get(D9_38695, NM(936), SITE(46130)), 0.0), element(get(D9_38695, NM(936), SITE(46131)), 1.0)}));
(void)({ const Value t74726 = ({ const Value t74725 = get(s2_38692, NM(1926), SITE(46134)); Value t74724 = get(t74725, NM(1936), SITE(46132)); if (!truthy(t74724)) { t74724 = Value(array()); set(t74725, NM(1936), t74724, SITE(46133)); } t74724; }); ({ const Value t74727[] = {made(SHAPE(701), {k_38693, Value(0.0), add(({ const Value t74728[] = {s2_38692}; call(stamp3_38577->v, undefined, t74728, uint32_t(1)); }), Value(3.0))})}; invoke(t74726, NM(2), SITE(46135), t74727, uint32_t(1)); }); });
(void)({ const Value t74729[] = {s2_38692, get(D9_38695, NM(1937), SITE(46136))}; call(note2_38570->v, undefined, t74729, uint32_t(2)); });
(void)({ const Value t74730[] = {s2_38692, glue({TX(2760), ({ const Value t74731[] = {get(D9_38695, NM(6), SITE(46137))}; call(carName2_38587->v, undefined, t74731, uint32_t(1)); }), TX(2761), ({ const Value t74732[] = {element(get(D9_38695, NM(936), SITE(46138)), 0.0)}; call(low9_38596->v, undefined, t74732, uint32_t(1)); }), TX(2762), element(get(D9_38695, NM(936), SITE(46139)), 1.0)})}; call(note2_38570->v, undefined, t74730, uint32_t(2)); });
(void)f4820(s2_38692, k_38693);
return undefined;
}
// function 151285
Value w4902(const Call& c) { (void)c;   const Value e_38923 = c.fn->held_()[0];  Value x_38926 = c[0]; 
return Value(!equal(x_38926, e_38923));
}
// level 152646
Value w4967(const Call& c) { (void)c;   Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D9_38983 = c.fn->held_()[1];  Value s2_39122 = c[0]; 
return Value((!!truthy(({ Value t75815; t75815 = get(({ const Value t75816 = get(s2_39122, NM(1984), SITE(47227)); if (t75816.none()) goto L75814; get(t75816, NM(181), SITE(47228)); }), NM(422), SITE(47229)); L75814: t75815; })) || (f4950(s2_39122, D9_38983) > 8.0)));
}
// job 153644
Value f5066(Value s2_39469, Value car3_39470, Value what_39471, Value who4_39472) { Globals& G = *now_; 
Value c2_39473 = ({ Value t76950 = G.CARS4_4615; element(t76950, get(car3_39470, NM(110), SITE(48182))); }); Value h4_39474 = element(G.HANDS_4649, who4_39472); Value j_39475 = element(G.JOBS_4785, what_39471); Value f3_39476 = element(G.FAULTS_4637, what_39471); Value part_39477 = ({ const Value t76957 = ({ Value t76952; t76952 = ({ const Value t76953 = j_39475; if (t76953.none()) goto L76951; get(t76953, NM(1786), SITE(48183)); }); L76951: t76952; }); truthy(t76957) ? t76957 : ({ Value t76955; t76955 = ({ const Value t76956 = f3_39476; if (t76956.none()) goto L76954; get(t76956, NM(1786), SITE(48184)); }); L76954: t76955; }); }); Value b_39478 = ({ const Value t76958[] = {get(car3_39470, NM(110), SITE(48185))}; call(G.baseOf2_4688, undefined, t76958, uint32_t(1)); });
Value full_39479 = undefined;
if (truthy(f3_39476)) {
(void)(full_39479 = (equal(what_39471, TX(2748)) ? get(c2_39473, NM(2017), SITE(48186)) : (equal(what_39471, TX(1220)) ? get(c2_39473, NM(1918), SITE(48187)) : Value(({ Value t76959 = get(f3_39476, NM(525), SITE(48188)); (num(t76959) * num(element(b_39478, part_39477))); })))));
}
if (truthy(({ const Value t76962 = f3_39476; !truthy(t76962) ? t76962 : Value(!truthy(({ const Value t76960 = G.ONCE3_4640; ({ const Value t76961[] = {what_39471}; invoke(t76960, NM(277), SITE(48189), t76961, uint32_t(1)); }); }))); }))) {
(void)(full_39479 = Value(({ Value t76967 = full_39479; (num(t76967) * num(({ const Value t76963[] = {({ const Value t76966 = ({ const Value t76964 = get(car3_39470, NM(1912), SITE(48190)); ({ const Value t76965[] = {Value(function(w5067, "", 1, {what_39471}, 2))}; invoke(t76964, NM(355), SITE(48191), t76965, uint32_t(1)); }); }); truthy(t76966) ? t76966 : Value(object()); })}; call(G.grown2_4639, undefined, t76963, uint32_t(1)); }))); })));
} else {
if (truthy(f3_39476)) {
} else {
if (equal(what_39471, TX(3192))) {
(void)(full_39479 = Value(((((num(get(c2_39473, NM(2016), SITE(48192))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_39471, TX(1446))) {
(void)(full_39479 = ({ Value t76970 = ({ const Value t76968[] = {get(car3_39470, NM(110), SITE(48193)), Value(Jmax(4.0, (92.0 - num(get(car3_39470, NM(6), SITE(48194))))))}; call(G.bodyBill_4698, undefined, t76968, uint32_t(2)); }); add(t76970, Value((truthy(({ const Value t76969[] = {car3_39470, TX(2757)}; call(G.has7_4686, undefined, t76969, uint32_t(2)); })) ? (num(get(c2_39473, NM(2016), SITE(48195))) * 0.14) : 0.0))); }));
} else {
(void)(full_39479 = Value(({ double t76972 = ({ Value t76971 = get(j_39475, NM(135), SITE(48196)); (num(t76971) * num(element(b_39478, part_39477))); }); (t76972 * ((equal(what_39471, TX(3193)) && less(get(car3_39470, NM(1840), SITE(48197)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_39479 = Value(({ double t76973 = (equal(get(c2_39473, NM(56), SITE(48198)), TX(1159)) ? 15.0 : 45.0); Jmax(t76973, num(full_39479)); })));
double parts4_39480 = (num(full_39479) * 0.6); double hours2_39481 = ({ double t76975 = Jmax(1.5, ((num(full_39479) * 0.4) / 110.0)); (t76975 * num((equal(who4_39472, TX(2880)) ? Value(1.0) : ({ const Value t76974[] = {car3_39470}; call(G.labour_4738, undefined, t76974, uint32_t(1)); })))); }); bool hard_39482 = ((less(get(c2_39473, NM(2016), SITE(48199)), Value(100000.0), 1) || (equal(get(car3_39470, NM(110), SITE(48200)), Value(21.0)) && equal(part_39477, TX(51)))) && !truthy(({ const Value t76978 = ({ const Value t76976 = f3_39476; !truthy(t76976) ? t76976 : Value(!equal(part_39477, TX(51))); }); !truthy(t76978) ? t76978 : Value(less(({ const Value t76977 = get(car3_39470, NM(1973), SITE(48201)); truthy(t76977) ? t76977 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_39483 = ({ const Value t76979[] = {Value((equal(who4_39472, TX(2880)) ? parts4_39480 : (parts4_39480 + (hours2_39481 * num(get(h4_39474, NM(1590), SITE(48202)))))))}; call(G.round52_4605, undefined, t76979, uint32_t(1)); }); double evenings_39484 = (equal(who4_39472, TX(2880)) ? Jmax(1.0, Jround((hours2_39481 / 3.0))) : 0.0); Value weeks4_39485 = (equal(who4_39472, TX(2880)) ? Value(0.0) : ({ Value t76980 = get(h4_39474, NM(1963), SITE(48203)); add(t76980, Value((((equal(who4_39472, TX(2886)) && equal(part_39477, TX(2751))) && less(full_39479, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_39486 = (truthy(get(car3_39470, NM(1929), SITE(48213))) ? TX(3194) : (truthy(({ const Value t76988 = get(car3_39470, NM(1961), SITE(48211)); !truthy(t76988) ? t76988 : ({ const Value t76986 = listed({TX(3202), TX(3193)}); ({ const Value t76987[] = {what_39471}; invoke(t76986, NM(277), SITE(48212), t76987, uint32_t(1)); }); }); })) ? TX(3195) : (truthy(({ const bool t76985 = equal(what_39471, TX(3192)); !t76985 ? Value(t76985) : get(car3_39470, NM(385), SITE(48210)); })) ? TX(3196) : ((equal(what_39471, TX(3202)) && less(get(car3_39470, NM(1840), SITE(48209)), Value(0.0), 2)) ? TX(3197) : ((equal(who4_39472, TX(2880)) && hard_39482) ? TX(3198) : ((equal(who4_39472, TX(2884)) && hard_39482) ? TX(3199) : ((equal(who4_39472, TX(2885)) && !truthy(({ const Value t76984[] = {get(car3_39470, NM(110), SITE(48208)), part_39477}; call(G.ollieDoes_4650, undefined, t76984, uint32_t(2)); }))) ? TX(2930) : (truthy(get(car3_39470, NM(1915), SITE(48207))) ? TX(3200) : (({ Value t76983 = get(car3_39470, NM(924), SITE(48206)); less(t76983, ({ const Value t76982[] = {s2_39469}; call(G.stamp2_4718, undefined, t76982, uint32_t(1)); }), 1); }) ? ({ const Value t76981[] = {s2_39469, car3_39470}; call(G.whoHas_4868, undefined, t76981, uint32_t(2)); }) : (less(cost_39483, get(s2_39469, NM(885), SITE(48205)), 1) ? TX(3201) : ((equal(who4_39472, TX(2880)) && less(get(s2_39469, NM(1958), SITE(48204)), Value(1.0), 0)) ? TX(2925) : TX(2))))))))))));
Value chance_39487 = (equal(who4_39472, TX(2880)) ? ({ const Value t76989[] = {Value(({ double t76991 = ((0.42 * (1.0 - (num(get(s2_39469, NM(1972), SITE(48214))) / 100.0))) * ((hours2_39481 > 10.0) ? 1.3 : 1.0)); (t76991 * (1.0 - ((0.4 * num(({ const Value t76990 = get(car3_39470, NM(1973), SITE(48215)); truthy(t76990) ? t76990 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp29_4600, undefined, t76989, uint32_t(3)); }) : get(h4_39474, NM(1974), SITE(48216)));
return made(SHAPE(784), {cost_39483, Value(evenings_39484), weeks4_39485, off3_39486, chance_39487});
}
// function 154612
Value w5079(const Call& c) { Globals& G = *now_; (void)c;     Value i_39532 = c[0]; 
return ({ const Value t77145 = ({ Value t77143; t77143 = element(({ const Value t77144 = element(G.T3_4620, i_39532); if (t77144.none()) goto L77142; get(t77144, NM(1861), SITE(48354)); }), 2.0); L77142: t77143; }); !t77145.none() ? t77145 : Value(99.0); });
}
// function 154759
Value w5095(const Call& c) { (void)c;     Value x_39579 = c[0]; 
return get(x_39579, NM(115), SITE(48658));
}
// function 155260
Value w5137(const Call& c) { (void)c;   const Value car3_39758 = c.fn->held_()[0];  Value x_39770 = c[0]; 
return Value(!equal(x_39770, car3_39758));
}
// function 155442
Value w5158(const Call& c) { (void)c;     Value p_39842 = c[0]; 
return Value((less(get(p_39842, NM(2153), SITE(49946)), Value(2.0), 1) || less(get(p_39842, NM(929), SITE(49947)), Value(4.0), 0)));
}
// function 155607
Value w5179(const Call& c) { (void)c;     Value x_39901 = c[0]; Value y_39902 = c[1]; 
return Value(({ double t78936 = f4986(x_39901, undefined, undefined); (t78936 - f4986(y_39902, undefined, undefined)); }));
}
// at14 156646
Value f5248(Value id_40167, Value P14_40131) { 
return element(get(P14_40131, NM(53), SITE(50667)), id_40167);
}
// function 159800
Value w5531(const Call& c) { (void)c;   const Value s2_40968 = c.fn->held_()[0];  Value p2_41075 = c[0]; 
(void)({ const Value t82030 = p2_41075; ({ const Value t82031[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t82030, NM(315), SITE(52027), t82031, uint32_t(3)); }); });
(void)({ const Value t82034 = listed({listed({TX(4301), Value(0.0), Value(0.0)}), listed({TX(4302), Value(0.02), Value(0.28)}), listed({({ Value t82033 = listed({TX(4303), TX(4304), TX(4305), TX(4306)}); element(t82033, Jmod(num(({ const Value t82032 = get(s2_40968, NM(2227), SITE(52028)); truthy(t82032) ? t82032 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t82035[] = {Value(function(w5532, "", 1, {p2_41075}, 2))}; invoke(t82034, NM(21), SITE(52029), t82035, uint32_t(1)); }); });
return undefined;
}
// function 160813
Value w5571(const Call& c) { (void)c;     Value p2_41209 = c[0]; 
return f5554(p2_41209, undefined);
}
// function 160814
Value w5573(const Call& c) { (void)c;     Value p2_41211 = c[0]; 
(void)({ const Value t82384 = p2_41211; ({ const Value t82385[] = {TX(4369), TX(4360)}; invoke(t82384, NM(217), SITE(52210), t82385, uint32_t(2)); }); });
(void)({ const Value t82386 = p2_41211; ({ const Value t82387[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4361), Value(0.02)}; invoke(t82386, NM(183), SITE(52211), t82387, uint32_t(3)); }); });
return undefined;
}
// view 161092
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41395 = c.fn->held_()[0]; const double mid5_41399 = num(c.fn->held_()[1]);  Value t_41403 = c[0]; 
return (truthy(({ const Value t82787[] = {t_41403, Value(8.6), Value(10.6)}; call(G.on6_5089, undefined, t82787, uint32_t(3)); })) ? listed({add(get(G16_41395, NM(532), SITE(52469)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_41399), Value(1.1), ({ const Value t82785[] = {Value(1.2), Value(1.32), ({ const Value t82786[] = {t_41403, Value(4.0), Value(5.4)}; call(G.S19_5088, undefined, t82786, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82785, uint32_t(3)); })}));
}
// function 161531
Value w5758(const Call& c) { (void)c;   const Value wx_41804 = c.fn->held_()[0];  Value p3_41822 = c[0]; 
(void)({ const Value t83555 = p3_41822; ({ const Value t83556[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), ({ const Value t83557 = p3_41822; ({ const Value t83558[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4491)}), listed({Value(1.0), TX(4492)})}; invoke(t83557, NM(236), SITE(53006), t83558, uint32_t(6)); }); }), Value(0.0)}; invoke(t83555, NM(126), SITE(53007), t83556, uint32_t(6)); }); });
return undefined;
}
// function 161953
Value w5856(const Call& c) { (void)c;   const Value id_42183 = c.fn->held_()[0]; const Value q2_42187 = c.fn->held_()[1];  Value l_42189 = c[0]; 
return (equal(element(l_42189, 2.0), id_42183) ? listed({element(l_42189, 0.0), element(l_42189, 1.0), q2_42187}) : l_42189);
}
// make5 161955
Value f5857(Value id_42190, Value c2_42191) { Globals& G = *now_; 
if (truthy(({ const Value t84179 = ({ const bool t84177 = equal(id_42190, TX(3931)); !t84177 ? Value(t84177) : get(c2_42191, NM(554), SITE(53340)); }); !truthy(t84179) ? t84179 : ({ const Value t84178[] = {get(get(c2_42191, NM(554), SITE(53341)), NM(110), SITE(53342))}; call(G.stubs_1590, undefined, t84178, uint32_t(1)); }); }))) {
(void)(id_42190 = TX(4513));
}
Value G16_42192 = get(c2_42191, NM(425), SITE(53343)); Value own8_42193 = ({ Value t84181; t84181 = ({ const Value t84183 = ({ Value t84182 = G.OWN9_5127; element(t84182, get(c2_42191, NM(419), SITE(53344))); }); if (t84183.none()) goto L84180; const Value t84184 = get(t84183, NM(1977), SITE(53345)); if (t84184.none()) goto L84180; ({ const Value t84185[] = {id_42190, c2_42191, G.ACTS2_5163}; call(t84184, t84183, t84185, uint32_t(3)); }); }); L84180: t84181; });
if (truthy(own8_42193)) {
return own8_42193;
}
if (truthy(get(G16_42192, NM(1133), SITE(53346)))) {
{
if (truthy(({ const Value t84186 = listed({TX(1110), TX(2727), TX(2728), TX(3930), TX(2726)}); ({ const Value t84187[] = {id_42190}; invoke(t84186, NM(277), SITE(53347), t84187, uint32_t(1)); }); }))) {
return f5789(c2_42191, id_42190);
}
if (truthy(({ const Value t84188 = listed({TX(4513), TX(2385), TX(2375), TX(3931), TX(4518)}); ({ const Value t84189[] = {id_42190}; invoke(t84188, NM(277), SITE(53348), t84189, uint32_t(1)); }); }))) {
return ({ Obj* t84190 = object(2); copyInto(t84190, f5789(c2_42191, TX(3930))); t84190->put(NM(246), listed({listed({Value(1.0), get(c2_42191, NM(909), SITE(53349)), ({ const Value t84192 = ({ Value t84191 = made(SHAPE(992), {TX(2375), TX(2385), TX(3931), TX(4513)}); element(t84191, id_42190); }); truthy(t84192) ? t84192 : TX(4513); })})})); Value{t84190}; });
}
if (equal(id_42190, TX(2742))) {
{
Value a2_42194 = f5789(c2_42191, TX(1110));
return ({ Obj* t84193 = object(9); copyInto(t84193, a2_42194); t84193->put(NM(49), TX(2742)); t84193->put(NM(30), Value(1.0)); t84193->put(NM(58), Value(8.6)); t84193->put(NM(97), listed({Value(0.0), Value(8.6)})); t84193->put(NM(246), listed({listed({Value(0.8), get(c2_42191, NM(909), SITE(53350)), TX(2742)}), listed({Value(6.6), get(c2_42191, NM(909), SITE(53351)), TX(4084)})})); t84193->put(NM(932), listed({Value(5.6), Value(6.2)})); t84193->put(NM(2189), ({ Arr* t84194 = array(1); spread(t84194, ({ const Value t84197 = ({ const Value t84195 = get(a2_42194, NM(2189), SITE(53352)); ({ const Value t84196[] = {Value(function(w5858, "", 1, {}, 2))}; invoke(t84195, NM(52), SITE(53353), t84196, uint32_t(1)); }); }); ({ const Value t84198[] = {Value(function(w5859, "", 1, {}, 2))}; invoke(t84197, NM(16), SITE(53354), t84198, uint32_t(1)); }); })); Value{t84194}; })); t84193->put(NM(53), Value(function(w5860, "at", 1, {a2_42194, c2_42191}, 2))); Value{t84193}; });
}
}
}
}
return ({ const Value t84201 = ({ const Value t84200 = ({ Value t84199 = G.ACTS2_5163; element(t84199, id_42190); }); truthy(t84200) ? t84200 : get(G.ACTS2_5163, NM(2195), SITE(53355)); }); ({ const Value t84202[] = {c2_42191}; call(t84201, undefined, t84202, uint32_t(1)); }); });
}
// function 164664
Value w5964(const Call& c) { (void)c;   const Value t_42631 = c.fn->held_()[0];  Value p3_42653 = c[0]; 
{ double n3_42654 = 0.0;
for (; (n3_42654 < 3.0); (n3_42654 = (n3_42654 + 1.0))) {
{
Value f3_42655 = f58(t_42631, 0.5, n3_42654, Value(3.0), undefined);
(void)({ const Value t84968 = p3_42653; ({ const Value t84969[] = {Value((0.03 * std::sin(({ double t84970 = (num(f3_42655) * 7.0); (t84970 + n3_42654); })))), Value((0.95 + (num(f3_42655) * 0.3))), Value((0.02 + (0.03 * num(f3_42655)))), glue({TX(4616), Value((0.3 * (1.0 - num(f3_42655)))), TX(21)}), Value(0.0)}; invoke(t84968, NM(112), SITE(53927), t84969, uint32_t(5)); }); });
}
} }
return undefined;
}
// far7 169010
Value f5987(Value q2_42798, Value p2_42794, Value f3_42784) { Globals& G = *now_; 
(void)({ const Value t85377[] = {p2_42794, q2_42798, get(f3_42784, NM(203), SITE(54290)), Value(0.1)}; call(G.sleeve_5457, undefined, t85377, uint32_t(4)); });
return undefined;
}
// hand4 169073
Value f5993(Value p_42809, Value kind3_42810, Value a2_42811, Value b_42812, Value rot_42813, double s2_42814, Value o_42815) { if (missing(o_42815)) o_42815 = Value(object()); 
Value k_42816 = ({ const Value t85398 = get(o_42815, NM(133), SITE(54308)); truthy(t85398) ? t85398 : TX(4142); }); Value dir_42817 = ({ const Value t85399 = get(o_42815, NM(114), SITE(54309)); truthy(t85399) ? t85399 : Value(1.0); }); double w_42818 = 0.0225;
(void)({ const Value t85400 = p_42809; ({ const Value t85401[] = {a2_42811, b_42812, Value(function(w5997, "", 1, {kind3_42810, k_42816, o_42815, Value(w_42818), p_42809}, 2)), rot_42813, Value((s2_42814 * num(dir_42817))), Value(s2_42814)}; invoke(t85400, NM(431), SITE(54310), t85401, uint32_t(6)); }); });
return undefined;
}
// label 470
Value w6161(const Call& c) { Globals& G = *now_; (void)c;     Value x_43305 = c[0]; Value t_43306 = c[1]; Value px3_43307 = c[2]; Value py2_43308 = c[3]; Value t87811 = c[4]; if (t87811.undef()) t87811 = Value(11.0); Value size2_43309 = t87811; Value t87812 = c[5]; if (t87812.undef()) t87812 = get(G.C_30, NM(250), SITE(56938)); Value color_43310 = t87812; Value t87813 = c[6]; if (t87813.undef()) t87813 = TX(12); Value align_43311 = t87813; Value t87814 = c[7]; if (t87814.undef()) t87814 = Value(500.0); Value w_43312 = t87814; 
(void)({ const Value t87816 = ({ const Value t87815[] = {size2_43309, w_43312}; call(G.F_31, undefined, t87815, uint32_t(2)); }); set(x_43305, NM(24), t87816, SITE(56939)); t87816; });
(void)({ const Value t87817 = color_43310; set(x_43305, NM(25), t87817, SITE(56940)); t87817; });
(void)({ const Value t87818 = align_43311; set(x_43305, NM(28), t87818, SITE(56941)); t87818; });
(void)({ const Value t87819 = x_43305; ({ const Value t87820[] = {t_43306, px3_43307, py2_43308}; invoke(t87819, NM(29), SITE(56942), t87820, uint32_t(3)); }); });
(void)({ const Value t87821 = TX(12); set(x_43305, NM(28), t87821, SITE(56943)); t87821; });
return undefined;
}
// function 2177
Value w6348(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value p_44331 = c.fn->held_()[1];  const Value t90227 = listOf(c[0]); Value x_44337 = element(t90227, 0.0); Value f3_44338 = element(t90227, 1.0); Value bad_44339 = element(t90227, 2.0); 
double h4_44340 = (72.0 * num(({ const Value t90228[] = {f3_44338}; call(clamp52_43700, undefined, t90228, uint32_t(1)); })));
(void)({ const Value t90229 = p_44331; ({ const Value t90230[] = {Value((num(x_44337) - 4.0)), Value((49.0 - h4_44340)), Value(8.0), Value(h4_44340), (truthy(bad_44339) ? TX(5371) : TX(5526))}; invoke(t90229, NM(214), SITE(58618), t90230, uint32_t(5)); }); });
return undefined;
}
// function 2917
Value w6411(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44790 = c.fn->held_()[1]; const Value W8_44793 = c.fn->held_()[2]; const Value st4_44794 = c.fn->held_()[3];  const Value t91365 = listOf(c[0]); Value X_44797 = element(t91365, 0.0); Value y_44798 = element(t91365, 1.0); Value a2_44799 = element(t91365, 2.0); Value b_44800 = element(t91365, 3.0); Value i_44801 = c[1]; 
{ double k_44802 = 0.0;
for (; (k_44802 <= 4.0); (k_44802 = (k_44802 + 1.0))) {
{
Value w_44803 = ({ const Value t91367[] = {Value(((-56.0) + (k_44802 * 28.0)))}; call(clk2_43698, undefined, t91367, uint32_t(1)); }); double c2_44804 = std::cos(num(w_44803)); double s2_44805 = std::sin(num(w_44803));
(void)({ const Value t91368 = p_44790; ({ const Value t91369[] = {W8_44793, Value((truthy(Jmod(k_44802, 2.0)) ? 1.0 : 2.2)), add(X_44797, Value((c2_44804 * 22.0))), add(y_44798, Value((s2_44805 * 22.0))), add(X_44797, Value((c2_44804 * 17.0))), add(y_44798, Value((s2_44805 * 17.0)))}; invoke(t91368, NM(48), SITE(59262), t91369, uint32_t(6)); }); });
}
} }
(void)({ const Value t91370 = p_44790; ({ const Value t91371[] = {a2_44799, Value((num(X_44797) - 15.0)), Value((num(y_44798) - 3.0)), Value(6.4), W8_44793, st4_44794}; invoke(t91370, NM(2508), SITE(59263), t91371, uint32_t(6)); }); });
(void)({ const Value t91372 = p_44790; ({ const Value t91373[] = {b_44800, add(X_44797, Value(15.0)), Value((num(y_44798) - 3.0)), Value(6.4), W8_44793, st4_44794}; invoke(t91372, NM(2508), SITE(59264), t91373, uint32_t(6)); }); });
(void)({ const Value t91374 = p_44790; ({ const Value t91375[] = {element(listed({TX(5133), TX(5134), TX(3837)}), i_44801), X_44797, add(y_44798, Value(13.0)), Value(5.8), TX(5708), made(SHAPE(1115), {Value(26.0)})}; invoke(t91374, NM(596), SITE(59265), t91375, uint32_t(6)); }); });
return undefined;
}
// win 4152
Value w6480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45267 = restArgs(c, 0); 
if (!truthy(get(self, NM(2103), SITE(59802)))) {
(void)({ const Value t92228 = self; ({ Arr* t92229 = array(1); spread(t92229, q2_45267); const Value t92229r = invoke(t92228, NM(82), SITE(59803), t92229->a, uint32_t(t92229->n)); keep(t92229); t92229r; }); });
}
return undefined;
}
// shape11 4252
Value f6497(Value x_45357, Value kind3_45351, Value T4_45358, double h4_45359, Value L3_45352, Value w_45353, Value o_45356) { 
(void)({ const Value t92354 = x_45357; invoke(t92354, NM(159), SITE(59891), nullptr, uint32_t(0)); });
if (equal(kind3_45351, TX(5180))) {
{
(void)({ const Value t92355 = x_45357; ({ const Value t92356[] = {Value((-num(T4_45358))), Value(((-h4_45359) * 1.15))}; invoke(t92355, NM(166), SITE(59892), t92356, uint32_t(2)); }); });
(void)({ const Value t92357 = x_45357; ({ const Value t92358[] = {L3_45352, Value((-0.5))}; invoke(t92357, NM(165), SITE(59893), t92358, uint32_t(2)); }); });
(void)({ const Value t92359 = x_45357; ({ const Value t92360[] = {L3_45352, Value(0.5)}; invoke(t92359, NM(165), SITE(59894), t92360, uint32_t(2)); }); });
(void)({ const Value t92361 = x_45357; ({ const Value t92362[] = {Value((-num(T4_45358))), Value((h4_45359 * 1.15))}; invoke(t92361, NM(165), SITE(59895), t92362, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(5209))) {
{
(void)({ const Value t92363 = x_45357; ({ const Value t92364[] = {Value((-num(T4_45358))), Value((-h4_45359))}; invoke(t92363, NM(166), SITE(59896), t92364, uint32_t(2)); }); });
(void)({ const Value t92365 = x_45357; ({ const Value t92366[] = {Value((num(L3_45352) - num(w_45353))), Value((-h4_45359))}; invoke(t92365, NM(165), SITE(59897), t92366, uint32_t(2)); }); });
(void)({ const Value t92367 = x_45357; ({ const Value t92368[] = {L3_45352, Value(0.0)}; invoke(t92367, NM(165), SITE(59898), t92368, uint32_t(2)); }); });
(void)({ const Value t92369 = x_45357; ({ const Value t92370[] = {Value((num(L3_45352) - num(w_45353))), Value(h4_45359)}; invoke(t92369, NM(165), SITE(59899), t92370, uint32_t(2)); }); });
(void)({ const Value t92371 = x_45357; ({ const Value t92372[] = {Value((-num(T4_45358))), Value(h4_45359)}; invoke(t92371, NM(165), SITE(59900), t92372, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(934))) {
{
(void)({ const Value t92373 = x_45357; ({ const Value t92374[] = {Value((-num(T4_45358))), Value((-h4_45359)), add(L3_45352, T4_45358), w_45353}; invoke(t92373, NM(214), SITE(59901), t92374, uint32_t(4)); }); });
}
} else {
if (equal(kind3_45351, TX(5255))) {
{
(void)({ const Value t92375 = x_45357; ({ const Value t92376[] = {Value((-num(T4_45358))), Value((-h4_45359))}; invoke(t92375, NM(166), SITE(59902), t92376, uint32_t(2)); }); });
(void)({ const Value t92377 = x_45357; ({ const Value t92378[] = {Value(((-num(T4_45358)) * 0.5)), Value(((-h4_45359) * 0.4))}; invoke(t92377, NM(165), SITE(59903), t92378, uint32_t(2)); }); });
(void)({ const Value t92379 = x_45357; ({ const Value t92380[] = {Value((num(L3_45352) * 0.56)), Value(((-h4_45359) * 0.4))}; invoke(t92379, NM(165), SITE(59904), t92380, uint32_t(2)); }); });
(void)({ const Value t92381 = x_45357; ({ const Value t92382[] = {Value((num(L3_45352) * 0.66)), Value((-h4_45359))}; invoke(t92381, NM(165), SITE(59905), t92382, uint32_t(2)); }); });
(void)({ const Value t92383 = x_45357; ({ const Value t92384[] = {L3_45352, Value(0.0)}; invoke(t92383, NM(165), SITE(59906), t92384, uint32_t(2)); }); });
(void)({ const Value t92385 = x_45357; ({ const Value t92386[] = {Value((num(L3_45352) * 0.66)), Value(h4_45359)}; invoke(t92385, NM(165), SITE(59907), t92386, uint32_t(2)); }); });
(void)({ const Value t92387 = x_45357; ({ const Value t92388[] = {Value((num(L3_45352) * 0.56)), Value((h4_45359 * 0.4))}; invoke(t92387, NM(165), SITE(59908), t92388, uint32_t(2)); }); });
(void)({ const Value t92389 = x_45357; ({ const Value t92390[] = {Value(((-num(T4_45358)) * 0.5)), Value((h4_45359 * 0.4))}; invoke(t92389, NM(165), SITE(59909), t92390, uint32_t(2)); }); });
(void)({ const Value t92391 = x_45357; ({ const Value t92392[] = {Value((-num(T4_45358))), Value(h4_45359)}; invoke(t92391, NM(165), SITE(59910), t92392, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(5778))) {
{
(void)({ const Value t92393 = x_45357; ({ const Value t92394[] = {Value((-num(T4_45358))), Value(0.0)}; invoke(t92393, NM(166), SITE(59911), t92394, uint32_t(2)); }); });
(void)({ const Value t92395 = x_45357; ({ const Value t92396[] = {Value(0.0), Value(((-h4_45359) * 0.5))}; invoke(t92395, NM(165), SITE(59912), t92396, uint32_t(2)); }); });
(void)({ const Value t92397 = x_45357; ({ const Value t92398[] = {Value((num(L3_45352) * 0.62)), Value(((-h4_45359) * 0.35))}; invoke(t92397, NM(165), SITE(59913), t92398, uint32_t(2)); }); });
(void)({ const Value t92399 = x_45357; ({ const Value t92400[] = {Value((num(L3_45352) * 0.74)), Value(((-h4_45359) * 1.7)), L3_45352, Value(0.0)}; invoke(t92399, NM(212), SITE(59914), t92400, uint32_t(4)); }); });
(void)({ const Value t92401 = x_45357; ({ const Value t92402[] = {Value((num(L3_45352) * 0.74)), Value((h4_45359 * 1.7)), Value((num(L3_45352) * 0.62)), Value((h4_45359 * 0.35))}; invoke(t92401, NM(212), SITE(59915), t92402, uint32_t(4)); }); });
(void)({ const Value t92403 = x_45357; ({ const Value t92404[] = {Value(0.0), Value((h4_45359 * 0.5))}; invoke(t92403, NM(165), SITE(59916), t92404, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(4628))) {
{
Value q2_45361 = ({ const Value t92405 = get(o_45356, NM(100), SITE(59917)); !t92405.none() ? t92405 : Value((num(L3_45352) * 0.6)); });
(void)({ const Value t92406 = x_45357; ({ const Value t92407[] = {q2_45361, Value((-h4_45359))}; invoke(t92406, NM(166), SITE(59918), t92407, uint32_t(2)); }); });
(void)({ const Value t92408 = x_45357; ({ const Value t92409[] = {L3_45352, Value((-0.7))}; invoke(t92408, NM(165), SITE(59919), t92409, uint32_t(2)); }); });
(void)({ const Value t92410 = x_45357; ({ const Value t92411[] = {L3_45352, Value(0.7)}; invoke(t92410, NM(165), SITE(59920), t92411, uint32_t(2)); }); });
(void)({ const Value t92412 = x_45357; ({ const Value t92413[] = {q2_45361, Value(h4_45359)}; invoke(t92412, NM(165), SITE(59921), t92413, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 4664
Value w6553(const Call& c) { (void)c;     Value q2_45607 = c[0]; Value i_45608 = c[1]; 
return Value((num(q2_45607) * (truthy(double(i32(num(i_45608)) & i32(1.0))) ? 0.965 : 0.975)));
}
// back 4922
Value w6572(const Call& c) { Globals& G = *now_; (void)c;     Value p_45721 = c[0]; Value S37_45722 = c[1]; 
(void)({ const Value t93360 = p_45721; ({ const Value t93361[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5448), TX(5928), Value(1.4)}; invoke(t93360, NM(278), SITE(60533), t93361, uint32_t(5)); }); });
(void)({ const Value t93362 = p_45721; ({ const Value t93363[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5187)}; invoke(t93362, NM(278), SITE(60534), t93363, uint32_t(3)); }); });
(void)({ const Value t93364 = p_45721; ({ const Value t93365[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t93366 = p_45721; ({ const Value t93367[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t93366, NM(1699), SITE(60535), t93367, uint32_t(3)); }); })}; invoke(t93364, NM(231), SITE(60536), t93365, uint32_t(4)); }); });
(void)({ const Value t93368 = p_45721; ({ const Value t93369[] = {Value(73.0), Value(16.0), Value(58.0), TX(5929), TX(5930)}; invoke(t93368, NM(683), SITE(60537), t93369, uint32_t(5)); }); });
(void)({ const Value t93370 = p_45721; ({ const Value t93371[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t93372 = p_45721; ({ const Value t93373[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t93372, NM(1699), SITE(60538), t93373, uint32_t(3)); }); })}; invoke(t93370, NM(231), SITE(60539), t93371, uint32_t(4)); }); });
(void)({ const Value t93374 = p_45721; ({ const Value t93375[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5931), TX(5932)}; invoke(t93374, NM(683), SITE(60540), t93375, uint32_t(5)); }); });
(void)({ const Value t93376 = p_45721; ({ const Value t93377[] = {S37_45722, get(S37_45722, NM(1097), SITE(60541)), get(S37_45722, NM(288), SITE(60542)), Value(84.0), Value(7.0), TX(5933)}; invoke(t93376, NM(901), SITE(60543), t93377, uint32_t(6)); }); });
(void)({ const Value t93378 = p_45721; ({ const Value t93379[] = {S37_45722, Value(88.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5934), TX(5934), TX(5935)})})}; invoke(t93378, NM(2509), SITE(60544), t93379, uint32_t(3)); }); });
(void)({ const Value t93380 = p_45721; ({ const Value t93381[] = {S37_45722, Value(62.0), Value(14.0), TX(5934), made(SHAPE(1112), {({ Obj* t93382 = object(2); copyInto(t93382, G.SANS_128); t93382->put(NM(2485), Value(0.14)); Value{t93382}; }), TX(5933)})}; invoke(t93380, NM(2510), SITE(60545), t93381, uint32_t(5)); }); });
(void)({ const Value t93383 = p_45721; ({ const Value t93384[] = {add(add(TX(5901), get(S37_45722, NM(2511), SITE(60546))), TX(5086)), Value((-36.0)), Value(30.0), Value(8.0), TX(5479), made(SHAPE(1062), {Value(1.0)})}; invoke(t93383, NM(596), SITE(60547), t93384, uint32_t(6)); }); });
(void)({ const Value t93385 = p_45721; ({ const Value t93386[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5936), TX(5937)}; invoke(t93385, NM(269), SITE(60548), t93386, uint32_t(7)); }); });
for (Walk t93387(listed({listed({Value((-12.0)), TX(1891), TX(932)}), listed({Value(45.0), TX(1623), TX(1893)})})); t93387.next();) { const Value t93388 = listOf(t93387.now()); Value y_45723 = element(t93388, 0.0); Value hi_45724 = element(t93388, 1.0); Value lo_45725 = element(t93388, 2.0);
{
{ double i_45726 = 0.0;
for (; (i_45726 <= 4.0); (i_45726 = (i_45726 + 1.0))) {
{
Value an2_45727 = ({ const Value t93390[] = {Value((62.0 + (i_45726 * 14.0)))}; call(G.clk_99, undefined, t93390, uint32_t(1)); }); double c2_45728 = std::cos(num(an2_45727)); double q2_45729 = std::sin(num(an2_45727));
(void)({ const Value t93391 = p_45721; ({ const Value t93392[] = {(({ double t93393 = i_45726; (t93393 == (less(y_45723, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5933) : TX(5934)), Value((truthy(Jmod(i_45726, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_45728 * 34.0))), add(y_45723, Value((q2_45729 * 34.0))), Value((75.0 + (c2_45728 * 43.0))), add(y_45723, Value((q2_45729 * 43.0)))}; invoke(t93391, NM(48), SITE(60549), t93392, uint32_t(6)); }); });
}
} }
(void)({ const Value t93394 = p_45721; ({ const Value t93395[] = {hi_45724, Value(91.0), Value((num(y_45723) - 18.0)), Value(7.6), TX(5934), made(SHAPE(1127), {Value(700.0)})}; invoke(t93394, NM(37), SITE(60550), t93395, uint32_t(6)); }); });
(void)({ const Value t93396 = p_45721; ({ const Value t93397[] = {lo_45725, Value(91.0), add(y_45723, Value(18.0)), Value(7.6), TX(5934), made(SHAPE(1127), {Value(700.0)})}; invoke(t93396, NM(37), SITE(60551), t93397, uint32_t(6)); }); });
}
}
return undefined;
}
// set 7483
Value w6836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46934 = c[0]; Value spec_46935 = c[1]; Value t96662 = c[2]; if (t96662.undef()) t96662 = Value(1.0); Value limiter_46936 = t96662; Value C5_46937 = c[3]; 
Value key7_46938 = ({ const Value t96669 = listed({car3_46934, ({ Value t96664; t96664 = ({ const Value t96665 = spec_46935; if (t96665.none()) goto L96663; get(t96665, NM(1845), SITE(63082)); }); L96663: t96664; }), limiter_46936, ({ Value t96667; t96667 = ({ const Value t96668 = spec_46935; if (t96668.none()) goto L96666; get(t96668, NM(1851), SITE(63083)); }); L96666: t96667; })}); invoke(t96669, NM(17), SITE(63084), nullptr, uint32_t(0)); });
if (equal(key7_46938, get(self, NM(193), SITE(63085)))) {
return undefined;
}
(void)({ const Value t96670 = key7_46938; set(self, NM(193), t96670, SITE(63086)); t96670; });
(void)({ const Value t96671 = car3_46934; set(self, NM(930), t96671, SITE(63087)); t96671; });
(void)({ const Value t96673 = ({ const Value t96672 = spec_46935; truthy(t96672) ? t96672 : Value(object()); }); set(self, NM(2211), t96673, SITE(63088)); t96673; });
Value red_46939 = ({ const Value t96678 = ({ const Value t96677 = ({ Value t96675; t96675 = ({ const Value t96676 = spec_46935; if (t96676.none()) goto L96674; get(t96676, NM(1845), SITE(63089)); }); L96674: t96675; }); truthy(t96677) ? t96677 : Value(6500.0); }); set(self, NM(1097), t96678, SITE(63090)); t96678; });
(void)({ const double t96679 = 1.0; set(self, NM(1273), Value(t96679), SITE(63091)); t96679; });
(void)({ const double t96680 = 0.0; set(self, NM(608), Value(t96680), SITE(63092)); t96680; });
(void)({ const Value t96682 = ({ const Value t96681[] = {car3_46934}; call(G.norm_183, undefined, t96681, uint32_t(1)); }); set(self, NM(171), t96682, SITE(63093)); t96682; });
if (truthy(get(self, NM(94), SITE(63094)))) {
{
Value D9_46940 = ({ const Value t96683 = self; ({ const Value t96684[] = {car3_46934, C5_46937}; invoke(t96683, NM(94), SITE(63095), t96684, uint32_t(2)); }); }); Value n3_46941 = get(D9_46940, NM(913), SITE(63096)); Value gone2_46942 = element(get(self, NM(171), SITE(63097)), n3_46941); Value small11_46943 = ({ const Value t96685 = get(self, NM(171), SITE(63098)); ({ const Value t96686[] = {Value(function(w6837, "", 1, {gone2_46942}, 2))}; invoke(t96685, NM(500), SITE(63099), t96686, uint32_t(1)); }); });
if ((equal(({ Value t96688; t96688 = ({ const Value t96689 = gone2_46942; if (t96689.none()) goto L96687; get(t96689, NM(135), SITE(63100)); }); L96687: t96688; }), TX(5106)) && less(small11_46943, Value(0.0), 3))) {
{
const Value t96690 = element(get(self, NM(171), SITE(63101)), small11_46943); needObject(t96690); Value x_46945 = get(t96690, NM(7), SITE(63102)); Value y_46946 = get(t96690, NM(8), SITE(63103)); Value Y_46947 = get(t96690, NM(241), SITE(63104)); Value r_46948 = get(t96690, NM(126), SITE(63105));
(void)({ Value t96693 = get(self, NM(171), SITE(63108)); ({ const Value t96692 = ({ Obj* t96691 = object(8); copyInto(t96691, gone2_46942); t96691->put(NM(7), x_46945); t96691->put(NM(8), y_46946); t96691->put(NM(241), Y_46947); t96691->put(NM(126), r_46948); t96691->put(NM(2552), listed({element(get(gone2_46942, NM(2552), SITE(63106)), 0.0), Value(40.0), element(get(gone2_46942, NM(2552), SITE(63107)), 2.0), Value(40.0)})); t96691->put(NM(2536), Value(0.0)); t96691->put(NM(744), Value(0.0)); Value{t96691}; }); put(t96693, small11_46943, t96692); t96692; }); });
}
}
(void)({ const Value t96696 = ({ const Value t96694 = get(self, NM(171), SITE(63109)); ({ const Value t96695[] = {Value(function(w6838, "", 2, {n3_46941, D9_46940}, 2))}; invoke(t96694, NM(52), SITE(63110), t96695, uint32_t(1)); }); }); set(self, NM(171), t96696, SITE(63111)); t96696; });
}
}
(void)({ const Value t96699 = ({ const Value t96697 = get(self, NM(171), SITE(63112)); ({ const Value t96698[] = {Value(function(w6839, "", 1, {}, 2))}; invoke(t96697, NM(55), SITE(63113), t96698, uint32_t(1)); }); }); set(self, NM(204), t96699, SITE(63114)); t96699; });
(void)({ const double t96700 = (std::ceil(((num(red_46939) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t96700), SITE(63115)); t96700; });
(void)({ const Value t96702 = ({ const Value t96701 = element(G.RED_147, car3_46934); truthy(t96701) ? t96701 : red_46939; }); set(self, NM(1097), t96702, SITE(63116)); t96702; });
for (Walk t96703(get(self, NM(171), SITE(63117))); t96703.next();) { Value c2_46952 = t96703.now();
{
(void)({ const double t96705 = ({ const double t96704 = 0.0; set(c2_46952, NM(983), Value(t96704), SITE(63118)); t96704; }); set(c2_46952, NM(2555), Value(t96705), SITE(63119)); t96705; });
if (equal(get(c2_46952, NM(135), SITE(63120)), TX(5105))) {
{
Value top2_46953 = get(c2_46952, NM(288), SITE(63121)); Value major_46954 = ({ const Value t96706 = get(c2_46952, NM(2534), SITE(63122)); truthy(t96706) ? t96706 : Value(1000.0); });
double need3_46955 = ((num(red_46939) * Jmax(1.0, Jmin(num(limiter_46936), 1.2))) * 1.015);
if (less(Value(need3_46955), top2_46953, 1)) {
{
(void)(top2_46953 = Value(({ double t96707 = std::ceil(((need3_46955 * 1.02) / num(major_46954))); (t96707 * num(major_46954)); })));
(void)({ const Value t96708 = null; set(c2_46952, NM(335), t96708, SITE(63123)); t96708; });
}
}
if (less(red_46939, Value((num(top2_46953) * 0.5)), 0)) {
(void)(top2_46953 = Value(({ double t96711 = (num(major_46954) * 2.0); Jmax(t96711, ({ double t96710 = std::ceil(({ double t96709 = (num(red_46939) * 1.3); (t96709 / num(major_46954)); })); (t96710 * num(major_46954)); })); })));
}
while ((({ Value t96712 = top2_46953; (num(t96712) / num(major_46954)); }) > 17.0)) {
(void)(major_46954 = Value((num(major_46954) * 2.0)));
}
(void)({ const Value t96713 = global(NM(50), SITE(63124)); ({ const Value t96714[] = {c2_46952, made(SHAPE(1200), {top2_46953, Value(0.0), major_46954, ({ const Value t96715 = get(c2_46952, NM(2511), SITE(63125)); truthy(t96715) ? t96715 : Value(1000.0); }), red_46939})}; invoke(t96713, NM(427), SITE(63126), t96714, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t96716 = self; invoke(t96716, NM(865), SITE(63127), nullptr, uint32_t(0)); });
return undefined;
}
// function 7811
Value w6875(const Call& c) { (void)c;   const Value v_47175 = c.fn->held_()[0];  Value q2_47178 = c[0]; 
return Value(equal(element(q2_47178, 0.0), v_47175));
}
// function 8204
Value w6921(const Call& c) { (void)c;     Value a2_47337 = c[0]; Value b_47338 = c[1]; 
return add(a2_47337, b_47338);
}
// say 9736
Value w7056(const Call& c) { (void)c;     Value l_48052 = c[0]; 
return Value(function(w7057, "", 1, {l_48052}, 2));
}
// setTransform 11051
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48240 = restArgs(c, 0); 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99439 = get(G.P2_406, NM(1039), SITE(65458)); ({ const Value t99440[] = {self, l_48240}; invoke(t99439, NM(227), SITE(65459), t99440, uint32_t(2)); }); });
return undefined;
}
// function 15070
Value w7399(const Call& c) { (void)c;   const Value name_50068 = c.fn->held_()[0];  Value q2_50070 = c[0]; 
return ({ const Value t104470 = element(q2_50070, 0.0); ({ const Value t104471[] = {({ const Value t104472 = name_50068; truthy(t104472) ? t104472 : TX(2); })}; invoke(t104470, NM(210), SITE(69022), t104471, uint32_t(1)); }); });
}
// sailboats 15996
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value K_50562 = c[0]; Value i_50563 = c[1]; Value T4_50564 = c[2]; 
Value R3_50565 = ({ const Value t105888[] = {K_50562}; call(G.river2_571, undefined, t105888, uint32_t(1)); });
if ((!truthy(R3_50565) || less(get(get(K_50562, NM(171), SITE(69860)), NM(203), SITE(69861)), Value(0.97), 1))) {
return undefined;
}
double n3_50566 = (3.0 + double(i32((num(({ const Value t105889 = T4_50564; ({ const Value t105890[] = {Value(1.0)}; invoke(t105889, NM(126), SITE(69862), t105890, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_50567 = (1.0 - num(({ const Value t105891[] = {get(get(K_50562, NM(171), SITE(69863)), NM(203), SITE(69864)), Value(0.45), Value(0.95)}; call(G.ease_225, undefined, t105891, uint32_t(3)); })));
{ double e_50568 = 0.0;
for (; (e_50568 < n3_50566); (e_50568 = (e_50568 + 1.0))) {
{
Value z_50569 = ({ Value t105896 = get(i_50563, NM(108), SITE(69865)); add(t105896, Value(({ double t105895 = (22.0 * (num(({ const Value t105893 = T4_50564; ({ const Value t105894[] = {Value(2.0), Value(e_50568)}; invoke(t105893, NM(126), SITE(69866), t105894, uint32_t(2)); }); })) - 0.3)); (t105895 * Jmod(e_50568, 3.0)); }))); }); Value g_50570 = ({ const Value t105897[] = {K_50562, Value((60.0 + (40.0 * num(({ const Value t105898 = T4_50564; ({ const Value t105899[] = {Value(3.0), Value(e_50568)}; invoke(t105898, NM(126), SITE(69867), t105899, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t105900 = T4_50564; ({ const Value t105901[] = {Value(4.0), Value(e_50568)}; invoke(t105900, NM(126), SITE(69868), t105901, uint32_t(2)); }); })), Value((num(({ const Value t105902 = T4_50564; ({ const Value t105903[] = {Value(5.0), Value(e_50568)}; invoke(t105902, NM(126), SITE(69869), t105903, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_401, undefined, t105897, uint32_t(4)); }); Value X_50571 = ({ Value t105905 = ({ Value t105904 = get(i_50563, NM(77), SITE(69870)); add(t105904, Value(((e_50568 - (n3_50566 / 2.0)) * 26.0))); }); add(t105905, get(g_50570, NM(7), SITE(69871))); });
if (({ Value t105908 = ({ const Value t105906 = get(K_50562, NM(78), SITE(69872)); ({ const Value t105907[] = {X_50571, z_50569}; invoke(t105906, NM(53), SITE(69873), t105907, uint32_t(2)); }); }); less(t105908, Value((num(get(R3_50565, NM(422), SITE(69874))) - 0.4)), 1); })) {
continue;
}
double m3_50572 = ({ Value t105909 = get(K_50562, NM(181), SITE(69875)); (num(t105909) / num(add(z_50569, get(K_50562, NM(285), SITE(69876))))); }); Value P14_50573 = ({ Value t105915 = ({ Obj* t105910 = object(4); copyInto(t105910, T4_50564); t105910->put(NM(83), ({ const Value t105911 = K_50562; ({ const Value t105912[] = {X_50571, z_50569}; invoke(t105911, NM(296), SITE(69877), t105912, uint32_t(2)); }); })); t105910->put(NM(8), ({ const Value t105913 = K_50562; ({ const Value t105914[] = {get(R3_50565, NM(422), SITE(69878)), z_50569}; invoke(t105913, NM(297), SITE(69879), t105914, uint32_t(2)); }); })); t105910->put(NM(235), Value(m3_50572)); Value{t105910}; }); f126(K_50562, t105915, made(SHAPE(183), {get(g_50570, NM(114), SITE(69880))})); }); double h4_50574 = (8.0 + (3.0 * num(({ const Value t105916 = T4_50564; ({ const Value t105917[] = {Value(6.0), Value(e_50568)}; invoke(t105916, NM(126), SITE(69881), t105917, uint32_t(2)); }); })))); Value q2_50575 = (less(({ const Value t105919 = T4_50564; ({ const Value t105920[] = {Value(7.0), Value(e_50568)}; invoke(t105919, NM(126), SITE(69882), t105920, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t105918 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t105918, double(i32(e_50568) & i32(1.0))); })); double lean5_50576 = ((0.06 * Jmin(12.0, num(({ const Value t105921 = get(get(K_50562, NM(120), SITE(69883)), NM(319), SITE(69884)); truthy(t105921) ? t105921 : Value(3.0); })))) * 0.5);
(void)({ const Value t105922 = get(K_50562, NM(128), SITE(69885)); invoke(t105922, NM(31), SITE(69886), nullptr, uint32_t(0)); });
(void)({ const Value t105923 = get(K_50562, NM(128), SITE(69887)); const Value t105925 = get(t105923, NM(45), SITE(69888)); const double t105926 = (num(t105925) * (0.25 + (0.75 * calm2_50567))); set(t105923, NM(45), Value(t105926), SITE(69889)); t105926; });
(void)({ const Value t105927 = P14_50573; ({ const Value t105928[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t105927, NM(245), SITE(69890), t105928, uint32_t(2)); }); });
(void)({ const Value t105929 = P14_50573; ({ const Value t105930[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_50576 * 3.0))), Value(h4_50574)})})}), get(P14_50573, NM(239), SITE(69891)), Value(Jmax(0.8, (0.12 * m3_50572)))}; invoke(t105929, NM(246), SITE(69892), t105930, uint32_t(3)); }); });
(void)({ const Value t105931 = P14_50573; ({ const Value t105932[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_50576 * 3.0))), Value((h4_50574 - 0.2))}), listed({Value((-1.6)), Value((h4_50574 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_50575}; invoke(t105931, NM(245), SITE(69893), t105932, uint32_t(2)); }); });
(void)({ const Value t105933 = P14_50573; ({ const Value t105934[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_50576 * 2.6))), Value((h4_50574 * 0.82))}), listed({Value(2.2), Value((h4_50574 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_50575}; invoke(t105933, NM(245), SITE(69894), t105934, uint32_t(2)); }); });
(void)({ const Value t105935 = get(K_50562, NM(128), SITE(69895)); invoke(t105935, NM(38), SITE(69896), nullptr, uint32_t(0)); });
(void)({ const Value t105936[] = {K_50562, P14_50573, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_405, undefined, t105936, uint32_t(5)); });
}
} }
return undefined;
}
// kirk 16288
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50718 = c[0]; Value k_50719 = c[1]; Value wall4_50720 = c[2]; Value roof4_50721 = c[3]; 
double h4_50722 = (13.0 + (Jmod(num(k_50719), 5.0) * 1.4)); double w_50723 = 5.6; double t_50724 = Jmod(num(k_50719), 4.0);
(void)({ const Value t106416 = P14_50718; ({ const Value t106417[] = {Value((w_50723 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_50720, roof4_50721, Value(1.6)}; invoke(t106416, NM(151), SITE(70192), t106417, uint32_t(8)); }); });
(void)({ const Value t106418 = P14_50718; ({ const Value t106419[] = {Value((w_50723 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_50719, made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106418, NM(254), SITE(70193), t106419, uint32_t(10)); }); });
(void)({ const Value t106420 = P14_50718; ({ const Value t106421[] = {Value(0.0), Value((-1.0)), Value(w_50723), Value((h4_50722 + 1.0)), wall4_50720}; invoke(t106420, NM(82), SITE(70194), t106421, uint32_t(5)); }); });
(void)({ const Value t106422 = P14_50718; ({ const Value t106423[] = {Value(1.9), Value((h4_50722 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_50719, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t106422, NM(254), SITE(70195), t106423, uint32_t(10)); }); });
(void)({ const Value t106424 = P14_50718; ({ const Value t106425[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t106424, NM(82), SITE(70196), t106425, uint32_t(6)); }); });
if ((t_50724 == 0.0)) {
(void)({ const Value t106426 = P14_50718; ({ const Value t106427[] = {listed({listed({Value((-0.4)), Value((h4_50722 - 0.2))}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 14.0))}), listed({Value((w_50723 + 0.4)), Value((h4_50722 - 0.2))})}), ({ const Value t106428 = P14_50718; ({ const Value t106429[] = {G.SLATE_397}; invoke(t106428, NM(249), SITE(70197), t106429, uint32_t(1)); }); })}; invoke(t106426, NM(245), SITE(70198), t106427, uint32_t(2)); }); });
} else {
if ((t_50724 == 1.0)) {
(void)({ const Value t106430 = P14_50718; ({ const Value t106431[] = {listed({listed({Value((-0.4)), Value((h4_50722 - 0.2))}), listed({Value(0.5), Value((h4_50722 + 2.0))}), listed({Value((-0.1)), Value((h4_50722 + 4.0))}), listed({Value(1.6), Value((h4_50722 + 6.4))}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 10.0))}), listed({Value((w_50723 - 1.6)), Value((h4_50722 + 6.4))}), listed({Value((w_50723 + 0.1)), Value((h4_50722 + 4.0))}), listed({Value((w_50723 - 0.5)), Value((h4_50722 + 2.0))}), listed({Value((w_50723 + 0.4)), Value((h4_50722 - 0.2))})}), ({ const Value t106432 = P14_50718; ({ const Value t106433[] = {G.COPPER2_577}; invoke(t106432, NM(249), SITE(70199), t106433, uint32_t(1)); }); })}; invoke(t106430, NM(245), SITE(70200), t106431, uint32_t(2)); }); });
} else {
if ((t_50724 == 2.0)) {
{
(void)({ const Value t106434 = P14_50718; ({ const Value t106435[] = {listed({listed({Value(0.0), Value((h4_50722 - 0.1))}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 5.0))}), listed({Value(w_50723), Value((h4_50722 - 0.1))})}), wall4_50720}; invoke(t106434, NM(245), SITE(70201), t106435, uint32_t(2)); }); });
(void)({ const Value t106436 = P14_50718; ({ const Value t106437[] = {listed({listed({Value((-0.5)), Value((h4_50722 - 0.6))}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 5.6))}), listed({Value((w_50723 + 0.5)), Value((h4_50722 - 0.6))}), listed({Value((w_50723 + 0.5)), Value(h4_50722)}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 6.4))}), listed({Value((-0.5)), Value(h4_50722)})}), ({ const Value t106438 = P14_50718; ({ const Value t106439[] = {roof4_50721}; invoke(t106438, NM(249), SITE(70202), t106439, uint32_t(1)); }); })}; invoke(t106436, NM(245), SITE(70203), t106437, uint32_t(2)); }); });
}
} else {
(void)({ const Value t106440 = P14_50718; ({ const Value t106441[] = {listed({listed({Value((-0.5)), Value((h4_50722 - 0.2))}), listed({Value(1.2), Value((h4_50722 + 4.0))}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 12.0))}), listed({Value((w_50723 - 1.2)), Value((h4_50722 + 4.0))}), listed({Value((w_50723 + 0.5)), Value((h4_50722 - 0.2))})}), ({ const Value t106442 = P14_50718; ({ const Value t106443[] = {roof4_50721}; invoke(t106442, NM(249), SITE(70204), t106443, uint32_t(1)); }); })}; invoke(t106440, NM(245), SITE(70205), t106441, uint32_t(2)); }); });
}
}
}
Value top2_50725 = add(Value(h4_50722), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_50724));
(void)({ const Value t106444 = P14_50718; ({ const Value t106445[] = {listed({listed({listed({Value((w_50723 / 2.0)), top2_50725}), listed({Value((w_50723 / 2.0)), add(top2_50725, Value(1.8))})}), listed({listed({Value(((w_50723 / 2.0) - 0.5)), add(top2_50725, Value(1.2))}), listed({Value(((w_50723 / 2.0) + 0.5)), add(top2_50725, Value(1.2))})})}), get(P14_50718, NM(239), SITE(70206)), Value(0.9)}; invoke(t106444, NM(246), SITE(70207), t106445, uint32_t(3)); }); });
if (less(get(P14_50718, NM(235), SITE(70208)), Value(0.9), 1)) {
{
(void)({ const Value t106446 = P14_50718; ({ const Value t106447[] = {Value((w_50723 / 2.0)), Value((h4_50722 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t106446, NM(231), SITE(70209), t106447, uint32_t(4)); }); });
}
}
(void)({ const Value t106448 = P14_50718; ({ const Value t106449[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50722)}), listed({Value(w_50723), Value(h4_50722)}), listed({Value(w_50723), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t106448, NM(252), SITE(70210), t106449, uint32_t(3)); }); });
return undefined;
}
// share 16469
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50840 = c[0]; Value X_50841 = c[1]; Value z_50842 = c[2]; 
return ({ const Value t106830[] = {({ const Value t106831[] = {sd_50840, Value((1670.0 + (less(z_50842, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_50841) / 420.0))}; call(G.noise_227, undefined, t106831, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_225, undefined, t106830, uint32_t(3)); });
}
// function 16854
Value w7543(const Call& c) { (void)c;   const Value k_51161 = c.fn->held_()[0];  Value R3_51165 = c[0]; 
return Value((truthy(element(R3_51165, k_51161)) ? 1.0 : 0.0));
}
// function 17138
Value w7550(const Call& c) { Globals& G = *now_; (void)c;     Value __51210 = c[0]; Value e_51211 = c[1]; 
return ({ Value t107529 = G.TRADES_618; element(t107529, Jmod((num(e_51211) * 7.0), 15.0)); });
}
// function 17157
Value w7552(const Call& c) { Globals& G = *now_; (void)c;   const Value world_51212 = c.fn->held_()[0];  Value X_51221 = c[0]; 
Value t2_51222 = ({ const Value t107541 = world_51212; ({ const Value t107542[] = {X_51221}; invoke(t107541, NM(87), SITE(70843), t107542, uint32_t(1)); }); });
return (truthy(({ const Value t107549 = ({ Value t107545; t107545 = ({ const Value t107546 = get(t2_51222, NM(90), SITE(70844)); if (t107546.none()) goto L107544; get(t107546, NM(99), SITE(70845)); }); L107544: t107545; }); truthy(t107549) ? t107549 : ({ const Value t107547 = regex(TX(52), ""); ({ const Value t107548[] = {get(t2_51222, NM(89), SITE(70846))}; invoke(t107547, NM(210), SITE(70847), t107548, uint32_t(1)); }); }); })) ? ({ const Value t107543[] = {world_51212, X_51221, Value(0.0)}; call(G.lookOf2_609, undefined, t107543, uint32_t(3)); }) : null);
}
// hayracks 18081
Value w7622(const Call& c) { Globals& G = *now_; (void)c;     Value K_51496 = c[0]; Value q2_51497 = c[1]; Value T4_51498 = c[2]; 
Value P14_51499 = f126(K_51496, T4_51498, undefined);
(void)({ const Value t108186 = P14_51499; ({ const Value t108187[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t108186, NM(253), SITE(71287), t108187, uint32_t(8)); }); });
(void)({ const Value t108188 = P14_51499; ({ const Value t108189[] = {({ const Value t108190 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t108191[] = {Value(function(w7623, "", 1, {}, 2))}; invoke(t108190, NM(16), SITE(71288), t108191, uint32_t(1)); }); }), get(P14_51499, NM(239), SITE(71289)), Value(0.6)}; invoke(t108188, NM(246), SITE(71290), t108189, uint32_t(3)); }); });
(void)({ const Value t108192 = P14_51499; ({ const Value t108193[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t108192, NM(82), SITE(71291), t108193, uint32_t(5)); }); });
(void)({ const Value t108194 = P14_51499; ({ const Value t108195[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_51499, NM(239), SITE(71292)), Value(0.7)}; invoke(t108194, NM(246), SITE(71293), t108195, uint32_t(3)); }); });
if ((less(get(K_51496, NM(332), SITE(71294)), Value(0.5), 1) || less(get(K_51496, NM(276), SITE(71295)), Value(0.7), 1))) {
return undefined;
}
{ double e_51501 = 0.0;
for (; (e_51501 < 5.0); (e_51501 = (e_51501 + 1.0))) {
{
double a2_51502 = (e_51501 * 2.6);
(void)({ const Value t108197 = P14_51499; ({ const Value t108198[] = {listed({listed({Value((a2_51502 - 0.95)), Value(0.25)}), listed({Value((a2_51502 - 0.8)), Value(1.2)}), listed({Value((a2_51502 - 0.1)), Value(2.0)}), listed({Value((a2_51502 + 0.6)), Value(1.3)}), listed({Value((a2_51502 + 0.95)), Value(0.3)})}), ({ Value t108199 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t108199, double(i32(e_51501) & i32(1.0))); })}; invoke(t108197, NM(245), SITE(71296), t108198, uint32_t(2)); }); });
(void)({ const Value t108200 = P14_51499; ({ const Value t108201[] = {listed({listed({listed({Value(a2_51502), Value(0.0)}), listed({Value(a2_51502), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t108200, NM(246), SITE(71297), t108201, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108204 = ({ const Value t108202[] = {K_51496}; call(G.out_642, undefined, t108202, uint32_t(1)); }); !truthy(t108204) ? t108204 : ({ const Value t108203[] = {K_51496}; call(G.warm3_643, undefined, t108203, uint32_t(1)); }); }))) {
(void)({ const Value t108205[] = {K_51496, q2_51497, Value(12.4), made(SHAPE(1289), {TX(625), TX(934), Value(2.0), TX(6611)})}; call(G.one2_644, undefined, t108205, uint32_t(4)); });
}
return undefined;
}
// pt 18330
Value f7644(double a2_51648, Value o_51649, Value T4_51636, Value X_51638, Value d_51639, Value K_51634, Value P14_51642) { 
const Value t108597 = listOf(({ const Value t108594 = T4_51636; ({ const Value t108595[] = {Value(({ double t108596 = (num(X_51638) - (num(d_51639) * 3.8)); (t108596 + (a2_51648 * num(d_51639))); }))}; invoke(t108594, NM(53), SITE(71542), t108595, uint32_t(1)); }); })); Value x12_51650 = element(t108597, 0.0); Value y12_51651 = element(t108597, 1.0);
(void)({ const Value t108598 = K_51634; ({ const Value t108599[] = {get(P14_51642, NM(128), SITE(71543)), x12_51650, Value((num(y12_51651) - (0.62 * num(get(T4_51636, NM(235), SITE(71544)))))), get(T4_51636, NM(235), SITE(71545)), ({ Obj* t108600 = object(9); copyInto(t108600, o_51649); t108600->put(NM(130), ({ const Value t108601 = T4_51636; ({ const Value t108602[] = {get(o_51649, NM(128), SITE(71546))}; invoke(t108601, NM(161), SITE(71547), t108602, uint32_t(1)); }); })); t108600->put(NM(131), ({ const Value t108603 = T4_51636; ({ const Value t108604[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t108603, NM(161), SITE(71548), t108604, uint32_t(1)); }); })); t108600->put(NM(133), ({ const Value t108605 = T4_51636; ({ const Value t108606[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108605, NM(161), SITE(71549), t108606, uint32_t(1)); }); })); t108600->put(NM(144), ({ const Value t108607 = T4_51636; ({ const Value t108608[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t108607, NM(161), SITE(71550), t108608, uint32_t(1)); }); })); t108600->put(NM(113), TX(866)); t108600->put(NM(114), d_51639); t108600->put(NM(48), get(T4_51636, NM(239), SITE(71551))); t108600->put(NM(123), get(K_51634, NM(123), SITE(71552))); Value{t108600}; })}; invoke(t108598, NM(1486), SITE(71553), t108599, uint32_t(5)); }); });
return undefined;
}
// boardsOf 19689
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value land_51874 = c[0]; 
return (truthy(({ const Value t109171[] = {land_51874}; call(G.countsDown_677, undefined, t109171, uint32_t(1)); })) ? G.STROKES_675 : G.ARROW_676);
}
// badge 21462
Value w7795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52223 = c[0]; 
(void)({ const Value t110086 = global(NM(50), SITE(72719)); ({ const Value t110087[] = {o_52223, ({ const Value t110088[] = {get(get(self, NM(830), SITE(72720)), NM(830), SITE(72721))}; call(G.cop_774, undefined, t110088, uint32_t(1)); })}; invoke(t110086, NM(427), SITE(72722), t110087, uint32_t(2)); }); });
return undefined;
}
// slip 21659
Value w7828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52337 = c[0]; Value l_52338 = c[1]; Value secs_52339 = c[2]; Value hurry_52340 = c[3]; 
if (equal(o_52337, get(self, NM(830), SITE(73044)))) {
{
(void)({ const Value t110406 = made(SHAPE(1327), {(less(l_52338, Value(0.0), 0) ? Value(({ double t110405 = G.SELF_780; Jmax(t110405, num(({ const Value t110403 = get(self, NM(830), SITE(73045)); ({ const Value t110404[] = {o_52337}; invoke(t110403, NM(419), SITE(73046), t110404, uint32_t(1)); }); }))); })) : l_52338), hurry_52340}); set(self, NM(2727), t110406, SITE(73047)); t110406; });
return undefined;
}
}
Value T4_52341 = get(self, NM(830), SITE(73048));
if ((((((less(l_52338, Value(0.0), 0) && less(get(o_52337, NM(114), SITE(73049)), Value(0.0), 1)) && less(get(T4_52341, NM(924), SITE(73050)), Value((-0.3)), 0)) && ({ Value t110407 = get(T4_52341, NM(77), SITE(73051)); less(t110407, Value((num(get(o_52337, NM(77), SITE(73052))) - 14.0)), 1); })) && ({ double t110409 = ({ Value t110408 = get(T4_52341, NM(77), SITE(73053)); (num(t110408) - num(get(o_52337, NM(77), SITE(73054)))); }); (t110409 < (40.0 + (num(get(o_52337, NM(167), SITE(73055))) * 4.0))); })) && (std::fabs(num(get(T4_52341, NM(167), SITE(73056)))) < 9.0))) {
(void)(l_52338 = Value(0.0));
}
if (((less(l_52338, Value(0.0), 0) && less(get(o_52337, NM(2728), SITE(73057)), Value(0.0), 1)) && ({ Value t110410 = get(o_52337, NM(1994), SITE(73058)); less(t110410, l_52338, 0); }))) {
(void)(l_52338 = get(o_52337, NM(1994), SITE(73059)));
}
(void)({ const Value t110411 = l_52338; set(o_52337, NM(1994), t110411, SITE(73060)); t110411; });
(void)({ const double t110413 = Jmax(num(({ const Value t110412 = get(o_52337, NM(2728), SITE(73061)); truthy(t110412) ? t110412 : Value(0.0); })), num(secs_52339)); set(o_52337, NM(2728), Value(t110413), SITE(73062)); t110413; });
(void)({ const Value t110414 = hurry_52340; set(o_52337, NM(1022), t110414, SITE(73063)); t110414; });
return undefined;
}
// step 22281
Value w7878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52629 = c[0]; Value off3_52630 = c[1]; 
Value T4_52631 = get(self, NM(830), SITE(73867));
if (truthy(({ const Value t111132 = off3_52630; truthy(t111132) ? t111132 : Value(less(dt_52629, Value(0.0), 2)); }))) {
return undefined;
}
Value me_52632 = ({ const Value t111133[] = {T4_52631}; call(G.mine_790, undefined, t111133, uint32_t(1)); });
for (Walk t111134(get(T4_52631, NM(183), SITE(73868))); t111134.next();) { Value o_52633 = t111134.now();
{
if (truthy(({ const Value t111138 = get(o_52633, NM(523), SITE(73869)); truthy(t111138) ? t111138 : Value(({ double t111137 = std::fabs(({ Value t111135 = get(o_52633, NM(77), SITE(73870)); (num(t111135) - num(get(T4_52631, NM(77), SITE(73871)))); })); (t111137 > (({ double t111136 = (num(get(o_52633, NM(58), SITE(73872))) / 2.0); (t111136 + (num(get(T4_52631, NM(58), SITE(73873))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_52634 = f503(T4_52631, o_52633, G.B_795);
{ double n3_52635 = 0.0;
for (; ({ double t111140 = n3_52635; less(Value(t111140), lengthOf(l_52634, SITE(73874)), 0); }); (n3_52635 = (n3_52635 + 1.0))) {
{
Value x_52636 = ({ Value t111141 = me_52632; f505(t111141, element(l_52634, n3_52635)); });
if ((!truthy(x_52636) || less(get(x_52636, NM(127), SITE(73875)), Value(0.0), 2))) {
continue;
}
double u_52637 = ({ Value t111143 = get(T4_52631, NM(167), SITE(73876)); (num(t111143) - ({ Value t111142 = get(o_52633, NM(167), SITE(73877)); (num(t111142) * num(get(o_52633, NM(114), SITE(73878)))); })); }); double weight_52638 = (truthy(({ const Value t111146 = G.HEAVY2_797; ({ const Value t111147[] = {get(T4_52631, NM(56), SITE(73884))}; invoke(t111146, NM(57), SITE(73885), t111147, uint32_t(1)); }); })) ? (truthy(get(o_52633, NM(593), SITE(73879))) ? 0.5 : 0.12) : (truthy(({ const Value t111144 = G.LIGHT_798; ({ const Value t111145[] = {get(T4_52631, NM(56), SITE(73882))}; invoke(t111144, NM(57), SITE(73883), t111145, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_52633, NM(593), SITE(73881))) ? 0.85 : (less(get(o_52633, NM(58), SITE(73880)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_52639 = (-num(get(x_52636, NM(84), SITE(73886))));
if (truthy(({ const Value t111152 = ({ const Value t111150 = ({ const bool t111149 = ((less(get(o_52633, NM(114), SITE(73887)), Value(0.0), 1) && ({ double t111148 = n3_52635; (t111148 == (num(lengthOf(l_52634, SITE(73888))) - 1.0)); })) && less(get(x_52636, NM(127), SITE(73889)), Value(0.45), 1)); !t111149 ? Value(t111149) : get(x_52636, NM(359), SITE(73890)); }); !truthy(t111150) ? t111150 : Value((u_52637 > 0.0)); }); !truthy(t111152) ? t111152 : Value(({ Value t111151 = get(x_52636, NM(151), SITE(73891)); less(t111151, Value((1.2 + ((u_52637 * num(dt_52629)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t111154 = o_52633; Value t111153 = get(t111154, NM(2754), SITE(73892)); if (t111153.none()) { t111153 = get(o_52633, NM(167), SITE(73894)); set(t111154, NM(2754), t111153, SITE(73893)); } t111153; });
(void)({ const double t111157 = ({ Value t111156 = add(get(T4_52631, NM(167), SITE(73895)), Value(0.6)); Jmin(num(t111156), num(add(({ Value t111155 = get(o_52633, NM(167), SITE(73896)); add(t111155, Value((60.0 * num(dt_52629)))); }), Value((u_52637 * 0.5))))); }); set(o_52633, NM(167), Value(t111157), SITE(73897)); t111157; });
(void)({ const Value t111158 = o_52633; const Value t111160 = get(t111158, NM(77), SITE(73898)); const Value t111161 = add(t111160, Value(({ Value t111162 = get(x_52636, NM(151), SITE(73899)); Jmin(num(t111162), (16.0 * num(dt_52629))); }))); set(t111158, NM(77), t111161, SITE(73900)); t111161; });
}
}
double part_52640 = ({ Value t111163 = get(x_52636, NM(127), SITE(73901)); Jmin(num(t111163), (7.0 * num(dt_52629))); }); double ours3_52641 = Jmin((part_52640 * weight_52638), (5.5 * num(dt_52629))); Value y_52642 = add(get(me_52632, NM(8), SITE(73902)), Value((side7_52639 * ours3_52641))); double a2_52643 = ({ double t111164 = (-num(y_52642)); (t111164 / G.LANE2_792); });
const Value t111167 = listOf(({ const Value t111165 = self; ({ const Value t111166[] = {Value(0.0)}; invoke(t111165, NM(419), SITE(73903), t111166, uint32_t(1)); }); })); Value lo_52644 = element(t111167, 0.0); Value hi_52645 = element(t111167, 1.0); bool free4_52646 = ((side7_52639 > 0.0) ? less(y_52642, add(hi_52645, Value(0.05)), 2) : less(y_52642, Value((num(lo_52644) - 0.05)), 3));
if (free4_52646) {
{
(void)({ const Value t111170 = ((a2_52643 < 0.0) ? Value(((-num(y_52642)) / 2.4)) : ({ const Value t111168 = get(T4_52631, NM(552), SITE(73904)); ({ const Value t111169[] = {Value(a2_52643)}; invoke(t111168, NM(924), SITE(73905), t111169, uint32_t(1)); }); })); set(T4_52631, NM(924), t111170, SITE(73906)); t111170; });
if (((num(get(T4_52631, NM(1462), SITE(73907))) * (-side7_52639)) < 0.0)) {
(void)({ const Value t111171 = T4_52631; const Value t111173 = get(t111171, NM(1462), SITE(73908)); const double t111174 = (num(t111173) * 0.3); set(t111171, NM(1462), Value(t111174), SITE(73909)); t111174; });
}
(void)(me_52632 = ({ const Value t111175[] = {T4_52631}; call(G.mine_790, undefined, t111175, uint32_t(1)); }));
}
}
double his2_52647 = (part_52640 - (free4_52646 ? ours3_52641 : 0.0));
{
double s2_52648 = ((-side7_52639) * his2_52647);
if (truthy(n3_52635)) {
{
Value g_52649 = get(o_52633, NM(608), SITE(73910)); double L3_52650 = (num(get(element(l_52634, n3_52635), NM(182), SITE(73911))) * 2.0);
if (truthy(g_52649)) {
{
(void)({ const Value t111176 = g_52649; const Value t111178 = get(t111176, NM(534), SITE(73912)); const Value t111179 = add(t111178, Value((s2_52648 * num(get(o_52633, NM(114), SITE(73913)))))); set(t111176, NM(534), t111179, SITE(73914)); t111179; });
(void)({ const Value t111180 = g_52649; const Value t111182 = get(t111180, NM(603), SITE(73915)); const double t111183 = (num(t111182) - ((s2_52648 * num(get(o_52633, NM(114), SITE(73916)))) / (L3_52650 * 0.75))); set(t111180, NM(603), Value(t111183), SITE(73917)); t111183; });
(void)({ const Value t111185 = ({ const Value t111184 = get(g_52649, NM(607), SITE(73918)); !t111184.none() ? t111184 : Value(0.0); }); set(g_52649, NM(607), t111185, SITE(73919)); t111185; });
}
}
}
} else {
{
double k_52651 = (({ Value t111190 = ({ const Value t111186 = get(T4_52631, NM(4), SITE(73920)); ({ const Value t111187[] = {get(o_52633, NM(77), SITE(73921)), add(get(o_52633, NM(53), SITE(73922)), Value(0.01)), get(o_52633, NM(114), SITE(73923))}; invoke(t111186, NM(108), SITE(73924), t111187, uint32_t(3)); }); }); (num(t111190) - num(({ const Value t111188 = get(T4_52631, NM(4), SITE(73925)); ({ const Value t111189[] = {get(o_52633, NM(77), SITE(73926)), get(o_52633, NM(53), SITE(73927)), get(o_52633, NM(114), SITE(73928))}; invoke(t111188, NM(108), SITE(73929), t111189, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t111191 = o_52633; const Value t111193 = get(t111191, NM(53), SITE(73930)); const Value t111194 = add(t111193, Value(((-s2_52648) / ({ const double t111195 = k_52651; truthy(t111195) ? t111195 : 3.7; })))); set(t111191, NM(53), t111194, SITE(73931)); t111194; });
}
}
}
if ((({ Value t111197 = get(T4_52631, NM(123), SITE(73932)); (num(t111197) - num(({ const Value t111196 = get(o_52633, NM(858), SITE(73933)); !t111196.none() ? t111196 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_52652 = ({ const Value t111198[] = {Value(({ double t111200 = (0.12 + (std::fabs(u_52637) * (truthy(({ const Value t111199 = get(x_52636, NM(359), SITE(73934)); !truthy(t111199) ? t111199 : Value(less(get(x_52636, NM(127), SITE(73935)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t111200 + (num(get(x_52636, NM(127), SITE(73936))) * 0.5)); }))}; call(G.clamp4_222, undefined, t111198, uint32_t(1)); });
({ const Value t111201 = self; const Value t111203 = get(t111201, NM(2278), SITE(73937)); const double t111204 = (num(t111203) + 1.0); set(t111201, NM(2278), Value(t111204), SITE(73938)); t111204; });
(void)({ const Value t111205 = made(SHAPE(1337), {hard_52652, Value(side7_52639), Value(std::fabs(u_52637)), o_52633}); set(self, NM(1703), t111205, SITE(73939)); t111205; });
(void)({ const double t111206 = ((-side7_52639) * num(hard_52652)); set(o_52633, NM(2755), Value(t111206), SITE(73940)); t111206; });
}
}
(void)({ const Value t111207 = get(T4_52631, NM(123), SITE(73941)); set(o_52633, NM(858), t111207, SITE(73942)); t111207; });
}
} }
}
}
return undefined;
}
// y 22610
Value w7921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52846 = c[0]; Value t111590 = c[1]; if (t111590.undef()) t111590 = get(get(self, NM(830), SITE(74265)), NM(467), SITE(74266)); Value q2_52847 = t111590; 
return Value(({ Value t111592 = ({ const Value t111591[] = {q2_52847, out10_52846}; call(G.oursAt_238, undefined, t111591, uint32_t(2)); }); (num(t111592) / G.LANE_229); }));
}
// out 22614
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_52848 = c[0]; Value t111593 = c[1]; if (t111593.undef()) t111593 = get(get(self, NM(830), SITE(74267)), NM(467), SITE(74268)); Value q2_52849 = t111593; 
double e_52850 = ({ Value t111594 = get(q2_52849, NM(1308), SITE(74269)); (num(t111594) / G.LANE_229); }); double n3_52851 = (num(get(q2_52849, NM(115), SITE(74270))) - 1.0);
return (less(y_52848, Value(n3_52851), 2) ? y_52848 : Value((less(y_52848, Value(((n3_52851 + 1.0) + e_52850)), 3) ? (num(y_52848) - e_52850) : (num(add(y_52848, Value((e_52850 * n3_52851)))) / (1.0 + e_52850)))));
}
// function 22958
Value w7950(const Call& c) { (void)c;   const Value o_53024 = c.fn->held_()[0]; const Value a2_53029 = c.fn->held_()[1]; const Value z_53030 = c.fn->held_()[2]; const Value h4_53028 = c.fn->held_()[3];  Value e2_53037 = c[0]; 
return Value(((({ Value t112091 = get(get(e2_53037, NM(554), SITE(74804)), NM(114), SITE(74805)); !equal(t112091, get(o_53024, NM(114), SITE(74806))); }) && !(({ double t112092 = (Jmin(num(a2_53029), num(z_53030)) - num(h4_53028)); less(Value(t112092), add(get(e2_53037, NM(96), SITE(74807)), Value(0.05)), 1); }) || ({ Value t112093 = add(Value(Jmax(num(a2_53029), num(z_53030))), h4_53028); less(t112093, Value((num(get(e2_53037, NM(95), SITE(74808))) - 0.05)), 0); }))) && !(({ double t112094 = (num(a2_53029) - num(h4_53028)); less(Value(t112094), get(e2_53037, NM(96), SITE(74809)), 1); }) || ({ Value t112095 = add(a2_53029, h4_53028); less(t112095, get(e2_53037, NM(95), SITE(74810)), 0); }))));
}
// ask 23769
Value w8012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_53413 = c[0]; 
Value H6_53414 = get(self, NM(552), SITE(76168));
if (truthy(get(H6_53414, NM(101), SITE(76169)))) {
{
return ({ const Value t113359 = H6_53414; ({ const Value t113360[] = {side7_53413}; invoke(t113359, NM(517), SITE(76170), t113360, uint32_t(1)); }); });
}
}
if (less(side7_53413, Value(0.0), 0)) {
{
Value N8_53415 = get(self, NM(1392), SITE(76171)); Value out10_53416 = ({ const Value t113362 = ({ const Value t113361 = get(self, NM(12), SITE(76172)); truthy(t113361) ? t113361 : Value(less(get(self, NM(918), SITE(76173)), Value(0.0), 1)); }); truthy(t113362) ? t113362 : Value(less(get(self, NM(924), SITE(76174)), Value(0.5), 1)); }); Value busy3_53417 = ({ const bool t113365 = less(N8_53415, Value(2.0), 0); !t113365 ? Value(t113365) : ({ const Value t113363 = get(self, NM(183), SITE(76175)); ({ const Value t113364[] = {Value(function(w8013, "", 1, {self}, 2))}; invoke(t113363, NM(55), SITE(76176), t113364, uint32_t(1)); }); }); });
if (truthy((less(N8_53415, Value(2.0), 0) ? ({ const Value t113366 = out10_53416; truthy(t113366) ? t113366 : Value(!truthy(busy3_53417)); }) : out10_53416))) {
{
(void)({ const Value t113367 = N8_53415; set(H6_53414, NM(115), t113367, SITE(76177)); t113367; });
(void)({ const double t113370 = (less(N8_53415, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t113369 = (num(N8_53415) - 1.0); Jmin(t113369, Jround(({ Value t113368 = get(self, NM(924), SITE(76178)); Jmax(num(t113368), num(get(self, NM(1463), SITE(76179)))); }))); }))); set(H6_53414, NM(519), Value(t113370), SITE(76180)); t113370; });
Value ok2_53419 = ({ const Value t113371 = H6_53414; ({ const Value t113372[] = {Value((-1.0))}; invoke(t113371, NM(517), SITE(76181), t113372, uint32_t(1)); }); });
if (truthy(ok2_53419)) {
{
(void)({ const bool t113374 = ({ const bool t113373 = true; set(H6_53414, NM(101), Value(t113373), SITE(76182)); t113373; }); set(self, NM(1735), Value(t113374), SITE(76183)); t113374; });
(void)({ const bool t113375 = false; set(self, NM(12), Value(t113375), SITE(76184)); t113375; });
(void)({ const double t113376 = 0.0; set(self, NM(918), Value(t113376), SITE(76185)); t113376; });
return Value(true);
}
}
if (less(N8_53415, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1392), SITE(76186)), Value(1.0), 1)) {
(void)({ const bool t113377 = less(side7_53413, Value(0.0), 0); set(self, NM(12), Value(t113377), SITE(76187)); t113377; });
} else {
{
(void)({ const bool t113378 = false; set(self, NM(12), Value(t113378), SITE(76188)); t113378; });
(void)({ const double t113379 = (less(side7_53413, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(918), Value(t113379), SITE(76189)); t113379; });
(void)({ const double t113380 = (less(side7_53413, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(914), Value(t113380), SITE(76190)); t113380; });
}
}
return Value(true);
}
// sip 24916
Value w8073(const Call& c) { Globals& G = *now_; (void)c;     Value t_53780 = c[0]; 
Value u_53781 = ({ const Value t114626[] = {t_53780, Value(5.0), Value(2.0)}; call(G.tog_857, undefined, t114626, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114627[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_53781}; call(G.mid2_858, undefined, t114627, uint32_t(3)); }), ({ const Value t114628[] = {G.E_860, listed({Value(0.24), Value((-0.2))}), u_53781}; call(G.mid2_858, undefined, t114628, uint32_t(3)); }), Value((0.16 * num(u_53781)))});
}
// fiddle 24955
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value t_53805 = c[0]; 
return made(SHAPE(1383), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t114675[] = {Value((num(t_53805) * 8.0))}; call(G.sin2_846, undefined, t114675, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t114676[] = {Value((num(t_53805) * 8.0))}; call(G.sin2_846, undefined, t114676, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t114677[] = {Value((num(t_53805) * 4.0))}; call(G.sin2_846, undefined, t114677, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t114678[] = {Value(0.0), ({ const Value t114679[] = {Value((num(t_53805) * 8.0))}; call(G.sin2_846, undefined, t114679, uint32_t(1)); })}; call(G.max2_849, undefined, t114678, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// iguanaReady 28323
Value w8205(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_944, NM(1215), SITE(77845)))) {
return undefined;
}
(void)({ const double t115150 = 1.0; set(G.IG_944, NM(1215), Value(t115150), SITE(77846)); t115150; });
(void)({ Value t115154 = G.IG_944; ({ const Value t115153 = ({ const Value t115151[] = {({ const Value t115152[] = {get(G.IG_944, NM(799), SITE(77847)), Value(0.5)}; call(G.smooth_883, undefined, t115152, uint32_t(2)); })}; call(G.P6_928, undefined, t115151, uint32_t(1)); }); set(t115154, NM(96), t115153, SITE(77848)); t115153; }); });
(void)({ Value t115158 = G.IG_944; ({ const Value t115157 = ({ const Value t115155[] = {({ const Value t115156[] = {get(G.IG_944, NM(541), SITE(77849)), Value(0.55)}; call(G.smooth_883, undefined, t115156, uint32_t(2)); })}; call(G.P6_928, undefined, t115155, uint32_t(1)); }); set(t115158, NM(182), t115157, SITE(77850)); t115157; }); });
(void)({ Value t115162 = G.IG_944; ({ const Value t115161 = ({ const Value t115159[] = {({ const Value t115160[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w8206, "", 1, {}, 2)), Value(function(w8207, "", 1, {}, 2))}; call(G.spines_943, undefined, t115160, uint32_t(5)); })}; call(G.P6_928, undefined, t115159, uint32_t(1)); }); set(t115162, NM(812), t115161, SITE(77851)); t115161; }); });
Value s2_54091 = TX(2);
{ double i_54094 = 0.0;
for (; (i_54094 < 11.0); (i_54094 = (i_54094 + 1.0))) {
{
double X_54095 = ((-0.4) - (i_54094 * 0.076)); double w_54096 = (0.02 + (0.003 * Jmod(i_54094, 3.0)));
(void)(s2_54091 = ({ Value t115168 = s2_54091; add(t115168, glue({TX(1643), Value((X_54095 + w_54096)), TX(197), add(({ const Value t115164[] = {G.TOP2_940, Value((X_54095 + w_54096))}; call(G.at2_942, undefined, t115164, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54095 - (w_54096 * 0.7))), TX(197), add(({ const Value t115165[] = {G.TOP2_940, Value((X_54095 - (w_54096 * 0.7)))}; call(G.at2_942, undefined, t115165, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54095 - (w_54096 * 1.3))), TX(197), Value((num(({ const Value t115166[] = {G.LOW2_941, Value((X_54095 - (w_54096 * 1.3)))}; call(G.at2_942, undefined, t115166, uint32_t(2)); })) - 0.004)), TX(1894), Value((X_54095 + (w_54096 * 0.4))), TX(197), Value((num(({ const Value t115167[] = {G.LOW2_941, Value((X_54095 + (w_54096 * 0.4)))}; call(G.at2_942, undefined, t115167, uint32_t(2)); })) - 0.004)), TX(3696)})); }));
}
} }
(void)({ Value t115171 = G.IG_944; ({ const Value t115170 = ({ const Value t115169[] = {s2_54091}; call(G.P6_928, undefined, t115169, uint32_t(1)); }); set(t115171, NM(838), t115170, SITE(77852)); t115170; }); });
(void)(s2_54091 = TX(2));
for (Walk t115172(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t115172.next();) { Value X_54097 = t115172.now();
(void)(s2_54091 = ({ Value t115175 = s2_54091; add(t115175, glue({TX(1643), add(X_54097, Value(0.022)), TX(197), ({ const Value t115173[] = {G.TOP2_940, X_54097}; call(G.at2_942, undefined, t115173, uint32_t(2)); }), TX(1525), add(X_54097, Value(0.008)), TX(1686), add(X_54097, Value(0.012)), TX(6700), Value((num(X_54097) - 0.012)), TX(1686), Value((num(X_54097) - 0.02)), TX(197), ({ const Value t115174[] = {G.TOP2_940, X_54097}; call(G.at2_942, undefined, t115174, uint32_t(2)); }), TX(3696)})); }));
}
(void)({ Value t115178 = G.IG_944; ({ const Value t115177 = ({ const Value t115176[] = {s2_54091}; call(G.P6_928, undefined, t115176, uint32_t(1)); }); set(t115178, NM(839), t115177, SITE(77853)); t115177; }); });
return undefined;
}
// leads 29250
Value w8260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_54319 = c[0]; 
return ({ const Value t115563 = ({ const Value t115561 = G.TRACKS_989; ({ const Value t115562[] = {name_54319}; invoke(t115561, NM(57), SITE(78148), t115562, uint32_t(1)); }); }); !truthy(t115563) ? t115563 : Value(!(equal(name_54319, TX(6711)) && !equal(get(get(get(self, NM(4), SITE(78149)), NM(78), SITE(78150)), NM(49), SITE(78151)), TX(53)))); });
}
// function 29646
Value w8326(const Call& c) { Globals& G = *now_; (void)c;     Value u_54509 = c[0]; 
return made(SHAPE(185), {({ Value t115968 = get(u_54509, NM(7), SITE(78467)); add(t115968, Value((num(get(u_54509, NM(4), SITE(78468))) / 2.0))); }), get(G.IN_1051, NM(533), SITE(78469)), get(u_54509, NM(135), SITE(78470))});
}
// hx3 30124
Value w8344(const Call& c) { (void)c;     Value s2_54570 = c[0]; 
return ({ const Value t116333 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116334[] = {Value(function(w8345, "", 1, {s2_54570}, 2))}; invoke(t116333, NM(16), SITE(78766), t116334, uint32_t(1)); }); });
}
// step 30496
Value w8367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_54654 = c[0]; 
(void)({ const Value t116632 = get(st4_54654, NM(939), SITE(78925)); set(self, NM(939), t116632, SITE(78926)); t116632; });
Value f3_54655 = get(st4_54654, NM(441), SITE(78927)); Value i_54656 = ({ Value t116634; t116634 = ({ const Value t116635 = f3_54655; if (t116635.none()) goto L116633; get(t116635, NM(522), SITE(78928)); }); L116633: t116634; }); Value dt_54657 = ({ const Value t116636[] = {Value(({ Value t116638 = get(st4_54654, NM(123), SITE(78929)); (num(t116638) - num(({ const Value t116637 = get(self, NM(123), SITE(78930)); !t116637.none() ? t116637 : get(st4_54654, NM(123), SITE(78931)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_222, undefined, t116636, uint32_t(3)); });
(void)({ const Value t116639 = get(st4_54654, NM(123), SITE(78932)); set(self, NM(123), t116639, SITE(78933)); t116639; });
if ((!truthy(i_54656) || (std::fabs(({ Value t116640 = get(st4_54654, NM(77), SITE(78934)); (num(t116640) - num(get(i_54656, NM(77), SITE(78935)))); })) > 420.0))) {
{
(void)({ const double t116641 = 0.0; set(get(self, NM(183), SITE(78936)), NM(54), Value(t116641), SITE(78937)); t116641; });
(void)({ const Value t116642 = null; set(self, NM(110), t116642, SITE(78938)); t116642; });
(void)({ const double t116643 = 0.0; set(self, NM(101), Value(t116643), SITE(78939)); t116643; });
return undefined;
}
}
if (!equal(i_54656, get(self, NM(110), SITE(78940)))) {
{
(void)({ const Value t116644 = i_54656; set(self, NM(110), t116644, SITE(78941)); t116644; });
(void)({ const double t116645 = 0.0; set(get(self, NM(183), SITE(78942)), NM(54), Value(t116645), SITE(78943)); t116645; });
(void)({ const double t116646 = 0.0; set(self, NM(101), Value(t116646), SITE(78944)); t116646; });
(void)({ const double t116647 = 0.0; set(self, NM(494), Value(t116647), SITE(78945)); t116647; });
(void)({ const double t116648 = Jmod(std::floor(num(get(st4_54654, NM(123), SITE(78946)))), 9973.0); set(self, NM(115), Value(t116648), SITE(78947)); t116648; });
(void)({ const Value t116651 = ({ Value t116649 = get(i_54656, NM(56), SITE(78948)); Value t116650 = get(i_54656, NM(77), SITE(78949)); f759(t116649, t116650, get(get(get(self, NM(4), SITE(78950)), NM(78), SITE(78951)), NM(49), SITE(78952))); }); set(self, NM(756), t116651, SITE(78953)); t116651; });
if (equal(get(i_54656, NM(56), SITE(78954)), TX(41))) {
(void)({ const Value t116652 = self; invoke(t116652, NM(2405), SITE(78955), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t116654 = ({ const Value t116653 = get(f3_54655, NM(883), SITE(78956)); !t116653.none() ? t116653 : Value((-1.0)); }); set(self, NM(883), t116654, SITE(78957)); t116654; });
(void)({ const Value t116658 = (less(get(st4_54654, NM(854), SITE(78963)), Value(0.8), 1) ? made(SHAPE(1423), {get(st4_54654, NM(77), SITE(78958)), get(st4_54654, NM(854), SITE(78959)), ({ const Value t116655 = get(st4_54654, NM(58), SITE(78960)); truthy(t116655) ? t116655 : Value(4.5); }), Value(1.9), ({ const Value t116656 = get(st4_54654, NM(167), SITE(78961)); truthy(t116656) ? t116656 : Value(0.0); }), ({ const Value t116657 = get(st4_54654, NM(602), SITE(78962)); truthy(t116657) ? t116657 : Value(0.0); }), Value(true)}) : null); set(self, NM(846), t116658, SITE(78964)); t116658; });
if (truthy(get(self, NM(846), SITE(78965)))) {
(void)({ Value t116667 = get(self, NM(846), SITE(78977)); ({ const Value t116666 = ({ const Value t116659[] = {get(st4_54654, NM(77), SITE(78966)), get(st4_54654, NM(854), SITE(78967)), get(get(self, NM(846), SITE(78968)), NM(58), SITE(78969)), Value(1.9), ({ Value t116665 = get(get(self, NM(846), SITE(78970)), NM(602), SITE(78971)); add(t116665, ({ const Value t116660[] = {Value(({ Value t116661 = get(st4_54654, NM(77), SITE(78972)); (num(t116661) - num(get(i_54656, NM(77), SITE(78973)))); })), Value(({ Value t116664 = get(st4_54654, NM(854), SITE(78974)); (num(t116664) / Jmax(0.05, num(({ const Value t116662[] = {Value(({ Value t116663 = get(st4_54654, NM(77), SITE(78975)); (num(t116663) - num(get(i_54656, NM(77), SITE(78976)))); }))}; call(G.slip_679, undefined, t116662, uint32_t(1)); })))); }))}; call(G.slope_1011, undefined, t116660, uint32_t(2)); })); })}; call(G.box3_1014, undefined, t116659, uint32_t(5)); }); set(t116667, NM(82), t116666, SITE(78978)); t116666; }); });
}
if (truthy(get(st4_54654, NM(120), SITE(78979)))) {
{
(void)({ const Value t116668 = self; const Value t116670 = get(t116668, NM(101), SITE(78980)); const Value t116671 = add(t116670, dt_54657); set(t116668, NM(101), t116671, SITE(78981)); t116671; });
if (!truthy(get(self, NM(494), SITE(78982)))) {
(void)({ const double t116673 = (4.0 + (5.0 * num(({ const Value t116672 = self; invoke(t116672, NM(126), SITE(78983), nullptr, uint32_t(0)); })))); set(self, NM(494), Value(t116673), SITE(78984)); t116673; });
}
Value here3_54659 = lengthOf(({ const Value t116674 = get(self, NM(183), SITE(78985)); ({ const Value t116675[] = {Value(function(w8368, "", 1, {}, 2))}; invoke(t116674, NM(52), SITE(78986), t116675, uint32_t(1)); }); }), SITE(78987));
(void)({ const bool t116678 = (({ Value t116676 = get(self, NM(101), SITE(78988)); less(t116676, get(self, NM(494), SITE(78989)), 1); }) && less(here3_54659, ({ const Value t116677 = get(self, NM(3), SITE(78990)); truthy(t116677) ? t116677 : Value(5.0); }), 0)); set(self, NM(2710), Value(t116678), SITE(78991)); t116678; });
if (truthy(({ const Value t116679 = get(self, NM(2710), SITE(78992)); !truthy(t116679) ? t116679 : Value(!truthy(get(self, NM(2377), SITE(78993)))); }))) {
{
(void)({ const bool t116680 = false; set(self, NM(2710), Value(t116680), SITE(78994)); t116680; });
(void)({ const Value t116685 = ({ Value t116684 = get(self, NM(101), SITE(78995)); add(t116684, Value(({ double t116683 = (11.0 + (26.0 * Jpow(num(({ const Value t116681 = self; invoke(t116681, NM(126), SITE(78996), nullptr, uint32_t(0)); })), 2.0))); (t116683 * num(({ const Value t116682 = get(self, NM(948), SITE(78997)); truthy(t116682) ? t116682 : Value(1.0); }))); }))); }); set(self, NM(494), t116685, SITE(78998)); t116685; });
(void)({ const Value t116686 = self; invoke(t116686, NM(2822), SITE(78999), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_54658 = ({ const Value t116692 = ({ const Value t116691 = ({ Value t116688; t116688 = ({ const Value t116689 = self; const Value t116690 = get(t116689, NM(125), SITE(79000)); if (t116690.none()) goto L116687; call(t116690, t116689, nullptr, uint32_t(0)); }); L116687: t116688; }); truthy(t116691) ? t116691 : Value(array()); }); ({ const Value t116693[] = {Value(function(w8369, "", 1, {}, 2))}; invoke(t116692, NM(16), SITE(79001), t116693, uint32_t(1)); }); });
for (Walk t116694(get(self, NM(183), SITE(79002))); t116694.next();) { Value g_54662 = t116694.now();
(void)({ const Value t116696 = ({ const Value t116695[] = {g_54662, get(i_54656, NM(77), SITE(79003))}; call(G.bodyOf2_1027, undefined, t116695, uint32_t(2)); }); set(g_54662, NM(82), t116696, SITE(79004)); t116696; });
}
{ double q2_54663 = 0.0; double n3_54664 = Jmax(1.0, std::ceil((num(dt_54657) / 0.12)));
for (; (q2_54663 < n3_54664); (q2_54663 = (q2_54663 + 1.0))) {
{ double q3_54665 = (num(lengthOf(get(self, NM(183), SITE(79005)), SITE(79006))) - 1.0);
for (; (q3_54665 >= 0.0); (q3_54665 = (q3_54665 - 1.0))) {
(void)({ const Value t116699 = self; ({ const Value t116700[] = {({ Value t116701 = get(self, NM(183), SITE(79007)); element(t116701, q3_54665); }), i_54656, st4_54654, f3_54655, Value((num(dt_54657) / n3_54664)), Value(q3_54665), walkers4_54658}; invoke(t116699, NM(2504), SITE(79008), t116700, uint32_t(7)); }); });
} }
} }
return undefined;
}
// gap 30587
Value w8391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54729 = c[0]; Value U2_54730 = c[1]; 
Value y_54731 = ({ const Value t116888[] = {Value(({ Value t116889 = get(g_54729, NM(77), SITE(79193)); (num(t116889) - num(get(get(self, NM(110), SITE(79194)), NM(77), SITE(79195)))); })), U2_54730}; call(G.lat_1007, undefined, t116888, uint32_t(2)); });
for (Walk t116890(({ Arr* t116891 = array(2); spread(t116891, get(self, NM(183), SITE(79196))); t116891->push(get(self, NM(846), SITE(79197))); Value{t116891}; })); t116890.next();) { Value o_54732 = t116890.now();
if (truthy(({ const Value t116895 = ({ const Value t116893 = ({ const Value t116892 = o_54732; !truthy(t116892) ? t116892 : Value(!equal(o_54732, g_54729)); }); !truthy(t116893) ? t116893 : Value((std::fabs(num(get(o_54732, NM(167), SITE(79198)))) > 0.4)); }); !truthy(t116895) ? t116895 : Value(({ Value t116894 = get(o_54732, NM(77), SITE(79199)); less(t116894, add(get(g_54729, NM(77), SITE(79200)), Value(1.0)), 0); })); }))) {
{
double w_54733 = ((num(({ Value t116898 = ({ const Value t116896[] = {o_54732}; call(G.width_1013, undefined, t116896, uint32_t(1)); }); add(t116898, ({ const Value t116897[] = {g_54729}; call(G.width_1013, undefined, t116897, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_54734 = ({ const Value t116899[] = {Value(({ Value t116900 = get(o_54732, NM(77), SITE(79201)); (num(t116900) - num(get(get(self, NM(110), SITE(79202)), NM(77), SITE(79203)))); })), get(o_54732, NM(854), SITE(79204))}; call(G.lat_1007, undefined, t116899, uint32_t(2)); });
if (truthy(({ const Value t116910 = ({ const bool t116905 = (std::fabs((num(oy_54734) - num(y_54731))) < w_54733); t116905 ? Value(t116905) : ({ const Value t116904 = get(o_54732, NM(504), SITE(79205)); !truthy(t116904) ? t116904 : Value((std::fabs((num(({ const Value t116901[] = {Value(({ Value t116902 = get(g_54729, NM(77), SITE(79206)); (num(t116902) - num(get(get(self, NM(110), SITE(79207)), NM(77), SITE(79208)))); })), ({ Value t116903 = G.YARD_1002; element(t116903, get(o_54732, NM(504), SITE(79209))); })}; call(G.lat_1007, undefined, t116901, uint32_t(2)); })) - num(y_54731))) < w_54733)); }); }); !truthy(t116910) ? t116910 : Value(({ double t116909 = ({ double t116908 = ({ Value t116906 = get(g_54729, NM(77), SITE(79210)); (num(t116906) - num(get(o_54732, NM(77), SITE(79211)))); }); (t116908 - (num(({ Value t116907 = get(g_54729, NM(58), SITE(79212)); add(t116907, get(o_54732, NM(58), SITE(79213))); })) / 2.0)); }); (t116909 < ((num(get(o_54732, NM(167), SITE(79214))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// lookOf3 30877
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value world_54843 = c[0]; Value i_54844 = c[1]; 
return ({ const Value t117347 = ({ const Value t117346 = ({ Value t117341; t117341 = ({ const Value t117342 = get(world_54843, NM(78), SITE(79719)); const Value t117343 = get(t117342, NM(2380), SITE(79720)); if (t117343.none()) goto L117340; ({ const Value t117344[] = {world_54843, i_54844}; call(t117343, t117342, t117344, uint32_t(2)); }); }); L117340: t117341; }); truthy(t117346) ? t117346 : ({ Value t117345 = G.LOOK4_1090; element(t117345, get(get(world_54843, NM(78), SITE(79721)), NM(49), SITE(79722))); }); }); truthy(t117347) ? t117347 : get(G.LOOK4_1090, NM(536), SITE(79723)); });
}
// function 31323
Value w8438(const Call& c) { (void)c;     Value q2_54942 = c[0]; 
return Value(!truthy(get(q2_54942, NM(860), SITE(80011))));
}
// function 35919
static Sleeper g8529(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55190 = c[0]; 
if (!truthy(get(S37_55190, NM(846), SITE(81132)))) {
co_return undefined;
}
Value a2_55191 = ({ const Value t119309 = S37_55190; ({ const Value t119310[] = {({ const Value t119311 = S37_55190; ({ const Value t119312[] = {TX(672), TX(718), TX(39), TX(944), TX(886)}; invoke(t119311, NM(919), SITE(81133), t119312, uint32_t(5)); }); }), ({ const Value t119313 = S37_55190; ({ const Value t119314[] = {TX(12), TX(9)}; invoke(t119313, NM(919), SITE(81134), t119314, uint32_t(2)); }); })}; invoke(t119309, NM(920), SITE(81135), t119310, uint32_t(2)); }); }); Value m3_55192 = get(S37_55190, NM(846), SITE(81136)); Value F6_55193 = add(({ Value t119315 = get(m3_55192, NM(7), SITE(81137)); add(t119315, Value((num(get(m3_55192, NM(58), SITE(81138))) / 2.0))); }), Value(0.9)); double B12_55194 = (({ Value t119316 = get(m3_55192, NM(7), SITE(81139)); (num(t119316) - (num(get(m3_55192, NM(58), SITE(81140))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t119317 = a2_55191; ({ const Value t119318[] = {Value(B12_55194), get(G.Z_1127, NM(197), SITE(81141))}; invoke(t119317, NM(918), SITE(81142), t119318, uint32_t(2)); }); })});
(void)({ const double t119319 = 1.0; set(a2_55191, NM(114), Value(t119319), SITE(81143)); t119319; });
(void)(co_await Each{({ const Value t119320 = a2_55191; ({ const Value t119321[] = {TX(762), Value(2.5)}; invoke(t119320, NM(922), SITE(81144), t119321, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119322 = a2_55191; ({ const Value t119323[] = {({ Value t119326 = get(m3_55192, NM(7), SITE(81145)); add(t119326, ({ const Value t119324 = S37_55190; ({ const Value t119325[] = {Value((-0.6)), Value(0.6)}; invoke(t119324, NM(115), SITE(81146), t119325, uint32_t(2)); }); })); }), get(G.Z_1127, NM(197), SITE(81147)), made(SHAPE(181), {Value(0.7)})}; invoke(t119322, NM(918), SITE(81148), t119323, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119327 = a2_55191; ({ const Value t119328[] = {({ const Value t119329 = S37_55190; ({ const Value t119330[] = {TX(180), TX(620), TX(789)}; invoke(t119329, NM(919), SITE(81149), t119330, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {(truthy(({ const Value t119331 = S37_55190; ({ const Value t119332[] = {Value(0.5)}; invoke(t119331, NM(221), SITE(81150), t119332, uint32_t(1)); }); })) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t119327, NM(922), SITE(81151), t119328, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119333 = a2_55191; ({ const Value t119334[] = {F6_55193, get(G.Z_1127, NM(197), SITE(81152)), made(SHAPE(181), {Value(0.8)})}; invoke(t119333, NM(918), SITE(81153), t119334, uint32_t(3)); }); })});
(void)({ const double t119335 = (-1.0); set(a2_55191, NM(114), Value(t119335), SITE(81154)); t119335; });
(void)(co_await Each{({ const Value t119336 = a2_55191; ({ const Value t119337[] = {({ const Value t119338 = S37_55190; ({ const Value t119339[] = {TX(816), TX(620), TX(762)}; invoke(t119338, NM(919), SITE(81155), t119339, uint32_t(3)); }); }), Value(2.6), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119336, NM(922), SITE(81156), t119337, uint32_t(3)); }); })});
Value t_55195 = Value(0.0);

while ((less(t_55195, Value(6.0), 0) && !f8530(S37_55190))) {
(void)(t_55195 = ({ Value t119340 = t_55195; add(t119340, (co_await Rest{undefined})); }));
}
if (f8530(S37_55190)) {
{
(void)({ const Value t119341 = S37_55190; ({ const Value t119342[] = {TX(791), Value((-20.0)), a2_55191}; invoke(t119341, NM(902), SITE(81157), t119342, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119343 = a2_55191; ({ const Value t119344[] = {TX(791), Value(3.0)}; invoke(t119343, NM(922), SITE(81158), t119344, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119345 = a2_55191; ({ const Value t119346[] = {TX(816), Value(2.0)}; invoke(t119345, NM(922), SITE(81159), t119346, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t119347 = S37_55190; ({ const Value t119348[] = {Value(0.3)}; invoke(t119347, NM(221), SITE(81160), t119348, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119349 = a2_55191; ({ const Value t119350[] = {TX(792), Value(2.4)}; invoke(t119349, NM(922), SITE(81161), t119350, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t119351 = a2_55191; invoke(t119351, NM(924), SITE(81162), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8529(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8529(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 37458
static Sleeper g8629(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_55531 = restArgs(c, 0); 
Value l_55532 = ({ const Value t120814 = gens_55531; ({ const Value t120815[] = {Value(function(w8630, "", 1, {self}, 2))}; invoke(t120814, NM(16), SITE(82288), t120815, uint32_t(1)); }); });
while (truthy(({ const Value t120816 = l_55532; ({ const Value t120817[] = {Value(function(w8631, "", 1, {}, 2))}; invoke(t120816, NM(55), SITE(82289), t120817, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w8629(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8629(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37627
Value w8657(const Call& c) { (void)c;     Value a2_55600 = c[0]; 
return Value(((((!truthy(get(a2_55600, NM(936), SITE(82517))) && !truthy(get(a2_55600, NM(431), SITE(82518)))) && !truthy(get(a2_55600, NM(952), SITE(82519)))) && !truthy(get(a2_55600, NM(928), SITE(82520)))) && less(get(a2_55600, NM(108), SITE(82521)), Value(24.0), 0)));
}
// inside 37978
Value w8722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55813 = c[0]; Value z_55814 = c[1]; 
Value P14_55815 = get(get(self, NM(929), SITE(83158)), NM(77), SITE(83159));
return ({ const Value t121691 = ({ const Value t121689 = get(get(self, NM(1399), SITE(83160)), NM(183), SITE(83161)); ({ const Value t121690[] = {Value(function(w8723, "", 1, {x_55813, P14_55815, z_55814}, 2))}; invoke(t121689, NM(355), SITE(83162), t121690, uint32_t(1)); }); }); truthy(t121691) ? t121691 : null; });
}
// one 38039
Value w8736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55867 = c[0]; 
Value P14_55868 = get(self, NM(929), SITE(83238));
return Value(function(w8737, "", 1, {P14_55868, a2_55867}, 2));
}
// come 38644
Value w8828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56471 = c[0]; Value seen2_56472 = c[1]; 
Value R3_56473 = ({ Value t122784 = get(get(get(self, NM(4), SITE(83805)), NM(78), SITE(83806)), NM(392), SITE(83807)); element(t122784, element(({ const Value t122782 = get(self, NM(4), SITE(83808)); ({ const Value t122783[] = {get(st4_56471, NM(77), SITE(83809))}; invoke(t122782, NM(400), SITE(83810), t122783, uint32_t(1)); }); }), 0.0)); }); Value list5_56474 = ({ const Value t122787 = ({ const Value t122786 = ({ const Value t122785 = get(R3_56473, NM(490), SITE(83811)); truthy(t122785) ? t122785 : get(get(get(self, NM(4), SITE(83812)), NM(78), SITE(83813)), NM(490), SITE(83814)); }); truthy(t122786) ? t122786 : listed({listed({TX(6503), Value(1.0)})}); }); ({ const Value t122788[] = {Value(function(w8829, "", 1, {st4_56471, self}, 2))}; invoke(t122787, NM(52), SITE(83815), t122788, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_56474, SITE(83816))) || less(lengthOf(get(self, NM(183), SITE(83817)), SITE(83818)), Value(3.0), 1))) {
return undefined;
}
double a2_56475 = ({ Value t122792 = ({ const Value t122789 = self; invoke(t122789, NM(1269), SITE(83819), nullptr, uint32_t(0)); }); (num(t122792) * num(({ const Value t122790 = list5_56474; ({ const Value t122791[] = {Value(function(w8830, "", 2, {}, 2)), Value(0.0)}; invoke(t122790, NM(498), SITE(83820), t122791, uint32_t(2)); }); }))); }); Value k_56476 = element(element(list5_56474, 0.0), 0.0);
for (Walk t122793(list5_56474); t122793.next();) { Value r_56491 = t122793.now();
if (((a2_56475 = ({ double t122794 = a2_56475; (t122794 - num(element(r_56491, 1.0))); })) <= 0.0)) {
{
(void)(k_56476 = element(r_56491, 0.0));
break;
}
}
}
(void)({ const Value t122795 = get(self, NM(1271), SITE(83821)); ({ const Value t122796[] = {k_56476}; invoke(t122795, NM(2), SITE(83822), t122796, uint32_t(1)); }); });
if (({ Value t122799 = lengthOf(get(self, NM(1271), SITE(83823)), SITE(83824)); less(t122799, Value(Jmin(3.0, (num(lengthOf(({ const Value t122798 = ({ const Value t122797 = get(R3_56473, NM(490), SITE(83825)); truthy(t122797) ? t122797 : get(get(get(self, NM(4), SITE(83826)), NM(78), SITE(83827)), NM(490), SITE(83828)); }); truthy(t122798) ? t122798 : Value(array()); }), SITE(83829))) - 1.0))), 1); })) {
(void)({ const Value t122800 = get(self, NM(1271), SITE(83830)); invoke(t122800, NM(242), SITE(83831), nullptr, uint32_t(0)); });
}
Value K_56477 = ({ Value t122801 = G.KIND7_1190; element(t122801, k_56476); }); Value z_56478 = ({ Arr* t122802 = array(2); spread(t122802, get(K_56477, NM(108), SITE(83832))); t122802->push(({ const Value t122803 = self; invoke(t122803, NM(1269), SITE(83833), nullptr, uint32_t(0)); })); const Value t122802r = call(G.mix3_223, undefined, t122802->a, uint32_t(t122802->n)); keep(t122802); t122802r; }); Value v_56479 = ({ Arr* t122804 = array(2); spread(t122804, get(K_56477, NM(167), SITE(83834))); t122804->push(({ const Value t122805 = self; invoke(t122805, NM(1269), SITE(83835), nullptr, uint32_t(0)); })); const Value t122804r = call(G.mix3_223, undefined, t122804->a, uint32_t(t122804->n)); keep(t122804); t122804r; }); double n3_56480 = Jround(num(({ Arr* t122806 = array(2); spread(t122806, get(K_56477, NM(115), SITE(83836))); t122806->push(Value(Jpow(num(({ const Value t122807 = self; invoke(t122807, NM(1269), SITE(83837), nullptr, uint32_t(0)); })), 1.5))); const Value t122806r = call(G.mix3_223, undefined, t122806->a, uint32_t(t122806->n)); keep(t122806); t122806r; }))); Value pad3_56481 = add(({ Value t122810 = ({ const Value t122808 = get(K_56477, NM(456), SITE(83838)); truthy(t122808) ? t122808 : Value(6.0); }); add(t122810, Value((truthy(({ const Value t122809 = get(K_56477, NM(821), SITE(83839)); truthy(t122809) ? t122809 : get(K_56477, NM(48), SITE(83840)); })) ? (n3_56480 * 2.4) : 0.0))); }), Value(8.0)); double dir_56482 = (less(({ const Value t122811 = self; invoke(t122811, NM(1269), SITE(83841), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_56483 = ({ double t122814 = ({ double t122813 = (num(v_56479) * dir_56482); (t122813 - (num(({ const Value t122812 = get(st4_56471, NM(273), SITE(83842)); truthy(t122812) ? t122812 : Value(0.0); })) / 0.72)); }); (t122814 - num(get(st4_56471, NM(167), SITE(83843)))); }); double side7_56484 = ((std::fabs(rel_56483) < 2.0) ? (less(get(st4_56471, NM(167), SITE(83844)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_56483 < 0.0) ? 1.0 : (-1.0)));
Value g_56485 = made(SHAPE(1479), {k_56476, K_56477, z_56478, v_56479, Value(n3_56480), pad3_56481, Value(dir_56482), (truthy(seen2_56472) ? ({ Value t122817 = get(st4_56471, NM(77), SITE(83845)); add(t122817, Value((num(({ const Value t122815[] = {Value((-num(get(st4_56471, NM(12), SITE(83846))))), get(st4_56471, NM(300), SITE(83847)), Value((0.15 + (0.75 * num(({ const Value t122816 = self; invoke(t122816, NM(1269), SITE(83848), nullptr, uint32_t(0)); })))))}; call(G.mix3_223, undefined, t122815, uint32_t(3)); })) * num(z_56478)))); }) : ({ Value t122818 = get(st4_56471, NM(77), SITE(83849)); add(t122818, ((side7_56484 > 0.0) ? add(Value((num(get(st4_56471, NM(300), SITE(83850))) * num(z_56478))), pad3_56481) : Value((((-num(get(st4_56471, NM(12), SITE(83851)))) * num(z_56478)) - num(pad3_56481))))); })), ({ Value t122821 = get(st4_56471, NM(613), SITE(83852)); add(t122821, Value((num(z_56478) * num(({ Arr* t122819 = array(2); spread(t122819, get(K_56477, NM(635), SITE(83853))); t122819->push(({ const Value t122820 = self; invoke(t122820, NM(1269), SITE(83854), nullptr, uint32_t(0)); })); const Value t122819r = call(G.mix3_223, undefined, t122819->a, uint32_t(t122819->n)); keep(t122819); t122819r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t122822 = self; invoke(t122822, NM(1269), SITE(83855), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t122826 = (16.0 * num(({ const Value t122823 = get(K_56477, NM(991), SITE(83856)); truthy(t122823) ? t122823 : Value(1.0); }))); (t122826 * num(({ const Value t122824[] = {Value(0.8), Value(1.3), ({ const Value t122825 = self; invoke(t122825, NM(1269), SITE(83857), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122824, uint32_t(3)); }))); })), Value((less(({ const Value t122827 = self; invoke(t122827, NM(1269), SITE(83858), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t122828 = self; invoke(t122828, NM(1269), SITE(83859), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(83860)), Value(((num(({ const Value t122829 = self; invoke(t122829, NM(1269), SITE(83861), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach7_56486 = ((num(({ Value t122830 = get(st4_56471, NM(12), SITE(83862)); add(t122830, get(st4_56471, NM(300), SITE(83863))); })) * num(z_56478)) / Jmax(4.0, std::fabs(rel_56483)));
(void)({ const double t122833 = (reach7_56486 * num(({ const Value t122831[] = {Value(0.12), Value(0.4), ({ const Value t122832 = self; invoke(t122832, NM(1269), SITE(83864), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122831, uint32_t(3)); }))); set(g_56485, NM(431), Value(t122833), SITE(83865)); t122833; });
(void)({ const Value t122837 = ({ Value t122836 = get(g_56485, NM(431), SITE(83866)); add(t122836, ({ const Value t122834[] = {Value(14.0), Value(55.0), ({ const Value t122835 = self; invoke(t122835, NM(1269), SITE(83867), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122834, uint32_t(3)); })); }); set(g_56485, NM(924), t122837, SITE(83868)); t122837; });
(void)({ const Value t122838 = get(self, NM(183), SITE(83869)); ({ const Value t122839[] = {g_56485}; invoke(t122838, NM(2), SITE(83870), t122839, uint32_t(1)); }); });
if (truthy(get(K_56477, NM(2116), SITE(83871)))) {
(void)({ const Value t122840 = get(self, NM(1336), SITE(83872)); ({ const Value t122841[] = {made(SHAPE(346), {get(K_56477, NM(2116), SITE(83873)), z_56478, Value((side7_56484 * 0.8))})}; invoke(t122840, NM(2), SITE(83874), t122841, uint32_t(1)); }); });
}
return undefined;
}
// function 41403
Value w8913(const Call& c) { (void)c;   const Value g_56922 = c.fn->held_()[0];  const Value t123928 = listOf(c[0]); Value c2_56923 = element(t123928, 0.0); Value p_56924 = element(t123928, 1.0); 
return ({ const Value t123929 = g_56922; ({ const Value t123930[] = {p_56924, c2_56923}; invoke(t123929, NM(43), SITE(84700), t123930, uint32_t(2)); }); });
}
// f3 44751
Value f8979(Value c2_57164) { 
return (equal(element(c2_57164, 0.0), TX(1341)) ? ({ const Value t124421 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124422[] = {Value(function(w8980, "", 1, {c2_57164}, 2))}; invoke(t124421, NM(16), SITE(84968), t124422, uint32_t(1)); }); }) : ({ const Value t124427 = ({ const Value t124425 = ({ const Value t124423 = c2_57164; ({ const Value t124424[] = {regex(TX(6690), "g")}; invoke(t124423, NM(1045), SITE(84969), t124424, uint32_t(1)); }); }); ({ const Value t124426[] = {Value(0.0), Value(3.0)}; invoke(t124425, NM(211), SITE(84970), t124426, uint32_t(2)); }); }); ({ const Value t124428[] = {global(NM(1043), SITE(84971))}; invoke(t124427, NM(16), SITE(84972), t124428, uint32_t(1)); }); }));
}
// wheel 46207
Value w9091(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel3_1504;
}
// function 46298
Value w9108(const Call& c) { (void)c;     Value i_57298 = c[0]; 
return Value(equal(get(i_57298, NM(56), SITE(85127)), TX(56)));
}
// perlin 46692
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57722 = c[0]; Value seed2_57723 = c[1]; 
Value g_57724 = ({ const Value t125530[] = {Value(((num(P14_57722) * num(P14_57722)) * 2.0))}; construct(global(NM(510), SITE(85453)), t125530, uint32_t(1)); });
{ double i_57725 = 0.0;
for (; ({ double t125532 = i_57725; (t125532 < (num(P14_57722) * num(P14_57722))); }); (i_57725 = (i_57725 + 1.0))) {
{
double a2_57726 = ({ double t125534 = G.TAU23_1368; (t125534 * num(({ const Value t125533[] = {seed2_57723, P14_57722, Value(i_57725)}; call(G.hash_226, undefined, t125533, uint32_t(3)); }))); });
(void)({ const double t125535 = std::cos(a2_57726); put(g_57724, Value((i_57725 * 2.0)), Value(t125535)); t125535; });
(void)({ const double t125536 = std::sin(a2_57726); put(g_57724, Value(((i_57725 * 2.0) + 1.0)), Value(t125536)); t125536; });
}
} }
return Value(function(w9197, "", 2, {P14_57722, g_57724}, 2));
}
// DOM7 47500
Value w9262(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85522)), NM(39), SITE(85523)))), TX(111))));
}
// plan 52204
Value w9636(const Call& c) { (void)c;     Value i_60525 = c[0]; Value wide4_60526 = c[1]; Value G16_60527 = c[2]; 
return made(SHAPE(1570), {Value(array()), Value(object()), add(get(G16_60527, NM(128), SITE(90056)), Value(0.2)), Value((num(get(G16_60527, NM(534), SITE(90057))) - 0.5)), add(get(G16_60527, NM(532), SITE(90058)), Value(0.9)), add(get(G16_60527, NM(532), SITE(90059)), Value(1.4)), add(get(G16_60527, NM(532), SITE(90060)), Value(0.02))});
}
// tan 54617
Value w9757(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_61116 = c.fn->held_()[0]; const Value H6_61131 = c.fn->held_()[1];  Value q2_61135 = c[0]; 
return Value(((num(({ const Value t133199 = self; ({ const Value t133200[] = {get(i_61116, NM(77), SITE(90925)), q2_61135}; invoke(t133199, NM(53), SITE(90926), t133200, uint32_t(2)); }); })) - num(H6_61131)) / num(q2_61135)));
}
// function 54856
Value w9787(const Call& c) { (void)c;   const Value f3_61317 = c.fn->held_()[0];  Value __61318 = c[0]; Value i_61319 = c[1]; 
return ({ const Value t133470[] = {add(i_61319, Value(1.0))}; call(f3_61317, undefined, t133470, uint32_t(1)); });
}
// afloat2 59273
Value w9807(const Call& c) { Globals& G = *now_; (void)c;     Value K_61390 = c[0]; Value i_61391 = c[1]; Value T4_61392 = c[2]; Value v_61393 = c[3]; Value way3_61394 = c[4]; Value t133668 = c[5]; if (t133668.undef()) t133668 = get(i_61391, NM(108), SITE(91166)); Value z_61395 = t133668; 
Value R3_61396 = ({ const Value t133669[] = {K_61390}; call(G.river3_1763, undefined, t133669, uint32_t(1)); });
if (!truthy(R3_61396)) {
return null;
}
double dir_61397 = (less(({ const Value t133670 = T4_61392; ({ const Value t133671[] = {Value(2.0)}; invoke(t133670, NM(126), SITE(91167), t133671, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_61398 = ({ Value t133675 = get(i_61391, NM(77), SITE(91168)); add(t133675, (truthy(v_61393) ? ({ const Value t133672[] = {K_61390, way3_61394, v_61393, ({ const Value t133673 = T4_61392; ({ const Value t133674[] = {Value(3.0)}; invoke(t133673, NM(126), SITE(91169), t133674, uint32_t(1)); }); }), Value(dir_61397)}; call(G.run_400, undefined, t133672, uint32_t(5)); }) : Value(0.0))); }); Value deep4_61399 = ({ const Value t133676[] = {Value(({ Value t133679 = get(R3_61396, NM(422), SITE(91170)); (num(t133679) - num(({ const Value t133677 = get(K_61390, NM(78), SITE(91171)); ({ const Value t133678[] = {x_61398, z_61395}; invoke(t133677, NM(53), SITE(91172), t133678, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_225, undefined, t133676, uint32_t(3)); }); double m3_61400 = ({ Value t133680 = get(K_61390, NM(181), SITE(91173)); (num(t133680) / num(add(z_61395, get(K_61390, NM(285), SITE(91174))))); }); Value X_61401 = ({ const Value t133681 = K_61390; ({ const Value t133682[] = {x_61398, z_61395}; invoke(t133681, NM(296), SITE(91175), t133682, uint32_t(2)); }); });
if (less(deep4_61399, Value(0.03), 0)) {
return null;
}
(void)({ const Value t133683 = get(K_61390, NM(128), SITE(91176)); const Value t133685 = get(t133683, NM(45), SITE(91177)); const double t133686 = (num(t133685) * num(deep4_61399)); set(t133683, NM(45), Value(t133686), SITE(91178)); t133686; });
return made(SHAPE(1580), {Value(dir_61397), X_61401, Value(m3_61400), ({ Obj* t133687 = object(4); copyInto(t133687, T4_61392); t133687->put(NM(83), X_61401); t133687->put(NM(8), ({ const Value t133688 = K_61390; ({ const Value t133689[] = {get(R3_61396, NM(422), SITE(91179)), z_61395}; invoke(t133688, NM(297), SITE(91180), t133689, uint32_t(2)); }); })); t133687->put(NM(235), Value(m3_61400)); Value{t133687}; })});
}
// function 59707
Value w9842(const Call& c) { (void)c;   const Value T4_61693 = c.fn->held_()[0];  Value q2_61696 = c[0]; 
return Value(({ double t134464 = (num(element(q2_61696, 1.0)) - 0.8); (t134464 - (1.4 * num(({ const Value t134462 = T4_61693; ({ const Value t134463[] = {Value(5.0), add(element(q2_61696, 0.0), Value(50.0))}; invoke(t134462, NM(126), SITE(91619), t134463, uint32_t(2)); }); })))); }));
}
// glacier 60542
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value X_62235 = c[0]; Value z_62236 = c[1]; Value base10_62237 = c[2]; Value k_62238 = c[3]; Value sd_62239 = c[4]; 
double off3_62240 = Jmax(0.0, (num(z_62236) - 36.0)); Value R3_62241 = ({ const Value t135906[] = {sd_62239, add(Value(1430.0), k_62238), Value((num(X_62235) / ((num(z_62236) * 0.8) + 260.0)))}; call(G.noise_227, undefined, t135906, uint32_t(3)); }); Value q2_62242 = ({ const Value t135907[] = {sd_62239, add(Value(1440.0), k_62238), Value((num(X_62235) / ((num(z_62236) * 0.12) + 40.0)))}; call(G.noise_227, undefined, t135907, uint32_t(3)); });
if (less(z_62236, Value(620.0), 0)) {
return Value(({ Value t135910 = ({ Value t135908 = add(base10_62237, Value((off3_62240 * (0.02 + (0.05 * num(R3_62241)))))); add(t135908, Value(((1.0 + (off3_62240 * 0.012)) * num(q2_62242)))); }); (num(t135910) - (2.0 * num(({ const Value t135909[] = {Value(off3_62240), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t135909, uint32_t(3)); })))); }));
}
return ({ Value t135911 = add(base10_62237, Value((less(z_62236, Value(1200.0), 0) ? (40.0 + (46.0 * num(R3_62241))) : (96.0 + (84.0 * num(R3_62241)))))); add(t135911, Value((9.0 * num(q2_62242)))); });
}
// chest 60881
Value w9982(const Call& c) { (void)c;     Value e_62434 = c[0]; 
return Value((less(get(e_62434, NM(333), SITE(92767)), Value(270.0), 1) && less(get(e_62434, NM(333), SITE(92768)), Value(358.0), 0)));
}
// larchwood 60884
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62441 = c[0]; 
double y_62442 = Jmod((Jmod(num(doy_62441), 365.0) + 365.0), 365.0); Value k_62443 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_62444 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_62445 = ({ const Value t136288 = k_62443; ({ const Value t136289[] = {Value(function(w9987, "", 2, {Value(y_62442), k_62443}, 2))}; invoke(t136288, NM(500), SITE(92772), t136289, uint32_t(1)); }); });
return ({ const Value t136290[] = {element(c2_62444, element(element(k_62443, i_62445), 1.0)), element(c2_62444, element(element(k_62443, add(i_62445, Value(1.0))), 1.0)), Value(({ double t136292 = (y_62442 - num(element(element(k_62443, i_62445), 0.0))); (t136292 / ({ Value t136291 = element(element(k_62443, add(i_62445, Value(1.0))), 0.0); (num(t136291) - num(element(element(k_62443, i_62445), 0.0))); })); }))}; call(G.between2_1848, undefined, t136290, uint32_t(3)); });
}
// col 63127
Value f10171(Value q3_63343, Value K_63331, Value i_63332, Value L3_63336, Value g_63339) { 
return ({ const Value t138565 = K_63331; ({ const Value t138566[] = {({ const Value t138567 = K_63331; ({ const Value t138568[] = {({ const Value t138569 = K_63331; ({ const Value t138570[] = {get(i_63332, NM(108), SITE(94115)), ({ const Value t138571 = K_63331; ({ const Value t138572[] = {({ const Value t138573 = L3_63336; ({ const Value t138574[] = {q3_63343}; invoke(t138573, NM(267), SITE(94116), t138574, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_63339)))}; invoke(t138571, NM(234), SITE(94117), t138572, uint32_t(3)); }); })}; invoke(t138569, NM(284), SITE(94118), t138570, uint32_t(2)); }); }), get(L3_63336, NM(78), SITE(94119)), Value((0.3 * (1.0 - num(get(L3_63336, NM(263), SITE(94120))))))}; invoke(t138567, NM(234), SITE(94121), t138568, uint32_t(3)); }); })}; invoke(t138565, NM(233), SITE(94122), t138566, uint32_t(1)); }); });
}
// function 63212
Value w10181(const Call& c) { (void)c;   const Value K_63380 = c.fn->held_()[0]; const Value i_63381 = c.fn->held_()[1];  Value X_63389 = c[0]; 
return ({ const Value t138772 = get(K_63380, NM(78), SITE(94258)); ({ const Value t138773[] = {X_63389, Value((num(get(i_63381, NM(108), SITE(94259))) - 2.0))}; invoke(t138772, NM(53), SITE(94260), t138773, uint32_t(2)); }); });
}
// sierra 63837
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63769 = c[0]; Value X_63770 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t139833[] = {sd_63769, Value(1428.0), Value((num(X_63770) / 3200.0))}; call(G.noise_227, undefined, t139833, uint32_t(3)); })))));
}
// function 65297
Value w10360(const Call& c) { (void)c;   const Value k_64151 = c.fn->held_()[0];  Value R3_64153 = c[0]; 
return Value((truthy(element(R3_64153, k_64151)) ? 1.0 : 0.0));
}
// rooted 65724
Value w10385(const Call& c) { (void)c;     Value K_64237 = c[0]; Value i_64238 = c[1]; Value draw4_64239 = c[2]; 
const Value t140439 = K_64237; needObject(t140439); Value c2_64240 = get(t140439, NM(128), SITE(95317)); double z_64241 = Jmax(53.0, (num(get(i_64238, NM(108), SITE(95318))) - 3.0));
(void)({ const Value t140440 = c2_64240; invoke(t140440, NM(31), SITE(95319), nullptr, uint32_t(0)); });
(void)({ const Value t140441 = c2_64240; invoke(t140441, NM(159), SITE(95320), nullptr, uint32_t(0)); });
(void)({ const Value t140442 = c2_64240; ({ const Value t140443[] = {Value((num(get(get(K_64237, NM(82), SITE(95321)), NM(7), SITE(95322))) - 60.0)), Value((num(get(get(K_64237, NM(82), SITE(95323)), NM(8), SITE(95324))) - 10.0))}; invoke(t140442, NM(166), SITE(95325), t140443, uint32_t(2)); }); });
{ double x_64242 = (num(get(get(K_64237, NM(82), SITE(95326)), NM(7), SITE(95327))) - 60.0);
for (; ({ double t140445 = x_64242; less(Value(t140445), add(get(K_64237, NM(300), SITE(95328)), Value(60.0)), 2); }); (void)(x_64242 = (x_64242 + 12.0))) {
{
Value X_64243 = ({ Value t140451 = get(K_64237, NM(77), SITE(95329)); add(t140451, Value(({ double t140450 = ({ double t140448 = x_64242; (t140448 - num(({ const Value t140446 = K_64237; ({ const Value t140447[] = {get(K_64237, NM(77), SITE(95330)), Value(z_64241)}; invoke(t140446, NM(296), SITE(95331), t140447, uint32_t(2)); }); }))); }); (t140450 / ({ Value t140449 = get(K_64237, NM(181), SITE(95332)); (num(t140449) / num(add(Value(z_64241), get(K_64237, NM(285), SITE(95333))))); })); }))); });
(void)({ const Value t140452 = c2_64240; ({ const Value t140453[] = {Value(x_64242), add(({ const Value t140454 = K_64237; ({ const Value t140455[] = {({ const Value t140456 = get(K_64237, NM(78), SITE(95334)); ({ const Value t140457[] = {X_64243, Value(z_64241)}; invoke(t140456, NM(53), SITE(95335), t140457, uint32_t(2)); }); }), Value(z_64241)}; invoke(t140454, NM(297), SITE(95336), t140455, uint32_t(2)); }); }), Value(1.0))}; invoke(t140452, NM(165), SITE(95337), t140453, uint32_t(2)); }); });
}
} }
(void)({ const Value t140458 = c2_64240; ({ const Value t140459[] = {add(get(K_64237, NM(300), SITE(95338)), Value(60.0)), Value((num(get(get(K_64237, NM(82), SITE(95339)), NM(8), SITE(95340))) - 10.0))}; invoke(t140458, NM(165), SITE(95341), t140459, uint32_t(2)); }); });
(void)({ const Value t140460 = c2_64240; invoke(t140460, NM(164), SITE(95342), nullptr, uint32_t(0)); });
(void)({ const Value t140461 = c2_64240; invoke(t140461, NM(290), SITE(95343), nullptr, uint32_t(0)); });
(void)call(draw4_64239, undefined, nullptr, uint32_t(0));
(void)({ const Value t140462 = c2_64240; invoke(t140462, NM(38), SITE(95344), nullptr, uint32_t(0)); });
return undefined;
}
// trackcamp 65868
Value w10404(const Call& c) { Globals& G = *now_; (void)c;     Value K_64363 = c[0]; Value i_64364 = c[1]; Value T4_64365 = c[2]; 
Value P14_64366 = ({ const Value t140720[] = {K_64363, T4_64365}; call(G.kit3_2042, undefined, t140720, uint32_t(2)); });
(void)({ const Value t140721 = P14_64366; ({ const Value t140722[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t140721, NM(256), SITE(95471), t140722, uint32_t(5)); }); });
(void)({ const Value t140723 = P14_64366; ({ const Value t140724[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t140723, NM(82), SITE(95472), t140724, uint32_t(5)); }); });
(void)({ const Value t140725 = P14_64366; ({ const Value t140726[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_64364, NM(106), SITE(95473)), made(SHAPE(427), {Value(1.0)})}; invoke(t140725, NM(254), SITE(95474), t140726, uint32_t(10)); }); });
(void)({ const Value t140727 = P14_64366; ({ const Value t140728[] = {TX(7749), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t140727, NM(37), SITE(95475), t140728, uint32_t(5)); }); });
{ double e_64367 = 0.0;
for (; (e_64367 < 3.0); (e_64367 = (e_64367 + 1.0))) {
{
Value a2_64368 = ({ Value t140730 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t140730, e_64367); });
(void)({ const Value t140731 = P14_64366; ({ const Value t140732[] = {a2_64368, Value(0.7), Value(11.0), Value(2.7), ({ Value t140733 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t140733, e_64367); })}; invoke(t140731, NM(82), SITE(95476), t140732, uint32_t(5)); }); });
for (Walk t140734(listed({Value(2.0), Value(3.4)})); t140734.next();) { Value b_64369 = t140734.now();
(void)({ const Value t140735 = P14_64366; ({ const Value t140736[] = {add(a2_64368, b_64369), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140735, NM(231), SITE(95477), t140736, uint32_t(4)); }); });
}
(void)({ const Value t140737 = P14_64366; ({ const Value t140738[] = {listed({listed({a2_64368, Value(3.4)}), listed({Value((num(a2_64368) - 4.6)), Value(2.5)}), listed({Value((num(a2_64368) - 4.6)), Value(2.3)}), listed({a2_64368, Value(3.0)})}), ({ Value t140739 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t140739, e_64367); })}; invoke(t140737, NM(245), SITE(95478), t140738, uint32_t(2)); }); });
(void)({ const Value t140740 = P14_64366; ({ const Value t140741[] = {listed({listed({listed({Value((num(a2_64368) - 4.5)), Value(0.0)}), listed({Value((num(a2_64368) - 4.5)), Value(2.4)})}), listed({listed({add(a2_64368, Value(0.8)), Value(0.0)}), listed({add(a2_64368, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_64368, Value(0.5)), Value(0.02)}), listed({add(a2_64368, Value(1.1)), Value(0.02)})})}), get(P14_64366, NM(239), SITE(95479)), Value(1.2)}; invoke(t140740, NM(246), SITE(95480), t140741, uint32_t(3)); }); });
(void)({ const Value t140742 = P14_64366; ({ const Value t140743[] = {Value((num(a2_64368) - 1.6)), Value(2.6), Value(2.0)}; invoke(t140742, NM(257), SITE(95481), t140743, uint32_t(3)); }); });
}
} }
(void)({ const Value t140744[] = {K_64363, i_64364, Value((num(get(i_64364, NM(108), SITE(95482))) - 1.0)), listed({listed({Value((-12.0)), TX(1284), element(G.PAINT_2052, 4.0)}), listed({Value(37.0), TX(312), TX(7750), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2049, undefined, t140744, uint32_t(4)); });
(void)({ const Value t140745[] = {K_64363, i_64364, Value((num(get(i_64364, NM(108), SITE(95483))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(625), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(866), Value((-1.0))})})})}; call(G.people3_2048, undefined, t140745, uint32_t(4)); });
if (truthy(({ const Value t140746[] = {K_64363}; call(G.day6_2043, undefined, t140746, uint32_t(1)); }))) {
{
(void)({ Value t140752 = get(K_64363, NM(128), SITE(95487)); ({ const Value t140751 = ({ const Value t140747 = K_64363; ({ const Value t140748[] = {({ const Value t140749 = get(K_64363, NM(171), SITE(95484)); ({ const Value t140750[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t140749, NM(267), SITE(95485), t140750, uint32_t(1)); }); })}; invoke(t140747, NM(233), SITE(95486), t140748, uint32_t(1)); }); }); set(t140752, NM(25), t140751, SITE(95488)); t140751; }); });
(void)({ const Value t140753 = P14_64366; ({ const Value t140754[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t140753, NM(245), SITE(95489), t140754, uint32_t(2)); }); });
}
}
return undefined;
}
// W8 66842
double f10489(double u_64939) { 
return (110.0 + (420.0 * Jpow(u_64939, 0.7)));
}
// grainbins 67072
Value w10514(const Call& c) { Globals& G = *now_; (void)c;     Value K_65087 = c[0]; Value i_65088 = c[1]; Value T4_65089 = c[2]; 
Value P14_65090 = ({ const Value t142868[] = {K_65087, T4_65089, made(SHAPE(183), {Value((less(({ const Value t142869 = T4_65089; ({ const Value t142870[] = {Value(1.0)}; invoke(t142869, NM(126), SITE(96754), t142870, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142868, uint32_t(3)); }); Value q2_65091 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_65092 = 0.0;
for (; (e_65092 < 4.0); (e_65092 = (e_65092 + 1.0))) {
{
double a2_65093 = ((-20.0) + (e_65092 * 8.6)); double w_65094 = 7.6; Value h4_65095 = ({ Value t142872 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t142872, e_65092); });
(void)({ const Value t142873 = P14_65090; ({ const Value t142874[] = {Value(a2_65093), Value((-0.5)), Value(w_65094), h4_65095, q2_65091}; invoke(t142873, NM(255), SITE(96755), t142874, uint32_t(5)); }); });
(void)({ const Value t142875 = P14_65090; ({ const Value t142876[] = {({ const Value t142877 = global(NM(154), SITE(96756)); ({ const Value t142878[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10515, "", 2, {Value(a2_65093), h4_65095, Value(w_65094)}, 2))}; invoke(t142877, NM(100), SITE(96757), t142878, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t142875, NM(246), SITE(96758), t142876, uint32_t(3)); }); });
(void)({ const Value t142879 = P14_65090; ({ const Value t142880[] = {listed({listed({Value((a2_65093 - 0.2)), Value((num(h4_65095) - 0.5))}), listed({Value((a2_65093 + (w_65094 * 0.42))), add(h4_65095, Value(2.6))}), listed({Value((a2_65093 + (w_65094 * 0.58))), add(h4_65095, Value(2.6))}), listed({Value(((a2_65093 + w_65094) + 0.2)), Value((num(h4_65095) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t142879, NM(245), SITE(96759), t142880, uint32_t(2)); }); });
}
} }
(void)({ const Value t142881 = P14_65090; ({ const Value t142882[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t142881, NM(82), SITE(96760), t142882, uint32_t(5)); }); });
(void)({ const Value t142883 = P14_65090; ({ const Value t142884[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t142883, NM(246), SITE(96761), t142884, uint32_t(3)); }); });
(void)({ const Value t142885 = P14_65090; ({ const Value t142886[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t142885, NM(257), SITE(96762), t142886, uint32_t(4)); }); });
(void)({ const Value t142887 = P14_65090; ({ const Value t142888[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t142887, NM(82), SITE(96763), t142888, uint32_t(5)); }); });
(void)({ const Value t142889 = P14_65090; ({ const Value t142890[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t142891 = P14_65090; ({ const Value t142892[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t142891, NM(249), SITE(96764), t142892, uint32_t(1)); }); })}; invoke(t142889, NM(245), SITE(96765), t142890, uint32_t(2)); }); });
(void)({ const Value t142893 = K_65087; ({ const Value t142894[] = {made(SHAPE(1262), {TX(7437), Value((num(get(i_65088, NM(77), SITE(96766))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1882), Value(0.0), Value(1.0)}), Value((num(get(i_65088, NM(108), SITE(96767))) - 1.0)), Value(function(w10516, "", 1, {K_65087, i_65088}, 2))}; invoke(t142893, NM(1476), SITE(96768), t142894, uint32_t(3)); }); });
return undefined;
}
// function 67122
Value w10520(const Call& c) { (void)c;   const double a2_65116 = num(c.fn->held_()[0]);  Value __65117 = c[0]; Value e_65118 = c[1]; 
return listed({listed({Value((a2_65116 + (num(e_65118) * 4.86))), Value(0.0)}), listed({Value((a2_65116 + (num(e_65118) * 4.86))), Value(4.4)})});
}
// bouldering 67395
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_65328 = c[0]; Value q2_65329 = c[1]; Value T4_65330 = c[2]; 
Value P14_65331 = f126(K_65328, T4_65330, undefined);
(void)({ const Value t143442[] = {P14_65331, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_65329, NM(110), SITE(97172))}; call(G.rockOf_2079, undefined, t143442, uint32_t(6)); });
(void)({ const Value t143443 = P14_65331; ({ const Value t143444[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t143443, NM(82), SITE(97173), t143444, uint32_t(5)); }); });
double u_65332 = (0.5 - (0.5 * std::cos(num(({ double t143445 = (num(get(K_65328, NM(123), SITE(97174))) * 0.25); add(Value(t143445), get(q2_65329, NM(110), SITE(97175))); }))))); double b_65333 = (0.4 + (2.0 * u_65332));
(void)({ const Value t143446[] = {K_65328, get(q2_65329, NM(108), SITE(97176)), ({ const Value t143447 = P14_65331; ({ const Value t143448[] = {Value(((-2.9) + (0.1 * std::fabs((b_65333 - 1.2)))))}; invoke(t143447, NM(83), SITE(97177), t143448, uint32_t(1)); }); }), ({ const Value t143449 = P14_65331; ({ const Value t143450[] = {Value((b_65333 - 0.2))}; invoke(t143449, NM(241), SITE(97178), t143450, uint32_t(1)); }); }), Value(((num(get(q2_65329, NM(110), SITE(97179))) * 3.0) + 7.0)), made(SHAPE(1657), {Value(1.0), TX(7793), TX(7794), made(SHAPE(1374), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K_65328, NM(123), SITE(97180))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_2069, undefined, t143446, uint32_t(6)); });
(void)({ const Value t143451[] = {K_65328, q2_65329, Value((-4.6)), made(SHAPE(4), {TX(959), Value(1.0)})}; call(G.one4_2068, undefined, t143451, uint32_t(4)); });
(void)({ const Value t143452[] = {K_65328, q2_65329, Value(3.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143452, uint32_t(5)); });
return undefined;
}
// function 68023
Value w10630(const Call& c) { (void)c;     const Value t144341 = listOf(c[0]); Value a2_65700 = element(t144341, 0.0); Value b_65701 = element(t144341, 1.0); 
return listed({Value(({ double t144342 = (num(a2_65700) * 0.95); (t144342 - (num(b_65701) * 0.3)); })), Value(({ double t144343 = (4.8 + (num(b_65701) * 0.95)); (t144343 + (num(a2_65700) * 0.3)); }))});
}
// parachutes 68060
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value K_65725 = c[0]; Value q2_65726 = c[1]; Value T4_65727 = c[2]; 
Value P14_65728 = f126(K_65725, T4_65727, undefined);
{ double e_65729 = 0.0;
for (; (e_65729 < 5.0); (e_65729 = (e_65729 + 1.0))) {
{
const Value t144393 = listOf(({ Value t144392 = get(K_65725, NM(123), SITE(97740)); f59(t144392, Value(0.018), Value(e_65729), Value(43.0)); })); Value u_65730 = element(t144393, 0.0); Value r_65731 = element(t144393, 1.0); double al_65732 = ({ Value t144396 = ({ const Value t144394[] = {u_65730, Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t144394, uint32_t(3)); }); (num(t144396) * (1.0 - num(({ const Value t144395[] = {u_65730, Value(0.92), Value(1.0)}; call(G.ease_225, undefined, t144395, uint32_t(3)); })))); }); double a2_65733 = ({ double t144400 = ({ double t144398 = ((-44.0) + (82.0 * num(({ const Value t144397[] = {Value(1.0)}; call(r_65731, undefined, t144397, uint32_t(1)); })))); (t144398 + (14.0 * num(u_65730))); }); (t144400 + (2.0 * std::sin(({ double t144399 = (num(get(K_65725, NM(123), SITE(97741))) * 0.4); (t144399 + e_65729); })))); }); double b_65734 = (78.0 * (1.0 - num(u_65730)));
if ((al_65732 < 0.02)) {
continue;
}
(void)({ const Value t144401 = get(K_65725, NM(128), SITE(97742)); const Value t144403 = get(t144401, NM(45), SITE(97743)); const double t144404 = (num(t144403) * al_65732); set(t144401, NM(45), Value(t144404), SITE(97744)); t144404; });
(void)({ const Value t144405 = P14_65728; ({ const Value t144406[] = {listed({listed({Value((a2_65733 - 3.4)), Value((b_65734 + 5.0))}), listed({Value((a2_65733 - 2.6)), Value((b_65734 + 6.8))}), listed({Value(a2_65733), Value((b_65734 + 7.6))}), listed({Value((a2_65733 + 2.6)), Value((b_65734 + 6.8))}), listed({Value((a2_65733 + 3.4)), Value((b_65734 + 5.0))}), listed({Value((a2_65733 + 1.6)), Value((b_65734 + 5.5))}), listed({Value(a2_65733), Value((b_65734 + 5.1))}), listed({Value((a2_65733 - 1.6)), Value((b_65734 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t144405, NM(245), SITE(97745), t144406, uint32_t(2)); }); });
(void)({ const Value t144407 = P14_65728; ({ const Value t144408[] = {listed({listed({listed({Value((a2_65733 - 3.4)), Value((b_65734 + 5.0))}), listed({Value(a2_65733), Value((b_65734 + 1.5))})}), listed({listed({Value((a2_65733 + 3.4)), Value((b_65734 + 5.0))}), listed({Value(a2_65733), Value((b_65734 + 1.5))})}), listed({listed({Value(a2_65733), Value((b_65734 + 5.1))}), listed({Value(a2_65733), Value((b_65734 + 1.5))})})}), get(P14_65728, NM(239), SITE(97746)), Value(0.6)}; invoke(t144407, NM(246), SITE(97747), t144408, uint32_t(3)); }); });
(void)({ const Value t144409 = P14_65728; ({ const Value t144410[] = {listed({listed({listed({Value(a2_65733), Value(b_65734)}), listed({Value(a2_65733), Value((b_65734 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_65727, NM(235), SITE(97748))))))}; invoke(t144409, NM(246), SITE(97749), t144410, uint32_t(3)); }); });
(void)({ const Value t144411 = get(K_65725, NM(128), SITE(97750)); const Value t144413 = get(t144411, NM(45), SITE(97751)); const double t144414 = (num(t144413) / al_65732); set(t144411, NM(45), Value(t144414), SITE(97752)); t144414; });
}
} }
return undefined;
}
// function 68906
Value w10720(const Call& c) { (void)c;     Value __66282 = c[0]; Value e_66283 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_66283) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_66283) * 1.8))), Value(1.05)})});
}
// camel 69946
Value w10797(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146538[] = {Value(6.0), G.camel_2128}; call(G.set5_2117, undefined, t146538, uint32_t(2)); });
}
// function 69946
Value w10805(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66688 = c[0]; 
return ({ const Value t146546[] = {add(s2_66688, Value(60.0)), made(SHAPE(1710), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2126, undefined, t146546, uint32_t(2)); });
}
// function 70482
Value w10896(const Call& c) { (void)c;     Value y_67034 = c[0]; 
return listed({listed({Value((-1.5)), y_67034}), listed({Value(0.1), add(y_67034, Value(0.03))})});
}
// function 70681
Value w10924(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67175 = c.fn->held_()[0]; Box* e_67178 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_67181 = c[0]; 
return ({ const Value t147677[] = {({ const Value t147680 = ({ Value t147679 = G.CLOTH3_2163; element(t147679, Jmod(num(({ Value t147678 = get(q2_67175, NM(110), SITE(99639)); add(t147678, e_67178->v); })), 8.0)); }); ({ const Value t147681[] = {n3_67181, add(n3_67181, Value(2.0))}; invoke(t147680, NM(211), SITE(99640), t147681, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(99638)), undefined, t147677, uint32_t(2)); });
}
// function 71022
Value w10966(const Call& c) { (void)c;   const Value T4_67398 = c.fn->held_()[0]; const Value K_67396 = c.fn->held_()[1]; const Value i_67397 = c.fn->held_()[2];   
return f10963(listed({listed({TX(1041), Value((-27.0)), Value(1.0)}), listed({TX(1151), Value((-22.0)), Value(1.0)}), listed({TX(1345), Value(22.0), Value((-1.0))}), listed({TX(1345), Value(25.0), Value((-1.0))}), listed({TX(1345), Value(29.0), Value((-1.0))}), listed({TX(7958), Value(12.0), Value((-1.0))}), listed({TX(7958), Value(14.5), Value((-1.0))}), listed({TX(1344), Value(36.0), Value((-1.0))}), listed({TX(7957), Value((-13.0)), Value(1.0)}), listed({TX(7957), Value((-10.0)), Value(1.0)}), listed({TX(873), Value(3.0), Value(1.0)}), listed({TX(875), Value((-38.0)), Value(1.0)})}), T4_67398, K_67396, i_67397);
}
// blob2 72938
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68281 = c[0]; Value x_68282 = c[1]; Value y_68283 = c[2]; Value rx_68284 = c[3]; Value ry_68285 = c[4]; Value n3_68286 = c[5]; Value t150913 = c[6]; if (t150913.undef()) t150913 = Value(0.16); Value rough_68287 = t150913; 
Value l_68288 = Value(array());
if (!truthy(G.FINE2_2253)) {
(void)(n3_68286 = Value(Jmax(5.0, std::ceil((num(n3_68286) * 0.6)))));
} else {
if (((less(rx_68284, Value(1.0), 1) && less(rough_68287, Value(0.28), 3)) && less(n3_68286, Value(20.0), 0))) {
{
(void)(n3_68286 = Value(((num(n3_68286) * 2.0) + 1.0)));
(void)(rough_68287 = Value((num(rough_68287) * 0.62)));
}
}
}
{ double e_68289 = 0.0;
for (; ({ double t150915 = e_68289; less(Value(t150915), n3_68286, 0); }); (e_68289 = (e_68289 + 1.0))) {
{
double a2_68290 = ({ double t150917 = ({ double t150916 = e_68289; (t150916 / num(n3_68286)); }); (t150917 * G.TAU39_2230); }); double k_68291 = ({ double t150920 = (1.0 + (({ Value t150919 = rough_68287; (num(t150919) * (num(({ const Value t150918[] = {s2_68281, Value(e_68289), n3_68286}; call(G.hash_226, undefined, t150918, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t150920 - (truthy(double(i32(e_68289) & i32(1.0))) ? (num(rough_68287) * 0.5) : 0.0)); });
(void)({ const Value t150921 = l_68288; ({ const Value t150922[] = {listed({add(x_68282, Value(((std::cos(a2_68290) * num(rx_68284)) * k_68291))), Value(Jmax(0.01, num(add(y_68283, Value(((std::sin(a2_68290) * num(ry_68285)) * k_68291))))))})}; invoke(t150921, NM(2), SITE(101754), t150922, uint32_t(1)); }); });
}
} }
return l_68288;
}
// noodles 74533
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_69013 = c[0]; Value q2_69014 = c[1]; Value T4_69015 = c[2]; 
const Value t152990 = T4_69015; needObject(t152990); Value r_69016 = get(t152990, NM(126), SITE(103029)); Value m3_69017 = get(t152990, NM(235), SITE(103030)); Value P14_69018 = ({ const Value t152991[] = {K_69013, get(T4_69015, NM(7), SITE(103031)), get(T4_69015, NM(8), SITE(103032)), m3_69017, get(T4_69015, NM(239), SITE(103033))}; call(G.pen5_2241, undefined, t152991, uint32_t(5)); }); Value f3_69019 = get(T4_69015, NM(161), SITE(103034)); const Value t152992 = K_69013; needObject(t152992); Value c2_69020 = get(t152992, NM(128), SITE(103035)); Value L3_69021 = get(t152992, NM(171), SITE(103036)); Value time_69022 = get(t152992, NM(123), SITE(103037)); bool red_69023 = less(({ const Value t152993[] = {Value(1.0)}; call(r_69016, undefined, t152993, uint32_t(1)); }), Value(0.5), 0); Value st4_69024 = ({ const Value t152994[] = {(red_69023 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_69019, undefined, t152994, uint32_t(1)); });
(void)({ const Value t152995 = T4_69015; ({ const Value t152996[] = {get(T4_69015, NM(7), SITE(103038)), get(T4_69015, NM(8), SITE(103039)), Value(3.0)}; invoke(t152995, NM(315), SITE(103040), t152996, uint32_t(3)); }); });
(void)({ const double t152997 = 0.9; set(c2_69020, NM(162), Value(t152997), SITE(103041)); t152997; });
(void)({ const Value t152998 = P14_69018; ({ const Value t152999[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t153000[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_69019, undefined, t153000, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_69017))))}; invoke(t152998, NM(246), SITE(103042), t152999, uint32_t(3)); }); });
(void)({ const Value t153001[] = {K_69013, P14_69018, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t153002[] = {({ Value t153004 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t153004, double(i32((num(({ const Value t153003[] = {Value(2.0)}; call(r_69016, undefined, t153003, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_69019, undefined, t153002, uint32_t(1)); })}; call(G.tarp2_2296, undefined, t153001, uint32_t(6)); });
(void)({ const Value t153005 = P14_69018; ({ const Value t153006[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t153007[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_69019, undefined, t153007, uint32_t(1)); })}; invoke(t153005, NM(82), SITE(103043), t153006, uint32_t(5)); }); });
(void)({ const Value t153008 = P14_69018; ({ const Value t153009[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t153010 = K_69013; ({ const Value t153011[] = {({ const Value t153012 = K_69013; ({ const Value t153013[] = {({ const Value t153014 = L3_69021; ({ const Value t153015[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t153014, NM(267), SITE(103044), t153015, uint32_t(1)); }); }), G.WARM12_2232, Value((0.6 * num(get(L3_69021, NM(203), SITE(103045)))))}; invoke(t153012, NM(234), SITE(103046), t153013, uint32_t(3)); }); }), Value(0.6)}; invoke(t153010, NM(233), SITE(103047), t153011, uint32_t(2)); }); })}; invoke(t153008, NM(82), SITE(103048), t153009, uint32_t(5)); }); });
(void)({ const Value t153016 = P14_69018; ({ const Value t153017[] = {TX(8048), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t153018 = K_69013; ({ const Value t153019[] = {({ const Value t153020 = L3_69021; ({ const Value t153021[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t153020, NM(267), SITE(103049), t153021, uint32_t(1)); }); })}; invoke(t153018, NM(233), SITE(103050), t153019, uint32_t(1)); }); })}; invoke(t153016, NM(37), SITE(103051), t153017, uint32_t(5)); }); });
(void)({ const Value t153022 = P14_69018; ({ const Value t153023[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t153024[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_69019, undefined, t153024, uint32_t(1)); })}; invoke(t153022, NM(481), SITE(103052), t153023, uint32_t(2)); }); });
{ double e_69027 = 0.0;
for (; (e_69027 < 5.0); (e_69027 = (e_69027 + 1.0))) {
{
Value u_69028 = f58(time_69022, 0.22, e_69027, Value(5.0), undefined);
(void)({ Value t153033 = ({ const Value t153026 = P14_69018; ({ const Value t153027[] = {Value(((-1.65) + (0.3 * std::sin(({ double t153028 = (num(u_69028) * 5.0); (t153028 + e_69027); })))))}; invoke(t153026, NM(83), SITE(103053), t153027, uint32_t(1)); }); }); Value t153034 = ({ const Value t153029 = P14_69018; ({ const Value t153030[] = {Value((1.4 + (num(u_69028) * 1.7)))}; invoke(t153029, NM(241), SITE(103054), t153030, uint32_t(1)); }); }); double t153035 = ((0.14 + (num(u_69028) * 0.5)) * num(m3_69017)); Value t153036 = ({ const Value t153031 = K_69013; ({ const Value t153032[] = {get(L3_69021, NM(274), SITE(103055)), G.WHITE12_2231, Value(0.35)}; invoke(t153031, NM(234), SITE(103056), t153032, uint32_t(3)); }); }); double t153037 = (0.34 * (1.0 - num(u_69028))); f66(c2_69020, t153033, t153034, t153035, t153036, Value(t153037), Value(e_69027)); });
}
} }
(void)({ const Value t153038 = K_69013; ({ const Value t153039[] = {Value((num(get(q2_69014, NM(77), SITE(103057))) - 0.75)), add(get(q2_69014, NM(108), SITE(103058)), Value(0.3)), ({ Obj* t153040 = object(3); copyInto(t153040, ({ const Value t153041 = K_69013; ({ const Value t153042[] = {get(q2_69014, NM(110), SITE(103059))}; invoke(t153041, NM(353), SITE(103060), t153042, uint32_t(1)); }); })); t153040->put(NM(113), TX(625)); t153040->put(NM(114), Value((-1.0))); Value{t153040}; })}; invoke(t153038, NM(125), SITE(103061), t153039, uint32_t(3)); }); });
double h4_69025 = Jmod((Jmod(num(get(get(K_69013, NM(121), SITE(103062)), NM(122), SITE(103063))), 24.0) + 24.0), 24.0); bool eats_69026 = ((h4_69025 > 5.2) && (h4_69025 < 23.5));
for (Walk t153043(listed({Value(1.1), Value(3.1)})); t153043.next();) { Value a2_69029 = t153043.now();
{
(void)({ const Value t153044 = P14_69018; ({ const Value t153045[] = {Value((num(a2_69029) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_69024}; invoke(t153044, NM(82), SITE(103064), t153045, uint32_t(5)); }); });
(void)({ const Value t153046 = P14_69018; ({ const Value t153047[] = {listed({listed({listed({Value((num(a2_69029) - 0.33)), Value(0.0)}), listed({Value((num(a2_69029) - 0.33)), Value(0.42)})}), listed({listed({add(a2_69029, Value(0.33)), Value(0.0)}), listed({add(a2_69029, Value(0.33)), Value(0.42)})})}), st4_69024, Value(Jmax(1.0, (0.06 * num(m3_69017))))}; invoke(t153046, NM(246), SITE(103065), t153047, uint32_t(3)); }); });
(void)({ const Value t153048 = P14_69018; ({ const Value t153049[] = {Value((num(a2_69029) - 0.1)), Value(0.52), Value(0.08), ({ const Value t153050[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_69019, undefined, t153050, uint32_t(1)); }), Value(false)}; invoke(t153048, NM(231), SITE(103066), t153049, uint32_t(5)); }); });
for (Walk t153051(listed({Value((-0.72)), Value(0.72)})); t153051.next();) { Value d_69030 = t153051.now();
{
(void)({ const Value t153052[] = {P14_69018, add(a2_69029, d_69030), st4_69024}; call(G.stool_2297, undefined, t153052, uint32_t(3)); });
if ((eats_69026 && less(({ const Value t153053[] = {get(q2_69014, NM(110), SITE(103067)), Value(double(i32((num(a2_69029) * 9.0)) | i32(0.0))), Value((less(d_69030, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_226, undefined, t153053, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t153054 = K_69013; ({ const Value t153055[] = {({ Value t153056 = add(get(q2_69014, NM(77), SITE(103068)), a2_69029); add(t153056, Value((num(d_69030) * 1.08))); }), Value((num(get(q2_69014, NM(108), SITE(103069))) - 0.1)), ({ Obj* t153057 = object(4); copyInto(t153057, ({ const Value t153058 = K_69013; ({ const Value t153059[] = {Value(double(i32(num(({ Value t153061 = ({ Value t153060 = get(q2_69014, NM(110), SITE(103070)); add(t153060, Value((num(a2_69029) * 5.0))); }); add(t153061, Value((num(d_69030) * 3.0))); }))) | i32(0.0)))}; invoke(t153058, NM(353), SITE(103071), t153059, uint32_t(1)); }); })); t153057->put(NM(113), TX(866)); t153057->put(NM(114), Value((less(d_69030, Value(0.0), 0) ? 1.0 : (-1.0)))); t153057->put(NM(135), Value(0.86)); Value{t153057}; })}; invoke(t153054, NM(125), SITE(103072), t153055, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_69021, NM(203), SITE(103073)), Value(0.01), 1)) {
{
(void)({ const Value t153062[] = {K_69013, P14_69018, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM12_2232, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t153062, uint32_t(6)); });
(void)({ const Value t153063 = P14_69018; ({ const Value t153064[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_69015, NM(239), SITE(103074)), Value(0.7)}; invoke(t153063, NM(246), SITE(103075), t153064, uint32_t(3)); }); });
}
}
return undefined;
}
// buffalo 74698
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value K_69137 = c[0]; Value q2_69138 = c[1]; Value T4_69139 = c[2]; 
const Value t153351 = T4_69139; needObject(t153351); Value r_69140 = get(t153351, NM(126), SITE(103285)); double n3_69141 = (1.0 + double(i32((num(({ const Value t153352[] = {Value(1.0)}; call(r_69140, undefined, t153352, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_69142 = 0.0;
for (; (j_69142 < 3.0); (j_69142 = (j_69142 + 1.0))) {
if (less(({ const Value t153354[] = {Value((12.0 + j_69142))}; call(r_69140, undefined, t153354, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t153355 = K_69137; ({ const Value t153356[] = {TX(8060), ({ double t153359 = ({ double t153357 = (num(get(q2_69138, NM(77), SITE(103286))) - 6.0); (t153357 + (j_69142 * 4.0)); }); add(Value(t153359), ({ const Value t153358[] = {Value((15.0 + j_69142))}; call(r_69140, undefined, t153358, uint32_t(1)); })); }), add(get(q2_69138, NM(108), SITE(103287)), Value(1.0)), made(SHAPE(1625), {Value((truthy(double(i32(j_69142) & i32(1.0))) ? 1.0 : (-1.0))), TX(8061)})}; invoke(t153355, NM(946), SITE(103288), t153356, uint32_t(4)); }); });
}
} }
{ double j_69143 = 0.0;
for (; (j_69143 < n3_69141); (j_69143 = (j_69143 + 1.0))) {
{
Value X_69144 = ({ Value t153363 = ({ Value t153361 = get(q2_69138, NM(77), SITE(103289)); add(t153361, Value(((j_69143 - (n3_69141 / 2.0)) * 4.4))); }); add(t153363, Value((2.0 * num(({ const Value t153362[] = {Value((3.0 + j_69143))}; call(r_69140, undefined, t153362, uint32_t(1)); }))))); }); double dir_69145 = (less(({ const Value t153364[] = {Value((6.0 + j_69143))}; call(r_69140, undefined, t153364, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t153365 = K_69137; ({ const Value t153366[] = {TX(1106), X_69144, get(q2_69138, NM(108), SITE(103290)), made(SHAPE(1775), {Value(dir_69145), ({ const Value t153367[] = {Value(std::sin(({ double t153370 = ({ double t153368 = (num(get(K_69137, NM(123), SITE(103291))) * 0.13); (t153368 + (j_69143 * 2.0)); }); (t153370 + (num(({ const Value t153369[] = {Value(2.0)}; call(r_69140, undefined, t153369, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_225, undefined, t153367, uint32_t(3)); }), ((Jmod(j_69143, 3.0) == 2.0) ? TX(8062) : TX(7457)), Value(({ double t153371 = (num(get(K_69137, NM(123), SITE(103292))) * 1.4); (t153371 + j_69143); })), TX(8063)})}; invoke(t153365, NM(946), SITE(103293), t153366, uint32_t(4)); }); });
if ((!truthy(j_69143) && less(({ const Value t153372[] = {Value(9.0)}; call(r_69140, undefined, t153372, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t153374 = listOf(({ const Value t153373[] = {K_69137, X_69144, get(q2_69138, NM(108), SITE(103294))}; call(G.foot4_2283, undefined, t153373, uint32_t(3)); })); Value x_69146 = element(t153374, 0.0); Value y_69147 = element(t153374, 1.0); Value m3_69148 = element(t153374, 2.0); Value P14_69149 = ({ const Value t153375[] = {K_69137, x_69146, y_69147, m3_69148, get(T4_69139, NM(239), SITE(103295)), Value(dir_69145)}; call(G.pen5_2241, undefined, t153375, uint32_t(6)); });
if (less(m3_69148, Value(3.0), 1)) {
{
(void)({ const Value t153376 = P14_69149; ({ const Value t153377[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t153378 = T4_69139; ({ const Value t153379[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t153378, NM(161), SITE(103296), t153379, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_69148))))}; invoke(t153376, NM(246), SITE(103297), t153377, uint32_t(3)); }); });
(void)({ const Value t153380 = P14_69149; ({ const Value t153381[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t153382 = T4_69139; ({ const Value t153383[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t153382, NM(161), SITE(103298), t153383, uint32_t(1)); }); })}; invoke(t153380, NM(245), SITE(103299), t153381, uint32_t(2)); }); });
(void)({ const Value t153384 = P14_69149; ({ const Value t153385[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t153386 = T4_69139; ({ const Value t153387[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t153386, NM(161), SITE(103300), t153387, uint32_t(1)); }); })}; invoke(t153384, NM(231), SITE(103301), t153385, uint32_t(4)); }); });
(void)({ const Value t153388[] = {K_69137, ({ const Value t153389 = P14_69149; ({ const Value t153390[] = {Value((-0.1))}; invoke(t153389, NM(83), SITE(103302), t153390, uint32_t(1)); }); }), y_69147, m3_69148, Value(2.2), Value(0.24), get(q2_69138, NM(108), SITE(103303))}; call(G.cone4_2282, undefined, t153388, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// ducks 74738
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value K_69173 = c[0]; Value q2_69174 = c[1]; Value T4_69175 = c[2]; 
double n3_69176 = 22.0; double u_69177 = (Jmod(({ double t153446 = (num(get(K_69173, NM(123), SITE(103340))) * 0.35); (t153446 + (30.0 * num(({ const Value t153444 = T4_69175; ({ const Value t153445[] = {Value(2.0)}; invoke(t153444, NM(126), SITE(103341), t153445, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_69178 = (less(({ const Value t153447 = T4_69175; ({ const Value t153448[] = {Value(1.0)}; invoke(t153447, NM(126), SITE(103342), t153448, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_69179 = add(get(q2_69174, NM(77), SITE(103343)), Value((dir_69178 * (u_69177 - 7.0)))); const Value t153450 = listOf(({ const Value t153449[] = {K_69173, X_69179, get(q2_69174, NM(108), SITE(103344))}; call(G.foot4_2283, undefined, t153449, uint32_t(3)); })); Value x_69180 = element(t153450, 0.0); Value y_69181 = element(t153450, 1.0); Value m3_69182 = element(t153450, 2.0);
{ double j_69183 = 0.0;
for (; (j_69183 < n3_69176); (j_69183 = (j_69183 + 1.0))) {
(void)({ const Value t153452 = K_69173; ({ const Value t153453[] = {TX(1030), ({ Value t153456 = get(q2_69174, NM(77), SITE(103345)); add(t153456, Value((dir_69178 * (u_69177 + ((num(({ const Value t153454 = T4_69175; ({ const Value t153455[] = {Value((3.0 + j_69183))}; invoke(t153454, NM(126), SITE(103346), t153455, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t153458 = get(q2_69174, NM(108), SITE(103347)); (num(t153458) - (1.6 * num(({ const Value t153457[] = {get(q2_69174, NM(110), SITE(103348)), Value(j_69183), Value(7.0)}; call(G.hash_226, undefined, t153457, uint32_t(3)); })))); })), made(SHAPE(1608), {Value(dir_69178), Value(({ double t153459 = (num(get(K_69173, NM(123), SITE(103349))) * 7.0); (t153459 + (j_69183 * 1.7)); })), (truthy(Jmod(j_69183, 4.0)) ? TX(8067) : TX(8068))})}; invoke(t153452, NM(946), SITE(103350), t153453, uint32_t(4)); }); });
} }
(void)({ const Value t153460[] = {K_69173, X_69179, get(q2_69174, NM(108), SITE(103351)), get(q2_69174, NM(110), SITE(103352)), made(SHAPE(1776), {Value((num(get(K_69173, NM(123), SITE(103353))) * 2.6)), Value(dir_69178), Value(0.85)})}; call(G.farmer_2285, undefined, t153460, uint32_t(5)); });
(void)({ const Value t153462 = ({ const Value t153461[] = {K_69173, x_69180, y_69181, m3_69182, get(T4_69175, NM(239), SITE(103354)), Value(dir_69178)}; call(G.pen5_2241, undefined, t153461, uint32_t(6)); }); ({ const Value t153463[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_69173, NM(123), SITE(103355))) * 2.0)))))})})}), get(T4_69175, NM(239), SITE(103356)), Value(1.0)}; invoke(t153462, NM(246), SITE(103357), t153463, uint32_t(3)); }); });
return undefined;
}
// function 76170
Value w11337(const Call& c) { (void)c;   const Value r_69623 = c.fn->held_()[0]; const double W8_69626 = num(c.fn->held_()[1]); const double H6_69627 = num(c.fn->held_()[2]);  Value __69642 = c[0]; Value e_69643 = c[1]; 
double a2_69644 = (((num(({ const Value t154734[] = {add(Value(60.0), e_69643)}; call(r_69623, undefined, t154734, uint32_t(1)); })) - 0.5) * 1.8) * W8_69626); double b_69645 = (H6_69627 * (0.2 + (0.6 * num(({ const Value t154735[] = {add(Value(75.0), e_69643)}; call(r_69623, undefined, t154735, uint32_t(1)); })))));
return listed({listed({Value(a2_69644), Value(b_69645)}), listed({Value((a2_69644 + 0.3)), Value(((b_69645 - 2.0) - (2.0 * num(({ const Value t154736[] = {add(Value(90.0), e_69643)}; call(r_69623, undefined, t154736, uint32_t(1)); })))))})});
}
// rainbow 76383
Value w11357(const Call& c) { Globals& G = *now_; (void)c;     Value K_69791 = c[0]; Value i_69792 = c[1]; Value T4_69793 = c[2]; 
const Value t155225 = T4_69793; needObject(t155225); Value r_69794 = get(t155225, NM(126), SITE(104496)); Value P14_69795 = ({ const Value t155226[] = {K_69791, T4_69793, Value((less(({ const Value t155227[] = {Value(1.0)}; call(r_69794, undefined, t155227, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2312, undefined, t155226, uint32_t(4)); }); const Value t155228 = K_69791; needObject(t155228); Value L3_69796 = get(t155228, NM(171), SITE(104497)); double rows3_69797 = 6.0; Value PAL_69798 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_69799 = Value(array());
(void)({ const Value t155229 = P14_69795; ({ const Value t155230[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t155231 = T4_69793; ({ const Value t155232[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t155231, NM(240), SITE(104498), t155232, uint32_t(1)); }); })}; invoke(t155229, NM(481), SITE(104499), t155230, uint32_t(2)); }); });
{ Box* y_69800 = box(Value((rows3_69797 - 1.0)));
for (bool t155233 = false;; t155233 = true) { if (t155233) { y_69800 = box(y_69800->v); (y_69800->v = Value((num(y_69800->v) - 1.0)));
 } if (!less(y_69800->v, Value(0.0), 3)) break;
{
double w_69801 = (38.0 - (num(y_69800->v) * 4.6));
{ Box* a2_69802 = box(Value(((-w_69801) + (2.0 * num(({ const Value t155237[] = {add(y_69800->v, Value(2.0))}; call(r_69794, undefined, t155237, uint32_t(1)); }))))));
for (bool t155236 = false;; t155236 = true) { if (t155236) { a2_69802 = box(a2_69802->v); (void)(a2_69802->v = ({ Value t155235 = a2_69802->v; add(t155235, Value((5.4 + (1.8 * num(({ const Value t155234[] = {get(i_69792, NM(106), SITE(104500)), y_69800->v, Value(double(i32(num(a2_69802->v)) | i32(0.0)))}; call(G.hash_226, undefined, t155234, uint32_t(3)); })))))); }));
 } if (!less(a2_69802->v, Value((w_69801 - 4.0)), 0)) break;
{
double b_69804 = (({ double t155238 = (num(y_69800->v) * 4.1); (t155238 + (0.8 * num(f11358(1.0, i_69792, y_69800, a2_69802)))); }) - 1.0); double ww_69805 = (4.4 + (1.4 * num(f11358(2.0, i_69792, y_69800, a2_69802)))); double h4_69806 = (less(f11358(3.0, i_69792, y_69800, a2_69802), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t155239 = P14_69795; ({ const Value t155240[] = {a2_69802->v, Value(b_69804), Value(ww_69805), Value(h4_69806), ({ const Value t155241 = T4_69793; ({ const Value t155242[] = {element(PAL_69798, double(i32((num(f11358(4.0, i_69792, y_69800, a2_69802)) * 9.0)) | i32(0.0)))}; invoke(t155241, NM(240), SITE(104501), t155242, uint32_t(1)); }); })}; invoke(t155239, NM(82), SITE(104502), t155240, uint32_t(5)); }); });
if (less(f11358(5.0, i_69792, y_69800, a2_69802), Value(0.6), 0)) {
(void)({ const Value t155243 = P14_69795; ({ const Value t155244[] = {listed({listed({Value((num(a2_69802->v) - 0.4)), Value(((b_69804 + h4_69806) - 0.1))}), listed({add(a2_69802->v, Value(0.5)), Value(((b_69804 + h4_69806) + 1.3))}), listed({Value((num(add(a2_69802->v, Value(ww_69805))) - 0.5)), Value(((b_69804 + h4_69806) + 1.3))}), listed({add(add(a2_69802->v, Value(ww_69805)), Value(0.4)), Value(((b_69804 + h4_69806) - 0.1))})}), ({ const Value t155245 = T4_69793; ({ const Value t155246[] = {({ Value t155247 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t155247, double(i32((num(f11358(6.0, i_69792, y_69800, a2_69802)) * 3.0)) | i32(0.0))); })}; invoke(t155245, NM(240), SITE(104503), t155246, uint32_t(1)); }); })}; invoke(t155243, NM(245), SITE(104504), t155244, uint32_t(2)); }); });
} else {
(void)({ const Value t155248 = P14_69795; ({ const Value t155249[] = {Value((num(a2_69802->v) - 0.1)), Value((b_69804 + h4_69806)), Value((ww_69805 + 0.2)), Value(0.4), ({ const Value t155250 = T4_69793; ({ const Value t155251[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t155250, NM(240), SITE(104505), t155251, uint32_t(1)); }); })}; invoke(t155248, NM(82), SITE(104506), t155249, uint32_t(5)); }); });
}
(void)({ const Value t155252 = P14_69795; ({ const Value t155253[] = {add(a2_69802->v, Value(0.6)), Value(((b_69804 + 0.5) + ((h4_69806 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t155254[] = {K_69791, f11358(7.0, i_69792, y_69800, a2_69802), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t155254, uint32_t(3)); })}; invoke(t155252, NM(82), SITE(104507), t155253, uint32_t(5)); }); });
(void)({ const Value t155255 = P14_69795; ({ const Value t155256[] = {Value((num(add(a2_69802->v, Value(ww_69805))) - 1.8)), Value((b_69804 + 0.5)), Value(1.0), Value(((h4_69806 > 4.0) ? 1.2 : 1.9)), ({ const Value t155257[] = {K_69791, f11358(8.0, i_69792, y_69800, a2_69802), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t155257, uint32_t(3)); })}; invoke(t155255, NM(82), SITE(104508), t155256, uint32_t(5)); }); });
if (less(f11358(9.0, i_69792, y_69800, a2_69802), Value(0.16), 0)) {
(void)({ const Value t155258 = P14_69795; ({ const Value t155259[] = {({ const Value t155260[] = {Value(double(i32((num(a2_69802->v) * 3.0)) | i32(0.0))), add(add(a2_69802->v, Value(ww_69805)), Value(0.6)), Value((b_69804 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2255, undefined, t155260, uint32_t(7)); }), ({ const Value t155261 = T4_69793; ({ const Value t155262[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t155261, NM(240), SITE(104509), t155262, uint32_t(1)); }); })}; invoke(t155258, NM(245), SITE(104510), t155259, uint32_t(2)); }); });
}
if (less(f11358(10.0, i_69792, y_69800, a2_69802), Value(0.3), 0)) {
(void)({ const Value t155263 = l_69799; ({ const Value t155264[] = {listed({add(a2_69802->v, Value((ww_69805 * 0.5))), Value(((b_69804 + h4_69806) - 0.4))})}; invoke(t155263, NM(2), SITE(104511), t155264, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t155265 = P14_69795; ({ const Value t155266[] = {listed({listed({listed({Value(((-3.0) + (num(y_69800->v) * 0.8))), Value(((num(y_69800->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_69800->v) * 0.8))), Value(((num(y_69800->v) * 4.1) + 2.1))})})}), ({ const Value t155267 = T4_69793; ({ const Value t155268[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t155267, NM(240), SITE(104512), t155268, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_69793, NM(235), SITE(104513))))))}; invoke(t155265, NM(246), SITE(104514), t155266, uint32_t(3)); }); });
}
} }
if (less(get(L3_69796, NM(203), SITE(104515)), Value(0.01), 1)) {
(void)({ const Value t155269[] = {K_69791, P14_69795, l_69799, G.WARM13_2309, Value(0.9), Value(2.4)}; call(G.lampRow_2292, undefined, t155269, uint32_t(6)); });
}
return undefined;
}
// band5 77560
Value f11445(Value j_70484, Value raw_70478) { Globals& G = *now_; 
return ({ const Value t157043 = G.LOTS2_2371; ({ const Value t157044[] = {Value(function(w11446, "", 1, {raw_70478, j_70484}, 2))}; invoke(t157043, NM(500), SITE(105582), t157044, uint32_t(1)); }); });
}
// function 80141
Value w11644(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71445 = c.fn->held_()[0]; const Value P14_71446 = c.fn->held_()[1]; const Value mat5_71447 = c.fn->held_()[2]; const Value r_71448 = c.fn->held_()[3];   
{ double e_71449 = 0.0;
for (; (e_71449 < 7.0); (e_71449 = (e_71449 + 1.0))) {
{
double x_71450 = ((-1.8) + (e_71449 * 0.6)); double h4_71451 = (0.34 + (0.3 * double(i32(e_71449) & i32(1.0)))); Value q2_71452 = ({ Value t159723 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t159723, Jmod(double(i32(num(({ double t159722 = e_71449; add(Value(t159722), get(S37_71445, NM(110), SITE(107149))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t159724 = P14_71446; ({ const Value t159725[] = {listed({listed({Value((x_71450 - 0.17)), Value((h4_71451 - 0.34))}), listed({Value((x_71450 - 0.22)), Value(h4_71451)}), listed({Value((x_71450 + 0.22)), Value(h4_71451)}), listed({Value((x_71450 + 0.17)), Value((h4_71451 - 0.34))})}), ({ const Value t159726[] = {({ Value t159728 = G.PLASTIC_2203; element(t159728, Jmod(double(i32(num(({ double t159727 = e_71449; add(Value(t159727), get(S37_71445, NM(110), SITE(107150))); }))) & i32(31.0)), 6.0)); })}; call(mat5_71447, undefined, t159726, uint32_t(1)); })}; invoke(t159724, NM(245), SITE(107151), t159725, uint32_t(2)); }); });
(void)({ const Value t159729 = P14_71446; ({ const Value t159730[] = {({ const Value t159731[] = {Value(({ double t159732 = (e_71449 * 3.0); (t159732 + double(i32(num(get(S37_71445, NM(110), SITE(107152)))) & i32(255.0))); })), Value(x_71450), Value((h4_71451 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t159731, uint32_t(7)); }), ({ const Value t159733[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_71447, undefined, t159733, uint32_t(1)); }), Value(false)}; invoke(t159729, NM(245), SITE(107153), t159730, uint32_t(3)); }); });
{ double k_71453 = 0.0;
for (; (k_71453 < 6.0); (k_71453 = (k_71453 + 1.0))) {
(void)({ const Value t159735 = P14_71446; ({ const Value t159736[] = {Value(((x_71450 - 0.2) + (0.4 * num(({ const Value t159737[] = {Value(({ double t159738 = (20.0 + (e_71449 * 6.0)); (t159738 + k_71453); }))}; call(r_71448, undefined, t159737, uint32_t(1)); }))))), Value(((h4_71451 + 0.18) + (0.28 * num(({ const Value t159739[] = {Value(({ double t159740 = (21.0 + (e_71449 * 5.0)); (t159740 + k_71453); }))}; call(r_71448, undefined, t159739, uint32_t(1)); }))))), Value(0.085), ({ const Value t159741[] = {q2_71452}; call(mat5_71447, undefined, t159741, uint32_t(1)); }), Value(false)}; invoke(t159735, NM(231), SITE(107154), t159736, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 80323
Value w11673(const Call& c) { (void)c;   const double x_71552 = num(c.fn->held_()[0]);  Value __71553 = c[0]; Value k_71554 = c[1]; 
return listed({listed({Value((x_71552 + 0.1)), Value((4.0 + (num(k_71554) * 0.5)))}), listed({Value((x_71552 + 2.1)), Value((4.0 + (num(k_71554) * 0.5)))})});
}
// function 81531
Value w11769(const Call& c) { (void)c;     Value x_71895 = c[0]; 
return glue({TX(1643), Value((num(x_71895) - 0.18)), TX(8218), x_71895, TX(8219), add(x_71895, Value(0.18)), TX(8220), add(x_71895, Value(0.13)), TX(8221), add(x_71895, Value(0.13)), TX(8222)});
}
// roadboards 82532
Value w11830(const Call& c) { Globals& G = *now_; (void)c;     Value K_72381 = c[0]; Value i_72382 = c[1]; Value T4_72383 = c[2]; 
const Value t162241 = T4_72383; needObject(t162241); Value r_72384 = get(t162241, NM(126), SITE(108594)); Value P14_72385 = ({ const Value t162242[] = {K_72381, i_72382, T4_72383}; call(G.begin_2479, undefined, t162242, uint32_t(3)); }); Value mat5_72386 = ({ const Value t162243[] = {K_72381}; call(G.near6_2238, undefined, t162243, uint32_t(1)); }); const Value t162244 = K_72381; needObject(t162244); Value c2_72387 = get(t162244, NM(128), SITE(108595)); Value L3_72388 = get(t162244, NM(171), SITE(108596));
{ double j_72389 = 0.0;
for (; (j_72389 < 3.0); (j_72389 = (j_72389 + 1.0))) {
{
double a2_72390 = ((-22.0) + (j_72389 * 17.0)); double h4_72391 = (5.0 + (2.0 * num(({ const Value t162246[] = {Value(j_72389)}; call(r_72384, undefined, t162246, uint32_t(1)); })))); double k_72392 = Jmod(num(({ Value t162247 = get(i_72382, NM(106), SITE(108597)); add(t162247, Value((j_72389 * 3.0))); })), 9.0); Value back5_72393 = ({ const Value t162248[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_72392)}; call(mat5_72386, undefined, t162248, uint32_t(1)); });
(void)({ const Value t162249 = P14_72385; ({ const Value t162250[] = {listed({listed({listed({Value((a2_72390 + 2.5)), Value(0.0)}), listed({Value((a2_72390 + 2.5)), Value(h4_72391)})}), listed({listed({Value((a2_72390 + 10.5)), Value(0.0)}), listed({Value((a2_72390 + 10.5)), Value(h4_72391)})})}), ({ const Value t162251[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_72386, undefined, t162251, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_72385, NM(235), SITE(108598))))))}; invoke(t162249, NM(246), SITE(108599), t162250, uint32_t(3)); }); });
(void)({ const Value t162252 = P14_72385; ({ const Value t162253[] = {Value(a2_72390), Value(h4_72391), Value(13.0), Value(4.6), back5_72393}; invoke(t162252, NM(82), SITE(108600), t162253, uint32_t(5)); }); });
Value t_72394 = element(listed({listed({TX(8258), TX(8259)}), listed({TX(8260), TX(8261)}), listed({TX(8262), TX(8263)}), listed({TX(8247), TX(8264)}), listed({TX(8265), TX(8266)}), listed({TX(8267), TX(8268)}), listed({TX(8269), TX(8270)}), listed({TX(8271), TX(8272)}), listed({TX(8273), TX(8274)})}), k_72392); Value dark5_72395 = (truthy(({ const Value t162254 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t162255[] = {Value(k_72392)}; invoke(t162254, NM(277), SITE(108601), t162255, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t162256 = P14_72385; ({ const Value t162257[] = {element(t_72394, 0.0), Value((a2_72390 + 6.5)), Value((h4_72391 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_72394, 0.0), SITE(108602)))))), ({ const Value t162258 = K_72381; ({ const Value t162259[] = {dark5_72395, Value(0.97)}; invoke(t162258, NM(233), SITE(108603), t162259, uint32_t(2)); }); })}; invoke(t162256, NM(37), SITE(108604), t162257, uint32_t(5)); }); });
(void)({ const Value t162260 = P14_72385; ({ const Value t162261[] = {element(t_72394, 1.0), Value((a2_72390 + 6.5)), Value((h4_72391 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_72394, 1.0), SITE(108605)))))), ({ const Value t162262 = K_72381; ({ const Value t162263[] = {dark5_72395, Value(0.9)}; invoke(t162262, NM(233), SITE(108606), t162263, uint32_t(2)); }); })}; invoke(t162260, NM(37), SITE(108607), t162261, uint32_t(5)); }); });
if (less(get(L3_72388, NM(203), SITE(108608)), Value(0.02), 1)) {
{
(void)({ const Value t162266 = ({ const Value t162264 = K_72381; ({ const Value t162265[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_72388, NM(203), SITE(108609)))))}; invoke(t162264, NM(233), SITE(108610), t162265, uint32_t(2)); }); }); set(c2_72387, NM(25), t162266, SITE(108611)); t162266; });
(void)({ const Value t162267 = c2_72387; ({ const Value t162268[] = {({ const Value t162269 = P14_72385; ({ const Value t162270[] = {Value(a2_72390)}; invoke(t162269, NM(83), SITE(108612), t162270, uint32_t(1)); }); }), ({ const Value t162271 = P14_72385; ({ const Value t162272[] = {Value((h4_72391 + 4.6))}; invoke(t162271, NM(241), SITE(108613), t162272, uint32_t(1)); }); }), Value((13.0 * num(get(P14_72385, NM(235), SITE(108614))))), Value((4.6 * num(get(P14_72385, NM(235), SITE(108615)))))}; invoke(t162267, NM(44), SITE(108616), t162268, uint32_t(4)); }); });
}
}
(void)({ const Value t162273[] = {K_72381, P14_72385, listed({listed({Value((a2_72390 + 2.0)), Value((h4_72391 - 0.3))}), listed({Value((a2_72390 + 6.5)), Value((h4_72391 - 0.3))}), listed({Value((a2_72390 + 11.0)), Value((h4_72391 - 0.3))})}), G.WARM15_2469, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t162273, uint32_t(6)); });
}
} }
return undefined;
}
// function 83239
Value w11903(const Call& c) { (void)c;     Value y_72931 = c[0]; 
return listed({listed({Value(((-0.5) + (num(y_72931) * 0.294))), y_72931}), listed({Value((num(y_72931) * 0.294)), y_72931})});
}
// roosters 83300
Value w11908(const Call& c) { Globals& G = *now_; (void)c;     Value K_72977 = c[0]; Value q2_72978 = c[1]; Value T4_72979 = c[2]; 
Value f3_72980 = get(T4_72979, NM(161), SITE(109716));
{ double j_72981 = 0.0;
for (; (j_72981 < 5.0); (j_72981 = (j_72981 + 1.0))) {
{
Value X_72982 = ({ Value t163968 = ({ Value t163966 = get(q2_72978, NM(77), SITE(109717)); add(t163966, Value(((num(({ const Value t163964 = T4_72979; ({ const Value t163965[] = {Value(j_72981)}; invoke(t163964, NM(126), SITE(109718), t163965, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t163968, Value((0.4 * std::sin(({ double t163967 = (num(get(K_72977, NM(123), SITE(109719))) * 0.7); (t163967 + (j_72981 * 2.0)); }))))); }); const Value t163970 = listOf(({ const Value t163969[] = {K_72977, X_72982, get(q2_72978, NM(108), SITE(109720))}; call(G.foot4_2283, undefined, t163969, uint32_t(3)); })); Value x_72983 = element(t163970, 0.0); Value y_72984 = element(t163970, 1.0); Value m3_72985 = element(t163970, 2.0); Value P14_72986 = ({ const Value t163971[] = {K_72977, x_72983, y_72984, m3_72985, get(T4_72979, NM(239), SITE(109721)), Value((less(({ const Value t163972 = T4_72979; ({ const Value t163973[] = {Value((10.0 + j_72981))}; invoke(t163972, NM(126), SITE(109722), t163973, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t163971, uint32_t(6)); }); double k_72987 = (truthy(j_72981) ? 0.8 : 1.15); double peck_72988 = (truthy(({ const double t163975 = j_72981; !truthy(t163975) ? Value(t163975) : Value((std::sin(({ double t163974 = (num(get(K_72977, NM(123), SITE(109723))) * 2.2); (t163974 + j_72981); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t163976 = P14_72986; ({ const Value t163977[] = {listed({f11909(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_72987), f11909(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_72987)}), ({ const Value t163978[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_72980, undefined, t163978, uint32_t(1)); }), Value(1.0)}; invoke(t163976, NM(246), SITE(109724), t163977, uint32_t(3)); }); });
(void)({ const Value t163979 = P14_72986; ({ const Value t163980[] = {f11909(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_72988))}), listed({Value(0.26), Value((0.54 - peck_72988))}), listed({Value(0.36), Value((0.48 - peck_72988))}), listed({Value(0.28), Value((0.6 - peck_72988))}), listed({Value(0.14), Value((0.62 - peck_72988)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_72987), ({ const Value t163981[] = {(truthy(j_72981) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_72980, undefined, t163981, uint32_t(1)); }), Value(less(m3_72985, Value(5.0), 1))}; invoke(t163979, NM(481), SITE(109725), t163980, uint32_t(3)); }); });
if (!truthy(j_72981)) {
(void)({ const Value t163982 = P14_72986; ({ const Value t163983[] = {f11909(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_72987), ({ const Value t163984[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_72980, undefined, t163984, uint32_t(1)); })}; invoke(t163982, NM(481), SITE(109726), t163983, uint32_t(2)); }); });
}
(void)({ const Value t163985 = P14_72986; ({ const Value t163986[] = {listed({f11909(listed({listed({Value(0.2), Value((0.62 - peck_72988))}), listed({Value(0.28), Value((0.66 - peck_72988))})}), k_72987)}), ({ const Value t163987[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_72980, undefined, t163987, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_72985))))}; invoke(t163985, NM(246), SITE(109727), t163986, uint32_t(3)); }); });
}
} }
return undefined;
}
// firetower 85036
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value K_73678 = c[0]; Value i_73679 = c[1]; Value T4_73680 = c[2]; 
Value P14_73681 = ({ const Value t166013[] = {K_73678, T4_73680}; call(G.P04_2543, undefined, t166013, uint32_t(2)); }); const Value t166014 = T4_73680; needObject(t166014); Value mat5_73682 = get(t166014, NM(240), SITE(110834)); Value st4_73683 = ({ const Value t166015[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_73682, undefined, t166015, uint32_t(1)); }); double H6_73684 = 30.0;
(void)({ const Value t166016 = P14_73681; ({ const Value t166017[] = {({ Arr* t166018 = array(5); t166018->push(listed({listed({Value((-num(f12016(0.0, H6_73684)))), Value(0.0)}), listed({Value((-num(f12016(H6_73684, H6_73684)))), Value(H6_73684)})})); t166018->push(listed({listed({f12016(0.0, H6_73684), Value(0.0)}), listed({f12016(H6_73684, H6_73684), Value(H6_73684)})})); spread(t166018, ({ const Value t166019 = global(NM(154), SITE(110835)); ({ const Value t166020[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12017, "", 2, {Value(H6_73684)}, 2))}; invoke(t166019, NM(100), SITE(110836), t166020, uint32_t(2)); }); })); spread(t166018, ({ const Value t166021 = global(NM(154), SITE(110837)); ({ const Value t166022[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12018, "", 2, {Value(H6_73684)}, 2))}; invoke(t166021, NM(100), SITE(110838), t166022, uint32_t(2)); }); })); spread(t166018, ({ const Value t166023 = global(NM(154), SITE(110839)); ({ const Value t166024[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12019, "", 2, {Value(H6_73684)}, 2))}; invoke(t166023, NM(100), SITE(110840), t166024, uint32_t(2)); }); })); Value{t166018}; }), st4_73683, Value(1.2)}; invoke(t166016, NM(246), SITE(110841), t166017, uint32_t(3)); }); });
(void)({ const Value t166025 = P14_73681; ({ const Value t166026[] = {listed({({ const Value t166027 = global(NM(154), SITE(110842)); ({ const Value t166028[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12020, "", 2, {}, 2))}; invoke(t166027, NM(100), SITE(110843), t166028, uint32_t(2)); }); })}), ({ const Value t166029[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73682, undefined, t166029, uint32_t(1)); }), Value(1.3)}; invoke(t166025, NM(246), SITE(110844), t166026, uint32_t(3)); }); });
(void)({ const Value t166030 = P14_73681; ({ const Value t166031[] = {Value((-2.4)), Value(H6_73684), Value(4.8), Value(0.3), st4_73683}; invoke(t166030, NM(82), SITE(110845), t166031, uint32_t(5)); }); });
(void)({ const Value t166032 = P14_73681; ({ const Value t166033[] = {Value((-2.1)), Value((H6_73684 + 0.3)), Value(4.2), Value(2.6), ({ const Value t166034[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73682, undefined, t166034, uint32_t(1)); })}; invoke(t166032, NM(82), SITE(110846), t166033, uint32_t(5)); }); });
(void)({ const Value t166035 = P14_73681; ({ const Value t166036[] = {Value((-1.8)), Value((H6_73684 + 1.2)), Value(3.6), Value(1.1), ({ const Value t166037[] = {K_73678, Value(0.3)}; call(G.pane3_2240, undefined, t166037, uint32_t(2)); })}; invoke(t166035, NM(82), SITE(110847), t166036, uint32_t(5)); }); });
(void)({ const Value t166038 = P14_73681; ({ const Value t166039[] = {listed({listed({Value((-2.8)), Value((H6_73684 + 2.8))}), listed({Value(0.0), Value((H6_73684 + 4.8))}), listed({Value(2.8), Value((H6_73684 + 2.8))})}), ({ const Value t166040[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_73682, undefined, t166040, uint32_t(1)); })}; invoke(t166038, NM(245), SITE(110848), t166039, uint32_t(2)); }); });
(void)({ const Value t166041[] = {K_73678, P14_73681, listed({listed({Value(0.0), Value((H6_73684 + 5.0))})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166041, uint32_t(4)); });
return undefined;
}
// tiles2 88068
Value w12311(const Call& c) { (void)c;     Value B12_75027 = c[0]; Value l_75028 = c[1]; Value q2_75029 = c[2]; 
(void)({ const Value t169210 = B12_75027; ({ const Value t169211[] = {l_75028, q2_75029, Value(0.5)}; invoke(t169210, NM(245), SITE(112637), t169211, uint32_t(3)); }); });
const Value t169212 = B12_75027; needObject(t169212); Value c2_75030 = get(t169212, NM(128), SITE(112638)); Value xs_75031 = ({ const Value t169213 = l_75028; ({ const Value t169214[] = {Value(function(w12312, "", 1, {}, 2))}; invoke(t169213, NM(16), SITE(112639), t169214, uint32_t(1)); }); }); Value ys_75032 = ({ const Value t169215 = l_75028; ({ const Value t169216[] = {Value(function(w12313, "", 1, {}, 2))}; invoke(t169215, NM(16), SITE(112640), t169216, uint32_t(1)); }); }); double x02_75033 = num(({ const Value t169217 = global(NM(14), SITE(112641)); ({ Arr* t169218 = array(1); spread(t169218, xs_75031); const Value t169218r = invoke(t169217, NM(287), SITE(112642), t169218->a, uint32_t(t169218->n)); keep(t169218); t169218r; }); })); double x12_75034 = num(({ const Value t169219 = global(NM(14), SITE(112643)); ({ Arr* t169220 = array(1); spread(t169220, xs_75031); const Value t169220r = invoke(t169219, NM(288), SITE(112644), t169220->a, uint32_t(t169220->n)); keep(t169220); t169220r; }); })); double y02_75035 = num(({ const Value t169221 = global(NM(14), SITE(112645)); ({ Arr* t169222 = array(1); spread(t169222, ys_75032); const Value t169222r = invoke(t169221, NM(287), SITE(112646), t169222->a, uint32_t(t169222->n)); keep(t169222); t169222r; }); })); double y12_75036 = num(({ const Value t169223 = global(NM(14), SITE(112647)); ({ Arr* t169224 = array(1); spread(t169224, ys_75032); const Value t169224r = invoke(t169223, NM(288), SITE(112648), t169224->a, uint32_t(t169224->n)); keep(t169224); t169224r; }); }));
(void)({ const Value t169225 = c2_75030; invoke(t169225, NM(31), SITE(112649), nullptr, uint32_t(0)); });
(void)({ const Value t169226 = B12_75027; ({ const Value t169227[] = {l_75028}; invoke(t169226, NM(244), SITE(112650), t169227, uint32_t(1)); }); });
(void)({ const Value t169228 = c2_75030; invoke(t169228, NM(164), SITE(112651), nullptr, uint32_t(0)); });
(void)({ const Value t169229 = c2_75030; invoke(t169229, NM(290), SITE(112652), nullptr, uint32_t(0)); });
{ double y_75039 = (y02_75035 + 0.34);
for (; (y_75039 < y12_75036); (void)(y_75039 = (y_75039 + 0.34))) {
(void)({ const Value t169231 = B12_75027; ({ const Value t169232[] = {listed({listed({Value(x02_75033), Value(y_75039)}), listed({Value(x12_75034), Value(y_75039)})}), null, Value(0.0), Value(0.22)}; invoke(t169231, NM(48), SITE(112653), t169232, uint32_t(4)); }); });
} }
(void)({ const Value t169233 = c2_75030; invoke(t169233, NM(38), SITE(112654), nullptr, uint32_t(0)); });
return undefined;
}
// pong 88642
Value w12381(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75364 = c[0]; 
(void)({ const Value t170061 = E2_75364; ({ const Value t170062[] = {TX(8500), Value(0.0), Value(0.0), Value(3.4), Value(1.2)}; invoke(t170061, NM(448), SITE(113074), t170062, uint32_t(5)); }); });
if (less(get(E2_75364, NM(923), SITE(113075)), Value(0.25), 0)) {
return undefined;
}
double T4_75365 = 1.1; Value b_75366 = ({ const Value t170063[] = {get(E2_75364, NM(122), SITE(113076)), Value(T4_75365)}; call(G.flight2_2725, undefined, t170063, uint32_t(2)); }); double l_75367 = double(i32(num(get(b_75366, NM(115), SITE(113077)))) & i32(1.0)); Value u_75368 = (truthy(l_75367) ? Value((1.0 - num(get(b_75366, NM(853), SITE(113078))))) : get(b_75366, NM(853), SITE(113079)));
(void)({ const Value t170064 = E2_75364; ({ const Value t170065[] = {Value(1.0), Value((-1.9)), made(SHAPE(1857), {TX(3934), Value(1.0), Value(0.0), Value(0.0)})}; invoke(t170064, NM(909), SITE(113080), t170065, uint32_t(3)); }); });
(void)({ const Value t170066 = E2_75364; ({ const Value t170067[] = {Value(2.0), Value(1.9), made(SHAPE(1857), {TX(3934), Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t170066, NM(909), SITE(113081), t170067, uint32_t(3)); }); });
(void)({ const Value t170068[] = {E2_75364, ({ const Value t170069[] = {Value((-1.5)), Value(1.5), u_75368}; call(G.mix3_223, undefined, t170069, uint32_t(3)); }), add(Value(0.95), get(b_75366, NM(182), SITE(113082))), G.WHITE17_2703, Value(0.045)}; call(G.ball3_2728, undefined, t170068, uint32_t(5)); });
return undefined;
}
// PLAY 89341
Value w12434(const Call& c) { (void)c;     Value B12_75521 = c[0]; 
(void)({ const Value t170359 = B12_75521; ({ const Value t170360[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)}), listed({Value(1.2), Value(2.2)}), listed({Value(1.8), Value(0.0)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.12)}; invoke(t170359, NM(48), SITE(113295), t170360, uint32_t(3)); }); });
(void)({ const Value t170361 = B12_75521; ({ const Value t170362[] = {listed({listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.2)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t170361, NM(48), SITE(113296), t170362, uint32_t(4)); }); });
(void)({ const Value t170363 = B12_75521; ({ const Value t170364[] = {listed({listed({Value((-0.5)), Value(2.2)}), listed({Value((-0.5)), Value(0.6)})}), null, Value(0.04), Value(0.8)}; invoke(t170363, NM(48), SITE(113297), t170364, uint32_t(4)); }); });
(void)({ const Value t170365 = B12_75521; ({ const Value t170366[] = {Value((-1.3)), Value(0.55), Value(0.9), Value(0.08), listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t170365, NM(82), SITE(113298), t170366, uint32_t(5)); }); });
(void)({ const Value t170367 = B12_75521; ({ const Value t170368[] = {listed({listed({Value(1.2), Value(2.2)}), listed({Value(3.4), Value(0.3)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.3)}; invoke(t170367, NM(48), SITE(113299), t170368, uint32_t(3)); }); });
return undefined;
}
// apply 90546
Value w12474(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2783;
}
// kindOf5 92217
Value w12560(const Call& c) { (void)c;     Value i_76055 = c[0]; 
return ({ const Value t171700 = get(i_76055, NM(479), SITE(114101)); truthy(t171700) ? t171700 : TX(205); });
}
// plate3 94056
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value K_76862 = c[0]; Value P14_76863 = c[1]; Value a2_76864 = c[2]; Value b_76865 = c[3]; Value w_76866 = c[4]; Value h4_76867 = c[5]; Value t_76868 = c[6]; Value q2_76869 = c[7]; Value t173724 = c[8]; if (t173724.undef()) t173724 = Value(object()); Value o_76870 = t173724; 
Value ink_76871 = ({ const Value t173727 = get(o_76870, NM(239), SITE(115270)); truthy(t173727) ? t173727 : (less(({ Value t173726 = ({ Value t173725 = element(q2_76869, 0.0); add(t173725, element(q2_76869, 1.0)); }); add(t173726, element(q2_76869, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_76872 = ({ const Value t173728 = get(o_76870, NM(101), SITE(115271)); !t173728.none() ? t173728 : Value(1.0); });
if (!equal(get(o_76870, NM(1184), SITE(115272)), Value(0.0))) {
(void)({ const Value t173729[] = {K_76862, P14_76863, a2_76864, b_76865, w_76866, h4_76867, q2_76869, Value(((num(({ const Value t173730 = get(o_76870, NM(1184), SITE(115273)); !t173730.none() ? t173730 : Value(1.0); })) * 0.5) * num(on13_76872)))}; call(G.halo4_2970, undefined, t173729, uint32_t(8)); });
}
(void)({ const Value t173731[] = {Value(function(w12718, "", 0, {P14_76863, a2_76864, b_76865, w_76866, h4_76867, K_76862, q2_76869, on13_76872, o_76870}, 2))}; call(G.plain_440, undefined, t173731, uint32_t(1)); });
if (!truthy(t_76868)) {
return undefined;
}
Value col_76873 = ({ const Value t173732 = K_76862; ({ const Value t173733[] = {({ const Value t173734 = K_76862; ({ const Value t173735[] = {({ const Value t173736 = get(K_76862, NM(171), SITE(115274)); ({ const Value t173737[] = {ink_76871}; invoke(t173736, NM(267), SITE(115275), t173737, uint32_t(1)); }); }), ink_76871, Value((num(({ const Value t173738[] = {K_76862}; call(G.eve3_2965, undefined, t173738, uint32_t(1)); })) * num(on13_76872)))}; invoke(t173734, NM(234), SITE(115276), t173735, uint32_t(3)); }); }), Value(0.97)}; invoke(t173732, NM(233), SITE(115277), t173733, uint32_t(2)); }); });
if (truthy(get(o_76870, NM(764), SITE(115278)))) {
{
Value n3_76874 = lengthOf(({ Arr* t173739 = array(1); spread(t173739, t_76868); Value{t173739}; }), SITE(115279)); double e_76875 = ({ double t173740 = (num(w_76866) * 0.82); Jmin(t173740, ((num(h4_76867) / num(n3_76874)) / 1.1)); });
(void)({ const Value t173741[] = {K_76862, P14_76863, t_76868, add(a2_76864, Value((num(w_76866) / 2.0))), Value(({ Value t173742 = add(b_76865, h4_76867); (num(t173742) - ((num(h4_76867) - ((num(n3_76874) * e_76875) * 1.08)) / 2.0)); })), Value(e_76875), col_76873, get(o_76870, NM(4), SITE(115280))}; call(G.down2_2964, undefined, t173741, uint32_t(8)); });
}
} else {
{
Value n3_76876 = ({ const Value t173744 = ({ Arr* t173743 = array(1); spread(t173743, t_76868); Value{t173743}; }); ({ const Value t173745[] = {Value(function(w12719, "", 2, {}, 2)), Value(0.0)}; invoke(t173744, NM(498), SITE(115281), t173745, uint32_t(2)); }); }); double e_76877 = ({ double t173746 = (num(h4_76867) * 0.74); Jmin(t173746, ((num(w_76866) * 0.92) / num(n3_76876))); });
(void)({ const Value t173747 = P14_76863; ({ const Value t173748[] = {t_76868, add(a2_76864, Value((num(w_76866) / 2.0))), Value((num(add(b_76865, Value((num(h4_76867) / 2.0)))) - (e_76877 * 0.36))), Value(e_76877), col_76873, TX(11), ({ const Value t173749 = get(o_76870, NM(4), SITE(115282)); truthy(t173749) ? t173749 : Value(700.0); })}; invoke(t173747, NM(37), SITE(115283), t173748, uint32_t(7)); }); });
}
}
return undefined;
}
// alley 95510
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K_77408 = c[0]; Value P14_77409 = c[1]; Value r_77410 = c[2]; Value i_77411 = c[3]; Value G16_77412 = c[4]; Value X_77413 = c[5]; 
Value u_77414 = ({ const Value t174627[] = {Value(1.0)}; call(r_77410, undefined, t174627, uint32_t(1)); }); double n3_77415 = ((std::fabs(num(i_77411)) * 4.0) + 5.0);
if (less(u_77414, Value(0.06), 0)) {
{
(void)({ const Value t174628[] = {K_77408, P14_77409, r_77410, i_77411, G16_77412, X_77413}; call(G.cornershrineOr_3049, undefined, t174628, uint32_t(6)); });
return undefined;
}
}
if (less(u_77414, Value(0.3), 0)) {
(void)({ const Value t174629[] = {K_77408, P14_77409, Value(0.3), Value((num(G16_77412) - 0.8)), Value(n3_77415), X_77413, Value((2.0 + double(i32((num(({ const Value t174630[] = {Value(2.0)}; call(r_77410, undefined, t174630, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3044, undefined, t174629, uint32_t(7)); });
} else {
if (less(u_77414, Value(0.6), 0)) {
(void)({ const Value t174631[] = {K_77408, X_77413, G16_77412, Value(function(w12809, "", 0, {K_77408, P14_77409, G16_77412, Value(n3_77415), X_77413}, 2)), Value(function(w12810, "", 0, {K_77408, P14_77409, G16_77412, Value(n3_77415), X_77413}, 2))}; call(G.pair_3047, undefined, t174631, uint32_t(5)); });
} else {
(void)({ const Value t174632[] = {K_77408, X_77413, G16_77412, Value(function(w12811, "", 0, {K_77408, P14_77409, G16_77412, Value(n3_77415), X_77413}, 2)), Value(function(w12812, "", 0, {K_77408, P14_77409, G16_77412, Value(n3_77415), X_77413}, 2))}; call(G.pair_3047, undefined, t174632, uint32_t(5)); });
}
}
return undefined;
}
// function 97481
Value w12892(const Call& c) { (void)c;   const Value d_77982 = c.fn->held_()[0];  Value q2_77986 = c[0]; 
return Value((less(d_77982, element(q2_77986, 0.0), 3) && less(d_77982, element(q2_77986, 1.0), 0)));
}
// eve4 99615
Value w13100(const Call& c) { (void)c;     Value e_79282 = c[0]; 
return Value(less(get(e_79282, NM(203), SITE(118446)), Value(0.3), 1));
}
// with 100520
Value w13164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79509 = c[0]; Value w_79510 = c[1]; Value h4_79511 = c[2]; Value st4_79512 = c[3]; Value f3_79513 = c[4]; 
return ({ Value t180094 = made(SHAPE(1927), {Value(0.0), Value(0.0), w_79510, h4_79511}); Value t180095 = get(self, NM(4), SITE(118641)); f1974(c2_79509, t180094, t180095, ({ Obj* t180092 = object(9); t180092->put(NM(53), Value(0.5)); t180092->put(NM(167), Value(0.0)); t180092->put(NM(586), Value(0.0)); t180092->put(NM(72), Value(0.0)); t180092->put(NM(123), get(self, NM(123), SITE(118642))); t180092->put(NM(122), ({ const Value t180093 = get(self, NM(102), SITE(118643)); !t180093.none() ? t180093 : Value(13.0); })); t180092->put(NM(450), Value(0.8)); copyInto(t180092, st4_79512); t180092->put(NM(1342), f3_79513); Value{t180092}; })); });
}
// function 100685
Value w13190(const Call& c) { (void)c;      
return undefined;
}
// crowd 102846
Value w13305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80228 = c[0]; Value X12_80229 = c[1]; Value d_80230 = c[2]; Value t181071 = c[3]; if (t181071.undef()) t181071 = Value(0.8); Value each4_80231 = t181071; Value t181072 = c[4]; if (t181072.undef()) t181072 = Value(0.38); Value y_80232 = t181072; 
if (truthy(({ const Value t181073 = get(self, NM(371), SITE(119362)); !truthy(t181073) ? t181073 : Value(less(y_80232, Value(0.4), 0)); }))) {
{
if (less(({ const Value t181074 = get(self, NM(524), SITE(119363)); !t181074.none() ? t181074 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t181075 = G.FENCE_3319; ({ const Value t181076[] = {self, X02_80228, X12_80229, Value((num(d_80230) - 0.18))}; invoke(t181075, NM(839), SITE(119364), t181076, uint32_t(4)); }); });
}
}
{ Value X_80233 = add(X02_80228, Value(0.3));
for (; less(X_80233, X12_80229, 0); (void)(X_80233 = ({ Value t181078 = X_80233; add(t181078, Value((num(each4_80231) * (0.7 + (0.6 * num(({ const Value t181077 = self; invoke(t181077, NM(126), SITE(119365), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t181082 = ({ const Value t181080 = self; invoke(t181080, NM(126), SITE(119366), nullptr, uint32_t(0)); }); less(t181082, ({ const Value t181081 = get(self, NM(524), SITE(119367)); !t181081.none() ? t181081 : Value(1.0); }), 0); })) {
(void)({ const Value t181083 = self; ({ const Value t181084[] = {X_80233, add(d_80230, Value((0.35 * num(({ const Value t181085 = self; invoke(t181085, NM(126), SITE(119368), nullptr, uint32_t(0)); }))))), y_80232}; invoke(t181083, NM(1659), SITE(119369), t181084, uint32_t(3)); }); });
}
} }
return undefined;
}
// car 102887
Value w13310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80264 = c[0]; Value d_80265 = c[1]; Value c2_80266 = c[2]; Value t181122 = c[3]; if (t181122.undef()) t181122 = Value(0.0); Value kind3_80267 = t181122; 
(void)({ const Value t181123 = self; ({ const Value t181124[] = {X_80264, d_80265}; invoke(t181123, NM(53), SITE(119394), t181124, uint32_t(2)); }); });
Value D9_80268 = add(d_80265, Value(1.75)); double L3_80269 = 4.3; double y_80270 = 0.88; double h4_80271 = 1.42; double a2_80272 = (truthy(kind3_80267) ? 0.15 : 0.75); double b_80273 = (truthy(kind3_80267) ? 2.9 : 3.15);
(void)({ const Value t181125 = self; ({ const Value t181126[] = {X_80264, add(X_80264, Value(L3_80269)), d_80265, D9_80268, Value(0.3), Value(y_80270), c2_80266}; invoke(t181125, NM(82), SITE(119395), t181126, uint32_t(7)); }); });
(void)({ const Value t181127 = self; ({ const Value t181128[] = {listed({listed({add(X_80264, Value(a2_80272)), Value(y_80270), add(d_80265, Value(0.08))}), listed({add(X_80264, Value(b_80273)), Value(y_80270), add(d_80265, Value(0.08))}), listed({Value((num(add(X_80264, Value(b_80273))) - 0.75)), Value(h4_80271), add(d_80265, Value(0.2))}), listed({add(add(X_80264, Value(a2_80272)), Value(0.45)), Value(h4_80271), add(d_80265, Value(0.2))})}), get(G.C2_3308, NM(266), SITE(119396))}; invoke(t181127, NM(644), SITE(119397), t181128, uint32_t(2)); }); });
(void)({ const Value t181129 = self; ({ const Value t181130[] = {add(add(X_80264, Value(a2_80272)), Value(0.45)), Value((num(add(X_80264, Value(b_80273))) - 0.75)), add(d_80265, Value(0.2)), Value((num(D9_80268) - 0.2)), Value(h4_80271), Value(h4_80271), c2_80266}; invoke(t181129, NM(418), SITE(119398), t181130, uint32_t(7)); }); });
(void)({ const Value t181131 = self; ({ const Value t181132[] = {listed({listed({add(X_80264, Value(b_80273)), Value(y_80270), add(d_80265, Value(0.08))}), listed({add(X_80264, Value(b_80273)), Value(y_80270), Value((num(D9_80268) - 0.08))}), listed({Value((num(add(X_80264, Value(b_80273))) - 0.75)), Value(h4_80271), Value((num(D9_80268) - 0.2))}), listed({Value((num(add(X_80264, Value(b_80273))) - 0.75)), Value(h4_80271), add(d_80265, Value(0.2))})}), get(G.C2_3308, NM(266), SITE(119399))}; invoke(t181131, NM(644), SITE(119400), t181132, uint32_t(2)); }); });
(void)({ const Value t181133 = self; ({ const Value t181134[] = {listed({listed({add(X_80264, Value(a2_80272)), Value(y_80270), add(d_80265, Value(0.08))}), listed({add(X_80264, Value(a2_80272)), Value(y_80270), Value((num(D9_80268) - 0.08))}), listed({add(add(X_80264, Value(a2_80272)), Value(0.45)), Value(h4_80271), Value((num(D9_80268) - 0.2))}), listed({add(add(X_80264, Value(a2_80272)), Value(0.45)), Value(h4_80271), add(d_80265, Value(0.2))})}), get(G.C2_3308, NM(266), SITE(119401))}; invoke(t181133, NM(644), SITE(119402), t181134, uint32_t(2)); }); });
(void)({ const Value t181135 = self; ({ const Value t181136[] = {listed({add(X_80264, Value(0.85)), Value((num(add(X_80264, Value(L3_80269))) - 0.85))}), Value((num(d_80265) - 0.03)), Value(0.32)}; invoke(t181135, NM(1432), SITE(119403), t181136, uint32_t(3)); }); });
return undefined;
}
// drum 103114
Value w13336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80446 = c[0]; Value d_80447 = c[1]; Value y02_80448 = c[2]; Value y12_80449 = c[3]; Value r_80450 = c[4]; Value c2_80451 = c[5]; Value top2_80452 = c[6]; 
if (!truthy(get(self, NM(1701), SITE(119597)))) {
{
(void)({ const Value t181508 = self; ({ const Value t181509[] = {Value((num(X_80446) - num(r_80450))), add(X_80446, r_80450), y02_80448, y12_80449, Value((num(d_80447) - num(r_80450))), ({ const Value t181510[] = {c2_80451, Value(0.92)}; call(G.dim6_3307, undefined, t181510, uint32_t(2)); })}; invoke(t181508, NM(341), SITE(119598), t181509, uint32_t(6)); }); });
(void)({ const Value t181511 = self; ({ const Value t181512[] = {add(X_80446, Value((num(r_80450) * 0.5))), add(X_80446, r_80450), y02_80448, y12_80449, Value(((num(d_80447) - num(r_80450)) - 0.005)), ({ const Value t181513[] = {c2_80451, Value(0.76)}; call(G.dim6_3307, undefined, t181513, uint32_t(2)); })}; invoke(t181511, NM(341), SITE(119599), t181512, uint32_t(6)); }); });
return undefined;
}
}
double n3_80453 = 8.0;
{ double i_80457 = 0.0;
for (; (i_80457 < n3_80453); (i_80457 = (i_80457 + 1.0))) {
(void)({ const Value t181515 = self; ({ const Value t181516[] = {listed({f13337(Value(i_80457), y02_80448, X_80446, r_80450, d_80447), f13337(Value((i_80457 + 1.0)), y02_80448, X_80446, r_80450, d_80447), f13337(Value((i_80457 + 1.0)), y12_80449, X_80446, r_80450, d_80447), f13337(Value(i_80457), y12_80449, X_80446, r_80450, d_80447)}), ({ const Value t181517[] = {c2_80451, Value((0.84 + (0.14 * std::cos((((i_80457 * M_PI) / 4.0) + 3.9)))))}; call(G.dim6_3307, undefined, t181517, uint32_t(2)); })}; invoke(t181515, NM(644), SITE(119600), t181516, uint32_t(2)); }); });
} }
if (truthy(top2_80452)) {
for (Walk t181518(listed({Value(0.0), Value(2.0), Value(4.0)})); t181518.next();) { Value i_80458 = t181518.now();
(void)({ const Value t181519 = self; ({ const Value t181520[] = {listed({f13337(i_80458, y12_80449, X_80446, r_80450, d_80447), f13337(add(i_80458, Value(1.0)), y12_80449, X_80446, r_80450, d_80447), f13337(add(i_80458, Value(2.0)), y12_80449, X_80446, r_80450, d_80447), (equal(i_80458, Value(4.0)) ? f13337(Value(7.0), y12_80449, X_80446, r_80450, d_80447) : f13337(add(i_80458, Value(3.0)), y12_80449, X_80446, r_80450, d_80447))}), ({ const Value t181521[] = {c2_80451, Value(1.06)}; call(G.dim6_3307, undefined, t181521, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181519, NM(644), SITE(119601), t181520, uint32_t(4)); }); });
}
}
return undefined;
}
// mixc8 105490
Value w13485(const Call& c) { (void)c;     Value a2_81339 = c[0]; Value b_81340 = c[1]; Value t_81341 = c[2]; 
return listed({({ Value t183892 = element(a2_81339, 0.0); add(t183892, Value((({ Value t183891 = element(b_81340, 0.0); (num(t183891) - num(element(a2_81339, 0.0))); }) * num(t_81341)))); }), ({ Value t183894 = element(a2_81339, 1.0); add(t183894, Value((({ Value t183893 = element(b_81340, 1.0); (num(t183893) - num(element(a2_81339, 1.0))); }) * num(t_81341)))); }), ({ Value t183896 = element(a2_81339, 2.0); add(t183896, Value((({ Value t183895 = element(b_81340, 2.0); (num(t183895) - num(element(a2_81339, 2.0))); }) * num(t_81341)))); })});
}
// function 105667
Value w13508(const Call& c) { (void)c;   const Value s2_81451 = c.fn->held_()[0];  Value i_81453 = c[0]; 
return Value((less(s2_81451, Value((num(get(i_81453, NM(77), SITE(121027))) - 2.0)), 1) && less(s2_81451, add(get(i_81453, NM(75), SITE(121028)), Value(2.0)), 0)));
}
// V3 105983
Value f13568(Value f3_81769, Value u_81770, Value d_81771, Value pt_81752, Value A3_81762) { 
return ({ Arr* t184711 = array(2); t184711->push(f3_81769); spread(t184711, ({ const Value t184712[] = {f3_81769, u_81770, d_81771}; call(A3_81762, undefined, t184712, uint32_t(3)); })); const Value t184711r = call(pt_81752, undefined, t184711->a, uint32_t(t184711->n)); keep(t184711); t184711r; });
}
// function 106087
Value w13595(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value h4_81854 = c.fn->held_()[0]; const Value F6_81859 = c.fn->held_()[1]; const Value s2_81883 = c.fn->held_()[2]; const Value side7_81880 = c.fn->held_()[3];  Value v_81884 = c[0]; 
return ({ const Value t184979 = self; ({ const Value t184980[] = {h4_81854, ({ const Value t184981[] = {s2_81883}; call(F6_81859, undefined, t184981, uint32_t(1)); }), Value((num(side7_81880) * num(({ const Value t184982 = v_81884; truthy(t184982) ? t184982 : Value(0.01); }))))}; invoke(t184979, NM(249), SITE(121487), t184980, uint32_t(3)); }); });
}
// function 106441
Value w13684(const Call& c) { (void)c;   const Value o_82385 = c.fn->held_()[0]; const double e_82389 = num(c.fn->held_()[1]);  Value f3_82399 = c[0]; 
return Value((num(({ const Value t185561[] = {f3_82399}; call(o_82385, undefined, t185561, uint32_t(1)); })) - e_82389));
}
// barrier 108355
Value w13847(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_6642;
}
// wallAt 108674
Value w13883(const Call& c) { (void)c;     Value c2_83165 = c[0]; Value u_83166 = c[1]; 
return Value(({ Value t186673 = ({ Value t186671 = get(c2_83165, NM(236), SITE(122786)); add(t186671, Value((0.28 * Jmin(1.0, (num(u_83166) / Jmax(0.02, num(get(c2_83165, NM(830), SITE(122787))))))))); }); Jmax(Jmax(num(t186673), (({ Value t186672 = get(c2_83165, NM(237), SITE(122788)); (num(t186672) - num(get(c2_83165, NM(181), SITE(122789)))); }) + 0.08)), 0.0); }));
}
// constructor 108737
Value w13886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t186686 = ({ const Value t186685[] = {Value((G.NS2_3471 * 9.0))}; construct(global(NM(510), SITE(122811)), t186685, uint32_t(1)); }); set(self, NM(601), t186686, SITE(122812)); t186686; });
(void)({ const Value t186688 = ({ const Value t186687[] = {Value((G.NK_3472 * 6.0))}; construct(global(NM(510), SITE(122813)), t186687, uint32_t(1)); }); set(self, NM(988), t186688, SITE(122814)); t186688; });
(void)({ const Value t186690 = ({ const Value t186689[] = {Value((G.NB_3473 * 11.0))}; construct(global(NM(510), SITE(122815)), t186689, uint32_t(1)); }); set(self, NM(799), t186690, SITE(122816)); t186690; });
(void)({ const Value t186692 = ({ const Value t186691[] = {Value((G.NB_3473 * 3.0))}; construct(global(NM(510), SITE(122817)), t186691, uint32_t(1)); }); set(self, NM(623), t186692, SITE(122818)); t186692; });
(void)({ const Value t186694 = ({ const Value t186693[] = {Value((G.NM3_3474 * 4.0))}; construct(global(NM(510), SITE(122819)), t186693, uint32_t(1)); }); set(self, NM(1302), t186694, SITE(122820)); t186694; });
(void)({ const Value t186696 = ({ const Value t186695[] = {Value((G.NM3_3474 * 2.0))}; construct(global(NM(510), SITE(122821)), t186695, uint32_t(1)); }); set(self, NM(1385), t186696, SITE(122822)); t186696; });
(void)({ const double t186697 = 0.0; set(self, NM(108), Value(t186697), SITE(122823)); t186697; });
(void)({ const double t186698 = 0.0; set(self, NM(1), Value(t186698), SITE(122824)); t186698; });
(void)({ const double t186701 = ({ const double t186700 = ({ const double t186699 = 0.0; set(self, NM(3154), Value(t186699), SITE(122825)); t186699; }); set(self, NM(3155), Value(t186700), SITE(122826)); t186700; }); set(self, NM(2552), Value(t186701), SITE(122827)); t186701; });
(void)({ const Value t186703 = ({ const Value t186702[] = {Value(12.0)}; construct(global(NM(510), SITE(122828)), t186702, uint32_t(1)); }); set(self, NM(2718), t186703, SITE(122829)); t186703; });
(void)({ const double t186704 = (-0.5); set(self, NM(273), Value(t186704), SITE(122830)); t186704; });
(void)({ const double t186705 = 0.0; set(self, NM(237), Value(t186705), SITE(122831)); t186705; });
return self;
}
// drop 110461
Value w13947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t187411(listed({get(self, NM(197), SITE(123316)), get(self, NM(299), SITE(123317)), get(self, NM(621), SITE(123318))})); t187411.next();) { Value m3_83429 = t187411.now();
{
for (Walk t187412(({ const Value t187413 = m3_83429; invoke(t187413, NM(1296), SITE(123319), nullptr, uint32_t(0)); })); t187412.next();) { Value q2_83430 = t187412.now();
(void)({ const Value t187414 = self; ({ const Value t187415[] = {q2_83430}; invoke(t187414, NM(470), SITE(123320), t187415, uint32_t(1)); }); });
}
(void)({ const Value t187416 = m3_83429; invoke(t187416, NM(178), SITE(123321), nullptr, uint32_t(0)); });
}
}
for (Walk t187417(({ const Value t187418 = get(self, NM(455), SITE(123322)); invoke(t187418, NM(1296), SITE(123323), nullptr, uint32_t(0)); })); t187417.next();) { Value q2_83431 = t187417.now();
{
(void)({ Value t187420; t187420 = ({ const Value t187421 = get(q2_83431, NM(1729), SITE(123324)); if (t187421.none()) goto L187419; invoke(t187421, NM(470), SITE(123325), nullptr, uint32_t(0)); }); L187419: t187420; });
(void)({ const Value t187422 = get(self, NM(312), SITE(123326)); ({ const Value t187423[] = {get(q2_83431, NM(444), SITE(123327))}; invoke(t187422, NM(470), SITE(123328), t187423, uint32_t(1)); }); });
(void)({ const Value t187424 = get(self, NM(312), SITE(123329)); ({ const Value t187425[] = {get(q2_83431, NM(235), SITE(123330))}; invoke(t187424, NM(470), SITE(123331), t187425, uint32_t(1)); }); });
}
}
(void)({ const Value t187426 = get(self, NM(455), SITE(123332)); invoke(t187426, NM(178), SITE(123333), nullptr, uint32_t(0)); });
return undefined;
}
// now 110491
Value w13949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83434 = c[0]; 
return (equal(Value(kindOf(q2_83434)), TX(111)) ? ({ const Value t187458[] = {get(self, NM(333), SITE(123374))}; call(q2_83434, undefined, t187458, uint32_t(1)); }) : q2_83434);
}
// right_ 110540
Value w13959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83467 = c[0]; Value z_83468 = c[1]; 
Value H6_83469 = ({ const Value t187538 = get(self, NM(4), SITE(123427)); ({ const Value t187539[] = {X_83467}; invoke(t187538, NM(40), SITE(123428), t187539, uint32_t(1)); }); }); Value h4_83470 = ({ const Value t187540 = self; ({ const Value t187541[] = {X_83467, z_83468, Value(1.0), (less(z_83468, Value(53.0), 3) ? ({ const Value t187542 = self; ({ const Value t187543[] = {X_83467, z_83468}; invoke(t187542, NM(3175), SITE(123429), t187543, uint32_t(2)); }); }) : (less(z_83468, Value(45.0), 2) ? Value((num(H6_83469) - 0.06)) : ({ const Value t187544[] = {H6_83469, ({ const Value t187545 = self; ({ const Value t187546[] = {X_83467, Value(53.0)}; invoke(t187545, NM(3175), SITE(123430), t187546, uint32_t(2)); }); }), Value(((num(z_83468) - 45.0) / 8.0))}; call(G.mix3_223, undefined, t187544, uint32_t(3)); })))}; invoke(t187540, NM(1290), SITE(123431), t187541, uint32_t(4)); }); });
return (less(z_83468, Value(340.0), 0) ? ({ Value t187547 = get(self, NM(4), SITE(123432)); f3711(t187547, X_83467, Value((num(z_83468) - 35.6)), h4_83470, Value(1.0)); }) : h4_83470);
}
// floor 110658
Value w13975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_83568 = c[0]; Value x_83569 = c[1]; Value z_83570 = c[2]; Value s2_83571 = c[3]; 
const Value t187715 = listOf(({ const Value t187713 = get(self, NM(122), SITE(123576)); ({ const Value t187714[] = {add(x_83569, get(out10_83568, NM(7), SITE(123577))), add(z_83570, get(out10_83568, NM(108), SITE(123578))), s2_83571}; invoke(t187713, NM(2316), SITE(123579), t187714, uint32_t(3)); }); })); Value X_83572 = element(t187715, 0.0); Value l_83573 = element(t187715, 1.0); Value p_83574 = ({ const Value t187716 = self; ({ const Value t187717[] = {X_83572, out10_83568}; invoke(t187716, NM(173), SITE(123580), t187717, uint32_t(2)); }); }); Value o_83575 = ({ const Value t187718[] = {p_83574, l_83573}; call(G.unbow_3195, undefined, t187718, uint32_t(2)); }); double side7_83576 = (less(o_83575, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_83575))), add(((side7_83576 < 0.0) ? get(p_83574, NM(1665), SITE(123583)) : get(p_83574, NM(1666), SITE(123584))), Value(0.1)), 0) ? get(p_83574, NM(200), SITE(123581)) : ({ const Value t187719 = self; ({ const Value t187720[] = {p_83574, Value(side7_83576), Value(std::fabs(num(o_83575))), X_83572}; invoke(t187719, NM(1166), SITE(123582), t187720, uint32_t(4)); }); }));
}
// lift6 111241
double f14108(Value X_84187, Value g_84170, Value to_84173) { 
double u_84188 = 0.0;
if (!truthy(get(g_84170, NM(56), SITE(124768)))) {
for (Walk t189027(to_84173); t189027.next();) { Value i_84189 = t189027.now();
(void)(u_84188 = ({ double t189028 = u_84188; Jmax(t189028, (1.0 - ((less(X_84187, add(get(i_84189, NM(77), SITE(124772)), Value(0.1)), 2) ? (num(get(i_84189, NM(77), SITE(124769))) - num(X_84187)) : (less(X_84187, Value((num(get(i_84189, NM(75), SITE(124771))) - 0.1)), 3) ? (num(X_84187) - num(get(i_84189, NM(75), SITE(124770)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_84188);
}
// function 111334
Value w14126(const Call& c) { (void)c;   const Value X_84298 = c.fn->held_()[0]; const Value side7_84285 = c.fn->held_()[1]; const Value z_84288 = c.fn->held_()[2];  Value q3_84324 = c[0]; 
return Value(((((std::fabs((num(X_84298) - num(get(q3_84324, NM(77), SITE(124905))))) < 24.0) && less(side7_84285, Value(0.0), 1)) && less(z_84288, Value(110.0), 0)) && equal(get(q3_84324, NM(56), SITE(124906)), TX(40))));
}
// function 111384
Value w14135(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_84385 = c.fn->held_()[0]; const Value S110_84386 = c.fn->held_()[1]; const Value side7_84392 = c.fn->held_()[2]; const Value sd_84391 = c.fn->held_()[3]; const Value tun_84387 = c.fn->held_()[4]; const Value out10_84384 = c.fn->held_()[5]; const Value st4_84390 = c.fn->held_()[6]; const Value all6_84388 = c.fn->held_()[7];  Value z0_84393 = c[0]; Value e_84394 = c[1]; 
double G16_84395 = (9.0 + (num(e_84394) * 1.5));
{ double i_84396 = std::ceil((num(S03_84385) / G16_84395));
for (; less(Value((i_84396 * G16_84395)), S110_84386, 0); (i_84396 = (i_84396 + 1.0))) {
{
Value j_84397 = ({ Value t189264 = add(Value((i_84396 * 9.0)), e_84394); add(t189264, Value((less(side7_84392, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_84398 = ({ double t189267 = (num(S110_84386) - 0.01); Jmin(t189267, (({ double t189266 = i_84396; (t189266 + (0.8 * num(({ const Value t189265[] = {sd_84391, Value(86.0), j_84397}; call(G.hash_226, undefined, t189265, uint32_t(3)); })))); }) * G16_84395)); });
if (truthy(({ const Value t189271 = ({ const Value t189268 = tun_84387; ({ const Value t189269[] = {Value(function(w14136, "", 1, {Value(X_84398)}, 2))}; invoke(t189268, NM(55), SITE(124981), t189269, uint32_t(1)); }); }); truthy(t189271) ? t189271 : Value(less(({ const Value t189270 = get(out10_84384, NM(3191), SITE(124982)); truthy(t189270) ? t189270 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_84399 = (num(z0_84393) * (1.0 + (0.12 * num(({ const Value t189272[] = {sd_84391, Value(87.0), j_84397}; call(G.hash_226, undefined, t189272, uint32_t(3)); }))))); Value p_84400 = ({ const Value t189273 = self; ({ const Value t189274[] = {Value(X_84398), out10_84384}; invoke(t189273, NM(173), SITE(124983), t189274, uint32_t(2)); }); }); double lat2_84401 = (less(side7_84392, Value(0.0), 0) ? (30.0 - z_84399) : (num(add(get(p_84400, NM(1666), SITE(124984)), Value(z_84399))) - 47.5)); Value h4_84402 = ({ const Value t189275 = self; ({ const Value t189276[] = {p_84400, side7_84392, Value(std::fabs(lat2_84401)), Value(X_84398)}; invoke(t189275, NM(1166), SITE(124985), t189276, uint32_t(4)); }); });
if (((f3660(self, Value(X_84398), Value(z_84399), h4_84402, side7_84392) < 0.5) || (less(side7_84392, Value(0.0), 0) && !equal(({ const Value t189277 = self; ({ const Value t189278[] = {Value(X_84398), Value(z_84399), h4_84402}; invoke(t189277, NM(1472), SITE(124986), t189278, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_84403 = ({ const Value t189279[] = {Value(z_84399)}; call(G.rowOf2_3206, undefined, t189279, uint32_t(1)); }); double x__84404 = (X_84398 + (less(side7_84392, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_84405 = less(({ Value t189284 = ({ Value t189282 = ({ const Value t189280[] = {sd_84391, add(Value(3585.0), n3_84403), Value((x__84404 / 130.0))}; call(G.noise_227, undefined, t189280, uint32_t(3)); }); add(t189282, Value((0.3 * num(({ const Value t189281[] = {sd_84391, add(Value(3586.0), n3_84403), Value((x__84404 / 40.0))}; call(G.noise_227, undefined, t189281, uint32_t(3)); }))))); }); add(t189284, Value((0.4 * (num(({ const Value t189283[] = {sd_84391, Value(88.0), j_84397}; call(G.hash_226, undefined, t189283, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_84406 = ({ const Value t189285[] = {sd_84391, Value(89.0), j_84397}; call(G.hash_226, undefined, t189285, uint32_t(3)); }); Value q2_84407 = ({ const Value t189286 = st4_84390; ({ const Value t189287[] = {(leafy_84405 ? (less(k_84406, Value(0.7), 0) ? TX(8547) : TX(2260)) : TX(2330)), Value(std::floor((num(k_84406) * 4.0))), Value(double(i32(i_84396) & i32(1.0))), ({ Value t189289 = (less(get(self, NM(332), SITE(124987)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189289, ({ const Value t189288 = get(st4_84390, NM(1346), SITE(124988)); truthy(t189288) ? t189288 : TX(2); })); })}; invoke(t189286, NM(261), SITE(124989), t189287, uint32_t(4)); }); }); double T4_84408 = ({ double t189290 = (leafy_84405 ? (11.0 + (6.0 * num(k_84406))) : (17.0 + (9.0 * num(k_84406)))); (t189290 * (1.0 + (0.05 * num(e_84394)))); }); double half5_84409 = ((T4_84408 * 0.5) / num(get(q2_84407, NM(177), SITE(124990)))); Value lb_84410 = ({ const Value t189291[] = {p_84400, Value(lat2_84401)}; call(G.bow2_3193, undefined, t189291, uint32_t(2)); }); Value x_84411 = ({ Value t189292 = get(p_84400, NM(7), SITE(124991)); add(t189292, Value((num(get(p_84400, NM(128), SITE(124992))) * num(lb_84410)))); }); Value zq_84412 = ({ Value t189293 = get(p_84400, NM(108), SITE(124993)); add(t189293, Value((num(get(p_84400, NM(115), SITE(124994))) * num(lb_84410)))); }); double y02_84413 = (({ double t189294 = (num(h4_84402) - num(get(out10_84384, NM(8), SITE(124995)))); (t189294 - ((T4_84408 * 0.06) / num(get(q2_84407, NM(177), SITE(124996))))); }) - 0.3); double y12_84414 = (y02_84413 + (T4_84408 / num(get(q2_84407, NM(177), SITE(124997))))); Value a2_84415 = listed({Value((num(x_84411) - (num(get(p_84400, NM(128), SITE(124998))) * half5_84409))), Value(y02_84413), Value((num(zq_84412) - (num(get(p_84400, NM(115), SITE(124999))) * half5_84409)))}); Value b_84416 = listed({add(x_84411, Value((num(get(p_84400, NM(128), SITE(125000))) * half5_84409))), Value(y02_84413), add(zq_84412, Value((num(get(p_84400, NM(115), SITE(125001))) * half5_84409)))}); Value u0_84417 = add(get(q2_84407, NM(853), SITE(125002)), Value(0.001)); Value u1_84418 = add(get(q2_84407, NM(853), SITE(125003)), Value(0.124)); Value v0_84419 = add(get(q2_84407, NM(167), SITE(125004)), Value(0.124)); Value v1_84420 = add(get(q2_84407, NM(167), SITE(125005)), Value(0.001));
(void)({ const Value t189296 = add(({ const Value t189295 = get(out10_84384, NM(3191), SITE(125006)); truthy(t189295) ? t189295 : Value(0.0); }), Value(1.0)); set(out10_84384, NM(3191), t189296, SITE(125007)); t189296; });
(void)({ const Value t189297 = all6_84388; ({ const Value t189298[] = {listed({Value(X_84398), ({ Arr* t189299 = array(24); spread(t189299, a2_84415); t189299->push(u0_84417); t189299->push(v0_84419); spread(t189299, b_84416); t189299->push(u1_84418); t189299->push(v0_84419); t189299->push(element(b_84416, 0.0)); t189299->push(Value(y12_84414)); t189299->push(element(b_84416, 2.0)); t189299->push(u1_84418); t189299->push(v1_84420); spread(t189299, a2_84415); t189299->push(u0_84417); t189299->push(v0_84419); t189299->push(element(b_84416, 0.0)); t189299->push(Value(y12_84414)); t189299->push(element(b_84416, 2.0)); t189299->push(u1_84418); t189299->push(v1_84420); t189299->push(element(a2_84415, 0.0)); t189299->push(Value(y12_84414)); t189299->push(element(a2_84415, 2.0)); t189299->push(u0_84417); t189299->push(v1_84420); Value{t189299}; })})}; invoke(t189297, NM(2), SITE(125008), t189298, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 111757
Value w14178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_84525 = c.fn->held_()[0]; const Value out10_84526 = c.fn->held_()[1]; const bool flip4_84644 = truthy(c.fn->held_()[2]); const Value c3_84643 = c.fn->held_()[3]; const Value p_84556 = c.fn->held_()[4]; const Value l0_84645 = c.fn->held_()[5];  Value x_84646 = c[0]; Value y_84647 = c[1]; 
if (truthy(get(i_84525, NM(151), SITE(125878)))) {
{
Value r_84648 = ({ const Value t190001 = self; ({ const Value t190002[] = {Value(({ Value t190004 = get(i_84525, NM(83), SITE(125879)); (num(t190004) - ({ Value t190003 = get(i_84525, NM(84), SITE(125880)); (num(t190003) * num(x_84646)); })); })), out10_84526}; invoke(t190001, NM(173), SITE(125881), t190002, uint32_t(2)); }); }); Value l_84649 = ({ const Value t190005[] = {r_84648, Value(({ Value t190007 = get(i_84525, NM(84), SITE(125882)); (num(t190007) * ({ double t190006 = std::fabs(num(get(i_84525, NM(394), SITE(125883)))); Jmax(t190006, num(add((less(get(i_84525, NM(84), SITE(125886)), Value(0.0), 0) ? get(r_84648, NM(1665), SITE(125884)) : get(r_84648, NM(1666), SITE(125885))), Value(12.0)))); })); }))}; call(G.bow2_3193, undefined, t190005, uint32_t(2)); });
return listed({({ Value t190008 = get(r_84648, NM(7), SITE(125887)); add(t190008, Value((num(get(r_84648, NM(128), SITE(125888))) * num(l_84649)))); }), add(Value(({ Value t190009 = get(i_84525, NM(188), SITE(125889)); (num(t190009) - num(get(out10_84526, NM(8), SITE(125890)))); })), y_84647), ({ Value t190010 = get(r_84648, NM(108), SITE(125891)); add(t190010, Value((num(get(r_84648, NM(115), SITE(125892))) * num(l_84649)))); })});
}
}
if (flip4_84644) {
(void)(x_84646 = Value(({ Value t190012 = ({ Value t190011 = get(c3_84643, NM(222), SITE(125893)); add(t190011, get(c3_84643, NM(223), SITE(125894))); }); (num(t190012) - num(x_84646)); })));
}
return listed({({ Value t190014 = get(p_84556, NM(7), SITE(125895)); add(t190014, Value(({ Value t190013 = get(p_84556, NM(128), SITE(125896)); (num(t190013) * num(add(l0_84645, x_84646))); }))); }), add(Value(({ Value t190015 = get(i_84525, NM(188), SITE(125897)); (num(t190015) - num(get(out10_84526, NM(8), SITE(125898)))); })), y_84647), ({ Value t190017 = get(p_84556, NM(108), SITE(125899)); add(t190017, Value(({ Value t190016 = get(p_84556, NM(115), SITE(125900)); (num(t190016) * num(add(l0_84645, x_84646))); }))); })});
}
// function 112053
Value w14221(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_85050 = c[0]; 
return ({ const Value t190590 = self; ({ const Value t190591[] = {k_85050, Value(G.PIECE_3563), Value(10.0), G.NEARD_3573, Value(true)}; invoke(t190590, NM(3205), SITE(126489), t190591, uint32_t(5)); }); });
}
// sheet10 112233
Value w14237(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_85119 = c[0]; Value canvas2_85120 = c[1]; 
Value t_85121 = (less(lengthOf(l_85119, SITE(126854)), Value(1.0), 1) ? ({ const Value t190889 = l_85119; invoke(t190889, NM(242), SITE(126853), nullptr, uint32_t(0)); }) : null);
Value w_85122 = get(canvas2_85120, NM(27), SITE(126855)); Value h4_85123 = get(canvas2_85120, NM(40), SITE(126856));
if (((!truthy(t_85121) || !equal(get(t_85121, NM(3213), SITE(126857)), w_85122)) || !equal(get(t_85121, NM(3214), SITE(126858)), h4_85123))) {
{
if (truthy(t_85121)) {
(void)({ const Value t190890 = get(self, NM(312), SITE(126859)); ({ const Value t190891[] = {t_85121}; invoke(t190890, NM(928), SITE(126860), t190891, uint32_t(1)); }); });
}
(void)(t_85121 = ({ const Value t190892 = get(self, NM(312), SITE(126861)); ({ const Value t190893[] = {w_85122, h4_85123, Value(false)}; invoke(t190892, NM(1321), SITE(126862), t190893, uint32_t(3)); }); }));
(void)({ const Value t190894 = w_85122; set(t_85121, NM(3213), t190894, SITE(126863)); t190894; });
(void)({ const Value t190895 = h4_85123; set(t_85121, NM(3214), t190895, SITE(126864)); t190895; });
}
}
(void)({ const Value t190896 = l_85119; ({ const Value t190897[] = {t_85121}; invoke(t190896, NM(2), SITE(126865), t190897, uint32_t(1)); }); });
(void)({ const Value t190898 = get(self, NM(312), SITE(126866)); ({ const Value t190899[] = {t_85121, canvas2_85120, Value(0.0), Value(0.0), Value(false)}; invoke(t190898, NM(161), SITE(126867), t190899, uint32_t(5)); }); });
return get(t_85121, NM(49), SITE(126868));
}
// bolt 112519
Value w14258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85237 = c[0]; Value time_85238 = c[1]; Value dark5_85239 = c[2]; 
double on13_85240 = Jmax(0.0, Jmin(1.0, ((num(dark5_85239) - 0.25) / 0.55)));
if ((on13_85240 < 0.05)) {
return Value(0.0);
}
double P14_85241 = 5.5; double n3_85243 = std::floor(({ double t191316 = (num(time_85238) / P14_85241); (t191316 + f14259(1.0, e_85237)); })); double u_85244 = ({ double t191318 = ((({ double t191317 = (num(time_85238) / P14_85241); (t191317 + f14259(1.0, e_85237)); }) - n3_85243) * P14_85241); (t191318 - (4.0 * f14259((n3_85243 + 2.0), e_85237))); });
if ((((f14259((n3_85243 + 9.0), e_85237) > 0.62) || (u_85244 < 0.0)) || (u_85244 > 0.7))) {
return Value(0.0);
}
return Value((on13_85240 * ((Jmin(1.0, (u_85244 / 0.05)) * std::exp(((-u_85244) * 6.0))) + ((u_85244 > 0.32) ? (0.5 * std::exp(((-(u_85244 - 0.32)) * 9.0))) : 0.0))));
}
// function 112648
Value w14286(const Call& c) { (void)c;     Value __85344 = c[0]; Value i_85345 = c[1]; 
return Value(!truthy(double(i32(num(i_85345)) & i32(1.0))));
}
// nose 114241
Value w14344(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85566 = c[0]; 
(void)({ const Value t191893 = P14_85566; ({ const Value t191894[] = {TX(8839), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t191893, NM(1806), SITE(127571), t191894, uint32_t(4)); }); });
(void)({ const Value t191895 = P14_85566; ({ const Value t191896[] = {TX(8840), Value(0.7), TX(2505), Value(0.8)}; invoke(t191895, NM(1805), SITE(127572), t191896, uint32_t(4)); }); });
(void)({ const Value t191897 = P14_85566; ({ const Value t191898[] = {({ const Value t191899[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_3630, undefined, t191899, uint32_t(7)); }), Value(0.6), TX(2505), Value(0.7)}; invoke(t191897, NM(183), SITE(127573), t191898, uint32_t(4)); }); });
(void)({ const Value t191900 = P14_85566; ({ const Value t191901[] = {({ const Value t191902[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx_3628, undefined, t191902, uint32_t(5)); }), TX(1423), Value(0.8)}; invoke(t191900, NM(181), SITE(127574), t191901, uint32_t(3)); }); });
(void)({ const Value t191903 = P14_85566; ({ const Value t191904[] = {({ const Value t191905[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx_3628, undefined, t191905, uint32_t(5)); }), TX(1423)}; invoke(t191903, NM(181), SITE(127575), t191904, uint32_t(2)); }); });
(void)f4564(P14_85566, TX(180), Value(59.0), 67.0, 9.0, TX(1423), undefined);
(void)({ const Value t191906 = P14_85566; ({ const Value t191907[] = {TX(1857), ({ const Value t191908[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov_3629, undefined, t191908, uint32_t(4)); })}; invoke(t191906, NM(257), SITE(127576), t191907, uint32_t(2)); }); });
(void)({ const Value t191909 = P14_85566; ({ const Value t191910[] = {({ const Value t191911[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3628, undefined, t191911, uint32_t(5)); }), TX(1423)}; invoke(t191909, NM(96), SITE(127577), t191910, uint32_t(2)); }); });
return undefined;
}
// nose 114274
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85568 = c[0]; 
(void)f4565(P14_85568, TX(8843), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t191929 = P14_85568; ({ const Value t191930[] = {({ const Value t191931[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3629, undefined, t191931, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t191929, NM(1805), SITE(127583), t191930, uint32_t(4)); }); });
(void)({ const Value t191932 = P14_85568; ({ const Value t191933[] = {TX(1857), TX(8844)}; invoke(t191932, NM(257), SITE(127584), t191933, uint32_t(2)); }); });
Value d_85569 = ({ const Value t191934[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_3630, undefined, t191934, uint32_t(7)); });
(void)({ const Value t191935[] = {P14_85568, d_85569, Value(55.0), Value(65.0)}; call(G.hole2_3653, undefined, t191935, uint32_t(4)); });
(void)({ const Value t191936[] = {P14_85568, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3652, undefined, t191936, uint32_t(6)); });
(void)({ const Value t191937[] = {P14_85568, ({ const Value t191938[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_3630, undefined, t191938, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3653, undefined, t191937, uint32_t(4)); });
(void)({ const Value t191939 = P14_85568; ({ const Value t191940[] = {({ const Value t191941[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3629, undefined, t191941, uint32_t(4)); }), TX(1424)}; invoke(t191939, NM(96), SITE(127585), t191940, uint32_t(2)); }); });
(void)f4577(P14_85568, 66.0, 32.0, 3.5);
return undefined;
}
// face 118780
Value w14688(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86395 = c[0]; 
(void)({ const Value t196890 = P14_86395; ({ const Value t196891[] = {({ const Value t196892[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3628, undefined, t196892, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196890, NM(181), SITE(129080), t196891, uint32_t(3)); }); });
return undefined;
}
// knob2 120535
Value f14762(double x_86825, double y_86826, Value c2_86827, double r_86828, Value P14_86818) { Globals& G = *now_; if (missing(r_86828)) r_86828 = 1.7; 
(void)({ const Value t200381 = P14_86818; ({ const Value t200382[] = {({ const Value t200383[] = {Value(x_86825), Value(y_86826), Value(r_86828)}; call(G.ring3_3760, undefined, t200383, uint32_t(3)); }), c2_86827}; invoke(t200381, NM(181), SITE(130288), t200382, uint32_t(2)); }); });
(void)({ const Value t200384 = P14_86818; ({ const Value t200385[] = {({ const Value t200386[] = {Value(x_86825), Value(y_86826), Value((r_86828 * 0.55))}; call(G.ring3_3760, undefined, t200386, uint32_t(3)); }), TX(1424)}; invoke(t200384, NM(181), SITE(130289), t200385, uint32_t(2)); }); });
(void)({ const Value t200387 = P14_86818; ({ const Value t200388[] = {glue({TX(1643), Value(x_86825), TX(1), Value(y_86826), TX(2502), Value((x_86825 - (r_86828 * 0.5))), TX(1), Value((y_86826 + (r_86828 * 0.75)))}), Value(0.35), TX(1575), Value(0.9)}; invoke(t200387, NM(183), SITE(130290), t200388, uint32_t(4)); }); });
return undefined;
}
// flip2 121118
Value w14785(const Call& c) { (void)c;     Value a2_87002 = c[0]; 
return ({ const Value t201518 = ({ const Value t201516 = a2_87002; ({ const Value t201517[] = {Value(function(w14786, "", 1, {}, 2))}; invoke(t201516, NM(16), SITE(130675), t201517, uint32_t(1)); }); }); invoke(t201518, NM(201), SITE(130676), nullptr, uint32_t(0)); });
}
// second 121271
Value w14817(const Call& c) { (void)c;     Value P14_87158 = c[0]; 
const Value t201774 = listOf(get(get(P14_87158, NM(135), SITE(130766)), NM(6), SITE(130767))); Value r_87159 = element(t201774, 0.0); Value g_87160 = element(t201774, 1.0); Value b_87161 = element(t201774, 2.0);
return (less(g_87160, add(r_87159, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_87159, add(g_87160, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// bonnet 122145
Value w14841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87304 = c[0]; 
Value b_87305 = ({ const Value t203673[] = {TX(10464)}; call(G.shut_3784, undefined, t203673, uint32_t(1)); });
(void)({ const Value t203674 = P14_87304; ({ const Value t203675[] = {b_87305, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203674, NM(236), SITE(131398), t203675, uint32_t(4)); }); });
(void)({ const Value t203676 = P14_87304; ({ const Value t203677[] = {({ const Value t203678[] = {TX(10465)}; call(G.run4_3785, undefined, t203678, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203676, NM(183), SITE(131399), t203677, uint32_t(4)); }); });
(void)({ const Value t203679 = P14_87304; ({ const Value t203680[] = {({ const Value t203681[] = {TX(10466)}; call(G.run4_3785, undefined, t203681, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203679, NM(183), SITE(131400), t203680, uint32_t(4)); }); });
return undefined;
}
// rear 123742
Value w14911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87651 = c[0]; 
Value D9_87652 = ({ const Value t206682[] = {G.B10_3845}; call(G.sym_3833, undefined, t206682, uint32_t(1)); });
(void)({ const Value t206683 = P14_87651; ({ const Value t206684[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206683, NM(539), SITE(132411), t206684, uint32_t(3)); }); });
(void)({ const Value t206685[] = {P14_87651, Value(124.0), Value(14.0), Value(33.0)}; call(G.under7_3839, undefined, t206685, uint32_t(4)); });
(void)({ const Value t206686 = P14_87651; ({ const Value t206687[] = {D9_87652}; invoke(t206686, NM(181), SITE(132412), t206687, uint32_t(1)); }); });
(void)({ const Value t206688[] = {P14_87651, D9_87652, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3837, undefined, t206688, uint32_t(5)); });
(void)({ const Value t206689[] = {P14_87651, D9_87652, Value(57.0), Value(62.6), Value(65.4), TX(1355), Value(0.55)}; call(G.band4_3838, undefined, t206689, uint32_t(7)); });
(void)({ const Value t206690[] = {P14_87651, D9_87652, Value(34.0), Value(46.0), Value(58.0), TX(1416), Value(0.4)}; call(G.band4_3838, undefined, t206690, uint32_t(7)); });
(void)({ const Value t206691[] = {P14_87651, TX(11007), TX(11008), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3840, undefined, t206691, uint32_t(6)); });
(void)({ const Value t206692 = P14_87651; ({ const Value t206693[] = {TX(11009), Value(0.4), TX(2505), Value(0.3)}; invoke(t206692, NM(1805), SITE(132413), t206693, uint32_t(4)); }); });
(void)({ const Value t206694 = P14_87651; ({ const Value t206695[] = {TX(11010), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t206694, NM(236), SITE(132414), t206695, uint32_t(4)); }); });
(void)({ const Value t206696 = P14_87651; ({ const Value t206697[] = {TX(11011), Value(0.5), TX(2505), Value(0.55)}; invoke(t206696, NM(183), SITE(132415), t206697, uint32_t(4)); }); });
(void)({ const Value t206698 = P14_87651; ({ const Value t206699[] = {TX(11012), Value(0.55), TX(2505), Value(0.85)}; invoke(t206698, NM(1805), SITE(132416), t206699, uint32_t(4)); }); });
(void)({ const Value t206700 = P14_87651; ({ const Value t206701[] = {TX(11013), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t206700, NM(1806), SITE(132417), t206701, uint32_t(4)); }); });
(void)({ const Value t206702 = P14_87651; ({ const Value t206703[] = {({ const Value t206704[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3835, undefined, t206704, uint32_t(3)); }), TX(1416)}; invoke(t206702, NM(181), SITE(132418), t206703, uint32_t(2)); }); });
(void)({ const Value t206705 = P14_87651; ({ const Value t206706[] = {({ const Value t206707[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3835, undefined, t206707, uint32_t(3)); }), TX(2549)}; invoke(t206705, NM(181), SITE(132419), t206706, uint32_t(2)); }); });
(void)({ const Value t206708 = P14_87651; ({ const Value t206709[] = {TX(11014), Value(0.9), TX(1424)}; invoke(t206708, NM(183), SITE(132420), t206709, uint32_t(3)); }); });
(void)({ const Value t206710 = P14_87651; ({ const Value t206711[] = {TX(11015), Value(0.7), TX(1424), Value(0.9)}; invoke(t206710, NM(183), SITE(132421), t206711, uint32_t(4)); }); });
(void)({ const Value t206712 = P14_87651; ({ const Value t206713[] = {({ const Value t206714[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3835, undefined, t206714, uint32_t(4)); }), TX(1424)}; invoke(t206712, NM(181), SITE(132422), t206713, uint32_t(2)); }); });
Value L3_87653 = TX(11016);
(void)({ const Value t206715 = P14_87651; ({ const Value t206716[] = {L3_87653, TX(1424)}; invoke(t206715, NM(96), SITE(132423), t206716, uint32_t(2)); }); });
(void)({ const Value t206717 = P14_87651; ({ const Value t206718[] = {TX(46), TX(11017), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t206717, NM(257), SITE(132424), t206718, uint32_t(3)); }); });
Value C5_87654 = TX(11018);
(void)({ const Value t206719 = P14_87651; ({ const Value t206720[] = {C5_87654, TX(1596)}; invoke(t206719, NM(96), SITE(132425), t206720, uint32_t(2)); }); });
(void)({ const Value t206721 = P14_87651; ({ const Value t206722[] = {TX(1857), TX(11019), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t206721, NM(257), SITE(132426), t206722, uint32_t(3)); }); });
(void)({ const Value t206723 = P14_87651; ({ const Value t206724[] = {TX(2524), TX(11020)}; invoke(t206723, NM(257), SITE(132427), t206724, uint32_t(2)); }); });
(void)({ const Value t206725 = P14_87651; ({ const Value t206726[] = {({ const Value t206727[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3835, undefined, t206727, uint32_t(3)); }), TX(1426), Value(0.6)}; invoke(t206725, NM(96), SITE(132428), t206726, uint32_t(3)); }); });
(void)({ const Value t206728 = P14_87651; ({ const Value t206729[] = {({ const Value t206730[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3835, undefined, t206730, uint32_t(3)); }), TX(2532), Value(0.5)}; invoke(t206728, NM(96), SITE(132429), t206729, uint32_t(3)); }); });
(void)({ const Value t206731 = P14_87651; ({ const Value t206732[] = {C5_87654, Value(0.4), TX(8816), Value(0.9)}; invoke(t206731, NM(1805), SITE(132430), t206732, uint32_t(4)); }); });
(void)({ const Value t206733 = P14_87651; ({ const Value t206734[] = {({ const Value t206735[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3835, undefined, t206735, uint32_t(3)); }), Value(0.5), TX(8816), Value(0.9)}; invoke(t206733, NM(1805), SITE(132431), t206734, uint32_t(4)); }); });
(void)({ const Value t206736 = P14_87651; ({ const Value t206737[] = {({ const Value t206738[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3835, undefined, t206738, uint32_t(3)); }), TX(8816), Value(0.35)}; invoke(t206736, NM(96), SITE(132432), t206737, uint32_t(3)); }); });
(void)({ const Value t206739 = P14_87651; ({ const Value t206740[] = {({ const Value t206741[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3835, undefined, t206741, uint32_t(3)); }), Value(0.5), TX(8816), Value(0.8)}; invoke(t206739, NM(1805), SITE(132433), t206740, uint32_t(4)); }); });
(void)({ const Value t206742 = P14_87651; ({ const Value t206743[] = {({ const Value t206744[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3835, undefined, t206744, uint32_t(3)); }), TX(8816), Value(0.3)}; invoke(t206742, NM(96), SITE(132434), t206743, uint32_t(3)); }); });
(void)({ const Value t206745 = P14_87651; ({ const Value t206746[] = {L3_87653, Value(0.5), TX(2505), Value(0.8)}; invoke(t206745, NM(1805), SITE(132435), t206746, uint32_t(4)); }); });
(void)({ const Value t206747 = P14_87651; ({ const Value t206748[] = {TX(11021), Value(0.5), TX(2505), Value(0.75)}; invoke(t206747, NM(1805), SITE(132436), t206748, uint32_t(4)); }); });
Value N8_87655 = TX(11022);
(void)({ const Value t206749 = P14_87651; ({ const Value t206750[] = {N8_87655, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.8), TX(1416), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t206749, NM(236), SITE(132437), t206750, uint32_t(4)); }); });
(void)({ const Value t206751 = P14_87651; ({ const Value t206752[] = {N8_87655, Value(0.4), TX(2505), Value(0.5)}; invoke(t206751, NM(183), SITE(132438), t206752, uint32_t(4)); }); });
(void)({ const Value t206753 = P14_87651; ({ const Value t206754[] = {({ const Value t206755[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t206755, uint32_t(5)); }), TX(1424)}; invoke(t206753, NM(181), SITE(132439), t206754, uint32_t(2)); }); });
(void)({ const Value t206756 = P14_87651; ({ const Value t206757[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t206756, NM(573), SITE(132440), t206757, uint32_t(4)); }); });
(void)({ const Value t206758 = P14_87651; ({ const Value t206759[] = {TX(11023), TX(1424)}; invoke(t206758, NM(181), SITE(132441), t206759, uint32_t(2)); }); });
(void)({ const Value t206760 = P14_87651; ({ const Value t206761[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t206760, NM(743), SITE(132442), t206761, uint32_t(5)); }); });
(void)({ const Value t206762 = P14_87651; ({ const Value t206763[] = {TX(11024), Value(0.5), TX(2505), Value(0.6)}; invoke(t206762, NM(1805), SITE(132443), t206763, uint32_t(4)); }); });
Value G16_87656 = TX(11025);
(void)({ const Value t206764 = P14_87651; ({ const Value t206765[] = {G16_87656}; invoke(t206764, NM(181), SITE(132444), t206765, uint32_t(1)); }); });
(void)({ const Value t206766 = P14_87651; ({ const Value t206767[] = {G16_87656, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206766, NM(236), SITE(132445), t206767, uint32_t(4)); }); });
(void)({ const Value t206768 = P14_87651; ({ const Value t206769[] = {TX(11026), Value(0.5), TX(2505), Value(0.8)}; invoke(t206768, NM(183), SITE(132446), t206769, uint32_t(4)); }); });
(void)({ const Value t206770 = P14_87651; ({ const Value t206771[] = {TX(1421), TX(11027)}; invoke(t206770, NM(257), SITE(132447), t206771, uint32_t(2)); }); });
if (!truthy(get(get(P14_87651, NM(112), SITE(132448)), NM(978), SITE(132449)))) {
{
Value U2_87657 = TX(11028);
(void)({ const Value t206772 = P14_87651; ({ const Value t206773[] = {U2_87657}; invoke(t206772, NM(96), SITE(132450), t206773, uint32_t(1)); }); });
(void)({ const Value t206774 = P14_87651; ({ const Value t206775[] = {TX(11028), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206774, NM(1804), SITE(132451), t206775, uint32_t(4)); }); });
(void)({ const Value t206776 = P14_87651; ({ const Value t206777[] = {TX(11029), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206776, NM(1804), SITE(132452), t206777, uint32_t(4)); }); });
(void)({ const Value t206778 = P14_87651; ({ const Value t206779[] = {U2_87657, Value(0.4), TX(2505), Value(0.6)}; invoke(t206778, NM(1805), SITE(132453), t206779, uint32_t(4)); }); });
Value W8_87658 = TX(11030);
(void)({ const Value t206780 = P14_87651; ({ const Value t206781[] = {W8_87658}; invoke(t206780, NM(181), SITE(132454), t206781, uint32_t(1)); }); });
(void)({ const Value t206782 = P14_87651; ({ const Value t206783[] = {W8_87658, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t206782, NM(236), SITE(132455), t206783, uint32_t(4)); }); });
(void)({ const Value t206784 = P14_87651; ({ const Value t206785[] = {W8_87658, Value(0.4), TX(2505), Value(0.6)}; invoke(t206784, NM(183), SITE(132456), t206785, uint32_t(4)); }); });
}
}
return undefined;
}
// front 125343
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88074 = c[0]; 
(void)({ const Value t209429 = P14_88074; ({ const Value t209430[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t209429, NM(539), SITE(133514), t209430, uint32_t(3)); }); });
(void)({ const Value t209431 = P14_88074; ({ const Value t209432[] = {TX(11602), TX(1424)}; invoke(t209431, NM(181), SITE(133515), t209432, uint32_t(2)); }); });
Value O2_88075 = ({ const Value t209433[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3865, undefined, t209433, uint32_t(1)); });
(void)({ const Value t209434[] = {P14_88074, O2_88075, Value(85.0), Value(141.5), made(SHAPE(2078), {Value(0.34)})}; call(G.shell3_3869, undefined, t209434, uint32_t(5)); });
(void)({ const Value t209435[] = {P14_88074, ({ const Value t209436[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3865, undefined, t209436, uint32_t(1)); }), ({ const Value t209437[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3865, undefined, t209437, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t209435, uint32_t(6)); });
(void)({ const Value t209438 = P14_88074; ({ const Value t209439[] = {TX(11603), Value(1.0), TX(1424)}; invoke(t209438, NM(183), SITE(133516), t209439, uint32_t(3)); }); });
(void)({ const Value t209440 = P14_88074; ({ const Value t209441[] = {TX(11604), Value(1.0), TX(1424)}; invoke(t209440, NM(183), SITE(133517), t209441, uint32_t(3)); }); });
(void)({ const Value t209442 = P14_88074; ({ const Value t209443[] = {({ const Value t209444[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3865, undefined, t209444, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t209442, NM(236), SITE(133518), t209443, uint32_t(4)); }); });
(void)({ const Value t209445 = P14_88074; ({ const Value t209446[] = {TX(11605), Value(0.55), TX(2505), Value(0.8)}; invoke(t209445, NM(1805), SITE(133519), t209446, uint32_t(4)); }); });
(void)({ const Value t209447 = P14_88074; ({ const Value t209448[] = {TX(11606), Value(0.5), TX(2505), Value(0.4)}; invoke(t209447, NM(1805), SITE(133520), t209448, uint32_t(4)); }); });
(void)({ const Value t209449 = P14_88074; ({ const Value t209450[] = {TX(11607), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209449, NM(1806), SITE(133521), t209450, uint32_t(4)); }); });
(void)({ const Value t209451 = P14_88074; ({ const Value t209452[] = {({ const Value t209453[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t209453, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209451, NM(181), SITE(133522), t209452, uint32_t(3)); }); });
(void)({ const Value t209454 = P14_88074; ({ const Value t209455[] = {({ const Value t209456[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t209456, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209454, NM(181), SITE(133523), t209455, uint32_t(3)); }); });
(void)({ const Value t209457 = P14_88074; ({ const Value t209458[] = {({ const Value t209459[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3865, undefined, t209459, uint32_t(1)); }), TX(1424)}; invoke(t209457, NM(181), SITE(133524), t209458, uint32_t(2)); }); });
{ double y_88076 = 55.8;
for (; (y_88076 < 73.6); (void)(y_88076 = (y_88076 + 2.0))) {
(void)({ const Value t209461 = P14_88074; ({ const Value t209462[] = {glue({TX(11556), Value(y_88076), TX(2502), Value((((y_88076 > 57.0) && (y_88076 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_88076)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t209461, NM(1805), SITE(133525), t209462, uint32_t(4)); }); });
} }
(void)({ const Value t209463[] = {P14_88074, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3875, undefined, t209463, uint32_t(4)); });
(void)({ const Value t209464[] = {P14_88074, Value(62.0), Value(63.0), Value(8.3), TX(180)}; call(G.glassRound_3875, undefined, t209464, uint32_t(5)); });
(void)({ const Value t209465 = P14_88074; ({ const Value t209466[] = {({ const Value t209467[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3867, undefined, t209467, uint32_t(5)); }), TX(1423)}; invoke(t209465, NM(96), SITE(133526), t209466, uint32_t(2)); }); });
(void)({ const Value t209468 = P14_88074; ({ const Value t209469[] = {({ const Value t209470[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3867, undefined, t209470, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209468, NM(1806), SITE(133527), t209469, uint32_t(4)); }); });
(void)({ const Value t209471 = P14_88074; ({ const Value t209472[] = {({ const Value t209473[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3867, undefined, t209473, uint32_t(5)); }), TX(1424)}; invoke(t209471, NM(96), SITE(133528), t209472, uint32_t(2)); }); });
for (Walk t209474(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t209474.next();) { Value x_88077 = t209474.now();
(void)({ const Value t209475 = P14_88074; ({ const Value t209476[] = {glue({TX(1643), x_88077, TX(11608), x_88077, TX(11609)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209475, NM(1805), SITE(133529), t209476, uint32_t(4)); }); });
}
(void)({ const Value t209477 = P14_88074; ({ const Value t209478[] = {({ const Value t209479[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3865, undefined, t209479, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t209477, NM(236), SITE(133530), t209478, uint32_t(4)); }); });
(void)({ const Value t209480 = P14_88074; ({ const Value t209481[] = {TX(11610), Value(0.5), TX(1424), Value(0.8)}; invoke(t209480, NM(1805), SITE(133531), t209481, uint32_t(4)); }); });
(void)({ const Value t209482 = P14_88074; ({ const Value t209483[] = {({ const Value t209484[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3865, undefined, t209484, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t209482, NM(236), SITE(133532), t209483, uint32_t(4)); }); });
(void)({ const Value t209485 = P14_88074; ({ const Value t209486[] = {TX(11611), TX(1424)}; invoke(t209485, NM(96), SITE(133533), t209486, uint32_t(2)); }); });
(void)({ const Value t209487 = P14_88074; ({ const Value t209488[] = {TX(1857), TX(11612)}; invoke(t209487, NM(257), SITE(133534), t209488, uint32_t(2)); }); });
for (Walk t209489(listed({Value(36.8), Value(38.5), Value(40.2)})); t209489.next();) { Value y_88078 = t209489.now();
(void)({ const Value t209490 = P14_88074; ({ const Value t209491[] = {glue({TX(11613), y_88078, TX(9943), y_88078}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209490, NM(1805), SITE(133535), t209491, uint32_t(4)); }); });
}
(void)({ const Value t209492 = P14_88074; ({ const Value t209493[] = {({ const Value t209494[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3867, undefined, t209494, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209492, NM(96), SITE(133536), t209493, uint32_t(2)); }); });
{ double x_88079 = 41.0;
for (; (x_88079 < 54.0); (void)(x_88079 = (x_88079 + 1.8))) {
(void)({ const Value t209496 = P14_88074; ({ const Value t209497[] = {glue({TX(1643), Value(x_88079), TX(11614), Value(x_88079), TX(11615)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209496, NM(1805), SITE(133537), t209497, uint32_t(4)); }); });
} }
(void)({ const Value t209498 = P14_88074; ({ const Value t209499[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t209498, NM(573), SITE(133538), t209499, uint32_t(4)); }); });
(void)({ const Value t209500 = P14_88074; ({ const Value t209501[] = {({ const Value t209502[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3865, undefined, t209502, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t209500, NM(236), SITE(133539), t209501, uint32_t(4)); }); });
(void)({ const Value t209503 = P14_88074; ({ const Value t209504[] = {({ const Value t209505[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3867, undefined, t209505, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209503, NM(96), SITE(133540), t209504, uint32_t(3)); }); });
(void)({ const Value t209506 = P14_88074; ({ const Value t209507[] = {({ const Value t209508[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3867, undefined, t209508, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209506, NM(181), SITE(133541), t209507, uint32_t(3)); }); });
for (Walk t209509(listed({Value(24.4), Value(26.0)})); t209509.next();) { Value y_88080 = t209509.now();
(void)({ const Value t209510 = P14_88074; ({ const Value t209511[] = {glue({TX(11616), y_88080, TX(11617), y_88080}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t209510, NM(183), SITE(133542), t209511, uint32_t(4)); }); });
}
return undefined;
}
// dash 125565
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88104 = c[0]; 
(void)({ const Value t209839[] = {P14_88104, TX(11697), Value((-28.0)), Value((-15.8))}; call(G.lid3_3879, undefined, t209839, uint32_t(4)); });
(void)({ const Value t209840 = P14_88104; ({ const Value t209841[] = {TX(11698), Value(0.5), TX(1424), Value(0.8)}; invoke(t209840, NM(183), SITE(133675), t209841, uint32_t(4)); }); });
(void)({ const Value t209842 = P14_88104; ({ const Value t209843[] = {TX(11699), Value(0.5), TX(1424), Value(0.7)}; invoke(t209842, NM(183), SITE(133676), t209843, uint32_t(4)); }); });
Value c2_88105 = TX(11700);
(void)({ const Value t209844 = P14_88104; ({ const Value t209845[] = {c2_88105, TX(1424)}; invoke(t209844, NM(181), SITE(133677), t209845, uint32_t(2)); }); });
(void)({ const Value t209846 = P14_88104; ({ const Value t209847[] = {c2_88105, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t209846, NM(236), SITE(133678), t209847, uint32_t(4)); }); });
(void)({ const Value t209848 = P14_88104; ({ const Value t209849[] = {c2_88105, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t209848, NM(183), SITE(133679), t209849, uint32_t(4)); }); });
(void)({ const Value t209850 = P14_88104; ({ const Value t209851[] = {TX(11701), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t209850, NM(181), SITE(133680), t209851, uint32_t(2)); }); });
(void)({ const Value t209852 = P14_88104; ({ const Value t209853[] = {TX(11702), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t209852, NM(181), SITE(133681), t209853, uint32_t(2)); }); });
(void)({ const Value t209854 = P14_88104; ({ const Value t209855[] = {TX(11703), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t209854, NM(183), SITE(133682), t209855, uint32_t(4)); }); });
(void)({ const Value t209856 = P14_88104; ({ const Value t209857[] = {({ const Value t209858[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3867, undefined, t209858, uint32_t(5)); }), TX(1424)}; invoke(t209856, NM(181), SITE(133683), t209857, uint32_t(2)); }); });
(void)({ const Value t209859 = P14_88104; ({ const Value t209860[] = {({ const Value t209861[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3867, undefined, t209861, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t209859, NM(236), SITE(133684), t209860, uint32_t(4)); }); });
(void)({ const Value t209862 = P14_88104; ({ const Value t209863[] = {({ const Value t209864[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3868, undefined, t209864, uint32_t(3)); }), TX(2549)}; invoke(t209862, NM(181), SITE(133685), t209863, uint32_t(2)); }); });
(void)({ const Value t209865 = P14_88104; ({ const Value t209866[] = {({ const Value t209867[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3868, undefined, t209867, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209865, NM(181), SITE(133686), t209866, uint32_t(2)); }); });
for (Walk t209868(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t209868.next();) { Value x_88106 = t209868.now();
(void)({ const Value t209869 = P14_88104; ({ const Value t209870[] = {({ const Value t209871[] = {Value((num(x_88106) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3867, undefined, t209871, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t209869, NM(181), SITE(133687), t209870, uint32_t(2)); }); });
}
(void)({ const Value t209872[] = {P14_88104, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3876, undefined, t209872, uint32_t(6)); });
(void)({ const Value t209873[] = {P14_88104, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_3876, undefined, t209873, uint32_t(6)); });
(void)({ const Value t209874[] = {P14_88104, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3876, undefined, t209874, uint32_t(6)); });
(void)({ const Value t209875 = P14_88104; ({ const Value t209876[] = {({ const Value t209877[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3867, undefined, t209877, uint32_t(5)); }), TX(1424)}; invoke(t209875, NM(181), SITE(133688), t209876, uint32_t(2)); }); });
{ double i_88107 = 0.0;
for (; (i_88107 < 6.0); (i_88107 = (i_88107 + 1.0))) {
(void)({ const Value t209879 = P14_88104; ({ const Value t209880[] = {({ const Value t209881[] = {Value(((-56.0) + (i_88107 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3867, undefined, t209881, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209879, NM(181), SITE(133689), t209880, uint32_t(2)); }); });
} }
(void)({ const Value t209882 = P14_88104; ({ const Value t209883[] = {({ const Value t209884[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3867, undefined, t209884, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t209882, NM(181), SITE(133690), t209883, uint32_t(2)); }); });
(void)({ const Value t209885 = P14_88104; ({ const Value t209886[] = {({ const Value t209887[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3868, undefined, t209887, uint32_t(3)); }), TX(2549)}; invoke(t209885, NM(181), SITE(133691), t209886, uint32_t(2)); }); });
(void)({ const Value t209888 = P14_88104; ({ const Value t209889[] = {({ const Value t209890[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3867, undefined, t209890, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t209888, NM(181), SITE(133692), t209889, uint32_t(2)); }); });
(void)({ const Value t209891[] = {P14_88104, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_3876, undefined, t209891, uint32_t(6)); });
(void)({ const Value t209892 = P14_88104; ({ const Value t209893[] = {TX(11704), Value(0.5), TX(1424), Value(0.7)}; invoke(t209892, NM(183), SITE(133693), t209893, uint32_t(4)); }); });
(void)({ const Value t209894[] = {P14_88104, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3880, undefined, t209894, uint32_t(5)); });
return undefined;
}
// bonnet 126036
Value w15012(const Call& c) { (void)c;     Value P14_88202 = c[0]; 
Value m3_88203 = TX(11849); Value a2_88204 = TX(11850); Value b_88205 = TX(11851);
(void)({ const Value t210684 = P14_88202; ({ const Value t210685[] = {m3_88203, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.8), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210684, NM(236), SITE(133992), t210685, uint32_t(4)); }); });
{ double i_88206 = 0.0;
for (; (i_88206 < 4.0); (i_88206 = (i_88206 + 1.0))) {
(void)({ const Value t210687 = P14_88202; ({ const Value t210688[] = {glue({TX(1643), Value((2.0 - (i_88206 * 2.0))), TX(1), Value(((-22.4) - (i_88206 * 1.1))), TX(2502), Value((54.0 + (i_88206 * 2.0))), TX(1), Value(((-22.4) - (i_88206 * 1.1)))}), Value(0.35), TX(1766), Value(0.7)}; invoke(t210687, NM(183), SITE(133993), t210688, uint32_t(4)); }); });
} }
for (Walk t210689(listed({a2_88204, b_88205})); t210689.next();) { Value d_88207 = t210689.now();
{
(void)({ const Value t210690 = P14_88202; ({ const Value t210691[] = {d_88207, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210690, NM(236), SITE(133994), t210691, uint32_t(4)); }); });
(void)({ const Value t210692 = P14_88202; ({ const Value t210693[] = {d_88207, Value(0.4), TX(2505), Value(0.5)}; invoke(t210692, NM(183), SITE(133995), t210693, uint32_t(4)); }); });
}
}
(void)({ const Value t210694 = P14_88202; ({ const Value t210695[] = {TX(11852), Value(0.9), TX(1424), Value(0.95)}; invoke(t210694, NM(183), SITE(133996), t210695, uint32_t(4)); }); });
return undefined;
}
// rear 129232
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89017 = c[0]; 
(void)({ const Value t216313 = P14_89017; ({ const Value t216314[] = {({ const Value t216315[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_3787, undefined, t216315, uint32_t(4)); }), TX(1424)}; invoke(t216313, NM(181), SITE(136128), t216314, uint32_t(2)); }); });
(void)({ const Value t216316 = P14_89017; ({ const Value t216317[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t216316, NM(539), SITE(136129), t216317, uint32_t(3)); }); });
(void)({ const Value t216318[] = {P14_89017, ({ const Value t216319[] = {G.E51r_3934}; call(G.half2_3782, undefined, t216319, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3789, undefined, t216318, uint32_t(6)); });
Value T4_89018 = ({ const Value t216320[] = {TX(12966)}; call(G.half2_3782, undefined, t216320, uint32_t(1)); });
(void)({ const Value t216321 = P14_89017; ({ const Value t216322[] = {T4_89018, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t216321, NM(181), SITE(136130), t216322, uint32_t(2)); }); });
(void)({ const Value t216323 = P14_89017; ({ const Value t216324[] = {T4_89018, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t216323, NM(236), SITE(136131), t216324, uint32_t(4)); }); });
(void)({ const Value t216325 = P14_89017; ({ const Value t216326[] = {({ const Value t216327[] = {TX(12967)}; call(G.half2_3782, undefined, t216327, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t216325, NM(181), SITE(136132), t216326, uint32_t(3)); }); });
(void)({ const Value t216328 = P14_89017; ({ const Value t216329[] = {T4_89018, Value(0.7), TX(1424), Value(0.75)}; invoke(t216328, NM(183), SITE(136133), t216329, uint32_t(4)); }); });
for (Walk t216330(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t216330.next();) { const Value t216331 = listOf(t216330.now()); Value y_89020 = element(t216331, 0.0); Value a2_89021 = element(t216331, 1.0); Value b_89022 = element(t216331, 2.0);
{
Value d_89023 = ({ const Value t216332[] = {glue({b_89022, TX(1), Value((num(y_89020) - 1.1)), TX(9208), a2_89021, TX(1), Value((num(y_89020) - 1.1)), TX(9208), Value((num(a2_89021) - 1.4)), TX(1), add(y_89020, Value(1.0)), TX(9208), b_89022, TX(1), add(y_89020, Value(1.0)), TX(1396)})}; call(G.shut_3784, undefined, t216332, uint32_t(1)); });
(void)({ const Value t216333 = P14_89017; ({ const Value t216334[] = {d_89023, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t216333, NM(96), SITE(136134), t216334, uint32_t(2)); }); });
(void)({ const Value t216335 = P14_89017; ({ const Value t216336[] = {d_89023, Value(0.3), TX(1575), Value(0.4)}; invoke(t216335, NM(1805), SITE(136135), t216336, uint32_t(4)); }); });
}
}
(void)({ const Value t216337 = P14_89017; ({ const Value t216338[] = {({ const Value t216339[] = {TX(12968)}; call(G.half2_3782, undefined, t216339, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216337, NM(236), SITE(136136), t216338, uint32_t(4)); }); });
for (Walk t216340(listed({Value(85.2), Value(86.1)})); t216340.next();) { Value y_89024 = t216340.now();
(void)({ const Value t216341 = P14_89017; ({ const Value t216342[] = {glue({TX(12880), y_89024, TX(12969)}), Value(0.45), TX(1424), Value(0.75)}; invoke(t216341, NM(1805), SITE(136137), t216342, uint32_t(4)); }); });
}
Value M7_89019 = ({ const Value t216343[] = {TX(12970)}; call(G.half2_3782, undefined, t216343, uint32_t(1)); });
(void)({ const Value t216344 = P14_89017; ({ const Value t216345[] = {M7_89019, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216344, NM(181), SITE(136138), t216345, uint32_t(2)); }); });
(void)({ const Value t216346 = P14_89017; ({ const Value t216347[] = {({ const Value t216348[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_3787, undefined, t216348, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216346, NM(181), SITE(136139), t216347, uint32_t(3)); }); });
(void)({ const Value t216349 = P14_89017; ({ const Value t216350[] = {({ const Value t216351[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_3787, undefined, t216351, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216349, NM(181), SITE(136140), t216350, uint32_t(3)); }); });
(void)({ const Value t216352 = P14_89017; ({ const Value t216353[] = {({ const Value t216354[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_3787, undefined, t216354, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t216352, NM(181), SITE(136141), t216353, uint32_t(3)); }); });
{ double y_89025 = 54.0; double q2_89026 = 0.0;
for (; (y_89025 < 78.0); (void)(y_89025 = (y_89025 + 1.5)), (q2_89026 = (q2_89026 + 1.0))) {
{ double x_89027 = (1.0 + (Jmod(q2_89026, 2.0) * 1.1));
for (; (x_89027 < 86.0); (void)(x_89027 = (x_89027 + 2.2))) {
(void)({ const Value t216357 = P14_89017; ({ const Value t216358[] = {({ const Value t216359[] = {Value(x_89027), Value(y_89025), Value(0.55), Value(0.4)}; call(G.ov2_3786, undefined, t216359, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t216357, NM(96), SITE(136142), t216358, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216360 = P14_89017; ({ const Value t216361[] = {M7_89019, Value(0.7), TX(2505), Value(0.8)}; invoke(t216360, NM(183), SITE(136143), t216361, uint32_t(4)); }); });
for (Walk t216362(listed({Value(58.8), Value(77.2)})); t216362.next();) { Value x_89028 = t216362.now();
{
(void)({ const Value t216363 = P14_89017; ({ const Value t216364[] = {({ const Value t216365[] = {x_89028, Value(65.6), Value(9.3)}; call(G.ov2_3786, undefined, t216365, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t216363, NM(96), SITE(136144), t216364, uint32_t(2)); }); });
(void)({ const Value t216366 = P14_89017; ({ const Value t216367[] = {({ const Value t216368[] = {x_89028, Value(65.6), Value(9.0)}; call(G.ov2_3786, undefined, t216368, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t216366, NM(1805), SITE(136145), t216367, uint32_t(4)); }); });
}
}
(void)({ const Value t216369 = P14_89017; ({ const Value t216370[] = {TX(1857), ({ const Value t216371[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3786, undefined, t216371, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t216369, NM(257), SITE(136146), t216370, uint32_t(3)); }); });
(void)({ const Value t216372 = P14_89017; ({ const Value t216373[] = {({ const Value t216374[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3786, undefined, t216374, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216372, NM(1805), SITE(136147), t216373, uint32_t(4)); }); });
(void)({ const Value t216375 = P14_89017; ({ const Value t216376[] = {TX(2524), ({ const Value t216377[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3786, undefined, t216377, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t216375, NM(257), SITE(136148), t216376, uint32_t(3)); }); });
(void)({ const Value t216378 = P14_89017; ({ const Value t216379[] = {TX(46), ({ const Value t216380[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3786, undefined, t216380, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t216378, NM(257), SITE(136149), t216379, uint32_t(3)); }); });
(void)({ const Value t216381 = P14_89017; ({ const Value t216382[] = {({ const Value t216383[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3786, undefined, t216383, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216381, NM(1805), SITE(136150), t216382, uint32_t(4)); }); });
(void)({ const Value t216384 = P14_89017; ({ const Value t216385[] = {({ const Value t216386[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3786, undefined, t216386, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t216384, NM(96), SITE(136151), t216385, uint32_t(3)); }); });
for (Walk t216387(listed({Value(58.8), Value(77.2)})); t216387.next();) { Value x_89029 = t216387.now();
(void)({ const Value t216388 = P14_89017; ({ const Value t216389[] = {({ const Value t216390[] = {x_89029, Value(65.6), Value(7.7)}; call(G.ov2_3786, undefined, t216390, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216388, NM(1806), SITE(136152), t216389, uint32_t(4)); }); });
}
(void)({ const Value t216391 = P14_89017; ({ const Value t216392[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t216391, NM(573), SITE(136153), t216392, uint32_t(4)); }); });
(void)({ const Value t216393 = P14_89017; ({ const Value t216394[] = {({ const Value t216395[] = {TX(12971)}; call(G.half2_3782, undefined, t216395, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216393, NM(236), SITE(136154), t216394, uint32_t(4)); }); });
(void)({ const Value t216396 = P14_89017; ({ const Value t216397[] = {({ const Value t216398[] = {TX(12972)}; call(G.half2_3782, undefined, t216398, uint32_t(1)); }), TX(1424)}; invoke(t216396, NM(181), SITE(136155), t216397, uint32_t(2)); }); });
(void)({ const Value t216399 = P14_89017; ({ const Value t216400[] = {({ const Value t216401[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_3787, undefined, t216401, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t216399, NM(96), SITE(136156), t216400, uint32_t(3)); }); });
(void)({ const Value t216402 = P14_89017; ({ const Value t216403[] = {({ const Value t216404[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3786, undefined, t216404, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t216402, NM(96), SITE(136157), t216403, uint32_t(2)); }); });
(void)({ const Value t216405 = P14_89017; ({ const Value t216406[] = {({ const Value t216407[] = {TX(12973)}; call(G.half2_3782, undefined, t216407, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216405, NM(236), SITE(136158), t216406, uint32_t(4)); }); });
(void)({ const Value t216408 = P14_89017; ({ const Value t216409[] = {({ const Value t216410[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_3787, undefined, t216410, uint32_t(5)); }), TX(1424)}; invoke(t216408, NM(96), SITE(136159), t216409, uint32_t(2)); }); });
(void)({ const Value t216411 = P14_89017; ({ const Value t216412[] = {({ const Value t216413[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3787, undefined, t216413, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t216411, NM(96), SITE(136160), t216412, uint32_t(2)); }); });
(void)({ const Value t216414 = P14_89017; ({ const Value t216415[] = {({ const Value t216416[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3787, undefined, t216416, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216414, NM(1806), SITE(136161), t216415, uint32_t(4)); }); });
(void)({ const Value t216417 = P14_89017; ({ const Value t216418[] = {({ const Value t216419[] = {TX(12974)}; call(G.half2_3782, undefined, t216419, uint32_t(1)); }), TX(1424)}; invoke(t216417, NM(181), SITE(136162), t216418, uint32_t(2)); }); });
(void)({ const Value t216420 = P14_89017; ({ const Value t216421[] = {({ const Value t216422[] = {TX(12975)}; call(G.shut_3784, undefined, t216422, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t216420, NM(1806), SITE(136163), t216421, uint32_t(4)); }); });
(void)({ const Value t216423 = P14_89017; ({ const Value t216424[] = {({ const Value t216425[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3787, undefined, t216425, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216423, NM(181), SITE(136164), t216424, uint32_t(2)); }); });
(void)({ const Value t216426 = P14_89017; ({ const Value t216427[] = {({ const Value t216428[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3787, undefined, t216428, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216426, NM(183), SITE(136165), t216427, uint32_t(4)); }); });
(void)({ const Value t216429 = P14_89017; ({ const Value t216430[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t216429, NM(743), SITE(136166), t216430, uint32_t(4)); }); });
(void)({ const Value t216431 = P14_89017; ({ const Value t216432[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t216431, NM(743), SITE(136167), t216432, uint32_t(5)); }); });
return undefined;
}
// T4 131182
Value f15308(double a3_89981, double b2_89982, double u_89983, Value d_89977, double C5_89978, double y_89962) { 
return listed({Value((num(d_89977) * ((18.0 + (a3_89981 * C5_89978)) + (b2_89982 * C5_89978)))), Value((((y_89962 + 34.0) - (a3_89981 * C5_89978)) + (b2_89982 * C5_89978))), Value(f15306(Value(u_89983)))});
}
// function 131203
Value w15313(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_90001 = c.fn->held_()[0]; const Value tail3_90002 = c.fn->held_()[1];  Value t_90003 = c[0]; 
return ({ const Value t219848 = G.SHAPES3_3984; const Value t219849 = element(t219848, element(element(G.OUT2_1583, place9_90001), 0.0)); ({ const Value t219850[] = {({ const Value t219851[] = {t_90003}; construct(G.Shape_3981, t219851, uint32_t(1)); }), t_90003, tail3_90002}; call(t219849, t219848, t219850, uint32_t(3)); }); });
}
// free 131340
Value w15323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_90035 = c[0]; 
if (truthy(m3_90035)) {
(void)({ const Value t219904 = get(self, NM(3250), SITE(137306)); ({ const Value t219905[] = {listed({TX(4740), get(m3_90035, NM(49), SITE(137307))})}; invoke(t219904, NM(2), SITE(137308), t219905, uint32_t(1)); }); });
}
return undefined;
}
// function 131952
Value w15393(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_90206 = c.fn->held_()[0]; const Value m3_90242 = c.fn->held_()[1]; const Value id_90243 = c.fn->held_()[2];   
return ({ const Value t220666 = K_90206; ({ const Value t220667[] = {get(m3_90242, NM(83), SITE(138113)), get(m3_90242, NM(108), SITE(138114)), ({ Obj* t220668 = object(2); copyInto(t220668, ({ const Value t220669[] = {m3_90242, K_90206}; call(G.herdsman_1221, undefined, t220669, uint32_t(2)); })); t220668->put(NM(114), ({ const Value t220675 = ({ Value t220671; t220671 = ({ const Value t220674 = ({ const Value t220672 = get(self, NM(554), SITE(138115)); ({ const Value t220673[] = {id_90243}; invoke(t220672, NM(176), SITE(138116), t220673, uint32_t(1)); }); }); if (t220674.none()) goto L220670; get(t220674, NM(504), SITE(138117)); }); L220670: t220671; }); truthy(t220675) ? t220675 : Value(1.0); })); Value{t220668}; })}; invoke(t220666, NM(125), SITE(138118), t220667, uint32_t(3)); }); });
}
// V3 132329
double f15440(Value y_90544) { 
return ({ double t221228 = ((744.0 + (280.0 * (1.0 - (num(y_90544) / 5.6)))) / 1024.0); (t221228 + (less(y_90544, Value(5.5), 1) ? 0.0012 : (less(y_90544, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// FS 132826
Value w15474(const Call& c) { Globals& G = *now_; (void)c;     Value out10_90856 = c[0]; Value body3_90857 = c[1]; 
return glue({TX(13407), G.COMMON_4047, TX(197), ({ const Value t221988 = out10_90856; ({ const Value t221989[] = {regex(TX(13409), "g"), TX(1422)}; invoke(t221988, NM(1537), SITE(139185), t221989, uint32_t(2)); }); }), TX(13412), body3_90857});
}
// M42 132971
Value w15476(const Call& c) { (void)c;      
return ({ const Value t221990[] = {Value(16.0)}; construct(global(NM(510), SITE(139186)), t221990, uint32_t(1)); });
}
// draw 134132
Value w15584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91488 = c[0]; Value box10_91489 = c[1]; Value st4_91490 = c[2]; 
const Value t223598 = box10_91489; needObject(t223598); Value w_91491 = get(t223598, NM(4), SITE(140562)); Value h4_91492 = get(t223598, NM(182), SITE(140563)); Value s2_91493 = get(st4_91490, NM(77), SITE(140564)); Value gl_91494 = get(self, NM(312), SITE(140565)); Value g_91495 = get(gl_91494, NM(236), SITE(140566)); Value T4_91496 = get(self, NM(1433), SITE(140567)); Value W8_91497 = get(self, NM(4), SITE(140568)); Value time_91498 = ({ const Value t223599 = get(st4_91490, NM(123), SITE(140569)); truthy(t223599) ? t223599 : Value(0.0); }); Value dt_91499 = ({ const Value t223600[] = {Value((num(time_91498) - num(get(self, NM(1271), SITE(140570))))), Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t223600, uint32_t(3)); });
(void)({ const Value t223601 = time_91498; set(self, NM(1271), t223601, SITE(140571)); t223601; });
if (truthy(({ const Value t223602 = gl_91494; invoke(t223602, NM(1122), SITE(140572), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_91500 = (std::fabs((num(s2_91493) - num(({ const Value t223603 = get(self, NM(1200), SITE(140573)); !t223603.none() ? t223603 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t223604 = s2_91493; set(self, NM(1200), t223604, SITE(140574)); t223604; });
if (less(time_91498, Value((num(({ const Value t223605 = get(self, NM(1125), SITE(140575)); !t223605.none() ? t223605 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t223606(({ const Value t223607[] = {self}; call(G.sc0_4113, undefined, t223607, uint32_t(1)); })); t223606.next();) { Value q2_91566 = t223606.now();
{
(void)({ const double t223608 = (-9.0); set(q2_91566, NM(1204), Value(t223608), SITE(140576)); t223608; });
if (truthy(get(q2_91566, NM(928), SITE(140577)))) {
(void)({ const double t223609 = (-9.0); set(q2_91566, NM(928), Value(t223609), SITE(140578)); t223609; });
}
}
}
}
(void)({ const Value t223610 = time_91498; set(self, NM(1125), t223610, SITE(140579)); t223610; });
if (truthy(({ const Value t223614 = ({ const Value t223613 = ({ const Value t223611 = T4_91496; ({ const Value t223612[] = {s2_91493}; invoke(t223611, NM(197), SITE(140580), t223612, uint32_t(1)); }); }); truthy(t223613) ? t223613 : Value(jumped_91500); }); truthy(t223614) ? t223614 : Value(!truthy(get(get(self, NM(1668), SITE(140581)), NM(2616), SITE(140582)))); }))) {
{
({ const Value t223615 = get(self, NM(1668), SITE(140583)); const Value t223617 = get(t223615, NM(2616), SITE(140584)); const double t223618 = (num(t223617) + 1.0); set(t223615, NM(2616), Value(t223618), SITE(140585)); t223618; });
(void)({ const Value t223619 = get(self, NM(1668), SITE(140586)); invoke(t223619, NM(178), SITE(140587), nullptr, uint32_t(0)); });
(void)({ const Value t223620 = listed({get(get(self, NM(1668), SITE(140588)), NM(2616), SITE(140589)), get(T4_91496, NM(98), SITE(140590))}); set(self, NM(2112), t223620, SITE(140591)); t223620; });
(void)({ const Value t223621 = get(self, NM(321), SITE(140592)); invoke(t223621, NM(3080), SITE(140593), nullptr, uint32_t(0)); });
(void)({ const Value t223622 = null; set(self, NM(602), t223622, SITE(140594)); t223622; });
}
}
bool cock_91501 = equal(get(st4_91490, NM(805), SITE(140595)), TX(13442)); bool hood_91502 = equal(get(st4_91490, NM(805), SITE(140596)), TX(2395)); bool in__91503 = (cock_91501 || hood_91502);
if (truthy(({ const Value t223623 = get(st4_91490, NM(790), SITE(140597)); !truthy(t223623) ? t223623 : Value(!truthy(get(st4_91490, NM(499), SITE(140598)))); }))) {
{
if ((!truthy(get(self, NM(988), SITE(140599))) || jumped_91500)) {
(void)({ const Value t223624 = self; ({ const Value t223625[] = {({ Obj* t223626 = object(2); copyInto(t223626, st4_91490); t223626->put(NM(53), Value(0.5)); Value{t223626}; }), get(({ const Value t223627 = T4_91496; ({ const Value t223628[] = {s2_91493, Value(object())}; invoke(t223627, NM(53), SITE(140600), t223628, uint32_t(2)); }); }), NM(95), SITE(140601))}; invoke(t223624, NM(3320), SITE(140602), t223625, uint32_t(2)); }); });
}
(void)({ const Value t223629 = get(self, NM(979), SITE(140603)); ({ const Value t223630[] = {self, get(self, NM(988), SITE(140604)), st4_91490}; invoke(t223629, NM(397), SITE(140605), t223630, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(140606)), NM(92), SITE(140607)))) {
(void)({ const Value t223631 = get(self, NM(1415), SITE(140608)); ({ const Value t223632[] = {self, get(self, NM(988), SITE(140609)), st4_91490}; invoke(t223631, NM(397), SITE(140610), t223632, uint32_t(3)); }); });
}
}
}
Box* hd_91504 = box(({ const bool t223636 = hood_91502; !t223636 ? Value(t223636) : ({ Value t223634; t223634 = get(({ const Value t223635 = get(get(self, NM(979), SITE(140611)), NM(846), SITE(140612)); if (t223635.none()) goto L223633; get(t223635, NM(221), SITE(140613)); }), NM(1279), SITE(140614)); L223633: t223634; }); }));
if (truthy(({ Value t223638; t223638 = ({ const Value t223639 = hd_91504->v; if (t223639.none()) goto L223637; get(t223639, NM(404), SITE(140615)); }); L223637: t223638; }))) {
{
Value q2_91567 = ({ const Value t223640[] = {hd_91504->v, Value((({ double t223643 = ((1.0 - num(({ const Value t223641 = get(st4_91490, NM(3321), SITE(140616)); !t223641.none() ? t223641 : Value((less(w_91491, h4_91492, 1) ? 0.36 : 0.4)); }))) * num(h4_91492)); (t223643 / (num(({ const Value t223642 = get(st4_91490, NM(181), SITE(140617)); !t223642.none() ? t223642 : Value((less(w_91491, h4_91492, 1) ? (num(h4_91492) * 0.86) : (num(w_91491) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_3623, undefined, t223640, uint32_t(2)); });
(void)(hd_91504->v = made(SHAPE(657), {element(q2_91567, 0.0), Value((num(element(q2_91567, 1.0)) - 0.34))}));
}
}
Value back5_91505 = (cock_91501 ? Value((-0.1)) : (hood_91502 ? (truthy(hd_91504->v) ? get(hd_91504->v, NM(108), SITE(140618)) : Value((-1.0))) : ({ double t223646 = (6.4 - (0.9 * num(({ const Value t223644 = get(st4_91490, NM(197), SITE(140619)); truthy(t223644) ? t223644 : Value(0.0); })))); add(Value(t223646), ({ const Value t223645 = get(st4_91490, NM(533), SITE(140620)); truthy(t223645) ? t223645 : Value(0.0); })); }))); Value side7_91506 = ({ Value t223654 = (truthy(get(st4_91490, NM(790), SITE(140624))) ? get(get(self, NM(979), SITE(140621)), NM(84), SITE(140622)) : ({ const Value t223647 = get(st4_91490, NM(84), SITE(140623)); truthy(t223647) ? t223647 : Value(0.0); })); add(t223654, (cock_91501 ? Value(({ Value t223649 = ({ const Value t223648 = get(st4_91490, NM(538), SITE(140625)); truthy(t223648) ? t223648 : Value(0.0); }); (num(t223649) * (truthy(get(self, NM(12), SITE(140626))) ? (-1.0) : 1.0)); })) : ({ const Value t223653 = ({ Value t223651; t223651 = ({ const Value t223652 = hd_91504->v; if (t223652.none()) goto L223650; get(t223652, NM(7), SITE(140627)); }); L223650: t223651; }); truthy(t223653) ? t223653 : Value(0.0); }))); }); Value me_91507 = ({ const Value t223655 = T4_91496; ({ const Value t223656[] = {s2_91493, Value(object())}; invoke(t223655, NM(53), SITE(140628), t223656, uint32_t(2)); }); }); Value at14_91508 = ({ const Value t223657 = T4_91496; ({ const Value t223658[] = {Value((num(s2_91493) - num(back5_91505))), Value(object())}; invoke(t223657, NM(53), SITE(140629), t223658, uint32_t(2)); }); }); Value ahead3_91509 = ({ const Value t223659 = T4_91496; ({ const Value t223660[] = {add(s2_91493, Value(28.0)), Value(object())}; invoke(t223659, NM(53), SITE(140630), t223660, uint32_t(2)); }); }); Value up6_91510 = (cock_91501 ? ({ const Value t223661 = get(st4_91490, NM(428), SITE(140631)); truthy(t223661) ? t223661 : Value(1.12); }) : (hood_91502 ? ({ const Value t223662 = get(st4_91490, NM(3322), SITE(140632)); truthy(t223662) ? t223662 : (truthy(hd_91504->v) ? add(get(hd_91504->v, NM(8), SITE(140633)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t223663 = get(st4_91490, NM(645), SITE(140634)); truthy(t223663) ? t223663 : Value(0.0); })))); double gr_91511 = (({ Value t223668 = ({ const Value t223664 = W8_91497; ({ const Value t223665[] = {add(s2_91493, Value(40.0))}; invoke(t223664, NM(40), SITE(140635), t223665, uint32_t(1)); }); }); (num(t223668) - num(({ const Value t223666 = W8_91497; ({ const Value t223667[] = {Value((num(s2_91493) - 6.0))}; invoke(t223666, NM(40), SITE(140636), t223667, uint32_t(1)); }); }))); }) / 46.0); Value want_91512 = (in__91503 ? ({ Value t223669 = get(me_91507, NM(95), SITE(140637)); add(t223669, Value((truthy(get(st4_91490, NM(790), SITE(140640))) ? (num(get(get(self, NM(979), SITE(140638)), NM(363), SITE(140639))) * 0.5) : 0.0))); }) : ({ const Value t223670[] = {get(me_91507, NM(95), SITE(140641)), get(ahead3_91509, NM(95), SITE(140642)), Value(0.6)}; call(G.mix3_223, undefined, t223670, uint32_t(3)); }));
(void)({ const Value t223674 = (({ Value t223673 = get(st4_91490, NM(3323), SITE(140647)); !equal(t223673, ({ 0.0; undefined; })); }) ? get(st4_91490, NM(3323), SITE(140643)) : (equal(get(self, NM(602), SITE(140646)), null) ? want_91512 : ({ Value t223672 = get(self, NM(602), SITE(140644)); add(t223672, Value(({ double t223671 = (num(want_91512) - num(get(self, NM(602), SITE(140645)))); (t223671 * (1.0 - std::exp(((-num(dt_91499)) * (in__91503 ? 9.0 : 5.0))))); }))); }))); set(self, NM(602), t223674, SITE(140648)); t223674; });
(void)({ const Value t223678 = ((({ Value t223677 = get(self, NM(3010), SITE(140651)); equal(t223677, ({ 0.0; undefined; })); }) || jumped_91500) ? Value(gr_91511) : ({ Value t223676 = get(self, NM(3010), SITE(140649)); add(t223676, Value(({ double t223675 = (gr_91511 - num(get(self, NM(3010), SITE(140650)))); (t223675 * (1.0 - std::exp(((-num(dt_91499)) * 3.0)))); }))); })); set(self, NM(3010), t223678, SITE(140652)); t223678; });
Value yard3_91513 = (truthy(get(st4_91490, NM(790), SITE(140654))) ? ({ const Value t223679 = get(st4_91490, NM(854), SITE(140653)); truthy(t223679) ? t223679 : Value(0.0); }) : Value(0.0)); Value off3_91514 = (in__91503 ? side7_91506 : Value(({ double t223680 = ((num(side7_91506) - num(yard3_91513)) * 0.82); (t223680 + (num(yard3_91513) * 1.05)); }))); Value eye4_91515 = ({ const Value t223689 = listed({({ Value t223681 = get(at14_91508, NM(7), SITE(140655)); add(t223681, Value((std::cos(num(get(at14_91508, NM(95), SITE(140656)))) * num(off3_91514)))); }), ({ Value t223687 = ({ Value t223685 = add(Value(({ Value t223683 = get(at14_91508, NM(8), SITE(140657)); Jmax(num(t223683), ({ Value t223682 = get(me_91507, NM(8), SITE(140658)); (num(t223682) - (gr_91511 * num(back5_91505))); })); })), up6_91510); add(t223685, ({ const Value t223684 = get(st4_91490, NM(152), SITE(140659)); truthy(t223684) ? t223684 : Value(0.0); })); }); add(t223687, (truthy(({ const bool t223686 = in__91503; !t223686 ? Value(t223686) : get(st4_91490, NM(790), SITE(140662)); })) ? get(get(self, NM(979), SITE(140660)), NM(3306), SITE(140661)) : Value(0.0))); }), ({ Value t223688 = get(at14_91508, NM(108), SITE(140663)); add(t223688, Value((std::sin(num(get(at14_91508, NM(95), SITE(140664)))) * num(off3_91514)))); })}); set(self, NM(805), t223689, SITE(140665)); t223689; }); Value J4_91516 = ({ const Value t223692 = ({ const Value t223690 = self; ({ const Value t223691[] = {st4_91490, Value(cock_91501), Value(hood_91502), back5_91505, off3_91514, up6_91510}; invoke(t223690, NM(91), SITE(140666), t223691, uint32_t(6)); }); }); set(self, NM(2888), t223692, SITE(140667)); t223692; }); const Value t223693 = listOf(eye4_91515); Value ex_91517 = element(t223693, 0.0); Value ey_91518 = element(t223693, 1.0); Value ez_91519 = element(t223693, 2.0); Value pitch_91520 = ({ double t223696 = ({ double t223695 = (std::atan(num(get(self, NM(3010), SITE(140668)))) * 0.9); (t223695 + (truthy(({ const bool t223694 = in__91503; !t223694 ? Value(t223694) : get(st4_91490, NM(790), SITE(140671)); })) ? (num(get(get(self, NM(979), SITE(140669)), NM(604), SITE(140670))) * 0.7) : 0.0)); }); add(Value(t223696), (truthy(J4_91516) ? get(J4_91516, NM(169), SITE(140672)) : Value(0.0))); }); double hy2_91521 = (num(({ const Value t223697 = get(st4_91490, NM(3321), SITE(140673)); !t223697.none() ? t223697 : Value((less(w_91491, h4_91492, 1) ? 0.36 : 0.4)); })) * num(h4_91492)); Value f3_91522 = ({ const Value t223703 = get(st4_91490, NM(181), SITE(140674)); !t223703.none() ? t223703 : Value(({ double t223702 = ({ double t223700 = (less(w_91491, h4_91492, 1) ? (num(h4_91492) * 0.86) : (num(w_91491) * 0.76)); (t223700 * (1.0 - (0.15 * num(({ const Value t223698[] = {Value(std::fabs(num(({ const Value t223699 = get(st4_91490, NM(167), SITE(140675)); truthy(t223699) ? t223699 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_225, undefined, t223698, uint32_t(3)); }))))); }); (t223702 * (1.0 + (0.28 * num(({ const Value t223701 = get(st4_91490, NM(197), SITE(140676)); truthy(t223701) ? t223701 : Value(0.0); }))))); })); }); Value yaw_91523 = ({ Value t223704 = get(self, NM(602), SITE(140677)); add(t223704, (truthy(J4_91516) ? get(J4_91516, NM(602), SITE(140678)) : Value(0.0))); });
(void)({ const Value t223705 = listed({Value(std::sin(num(yaw_91523))), Value(0.0), Value((-std::cos(num(yaw_91523))))}); set(self, NM(1670), t223705, SITE(140679)); t223705; });
(void)({ const Value t223706 = listed({Value(std::cos(num(yaw_91523))), Value(0.0), Value(std::sin(num(yaw_91523)))}); set(self, NM(1471), t223706, SITE(140680)); t223706; });
if ((!truthy(get(self, NM(988), SITE(140681))) || jumped_91500)) {
(void)({ const Value t223707 = self; ({ const Value t223708[] = {({ Obj* t223709 = object(2); copyInto(t223709, st4_91490); t223709->put(NM(53), Value(0.5)); Value{t223709}; }), yaw_91523}; invoke(t223707, NM(3320), SITE(140682), t223708, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(115), SITE(140683))), 2.0) == 0.0)) {
(void)({ const Value t223710 = self; ({ const Value t223711[] = {({ Obj* t223712 = object(2); copyInto(t223712, st4_91490); t223712->put(NM(53), Value(0.5)); Value{t223712}; }), yaw_91523}; invoke(t223710, NM(3320), SITE(140684), t223711, uint32_t(2)); }); });
}
Value K_91524 = get(self, NM(988), SITE(140685)); Value L3_91525 = get(K_91524, NM(171), SITE(140686)); Value here3_91526 = get(K_91524, NM(120), SITE(140687)); Value open__91527 = ({ const Value t223713 = get(K_91524, NM(924), SITE(140688)); truthy(t223713) ? t223713 : here3_91526; }); double kin3_91528 = f25(W8_91497, s2_91493); Value tar__91529 = (truthy(get(self, NM(325), SITE(140693))) ? get(K_91524, NM(332), SITE(140689)) : Value(({ double t223715 = (0.3 * num(get(K_91524, NM(332), SITE(140690)))); Jmax(t223715, Jmin(1.0, num(({ const Value t223714 = get(open__91527, NM(2906), SITE(140691)); !t223714.none() ? t223714 : get(K_91524, NM(332), SITE(140692)); })))); }))); Value visible_91530 = (truthy(get(here3_91526, NM(453), SITE(140697))) ? Value((1.0 / num(({ const Value t223716[] = {Value((1.0 / num(get(open__91527, NM(184), SITE(140694))))), Value((1.0 / num(get(here3_91526, NM(184), SITE(140695))))), Value(kin3_91528)}; call(G.mix3_223, undefined, t223716, uint32_t(3)); })))) : get(here3_91526, NM(184), SITE(140696))); Value wet__91531 = ({ const Value t223717 = get(open__91527, NM(488), SITE(140698)); truthy(t223717) ? t223717 : Value(0.0); });
({ const Value t223718 = self; const Value t223720 = get(t223718, NM(115), SITE(140699)); const double t223721 = (num(t223720) + 1.0); set(t223718, NM(115), Value(t223721), SITE(140700)); t223721; });
Value sc_91532 = get(self, NM(1668), SITE(140701)); Value lit6_91533 = ({ const Value t223722[] = {({ const Value t223723 = L3_91525; ({ const Value t223724[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223723, NM(267), SITE(140702), t223724, uint32_t(1)); }); })}; call(G.unit2_4114, undefined, t223722, uint32_t(1)); });
if (truthy(({ const Value t223726 = ({ const Value t223725 = get(self, NM(2112), SITE(140703)); truthy(t223725) ? t223725 : Value((Jmod(num(get(self, NM(115), SITE(140704))), 6.0) == 1.0)); }); truthy(t223726) ? t223726 : get(st4_91490, NM(523), SITE(140705)); }))) {
{
Value q2_91568 = ({ const Value t223727 = self; ({ const Value t223728[] = {st4_91490}; invoke(t223727, NM(1070), SITE(140706), t223728, uint32_t(1)); }); });
(void)({ const Value t223729 = sc_91532; ({ const Value t223730[] = {({ Obj* t223731 = object(8); copyInto(t223731, q2_91568); t223731->put(NM(123), time_91498); t223731->put(NM(332), get(K_91524, NM(332), SITE(140707))); t223731->put(NM(333), get(K_91524, NM(333), SITE(140708))); t223731->put(NM(596), get(K_91524, NM(243), SITE(140709))); t223731->put(NM(204), lit6_91533); t223731->put(NM(203), get(L3_91525, NM(203), SITE(140710))); t223731->put(NM(3080), get(self, NM(2112), SITE(140711))); Value{t223731}; })}; invoke(t223729, NM(53), SITE(140712), t223730, uint32_t(1)); }); });
(void)({ const Value t223732 = null; set(self, NM(2112), t223732, SITE(140713)); t223732; });
}
}
Value dpr2_91534 = ({ const Value t223733 = get(st4_91490, NM(2591), SITE(140714)); truthy(t223733) ? t223733 : Value(Jmin(2.0, (num(get(get(c2_91488, NM(1498), SITE(140715)), NM(27), SITE(140716))) / Jmax(1.0, num(w_91491))))); }); double PW2_91535 = Jround((num(w_91491) * num(dpr2_91534))); double PH2_91536 = Jround((num(h4_91492) * num(dpr2_91534)));
if ((!equal(get(get(self, NM(631), SITE(140717)), NM(27), SITE(140718)), Value(PW2_91535)) || !equal(get(get(self, NM(631), SITE(140719)), NM(40), SITE(140720)), Value(PH2_91536)))) {
{
(void)({ const double t223734 = PW2_91535; set(get(self, NM(631), SITE(140721)), NM(27), Value(t223734), SITE(140722)); t223734; });
(void)({ const double t223735 = PH2_91536; set(get(self, NM(631), SITE(140723)), NM(40), Value(t223735), SITE(140724)); t223735; });
}
}
(void)({ const Value t223736 = g_91495; ({ const Value t223737[] = {Value(0.0), Value(0.0), Value(PW2_91535), Value(PH2_91536)}; invoke(t223736, NM(3219), SITE(140725), t223737, uint32_t(4)); }); });
(void)({ const Value t223738 = get(self, NM(321), SITE(140726)); ({ const Value t223739[] = {w_91491, h4_91492, f3_91522, dpr2_91534}; invoke(t223738, NM(177), SITE(140727), t223739, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3324), SITE(140728))) || !truthy(element(get(get(self, NM(321), SITE(140729)), NM(135), SITE(140730)), 0.0))) || jumped_91500)) {
(void)({ const Value t223740 = get(self, NM(321), SITE(140731)); ({ const Value t223741[] = {({ Obj* t223742 = object(3); copyInto(t223742, st4_91490); t223742->put(NM(58), Value(4.5)); t223742->put(NM(186), get(open__91527, NM(186), SITE(140732))); Value{t223742}; }), yaw_91523, dt_91499}; invoke(t223740, NM(397), SITE(140733), t223741, uint32_t(3)); }); });
}
if (truthy(({ const Value t223743 = get(st4_91490, NM(790), SITE(140734)); !truthy(t223743) ? t223743 : get(st4_91490, NM(930), SITE(140735)); }))) {
(void)({ const Value t223744 = get(self, NM(1668), SITE(140736)); ({ const Value t223745[] = {get(get(st4_91490, NM(930), SITE(140737)), NM(193), SITE(140738)), get(get(st4_91490, NM(930), SITE(140739)), NM(2211), SITE(140740))}; invoke(t223744, NM(930), SITE(140741), t223745, uint32_t(2)); }); });
}
if (truthy(get(st4_91490, NM(523), SITE(140742)))) {
(void)({ const Value t223746 = self; ({ const Value t223747[] = {get(st4_91490, NM(523), SITE(140743))}; invoke(t223746, NM(3325), SITE(140744), t223747, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_91490, NM(499), SITE(140745)))) {
(void)({ const Value t223748 = sc_91532; ({ const Value t223749[] = {Value((truthy(({ const bool t223750 = jumped_91500; t223750 ? Value(t223750) : get(self, NM(3324), SITE(140746)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3324), SITE(140747))) ? 11.0 : 5.0))}; invoke(t223748, NM(397), SITE(140748), t223749, uint32_t(3)); }); });
}
}
(void)({ const Value t223751 = null; set(gl_91494, NM(939), t223751, SITE(140749)); t223751; });
(void)({ const Value t223752 = get(self, NM(321), SITE(140750)); ({ const Value t223753[] = {gl_91494, get(sc_91532, NM(1321), SITE(140751)), get(st4_91490, NM(523), SITE(140752))}; invoke(t223752, NM(2409), SITE(140753), t223753, uint32_t(3)); }); });
(void)({ const Value t223754 = g_91495; ({ const Value t223755[] = {Value(0.0), Value(0.0), Value(PW2_91535), Value(PH2_91536)}; invoke(t223754, NM(3219), SITE(140754), t223755, uint32_t(4)); }); });
if (jumped_91500) {
{
(void)({ const Value t223757 = ({ const Value t223756 = global(NM(1028), SITE(140755)); invoke(t223756, NM(939), SITE(140756), nullptr, uint32_t(0)); }); set(self, NM(100), t223757, SITE(140757)); t223757; });
(void)({ const bool t223758 = true; set(self, NM(3324), Value(t223758), SITE(140758)); t223758; });
(void)({ const double t223759 = 0.0; set(self, NM(3326), Value(t223759), SITE(140759)); t223759; });
}
}
if (truthy(({ const bool t223769 = !truthy(get(st4_91490, NM(523), SITE(140760))); !t223769 ? Value(t223769) : ({ const bool t223768 = !truthy(({ const Value t223760 = sc_91532; ({ const Value t223761[] = {s2_91493, Value((truthy(get(self, NM(3324), SITE(140761))) ? 700.0 : 40.0))}; invoke(t223760, NM(524), SITE(140762), t223761, uint32_t(2)); }); })); t223768 ? Value(t223768) : ({ Value t223763; t223763 = ({ const Value t223764 = get(self, NM(325), SITE(140763)); if (t223764.none()) goto L223762; ({ const Value t223765[] = {s2_91493, Value(({ Value t223767 = ({ const Value t223766 = global(NM(1028), SITE(140764)); invoke(t223766, NM(939), SITE(140765), nullptr, uint32_t(0)); }); (num(t223767) - num(get(self, NM(100), SITE(140766)))); }))}; invoke(t223764, NM(1588), SITE(140767), t223765, uint32_t(2)); }); }); L223762: t223763; }); }); }))) {
return null;
}
if (truthy(({ const Value t223776 = ({ const Value t223773 = ({ const Value t223770 = get(self, NM(3324), SITE(140768)); !truthy(t223770) ? t223770 : Value(!truthy(get(st4_91490, NM(523), SITE(140769)))); }); !truthy(t223773) ? t223773 : Value(!truthy(({ const Value t223771 = sc_91532; ({ const Value t223772[] = {s2_91493}; invoke(t223771, NM(860), SITE(140770), t223772, uint32_t(1)); }); }))); }); !truthy(t223776) ? t223776 : Value((({ Value t223775 = ({ const Value t223774 = global(NM(1028), SITE(140771)); invoke(t223774, NM(939), SITE(140772), nullptr, uint32_t(0)); }); (num(t223775) - num(get(self, NM(100), SITE(140773)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t223777 = get(self, NM(3324), SITE(140774)); !truthy(t223777) ? t223777 : Value(!truthy(get(st4_91490, NM(523), SITE(140775)))); }))) {
{
Value now5_91569 = ({ const Value t223778 = global(NM(1028), SITE(140776)); invoke(t223778, NM(939), SITE(140777), nullptr, uint32_t(0)); }); Value n3_91570 = get(get(get(self, NM(1668), SITE(140778)), NM(337), SITE(140779)), NM(177), SITE(140780));
(void)({ const Value t223780 = self; Value t223779 = get(t223780, NM(3326), SITE(140781)); if (!truthy(t223779)) { t223779 = now5_91569; set(t223780, NM(3326), t223779, SITE(140782)); } t223779; });
if (!equal(n3_91570, get(self, NM(208), SITE(140783)))) {
{
(void)({ const Value t223781 = n3_91570; set(self, NM(208), t223781, SITE(140784)); t223781; });
(void)({ const Value t223782 = now5_91569; set(self, NM(3327), t223782, SITE(140785)); t223782; });
}
}
Value cars6_91571 = ({ const bool t223785 = !truthy(get(st4_91490, NM(790), SITE(140786))); t223785 ? Value(t223785) : ({ const Value t223783 = get(self, NM(979), SITE(140787)); ({ const Value t223784[] = {self, s2_91493}; invoke(t223783, NM(517), SITE(140788), t223784, uint32_t(2)); }); }); });
if ((((num(now5_91569) - num(get(self, NM(3326), SITE(140789)))) < 1200.0) && (!truthy(cars6_91571) || ({ double t223786 = (num(now5_91569) - num(get(self, NM(3327), SITE(140790)))); (t223786 < (truthy(n3_91570) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t223787 = false; set(self, NM(3324), Value(t223787), SITE(140791)); t223787; });
(void)({ const double t223788 = 0.0; set(self, NM(3326), Value(t223788), SITE(140792)); t223788; });
Value hor_91537 = ({ const Value t223789[] = {get(L3_91525, NM(274), SITE(140793))}; call(G.unit2_4114, undefined, t223789, uint32_t(1)); }); double F6_91538 = ((2.0 * num(f3_91522)) / num(w_91491)); Value roll4_91539 = ({ Value t223793 = ({ Value t223792 = ({ const Value t223790 = get(st4_91490, NM(544), SITE(140794)); truthy(t223790) ? t223790 : Value(0.0); }); add(t223792, Value((truthy(({ const bool t223791 = in__91503; !t223791 ? Value(t223791) : get(st4_91490, NM(790), SITE(140797)); })) ? (num(get(get(self, NM(979), SITE(140795)), NM(544), SITE(140796))) * 0.5) : 0.0))); }); add(t223793, (truthy(J4_91516) ? get(J4_91516, NM(544), SITE(140798)) : Value(0.0))); }); Value view10_91540 = ({ const Value t223794[] = {made(SHAPE(2157), {yaw_91523, pitch_91520, roll4_91539, Value(F6_91538), Value((num(w_91491) / num(h4_91492))), Value((1.0 - ((2.0 * hy2_91521) / num(h4_91492)))), Value((in__91503 ? 0.15 : 0.5))})}; call(G.lens3_6714, undefined, t223794, uint32_t(1)); }); double yh_91541 = (hy2_91521 + (std::tan(num(pitch_91520)) * num(f3_91522))); Value sunAz_91542 = get(get(get(K_91524, NM(321), SITE(140799)), NM(262), SITE(140800)), NM(327), SITE(140801)); Value white1_91543 = ({ const Value t223795[] = {({ const Value t223796 = L3_91525; ({ const Value t223797[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223796, NM(267), SITE(140802), t223797, uint32_t(1)); }); })}; call(G.unit2_4114, undefined, t223795, uint32_t(1)); }); Value M7_91544 = ({ const Value t223798[] = {get(W8_91497, NM(78), SITE(140803))}; call(G.marksOf_247, undefined, t223798, uint32_t(1)); }); Value road6_91545 = get(({ const Value t223799 = W8_91497; ({ const Value t223800[] = {s2_91493, get(st4_91490, NM(122), SITE(140804))}; invoke(t223799, NM(53), SITE(140805), t223800, uint32_t(2)); }); }), NM(412), SITE(140806)); Value kind3_91546 = (equal(road6_91545, TX(174)) ? TX(174) : (equal(road6_91545, TX(52)) ? TX(52) : TX(27))); Value dash_91547 = element(M7_91544, kind3_91546); double glowK_91548 = ({ double t223804 = (num(get(L3_91525, NM(1326), SITE(140807))) * 0.9); (t223804 + ({ double t223803 = (0.25 * num(({ const Value t223801 = get(L3_91525, NM(282), SITE(140808)); truthy(t223801) ? t223801 : Value(0.0); }))); (t223803 * (1.0 - num(({ const Value t223802[] = {get(K_91524, NM(323), SITE(140809)), Value(12.0), Value(40.0)}; call(G.ease_225, undefined, t223802, uint32_t(3)); })))); })); });
(void)({ const double t223805 = 0.0; set(gl_91494, NM(2624), Value(t223805), SITE(140810)); t223805; });
(void)({ const Value t223806 = null; set(gl_91494, NM(939), t223806, SITE(140811)); t223806; });
if (truthy(get(st4_91490, NM(790), SITE(140812)))) {
{
(void)({ const bool t223807 = (cock_91501 || (hood_91502 && !truthy(hd_91504->v))); set(self, NM(3311), Value(t223807), SITE(140813)); t223807; });
(void)({ const Value t223808 = self; ({ const Value t223809[] = {TX(13444), Value(function(w15585, "", 0, {K_91524, s2_91493, st4_91490, self}, 2))}; invoke(t223808, NM(301), SITE(140814), t223809, uint32_t(2)); }); });
}
} else {
(void)({ const double t223810 = 0.0; set(get(get(self, NM(979), SITE(140815)), NM(183), SITE(140816)), NM(54), Value(t223810), SITE(140817)); t223810; });
}
(void)({ const Value t223811 = get(self, NM(262), SITE(140818)); ({ const Value t223812[] = {self, K_91524, L3_91525, s2_91493, ({ const Value t223817 = ({ const Value t223813 = get(K_91524, NM(124), SITE(140819)); truthy(t223813) ? t223813 : get(here3_91526, NM(249), SITE(140820)); }); truthy(t223817) ? t223817 : ({ Value t223815; t223815 = ({ const Value t223816 = get(W8_91497, NM(1746), SITE(140821)); if (t223816.none()) goto L223814; get(t223816, NM(249), SITE(140822)); }); L223814: t223815; }); })}; invoke(t223811, NM(91), SITE(140823), t223812, uint32_t(5)); }); });
Value lamps3_91549 = ({ const Value t223818 = self; ({ const Value t223819[] = {K_91524, s2_91493, st4_91490, dt_91499, made(SHAPE(2158), {me_91507, side7_91506, Value(gr_91511)})}; invoke(t223818, NM(3329), SITE(140824), t223819, uint32_t(5)); }); });
(void)({ const Value t223820 = g_91495; ({ const Value t223821[] = {Value(0.0), Value(0.0), Value(PW2_91535), Value(PH2_91536)}; invoke(t223820, NM(3219), SITE(140825), t223821, uint32_t(4)); }); });
(void)({ const Value t223842 = ({ Obj* t223822 = object(17); t223822->put(NM(322), view10_91540); t223822->put(NM(204), ({ const Value t223823 = self; ({ const Value t223824[] = {L3_91525}; invoke(t223823, NM(3330), SITE(140826), t223824, uint32_t(1)); }); })); t223822->put(NM(3317), ({ const Value t223825 = self; ({ const Value t223826[] = {K_91524, L3_91525, here3_91526}; invoke(t223825, NM(889), SITE(140827), t223826, uint32_t(3)); }); })); t223822->put(NM(365), ({ Arr* t223827 = array(2); spread(t223827, hor_91537); t223827->push(Value(Jmax(30.0, num(visible_91530)))); Value{t223827}; })); t223822->put(NM(3271), ({ Arr* t223828 = array(2); spread(t223828, ({ const Value t223829[] = {({ const Value t223830 = get(L3_91525, NM(314), SITE(140828)); truthy(t223830) ? t223830 : get(L3_91525, NM(274), SITE(140829)); })}; call(G.unit2_4114, undefined, t223829, uint32_t(1)); })); t223828->push(Value((0.55 * num(get(L3_91525, NM(263), SITE(140830)))))); Value{t223828}; })); t223822->put(NM(314), listed({Value(std::sin(num(sunAz_91542))), Value((-std::cos(num(sunAz_91542)))), Value(glowK_91548), Value(0.0)})); t223822->put(NM(123), time_91498); t223822->put(NM(252), (truthy(get(W8_91497, NM(92), SITE(140840))) ? listed({Value(({ double t223835 = (truthy(({ Value t223832; t223832 = ({ const Value t223833 = get(W8_91497, NM(1746), SITE(140831)); if (t223833.none()) goto L223831; get(t223833, NM(249), SITE(140832)); }); L223831: t223832; })) ? 0.16 : 0.62); (t223835 * num(({ const Value t223834[] = {get(L3_91525, NM(203), SITE(140833)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t223834, uint32_t(3)); }))); })), Value(((num(get(get(W8_91497, NM(92), SITE(140834)), NM(77), SITE(140835))) - 40.0) - num(s2_91493))), Value((num(({ Value t223836 = get(get(W8_91497, NM(92), SITE(140836)), NM(77), SITE(140837)); add(t223836, get(get(W8_91497, NM(92), SITE(140838)), NM(75), SITE(140839))); })) - num(s2_91493)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t223822->put(NM(3274), white1_91543); t223822->put(NM(321), ({ const Value t223837[] = {({ const Value t223838 = L3_91525; ({ const Value t223839[] = {Value(0.0), Value(5.0)}; invoke(t223838, NM(321), SITE(140841), t223839, uint32_t(2)); }); })}; call(G.unit2_4114, undefined, t223837, uint32_t(1)); })); t223822->put(NM(13), ({ const Value t223840[] = {get(L3_91525, NM(13), SITE(140842))}; call(G.unit2_4114, undefined, t223840, uint32_t(1)); })); t223822->put(NM(231), ({ const Value t223841[] = {get(L3_91525, NM(231), SITE(140843))}; call(G.unit2_4114, undefined, t223841, uint32_t(1)); })); t223822->put(NM(276), Value(1.0)); t223822->put(NM(3270), Value(1.0)); t223822->put(NM(1786), Value(1.0)); copyInto(t223822, get(get(self, NM(262), SITE(140844)), NM(3291), SITE(140845))); copyInto(t223822, lamps3_91549); Value{t223822}; }); set(gl_91494, NM(3273), t223842, SITE(140846)); t223842; });
(void)({ const Value t223843 = null; set(gl_91494, NM(939), t223843, SITE(140847)); t223843; });
(void)({ Value t223845 = get(gl_91494, NM(3273), SITE(140850)); ({ const Value t223844 = get(get(gl_91494, NM(3273), SITE(140848)), NM(204), SITE(140849)); set(t223845, NM(3269), t223844, SITE(140851)); t223844; }); });
(void)({ const Value t223846 = get(self, NM(115), SITE(140852)); set(gl_91494, NM(2617), t223846, SITE(140853)); t223846; });
{
Value t_91572 = ({ const bool t223847 = hood_91502; !t223847 ? Value(t223847) : get(gl_91494, NM(3331), SITE(140854)); }); Value on13_91573 = ({ const Value t223850 = ({ const Value t223849 = t_91572; !truthy(t223849) ? t223849 : Value((({ Value t223848 = get(self, NM(115), SITE(140855)); (num(t223848) - num(get(t_91572, NM(53), SITE(140856)))); }) < 4.0)); }); !truthy(t223850) ? t223850 : Value(!truthy(get(self, NM(325), SITE(140857)))); });
(void)({ const Value t223851 = (truthy(on13_91573) ? listed({Value(1.0), Value((1.0 - ((yh_91541 - (0.004 * num(h4_91492))) / num(h4_91492)))), Value(Jmax(0.0, std::log2((PW2_91535 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE6_4120); set(self, NM(3332), t223851, SITE(140858)); t223851; });
if (truthy(on13_91573)) {
(void)({ const Value t223852 = gl_91494; ({ const Value t223853[] = {t_91572, Value(5.0)}; invoke(t223852, NM(919), SITE(140859), t223853, uint32_t(2)); }); });
}
}
(void)({ Value t223855; t223855 = ({ const Value t223856 = get(self, NM(325), SITE(140860)); if (t223856.none()) goto L223854; ({ const Value t223857[] = {get(gl_91494, NM(3273), SITE(140861)), K_91524, st4_91490, s2_91493}; invoke(t223856, NM(271), SITE(140862), t223857, uint32_t(4)); }); }); L223854: t223855; });
(void)({ const Value t223858 = g_91495; ({ Arr* t223859 = array(2); spread(t223859, hor_91537); t223859->push(Value(1.0)); const Value t223859r = invoke(t223858, NM(3296), SITE(140863), t223859->a, uint32_t(t223859->n)); keep(t223859); t223859r; }); });
(void)({ const Value t223860 = g_91495; ({ const Value t223861[] = {get(g_91495, NM(3220), SITE(140864))}; invoke(t223860, NM(3222), SITE(140865), t223861, uint32_t(1)); }); });
(void)({ const Value t223862 = g_91495; ({ const Value t223863[] = {Value(true)}; invoke(t223862, NM(1675), SITE(140866), t223863, uint32_t(1)); }); });
(void)({ const Value t223864 = g_91495; ({ const Value t223865[] = {Value(0.0)}; invoke(t223864, NM(3333), SITE(140867), t223865, uint32_t(1)); }); });
(void)({ const Value t223866 = g_91495; ({ const Value t223867[] = {Value(({ double t223869 = ({ Value t223868 = get(g_91495, NM(3301), SITE(140868)); double(i32(num(t223868)) | i32(num(get(g_91495, NM(3302), SITE(140869))))); }); double(i32(t223869) | i32(num(get(g_91495, NM(3334), SITE(140870))))); }))}; invoke(t223866, NM(178), SITE(140871), t223867, uint32_t(1)); }); });
(void)({ const Value t223870 = get(self, NM(321), SITE(140872)); ({ const Value t223871[] = {gl_91494, made(SHAPE(2159), {yaw_91523, f3_91522, w_91491, h4_91492, Value(yh_91541), roll4_91539, Value((1.0 - ((2.0 * hy2_91521) / num(h4_91492)))), hor_91537, Value((1.0 - num(({ const Value t223872[] = {visible_91530, Value(5000.0), Value(16000.0)}; call(G.ease_225, undefined, t223872, uint32_t(3)); })))), ({ const Value t223873[] = {visible_91530, Value(900.0), Value(4500.0)}; call(G.ease_225, undefined, t223873, uint32_t(3)); }), time_91498, get(L3_91525, NM(203), SITE(140873))})}; invoke(t223870, NM(307), SITE(140874), t223871, uint32_t(2)); }); });
(void)({ const Value t223874 = g_91495; ({ const Value t223875[] = {get(g_91495, NM(1673), SITE(140875))}; invoke(t223874, NM(1674), SITE(140876), t223875, uint32_t(1)); }); });
(void)({ const Value t223876 = g_91495; ({ const Value t223877[] = {get(g_91495, NM(3233), SITE(140877)), get(g_91495, NM(3234), SITE(140878))}; invoke(t223876, NM(3279), SITE(140879), t223877, uint32_t(2)); }); });
Value buried_91550 = ({ const Value t223879 = ({ const Value t223878 = get(K_91524, NM(124), SITE(140880)); !truthy(t223878) ? t223878 : get(here3_91526, NM(453), SITE(140881)); }); !truthy(t223879) ? t223879 : Value(((num(get(get(here3_91526, NM(453), SITE(140882)), NM(75), SITE(140883))) - num(s2_91493)) > 700.0)); });
(void)({ const Value t223880 = g_91495; ({ const Value t223881[] = {get(g_91495, NM(3223), SITE(140884))}; invoke(t223880, NM(1674), SITE(140885), t223881, uint32_t(1)); }); });
(void)({ const Value t223882 = g_91495; ({ const Value t223883[] = {get(g_91495, NM(3293), SITE(140886))}; invoke(t223882, NM(3294), SITE(140887), t223883, uint32_t(1)); }); });
(void)({ const Value t223884 = g_91495; ({ const Value t223885[] = {get(g_91495, NM(1673), SITE(140888))}; invoke(t223884, NM(3222), SITE(140889), t223885, uint32_t(1)); }); });
Value O2_91551 = Value(function(w15586, "O2", 1, {ex_91517, ey_91518, ez_91519}, 2));
(void)({ const Value t223886 = gl_91494; ({ const Value t223887[] = {TX(1763), made(SHAPE(2160), {view10_91540})}; invoke(t223886, NM(599), SITE(140890), t223887, uint32_t(2)); }); });
Value near13_91552 = ({ const Value t223892 = ({ const Value t223890 = ({ Arr* t223888 = array(1); spread(t223888, ({ const Value t223889 = get(sc_91532, NM(197), SITE(140891)); invoke(t223889, NM(1296), SITE(140892), nullptr, uint32_t(0)); })); Value{t223888}; }); ({ const Value t223891[] = {Value(function(w15587, "", 1, {s2_91493, back5_91505}, 2))}; invoke(t223890, NM(52), SITE(140893), t223891, uint32_t(1)); }); }); ({ const Value t223893[] = {Value(function(w15588, "", 2, {}, 2))}; invoke(t223892, NM(67), SITE(140894), t223893, uint32_t(1)); }); }); Value wide4_91553 = Value(array()); Value once3_91554 = ({ const Value t223894 = get(sc_91532, NM(1273), SITE(140895)); truthy(t223894) ? t223894 : get(st4_91490, NM(523), SITE(140896)); });
for (Walk t223895(({ const Value t223896 = get(sc_91532, NM(197), SITE(140897)); invoke(t223896, NM(1296), SITE(140898), nullptr, uint32_t(0)); })); t223895.next();) { Value q2_91578 = t223895.now();
(void)({ const double t223897 = 1.0; set(q2_91578, NM(1786), Value(t223897), SITE(140899)); t223897; });
}
for (Walk t223898(({ const Value t223899 = get(sc_91532, NM(299), SITE(140900)); invoke(t223899, NM(1296), SITE(140901), nullptr, uint32_t(0)); })); t223898.next();) { Value q2_91579 = t223898.now();
{
bool all6_91580 = true;
{ double k_91582 = 0.0;
for (; ({ double t223902 = k_91582; (t223902 < ({ double t223901 = G.DEEP4_3565; (t223901 / G.PIECE_3563); })); }); (k_91582 = (k_91582 + 1.0))) {
if ((!truthy(({ const Value t223903 = get(sc_91532, NM(197), SITE(140902)); ({ const Value t223904[] = {Value(({ double t223907 = ({ double t223906 = ({ Value t223905 = get(q2_91579, NM(135), SITE(140903)); (num(t223905) * G.DEEP4_3565); }); (t223906 / G.PIECE_3563); }); (t223907 + k_91582); }))}; invoke(t223903, NM(57), SITE(140904), t223904, uint32_t(1)); }); })) && ({ double t223912 = ({ double t223911 = (({ double t223910 = ({ double t223909 = ({ Value t223908 = get(q2_91579, NM(135), SITE(140905)); (num(t223908) * G.DEEP4_3565); }); (t223909 / G.PIECE_3563); }); (t223910 + k_91582); }) + 1.0); (t223911 * G.PIECE_3563); }); (t223912 > (num(s2_91493) - 40.0)); }))) {
(void)(all6_91580 = false);
}
} }
(void)({ const Value t223914 = q2_91579; Value t223913 = get(t223914, NM(1204), SITE(140906)); if (t223913.none()) { t223913 = (truthy(once3_91554) ? Value((-9.0)) : time_91498); set(t223914, NM(1204), t223913, SITE(140907)); } t223913; });
if (all6_91580) {
(void)({ const Value t223916 = q2_91579; Value t223915 = get(t223916, NM(928), SITE(140908)); if (t223915.none()) { t223915 = (truthy(once3_91554) ? Value((-9.0)) : time_91498); set(t223916, NM(928), t223915, SITE(140909)); } t223915; });
} else {
if ((({ Value t223917 = get(q2_91579, NM(928), SITE(140910)); !equal(t223917, ({ 0.0; undefined; })); }) && !truthy(get(q2_91579, NM(385), SITE(140911))))) {
{
(void)({ const Value t223918 = ({ 0.0; undefined; }); set(q2_91579, NM(928), t223918, SITE(140912)); t223918; });
(void)({ const double t223919 = (-9.0); set(q2_91579, NM(1204), Value(t223919), SITE(140913)); t223919; });
}
}
}
Value f4_91581 = (({ Value t223921 = get(q2_91579, NM(928), SITE(140915)); equal(t223921, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t223920[] = {Value(((num(time_91498) - num(get(q2_91579, NM(928), SITE(140914)))) / 1.2))}; call(G.clamp4_222, undefined, t223920, uint32_t(1)); }));
if (less(f4_91581, Value(1.0), 3)) {
{
if (truthy(get(q2_91579, NM(385), SITE(140916)))) {
(void)({ const Value t223922 = get(sc_91532, NM(299), SITE(140917)); ({ const Value t223923[] = {get(q2_91579, NM(135), SITE(140918))}; invoke(t223922, NM(496), SITE(140919), t223923, uint32_t(1)); }); });
}
continue;
}
}
{ double k_91583 = 0.0;
for (; ({ double t223926 = k_91583; (t223926 < ({ double t223925 = G.DEEP4_3565; (t223925 / G.PIECE_3563); })); }); (k_91583 = (k_91583 + 1.0))) {
{
Value n3_91584 = ({ const Value t223927 = get(sc_91532, NM(197), SITE(140920)); ({ const Value t223928[] = {Value(({ double t223931 = ({ double t223930 = ({ Value t223929 = get(q2_91579, NM(135), SITE(140921)); (num(t223929) * G.DEEP4_3565); }); (t223930 / G.PIECE_3563); }); (t223931 + k_91583); }))}; invoke(t223927, NM(176), SITE(140922), t223928, uint32_t(1)); }); });
if (truthy(n3_91584)) {
(void)({ const Value t223932 = f4_91581; set(n3_91584, NM(1786), t223932, SITE(140923)); t223932; });
}
}
} }
(void)({ const Value t223935 = (less(f4_91581, Value(0.0), 1) ? Value((-num(f4_91581))) : (({ Value t223934 = get(q2_91579, NM(928), SITE(140925)); !equal(t223934, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t223933[] = {Value(((num(time_91498) - num(get(q2_91579, NM(1204), SITE(140924)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_222, undefined, t223933, uint32_t(3)); }))); set(q2_91579, NM(1786), t223935, SITE(140926)); t223935; });
(void)({ const Value t223936 = wide4_91553; ({ const Value t223937[] = {q2_91579}; invoke(t223936, NM(2), SITE(140927), t223937, uint32_t(1)); }); });
}
}
(void)({ const bool t223938 = false; set(sc_91532, NM(1273), Value(t223938), SITE(140928)); t223938; });
Value wood4_91555 = ({ const Value t223943 = ({ const Value t223941 = ({ Arr* t223939 = array(1); spread(t223939, ({ const Value t223940 = get(sc_91532, NM(621), SITE(140929)); invoke(t223940, NM(1296), SITE(140930), nullptr, uint32_t(0)); })); Value{t223939}; }); ({ const Value t223942[] = {Value(function(w15589, "", 1, {s2_91493, back5_91505}, 2))}; invoke(t223941, NM(52), SITE(140931), t223942, uint32_t(1)); }); }); ({ const Value t223944[] = {Value(function(w15590, "", 2, {}, 2))}; invoke(t223943, NM(67), SITE(140932), t223944, uint32_t(1)); }); });
{ Value i_91588 = lengthOf(near13_91552, SITE(140933));
for (; truthy(({ const double t223946 = num(i_91588); i_91588 = Value((t223946 - 1.0)); t223946; })); ) {
{
Value q2_91589 = element(near13_91552, i_91588);
(void)({ const Value t223947 = gl_91494; ({ const Value t223948[] = {TX(2491), f15586(q2_91589, ex_91517, ey_91518, ez_91519)}; invoke(t223947, NM(179), SITE(140934), t223948, uint32_t(2)); }); });
(void)({ const Value t223949 = gl_91494; ({ const Value t223950[] = {TX(2490), get(q2_91589, NM(1786), SITE(140935))}; invoke(t223949, NM(179), SITE(140936), t223950, uint32_t(2)); }); });
(void)({ const Value t223951 = gl_91494; ({ const Value t223952[] = {get(q2_91589, NM(78), SITE(140937))}; invoke(t223951, NM(307), SITE(140938), t223952, uint32_t(1)); }); });
for (Walk t223953(get(q2_91589, NM(440), SITE(140939))); t223953.next();) { Value i2_91590 = t223953.now();
if (truthy(({ Value t223955; t223955 = ({ const Value t223956 = i2_91590; if (t223956.none()) goto L223954; get(t223956, NM(253), SITE(140940)); }); L223954: t223955; }))) {
(void)({ const Value t223957 = gl_91494; ({ const Value t223958[] = {get(i2_91590, NM(253), SITE(140941))}; invoke(t223957, NM(307), SITE(140942), t223958, uint32_t(1)); }); });
}
}
}
} }
for (Walk t223959(wide4_91553); t223959.next();) { Value q2_91591 = t223959.now();
{
(void)({ const Value t223960 = gl_91494; ({ const Value t223961[] = {TX(2491), f15586(q2_91591, ex_91517, ey_91518, ez_91519)}; invoke(t223960, NM(179), SITE(140943), t223961, uint32_t(2)); }); });
(void)({ const Value t223962 = gl_91494; ({ const Value t223963[] = {TX(2490), get(q2_91591, NM(1786), SITE(140944))}; invoke(t223962, NM(179), SITE(140945), t223963, uint32_t(2)); }); });
(void)({ const Value t223964 = gl_91494; ({ const Value t223965[] = {get(q2_91591, NM(78), SITE(140946))}; invoke(t223964, NM(307), SITE(140947), t223965, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(325), SITE(140948)))) {
(void)({ const Value t223966 = self; ({ const Value t223967[] = {TX(1577), Value(function(w15591, "", 0, {st4_91490, s2_91493, time_91498, self}, 2))}; invoke(t223966, NM(301), SITE(140949), t223967, uint32_t(2)); }); });
}
if (truthy(({ const bool t223970 = (!truthy(get(W8_91497, NM(92), SITE(140950))) && !truthy(get(self, NM(325), SITE(140951)))); !t223970 ? Value(t223970) : ({ const Value t223968 = self; ({ const Value t223969[] = {TX(13445), Value(function(w15592, "", 0, {K_91524, s2_91493, time_91498, self}, 2))}; invoke(t223968, NM(301), SITE(140952), t223969, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t223971 = gl_91494; ({ const Value t223972[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t223971, NM(179), SITE(140953), t223972, uint32_t(2)); }); });
(void)({ const Value t223973 = gl_91494; ({ const Value t223974[] = {TX(2490), Value(1.0)}; invoke(t223973, NM(179), SITE(140954), t223974, uint32_t(2)); }); });
(void)({ const Value t223975 = gl_91494; ({ const Value t223976[] = {TX(1763), get(get(get(self, NM(3303), SITE(140955)), NM(171), SITE(140956)), NM(181), SITE(140957)), Value((num(get(get(get(self, NM(3303), SITE(140958)), NM(171), SITE(140959)), NM(115), SITE(140960))) * 6.0))}; invoke(t223975, NM(790), SITE(140961), t223976, uint32_t(3)); }); });
}
}
(void)({ const Value t223977 = gl_91494; ({ const Value t223978[] = {TX(2787), made(SHAPE(2161), {({ Value t223980 = G.NAMED_4115; element(t223980, (equal(kind3_91546, TX(52)) ? ({ const Value t223979 = get(M7_91544, NM(1304), SITE(140962)); truthy(t223979) ? t223979 : get(M7_91544, NM(553), SITE(140963)); }) : get(M7_91544, NM(553), SITE(140964)))); }), ({ Value t223984 = G.NAMED_4115; element(t223984, ({ const Value t223983 = ({ const Value t223982 = ({ const bool t223981 = equal(kind3_91546, TX(52)); !t223981 ? Value(t223981) : get(M7_91544, NM(1304), SITE(140965)); }); truthy(t223982) ? t223982 : get(M7_91544, NM(978), SITE(140966)); }); truthy(t223983) ? t223983 : get(M7_91544, NM(553), SITE(140967)); })); }), Value((truthy(get(M7_91544, NM(1303), SITE(140968))) ? 1.0 : 0.0)), ({ Value t223985 = G.NAMED_4115; element(t223985, get(M7_91544, NM(187), SITE(140969))); }), listed({element(dash_91547, 0.0), element(dash_91547, 1.0), element(dash_91547, 0.0), element(dash_91547, 1.0)}), wet__91531, Value((num(tar__91529) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t223977, NM(599), SITE(140970), t223978, uint32_t(2)); }); });
for (Walk t223986(({ Arr* t223987 = array(2); spread(t223987, near13_91552); spread(t223987, wide4_91553); Value{t223987}; })); t223986.next();) { Value q2_91592 = t223986.now();
{
(void)({ const Value t223988 = gl_91494; ({ const Value t223989[] = {TX(2491), f15586(q2_91592, ex_91517, ey_91518, ez_91519)}; invoke(t223988, NM(179), SITE(140971), t223989, uint32_t(2)); }); });
(void)({ const Value t223990 = gl_91494; ({ const Value t223991[] = {TX(2490), get(q2_91592, NM(1786), SITE(140972))}; invoke(t223990, NM(179), SITE(140973), t223991, uint32_t(2)); }); });
if (truthy(get(q2_91592, NM(412), SITE(140974)))) {
(void)({ const Value t223992 = gl_91494; ({ const Value t223993[] = {get(q2_91592, NM(412), SITE(140975))}; invoke(t223992, NM(307), SITE(140976), t223993, uint32_t(1)); }); });
}
}
}
(void)({ const Value t223994 = g_91495; ({ const Value t223995[] = {get(g_91495, NM(1673), SITE(140977))}; invoke(t223994, NM(1674), SITE(140978), t223995, uint32_t(1)); }); });
{
double cover3_91593 = (1.0 - (0.9 * num(({ const Value t223996[] = {Value(((num(tar__91529) * 1.4) - 0.2))}; call(G.clamp4_222, undefined, t223996, uint32_t(1)); }))));
if ((cover3_91593 > 0.1)) {
{
(void)({ const Value t223997 = g_91495; ({ const Value t223998[] = {get(g_91495, NM(3338), SITE(140979)), get(g_91495, NM(3339), SITE(140980)), get(g_91495, NM(3235), SITE(140981)), get(g_91495, NM(3233), SITE(140982))}; invoke(t223997, NM(3236), SITE(140983), t223998, uint32_t(4)); }); });
(void)({ const Value t223999 = g_91495; ({ const Value t224000[] = {Value(false)}; invoke(t223999, NM(1675), SITE(140984), t224000, uint32_t(1)); }); });
(void)({ const Value t224001 = g_91495; ({ const Value t224002[] = {get(g_91495, NM(3340), SITE(140985))}; invoke(t224001, NM(1674), SITE(140986), t224002, uint32_t(1)); }); });
(void)({ const Value t224003 = g_91495; ({ const Value t224004[] = {Value((-1.0)), Value((-2.0))}; invoke(t224003, NM(3341), SITE(140987), t224004, uint32_t(2)); }); });
double run9_91594 = (num(({ const Value t224005 = get(st4_91490, NM(167), SITE(140988)); truthy(t224005) ? t224005 : Value(0.0); })) * 0.01);
(void)({ const Value t224006 = gl_91494; ({ const Value t224007[] = {TX(8807), made(SHAPE(2162), {listed({Value((1.0 / (num(f3_91522) * num(dpr2_91534)))), Value((std::sin(num(get(me_91507, NM(95), SITE(140989)))) * run9_91594)), Value(((-std::cos(num(get(me_91507, NM(95), SITE(140990))))) * run9_91594)), Value((3.912 / Jmax(30.0, num(visible_91530))))}), Value(cover3_91593)})}; invoke(t224006, NM(599), SITE(140991), t224007, uint32_t(2)); }); });
for (Walk t224008(near13_91552); t224008.next();) { Value q2_91595 = t224008.now();
if (truthy(({ const Value t224010 = get(q2_91595, NM(2394), SITE(140992)); !truthy(t224010) ? t224010 : Value(({ Value t224009 = get(q2_91595, NM(77), SITE(140993)); less(t224009, add(s2_91493, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t224011 = gl_91494; ({ const Value t224012[] = {TX(2491), f15586(q2_91595, ex_91517, ey_91518, ez_91519)}; invoke(t224011, NM(179), SITE(140994), t224012, uint32_t(2)); }); });
(void)({ const Value t224013 = gl_91494; ({ const Value t224014[] = {get(q2_91595, NM(2394), SITE(140995))}; invoke(t224013, NM(307), SITE(140996), t224014, uint32_t(1)); }); });
}
}
}
(void)({ const Value t224015 = g_91495; ({ const Value t224016[] = {get(g_91495, NM(3340), SITE(140997))}; invoke(t224015, NM(3222), SITE(140998), t224016, uint32_t(1)); }); });
(void)({ const Value t224017 = g_91495; ({ const Value t224018[] = {Value(true)}; invoke(t224017, NM(1675), SITE(140999), t224018, uint32_t(1)); }); });
(void)({ const Value t224019 = g_91495; ({ const Value t224020[] = {get(g_91495, NM(3233), SITE(141000)), get(g_91495, NM(3234), SITE(141001))}; invoke(t224019, NM(3279), SITE(141002), t224020, uint32_t(2)); }); });
}
}
}
if (truthy(get(W8_91497, NM(92), SITE(141003)))) {
{
(void)f4199(self, st4_91490);
(void)({ const Value t224021 = self; ({ const Value t224022[] = {TX(13446), Value(function(w15593, "", 0, {st4_91490, self}, 2))}; invoke(t224021, NM(301), SITE(141004), t224022, uint32_t(2)); }); });
(void)({ const Value t224023 = self; ({ const Value t224024[] = {TX(13447), Value(function(w15594, "", 0, {st4_91490, self}, 2))}; invoke(t224023, NM(301), SITE(141005), t224024, uint32_t(2)); }); });
(void)f4204(self, st4_91490);
}
}
for (Walk t224025(({ const Value t224027 = get(st4_91490, NM(3343), SITE(141006)); truthy(t224027) ? t224027 : Value(array()); })); t224025.next();) { const Value t224026 = listOf(t224025.now()); Value w2_91596 = element(t224026, 0.0); Value q2_91597 = element(t224026, 1.0);
(void)({ const Value t224028 = w2_91596; ({ const Value t224029[] = {self, q2_91597, L3_91525, Value((((num(s2_91493) - num(get(q2_91597, NM(53), SITE(141007)))) - num(back5_91505)) - 3.0))}; invoke(t224028, NM(1012), SITE(141008), t224029, uint32_t(4)); }); });
}
(void)({ const Value t224030 = self; ({ const Value t224031[] = {near13_91552, (truthy(buried_91550) ? Value(array()) : ({ const Value t224034 = ({ Arr* t224032 = array(1); spread(t224032, ({ const Value t224033 = get(sc_91532, NM(337), SITE(141009)); invoke(t224033, NM(1296), SITE(141010), nullptr, uint32_t(0)); })); Value{t224032}; }); ({ const Value t224035[] = {Value(function(w15595, "", 1, {s2_91493}, 2))}; invoke(t224034, NM(52), SITE(141011), t224035, uint32_t(1)); }); })), K_91524, L3_91525, lit6_91533, O2_91551, Value((G.SEE2_3564 * 0.98)), get(self, NM(325), SITE(141012))}; invoke(t224030, NM(976), SITE(141013), t224031, uint32_t(8)); }); });
if (truthy(get(st4_91490, NM(790), SITE(141014)))) {
(void)({ const Value t224036 = self; ({ const Value t224037[] = {TX(13448), Value(function(w15596, "", 0, {K_91524, L3_91525, self}, 2))}; invoke(t224036, NM(301), SITE(141015), t224037, uint32_t(2)); }); });
}
for (Walk t224038(({ const Value t224040 = get(st4_91490, NM(3343), SITE(141016)); truthy(t224040) ? t224040 : Value(array()); })); t224038.next();) { const Value t224039 = listOf(t224038.now()); Value w2_91599 = element(t224039, 0.0); Value q2_91600 = element(t224039, 1.0);
(void)({ const Value t224041 = w2_91599; ({ const Value t224042[] = {self, q2_91600}; invoke(t224041, NM(2951), SITE(141017), t224042, uint32_t(2)); }); });
}
(void)({ const Value t224043 = g_91495; ({ const Value t224044[] = {get(g_91495, NM(1673), SITE(141018))}; invoke(t224043, NM(1674), SITE(141019), t224044, uint32_t(1)); }); });
(void)({ const Value t224045 = get(K_91524, NM(124), SITE(141020)); set(self, NM(3344), t224045, SITE(141021)); t224045; });
(void)({ const Value t224046 = Value(array()); set(self, NM(461), t224046, SITE(141022)); t224046; });
{
Value on13_91601 = ({ const Value t224047[] = {get(L3_91525, NM(203), SITE(141023)), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t224047, uint32_t(3)); });
if (less(on13_91601, Value(0.02), 1)) {
{
for (Walk t224048(near13_91552); t224048.next();) { Value q2_91602 = t224048.now();
if (((num(get(q2_91602, NM(77), SITE(141024))) - num(s2_91493)) < 260.0)) {
{
for (Walk t224049(get(q2_91602, NM(258), SITE(141025))); t224049.next();) { Value l_91603 = t224049.now();
if (truthy(get(l_91603, NM(1677), SITE(141026)))) {
(void)({ const Value t224050 = get(self, NM(461), SITE(141027)); ({ const Value t224051[] = {listed({Value((num(({ Value t224052 = element(get(l_91603, NM(221), SITE(141028)), 0.0); add(t224052, get(q2_91602, NM(7), SITE(141029))); })) - num(ex_91517))), Value((num(({ Value t224053 = element(get(l_91603, NM(221), SITE(141030)), 1.0); add(t224053, get(q2_91602, NM(8), SITE(141031))); })) - num(ey_91518))), Value((num(({ Value t224054 = element(get(l_91603, NM(221), SITE(141032)), 2.0); add(t224054, get(q2_91602, NM(108), SITE(141033))); })) - num(ez_91519))), Value(({ double t224056 = (num(on13_91601) * Jmin(1.0, (num(get(l_91603, NM(95), SITE(141034))) / 0.7))); (t224056 * num(({ const Value t224055 = get(l_91603, NM(135), SITE(141035)); !t224055.none() ? t224055 : Value(1.0); }))); })), get(l_91603, NM(128), SITE(141036))})}; invoke(t224050, NM(2), SITE(141037), t224051, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t224057 = self; ({ const Value t224058[] = {s2_91493}; invoke(t224057, NM(2199), SITE(141038), t224058, uint32_t(1)); }); });
if (truthy(get(st4_91490, NM(1034), SITE(141039)))) {
{
Value q2_91604 = ({ const Value t224059 = T4_91496; ({ const Value t224060[] = {s2_91493, Value(object())}; invoke(t224059, NM(53), SITE(141040), t224060, uint32_t(2)); }); });
(void)({ const Value t224061 = self; ({ const Value t224062[] = {get(get(st4_91490, NM(1034), SITE(141041)), NM(537), SITE(141042)), listed({({ Value t224063 = get(q2_91604, NM(7), SITE(141043)); add(t224063, Value((std::cos(num(get(q2_91604, NM(95), SITE(141044)))) * num(side7_91506)))); }), get(q2_91604, NM(8), SITE(141045)), ({ Value t224064 = get(q2_91604, NM(108), SITE(141046)); add(t224064, Value((std::sin(num(get(q2_91604, NM(95), SITE(141047)))) * num(side7_91506)))); })}), ({ Value t224066 = get(q2_91604, NM(95), SITE(141048)); add(t224066, ({ const Value t224065 = get(get(st4_91490, NM(1034), SITE(141049)), NM(95), SITE(141050)); truthy(t224065) ? t224065 : Value(0.0); })); }), Value(std::atan(gr_91511)), Value(0.0), listed({get(K_91524, NM(1314), SITE(141051)), ({ const Value t224067 = get(get(st4_91490, NM(1034), SITE(141052)), NM(535), SITE(141053)); truthy(t224067) ? t224067 : Value(0.0); }), get(K_91524, NM(1314), SITE(141054))}), K_91524, L3_91525}; invoke(t224061, NM(6), SITE(141055), t224062, uint32_t(8)); }); });
}
}
(void)({ const Value t224068 = gl_91494; ({ const Value t224069[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t224068, NM(599), SITE(141056), t224069, uint32_t(2)); }); });

bool glowing_91557 = less(get(L3_91525, NM(203), SITE(141057)), Value(0.03), 1);
if (!truthy(buried_91550)) {
{
(void)f15599(Value(function(w15600, "", 1, {gl_91494, sc_91532, s2_91493, eye4_91515, lit6_91533, self}, 2)), glowing_91557, g_91495);
(void)({ const Value t224070 = gl_91494; ({ const Value t224071[] = {TX(508), listed({Value(0.0), Value(0.0)})}; invoke(t224070, NM(179), SITE(141058), t224071, uint32_t(2)); }); });
}
}
(void)({ const Value t224072 = gl_91494; ({ const Value t224073[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224072, NM(179), SITE(141059), t224073, uint32_t(2)); }); });
(void)({ const Value t224074 = gl_91494; ({ const Value t224075[] = {TX(13403), listed({Value(1.0), Value(0.0), Value((G.TREES3_3568 * 0.96)), Value(0.0)})}; invoke(t224074, NM(179), SITE(141060), t224075, uint32_t(2)); }); });
if (truthy(get(sc_91532, NM(2636), SITE(141061)))) {
{
(void)({ const Value t224076 = gl_91494; ({ const Value t224077[] = {({ const Value t224078 = get(sc_91532, NM(1321), SITE(141062)); ({ const Value t224079[] = {get(sc_91532, NM(2636), SITE(141063))}; invoke(t224078, NM(176), SITE(141064), t224079, uint32_t(1)); }); })}; invoke(t224076, NM(919), SITE(141065), t224077, uint32_t(1)); }); });
for (Walk t224080(wood4_91555); t224080.next();) { Value q2_91615 = t224080.now();
{
(void)({ const Value t224081 = g_91495; ({ const Value t224082[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_91615, NM(77), SITE(141066))) - num(s2_91493)) < 160.0))}; invoke(t224081, NM(3345), SITE(141067), t224082, uint32_t(4)); }); });
(void)({ const Value t224083 = gl_91494; ({ const Value t224084[] = {TX(2491), f15586(q2_91615, ex_91517, ey_91518, ez_91519)}; invoke(t224083, NM(179), SITE(141068), t224084, uint32_t(2)); }); });
(void)({ const Value t224085 = gl_91494; ({ const Value t224086[] = {get(q2_91615, NM(219), SITE(141069))}; invoke(t224085, NM(307), SITE(141070), t224086, uint32_t(1)); }); });
}
}
(void)({ const Value t224087 = g_91495; ({ const Value t224088[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224087, NM(3345), SITE(141071), t224088, uint32_t(4)); }); });
}
}
(void)({ Value t224090; t224090 = ({ const Value t224091 = get(self, NM(325), SITE(141072)); if (t224091.none()) goto L224089; ({ const Value t224092[] = {near13_91552, wide4_91553, O2_91551}; invoke(t224091, NM(337), SITE(141073), t224092, uint32_t(3)); }); }); L224089: t224090; });
if (truthy(get(self, NM(325), SITE(141074)))) {
{
(void)({ const Value t224093 = gl_91494; ({ const Value t224094[] = {TX(2420)}; invoke(t224093, NM(599), SITE(141075), t224094, uint32_t(1)); }); });
(void)({ const Value t224095 = gl_91494; ({ const Value t224096[] = {TX(13403), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), Value(0.0)})}; invoke(t224095, NM(179), SITE(141076), t224096, uint32_t(2)); }); });
}
}
(void)f15599(Value(function(w15603, "", 1, {gl_91494, near13_91552, s2_91493, O2_91551, lit6_91533, ex_91517, ey_91518, ez_91519}, 2)), glowing_91557, g_91495);
(void)({ const Value t224097 = gl_91494; ({ const Value t224098[] = {TX(13403), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), Value(0.0)})}; invoke(t224097, NM(179), SITE(141077), t224098, uint32_t(2)); }); });
(void)({ Value t224100; t224100 = ({ const Value t224101 = get(self, NM(325), SITE(141078)); if (t224101.none()) goto L224099; ({ const Value t224102[] = {near13_91552, wide4_91553, O2_91551}; invoke(t224101, NM(3346), SITE(141079), t224102, uint32_t(3)); }); }); L224099: t224100; });
(void)({ const Value t224103 = gl_91494; ({ const Value t224104[] = {TX(2420)}; invoke(t224103, NM(599), SITE(141080), t224104, uint32_t(1)); }); });
if (truthy(({ const Value t224105 = get(st4_91490, NM(790), SITE(141081)); !truthy(t224105) ? t224105 : Value(!truthy(get(W8_91497, NM(92), SITE(141082)))); }))) {
{
(void)({ const Value t224106 = gl_91494; ({ const Value t224107[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224106, NM(179), SITE(141083), t224107, uint32_t(2)); }); });
Value yard4_91621 = ({ const Value t224110 = ({ const Value t224108 = self; ({ const Value t224109[] = {TX(2848), Value(function(w15605, "", 0, {K_91524, st4_91490, s2_91493, self}, 2))}; invoke(t224108, NM(301), SITE(141084), t224109, uint32_t(2)); }); }); truthy(t224110) ? t224110 : Value(array()); }); Value alive2_91622 = ({ const Value t224113 = ({ const Value t224111 = self; ({ const Value t224112[] = {TX(4084), Value(function(w15606, "", 0, {K_91524, st4_91490, s2_91493, self}, 2))}; invoke(t224111, NM(301), SITE(141085), t224112, uint32_t(2)); }); }); truthy(t224113) ? t224113 : Value(array()); });
(void)({ const Value t224114 = self; ({ const Value t224115[] = {TX(1860), Value(function(w15607, "", 0, {K_91524, s2_91493, yard4_91621, alive2_91622, self}, 2))}; invoke(t224114, NM(301), SITE(141086), t224115, uint32_t(2)); }); });
(void)({ const Value t224116 = self; ({ const Value t224117[] = {TX(1816), Value(function(w15608, "", 0, {K_91524, st4_91490, s2_91493, self}, 2))}; invoke(t224116, NM(301), SITE(141087), t224117, uint32_t(2)); }); });
(void)({ const Value t224118 = self; ({ const Value t224119[] = {TX(13449), Value(function(w15609, "", 0, {st4_91490, lit6_91533, self}, 2))}; invoke(t224118, NM(301), SITE(141088), t224119, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t224123 = get(st4_91490, NM(790), SITE(141089)); !truthy(t224123) ? t224123 : ({ Value t224121; t224121 = ({ const Value t224122 = get(st4_91490, NM(92), SITE(141090)); if (t224122.none()) goto L224120; get(t224122, NM(1035), SITE(141091)); }); L224120: t224121; }); }))) {
{
(void)({ const Value t224124 = gl_91494; ({ const Value t224125[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224124, NM(179), SITE(141092), t224125, uint32_t(2)); }); });
(void)({ const Value t224126 = self; ({ const Value t224127[] = {TX(13450), Value(function(w15610, "", 0, {st4_91490, K_91524, L3_91525, self}, 2))}; invoke(t224126, NM(301), SITE(141093), t224127, uint32_t(2)); }); });
(void)({ const Value t224128 = self; ({ const Value t224129[] = {TX(1068), Value(function(w15611, "", 0, {st4_91490, self}, 2))}; invoke(t224128, NM(301), SITE(141094), t224129, uint32_t(2)); }); });
}
}
Value fwd_91559 = listed({Value(std::sin(num(get(me_91507, NM(95), SITE(141095))))), Value(0.0), Value((-std::cos(num(get(me_91507, NM(95), SITE(141096))))))}); Value rgt_91560 = listed({Value(std::cos(num(get(me_91507, NM(95), SITE(141097))))), Value(0.0), Value(std::sin(num(get(me_91507, NM(95), SITE(141098)))))}); double gust2_91561 = (truthy(get(here3_91526, NM(453), SITE(141100))) ? 0.0 : (truthy(get(here3_91526, NM(249), SITE(141099))) ? 0.5 : 1.0)); Value wind_91562 = ({ const Value t224130 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t224131[] = {Value(function(w15612, "", 1, {Value(gust2_91561), here3_91526, fwd_91559, rgt_91560}, 2))}; invoke(t224130, NM(16), SITE(141101), t224131, uint32_t(1)); }); }); Value v_91563 = ({ const Value t224132 = get(st4_91490, NM(167), SITE(141102)); truthy(t224132) ? t224132 : Value(0.0); });
(void)({ const Value t224133 = gl_91494; ({ const Value t224134[] = {TX(1742), made(SHAPE(2163), {Value(0.0), Value(150.0), ({ const Value t224135 = wind_91562; ({ const Value t224136[] = {Value(function(w15613, "", 1, {}, 2))}; invoke(t224135, NM(16), SITE(141103), t224136, uint32_t(1)); }); })})}; invoke(t224133, NM(599), SITE(141104), t224134, uint32_t(2)); }); });
for (Walk t224137(near13_91552); t224137.next();) { Value q2_91625 = t224137.now();
if (truthy(({ const Value t224139 = get(q2_91625, NM(833), SITE(141105)); !truthy(t224139) ? t224139 : Value(({ Value t224138 = get(q2_91625, NM(77), SITE(141106)); less(t224138, add(s2_91493, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t224140 = gl_91494; ({ const Value t224141[] = {get(q2_91625, NM(3265), SITE(141107))}; invoke(t224140, NM(919), SITE(141108), t224141, uint32_t(1)); }); });
(void)({ const Value t224142 = gl_91494; ({ const Value t224143[] = {TX(2491), f15586(q2_91625, ex_91517, ey_91518, ez_91519)}; invoke(t224142, NM(179), SITE(141109), t224143, uint32_t(2)); }); });
(void)({ const Value t224144 = gl_91494; ({ const Value t224145[] = {get(q2_91625, NM(833), SITE(141110))}; invoke(t224144, NM(307), SITE(141111), t224145, uint32_t(1)); }); });
}
}
}
if (truthy(get(W8_91497, NM(92), SITE(141112)))) {
{
(void)({ const Value t224146 = gl_91494; ({ const Value t224147[] = {TX(2483), made(SHAPE(2164), {Value(0.0), ({ const Value t224151 = ({ Value t224149; t224149 = ({ const Value t224150 = get(st4_91490, NM(92), SITE(141113)); if (t224150.none()) goto L224148; get(t224150, NM(1104), SITE(141114)); }); L224148: t224149; }); !t224151.none() ? t224151 : Value(0.2); })})}; invoke(t224146, NM(599), SITE(141115), t224147, uint32_t(2)); }); });
for (Walk t224152(near13_91552); t224152.next();) { Value q2_91626 = t224152.now();
if (truthy(({ const Value t224153 = get(q2_91626, NM(1454), SITE(141116)); !truthy(t224153) ? t224153 : get(q2_91626, NM(3266), SITE(141117)); }))) {
{
(void)({ const Value t224154 = gl_91494; ({ const Value t224155[] = {get(q2_91626, NM(3266), SITE(141118))}; invoke(t224154, NM(919), SITE(141119), t224155, uint32_t(1)); }); });
(void)({ const Value t224156 = gl_91494; ({ const Value t224157[] = {TX(2491), f15586(q2_91626, ex_91517, ey_91518, ez_91519)}; invoke(t224156, NM(179), SITE(141120), t224157, uint32_t(2)); }); });
(void)({ const Value t224158 = gl_91494; ({ const Value t224159[] = {get(q2_91626, NM(1454), SITE(141121))}; invoke(t224158, NM(307), SITE(141122), t224159, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t224160 = get(st4_91490, NM(790), SITE(141123)); !truthy(t224160) ? t224160 : Value(!truthy(get(st4_91490, NM(499), SITE(141124)))); }))) {
(void)({ const Value t224161 = self; ({ const Value t224162[] = {K_91524, L3_91525, st4_91490, s2_91493, side7_91506, wind_91562, time_91498}; invoke(t224161, NM(3347), SITE(141125), t224162, uint32_t(7)); }); });
}
double px3_91564 = (1.0 / (num(f3_91522) * num(dpr2_91534)));
(void)({ const Value t224163 = get(self, NM(1930), SITE(141126)); ({ const Value t224164[] = {self, K_91524, L3_91525, made(SHAPE(2165), {eye4_91515, listed({Value((num(element(fwd_91559, 0.0)) * num(v_91563))), Value((num(v_91563) * gr_91511)), Value((num(element(fwd_91559, 2.0)) * num(v_91563)))}), wind_91562, dt_91499, Value(px3_91564), get(self, NM(1670), SITE(141127)), Value((num(add(get(me_91507, NM(8), SITE(141128)), Value(0.02))) - num(ey_91518))), Value(gr_91511)})}; invoke(t224163, NM(307), SITE(141129), t224164, uint32_t(4)); }); });
(void)({ const Value t224165 = g_91495; ({ const Value t224166[] = {get(g_91495, NM(3276), SITE(141130))}; invoke(t224165, NM(3222), SITE(141131), t224166, uint32_t(1)); }); });
(void)({ const double t224167 = 0.0; set(self, NM(3318), Value(t224167), SITE(141132)); t224167; });
(void)({ const bool t224168 = !in__91503; set(self, NM(3312), Value(t224168), SITE(141133)); t224168; });
{
double k_91627 = (truthy(get(st4_91490, NM(790), SITE(141137))) ? ({ double t224174 = (truthy(({ Value t224172; t224172 = ({ const Value t224173 = get(W8_91497, NM(1746), SITE(141134)); if (t224173.none()) goto L224171; get(t224173, NM(249), SITE(141135)); }); L224171: t224172; })) ? (0.045 * num(({ const Value t224169[] = {v_91563, Value(9.0), Value(30.0)}; call(G.ease_225, undefined, t224169, uint32_t(3)); }))) : (0.17 * num(({ const Value t224170[] = {v_91563, Value(50.0), Value(90.0)}; call(G.ease_225, undefined, t224170, uint32_t(3)); })))); (t224174 * num(get(L3_91525, NM(203), SITE(141136)))); }) : 0.0);
(void)({ const double t224175 = k_91627; set(self, NM(382), Value(t224175), SITE(141138)); t224175; });
(void)({ const Value t224176 = ((k_91627 > 0.004) ? listed({Value(((num(element(fwd_91559, 0.0)) * num(v_91563)) * k_91627)), Value(((num(v_91563) * gr_91511) * k_91627)), Value(((num(element(fwd_91559, 2.0)) * num(v_91563)) * k_91627))}) : null); set(self, NM(824), t224176, SITE(141139)); t224176; });
}
(void)({ const Value t224177 = self; ({ const Value t224178[] = {near13_91552, K_91524, L3_91525, s2_91493, time_91498}; invoke(t224177, NM(72), SITE(141140), t224178, uint32_t(5)); }); });
(void)({ Value t224180; t224180 = ({ const Value t224181 = get(self, NM(325), SITE(141141)); if (t224181.none()) goto L224179; invoke(t224181, NM(1470), SITE(141142), nullptr, uint32_t(0)); }); L224179: t224180; });
if (truthy(get(W8_91497, NM(92), SITE(141143)))) {
(void)f4206(self, st4_91490);
}
for (Walk t224182(({ const Value t224184 = get(st4_91490, NM(3343), SITE(141144)); truthy(t224184) ? t224184 : Value(array()); })); t224182.next();) { const Value t224183 = listOf(t224182.now()); Value w2_91628 = element(t224183, 0.0); Value q2_91629 = element(t224183, 1.0);
(void)({ const Value t224185 = w2_91628; ({ const Value t224186[] = {self, q2_91629}; invoke(t224185, NM(3348), SITE(141145), t224186, uint32_t(2)); }); });
}
for (Walk t224187(({ const Value t224189 = get(get(self, NM(3303), SITE(141146)), NM(258), SITE(141147)); truthy(t224189) ? t224189 : Value(array()); })); t224187.next();) { const Value t224188 = listOf(t224187.now()); Value p_91630 = element(t224188, 0.0); Value c3_91631 = element(t224188, 1.0); Value a2_91632 = element(t224188, 2.0);
(void)({ const Value t224190 = self; ({ const Value t224191[] = {({ const Value t224192 = p_91630; ({ const Value t224193[] = {Value(function(w15614, "", 2, {self}, 2))}; invoke(t224192, NM(16), SITE(141148), t224193, uint32_t(1)); }); }), Value((1.1 + (({ Value t224194 = element(p_91630, 0.0); Jhypot(num(t224194), num(element(p_91630, 2.0))); }) * 0.006))), c3_91631, Value((num(a2_91632) * num(get(get(self, NM(3303), SITE(141149)), NM(203), SITE(141150)))))}; invoke(t224190, NM(826), SITE(141151), t224191, uint32_t(4)); }); });
}
if (truthy(get(st4_91490, NM(790), SITE(141152)))) {
(void)({ const Value t224195 = get(self, NM(979), SITE(141153)); ({ const Value t224196[] = {self, K_91524, L3_91525, time_91498}; invoke(t224195, NM(314), SITE(141154), t224196, uint32_t(4)); }); });
}
(void)({ const Value t224197 = g_91495; ({ const Value t224198[] = {Value(false)}; invoke(t224197, NM(1675), SITE(141155), t224198, uint32_t(1)); }); });
(void)({ const Value t224199 = g_91495; ({ const Value t224200[] = {get(g_91495, NM(3233), SITE(141156)), get(g_91495, NM(3278), SITE(141157))}; invoke(t224199, NM(3279), SITE(141158), t224200, uint32_t(2)); }); });
(void)({ const Value t224201 = gl_91494; ({ const Value t224202[] = {TX(13405)}; invoke(t224201, NM(599), SITE(141159), t224202, uint32_t(1)); }); });
(void)({ const Value t224203 = g_91495; ({ const Value t224204[] = {element(get(get(get(get(gl_91494, NM(221), SITE(141160)), NM(314), SITE(141161)), NM(853), SITE(141162)), NM(53), SITE(141163)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224203, NM(1676), SITE(141164), t224204, uint32_t(4)); }); });
(void)({ const Value t224205 = gl_91494; ({ const Value t224206[] = {TX(13405), get(self, NM(3315), SITE(141165)), get(self, NM(3318), SITE(141166))}; invoke(t224205, NM(790), SITE(141167), t224206, uint32_t(3)); }); });
(void)({ const Value t224207 = g_91495; ({ const Value t224208[] = {Value(true)}; invoke(t224207, NM(1675), SITE(141168), t224208, uint32_t(1)); }); });
(void)({ const Value t224209 = g_91495; ({ const Value t224210[] = {get(g_91495, NM(3233), SITE(141169)), get(g_91495, NM(3234), SITE(141170))}; invoke(t224209, NM(3279), SITE(141171), t224210, uint32_t(2)); }); });
(void)({ const Value t224211 = self; ({ const Value t224212[] = {gl_91494, g_91495, made(SHAPE(2166), {v_91563, f3_91522, w_91491, h4_91492, Value(yh_91541), Value(gr_91511), up6_91510, Value((num(get(me_91507, NM(95), SITE(141172))) - num(yaw_91523))), ({ const Value t224214 = ({ const bool t224213 = !cock_91501; !t224213 ? Value(t224213) : get(st4_91490, NM(790), SITE(141173)); }); !truthy(t224214) ? t224214 : get(get(self, NM(979), SITE(141174)), NM(846), SITE(141175)); }), ({ const bool t224215 = hood_91502; !t224215 ? Value(t224215) : hd_91504->v; }), K_91524, L3_91525})}; invoke(t224211, NM(336), SITE(141176), t224212, uint32_t(3)); }); });
if (truthy(({ const Value t224220 = ({ const Value t224219 = ({ Value t224217; t224217 = ({ const Value t224218 = get(W8_91497, NM(1746), SITE(141177)); if (t224218.none()) goto L224216; get(t224218, NM(249), SITE(141178)); }); L224216: t224217; }); !truthy(t224219) ? t224219 : Value(in__91503); }); !truthy(t224220) ? t224220 : get(st4_91490, NM(790), SITE(141179)); }))) {
(void)({ const Value t224221 = self; ({ const Value t224222[] = {TX(8753), Value(function(w15615, "", 0, {gl_91494, g_91495, s2_91493, me_91507, Value(hood_91502), Value(reinterpret_cast<uint64_t>(hd_91504), 0), Value(cock_91501), off3_91514, f3_91522, h4_91492, self}, 2))}; invoke(t224221, NM(301), SITE(141180), t224222, uint32_t(2)); }); });
}
if (truthy(get(W8_91497, NM(92), SITE(141181)))) {
{
(void)f4223(self, st4_91490, lit6_91533);
if (!in__91503) {
(void)f4226(self, st4_91490, lit6_91533);
}
}
}
for (Walk t224223(({ const Value t224225 = get(st4_91490, NM(3343), SITE(141182)); truthy(t224225) ? t224225 : Value(array()); })); t224223.next();) { const Value t224224 = listOf(t224223.now()); Value w2_91635 = element(t224224, 0.0); Value q2_91636 = element(t224224, 1.0);
{
(void)({ const Value t224226 = w2_91635; ({ const Value t224227[] = {self, q2_91636, time_91498, Value(in__91503)}; invoke(t224226, NM(806), SITE(141183), t224227, uint32_t(4)); }); });
if (!cock_91501) {
(void)({ const Value t224228 = w2_91635; ({ const Value t224229[] = {self, q2_91636, lit6_91533}; invoke(t224228, NM(569), SITE(141184), t224229, uint32_t(3)); }); });
}
}
}
(void)({ const Value t224230 = g_91495; ({ const Value t224231[] = {null}; invoke(t224230, NM(3224), SITE(141185), t224231, uint32_t(1)); }); });
(void)({ Value t224233; t224233 = ({ const Value t224234 = g_91495; const Value t224235 = get(t224234, NM(3349), SITE(141186)); if (t224235.none()) goto L224232; ({ const Value t224236[] = {get(g_91495, NM(3217), SITE(141187)), listed({get(g_91495, NM(3350), SITE(141188)), get(g_91495, NM(3351), SITE(141189))})}; call(t224235, t224234, t224236, uint32_t(2)); }); }); L224232: t224233; });
(void)({ Value t224239 = get(self, NM(631), SITE(141192)); ({ const Value t224238 = add(({ const Value t224237 = get(get(self, NM(631), SITE(141190)), NM(983), SITE(141191)); truthy(t224237) ? t224237 : Value(0.0); }), Value(1.0)); set(t224239, NM(983), t224238, SITE(141193)); t224238; }); });
if (truthy(({ const Value t224240 = get(st4_91490, NM(276), SITE(141194)); truthy(t224240) ? t224240 : Value(less(get(st4_91490, NM(609), SITE(141195)), Value(0.001), 2)); }))) {
(void)({ const Value t224241 = g_91495; invoke(t224241, NM(2621), SITE(141196), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t224242 = c2_91488; invoke(t224242, NM(31), SITE(141197), nullptr, uint32_t(0)); });
if (({ Value t224243 = get(st4_91490, NM(609), SITE(141198)); !equal(t224243, ({ 0.0; undefined; })); })) {
(void)({ const Value t224244 = get(st4_91490, NM(609), SITE(141199)); set(c2_91488, NM(45), t224244, SITE(141200)); t224244; });
}
(void)({ const bool t224245 = true; set(c2_91488, NM(1155), Value(t224245), SITE(141201)); t224245; });
if (truthy(get(self, NM(12), SITE(141202)))) {
{
(void)({ const Value t224246 = c2_91488; ({ const Value t224247[] = {add(Value((2.0 * num(get(box10_91489, NM(7), SITE(141203))))), w_91491), Value(0.0)}; invoke(t224246, NM(180), SITE(141204), t224247, uint32_t(2)); }); });
(void)({ const Value t224248 = c2_91488; ({ const Value t224249[] = {Value((-1.0)), Value(1.0)}; invoke(t224248, NM(155), SITE(141205), t224249, uint32_t(2)); }); });
}
}
(void)({ const Value t224250 = c2_91488; ({ const Value t224251[] = {get(self, NM(631), SITE(141206)), get(box10_91489, NM(7), SITE(141207)), get(box10_91489, NM(8), SITE(141208)), w_91491, h4_91492}; invoke(t224250, NM(46), SITE(141209), t224251, uint32_t(5)); }); });
(void)({ const Value t224252 = c2_91488; invoke(t224252, NM(38), SITE(141210), nullptr, uint32_t(0)); });
}
}
Value mixc16_91565 = get(K_91524, NM(234), SITE(141211));
if ((cock_91501 && (!truthy(get(self, NM(555), SITE(141212))) || (Jmod(num(get(self, NM(115), SITE(141213))), 20.0) == 0.0)))) {
(void)({ const Value t224255 = ({ const Value t224253 = self; ({ const Value t224254[] = {K_91524, L3_91525, s2_91493, tar__91529, visible_91530}; invoke(t224253, NM(3352), SITE(141214), t224254, uint32_t(5)); }); }); set(self, NM(555), t224255, SITE(141215)); t224255; });
}
if (cock_91501) {
(void)({ Value t224257 = get(self, NM(555), SITE(141217)); ({ const Value t224256 = (truthy(get(st4_91490, NM(790), SITE(141216))) ? f4664(self, K_91524, s2_91493, st4_91490) : null); set(t224257, NM(790), t224256, SITE(141218)); t224256; }); });
}
return made(SHAPE(2167), {here3_91526, (cock_91501 ? get(self, NM(555), SITE(141219)) : null), get(K_91524, NM(332), SITE(141220)), Value((num(w_91491) / 2.0)), Value((num(h4_91492) * 0.8)), Value((num(f3_91522) / num(back5_91505))), Value(false), null, L3_91525, Value(({ Value t224258 = get(K_91524, NM(1314), SITE(141221)); Jmax(num(t224258), num(get(K_91524, NM(1373), SITE(141222)))); })), get(K_91524, NM(1372), SITE(141223)), Value(function(w15616, "tone", 1, {}, 2)), TX(294), f3_91522, Value(yh_91541), Value(hy2_91521), get(gl_91494, NM(2624), SITE(141224)), mixc16_91565});
}
// tube7 135811
Value f15746(Value t_92332, double w_92333, Value P14_92320, Value D9_92319) { 
(void)({ const Value t226409 = P14_92320; ({ const Value t226410[] = {({ const Value t226411 = D9_92319; ({ const Value t226412[] = {t_92332, Value(false)}; invoke(t226411, NM(221), SITE(142621), t226412, uint32_t(2)); }); }), Value((w_92333 + 0.7)), TX(1424), Value(0.6)}; invoke(t226409, NM(183), SITE(142622), t226410, uint32_t(4)); }); });
(void)({ const Value t226413 = P14_92320; ({ const Value t226414[] = {({ const Value t226415 = D9_92319; ({ const Value t226416[] = {t_92332, Value(false)}; invoke(t226415, NM(221), SITE(142623), t226416, uint32_t(2)); }); }), Value(w_92333), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t226413, NM(183), SITE(142624), t226414, uint32_t(4)); }); });
(void)({ const Value t226417 = P14_92320; ({ const Value t226418[] = {({ const Value t226419 = D9_92319; ({ const Value t226420[] = {({ const Value t226421 = t_92332; ({ const Value t226422[] = {Value(function(w15747, "", 1, {Value(w_92333)}, 2))}; invoke(t226421, NM(16), SITE(142625), t226422, uint32_t(1)); }); }), Value(false)}; invoke(t226419, NM(221), SITE(142626), t226420, uint32_t(2)); }); }), Value((w_92333 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t226417, NM(183), SITE(142627), t226418, uint32_t(4)); }); });
return undefined;
}
// door 136170
Value w15770(const Call& c) { (void)c;     Value D9_92409 = c[0]; 
(void)({ const Value t226850 = D9_92409; ({ const Value t226851[] = {TX(13464), Value(0.4), TX(1424), Value(0.7)}; invoke(t226850, NM(183), SITE(142828), t226851, uint32_t(4)); }); });
Value I2_92410 = TX(13643);
(void)({ const Value t226852 = D9_92409; ({ const Value t226853[] = {I2_92410, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t226852, NM(181), SITE(142829), t226853, uint32_t(2)); }); });
(void)({ const Value t226854 = D9_92409; ({ const Value t226855[] = {I2_92410, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t226854, NM(236), SITE(142830), t226855, uint32_t(2)); }); });
(void)({ const Value t226856 = D9_92409; ({ const Value t226857[] = {I2_92410, Value(0.35), TX(1424), Value(0.6)}; invoke(t226856, NM(47), SITE(142831), t226857, uint32_t(4)); }); });
(void)({ const Value t226858 = D9_92409; ({ const Value t226859[] = {({ const Value t226860 = D9_92409; ({ const Value t226861[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t226860, NM(82), SITE(142832), t226861, uint32_t(5)); }); }), TX(1424)}; invoke(t226858, NM(181), SITE(142833), t226859, uint32_t(2)); }); });
(void)({ const Value t226862 = D9_92409; ({ const Value t226863[] = {({ const Value t226864 = D9_92409; ({ const Value t226865[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t226864, NM(82), SITE(142834), t226865, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t226862, NM(181), SITE(142835), t226863, uint32_t(4)); }); });
(void)({ const Value t226866 = D9_92409; ({ const Value t226867[] = {TX(13644), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t226866, NM(181), SITE(142836), t226867, uint32_t(4)); }); });
(void)({ const Value t226868 = D9_92409; ({ const Value t226869[] = {TX(13645), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t226868, NM(183), SITE(142837), t226869, uint32_t(5)); }); });
(void)({ const Value t226870 = D9_92409; ({ const Value t226871[] = {TX(13646), TX(1424), Value(0.9), Value(5.6)}; invoke(t226870, NM(181), SITE(142838), t226871, uint32_t(4)); }); });
(void)({ const Value t226872 = D9_92409; ({ const Value t226873[] = {({ const Value t226874 = D9_92409; ({ const Value t226875[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226874, NM(15), SITE(142839), t226875, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226872, NM(181), SITE(142840), t226873, uint32_t(2)); }); });
(void)({ const Value t226876 = D9_92409; ({ const Value t226877[] = {({ const Value t226878 = D9_92409; ({ const Value t226879[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226878, NM(15), SITE(142841), t226879, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4)}; invoke(t226876, NM(47), SITE(142842), t226877, uint32_t(4)); }); });
{ double k_92411 = (-3.0);
for (; (k_92411 < 4.0); (k_92411 = (k_92411 + 1.0))) {
(void)({ const Value t226881 = D9_92409; ({ const Value t226882[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_92411 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_92411 * 1.3)))})}), Value(0.3), TX(2532), Value(0.35)}; invoke(t226881, NM(183), SITE(142843), t226882, uint32_t(4)); }); });
} }
return undefined;
}
// layers 136752
Value w15822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W8_92564 = c[0]; Value H6_92565 = c[1]; Value k_92566 = c[2]; Value hy2_92567 = c[3]; Value i_92568 = c[4]; Value paint4_92569 = c[5]; Value L3_92570 = c[6]; Value own8_92571 = c[7]; Value t227488 = c[8]; if (t227488.undef()) t227488 = Value((num(W8_92564) / 2.0)); Value cx_92572 = t227488; Value t227489 = c[9]; if (t227489.undef()) t227489 = get(self, NM(533), SITE(143176)); Value back5_92573 = t227489; Value t227490 = c[10]; if (t227490.undef()) t227490 = get(self, NM(206), SITE(143177)); Value rim4_92574 = t227490; Value t227491 = c[11]; if (t227491.undef()) t227491 = get(self, NM(3393), SITE(143178)); Value behind6_92575 = t227491; 
Value E2_92576 = element(G.ENDS_3971, i_92568); Value C5_92577 = get(E2_92576, NM(1451), SITE(143179)); Value drawn2_92578 = (truthy(get(C5_92577, NM(3394), SITE(143180))) ? ({ Obj* t227492 = object(2); copyInto(t227492, C5_92577); t227492->put(NM(84), TX(9)); Value{t227492}; }) : C5_92577); Value f3_92579 = ({ const Value t227493 = self; ({ const Value t227494[] = {L3_92570}; invoke(t227493, NM(284), SITE(143181), t227494, uint32_t(1)); }); }); Value out10_92580 = Value(function(w15823, "out10", 1, {L3_92570}, 2)); const Value t227498 = listOf((truthy(lengthOf(G.COLOUR_3973, SITE(143187))) ? listed({({ const Value t227495[] = {get(paint4_92569, NM(128), SITE(143182))}; call(G.hex10_4155, undefined, t227495, uint32_t(1)); }), (truthy(get(paint4_92569, NM(13), SITE(143186))) ? ({ const Value t227496[] = {get(paint4_92569, NM(13), SITE(143183))}; call(G.hex10_4155, undefined, t227496, uint32_t(1)); }) : (truthy(get(paint4_92569, NM(497), SITE(143185))) ? ({ const Value t227497[] = {get(paint4_92569, NM(497), SITE(143184))}; call(G.hex10_4155, undefined, t227497, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_92581 = element(t227498, 0.0); Value trim_92582 = element(t227498, 1.0); Value o_92583 = made(SHAPE(2179), {body3_92581, trim_92582, behind6_92575, Value(array())});
if (equal(back5_92573, get(self, NM(533), SITE(143188)))) {
(void)({ const Value t227499 = get(o_92583, NM(2289), SITE(143189)); set(self, NM(2289), t227499, SITE(143190)); t227499; });
}
(void)({ const Value t227500 = W8_92564; set(back5_92573, NM(27), t227500, SITE(143191)); t227500; });
(void)({ const Value t227501 = H6_92565; set(back5_92573, NM(40), t227501, SITE(143192)); t227501; });
Value c2_92584 = ({ const Value t227502[] = {back5_92573}; call(G.blank2_4154, undefined, t227502, uint32_t(1)); });
(void)({ const Value t227503 = c2_92584; ({ const Value t227504[] = {(truthy(get(C5_92577, NM(3394), SITE(143193))) ? Value((-num(k_92566))) : k_92566), Value(0.0), Value(0.0), Value((-num(k_92566))), cx_92572, hy2_92567}; invoke(t227503, NM(1039), SITE(143194), t227504, uint32_t(6)); }); });
Value tall2_92585 = ({ const Value t227505[] = {made(SHAPE(534), {W8_92564, H6_92565})}; call(G.upright2_4156, undefined, t227505, uint32_t(1)); }); Value P14_92586 = ({ const Value t227506[] = {c2_92584, o_92583, f3_92579}; construct(G.Tinted_4164, t227506, uint32_t(3)); }); Value O2_92587 = ({ const Value t227507[] = {c2_92584, o_92583, out10_92580}; construct(G.Tinted_4164, t227507, uint32_t(3)); }); Value S37_92588 = (truthy(get(E2_92576, NM(637), SITE(143195))) ? null : f4685(i_92568, drawn2_92578, P14_92586, O2_92587));
if (truthy(get(self, NM(1117), SITE(143196)))) {
{
(void)({ const Value t227508 = c2_92584; invoke(t227508, NM(31), SITE(143197), nullptr, uint32_t(0)); });
(void)({ const Value t227509 = c2_92584; ({ const Value t227510[] = {Value(0.0), Value((-num(get(self, NM(1117), SITE(143198)))))}; invoke(t227509, NM(180), SITE(143199), t227510, uint32_t(2)); }); });
}
}
(void)({ const Value t227511 = c2_92584; invoke(t227511, NM(31), SITE(143200), nullptr, uint32_t(0)); });
(void)({ Value t227513; t227513 = ({ const Value t227514 = S37_92588; if (t227514.none()) goto L227512; ({ const Value t227515[] = {c2_92584, TX(1109)}; invoke(t227514, NM(290), SITE(143201), t227515, uint32_t(2)); }); }); L227512: t227513; });
if (truthy(get(C5_92577, NM(2215), SITE(143202)))) {
{
(void)({ const bool t227516 = !truthy(get(E2_92576, NM(637), SITE(143203))); set(O2_92587, NM(1166), Value(t227516), SITE(143204)); t227516; });
(void)({ const Value t227517 = C5_92577; ({ const Value t227518[] = {O2_92587}; invoke(t227517, NM(2215), SITE(143205), t227518, uint32_t(1)); }); });
(void)({ const bool t227519 = false; set(O2_92587, NM(1166), Value(t227519), SITE(143206)); t227519; });
}
}
(void)f4626(O2_92587, get(own8_92571, NM(929), SITE(143207)));
(void)({ const Value t227520 = c2_92584; invoke(t227520, NM(38), SITE(143208), nullptr, uint32_t(0)); });
if (!truthy(get(E2_92576, NM(637), SITE(143209)))) {
(void)({ const Value t227521 = P14_92586; ({ const Value t227522[] = {TX(13715), TX(1424)}; invoke(t227521, NM(181), SITE(143210), t227522, uint32_t(2)); }); });
}
(void)({ const Value t227523 = c2_92584; invoke(t227523, NM(31), SITE(143211), nullptr, uint32_t(0)); });
(void)({ Value t227525; t227525 = ({ const Value t227526 = S37_92588; if (t227526.none()) goto L227524; ({ const Value t227527[] = {c2_92584, TX(13716)}; invoke(t227526, NM(290), SITE(143212), t227527, uint32_t(2)); }); }); L227524: t227525; });
{
Value up6_92592 = (truthy(({ const Value t227531 = ({ const Value t227529 = G.OWN7_4159; ({ const Value t227530[] = {i_92568}; invoke(t227529, NM(57), SITE(143213), t227530, uint32_t(1)); }); }); truthy(t227531) ? t227531 : get(E2_92576, NM(637), SITE(143214)); })) ? (truthy(tall2_92585) ? ({ const Value t227528 = element(G.TOP8_4160, i_92568); !t227528.none() ? t227528 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t227532 = c2_92584; invoke(t227532, NM(159), SITE(143215), nullptr, uint32_t(0)); });
(void)({ const Value t227533 = c2_92584; ({ const Value t227534[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_92592)}; invoke(t227533, NM(214), SITE(143216), t227534, uint32_t(4)); }); });
(void)({ const Value t227535 = c2_92584; invoke(t227535, NM(290), SITE(143217), nullptr, uint32_t(0)); });
}
(void)({ const Value t227536 = C5_92577; ({ const Value t227537[] = {P14_92586}; invoke(t227536, NM(955), SITE(143218), t227537, uint32_t(1)); }); });
(void)({ const Value t227538 = c2_92584; invoke(t227538, NM(38), SITE(143219), nullptr, uint32_t(0)); });
if (truthy(get(E2_92576, NM(637), SITE(143220)))) {
(void)({ const Value t227539[] = {P14_92586, i_92568}; call(G.seatOf_4166, undefined, t227539, uint32_t(2)); });
} else {
(void)({ const Value t227540[] = {P14_92586, i_92568, C5_92577}; call(G.foot5_4165, undefined, t227540, uint32_t(3)); });
}
(void)({ Value t227542; t227542 = ({ const Value t227543 = S37_92588; if (t227543.none()) goto L227541; ({ const Value t227544[] = {tall2_92585}; invoke(t227543, NM(307), SITE(143221), t227544, uint32_t(1)); }); }); L227541: t227542; });
if (truthy(get(self, NM(1117), SITE(143222)))) {
(void)({ const Value t227545 = c2_92584; invoke(t227545, NM(38), SITE(143223), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_92585) && !truthy(get(E2_92576, NM(637), SITE(143224)))) && !truthy(({ Value t227547; t227547 = ({ const Value t227548 = element(G.ART_1315, i_92568); if (t227548.none()) goto L227546; get(t227548, NM(371), SITE(143225)); }); L227546: t227547; }))) && !truthy(get(C5_92577, NM(371), SITE(143226))))) {
(void)({ double t227549 = (num(hy2_92567) / num(k_92566)); f4692(P14_92586, i_92568, t227549, get(drawn2_92578, NM(84), SITE(143227))); });
}
(void)({ const Value t227550 = c2_92584; ({ const Value t227551[] = {k_92566, Value(0.0), Value(0.0), k_92566, cx_92572, hy2_92567}; invoke(t227550, NM(1039), SITE(143228), t227551, uint32_t(6)); }); });
(void)({ const Value t227552 = get(self, NM(2130), SITE(143229)); ({ const Value t227553[] = {c2_92584, get(own8_92571, NM(314), SITE(143230)), ({ const Value t227554[] = {i_92568, C5_92577}; call(G.chief_194, undefined, t227554, uint32_t(2)); })}; invoke(t227552, NM(259), SITE(143231), t227553, uint32_t(3)); }); });
(void)({ const Value t227555 = get(self, NM(2130), SITE(143232)); ({ const Value t227556[] = {c2_92584, ({ Obj* t227557 = object(3); t227557->put(NM(284), f3_92579); t227557->put(NM(135), k_92566); copyInto(t227557, own8_92571); Value{t227557}; })}; invoke(t227555, NM(267), SITE(143233), t227556, uint32_t(2)); }); });
(void)({ const Value t227558 = c2_92584; invoke(t227558, NM(38), SITE(143234), nullptr, uint32_t(0)); });
double R3_92589 = ({ const double t227559 = std::ceil((num((truthy(get(E2_92576, NM(637), SITE(143237))) ? Value(92.0) : add(get(get(C5_92577, NM(539), SITE(143235)), NM(126), SITE(143236)), Value(3.0)))) * num(k_92566))); set(self, NM(90), Value(t227559), SITE(143238)); t227559; });
(void)({ const double t227561 = ({ const double t227560 = (R3_92589 * 2.0); set(rim4_92574, NM(40), Value(t227560), SITE(143239)); t227560; }); set(rim4_92574, NM(27), Value(t227561), SITE(143240)); t227561; });
Value r_92590 = ({ const Value t227562[] = {rim4_92574}; call(G.blank2_4154, undefined, t227562, uint32_t(1)); });
(void)({ const Value t227563 = r_92590; ({ const Value t227564[] = {k_92566, Value(0.0), Value(0.0), Value((-num(k_92566))), Value(R3_92589), Value(R3_92589)}; invoke(t227563, NM(1039), SITE(143241), t227564, uint32_t(6)); }); });
(void)({ const bool t227565 = true; set(o_92583, NM(839), Value(t227565), SITE(143242)); t227565; });
(void)({ const Value t227566 = get(C5_92577, NM(539), SITE(143243)); ({ const Value t227567[] = {({ const Value t227568[] = {r_92590, o_92583, f3_92579}; construct(G.Tinted_4164, t227568, uint32_t(3)); })}; invoke(t227566, NM(307), SITE(143244), t227567, uint32_t(1)); }); });
(void)({ const Value t227569 = r_92590; invoke(t227569, NM(38), SITE(143245), nullptr, uint32_t(0)); });
return undefined;
}
// marshal 138683
Value w15976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93263 = c[0]; 
Value a2_93264 = ({ const Value t229394[] = {TX(2621), x_93263, Value(1.0)}; construct(G.Actor2_4249, t229394, uint32_t(3)); });
(void)({ const Value t229395 = get(self, NM(129), SITE(144759)); ({ const Value t229396[] = {a2_93264}; invoke(t229395, NM(2), SITE(144760), t229396, uint32_t(1)); }); });
return a2_93264;
}
// T4 138690
double f15978(double s2_93285, double w_93271) { 
return (s2_93285 / w_93271);
}
// function 140802
Value w16110(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_94477 = c.fn->held_()[0]; const double turn5_94482 = num(c.fn->held_()[1]); const double W8_94479 = num(c.fn->held_()[2]); const double H6_94480 = num(c.fn->held_()[3]); const double m3_94478 = num(c.fn->held_()[4]);  Value c2_94483 = c[0]; 
Value f3_94484 = get(a2_94477, NM(644), SITE(147746)); Value L3_94485 = get(a2_94477, NM(91), SITE(147747)); Value hm_94486 = get(a2_94477, NM(1046), SITE(147748));
(void)({ const Value t232913 = add(f3_94484, Value(turn5_94482)); set(a2_94477, NM(644), t232913, SITE(147749)); t232913; });
(void)({ const Value t232914 = get(a2_94477, NM(88), SITE(147750)); set(a2_94477, NM(91), t232914, SITE(147751)); t232914; });
(void)({ const Value t232915 = G.people7_4267; ({ const Value t232916[] = {c2_94483, Value((W8_94479 / 2.0)), Value((H6_94480 - 10.0)), Value(m3_94478), a2_94477}; invoke(t232915, NM(1486), SITE(147752), t232916, uint32_t(5)); }); });
(void)({ const Value t232917 = f3_94484; set(a2_94477, NM(644), t232917, SITE(147753)); t232917; });
(void)({ const Value t232918 = L3_94485; set(a2_94477, NM(91), t232918, SITE(147754)); t232918; });
(void)({ const Value t232919 = hm_94486; set(a2_94477, NM(1046), t232919, SITE(147755)); t232919; });
return undefined;
}
// function 142308
Value w16281(const Call& c) { (void)c;   const Value u_95069 = c.fn->held_()[0];  Value b2_95073 = c[0]; 
bool on13_95074 = equal(b2_95073, u_95069);
(void)({ const Value t234933 = get(b2_95073, NM(18), SITE(149809)); ({ const Value t234934[] = {TX(2415), Value(on13_95074)}; invoke(t234933, NM(19), SITE(149810), t234934, uint32_t(2)); }); });
(void)({ const Value t234935 = b2_95073; ({ const Value t234936[] = {TX(4854), Value(on13_95074)}; invoke(t234935, NM(2356), SITE(149811), t234936, uint32_t(2)); }); });
return undefined;
}
// fresh 142726
Value w16316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235176 = made(SHAPE(2264), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(122), SITE(150085)), get(self, NM(122), SITE(150086))}); set(self, NM(939), t235176, SITE(150087)); t235176; });
(void)({ const double t235177 = G.READY_4367; set(self, NM(2645), Value(t235177), SITE(150088)); t235177; });
return undefined;
}
// function 143736
Value w16434(const Call& c) { (void)c;     Value e_95516 = c[0]; 
return Value(({ double t236771 = (({ Value t236770 = ({ Value t236767 = ({ const Value t236763 = e_95516; ({ const Value t236764[] = {TX(52)}; invoke(t236763, NM(53), SITE(151548), t236764, uint32_t(1)); }); }); add(t236767, ({ const Value t236765 = e_95516; ({ const Value t236766[] = {Value(350.0)}; invoke(t236765, NM(197), SITE(151549), t236766, uint32_t(1)); }); })); }); (num(t236770) * num(({ const Value t236768 = e_95516; ({ const Value t236769[] = {Value(0.0), Value(5.0)}; invoke(t236768, NM(377), SITE(151550), t236769, uint32_t(2)); }); }))); }) * 0.7); (t236771 * double(less(get(e_95516, NM(182), SITE(151551)), Value(1700.0), 0))); }));
}
// function 143798
Value w16492(const Call& c) { Globals& G = *now_; (void)c;     Value e_95574 = c[0]; 
return Value(({ double t237219 = ({ Value t237216 = ({ const Value t237213[] = {e_95574, TX(14025), TX(1903), TX(14026)}; call(G.at12_4391, undefined, t237213, uint32_t(4)); }); (num(t237216) * num(({ const Value t237214 = e_95574; ({ const Value t237215[] = {Value((-2.0)), Value(3.0)}; invoke(t237214, NM(377), SITE(151771), t237215, uint32_t(2)); }); }))); }); (t237219 * num((equal(get(e_95574, NM(376), SITE(151773)), TX(14026)) ? Value(0.7) : ({ const Value t237217 = e_95574; ({ const Value t237218[] = {Value(275.0), Value(105.0)}; invoke(t237217, NM(395), SITE(151772), t237218, uint32_t(2)); }); })))); }));
}
// function 143802
Value w16496(const Call& c) { Globals& G = *now_; (void)c;     Value e_95578 = c[0]; 
return Value(({ Value t237234 = ({ const Value t237232[] = {e_95578, TX(175), TX(1903), TX(14028), TX(7991)}; call(G.at12_4391, undefined, t237232, uint32_t(5)); }); (num(t237234) * num(({ Value t237233 = get(e_95578, NM(326), SITE(151779)); add(t237233, Value((0.3 * num(get(e_95578, NM(3664), SITE(151780)))))); }))); }));
}
// function 143871
Value w16559(const Call& c) { Globals& G = *now_; (void)c;     Value e_95641 = c[0]; 
return Value((({ Value t237671 = ({ const Value t237668 = e_95641; ({ const Value t237669[] = {TX(52)}; invoke(t237668, NM(53), SITE(151981), t237669, uint32_t(1)); }); }); (num(t237671) * num(({ const Value t237670[] = {e_95641}; call(G.work_4394, undefined, t237670, uint32_t(1)); }))); }) * 0.22));
}
// function 143876
Value w16564(const Call& c) { (void)c;     Value e_95646 = c[0]; 
return Value((({ double t237739 = ({ double t237736 = ({ Value t237735 = ({ const Value t237731 = e_95646; ({ const Value t237732[] = {TX(1799)}; invoke(t237731, NM(53), SITE(152004), t237732, uint32_t(1)); }); }); (num(t237735) * num(({ Value t237734 = get(e_95646, NM(3663), SITE(152005)); add(t237734, Value(({ double t237733 = (0.6 * num(get(e_95646, NM(263), SITE(152006)))); (t237733 * num(get(e_95646, NM(3665), SITE(152007)))); }))); }))); }); (t237736 * (equal(get(e_95646, NM(1901), SITE(152008)), Value(0.0)) ? 0.0 : 1.0)); }); (t237739 * num(({ const Value t237737 = e_95646; ({ const Value t237738[] = {Value(155.0), Value(245.0)}; invoke(t237737, NM(395), SITE(152009), t237738, uint32_t(2)); }); }))); }) * 0.3));
}
// function 144094
Value w16719(const Call& c) { (void)c;     Value e_95809 = c[0]; 
return Value(({ double t238658 = ({ Value t238655 = add(({ const Value t238652 = e_95809; ({ const Value t238653[] = {Value(2000.0)}; invoke(t238652, NM(197), SITE(152472), t238653, uint32_t(1)); }); }), Value(0.06)); (num(t238655) * ({ double t238654 = (0.5 + (0.6 * num(get(e_95809, NM(3664), SITE(152473))))); (t238654 + (0.7 * num(get(e_95809, NM(326), SITE(152474))))); })); }); (t238658 * (truthy(({ const Value t238656 = e_95809; ({ const Value t238657[] = {TX(1743)}; invoke(t238656, NM(53), SITE(152475), t238657, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 144108
Value w16732(const Call& c) { (void)c;     Value e_95822 = c[0]; 
return Value((({ Value t238727 = ({ Value t238725 = ({ const Value t238721 = e_95822; ({ const Value t238722[] = {TX(57)}; invoke(t238721, NM(53), SITE(152518), t238722, uint32_t(1)); }); }); add(t238725, Value((0.4 * num(({ const Value t238723 = e_95822; ({ const Value t238724[] = {TX(199)}; invoke(t238723, NM(53), SITE(152519), t238724, uint32_t(1)); }); }))))); }); (num(t238727) * num(({ Value t238726 = get(e_95822, NM(263), SITE(152520)); add(t238726, Value((0.5 * num(get(e_95822, NM(3664), SITE(152521)))))); }))); }) * 0.8));
}
// function 144140
Value w16761(const Call& c) { (void)c;     Value e_95851 = c[0]; 
return Value(({ double t238938 = ({ double t238936 = ({ Value t238933 = ({ Value t238930 = ({ Value t238928 = get(e_95851, NM(326), SITE(152628)); add(t238928, Value((0.5 * num(get(e_95851, NM(3664), SITE(152629)))))); }); add(t238930, Value((truthy(({ const Value t238929 = get(e_95851, NM(1328), SITE(152631)); truthy(t238929) ? t238929 : Value(less(get(e_95851, NM(103), SITE(152632)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95851, NM(263), SITE(152630)))) : 0.0))); }); (num(t238933) * num(({ const Value t238931 = e_95851; ({ const Value t238932[] = {TX(14020), TX(2047)}; invoke(t238931, NM(53), SITE(152633), t238932, uint32_t(2)); }); }))); }); (t238936 * num(({ const Value t238934 = e_95851; ({ const Value t238935[] = {Value(80.0), Value(265.0)}; invoke(t238934, NM(395), SITE(152634), t238935, uint32_t(2)); }); }))); }); (t238938 * (truthy(({ const Value t238937 = get(e_95851, NM(1328), SITE(152635)); truthy(t238937) ? t238937 : Value(less(get(e_95851, NM(103), SITE(152636)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 144145
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value e_95859 = c[0]; 
return Value(({ double t239011 = ({ double t239009 = ({ double t239008 = ({ Value t239005 = ({ const Value t239002 = e_95859; ({ const Value t239003[] = {Value(140.0), Value(215.0)}; invoke(t239002, NM(395), SITE(152668), t239003, uint32_t(2)); }); }); (num(t239005) * num(({ Value t239004 = get(e_95859, NM(3664), SITE(152669)); add(t239004, get(e_95859, NM(326), SITE(152670))); }))); }); (t239008 * num(({ const Value t239006 = e_95859; ({ const Value t239007[] = {TX(1799)}; invoke(t239006, NM(53), SITE(152671), t239007, uint32_t(1)); }); }))); }); (t239009 * double(less(get(e_95859, NM(182), SITE(152672)), Value(1400.0), 0))); }); (t239011 * num(({ const Value t239010[] = {get(e_95859, NM(104), SITE(152673)), Value(10.0), Value(15.0)}; call(G.up4_4411, undefined, t239010, uint32_t(3)); }))); }));
}
// i_ 144157
Value w16790(const Call& c) { (void)c;     Value z_95881 = c[0]; 
return (truthy(({ const Value t239144 = global(NM(1043), SITE(152751)); ({ const Value t239145[] = {z_95881}; invoke(t239144, NM(1222), SITE(152752), t239145, uint32_t(1)); }); })) ? z_95881 : Value(600.0));
}
// function 146018
Value w16996(const Call& c) { (void)c;   const Value r_96708 = c.fn->held_()[0];  Value k_96715 = c[0]; 
return element(r_96708, k_96715);
}
// play 146068
static Sleeper g17002(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_96727 = c[0]; 
(void)({ const Value t242232 = self; invoke(t242232, NM(944), SITE(155702), nullptr, uint32_t(0)); });
Value c2_96728 = get(get(self, NM(182), SITE(155703)), NM(1992), SITE(155704)); Value n3_96729 = ({ const Value t242233 = made(SHAPE(2351), {q2_96727, c2_96728}); set(self, NM(939), t242233, SITE(155705)); t242233; });
if (!equal(get(self, NM(1992), SITE(155706)), c2_96728)) {
(void)({ const Value t242234 = self; ({ const Value t242235[] = {c2_96728}; invoke(t242234, NM(449), SITE(155707), t242235, uint32_t(1)); }); });
}
{ bool t242238 = false; Value t242237; try {
Value r_96730 = (co_await Wait{({ const Value t242239[] = {({ const Value t242240[] = {add(TX(14118), get(q2_96727, NM(3755), SITE(155709))), TX(13394)}; construct(global(NM(3257), SITE(155710)), t242240, uint32_t(2)); })}; call(global(NM(1208), SITE(155708)), undefined, t242239, uint32_t(1)); })}); Value b_96731 = (co_await Wait{({ const Value t242241 = r_96730; invoke(t242241, NM(3630), SITE(155711), nullptr, uint32_t(0)); })}); Value buf2_96732 = (co_await Wait{({ const Value t242242[] = {Value(function(w17003, "", 2, {c2_96728, b_96731}, 2))}; construct(global(NM(2949), SITE(155712)), t242242, uint32_t(1)); })});
if (truthy(get(n3_96729, NM(2132), SITE(155713)))) {
co_return undefined;
}
Value a2_96733 = ({ const Value t242243 = self; invoke(t242243, NM(490), SITE(155714), nullptr, uint32_t(0)); });
if ((!equal(get(a2_96733, NM(554), SITE(155715)), q2_96727) || ({ Value t242244 = get(a2_96733, NM(53), SITE(155716)); less(t242244, Value((num(get(buf2_96732, NM(3652), SITE(155717))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_96734 = equal(get(q2_96727, NM(22), SITE(155718)), TX(512)); double from3_96735 = ((line8_96734 && ({ Value t242245 = get(a2_96733, NM(53), SITE(155720)); less(t242245, Value(G.LATE4_4443), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_96733, NM(53), SITE(155719)))));
Value s2_96736 = ({ const Value t242246 = c2_96728; invoke(t242246, NM(3648), SITE(155721), nullptr, uint32_t(0)); }); Value g_96737 = ({ const Value t242247 = c2_96728; invoke(t242247, NM(3643), SITE(155722), nullptr, uint32_t(0)); }); Value t_96738 = ({ Value t242248 = add(get(c2_96728, NM(3625), SITE(155723)), Value(0.03)); add(t242248, Value(Jmax(0.0, (-num(get(a2_96733, NM(53), SITE(155724))))))); });
(void)({ const Value t242249 = buf2_96732; set(s2_96736, NM(1662), t242249, SITE(155725)); t242249; });
(void)({ const Value t242250 = get(g_96737, NM(627), SITE(155726)); ({ const Value t242251[] = {Value(0.0), t_96738}; invoke(t242250, NM(3650), SITE(155727), t242251, uint32_t(2)); }); });
(void)({ const Value t242252 = get(g_96737, NM(627), SITE(155728)); ({ const Value t242253[] = {({ const Value t242254[] = {get(q2_96727, NM(903), SITE(155729))}; call(G.db3_4444, undefined, t242254, uint32_t(1)); }), add(t_96738, Value((truthy(from3_96735) ? 0.4 : 0.02)))}; invoke(t242252, NM(3651), SITE(155730), t242253, uint32_t(2)); }); });
(void)({ const Value t242255 = s2_96736; ({ const Value t242256[] = {g_96737}; invoke(t242255, NM(3635), SITE(155731), t242256, uint32_t(1)); }); });
(void)({ const Value t242257 = g_96737; ({ const Value t242258[] = {get(self, NM(431), SITE(155732))}; invoke(t242257, NM(3635), SITE(155733), t242258, uint32_t(1)); }); });
(void)({ const Value t242259 = s2_96736; ({ const Value t242260[] = {t_96738, Value(from3_96735)}; invoke(t242259, NM(932), SITE(155734), t242260, uint32_t(2)); }); });
(void)({ const Value t242261 = s2_96736; set(n3_96729, NM(845), t242261, SITE(155735)); t242261; });
}
 catch (Thrown& t242236) { t242238 = true; t242237 = t242236.v; } if (t242238) { 
if (equal(get(self, NM(939), SITE(155736)), n3_96729)) {
(void)({ const Value t242262 = null; set(self, NM(939), t242262, SITE(155737)); t242262; });
}
(void)({ const Value t242264 = add(({ const Value t242263 = self; invoke(t242263, NM(1999), SITE(155738), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1559), t242264, SITE(155739)); t242264; });
} }
co_return undefined;
}
Value w17002(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17002(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// names 146210
Value w17018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(179), SITE(155865)), NM(909), SITE(155866)), Value(1.0)) || !truthy(lengthOf(get(self, NM(979), SITE(155867)), SITE(155868))))) {
return listed({TX(1766)});
}
if (!truthy(get(self, NM(3759), SITE(155869)))) {
{
double n3_96792 = ({ Value t242411 = ({ const Value t242408 = self; invoke(t242408, NM(1269), SITE(155870), nullptr, uint32_t(0)); }); (num(t242411) * num(({ const Value t242409 = get(self, NM(979), SITE(155871)); ({ const Value t242410[] = {Value(function(w17019, "", 2, {}, 2)), Value(0.0)}; invoke(t242409, NM(498), SITE(155872), t242410, uint32_t(2)); }); }))); }); double k_96793 = 0.0;
while ((({ double t242412 = k_96793; (t242412 < (num(lengthOf(get(self, NM(979), SITE(155873)), SITE(155874))) - 1.0)); }) && ((n3_96792 = ({ double t242414 = n3_96792; (t242414 - num(element(({ Value t242413 = get(self, NM(979), SITE(155875)); element(t242413, k_96793); }), 1.0))); })) > 0.0))) {
(k_96793 = (k_96793 + 1.0));
}
(void)({ const Value t242416 = element(({ Value t242415 = get(self, NM(979), SITE(155876)); element(t242415, k_96793); }), 0.0); set(self, NM(3759), t242416, SITE(155877)); t242416; });
}
}
return listed({TX(1766), get(self, NM(3759), SITE(155878))});
}
// function 146213
Value w17019(const Call& c) { (void)c;     Value a2_96794 = c[0]; Value q2_96795 = c[1]; 
return add(a2_96794, element(q2_96795, 1.0));
}
// function 146353
Value w17049(const Call& c) { (void)c;   const Value n3_96885 = c.fn->held_()[0];  Value e_96886 = c[0]; 
return ({ const Value t242716 = global(NM(2281), SITE(156092)); ({ const Value t242717[] = {TX(14130), n3_96885, e_96886}; invoke(t242716, NM(36), SITE(156093), t242717, uint32_t(3)); }); });
}
// roofed 147894
Value w17205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t244914; t244914 = ({ const Value t244915 = get(self, NM(3776), SITE(157908)); if (t244915.none()) goto L244913; get(t244915, NM(249), SITE(157909)); }); L244913: t244914; })));
}
// clear 149102
Value w17347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246788 = false; set(self, NM(101), Value(t246788), SITE(159598)); t246788; });
(void)({ const double t246789 = 0.0; set(self, NM(96), Value(t246789), SITE(159599)); t246789; });
(void)({ const double t246790 = 0.0; set(self, NM(236), Value(t246790), SITE(159600)); t246790; });
(void)({ const double t246791 = 0.0; set(self, NM(110), Value(t246791), SITE(159601)); t246791; });
(void)({ const double t246792 = 0.0; set(self, NM(1379), Value(t246792), SITE(159602)); t246792; });
(void)({ const double t246793 = 0.0; set(self, NM(1396), Value(t246793), SITE(159603)); t246793; });
(void)({ const Value t246794 = ({ 0.0; undefined; }); set(self, NM(1200), t246794, SITE(159604)); t246794; });
return undefined;
}
// low 149946
Value w17430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98666 = c[0]; Value w_98667 = c[1]; Value y_98668 = c[2]; Value H6_98669 = c[3]; 
Value B12_98670 = get(get(global(NM(5), SITE(161067)), NM(6), SITE(161068)), NM(18), SITE(161069)); Value on13_98671 = ({ const Value t247973 = ({ const Value t247972 = get(f3_98666, NM(299), SITE(161070)); !truthy(t247972) ? t247972 : Value(equal(get(get(self, NM(179), SITE(161071)), NM(398), SITE(161072)), Value(1.0))); }); !truthy(t247973) ? t247973 : Value(less(get(G.HUD_63, NM(218), SITE(161073)), Value(2.0), 0)); }); double end_98672 = (truthy(get(f3_98666, NM(371), SITE(161076))) ? (num(get(f3_98666, NM(553), SITE(161074))) - 12.0) : (num(get(f3_98666, NM(183), SITE(161075))) - 22.0)); Value cab3_98673 = ({ const Value t247974 = B12_98670; ({ const Value t247975[] = {TX(4824)}; invoke(t247974, NM(2345), SITE(161077), t247975, uint32_t(1)); }); }); double h4_98674 = (truthy(get(self, NM(1701), SITE(161078))) ? 44.0 : 40.0); double top2_98675 = ((num(y_98668) - (truthy(({ const Value t247977 = self; ({ const Value t247978[] = {f3_98666}; invoke(t247977, NM(2316), SITE(161080), t247978, uint32_t(1)); }); })) ? 64.0 : (truthy(({ const Value t247976 = get(f3_98666, NM(371), SITE(161079)); !truthy(t247976) ? t247976 : Value(!truthy(cab3_98673)); })) ? 33.0 : 15.0))) - h4_98674);
if (!truthy(get(f3_98666, NM(299), SITE(161081)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_98676 = (num(w_98667) - num(get(f3_98666, NM(126), SITE(161082)))); Value l_98677 = (truthy(cab3_98673) ? ({ const Value t247982 = ({ Value t247980; t247980 = ({ const Value t247981 = get(f3_98666, NM(3828), SITE(161083)); if (t247981.none()) goto L247979; get(t247981, NM(12), SITE(161084)); }); L247979: t247980; }); !t247982.none() ? t247982 : get(f3_98666, NM(183), SITE(161085)); }) : get(f3_98666, NM(183), SITE(161086)));
const Value t247986 = listOf((truthy(({ const Value t247985 = cab3_98673; !truthy(t247985) ? t247985 : get(self, NM(1475), SITE(161089)); })) ? ({ const Value t247983 = get(self, NM(1475), SITE(161087)); ({ const Value t247984[] = {made(SHAPE(534), {w_98667, H6_98669})}; invoke(t247983, NM(2130), SITE(161088), t247984, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_98678 = element(t247986, 0.0); Value b_98679 = element(t247986, 1.0); double left_98680 = (Jmin((num(a2_98678) - 12.0), end_98672) - num(l_98677)); double right_98681 = (e_98676 - ({ Value t247987 = (truthy(get(f3_98666, NM(371), SITE(161091))) ? get(f3_98666, NM(183), SITE(161090)) : Value((num(w_98667) * 0.66))); Jmax(num(t247987), num(add(b_98679, Value(12.0)))); })); bool R3_98682 = ((left_98680 < 76.0) || ((left_98680 < 130.0) && (right_98681 > (left_98680 * 1.25))));
Value side7_98683 = (truthy(get(f3_98666, NM(371), SITE(161093))) ? get(f3_98666, NM(183), SITE(161092)) : Value((num(w_98667) * 0.66))); Value from3_98684 = side7_98683; Value x_98685 = (truthy(cab3_98673) ? (R3_98682 ? Value(Jmax(num(side7_98683), num(add(b_98679, Value(12.0))))) : l_98677) : from3_98684); double W8_98686 = ((truthy(({ const Value t247988 = cab3_98673; !truthy(t247988) ? t247988 : Value(!R3_98682); })) ? Jmin((num(a2_98678) - 12.0), end_98672) : e_98676) - num(x_98685));
(void)({ const Value t247993 = (less(get(G.HUD_63, NM(218), SITE(161103)), Value(2.0), 1) ? (truthy(get(f3_98666, NM(371), SITE(161098))) ? ({ const Value t247989 = self; ({ const Value t247990[] = {get(f3_98666, NM(183), SITE(161094)), Value(e_98676), Value((num(H6_98669) - 12.0)), get(f3_98666, NM(553), SITE(161095))}; invoke(t247989, NM(48), SITE(161096), t247990, uint32_t(4)); }); }) : made(SHAPE(2240), {Value((num(w_98667) * 0.25)), Value((num(w_98667) * 0.5)), Value((num(H6_98669) - num(get(f3_98666, NM(967), SITE(161097)))))})) : ({ const Value t247991 = self; ({ const Value t247992[] = {get(f3_98666, NM(183), SITE(161099)), Value(e_98676), Value((num(H6_98669) - num(get(f3_98666, NM(967), SITE(161100))))), get(f3_98666, NM(553), SITE(161101))}; invoke(t247991, NM(48), SITE(161102), t247992, uint32_t(4)); }); })); set(self, NM(826), t247993, SITE(161104)); t247993; });
(void)({ Value t247994 = get(self, NM(826), SITE(161105)); f2(t247994, get(get(self, NM(77), SITE(161106)), NM(324), SITE(161107))); });
return (truthy(on13_98671) ? made(SHAPE(1927), {x_98685, Value(top2_98675), Value(W8_98686), Value(h4_98674)}) : null);
}
// side7 149975
Value f17433(Value n3_98701) { 
return ({ Value t248035; t248035 = ({ const Value t248038 = ({ const Value t248036 = global(NM(5), SITE(161162)); ({ const Value t248037[] = {n3_98701}; invoke(t248036, NM(2369), SITE(161163), t248037, uint32_t(1)); }); }); if (t248038.none()) goto L248034; invoke(t248038, NM(11), SITE(161164), nullptr, uint32_t(0)); }); L248034: t248035; });
}
// clamp27 150580
Value w17500(const Call& c) { (void)c;     Value x_98989 = c[0]; 
return (less(x_98989, Value(0.0), 0) ? Value(0.0) : (less(x_98989, Value(1.0), 1) ? Value(1.0) : x_98989));
}
// act 151592
Value w17571(const Call& c) { (void)c;     Value x_99137 = c[0]; Value k_99138 = c[1]; Value D9_99139 = c[2]; 
if (equal(k_99138, TX(3937))) {
{
(void)({ const double t249383 = 1.0; set(get(x_99137, NM(181), SITE(162469)), NM(1742), Value(t249383), SITE(162470)); t249383; });
(void)({ const Value t249384 = D9_99139; ({ const Value t249385[] = {get(x_99137, NM(77), SITE(162471)), Value((-2.0)), TX(2775)}; invoke(t249384, NM(863), SITE(162472), t249385, uint32_t(3)); }); });
(void)({ const Value t249386 = D9_99139; ({ const Value t249387[] = {get(x_99137, NM(77), SITE(162473)), TX(14411), TX(14412)}; invoke(t249386, NM(936), SITE(162474), t249387, uint32_t(3)); }); });
}
}
return undefined;
}
// none 151815
Value w17639(const Call& c) { (void)c;      
return TX(14681);
}
// tease 152021
Value w17708(const Call& c) { (void)c;      
return TX(14930);
}
// clamp29 152659
Value w17839(const Call& c) { (void)c;     Value x_99395 = c[0]; Value t249582 = c[1]; if (t249582.undef()) t249582 = Value(0.0); Value a2_99396 = t249582; Value t249583 = c[2]; if (t249583.undef()) t249583 = Value(1.0); Value b_99397 = t249583; 
return (less(x_99395, a2_99396, 0) ? a2_99396 : (less(x_99395, b_99397, 1) ? b_99397 : x_99395));
}
// added 152927
Value w17887(const Call& c) { (void)c;     Value l_99487 = c[0]; 
return ({ const Value t249712 = ({ const Value t249707 = global(NM(50), SITE(162895)); ({ const Value t249708[] = {({ const Value t249710 = ({ const Value t249709 = l_99487; truthy(t249709) ? t249709 : Value(array()); }); ({ const Value t249711[] = {Value(function(w17888, "", 2, {}, 2)), Value(object())}; invoke(t249710, NM(498), SITE(162896), t249711, uint32_t(2)); }); })}; invoke(t249707, NM(51), SITE(162897), t249708, uint32_t(1)); }); }); ({ const Value t249713[] = {Value(function(w17889, "", 1, {}, 2))}; invoke(t249712, NM(52), SITE(162898), t249713, uint32_t(1)); }); });
}
// person5 153103
Value w17939(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99596 = c[0]; Value id_99597 = c[1]; 
return ({ const Value t249906 = ({ const Value t249900 = element(G.RIVALS_4668, id_99597); truthy(t249900) ? t249900 : ({ Value t249897; t249897 = ({ const Value t249899 = ({ const Value t249898 = get(s2_99596, NM(2035), SITE(163034)); if (t249898.none()) goto L249896; get(t249898, NM(1399), SITE(163035)); }); if (t249899.none()) goto L249896; element(t249899, id_99597); }); L249896: t249897; }); }); truthy(t249906) ? t249906 : ({ const Value t249904 = ({ const Value t249903 = ({ const Value t249901 = global(NM(50), SITE(163036)); ({ const Value t249902[] = {get(s2_99596, NM(1945), SITE(163037))}; invoke(t249901, NM(1296), SITE(163038), t249902, uint32_t(1)); }); }); invoke(t249903, NM(637), SITE(163039), nullptr, uint32_t(0)); }); ({ const Value t249905[] = {Value(function(w17940, "", 1, {id_99597}, 2))}; invoke(t249904, NM(355), SITE(163040), t249905, uint32_t(1)); }); }); });
}
// wet5 153425
Value w17983(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99671 = c[0]; 
return ({ const bool t250074 = equal(get(q2_99671, NM(135), SITE(163138)), TX(1226)); t250074 ? Value(t250074) : ({ const Value t250072 = G.OPEN4_4766; ({ const Value t250073[] = {get(q2_99671, NM(110), SITE(163139))}; invoke(t250072, NM(277), SITE(163140), t250073, uint32_t(1)); }); }); });
}
// clean 153529
Value w18005(const Call& c) { (void)c;     Value s2_99701 = c[0]; Value t250119 = c[1]; if (t250119.undef()) t250119 = Value(6.0); Value n3_99702 = t250119; 
return made(SHAPE(2467), {TX(3173), n3_99702, glue({n3_99702, TX(15374)}), Value(true)});
}
// show 153532
Value w18008(const Call& c) { (void)c;     Value s2_99707 = c[0]; Value t250122 = c[1]; if (t250122.undef()) t250122 = Value(4.0); Value n3_99708 = t250122; 
return made(SHAPE(2469), {TX(3172), n3_99708, glue({TX(15377), n3_99708, TX(15378)}), Value(true)});
}
// function 153613
Value w18064(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99753 = c.fn->held_()[0];  Value c2_99754 = c[0]; 
return ({ const Value t250202 = ({ const Value t250201[] = {s2_99753, c2_99754}; call(G.fit_4783, undefined, t250201, uint32_t(2)); }); !truthy(t250202) ? t250202 : Value(!truthy(get(c2_99754, NM(1920), SITE(163257)))); });
}
// function 155543
Value w18254(const Call& c) { (void)c;     Value t_100181 = c[0]; const Value t251669 = listOf(c[1]); Value a2_100182 = element(t251669, 0.0); Value b_100183 = element(t251669, 1.0); 
return ({ const Value t251670 = t_100181; ({ const Value t251671[] = {a2_100182, b_100183}; invoke(t251670, NM(1537), SITE(164394), t251671, uint32_t(2)); }); });
}
// season 155777
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100349 = c[0]; 
Value o_100350 = get(s2_100349, NM(479), SITE(165177)); Value k_100351 = ({ const Value t252411 = ({ const Value t252409 = ({ const Value t252407 = global(NM(50), SITE(165178)); ({ const Value t252408[] = {get(o_100350, NM(1949), SITE(165179))}; invoke(t252407, NM(51), SITE(165180), t252408, uint32_t(1)); }); }); ({ const Value t252410[] = {Value(function(w18333, "", 1, {}, 2))}; invoke(t252409, NM(52), SITE(165181), t252410, uint32_t(1)); }); }); ({ const Value t252412[] = {Value(function(w18334, "", 2, {}, 2))}; invoke(t252411, NM(67), SITE(165182), t252412, uint32_t(1)); }); }); Value c2_100352 = element(get(s2_100349, NM(1391), SITE(165183)), 0.0);
return made(SHAPE(2522), {TX(14225), (truthy(lengthOf(get(o_100350, NM(1939), SITE(165184)), SITE(165185))) ? TX(15931) : TX(2)), (truthy(get(o_100350, NM(2155), SITE(165187))) ? TX(15932) : glue({TX(15933), get(o_100350, NM(395), SITE(165186))})), ({ Value t252417 = (truthy(get(o_100350, NM(2155), SITE(165188))) ? TX(15934) : TX(2)); add(t252417, ({ const Value t252415 = ({ const Value t252413 = get(o_100350, NM(246), SITE(165189)); ({ const Value t252414[] = {Value(function(w18335, "", 1, {o_100350}, 2))}; invoke(t252413, NM(52), SITE(165190), t252414, uint32_t(1)); }); }); ({ const Value t252416[] = {TX(197)}; invoke(t252415, NM(17), SITE(165191), t252416, uint32_t(1)); }); })); }), ({ Arr* t252418 = array(2); spread(t252418, ({ const Value t252419 = k_100351; ({ const Value t252420[] = {Value(function(w18336, "", 1, {}, 2))}; invoke(t252419, NM(16), SITE(165192), t252420, uint32_t(1)); }); })); t252418->push(listed({TX(15935), ({ const Value t252421[] = {({ const Value t252422[] = {({ const Value t252423 = k_100351; ({ const Value t252424[] = {Value(function(w18337, "", 1, {}, 2))}; invoke(t252423, NM(16), SITE(165193), t252424, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t252422, uint32_t(1)); })}; call(G.money_4604, undefined, t252421, uint32_t(1)); })})); Value{t252418}; }), listed({made(SHAPE(708), {TX(15936), TX(15937), listed({({ const Value t252425[] = {TX(15938), listed({TX(4062), TX(625)}), made(SHAPE(2523), {Value(G.WINTERPAY_4665), Value(true)})}; call(G.ch_4861, undefined, t252425, uint32_t(3)); }), ({ const Value t252426[] = {TX(15939), listed({TX(4062), TX(15940)}), made(SHAPE(713), {(truthy(({ const Value t252432 = get(s2_100349, NM(1391), SITE(165197)); ({ const Value t252433[] = {Value(function(w18338, "", 1, {}, 2))}; invoke(t252432, NM(55), SITE(165198), t252433, uint32_t(1)); }); })) ? ({ const Value t252427[] = {element(({ const Value t252430 = ({ const Value t252428 = get(s2_100349, NM(1391), SITE(165194)); ({ const Value t252429[] = {Value(function(w18339, "", 1, {}, 2))}; invoke(t252428, NM(52), SITE(165195), t252429, uint32_t(1)); }); }); ({ const Value t252431[] = {Value(function(w18340, "", 2, {}, 2))}; invoke(t252430, NM(67), SITE(165196), t252431, uint32_t(1)); }); }), 0.0)}; call(G.buildPrice_4841, undefined, t252427, uint32_t(1)); }) : Value(0.0)), TX(15941), (truthy(({ const Value t252434 = get(s2_100349, NM(1391), SITE(165199)); ({ const Value t252435[] = {Value(function(w18341, "", 1, {}, 2))}; invoke(t252434, NM(55), SITE(165200), t252435, uint32_t(1)); }); })) ? TX(2) : TX(3610))})}; call(G.ch_4861, undefined, t252426, uint32_t(3)); }), ({ const Value t252436[] = {TX(15942), listed({TX(4062), TX(164)}), made(SHAPE(713), {Value(G.SOUTH3_4666), glue({TX(15943), Value(Jround((num(get(({ const Value t252437[] = {s2_100349}; call(G.southern_4842, undefined, t252437, uint32_t(1)); }), NM(221), SITE(165201))) * 100.0))), TX(15944), ({ const Value t252438[] = {get(({ const Value t252439[] = {s2_100349}; call(G.southern_4842, undefined, t252439, uint32_t(1)); }), NM(863), SITE(165202))}; call(G.money_4604, undefined, t252438, uint32_t(1)); }), TX(15945)}), (truthy(({ const Value t252440 = get(s2_100349, NM(1391), SITE(165203)); ({ const Value t252441[] = {Value(function(w18342, "", 1, {}, 2))}; invoke(t252440, NM(55), SITE(165204), t252441, uint32_t(1)); }); })) ? TX(2) : TX(3613))})}; call(G.ch_4861, undefined, t252436, uint32_t(3)); })})})})});
}
// function 155798
Value w18354(const Call& c) { (void)c;     Value x_100391 = c[0]; 
return Value(!truthy(({ const Value t252748 = regex(TX(16021), ""); ({ const Value t252749[] = {get(get(x_100391, NM(554), SITE(165488)), NM(854), SITE(165489))}; invoke(t252748, NM(210), SITE(165490), t252749, uint32_t(1)); }); })));
}
// function 155983
Value w18447(const Call& c) { (void)c;   const Value v_100555 = c.fn->held_()[0];  Value l2_100557 = c[0]; 
return Value(equal(get(l2_100557, NM(49), SITE(166037)), v_100555));
}
// function 157336
Value w18589(const Call& c) { (void)c;   const Value c2_100940 = c.fn->held_()[0];  Value p_100941 = c[0]; 
if (({ double t254319 = (3.5 * num(get(get(c2_100940, NM(2206), SITE(167278)), NM(135), SITE(167279)))); less(Value(t254319), get(get(c2_100940, NM(2206), SITE(167280)), NM(88), SITE(167281)), 1); })) {
return undefined;
}
(void)({ const Value t254320 = p_100941; ({ const Value t254321[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(335), Value(1.0), Value(0.03)}; invoke(t254320, NM(126), SITE(167282), t254321, uint32_t(7)); }); });
(void)({ const Value t254322 = p_100941; ({ const Value t254323[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1625), Value(0.012)}; invoke(t254322, NM(183), SITE(167283), t254323, uint32_t(3)); }); });
(void)({ const Value t254324 = p_100941; ({ const Value t254325[] = {Value(0.82), Value(0.2), Value(0.012), TX(7131), Value(0.0)}; invoke(t254324, NM(112), SITE(167284), t254325, uint32_t(5)); }); });
(void)({ const Value t254326 = get(p_100941, NM(7), SITE(167285)); invoke(t254326, NM(159), SITE(167286), nullptr, uint32_t(0)); });
(void)({ const Value t254327 = get(p_100941, NM(7), SITE(167287)); ({ const Value t254328[] = {Value(0.3), Value(0.02)}; invoke(t254327, NM(166), SITE(167288), t254328, uint32_t(2)); }); });
{ double n3_100942 = 1.0;
for (; (n3_100942 < 6.0); (n3_100942 = (n3_100942 + 1.0))) {
(void)({ const Value t254330 = get(p_100941, NM(7), SITE(167289)); ({ const Value t254331[] = {Value((0.3 + ({ double t254333 = (std::sin(({ double t254332 = (num(get(c2_100940, NM(122), SITE(167290))) * 6.0); (t254332 - n3_100942); })) * 0.012); (t254333 * n3_100942); }))), Value((0.02 - (n3_100942 * 0.045)))}; invoke(t254330, NM(165), SITE(167291), t254331, uint32_t(2)); }); });
} }
(void)({ const Value t254334 = p_100941; ({ const Value t254335[] = {TX(1735), Value(0.014)}; invoke(t254334, NM(239), SITE(167292), t254335, uint32_t(2)); }); });
return undefined;
}
// function 157348
Value w18591(const Call& c) { (void)c;   const Value c2_100943 = c.fn->held_()[0];  Value p_100944 = c[0]; 
return ({ Value t254338 = get(c2_100943, NM(122), SITE(167296)); f5321(p_100944, t254338, get(c2_100943, NM(77), SITE(167297))); });
}
// function 157362
Value w18599(const Call& c) { (void)c;     Value c2_100961 = c[0]; 
if (truthy(({ Value t254360; t254360 = ({ const Value t254361 = get(get(c2_100961, NM(77), SITE(167332)), NM(1445), SITE(167333)); if (t254361.none()) goto L254359; ({ const Value t254362[] = {TX(797)}; invoke(t254361, NM(277), SITE(167334), t254362, uint32_t(1)); }); }); L254359: t254360; }))) {
return undefined;
}
Value st4_100962 = get(c2_100961, NM(1493), SITE(167335)); Value a2_100963 = get(st4_100962, NM(490), SITE(167336)); Value t_100964 = get(st4_100962, NM(123), SITE(167337));
(void)({ const double t254363 = (0.1 + (0.06 * std::sin((num(get(c2_100961, NM(122), SITE(167338))) * 0.5)))); set(st4_100962, NM(490), Value(t254363), SITE(167339)); t254363; });
(void)({ const Value t254364 = get(c2_100961, NM(122), SITE(167340)); set(st4_100962, NM(123), t254364, SITE(167341)); t254364; });
(void)({ const double t254365 = (num(get(c2_100961, NM(122), SITE(167342))) * 3.0); set(st4_100962, NM(2156), Value(t254365), SITE(167343)); t254365; });
(void)({ const double t254367 = ({ double t254366 = (9.25 * num(get(c2_100961, NM(122), SITE(167344)))); (t254366 - (2.7 * std::cos((num(get(c2_100961, NM(122), SITE(167345))) * 0.5)))); }); set(st4_100962, NM(3763), Value(t254367), SITE(167346)); t254367; });
(void)({ const double t254369 = ({ double t254368 = (1.35 * num(get(c2_100961, NM(122), SITE(167347)))); (t254368 - (1.62 * std::cos((num(get(c2_100961, NM(122), SITE(167348))) * 0.5)))); }); set(st4_100962, NM(928), Value(t254369), SITE(167349)); t254369; });
(void)({ const Value t254370 = st4_100962; ({ const Value t254371[] = {get(c2_100961, NM(7), SITE(167350))}; invoke(t254370, NM(3772), SITE(167351), t254371, uint32_t(1)); }); });
(void)({ const Value t254372 = a2_100963; set(st4_100962, NM(490), t254372, SITE(167352)); t254372; });
(void)({ const Value t254373 = t_100964; set(st4_100962, NM(123), t254373, SITE(167353)); t254373; });
return undefined;
}
// parked 158122
Value w18698(const Call& c) { (void)c;     Value p_101146 = c[0]; Value V3_101147 = c[1]; Value P14_101148 = c[2]; 
return ({ const Value t254813 = p_101146; ({ const Value t254814[] = {({ const Value t254815 = V3_101147; ({ const Value t254816[] = {get(P14_101148, NM(128), SITE(167614))}; invoke(t254815, NM(83), SITE(167615), t254816, uint32_t(1)); }); }), Value(({ Value t254817 = get(V3_101147, NM(8), SITE(167616)); (num(t254817) - (0.32 * num(get(V3_101147, NM(135), SITE(167617))))); })), Value(function(w18699, "", 1, {P14_101148}, 2))}; invoke(t254813, NM(53), SITE(167618), t254814, uint32_t(3)); }); });
}
// function 158328
Value w18739(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101251 = c.fn->held_()[0];  Value p2_101253 = c[0]; 
return ({ const Value t255079[] = {p2_101253, get(c2_101251, NM(122), SITE(167813)), made(SHAPE(864), {get(get(c2_101251, NM(77), SITE(167814)), NM(2187), SITE(167815)), get(get(c2_101251, NM(77), SITE(167816)), NM(2187), SITE(167817))})}; call(G.cat2_4977, undefined, t255079, uint32_t(3)); });
}
// function 158595
Value w18781(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101384 = c[0]; 
const Value t255340 = c2_101384; needObject(t255340); Value P14_101385 = get(t255340, NM(633), SITE(168030)); Value w_101386 = ({ const Value t255341[] = {TX(2885), get(P14_101385, NM(447), SITE(168031))}; construct(G.Way2_4929, t255341, uint32_t(2)); });
(void)({ const Value t255364 = ({ const Value t255362 = ({ const Value t255360 = ({ const Value t255358 = ({ const Value t255356 = ({ const Value t255354 = ({ const Value t255352 = ({ const Value t255350 = ({ const Value t255348 = ({ const Value t255346 = ({ const Value t255344 = ({ const Value t255342 = w_101386; ({ const Value t255343[] = {Value((-1.0))}; invoke(t255342, NM(644), SITE(168032), t255343, uint32_t(1)); }); }); ({ const Value t255345[] = {TX(180), Value(1.6)}; invoke(t255344, NM(922), SITE(168033), t255345, uint32_t(2)); }); }); ({ const Value t255347[] = {Value(1.0)}; invoke(t255346, NM(644), SITE(168034), t255347, uint32_t(1)); }); }); ({ const Value t255349[] = {TX(988), Value(1.2)}; invoke(t255348, NM(922), SITE(168035), t255349, uint32_t(2)); }); }); ({ const Value t255351[] = {Value((num(get(P14_101385, NM(128), SITE(168036))) - 0.8)), Value(1.0)}; invoke(t255350, NM(918), SITE(168037), t255351, uint32_t(2)); }); }); ({ const Value t255353[] = {Value(1.0)}; invoke(t255352, NM(644), SITE(168038), t255353, uint32_t(1)); }); }); ({ const Value t255355[] = {TX(788), Value(1.8)}; invoke(t255354, NM(922), SITE(168039), t255355, uint32_t(2)); }); }); ({ const Value t255357[] = {TX(926), Value(1.4)}; invoke(t255356, NM(922), SITE(168040), t255357, uint32_t(2)); }); }); ({ const Value t255359[] = {TX(988), Value(1.2)}; invoke(t255358, NM(922), SITE(168041), t255359, uint32_t(2)); }); }); ({ const Value t255361[] = {TX(792), Value(1.6)}; invoke(t255360, NM(922), SITE(168042), t255361, uint32_t(2)); }); }); ({ const Value t255363[] = {get(P14_101385, NM(447), SITE(168043)), Value(1.0)}; invoke(t255362, NM(918), SITE(168044), t255363, uint32_t(2)); }); }); invoke(t255364, NM(75), SITE(168045), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101386, NM(122), SITE(168046)), listed({listed({Value((num(get(w_101386, NM(122), SITE(168047))) - 5.6)), TX(2885), TX(16375)})}), Value(array()), Value(function(w18782, "at", 1, {w_101386}, 2))});
}
// function 159412
Value w18925(const Call& c) { (void)c;   const Value p_101625 = c.fn->held_()[0];  const Value t256071 = listOf(c[0]); Value a2_101627 = element(t256071, 0.0); Value c2_101628 = element(t256071, 1.0); Value q2_101629 = element(t256071, 2.0); Value n3_101630 = c[1]; 
(void)({ const Value t256072 = p_101625; ({ const Value t256073[] = {a2_101627, Value(0.0), Value(0.18), Value(0.19), TX(5533), Value(1.0), Value(0.01)}; invoke(t256072, NM(126), SITE(168600), t256073, uint32_t(7)); }); });
(void)({ const Value t256074 = p_101625; ({ const Value t256075[] = {a2_101627, Value(0.05), Value(0.18), Value(0.09), c2_101628, Value(0.0)}; invoke(t256074, NM(126), SITE(168601), t256075, uint32_t(6)); }); });
(void)({ const Value t256076 = p_101625; ({ const Value t256077[] = {q2_101629, add(a2_101627, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_101630, Value(1.0)) ? TX(4132) : TX(4177))}; invoke(t256076, NM(122), SITE(168602), t256077, uint32_t(5)); }); });
(void)({ const Value t256078 = p_101625; ({ const Value t256079[] = {listed({listed({add(a2_101627, Value(0.02)), Value(0.19)}), listed({add(a2_101627, Value(0.03)), Value(0.15)})}), c2_101628, Value(0.012)}; invoke(t256078, NM(183), SITE(168603), t256079, uint32_t(3)); }); });
return undefined;
}
// function 159482
Value w18936(const Call& c) { (void)c;   Box* n3_101652 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_101653 = c[0]; 
return ({ const Value t256205 = p2_101653; ({ const Value t256206[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_101652->v)) & i32(1.0))) ? TX(16481) : TX(3980)), Value(0.017)}; invoke(t256205, NM(183), SITE(168663), t256206, uint32_t(3)); }); });
}
// function 159922
Value w18968(const Call& c) { (void)c;   const Value c2_101737 = c.fn->held_()[0]; const double u_101738 = num(c.fn->held_()[1]);  Value p_101740 = c[0]; 
if (truthy(get(get(c2_101737, NM(77), SITE(168817)), NM(3948), SITE(168818)))) {
return undefined;
}
(void)({ const Value t256413 = p_101740; ({ const Value t256414[] = {Value(0.0), Value((-0.0 - ((u_101738 * u_101738) * 0.22))), Value(0.006), Value(0.011), TX(16513), Value(0.0)}; invoke(t256413, NM(216), SITE(168819), t256414, uint32_t(6)); }); });
return undefined;
}
// function 159926
Value w18970(const Call& c) { (void)c;   const double u_101738 = num(c.fn->held_()[0]);  Value p2_101742 = c[0]; 
(void)({ const Value t256417 = p2_101742; ({ const Value t256418[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4273)}; invoke(t256417, NM(221), SITE(168821), t256418, uint32_t(2)); }); });
(void)({ const Value t256419 = p2_101742; ({ const Value t256420[] = {TX(16514), Value(0.0), Value(0.03), Value(0.03), TX(4068)}; invoke(t256419, NM(122), SITE(168822), t256420, uint32_t(5)); }); });
if ((u_101738 < 0.15)) {
(void)({ const Value t256421 = p2_101742; ({ const Value t256422[] = {Value(0.0), Value(0.1), Value((0.02 + (u_101738 * 0.2))), Value(0.0), Value(M_PI), TX(16515), Value(0.005)}; invoke(t256421, NM(175), SITE(168823), t256422, uint32_t(7)); }); });
}
return undefined;
}
// state 160537
Value w19076(const Call& c) { (void)c;     Value shop2_101996 = c[0]; Value s2_101997 = c[1]; 
return made(SHAPE(2610), {Value(1.0)});
}
// where 162292
Value f19216(Value t_102391, double hole5_102388, Value a2_102387) { Globals& G = *now_; 
return ({ const Value t257976[] = {Value(hole5_102388), a2_102387, (less(t_102391, Value(4.0), 0) ? ({ const Value t257977[] = {Value((num(t_102391) / 4.0))}; call(G.clamp41_5169, undefined, t257977, uint32_t(1)); }) : Value((less(t_102391, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257978[] = {Value(((num(t_102391) - 7.0) / 5.0))}; call(G.clamp41_5169, undefined, t257978, uint32_t(1)); }))))))}; call(G.mix28_5170, undefined, t257976, uint32_t(3)); });
}
// function 162295
Value w19219(const Call& c) { (void)c;   const Value t_102393 = c.fn->held_()[0]; const Value a2_102387 = c.fn->held_()[1]; const Value x_102395 = c.fn->held_()[2]; const bool run9_102396 = truthy(c.fn->held_()[3]);  Value p_102397 = c[0]; 
if (less(t_102393, Value(6.9), 0)) {
(void)({ const Value t257986 = p_102397; ({ const Value t257987[] = {add(a2_102387, Value(0.09)), Value(0.0), Value(function(w19220, "", 1, {}, 2))}; invoke(t257986, NM(431), SITE(169824), t257987, uint32_t(3)); }); });
}
if (less(t_102393, Value(12.0), 0)) {
(void)({ const Value t257988 = p_102397; ({ const Value t257989[] = {x_102395, Value(0.0), Value(function(w19221, "", 1, {t_102393, Value(run9_102396)}, 2)), Value(0.0), Value((less(t_102393, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t257988, NM(431), SITE(169825), t257989, uint32_t(6)); }); });
}
return undefined;
}
// at 162546
Value w19296(const Call& c) { (void)c;   const Value h4_102611 = c.fn->held_()[0]; const Value g_102610 = c.fn->held_()[1];  Value t_102614 = c[0]; 
return made(SHAPE(2590), {({ const Value t258577 = h4_102611; ({ const Value t258578[] = {t_102614}; invoke(t258577, NM(53), SITE(170295), t258578, uint32_t(1)); }); }), listed({({ const Value t258579 = g_102610; ({ const Value t258580[] = {t_102614}; invoke(t258579, NM(53), SITE(170296), t258580, uint32_t(1)); }); })})});
}
// function 162559
Value w19300(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102625 = c[0]; 
const Value t258601 = c2_102625; needObject(t258601); Value P14_102626 = get(t258601, NM(633), SITE(170321)); Value G16_102627 = get(t258601, NM(425), SITE(170322)); double a2_102628 = (num(get(G16_102627, NM(534), SITE(170323))) - 0.12); Value b_102629 = add(get(G16_102627, NM(532), SITE(170324)), Value(0.1)); Value k_102630 = ({ const Value t258602[] = {TX(944), Value((num(get(P14_102626, NM(12), SITE(170325))) - 0.5))}; construct(G.Way2_4929, t258602, uint32_t(2)); });
(void)({ const Value t258607 = ({ const Value t258605 = ({ const Value t258603 = k_102630; ({ const Value t258604[] = {Value(a2_102628), Value(1.4)}; invoke(t258603, NM(918), SITE(170326), t258604, uint32_t(2)); }); }); ({ const Value t258606[] = {Value(1.0)}; invoke(t258605, NM(644), SITE(170327), t258606, uint32_t(1)); }); }); ({ const Value t258608[] = {TX(789), Value(1.0)}; invoke(t258607, NM(922), SITE(170328), t258608, uint32_t(2)); }); });
Value t0_102631 = get(k_102630, NM(122), SITE(170329));
(void)({ const Value t258611 = ({ const Value t258609 = k_102630; ({ const Value t258610[] = {b_102629, Value(0.95)}; invoke(t258609, NM(918), SITE(170330), t258610, uint32_t(2)); }); }); ({ const Value t258612[] = {Value((-1.0))}; invoke(t258611, NM(644), SITE(170331), t258612, uint32_t(1)); }); });
Value t1_102632 = get(k_102630, NM(122), SITE(170332));
(void)({ const Value t258617 = ({ const Value t258615 = ({ const Value t258613 = k_102630; ({ const Value t258614[] = {TX(789), Value(2.8)}; invoke(t258613, NM(922), SITE(170333), t258614, uint32_t(2)); }); }); ({ const Value t258616[] = {Value((num(get(P14_102626, NM(12), SITE(170334))) - 0.5)), Value(1.6)}; invoke(t258615, NM(918), SITE(170335), t258616, uint32_t(2)); }); }); ({ const Value t258618[] = {Value(1.0)}; invoke(t258617, NM(75), SITE(170336), t258618, uint32_t(1)); }); });
return made(SHAPE(2579), {get(k_102630, NM(122), SITE(170337)), listed({listed({add(t1_102632, Value(0.5)), TX(944), TX(16711)})}), Value(array()), Value(function(w19301, "at", 1, {k_102630, t0_102631, t1_102632, Value(a2_102628)}, 2))});
}
// function 162786
Value w19353(const Call& c) { (void)c;     Value r_102726 = c[0]; 
if (!truthy(get(r_102726, NM(1215), SITE(170528)))) {
throw Thrown{get(r_102726, NM(2635), SITE(170529))};
}
return ({ const Value t258833 = r_102726; invoke(t258833, NM(1216), SITE(170530), nullptr, uint32_t(0)); });
}
// gain 163090
Value w19379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(121), SITE(170760))) ? ({ double t259095 = (num(get(get(self, NM(121), SITE(170756)), NM(119), SITE(170757))) / 0.8); (t259095 * num(get(get(self, NM(121), SITE(170758)), NM(2329), SITE(170759)))); }) : 0.0));
}
// function 163818
Value w19487(const Call& c) { (void)c;   const Value R3_103095 = c.fn->held_()[0]; const Value G16_103093 = c.fn->held_()[1]; const double up6_103101 = num(c.fn->held_()[2]); const Value a2_103097 = c.fn->held_()[3];  Value p2_103142 = c[0]; 
return ({ const Value t260517 = R3_103095; ({ const Value t260518[] = {p2_103142, G16_103093, Value(up6_103101), a2_103097}; invoke(t260517, NM(1702), SITE(172149), t260518, uint32_t(4)); }); });
}
// lit6 165307
double f19732(double a2_103879, Value y_103880) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_103879 - 0.7), 2.0) / 14.0) + (Jpow((num(y_103880) - 1.4), 2.0) / 7.0))))));
}
// lamps 165410
Value w19754(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103966 = c[0]; 
Value l_103967 = ({ const Value t262434 = G.lot3_5325; ({ const Value t262435[] = {c2_103966}; invoke(t262434, NM(801), SITE(173607), t262435, uint32_t(1)); }); }); Value P14_103968 = ({ const Value t262436 = G.lot3_5325; ({ const Value t262437[] = {l_103967}; invoke(t262436, NM(881), SITE(173608), t262437, uint32_t(1)); }); }); Value X_103969 = ({ const Value t262438 = G.lot3_5325; ({ const Value t262439[] = {l_103967}; invoke(t262438, NM(379), SITE(173609), t262439, uint32_t(1)); }); }); Value G16_103970 = ({ const Value t262440 = G.lot3_5325; ({ const Value t262441[] = {c2_103966}; invoke(t262440, NM(204), SITE(173610), t262441, uint32_t(1)); }); });
return ({ Arr* t262442 = array(2); spread(t262442, ({ const Value t262443 = P14_103968; ({ const Value t262444[] = {Value(function(w19755, "", 2, {c2_103966}, 2))}; invoke(t262443, NM(472), SITE(173611), t262444, uint32_t(1)); }); })); t262442->push(listed({X_103969, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G16_103970)))})); Value{t262442}; });
}
// quiet 165855
Value w19811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t263051; t263051 = ({ const Value t263052 = get(get(self, NM(3526), SITE(174050)), NM(902), SITE(174051)); if (t263052.none()) goto L263050; invoke(t263052, NM(3967), SITE(174052), nullptr, uint32_t(0)); }); L263050: t263051; });
if (truthy(get(self, NM(1916), SITE(174053)))) {
{
(void)({ const Value t263053 = null; set(self, NM(1916), t263053, SITE(174054)); t263053; });
(void)({ Value t263055; t263055 = ({ const Value t263056 = get(get(self, NM(3526), SITE(174055)), NM(932), SITE(174056)); if (t263056.none()) goto L263054; invoke(t263056, NM(833), SITE(174057), nullptr, uint32_t(0)); }); L263054: t263055; });
}
}
return undefined;
}
// function 166555
Value w19891(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_104584 = c[0]; 
return ({ const Value t264198 = self; ({ const Value t264199[] = {p2_104584, Value(true)}; invoke(t264198, NM(476), SITE(175057), t264199, uint32_t(2)); }); });
}
// function 167244
Value w19986(const Call& c) { Globals& G = *now_; (void)c;   const Value b_104900 = c.fn->held_()[0];  Value p_104906 = c[0]; 
return ({ const Value t265085 = get(G.PLACES7_5335, NM(2924), SITE(175695)); ({ const Value t265086[] = {p_104906, b_104900}; invoke(t265085, NM(88), SITE(175696), t265086, uint32_t(2)); }); });
}
// function 167303
Value w19994(const Call& c) { (void)c;   const Value t_104938 = c.fn->held_()[0]; const Value P14_104939 = c.fn->held_()[1];  Value q2_104976 = c[0]; 
return listed({Value(({ double t265246 = (num(t_104938) - num(get(P14_104939, NM(1206), SITE(175794)))); (t265246 - num(element(q2_104976, 0.0))); })), q2_104976});
}
// function 167883
Value w20071(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105313 = c[0]; 
return ({ const Value t265997[] = {p3_105313, Value(0.0), Value(0.0), Value(function(w20072, "", 0, {}, 2))}; call(G.px2_5295, undefined, t265997, uint32_t(4)); });
}
// function 167968
Value w20089(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105338 = c.fn->held_()[0];  Value p2_105348 = c[0]; 
return ({ const Value t266077[] = {p2_105348, Value(2.2), TX(638), made(SHAPE(1044), {t_105338, TX(58)})}; call(G.man2_5423, undefined, t266077, uint32_t(4)); });
}
// live 168507
Value w20178(const Call& c) { Globals& G = *now_; (void)c;     Value p_105584 = c[0]; Value t_105585 = c[1]; 
(void)({ const Value t266742 = p_105584; ({ const Value t266743[] = {Value(3.35), Value(0.0), Value(function(w20179, "", 1, {}, 2))}; invoke(t266742, NM(431), SITE(176422), t266743, uint32_t(3)); }); });
(void)({ const Value t266744[] = {p_105584, Value(2.25), TX(17462), ({ Obj* t266745 = object(2); t266745->put(NM(122), t_105585); copyInto(t266745, (less(t_105585, Value(3.4), 0) ? made(SHAPE(551), {TX(762)}) : (less(t_105585, Value(5.8), 0) ? made(SHAPE(2724), {TX(470), made(SHAPE(1367), {listed({Value(0.5), Value(((-0.28) + (0.02 * num(({ const Value t266746[] = {Value((num(t_105585) * 3.0))}; call(G.sin9_5418, undefined, t266746, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.16)})}) : made(SHAPE(551), {TX(792)})))); Value{t266745}; })}; call(G.man2_5423, undefined, t266744, uint32_t(4)); });
(void)({ const Value t266747[] = {p_105584, Value(7.0), Value((-0.02)), Value(function(w20181, "", 2, {t_105585}, 2))}; call(G.px2_5295, undefined, t266747, uint32_t(4)); });
return undefined;
}
// function 168656
Value w20202(const Call& c) { (void)c;     Value p3_105651 = c[0]; 
return f5560(p3_105651, undefined);
}
// function 168697
Value w20211(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105664 = c[0]; 
(void)({ const Value t267006 = p3_105664; ({ const Value t267007[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3852), Value(0.01)}; invoke(t267006, NM(112), SITE(176518), t267007, uint32_t(6)); }); });
(void)({ const Value t267008 = p3_105664; ({ const Value t267009[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1661), G.INK20_5413, Value(0.0), Value(0.005)}; invoke(t267008, NM(126), SITE(176519), t267009, uint32_t(8)); }); });
(void)({ const Value t267010 = p3_105664; ({ const Value t267011[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4480), G.INK20_5413, Value(0.015), Value(0.005)}; invoke(t267010, NM(126), SITE(176520), t267011, uint32_t(8)); }); });
(void)({ const Value t267012 = p3_105664; ({ const Value t267013[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4073), G.INK20_5413, Value(0.008), Value(0.005)}; invoke(t267012, NM(126), SITE(176521), t267013, uint32_t(8)); }); });
return undefined;
}
// flagline 169205
Value w20260(const Call& c) { Globals& G = *now_; (void)c;     Value p_105850 = c[0]; Value a2_105851 = c[1]; Value y02_105852 = c[2]; Value y12_105853 = c[3]; 
{ double i_105854 = 0.0;
for (; (i_105854 < 6.0); (i_105854 = (i_105854 + 1.0))) {
(void)({ const Value t267369 = p_105850; ({ const Value t267370[] = {listed({listed({add(a2_105851, Value((truthy(double(i32(i_105854) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267371[] = {y02_105852, y12_105853, Value((i_105854 / 6.0))}; call(G.mix39_5470, undefined, t267371, uint32_t(3)); })}), listed({({ Value t267372 = add(a2_105851, Value(0.09)); add(t267372, Value((truthy(double(i32(i_105854) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267373[] = {y02_105852, y12_105853, Value((i_105854 / 6.0))}; call(G.mix39_5470, undefined, t267373, uint32_t(3)); })}), listed({({ Value t267374 = add(a2_105851, Value(0.09)); add(t267374, Value((truthy(double(i32(i_105854) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t267375[] = {y02_105852, y12_105853, Value(((i_105854 + 1.0) / 6.0))}; call(G.mix39_5470, undefined, t267375, uint32_t(3)); })}), listed({add(a2_105851, Value((truthy(double(i32(i_105854) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t267376[] = {y02_105852, y12_105853, Value(((i_105854 + 1.0) / 6.0))}; call(G.mix39_5470, undefined, t267376, uint32_t(3)); })})}), TX(17562), Value(0.0)}; invoke(t267369, NM(221), SITE(176764), t267370, uint32_t(3)); }); });
} }
return undefined;
}
// back 169479
Value w20311(const Call& c) { Globals& G = *now_; (void)c;   const Value o_106036 = c.fn->held_()[0];  Value p_106037 = c[0]; Value w_106038 = c[1]; Value h4_106039 = c[2]; 
(void)({ const Value t267799[] = {p_106037, w_106038, h4_106039, ({ Obj* t267800 = object(4); t267800->put(NM(186), Value(1.0)); t267800->put(NM(2300), Value(0.8)); t267800->put(NM(2301), Value(0.2)); copyInto(t267800, o_106036); Value{t267800}; })}; call(G.strip3_5505, undefined, t267799, uint32_t(4)); });
(void)({ const Value t267801[] = {p_106037, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1037), {get(o_106036, NM(385), SITE(176989))})}; call(G.rail2_5481, undefined, t267801, uint32_t(5)); });
(void)({ const Value t267802[] = {p_106037, Value(4.15), Value(0.42)}; call(G.eye3_5482, undefined, t267802, uint32_t(3)); });
(void)({ const Value t267803[] = {p_106037, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5483, undefined, t267803, uint32_t(4)); });
(void)({ const Value t267804[] = {p_106037, w_106038, Value(0.06), TX(17627), TX(17628), Value(70.0)}; call(G.grass2_5476, undefined, t267804, uint32_t(6)); });
return undefined;
}
// function 169587
Value w20330(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106083 = c[0]; 
(void)({ const Value t267940 = p2_106083; ({ const Value t267941[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.0145), TX(17600), G.INK21_5468, Value(0.003), Value(0.001)}; invoke(t267940, NM(126), SITE(177054), t267941, uint32_t(8)); }); });
(void)({ const Value t267942 = p2_106083; ({ const Value t267943[] = {Value(0.008), Value(0.0), Value(0.018), Value(0.0145), TX(4480), Value(0.0)}; invoke(t267942, NM(126), SITE(177055), t267943, uint32_t(6)); }); });
return undefined;
}
// function 169695
Value w20350(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106130 = c[0]; 
(void)({ const Value t268114 = p2_106130; ({ const Value t268115[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t268114, NM(315), SITE(177123), t268115, uint32_t(4)); }); });
(void)({ const Value t268116[] = {p2_106130, Value(0.0), Value(2.3), Value(1.0), TX(17685), Value(0.23)}; call(G.planks3_5444, undefined, t268116, uint32_t(6)); });
(void)({ const Value t268117 = p2_106130; ({ const Value t268118[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(16502)}; invoke(t268117, NM(126), SITE(177124), t268118, uint32_t(5)); }); });
for (Walk t268119(listed({Value(1.45), Value(1.78)})); t268119.next();) { Value y_106131 = t268119.now();
{
(void)({ const Value t268120 = p2_106130; ({ const Value t268121[] = {Value(0.1), y_106131, Value(2.1), Value(0.03), TX(3732)}; invoke(t268120, NM(126), SITE(177125), t268121, uint32_t(5)); }); });
{ double i_106132 = 0.0;
for (; (i_106132 < 15.0); (i_106132 = (i_106132 + 1.0))) {
{
(void)({ const Value t268123 = p2_106130; ({ const Value t268124[] = {Value((0.15 + (i_106132 * 0.135))), add(y_106131, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_106132, 4.0) == 3.0) ? TX(1661) : TX(17686)), G.INK21_5468, Value(0.008)}; invoke(t268123, NM(126), SITE(177126), t268124, uint32_t(7)); }); });
(void)({ const Value t268125 = p2_106130; ({ const Value t268126[] = {Value((0.15 + (i_106132 * 0.135))), add(y_106131, Value(0.06)), Value(0.095), Value(0.05), TX(17687), Value(0.0)}; invoke(t268125, NM(126), SITE(177127), t268126, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t268127 = p2_106130; ({ const Value t268128[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17688)}; invoke(t268127, NM(126), SITE(177128), t268128, uint32_t(5)); }); });
for (Walk t268129(listed({Value(0.0), Value(2.23)})); t268129.next();) { Value a2_106133 = t268129.now();
(void)({ const Value t268130 = p2_106130; ({ const Value t268131[] = {a2_106133, Value(1.0), Value(0.07), Value(1.1), TX(17689)}; invoke(t268130, NM(126), SITE(177129), t268131, uint32_t(5)); }); });
}
(void)({ const Value t268132 = p2_106130; ({ const Value t268133[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(16859)}; invoke(t268132, NM(221), SITE(177130), t268133, uint32_t(2)); }); });
{ double i_106134 = 0.0;
for (; (i_106134 < 9.0); (void)(i_106134 = (i_106134 + 2.0))) {
(void)({ const Value t268135 = p2_106130; ({ const Value t268136[] = {listed({listed({Value(((-0.2) + (i_106134 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_106134 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_106134 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_106134 * 0.29))), Value(2.36)})}), TX(17690), Value(0.0)}; invoke(t268135, NM(221), SITE(177131), t268136, uint32_t(3)); }); });
} }
(void)({ const Value t268137 = p2_106130; ({ const Value t268138[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(17690)}; invoke(t268137, NM(126), SITE(177132), t268138, uint32_t(5)); }); });
(void)({ const Value t268139 = p2_106130; ({ const Value t268140[] = {TX(17691), Value(1.15), Value(2.47), Value(0.24), TX(3823)}; invoke(t268139, NM(122), SITE(177133), t268140, uint32_t(5)); }); });
(void)({ const Value t268141 = p2_106130; ({ const Value t268142[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(17569)}; invoke(t268141, NM(126), SITE(177134), t268142, uint32_t(5)); }); });
(void)({ const Value t268143 = p2_106130; ({ const Value t268144[] = {TX(17692), Value(0.64), Value(0.66), Value(0.115), TX(17687)}; invoke(t268143, NM(122), SITE(177135), t268144, uint32_t(5)); }); });
(void)({ const Value t268145 = p2_106130; ({ const Value t268146[] = {TX(17693), Value(0.64), Value(0.51), Value(0.09), TX(17179)}; invoke(t268145, NM(122), SITE(177136), t268146, uint32_t(5)); }); });
(void)({ const Value t268147 = p2_106130; ({ const Value t268148[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(17569)}; invoke(t268147, NM(126), SITE(177137), t268148, uint32_t(5)); }); });
(void)({ const Value t268149 = p2_106130; ({ const Value t268150[] = {TX(2457), Value(1.76), Value(0.66), Value(0.115), TX(3823)}; invoke(t268149, NM(122), SITE(177138), t268150, uint32_t(5)); }); });
(void)({ const Value t268151 = p2_106130; ({ const Value t268152[] = {TX(17694), Value(1.76), Value(0.51), Value(0.09), TX(17179)}; invoke(t268151, NM(122), SITE(177139), t268152, uint32_t(5)); }); });
return undefined;
}
// live 169959
Value w20394(const Call& c) { Globals& G = *now_; (void)c;     Value p_106225 = c[0]; Value t_106226 = c[1]; Value q2_106227 = c[2]; 
double a2_106228 = (2.2 - (0.9 * num(({ const Value t268489[] = {Value((num(t_106226) - num(({ const Value t268490 = get(q2_106227, NM(2103), SITE(177279)); !t268490.none() ? t268490 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5370, undefined, t268489, uint32_t(3)); }))));
(void)({ const Value t268491[] = {p_106225, made(SHAPE(1043), {Value(13.0), Value(1.0)}), Value(a2_106228), Value(1.0), made(SHAPE(2797), {Value(false)})}; call(G.auto_5427, undefined, t268491, uint32_t(5)); });
(void)({ const Value t268492 = q2_106227; ({ const Value t268493[] = {p_106225, t_106226, TX(2453), Value((a2_106228 - 0.22)), made(SHAPE(2798), {Value(1.0), Value(1.0), TX(866), TX(1010), Value(0.0), (truthy(({ const Value t268494 = q2_106227; ({ const Value t268495[] = {TX(2453), t_106226}; invoke(t268494, NM(2286), SITE(177280), t268495, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1401), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t268492, NM(1977), SITE(177281), t268493, uint32_t(6)); }); });
return undefined;
}
// holdline 170160
Value w20430(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20431, "back", 3, {}, 2)), Value(function(w20432, "live", 3, {}, 2)), Value(function(w20433, "over", 1, {}, 2))});
}
// finger 170636
Value w20513(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106563 = c[0]; 
return ({ const Value t269372[] = {Value(0.78), Value(0.0), Value(function(w20514, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(214.0), Value(214.0), Value(216.0)}), listed({listed({Value(0.5), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(1.4), TX(4416), Value((-16.0)), Value(0.5)})}), Value(function(w20515, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269372, uint32_t(4)); });
}
// function 170896
Value w20571(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106750 = c[0]; 
{ double i_106751 = 0.0;
for (; (i_106751 < 4.0); (i_106751 = (i_106751 + 1.0))) {
(void)({ const Value t269840 = p2_106750; ({ const Value t269841[] = {Value((-0.08)), Value((0.04 - (i_106751 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t269842[] = {Value(i_106751), Value(2.0)}; call(G.hash_226, undefined, t269842, uint32_t(2)); }))))), Value(0.003), TX(17978), Value(0.0)}; invoke(t269840, NM(126), SITE(177897), t269841, uint32_t(6)); }); });
} }
(void)({ const Value t269843[] = {p2_106750, TX(17902), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17641), Value(0.06)}; call(G.hand5_5512, undefined, t269843, uint32_t(7)); });
return undefined;
}
// function 171133
Value w20620(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106902 = c.fn->held_()[0];  Value p2_106903 = c[0]; 
if (less(u_106902, Value(1.0), 0)) {
(void)({ const Value t270205 = p2_106903; ({ const Value t270206[] = {Value((-0.018)), Value((-0.018)), Value(0.036), Value(0.036), TX(18038), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t270205, NM(126), SITE(178057), t270206, uint32_t(8)); }); });
}
return undefined;
}
// function 171147
Value w20624(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106914 = c.fn->held_()[0];  Value p2_106915 = c[0]; 
(void)({ const Value t270214 = p2_106915; ({ const Value t270215[] = {Value(((-0.085) + (0.05 * num(u_106914)))), Value((-0.028)), Value(0.15), Value(0.056), TX(17945), G.INK21_5468, Value(0.002), Value(0.0018)}; invoke(t270214, NM(126), SITE(178062), t270215, uint32_t(8)); }); });
(void)({ const Value t270216 = p2_106915; ({ const Value t270217[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_106914)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_106914)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_106914)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_106914)))), Value((-0.018))})}), TX(18040), G.INK21_5468, Value(0.0014)}; invoke(t270216, NM(221), SITE(178063), t270217, uint32_t(4)); }); });
(void)({ const Value t270218 = p2_106915; ({ const Value t270219[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_106914)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_106914)))), Value(0.02)})}), TX(18041), Value(0.004)}; invoke(t270218, NM(183), SITE(178064), t270219, uint32_t(3)); }); });
(void)({ const Value t270220 = p2_106915; ({ const Value t270221[] = {Value((0.008 + (0.05 * num(u_106914)))), Value(0.006), Value(function(w20625, "", 1, {}, 2)), Value(0.12)}; invoke(t270220, NM(431), SITE(178065), t270221, uint32_t(4)); }); });
(void)({ const Value t270222 = p2_106915; ({ const Value t270223[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17653), G.INK21_5468, Value(0.003), Value(0.002)}; invoke(t270222, NM(126), SITE(178066), t270223, uint32_t(8)); }); });
(void)({ const Value t270224 = p2_106915; ({ const Value t270225[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17571), G.INK21_5468, Value(0.002), Value(0.001)}; invoke(t270224, NM(126), SITE(178067), t270225, uint32_t(8)); }); });
(void)({ const Value t270226 = p2_106915; ({ const Value t270227[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17653), Value(0.0)}; invoke(t270226, NM(221), SITE(178068), t270227, uint32_t(3)); }); });
return undefined;
}
// over 171233
Value w20642(const Call& c) { Globals& G = *now_; (void)c;     Value p_106967 = c[0]; Value t_106968 = c[1]; Value q3_106969 = c[2]; 
for (Walk t270344(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270344.next();) { const Value t270345 = listOf(t270344.now()); Value a2_106970 = element(t270345, 0.0); Value b_106971 = element(t270345, 1.0);
(void)({ const Value t270346 = p_106967; ({ const Value t270347[] = {a2_106970, Value((num(get(q3_106969, NM(200), SITE(178135))) * num(b_106971))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t270348[] = {Value((num(t_106968) * 13.0))}; call(G.sin11_5471, undefined, t270348, uint32_t(1)); })))))}; invoke(t270346, NM(314), SITE(178136), t270347, uint32_t(5)); }); });
}
return undefined;
}
// seen 171911
Value w20750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_107194 = c[0]; Value was_107195 = c[1]; Value next3_107196 = c[2]; Value show4_107197 = c[3]; 
Value l_107198 = f5971(a2_107194, was_107195, next3_107196, show4_107197);
for (Walk t271281(l_107198); t271281.next();) { Value f3_107199 = t271281.now();
(void)f5977(get(get(self, NM(3526), SITE(179058)), NM(1519), SITE(179059)), next3_107196, f3_107199);
}
if (truthy(lengthOf(l_107198, SITE(179060)))) {
(void)({ const Value t271282 = l_107198; set(self, NM(494), t271282, SITE(179061)); t271282; });
}
return l_107198;
}
// done 172053
Value w20768(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_107226 = c[0]; 
if (truthy(get(get(self, NM(77), SITE(179280)), NM(2035), SITE(179281)))) {
(void)eraseName(get(get(self, NM(77), SITE(179282)), NM(2035), SITE(179283)), NM(1290));
}
Value was_107227 = get(self, NM(77), SITE(179284));
(void)({ const Value t271474 = f5124(get(self, NM(77), SITE(179285)), r_107226); set(self, NM(77), t271474, SITE(179286)); t271474; });
(void)({ const Value t271475 = self; ({ const Value t271476[] = {was_107227}; invoke(t271475, NM(2112), SITE(179287), t271476, uint32_t(1)); }); });
if (truthy(({ const Value t271482 = ({ const Value t271477 = listed({TX(3342), TX(3344)}); ({ const Value t271478[] = {({ Value t271480; t271480 = ({ const Value t271481 = get(get(self, NM(77), SITE(179288)), NM(2035), SITE(179289)); if (t271481.none()) goto L271479; get(t271481, NM(1756), SITE(179290)); }); L271479: t271480; })}; invoke(t271477, NM(277), SITE(179291), t271478, uint32_t(1)); }); }); !truthy(t271482) ? t271482 : Value(!truthy(get(get(get(self, NM(77), SITE(179292)), NM(2035), SITE(179293)), NM(2134), SITE(179294)))); }))) {
(void)({ const Value t271484 = ({ const Value t271483[] = {get(self, NM(77), SITE(179295)), TX(3335)}; call(G.act2_6795, undefined, t271483, uint32_t(2)); }); set(self, NM(77), t271484, SITE(179296)); t271484; });
}
(void)({ const Value t271485 = self; ({ const Value t271486[] = {TX(3025), was_107227, get(self, NM(77), SITE(179297))}; invoke(t271485, NM(1125), SITE(179298), t271486, uint32_t(3)); }); });
(void)({ const Value t271487 = self; invoke(t271487, NM(31), SITE(179299), nullptr, uint32_t(0)); });
return ({ Value t271489; t271489 = ({ const Value t271492 = ({ const Value t271491 = ({ const Value t271490 = get(get(self, NM(77), SITE(179300)), NM(2035), SITE(179301)); truthy(t271490) ? t271490 : get(get(self, NM(77), SITE(179302)), NM(1994), SITE(179303)); }); if (t271491.none()) goto L271488; get(t271491, NM(1982), SITE(179304)); }); if (t271492.none()) goto L271488; get(t271492, NM(37), SITE(179305)); }); L271488: t271489; });
}
// $ 172482
Value w20926(const Call& c) { (void)c;     Value q2_107580 = c[0]; 
return ({ const Value t272692 = global(NM(5), SITE(180540)); ({ const Value t272693[] = {q2_107580}; invoke(t272692, NM(2369), SITE(180541), t272693, uint32_t(1)); }); });
}
// slide4 173328
Value f20996(bool v_107685, Box* gone2_107683, Value el2_107676, Value out10_107679) { 
(void)(gone2_107683->v = Value(v_107685));
(void)({ const Value t273237 = get(el2_107676, NM(18), SITE(181043)); ({ const Value t273238[] = {TX(2958), Value(!v_107685)}; invoke(t273237, NM(19), SITE(181044), t273238, uint32_t(2)); }); });
(void)({ const Value t273239[] = {Value(v_107685)}; call(out10_107679, undefined, t273239, uint32_t(1)); });
return undefined;
}
// handDown 173567
Value w21026(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_5599) {
return undefined;
}
(void)(G.handSelf_5676 = false);
(void)(G.handOff_5675 = G.handOn_5673);
(void)({ const Value t273425[] = {Value(!truthy(G.handOn_5673))}; call(G.hand6_5677, undefined, t273425, uint32_t(1)); });
(void)(G.handAt_5674 = ({ const Value t273426 = global(NM(1028), SITE(181266)); invoke(t273426, NM(939), SITE(181267), nullptr, uint32_t(0)); }));
(void)(G.pulled_5678 = !truthy(G.handOff_5675));
return undefined;
}
// burnable 173787
Value w21059(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_5584, NM(1019), SITE(181412)), TX(38)) && equal(call(G.phase_5745, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5724, undefined, nullptr, uint32_t(0)))));
}
// reach6 173819
Value w21068(const Call& c) { Globals& G = *now_; (void)c;     Value t_107750 = c[0]; 
double v_107751 = (num(get(t_107750, NM(1830), SITE(181428))) / 3.6);
if (truthy(({ const Value t273621 = ({ const Value t273620 = ({ const Value t273619 = G.back4_5728; !truthy(t273619) ? t273619 : Value(equal(get(G.S36_5584, NM(1019), SITE(181429)), TX(38))); }); !truthy(t273620) ? t273620 : Value(equal(get(t_107750, NM(1756), SITE(181430)), Value(0.0))); }); !truthy(t273621) ? t273621 : Value(((num(get(t_107750, NM(2395), SITE(181431))) - ((v_107751 * v_107751) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t273622[] = {G.backT_5730}; call(global(NM(1214), SITE(181432)), undefined, t273622, uint32_t(1)); });
(void)({ const Value t273623[] = {Value(false)}; call(G.walks_5732, undefined, t273623, uint32_t(1)); });
}
}
return undefined;
}
// fixed2 174207
Value w21130(const Call& c) { Globals& G = *now_; (void)c;     Value k_107799 = c[0]; 
return ({ const bool t273874 = !!truthy(get(G.S36_5584, NM(1784), SITE(181700))); !t273874 ? Value(t273874) : ({ const Value t273873 = ({ const Value t273864 = listed({TX(2974), TX(2440), TX(2802), TX(18513), TX(3336)}); ({ const Value t273865[] = {k_107799}; invoke(t273864, NM(277), SITE(181701), t273865, uint32_t(1)); }); }); truthy(t273873) ? t273873 : ({ const Value t273872 = ({ const Value t273866 = k_107799; ({ const Value t273867[] = {TX(18514)}; invoke(t273866, NM(354), SITE(181702), t273867, uint32_t(1)); }); }); !truthy(t273872) ? t273872 : Value(!truthy(({ const Value t273868 = G.OURS3_5771; ({ const Value t273869[] = {({ const Value t273870 = k_107799; ({ const Value t273871[] = {Value(5.0)}; invoke(t273870, NM(211), SITE(181703), t273871, uint32_t(1)); }); })}; invoke(t273868, NM(277), SITE(181704), t273869, uint32_t(1)); }); }))); }); }); });
}
// padPage 174282
Value w21183(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107881 = ({ const Value t274180 = G.store4_4339; ({ const Value t274181[] = {TX(93), Value(object())}; invoke(t274180, NM(176), SITE(182039), t274181, uint32_t(2)); }); }); Value w_107882 = ({ const Value t274183 = G.chosen_5799; !truthy(t274183) ? t274183 : ({ const Value t274182[] = {G.chosen_5799}; call(G.doing_5801, undefined, t274182, uint32_t(1)); }); });
return glue({TX(18793), (truthy(get(G.pad2_5854, NM(101), SITE(182041))) ? (truthy(get(G.pad2_5854, NM(2441), SITE(182040))) ? TX(18794) : TX(18795)) : TX(18796)), TX(18797), ({ const Value t274184[] = {TX(18798), TX(18799), G.STEER_4554, ({ const Value t274185 = get(c2_107881, NM(2384), SITE(182042)); truthy(t274185) ? t274185 : Value(0.0); }), TX(18800)}; call(G.ask_5792, undefined, t274184, uint32_t(5)); }), ({ const Value t274186[] = {TX(18801), TX(18802), G.PEDALS_4555, ({ const Value t274187 = get(c2_107881, NM(2383), SITE(182043)); truthy(t274187) ? t274187 : Value(0.0); }), glue({TX(18803)})}; call(G.ask_5792, undefined, t274186, uint32_t(5)); }), (equal(call(G.feet2_5813, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(18804) : TX(2)), (truthy(get(G.pad2_5854, NM(101), SITE(182044))) ? call(G.rumbleAsk_5807, undefined, nullptr, uint32_t(0)) : TX(2)), TX(18805), ({ const Value t274188[] = {TX(12)}; call(G.padRow_5803, undefined, t274188, uint32_t(1)); }), TX(18806), G.PADPIC_5804, ({ const Value t274191 = ({ const Value t274189 = get(G.PLACES5_4552, NM(12), SITE(182045)); ({ const Value t274190[] = {Value(function(w21184, "", 2, {}, 2))}; invoke(t274189, NM(16), SITE(182046), t274190, uint32_t(1)); }); }); ({ const Value t274192[] = {TX(2)}; invoke(t274191, NM(17), SITE(182047), t274192, uint32_t(1)); }); }), ({ const Value t274195 = ({ const Value t274193 = get(G.PLACES5_4552, NM(300), SITE(182048)); ({ const Value t274194[] = {Value(function(w21185, "", 2, {}, 2))}; invoke(t274193, NM(16), SITE(182049), t274194, uint32_t(1)); }); }); ({ const Value t274196[] = {TX(2)}; invoke(t274195, NM(17), SITE(182050), t274196, uint32_t(1)); }); }), TX(18807), ({ const Value t274197[] = {TX(9)}; call(G.padRow_5803, undefined, t274197, uint32_t(1)); }), TX(18808), ({ const Value t274200 = ({ const Value t274198 = listed({listed({TX(14350), Value(0.0)}), listed({TX(14351), Value(2.0)})}); ({ const Value t274199[] = {Value(function(w21186, "", 1, {}, 2))}; invoke(t274198, NM(16), SITE(182051), t274199, uint32_t(1)); }); }); ({ const Value t274201[] = {TX(2)}; invoke(t274200, NM(17), SITE(182052), t274201, uint32_t(1)); }); }), TX(4786), (truthy(G.chosen_5799) ? glue({TX(18809), ({ const Value t274202 = G.pad2_5854; ({ const Value t274203[] = {G.chosen_5799}; invoke(t274202, NM(64), SITE(182053), t274203, uint32_t(1)); }); }), TX(2765), ({ const Value t274206 = ({ const Value t274204 = w_107882; ({ const Value t274205[] = {TX(2680)}; invoke(t274204, NM(17), SITE(182054), t274205, uint32_t(1)); }); }); truthy(t274206) ? t274206 : TX(3625); }), TX(18810), ({ const Value t274209 = ({ const Value t274207 = G.ACTIONS_4550; ({ const Value t274208[] = {Value(function(w21190, "", 1, {}, 2))}; invoke(t274207, NM(16), SITE(182055), t274208, uint32_t(1)); }); }); ({ const Value t274210[] = {TX(2)}; invoke(t274209, NM(17), SITE(182056), t274210, uint32_t(1)); }); }), TX(18811), (truthy(lengthOf(w_107882, SITE(182057))) ? TX(2) : TX(2415)), TX(18812)}) : TX(2)), TX(18616), ({ const Value t274211[] = {TX(18813), TX(18814), listed({listed({TX(1442), TX(18815)}), listed({TX(18816), TX(18817)}), listed({TX(18818), TX(18819)})}), (equal(get(G.pad2_5854, NM(387), SITE(182059)), TX(18820)) ? TX(1442) : get(G.pad2_5854, NM(387), SITE(182058)))}; call(G.ask_5792, undefined, t274211, uint32_t(4)); }), ({ const Value t274212[] = {TX(18821), TX(18822), listed({TX(18823), TX(18824), TX(18825)}), get(G.pad2_5854, NM(481), SITE(182060)), TX(18826)}; call(G.ask_5792, undefined, t274212, uint32_t(5)); }), TX(18827), ({ const Value t274215 = ({ const Value t274213 = G.ACTIONS_4550; ({ const Value t274214[] = {Value(function(w21191, "", 1, {}, 2))}; invoke(t274213, NM(16), SITE(182061), t274214, uint32_t(1)); }); }); ({ const Value t274216[] = {TX(2)}; invoke(t274215, NM(17), SITE(182062), t274216, uint32_t(1)); }); }), TX(2694), (truthy(lengthOf(({ const Value t274217 = global(NM(50), SITE(182063)); ({ const Value t274218[] = {({ const Value t274219 = get(c2_107881, NM(16), SITE(182064)); truthy(t274219) ? t274219 : Value(object()); })}; invoke(t274217, NM(442), SITE(182065), t274218, uint32_t(1)); }); }), SITE(182066))) ? TX(18828) : TX(2)), TX(18829), ({ const Value t274220 = G.pad2_5854; ({ const Value t274221[] = {add(TX(572), ({ const Value t274222 = G.pad2_5854; invoke(t274222, NM(1946), SITE(182067), nullptr, uint32_t(0)); }))}; invoke(t274220, NM(64), SITE(182068), t274221, uint32_t(1)); }); }), TX(18830), ({ const Value t274223 = G.pad2_5854; ({ const Value t274224[] = {add(TX(572), ({ const Value t274225 = G.pad2_5854; invoke(t274225, NM(1186), SITE(182069), nullptr, uint32_t(0)); }))}; invoke(t274223, NM(64), SITE(182070), t274224, uint32_t(1)); }); }), TX(18831), ({ const Value t274226 = G.pad2_5854; ({ const Value t274227[] = {TX(18832)}; invoke(t274226, NM(64), SITE(182071), t274227, uint32_t(1)); }); }), TX(3505), ({ const Value t274228 = G.pad2_5854; ({ const Value t274229[] = {TX(18833)}; invoke(t274228, NM(64), SITE(182072), t274229, uint32_t(1)); }); }), TX(18834), (truthy(get(({ const Value t274235[] = {TX(18862)}; call(global(NM(4061), SITE(182076)), undefined, t274235, uint32_t(1)); }), NM(2365), SITE(182077))) ? glue({TX(18835), ({ const Value t274233 = ({ const Value t274231 = ({ Arr* t274230 = array(21); t274230->push(listed({TX(18836), TX(4952)})); t274230->push(listed({TX(18837), TX(18838)})); t274230->push(listed({TX(18839), TX(18840)})); t274230->push(listed({TX(18841), TX(18842)})); t274230->push(listed({TX(932), TX(4847)})); t274230->push(listed({TX(1622), TX(18477)})); t274230->push(listed({TX(1891), TX(15977)})); t274230->push(listed({TX(1894), TX(18843)})); t274230->push(listed({TX(8714), TX(18844)})); t274230->push(listed({TX(18845), TX(18846)})); t274230->push(listed({TX(1893), TX(4938)})); t274230->push(listed({TX(1525), TX(18847)})); t274230->push(listed({TX(1440), TX(4944)})); t274230->push(listed({TX(16), TX(18848)})); t274230->push(listed({TX(1643), TX(18849)})); t274230->push(listed({TX(18850), TX(18851)})); t274230->push(listed({TX(18852), TX(18853)})); t274230->push(listed({TX(6698), TX(18854)})); t274230->push(listed({TX(18855), TX(18856)})); spread(t274230, (truthy(get(G.tour_5829, NM(1701), SITE(182073))) ? listed({listed({TX(18857), TX(18858)})}) : listed({listed({TX(18859), TX(18860)})}))); t274230->push(listed({TX(6403), TX(18861)})); Value{t274230}; }); ({ const Value t274232[] = {Value(function(w21192, "", 1, {}, 2))}; invoke(t274231, NM(16), SITE(182074), t274232, uint32_t(1)); }); }); ({ const Value t274234[] = {TX(2)}; invoke(t274233, NM(17), SITE(182075), t274234, uint32_t(1)); }); }), TX(18356)}) : TX(2))});
}
// padPut 174302
Value w21195(const Call& c) { Globals& G = *now_; (void)c;     Value o_107904 = c[0]; 
Value c2_107905 = ({ Obj* t274273 = object(3); copyInto(t274273, ({ const Value t274274 = G.store4_4339; ({ const Value t274275[] = {TX(93), Value(object())}; invoke(t274274, NM(176), SITE(182093), t274275, uint32_t(2)); }); })); copyInto(t274273, o_107904); t274273->put(NM(167), Value(2.0)); Value{t274273}; }); Value base10_107906 = ({ const Value t274276[] = {get(c2_107905, NM(2384), SITE(182094)), ({ const Value t274277[] = {c2_107905}; call(G.feet2_5813, undefined, t274277, uint32_t(1)); })}; call(G.layout3_4557, undefined, t274276, uint32_t(2)); });
if (truthy(get(c2_107905, NM(16), SITE(182095)))) {
(void)({ const Value t274284 = ({ const Value t274278 = global(NM(50), SITE(182096)); ({ const Value t274279[] = {({ const Value t274282 = ({ const Value t274280 = global(NM(50), SITE(182097)); ({ const Value t274281[] = {get(c2_107905, NM(16), SITE(182098))}; invoke(t274280, NM(51), SITE(182099), t274281, uint32_t(1)); }); }); ({ const Value t274283[] = {Value(function(w21196, "", 1, {base10_107906}, 2))}; invoke(t274282, NM(52), SITE(182100), t274283, uint32_t(1)); }); })}; invoke(t274278, NM(1082), SITE(182101), t274279, uint32_t(1)); }); }); set(c2_107905, NM(16), t274284, SITE(182102)); t274284; });
}
(void)({ const Value t274285 = G.store4_4339; ({ const Value t274286[] = {TX(93), c2_107905}; invoke(t274285, NM(179), SITE(182103), t274286, uint32_t(2)); }); });
(void)f6079();
return undefined;
}
// sky 174353
Value w21206(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t274329(G.SKYSET_5818); t274329.next();) { Value k_107917 = t274329.now();
(void)({ const Value t274330 = G.tour_5829; ({ const Value t274331[] = {k_107917, element(G.TOUR_4523, k_107917)}; invoke(t274330, NM(448), SITE(182126), t274331, uint32_t(2)); }); });
}
(void)({ const Value t274332 = G.tour_5829; invoke(t274332, NM(371), SITE(182127), nullptr, uint32_t(0)); });
return undefined;
}
// road 174364
Value w21208(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274340 = ({ const Value t274338 = global(NM(50), SITE(182130)); ({ const Value t274339[] = {G.TOUR_4523}; invoke(t274338, NM(442), SITE(182131), t274339, uint32_t(1)); }); }); ({ const Value t274341[] = {Value(function(w21209, "", 1, {}, 2))}; invoke(t274340, NM(304), SITE(182132), t274341, uint32_t(1)); }); });
}
// function 174803
Value w21264(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_107968 = c.fn->held_()[0];  Value k_107969 = c[0]; Value v_107970 = c[1]; Value over21_107971 = c[2]; 
return (truthy(({ const bool t274693 = G.shut2_5599; !t274693 ? Value(t274693) : ({ const Value t274692 = ({ const Value t274681 = G.CAR3_5834; ({ const Value t274682[] = {k_107969}; invoke(t274681, NM(57), SITE(182450), t274682, uint32_t(1)); }); }); truthy(t274692) ? t274692 : Value((equal(k_107969, TX(2732)) && ((equal(({ Value t274684; t274684 = ({ const Value t274685 = v_107970; if (t274685.none()) goto L274683; get(t274685, NM(135), SITE(182451)); }); L274683: t274684; }), Value(6.0)) || equal(({ Value t274687; t274687 = ({ const Value t274688 = v_107970; if (t274688.none()) goto L274686; get(t274688, NM(135), SITE(182452)); }); L274686: t274687; }), Value(70.0))) || equal(({ Value t274690; t274690 = ({ const Value t274691 = v_107970; if (t274691.none()) goto L274689; get(t274691, NM(135), SITE(182453)); }); L274689: t274690; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t274680[] = {k_107969, v_107970, over21_107971}; call(send2_107968, undefined, t274680, uint32_t(3)); }));
}
// tour 174829
Value w21275(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5829;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f35, "townfolk.js:32 h4"},
{(const void*)f78, "shadows.js:34 lies"},
{(const void*)f107, "mould.js:20 note2"},
{(const void*)w175, "waterface.js:14 waves"},
{(const void*)f191, "germanyview.js:11 r"},
{(const void*)f230, "alpsview.js:10 flag"},
{(const void*)w290, "germanyland.js:130 function"},
{(const void*)w444, "road.js:211 wires"},
{(const void*)f457, "roadfine.js:19 disc"},
{(const void*)f510, "massif.js:18 skyline"},
{(const void*)f522, "lampmap.js:16 at14"},
{(const void*)w567, "figure.js:207 beer"},
{(const void*)w683, "fauna.js:196 function"},
{(const void*)w771, "stationroom.js:73 function"},
{(const void*)w862, "restplace.js:40 function"},
{(const void*)w964, "stationlocal.js:91 function"},
{(const void*)w1007, "stationlocal.js:120 function"},
{(const void*)g1009, "stationlocal.js:121 function"}, {(const void*)w1009, "stationlocal.js:121 function"},
{(const void*)g1041, "stationlocal.js:132 function"}, {(const void*)w1041, "stationlocal.js:132 function"},
{(const void*)w1134, "stationwild.js:28 function"},
{(const void*)w1227, "stationwild.js:62 function"},
{(const void*)f1243, "stationrest.js:14 back5"}, {(const void*)w1243, "stationrest.js:14 back5"},
{(const void*)w1271, "stationrest.js:54 function"},
{(const void*)g1301, "stationrest.js:66 function"}, {(const void*)w1301, "stationrest.js:66 function"},
{(const void*)g1303, "stationrest.js:67 function"}, {(const void*)w1303, "stationrest.js:67 function"},
{(const void*)g1337, "stationmoonrest.js:29 function"}, {(const void*)w1337, "stationmoonrest.js:29 function"},
{(const void*)g1352, "stationmoonrest.js:36 function"}, {(const void*)w1352, "stationmoonrest.js:36 function"},
{(const void*)g1376, "stationplays.js:21 smoker"}, {(const void*)w1376, "stationplays.js:21 smoker"},
{(const void*)g1378, "stationplays.js:25 chat"}, {(const void*)w1378, "stationplays.js:25 chat"},
{(const void*)w1560, "carpipes.js:25 function"},
{(const void*)w1762, "weatherview.js:22 function"},
{(const void*)w1949, "light.js:127 function"},
{(const void*)w2006, "roadview.js:340 function"},
{(const void*)f2077, "roadview.js:464 h5"},
{(const void*)w2102, "roadview.js:512 tone"},
{(const void*)w2137, "roadview.js:600 function"},
{(const void*)f2156, "roadview.js:620 slab2"},
{(const void*)f2161, "roadview.js:641 board9"}, {(const void*)w2161, "roadview.js:641 board9"},
{(const void*)f2178, "roadview.js:678 veh"}, {(const void*)w2178, "roadview.js:678 veh"},
{(const void*)f2232, "roadview.js:171 frost"}, {(const void*)w2232, "roadview.js:171 frost"},
{(const void*)f2269, "roadview.js:265 inCut"},
{(const void*)w2287, "roadview.js:282 function"},
{(const void*)w2306, "roadview.js:557 function"},
{(const void*)w2353, "roadview.js:802 function"},
{(const void*)f2464, "nevadaland.js:47 at14"},
{(const void*)w2514, "nevadaland.js:140 function"},
{(const void*)f2604, "africahouses.js:31 l"},
{(const void*)w2631, "africaview.js:88 function"},
{(const void*)w2671, "stalls.js:32 function"},
{(const void*)f2867, "africaplaces.js:97 grid2"},
{(const void*)w2954, "floridaplaces.js:63 function"},
{(const void*)w3174, "mooncity.js:180 function"},
{(const void*)f3313, "moonrest.js:12 lockhouse"}, {(const void*)w3313, "moonrest.js:12 lockhouse"},
{(const void*)w3605, "japansights.js:86 function"},
{(const void*)f3612, "japanplaces.js:6 hut7"}, {(const void*)w3612, "japanplaces.js:6 hut7"},
{(const void*)f3830, "sites.js:312 along3"},
{(const void*)f3884, "mend.js:20 flat10"},
{(const void*)f3903, "stop.js:38 canopy3"},
{(const void*)f3910, "stop.js:53 x"},
{(const void*)w3934, "form3.js:39 function"},
{(const void*)w4099, "houses.js:42 function"},
{(const void*)f4155, "meet.js:7 meet"}, {(const void*)w4155, "meet.js:7 meet"},
{(const void*)w4179, "meet.js:44 function"},
{(const void*)w4239, "lines.js:9 function"},
{(const void*)w4291, "wetland.js:24 function"},
{(const void*)w4312, "skin.js:9 seams"},
{(const void*)w4439, "solid.js:67 function"},
{(const void*)w4543, "solid.js:149 function"},
{(const void*)w4557, "traffic.js:27 function"},
{(const void*)f4564, "traffic.js:31 rl"},
{(const void*)w4604, "traffic.js:438 function"},
{(const void*)w4722, "crash.js:130 function"},
{(const void*)w4777, "rival.js:14 function"},
{(const void*)f4821, "builder.js:64 amends"},
{(const void*)w4902, "builder.js:54 function"},
{(const void*)w4967, "story.js:588 level"},
{(const void*)f5066, "career.js:518 job"},
{(const void*)w5079, "career.js:676 function"},
{(const void*)w5095, "career.js:717 function"},
{(const void*)w5137, "career.js:834 function"},
{(const void*)w5158, "career.js:876 function"},
{(const void*)w5179, "career.js:922 function"},
{(const void*)f5248, "shoprudy.js:30 at14"},
{(const void*)w5531, "shophome.js:68 function"},
{(const void*)w5571, "shopshed.js:123 function"},
{(const void*)w5573, "shopshed.js:123 function"},
{(const void*)w5639, "shopshed.js:216 view"},
{(const void*)w5758, "shoppaint.js:65 function"},
{(const void*)w5856, "shopacts.js:174 function"},
{(const void*)f5857, "shopacts.js:175 make5"},
{(const void*)w5964, "shopbig.js:54 function"},
{(const void*)f5987, "storynear.js:70 far7"},
{(const void*)f5993, "storynear.js:88 hand4"},
{(const void*)w6161, "draw.js:96 label"},
{(const void*)w6348, "dials2.js:230 function"},
{(const void*)w6411, "dials2.js:386 function"},
{(const void*)w6480, "dials.js:82 win"},
{(const void*)f6497, "dials.js:99 shape11"},
{(const void*)w6553, "dials.js:190 function"},
{(const void*)w6572, "dials.js:241 back"},
{(const void*)w6836, "clocks.js:225 set"},
{(const void*)w6875, "clocks.js:301 function"},
{(const void*)w6921, "report.js:41 function"},
{(const void*)w7056, "sightnames.js:48 say"},
{(const void*)w7110, "form.js:44 setTransform"},
{(const void*)w7399, "window.js:6 function"},
{(const void*)w7454, "germanysights.js:110 sailboats"},
{(const void*)w7472, "germanysights.js:143 kirk"},
{(const void*)w7494, "germanyland.js:12 share"},
{(const void*)w7543, "germanyland.js:71 function"},
{(const void*)w7550, "germanyland.js:135 function"},
{(const void*)w7552, "germanyland.js:139 function"},
{(const void*)w7622, "germanylittles.js:54 hayracks"},
{(const void*)f7644, "germanylittles.js:91 pt"},
{(const void*)w7696, "road.js:247 boardsOf"},
{(const void*)w7795, "roadfast.js:53 badge"},
{(const void*)w7828, "roadclose.js:14 slip"},
{(const void*)w7878, "roadsolid.js:56 step"},
{(const void*)w7921, "roadhand.js:15 y"},
{(const void*)w7922, "roadhand.js:16 out"},
{(const void*)w7950, "roadhand.js:84 function"},
{(const void*)w8012, "traffic.js:87 ask"},
{(const void*)w8073, "figure.js:43 sip"},
{(const void*)w8091, "figure.js:61 fiddle"},
{(const void*)w8205, "wildkin.js:92 iguanaReady"},
{(const void*)w8260, "roadside.js:75 leads"},
{(const void*)w8326, "stationroom.js:26 function"},
{(const void*)w8344, "roadstop.js:11 hx3"},
{(const void*)w8367, "roadstop.js:112 step"},
{(const void*)w8391, "roadstop.js:140 gap"},
{(const void*)w8412, "restplace.js:13 lookOf3"},
{(const void*)w8438, "stationlocal.js:25 function"},
{(const void*)g8529, "stationplays.js:99 function"}, {(const void*)w8529, "stationplays.js:99 function"},
{(const void*)g8629, "stationlife.js:101 all"}, {(const void*)w8629, "stationlife.js:101 all"},
{(const void*)w8657, "stationlife.js:124 function"},
{(const void*)w8722, "stationlife.js:204 inside"},
{(const void*)w8736, "stationlife.js:219 one"},
{(const void*)w8828, "roadsky.js:40 come"},
{(const void*)w8913, "paint.js:79 function"},
{(const void*)f8979, "carart.js:1322 f3"},
{(const void*)w9091, "shopthings.js:1 wheel"},
{(const void*)w9108, "roadage.js:53 function"},
{(const void*)w9196, "cloudpaint.js:10 perlin"},
{(const void*)w9262, "skylight.js:14 DOM7"},
{(const void*)w9636, "shopwrecks.js:107 plan"},
{(const void*)w9757, "roadview.js:87 tan"},
{(const void*)w9787, "roadview.js:125 function"},
{(const void*)w9807, "alpssights.js:7 afloat2"},
{(const void*)w9842, "alpssights.js:59 function"},
{(const void*)w9935, "alpsland.js:15 glacier"},
{(const void*)w9982, "alpsregions.js:5 chest"},
{(const void*)w9986, "alpsregions.js:7 larchwood"},
{(const void*)f10171, "nevadaview.js:227 col"},
{(const void*)w10181, "nevadaview.js:235 function"},
{(const void*)w10252, "nevadaland.js:4 sierra"},
{(const void*)w10360, "nevadacanyon.js:29 function"},
{(const void*)w10385, "nevadasights.js:12 rooted"},
{(const void*)w10404, "nevadasights.js:33 trackcamp"},
{(const void*)f10489, "nevadasights.js:133 W8"},
{(const void*)w10514, "nevadasights.js:159 grainbins"},
{(const void*)w10520, "nevadasights.js:163 function"},
{(const void*)w10559, "nevadalittles.js:48 bouldering"},
{(const void*)w10630, "nevadalittles.js:134 function"},
{(const void*)w10636, "nevadalittles.js:139 parachutes"},
{(const void*)w10720, "nevadacity.js:89 function"},
{(const void*)w10797, "africaplants.js:32 camel"},
{(const void*)w10805, "africaplants.js:32 function"},
{(const void*)w10896, "africalittles.js:60 function"},
{(const void*)w10924, "africalittles.js:83 function"},
{(const void*)w10966, "africaview.js:29 function"},
{(const void*)w11165, "asiaview.js:38 blob2"},
{(const void*)w11255, "asiaview.js:308 noodles"},
{(const void*)w11267, "asiaview.js:327 buffalo"},
{(const void*)w11271, "asiaview.js:334 ducks"},
{(const void*)w11337, "asiaplaces.js:159 function"},
{(const void*)w11357, "asiaplaces.js:181 rainbow"},
{(const void*)f11445, "africaplaces.js:94 band5"},
{(const void*)w11644, "asiabazaar.js:30 function"},
{(const void*)w11673, "asiabazaar.js:66 function"},
{(const void*)w11769, "floridaview.js:57 function"},
{(const void*)w11830, "floridaview.js:202 roadboards"},
{(const void*)w11903, "floridaview.js:283 function"},
{(const void*)w11908, "floridaview.js:293 roosters"},
{(const void*)w12015, "floridaplaces.js:206 firetower"},
{(const void*)w12311, "moontown.js:16 tiles2"},
{(const void*)w12381, "moontown.js:105 pong"},
{(const void*)w12434, "mooncity.js:90 PLAY"},
{(const void*)w12474, "mooncity.js:244 apply"},
{(const void*)w12560, "moonstation.js:6 kindOf5"},
{(const void*)w12717, "japankit.js:50 plate3"},
{(const void*)w12808, "japantokyo.js:156 alley"},
{(const void*)w12892, "japanplaces.js:55 function"},
{(const void*)w13100, "japan.js:4 eve4"},
{(const void*)w13164, "stamps.js:13 with"},
{(const void*)w13190, "stamps.js:39 function"},
{(const void*)w13305, "sites.js:36 crowd"},
{(const void*)w13310, "sites.js:42 car"},
{(const void*)w13336, "sites.js:76 drum"},
{(const void*)w13485, "close.js:5 mixc8"},
{(const void*)w13508, "close.js:23 function"},
{(const void*)f13568, "moon.js:69 V3"},
{(const void*)w13595, "moon.js:91 function"},
{(const void*)w13684, "moon.js:155 function"},
{(const void*)w13847, "meet.js:1 barrier"},
{(const void*)w13883, "loose.js:27 wallAt"},
{(const void*)w13886, "loose.js:40 constructor"},
{(const void*)w13947, "scene.js:30 drop"},
{(const void*)w13949, "scene.js:32 now"},
{(const void*)w13959, "scene.js:45 right_"},
{(const void*)w13975, "scene.js:79 floor"},
{(const void*)f14108, "scene.js:181 lift6"},
{(const void*)w14126, "scene.js:197 function"},
{(const void*)w14135, "scene.js:215 function"},
{(const void*)w14178, "scene.js:262 function"},
{(const void*)w14221, "scene.js:336 function"},
{(const void*)w14237, "sky.js:20 sheet10"},
{(const void*)w14258, "sky.js:73 bolt"},
{(const void*)w14286, "pen.js:40 function"},
{(const void*)w14344, "traffic.js:84 nose"},
{(const void*)w14346, "traffic.js:88 nose"},
{(const void*)w14688, "traffic.js:669 face"},
{(const void*)f14762, "eight.js:577 knob2"},
{(const void*)w14785, "young.js:11 flip2"},
{(const void*)w14817, "young.js:48 second"},
{(const void*)w14841, "young.js:362 bonnet"},
{(const void*)w14911, "street.js:110 rear"},
{(const void*)w14989, "icons.js:139 front"},
{(const void*)w14995, "icons.js:228 dash"},
{(const void*)w15012, "icons.js:427 bonnet"},
{(const void*)w15131, "cars2.js:271 rear"},
{(const void*)f15308, "out.js:62 T4"},
{(const void*)w15313, "out.js:71 function"},
{(const void*)w15323, "maker.js:10 free"},
{(const void*)w15393, "herd.js:17 function"},
{(const void*)f15440, "moonview.js:77 V3"},
{(const void*)w15474, "gl.js:53 FS"},
{(const void*)w15476, "gl.js:200 M42"},
{(const void*)w15584, "view.js:35 draw"},
{(const void*)f15746, "eight.js:76 tube7"},
{(const void*)w15770, "cars3.js:14 door"},
{(const void*)w15822, "cab.js:45 layers"},
{(const void*)w15976, "scene.js:359 marshal"},
{(const void*)f15978, "scene.js:361 T4"},
{(const void*)w16110, "crash.js:122 function"},
{(const void*)w16281, "garage.js:66 function"},
{(const void*)w16316, "crowd.js:39 fresh"},
{(const void*)w16434, "surroundlife.js:22 function"},
{(const void*)w16492, "surroundlife.js:83 function"},
{(const void*)w16496, "surroundlife.js:87 function"},
{(const void*)w16559, "surroundlife.js:154 function"},
{(const void*)w16564, "surroundlife.js:159 function"},
{(const void*)w16719, "surround.js:110 function"},
{(const void*)w16732, "surround.js:124 function"},
{(const void*)w16761, "surround.js:155 function"},
{(const void*)w16769, "surround.js:161 function"},
{(const void*)w16790, "surround.js:173 i_"},
{(const void*)w16996, "radio.js:35 function"},
{(const void*)g17002, "radio.js:47 play"}, {(const void*)w17002, "radio.js:47 play"},
{(const void*)w17018, "announcer.js:29 names"},
{(const void*)w17019, "announcer.js:29 function"},
{(const void*)w17049, "announcer.js:67 function"},
{(const void*)w17205, "venue.js:36 roofed"},
{(const void*)w17347, "roadaid.js:56 clear"},
{(const void*)w17430, "tour.js:162 low"},
{(const void*)f17433, "tour.js:171 side7"},
{(const void*)w17500, "pad.js:23 clamp27"},
{(const void*)w17571, "story.js:55 act"},
{(const void*)w17639, "story.js:180 none"},
{(const void*)w17708, "story.js:300 tease"},
{(const void*)w17839, "career.js:14 clamp29"},
{(const void*)w17887, "career.js:189 added"},
{(const void*)w17939, "career.js:274 person5"},
{(const void*)w17983, "career.js:404 wet5"},
{(const void*)w18005, "career.js:456 clean"},
{(const void*)w18008, "career.js:459 show"},
{(const void*)w18064, "career.js:497 function"},
{(const void*)w18254, "career.js:895 function"},
{(const void*)w18332, "career.js:1007 season"},
{(const void*)w18354, "career.js:1016 function"},
{(const void*)w18447, "careerrun.js:35 function"},
{(const void*)w18589, "shopmarta.js:38 function"},
{(const void*)w18591, "shopmarta.js:39 function"},
{(const void*)w18599, "shopmarta.js:44 function"},
{(const void*)w18698, "shopollie.js:81 parked"},
{(const void*)w18739, "shopollie.js:109 function"},
{(const void*)w18781, "shopollie.js:179 function"},
{(const void*)w18925, "shophome.js:29 function"},
{(const void*)w18936, "shophome.js:36 function"},
{(const void*)w18968, "shophome.js:94 function"},
{(const void*)w18970, "shophome.js:94 function"},
{(const void*)w19076, "shopshed.js:55 state"},
{(const void*)f19216, "shoplife.js:20 where"},
{(const void*)w19219, "shoplife.js:20 function"},
{(const void*)w19296, "shoplife.js:42 at"},
{(const void*)w19300, "shoplife.js:44 function"},
{(const void*)w19353, "shopvoice.js:40 function"},
{(const void*)w19379, "shopsound.js:22 gain"},
{(const void*)w19487, "shop.js:92 function"},
{(const void*)f19732, "firstplaces.js:91 lit6"},
{(const void*)w19754, "firstplaces.js:119 lamps"},
{(const void*)w19811, "firstevening.js:54 quiet"},
{(const void*)w19891, "firstevening.js:182 function"},
{(const void*)w19986, "lastweek.js:52 function"},
{(const void*)w19994, "lastweek.js:66 function"},
{(const void*)w20071, "weekcard.js:95 function"},
{(const void*)w20089, "weekcard.js:108 function"},
{(const void*)w20178, "weekcard.js:170 live"},
{(const void*)w20202, "weekcard.js:182 function"},
{(const void*)w20211, "weekcard.js:186 function"},
{(const void*)w20260, "storyart.js:29 flagline"},
{(const void*)w20311, "storyart.js:75 back"},
{(const void*)w20330, "storyart.js:90 function"},
{(const void*)w20350, "storyart.js:98 function"},
{(const void*)w20394, "storyart.js:120 live"},
{(const void*)w20430, "storyart.js:136 holdline"},
{(const void*)w20513, "storyart.js:185 finger"},
{(const void*)w20571, "storyart.js:204 function"},
{(const void*)w20620, "storyart.js:219 function"},
{(const void*)w20624, "storyart.js:221 function"},
{(const void*)w20642, "storyart.js:228 over"},
{(const void*)w20750, "careerview.js:100 seen"},
{(const void*)w20768, "careerview.js:124 done"},
{(const void*)w20926, "main.js:14 $"},
{(const void*)f20996, "main.js:221 slide4"},
{(const void*)w21026, "main.js:262 handDown"},
{(const void*)w21059, "main.js:287 burnable"},
{(const void*)w21068, "main.js:289 reach6"},
{(const void*)w21130, "main.js:350 fixed2"},
{(const void*)w21183, "main.js:389 padPage"},
{(const void*)w21195, "main.js:399 padPut"},
{(const void*)w21206, "main.js:409 sky"},
{(const void*)w21208, "main.js:412 road"},
{(const void*)w21264, "main.js:473 function"},
{(const void*)w21275, "main.js:478 tour"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
