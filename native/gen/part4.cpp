#include "game.hpp"
// function 8554
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7108 = truthy(c.fn->held_()[0]); const Value b_7107 = c.fn->held_()[1]; const Value a2_7106 = c.fn->held_()[2];  Value i_7109 = c[0]; 
return ({ const Value t160 = ({ const Value t152 = G.HARD_252; ({ const Value t153[] = {get(i_7109, NM(56), SITE(95))}; invoke(t152, NM(57), SITE(96), t153, uint32_t(1)); }); }); !truthy(t160) ? t160 : (all6_7108 ? Value((({ Value t154 = get(i_7109, NM(7), SITE(97)); less(t154, add(b_7107, Value(260.0)), 0); }) && ({ Value t157 = ({ Value t156 = get(i_7109, NM(7), SITE(98)); add(t156, ({ const Value t155 = get(i_7109, NM(58), SITE(99)); truthy(t155) ? t155 : Value(0.0); })); }); less(t157, Value((num(a2_7106) - 260.0)), 1); }))) : ({ const Value t158 = listed({a2_7106, b_7107}); ({ const Value t159[] = {Value(function(w13, "", 1, {i_7109}, 2))}; invoke(t158, NM(55), SITE(100), t159, uint32_t(1)); }); })); });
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
// function 10020
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7622 = c.fn->held_()[0]; const Value y_7623 = c.fn->held_()[1];  Value l_7624 = c[0]; 
return ({ const Value t922[] = {l_7624, x_7622, y_7623}; call(G.inside2_374, undefined, t922, uint32_t(3)); });
}
// function 10087
Value w95(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7679 = c.fn->held_()[0]; Box* nx_7686 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_7680 = c.fn->held_()[2]; Box* ny_7687 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_7690 = c[0]; 
return ({ const Value t951[] = {t2_7690, Value((num(x_7679) - (num(nx_7686->v) * 0.02))), Value((num(y_7680) - (num(ny_7687->v) * 0.02)))}; call(G.inside2_374, undefined, t951, uint32_t(3)); });
}
// closePath 10312
Value w111(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1];   
(void)(cur_7797->v = null);
(void)({ const Value t1080 = get(own8_7794, NM(164), SITE(731)); ({ const Value t1081[] = {self}; invoke(t1080, NM(226), SITE(732), t1081, uint32_t(1)); }); });
return undefined;
}
// at14 10566
Value f148(Value g_8056, double u_8057) { Globals& G = *now_; 
double j_8058 = ({ double t1362 = (num(lengthOf(g_8056, SITE(883))) - 2.0); Jmin(t1362, double(i32((u_8057 * (num(lengthOf(g_8056, SITE(884))) - 1.0))) | i32(0.0))); }); double v_8059 = ((u_8057 * (num(lengthOf(g_8056, SITE(885))) - 1.0)) - j_8058);
return listed({({ const Value t1363[] = {element(element(g_8056, j_8058), 0.0), element(element(g_8056, (j_8058 + 1.0)), 0.0), Value(v_8059)}; call(G.mix3_223, undefined, t1363, uint32_t(3)); }), ({ const Value t1364[] = {element(element(g_8056, j_8058), 1.0), element(element(g_8056, (j_8058 + 1.0)), 1.0), Value(v_8059)}; call(G.mix3_223, undefined, t1364, uint32_t(3)); })});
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
// r 13272
Value f232(double n3_8882, Value o_8851) { Globals& G = *now_; 
return ({ const Value t3077[] = {get(o_8851, NM(106), SITE(1960)), Value(n3_8882)}; call(G.hash_226, undefined, t3077, uint32_t(2)); });
}
// ok2 19080
Value f398(Value q2_9896, Value p_9894) { 
return ({ const Value t5131 = p_9894; ({ const Value t5132[] = {Value(function(w399, "", 1, {q2_9896}, 2))}; invoke(t5131, NM(304), SITE(3242), t5132, uint32_t(1)); }); });
}
Value w398(const Call& c) { (void)c; const Value p_9894 = c.fn->held_()[0]; return Value(f398(c[0], p_9894)); }
// function 25245
Value w543(const Call& c) { (void)c;   const Value kit5_10849 = c.fn->held_()[0]; const Value o_10819 = c.fn->held_()[1]; const Value Lh_10858 = c.fn->held_()[2];   
return f554(kit5_10849, get(o_10819, NM(648), SITE(5051)), Lh_10858, true, undefined);
}
// umbrella 25754
Value w591(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value S37_10988 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
return ({ Value t7924 = listed({listed({x_10991, Value((num(y_10992) - 0.06))}), listed({add(element(S37_10988, 0.0), Value(0.04)), add(element(S37_10988, 1.0), Value(0.8))})}); f556(t7924, 0.025, ({ const Value t7923[] = {TX(81)}; call(tint4_10983, undefined, t7923, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// fiddle 25873
Value w625(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value L3_10979 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value x_10991 = c.fn->held_()[4]; const Value y_10992 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6]; const Value c2_10980 = c.fn->held_()[7]; const Value w_10981 = c.fn->held_()[8];   
Value a2_11048 = listed({add(element(S37_10988, 0.0), Value(0.1)), add(element(S37_10988, 1.0), Value(0.07))});
(void)({ Value t8067 = listed({a2_11048, listed({add(element(L3_10979, 0.0), Value(0.1)), add(element(L3_10979, 1.0), Value(0.02))})}); f556(t8067, 0.03, ({ const Value t8066[] = {TX(411)}; call(tint4_10983, undefined, t8066, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8068[] = {add(element(a2_11048, 0.0), Value(0.06)), element(a2_11048, 1.0), Value(0.08), ({ const Value t8069[] = {TX(414)}; call(tint4_10983, undefined, t8069, uint32_t(1)); })}; call(disc_10987, undefined, t8068, uint32_t(4)); });
(void)({ const Value t8070[] = {add(element(a2_11048, 0.0), Value(0.17)), Value((num(element(a2_11048, 1.0)) - 0.005)), Value(0.065), ({ const Value t8071[] = {TX(414)}; call(tint4_10983, undefined, t8071, uint32_t(1)); })}; call(disc_10987, undefined, t8070, uint32_t(4)); });
(void)({ Value t8073 = listed({listed({Value((num(x_10991) - 0.1)), Value((num(y_10992) - 0.3))}), listed({add(x_10991, Value(0.08)), add(y_10992, Value(0.3))})}); f556(t8073, 0.014, ({ const Value t8072[] = {TX(415)}; call(tint4_10983, undefined, t8072, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// function 29972
Value w786(const Call& c) { (void)c;     Value v_12276 = c[0]; 
return Value((num(v_12276) * 0.8));
}
// function 30013
Value w790(const Call& c) { (void)c;   const Value x_12292 = c.fn->held_()[0]; const double w_12294 = num(c.fn->held_()[1]);  Value y_12295 = c[0]; 
return listed({listed({x_12292, y_12295}), listed({add(x_12292, Value(w_12294)), y_12295})});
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
// moonhop 32442
static Sleeper g1069(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13212 = c[0]; Value a2_13213 = c[1]; Value x_13214 = c[2]; 
double d_13215 = (less(x_13214, get(a2_13213, NM(7), SITE(10327)), 1) ? 1.0 : (-1.0));
(void)({ const double t16096 = d_13215; set(a2_13213, NM(114), Value(t16096), SITE(10328)); t16096; });
while ((((num(x_13214) - num(get(a2_13213, NM(7), SITE(10329)))) * d_13215) > 0.0)) {
{
{ double n3_13217 = 0.0;
for (; truthy(({ const bool t16100 = (n3_13217 < 600.0); !t16100 ? Value(t16100) : ({ const Value t16098 = get(S37_13212, NM(873), SITE(10330)); ({ const Value t16099[] = {add(get(a2_13213, NM(7), SITE(10331)), Value((d_13215 * 1.7))), get(a2_13213, NM(108), SITE(10332)), get(a2_13213, NM(7), SITE(10333)), get(a2_13213, NM(108), SITE(10334))}; invoke(t16098, NM(941), SITE(10335), t16099, uint32_t(4)); }); }); })); (n3_13217 = (n3_13217 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13216 = 0.0;
(void)({ const Value t16101 = TX(950); set(a2_13213, NM(113), t16101, SITE(10336)); t16101; });
while ((t_13216 < 1.0)) {
{
Value dt_13218 = (co_await Rest{undefined});
(void)(t_13216 = ({ double t16102 = t_13216; (t16102 + (num(dt_13218) / 1.5)); }));
(void)({ const Value t16103 = a2_13213; const Value t16105 = get(t16103, NM(7), SITE(10337)); const Value t16106 = add(t16105, Value(((d_13215 * 0.9) * num(dt_13218)))); set(t16103, NM(7), t16106, SITE(10338)); t16106; });
(void)({ const double t16108 = ({ double t16107 = (3.0 * t_13216); (t16107 * (1.0 - t_13216)); }); set(a2_13213, NM(635), Value(t16108), SITE(10339)); t16108; });
}
}
(void)({ const double t16109 = 0.0; set(a2_13213, NM(635), Value(t16109), SITE(10340)); t16109; });
(void)({ const Value t16110 = TX(61); set(a2_13213, NM(113), t16110, SITE(10341)); t16110; });
(void)(co_await Each{({ const Value t16111 = S37_13212; ({ const Value t16112[] = {Value(0.25)}; invoke(t16111, NM(856), SITE(10342), t16112, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1069(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1069(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32930
static Sleeper g1133(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13365 = c[0]; 
Value v_13366 = (co_await Each{({ const Value t17234 = S37_13365; ({ const Value t17235[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17234, NM(930), SITE(11037), t17235, uint32_t(1)); }); })});
if (!truthy(v_13366)) {
co_return undefined;
}
Value a2_13367 = ({ const Value t17236 = v_13366; ({ const Value t17237[] = {TX(684)}; invoke(t17236, NM(924), SITE(11038), t17237, uint32_t(1)); }); });
(void)({ const Value t17238 = S37_13365; ({ const Value t17239[] = {({ const Value t17240 = a2_13367; ({ const Value t17241[] = {Value(16.0)}; invoke(t17240, NM(360), SITE(11039), t17241, uint32_t(1)); }); })}; invoke(t17238, NM(317), SITE(11040), t17239, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17242 = S37_13365; ({ const Value t17243[] = {Value(9.0)}; invoke(t17242, NM(856), SITE(11041), t17243, uint32_t(1)); }); })});
Value off3_13368 = ({ const Value t17244 = S37_13365; ({ const Value t17245[] = {TX(1128), v_13366, Value((-12.0))}; invoke(t17244, NM(937), SITE(11042), t17245, uint32_t(3)); }); }); Value b_13369 = ({ const Value t17246 = S37_13365; ({ const Value t17247[] = {TX(1129), get(v_13366, NM(7), SITE(11043)), Value((num(get(v_13366, NM(108), SITE(11044))) - 0.1)), made(SHAPE(236), {Value(((num(get(v_13366, NM(58), SITE(11045))) / 2.0) - 0.3))})}; invoke(t17246, NM(927), SITE(11046), t17247, uint32_t(4)); }); }); Value n3_13370 = ({ const Value t17248 = S37_13365; ({ const Value t17249[] = {TX(684), ({ const Value t17250 = S37_13365; ({ const Value t17251[] = {TX(12), TX(9)}; invoke(t17250, NM(919), SITE(11047), t17251, uint32_t(2)); }); })}; invoke(t17248, NM(920), SITE(11048), t17249, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17252 = n3_13370; ({ const Value t17253[] = {Value((num(get(v_13366, NM(533), SITE(11049))) - 1.5)), get(v_13366, NM(84), SITE(11050))}; invoke(t17252, NM(918), SITE(11051), t17253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17254 = n3_13370; ({ const Value t17255[] = {TX(780), Value(4.0)}; invoke(t17254, NM(922), SITE(11052), t17255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17256 = n3_13370; ({ const Value t17257[] = {TX(792), Value(2.0)}; invoke(t17256, NM(922), SITE(11053), t17257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17258 = S37_13365; ({ const Value t17259[] = {Value(function(w1134, "", 0, {a2_13367}, 2)), Value(40.0)}; invoke(t17258, NM(935), SITE(11054), t17259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17260 = a2_13367; ({ const Value t17261[] = {add(get(v_13366, NM(7), SITE(11055)), Value(0.6)), get(v_13366, NM(84), SITE(11056)), made(SHAPE(191), {Value(true)})}; invoke(t17260, NM(918), SITE(11057), t17261, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17262 = a2_13367; ({ const Value t17263[] = {TX(470), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t17262, NM(922), SITE(11058), t17263, uint32_t(3)); }); })});
(void)call(off3_13368, undefined, nullptr, uint32_t(0));
(void)({ const bool t17264 = true; set(b_13369, NM(928), Value(t17264), SITE(11059)); t17264; });
(void)({ const Value t17265 = S37_13365; ({ const Value t17266[] = {TX(1130), Value((-14.0)), v_13366}; invoke(t17265, NM(902), SITE(11060), t17266, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17267 = S37_13365; ({ const Value t17268[] = {({ const Value t17269 = a2_13367; ({ const Value t17270[] = {TX(792), Value(2.0)}; invoke(t17269, NM(922), SITE(11061), t17270, uint32_t(2)); }); }), ({ const Value t17271 = n3_13370; ({ const Value t17272[] = {TX(941), Value(2.0)}; invoke(t17271, NM(922), SITE(11062), t17272, uint32_t(2)); }); })}; invoke(t17267, NM(270), SITE(11063), t17268, uint32_t(2)); }); })});
(void)({ const Value t17273 = S37_13365; ({ const Value t17274[] = {({ const Value t17275 = n3_13370; invoke(t17275, NM(924), SITE(11064), nullptr, uint32_t(0)); })}; invoke(t17273, NM(317), SITE(11065), t17274, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17276 = v_13366; ({ const Value t17277[] = {a2_13367}; invoke(t17276, NM(931), SITE(11066), t17277, uint32_t(1)); }); })});
(void)({ const Value t17278 = v_13366; invoke(t17278, NM(932), SITE(11067), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17279 = S37_13365; ({ const Value t17280[] = {Value(1.4)}; invoke(t17279, NM(856), SITE(11068), t17280, uint32_t(1)); }); })});
(void)({ const Value t17281 = v_13366; invoke(t17281, NM(933), SITE(11069), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33754
static Sleeper g1224(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13564 = c.fn->held_()[0]; const Value v_13561 = c.fn->held_()[1]; Box* i_13563 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13560 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18932 = a2_13564; ({ const Value t18933[] = {Value(({ double t18934 = (num(get(v_13561, NM(7), SITE(12263))) - 3.2); (t18934 + (num(i_13563->v) * 0.95)); })), Value((num(get(v_13561, NM(84), SITE(12264))) - 0.1))}; invoke(t18932, NM(918), SITE(12265), t18933, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18935 = a2_13564; ({ const Value t18936[] = {({ const Value t18937 = S37_13560; ({ const Value t18938[] = {TX(730), TX(1054), TX(686), TX(950)}; invoke(t18937, NM(919), SITE(12266), t18938, uint32_t(4)); }); }), Value(3.0)}; invoke(t18935, NM(922), SITE(12267), t18936, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18939 = a2_13564; ({ const Value t18940[] = {({ const Value t18941 = S37_13560; ({ const Value t18942[] = {TX(60), TX(59), TX(675), TX(58)}; invoke(t18941, NM(919), SITE(12268), t18942, uint32_t(4)); }); }), Value(14.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t18939, NM(922), SITE(12269), t18940, uint32_t(3)); }); })});
co_return undefined;
}
Value w1224(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1224(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34909
Value w1359(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13949 = c.fn->held_()[0];  Value q2_13953 = c[0]; Value i_13954 = c[1]; 
return ({ const Value t21390[] = {S37_13949, q2_13953, Value(({ double t21391 = (num(get(q2_13953, NM(7), SITE(13808))) - 0.12); (t21391 - (num(i_13954) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_13954) * 0.01)))}; call(G.lob_6070, undefined, t21390, uint32_t(5)); });
}
// function 36642
static Sleeper g1431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14196 = c[0]; 
Value t_14197 = ({ const Value t22863 = S37_14196; ({ const Value t22864[] = {TX(886), TX(12)}; invoke(t22863, NM(920), SITE(14786), t22864, uint32_t(2)); }); }); Value l_14198 = ({ const Value t22865[] = {S37_14196, listed({TX(672), TX(912), TX(671)}), Value(3.0)}; call(G.group4_1138, undefined, t22865, uint32_t(3)); });
(void)({ const Value t22866 = ({ 0.0; undefined; }); set(t_14197, NM(57), t22866, SITE(14787)); t22866; });
(void)({ const Value t22867 = TX(1330); set(t_14197, NM(653), t22867, SITE(14788)); t22867; });
(void)({ const Value t22868 = l_14198; ({ const Value t22869[] = {Value(function(w1432, "", 1, {}, 2))}; invoke(t22868, NM(21), SITE(14789), t22869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22870 = S37_14196; ({ Arr* t22871 = array(2); t22871->push(({ const Value t22872 = t_14197; ({ const Value t22873[] = {add(get(S37_14196, NM(7), SITE(14790)), Value(2.2)), get(S37_14196, NM(108), SITE(14791))}; invoke(t22872, NM(918), SITE(14792), t22873, uint32_t(2)); }); })); spread(t22871, ({ const Value t22874 = l_14198; ({ const Value t22875[] = {Value(function(w1433, "", 2, {S37_14196}, 2))}; invoke(t22874, NM(16), SITE(14793), t22875, uint32_t(1)); }); })); const Value t22871r = invoke(t22870, NM(270), SITE(14794), t22871->a, uint32_t(t22871->n)); keep(t22871); t22871r; }); })});
(void)({ const double t22876 = (-1.0); set(t_14197, NM(114), Value(t22876), SITE(14795)); t22876; });
(void)({ const Value t22877 = l_14198; ({ const Value t22878[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t22877, NM(21), SITE(14796), t22878, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22879 = S37_14196; ({ Arr* t22880 = array(2); t22880->push(({ const Value t22881 = t_14197; ({ const Value t22882[] = {TX(58), Value(4.0)}; invoke(t22881, NM(922), SITE(14797), t22882, uint32_t(2)); }); })); spread(t22880, ({ const Value t22883 = l_14198; ({ const Value t22884[] = {Value(function(w1435, "", 1, {}, 2))}; invoke(t22883, NM(16), SITE(14798), t22884, uint32_t(1)); }); })); const Value t22880r = invoke(t22879, NM(270), SITE(14799), t22880->a, uint32_t(t22880->n)); keep(t22880); t22880r; }); })});
(void)(co_await Each{({ const Value t22885[] = {S37_14196, t_14197, add(get(S37_14196, NM(7), SITE(14800)), Value(0.6)), Value(0.12)}; call(G.bound_6086, undefined, t22885, uint32_t(4)); })});
(void)({ const double t22886 = (-1.0); set(t_14197, NM(114), Value(t22886), SITE(14801)); t22886; });
for (Walk t22887(l_14198); t22887.next();) { Value a2_14204 = t22887.now();
{
Value x_14205 = get(a2_14204, NM(7), SITE(14802));
(void)(co_await Each{({ const Value t22888[] = {S37_14196, a2_14204, add(x_14205, Value(1.6)), ({ const Value t22889 = S37_14196; ({ const Value t22890[] = {Value(0.3), Value(0.9)}; invoke(t22889, NM(115), SITE(14803), t22890, uint32_t(2)); }); })}; call(G.bound_6086, undefined, t22888, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22891 = a2_14204; ({ const Value t22892[] = {({ const Value t22893 = S37_14196; ({ const Value t22894[] = {TX(815), TX(926), TX(731)}; invoke(t22893, NM(919), SITE(14804), t22894, uint32_t(3)); }); }), Value(1.6)}; invoke(t22891, NM(922), SITE(14805), t22892, uint32_t(2)); }); })});
(void)({ const double t22895 = (-1.0); set(a2_14204, NM(114), Value(t22895), SITE(14806)); t22895; });
(void)(co_await Each{({ const Value t22896 = a2_14204; ({ const Value t22897[] = {x_14205, get(S37_14196, NM(108), SITE(14807))}; invoke(t22896, NM(918), SITE(14808), t22897, uint32_t(2)); }); })});
(void)({ const double t22898 = 1.0; set(a2_14204, NM(114), Value(t22898), SITE(14809)); t22898; });
}
}
(void)({ const Value t22899 = S37_14196; ({ const Value t22900[] = {TX(732), Value((-20.0)), element(l_14198, 0.0)}; invoke(t22899, NM(902), SITE(14810), t22900, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22901 = S37_14196; ({ Arr* t22902 = array(2); t22902->push(({ const Value t22903 = t_14197; ({ const Value t22904[] = {TX(816), Value(2.0)}; invoke(t22903, NM(922), SITE(14811), t22904, uint32_t(2)); }); })); spread(t22902, ({ const Value t22905 = l_14198; ({ const Value t22906[] = {Value(function(w1436, "", 1, {}, 2))}; invoke(t22905, NM(16), SITE(14812), t22906, uint32_t(1)); }); })); const Value t22902r = invoke(t22901, NM(270), SITE(14813), t22902->a, uint32_t(t22902->n)); keep(t22902); t22902r; }); })});
(void)(co_await Each{({ const Value t22907 = S37_14196; ({ Arr* t22908 = array(2); t22908->push(({ const Value t22909 = t_14197; ({ const Value t22910[] = {Value(1.0)}; invoke(t22909, NM(924), SITE(14814), t22910, uint32_t(1)); }); })); spread(t22908, ({ const Value t22911 = l_14198; ({ const Value t22912[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t22911, NM(16), SITE(14815), t22912, uint32_t(1)); }); })); const Value t22908r = invoke(t22907, NM(270), SITE(14816), t22908->a, uint32_t(t22908->n)); keep(t22908); t22908r; }); })});
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36665
Value w1436(const Call& c) { (void)c;     Value a2_14206 = c[0]; 
return ({ const Value t22923 = a2_14206; ({ const Value t22924[] = {TX(731), Value(2.0)}; invoke(t22923, NM(922), SITE(14825), t22924, uint32_t(2)); }); });
}
// dir 44620
double f1611(Value i_15492, Value q2_15477) { 
Value a2_15493 = element(q2_15477, Jmax(0.0, (num(i_15492) - 1.0))); Value b_15494 = element(q2_15477, ({ double t25750 = (num(lengthOf(q2_15477, SITE(16848))) - 1.0); Jmin(t25750, num(add(i_15492, Value(1.0)))); }));
return ({ double t25753 = ({ Value t25751 = element(b_15494, 1.0); (num(t25751) - num(element(a2_15493, 1.0))); }); std::atan2(t25753, ({ Value t25752 = element(b_15494, 0.0); (num(t25752) - num(element(a2_15493, 0.0))); })); });
}
// hatOf 44864
Value f1644(Value P14_15580, Value tone3_15581, Value d_15570) { Globals& G = *now_; 
return (truthy(P14_15580) ? ({ const Value t26214[] = {({ const Value t26215 = get(d_15570, NM(143), SITE(17274)); truthy(t26215) ? t26215 : G.HELM2_1308; })}; call(tone3_15581, undefined, t26214, uint32_t(1)); }) : ({ const Value t26216 = get(d_15570, NM(143), SITE(17275)); truthy(t26216) ? t26216 : TX(1469); }));
}
// forget 49081
Value f1745() { Globals& G = *now_; 
for (Keys t29045(G.TOLD2_1464); t29045.next();) { Value k_16912 = t29045.now();
(void)eraseAt(G.TOLD2_1464, k_16912);
}
return undefined;
}
// function 52502
Value w1814(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0];  Value p_17317 = c[0]; Value i_17318 = c[1]; 
return ({ const Value t30009 = c2_17132; const Value t30010 = element(t30009, (truthy(i_17318) ? TX(102) : TX(103))); ({ const Value t30011[] = {element(p_17317, 0.0), Value((({ Value t30012 = element(p_17317, 1.0); (num(t30012) - num(element(p_17317, 2.0))); }) - 1.0))}; call(t30010, t30009, t30011, uint32_t(2)); }); });
}
// function 56248
Value w2027(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34522 = c2_18573->v; invoke(t34522, NM(161), SITE(22233), nullptr, uint32_t(0)); });
}
// red 56691
Value f2072(Value x_19595, Value yy_19596, Value a2_19597, Box* L3_18630, double m3_19568, double haze2_19572, Box* c2_18573, Box* X_19569, Box* y_19570) { Globals& G = *now_; if (missing(a2_19597)) a2_19597 = Value(1.0); 
if (less(get(L3_18630->v, NM(203), SITE(23004)), Value(0.02), 0)) {
return undefined;
}
Value q2_19598 = ({ const Value t35818[] = {Value(((1.6 * m3_19568) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_222, undefined, t35818, uint32_t(3)); });
(void)({ Value t35821 = c2_18573->v; ({ const Value t35820 = ({ const Value t35819[] = {G.RED7_1703, Value(((num(get(L3_18630->v, NM(203), SITE(23005))) * num(a2_19597)) * (0.9 - (0.5 * haze2_19572))))}; call(G.css2_1628, undefined, t35819, uint32_t(2)); }); set(t35821, NM(25), t35820, SITE(23006)); t35820; }); });
(void)({ const Value t35822 = c2_18573->v; ({ const Value t35823[] = {Value(({ Value t35825 = ({ Value t35824 = X_19569->v; add(t35824, Value((num(x_19595) * m3_19568))); }); (num(t35825) - (num(q2_19598) / 2.0)); })), Value(({ double t35827 = ({ Value t35826 = y_19570->v; (num(t35826) - (num(yy_19596) * m3_19568)); }); (t35827 - (num(q2_19598) / 2.0)); })), q2_19598, q2_19598}; invoke(t35822, NM(44), SITE(23007), t35823, uint32_t(4)); }); });
return undefined;
}
Value w2072(const Call& c) { (void)c; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_19568 = num(c.fn->held_()[1]); const double haze2_19572 = num(c.fn->held_()[2]); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2072(c[0], c[1], c[2], L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570)); }
// bed3 58000
double f2152(double y_20167, double X_20168, Box* PY_18610, Value world_18575, double TZ2_20140, Value a2_20141, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
return f2217(Value(({ double t37168 = ({ double t37166 = ((f2153(Value(X_20168), world_18575, a2_20141) - 7.0) + (y_20167 * 1.15)); (t37166 + (1.9 * num(({ const Value t37165[] = {get(world_18575, NM(106), SITE(23775)), Value(680.0), Value(((X_20168 / 60.0) + (y_20167 * 0.13)))}; call(G.noise_227, undefined, t37165, uint32_t(3)); })))); }); (t37168 + (0.5 * num(({ const Value t37167[] = {get(world_18575, NM(106), SITE(23776)), Value((684.0 + y_20167)), Value((X_20168 / 11.0))}; call(G.noise_227, undefined, t37167, uint32_t(3)); })))); })), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586);
}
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
// function 55700
Value w2289(const Call& c) { (void)c;   const Value R3_20946 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20943 = num(c.fn->held_()[4]);  Value k2_20973 = c[0]; 
return ({ Value t38870 = get(R3_20946, NM(459), SITE(24793)); element(t38870, ({ const Value t38868 = land_18591->v; ({ const Value t38869[] = {n3_20940->v, f3_18594->v, add(Value(i0_20943), k2_20973)}; invoke(t38868, NM(1380), SITE(24794), t38869, uint32_t(3)); }); })); });
}
// part_ 55706
Value f2293(Value k2_20989, Value way3_20990, double u2_20980, double q2_20981) { Globals& G = *now_; 
double u_20991 = (u2_20980 + (num(k2_20989) * q2_20981)); double m3_20992 = Jround(u_20991);
return ({ const Value t38878[] = {Value(((less(way3_20990, Value(0.0), 1) ? ((u_20991 - m3_20992) + 0.5) : ((m3_20992 + 0.5) - u_20991)) / q2_20981)), Value(0.001), Value(1.0)}; call(G.clamp4_222, undefined, t38878, uint32_t(3)); });
}
// tone 58565
Value w2323(const Call& c) { Globals& G = *now_; (void)c;   const double kin3_18832 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_18831 = c.fn->held_()[3]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_18576 = c.fn->held_()[6]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_21144 = c[0]; 
return ({ const Value t38960 = tones_18831; const Value t38961 = q2_21144; Value t38959 = element(t38960, t38961); if (!truthy(t38959)) { t38959 = ({ const Value t38962[] = {({ const Value t38963[] = {({ const Value t38964[] = {({ const Value t38965[] = {Value(kin3_18832), f2236(Value(0.0), ({ const Value t38966 = L3_18630->v; ({ const Value t38967[] = {({ const Value t38968[] = {q2_21144}; call(G.hex3_1627, undefined, t38968, uint32_t(1)); })}; invoke(t38966, NM(267), SITE(24832), t38967, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), ({ const Value t38969[] = {q2_21144}; call(G.hex3_1627, undefined, t38969, uint32_t(1)); })}; call(G.den_294, undefined, t38965, uint32_t(3)); }), G.BLACK7_1705, Value(0.06)}; call(G.mixc2_1629, undefined, t38964, uint32_t(3)); }), ({ const Value t38970[] = {q2_21144}; call(G.hex3_1627, undefined, t38970, uint32_t(1)); }), Value(((0.34 * num(get(L3_18630->v, NM(203), SITE(24833)))) * (1.0 - kin3_18832)))}; call(G.mixc2_1629, undefined, t38963, uint32_t(3)); })}; call(G.hexOf2_1690, undefined, t38962, uint32_t(1)); }); put(t38960, t38961, t38959); } t38959; });
}
// end 59079
Value f2337(Value s2_21282, double D9_21240, Value H6_21245, double i0_21242, double R3_21241) { 
double q2_21283 = std::floor((num(s2_21282) / D9_21240)); double f3_21284 = ((num(s2_21282) / D9_21240) - q2_21283);
return ({ Value t39322 = f2336(q2_21283, H6_21245, i0_21242, R3_21241); add(t39322, Value((({ Value t39321 = f2336((q2_21283 + 1.0), H6_21245, i0_21242, R3_21241); (num(t39321) - num(f2336(q2_21283, H6_21245, i0_21242, R3_21241))); }) * f3_21284))); });
}
// strata 63981
Value f2457(Value K_21982, Value z_21983, Value i0_21984, Value N8_21985, Value x02_21986, Value dx_21987, Value SP_21988, Value Y_21989, Value want_21990, Value bands_21991, double al_21992, double wave_21993) { Globals& G = *now_; if (missing(al_21992)) al_21992 = 1.0; if (missing(wave_21993)) wave_21993 = 1.0; 
const Value t40780 = K_21982; needObject(t40780); Value c2_21994 = get(t40780, NM(128), SITE(26078)); Value css12_21995 = get(t40780, NM(233), SITE(26079)); Value sd_21996 = get(get(K_21982, NM(119), SITE(26080)), NM(106), SITE(26081)); Value W8_21997 = get(K_21982, NM(119), SITE(26082)); double m3_21998 = ({ Value t40781 = get(K_21982, NM(181), SITE(26083)); (num(t40781) / num(add(z_21983, get(K_21982, NM(285), SITE(26084))))); });
(void)({ const Value t40782[] = {N8_21985, Value(function(w2458, "", 1, {W8_21997, i0_21984, dx_21987, want_21990}, 2)), Value(function(w2459, "", 2, {c2_21994, x02_21986, SP_21988, Y_21989, K_21982, bands_21991, z_21983, Value(wave_21993), Value(m3_21998), sd_21996, i0_21984, dx_21987, css12_21995, Value(al_21992)}, 2))}; call(G.runs_1972, undefined, t40782, uint32_t(3)); });
return undefined;
}
// r 64341
Value f2494(double n3_22301, double s2_22291) { Globals& G = *now_; 
return ({ const Value t41369[] = {Value(s2_22291), Value(n3_22301)}; call(G.hash_226, undefined, t41369, uint32_t(2)); });
}
// tinhouse 70010
Value w2598(const Call& c) { Globals& G = *now_; (void)c;     Value K_22937 = c[0]; Value P14_22938 = c[1]; Value mat5_22939 = c[2]; Value s2_22940 = c[3]; Value t42805 = c[4]; if (t42805.undef()) t42805 = Value(object()); const Value t42806 = t42805; needObject(t42806); Value t42807 = get(t42806, NM(7), SITE(27324)); if (t42807.undef()) t42807 = Value(0.0); Value x_22941 = t42807; Value t42808 = get(t42806, NM(4), SITE(27325)); if (t42808.undef()) t42808 = Value(7.0); Value w_22942 = t42808; Value t42809 = get(t42806, NM(182), SITE(27326)); if (t42809.undef()) t42809 = Value(2.6); Value h4_22943 = t42809; Value t42810 = get(t42806, NM(341), SITE(27327)); if (t42810.undef()) t42810 = ({ Value t42812 = G.STRONG_2152; element(t42812, double(i32((num(({ const Value t42811[] = {s2_22940, Value(1.0)}; call(G.hash_226, undefined, t42811, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_22944 = t42810; Value roof4_22945 = get(t42806, NM(249), SITE(27328)); Value t42813 = get(t42806, NM(204), SITE(27329)); if (t42813.undef()) t42813 = Value(0.0); Value lit6_22946 = t42813; Value t42814 = get(t42806, NM(1544), SITE(27330)); if (t42814.undef()) t42814 = Value(less(({ const Value t42815[] = {s2_22940, Value(2.0)}; call(G.hash_226, undefined, t42815, uint32_t(2)); }), Value(0.5), 0)); Value veranda_22947 = t42814; 
Value rc_22949 = ({ const Value t42817 = roof4_22945; truthy(t42817) ? t42817 : ({ Value t42816 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t42816, double(i32((num(f2599(3.0, s2_22940)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t42818 = P14_22938; ({ const Value t42819[] = {x_22941, Value(0.0), w_22942, h4_22943, ({ const Value t42820[] = {wall4_22944}; call(mat5_22939, undefined, t42820, uint32_t(1)); })}; invoke(t42818, NM(82), SITE(27331), t42819, uint32_t(5)); }); });
if (truthy(({ const Value t42821[] = {P14_22938}; call(G.all2_2156, undefined, t42821, uint32_t(1)); }))) {
(void)({ const Value t42822 = P14_22938; ({ const Value t42823[] = {x_22941, Value(0.0), w_22942, Value(0.45), ({ const Value t42824 = K_22937; ({ const Value t42825[] = {G.BLACK9_2151, Value(0.16)}; invoke(t42824, NM(233), SITE(27332), t42825, uint32_t(2)); }); }), Value(false)}; invoke(t42822, NM(82), SITE(27333), t42823, uint32_t(6)); }); });
}
(void)f2600((num(w_22942) * 0.12), 11.0, K_22937, P14_22938, x_22941, mat5_22939, s2_22940, lit6_22946);
if (less(w_22942, Value(6.0), 1)) {
(void)f2600((num(w_22942) * 0.72), 12.0, K_22937, P14_22938, x_22941, mat5_22939, s2_22940, lit6_22946);
}
(void)({ const Value t42826 = P14_22938; ({ const Value t42827[] = {add(x_22941, Value((num(w_22942) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t42828[] = {({ Value t42829 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t42829, double(i32((num(f2599(5.0, s2_22940)) * 3.0)) | i32(0.0))); })}; call(mat5_22939, undefined, t42828, uint32_t(1)); })}; invoke(t42826, NM(82), SITE(27334), t42827, uint32_t(5)); }); });
(void)({ const Value t42830 = P14_22938; ({ const Value t42831[] = {listed({listed({Value((num(x_22941) - 0.4)), Value((num(h4_22943) - 0.05))}), listed({add(x_22941, Value(0.5)), add(h4_22943, Value(1.15))}), listed({Value((num(add(x_22941, w_22942)) - 0.5)), add(h4_22943, Value(1.15))}), listed({add(add(x_22941, w_22942), Value(0.4)), Value((num(h4_22943) - 0.05))})}), ({ const Value t42832[] = {rc_22949}; call(mat5_22939, undefined, t42832, uint32_t(1)); })}; invoke(t42830, NM(245), SITE(27335), t42831, uint32_t(2)); }); });
if (truthy(({ const Value t42833[] = {P14_22938}; call(G.all2_2156, undefined, t42833, uint32_t(1)); }))) {
{
Value l_22954 = Value(array());
{ double a2_22955 = 1.0;
for (; less(Value(a2_22955), w_22942, 0); (void)(a2_22955 = (a2_22955 + 0.7))) {
(void)({ const Value t42835 = l_22954; ({ const Value t42836[] = {listed({listed({add(x_22941, Value(a2_22955)), h4_22943}), listed({add(x_22941, ({ const Value t42837[] = {Value(0.5), Value((num(w_22942) - 0.5)), Value((a2_22955 / num(w_22942)))}; call(G.mix3_223, undefined, t42837, uint32_t(3)); })), add(h4_22943, Value(1.1))})})}; invoke(t42835, NM(2), SITE(27336), t42836, uint32_t(1)); }); });
} }
(void)({ const Value t42838 = P14_22938; ({ const Value t42839[] = {l_22954, ({ const Value t42840 = K_22937; ({ const Value t42841[] = {G.BLACK9_2151, Value(0.17)}; invoke(t42840, NM(233), SITE(27337), t42841, uint32_t(2)); }); }), Value(0.6)}; invoke(t42838, NM(246), SITE(27338), t42839, uint32_t(3)); }); });
if (less(f2599(6.0, s2_22940), Value(0.5), 0)) {
(void)({ const Value t42842 = P14_22938; ({ const Value t42843[] = {listed({listed({add(x_22941, Value((num(w_22942) * 0.3))), add(h4_22943, Value(0.5))}), listed({add(x_22941, Value((num(w_22942) * 0.34))), add(h4_22943, Value(0.85))}), listed({add(x_22941, Value((num(w_22942) * 0.46))), add(h4_22943, Value(0.8))}), listed({add(x_22941, Value((num(w_22942) * 0.42))), add(h4_22943, Value(0.45))})}), ({ const Value t42844 = K_22937; ({ const Value t42845[] = {G.BLACK9_2151, Value(0.14)}; invoke(t42844, NM(233), SITE(27339), t42845, uint32_t(2)); }); }), Value(false)}; invoke(t42842, NM(245), SITE(27340), t42843, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_22947)) {
{
(void)({ const Value t42846 = P14_22938; ({ const Value t42847[] = {listed({listed({Value((num(x_22941) - 0.3)), Value((num(h4_22943) - 0.3))}), listed({add(x_22941, Value(0.1)), add(h4_22943, Value(0.15))}), listed({Value((num(add(x_22941, w_22942)) - 0.1)), add(h4_22943, Value(0.15))}), listed({add(add(x_22941, w_22942), Value(0.3)), Value((num(h4_22943) - 0.3))})}), ({ const Value t42848[] = {rc_22949}; call(mat5_22939, undefined, t42848, uint32_t(1)); })}; invoke(t42846, NM(245), SITE(27341), t42847, uint32_t(2)); }); });
(void)({ const Value t42849 = P14_22938; ({ const Value t42850[] = {({ const Value t42851 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t42852[] = {Value(function(w2601, "", 1, {x_22941, w_22942, h4_22943}, 2))}; invoke(t42851, NM(16), SITE(27342), t42852, uint32_t(1)); }); }), ({ const Value t42853[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_22939, undefined, t42853, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_22938, NM(235), SITE(27343))))))}; invoke(t42849, NM(246), SITE(27344), t42850, uint32_t(3)); }); });
}
}
return undefined;
}
// sunshade 72200
Value w2673(const Call& c) { (void)c;     Value S37_23533 = c[0]; Value x_23534 = c[1]; Value col_23535 = c[2]; Value t44039 = c[3]; if (t44039.undef()) t44039 = Value(object()); const Value t44040 = t44039; needObject(t44040); Value t44041 = get(t44040, NM(182), SITE(28097)); if (t44041.undef()) t44041 = Value(2.35); Value h4_23536 = t44041; Value t44042 = get(t44040, NM(4), SITE(28098)); if (t44042.undef()) t44042 = Value(1.35); Value w_23537 = t44042; Value two7_23538 = get(t44040, NM(497), SITE(28099)); 
const Value t44043 = S37_23533; needObject(t44043); Value P14_23539 = get(t44043, NM(633), SITE(28100)); Value mat5_23540 = get(t44043, NM(240), SITE(28101));
(void)({ const Value t44044 = P14_23539; ({ const Value t44045[] = {listed({listed({listed({x_23534, Value(0.0)}), listed({x_23534, h4_23536})})}), get(S37_23533, NM(239), SITE(28102)), Value(1.3)}; invoke(t44044, NM(246), SITE(28103), t44045, uint32_t(3)); }); });
Value e_23541 = listed({listed({Value((num(x_23534) - num(w_23537))), Value((num(h4_23536) - 0.52))}), listed({Value((num(x_23534) - (num(w_23537) * 0.62))), Value((num(h4_23536) - 0.12))}), listed({x_23534, add(h4_23536, Value(0.1))}), listed({add(x_23534, Value((num(w_23537) * 0.62))), Value((num(h4_23536) - 0.12))}), listed({add(x_23534, w_23537), Value((num(h4_23536) - 0.52))}), listed({add(x_23534, Value((num(w_23537) * 0.5))), Value((num(h4_23536) - 0.44))}), listed({x_23534, Value((num(h4_23536) - 0.54))}), listed({Value((num(x_23534) - (num(w_23537) * 0.5))), Value((num(h4_23536) - 0.44))})});
(void)({ const Value t44046 = P14_23539; ({ const Value t44047[] = {e_23541, ({ const Value t44048[] = {col_23535}; call(mat5_23540, undefined, t44048, uint32_t(1)); })}; invoke(t44046, NM(245), SITE(28104), t44047, uint32_t(2)); }); });
if (truthy(two7_23538)) {
(void)({ const Value t44049 = P14_23539; ({ const Value t44050[] = {listed({listed({Value((num(x_23534) - (num(w_23537) * 0.34))), Value((num(h4_23536) - 0.48))}), listed({Value((num(x_23534) - (num(w_23537) * 0.2))), Value((num(h4_23536) - 0.02))}), listed({x_23534, add(h4_23536, Value(0.1))}), listed({add(x_23534, Value((num(w_23537) * 0.2))), Value((num(h4_23536) - 0.02))}), listed({add(x_23534, Value((num(w_23537) * 0.34))), Value((num(h4_23536) - 0.48))}), listed({x_23534, Value((num(h4_23536) - 0.54))})}), ({ const Value t44051[] = {two7_23538}; call(mat5_23540, undefined, t44051, uint32_t(1)); }), Value(false)}; invoke(t44049, NM(245), SITE(28105), t44050, uint32_t(3)); }); });
}
return undefined;
}
// crop 72906
Value f2702(Value d_23712, Value high4_23713) { if (missing(high4_23713)) high4_23713 = Value(0.0); 
(void)(d_23712 = Value(Jmod((Jmod(num(d_23712), 365.0) + 365.0), 365.0)));
Value l_23714 = (truthy(high4_23713) ? listed({listed({Value(142.0), Value(172.0), TX(57)}), listed({Value(172.0), Value(192.0), TX(36)}), listed({Value(192.0), Value(248.0), TX(43)}), listed({Value(248.0), Value(282.0), TX(1983)})}) : listed({listed({Value(12.0), Value(28.0), TX(57)}), listed({Value(28.0), Value(48.0), TX(36)}), listed({Value(48.0), Value(108.0), TX(43)}), listed({Value(108.0), Value(138.0), TX(1983)}), listed({Value(152.0), Value(166.0), TX(57)}), listed({Value(166.0), Value(186.0), TX(36)}), listed({Value(186.0), Value(246.0), TX(43)}), listed({Value(246.0), Value(278.0), TX(1983)}), listed({Value(318.0), Value(365.0), TX(57)})}));
for (Walk t44390(l_23714); t44390.next();) { const Value t44391 = listOf(t44390.now()); Value a2_23715 = element(t44391, 0.0); Value b_23716 = element(t44391, 1.0); Value k_23717 = element(t44391, 2.0);
if ((less(d_23712, a2_23715, 3) && less(d_23712, b_23716, 0))) {
return listed({k_23717, Value(({ double t44392 = (num(d_23712) - num(a2_23715)); (t44392 / (num(b_23716) - num(a2_23715))); }))});
}
}
return listed({TX(1984), Value(0.5)});
}
Value w2702(const Call& c) { (void)c;  return Value(f2702(c[0], c[1])); }
// p 84275
Value f2979(double x_26295, double y_26296, Value a2_26289, double k_26292) { 
return listed({add(a2_26289, Value((x_26295 * k_26292))), Value((y_26296 * k_26292))});
}
// function 87336
Value w3016(const Call& c) { (void)c;   const Value q2_26504 = c.fn->held_()[0]; Box* k_26593 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26594 = c[0]; 
return Value(({ double t50825 = ({ double t50822 = ({ double t50821 = ({ Value t50820 = ({ Value t50819 = get(q2_26504, NM(1585), SITE(31946)); element(t50819, k_26593->v); }); (num(t50820) - num(get(o_26594, NM(77), SITE(31947)))); }); (t50821 * num(get(o_26594, NM(114), SITE(31948)))); }); (t50822 - (num(get(o_26594, NM(58), SITE(31949))) / 2.0)); }); (t50825 < ({ double t50824 = (14.0 + (num(get(o_26594, NM(167), SITE(31950))) * 2.0)); (t50824 + (({ Value t50823 = get(o_26594, NM(167), SITE(31951)); (num(t50823) * num(get(o_26594, NM(167), SITE(31952)))); }) / 3.0)); })); }));
}
// col 88778
Value f3029(Value q2_26705, Value K_26690) { 
double n3_26706 = (0.5 * num(get(get(K_26690, NM(171), SITE(32045)), NM(203), SITE(32046))));
return ({ const Value t50951 = K_26690; ({ const Value t50952[] = {({ const Value t50953 = K_26690; ({ const Value t50954[] = {({ const Value t50955 = get(K_26690, NM(171), SITE(32047)); ({ const Value t50956[] = {q2_26705}; invoke(t50955, NM(267), SITE(32048), t50956, uint32_t(1)); }); }), ({ const Value t50957 = q2_26705; ({ const Value t50958[] = {Value(function(w3030, "", 1, {}, 2))}; invoke(t50957, NM(16), SITE(32049), t50958, uint32_t(1)); }); }), Value(n3_26706)}; invoke(t50953, NM(234), SITE(32050), t50954, uint32_t(3)); }); })}; invoke(t50951, NM(233), SITE(32051), t50952, uint32_t(1)); }); });
}
Value w3029(const Call& c) { (void)c; const Value K_26690 = c.fn->held_()[0]; return Value(f3029(c[0], K_26690)); }
// who 88796
Value w3031(const Call& c) { (void)c;   const Value K_26690 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]); const Value Q2_26691 = c.fn->held_()[3]; const Value i_26697 = c.fn->held_()[4];  Value k_26708 = c[0]; Value x_26709 = c[1]; Value t50959 = c[2]; if (t50959.undef()) t50959 = Value(object()); Value o_26710 = t50959; Value t50960 = c[3]; if (t50960.undef()) t50960 = Value(0.0); Value up6_26711 = t50960; Value t50961 = c[4]; if (t50961.undef()) t50961 = Value(0.0); Value dz_26712 = t50961; 
Value q2_26713 = ({ Obj* t50962 = object(3); copyInto(t50962, f3067(Value(f3028(k_26708, Q2_26691, i_26697)))); copyInto(t50962, o_26710); t50962->put(NM(49), Value(Jmod(f3028(k_26708, Q2_26691, i_26697), 97.0))); Value{t50962}; });
if ((({ Value t50963 = get(o_26710, NM(135), SITE(32052)); equal(t50963, ({ 0.0; undefined; })); }) && less(get(q2_26713, NM(135), SITE(32053)), Value(0.8), 0))) {
(void)({ const double t50964 = 0.94; set(q2_26713, NM(135), Value(t50964), SITE(32054)); t50964; });
}
(void)({ Value t50966 = add(Value(X_26694), x_26709); double t50967 = (num(add(Value(z_26695), dz_26712)) - 0.15); f3070(K_26690, t50966, Value(t50967), q2_26713, (num(add(add(({ const Value t50965 = get(o_26710, NM(635), SITE(32055)); truthy(t50965) ? t50965 : Value(0.0); }), up6_26711), Value(0.3))) - 0.3)); });
return undefined;
}
// function 89631
Value w3130(const Call& c) { (void)c;   const Value U2_27294 = c.fn->held_()[0]; const Value out10_27296 = c.fn->held_()[1]; const Value K_27292 = c.fn->held_()[2]; const Value Q2_27293 = c.fn->held_()[3];  Value i_27297 = c[0]; Value r_27298 = c[1]; 
double X_27299 = (num(add(i_27297, Value(0.5))) * 26.0);
if (!truthy(({ const Value t52304 = U2_27294; ({ const Value t52305[] = {Value(X_27299), Value(56.0), Value(16.0)}; invoke(t52304, NM(1125), SITE(32913), t52305, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t52306[] = {Value(0.0)}; call(r_27298, undefined, t52306, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t52307 = out10_27296; ({ const Value t52308[] = {listed({Value(56.0), Value(function(w3131, "", 0, {U2_27294, Value(X_27299), r_27298}, 2))})}; invoke(t52307, NM(2), SITE(32914), t52308, uint32_t(1)); }); });
} else {
if (less(({ const Value t52309[] = {Value(0.0)}; call(r_27298, undefined, t52309, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t52310 = out10_27296; ({ const Value t52311[] = {listed({Value(55.0), Value(function(w3132, "", 0, {r_27298, K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297}, 2))})}; invoke(t52310, NM(2), SITE(32915), t52311, uint32_t(1)); }); });
} else {
(void)({ const Value t52312 = out10_27296; ({ const Value t52313[] = {listed({Value(55.0), Value(function(w3133, "", 0, {K_27292, Q2_27293, U2_27294, Value(X_27299), i_27297}, 2))})}; invoke(t52312, NM(2), SITE(32916), t52313, uint32_t(1)); }); });
}
}
return undefined;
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
// r 92862
Value f3339(double n3_28880, Value world_28864, Box* e_28870, Box* i_28876) { Globals& G = *now_; 
return ({ const Value t55921[] = {get(world_28864, NM(106), SITE(35117)), add(add(Value(3400.0), e_28870->v), Value((n3_28880 * 9.0))), i_28876->v}; call(G.hash_226, undefined, t55921, uint32_t(3)); });
}
// function 94671
Value w3408(const Call& c) { (void)c;   const Value z_29320 = c.fn->held_()[0];  Value q2_29374 = c[0]; 
return listed({get(q2_29374, NM(77), SITE(35778)), Value((60.0 + (num(z_29320) * 0.14)))});
}
// function 95408
Value w3478(const Call& c) { (void)c;   const Value a2_29895 = c.fn->held_()[0]; const Value w_29896 = c.fn->held_()[1];  Value __29907 = c[0]; Value e_29908 = c[1]; Value l_29909 = c[2]; 
Value x_29910 = ({ Value t58172 = add(a2_29895, Value(0.8)); add(t58172, Value(({ double t58171 = ((num(w_29896) - 1.6) * num(e_29908)); (t58171 / Jmax(3.0, (double(i32((num(w_29896) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_29910, Value(4.0)}), listed({x_29910, Value(5.2)})});
}
// zojo 96653
Value f3589(Value K_30688, Value i_30689, Value T4_30690) { Globals& G = *now_; 
Value P14_30691 = ({ const Value t60299[] = {K_30688, T4_30690}; call(G.at6_3072, undefined, t60299, uint32_t(2)); }); Value s2_30692 = get(i_30689, NM(106), SITE(37369));
(void)({ const Value t60300[] = {K_30688, P14_30691, listed({listed({Value((-17.0)), Value(12.0), TX(2254)}), listed({Value(17.0), Value(13.0), TX(2261)}), listed({Value((-23.0)), Value(11.0), TX(2246)}), listed({Value(23.0), Value(9.0), TX(2254)})}), s2_30692}; call(G.trees_3077, undefined, t60300, uint32_t(4)); });
(void)f3550(K_30688, P14_30691, 0.0, 20.0, made(SHAPE(557), {Value(1.0), TX(2329), Value(1.0)}));
Value f3_30693 = ({ const Value t60301[] = {K_30688}; call(G.near6_2238, undefined, t60301, uint32_t(1)); });
for (Walk t60302(listed({Value((-1.0)), Value(1.0)})); t60302.next();) { Value d_30694 = t60302.now();
{
(void)({ const Value t60303 = P14_30691; ({ const Value t60304[] = {Value(((num(d_30694) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t60305[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30693, undefined, t60305, uint32_t(1)); })}; invoke(t60303, NM(82), SITE(37370), t60304, uint32_t(5)); }); });
(void)({ const Value t60306 = P14_30691; ({ const Value t60307[] = {listed({listed({Value(((num(d_30694) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_30694) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_30694) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_30694) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t60308[] = {element(G.TILE5_3060, 0.0)}; call(f3_30693, undefined, t60308, uint32_t(1)); })}; invoke(t60306, NM(245), SITE(37371), t60307, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3589(const Call& c) { (void)c;  return Value(f3589(c[0], c[1], c[2])); }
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
// strollers 98219
Value f3638(Value K_31110) { Globals& G = *now_; 
Value t_31111 = ({ const Value t61556[] = {K_31110}; call(G.hourOf_2954, undefined, t61556, uint32_t(1)); }); double G16_31112 = 3.6; const Value t61557 = K_31110; needObject(t61557); Value c2_31113 = get(t61557, NM(128), SITE(38016)); Value world_31114 = get(t61557, NM(119), SITE(38017)); Value d_31115 = ({ const Value t61558[] = {K_31110}; call(G.dayOf2_2953, undefined, t61558, uint32_t(1)); }); bool dress8_31116 = less(get(get(K_31110, NM(120), SITE(38018)), NM(103), SITE(38019)), Value(0.1), 0);
double any2_31117 = 0.0;
for (Walk t61559(listed({get(K_31110, NM(117), SITE(38020)), get(K_31110, NM(77), SITE(38021)), get(K_31110, NM(118), SITE(38022))})); t61559.next();) { Value X_31118 = t61559.now();
if (truthy(({ Value t61564 = G.CROWD_3127; element(t61564, ({ Value t61561; t61561 = ({ const Value t61563 = ({ const Value t61562[] = {K_31110, X_31118}; call(G.lookAt2_3022, undefined, t61562, uint32_t(2)); }); if (t61563.none()) goto L61560; get(t61563, NM(91), SITE(38023)); }); L61560: t61561; })); }))) {
(void)(any2_31117 = 1.0);
}
}
if (!truthy(any2_31117)) {
return undefined;
}
{ double row7_31119 = 0.0;
for (; (row7_31119 < 3.0); (row7_31119 = (row7_31119 + 1.0))) {
{ double i_31120 = std::floor(((num(get(K_31110, NM(117), SITE(38024))) - 26.0) / G16_31112)); double e_31121 = std::ceil((num(add(get(K_31110, NM(118), SITE(38025)), Value(26.0))) / G16_31112));
for (; (i_31120 <= e_31121); (i_31120 = (i_31120 + 1.0))) {
{
double s2_31122 = ({ double t61567 = (i_31120 * 3.0); (t61567 + row7_31119); }); Value h4_31123 = ({ const Value t61568[] = {Value(s2_31122), Value(71.0)}; call(G.hash_226, undefined, t61568, uint32_t(2)); }); double X02_31124 = (num(({ double t61570 = i_31120; add(Value(t61570), ({ const Value t61569[] = {Value(s2_31122), Value(72.0)}; call(G.hash_226, undefined, t61569, uint32_t(2)); })); })) * G16_31112); Value look7_31125 = ({ Value t61572; t61572 = ({ const Value t61574 = ({ const Value t61573[] = {K_31110, Value(X02_31124)}; call(G.lookAt2_3022, undefined, t61573, uint32_t(2)); }); if (t61574.none()) goto L61571; get(t61574, NM(91), SITE(38026)); }); L61571: t61572; }); Value n3_31126 = element(G.CROWD_3127, look7_31125);
if (!truthy(n3_31126)) {
continue;
}
Value on13_31127 = ({ const Value t61575[] = {Value((((({ double t61580 = (num(n3_31126) * num(({ const Value t61577 = ({ const Value t61576 = element(G.BUSY_3129, look7_31125); truthy(t61576) ? t61576 : G.DAYTIME_3130; }); ({ const Value t61578[] = {t_31111}; call(t61577, undefined, t61578, uint32_t(1)); }); }))); (t61580 * (1.0 - (0.45 * num(({ const Value t61579[] = {Value((num(get(get(K_31110, NM(120), SITE(38027)), NM(103), SITE(38028))) * 2.0))}; call(G.clamp4_222, undefined, t61579, uint32_t(1)); }))))); }) * 0.62) - num(h4_31123)) * 45.0))}; call(G.clamp4_222, undefined, t61575, uint32_t(1)); });
if ((((((less(on13_31127, Value(0.02), 0) || less(({ const Value t61581 = world_31114; ({ const Value t61582[] = {Value((X02_31124 - 24.0))}; invoke(t61581, NM(401), SITE(38029), t61582, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t61583 = world_31114; ({ const Value t61584[] = {Value(X02_31124)}; invoke(t61583, NM(401), SITE(38030), t61584, uint32_t(1)); }); }), Value(0.0), 1)) || less(({ const Value t61585 = world_31114; ({ const Value t61586[] = {Value((X02_31124 + 24.0))}; invoke(t61585, NM(401), SITE(38031), t61586, uint32_t(1)); }); }), Value(0.0), 1)) || !truthy(({ Value t61588; t61588 = ({ const Value t61590 = ({ const Value t61589[] = {K_31110, Value((X02_31124 - 25.0))}; call(G.lookAt2_3022, undefined, t61589, uint32_t(2)); }); if (t61590.none()) goto L61587; get(t61590, NM(91), SITE(38032)); }); L61587: t61588; }))) || !truthy(({ Value t61592; t61592 = ({ const Value t61594 = ({ const Value t61593[] = {K_31110, Value((X02_31124 + 25.0))}; call(G.lookAt2_3022, undefined, t61593, uint32_t(2)); }); if (t61594.none()) goto L61591; get(t61594, NM(91), SITE(38033)); }); L61591: t61592; })))) {
continue;
}
double dir_31128 = (less(({ const Value t61595[] = {Value(s2_31122), Value(73.0)}; call(G.hash_226, undefined, t61595, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool still12_31129 = less(({ const Value t61596[] = {Value(s2_31122), Value(74.0)}; call(G.hash_226, undefined, t61596, uint32_t(2)); }), Value(0.14), 0); const Value t61600 = listOf((still12_31129 ? listed({Value(0.0), Value(1.0)}) : ({ const Value t61597[] = {get(K_31110, NM(123), SITE(38034)), Value((0.8 + (0.75 * num(({ const Value t61598[] = {Value(s2_31122), Value(75.0)}; call(G.hash_226, undefined, t61598, uint32_t(2)); }))))), Value(48.0), Value((num(({ const Value t61599[] = {Value(s2_31122), Value(76.0)}; call(G.hash_226, undefined, t61599, uint32_t(2)); })) * 48.0)), Value(2.6)}; call(G.way_3016, undefined, t61597, uint32_t(5)); }))); Value u_31130 = element(t61600, 0.0); Value a2_31131 = element(t61600, 1.0);
if (((num(a2_31131) * num(on13_31127)) < 0.03)) {
continue;
}
Value g_31132 = get(c2_31113, NM(45), SITE(38035)); double z_31133 = ({ double t61602 = (46.2 - (row7_31119 * 1.35)); (t61602 + (0.5 * num(({ const Value t61601[] = {Value(s2_31122), Value(77.0)}; call(G.hash_226, undefined, t61601, uint32_t(2)); })))); }); double X_31134 = (X02_31124 + (dir_31128 * num(u_31130))); bool pair3_31135 = (!still12_31129 && less(({ const Value t61603[] = {Value(s2_31122), Value(78.0)}; call(G.hash_226, undefined, t61603, uint32_t(2)); }), Value(0.22), 0));
(void)({ const double t61604 = ((num(g_31132) * num(a2_31131)) * num(on13_31127)); set(c2_31113, NM(45), Value(t61604), SITE(38036)); t61604; });

if (pair3_31135) {
(void)f3639((X_31134 - (dir_31128 * 0.75)), (s2_31122 + 50021.0), still12_31129, u_31130, look7_31125, dress8_31116, t_31111, K_31110, z_31133, d_31115, dir_31128);
}
(void)f3639(X_31134, s2_31122, still12_31129, u_31130, look7_31125, dress8_31116, t_31111, K_31110, z_31133, d_31115, dir_31128);
(void)({ const Value t61605 = g_31132; set(c2_31113, NM(45), t61605, SITE(38037)); t61605; });
}
} }
} }
return undefined;
}
// rock2 100990
Value f3668(Value sc_31362, Value L3_31363, Value out10_31364, double X_31365, double z_31366, Value side7_31367, double h4_31368, double wide4_31369, Value seed2_31370, bool sea_31371, Value put6_31372) { 
Value q2_31373 = ({ const Value t62000 = sc_31362; ({ const Value t62001[] = {Value(X_31365), out10_31364}; invoke(t62000, NM(173), SITE(38214), t62001, uint32_t(2)); }); }); double d0_31374 = ((z_31366 - 30.0) - num((less(side7_31367, Value(0.0), 0) ? get(q2_31373, NM(1665), SITE(38215)) : Value((-num(get(q2_31373, NM(1666), SITE(38216)))))))); Value y02_31375 = (sea_31371 ? Value(0.0) : ({ const Value t62002 = sc_31362; ({ const Value t62003[] = {q2_31373, side7_31367, add((less(side7_31367, Value(0.0), 0) ? get(q2_31373, NM(1665), SITE(38217)) : get(q2_31373, NM(1666), SITE(38218))), Value(d0_31374)), Value(X_31365)}; invoke(t62002, NM(1166), SITE(38219), t62003, uint32_t(4)); }); })); double M7_31377 = 9.0; double lean5_31378 = ((num(f3669(Value(2.0), undefined, seed2_31370)) - 0.5) * 0.3); Value R3_31379 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P14_31380 = ({ const Value t62004 = R3_31379; ({ const Value t62005[] = {Value(function(w3670, "", 2, {Value(M7_31377), Value(wide4_31369), Value(h4_31368), put6_31372, q2_31373, side7_31367, Value(d0_31374), y02_31375, Value(lean5_31378), seed2_31370}, 2))}; invoke(t62004, NM(16), SITE(38220), t62005, uint32_t(1)); }); });
Value green4_31381 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_31382 = listed({Value(172.0), Value(164.0), Value(146.0)}); Value low9_31383 = (sea_31371 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_31394 = box(Value(0.0));
for (bool t62006 = false;; t62006 = true) { if (t62006) { e_31394 = box(e_31394->v); (e_31394->v = Value((num(e_31394->v) + 1.0)));
 } if (!({ Value t62007 = e_31394->v; less(t62007, Value((num(lengthOf(R3_31379, SITE(38221))) - 1.0)), 0); })) break;
{ Box* i_31395 = box(Value(0.0));
for (bool t62008 = false;; t62008 = true) { if (t62008) { i_31395 = box(i_31395->v); (i_31395->v = Value((num(i_31395->v) + 1.0)));
 } if (!less(i_31395->v, Value(M7_31377), 0)) break;
{
double k_31396 = Jmod(num(add(i_31395->v, Value(1.0))), M7_31377); Value bare6_31397 = ((equal(e_31394->v, Value(1.0)) || equal(e_31394->v, Value(2.0))) ? Value(less(({ Value t62009 = add(Value(20.0), e_31394->v); f3669(t62009, i_31395->v, seed2_31370); }), Value(0.5), 0)) : Value(0.0)); double sun_31398 = (0.84 + (0.22 * std::cos((((num(add(i_31395->v, Value(0.5))) / M7_31377) * 6.2832) + 1.9)))); Value c2_31399 = ({ const Value t62010 = (equal(e_31394->v, Value(0.0)) ? low9_31383 : (truthy(bare6_31397) ? pale2_31382 : green4_31381)); ({ const Value t62011[] = {Value(function(w3672, "", 1, {Value(sun_31398), Value(reinterpret_cast<uint64_t>(e_31394), 0), Value(reinterpret_cast<uint64_t>(i_31395), 0), seed2_31370}, 2))}; invoke(t62010, NM(16), SITE(38222), t62011, uint32_t(1)); }); });
(void)({ const Value t62012 = L3_31363; ({ const Value t62013[] = {({ Value t62014 = element(P14_31380, e_31394->v); element(t62014, i_31395->v); }), element(element(P14_31380, e_31394->v), k_31396), element(element(P14_31380, add(e_31394->v, Value(1.0))), k_31396), ({ Value t62015 = element(P14_31380, add(e_31394->v, Value(1.0))); element(t62015, i_31395->v); }), c2_31399, Value((truthy(bare6_31397) ? 0.0 : 4.0)), ({ Value t62016 = i_31395->v; f3673(num(t62016), (h4_31368 * num(element(element(R3_31379, e_31394->v), 0.0))), wide4_31369, seed2_31370); }), ({ Value t62017 = add(i_31395->v, Value(1.0)); f3673(num(t62017), (h4_31368 * num(element(element(R3_31379, e_31394->v), 0.0))), wide4_31369, seed2_31370); }), ({ Value t62018 = add(i_31395->v, Value(1.0)); f3673(num(t62018), (h4_31368 * num(element(element(R3_31379, add(e_31394->v, Value(1.0))), 0.0))), wide4_31369, seed2_31370); }), ({ Value t62019 = i_31395->v; f3673(num(t62019), (h4_31368 * num(element(element(R3_31379, add(e_31394->v, Value(1.0))), 0.0))), wide4_31369, seed2_31370); })}; invoke(t62012, NM(1626), SITE(38223), t62013, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 101265
Value w3693(const Call& c) { (void)c;     Value a2_31589 = c[0]; Value b2_31590 = c[1]; 
return Value(({ Value t62350 = element(a2_31589, 0.0); (num(t62350) - num(element(b2_31590, 0.0))); }));
}
// function 105221
Value w3901(const Call& c) { Globals& G = *now_; (void)c;   const Value i_33108 = c.fn->held_()[0]; const bool fuel2_33117 = truthy(c.fn->held_()[1]); const Value sc_33106 = c.fn->held_()[2]; const Value out10_33110 = c.fn->held_()[3];  Value s2_33154 = c[0]; 
double d_33155 = (num(s2_33154) - num(get(i_33108, NM(77), SITE(39474)))); double z_33156 = (30.0 - num(({ const Value t64667[] = {Value(d_33155)}; call(G.tarmac_1009, undefined, t64667, uint32_t(1)); })));
return ((less(Value(z_33156), add(f3897(s2_33154, sc_33106, out10_33110), Value(0.3)), 0) || (fuel2_33117 && less(({ const Value t64668[] = {Value(d_33155)}; call(G.abs9_3356, undefined, t64668, uint32_t(1)); }), Value(64.0), 0))) ? null : Value((z_33156 - 0.35)));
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
// function 107296
Value w3943(const Call& c) { (void)c;     Value s2_33516 = c[0]; Value i_33517 = c[1]; 
return i_33517;
}
// bf 107545
double f3963(Value y_33628, Box* B12_33600, Value o_33615, Value r4_33609, Value rise_33616, Value back5_33617) { Globals& G = *now_; 
return ({ double t65972 = (num(B12_33600->v) - num(o_33615)); (t65972 + (num(({ const Value t65971[] = {Value(((num(y_33628) - num(get(r4_33609, NM(224), SITE(40671)))) / num(rise_33616)))}; call(G.clamp4_222, undefined, t65971, uint32_t(1)); })) * num(back5_33617))); });
}
Value w3963(const Call& c) { (void)c; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_33615 = c.fn->held_()[1]; const Value r4_33609 = c.fn->held_()[2]; const Value rise_33616 = c.fn->held_()[3]; const Value back5_33617 = c.fn->held_()[4]; return Value(f3963(c[0], B12_33600, o_33615, r4_33609, rise_33616, back5_33617)); }
// ring6 107596
Value w3978(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33588 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_33570 = c.fn->held_()[5]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_33693 = c[0]; Value y02_33694 = c[1]; Value y12_33695 = c[2]; Value c2_33696 = c[3]; 
double N8_33697 = 12.0; double x_33698 = (num(({ Value t66025 = get(s2_33588, NM(222), SITE(40697)); add(t66025, get(s2_33588, NM(223), SITE(40698))); })) / 2.0); Value z_33699 = add(B12_33600->v, Value((num(D9_33601->v) / 2.0)));
{ double e_33700 = 0.0;
for (; (e_33700 < N8_33697); (e_33700 = (e_33700 + 1.0))) {
{
double a2_33701 = ((e_33700 / N8_33697) * 6.2832); double b_33702 = (((e_33700 + 1.0) / N8_33697) * 6.2832); Value n3_33704 = f3991(Value(std::sin(((a2_33701 + b_33702) / 2.0))), 0.0, (-std::cos(((a2_33701 + b_33702) / 2.0))), ex_33595, eb_33596);
(void)({ Value t66027 = listed({f3979(a2_33701, y02_33694, x_33698, w_33693, z_33699), f3979(b_33702, y02_33694, x_33698, w_33693, z_33699), f3979(b_33702, y12_33695, x_33698, w_33693, z_33699), f3979(a2_33701, y12_33695, x_33698, w_33693, z_33699)}); f3994(t66027, G.PLAIN4_3431, c2_33696, n3_33704, undefined, undefined, V3_33570, at14_33594); });
}
} }
return undefined;
}
// from3 107841
Value f4042(Value q2_34002, double y_34003, Value o_34004) { Globals& G = *now_; 
return (truthy(get(q2_34002, NM(235), SITE(40970))) ? get(get(q2_34002, NM(235), SITE(40958)), NM(96), SITE(40959)) : Value(({ double t66362 = ({ Value t66361 = (equal(get(get(q2_34002, NM(77), SITE(40962)), NM(56), SITE(40963)), TX(631)) ? Value(1000000000.0) : get(get(q2_34002, NM(77), SITE(40960)), NM(96), SITE(40961))); Jmin(num(t66361), num(({ const Value t66359[] = {get(q2_34002, NM(77), SITE(40964)), ({ const Value t66360[] = {Value(y_34003), element(get(q2_34002, NM(7), SITE(40965)), 1.0), element(get(q2_34002, NM(7), SITE(40966)), 3.0)}; call(G.clamp4_222, undefined, t66360, uint32_t(3)); })}; call(G.lean2_3419, undefined, t66359, uint32_t(2)); }))); }); (t66362 - (truthy(get(o_34004, NM(77), SITE(40969))) ? 0.0 : (truthy(get(get(q2_34002, NM(77), SITE(40967)), NM(249), SITE(40968))) ? 1.5 : 0.2))); })));
}
// at14 108154
Value f4076(Value x_34244, Value b_34245, Value X_34202, Value ex_34208, Value eb_34209, Value Z6_34203) { 
return listed({({ Value t66697 = add(X_34202, Value((num(element(ex_34208, 0.0)) * num(x_34244)))); add(t66697, Value((num(element(eb_34209, 0.0)) * num(b_34245)))); }), ({ Value t66698 = add(Z6_34203, Value((num(element(ex_34208, 1.0)) * num(x_34244)))); add(t66698, Value((num(element(eb_34209, 1.0)) * num(b_34245)))); })});
}
// body 108224
Value w4092(const Call& c) { (void)c;   const Value at14_34295 = c.fn->held_()[0]; const Value out10_34285 = c.fn->held_()[1]; const Value sg_34291 = c.fn->held_()[2]; const Value lots_34297 = c.fn->held_()[3]; const Value drawn2_34289 = c.fn->held_()[4]; const Value ground5_34288 = c.fn->held_()[5]; const Value off3_34287 = c.fn->held_()[6]; const Value M7_34292 = c.fn->held_()[7]; const Value cols_34293 = c.fn->held_()[8]; const Value sc_34283 = c.fn->held_()[9];  Value s2_34328 = c[0]; 
const Value t66771 = listOf(f4091(s2_34328, lots_34297, drawn2_34289, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285)); Value y02_34329 = element(t66771, 0.0); Value d_34330 = element(t66771, 1.0); Value p_34331 = f4086(Value((num(({ Value t66772 = get(s2_34328, NM(222), SITE(41306)); add(t66772, get(s2_34328, NM(223), SITE(41307))); })) / 2.0)), cols_34293, sc_34283, M7_34292, sg_34291, out10_34285);
return made(SHAPE(605), {Value(function(w4093, "at", 3, {at14_34295, y02_34329, out10_34285, off3_34287, sg_34291, cols_34293, sc_34283, M7_34292}, 2)), listed({Value(({ double t66773 = (-num(sg_34291)); (t66773 * num(get(p_34331, NM(115), SITE(41308)))); })), Value((num(sg_34291) * num(get(p_34331, NM(128), SITE(41309)))))}), listed({Value((num(sg_34291) * num(get(p_34331, NM(128), SITE(41310))))), Value((num(sg_34291) * num(get(p_34331, NM(115), SITE(41311)))))}), Value((truthy(({ const Value t66778 = ({ const Value t66777 = get(s2_34328, NM(1290), SITE(41315)); truthy(t66777) ? t66777 : Value(equal(get(s2_34328, NM(1714), SITE(41316)), TX(2414))); }); truthy(t66778) ? t66778 : Value(equal(get(s2_34328, NM(1714), SITE(41317)), TX(2111))); })) ? 0.0 : ({ double t66776 = ({ double t66775 = (0.3 + ((num(d_34330) * ({ Value t66774 = get(s2_34328, NM(223), SITE(41312)); (num(t66774) - num(get(s2_34328, NM(222), SITE(41313)))); })) / 14.0)); Jmax(t66775, ((num(y02_34329) - f4090(s2_34328, off3_34287, sg_34291, sc_34283, M7_34292, cols_34293, out10_34285)) + 0.3)); }); (t66776 + Jmax(0.0, num(get(s2_34328, NM(224), SITE(41314))))); })))});
}
// U2 108308
double f4109(Value x_34435, Value c2_34423) { 
return ({ double t66915 = (num(x_34435) - num(get(c2_34423, NM(222), SITE(41448)))); (t66915 / ({ Value t66914 = get(c2_34423, NM(223), SITE(41449)); (num(t66914) - num(get(c2_34423, NM(222), SITE(41450)))); })); });
}
// hash3 108695
double f4127(double q2_34564) { 
double s2_34565 = (std::sin(((q2_34564 * 91.7) + 3.1)) * 43758.5453);
return (s2_34565 - std::floor(s2_34565));
}
// hall5 109432
double f4195(double n3_34924, Value s2_34925) { Globals& G = *now_; 
return ((less(s2_34925, Value(0.0), 0) && (n3_34924 == 1.0)) ? 0.0 : ((less(s2_34925, Value(0.0), 0) && (n3_34924 == 0.0)) ? 1.0 : ((less(({ const Value t68096[] = {Value(5.0), Value(n3_34924), add(s2_34925, Value(2.0))}; call(G.hash_226, undefined, t68096, uint32_t(3)); }), Value(0.3), 0) && ((n3_34924 * G.G12_3512) < 330.0)) ? 2.0 : 1.0)));
}
// paint 110203
Value w4274(const Call& c) { (void)c;   const Value i_35488 = c.fn->held_()[0]; Box* x_35487 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W8_35482 = c.fn->held_()[2];  Value K_35489 = c[0]; 
return f3919(K_35489, i_35488, ({ Value t68940 = x_35487->v; add(t68940, Value((num(W8_35482) / 2.0))); }));
}
// X 110244
double f4282(double i2_35548, double s0_35498, Value l_35510, Value P14_35493) { 
return ({ Value t69013 = add(Value(s0_35498), get(element(l_35510, i2_35548), NM(77), SITE(42779))); (num(t69013) - num(get(element(P14_35493, 0.0), NM(77), SITE(42780)))); });
}
// function 110245
Value w4285(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_35497 = c.fn->held_()[0]; const Value a2_35538 = c.fn->held_()[1]; const double z_35506 = num(c.fn->held_()[2]);  Value v_35553 = c[0]; 
return Value((num(v_35553) * (0.92 + (0.16 * num(({ const Value t69017[] = {sd_35497, Value(1620.0), Value(Jround((num(get(a2_35538, NM(77), SITE(42784))) / 10.0))), Value(z_35506)}; call(G.hash_226, undefined, t69017, uint32_t(4)); }))))));
}
// find2 112729
Value f4315(Value y_35740, double dir_35741, Value from3_35719, Value len2_35718, Value corner4_35723, Value turn5_35727, Value W8_35715, double reach7_35726, Value X_35716) { Globals& G = *now_; 
Value z0_35742 = ((dir_35741 > 0.0) ? from3_35719 : len2_35718);
double q2_35743 = 0.0;
if (((!truthy(corner4_35723) || (dir_35741 < 0.0)) || !truthy(({ const Value t69194[] = {corner4_35723, y_35740}; call(G.round8_3617, undefined, t69194, uint32_t(2)); })))) {
{
Value l_35744 = element(turn5_35727, ((dir_35741 > 0.0) ? 0.0 : 1.0)); Value w_35745 = ({ const Value t69195[] = {y_35740}; call(W8_35715, undefined, t69195, uint32_t(1)); });
{ double i_35746 = (num(lengthOf(l_35744, SITE(42871))) - 1.0);
for (; (i_35746 >= 0.0); (i_35746 = (i_35746 - 1.0))) {
if (((num(w_35745) * num(element(l_35744, i_35746))) > 0.43)) {
return add(z0_35742, Value(((dir_35741 * (i_35746 + 1.0)) / 2.0)));
}
} }
return z0_35742;
}
}
{ double d_35747 = 0.0;
for (; (d_35747 < reach7_35726); (void)(d_35747 = (d_35747 + 0.5))) {
if ((std::fabs(({ Value t69200 = ({ const Value t69198[] = {y_35740, add(z0_35742, Value((dir_35741 * (d_35747 + 0.5))))}; call(X_35716, undefined, t69198, uint32_t(2)); }); (num(t69200) - num(({ const Value t69199[] = {y_35740, add(z0_35742, Value((dir_35741 * d_35747)))}; call(X_35716, undefined, t69199, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_35743 = (d_35747 + 0.5));
}
} }
return add(z0_35742, Value((dir_35741 * q2_35743)));
}
// rear 112743
Value w4319(const Call& c) { (void)c;   const Value rear2_35730 = c.fn->held_()[0]; const Value base10_35720 = c.fn->held_()[1]; const double N8_35724 = num(c.fn->held_()[2]);  Value y_35752 = c[0]; 
return f4313(rear2_35730, y_35752, base10_35720, N8_35724);
}
// plain_ 113599
Value f4499(Value q2_36711, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t71024(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71024.next();) { Value e_36712 = t71024.now();
(void)({ Value t71025 = element(element(q2_36711, e_36712), 0.0); Value t71026 = listed({Value(0.0), Value(0.0)}); f4422(t71025, t71026, Value(1.0), Value(0.0), element(element(q2_36711, e_36712), 1.0), V3_36150, len2_36112); });
}
return undefined;
}
// function 140920
Value w4733(const Call& c) { (void)c;     Value v_38229 = c[0]; 
return Value(((num(v_38229) * 0.98) + 6.0));
}
// at14 141908
Value f4742(Value v_38261) { Globals& G = *now_; 
return (truthy(v_38261) ? glue({TX(2706), ({ const Value t74005[] = {v_38261}; call(G.th_4315, undefined, t74005, uint32_t(1)); }), TX(2674)}) : TX(2));
}
// fun 141923
bool f4745(Value c2_38269) { Globals& G = *now_; 
return ({ Value t74040 = ({ const Value t74039[] = {c2_38269}; call(G.headOf_4327, undefined, t74039, uint32_t(1)); }); equal(t74040, G.FUN_4325); });
}
Value w4745(const Call& c) { (void)c;  return Value(f4745(c[0])); }
// function 152610
Value w4947(const Call& c) { (void)c;   const Value l_39054 = c.fn->held_()[0];  Value k2_39067 = c[0]; 
return element(element(l_39054, k2_39067), 1.0);
}
// endWeek 155376
Value f5152(Value s2_39821) { Globals& G = *now_; 
if ((!truthy(get(s2_39821, NM(2026), SITE(49816))) && (Jmod(num(get(s2_39821, NM(1901), SITE(49817))), 2.0) == 0.0))) {
for (Walk t78492(({ const Value t78493 = global(NM(50), SITE(49818)); ({ const Value t78494[] = {G.CLASSES_4651}; invoke(t78493, NM(442), SITE(49819), t78494, uint32_t(1)); }); })); t78492.next();) { Value c2_39822 = t78492.now();
{
Value w_39823 = f5000(s2_39821, c2_39822);
if (truthy(({ const Value t78498 = ({ const bool t78496 = equal(c2_39822, ({ const Value t78495[] = {s2_39821}; call(G.classFor_4780, undefined, t78495, uint32_t(1)); })); !t78496 ? Value(t78496) : lengthOf(get(s2_39821, NM(1391), SITE(49820)), SITE(49821)); }); !truthy(t78498) ? t78498 : ({ const Value t78497[] = {s2_39821, Value(0.4)}; call(G.hit_4611, undefined, t78497, uint32_t(2)); }); }))) {
(void)({ const Value t78499[] = {s2_39821, glue({TX(3565), ({ const Value t78500[] = {s2_39821, w_39823}; call(G.nameOf_4724, undefined, t78500, uint32_t(2)); }), TX(3566), get(element(G.CLASSES_4651, c2_39822), NM(64), SITE(49822)), TX(2801)})}; call(G.note_4681, undefined, t78499, uint32_t(2)); });
}
}
}
}
(void)({ Value t78504 = get(s2_39821, NM(1926), SITE(49825)); ({ const Value t78503 = ({ const Value t78501[] = {Value((num(({ const Value t78502 = get(get(s2_39821, NM(1926), SITE(49823)), NM(1546), SITE(49824)); truthy(t78502) ? t78502 : Value(0.0); })) * 0.88))}; call(G.r2_4601, undefined, t78501, uint32_t(1)); }); set(t78504, NM(1546), t78503, SITE(49826)); t78503; }); });
(void)({ const Value t78505 = null; set(s2_39821, NM(2027), t78505, SITE(49827)); t78505; });
if (truthy(get(s2_39821, NM(1960), SITE(49828)))) {
{
double v_39824 = ({ Value t78507 = get(get(s2_39821, NM(1960), SITE(49829)), NM(12), SITE(49830)); Jmin(num(t78507), num(({ const Value t78506[] = {get(s2_39821, NM(1960), SITE(49831))}; call(G.weekly_4806, undefined, t78506, uint32_t(1)); }))); });
(void)({ const Value t78508 = get(s2_39821, NM(1960), SITE(49832)); const Value t78510 = get(t78508, NM(12), SITE(49833)); const double t78511 = (num(t78510) - v_39824); set(t78508, NM(12), Value(t78511), SITE(49834)); t78511; });
(void)f4981(s2_39821, Value((-v_39824)), TX(3023));
if (less(get(get(s2_39821, NM(1960), SITE(49835)), NM(12), SITE(49836)), Value(0.0), 2)) {
{
(void)({ const Value t78512 = null; set(s2_39821, NM(1960), t78512, SITE(49837)); t78512; });
(void)({ const Value t78513[] = {s2_39821, TX(3567), TX(2786)}; call(G.note_4681, undefined, t78513, uint32_t(3)); });
}
}
}
}
{
Value n3_39825 = lengthOf(({ const Value t78514 = get(s2_39821, NM(1391), SITE(49838)); ({ const Value t78515[] = {Value(function(w5153, "", 1, {}, 2))}; invoke(t78514, NM(52), SITE(49839), t78515, uint32_t(1)); }); }), SITE(49840));
if (less(n3_39825, Value(1.0), 1)) {
(void)f4981(s2_39821, Value(((-20.0) * (num(n3_39825) - 1.0))), TX(3568));
}
}
(void)({ const Value t78516[] = {s2_39821, Value((less(get(s2_39821, NM(64), SITE(49841)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4685, undefined, t78516, uint32_t(2)); });
for (Keys t78517(get(s2_39821, NM(1951), SITE(49842))); t78517.next();) { Value id_39827 = t78517.now();
{
Value m3_39828 = element(get(s2_39821, NM(1951), SITE(49843)), id_39827); Value r_39829 = element(G.RIVALS_4668, id_39827);
(void)({ const double t78520 = ({ Value t78519 = get(r_39829, NM(2019), SITE(49844)); Jmin(num(t78519), num(({ Value t78518 = get(m3_39828, NM(2019), SITE(49845)); add(t78518, Value((num(get(r_39829, NM(2019), SITE(49846))) * 0.08))); }))); }); set(m3_39828, NM(2019), Value(t78520), SITE(49847)); t78520; });
double p_39830 = (equal(id_39827, TX(2451)) ? 0.1 : ((equal(id_39827, TX(3569)) || equal(id_39827, TX(3169))) ? 0.05 : 0.018));
if (truthy(({ const Value t78527 = ({ const bool t78524 = ({ Value t78522 = get(m3_39828, NM(924), SITE(49848)); less(t78522, ({ const Value t78521[] = {s2_39821}; call(G.stamp2_4718, undefined, t78521, uint32_t(1)); }), 2); }); !t78524 ? Value(t78524) : ({ const Value t78523[] = {s2_39821, Value(p_39830)}; call(G.hit_4611, undefined, t78523, uint32_t(2)); }); }); !truthy(t78527) ? t78527 : Value(!truthy(({ const Value t78525 = G.TALE_4871; ({ const Value t78526[] = {s2_39821, id_39827}; invoke(t78525, NM(1990), SITE(49849), t78526, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t78530 = ({ Value t78529 = add(({ const Value t78528[] = {s2_39821}; call(G.stamp2_4718, undefined, t78528, uint32_t(1)); }), Value(1.0)); add(t78529, Value(std::floor((f4969(s2_39821) * 3.0)))); }); set(m3_39828, NM(924), t78530, SITE(49850)); t78530; });
if (truthy(({ const bool t78533 = less(({ Value t78531 = get(m3_39828, NM(4), SITE(49851)); add(t78531, get(m3_39828, NM(183), SITE(49852))); }), Value(0.0), 1); !t78533 ? Value(t78533) : ({ const Value t78532[] = {s2_39821, Value(0.5)}; call(G.hit_4611, undefined, t78532, uint32_t(2)); }); }))) {
(void)({ const Value t78534[] = {s2_39821, ({ const Value t78535[] = {s2_39821, TX(3570), listed({glue({get(r_39829, NM(115), SITE(49853)), TX(3081), ({ const Value t78536[] = {get(r_39829, NM(110), SITE(49854))}; call(G.carName_4621, undefined, t78536, uint32_t(1)); }), TX(3571)}), glue({TX(3572), get(r_39829, NM(115), SITE(49855)), TX(3573)}), glue({get(r_39829, NM(115), SITE(49856)), TX(3574), ({ const Value t78537[] = {get(r_39829, NM(110), SITE(49857))}; call(G.carName_4621, undefined, t78537, uint32_t(1)); }), TX(3575)})})}; call(G.say2_4613, undefined, t78535, uint32_t(3)); })}; call(G.note_4681, undefined, t78534, uint32_t(2)); });
}
}
}
}
}
for (Walk t78538(({ Arr* t78539 = array(1); spread(t78539, get(s2_39821, NM(1391), SITE(49858))); Value{t78539}; })); t78538.next();) { Value c2_39831 = t78538.now();
if (truthy(({ const Value t78542 = get(c2_39831, NM(1959), SITE(49859)); !truthy(t78542) ? t78542 : Value(({ Value t78541 = get(c2_39831, NM(1959), SITE(49860)); less(t78541, ({ const Value t78540[] = {s2_39821}; call(G.stamp2_4718, undefined, t78540, uint32_t(1)); }), 2); })); }))) {
{
Value v_39832 = ({ const Value t78543[] = {c2_39831, ({ Arr* t78544 = array(2); t78544->push(s2_39821); spread(t78544, ({ const Value t78545[] = {c2_39831}; call(G.advert_4743, undefined, t78545, uint32_t(1)); })); const Value t78544r = call(G.between5_4610, undefined, t78544->a, uint32_t(t78544->n)); keep(t78544); t78544r; })}; call(G.ofWorth_4744, undefined, t78543, uint32_t(2)); });
(void)f4981(s2_39821, v_39832, TX(3247));
(void)({ const Value t78548 = ({ const Value t78546 = get(s2_39821, NM(1391), SITE(49861)); ({ const Value t78547[] = {Value(function(w5154, "", 1, {c2_39831}, 2))}; invoke(t78546, NM(52), SITE(49862), t78547, uint32_t(1)); }); }); set(s2_39821, NM(1391), t78548, SITE(49863)); t78548; });
(void)({ const Value t78549[] = {s2_39821, ({ const Value t78550[] = {s2_39821, TX(3576), listed({glue({TX(2938), ({ const Value t78551[] = {get(c2_39831, NM(110), SITE(49864))}; call(G.the_4625, undefined, t78551, uint32_t(1)); }), TX(3122), ({ const Value t78552[] = {v_39832}; call(G.money_4604, undefined, t78552, uint32_t(1)); }), TX(3577)}), glue({({ const Value t78553[] = {get(c2_39831, NM(110), SITE(49865))}; call(G.The_4626, undefined, t78553, uint32_t(1)); }), TX(3578), ({ const Value t78554[] = {v_39832}; call(G.money_4604, undefined, t78554, uint32_t(1)); }), TX(3579)}), glue({({ const Value t78555[] = {v_39832}; call(G.money_4604, undefined, t78555, uint32_t(1)); }), TX(3122), ({ const Value t78556[] = {get(c2_39831, NM(110), SITE(49866))}; call(G.the_4625, undefined, t78556, uint32_t(1)); }), TX(3580)})})}; call(G.say2_4613, undefined, t78550, uint32_t(3)); })}; call(G.note_4681, undefined, t78549, uint32_t(2)); });
}
}
}
(void)f5060(s2_39821, TX(2892), undefined);
(void)({ const Value t78557 = G.W7_4870; ({ const Value t78558[] = {s2_39821}; invoke(t78557, NM(1645), SITE(49867), t78558, uint32_t(1)); }); });
(void)({ const Value t78559 = G.TALE_4871; ({ const Value t78560[] = {s2_39821}; invoke(t78559, NM(1645), SITE(49868), t78560, uint32_t(1)); }); });
(void)({ const Value t78561 = null; set(s2_39821, NM(769), t78561, SITE(49869)); t78561; });
if (({ Value t78562 = get(s2_39821, NM(1901), SITE(49870)); less(t78562, Value(G.WEEKS_4598), 3); })) {
{
(void)f5155(s2_39821);
return undefined;
}
}
({ const Value t78563 = s2_39821; const Value t78565 = get(t78563, NM(1901), SITE(49871)); const double t78566 = (num(t78565) + 1.0); set(t78563, NM(1901), Value(t78566), SITE(49872)); t78566; });
(void)f5040(s2_39821);
return undefined;
}
// plan3 156535
Value f5241(Value i_40111, Value wide4_40112, Value G16_40113) { Globals& G = *now_; if (missing(wide4_40112)) wide4_40112 = Value(0.0); 
Value A3_40114 = element(G.ART_1315, i_40111); double c2_40115 = (num(({ Value t79447 = get(A3_40114, NM(534), SITE(50588)); add(t79447, get(A3_40114, NM(532), SITE(50589))); })) / 2.0); double h4_40116 = Jmax(1.95, (num(lengthOf(A3_40114, SITE(50590))) / 2.0)); double l_40117 = ((c2_40115 - h4_40116) - 0.22); double r_40118 = ((c2_40115 + h4_40116) + 0.2); Value W8_40119 = Value(array());
(void)f5242(TX(1814), (l_40117 - 1.66), 0.0, TX(2409), undefined, W8_40119);
(void)f5242(TX(3780), (l_40117 - 1.42), 0.155, TX(1814), undefined, W8_40119);
(void)f5242(TX(3781), (l_40117 - 0.52), 0.88, TX(1814), undefined, W8_40119);
(void)f5242(TX(3782), (l_40117 - 1.6), 0.88, TX(1814), undefined, W8_40119);
(void)f5242(TX(3783), (l_40117 - 1.2), 0.88, TX(1814), undefined, W8_40119);
(void)f5242(TX(3784), (l_40117 - 0.98), 0.88, TX(1814), made(SHAPE(196), {listed({Value(0.36), Value(0.15)})}), W8_40119);
(void)f5242(TX(3785), (l_40117 - 1.62), 1.3, TX(1078), undefined, W8_40119);
(void)f5242(TX(3786), (c2_40115 - 2.2), 1.62, TX(1078), undefined, W8_40119);
(void)f5242(TX(3787), (c2_40115 - 0.68), 1.7, TX(1078), undefined, W8_40119);
(void)f5242(TX(1229), (c2_40115 - 0.08), 2.28, TX(1078), undefined, W8_40119);
(void)f5242(TX(3788), (c2_40115 - 0.02), 1.78, TX(1078), made(SHAPE(196), {listed({Value(0.62), Value(0.36)})}), W8_40119);
(void)f5242(TX(150), (c2_40115 + 0.92), 2.02, TX(1078), undefined, W8_40119);
(void)f5242(TX(3789), (c2_40115 + 0.96), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.42), Value(0.27)})}), W8_40119);
(void)f5242(TX(3790), (c2_40115 + 1.44), 2.05, TX(150), made(SHAPE(196), {listed({Value(0.62), Value(0.2)})}), W8_40119);
(void)f5242(TX(3791), (c2_40115 + 1.12), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.38), Value(0.38)})}), W8_40119);
(void)f5242(TX(3792), (c2_40115 + 1.72), 1.52, TX(1078), made(SHAPE(196), {listed({Value(0.42), Value(0.3)})}), W8_40119);
(void)f5242(TX(809), r_40118, 0.0, TX(2409), undefined, W8_40119);
(void)f5242(TX(3793), (r_40118 - 0.01), 0.88, TX(809), undefined, W8_40119);
(void)f5242(TX(797), (r_40118 + 0.1), 2.2, TX(1078), undefined, W8_40119);
(void)f5242(TX(3794), (r_40118 + 0.78), 1.12, TX(1078), undefined, W8_40119);
(void)f5242(TX(3795), (r_40118 + 0.74), 1.0, TX(1078), made(SHAPE(196), {listed({Value(0.34), Value(0.03)})}), W8_40119);
(void)f5242(TX(3796), (r_40118 + 0.87), 1.03, TX(3795), made(SHAPE(196), {listed({Value(0.082), Value(0.095)})}), W8_40119);
(void)f5242(TX(3797), (r_40118 + 0.68), 0.0, TX(2409), undefined, W8_40119);
(void)f5242(TX(2151), (r_40118 + 1.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(0.41)})}), W8_40119);
(void)f5242(TX(3798), (r_40118 + 1.55), 0.41, TX(2151), undefined, W8_40119);
(void)f5242(TX(3799), (r_40118 + 1.97), 0.41, TX(2151), made(SHAPE(837), {TX(694)}), W8_40119);
(void)f5242(TX(3800), (r_40118 + 1.44), 1.1, TX(1078), undefined, W8_40119);
if (less(wide4_40112, Value(0.7), 1)) {
{
(void)f5242(TX(3801), (l_40117 - 2.42), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.65), Value(1.03)})}), W8_40119);
(void)f5242(TX(3802), (l_40117 - 2.36), 1.55, TX(1078), made(SHAPE(196), {listed({Value(0.52), Value(0.72)})}), W8_40119);
}
}
if (less(wide4_40112, Value(1.6), 1)) {
(void)f5242(TX(3803), (r_40118 + 2.5), 0.0, TX(2409), undefined, W8_40119);
}
if (less(wide4_40112, Value(2.6), 1)) {
(void)f5242(TX(687), (r_40118 + 2.95), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.92), Value(2.05)})}), W8_40119);
}
return made(SHAPE(838), {W8_40119, ({ const Value t79448 = global(NM(50), SITE(50591)); ({ const Value t79449[] = {({ const Value t79450 = W8_40119; ({ const Value t79451[] = {Value(function(w5243, "", 1, {}, 2))}; invoke(t79450, NM(16), SITE(50592), t79451, uint32_t(1)); }); })}; invoke(t79448, NM(1082), SITE(50593), t79449, uint32_t(1)); }); }), Value(l_40117), Value(r_40118), Value(c2_40115), listed({Value(Jmin((c2_40115 - 1.65), (truthy(({ const Value t79455 = ({ Value t79453; t79453 = ({ const Value t79454 = G16_40113; if (t79454.none()) goto L79452; get(t79454, NM(2169), SITE(50595)); }); L79452: t79453; }); !truthy(t79455) ? t79455 : get(G16_40113, NM(930), SITE(50596)); })) ? (num(get(G16_40113, NM(1916), SITE(50594))) - 0.75) : 9000000000.0))), Value(Jmax((c2_40115 + 1.65), num((truthy(({ const Value t79459 = ({ Value t79457; t79457 = ({ const Value t79458 = G16_40113; if (t79458.none()) goto L79456; get(t79458, NM(2169), SITE(50598)); }); L79456: t79457; }); !truthy(t79459) ? t79459 : get(G16_40113, NM(930), SITE(50599)); })) ? add(get(G16_40113, NM(1916), SITE(50597)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_40115 - 1.35)), Value((c2_40115 + 1.15))}), Value((r_40118 + 0.4))});
}
Value w5241(const Call& c) { (void)c;  return Value(f5241(c[0], c[1], c[2])); }
// function 156651
Value w5253(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p3_40175 = c[0]; 
(void)({ const Value t79584 = p3_40175; ({ const Value t79585[] = {Value((-0.21)), Value((truthy(get(s2_40132, NM(2173), SITE(50673))) ? 0.0 : (-0.62))), Value(function(w5254, "", 1, {s2_40132}, 2))}; invoke(t79584, NM(431), SITE(50674), t79585, uint32_t(3)); }); });
return undefined;
}
// function 158035
Value w5383(const Call& c) { (void)c;     Value p3_40614 = c[0]; 
(void)({ const Value t80529 = p3_40614; ({ const Value t80530[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3993)}; invoke(t80529, NM(126), SITE(51251), t80530, uint32_t(5)); }); });
(void)({ const Value t80531 = p3_40614; ({ const Value t80532[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4025), Value(0.0)}; invoke(t80531, NM(126), SITE(51252), t80532, uint32_t(6)); }); });
Value c2_40615 = TX(4026);
(void)({ const Value t80533 = p3_40614; ({ const Value t80534[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4027), Value(0.0)}; invoke(t80533, NM(126), SITE(51253), t80534, uint32_t(6)); }); });
(void)({ const Value t80535 = p3_40614; ({ const Value t80536[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_40615, Value(0.014)}; invoke(t80535, NM(183), SITE(51254), t80536, uint32_t(3)); }); });
(void)({ const Value t80537 = p3_40614; ({ const Value t80538[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_40615, Value(0.012)}; invoke(t80537, NM(183), SITE(51255), t80538, uint32_t(3)); }); });
for (Walk t80539(listed({Value((-0.09)), Value(0.09)})); t80539.next();) { Value a2_40616 = t80539.now();
(void)({ const Value t80540 = p3_40614; ({ const Value t80541[] = {listed({listed({a2_40616, Value((-0.11))}), listed({a2_40616, Value((-0.17))})}), c2_40615, Value(0.006)}; invoke(t80540, NM(183), SITE(51256), t80541, uint32_t(3)); }); });
}
(void)({ const Value t80542 = p3_40614; ({ const Value t80543[] = {TX(4028), c2_40615, Value(0.0)}; invoke(t80542, NM(217), SITE(51257), t80543, uint32_t(3)); }); });
(void)({ const Value t80544 = p3_40614; ({ const Value t80545[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_40615, Value(0.008)}; invoke(t80544, NM(112), SITE(51258), t80545, uint32_t(6)); }); });
(void)({ const Value t80546 = p3_40614; ({ const Value t80547[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_40615, Value(0.0)}; invoke(t80546, NM(112), SITE(51259), t80547, uint32_t(5)); }); });
(void)({ const Value t80548 = p3_40614; ({ const Value t80549[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4029), Value(0.02)}; invoke(t80548, NM(183), SITE(51260), t80549, uint32_t(3)); }); });
(void)({ const Value t80550 = p3_40614; ({ const Value t80551[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4029), Value(0.0)}; invoke(t80550, NM(112), SITE(51261), t80551, uint32_t(5)); }); });
return undefined;
}
// function 158097
Value w5395(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40638 = c[0]; 
return ({ const Value t80625 = p2_40638; ({ const Value t80626[] = {TX(4056), G.SHEET2_4964}; invoke(t80625, NM(217), SITE(51292), t80626, uint32_t(2)); }); });
}
// function 158233
Value w5408(const Call& c) { Globals& G = *now_; (void)c;     Value p4_40671 = c[0]; 
return ({ const Value t80736[] = {p4_40671, Value(0.1), TX(4072)}; call(G.spanner_1530, undefined, t80736, uint32_t(3)); });
}
// function 159548
Value w5485(const Call& c) { (void)c;   const Value w_40973 = c.fn->held_()[0]; const Value k_40970 = c.fn->held_()[1]; const double top2_40979 = num(c.fn->held_()[2]); const Value X_40971 = c.fn->held_()[3]; const Value P14_40967 = c.fn->held_()[4];  Value p2_40993 = c[0]; 
double L3_40994 = (num(w_40973) / num(k_40970)); double up6_40995 = (top2_40979 / num(k_40970));
{ double y_40996 = 0.2;
for (; (y_40996 < up6_40995); (void)(y_40996 = (y_40996 + 0.16))) {
(void)({ const Value t81730 = p2_40993; ({ const Value t81731[] = {listed({listed({Value(0.0), Value(y_40996)}), listed({Value(L3_40994), Value(y_40996)})}), TX(4212), Value(0.012)}; invoke(t81730, NM(183), SITE(51877), t81731, uint32_t(3)); }); });
} }
{ double a2_40997 = (Jmod((num(({ const Value t81733[] = {get(P14_40967, NM(128), SITE(51878))}; call(X_40971, undefined, t81733, uint32_t(1)); })) / num(k_40970)), 1.2) - 1.2);
for (; (a2_40997 < L3_40994); (void)(a2_40997 = (a2_40997 + 1.2))) {
{
(void)({ const Value t81734 = p2_40993; ({ const Value t81735[] = {Value(a2_40997), Value(0.1), Value(0.07), Value(up6_40995), TX(4213), Value(0.0)}; invoke(t81734, NM(126), SITE(51879), t81735, uint32_t(6)); }); });
(void)({ const Value t81736 = p2_40993; ({ const Value t81737[] = {listed({listed({Value((a2_40997 + 0.07)), Value((0.1 + (up6_40995 * 0.55)))}), listed({Value((a2_40997 + 0.6)), Value(0.1)})}), TX(4213), Value(0.05)}; invoke(t81736, NM(183), SITE(51880), t81737, uint32_t(3)); }); });
}
} }
{ double n3_40998 = 0.0;
for (; (n3_40998 < 5.0); (n3_40998 = (n3_40998 + 1.0))) {
(void)({ const Value t81739 = p2_40993; ({ const Value t81740[] = {Value(Jmod(((n3_40998 * 1.73) + 0.4), L3_40994)), Value((up6_40995 * (0.35 + (0.13 * Jmod(n3_40998, 4.0))))), Value(0.05), Value(0.012), TX(4214), Value(0.0)}; invoke(t81739, NM(126), SITE(51881), t81740, uint32_t(6)); }); });
} }
return undefined;
}
// function 159683
Value w5507(const Call& c) { (void)c;     Value p2_41035 = c[0]; 
return ({ const Value t81856 = listed({listed({TX(4253), TX(1697)}), listed({TX(4254), TX(3838)}), listed({TX(4255), TX(1625)})}); ({ const Value t81857[] = {Value(function(w5508, "", 2, {p2_41035}, 2))}; invoke(t81856, NM(21), SITE(51940), t81857, uint32_t(1)); }); });
}
// function 161178
Value w5674(const Call& c) { (void)c;   const Value P14_41497 = c.fn->held_()[0];  Value m3_41514 = c[0]; 
return ({ const Value t82970 = ({ const Value t82968 = m3_41514; !truthy(t82968) ? t82968 : Value(({ Value t82967 = get(m3_41514, NM(7), SITE(52602)); less(t82967, Value((num(get(P14_41497, NM(12), SITE(52603))) - 0.5)), 1); })); }); !truthy(t82970) ? t82970 : Value(({ Value t82969 = get(m3_41514, NM(7), SITE(52604)); less(t82969, add(get(P14_41497, NM(300), SITE(52605)), Value(0.4)), 0); })); });
}
// function 161662
Value w5786(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41924 = c.fn->held_()[0];  Value p3_41934 = c[0]; 
return ({ const Value t83761[] = {p3_41934, made(SHAPE(858), {Value(less(t_41924, Value(1.0), 1))})}; call(G.pan_1553, undefined, t83761, uint32_t(2)); });
}
// function 161673
Value w5788(const Call& c) { (void)c;   const Value c2_41910 = c.fn->held_()[0];  Value p2_41937 = c[0]; 
(void)({ const Value t83766 = p2_41937; ({ const Value t83767[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_41910, NM(909), SITE(53107)), TX(2886)) ? TX(1661) : TX(3838))}; invoke(t83766, NM(221), SITE(53108), t83767, uint32_t(2)); }); });
(void)({ const Value t83768 = p2_41937; ({ const Value t83769[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4509)}; invoke(t83768, NM(126), SITE(53109), t83769, uint32_t(5)); }); });
(void)({ const Value t83770 = p2_41937; ({ const Value t83771[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3856), Value(0.0)}; invoke(t83770, NM(126), SITE(53110), t83771, uint32_t(6)); }); });
(void)({ const Value t83772 = p2_41937; ({ const Value t83773[] = {TX(3837), Value(0.005), Value((-0.115)), Value(0.055), TX(4000)}; invoke(t83772, NM(122), SITE(53111), t83773, uint32_t(5)); }); });
return undefined;
}
// function 421
Value w6154(const Call& c) { (void)c;   const Value k_43276 = c.fn->held_()[0]; const Value d_43275 = c.fn->held_()[1];  Value m3_43277 = c[0]; Value r_43278 = c[1]; Value i_43279 = c[2]; 
Value v_43280 = (truthy(k_43276) ? element(get(d_43275, NM(1), SITE(56887)), i_43279) : Value((((num(element(get(d_43275, NM(1), SITE(56888)), i_43279)) * num(r_43278)) * M_PI) / 30000.0)));
return (less(v_43280, element(m3_43277, 1.0), 1) ? listed({Value((Jround((num(r_43278) / 10.0)) * 10.0)), v_43280}) : m3_43277);
}
// max 1930
Value w6325(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 3007
Value w6421(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44861 = c[0]; Value S37_44862 = c[1]; Value D9_44863 = c[2]; 
Value W8_44864 = TX(5724); Value st4_44865 = made(SHAPE(1085), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t91496 = p_44861; ({ const Value t91497[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t91498 = p_44861; ({ const Value t91499[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5579), TX(5596), TX(5725)}; invoke(t91498, NM(1062), SITE(59333), t91499, uint32_t(7)); }); }), TX(5634), Value(1.4)}; invoke(t91496, NM(278), SITE(59334), t91497, uint32_t(5)); }); });
(void)({ const Value t91500 = p_44861; ({ const Value t91501[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5168), TX(5158), Value(1.4)}; invoke(t91500, NM(82), SITE(59335), t91501, uint32_t(8)); }); });
(void)({ const Value t91502 = p_44861; ({ const Value t91503[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5160), TX(1539)}; invoke(t91502, NM(82), SITE(59336), t91503, uint32_t(7)); }); });
for (Walk t91504(listed({Value((-106.0)), Value(106.0)})); t91504.next();) { Value x_44866 = t91504.now();
(void)({ const Value t91505 = p_44861; ({ const Value t91506[] = {TX(5726), Value(1.0), x_44866, Value((-74.0)), x_44866, Value(64.0)}; invoke(t91505, NM(48), SITE(59337), t91506, uint32_t(6)); }); });
}
(void)({ const Value t91507 = p_44861; ({ const Value t91508[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(376), TX(5519), Value(0.9)}; invoke(t91507, NM(82), SITE(59338), t91508, uint32_t(8)); }); });
(void)({ const Value t91509[] = {p_44861, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t91510 = get(get(D9_44863, NM(930), SITE(59339)), NM(2311), SITE(59340)); truthy(t91510) ? t91510 : Value(0.0); }), Value(215.0), 1) ? f6258(D9_44863, TOP13_43720, bodyOf3_43710) : Value(220.0)), made(SHAPE(1147), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_44865, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_43728, undefined, t91509, uint32_t(6)); });
(void)({ const Value t91511 = p_44861; ({ const Value t91512[] = {get(U2_43709, NM(115), SITE(59341)), Value((-58.0)), Value(40.0), Value(7.4), W8_44864}; invoke(t91511, NM(596), SITE(59342), t91512, uint32_t(5)); }); });
(void)({ const Value t91513 = p_44861; ({ const Value t91514[] = {S37_44862, Value(52.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44864, W8_44864, W8_44864}), TX(5509)})}; invoke(t91513, NM(2509), SITE(59343), t91514, uint32_t(3)); }); });
(void)({ const Value t91515 = p_44861; ({ const Value t91516[] = {S37_44862, get(S37_44862, NM(1097), SITE(59344)), get(S37_44862, NM(288), SITE(59345)), Value(50.5), Value(3.4), TX(5727)}; invoke(t91515, NM(901), SITE(59346), t91516, uint32_t(6)); }); });
(void)({ const Value t91517 = p_44861; ({ const Value t91518[] = {S37_44862, Value(37.0), Value(9.4), W8_44864, made(SHAPE(1112), {st4_44865, TX(5728)})}; invoke(t91517, NM(2510), SITE(59347), t91518, uint32_t(5)); }); });
(void)({ const Value t91519 = p_44861; ({ const Value t91520[] = {add(TX(5268), get(S37_44862, NM(2511), SITE(59348))), Value(62.0), Value(40.0), Value(7.4), W8_44864}; invoke(t91519, NM(596), SITE(59349), t91520, uint32_t(5)); }); });
(void)({ const Value t91521 = get(self, NM(1154), SITE(59350)); ({ const Value t91522[] = {Value(function(w6422, "", 2, {clk2_43698, p_44861, W8_44864}, 2))}; invoke(t91521, NM(21), SITE(59351), t91522, uint32_t(1)); }); });
(void)({ const Value t91523 = p_44861; ({ const Value t91524[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4111)}; invoke(t91523, NM(82), SITE(59352), t91524, uint32_t(6)); }); });
(void)({ const Value t91525 = p_44861; ({ const Value t91526[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5729)}; invoke(t91525, NM(214), SITE(59353), t91526, uint32_t(5)); }); });
return undefined;
}
// rnd5 4235
double f6494(Box* s2_45337) { 
return (num((s2_45337->v = Value(Jmod((num(s2_45337->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// live 5081
Value w6579(const Call& c) { Globals& G = *now_; (void)c;     Value p_45766 = c[0]; Value S37_45767 = c[1]; Value D9_45768 = c[2]; Value v_45769 = c[3]; 
for (Walk t93620(listed({listed({Value((-35.0)), TX(5981), Value(less(get(get(v_45769, NM(122), SITE(60688)), NM(2481), SITE(60689)), Value(0.7), 0))}), listed({Value(35.0), TX(5982), Value(equal(get(v_45769, NM(35), SITE(60690)), TX(17)))})})); t93620.next();) { const Value t93621 = listOf(t93620.now()); Value px3_45770 = element(t93621, 0.0); Value c2_45771 = element(t93621, 1.0); Value on13_45772 = element(t93621, 2.0);
(void)({ const Value t93622 = p_45766; ({ const Value t93623[] = {px3_45770, Value(74.0), Value(6.0), c2_45771, ({ const Value t93624 = get(v_45769, NM(101), SITE(60691)); !truthy(t93624) ? t93624 : on13_45772; }), TX(4107)}; invoke(t93622, NM(257), SITE(60692), t93623, uint32_t(6)); }); });
}
(void)({ const Value t93625 = p_45766; ({ const Value t93626[] = {get(v_45769, NM(35), SITE(60693)), Value((-17.5)), Value(19.5), Value(13.0), ({ const Value t93627 = v_45769; ({ const Value t93628[] = {TX(5975), TX(5983)}; invoke(t93627, NM(239), SITE(60694), t93628, uint32_t(2)); }); }), ({ Obj* t93629 = object(3); copyInto(t93629, G.DECO_124); t93629->put(NM(4), Value(0.6)); t93629->put(NM(2461), Value(14.0)); Value{t93629}; })}; invoke(t93625, NM(2508), SITE(60695), t93626, uint32_t(6)); }); });
(void)({ const Value t93630 = p_45766; ({ const Value t93631[] = {get(v_45769, NM(899), SITE(60696)), Value(10.5), Value(19.5), Value(12.0), TX(5975), ({ Obj* t93632 = object(4); copyInto(t93632, G.DECO_124); t93632->put(NM(4), Value(0.6)); t93632->put(NM(303), Value(0.34)); t93632->put(NM(2461), Value(29.0)); Value{t93632}; })}; invoke(t93630, NM(2508), SITE(60697), t93631, uint32_t(6)); }); });
(void)({ const Value t93633 = p_45766; ({ const Value t93634[] = {get(v_45769, NM(2517), SITE(60698)), Value(0.0), Value(35.0), Value(6.0), TX(5975), made(SHAPE(1117), {Value(1.0), Value(30.0)})}; invoke(t93633, NM(37), SITE(60699), t93634, uint32_t(6)); }); });
(void)({ const Value t93635 = p_45766; ({ const Value t93636[] = {Value(0.0), Value((-23.0)), ({ const Value t93637 = p_45766; ({ const Value t93638[] = {S37_45767, get(v_45769, NM(0), SITE(60700))}; invoke(t93637, NM(1385), SITE(60701), t93638, uint32_t(2)); }); }), TX(5776), Value(63.0), Value(6.4), TX(4023), Value(14.0)}; invoke(t93635, NM(552), SITE(60702), t93636, uint32_t(8)); }); });
(void)({ const Value t93639 = p_45766; ({ const Value t93640[] = {Value(0.0), Value((-23.0)), Value(8.5), ({ const Value t93641 = p_45766; ({ const Value t93642[] = {Value(0.0), Value((-23.0)), Value(8.5)}; invoke(t93641, NM(1047), SITE(60703), t93642, uint32_t(3)); }); })}; invoke(t93639, NM(231), SITE(60704), t93640, uint32_t(4)); }); });
return undefined;
}
// front 5322
Value w6600(const Call& c) { (void)c;     Value p_45871 = c[0]; Value S37_45872 = c[1]; 
Value a2_45873 = ({ const Value t93996 = p_45871; ({ const Value t93997[] = {S37_45872, get(S37_45872, NM(1097), SITE(60923))}; invoke(t93996, NM(1385), SITE(60924), t93997, uint32_t(2)); }); }); double c2_45874 = std::cos(num(a2_45873)); double s2_45875 = std::sin(num(a2_45873));
(void)({ const Value t93998 = p_45871; ({ const Value t93999[] = {TX(6034), Value(3.4), Value((c2_45874 * 75.0)), Value(((-11.0) + (s2_45875 * 75.0))), Value((c2_45874 * 86.0)), Value(((-11.0) + (s2_45875 * 86.0)))}; invoke(t93998, NM(48), SITE(60925), t93999, uint32_t(6)); }); });
return undefined;
}
// V 5545
Value w6615(const Call& c) { Globals& G = *now_; (void)c;     Value D9_45980 = c[0]; 
double top2_45981 = ({ Value t94294 = ({ const Value t94293 = get(get(D9_45980, NM(930), SITE(61108)), NM(2311), SITE(61109)); truthy(t94293) ? t94293 : Value(256.0); }); (num(t94294) * num(get(G.U_21, NM(135), SITE(61110)))); }); double st4_45982 = ((top2_45981 > 170.0) ? 40.0 : 20.0);
return made(SHAPE(1178), {Value(74.0), Value(0.0), Value((-128.0)), Value(128.0), Value((std::ceil((top2_45981 / st4_45982)) * st4_45982)), Value(st4_45982), Value(1.0), Value(1000000000.0)});
}
// function 6543
Value w6726(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value L3_46464 = c.fn->held_()[0]; const Value quiet4_46463 = c.fn->held_()[1]; const Value D9_46455 = c.fn->held_()[2]; const Value S37_46456 = c.fn->held_()[3];  Value b_46490 = c[0]; 
(void)({ const Value t95863 = self; ({ const Value t95864[] = {b_46490, L3_46464, Value(function(w6727, "", 1, {b_46490, quiet4_46463, D9_46455, S37_46456, self}, 2))}; invoke(t95863, NM(964), SITE(62287), t95864, uint32_t(3)); }); });
for (Walk t95865(get(L3_46464, NM(2545), SITE(62288))); t95865.next();) { Value q2_46493 = t95865.now();
if (truthy(get(q2_46493, NM(126), SITE(62289)))) {
{
(void)({ const double t95866 = 1.6; set(b_46490, NM(162), Value(t95866), SITE(62290)); t95866; });
(void)({ const Value t95867 = TX(6314); set(b_46490, NM(158), t95867, SITE(62291)); t95867; });
(void)({ const Value t95868 = b_46490; invoke(t95868, NM(159), SITE(62292), nullptr, uint32_t(0)); });
(void)({ const Value t95869 = b_46490; ({ const Value t95870[] = {get(q2_46493, NM(235), SITE(62293)), get(q2_46493, NM(128), SITE(62294)), Value((num(get(q2_46493, NM(126), SITE(62295))) - 0.8)), Value(0.0), Value(G.TAU2_97)}; invoke(t95869, NM(175), SITE(62296), t95870, uint32_t(5)); }); });
(void)({ const Value t95871 = b_46490; invoke(t95871, NM(163), SITE(62297), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 7420
Value w6813(const Call& c) { (void)c;     Value c2_46871 = c[0]; 
return Value(!truthy(get(c2_46871, NM(539), SITE(62946))));
}
// ease 8446
Value w6960(const Call& c) { Globals& G = *now_; (void)c;     Value x_47458 = c[0]; Value a2_47459 = c[1]; Value b_47460 = c[2]; 
return ({ const Value t98150[] = {({ const Value t98151[] = {Value(({ double t98152 = (num(x_47458) - num(a2_47459)); (t98152 / (num(b_47460) - num(a2_47459))); }))}; call(G.clamp4_222, undefined, t98151, uint32_t(1)); })}; call(G.S2_224, undefined, t98150, uint32_t(1)); });
}
// sightOf 9727
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value land_48042 = c[0]; Value what_48043 = c[1]; 
return ({ const Value t99194 = ({ Value t99192; t99192 = ({ const Value t99193 = element(G.OWN_350, land_48042); if (t99193.none()) goto L99191; element(t99193, what_48043); }); L99191: t99192; }); truthy(t99194) ? t99194 : element(G.SIGHTS_352, what_48043); });
}
// near 11632
Value w7145(const Call& c) { (void)c;     Value K_48390 = c[0]; 
return ({ const Value t99722 = global(NM(50), SITE(65724)); ({ const Value t99723[] = {Value(function(w7146, "", 1, {K_48390}, 2)), made(SHAPE(501), {Value(function(w7147, "sun", 1, {K_48390}, 2))})}; invoke(t99722, NM(427), SITE(65725), t99723, uint32_t(2)); }); });
}
// band 14554
Value w7376(const Call& c) { Globals& G = *now_; (void)c;     Value K_49875 = c[0]; Value q2_49876 = c[1]; Value T4_49877 = c[2]; 
const Value t103725 = K_49875; needObject(t103725); Value c2_49878 = get(t103725, NM(128), SITE(68432)); const Value t103726 = T4_49877; needObject(t103726); Value m3_49879 = get(t103726, NM(235), SITE(68433));
{ double j_49880 = 0.0;
for (; (j_49880 < 9.0); (j_49880 = (j_49880 + 1.0))) {
{
Value X_49881 = ({ Value t103728 = get(q2_49876, NM(77), SITE(68434)); add(t103728, Value(((j_49880 - 4.0) * 1.35))); }); const Value t103731 = listOf(({ const Value t103729 = T4_49877; ({ const Value t103730[] = {X_49881}; invoke(t103729, NM(53), SITE(68435), t103730, uint32_t(1)); }); })); Value x_49882 = element(t103731, 0.0); Value y_49883 = element(t103731, 1.0);
(void)({ const Value t103732 = K_49875; ({ const Value t103733[] = {X_49881, get(q2_49876, NM(108), SITE(68436)), made(SHAPE(1263), {TX(6556), TX(6557), Value(2.0), TX(6558), Value(1.0), TX(623)})}; invoke(t103732, NM(125), SITE(68437), t103733, uint32_t(3)); }); });
(void)({ const Value t103737 = ({ const Value t103736 = ({ const Value t103734 = T4_49877; ({ const Value t103735[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t103734, NM(161), SITE(68438), t103735, uint32_t(1)); }); }); set(c2_49878, NM(25), t103736, SITE(68439)); t103736; }); set(c2_49878, NM(158), t103737, SITE(68440)); t103737; });
if ((Jmod(j_49880, 4.0) == 3.0)) {
{
(void)({ const Value t103740 = ({ const Value t103738 = T4_49877; ({ const Value t103739[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t103738, NM(161), SITE(68441), t103739, uint32_t(1)); }); }); set(c2_49878, NM(25), t103740, SITE(68442)); t103740; });
(void)({ const Value t103741 = c2_49878; invoke(t103741, NM(159), SITE(68443), nullptr, uint32_t(0)); });
(void)({ const Value t103742 = c2_49878; ({ const Value t103743[] = {add(x_49882, Value((0.4 * num(m3_49879)))), Value((num(y_49883) - (1.05 * num(m3_49879)))), Value((0.2 * num(m3_49879))), Value((0.42 * num(m3_49879))), Value(0.0), Value(0.0), Value(G.TAU11_539)}; invoke(t103742, NM(160), SITE(68444), t103743, uint32_t(7)); }); });
(void)({ const Value t103744 = c2_49878; invoke(t103744, NM(161), SITE(68445), nullptr, uint32_t(0)); });
(void)({ const Value t103745 = get(T4_49877, NM(239), SITE(68446)); set(c2_49878, NM(158), t103745, SITE(68447)); t103745; });
(void)({ const double t103746 = 0.7; set(c2_49878, NM(162), Value(t103746), SITE(68448)); t103746; });
(void)({ const Value t103747 = c2_49878; invoke(t103747, NM(163), SITE(68449), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t103748 = Jmax(1.0, (0.07 * num(m3_49879))); set(c2_49878, NM(162), Value(t103748), SITE(68450)); t103748; });
(void)({ const Value t103749 = c2_49878; invoke(t103749, NM(159), SITE(68451), nullptr, uint32_t(0)); });
(void)({ const Value t103750 = c2_49878; ({ const Value t103751[] = {add(x_49882, Value((0.16 * num(m3_49879)))), Value((num(y_49883) - (1.5 * num(m3_49879))))}; invoke(t103750, NM(166), SITE(68452), t103751, uint32_t(2)); }); });
(void)({ const Value t103752 = c2_49878; ({ const Value t103753[] = {add(x_49882, Value((0.7 * num(m3_49879)))), Value((num(y_49883) - (1.46 * num(m3_49879))))}; invoke(t103752, NM(165), SITE(68453), t103753, uint32_t(2)); }); });
(void)({ const Value t103754 = c2_49878; invoke(t103754, NM(163), SITE(68454), nullptr, uint32_t(0)); });
(void)({ const Value t103755 = c2_49878; invoke(t103755, NM(159), SITE(68455), nullptr, uint32_t(0)); });
(void)({ const Value t103756 = c2_49878; ({ const Value t103757[] = {add(x_49882, Value((0.66 * num(m3_49879)))), Value((num(y_49883) - (1.47 * num(m3_49879))))}; invoke(t103756, NM(166), SITE(68456), t103757, uint32_t(2)); }); });
(void)({ const Value t103758 = c2_49878; ({ const Value t103759[] = {add(x_49882, Value((0.92 * num(m3_49879)))), Value((num(y_49883) - (1.64 * num(m3_49879))))}; invoke(t103758, NM(165), SITE(68457), t103759, uint32_t(2)); }); });
(void)({ const Value t103760 = c2_49878; ({ const Value t103761[] = {add(x_49882, Value((0.92 * num(m3_49879)))), Value((num(y_49883) - (1.3 * num(m3_49879))))}; invoke(t103760, NM(165), SITE(68458), t103761, uint32_t(2)); }); });
(void)({ const Value t103762 = c2_49878; invoke(t103762, NM(161), SITE(68459), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t103763 = K_49875; ({ const Value t103764[] = {add(get(q2_49876, NM(77), SITE(68460)), Value(7.4)), get(q2_49876, NM(108), SITE(68461)), ({ Obj* t103765 = object(5); copyInto(t103765, ({ const Value t103766 = K_49875; ({ const Value t103767[] = {get(q2_49876, NM(110), SITE(68462))}; invoke(t103766, NM(353), SITE(68463), t103767, uint32_t(1)); }); })); t103765->put(NM(113), TX(959)); t103765->put(NM(114), Value((-1.0))); t103765->put(NM(143), Value(2.0)); t103765->put(NM(144), TX(6558)); Value{t103765}; })}; invoke(t103763, NM(125), SITE(68464), t103764, uint32_t(3)); }); });
return undefined;
}
// snowblower 14836
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value K_50005 = c[0]; Value q2_50006 = c[1]; Value T4_50007 = c[2]; 
const Value t104241 = K_50005; needObject(t104241); Value c2_50008 = get(t104241, NM(128), SITE(68835)); Value css12_50009 = get(t104241, NM(233), SITE(68836)); Value L3_50010 = get(t104241, NM(171), SITE(68837)); Value a2_50011 = ({ const Value t104242[] = {K_50005, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t104243 = T4_50007; ({ const Value t104244[] = {Value(1.0)}; invoke(t104243, NM(126), SITE(68838), t104244, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t104242, uint32_t(5)); }); Value X_50012 = ({ Value t104245 = get(q2_50006, NM(77), SITE(68839)); add(t104245, get(a2_50011, NM(7), SITE(68840))); });
(void)({ const Value t104246 = K_50005; ({ const Value t104247[] = {made(SHAPE(1262), {TX(1798), X_50012, get(a2_50011, NM(114), SITE(68841)), Value(0.7), Value(4.0), TX(6570), get(a2_50011, NM(80), SITE(68842)), Value(less(get(L3_50010, NM(352), SITE(68843)), Value(1.5), 1))}), get(q2_50006, NM(108), SITE(68844)), get(T4_50007, NM(1435), SITE(68845))}; invoke(t104246, NM(1476), SITE(68846), t104247, uint32_t(3)); }); });
const Value t104250 = listOf(({ const Value t104248 = T4_50007; ({ const Value t104249[] = {add(X_50012, Value((num(get(a2_50011, NM(114), SITE(68847))) * 2.4)))}; invoke(t104248, NM(53), SITE(68848), t104249, uint32_t(1)); }); })); Value x_50013 = element(t104250, 0.0); Value y_50014 = element(t104250, 1.0); Value m3_50015 = get(T4_50007, NM(235), SITE(68849));
{ double e_50016 = 0.0;
for (; (e_50016 < 22.0); (e_50016 = (e_50016 + 1.0))) {
{
Value u_50017 = ({ Value t104252 = get(K_50005, NM(123), SITE(68850)); f58(t104252, 0.9, e_50016, Value(22.0), undefined); });
(void)({ Value t104256 = add(x_50013, Value((((num(get(a2_50011, NM(114), SITE(68851))) * num(u_50017)) * 8.0) * num(m3_50015)))); double t104257 = (num(y_50014) - ((1.0 + ({ double t104253 = (num(u_50017) * 10.0); (t104253 * (1.0 - num(u_50017))); })) * num(m3_50015))); double t104258 = ((0.22 + (num(u_50017) * 1.1)) * num(m3_50015)); Value t104259 = ({ const Value t104254 = K_50005; ({ const Value t104255[] = {get(L3_50010, NM(274), SITE(68852)), G.WHITE5_540, Value(0.6)}; invoke(t104254, NM(234), SITE(68853), t104255, uint32_t(3)); }); }); double t104260 = (0.7 * (1.0 - (num(u_50017) * 0.8))); f66(c2_50008, t104256, Value(t104257), t104258, t104259, Value(t104260), Value(e_50016)); });
}
} }
(void)({ css12_50009; undefined; });
return undefined;
}
// function 15331
Value w7414(const Call& c) { (void)c;     const Value t104724 = listOf(c[0]); Value x_50184 = element(t104724, 0.0); Value y_50185 = element(t104724, 1.0); 
return listed({add(x_50184, Value(0.7)), Value((num(y_50185) - 2.2))});
}
// cooling 15341
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value K_50187 = c[0]; Value i_50188 = c[1]; Value T4_50189 = c[2]; 
Value P14_50190 = f126(K_50187, T4_50189, made(SHAPE(183), {Value((less(({ const Value t104725 = T4_50189; ({ const Value t104726[] = {Value(1.0)}; invoke(t104725, NM(126), SITE(69169), t104726, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_50191 = (2.0 + double(i32((num(({ const Value t104727 = T4_50189; ({ const Value t104728[] = {Value(2.0)}; invoke(t104727, NM(126), SITE(69170), t104728, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t104729 = P14_50190; ({ const Value t104730[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t104729, NM(82), SITE(69171), t104730, uint32_t(5)); }); });
(void)({ const Value t104731 = P14_50190; ({ const Value t104732[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t104731, NM(251), SITE(69172), t104732, uint32_t(5)); }); });
(void)({ const Value t104733 = P14_50190; ({ const Value t104734[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t104733, NM(82), SITE(69173), t104734, uint32_t(5)); }); });
(void)({ const Value t104735 = P14_50190; ({ const Value t104736[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_50188, NM(106), SITE(69174)), made(SHAPE(1237), {Value(0.4)})}; invoke(t104735, NM(254), SITE(69175), t104736, uint32_t(10)); }); });
(void)({ const Value t104737[] = {P14_50190, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_573, undefined, t104737, uint32_t(4)); });
{ double e_50192 = 0.0;
for (; (e_50192 < n3_50191); (e_50192 = (e_50192 + 1.0))) {
(void)({ const Value t104739[] = {P14_50190, Value(((-46.0) - (e_50192 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t104740 = T4_50189; ({ const Value t104741[] = {Value(3.0)}; invoke(t104740, NM(126), SITE(69176), t104741, uint32_t(1)); }); }))))), ({ Value t104742 = get(i_50188, NM(106), SITE(69177)); add(t104742, Value(e_50192)); }), Value(0.5)}; call(G.cooling_572, undefined, t104739, uint32_t(6)); });
} }
(void)({ const Value t104743 = P14_50190; ({ const Value t104744[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t104743, NM(247), SITE(69178), t104744, uint32_t(6)); }); });
(void)({ const Value t104745 = P14_50190; ({ const Value t104746[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t104745, NM(245), SITE(69179), t104746, uint32_t(2)); }); });
return undefined;
}
// smock 15599
Value w7428(const Call& c) { Globals& G = *now_; (void)c;     Value K_50334 = c[0]; Value i_50335 = c[1]; Value T4_50336 = c[2]; 
Value P14_50337 = f126(K_50334, T4_50336, made(SHAPE(1240), {Value(0.2)})); Value w_50338 = (less(({ const Value t105154 = T4_50336; ({ const Value t105155[] = {Value(1.0)}; invoke(t105154, NM(126), SITE(69416), t105155, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_50339 = ({ const Value t105156 = K_50334; ({ const Value t105157[] = {add(TX(6572), get(i_50335, NM(77), SITE(69417))), Value((num(({ const Value t105158[] = {({ const Value t105159 = get(get(K_50334, NM(120), SITE(69418)), NM(319), SITE(69419)); truthy(t105159) ? t105159 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_222, undefined, t105158, uint32_t(3)); })) * 0.09))}; invoke(t105156, NM(363), SITE(69420), t105157, uint32_t(2)); }); }); bool go4_50340 = less(get(get(K_50334, NM(120), SITE(69421)), NM(104), SITE(69422)), Value((-9.0)), 1);
(void)({ const Value t105160 = P14_50337; ({ const Value t105161[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t105160, NM(82), SITE(69423), t105161, uint32_t(5)); }); });
(void)({ const Value t105162 = P14_50337; ({ const Value t105163[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_50335, NM(106), SITE(69424))}; invoke(t105162, NM(254), SITE(69425), t105163, uint32_t(9)); }); });
(void)({ const Value t105164 = P14_50337; ({ const Value t105165[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t105164, NM(82), SITE(69426), t105165, uint32_t(5)); }); });
(void)({ const Value t105166 = P14_50337; ({ const Value t105167[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_50338}; invoke(t105166, NM(245), SITE(69427), t105167, uint32_t(2)); }); });
(void)({ const Value t105168 = P14_50337; ({ const Value t105169[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t105168, NM(250), SITE(69428), t105169, uint32_t(2)); }); });
(void)({ const Value t105170 = P14_50337; ({ const Value t105171[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105170, NM(245), SITE(69429), t105171, uint32_t(2)); }); });
if (less(get(K_50334, NM(332), SITE(69430)), Value(0.4), 1)) {
(void)({ const Value t105172 = P14_50337; ({ const Value t105173[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t105174 = P14_50337; ({ const Value t105175[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t105174, NM(249), SITE(69431), t105175, uint32_t(1)); }); }), Value(false)}; invoke(t105172, NM(245), SITE(69432), t105173, uint32_t(3)); }); });
}
(void)({ const Value t105176 = P14_50337; ({ const Value t105177[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_50335, NM(106), SITE(69433)), Value(1.0))}; invoke(t105176, NM(254), SITE(69434), t105177, uint32_t(9)); }); });
(void)({ const Value t105178 = P14_50337; ({ const Value t105179[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_50337, NM(239), SITE(69435)), Value(0.7)}; invoke(t105178, NM(246), SITE(69436), t105179, uint32_t(3)); }); });
Value l_50341 = Value(array()); Value s2_50342 = Value(array());
{ double e_50343 = 0.0;
for (; (e_50343 < 4.0); (e_50343 = (e_50343 + 1.0))) {
{
Value q2_50344 = add((go4_50340 ? t_50339 : Value(0.6)), Value(((e_50343 * M_PI) / 2.0))); double u_50345 = std::cos(num(q2_50344)); double v_50346 = std::sin(num(q2_50344));
(void)({ const Value t105181 = l_50341; ({ const Value t105182[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_50345 * 12.0)), Value((17.0 + (v_50346 * 12.0)))})})}; invoke(t105181, NM(2), SITE(69437), t105182, uint32_t(1)); }); });
{ double k_50347 = 0.0;
for (; (k_50347 <= 6.0); (k_50347 = (k_50347 + 1.0))) {
{
double r_50348 = (2.6 + (k_50347 * 1.55));
(void)({ const Value t105184 = s2_50342; ({ const Value t105185[] = {listed({listed({Value((u_50345 * r_50348)), Value((17.0 + (v_50346 * r_50348)))}), listed({Value(((u_50345 * r_50348) - (v_50346 * 1.9))), Value(((17.0 + (v_50346 * r_50348)) + (u_50345 * 1.9)))})})}; invoke(t105184, NM(2), SITE(69438), t105185, uint32_t(1)); }); });
}
} }
(void)({ const Value t105186 = s2_50342; ({ const Value t105187[] = {listed({listed({Value(((u_50345 * 2.6) - (v_50346 * 1.9))), Value(((17.0 + (v_50346 * 2.6)) + (u_50345 * 1.9)))}), listed({Value(((u_50345 * 11.9) - (v_50346 * 1.9))), Value(((17.0 + (v_50346 * 11.9)) + (u_50345 * 1.9)))})})}; invoke(t105186, NM(2), SITE(69439), t105187, uint32_t(1)); }); });
}
} }
(void)({ const Value t105188 = P14_50337; ({ const Value t105189[] = {s2_50342, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_50336, NM(235), SITE(69440))))))}; invoke(t105188, NM(246), SITE(69441), t105189, uint32_t(3)); }); });
(void)({ const Value t105190 = P14_50337; ({ const Value t105191[] = {l_50341, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_50336, NM(235), SITE(69442))))))}; invoke(t105190, NM(246), SITE(69443), t105191, uint32_t(3)); }); });
(void)({ const Value t105192 = P14_50337; ({ const Value t105193[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t105192, NM(231), SITE(69444), t105193, uint32_t(4)); }); });
return undefined;
}
// function 16429
Value w7484(const Call& c) { Globals& G = *now_; (void)c;   const Value K_50794 = c.fn->held_()[0]; const Value T4_50796 = c.fn->held_()[1]; const Value g_50797 = c.fn->held_()[2]; const Value i_50795 = c.fn->held_()[3];   
return ({ const Value t106749[] = {f126(K_50794, T4_50796, made(SHAPE(1280), {Value((num(g_50797) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_50795, NM(106), SITE(70371))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_397}; call(G.kirk_584, undefined, t106749, uint32_t(4)); });
}
// mesa 16466
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50833 = c[0]; Value X_50834 = c[1]; Value z_50835 = c[2]; 
return ({ const Value t106824[] = {({ Value t106827 = ({ const Value t106825[] = {sd_50833, Value((1660.0 + double(i32((num(z_50835) / 700.0)) | i32(0.0)))), Value((num(X_50834) / ((num(z_50835) * 0.5) + 260.0)))}; call(G.noise_227, undefined, t106825, uint32_t(3)); }); add(t106827, Value((0.12 * num(({ const Value t106826[] = {sd_50833, Value(1661.0), Value((num(X_50834) / ((num(z_50835) * 0.06) + 40.0)))}; call(G.noise_227, undefined, t106826, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_225, undefined, t106824, uint32_t(3)); });
}
// saw 16690
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51006 = c[0]; Value r_51007 = c[1]; Value s2_51008 = c[2]; 
double n3_51009 = (4.0 + double(i32((num(({ const Value t107184[] = {Value(2.0)}; call(r_51007, undefined, t107184, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_51010 = 9.0; double a2_51011 = (((-n3_51009) * w_51010) / 2.0); Value q2_51012 = ({ Value t107186 = G.BRICKS_596; element(t107186, double(i32((num(({ const Value t107185[] = {Value(3.0)}; call(r_51007, undefined, t107185, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_51013 = 0.0;
for (; (e_51013 < n3_51009); (e_51013 = (e_51013 + 1.0))) {
{
(void)({ const Value t107188 = P14_51006; ({ const Value t107189[] = {listed({listed({Value((a2_51011 + (e_51013 * w_51010))), Value((-1.0))}), listed({Value((a2_51011 + (e_51013 * w_51010))), Value(11.0)}), listed({Value((a2_51011 + ((e_51013 + 1.0) * w_51010))), Value(7.0)}), listed({Value((a2_51011 + ((e_51013 + 1.0) * w_51010))), Value((-1.0))})}), q2_51012}; invoke(t107188, NM(245), SITE(70636), t107189, uint32_t(2)); }); });
(void)({ const Value t107190 = P14_51006; ({ const Value t107191[] = {Value(((a2_51011 + (e_51013 * w_51010)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_51008, Value(e_51013)), made(SHAPE(427), {Value(1.0)})}; invoke(t107190, NM(254), SITE(70637), t107191, uint32_t(10)); }); });
}
} }
if (less(({ const Value t107192[] = {Value(4.0)}; call(r_51007, undefined, t107192, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t107193 = P14_51006; ({ const Value t107194[] = {Value((a2_51011 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t107195[] = {Value(5.0)}; call(r_51007, undefined, t107195, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t107193, NM(255), SITE(70638), t107194, uint32_t(6)); }); });
if (less(({ const Value t107196[] = {Value(6.0)}; call(r_51007, undefined, t107196, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t107197 = P14_51006; ({ const Value t107198[] = {Value((a2_51011 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t107199[] = {Value(5.0)}; call(r_51007, undefined, t107199, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t107197, NM(260), SITE(70639), t107198, uint32_t(7)); }); });
}
}
}
return undefined;
}
// cranes 18135
Value w7628(const Call& c) { Globals& G = *now_; (void)c;     Value K_51529 = c[0]; Value q2_51530 = c[1]; Value T4_51531 = c[2]; 
Value doy_51532 = ({ const Value t108275[] = {K_51529}; call(G.doyOf_402, undefined, t108275, uint32_t(1)); });
double n3_51533 = (((less(doy_51532, Value(250.0), 1) && less(doy_51532, Value(320.0), 0)) || (less(doy_51532, Value(60.0), 1) && less(doy_51532, Value(95.0), 0))) ? 12.0 : 3.0); const Value t108276 = K_51529; needObject(t108276); Value c2_51534 = get(t108276, NM(128), SITE(71326));
{ double e_51535 = 0.0;
for (; (e_51535 < n3_51533); (e_51535 = (e_51535 + 1.0))) {
{
Value X_51536 = ({ Value t108281 = ({ Value t108278 = get(q2_51530, NM(77), SITE(71327)); add(t108278, Value(((e_51535 - (n3_51533 / 2.0)) * 3.0))); }); add(t108281, Value((2.0 * num(({ const Value t108279 = T4_51531; ({ const Value t108280[] = {Value(e_51535)}; invoke(t108279, NM(126), SITE(71328), t108280, uint32_t(1)); }); }))))); }); const Value t108284 = listOf(({ const Value t108282 = T4_51531; ({ const Value t108283[] = {X_51536}; invoke(t108282, NM(53), SITE(71329), t108283, uint32_t(1)); }); })); Value x_51537 = element(t108284, 0.0); Value y_51538 = element(t108284, 1.0); Value P14_51539 = ({ Value t108288 = ({ Obj* t108285 = object(3); copyInto(t108285, T4_51531); t108285->put(NM(7), x_51537); t108285->put(NM(8), y_51538); Value{t108285}; }); f126(K_51529, t108288, made(SHAPE(183), {Value((less(({ const Value t108286 = T4_51531; ({ const Value t108287[] = {Value((e_51535 + 20.0))}; invoke(t108286, NM(126), SITE(71330), t108287, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_51540 = ((std::sin(({ double t108289 = (num(get(K_51529, NM(123), SITE(71331))) * 0.3); (t108289 + (e_51535 * 2.2)); })) > 0.2) && !(e_51535 == 1.0));
(void)({ const Value t108290 = P14_51539; ({ const Value t108291[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t108290, NM(246), SITE(71332), t108291, uint32_t(3)); }); });
(void)({ const Value t108292 = P14_51539; ({ const Value t108293[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t108292, NM(248), SITE(71333), t108293, uint32_t(5)); }); });
(void)({ const Value t108294 = P14_51539; ({ const Value t108295[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t108294, NM(245), SITE(71334), t108295, uint32_t(3)); }); });
(void)({ const Value t108296 = P14_51539; ({ const Value t108297[] = {listed({(eat_51540 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t108296, NM(246), SITE(71335), t108297, uint32_t(3)); }); });
(void)({ const Value t108298 = P14_51539; ({ const Value t108299[] = {Value((eat_51540 ? 0.62 : 0.43)), Value((eat_51540 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t108298, NM(231), SITE(71336), t108299, uint32_t(5)); }); });
}
} }
(void)({ c2_51534; undefined; });
return undefined;
}
// function 18984
Value w7684(const Call& c) { (void)c;     Value p_51851 = c[0]; 
return add(({ const Value t109155 = ({ const Value t109153 = Value((std::floor((num(p_51851) * 100.0)) / 100.0)); ({ const Value t109154[] = {Value(2.0)}; invoke(t109153, NM(174), SITE(71854), t109154, uint32_t(1)); }); }); ({ const Value t109156[] = {TX(2801), TX(1)}; invoke(t109155, NM(1537), SITE(71855), t109156, uint32_t(2)); }); }), TX(13));
}
// bikes 20247
Value w7728(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51949 = c[0]; Value a2_51950 = c[1]; Value b_51951 = c[2]; Value y_51952 = c[3]; 
double m3_51953 = (num(add(a2_51950, b_51951)) / 2.0); double r_51954 = 0.3;
for (Walk t109302(listed({Value((m3_51953 - 0.48)), Value((m3_51953 + 0.48))})); t109302.next();) { Value x_51955 = t109302.now();
{
(void)({ const Value t109303 = c2_51949; ({ const Value t109304[] = {add(x_51955, Value(r_51954)), add(y_51952, Value(0.38))}; invoke(t109303, NM(166), SITE(71931), t109304, uint32_t(2)); }); });
(void)({ const Value t109305 = c2_51949; ({ const Value t109306[] = {x_51955, add(y_51952, Value(0.38)), Value(r_51954), Value(0.0), Value(G.TAU13_712)}; invoke(t109305, NM(175), SITE(71932), t109306, uint32_t(5)); }); });
}
}
(void)({ const Value t109307 = c2_51949; ({ const Value t109308[] = {Value((m3_51953 - 0.48)), add(y_51952, Value(0.38))}; invoke(t109307, NM(166), SITE(71933), t109308, uint32_t(2)); }); });
(void)({ const Value t109309 = c2_51949; ({ const Value t109310[] = {Value((m3_51953 - 0.15)), add(y_51952, Value(0.82))}; invoke(t109309, NM(165), SITE(71934), t109310, uint32_t(2)); }); });
(void)({ const Value t109311 = c2_51949; ({ const Value t109312[] = {Value((m3_51953 + 0.36)), add(y_51952, Value(0.86))}; invoke(t109311, NM(165), SITE(71935), t109312, uint32_t(2)); }); });
(void)({ const Value t109313 = c2_51949; ({ const Value t109314[] = {Value(m3_51953), add(y_51952, Value(0.36))}; invoke(t109313, NM(165), SITE(71936), t109314, uint32_t(2)); }); });
(void)({ const Value t109315 = c2_51949; invoke(t109315, NM(164), SITE(71937), nullptr, uint32_t(0)); });
(void)({ const Value t109316 = c2_51949; ({ const Value t109317[] = {Value((m3_51953 - 0.18)), add(y_51952, Value(0.92))}; invoke(t109316, NM(166), SITE(71938), t109317, uint32_t(2)); }); });
(void)({ const Value t109318 = c2_51949; ({ const Value t109319[] = {Value(m3_51953), add(y_51952, Value(0.36))}; invoke(t109318, NM(165), SITE(71939), t109319, uint32_t(2)); }); });
(void)({ const Value t109320 = c2_51949; ({ const Value t109321[] = {Value((m3_51953 + 0.3)), add(y_51952, Value(0.98))}; invoke(t109320, NM(166), SITE(71940), t109321, uint32_t(2)); }); });
(void)({ const Value t109322 = c2_51949; ({ const Value t109323[] = {Value((m3_51953 + 0.48)), add(y_51952, Value(0.38))}; invoke(t109322, NM(165), SITE(71941), t109323, uint32_t(2)); }); });
(void)({ const Value t109324 = c2_51949; ({ const Value t109325[] = {Value((m3_51953 - 0.28)), add(y_51952, Value(0.92))}; invoke(t109324, NM(166), SITE(71942), t109325, uint32_t(2)); }); });
(void)({ const Value t109326 = c2_51949; ({ const Value t109327[] = {Value((m3_51953 - 0.06)), add(y_51952, Value(0.92))}; invoke(t109326, NM(165), SITE(71943), t109327, uint32_t(2)); }); });
(void)({ const Value t109328 = c2_51949; ({ const Value t109329[] = {a2_51950, add(y_51952, Value(0.06))}; invoke(t109328, NM(166), SITE(71944), t109329, uint32_t(2)); }); });
(void)({ const Value t109330 = c2_51949; ({ const Value t109331[] = {add(b_51951, Value(0.1)), add(y_51952, Value(0.06))}; invoke(t109330, NM(165), SITE(71945), t109331, uint32_t(2)); }); });
return undefined;
}
// partsOf 22139
Value w7865(const Call& c) { Globals& G = *now_; (void)c;     Value o_52554 = c[0]; 
if (truthy(get(o_52554, NM(1393), SITE(73699)))) {
return null;
}
Value id_52555 = ({ Value t110995 = get(o_52554, NM(135), SITE(73700)); add(t110995, ({ const Value t110994 = get(o_52554, NM(555), SITE(73701)); truthy(t110994) ? t110994 : TX(2); })); });
Value p_52556 = ({ const Value t110996 = G.kinds2_788; ({ const Value t110997[] = {id_52555}; invoke(t110996, NM(176), SITE(73702), t110997, uint32_t(1)); }); });
if (!truthy(p_52556)) {
(void)({ const Value t110998 = G.kinds2_788; ({ const Value t110999[] = {id_52555, (p_52556 = ({ const Value t111001 = get(({ Value t111000 = get(o_52554, NM(135), SITE(73703)); f470(t111000, get(o_52554, NM(555), SITE(73704))); }), NM(531), SITE(73705)); ({ const Value t111002[] = {Value(function(w7866, "", 3, {}, 2))}; invoke(t111001, NM(16), SITE(73706), t111002, uint32_t(1)); }); }))}; invoke(t110998, NM(179), SITE(73707), t110999, uint32_t(2)); }); });
}
return p_52556;
}
// function 22555
Value w7912(const Call& c) { (void)c;   const Value e_52829 = c.fn->held_()[0];  Value x_52839 = c[0]; 
return Value(!equal(x_52839, e_52829));
}
// constructor 23274
Value w7965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_53172 = c[0]; 
(void)({ const Value t112561 = T4_53172; set(self, NM(830), t112561, SITE(75308)); t112561; });
(void)({ const Value t112562 = self; invoke(t112562, NM(1273), SITE(75309), nullptr, uint32_t(0)); });
return self;
}
// steer 23672
Value w8008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53367 = c[0]; Value to_53368 = c[1]; Value on13_53369 = c[2]; Value dt_53370 = c[3]; Value rate_53371 = c[4]; Value sharp_53372 = c[5]; 
double d_53373 = (truthy(on13_53369) ? (num(to_53368) - num(get(o_53367, NM(53), SITE(75937)))) : 0.0); double k_53374 = (equal(sharp_53372, Value(2.0)) ? 2.0 : (truthy(sharp_53372) ? 1.0 : 0.0)); bool back5_53375 = ((std::fabs(num(({ const Value t113186 = get(o_53367, NM(2751), SITE(75938)); truthy(t113186) ? t113186 : Value(0.0); }))) > 0.1) && ((num(get(o_53367, NM(2751), SITE(75939))) * d_53373) < 0.0));
if (!back5_53375) {
(void)({ const double t113189 = ((std::fabs(num(({ const Value t113188 = get(o_53367, NM(2751), SITE(75941)); truthy(t113188) ? t113188 : Value(0.0); }))) < 0.05) ? k_53374 : Jmax(k_53374, num(({ const Value t113187 = get(o_53367, NM(1307), SITE(75940)); truthy(t113187) ? t113187 : Value(0.0); })))); set(o_53367, NM(1307), Value(t113189), SITE(75942)); t113189; });
}
double acc_53376 = ({ double t113196 = ({ Value t113193 = ({ const Value t113190[] = {o_53367, Value((back5_53375 ? Jmax(k_53374, num(({ const Value t113191 = get(o_53367, NM(1307), SITE(75943)); truthy(t113191) ? t113191 : Value(0.0); }))) : k_53374))}; call(G.sway_805, undefined, t113190, uint32_t(2)); }); (num(t113193) * num(({ const Value t113192 = get(get(get(self, NM(552), SITE(75944)), NM(601), SITE(75945)), NM(642), SITE(75946)); truthy(t113192) ? t113192 : Value(1.0); }))); }); (t113196 * num((((k_53374 == 2.0) || (equal(get(o_53367, NM(1307), SITE(75950)), Value(2.0)) && (std::fabs(num(({ const Value t113195 = get(o_53367, NM(2751), SITE(75951)); truthy(t113195) ? t113195 : Value(0.0); }))) > 0.1))) ? ({ const Value t113194 = get(get(self, NM(552), SITE(75947)), NM(601), SITE(75948)); invoke(t113194, NM(2756), SITE(75949), nullptr, uint32_t(0)); }) : Value(1.0)))); }); double top2_53377 = Jmin(num(rate_53371), num(({ const Value t113197[] = {o_53367}; call(G.slide_806, undefined, t113197, uint32_t(1)); }))); Value u_53378 = ({ const Value t113198[] = {Value((Jsign(d_53373) * Jmin((4.0 * std::fabs(d_53373)), std::sqrt(((2.1 * acc_53376) * std::fabs(d_53373)))))), Value((-top2_53377)), Value(top2_53377)}; call(G.clamp4_222, undefined, t113198, uint32_t(3)); }); Value V3_53379 = ({ const Value t113199 = get(o_53367, NM(2751), SITE(75952)); truthy(t113199) ? t113199 : Value(0.0); }); double a2_53380 = ((acc_53376 * (((std::fabs(num(u_53378)) < std::fabs(num(V3_53379))) || ((num(u_53378) * num(V3_53379)) < 0.0)) ? G.FIRMER_804 : 1.0)) * num(dt_53370));
(void)({ const Value t113201 = add(V3_53379, ({ const Value t113200[] = {Value((num(u_53378) - num(V3_53379))), Value((-a2_53380)), Value(a2_53380)}; call(G.clamp4_222, undefined, t113200, uint32_t(3)); })); set(o_53367, NM(2751), t113201, SITE(75953)); t113201; });
Value n3_53381 = ({ Value t113202 = get(o_53367, NM(53), SITE(75954)); add(t113202, Value((num(get(o_53367, NM(2751), SITE(75955))) * num(dt_53370)))); });
if (truthy(({ const Value t113204 = ({ const Value t113203 = on13_53369; !truthy(t113203) ? t113203 : Value((((num(to_53368) - num(n3_53381)) * d_53373) <= 0.0)); }); !truthy(t113204) ? t113204 : Value((std::fabs(num(get(o_53367, NM(2751), SITE(75956)))) < 0.06)); }))) {
{
(void)({ const Value t113205 = to_53368; set(o_53367, NM(53), t113205, SITE(75957)); t113205; });
(void)({ const double t113206 = 0.0; set(o_53367, NM(2751), Value(t113206), SITE(75958)); t113206; });
}
} else {
(void)({ const Value t113207 = n3_53381; set(o_53367, NM(53), t113207, SITE(75959)); t113207; });
}
return undefined;
}
// step 30496
Value w8367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_54653 = c[0]; 
(void)({ const Value t116631 = get(st4_54653, NM(939), SITE(78917)); set(self, NM(939), t116631, SITE(78918)); t116631; });
Value f3_54654 = get(st4_54653, NM(441), SITE(78919)); Value i_54655 = ({ Value t116633; t116633 = ({ const Value t116634 = f3_54654; if (t116634.none()) goto L116632; get(t116634, NM(522), SITE(78920)); }); L116632: t116633; }); Value dt_54656 = ({ const Value t116635[] = {Value(({ Value t116637 = get(st4_54653, NM(123), SITE(78921)); (num(t116637) - num(({ const Value t116636 = get(self, NM(123), SITE(78922)); !t116636.none() ? t116636 : get(st4_54653, NM(123), SITE(78923)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_222, undefined, t116635, uint32_t(3)); });
(void)({ const Value t116638 = get(st4_54653, NM(123), SITE(78924)); set(self, NM(123), t116638, SITE(78925)); t116638; });
if ((!truthy(i_54655) || (std::fabs(({ Value t116639 = get(st4_54653, NM(77), SITE(78926)); (num(t116639) - num(get(i_54655, NM(77), SITE(78927)))); })) > 420.0))) {
{
(void)({ const double t116640 = 0.0; set(get(self, NM(183), SITE(78928)), NM(54), Value(t116640), SITE(78929)); t116640; });
(void)({ const Value t116641 = null; set(self, NM(110), t116641, SITE(78930)); t116641; });
(void)({ const double t116642 = 0.0; set(self, NM(101), Value(t116642), SITE(78931)); t116642; });
return undefined;
}
}
if (!equal(i_54655, get(self, NM(110), SITE(78932)))) {
{
(void)({ const Value t116643 = i_54655; set(self, NM(110), t116643, SITE(78933)); t116643; });
(void)({ const double t116644 = 0.0; set(get(self, NM(183), SITE(78934)), NM(54), Value(t116644), SITE(78935)); t116644; });
(void)({ const double t116645 = 0.0; set(self, NM(101), Value(t116645), SITE(78936)); t116645; });
(void)({ const double t116646 = 0.0; set(self, NM(494), Value(t116646), SITE(78937)); t116646; });
(void)({ const double t116647 = Jmod(std::floor(num(get(st4_54653, NM(123), SITE(78938)))), 9973.0); set(self, NM(115), Value(t116647), SITE(78939)); t116647; });
(void)({ const Value t116650 = ({ Value t116648 = get(i_54655, NM(56), SITE(78940)); Value t116649 = get(i_54655, NM(77), SITE(78941)); f759(t116648, t116649, get(get(get(self, NM(4), SITE(78942)), NM(78), SITE(78943)), NM(49), SITE(78944))); }); set(self, NM(756), t116650, SITE(78945)); t116650; });
if (equal(get(i_54655, NM(56), SITE(78946)), TX(41))) {
(void)({ const Value t116651 = self; invoke(t116651, NM(2405), SITE(78947), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t116653 = ({ const Value t116652 = get(f3_54654, NM(883), SITE(78948)); !t116652.none() ? t116652 : Value((-1.0)); }); set(self, NM(883), t116653, SITE(78949)); t116653; });
(void)({ const Value t116657 = (less(get(st4_54653, NM(854), SITE(78955)), Value(0.8), 1) ? made(SHAPE(1423), {get(st4_54653, NM(77), SITE(78950)), get(st4_54653, NM(854), SITE(78951)), ({ const Value t116654 = get(st4_54653, NM(58), SITE(78952)); truthy(t116654) ? t116654 : Value(4.5); }), Value(1.9), ({ const Value t116655 = get(st4_54653, NM(167), SITE(78953)); truthy(t116655) ? t116655 : Value(0.0); }), ({ const Value t116656 = get(st4_54653, NM(602), SITE(78954)); truthy(t116656) ? t116656 : Value(0.0); }), Value(true)}) : null); set(self, NM(846), t116657, SITE(78956)); t116657; });
if (truthy(get(self, NM(846), SITE(78957)))) {
(void)({ Value t116666 = get(self, NM(846), SITE(78969)); ({ const Value t116665 = ({ const Value t116658[] = {get(st4_54653, NM(77), SITE(78958)), get(st4_54653, NM(854), SITE(78959)), get(get(self, NM(846), SITE(78960)), NM(58), SITE(78961)), Value(1.9), ({ Value t116664 = get(get(self, NM(846), SITE(78962)), NM(602), SITE(78963)); add(t116664, ({ const Value t116659[] = {Value(({ Value t116660 = get(st4_54653, NM(77), SITE(78964)); (num(t116660) - num(get(i_54655, NM(77), SITE(78965)))); })), Value(({ Value t116663 = get(st4_54653, NM(854), SITE(78966)); (num(t116663) / Jmax(0.05, num(({ const Value t116661[] = {Value(({ Value t116662 = get(st4_54653, NM(77), SITE(78967)); (num(t116662) - num(get(i_54655, NM(77), SITE(78968)))); }))}; call(G.slip_679, undefined, t116661, uint32_t(1)); })))); }))}; call(G.slope_1011, undefined, t116659, uint32_t(2)); })); })}; call(G.box3_1014, undefined, t116658, uint32_t(5)); }); set(t116666, NM(82), t116665, SITE(78970)); t116665; }); });
}
if (truthy(get(st4_54653, NM(120), SITE(78971)))) {
{
(void)({ const Value t116667 = self; const Value t116669 = get(t116667, NM(101), SITE(78972)); const Value t116670 = add(t116669, dt_54656); set(t116667, NM(101), t116670, SITE(78973)); t116670; });
if (!truthy(get(self, NM(494), SITE(78974)))) {
(void)({ const double t116672 = (4.0 + (5.0 * num(({ const Value t116671 = self; invoke(t116671, NM(126), SITE(78975), nullptr, uint32_t(0)); })))); set(self, NM(494), Value(t116672), SITE(78976)); t116672; });
}
Value here3_54658 = lengthOf(({ const Value t116673 = get(self, NM(183), SITE(78977)); ({ const Value t116674[] = {Value(function(w8368, "", 1, {}, 2))}; invoke(t116673, NM(52), SITE(78978), t116674, uint32_t(1)); }); }), SITE(78979));
(void)({ const bool t116677 = (({ Value t116675 = get(self, NM(101), SITE(78980)); less(t116675, get(self, NM(494), SITE(78981)), 1); }) && less(here3_54658, ({ const Value t116676 = get(self, NM(3), SITE(78982)); truthy(t116676) ? t116676 : Value(5.0); }), 0)); set(self, NM(2710), Value(t116677), SITE(78983)); t116677; });
if (truthy(({ const Value t116678 = get(self, NM(2710), SITE(78984)); !truthy(t116678) ? t116678 : Value(!truthy(get(self, NM(2377), SITE(78985)))); }))) {
{
(void)({ const bool t116679 = false; set(self, NM(2710), Value(t116679), SITE(78986)); t116679; });
(void)({ const Value t116684 = ({ Value t116683 = get(self, NM(101), SITE(78987)); add(t116683, Value(({ double t116682 = (11.0 + (26.0 * Jpow(num(({ const Value t116680 = self; invoke(t116680, NM(126), SITE(78988), nullptr, uint32_t(0)); })), 2.0))); (t116682 * num(({ const Value t116681 = get(self, NM(948), SITE(78989)); truthy(t116681) ? t116681 : Value(1.0); }))); }))); }); set(self, NM(494), t116684, SITE(78990)); t116684; });
(void)({ const Value t116685 = self; invoke(t116685, NM(2822), SITE(78991), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_54657 = ({ const Value t116691 = ({ const Value t116690 = ({ Value t116687; t116687 = ({ const Value t116688 = self; const Value t116689 = get(t116688, NM(125), SITE(78992)); if (t116689.none()) goto L116686; call(t116689, t116688, nullptr, uint32_t(0)); }); L116686: t116687; }); truthy(t116690) ? t116690 : Value(array()); }); ({ const Value t116692[] = {Value(function(w8369, "", 1, {}, 2))}; invoke(t116691, NM(16), SITE(78993), t116692, uint32_t(1)); }); });
for (Walk t116693(get(self, NM(183), SITE(78994))); t116693.next();) { Value g_54661 = t116693.now();
(void)({ const Value t116695 = ({ const Value t116694[] = {g_54661, get(i_54655, NM(77), SITE(78995))}; call(G.bodyOf2_1027, undefined, t116694, uint32_t(2)); }); set(g_54661, NM(82), t116695, SITE(78996)); t116695; });
}
{ double q2_54662 = 0.0; double n3_54663 = Jmax(1.0, std::ceil((num(dt_54656) / 0.12)));
for (; (q2_54662 < n3_54663); (q2_54662 = (q2_54662 + 1.0))) {
{ double q3_54664 = (num(lengthOf(get(self, NM(183), SITE(78997)), SITE(78998))) - 1.0);
for (; (q3_54664 >= 0.0); (q3_54664 = (q3_54664 - 1.0))) {
(void)({ const Value t116698 = self; ({ const Value t116699[] = {({ Value t116700 = get(self, NM(183), SITE(78999)); element(t116700, q3_54664); }), i_54655, st4_54653, f3_54654, Value((num(dt_54656) / n3_54663)), Value(q3_54664), walkers4_54657}; invoke(t116698, NM(2504), SITE(79000), t116699, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 31234
Value w8427(const Call& c) { (void)c;   const Value S37_54894 = c.fn->held_()[0]; const Value v_54900 = c.fn->held_()[1];  Value c2_54910 = c[0]; 
return ({ const Value t117520 = Value(function(w8428, "", 0, {S37_54894, c2_54910, v_54900}, 0)); call(t117520, undefined, nullptr, uint32_t(0)); });
}
// function 31416
Value w8452(const Call& c) { (void)c;     Value q2_54975 = c[0]; 
return Value(({ const bool t117925 = true; set(q2_54975, NM(928), Value(t117925), SITE(80136)); t117925; }));
}
// function 35973
Value w8536(const Call& c) { (void)c;     Value a2_55210 = c[0]; 
return ({ const Value t119438 = a2_55210; ({ const Value t119439[] = {Value(1.0)}; invoke(t119438, NM(924), SITE(81216), t119439, uint32_t(1)); }); });
}
// start 37501
Value w8643(const Call& c) { (void)c; Value self = c.self;  const Value L3_55537 = c.fn->held_()[0];   
(void)({ const Value t120871 = L3_55537; ({ const Value t120872[] = {TX(1144), Value((-16.0)), self}; invoke(t120871, NM(902), SITE(82326), t120872, uint32_t(3)); }); });
return undefined;
}
// solids 37972
Value w8721(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_55811 = get(self, NM(929), SITE(83140));
if (!truthy(P14_55811)) {
return Value(array());
}
if (({ Value t121686 = ({ Value t121684; t121684 = ({ const Value t121685 = get(self, NM(978), SITE(83141)); if (t121685.none()) goto L121683; get(t121685, NM(633), SITE(83142)); }); L121683: t121684; }); !equal(t121686, get(P14_55811, NM(77), SITE(83143))); })) {
(void)({ const Value t121687 = made(SHAPE(1476), {get(P14_55811, NM(77), SITE(83144)), f1463(P14_55811, get(get(self, NM(4), SITE(83145)), NM(78), SITE(83146)))}); set(self, NM(978), t121687, SITE(83147)); t121687; });
}
return get(get(self, NM(978), SITE(83148)), NM(183), SITE(83149));
}
// stone 38186
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value K_55943 = c[0]; Value a2_55944 = c[1]; Value x_55945 = c[2]; Value y_55946 = c[3]; Value m3_55947 = c[4]; Value t_55948 = c[5]; Value line8_55949 = c[6]; 
Value P14_55950 = ({ const Value t121983[] = {K_55943, a2_55944, x_55945, y_55946, m3_55947, line8_55949}; call(G.pen2_1186, undefined, t121983, uint32_t(6)); }); Value k_55951 = ({ const Value t121984 = get(a2_55944, NM(177), SITE(83360)); truthy(t121984) ? t121984 : Value(1.0); });
if (truthy(get(a2_55944, NM(204), SITE(83361)))) {
{
Value g_55952 = ({ const Value t121985 = get(K_55943, NM(128), SITE(83362)); ({ const Value t121986[] = {x_55945, Value((num(y_55946) - (0.08 * num(m3_55947)))), Value(0.0), x_55945, Value((num(y_55946) - (0.08 * num(m3_55947)))), Value((0.9 * num(m3_55947)))}; invoke(t121985, NM(42), SITE(83363), t121986, uint32_t(6)); }); });
(void)({ const Value t121987 = g_55952; ({ const Value t121988[] = {Value(0.0), TX(6776)}; invoke(t121987, NM(43), SITE(83364), t121988, uint32_t(2)); }); });
(void)({ const Value t121989 = g_55952; ({ const Value t121990[] = {Value(1.0), TX(6777)}; invoke(t121989, NM(43), SITE(83365), t121990, uint32_t(2)); }); });
(void)({ const Value t121991 = g_55952; set(get(K_55943, NM(128), SITE(83366)), NM(25), t121991, SITE(83367)); t121991; });
(void)({ const Value t121992 = get(K_55943, NM(128), SITE(83368)); ({ const Value t121993[] = {Value((num(x_55945) - (0.9 * num(m3_55947)))), Value((num(y_55946) - num(m3_55947))), Value((1.8 * num(m3_55947))), Value((1.8 * num(m3_55947)))}; invoke(t121992, NM(44), SITE(83369), t121993, uint32_t(4)); }); });
}
}
(void)({ const Value t121994 = P14_55950; ({ const Value t121995[] = {listed({listed({Value(((-0.17) * num(k_55951))), Value(0.0)}), listed({Value(((-0.19) * num(k_55951))), Value(0.1)}), listed({Value(((-0.09) * num(k_55951))), Value(0.19)}), listed({Value((0.1 * num(k_55951))), Value(0.18)}), listed({Value((0.18 * num(k_55951))), Value(0.09)}), listed({Value((0.15 * num(k_55951))), Value(0.0)})}), (truthy(get(a2_55944, NM(204), SITE(83371))) ? TX(6778) : ({ const Value t121996[] = {({ const Value t121997 = get(a2_55944, NM(149), SITE(83370)); truthy(t121997) ? t121997 : TX(6779); })}; call(t_55948, undefined, t121996, uint32_t(1)); }))}; invoke(t121994, NM(278), SITE(83372), t121995, uint32_t(2)); }); });
return undefined;
}
// frisbee 38556
Value w8820(const Call& c) { Globals& G = *now_; (void)c;     Value K_56427 = c[0]; Value a2_56428 = c[1]; Value x_56429 = c[2]; Value y_56430 = c[3]; Value m3_56431 = c[4]; Value t_56432 = c[5]; 
return ({ const Value t122650 = ({ const Value t122649[] = {K_56427, a2_56428, x_56429, y_56430, m3_56431}; call(G.pen2_1186, undefined, t122649, uint32_t(5)); }); ({ const Value t122651[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t122652[] = {TX(962)}; call(t_56432, undefined, t122652, uint32_t(1)); })}; invoke(t122650, NM(248), SITE(83687), t122651, uint32_t(5)); }); });
}
// function 44777
Value w8994(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57188 = c.fn->held_()[0];   
double x_57189 = (num(element(element(G.SEAT2_1294, i_57188), 0.0)) - 8.0); Value all6_57190 = ({ const Value t124517 = ({ const Value t124515 = ({ const Value t124513 = ({ const Value t124511 = ({ const Value t124508 = Value(array()); ({ const Value t124509[] = {({ const Value t124510 = get(element(G.D3_1293, i_57188), NM(266), SITE(85004)); truthy(t124510) ? t124510 : Value(array()); })}; invoke(t124508, NM(386), SITE(85005), t124509, uint32_t(1)); }); }); ({ const Value t124512[] = {TX(197)}; invoke(t124511, NM(17), SITE(85006), t124512, uint32_t(1)); }); }); ({ const Value t124514[] = {regex(TX(1475), "")}; invoke(t124513, NM(20), SITE(85007), t124514, uint32_t(1)); }); }); ({ const Value t124516[] = {Value(function(w8995, "", 1, {}, 2))}; invoke(t124515, NM(52), SITE(85008), t124516, uint32_t(1)); }); }); ({ const Value t124518[] = {Value(function(w8996, "", 1, {}, 2))}; invoke(t124517, NM(16), SITE(85009), t124518, uint32_t(1)); }); }); Value l_57191 = ({ const Value t124519 = all6_57190; ({ const Value t124520[] = {Value(function(w8997, "", 1, {Value(x_57189)}, 2))}; invoke(t124519, NM(52), SITE(85010), t124520, uint32_t(1)); }); });
return Value(({ double t124525 = (num(get(element(G.D3_1293, i_57188), NM(428), SITE(85011))) - 9.0); Jmin(t124525, num(({ const Value t124521 = global(NM(14), SITE(85012)); ({ Arr* t124522 = array(1); spread(t124522, ({ const Value t124523 = (truthy(lengthOf(l_57191, SITE(85014))) ? l_57191 : listed({listed({Value(0.0), Value((num(get(element(G.D3_1293, i_57188), NM(428), SITE(85013))) - 9.0))})})); ({ const Value t124524[] = {Value(function(w8998, "", 1, {}, 2))}; invoke(t124523, NM(16), SITE(85015), t124524, uint32_t(1)); }); })); const Value t124522r = invoke(t124521, NM(288), SITE(85016), t124522->a, uint32_t(t124522->n)); keep(t124522); t124522r; }); }))); }));
}
// function 44778
Value w8996(const Call& c) { (void)c;     Value t_57193 = c[0]; 
return ({ const Value t124530 = ({ const Value t124528 = t_57193; ({ const Value t124529[] = {TX(1)}; invoke(t124528, NM(20), SITE(85018), t124529, uint32_t(1)); }); }); ({ const Value t124531[] = {global(NM(228), SITE(85019))}; invoke(t124530, NM(16), SITE(85020), t124531, uint32_t(1)); }); });
}
// net 46134
Value w9023(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1580;
}
// ease 46172
Value w9056(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1491;
}
// looks 46334
Value w9119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57331 = c[0]; Value b_57332 = c[1]; Value t124781 = c[2]; if (t124781.undef()) t124781 = Value(1.0); Value side7_57333 = t124781; 
Value out10_57334 = Value(array());
{ Value n3_57335 = ({ const Value t124783[] = {Value((num(a2_57331) / G.STEP5_1341))}; call(G.floor4_1344, undefined, t124783, uint32_t(1)); });
for (; less(Value(({ Value t124784 = n3_57335; (num(t124784) * G.STEP5_1341); })), b_57332, 0); (n3_57335 = Value((num(n3_57335) + 1.0)))) {
{
Value k_57336 = ({ const Value t124785 = self; ({ const Value t124786[] = {Value((({ Value t124787 = n3_57335; (num(t124787) * G.STEP5_1341); }) + 1.0)), side7_57333}; invoke(t124785, NM(91), SITE(85166), t124786, uint32_t(2)); }); }); Value q2_57337 = ({ const Value t124788 = out10_57334; ({ const Value t124789[] = {Value((-1.0))}; invoke(t124788, NM(53), SITE(85167), t124789, uint32_t(1)); }); });
if (truthy(({ const Value t124791 = q2_57337; !truthy(t124791) ? t124791 : Value(({ Value t124790 = get(get(q2_57337, NM(135), SITE(85168)), NM(193), SITE(85169)); equal(t124790, get(k_57336, NM(193), SITE(85170))); })); }))) {
(void)({ const Value t124795 = ({ const Value t124792[] = {b_57332, Value(({ double t124794 = ({ Value t124793 = n3_57335; (num(t124793) * G.STEP5_1341); }); (t124794 + G.STEP5_1341); }))}; call(G.min9_1346, undefined, t124792, uint32_t(2)); }); set(q2_57337, NM(96), t124795, SITE(85171)); t124795; });
} else {
(void)({ const Value t124796 = out10_57334; ({ const Value t124797[] = {made(SHAPE(1508), {({ const Value t124798[] = {a2_57331, Value(({ Value t124799 = n3_57335; (num(t124799) * G.STEP5_1341); }))}; call(G.max9_1347, undefined, t124798, uint32_t(2)); }), ({ const Value t124800[] = {b_57332, Value(({ double t124802 = ({ Value t124801 = n3_57335; (num(t124801) * G.STEP5_1341); }); (t124802 + G.STEP5_1341); }))}; call(G.min9_1346, undefined, t124800, uint32_t(2)); }), k_57336})}; invoke(t124796, NM(2), SITE(85172), t124797, uint32_t(1)); }); });
}
}
} }
return out10_57334;
}
// function 46475
Value w9154(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57398 = num(c.fn->held_()[0]); const Value on13_57421 = c.fn->held_()[1]; const Value w_57396 = c.fn->held_()[2]; const Value near13_57407 = c.fn->held_()[3]; const Value far7_57408 = c.fn->held_()[4]; const Value area5_57404 = c.fn->held_()[5]; const Value free4_57406 = c.fn->held_()[6]; const Value N8_57399 = c.fn->held_()[7]; const bool fresh4_57416 = truthy(c.fn->held_()[8]); const Value D9_57418 = c.fn->held_()[9]; const Value out10_57395 = c.fn->held_()[10];  Value h4_57504 = c[0]; 
double l_57505 = (0.55 + (0.7 * num(({ const Value t125099[] = {Value(0.0)}; call(h4_57504, undefined, t125099, uint32_t(1)); })))); double X_57506 = (S03_57398 + ({ Value t125101 = ({ const Value t125100[] = {Value(1.0)}; call(h4_57504, undefined, t125100, uint32_t(1)); }); (num(t125101) * G.CELL7_1340); }));
if (!truthy(f9150(Value((X_57506 - 3.0)), Value(((X_57506 + l_57505) + 3.0)), free4_57406, N8_57399))) {
return undefined;
}
Value Q2_57507 = ({ const Value t125102 = w_57396; ({ const Value t125103[] = {Value(X_57506)}; invoke(t125102, NM(116), SITE(85333), t125103, uint32_t(1)); }); }); bool all6_57508 = less(get(Q2_57507, NM(505), SITE(85334)), Value(0.5), 0); double n3_57509 = f9141(Value(X_57506), w_57396); double e_57510 = (all6_57508 ? (less(({ const Value t125105[] = {Value(2.0)}; call(h4_57504, undefined, t125105, uint32_t(1)); }), Value(0.3), 0) ? ({ double t125104 = G.LANE_229; (t125104 * (num(get(Q2_57507, NM(115), SITE(85335))) - 0.5)); }) : f9142(Value(X_57506), w_57396)) : ({ double t125106 = G.LANE_229; (t125106 * (num(get(Q2_57507, NM(115), SITE(85336))) - 0.5)); })); double k_57511 = ((num(({ const Value t125107[] = {Value(3.0)}; call(h4_57504, undefined, t125107, uint32_t(1)); })) - 0.5) * 1.4); Value f3_57512 = f9149(({ const Value t125108[] = {Value(4.0)}; call(h4_57504, undefined, t125108, uint32_t(1)); }), fresh4_57416, D9_57418);
(void)({ Value t125109 = listed({listed({Value(X_57506), Value(n3_57509)}), listed({Value((X_57506 + l_57505)), Value(n3_57509)}), listed({Value(((X_57506 + l_57505) + k_57511)), Value(e_57510)}), listed({Value((X_57506 + k_57511)), Value(e_57510)})}); f9138(t125109, f3_57512, made(SHAPE(1516), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_57395); });
return undefined;
}
// function 46531
Value w9164(const Call& c) { (void)c;   const Value area5_57404 = c.fn->held_()[0]; const Value rubble2_57493 = c.fn->held_()[1]; const Value out10_57395 = c.fn->held_()[2];  Value p_57560 = c[0]; 
return f9138(p_57560, rubble2_57493, made(SHAPE(196), {Value(1.4)}), out10_57395);
}
// wisp 47143
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58015 = c[0]; Value seed2_58016 = c[1]; Value ph_58017 = c[2]; 
Value r_58018 = ({ const Value t125943[] = {seed2_58016, Value(18.0)}; call(G.dice3_1384, undefined, t125943, uint32_t(2)); }); Value l_58019 = Value(array()); double n3_58020 = (3.0 + double(i32((num(call(r_58018, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_58021 = ({ const Value t125944[] = {Value((-0.42)), Value(0.42)}; call(r_58018, undefined, t125944, uint32_t(2)); }); Value q0_58022 = ({ const Value t125945[] = {Value(0.0), Value(9.0)}; call(r_58018, undefined, t125945, uint32_t(2)); });
{ double i_58023 = 0.0;
for (; (i_58023 < n3_58020); (i_58023 = (i_58023 + 1.0))) {
(void)({ const Value t125947 = l_58019; ({ const Value t125948[] = {listed({Value((num(W8_58015) * num(({ const Value t125949[] = {Value(0.28), Value(0.72)}; call(r_58018, undefined, t125949, uint32_t(2)); })))), ({ const Value t125950[] = {Value(0.3), Value(0.7)}; call(r_58018, undefined, t125950, uint32_t(2)); }), Value((num(W8_58015) * num(({ const Value t125951[] = {Value(0.22), Value(0.42)}; call(r_58018, undefined, t125951, uint32_t(2)); })))), ({ const Value t125952[] = {Value(0.07), Value(0.17)}; call(r_58018, undefined, t125952, uint32_t(2)); }), add(ang_58021, ({ const Value t125953[] = {Value((-0.16)), Value(0.16)}; call(r_58018, undefined, t125953, uint32_t(2)); })), ({ const Value t125954[] = {Value((-0.6)), Value(0.6)}; call(r_58018, undefined, t125954, uint32_t(2)); }), ({ const Value t125955[] = {Value(0.55), Value(1.0)}; call(r_58018, undefined, t125955, uint32_t(2)); }), ({ const Value t125956[] = {Value(0.0), Value(9.0)}; call(r_58018, undefined, t125956, uint32_t(2)); }), ({ const Value t125957[] = {Value((-0.5)), Value(0.5)}; call(r_58018, undefined, t125957, uint32_t(2)); })})}; invoke(t125947, NM(2), SITE(85467), t125948, uint32_t(1)); }); });
} }
return Value(function(w9228, "", 2, {q0_58022, ph_58017, l_58019}, 2));
}
// get 47950
Value w9279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58398 = c[0]; Value kind3_58399 = c[1]; Value cw_58400 = c[2]; Value ch2_58401 = c[3]; Value seed2_58402 = c[4]; Value p_58403 = c[5]; Value seen2_58404 = c[6]; Value light4_58405 = c[7]; Value order3_58406 = c[8]; 
Value make6_58407 = Value(function(w9280, "make6", 2, {kind3_58399, cw_58400, ch2_58401, seed2_58402, p_58403, self}, 2));
Value q2_58408 = ({ const Value t126471 = ({ const Value t126468 = get(self, NM(440), SITE(85649)); ({ const Value t126469[] = {key7_58398}; invoke(t126468, NM(176), SITE(85650), t126469, uint32_t(1)); }); }); truthy(t126471) ? t126471 : ({ const Value t126470[] = {key7_58398, Value(0.0)}; call(make6_58407, undefined, t126470, uint32_t(2)); }); });
bool other2_58409 = ((((num(get(q2_58408, NM(619), SITE(85651))) / num(cw_58400)) < 0.6) || ((num(get(q2_58408, NM(619), SITE(85652))) / num(cw_58400)) > 2.2)) || !!truthy(({ const Value t126473 = get(q2_58408, NM(221), SITE(85653)); !truthy(t126473) ? t126473 : Value(({ Value t126472 = get(get(q2_58408, NM(221), SITE(85654)), NM(1139), SITE(85655)); !equal(t126472, get(p_58403, NM(1139), SITE(85656))); })); })));
if ((other2_58409 && !truthy(get(q2_58408, NM(675), SITE(85657))))) {
{
(void)({ const Value t126474 = self; ({ const Value t126475[] = {key7_58398, q2_58408}; invoke(t126474, NM(913), SITE(85658), t126475, uint32_t(2)); }); });
(void)(q2_58408 = ({ const Value t126476[] = {key7_58398, Value(0.0)}; call(make6_58407, undefined, t126476, uint32_t(2)); }));
}
} else {
if (other2_58409) {
{
Value e_58413 = get(q2_58408, NM(494), SITE(85659));
if (truthy(({ const Value t126480 = e_58413; !truthy(t126480) ? t126480 : ({ const bool t126479 = (!equal(get(e_58413, NM(619), SITE(85660)), cw_58400) && (((num(get(e_58413, NM(619), SITE(85661))) / num(cw_58400)) < 0.6) || ((num(get(e_58413, NM(619), SITE(85662))) / num(cw_58400)) > 2.2))); t126479 ? Value(t126479) : ({ const Value t126478 = get(e_58413, NM(221), SITE(85663)); !truthy(t126478) ? t126478 : Value(({ Value t126477 = get(get(e_58413, NM(221), SITE(85664)), NM(1139), SITE(85665)); !equal(t126477, get(p_58403, NM(1139), SITE(85666))); })); }); }); }))) {
{
(void)({ const Value t126481 = self; ({ const Value t126482[] = {get(e_58413, NM(193), SITE(85667)), e_58413}; invoke(t126481, NM(913), SITE(85668), t126482, uint32_t(2)); }); });
(void)({ const Value t126483 = null; set(q2_58408, NM(494), t126483, SITE(85669)); t126483; });
}
}
Value m3_58414 = ({ const Value t126485 = q2_58408; Value t126484 = get(t126485, NM(494), SITE(85670)); if (!truthy(t126484)) { t126484 = ({ const Value t126486[] = {add(TX(1752), key7_58398), get(q2_58408, NM(2645), SITE(85672))}; call(make6_58407, undefined, t126486, uint32_t(2)); }); set(t126485, NM(494), t126484, SITE(85671)); } t126484; });
if (truthy(({ const Value t126487 = self; ({ const Value t126488[] = {m3_58414, seen2_58404, light4_58405, Value(0.4)}; invoke(t126487, NM(517), SITE(85673), t126488, uint32_t(4)); }); }))) {
{
(void)({ const Value t126489 = get(self, NM(440), SITE(85674)); ({ const Value t126490[] = {get(m3_58414, NM(193), SITE(85675))}; invoke(t126489, NM(496), SITE(85676), t126490, uint32_t(1)); }); });
(void)({ const Value t126491 = key7_58398; set(m3_58414, NM(193), t126491, SITE(85677)); t126491; });
(void)({ const Value t126492 = get(self, NM(440), SITE(85678)); ({ const Value t126493[] = {key7_58398, m3_58414}; invoke(t126492, NM(179), SITE(85679), t126493, uint32_t(2)); }); });
(void)({ const Value t126494 = null; set(q2_58408, NM(494), t126494, SITE(85680)); t126494; });
if (truthy(get(q2_58408, NM(1205), SITE(85681)))) {
{
(void)({ const Value t126495 = self; ({ const Value t126496[] = {get(q2_58408, NM(1205), SITE(85682))}; invoke(t126495, NM(470), SITE(85683), t126496, uint32_t(1)); }); });
(void)({ const Value t126497 = null; set(q2_58408, NM(1205), t126497, SITE(85684)); t126497; });
}
}
(void)({ const Value t126498 = q2_58408; set(m3_58414, NM(1205), t126498, SITE(85685)); t126498; });
(void)(q2_58408 = m3_58414);
}
}
}
} else {
if (truthy(get(q2_58408, NM(494), SITE(85686)))) {
{
(void)({ const Value t126499 = self; ({ const Value t126500[] = {get(get(q2_58408, NM(494), SITE(85687)), NM(193), SITE(85688)), get(q2_58408, NM(494), SITE(85689))}; invoke(t126499, NM(913), SITE(85690), t126500, uint32_t(2)); }); });
(void)({ const Value t126501 = null; set(q2_58408, NM(494), t126501, SITE(85691)); t126501; });
}
}
}
}
return ({ const Value t126502 = self; ({ const Value t126503[] = {q2_58408, seen2_58404, light4_58405, order3_58406}; invoke(t126502, NM(517), SITE(85692), t126503, uint32_t(4)); }); });
}
// broken 49284
Value w9356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58786 = c[0]; Value col_58787 = c[1]; Value y_58788 = c[2]; 
(void)({ const Value t127895 = c2_58786; invoke(t127895, NM(159), SITE(87081), nullptr, uint32_t(0)); });
(void)({ const Value t127896 = c2_58786; ({ const Value t127897[] = {Value(0.0), y_58788}; invoke(t127896, NM(166), SITE(87082), t127897, uint32_t(2)); }); });
(void)({ const Value t127898 = c2_58786; ({ const Value t127899[] = {Value(0.0), Value((num(y_58788) - 0.8))}; invoke(t127898, NM(165), SITE(87083), t127899, uint32_t(2)); }); });
(void)({ const Value t127900 = c2_58786; ({ const Value t127901[] = {Value(0.0), Value((num(y_58788) - 0.9)), Value(0.08), Value((num(y_58788) - 0.9))}; invoke(t127900, NM(212), SITE(87084), t127901, uint32_t(4)); }); });
(void)({ const Value t127902 = c2_58786; invoke(t127902, NM(163), SITE(87085), nullptr, uint32_t(0)); });
(void)({ const Value t127903 = c2_58786; invoke(t127903, NM(159), SITE(87086), nullptr, uint32_t(0)); });
(void)({ const Value t127904 = c2_58786; ({ const Value t127905[] = {Value(0.0), y_58788}; invoke(t127904, NM(166), SITE(87087), t127905, uint32_t(2)); }); });
(void)({ const Value t127906 = c2_58786; ({ const Value t127907[] = {Value((-0.3)), add(y_58788, Value(0.05)), Value((-0.52)), add(y_58788, Value(0.42))}; invoke(t127906, NM(212), SITE(87088), t127907, uint32_t(4)); }); });
(void)({ const Value t127908 = c2_58786; ({ const Value t127909[] = {Value((-0.34)), add(y_58788, Value(0.3))}; invoke(t127908, NM(165), SITE(87089), t127909, uint32_t(2)); }); });
(void)({ const Value t127910 = c2_58786; ({ const Value t127911[] = {Value((-0.2)), add(y_58788, Value(0.5))}; invoke(t127910, NM(165), SITE(87090), t127911, uint32_t(2)); }); });
(void)({ const Value t127912 = c2_58786; ({ const Value t127913[] = {Value(0.0), add(y_58788, Value(0.28))}; invoke(t127912, NM(165), SITE(87091), t127913, uint32_t(2)); }); });
(void)({ const Value t127914 = c2_58786; ({ const Value t127915[] = {Value(0.2), add(y_58788, Value(0.5))}; invoke(t127914, NM(165), SITE(87092), t127915, uint32_t(2)); }); });
(void)({ const Value t127916 = c2_58786; ({ const Value t127917[] = {Value(0.34), add(y_58788, Value(0.3))}; invoke(t127916, NM(165), SITE(87093), t127917, uint32_t(2)); }); });
(void)({ const Value t127918 = c2_58786; ({ const Value t127919[] = {Value(0.52), add(y_58788, Value(0.42))}; invoke(t127918, NM(165), SITE(87094), t127919, uint32_t(2)); }); });
(void)({ const Value t127920 = c2_58786; ({ const Value t127921[] = {Value(0.3), add(y_58788, Value(0.05)), Value(0.0), y_58788}; invoke(t127920, NM(212), SITE(87095), t127921, uint32_t(4)); }); });
(void)({ const Value t127922 = c2_58786; invoke(t127922, NM(164), SITE(87096), nullptr, uint32_t(0)); });
(void)({ const Value t127923 = col_58787; set(c2_58786, NM(25), t127923, SITE(87097)); t127923; });
(void)({ const Value t127924 = c2_58786; invoke(t127924, NM(161), SITE(87098), nullptr, uint32_t(0)); });
(void)({ const Value t127925 = c2_58786; invoke(t127925, NM(163), SITE(87099), nullptr, uint32_t(0)); });
return undefined;
}
// function 49986
Value w9408(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_59048 = c.fn->held_()[0]; const Value z_59055 = c.fn->held_()[1]; const Value here3_59050 = c.fn->held_()[2]; const double X_59054 = num(c.fn->held_()[3]); const Value S37_59052 = c.fn->held_()[4]; Box* i_59053 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_59056 = ({ Value t128943 = get(K_59048, NM(181), SITE(87866)); (num(t128943) / num(add(z_59055, get(K_59048, NM(285), SITE(87867))))); }); const Value t128944 = K_59048; needObject(t128944); Value c2_59057 = get(t128944, NM(128), SITE(87868));
(void)({ const Value t128945 = c2_59057; invoke(t128945, NM(31), SITE(87869), nullptr, uint32_t(0)); });
(void)({ const Value t128947 = ({ const Value t128946[] = {get(here3_59050, NM(2895), SITE(87870)), Value(1.4), Value(2.4)}; call(G.ease_225, undefined, t128946, uint32_t(3)); }); set(c2_59057, NM(45), t128947, SITE(87871)); t128947; });
(void)({ const Value t128948 = c2_59057; ({ const Value t128949[] = {({ const Value t128950 = K_59048; ({ const Value t128951[] = {Value(X_59054), z_59055}; invoke(t128950, NM(296), SITE(87872), t128951, uint32_t(2)); }); }), ({ const Value t128952 = K_59048; ({ const Value t128953[] = {({ const Value t128954 = get(self, NM(4), SITE(87873)); ({ const Value t128955[] = {Value(X_59054)}; invoke(t128954, NM(40), SITE(87874), t128955, uint32_t(1)); }); }), z_59055}; invoke(t128952, NM(297), SITE(87875), t128953, uint32_t(2)); }); })}; invoke(t128948, NM(180), SITE(87876), t128949, uint32_t(2)); }); });
(void)({ const Value t128956 = c2_59057; ({ const Value t128957[] = {Value(m3_59056), Value((-m3_59056))}; invoke(t128956, NM(155), SITE(87877), t128957, uint32_t(2)); }); });
(void)({ const double t128958 = (0.9 / m3_59056); set(c2_59057, NM(162), Value(t128958), SITE(87878)); t128958; });
(void)({ const Value t128960 = ({ const Value t128959 = TX(82); set(c2_59057, NM(157), t128959, SITE(87879)); t128959; }); set(c2_59057, NM(156), t128960, SITE(87880)); t128960; });
(void)({ const Value t128961 = get(K_59048, NM(239), SITE(87881)); set(c2_59057, NM(158), t128961, SITE(87882)); t128961; });
(void)({ const Value t128962 = self; ({ const Value t128963[] = {c2_59057, Value(function(w9409, "", 2, {K_59048, z_59055, self}, 2)), ({ const Value t128964[] = {S37_59052, Value(1342.0), i_59053->v}; call(G.hash_226, undefined, t128964, uint32_t(3)); }), Value(1.0)}; invoke(t128962, NM(2205), SITE(87883), t128963, uint32_t(4)); }); });
(void)({ const Value t128965 = c2_59057; invoke(t128965, NM(38), SITE(87884), nullptr, uint32_t(0)); });
return undefined;
}
// function 50466
Value w9453(const Call& c) { (void)c;   const Value R3_59328 = c.fn->held_()[0];  Value i_59383 = c[0]; 
return element(get(R3_59328, NM(1386), SITE(88487)), i_59383);
}
// o 51148
Value w9502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60071 = c[0]; Value b_60072 = c[1]; Value r_60073 = c[2]; Value f3_60074 = c[3]; Value t130756 = c[4]; if (t130756.undef()) t130756 = Value(1.0); Value s2_60075 = t130756; Value lw_60076 = c[5]; 
Value x_60077 = get(self, NM(7), SITE(89378));
(void)({ const Value t130757 = x_60077; invoke(t130757, NM(159), SITE(89379), nullptr, uint32_t(0)); });
(void)({ const Value t130758 = x_60077; ({ const Value t130759[] = {a2_60071, b_60072, r_60073, Value(0.0), Value(G.TAU28_1488)}; invoke(t130758, NM(175), SITE(89380), t130759, uint32_t(5)); }); });
if (truthy(f3_60074)) {
{
(void)({ const Value t130760 = f3_60074; set(x_60077, NM(25), t130760, SITE(89381)); t130760; });
(void)({ const Value t130761 = x_60077; invoke(t130761, NM(161), SITE(89382), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130762 = self; ({ const Value t130763[] = {s2_60075, lw_60076}; invoke(t130762, NM(239), SITE(89383), t130763, uint32_t(2)); }); });
return undefined;
}
// d 51174
Value w9505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60094 = c[0]; Value f3_60095 = c[1]; Value t130777 = c[2]; if (t130777.undef()) t130777 = Value(1.0); Value s2_60096 = t130777; Value lw_60097 = c[3]; 
Value x_60098 = get(self, NM(7), SITE(89394)); Value q2_60099 = ({ const Value t130778[] = {d_60094}; call(G.P22_1495, undefined, t130778, uint32_t(1)); });
if (truthy(f3_60095)) {
{
(void)({ const Value t130779 = f3_60095; set(x_60098, NM(25), t130779, SITE(89395)); t130779; });
(void)({ const Value t130780 = x_60098; ({ const Value t130781[] = {q2_60099}; invoke(t130780, NM(161), SITE(89396), t130781, uint32_t(1)); }); });
}
}
if (truthy(s2_60096)) {
{
(void)({ const Value t130782 = (equal(s2_60096, Value(1.0)) ? G.INK3_1492 : s2_60096); set(x_60098, NM(158), t130782, SITE(89397)); t130782; });
(void)({ const Value t130785 = ({ const Value t130783 = self; ({ const Value t130784[] = {lw_60097}; invoke(t130783, NM(4), SITE(89398), t130784, uint32_t(1)); }); }); set(x_60098, NM(162), t130785, SITE(89399)); t130785; });
(void)({ const Value t130786 = x_60098; ({ const Value t130787[] = {q2_60099}; invoke(t130786, NM(163), SITE(89400), t130787, uint32_t(1)); }); });
}
}
return undefined;
}
// pan 51850
Value w9585(const Call& c) { (void)c;     Value p_60389 = c[0]; Value t131678 = c[1]; if (t131678.undef()) t131678 = Value(object()); Value s2_60390 = t131678; 
(void)({ const Value t131679 = p_60389; ({ const Value t131680[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t131679, NM(315), SITE(89899), t131680, uint32_t(3)); }); });
(void)({ const Value t131681 = p_60389; ({ const Value t131682[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1629)}; invoke(t131681, NM(221), SITE(89900), t131682, uint32_t(2)); }); });
if (truthy(get(s2_60390, NM(2196), SITE(89901)))) {
(void)({ const Value t131683 = p_60389; ({ const Value t131684[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7132), Value(0.0)}; invoke(t131683, NM(216), SITE(89902), t131684, uint32_t(6)); }); });
}
return undefined;
}
// function 54889
Value w9796(const Call& c) { (void)c;   const Value w_61338 = c.fn->held_()[0];  Value a3_61345 = c[0]; Value b_61346 = c[1]; 
return ({ const Value t133569 = get(w_61338, NM(1390), SITE(91102)); ({ const Value t133570[] = {a3_61345, b_61346}; invoke(t133569, NM(2729), SITE(91103), t133570, uint32_t(2)); }); });
}
// cliffabbey 60035
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value K_61907 = c[0]; Value i_61908 = c[1]; Value T4_61909 = c[2]; 
Value g_61910 = ({ const Value t135093 = K_61907; ({ const Value t135094[] = {Value(0.55), get(T4_61909, NM(235), SITE(92014))}; invoke(t135093, NM(30), SITE(92015), t135094, uint32_t(2)); }); }); Value P14_61911 = f126(K_61907, T4_61909, made(SHAPE(1274), {g_61910, Value((less(({ const Value t135095 = T4_61909; ({ const Value t135096[] = {Value(1.0)}; invoke(t135095, NM(126), SITE(92016), t135096, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_61912 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_61915 = 0.0;
for (; (e_61915 <= 30.0); (e_61915 = (e_61915 + 1.0))) {
{
double u_61916 = (e_61915 / 30.0);
(void)({ const Value t135098 = l_61912; ({ const Value t135099[] = {listed({Value((((-140.0) + (280.0 * u_61916)) + (5.0 * (num(({ const Value t135100[] = {get(i_61908, NM(106), SITE(92017)), Value(e_61915), Value(5.0)}; call(G.hash_226, undefined, t135100, uint32_t(3)); })) - 0.5)))), Value(({ double t135103 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_61916))))) + (30.0 * num(({ const Value t135101[] = {get(i_61908, NM(106), SITE(92018)), Value(4.0), Value((u_61916 * 6.0))}; call(G.noise_227, undefined, t135101, uint32_t(3)); })))); (t135103 + (13.0 * (num(({ const Value t135102[] = {get(i_61908, NM(106), SITE(92019)), Value(e_61915)}; call(G.hash_226, undefined, t135102, uint32_t(2)); })) - 0.5))); }))})}; invoke(t135098, NM(2), SITE(92020), t135099, uint32_t(1)); }); });
}
} }
(void)({ const Value t135104 = l_61912; ({ const Value t135105[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t135104, NM(2), SITE(92021), t135105, uint32_t(1)); }); });
(void)({ const Value t135106 = P14_61911; ({ const Value t135107[] = {l_61912, ({ const Value t135108 = K_61907; ({ const Value t135109[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t135108, NM(281), SITE(92022), t135109, uint32_t(2)); }); })}; invoke(t135106, NM(245), SITE(92023), t135107, uint32_t(2)); }); });
if (less(get(K_61907, NM(332), SITE(92024)), Value(0.3), 1)) {
(void)({ const Value t135110[] = {K_61907, P14_61911, ({ const Value t135111 = l_61912; ({ const Value t135112[] = {Value(2.0), Value((-2.0))}; invoke(t135111, NM(211), SITE(92025), t135112, uint32_t(2)); }); }), Value(function(w9865, "", 1, {i_61908, K_61907}, 2))}; call(G.cap_554, undefined, t135110, uint32_t(4)); });
}
Value v_61913 = Value(array());
{ double e_61918 = 0.0;
for (; (e_61918 < 16.0); (e_61918 = (e_61918 + 1.0))) {
{
double a2_61919 = ({ double t135115 = ((-110.0) + (e_61918 * 15.0)); (t135115 + (8.0 * num(({ const Value t135114[] = {get(i_61908, NM(106), SITE(92026)), Value(e_61918), Value(6.0)}; call(G.hash_226, undefined, t135114, uint32_t(3)); })))); }); double j_61920 = (Jround((((a2_61919 + 140.0) / 280.0) * 30.0)) + 1.0); double b_61921 = ({ double t135117 = (num(element(element(l_61912, j_61920), 1.0)) - 8.0); Jmin(t135117, (66.0 + (80.0 * num(({ const Value t135116[] = {get(i_61908, NM(106), SITE(92027)), Value(e_61918), Value(2.0)}; call(G.hash_226, undefined, t135116, uint32_t(3)); }))))); }); double d_61922 = (14.0 + (18.0 * num(({ const Value t135118[] = {get(i_61908, NM(106), SITE(92028)), Value(e_61918), Value(7.0)}; call(G.hash_226, undefined, t135118, uint32_t(3)); }))));
if ((((a2_61919 < (-58.0)) || (a2_61919 > 60.0)) || ((b_61921 - d_61922) > 78.0))) {
(void)({ const Value t135119 = v_61913; ({ const Value t135120[] = {listed({listed({Value(a2_61919), Value(b_61921)}), listed({Value((a2_61919 + 1.5)), Value((b_61921 - (d_61922 * 0.5)))}), listed({Value(((a2_61919 + (6.0 * num(({ const Value t135121[] = {get(i_61908, NM(106), SITE(92029)), Value(e_61918), Value(8.0)}; call(G.hash_226, undefined, t135121, uint32_t(3)); })))) - 1.0)), Value((b_61921 - d_61922))})})}; invoke(t135119, NM(2), SITE(92030), t135120, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t135122 = P14_61911; ({ const Value t135123[] = {v_61913, ({ const Value t135124 = K_61907; ({ const Value t135125[] = {G.BLACK2_395, Value(0.28)}; invoke(t135124, NM(233), SITE(92031), t135125, uint32_t(2)); }); }), Value(0.8)}; invoke(t135122, NM(246), SITE(92032), t135123, uint32_t(3)); }); });
Value w_61914 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t135126 = P14_61911; ({ const Value t135127[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_61914}; invoke(t135126, NM(82), SITE(92033), t135127, uint32_t(5)); }); });
(void)({ const Value t135128 = P14_61911; ({ const Value t135129[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_61908, NM(106), SITE(92034))}; invoke(t135128, NM(254), SITE(92035), t135129, uint32_t(9)); }); });
(void)({ const Value t135130 = P14_61911; ({ const Value t135131[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t135132 = P14_61911; ({ const Value t135133[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t135132, NM(249), SITE(92036), t135133, uint32_t(1)); }); })}; invoke(t135130, NM(245), SITE(92037), t135131, uint32_t(2)); }); });
(void)({ const Value t135134[] = {P14_61911, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_61908, NM(106), SITE(92038)), Value(1.0), w_61914}; call(G.bell3_1776, undefined, t135134, uint32_t(8)); });
(void)({ const Value t135135 = P14_61911; ({ const Value t135136[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t135135, NM(245), SITE(92039), t135136, uint32_t(2)); }); });
(void)({ const Value t135137 = P14_61911; ({ const Value t135138[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t135137, NM(246), SITE(92040), t135138, uint32_t(3)); }); });
(void)({ const Value t135139 = P14_61911; ({ const Value t135140[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t135139, NM(252), SITE(92041), t135140, uint32_t(3)); }); });
{ double e_61923 = 0.0;
for (; (e_61923 < 14.0); (e_61923 = (e_61923 + 1.0))) {
(void)({ const Value t135142 = P14_61911; ({ const Value t135143[] = {Value(((-136.0) + (e_61923 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t135144 = T4_61909; ({ const Value t135145[] = {Value(8.0), Value(e_61923)}; invoke(t135144, NM(126), SITE(92042), t135145, uint32_t(2)); }); }))))), TX(105), Value(e_61923)}; invoke(t135142, NM(261), SITE(92043), t135143, uint32_t(5)); }); });
} }
return undefined;
}
// r 60127
Value w9876(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_61968 = c.fn->held_()[0];  Value n3_61969 = c[0]; 
return ({ const Value t135262[] = {seed2_61968, n3_61969}; call(G.hash_226, undefined, t135262, uint32_t(2)); });
}
// dorfkirche 60453
Value w9918(const Call& c) { (void)c;     Value K_62159 = c[0]; Value i_62160 = c[1]; Value T4_62161 = c[2]; 
Value m3_62162 = get(T4_62161, NM(235), SITE(92453));
(void)({ double t135802 = ({ Value t135801 = get(T4_62161, NM(83), SITE(92454)); (num(t135801) - (9.0 * num(m3_62162))); }); Value t135803 = get(T4_62161, NM(8), SITE(92455)); f237(K_62159, Value(t135802), t135803, m3_62162, made(SHAPE(1272), {get(i_62160, NM(106), SITE(92456)), Value((Jmod(num(get(i_62160, NM(106), SITE(92457))), 3.0) > 0.0)), get(T4_62161, NM(240), SITE(92458)), get(T4_62161, NM(48), SITE(92459))})); });
return undefined;
}
// lake2 60518
Value w9931(const Call& c) { (void)c;     Value V3_62198 = c[0]; Value low9_62199 = c[1]; Value more7_62200 = c[2]; Value soft9_62201 = c[3]; 
return Value(function(w9932, "", 6, {V3_62198, soft9_62201, low9_62199, more7_62200}, 2));
}
// broad 65680
Value w10373(const Call& c) { (void)c;     Value h4_64186 = c[0]; Value t140377 = c[1]; if (t140377.undef()) t140377 = Value(0.2); Value beam2_64187 = t140377; 
return Value(((less(h4_64186, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_64187), std::fabs(num(h4_64186)))));
}
// hangars 66725
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value K_64862 = c[0]; Value i_64863 = c[1]; Value T4_64864 = c[2]; 
Value P14_64865 = ({ const Value t142219[] = {K_64862, T4_64864, made(SHAPE(1274), {({ const Value t142220 = K_64862; ({ const Value t142221[] = {Value(0.9), get(T4_64864, NM(235), SITE(96395))}; invoke(t142220, NM(30), SITE(96396), t142221, uint32_t(2)); }); }), Value((less(({ const Value t142222 = T4_64864; ({ const Value t142223[] = {Value(1.0)}; invoke(t142222, NM(126), SITE(96397), t142223, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142219, uint32_t(3)); });
{ double e_64866 = 0.0;
for (; (e_64866 < 3.0); (e_64866 = (e_64866 + 1.0))) {
{
double a2_64867 = ((-78.0) + (e_64866 * 50.0)); Value q2_64868 = ({ Value t142225 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t142225, e_64866); }); Value l_64869 = listed({listed({Value(a2_64867), Value((-3.0))}), listed({Value(a2_64867), Value(7.0)})});
{ double k_64870 = 0.0;
for (; (k_64870 <= 10.0); (k_64870 = (k_64870 + 1.0))) {
(void)({ const Value t142227 = l_64869; ({ const Value t142228[] = {listed({Value((a2_64867 + ((44.0 * k_64870) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_64870) / 10.0)))))})}; invoke(t142227, NM(2), SITE(96398), t142228, uint32_t(1)); }); });
} }
(void)({ const Value t142229 = l_64869; ({ const Value t142230[] = {listed({Value((a2_64867 + 44.0)), Value((-3.0))})}; invoke(t142229, NM(2), SITE(96399), t142230, uint32_t(1)); }); });
(void)({ const Value t142231 = P14_64865; ({ const Value t142232[] = {l_64869, q2_64868}; invoke(t142231, NM(245), SITE(96400), t142232, uint32_t(2)); }); });
(void)({ const Value t142233 = P14_64865; ({ const Value t142234[] = {Value((a2_64867 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t142235 = e_64866; (t142235 == Jmod(num(get(i_64863, NM(106), SITE(96401))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t142233, NM(82), SITE(96402), t142234, uint32_t(5)); }); });
if (({ double t142236 = e_64866; !(t142236 == Jmod(num(get(i_64863, NM(106), SITE(96403))), 3.0)); })) {
(void)({ const Value t142237 = P14_64865; ({ const Value t142238[] = {({ const Value t142239 = global(NM(154), SITE(96404)); ({ const Value t142240[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w10480, "", 2, {Value(a2_64867)}, 2))}; invoke(t142239, NM(100), SITE(96405), t142240, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t142237, NM(246), SITE(96406), t142238, uint32_t(3)); }); });
} else {
{
(void)({ const Value t142241[] = {P14_64865, Value((a2_64867 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2057, undefined, t142241, uint32_t(4)); });
(void)({ const Value t142242 = P14_64865; ({ const Value t142243[] = {Value((a2_64867 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t142242, NM(259), SITE(96407), t142243, uint32_t(5)); }); });
}
}
(void)({ const Value t142244 = P14_64865; ({ const Value t142245[] = {({ Value t142246 = listed({TX(4600), TX(5611), TX(6401)}); element(t142246, e_64866); }), Value((a2_64867 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t142244, NM(37), SITE(96408), t142245, uint32_t(5)); }); });
(void)({ const Value t142247 = P14_64865; ({ const Value t142248[] = {Value((a2_64867 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t142247, NM(257), SITE(96409), t142248, uint32_t(4)); }); });
}
} }
(void)({ const Value t142249 = P14_64865; ({ const Value t142250[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t142249, NM(82), SITE(96410), t142250, uint32_t(5)); }); });
(void)({ const Value t142251 = P14_64865; ({ const Value t142252[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_64863, NM(106), SITE(96411))}; invoke(t142251, NM(254), SITE(96412), t142252, uint32_t(9)); }); });
return undefined;
}
// pivot 67003
Value w10506(const Call& c) { Globals& G = *now_; (void)c;     Value K_65038 = c[0]; Value i_65039 = c[1]; Value T4_65040 = c[2]; 
Value P14_65041 = ({ const Value t142729[] = {K_65038, T4_65040, made(SHAPE(183), {Value((less(({ const Value t142730 = T4_65040; ({ const Value t142731[] = {Value(1.0)}; invoke(t142730, NM(126), SITE(96658), t142731, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142729, uint32_t(3)); }); double n3_65042 = 6.0; double W8_65043 = 26.0; bool wet__65044 = (less(get(get(K_65038, NM(120), SITE(96659)), NM(104), SITE(96660)), Value(4.0), 1) && less(get(({ const Value t142732 = get(K_65038, NM(119), SITE(96661)); ({ const Value t142733[] = {get(i_65039, NM(77), SITE(96662)), Value(12.0)}; invoke(t142732, NM(53), SITE(96663), t142733, uint32_t(2)); }); }), NM(104), SITE(96664)), Value(4.0), 1));
(void)({ const Value t142734 = P14_65041; ({ const Value t142735[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t142736 = K_65038; ({ const Value t142737[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t142736, NM(281), SITE(96665), t142737, uint32_t(2)); }); }), Value(false)}; invoke(t142734, NM(245), SITE(96666), t142735, uint32_t(3)); }); });
if (wet__65044) {
{ double e_65047 = 0.0;
for (; (e_65047 < (n3_65042 * 5.0)); (e_65047 = (e_65047 + 1.0))) {
{
double a2_65048 = ((-76.0) + ((e_65047 * W8_65043) / 5.0)); Value g_65049 = ({ const Value t142739 = get(K_65038, NM(128), SITE(96667)); ({ const Value t142740[] = {Value(0.0), ({ const Value t142741 = P14_65041; ({ const Value t142742[] = {Value(3.6)}; invoke(t142741, NM(241), SITE(96668), t142742, uint32_t(1)); }); }), Value(0.0), ({ const Value t142743 = P14_65041; ({ const Value t142744[] = {Value(0.0)}; invoke(t142743, NM(241), SITE(96669), t142744, uint32_t(1)); }); })}; invoke(t142739, NM(265), SITE(96670), t142740, uint32_t(4)); }); }); Value q2_65050 = ({ const Value t142745 = K_65038; ({ const Value t142746[] = {get(get(K_65038, NM(171), SITE(96671)), NM(78), SITE(96672)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_65038, NM(171), SITE(96673)), NM(263), SITE(96674))))))}; invoke(t142745, NM(234), SITE(96675), t142746, uint32_t(3)); }); }); double al_65051 = (0.16 + (0.05 * std::sin(({ double t142747 = (num(get(K_65038, NM(123), SITE(96676))) * 2.0); (t142747 + e_65047); }))));
(void)({ const Value t142748 = g_65049; ({ const Value t142749[] = {Value(0.0), ({ const Value t142750 = K_65038; ({ const Value t142751[] = {q2_65050, Value((al_65051 * 1.6))}; invoke(t142750, NM(233), SITE(96677), t142751, uint32_t(2)); }); })}; invoke(t142748, NM(43), SITE(96678), t142749, uint32_t(2)); }); });
(void)({ const Value t142752 = g_65049; ({ const Value t142753[] = {Value(1.0), ({ const Value t142754 = K_65038; ({ const Value t142755[] = {q2_65050, Value(0.0)}; invoke(t142754, NM(233), SITE(96679), t142755, uint32_t(2)); }); })}; invoke(t142752, NM(43), SITE(96680), t142753, uint32_t(2)); }); });
(void)({ const Value t142756 = P14_65041; ({ const Value t142757[] = {listed({listed({Value(a2_65048), Value(3.5)}), listed({Value((a2_65048 - 3.0)), Value(0.0)}), listed({Value((a2_65048 + 3.0)), Value(0.0)})})}; invoke(t142756, NM(244), SITE(96681), t142757, uint32_t(1)); }); });
(void)({ const Value t142758 = g_65049; set(get(K_65038, NM(128), SITE(96682)), NM(25), t142758, SITE(96683)); t142758; });
(void)({ const Value t142759 = get(K_65038, NM(128), SITE(96684)); invoke(t142759, NM(161), SITE(96685), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_65045 = Value(array()); Value low9_65046 = Value(array());
{ double e_65052 = 0.0;
for (; (e_65052 < n3_65042); (e_65052 = (e_65052 + 1.0))) {
{
double a2_65053 = ((-78.0) + (e_65052 * W8_65043)); Value l_65054 = Value(array());
{ double q2_65055 = 0.0;
for (; (q2_65055 <= 6.0); (q2_65055 = (q2_65055 + 1.0))) {
(void)({ const Value t142762 = l_65054; ({ const Value t142763[] = {listed({Value((a2_65053 + ((q2_65055 * W8_65043) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_65055) / 6.0)))))})}; invoke(t142762, NM(2), SITE(96686), t142763, uint32_t(1)); }); });
} }
(void)({ const Value t142764 = pipe6_65045; ({ const Value t142765[] = {l_65054}; invoke(t142764, NM(2), SITE(96687), t142765, uint32_t(1)); }); });
(void)({ const Value t142766 = low9_65046; ({ Arr* t142767 = array(2); t142767->push(listed({listed({Value(a2_65053), Value(3.6)}), listed({Value((a2_65053 + (W8_65043 * 0.3))), Value(3.0)}), listed({Value((a2_65053 + (W8_65043 * 0.7))), Value(3.0)}), listed({Value((a2_65053 + W8_65043)), Value(3.6)})})); spread(t142767, ({ const Value t142768 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t142769[] = {Value(function(w10507, "", 1, {Value(a2_65053), Value(W8_65043)}, 2))}; invoke(t142768, NM(16), SITE(96688), t142769, uint32_t(1)); }); })); const Value t142767r = invoke(t142766, NM(2), SITE(96689), t142767->a, uint32_t(t142767->n)); keep(t142767); t142767r; }); });
}
} }
(void)({ const Value t142770 = P14_65041; ({ const Value t142771[] = {low9_65046, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t142770, NM(246), SITE(96690), t142771, uint32_t(3)); }); });
(void)({ const Value t142772 = P14_65041; ({ const Value t142773[] = {pipe6_65045, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_65041, NM(235), SITE(96691))))))}; invoke(t142772, NM(246), SITE(96692), t142773, uint32_t(3)); }); });
{ double e_65057 = 0.0;
for (; (e_65057 <= n3_65042); (e_65057 = (e_65057 + 1.0))) {
{
double a2_65058 = ((-78.0) + (e_65057 * W8_65043));
(void)({ const Value t142775 = P14_65041; ({ const Value t142776[] = {listed({listed({listed({Value((a2_65058 - 1.9)), Value(0.7)}), listed({Value(a2_65058), Value(3.7)}), listed({Value((a2_65058 + 1.9)), Value(0.7)}), listed({Value((a2_65058 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t142775, NM(246), SITE(96693), t142776, uint32_t(3)); }); });
for (Walk t142777(listed({Value((-1.9)), Value(1.9)})); t142777.next();) { Value d_65059 = t142777.now();
(void)({ const Value t142778 = P14_65041; ({ const Value t142779[] = {add(Value(a2_65058), d_65059), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t142778, NM(231), SITE(96694), t142779, uint32_t(4)); }); });
}
(void)({ const Value t142780 = P14_65041; ({ const Value t142781[] = {Value(a2_65058), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_65057 == n3_65042) ? 0.9 : 0.0))}; invoke(t142780, NM(257), SITE(96695), t142781, uint32_t(5)); }); });
}
} }
return undefined;
}
// h4 67252
Value f10544(double j_65238, Value q2_65230, Box* e_65235) { Globals& G = *now_; 
return ({ const Value t143200[] = {get(q2_65230, NM(110), SITE(96993)), e_65235->v, Value((j_65238 + 60.0))}; call(G.hash_226, undefined, t143200, uint32_t(3)); });
}
// car 67277
Value w10547(const Call& c) { (void)c;     Value P14_65258 = c[0]; Value a2_65259 = c[1]; Value len2_65260 = c[2]; Value q2_65261 = c[3]; Value t143230 = c[4]; if (t143230.undef()) t143230 = Value(1.45); Value top2_65262 = t143230; Value t143231 = c[5]; if (t143231.undef()) t143231 = Value(object()); Value o_65263 = t143231; 
(void)({ const Value t143232 = P14_65258; ({ const Value t143233[] = {listed({listed({Value((num(a2_65259) - (num(len2_65260) / 2.0))), Value(0.35)}), listed({Value((num(a2_65259) - (num(len2_65260) / 2.0))), Value(0.85)}), listed({Value(((num(a2_65259) - (num(len2_65260) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_65259) - (num(len2_65260) * 0.33))), Value(1.02)}), listed({Value((num(a2_65259) - (num(len2_65260) * 0.24))), top2_65262}), listed({add(a2_65259, Value((num(len2_65260) * num(({ const Value t143234 = get(o_65263, NM(151), SITE(97014)); truthy(t143234) ? t143234 : Value(0.16); }))))), top2_65262}), listed({add(a2_65259, Value((num(len2_65260) * num(add(({ const Value t143235 = get(o_65263, NM(151), SITE(97015)); truthy(t143235) ? t143235 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_65259, Value((num(len2_65260) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_65259, Value((num(len2_65260) / 2.0))), Value(0.7)}), listed({add(a2_65259, Value((num(len2_65260) / 2.0))), Value(0.35)})}), q2_65261}; invoke(t143232, NM(245), SITE(97016), t143233, uint32_t(2)); }); });
(void)({ const Value t143236 = P14_65258; ({ const Value t143237[] = {listed({listed({Value((num(a2_65259) - (num(len2_65260) * 0.3))), Value(1.02)}), listed({Value((num(a2_65259) - (num(len2_65260) * 0.225))), Value((num(top2_65262) - 0.1))}), listed({add(a2_65259, Value((num(len2_65260) * (num(({ const Value t143238 = get(o_65263, NM(151), SITE(97017)); truthy(t143238) ? t143238 : Value(0.16); })) - 0.01)))), Value((num(top2_65262) - 0.1))}), listed({add(a2_65259, Value((num(len2_65260) * num(add(({ const Value t143239 = get(o_65263, NM(151), SITE(97018)); truthy(t143239) ? t143239 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t143236, NM(245), SITE(97019), t143237, uint32_t(2)); }); });
for (Walk t143240(listed({Value((((-num(len2_65260)) / 2.0) + 0.85)), Value(((num(len2_65260) / 2.0) - 0.95))})); t143240.next();) { Value b_65264 = t143240.now();
{
(void)({ const Value t143241 = P14_65258; ({ const Value t143242[] = {add(a2_65259, b_65264), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143241, NM(231), SITE(97020), t143242, uint32_t(4)); }); });
(void)({ const Value t143243 = P14_65258; ({ const Value t143244[] = {add(a2_65259, b_65264), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t143243, NM(231), SITE(97021), t143244, uint32_t(5)); }); });
}
}
(void)({ const Value t143245 = P14_65258; ({ const Value t143246[] = {add(a2_65259, Value((num(len2_65260) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143245, NM(257), SITE(97022), t143246, uint32_t(4)); }); });
(void)({ const Value t143247 = P14_65258; ({ const Value t143248[] = {Value((num(a2_65259) - (num(len2_65260) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143247, NM(257), SITE(97023), t143248, uint32_t(4)); }); });
return undefined;
}
// horses 68311
Value w10664(const Call& c) { (void)c;     Value K_65896 = c[0]; Value q2_65897 = c[1]; 
(void)({ const Value t144808 = K_65896; ({ const Value t144809[] = {q2_65897, TX(977), made(SHAPE(1253), {Value(5.0), Value(18.0)})}; invoke(t144808, NM(1447), SITE(97988), t144809, uint32_t(3)); }); });
return undefined;
}
// people 70156
Value w10831(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66744 = c[0]; Value a2_66745 = c[1]; Value b_66746 = c[2]; Value y_66747 = c[3]; 
double n3_66748 = Jmax(3.0, Jround(((num(b_66746) - num(a2_66745)) / 0.42)));
{ double i_66749 = 0.0;
for (; (i_66749 < n3_66748); (i_66749 = (i_66749 + 1.0))) {
{
Value x_66750 = ({ Value t146636 = add(a2_66745, Value(0.2)); add(t146636, Value((({ double t146635 = ((num(b_66746) - num(a2_66745)) - 0.4); (t146635 * i_66749); }) / (n3_66748 - 1.0)))); }); Value h4_66751 = ({ Value t146638 = add(y_66747, Value(0.42)); add(t146638, Value((0.09 * num(({ const Value t146637[] = {Value(i_66749), Value(77.0)}; call(G.hash_226, undefined, t146637, uint32_t(2)); }))))); });
(void)({ const Value t146639 = c2_66744; ({ const Value t146640[] = {Value((num(x_66750) - 0.17)), y_66747}; invoke(t146639, NM(166), SITE(98988), t146640, uint32_t(2)); }); });
(void)({ const Value t146641 = c2_66744; ({ const Value t146642[] = {Value((num(x_66750) - 0.16)), Value((num(h4_66751) - 0.06))}; invoke(t146641, NM(165), SITE(98989), t146642, uint32_t(2)); }); });
(void)({ const Value t146643 = c2_66744; ({ const Value t146644[] = {Value((num(x_66750) - 0.14)), h4_66751, x_66750, h4_66751}; invoke(t146643, NM(212), SITE(98990), t146644, uint32_t(4)); }); });
(void)({ const Value t146645 = c2_66744; ({ const Value t146646[] = {add(x_66750, Value(0.15)), h4_66751, add(x_66750, Value(0.17)), Value((num(h4_66751) - 0.06))}; invoke(t146645, NM(212), SITE(98991), t146646, uint32_t(4)); }); });
(void)({ const Value t146647 = c2_66744; ({ const Value t146648[] = {add(x_66750, Value(0.18)), y_66747}; invoke(t146647, NM(165), SITE(98992), t146648, uint32_t(2)); }); });
(void)({ const Value t146649 = c2_66744; invoke(t146649, NM(164), SITE(98993), nullptr, uint32_t(0)); });
(void)({ const Value t146650 = c2_66744; ({ const Value t146651[] = {add(x_66750, Value(0.11)), add(h4_66751, Value(0.14))}; invoke(t146650, NM(166), SITE(98994), t146651, uint32_t(2)); }); });
(void)({ const Value t146652 = c2_66744; ({ const Value t146653[] = {x_66750, add(h4_66751, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU37_2148)}; invoke(t146652, NM(175), SITE(98995), t146653, uint32_t(5)); }); });
}
} }
return Value(true);
}
// function 70299
Value w10851(const Call& c) { (void)c;     Value __66849 = c[0]; Value j_66850 = c[1]; 
return ((equal(j_66850, Value(1.0)) || equal(j_66850, Value(4.0))) ? TX(1151) : TX(1041));
}
// warthogs 70310
Value w10856(const Call& c) { (void)c;     Value K_66859 = c[0]; Value q2_66860 = c[1]; Value T4_66861 = c[2]; 
double t_66862 = Jmod(num(({ double t146789 = (num(get(K_66859, NM(123), SITE(99070))) * 0.06); add(Value(t146789), ({ const Value t146787 = T4_66861; ({ const Value t146788[] = {Value(1.0)}; invoke(t146787, NM(126), SITE(99071), t146788, uint32_t(1)); }); })); })), 1.0);
if ((t_66862 < 0.42)) {
(void)({ Value t146791 = ({ Obj* t146790 = object(2); copyInto(t146790, q2_66860); t146790->put(NM(77), get(q2_66860, NM(77), SITE(99072))); Value{t146790}; }); Value t146792 = made(SHAPE(1719), {Value(function(w10857, "r", 1, {T4_66861}, 2))}); f2611(K_66859, t146791, t146792, TX(873), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1720), {Value(1.0), Value(function(w10858, "each", 1, {}, 2))})); });
} else {
(void)f2609(K_66859, q2_66860, T4_66861, TX(873), Value(3.0), 5.0, made(SHAPE(1721), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// function 70447
Value w10891(const Call& c) { (void)c;   const Value c2_66993 = c.fn->held_()[0];  const Value t147049 = listOf(c[0]); Value x_67002 = element(t147049, 0.0); Value y_67003 = element(t147049, 1.0); Value j_67004 = c[1]; 
return ({ const Value t147050 = c2_66993; const Value t147051 = element(t147050, (truthy(j_67004) ? TX(102) : TX(103))); ({ const Value t147052[] = {x_67002, y_67003}; call(t147051, t147050, t147052, uint32_t(2)); }); });
}
// kraal 70972
Value w10957(const Call& c) { Globals& G = *now_; (void)c;     Value K_67373 = c[0]; Value i_67374 = c[1]; Value T4_67375 = c[2]; 
if (!truthy(({ const Value t148168[] = {K_67373, i_67374, Value((-46.0)), Value(46.0)}; call(G.wide2_2182, undefined, t148168, uint32_t(4)); }))) {
return undefined;
}
double n3_67376 = (3.0 + double(i32((num(({ const Value t148169 = T4_67375; ({ const Value t148170[] = {Value(1.0)}; invoke(t148169, NM(126), SITE(99943), t148170, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_67377 = ({ const Value t148171[] = {K_67373}; call(G.lampOn2_2179, undefined, t148171, uint32_t(1)); }); Value wall4_67378 = ({ Value t148174 = G.CLAY2_2153; element(t148174, double(i32((num(({ const Value t148172 = T4_67375; ({ const Value t148173[] = {Value(2.0)}; invoke(t148172, NM(126), SITE(99944), t148173, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_67379 = (equal(get(get(K_67373, NM(120), SITE(99945)), NM(376), SITE(99946)), TX(7989)) || equal(get(K_67373, NM(373), SITE(99947)), TX(7989)));
{
double x_67385 = (f10958((n3_67376 - 1.0), n3_67376, T4_67375) + 15.0); Value P14_67386 = ({ const Value t148175[] = {K_67373, i_67374, T4_67375, Value(x_67385)}; call(G.at5_2181, undefined, t148175, uint32_t(4)); }); Value R3_67387 = ({ Value t148176 = get(T4_67375, NM(240), SITE(99948)); f2603(K_67373, P14_67386, t148176, 0.0, 8.5, get(i_67374, NM(106), SITE(99949))); });
(void)({ const Value t148177 = R3_67387; invoke(t148177, NM(533), SITE(99950), nullptr, uint32_t(0)); });
{ double j_67388 = 0.0;
for (; (j_67388 < 4.0); (j_67388 = (j_67388 + 1.0))) {
(void)({ const Value t148179 = K_67373; ({ const Value t148180[] = {(home2_67379 ? TX(1156) : (less(({ const Value t148181 = T4_67375; ({ const Value t148182[] = {Value(9.0)}; invoke(t148181, NM(126), SITE(99951), t148182, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1156) : TX(696))), Value(({ double t148183 = (num(add(get(i_67374, NM(77), SITE(99952)), Value(x_67385))) - 5.0); (t148183 + (j_67388 * 3.2)); })), get(i_67374, NM(108), SITE(99953)), made(SHAPE(1746), {Value((truthy(double(i32(j_67388) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t148184 = get(K_67373, NM(123), SITE(99954)); add(t148184, Value(j_67388)); }), Value(((j_67388 == 2.0) ? 0.8 : 0.1)), TX(7990), Value(double(i32(j_67388) & i32(3.0)))})}; invoke(t148179, NM(946), SITE(99955), t148180, uint32_t(4)); }); });
} }
(void)({ const Value t148185 = R3_67387; invoke(t148185, NM(359), SITE(99956), nullptr, uint32_t(0)); });
}
{ double e_67389 = 0.0;
for (; (e_67389 < n3_67376); (e_67389 = (e_67389 + 1.0))) {
{
Value P14_67390 = ({ const Value t148187[] = {K_67373, i_67374, T4_67375, Value(f10958(e_67389, n3_67376, T4_67375))}; call(G.at5_2181, undefined, t148187, uint32_t(4)); });
if (truthy(({ const bool t148190 = less(({ const Value t148188 = T4_67375; ({ const Value t148189[] = {Value((40.0 + e_67389))}; invoke(t148188, NM(126), SITE(99957), t148189, uint32_t(1)); }); }), Value(0.24), 0); !t148190 ? Value(t148190) : Value(e_67389); }))) { (void)({ const Value t148191[] = {K_67373, P14_67390, get(T4_67375, NM(240), SITE(99958)), ({ Value t148192 = get(i_67374, NM(106), SITE(99959)); add(t148192, Value(e_67389)); }), made(SHAPE(437), {Value((-3.0)), Value(6.2), lit6_67377, Value(false)})}; call(G.tinhouse_6242, undefined, t148191, uint32_t(5)); });
 } else { (void)({ const Value t148193[] = {K_67373, P14_67390, get(T4_67375, NM(240), SITE(99960)), ({ Value t148194 = get(i_67374, NM(106), SITE(99961)); add(t148194, Value((e_67389 * 3.0))); }), made(SHAPE(1747), {Value((2.1 + (0.7 * num(({ const Value t148195 = T4_67375; ({ const Value t148196[] = {Value((50.0 + e_67389))}; invoke(t148195, NM(126), SITE(99962), t148196, uint32_t(1)); }); }))))), (less(({ const Value t148197 = T4_67375; ({ const Value t148198[] = {Value((60.0 + e_67389))}; invoke(t148197, NM(126), SITE(99963), t148198, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_67378 : ({ 0.0; undefined; })), lit6_67377})}; call(G.rondavel_6241, undefined, t148193, uint32_t(5)); });
 }
}
} }
Value Q2_67381 = ({ const Value t148199[] = {K_67373, i_67374, T4_67375, Value((f10958(0.0, n3_67376, T4_67375) - 6.0))}; call(G.at5_2181, undefined, t148199, uint32_t(4)); });
if (less(({ const Value t148200 = T4_67375; ({ const Value t148201[] = {Value(3.0)}; invoke(t148200, NM(126), SITE(99964), t148201, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2602(K_67373, Q2_67381, get(T4_67375, NM(240), SITE(99965)), 0.0, MISSING);
} else {
(void)({ double t148203 = (num(({ Value t148202 = get(i_67374, NM(77), SITE(99966)); add(t148202, Value(f10958(0.0, n3_67376, T4_67375))); })) - 7.0); Value t148204 = get(i_67374, NM(108), SITE(99967)); Value t148205 = get(i_67374, NM(106), SITE(99968)); f2608(K_67373, TX(7991), Value(t148203), t148204, Value(7.0), t148205, get(T4_67375, NM(240), SITE(99969)), undefined, undefined); });
}
Value W8_67382 = ({ const Value t148206[] = {K_67373, i_67374, T4_67375, Value((f10958(1.0, n3_67376, T4_67375) - 3.6))}; call(G.at5_2181, undefined, t148206, uint32_t(4)); });
(void)({ const Value t148207[] = {K_67373, ({ const Value t148208[] = {K_67373, get(i_67374, NM(106), SITE(99970)), Value(0.0)}; call(G.day10_2144, undefined, t148208, uint32_t(3)); }), Value(function(w10959, "", 0, {W8_67382, T4_67375, i_67374}, 2))}; call(G.show_2146, undefined, t148207, uint32_t(3)); });
Value nite_67383 = ({ const Value t148209[] = {K_67373, get(i_67374, NM(106), SITE(99971))}; call(G.lamp4_2145, undefined, t148209, uint32_t(2)); });
(void)({ const Value t148210[] = {K_67373, nite_67383, Value(function(w10960, "", 0, {K_67373, i_67374, T4_67375, Value(n3_67376)}, 2))}; call(G.show_2146, undefined, t148210, uint32_t(3)); });
(void)({ const Value t148211[] = {K_67373, Value((1.0 - num(nite_67383))), Value(function(w10961, "", 0, {K_67373, i_67374, Value(n3_67376), T4_67375}, 2))}; call(G.show_2146, undefined, t148211, uint32_t(3)); });
return undefined;
}
// domes 71158
Value w10981(const Call& c) { Globals& G = *now_; (void)c;     Value K_67484 = c[0]; Value i_67485 = c[1]; Value T4_67486 = c[2]; 
Value P14_67487 = ({ const Value t148594[] = {K_67484, i_67485, T4_67486}; call(G.at5_2181, undefined, t148594, uint32_t(3)); }); double n3_67488 = (3.0 + double(i32((num(({ const Value t148595 = T4_67486; ({ const Value t148596[] = {Value(1.0)}; invoke(t148595, NM(126), SITE(100251), t148596, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_67489 = 1.5;
{ double e_67490 = 0.0;
for (; (e_67490 < n3_67488); (e_67490 = (e_67490 + 1.0))) {
{
double x_67491 = ({ double t148600 = ((e_67490 - (n3_67488 / 2.0)) * 34.0); (t148600 + (10.0 * num(({ const Value t148598 = T4_67486; ({ const Value t148599[] = {Value((e_67490 + 4.0))}; invoke(t148598, NM(126), SITE(100252), t148599, uint32_t(1)); }); })))); }); double R3_67492 = ((6.0 + (5.0 * num(({ const Value t148601 = T4_67486; ({ const Value t148602[] = {Value((e_67490 + 9.0))}; invoke(t148601, NM(126), SITE(100253), t148602, uint32_t(1)); }); })))) * k_67489); Value l_67493 = Value(array());
{ double q2_67494 = 0.0;
for (; (q2_67494 <= 10.0); (q2_67494 = (q2_67494 + 1.0))) {
{
double a2_67495 = (M_PI * (1.0 - (q2_67494 / 10.0)));
(void)({ const Value t148604 = l_67493; ({ const Value t148605[] = {listed({Value((x_67491 + (std::cos(a2_67495) * R3_67492))), Value(((R3_67492 * 0.7) + (std::sin(a2_67495) * R3_67492)))})}; invoke(t148604, NM(2), SITE(100254), t148605, uint32_t(1)); }); });
}
} }
(void)({ const Value t148606 = P14_67487; ({ const Value t148607[] = {Value((x_67491 - (R3_67492 * 0.96))), Value((-4.0)), Value((R3_67492 * 1.92)), Value(((R3_67492 * 0.7) + 4.0)), ({ const Value t148608 = T4_67486; ({ const Value t148609[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t148608, NM(240), SITE(100255), t148609, uint32_t(1)); }); }), Value(false)}; invoke(t148606, NM(82), SITE(100256), t148607, uint32_t(6)); }); });
(void)({ const Value t148610 = P14_67487; ({ const Value t148611[] = {l_67493, ({ const Value t148612 = T4_67486; ({ const Value t148613[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t148612, NM(240), SITE(100257), t148613, uint32_t(1)); }); }), Value(false)}; invoke(t148610, NM(245), SITE(100258), t148611, uint32_t(3)); }); });
(void)({ const Value t148614 = P14_67487; ({ const Value t148615[] = {({ Arr* t148616 = array(4); t148616->push(listed({Value((x_67491 + (R3_67492 * 0.3))), Value((-4.0))})); t148616->push(listed({Value((x_67491 + (R3_67492 * 0.3))), Value((R3_67492 * 0.7))})); spread(t148616, ({ const Value t148617 = l_67493; ({ const Value t148618[] = {Value(function(w10982, "", 1, {Value(x_67491), Value(R3_67492)}, 2))}; invoke(t148617, NM(52), SITE(100259), t148618, uint32_t(1)); }); })); t148616->push(listed({Value((x_67491 + (R3_67492 * 0.96))), Value((-4.0))})); Value{t148616}; }), ({ const Value t148619[] = {K_67484}; call(G.SKIRT_2178, undefined, t148619, uint32_t(1)); }), Value(false)}; invoke(t148614, NM(245), SITE(100260), t148615, uint32_t(3)); }); });
(void)({ const Value t148620 = P14_67487; ({ const Value t148621[] = {listed({listed({listed({Value(x_67491), Value((R3_67492 * 0.75))}), listed({Value(x_67491), Value((R3_67492 * 1.7))})})}), ({ const Value t148622[] = {K_67484}; call(G.SKIRT_2178, undefined, t148622, uint32_t(1)); }), Value(0.8)}; invoke(t148620, NM(246), SITE(100261), t148621, uint32_t(3)); }); });
(void)({ const Value t148623[] = {K_67484, ({ const Value t148624 = get(K_67484, NM(171), SITE(100262)); ({ const Value t148625[] = {({ const Value t148626 = T4_67486; ({ const Value t148627[] = {Value((e_67490 + 30.0))}; invoke(t148626, NM(126), SITE(100263), t148627, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t148624, NM(101), SITE(100264), t148625, uint32_t(4)); }); }), Value(function(w10983, "", 0, {P14_67487, Value(x_67491), Value(R3_67492), K_67484}, 2))}; call(G.show_2146, undefined, t148623, uint32_t(3)); });
}
} }
return undefined;
}
// lit6 72043
Value f11036(Value q2_67833, Value K_67818, Value T4_67821, Value L3_67829) { 
return ({ const Value t149761 = K_67818; ({ const Value t149762[] = {({ const Value t149763 = K_67818; ({ const Value t149764[] = {({ const Value t149765 = T4_67821; ({ const Value t149766[] = {q2_67833}; invoke(t149765, NM(633), SITE(101040), t149766, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L3_67829, NM(203), SITE(101041)))))}; invoke(t149763, NM(234), SITE(101042), t149764, uint32_t(3)); }); })}; invoke(t149761, NM(233), SITE(101043), t149762, uint32_t(1)); }); });
}
// function 72126
Value w11048(const Call& c) { (void)c;   const Value K_67869 = c.fn->held_()[0]; const Value c2_67875 = c.fn->held_()[1]; const Value i_67870 = c.fn->held_()[2];  Value X_67888 = c[0]; Value z_67889 = c[1]; Value o_67890 = c[2]; 
return f11047(X_67888, z_67889, Value(function(w11049, "", 0, {K_67869, X_67888, z_67889, o_67890}, 2)), c2_67875, K_67869, i_67870);
}
// function 72363
Value w11086(const Call& c) { Globals& G = *now_; (void)c;   const Value r_67983 = c.fn->held_()[0]; const Value S37_67980 = c.fn->held_()[1]; const Value P14_67981 = c.fn->held_()[2]; const Value mat5_67982 = c.fn->held_()[3];   
{ double e_67984 = 0.0;
for (; (e_67984 < 5.0); (e_67984 = (e_67984 + 1.0))) {
{
double x_67985 = ((-1.8) + (e_67984 * 0.86)); double n3_67986 = (3.0 + double(i32((num(({ const Value t150120[] = {Value((20.0 + e_67984))}; call(r_67983, undefined, t150120, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_67987 = ({ Value t150122 = G.PLASTIC_2203; element(t150122, Jmod(double(i32(num(({ double t150121 = (e_67984 * 2.0); add(Value(t150121), get(S37_67980, NM(110), SITE(101264))); }))) & i32(7.0)), 6.0)); });
{ double k_67988 = 0.0;
for (; (k_67988 < n3_67986); (k_67988 = (k_67988 + 1.0))) {
(void)({ const Value t150124 = P14_67981; ({ const Value t150125[] = {listed({listed({Value((x_67985 - 0.3)), Value((k_67988 * 0.16))}), listed({Value((x_67985 - 0.4)), Value(((k_67988 * 0.16) + 0.24))}), listed({Value((x_67985 + 0.4)), Value(((k_67988 * 0.16) + 0.24))}), listed({Value((x_67985 + 0.3)), Value((k_67988 * 0.16))})}), ({ const Value t150126[] = {(truthy(double(i32(k_67988) & i32(1.0))) ? ({ const Value t150127 = q2_67987; ({ const Value t150128[] = {Value(function(w11087, "", 1, {}, 2))}; invoke(t150127, NM(16), SITE(101265), t150128, uint32_t(1)); }); }) : q2_67987)}; call(mat5_67982, undefined, t150126, uint32_t(1)); })}; invoke(t150124, NM(245), SITE(101266), t150125, uint32_t(2)); }); });
} }
}
} }
{ double e_67990 = 0.0;
for (; (e_67990 < 3.0); (e_67990 = (e_67990 + 1.0))) {
{
double x_67991 = (2.4 + (e_67990 * 0.1)); double y_67992 = (e_67990 * 0.44);
(void)({ const Value t150130 = P14_67981; ({ const Value t150131[] = {listed({listed({Value((x_67991 - 0.16)), Value(y_67992)}), listed({Value((x_67991 - 0.17)), Value((y_67992 + 0.34))}), listed({Value((x_67991 - 0.06)), Value((y_67992 + 0.42))}), listed({Value((x_67991 + 0.14)), Value((y_67992 + 0.42))}), listed({Value((x_67991 + 0.17)), Value((y_67992 + 0.34))}), listed({Value((x_67991 + 0.17)), Value(y_67992)})}), ({ const Value t150132[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_67982, undefined, t150132, uint32_t(1)); })}; invoke(t150130, NM(245), SITE(101267), t150131, uint32_t(2)); }); });
}
} }
(void)({ const Value t150133 = P14_67981; ({ const Value t150134[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_67980, NM(239), SITE(101268)), Value(1.0)}; invoke(t150133, NM(246), SITE(101269), t150134, uint32_t(3)); }); });
(void)f2678(S37_67980, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2203, 0.34);
return undefined;
}
// r 72739
Value w11133(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68129 = c.fn->held_()[0]; Box* e_68140 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_68141 = c[0]; 
return ({ const Value t150657[] = {get(i_68129, NM(106), SITE(101579)), n3_68141, e_68140->v}; call(G.hash_226, undefined, t150657, uint32_t(3)); });
}
// add3 73097
Value w11188(const Call& c) { Globals& G = *now_; (void)c;     Value name_68392 = c[0]; Value q2_68393 = c[1]; 
for (Walk t151107(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t151107.next();) { Value k_68394 = t151107.now();
if (equal(Value(kindOf(element(q2_68393, k_68394))), TX(100))) {
(void)({ const Value t151109 = ({ const Value t151108[] = {element(q2_68393, k_68394)}; call(G.P26_2234, undefined, t151108, uint32_t(1)); }); put(q2_68393, k_68394, t151109); t151109; });
}
}
(void)({ const Value t151111 = G.CARS_725; const Value t151112 = name_68392; Value t151110 = element(t151111, t151112); if (!truthy(t151110)) { t151110 = q2_68393; put(t151111, t151112, t151110); } t151110; });
return undefined;
}
// karaoke 74349
Value w11237(const Call& c) { Globals& G = *now_; (void)c;     Value K_68869 = c[0]; Value i_68870 = c[1]; Value T4_68871 = c[2]; 
const Value t152556 = T4_68871; needObject(t152556); Value r_68872 = get(t152556, NM(126), SITE(102758)); Value P14_68873 = ({ const Value t152557[] = {K_68869, i_68870, T4_68871, Value(12.0)}; call(G.street2_2290, undefined, t152557, uint32_t(4)); }); Value mat5_68874 = ({ const Value t152558[] = {K_68869}; call(G.near6_2238, undefined, t152558, uint32_t(1)); }); const Value t152559 = K_68869; needObject(t152559); Value c2_68875 = get(t152559, NM(128), SITE(102759)); Value L3_68876 = get(t152559, NM(171), SITE(102760)); double a0_68877 = (num(get(K_68869, NM(123), SITE(102761))) * 1.4);
(void)({ const double t152560 = 0.9; set(c2_68875, NM(162), Value(t152560), SITE(102762)); t152560; });
(void)({ const Value t152561 = P14_68873; ({ const Value t152562[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t152563[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_68874, undefined, t152563, uint32_t(1)); })}; invoke(t152561, NM(82), SITE(102763), t152562, uint32_t(5)); }); });
{ double y_68878 = 0.0;
for (; (y_68878 < 4.0); (y_68878 = (y_68878 + 1.0))) {
{ double e_68879 = 0.0;
for (; (e_68879 < 5.0); (e_68879 = (e_68879 + 1.0))) {
{
Value q2_68880 = ({ Value t152568 = G.NEON3_2236; element(t152568, ({ Value t152567 = G.COLS3_2237; element(t152567, Jmod((({ double t152566 = e_68879; (t152566 + y_68878); }) + std::floor(a0_68877)), 7.0)); })); });
(void)({ const Value t152569 = P14_68873; ({ const Value t152570[] = {Value(((-6.2) + (e_68879 * 2.6))), Value((3.8 + (y_68878 * 2.7))), Value(2.0), Value(1.8), ({ const Value t152571 = K_68869; ({ const Value t152572[] = {({ const Value t152573 = K_68869; ({ const Value t152574[] = {({ const Value t152575 = L3_68876; ({ const Value t152576[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t152575, NM(267), SITE(102764), t152576, uint32_t(1)); }); }), q2_68880, Value(({ double t152579 = (0.35 + (0.5 * num(({ const Value t152577[] = {Value(e_68879), Value(y_68878), Value(std::floor(a0_68877))}; call(G.hash_226, undefined, t152577, uint32_t(3)); })))); (t152579 * num(({ const Value t152578[] = {get(L3_68876, NM(203), SITE(102765)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t152578, uint32_t(3)); }))); }))}; invoke(t152573, NM(234), SITE(102766), t152574, uint32_t(3)); }); })}; invoke(t152571, NM(233), SITE(102767), t152572, uint32_t(1)); }); }), Value(false)}; invoke(t152569, NM(82), SITE(102768), t152570, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t152580 = P14_68873; ({ const Value t152581[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t152582 = K_68869; ({ const Value t152583[] = {({ const Value t152584 = K_68869; ({ const Value t152585[] = {({ const Value t152586 = L3_68876; ({ const Value t152587[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t152586, NM(267), SITE(102769), t152587, uint32_t(1)); }); }), get(G.NEON3_2236, NM(808), SITE(102770)), Value((0.5 * num(get(L3_68876, NM(203), SITE(102771)))))}; invoke(t152584, NM(234), SITE(102772), t152585, uint32_t(3)); }); })}; invoke(t152582, NM(233), SITE(102773), t152583, uint32_t(1)); }); })}; invoke(t152580, NM(82), SITE(102774), t152581, uint32_t(5)); }); });
(void)({ const Value t152588 = P14_68873; ({ const Value t152589[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t152590[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_68874, undefined, t152590, uint32_t(1)); }), Value(0.9)}; invoke(t152588, NM(246), SITE(102775), t152589, uint32_t(3)); }); });
for (Walk t152591(listed({Value((-1.0)), Value(1.0)})); t152591.next();) { Value d_68881 = t152591.now();
(void)({ const Value t152592 = P14_68873; ({ const Value t152593[] = {Value(((num(d_68881) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t152594 = K_68869; ({ const Value t152595[] = {({ const Value t152596 = K_68869; ({ const Value t152597[] = {({ const Value t152598 = L3_68876; ({ const Value t152599[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t152598, NM(267), SITE(102776), t152599, uint32_t(1)); }); }), G.WARM12_2232, Value((0.6 * num(get(L3_68876, NM(203), SITE(102777)))))}; invoke(t152596, NM(234), SITE(102778), t152597, uint32_t(3)); }); })}; invoke(t152594, NM(233), SITE(102779), t152595, uint32_t(1)); }); })}; invoke(t152592, NM(82), SITE(102780), t152593, uint32_t(5)); }); });
}
(void)({ const Value t152600 = P14_68873; ({ const Value t152601[] = {({ const Value t152602 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t152603[] = {Value(function(w11238, "", 1, {}, 2))}; invoke(t152602, NM(16), SITE(102781), t152603, uint32_t(1)); }); }), ({ const Value t152604[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_68874, undefined, t152604, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T4_68871, NM(235), SITE(102782))))))}; invoke(t152600, NM(246), SITE(102783), t152601, uint32_t(3)); }); });
(void)({ const Value t152605[] = {K_68869, P14_68873, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2236, NM(3022), SITE(102784)), Value(1.6)}; call(G.tube4_2243, undefined, t152605, uint32_t(5)); });
(void)({ const Value t152606[] = {K_68869, P14_68873, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2236, NM(1538), SITE(102785)), Value(1.4)}; call(G.tube4_2243, undefined, t152606, uint32_t(5)); });
(void)({ const Value t152607 = P14_68873; ({ const Value t152608[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t152609[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_68874, undefined, t152609, uint32_t(1)); })}; invoke(t152607, NM(82), SITE(102786), t152608, uint32_t(5)); }); });
(void)({ const Value t152610[] = {K_68869, P14_68873, TX(8039), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2236, NM(808), SITE(102787)), Value(1.0)}; call(G.neonText2_2244, undefined, t152610, uint32_t(8)); });
(void)({ const Value t152611[] = {K_68869, ({ const Value t152612 = P14_68873; ({ const Value t152613[] = {Value(0.0)}; invoke(t152612, NM(83), SITE(102788), t152613, uint32_t(1)); }); }), ({ const Value t152614 = P14_68873; ({ const Value t152615[] = {Value(9.0)}; invoke(t152614, NM(241), SITE(102789), t152615, uint32_t(1)); }); }), Value((16.0 * num(get(T4_68871, NM(235), SITE(102790))))), get(G.NEON3_2236, NM(3022), SITE(102791)), Value((0.3 * num(get(L3_68876, NM(203), SITE(102792)))))}; call(G.glow2_2242, undefined, t152611, uint32_t(6)); });
{ double e_68883 = 0.0;
for (; (e_68883 < 6.0); (e_68883 = (e_68883 + 1.0))) {
(void)({ const Value t152617 = K_68869; ({ const Value t152618[] = {made(SHAPE(1771), {TX(1160), Value(({ double t152620 = ({ double t152619 = (num(get(i_68870, NM(77), SITE(102793))) - 9.0); (t152619 + (e_68883 * 1.1)); }); (t152620 - ((e_68883 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t152621 = listed({TX(7980), TX(7984), TX(8040), TX(8041), TX(8042), TX(8043)}); element(t152621, e_68883); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_68870, NM(108), SITE(102794))) - 2.0)), (truthy(get(({ const Value t152622 = get(K_68869, NM(119), SITE(102797)); ({ const Value t152623[] = {get(i_68870, NM(77), SITE(102798)), Value(12.0)}; invoke(t152622, NM(53), SITE(102799), t152623, uint32_t(2)); }); }), NM(99), SITE(102800))) ? get(get(K_68869, NM(119), SITE(102795)), NM(40), SITE(102796)) : Value(function(w11239, "", 1, {K_68869, i_68870}, 2)))}; invoke(t152617, NM(1476), SITE(102801), t152618, uint32_t(3)); }); });
} }
(void)({ r_68872; undefined; });
return undefined;
}
// noodles 74533
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_69012 = c[0]; Value q2_69013 = c[1]; Value T4_69014 = c[2]; 
const Value t152989 = T4_69014; needObject(t152989); Value r_69015 = get(t152989, NM(126), SITE(103021)); Value m3_69016 = get(t152989, NM(235), SITE(103022)); Value P14_69017 = ({ const Value t152990[] = {K_69012, get(T4_69014, NM(7), SITE(103023)), get(T4_69014, NM(8), SITE(103024)), m3_69016, get(T4_69014, NM(239), SITE(103025))}; call(G.pen5_2241, undefined, t152990, uint32_t(5)); }); Value f3_69018 = get(T4_69014, NM(161), SITE(103026)); const Value t152991 = K_69012; needObject(t152991); Value c2_69019 = get(t152991, NM(128), SITE(103027)); Value L3_69020 = get(t152991, NM(171), SITE(103028)); Value time_69021 = get(t152991, NM(123), SITE(103029)); bool red_69022 = less(({ const Value t152992[] = {Value(1.0)}; call(r_69015, undefined, t152992, uint32_t(1)); }), Value(0.5), 0); Value st4_69023 = ({ const Value t152993[] = {(red_69022 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_69018, undefined, t152993, uint32_t(1)); });
(void)({ const Value t152994 = T4_69014; ({ const Value t152995[] = {get(T4_69014, NM(7), SITE(103030)), get(T4_69014, NM(8), SITE(103031)), Value(3.0)}; invoke(t152994, NM(315), SITE(103032), t152995, uint32_t(3)); }); });
(void)({ const double t152996 = 0.9; set(c2_69019, NM(162), Value(t152996), SITE(103033)); t152996; });
(void)({ const Value t152997 = P14_69017; ({ const Value t152998[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t152999[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_69018, undefined, t152999, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_69016))))}; invoke(t152997, NM(246), SITE(103034), t152998, uint32_t(3)); }); });
(void)({ const Value t153000[] = {K_69012, P14_69017, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t153001[] = {({ Value t153003 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t153003, double(i32((num(({ const Value t153002[] = {Value(2.0)}; call(r_69015, undefined, t153002, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_69018, undefined, t153001, uint32_t(1)); })}; call(G.tarp2_2296, undefined, t153000, uint32_t(6)); });
(void)({ const Value t153004 = P14_69017; ({ const Value t153005[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t153006[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_69018, undefined, t153006, uint32_t(1)); })}; invoke(t153004, NM(82), SITE(103035), t153005, uint32_t(5)); }); });
(void)({ const Value t153007 = P14_69017; ({ const Value t153008[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t153009 = K_69012; ({ const Value t153010[] = {({ const Value t153011 = K_69012; ({ const Value t153012[] = {({ const Value t153013 = L3_69020; ({ const Value t153014[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t153013, NM(267), SITE(103036), t153014, uint32_t(1)); }); }), G.WARM12_2232, Value((0.6 * num(get(L3_69020, NM(203), SITE(103037)))))}; invoke(t153011, NM(234), SITE(103038), t153012, uint32_t(3)); }); }), Value(0.6)}; invoke(t153009, NM(233), SITE(103039), t153010, uint32_t(2)); }); })}; invoke(t153007, NM(82), SITE(103040), t153008, uint32_t(5)); }); });
(void)({ const Value t153015 = P14_69017; ({ const Value t153016[] = {TX(8046), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t153017 = K_69012; ({ const Value t153018[] = {({ const Value t153019 = L3_69020; ({ const Value t153020[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t153019, NM(267), SITE(103041), t153020, uint32_t(1)); }); })}; invoke(t153017, NM(233), SITE(103042), t153018, uint32_t(1)); }); })}; invoke(t153015, NM(37), SITE(103043), t153016, uint32_t(5)); }); });
(void)({ const Value t153021 = P14_69017; ({ const Value t153022[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t153023[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_69018, undefined, t153023, uint32_t(1)); })}; invoke(t153021, NM(481), SITE(103044), t153022, uint32_t(2)); }); });
{ double e_69026 = 0.0;
for (; (e_69026 < 5.0); (e_69026 = (e_69026 + 1.0))) {
{
Value u_69027 = f58(time_69021, 0.22, e_69026, Value(5.0), undefined);
(void)({ Value t153032 = ({ const Value t153025 = P14_69017; ({ const Value t153026[] = {Value(((-1.65) + (0.3 * std::sin(({ double t153027 = (num(u_69027) * 5.0); (t153027 + e_69026); })))))}; invoke(t153025, NM(83), SITE(103045), t153026, uint32_t(1)); }); }); Value t153033 = ({ const Value t153028 = P14_69017; ({ const Value t153029[] = {Value((1.4 + (num(u_69027) * 1.7)))}; invoke(t153028, NM(241), SITE(103046), t153029, uint32_t(1)); }); }); double t153034 = ((0.14 + (num(u_69027) * 0.5)) * num(m3_69016)); Value t153035 = ({ const Value t153030 = K_69012; ({ const Value t153031[] = {get(L3_69020, NM(274), SITE(103047)), G.WHITE12_2231, Value(0.35)}; invoke(t153030, NM(234), SITE(103048), t153031, uint32_t(3)); }); }); double t153036 = (0.34 * (1.0 - num(u_69027))); f66(c2_69019, t153032, t153033, t153034, t153035, Value(t153036), Value(e_69026)); });
}
} }
(void)({ const Value t153037 = K_69012; ({ const Value t153038[] = {Value((num(get(q2_69013, NM(77), SITE(103049))) - 0.75)), add(get(q2_69013, NM(108), SITE(103050)), Value(0.3)), ({ Obj* t153039 = object(3); copyInto(t153039, ({ const Value t153040 = K_69012; ({ const Value t153041[] = {get(q2_69013, NM(110), SITE(103051))}; invoke(t153040, NM(353), SITE(103052), t153041, uint32_t(1)); }); })); t153039->put(NM(113), TX(625)); t153039->put(NM(114), Value((-1.0))); Value{t153039}; })}; invoke(t153037, NM(125), SITE(103053), t153038, uint32_t(3)); }); });
double h4_69024 = Jmod((Jmod(num(get(get(K_69012, NM(121), SITE(103054)), NM(122), SITE(103055))), 24.0) + 24.0), 24.0); bool eats_69025 = ((h4_69024 > 5.2) && (h4_69024 < 23.5));
for (Walk t153042(listed({Value(1.1), Value(3.1)})); t153042.next();) { Value a2_69028 = t153042.now();
{
(void)({ const Value t153043 = P14_69017; ({ const Value t153044[] = {Value((num(a2_69028) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_69023}; invoke(t153043, NM(82), SITE(103056), t153044, uint32_t(5)); }); });
(void)({ const Value t153045 = P14_69017; ({ const Value t153046[] = {listed({listed({listed({Value((num(a2_69028) - 0.33)), Value(0.0)}), listed({Value((num(a2_69028) - 0.33)), Value(0.42)})}), listed({listed({add(a2_69028, Value(0.33)), Value(0.0)}), listed({add(a2_69028, Value(0.33)), Value(0.42)})})}), st4_69023, Value(Jmax(1.0, (0.06 * num(m3_69016))))}; invoke(t153045, NM(246), SITE(103057), t153046, uint32_t(3)); }); });
(void)({ const Value t153047 = P14_69017; ({ const Value t153048[] = {Value((num(a2_69028) - 0.1)), Value(0.52), Value(0.08), ({ const Value t153049[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_69018, undefined, t153049, uint32_t(1)); }), Value(false)}; invoke(t153047, NM(231), SITE(103058), t153048, uint32_t(5)); }); });
for (Walk t153050(listed({Value((-0.72)), Value(0.72)})); t153050.next();) { Value d_69029 = t153050.now();
{
(void)({ const Value t153051[] = {P14_69017, add(a2_69028, d_69029), st4_69023}; call(G.stool_2297, undefined, t153051, uint32_t(3)); });
if ((eats_69025 && less(({ const Value t153052[] = {get(q2_69013, NM(110), SITE(103059)), Value(double(i32((num(a2_69028) * 9.0)) | i32(0.0))), Value((less(d_69029, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_226, undefined, t153052, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t153053 = K_69012; ({ const Value t153054[] = {({ Value t153055 = add(get(q2_69013, NM(77), SITE(103060)), a2_69028); add(t153055, Value((num(d_69029) * 1.08))); }), Value((num(get(q2_69013, NM(108), SITE(103061))) - 0.1)), ({ Obj* t153056 = object(4); copyInto(t153056, ({ const Value t153057 = K_69012; ({ const Value t153058[] = {Value(double(i32(num(({ Value t153060 = ({ Value t153059 = get(q2_69013, NM(110), SITE(103062)); add(t153059, Value((num(a2_69028) * 5.0))); }); add(t153060, Value((num(d_69029) * 3.0))); }))) | i32(0.0)))}; invoke(t153057, NM(353), SITE(103063), t153058, uint32_t(1)); }); })); t153056->put(NM(113), TX(866)); t153056->put(NM(114), Value((less(d_69029, Value(0.0), 0) ? 1.0 : (-1.0)))); t153056->put(NM(135), Value(0.86)); Value{t153056}; })}; invoke(t153053, NM(125), SITE(103064), t153054, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_69020, NM(203), SITE(103065)), Value(0.01), 1)) {
{
(void)({ const Value t153061[] = {K_69012, P14_69017, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM12_2232, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t153061, uint32_t(6)); });
(void)({ const Value t153062 = P14_69017; ({ const Value t153063[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_69014, NM(239), SITE(103066)), Value(0.7)}; invoke(t153062, NM(246), SITE(103067), t153063, uint32_t(3)); }); });
}
}
return undefined;
}
// pupils 74671
Value w11265(const Call& c) { Globals& G = *now_; (void)c;     Value K_69108 = c[0]; Value q2_69109 = c[1]; Value T4_69110 = c[2]; 
double dir_69111 = (less(({ const Value t153293 = T4_69110; ({ const Value t153294[] = {Value(3.0)}; invoke(t153293, NM(126), SITE(103242), t153294, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69112 = (Jmod(({ double t153297 = (num(get(K_69108, NM(123), SITE(103243))) * 2.6); (t153297 + (num(({ const Value t153295 = T4_69110; ({ const Value t153296[] = {Value(1.0)}; invoke(t153295, NM(126), SITE(103244), t153296, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_69113 = (3.0 + double(i32((num(({ const Value t153298 = T4_69110; ({ const Value t153299[] = {Value(2.0)}; invoke(t153298, NM(126), SITE(103245), t153299, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_69114 = double(i32((num(({ const Value t153300 = T4_69110; ({ const Value t153301[] = {Value(5.0)}; invoke(t153300, NM(126), SITE(103246), t153301, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_69115 = 0.0;
for (; (j_69115 < n3_69113); (j_69115 = (j_69115 + 1.0))) {
{
Value X_69116 = ({ Value t153305 = ({ Value t153303 = add(get(q2_69109, NM(77), SITE(103247)), Value((dir_69111 * u_69112))); add(t153303, Value((j_69115 * 2.3))); }); add(t153305, Value((0.4 * std::sin(({ double t153304 = (num(get(K_69108, NM(123), SITE(103248))) * 0.4); (t153304 + j_69115); }))))); }); Value z_69117 = ({ Value t153306 = get(q2_69109, NM(108), SITE(103249)); add(t153306, Value((double(i32(j_69115) & i32(1.0)) * 0.5))); });
(void)({ const Value t153307 = K_69108; ({ const Value t153308[] = {made(SHAPE(1773), {TX(1969), X_69116, Value(dir_69111), Value(2.6), Value(1.8), ({ Value t153309 = G.BIKES_2295; element(t153309, Jmod((k_69114 + j_69115), 7.0)); }), TX(7771), Value(u_69112), Value(1.0), Value(1.0)}), z_69117, get(get(K_69108, NM(119), SITE(103250)), NM(40), SITE(103251))}; invoke(t153307, NM(1476), SITE(103252), t153308, uint32_t(3)); }); });
const Value t153311 = listOf(({ const Value t153310[] = {K_69108, X_69116, z_69117}; call(G.foot4_2283, undefined, t153310, uint32_t(3)); })); Value x_69118 = element(t153311, 0.0); Value y_69119 = element(t153311, 1.0); Value m3_69120 = element(t153311, 2.0); Value P14_69121 = ({ const Value t153312[] = {K_69108, x_69118, y_69119, m3_69120, get(T4_69110, NM(239), SITE(103253)), Value(dir_69111)}; call(G.pen5_2241, undefined, t153312, uint32_t(6)); }); double fl_69122 = (0.1 * std::sin(({ double t153313 = (num(get(K_69108, NM(123), SITE(103254))) * 7.0); (t153313 + j_69115); })));
if (less(m3_69120, Value(4.0), 1)) {
{
(void)({ const Value t153314 = P14_69121; ({ const Value t153315[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_69122))}), listed({Value((-0.86)), Value((0.5 + fl_69122))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t153316 = T4_69110; ({ const Value t153317[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t153316, NM(161), SITE(103255), t153317, uint32_t(1)); }); })}; invoke(t153314, NM(245), SITE(103256), t153315, uint32_t(2)); }); });
if ((Jmod(j_69115, 2.0) == 0.0)) {
(void)({ const Value t153318[] = {K_69108, add(x_69118, Value(((0.1 * num(m3_69120)) * dir_69111))), y_69119, m3_69120, Value(1.72), Value(0.24)}; call(G.cone4_2282, undefined, t153318, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// buffalojam 74831
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value K_69236 = c[0]; Value q2_69237 = c[1]; Value T4_69238 = c[2]; 
double dir_69239 = (less(({ const Value t153644 = T4_69238; ({ const Value t153645[] = {Value(1.0)}; invoke(t153644, NM(126), SITE(103481), t153645, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69240 = (Jmod(({ double t153648 = (num(get(K_69236, NM(123), SITE(103482))) * 0.7); (t153648 + (num(({ const Value t153646 = T4_69238; ({ const Value t153647[] = {Value(2.0)}; invoke(t153646, NM(126), SITE(103483), t153647, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_69241 = 6.0;
for (; (j_69241 >= 0.0); (j_69241 = (j_69241 - 1.0))) {
(void)({ const Value t153650 = K_69236; ({ const Value t153651[] = {TX(1106), ({ Value t153655 = get(q2_69237, NM(77), SITE(103484)); add(t153655, Value((dir_69239 * ({ double t153654 = (u_69240 - (j_69241 * 2.7)); (t153654 + (0.5 * num(({ const Value t153652 = T4_69238; ({ const Value t153653[] = {Value((5.0 + j_69241))}; invoke(t153652, NM(126), SITE(103485), t153653, uint32_t(1)); }); })))); })))); }), Value(({ Value t153656 = get(q2_69237, NM(108), SITE(103486)); (num(t153656) - (0.5 * Jmod(j_69241, 2.0))); })), made(SHAPE(1779), {Value(dir_69239), Value(((u_69240 * 1.7) + (j_69241 * 1.3))), ((Jmod(j_69241, 4.0) == 3.0) ? TX(8070) : TX(8071)), Value(({ double t153657 = (num(get(K_69236, NM(123), SITE(103487))) * 1.5); (t153657 + j_69241); })), TX(8061)})}; invoke(t153650, NM(946), SITE(103488), t153651, uint32_t(4)); }); });
} }
(void)({ const Value t153658[] = {K_69236, add(get(q2_69237, NM(77), SITE(103489)), Value((dir_69239 * (u_69240 - 21.0)))), get(q2_69237, NM(108), SITE(103490)), get(q2_69237, NM(110), SITE(103491)), made(SHAPE(1780), {Value((num(get(K_69236, NM(123), SITE(103492))) * 3.0)), Value(dir_69239), Value(0.7), TX(934)})}; call(G.farmer_2285, undefined, t153658, uint32_t(5)); });
return undefined;
}
// basketboats 74940
Value w11286(const Call& c) { Globals& G = *now_; (void)c;     Value K_69320 = c[0]; Value q2_69321 = c[1]; Value T4_69322 = c[2]; 
Value P14_69323 = ({ const Value t153870[] = {K_69320, get(T4_69322, NM(7), SITE(103670)), get(T4_69322, NM(8), SITE(103671)), get(T4_69322, NM(235), SITE(103672)), get(T4_69322, NM(239), SITE(103673))}; call(G.pen5_2241, undefined, t153870, uint32_t(5)); }); Value f3_69324 = get(T4_69322, NM(161), SITE(103674)); double n3_69325 = (3.0 + double(i32((num(({ const Value t153871 = T4_69322; ({ const Value t153872[] = {Value(1.0)}; invoke(t153871, NM(126), SITE(103675), t153872, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t153873 = 0.9; set(get(K_69320, NM(128), SITE(103676)), NM(162), Value(t153873), SITE(103677)); t153873; });
{ double j_69326 = 0.0;
for (; (j_69326 < n3_69325); (j_69326 = (j_69326 + 1.0))) {
{
double a2_69327 = ((j_69326 - (n3_69325 / 2.0)) * 2.6);
(void)({ const Value t153875 = P14_69323; ({ const Value t153876[] = {listed({listed({Value((a2_69327 - 1.05)), Value(0.0)}), listed({Value((a2_69327 - 1.0)), Value(0.82), Value(a2_69327), Value(0.85)}), listed({Value((a2_69327 + 1.0)), Value(0.82), Value((a2_69327 + 1.05)), Value(0.0)})}), ({ const Value t153877[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_69324, undefined, t153877, uint32_t(1)); })}; invoke(t153875, NM(481), SITE(103678), t153876, uint32_t(2)); }); });
if (less(get(T4_69322, NM(235), SITE(103679)), Value(3.4), 1)) {
for (Walk t153878(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t153878.next();) { Value u_69328 = t153878.now();
(void)({ const Value t153879 = P14_69323; ({ const Value t153880[] = {listed({listed({add(Value(a2_69327), u_69328), Value(0.02)}), listed({Value((a2_69327 + (num(u_69328) * 0.7))), Value(0.5), Value((a2_69327 + (num(u_69328) * 0.3))), Value(0.82)})}), null, ({ const Value t153881 = K_69320; ({ const Value t153882[] = {G.BLACK11_2233, Value(0.2)}; invoke(t153881, NM(233), SITE(103680), t153882, uint32_t(2)); }); })}; invoke(t153879, NM(481), SITE(103681), t153880, uint32_t(3)); }); });
}
}
}
} }
{
Value X_69329 = ({ Value t153883 = add(get(q2_69321, NM(77), SITE(103682)), Value(7.0)); add(t153883, Value((3.0 * std::sin((num(get(K_69320, NM(123), SITE(103683))) * 0.1))))); }); const Value t153885 = listOf(({ const Value t153884[] = {K_69320, X_69329, get(q2_69321, NM(108), SITE(103684))}; call(G.foot4_2283, undefined, t153884, uint32_t(3)); })); Value x_69330 = element(t153885, 0.0); Value y_69331 = element(t153885, 1.0); Value m3_69332 = element(t153885, 2.0); Value Q2_69333 = ({ const Value t153886[] = {K_69320, x_69330, y_69331, m3_69332, get(T4_69322, NM(239), SITE(103685))}; call(G.pen5_2241, undefined, t153886, uint32_t(5)); });
(void)({ const Value t153887 = K_69320; ({ const Value t153888[] = {X_69329, get(q2_69321, NM(108), SITE(103686)), ({ Obj* t153889 = object(3); copyInto(t153889, ({ const Value t153890 = K_69320; ({ const Value t153891[] = {get(q2_69321, NM(110), SITE(103687))}; invoke(t153890, NM(353), SITE(103688), t153891, uint32_t(1)); }); })); t153889->put(NM(111), Value((num(get(K_69320, NM(123), SITE(103689))) * 2.4))); t153889->put(NM(114), Value(((std::cos((num(get(K_69320, NM(123), SITE(103690))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t153889}; })}; invoke(t153887, NM(125), SITE(103691), t153888, uint32_t(3)); }); });
(void)({ const Value t153892 = Q2_69333; ({ const Value t153893[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t153894[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_69324, undefined, t153894, uint32_t(1)); })}; invoke(t153892, NM(481), SITE(103692), t153893, uint32_t(2)); }); });
}
return undefined;
}
// barber 75007
Value w11291(const Call& c) { Globals& G = *now_; (void)c;     Value K_69371 = c[0]; Value q2_69372 = c[1]; Value T4_69373 = c[2]; 
Value P14_69374 = ({ const Value t153968[] = {K_69371, get(T4_69373, NM(7), SITE(103746)), get(T4_69373, NM(8), SITE(103747)), get(T4_69373, NM(235), SITE(103748)), get(T4_69373, NM(239), SITE(103749))}; call(G.pen5_2241, undefined, t153968, uint32_t(5)); }); Value f3_69375 = get(T4_69373, NM(161), SITE(103750));
(void)({ const Value t153969 = P14_69374; ({ const Value t153970[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t153971[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_69375, undefined, t153971, uint32_t(1)); })}; invoke(t153969, NM(82), SITE(103751), t153970, uint32_t(5)); }); });
(void)({ const Value t153972 = P14_69374; ({ const Value t153973[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t153974 = K_69371; ({ const Value t153975[] = {({ const Value t153976 = K_69371; ({ const Value t153977[] = {get(get(K_69371, NM(171), SITE(103752)), NM(274), SITE(103753)), G.WHITE12_2231, Value(0.3)}; invoke(t153976, NM(234), SITE(103754), t153977, uint32_t(3)); }); })}; invoke(t153974, NM(233), SITE(103755), t153975, uint32_t(1)); }); })}; invoke(t153972, NM(82), SITE(103756), t153973, uint32_t(5)); }); });
(void)({ const Value t153978[] = {K_69371, P14_69374, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t153979[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_69375, undefined, t153979, uint32_t(1)); })}; call(G.tarp2_2296, undefined, t153978, uint32_t(6)); });
(void)({ const Value t153980 = P14_69374; ({ const Value t153981[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t153982[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_69375, undefined, t153982, uint32_t(1)); })}; invoke(t153980, NM(82), SITE(103757), t153981, uint32_t(5)); }); });
(void)({ const Value t153983 = K_69371; ({ const Value t153984[] = {get(q2_69372, NM(77), SITE(103758)), get(q2_69372, NM(108), SITE(103759)), ({ Obj* t153985 = object(4); copyInto(t153985, ({ const Value t153986 = K_69371; ({ const Value t153987[] = {get(q2_69372, NM(110), SITE(103760))}; invoke(t153986, NM(353), SITE(103761), t153987, uint32_t(1)); }); })); t153985->put(NM(113), TX(866)); t153985->put(NM(114), Value(1.0)); t153985->put(NM(130), TX(8080)); Value{t153985}; })}; invoke(t153983, NM(125), SITE(103762), t153984, uint32_t(3)); }); });
(void)({ const Value t153988 = K_69371; ({ const Value t153989[] = {Value((num(get(q2_69372, NM(77), SITE(103763))) - 0.62)), get(q2_69372, NM(108), SITE(103764)), ({ Obj* t153990 = object(3); copyInto(t153990, ({ const Value t153991 = K_69371; ({ const Value t153992[] = {add(get(q2_69372, NM(110), SITE(103765)), Value(1.0))}; invoke(t153991, NM(353), SITE(103766), t153992, uint32_t(1)); }); })); t153990->put(NM(113), TX(657)); t153990->put(NM(114), Value(1.0)); Value{t153990}; })}; invoke(t153988, NM(125), SITE(103767), t153989, uint32_t(3)); }); });
return undefined;
}
// function 75240
Value w11297(const Call& c) { (void)c;     Value y_69411 = c[0]; 
return listed({listed({Value(2.1), y_69411}), listed({Value(6.0), y_69411})});
}
// shop 75296
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value K_69418 = c[0]; Value i_69419 = c[1]; Value B12_69420 = c[2]; Value T4_69421 = c[3]; 
Value P14_69422 = ({ const Value t154143[] = {K_69418, ({ const Value t154144 = B12_69420; ({ const Value t154145[] = {Value(0.0)}; invoke(t154144, NM(83), SITE(103873), t154145, uint32_t(1)); }); }), ({ const Value t154146 = B12_69420; ({ const Value t154147[] = {Value(0.0)}; invoke(t154146, NM(241), SITE(103874), t154147, uint32_t(1)); }); }), get(B12_69420, NM(235), SITE(103875)), get(T4_69421, NM(239), SITE(103876))}; call(G.pen5_2241, undefined, t154143, uint32_t(5)); }); Value r_69423 = Value(function(w11302, "r", 1, {i_69419}, 2)); Value mat5_69424 = Value(function(w11303, "mat5", 1, {K_69418, T4_69421}, 2)); Value acc_69425 = ({ const Value t154148 = K_69418; ({ const Value t154149[] = {({ const Value t154150 = T4_69421; ({ const Value t154151[] = {get(T4_69421, NM(867), SITE(103877))}; invoke(t154150, NM(633), SITE(103878), t154151, uint32_t(1)); }); })}; invoke(t154148, NM(233), SITE(103879), t154149, uint32_t(1)); }); }); const Value t154152 = K_69418; needObject(t154152); Value c2_69426 = get(t154152, NM(128), SITE(103880)); Value L3_69427 = get(t154152, NM(171), SITE(103881));
(void)({ const double t154153 = 1.0; set(c2_69426, NM(162), Value(t154153), SITE(103882)); t154153; });
(void)({ const Value t154154 = P14_69422; ({ const Value t154155[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f11303(listed({Value(222.0), Value(214.0), Value(190.0)}), K_69418, T4_69421)}; invoke(t154154, NM(82), SITE(103883), t154155, uint32_t(5)); }); });
(void)({ const Value t154156 = P14_69422; ({ const Value t154157[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f11303(listed({Value(170.0), Value(172.0), Value(168.0)}), K_69418, T4_69421)}; invoke(t154156, NM(245), SITE(103884), t154157, uint32_t(2)); }); });
(void)({ const Value t154158 = P14_69422; ({ const Value t154159[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_69425}; invoke(t154158, NM(82), SITE(103885), t154159, uint32_t(5)); }); });
(void)({ const Value t154160 = P14_69422; ({ const Value t154161[] = {({ const Value t154162 = get(i_69419, NM(64), SITE(103886)); truthy(t154162) ? t154162 : TX(8081); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t154163 = get(i_69419, NM(64), SITE(103887)); truthy(t154163) ? t154163 : TX(8081); }), SITE(103888)))))), ({ const Value t154164 = K_69418; ({ const Value t154165[] = {G.WHITE12_2231, Value(0.95)}; invoke(t154164, NM(233), SITE(103889), t154165, uint32_t(2)); }); })}; invoke(t154160, NM(37), SITE(103890), t154161, uint32_t(5)); }); });
(void)({ const Value t154166 = T4_69421; ({ const Value t154167[] = {B12_69420}; invoke(t154166, NM(419), SITE(103891), t154167, uint32_t(1)); }); });
{ double e_69431 = 0.0;
for (; (e_69431 < 3.0); (e_69431 = (e_69431 + 1.0))) {
{ double q2_69432 = 0.0;
for (; ({ double t154170 = q2_69432; (t154170 < (4.0 - e_69431)); }); (q2_69432 = (q2_69432 + 1.0))) {
(void)({ const Value t154171 = P14_69422; ({ const Value t154172[] = {Value(({ double t154173 = ((-6.3) + (q2_69432 * 0.42)); (t154173 + (e_69431 * 0.21)); })), Value((e_69431 * 0.32)), Value(0.38), Value(0.3), f11303(({ Value t154175 = G.FRUIT3_2294; element(t154175, Jmod(({ double t154174 = q2_69432; (t154174 + e_69431); }), 5.0)); }), K_69418, T4_69421), Value(true)}; invoke(t154171, NM(82), SITE(103892), t154172, uint32_t(6)); }); });
} }
} }
Value pot_69428 = get(({ const Value t154176[] = {Value(3.0)}; call(G.areca_2258, undefined, t154176, uint32_t(1)); }), NM(208), SITE(103893));
for (Walk t154177(listed({Value((-8.6)), Value(9.2)})); t154177.next();) { Value a2_69433 = t154177.now();
{
(void)({ const Value t154178 = P14_69422; ({ const Value t154179[] = {Value((num(a2_69433) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f11303(listed({Value(176.0), Value(108.0), Value(76.0)}), K_69418, T4_69421)}; invoke(t154178, NM(82), SITE(103894), t154179, uint32_t(5)); }); });
for (Walk t154180(pot_69428); t154180.next();) { Value g_69434 = t154180.now();
(void)({ const Value t154181 = P14_69422; ({ const Value t154182[] = {({ const Value t154183 = g_69434; ({ const Value t154184[] = {Value(function(w11304, "", 1, {a2_69433}, 2))}; invoke(t154183, NM(16), SITE(103895), t154184, uint32_t(1)); }); }), f11303(listed({Value(99.0), Value(119.0), Value(74.0)}), K_69418, T4_69421), Value(false)}; invoke(t154181, NM(245), SITE(103896), t154182, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154185 = G.littles6_2300; ({ const Value t154186[] = {K_69418, made(SHAPE(1783), {get(i_69419, NM(106), SITE(103897)), add(get(i_69419, NM(77), SITE(103898)), Value(11.4)), Value(45.0)}), made(SHAPE(1784), {({ const Value t154187 = P14_69422; ({ const Value t154188[] = {Value(11.4)}; invoke(t154187, NM(83), SITE(103899), t154188, uint32_t(1)); }); }), ({ const Value t154189 = P14_69422; ({ const Value t154190[] = {Value(0.0)}; invoke(t154189, NM(241), SITE(103900), t154190, uint32_t(1)); }); }), get(B12_69420, NM(235), SITE(103901)), get(T4_69421, NM(239), SITE(103902)), mat5_69424, Value(function(w11305, "shade", 0, {}, 0)), r_69423})}; invoke(t154185, NM(3023), SITE(103903), t154186, uint32_t(3)); }); });
if (less(f11302(Value(4.0), i_69419), Value(0.8), 0)) {
{ double e_69437 = 0.0;
for (; (e_69437 < 3.0); (e_69437 = (e_69437 + 1.0))) {
(void)({ const Value t154192[] = {P14_69422, Value(((-3.0) + (e_69437 * 0.6))), f11303(listed({Value(190.0), Value(58.0), Value(48.0)}), K_69418, T4_69421)}; call(G.stool_2297, undefined, t154192, uint32_t(3)); });
} }
}
if (less(get(L3_69427, NM(203), SITE(103904)), Value(0.01), 1)) {
(void)({ const Value t154193[] = {K_69418, P14_69422, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t154195 = G.NEON3_2236; element(t154195, ({ Value t154194 = listed({TX(43), TX(45), TX(2066)}); element(t154194, Jmod(num(get(i_69419, NM(106), SITE(103905))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2243, undefined, t154193, uint32_t(5)); });
}
return undefined;
}
// rainbow 76383
Value w11357(const Call& c) { Globals& G = *now_; (void)c;     Value K_69790 = c[0]; Value i_69791 = c[1]; Value T4_69792 = c[2]; 
const Value t155224 = T4_69792; needObject(t155224); Value r_69793 = get(t155224, NM(126), SITE(104488)); Value P14_69794 = ({ const Value t155225[] = {K_69790, T4_69792, Value((less(({ const Value t155226[] = {Value(1.0)}; call(r_69793, undefined, t155226, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2312, undefined, t155225, uint32_t(4)); }); const Value t155227 = K_69790; needObject(t155227); Value L3_69795 = get(t155227, NM(171), SITE(104489)); double rows3_69796 = 6.0; Value PAL_69797 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_69798 = Value(array());
(void)({ const Value t155228 = P14_69794; ({ const Value t155229[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t155230 = T4_69792; ({ const Value t155231[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t155230, NM(240), SITE(104490), t155231, uint32_t(1)); }); })}; invoke(t155228, NM(481), SITE(104491), t155229, uint32_t(2)); }); });
{ Box* y_69799 = box(Value((rows3_69796 - 1.0)));
for (bool t155232 = false;; t155232 = true) { if (t155232) { y_69799 = box(y_69799->v); (y_69799->v = Value((num(y_69799->v) - 1.0)));
 } if (!less(y_69799->v, Value(0.0), 3)) break;
{
double w_69800 = (38.0 - (num(y_69799->v) * 4.6));
{ Box* a2_69801 = box(Value(((-w_69800) + (2.0 * num(({ const Value t155236[] = {add(y_69799->v, Value(2.0))}; call(r_69793, undefined, t155236, uint32_t(1)); }))))));
for (bool t155235 = false;; t155235 = true) { if (t155235) { a2_69801 = box(a2_69801->v); (void)(a2_69801->v = ({ Value t155234 = a2_69801->v; add(t155234, Value((5.4 + (1.8 * num(({ const Value t155233[] = {get(i_69791, NM(106), SITE(104492)), y_69799->v, Value(double(i32(num(a2_69801->v)) | i32(0.0)))}; call(G.hash_226, undefined, t155233, uint32_t(3)); })))))); }));
 } if (!less(a2_69801->v, Value((w_69800 - 4.0)), 0)) break;
{
double b_69803 = (({ double t155237 = (num(y_69799->v) * 4.1); (t155237 + (0.8 * num(f11358(1.0, i_69791, y_69799, a2_69801)))); }) - 1.0); double ww_69804 = (4.4 + (1.4 * num(f11358(2.0, i_69791, y_69799, a2_69801)))); double h4_69805 = (less(f11358(3.0, i_69791, y_69799, a2_69801), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t155238 = P14_69794; ({ const Value t155239[] = {a2_69801->v, Value(b_69803), Value(ww_69804), Value(h4_69805), ({ const Value t155240 = T4_69792; ({ const Value t155241[] = {element(PAL_69797, double(i32((num(f11358(4.0, i_69791, y_69799, a2_69801)) * 9.0)) | i32(0.0)))}; invoke(t155240, NM(240), SITE(104493), t155241, uint32_t(1)); }); })}; invoke(t155238, NM(82), SITE(104494), t155239, uint32_t(5)); }); });
if (less(f11358(5.0, i_69791, y_69799, a2_69801), Value(0.6), 0)) {
(void)({ const Value t155242 = P14_69794; ({ const Value t155243[] = {listed({listed({Value((num(a2_69801->v) - 0.4)), Value(((b_69803 + h4_69805) - 0.1))}), listed({add(a2_69801->v, Value(0.5)), Value(((b_69803 + h4_69805) + 1.3))}), listed({Value((num(add(a2_69801->v, Value(ww_69804))) - 0.5)), Value(((b_69803 + h4_69805) + 1.3))}), listed({add(add(a2_69801->v, Value(ww_69804)), Value(0.4)), Value(((b_69803 + h4_69805) - 0.1))})}), ({ const Value t155244 = T4_69792; ({ const Value t155245[] = {({ Value t155246 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t155246, double(i32((num(f11358(6.0, i_69791, y_69799, a2_69801)) * 3.0)) | i32(0.0))); })}; invoke(t155244, NM(240), SITE(104495), t155245, uint32_t(1)); }); })}; invoke(t155242, NM(245), SITE(104496), t155243, uint32_t(2)); }); });
} else {
(void)({ const Value t155247 = P14_69794; ({ const Value t155248[] = {Value((num(a2_69801->v) - 0.1)), Value((b_69803 + h4_69805)), Value((ww_69804 + 0.2)), Value(0.4), ({ const Value t155249 = T4_69792; ({ const Value t155250[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t155249, NM(240), SITE(104497), t155250, uint32_t(1)); }); })}; invoke(t155247, NM(82), SITE(104498), t155248, uint32_t(5)); }); });
}
(void)({ const Value t155251 = P14_69794; ({ const Value t155252[] = {add(a2_69801->v, Value(0.6)), Value(((b_69803 + 0.5) + ((h4_69805 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t155253[] = {K_69790, f11358(7.0, i_69791, y_69799, a2_69801), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t155253, uint32_t(3)); })}; invoke(t155251, NM(82), SITE(104499), t155252, uint32_t(5)); }); });
(void)({ const Value t155254 = P14_69794; ({ const Value t155255[] = {Value((num(add(a2_69801->v, Value(ww_69804))) - 1.8)), Value((b_69803 + 0.5)), Value(1.0), Value(((h4_69805 > 4.0) ? 1.2 : 1.9)), ({ const Value t155256[] = {K_69790, f11358(8.0, i_69791, y_69799, a2_69801), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t155256, uint32_t(3)); })}; invoke(t155254, NM(82), SITE(104500), t155255, uint32_t(5)); }); });
if (less(f11358(9.0, i_69791, y_69799, a2_69801), Value(0.16), 0)) {
(void)({ const Value t155257 = P14_69794; ({ const Value t155258[] = {({ const Value t155259[] = {Value(double(i32((num(a2_69801->v) * 3.0)) | i32(0.0))), add(add(a2_69801->v, Value(ww_69804)), Value(0.6)), Value((b_69803 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2255, undefined, t155259, uint32_t(7)); }), ({ const Value t155260 = T4_69792; ({ const Value t155261[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t155260, NM(240), SITE(104501), t155261, uint32_t(1)); }); })}; invoke(t155257, NM(245), SITE(104502), t155258, uint32_t(2)); }); });
}
if (less(f11358(10.0, i_69791, y_69799, a2_69801), Value(0.3), 0)) {
(void)({ const Value t155262 = l_69798; ({ const Value t155263[] = {listed({add(a2_69801->v, Value((ww_69804 * 0.5))), Value(((b_69803 + h4_69805) - 0.4))})}; invoke(t155262, NM(2), SITE(104503), t155263, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t155264 = P14_69794; ({ const Value t155265[] = {listed({listed({listed({Value(((-3.0) + (num(y_69799->v) * 0.8))), Value(((num(y_69799->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_69799->v) * 0.8))), Value(((num(y_69799->v) * 4.1) + 2.1))})})}), ({ const Value t155266 = T4_69792; ({ const Value t155267[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t155266, NM(240), SITE(104504), t155267, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_69792, NM(235), SITE(104505))))))}; invoke(t155264, NM(246), SITE(104506), t155265, uint32_t(3)); }); });
}
} }
if (less(get(L3_69795, NM(203), SITE(104507)), Value(0.01), 1)) {
(void)({ const Value t155268[] = {K_69790, P14_69794, l_69798, G.WARM13_2309, Value(0.9), Value(2.4)}; call(G.lampRow_2292, undefined, t155268, uint32_t(6)); });
}
return undefined;
}
// dry 79389
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value d_71336 = c[0]; 
return Value(((0.2 * num(({ const Value t159387[] = {d_71336}; call(G.capeGreen_2404, undefined, t159387, uint32_t(1)); }))) - 0.04));
}
// day12 80448
Value w11687(const Call& c) { (void)c;     Value e_71623 = c[0]; 
return Value(less(get(e_71623, NM(203), SITE(107408)), Value(0.6), 0));
}
// flat4 80456
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value X_71638 = c[0]; Value z_71639 = c[1]; Value base10_71640 = c[2]; Value k_71641 = c[3]; Value sd_71642 = c[4]; 
Value n3_71643 = ({ const Value t160207[] = {sd_71642, k_71641, X_71638, Value(((num(z_71639) * 0.42) + 230.0)), Value(((num(z_71639) * 0.15) + 70.0)), Value(((num(z_71639) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160207, uint32_t(6)); }); double low9_71644 = ({ double t160208 = (num(base10_71640) - 0.9); (t160208 + ((Jmin(num(z_71639), 900.0) * 0.0012) * num(n3_71643))); });
if (less(z_71639, Value(3000.0), 0)) {
return Value(low9_71644);
}
Value on13_71645 = ({ const Value t160209[] = {({ const Value t160210[] = {sd_71642, add(k_71641, Value(160.0)), Value((num(X_71638) / 13000.0))}; call(G.noise_227, undefined, t160210, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_225, undefined, t160209, uint32_t(3)); }); Value r_71646 = ({ const Value t160211[] = {sd_71642, add(k_71641, Value(100.0)), X_71638, Value(((num(z_71639) * 0.3) + 900.0))}; call(G.ridge5_2450, undefined, t160211, uint32_t(4)); });
return Value((low9_71644 + ({ double t160213 = (num(on13_71645) * (less(z_71639, Value(5000.0), 0) ? 60.0 : (less(z_71639, Value(9000.0), 0) ? 190.0 : (less(z_71639, Value(20000.0), 0) ? 520.0 : 980.0)))); (t160213 * ({ double t160212 = (0.25 + ((0.6 * num(r_71646)) * num(r_71646))); (t160212 + (0.3 * num(n3_71643))); })); })));
}
// R3 82635
Value f11836(double x_72470, double d_72471, double h4_72472, Value f3_72473, Value P14_72465, Value b_72467) { 
(void)({ const Value t162513 = P14_72465; ({ const Value t162514[] = {listed({listed({Value((x_72470 - d_72471)), Value(0.0)}), listed({Value((x_72470 - d_72471)), Value((h4_72472 * 0.84))}), listed({Value((x_72470 - (d_72471 * 0.4))), Value((h4_72472 * 0.93))}), listed({Value(x_72470), Value(h4_72472)}), listed({Value((x_72470 + (d_72471 * 0.4))), Value((h4_72472 * 0.93))}), listed({Value((x_72470 + d_72471)), Value((h4_72472 * 0.84))}), listed({Value((x_72470 + d_72471)), Value(0.0)})}), f3_72473}; invoke(t162513, NM(245), SITE(108731), t162514, uint32_t(2)); }); });
(void)({ const Value t162515 = P14_72465; ({ const Value t162516[] = {listed({listed({Value((x_72470 - d_72471)), Value(0.0)}), listed({Value((x_72470 - (d_72471 * 2.1))), Value(0.0)}), listed({Value((x_72470 - d_72471)), Value((h4_72472 * 0.14))})}), b_72467}; invoke(t162515, NM(245), SITE(108732), t162516, uint32_t(2)); }); });
(void)({ const Value t162517 = P14_72465; ({ const Value t162518[] = {listed({listed({Value((x_72470 + d_72471)), Value(0.0)}), listed({Value((x_72470 + (d_72471 * 2.1))), Value(0.0)}), listed({Value((x_72470 + d_72471)), Value((h4_72472 * 0.14))})}), b_72467}; invoke(t162517, NM(245), SITE(108733), t162518, uint32_t(2)); }); });
(void)({ const Value t162519 = P14_72465; ({ const Value t162520[] = {Value((x_72470 - d_72471)), Value((h4_72472 * 0.4)), Value((d_72471 * 2.0)), Value((h4_72472 * 0.06)), b_72467, Value(false)}; invoke(t162519, NM(82), SITE(108734), t162520, uint32_t(6)); }); });
(void)({ const Value t162521 = P14_72465; ({ const Value t162522[] = {Value((x_72470 - d_72471)), Value((h4_72472 * 0.7)), Value(d_72471), Value((h4_72472 * 0.06)), b_72467, Value(false)}; invoke(t162521, NM(82), SITE(108735), t162522, uint32_t(6)); }); });
return undefined;
}
// ibis 83218
Value w11899(const Call& c) { (void)c;     Value K_72906 = c[0]; Value q2_72907 = c[1]; Value T4_72908 = c[2]; 
double n3_72909 = (4.0 + double(i32((num(({ const Value t163740 = T4_72908; ({ const Value t163741[] = {Value(1.0)}; invoke(t163740, NM(126), SITE(109554), t163741, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_72910 = (less(({ const Value t163742 = T4_72908; ({ const Value t163743[] = {Value(2.0)}; invoke(t163742, NM(126), SITE(109555), t163743, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_72911 = 0.0;
for (; (j_72911 < n3_72909); (j_72911 = (j_72911 + 1.0))) {
(void)({ const Value t163745 = K_72906; ({ const Value t163746[] = {TX(563), ({ Value t163752 = ({ Value t163749 = ({ Value t163747 = get(q2_72907, NM(77), SITE(109556)); add(t163747, Value(((j_72911 - (n3_72909 / 2.0)) * 0.8))); }); add(t163749, Value(((dir_72910 * 0.3) * std::sin(({ double t163748 = (num(get(K_72906, NM(123), SITE(109557))) * 0.4); (t163748 + j_72911); }))))); }); add(t163752, Value((0.4 * num(({ const Value t163750 = T4_72908; ({ const Value t163751[] = {Value((30.0 + j_72911))}; invoke(t163750, NM(126), SITE(109558), t163751, uint32_t(1)); }); }))))); }), ({ Value t163755 = get(q2_72907, NM(108), SITE(109559)); add(t163755, Value((1.6 * num(({ const Value t163753 = T4_72908; ({ const Value t163754[] = {Value((10.0 + j_72911))}; invoke(t163753, NM(126), SITE(109560), t163754, uint32_t(1)); }); }))))); }), made(SHAPE(1625), {Value(dir_72910), (less(({ const Value t163756 = T4_72908; ({ const Value t163757[] = {Value((20.0 + j_72911))}; invoke(t163756, NM(126), SITE(109561), t163757, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8324) : TX(8325))})}; invoke(t163745, NM(946), SITE(109562), t163746, uint32_t(4)); }); });
} }
return undefined;
}
// PT3 83719
Value w11929(const Call& c) { Globals& G = *now_; (void)c;     Value K_73062 = c[0]; Value i_73063 = c[1]; Value T4_73064 = c[2]; Value t164243 = c[3]; if (t164243.undef()) t164243 = Value(1.0); Value dir_73065 = t164243; 
(void)({ const double t164244 = 0.9; set(get(K_73062, NM(128), SITE(109903)), NM(162), Value(t164244), SITE(109904)); t164244; });
return ({ const Value t164245[] = {K_73062, get(T4_73064, NM(83), SITE(109905)), add(({ const Value t164246 = K_73062; ({ const Value t164247[] = {({ const Value t164248 = get(K_73062, NM(119), SITE(109906)); ({ const Value t164249[] = {get(i_73063, NM(77), SITE(109907))}; invoke(t164248, NM(40), SITE(109908), t164249, uint32_t(1)); }); }), get(i_73063, NM(108), SITE(109909))}; invoke(t164246, NM(297), SITE(109910), t164247, uint32_t(2)); }); }), Value(2.0)), get(T4_73064, NM(235), SITE(109911)), get(T4_73064, NM(48), SITE(109912)), dir_73065}; call(G.pen5_2241, undefined, t164245, uint32_t(6)); });
}
// firetower 85036
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value K_73677 = c[0]; Value i_73678 = c[1]; Value T4_73679 = c[2]; 
Value P14_73680 = ({ const Value t166012[] = {K_73677, T4_73679}; call(G.P04_2543, undefined, t166012, uint32_t(2)); }); const Value t166013 = T4_73679; needObject(t166013); Value mat5_73681 = get(t166013, NM(240), SITE(110826)); Value st4_73682 = ({ const Value t166014[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_73681, undefined, t166014, uint32_t(1)); }); double H6_73683 = 30.0;
(void)({ const Value t166015 = P14_73680; ({ const Value t166016[] = {({ Arr* t166017 = array(5); t166017->push(listed({listed({Value((-num(f12016(0.0, H6_73683)))), Value(0.0)}), listed({Value((-num(f12016(H6_73683, H6_73683)))), Value(H6_73683)})})); t166017->push(listed({listed({f12016(0.0, H6_73683), Value(0.0)}), listed({f12016(H6_73683, H6_73683), Value(H6_73683)})})); spread(t166017, ({ const Value t166018 = global(NM(154), SITE(110827)); ({ const Value t166019[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12017, "", 2, {Value(H6_73683)}, 2))}; invoke(t166018, NM(100), SITE(110828), t166019, uint32_t(2)); }); })); spread(t166017, ({ const Value t166020 = global(NM(154), SITE(110829)); ({ const Value t166021[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12018, "", 2, {Value(H6_73683)}, 2))}; invoke(t166020, NM(100), SITE(110830), t166021, uint32_t(2)); }); })); spread(t166017, ({ const Value t166022 = global(NM(154), SITE(110831)); ({ const Value t166023[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12019, "", 2, {Value(H6_73683)}, 2))}; invoke(t166022, NM(100), SITE(110832), t166023, uint32_t(2)); }); })); Value{t166017}; }), st4_73682, Value(1.2)}; invoke(t166015, NM(246), SITE(110833), t166016, uint32_t(3)); }); });
(void)({ const Value t166024 = P14_73680; ({ const Value t166025[] = {listed({({ const Value t166026 = global(NM(154), SITE(110834)); ({ const Value t166027[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12020, "", 2, {}, 2))}; invoke(t166026, NM(100), SITE(110835), t166027, uint32_t(2)); }); })}), ({ const Value t166028[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73681, undefined, t166028, uint32_t(1)); }), Value(1.3)}; invoke(t166024, NM(246), SITE(110836), t166025, uint32_t(3)); }); });
(void)({ const Value t166029 = P14_73680; ({ const Value t166030[] = {Value((-2.4)), Value(H6_73683), Value(4.8), Value(0.3), st4_73682}; invoke(t166029, NM(82), SITE(110837), t166030, uint32_t(5)); }); });
(void)({ const Value t166031 = P14_73680; ({ const Value t166032[] = {Value((-2.1)), Value((H6_73683 + 0.3)), Value(4.2), Value(2.6), ({ const Value t166033[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73681, undefined, t166033, uint32_t(1)); })}; invoke(t166031, NM(82), SITE(110838), t166032, uint32_t(5)); }); });
(void)({ const Value t166034 = P14_73680; ({ const Value t166035[] = {Value((-1.8)), Value((H6_73683 + 1.2)), Value(3.6), Value(1.1), ({ const Value t166036[] = {K_73677, Value(0.3)}; call(G.pane3_2240, undefined, t166036, uint32_t(2)); })}; invoke(t166034, NM(82), SITE(110839), t166035, uint32_t(5)); }); });
(void)({ const Value t166037 = P14_73680; ({ const Value t166038[] = {listed({listed({Value((-2.8)), Value((H6_73683 + 2.8))}), listed({Value(0.0), Value((H6_73683 + 4.8))}), listed({Value(2.8), Value((H6_73683 + 2.8))})}), ({ const Value t166039[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_73681, undefined, t166039, uint32_t(1)); })}; invoke(t166037, NM(245), SITE(110840), t166038, uint32_t(2)); }); });
(void)({ const Value t166040[] = {K_73677, P14_73680, listed({listed({Value(0.0), Value((H6_73683 + 5.0))})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166040, uint32_t(4)); });
return undefined;
}
// function 85038
Value w12017(const Call& c) { (void)c;   const double H6_73683 = num(c.fn->held_()[0]);  Value __73686 = c[0]; Value e_73687 = c[1]; 
return listed({listed({Value((-num(f12016((num(e_73687) * 5.0), H6_73683)))), Value((num(e_73687) * 5.0))}), listed({f12016(((num(e_73687) * 5.0) + 5.0), H6_73683), Value(((num(e_73687) * 5.0) + 5.0))})});
}
// function 85654
Value w12087(const Call& c) { Globals& G = *now_; (void)c;   const double cx_74148 = num(c.fn->held_()[0]); const double r_74145 = num(c.fn->held_()[1]); const double h4_74146 = num(c.fn->held_()[2]); const double d_74137 = num(c.fn->held_()[3]);  Value __74150 = c[0]; Value e_74151 = c[1]; 
double a2_74152 = ({ double t167513 = (num(e_74151) / 18.0); (t167513 * G.TAU43_2534); });
return listed({Value(f12086((cx_74148 + (std::cos(a2_74152) * r_74145)), d_74137)), Value((h4_74146 + ((std::sin(a2_74152) * r_74145) * 0.4)))});
}
// park4 85943
bool f12112(Value q2_74303, Value sd_74299) { Globals& G = *now_; 
return less(({ const Value t167958[] = {sd_74299, Value(2700.0), q2_74303}; call(G.hash_226, undefined, t167958, uint32_t(3)); }), Value(0.74), 1);
}
// glades 86237
Value w12151(const Call& c) { Globals& G = *now_; (void)c;     Value X_74442 = c[0]; Value z_74443 = c[1]; Value base10_74444 = c[2]; Value k_74445 = c[3]; Value sd_74446 = c[4]; 
Value q2_74447 = ({ const Value t168271[] = {sd_74446, add(Value(1440.0), k_74445), Value((num(X_74442) / ((num(z_74443) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t168271, uint32_t(3)); }); double up6_74448 = Jmax(0.0, (num(base10_74444) - 5.5));
if (less(z_74443, Value(58.0), 0)) {
return Value(({ double t168272 = ((G.CANAL_2622 + 1.0) + up6_74448); Jmax(t168272, ((num(base10_74444) - 1.0) - (up6_74448 * 0.2))); }));
}
if (less(z_74443, Value(78.0), 0)) {
return Value(((G.CANAL_2622 + up6_74448) - 1.5));
}
return Value(({ double t168275 = (({ double t168274 = G.CANAL_2622; (t168274 + (up6_74448 * num(({ const Value t168273[] = {z_74443, Value(700.0), Value(90.0)}; call(G.ease_225, undefined, t168273, uint32_t(3)); })))); }) + 0.5); (t168275 + (0.22 * num(q2_74447))); }));
}
// function 86432
Value w12165(const Call& c) { (void)c;     Value e_74466 = c[0]; 
return Value(less(get(e_74466, NM(203), SITE(112074)), Value(0.3), 1));
}
// species 86502
Value w12169(const Call& c) { (void)c;     Value r_74470 = c[0]; 
return (less(r_74470, Value(0.4), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : (less(r_74470, Value(0.6), 0) ? listed({TX(2050), Value(8.0), Value(12.0)}) : (less(r_74470, Value(0.8), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(9.0)}))));
}
// row3 87155
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value x_74530 = c[0]; Value n3_74531 = c[1]; Value t168351 = c[2]; if (t168351.undef()) t168351 = Value(G.ROOM9_2639); Value d_74532 = t168351; 
return ({ const Value t168352 = global(NM(154), SITE(112157)); ({ const Value t168353[] = {made(SHAPE(11), {add(n3_74531, Value(1.0))}), Value(function(w12210, "", 2, {x_74530, d_74532}, 2))}; invoke(t168352, NM(100), SITE(112158), t168353, uint32_t(2)); }); });
}
// W8 87869
double f12287(double u_74875, Value w_74868) { 
return (num(w_74868) * ((0.34 + (0.16 * Jpow(((2.0 * u_74875) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_74875) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// r 88197
Value f12322(double i_75130, Value sd_75117, Box* s2_75120) { Globals& G = *now_; 
return ({ const Value t169453[] = {add(sd_75117, Value((num(s2_75120->v) * 11.0))), Value(63.0), Value(i_75130)}; call(G.hash_226, undefined, t169453, uint32_t(3)); });
}
// juggler 88610
Value w12378(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75341 = c[0]; 
if (less(get(E2_75341, NM(923), SITE(113040)), Value(0.35), 0)) {
return undefined;
}
(void)({ const Value t170016 = E2_75341; ({ const Value t170017[] = {Value(1.0), Value(0.0), made(SHAPE(1853), {TX(1119), Value(1.0), Value(2.0), TX(8491), TX(8492), Value(0.0)})}; invoke(t170016, NM(909), SITE(113041), t170017, uint32_t(3)); }); });
{ double k_75342 = 0.0;
for (; (k_75342 < 7.0); (k_75342 = (k_75342 + 1.0))) {
{
Value b_75343 = ({ const Value t170019[] = {({ Value t170020 = get(E2_75341, NM(122), SITE(113042)); add(t170020, Value((k_75342 * 0.52))); }), Value(3.64)}; call(G.flight2_2725, undefined, t170019, uint32_t(2)); });
(void)({ const Value t170021[] = {E2_75341, Value(({ double t170023 = (truthy(double(i32(num(get(b_75343, NM(115), SITE(113043)))) & i32(1.0))) ? 1.0 : (-1.0)); (t170023 * num(({ const Value t170022[] = {Value((-0.35)), Value(0.35), get(b_75343, NM(853), SITE(113044))}; call(G.mix3_223, undefined, t170022, uint32_t(3)); }))); })), add(Value(1.1), get(b_75343, NM(182), SITE(113045))), ({ Value t170024 = listed({listed({Value(230.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(200.0), Value(70.0)}), listed({Value(90.0), Value(170.0), Value(200.0)})}); element(t170024, Jmod(k_75342, 3.0)); }), Value(0.07)}; call(G.ball3_2728, undefined, t170021, uint32_t(5)); });
}
} }
for (Walk t170025(({ const Value t170027 = listed({Value((-2.6)), Value(2.5), Value(3.2)}); invoke(t170027, NM(51), SITE(113046), nullptr, uint32_t(0)); })); t170025.next();) { const Value t170026 = listOf(t170025.now()); Value i_75344 = element(t170026, 0.0); Value x_75345 = element(t170026, 1.0);
(void)({ const Value t170028[] = {E2_75341, add(Value(2.0), i_75344), x_75345, made(SHAPE(4), {element(listed({TX(791), TX(974), TX(60)}), i_75344), Value((less(x_75345, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.kid2_2729, undefined, t170028, uint32_t(4)); });
}
return undefined;
}
// may 90540
Value w12464(const Call& c) { (void)c;   const Value h4_75599 = c.fn->held_()[0]; const Value w_75588 = c.fn->held_()[1];  Value X_75603 = c[0]; Value z_75604 = c[1]; 
return Value((f3023(h4_75599, X_75603, z_75604, get(w_75588, NM(106), SITE(113406))) - 10.0));
}
// function 93941
Value w12685(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_76767 = c.fn->held_()[0]; const Value K_76764 = c.fn->held_()[1]; const Value P14_76770 = c.fn->held_()[2];  Value t_76771 = c[0]; Value a2_76772 = c[1]; Value b_76773 = c[2]; Value h4_76774 = c[3]; Value col_76775 = c[4]; Value t173569 = c[5]; if (t173569.undef()) t173569 = TX(11); Value al_76776 = t173569; Value t173570 = c[6]; if (t173570.undef()) t173570 = Value(700.0); Value w_76777 = t173570; 
if (((num(h4_76774) * num(m3_76767)) < 3.2)) {
return undefined;
}
const Value t173571 = K_76764; needObject(t173571); Value c2_76778 = get(t173571, NM(128), SITE(115184));
(void)({ const Value t173573 = ({ const Value t173572[] = {Value((num(h4_76774) * num(m3_76767))), w_76777}; call(G.JF_2955, undefined, t173572, uint32_t(2)); }); set(c2_76778, NM(24), t173573, SITE(115185)); t173573; });
(void)({ const Value t173574 = al_76776; set(c2_76778, NM(28), t173574, SITE(115186)); t173574; });
(void)({ const Value t173575 = col_76775; set(c2_76778, NM(25), t173575, SITE(115187)); t173575; });
(void)({ const Value t173576 = c2_76778; ({ const Value t173577[] = {t_76771, ({ const Value t173578 = P14_76770; ({ const Value t173579[] = {a2_76772}; invoke(t173578, NM(83), SITE(115188), t173579, uint32_t(1)); }); }), ({ const Value t173580 = P14_76770; ({ const Value t173581[] = {b_76773}; invoke(t173580, NM(241), SITE(115189), t173581, uint32_t(1)); }); })}; invoke(t173576, NM(29), SITE(115190), t173577, uint32_t(3)); }); });
(void)({ const Value t173582 = TX(12); set(c2_76778, NM(28), t173582, SITE(115191)); t173582; });
return undefined;
}
// torii 94129
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value K_76952 = c[0]; Value P14_76953 = c[1]; Value x_76954 = c[2]; Value h4_76955 = c[3]; Value t173889 = c[4]; if (t173889.undef()) t173889 = G.VERM_2950; Value q2_76956 = t173889; Value t173890 = c[5]; if (t173890.undef()) t173890 = Value(object()); Value o_76957 = t173890; 
Value f3_76958 = ({ const Value t173892 = get(o_76957, NM(161), SITE(115345)); truthy(t173892) ? t173892 : ({ const Value t173891[] = {K_76952}; call(G.near6_2238, undefined, t173891, uint32_t(1)); }); }); Value col_76959 = ({ const Value t173893[] = {q2_76956}; call(f3_76958, undefined, t173893, uint32_t(1)); }); Value dk_76960 = ({ const Value t173894[] = {((equal(get(o_76957, NM(188), SITE(115347)), Value(1.0)) || !truthy(get(o_76957, NM(188), SITE(115348)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_76957, NM(188), SITE(115346)))}; call(f3_76958, undefined, t173894, uint32_t(1)); }); double s2_76961 = (num(h4_76955) * 0.36); double w_76962 = (num(h4_76955) * 0.042); double W8_76963 = (num(h4_76955) * 0.66); double y_76964 = (num(h4_76955) * 0.9); Value P210_76965 = P14_76953;

(void)({ const Value t173895 = P14_76953; ({ const Value t173896[] = {Value(({ double t173897 = (num(x_76954) - s2_76961); (t173897 - (num(h4_76955) * 0.1)); })), Value((num(h4_76955) * 0.7)), Value(((s2_76961 + (num(h4_76955) * 0.1)) * 2.0)), Value((num(h4_76955) * 0.056)), col_76959}; invoke(t173895, NM(82), SITE(115349), t173896, uint32_t(5)); }); });
(void)f12728((-1.0), P210_76965, x_76954, s2_76961, w_76962, y_76964, col_76959);
(void)f12728(1.0, P210_76965, x_76954, s2_76961, w_76962, y_76964, col_76959);
(void)({ const Value t173898 = P14_76953; ({ const Value t173899[] = {Value((num(x_76954) - (num(h4_76955) * 0.03))), Value((num(h4_76955) * 0.75)), Value((num(h4_76955) * 0.06)), Value((num(h4_76955) * 0.14)), col_76959}; invoke(t173898, NM(82), SITE(115350), t173899, uint32_t(5)); }); });
(void)({ const Value t173900 = P14_76953; ({ const Value t173901[] = {Value((num(x_76954) - (W8_76963 * 0.9))), Value((num(h4_76955) * 0.88)), Value((W8_76963 * 1.8)), Value((num(h4_76955) * 0.046)), col_76959}; invoke(t173900, NM(82), SITE(115351), t173901, uint32_t(5)); }); });
(void)({ const Value t173902 = P14_76953; ({ const Value t173903[] = {listed({listed({Value((num(x_76954) - W8_76963)), Value(({ double t173904 = (num(h4_76955) * 0.965); (t173904 + (num(h4_76955) * 0.03)); }))}), listed({Value((num(x_76954) - (W8_76963 * 0.5))), Value((num(h4_76955) * 0.925)), x_76954, Value((num(h4_76955) * 0.925))}), listed({add(x_76954, Value((W8_76963 * 0.5))), Value((num(h4_76955) * 0.925)), add(x_76954, Value(W8_76963)), Value(({ double t173905 = (num(h4_76955) * 0.965); (t173905 + (num(h4_76955) * 0.03)); }))}), listed({add(x_76954, Value((W8_76963 * 1.02))), Value(({ double t173906 = (num(h4_76955) * 1.02); (t173906 + (num(h4_76955) * 0.02)); }))}), listed({add(x_76954, Value((W8_76963 * 0.5))), Value((num(h4_76955) * 0.985)), x_76954, Value((num(h4_76955) * 0.985))}), listed({Value((num(x_76954) - (W8_76963 * 0.5))), Value((num(h4_76955) * 0.985)), Value((num(x_76954) - (W8_76963 * 1.02))), Value(({ double t173907 = (num(h4_76955) * 1.02); (t173907 + (num(h4_76955) * 0.02)); }))})}), (truthy(get(o_76957, NM(891), SITE(115352))) ? col_76959 : dk_76960)}; invoke(t173902, NM(481), SITE(115353), t173903, uint32_t(2)); }); });
if (!truthy(get(o_76957, NM(891), SITE(115354)))) {
for (Walk t173908(listed({Value((-1.0)), Value(1.0)})); t173908.next();) { Value d_76968 = t173908.now();
(void)({ const Value t173909 = P14_76953; ({ const Value t173910[] = {Value((num(add(x_76954, Value((num(d_76968) * s2_76961)))) - (w_76962 * 1.15))), Value(0.0), Value((w_76962 * 2.3)), Value((num(h4_76955) * 0.075)), dk_76960}; invoke(t173909, NM(82), SITE(115355), t173910, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t173911 = get(o_76957, NM(64), SITE(115356)); !truthy(t173911) ? t173911 : Value(((num(h4_76955) * num(get(P14_76953, NM(235), SITE(115357)))) > 34.0)); }))) {
{
(void)({ const Value t173912 = P14_76953; ({ const Value t173913[] = {Value((num(x_76954) - (num(h4_76955) * 0.055))), Value((num(h4_76955) * 0.745)), Value((num(h4_76955) * 0.11)), Value((num(h4_76955) * 0.15)), ({ const Value t173914[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_76958, undefined, t173914, uint32_t(1)); })}; invoke(t173912, NM(82), SITE(115358), t173913, uint32_t(5)); }); });
(void)({ const Value t173915[] = {K_76952, P14_76953, get(o_76957, NM(64), SITE(115359)), x_76954, Value((num(h4_76955) * 0.89)), Value((num(h4_76955) * 0.065)), ({ const Value t173916 = K_76952; ({ const Value t173917[] = {({ const Value t173918 = get(K_76952, NM(171), SITE(115360)); ({ const Value t173919[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t173918, NM(267), SITE(115361), t173919, uint32_t(1)); }); })}; invoke(t173916, NM(233), SITE(115362), t173917, uint32_t(1)); }); })}; call(G.down2_2964, undefined, t173915, uint32_t(7)); });
}
}
if (truthy(get(o_76957, NM(1656), SITE(115363)))) {
(void)({ const Value t173920[] = {K_76952, P14_76953, Value((num(x_76954) - s2_76961)), add(x_76954, Value(s2_76961)), Value((num(h4_76955) * 0.7)), Value((num(h4_76955) * 0.06))}; call(G.rope_2977, undefined, t173920, uint32_t(6)); });
}
return undefined;
}
// cats 98344
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value K_78513 = c[0]; Value q2_78514 = c[1]; Value T4_78515 = c[2]; 
double n3_78516 = (1.0 + double(i32((num(({ const Value t177546 = T4_78515; ({ const Value t177547[] = {Value(1.0)}; invoke(t177546, NM(126), SITE(117163), t177547, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C5_78517 = listed({TX(8622), TX(80), TX(2119), TX(7452), TX(8623)});
{ Box* e_78519 = box(Value(0.0));
for (bool t177548 = false;; t177548 = true) { if (t177548) { e_78519 = box(e_78519->v); (e_78519->v = Value((num(e_78519->v) + 1.0)));
 } if (!less(e_78519->v, Value(n3_78516), 0)) break;
{
bool w_78520 = less(({ const Value t177549 = T4_78515; ({ const Value t177550[] = {add(Value(3.0), e_78519->v)}; invoke(t177549, NM(126), SITE(117164), t177550, uint32_t(1)); }); }), Value(0.35), 0);
if (w_78520) {
(void)({ const Value t177551[] = {K_78513, get(q2_78514, NM(77), SITE(117165)), get(q2_78514, NM(108), SITE(117166)), ({ double t177552 = (num(get(q2_78514, NM(110), SITE(117167))) * 3.0); add(Value(t177552), e_78519->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w12975, "", 3, {K_78513, q2_78514, C5_78517, Value(reinterpret_cast<uint64_t>(e_78519), 0)}, 2))}; call(G.goes_3076, undefined, t177551, uint32_t(8)); });
} else {
(void)({ const Value t177553 = K_78513; ({ const Value t177554[] = {TX(1270), ({ Value t177555 = get(q2_78514, NM(77), SITE(117168)); add(t177555, Value(((num(e_78519->v) - (n3_78516 / 2.0)) * 0.9))); }), get(q2_78514, NM(108), SITE(117169)), made(SHAPE(1625), {Value((less(({ const Value t177556 = T4_78515; ({ const Value t177557[] = {add(Value(6.0), e_78519->v)}; invoke(t177556, NM(126), SITE(117170), t177557, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C5_78517, ({ const Value t177558[] = {({ Value t177559 = get(q2_78514, NM(110), SITE(117171)); add(t177559, e_78519->v); }), Value(5.0)}; call(G.mod2_3019, undefined, t177558, uint32_t(2)); }))})}; invoke(t177553, NM(946), SITE(117172), t177554, uint32_t(4)); }); });
}
}
} }
Value P14_78518 = ({ const Value t177560[] = {K_78513, T4_78515}; call(G.at7_3111, undefined, t177560, uint32_t(2)); });
(void)({ const Value t177561 = P14_78518; ({ const Value t177562[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t177564 = ({ const Value t177563[] = {K_78513}; call(G.near6_2238, undefined, t177563, uint32_t(1)); }); ({ const Value t177565[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t177564, undefined, t177565, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78518, NM(235), SITE(117173))))))}; invoke(t177561, NM(246), SITE(117174), t177562, uint32_t(3)); }); });
return undefined;
}
// function 98348
Value w12975(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78513 = c.fn->held_()[0]; const Value q2_78514 = c.fn->held_()[1]; const Value C5_78517 = c.fn->held_()[2]; Box* e_78519 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_78521 = c[0]; Value d_78522 = c[1]; Value u_78523 = c[2]; 
return ({ const Value t177566 = K_78513; ({ const Value t177567[] = {TX(910), X_78521, get(q2_78514, NM(108), SITE(117175)), made(SHAPE(1608), {d_78522, Value((num(u_78523) * 9.0)), element(C5_78517, ({ const Value t177568[] = {({ Value t177569 = get(q2_78514, NM(110), SITE(117176)); add(t177569, e_78519->v); }), Value(5.0)}; call(G.mod2_3019, undefined, t177568, uint32_t(2)); }))})}; invoke(t177566, NM(946), SITE(117177), t177567, uint32_t(4)); }); });
}
// dango 98772
Value w13021(const Call& c) { Globals& G = *now_; (void)c;     Value K_78844 = c[0]; Value q2_78845 = c[1]; Value T4_78846 = c[2]; 
Value P14_78847 = ({ const Value t178569[] = {K_78844, T4_78846}; call(G.at7_3111, undefined, t178569, uint32_t(2)); }); Value f3_78848 = ({ const Value t178570[] = {K_78844}; call(G.near6_2238, undefined, t178570, uint32_t(1)); });
(void)({ const Value t178571 = T4_78846; ({ const Value t178572[] = {get(T4_78846, NM(7), SITE(117763)), get(T4_78846, NM(8), SITE(117764)), Value(1.8)}; invoke(t178571, NM(315), SITE(117765), t178572, uint32_t(3)); }); });
(void)({ const Value t178573[] = {K_78844, P14_78847, Value(2.8), ({ Value t178575 = listed({TX(8614), TX(8669), TX(8670), TX(2278)}); element(t178575, ({ const Value t178574[] = {get(q2_78845, NM(110), SITE(117766)), Value(4.0)}; call(G.mod2_3019, undefined, t178574, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_78845, NM(110), SITE(117767))}; call(G.stand4_3118, undefined, t178573, uint32_t(7)); });
(void)({ const Value t178576 = P14_78847; ({ const Value t178577[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t178578[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_78848, undefined, t178578, uint32_t(1)); })}; invoke(t178576, NM(82), SITE(117768), t178577, uint32_t(5)); }); });
(void)({ double t178579 = (num(get(q2_78845, NM(77), SITE(117769))) - 0.5); Value t178580 = add(get(q2_78845, NM(108), SITE(117770)), Value(0.3)); Value t178581 = get(q2_78845, NM(110), SITE(117771)); f3636(K_78844, Value(t178579), t178580, t178581, made(SHAPE(1921), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t178582 = K_78844; ({ const Value t178583[] = {add(get(q2_78845, NM(77), SITE(117772)), Value(2.3)), Value((num(get(q2_78845, NM(108), SITE(117773))) - 0.1)), ({ Obj* t178584 = object(3); copyInto(t178584, ({ const Value t178585 = K_78844; ({ const Value t178586[] = {add(get(q2_78845, NM(110), SITE(117774)), Value(2.0))}; invoke(t178585, NM(353), SITE(117775), t178586, uint32_t(1)); }); })); t178584->put(NM(113), TX(866)); t178584->put(NM(114), Value(1.0)); Value{t178584}; })}; invoke(t178582, NM(125), SITE(117776), t178583, uint32_t(3)); }); });
Value c2_78849 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t178587 = P14_78847; ({ const Value t178588[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t178589[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_78848, undefined, t178589, uint32_t(1)); }), Value(1.3)}; invoke(t178587, NM(246), SITE(117777), t178588, uint32_t(3)); }); });
(void)({ const Value t178590 = P14_78847; ({ const Value t178591[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t178592[] = {element(c2_78849, 0.0)}; call(f3_78848, undefined, t178592, uint32_t(1)); })}; invoke(t178590, NM(245), SITE(117778), t178591, uint32_t(2)); }); });
return undefined;
}
// softly2 99681
Value w13121(const Call& c) { (void)c;     Value z_79381 = c[0]; Value f3_79382 = c[1]; 
if (less(z_79381, Value(100.0), 0)) {
return ({ const Value t179835[] = {Value(0.0)}; call(f3_79382, undefined, t179835, uint32_t(1)); });
}
double r_79383 = Jmin((num(z_79381) * 0.42), 520.0);
return Value((num(({ Value t179846 = ({ Value t179844 = ({ Value t179842 = ({ Value t179840 = ({ Value t179838 = ({ const Value t179836[] = {Value((-r_79383))}; call(f3_79382, undefined, t179836, uint32_t(1)); }); add(t179838, ({ const Value t179837[] = {Value(((-r_79383) * 0.6))}; call(f3_79382, undefined, t179837, uint32_t(1)); })); }); add(t179840, ({ const Value t179839[] = {Value(((-r_79383) * 0.2))}; call(f3_79382, undefined, t179839, uint32_t(1)); })); }); add(t179842, ({ const Value t179841[] = {Value((r_79383 * 0.2))}; call(f3_79382, undefined, t179841, uint32_t(1)); })); }); add(t179844, ({ const Value t179843[] = {Value((r_79383 * 0.6))}; call(f3_79382, undefined, t179843, uint32_t(1)); })); }); add(t179846, ({ const Value t179845[] = {Value(r_79383)}; call(f3_79382, undefined, t179845, uint32_t(1)); })); })) / 6.0));
}
// draw 101557
Value w13250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_79917 = c[0]; Value K_79918 = c[1]; Value s2_79919 = c[2]; Value time_79920 = c[3]; 
Value M7_79921 = construct(global(NM(396), SITE(119128)), nullptr, uint32_t(0));
for (Walk t180739(({ const Value t180740 = get(get(A3_79917, NM(1668), SITE(119129)), NM(197), SITE(119130)); invoke(t180740, NM(1296), SITE(119131), nullptr, uint32_t(0)); })); t180739.next();) { Value q2_79925 = t180739.now();
for (Walk t180741(get(q2_79925, NM(440), SITE(119132))); t180741.next();) { Value i_79926 = t180741.now();
if (truthy(({ Value t180743; t180743 = ({ const Value t180745 = ({ const Value t180744 = i_79926; if (t180744.none()) goto L180742; get(t180744, NM(790), SITE(119133)); }); if (t180745.none()) goto L180742; get(t180745, NM(505), SITE(119134)); }); L180742: t180743; }))) {
{
Value e_79927 = ({ const Value t180746 = M7_79921; ({ const Value t180747[] = {get(get(i_79926, NM(790), SITE(119135)), NM(77), SITE(119136))}; invoke(t180746, NM(176), SITE(119137), t180747, uint32_t(1)); }); });
if (!truthy(e_79927)) {
(void)({ const Value t180748 = M7_79921; ({ const Value t180749[] = {get(get(i_79926, NM(790), SITE(119138)), NM(77), SITE(119139)), (e_79927 = made(SHAPE(1939), {get(i_79926, NM(790), SITE(119140)), construct(global(NM(396), SITE(119141)), nullptr, uint32_t(0)), construct(global(NM(396), SITE(119142)), nullptr, uint32_t(0))}))}; invoke(t180748, NM(179), SITE(119143), t180749, uint32_t(2)); }); });
}
(void)({ const Value t180750 = get(e_79927, NM(182), SITE(119144)); ({ const Value t180751[] = {get(q2_79925, NM(135), SITE(119145)), get(get(i_79926, NM(790), SITE(119146)), NM(182), SITE(119147))}; invoke(t180750, NM(179), SITE(119148), t180751, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_79926, NM(790), SITE(119149)), NM(394), SITE(119150)), SITE(119151)))) {
(void)({ const Value t180752 = get(e_79927, NM(112), SITE(119152)); ({ const Value t180753[] = {get(q2_79925, NM(135), SITE(119153)), get(get(i_79926, NM(790), SITE(119154)), NM(394), SITE(119155))}; invoke(t180752, NM(179), SITE(119156), t180753, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_79921, NM(177), SITE(119157)))) {
return Value(0.0);
}
Value L3_79922 = get(self, NM(171), SITE(119158)); Value T4_79923 = get(A3_79917, NM(1433), SITE(119159)); Value E2_79924 = get(A3_79917, NM(805), SITE(119160));
(void)({ const double t180754 = 0.0; set(L3_79922, NM(115), Value(t180754), SITE(119161)); t180754; });
(void)({ const Value t180756 = ({ Arr* t180755 = array(1); spread(t180755, E2_79924); Value{t180755}; }); set(self, NM(805), t180756, SITE(119162)); t180756; });
(void)({ const Value t180757 = Value(array()); set(self, NM(258), t180757, SITE(119163)); t180757; });
(void)({ const Value t180759 = ({ const Value t180758[] = {get(get(K_79918, NM(171), SITE(119164)), NM(203), SITE(119165)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t180758, uint32_t(3)); }); set(self, NM(203), t180759, SITE(119166)); t180759; });
for (Walk t180760(({ const Value t180762 = M7_79921; invoke(t180762, NM(1296), SITE(119169), nullptr, uint32_t(0)); })); t180760.next();) { const Value t180761 = t180760.now(); needObject(t180761); Value l_79928 = get(t180761, NM(183), SITE(119167)); Value h4_79929 = get(t180761, NM(182), SITE(119168));
{
if (truthy(get(l_79928, NM(1778), SITE(119170)))) {
{
(void)({ const Value t180763 = self; ({ const Value t180764[] = {l_79928, ({ const Value t180765 = M7_79921; ({ const Value t180766[] = {get(l_79928, NM(77), SITE(119171))}; invoke(t180765, NM(176), SITE(119172), t180766, uint32_t(1)); }); }), T4_79923, E2_79924, s2_79919, time_79920}; invoke(t180763, NM(1778), SITE(119173), t180764, uint32_t(6)); }); });
continue;
}
}
Value t_79930 = f63(l_79928, time_79920);
if (!truthy(t_79930)) {
continue;
}
Value r_79931 = Value(function(w13251, "r", 1, {l_79928}, 2)); double len2_79932 = (num(get(t_79930, NM(169), SITE(119174))) - 0.8); Value o_79933 = ({ Value t180768 = get(l_79928, NM(394), SITE(119175)); add(t180768, Value((less(get(l_79928, NM(299), SITE(119178)), Value(4.0), 1) ? (({ Value t180767 = get(t_79930, NM(114), SITE(119176)); (num(t180767) * num(get(l_79928, NM(299), SITE(119177)))); }) * 0.46) : 0.0))); }); double end_79934 = (num(get(l_79928, NM(345), SITE(119179))) - 6.0);
{ double j_79945 = 0.0;
for (; ({ double t180770 = j_79945; less(Value(t180770), get(t_79930, NM(115), SITE(119180)), 0); }); (j_79945 = (j_79945 + 1.0))) {
{
double X_79946 = ({ Value t180773 = get(t_79930, NM(7), SITE(119181)); (num(t180773) - ({ double t180772 = ({ Value t180771 = get(t_79930, NM(114), SITE(119182)); (num(t180771) * (j_79945 + 0.5)); }); (t180772 * num(get(t_79930, NM(169), SITE(119183)))); })); });
if ((((X_79946 < (num(s2_79919) - 160.0)) || less(Value(X_79946), add(s2_79919, Value(2500.0)), 1)) || (std::fabs((X_79946 - num(get(l_79928, NM(77), SITE(119184))))) > end_79934))) {
continue;
}
Value f3_79947 = f13252((X_79946 + ((num(get(t_79930, NM(114), SITE(119185))) * len2_79932) / 2.0)), h4_79929, l_79928, end_79934, T4_79923, o_79933, E2_79924); Value b_79948 = f13252((X_79946 - ((num(get(t_79930, NM(114), SITE(119186))) * len2_79932) / 2.0)), h4_79929, l_79928, end_79934, T4_79923, o_79933, E2_79924);
if ((!truthy(f3_79947) || !truthy(b_79948))) {
continue;
}
(void)({ const Value t180774 = self; ({ const Value t180775[] = {get(l_79928, NM(85), SITE(119187)), Value(j_79945), get(t_79930, NM(115), SITE(119188)), f3_79947, b_79948, r_79931, Value((X_79946 - num(s2_79919))), get(l_79928, NM(106), SITE(119189))}; invoke(t180774, NM(2675), SITE(119190), t180775, uint32_t(8)); }); });
}
} }
}
}
return get(L3_79922, NM(115), SITE(119191));
}
// bar 102830
Value w13302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80200 = c[0]; Value y02_80201 = c[1]; Value d0_80202 = c[2]; Value X12_80203 = c[3]; Value y12_80204 = c[4]; Value d1_80205 = c[5]; Value w_80206 = c[6]; Value c2_80207 = c[7]; Value k_80208 = c[8]; 
(void)({ const Value t181045 = self; ({ const Value t181046[] = {listed({listed({X02_80200, y02_80201, d0_80202}), listed({X12_80203, y12_80204, d1_80205}), listed({X12_80203, add(y12_80204, w_80206), d1_80205}), listed({X02_80200, add(y02_80201, w_80206), d0_80202})}), c2_80207, k_80208}; invoke(t181045, NM(644), SITE(119344), t181046, uint32_t(3)); }); });
return undefined;
}
// closed 105811
Value w13527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81566 = c[0]; Value b_81567 = c[1]; 
return ({ const Value t184354 = ({ const Value t184353[] = {get(self, NM(4), SITE(121120)), a2_81566, b_81567}; call(G.locksNear_2649, undefined, t184353, uint32_t(3)); }); ({ const Value t184355[] = {Value(function(w13528, "", 1, {}, 2))}; invoke(t184354, NM(16), SITE(121121), t184355, uint32_t(1)); }); });
}
// W8 105899
Value f13546(Value f3_81654, Value v_81655, Value S03_81635) { 
return listed({Value((num(({ double t184504 = Jmod(num(S03_81635), 4000.0); add(Value(t184504), get(f3_81654, NM(77), SITE(121285))); })) - num(S03_81635))), v_81655});
}
Value w13546(const Call& c) { (void)c; const Value S03_81635 = c.fn->held_()[0]; return Value(f13546(c[0], c[1], S03_81635)); }
// function 106011
Value w13582(const Call& c) { (void)c;     Value f3_81796 = c[0]; 
return add(get(f3_81796, NM(1678), SITE(121386)), Value(1.4));
}
// function 106511
Value w13722(const Call& c) { (void)c;   const Value k_82504 = c.fn->held_()[0];  Value p_82518 = c[0]; Value o2_82519 = c[1]; Value y_82520 = c[2]; 
return ({ const Value t185682 = k_82504; ({ const Value t185683[] = {p_82518, o2_82519, Value((num(y_82520) - num(get(p_82518, NM(200), SITE(121900)))))}; invoke(t185682, NM(3137), SITE(121901), t185683, uint32_t(3)); }); });
}
// F6 106936
Value f13784(Value s2_82877, Value sc_82864, Value out10_82865) { 
return ({ const Value t186267 = sc_82864; ({ const Value t186268[] = {s2_82877, out10_82865}; invoke(t186267, NM(173), SITE(122482), t186268, uint32_t(2)); }); });
}
// LANE 108350
Value w13842(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE3_3508;
}
// go 108489
Value w13869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t186607 = 3.4; set(self, NM(77), Value(t186607), SITE(122740)); t186607; });
(void)({ const double t186608 = 1.5; set(self, NM(112), Value(t186608), SITE(122741)); t186608; });
(void)({ const double t186609 = 0.0; set(self, NM(122), Value(t186609), SITE(122742)); t186609; });
(void)({ const Value t186610 = null; set(self, NM(633), t186610, SITE(122743)); t186610; });
(void)({ const double t186611 = 0.0; set(self, NM(101), Value(t186611), SITE(122744)); t186611; });
return undefined;
}
// japan 110175
Value w13921(const Call& c) { (void)c;     Value R3_83361 = c[0]; 
return (truthy(get(R3_83361, NM(1639), SITE(123153))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// wall 110563
Value w13962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83476 = c[0]; 
if (truthy(({ const Value t187562 = get(self, NM(325), SITE(123435)); truthy(t187562) ? t187562 : get(get(self, NM(4), SITE(123436)), NM(92), SITE(123437)); }))) {
return Value(0.0);
}
Value l_83477 = get(self, NM(1824), SITE(123438));
if (((!truthy(l_83477) || less(X_83476, get(l_83477, NM(95), SITE(123439)), 0)) || less(X_83476, get(l_83477, NM(96), SITE(123440)), 1))) {
{
double a2_83478 = (num(X_83476) - 400.0); Value b_83479 = add(X_83476, Value(1600.0));
(void)(l_83477 = ({ const Value t187565 = made(SHAPE(1999), {Value(a2_83478), b_83479, ({ const Value t187563 = get(self, NM(78), SITE(123441)); ({ const Value t187564[] = {Value(a2_83478), b_83479}; invoke(t187563, NM(1356), SITE(123442), t187564, uint32_t(2)); }); })}); set(self, NM(1824), t187565, SITE(123443)); t187565; }));
}
}
for (Walk t187566(get(l_83477, NM(183), SITE(123444))); t187566.next();) { Value q2_83480 = t187566.now();
if ((less(X_83476, get(q2_83480, NM(95), SITE(123445)), 1) && less(X_83476, get(q2_83480, NM(96), SITE(123446)), 0))) {
return Value((({ double t187571 = ({ Value t187569 = get(q2_83480, NM(428), SITE(123447)); (num(t187569) * num(({ const Value t187567[] = {Value(({ double t187568 = (num(X_83476) - num(get(q2_83480, NM(95), SITE(123448)))); Jmin(t187568, (num(get(q2_83480, NM(96), SITE(123449))) - num(X_83476))); })), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t187567, uint32_t(3)); }))); }); (t187571 * (1.0 + (0.22 * num(({ const Value t187570[] = {get(get(self, NM(4), SITE(123450)), NM(106), SITE(123451)), Value(985.0), Value((num(X_83476) / 7.0))}; call(G.noise_227, undefined, t187570, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// function 110892
Value w14020(const Call& c) { (void)c;     Value v_83831 = c[0]; 
return Value((num(v_83831) * 0.94));
}
// function 111016
Value w14058(const Call& c) { (void)c;     Value i_83935 = c[0]; 
return Value(equal(get(i_83935, NM(56), SITE(124351)), TX(47)));
}
// function 111226
Value w14102(const Call& c) { (void)c;   const Value i_84161 = c.fn->held_()[0]; const Value s2_84162 = c.fn->held_()[1]; const Value f3_84164 = c.fn->held_()[2];  Value o_84166 = c[0]; 
return Value(((!equal(o_84166, i_84161) && less(get(o_84166, NM(77), SITE(124734)), Value(Jmax(num(s2_84162), num(f3_84164))), 0)) && less(get(o_84166, NM(75), SITE(124735)), Value(Jmin(num(s2_84162), num(f3_84164))), 1)));
}
// function 111517
Value w14157(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84524 = c.fn->held_()[0];  Value x_84540 = c[0]; 
return Value(({ Value t189937 = ({ const Value t189933 = get(self, NM(4), SITE(125789)); ({ const Value t189934[] = {add(add(get(i_84524, NM(1777), SITE(125790)), Value(25.0)), x_84540)}; invoke(t189933, NM(40), SITE(125791), t189934, uint32_t(1)); }); }); (num(t189937) - num(({ const Value t189935 = get(self, NM(4), SITE(125792)); ({ const Value t189936[] = {add(get(i_84524, NM(1777), SITE(125793)), Value(25.0))}; invoke(t189935, NM(40), SITE(125794), t189936, uint32_t(1)); }); }))); }));
}
// function 112648
Value w14286(const Call& c) { (void)c;     Value __85343 = c[0]; Value i_85344 = c[1]; 
return Value(!truthy(double(i32(num(i_85344)) & i32(1.0))));
}
// pipe 112693
Value w14292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85373 = c[0]; Value y_85374 = c[1]; Value r_85375 = c[2]; Value t191570 = c[3]; if (t191570.undef()) t191570 = r_85375; Value ry_85376 = t191570; Value t191571 = c[4]; if (t191571.undef()) t191571 = Value(true); Value both_85377 = t191571; 
Value F6_85379 = (truthy(both_85377) ? TX(572) : TX(1346));
(void)({ const Value t191572 = self; const Value t191573 = element(t191572, F6_85379); ({ const Value t191574[] = {f14293(r_85375, ry_85376, x_85373, y_85374), TX(2531)}; call(t191573, t191572, t191574, uint32_t(2)); }); });
(void)({ const Value t191575 = self; const Value t191576 = element(t191575, F6_85379); ({ const Value t191577[] = {({ double t191578 = (num(r_85375) * 0.82); f14293(Value(t191578), Value((num(ry_85376) * 0.82)), x_85373, y_85374); }), TX(1424)}; call(t191576, t191575, t191577, uint32_t(2)); }); });
(void)({ const Value t191579 = self; const Value t191580 = element(t191579, (truthy(both_85377) ? TX(8822) : TX(3343))); ({ const Value t191581[] = {f14293(r_85375, ry_85376, x_85373, y_85374), Value(0.4), TX(1424), Value(0.8)}; call(t191580, t191579, t191581, uint32_t(4)); }); });
return undefined;
}
// function 113886
Value w14310(const Call& c) { (void)c;   const double cr_85427 = num(c.fn->held_()[0]); const Value x02_85430 = c.fn->held_()[1]; const double sr_85428 = num(c.fn->held_()[2]);  Value v_85436 = c[0]; Value i_85437 = c[1]; 
return Value(({ double t191647 = (num(v_85436) * cr_85427); (t191647 - (num(element(x02_85430, i_85437)) * sr_85428)); }));
}
// nose 116603
Value w14521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85957 = c[0]; 
(void)({ const Value t194322 = P14_85957; ({ const Value t194323[] = {({ const Value t194324[] = {Value((-125.0)), Value(106.0), Value(125.0), Value(300.0)}; call(G.bx_3628, undefined, t194324, uint32_t(4)); }), TX(1424), Value(0.12)}; invoke(t194322, NM(181), SITE(128245), t194323, uint32_t(3)); }); });
(void)f4601(P14_85957, made(SHAPE(2061), {Value(121.0), Value(48.0), Value(296.0), TX(2562), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(116.0), Value(164.0), Value(70.0), Value(76.0), Value(4.0)}), listed({Value(48.0), Value(100.0), TX(2510)}), ({ const Value t194325[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3713, undefined, t194325, uint32_t(5)); }), Value(1.0)}));
(void)({ const Value t194326[] = {P14_85957, Value(92.0), Value(284.0), TX(1426)}; call(G.tops_3707, undefined, t194326, uint32_t(4)); });
return undefined;
}
// face 117029
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86048 = c[0]; 
(void)({ const Value t194743 = P14_86048; ({ const Value t194744[] = {({ const Value t194745[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3628, undefined, t194745, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194743, NM(181), SITE(128383), t194744, uint32_t(3)); }); });
return undefined;
}
// nose 117410
Value w14588(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86125 = c[0]; 
(void)({ Value t195225 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4585(P14_86125, t195225, TX(12), made(SHAPE(665), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t195226 = P14_86125; ({ const Value t195227[] = {TX(9043), Value(2.4), TX(1424), Value(1.0)}; invoke(t195226, NM(183), SITE(128529), t195227, uint32_t(4)); }); });
(void)({ const Value t195228 = P14_86125; ({ const Value t195229[] = {TX(9044), Value(1.6), TX(1424), Value(1.0)}; invoke(t195228, NM(1805), SITE(128530), t195229, uint32_t(4)); }); });
for (Walk t195230(listed({Value(0.0)})); t195230.next();) { Value x_86127 = t195230.now();
(void)({ const Value t195231 = P14_86125; ({ const Value t195232[] = {({ const Value t195233[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3628, undefined, t195233, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t195231, NM(181), SITE(128531), t195232, uint32_t(3)); }); });
}
for (Walk t195234(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t195234.next();) { Value x_86128 = t195234.now();
(void)({ const Value t195235 = P14_86125; ({ const Value t195236[] = {({ const Value t195237[] = {Value((num(x_86128) - 5.0)), Value(346.0), add(x_86128, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3628, undefined, t195237, uint32_t(5)); }), TX(1426)}; invoke(t195235, NM(181), SITE(128532), t195236, uint32_t(2)); }); });
}
(void)({ Value t195239 = ({ const Value t195238[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3627, undefined, t195238, uint32_t(4)); }); f4565(P14_86125, t195239, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t195240 = P14_86125; ({ const Value t195241[] = {({ const Value t195242[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3629, undefined, t195242, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.7)}; invoke(t195240, NM(1805), SITE(128533), t195241, uint32_t(4)); }); });
(void)({ const Value t195243 = P14_86125; ({ const Value t195244[] = {TX(1857), ({ const Value t195245[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3627, undefined, t195245, uint32_t(4)); })}; invoke(t195243, NM(257), SITE(128534), t195244, uint32_t(2)); }); });
Value g_86126 = ({ const Value t195246[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t195246, uint32_t(7)); });
(void)({ const Value t195247[] = {P14_86125, g_86126, Value(74.0), Value(105.0)}; call(G.hole2_3653, undefined, t195247, uint32_t(4)); });
(void)({ const Value t195248[] = {P14_86125, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2549), Value(0.7), Value(2.0)}; call(G.slats_3652, undefined, t195248, uint32_t(9)); });
(void)({ const Value t195249 = P14_86125; ({ const Value t195250[] = {g_86126, Value(1.2), TX(2549), Value(0.9)}; invoke(t195249, NM(183), SITE(128535), t195250, uint32_t(4)); }); });
(void)({ const Value t195251[] = {P14_86125, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6676, undefined, t195251, uint32_t(6)); });
(void)({ const Value t195252 = P14_86125; ({ const Value t195253[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t195252, NM(573), SITE(128536), t195253, uint32_t(4)); }); });
(void)({ const Value t195254 = P14_86125; ({ const Value t195255[] = {({ const Value t195256[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3629, undefined, t195256, uint32_t(4)); }), TX(1424)}; invoke(t195254, NM(96), SITE(128537), t195255, uint32_t(2)); }); });
(void)f4577(P14_86125, 94.0, 50.0, 4.4);
return undefined;
}
// function 117879
Value w14613(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86223 = c.fn->held_()[0]; const Value s2_86225 = c.fn->held_()[1];  const Value t195890 = listOf(c[0]); Value x_86226 = element(t195890, 0.0); Value y_86227 = element(t195890, 1.0); Value t195891 = element(t195890, 2.0); if (t195891.undef()) t195891 = Value(0.0); Value c2_86228 = t195891; 
if (truthy(get(get(P14_86223, NM(112), SITE(128766)), NM(540), SITE(128767)))) {
return undefined;
}
Value d_86229 = glue({TX(1643), ({ const Value t195892[] = {Value((num(x_86226) - (20.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195892, uint32_t(1)); }), TX(1), ({ const Value t195893[] = {Value((num(y_86227) - (44.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195893, uint32_t(1)); }), TX(2526), ({ const Value t195894[] = {Value((num(x_86226) - (21.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195894, uint32_t(1)); }), TX(1), ({ const Value t195895[] = {Value((num(y_86227) - (20.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195895, uint32_t(1)); }), TX(197), ({ const Value t195896[] = {Value((num(x_86226) - (10.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195896, uint32_t(1)); }), TX(1), ({ const Value t195897[] = {Value((num(y_86227) - (16.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195897, uint32_t(1)); }), TX(197), x_86226, TX(1), ({ const Value t195898[] = {Value((num(y_86227) - (15.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195898, uint32_t(1)); }), TX(2526), ({ const Value t195899[] = {add(x_86226, Value((10.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195899, uint32_t(1)); }), TX(1), ({ const Value t195900[] = {Value((num(y_86227) - (16.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195900, uint32_t(1)); }), TX(197), ({ const Value t195901[] = {add(x_86226, Value((21.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195901, uint32_t(1)); }), TX(1), ({ const Value t195902[] = {Value((num(y_86227) - (20.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195902, uint32_t(1)); }), TX(197), ({ const Value t195903[] = {add(x_86226, Value((20.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195903, uint32_t(1)); }), TX(1), ({ const Value t195904[] = {Value((num(y_86227) - (44.0 * num(s2_86225))))}; call(G.N4_3625, undefined, t195904, uint32_t(1)); }), TX(2503)});
(void)({ const Value t195905 = P14_86223; ({ const Value t195906[] = {d_86229, ({ Value t195907 = G.COATS22_3740; element(t195907, Jmod(num(c2_86228), 5.0)); })}; invoke(t195905, NM(181), SITE(128768), t195906, uint32_t(2)); }); });
(void)({ const Value t195908 = P14_86223; ({ const Value t195909[] = {({ const Value t195910[] = {x_86226, y_86227, Value((7.8 * num(s2_86225))), Value((10.0 * num(s2_86225)))}; call(G.ov_3629, undefined, t195910, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t195908, NM(181), SITE(128769), t195909, uint32_t(2)); }); });
(void)({ const Value t195911 = P14_86223; ({ const Value t195912[] = {d_86229, Value((num(y_86227) - (44.0 * num(s2_86225)))), Value((num(y_86227) - (14.0 * num(s2_86225)))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195911, NM(236), SITE(128770), t195912, uint32_t(4)); }); });
return undefined;
}
// face 118543
Value w14663(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86353 = c[0]; 
(void)f4618(P14_86353);
(void)({ const Value t196635 = P14_86353; ({ const Value t196636[] = {({ const Value t196637[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3628, undefined, t196637, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196635, NM(181), SITE(129004), t196636, uint32_t(3)); }); });
return undefined;
}
// nose 118873
Value w14698(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86412 = c[0]; 
for (Walk t196988(listed({Value(0.0), Value(46.0), Value(92.0)})); t196988.next();) { Value x_86413 = t196988.now();
(void)({ const Value t196989 = P14_86412; ({ const Value t196990[] = {({ const Value t196991[] = {listed({Value((num(x_86413) - (truthy(x_86413) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_86413, Value(5.0)), Value(121.0)}), listed({Value(((num(x_86413) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t196992 = (num(x_86413) * 1.24); (t196992 - (truthy(x_86413) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3627, undefined, t196991, uint32_t(4)); }), TX(1416)}; invoke(t196989, NM(96), SITE(129099), t196990, uint32_t(2)); }); });
}
(void)({ const Value t196993 = P14_86412; ({ const Value t196994[] = {({ const Value t196995[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3628, undefined, t196995, uint32_t(5)); }), TX(1355)}; invoke(t196993, NM(181), SITE(129100), t196994, uint32_t(2)); }); });
(void)({ const Value t196996 = P14_86412; ({ const Value t196997[] = {({ const Value t196998[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3628, undefined, t196998, uint32_t(4)); }), TX(2510)}; invoke(t196996, NM(96), SITE(129101), t196997, uint32_t(2)); }); });
return undefined;
}
// tan 121106
Value f14784(Value i_86988, Value shut3_86979, Value n3_86980, Value a2_86978) { 
Value p_86989 = f14782(i_86988, shut3_86979, a2_86978, n3_86980); Value u_86990 = f14782(Value((num(i_86988) - 1.0)), shut3_86979, a2_86978, n3_86980); Value v_86991 = f14782(add(i_86988, Value(1.0)), shut3_86979, a2_86978, n3_86980); double l_86992 = ({ double t201511 = f14783(p_86989, u_86990); (t201511 + f14783(v_86991, p_86989)); });
return (truthy(({ const Value t201514 = element(p_86989, 2.0); truthy(t201514) ? t201514 : Value((!truthy(shut3_86979) && (equal(i_86988, Value(0.0)) || equal(i_86988, Value((num(n3_86980) - 1.0)))))); })) ? null : listed({Value((({ Value t201512 = element(v_86991, 0.0); (num(t201512) - num(element(u_86990, 0.0))); }) / l_86992)), Value((({ Value t201513 = element(v_86991, 1.0); (num(t201513) - num(element(u_86990, 1.0))); }) / l_86992))}));
}
// bonnet 122987
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87439 = c[0]; 
(void)({ const Value t205406 = P14_87439; ({ const Value t205407[] = {({ const Value t205408[] = {TX(10779)}; call(G.run4_3785, undefined, t205408, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205406, NM(1805), SITE(131958), t205407, uint32_t(4)); }); });
(void)({ const Value t205409 = P14_87439; ({ const Value t205410[] = {({ const Value t205411[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3786, undefined, t205411, uint32_t(3)); }), TX(2531)}; invoke(t205409, NM(96), SITE(131959), t205410, uint32_t(2)); }); });
(void)({ const Value t205412 = P14_87439; ({ const Value t205413[] = {({ const Value t205414[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3786, undefined, t205414, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205412, NM(1806), SITE(131960), t205413, uint32_t(4)); }); });
(void)({ const Value t205415 = P14_87439; ({ const Value t205416[] = {({ const Value t205417[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3786, undefined, t205417, uint32_t(3)); }), TX(2531)}; invoke(t205415, NM(96), SITE(131961), t205416, uint32_t(2)); }); });
(void)({ const Value t205418 = P14_87439; ({ const Value t205419[] = {({ const Value t205420[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3786, undefined, t205420, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205418, NM(1806), SITE(131962), t205419, uint32_t(4)); }); });
Value h4_87440 = ({ const Value t205421[] = {TX(10780)}; call(G.half2_3782, undefined, t205421, uint32_t(1)); });
(void)({ const Value t205422 = P14_87439; ({ const Value t205423[] = {h4_87440, TX(1423)}; invoke(t205422, NM(181), SITE(131963), t205423, uint32_t(2)); }); });
(void)({ const Value t205424 = P14_87439; ({ const Value t205425[] = {h4_87440, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205424, NM(236), SITE(131964), t205425, uint32_t(4)); }); });
(void)({ const Value t205426 = P14_87439; ({ const Value t205427[] = {h4_87440, Value(0.4), TX(1424), Value(0.5)}; invoke(t205426, NM(183), SITE(131965), t205427, uint32_t(4)); }); });
return undefined;
}
// ell 123522
Value w14895(const Call& c) { (void)c;     Value x_87556 = c[0]; Value y_87557 = c[1]; Value a2_87558 = c[2]; Value t206359 = c[3]; if (t206359.undef()) t206359 = a2_87558; Value b_87559 = t206359; 
return glue({TX(1643), Value((num(x_87556) - num(a2_87558))), TX(1), y_87557, TX(8823), a2_87558, TX(1), b_87559, TX(2595), Value((2.0 * num(a2_87558))), TX(8824), a2_87558, TX(1), b_87559, TX(2595), Value(((-2.0) * num(a2_87558))), TX(8825)});
}
// rear 123742
Value w14911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87650 = c[0]; 
Value D9_87651 = ({ const Value t206681[] = {G.B10_3845}; call(G.sym_3833, undefined, t206681, uint32_t(1)); });
(void)({ const Value t206682 = P14_87650; ({ const Value t206683[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206682, NM(539), SITE(132403), t206683, uint32_t(3)); }); });
(void)({ const Value t206684[] = {P14_87650, Value(124.0), Value(14.0), Value(33.0)}; call(G.under7_3839, undefined, t206684, uint32_t(4)); });
(void)({ const Value t206685 = P14_87650; ({ const Value t206686[] = {D9_87651}; invoke(t206685, NM(181), SITE(132404), t206686, uint32_t(1)); }); });
(void)({ const Value t206687[] = {P14_87650, D9_87651, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3837, undefined, t206687, uint32_t(5)); });
(void)({ const Value t206688[] = {P14_87650, D9_87651, Value(57.0), Value(62.6), Value(65.4), TX(1355), Value(0.55)}; call(G.band4_3838, undefined, t206688, uint32_t(7)); });
(void)({ const Value t206689[] = {P14_87650, D9_87651, Value(34.0), Value(46.0), Value(58.0), TX(1416), Value(0.4)}; call(G.band4_3838, undefined, t206689, uint32_t(7)); });
(void)({ const Value t206690[] = {P14_87650, TX(11005), TX(11006), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3840, undefined, t206690, uint32_t(6)); });
(void)({ const Value t206691 = P14_87650; ({ const Value t206692[] = {TX(11007), Value(0.4), TX(2505), Value(0.3)}; invoke(t206691, NM(1805), SITE(132405), t206692, uint32_t(4)); }); });
(void)({ const Value t206693 = P14_87650; ({ const Value t206694[] = {TX(11008), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t206693, NM(236), SITE(132406), t206694, uint32_t(4)); }); });
(void)({ const Value t206695 = P14_87650; ({ const Value t206696[] = {TX(11009), Value(0.5), TX(2505), Value(0.55)}; invoke(t206695, NM(183), SITE(132407), t206696, uint32_t(4)); }); });
(void)({ const Value t206697 = P14_87650; ({ const Value t206698[] = {TX(11010), Value(0.55), TX(2505), Value(0.85)}; invoke(t206697, NM(1805), SITE(132408), t206698, uint32_t(4)); }); });
(void)({ const Value t206699 = P14_87650; ({ const Value t206700[] = {TX(11011), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t206699, NM(1806), SITE(132409), t206700, uint32_t(4)); }); });
(void)({ const Value t206701 = P14_87650; ({ const Value t206702[] = {({ const Value t206703[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3835, undefined, t206703, uint32_t(3)); }), TX(1416)}; invoke(t206701, NM(181), SITE(132410), t206702, uint32_t(2)); }); });
(void)({ const Value t206704 = P14_87650; ({ const Value t206705[] = {({ const Value t206706[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3835, undefined, t206706, uint32_t(3)); }), TX(2549)}; invoke(t206704, NM(181), SITE(132411), t206705, uint32_t(2)); }); });
(void)({ const Value t206707 = P14_87650; ({ const Value t206708[] = {TX(11012), Value(0.9), TX(1424)}; invoke(t206707, NM(183), SITE(132412), t206708, uint32_t(3)); }); });
(void)({ const Value t206709 = P14_87650; ({ const Value t206710[] = {TX(11013), Value(0.7), TX(1424), Value(0.9)}; invoke(t206709, NM(183), SITE(132413), t206710, uint32_t(4)); }); });
(void)({ const Value t206711 = P14_87650; ({ const Value t206712[] = {({ const Value t206713[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3835, undefined, t206713, uint32_t(4)); }), TX(1424)}; invoke(t206711, NM(181), SITE(132414), t206712, uint32_t(2)); }); });
Value L3_87652 = TX(11014);
(void)({ const Value t206714 = P14_87650; ({ const Value t206715[] = {L3_87652, TX(1424)}; invoke(t206714, NM(96), SITE(132415), t206715, uint32_t(2)); }); });
(void)({ const Value t206716 = P14_87650; ({ const Value t206717[] = {TX(46), TX(11015), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t206716, NM(257), SITE(132416), t206717, uint32_t(3)); }); });
Value C5_87653 = TX(11016);
(void)({ const Value t206718 = P14_87650; ({ const Value t206719[] = {C5_87653, TX(1596)}; invoke(t206718, NM(96), SITE(132417), t206719, uint32_t(2)); }); });
(void)({ const Value t206720 = P14_87650; ({ const Value t206721[] = {TX(1857), TX(11017), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t206720, NM(257), SITE(132418), t206721, uint32_t(3)); }); });
(void)({ const Value t206722 = P14_87650; ({ const Value t206723[] = {TX(2524), TX(11018)}; invoke(t206722, NM(257), SITE(132419), t206723, uint32_t(2)); }); });
(void)({ const Value t206724 = P14_87650; ({ const Value t206725[] = {({ const Value t206726[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3835, undefined, t206726, uint32_t(3)); }), TX(1426), Value(0.6)}; invoke(t206724, NM(96), SITE(132420), t206725, uint32_t(3)); }); });
(void)({ const Value t206727 = P14_87650; ({ const Value t206728[] = {({ const Value t206729[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3835, undefined, t206729, uint32_t(3)); }), TX(2532), Value(0.5)}; invoke(t206727, NM(96), SITE(132421), t206728, uint32_t(3)); }); });
(void)({ const Value t206730 = P14_87650; ({ const Value t206731[] = {C5_87653, Value(0.4), TX(8814), Value(0.9)}; invoke(t206730, NM(1805), SITE(132422), t206731, uint32_t(4)); }); });
(void)({ const Value t206732 = P14_87650; ({ const Value t206733[] = {({ const Value t206734[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3835, undefined, t206734, uint32_t(3)); }), Value(0.5), TX(8814), Value(0.9)}; invoke(t206732, NM(1805), SITE(132423), t206733, uint32_t(4)); }); });
(void)({ const Value t206735 = P14_87650; ({ const Value t206736[] = {({ const Value t206737[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3835, undefined, t206737, uint32_t(3)); }), TX(8814), Value(0.35)}; invoke(t206735, NM(96), SITE(132424), t206736, uint32_t(3)); }); });
(void)({ const Value t206738 = P14_87650; ({ const Value t206739[] = {({ const Value t206740[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3835, undefined, t206740, uint32_t(3)); }), Value(0.5), TX(8814), Value(0.8)}; invoke(t206738, NM(1805), SITE(132425), t206739, uint32_t(4)); }); });
(void)({ const Value t206741 = P14_87650; ({ const Value t206742[] = {({ const Value t206743[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3835, undefined, t206743, uint32_t(3)); }), TX(8814), Value(0.3)}; invoke(t206741, NM(96), SITE(132426), t206742, uint32_t(3)); }); });
(void)({ const Value t206744 = P14_87650; ({ const Value t206745[] = {L3_87652, Value(0.5), TX(2505), Value(0.8)}; invoke(t206744, NM(1805), SITE(132427), t206745, uint32_t(4)); }); });
(void)({ const Value t206746 = P14_87650; ({ const Value t206747[] = {TX(11019), Value(0.5), TX(2505), Value(0.75)}; invoke(t206746, NM(1805), SITE(132428), t206747, uint32_t(4)); }); });
Value N8_87654 = TX(11020);
(void)({ const Value t206748 = P14_87650; ({ const Value t206749[] = {N8_87654, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.8), TX(1416), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t206748, NM(236), SITE(132429), t206749, uint32_t(4)); }); });
(void)({ const Value t206750 = P14_87650; ({ const Value t206751[] = {N8_87654, Value(0.4), TX(2505), Value(0.5)}; invoke(t206750, NM(183), SITE(132430), t206751, uint32_t(4)); }); });
(void)({ const Value t206752 = P14_87650; ({ const Value t206753[] = {({ const Value t206754[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t206754, uint32_t(5)); }), TX(1424)}; invoke(t206752, NM(181), SITE(132431), t206753, uint32_t(2)); }); });
(void)({ const Value t206755 = P14_87650; ({ const Value t206756[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t206755, NM(573), SITE(132432), t206756, uint32_t(4)); }); });
(void)({ const Value t206757 = P14_87650; ({ const Value t206758[] = {TX(11021), TX(1424)}; invoke(t206757, NM(181), SITE(132433), t206758, uint32_t(2)); }); });
(void)({ const Value t206759 = P14_87650; ({ const Value t206760[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t206759, NM(743), SITE(132434), t206760, uint32_t(5)); }); });
(void)({ const Value t206761 = P14_87650; ({ const Value t206762[] = {TX(11022), Value(0.5), TX(2505), Value(0.6)}; invoke(t206761, NM(1805), SITE(132435), t206762, uint32_t(4)); }); });
Value G16_87655 = TX(11023);
(void)({ const Value t206763 = P14_87650; ({ const Value t206764[] = {G16_87655}; invoke(t206763, NM(181), SITE(132436), t206764, uint32_t(1)); }); });
(void)({ const Value t206765 = P14_87650; ({ const Value t206766[] = {G16_87655, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206765, NM(236), SITE(132437), t206766, uint32_t(4)); }); });
(void)({ const Value t206767 = P14_87650; ({ const Value t206768[] = {TX(11024), Value(0.5), TX(2505), Value(0.8)}; invoke(t206767, NM(183), SITE(132438), t206768, uint32_t(4)); }); });
(void)({ const Value t206769 = P14_87650; ({ const Value t206770[] = {TX(1421), TX(11025)}; invoke(t206769, NM(257), SITE(132439), t206770, uint32_t(2)); }); });
if (!truthy(get(get(P14_87650, NM(112), SITE(132440)), NM(978), SITE(132441)))) {
{
Value U2_87656 = TX(11026);
(void)({ const Value t206771 = P14_87650; ({ const Value t206772[] = {U2_87656}; invoke(t206771, NM(96), SITE(132442), t206772, uint32_t(1)); }); });
(void)({ const Value t206773 = P14_87650; ({ const Value t206774[] = {TX(11026), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206773, NM(1804), SITE(132443), t206774, uint32_t(4)); }); });
(void)({ const Value t206775 = P14_87650; ({ const Value t206776[] = {TX(11027), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206775, NM(1804), SITE(132444), t206776, uint32_t(4)); }); });
(void)({ const Value t206777 = P14_87650; ({ const Value t206778[] = {U2_87656, Value(0.4), TX(2505), Value(0.6)}; invoke(t206777, NM(1805), SITE(132445), t206778, uint32_t(4)); }); });
Value W8_87657 = TX(11028);
(void)({ const Value t206779 = P14_87650; ({ const Value t206780[] = {W8_87657}; invoke(t206779, NM(181), SITE(132446), t206780, uint32_t(1)); }); });
(void)({ const Value t206781 = P14_87650; ({ const Value t206782[] = {W8_87657, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t206781, NM(236), SITE(132447), t206782, uint32_t(4)); }); });
(void)({ const Value t206783 = P14_87650; ({ const Value t206784[] = {W8_87657, Value(0.4), TX(2505), Value(0.6)}; invoke(t206783, NM(183), SITE(132448), t206784, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 124021
Value w14918(const Call& c) { (void)c;     Value P14_87696 = c[0]; 
(void)({ const Value t207135 = P14_87696; ({ const Value t207136[] = {TX(11120), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207135, NM(236), SITE(132595), t207136, uint32_t(4)); }); });
(void)({ const Value t207137 = P14_87696; ({ const Value t207138[] = {TX(11121), Value(0.4), TX(2505), Value(0.6)}; invoke(t207137, NM(183), SITE(132596), t207138, uint32_t(4)); }); });
(void)({ const Value t207139 = P14_87696; ({ const Value t207140[] = {TX(11122), Value(0.9), TX(1424), Value(1.0)}; invoke(t207139, NM(183), SITE(132597), t207140, uint32_t(4)); }); });
(void)({ const Value t207141 = P14_87696; ({ const Value t207142[] = {TX(11123), Value(0.9), TX(1424), Value(1.0)}; invoke(t207141, NM(183), SITE(132598), t207142, uint32_t(4)); }); });
return undefined;
}
// function 124397
Value w14934(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87761 = c.fn->held_()[0]; const double c2_87763 = num(c.fn->held_()[1]); const double s2_87764 = num(c.fn->held_()[2]);  const Value t207813 = listOf(c[0]); Value r_87769 = element(t207813, 0.0); Value q2_87770 = element(t207813, 1.0); 
return ({ const Value t207814 = P14_87761; ({ const Value t207815[] = {({ Arr* t207816 = array(2); spread(t207816, ({ const Value t207819 = ({ const Value t207817 = f14933(r_87769, 0.0, c2_87763, s2_87764); ({ const Value t207818[] = {TX(1)}; invoke(t207817, NM(20), SITE(132862), t207818, uint32_t(1)); }); }); ({ const Value t207820[] = {global(NM(1043), SITE(132863))}; invoke(t207819, NM(16), SITE(132864), t207820, uint32_t(1)); }); })); t207816->push(q2_87770); const Value t207816r = call(G.ell_3835, undefined, t207816->a, uint32_t(t207816->n)); keep(t207816); t207816r; }), TX(1424)}; invoke(t207814, NM(181), SITE(132865), t207815, uint32_t(2)); }); });
}
// front 125343
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88073 = c[0]; 
(void)({ const Value t209428 = P14_88073; ({ const Value t209429[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t209428, NM(539), SITE(133506), t209429, uint32_t(3)); }); });
(void)({ const Value t209430 = P14_88073; ({ const Value t209431[] = {TX(11600), TX(1424)}; invoke(t209430, NM(181), SITE(133507), t209431, uint32_t(2)); }); });
Value O2_88074 = ({ const Value t209432[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3865, undefined, t209432, uint32_t(1)); });
(void)({ const Value t209433[] = {P14_88073, O2_88074, Value(85.0), Value(141.5), made(SHAPE(2078), {Value(0.34)})}; call(G.shell3_3869, undefined, t209433, uint32_t(5)); });
(void)({ const Value t209434[] = {P14_88073, ({ const Value t209435[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3865, undefined, t209435, uint32_t(1)); }), ({ const Value t209436[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3865, undefined, t209436, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t209434, uint32_t(6)); });
(void)({ const Value t209437 = P14_88073; ({ const Value t209438[] = {TX(11601), Value(1.0), TX(1424)}; invoke(t209437, NM(183), SITE(133508), t209438, uint32_t(3)); }); });
(void)({ const Value t209439 = P14_88073; ({ const Value t209440[] = {TX(11602), Value(1.0), TX(1424)}; invoke(t209439, NM(183), SITE(133509), t209440, uint32_t(3)); }); });
(void)({ const Value t209441 = P14_88073; ({ const Value t209442[] = {({ const Value t209443[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3865, undefined, t209443, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t209441, NM(236), SITE(133510), t209442, uint32_t(4)); }); });
(void)({ const Value t209444 = P14_88073; ({ const Value t209445[] = {TX(11603), Value(0.55), TX(2505), Value(0.8)}; invoke(t209444, NM(1805), SITE(133511), t209445, uint32_t(4)); }); });
(void)({ const Value t209446 = P14_88073; ({ const Value t209447[] = {TX(11604), Value(0.5), TX(2505), Value(0.4)}; invoke(t209446, NM(1805), SITE(133512), t209447, uint32_t(4)); }); });
(void)({ const Value t209448 = P14_88073; ({ const Value t209449[] = {TX(11605), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209448, NM(1806), SITE(133513), t209449, uint32_t(4)); }); });
(void)({ const Value t209450 = P14_88073; ({ const Value t209451[] = {({ const Value t209452[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t209452, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209450, NM(181), SITE(133514), t209451, uint32_t(3)); }); });
(void)({ const Value t209453 = P14_88073; ({ const Value t209454[] = {({ const Value t209455[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t209455, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209453, NM(181), SITE(133515), t209454, uint32_t(3)); }); });
(void)({ const Value t209456 = P14_88073; ({ const Value t209457[] = {({ const Value t209458[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3865, undefined, t209458, uint32_t(1)); }), TX(1424)}; invoke(t209456, NM(181), SITE(133516), t209457, uint32_t(2)); }); });
{ double y_88075 = 55.8;
for (; (y_88075 < 73.6); (void)(y_88075 = (y_88075 + 2.0))) {
(void)({ const Value t209460 = P14_88073; ({ const Value t209461[] = {glue({TX(11554), Value(y_88075), TX(2502), Value((((y_88075 > 57.0) && (y_88075 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_88075)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t209460, NM(1805), SITE(133517), t209461, uint32_t(4)); }); });
} }
(void)({ const Value t209462[] = {P14_88073, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3875, undefined, t209462, uint32_t(4)); });
(void)({ const Value t209463[] = {P14_88073, Value(62.0), Value(63.0), Value(8.3), TX(180)}; call(G.glassRound_3875, undefined, t209463, uint32_t(5)); });
(void)({ const Value t209464 = P14_88073; ({ const Value t209465[] = {({ const Value t209466[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3867, undefined, t209466, uint32_t(5)); }), TX(1423)}; invoke(t209464, NM(96), SITE(133518), t209465, uint32_t(2)); }); });
(void)({ const Value t209467 = P14_88073; ({ const Value t209468[] = {({ const Value t209469[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3867, undefined, t209469, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209467, NM(1806), SITE(133519), t209468, uint32_t(4)); }); });
(void)({ const Value t209470 = P14_88073; ({ const Value t209471[] = {({ const Value t209472[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3867, undefined, t209472, uint32_t(5)); }), TX(1424)}; invoke(t209470, NM(96), SITE(133520), t209471, uint32_t(2)); }); });
for (Walk t209473(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t209473.next();) { Value x_88076 = t209473.now();
(void)({ const Value t209474 = P14_88073; ({ const Value t209475[] = {glue({TX(1643), x_88076, TX(11606), x_88076, TX(11607)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209474, NM(1805), SITE(133521), t209475, uint32_t(4)); }); });
}
(void)({ const Value t209476 = P14_88073; ({ const Value t209477[] = {({ const Value t209478[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3865, undefined, t209478, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t209476, NM(236), SITE(133522), t209477, uint32_t(4)); }); });
(void)({ const Value t209479 = P14_88073; ({ const Value t209480[] = {TX(11608), Value(0.5), TX(1424), Value(0.8)}; invoke(t209479, NM(1805), SITE(133523), t209480, uint32_t(4)); }); });
(void)({ const Value t209481 = P14_88073; ({ const Value t209482[] = {({ const Value t209483[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3865, undefined, t209483, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t209481, NM(236), SITE(133524), t209482, uint32_t(4)); }); });
(void)({ const Value t209484 = P14_88073; ({ const Value t209485[] = {TX(11609), TX(1424)}; invoke(t209484, NM(96), SITE(133525), t209485, uint32_t(2)); }); });
(void)({ const Value t209486 = P14_88073; ({ const Value t209487[] = {TX(1857), TX(11610)}; invoke(t209486, NM(257), SITE(133526), t209487, uint32_t(2)); }); });
for (Walk t209488(listed({Value(36.8), Value(38.5), Value(40.2)})); t209488.next();) { Value y_88077 = t209488.now();
(void)({ const Value t209489 = P14_88073; ({ const Value t209490[] = {glue({TX(11611), y_88077, TX(9941), y_88077}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209489, NM(1805), SITE(133527), t209490, uint32_t(4)); }); });
}
(void)({ const Value t209491 = P14_88073; ({ const Value t209492[] = {({ const Value t209493[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3867, undefined, t209493, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209491, NM(96), SITE(133528), t209492, uint32_t(2)); }); });
{ double x_88078 = 41.0;
for (; (x_88078 < 54.0); (void)(x_88078 = (x_88078 + 1.8))) {
(void)({ const Value t209495 = P14_88073; ({ const Value t209496[] = {glue({TX(1643), Value(x_88078), TX(11612), Value(x_88078), TX(11613)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209495, NM(1805), SITE(133529), t209496, uint32_t(4)); }); });
} }
(void)({ const Value t209497 = P14_88073; ({ const Value t209498[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t209497, NM(573), SITE(133530), t209498, uint32_t(4)); }); });
(void)({ const Value t209499 = P14_88073; ({ const Value t209500[] = {({ const Value t209501[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3865, undefined, t209501, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t209499, NM(236), SITE(133531), t209500, uint32_t(4)); }); });
(void)({ const Value t209502 = P14_88073; ({ const Value t209503[] = {({ const Value t209504[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3867, undefined, t209504, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209502, NM(96), SITE(133532), t209503, uint32_t(3)); }); });
(void)({ const Value t209505 = P14_88073; ({ const Value t209506[] = {({ const Value t209507[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3867, undefined, t209507, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209505, NM(181), SITE(133533), t209506, uint32_t(3)); }); });
for (Walk t209508(listed({Value(24.4), Value(26.0)})); t209508.next();) { Value y_88079 = t209508.now();
(void)({ const Value t209509 = P14_88073; ({ const Value t209510[] = {glue({TX(11614), y_88079, TX(11615), y_88079}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t209509, NM(183), SITE(133534), t209510, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 128170
Value w15090(const Call& c) { (void)c;     Value P14_88787 = c[0]; 
(void)({ const Value t214309 = P14_88787; ({ const Value t214310[] = {TX(12025), TX(1424)}; invoke(t214309, NM(181), SITE(135412), t214310, uint32_t(2)); }); });
Value N8_88788 = TX(12574);
(void)({ const Value t214311 = P14_88787; ({ const Value t214312[] = {N8_88788, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214311, NM(236), SITE(135413), t214312, uint32_t(4)); }); });
(void)({ const Value t214313 = P14_88787; ({ const Value t214314[] = {TX(12575), Value(0.4), TX(2505), Value(0.55)}; invoke(t214313, NM(183), SITE(135414), t214314, uint32_t(4)); }); });
(void)({ const Value t214315 = P14_88787; ({ const Value t214316[] = {TX(12576), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t214315, NM(236), SITE(135415), t214316, uint32_t(4)); }); });
(void)({ const Value t214317 = P14_88787; ({ const Value t214318[] = {TX(12577), TX(1424)}; invoke(t214317, NM(181), SITE(135416), t214318, uint32_t(2)); }); });
(void)({ const Value t214319 = P14_88787; ({ const Value t214320[] = {TX(12578), Value(1.6), TX(1424), Value(1.0)}; invoke(t214319, NM(183), SITE(135417), t214320, uint32_t(4)); }); });
(void)({ const Value t214321 = P14_88787; ({ const Value t214322[] = {TX(12579), Value(0.4), TX(2532), Value(0.6)}; invoke(t214321, NM(183), SITE(135418), t214322, uint32_t(4)); }); });
return undefined;
}
// rear 129232
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89016 = c[0]; 
(void)({ const Value t216312 = P14_89016; ({ const Value t216313[] = {({ const Value t216314[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_3787, undefined, t216314, uint32_t(4)); }), TX(1424)}; invoke(t216312, NM(181), SITE(136120), t216313, uint32_t(2)); }); });
(void)({ const Value t216315 = P14_89016; ({ const Value t216316[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t216315, NM(539), SITE(136121), t216316, uint32_t(3)); }); });
(void)({ const Value t216317[] = {P14_89016, ({ const Value t216318[] = {G.E51r_3934}; call(G.half2_3782, undefined, t216318, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3789, undefined, t216317, uint32_t(6)); });
Value T4_89017 = ({ const Value t216319[] = {TX(12964)}; call(G.half2_3782, undefined, t216319, uint32_t(1)); });
(void)({ const Value t216320 = P14_89016; ({ const Value t216321[] = {T4_89017, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t216320, NM(181), SITE(136122), t216321, uint32_t(2)); }); });
(void)({ const Value t216322 = P14_89016; ({ const Value t216323[] = {T4_89017, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t216322, NM(236), SITE(136123), t216323, uint32_t(4)); }); });
(void)({ const Value t216324 = P14_89016; ({ const Value t216325[] = {({ const Value t216326[] = {TX(12965)}; call(G.half2_3782, undefined, t216326, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t216324, NM(181), SITE(136124), t216325, uint32_t(3)); }); });
(void)({ const Value t216327 = P14_89016; ({ const Value t216328[] = {T4_89017, Value(0.7), TX(1424), Value(0.75)}; invoke(t216327, NM(183), SITE(136125), t216328, uint32_t(4)); }); });
for (Walk t216329(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t216329.next();) { const Value t216330 = listOf(t216329.now()); Value y_89019 = element(t216330, 0.0); Value a2_89020 = element(t216330, 1.0); Value b_89021 = element(t216330, 2.0);
{
Value d_89022 = ({ const Value t216331[] = {glue({b_89021, TX(1), Value((num(y_89019) - 1.1)), TX(9206), a2_89020, TX(1), Value((num(y_89019) - 1.1)), TX(9206), Value((num(a2_89020) - 1.4)), TX(1), add(y_89019, Value(1.0)), TX(9206), b_89021, TX(1), add(y_89019, Value(1.0)), TX(1396)})}; call(G.shut_3784, undefined, t216331, uint32_t(1)); });
(void)({ const Value t216332 = P14_89016; ({ const Value t216333[] = {d_89022, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t216332, NM(96), SITE(136126), t216333, uint32_t(2)); }); });
(void)({ const Value t216334 = P14_89016; ({ const Value t216335[] = {d_89022, Value(0.3), TX(1575), Value(0.4)}; invoke(t216334, NM(1805), SITE(136127), t216335, uint32_t(4)); }); });
}
}
(void)({ const Value t216336 = P14_89016; ({ const Value t216337[] = {({ const Value t216338[] = {TX(12966)}; call(G.half2_3782, undefined, t216338, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216336, NM(236), SITE(136128), t216337, uint32_t(4)); }); });
for (Walk t216339(listed({Value(85.2), Value(86.1)})); t216339.next();) { Value y_89023 = t216339.now();
(void)({ const Value t216340 = P14_89016; ({ const Value t216341[] = {glue({TX(12878), y_89023, TX(12967)}), Value(0.45), TX(1424), Value(0.75)}; invoke(t216340, NM(1805), SITE(136129), t216341, uint32_t(4)); }); });
}
Value M7_89018 = ({ const Value t216342[] = {TX(12968)}; call(G.half2_3782, undefined, t216342, uint32_t(1)); });
(void)({ const Value t216343 = P14_89016; ({ const Value t216344[] = {M7_89018, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216343, NM(181), SITE(136130), t216344, uint32_t(2)); }); });
(void)({ const Value t216345 = P14_89016; ({ const Value t216346[] = {({ const Value t216347[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_3787, undefined, t216347, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216345, NM(181), SITE(136131), t216346, uint32_t(3)); }); });
(void)({ const Value t216348 = P14_89016; ({ const Value t216349[] = {({ const Value t216350[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_3787, undefined, t216350, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216348, NM(181), SITE(136132), t216349, uint32_t(3)); }); });
(void)({ const Value t216351 = P14_89016; ({ const Value t216352[] = {({ const Value t216353[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_3787, undefined, t216353, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t216351, NM(181), SITE(136133), t216352, uint32_t(3)); }); });
{ double y_89024 = 54.0; double q2_89025 = 0.0;
for (; (y_89024 < 78.0); (void)(y_89024 = (y_89024 + 1.5)), (q2_89025 = (q2_89025 + 1.0))) {
{ double x_89026 = (1.0 + (Jmod(q2_89025, 2.0) * 1.1));
for (; (x_89026 < 86.0); (void)(x_89026 = (x_89026 + 2.2))) {
(void)({ const Value t216356 = P14_89016; ({ const Value t216357[] = {({ const Value t216358[] = {Value(x_89026), Value(y_89024), Value(0.55), Value(0.4)}; call(G.ov2_3786, undefined, t216358, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t216356, NM(96), SITE(136134), t216357, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216359 = P14_89016; ({ const Value t216360[] = {M7_89018, Value(0.7), TX(2505), Value(0.8)}; invoke(t216359, NM(183), SITE(136135), t216360, uint32_t(4)); }); });
for (Walk t216361(listed({Value(58.8), Value(77.2)})); t216361.next();) { Value x_89027 = t216361.now();
{
(void)({ const Value t216362 = P14_89016; ({ const Value t216363[] = {({ const Value t216364[] = {x_89027, Value(65.6), Value(9.3)}; call(G.ov2_3786, undefined, t216364, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t216362, NM(96), SITE(136136), t216363, uint32_t(2)); }); });
(void)({ const Value t216365 = P14_89016; ({ const Value t216366[] = {({ const Value t216367[] = {x_89027, Value(65.6), Value(9.0)}; call(G.ov2_3786, undefined, t216367, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t216365, NM(1805), SITE(136137), t216366, uint32_t(4)); }); });
}
}
(void)({ const Value t216368 = P14_89016; ({ const Value t216369[] = {TX(1857), ({ const Value t216370[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3786, undefined, t216370, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t216368, NM(257), SITE(136138), t216369, uint32_t(3)); }); });
(void)({ const Value t216371 = P14_89016; ({ const Value t216372[] = {({ const Value t216373[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3786, undefined, t216373, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216371, NM(1805), SITE(136139), t216372, uint32_t(4)); }); });
(void)({ const Value t216374 = P14_89016; ({ const Value t216375[] = {TX(2524), ({ const Value t216376[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3786, undefined, t216376, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t216374, NM(257), SITE(136140), t216375, uint32_t(3)); }); });
(void)({ const Value t216377 = P14_89016; ({ const Value t216378[] = {TX(46), ({ const Value t216379[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3786, undefined, t216379, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t216377, NM(257), SITE(136141), t216378, uint32_t(3)); }); });
(void)({ const Value t216380 = P14_89016; ({ const Value t216381[] = {({ const Value t216382[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3786, undefined, t216382, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216380, NM(1805), SITE(136142), t216381, uint32_t(4)); }); });
(void)({ const Value t216383 = P14_89016; ({ const Value t216384[] = {({ const Value t216385[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3786, undefined, t216385, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t216383, NM(96), SITE(136143), t216384, uint32_t(3)); }); });
for (Walk t216386(listed({Value(58.8), Value(77.2)})); t216386.next();) { Value x_89028 = t216386.now();
(void)({ const Value t216387 = P14_89016; ({ const Value t216388[] = {({ const Value t216389[] = {x_89028, Value(65.6), Value(7.7)}; call(G.ov2_3786, undefined, t216389, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216387, NM(1806), SITE(136144), t216388, uint32_t(4)); }); });
}
(void)({ const Value t216390 = P14_89016; ({ const Value t216391[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t216390, NM(573), SITE(136145), t216391, uint32_t(4)); }); });
(void)({ const Value t216392 = P14_89016; ({ const Value t216393[] = {({ const Value t216394[] = {TX(12969)}; call(G.half2_3782, undefined, t216394, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216392, NM(236), SITE(136146), t216393, uint32_t(4)); }); });
(void)({ const Value t216395 = P14_89016; ({ const Value t216396[] = {({ const Value t216397[] = {TX(12970)}; call(G.half2_3782, undefined, t216397, uint32_t(1)); }), TX(1424)}; invoke(t216395, NM(181), SITE(136147), t216396, uint32_t(2)); }); });
(void)({ const Value t216398 = P14_89016; ({ const Value t216399[] = {({ const Value t216400[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_3787, undefined, t216400, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t216398, NM(96), SITE(136148), t216399, uint32_t(3)); }); });
(void)({ const Value t216401 = P14_89016; ({ const Value t216402[] = {({ const Value t216403[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3786, undefined, t216403, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t216401, NM(96), SITE(136149), t216402, uint32_t(2)); }); });
(void)({ const Value t216404 = P14_89016; ({ const Value t216405[] = {({ const Value t216406[] = {TX(12971)}; call(G.half2_3782, undefined, t216406, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216404, NM(236), SITE(136150), t216405, uint32_t(4)); }); });
(void)({ const Value t216407 = P14_89016; ({ const Value t216408[] = {({ const Value t216409[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_3787, undefined, t216409, uint32_t(5)); }), TX(1424)}; invoke(t216407, NM(96), SITE(136151), t216408, uint32_t(2)); }); });
(void)({ const Value t216410 = P14_89016; ({ const Value t216411[] = {({ const Value t216412[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3787, undefined, t216412, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t216410, NM(96), SITE(136152), t216411, uint32_t(2)); }); });
(void)({ const Value t216413 = P14_89016; ({ const Value t216414[] = {({ const Value t216415[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3787, undefined, t216415, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216413, NM(1806), SITE(136153), t216414, uint32_t(4)); }); });
(void)({ const Value t216416 = P14_89016; ({ const Value t216417[] = {({ const Value t216418[] = {TX(12972)}; call(G.half2_3782, undefined, t216418, uint32_t(1)); }), TX(1424)}; invoke(t216416, NM(181), SITE(136154), t216417, uint32_t(2)); }); });
(void)({ const Value t216419 = P14_89016; ({ const Value t216420[] = {({ const Value t216421[] = {TX(12973)}; call(G.shut_3784, undefined, t216421, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t216419, NM(1806), SITE(136155), t216420, uint32_t(4)); }); });
(void)({ const Value t216422 = P14_89016; ({ const Value t216423[] = {({ const Value t216424[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3787, undefined, t216424, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216422, NM(181), SITE(136156), t216423, uint32_t(2)); }); });
(void)({ const Value t216425 = P14_89016; ({ const Value t216426[] = {({ const Value t216427[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3787, undefined, t216427, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216425, NM(183), SITE(136157), t216426, uint32_t(4)); }); });
(void)({ const Value t216428 = P14_89016; ({ const Value t216429[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t216428, NM(743), SITE(136158), t216429, uint32_t(4)); }); });
(void)({ const Value t216430 = P14_89016; ({ const Value t216431[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t216430, NM(743), SITE(136159), t216431, uint32_t(5)); }); });
return undefined;
}
// bonnet 129713
Value w15143(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89128 = c[0]; 
Value d_89129 = ({ const Value t217313[] = {TX(13137)}; call(G.shut_3784, undefined, t217313, uint32_t(1)); });
(void)({ const Value t217314 = P14_89128; ({ const Value t217315[] = {d_89129}; invoke(t217314, NM(181), SITE(136452), t217315, uint32_t(1)); }); });
(void)({ const Value t217316 = P14_89128; ({ const Value t217317[] = {d_89129, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t217316, NM(236), SITE(136453), t217317, uint32_t(4)); }); });
(void)({ const Value t217318 = P14_89128; ({ const Value t217319[] = {({ const Value t217320[] = {TX(13138)}; call(G.run4_3785, undefined, t217320, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t217318, NM(183), SITE(136454), t217319, uint32_t(4)); }); });
(void)({ const Value t217321 = P14_89128; ({ const Value t217322[] = {({ const Value t217323[] = {TX(13139)}; call(G.run4_3785, undefined, t217323, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t217321, NM(183), SITE(136455), t217322, uint32_t(4)); }); });
return undefined;
}
// draw 130921
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89737 = c[0]; Value L3_89738 = c[1]; Value X_89739 = c[2]; 
const Value t219480 = listOf(({ const Value t219479[] = {P14_89737, L3_89738, X_89739, made(SHAPE(2099), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain9_3968, undefined, t219479, uint32_t(4)); })); Value x_89740 = element(t219480, 0.0); Value y_89741 = element(t219480, 1.0);
(void)({ const Value t219481[] = {P14_89737, Value((num(x_89740) * 0.52)), Value(6.0), Value(13.0), Value((num(x_89740) * 0.26)), Value(3.0)}; call(G.slits_3961, undefined, t219481, uint32_t(6)); });
(void)({ y_89741; undefined; });
return undefined;
}
// warm 131879
Value w15384(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm13_4295;
}
// add10 131911
Value w15391(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_90206 = c.fn->held_()[0]; const Value T4_90209 = c.fn->held_()[1]; const Value w_90211 = c.fn->held_()[2]; const Value eye4_90210 = c.fn->held_()[3]; const Value A3_90204 = c.fn->held_()[4]; const Value l_90212 = c.fn->held_()[5];  Value id_90218 = c[0]; Value X_90219 = c[1]; Value z_90220 = c[2]; Value wide4_90221 = c[3]; Value up6_90222 = c[4]; Value down5_90223 = c[5]; Value paint4_90224 = c[6]; Value still12_90225 = c[7]; 
double d2_90226 = (num(X_90219) - num(s2_90206));
if (((d2_90226 < (-5.0)) || (d2_90226 > G.FAR10_4019))) {
return undefined;
}
Value q2_90227 = ({ const Value t220617 = get(self, NM(554), SITE(138063)); ({ const Value t220618[] = {id_90218}; invoke(t220617, NM(176), SITE(138064), t220618, uint32_t(1)); }); });
if (!truthy(q2_90227)) {
(void)({ const Value t220619 = get(self, NM(554), SITE(138065)); ({ const Value t220620[] = {id_90218, (q2_90227 = made(SHAPE(2132), {Value(1000000000.0), null, z_90220}))}; invoke(t220619, NM(179), SITE(138066), t220620, uint32_t(2)); }); });
}
(void)({ Value t220622 = q2_90227; ({ const Value t220621 = get(self, NM(115), SITE(138067)); set(t220622, NM(939), t220621, SITE(138068)); t220621; }); });
(void)({ const Value t220623 = X_90219; set(q2_90227, NM(83), t220623, SITE(138069)); t220623; });
if ((std::fabs((num(z_90220) - num(get(q2_90227, NM(108), SITE(138070))))) > 0.004)) {
{
(void)({ Value t220625 = q2_90227; ({ const double t220624 = (less(z_90220, get(q2_90227, NM(108), SITE(138071)), 1) ? (-1.0) : 1.0); set(t220625, NM(504), Value(t220624), SITE(138072)); t220624; }); });
(void)({ const Value t220626 = z_90220; set(q2_90227, NM(108), t220626, SITE(138073)); t220626; });
}
}
Value p_90228 = ({ const Value t220627 = T4_90209; ({ const Value t220628[] = {X_90219, Value(object())}; invoke(t220627, NM(53), SITE(138074), t220628, uint32_t(2)); }); }); double o_90229 = (30.0 - num(z_90220));
(void)({ Value t220631 = q2_90227; ({ const Value t220630 = ({ Value t220629 = get(p_90228, NM(7), SITE(138075)); add(t220629, Value((std::cos(num(get(p_90228, NM(95), SITE(138076)))) * o_90229))); }); set(t220631, NM(7), t220630, SITE(138077)); t220630; }); });
(void)({ Value t220635 = q2_90227; ({ const Value t220634 = ({ const Value t220632 = w_90211; ({ const Value t220633[] = {X_90219}; invoke(t220632, NM(40), SITE(138078), t220633, uint32_t(1)); }); }); set(t220635, NM(8), t220634, SITE(138079)); t220634; }); });
(void)({ Value t220638 = q2_90227; ({ const Value t220637 = ({ Value t220636 = get(p_90228, NM(108), SITE(138080)); add(t220636, Value((std::sin(num(get(p_90228, NM(95), SITE(138081)))) * o_90229))); }); set(t220638, NM(4), t220637, SITE(138082)); t220637; }); });
(void)({ Value t220643 = q2_90227; ({ const double t220642 = Jmax(3.0, ({ double t220641 = ({ Value t220639 = get(q2_90227, NM(7), SITE(138083)); (num(t220639) - num(element(eye4_90210, 0.0))); }); Jhypot(t220641, ({ Value t220640 = get(q2_90227, NM(4), SITE(138084)); (num(t220640) - num(element(eye4_90210, 2.0))); })); })); set(t220643, NM(337), Value(t220642), SITE(138085)); t220642; }); });
(void)({ const Value t220644 = global(NM(50), SITE(138086)); ({ const Value t220645[] = {q2_90227, made(SHAPE(2133), {wide4_90221, up6_90222, down5_90223, paint4_90224, still12_90225})}; invoke(t220644, NM(427), SITE(138087), t220645, uint32_t(2)); }); });
({ const Value t220646 = q2_90227; const Value t220648 = get(t220646, NM(1136), SITE(138088)); const double t220649 = (num(t220648) + 1.0); set(t220646, NM(1136), Value(t220649), SITE(138089)); t220649; });
(void)({ Value t220652 = q2_90227; ({ const double t220651 = ({ double t220650 = (Jmax(num(up6_90222), num(wide4_90221)) / num(get(q2_90227, NM(337), SITE(138090)))); (t220650 * num(get(get(A3_90204, NM(631), SITE(138091)), NM(40), SITE(138092)))); }); set(t220652, NM(1819), Value(t220651), SITE(138093)); t220651; }); });
(void)({ const Value t220653 = l_90212; ({ const Value t220654[] = {q2_90227}; invoke(t220653, NM(2), SITE(138094), t220654, uint32_t(1)); }); });
return q2_90227;
}
// function 132030
Value w15401(const Call& c) { (void)c;   const Value y_90292 = c.fn->held_()[0]; const Value PY_90296 = c.fn->held_()[1]; const double r_90293 = num(c.fn->held_()[2]);  Value h4_90299 = c[0]; Value z__90300 = c[1]; 
return add(y_90292, Value(((num(({ const Value t220778[] = {h4_90299, z__90300}; call(PY_90296, undefined, t220778, uint32_t(2)); })) - num(y_90292)) * r_90293)));
}
// waits 132191
Value w15424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90433 = c[0]; Value ms_90434 = c[1]; 
if (less(ms_90434, Value(40.0), 0)) {
(void)({ const bool t220955 = false; set(self, NM(2075), Value(t220955), SITE(138342)); t220955; });
}
if (truthy(({ const bool t220956 = less(ms_90434, Value(3000.0), 1); t220956 ? Value(t220956) : get(self, NM(2075), SITE(138343)); }))) {
return Value(false);
}
Value t_90435 = get(({ const Value t220957 = get(self, NM(4), SITE(138344)); ({ const Value t220958[] = {s2_90433}; invoke(t220957, NM(87), SITE(138345), t220958, uint32_t(1)); }); }), NM(1290), SITE(138346));
if ((!truthy(({ const Value t220959[] = {get(self, NM(4), SITE(138347)), s2_90433}; call(G.domeAt_2666, undefined, t220959, uint32_t(2)); })) && !truthy(({ Value t220961; t220961 = ({ const Value t220963 = ({ const Value t220962 = t_90435; if (t220962.none()) goto L220960; get(t220962, NM(76), SITE(138348)); }); ({ const Value t220964[] = {Value(function(w15425, "", 1, {s2_90433}, 2))}; invoke(t220963, NM(55), SITE(138349), t220964, uint32_t(1)); }); }); L220960: t220961; })))) {
return Value(false);
}
for (Walk t220965(({ const Value t220966 = get(get(get(self, NM(1385), SITE(138350)), NM(1668), SITE(138351)), NM(197), SITE(138352)); invoke(t220966, NM(1296), SITE(138353), nullptr, uint32_t(0)); })); t220965.next();) { Value q2_90437 = t220965.now();
if (truthy(({ const bool t220970 = (less(add(get(q2_90437, NM(77), SITE(138354)), Value(100.0)), s2_90433, 1) && ({ Value t220967 = get(q2_90437, NM(77), SITE(138355)); less(t220967, add(s2_90433, Value(300.0)), 0); })); !t220970 ? Value(t220970) : ({ const Value t220968 = get(q2_90437, NM(440), SITE(138356)); ({ const Value t220969[] = {Value(function(w15426, "", 1, {}, 2))}; invoke(t220968, NM(55), SITE(138357), t220969, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t220971 = true; set(self, NM(2075), Value(t220971), SITE(138358)); t220971; });
return Value(false);
}
}
}
return Value(true);
}
// function 132347
Value w15442(const Call& c) { (void)c;   const Value m3_90550 = c.fn->held_()[0];  Value k_90554 = c[0]; 
return ({ Value t221243 = ({ Value t221242 = ({ Value t221241 = element(m3_90550, k_90554); add(t221241, element(m3_90550, add(Value(4.0), k_90554))); }); add(t221242, element(m3_90550, add(Value(8.0), k_90554))); }); add(t221243, element(m3_90550, add(Value(12.0), k_90554))); });
}
// draw 134132
Value w15584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91487 = c[0]; Value box10_91488 = c[1]; Value st4_91489 = c[2]; 
const Value t223597 = box10_91488; needObject(t223597); Value w_91490 = get(t223597, NM(4), SITE(140554)); Value h4_91491 = get(t223597, NM(182), SITE(140555)); Value s2_91492 = get(st4_91489, NM(77), SITE(140556)); Value gl_91493 = get(self, NM(312), SITE(140557)); Value g_91494 = get(gl_91493, NM(236), SITE(140558)); Value T4_91495 = get(self, NM(1433), SITE(140559)); Value W8_91496 = get(self, NM(4), SITE(140560)); Value time_91497 = ({ const Value t223598 = get(st4_91489, NM(123), SITE(140561)); truthy(t223598) ? t223598 : Value(0.0); }); Value dt_91498 = ({ const Value t223599[] = {Value((num(time_91497) - num(get(self, NM(1271), SITE(140562))))), Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t223599, uint32_t(3)); });
(void)({ const Value t223600 = time_91497; set(self, NM(1271), t223600, SITE(140563)); t223600; });
if (truthy(({ const Value t223601 = gl_91493; invoke(t223601, NM(1122), SITE(140564), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_91499 = (std::fabs((num(s2_91492) - num(({ const Value t223602 = get(self, NM(1200), SITE(140565)); !t223602.none() ? t223602 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t223603 = s2_91492; set(self, NM(1200), t223603, SITE(140566)); t223603; });
if (less(time_91497, Value((num(({ const Value t223604 = get(self, NM(1125), SITE(140567)); !t223604.none() ? t223604 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t223605(({ const Value t223606[] = {self}; call(G.sc0_4113, undefined, t223606, uint32_t(1)); })); t223605.next();) { Value q2_91565 = t223605.now();
{
(void)({ const double t223607 = (-9.0); set(q2_91565, NM(1204), Value(t223607), SITE(140568)); t223607; });
if (truthy(get(q2_91565, NM(928), SITE(140569)))) {
(void)({ const double t223608 = (-9.0); set(q2_91565, NM(928), Value(t223608), SITE(140570)); t223608; });
}
}
}
}
(void)({ const Value t223609 = time_91497; set(self, NM(1125), t223609, SITE(140571)); t223609; });
if (truthy(({ const Value t223613 = ({ const Value t223612 = ({ const Value t223610 = T4_91495; ({ const Value t223611[] = {s2_91492}; invoke(t223610, NM(197), SITE(140572), t223611, uint32_t(1)); }); }); truthy(t223612) ? t223612 : Value(jumped_91499); }); truthy(t223613) ? t223613 : Value(!truthy(get(get(self, NM(1668), SITE(140573)), NM(2616), SITE(140574)))); }))) {
{
({ const Value t223614 = get(self, NM(1668), SITE(140575)); const Value t223616 = get(t223614, NM(2616), SITE(140576)); const double t223617 = (num(t223616) + 1.0); set(t223614, NM(2616), Value(t223617), SITE(140577)); t223617; });
(void)({ const Value t223618 = get(self, NM(1668), SITE(140578)); invoke(t223618, NM(178), SITE(140579), nullptr, uint32_t(0)); });
(void)({ const Value t223619 = listed({get(get(self, NM(1668), SITE(140580)), NM(2616), SITE(140581)), get(T4_91495, NM(98), SITE(140582))}); set(self, NM(2112), t223619, SITE(140583)); t223619; });
(void)({ const Value t223620 = get(self, NM(321), SITE(140584)); invoke(t223620, NM(3080), SITE(140585), nullptr, uint32_t(0)); });
(void)({ const Value t223621 = null; set(self, NM(602), t223621, SITE(140586)); t223621; });
}
}
bool cock_91500 = equal(get(st4_91489, NM(805), SITE(140587)), TX(13440)); bool hood_91501 = equal(get(st4_91489, NM(805), SITE(140588)), TX(2395)); bool in__91502 = (cock_91500 || hood_91501);
if (truthy(({ const Value t223622 = get(st4_91489, NM(790), SITE(140589)); !truthy(t223622) ? t223622 : Value(!truthy(get(st4_91489, NM(499), SITE(140590)))); }))) {
{
if ((!truthy(get(self, NM(988), SITE(140591))) || jumped_91499)) {
(void)({ const Value t223623 = self; ({ const Value t223624[] = {({ Obj* t223625 = object(2); copyInto(t223625, st4_91489); t223625->put(NM(53), Value(0.5)); Value{t223625}; }), get(({ const Value t223626 = T4_91495; ({ const Value t223627[] = {s2_91492, Value(object())}; invoke(t223626, NM(53), SITE(140592), t223627, uint32_t(2)); }); }), NM(95), SITE(140593))}; invoke(t223623, NM(3320), SITE(140594), t223624, uint32_t(2)); }); });
}
(void)({ const Value t223628 = get(self, NM(979), SITE(140595)); ({ const Value t223629[] = {self, get(self, NM(988), SITE(140596)), st4_91489}; invoke(t223628, NM(397), SITE(140597), t223629, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(140598)), NM(92), SITE(140599)))) {
(void)({ const Value t223630 = get(self, NM(1415), SITE(140600)); ({ const Value t223631[] = {self, get(self, NM(988), SITE(140601)), st4_91489}; invoke(t223630, NM(397), SITE(140602), t223631, uint32_t(3)); }); });
}
}
}
Box* hd_91503 = box(({ const bool t223635 = hood_91501; !t223635 ? Value(t223635) : ({ Value t223633; t223633 = get(({ const Value t223634 = get(get(self, NM(979), SITE(140603)), NM(846), SITE(140604)); if (t223634.none()) goto L223632; get(t223634, NM(221), SITE(140605)); }), NM(1279), SITE(140606)); L223632: t223633; }); }));
if (truthy(({ Value t223637; t223637 = ({ const Value t223638 = hd_91503->v; if (t223638.none()) goto L223636; get(t223638, NM(404), SITE(140607)); }); L223636: t223637; }))) {
{
Value q2_91566 = ({ const Value t223639[] = {hd_91503->v, Value((({ double t223642 = ((1.0 - num(({ const Value t223640 = get(st4_91489, NM(3321), SITE(140608)); !t223640.none() ? t223640 : Value((less(w_91490, h4_91491, 1) ? 0.36 : 0.4)); }))) * num(h4_91491)); (t223642 / (num(({ const Value t223641 = get(st4_91489, NM(181), SITE(140609)); !t223641.none() ? t223641 : Value((less(w_91490, h4_91491, 1) ? (num(h4_91491) * 0.86) : (num(w_91490) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_3623, undefined, t223639, uint32_t(2)); });
(void)(hd_91503->v = made(SHAPE(657), {element(q2_91566, 0.0), Value((num(element(q2_91566, 1.0)) - 0.34))}));
}
}
Value back5_91504 = (cock_91500 ? Value((-0.1)) : (hood_91501 ? (truthy(hd_91503->v) ? get(hd_91503->v, NM(108), SITE(140610)) : Value((-1.0))) : ({ double t223645 = (6.4 - (0.9 * num(({ const Value t223643 = get(st4_91489, NM(197), SITE(140611)); truthy(t223643) ? t223643 : Value(0.0); })))); add(Value(t223645), ({ const Value t223644 = get(st4_91489, NM(533), SITE(140612)); truthy(t223644) ? t223644 : Value(0.0); })); }))); Value side7_91505 = ({ Value t223653 = (truthy(get(st4_91489, NM(790), SITE(140616))) ? get(get(self, NM(979), SITE(140613)), NM(84), SITE(140614)) : ({ const Value t223646 = get(st4_91489, NM(84), SITE(140615)); truthy(t223646) ? t223646 : Value(0.0); })); add(t223653, (cock_91500 ? Value(({ Value t223648 = ({ const Value t223647 = get(st4_91489, NM(538), SITE(140617)); truthy(t223647) ? t223647 : Value(0.0); }); (num(t223648) * (truthy(get(self, NM(12), SITE(140618))) ? (-1.0) : 1.0)); })) : ({ const Value t223652 = ({ Value t223650; t223650 = ({ const Value t223651 = hd_91503->v; if (t223651.none()) goto L223649; get(t223651, NM(7), SITE(140619)); }); L223649: t223650; }); truthy(t223652) ? t223652 : Value(0.0); }))); }); Value me_91506 = ({ const Value t223654 = T4_91495; ({ const Value t223655[] = {s2_91492, Value(object())}; invoke(t223654, NM(53), SITE(140620), t223655, uint32_t(2)); }); }); Value at14_91507 = ({ const Value t223656 = T4_91495; ({ const Value t223657[] = {Value((num(s2_91492) - num(back5_91504))), Value(object())}; invoke(t223656, NM(53), SITE(140621), t223657, uint32_t(2)); }); }); Value ahead3_91508 = ({ const Value t223658 = T4_91495; ({ const Value t223659[] = {add(s2_91492, Value(28.0)), Value(object())}; invoke(t223658, NM(53), SITE(140622), t223659, uint32_t(2)); }); }); Value up6_91509 = (cock_91500 ? ({ const Value t223660 = get(st4_91489, NM(428), SITE(140623)); truthy(t223660) ? t223660 : Value(1.12); }) : (hood_91501 ? ({ const Value t223661 = get(st4_91489, NM(3322), SITE(140624)); truthy(t223661) ? t223661 : (truthy(hd_91503->v) ? add(get(hd_91503->v, NM(8), SITE(140625)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t223662 = get(st4_91489, NM(645), SITE(140626)); truthy(t223662) ? t223662 : Value(0.0); })))); double gr_91510 = (({ Value t223667 = ({ const Value t223663 = W8_91496; ({ const Value t223664[] = {add(s2_91492, Value(40.0))}; invoke(t223663, NM(40), SITE(140627), t223664, uint32_t(1)); }); }); (num(t223667) - num(({ const Value t223665 = W8_91496; ({ const Value t223666[] = {Value((num(s2_91492) - 6.0))}; invoke(t223665, NM(40), SITE(140628), t223666, uint32_t(1)); }); }))); }) / 46.0); Value want_91511 = (in__91502 ? ({ Value t223668 = get(me_91506, NM(95), SITE(140629)); add(t223668, Value((truthy(get(st4_91489, NM(790), SITE(140632))) ? (num(get(get(self, NM(979), SITE(140630)), NM(363), SITE(140631))) * 0.5) : 0.0))); }) : ({ const Value t223669[] = {get(me_91506, NM(95), SITE(140633)), get(ahead3_91508, NM(95), SITE(140634)), Value(0.6)}; call(G.mix3_223, undefined, t223669, uint32_t(3)); }));
(void)({ const Value t223673 = (({ Value t223672 = get(st4_91489, NM(3323), SITE(140639)); !equal(t223672, ({ 0.0; undefined; })); }) ? get(st4_91489, NM(3323), SITE(140635)) : (equal(get(self, NM(602), SITE(140638)), null) ? want_91511 : ({ Value t223671 = get(self, NM(602), SITE(140636)); add(t223671, Value(({ double t223670 = (num(want_91511) - num(get(self, NM(602), SITE(140637)))); (t223670 * (1.0 - std::exp(((-num(dt_91498)) * (in__91502 ? 9.0 : 5.0))))); }))); }))); set(self, NM(602), t223673, SITE(140640)); t223673; });
(void)({ const Value t223677 = ((({ Value t223676 = get(self, NM(3010), SITE(140643)); equal(t223676, ({ 0.0; undefined; })); }) || jumped_91499) ? Value(gr_91510) : ({ Value t223675 = get(self, NM(3010), SITE(140641)); add(t223675, Value(({ double t223674 = (gr_91510 - num(get(self, NM(3010), SITE(140642)))); (t223674 * (1.0 - std::exp(((-num(dt_91498)) * 3.0)))); }))); })); set(self, NM(3010), t223677, SITE(140644)); t223677; });
Value yard3_91512 = (truthy(get(st4_91489, NM(790), SITE(140646))) ? ({ const Value t223678 = get(st4_91489, NM(854), SITE(140645)); truthy(t223678) ? t223678 : Value(0.0); }) : Value(0.0)); Value off3_91513 = (in__91502 ? side7_91505 : Value(({ double t223679 = ((num(side7_91505) - num(yard3_91512)) * 0.82); (t223679 + (num(yard3_91512) * 1.05)); }))); Value eye4_91514 = ({ const Value t223688 = listed({({ Value t223680 = get(at14_91507, NM(7), SITE(140647)); add(t223680, Value((std::cos(num(get(at14_91507, NM(95), SITE(140648)))) * num(off3_91513)))); }), ({ Value t223686 = ({ Value t223684 = add(Value(({ Value t223682 = get(at14_91507, NM(8), SITE(140649)); Jmax(num(t223682), ({ Value t223681 = get(me_91506, NM(8), SITE(140650)); (num(t223681) - (gr_91510 * num(back5_91504))); })); })), up6_91509); add(t223684, ({ const Value t223683 = get(st4_91489, NM(152), SITE(140651)); truthy(t223683) ? t223683 : Value(0.0); })); }); add(t223686, (truthy(({ const bool t223685 = in__91502; !t223685 ? Value(t223685) : get(st4_91489, NM(790), SITE(140654)); })) ? get(get(self, NM(979), SITE(140652)), NM(3306), SITE(140653)) : Value(0.0))); }), ({ Value t223687 = get(at14_91507, NM(108), SITE(140655)); add(t223687, Value((std::sin(num(get(at14_91507, NM(95), SITE(140656)))) * num(off3_91513)))); })}); set(self, NM(805), t223688, SITE(140657)); t223688; }); Value J4_91515 = ({ const Value t223691 = ({ const Value t223689 = self; ({ const Value t223690[] = {st4_91489, Value(cock_91500), Value(hood_91501), back5_91504, off3_91513, up6_91509}; invoke(t223689, NM(91), SITE(140658), t223690, uint32_t(6)); }); }); set(self, NM(2888), t223691, SITE(140659)); t223691; }); const Value t223692 = listOf(eye4_91514); Value ex_91516 = element(t223692, 0.0); Value ey_91517 = element(t223692, 1.0); Value ez_91518 = element(t223692, 2.0); Value pitch_91519 = ({ double t223695 = ({ double t223694 = (std::atan(num(get(self, NM(3010), SITE(140660)))) * 0.9); (t223694 + (truthy(({ const bool t223693 = in__91502; !t223693 ? Value(t223693) : get(st4_91489, NM(790), SITE(140663)); })) ? (num(get(get(self, NM(979), SITE(140661)), NM(604), SITE(140662))) * 0.7) : 0.0)); }); add(Value(t223695), (truthy(J4_91515) ? get(J4_91515, NM(169), SITE(140664)) : Value(0.0))); }); double hy2_91520 = (num(({ const Value t223696 = get(st4_91489, NM(3321), SITE(140665)); !t223696.none() ? t223696 : Value((less(w_91490, h4_91491, 1) ? 0.36 : 0.4)); })) * num(h4_91491)); Value f3_91521 = ({ const Value t223702 = get(st4_91489, NM(181), SITE(140666)); !t223702.none() ? t223702 : Value(({ double t223701 = ({ double t223699 = (less(w_91490, h4_91491, 1) ? (num(h4_91491) * 0.86) : (num(w_91490) * 0.76)); (t223699 * (1.0 - (0.15 * num(({ const Value t223697[] = {Value(std::fabs(num(({ const Value t223698 = get(st4_91489, NM(167), SITE(140667)); truthy(t223698) ? t223698 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_225, undefined, t223697, uint32_t(3)); }))))); }); (t223701 * (1.0 + (0.28 * num(({ const Value t223700 = get(st4_91489, NM(197), SITE(140668)); truthy(t223700) ? t223700 : Value(0.0); }))))); })); }); Value yaw_91522 = ({ Value t223703 = get(self, NM(602), SITE(140669)); add(t223703, (truthy(J4_91515) ? get(J4_91515, NM(602), SITE(140670)) : Value(0.0))); });
(void)({ const Value t223704 = listed({Value(std::sin(num(yaw_91522))), Value(0.0), Value((-std::cos(num(yaw_91522))))}); set(self, NM(1670), t223704, SITE(140671)); t223704; });
(void)({ const Value t223705 = listed({Value(std::cos(num(yaw_91522))), Value(0.0), Value(std::sin(num(yaw_91522)))}); set(self, NM(1471), t223705, SITE(140672)); t223705; });
if ((!truthy(get(self, NM(988), SITE(140673))) || jumped_91499)) {
(void)({ const Value t223706 = self; ({ const Value t223707[] = {({ Obj* t223708 = object(2); copyInto(t223708, st4_91489); t223708->put(NM(53), Value(0.5)); Value{t223708}; }), yaw_91522}; invoke(t223706, NM(3320), SITE(140674), t223707, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(115), SITE(140675))), 2.0) == 0.0)) {
(void)({ const Value t223709 = self; ({ const Value t223710[] = {({ Obj* t223711 = object(2); copyInto(t223711, st4_91489); t223711->put(NM(53), Value(0.5)); Value{t223711}; }), yaw_91522}; invoke(t223709, NM(3320), SITE(140676), t223710, uint32_t(2)); }); });
}
Value K_91523 = get(self, NM(988), SITE(140677)); Value L3_91524 = get(K_91523, NM(171), SITE(140678)); Value here3_91525 = get(K_91523, NM(120), SITE(140679)); Value open__91526 = ({ const Value t223712 = get(K_91523, NM(924), SITE(140680)); truthy(t223712) ? t223712 : here3_91525; }); double kin3_91527 = f25(W8_91496, s2_91492); Value tar__91528 = (truthy(get(self, NM(325), SITE(140685))) ? get(K_91523, NM(332), SITE(140681)) : Value(({ double t223714 = (0.3 * num(get(K_91523, NM(332), SITE(140682)))); Jmax(t223714, Jmin(1.0, num(({ const Value t223713 = get(open__91526, NM(2906), SITE(140683)); !t223713.none() ? t223713 : get(K_91523, NM(332), SITE(140684)); })))); }))); Value visible_91529 = (truthy(get(here3_91525, NM(453), SITE(140689))) ? Value((1.0 / num(({ const Value t223715[] = {Value((1.0 / num(get(open__91526, NM(184), SITE(140686))))), Value((1.0 / num(get(here3_91525, NM(184), SITE(140687))))), Value(kin3_91527)}; call(G.mix3_223, undefined, t223715, uint32_t(3)); })))) : get(here3_91525, NM(184), SITE(140688))); Value wet__91530 = ({ const Value t223716 = get(open__91526, NM(488), SITE(140690)); truthy(t223716) ? t223716 : Value(0.0); });
({ const Value t223717 = self; const Value t223719 = get(t223717, NM(115), SITE(140691)); const double t223720 = (num(t223719) + 1.0); set(t223717, NM(115), Value(t223720), SITE(140692)); t223720; });
Value sc_91531 = get(self, NM(1668), SITE(140693)); Value lit6_91532 = ({ const Value t223721[] = {({ const Value t223722 = L3_91524; ({ const Value t223723[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223722, NM(267), SITE(140694), t223723, uint32_t(1)); }); })}; call(G.unit2_4114, undefined, t223721, uint32_t(1)); });
if (truthy(({ const Value t223725 = ({ const Value t223724 = get(self, NM(2112), SITE(140695)); truthy(t223724) ? t223724 : Value((Jmod(num(get(self, NM(115), SITE(140696))), 6.0) == 1.0)); }); truthy(t223725) ? t223725 : get(st4_91489, NM(523), SITE(140697)); }))) {
{
Value q2_91567 = ({ const Value t223726 = self; ({ const Value t223727[] = {st4_91489}; invoke(t223726, NM(1070), SITE(140698), t223727, uint32_t(1)); }); });
(void)({ const Value t223728 = sc_91531; ({ const Value t223729[] = {({ Obj* t223730 = object(8); copyInto(t223730, q2_91567); t223730->put(NM(123), time_91497); t223730->put(NM(332), get(K_91523, NM(332), SITE(140699))); t223730->put(NM(333), get(K_91523, NM(333), SITE(140700))); t223730->put(NM(596), get(K_91523, NM(243), SITE(140701))); t223730->put(NM(204), lit6_91532); t223730->put(NM(203), get(L3_91524, NM(203), SITE(140702))); t223730->put(NM(3080), get(self, NM(2112), SITE(140703))); Value{t223730}; })}; invoke(t223728, NM(53), SITE(140704), t223729, uint32_t(1)); }); });
(void)({ const Value t223731 = null; set(self, NM(2112), t223731, SITE(140705)); t223731; });
}
}
Value dpr2_91533 = ({ const Value t223732 = get(st4_91489, NM(2591), SITE(140706)); truthy(t223732) ? t223732 : Value(Jmin(2.0, (num(get(get(c2_91487, NM(1498), SITE(140707)), NM(27), SITE(140708))) / Jmax(1.0, num(w_91490))))); }); double PW2_91534 = Jround((num(w_91490) * num(dpr2_91533))); double PH2_91535 = Jround((num(h4_91491) * num(dpr2_91533)));
if ((!equal(get(get(self, NM(631), SITE(140709)), NM(27), SITE(140710)), Value(PW2_91534)) || !equal(get(get(self, NM(631), SITE(140711)), NM(40), SITE(140712)), Value(PH2_91535)))) {
{
(void)({ const double t223733 = PW2_91534; set(get(self, NM(631), SITE(140713)), NM(27), Value(t223733), SITE(140714)); t223733; });
(void)({ const double t223734 = PH2_91535; set(get(self, NM(631), SITE(140715)), NM(40), Value(t223734), SITE(140716)); t223734; });
}
}
(void)({ const Value t223735 = g_91494; ({ const Value t223736[] = {Value(0.0), Value(0.0), Value(PW2_91534), Value(PH2_91535)}; invoke(t223735, NM(3219), SITE(140717), t223736, uint32_t(4)); }); });
(void)({ const Value t223737 = get(self, NM(321), SITE(140718)); ({ const Value t223738[] = {w_91490, h4_91491, f3_91521, dpr2_91533}; invoke(t223737, NM(177), SITE(140719), t223738, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3324), SITE(140720))) || !truthy(element(get(get(self, NM(321), SITE(140721)), NM(135), SITE(140722)), 0.0))) || jumped_91499)) {
(void)({ const Value t223739 = get(self, NM(321), SITE(140723)); ({ const Value t223740[] = {({ Obj* t223741 = object(3); copyInto(t223741, st4_91489); t223741->put(NM(58), Value(4.5)); t223741->put(NM(186), get(open__91526, NM(186), SITE(140724))); Value{t223741}; }), yaw_91522, dt_91498}; invoke(t223739, NM(397), SITE(140725), t223740, uint32_t(3)); }); });
}
if (truthy(({ const Value t223742 = get(st4_91489, NM(790), SITE(140726)); !truthy(t223742) ? t223742 : get(st4_91489, NM(930), SITE(140727)); }))) {
(void)({ const Value t223743 = get(self, NM(1668), SITE(140728)); ({ const Value t223744[] = {get(get(st4_91489, NM(930), SITE(140729)), NM(193), SITE(140730)), get(get(st4_91489, NM(930), SITE(140731)), NM(2211), SITE(140732))}; invoke(t223743, NM(930), SITE(140733), t223744, uint32_t(2)); }); });
}
if (truthy(get(st4_91489, NM(523), SITE(140734)))) {
(void)({ const Value t223745 = self; ({ const Value t223746[] = {get(st4_91489, NM(523), SITE(140735))}; invoke(t223745, NM(3325), SITE(140736), t223746, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_91489, NM(499), SITE(140737)))) {
(void)({ const Value t223747 = sc_91531; ({ const Value t223748[] = {Value((truthy(({ const bool t223749 = jumped_91499; t223749 ? Value(t223749) : get(self, NM(3324), SITE(140738)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3324), SITE(140739))) ? 11.0 : 5.0))}; invoke(t223747, NM(397), SITE(140740), t223748, uint32_t(3)); }); });
}
}
(void)({ const Value t223750 = null; set(gl_91493, NM(939), t223750, SITE(140741)); t223750; });
(void)({ const Value t223751 = get(self, NM(321), SITE(140742)); ({ const Value t223752[] = {gl_91493, get(sc_91531, NM(1321), SITE(140743)), get(st4_91489, NM(523), SITE(140744))}; invoke(t223751, NM(2409), SITE(140745), t223752, uint32_t(3)); }); });
(void)({ const Value t223753 = g_91494; ({ const Value t223754[] = {Value(0.0), Value(0.0), Value(PW2_91534), Value(PH2_91535)}; invoke(t223753, NM(3219), SITE(140746), t223754, uint32_t(4)); }); });
if (jumped_91499) {
{
(void)({ const Value t223756 = ({ const Value t223755 = global(NM(1028), SITE(140747)); invoke(t223755, NM(939), SITE(140748), nullptr, uint32_t(0)); }); set(self, NM(100), t223756, SITE(140749)); t223756; });
(void)({ const bool t223757 = true; set(self, NM(3324), Value(t223757), SITE(140750)); t223757; });
(void)({ const double t223758 = 0.0; set(self, NM(3326), Value(t223758), SITE(140751)); t223758; });
}
}
if (truthy(({ const bool t223768 = !truthy(get(st4_91489, NM(523), SITE(140752))); !t223768 ? Value(t223768) : ({ const bool t223767 = !truthy(({ const Value t223759 = sc_91531; ({ const Value t223760[] = {s2_91492, Value((truthy(get(self, NM(3324), SITE(140753))) ? 700.0 : 40.0))}; invoke(t223759, NM(524), SITE(140754), t223760, uint32_t(2)); }); })); t223767 ? Value(t223767) : ({ Value t223762; t223762 = ({ const Value t223763 = get(self, NM(325), SITE(140755)); if (t223763.none()) goto L223761; ({ const Value t223764[] = {s2_91492, Value(({ Value t223766 = ({ const Value t223765 = global(NM(1028), SITE(140756)); invoke(t223765, NM(939), SITE(140757), nullptr, uint32_t(0)); }); (num(t223766) - num(get(self, NM(100), SITE(140758)))); }))}; invoke(t223763, NM(1588), SITE(140759), t223764, uint32_t(2)); }); }); L223761: t223762; }); }); }))) {
return null;
}
if (truthy(({ const Value t223775 = ({ const Value t223772 = ({ const Value t223769 = get(self, NM(3324), SITE(140760)); !truthy(t223769) ? t223769 : Value(!truthy(get(st4_91489, NM(523), SITE(140761)))); }); !truthy(t223772) ? t223772 : Value(!truthy(({ const Value t223770 = sc_91531; ({ const Value t223771[] = {s2_91492}; invoke(t223770, NM(860), SITE(140762), t223771, uint32_t(1)); }); }))); }); !truthy(t223775) ? t223775 : Value((({ Value t223774 = ({ const Value t223773 = global(NM(1028), SITE(140763)); invoke(t223773, NM(939), SITE(140764), nullptr, uint32_t(0)); }); (num(t223774) - num(get(self, NM(100), SITE(140765)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t223776 = get(self, NM(3324), SITE(140766)); !truthy(t223776) ? t223776 : Value(!truthy(get(st4_91489, NM(523), SITE(140767)))); }))) {
{
Value now5_91568 = ({ const Value t223777 = global(NM(1028), SITE(140768)); invoke(t223777, NM(939), SITE(140769), nullptr, uint32_t(0)); }); Value n3_91569 = get(get(get(self, NM(1668), SITE(140770)), NM(337), SITE(140771)), NM(177), SITE(140772));
(void)({ const Value t223779 = self; Value t223778 = get(t223779, NM(3326), SITE(140773)); if (!truthy(t223778)) { t223778 = now5_91568; set(t223779, NM(3326), t223778, SITE(140774)); } t223778; });
if (!equal(n3_91569, get(self, NM(208), SITE(140775)))) {
{
(void)({ const Value t223780 = n3_91569; set(self, NM(208), t223780, SITE(140776)); t223780; });
(void)({ const Value t223781 = now5_91568; set(self, NM(3327), t223781, SITE(140777)); t223781; });
}
}
Value cars6_91570 = ({ const bool t223784 = !truthy(get(st4_91489, NM(790), SITE(140778))); t223784 ? Value(t223784) : ({ const Value t223782 = get(self, NM(979), SITE(140779)); ({ const Value t223783[] = {self, s2_91492}; invoke(t223782, NM(517), SITE(140780), t223783, uint32_t(2)); }); }); });
if ((((num(now5_91568) - num(get(self, NM(3326), SITE(140781)))) < 1200.0) && (!truthy(cars6_91570) || ({ double t223785 = (num(now5_91568) - num(get(self, NM(3327), SITE(140782)))); (t223785 < (truthy(n3_91569) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t223786 = false; set(self, NM(3324), Value(t223786), SITE(140783)); t223786; });
(void)({ const double t223787 = 0.0; set(self, NM(3326), Value(t223787), SITE(140784)); t223787; });
Value hor_91536 = ({ const Value t223788[] = {get(L3_91524, NM(274), SITE(140785))}; call(G.unit2_4114, undefined, t223788, uint32_t(1)); }); double F6_91537 = ((2.0 * num(f3_91521)) / num(w_91490)); Value roll4_91538 = ({ Value t223792 = ({ Value t223791 = ({ const Value t223789 = get(st4_91489, NM(544), SITE(140786)); truthy(t223789) ? t223789 : Value(0.0); }); add(t223791, Value((truthy(({ const bool t223790 = in__91502; !t223790 ? Value(t223790) : get(st4_91489, NM(790), SITE(140789)); })) ? (num(get(get(self, NM(979), SITE(140787)), NM(544), SITE(140788))) * 0.5) : 0.0))); }); add(t223792, (truthy(J4_91515) ? get(J4_91515, NM(544), SITE(140790)) : Value(0.0))); }); Value view10_91539 = ({ const Value t223793[] = {made(SHAPE(2157), {yaw_91522, pitch_91519, roll4_91538, Value(F6_91537), Value((num(w_91490) / num(h4_91491))), Value((1.0 - ((2.0 * hy2_91520) / num(h4_91491)))), Value((in__91502 ? 0.15 : 0.5))})}; call(G.lens3_6714, undefined, t223793, uint32_t(1)); }); double yh_91540 = (hy2_91520 + (std::tan(num(pitch_91519)) * num(f3_91521))); Value sunAz_91541 = get(get(get(K_91523, NM(321), SITE(140791)), NM(262), SITE(140792)), NM(327), SITE(140793)); Value white1_91542 = ({ const Value t223794[] = {({ const Value t223795 = L3_91524; ({ const Value t223796[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223795, NM(267), SITE(140794), t223796, uint32_t(1)); }); })}; call(G.unit2_4114, undefined, t223794, uint32_t(1)); }); Value M7_91543 = ({ const Value t223797[] = {get(W8_91496, NM(78), SITE(140795))}; call(G.marksOf_247, undefined, t223797, uint32_t(1)); }); Value road6_91544 = get(({ const Value t223798 = W8_91496; ({ const Value t223799[] = {s2_91492, get(st4_91489, NM(122), SITE(140796))}; invoke(t223798, NM(53), SITE(140797), t223799, uint32_t(2)); }); }), NM(412), SITE(140798)); Value kind3_91545 = (equal(road6_91544, TX(174)) ? TX(174) : (equal(road6_91544, TX(52)) ? TX(52) : TX(27))); Value dash_91546 = element(M7_91543, kind3_91545); double glowK_91547 = ({ double t223803 = (num(get(L3_91524, NM(1326), SITE(140799))) * 0.9); (t223803 + ({ double t223802 = (0.25 * num(({ const Value t223800 = get(L3_91524, NM(282), SITE(140800)); truthy(t223800) ? t223800 : Value(0.0); }))); (t223802 * (1.0 - num(({ const Value t223801[] = {get(K_91523, NM(323), SITE(140801)), Value(12.0), Value(40.0)}; call(G.ease_225, undefined, t223801, uint32_t(3)); })))); })); });
(void)({ const double t223804 = 0.0; set(gl_91493, NM(2624), Value(t223804), SITE(140802)); t223804; });
(void)({ const Value t223805 = null; set(gl_91493, NM(939), t223805, SITE(140803)); t223805; });
if (truthy(get(st4_91489, NM(790), SITE(140804)))) {
{
(void)({ const bool t223806 = (cock_91500 || (hood_91501 && !truthy(hd_91503->v))); set(self, NM(3311), Value(t223806), SITE(140805)); t223806; });
(void)({ const Value t223807 = self; ({ const Value t223808[] = {TX(13442), Value(function(w15585, "", 0, {K_91523, s2_91492, st4_91489, self}, 2))}; invoke(t223807, NM(301), SITE(140806), t223808, uint32_t(2)); }); });
}
} else {
(void)({ const double t223809 = 0.0; set(get(get(self, NM(979), SITE(140807)), NM(183), SITE(140808)), NM(54), Value(t223809), SITE(140809)); t223809; });
}
(void)({ const Value t223810 = get(self, NM(262), SITE(140810)); ({ const Value t223811[] = {self, K_91523, L3_91524, s2_91492, ({ const Value t223816 = ({ const Value t223812 = get(K_91523, NM(124), SITE(140811)); truthy(t223812) ? t223812 : get(here3_91525, NM(249), SITE(140812)); }); truthy(t223816) ? t223816 : ({ Value t223814; t223814 = ({ const Value t223815 = get(W8_91496, NM(1746), SITE(140813)); if (t223815.none()) goto L223813; get(t223815, NM(249), SITE(140814)); }); L223813: t223814; }); })}; invoke(t223810, NM(91), SITE(140815), t223811, uint32_t(5)); }); });
Value lamps3_91548 = ({ const Value t223817 = self; ({ const Value t223818[] = {K_91523, s2_91492, st4_91489, dt_91498, made(SHAPE(2158), {me_91506, side7_91505, Value(gr_91510)})}; invoke(t223817, NM(3329), SITE(140816), t223818, uint32_t(5)); }); });
(void)({ const Value t223819 = g_91494; ({ const Value t223820[] = {Value(0.0), Value(0.0), Value(PW2_91534), Value(PH2_91535)}; invoke(t223819, NM(3219), SITE(140817), t223820, uint32_t(4)); }); });
(void)({ const Value t223841 = ({ Obj* t223821 = object(17); t223821->put(NM(322), view10_91539); t223821->put(NM(204), ({ const Value t223822 = self; ({ const Value t223823[] = {L3_91524}; invoke(t223822, NM(3330), SITE(140818), t223823, uint32_t(1)); }); })); t223821->put(NM(3317), ({ const Value t223824 = self; ({ const Value t223825[] = {K_91523, L3_91524, here3_91525}; invoke(t223824, NM(889), SITE(140819), t223825, uint32_t(3)); }); })); t223821->put(NM(365), ({ Arr* t223826 = array(2); spread(t223826, hor_91536); t223826->push(Value(Jmax(30.0, num(visible_91529)))); Value{t223826}; })); t223821->put(NM(3271), ({ Arr* t223827 = array(2); spread(t223827, ({ const Value t223828[] = {({ const Value t223829 = get(L3_91524, NM(314), SITE(140820)); truthy(t223829) ? t223829 : get(L3_91524, NM(274), SITE(140821)); })}; call(G.unit2_4114, undefined, t223828, uint32_t(1)); })); t223827->push(Value((0.55 * num(get(L3_91524, NM(263), SITE(140822)))))); Value{t223827}; })); t223821->put(NM(314), listed({Value(std::sin(num(sunAz_91541))), Value((-std::cos(num(sunAz_91541)))), Value(glowK_91547), Value(0.0)})); t223821->put(NM(123), time_91497); t223821->put(NM(252), (truthy(get(W8_91496, NM(92), SITE(140832))) ? listed({Value(({ double t223834 = (truthy(({ Value t223831; t223831 = ({ const Value t223832 = get(W8_91496, NM(1746), SITE(140823)); if (t223832.none()) goto L223830; get(t223832, NM(249), SITE(140824)); }); L223830: t223831; })) ? 0.16 : 0.62); (t223834 * num(({ const Value t223833[] = {get(L3_91524, NM(203), SITE(140825)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t223833, uint32_t(3)); }))); })), Value(((num(get(get(W8_91496, NM(92), SITE(140826)), NM(77), SITE(140827))) - 40.0) - num(s2_91492))), Value((num(({ Value t223835 = get(get(W8_91496, NM(92), SITE(140828)), NM(77), SITE(140829)); add(t223835, get(get(W8_91496, NM(92), SITE(140830)), NM(75), SITE(140831))); })) - num(s2_91492)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t223821->put(NM(3274), white1_91542); t223821->put(NM(321), ({ const Value t223836[] = {({ const Value t223837 = L3_91524; ({ const Value t223838[] = {Value(0.0), Value(5.0)}; invoke(t223837, NM(321), SITE(140833), t223838, uint32_t(2)); }); })}; call(G.unit2_4114, undefined, t223836, uint32_t(1)); })); t223821->put(NM(13), ({ const Value t223839[] = {get(L3_91524, NM(13), SITE(140834))}; call(G.unit2_4114, undefined, t223839, uint32_t(1)); })); t223821->put(NM(231), ({ const Value t223840[] = {get(L3_91524, NM(231), SITE(140835))}; call(G.unit2_4114, undefined, t223840, uint32_t(1)); })); t223821->put(NM(276), Value(1.0)); t223821->put(NM(3270), Value(1.0)); t223821->put(NM(1786), Value(1.0)); copyInto(t223821, get(get(self, NM(262), SITE(140836)), NM(3291), SITE(140837))); copyInto(t223821, lamps3_91548); Value{t223821}; }); set(gl_91493, NM(3273), t223841, SITE(140838)); t223841; });
(void)({ const Value t223842 = null; set(gl_91493, NM(939), t223842, SITE(140839)); t223842; });
(void)({ Value t223844 = get(gl_91493, NM(3273), SITE(140842)); ({ const Value t223843 = get(get(gl_91493, NM(3273), SITE(140840)), NM(204), SITE(140841)); set(t223844, NM(3269), t223843, SITE(140843)); t223843; }); });
(void)({ const Value t223845 = get(self, NM(115), SITE(140844)); set(gl_91493, NM(2617), t223845, SITE(140845)); t223845; });
{
Value t_91571 = ({ const bool t223846 = hood_91501; !t223846 ? Value(t223846) : get(gl_91493, NM(3331), SITE(140846)); }); Value on13_91572 = ({ const Value t223849 = ({ const Value t223848 = t_91571; !truthy(t223848) ? t223848 : Value((({ Value t223847 = get(self, NM(115), SITE(140847)); (num(t223847) - num(get(t_91571, NM(53), SITE(140848)))); }) < 4.0)); }); !truthy(t223849) ? t223849 : Value(!truthy(get(self, NM(325), SITE(140849)))); });
(void)({ const Value t223850 = (truthy(on13_91572) ? listed({Value(1.0), Value((1.0 - ((yh_91540 - (0.004 * num(h4_91491))) / num(h4_91491)))), Value(Jmax(0.0, std::log2((PW2_91534 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE6_4120); set(self, NM(3332), t223850, SITE(140850)); t223850; });
if (truthy(on13_91572)) {
(void)({ const Value t223851 = gl_91493; ({ const Value t223852[] = {t_91571, Value(5.0)}; invoke(t223851, NM(919), SITE(140851), t223852, uint32_t(2)); }); });
}
}
(void)({ Value t223854; t223854 = ({ const Value t223855 = get(self, NM(325), SITE(140852)); if (t223855.none()) goto L223853; ({ const Value t223856[] = {get(gl_91493, NM(3273), SITE(140853)), K_91523, st4_91489, s2_91492}; invoke(t223855, NM(271), SITE(140854), t223856, uint32_t(4)); }); }); L223853: t223854; });
(void)({ const Value t223857 = g_91494; ({ Arr* t223858 = array(2); spread(t223858, hor_91536); t223858->push(Value(1.0)); const Value t223858r = invoke(t223857, NM(3296), SITE(140855), t223858->a, uint32_t(t223858->n)); keep(t223858); t223858r; }); });
(void)({ const Value t223859 = g_91494; ({ const Value t223860[] = {get(g_91494, NM(3220), SITE(140856))}; invoke(t223859, NM(3222), SITE(140857), t223860, uint32_t(1)); }); });
(void)({ const Value t223861 = g_91494; ({ const Value t223862[] = {Value(true)}; invoke(t223861, NM(1675), SITE(140858), t223862, uint32_t(1)); }); });
(void)({ const Value t223863 = g_91494; ({ const Value t223864[] = {Value(0.0)}; invoke(t223863, NM(3333), SITE(140859), t223864, uint32_t(1)); }); });
(void)({ const Value t223865 = g_91494; ({ const Value t223866[] = {Value(({ double t223868 = ({ Value t223867 = get(g_91494, NM(3301), SITE(140860)); double(i32(num(t223867)) | i32(num(get(g_91494, NM(3302), SITE(140861))))); }); double(i32(t223868) | i32(num(get(g_91494, NM(3334), SITE(140862))))); }))}; invoke(t223865, NM(178), SITE(140863), t223866, uint32_t(1)); }); });
(void)({ const Value t223869 = get(self, NM(321), SITE(140864)); ({ const Value t223870[] = {gl_91493, made(SHAPE(2159), {yaw_91522, f3_91521, w_91490, h4_91491, Value(yh_91540), roll4_91538, Value((1.0 - ((2.0 * hy2_91520) / num(h4_91491)))), hor_91536, Value((1.0 - num(({ const Value t223871[] = {visible_91529, Value(5000.0), Value(16000.0)}; call(G.ease_225, undefined, t223871, uint32_t(3)); })))), ({ const Value t223872[] = {visible_91529, Value(900.0), Value(4500.0)}; call(G.ease_225, undefined, t223872, uint32_t(3)); }), time_91497, get(L3_91524, NM(203), SITE(140865))})}; invoke(t223869, NM(307), SITE(140866), t223870, uint32_t(2)); }); });
(void)({ const Value t223873 = g_91494; ({ const Value t223874[] = {get(g_91494, NM(1673), SITE(140867))}; invoke(t223873, NM(1674), SITE(140868), t223874, uint32_t(1)); }); });
(void)({ const Value t223875 = g_91494; ({ const Value t223876[] = {get(g_91494, NM(3233), SITE(140869)), get(g_91494, NM(3234), SITE(140870))}; invoke(t223875, NM(3279), SITE(140871), t223876, uint32_t(2)); }); });
Value buried_91549 = ({ const Value t223878 = ({ const Value t223877 = get(K_91523, NM(124), SITE(140872)); !truthy(t223877) ? t223877 : get(here3_91525, NM(453), SITE(140873)); }); !truthy(t223878) ? t223878 : Value(((num(get(get(here3_91525, NM(453), SITE(140874)), NM(75), SITE(140875))) - num(s2_91492)) > 700.0)); });
(void)({ const Value t223879 = g_91494; ({ const Value t223880[] = {get(g_91494, NM(3223), SITE(140876))}; invoke(t223879, NM(1674), SITE(140877), t223880, uint32_t(1)); }); });
(void)({ const Value t223881 = g_91494; ({ const Value t223882[] = {get(g_91494, NM(3293), SITE(140878))}; invoke(t223881, NM(3294), SITE(140879), t223882, uint32_t(1)); }); });
(void)({ const Value t223883 = g_91494; ({ const Value t223884[] = {get(g_91494, NM(1673), SITE(140880))}; invoke(t223883, NM(3222), SITE(140881), t223884, uint32_t(1)); }); });
Value O2_91550 = Value(function(w15586, "O2", 1, {ex_91516, ey_91517, ez_91518}, 2));
(void)({ const Value t223885 = gl_91493; ({ const Value t223886[] = {TX(1763), made(SHAPE(2160), {view10_91539})}; invoke(t223885, NM(599), SITE(140882), t223886, uint32_t(2)); }); });
Value near13_91551 = ({ const Value t223891 = ({ const Value t223889 = ({ Arr* t223887 = array(1); spread(t223887, ({ const Value t223888 = get(sc_91531, NM(197), SITE(140883)); invoke(t223888, NM(1296), SITE(140884), nullptr, uint32_t(0)); })); Value{t223887}; }); ({ const Value t223890[] = {Value(function(w15587, "", 1, {s2_91492, back5_91504}, 2))}; invoke(t223889, NM(52), SITE(140885), t223890, uint32_t(1)); }); }); ({ const Value t223892[] = {Value(function(w15588, "", 2, {}, 2))}; invoke(t223891, NM(67), SITE(140886), t223892, uint32_t(1)); }); }); Value wide4_91552 = Value(array()); Value once3_91553 = ({ const Value t223893 = get(sc_91531, NM(1273), SITE(140887)); truthy(t223893) ? t223893 : get(st4_91489, NM(523), SITE(140888)); });
for (Walk t223894(({ const Value t223895 = get(sc_91531, NM(197), SITE(140889)); invoke(t223895, NM(1296), SITE(140890), nullptr, uint32_t(0)); })); t223894.next();) { Value q2_91577 = t223894.now();
(void)({ const double t223896 = 1.0; set(q2_91577, NM(1786), Value(t223896), SITE(140891)); t223896; });
}
for (Walk t223897(({ const Value t223898 = get(sc_91531, NM(299), SITE(140892)); invoke(t223898, NM(1296), SITE(140893), nullptr, uint32_t(0)); })); t223897.next();) { Value q2_91578 = t223897.now();
{
bool all6_91579 = true;
{ double k_91581 = 0.0;
for (; ({ double t223901 = k_91581; (t223901 < ({ double t223900 = G.DEEP4_3565; (t223900 / G.PIECE_3563); })); }); (k_91581 = (k_91581 + 1.0))) {
if ((!truthy(({ const Value t223902 = get(sc_91531, NM(197), SITE(140894)); ({ const Value t223903[] = {Value(({ double t223906 = ({ double t223905 = ({ Value t223904 = get(q2_91578, NM(135), SITE(140895)); (num(t223904) * G.DEEP4_3565); }); (t223905 / G.PIECE_3563); }); (t223906 + k_91581); }))}; invoke(t223902, NM(57), SITE(140896), t223903, uint32_t(1)); }); })) && ({ double t223911 = ({ double t223910 = (({ double t223909 = ({ double t223908 = ({ Value t223907 = get(q2_91578, NM(135), SITE(140897)); (num(t223907) * G.DEEP4_3565); }); (t223908 / G.PIECE_3563); }); (t223909 + k_91581); }) + 1.0); (t223910 * G.PIECE_3563); }); (t223911 > (num(s2_91492) - 40.0)); }))) {
(void)(all6_91579 = false);
}
} }
(void)({ const Value t223913 = q2_91578; Value t223912 = get(t223913, NM(1204), SITE(140898)); if (t223912.none()) { t223912 = (truthy(once3_91553) ? Value((-9.0)) : time_91497); set(t223913, NM(1204), t223912, SITE(140899)); } t223912; });
if (all6_91579) {
(void)({ const Value t223915 = q2_91578; Value t223914 = get(t223915, NM(928), SITE(140900)); if (t223914.none()) { t223914 = (truthy(once3_91553) ? Value((-9.0)) : time_91497); set(t223915, NM(928), t223914, SITE(140901)); } t223914; });
} else {
if ((({ Value t223916 = get(q2_91578, NM(928), SITE(140902)); !equal(t223916, ({ 0.0; undefined; })); }) && !truthy(get(q2_91578, NM(385), SITE(140903))))) {
{
(void)({ const Value t223917 = ({ 0.0; undefined; }); set(q2_91578, NM(928), t223917, SITE(140904)); t223917; });
(void)({ const double t223918 = (-9.0); set(q2_91578, NM(1204), Value(t223918), SITE(140905)); t223918; });
}
}
}
Value f4_91580 = (({ Value t223920 = get(q2_91578, NM(928), SITE(140907)); equal(t223920, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t223919[] = {Value(((num(time_91497) - num(get(q2_91578, NM(928), SITE(140906)))) / 1.2))}; call(G.clamp4_222, undefined, t223919, uint32_t(1)); }));
if (less(f4_91580, Value(1.0), 3)) {
{
if (truthy(get(q2_91578, NM(385), SITE(140908)))) {
(void)({ const Value t223921 = get(sc_91531, NM(299), SITE(140909)); ({ const Value t223922[] = {get(q2_91578, NM(135), SITE(140910))}; invoke(t223921, NM(496), SITE(140911), t223922, uint32_t(1)); }); });
}
continue;
}
}
{ double k_91582 = 0.0;
for (; ({ double t223925 = k_91582; (t223925 < ({ double t223924 = G.DEEP4_3565; (t223924 / G.PIECE_3563); })); }); (k_91582 = (k_91582 + 1.0))) {
{
Value n3_91583 = ({ const Value t223926 = get(sc_91531, NM(197), SITE(140912)); ({ const Value t223927[] = {Value(({ double t223930 = ({ double t223929 = ({ Value t223928 = get(q2_91578, NM(135), SITE(140913)); (num(t223928) * G.DEEP4_3565); }); (t223929 / G.PIECE_3563); }); (t223930 + k_91582); }))}; invoke(t223926, NM(176), SITE(140914), t223927, uint32_t(1)); }); });
if (truthy(n3_91583)) {
(void)({ const Value t223931 = f4_91580; set(n3_91583, NM(1786), t223931, SITE(140915)); t223931; });
}
}
} }
(void)({ const Value t223934 = (less(f4_91580, Value(0.0), 1) ? Value((-num(f4_91580))) : (({ Value t223933 = get(q2_91578, NM(928), SITE(140917)); !equal(t223933, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t223932[] = {Value(((num(time_91497) - num(get(q2_91578, NM(1204), SITE(140916)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_222, undefined, t223932, uint32_t(3)); }))); set(q2_91578, NM(1786), t223934, SITE(140918)); t223934; });
(void)({ const Value t223935 = wide4_91552; ({ const Value t223936[] = {q2_91578}; invoke(t223935, NM(2), SITE(140919), t223936, uint32_t(1)); }); });
}
}
(void)({ const bool t223937 = false; set(sc_91531, NM(1273), Value(t223937), SITE(140920)); t223937; });
Value wood4_91554 = ({ const Value t223942 = ({ const Value t223940 = ({ Arr* t223938 = array(1); spread(t223938, ({ const Value t223939 = get(sc_91531, NM(621), SITE(140921)); invoke(t223939, NM(1296), SITE(140922), nullptr, uint32_t(0)); })); Value{t223938}; }); ({ const Value t223941[] = {Value(function(w15589, "", 1, {s2_91492, back5_91504}, 2))}; invoke(t223940, NM(52), SITE(140923), t223941, uint32_t(1)); }); }); ({ const Value t223943[] = {Value(function(w15590, "", 2, {}, 2))}; invoke(t223942, NM(67), SITE(140924), t223943, uint32_t(1)); }); });
{ Value i_91587 = lengthOf(near13_91551, SITE(140925));
for (; truthy(({ const double t223945 = num(i_91587); i_91587 = Value((t223945 - 1.0)); t223945; })); ) {
{
Value q2_91588 = element(near13_91551, i_91587);
(void)({ const Value t223946 = gl_91493; ({ const Value t223947[] = {TX(2491), f15586(q2_91588, ex_91516, ey_91517, ez_91518)}; invoke(t223946, NM(179), SITE(140926), t223947, uint32_t(2)); }); });
(void)({ const Value t223948 = gl_91493; ({ const Value t223949[] = {TX(2490), get(q2_91588, NM(1786), SITE(140927))}; invoke(t223948, NM(179), SITE(140928), t223949, uint32_t(2)); }); });
(void)({ const Value t223950 = gl_91493; ({ const Value t223951[] = {get(q2_91588, NM(78), SITE(140929))}; invoke(t223950, NM(307), SITE(140930), t223951, uint32_t(1)); }); });
for (Walk t223952(get(q2_91588, NM(440), SITE(140931))); t223952.next();) { Value i2_91589 = t223952.now();
if (truthy(({ Value t223954; t223954 = ({ const Value t223955 = i2_91589; if (t223955.none()) goto L223953; get(t223955, NM(253), SITE(140932)); }); L223953: t223954; }))) {
(void)({ const Value t223956 = gl_91493; ({ const Value t223957[] = {get(i2_91589, NM(253), SITE(140933))}; invoke(t223956, NM(307), SITE(140934), t223957, uint32_t(1)); }); });
}
}
}
} }
for (Walk t223958(wide4_91552); t223958.next();) { Value q2_91590 = t223958.now();
{
(void)({ const Value t223959 = gl_91493; ({ const Value t223960[] = {TX(2491), f15586(q2_91590, ex_91516, ey_91517, ez_91518)}; invoke(t223959, NM(179), SITE(140935), t223960, uint32_t(2)); }); });
(void)({ const Value t223961 = gl_91493; ({ const Value t223962[] = {TX(2490), get(q2_91590, NM(1786), SITE(140936))}; invoke(t223961, NM(179), SITE(140937), t223962, uint32_t(2)); }); });
(void)({ const Value t223963 = gl_91493; ({ const Value t223964[] = {get(q2_91590, NM(78), SITE(140938))}; invoke(t223963, NM(307), SITE(140939), t223964, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(325), SITE(140940)))) {
(void)({ const Value t223965 = self; ({ const Value t223966[] = {TX(1577), Value(function(w15591, "", 0, {st4_91489, s2_91492, time_91497, self}, 2))}; invoke(t223965, NM(301), SITE(140941), t223966, uint32_t(2)); }); });
}
if (truthy(({ const bool t223969 = (!truthy(get(W8_91496, NM(92), SITE(140942))) && !truthy(get(self, NM(325), SITE(140943)))); !t223969 ? Value(t223969) : ({ const Value t223967 = self; ({ const Value t223968[] = {TX(13443), Value(function(w15592, "", 0, {K_91523, s2_91492, time_91497, self}, 2))}; invoke(t223967, NM(301), SITE(140944), t223968, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t223970 = gl_91493; ({ const Value t223971[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t223970, NM(179), SITE(140945), t223971, uint32_t(2)); }); });
(void)({ const Value t223972 = gl_91493; ({ const Value t223973[] = {TX(2490), Value(1.0)}; invoke(t223972, NM(179), SITE(140946), t223973, uint32_t(2)); }); });
(void)({ const Value t223974 = gl_91493; ({ const Value t223975[] = {TX(1763), get(get(get(self, NM(3303), SITE(140947)), NM(171), SITE(140948)), NM(181), SITE(140949)), Value((num(get(get(get(self, NM(3303), SITE(140950)), NM(171), SITE(140951)), NM(115), SITE(140952))) * 6.0))}; invoke(t223974, NM(790), SITE(140953), t223975, uint32_t(3)); }); });
}
}
(void)({ const Value t223976 = gl_91493; ({ const Value t223977[] = {TX(2787), made(SHAPE(2161), {({ Value t223979 = G.NAMED_4115; element(t223979, (equal(kind3_91545, TX(52)) ? ({ const Value t223978 = get(M7_91543, NM(1304), SITE(140954)); truthy(t223978) ? t223978 : get(M7_91543, NM(553), SITE(140955)); }) : get(M7_91543, NM(553), SITE(140956)))); }), ({ Value t223983 = G.NAMED_4115; element(t223983, ({ const Value t223982 = ({ const Value t223981 = ({ const bool t223980 = equal(kind3_91545, TX(52)); !t223980 ? Value(t223980) : get(M7_91543, NM(1304), SITE(140957)); }); truthy(t223981) ? t223981 : get(M7_91543, NM(978), SITE(140958)); }); truthy(t223982) ? t223982 : get(M7_91543, NM(553), SITE(140959)); })); }), Value((truthy(get(M7_91543, NM(1303), SITE(140960))) ? 1.0 : 0.0)), ({ Value t223984 = G.NAMED_4115; element(t223984, get(M7_91543, NM(187), SITE(140961))); }), listed({element(dash_91546, 0.0), element(dash_91546, 1.0), element(dash_91546, 0.0), element(dash_91546, 1.0)}), wet__91530, Value((num(tar__91528) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t223976, NM(599), SITE(140962), t223977, uint32_t(2)); }); });
for (Walk t223985(({ Arr* t223986 = array(2); spread(t223986, near13_91551); spread(t223986, wide4_91552); Value{t223986}; })); t223985.next();) { Value q2_91591 = t223985.now();
{
(void)({ const Value t223987 = gl_91493; ({ const Value t223988[] = {TX(2491), f15586(q2_91591, ex_91516, ey_91517, ez_91518)}; invoke(t223987, NM(179), SITE(140963), t223988, uint32_t(2)); }); });
(void)({ const Value t223989 = gl_91493; ({ const Value t223990[] = {TX(2490), get(q2_91591, NM(1786), SITE(140964))}; invoke(t223989, NM(179), SITE(140965), t223990, uint32_t(2)); }); });
if (truthy(get(q2_91591, NM(412), SITE(140966)))) {
(void)({ const Value t223991 = gl_91493; ({ const Value t223992[] = {get(q2_91591, NM(412), SITE(140967))}; invoke(t223991, NM(307), SITE(140968), t223992, uint32_t(1)); }); });
}
}
}
(void)({ const Value t223993 = g_91494; ({ const Value t223994[] = {get(g_91494, NM(1673), SITE(140969))}; invoke(t223993, NM(1674), SITE(140970), t223994, uint32_t(1)); }); });
{
double cover3_91592 = (1.0 - (0.9 * num(({ const Value t223995[] = {Value(((num(tar__91528) * 1.4) - 0.2))}; call(G.clamp4_222, undefined, t223995, uint32_t(1)); }))));
if ((cover3_91592 > 0.1)) {
{
(void)({ const Value t223996 = g_91494; ({ const Value t223997[] = {get(g_91494, NM(3338), SITE(140971)), get(g_91494, NM(3339), SITE(140972)), get(g_91494, NM(3235), SITE(140973)), get(g_91494, NM(3233), SITE(140974))}; invoke(t223996, NM(3236), SITE(140975), t223997, uint32_t(4)); }); });
(void)({ const Value t223998 = g_91494; ({ const Value t223999[] = {Value(false)}; invoke(t223998, NM(1675), SITE(140976), t223999, uint32_t(1)); }); });
(void)({ const Value t224000 = g_91494; ({ const Value t224001[] = {get(g_91494, NM(3340), SITE(140977))}; invoke(t224000, NM(1674), SITE(140978), t224001, uint32_t(1)); }); });
(void)({ const Value t224002 = g_91494; ({ const Value t224003[] = {Value((-1.0)), Value((-2.0))}; invoke(t224002, NM(3341), SITE(140979), t224003, uint32_t(2)); }); });
double run9_91593 = (num(({ const Value t224004 = get(st4_91489, NM(167), SITE(140980)); truthy(t224004) ? t224004 : Value(0.0); })) * 0.01);
(void)({ const Value t224005 = gl_91493; ({ const Value t224006[] = {TX(8805), made(SHAPE(2162), {listed({Value((1.0 / (num(f3_91521) * num(dpr2_91533)))), Value((std::sin(num(get(me_91506, NM(95), SITE(140981)))) * run9_91593)), Value(((-std::cos(num(get(me_91506, NM(95), SITE(140982))))) * run9_91593)), Value((3.912 / Jmax(30.0, num(visible_91529))))}), Value(cover3_91592)})}; invoke(t224005, NM(599), SITE(140983), t224006, uint32_t(2)); }); });
for (Walk t224007(near13_91551); t224007.next();) { Value q2_91594 = t224007.now();
if (truthy(({ const Value t224009 = get(q2_91594, NM(2394), SITE(140984)); !truthy(t224009) ? t224009 : Value(({ Value t224008 = get(q2_91594, NM(77), SITE(140985)); less(t224008, add(s2_91492, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t224010 = gl_91493; ({ const Value t224011[] = {TX(2491), f15586(q2_91594, ex_91516, ey_91517, ez_91518)}; invoke(t224010, NM(179), SITE(140986), t224011, uint32_t(2)); }); });
(void)({ const Value t224012 = gl_91493; ({ const Value t224013[] = {get(q2_91594, NM(2394), SITE(140987))}; invoke(t224012, NM(307), SITE(140988), t224013, uint32_t(1)); }); });
}
}
}
(void)({ const Value t224014 = g_91494; ({ const Value t224015[] = {get(g_91494, NM(3340), SITE(140989))}; invoke(t224014, NM(3222), SITE(140990), t224015, uint32_t(1)); }); });
(void)({ const Value t224016 = g_91494; ({ const Value t224017[] = {Value(true)}; invoke(t224016, NM(1675), SITE(140991), t224017, uint32_t(1)); }); });
(void)({ const Value t224018 = g_91494; ({ const Value t224019[] = {get(g_91494, NM(3233), SITE(140992)), get(g_91494, NM(3234), SITE(140993))}; invoke(t224018, NM(3279), SITE(140994), t224019, uint32_t(2)); }); });
}
}
}
if (truthy(get(W8_91496, NM(92), SITE(140995)))) {
{
(void)f4199(self, st4_91489);
(void)({ const Value t224020 = self; ({ const Value t224021[] = {TX(13444), Value(function(w15593, "", 0, {st4_91489, self}, 2))}; invoke(t224020, NM(301), SITE(140996), t224021, uint32_t(2)); }); });
(void)({ const Value t224022 = self; ({ const Value t224023[] = {TX(13445), Value(function(w15594, "", 0, {st4_91489, self}, 2))}; invoke(t224022, NM(301), SITE(140997), t224023, uint32_t(2)); }); });
(void)f4204(self, st4_91489);
}
}
for (Walk t224024(({ const Value t224026 = get(st4_91489, NM(3343), SITE(140998)); truthy(t224026) ? t224026 : Value(array()); })); t224024.next();) { const Value t224025 = listOf(t224024.now()); Value w2_91595 = element(t224025, 0.0); Value q2_91596 = element(t224025, 1.0);
(void)({ const Value t224027 = w2_91595; ({ const Value t224028[] = {self, q2_91596, L3_91524, Value((((num(s2_91492) - num(get(q2_91596, NM(53), SITE(140999)))) - num(back5_91504)) - 3.0))}; invoke(t224027, NM(1012), SITE(141000), t224028, uint32_t(4)); }); });
}
(void)({ const Value t224029 = self; ({ const Value t224030[] = {near13_91551, (truthy(buried_91549) ? Value(array()) : ({ const Value t224033 = ({ Arr* t224031 = array(1); spread(t224031, ({ const Value t224032 = get(sc_91531, NM(337), SITE(141001)); invoke(t224032, NM(1296), SITE(141002), nullptr, uint32_t(0)); })); Value{t224031}; }); ({ const Value t224034[] = {Value(function(w15595, "", 1, {s2_91492}, 2))}; invoke(t224033, NM(52), SITE(141003), t224034, uint32_t(1)); }); })), K_91523, L3_91524, lit6_91532, O2_91550, Value((G.SEE2_3564 * 0.98)), get(self, NM(325), SITE(141004))}; invoke(t224029, NM(976), SITE(141005), t224030, uint32_t(8)); }); });
if (truthy(get(st4_91489, NM(790), SITE(141006)))) {
(void)({ const Value t224035 = self; ({ const Value t224036[] = {TX(13446), Value(function(w15596, "", 0, {K_91523, L3_91524, self}, 2))}; invoke(t224035, NM(301), SITE(141007), t224036, uint32_t(2)); }); });
}
for (Walk t224037(({ const Value t224039 = get(st4_91489, NM(3343), SITE(141008)); truthy(t224039) ? t224039 : Value(array()); })); t224037.next();) { const Value t224038 = listOf(t224037.now()); Value w2_91598 = element(t224038, 0.0); Value q2_91599 = element(t224038, 1.0);
(void)({ const Value t224040 = w2_91598; ({ const Value t224041[] = {self, q2_91599}; invoke(t224040, NM(2951), SITE(141009), t224041, uint32_t(2)); }); });
}
(void)({ const Value t224042 = g_91494; ({ const Value t224043[] = {get(g_91494, NM(1673), SITE(141010))}; invoke(t224042, NM(1674), SITE(141011), t224043, uint32_t(1)); }); });
(void)({ const Value t224044 = get(K_91523, NM(124), SITE(141012)); set(self, NM(3344), t224044, SITE(141013)); t224044; });
(void)({ const Value t224045 = Value(array()); set(self, NM(461), t224045, SITE(141014)); t224045; });
{
Value on13_91600 = ({ const Value t224046[] = {get(L3_91524, NM(203), SITE(141015)), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t224046, uint32_t(3)); });
if (less(on13_91600, Value(0.02), 1)) {
{
for (Walk t224047(near13_91551); t224047.next();) { Value q2_91601 = t224047.now();
if (((num(get(q2_91601, NM(77), SITE(141016))) - num(s2_91492)) < 260.0)) {
{
for (Walk t224048(get(q2_91601, NM(258), SITE(141017))); t224048.next();) { Value l_91602 = t224048.now();
if (truthy(get(l_91602, NM(1677), SITE(141018)))) {
(void)({ const Value t224049 = get(self, NM(461), SITE(141019)); ({ const Value t224050[] = {listed({Value((num(({ Value t224051 = element(get(l_91602, NM(221), SITE(141020)), 0.0); add(t224051, get(q2_91601, NM(7), SITE(141021))); })) - num(ex_91516))), Value((num(({ Value t224052 = element(get(l_91602, NM(221), SITE(141022)), 1.0); add(t224052, get(q2_91601, NM(8), SITE(141023))); })) - num(ey_91517))), Value((num(({ Value t224053 = element(get(l_91602, NM(221), SITE(141024)), 2.0); add(t224053, get(q2_91601, NM(108), SITE(141025))); })) - num(ez_91518))), Value(({ double t224055 = (num(on13_91600) * Jmin(1.0, (num(get(l_91602, NM(95), SITE(141026))) / 0.7))); (t224055 * num(({ const Value t224054 = get(l_91602, NM(135), SITE(141027)); !t224054.none() ? t224054 : Value(1.0); }))); })), get(l_91602, NM(128), SITE(141028))})}; invoke(t224049, NM(2), SITE(141029), t224050, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t224056 = self; ({ const Value t224057[] = {s2_91492}; invoke(t224056, NM(2199), SITE(141030), t224057, uint32_t(1)); }); });
if (truthy(get(st4_91489, NM(1034), SITE(141031)))) {
{
Value q2_91603 = ({ const Value t224058 = T4_91495; ({ const Value t224059[] = {s2_91492, Value(object())}; invoke(t224058, NM(53), SITE(141032), t224059, uint32_t(2)); }); });
(void)({ const Value t224060 = self; ({ const Value t224061[] = {get(get(st4_91489, NM(1034), SITE(141033)), NM(537), SITE(141034)), listed({({ Value t224062 = get(q2_91603, NM(7), SITE(141035)); add(t224062, Value((std::cos(num(get(q2_91603, NM(95), SITE(141036)))) * num(side7_91505)))); }), get(q2_91603, NM(8), SITE(141037)), ({ Value t224063 = get(q2_91603, NM(108), SITE(141038)); add(t224063, Value((std::sin(num(get(q2_91603, NM(95), SITE(141039)))) * num(side7_91505)))); })}), ({ Value t224065 = get(q2_91603, NM(95), SITE(141040)); add(t224065, ({ const Value t224064 = get(get(st4_91489, NM(1034), SITE(141041)), NM(95), SITE(141042)); truthy(t224064) ? t224064 : Value(0.0); })); }), Value(std::atan(gr_91510)), Value(0.0), listed({get(K_91523, NM(1314), SITE(141043)), ({ const Value t224066 = get(get(st4_91489, NM(1034), SITE(141044)), NM(535), SITE(141045)); truthy(t224066) ? t224066 : Value(0.0); }), get(K_91523, NM(1314), SITE(141046))}), K_91523, L3_91524}; invoke(t224060, NM(6), SITE(141047), t224061, uint32_t(8)); }); });
}
}
(void)({ const Value t224067 = gl_91493; ({ const Value t224068[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t224067, NM(599), SITE(141048), t224068, uint32_t(2)); }); });

bool glowing_91556 = less(get(L3_91524, NM(203), SITE(141049)), Value(0.03), 1);
if (!truthy(buried_91549)) {
{
(void)f15599(Value(function(w15600, "", 1, {gl_91493, sc_91531, s2_91492, eye4_91514, lit6_91532, self}, 2)), glowing_91556, g_91494);
(void)({ const Value t224069 = gl_91493; ({ const Value t224070[] = {TX(508), listed({Value(0.0), Value(0.0)})}; invoke(t224069, NM(179), SITE(141050), t224070, uint32_t(2)); }); });
}
}
(void)({ const Value t224071 = gl_91493; ({ const Value t224072[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224071, NM(179), SITE(141051), t224072, uint32_t(2)); }); });
(void)({ const Value t224073 = gl_91493; ({ const Value t224074[] = {TX(13401), listed({Value(1.0), Value(0.0), Value((G.TREES3_3568 * 0.96)), Value(0.0)})}; invoke(t224073, NM(179), SITE(141052), t224074, uint32_t(2)); }); });
if (truthy(get(sc_91531, NM(2636), SITE(141053)))) {
{
(void)({ const Value t224075 = gl_91493; ({ const Value t224076[] = {({ const Value t224077 = get(sc_91531, NM(1321), SITE(141054)); ({ const Value t224078[] = {get(sc_91531, NM(2636), SITE(141055))}; invoke(t224077, NM(176), SITE(141056), t224078, uint32_t(1)); }); })}; invoke(t224075, NM(919), SITE(141057), t224076, uint32_t(1)); }); });
for (Walk t224079(wood4_91554); t224079.next();) { Value q2_91614 = t224079.now();
{
(void)({ const Value t224080 = g_91494; ({ const Value t224081[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_91614, NM(77), SITE(141058))) - num(s2_91492)) < 160.0))}; invoke(t224080, NM(3345), SITE(141059), t224081, uint32_t(4)); }); });
(void)({ const Value t224082 = gl_91493; ({ const Value t224083[] = {TX(2491), f15586(q2_91614, ex_91516, ey_91517, ez_91518)}; invoke(t224082, NM(179), SITE(141060), t224083, uint32_t(2)); }); });
(void)({ const Value t224084 = gl_91493; ({ const Value t224085[] = {get(q2_91614, NM(219), SITE(141061))}; invoke(t224084, NM(307), SITE(141062), t224085, uint32_t(1)); }); });
}
}
(void)({ const Value t224086 = g_91494; ({ const Value t224087[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224086, NM(3345), SITE(141063), t224087, uint32_t(4)); }); });
}
}
(void)({ Value t224089; t224089 = ({ const Value t224090 = get(self, NM(325), SITE(141064)); if (t224090.none()) goto L224088; ({ const Value t224091[] = {near13_91551, wide4_91552, O2_91550}; invoke(t224090, NM(337), SITE(141065), t224091, uint32_t(3)); }); }); L224088: t224089; });
if (truthy(get(self, NM(325), SITE(141066)))) {
{
(void)({ const Value t224092 = gl_91493; ({ const Value t224093[] = {TX(2420)}; invoke(t224092, NM(599), SITE(141067), t224093, uint32_t(1)); }); });
(void)({ const Value t224094 = gl_91493; ({ const Value t224095[] = {TX(13401), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), Value(0.0)})}; invoke(t224094, NM(179), SITE(141068), t224095, uint32_t(2)); }); });
}
}
(void)f15599(Value(function(w15603, "", 1, {gl_91493, near13_91551, s2_91492, O2_91550, lit6_91532, ex_91516, ey_91517, ez_91518}, 2)), glowing_91556, g_91494);
(void)({ const Value t224096 = gl_91493; ({ const Value t224097[] = {TX(13401), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), Value(0.0)})}; invoke(t224096, NM(179), SITE(141069), t224097, uint32_t(2)); }); });
(void)({ Value t224099; t224099 = ({ const Value t224100 = get(self, NM(325), SITE(141070)); if (t224100.none()) goto L224098; ({ const Value t224101[] = {near13_91551, wide4_91552, O2_91550}; invoke(t224100, NM(3346), SITE(141071), t224101, uint32_t(3)); }); }); L224098: t224099; });
(void)({ const Value t224102 = gl_91493; ({ const Value t224103[] = {TX(2420)}; invoke(t224102, NM(599), SITE(141072), t224103, uint32_t(1)); }); });
if (truthy(({ const Value t224104 = get(st4_91489, NM(790), SITE(141073)); !truthy(t224104) ? t224104 : Value(!truthy(get(W8_91496, NM(92), SITE(141074)))); }))) {
{
(void)({ const Value t224105 = gl_91493; ({ const Value t224106[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224105, NM(179), SITE(141075), t224106, uint32_t(2)); }); });
Value yard4_91620 = ({ const Value t224109 = ({ const Value t224107 = self; ({ const Value t224108[] = {TX(2848), Value(function(w15605, "", 0, {K_91523, st4_91489, s2_91492, self}, 2))}; invoke(t224107, NM(301), SITE(141076), t224108, uint32_t(2)); }); }); truthy(t224109) ? t224109 : Value(array()); }); Value alive2_91621 = ({ const Value t224112 = ({ const Value t224110 = self; ({ const Value t224111[] = {TX(4084), Value(function(w15606, "", 0, {K_91523, st4_91489, s2_91492, self}, 2))}; invoke(t224110, NM(301), SITE(141077), t224111, uint32_t(2)); }); }); truthy(t224112) ? t224112 : Value(array()); });
(void)({ const Value t224113 = self; ({ const Value t224114[] = {TX(1860), Value(function(w15607, "", 0, {K_91523, s2_91492, yard4_91620, alive2_91621, self}, 2))}; invoke(t224113, NM(301), SITE(141078), t224114, uint32_t(2)); }); });
(void)({ const Value t224115 = self; ({ const Value t224116[] = {TX(1816), Value(function(w15608, "", 0, {K_91523, st4_91489, s2_91492, self}, 2))}; invoke(t224115, NM(301), SITE(141079), t224116, uint32_t(2)); }); });
(void)({ const Value t224117 = self; ({ const Value t224118[] = {TX(13447), Value(function(w15609, "", 0, {st4_91489, lit6_91532, self}, 2))}; invoke(t224117, NM(301), SITE(141080), t224118, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t224122 = get(st4_91489, NM(790), SITE(141081)); !truthy(t224122) ? t224122 : ({ Value t224120; t224120 = ({ const Value t224121 = get(st4_91489, NM(92), SITE(141082)); if (t224121.none()) goto L224119; get(t224121, NM(1035), SITE(141083)); }); L224119: t224120; }); }))) {
{
(void)({ const Value t224123 = gl_91493; ({ const Value t224124[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224123, NM(179), SITE(141084), t224124, uint32_t(2)); }); });
(void)({ const Value t224125 = self; ({ const Value t224126[] = {TX(13448), Value(function(w15610, "", 0, {st4_91489, K_91523, L3_91524, self}, 2))}; invoke(t224125, NM(301), SITE(141085), t224126, uint32_t(2)); }); });
(void)({ const Value t224127 = self; ({ const Value t224128[] = {TX(1068), Value(function(w15611, "", 0, {st4_91489, self}, 2))}; invoke(t224127, NM(301), SITE(141086), t224128, uint32_t(2)); }); });
}
}
Value fwd_91558 = listed({Value(std::sin(num(get(me_91506, NM(95), SITE(141087))))), Value(0.0), Value((-std::cos(num(get(me_91506, NM(95), SITE(141088))))))}); Value rgt_91559 = listed({Value(std::cos(num(get(me_91506, NM(95), SITE(141089))))), Value(0.0), Value(std::sin(num(get(me_91506, NM(95), SITE(141090)))))}); double gust2_91560 = (truthy(get(here3_91525, NM(453), SITE(141092))) ? 0.0 : (truthy(get(here3_91525, NM(249), SITE(141091))) ? 0.5 : 1.0)); Value wind_91561 = ({ const Value t224129 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t224130[] = {Value(function(w15612, "", 1, {Value(gust2_91560), here3_91525, fwd_91558, rgt_91559}, 2))}; invoke(t224129, NM(16), SITE(141093), t224130, uint32_t(1)); }); }); Value v_91562 = ({ const Value t224131 = get(st4_91489, NM(167), SITE(141094)); truthy(t224131) ? t224131 : Value(0.0); });
(void)({ const Value t224132 = gl_91493; ({ const Value t224133[] = {TX(1742), made(SHAPE(2163), {Value(0.0), Value(150.0), ({ const Value t224134 = wind_91561; ({ const Value t224135[] = {Value(function(w15613, "", 1, {}, 2))}; invoke(t224134, NM(16), SITE(141095), t224135, uint32_t(1)); }); })})}; invoke(t224132, NM(599), SITE(141096), t224133, uint32_t(2)); }); });
for (Walk t224136(near13_91551); t224136.next();) { Value q2_91624 = t224136.now();
if (truthy(({ const Value t224138 = get(q2_91624, NM(833), SITE(141097)); !truthy(t224138) ? t224138 : Value(({ Value t224137 = get(q2_91624, NM(77), SITE(141098)); less(t224137, add(s2_91492, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t224139 = gl_91493; ({ const Value t224140[] = {get(q2_91624, NM(3265), SITE(141099))}; invoke(t224139, NM(919), SITE(141100), t224140, uint32_t(1)); }); });
(void)({ const Value t224141 = gl_91493; ({ const Value t224142[] = {TX(2491), f15586(q2_91624, ex_91516, ey_91517, ez_91518)}; invoke(t224141, NM(179), SITE(141101), t224142, uint32_t(2)); }); });
(void)({ const Value t224143 = gl_91493; ({ const Value t224144[] = {get(q2_91624, NM(833), SITE(141102))}; invoke(t224143, NM(307), SITE(141103), t224144, uint32_t(1)); }); });
}
}
}
if (truthy(get(W8_91496, NM(92), SITE(141104)))) {
{
(void)({ const Value t224145 = gl_91493; ({ const Value t224146[] = {TX(2483), made(SHAPE(2164), {Value(0.0), ({ const Value t224150 = ({ Value t224148; t224148 = ({ const Value t224149 = get(st4_91489, NM(92), SITE(141105)); if (t224149.none()) goto L224147; get(t224149, NM(1104), SITE(141106)); }); L224147: t224148; }); !t224150.none() ? t224150 : Value(0.2); })})}; invoke(t224145, NM(599), SITE(141107), t224146, uint32_t(2)); }); });
for (Walk t224151(near13_91551); t224151.next();) { Value q2_91625 = t224151.now();
if (truthy(({ const Value t224152 = get(q2_91625, NM(1454), SITE(141108)); !truthy(t224152) ? t224152 : get(q2_91625, NM(3266), SITE(141109)); }))) {
{
(void)({ const Value t224153 = gl_91493; ({ const Value t224154[] = {get(q2_91625, NM(3266), SITE(141110))}; invoke(t224153, NM(919), SITE(141111), t224154, uint32_t(1)); }); });
(void)({ const Value t224155 = gl_91493; ({ const Value t224156[] = {TX(2491), f15586(q2_91625, ex_91516, ey_91517, ez_91518)}; invoke(t224155, NM(179), SITE(141112), t224156, uint32_t(2)); }); });
(void)({ const Value t224157 = gl_91493; ({ const Value t224158[] = {get(q2_91625, NM(1454), SITE(141113))}; invoke(t224157, NM(307), SITE(141114), t224158, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t224159 = get(st4_91489, NM(790), SITE(141115)); !truthy(t224159) ? t224159 : Value(!truthy(get(st4_91489, NM(499), SITE(141116)))); }))) {
(void)({ const Value t224160 = self; ({ const Value t224161[] = {K_91523, L3_91524, st4_91489, s2_91492, side7_91505, wind_91561, time_91497}; invoke(t224160, NM(3347), SITE(141117), t224161, uint32_t(7)); }); });
}
double px3_91563 = (1.0 / (num(f3_91521) * num(dpr2_91533)));
(void)({ const Value t224162 = get(self, NM(1930), SITE(141118)); ({ const Value t224163[] = {self, K_91523, L3_91524, made(SHAPE(2165), {eye4_91514, listed({Value((num(element(fwd_91558, 0.0)) * num(v_91562))), Value((num(v_91562) * gr_91510)), Value((num(element(fwd_91558, 2.0)) * num(v_91562)))}), wind_91561, dt_91498, Value(px3_91563), get(self, NM(1670), SITE(141119)), Value((num(add(get(me_91506, NM(8), SITE(141120)), Value(0.02))) - num(ey_91517))), Value(gr_91510)})}; invoke(t224162, NM(307), SITE(141121), t224163, uint32_t(4)); }); });
(void)({ const Value t224164 = g_91494; ({ const Value t224165[] = {get(g_91494, NM(3276), SITE(141122))}; invoke(t224164, NM(3222), SITE(141123), t224165, uint32_t(1)); }); });
(void)({ const double t224166 = 0.0; set(self, NM(3318), Value(t224166), SITE(141124)); t224166; });
(void)({ const bool t224167 = !in__91502; set(self, NM(3312), Value(t224167), SITE(141125)); t224167; });
{
double k_91626 = (truthy(get(st4_91489, NM(790), SITE(141129))) ? ({ double t224173 = (truthy(({ Value t224171; t224171 = ({ const Value t224172 = get(W8_91496, NM(1746), SITE(141126)); if (t224172.none()) goto L224170; get(t224172, NM(249), SITE(141127)); }); L224170: t224171; })) ? (0.045 * num(({ const Value t224168[] = {v_91562, Value(9.0), Value(30.0)}; call(G.ease_225, undefined, t224168, uint32_t(3)); }))) : (0.17 * num(({ const Value t224169[] = {v_91562, Value(50.0), Value(90.0)}; call(G.ease_225, undefined, t224169, uint32_t(3)); })))); (t224173 * num(get(L3_91524, NM(203), SITE(141128)))); }) : 0.0);
(void)({ const double t224174 = k_91626; set(self, NM(382), Value(t224174), SITE(141130)); t224174; });
(void)({ const Value t224175 = ((k_91626 > 0.004) ? listed({Value(((num(element(fwd_91558, 0.0)) * num(v_91562)) * k_91626)), Value(((num(v_91562) * gr_91510) * k_91626)), Value(((num(element(fwd_91558, 2.0)) * num(v_91562)) * k_91626))}) : null); set(self, NM(824), t224175, SITE(141131)); t224175; });
}
(void)({ const Value t224176 = self; ({ const Value t224177[] = {near13_91551, K_91523, L3_91524, s2_91492, time_91497}; invoke(t224176, NM(72), SITE(141132), t224177, uint32_t(5)); }); });
(void)({ Value t224179; t224179 = ({ const Value t224180 = get(self, NM(325), SITE(141133)); if (t224180.none()) goto L224178; invoke(t224180, NM(1470), SITE(141134), nullptr, uint32_t(0)); }); L224178: t224179; });
if (truthy(get(W8_91496, NM(92), SITE(141135)))) {
(void)f4206(self, st4_91489);
}
for (Walk t224181(({ const Value t224183 = get(st4_91489, NM(3343), SITE(141136)); truthy(t224183) ? t224183 : Value(array()); })); t224181.next();) { const Value t224182 = listOf(t224181.now()); Value w2_91627 = element(t224182, 0.0); Value q2_91628 = element(t224182, 1.0);
(void)({ const Value t224184 = w2_91627; ({ const Value t224185[] = {self, q2_91628}; invoke(t224184, NM(3348), SITE(141137), t224185, uint32_t(2)); }); });
}
for (Walk t224186(({ const Value t224188 = get(get(self, NM(3303), SITE(141138)), NM(258), SITE(141139)); truthy(t224188) ? t224188 : Value(array()); })); t224186.next();) { const Value t224187 = listOf(t224186.now()); Value p_91629 = element(t224187, 0.0); Value c3_91630 = element(t224187, 1.0); Value a2_91631 = element(t224187, 2.0);
(void)({ const Value t224189 = self; ({ const Value t224190[] = {({ const Value t224191 = p_91629; ({ const Value t224192[] = {Value(function(w15614, "", 2, {self}, 2))}; invoke(t224191, NM(16), SITE(141140), t224192, uint32_t(1)); }); }), Value((1.1 + (({ Value t224193 = element(p_91629, 0.0); Jhypot(num(t224193), num(element(p_91629, 2.0))); }) * 0.006))), c3_91630, Value((num(a2_91631) * num(get(get(self, NM(3303), SITE(141141)), NM(203), SITE(141142)))))}; invoke(t224189, NM(826), SITE(141143), t224190, uint32_t(4)); }); });
}
if (truthy(get(st4_91489, NM(790), SITE(141144)))) {
(void)({ const Value t224194 = get(self, NM(979), SITE(141145)); ({ const Value t224195[] = {self, K_91523, L3_91524, time_91497}; invoke(t224194, NM(314), SITE(141146), t224195, uint32_t(4)); }); });
}
(void)({ const Value t224196 = g_91494; ({ const Value t224197[] = {Value(false)}; invoke(t224196, NM(1675), SITE(141147), t224197, uint32_t(1)); }); });
(void)({ const Value t224198 = g_91494; ({ const Value t224199[] = {get(g_91494, NM(3233), SITE(141148)), get(g_91494, NM(3278), SITE(141149))}; invoke(t224198, NM(3279), SITE(141150), t224199, uint32_t(2)); }); });
(void)({ const Value t224200 = gl_91493; ({ const Value t224201[] = {TX(13403)}; invoke(t224200, NM(599), SITE(141151), t224201, uint32_t(1)); }); });
(void)({ const Value t224202 = g_91494; ({ const Value t224203[] = {element(get(get(get(get(gl_91493, NM(221), SITE(141152)), NM(314), SITE(141153)), NM(853), SITE(141154)), NM(53), SITE(141155)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224202, NM(1676), SITE(141156), t224203, uint32_t(4)); }); });
(void)({ const Value t224204 = gl_91493; ({ const Value t224205[] = {TX(13403), get(self, NM(3315), SITE(141157)), get(self, NM(3318), SITE(141158))}; invoke(t224204, NM(790), SITE(141159), t224205, uint32_t(3)); }); });
(void)({ const Value t224206 = g_91494; ({ const Value t224207[] = {Value(true)}; invoke(t224206, NM(1675), SITE(141160), t224207, uint32_t(1)); }); });
(void)({ const Value t224208 = g_91494; ({ const Value t224209[] = {get(g_91494, NM(3233), SITE(141161)), get(g_91494, NM(3234), SITE(141162))}; invoke(t224208, NM(3279), SITE(141163), t224209, uint32_t(2)); }); });
(void)({ const Value t224210 = self; ({ const Value t224211[] = {gl_91493, g_91494, made(SHAPE(2166), {v_91562, f3_91521, w_91490, h4_91491, Value(yh_91540), Value(gr_91510), up6_91509, Value((num(get(me_91506, NM(95), SITE(141164))) - num(yaw_91522))), ({ const Value t224213 = ({ const bool t224212 = !cock_91500; !t224212 ? Value(t224212) : get(st4_91489, NM(790), SITE(141165)); }); !truthy(t224213) ? t224213 : get(get(self, NM(979), SITE(141166)), NM(846), SITE(141167)); }), ({ const bool t224214 = hood_91501; !t224214 ? Value(t224214) : hd_91503->v; }), K_91523, L3_91524})}; invoke(t224210, NM(336), SITE(141168), t224211, uint32_t(3)); }); });
if (truthy(({ const Value t224219 = ({ const Value t224218 = ({ Value t224216; t224216 = ({ const Value t224217 = get(W8_91496, NM(1746), SITE(141169)); if (t224217.none()) goto L224215; get(t224217, NM(249), SITE(141170)); }); L224215: t224216; }); !truthy(t224218) ? t224218 : Value(in__91502); }); !truthy(t224219) ? t224219 : get(st4_91489, NM(790), SITE(141171)); }))) {
(void)({ const Value t224220 = self; ({ const Value t224221[] = {TX(8751), Value(function(w15615, "", 0, {gl_91493, g_91494, s2_91492, me_91506, Value(hood_91501), Value(reinterpret_cast<uint64_t>(hd_91503), 0), Value(cock_91500), off3_91513, f3_91521, h4_91491, self}, 2))}; invoke(t224220, NM(301), SITE(141172), t224221, uint32_t(2)); }); });
}
if (truthy(get(W8_91496, NM(92), SITE(141173)))) {
{
(void)f4223(self, st4_91489, lit6_91532);
if (!in__91502) {
(void)f4226(self, st4_91489, lit6_91532);
}
}
}
for (Walk t224222(({ const Value t224224 = get(st4_91489, NM(3343), SITE(141174)); truthy(t224224) ? t224224 : Value(array()); })); t224222.next();) { const Value t224223 = listOf(t224222.now()); Value w2_91634 = element(t224223, 0.0); Value q2_91635 = element(t224223, 1.0);
{
(void)({ const Value t224225 = w2_91634; ({ const Value t224226[] = {self, q2_91635, time_91497, Value(in__91502)}; invoke(t224225, NM(806), SITE(141175), t224226, uint32_t(4)); }); });
if (!cock_91500) {
(void)({ const Value t224227 = w2_91634; ({ const Value t224228[] = {self, q2_91635, lit6_91532}; invoke(t224227, NM(569), SITE(141176), t224228, uint32_t(3)); }); });
}
}
}
(void)({ const Value t224229 = g_91494; ({ const Value t224230[] = {null}; invoke(t224229, NM(3224), SITE(141177), t224230, uint32_t(1)); }); });
(void)({ Value t224232; t224232 = ({ const Value t224233 = g_91494; const Value t224234 = get(t224233, NM(3349), SITE(141178)); if (t224234.none()) goto L224231; ({ const Value t224235[] = {get(g_91494, NM(3217), SITE(141179)), listed({get(g_91494, NM(3350), SITE(141180)), get(g_91494, NM(3351), SITE(141181))})}; call(t224234, t224233, t224235, uint32_t(2)); }); }); L224231: t224232; });
(void)({ Value t224238 = get(self, NM(631), SITE(141184)); ({ const Value t224237 = add(({ const Value t224236 = get(get(self, NM(631), SITE(141182)), NM(983), SITE(141183)); truthy(t224236) ? t224236 : Value(0.0); }), Value(1.0)); set(t224238, NM(983), t224237, SITE(141185)); t224237; }); });
if (truthy(({ const Value t224239 = get(st4_91489, NM(276), SITE(141186)); truthy(t224239) ? t224239 : Value(less(get(st4_91489, NM(609), SITE(141187)), Value(0.001), 2)); }))) {
(void)({ const Value t224240 = g_91494; invoke(t224240, NM(2621), SITE(141188), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t224241 = c2_91487; invoke(t224241, NM(31), SITE(141189), nullptr, uint32_t(0)); });
if (({ Value t224242 = get(st4_91489, NM(609), SITE(141190)); !equal(t224242, ({ 0.0; undefined; })); })) {
(void)({ const Value t224243 = get(st4_91489, NM(609), SITE(141191)); set(c2_91487, NM(45), t224243, SITE(141192)); t224243; });
}
(void)({ const bool t224244 = true; set(c2_91487, NM(1155), Value(t224244), SITE(141193)); t224244; });
if (truthy(get(self, NM(12), SITE(141194)))) {
{
(void)({ const Value t224245 = c2_91487; ({ const Value t224246[] = {add(Value((2.0 * num(get(box10_91488, NM(7), SITE(141195))))), w_91490), Value(0.0)}; invoke(t224245, NM(180), SITE(141196), t224246, uint32_t(2)); }); });
(void)({ const Value t224247 = c2_91487; ({ const Value t224248[] = {Value((-1.0)), Value(1.0)}; invoke(t224247, NM(155), SITE(141197), t224248, uint32_t(2)); }); });
}
}
(void)({ const Value t224249 = c2_91487; ({ const Value t224250[] = {get(self, NM(631), SITE(141198)), get(box10_91488, NM(7), SITE(141199)), get(box10_91488, NM(8), SITE(141200)), w_91490, h4_91491}; invoke(t224249, NM(46), SITE(141201), t224250, uint32_t(5)); }); });
(void)({ const Value t224251 = c2_91487; invoke(t224251, NM(38), SITE(141202), nullptr, uint32_t(0)); });
}
}
Value mixc16_91564 = get(K_91523, NM(234), SITE(141203));
if ((cock_91500 && (!truthy(get(self, NM(555), SITE(141204))) || (Jmod(num(get(self, NM(115), SITE(141205))), 20.0) == 0.0)))) {
(void)({ const Value t224254 = ({ const Value t224252 = self; ({ const Value t224253[] = {K_91523, L3_91524, s2_91492, tar__91528, visible_91529}; invoke(t224252, NM(3352), SITE(141206), t224253, uint32_t(5)); }); }); set(self, NM(555), t224254, SITE(141207)); t224254; });
}
if (cock_91500) {
(void)({ Value t224256 = get(self, NM(555), SITE(141209)); ({ const Value t224255 = (truthy(get(st4_91489, NM(790), SITE(141208))) ? f4664(self, K_91523, s2_91492, st4_91489) : null); set(t224256, NM(790), t224255, SITE(141210)); t224255; }); });
}
return made(SHAPE(2167), {here3_91525, (cock_91500 ? get(self, NM(555), SITE(141211)) : null), get(K_91523, NM(332), SITE(141212)), Value((num(w_91490) / 2.0)), Value((num(h4_91491) * 0.8)), Value((num(f3_91521) / num(back5_91504))), Value(false), null, L3_91524, Value(({ Value t224257 = get(K_91523, NM(1314), SITE(141213)); Jmax(num(t224257), num(get(K_91523, NM(1373), SITE(141214)))); })), get(K_91523, NM(1372), SITE(141215)), Value(function(w15616, "tone", 1, {}, 2)), TX(294), f3_91521, Value(yh_91540), Value(hy2_91520), get(gl_91493, NM(2624), SITE(141216)), mixc16_91564});
}
// door 135224
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92228 = c[0]; 
(void)({ const Value t225679 = D9_92228; ({ const Value t225680[] = {({ const Value t225681 = D9_92228; ({ const Value t225682[] = {Value(0.0), Value(60.0)}; invoke(t225681, NM(1169), SITE(142268), t225682, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225679, NM(236), SITE(142269), t225680, uint32_t(2)); }); });
(void)({ const Value t225683 = D9_92228; ({ const Value t225684[] = {TX(13471), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t225683, NM(181), SITE(142270), t225684, uint32_t(2)); }); });
(void)({ const Value t225685 = D9_92228; ({ const Value t225686[] = {TX(13472), Value(0.4), TX(1424), Value(0.7)}; invoke(t225685, NM(183), SITE(142271), t225686, uint32_t(4)); }); });
(void)({ const Value t225687 = D9_92228; ({ const Value t225688[] = {({ const Value t225689 = D9_92228; ({ const Value t225690[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t225689, NM(82), SITE(142272), t225690, uint32_t(5)); }); }), TX(1424)}; invoke(t225687, NM(181), SITE(142273), t225688, uint32_t(2)); }); });
(void)({ const Value t225691 = D9_92228; ({ const Value t225692[] = {({ const Value t225693 = D9_92228; ({ const Value t225694[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t225693, NM(82), SITE(142274), t225694, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.3)}; invoke(t225691, NM(181), SITE(142275), t225692, uint32_t(4)); }); });
Value I2_92229 = TX(13473);
(void)({ const Value t225695 = D9_92228; ({ const Value t225696[] = {I2_92229, Value(0.4), TX(1424), Value(0.6)}; invoke(t225695, NM(47), SITE(142276), t225696, uint32_t(4)); }); });
(void)({ const Value t225697 = D9_92228; ({ const Value t225698[] = {I2_92229, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t225697, NM(236), SITE(142277), t225698, uint32_t(2)); }); });
(void)({ const Value t225699 = D9_92228; ({ const Value t225700[] = {TX(13474), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t225699, NM(181), SITE(142278), t225700, uint32_t(4)); }); });
(void)({ const Value t225701 = D9_92228; ({ const Value t225702[] = {TX(13475), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t225701, NM(183), SITE(142279), t225702, uint32_t(5)); }); });
(void)({ const Value t225703 = D9_92228; ({ const Value t225704[] = {TX(13476), Value(0.5), TX(1424), Value(0.6)}; invoke(t225703, NM(183), SITE(142280), t225704, uint32_t(4)); }); });
(void)({ const Value t225705[] = {D9_92228, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4130, undefined, t225705, uint32_t(5)); });
return undefined;
}
// after 135863
Value w15751(const Call& c) { (void)c;     Value D9_92348 = c[0]; Value P14_92349 = c[1]; Value far7_92350 = c[2]; 

if (truthy(far7_92350)) {
return f15752(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_92349, D9_92348);
}
(void)f15752(listed({({ const Value t226493 = D9_92348; ({ const Value t226494[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t226493, NM(53), SITE(142653), t226494, uint32_t(3)); }); }), ({ const Value t226495 = D9_92348; ({ const Value t226496[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t226495, NM(53), SITE(142654), t226496, uint32_t(3)); }); })}), 3.4, P14_92349, D9_92348);
(void)f15752(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_92349, D9_92348);
return undefined;
}
// function 136635
Value w15798(const Call& c) { (void)c;     Value q2_92513 = c[0]; 
return Value((({ Value t227415 = element(q2_92513, 1.0); (num(t227415) - num(element(q2_92513, 0.0))); }) < 16.0));
}
// layers 136752
Value w15822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W8_92563 = c[0]; Value H6_92564 = c[1]; Value k_92565 = c[2]; Value hy2_92566 = c[3]; Value i_92567 = c[4]; Value paint4_92568 = c[5]; Value L3_92569 = c[6]; Value own8_92570 = c[7]; Value t227487 = c[8]; if (t227487.undef()) t227487 = Value((num(W8_92563) / 2.0)); Value cx_92571 = t227487; Value t227488 = c[9]; if (t227488.undef()) t227488 = get(self, NM(533), SITE(143168)); Value back5_92572 = t227488; Value t227489 = c[10]; if (t227489.undef()) t227489 = get(self, NM(206), SITE(143169)); Value rim4_92573 = t227489; Value t227490 = c[11]; if (t227490.undef()) t227490 = get(self, NM(3393), SITE(143170)); Value behind6_92574 = t227490; 
Value E2_92575 = element(G.ENDS_3971, i_92567); Value C5_92576 = get(E2_92575, NM(1451), SITE(143171)); Value drawn2_92577 = (truthy(get(C5_92576, NM(3394), SITE(143172))) ? ({ Obj* t227491 = object(2); copyInto(t227491, C5_92576); t227491->put(NM(84), TX(9)); Value{t227491}; }) : C5_92576); Value f3_92578 = ({ const Value t227492 = self; ({ const Value t227493[] = {L3_92569}; invoke(t227492, NM(284), SITE(143173), t227493, uint32_t(1)); }); }); Value out10_92579 = Value(function(w15823, "out10", 1, {L3_92569}, 2)); const Value t227497 = listOf((truthy(lengthOf(G.COLOUR_3973, SITE(143179))) ? listed({({ const Value t227494[] = {get(paint4_92568, NM(128), SITE(143174))}; call(G.hex10_4155, undefined, t227494, uint32_t(1)); }), (truthy(get(paint4_92568, NM(13), SITE(143178))) ? ({ const Value t227495[] = {get(paint4_92568, NM(13), SITE(143175))}; call(G.hex10_4155, undefined, t227495, uint32_t(1)); }) : (truthy(get(paint4_92568, NM(497), SITE(143177))) ? ({ const Value t227496[] = {get(paint4_92568, NM(497), SITE(143176))}; call(G.hex10_4155, undefined, t227496, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_92580 = element(t227497, 0.0); Value trim_92581 = element(t227497, 1.0); Value o_92582 = made(SHAPE(2179), {body3_92580, trim_92581, behind6_92574, Value(array())});
if (equal(back5_92572, get(self, NM(533), SITE(143180)))) {
(void)({ const Value t227498 = get(o_92582, NM(2289), SITE(143181)); set(self, NM(2289), t227498, SITE(143182)); t227498; });
}
(void)({ const Value t227499 = W8_92563; set(back5_92572, NM(27), t227499, SITE(143183)); t227499; });
(void)({ const Value t227500 = H6_92564; set(back5_92572, NM(40), t227500, SITE(143184)); t227500; });
Value c2_92583 = ({ const Value t227501[] = {back5_92572}; call(G.blank2_4154, undefined, t227501, uint32_t(1)); });
(void)({ const Value t227502 = c2_92583; ({ const Value t227503[] = {(truthy(get(C5_92576, NM(3394), SITE(143185))) ? Value((-num(k_92565))) : k_92565), Value(0.0), Value(0.0), Value((-num(k_92565))), cx_92571, hy2_92566}; invoke(t227502, NM(1039), SITE(143186), t227503, uint32_t(6)); }); });
Value tall2_92584 = ({ const Value t227504[] = {made(SHAPE(534), {W8_92563, H6_92564})}; call(G.upright2_4156, undefined, t227504, uint32_t(1)); }); Value P14_92585 = ({ const Value t227505[] = {c2_92583, o_92582, f3_92578}; construct(G.Tinted_4164, t227505, uint32_t(3)); }); Value O2_92586 = ({ const Value t227506[] = {c2_92583, o_92582, out10_92579}; construct(G.Tinted_4164, t227506, uint32_t(3)); }); Value S37_92587 = (truthy(get(E2_92575, NM(637), SITE(143187))) ? null : f4685(i_92567, drawn2_92577, P14_92585, O2_92586));
if (truthy(get(self, NM(1117), SITE(143188)))) {
{
(void)({ const Value t227507 = c2_92583; invoke(t227507, NM(31), SITE(143189), nullptr, uint32_t(0)); });
(void)({ const Value t227508 = c2_92583; ({ const Value t227509[] = {Value(0.0), Value((-num(get(self, NM(1117), SITE(143190)))))}; invoke(t227508, NM(180), SITE(143191), t227509, uint32_t(2)); }); });
}
}
(void)({ const Value t227510 = c2_92583; invoke(t227510, NM(31), SITE(143192), nullptr, uint32_t(0)); });
(void)({ Value t227512; t227512 = ({ const Value t227513 = S37_92587; if (t227513.none()) goto L227511; ({ const Value t227514[] = {c2_92583, TX(1109)}; invoke(t227513, NM(290), SITE(143193), t227514, uint32_t(2)); }); }); L227511: t227512; });
if (truthy(get(C5_92576, NM(2215), SITE(143194)))) {
{
(void)({ const bool t227515 = !truthy(get(E2_92575, NM(637), SITE(143195))); set(O2_92586, NM(1166), Value(t227515), SITE(143196)); t227515; });
(void)({ const Value t227516 = C5_92576; ({ const Value t227517[] = {O2_92586}; invoke(t227516, NM(2215), SITE(143197), t227517, uint32_t(1)); }); });
(void)({ const bool t227518 = false; set(O2_92586, NM(1166), Value(t227518), SITE(143198)); t227518; });
}
}
(void)f4626(O2_92586, get(own8_92570, NM(929), SITE(143199)));
(void)({ const Value t227519 = c2_92583; invoke(t227519, NM(38), SITE(143200), nullptr, uint32_t(0)); });
if (!truthy(get(E2_92575, NM(637), SITE(143201)))) {
(void)({ const Value t227520 = P14_92585; ({ const Value t227521[] = {TX(13713), TX(1424)}; invoke(t227520, NM(181), SITE(143202), t227521, uint32_t(2)); }); });
}
(void)({ const Value t227522 = c2_92583; invoke(t227522, NM(31), SITE(143203), nullptr, uint32_t(0)); });
(void)({ Value t227524; t227524 = ({ const Value t227525 = S37_92587; if (t227525.none()) goto L227523; ({ const Value t227526[] = {c2_92583, TX(13714)}; invoke(t227525, NM(290), SITE(143204), t227526, uint32_t(2)); }); }); L227523: t227524; });
{
Value up6_92591 = (truthy(({ const Value t227530 = ({ const Value t227528 = G.OWN7_4159; ({ const Value t227529[] = {i_92567}; invoke(t227528, NM(57), SITE(143205), t227529, uint32_t(1)); }); }); truthy(t227530) ? t227530 : get(E2_92575, NM(637), SITE(143206)); })) ? (truthy(tall2_92584) ? ({ const Value t227527 = element(G.TOP8_4160, i_92567); !t227527.none() ? t227527 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t227531 = c2_92583; invoke(t227531, NM(159), SITE(143207), nullptr, uint32_t(0)); });
(void)({ const Value t227532 = c2_92583; ({ const Value t227533[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_92591)}; invoke(t227532, NM(214), SITE(143208), t227533, uint32_t(4)); }); });
(void)({ const Value t227534 = c2_92583; invoke(t227534, NM(290), SITE(143209), nullptr, uint32_t(0)); });
}
(void)({ const Value t227535 = C5_92576; ({ const Value t227536[] = {P14_92585}; invoke(t227535, NM(955), SITE(143210), t227536, uint32_t(1)); }); });
(void)({ const Value t227537 = c2_92583; invoke(t227537, NM(38), SITE(143211), nullptr, uint32_t(0)); });
if (truthy(get(E2_92575, NM(637), SITE(143212)))) {
(void)({ const Value t227538[] = {P14_92585, i_92567}; call(G.seatOf_4166, undefined, t227538, uint32_t(2)); });
} else {
(void)({ const Value t227539[] = {P14_92585, i_92567, C5_92576}; call(G.foot5_4165, undefined, t227539, uint32_t(3)); });
}
(void)({ Value t227541; t227541 = ({ const Value t227542 = S37_92587; if (t227542.none()) goto L227540; ({ const Value t227543[] = {tall2_92584}; invoke(t227542, NM(307), SITE(143213), t227543, uint32_t(1)); }); }); L227540: t227541; });
if (truthy(get(self, NM(1117), SITE(143214)))) {
(void)({ const Value t227544 = c2_92583; invoke(t227544, NM(38), SITE(143215), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_92584) && !truthy(get(E2_92575, NM(637), SITE(143216)))) && !truthy(({ Value t227546; t227546 = ({ const Value t227547 = element(G.ART_1315, i_92567); if (t227547.none()) goto L227545; get(t227547, NM(371), SITE(143217)); }); L227545: t227546; }))) && !truthy(get(C5_92576, NM(371), SITE(143218))))) {
(void)({ double t227548 = (num(hy2_92566) / num(k_92565)); f4692(P14_92585, i_92567, t227548, get(drawn2_92577, NM(84), SITE(143219))); });
}
(void)({ const Value t227549 = c2_92583; ({ const Value t227550[] = {k_92565, Value(0.0), Value(0.0), k_92565, cx_92571, hy2_92566}; invoke(t227549, NM(1039), SITE(143220), t227550, uint32_t(6)); }); });
(void)({ const Value t227551 = get(self, NM(2130), SITE(143221)); ({ const Value t227552[] = {c2_92583, get(own8_92570, NM(314), SITE(143222)), ({ const Value t227553[] = {i_92567, C5_92576}; call(G.chief_194, undefined, t227553, uint32_t(2)); })}; invoke(t227551, NM(259), SITE(143223), t227552, uint32_t(3)); }); });
(void)({ const Value t227554 = get(self, NM(2130), SITE(143224)); ({ const Value t227555[] = {c2_92583, ({ Obj* t227556 = object(3); t227556->put(NM(284), f3_92578); t227556->put(NM(135), k_92565); copyInto(t227556, own8_92570); Value{t227556}; })}; invoke(t227554, NM(267), SITE(143225), t227555, uint32_t(2)); }); });
(void)({ const Value t227557 = c2_92583; invoke(t227557, NM(38), SITE(143226), nullptr, uint32_t(0)); });
double R3_92588 = ({ const double t227558 = std::ceil((num((truthy(get(E2_92575, NM(637), SITE(143229))) ? Value(92.0) : add(get(get(C5_92576, NM(539), SITE(143227)), NM(126), SITE(143228)), Value(3.0)))) * num(k_92565))); set(self, NM(90), Value(t227558), SITE(143230)); t227558; });
(void)({ const double t227560 = ({ const double t227559 = (R3_92588 * 2.0); set(rim4_92573, NM(40), Value(t227559), SITE(143231)); t227559; }); set(rim4_92573, NM(27), Value(t227560), SITE(143232)); t227560; });
Value r_92589 = ({ const Value t227561[] = {rim4_92573}; call(G.blank2_4154, undefined, t227561, uint32_t(1)); });
(void)({ const Value t227562 = r_92589; ({ const Value t227563[] = {k_92565, Value(0.0), Value(0.0), Value((-num(k_92565))), Value(R3_92588), Value(R3_92588)}; invoke(t227562, NM(1039), SITE(143233), t227563, uint32_t(6)); }); });
(void)({ const bool t227564 = true; set(o_92582, NM(839), Value(t227564), SITE(143234)); t227564; });
(void)({ const Value t227565 = get(C5_92576, NM(539), SITE(143235)); ({ const Value t227566[] = {({ const Value t227567[] = {r_92589, o_92582, f3_92578}; construct(G.Tinted_4164, t227567, uint32_t(3)); })}; invoke(t227565, NM(307), SITE(143236), t227566, uint32_t(1)); }); });
(void)({ const Value t227568 = r_92589; invoke(t227568, NM(38), SITE(143237), nullptr, uint32_t(0)); });
return undefined;
}
// see3 138753
Value f15982(double d_93334) { Globals& G = *now_; 
return ({ const Value t229725[] = {Value(d_93334), Value(0.4)}; call(G.turn4_4262, undefined, t229725, uint32_t(2)); });
}
// function 139749
Value w16032(const Call& c) { (void)c;   const Value q2_93790 = c.fn->held_()[0];  Value p_93820 = c[0]; 
return Value(({ Value t231309 = element(p_93820, 1.0); less(t231309, add(get(q2_93790, NM(655), SITE(146364)), Value(0.01)), 1); }));
}
// hear 141733
Value w16194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_94882 = c[0]; Value bulb2_94883 = c[1]; 
Value Z6_94884 = (truthy(get(f3_94882, NM(299), SITE(149189))) ? null : get(self, NM(2300), SITE(149188))); Value cab3_94885 = ({ const Value t234308 = get(get(global(NM(5), SITE(149190)), NM(6), SITE(149191)), NM(18), SITE(149192)); ({ const Value t234309[] = {TX(4824)}; invoke(t234308, NM(2345), SITE(149193), t234309, uint32_t(1)); }); }); double y_94886 = (truthy(Z6_94884) ? Jround(num(({ Value t234313 = ({ Value t234310 = get(f3_94882, NM(8), SITE(149194)); add(t234310, element(Z6_94884, 1.0)); }); add(t234313, Value((truthy(cab3_94885) ? (-49.0) : (truthy(({ const Value t234312 = get(f3_94882, NM(1972), SITE(149195)); !truthy(t234312) ? t234312 : ({ const Value t234311 = get(self, NM(1701), SITE(149196)); truthy(t234311) ? t234311 : Value(!truthy(get(f3_94882, NM(479), SITE(149197)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_94887 = (truthy(Z6_94884) ? Jround((num(({ Value t234314 = get(f3_94882, NM(7), SITE(149198)); add(t234314, element(Z6_94884, 0.0)); })) - 12.0)) : 0.0); Value at14_94888 = add(add(add(Value(y_94886), TX(488)), Value(r_94887)), cab3_94885);
if ((!equal(get(self, NM(3533), SITE(149199)), at14_94888) || !truthy(call(G.speaks_4303, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t234315 = 0.0; set(self, NM(1290), Value(t234315), SITE(149200)); t234315; });
}
(void)({ const Value t234316 = at14_94888; set(self, NM(3533), t234316, SITE(149201)); t234316; });
double low9_94889 = 0.0;
if (truthy(({ const Value t234318 = ({ const Value t234317 = Z6_94884; !truthy(t234317) ? t234317 : bulb2_94883; }); !truthy(t234318) ? t234318 : call(G.speaks_4303, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_94893 = 50.0; Value t_94894 = ({ const Value t234319 = get(self, NM(1290), SITE(149202)); truthy(t234319) ? t234319 : Value(y_94886); }); Value end_94895 = (truthy(cab3_94885) ? ({ const Value t234320 = get(self, NM(1475), SITE(149203)); ({ const Value t234321[] = {Value(0.0), Value(r_94887)}; invoke(t234320, NM(2287), SITE(149204), t234321, uint32_t(2)); }); }) : (truthy(get(f3_94882, NM(479), SITE(149207))) ? ({ Value t234322 = get(f3_94882, NM(8), SITE(149205)); add(t234322, get(f3_94882, NM(479), SITE(149206))); }) : Value(1000000000.0)));
if ((less(t_94894, add(({ Value t234323 = get(f3_94882, NM(8), SITE(149208)); add(t234323, element(bulb2_94883, 1.0)); }), Value(3.0)), 0) && ({ Value t234325 = add(t_94894, Value(H6_94893)); less(t234325, Value((num(({ Value t234324 = get(f3_94882, NM(8), SITE(149209)); add(t234324, element(bulb2_94883, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_94889 = ({ double t234329 = Jround(num(add(({ Value t234326 = get(f3_94882, NM(8), SITE(149210)); add(t234326, element(bulb2_94883, 1.0)); }), Value(6.0)))); Jmax(t234329, (truthy(cab3_94885) ? Jround(num(({ Value t234328 = ({ Value t234327 = get(f3_94882, NM(8), SITE(149211)); add(t234327, element(Z6_94884, 1.0)); }); add(t234328, Value((truthy(get(f3_94882, NM(1972), SITE(149212))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t234331 = low9_94889; !truthy(t234331) ? Value(t234331) : Value(({ double t234330 = (low9_94889 + H6_94893); (t234330 > (num(end_94895) - 4.0)); })); }))) {
(void)(low9_94889 = 0.0);
}
}
}
if (truthy(low9_94889)) {
(void)({ const double t234332 = low9_94889; set(self, NM(1290), Value(t234332), SITE(149213)); t234332; });
}
Value now4_94890 = ({ Value t234334 = add(at14_94888, TX(488)); add(t234334, ({ const Value t234333 = get(self, NM(1290), SITE(149214)); truthy(t234333) ? t234333 : Value(0.0); })); });
if (equal(get(self, NM(3534), SITE(149215)), now4_94890)) {
return undefined;
}
(void)({ const Value t234335 = now4_94890; set(self, NM(3534), t234335, SITE(149216)); t234335; });
Value s2_94891 = get(({ const Value t234336 = global(NM(5), SITE(149217)); ({ const Value t234337[] = {TX(13782)}; invoke(t234336, NM(2369), SITE(149218), t234337, uint32_t(1)); }); }), NM(22), SITE(149219)); Value whole3_94892 = ({ const Value t234338 = cab3_94885; !truthy(t234338) ? t234338 : Value(!truthy(get(self, NM(1290), SITE(149220)))); });
(void)({ const Value t234340 = (truthy(Z6_94884) ? add(({ const Value t234339 = get(self, NM(1290), SITE(149221)); truthy(t234339) ? t234339 : Value(y_94886); }), TX(8)) : TX(2)); set(s2_94891, NM(13), t234340, SITE(149222)); t234340; });
(void)({ const Value t234342 = (truthy(({ const Value t234341 = Z6_94884; !truthy(t234341) ? t234341 : Value(!truthy(whole3_94892)); })) ? add(Value(Jround(((r_94887 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_94891, NM(12), t234342, SITE(149223)); t234342; });
(void)({ const Value t234343 = (truthy(Z6_94884) ? (truthy(whole3_94892) ? TX(13811) : add(Value((r_94887 - 12.0)), TX(8))) : TX(2)); set(s2_94891, NM(3535), t234343, SITE(149224)); t234343; });
(void)({ const Value t234345 = (truthy(({ const Value t234344 = Z6_94884; !truthy(t234344) ? t234344 : whole3_94892; })) ? TX(13812) : TX(2)); set(s2_94891, NM(3536), t234345, SITE(149225)); t234345; });
return undefined;
}
// use 141971
Value w16232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_94950 = c[0]; 
if (!truthy(({ const Value t234464 = get(G.D7_4338, NM(74), SITE(149323)); ({ const Value t234465[] = {Value(function(w16233, "", 1, {id_94950}, 2))}; invoke(t234464, NM(55), SITE(149324), t234465, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t234466 = id_94950; set(G.D7_4338, NM(939), t234466, SITE(149325)); t234466; });
(void)({ Value t234469 = get(self, NM(939), SITE(149328)); ({ const Value t234468 = ({ const Value t234467 = global(NM(511), SITE(149326)); invoke(t234467, NM(939), SITE(149327), nullptr, uint32_t(0)); }); set(t234469, NM(53), t234468, SITE(149329)); t234468; }); });
return ({ const Value t234470 = self; invoke(t234470, NM(31), SITE(149330), nullptr, uint32_t(0)); });
}
// show4 142166
Value w16255(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_94999 = c.fn->held_()[0]; const Value at14_94998 = c.fn->held_()[1]; const Value beside5_95000 = c.fn->held_()[2];  Value d_95008 = c[0]; 
if (truthy(element(side7_94999, d_95008))) {
return undefined;
}
Value c2_95009 = ({ const Value t234638 = global(NM(5), SITE(149514)); ({ const Value t234639[] = {TX(18)}; invoke(t234638, NM(39), SITE(149515), t234639, uint32_t(1)); }); });
(void)({ Value t234641 = get(c2_95009, NM(22), SITE(149516)); ({ const Value t234640 = add(Value((num(d_95008) * 108.0)), TX(4815)); set(t234641, NM(12), t234640, SITE(149517)); t234640; }); });
(void)({ const Value t234642 = call(at14_94998, undefined, nullptr, uint32_t(0)); ({ const Value t234643[] = {c2_95009}; invoke(t234642, NM(2346), SITE(149518), t234643, uint32_t(1)); }); });
const Value t234644 = get(self, NM(3526), SITE(149519)); needObject(t234644); Value cars6_95010 = get(t234644, NM(1391), SITE(149520)); Value i_95011 = ({ const Value t234645[] = {d_95008}; call(beside5_95000, undefined, t234645, uint32_t(1)); });
(void)({ const Value t234646 = G.U_21; ({ const Value t234647[] = {null, element(cars6_95010, i_95011)}; invoke(t234646, NM(179), SITE(149521), t234647, uint32_t(2)); }); });
(void)({ const Value t234648 = self; ({ const Value t234649[] = {c2_95009, i_95011}; invoke(t234648, NM(84), SITE(149522), t234649, uint32_t(2)); }); });
(void)({ const Value t234650 = G.U_21; ({ const Value t234651[] = {null, element(cars6_95010, get(self, NM(110), SITE(149523)))}; invoke(t234650, NM(179), SITE(149524), t234651, uint32_t(2)); }); });
(void)({ const Value t234652 = c2_95009; put(side7_94999, d_95008, t234652); t234652; });
return undefined;
}
// move3 142177
Value f16256(double px3_95012, double ms_95013, Value at14_94998) { if (missing(ms_95013)) ms_95013 = 0.0; 
Value t_95014 = call(at14_94998, undefined, nullptr, uint32_t(0));
if (!truthy(t_95014)) {
return undefined;
}
for (Walk t234653(get(t_95014, NM(3553), SITE(149525))); t234653.next();) { Value c2_95015 = t234653.now();
{
(void)({ Value t234655 = get(c2_95015, NM(22), SITE(149526)); ({ const Value t234654 = (truthy(ms_95013) ? glue({TX(13843), Value(ms_95013), TX(13844)}) : TX(203)); set(t234655, NM(3554), t234654, SITE(149527)); t234654; }); });
(void)({ Value t234657 = get(c2_95015, NM(22), SITE(149528)); ({ const Value t234656 = (truthy(px3_95012) ? glue({TX(13845), Value(px3_95012), TX(13846)}) : TX(203)); set(t234657, NM(1499), t234656, SITE(149529)); t234656; }); });
}
}
return undefined;
}
// car 142250
Value w16265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t234693 = get(self, NM(3526), SITE(149556)); ({ const Value t234694[] = {get(self, NM(110), SITE(149557)), TX(38)}; invoke(t234693, NM(3555), SITE(149558), t234694, uint32_t(2)); }); });
}
// may 143341
Value w16365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95319 = c[0]; Value t236019 = c[1]; if (t236019.undef()) t236019 = Value(0.0); Value pri_95320 = t236019; 
Value k_95321 = element(G.KIND12_4375, g_95319);
return ({ const Value t236025 = ({ const Value t236022 = ({ const Value t236020 = k_95321; !truthy(t236020) ? t236020 : element(get(self, NM(1506), SITE(150822)), g_95319); }); !truthy(t236022) ? t236022 : Value(({ Value t236021 = get(self, NM(1041), SITE(150823)); less(t236021, element(k_95321, 2.0), 3); })); }); !truthy(t236025) ? t236025 : Value((less(pri_95320, Value(1.0), 1) || ({ Value t236024 = get(self, NM(122), SITE(150824)); less(t236024, ({ const Value t236023 = element(get(self, NM(458), SITE(150825)), g_95319); !t236023.none() ? t236023 : Value((-1.0)); }), 3); }))); });
}
// function 143775
Value w16472(const Call& c) { Globals& G = *now_; (void)c;     Value e_95553 = c[0]; 
return Value(({ double t237077 = (equal(get(e_95553, NM(78), SITE(151697)), TX(34)) ? (num(({ const Value t237072[] = {e_95553, TX(14015), TX(14016), TX(14017)}; call(G.at12_4391, undefined, t237072, uint32_t(4)); })) * 0.5) : (num(({ const Value t237073 = e_95553; ({ const Value t237074[] = {TX(182)}; invoke(t237073, NM(53), SITE(151696), t237074, uint32_t(1)); }); })) * 0.5)); (t237077 * num(({ Value t237076 = ({ Value t237075 = get(e_95553, NM(263), SITE(151698)); add(t237075, get(e_95553, NM(3664), SITE(151699))); }); add(t237076, Value((0.3 * num(get(e_95553, NM(326), SITE(151700)))))); }))); }));
}
// function 143855
Value w16545(const Call& c) { Globals& G = *now_; (void)c;     Value e_95626 = c[0]; 
return Value((({ double t237555 = ({ Value t237552 = ({ const Value t237549[] = {e_95626, TX(14040), TX(175), TX(14038), TX(2022), TX(14039)}; call(G.at12_4391, undefined, t237549, uint32_t(6)); }); (num(t237552) * num(({ const Value t237550 = e_95626; ({ const Value t237551[] = {Value((-2.0)), Value(3.0)}; invoke(t237550, NM(377), SITE(151928), t237551, uint32_t(2)); }); }))); }); (t237555 * num(({ const Value t237553 = e_95626; ({ const Value t237554[] = {Value(112.0), Value(206.0)}; invoke(t237553, NM(395), SITE(151929), t237554, uint32_t(2)); }); }))); }) * 1.1));
}
// function 143868
Value w16556(const Call& c) { Globals& G = *now_; (void)c;     Value e_95637 = c[0]; 
return Value((({ double t237648 = ({ Value t237646 = ({ Value t237644 = ({ const Value t237640 = e_95637; ({ const Value t237641[] = {Value(1800.0)}; invoke(t237640, NM(197), SITE(151965), t237641, uint32_t(1)); }); }); add(t237644, Value((0.5 * num(({ const Value t237642 = e_95637; ({ const Value t237643[] = {TX(52)}; invoke(t237642, NM(53), SITE(151966), t237643, uint32_t(1)); }); }))))); }); (num(t237646) * num(({ const Value t237645[] = {e_95637}; call(G.work_4394, undefined, t237645, uint32_t(1)); }))); }); (t237648 * num(({ const Value t237647[] = {get(e_95637, NM(104), SITE(151967)), Value((-4.0)), Value(3.0)}; call(G.up3_4389, undefined, t237647, uint32_t(3)); }))); }) * 0.5));
}
// function 143884
Value w16572(const Call& c) { Globals& G = *now_; (void)c;     Value e_95653 = c[0]; 
return Value((({ double t237814 = ({ Value t237812 = ({ const Value t237810[] = {e_95653, TX(156), TX(118), TX(14055), TX(14022), TX(14054), TX(1911)}; call(G.at12_4391, undefined, t237810, uint32_t(7)); }); (num(t237812) * num(({ const Value t237811[] = {e_95653, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_4392, undefined, t237811, uint32_t(4)); }))); }); (t237814 * num(({ const Value t237813[] = {e_95653}; call(G.mild_4395, undefined, t237813, uint32_t(1)); }))); }) * 0.4));
}
// up4 143976
Value w16645(const Call& c) { Globals& G = *now_; (void)c;     Value x_95731 = c[0]; Value a2_95732 = c[1]; Value b_95733 = c[2]; 
Value t_95734 = ({ const Value t238119[] = {Value(({ double t238120 = (num(x_95731) - num(a2_95732)); (t238120 / (num(b_95733) - num(a2_95732))); }))}; call(G.lim4_4410, undefined, t238119, uint32_t(1)); });
return Value(({ double t238121 = (num(t_95734) * num(t_95734)); (t238121 * (3.0 - (2.0 * num(t_95734)))); }));
}
// function 144107
Value w16731(const Call& c) { (void)c;     Value e_95820 = c[0]; 
return Value((({ Value t238719 = ({ const Value t238715 = e_95820; ({ const Value t238716[] = {TX(182), TX(52), TX(3334), TX(199)}; invoke(t238715, NM(53), SITE(152506), t238716, uint32_t(4)); }); }); (num(t238719) * ({ double t238718 = ({ double t238717 = (0.9 * num(get(e_95820, NM(263), SITE(152507)))); (t238717 + (0.7 * num(get(e_95820, NM(3664), SITE(152508))))); }); (t238718 + (0.25 * num(get(e_95820, NM(326), SITE(152509))))); })); }) * 0.8));
}
// function 144421
Value w16823(const Call& c) { (void)c;   const Value r_95990 = c.fn->held_()[0];  Value k_95996 = c[0]; 
return Value(({ Value t239649 = ({ const Value t239647 = k_95996; ({ const Value t239648[] = {regex(TX(14065), ""), TX(2)}; invoke(t239647, NM(1537), SITE(153189), t239648, uint32_t(2)); }); }); equal(t239649, get(r_95990, NM(909), SITE(153190))); }));
}
// one8 144608
Value w16852(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_96105 = c.fn->held_()[0]; const double L3_96107 = num(c.fn->held_()[1]);  Value x_96116 = c[0]; Value z2_96117 = c[1]; Value wait_96118 = c[2]; 
return ({ const Value t240023 = get(self, NM(1947), SITE(153558)); ({ const Value t240024[] = {made(SHAPE(2295), {add(get(self, NM(122), SITE(153559)), wait_96118), Value(function(w16853, "do", 0, {k_96105, x_96116, z2_96117, Value(L3_96107), self}, 2))})}; invoke(t240023, NM(2), SITE(153560), t240024, uint32_t(1)); }); });
}
// db3 145944
Value w16984(const Call& c) { (void)c;     Value v_96692 = c[0]; 
return Value(Jpow(10.0, (num(v_96692) / 20.0)));
}
// says 146877
Value w17143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97162 = c[0]; Value w_97163 = c[1]; 
Value T4_97164 = get(self, NM(2286), SITE(156830));
if (truthy(T4_97164)) {
(void)({ Value t243509 = get(T4_97164, NM(77), SITE(156831)); Value t243510 = ({ const Value t243503 = get(self, NM(167), SITE(156832)); ({ const Value t243504[] = {get(get(self, NM(1659), SITE(156833)), NM(7), SITE(156834))}; invoke(t243503, NM(83), SITE(156835), t243504, uint32_t(1)); }); }); double t243511 = ({ Value t243505 = get(get(self, NM(167), SITE(156836)), NM(8), SITE(156837)); (num(t243505) - (1.92 * num(get(get(self, NM(167), SITE(156838)), NM(135), SITE(156839))))); }); f4795(x_97162, t243509, t243510, t243511, w_97163, ({ Value t243508 = ({ const Value t243506[] = {Value((num(get(T4_97164, NM(122), SITE(156840))) * 4.0))}; call(G.clamp22_4466, undefined, t243506, uint32_t(1)); }); (num(t243508) * num(({ const Value t243507[] = {Value(((3.4 - num(get(T4_97164, NM(122), SITE(156841)))) * 6.0))}; call(G.clamp22_4466, undefined, t243507, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// tone3 148115
Value f17245(Value q2_97774, Value a2_97775, Value L3_97750, Value lit6_97754, double hazy2_97758) { Globals& G = *now_; if (missing(a2_97775)) a2_97775 = Value(0.0); 
return ({ const Value t245500[] = {({ const Value t245501[] = {({ const Value t245502[] = {({ const Value t245503 = L3_97750; ({ const Value t245504[] = {q2_97774}; invoke(t245503, NM(267), SITE(158424), t245504, uint32_t(1)); }); }), q2_97774, Value((0.42 * num(lit6_97754)))}; call(G.mixc2_1629, undefined, t245502, uint32_t(3)); }), get(L3_97750, NM(274), SITE(158425)), ({ const Value t245505[] = {add(Value(hazy2_97758), a2_97775)}; call(G.clamp4_222, undefined, t245505, uint32_t(1)); })}; call(G.mixc2_1629, undefined, t245501, uint32_t(3)); })}; call(G.css2_1628, undefined, t245500, uint32_t(1)); });
}
Value w17245(const Call& c) { (void)c; const Value L3_97750 = c.fn->held_()[0]; const Value lit6_97754 = c.fn->held_()[1]; const double hazy2_97758 = num(c.fn->held_()[2]); return Value(f17245(c[0], c[1], L3_97750, lit6_97754, hazy2_97758)); }
// function 148563
Value w17308(const Call& c) { (void)c;   const Value c2_98118 = c.fn->held_()[0]; const Value finish2_98115 = c.fn->held_()[1]; const double m3_98135 = num(c.fn->held_()[2]); const double foot8_98134 = num(c.fn->held_()[3]); const Value box10_98119 = c.fn->held_()[4]; const Value K_98117 = c.fn->held_()[5]; const Value s2_98121 = c.fn->held_()[6]; const Value k_98116 = c.fn->held_()[7];  const Value t246155 = listOf(c[0]); Value a2_98162 = element(t246155, 0.0); Value b_98163 = element(t246155, 1.0); Value i_98164 = c[1]; 
return (truthy(i_98164) ? ({ const Value t246156 = c2_98118; ({ Arr* t246157 = array(1); spread(t246157, f17306(a2_98162, b_98163, finish2_98115, m3_98135, foot8_98134, box10_98119, K_98117, s2_98121, k_98116)); const Value t246157r = invoke(t246156, NM(165), SITE(158964), t246157->a, uint32_t(t246157->n)); keep(t246157); t246157r; }); }) : ({ const Value t246158 = c2_98118; ({ Arr* t246159 = array(1); spread(t246159, f17306(a2_98162, b_98163, finish2_98115, m3_98135, foot8_98134, box10_98119, K_98117, s2_98121, k_98116)); const Value t246159r = invoke(t246158, NM(166), SITE(158965), t246159->a, uint32_t(t246159->n)); keep(t246159); t246159r; }); }));
}
// way 149812
Value w17415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98606 = c[0]; Value v_98607 = c[1]; Value was_98608 = c[2]; 
Value D9_98609 = get(self, NM(883), SITE(160756)); Value f3_98610 = get(self, NM(441), SITE(160757)); Value note2_98611 = Value(function(w17416, "note2", 2, {self}, 2));
if (truthy(({ const Value t247760 = get(D9_98609, NM(494), SITE(160758)); !truthy(t247760) ? t247760 : Value(!truthy(get(was_98608, NM(494), SITE(160759)))); }))) {
{
(void)({ const Value t247761[] = {TX(14231), Value(4.5)}; call(note2_98611, undefined, t247761, uint32_t(2)); });
(void)({ Value t247763 = get(self, NM(79), SITE(160761)); ({ const Value t247762 = get(D9_98609, NM(494), SITE(160760)); set(t247763, NM(56), t247762, SITE(160762)); t247762; }); });
(void)({ Value t247765 = get(self, NM(79), SITE(160765)); ({ const Value t247764 = get(get(f3_98610, NM(522), SITE(160763)), NM(77), SITE(160764)); set(t247765, NM(100), t247764, SITE(160766)); t247764; }); });
}
} else {
if (truthy(({ const Value t247767 = ({ const Value t247766 = get(was_98608, NM(3817), SITE(160767)); !truthy(t247766) ? t247766 : Value(!truthy(get(was_98608, NM(981), SITE(160768)))); }); !truthy(t247767) ? t247767 : Value(!truthy(get(self, NM(924), SITE(160769)))); }))) {
{
if (truthy(({ const Value t247769 = ({ const Value t247768 = get(was_98608, NM(494), SITE(160770)); !truthy(t247768) ? t247768 : Value(!truthy(get(D9_98609, NM(494), SITE(160771)))); }); !truthy(t247769) ? t247769 : Value(!truthy(get(D9_98609, NM(363), SITE(160772)))); }))) {
(void)({ const Value t247770[] = {TX(3235), Value(2.0)}; call(note2_98611, undefined, t247770, uint32_t(2)); });
} else {
if (!truthy(get(f3_98610, NM(522), SITE(160773)))) {
(void)({ const Value t247771[] = {TX(203), Value(3.5)}; call(note2_98611, undefined, t247771, uint32_t(2)); });
} else {
if (({ Value t247772 = get(D9_98609, NM(363), SITE(160774)); !equal(t247772, get(was_98608, NM(3816), SITE(160775))); })) {
(void)({ const Value t247773[] = {(truthy(get(D9_98609, NM(363), SITE(160776))) ? TX(2415) : TX(3235)), Value((truthy(get(D9_98609, NM(363), SITE(160777))) ? 2.3 : 2.0))}; call(note2_98611, undefined, t247773, uint32_t(2)); });
}
}
}
}
} else {
if (truthy(({ const Value t247775 = ({ const Value t247774 = get(was_98608, NM(494), SITE(160778)); !truthy(t247774) ? t247774 : Value(!truthy(get(D9_98609, NM(494), SITE(160779)))); }); !truthy(t247775) ? t247775 : get(D9_98609, NM(363), SITE(160780)); }))) {
(void)({ const Value t247776[] = {TX(2415), Value(2.3)}; call(note2_98611, undefined, t247776, uint32_t(2)); });
}
}
}
if (truthy(({ const Value t247778 = ({ const Value t247777 = get(D9_98609, NM(431), SITE(160781)); !truthy(t247777) ? t247777 : Value(!truthy(get(was_98608, NM(981), SITE(160782)))); }); !truthy(t247778) ? t247778 : Value(less(v_98607, Value(0.0), 1)); }))) {
(void)({ const Value t247779[] = {TX(1422), Value(3.0)}; call(note2_98611, undefined, t247779, uint32_t(2)); });
}
return undefined;
}
// line 149964
Value w17431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_98686 = c[0]; Value e_98687 = c[1]; Value y_98688 = c[2]; Value m3_98689 = c[3]; 
Value cab3_98690 = ({ const Value t247995 = ({ const Value t247993 = get(get(global(NM(5), SITE(161096)), NM(6), SITE(161097)), NM(18), SITE(161098)); ({ const Value t247994[] = {TX(4824)}; invoke(t247993, NM(2345), SITE(161099), t247994, uint32_t(1)); }); }); !truthy(t247995) ? t247995 : get(self, NM(1475), SITE(161100)); }); Value x_98691 = (truthy(cab3_98690) ? Value(({ double t247998 = (num(e_98687) - 210.0); Jmin(t247998, num(({ const Value t247996 = get(self, NM(1475), SITE(161101)); ({ const Value t247997[] = {l_98686, Value((num(y_98688) - 17.0)), e_98687, y_98688, Value(1.0)}; invoke(t247996, NM(470), SITE(161102), t247997, uint32_t(5)); }); }))); })) : l_98686);
return made(SHAPE(2251), {x_98691, Value((num(e_98687) - num(x_98691))), y_98688, Value((num(e_98687) - num((truthy(m3_98689) ? (truthy(cab3_98690) ? Value(Jmin(num(x_98691), num(({ const Value t247999 = get(self, NM(1475), SITE(161103)); ({ const Value t248000[] = {m3_98689, Value((num(y_98688) - 17.0)), x_98691, y_98688, Value(1.0)}; invoke(t247999, NM(470), SITE(161104), t248000, uint32_t(5)); }); })))) : m3_98689) : x_98691))))});
}
// d 150045
double f17444(Value m4_98795, bool mph_98708) { 
return (num(m4_98795) / (mph_98708 ? 1609.34 : 1000.0));
}
// function 150178
Value w17462(const Call& c) { (void)c;     Value q3_98862 = c[0]; 
return element(q3_98862, 1.0);
}
// layout 150600
Value w17503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value id_98992 = ({ const Value t248948 = get(self, NM(49), SITE(162061)); truthy(t248948) ? t248948 : TX(2); });
return ({ const Value t248954 = ({ Value t248949 = G.NAMES10_4549; element(t248949, get(self, NM(387), SITE(162062))); }); truthy(t248954) ? t248954 : (truthy(({ const Value t248952 = regex(TX(14341), "i"); ({ const Value t248953[] = {id_98992}; invoke(t248952, NM(210), SITE(162067), t248953, uint32_t(1)); }); })) ? get(G.NAMES10_4549, NM(3846), SITE(162063)) : (truthy(({ const Value t248950 = regex(TX(14340), "i"); ({ const Value t248951[] = {id_98992}; invoke(t248950, NM(210), SITE(162066), t248951, uint32_t(1)); }); })) ? get(G.NAMES10_4549, NM(3847), SITE(162064)) : get(G.NAMES10_4549, NM(3846), SITE(162065)))); });
}
// app 150807
Value w17532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t249206; t249206 = ({ const Value t249208 = ({ const Value t249207 = get(global(NM(1111), SITE(162294)), NM(2578), SITE(162295)); if (t249207.none()) goto L249205; get(t249207, NM(2579), SITE(162296)); }); if (t249208.none()) goto L249205; get(t249208, NM(3860), SITE(162297)); }); L249205: t249206; });
}
// yearDay 151039
Value w17545(const Call& c) { (void)c;     Value week2_99107 = c[0]; Value t249356 = c[1]; if (t249356.undef()) t249356 = Value(0.0); Value plus2_99108 = t249356; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t249357 = week2_99107; truthy(t249357) ? t249357 : Value(1.0); })) - 1.0))))), plus2_99108);
}
// tease 151644
Value w17586(const Call& c) { (void)c;      
return TX(14470);
}
// only 151695
Value w17601(const Call& c) { (void)c;     Value x_99163 = c[0]; 
return get(x_99163, NM(269), SITE(162463));
}
// ask 151830
Value w17641(const Call& c) { Globals& G = *now_; (void)c;     Value x_99198 = c[0]; 
return listed({TX(14692), ({ Arr* t249406 = array(3); spread(t249406, (truthy(({ const Value t249408[] = {x_99198}; call(G.know_4582, undefined, t249408, uint32_t(1)); })) ? listed({listed({TX(2957), TX(14693), glue({({ const Value t249407[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249407, uint32_t(1)); }), TX(14694)})})}) : Value(array()))); t249406->push(listed({TX(3335), TX(14695), TX(14696)})); t249406->push(listed({TX(14570), TX(14697), TX(14698)})); Value{t249406}; })});
}
// lines 151874
Value w17654(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14775)}), listed({TX(2), TX(14776)})});
}
// ask 152092
Value w17725(const Call& c) { (void)c;     Value x_99273 = c[0]; 
return (truthy(get(get(x_99273, NM(181), SITE(162576)), NM(1742), SITE(162577))) ? listed({TX(15020), listed({listed({TX(205), TX(15021), TX(15022)}), listed({TX(2868), TX(15023), TX(15024)})})}) : null);
}
// only 152157
Value w17739(const Call& c) { (void)c;     Value x_99291 = c[0]; 
return Value(equal(get(get(x_99291, NM(181), SITE(162614)), NM(445), SITE(162615)), TX(2397)));
}
// function 152408
Value w17812(const Call& c) { (void)c;     Value x_99362 = c[0]; 
return get(get(x_99362, NM(181), SITE(162751)), NM(2005), SITE(162752));
}
// function 152409
Value w17813(const Call& c) { (void)c;     Value x_99363 = c[0]; 
return Value((equal(get(get(get(x_99363, NM(77), SITE(162753)), NM(1984), SITE(162754)), NM(75), SITE(162755)), TX(2963)) || equal(get(get(get(x_99363, NM(77), SITE(162756)), NM(1984), SITE(162757)), NM(75), SITE(162758)), TX(2397))));
}
// roadable 152975
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value i_99509 = c[0]; 
return Value((!!truthy(element(G.CARS4_4615, i_99509)) && !truthy(({ const Value t249730 = listed({TX(3025), TX(1159)}); ({ const Value t249731[] = {get(element(G.CARS4_4615, i_99509), NM(56), SITE(162899))}; invoke(t249730, NM(277), SITE(162900), t249731, uint32_t(1)); }); }))));
}
// function 153178
Value w17966(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99640 = c.fn->held_()[0];  Value x_99641 = c[0]; 
return ({ const bool t249981 = (!truthy(get(x_99641, NM(1877), SITE(163065))) && !truthy(get(x_99641, NM(1896), SITE(163066)))); !t249981 ? Value(t249981) : ({ const Value t249980[] = {car3_99640, x_99641}; call(G.plain10_4746, undefined, t249980, uint32_t(2)); }); });
}
// function 153182
Value w17970(const Call& c) { (void)c;     Value q2_99650 = c[0]; 
return Value(!truthy(({ const Value t249997 = regex(TX(15362), ""); ({ const Value t249998[] = {get(q2_99650, NM(854), SITE(163085))}; invoke(t249997, NM(210), SITE(163086), t249998, uint32_t(1)); }); })));
}
// text 153612
Value w18065(const Call& c) { (void)c;      
return TX(15414);
}
// function 154155
Value w18159(const Call& c) { (void)c;   const Value keep4_99962 = c.fn->held_()[0];  Value c2_99966 = c[0]; 
return ({ const Value t250956 = get(c2_99966, NM(2087), SITE(163774)); truthy(t250956) ? t250956 : Value((equal(c2_99966, keep4_99962) && (f4985(keep4_99962) < 1500.0))); });
}
// scene 154178
Value w18162(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99971 = c[0]; Value id_99972 = c[1]; Value t250980 = c[2]; if (t250980.undef()) t250980 = TX(13450); Value k_99973 = t250980; 
(void)({ const Value t250981[] = {s2_99971}; call(G.free2_4792, undefined, t250981, uint32_t(1)); });
(void)({ const Value t250982[] = {({ const Value t250985 = get(s2_99971, NM(1984), SITE(163794)); !truthy(t250985) ? t250985 : Value(equal(({ const Value t250983 = G.TALE_4871; ({ const Value t250984[] = {s2_99971}; invoke(t250983, NM(1988), SITE(163795), t250984, uint32_t(1)); }); }), id_99972)); }), TX(15542)}; call(G.need2_4791, undefined, t250982, uint32_t(2)); });
Value q2_99974 = get(({ const Value t250986 = G.TALE_4871; ({ const Value t250987[] = {s2_99971, id_99972}; invoke(t250986, NM(1989), SITE(163796), t250987, uint32_t(2)); }); }), NM(517), SITE(163797));
if (truthy(q2_99974)) {
{
Value c2_99975 = ({ const Value t250988 = get(q2_99974, NM(1953), SITE(163798)); ({ const Value t250989[] = {Value(function(w18163, "", 1, {k_99973}, 2))}; invoke(t250988, NM(355), SITE(163799), t250989, uint32_t(1)); }); });
(void)({ const Value t250990[] = {c2_99975, TX(15543)}; call(G.need2_4791, undefined, t250990, uint32_t(2)); });
(void)({ const Value t250991[] = {Value(!truthy(get(c2_99975, NM(854), SITE(163800)))), get(c2_99975, NM(854), SITE(163801))}; call(G.need2_4791, undefined, t250991, uint32_t(2)); });
}
}
(void)({ const Value t250992 = G.TALE_4871; ({ const Value t250993[] = {s2_99971, id_99972, k_99973}; invoke(t250992, NM(1902), SITE(163802), t250993, uint32_t(3)); }); });
return undefined;
}
// function 154387
Value w18177(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99979 = c.fn->held_()[0];  Value c3_100011 = c[0]; 
return ({ const bool t251267 = (!truthy(get(c3_100011, NM(1915), SITE(164021))) && ({ Value t251264 = get(c3_100011, NM(924), SITE(164022)); less(t251264, ({ const Value t251263[] = {s2_99979}; call(G.stamp2_4718, undefined, t251263, uint32_t(1)); }), 2); })); !t251267 ? Value(t251267) : ({ const Value t251265 = get(c3_100011, NM(1912), SITE(164023)); ({ const Value t251266[] = {Value(function(w18178, "", 1, {}, 2))}; invoke(t251265, NM(55), SITE(164024), t251266, uint32_t(1)); }); }); });
}
// mixJob 154534
Value w18203(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100072 = c[0]; Value c2_100073 = c[1]; Value who4_100074 = c[2]; 
return made(SHAPE(2478), {(equal(who4_100074, TX(2880)) ? Value(0.0) : ({ const Value t251448[] = {Value((1.6 * num(get(element(G.HANDS_4649, who4_100074), NM(1590), SITE(164191)))))}; call(G.round52_4605, undefined, t251448, uint32_t(1)); })), (equal(who4_100074, TX(2880)) ? (truthy(({ Value t251451; t251451 = ({ const Value t251452 = c2_100073; if (t251452.none()) goto L251450; get(t251452, NM(1923), SITE(164193)); }); L251450: t251451; })) ? Value(0.03) : ({ const Value t251449[] = {Value((0.4 * (1.0 - (num(get(s2_100072, NM(1972), SITE(164192))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp29_4600, undefined, t251449, uint32_t(3)); })) : Value((equal(who4_100074, TX(2886)) ? 0.01 : 0.2)))});
}
// foeOf 154633
Value w18225(const Call& c) { Globals& G = *now_; (void)c;     Value x_100115 = c[0]; 
Value l_100116 = ({ const Value t251523 = G.GROUPC_4819; ({ const Value t251524[] = {Value(function(w18226, "", 1, {}, 2))}; invoke(t251523, NM(52), SITE(164262), t251524, uint32_t(1)); }); }); Value n3_100117 = ({ const Value t251525 = l_100116; ({ const Value t251526[] = {x_100115}; invoke(t251525, NM(357), SITE(164263), t251526, uint32_t(1)); }); });
return ((less(n3_100117, Value(0.0), 3) && less(lengthOf(l_100116, SITE(164265)), Value(1.0), 1)) ? element(l_100116, ({ Value t251527 = add(n3_100117, Value(1.0)); Jmod(num(t251527), num(lengthOf(l_100116, SITE(164264)))); })) : element(G.SHOWPAIR_4818, x_100115));
}
// shortly 155597
Value w18262(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100195 = c[0]; Value s2_100196 = c[1]; 
return (equal(get(q2_100195, NM(56), SITE(164423)), TX(528)) ? glue({TX(15687), ({ const Value t251684[] = {({ const Value t251685[] = {s2_100196, element(get(q2_100195, NM(2019), SITE(164405)), 0.0)}; call(G.pays_4851, undefined, t251685, uint32_t(2)); })}; call(G.money_4604, undefined, t251684, uint32_t(1)); }), TX(15688)}) : (equal(get(q2_100195, NM(56), SITE(164422)), TX(3165)) ? glue({TX(15689), ({ const Value t251686[] = {({ const Value t251687[] = {s2_100196, element(get(q2_100195, NM(2019), SITE(164406)), 0.0)}; call(G.pays_4851, undefined, t251687, uint32_t(2)); })}; call(G.money_4604, undefined, t251686, uint32_t(1)); }), TX(15688)}) : (equal(get(q2_100195, NM(193), SITE(164421)), TX(3227)) ? glue({TX(15690), ({ const Value t251688[] = {({ const Value t251689[] = {s2_100196, element(get(q2_100195, NM(2019), SITE(164407)), 0.0)}; call(G.pays_4851, undefined, t251689, uint32_t(2)); })}; call(G.money_4604, undefined, t251688, uint32_t(1)); }), TX(15688)}) : (equal(get(q2_100195, NM(56), SITE(164420)), TX(3026)) ? glue({TX(15691), ({ const Value t251690[] = {({ const Value t251691[] = {s2_100196, element(get(q2_100195, NM(2019), SITE(164408)), 0.0)}; call(G.pays_4851, undefined, t251691, uint32_t(2)); })}; call(G.money_4604, undefined, t251690, uint32_t(1)); }), TX(15688)}) : (equal(get(q2_100195, NM(56), SITE(164419)), TX(3256)) ? glue({Value(Jpow(2.0, num(get(q2_100195, NM(962), SITE(164409))))), TX(15692), ({ const Value t251692[] = {({ const Value t251693[] = {s2_100196, element(get(q2_100195, NM(2019), SITE(164410)), 0.0)}; call(G.pays_4851, undefined, t251693, uint32_t(2)); })}; call(G.money_4604, undefined, t251692, uint32_t(1)); }), TX(15688)}) : (truthy(get(q2_100195, NM(236), SITE(164418))) ? (truthy(get(get(q2_100195, NM(236), SITE(164413)), NM(808), SITE(164414))) ? TX(15693) : glue({({ const Value t251694[] = {get(get(q2_100195, NM(236), SITE(164411)), NM(2067), SITE(164412))}; call(G.money_4604, undefined, t251694, uint32_t(1)); }), TX(15694)})) : (equal(get(q2_100195, NM(56), SITE(164417)), TX(3228)) ? (equal(get(q2_100195, NM(193), SITE(164415)), TX(3278)) ? TX(15695) : TX(15696)) : get(q2_100195, NM(37), SITE(164416)))))))));
}
// engine 155838
Value w18380(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100430 = c[0]; Value arg_100431 = c[1]; 
return ({ const Value t252835 = ({ const Value t252831 = G.W7_4870; ({ const Value t252832[] = {s2_100430, arg_100431}; invoke(t252831, NM(1905), SITE(165590), t252832, uint32_t(2)); }); }); truthy(t252835) ? t252835 : ({ const Value t252833 = G.V2_4869; ({ const Value t252834[] = {s2_100430}; invoke(t252833, NM(2094), SITE(165591), t252834, uint32_t(1)); }); }); });
}
// function 155855
Value w18393(const Call& c) { (void)c;     Value x_100460 = c[0]; Value y_100461 = c[1]; 
return Value(({ Value t252958 = get(x_100460, NM(517), SITE(165727)); (num(t252958) - num(get(y_100461, NM(517), SITE(165728)))); }));
}
// css9 156457
Value w18502(const Call& c) { (void)c;     Value c2_100700 = c[0]; Value t253691 = c[1]; if (t253691.undef()) t253691 = Value(1.0); Value a2_100701 = t253691; 
return glue({TX(85), element(c2_100700, 0.0), TX(1), element(c2_100700, 1.0), TX(1), element(c2_100700, 2.0), TX(1), a2_100701, TX(21)});
}
// function 156866
Value w18532(const Call& c) { (void)c;   const Value c2_100753 = c.fn->held_()[0];  Value p_100754 = c[0]; 
return ({ const Value t253806 = p_100754; ({ const Value t253807[] = {Value(0.0), Value(0.0), Value(function(w18533, "", 1, {c2_100753}, 2)), Value(0.0), Value(0.9)}; invoke(t253806, NM(431), SITE(166755), t253807, uint32_t(5)); }); });
}
// function 157349
Value w18591(const Call& c) { (void)c;     Value c2_100943 = c[0]; 
return ({ const Value t254329 = c2_100943; ({ const Value t254330[] = {TX(3905), Value(function(w18592, "", 1, {c2_100943}, 2))}; invoke(t254329, NM(2212), SITE(167277), t254330, uint32_t(2)); }); });
}
// stove 157763
Value w18677(const Call& c) { Globals& G = *now_; (void)c;     Value p_101074 = c[0]; Value t_101075 = c[1]; Value t254581 = c[2]; if (t254581.undef()) t254581 = Value(object()); Value s2_101076 = t254581; 
double f3_101077 = (0.7 + ({ double t254582 = (0.3 * std::sin((num(t_101075) * 7.0))); (t254582 * std::sin((num(t_101075) * 4.3))); }));
(void)({ const Value t254583 = p_101074; ({ const Value t254584[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t254583, NM(315), SITE(167487), t254584, uint32_t(3)); }); });
for (Walk t254585(listed({Value(0.07), Value(0.35)})); t254585.next();) { Value a2_101078 = t254585.now();
(void)({ const Value t254586 = p_101074; ({ const Value t254587[] = {listed({listed({a2_101078, Value(0.0)}), listed({add(a2_101078, Value((less(a2_101078, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4965, Value(0.035)}; invoke(t254586, NM(183), SITE(167488), t254587, uint32_t(3)); }); });
}
(void)({ const Value t254588 = p_101074; ({ const Value t254589[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4965}; invoke(t254588, NM(126), SITE(167489), t254589, uint32_t(5)); }); });
(void)({ const Value t254590 = p_101074; ({ const Value t254591[] = {TX(16269), ({ const Value t254592 = p_101074; ({ const Value t254593[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16270)}), listed({Value(0.35), TX(16271)}), listed({Value(1.0), TX(5237)})}; invoke(t254592, NM(236), SITE(167490), t254593, uint32_t(7)); }); })}; invoke(t254590, NM(217), SITE(167491), t254591, uint32_t(2)); }); });
(void)({ const Value t254594 = p_101074; ({ const Value t254595[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16272)}; invoke(t254594, NM(126), SITE(167492), t254595, uint32_t(5)); }); });
(void)({ const Value t254596 = p_101074; ({ const Value t254597[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5429)}; invoke(t254596, NM(126), SITE(167493), t254597, uint32_t(5)); }); });
(void)({ const Value t254598 = p_101074; ({ const Value t254599[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16273)}; invoke(t254598, NM(126), SITE(167494), t254599, uint32_t(5)); }); });
(void)({ const Value t254600 = p_101074; ({ const Value t254601[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16274), Value(1.0), Value(0.02)}; invoke(t254600, NM(126), SITE(167495), t254601, uint32_t(7)); }); });
{ double n3_101079 = 0.0;
for (; (n3_101079 < 4.0); (n3_101079 = (n3_101079 + 1.0))) {
(void)({ const Value t254603 = p_101074; ({ const Value t254604[] = {Value((0.145 + (n3_101079 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1480), Value(double(i32((130.0 + (60.0 * f3_101077))) | i32(0.0))), TX(16275), Value((0.6 + (0.4 * f3_101077))), TX(21)}), Value(0.0)}; invoke(t254603, NM(126), SITE(167496), t254604, uint32_t(6)); }); });
} }
(void)({ const Value t254605 = p_101074; ({ const Value t254606[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4962}; invoke(t254605, NM(112), SITE(167497), t254606, uint32_t(4)); }); });
(void)({ const Value t254607 = p_101074; ({ const Value t254608[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4057), Value(0.008)}; invoke(t254607, NM(183), SITE(167498), t254608, uint32_t(3)); }); });
(void)({ const Value t254609 = p_101074; ({ const Value t254610[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_101077))}; invoke(t254609, NM(314), SITE(167499), t254610, uint32_t(5)); }); });
return undefined;
}
// function 158180
Value w18706(const Call& c) { (void)c;   const Value up6_101175 = c.fn->held_()[0]; const Value deck4_101177 = c.fn->held_()[1]; const Value G16_101174 = c.fn->held_()[2];  Value p2_101179 = c[0]; 
Value h4_101180 = ({ double t254907 = (num(up6_101175) - num(deck4_101177)); add(Value(t254907), get(G16_101174, NM(528), SITE(167646))); });
(void)({ const Value t254908 = p2_101179; ({ const Value t254909[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16340)}; invoke(t254908, NM(126), SITE(167647), t254909, uint32_t(5)); }); });
(void)({ const Value t254910 = p2_101179; ({ const Value t254911[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_101180) * 0.55)), TX(3980)}; invoke(t254910, NM(126), SITE(167648), t254911, uint32_t(5)); }); });
(void)({ const Value t254912 = p2_101179; ({ const Value t254913[] = {Value((-0.02)), Value((num(h4_101180) * 0.5)), Value(0.04), Value(((num(h4_101180) * 0.5) - 0.03)), TX(16341)}; invoke(t254912, NM(126), SITE(167649), t254913, uint32_t(5)); }); });
(void)({ const Value t254914 = p2_101179; ({ const Value t254915[] = {Value((-0.06)), Value((num(h4_101180) - 0.035)), Value(0.12), Value(0.035), TX(1485)}; invoke(t254914, NM(126), SITE(167650), t254915, uint32_t(5)); }); });
return undefined;
}
// function 158809
Value w18875(const Call& c) { (void)c;   const Value d_101477 = c.fn->held_()[0];  Value q2_101485 = c[0]; 
return Value((num(q2_101485) * (0.2 + (0.8 * num(d_101477)))));
}
// shaft 159478
Value w18934(const Call& c) { (void)c;     Value p_101649 = c[0]; 
(void)({ const Value t256175 = p_101649; ({ const Value t256176[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256175, NM(126), SITE(168632), t256176, uint32_t(5)); }); });
(void)({ const double t256177 = 0.03; set(get(p_101649, NM(7), SITE(168633)), NM(162), Value(t256177), SITE(168634)); t256177; });
{ Box* n3_101650 = box(Value(0.0));
for (bool t256178 = false;; t256178 = true) { if (t256178) { n3_101650 = box(n3_101650->v); (n3_101650->v = Value((num(n3_101650->v) + 1.0)));
 } if (!less(n3_101650->v, Value(9.0), 0)) break;
(void)({ const Value t256179 = p_101649; ({ const Value t256180[] = {Value((0.045 + (num(n3_101650->v) * 0.031))), Value(0.13), Value(function(w18935, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101650), 0)}, 2)), Value(0.5)}; invoke(t256179, NM(431), SITE(168635), t256180, uint32_t(4)); }); });
} }
(void)({ const Value t256181 = p_101649; ({ const Value t256182[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16482), Value(0.006)}; invoke(t256181, NM(183), SITE(168636), t256182, uint32_t(3)); }); });
for (Walk t256183(listed({Value(0.03), Value(0.31)})); t256183.next();) { Value a2_101652 = t256183.now();
(void)({ const Value t256184 = p_101649; ({ const Value t256185[] = {a2_101652, Value(0.13), Value(0.026), TX(1625)}; invoke(t256184, NM(112), SITE(168637), t256185, uint32_t(4)); }); });
}
for (Walk t256186(listed({Value(0.08), Value(0.26)})); t256186.next();) { Value a2_101653 = t256186.now();
(void)({ const Value t256187 = p_101649; ({ const Value t256188[] = {listed({listed({a2_101653, Value(0.02)}), listed({a2_101653, Value(0.11)})}), TX(4230), Value(0.008)}; invoke(t256187, NM(183), SITE(168638), t256188, uint32_t(3)); }); });
}
(void)({ const Value t256189 = p_101649; ({ const Value t256190[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256189, NM(126), SITE(168639), t256190, uint32_t(7)); }); });
(void)({ const Value t256191 = p_101649; ({ const Value t256192[] = {TX(16483), Value(0.17), Value(0.064), Value(0.023), TX(4311)}; invoke(t256191, NM(122), SITE(168640), t256192, uint32_t(5)); }); });
(void)({ const Value t256193 = p_101649; ({ const Value t256194[] = {TX(16484), Value(0.17), Value(0.036), Value(0.023), TX(4311)}; invoke(t256193, NM(122), SITE(168641), t256194, uint32_t(5)); }); });
return undefined;
}
// function 160483
Value w19069(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101978 = c[0]; 
(void)({ const Value t257173 = p3_101978; ({ const Value t257174[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t257173, NM(315), SITE(169307), t257174, uint32_t(3)); }); });
(void)({ const Value t257175 = p3_101978; ({ const Value t257176[] = {TX(16593), TX(1720), G.INK13_5087, Value(0.012)}; invoke(t257175, NM(217), SITE(169308), t257176, uint32_t(4)); }); });
{ double n3_101979 = 0.0;
for (; (n3_101979 < 11.0); (n3_101979 = (n3_101979 + 1.0))) {
(void)({ const Value t257178 = p3_101978; ({ const Value t257179[] = {glue({TX(1643), Value(((-0.42) + (n3_101979 * 0.08))), TX(16594), Value((0.05 * std::sin((n3_101979 * 3.0)))), TX(16595), Value((0.1 * std::cos((n3_101979 * 2.0)))), TX(197), Value((0.24 + (0.08 * std::sin(n3_101979))))}), Value(0.0), (truthy(double(i32(n3_101979) & i32(1.0))) ? TX(16596) : TX(1719)), Value(0.014)}; invoke(t257178, NM(217), SITE(169309), t257179, uint32_t(4)); }); });
} }
(void)({ const Value t257180 = p3_101978; ({ const Value t257181[] = {TX(16597), Value(0.0), TX(1719), Value(0.02)}; invoke(t257180, NM(217), SITE(169310), t257181, uint32_t(4)); }); });
return undefined;
}
// function 160623
Value w19091(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102043 = c[0]; 
return ({ const Value t257356[] = {p2_102043, Value(0.8)}; call(G.shadesOn_5095, undefined, t257356, uint32_t(2)); });
}
// hazyAt 161064
Value w19163(const Call& c) { Globals& G = *now_; (void)c;     Value x_102237 = c[0]; Value V3_102238 = c[1]; Value G16_102239 = c[2]; Value i_102240 = c[3]; Value t_102241 = c[4]; Value dx_102242 = c[5]; Value col_102243 = c[6]; Value a2_102244 = c[7]; 
return ({ const Value t257792[] = {x_102237, ({ Obj* t257793 = object(2); copyInto(t257793, V3_102238); t257793->put(NM(83), Value(function(w19164, "X", 1, {V3_102238, dx_102242}, 2))); Value{t257793}; }), G16_102239, i_102240, t_102241, Value(6.0), col_102243, a2_102244}; call(G.hazy_5104, undefined, t257792, uint32_t(8)); });
}
// function 162344
Value w19229(const Call& c) { (void)c;   const double a2_102418 = num(c.fn->held_()[0]);  Value p_102430 = c[0]; 
return ({ const Value t258075 = p_102430; ({ const Value t258076[] = {Value((a2_102418 - 0.7)), Value(0.0), Value(function(w19230, "", 1, {}, 2))}; invoke(t258075, NM(431), SITE(169881), t258076, uint32_t(3)); }); });
}
// at 162432
Value w19264(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102512 = c.fn->held_()[0]; const Value t0_102513 = c.fn->held_()[1]; const double x_102511 = num(c.fn->held_()[2]);  Value t_102515 = c[0]; 
return made(SHAPE(2627), {({ const Value t258271 = w_102512; ({ const Value t258272[] = {t_102515}; invoke(t258271, NM(53), SITE(170052), t258272, uint32_t(1)); }); }), made(SHAPE(2636), {(less(t_102515, add(t0_102513, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_102515, add(t0_102513, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t258273[] = {t_102515, t0_102513, add(t0_102513, Value(1.8))}; call(G.on9_5174, undefined, t258273, uint32_t(3)); })) ? listed({Value(function(w19265, "", 1, {t_102515, t0_102513, Value(x_102511)}, 2))}) : Value(array()))});
}
// function 162649
Value w19336(const Call& c) { (void)c;      
return Value(1.0);
}
// read6 163120
Value f19384(Value b_102825, Value c2_102808) { 
return ({ const Value t259157[] = {Value(function(w19385, "", 2, {c2_102808, b_102825}, 2))}; construct(global(NM(2949), SITE(170804)), t259157, uint32_t(1)); });
}
// function 163473
Value w19427(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t259666 = listOf(c[0]); Value t_102958 = element(t259666, 0.0); Value w_102959 = element(t259666, 1.0); Value when_102960 = element(t259666, 2.0); 
return listed({t_102958, w_102959, (truthy(element(G.BY_5167, when_102960)) ? when_102960 : ({ Value t259669 = ({ const Value t259668 = get(self, NM(2625), SITE(171309)); Value t259667 = get(t259668, NM(2039), SITE(171307)); if (!truthy(t259667)) { t259667 = Value(object()); set(t259668, NM(2039), t259667, SITE(171308)); } t259667; }); f5862(t259669, w_102959, when_102960, get(get(self, NM(167), SITE(171310)), NM(115), SITE(171311)), undefined); }))});
}
// S37 163681
Value w19467(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_103043 = c[0]; Value t260087 = c[1]; if (t260087.undef()) t260087 = Value(0.0); Value dB_103044 = t260087; Value t260088 = c[2]; if (t260088.undef()) t260088 = Value(function(w19468, "due2", 0, {}, 2)); Value due2_103045 = t260088; 
return ({ Value t260090; t260090 = ({ const Value t260091 = get(self, NM(2192), SITE(171726)); const Value t260092 = get(t260091, NM(2116), SITE(171727)); if (t260092.none()) goto L260089; ({ const Value t260093[] = {k_103043, dB_103044, ({ const Value t260094 = self; ({ const Value t260095[] = {get(self, NM(3978), SITE(171728))}; invoke(t260094, NM(2011), SITE(171729), t260095, uint32_t(1)); }); }), due2_103045, null, Value(object())}; call(t260092, t260091, t260093, uint32_t(6)); }); }); L260089: t260090; });
}
// function 163727
Value w19474(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_103072 = c[0]; 
return ({ const Value t260209 = ({ Value t260207; t260207 = ({ const Value t260208 = element(get(self, NM(1326), SITE(171866)), id_103072); if (t260208.none()) goto L260206; get(t260208, NM(115), SITE(171867)); }); L260206: t260207; }); truthy(t260209) ? t260209 : Value(0.0); });
}
// done 164121
Value w19558(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260976 = true; set(self, NM(1273), Value(t260976), SITE(172616)); t260976; });
(void)({ const Value t260977 = self; invoke(t260977, NM(1954), SITE(172617), nullptr, uint32_t(0)); });
return undefined;
}
// function 164350
Value w19597(const Call& c) { (void)c;     Value p3_103437 = c[0]; 
(void)({ const Value t261235 = p3_103437; ({ const Value t261236[] = {Value(0.0), Value(0.1), Value(0.13), TX(1710)}; invoke(t261235, NM(112), SITE(172846), t261236, uint32_t(4)); }); });
(void)({ const Value t261237 = p3_103437; ({ const Value t261238[] = {Value(0.0), Value(0.1), Value(0.06), TX(1697)}; invoke(t261237, NM(112), SITE(172847), t261238, uint32_t(4)); }); });
return undefined;
}
// away 164419
Value w19609(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103465 = c[0]; Value t_103466 = c[1]; 
return Value((truthy(({ const Value t261273[] = {G16_103465}; call(G.pushed2_5247, undefined, t261273, uint32_t(1)); })) ? ({ double t261272 = ((-0.95) * num(({ const Value t261271[] = {Value(Jmin(1.0, (num(t_103466) / 1.2)))}; call(G.ease21_5230, undefined, t261271, uint32_t(1)); }))); (t261272 * Jmax(0.0, (num(t_103466) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_103466)), 2.0))));
}
// function 164614
Value w19634(const Call& c) { Globals& G = *now_; (void)c;   const Value d_103521 = c.fn->held_()[0]; const Value u_103522 = c.fn->held_()[1];  Value p2_103523 = c[0]; 
(void)({ const Value t261348 = p2_103523; ({ const Value t261349[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(16820), G.INK15_5257, Value(0.01)}; invoke(t261348, NM(126), SITE(172934), t261349, uint32_t(7)); }); });
(void)({ const Value t261350 = p2_103523; ({ const Value t261351[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(16821), Value(0.012)}; invoke(t261350, NM(183), SITE(172935), t261351, uint32_t(3)); }); });
{ double n4_103526 = 0.0;
for (; (n4_103526 < 10.0); (n4_103526 = (n4_103526 + 1.0))) {
(void)({ const Value t261353 = p2_103523; ({ const Value t261354[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_103526 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_103526 * 0.068)))})}), TX(16822), Value(0.003)}; invoke(t261353, NM(183), SITE(172936), t261354, uint32_t(3)); }); });
} }
(void)({ const Value t261355 = p2_103523; ({ const Value t261356[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(16823), Value(0.014)}; invoke(t261355, NM(112), SITE(172937), t261356, uint32_t(6)); }); });
(void)({ const Value t261357 = p2_103523; ({ const Value t261358[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(16824), Value(0.006)}; invoke(t261357, NM(112), SITE(172938), t261358, uint32_t(6)); }); });
(void)({ const Value t261359 = p2_103523; ({ const Value t261360[] = {(truthy(get(d_103521, NM(2280), SITE(172939))) ? TX(16825) : TX(16826)), Value(0.28), Value(0.31), Value(0.05), TX(3823), TX(11), Value(600.0)}; invoke(t261359, NM(122), SITE(172940), t261360, uint32_t(7)); }); });
(void)({ const Value t261361 = p2_103523; ({ const Value t261362[] = {TX(16827), Value((-0.28)), Value(0.31), Value(0.04), TX(3835)}; invoke(t261361, NM(122), SITE(172941), t261362, uint32_t(5)); }); });
(void)({ const Value t261363 = p2_103523; ({ const Value t261364[] = {TX(16828), Value((-0.28)), Value(0.26), Value(0.04), TX(3835)}; invoke(t261363, NM(122), SITE(172942), t261364, uint32_t(5)); }); });
(void)({ const Value t261365 = p2_103523; ({ const Value t261366[] = {({ const Value t261367[] = {get(d_103521, NM(1200), SITE(172943))}; call(G.sec6_5266, undefined, t261367, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(16829)}; invoke(t261365, NM(122), SITE(172944), t261366, uint32_t(5)); }); });
if (less(u_103522, Value(0.12), 1)) {
(void)({ const Value t261368 = p2_103523; ({ const Value t261369[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t261370[] = {Value(0.14), Value(0.42), ({ const Value t261371[] = {Value(((num(u_103522) - 0.12) / 0.2))}; call(G.clamp44_5254, undefined, t261371, uint32_t(1)); })}; call(G.mix31_5255, undefined, t261370, uint32_t(3)); }), Value(0.2)})}), TX(16790), Value(0.009)}; invoke(t261368, NM(183), SITE(172945), t261369, uint32_t(3)); }); });
}
Value s2_103524 = ({ const Value t261372[] = {get(d_103521, NM(2052), SITE(172946))}; call(G.sec6_5266, undefined, t261372, uint32_t(1)); }); double n3_103525 = std::floor((({ Value t261374 = ({ const Value t261373[] = {Value(((num(u_103522) - 0.36) / 0.5))}; call(G.clamp44_5254, undefined, t261373, uint32_t(1)); }); (num(t261374) * num(lengthOf(s2_103524, SITE(172947)))); }) + 0.001));
(void)({ const Value t261375 = p2_103523; ({ const Value t261376[] = {({ const Value t261377 = s2_103524; ({ const Value t261378[] = {Value(0.0), Value(n3_103525)}; invoke(t261377, NM(211), SITE(172948), t261378, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_103525))), Value(0.03), Value(0.085), TX(16830), TX(11), Value(600.0)}; invoke(t261375, NM(122), SITE(172949), t261376, uint32_t(7)); }); });
if (less(u_103522, Value(0.9), 1)) {
(void)({ const Value t261379 = p2_103523; ({ const Value t261380[] = {add(TX(16831), get(d_103521, NM(395), SITE(172950))), Value(0.28), Value((-0.05)), Value(0.045), TX(16830)}; invoke(t261379, NM(122), SITE(172951), t261380, uint32_t(5)); }); });
}
if ((less(u_103522, Value(0.3), 1) && less(u_103522, Value(0.98), 0))) {
(void)({ const Value t261381 = p2_103523; ({ const Value t261382[] = {Value((0.16 + (0.24 * num(({ const Value t261383[] = {Value(((num(u_103522) - 0.36) / 0.5))}; call(G.clamp44_5254, undefined, t261383, uint32_t(1)); }))))), Value(0.05), Value(function(w19635, "", 1, {}, 2))}; invoke(t261381, NM(431), SITE(172952), t261382, uint32_t(3)); }); });
}
return undefined;
}
// constructor 164824
Value w19663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_103599 = c[0]; Value el2_103600 = c[1]; Value snd_103601 = c[2]; 
(void)({ const Value t261549 = app_103599; set(self, NM(3526), t261549, SITE(173098)); t261549; });
(void)({ const Value t261550 = el2_103600; set(self, NM(324), t261550, SITE(173099)); t261550; });
(void)({ const Value t261551 = snd_103601; set(self, NM(902), t261551, SITE(173100)); t261551; });
Value b_103602 = ({ const Value t261554 = ({ const Value t261552 = global(NM(5), SITE(173101)); ({ const Value t261553[] = {TX(16844)}; invoke(t261552, NM(39), SITE(173102), t261553, uint32_t(1)); }); }); set(self, NM(82), t261554, SITE(173103)); t261554; });
(void)({ const Value t261555 = TX(16845); set(b_103602, NM(2347), t261555, SITE(173104)); t261555; });
(void)({ const Value t261556 = TX(16846); set(b_103602, NM(2351), t261556, SITE(173105)); t261556; });
(void)({ const Value t261559 = ({ const Value t261557 = b_103602; ({ const Value t261558[] = {TX(2396)}; invoke(t261557, NM(2369), SITE(173106), t261558, uint32_t(1)); }); }); set(self, NM(2088), t261559, SITE(173107)); t261559; });
(void)({ const Value t261563 = ({ const Value t261560[] = {({ const Value t261561 = b_103602; ({ const Value t261562[] = {TX(18)}; invoke(t261561, NM(2369), SITE(173108), t261562, uint32_t(1)); }); }), made(SHAPE(2695), {Value(function(w19664, "now", 0, {self}, 2)), Value(function(w19665, "sound", 0, {snd_103601}, 2)), Value(function(w19666, "hold", 0, {snd_103601}, 2)), Value(function(w19667, "tick", 1, {snd_103601}, 2))})}; construct(G.Film_5277, t261560, uint32_t(2)); }); set(self, NM(509), t261563, SITE(173109)); t261563; });
(void)({ Value t261565 = get(self, NM(509), SITE(173110)); ({ const Value t261564 = Value(function(w19668, "", 1, {app_103599, self}, 2)); set(t261565, NM(2549), t261564, SITE(173111)); t261564; }); });
(void)({ const Value t261566 = b_103602; ({ const Value t261567[] = {TX(4408), Value(function(w19669, "", 1, {self}, 2))}; invoke(t261566, NM(2354), SITE(173112), t261567, uint32_t(2)); }); });
return self;
}
// open 164843
Value w19670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103608 = c[0]; Value done2_103609 = c[1]; 
Value F6_103610 = ({ Value t261599; t261599 = ({ const Value t261600 = G.FILMS4_5274; const Value t261601 = element(t261600, ({ Value t261603; t261603 = ({ const Value t261604 = f3_103608; if (t261604.none()) goto L261602; get(t261604, NM(49), SITE(173127)); }); L261602: t261603; })); if (t261601.none()) goto L261598; ({ const Value t261605[] = {get(f3_103608, NM(217), SITE(173128))}; call(t261601, t261600, t261605, uint32_t(1)); }); }); L261598: t261599; });
if ((!truthy(F6_103610) || !truthy(({ const Value t261610 = ({ Value t261607; t261607 = ({ const Value t261608 = get(self, NM(3526), SITE(173129)); const Value t261609 = get(t261608, NM(2367), SITE(173130)); if (t261609.none()) goto L261606; call(t261609, t261608, nullptr, uint32_t(0)); }); L261606: t261607; }); !t261610.none() ? t261610 : Value(2.0); })))) {
{
(void)({ Value t261612; t261612 = ({ const Value t261613 = done2_103609; if (t261613.none()) goto L261611; call(t261613, undefined, nullptr, uint32_t(0)); }); L261611: t261612; });
return Value(false);
}
}
(void)({ const Value t261614 = done2_103609; set(self, NM(1328), t261614, SITE(173131)); t261614; });
(void)({ Value t261616; t261616 = ({ const Value t261617 = get(self, NM(902), SITE(173132)); if (t261617.none()) goto L261615; invoke(t261617, NM(3966), SITE(173133), nullptr, uint32_t(0)); }); L261615: t261616; });
(void)({ const Value t261619 = ({ const Value t261618 = get(F6_103610, NM(3952), SITE(173134)); invoke(t261618, NM(211), SITE(173135), nullptr, uint32_t(0)); }); set(self, NM(3952), t261619, SITE(173136)); t261619; });
(void)({ const Value t261622 = ({ const Value t261620 = get(self, NM(3952), SITE(173137)); ({ const Value t261621[] = {Value(function(w19671, "", 1, {self}, 2))}; invoke(t261620, NM(16), SITE(173138), t261621, uint32_t(1)); }); }); set(self, NM(1371), t261622, SITE(173139)); t261622; });
(void)({ const double t261623 = (-1.0); set(self, NM(1964), Value(t261623), SITE(173140)); t261623; });
(void)({ const Value t261624 = f3_103608; set(self, NM(181), t261624, SITE(173141)); t261624; });
(void)({ const bool t261625 = true; set(self, NM(101), Value(t261625), SITE(173142)); t261625; });
(void)({ Value t261629 = ({ const Value t261626 = get(self, NM(82), SITE(173144)); ({ const Value t261627[] = {TX(13432)}; invoke(t261626, NM(2369), SITE(173145), t261627, uint32_t(1)); }); }); ({ const Value t261628 = get(F6_103610, NM(1939), SITE(173143)); set(t261629, NM(2317), t261628, SITE(173146)); t261628; }); });
(void)({ const Value t261630 = get(self, NM(82), SITE(173147)); ({ const Value t261631[] = {TX(4822), get(F6_103610, NM(1939), SITE(173148))}; invoke(t261630, NM(2356), SITE(173149), t261631, uint32_t(2)); }); });
(void)({ Value t261634 = get(self, NM(2088), SITE(173151)); ({ const Value t261633 = ({ const Value t261632 = get(F6_103610, NM(37), SITE(173150)); truthy(t261632) ? t261632 : TX(2); }); set(t261634, NM(2317), t261633, SITE(173152)); t261633; }); });
(void)({ const Value t261635 = get(get(self, NM(324), SITE(173153)), NM(18), SITE(173154)); ({ const Value t261636[] = {TX(4620)}; invoke(t261635, NM(232), SITE(173155), t261636, uint32_t(1)); }); });
(void)({ const Value t261637 = get(self, NM(324), SITE(173156)); ({ const Value t261638[] = {get(self, NM(82), SITE(173157))}; invoke(t261637, NM(2346), SITE(173158), t261638, uint32_t(1)); }); });
(void)({ const Value t261641 = ({ const Value t261639 = get(self, NM(82), SITE(173159)); ({ const Value t261640[] = {TX(13838)}; invoke(t261639, NM(2369), SITE(173160), t261640, uint32_t(1)); }); }); ({ const Value t261642[] = {made(SHAPE(2696), {Value(true)})}; invoke(t261641, NM(3415), SITE(173161), t261642, uint32_t(1)); }); });
(void)({ const Value t261643 = self; invoke(t261643, NM(494), SITE(173162), nullptr, uint32_t(0)); });
return Value(true);
}
// topAt 165070
Value w19710(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103735 = c[0]; 
double i_103736 = 0.0;
while ((({ double t261920 = i_103736; (t261920 < (num(lengthOf(G.TOP10_5306, SITE(173335))) - 2.0)); }) && less(element(({ Value t261921 = G.TOP10_5306; element(t261921, (i_103736 + 1.0)); }), 0.0), a2_103735, 0))) {
(i_103736 = (i_103736 + 1.0));
}
const Value t261924 = listOf(listed({({ Value t261922 = G.TOP10_5306; element(t261922, i_103736); }), ({ Value t261923 = G.TOP10_5306; element(t261923, (i_103736 + 1.0)); })})); Value p_103737 = element(t261924, 0.0); Value q2_103738 = element(t261924, 1.0);
return ({ const Value t261925[] = {element(p_103737, 1.0), element(q2_103738, 1.0), ({ const Value t261926[] = {Value(({ double t261928 = (num(a2_103735) - num(element(p_103737, 0.0))); (t261928 / ({ Value t261927 = element(q2_103738, 0.0); (num(t261927) - num(element(p_103737, 0.0))); })); }))}; call(G.clamp46_5285, undefined, t261926, uint32_t(1)); })}; call(G.mix34_5286, undefined, t261925, uint32_t(3)); });
}
// spot 166430
Value w19858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104467 = c[0]; Value u_104468 = c[1]; Value v_104469 = c[2]; Value z_104470 = c[3]; 
const Value t263964 = self; needObject(t263964); Value L3_104471 = get(t263964, NM(171), SITE(174927)); Value k_104472 = get(L3_104471, NM(135), SITE(174928)); Value cx_104473 = element(get(L3_104471, NM(1058), SITE(174929)), n3_104467); double sh3_104474 = ({ double t263968 = ({ double t263967 = ({ double t263965 = G.F5_5345; (t263965 * ((num(get(self, NM(4), SITE(174930))) / 2.0) - num(cx_104473))); }); (t263967 / Jmax(60.0, ({ Value t263966 = get(L3_104471, NM(1057), SITE(174931)); (num(t263966) - num(get(L3_104471, NM(2466), SITE(174932)))); }))); }); (t263968 * num(get(L3_104471, NM(639), SITE(174933)))); });
return listed({add(cx_104473, Value((num(k_104472) * num(add(u_104468, Value((sh3_104474 * num(v_104469)))))))), Value(({ double t263971 = ({ Value t263969 = get(L3_104471, NM(1057), SITE(174934)); (num(t263969) - ((num(k_104472) * G.F5_5345) * num(v_104469))); }); (t263971 - ({ double t263970 = (num(z_104470) * num(k_104472)); (t263970 * G.UP2_5346); })); }))});
}
// function 166529
Value w19881(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_104530 = num(c.fn->held_()[0]); const double mouth2_104533 = num(c.fn->held_()[1]); const double rot_104531 = num(c.fn->held_()[2]);  Value p_104559 = c[0]; 
return ({ const Value t264155 = p_104559; ({ const Value t264156[] = {Value(0.0), Value(0.0), Value(function(w19882, "", 1, {Value(h4_104530), Value(mouth2_104533), self}, 2)), Value(rot_104531)}; invoke(t264155, NM(431), SITE(175022), t264156, uint32_t(4)); }); });
}
// sheet10 166561
Value w19892(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_104587 = num(c.fn->held_()[0]); const double h4_104588 = num(c.fn->held_()[1]);  Value r_104616 = c[0]; Value col_104617 = c[1]; Value z_104618 = c[2]; Value more7_104619 = c[3]; 
return ({ const Value t264219 = self; ({ const Value t264220[] = {Value(2.0), z_104618, Value(function(w19893, "", 1, {Value(w_104587), Value(h4_104588), col_104617, more7_104619, r_104616}, 2))}; invoke(t264219, NM(1193), SITE(175057), t264220, uint32_t(3)); }); });
}
// ptip 168022
Value w20100(const Call& c) { (void)c;     Value q2_105378 = c[0]; 
return made(SHAPE(2737), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4505), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4403), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4403), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(951), Value((-12.0)), Value(0.4)})}), Value(function(w20101, "back", 3, {}, 2)), Value(function(w20102, "live", 2, {}, 2))});
}
// oil 168218
Value w20129(const Call& c) { (void)c;     Value q2_105457 = c[0]; 
return made(SHAPE(2731), {Value(10.2), Value(8.6), listed({TX(3335), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4377), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(984), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4520), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4399), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w20130, "live", 2, {q2_105457}, 2))});
}
// function 168303
Value w20142(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105495 = c[0]; 
(void)({ const Value t266434 = p2_105495; ({ const Value t266435[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t266434, NM(315), SITE(176306), t266435, uint32_t(4)); }); });
(void)({ const Value t266436 = p2_105495; ({ const Value t266437[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16544), G.INK20_5413, Value(0.003), Value(0.003)}; invoke(t266436, NM(126), SITE(176307), t266437, uint32_t(8)); }); });
(void)({ const Value t266438 = p2_105495; ({ const Value t266439[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4117), G.INK20_5413, Value(0.003), Value(0.003)}; invoke(t266438, NM(126), SITE(176308), t266439, uint32_t(8)); }); });
(void)({ const Value t266440 = p2_105495; ({ const Value t266441[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17405), Value(0.0)}; invoke(t266440, NM(126), SITE(176309), t266441, uint32_t(6)); }); });
{ double i_105496 = 0.0;
for (; (i_105496 < 5.0); (i_105496 = (i_105496 + 1.0))) {
(void)({ const Value t266443 = p2_105495; ({ const Value t266444[] = {Value((0.12 + (0.05 * num(({ const Value t266445[] = {Value(1.0), Value(i_105496)}; call(G.hash_226, undefined, t266445, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t266446[] = {Value(2.0), Value(i_105496)}; call(G.hash_226, undefined, t266446, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4112), Value(0.0)}; invoke(t266443, NM(126), SITE(176310), t266444, uint32_t(6)); }); });
} }
return undefined;
}
// function 168694
Value w20209(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105657 = c.fn->held_()[0];  Value p2_105660 = c[0]; 
double a2_105661 = ({ double t266993 = (0.16 * num(({ const Value t266992[] = {Value((num(t_105657) * 5.0))}; call(G.sin9_5418, undefined, t266992, uint32_t(1)); }))); (t266993 * (less(t_105657, Value(7.0), 0) ? std::exp(((-(num(t_105657) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t266994 = p2_105660; ({ const Value t266995[] = {Value(0.0), Value(0.0), Value(function(w20210, "", 1, {}, 2)), Value(a2_105661)}; invoke(t266994, NM(431), SITE(176496), t266995, uint32_t(4)); }); });
return undefined;
}
// moth 169129
Value w20248(const Call& c) { Globals& G = *now_; (void)c;     Value p_105778 = c[0]; Value t_105779 = c[1]; Value a2_105780 = c[2]; Value b_105781 = c[3]; Value t267244 = c[4]; if (t267244.undef()) t267244 = Value(0.16); Value r_105782 = t267244; Value t267245 = c[5]; if (t267245.undef()) t267245 = Value(1.0); Value k_105783 = t267245; 
double q2_105784 = (num(t_105779) * 2.1); Value x_105785 = add(a2_105780, Value((num(r_105782) * num(({ Value t267248 = ({ const Value t267246[] = {Value(q2_105784)}; call(G.sin10_5453, undefined, t267246, uint32_t(1)); }); add(t267248, Value((0.35 * num(({ const Value t267247[] = {Value(((q2_105784 * 2.7) + 1.0))}; call(G.sin10_5453, undefined, t267247, uint32_t(1)); }))))); }))))); Value y_105786 = add(b_105781, Value(({ double t267252 = (num(r_105782) * 0.7); (t267252 * num(({ Value t267251 = ({ const Value t267249[] = {Value((q2_105784 * 1.3))}; call(G.cos9_5454, undefined, t267249, uint32_t(1)); }); add(t267251, Value((0.3 * num(({ const Value t267250[] = {Value((q2_105784 * 3.1))}; call(G.sin10_5453, undefined, t267250, uint32_t(1)); }))))); }))); }))); double f3_105787 = (0.35 + (0.65 * num(({ const Value t267253[] = {({ const Value t267254[] = {Value((num(t_105779) * 31.0))}; call(G.sin10_5453, undefined, t267254, uint32_t(1)); })}; call(G.abs12_5455, undefined, t267253, uint32_t(1)); }))));
(void)({ const Value t267255 = p_105778; ({ const Value t267256[] = {x_105785, y_105786, Value(function(w20249, "", 1, {Value(f3_105787)}, 2)), Value((0.4 * num(({ const Value t267257[] = {Value((q2_105784 * 1.7))}; call(G.sin10_5453, undefined, t267257, uint32_t(1)); })))), k_105783}; invoke(t267255, NM(431), SITE(176706), t267256, uint32_t(5)); }); });
return undefined;
}
// chair2 169282
Value w20277(const Call& c) { (void)c;     Value p_105928 = c[0]; Value a2_105929 = c[1]; Value t267491 = c[2]; if (t267491.undef()) t267491 = Value(1.0); Value dir_105930 = t267491; Value t267492 = c[3]; if (t267492.undef()) t267492 = TX(17303); Value c2_105931 = t267492; 
(void)({ const Value t267493 = p_105928; ({ const Value t267494[] = {Value((num(a2_105929) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_105931}; invoke(t267493, NM(126), SITE(176801), t267494, uint32_t(5)); }); });
for (Walk t267495(listed({Value((-0.18)), Value(0.2)})); t267495.next();) { Value x_105932 = t267495.now();
(void)({ const Value t267496 = p_105928; ({ const Value t267497[] = {Value((num(add(a2_105929, x_105932)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_105931}; invoke(t267496, NM(126), SITE(176802), t267497, uint32_t(5)); }); });
}
(void)({ const Value t267498 = p_105928; ({ const Value t267499[] = {Value(((num(a2_105929) - (num(dir_105930) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_105931}; invoke(t267498, NM(126), SITE(176803), t267499, uint32_t(5)); }); });
return undefined;
}
// function 169633
Value w20338(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106100 = c[0]; 
(void)({ const Value t268016 = p2_106100; ({ const Value t268017[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4073), G.INK21_5468, Value(0.004), Value(0.001)}; invoke(t268016, NM(126), SITE(177072), t268017, uint32_t(8)); }); });
(void)({ const Value t268018 = p2_106100; ({ const Value t268019[] = {TX(17664), Value(0.1), Value(0.025), Value(0.03), TX(17591)}; invoke(t268018, NM(122), SITE(177073), t268019, uint32_t(5)); }); });
return undefined;
}
// glass 170652
Value w20516(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106576 = c[0]; 
return ({ const Value t269396[] = {Value(0.98), Value(0.0), Value(function(w20517, "", 4, {}, 2)), made(SHAPE(2824), {(less(({ Value t269398; t269398 = ({ const Value t269399 = get(q2_106576, NM(302), SITE(177670)); if (t269399.none()) goto L269397; get(t269399, NM(115), SITE(177671)); }); L269397: t269398; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t269401; t269401 = ({ const Value t269402 = get(q2_106576, NM(302), SITE(177672)); if (t269402.none()) goto L269400; get(t269402, NM(115), SITE(177673)); }); L269400: t269401; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4408), Value((-18.0)), Value(0.5)})}), Value(function(w20518, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269396, uint32_t(4)); });
}
// what 170976
Value w20589(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106804 = c[0]; 
return ({ const Value t269951 = p2_106804; ({ const Value t269952[] = {TX(17992), TX(17993), G.INK21_5468, Value(0.004)}; invoke(t269951, NM(217), SITE(177933), t269952, uint32_t(4)); }); });
}
// function 171547
Value w20687(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_107107 = c.fn->held_()[0];  const Value t270781 = listOf(c[0]); Value w_107108 = element(t270781, 0.0); Value t_107109 = element(t270781, 1.0); 
return glue({TX(2707), (truthy(w_107108) ? glue({TX(13856), ({ const Value t270782[] = {({ const Value t270783[] = {w_107108}; call(G.NAME2_5535, undefined, t270783, uint32_t(1)); })}; call(h4_107107, undefined, t270782, uint32_t(1)); }), TX(18079)}) : TX(2)), ({ const Value t270784[] = {t_107109}; call(h4_107107, undefined, t270784, uint32_t(1)); }), TX(2649)});
}
// sum4 171735
Value w20717(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107150 = c[0]; 
return (truthy(get(c2_107150, NM(477), SITE(178773))) ? ({ Value t271001 = (truthy(get(c2_107150, NM(2097), SITE(178769))) ? TX(4796) : TX(2)); add(t271001, ({ const Value t271000[] = {get(c2_107150, NM(477), SITE(178770))}; call(G.___5545, undefined, t271000, uint32_t(1)); })); }) : (truthy(get(c2_107150, NM(1981), SITE(178772))) ? add(TX(4795), ({ const Value t271002[] = {get(c2_107150, NM(1981), SITE(178771))}; call(G.___5545, undefined, t271002, uint32_t(1)); })) : TX(2)));
}
// function 171745
Value w20723(const Call& c) { Globals& G = *now_; (void)c;     Value l_107158 = c[0]; 
return ({ const Value t271069 = l_107158; !truthy(t271069) ? t271069 : ({ const Value t271068[] = {l_107158}; call(G.useHorns2_4730, undefined, t271068, uint32_t(1)); }); });
}
// function 172391
Value w20906(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_107537 = c.fn->held_()[0];  Value c2_107540 = c[0]; 
bool sure3_107541 = ({ Value t272585 = get(self, NM(301), SITE(180441)); equal(t272585, ({ const Value t272583 = global(NM(2598), SITE(180442)); ({ const Value t272584[] = {get(c2_107540, NM(922), SITE(180443))}; invoke(t272583, NM(2599), SITE(180444), t272584, uint32_t(1)); }); })); });
return glue({TX(18218), Value((num(({ const Value t272586 = get(self, NM(74), SITE(180445)); ({ const Value t272587[] = {c2_107540}; invoke(t272586, NM(2), SITE(180446), t272587, uint32_t(1)); }); })) - 1.0)), TX(4840), (sure3_107541 ? TX(14475) : TX(2)), TX(197), (equal(get(c2_107540, NM(854), SITE(180447)), TX(15450)) ? TX(4953) : TX(2)), TX(13924), (truthy(get(c2_107540, NM(854), SITE(180448))) ? TX(13925) : TX(2)), TX(13931), ({ const Value t272588[] = {made(SHAPE(1043), {get(g_107537, NM(3899), SITE(180449)), get(c2_107540, NM(1021), SITE(180450))})}; call(G.pic_5537, undefined, t272588, uint32_t(1)); }), TX(13856), (sure3_107541 ? TX(18392) : ({ const Value t272589[] = {get(c2_107540, NM(1954), SITE(180451))}; call(G.h3_5544, undefined, t272589, uint32_t(1)); })), TX(17041), (truthy(get(c2_107540, NM(854), SITE(180453))) ? ({ const Value t272590[] = {get(c2_107540, NM(854), SITE(180452))}; call(G.h3_5544, undefined, t272590, uint32_t(1)); }) : ({ const Value t272591[] = {c2_107540}; call(G.sum4_5547, undefined, t272591, uint32_t(1)); })), TX(18211)});
}
// function 172938
Value w20976(const Call& c) { (void)c;     Value q2_107643 = c[0]; 
return Value(equal(element(q2_107643, 0.0), Value(3.0)));
}
// ruled2 173491
Value w21011(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t273382 = object(3); copyInto(t273382, get(G.S36_5584, NM(2327), SITE(181195))); t273382->put(NM(82), call(G.boxNow_5657, undefined, nullptr, uint32_t(0))); t273382->put(NM(1784), Value(equal(get(G.S36_5584, NM(1019), SITE(181196)), TX(38)))); Value{t273382}; });
}
// function 173662
Value w21037(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107731 = c[0]; 
(void)(G.panels_5701 = get(m3_107731, NM(4053), SITE(181300)));
return undefined;
}
// isHand 173766
Value w21054(const Call& c) { Globals& G = *now_; (void)c;     Value t_107743 = c[0]; 
return ({ const bool t273563 = less(get(t_107743, NM(1830), SITE(181369)), Value(4.0), 1); t273563 ? Value(t273563) : G.handOn_5673; });
}
// function 173863
Value w21078(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_5738;
}
// function 173907
Value w21093(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_107761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_107762 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_107763 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107764 = c[0]; 
(void)(x02_107761->v = get(e_107764, NM(2352), SITE(181488)));
(void)(y02_107762->v = get(e_107764, NM(2353), SITE(181489)));
(void)(t0_107763->v = ({ const Value t273689[] = {e_107764}; call(G.fingerTime_46, undefined, t273689, uint32_t(1)); }));
return undefined;
}
// talks 174217
Value w21139(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273896[] = {TX(18529), TX(18530), G.TALK_4448, get(get(G.S36_5584, NM(2286), SITE(181712)), NM(2286), SITE(181713))}; call(G.ask_5792, undefined, t273896, uint32_t(4)); }), (truthy(get(get(G.S36_5584, NM(2286), SITE(181720)), NM(2286), SITE(181721))) ? ({ Value t273899 = (truthy(lengthOf(get(G.pa_5566, NM(979), SITE(181716)), SITE(181717))) ? ({ const Value t273897[] = {TX(18531), TX(18532), G.WHO_4450, get(get(G.S36_5584, NM(2286), SITE(181714)), NM(909), SITE(181715))}; call(G.ask_5792, undefined, t273897, uint32_t(4)); }) : TX(2)); add(t273899, ({ const Value t273898[] = {TX(18533), TX(18534), G.WILD4_4449, get(get(G.S36_5584, NM(2286), SITE(181718)), NM(1041), SITE(181719))}; call(G.ask_5792, undefined, t273898, uint32_t(4)); })); }) : TX(2)), ({ const Value t273900[] = {TX(18535), TX(18536), listed({TX(18537), TX(18538), TX(18539), TX(18540)}), get(get(G.S36_5584, NM(2286), SITE(181722)), NM(1689), SITE(181723))}; call(G.ask_5792, undefined, t273900, uint32_t(4)); })});
}
// function 174223
Value w21146(const Call& c) { Globals& G = *now_; (void)c;     Value d_107824 = c[0]; 
return glue({TX(18578), get(d_107824, NM(49), SITE(181764)), TX(4840), (truthy(get(d_107824, NM(939), SITE(181765))) ? TX(2415) : TX(2)), TX(18071), ({ const Value t273935[] = {get(d_107824, NM(64), SITE(181766))}; call(G.esc2_5795, undefined, t273935, uint32_t(1)); }), TX(14317), (truthy(get(d_107824, NM(3543), SITE(181774))) ? ({ const Value t273936[] = {({ const Value t273941 = ({ Value t273938; t273938 = ({ const Value t273940 = ({ const Value t273939[] = {get(d_107824, NM(3543), SITE(181767))}; call(G.summary2_5539, undefined, t273939, uint32_t(1)); }); if (t273940.none()) goto L273937; get(t273940, NM(48), SITE(181768)); }); L273937: t273938; }); truthy(t273941) ? t273941 : TX(2); })}; call(G.esc2_5795, undefined, t273936, uint32_t(1)); }) : (truthy(get(d_107824, NM(939), SITE(181773))) ? TX(18579) : add(TX(18580), (truthy(get(d_107824, NM(53), SITE(181772))) ? ({ const Value t273943 = ({ const Value t273942[] = {get(d_107824, NM(53), SITE(181769))}; construct(global(NM(511), SITE(181770)), t273942, uint32_t(1)); }); ({ const Value t273944[] = {TX(1615), made(SHAPE(2900), {TX(18581), TX(18582)})}; invoke(t273943, NM(4056), SITE(181771), t273944, uint32_t(2)); }); }) : TX(15586))))), TX(18205)});
}
// onScreen 174278
Value w21180(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t274157[] = {TX(18762), TX(18763), G.MUCH_5758, get(get(G.S36_5584, NM(1034), SITE(181997)), NM(4058), SITE(181998)), ({ Value t274158 = G.MUCHLINE_5805; element(t274158, get(get(G.S36_5584, NM(1034), SITE(181999)), NM(4058), SITE(182000))); })}; call(G.ask_5792, undefined, t274157, uint32_t(5)); }), ({ const Value t274159[] = {TX(18764), TX(18765), G.MUCH_5758, get(get(G.S36_5584, NM(1034), SITE(182001)), NM(4059), SITE(182002)), add(({ Value t274160 = G.MUCHLINE_5805; element(t274160, get(get(G.S36_5584, NM(1034), SITE(182003)), NM(4059), SITE(182004))); }), TX(18766))}; call(G.ask_5792, undefined, t274159, uint32_t(5)); }), TX(18767), (truthy(get(G.pad2_5854, NM(101), SITE(182009))) ? glue({TX(18768), ({ const Value t274165 = ({ const Value t274164 = ({ const Value t274161 = G.pad2_5854; ({ const Value t274162[] = {element(({ const Value t274163[] = {get(get(G.pad2_5854, NM(16), SITE(182005)), NM(218), SITE(182006))}; call(G.codes_4551, undefined, t274163, uint32_t(1)); }), 0.0)}; invoke(t274161, NM(64), SITE(182007), t274162, uint32_t(1)); }); }); invoke(t274164, NM(1980), SITE(182008), nullptr, uint32_t(0)); }); truthy(t274165) ? t274165 : TX(18769); }), TX(2801)}) : TX(2)), TX(18078), ({ const Value t274166[] = {TX(18770), TX(18771), listed({listed({Value(0.0), TX(18772)}), listed({Value(1.0), TX(18773)}), listed({Value(3.0), TX(18774)}), listed({Value(2.0), TX(18775)})}), get(get(G.S36_5584, NM(2360), SITE(182010)), NM(876), SITE(182011)), ({ Value t274167 = listed({TX(2), TX(18776), TX(18777), TX(18778)}); element(t274167, get(get(G.S36_5584, NM(2360), SITE(182012)), NM(876), SITE(182013))); })}; call(G.ask_5792, undefined, t274166, uint32_t(5)); }), ({ const Value t274168[] = {TX(18779), TX(18780), listed({TX(18781), TX(18555), TX(18782)}), get(get(G.S36_5584, NM(2360), SITE(182014)), NM(177), SITE(182015))}; call(G.ask_5792, undefined, t274168, uint32_t(4)); }), ({ const Value t274169[] = {TX(18783), TX(18784), listed({TX(18785), TX(18555), TX(18786)}), get(get(G.S36_5584, NM(2360), SITE(182016)), NM(299), SITE(182017)), TX(18787)}; call(G.ask_5792, undefined, t274169, uint32_t(5)); })});
}
// function 175781
Value w21382(const Call& c) { (void)c;     Value b_108069 = c[0]; 
(void)({ const bool t275083 = false; set(b_108069, NM(2389), Value(t275083), SITE(182835)); t275083; });
return undefined;
}
// say4 175845
Value w21390(const Call& c) { Globals& G = *now_; (void)c;     Value q2_108075 = restArgs(c, 0); 
(void)({ const Value t275102 = G.buf_5890; ({ const Value t275103[] = {q2_108075}; invoke(t275102, NM(2), SITE(182852), t275103, uint32_t(1)); }); });
for (Walk t275104(q2_108075); t275104.next();) { Value d_108076 = t275104.now();
if (truthy(({ Value t275106; t275106 = ({ const Value t275107 = d_108076; if (t275107.none()) goto L275105; get(t275107, NM(1662), SITE(182853)); }); L275105: t275106; }))) {
{
(void)({ const Value t275108 = G.move2_5891; ({ const Value t275109[] = {get(d_108076, NM(1662), SITE(182854))}; invoke(t275108, NM(2), SITE(182855), t275109, uint32_t(1)); }); });
(void)(G.open10_5888 = ({ Value t275110 = G.open10_5888; add(t275110, get(d_108076, NM(3127), SITE(182856))); }));
}
}
}
return undefined;
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)w12, "roadshape.js:52 function"},
{(const void*)f78, "shadows.js:34 lies"},
{(const void*)w90, "leafwork.js:18 function"},
{(const void*)w95, "leafwork.js:28 function"},
{(const void*)w111, "mould.js:22 closePath"},
{(const void*)f148, "germanykit.js:28 at14"},
{(const void*)w175, "waterface.js:14 waves"},
{(const void*)f191, "germanyview.js:11 r"},
{(const void*)f232, "alpsview.js:14 r"},
{(const void*)f398, "road.js:50 ok2"}, {(const void*)w398, "road.js:50 ok2"},
{(const void*)w543, "figure.js:164 function"},
{(const void*)w591, "figure.js:211 umbrella"},
{(const void*)w625, "figure.js:213 fiddle"},
{(const void*)w786, "stationroom.js:89 function"},
{(const void*)w790, "stationroom.js:97 function"},
{(const void*)g1009, "stationlocal.js:121 function"}, {(const void*)w1009, "stationlocal.js:121 function"},
{(const void*)g1069, "stationlocal.js:152 moonhop"}, {(const void*)w1069, "stationlocal.js:152 moonhop"},
{(const void*)g1133, "stationwild.js:28 function"}, {(const void*)w1133, "stationwild.js:28 function"},
{(const void*)g1224, "stationwild.js:62 function"}, {(const void*)w1224, "stationwild.js:62 function"},
{(const void*)w1359, "stationmoonrest.js:40 function"},
{(const void*)g1431, "stationmoon.js:30 function"}, {(const void*)w1431, "stationmoon.js:30 function"},
{(const void*)w1436, "stationmoon.js:30 function"},
{(const void*)f1611, "carart.js:1289 dir"},
{(const void*)f1644, "carart.js:1361 hatOf"},
{(const void*)f1745, "weather.js:192 forget"},
{(const void*)w1814, "roadcut.js:43 function"},
{(const void*)w2027, "roadview.js:377 function"},
{(const void*)f2072, "roadview.js:446 red"}, {(const void*)w2072, "roadview.js:446 red"},
{(const void*)f2152, "roadview.js:614 bed3"},
{(const void*)f2178, "roadview.js:678 veh"}, {(const void*)w2178, "roadview.js:678 veh"},
{(const void*)w2289, "roadview.js:293 function"},
{(const void*)f2293, "roadview.js:296 part_"},
{(const void*)w2323, "roadview.js:697 tone"},
{(const void*)f2337, "roadview.js:784 end"},
{(const void*)f2457, "nevadaland.js:40 strata"},
{(const void*)f2494, "nevadaland.js:108 r"},
{(const void*)w2598, "africahouses.js:23 tinhouse"},
{(const void*)w2673, "stalls.js:37 sunshade"},
{(const void*)f2702, "asiaview.js:28 crop"}, {(const void*)w2702, "asiaview.js:28 crop"},
{(const void*)f2979, "floridaplaces.js:122 p"},
{(const void*)w3016, "moonlock.js:62 function"},
{(const void*)f3029, "moontown.js:138 col"}, {(const void*)w3029, "moontown.js:138 col"},
{(const void*)w3031, "moontown.js:140 who"},
{(const void*)w3130, "mooncity.js:128 function"},
{(const void*)f3313, "moonrest.js:12 lockhouse"}, {(const void*)w3313, "moonrest.js:12 lockhouse"},
{(const void*)f3339, "dreamview.js:51 r"},
{(const void*)w3408, "japankit.js:170 function"},
{(const void*)w3478, "japantokyo.js:142 function"},
{(const void*)f3589, "japansights.js:58 zojo"}, {(const void*)w3589, "japansights.js:58 zojo"},
{(const void*)f3612, "japanplaces.js:6 hut7"}, {(const void*)w3612, "japanplaces.js:6 hut7"},
{(const void*)f3638, "japanlittles.js:41 strollers"},
{(const void*)f3668, "coarse.js:45 rock2"},
{(const void*)w3693, "steam.js:7 function"},
{(const void*)w3901, "stop.js:21 function"},
{(const void*)f3903, "stop.js:38 canopy3"},
{(const void*)w3943, "form3.js:69 function"},
{(const void*)f3963, "form3.js:137 bf"}, {(const void*)w3963, "form3.js:137 bf"},
{(const void*)w3978, "form3.js:149 ring6"},
{(const void*)f4042, "form3.js:170 from3"},
{(const void*)f4076, "houses.js:21 at14"},
{(const void*)w4092, "houses.js:36 body"},
{(const void*)f4109, "houses.js:52 U2"},
{(const void*)f4127, "loose.js:32 hash3"},
{(const void*)f4195, "meet.js:27 hall5"},
{(const void*)w4274, "skyline.js:14 paint"},
{(const void*)f4282, "cliffs.js:15 X"},
{(const void*)w4285, "cliffs.js:16 function"},
{(const void*)f4315, "skin.js:10 find2"},
{(const void*)w4319, "skin.js:13 rear"},
{(const void*)f4499, "solid.js:97 plain_"},
{(const void*)w4733, "crash.js:143 function"},
{(const void*)f4742, "carbook.js:18 at14"},
{(const void*)f4745, "order.js:10 fun"}, {(const void*)w4745, "order.js:10 fun"},
{(const void*)w4947, "story.js:574 function"},
{(const void*)f5152, "career.js:863 endWeek"},
{(const void*)f5241, "shoprudy.js:9 plan3"}, {(const void*)w5241, "shoprudy.js:9 plan3"},
{(const void*)w5253, "shoprudy.js:31 function"},
{(const void*)w5383, "shopollie.js:68 function"},
{(const void*)w5395, "shopollie.js:73 function"},
{(const void*)w5408, "shopollie.js:94 function"},
{(const void*)w5485, "shophome.js:48 function"},
{(const void*)w5507, "shophome.js:57 function"},
{(const void*)w5674, "shopshed.js:254 function"},
{(const void*)w5786, "shopacts.js:47 function"},
{(const void*)w5788, "shopacts.js:48 function"},
{(const void*)w6154, "draw.js:82 function"},
{(const void*)w6325, "dials2.js:175 max"},
{(const void*)w6421, "dials2.js:406 back"},
{(const void*)f6494, "dials.js:95 rnd5"},
{(const void*)w6579, "dials.js:270 live"},
{(const void*)w6600, "dials.js:312 front"},
{(const void*)w6615, "dials.js:343 V"},
{(const void*)w6726, "dials.js:523 function"},
{(const void*)w6813, "clocks.js:206 function"},
{(const void*)w6960, "noise.js:2 ease"},
{(const void*)w7055, "sightnames.js:46 sightOf"},
{(const void*)w7145, "germanyview.js:5 near"},
{(const void*)w7376, "alpsview.js:144 band"},
{(const void*)w7392, "alpsview.js:160 snowblower"},
{(const void*)w7414, "germanysights.js:33 function"},
{(const void*)w7415, "germanysights.js:37 cooling"},
{(const void*)w7428, "germanysights.js:71 smock"},
{(const void*)w7484, "germanysights.js:177 function"},
{(const void*)w7492, "germanyland.js:8 mesa"},
{(const void*)w7511, "germanyland.js:41 saw"},
{(const void*)w7628, "germanylittles.js:65 cranes"},
{(const void*)w7684, "europe.js:99 function"},
{(const void*)w7728, "roadcars.js:82 bikes"},
{(const void*)w7865, "roadsolid.js:17 partsOf"},
{(const void*)w7912, "roadroom.js:66 function"},
{(const void*)w7965, "roadround.js:7 constructor"},
{(const void*)w8008, "traffic.js:71 steer"},
{(const void*)w8367, "roadstop.js:112 step"},
{(const void*)w8427, "stationlocal.js:9 function"},
{(const void*)w8452, "stationlocal.js:37 function"},
{(const void*)w8536, "stationplays.js:101 function"},
{(const void*)w8643, "stationlife.js:105 start"},
{(const void*)w8721, "stationlife.js:203 solids"},
{(const void*)w8762, "stationlife.js:251 stone"},
{(const void*)w8820, "stationlife.js:266 frisbee"},
{(const void*)w8994, "carart.js:1335 function"},
{(const void*)w8996, "carart.js:1335 function"},
{(const void*)w9023, "shopwrecks.js:1 net"},
{(const void*)w9056, "shopthings.js:1 ease"},
{(const void*)w9119, "roadage.js:67 looks"},
{(const void*)w9154, "roadage.js:109 function"},
{(const void*)w9164, "roadage.js:120 function"},
{(const void*)w9227, "cloudpaint.js:137 wisp"},
{(const void*)w9279, "clouds.js:129 get"},
{(const void*)w9356, "wild.js:54 broken"},
{(const void*)w9408, "wild.js:139 function"},
{(const void*)w9453, "weatherview.js:83 function"},
{(const void*)w9502, "shopthings.js:29 o"},
{(const void*)w9505, "shopthings.js:32 d"},
{(const void*)w9585, "shopthings.js:136 pan"},
{(const void*)w9796, "roadview.js:133 function"},
{(const void*)w9864, "alpssights.js:100 cliffabbey"},
{(const void*)w9876, "alpsvillage.js:6 r"},
{(const void*)w9918, "alpsvillage.js:76 dorfkirche"},
{(const void*)w9931, "alpsland.js:10 lake2"},
{(const void*)w10373, "lap.js:11 broad"},
{(const void*)w10479, "nevadasights.js:123 hangars"},
{(const void*)w10506, "nevadasights.js:153 pivot"},
{(const void*)f10544, "nevadalittles.js:23 h4"},
{(const void*)w10547, "nevadalittles.js:26 car"},
{(const void*)w10664, "nevadalittles.js:175 horses"},
{(const void*)w10831, "africahouses.js:56 people"},
{(const void*)w10851, "africalittles.js:33 function"},
{(const void*)w10856, "africalittles.js:36 warthogs"},
{(const void*)w10891, "africalittles.js:56 function"},
{(const void*)w10957, "africaview.js:23 kraal"},
{(const void*)w10981, "africaview.js:44 domes"},
{(const void*)f11036, "africaview.js:164 lit6"},
{(const void*)w11048, "stalls.js:18 function"},
{(const void*)w11086, "africamarket.js:19 function"},
{(const void*)w11133, "africamarket.js:78 r"},
{(const void*)w11188, "asiaview.js:67 add3"},
{(const void*)w11237, "asiaview.js:287 karaoke"},
{(const void*)w11255, "asiaview.js:308 noodles"},
{(const void*)w11265, "asiaview.js:323 pupils"},
{(const void*)w11277, "asiaview.js:344 buffalojam"},
{(const void*)w11286, "asiaview.js:360 basketboats"},
{(const void*)w11291, "asiaview.js:367 barber"},
{(const void*)w11297, "asiaview.js:409 function"},
{(const void*)w11301, "asiaview.js:420 shop"},
{(const void*)w11357, "asiaplaces.js:181 rainbow"},
{(const void*)w11595, "africa.js:117 dry"},
{(const void*)w11687, "asia.js:5 day12"},
{(const void*)w11694, "asia.js:9 flat4"},
{(const void*)f11836, "floridaview.js:211 R3"},
{(const void*)w11899, "floridaview.js:280 ibis"},
{(const void*)w11929, "floridaplaces.js:7 PT3"},
{(const void*)w12015, "floridaplaces.js:206 firetower"},
{(const void*)w12017, "floridaplaces.js:206 function"},
{(const void*)w12087, "floridaplaces.js:272 function"},
{(const void*)f12112, "floridacity.js:7 park4"},
{(const void*)w12151, "florida.js:16 glades"},
{(const void*)w12165, "florida.js:46 function"},
{(const void*)w12169, "florida.js:53 species"},
{(const void*)w12209, "moonlock.js:12 row3"},
{(const void*)f12287, "moonstamp.js:66 W8"},
{(const void*)f12322, "moontown.js:39 r"},
{(const void*)w12378, "moontown.js:101 juggler"},
{(const void*)w12464, "mooncity.js:241 may"},
{(const void*)w12685, "japankit.js:10 function"},
{(const void*)w12727, "japankit.js:73 torii"},
{(const void*)w12974, "japanlittles.js:59 cats"},
{(const void*)w12975, "japanlittles.js:59 function"},
{(const void*)w13021, "japanlittles.js:102 dango"},
{(const void*)w13121, "japan.js:30 softly2"},
{(const void*)w13250, "rails.js:57 draw"},
{(const void*)w13302, "sites.js:31 bar"},
{(const void*)w13527, "moon.js:25 closed"},
{(const void*)f13546, "moon.js:46 W8"}, {(const void*)w13546, "moon.js:46 W8"},
{(const void*)w13582, "moon.js:74 function"},
{(const void*)w13722, "moon.js:162 function"},
{(const void*)f13784, "moon.js:238 F6"},
{(const void*)w13842, "meet.js:1 LANE"},
{(const void*)w13869, "lineup.js:28 go"},
{(const void*)w13921, "skyline.js:5 japan"},
{(const void*)w13962, "scene.js:52 wall"},
{(const void*)w14020, "scene.js:116 function"},
{(const void*)w14058, "scene.js:139 function"},
{(const void*)w14102, "scene.js:179 function"},
{(const void*)w14157, "scene.js:243 function"},
{(const void*)w14286, "pen.js:40 function"},
{(const void*)w14292, "pen.js:46 pipe"},
{(const void*)w14310, "solid.js:157 function"},
{(const void*)w14521, "traffic.js:411 nose"},
{(const void*)w14549, "traffic.js:465 face"},
{(const void*)w14588, "traffic.js:511 nose"},
{(const void*)w14613, "traffic.js:567 function"},
{(const void*)w14663, "traffic.js:648 face"},
{(const void*)w14698, "traffic.js:675 nose"},
{(const void*)f14784, "young.js:8 tan"},
{(const void*)w14872, "young.js:638 bonnet"},
{(const void*)w14895, "street.js:6 ell"},
{(const void*)w14911, "street.js:110 rear"},
{(const void*)w14918, "street.js:197 bonnet"},
{(const void*)w14934, "street.js:318 function"},
{(const void*)w14989, "icons.js:139 front"},
{(const void*)w15090, "cars3.js:378 bonnet"},
{(const void*)w15131, "cars2.js:271 rear"},
{(const void*)w15143, "cars2.js:428 bonnet"},
{(const void*)w15249, "hoods.js:107 draw"},
{(const void*)w15384, "ride.js:1 warm"},
{(const void*)w15391, "herd.js:13 add10"},
{(const void*)w15401, "herd.js:36 function"},
{(const void*)w15424, "moonview.js:51 waits"},
{(const void*)w15442, "moonview.js:85 function"},
{(const void*)w15584, "view.js:35 draw"},
{(const void*)w15711, "young.js:27 door"},
{(const void*)w15751, "eight.js:94 after"},
{(const void*)w15798, "cab.js:14 function"},
{(const void*)w15822, "cab.js:45 layers"},
{(const void*)f15982, "scene.js:386 see3"},
{(const void*)w16032, "scene.js:602 function"},
{(const void*)w16194, "strip.js:98 hear"},
{(const void*)w16232, "profile.js:14 use"},
{(const void*)w16255, "garage.js:33 show4"},
{(const void*)f16256, "garage.js:34 move3"},
{(const void*)w16265, "garage.js:43 car"},
{(const void*)w16365, "crowd.js:228 may"},
{(const void*)w16472, "surroundlife.js:61 function"},
{(const void*)w16545, "surroundlife.js:138 function"},
{(const void*)w16556, "surroundlife.js:151 function"},
{(const void*)w16572, "surroundlife.js:167 function"},
{(const void*)w16645, "surround.js:6 up4"},
{(const void*)w16731, "surround.js:123 function"},
{(const void*)w16823, "surround.js:224 function"},
{(const void*)w16852, "surround.js:263 one8"},
{(const void*)w16984, "radio.js:18 db3"},
{(const void*)w17143, "stage.js:72 says"},
{(const void*)f17245, "venue.js:103 tone3"}, {(const void*)w17245, "venue.js:103 tone3"},
{(const void*)w17308, "venue.js:168 function"},
{(const void*)w17415, "tour.js:111 way"},
{(const void*)w17431, "tour.js:169 line"},
{(const void*)f17444, "tour.js:188 d"},
{(const void*)w17462, "tour.js:221 function"},
{(const void*)w17503, "pad.js:28 layout"},
{(const void*)w17532, "rumble.js:8 app"},
{(const void*)w17545, "yearday.js:2 yearDay"},
{(const void*)w17586, "story.js:86 tease"},
{(const void*)w17601, "story.js:115 only"},
{(const void*)w17641, "story.js:189 ask"},
{(const void*)w17654, "story.js:217 lines"},
{(const void*)w17725, "story.js:332 ask"},
{(const void*)w17739, "story.js:353 only"},
{(const void*)w17812, "story.js:486 function"},
{(const void*)w17813, "story.js:487 function"},
{(const void*)w17899, "career.js:207 roadable"},
{(const void*)w17966, "career.js:319 function"},
{(const void*)w17970, "career.js:320 function"},
{(const void*)w18065, "career.js:497 text"},
{(const void*)w18159, "career.js:591 function"},
{(const void*)w18162, "career.js:595 scene"},
{(const void*)w18177, "career.js:618 function"},
{(const void*)w18203, "career.js:640 mixJob"},
{(const void*)w18225, "career.js:687 foeOf"},
{(const void*)w18262, "career.js:913 shortly"},
{(const void*)w18380, "career.js:1033 engine"},
{(const void*)w18393, "career.js:1043 function"},
{(const void*)w18502, "shopyard.js:4 css9"},
{(const void*)w18532, "shoprudy.js:70 function"},
{(const void*)w18591, "shopmarta.js:40 function"},
{(const void*)w18677, "shopollie.js:30 stove"},
{(const void*)w18706, "shopollie.js:85 function"},
{(const void*)w18875, "shopdrive.js:27 function"},
{(const void*)w18934, "shophome.js:36 shaft"},
{(const void*)w19069, "shopshed.js:52 function"},
{(const void*)w19091, "shopshed.js:72 function"},
{(const void*)w19163, "shopshed.js:204 hazyAt"},
{(const void*)w19229, "shoplife.js:23 function"},
{(const void*)w19264, "shoplife.js:32 at"},
{(const void*)w19336, "shoplife.js:57 function"},
{(const void*)f19384, "shopsound.js:30 read6"},
{(const void*)w19427, "shop.js:30 function"},
{(const void*)w19467, "shop.js:64 S37"},
{(const void*)w19474, "shop.js:73 function"},
{(const void*)w19558, "shopview.js:40 done"},
{(const void*)w19597, "shopdeal.js:54 function"},
{(const void*)w19609, "shopdeal.js:81 away"},
{(const void*)w19634, "shopbig.js:47 function"},
{(const void*)w19663, "shopfilm.js:35 constructor"},
{(const void*)w19670, "shopfilm.js:40 open"},
{(const void*)w19710, "firstplaces.js:43 topAt"},
{(const void*)w19858, "firstevening.js:162 spot"},
{(const void*)w19881, "firstevening.js:179 function"},
{(const void*)w19892, "firstevening.js:186 sheet10"},
{(const void*)w20100, "weekcard.js:115 ptip"},
{(const void*)w20129, "weekcard.js:134 oil"},
{(const void*)w20142, "weekcard.js:143 function"},
{(const void*)w20209, "weekcard.js:186 function"},
{(const void*)w20248, "storynear.js:102 moth"},
{(const void*)w20277, "storyart.js:41 chair2"},
{(const void*)w20338, "storyart.js:93 function"},
{(const void*)w20516, "storyart.js:187 glass"},
{(const void*)w20589, "storyart.js:209 what"},
{(const void*)w20687, "storyview.js:40 function"},
{(const void*)w20717, "careerview.js:63 sum4"},
{(const void*)w20723, "careerview.js:69 function"},
{(const void*)w20906, "careerview.js:268 function"},
{(const void*)w20976, "main.js:129 function"},
{(const void*)w21011, "main.js:247 ruled2"},
{(const void*)w21037, "main.js:271 function"},
{(const void*)w21054, "main.js:286 isHand"},
{(const void*)w21078, "main.js:296 function"},
{(const void*)w21093, "main.js:300 function"},
{(const void*)w21139, "main.js:355 talks"},
{(const void*)w21146, "main.js:361 function"},
{(const void*)w21180, "main.js:387 onScreen"},
{(const void*)w21382, "main.js:658 function"},
{(const void*)w21390, "makerwork.js:3 say4"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
