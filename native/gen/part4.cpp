#include "game.hpp"
// icon 9772
Value f68(Value c2_7467, Value name_7468, Value x_7469, double y_7470, Value col_7471, Value back5_7472) { Globals& G = *now_; 
(void)({ const Value t607 = c2_7467; invoke(t607, NM(31), SITE(475), nullptr, uint32_t(0)); });
(void)({ const Value t608 = c2_7467; ({ const Value t609[] = {x_7469, Value(y_7470)}; invoke(t608, NM(180), SITE(476), t609, uint32_t(2)); }); });
if (equal(name_7468, TX(86))) {
{
(void)({ const Value t610 = col_7471; set(c2_7467, NM(25), t610, SITE(477)); t610; });
(void)({ const Value t611 = TX(11); set(c2_7467, NM(28), t611, SITE(478)); t611; });
(void)({ const Value t612 = c2_7467; ({ const Value t613[] = {TX(87), Value(0.0), Value((-1.0))}; invoke(t612, NM(29), SITE(479), t613, uint32_t(3)); }); });
(void)({ const Value t614 = c2_7467; invoke(t614, NM(38), SITE(480), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_7473 = element(G.ICON_355, name_7468);
(void)({ const Value t616 = ({ const Value t615 = col_7471; set(c2_7467, NM(158), t615, SITE(481)); t615; }); set(c2_7467, NM(25), t616, SITE(482)); t616; });
(void)({ const double t617 = 1.2; set(c2_7467, NM(162), Value(t617), SITE(483)); t617; });
(void)({ const Value t619 = ({ const Value t618 = TX(82); set(c2_7467, NM(157), t618, SITE(484)); t618; }); set(c2_7467, NM(156), t619, SITE(485)); t619; });
if (truthy(get(I2_7473, NM(181), SITE(486)))) {
{
(void)({ const Value t621 = ({ const Value t620[] = {get(I2_7473, NM(181), SITE(487))}; call(G.say_353, undefined, t620, uint32_t(1)); }); ({ const Value t622[] = {c2_7467}; call(t621, undefined, t622, uint32_t(1)); }); });
(void)({ const Value t623 = c2_7467; invoke(t623, NM(161), SITE(488), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7473, NM(112), SITE(489)))) {
for (Walk t624(get(I2_7473, NM(112), SITE(490))); t624.next();) { const Value t625 = listOf(t624.now()); Value a2_7474 = element(t625, 0.0); Value b_7475 = element(t625, 1.0); Value r_7476 = element(t625, 2.0);
{
(void)({ const Value t626 = c2_7467; invoke(t626, NM(159), SITE(491), nullptr, uint32_t(0)); });
(void)({ const Value t627 = c2_7467; ({ const Value t628[] = {a2_7474, b_7475, r_7476, Value(0.0), Value(7.0)}; invoke(t627, NM(175), SITE(492), t628, uint32_t(5)); }); });
(void)({ const Value t629 = c2_7467; invoke(t629, NM(161), SITE(493), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7473, NM(126), SITE(494)))) {
for (Walk t630(get(I2_7473, NM(126), SITE(495))); t630.next();) { const Value t631 = listOf(t630.now()); Value a2_7477 = element(t631, 0.0); Value b_7478 = element(t631, 1.0); Value r_7479 = element(t631, 2.0);
{
(void)({ const Value t632 = c2_7467; invoke(t632, NM(159), SITE(496), nullptr, uint32_t(0)); });
(void)({ const Value t633 = c2_7467; ({ const Value t634[] = {a2_7477, b_7478, r_7479, Value(0.0), Value(7.0)}; invoke(t633, NM(175), SITE(497), t634, uint32_t(5)); }); });
(void)({ const Value t635 = c2_7467; invoke(t635, NM(163), SITE(498), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_7473, NM(182), SITE(499)))) {
{
(void)({ const Value t636 = back5_7472; set(c2_7467, NM(25), t636, SITE(500)); t636; });
(void)({ const Value t638 = ({ const Value t637[] = {get(I2_7473, NM(182), SITE(501))}; call(G.say_353, undefined, t637, uint32_t(1)); }); ({ const Value t639[] = {c2_7467}; call(t638, undefined, t639, uint32_t(1)); }); });
(void)({ const Value t640 = c2_7467; invoke(t640, NM(161), SITE(502), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_7473, NM(183), SITE(503)))) {
{
(void)({ const Value t642 = ({ const Value t641[] = {get(I2_7473, NM(183), SITE(504))}; call(G.say_353, undefined, t641, uint32_t(1)); }); ({ const Value t643[] = {c2_7467}; call(t642, undefined, t643, uint32_t(1)); }); });
(void)({ const Value t644 = c2_7467; invoke(t644, NM(163), SITE(505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t645 = c2_7467; invoke(t645, NM(38), SITE(506), nullptr, uint32_t(0)); });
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
// of3 19548
Value f420(Value s2_9975, Value f3_9976, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
const Value t5247 = listOf(f408(s2_9975, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); Value a2_9977 = element(t5247, 0.0); Value b_9978 = element(t5247, 1.0); Value t_9979 = element(t5247, 2.0);
return (truthy(t_9979) ? ({ const Value t5248[] = {({ const Value t5249[] = {element(REG_9429->v, a2_9977), a2_9977}; call(f3_9976, undefined, t5249, uint32_t(2)); }), ({ const Value t5250[] = {element(REG_9429->v, b_9978), b_9978}; call(f3_9976, undefined, t5250, uint32_t(2)); }), t_9979}; call(G.mix3_223, undefined, t5248, uint32_t(3)); }) : ({ const Value t5251[] = {element(REG_9429->v, a2_9977), a2_9977}; call(f3_9976, undefined, t5251, uint32_t(2)); }));
}
Value w420(const Call& c) { (void)c; Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f420(c[0], c[1], blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// leg3 25215
Value f541(Value q2_10916, Value far7_10917, Value hx7_10830, Value h4_10829, Value P14_10827, bool going2_10826, Value bone2_10845, Value shorts_10852, Value o_10819, Value skin3_10839, Value tr_10837, bool big3_10828, Value tint4_10824, Value shoe_10840, Box* few_10841, Value got_10842, Value c2_10815, Value line8_10825, double w_10822) { Globals& G = *now_; 
Value a2_10918 = listed({add(hx7_10830, Value((truthy(far7_10917) ? (-0.02) : 0.02))), h4_10829}); Value b_10919 = (truthy(get(P14_10827, NM(637), SITE(5021))) ? listed({add(element(q2_10916, 0.0), hx7_10830), add(h4_10829, element(q2_10916, 1.0))}) : listed({add(element(q2_10916, 0.0), Value((going2_10826 ? 0.0 : 0.0))), add(element(q2_10916, 1.0), Value(0.05))})); const Value t7389 = listOf(({ const Value t7387[] = {a2_10918, b_10919, Value(0.432), Value(0.422), Value((truthy(({ const Value t7388 = get(P14_10827, NM(658), SITE(5022)); !truthy(t7388) ? t7388 : Value(!truthy(far7_10917)); })) ? 1.0 : 1.0))}; call(G.joint_862, undefined, t7387, uint32_t(5)); })); Value kn_10920 = element(t7389, 0.0); Value ft_10921 = element(t7389, 1.0);
if (less(get(P14_10827, NM(639), SITE(5023)), Value(1.2), 1)) {
{
(void)({ const Value t7391 = ({ const Value t7390[] = {element(a2_10918, 0.0), element(ft_10921, 0.0), Value(0.5)}; call(G.mix4_855, undefined, t7390, uint32_t(3)); }); put(kn_10920, Value(0.0), t7391); t7391; });
(void)({ const Value t7393 = add(({ const Value t7392[] = {element(a2_10918, 1.0), element(ft_10921, 1.0), Value(0.5)}; call(G.mix4_855, undefined, t7392, uint32_t(3)); }), Value(0.02)); put(kn_10920, Value(1.0), t7393); t7393; });
}
}
(void)({ Value t7396 = listed({a2_10918, kn_10920, ft_10921}); f534(t7396, Value(0.125), (truthy(({ const Value t7395 = shorts_10852; truthy(t7395) ? t7395 : ({ const Value t7394 = get(o_10819, NM(138), SITE(5024)); !truthy(t7394) ? t7394 : Value(!truthy(get(o_10819, NM(641), SITE(5025)))); }); })) ? skin3_10839 : tr_10837), few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822); });
if (truthy(({ const Value t7401 = ({ const Value t7400 = ({ Value t7398; t7398 = ({ const Value t7399 = get(o_10819, NM(641), SITE(5026)); if (t7399.none()) goto L7397; get(t7399, NM(580), SITE(5027)); }); L7397: t7398; }); !truthy(t7400) ? t7400 : Value(!truthy(far7_10917)); }); !truthy(t7401) ? t7401 : Value(big3_10828); }))) {
(void)({ Value t7403 = listed({a2_10918, kn_10920, ft_10921}); f536(t7403, 0.03, ({ const Value t7402[] = {get(get(o_10819, NM(641), SITE(5028)), NM(580), SITE(5029))}; call(tint4_10824, undefined, t7402, uint32_t(1)); }), c2_10815, w_10822); });
}
if (truthy(shorts_10852)) {
(void)f534(listed({a2_10918, ({ const Value t7404[] = {a2_10918, kn_10920, Value(0.9)}; call(G.mid2_858, undefined, t7404, uint32_t(3)); })}), Value(0.15), tr_10837, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822);
}
(void)f534(listed({ft_10921, listed({({ Value t7405 = element(ft_10921, 0.0); add(t7405, Value((truthy(get(P14_10827, NM(637), SITE(5030))) ? 0.0 : 0.11))); }), ({ Value t7406 = element(ft_10921, 1.0); add(t7406, Value((truthy(get(P14_10827, NM(637), SITE(5031))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_10840, few_10841, got_10842, c2_10815, big3_10828, line8_10825, w_10822);
return undefined;
}
// at14 25293
Value f545(double q2_10936, double d_10937, Value hx7_10830, Value ls_10832, Value lc_10833, Value h4_10829) { 
return listed({({ Value t7439 = add(hx7_10830, Value((num(ls_10832) * q2_10936))); add(t7439, Value((num(lc_10833) * d_10937))); }), Value(({ Value t7440 = add(h4_10829, Value((num(lc_10833) * q2_10936))); (num(t7440) - (num(ls_10832) * d_10937)); }))});
}
// mic 25847
Value w619(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t8022 = listed({listed({x_10991, Value((num(y_10992) - 0.06))}), listed({add(x_10991, Value(0.02)), add(y_10992, Value(0.05))})}); f556(t8022, 0.03, ({ const Value t8021[] = {TX(75)}; call(tint4_10983, undefined, t8021, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8023[] = {add(x_10991, Value(0.02)), add(y_10992, Value(0.08)), Value(0.035), ({ const Value t8024[] = {TX(81)}; call(tint4_10983, undefined, t8024, uint32_t(1)); })}; call(disc_10987, undefined, t8023, uint32_t(4)); });
return undefined;
}
// body3 26346
Value f658(Value f3_11211, Box* c2_11072, double tilt2_11122, double drop3_11119, double bob_11117, Value px0_11123, Value py0_11124) { 
(void)({ const Value t8675 = c2_11072->v; invoke(t8675, NM(31), SITE(5627), nullptr, uint32_t(0)); });
if (truthy(({ const double t8677 = ({ const double t8676 = tilt2_11122; truthy(t8676) ? t8676 : drop3_11119; }); truthy(t8677) ? t8677 : bob_11117; }))) {
{
(void)({ const Value t8678 = c2_11072->v; ({ const Value t8679[] = {px0_11123, Value(((num(py0_11124) - drop3_11119) + bob_11117))}; invoke(t8678, NM(180), SITE(5628), t8679, uint32_t(2)); }); });
(void)({ const Value t8680 = c2_11072->v; ({ const Value t8681[] = {Value(tilt2_11122)}; invoke(t8680, NM(556), SITE(5629), t8681, uint32_t(1)); }); });
(void)({ const Value t8682 = c2_11072->v; ({ const Value t8683[] = {Value((-num(px0_11123))), Value((-num(py0_11124)))}; invoke(t8682, NM(180), SITE(5630), t8683, uint32_t(2)); }); });
}
}
(void)call(f3_11211, undefined, nullptr, uint32_t(0));
(void)({ const Value t8684 = c2_11072->v; invoke(t8684, NM(38), SITE(5631), nullptr, uint32_t(0)); });
return undefined;
}
// mirrorAt 29094
Value f751(Value w_12028, Value l_12029, Value X_12030, Value z_12031, Value moon3_12032) { Globals& G = *now_; 
double n3_12033 = 0.0;
while ((({ double t11842 = n3_12033; (t11842 < (num(lengthOf(G.RIGHTS_986, SITE(7595))) - 1.0)); }) && less(({ Value t11843 = G.RIGHTS_986; element(t11843, (n3_12033 + 1.0)); }), z_12031, 2))) {
(n3_12033 = (n3_12033 + 1.0));
}
double a2_12034 = f750(w_12028, l_12029, X_12030, ({ Value t11844 = G.RIGHTS_986; element(t11844, n3_12033); }), moon3_12032);
return ((({ double t11852 = (n3_12033 + 1.0); less(Value(t11852), lengthOf(G.RIGHTS_986, SITE(7596)), 0); }) && less(z_12031, add(({ Value t11853 = G.RIGHTS_986; element(t11853, n3_12033); }), Value(0.01)), 1)) ? ({ const Value t11845[] = {Value(a2_12034), Value(f750(w_12028, l_12029, X_12030, ({ Value t11846 = G.RIGHTS_986; element(t11846, (n3_12033 + 1.0)); }), moon3_12032)), Value(({ double t11851 = (num(z_12031) - num(({ Value t11847 = G.RIGHTS_986; element(t11847, n3_12033); }))); (t11851 / ({ Value t11850 = ({ Value t11848 = G.RIGHTS_986; element(t11848, (n3_12033 + 1.0)); }); (num(t11850) - num(({ Value t11849 = G.RIGHTS_986; element(t11849, n3_12033); }))); })); }))}; call(G.mix3_223, undefined, t11845, uint32_t(3)); }) : Value(a2_12034));
}
// function 30354
Value w834(const Call& c) { (void)c;   const Value B12_12538 = c.fn->held_()[0]; const Value K_12536 = c.fn->held_()[1]; const bool m3_12541 = truthy(c.fn->held_()[2]); const Value x_12540 = c.fn->held_()[3];  Value p_12543 = c[0]; Value n3_12544 = c[1]; 
return ({ const Value t13065 = B12_12538; ({ const Value t13066[] = {({ const Value t13074 = ({ Value t13068; t13068 = ({ const Value t13069 = get(get(K_12536, NM(119), SITE(8382)), NM(78), SITE(8383)); const Value t13070 = get(t13069, NM(885), SITE(8384)); if (t13070.none()) goto L13067; ({ const Value t13071[] = {p_12543}; call(t13070, t13069, t13071, uint32_t(1)); }); }); L13067: t13068; }); !t13074.none() ? t13074 : ({ const Value t13072 = (m3_12541 ? Value((num(p_12543) * 1.9)) : p_12543); ({ const Value t13073[] = {Value(2.0)}; invoke(t13072, NM(174), SITE(8385), t13073, uint32_t(1)); }); }); }), x_12540, Value((4.55 - (num(n3_12544) * 0.72))), Value(0.62), ({ const Value t13075 = K_12536; ({ const Value t13076[] = {(truthy(n3_12544) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t13075, NM(233), SITE(8386), t13076, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13065, NM(37), SITE(8387), t13066, uint32_t(7)); }); });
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
// function 32482
static Sleeper g1072(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13224 = c[0]; 
bool cold3_13225 = less(get(get(S37_13224, NM(939), SITE(10381)), NM(104), SITE(10382)), Value(14.0), 0); Value a2_13226 = ({ const Value t16178 = S37_13224; ({ const Value t16179[] = {({ const Value t16180 = S37_13224; ({ const Value t16181[] = {TX(912), TX(679), TX(689), TX(718), TX(671)}; invoke(t16180, NM(919), SITE(10383), t16181, uint32_t(5)); }); })}; invoke(t16178, NM(920), SITE(10384), t16179, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16182 = a2_13226; ({ const Value t16183[] = {get(S37_13224, NM(7), SITE(10385)), get(S37_13224, NM(108), SITE(10386))}; invoke(t16182, NM(918), SITE(10387), t16183, uint32_t(2)); }); })});
(void)({ const Value t16184 = S37_13224; ({ const Value t16185[] = {TX(1055), Value((-19.0)), a2_13226, Value(0.9)}; invoke(t16184, NM(902), SITE(10388), t16185, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t16186 = a2_13226; ({ const Value t16187[] = {TX(470), Value(1.8)}; invoke(t16186, NM(922), SITE(10389), t16187, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16188 = a2_13226; ({ const Value t16189[] = {TX(180), Value(1.4)}; invoke(t16188, NM(922), SITE(10390), t16189, uint32_t(2)); }); })});
if (cold3_13225) {
(void)(co_await Each{({ const Value t16190 = a2_13226; ({ const Value t16191[] = {TX(919), ({ const Value t16192 = S37_13224; ({ const Value t16193[] = {Value(3.0), Value(5.0)}; invoke(t16192, NM(115), SITE(10391), t16193, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16190, NM(922), SITE(10392), t16191, uint32_t(3)); }); })});
}
(void)({ const Value t16194 = S37_13224; ({ const Value t16195[] = {TX(784), Value((-21.0)), a2_13226}; invoke(t16194, NM(902), SITE(10393), t16195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16196 = a2_13226; ({ const Value t16197[] = {TX(674), ({ const Value t16198 = S37_13224; ({ const Value t16199[] = {Value(8.0), Value(14.0)}; invoke(t16198, NM(115), SITE(10394), t16199, uint32_t(2)); }); }), made(SHAPE(104), {TX(694)})}; invoke(t16196, NM(922), SITE(10395), t16197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16200 = a2_13226; ({ const Value t16201[] = {TX(60), Value(3.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t16200, NM(922), SITE(10396), t16201, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16202 = a2_13226; ({ const Value t16203[] = {Value(1.0)}; invoke(t16202, NM(924), SITE(10397), t16203, uint32_t(1)); }); })});
co_return undefined;
}
Value w1072(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1072(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34087
Value w1263(const Call& c) { (void)c;   const Value a2_13661 = c.fn->held_()[0];  Value q2_13665 = c[0]; 
return Value((({ Value t19526 = get(q2_13665, NM(7), SITE(12620)); less(t19526, get(a2_13661, NM(7), SITE(12621)), 1); }) && !truthy(get(q2_13665, NM(860), SITE(12622)))));
}
// function 34132
Value w1268(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13676 = c[0]; Value i_13677 = c[1]; 
return ({ const Value t19612 = a2_13676; ({ const Value t19613[] = {Value(({ double t19614 = G.BOARD_1088; (t19614 + (truthy(i_13677) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t19612, NM(918), SITE(12673), t19613, uint32_t(2)); }); });
}
// function 34194
static Sleeper g1282(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13706 = c[0]; 
Value l_13707 = listed({({ const Value t19777 = S37_13706; ({ const Value t19778[] = {TX(944), TX(12)}; invoke(t19777, NM(920), SITE(12772), t19778, uint32_t(2)); }); }), ({ const Value t19779 = S37_13706; ({ const Value t19780[] = {TX(721), TX(12)}; invoke(t19779, NM(920), SITE(12773), t19780, uint32_t(2)); }); }), ({ const Value t19781 = S37_13706; ({ const Value t19782[] = {TX(944), TX(12)}; invoke(t19781, NM(920), SITE(12774), t19782, uint32_t(2)); }); })});
(void)({ const Value t19783 = S37_13706; ({ const Value t19784[] = {TX(1218), Value((-24.0)), element(l_13707, 0.0)}; invoke(t19783, NM(902), SITE(12775), t19784, uint32_t(3)); }); });
{ double r_13709 = 0.0;
for (; (r_13709 < 5.0); (r_13709 = (r_13709 + 1.0))) {
{
Value at14_13710 = ({ Value t19788 = get(S37_13706, NM(7), SITE(12776)); add(t19788, ({ const Value t19786 = S37_13706; ({ const Value t19787[] = {Value((-2.5)), Value(2.5)}; invoke(t19786, NM(115), SITE(12777), t19787, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t19789 = S37_13706; ({ Arr* t19790 = array(1); spread(t19790, ({ const Value t19791 = l_13707; ({ const Value t19792[] = {Value(function(w1283, "", 2, {at14_13710, S37_13706}, 2))}; invoke(t19791, NM(16), SITE(12778), t19792, uint32_t(1)); }); })); const Value t19790r = invoke(t19789, NM(270), SITE(12779), t19790->a, uint32_t(t19790->n)); keep(t19790); t19790r; }); })});
if (truthy(({ const Value t19793 = S37_13706; ({ const Value t19794[] = {Value(0.5)}; invoke(t19793, NM(221), SITE(12780), t19794, uint32_t(1)); }); }))) {
(void)({ const Value t19795 = S37_13706; ({ const Value t19796[] = {TX(958), Value((-21.0)), element(l_13707, Jmod(r_13709, 3.0))}; invoke(t19795, NM(902), SITE(12781), t19796, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19797 = S37_13706; ({ const Value t19798[] = {({ const Value t19799 = element(l_13707, Jmod(r_13709, 3.0)); ({ const Value t19800[] = {TX(950), Value(1.4)}; invoke(t19799, NM(922), SITE(12782), t19800, uint32_t(2)); }); }), ({ const Value t19801 = element(l_13707, Jmod((r_13709 + 1.0), 3.0)); ({ const Value t19802[] = {TX(731), Value(1.4)}; invoke(t19801, NM(922), SITE(12783), t19802, uint32_t(2)); }); })}; invoke(t19797, NM(270), SITE(12784), t19798, uint32_t(2)); }); })});
}
} }
Value m3_13708 = ({ const Value t19803 = S37_13706; ({ const Value t19804[] = {TX(886), TX(12)}; invoke(t19803, NM(920), SITE(12785), t19804, uint32_t(2)); }); });
(void)({ const Value t19805 = TX(959); set(m3_13708, NM(113), t19805, SITE(12786)); t19805; });
(void)({ const Value t19806 = m3_13708; ({ const Value t19807[] = {TX(1053), Value((-24.0))}; invoke(t19806, NM(967), SITE(12787), t19807, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19808 = m3_13708; ({ const Value t19809[] = {Value((num(get(S37_13706, NM(7), SITE(12788))) - 4.0)), get(S37_13706, NM(108), SITE(12789))}; invoke(t19808, NM(918), SITE(12790), t19809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19810 = m3_13708; ({ const Value t19811[] = {TX(959), Value(1.6)}; invoke(t19810, NM(922), SITE(12791), t19811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19812 = S37_13706; ({ Arr* t19813 = array(2); t19813->push(({ const Value t19814 = m3_13708; ({ const Value t19815[] = {Value((-1.0))}; invoke(t19814, NM(924), SITE(12792), t19815, uint32_t(1)); }); })); spread(t19813, ({ const Value t19816 = l_13707; ({ const Value t19817[] = {Value(function(w1284, "", 1, {}, 2))}; invoke(t19816, NM(16), SITE(12793), t19817, uint32_t(1)); }); })); const Value t19813r = invoke(t19812, NM(270), SITE(12794), t19813->a, uint32_t(t19813->n)); keep(t19813); t19813r; }); })});
co_return undefined;
}
Value w1282(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1282(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34539
static Sleeper g1316(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13804 = c.fn->held_()[0]; const Value g_13808 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20518 = S37_13804; ({ const Value t20519[] = {Value(0.8)}; invoke(t20518, NM(856), SITE(13276), t20519, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20520 = g_13808; ({ const Value t20521[] = {Value((-1.0)), made(SHAPE(181), {Value(0.95)})}; invoke(t20520, NM(924), SITE(13277), t20521, uint32_t(2)); }); })});
co_return undefined;
}
Value w1316(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1316(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36561
Value w1422(const Call& c) { (void)c;   const Value S37_14162 = c.fn->held_()[0];  Value a2_14165 = c[0]; Value i_14166 = c[1]; 
return ({ const Value t22690 = a2_14165; ({ const Value t22691[] = {Value(({ double t22692 = (num(get(S37_14162, NM(7), SITE(14658))) - 1.8); (t22692 + (num(i_14166) * 1.2)); })), get(S37_14162, NM(108), SITE(14659))}; invoke(t22690, NM(918), SITE(14660), t22691, uint32_t(2)); }); });
}
// via 36842
Value f1470(Value t_14297, Value x2_14298, Value z2_14299) { 
return (less(z2_14299, Value(25.42), 1) ? listed({listed({add(t_14297, Value((less(x2_14298, t_14297, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_14297, Value((less(x2_14298, t_14297, 0) ? (-2.12) : 2.12))), z2_14299})}) : listed({listed({x2_14298, Value(24.3)})}));
}
// function 38077
Value w1488(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14424 = c.fn->held_()[0];  Value x2_14431 = c[0]; 
return ({ const Value t23558[] = {Value((1.5 - (num(({ const Value t23559[] = {Value((num(get(a2_14424, NM(7), SITE(15303))) - num(x2_14431)))}; call(G.abs7_1164, undefined, t23559, uint32_t(1)); })) / 6.0)))}; call(G.clamp6_1168, undefined, t23558, uint32_t(1)); });
}
// pipesOf 41713
Value f1555(Value i_15052, Value d_15053) { Globals& G = *now_; 
Value out10_15054 = Value(object()); Value tips_15055 = Value(array()); Value tubes2_15056 = Value(array()); Value P14_15057 = element(G.PIPES_1280, i_15052);
for (Walk t24939(({ const Value t24945 = ({ Value t24941; t24941 = ({ const Value t24943 = ({ const Value t24942 = P14_15057; if (t24942.none()) goto L24940; get(t24942, NM(1042), SITE(16345)); }); if (t24943.none()) goto L24940; ({ const Value t24944[] = {TX(197)}; invoke(t24943, NM(20), SITE(16346), t24944, uint32_t(1)); }); }); L24940: t24941; }); truthy(t24945) ? t24945 : Value(array()); })); t24939.next();) { Value ref_15058 = t24939.now();
{
const Value t24948 = listOf(({ const Value t24946 = ref_15058; ({ const Value t24947[] = {TX(115)}; invoke(t24946, NM(20), SITE(16347), t24947, uint32_t(1)); }); })); Value k_15059 = element(t24948, 0.0); Value r_15060 = element(t24948, 1.0); const Value t24953 = listOf(({ const Value t24951 = ({ const Value t24949 = r_15060; ({ const Value t24950[] = {TX(1372)}; invoke(t24949, NM(20), SITE(16348), t24950, uint32_t(1)); }); }); ({ const Value t24952[] = {global(NM(1043), SITE(16349))}; invoke(t24951, NM(16), SITE(16350), t24952, uint32_t(1)); }); })); Value a2_15061 = element(t24953, 0.0); Value t24954 = element(t24953, 1.0); if (t24954.undef()) t24954 = a2_15061; Value b_15062 = t24954;
(void)({ const Value t24955 = construct(global(NM(454), SITE(16351)), nullptr, uint32_t(0)); put(out10_15054, k_15059, t24955); t24955; });
{ Value n3_15063 = a2_15061;
for (; less(n3_15063, b_15062, 2); (n3_15063 = Value((num(n3_15063) + 1.0)))) {
(void)({ const Value t24957 = element(out10_15054, k_15059); ({ const Value t24958[] = {n3_15063}; invoke(t24957, NM(232), SITE(16352), t24958, uint32_t(1)); }); });
} }
}
}
for (Walk t24959(({ const Value t24963 = ({ Value t24961; t24961 = ({ const Value t24962 = P14_15057; if (t24962.none()) goto L24960; get(t24962, NM(1044), SITE(16353)); }); L24960: t24961; }); truthy(t24963) ? t24963 : Value(array()); })); t24959.next();) { Value t_15064 = t24959.now();
{
Value m3_15065 = ({ const Value t24964 = t_15064; ({ const Value t24965[] = {regex(TX(1373), "")}; invoke(t24964, NM(1045), SITE(16354), t24965, uint32_t(1)); }); });
(void)({ const Value t24966 = tubes2_15056; ({ const Value t24967[] = {made(SHAPE(293), {Value(num(element(m3_15065, 1.0))), element(m3_15065, 2.0), ({ const Value t24968[] = {element(m3_15065, 3.0)}; call(G.nums_1282, undefined, t24968, uint32_t(1)); })})}; invoke(t24966, NM(2), SITE(16355), t24967, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_15053, NM(271), SITE(16356))) && !truthy(get(d_15053, NM(1046), SITE(16357)))) && !truthy(get(d_15053, NM(569), SITE(16358))))) {
(void)({ const Value t24970 = ({ const Value t24969[] = {get(d_15053, NM(1047), SITE(16359))}; call(G.split2_1281, undefined, t24969, uint32_t(1)); }); ({ const Value t24971[] = {Value(function(w1556, "", 2, {out10_15054, d_15053, tubes2_15056, tips_15055}, 2))}; invoke(t24970, NM(21), SITE(16360), t24971, uint32_t(1)); }); });
}
return made(SHAPE(294), {out10_15054, tips_15055, tubes2_15056});
}
// function 44709
Value w1632(const Call& c) { (void)c;     Value w_15562 = c[0]; 
return f1603(get(w_15562, NM(22), SITE(16963)));
}
// glow3 44850
Value f1639(Value l_15643, Value low9_15644, Value ctx_15563, Value topL_15594, Value footL_15595, Value lum2_15584, Value fill_15583, Value d_15570) { Globals& G = *now_; 
Value g_15645 = ({ const Value t26181 = ctx_15563; ({ const Value t26182[] = {Value(0.0), topL_15594, Value(0.0), footL_15595}; invoke(t26181, NM(265), SITE(17261), t26182, uint32_t(4)); }); }); double n3_15646 = (truthy(element(l_15643, 5.0)) ? 0.62 : (less(lum2_15584, Value(0.7), 1) ? 0.85 : (less(lum2_15584, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_15647 = ({ const Value t26183[] = {element(l_15643, 3.0), element(l_15643, 4.0), Value(n3_15646)}; call(G.mix5_1318, undefined, t26183, uint32_t(3)); }); Value down5_15648 = ({ const Value t26184[] = {fill_15583, element(l_15643, 4.0), Value(n3_15646)}; call(G.mix5_1318, undefined, t26184, uint32_t(3)); }); double Y_15649 = (equal(element(l_15643, 3.0), fill_15583) ? 0.0 : (1.0 - ({ double t26186 = (num(({ const Value t26185 = get(d_15570, NM(1032), SITE(17262)); truthy(t26185) ? t26185 : Value((num(get(d_15570, NM(428), SITE(17263))) * 0.56)); })) - num(footL_15595)); (t26186 / (num(topL_15594) - num(footL_15595))); })));
for (Walk t26187(low9_15644); t26187.next();) { const Value t26188 = listOf(t26187.now()); Value t_15650 = element(t26188, 0.0); Value a3_15651 = element(t26188, 1.0);
(void)({ const Value t26189 = g_15645; ({ const Value t26190[] = {t_15650, glue({TX(85), ({ const Value t26193 = ({ const Value t26191 = (less(t_15650, Value(Y_15649), 0) ? up6_15647 : down5_15648); ({ const Value t26192[] = {regex(TX(1444), "gi")}; invoke(t26191, NM(1045), SITE(17264), t26192, uint32_t(1)); }); }); ({ const Value t26194[] = {Value(function(w1640, "", 1, {}, 2))}; invoke(t26193, NM(16), SITE(17265), t26194, uint32_t(1)); }); }), TX(1), a3_15651, TX(21)})}; invoke(t26189, NM(43), SITE(17266), t26190, uint32_t(2)); }); });
}
return g_15645;
}
// function 45970
Value w1693(const Call& c) { (void)c;   const Value g_15943 = c.fn->held_()[0]; const Value L3_15942 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value c2_15944 = c[0]; Value n3_15945 = c[1]; 
return ({ const Value t27490 = g_15943; ({ const Value t27491[] = {Value((num(n3_15945) / (num(lengthOf(L3_15942, SITE(18238))) - 1.0))), ({ const Value t27492[] = {c2_15944}; call(tone3_15581, undefined, t27492, uint32_t(1)); })}; invoke(t27490, NM(43), SITE(18239), t27491, uint32_t(2)); }); });
}
// function 45985
Value w1696(const Call& c) { (void)c;     Value t_15952 = c[0]; 
return ({ const Value t27496[] = {element(({ const Value t27497 = t_15952; ({ const Value t27498[] = {TX(1)}; invoke(t27497, NM(20), SITE(18243), t27498, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(18242)), undefined, t27496, uint32_t(1)); });
}
// function 51952
Value w1773(const Call& c) { (void)c;     Value p2_17061 = c[0]; 
(void)({ const Value t29413 = p2_17061; ({ const Value t29414[] = {Value(0.0), Value(0.0), Value(0.06), TX(1657)}; invoke(t29413, NM(112), SITE(19201), t29414, uint32_t(4)); }); });
(void)({ const Value t29415 = p2_17061; ({ const Value t29416[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1661)}; invoke(t29415, NM(221), SITE(19202), t29416, uint32_t(2)); }); });
{ double e_17062 = 0.0;
for (; (e_17062 < 4.0); (e_17062 = (e_17062 + 1.0))) {
(void)({ const Value t29418 = p2_17061; ({ const Value t29419[] = {listed({listed({Value(((-0.01) + (e_17062 * 0.014))), Value(0.02)}), listed({Value((e_17062 * 0.014)), Value(0.1)})}), TX(1678), Value(0.004)}; invoke(t29418, NM(183), SITE(19203), t29419, uint32_t(3)); }); });
} }
return undefined;
}
// function 52307
Value w1788(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17126 = c.fn->held_()[0]; const Value A3_17127 = c.fn->held_()[1]; const Value o_17125 = c.fn->held_()[2];  Value p_17128 = c[0]; 
return ({ const Value t29617 = get(G.W2_1585, NM(1278), SITE(19297)); const Value t29618 = element(t29617, element(q2_17126, 0.0)); ({ const Value t29619[] = {p_17128, made(SHAPE(332), {get(A3_17127, NM(532), SITE(19298)), get(A3_17127, NM(534), SITE(19299)), get(element(get(A3_17127, NM(583), SITE(19300)), 0.0), NM(126), SITE(19301))}), ({ const Value t29620 = get(o_17125, NM(169), SITE(19302)); truthy(t29620) ? t29620 : Value(0.0); }), Value(0.0), made(SHAPE(333), {Value(!!truthy(get(o_17125, NM(336), SITE(19303)))), ({ const Value t29621 = get(o_17125, NM(122), SITE(19304)); truthy(t29621) ? t29621 : Value(0.0); }), Value(1.0), get(o_17125, NM(1021), SITE(19305)), ({ const Value t29622 = get(o_17125, NM(1279), SITE(19306)); truthy(t29622) ? t29622 : Value(0.0); }), get(o_17125, NM(276), SITE(19307))})}; call(t29618, t29617, t29619, uint32_t(5)); }); });
}
// verge2 52732
Value w1836(const Call& c) { (void)c;     Value world_17514 = c[0]; Value s2_17515 = c[1]; Value t30253 = c[2]; if (t30253.undef()) t30253 = Value(object()); const Value t30254 = t30253; needObject(t30254); Value t30255 = get(t30254, NM(332), SITE(19621)); if (t30255.undef()) t30255 = Value(0.0); Value white2_17516 = t30255; Value t30256 = get(t30254, NM(488), SITE(19622)); if (t30256.undef()) t30256 = Value(0.0); Value wet7_17517 = t30256; 
Value L3_17518 = get(world_17514, NM(78), SITE(19623));
if (truthy(({ const Value t30259 = get(L3_17518, NM(886), SITE(19624)); !truthy(t30259) ? t30259 : Value(!truthy(({ const Value t30257 = L3_17518; ({ const Value t30258[] = {world_17514, s2_17515}; invoke(t30257, NM(886), SITE(19625), t30258, uint32_t(2)); }); }))); }))) {
return TX(1577);
}
if (less(white2_17516, Value(0.3), 1)) {
return TX(1744);
}
Value R3_17519 = ({ const Value t30260 = world_17514; ({ const Value t30261[] = {s2_17515}; invoke(t30260, NM(406), SITE(19626), t30261, uint32_t(1)); }); });
if (truthy(get(R3_17519, NM(1291), SITE(19627)))) {
return ((less(wet7_17517, Value(0.5), 1) && !equal(get(R3_17519, NM(1291), SITE(19629)), TX(194))) ? TX(1745) : get(R3_17519, NM(1291), SITE(19628)));
}
if (truthy(get(R3_17519, NM(478), SITE(19630)))) {
return (equal(get(L3_17518, NM(49), SITE(19634)), TX(34)) ? TX(194) : (less(wet7_17517, Value(0.5), 1) ? TX(1745) : (truthy(({ const bool t30264 = equal(get(L3_17518, NM(49), SITE(19631)), TX(53)); !t30264 ? Value(t30264) : ({ const Value t30262 = regex(TX(1748), "i"); ({ const Value t30263[] = {get(R3_17519, NM(64), SITE(19632))}; invoke(t30262, NM(210), SITE(19633), t30263, uint32_t(1)); }); }); })) ? TX(1746) : TX(1747))));
}
if (truthy(({ const Value t30268 = get(R3_17519, NM(1292), SITE(19635)); truthy(t30268) ? t30268 : ({ const Value t30267 = ({ const Value t30265 = regex(TX(1749), "i"); ({ const Value t30266[] = {get(R3_17519, NM(64), SITE(19636))}; invoke(t30265, NM(210), SITE(19637), t30266, uint32_t(1)); }); }); !truthy(t30267) ? t30267 : Value(equal(get(L3_17518, NM(49), SITE(19638)), TX(33))); }); }))) {
return TX(1746);
}
return (less(wet7_17517, Value(0.5), 1) ? TX(1745) : TX(669));
}
// function 55361
Value w1984(const Call& c) { Globals& G = *now_; (void)c;     Value d_18931 = c[0]; 
return Value((num(d_18931) - ({ double t33662 = G.TAU33_1691; (t33662 * Jround((num(d_18931) / G.TAU33_1691))); })));
}
// across2 55886
Value f1994(Value z_19027, Value q2_19028, Value flat10_19029, Value al_19030, Box* ground5_18665, Box* c2_18573, Value box10_18574, Box* right_18608, Box* L3_18630, Box* w_18578, Box* sunX_18615, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; if (missing(q2_19028)) q2_19028 = ground5_18665->v; if (missing(flat10_19029)) flat10_19029 = Value(false); if (missing(al_19030)) al_19030 = Value(1.0); 
Value g_19031 = ({ const Value t33876 = c2_18573->v; ({ const Value t33877[] = {get(box10_18574, NM(7), SITE(21892)), Value(0.0), right_18608->v, Value(0.0)}; invoke(t33876, NM(265), SITE(21893), t33877, uint32_t(4)); }); }); double a2_19032 = f2235(z_19027, airy2_18670, L3_18630, st4_18576, here3_18601);
double lit__19033 = (less(get(L3_18630->v, NM(619), SITE(21895)), Value(0.01), 1) ? ({ double t33879 = (0.14 + (0.11 * num(({ const Value t33878[] = {z_19027, Value(60.0), Value(600.0)}; call(G.ease_225, undefined, t33878, uint32_t(3)); })))); (t33879 * num(get(L3_18630->v, NM(619), SITE(21894)))); }) : 0.0);
{ double i_19034 = 0.0;
for (; (i_19034 <= 4.0); (i_19034 = (i_19034 + 1.0))) {
{
double d_19035 = ({ double t33882 = (num(({ Value t33881 = get(box10_18574, NM(7), SITE(21896)); add(t33881, Value(((num(w_18578->v) * i_19034) / 4.0))); })) - num(sunX_18615->v)); (t33882 / (num(w_18578->v) * 0.42)); });
(void)({ const Value t33883 = g_19031; ({ const Value t33884[] = {Value((i_19034 / 4.0)), ({ const Value t33885[] = {({ const Value t33886[] = {({ const Value t33887[] = {q2_19028, (truthy(flat10_19029) ? get(L3_18630->v, NM(337), SITE(21897)) : ({ const Value t33888 = L3_18630->v; ({ const Value t33889[] = {Value((i_19034 / 4.0))}; invoke(t33888, NM(1325), SITE(21898), t33889, uint32_t(1)); }); })), Value(a2_19032)}; call(G.mixc2_1629, undefined, t33887, uint32_t(3)); }), ({ const Value t33890 = L3_18630->v; ({ const Value t33891[] = {Value((i_19034 / 4.0))}; invoke(t33890, NM(348), SITE(21899), t33891, uint32_t(1)); }); }), Value((lit__19033 + ((0.16 * num(get(L3_18630->v, NM(1326), SITE(21900)))) * std::exp(((-d_19035) * d_19035)))))}; call(G.mixc2_1629, undefined, t33886, uint32_t(3)); }), al_19030}; call(G.css2_1628, undefined, t33885, uint32_t(2)); })}; invoke(t33883, NM(43), SITE(21901), t33884, uint32_t(2)); }); });
}
} }
return g_19031;
}
Value w1994(const Call& c) { (void)c; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18574 = c.fn->held_()[2]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_18576 = c.fn->held_()[8]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1994(c[0], c[1], c[2], c[3], ground5_18665, c2_18573, box10_18574, right_18608, L3_18630, w_18578, sunX_18615, airy2_18670, st4_18576, here3_18601)); }
// function 56533
Value w2048(const Call& c) { (void)c;   const Value l_19432 = c.fn->held_()[0];  Value a2_19458 = c[0]; Value __19459 = c[1]; Value i_19460 = c[2]; 
return ((Jmod(num(i_19460), 5.0) == 3.0) ? Value(Jmax(num(a2_19458), num(element(l_19432, i_19460)))) : a2_19458);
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
// function 58590
Value w2196(const Call& c) { (void)c;   const Value st4_18576 = c.fn->held_()[0]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_18829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_18828 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_18817 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_18830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_18833 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t37994 = st4_18576; ({ const Value t37995[] = {c2_18573->v, myX_18829->v, carY_18828->v, me_18817->v, pitch_18830->v, mine5_18833->v}; invoke(t37994, NM(930), SITE(24299), t37995, uint32_t(6)); }); });
}
// function 55018
Value w2225(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20731 = c[0]; Value i_20732 = c[1]; 
return Value(Jmax(num(q2_20731), num(({ const Value t38533[] = {Value((num(get(i_20732, NM(75), SITE(24579))) - num(own8_18581->v))), Value(6.0), Value(60.0)}; call(G.ease_225, undefined, t38533, uint32_t(3)); }))));
}
// open11 55686
Value f2288(Value k2_20967, Box* land_18591, Box* n3_20940, Box* f3_18594, double i0_20943, Value R3_20946, Value lv_20964) { 
Value q2_20968 = ({ const Value t38864 = land_18591->v; ({ const Value t38865[] = {n3_20940->v, f3_18594->v, add(Value(i0_20943), k2_20967)}; invoke(t38864, NM(1380), SITE(24790), t38865, uint32_t(3)); }); });
return ({ const Value t38867 = element(get(R3_20946, NM(459), SITE(24791)), q2_20968); !truthy(t38867) ? t38867 : Value(({ Value t38866 = element(get(R3_20946, NM(182), SITE(24792)), q2_20968); less(t38866, add(lv_20964, Value(0.1)), 0); })); });
}
Value w2288(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_20943 = num(c.fn->held_()[3]); const Value R3_20946 = c.fn->held_()[4]; const Value lv_20964 = c.fn->held_()[5]; return Value(f2288(c[0], land_18591, n3_20940, f3_18594, i0_20943, R3_20946, lv_20964)); }
// full 60814
Value f2386(double X_21508, Value items_21480) { 
return ({ const Value t39772 = items_21480; ({ const Value t39773[] = {Value(function(w2387, "", 1, {Value(X_21508)}, 2))}; invoke(t39772, NM(55), SITE(25480), t39773, uint32_t(1)); }); });
}
// r 60819
Value f2389(Value n3_21519, Value sd_21485, Box* g_21496, Box* e_21507) { Globals& G = *now_; 
return ({ const Value t39780[] = {sd_21485, add(Value(1745.0), n3_21519), ({ double t39781 = (num(g_21496->v) * 9.0); add(Value(t39781), e_21507->v); })}; call(G.hash_226, undefined, t39780, uint32_t(3)); });
}
Value w2389(const Call& c) { (void)c; const Value sd_21485 = c.fn->held_()[0]; Box* g_21496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_21507 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2389(c[0], sd_21485, g_21496, e_21507)); }
// function 67153
Value w2556(const Call& c) { (void)c;   const Value x_22683 = c.fn->held_()[0]; const double d_22685 = num(c.fn->held_()[1]); const double y_22684 = num(c.fn->held_()[2]);  const Value t42206 = listOf(c[0]); Value a2_22690 = element(t42206, 0.0); Value b_22691 = element(t42206, 1.0); 
return listed({add(x_22683, Value((num(a2_22690) * d_22685))), add(Value(y_22684), b_22691)});
}
// function 69270
Value w2578(const Call& c) { Globals& G = *now_; (void)c;   const Value r_22831 = c.fn->held_()[0]; const double H6_22835 = num(c.fn->held_()[1]); const double W8_22833 = num(c.fn->held_()[2]); const Value L3_22812 = c.fn->held_()[3]; Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_22819 = num(c.fn->held_()[5]); const Value sd_22811 = c.fn->held_()[6]; const Value zr_22808 = c.fn->held_()[7];  Value K2_22843 = c[0]; Value P14_22844 = c[1]; 
Value q2_22845 = ({ Value t42603 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t42603, double(i32((num(f2575(Value(5.0), sd_22811, zr_22808, g_22830)) * 5.0)) | i32(0.0))); }); double k_22846 = double(i32((num(f2575(Value(4.0), sd_22811, zr_22808, g_22830)) * 5.0)) | i32(0.0));
(void)({ const Value t42604 = P14_22844; ({ const Value t42605[] = {((k_22846 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22835 * 0.9))}), listed({Value((W8_22833 * 0.3)), Value(H6_22835)}), listed({Value((W8_22833 * 0.7)), Value(H6_22835)}), listed({Value(W8_22833), Value((H6_22835 * 0.9))}), listed({Value(W8_22833), Value((-9.0))})}) : ((k_22846 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22835 * 0.7))}), listed({Value((W8_22833 * 0.4)), Value((H6_22835 * 0.7))}), listed({Value((W8_22833 * 0.4)), Value(H6_22835)}), listed({Value((W8_22833 * 0.8)), Value(H6_22835)}), listed({Value((W8_22833 * 0.8)), Value((H6_22835 * 0.82))}), listed({Value(W8_22833), Value((H6_22835 * 0.82))}), listed({Value(W8_22833), Value((-9.0))})}) : ((k_22846 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_22835 * 0.8))}), listed({Value((W8_22833 * 0.5)), Value(H6_22835)}), listed({Value(W8_22833), Value((H6_22835 * 0.86))}), listed({Value(W8_22833), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_22835)}), listed({Value(W8_22833), Value(H6_22835)}), listed({Value(W8_22833), Value((-9.0))})})))), q2_22845}; invoke(t42604, NM(245), SITE(27200), t42605, uint32_t(2)); }); });
if (less(get(L3_22812, NM(203), SITE(27201)), Value(0.02), 0)) {
return undefined;
}
Value l_22847 = get(get(K2_22843, NM(171), SITE(27202)), NM(203), SITE(27203));
if (less(f2575(Value(6.0), sd_22811, zr_22808, g_22830), Value(0.5), 0)) {
(void)f2579(K2_22843, P14_22844, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_22835, W8_22833);
} else {
(void)({ const Value t42606[] = {K2_22843, P14_22844, Value(function(w2580, "", 2, {Value(reinterpret_cast<uint64_t>(g_22830), 0), Value(H6_22835), Value(W8_22833)}, 2))}; call(G.alive_1682, undefined, t42606, uint32_t(3)); });
}
{ double e_22854 = 0.0;
for (; (e_22854 < 7.0); (e_22854 = (e_22854 + 1.0))) {
(void)({ const Value t42608 = P14_22844; ({ const Value t42609[] = {Value((W8_22833 * (0.1 + (0.8 * num(({ const Value t42610[] = {g_22830->v, Value(e_22854), Value(1.0)}; call(G.hash_226, undefined, t42610, uint32_t(3)); })))))), Value(((H6_22835 * 0.72) * num(({ const Value t42611[] = {g_22830->v, Value(e_22854), Value(2.0)}; call(G.hash_226, undefined, t42611, uint32_t(3)); })))), ({ const Value t42612[] = {Value(((2.4 * m3_22819) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_222, undefined, t42612, uint32_t(3)); }), G.WARM4_394, Value(0.75), ({ const Value t42613[] = {g_22830->v, Value(e_22854), Value(3.0)}; call(G.hash_226, undefined, t42613, uint32_t(3)); })}; invoke(t42608, NM(257), SITE(27204), t42609, uint32_t(6)); }); });
} }
(void)({ const Value t42614[] = {K2_22843, P14_22844, Value(function(w2581, "", 2, {Value(H6_22835), Value(W8_22833), Value(reinterpret_cast<uint64_t>(g_22830), 0), l_22847}, 2))}; call(G.alive_1682, undefined, t42614, uint32_t(3)); });
(void)({ const Value t42615 = P14_22844; ({ const Value t42616[] = {Value((W8_22833 / 2.0)), Value(H6_22835), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t42615, NM(257), SITE(27205), t42616, uint32_t(5)); }); });
return undefined;
}
// dark5 71616
bool f2627(Value c2_23149) { 
return less(({ Value t43321 = ({ Value t43320 = element(c2_23149, 0.0); add(t43320, element(c2_23149, 1.0)); }); add(t43321, element(c2_23149, 2.0)); }), Value(470.0), 0);
}
// fronts7 75157
Value f2775(Value K_24323) { Globals& G = *now_; 
const Value t45696 = K_24323; needObject(t45696); Value world_24324 = get(t45696, NM(119), SITE(29094)); Value right_24325 = get(t45696, NM(300), SITE(29095)); Value box10_24326 = get(t45696, NM(82), SITE(29096)); Value PX_24327 = get(t45696, NM(296), SITE(29097)); Value PY_24328 = get(t45696, NM(297), SITE(29098)); Value f3_24329 = get(t45696, NM(181), SITE(29099)); Value dz_24330 = get(t45696, NM(285), SITE(29100)); Value s2_24331 = get(t45696, NM(77), SITE(29101)); Value around_24332 = get(t45696, NM(197), SITE(29102)); Value clearOf_24333 = get(t45696, NM(305), SITE(29103)); Value c2_24334 = get(t45696, NM(128), SITE(29104)); double z_24335 = 60.0; double m3_24336 = (num(f3_24329) / num(add(Value(z_24335), dz_24330))); double G16_24337 = 5.2; double a2_24338 = std::floor(((num(s2_24331) - ((({ Value t45698 = ({ const Value t45697[] = {s2_24331, Value(z_24335)}; call(PX_24327, undefined, t45697, uint32_t(2)); }); (num(t45698) - num(get(box10_24326, NM(7), SITE(29105)))); }) + 40.0) / m3_24336)) / G16_24337)); double b_24339 = std::ceil((num(add(s2_24331, Value((((num(right_24325) - num(({ const Value t45699[] = {s2_24331, Value(z_24335)}; call(PX_24327, undefined, t45699, uint32_t(2)); }))) + 40.0) / m3_24336)))) / G16_24337)); Value mat5_24340 = ({ const Value t45700[] = {K_24323}; call(G.near6_2238, undefined, t45700, uint32_t(1)); }); Value ink_24341 = ({ const Value t45701 = K_24323; ({ const Value t45702[] = {get(K_24323, NM(48), SITE(29106)), Value(0.7)}; invoke(t45701, NM(233), SITE(29107), t45702, uint32_t(2)); }); }); Value wide4_24342 = made(SHAPE(444), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t45703 = 0.9; set(c2_24334, NM(162), Value(t45703), SITE(29108)); t45703; });
(void)({ const Value t45704 = ink_24341; set(c2_24334, NM(158), t45704, SITE(29109)); t45704; });
{ Box* i_24343 = box(Value(a2_24338));
for (bool t45705 = false;; t45705 = true) { if (t45705) { i_24343 = box(i_24343->v); (i_24343->v = Value((num(i_24343->v) + 1.0)));
 } if (!less(i_24343->v, Value(b_24339), 2)) break;
{
double X_24344 = (num(i_24343->v) * G16_24337); Value r_24345 = Value(function(w2776, "r", 1, {world_24324, Value(reinterpret_cast<uint64_t>(i_24343), 0)}, 2)); Value t_24346 = ({ const Value t45706[] = {K_24323, Value(X_24344)}; call(G.homeAt_310, undefined, t45706, uint32_t(2)); });
if (truthy(({ const bool t45710 = ((!truthy(t_24346) || less(f2776(Value(0.0), world_24324, i_24343), Value(0.9), 1)) || !truthy(({ const Value t45707[] = {Value((X_24344 + 2.6)), Value(24.0)}; call(clearOf_24333, undefined, t45707, uint32_t(2)); }))); t45710 ? Value(t45710) : ({ const Value t45708 = around_24332; ({ const Value t45709[] = {Value(function(w2777, "", 1, {Value(X_24344), wide4_24342}, 2))}; invoke(t45708, NM(55), SITE(29110), t45709, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t45716 = ({ const Value t45711[] = {K_24323, ({ const Value t45712[] = {Value(X_24344), Value(z_24335)}; call(PX_24327, undefined, t45712, uint32_t(2)); }), add(({ const Value t45713[] = {({ const Value t45714 = world_24324; ({ const Value t45715[] = {Value((X_24344 + 2.6))}; invoke(t45714, NM(40), SITE(29111), t45715, uint32_t(1)); }); }), Value(z_24335)}; call(PY_24328, undefined, t45713, uint32_t(2)); }), Value(2.0)), Value(m3_24336), ink_24341}; call(G.pen5_2241, undefined, t45711, uint32_t(5)); }); f2778(K_24323, t45716, r_24345, mat5_24340, i_24343->v, G16_24337, Value(X_24344)); });
}
} }
(void)f2780(K_24323);
return undefined;
}
Value w2775(const Call& c) { (void)c;  return Value(f2775(c[0])); }
// q2 80199
Value f2886(double n3_25359, Value sd_25341, double b_25343) { Globals& G = *now_; 
return ({ const Value t48010[] = {sd_25341, Value((3300.0 + n3_25359)), Value(b_25343)}; call(G.hash_226, undefined, t48010, uint32_t(3)); });
}
// cyclists 89536
Value f3117(Value K_27229, Value Q2_27230, double z_27231, Value v_27232, Value G16_27233, double share6_27234, Value key7_27235) { Globals& G = *now_; 
if (truthy(get(K_27229, NM(1595), SITE(32816)))) {
return undefined;
}
double off3_27236 = (num(v_27232) * num(get(K_27229, NM(123), SITE(32817)))); const Value t52136 = listOf(({ const Value t52135[] = {K_27229, Value(z_27231), Value(4.0)}; call(G.span3_2740, undefined, t52135, uint32_t(3)); })); Value x02_27237 = element(t52136, 0.0); Value x12_27238 = element(t52136, 1.0);
{ Box* i_27239 = box(Value((std::floor(((num(x02_27237) - off3_27236) / num(G16_27233))) - 1.0)));
for (bool t52137 = false;; t52137 = true) { if (t52137) { i_27239 = box(i_27239->v); (i_27239->v = Value((num(i_27239->v) + 1.0)));
 } if (!({ Value t52138 = i_27239->v; less(t52138, Value(std::ceil(((num(x12_27238) - off3_27236) / num(G16_27233)))), 2); })) break;
{

if (less(f3118(0.0, Q2_27230, key7_27235, i_27239), Value(share6_27234), 1)) {
continue;
}
double X_27241 = ((num(({ Value t52139 = i_27239->v; add(t52139, Value((0.7 * num(f3118(1.0, Q2_27230, key7_27235, i_27239))))); })) * num(G16_27233)) + off3_27236);
if ((less(Value(X_27241), add(({ const Value t52140 = Q2_27230; ({ const Value t52141[] = {Value(z_27231)}; invoke(t52140, NM(95), SITE(32818), t52141, uint32_t(1)); }); }), Value(12.0)), 0) || (X_27241 > (num(({ const Value t52142 = Q2_27230; ({ const Value t52143[] = {Value(z_27231)}; invoke(t52142, NM(96), SITE(32819), t52143, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t52144 = K_27229; ({ const Value t52145[] = {made(SHAPE(476), {TX(1969), Value(Jmod(std::fabs(num(i_27239->v)), 7.0)), Value(X_27241), Value(Jsign(num(v_27232))), Value(std::fabs(num(v_27232))), Value(1.8), ({ Value t52146 = listed({TX(2132), TX(2133), TX(2134), TX(2135)}); element(t52146, Jmod(std::fabs(num(i_27239->v)), 4.0)); }), Value(std::fabs(X_27241)), Value(0.0), Value(true)}), Value(z_27231), Value(function(w3119, "", 1, {Q2_27230}, 2))}; invoke(t52144, NM(1476), SITE(32820), t52145, uint32_t(3)); }); });
double m3_27242 = ({ Value t52147 = get(K_27229, NM(181), SITE(32821)); (num(t52147) / num(add(Value(z_27231), get(K_27229, NM(285), SITE(32822))))); }); double n3_27243 = (0.74 * num(get(get(K_27229, NM(171), SITE(32823)), NM(203), SITE(32824))));
(void)({ Value t52157 = ({ const Value t52148[] = {K_27229, ({ const Value t52149 = K_27229; ({ const Value t52150[] = {Value(X_27241), Value(z_27231)}; invoke(t52149, NM(296), SITE(32825), t52150, uint32_t(2)); }); }), ({ const Value t52151 = K_27229; ({ const Value t52152[] = {add(({ const Value t52153 = Q2_27230; ({ const Value t52154[] = {Value(X_27241)}; invoke(t52153, NM(364), SITE(32826), t52154, uint32_t(1)); }); }), Value(0.3)), Value(z_27231)}; invoke(t52151, NM(297), SITE(32827), t52152, uint32_t(2)); }); }), Value(m3_27242), ({ const Value t52155 = K_27229; ({ const Value t52156[] = {get(K_27229, NM(48), SITE(32828)), Value(0.6)}; invoke(t52155, NM(233), SITE(32829), t52156, uint32_t(2)); }); }), Value(Jsign(num(v_27232)))}; call(G.pen5_2241, undefined, t52148, uint32_t(6)); }); Value t52158 = f3067(Value(std::floor((num(f3118(2.0, Q2_27230, key7_27235, i_27239)) * 1000000.0)))); f2593(t52157, std::fabs(X_27241), t52158, Value(function(w3120, "", 1, {K_27229, Value(n3_27243)}, 2)), undefined); });
}
} }
return undefined;
}
// r 92177
Value f3312(double n3_28627, Value o_28603, Box* i_28621) { Globals& G = *now_; 
return ({ const Value t55356[] = {Value(Jmod(std::fabs(num(({ const Value t55357 = get(o_28603, NM(49), SITE(34766)); truthy(t55357) ? t55357 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_28627)), i_28621->v}; call(G.hash_226, undefined, t55356, uint32_t(3)); });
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
// function 92943
Value w3348(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28921 = c.fn->held_()[0]; const Value o_28922 = c.fn->held_()[1];  Value c2_28931 = c[0]; Value dim12_28932 = c[1]; 
Value lw_28933 = get(c2_28931, NM(162), SITE(35181));
for (Walk t55992(listed({Value((-1.14)), Value(1.14)})); t55992.next();) { Value x_28934 = t55992.now();
{
(void)({ const Value t55993 = c2_28931; invoke(t55993, NM(159), SITE(35182), nullptr, uint32_t(0)); });
(void)({ const Value t55994 = c2_28931; ({ const Value t55995[] = {x_28934, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU52_2888)}; invoke(t55994, NM(175), SITE(35183), t55995, uint32_t(5)); }); });
(void)({ const Value t55998 = ({ const Value t55996 = K_28921; ({ const Value t55997[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t55996, NM(233), SITE(35184), t55997, uint32_t(2)); }); }); set(c2_28931, NM(25), t55998, SITE(35185)); t55998; });
(void)({ const Value t55999 = c2_28931; invoke(t55999, NM(161), SITE(35186), nullptr, uint32_t(0)); });
(void)({ const Value t56001 = ({ const Value t56000[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim12_28932, undefined, t56000, uint32_t(1)); }); set(c2_28931, NM(158), t56001, SITE(35187)); t56001; });
(void)({ const double t56002 = 0.09; set(c2_28931, NM(162), Value(t56002), SITE(35188)); t56002; });
(void)({ const Value t56003 = c2_28931; invoke(t56003, NM(163), SITE(35189), nullptr, uint32_t(0)); });
(void)({ const double t56004 = Jmax(0.025, num(lw_28933)); set(c2_28931, NM(162), Value(t56004), SITE(35190)); t56004; });
(void)({ const Value t56005 = c2_28931; invoke(t56005, NM(159), SITE(35191), nullptr, uint32_t(0)); });
{ double e_28935 = 0.0;
for (; (e_28935 < 8.0); (e_28935 = (e_28935 + 1.0))) {
{
double a2_28936 = ({ double t56009 = ({ double t56007 = (e_28935 / 8.0); (t56007 * G.TAU52_2888); }); (t56009 - (num(({ const Value t56008 = get(o_28922, NM(544), SITE(35192)); truthy(t56008) ? t56008 : Value(0.0); })) / 0.41)); });
(void)({ const Value t56010 = c2_28931; ({ const Value t56011[] = {add(x_28934, Value((0.1 * std::cos(a2_28936)))), Value((0.41 + (0.1 * std::sin(a2_28936))))}; invoke(t56010, NM(166), SITE(35193), t56011, uint32_t(2)); }); });
(void)({ const Value t56012 = c2_28931; ({ const Value t56013[] = {add(x_28934, Value((0.33 * std::cos(a2_28936)))), Value((0.41 + (0.33 * std::sin(a2_28936))))}; invoke(t56012, NM(165), SITE(35194), t56013, uint32_t(2)); }); });
}
} }
(void)({ const Value t56014 = c2_28931; invoke(t56014, NM(163), SITE(35195), nullptr, uint32_t(0)); });
(void)({ const Value t56015 = c2_28931; invoke(t56015, NM(159), SITE(35196), nullptr, uint32_t(0)); });
(void)({ const Value t56016 = c2_28931; ({ const Value t56017[] = {x_28934, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU52_2888)}; invoke(t56016, NM(175), SITE(35197), t56017, uint32_t(5)); }); });
(void)({ const Value t56019 = ({ const Value t56018[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim12_28932, undefined, t56018, uint32_t(1)); }); set(c2_28931, NM(25), t56019, SITE(35198)); t56019; });
(void)({ const Value t56020 = c2_28931; invoke(t56020, NM(161), SITE(35199), nullptr, uint32_t(0)); });
}
}
(void)({ const double t56021 = (num(lw_28933) * 0.9); set(c2_28931, NM(162), Value(t56021), SITE(35200)); t56021; });
(void)({ const Value t56024 = ({ const Value t56022 = K_28921; ({ const Value t56023[] = {get(K_28921, NM(48), SITE(35201)), Value(0.85)}; invoke(t56022, NM(233), SITE(35202), t56023, uint32_t(2)); }); }); set(c2_28931, NM(158), t56024, SITE(35203)); t56024; });
(void)({ const Value t56026 = ({ const Value t56025[] = {G.GOLD3_2898}; call(dim12_28932, undefined, t56025, uint32_t(1)); }); set(c2_28931, NM(25), t56026, SITE(35204)); t56026; });
(void)({ const Value t56027 = c2_28931; invoke(t56027, NM(159), SITE(35205), nullptr, uint32_t(0)); });
(void)({ const Value t56028 = c2_28931; ({ const Value t56029[] = {Value((-1.52)), Value(2.62)}; invoke(t56028, NM(166), SITE(35206), t56029, uint32_t(2)); }); });
(void)({ const Value t56030 = c2_28931; ({ const Value t56031[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t56030, NM(212), SITE(35207), t56031, uint32_t(4)); }); });
(void)({ const Value t56032 = c2_28931; invoke(t56032, NM(164), SITE(35208), nullptr, uint32_t(0)); });
(void)({ const Value t56033 = c2_28931; invoke(t56033, NM(161), SITE(35209), nullptr, uint32_t(0)); });
(void)({ const Value t56034 = c2_28931; invoke(t56034, NM(163), SITE(35210), nullptr, uint32_t(0)); });
(void)({ const Value t56035 = c2_28931; invoke(t56035, NM(159), SITE(35211), nullptr, uint32_t(0)); });
(void)({ const Value t56036 = c2_28931; ({ const Value t56037[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t56036, NM(214), SITE(35212), t56037, uint32_t(4)); }); });
(void)({ const Value t56039 = ({ const Value t56038[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim12_28932, undefined, t56038, uint32_t(1)); }); set(c2_28931, NM(25), t56039, SITE(35213)); t56039; });
(void)({ const Value t56040 = c2_28931; invoke(t56040, NM(161), SITE(35214), nullptr, uint32_t(0)); });
(void)({ const Value t56041 = c2_28931; invoke(t56041, NM(163), SITE(35215), nullptr, uint32_t(0)); });
return undefined;
}
// rocket 93048
Value f3357(Value K_28993, Value P14_28994, Value x_28995, Value h4_28996, Value mat5_28997, Value o_28998) { Globals& G = *now_; if (missing(o_28998)) o_28998 = Value(object()); 
double w_28999 = (num(h4_28996) * 0.085);
(void)({ const Value t56139 = P14_28994; ({ const Value t56140[] = {listed({listed({Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.1))}), listed({Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.72))}), listed({Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.93)), x_28995, h4_28996}), listed({add(x_28995, Value(w_28999)), Value((num(h4_28996) * 0.93)), add(x_28995, Value(w_28999)), Value((num(h4_28996) * 0.72))}), listed({add(x_28995, Value(w_28999)), Value((num(h4_28996) * 0.1))})}), ({ const Value t56141[] = {({ const Value t56142 = get(o_28998, NM(6), SITE(35271)); truthy(t56142) ? t56142 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_28997, undefined, t56141, uint32_t(1)); })}; invoke(t56139, NM(481), SITE(35272), t56140, uint32_t(2)); }); });
for (Walk t56143(listed({Value((-1.0)), Value(1.0)})); t56143.next();) { Value s2_29000 = t56143.now();
{
(void)({ const Value t56144 = P14_28994; ({ const Value t56145[] = {listed({listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.3))}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 2.5))), Value((num(h4_28996) * 0.04))}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 2.5))), Value(0.0)}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 1.9))), Value(0.0)}), listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.12))})}), ({ const Value t56146[] = {({ const Value t56147 = get(o_28998, NM(1632), SITE(35273)); truthy(t56147) ? t56147 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28997, undefined, t56146, uint32_t(1)); })}; invoke(t56144, NM(245), SITE(35274), t56145, uint32_t(2)); }); });
(void)({ const Value t56148 = P14_28994; ({ const Value t56149[] = {listed({listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.8))}), listed({add(x_28995, Value(((num(s2_29000) * w_28999) * 1.7))), Value((num(h4_28996) * 0.72))}), listed({add(x_28995, Value((num(s2_29000) * w_28999))), Value((num(h4_28996) * 0.7))})}), ({ const Value t56150[] = {({ const Value t56151 = get(o_28998, NM(1632), SITE(35275)); truthy(t56151) ? t56151 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28997, undefined, t56150, uint32_t(1)); })}; invoke(t56148, NM(245), SITE(35276), t56149, uint32_t(2)); }); });
}
}
(void)({ const Value t56152 = P14_28994; ({ const Value t56153[] = {Value((num(x_28995) - w_28999)), Value((num(h4_28996) * 0.46)), Value((2.0 * w_28999)), Value((num(h4_28996) * 0.04)), ({ const Value t56154[] = {({ const Value t56155 = get(o_28998, NM(1632), SITE(35277)); truthy(t56155) ? t56155 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_28997, undefined, t56154, uint32_t(1)); }), Value(false)}; invoke(t56152, NM(82), SITE(35278), t56153, uint32_t(6)); }); });
for (Walk t56156(listed({Value(0.56), Value(0.64)})); t56156.next();) { Value y_29001 = t56156.now();
(void)({ const Value t56157 = P14_28994; ({ const Value t56158[] = {x_28995, Value((num(h4_28996) * num(y_29001))), Value((w_28999 * 0.3)), ({ const Value t56159 = K_28993; ({ const Value t56160[] = {({ const Value t56161 = K_28993; ({ const Value t56162[] = {({ const Value t56163 = mat5_28997; ({ const Value t56164[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t56163, NM(1631), SITE(35279), t56164, uint32_t(1)); }); }), G.WARM21_2889, Value((0.8 * num(get(get(K_28993, NM(171), SITE(35280)), NM(203), SITE(35281)))))}; invoke(t56161, NM(234), SITE(35282), t56162, uint32_t(3)); }); })}; invoke(t56159, NM(233), SITE(35283), t56160, uint32_t(1)); }); }), Value(true)}; invoke(t56157, NM(231), SITE(35284), t56158, uint32_t(5)); }); });
}
(void)({ const Value t56165 = P14_28994; ({ const Value t56166[] = {listed({listed({Value((num(x_28995) - (w_28999 * 0.6))), Value((num(h4_28996) * 0.1))}), listed({add(x_28995, Value((w_28999 * 0.6))), Value((num(h4_28996) * 0.1))}), listed({add(x_28995, Value((w_28999 * 0.8))), Value((num(h4_28996) * 0.04))}), listed({Value((num(x_28995) - (w_28999 * 0.8))), Value((num(h4_28996) * 0.04))})}), ({ const Value t56167[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_28997, undefined, t56167, uint32_t(1)); })}; invoke(t56165, NM(245), SITE(35285), t56166, uint32_t(2)); }); });
return undefined;
}
// function 94505
Value w3388(const Call& c) { (void)c;     Value q2_29221 = c[0]; 
return Value((truthy(get(q2_29221, NM(1552), SITE(35585))) ? 1.0 : 0.0));
}
// r 95557
Value f3488(double n3_29978, Value s2_29966) { Globals& G = *now_; 
return ({ const Value t58414[] = {s2_29966, Value(n3_29978), Value(41.0)}; call(G.hash_226, undefined, t58414, uint32_t(3)); });
}
// at14 95888
Value f3525(Value X_30245, Value z_30246, Value h5_30247, Value PX_30218, Value PY_30219, Value world_30220) { 
return listed({({ const Value t59086[] = {X_30245, z_30246}; call(PX_30218, undefined, t59086, uint32_t(2)); }), ({ const Value t59087[] = {add(f3524(X_30245, world_30220), h5_30247), z_30246}; call(PY_30219, undefined, t59087, uint32_t(2)); })});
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
// function 100950
Value w3661(const Call& c) { (void)c;     Value q2_31318 = c[0]; 
return ({ const Value t61947 = get(q2_31318, NM(898), SITE(38194)); truthy(t61947) ? t61947 : Value(0.0); });
}
// function 101011
Value w3677(const Call& c) { (void)c;     Value v2_31419 = c[0]; 
return Value((num(v2_31419) * 1.14));
}
// fieldAt 101013
Value f3678(Value sc_31420, Value X_31421, Value z_31422, Value side7_31423) { Globals& G = *now_; 
Value n3_31424 = ({ const Value t62043[] = {z_31422}; call(G.rowOf2_3206, undefined, t62043, uint32_t(1)); }); Value w_31425 = get(sc_31420, NM(4), SITE(38236)); Value RG_31426 = get(get(sc_31420, NM(78), SITE(38237)), NM(372), SITE(38238)); Value T4_31427 = ({ const Value t62044 = f3656(sc_31420, X_31421, z_31422, n3_31424, side7_31423); truthy(t62044) ? t62044 : f3674(sc_31420, X_31421, z_31422, side7_31423); });
if (truthy(T4_31427)) {
return T4_31427;
}
Value r_31428 = f3653(sc_31420, X_31421, n3_31424, side7_31423);
if (truthy(r_31428)) {
return made(SHAPE(569), {element(r_31428, 0.0), element(r_31428, 1.0), Value(1.0)});
}
if (less(element(G.Z4_3202, n3_31424), Value(1000.0), 3)) {
return null;
}
double W8_31429 = ((num(element(G.Z4_3202, n3_31424)) * 0.42) + 26.0); double off3_31430 = (W8_31429 * num(({ const Value t62045[] = {get(w_31425, NM(106), SITE(38239)), Value(949.0), n3_31424}; call(G.hash_226, undefined, t62045, uint32_t(3)); }))); double i_31431 = std::floor(((num(X_31421) - off3_31430) / W8_31429)); double k_31432 = (i_31431 + (less(side7_31423, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); double X02_31433 = ((i_31431 * W8_31429) + off3_31430); const Value t62048 = listOf(({ const Value t62046 = w_31425; ({ const Value t62047[] = {Value(X02_31433)}; invoke(t62046, NM(400), SITE(38240), t62047, uint32_t(1)); }); })); Value ka_31434 = element(t62048, 0.0); Value kb_31435 = element(t62048, 1.0); Value t_31436 = element(t62048, 2.0); Value R3_31437 = element(RG_31426, (less(({ const Value t62049[] = {get(w_31425, NM(106), SITE(38241)), Value(951.0), Value(k_31432), n3_31424}; call(G.hash_226, undefined, t62049, uint32_t(4)); }), t_31436, 0) ? kb_31435 : ka_31434)); Value l_31438 = get(R3_31437, NM(850), SITE(38242));
if ((!truthy(({ Value t62051; t62051 = ({ const Value t62052 = l_31438; if (t62052.none()) goto L62050; lengthOf(t62052, SITE(38243)); }); L62050: t62051; })) || ({ Value t62054 = ({ const Value t62053[] = {get(w_31425, NM(106), SITE(38244)), add(Value(950.0), n3_31424), Value(k_31432)}; call(G.hash_226, undefined, t62053, uint32_t(3)); }); less(t62054, get(R3_31437, NM(1410), SITE(38245)), 1); }))) {
return null;
}
if (({ double t62056 = (num(X_31421) - X02_31433); (t62056 > (W8_31429 * (less(({ const Value t62055[] = {get(w_31425, NM(106), SITE(38246)), Value(955.0), Value(k_31432), n3_31424}; call(G.hash_226, undefined, t62055, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_31439 = ({ const Value t62057 = sc_31420; ({ const Value t62058[] = {element(l_31438, double(i32(({ Value t62060 = ({ const Value t62059[] = {get(w_31425, NM(106), SITE(38247)), Value(952.0), Value(k_31432), n3_31424}; call(G.hash_226, undefined, t62059, uint32_t(4)); }); (num(t62060) * num(lengthOf(l_31438, SITE(38248)))); })) | i32(0.0)))}; invoke(t62057, NM(939), SITE(38249), t62058, uint32_t(1)); }); });
return (truthy(({ const Value t62063 = global(NM(154), SITE(38251)); ({ const Value t62064[] = {q2_31439}; invoke(t62063, NM(1467), SITE(38252), t62064, uint32_t(1)); }); })) ? made(SHAPE(570), {({ const Value t62061 = sc_31420; ({ const Value t62062[] = {q2_31439}; invoke(t62061, NM(350), SITE(38250), t62062, uint32_t(1)); }); })}) : null);
}
// spot6 101029
Value f3680(Value X_31450, Value z_31451, Value sc_31440, Value out10_31442, Value side7_31448) { 
Value p_31452 = ({ const Value t62125 = sc_31440; ({ const Value t62126[] = {X_31450, out10_31442}; invoke(t62125, NM(173), SITE(38297), t62126, uint32_t(2)); }); }); double o_31453 = (num(side7_31448) * (less(side7_31448, Value(0.0), 0) ? (num(z_31451) - 30.0) : (num(add(get(p_31452, NM(1666), SITE(38298)), z_31451)) - 47.5))); double b_31454 = std::fabs(o_31453);
if (less(Value(b_31454), add((less(side7_31448, Value(0.0), 0) ? get(p_31452, NM(1665), SITE(38299)) : get(p_31452, NM(1666), SITE(38300))), Value(2.0)), 0)) {
return null;
}
double q2_31455 = (num(side7_31448) * b_31454); Value e_31456 = Value(function(w3681, "e", 2, {p_31452, Value(q2_31455), out10_31442}, 2));
return made(SHAPE(571), {p_31452, ({ const Value t62127 = sc_31440; ({ const Value t62128[] = {p_31452, side7_31448, Value(b_31454), X_31450}; invoke(t62127, NM(1166), SITE(38301), t62128, uint32_t(4)); }); }), e_31456});
}
// function 101358
Value w3708(const Call& c) { (void)c;   const Value lo_31648 = c.fn->held_()[0];  Value p2_31677 = c[0]; 
return Value((f3699(p2_31677) + 0.45));
}
// mouths 101835
Value f3714(Value sc_31732, Value L3_31733, Value out10_31734) { Globals& G = *now_; 
Value w_31735 = get(sc_31732, NM(4), SITE(38482));
for (Walk t62504(({ const Value t62505[] = {w_31735, ({ Value t62506 = get(out10_31734, NM(77), SITE(38483)); add(t62506, Value((num(get(out10_31734, NM(58), SITE(38484))) / 2.0))); })}; call(G.near9_3258, undefined, t62505, uint32_t(2)); })); t62504.next();) { Value t_31736 = t62504.now();
for (Walk t62507(listed({listed({get(t_31736, NM(77), SITE(38485)), Value(1.0)}), listed({get(t_31736, NM(75), SITE(38486)), Value((-1.0))})})); t62507.next();) { const Value t62508 = listOf(t62507.now()); Value m3_31737 = element(t62508, 0.0); Value dir_31738 = element(t62508, 1.0);
if ((less(m3_31737, get(out10_31734, NM(77), SITE(38487)), 3) && less(m3_31737, ({ Value t62509 = get(out10_31734, NM(77), SITE(38488)); add(t62509, get(out10_31734, NM(58), SITE(38489))); }), 0))) {
(void)f3715(sc_31732, L3_31733, out10_31734, t_31736, m3_31737, dir_31738);
}
}
}
return undefined;
}
// lit6 101973
Value f3736(Value c2_31936, Value tint4_31899) { 
return listed({Value(({ Value t63271 = element(c2_31936, 0.0); (num(t63271) * num(element(tint4_31899, 0.0))); })), Value(({ Value t63272 = element(c2_31936, 1.0); (num(t63272) * num(element(tint4_31899, 1.0))); })), Value(({ Value t63273 = element(c2_31936, 2.0); (num(t63273) * num(element(tint4_31899, 2.0))); }))});
}
// function 102098
Value w3753(const Call& c) { (void)c;     Value u_32071 = c[0]; 
return u_32071;
}
// function 102414
Value w3792(const Call& c) { (void)c;     Value t_32417 = c[0]; 
return get(t_32417, NM(182), SITE(39014));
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
// function 107603
Value w3981(const Call& c) { (void)c;     Value v_33722 = c[0]; 
return element(v_33722, 1.0);
}
// function 107970
Value w4059(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_34095 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_34096 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card3_34051 = c.fn->held_()[2]; const double q2_34063 = num(c.fn->held_()[3]); const double k_34057 = num(c.fn->held_()[4]);  Value s2_34129 = c[0]; 
return Value(less(({ const Value t66542[] = {get(s2_34129, NM(222), SITE(41094)), get(s2_34129, NM(223), SITE(41095)), f4057(x02_34095->v, card3_34051, q2_34063, k_34057), f4057(x12_34096->v, card3_34051, q2_34063, k_34057)}; call(G.cross3_3413, undefined, t66542, uint32_t(4)); }), Value(0.0), 1));
}
// at14 109843
Value f4224(Value u_35187, Value v_35188, Value p_35178, Value e_35179, Value X_35180, double w_35181, double m3_35177) { Globals& G = *now_; 
return listed({Value(({ double t68527 = ({ Value t68526 = element(p_35178, 0.0); (num(t68526) - num(element(e_35179, 0.0))); }); (t68527 + ((num(element(X_35180, 0.0)) * num(u_35187)) * w_35181)); })), Value((({ double t68529 = ({ Value t68528 = element(p_35178, 1.0); (num(t68528) - num(element(e_35179, 1.0))); }); (t68529 + (num(v_35188) * G.TALL7_3531)); }) - (6.0 / m3_35177))), Value(({ double t68531 = ({ Value t68530 = element(p_35178, 2.0); (num(t68530) - num(element(e_35179, 2.0))); }); (t68531 + ((num(element(X_35180, 2.0)) * num(u_35187)) * w_35181)); })), Value((0.5 + (num(u_35187) * 0.5))), Value((1.0 - num(v_35188)))});
}
// v 110236
double f4280(double b_35535, Value n3_35527, Value sd_35497, Value C5_35500, Value X_35514, double z_35506) { Globals& G = *now_; 
return ((b_35535 + (((b_35535 > 0.0) && less(Value(b_35535), n3_35527, 0)) ? (0.7 * num(({ const Value t69010[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42777))), Value((1621.0 + b_35535)), Value(((num(X_35514) / 130.0) + z_35506))}; call(G.noise_227, undefined, t69010, uint32_t(3)); }))) : 0.0)) / num(n3_35527));
}
// function 112740
Value w4317(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_35723 = c.fn->held_()[0]; const Value from3_35719 = c.fn->held_()[1]; const Value len2_35718 = c.fn->held_()[2]; const Value turn5_35727 = c.fn->held_()[3]; const Value W8_35715 = c.fn->held_()[4]; const double reach7_35726 = num(c.fn->held_()[5]); const Value X_35716 = c.fn->held_()[6];  Value y_35750 = c[0]; 
return Value(({ Value t69204 = f4315(y_35750, 1.0, from3_35719, len2_35718, corner4_35723, turn5_35727, W8_35715, reach7_35726, X_35716); Jmax(num(t69204), (truthy(corner4_35723) ? ({ Value t69203 = ({ const Value t69201[] = {corner4_35723, y_35750}; call(G.round8_3617, undefined, t69201, uint32_t(2)); }); (num(t69203) * num(({ const Value t69202 = get(corner4_35723, NM(484), SITE(42872)); !t69202.none() ? t69202 : element(element(get(corner4_35723, NM(53), SITE(42873)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 112746
Value w4322(const Call& c) { (void)c;   const Value f3_35755 = c.fn->held_()[0];  Value q2_35759 = c[0]; 
return ({ const Value t69213[] = {get(q2_35759, NM(221), SITE(42880))}; call(f3_35755, undefined, t69213, uint32_t(1)); });
}
// d 113480
double f4467(Value z_36538, Value skin3_36368, Value O2_36342, Value len2_36112, Box* topH_36146, Value base10_36346, Value E2_36100, Box* hem_36351, Value roof4_36347, Value bay4_36348) { 
const Value t70904 = listOf(f4432(z_36538, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348)); Value t_36539 = element(t70904, 0.0); Value b_36540 = element(t70904, 1.0);
return ({ double t70905 = (num(t_36539) - Jmin(3.2, ((num(t_36539) - num(b_36540)) * 0.25))); Jmin(t70905, num(get(skin3_36368, NM(13), SITE(43827)))); });
}
// function 113976
Value w4562(const Call& c) { (void)c;     Value p_37115 = c[0]; 
return element(p_37115, 1.0);
}
// plate4 114027
Value w4567(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37143 = c[0]; Value y_37144 = c[1]; Value t71269 = c[2]; if (t71269.undef()) t71269 = TX(1830); Value t_37145 = t71269; Value t71270 = c[3]; if (t71270.undef()) t71270 = Value(0.0); Value x_37146 = t71270; Value col_37147 = c[4]; 
const Value t71271 = listOf(element(G.plateOf_3646, t_37145)); Value w_37148 = element(t71271, 0.0); Value h4_37149 = element(t71271, 1.0);
(void)({ const Value t71272 = P14_37143; ({ const Value t71273[] = {x_37146, y_37144, w_37148, h4_37149}; invoke(t71272, NM(573), SITE(43974), t71273, uint32_t(4)); }); });
if (truthy(col_37147)) {
(void)({ const Value t71274 = P14_37143; ({ const Value t71275[] = {({ const Value t71276[] = {Value(((num(x_37146) - (num(w_37148) / 2.0)) + 0.6)), Value(((num(y_37144) - (num(h4_37149) / 2.0)) + 0.6)), Value((num(add(x_37146, Value((num(w_37148) / 2.0)))) - 0.6)), Value((num(add(y_37144, Value((num(h4_37149) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3628, undefined, t71276, uint32_t(5)); }), col_37147}; invoke(t71274, NM(181), SITE(43975), t71275, uint32_t(2)); }); });
}
(void)({ const Value t71277 = P14_37143; ({ const Value t71278[] = {({ const Value t71279[] = {Value((num(x_37146) - (num(w_37148) / 2.0))), Value((num(y_37144) - (num(h4_37149) / 2.0))), add(x_37146, Value((num(w_37148) / 2.0))), add(y_37144, Value((num(h4_37149) / 2.0)))}; call(G.bx_3628, undefined, t71279, uint32_t(4)); }), Value((num(y_37144) - (num(h4_37149) / 2.0))), add(y_37144, Value((num(h4_37149) / 2.0))), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t71277, NM(236), SITE(43976), t71278, uint32_t(4)); }); });
return undefined;
}
// function 151066
Value w4870(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38836 = c.fn->held_()[0];  Value k2_38838 = c[0]; 
return Value(({ Value t75123 = get(element(G.DOOMED_93, k2_38838), NM(6), SITE(46579)); equal(t75123, get(c2_38836, NM(110), SITE(46580))); }));
}
// ok 151346
Value w4911(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_38944 = c[0]; 
return ({ const Value t75459 = f4913(s2_38944, own8_38578, stamp3_38577); !truthy(t75459) ? t75459 : Value(({ Value t75458 = get(s2_38944, NM(885), SITE(46851)); less(t75458, get(({ Value t75457 = G.DOOMED_93; element(t75457, get(get(get(s2_38944, NM(1926), SITE(46852)), NM(1929), SITE(46853)), NM(135), SITE(46854))); }), NM(477), SITE(46855)), 3); })); });
}
// text2 152516
Value f4958(Value s2_39095, Value id_39096, Box* ctx_38985, Value run9_38986, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value x_39097 = f4951(s2_39095, n3_38984, D9_38983); Value c2_39098 = element(G.SCENES_4584, id_39096);
return made(SHAPE(741), {id_39096, ({ const Value t75767[] = {get(c2_39098, NM(179), SITE(47192)), x_39097}; call(run9_38986, undefined, t75767, uint32_t(2)); }), ({ const Value t75768[] = {get(c2_39098, NM(1939), SITE(47193)), x_39097}; call(run9_38986, undefined, t75768, uint32_t(2)); }), ({ const Value t75769[] = {get(c2_39098, NM(2009), SITE(47194)), x_39097}; call(run9_38986, undefined, t75769, uint32_t(2)); })});
}
Value w4958(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_38986 = c.fn->held_()[1]; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38983 = c.fn->held_()[3]; return Value(f4958(c[0], c[1], ctx_38985, run9_38986, n3_38984, D9_38983)); }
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
// function 155487
Value w5166(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];  Value c3_39859 = c[0]; 
return ({ const Value t78719 = ({ const Value t78718[] = {s2_39847, c3_39859}; call(G.ready6_4716, undefined, t78718, uint32_t(2)); }); truthy(t78719) ? t78719 : Value(less(get(c3_39859, NM(1840), SITE(50030)), Value(20.0), 1)); });
}
// at 161092
Value w5640(const Call& c) { Globals& G = *now_; (void)c;   const double dies_41397 = num(c.fn->held_()[0]); const Value X_41396 = c.fn->held_()[1]; const Value G16_41395 = c.fn->held_()[2]; const Value d_41393 = c.fn->held_()[3]; const Value pitch_41401 = c.fn->held_()[4]; const double len2_41398 = num(c.fn->held_()[5]);  Value t_41404 = c[0]; 
Value run9_41405 = ({ const Value t82788[] = {t_41404, Value(0.6), Value(dies_41397)}; call(G.on6_5089, undefined, t82788, uint32_t(3)); }); Value bad_41406 = ({ const Value t82789[] = {t_41404, Value((dies_41397 - 1.6)), Value(dies_41397)}; call(G.on6_5089, undefined, t82789, uint32_t(3)); }); double hop2_41407 = Jmax(0.0, (1.0 - (std::fabs((num(t_41404) - dies_41397)) * 7.0))); double j_41408 = (truthy(run9_41405) ? ({ double t82790 = (truthy(bad_41406) ? 0.016 : 0.007); (t82790 * std::sin((num(t_41404) * (truthy(bad_41406) ? 47.0 : 83.0)))); }) : 0.0); Value y_41409 = ({ Value t82791 = listed({listed({Value(0.0), X_41396, TX(762)}), listed({Value(3.4), X_41396, TX(4409)}), listed({Value((dies_41397 + 0.4)), X_41396, TX(61)}), listed({Value(10.6), Value((num(X_41396) - 0.3)), TX(4082)}), listed({Value(12.0), Value((num(X_41396) - 0.3)), TX(675)}), listed({Value(14.4), Value((num(X_41396) - 0.3)), TX(919)})}); f5322(t_41404, TX(2880), t82791, made(SHAPE(183), {Value((-1.0))})); }); Value z_41410 = ({ Value t82792 = listed({listed({Value(0.0), add(X_41396, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41396, Value(0.85)), TX(816)}), listed({Value((dies_41397 - 0.5)), add(X_41396, Value(0.85)), TX(61)}), listed({Value((dies_41397 + 0.4)), add(X_41396, Value(0.85)), TX(926)}), listed({Value(11.4), add(X_41396, Value(0.85)), TX(988)})}); f5322(t_41404, TX(2795), t82792, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(y_41409, NM(113), SITE(52470)), TX(4409))) {
{
(void)({ const Value t82793 = TX(61); set(y_41409, NM(113), t82793, SITE(52471)); t82793; });
(void)({ const Value t82794 = made(SHAPE(907), {Value(((-0.18) + (0.05 * std::sin((num(t_41404) * 9.0)))))}); set(y_41409, NM(633), t82794, SITE(52472)); t82794; });
}
}
if (truthy(({ const Value t82795[] = {t_41404, Value(10.7), Value(12.0)}; call(G.on6_5089, undefined, t82795, uint32_t(3)); }))) {
(void)({ double t82798 = (num(get(G16_41395, NM(532), SITE(52473))) - 0.02); f5323(y_41409, Value(t82798), ({ const Value t82796[] = {Value(0.3), Value(1.1), ({ const Value t82797[] = {t_41404, Value(11.3), Value(12.0)}; call(G.S19_5088, undefined, t82797, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82796, uint32_t(3)); }), undefined); });
}
return made(SHAPE(909), {({ Obj* t82799 = object(4); copyInto(t82799, ({ const Value t82800[] = {d_41393}; call(G.low7_5110, undefined, t82800, uint32_t(1)); })); t82799->put(NM(72), run9_41405); t82799->put(NM(2217), Value(j_41408)); t82799->put(NM(169), Value((num(pitch_41401) - (0.02 * hop2_41407)))); Value{t82799}; }), listed({z_41410, y_41409}), listed({({ const Value t82801[] = {d_41393, G16_41395, Value((num(pitch_41401) - (0.02 * hop2_41407))), Value(0.0), Value(j_41408), made(SHAPE(910), {Value(f5638(t_41404, dies_41397))})}; call(G.ghost_5113, undefined, t82801, uint32_t(6)); })}), ({ const Value t82804 = ({ const Value t82802 = listed({Value(9.2), Value(9.9)}); ({ const Value t82803[] = {Value(function(w5641, "", 1, {t_41404}, 2))}; invoke(t82802, NM(52), SITE(52474), t82803, uint32_t(1)); }); }); ({ const Value t82805[] = {Value(function(w5642, "", 1, {G16_41395}, 2))}; invoke(t82804, NM(16), SITE(52475), t82805, uint32_t(1)); }); }), made(SHAPE(897), {Value(({ Value t82808 = ({ const Value t82806[] = {t_41404, Value(1.6), Value(3.0)}; call(G.S19_5088, undefined, t82806, uint32_t(3)); }); (num(t82808) * (1.0 - num(({ const Value t82807[] = {t_41404, Value(12.0), Value(13.5)}; call(G.S19_5088, undefined, t82807, uint32_t(3)); })))); }))}), Value(function(w5645, "fx", 2, {t_41404, Value(dies_41397), G16_41395, d_41393, Value(len2_41398)}, 2)), listed({Value(function(w5646, "", 1, {t_41404, X_41396}, 2))})});
}
// function 161207
Value w5687(const Call& c) { (void)c;   const bool second2_41538 = truthy(c.fn->held_()[0]); const Value lx2_41542 = c.fn->held_()[1]; const Value t_41536 = c.fn->held_()[2]; const Value up6_41540 = c.fn->held_()[3]; const bool off3_41541 = truthy(c.fn->held_()[4]); const Value P14_41527 = c.fn->held_()[5];  Value p_41547 = c[0]; 
if (second2_41538) {
{
(void)({ const Value t83020 = p_41547; ({ const Value t83021[] = {lx2_41542, Value(0.0), Value(function(w5688, "", 1, {t_41536, up6_41540, Value(off3_41541)}, 2))}; invoke(t83020, NM(431), SITE(52639), t83021, uint32_t(3)); }); });
(void)({ const Value t83022 = p_41547; ({ const Value t83023[] = {Value((num(get(P14_41527, NM(128), SITE(52640))) - 1.55)), Value(0.0), Value(function(w5691, "", 1, {}, 2))}; invoke(t83022, NM(431), SITE(52641), t83023, uint32_t(3)); }); });
(void)({ const Value t83024 = p_41547; ({ const Value t83025[] = {Value((num(get(P14_41527, NM(128), SITE(52642))) - 2.35)), Value(0.0), Value(function(w5692, "", 1, {}, 2))}; invoke(t83024, NM(431), SITE(52643), t83025, uint32_t(3)); }); });
}
}
return undefined;
}
// at 161326
Value w5724(const Call& c) { (void)c;   const Value v_41641 = c.fn->held_()[0]; const Value z_41648 = c.fn->held_()[1]; const Value y_41649 = c.fn->held_()[2]; const Value d_41638 = c.fn->held_()[3]; const double c22_41646 = num(c.fn->held_()[4]); const Value G16_41640 = c.fn->held_()[5]; const Value m3_41643 = c.fn->held_()[6]; const Value X_41644 = c.fn->held_()[7];  Value t_41651 = c[0]; 
Value run9_41652 = ({ const Value t83218 = v_41641; !truthy(t83218) ? t83218 : Value(less(t_41651, Value(9.1), 1)); }); Value a2_41653 = ({ const Value t83219 = z_41648; ({ const Value t83220[] = {t_41651}; invoke(t83219, NM(53), SITE(52767), t83220, uint32_t(1)); }); }); Value b_41654 = ({ const Value t83221 = y_41649; ({ const Value t83222[] = {t_41651}; invoke(t83221, NM(53), SITE(52768), t83222, uint32_t(1)); }); });
if ((equal(get(d_41638, NM(135), SITE(52769)), TX(1285)) && less(t_41651, Value(c22_41646), 1))) {
(void)({ const Value t83223 = TX(675); set(a2_41653, NM(113), t83223, SITE(52770)); t83223; });
(void)({ const Value t83224 = made(SHAPE(85), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_41653, NM(633), t83224, SITE(52771)); t83224; });
}
return made(SHAPE(935), {made(SHAPE(936), {Value((truthy(run9_41652) ? (0.013 * std::sin((num(t_41651) * 41.0))) : 0.0)), run9_41652, Value(0.0), Value((truthy(v_41641) ? 0.0 : (-0.012)))}), listed({a2_41653, b_41654}), listed({Value(function(w5725, "", 1, {d_41638, G16_41640, v_41641, m3_41643, t_41651, run9_41652, Value(c22_41646), X_41644}, 2))}), Value(function(w5731, "fx", 2, {run9_41652, G16_41640, t_41651}, 2))});
}
// function 161587
Value w5761(const Call& c) { Globals& G = *now_; (void)c;     Value n4_41849 = c[0]; 
return listed({Value((0.02 + (num(n4_41849) * G.NUT_5148))), TX(4497)});
}
// function 161725
Value w5800(const Call& c) { (void)c;   const Value i_41972 = c.fn->held_()[0]; const Value s2_41973 = c.fn->held_()[1];  Value p2_41977 = c[0]; 
return f1767(p2_41977, i_41972, ({ Obj* t83834 = object(2); t83834->put(NM(315), Value(0.0)); copyInto(t83834, s2_41973); Value{t83834}; }));
}
// getContext 10
Value w6102(const Call& c) { (void)c;      
return null;
}
// kmh 1050
double f6252(Value r_43687, Value k_43688) { Globals& G = *now_; 
return ({ double t88609 = ((((num(r_43687) * M_PI) / 30.0) / num(k_43688)) * 3.6); (t88609 * num(get(G.U_21, NM(135), SITE(57655)))); });
}
// back 1306
Value w6282(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43715 = c.fn->held_()[0];  Value p_43875 = c[0]; Value S37_43876 = c[1]; 
(void)({ const Value t88937 = p_43875; ({ const Value t88938[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5234), TX(5235), Value(1.3)}; invoke(t88937, NM(278), SITE(57860), t88938, uint32_t(5)); }); });
(void)({ const Value t88939 = p_43875; ({ const Value t88940[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5236)}; invoke(t88939, NM(2520), SITE(57861), t88940, uint32_t(5)); }); });
(void)({ const Value t88941 = p_43875; ({ const Value t88942[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5192)}; invoke(t88941, NM(231), SITE(57862), t88942, uint32_t(4)); }); });
(void)({ const Value t88943 = p_43875; ({ const Value t88944[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t88945 = p_43875; ({ const Value t88946[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t88945, NM(1047), SITE(57863), t88946, uint32_t(3)); }); })}; invoke(t88943, NM(47), SITE(57864), t88944, uint32_t(5)); }); });
(void)({ const Value t88947 = p_43875; ({ const Value t88948[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5237), TX(5238)}; invoke(t88947, NM(683), SITE(57865), t88948, uint32_t(5)); }); });
(void)({ const Value t88949 = p_43875; ({ const Value t88950[] = {S37_43876, Value(88.0), made(SHAPE(1111), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5239), TX(5239), TX(5240)}), TX(5241)})}; invoke(t88949, NM(2509), SITE(57866), t88950, uint32_t(3)); }); });
(void)({ const Value t88951 = p_43875; ({ const Value t88952[] = {S37_43876, Value(63.0), Value(14.5), TX(5239), made(SHAPE(1112), {ITAL_43715, TX(5172)})}; invoke(t88951, NM(2510), SITE(57867), t88952, uint32_t(5)); }); });
(void)({ const Value t88953 = p_43875; ({ const Value t88954[] = {add(TX(5242), get(S37_43876, NM(2511), SITE(57868))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5243)}; invoke(t88953, NM(596), SITE(57869), t88954, uint32_t(5)); }); });
(void)({ const Value t88955 = p_43875; ({ const Value t88956[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5244), TX(5245)}; invoke(t88955, NM(269), SITE(57870), t88956, uint32_t(7)); }); });
Value names6_43877 = listed({TX(5246), TX(5247), TX(5248), TX(5249), TX(5250)});
(void)({ const Value t88957 = get(self, NM(200), SITE(57871)); ({ const Value t88958[] = {Value(function(w6283, "", 2, {p_43875, names6_43877}, 2))}; invoke(t88957, NM(21), SITE(57872), t88958, uint32_t(1)); }); });
{ double i_43881 = 0.0;
for (; (i_43881 < 3.0); (i_43881 = (i_43881 + 1.0))) {
{
(void)({ const Value t88960 = p_43875; ({ const Value t88961[] = {Value((84.0 + (i_43881 * 17.0))), Value(84.0), Value(4.6), ({ const Value t88962 = p_43875; ({ const Value t88963[] = {Value((84.0 + (i_43881 * 17.0))), Value(84.0), Value(5.0)}; invoke(t88962, NM(1699), SITE(57873), t88963, uint32_t(3)); }); })}; invoke(t88960, NM(231), SITE(57874), t88961, uint32_t(4)); }); });
(void)({ const Value t88964 = p_43875; ({ const Value t88965[] = {TX(1544), Value(2.4), Value((84.0 + (i_43881 * 17.0))), Value(84.0), Value((84.0 + (i_43881 * 17.0))), Value(77.0)}; invoke(t88964, NM(48), SITE(57875), t88965, uint32_t(6)); }); });
}
} }
return undefined;
}
// shape11 4252
Value f6497(Value x_45357, Value kind3_45351, Value T4_45358, double h4_45359, Value L3_45352, Value w_45353, Value o_45356) { 
(void)({ const Value t92354 = x_45357; invoke(t92354, NM(159), SITE(59888), nullptr, uint32_t(0)); });
if (equal(kind3_45351, TX(5178))) {
{
(void)({ const Value t92355 = x_45357; ({ const Value t92356[] = {Value((-num(T4_45358))), Value(((-h4_45359) * 1.15))}; invoke(t92355, NM(166), SITE(59889), t92356, uint32_t(2)); }); });
(void)({ const Value t92357 = x_45357; ({ const Value t92358[] = {L3_45352, Value((-0.5))}; invoke(t92357, NM(165), SITE(59890), t92358, uint32_t(2)); }); });
(void)({ const Value t92359 = x_45357; ({ const Value t92360[] = {L3_45352, Value(0.5)}; invoke(t92359, NM(165), SITE(59891), t92360, uint32_t(2)); }); });
(void)({ const Value t92361 = x_45357; ({ const Value t92362[] = {Value((-num(T4_45358))), Value((h4_45359 * 1.15))}; invoke(t92361, NM(165), SITE(59892), t92362, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(5207))) {
{
(void)({ const Value t92363 = x_45357; ({ const Value t92364[] = {Value((-num(T4_45358))), Value((-h4_45359))}; invoke(t92363, NM(166), SITE(59893), t92364, uint32_t(2)); }); });
(void)({ const Value t92365 = x_45357; ({ const Value t92366[] = {Value((num(L3_45352) - num(w_45353))), Value((-h4_45359))}; invoke(t92365, NM(165), SITE(59894), t92366, uint32_t(2)); }); });
(void)({ const Value t92367 = x_45357; ({ const Value t92368[] = {L3_45352, Value(0.0)}; invoke(t92367, NM(165), SITE(59895), t92368, uint32_t(2)); }); });
(void)({ const Value t92369 = x_45357; ({ const Value t92370[] = {Value((num(L3_45352) - num(w_45353))), Value(h4_45359)}; invoke(t92369, NM(165), SITE(59896), t92370, uint32_t(2)); }); });
(void)({ const Value t92371 = x_45357; ({ const Value t92372[] = {Value((-num(T4_45358))), Value(h4_45359)}; invoke(t92371, NM(165), SITE(59897), t92372, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(934))) {
{
(void)({ const Value t92373 = x_45357; ({ const Value t92374[] = {Value((-num(T4_45358))), Value((-h4_45359)), add(L3_45352, T4_45358), w_45353}; invoke(t92373, NM(214), SITE(59898), t92374, uint32_t(4)); }); });
}
} else {
if (equal(kind3_45351, TX(5253))) {
{
(void)({ const Value t92375 = x_45357; ({ const Value t92376[] = {Value((-num(T4_45358))), Value((-h4_45359))}; invoke(t92375, NM(166), SITE(59899), t92376, uint32_t(2)); }); });
(void)({ const Value t92377 = x_45357; ({ const Value t92378[] = {Value(((-num(T4_45358)) * 0.5)), Value(((-h4_45359) * 0.4))}; invoke(t92377, NM(165), SITE(59900), t92378, uint32_t(2)); }); });
(void)({ const Value t92379 = x_45357; ({ const Value t92380[] = {Value((num(L3_45352) * 0.56)), Value(((-h4_45359) * 0.4))}; invoke(t92379, NM(165), SITE(59901), t92380, uint32_t(2)); }); });
(void)({ const Value t92381 = x_45357; ({ const Value t92382[] = {Value((num(L3_45352) * 0.66)), Value((-h4_45359))}; invoke(t92381, NM(165), SITE(59902), t92382, uint32_t(2)); }); });
(void)({ const Value t92383 = x_45357; ({ const Value t92384[] = {L3_45352, Value(0.0)}; invoke(t92383, NM(165), SITE(59903), t92384, uint32_t(2)); }); });
(void)({ const Value t92385 = x_45357; ({ const Value t92386[] = {Value((num(L3_45352) * 0.66)), Value(h4_45359)}; invoke(t92385, NM(165), SITE(59904), t92386, uint32_t(2)); }); });
(void)({ const Value t92387 = x_45357; ({ const Value t92388[] = {Value((num(L3_45352) * 0.56)), Value((h4_45359 * 0.4))}; invoke(t92387, NM(165), SITE(59905), t92388, uint32_t(2)); }); });
(void)({ const Value t92389 = x_45357; ({ const Value t92390[] = {Value(((-num(T4_45358)) * 0.5)), Value((h4_45359 * 0.4))}; invoke(t92389, NM(165), SITE(59906), t92390, uint32_t(2)); }); });
(void)({ const Value t92391 = x_45357; ({ const Value t92392[] = {Value((-num(T4_45358))), Value(h4_45359)}; invoke(t92391, NM(165), SITE(59907), t92392, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(5776))) {
{
(void)({ const Value t92393 = x_45357; ({ const Value t92394[] = {Value((-num(T4_45358))), Value(0.0)}; invoke(t92393, NM(166), SITE(59908), t92394, uint32_t(2)); }); });
(void)({ const Value t92395 = x_45357; ({ const Value t92396[] = {Value(0.0), Value(((-h4_45359) * 0.5))}; invoke(t92395, NM(165), SITE(59909), t92396, uint32_t(2)); }); });
(void)({ const Value t92397 = x_45357; ({ const Value t92398[] = {Value((num(L3_45352) * 0.62)), Value(((-h4_45359) * 0.35))}; invoke(t92397, NM(165), SITE(59910), t92398, uint32_t(2)); }); });
(void)({ const Value t92399 = x_45357; ({ const Value t92400[] = {Value((num(L3_45352) * 0.74)), Value(((-h4_45359) * 1.7)), L3_45352, Value(0.0)}; invoke(t92399, NM(212), SITE(59911), t92400, uint32_t(4)); }); });
(void)({ const Value t92401 = x_45357; ({ const Value t92402[] = {Value((num(L3_45352) * 0.74)), Value((h4_45359 * 1.7)), Value((num(L3_45352) * 0.62)), Value((h4_45359 * 0.35))}; invoke(t92401, NM(212), SITE(59912), t92402, uint32_t(4)); }); });
(void)({ const Value t92403 = x_45357; ({ const Value t92404[] = {Value(0.0), Value((h4_45359 * 0.5))}; invoke(t92403, NM(165), SITE(59913), t92404, uint32_t(2)); }); });
}
} else {
if (equal(kind3_45351, TX(4628))) {
{
Value q2_45361 = ({ const Value t92405 = get(o_45356, NM(100), SITE(59914)); !t92405.none() ? t92405 : Value((num(L3_45352) * 0.6)); });
(void)({ const Value t92406 = x_45357; ({ const Value t92407[] = {q2_45361, Value((-h4_45359))}; invoke(t92406, NM(166), SITE(59915), t92407, uint32_t(2)); }); });
(void)({ const Value t92408 = x_45357; ({ const Value t92409[] = {L3_45352, Value((-0.7))}; invoke(t92408, NM(165), SITE(59916), t92409, uint32_t(2)); }); });
(void)({ const Value t92410 = x_45357; ({ const Value t92411[] = {L3_45352, Value(0.7)}; invoke(t92410, NM(165), SITE(59917), t92411, uint32_t(2)); }); });
(void)({ const Value t92412 = x_45357; ({ const Value t92413[] = {q2_45361, Value(h4_45359)}; invoke(t92412, NM(165), SITE(59918), t92413, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// volt 4503
Value w6539(const Call& c) { (void)c;     Value t_45552 = c[0]; 
return Value((truthy(get(t_45552, NM(2322), SITE(60145))) ? 0.72 : (truthy(get(t_45552, NM(1394), SITE(60144))) ? 0.52 : 0.0)));
}
// live 4717
Value w6559(const Call& c) { Globals& G = *now_; (void)c;     Value p_45629 = c[0]; Value S37_45630 = c[1]; Value D9_45631 = c[2]; Value v_45632 = c[3]; 
Value t_45633 = get(v_45632, NM(122), SITE(60339));
(void)({ const Value t93047 = p_45629; ({ const Value t93048[] = {get(v_45632, NM(35), SITE(60340)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t93049 = v_45632; ({ const Value t93050[] = {TX(5857), TX(5860)}; invoke(t93049, NM(239), SITE(60341), t93050, uint32_t(2)); }); }), ({ Obj* t93051 = object(2); copyInto(t93051, G.SQUARE_131); t93051->put(NM(2461), Value(29.0)); Value{t93051}; })}; invoke(t93047, NM(2508), SITE(60342), t93048, uint32_t(6)); }); });
(void)({ const Value t93052 = p_45629; ({ const Value t93053[] = {Value(0.0), Value(0.0), ({ const Value t93054 = p_45629; ({ const Value t93055[] = {S37_45630, get(v_45632, NM(0), SITE(60343))}; invoke(t93054, NM(1385), SITE(60344), t93055, uint32_t(2)); }); }), TX(5178), Value(81.0), Value(6.4), TX(265), Value(20.0)}; invoke(t93052, NM(552), SITE(60345), t93053, uint32_t(8)); }); });
(void)({ const Value t93056 = p_45629; ({ const Value t93057[] = {Value(0.0), Value(0.0), Value(13.0), TX(5168)}; invoke(t93056, NM(231), SITE(60346), t93057, uint32_t(4)); }); });
(void)({ const Value t93058 = p_45629; ({ const Value t93059[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5296)}; invoke(t93058, NM(47), SITE(60347), t93059, uint32_t(5)); }); });
(void)({ const Value t93060[] = {p_45629, get(v_45632, NM(899), SITE(60348)), Value(118.0), Value(2.0), Value(24.0), TX(5861), Value(28.0)}; call(G.num2_135, undefined, t93060, uint32_t(7)); });
(void)({ const Value t93061 = p_45629; ({ const Value t93062[] = {get(v_45632, NM(2517), SITE(60349)), Value(118.0), Value(19.0), Value(8.0), TX(5859)}; invoke(t93061, NM(37), SITE(60350), t93062, uint32_t(5)); }); });
for (Walk t93063(listed({listed({Value((-18.0)), ({ const Value t93065[] = {t_45633}; call(G.oilT_117, undefined, t93065, uint32_t(1)); }), Value(less(get(t_45633, NM(2323), SITE(60351)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t93066[] = {t_45633}; call(G.water_118, undefined, t93066, uint32_t(1)); }), Value(less(get(t_45633, NM(2515), SITE(60352)), Value(108.0), 1))})})); t93063.next();) { const Value t93064 = listOf(t93063.now()); Value y_45634 = element(t93064, 0.0); Value f3_45635 = element(t93064, 1.0); Value hot3_45636 = element(t93064, 2.0);
{ double i_45637 = 0.0;
for (; (i_45637 < 7.0); (i_45637 = (i_45637 + 1.0))) {
(void)({ const Value t93068 = p_45629; ({ const Value t93069[] = {Value(((-133.0) + (i_45637 * 4.6))), Value((num(y_45634) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_45637 / 7.0)), f3_45635, 0) ? (truthy(hot3_45636) ? TX(5137) : TX(5862)) : TX(5863))}; invoke(t93068, NM(214), SITE(60353), t93069, uint32_t(5)); }); });
} }
}
return undefined;
}
// back 4922
Value w6572(const Call& c) { Globals& G = *now_; (void)c;     Value p_45721 = c[0]; Value S37_45722 = c[1]; 
(void)({ const Value t93360 = p_45721; ({ const Value t93361[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5446), TX(5926), Value(1.4)}; invoke(t93360, NM(278), SITE(60530), t93361, uint32_t(5)); }); });
(void)({ const Value t93362 = p_45721; ({ const Value t93363[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5185)}; invoke(t93362, NM(278), SITE(60531), t93363, uint32_t(3)); }); });
(void)({ const Value t93364 = p_45721; ({ const Value t93365[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t93366 = p_45721; ({ const Value t93367[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t93366, NM(1699), SITE(60532), t93367, uint32_t(3)); }); })}; invoke(t93364, NM(231), SITE(60533), t93365, uint32_t(4)); }); });
(void)({ const Value t93368 = p_45721; ({ const Value t93369[] = {Value(73.0), Value(16.0), Value(58.0), TX(5927), TX(5928)}; invoke(t93368, NM(683), SITE(60534), t93369, uint32_t(5)); }); });
(void)({ const Value t93370 = p_45721; ({ const Value t93371[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t93372 = p_45721; ({ const Value t93373[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t93372, NM(1699), SITE(60535), t93373, uint32_t(3)); }); })}; invoke(t93370, NM(231), SITE(60536), t93371, uint32_t(4)); }); });
(void)({ const Value t93374 = p_45721; ({ const Value t93375[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(5929), TX(5930)}; invoke(t93374, NM(683), SITE(60537), t93375, uint32_t(5)); }); });
(void)({ const Value t93376 = p_45721; ({ const Value t93377[] = {S37_45722, get(S37_45722, NM(1097), SITE(60538)), get(S37_45722, NM(288), SITE(60539)), Value(84.0), Value(7.0), TX(5931)}; invoke(t93376, NM(901), SITE(60540), t93377, uint32_t(6)); }); });
(void)({ const Value t93378 = p_45721; ({ const Value t93379[] = {S37_45722, Value(88.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5932), TX(5932), TX(5933)})})}; invoke(t93378, NM(2509), SITE(60541), t93379, uint32_t(3)); }); });
(void)({ const Value t93380 = p_45721; ({ const Value t93381[] = {S37_45722, Value(62.0), Value(14.0), TX(5932), made(SHAPE(1112), {({ Obj* t93382 = object(2); copyInto(t93382, G.SANS_128); t93382->put(NM(2485), Value(0.14)); Value{t93382}; }), TX(5931)})}; invoke(t93380, NM(2510), SITE(60542), t93381, uint32_t(5)); }); });
(void)({ const Value t93383 = p_45721; ({ const Value t93384[] = {add(add(TX(5899), get(S37_45722, NM(2511), SITE(60543))), TX(5084)), Value((-36.0)), Value(30.0), Value(8.0), TX(5477), made(SHAPE(1062), {Value(1.0)})}; invoke(t93383, NM(596), SITE(60544), t93384, uint32_t(6)); }); });
(void)({ const Value t93385 = p_45721; ({ const Value t93386[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(5934), TX(5935)}; invoke(t93385, NM(269), SITE(60545), t93386, uint32_t(7)); }); });
for (Walk t93387(listed({listed({Value((-12.0)), TX(1891), TX(932)}), listed({Value(45.0), TX(1623), TX(1893)})})); t93387.next();) { const Value t93388 = listOf(t93387.now()); Value y_45723 = element(t93388, 0.0); Value hi_45724 = element(t93388, 1.0); Value lo_45725 = element(t93388, 2.0);
{
{ double i_45726 = 0.0;
for (; (i_45726 <= 4.0); (i_45726 = (i_45726 + 1.0))) {
{
Value an2_45727 = ({ const Value t93390[] = {Value((62.0 + (i_45726 * 14.0)))}; call(G.clk_99, undefined, t93390, uint32_t(1)); }); double c2_45728 = std::cos(num(an2_45727)); double q2_45729 = std::sin(num(an2_45727));
(void)({ const Value t93391 = p_45721; ({ const Value t93392[] = {(({ double t93393 = i_45726; (t93393 == (less(y_45723, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(5931) : TX(5932)), Value((truthy(Jmod(i_45726, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_45728 * 34.0))), add(y_45723, Value((q2_45729 * 34.0))), Value((75.0 + (c2_45728 * 43.0))), add(y_45723, Value((q2_45729 * 43.0)))}; invoke(t93391, NM(48), SITE(60546), t93392, uint32_t(6)); }); });
}
} }
(void)({ const Value t93394 = p_45721; ({ const Value t93395[] = {hi_45724, Value(91.0), Value((num(y_45723) - 18.0)), Value(7.6), TX(5932), made(SHAPE(1127), {Value(700.0)})}; invoke(t93394, NM(37), SITE(60547), t93395, uint32_t(6)); }); });
(void)({ const Value t93396 = p_45721; ({ const Value t93397[] = {lo_45725, Value(91.0), add(y_45723, Value(18.0)), Value(7.6), TX(5932), made(SHAPE(1127), {Value(700.0)})}; invoke(t93396, NM(37), SITE(60548), t93397, uint32_t(6)); }); });
}
}
return undefined;
}
// max 5294
Value w6596(const Call& c) { (void)c;     Value r_45860 = c[0]; 
return Value((less(r_45860, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// live 5326
Value w6601(const Call& c) { Globals& G = *now_; (void)c;     Value p_45876 = c[0]; Value S37_45877 = c[1]; Value D9_45878 = c[2]; Value v_45879 = c[3]; 
(void)({ const Value t94001 = p_45876; ({ const Value t94002[] = {get(v_45879, NM(35), SITE(60927)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t94003 = v_45879; ({ const Value t94004[] = {TX(6042), TX(5349)}; invoke(t94003, NM(239), SITE(60928), t94004, uint32_t(2)); }); }), ({ Obj* t94005 = object(2); copyInto(t94005, G.AIR2_133); t94005->put(NM(2461), Value(16.0)); Value{t94005}; })}; invoke(t94001, NM(2508), SITE(60929), t94002, uint32_t(6)); }); });
(void)({ const Value t94006 = p_45876; ({ const Value t94007[] = {get(v_45879, NM(899), SITE(60930)), Value(1.0), Value(86.5), Value(15.0), TX(6042), ({ Obj* t94008 = object(2); copyInto(t94008, G.AIR2_133); t94008->put(NM(2461), Value(46.0)); Value{t94008}; })}; invoke(t94006, NM(2508), SITE(60931), t94007, uint32_t(6)); }); });
(void)({ const Value t94009 = p_45876; ({ const Value t94010[] = {get(v_45879, NM(2517), SITE(60932)), Value(38.0), Value(87.5), Value(7.6), TX(6043), made(SHAPE(1115), {Value(23.0)})}; invoke(t94009, NM(37), SITE(60933), t94010, uint32_t(6)); }); });
(void)({ const Value t94011 = p_45876; ({ const Value t94012[] = {Value(0.0), Value((-11.0)), ({ const Value t94013 = p_45876; ({ const Value t94014[] = {S37_45877, get(v_45879, NM(0), SITE(60934))}; invoke(t94013, NM(1385), SITE(60935), t94014, uint32_t(2)); }); }), TX(5253), Value(72.0), Value(7.0), TX(6044), Value(24.0)}; invoke(t94011, NM(552), SITE(60936), t94012, uint32_t(8)); }); });
(void)({ const Value t94015 = p_45876; ({ const Value t94016[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6045)}; invoke(t94015, NM(231), SITE(60937), t94016, uint32_t(4)); }); });
(void)({ const Value t94017 = p_45876; ({ const Value t94018[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6046)}; invoke(t94017, NM(231), SITE(60938), t94018, uint32_t(4)); }); });
return undefined;
}
// function 6220
Value w6697(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46306 = c.fn->held_()[0]; const Value S37_46304 = c.fn->held_()[1]; const Value p_46303 = c.fn->held_()[2];  Value i_46308 = c[0]; Value f4_46309 = c[1]; 
if (truthy(({ const Value t95301 = v_46306; ({ const Value t95302[] = {Value((num(f4_46309) * num(get(S37_46304, NM(288), SITE(61774)))))}; invoke(t95301, NM(204), SITE(61775), t95302, uint32_t(1)); }); }))) {
(void)({ const Value t95303 = self; ({ const Value t95304[] = {p_46303, f4_46309, (({ double t95305 = (num(f4_46309) * num(get(S37_46304, NM(288), SITE(61776)))); less(Value(t95305), get(S37_46304, NM(1097), SITE(61777)), 3); }) ? TX(6275) : TX(6276))}; invoke(t95303, NM(1602), SITE(61778), t95304, uint32_t(3)); }); });
}
return undefined;
}
// live 6383
Value w6711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46374 = c[0]; Value S37_46375 = c[1]; Value D9_46376 = c[2]; Value v_46377 = c[3]; 
(void)({ const Value t95521 = self; ({ const Value t95522[] = {p_46374, S37_46375, Value(function(w6712, "", 1, {v_46377, S37_46375}, 2))}; invoke(t95521, NM(175), SITE(61928), t95522, uint32_t(3)); }); });
(void)({ const Value t95523 = p_46374; ({ const Value t95524[] = {get(v_46377, NM(899), SITE(61929)), Value((-2.0)), Value(18.0), Value(46.0), TX(6310), TX(6309), made(SHAPE(1116), {Value(3.0), Value(96.0)})}; invoke(t95523, NM(2516), SITE(61930), t95524, uint32_t(7)); }); });
(void)({ const Value t95525 = p_46374; ({ const Value t95526[] = {get(v_46377, NM(2517), SITE(61931)), Value(80.0), Value(36.0), Value(9.4), TX(6306), made(SHAPE(1115), {Value(40.0)})}; invoke(t95525, NM(37), SITE(61932), t95526, uint32_t(6)); }); });
(void)({ const Value t95527 = p_46374; ({ const Value t95528[] = {get(v_46377, NM(35), SITE(61933)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t95529 = v_46377; ({ const Value t95530[] = {TX(6310), TX(6311)}; invoke(t95529, NM(239), SITE(61934), t95530, uint32_t(2)); }); }), TX(6309)}; invoke(t95527, NM(2516), SITE(61935), t95528, uint32_t(6)); }); });
Value t_46378 = get(v_46377, NM(122), SITE(61936));
for (Walk t95531(listed({listed({Value((-110.0)), ({ const Value t95533[] = {t_46378}; call(G.oilT_117, undefined, t95533, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t95534[] = {t_46378, D9_46376}; call(G.fuel_119, undefined, t95534, uint32_t(2)); })})})); t95531.next();) { const Value t95532 = listOf(t95531.now()); Value x_46380 = element(t95532, 0.0); Value f3_46381 = element(t95532, 1.0);
(void)({ const Value t95535[] = {Value(12.0), Value(function(w6713, "", 2, {p_46374, x_46380, v_46377, f3_46381}, 2))}; call(G.rowOf_137, undefined, t95535, uint32_t(2)); });
}
return undefined;
}
// on 7063
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     Value p_46758 = c[0]; Value v_46759 = c[1]; 
(void)({ const Value t96342[] = {p_46758, v_46759, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5862), TX(5859), Value(2.9)}; call(G.TEMPS_178, undefined, t96342, uint32_t(8)); });
return undefined;
}
// set 7483
Value w6836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46934 = c[0]; Value spec_46935 = c[1]; Value t96664 = c[2]; if (t96664.undef()) t96664 = Value(1.0); Value limiter_46936 = t96664; Value C5_46937 = c[3]; 
Value key7_46938 = ({ const Value t96671 = listed({car3_46934, ({ Value t96666; t96666 = ({ const Value t96667 = spec_46935; if (t96667.none()) goto L96665; get(t96667, NM(1845), SITE(63083)); }); L96665: t96666; }), limiter_46936, ({ Value t96669; t96669 = ({ const Value t96670 = spec_46935; if (t96670.none()) goto L96668; get(t96670, NM(1851), SITE(63084)); }); L96668: t96669; })}); invoke(t96671, NM(17), SITE(63085), nullptr, uint32_t(0)); });
if (equal(key7_46938, get(self, NM(193), SITE(63086)))) {
return undefined;
}
(void)({ const Value t96672 = key7_46938; set(self, NM(193), t96672, SITE(63087)); t96672; });
(void)({ const Value t96673 = car3_46934; set(self, NM(930), t96673, SITE(63088)); t96673; });
(void)({ const Value t96675 = ({ const Value t96674 = spec_46935; truthy(t96674) ? t96674 : Value(object()); }); set(self, NM(2211), t96675, SITE(63089)); t96675; });
Value red_46939 = ({ const Value t96680 = ({ const Value t96679 = ({ Value t96677; t96677 = ({ const Value t96678 = spec_46935; if (t96678.none()) goto L96676; get(t96678, NM(1845), SITE(63090)); }); L96676: t96677; }); truthy(t96679) ? t96679 : Value(6500.0); }); set(self, NM(1097), t96680, SITE(63091)); t96680; });
(void)({ const double t96681 = 1.0; set(self, NM(1273), Value(t96681), SITE(63092)); t96681; });
(void)({ const double t96682 = 0.0; set(self, NM(608), Value(t96682), SITE(63093)); t96682; });
(void)({ const Value t96684 = ({ const Value t96683[] = {car3_46934}; call(G.norm_183, undefined, t96683, uint32_t(1)); }); set(self, NM(171), t96684, SITE(63094)); t96684; });
if (truthy(get(self, NM(94), SITE(63095)))) {
{
Value D9_46940 = ({ const Value t96685 = self; ({ const Value t96686[] = {car3_46934, C5_46937}; invoke(t96685, NM(94), SITE(63096), t96686, uint32_t(2)); }); }); Value n3_46941 = get(D9_46940, NM(913), SITE(63097)); Value gone2_46942 = element(get(self, NM(171), SITE(63098)), n3_46941); Value small11_46943 = ({ const Value t96687 = get(self, NM(171), SITE(63099)); ({ const Value t96688[] = {Value(function(w6837, "", 1, {gone2_46942}, 2))}; invoke(t96687, NM(500), SITE(63100), t96688, uint32_t(1)); }); });
if ((equal(({ Value t96690; t96690 = ({ const Value t96691 = gone2_46942; if (t96691.none()) goto L96689; get(t96691, NM(135), SITE(63101)); }); L96689: t96690; }), TX(5104)) && less(small11_46943, Value(0.0), 3))) {
{
const Value t96692 = element(get(self, NM(171), SITE(63102)), small11_46943); needObject(t96692); Value x_46945 = get(t96692, NM(7), SITE(63103)); Value y_46946 = get(t96692, NM(8), SITE(63104)); Value Y_46947 = get(t96692, NM(241), SITE(63105)); Value r_46948 = get(t96692, NM(126), SITE(63106));
(void)({ Value t96695 = get(self, NM(171), SITE(63109)); ({ const Value t96694 = ({ Obj* t96693 = object(8); copyInto(t96693, gone2_46942); t96693->put(NM(7), x_46945); t96693->put(NM(8), y_46946); t96693->put(NM(241), Y_46947); t96693->put(NM(126), r_46948); t96693->put(NM(2553), listed({element(get(gone2_46942, NM(2553), SITE(63107)), 0.0), Value(40.0), element(get(gone2_46942, NM(2553), SITE(63108)), 2.0), Value(40.0)})); t96693->put(NM(2536), Value(0.0)); t96693->put(NM(744), Value(0.0)); Value{t96693}; }); put(t96695, small11_46943, t96694); t96694; }); });
}
}
(void)({ const Value t96698 = ({ const Value t96696 = get(self, NM(171), SITE(63110)); ({ const Value t96697[] = {Value(function(w6838, "", 2, {n3_46941, D9_46940}, 2))}; invoke(t96696, NM(52), SITE(63111), t96697, uint32_t(1)); }); }); set(self, NM(171), t96698, SITE(63112)); t96698; });
}
}
(void)({ const Value t96701 = ({ const Value t96699 = get(self, NM(171), SITE(63113)); ({ const Value t96700[] = {Value(function(w6839, "", 1, {}, 2))}; invoke(t96699, NM(55), SITE(63114), t96700, uint32_t(1)); }); }); set(self, NM(204), t96701, SITE(63115)); t96701; });
(void)({ const double t96702 = (std::ceil(((num(red_46939) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t96702), SITE(63116)); t96702; });
(void)({ const Value t96704 = ({ const Value t96703 = element(G.RED_147, car3_46934); truthy(t96703) ? t96703 : red_46939; }); set(self, NM(1097), t96704, SITE(63117)); t96704; });
for (Walk t96705(get(self, NM(171), SITE(63118))); t96705.next();) { Value c2_46952 = t96705.now();
{
(void)({ const double t96707 = ({ const double t96706 = 0.0; set(c2_46952, NM(983), Value(t96706), SITE(63119)); t96706; }); set(c2_46952, NM(2556), Value(t96707), SITE(63120)); t96707; });
if (equal(get(c2_46952, NM(135), SITE(63121)), TX(5103))) {
{
Value top2_46953 = get(c2_46952, NM(288), SITE(63122)); Value major_46954 = ({ const Value t96708 = get(c2_46952, NM(2534), SITE(63123)); truthy(t96708) ? t96708 : Value(1000.0); });
double need3_46955 = ((num(red_46939) * Jmax(1.0, Jmin(num(limiter_46936), 1.2))) * 1.015);
if (less(Value(need3_46955), top2_46953, 1)) {
{
(void)(top2_46953 = Value(({ double t96709 = std::ceil(((need3_46955 * 1.02) / num(major_46954))); (t96709 * num(major_46954)); })));
(void)({ const Value t96710 = null; set(c2_46952, NM(335), t96710, SITE(63124)); t96710; });
}
}
if (less(red_46939, Value((num(top2_46953) * 0.5)), 0)) {
(void)(top2_46953 = Value(({ double t96713 = (num(major_46954) * 2.0); Jmax(t96713, ({ double t96712 = std::ceil(({ double t96711 = (num(red_46939) * 1.3); (t96711 / num(major_46954)); })); (t96712 * num(major_46954)); })); })));
}
while ((({ Value t96714 = top2_46953; (num(t96714) / num(major_46954)); }) > 17.0)) {
(void)(major_46954 = Value((num(major_46954) * 2.0)));
}
(void)({ const Value t96715 = global(NM(50), SITE(63125)); ({ const Value t96716[] = {c2_46952, made(SHAPE(1200), {top2_46953, Value(0.0), major_46954, ({ const Value t96717 = get(c2_46952, NM(2511), SITE(63126)); truthy(t96717) ? t96717 : Value(1000.0); }), red_46939})}; invoke(t96715, NM(427), SITE(63127), t96716, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t96718 = self; invoke(t96718, NM(865), SITE(63128), nullptr, uint32_t(0)); });
return undefined;
}
// zOf 8496
Value w6967(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47489 = c[0]; Value at14_47490 = c[1]; Value dir_47491 = c[2]; 
return (less(dir_47491, Value(0.0), 1) ? Value(({ double t98182 = G.OURS_230; (t98182 + (G.LANE_229 * num(at14_47490))); })) : ({ Value t98185 = ({ const Value t98183[] = {q2_47489}; call(G.base_236, undefined, t98183, uint32_t(1)); }); add(t98185, Value(({ double t98184 = G.LANE_229; (t98184 * ((-num(at14_47490)) - 1.0)); }))); }));
}
// both 8820
Value w6994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_47597 = c[0]; Value k_47598 = c[1]; Value w_47599 = c[2]; Value at14_47600 = c[3]; Value len2_47601 = c[4]; Value dt_47602 = c[5]; 
double need3_47603 = ((equal(gap3_47597, null) || !truthy(get(self, NM(101), SITE(64719)))) ? 1.0 : (less(gap3_47597, Value(0.0), 1) ? ({ double t98501 = ((num(w_47599) * (1.0 - num(at14_47600))) - 14.0); (t98501 / Jmax(1.0, (num(gap3_47597) * num(k_47598)))); }) : ({ double t98502 = ((num(w_47599) * num(at14_47600)) - 14.0); (t98502 / Jmax(1.0, ((num(len2_47601) - num(gap3_47597)) * num(k_47598)))); }))); Value R3_47604 = ({ const Value t98504 = self; Value t98503 = get(t98504, NM(90), SITE(64720)); if (!truthy(t98503)) { t98503 = made(SHAPE(1220), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t98504, NM(90), t98503, SITE(64721)); } t98503; });
if ((need3_47603 < 0.5)) {
(void)({ const bool t98505 = false; set(R3_47604, NM(1444), Value(t98505), SITE(64722)); t98505; });
} else {
if ((need3_47603 > 0.66)) {
(void)({ const bool t98506 = true; set(R3_47604, NM(1444), Value(t98506), SITE(64723)); t98506; });
}
}
double goal_47605 = (((need3_47603 >= 1.0) || !truthy(get(R3_47604, NM(1444), SITE(64724)))) ? 1.0 : Jmax(0.62, need3_47603));
if (((less(Value(goal_47605), get(R3_47604, NM(504), SITE(64725)), 0) || less(Value(goal_47605), add(get(R3_47604, NM(504), SITE(64726)), Value(0.1)), 1)) || ((goal_47605 == 1.0) && ((need3_47603 > 1.12) || !truthy(get(R3_47604, NM(1444), SITE(64727))))))) {
(void)({ const double t98507 = goal_47605; set(R3_47604, NM(504), Value(t98507), SITE(64728)); t98507; });
}
Value to_47606 = get(R3_47604, NM(504), SITE(64729));
if (!truthy(get(self, NM(101), SITE(64730)))) {
{
(void)({ const double t98508 = 1.0; set(get(self, NM(90), SITE(64731)), NM(7), Value(t98508), SITE(64732)); t98508; });
(void)({ const double t98509 = 0.0; set(get(self, NM(90), SITE(64733)), NM(167), Value(t98509), SITE(64734)); t98509; });
}
} else {
(void)({ const Value t98510[] = {get(self, NM(90), SITE(64735)), to_47606, Value(1.8), ({ const Value t98511[] = {dt_47602, Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t98511, uint32_t(3)); })}; call(G.spring_277, undefined, t98510, uint32_t(4)); });
}
return get(get(self, NM(90), SITE(64736)), NM(7), SITE(64737));
}
// warm 9149
Value w7016(const Call& c) { (void)c;     Value t_47910 = c[0]; 
return Value((Jmod(num(get(t_47910, NM(58), SITE(65135))), 2.0) < 1.0));
}
// stroke 11011
Value w7102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_48227 = c[0]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
if (equal(q2_48227, ({ 0.0; undefined; }))) { (void)({ const Value t99423 = get(G.P2_406, NM(163), SITE(65441)); ({ const Value t99424[] = {self}; invoke(t99423, NM(226), SITE(65442), t99424, uint32_t(1)); }); });
 } else { (void)({ const Value t99425 = get(G.P2_406, NM(163), SITE(65443)); ({ const Value t99426[] = {self, q2_48227}; invoke(t99425, NM(226), SITE(65444), t99426, uint32_t(2)); }); });
 }
return undefined;
}
// Y 11634
double f7150(Value b_48404, Value y_48396, Value m3_48397) { 
return (num(y_48396) - (num(b_48404) * num(m3_48397)));
}
Value w7150(const Call& c) { (void)c; const Value y_48396 = c.fn->held_()[0]; const Value m3_48397 = c.fn->held_()[1]; return Value(f7150(c[0], y_48396, m3_48397)); }
// run2 11944
Value w7171(const Call& c) { (void)c;     Value K_48606 = c[0]; Value P14_48607 = c[1]; Value v_48608 = c[2]; Value ph_48609 = c[3]; Value dir_48610 = c[4]; 
return Value((num(dir_48610) * ({ double t100385 = Jmod(num(add(Value(Jmod(({ double t100384 = (num(get(K_48606, NM(123), SITE(66164))) * num(v_48608)); (t100384 + (num(ph_48609) * num(P14_48607))); }), num(P14_48607))), P14_48607)), num(P14_48607)); (t100385 - (num(P14_48607) / 2.0)); })));
}
// q2 13576
Value f7309(Value l_49403, Value f3_49404, Value c2_49388, Value X_49392, Value m3_49391, Value y_49393) { 
(void)({ const Value t102311 = c2_49388; invoke(t102311, NM(159), SITE(67397), nullptr, uint32_t(0)); });
(void)({ const Value t102312 = l_49403; ({ const Value t102313[] = {Value(function(w7310, "", 2, {c2_49388, X_49392, m3_49391, y_49393}, 2))}; invoke(t102312, NM(21), SITE(67398), t102313, uint32_t(1)); }); });
(void)({ const Value t102314 = c2_49388; invoke(t102314, NM(164), SITE(67399), nullptr, uint32_t(0)); });
(void)({ const Value t102315 = f3_49404; set(c2_49388, NM(25), t102315, SITE(67400)); t102315; });
(void)({ const Value t102316 = c2_49388; invoke(t102316, NM(161), SITE(67401), nullptr, uint32_t(0)); });
(void)({ const Value t102317 = c2_49388; invoke(t102317, NM(163), SITE(67402), nullptr, uint32_t(0)); });
return undefined;
}
// land_ 13998
Value w7348(const Call& c) { (void)c;     Value K_49667 = c[0]; Value z_49668 = c[1]; Value q2_49669 = c[2]; Value t102986 = c[3]; if (t102986.undef()) t102986 = Value(1.0); Value a2_49670 = t102986; 
return ({ const Value t102987 = K_49667; ({ const Value t102988[] = {({ const Value t102989 = K_49667; ({ const Value t102990[] = {z_49668, ({ const Value t102991 = K_49667; ({ const Value t102992[] = {({ const Value t102993 = get(K_49667, NM(171), SITE(67872)); ({ const Value t102994[] = {q2_49669}; invoke(t102993, NM(267), SITE(67873), t102994, uint32_t(1)); }); }), a2_49670}; invoke(t102991, NM(281), SITE(67874), t102992, uint32_t(2)); }); })}; invoke(t102989, NM(284), SITE(67875), t102990, uint32_t(2)); }); })}; invoke(t102987, NM(233), SITE(67876), t102988, uint32_t(1)); }); });
}
// wedding 14526
Value w7373(const Call& c) { Globals& G = *now_; (void)c;     Value K_49860 = c[0]; Value q2_49861 = c[1]; Value T4_49862 = c[2]; 
const Value t103675 = K_49860; needObject(t103675); Value c2_49863 = get(t103675, NM(128), SITE(68396));
double n3_49864 = 7.0;
(void)({ const Value t103676 = K_49860; ({ const Value t103677[] = {get(q2_49861, NM(77), SITE(68397)), get(q2_49861, NM(108), SITE(68398)), made(SHAPE(1261), {TX(6546), TX(6546), TX(79), Value(1.0)})}; invoke(t103676, NM(125), SITE(68399), t103677, uint32_t(3)); }); });
const Value t103680 = listOf(({ const Value t103678 = T4_49862; ({ const Value t103679[] = {add(get(q2_49861, NM(77), SITE(68400)), Value(0.8))}; invoke(t103678, NM(53), SITE(68401), t103679, uint32_t(1)); }); })); Value x_49865 = element(t103680, 0.0); Value y_49866 = element(t103680, 1.0); Value m3_49867 = get(T4_49862, NM(235), SITE(68402));
(void)({ const Value t103683 = ({ const Value t103681 = T4_49862; ({ const Value t103682[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t103681, NM(161), SITE(68403), t103682, uint32_t(1)); }); }); set(c2_49863, NM(25), t103683, SITE(68404)); t103683; });
(void)({ const Value t103684 = get(T4_49862, NM(239), SITE(68405)); set(c2_49863, NM(158), t103684, SITE(68406)); t103684; });
(void)({ const double t103685 = 0.8; set(c2_49863, NM(162), Value(t103685), SITE(68407)); t103685; });
(void)({ const Value t103686 = c2_49863; invoke(t103686, NM(159), SITE(68408), nullptr, uint32_t(0)); });
(void)({ const Value t103687 = c2_49863; ({ const Value t103688[] = {Value((num(x_49865) - (0.14 * num(m3_49867)))), Value((num(y_49866) - (1.4 * num(m3_49867))))}; invoke(t103687, NM(166), SITE(68409), t103688, uint32_t(2)); }); });
(void)({ const Value t103689 = c2_49863; ({ const Value t103690[] = {add(x_49865, Value((0.14 * num(m3_49867)))), Value((num(y_49866) - (1.4 * num(m3_49867))))}; invoke(t103689, NM(165), SITE(68410), t103690, uint32_t(2)); }); });
(void)({ const Value t103691 = c2_49863; ({ const Value t103692[] = {add(x_49865, Value((0.55 * num(m3_49867)))), y_49866}; invoke(t103691, NM(165), SITE(68411), t103692, uint32_t(2)); }); });
(void)({ const Value t103693 = c2_49863; ({ const Value t103694[] = {Value((num(x_49865) - (0.55 * num(m3_49867)))), y_49866}; invoke(t103693, NM(165), SITE(68412), t103694, uint32_t(2)); }); });
(void)({ const Value t103695 = c2_49863; invoke(t103695, NM(164), SITE(68413), nullptr, uint32_t(0)); });
(void)({ const Value t103696 = c2_49863; invoke(t103696, NM(161), SITE(68414), nullptr, uint32_t(0)); });
(void)({ const Value t103697 = c2_49863; invoke(t103697, NM(163), SITE(68415), nullptr, uint32_t(0)); });
(void)({ const Value t103700 = ({ const Value t103698 = T4_49862; ({ const Value t103699[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t103698, NM(161), SITE(68416), t103699, uint32_t(1)); }); }); set(c2_49863, NM(25), t103700, SITE(68417)); t103700; });
(void)({ const Value t103701 = c2_49863; invoke(t103701, NM(159), SITE(68418), nullptr, uint32_t(0)); });
(void)({ const Value t103702 = c2_49863; ({ const Value t103703[] = {x_49865, Value((num(y_49866) - (1.58 * num(m3_49867)))), Value((0.13 * num(m3_49867))), Value(0.0), Value(G.TAU11_539)}; invoke(t103702, NM(175), SITE(68419), t103703, uint32_t(5)); }); });
(void)({ const Value t103704 = c2_49863; invoke(t103704, NM(161), SITE(68420), nullptr, uint32_t(0)); });
{ double j_49868 = 0.0;
for (; (j_49868 < n3_49864); (j_49868 = (j_49868 + 1.0))) {
(void)({ const Value t103706 = K_49860; ({ const Value t103707[] = {({ Value t103708 = get(q2_49861, NM(77), SITE(68421)); add(t103708, Value(((j_49868 < 3.0) ? ((-2.0) - (j_49868 * 0.9)) : (1.0 + (j_49868 * 0.8))))); }), get(q2_49861, NM(108), SITE(68422)), ({ Obj* t103709 = object(5); copyInto(t103709, ({ const Value t103710 = K_49860; ({ const Value t103711[] = {({ Value t103712 = get(q2_49861, NM(110), SITE(68423)); add(t103712, Value(j_49868)); })}; invoke(t103710, NM(353), SITE(68424), t103711, uint32_t(1)); }); })); t103709->put(NM(113), ((Jmod(j_49868, 3.0) == 1.0) ? TX(959) : TX(61))); t103709->put(NM(57), ((Jmod(j_49868, 3.0) == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t103709->put(NM(114), Value(((j_49868 < 3.0) ? 1.0 : (-1.0)))); t103709->put(NM(135), Value(((j_49868 == 5.0) ? 0.65 : 1.0))); Value{t103709}; })}; invoke(t103706, NM(125), SITE(68425), t103707, uint32_t(3)); }); });
} }
(void)({ const Value t103713 = K_49860; ({ const Value t103714[] = {made(SHAPE(1262), {TX(205), Value((num(get(q2_49861, NM(77), SITE(68426))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6547), Value(0.0), Value(1.0)}), get(q2_49861, NM(108), SITE(68427)), get(T4_49862, NM(1435), SITE(68428))}; invoke(t103713, NM(1476), SITE(68429), t103714, uint32_t(3)); }); });
return undefined;
}
// settlement 15353
Value w7416(const Call& c) { Globals& G = *now_; (void)c;     Value K_50194 = c[0]; Value i_50195 = c[1]; Value T4_50196 = c[2]; 
double n3_50197 = (4.0 + double(i32((num(({ const Value t104750 = T4_50196; ({ const Value t104751[] = {Value(1.0)}; invoke(t104750, NM(126), SITE(69189), t104751, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_50198 = double(i32((num(({ const Value t104752 = T4_50196; ({ const Value t104753[] = {Value(2.0)}; invoke(t104752, NM(126), SITE(69190), t104753, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_50199 = 0.0;
for (; (e_50199 < n3_50197); (e_50199 = (e_50199 + 1.0))) {
{
Value P14_50200 = f126(K_50194, T4_50196, made(SHAPE(1268), {Value(((e_50199 - (n3_50197 / 2.0)) * 16.5)), Value(1.0)})); Value s2_50201 = ({ Value t104755 = get(i_50195, NM(106), SITE(69191)); add(t104755, Value((e_50199 * 7.0))); }); Value wall4_50202 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_50198);
(void)({ const Value t104756 = P14_50200; ({ const Value t104757[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_50202, G.TILE_398, Value(1.6)}; invoke(t104756, NM(151), SITE(69192), t104757, uint32_t(8)); }); });
(void)({ const Value t104758 = P14_50200; ({ const Value t104759[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_50198) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_50202)}; invoke(t104758, NM(245), SITE(69193), t104759, uint32_t(2)); }); });
(void)({ const Value t104760 = P14_50200; ({ const Value t104761[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_50201, made(SHAPE(30), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t104760, NM(254), SITE(69194), t104761, uint32_t(10)); }); });
(void)({ const Value t104762 = P14_50200; ({ const Value t104763[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_50201, Value(1.0))}; invoke(t104762, NM(254), SITE(69195), t104763, uint32_t(9)); }); });
(void)({ const Value t104764 = P14_50200; ({ const Value t104765[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t104764, NM(82), SITE(69196), t104765, uint32_t(5)); }); });
(void)({ const Value t104766 = P14_50200; ({ const Value t104767[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t104766, NM(82), SITE(69197), t104767, uint32_t(5)); }); });
if ((less(({ const Value t104768[] = {s2_50201, Value(3.0)}; call(G.hash_226, undefined, t104768, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_50194, NM(243), SITE(69198))))) {
(void)({ const Value t104769 = P14_50200; ({ const Value t104770[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t104771[] = {get(get(K_50194, NM(120), SITE(69199)), NM(104), SITE(69200)), Value(14.0), Value(6.0)}; call(G.ease_225, undefined, t104771, uint32_t(3)); })))), Value(5.0)}; invoke(t104769, NM(260), SITE(69201), t104770, uint32_t(7)); }); });
}
if (less(get(T4_50196, NM(235), SITE(69202)), Value(1.6), 1)) {
(void)({ const Value t104772 = P14_50200; ({ const Value t104773[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t104772, NM(245), SITE(69203), t104773, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// sailboats 15996
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value K_50562 = c[0]; Value i_50563 = c[1]; Value T4_50564 = c[2]; 
Value R3_50565 = ({ const Value t105890[] = {K_50562}; call(G.river2_571, undefined, t105890, uint32_t(1)); });
if ((!truthy(R3_50565) || less(get(get(K_50562, NM(171), SITE(69861)), NM(203), SITE(69862)), Value(0.97), 1))) {
return undefined;
}
double n3_50566 = (3.0 + double(i32((num(({ const Value t105891 = T4_50564; ({ const Value t105892[] = {Value(1.0)}; invoke(t105891, NM(126), SITE(69863), t105892, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_50567 = (1.0 - num(({ const Value t105893[] = {get(get(K_50562, NM(171), SITE(69864)), NM(203), SITE(69865)), Value(0.45), Value(0.95)}; call(G.ease_225, undefined, t105893, uint32_t(3)); })));
{ double e_50568 = 0.0;
for (; (e_50568 < n3_50566); (e_50568 = (e_50568 + 1.0))) {
{
Value z_50569 = ({ Value t105898 = get(i_50563, NM(108), SITE(69866)); add(t105898, Value(({ double t105897 = (22.0 * (num(({ const Value t105895 = T4_50564; ({ const Value t105896[] = {Value(2.0), Value(e_50568)}; invoke(t105895, NM(126), SITE(69867), t105896, uint32_t(2)); }); })) - 0.3)); (t105897 * Jmod(e_50568, 3.0)); }))); }); Value g_50570 = ({ const Value t105899[] = {K_50562, Value((60.0 + (40.0 * num(({ const Value t105900 = T4_50564; ({ const Value t105901[] = {Value(3.0), Value(e_50568)}; invoke(t105900, NM(126), SITE(69868), t105901, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t105902 = T4_50564; ({ const Value t105903[] = {Value(4.0), Value(e_50568)}; invoke(t105902, NM(126), SITE(69869), t105903, uint32_t(2)); }); })), Value((num(({ const Value t105904 = T4_50564; ({ const Value t105905[] = {Value(5.0), Value(e_50568)}; invoke(t105904, NM(126), SITE(69870), t105905, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_401, undefined, t105899, uint32_t(4)); }); Value X_50571 = ({ Value t105907 = ({ Value t105906 = get(i_50563, NM(77), SITE(69871)); add(t105906, Value(((e_50568 - (n3_50566 / 2.0)) * 26.0))); }); add(t105907, get(g_50570, NM(7), SITE(69872))); });
if (({ Value t105910 = ({ const Value t105908 = get(K_50562, NM(78), SITE(69873)); ({ const Value t105909[] = {X_50571, z_50569}; invoke(t105908, NM(53), SITE(69874), t105909, uint32_t(2)); }); }); less(t105910, Value((num(get(R3_50565, NM(422), SITE(69875))) - 0.4)), 1); })) {
continue;
}
double m3_50572 = ({ Value t105911 = get(K_50562, NM(181), SITE(69876)); (num(t105911) / num(add(z_50569, get(K_50562, NM(285), SITE(69877))))); }); Value P14_50573 = ({ Value t105917 = ({ Obj* t105912 = object(4); copyInto(t105912, T4_50564); t105912->put(NM(83), ({ const Value t105913 = K_50562; ({ const Value t105914[] = {X_50571, z_50569}; invoke(t105913, NM(296), SITE(69878), t105914, uint32_t(2)); }); })); t105912->put(NM(8), ({ const Value t105915 = K_50562; ({ const Value t105916[] = {get(R3_50565, NM(422), SITE(69879)), z_50569}; invoke(t105915, NM(297), SITE(69880), t105916, uint32_t(2)); }); })); t105912->put(NM(235), Value(m3_50572)); Value{t105912}; }); f126(K_50562, t105917, made(SHAPE(183), {get(g_50570, NM(114), SITE(69881))})); }); double h4_50574 = (8.0 + (3.0 * num(({ const Value t105918 = T4_50564; ({ const Value t105919[] = {Value(6.0), Value(e_50568)}; invoke(t105918, NM(126), SITE(69882), t105919, uint32_t(2)); }); })))); Value q2_50575 = (less(({ const Value t105921 = T4_50564; ({ const Value t105922[] = {Value(7.0), Value(e_50568)}; invoke(t105921, NM(126), SITE(69883), t105922, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t105920 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t105920, double(i32(e_50568) & i32(1.0))); })); double lean5_50576 = ((0.06 * Jmin(12.0, num(({ const Value t105923 = get(get(K_50562, NM(120), SITE(69884)), NM(319), SITE(69885)); truthy(t105923) ? t105923 : Value(3.0); })))) * 0.5);
(void)({ const Value t105924 = get(K_50562, NM(128), SITE(69886)); invoke(t105924, NM(31), SITE(69887), nullptr, uint32_t(0)); });
(void)({ const Value t105925 = get(K_50562, NM(128), SITE(69888)); const Value t105927 = get(t105925, NM(45), SITE(69889)); const double t105928 = (num(t105927) * (0.25 + (0.75 * calm2_50567))); set(t105925, NM(45), Value(t105928), SITE(69890)); t105928; });
(void)({ const Value t105929 = P14_50573; ({ const Value t105930[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t105929, NM(245), SITE(69891), t105930, uint32_t(2)); }); });
(void)({ const Value t105931 = P14_50573; ({ const Value t105932[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_50576 * 3.0))), Value(h4_50574)})})}), get(P14_50573, NM(239), SITE(69892)), Value(Jmax(0.8, (0.12 * m3_50572)))}; invoke(t105931, NM(246), SITE(69893), t105932, uint32_t(3)); }); });
(void)({ const Value t105933 = P14_50573; ({ const Value t105934[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_50576 * 3.0))), Value((h4_50574 - 0.2))}), listed({Value((-1.6)), Value((h4_50574 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_50575}; invoke(t105933, NM(245), SITE(69894), t105934, uint32_t(2)); }); });
(void)({ const Value t105935 = P14_50573; ({ const Value t105936[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_50576 * 2.6))), Value((h4_50574 * 0.82))}), listed({Value(2.2), Value((h4_50574 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_50575}; invoke(t105935, NM(245), SITE(69895), t105936, uint32_t(2)); }); });
(void)({ const Value t105937 = get(K_50562, NM(128), SITE(69896)); invoke(t105937, NM(38), SITE(69897), nullptr, uint32_t(0)); });
(void)({ const Value t105938[] = {K_50562, P14_50573, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_405, undefined, t105938, uint32_t(5)); });
}
} }
return undefined;
}
// kirk 16288
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50718 = c[0]; Value k_50719 = c[1]; Value wall4_50720 = c[2]; Value roof4_50721 = c[3]; 
double h4_50722 = (13.0 + (Jmod(num(k_50719), 5.0) * 1.4)); double w_50723 = 5.6; double t_50724 = Jmod(num(k_50719), 4.0);
(void)({ const Value t106418 = P14_50718; ({ const Value t106419[] = {Value((w_50723 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_50720, roof4_50721, Value(1.6)}; invoke(t106418, NM(151), SITE(70193), t106419, uint32_t(8)); }); });
(void)({ const Value t106420 = P14_50718; ({ const Value t106421[] = {Value((w_50723 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_50719, made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t106420, NM(254), SITE(70194), t106421, uint32_t(10)); }); });
(void)({ const Value t106422 = P14_50718; ({ const Value t106423[] = {Value(0.0), Value((-1.0)), Value(w_50723), Value((h4_50722 + 1.0)), wall4_50720}; invoke(t106422, NM(82), SITE(70195), t106423, uint32_t(5)); }); });
(void)({ const Value t106424 = P14_50718; ({ const Value t106425[] = {Value(1.9), Value((h4_50722 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_50719, Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.2)})}; invoke(t106424, NM(254), SITE(70196), t106425, uint32_t(10)); }); });
(void)({ const Value t106426 = P14_50718; ({ const Value t106427[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t106426, NM(82), SITE(70197), t106427, uint32_t(6)); }); });
if ((t_50724 == 0.0)) {
(void)({ const Value t106428 = P14_50718; ({ const Value t106429[] = {listed({listed({Value((-0.4)), Value((h4_50722 - 0.2))}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 14.0))}), listed({Value((w_50723 + 0.4)), Value((h4_50722 - 0.2))})}), ({ const Value t106430 = P14_50718; ({ const Value t106431[] = {G.SLATE_397}; invoke(t106430, NM(249), SITE(70198), t106431, uint32_t(1)); }); })}; invoke(t106428, NM(245), SITE(70199), t106429, uint32_t(2)); }); });
} else {
if ((t_50724 == 1.0)) {
(void)({ const Value t106432 = P14_50718; ({ const Value t106433[] = {listed({listed({Value((-0.4)), Value((h4_50722 - 0.2))}), listed({Value(0.5), Value((h4_50722 + 2.0))}), listed({Value((-0.1)), Value((h4_50722 + 4.0))}), listed({Value(1.6), Value((h4_50722 + 6.4))}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 10.0))}), listed({Value((w_50723 - 1.6)), Value((h4_50722 + 6.4))}), listed({Value((w_50723 + 0.1)), Value((h4_50722 + 4.0))}), listed({Value((w_50723 - 0.5)), Value((h4_50722 + 2.0))}), listed({Value((w_50723 + 0.4)), Value((h4_50722 - 0.2))})}), ({ const Value t106434 = P14_50718; ({ const Value t106435[] = {G.COPPER2_577}; invoke(t106434, NM(249), SITE(70200), t106435, uint32_t(1)); }); })}; invoke(t106432, NM(245), SITE(70201), t106433, uint32_t(2)); }); });
} else {
if ((t_50724 == 2.0)) {
{
(void)({ const Value t106436 = P14_50718; ({ const Value t106437[] = {listed({listed({Value(0.0), Value((h4_50722 - 0.1))}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 5.0))}), listed({Value(w_50723), Value((h4_50722 - 0.1))})}), wall4_50720}; invoke(t106436, NM(245), SITE(70202), t106437, uint32_t(2)); }); });
(void)({ const Value t106438 = P14_50718; ({ const Value t106439[] = {listed({listed({Value((-0.5)), Value((h4_50722 - 0.6))}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 5.6))}), listed({Value((w_50723 + 0.5)), Value((h4_50722 - 0.6))}), listed({Value((w_50723 + 0.5)), Value(h4_50722)}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 6.4))}), listed({Value((-0.5)), Value(h4_50722)})}), ({ const Value t106440 = P14_50718; ({ const Value t106441[] = {roof4_50721}; invoke(t106440, NM(249), SITE(70203), t106441, uint32_t(1)); }); })}; invoke(t106438, NM(245), SITE(70204), t106439, uint32_t(2)); }); });
}
} else {
(void)({ const Value t106442 = P14_50718; ({ const Value t106443[] = {listed({listed({Value((-0.5)), Value((h4_50722 - 0.2))}), listed({Value(1.2), Value((h4_50722 + 4.0))}), listed({Value((w_50723 / 2.0)), Value((h4_50722 + 12.0))}), listed({Value((w_50723 - 1.2)), Value((h4_50722 + 4.0))}), listed({Value((w_50723 + 0.5)), Value((h4_50722 - 0.2))})}), ({ const Value t106444 = P14_50718; ({ const Value t106445[] = {roof4_50721}; invoke(t106444, NM(249), SITE(70205), t106445, uint32_t(1)); }); })}; invoke(t106442, NM(245), SITE(70206), t106443, uint32_t(2)); }); });
}
}
}
Value top2_50725 = add(Value(h4_50722), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_50724));
(void)({ const Value t106446 = P14_50718; ({ const Value t106447[] = {listed({listed({listed({Value((w_50723 / 2.0)), top2_50725}), listed({Value((w_50723 / 2.0)), add(top2_50725, Value(1.8))})}), listed({listed({Value(((w_50723 / 2.0) - 0.5)), add(top2_50725, Value(1.2))}), listed({Value(((w_50723 / 2.0) + 0.5)), add(top2_50725, Value(1.2))})})}), get(P14_50718, NM(239), SITE(70207)), Value(0.9)}; invoke(t106446, NM(246), SITE(70208), t106447, uint32_t(3)); }); });
if (less(get(P14_50718, NM(235), SITE(70209)), Value(0.9), 1)) {
{
(void)({ const Value t106448 = P14_50718; ({ const Value t106449[] = {Value((w_50723 / 2.0)), Value((h4_50722 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t106448, NM(231), SITE(70210), t106449, uint32_t(4)); }); });
}
}
(void)({ const Value t106450 = P14_50718; ({ const Value t106451[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_50722)}), listed({Value(w_50723), Value(h4_50722)}), listed({Value(w_50723), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t106450, NM(252), SITE(70211), t106451, uint32_t(3)); }); });
return undefined;
}
// over3 16826
Value w7531(const Call& c) { (void)c;     Value first3_51117 = c[0]; 
return Value(function(w7532, "", 9, {first3_51117}, 2));
}
// function 17290
Value w7561(const Call& c) { (void)c;     Value R3_51252 = c[0]; 
return Value((truthy(get(R3_51252, NM(374), SITE(70938))) ? 1.0 : 0.0));
}
// winter 17337
Value w7572(const Call& c) { (void)c;     Value e_51290 = c[0]; 
return Value(less(get(e_51290, NM(332), SITE(70989)), Value(0.4), 1));
}
// species 18774
Value w7679(const Call& c) { (void)c;     Value r_51843 = c[0]; 
return (less(r_51843, Value(0.74), 0) ? listed({TX(105), Value(13.0), Value(25.0)}) : (less(r_51843, Value(0.93), 0) ? listed({TX(82), Value(11.0), Value(19.0)}) : listed({TX(88), Value(1.5), Value(3.5)})));
}
// dockAt 19691
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value i_51876 = c[0]; Value n3_51877 = c[1]; 
return ({ Value t109177 = get(i_51876, NM(77), SITE(71877)); add(t109177, Value(({ double t109176 = (num(n3_51877) - ((num(get(G.STOP_674, NM(875), SITE(71878))) - 1.0) / 2.0)); (t109176 * num(get(G.STOP_674, NM(303), SITE(71879)))); }))); });
}
// function 20123
Value w7712(const Call& c) { (void)c;   const Value n3_51915 = c.fn->held_()[0];  Value i_51916 = c[0]; 
return Value(equal(Value(Jmod(num(i_51916), 3.0)), n3_51915));
}
// rnd 21261
Value w7776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109751 = get(self, NM(830), SITE(72390)); invoke(t109751, NM(1269), SITE(72391), nullptr, uint32_t(0)); });
}
// calm2 21837
Value f7845(Value o_52452, double u_52442, double dv2_52439) { 
(void)({ const double t110703 = Jmax(num(get(o_52452, NM(596), SITE(73400))), (u_52442 + dv2_52439)); set(o_52452, NM(596), Value(t110703), SITE(73401)); t110703; });
return undefined;
}
Value w7845(const Call& c) { (void)c; const double u_52442 = num(c.fn->held_()[0]); const double dv2_52439 = num(c.fn->held_()[1]); return Value(f7845(c[0], u_52442, dv2_52439)); }
// step 22281
Value w7878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52629 = c[0]; Value off3_52630 = c[1]; 
Value T4_52631 = get(self, NM(830), SITE(73868));
if (truthy(({ const Value t111134 = off3_52630; truthy(t111134) ? t111134 : Value(less(dt_52629, Value(0.0), 2)); }))) {
return undefined;
}
Value me_52632 = ({ const Value t111135[] = {T4_52631}; call(G.mine_790, undefined, t111135, uint32_t(1)); });
for (Walk t111136(get(T4_52631, NM(183), SITE(73869))); t111136.next();) { Value o_52633 = t111136.now();
{
if (truthy(({ const Value t111140 = get(o_52633, NM(523), SITE(73870)); truthy(t111140) ? t111140 : Value(({ double t111139 = std::fabs(({ Value t111137 = get(o_52633, NM(77), SITE(73871)); (num(t111137) - num(get(T4_52631, NM(77), SITE(73872)))); })); (t111139 > (({ double t111138 = (num(get(o_52633, NM(58), SITE(73873))) / 2.0); (t111138 + (num(get(T4_52631, NM(58), SITE(73874))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_52634 = f503(T4_52631, o_52633, G.B_795);
{ double n3_52635 = 0.0;
for (; ({ double t111142 = n3_52635; less(Value(t111142), lengthOf(l_52634, SITE(73875)), 0); }); (n3_52635 = (n3_52635 + 1.0))) {
{
Value x_52636 = ({ Value t111143 = me_52632; f505(t111143, element(l_52634, n3_52635)); });
if ((!truthy(x_52636) || less(get(x_52636, NM(127), SITE(73876)), Value(0.0), 2))) {
continue;
}
double u_52637 = ({ Value t111145 = get(T4_52631, NM(167), SITE(73877)); (num(t111145) - ({ Value t111144 = get(o_52633, NM(167), SITE(73878)); (num(t111144) * num(get(o_52633, NM(114), SITE(73879)))); })); }); double weight_52638 = (truthy(({ const Value t111148 = G.HEAVY2_797; ({ const Value t111149[] = {get(T4_52631, NM(56), SITE(73885))}; invoke(t111148, NM(57), SITE(73886), t111149, uint32_t(1)); }); })) ? (truthy(get(o_52633, NM(593), SITE(73880))) ? 0.5 : 0.12) : (truthy(({ const Value t111146 = G.LIGHT_798; ({ const Value t111147[] = {get(T4_52631, NM(56), SITE(73883))}; invoke(t111146, NM(57), SITE(73884), t111147, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_52633, NM(593), SITE(73882))) ? 0.85 : (less(get(o_52633, NM(58), SITE(73881)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_52639 = (-num(get(x_52636, NM(84), SITE(73887))));
if (truthy(({ const Value t111154 = ({ const Value t111152 = ({ const bool t111151 = ((less(get(o_52633, NM(114), SITE(73888)), Value(0.0), 1) && ({ double t111150 = n3_52635; (t111150 == (num(lengthOf(l_52634, SITE(73889))) - 1.0)); })) && less(get(x_52636, NM(127), SITE(73890)), Value(0.45), 1)); !t111151 ? Value(t111151) : get(x_52636, NM(359), SITE(73891)); }); !truthy(t111152) ? t111152 : Value((u_52637 > 0.0)); }); !truthy(t111154) ? t111154 : Value(({ Value t111153 = get(x_52636, NM(151), SITE(73892)); less(t111153, Value((1.2 + ((u_52637 * num(dt_52629)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t111156 = o_52633; Value t111155 = get(t111156, NM(2755), SITE(73893)); if (t111155.none()) { t111155 = get(o_52633, NM(167), SITE(73895)); set(t111156, NM(2755), t111155, SITE(73894)); } t111155; });
(void)({ const double t111159 = ({ Value t111158 = add(get(T4_52631, NM(167), SITE(73896)), Value(0.6)); Jmin(num(t111158), num(add(({ Value t111157 = get(o_52633, NM(167), SITE(73897)); add(t111157, Value((60.0 * num(dt_52629)))); }), Value((u_52637 * 0.5))))); }); set(o_52633, NM(167), Value(t111159), SITE(73898)); t111159; });
(void)({ const Value t111160 = o_52633; const Value t111162 = get(t111160, NM(77), SITE(73899)); const Value t111163 = add(t111162, Value(({ Value t111164 = get(x_52636, NM(151), SITE(73900)); Jmin(num(t111164), (16.0 * num(dt_52629))); }))); set(t111160, NM(77), t111163, SITE(73901)); t111163; });
}
}
double part_52640 = ({ Value t111165 = get(x_52636, NM(127), SITE(73902)); Jmin(num(t111165), (7.0 * num(dt_52629))); }); double ours3_52641 = Jmin((part_52640 * weight_52638), (5.5 * num(dt_52629))); Value y_52642 = add(get(me_52632, NM(8), SITE(73903)), Value((side7_52639 * ours3_52641))); double a2_52643 = ({ double t111166 = (-num(y_52642)); (t111166 / G.LANE2_792); });
const Value t111169 = listOf(({ const Value t111167 = self; ({ const Value t111168[] = {Value(0.0)}; invoke(t111167, NM(419), SITE(73904), t111168, uint32_t(1)); }); })); Value lo_52644 = element(t111169, 0.0); Value hi_52645 = element(t111169, 1.0); bool free4_52646 = ((side7_52639 > 0.0) ? less(y_52642, add(hi_52645, Value(0.05)), 2) : less(y_52642, Value((num(lo_52644) - 0.05)), 3));
if (free4_52646) {
{
(void)({ const Value t111172 = ((a2_52643 < 0.0) ? Value(((-num(y_52642)) / 2.4)) : ({ const Value t111170 = get(T4_52631, NM(552), SITE(73905)); ({ const Value t111171[] = {Value(a2_52643)}; invoke(t111170, NM(924), SITE(73906), t111171, uint32_t(1)); }); })); set(T4_52631, NM(924), t111172, SITE(73907)); t111172; });
if (((num(get(T4_52631, NM(1462), SITE(73908))) * (-side7_52639)) < 0.0)) {
(void)({ const Value t111173 = T4_52631; const Value t111175 = get(t111173, NM(1462), SITE(73909)); const double t111176 = (num(t111175) * 0.3); set(t111173, NM(1462), Value(t111176), SITE(73910)); t111176; });
}
(void)(me_52632 = ({ const Value t111177[] = {T4_52631}; call(G.mine_790, undefined, t111177, uint32_t(1)); }));
}
}
double his2_52647 = (part_52640 - (free4_52646 ? ours3_52641 : 0.0));
{
double s2_52648 = ((-side7_52639) * his2_52647);
if (truthy(n3_52635)) {
{
Value g_52649 = get(o_52633, NM(608), SITE(73911)); double L3_52650 = (num(get(element(l_52634, n3_52635), NM(182), SITE(73912))) * 2.0);
if (truthy(g_52649)) {
{
(void)({ const Value t111178 = g_52649; const Value t111180 = get(t111178, NM(534), SITE(73913)); const Value t111181 = add(t111180, Value((s2_52648 * num(get(o_52633, NM(114), SITE(73914)))))); set(t111178, NM(534), t111181, SITE(73915)); t111181; });
(void)({ const Value t111182 = g_52649; const Value t111184 = get(t111182, NM(603), SITE(73916)); const double t111185 = (num(t111184) - ((s2_52648 * num(get(o_52633, NM(114), SITE(73917)))) / (L3_52650 * 0.75))); set(t111182, NM(603), Value(t111185), SITE(73918)); t111185; });
(void)({ const Value t111187 = ({ const Value t111186 = get(g_52649, NM(607), SITE(73919)); !t111186.none() ? t111186 : Value(0.0); }); set(g_52649, NM(607), t111187, SITE(73920)); t111187; });
}
}
}
} else {
{
double k_52651 = (({ Value t111192 = ({ const Value t111188 = get(T4_52631, NM(4), SITE(73921)); ({ const Value t111189[] = {get(o_52633, NM(77), SITE(73922)), add(get(o_52633, NM(53), SITE(73923)), Value(0.01)), get(o_52633, NM(114), SITE(73924))}; invoke(t111188, NM(108), SITE(73925), t111189, uint32_t(3)); }); }); (num(t111192) - num(({ const Value t111190 = get(T4_52631, NM(4), SITE(73926)); ({ const Value t111191[] = {get(o_52633, NM(77), SITE(73927)), get(o_52633, NM(53), SITE(73928)), get(o_52633, NM(114), SITE(73929))}; invoke(t111190, NM(108), SITE(73930), t111191, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t111193 = o_52633; const Value t111195 = get(t111193, NM(53), SITE(73931)); const Value t111196 = add(t111195, Value(((-s2_52648) / ({ const double t111197 = k_52651; truthy(t111197) ? t111197 : 3.7; })))); set(t111193, NM(53), t111196, SITE(73932)); t111196; });
}
}
}
if ((({ Value t111199 = get(T4_52631, NM(123), SITE(73933)); (num(t111199) - num(({ const Value t111198 = get(o_52633, NM(858), SITE(73934)); !t111198.none() ? t111198 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_52652 = ({ const Value t111200[] = {Value(({ double t111202 = (0.12 + (std::fabs(u_52637) * (truthy(({ const Value t111201 = get(x_52636, NM(359), SITE(73935)); !truthy(t111201) ? t111201 : Value(less(get(x_52636, NM(127), SITE(73936)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t111202 + (num(get(x_52636, NM(127), SITE(73937))) * 0.5)); }))}; call(G.clamp4_222, undefined, t111200, uint32_t(1)); });
({ const Value t111203 = self; const Value t111205 = get(t111203, NM(2278), SITE(73938)); const double t111206 = (num(t111205) + 1.0); set(t111203, NM(2278), Value(t111206), SITE(73939)); t111206; });
(void)({ const Value t111207 = made(SHAPE(1337), {hard_52652, Value(side7_52639), Value(std::fabs(u_52637)), o_52633}); set(self, NM(1703), t111207, SITE(73940)); t111207; });
(void)({ const double t111208 = ((-side7_52639) * num(hard_52652)); set(o_52633, NM(2756), Value(t111208), SITE(73941)); t111208; });
}
}
(void)({ const Value t111209 = get(T4_52631, NM(123), SITE(73942)); set(o_52633, NM(858), t111209, SITE(73943)); t111209; });
}
} }
}
}
return undefined;
}
// slow 23272
Value w7964(const Call& c) { (void)c;     Value q2_53172 = c[0]; 
return Value(equal(get(q2_53172, NM(135), SITE(75316)), TX(1969)));
}
// takes 23633
Value w8002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53341 = c[0]; Value D9_53342 = c[1]; Value up6_53343 = c[2]; Value u0_53344 = c[3]; 
double acc_53345 = (less(get(o_53341, NM(58), SITE(75929)), Value(6.0), 1) ? 0.8 : 1.6); double w_53346 = Jmax(0.0, Jmin(num(up6_53343), num(u0_53344))); double t_53347 = ((num(up6_53343) - w_53346) / acc_53345); double x_53348 = ((num(add(up6_53343, Value(w_53346))) / 2.0) * t_53347); double T4_53349 = (less(Value(x_53348), D9_53342, 1) ? ((std::sqrt(((w_53346 * w_53346) + ((2.0 * acc_53345) * num(D9_53342)))) - w_53346) / acc_53345) : (t_53347 + ((num(D9_53342) - x_53348) / num(up6_53343))));
return listed({Value(T4_53349), Value((truthy(({ const Value t113152[] = {o_53341}; call(G.slimmer_825, undefined, t113152, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t113150[] = {made(SHAPE(1353), {get(o_53341, NM(58), SITE(75930)), ({ Value t113151 = get(o_53341, NM(167), SITE(75931)); add(t113151, Value((num(up6_53343) * 0.6))); })})}; call(G.slide_806, undefined, t113150, uint32_t(1)); }))))))))});
}
// under 24930
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value t_53790 = c[0]; 
return made(SHAPE(1377), {Value(0.14), Value(((-num(G.PI3_851)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t114642[] = {Value((num(t_53790) * 5.0))}; call(G.sin2_846, undefined, t114642, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// up 24977
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value t_53821 = c[0]; 
return made(SHAPE(890), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t114710[] = {Value((num(t_53821) * 20.0))}; call(G.sin2_846, undefined, t114710, uint32_t(1)); })))))});
}
// seedOf 26179
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value o_53988 = c[0]; 
return Value((truthy(({ const Value t114987 = ({ const Value t114985 = global(NM(1043), SITE(77772)); ({ const Value t114986[] = {Value(num(get(o_53988, NM(49), SITE(77773))))}; invoke(t114985, NM(1222), SITE(77774), t114986, uint32_t(1)); }); }); !truthy(t114987) ? t114987 : Value(!equal(get(o_53988, NM(49), SITE(77775)), null)); })) ? Jmod(num(({ const Value t114976[] = {({ const Value t114977[] = {get(o_53988, NM(49), SITE(77768))}; call(G.abs2_872, undefined, t114977, uint32_t(1)); })}; call(G.floor_876, undefined, t114976, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t114978[] = {({ double t114984 = (num(({ const Value t114979 = get(o_53988, NM(135), SITE(77769)); truthy(t114979) ? t114979 : Value(1.0); })) * 7919.0); add(Value(t114984), ({ const Value t114982 = ({ const Value t114980[] = {({ const Value t114981 = get(o_53988, NM(161), SITE(77770)); truthy(t114981) ? t114981 : TX(269); })}; call(G.rgb3_880, undefined, t114980, uint32_t(1)); }); ({ const Value t114983[] = {Value(function(w8187, "", 2, {}, 2)), Value(0.0)}; invoke(t114982, NM(498), SITE(77771), t114983, uint32_t(2)); }); })); })}; call(G.floor_876, undefined, t114978, uint32_t(1)); })), 9973.0)));
}
// function 26187
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value __53992 = c[0]; Value i_53993 = c[1]; 
double x_53994 = ((-0.8) + (1.45 * num(({ const Value t114989[] = {Value(5.0), i_53993}; call(G.hash_226, undefined, t114989, uint32_t(2)); })))); double y_53995 = (0.42 + (0.58 * num(({ const Value t114990[] = {Value(6.0), i_53993}; call(G.hash_226, undefined, t114990, uint32_t(2)); })))); double r_53996 = (0.016 + (0.05 * Jpow(num(({ const Value t114991[] = {Value(7.0), i_53993}; call(G.hash_226, undefined, t114991, uint32_t(2)); })), 2.0)));
return glue({TX(1643), Value((x_53994 - r_53996)), TX(197), Value(y_53995), TX(1433), Value(r_53996), TX(197), Value(r_53996), TX(2595), Value((2.0 * r_53996)), TX(6691), Value(r_53996), TX(197), Value(r_53996), TX(2595), Value(((-2.0) * r_53996)), TX(6692)});
}
// spot 29278
Value w8265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_54336 = c[0]; Value side7_54337 = c[1]; Value town2_54338 = c[2]; 
return ({ const Value t115611[] = {({ Value t115613 = get(self, NM(799), SITE(78174)); element(t115613, ({ double t115612 = (less(side7_54337, Value(0.0), 1) ? 1.0 : 0.0); (t115612 + (truthy(town2_54338) ? 2.0 : 0.0)); })); }), n3_54336, Value(function(w8266, "", 0, {town2_54338, side7_54337, n3_54336, self}, 2))}; call(G.keep_992, undefined, t115611, uint32_t(3)); });
}
// bodyOf2 29481
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value o_54426 = c[0]; Value mid5_54427 = c[1]; 
return ({ const Value t115785[] = {get(o_54426, NM(77), SITE(78278)), ({ const Value t115786[] = {Value((num(get(o_54426, NM(77), SITE(78279))) - num(mid5_54427))), ({ const Value t115787 = get(o_54426, NM(854), SITE(78280)); !t115787.none() ? t115787 : get(o_54426, NM(853), SITE(78281)); })}; call(G.lat_1007, undefined, t115786, uint32_t(2)); }), get(o_54426, NM(58), SITE(78282)), ({ const Value t115788[] = {o_54426}; call(G.width_1013, undefined, t115788, uint32_t(1)); }), ({ Value t115792 = ({ const Value t115789 = get(o_54426, NM(602), SITE(78283)); truthy(t115789) ? t115789 : Value(0.0); }); add(t115792, ({ const Value t115790[] = {Value((num(get(o_54426, NM(77), SITE(78284))) - num(mid5_54427))), ({ const Value t115791 = get(o_54426, NM(854), SITE(78285)); !t115791.none() ? t115791 : get(o_54426, NM(853), SITE(78286)); })}; call(G.slope_1011, undefined, t115790, uint32_t(2)); })); })}; call(G.box3_1014, undefined, t115785, uint32_t(5)); });
}
// step 30496
Value w8367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_54654 = c[0]; 
(void)({ const Value t116634 = get(st4_54654, NM(939), SITE(78926)); set(self, NM(939), t116634, SITE(78927)); t116634; });
Value f3_54655 = get(st4_54654, NM(441), SITE(78928)); Value i_54656 = ({ Value t116636; t116636 = ({ const Value t116637 = f3_54655; if (t116637.none()) goto L116635; get(t116637, NM(522), SITE(78929)); }); L116635: t116636; }); Value dt_54657 = ({ const Value t116638[] = {Value(({ Value t116640 = get(st4_54654, NM(123), SITE(78930)); (num(t116640) - num(({ const Value t116639 = get(self, NM(123), SITE(78931)); !t116639.none() ? t116639 : get(st4_54654, NM(123), SITE(78932)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_222, undefined, t116638, uint32_t(3)); });
(void)({ const Value t116641 = get(st4_54654, NM(123), SITE(78933)); set(self, NM(123), t116641, SITE(78934)); t116641; });
if ((!truthy(i_54656) || (std::fabs(({ Value t116642 = get(st4_54654, NM(77), SITE(78935)); (num(t116642) - num(get(i_54656, NM(77), SITE(78936)))); })) > 420.0))) {
{
(void)({ const double t116643 = 0.0; set(get(self, NM(183), SITE(78937)), NM(54), Value(t116643), SITE(78938)); t116643; });
(void)({ const Value t116644 = null; set(self, NM(110), t116644, SITE(78939)); t116644; });
(void)({ const double t116645 = 0.0; set(self, NM(101), Value(t116645), SITE(78940)); t116645; });
return undefined;
}
}
if (!equal(i_54656, get(self, NM(110), SITE(78941)))) {
{
(void)({ const Value t116646 = i_54656; set(self, NM(110), t116646, SITE(78942)); t116646; });
(void)({ const double t116647 = 0.0; set(get(self, NM(183), SITE(78943)), NM(54), Value(t116647), SITE(78944)); t116647; });
(void)({ const double t116648 = 0.0; set(self, NM(101), Value(t116648), SITE(78945)); t116648; });
(void)({ const double t116649 = 0.0; set(self, NM(494), Value(t116649), SITE(78946)); t116649; });
(void)({ const double t116650 = Jmod(std::floor(num(get(st4_54654, NM(123), SITE(78947)))), 9973.0); set(self, NM(115), Value(t116650), SITE(78948)); t116650; });
(void)({ const Value t116653 = ({ Value t116651 = get(i_54656, NM(56), SITE(78949)); Value t116652 = get(i_54656, NM(77), SITE(78950)); f759(t116651, t116652, get(get(get(self, NM(4), SITE(78951)), NM(78), SITE(78952)), NM(49), SITE(78953))); }); set(self, NM(756), t116653, SITE(78954)); t116653; });
if (equal(get(i_54656, NM(56), SITE(78955)), TX(41))) {
(void)({ const Value t116654 = self; invoke(t116654, NM(2405), SITE(78956), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t116656 = ({ const Value t116655 = get(f3_54655, NM(883), SITE(78957)); !t116655.none() ? t116655 : Value((-1.0)); }); set(self, NM(883), t116656, SITE(78958)); t116656; });
(void)({ const Value t116660 = (less(get(st4_54654, NM(854), SITE(78964)), Value(0.8), 1) ? made(SHAPE(1423), {get(st4_54654, NM(77), SITE(78959)), get(st4_54654, NM(854), SITE(78960)), ({ const Value t116657 = get(st4_54654, NM(58), SITE(78961)); truthy(t116657) ? t116657 : Value(4.5); }), Value(1.9), ({ const Value t116658 = get(st4_54654, NM(167), SITE(78962)); truthy(t116658) ? t116658 : Value(0.0); }), ({ const Value t116659 = get(st4_54654, NM(602), SITE(78963)); truthy(t116659) ? t116659 : Value(0.0); }), Value(true)}) : null); set(self, NM(846), t116660, SITE(78965)); t116660; });
if (truthy(get(self, NM(846), SITE(78966)))) {
(void)({ Value t116669 = get(self, NM(846), SITE(78978)); ({ const Value t116668 = ({ const Value t116661[] = {get(st4_54654, NM(77), SITE(78967)), get(st4_54654, NM(854), SITE(78968)), get(get(self, NM(846), SITE(78969)), NM(58), SITE(78970)), Value(1.9), ({ Value t116667 = get(get(self, NM(846), SITE(78971)), NM(602), SITE(78972)); add(t116667, ({ const Value t116662[] = {Value(({ Value t116663 = get(st4_54654, NM(77), SITE(78973)); (num(t116663) - num(get(i_54656, NM(77), SITE(78974)))); })), Value(({ Value t116666 = get(st4_54654, NM(854), SITE(78975)); (num(t116666) / Jmax(0.05, num(({ const Value t116664[] = {Value(({ Value t116665 = get(st4_54654, NM(77), SITE(78976)); (num(t116665) - num(get(i_54656, NM(77), SITE(78977)))); }))}; call(G.slip_679, undefined, t116664, uint32_t(1)); })))); }))}; call(G.slope_1011, undefined, t116662, uint32_t(2)); })); })}; call(G.box3_1014, undefined, t116661, uint32_t(5)); }); set(t116669, NM(82), t116668, SITE(78979)); t116668; }); });
}
if (truthy(get(st4_54654, NM(120), SITE(78980)))) {
{
(void)({ const Value t116670 = self; const Value t116672 = get(t116670, NM(101), SITE(78981)); const Value t116673 = add(t116672, dt_54657); set(t116670, NM(101), t116673, SITE(78982)); t116673; });
if (!truthy(get(self, NM(494), SITE(78983)))) {
(void)({ const double t116675 = (4.0 + (5.0 * num(({ const Value t116674 = self; invoke(t116674, NM(126), SITE(78984), nullptr, uint32_t(0)); })))); set(self, NM(494), Value(t116675), SITE(78985)); t116675; });
}
Value here3_54659 = lengthOf(({ const Value t116676 = get(self, NM(183), SITE(78986)); ({ const Value t116677[] = {Value(function(w8368, "", 1, {}, 2))}; invoke(t116676, NM(52), SITE(78987), t116677, uint32_t(1)); }); }), SITE(78988));
(void)({ const bool t116680 = (({ Value t116678 = get(self, NM(101), SITE(78989)); less(t116678, get(self, NM(494), SITE(78990)), 1); }) && less(here3_54659, ({ const Value t116679 = get(self, NM(3), SITE(78991)); truthy(t116679) ? t116679 : Value(5.0); }), 0)); set(self, NM(2711), Value(t116680), SITE(78992)); t116680; });
if (truthy(({ const Value t116681 = get(self, NM(2711), SITE(78993)); !truthy(t116681) ? t116681 : Value(!truthy(get(self, NM(2377), SITE(78994)))); }))) {
{
(void)({ const bool t116682 = false; set(self, NM(2711), Value(t116682), SITE(78995)); t116682; });
(void)({ const Value t116687 = ({ Value t116686 = get(self, NM(101), SITE(78996)); add(t116686, Value(({ double t116685 = (11.0 + (26.0 * Jpow(num(({ const Value t116683 = self; invoke(t116683, NM(126), SITE(78997), nullptr, uint32_t(0)); })), 2.0))); (t116685 * num(({ const Value t116684 = get(self, NM(948), SITE(78998)); truthy(t116684) ? t116684 : Value(1.0); }))); }))); }); set(self, NM(494), t116687, SITE(78999)); t116687; });
(void)({ const Value t116688 = self; invoke(t116688, NM(2823), SITE(79000), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_54658 = ({ const Value t116694 = ({ const Value t116693 = ({ Value t116690; t116690 = ({ const Value t116691 = self; const Value t116692 = get(t116691, NM(125), SITE(79001)); if (t116692.none()) goto L116689; call(t116692, t116691, nullptr, uint32_t(0)); }); L116689: t116690; }); truthy(t116693) ? t116693 : Value(array()); }); ({ const Value t116695[] = {Value(function(w8369, "", 1, {}, 2))}; invoke(t116694, NM(16), SITE(79002), t116695, uint32_t(1)); }); });
for (Walk t116696(get(self, NM(183), SITE(79003))); t116696.next();) { Value g_54662 = t116696.now();
(void)({ const Value t116698 = ({ const Value t116697[] = {g_54662, get(i_54656, NM(77), SITE(79004))}; call(G.bodyOf2_1027, undefined, t116697, uint32_t(2)); }); set(g_54662, NM(82), t116698, SITE(79005)); t116698; });
}
{ double q2_54663 = 0.0; double n3_54664 = Jmax(1.0, std::ceil((num(dt_54657) / 0.12)));
for (; (q2_54663 < n3_54664); (q2_54663 = (q2_54663 + 1.0))) {
{ double q3_54665 = (num(lengthOf(get(self, NM(183), SITE(79006)), SITE(79007))) - 1.0);
for (; (q3_54665 >= 0.0); (q3_54665 = (q3_54665 - 1.0))) {
(void)({ const Value t116701 = self; ({ const Value t116702[] = {({ Value t116703 = get(self, NM(183), SITE(79008)); element(t116703, q3_54665); }), i_54656, st4_54654, f3_54655, Value((num(dt_54657) / n3_54664)), Value(q3_54665), walkers4_54658}; invoke(t116701, NM(2504), SITE(79009), t116702, uint32_t(7)); }); });
} }
} }
return undefined;
}
// function 31395
Value w8448(const Call& c) { (void)c;   const Value S37_54958 = c.fn->held_()[0]; const Value X_54963 = c.fn->held_()[1];  Value a2_54967 = c[0]; Value i_54968 = c[1]; 
return ({ const Value t117909 = a2_54967; ({ const Value t117910[] = {({ Value t117911 = get(S37_54958, NM(7), SITE(80130)); add(t117911, element(X_54963, i_54968)); }), ({ Value t117912 = get(S37_54958, NM(108), SITE(80131)); add(t117912, Value((less(i_54968, Value(1.0), 1) ? 0.25 : 0.0))); })}; invoke(t117909, NM(918), SITE(80132), t117910, uint32_t(2)); }); });
}
// function 35537
Value w8499(const Call& c) { (void)c;   const Value q2_55105 = c.fn->held_()[0];   
return get(q2_55105, NM(860), SITE(80612));
}
// function 35784
static Sleeper g8515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_55159 = c.fn->held_()[0]; const Value S37_55155 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t119040 = d_55159; ({ const Value t119041[] = {add(element(get(S37_55155, NM(322), SITE(80961)), 1.0), Value(3.0)), get(S37_55155, NM(108), SITE(80962)), made(SHAPE(181), {Value(2.0)})}; invoke(t119040, NM(918), SITE(80963), t119041, uint32_t(3)); }); })});
(void)({ const bool t119042 = true; set(d_55159, NM(928), Value(t119042), SITE(80964)); t119042; });
co_return undefined;
}
Value w8515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35863
static Sleeper g8523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55176 = c[0]; 
Value a2_55177 = ({ const Value t119167 = S37_55176; ({ const Value t119168[] = {TX(684), ({ const Value t119169 = S37_55176; ({ const Value t119170[] = {TX(12), TX(9)}; invoke(t119169, NM(919), SITE(81043), t119170, uint32_t(2)); }); })}; invoke(t119167, NM(920), SITE(81044), t119168, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119171 = a2_55177; ({ const Value t119172[] = {get(S37_55176, NM(7), SITE(81045)), get(S37_55176, NM(108), SITE(81046))}; invoke(t119171, NM(918), SITE(81047), t119172, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119173 = a2_55177; ({ const Value t119174[] = {TX(1115), ({ const Value t119175 = S37_55176; ({ const Value t119176[] = {Value(3.0), Value(5.0)}; invoke(t119175, NM(115), SITE(81048), t119176, uint32_t(2)); }); })}; invoke(t119173, NM(922), SITE(81049), t119174, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119177 = a2_55177; ({ const Value t119178[] = {TX(686), Value(1.4)}; invoke(t119177, NM(922), SITE(81050), t119178, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119179 = a2_55177; ({ const Value t119180[] = {Value((equal(get(a2_55177, NM(100), SITE(81051)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t119179, NM(924), SITE(81052), t119180, uint32_t(1)); }); })});
co_return undefined;
}
Value w8523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37139
Value w8594(const Call& c) { (void)c;   const Value R3_55401 = c.fn->held_()[0];   
return Value(less(get(R3_55401, NM(371), SITE(81936)), Value(0.9), 1));
}
// z 37478
double f8635(Value g_55537) { 
return (30.0 - num(get(g_55537, NM(854), SITE(82308))));
}
// function 37785
Value w8680(const Call& c) { (void)c;   const double h4_55659 = num(c.fn->held_()[0]);  Value q3_55666 = c[0]; 
return Value(less(element(q3_55666, 0.0), Value(h4_55659), 1));
}
// block 37944
Value w8716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55786 = c[0]; Value z_55787 = c[1]; Value x02_55788 = c[2]; Value z0_55789 = c[3]; 
if (truthy(({ const Value t121639 = ({ const Value t121636 = get(self, NM(544), SITE(83105)); !truthy(t121636) ? t121636 : ({ const Value t121634 = self; ({ const Value t121635[] = {x_55786, z_55787}; invoke(t121634, NM(2848), SITE(83106), t121635, uint32_t(2)); }); }); }); !truthy(t121639) ? t121639 : Value(!truthy(({ const Value t121637 = self; ({ const Value t121638[] = {x02_55788, z0_55789}; invoke(t121637, NM(2848), SITE(83107), t121638, uint32_t(2)); }); }))); }))) {
return made(SHAPE(61), {({ const Value t121640[] = {get(self, NM(544), SITE(83108))}; call(G.abs7_1164, undefined, t121640, uint32_t(1)); })});
}
Value P14_55790 = get(get(self, NM(929), SITE(83109)), NM(77), SITE(83110));
for (Walk t121641(get(get(self, NM(1399), SITE(83111)), NM(183), SITE(83112))); t121641.next();) { Value g_55795 = t121641.now();
{
Value l_55796 = ({ const Value t121648 = ({ Value t121643; t121643 = ({ const Value t121644 = get(g_55795, NM(363), SITE(83113)); if (t121644.none()) goto L121642; get(t121644, NM(183), SITE(83114)); }); L121642: t121643; }); truthy(t121648) ? t121648 : ({ Value t121646; t121646 = ({ const Value t121647 = get(g_55795, NM(1396), SITE(83115)); if (t121647.none()) goto L121645; get(t121647, NM(183), SITE(83116)); }); L121645: t121646; }); });
if (truthy(l_55796)) {
{

if (truthy(({ const Value t121649 = f8718(x_55786, z_55787, l_55796, P14_55790); !truthy(t121649) ? t121649 : Value(!truthy(f8718(x02_55788, z0_55789, l_55796, P14_55790))); }))) {
return g_55795;
}
}
}
}
}
for (Walk t121650(get(get(self, NM(1399), SITE(83117)), NM(183), SITE(83118))); t121650.next();) { Value g_55803 = t121650.now();
{
Value b_55804 = get(g_55803, NM(82), SITE(83119));
if ((!truthy(b_55804) || (less(({ const Value t121651[] = {get(g_55803, NM(167), SITE(83120))}; call(G.abs7_1164, undefined, t121651, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_55803, NM(602), SITE(83121)))))) {
continue;
}
Value n3_55806 = f8720(x_55786, z_55787, P14_55790, b_55804);
if ((less(n3_55806, Value(0.3), 0) && less(n3_55806, Value((num(f8720(x02_55788, z0_55789, P14_55790, b_55804)) - 0.0001)), 0))) {
return g_55803;
}
}
}
for (Walk t121652(get(get(self, NM(1399), SITE(83122)), NM(183), SITE(83123))); t121652.next();) { Value g_55811 = t121652.now();
if (truthy(({ const Value t121663 = f8717(g_55811, x_55786, z_55787, P14_55790); !truthy(t121663) ? t121663 : ({ const bool t121662 = !truthy(f8717(g_55811, x02_55788, z0_55789, P14_55790)); t121662 ? Value(t121662) : ({ const Value t121661 = ({ const Value t121653 = get(g_55811, NM(928), SITE(83124)); truthy(t121653) ? t121653 : Value(less(get(g_55811, NM(122), SITE(83125)), Value(0.0), 0)); }); !truthy(t121661) ? t121661 : Value(({ Value t121660 = ({ const Value t121654[] = {Value(({ Value t121655 = add(x_55786, P14_55790); (num(t121655) - num(get(g_55811, NM(77), SITE(83126)))); })), Value((({ double t121656 = (30.0 - num(z_55787)); (t121656 - num(get(g_55811, NM(854), SITE(83127)))); }) * 2.0))}; call(G.hypot5_1165, undefined, t121654, uint32_t(2)); }); less(t121660, ({ const Value t121657[] = {Value(({ Value t121658 = add(x02_55788, P14_55790); (num(t121658) - num(get(g_55811, NM(77), SITE(83128)))); })), Value((({ double t121659 = (30.0 - num(z0_55789)); (t121659 - num(get(g_55811, NM(854), SITE(83129)))); }) * 2.0))}; call(G.hypot5_1165, undefined, t121657, uint32_t(2)); }), 0); })); }); }); }))) {
return g_55811;
}
}
return null;
}
// function 38041
Value w8737(const Call& c) { (void)c;   const Value P14_55868 = c.fn->held_()[0]; const Value a2_55867 = c.fn->held_()[1];  Value K_55869 = c[0]; 
Value X_55870 = ({ Value t121825 = get(P14_55868, NM(77), SITE(83240)); add(t121825, get(a2_55867, NM(7), SITE(83241))); }); double m3_55871 = ({ Value t121827 = get(K_55869, NM(181), SITE(83242)); (num(t121827) / num(({ Value t121826 = get(a2_55867, NM(108), SITE(83243)); add(t121826, get(K_55869, NM(285), SITE(83244))); }))); });
return listed({get(a2_55867, NM(108), SITE(83245)), Value(function(w8738, "", 0, {K_55869, a2_55867, X_55870, Value(m3_55871)}, 2))});
}
// function 38067
Value w8745(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55887 = c.fn->held_()[0];  Value q2_55889 = c[0]; 
return ({ const Value t121892 = K_55887; ({ const Value t121893[] = {({ const Value t121894 = K_55887; ({ const Value t121895[] = {({ const Value t121896[] = {q2_55889}; call(G.hx4_1169, undefined, t121896, uint32_t(1)); })}; invoke(t121894, NM(872), SITE(83306), t121895, uint32_t(1)); }); })}; invoke(t121892, NM(233), SITE(83307), t121893, uint32_t(1)); }); });
}
// oval 38172
Value w8760(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value m3_55903 = c.fn->held_()[3]; const Value x_55901 = c.fn->held_()[4]; const Value d_55906 = c.fn->held_()[5]; const Value y_55902 = c.fn->held_()[6];  Value u_55934 = c[0]; Value v_55935 = c[1]; Value w_55936 = c[2]; Value h4_55937 = c[3]; Value col_55938 = c[4]; 
(void)({ const Value t121974 = c2_55905; invoke(t121974, NM(159), SITE(83363), nullptr, uint32_t(0)); });
(void)({ const Value t121975 = c2_55905; ({ const Value t121976[] = {f8752(u_55934, x_55901, m3_55903, d_55906), Value(f8753(v_55935, y_55902, m3_55903)), Value((num(w_55936) * num(m3_55903))), Value((num(h4_55937) * num(m3_55903))), Value(0.0), Value(0.0), Value(G.TAU19_1167)}; invoke(t121975, NM(160), SITE(83364), t121976, uint32_t(7)); }); });
(void)({ const Value t121977 = col_55938; set(c2_55905, NM(25), t121977, SITE(83365)); t121977; });
(void)({ const Value t121978 = c2_55905; invoke(t121978, NM(161), SITE(83366), nullptr, uint32_t(0)); });
return undefined;
}
// packets 38203
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value K_55962 = c[0]; Value a2_55963 = c[1]; Value x_55964 = c[2]; Value y_55965 = c[3]; Value m3_55966 = c[4]; Value t_55967 = c[5]; Value line8_55968 = c[6]; 
Value P14_55969 = ({ const Value t122012[] = {K_55962, a2_55963, x_55964, y_55965, m3_55966, line8_55968}; call(G.pen2_1186, undefined, t122012, uint32_t(6)); });
(void)({ const Value t122013 = P14_55969; ({ const Value t122014[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t122015[] = {TX(81)}; call(t_55967, undefined, t122015, uint32_t(1)); })}; invoke(t122013, NM(82), SITE(83386), t122014, uint32_t(5)); }); });
for (Walk t122016(listed({listed({Value((-0.16)), TX(1247), Value(0.12)}), listed({Value((-0.03)), TX(1273), Value(0.16)}), listed({Value(0.09), TX(6780), Value(0.1)})})); t122016.next();) { const Value t122017 = listOf(t122016.now()); Value u_55970 = element(t122017, 0.0); Value q2_55971 = element(t122017, 1.0); Value h4_55972 = element(t122017, 2.0);
{
(void)({ const Value t122018 = P14_55969; ({ const Value t122019[] = {listed({listed({u_55970, Value(0.025)}), listed({add(u_55970, Value(0.1)), Value(0.025)}), listed({add(u_55970, Value(0.09)), h4_55972}), listed({add(u_55970, Value(0.01)), h4_55972})}), ({ const Value t122020[] = {q2_55971}; call(t_55967, undefined, t122020, uint32_t(1)); })}; invoke(t122018, NM(278), SITE(83387), t122019, uint32_t(2)); }); });
(void)({ const Value t122021 = P14_55969; ({ const Value t122022[] = {listed({listed({add(u_55970, Value(0.05)), h4_55972}), listed({add(u_55970, Value(0.06)), add(h4_55972, Value(0.07))})}), ({ const Value t122023[] = {TX(339)}; call(t_55967, undefined, t122023, uint32_t(1)); }), Value(0.012)}; invoke(t122021, NM(48), SITE(83388), t122022, uint32_t(3)); }); });
}
}
return undefined;
}
// basin 38330
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value K_56181 = c[0]; Value a2_56182 = c[1]; Value x_56183 = c[2]; Value y_56184 = c[3]; Value m3_56185 = c[4]; Value t_56186 = c[5]; Value line8_56187 = c[6]; 
return ({ const Value t122255 = ({ const Value t122254[] = {K_56181, a2_56182, x_56183, y_56184, m3_56185, line8_56187}; call(G.pen2_1186, undefined, t122254, uint32_t(6)); }); ({ const Value t122256[] = {listed({listed({Value((-0.3)), Value(0.16)}), listed({Value(0.3), Value(0.16)}), listed({Value(0.25), Value(0.0)}), listed({Value((-0.25)), Value(0.0)})}), ({ const Value t122257[] = {TX(1243)}; call(t_56186, undefined, t122257, uint32_t(1)); })}; invoke(t122255, NM(278), SITE(83480), t122256, uint32_t(2)); }); });
}
// fight 38485
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value K_56348 = c[0]; Value a2_56349 = c[1]; Value x_56350 = c[2]; Value y_56351 = c[3]; Value m3_56352 = c[4]; Value t_56353 = c[5]; 
Value P14_56354 = ({ const Value t122538[] = {K_56348, a2_56349, x_56350, y_56351, m3_56352}; call(G.pen2_1186, undefined, t122538, uint32_t(5)); });
(void)({ const Value t122539 = get(K_56348, NM(128), SITE(83629)); invoke(t122539, NM(31), SITE(83630), nullptr, uint32_t(0)); });
{ double i_56355 = 0.0;
for (; (i_56355 < 6.0); (i_56355 = (i_56355 + 1.0))) {
{
(void)({ const double t122541 = 0.3; set(get(K_56348, NM(128), SITE(83631)), NM(45), Value(t122541), SITE(83632)); t122541; });
(void)({ const Value t122542 = P14_56354; ({ const Value t122543[] = {Value((0.5 * std::sin(({ double t122544 = (num(get(K_56348, NM(123), SITE(83633))) * 6.0); (t122544 + (i_56355 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t122545 = (num(get(K_56348, NM(123), SITE(83634))) * 7.0); (t122545 + i_56355); }))))), Value(0.16), ({ const Value t122546[] = {TX(6819)}; call(t_56353, undefined, t122546, uint32_t(1)); }), Value(false)}; invoke(t122542, NM(231), SITE(83635), t122543, uint32_t(5)); }); });
}
} }
(void)({ const Value t122547 = get(K_56348, NM(128), SITE(83636)); invoke(t122547, NM(38), SITE(83637), nullptr, uint32_t(0)); });
return undefined;
}
// horn 38545
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value K_56414 = c[0]; Value a2_56415 = c[1]; Value x_56416 = c[2]; Value y_56417 = c[3]; Value m3_56418 = c[4]; Value t_56419 = c[5]; 
Value P14_56420 = ({ const Value t122630[] = {K_56414, a2_56415, x_56416, y_56417, m3_56418}; call(G.pen2_1186, undefined, t122630, uint32_t(5)); });
(void)({ const Value t122631 = P14_56420; ({ const Value t122632[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t122633[] = {TX(428)}; call(t_56419, undefined, t122633, uint32_t(1)); }), Value(0.09)}; invoke(t122631, NM(48), SITE(83687), t122632, uint32_t(3)); }); });
(void)({ const Value t122634 = P14_56420; ({ const Value t122635[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t122636[] = {TX(428)}; call(t_56419, undefined, t122636, uint32_t(1)); })}; invoke(t122634, NM(278), SITE(83688), t122635, uint32_t(2)); }); });
return undefined;
}
// come 38644
Value w8828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56471 = c[0]; Value seen2_56472 = c[1]; 
Value R3_56473 = ({ Value t122786 = get(get(get(self, NM(4), SITE(83806)), NM(78), SITE(83807)), NM(392), SITE(83808)); element(t122786, element(({ const Value t122784 = get(self, NM(4), SITE(83809)); ({ const Value t122785[] = {get(st4_56471, NM(77), SITE(83810))}; invoke(t122784, NM(400), SITE(83811), t122785, uint32_t(1)); }); }), 0.0)); }); Value list5_56474 = ({ const Value t122789 = ({ const Value t122788 = ({ const Value t122787 = get(R3_56473, NM(490), SITE(83812)); truthy(t122787) ? t122787 : get(get(get(self, NM(4), SITE(83813)), NM(78), SITE(83814)), NM(490), SITE(83815)); }); truthy(t122788) ? t122788 : listed({listed({TX(6501), Value(1.0)})}); }); ({ const Value t122790[] = {Value(function(w8829, "", 1, {st4_56471, self}, 2))}; invoke(t122789, NM(52), SITE(83816), t122790, uint32_t(1)); }); });
if ((!truthy(lengthOf(list5_56474, SITE(83817))) || less(lengthOf(get(self, NM(183), SITE(83818)), SITE(83819)), Value(3.0), 1))) {
return undefined;
}
double a2_56475 = ({ Value t122794 = ({ const Value t122791 = self; invoke(t122791, NM(1269), SITE(83820), nullptr, uint32_t(0)); }); (num(t122794) * num(({ const Value t122792 = list5_56474; ({ const Value t122793[] = {Value(function(w8830, "", 2, {}, 2)), Value(0.0)}; invoke(t122792, NM(498), SITE(83821), t122793, uint32_t(2)); }); }))); }); Value k_56476 = element(element(list5_56474, 0.0), 0.0);
for (Walk t122795(list5_56474); t122795.next();) { Value r_56491 = t122795.now();
if (((a2_56475 = ({ double t122796 = a2_56475; (t122796 - num(element(r_56491, 1.0))); })) <= 0.0)) {
{
(void)(k_56476 = element(r_56491, 0.0));
break;
}
}
}
(void)({ const Value t122797 = get(self, NM(1271), SITE(83822)); ({ const Value t122798[] = {k_56476}; invoke(t122797, NM(2), SITE(83823), t122798, uint32_t(1)); }); });
if (({ Value t122801 = lengthOf(get(self, NM(1271), SITE(83824)), SITE(83825)); less(t122801, Value(Jmin(3.0, (num(lengthOf(({ const Value t122800 = ({ const Value t122799 = get(R3_56473, NM(490), SITE(83826)); truthy(t122799) ? t122799 : get(get(get(self, NM(4), SITE(83827)), NM(78), SITE(83828)), NM(490), SITE(83829)); }); truthy(t122800) ? t122800 : Value(array()); }), SITE(83830))) - 1.0))), 1); })) {
(void)({ const Value t122802 = get(self, NM(1271), SITE(83831)); invoke(t122802, NM(242), SITE(83832), nullptr, uint32_t(0)); });
}
Value K_56477 = ({ Value t122803 = G.KIND7_1190; element(t122803, k_56476); }); Value z_56478 = ({ Arr* t122804 = array(2); spread(t122804, get(K_56477, NM(108), SITE(83833))); t122804->push(({ const Value t122805 = self; invoke(t122805, NM(1269), SITE(83834), nullptr, uint32_t(0)); })); const Value t122804r = call(G.mix3_223, undefined, t122804->a, uint32_t(t122804->n)); keep(t122804); t122804r; }); Value v_56479 = ({ Arr* t122806 = array(2); spread(t122806, get(K_56477, NM(167), SITE(83835))); t122806->push(({ const Value t122807 = self; invoke(t122807, NM(1269), SITE(83836), nullptr, uint32_t(0)); })); const Value t122806r = call(G.mix3_223, undefined, t122806->a, uint32_t(t122806->n)); keep(t122806); t122806r; }); double n3_56480 = Jround(num(({ Arr* t122808 = array(2); spread(t122808, get(K_56477, NM(115), SITE(83837))); t122808->push(Value(Jpow(num(({ const Value t122809 = self; invoke(t122809, NM(1269), SITE(83838), nullptr, uint32_t(0)); })), 1.5))); const Value t122808r = call(G.mix3_223, undefined, t122808->a, uint32_t(t122808->n)); keep(t122808); t122808r; }))); Value pad3_56481 = add(({ Value t122812 = ({ const Value t122810 = get(K_56477, NM(456), SITE(83839)); truthy(t122810) ? t122810 : Value(6.0); }); add(t122812, Value((truthy(({ const Value t122811 = get(K_56477, NM(821), SITE(83840)); truthy(t122811) ? t122811 : get(K_56477, NM(48), SITE(83841)); })) ? (n3_56480 * 2.4) : 0.0))); }), Value(8.0)); double dir_56482 = (less(({ const Value t122813 = self; invoke(t122813, NM(1269), SITE(83842), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_56483 = ({ double t122816 = ({ double t122815 = (num(v_56479) * dir_56482); (t122815 - (num(({ const Value t122814 = get(st4_56471, NM(273), SITE(83843)); truthy(t122814) ? t122814 : Value(0.0); })) / 0.72)); }); (t122816 - num(get(st4_56471, NM(167), SITE(83844)))); }); double side7_56484 = ((std::fabs(rel_56483) < 2.0) ? (less(get(st4_56471, NM(167), SITE(83845)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_56483 < 0.0) ? 1.0 : (-1.0)));
Value g_56485 = made(SHAPE(1479), {k_56476, K_56477, z_56478, v_56479, Value(n3_56480), pad3_56481, Value(dir_56482), (truthy(seen2_56472) ? ({ Value t122819 = get(st4_56471, NM(77), SITE(83846)); add(t122819, Value((num(({ const Value t122817[] = {Value((-num(get(st4_56471, NM(12), SITE(83847))))), get(st4_56471, NM(300), SITE(83848)), Value((0.15 + (0.75 * num(({ const Value t122818 = self; invoke(t122818, NM(1269), SITE(83849), nullptr, uint32_t(0)); })))))}; call(G.mix3_223, undefined, t122817, uint32_t(3)); })) * num(z_56478)))); }) : ({ Value t122820 = get(st4_56471, NM(77), SITE(83850)); add(t122820, ((side7_56484 > 0.0) ? add(Value((num(get(st4_56471, NM(300), SITE(83851))) * num(z_56478))), pad3_56481) : Value((((-num(get(st4_56471, NM(12), SITE(83852)))) * num(z_56478)) - num(pad3_56481))))); })), ({ Value t122823 = get(st4_56471, NM(613), SITE(83853)); add(t122823, Value((num(z_56478) * num(({ Arr* t122821 = array(2); spread(t122821, get(K_56477, NM(635), SITE(83854))); t122821->push(({ const Value t122822 = self; invoke(t122822, NM(1269), SITE(83855), nullptr, uint32_t(0)); })); const Value t122821r = call(G.mix3_223, undefined, t122821->a, uint32_t(t122821->n)); keep(t122821); t122821r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t122824 = self; invoke(t122824, NM(1269), SITE(83856), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t122828 = (16.0 * num(({ const Value t122825 = get(K_56477, NM(991), SITE(83857)); truthy(t122825) ? t122825 : Value(1.0); }))); (t122828 * num(({ const Value t122826[] = {Value(0.8), Value(1.3), ({ const Value t122827 = self; invoke(t122827, NM(1269), SITE(83858), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122826, uint32_t(3)); }))); })), Value((less(({ const Value t122829 = self; invoke(t122829, NM(1269), SITE(83859), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t122830 = self; invoke(t122830, NM(1269), SITE(83860), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(115), SITE(83861)), Value(((num(({ const Value t122831 = self; invoke(t122831, NM(1269), SITE(83862), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach7_56486 = ((num(({ Value t122832 = get(st4_56471, NM(12), SITE(83863)); add(t122832, get(st4_56471, NM(300), SITE(83864))); })) * num(z_56478)) / Jmax(4.0, std::fabs(rel_56483)));
(void)({ const double t122835 = (reach7_56486 * num(({ const Value t122833[] = {Value(0.12), Value(0.4), ({ const Value t122834 = self; invoke(t122834, NM(1269), SITE(83865), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122833, uint32_t(3)); }))); set(g_56485, NM(431), Value(t122835), SITE(83866)); t122835; });
(void)({ const Value t122839 = ({ Value t122838 = get(g_56485, NM(431), SITE(83867)); add(t122838, ({ const Value t122836[] = {Value(14.0), Value(55.0), ({ const Value t122837 = self; invoke(t122837, NM(1269), SITE(83868), nullptr, uint32_t(0)); })}; call(G.mix3_223, undefined, t122836, uint32_t(3)); })); }); set(g_56485, NM(924), t122839, SITE(83869)); t122839; });
(void)({ const Value t122840 = get(self, NM(183), SITE(83870)); ({ const Value t122841[] = {g_56485}; invoke(t122840, NM(2), SITE(83871), t122841, uint32_t(1)); }); });
if (truthy(get(K_56477, NM(2116), SITE(83872)))) {
(void)({ const Value t122842 = get(self, NM(1336), SITE(83873)); ({ const Value t122843[] = {made(SHAPE(346), {get(K_56477, NM(2116), SITE(83874)), z_56478, Value((side7_56484 * 0.8))})}; invoke(t122842, NM(2), SITE(83875), t122843, uint32_t(1)); }); });
}
return undefined;
}
// VISOR 44611
Value w8961(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t124335 = G.visor_1305; if (t124335.none()) { t124335 = ({ const Value t124336[] = {TX(6919)}; call(G.make3_1298, undefined, t124336, uint32_t(1)); }); G.visor_1305 = t124335; } t124335; });
}
// archOf 44742
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value i_57146 = c[0]; 
Value m3_57147 = ({ const Value t124385 = Value(toStr(({ const Value t124384 = ({ Value t124382; t124382 = ({ const Value t124383 = element(G.D3_1293, i_57146); if (t124383.none()) goto L124381; get(t124383, NM(924), SITE(84938)); }); L124381: t124382; }); truthy(t124384) ? t124384 : TX(2); }))); ({ const Value t124386[] = {regex(TX(6921), "")}; invoke(t124385, NM(1045), SITE(84939), t124386, uint32_t(1)); }); });
return (truthy(m3_57147) ? made(SHAPE(1499), {Value((num(element(m3_57147, 1.0)) / 100.0)), Value((num(({ const Value t124387 = element(m3_57147, 2.0); truthy(t124387) ? t124387 : Value(0.0); })) / 100.0)), Value((num(({ const Value t124388 = element(m3_57147, 3.0); truthy(t124388) ? t124388 : Value(0.0); })) / 100.0))}) : null);
}
// boxstand 46160
Value w9044(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1507;
}
// gears 46178
Value w9062(const Call& c) { Globals& G = *now_; (void)c;      
return G.gears_1555;
}
// function 46623
Value w9180(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57640 = c.fn->held_()[0]; const Value j_57639 = c.fn->held_()[1]; const Value dirt2_57647 = c.fn->held_()[2]; const Value area5_57643 = c.fn->held_()[3];  Value h4_57666 = c[0]; 
Value X_57667 = add(S03_57640, Value(({ Value t125425 = ({ const Value t125424[] = {Value(0.0)}; call(h4_57666, undefined, t125424, uint32_t(1)); }); (num(t125425) * G.CELL7_1340); }))); Value o_57668 = ({ Value t125427 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t125427, double(i32((num(({ const Value t125426[] = {Value(1.0)}; call(h4_57666, undefined, t125426, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_57669 = (0.3 + (0.35 * num(({ const Value t125428[] = {Value(2.0)}; call(h4_57666, undefined, t125428, uint32_t(1)); })))); Value id_57670 = ({ double t125431 = (num(j_57639) * 3.0); add(Value(t125431), ({ const Value t125429[] = {Value((num(({ const Value t125430[] = {Value(3.0)}; call(h4_57666, undefined, t125430, uint32_t(1)); })) * 900.0))}; call(G.floor4_1344, undefined, t125429, uint32_t(1)); })); });
if ((!truthy(({ const Value t125432[] = {Value((num(X_57667) - 2.0))}; call(dirt2_57647, undefined, t125432, uint32_t(1)); })) || !truthy(({ const Value t125433[] = {add(X_57667, Value(2.0))}; call(dirt2_57647, undefined, t125433, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t125434[] = {({ const Value t125435 = self; ({ const Value t125436[] = {X_57667, o_57668, Value((r_57669 * 1.2)), Value(2.2), id_57670}; invoke(t125435, NM(1795), SITE(85410), t125436, uint32_t(5)); }); }), Value(1.08), made(SHAPE(196), {Value(1.4)})}; call(area5_57643, undefined, t125434, uint32_t(3)); });
(void)({ const Value t125437[] = {({ const Value t125438 = self; ({ const Value t125439[] = {X_57667, o_57668, Value(r_57669), Value(2.2), id_57670}; invoke(t125438, NM(1795), SITE(85411), t125439, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1521), {Value(1.2), Value(1.0)})}; call(area5_57643, undefined, t125437, uint32_t(3)); });
return undefined;
}
// function 46637
Value w9182(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_57672 = c.fn->held_()[0]; const Value on13_57679 = c.fn->held_()[1]; const Value area5_57675 = c.fn->held_()[2];  Value h4_57686 = c[0]; 
double X_57687 = (8.0 * num(({ const Value t125463[] = {Value((num(add(S03_57672, Value(({ Value t125465 = ({ const Value t125464[] = {Value(0.0)}; call(h4_57686, undefined, t125464, uint32_t(1)); }); (num(t125465) * G.CELL7_1340); })))) / 8.0))}; call(G.floor4_1344, undefined, t125463, uint32_t(1)); }))); Value o_57688 = (less(({ const Value t125468[] = {Value(1.0)}; call(h4_57686, undefined, t125468, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t125466 = self; ({ const Value t125467[] = {Value(X_57687), Value((-1.0)), Value(0.0)}; invoke(t125466, NM(519), SITE(85428), t125467, uint32_t(3)); }); }));
if ((equal(o_57688, null) || !truthy(({ const Value t125469[] = {Value(X_57687), Value((X_57687 + 8.0))}; call(on13_57679, undefined, t125469, uint32_t(2)); })))) {
return undefined;
}
double f3_57689 = (less(({ const Value t125472[] = {Value(2.0)}; call(h4_57686, undefined, t125472, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t125470[] = {Value(3.0)}; call(h4_57686, undefined, t125470, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t125471[] = {Value(3.0)}; call(h4_57686, undefined, t125471, uint32_t(1)); }))))); double n3_57690 = (less(({ const Value t125473[] = {Value(4.0)}; call(h4_57686, undefined, t125473, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t125474[] = {listed({listed({Value(X_57687), Value((num(o_57688) - 1.8))}), listed({Value((X_57687 + (8.0 * n3_57690))), Value((num(o_57688) - 1.8))}), listed({Value((X_57687 + (8.0 * n3_57690))), add(o_57688, Value(1.8))}), listed({Value(X_57687), add(o_57688, Value(1.8))})}), Value(f3_57689), made(SHAPE(1514), {Value(0.35)})}; call(area5_57675, undefined, t125474, uint32_t(3)); });
return undefined;
}
// function 50046
Value w9415(const Call& c) { (void)c;   const double tip2_59093 = num(c.fn->held_()[0]); const double H6_59090 = num(c.fn->held_()[1]); const double N8_59100 = num(c.fn->held_()[2]);  Value __59113 = c[0]; Value i_59114 = c[1]; 
return Value((tip2_59093 + ((H6_59090 - tip2_59093) * Jpow((num(i_59114) / N8_59100), 1.35))));
}
// function 52115
Value w9628(const Call& c) { (void)c;   const double L3_60491 = num(c.fn->held_()[0]); const Value R3_60489 = c.fn->held_()[1]; const bool late3_60492 = truthy(c.fn->held_()[2]);  Value p2_60497 = c[0]; 
{ double a2_60498 = (-0.3);
for (; (a2_60498 < (L3_60491 + 0.4)); (void)(a2_60498 = (a2_60498 + 0.55))) {
(void)({ const Value t131891 = p2_60497; ({ const Value t131892[] = {Value(a2_60498), Value((0.12 + (num(call(R3_60489, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f9627(TX(7186), TX(7187), late3_60492), Value(0.0)}; invoke(t131891, NM(112), SITE(90034), t131892, uint32_t(5)); }); });
} }
(void)({ const Value t131893 = p2_60497; ({ const Value t131894[] = {Value(0.0), Value(0.0), Value(L3_60491), Value(0.2), f9627(TX(7188), TX(7189), late3_60492), Value(0.0)}; invoke(t131893, NM(126), SITE(90035), t131894, uint32_t(6)); }); });
for (Walk t131895(listed({listed({Value(0.5), TX(7190), TX(7191)}), listed({Value(1.35), TX(1738), TX(2)}), listed({Value(2.2), TX(4601), TX(7192)})})); t131895.next();) { const Value t131896 = listOf(t131895.now()); Value a2_60499 = element(t131896, 0.0); Value c2_60500 = element(t131896, 1.0); Value t_60501 = element(t131896, 2.0);
(void)({ const Value t131897 = p2_60497; ({ const Value t131898[] = {a2_60499, Value(0.18), Value(function(w9629, "", 1, {c2_60500, t_60501, Value(late3_60492)}, 2))}; invoke(t131897, NM(431), SITE(90036), t131898, uint32_t(3)); }); });
}
(void)({ const Value t131899 = p2_60497; ({ const Value t131900[] = {Value((L3_60491 * 0.56)), Value(0.2), Value(function(w9630, "", 1, {Value(late3_60492)}, 2))}; invoke(t131899, NM(431), SITE(90037), t131900, uint32_t(3)); }); });
(void)({ const Value t131901 = p2_60497; ({ const Value t131902[] = {Value((L3_60491 - 0.75)), Value(0.2), Value(function(w9631, "", 1, {}, 2))}; invoke(t131901, NM(431), SITE(90038), t131902, uint32_t(3)); }); });
{ double a2_60505 = 0.0;
for (; (a2_60505 < L3_60491); (void)(a2_60505 = (a2_60505 + 0.28))) {
{
Value c2_60506 = ({ Value t131904 = listed({TX(7190), TX(4674), TX(4601)}); element(t131904, Jmod(Jround((a2_60505 / 0.28)), 3.0)); });
(void)({ const Value t131905 = p2_60497; ({ const Value t131906[] = {listed({listed({Value(a2_60505), Value((1.52 + (0.05 * std::sin((a2_60505 * 2.0)))))}), listed({Value((a2_60505 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_60505 * 2.0)))))}), listed({Value((a2_60505 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_60505 * 2.0)))))})}), f9627(c2_60506, TX(7193), late3_60492), Value(0.0)}; invoke(t131905, NM(221), SITE(90039), t131906, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 54857
Value w9788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61320 = c[0]; 
return ({ const Value t133473[] = {s2_61320, Value(0.5)}; call(G.branches_1726, undefined, t133473, uint32_t(2)); });
}
// observatory 60083
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value K_61941 = c[0]; Value i_61942 = c[1]; Value T4_61943 = c[2]; 
Value P14_61944 = f126(K_61941, T4_61943, made(SHAPE(807), {({ const Value t135200 = K_61941; ({ const Value t135201[] = {Value(0.8), get(T4_61943, NM(235), SITE(92079))}; invoke(t135200, NM(30), SITE(92080), t135201, uint32_t(2)); }); })}));
(void)({ const Value t135202 = P14_61944; ({ const Value t135203[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1768}; invoke(t135202, NM(245), SITE(92081), t135203, uint32_t(2)); }); });
(void)({ const Value t135204 = P14_61944; ({ const Value t135205[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t135204, NM(82), SITE(92082), t135205, uint32_t(5)); }); });
(void)({ const Value t135206 = P14_61944; ({ const Value t135207[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t135208 = P14_61944; ({ const Value t135209[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t135208, NM(249), SITE(92083), t135209, uint32_t(1)); }); })}; invoke(t135206, NM(245), SITE(92084), t135207, uint32_t(2)); }); });
(void)({ const Value t135210 = P14_61944; ({ const Value t135211[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_61942, NM(106), SITE(92085))}; invoke(t135210, NM(254), SITE(92086), t135211, uint32_t(9)); }); });
(void)({ const Value t135212 = P14_61944; ({ const Value t135213[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t135212, NM(255), SITE(92087), t135213, uint32_t(5)); }); });
Value l_61945 = Value(array());
{ double e_61946 = 0.0;
for (; (e_61946 <= 12.0); (e_61946 = (e_61946 + 1.0))) {
{
double u_61947 = ((M_PI * e_61946) / 12.0);
(void)({ const Value t135215 = l_61945; ({ const Value t135216[] = {listed({Value((12.0 + (std::cos(u_61947) * 6.6))), Value((10.0 + (std::sin(u_61947) * 6.4)))})}; invoke(t135215, NM(2), SITE(92088), t135216, uint32_t(1)); }); });
}
} }
(void)({ const Value t135217 = P14_61944; ({ const Value t135218[] = {l_61945, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t135217, NM(245), SITE(92089), t135218, uint32_t(2)); }); });
(void)({ const Value t135219 = P14_61944; ({ const Value t135220[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_61944, NM(239), SITE(92090)), Value(0.8)}; invoke(t135219, NM(246), SITE(92091), t135220, uint32_t(3)); }); });
return undefined;
}
// lago 60515
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62186 = c[0]; Value X_62187 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t135865[] = {sd_62186, Value(1421.0), Value((num(X_62187) / 3400.0))}; call(G.noise_227, undefined, t135865, uint32_t(3)); })))));
}
// function 61630
Value w10063(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_62774 = c.fn->held_()[0]; const Value down5_62775 = c.fn->held_()[1]; const Value flat10_62776 = c.fn->held_()[2]; const Value tall2_62777 = c.fn->held_()[3];  Value X_62778 = c[0]; Value z_62779 = c[1]; Value base10_62780 = c[2]; Value k_62781 = c[3]; Value sd_62782 = c[4]; 
double off3_62783 = Jmax(0.0, (num(z_62779) - 36.0)); double n3_62784 = ({ double t136983 = ({ double t136981 = (num(({ const Value t136979[] = {sd_62782, k_62781, Value((num(X_62778) / ((num(z_62779) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t136979, uint32_t(3)); })) * 0.6); (t136981 + (num(({ const Value t136980[] = {sd_62782, add(k_62781, Value(40.0)), Value((num(X_62778) / ((num(z_62779) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t136980, uint32_t(3)); })) * 0.28)); }); (t136983 + (num(({ const Value t136982[] = {sd_62782, add(k_62781, Value(80.0)), Value((num(X_62778) / ((num(z_62779) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t136982, uint32_t(3)); })) * 0.12)); }); Value side7_62785 = ({ const Value t136984[] = {Value(((num(({ const Value t136985[] = {sd_62782, Value(610.0), Value((num(X_62778) / 2600.0))}; call(G.noise_227, undefined, t136985, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t136984, uint32_t(3)); }); Value near13_62786 = add(add(base10_62780, Value(({ double t136987 = ((Jmin(off3_62783, 620.0) * num((less(side7_62785, Value(0.0), 1) ? up6_62774 : down5_62775))) * num(side7_62785)); (t136987 * num(({ const Value t136986[] = {Value(off3_62783), Value(0.0), flat10_62776}; call(G.ease_225, undefined, t136986, uint32_t(3)); }))); }))), Value(((off3_62783 * 0.035) * n3_62784)));
if (less(z_62779, Value(500.0), 0)) {
return near13_62786;
}
Value open11_62787 = ({ const Value t136988[] = {({ const Value t136989[] = {sd_62782, add(Value(614.0), k_62781), Value((num(X_62778) / (num(z_62779) * 1.5)))}; call(G.noise_227, undefined, t136989, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_225, undefined, t136988, uint32_t(3)); }); double r_62788 = (1.0 - std::fabs(num(({ const Value t136990[] = {sd_62782, k_62781, Value((num(X_62778) / ((num(z_62779) * 0.55) + 300.0)))}; call(G.noise_227, undefined, t136990, uint32_t(3)); })))); double far7_62789 = ({ Value t136993 = add(base10_62780, Value((({ double t136991 = (num(z_62779) * num(tall2_62777)); (t136991 * (0.28 + (0.72 * num(open11_62787)))); }) * ((0.45 + ((0.55 * r_62788) * r_62788)) + (0.22 * n3_62784))))); (num(t136993) - (less(side7_62785, Value(0.0), 0) ? ({ double t136992 = (num(down5_62775) * 260.0); (t136992 * (-num(side7_62785))); }) : 0.0)); });
return ({ const Value t136994[] = {near13_62786, Value(far7_62789), ({ const Value t136995[] = {Value(std::log(num(z_62779))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_225, undefined, t136995, uint32_t(3)); })}; call(G.mix3_223, undefined, t136994, uint32_t(3)); });
}
// disc 62095
Value w10102(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62880 = c.fn->held_()[0]; const Value X_62881 = c.fn->held_()[1]; const Value Y_62882 = c.fn->held_()[2]; const Value m3_62877 = c.fn->held_()[3]; const Value ink_62878 = c.fn->held_()[4]; const Value x_62875 = c.fn->held_()[5]; const Value dir_62879 = c.fn->held_()[6]; const Value y_62876 = c.fn->held_()[7];  Value a2_62901 = c[0]; Value b_62902 = c[1]; Value r_62903 = c[2]; Value f3_62904 = c[3]; Value s2_62905 = c[4]; 
(void)({ const Value t137248 = c2_62880; invoke(t137248, NM(159), SITE(93371), nullptr, uint32_t(0)); });
(void)({ const Value t137249 = c2_62880; ({ const Value t137250[] = {f10097(a2_62901, x_62875, m3_62877, dir_62879), Value(f10098(b_62902, y_62876, m3_62877)), Value((num(r_62903) * num(m3_62877))), Value(0.0), Value(G.TAU34_1884)}; invoke(t137249, NM(175), SITE(93372), t137250, uint32_t(5)); }); });
if (truthy(f3_62904)) {
{
(void)({ const Value t137251 = f3_62904; set(c2_62880, NM(25), t137251, SITE(93373)); t137251; });
(void)({ const Value t137252 = c2_62880; invoke(t137252, NM(161), SITE(93374), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62905)) {
{
(void)({ const Value t137253 = ink_62878; set(c2_62880, NM(158), t137253, SITE(93375)); t137253; });
(void)({ const Value t137254 = c2_62880; invoke(t137254, NM(163), SITE(93376), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// prickly 62199
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62994 = c[0]; 
Value m3_62995 = Value(array());
for (Walk t137390(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t137390.next();) { Value d_63008 = t137390.now();
(void)({ double t137392 = (num(d_63008) * 0.22); double t137393 = (num(d_63008) * 0.5); double t137394 = (0.22 + (0.06 * num(({ const Value t137391[] = {s2_62994, add(d_63008, Value(5.0))}; call(G.hash_226, undefined, t137391, uint32_t(2)); })))); f10118(t137392, 0.0, t137393, t137394, (truthy(d_63008) ? 1.0 : 2.0), m3_62995, s2_62994); });
}
return ({ const Value t137395[] = {({ const Value t137396[] = {m3_62995}; call(G.many_1898, undefined, t137396, uint32_t(1)); }), Value(0.62)}; call(G.low3_1899, undefined, t137395, uint32_t(2)); });
}
// function 62751
Value w10149(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63111 = c.fn->held_()[0]; const Value i_63112 = c.fn->held_()[1];   
return ({ const Value t137689[] = {K_63111, i_63112, Value(3.4), Value((num(get(i_63112, NM(108), SITE(93593))) - 4.5)), Value(Jmod(num(get(i_63112, NM(106), SITE(93594))), 89.0)), made(SHAPE(1620), {TX(61), TX(623)})}; call(G.people2_1926, undefined, t137689, uint32_t(6)); });
}
// palmtree 63957
Value w10287(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139981[] = {Value(6.0), G.palmtree_1963}; call(G.set4_1957, undefined, t139981, uint32_t(2)); });
}
// greatsOf 64518
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value world_64030 = c[0]; Value t_64031 = c[1]; 
return (truthy(get(t_64031, NM(94), SITE(95159))) ? Value(array()) : ({ const Value t140177[] = {made(SHAPE(1634), {world_64030}), t_64031}; call(G.greats_1983, undefined, t140177, uint32_t(2)); }));
}
// trackcamp 65868
Value w10404(const Call& c) { Globals& G = *now_; (void)c;     Value K_64363 = c[0]; Value i_64364 = c[1]; Value T4_64365 = c[2]; 
Value P14_64366 = ({ const Value t140722[] = {K_64363, T4_64365}; call(G.kit3_2042, undefined, t140722, uint32_t(2)); });
(void)({ const Value t140723 = P14_64366; ({ const Value t140724[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t140723, NM(256), SITE(95472), t140724, uint32_t(5)); }); });
(void)({ const Value t140725 = P14_64366; ({ const Value t140726[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t140725, NM(82), SITE(95473), t140726, uint32_t(5)); }); });
(void)({ const Value t140727 = P14_64366; ({ const Value t140728[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_64364, NM(106), SITE(95474)), made(SHAPE(427), {Value(1.0)})}; invoke(t140727, NM(254), SITE(95475), t140728, uint32_t(10)); }); });
(void)({ const Value t140729 = P14_64366; ({ const Value t140730[] = {TX(7747), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t140729, NM(37), SITE(95476), t140730, uint32_t(5)); }); });
{ double e_64367 = 0.0;
for (; (e_64367 < 3.0); (e_64367 = (e_64367 + 1.0))) {
{
Value a2_64368 = ({ Value t140732 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t140732, e_64367); });
(void)({ const Value t140733 = P14_64366; ({ const Value t140734[] = {a2_64368, Value(0.7), Value(11.0), Value(2.7), ({ Value t140735 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t140735, e_64367); })}; invoke(t140733, NM(82), SITE(95477), t140734, uint32_t(5)); }); });
for (Walk t140736(listed({Value(2.0), Value(3.4)})); t140736.next();) { Value b_64369 = t140736.now();
(void)({ const Value t140737 = P14_64366; ({ const Value t140738[] = {add(a2_64368, b_64369), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t140737, NM(231), SITE(95478), t140738, uint32_t(4)); }); });
}
(void)({ const Value t140739 = P14_64366; ({ const Value t140740[] = {listed({listed({a2_64368, Value(3.4)}), listed({Value((num(a2_64368) - 4.6)), Value(2.5)}), listed({Value((num(a2_64368) - 4.6)), Value(2.3)}), listed({a2_64368, Value(3.0)})}), ({ Value t140741 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t140741, e_64367); })}; invoke(t140739, NM(245), SITE(95479), t140740, uint32_t(2)); }); });
(void)({ const Value t140742 = P14_64366; ({ const Value t140743[] = {listed({listed({listed({Value((num(a2_64368) - 4.5)), Value(0.0)}), listed({Value((num(a2_64368) - 4.5)), Value(2.4)})}), listed({listed({add(a2_64368, Value(0.8)), Value(0.0)}), listed({add(a2_64368, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_64368, Value(0.5)), Value(0.02)}), listed({add(a2_64368, Value(1.1)), Value(0.02)})})}), get(P14_64366, NM(239), SITE(95480)), Value(1.2)}; invoke(t140742, NM(246), SITE(95481), t140743, uint32_t(3)); }); });
(void)({ const Value t140744 = P14_64366; ({ const Value t140745[] = {Value((num(a2_64368) - 1.6)), Value(2.6), Value(2.0)}; invoke(t140744, NM(257), SITE(95482), t140745, uint32_t(3)); }); });
}
} }
(void)({ const Value t140746[] = {K_64363, i_64364, Value((num(get(i_64364, NM(108), SITE(95483))) - 1.0)), listed({listed({Value((-12.0)), TX(1284), element(G.PAINT_2052, 4.0)}), listed({Value(37.0), TX(312), TX(7748), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2049, undefined, t140746, uint32_t(4)); });
(void)({ const Value t140747[] = {K_64363, i_64364, Value((num(get(i_64364, NM(108), SITE(95484))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(625), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(625), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(210), {TX(623), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(866), Value((-1.0))})})})}; call(G.people3_2048, undefined, t140747, uint32_t(4)); });
if (truthy(({ const Value t140748[] = {K_64363}; call(G.day6_2043, undefined, t140748, uint32_t(1)); }))) {
{
(void)({ Value t140754 = get(K_64363, NM(128), SITE(95488)); ({ const Value t140753 = ({ const Value t140749 = K_64363; ({ const Value t140750[] = {({ const Value t140751 = get(K_64363, NM(171), SITE(95485)); ({ const Value t140752[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t140751, NM(267), SITE(95486), t140752, uint32_t(1)); }); })}; invoke(t140749, NM(233), SITE(95487), t140750, uint32_t(1)); }); }); set(t140754, NM(25), t140753, SITE(95489)); t140753; }); });
(void)({ const Value t140755 = P14_64366; ({ const Value t140756[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t140755, NM(245), SITE(95490), t140756, uint32_t(2)); }); });
}
}
return undefined;
}
// function 66660
Value w10474(const Call& c) { (void)c;     Value __64822 = c[0]; Value e_64823 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_64823) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_64823) * 3.0))), Value(1.4)})});
}
// function 67041
Value w10510(const Call& c) { (void)c;     Value a2_65074 = c[0]; 
return listed({listed({a2_65074, Value(0.0)}), listed({a2_65074, Value(8.4)})});
}
// function 67128
Value w10521(const Call& c) { (void)c;   const Value a2_65120 = c.fn->held_()[0];  Value __65121 = c[0]; Value e_65122 = c[1]; 
return listed({Value(({ Value t142987 = add(a2_65120, Value(3.0)); (num(t142987) - (3.05 * std::cos(((M_PI * num(e_65122)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_65122)) / 8.0)))))});
}
// lying2 67231
Value w10536(const Call& c) { (void)c;     Value K_65199 = c[0]; Value q2_65200 = c[1]; Value d_65201 = c[2]; Value k_65202 = c[3]; Value len2_65203 = c[4]; Value paint4_65204 = c[5]; Value t143155 = c[6]; if (t143155.undef()) t143155 = Value(1.0); Value dir_65205 = t143155; Value t143156 = c[7]; if (t143156.undef()) t143156 = Value(object()); Value o_65206 = t143156; 
return ({ const Value t143157 = K_65199; ({ const Value t143158[] = {({ Obj* t143159 = object(10); t143159->put(NM(135), k_65202); t143159->put(NM(77), add(get(q2_65200, NM(77), SITE(96965)), d_65201)); t143159->put(NM(114), dir_65205); t143159->put(NM(167), Value(0.0)); t143159->put(NM(58), len2_65203); t143159->put(NM(267), paint4_65204); t143159->put(NM(544), Value(0.0)); t143159->put(NM(854), Value(1.0)); t143159->put(NM(540), Value(true)); copyInto(t143159, o_65206); Value{t143159}; }), get(q2_65200, NM(108), SITE(96966)), Value(function(w10537, "", 1, {q2_65200, K_65199}, 2))}; invoke(t143157, NM(1476), SITE(96967), t143158, uint32_t(3)); }); });
}
// walkers 67287
Value w10548(const Call& c) { Globals& G = *now_; (void)c;     Value K_65266 = c[0]; Value q2_65267 = c[1]; Value n3_65268 = c[2]; Value wide4_65269 = c[3]; Value t143252 = c[4]; if (t143252.undef()) t143252 = Value(object()); Value o_65270 = t143252; 
{ Box* e_65271 = box(Value(0.0));
for (bool t143253 = false;; t143253 = true) { if (t143253) { e_65271 = box(e_65271->v); (e_65271->v = Value((num(e_65271->v) + 1.0)));
 } if (!less(e_65271->v, n3_65268, 0)) break;
(void)({ const Value t143254 = K_65266; ({ const Value t143255[] = {({ Obj* t143256 = object(3); copyInto(t143256, q2_65267); t143256->put(NM(77), ({ Value t143258 = get(q2_65267, NM(77), SITE(97033)); add(t143258, Value((({ Value t143257 = e_65271->v; (num(t143257) - ((num(n3_65268) - 1.0) / 2.0)); }) * num(wide4_65269)))); })); t143256->put(NM(126), Value(function(w10549, "r", 1, {q2_65267, Value(reinterpret_cast<uint64_t>(e_65271), 0)}, 2))); Value{t143256}; }), Value((6.0 + (9.0 * num(({ const Value t143259[] = {get(q2_65267, NM(110), SITE(97034)), e_65271->v, Value(3.0)}; call(G.hash_226, undefined, t143259, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t143260[] = {get(q2_65267, NM(110), SITE(97035)), e_65271->v, Value(4.0)}; call(G.hash_226, undefined, t143260, uint32_t(3)); }))))), ({ Obj* t143261 = object(2); copyInto(t143261, ({ const Value t143262 = K_65266; ({ const Value t143263[] = {({ double t143264 = (num(get(q2_65267, NM(110), SITE(97036))) * 5.0); add(Value(t143264), e_65271->v); })}; invoke(t143262, NM(353), SITE(97037), t143263, uint32_t(1)); }); })); copyInto(t143261, o_65270); Value{t143261}; }), (truthy(({ const bool t143265 = equal(e_65271->v, Value(0.0)); !t143265 ? Value(t143265) : get(o_65270, NM(2077), SITE(97038)); })) ? TX(513) : Value(0.0)), (less(({ const Value t143269[] = {get(q2_65267, NM(110), SITE(97041)), e_65271->v, Value(5.0)}; call(G.hash_226, undefined, t143269, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t143266 = K_65266; ({ const Value t143267[] = {add(({ double t143268 = (num(get(q2_65267, NM(110), SITE(97039))) * 5.0); add(Value(t143268), e_65271->v); }), Value(30.0))}; invoke(t143266, NM(353), SITE(97040), t143267, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143254, NM(1478), SITE(97042), t143255, uint32_t(6)); }); });
} }
return undefined;
}
// sheepdrive 67923
Value w10617(const Call& c) { Globals& G = *now_; (void)c;     Value K_65643 = c[0]; Value q2_65644 = c[1]; Value T4_65645 = c[2]; 
Value g_65646 = ({ const Value t144209[] = {K_65643, Value(90.0), Value(1.0), Value((num(({ const Value t144210 = T4_65645; ({ const Value t144211[] = {Value(1.0)}; invoke(t144210, NM(126), SITE(97636), t144211, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144209, uint32_t(4)); }); Value d_65647 = ({ const Value t144212 = get(g_65646, NM(114), SITE(97637)); truthy(t144212) ? t144212 : Value(1.0); });
{ double e_65648 = 0.0;
for (; (e_65648 < 16.0); (e_65648 = (e_65648 + 1.0))) {
(void)({ const Value t144214 = K_65643; ({ const Value t144215[] = {TX(1235), Value(({ Value t144219 = ({ Value t144216 = get(q2_65644, NM(77), SITE(97638)); add(t144216, get(g_65646, NM(7), SITE(97639))); }); (num(t144219) - (num(d_65647) * ({ double t144218 = (e_65648 * 1.15); (t144218 + (num(({ const Value t144217[] = {get(q2_65644, NM(110), SITE(97640)), Value(e_65648)}; call(G.hash_226, undefined, t144217, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t144221 = get(q2_65644, NM(108), SITE(97641)); add(t144221, Value((num(({ const Value t144220[] = {get(q2_65644, NM(110), SITE(97642)), Value(e_65648), Value(2.0)}; call(G.hash_226, undefined, t144220, uint32_t(3)); })) * 2.4))); }), made(SHAPE(428), {d_65647, Value(({ double t144222 = (num(get(K_65643, NM(123), SITE(97643))) * 4.0); (t144222 + (e_65648 * 1.7)); })), (truthy(Jmod(e_65648, 9.0)) ? TX(7837) : TX(634)), TX(7838)})}; invoke(t144214, NM(946), SITE(97644), t144215, uint32_t(4)); }); });
} }
(void)({ const Value t144223 = K_65643; ({ const Value t144224[] = {TX(513), Value(({ Value t144226 = ({ Value t144225 = get(q2_65644, NM(77), SITE(97645)); add(t144225, get(g_65646, NM(7), SITE(97646))); }); (num(t144226) - (num(d_65647) * 20.6)); })), get(q2_65644, NM(108), SITE(97647)), made(SHAPE(428), {d_65647, Value((num(get(K_65643, NM(123), SITE(97648))) * 7.0)), TX(7839), TX(7831)})}; invoke(t144223, NM(946), SITE(97649), t144224, uint32_t(4)); }); });
(void)f2557(K_65643, q2_65644, ({ Value t144227 = get(g_65646, NM(7), SITE(97650)); (num(t144227) - (num(d_65647) * 23.6)); }), d_65647, 1.0, T4_65645, MISSING);
return undefined;
}
// balewagon 68209
Value w10651(const Call& c) { Globals& G = *now_; (void)c;     Value K_65820 = c[0]; Value q2_65821 = c[1]; Value T4_65822 = c[2]; 
Value g_65823 = ({ const Value t144623[] = {K_65820, Value(120.0), Value(2.4), Value((num(({ const Value t144624 = T4_65822; ({ const Value t144625[] = {Value(1.0)}; invoke(t144624, NM(126), SITE(97884), t144625, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144623, uint32_t(4)); }); Value d_65824 = ({ const Value t144626 = get(g_65823, NM(114), SITE(97885)); truthy(t144626) ? t144626 : Value(1.0); }); Value X_65825 = ({ Value t144627 = get(q2_65821, NM(77), SITE(97886)); add(t144627, get(g_65823, NM(7), SITE(97887))); }); const Value t144630 = listOf(({ const Value t144628 = T4_65822; ({ const Value t144629[] = {Value((num(X_65825) - (6.6 * num(d_65824))))}; invoke(t144628, NM(53), SITE(97888), t144629, uint32_t(1)); }); })); Value x_65826 = element(t144630, 0.0); Value y_65827 = element(t144630, 1.0); Value P14_65828 = ({ Value t144632 = ({ Obj* t144631 = object(3); copyInto(t144631, T4_65822); t144631->put(NM(7), x_65826); t144631->put(NM(8), y_65827); Value{t144631}; }); f126(K_65820, t144632, made(SHAPE(183), {d_65824})); });
(void)({ const Value t144633 = K_65820; ({ const Value t144634[] = {made(SHAPE(394), {TX(1798), X_65825, d_65824, Value(2.4), Value(5.0), TX(1802), get(g_65823, NM(7), SITE(97889))}), get(q2_65821, NM(108), SITE(97890)), Value(function(w10652, "", 1, {K_65820, q2_65821}, 2))}; invoke(t144633, NM(1476), SITE(97891), t144634, uint32_t(3)); }); });
(void)({ const Value t144635 = P14_65828; ({ const Value t144636[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t144635, NM(82), SITE(97892), t144636, uint32_t(5)); }); });
(void)({ const Value t144637 = P14_65828; ({ const Value t144638[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P14_65828, NM(239), SITE(97893)), Value(1.4)}; invoke(t144637, NM(246), SITE(97894), t144638, uint32_t(3)); }); });
for (Walk t144639(listed({Value((-2.2)), Value(1.8)})); t144639.next();) { Value a2_65830 = t144639.now();
(void)({ const Value t144640 = P14_65828; ({ const Value t144641[] = {a2_65830, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t144640, NM(231), SITE(97895), t144641, uint32_t(4)); }); });
}
{ double r_65831 = 0.0;
for (; (r_65831 < 3.0); (r_65831 = (r_65831 + 1.0))) {
{ double e_65832 = 0.0;
for (; (e_65832 < 5.0); (e_65832 = (e_65832 + 1.0))) {
(void)({ const Value t144644 = P14_65828; ({ const Value t144645[] = {Value(((-3.2) + (e_65832 * 1.28))), Value((1.0 + (r_65831 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t144646 = r_65831; (t144646 + e_65832); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t144644, NM(82), SITE(97896), t144645, uint32_t(5)); }); });
} }
} }
return undefined;
}
// function 68687
Value w10703(const Call& c) { (void)c;     const Value t145501 = listOf(c[0]); Value a2_66144 = element(t145501, 0.0); Value b_66145 = element(t145501, 1.0); 
return listed({Value((-num(a2_66144))), b_66145});
}
// bathing 71253
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value K_67553 = c[0]; Value i_67554 = c[1]; Value T4_67555 = c[2]; 
if (!truthy(({ const Value t148831[] = {K_67553, i_67554, Value((-20.0)), Value(20.0)}; call(G.wide2_2182, undefined, t148831, uint32_t(4)); }))) {
return undefined;
}
Value y_67556 = ({ const Value t148832 = K_67553; ({ const Value t148833[] = {Value(G.RIVER2_2190), get(i_67554, NM(108), SITE(100429))}; invoke(t148832, NM(297), SITE(100430), t148833, uint32_t(2)); }); }); Value P14_67557 = ({ const Value t148834[] = {K_67553, get(T4_67555, NM(83), SITE(100431)), y_67556, get(T4_67555, NM(235), SITE(100432)), get(T4_67555, NM(48), SITE(100433))}; call(G.pen4_1892, undefined, t148834, uint32_t(5)); });
Value lit6_67558 = ({ const Value t148835[] = {K_67553, get(i_67554, NM(106), SITE(100434)), Value((-1.0))}; call(G.day10_2144, undefined, t148835, uint32_t(3)); });
(void)({ const Value t148836[] = {K_67553, Value((1.0 - num(lit6_67558))), Value(function(w10993, "", 0, {K_67553, i_67554, T4_67555}, 2))}; call(G.show_2146, undefined, t148836, uint32_t(3)); });
(void)({ const Value t148837[] = {K_67553, lit6_67558, Value(function(w10994, "", 0, {i_67554, K_67553, y_67556, T4_67555, P14_67557}, 2))}; call(G.show_2146, undefined, t148837, uint32_t(3)); });
return undefined;
}
// q2 71507
Value f11013(double n3_67707, Value i_67696, Box* e_67699) { Globals& G = *now_; 
return ({ const Value t149348[] = {get(i_67696, NM(106), SITE(100792)), Value((870.0 + n3_67707)), e_67699->v}; call(G.hash_226, undefined, t149348, uint32_t(3)); });
}
// noodles 74533
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_69013 = c[0]; Value q2_69014 = c[1]; Value T4_69015 = c[2]; 
const Value t152992 = T4_69015; needObject(t152992); Value r_69016 = get(t152992, NM(126), SITE(103030)); Value m3_69017 = get(t152992, NM(235), SITE(103031)); Value P14_69018 = ({ const Value t152993[] = {K_69013, get(T4_69015, NM(7), SITE(103032)), get(T4_69015, NM(8), SITE(103033)), m3_69017, get(T4_69015, NM(239), SITE(103034))}; call(G.pen5_2241, undefined, t152993, uint32_t(5)); }); Value f3_69019 = get(T4_69015, NM(161), SITE(103035)); const Value t152994 = K_69013; needObject(t152994); Value c2_69020 = get(t152994, NM(128), SITE(103036)); Value L3_69021 = get(t152994, NM(171), SITE(103037)); Value time_69022 = get(t152994, NM(123), SITE(103038)); bool red_69023 = less(({ const Value t152995[] = {Value(1.0)}; call(r_69016, undefined, t152995, uint32_t(1)); }), Value(0.5), 0); Value st4_69024 = ({ const Value t152996[] = {(red_69023 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_69019, undefined, t152996, uint32_t(1)); });
(void)({ const Value t152997 = T4_69015; ({ const Value t152998[] = {get(T4_69015, NM(7), SITE(103039)), get(T4_69015, NM(8), SITE(103040)), Value(3.0)}; invoke(t152997, NM(315), SITE(103041), t152998, uint32_t(3)); }); });
(void)({ const double t152999 = 0.9; set(c2_69020, NM(162), Value(t152999), SITE(103042)); t152999; });
(void)({ const Value t153000 = P14_69018; ({ const Value t153001[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t153002[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_69019, undefined, t153002, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_69017))))}; invoke(t153000, NM(246), SITE(103043), t153001, uint32_t(3)); }); });
(void)({ const Value t153003[] = {K_69013, P14_69018, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t153004[] = {({ Value t153006 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t153006, double(i32((num(({ const Value t153005[] = {Value(2.0)}; call(r_69016, undefined, t153005, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_69019, undefined, t153004, uint32_t(1)); })}; call(G.tarp2_2296, undefined, t153003, uint32_t(6)); });
(void)({ const Value t153007 = P14_69018; ({ const Value t153008[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t153009[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_69019, undefined, t153009, uint32_t(1)); })}; invoke(t153007, NM(82), SITE(103044), t153008, uint32_t(5)); }); });
(void)({ const Value t153010 = P14_69018; ({ const Value t153011[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t153012 = K_69013; ({ const Value t153013[] = {({ const Value t153014 = K_69013; ({ const Value t153015[] = {({ const Value t153016 = L3_69021; ({ const Value t153017[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t153016, NM(267), SITE(103045), t153017, uint32_t(1)); }); }), G.WARM12_2232, Value((0.6 * num(get(L3_69021, NM(203), SITE(103046)))))}; invoke(t153014, NM(234), SITE(103047), t153015, uint32_t(3)); }); }), Value(0.6)}; invoke(t153012, NM(233), SITE(103048), t153013, uint32_t(2)); }); })}; invoke(t153010, NM(82), SITE(103049), t153011, uint32_t(5)); }); });
(void)({ const Value t153018 = P14_69018; ({ const Value t153019[] = {TX(8046), Value((-1.3)), Value(0.3), Value(0.38), ({ const Value t153020 = K_69013; ({ const Value t153021[] = {({ const Value t153022 = L3_69021; ({ const Value t153023[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t153022, NM(267), SITE(103050), t153023, uint32_t(1)); }); })}; invoke(t153020, NM(233), SITE(103051), t153021, uint32_t(1)); }); })}; invoke(t153018, NM(37), SITE(103052), t153019, uint32_t(5)); }); });
(void)({ const Value t153024 = P14_69018; ({ const Value t153025[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t153026[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_69019, undefined, t153026, uint32_t(1)); })}; invoke(t153024, NM(481), SITE(103053), t153025, uint32_t(2)); }); });
{ double e_69027 = 0.0;
for (; (e_69027 < 5.0); (e_69027 = (e_69027 + 1.0))) {
{
Value u_69028 = f58(time_69022, 0.22, e_69027, Value(5.0), undefined);
(void)({ Value t153035 = ({ const Value t153028 = P14_69018; ({ const Value t153029[] = {Value(((-1.65) + (0.3 * std::sin(({ double t153030 = (num(u_69028) * 5.0); (t153030 + e_69027); })))))}; invoke(t153028, NM(83), SITE(103054), t153029, uint32_t(1)); }); }); Value t153036 = ({ const Value t153031 = P14_69018; ({ const Value t153032[] = {Value((1.4 + (num(u_69028) * 1.7)))}; invoke(t153031, NM(241), SITE(103055), t153032, uint32_t(1)); }); }); double t153037 = ((0.14 + (num(u_69028) * 0.5)) * num(m3_69017)); Value t153038 = ({ const Value t153033 = K_69013; ({ const Value t153034[] = {get(L3_69021, NM(274), SITE(103056)), G.WHITE12_2231, Value(0.35)}; invoke(t153033, NM(234), SITE(103057), t153034, uint32_t(3)); }); }); double t153039 = (0.34 * (1.0 - num(u_69028))); f66(c2_69020, t153035, t153036, t153037, t153038, Value(t153039), Value(e_69027)); });
}
} }
(void)({ const Value t153040 = K_69013; ({ const Value t153041[] = {Value((num(get(q2_69014, NM(77), SITE(103058))) - 0.75)), add(get(q2_69014, NM(108), SITE(103059)), Value(0.3)), ({ Obj* t153042 = object(3); copyInto(t153042, ({ const Value t153043 = K_69013; ({ const Value t153044[] = {get(q2_69014, NM(110), SITE(103060))}; invoke(t153043, NM(353), SITE(103061), t153044, uint32_t(1)); }); })); t153042->put(NM(113), TX(625)); t153042->put(NM(114), Value((-1.0))); Value{t153042}; })}; invoke(t153040, NM(125), SITE(103062), t153041, uint32_t(3)); }); });
double h4_69025 = Jmod((Jmod(num(get(get(K_69013, NM(121), SITE(103063)), NM(122), SITE(103064))), 24.0) + 24.0), 24.0); bool eats_69026 = ((h4_69025 > 5.2) && (h4_69025 < 23.5));
for (Walk t153045(listed({Value(1.1), Value(3.1)})); t153045.next();) { Value a2_69029 = t153045.now();
{
(void)({ const Value t153046 = P14_69018; ({ const Value t153047[] = {Value((num(a2_69029) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_69024}; invoke(t153046, NM(82), SITE(103065), t153047, uint32_t(5)); }); });
(void)({ const Value t153048 = P14_69018; ({ const Value t153049[] = {listed({listed({listed({Value((num(a2_69029) - 0.33)), Value(0.0)}), listed({Value((num(a2_69029) - 0.33)), Value(0.42)})}), listed({listed({add(a2_69029, Value(0.33)), Value(0.0)}), listed({add(a2_69029, Value(0.33)), Value(0.42)})})}), st4_69024, Value(Jmax(1.0, (0.06 * num(m3_69017))))}; invoke(t153048, NM(246), SITE(103066), t153049, uint32_t(3)); }); });
(void)({ const Value t153050 = P14_69018; ({ const Value t153051[] = {Value((num(a2_69029) - 0.1)), Value(0.52), Value(0.08), ({ const Value t153052[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_69019, undefined, t153052, uint32_t(1)); }), Value(false)}; invoke(t153050, NM(231), SITE(103067), t153051, uint32_t(5)); }); });
for (Walk t153053(listed({Value((-0.72)), Value(0.72)})); t153053.next();) { Value d_69030 = t153053.now();
{
(void)({ const Value t153054[] = {P14_69018, add(a2_69029, d_69030), st4_69024}; call(G.stool_2297, undefined, t153054, uint32_t(3)); });
if ((eats_69026 && less(({ const Value t153055[] = {get(q2_69014, NM(110), SITE(103068)), Value(double(i32((num(a2_69029) * 9.0)) | i32(0.0))), Value((less(d_69030, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_226, undefined, t153055, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t153056 = K_69013; ({ const Value t153057[] = {({ Value t153058 = add(get(q2_69014, NM(77), SITE(103069)), a2_69029); add(t153058, Value((num(d_69030) * 1.08))); }), Value((num(get(q2_69014, NM(108), SITE(103070))) - 0.1)), ({ Obj* t153059 = object(4); copyInto(t153059, ({ const Value t153060 = K_69013; ({ const Value t153061[] = {Value(double(i32(num(({ Value t153063 = ({ Value t153062 = get(q2_69014, NM(110), SITE(103071)); add(t153062, Value((num(a2_69029) * 5.0))); }); add(t153063, Value((num(d_69030) * 3.0))); }))) | i32(0.0)))}; invoke(t153060, NM(353), SITE(103072), t153061, uint32_t(1)); }); })); t153059->put(NM(113), TX(866)); t153059->put(NM(114), Value((less(d_69030, Value(0.0), 0) ? 1.0 : (-1.0)))); t153059->put(NM(135), Value(0.86)); Value{t153059}; })}; invoke(t153056, NM(125), SITE(103073), t153057, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_69021, NM(203), SITE(103074)), Value(0.01), 1)) {
{
(void)({ const Value t153064[] = {K_69013, P14_69018, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM12_2232, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t153064, uint32_t(6)); });
(void)({ const Value t153065 = P14_69018; ({ const Value t153066[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T4_69015, NM(239), SITE(103075)), Value(0.7)}; invoke(t153065, NM(246), SITE(103076), t153066, uint32_t(3)); }); });
}
}
return undefined;
}
// buffalo 74698
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value K_69137 = c[0]; Value q2_69138 = c[1]; Value T4_69139 = c[2]; 
const Value t153353 = T4_69139; needObject(t153353); Value r_69140 = get(t153353, NM(126), SITE(103286)); double n3_69141 = (1.0 + double(i32((num(({ const Value t153354[] = {Value(1.0)}; call(r_69140, undefined, t153354, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_69142 = 0.0;
for (; (j_69142 < 3.0); (j_69142 = (j_69142 + 1.0))) {
if (less(({ const Value t153356[] = {Value((12.0 + j_69142))}; call(r_69140, undefined, t153356, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t153357 = K_69137; ({ const Value t153358[] = {TX(8058), ({ double t153361 = ({ double t153359 = (num(get(q2_69138, NM(77), SITE(103287))) - 6.0); (t153359 + (j_69142 * 4.0)); }); add(Value(t153361), ({ const Value t153360[] = {Value((15.0 + j_69142))}; call(r_69140, undefined, t153360, uint32_t(1)); })); }), add(get(q2_69138, NM(108), SITE(103288)), Value(1.0)), made(SHAPE(1625), {Value((truthy(double(i32(j_69142) & i32(1.0))) ? 1.0 : (-1.0))), TX(8059)})}; invoke(t153357, NM(946), SITE(103289), t153358, uint32_t(4)); }); });
}
} }
{ double j_69143 = 0.0;
for (; (j_69143 < n3_69141); (j_69143 = (j_69143 + 1.0))) {
{
Value X_69144 = ({ Value t153365 = ({ Value t153363 = get(q2_69138, NM(77), SITE(103290)); add(t153363, Value(((j_69143 - (n3_69141 / 2.0)) * 4.4))); }); add(t153365, Value((2.0 * num(({ const Value t153364[] = {Value((3.0 + j_69143))}; call(r_69140, undefined, t153364, uint32_t(1)); }))))); }); double dir_69145 = (less(({ const Value t153366[] = {Value((6.0 + j_69143))}; call(r_69140, undefined, t153366, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t153367 = K_69137; ({ const Value t153368[] = {TX(1106), X_69144, get(q2_69138, NM(108), SITE(103291)), made(SHAPE(1775), {Value(dir_69145), ({ const Value t153369[] = {Value(std::sin(({ double t153372 = ({ double t153370 = (num(get(K_69137, NM(123), SITE(103292))) * 0.13); (t153370 + (j_69143 * 2.0)); }); (t153372 + (num(({ const Value t153371[] = {Value(2.0)}; call(r_69140, undefined, t153371, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_225, undefined, t153369, uint32_t(3)); }), ((Jmod(j_69143, 3.0) == 2.0) ? TX(8060) : TX(7455)), Value(({ double t153373 = (num(get(K_69137, NM(123), SITE(103293))) * 1.4); (t153373 + j_69143); })), TX(8061)})}; invoke(t153367, NM(946), SITE(103294), t153368, uint32_t(4)); }); });
if ((!truthy(j_69143) && less(({ const Value t153374[] = {Value(9.0)}; call(r_69140, undefined, t153374, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t153376 = listOf(({ const Value t153375[] = {K_69137, X_69144, get(q2_69138, NM(108), SITE(103295))}; call(G.foot4_2283, undefined, t153375, uint32_t(3)); })); Value x_69146 = element(t153376, 0.0); Value y_69147 = element(t153376, 1.0); Value m3_69148 = element(t153376, 2.0); Value P14_69149 = ({ const Value t153377[] = {K_69137, x_69146, y_69147, m3_69148, get(T4_69139, NM(239), SITE(103296)), Value(dir_69145)}; call(G.pen5_2241, undefined, t153377, uint32_t(6)); });
if (less(m3_69148, Value(3.0), 1)) {
{
(void)({ const Value t153378 = P14_69149; ({ const Value t153379[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t153380 = T4_69139; ({ const Value t153381[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t153380, NM(161), SITE(103297), t153381, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_69148))))}; invoke(t153378, NM(246), SITE(103298), t153379, uint32_t(3)); }); });
(void)({ const Value t153382 = P14_69149; ({ const Value t153383[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t153384 = T4_69139; ({ const Value t153385[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t153384, NM(161), SITE(103299), t153385, uint32_t(1)); }); })}; invoke(t153382, NM(245), SITE(103300), t153383, uint32_t(2)); }); });
(void)({ const Value t153386 = P14_69149; ({ const Value t153387[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t153388 = T4_69139; ({ const Value t153389[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t153388, NM(161), SITE(103301), t153389, uint32_t(1)); }); })}; invoke(t153386, NM(231), SITE(103302), t153387, uint32_t(4)); }); });
(void)({ const Value t153390[] = {K_69137, ({ const Value t153391 = P14_69149; ({ const Value t153392[] = {Value((-0.1))}; invoke(t153391, NM(83), SITE(103303), t153392, uint32_t(1)); }); }), y_69147, m3_69148, Value(2.2), Value(0.24), get(q2_69138, NM(108), SITE(103304))}; call(G.cone4_2282, undefined, t153390, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// oilpalm 75464
Value w11319(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154351[] = {Value(6.0), ({ const Value t154352[] = {G.oilpalm_2318}; call(G.mid3_2266, undefined, t154352, uint32_t(1)); })}; call(G.set6_2249, undefined, t154351, uint32_t(2)); });
}
// rainbow 76383
Value w11357(const Call& c) { Globals& G = *now_; (void)c;     Value K_69791 = c[0]; Value i_69792 = c[1]; Value T4_69793 = c[2]; 
const Value t155227 = T4_69793; needObject(t155227); Value r_69794 = get(t155227, NM(126), SITE(104497)); Value P14_69795 = ({ const Value t155228[] = {K_69791, T4_69793, Value((less(({ const Value t155229[] = {Value(1.0)}; call(r_69794, undefined, t155229, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2312, undefined, t155228, uint32_t(4)); }); const Value t155230 = K_69791; needObject(t155230); Value L3_69796 = get(t155230, NM(171), SITE(104498)); double rows3_69797 = 6.0; Value PAL_69798 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_69799 = Value(array());
(void)({ const Value t155231 = P14_69795; ({ const Value t155232[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t155233 = T4_69793; ({ const Value t155234[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t155233, NM(240), SITE(104499), t155234, uint32_t(1)); }); })}; invoke(t155231, NM(481), SITE(104500), t155232, uint32_t(2)); }); });
{ Box* y_69800 = box(Value((rows3_69797 - 1.0)));
for (bool t155235 = false;; t155235 = true) { if (t155235) { y_69800 = box(y_69800->v); (y_69800->v = Value((num(y_69800->v) - 1.0)));
 } if (!less(y_69800->v, Value(0.0), 3)) break;
{
double w_69801 = (38.0 - (num(y_69800->v) * 4.6));
{ Box* a2_69802 = box(Value(((-w_69801) + (2.0 * num(({ const Value t155239[] = {add(y_69800->v, Value(2.0))}; call(r_69794, undefined, t155239, uint32_t(1)); }))))));
for (bool t155238 = false;; t155238 = true) { if (t155238) { a2_69802 = box(a2_69802->v); (void)(a2_69802->v = ({ Value t155237 = a2_69802->v; add(t155237, Value((5.4 + (1.8 * num(({ const Value t155236[] = {get(i_69792, NM(106), SITE(104501)), y_69800->v, Value(double(i32(num(a2_69802->v)) | i32(0.0)))}; call(G.hash_226, undefined, t155236, uint32_t(3)); })))))); }));
 } if (!less(a2_69802->v, Value((w_69801 - 4.0)), 0)) break;
{
double b_69804 = (({ double t155240 = (num(y_69800->v) * 4.1); (t155240 + (0.8 * num(f11358(1.0, i_69792, y_69800, a2_69802)))); }) - 1.0); double ww_69805 = (4.4 + (1.4 * num(f11358(2.0, i_69792, y_69800, a2_69802)))); double h4_69806 = (less(f11358(3.0, i_69792, y_69800, a2_69802), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t155241 = P14_69795; ({ const Value t155242[] = {a2_69802->v, Value(b_69804), Value(ww_69805), Value(h4_69806), ({ const Value t155243 = T4_69793; ({ const Value t155244[] = {element(PAL_69798, double(i32((num(f11358(4.0, i_69792, y_69800, a2_69802)) * 9.0)) | i32(0.0)))}; invoke(t155243, NM(240), SITE(104502), t155244, uint32_t(1)); }); })}; invoke(t155241, NM(82), SITE(104503), t155242, uint32_t(5)); }); });
if (less(f11358(5.0, i_69792, y_69800, a2_69802), Value(0.6), 0)) {
(void)({ const Value t155245 = P14_69795; ({ const Value t155246[] = {listed({listed({Value((num(a2_69802->v) - 0.4)), Value(((b_69804 + h4_69806) - 0.1))}), listed({add(a2_69802->v, Value(0.5)), Value(((b_69804 + h4_69806) + 1.3))}), listed({Value((num(add(a2_69802->v, Value(ww_69805))) - 0.5)), Value(((b_69804 + h4_69806) + 1.3))}), listed({add(add(a2_69802->v, Value(ww_69805)), Value(0.4)), Value(((b_69804 + h4_69806) - 0.1))})}), ({ const Value t155247 = T4_69793; ({ const Value t155248[] = {({ Value t155249 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t155249, double(i32((num(f11358(6.0, i_69792, y_69800, a2_69802)) * 3.0)) | i32(0.0))); })}; invoke(t155247, NM(240), SITE(104504), t155248, uint32_t(1)); }); })}; invoke(t155245, NM(245), SITE(104505), t155246, uint32_t(2)); }); });
} else {
(void)({ const Value t155250 = P14_69795; ({ const Value t155251[] = {Value((num(a2_69802->v) - 0.1)), Value((b_69804 + h4_69806)), Value((ww_69805 + 0.2)), Value(0.4), ({ const Value t155252 = T4_69793; ({ const Value t155253[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t155252, NM(240), SITE(104506), t155253, uint32_t(1)); }); })}; invoke(t155250, NM(82), SITE(104507), t155251, uint32_t(5)); }); });
}
(void)({ const Value t155254 = P14_69795; ({ const Value t155255[] = {add(a2_69802->v, Value(0.6)), Value(((b_69804 + 0.5) + ((h4_69806 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t155256[] = {K_69791, f11358(7.0, i_69792, y_69800, a2_69802), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t155256, uint32_t(3)); })}; invoke(t155254, NM(82), SITE(104508), t155255, uint32_t(5)); }); });
(void)({ const Value t155257 = P14_69795; ({ const Value t155258[] = {Value((num(add(a2_69802->v, Value(ww_69805))) - 1.8)), Value((b_69804 + 0.5)), Value(1.0), Value(((h4_69806 > 4.0) ? 1.2 : 1.9)), ({ const Value t155259[] = {K_69791, f11358(8.0, i_69792, y_69800, a2_69802), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t155259, uint32_t(3)); })}; invoke(t155257, NM(82), SITE(104509), t155258, uint32_t(5)); }); });
if (less(f11358(9.0, i_69792, y_69800, a2_69802), Value(0.16), 0)) {
(void)({ const Value t155260 = P14_69795; ({ const Value t155261[] = {({ const Value t155262[] = {Value(double(i32((num(a2_69802->v) * 3.0)) | i32(0.0))), add(add(a2_69802->v, Value(ww_69805)), Value(0.6)), Value((b_69804 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2255, undefined, t155262, uint32_t(7)); }), ({ const Value t155263 = T4_69793; ({ const Value t155264[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t155263, NM(240), SITE(104510), t155264, uint32_t(1)); }); })}; invoke(t155260, NM(245), SITE(104511), t155261, uint32_t(2)); }); });
}
if (less(f11358(10.0, i_69792, y_69800, a2_69802), Value(0.3), 0)) {
(void)({ const Value t155265 = l_69799; ({ const Value t155266[] = {listed({add(a2_69802->v, Value((ww_69805 * 0.5))), Value(((b_69804 + h4_69806) - 0.4))})}; invoke(t155265, NM(2), SITE(104512), t155266, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t155267 = P14_69795; ({ const Value t155268[] = {listed({listed({listed({Value(((-3.0) + (num(y_69800->v) * 0.8))), Value(((num(y_69800->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_69800->v) * 0.8))), Value(((num(y_69800->v) * 4.1) + 2.1))})})}), ({ const Value t155269 = T4_69793; ({ const Value t155270[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t155269, NM(240), SITE(104513), t155270, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T4_69793, NM(235), SITE(104514))))))}; invoke(t155267, NM(246), SITE(104515), t155268, uint32_t(3)); }); });
}
} }
if (less(get(L3_69796, NM(203), SITE(104516)), Value(0.01), 1)) {
(void)({ const Value t155271[] = {K_69791, P14_69795, l_69799, G.WARM13_2309, Value(0.9), Value(2.4)}; call(G.lampRow_2292, undefined, t155271, uint32_t(6)); });
}
return undefined;
}
// g 76761
Value f11391(Value e_70084, Value i_70075, Value P14_70079, Value T4_70076) { Globals& G = *now_; 
Value a2_70085 = e_70084; double h4_70086 = (5.4 + (2.0 * num(({ const Value t156138[] = {get(i_70075, NM(106), SITE(105032)), Value(double(i32((num(e_70084) * 3.0)) | i32(0.0)))}; call(G.hash_226, undefined, t156138, uint32_t(2)); }))));
{ double q2_70087 = 0.0;
for (; (q2_70087 < 7.0); (q2_70087 = (q2_70087 + 1.0))) {
{
double u_70088 = (((q2_70087 / 6.0) * 2.0) - 0.93);
(void)({ const Value t156140 = P14_70079; ({ const Value t156141[] = {({ const Value t156143 = ({ const Value t156142[] = {a2_70085, Value(0.0), Value(((M_PI / 2.0) - (u_70088 * 0.75))), Value(h4_70086), Value((0.4 + (1.2 * std::fabs(u_70088)))), Value(0.62), Value(4.0)}; call(G.frond_2256, undefined, t156142, uint32_t(7)); }); ({ const Value t156144[] = {Value(function(w11392, "", 1, {}, 2))}; invoke(t156143, NM(16), SITE(105033), t156144, uint32_t(1)); }); }), ({ const Value t156145 = T4_70076; ({ const Value t156146[] = {(truthy(double(i32(q2_70087) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t156145, NM(240), SITE(105034), t156146, uint32_t(1)); }); }), Value(false)}; invoke(t156140, NM(245), SITE(105035), t156141, uint32_t(3)); }); });
}
} }
return undefined;
}
// seafort 78236
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value K_70892 = c[0]; Value i_70893 = c[1]; Value T4_70894 = c[2]; 
Value P14_70895 = ({ const Value t158394[] = {K_70892, i_70893, T4_70894}; call(G.PT2_2351, undefined, t158394, uint32_t(3)); }); Value st4_70896 = ({ const Value t158395 = T4_70894; ({ const Value t158396[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t158395, NM(240), SITE(106365), t158396, uint32_t(1)); }); }); Value dk_70897 = ({ const Value t158397 = T4_70894; ({ const Value t158398[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t158397, NM(240), SITE(106366), t158398, uint32_t(1)); }); });
(void)({ const Value t158399 = P14_70895; ({ const Value t158400[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_70896}; invoke(t158399, NM(82), SITE(106367), t158400, uint32_t(5)); }); });

(void)f11501((-26.0), Value(26.0), Value(9.0), st4_70896, P14_70895);
for (Walk t158401(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t158401.next();) { const Value t158402 = listOf(t158401.now()); Value a2_70904 = element(t158402, 0.0); Value w_70905 = element(t158402, 1.0); Value h4_70906 = element(t158402, 2.0);
{
(void)({ const Value t158403 = P14_70895; ({ const Value t158404[] = {listed({listed({Value(((num(a2_70904) - num(w_70905)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_70904) - num(w_70905))), h4_70906}), listed({add(a2_70904, w_70905), h4_70906}), listed({add(add(a2_70904, w_70905), Value(0.5)), Value((-1.4))})}), dk_70897}; invoke(t158403, NM(245), SITE(106368), t158404, uint32_t(2)); }); });
(void)({ double t158405 = (num(a2_70904) - num(w_70905)); f11501(t158405, add(a2_70904, w_70905), h4_70906, dk_70897, P14_70895); });
(void)({ const Value t158406 = P14_70895; ({ const Value t158407[] = {Value((num(a2_70904) - 0.3)), Value((num(h4_70906) * 0.6)), Value(0.6), Value(1.4), ({ const Value t158408[] = {K_70892, Value(0.5)}; call(G.shade6_2352, undefined, t158408, uint32_t(2)); })}; invoke(t158406, NM(82), SITE(106369), t158407, uint32_t(5)); }); });
}
}
(void)({ const Value t158409 = P14_70895; ({ const Value t158410[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t158411 = T4_70894; ({ const Value t158412[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t158411, NM(240), SITE(106370), t158412, uint32_t(1)); }); })}; invoke(t158409, NM(481), SITE(106371), t158410, uint32_t(2)); }); });
(void)({ const Value t158413 = P14_70895; ({ const Value t158414[] = {({ const Value t158415[] = {get(i_70893, NM(106), SITE(106372)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2255, undefined, t158415, uint32_t(7)); }), ({ const Value t158416 = T4_70894; ({ const Value t158417[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t158416, NM(240), SITE(106373), t158417, uint32_t(1)); }); }), Value(false)}; invoke(t158413, NM(245), SITE(106374), t158414, uint32_t(3)); }); });
if (less(get(get(K_70892, NM(171), SITE(106375)), NM(203), SITE(106376)), Value(0.01), 1)) {
(void)({ const Value t158418[] = {K_70892, P14_70895, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2349, Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t158418, uint32_t(6)); });
}
for (Walk t158419(listed({Value((-17.0)), Value(12.0)})); t158419.next();) { Value a2_70907 = t158419.now();
(void)({ Value t158422 = add(get(i_70893, NM(77), SITE(106377)), a2_70907); double t158423 = (num(get(i_70893, NM(108), SITE(106378))) - 0.3); double t158424 = double(i32(num(a2_70907)) & i32(7.0)); Value t158425 = get(T4_70894, NM(240), SITE(106379)); Value t158426 = ({ 0.0; undefined; }); f2608(K_70892, TX(2048), t158422, Value(t158423), Value(9.0), Value(t158424), t158425, t158426, ({ const Value t158420 = P14_70895; ({ const Value t158421[] = {Value(0.0)}; invoke(t158420, NM(241), SITE(106380), t158421, uint32_t(1)); }); })); });
}
return undefined;
}
// scarp 78693
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value X_71273 = c[0]; Value z_71274 = c[1]; Value base10_71275 = c[2]; Value k_71276 = c[3]; Value sd_71277 = c[4]; 
Value n3_71278 = ({ const Value t159344[] = {sd_71277, k_71276, X_71273, z_71274}; call(G.roll2_2393, undefined, t159344, uint32_t(4)); }); Value side7_71279 = ({ const Value t159345[] = {Value((num(({ const Value t159346[] = {sd_71277, Value(610.0), Value((num(X_71273) / 2300.0))}; call(G.noise_227, undefined, t159346, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t159345, uint32_t(3)); }); double off3_71280 = Jmax(0.0, (num(z_71274) - 45.0)); Value near13_71281 = ({ Value t159347 = add(base10_71275, Value((Jmin(off3_71280, 620.0) * (less(side7_71279, Value(0.0), 1) ? (0.3 * num(side7_71279)) : (0.42 * num(side7_71279)))))); add(t159347, Value(((off3_71280 * 0.06) * num(n3_71278)))); });
if (less(z_71274, Value(700.0), 0)) {
return near13_71281;
}
double r_71282 = (1.0 - std::fabs(num(({ const Value t159348[] = {sd_71277, k_71276, Value((num(X_71273) / ((num(z_71274) * 0.3) + 1500.0)))}; call(G.noise_227, undefined, t159348, uint32_t(3)); })))); double r22_71283 = (1.0 - std::fabs(num(({ const Value t159349[] = {sd_71277, add(k_71276, Value(40.0)), Value((num(X_71273) / ((num(z_71274) * 0.1) + 420.0)))}; call(G.noise_227, undefined, t159349, uint32_t(3)); })))); Value wall4_71284 = ({ const Value t159350[] = {sd_71277, add(k_71276, Value(300.0)), Value((num(X_71273) / ((num(z_71274) * 0.2) + 700.0)))}; call(G.noise_227, undefined, t159350, uint32_t(3)); }); Value top2_71285 = ({ const Value t159351[] = {Value(((760.0 + ((260.0 * r_71282) * r_71282)) + (90.0 * num(n3_71278)))), Value((((1500.0 + ((560.0 * r_71282) * r_71282)) + ((190.0 * r22_71283) * r22_71283)) + (210.0 * num(({ const Value t159352[] = {wall4_71284, Value(0.05), Value(0.13)}; call(G.ease_225, undefined, t159352, uint32_t(3)); }))))), ({ const Value t159353[] = {({ const Value t159354[] = {Value((num(({ const Value t159355[] = {sd_71277, Value(610.0), Value((num(X_71273) / (1900.0 + (num(z_71274) * 0.6))))}; call(G.noise_227, undefined, t159355, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t159354, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_225, undefined, t159353, uint32_t(3)); })}; call(G.mix3_223, undefined, t159351, uint32_t(3)); });
return ({ const Value t159356[] = {near13_71281, top2_71285, ({ const Value t159357[] = {Value(std::log(num(z_71274))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_225, undefined, t159357, uint32_t(3)); })}; call(G.mix3_223, undefined, t159356, uint32_t(3)); });
}
// function 79972
Value w11619(const Call& c) { (void)c;   const Value l_71374 = c.fn->held_()[0]; const Value S37_71373 = c.fn->held_()[1];   
return ({ const Value t159438 = l_71374; ({ const Value t159439[] = {Value(function(w11620, "", 2, {S37_71373}, 2))}; invoke(t159438, NM(21), SITE(106991), t159439, uint32_t(1)); }); });
}
// clothes 80111
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71434 = c[0]; 
const Value t159676 = S37_71434; needObject(t159676); Value P14_71435 = get(t159676, NM(633), SITE(107126));
(void)({ const Value t159677 = P14_71435; ({ const Value t159678[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t159679 = S37_71434; ({ const Value t159680[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t159679, NM(240), SITE(107127), t159680, uint32_t(1)); }); }), get(S37_71434, NM(546), SITE(107128))}; invoke(t159677, NM(246), SITE(107129), t159678, uint32_t(3)); }); });
(void)({ const Value t159681 = S37_71434; ({ const Value t159682[] = {Value(function(w11640, "", 0, {S37_71434}, 2))}; invoke(t159681, NM(1034), SITE(107130), t159682, uint32_t(1)); }); });
(void)({ const Value t159683[] = {S37_71434, Value(2.6)}; call(G.seller2_2418, undefined, t159683, uint32_t(2)); });
(void)({ const Value t159684[] = {S37_71434, listed({Value((-0.8))})}; call(G.buyers2_2419, undefined, t159684, uint32_t(2)); });
(void)({ const Value t159685 = S37_71434; ({ const Value t159686[] = {Value(0.0), Value(2.25)}; invoke(t159685, NM(1548), SITE(107131), t159686, uint32_t(2)); }); });
return undefined;
}
// kind2 80190
Value w11653(const Call& c) { (void)c;     Value K_71475 = c[0]; Value X_71476 = c[1]; 
return get(({ Value t159811 = get(K_71475, NM(372), SITE(107209)); element(t159811, get(({ const Value t159809 = get(K_71475, NM(119), SITE(107210)); ({ const Value t159810[] = {X_71476}; invoke(t159809, NM(87), SITE(107211), t159810, uint32_t(1)); }); }), NM(89), SITE(107212))); }), NM(91), SITE(107213));
}
// snow 80524
Value w11705(const Call& c) { (void)c;      
return Value(9000.0);
}
// species 81216
Value w11725(const Call& c) { (void)c;     Value r_71723 = c[0]; 
return (less(r_71723, Value(0.5), 0) ? listed({TX(7517), Value(7.0), Value(12.0)}) : listed({TX(8154), Value(7.0), Value(12.0)}));
}
// whale 82954
Value w11865(const Call& c) { Globals& G = *now_; (void)c;     Value K_72696 = c[0]; Value q2_72697 = c[1]; Value T4_72698 = c[2]; 
double m3_72699 = ({ Value t163110 = get(K_72696, NM(181), SITE(109115)); (num(t163110) / num(({ Value t163109 = get(q2_72697, NM(108), SITE(109116)); add(t163109, get(K_72696, NM(285), SITE(109117))); }))); }); Value P14_72700 = ({ const Value t163111[] = {K_72696, ({ const Value t163112 = K_72696; ({ const Value t163113[] = {get(q2_72697, NM(77), SITE(109118)), get(q2_72697, NM(108), SITE(109119))}; invoke(t163112, NM(296), SITE(109120), t163113, uint32_t(2)); }); }), ({ const Value t163114 = K_72696; ({ const Value t163115[] = {Value(0.0), get(q2_72697, NM(108), SITE(109121))}; invoke(t163114, NM(297), SITE(109122), t163115, uint32_t(2)); }); }), Value(m3_72699), get(T4_72698, NM(239), SITE(109123))}; call(G.pen5_2241, undefined, t163111, uint32_t(5)); }); double t_72701 = Jmod(num(get(K_72696, NM(123), SITE(109124))), 16.0); double a2_72702 = std::sin((M_PI * num(({ const Value t163116[] = {Value((t_72701 / 5.0))}; call(G.clamp4_222, undefined, t163116, uint32_t(1)); })))); double b_72703 = std::sin((M_PI * num(({ const Value t163117[] = {Value(((t_72701 - 7.0) / 4.0))}; call(G.clamp4_222, undefined, t163117, uint32_t(1)); }))));
if ((a2_72702 > 0.02)) {
{
(void)({ const Value t163118 = P14_72700; ({ const Value t163119[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_72702)), Value(1.0), Value((1.6 * a2_72702))}), listed({Value(5.0), Value((1.4 * a2_72702)), Value(7.0), Value(0.0)})}), ({ const Value t163120 = T4_72698; ({ const Value t163121[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163120, NM(161), SITE(109125), t163121, uint32_t(1)); }); })}; invoke(t163118, NM(481), SITE(109126), t163119, uint32_t(2)); }); });
{ double e_72704 = 0.0;
for (; (e_72704 < 6.0); (e_72704 = (e_72704 + 1.0))) {
{
const Value t163125 = listOf(({ Value t163123 = get(K_72696, NM(123), SITE(109127)); double t163124 = e_72704; f59(t163123, Value(2.0), Value(t163124), get(q2_72697, NM(110), SITE(109128))); })); Value w_72705 = element(t163125, 0.0);
(void)({ Value t163133 = get(K_72696, NM(128), SITE(109129)); Value t163134 = ({ const Value t163126 = P14_72700; ({ const Value t163127[] = {Value(({ double t163128 = (4.0 + ((0.5 * std::sin((e_72704 * 2.4))) * num(w_72705))); (t163128 - (num(w_72705) * 0.8)); }))}; invoke(t163126, NM(83), SITE(109130), t163127, uint32_t(1)); }); }); Value t163135 = ({ const Value t163129 = P14_72700; ({ const Value t163130[] = {Value(((1.2 * a2_72702) + ((4.0 * a2_72702) * std::sin((num(w_72705) * 2.0)))))}; invoke(t163129, NM(241), SITE(109131), t163130, uint32_t(1)); }); }); double t163136 = ((0.3 + (0.9 * num(w_72705))) * m3_72699); Value t163137 = ({ const Value t163131 = K_72696; ({ const Value t163132[] = {get(get(K_72696, NM(171), SITE(109132)), NM(274), SITE(109133)), G.WHITE15_2468, Value((0.5 * num(get(get(K_72696, NM(171), SITE(109134)), NM(263), SITE(109135)))))}; invoke(t163131, NM(234), SITE(109136), t163132, uint32_t(3)); }); }); double t163138 = ((0.42 * a2_72702) * (1.0 - num(w_72705))); f66(t163133, t163134, t163135, t163136, t163137, Value(t163138), Value(e_72704)); });
}
} }
}
}
if ((b_72703 > 0.02)) {
(void)({ const Value t163139 = P14_72700; ({ const Value t163140[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_72703))}), listed({Value((-3.4)), Value((3.4 * b_72703)), Value((-3.8)), Value((3.9 * b_72703))}), listed({Value((-1.6)), Value((4.1 * b_72703)), Value(0.0), Value((3.2 * b_72703))}), listed({Value(1.6), Value((4.1 * b_72703)), Value(3.8), Value((3.9 * b_72703))}), listed({Value(3.4), Value((3.2 * b_72703)), Value(0.6), Value((2.0 * b_72703))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t163141 = T4_72698; ({ const Value t163142[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163141, NM(161), SITE(109137), t163142, uint32_t(1)); }); })}; invoke(t163139, NM(481), SITE(109138), t163140, uint32_t(2)); }); });
}
return undefined;
}
// bridgefishers 83000
Value w11872(const Call& c) { Globals& G = *now_; (void)c;     Value K_72735 = c[0]; Value q2_72736 = c[1]; Value T4_72737 = c[2]; 
{ double j_72738 = 0.0;
for (; (j_72738 < 3.0); (j_72738 = (j_72738 + 1.0))) {
{
double a2_72739 = ((-3.0) + (j_72738 * 3.0)); Value P14_72740 = ({ const Value t163212[] = {K_72735, T4_72737}; call(G.small6_2480, undefined, t163212, uint32_t(2)); });
(void)({ const Value t163213 = K_72735; ({ const Value t163214[] = {add(get(q2_72736, NM(77), SITE(109193)), Value(a2_72739)), get(q2_72736, NM(108), SITE(109194)), ({ Obj* t163215 = object(4); copyInto(t163215, ({ const Value t163216 = K_72735; ({ const Value t163217[] = {({ Value t163218 = get(q2_72736, NM(110), SITE(109195)); add(t163218, Value(j_72738)); })}; invoke(t163216, NM(353), SITE(109196), t163217, uint32_t(1)); }); })); t163215->put(NM(143), Value((truthy(double(i32(j_72738) & i32(1.0))) ? 2.0 : 1.0))); t163215->put(NM(144), TX(8008)); t163215->put(NM(113), ((j_72738 == 1.0) ? TX(866) : TX(61))); Value{t163215}; })}; invoke(t163213, NM(125), SITE(109197), t163214, uint32_t(3)); }); });
double Y_72741 = ((j_72738 == 1.0) ? (-0.4) : 0.0); Value tip2_72742 = listed({({ const Value t163219 = P14_72740; ({ const Value t163220[] = {Value((a2_72739 + 1.5))}; invoke(t163219, NM(83), SITE(109198), t163220, uint32_t(1)); }); }), ({ const Value t163221 = P14_72740; ({ const Value t163222[] = {Value((2.9 + Y_72741))}; invoke(t163221, NM(241), SITE(109199), t163222, uint32_t(1)); }); })}); Value far7_72743 = listed({({ const Value t163223 = K_72735; ({ const Value t163224[] = {add(add(get(q2_72736, NM(77), SITE(109200)), Value(a2_72739)), Value(3.4)), Value(104.0)}; invoke(t163223, NM(296), SITE(109201), t163224, uint32_t(2)); }); }), ({ const Value t163225 = K_72735; ({ const Value t163226[] = {Value(0.0), Value(104.0)}; invoke(t163225, NM(297), SITE(109202), t163226, uint32_t(2)); }); })});
(void)({ const Value t163227 = P14_72740; ({ const Value t163228[] = {listed({listed({listed({Value((a2_72739 + 0.22)), Value((1.0 + Y_72741))}), listed({Value((a2_72739 + 1.5)), Value((2.9 + Y_72741))})})}), ({ const Value t163229 = K_72735; ({ const Value t163230[] = {get(K_72735, NM(48), SITE(109203)), Value(0.8)}; invoke(t163229, NM(233), SITE(109204), t163230, uint32_t(2)); }); }), Value(0.9)}; invoke(t163227, NM(246), SITE(109205), t163228, uint32_t(3)); }); });
(void)({ Value t163234 = get(K_72735, NM(128), SITE(109208)); ({ const Value t163233 = ({ const Value t163231 = K_72735; ({ const Value t163232[] = {get(K_72735, NM(48), SITE(109206)), Value(0.45)}; invoke(t163231, NM(233), SITE(109207), t163232, uint32_t(2)); }); }); set(t163234, NM(158), t163233, SITE(109209)); t163233; }); });
(void)({ const double t163235 = 0.6; set(get(K_72735, NM(128), SITE(109210)), NM(162), Value(t163235), SITE(109211)); t163235; });
(void)({ const Value t163236 = get(K_72735, NM(128), SITE(109212)); invoke(t163236, NM(159), SITE(109213), nullptr, uint32_t(0)); });
(void)({ const Value t163237 = get(K_72735, NM(128), SITE(109214)); ({ Arr* t163238 = array(1); spread(t163238, tip2_72742); const Value t163238r = invoke(t163237, NM(166), SITE(109215), t163238->a, uint32_t(t163238->n)); keep(t163238); t163238r; }); });
(void)({ const Value t163239 = get(K_72735, NM(128), SITE(109216)); ({ Arr* t163240 = array(3); t163240->push(({ Value t163242 = element(tip2_72742, 0.0); add(t163242, Value((({ Value t163241 = element(far7_72743, 0.0); (num(t163241) - num(element(tip2_72742, 0.0))); }) * 0.7))); })); t163240->push(element(tip2_72742, 1.0)); spread(t163240, far7_72743); const Value t163240r = invoke(t163239, NM(212), SITE(109217), t163240->a, uint32_t(t163240->n)); keep(t163240); t163240r; }); });
(void)({ const Value t163243 = get(K_72735, NM(128), SITE(109218)); invoke(t163243, NM(163), SITE(109219), nullptr, uint32_t(0)); });
(void)({ const Value t163244 = P14_72740; ({ const Value t163245[] = {Value((a2_72739 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t163246 = T4_72737; ({ const Value t163247[] = {({ Value t163249 = G.SHADE_2475; element(t163249, Jmod(num(({ double t163248 = j_72738; add(Value(t163248), get(q2_72736, NM(110), SITE(109220))); })), 6.0)); })}; invoke(t163246, NM(161), SITE(109221), t163247, uint32_t(1)); }); })}; invoke(t163244, NM(82), SITE(109222), t163245, uint32_t(5)); }); });
}
} }
return undefined;
}
// flat5 83833
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value X_73192 = c[0]; Value z_73193 = c[1]; Value base10_73194 = c[2]; Value k_73195 = c[3]; Value sd_73196 = c[4]; 
Value n3_73197 = ({ const Value t164442[] = {sd_73196, k_73195, X_73192, z_73193}; call(G.roll3_2554, undefined, t164442, uint32_t(4)); });
return Value(({ double t164445 = ({ double t164443 = (num(base10_73194) - 0.8); (t164443 + ((Jmin(num(z_73193), 1400.0) * 0.0008) * num(n3_73197))); }); (t164445 + (less(z_73193, Value(1500.0), 1) ? (3.0 + ({ double t164444 = (0.0009 * num(z_73193)); (t164444 * num(add(Value(1.0), n3_73197))); })) : 0.0)); }));
}
// function 84867
Value w12001(const Call& c) { (void)c;     Value x_73549 = c[0]; 
return listed({x_73549, Value(3.2)});
}
// birdwatchers 85600
Value w12081(const Call& c) { Globals& G = *now_; (void)c;     Value K_74095 = c[0]; Value q2_74096 = c[1]; Value T4_74097 = c[2]; 
{ double e_74100 = 0.0;
for (; (e_74100 < 4.0); (e_74100 = (e_74100 + 1.0))) {
(void)({ const Value t167357 = K_74095; ({ const Value t167358[] = {({ Value t167359 = get(q2_74096, NM(77), SITE(111546)); add(t167359, Value((e_74100 * 1.3))); }), ({ Value t167360 = get(q2_74096, NM(108), SITE(111547)); add(t167360, Value((double(i32(e_74100) & i32(1.0)) * 0.5))); }), ({ Obj* t167361 = object(6); copyInto(t167361, ({ const Value t167362 = K_74095; ({ const Value t167363[] = {({ Value t167364 = get(q2_74096, NM(110), SITE(111548)); add(t167364, Value(e_74100)); })}; invoke(t167362, NM(353), SITE(111549), t167363, uint32_t(1)); }); })); t167361->put(NM(114), Value(1.0)); t167361->put(NM(143), Value(1.0)); t167361->put(NM(144), ({ Value t167365 = listed({TX(7507), TX(6565), TX(7509)}); element(t167365, Jmod(e_74100, 3.0)); })); t167361->put(NM(57), ((e_74100 < 3.0) ? TX(624) : ({ 0.0; undefined; }))); t167361->put(NM(131), TX(599)); Value{t167361}; })}; invoke(t167357, NM(125), SITE(111550), t167358, uint32_t(3)); }); });
} }
Value P14_74098 = ({ const Value t167366[] = {K_74095, T4_74097}; call(G.S0_2585, undefined, t167366, uint32_t(2)); }); Value f3_74099 = get(T4_74097, NM(161), SITE(111551));
(void)({ const Value t167367 = P14_74098; ({ const Value t167368[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t167369[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_74099, undefined, t167369, uint32_t(1)); }), Value(1.3)}; invoke(t167367, NM(246), SITE(111552), t167368, uint32_t(3)); }); });
(void)({ const Value t167370 = P14_74098; ({ const Value t167371[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t167372[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_74099, undefined, t167372, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P14_74098, NM(235), SITE(111553))))))}; invoke(t167370, NM(246), SITE(111554), t167371, uint32_t(3)); }); });
return undefined;
}
// carriage 85700
Value w12091(const Call& c) { Globals& G = *now_; (void)c;     Value K_74173 = c[0]; Value q2_74174 = c[1]; Value T4_74175 = c[2]; 
double dir_74176 = (less(({ const Value t167615 = T4_74175; ({ const Value t167616[] = {Value(1.0)}; invoke(t167615, NM(126), SITE(111706), t167616, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167618 = listOf(({ const Value t167617[] = {K_74173, T4_74175, Value(1.5), Value(36.0)}; call(G.pace3_2586, undefined, t167617, uint32_t(4)); })); Value u_74177 = element(t167618, 0.0); Value a2_74178 = element(t167618, 1.0); Value f3_74179 = get(T4_74175, NM(161), SITE(111707));
(void)({ const Value t167619[] = {K_74173, a2_74178, Value(function(w12092, "", 0, {q2_74174, Value(dir_74176), u_74177, K_74173, T4_74175, f3_74179}, 2))}; call(G.faded2_2587, undefined, t167619, uint32_t(3)); });
return undefined;
}
// function 85710
Value w12093(const Call& c) { (void)c;     Value __74187 = c[0]; Value e_74188 = c[1]; 
return listed({Value(((-2.2) + (num(e_74188) * 0.2))), Value((truthy(double(i32(num(e_74188)) & i32(1.0))) ? 2.26 : 2.42))});
}
// inTown 85946
Value w12113(const Call& c) { (void)c;     Value K_74305 = c[0]; Value X_74306 = c[1]; Value t167962 = c[2]; if (t167962.undef()) t167962 = Value(60.0); Value e_74307 = t167962; 
return ({ const Value t167963 = get(K_74305, NM(197), SITE(111882)); ({ const Value t167964[] = {Value(function(w12114, "", 1, {X_74306, e_74307}, 2))}; invoke(t167963, NM(55), SITE(111883), t167964, uint32_t(1)); }); });
}
// frontOf 88280
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_75168 = c[0]; Value r_75169 = c[1]; 
return ({ const Value t169530 = element(G.FRONT_2720, ch2_75168); !truthy(t169530) ? t169530 : made(SHAPE(1837), {Value(Jround(num(({ const Value t169527 = G.TALL6_2721; const Value t169528 = element(t169527, ch2_75168); ({ const Value t169529[] = {r_75169}; call(t169528, t169527, t169529, uint32_t(1)); }); })))), Value(5.0)}); });
}
// up2 88937
Value w12424(const Call& c) { (void)c;     Value K_75490 = c[0]; Value z_75491 = c[1]; 
return Value((std::ceil(((({ double t170291 = ({ double t170290 = ({ Value t170289 = get(K_75490, NM(612), SITE(113249)); (num(t170289) - num(get(get(K_75490, NM(82), SITE(113250)), NM(8), SITE(113251)))); }); (t170290 * num(add(z_75491, get(K_75490, NM(285), SITE(113252))))); }); (t170291 / num(get(K_75490, NM(181), SITE(113253)))); }) + 12.0) / 24.0)) * 24.0));
}
// css32 89307
Value w12429(const Call& c) { (void)c;     Value q2_75503 = c[0]; 
return glue({TX(2404), Value(double(i32(num(element(q2_75503, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75503, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_75503, 2.0))) | i32(0.0))), TX(21)});
}
// get 90546
Value w12471(const Call& c) { Globals& G = *now_; (void)c;     Value t_75612 = c[0]; Value k_75613 = c[1]; 
return (equal(k_75613, get(global(NM(2304), SITE(113428)), NM(3043), SITE(113429))) ? Value(function(w12472, "", 0, {}, 2)) : G.NOTHING_2783);
}
// x 91898
double f12545(double q2_75961, double d_75952) { 
return (q2_75961 * d_75952);
}
// function 92496
Value w12584(const Call& c) { (void)c;   const Value T4_76229 = c.fn->held_()[0];  Value q2_76234 = c[0]; 
return ({ const Value t172322 = T4_76229; ({ const Value t172323[] = {q2_76234}; invoke(t172322, NM(633), SITE(114418), t172323, uint32_t(1)); }); });
}
// koi 93965
Value w12698(const Call& c) { (void)c;     Value d_76796 = c[0]; 
return Value((less(d_76796, Value(104.0), 1) && less(d_76796, Value(127.0), 0)));
}
// noren 94171
Value w12732(const Call& c) { Globals& G = *now_; (void)c;     Value K_76998 = c[0]; Value P14_76999 = c[1]; Value o_77000 = restArgs(c, 2); 
return ({ const Value t173986[] = {K_76998, P14_76999, Value(function(w12733, "", 2, {o_77000}, 2))}; call(G.alive_1682, undefined, t173986, uint32_t(3)); });
}
// higan 94288
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77112 = c[0]; 
Value m3_77113 = Value(array());
{ double i_77114 = 0.0;
for (; (i_77114 < 5.0); (i_77114 = (i_77114 + 1.0))) {
{
double x_77115 = ((((i_77114 / 4.0) * 2.0) - 1.0) * 0.4); double y_77116 = (0.8 + (0.16 * num(({ const Value t174146[] = {s2_77112, Value(i_77114)}; call(G.hash_226, undefined, t174146, uint32_t(2)); }))));
(void)({ const Value t174147 = m3_77113; ({ const Value t174148[] = {({ const Value t174149[] = {Value((x_77115 * 0.8)), Value(0.0), Value(x_77115), Value(y_77116), Value(0.012), Value(0.01)}; call(G.stick3_2252, undefined, t174149, uint32_t(6)); })}; invoke(t174147, NM(2), SITE(115445), t174148, uint32_t(1)); }); });
{ double e_77117 = 0.0;
for (; (e_77117 < 5.0); (e_77117 = (e_77117 + 1.0))) {
{
double a2_77118 = ((-1.2) + ((2.4 * e_77117) / 4.0));
(void)({ const Value t174151 = m3_77113; ({ const Value t174152[] = {({ const Value t174153[] = {Value(x_77115), Value(y_77116), Value((x_77115 + (std::sin(a2_77118) * 0.16))), Value((y_77116 + (std::cos(a2_77118) * 0.12))), Value(0.012), Value(0.006)}; call(G.stick3_2252, undefined, t174153, uint32_t(6)); })}; invoke(t174151, NM(2), SITE(115446), t174152, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t174154[] = {m3_77113}; call(G.many3_2251, undefined, t174154, uint32_t(1)); });
}
// cover2 94905
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value K_77298 = c[0]; Value kind3_77299 = c[1]; Value x_77300 = c[2]; Value y_77301 = c[3]; Value w_77302 = c[4]; Value h4_77303 = c[5]; Value cw_77304 = c[6]; Value ch2_77305 = c[7]; Value al_77306 = c[8]; Value t174500 = c[9]; if (t174500.undef()) t174500 = Value(0.0); Value seed2_77307 = t174500; 
if (((less(al_77306, Value((0.02 + (0.1 * num(({ const Value t174501[] = {K_77298}; call(G.eve3_2965, undefined, t174501, uint32_t(1)); }))))), 0) || less(w_77302, Value(1.0), 0)) || less(h4_77303, Value(1.0), 0))) {
return undefined;
}
const Value t174502 = K_77298; needObject(t174502); Value c2_77308 = get(t174502, NM(128), SITE(115623)); double want_77309 = (num(cw_77304) * 2.4); double px3_77310 = ((want_77309 > 22.0) ? 28.0 : ((want_77309 > 10.0) ? 14.0 : ((want_77309 > 5.0) ? 7.0 : 4.0))); Value t_77311 = ({ const Value t174503[] = {K_77298, kind3_77299, Value(px3_77310)}; call(G.tex_3030, undefined, t174503, uint32_t(3)); });
if (!truthy(t_77311)) {
return undefined;
}
double sx_77312 = (num(cw_77304) / px3_77310); double sy_77313 = (num(ch2_77305) / px3_77310); double ox_77314 = (num(({ const Value t174504[] = {Value((num(seed2_77307) * 5.0)), Value(16.0)}; call(G.mod2_3019, undefined, t174504, uint32_t(2)); })) * px3_77310); double oy_77315 = (num(({ const Value t174505[] = {Value((num(seed2_77307) * 11.0)), Value(32.0)}; call(G.mod2_3019, undefined, t174505, uint32_t(2)); })) * px3_77310);
(void)({ const Value t174506 = c2_77308; invoke(t174506, NM(31), SITE(115624), nullptr, uint32_t(0)); });
(void)({ const Value t174507 = c2_77308; const Value t174509 = get(t174507, NM(45), SITE(115625)); const double t174510 = (num(t174509) * num(al_77306)); set(t174507, NM(45), Value(t174510), SITE(115626)); t174510; });
(void)({ const Value t174511 = c2_77308; ({ const Value t174512[] = {x_77300, y_77301}; invoke(t174511, NM(180), SITE(115627), t174512, uint32_t(2)); }); });
(void)({ const Value t174513 = c2_77308; ({ const Value t174514[] = {Value(sx_77312), Value(sy_77313)}; invoke(t174513, NM(155), SITE(115628), t174514, uint32_t(2)); }); });
(void)({ const Value t174515 = c2_77308; ({ const Value t174516[] = {Value((-ox_77314)), Value((-oy_77315))}; invoke(t174515, NM(180), SITE(115629), t174516, uint32_t(2)); }); });
(void)({ const Value t174517 = t_77311; set(c2_77308, NM(25), t174517, SITE(115630)); t174517; });
(void)({ const Value t174518 = c2_77308; ({ const Value t174519[] = {Value(ox_77314), Value(oy_77315), Value((num(w_77302) / sx_77312)), Value((num(h4_77303) / sy_77313))}; invoke(t174518, NM(44), SITE(115631), t174519, uint32_t(4)); }); });
(void)({ const Value t174520 = c2_77308; invoke(t174520, NM(38), SITE(115632), nullptr, uint32_t(0)); });
return undefined;
}
// storehouse 96292
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value K_77520 = c[0]; Value P14_77521 = c[1]; Value a2_77522 = c[2]; Value w_77523 = c[3]; Value s2_77524 = c[4]; 
Value f3_77525 = ({ const Value t174782[] = {K_77520}; call(G.near6_2238, undefined, t174782, uint32_t(1)); });
(void)({ const Value t174783 = P14_77521; ({ const Value t174784[] = {a2_77522, Value(0.0), w_77523, Value(5.6), ({ const Value t174785[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_77525, undefined, t174785, uint32_t(1)); })}; invoke(t174783, NM(82), SITE(115743), t174784, uint32_t(5)); }); });
(void)({ const Value t174786 = P14_77521; ({ const Value t174787[] = {a2_77522, Value(0.0), w_77523, Value(1.9), ({ const Value t174788[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_77525, undefined, t174788, uint32_t(1)); })}; invoke(t174786, NM(82), SITE(115744), t174787, uint32_t(5)); }); });
if (less(get(P14_77521, NM(235), SITE(115745)), Value(4.0), 1)) {
{
Value l_77526 = Value(array());
{ double e_77527 = (-3.0);
for (; ({ double t174790 = e_77527; (t174790 < ((num(w_77523) / 0.8) + 1.0)); }); (e_77527 = (e_77527 + 1.0))) {
(void)({ const Value t174791 = l_77526; ({ const Value t174792[] = {listed({listed({({ const Value t174793[] = {add(a2_77522, Value((e_77527 * 0.8))), a2_77522, add(a2_77522, w_77523)}; call(G.clamp4_222, undefined, t174793, uint32_t(3)); }), ({ const Value t174794[] = {Value((num(a2_77522) - num(add(a2_77522, Value((e_77527 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174794, uint32_t(3)); })}), listed({({ const Value t174795[] = {add(add(a2_77522, Value((e_77527 * 0.8))), Value(1.9)), a2_77522, add(a2_77522, w_77523)}; call(G.clamp4_222, undefined, t174795, uint32_t(3)); }), ({ const Value t174796[] = {Value(({ Value t174797 = add(a2_77522, w_77523); (num(t174797) - num(add(a2_77522, Value((e_77527 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174796, uint32_t(3)); })})}), listed({listed({({ const Value t174798[] = {add(a2_77522, Value((e_77527 * 0.8))), a2_77522, add(a2_77522, w_77523)}; call(G.clamp4_222, undefined, t174798, uint32_t(3)); }), ({ const Value t174799[] = {Value((1.9 - Jmax(0.0, ((-e_77527) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174799, uint32_t(3)); })}), listed({({ const Value t174800[] = {add(add(a2_77522, Value((e_77527 * 0.8))), Value(1.9)), a2_77522, add(a2_77522, w_77523)}; call(G.clamp4_222, undefined, t174800, uint32_t(3)); }), ({ const Value t174801[] = {Value((1.9 - ({ Value t174802 = add(a2_77522, w_77523); (num(t174802) - num(add(a2_77522, Value((e_77527 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp4_222, undefined, t174801, uint32_t(3)); })})})}; invoke(t174791, NM(2), SITE(115746), t174792, uint32_t(2)); }); });
} }
(void)({ const Value t174803 = P14_77521; ({ const Value t174804[] = {l_77526, ({ const Value t174805[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_77525, undefined, t174805, uint32_t(1)); }), Value(1.0)}; invoke(t174803, NM(246), SITE(115747), t174804, uint32_t(3)); }); });
}
}
(void)({ const Value t174806 = P14_77521; ({ const Value t174807[] = {add(a2_77522, Value((num(w_77523) * 0.38))), Value(0.0), Value((num(w_77523) * 0.24)), Value(2.6), ({ const Value t174808[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_77525, undefined, t174808, uint32_t(1)); })}; invoke(t174806, NM(82), SITE(115748), t174807, uint32_t(5)); }); });
(void)({ const Value t174809 = P14_77521; ({ const Value t174810[] = {add(a2_77522, Value((num(w_77523) * 0.42))), Value(3.6), Value((num(w_77523) * 0.16)), Value(0.9), ({ const Value t174811[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_77525, undefined, t174811, uint32_t(1)); })}; invoke(t174809, NM(82), SITE(115749), t174810, uint32_t(5)); }); });
(void)({ const Value t174812 = P14_77521; ({ const Value t174813[] = {add(a2_77522, Value((num(w_77523) * 0.32))), Value(3.5), Value((num(w_77523) * 0.09)), Value(1.1), ({ const Value t174814[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77525, undefined, t174814, uint32_t(1)); })}; invoke(t174812, NM(82), SITE(115750), t174813, uint32_t(5)); }); });
(void)({ const Value t174815 = P14_77521; ({ const Value t174816[] = {add(a2_77522, Value((num(w_77523) * 0.59))), Value(3.5), Value((num(w_77523) * 0.09)), Value(1.1), ({ const Value t174817[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_77525, undefined, t174817, uint32_t(1)); })}; invoke(t174815, NM(82), SITE(115751), t174816, uint32_t(5)); }); });
(void)({ const Value t174818[] = {K_77520, P14_77521, add(a2_77522, Value((num(w_77523) / 2.0))), w_77523, Value(5.5), Value(2.0), ({ const Value t174819[] = {({ Value t174821 = G.TILE5_3060; element(t174821, ({ const Value t174820[] = {s2_77524, Value(3.0)}; call(G.mod2_3019, undefined, t174820, uint32_t(2)); })); })}; call(f3_77525, undefined, t174819, uint32_t(1)); }), made(SHAPE(1903), {TX(158), Value(0.5)})}; call(G.roof2_2974, undefined, t174818, uint32_t(8)); });
return undefined;
}
// lot2 96328
Value w12836(const Call& c) { Globals& G = *now_; (void)c;     Value K_77530 = c[0]; Value i_77531 = c[1]; Value x02_77532 = c[2]; Value x12_77533 = c[3]; Value z0_77534 = c[4]; Value z1_77535 = c[5]; Value q2_77536 = c[6]; 
const Value t174824 = K_77530; needObject(t174824); Value c2_77537 = get(t174824, NM(128), SITE(115758)); double n3_77538 = 10.0;
(void)({ const Value t174825 = c2_77537; invoke(t174825, NM(159), SITE(115759), nullptr, uint32_t(0)); });
{ double e_77543 = 0.0;
for (; (e_77543 <= n3_77538); (e_77543 = (e_77543 + 1.0))) {
(void)({ const Value t174827 = c2_77537; const Value t174828 = element(t174827, (truthy(e_77543) ? TX(102) : TX(103))); ({ Arr* t174829 = array(1); spread(t174829, f12837(e_77543, z0_77534, i_77531, x02_77532, x12_77533, n3_77538, K_77530)); const Value t174829r = call(t174828, t174827, t174829->a, uint32_t(t174829->n)); keep(t174829); t174829r; }); });
} }
{ double e_77544 = n3_77538;
for (; (e_77544 >= 0.0); (e_77544 = (e_77544 - 1.0))) {
(void)({ const Value t174831 = c2_77537; ({ Arr* t174832 = array(1); spread(t174832, f12837(e_77544, z1_77535, i_77531, x02_77532, x12_77533, n3_77538, K_77530)); const Value t174832r = invoke(t174831, NM(165), SITE(115760), t174832->a, uint32_t(t174832->n)); keep(t174832); t174832r; }); });
} }
(void)({ const Value t174833 = c2_77537; invoke(t174833, NM(164), SITE(115761), nullptr, uint32_t(0)); });
(void)({ const Value t174837 = ({ const Value t174835 = ({ const Value t174834[] = {K_77530}; call(G.near6_2238, undefined, t174834, uint32_t(1)); }); ({ const Value t174836[] = {q2_77536}; call(t174835, undefined, t174836, uint32_t(1)); }); }); set(c2_77537, NM(25), t174837, SITE(115762)); t174837; });
(void)({ const Value t174838 = c2_77537; invoke(t174838, NM(161), SITE(115763), nullptr, uint32_t(0)); });
return undefined;
}
// seatorii 97530
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value K_78014 = c[0]; Value i_78015 = c[1]; Value T4_78016 = c[2]; 
Value P14_78017 = ({ const Value t176139[] = {K_78014, get(T4_78016, NM(83), SITE(116430)), ({ const Value t176140 = K_78014; ({ const Value t176141[] = {Value(0.0), get(i_78015, NM(108), SITE(116431))}; invoke(t176140, NM(297), SITE(116432), t176141, uint32_t(2)); }); }), get(T4_78016, NM(235), SITE(116433)), get(T4_78016, NM(48), SITE(116434))}; call(G.pen6_2956, undefined, t176139, uint32_t(5)); });
for (Walk t176142(listed({Value((-1.0)), Value(1.0)})); t176142.next();) { Value d_78018 = t176142.now();
(void)({ const Value t176143 = P14_78017; ({ const Value t176144[] = {listed({listed({listed({Value((num(d_78018) * 7.0)), Value(0.0)}), listed({Value((num(d_78018) * 6.1)), Value(6.0)})})}), ({ const Value t176145 = T4_78016; ({ const Value t176146[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t176145, NM(240), SITE(116435), t176146, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_78017, NM(235), SITE(116436))))))}; invoke(t176143, NM(246), SITE(116437), t176144, uint32_t(3)); }); });
}
(void)({ const Value t176147[] = {K_78014, P14_78017, Value(0.0), Value(16.0), G.VERM_2950, made(SHAPE(1912), {null, Value(1.0)})}; call(G.torii_2976, undefined, t176147, uint32_t(6)); });
(void)({ const Value t176148[] = {K_78014, P14_78017, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_3094, undefined, t176148, uint32_t(4)); });
if (less(({ const Value t176149[] = {K_78014}; call(G.eve3_2965, undefined, t176149, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t176150[] = {K_78014, P14_78017, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2970, undefined, t176150, uint32_t(8)); });
}
return undefined;
}
// uni 98175
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value K_78400 = c[0]; Value i_78401 = c[1]; Value j_78402 = c[2]; 
bool summer3_78403 = (less(get(get(K_78400, NM(120), SITE(117011)), NM(104), SITE(117012)), Value(19.0), 1) || (less(({ const Value t177207[] = {K_78400}; call(G.dayOf2_2953, undefined, t177207, uint32_t(1)); }), Value(150.0), 1) && less(({ const Value t177208[] = {K_78400}; call(G.dayOf2_2953, undefined, t177208, uint32_t(1)); }), Value(272.0), 0)));
return ({ Obj* t177209 = object(5); copyInto(t177209, ({ const Value t177210 = K_78400; ({ const Value t177211[] = {add(Value((num(i_78401) * 5.0)), j_78402)}; invoke(t177210, NM(353), SITE(117013), t177211, uint32_t(1)); }); })); t177209->put(NM(130), (summer3_78403 ? TX(2339) : TX(8618))); t177209->put(NM(131), TX(8618)); t177209->put(NM(57), (truthy(Jmod(num(j_78402), 2.0)) ? TX(72) : ({ 0.0; undefined; }))); t177209->put(NM(147), TX(8619)); Value{t177209}; });
}
// limitOf 98205
Value w12959(const Call& c) { (void)c;     Value K_78439 = c[0]; Value X_78440 = c[1]; 
Value w_78441 = get(K_78439, NM(119), SITE(117036)); Value t_78442 = ({ const Value t177292 = w_78441; ({ const Value t177293[] = {X_78440}; invoke(t177292, NM(87), SITE(117037), t177293, uint32_t(1)); }); }); Value R3_78443 = get(t_78442, NM(90), SITE(117038));
return ({ const Value t177297 = get(R3_78443, NM(468), SITE(117039)); truthy(t177297) ? t177297 : (truthy(get(R3_78443, NM(99), SITE(117050))) ? get(get(get(w_78441, NM(78), SITE(117040)), NM(468), SITE(117041)), NM(99), SITE(117042)) : (equal(({ Value t177295; t177295 = ({ const Value t177296 = get(R3_78443, NM(412), SITE(117049)); if (t177296.none()) goto L177294; element(t177296, 0.0); }); L177294: t177295; }), TX(174)) ? get(get(get(w_78441, NM(78), SITE(117043)), NM(468), SITE(117044)), NM(469), SITE(117045)) : get(get(get(w_78441, NM(78), SITE(117046)), NM(468), SITE(117047)), NM(471), SITE(117048)))); });
}
// deliveryman 98677
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value K_78782 = c[0]; Value q2_78783 = c[1]; Value T4_78784 = c[2]; 
(void)({ const Value t178319[] = {K_78782, get(q2_78783, NM(77), SITE(117638)), get(q2_78783, NM(108), SITE(117639)), get(q2_78783, NM(110), SITE(117640)), Value(36.0), Value(1.3), Value(object()), Value(function(w13012, "", 3, {K_78782, q2_78783, T4_78784}, 2))}; call(G.goes_3076, undefined, t178319, uint32_t(8)); });
return undefined;
}
// lavender 99094
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value K_79082 = c[0]; Value q2_79083 = c[1]; Value T4_79084 = c[2]; 
(void)({ const Value t179250[] = {K_79082, q2_79083, T4_79084, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t179255 = ({ const Value t179251[] = {({ const Value t179252[] = {K_79082}; call(G.dayOf2_2953, undefined, t179252, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_225, undefined, t179251, uint32_t(3)); }); (num(t179255) * (1.0 - num(({ const Value t179253[] = {({ const Value t179254[] = {K_79082}; call(G.dayOf2_2953, undefined, t179254, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_225, undefined, t179253, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3132, undefined, t179250, uint32_t(6)); });
return undefined;
}
// behind 99604
Value w13095(const Call& c) { (void)c;     Value K_79278 = c[0]; 
(void)f3563(K_79278);
(void)f3533(K_79278, undefined);
(void)f3626(K_79278);
(void)f3638(K_79278);
return undefined;
}
// shore4 99671
Value w13119(const Call& c) { Globals& G = *now_; (void)c;     Value X_79365 = c[0]; Value z_79366 = c[1]; Value base10_79367 = c[2]; Value k_79368 = c[3]; Value sd_79369 = c[4]; 
Value s2_79370 = ({ const Value t179820[] = {sd_79369, X_79365}; call(G.SHORE2_3171, undefined, t179820, uint32_t(2)); }); Value n3_79371 = ({ const Value t179821[] = {sd_79369, k_79368, X_79365, Value(((num(z_79366) * 0.42) + 230.0)), Value(((num(z_79366) * 0.15) + 70.0)), Value(((num(z_79366) * 0.05) + 22.0))}; call(G.N34_3159, undefined, t179821, uint32_t(6)); });
if (less(z_79366, s2_79370, 0)) {
return ({ Value t179826 = ({ const Value t179822[] = {Value((num(base10_79367) - 0.6)), ({ const Value t179823[] = {Value(Jmax(2.2, (num(base10_79367) - 3.4))), Value(0.9), ({ const Value t179824[] = {z_79366, Value(58.0), s2_79370}; call(G.ease_225, undefined, t179824, uint32_t(3)); })}; call(G.mix3_223, undefined, t179823, uint32_t(3)); }), ({ const Value t179825[] = {z_79366, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t179825, uint32_t(3)); })}; call(G.mix3_223, undefined, t179822, uint32_t(3)); }); add(t179826, Value((0.2 * num(n3_79371)))); });
}
double cape2_79372 = (less(z_79366, Value(420.0), 1) ? (num(({ const Value t179827[] = {sd_79369, add(k_79368, Value(200.0)), Value((num(X_79365) / ((num(z_79366) * 0.5) + 500.0)))}; call(G.noise_227, undefined, t179827, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_79372 > 0.0) ? ({ double t179829 = ((1.0 - std::exp(((-cape2_79372) * 4.4))) * (110.0 + (num(z_79366) * 0.035))); (t179829 * (0.55 + (0.7 * num(({ const Value t179828[] = {sd_79369, add(k_79368, Value(100.0)), X_79365, Value(((num(z_79366) * 0.2) + 200.0))}; call(G.ribs2_3161, undefined, t179828, uint32_t(4)); }))))); }) : (-8.0)));
}
// leftHand 100498
Value w13161(const Call& c) { (void)c;     Value w_79503 = c[0]; 
return Value((equal(({ Value t180066; t180066 = ({ const Value t180067 = get(w_79503, NM(78), SITE(118611)); if (t180067.none()) goto L180065; get(t180067, NM(84), SITE(118612)); }); L180065: t180066; }), TX(12)) && !truthy(get(w_79503, NM(92), SITE(118613)))));
}
// near8 101308
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value w_79740 = c[0]; Value X_79741 = c[1]; 
if (truthy(({ const bool t180454 = !equal(get(get(w_79740, NM(78), SITE(118940)), NM(49), SITE(118941)), TX(42)); t180454 ? Value(t180454) : get(w_79740, NM(92), SITE(118942)); }))) {
return G.NONE2_3229;
}
Value m3_79742 = ({ const Value t180455 = G.M3_3228; ({ const Value t180456[] = {w_79740}; invoke(t180455, NM(176), SITE(118943), t180456, uint32_t(1)); }); });
if (!truthy(m3_79742)) {
(void)({ const Value t180457 = G.M3_3228; ({ const Value t180458[] = {w_79740, (m3_79742 = construct(global(NM(396), SITE(118944)), nullptr, uint32_t(0)))}; invoke(t180457, NM(179), SITE(118945), t180458, uint32_t(2)); }); });
}
double k_79743 = std::floor((num(X_79741) / G.CELL9_3221));
Value l_79744 = ({ const Value t180459 = m3_79742; ({ const Value t180460[] = {Value(k_79743)}; invoke(t180459, NM(176), SITE(118946), t180460, uint32_t(1)); }); });
if (!truthy(l_79744)) {
{
if (less(get(m3_79742, NM(177), SITE(118947)), Value(400.0), 1)) {
(void)({ const Value t180461 = m3_79742; invoke(t180461, NM(178), SITE(118948), nullptr, uint32_t(0)); });
}
(void)({ const Value t180462 = m3_79742; ({ const Value t180463[] = {Value(k_79743), (l_79744 = ({ const Value t180464 = w_79740; ({ const Value t180465[] = {Value((({ double t180466 = (k_79743 * G.CELL9_3221); (t180466 - G.REACH3_3222); }) - 2.0)), Value((({ double t180467 = ((k_79743 + 1.0) * G.CELL9_3221); (t180467 + G.REACH3_3222); }) + 2.0)), TX(48)}; invoke(t180464, NM(74), SITE(118949), t180465, uint32_t(3)); }); }))}; invoke(t180462, NM(179), SITE(118950), t180463, uint32_t(2)); }); });
}
}
return l_79744;
}
// styleOf 101831
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value w_80113 = c[0]; Value t_80114 = c[1]; 
Value id_80115 = get(get(w_80113, NM(78), SITE(119274)), NM(49), SITE(119275)); bool big3_80116 = less(get(({ const Value t180940 = w_80113; ({ const Value t180941[] = {get(t_80114, NM(77), SITE(119276))}; invoke(t180940, NM(116), SITE(119277), t180941, uint32_t(1)); }); }), NM(505), SITE(119278)), Value(0.5), 1);
return (equal(id_80115, TX(653)) ? get(G.BUILD_3263, NM(1311), SITE(119279)) : (equal(id_80115, TX(34)) ? get(G.BUILD_3263, NM(3100), SITE(119280)) : (equal(id_80115, TX(53)) ? get(G.BUILD_3263, NM(2814), SITE(119281)) : (equal(id_80115, TX(70)) ? get(G.BUILD_3263, NM(3101), SITE(119282)) : (big3_80116 ? get(G.BUILD_3263, NM(3101), SITE(119283)) : (equal(id_80115, TX(42)) ? (less(({ const Value t180942[] = {get(w_80113, NM(106), SITE(119286)), Value(1210.0), Value(double(i32(num(get(t_80114, NM(77), SITE(119287)))) | i32(0.0)))}; call(G.hash_226, undefined, t180942, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD_3263, NM(3001), SITE(119284)) : get(G.BUILD_3263, NM(3101), SITE(119285))) : (less(({ const Value t180943[] = {get(w_80113, NM(106), SITE(119290)), Value(1210.0), Value(double(i32(num(get(t_80114, NM(77), SITE(119291)))) | i32(0.0)))}; call(G.hash_226, undefined, t180943, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD_3263, NM(2667), SITE(119288)) : get(G.BUILD_3263, NM(3101), SITE(119289)))))))));
}
// near10 102293
Value w13280(const Call& c) { Globals& G = *now_; (void)c;     Value w_80124 = c[0]; Value X_80125 = c[1]; 
if (truthy(get(w_80124, NM(92), SITE(119292)))) {
return G.NONE4_3275;
}
Value m3_80126 = ({ const Value t180947 = G.M5_3276; ({ const Value t180948[] = {w_80124}; invoke(t180947, NM(176), SITE(119293), t180948, uint32_t(1)); }); });
if (!truthy(m3_80126)) {
(void)({ const Value t180949 = G.M5_3276; ({ const Value t180950[] = {w_80124, (m3_80126 = construct(global(NM(396), SITE(119294)), nullptr, uint32_t(0)))}; invoke(t180949, NM(179), SITE(119295), t180950, uint32_t(2)); }); });
}
double k_80127 = std::floor((num(X_80125) / G.CELL11_3273));
Value l_80128 = ({ const Value t180951 = m3_80126; ({ const Value t180952[] = {Value(k_80127)}; invoke(t180951, NM(176), SITE(119296), t180952, uint32_t(1)); }); });
if (!truthy(l_80128)) {
{
if (less(get(m3_80126, NM(177), SITE(119297)), Value(400.0), 1)) {
(void)({ const Value t180953 = m3_80126; invoke(t180953, NM(178), SITE(119298), nullptr, uint32_t(0)); });
}
(void)({ const Value t180954 = m3_80126; ({ const Value t180955[] = {Value(k_80127), (l_80128 = ({ const Value t180956 = w_80124; ({ const Value t180957[] = {Value(({ double t180958 = (k_80127 * G.CELL11_3273); (t180958 - G.REACH6_3274); })), Value(({ double t180959 = ((k_80127 + 1.0) * G.CELL11_3273); (t180959 + G.REACH6_3274); })), TX(56)}; invoke(t180956, NM(74), SITE(119299), t180957, uint32_t(3)); }); }))}; invoke(t180954, NM(179), SITE(119300), t180955, uint32_t(2)); }); });
}
}
return l_80128;
}
// bricks 103652
Value w13393(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value a2_80779 = c.fn->held_()[1]; const Value b_80780 = c.fn->held_()[2]; const Value g_80781 = c.fn->held_()[3]; const Value S37_80784 = c.fn->held_()[4];  Value A3_80878 = c[0]; Value B12_80879 = c[1]; 
return f13376(A3_80878, B12_80879, 1.5, Value(function(w13394, "", 3, {K_80778}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// function 103670
Value w13398(const Call& c) { (void)c;   const Value B12_80899 = c.fn->held_()[0]; const Value K_80778 = c.fn->held_()[1];  Value X_80900 = c[0]; Value i_80901 = c[1]; Value h4_80902 = c[2]; 
if (less(add(X_80900, Value(7.0)), B12_80899, 0)) {
(void)({ const Value t182401 = K_80778; ({ const Value t182402[] = {add(X_80900, Value(0.8)), Value(0.9), (less(call(h4_80902, undefined, nullptr, uint32_t(0)), Value(0.6), 0) ? listed({Value(184.0), Value(160.0), Value(104.0)}) : listed({Value(118.0), Value(136.0), Value(74.0)}))}; invoke(t182401, NM(908), SITE(119955), t182402, uint32_t(3)); }); });
}
return undefined;
}
// cell 105505
Value w13487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_81344 = c[0]; Value pick7_81345 = c[1]; Value draw4_81346 = c[2]; Value t183912 = c[3]; if (t183912.undef()) t183912 = Value(1.0); Value wide4_81347 = t183912; 
Value key7_81348 = add(name_81344, pick7_81345);
Value q2_81349 = ({ const Value t183913 = get(self, NM(1611), SITE(120803)); ({ const Value t183914[] = {key7_81348}; invoke(t183913, NM(176), SITE(120804), t183914, uint32_t(1)); }); });
if (truthy(q2_81349)) {
return q2_81349;
}
Value n3_81350 = get(get(self, NM(1611), SITE(120805)), NM(177), SITE(120806));
if (less(n3_81350, Value(({ double t183915 = G.ROW4_3375; (t183915 * G.ROW4_3375); })), 3)) {
return get(({ const Value t183917 = ({ const Value t183916 = get(self, NM(1611), SITE(120807)); invoke(t183916, NM(1296), SITE(120808), nullptr, uint32_t(0)); }); invoke(t183917, NM(494), SITE(120809), nullptr, uint32_t(0)); }), NM(495), SITE(120810));
}
Value c2_81351 = get(self, NM(128), SITE(120811)); double k_81352 = ((G.CELL13_3374 / Jmax(num(wide4_81347), 1.02)) * 0.97);
(void)({ const Value t183918 = c2_81351; ({ const Value t183919[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183918, NM(1039), SITE(120812), t183919, uint32_t(6)); }); });
(void)({ const Value t183920 = c2_81351; ({ const Value t183921[] = {Value(0.0), Value(0.0), Value(G.CELL13_3374), Value(G.CELL13_3374)}; invoke(t183920, NM(1771), SITE(120813), t183921, uint32_t(4)); }); });
(void)({ const Value t183922 = c2_81351; ({ const Value t183923[] = {Value(k_81352), Value(0.0), Value(0.0), Value((-k_81352)), Value((G.CELL13_3374 / 2.0)), Value((G.CELL13_3374 - 1.0))}; invoke(t183922, NM(1039), SITE(120814), t183923, uint32_t(6)); }); });
(void)({ const Value t183925 = ({ const Value t183924 = TX(82); set(c2_81351, NM(157), t183924, SITE(120815)); t183924; }); set(c2_81351, NM(156), t183925, SITE(120816)); t183925; });
(void)({ const Value t183926[] = {c2_81351, pick7_81345}; call(draw4_81346, undefined, t183926, uint32_t(2)); });
(void)(q2_81349 = made(SHAPE(1967), {Value(({ double t183927 = Jmod(num(n3_81350), G.ROW4_3375); (t183927 / G.ROW4_3375); })), Value(({ double t183928 = double(i32((num(n3_81350) / G.ROW4_3375)) | i32(0.0)); (t183928 / G.ROW4_3375); })), Value((G.CELL13_3374 / k_81352)), Value((G.CELL13_3374 / k_81352))}));
(void)({ const Value t183929 = get(self, NM(1611), SITE(120817)); ({ const Value t183930[] = {key7_81348, q2_81349}; invoke(t183929, NM(179), SITE(120818), t183930, uint32_t(2)); }); });
(void)({ const Value t183931 = get(self, NM(312), SITE(120819)); ({ const Value t183932[] = {get(self, NM(1321), SITE(120820)), get(c2_81351, NM(1498), SITE(120821)), Value(({ double t183933 = Jmod(num(n3_81350), G.ROW4_3375); (t183933 * G.CELL13_3374); })), Value(({ double t183934 = double(i32((num(n3_81350) / G.ROW4_3375)) | i32(0.0)); (t183934 * G.CELL13_3374); })), Value(false)}; invoke(t183931, NM(161), SITE(120822), t183932, uint32_t(5)); }); });
(void)({ const bool t183935 = true; set(self, NM(1352), Value(t183935), SITE(120823)); t183935; });
return q2_81349;
}
// kit 105731
Value w13515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81527 = c[0]; 
Box* k_81528 = box(null);
{ try {
(void)({ const Value t184275 = get(self, NM(121), SITE(121061)); ({ const Value t184276[] = {s2_81527, Value(function(w13516, "", 1, {Value(reinterpret_cast<uint64_t>(k_81528), 0)}, 2))}; invoke(t184275, NM(1776), SITE(121062), t184276, uint32_t(2)); }); });
}
 catch (Thrown& t184274) { (void)t184274; 
} }
return k_81528->v;
}
// over 105820
Value w13533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81575 = c[0]; Value s2_81576 = c[1]; Value z_81577 = c[2]; 
double q2_81578 = 0.0;
for (Walk t184371(get(M7_81575, NM(76), SITE(121152))); t184371.next();) { Value h4_81579 = t184371.now();
{
double d_81580 = (({ double t184372 = (num(s2_81576) - num(get(h4_81579, NM(95), SITE(121153)))); Jmin(t184372, (num(get(h4_81579, NM(96), SITE(121154))) - num(s2_81576))); }) + 18.0);
if (((d_81580 <= 0.0) || less(z_81577, add(get(h4_81579, NM(127), SITE(121155)), Value(60.0)), 1))) {
continue;
}
double u_81581 = Jmin(1.0, (num(z_81577) / num(get(h4_81579, NM(127), SITE(121156))))); double arch4_81582 = (equal(get(h4_81579, NM(56), SITE(121157)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_81581) * u_81581)))) : (1.0 - ((0.28 * u_81581) * u_81581)));
(void)(q2_81578 = ({ double t184374 = q2_81578; Jmax(t184374, ((5.0 + (({ double t184373 = (num(get(h4_81579, NM(428), SITE(121158))) * arch4_81582); (t184373 * (1.0 - std::exp(((-d_81580) / (equal(get(h4_81579, NM(56), SITE(121159)), TX(2107)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_81578);
}
// P14 106519
Value f13724(Value e_82544, double r_82545, double u_82546, Value pt_82532, Value f3_82540, Value o_82541) { 
Value p_82547 = ({ const Value t185716[] = {f3_82540, add(o_82541, Value(((std::sin(num(e_82544)) * r_82545) * 0.5))), Value(u_82546)}; call(pt_82532, undefined, t185716, uint32_t(3)); }); double d_82548 = (std::cos(num(e_82544)) * r_82545);
return listed({({ Value t185717 = element(p_82547, 0.0); add(t185717, Value((num(get(f3_82540, NM(115), SITE(121932))) * d_82548))); }), element(p_82547, 1.0), Value(({ Value t185718 = element(p_82547, 2.0); (num(t185718) - (num(get(f3_82540, NM(128), SITE(121933))) * d_82548)); }))});
}
// quad 109971
Value w13915(const Call& c) { (void)c;     Value V3_83336 = c[0]; Value a2_83337 = c[1]; Value b_83338 = c[2]; Value c2_83339 = c[3]; Value d_83340 = c[4]; Value u0_83341 = c[5]; Value v0_83342 = c[6]; Value u1_83343 = c[7]; Value v1_83344 = c[8]; 
return ({ const Value t187237 = V3_83336; ({ Arr* t187238 = array(18); spread(t187238, a2_83337); t187238->push(u0_83341); t187238->push(v1_83344); spread(t187238, b_83338); t187238->push(u1_83343); t187238->push(v1_83344); spread(t187238, c2_83339); t187238->push(u1_83343); t187238->push(v0_83342); spread(t187238, a2_83337); t187238->push(u0_83341); t187238->push(v1_83344); spread(t187238, c2_83339); t187238->push(u1_83343); t187238->push(v0_83342); spread(t187238, d_83340); t187238->push(u0_83341); t187238->push(v0_83342); const Value t187238r = invoke(t187237, NM(2), SITE(123150), t187238->a, uint32_t(t187238->n)); keep(t187238); t187238r; }); });
}
// right 110536
Value w13958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83464 = c[0]; Value z_83465 = c[1]; 
Value h4_83466 = ({ const Value t187536 = self; ({ const Value t187537[] = {X_83464, z_83465}; invoke(t187536, NM(3177), SITE(123424), t187537, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123426)), NM(92), SITE(123427))) ? ({ const Value t187538 = self; ({ const Value t187539[] = {X_83464, Value((num(z_83465) - 45.0)), h4_83466}; invoke(t187538, NM(3174), SITE(123425), t187539, uint32_t(3)); }); }) : h4_83466);
}
// m3 111096
Value f14078(Value q2_84040, Value e_84038) { Globals& G = *now_; 
return add(add(Value((((-({ double t188809 = ({ double t188808 = G.LANE_229; (t188808 * num(get(get(q2_84040, NM(554), SITE(124586)), NM(115), SITE(124587)))); }); (t188809 + (num(get(get(q2_84040, NM(554), SITE(124588)), NM(1308), SITE(124589))) / 2.0)); })) + 1.85) - 0.0)), e_84038), Value(0.0));
}
// function 111384
Value w14135(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_84385 = c.fn->held_()[0]; const Value S110_84386 = c.fn->held_()[1]; const Value side7_84392 = c.fn->held_()[2]; const Value sd_84391 = c.fn->held_()[3]; const Value tun_84387 = c.fn->held_()[4]; const Value out10_84384 = c.fn->held_()[5]; const Value st4_84390 = c.fn->held_()[6]; const Value all6_84388 = c.fn->held_()[7];  Value z0_84393 = c[0]; Value e_84394 = c[1]; 
double G16_84395 = (9.0 + (num(e_84394) * 1.5));
{ double i_84396 = std::ceil((num(S03_84385) / G16_84395));
for (; less(Value((i_84396 * G16_84395)), S110_84386, 0); (i_84396 = (i_84396 + 1.0))) {
{
Value j_84397 = ({ Value t189266 = add(Value((i_84396 * 9.0)), e_84394); add(t189266, Value((less(side7_84392, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_84398 = ({ double t189269 = (num(S110_84386) - 0.01); Jmin(t189269, (({ double t189268 = i_84396; (t189268 + (0.8 * num(({ const Value t189267[] = {sd_84391, Value(86.0), j_84397}; call(G.hash_226, undefined, t189267, uint32_t(3)); })))); }) * G16_84395)); });
if (truthy(({ const Value t189273 = ({ const Value t189270 = tun_84387; ({ const Value t189271[] = {Value(function(w14136, "", 1, {Value(X_84398)}, 2))}; invoke(t189270, NM(55), SITE(124982), t189271, uint32_t(1)); }); }); truthy(t189273) ? t189273 : Value(less(({ const Value t189272 = get(out10_84384, NM(3192), SITE(124983)); truthy(t189272) ? t189272 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_84399 = (num(z0_84393) * (1.0 + (0.12 * num(({ const Value t189274[] = {sd_84391, Value(87.0), j_84397}; call(G.hash_226, undefined, t189274, uint32_t(3)); }))))); Value p_84400 = ({ const Value t189275 = self; ({ const Value t189276[] = {Value(X_84398), out10_84384}; invoke(t189275, NM(173), SITE(124984), t189276, uint32_t(2)); }); }); double lat2_84401 = (less(side7_84392, Value(0.0), 0) ? (30.0 - z_84399) : (num(add(get(p_84400, NM(1666), SITE(124985)), Value(z_84399))) - 47.5)); Value h4_84402 = ({ const Value t189277 = self; ({ const Value t189278[] = {p_84400, side7_84392, Value(std::fabs(lat2_84401)), Value(X_84398)}; invoke(t189277, NM(1166), SITE(124986), t189278, uint32_t(4)); }); });
if (((f3660(self, Value(X_84398), Value(z_84399), h4_84402, side7_84392) < 0.5) || (less(side7_84392, Value(0.0), 0) && !equal(({ const Value t189279 = self; ({ const Value t189280[] = {Value(X_84398), Value(z_84399), h4_84402}; invoke(t189279, NM(1472), SITE(124987), t189280, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_84403 = ({ const Value t189281[] = {Value(z_84399)}; call(G.rowOf2_3206, undefined, t189281, uint32_t(1)); }); double x__84404 = (X_84398 + (less(side7_84392, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_84405 = less(({ Value t189286 = ({ Value t189284 = ({ const Value t189282[] = {sd_84391, add(Value(3585.0), n3_84403), Value((x__84404 / 130.0))}; call(G.noise_227, undefined, t189282, uint32_t(3)); }); add(t189284, Value((0.3 * num(({ const Value t189283[] = {sd_84391, add(Value(3586.0), n3_84403), Value((x__84404 / 40.0))}; call(G.noise_227, undefined, t189283, uint32_t(3)); }))))); }); add(t189286, Value((0.4 * (num(({ const Value t189285[] = {sd_84391, Value(88.0), j_84397}; call(G.hash_226, undefined, t189285, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_84406 = ({ const Value t189287[] = {sd_84391, Value(89.0), j_84397}; call(G.hash_226, undefined, t189287, uint32_t(3)); }); Value q2_84407 = ({ const Value t189288 = st4_84390; ({ const Value t189289[] = {(leafy_84405 ? (less(k_84406, Value(0.7), 0) ? TX(8545) : TX(2260)) : TX(2330)), Value(std::floor((num(k_84406) * 4.0))), Value(double(i32(i_84396) & i32(1.0))), ({ Value t189291 = (less(get(self, NM(332), SITE(124988)), Value(0.25), 1) ? TX(2100) : TX(2)); add(t189291, ({ const Value t189290 = get(st4_84390, NM(1346), SITE(124989)); truthy(t189290) ? t189290 : TX(2); })); })}; invoke(t189288, NM(261), SITE(124990), t189289, uint32_t(4)); }); }); double T4_84408 = ({ double t189292 = (leafy_84405 ? (11.0 + (6.0 * num(k_84406))) : (17.0 + (9.0 * num(k_84406)))); (t189292 * (1.0 + (0.05 * num(e_84394)))); }); double half5_84409 = ((T4_84408 * 0.5) / num(get(q2_84407, NM(177), SITE(124991)))); Value lb_84410 = ({ const Value t189293[] = {p_84400, Value(lat2_84401)}; call(G.bow2_3193, undefined, t189293, uint32_t(2)); }); Value x_84411 = ({ Value t189294 = get(p_84400, NM(7), SITE(124992)); add(t189294, Value((num(get(p_84400, NM(128), SITE(124993))) * num(lb_84410)))); }); Value zq_84412 = ({ Value t189295 = get(p_84400, NM(108), SITE(124994)); add(t189295, Value((num(get(p_84400, NM(115), SITE(124995))) * num(lb_84410)))); }); double y02_84413 = (({ double t189296 = (num(h4_84402) - num(get(out10_84384, NM(8), SITE(124996)))); (t189296 - ((T4_84408 * 0.06) / num(get(q2_84407, NM(177), SITE(124997))))); }) - 0.3); double y12_84414 = (y02_84413 + (T4_84408 / num(get(q2_84407, NM(177), SITE(124998))))); Value a2_84415 = listed({Value((num(x_84411) - (num(get(p_84400, NM(128), SITE(124999))) * half5_84409))), Value(y02_84413), Value((num(zq_84412) - (num(get(p_84400, NM(115), SITE(125000))) * half5_84409)))}); Value b_84416 = listed({add(x_84411, Value((num(get(p_84400, NM(128), SITE(125001))) * half5_84409))), Value(y02_84413), add(zq_84412, Value((num(get(p_84400, NM(115), SITE(125002))) * half5_84409)))}); Value u0_84417 = add(get(q2_84407, NM(853), SITE(125003)), Value(0.001)); Value u1_84418 = add(get(q2_84407, NM(853), SITE(125004)), Value(0.124)); Value v0_84419 = add(get(q2_84407, NM(167), SITE(125005)), Value(0.124)); Value v1_84420 = add(get(q2_84407, NM(167), SITE(125006)), Value(0.001));
(void)({ const Value t189298 = add(({ const Value t189297 = get(out10_84384, NM(3192), SITE(125007)); truthy(t189297) ? t189297 : Value(0.0); }), Value(1.0)); set(out10_84384, NM(3192), t189298, SITE(125008)); t189298; });
(void)({ const Value t189299 = all6_84388; ({ const Value t189300[] = {listed({Value(X_84398), ({ Arr* t189301 = array(24); spread(t189301, a2_84415); t189301->push(u0_84417); t189301->push(v0_84419); spread(t189301, b_84416); t189301->push(u1_84418); t189301->push(v0_84419); t189301->push(element(b_84416, 0.0)); t189301->push(Value(y12_84414)); t189301->push(element(b_84416, 2.0)); t189301->push(u1_84418); t189301->push(v1_84420); spread(t189301, a2_84415); t189301->push(u0_84417); t189301->push(v0_84419); t189301->push(element(b_84416, 0.0)); t189301->push(Value(y12_84414)); t189301->push(element(b_84416, 2.0)); t189301->push(u1_84418); t189301->push(v1_84420); t189301->push(element(a2_84415, 0.0)); t189301->push(Value(y12_84414)); t189301->push(element(a2_84415, 2.0)); t189301->push(u0_84417); t189301->push(v1_84420); Value{t189301}; })})}; invoke(t189299, NM(2), SITE(125009), t189300, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 111586
Value w14166(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];   
return Value(({ Value t189962 = get(i_84525, NM(84), SITE(125831)); (num(t189962) * (num(get(i_84525, NM(108), SITE(125832))) - 30.0)); }));
}
// cut3 112509
Value f14256(Value e_85235, Value yaw_85198) { Globals& G = *now_; 
return listed({({ const Value t191313[] = {Value((num(yaw_85198) - num(get(e_85235, NM(95), SITE(127289)))))}; call(G.wrap_3593, undefined, t191313, uint32_t(1)); }), Value(0.0), Value(({ Value t191314 = get(e_85235, NM(283), SITE(127290)); (num(t191314) / num(get(e_85235, NM(770), SITE(127291)))); })), Value(({ Value t191315 = get(e_85235, NM(283), SITE(127292)); (num(t191315) / num(get(e_85235, NM(3212), SITE(127293)))); }))});
}
// gx 112621
Value w14279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85311 = c[0]; Value x02_85312 = c[1]; Value x12_85313 = c[2]; Value stops2_85314 = c[3]; 
(void)({ const Value t191451 = self; ({ const Value t191452[] = {element(({ const Value t191453[] = {d_85311}; call(G.path3_3606, undefined, t191453, uint32_t(1)); }), 0.0), ({ const Value t191454 = get(self, NM(128), SITE(127383)); ({ const Value t191455[] = {x02_85312, Value(0.0), x12_85313, Value(0.0)}; invoke(t191454, NM(265), SITE(127384), t191455, uint32_t(4)); }); }), stops2_85314}; invoke(t191451, NM(3240), SITE(127385), t191452, uint32_t(3)); }); });
return undefined;
}
// cut3 113897
Value f14315(Value o_85451, Value q2_85446) { Globals& G = *now_; 
double l_85452 = ({ const double t191664 = ({ double t191663 = ({ Value t191661 = element(o_85451, 0.0); (num(t191661) - num(element(q2_85446, 0.0))); }); Jhypot(t191663, ({ Value t191662 = element(o_85451, 1.0); (num(t191662) - num(element(q2_85446, 1.0))); })); }); truthy(t191664) ? t191664 : 1.0; }); double k_85453 = (Jmin(num(({ const Value t191665 = element(q2_85446, 2.0); truthy(t191665) ? t191665 : Value(0.0); })), (l_85452 / 2.0)) / l_85452);
return glue({({ const Value t191666[] = {({ Value t191668 = element(q2_85446, 0.0); add(t191668, Value((({ Value t191667 = element(o_85451, 0.0); (num(t191667) - num(element(q2_85446, 0.0))); }) * k_85453))); })}; call(G.N4_3625, undefined, t191666, uint32_t(1)); }), TX(1), ({ const Value t191669[] = {({ Value t191671 = element(q2_85446, 1.0); add(t191671, Value((({ Value t191670 = element(o_85451, 1.0); (num(t191670) - num(element(q2_85446, 1.0))); }) * k_85453))); })}; call(G.N4_3625, undefined, t191669, uint32_t(1)); })});
}
// lid 115061
Value w14404(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85720 = c[0]; 
(void)({ const Value t192705 = P14_85720; ({ const Value t192706[] = {({ const Value t192707[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3627, undefined, t192707, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t192705, NM(181), SITE(127800), t192706, uint32_t(3)); }); });
(void)({ const Value t192708 = P14_85720; ({ const Value t192709[] = {({ const Value t192710[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3627, undefined, t192710, uint32_t(4)); }), TX(2562), Value(0.5)}; invoke(t192708, NM(181), SITE(127801), t192709, uint32_t(3)); }); });
(void)({ const Value t192711 = P14_85720; ({ const Value t192712[] = {({ const Value t192713[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3628, undefined, t192713, uint32_t(4)); }), TX(2510), Value(0.75)}; invoke(t192711, NM(181), SITE(127802), t192712, uint32_t(3)); }); });
return undefined;
}
// function 115244
Value w14415(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85743 = c.fn->held_()[0];   
return ({ const Value t193018 = P14_85743; ({ const Value t193019[] = {({ const Value t193020[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3628, undefined, t193020, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t193018, NM(181), SITE(127889), t193019, uint32_t(3)); }); });
}
// nose 117063
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86057 = c[0]; 
(void)({ const Value t194799 = P14_86057; ({ const Value t194800[] = {({ const Value t194801[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3629, undefined, t194801, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t194799, NM(183), SITE(128408), t194800, uint32_t(4)); }); });
(void)({ const Value t194802 = P14_86057; ({ const Value t194803[] = {({ const Value t194804[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3628, undefined, t194804, uint32_t(4)); }), TX(2510)}; invoke(t194802, NM(96), SITE(128409), t194803, uint32_t(2)); }); });
return undefined;
}
// lid 117124
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86073 = c[0]; 
(void)({ const Value t194858 = P14_86073; ({ const Value t194859[] = {({ const Value t194860[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx_3628, undefined, t194860, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t194858, NM(181), SITE(128424), t194859, uint32_t(2)); }); });
return undefined;
}
// back 117230
Value w14574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86101 = c[0]; 
(void)({ const Value t195003[] = {P14_86101, TX(9027)}; call(G.line5_3651, undefined, t195003, uint32_t(2)); });
(void)({ const Value t195004 = P14_86101; ({ const Value t195005[] = {({ const Value t195006[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan2_3630, undefined, t195006, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t195004, NM(181), SITE(128468), t195005, uint32_t(3)); }); });
(void)({ const Value t195007[] = {P14_86101, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8840), Value(true), Value(2.4)}; call(G.lam_6673, undefined, t195007, uint32_t(5)); });
(void)({ const Value t195008 = P14_86101; ({ const Value t195009[] = {TX(1421), ({ const Value t195010[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3628, undefined, t195010, uint32_t(5)); })}; invoke(t195008, NM(257), SITE(128469), t195009, uint32_t(2)); }); });
(void)({ const Value t195011 = P14_86101; ({ const Value t195012[] = {({ const Value t195013[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3628, undefined, t195013, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t195011, NM(181), SITE(128470), t195012, uint32_t(3)); }); });
return undefined;
}
// lid 118430
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86334 = c[0]; 
(void)({ const Value t196497 = P14_86334; ({ const Value t196498[] = {({ const Value t196499[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3628, undefined, t196499, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196497, NM(181), SITE(128969), t196498, uint32_t(3)); }); });
return undefined;
}
// nose 118801
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86400 = c[0]; 
(void)({ const Value t196923 = P14_86400; ({ const Value t196924[] = {({ const Value t196925[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3629, undefined, t196925, uint32_t(4)); }), Value(0.8), TX(2505), Value(0.5)}; invoke(t196923, NM(183), SITE(129091), t196924, uint32_t(4)); }); });
(void)({ const Value t196926[] = {P14_86400, Value(92.0), Value(108.0)}; call(G.deck3_3712, undefined, t196926, uint32_t(3)); });
(void)({ const Value t196927 = P14_86400; ({ const Value t196928[] = {({ const Value t196929[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3628, undefined, t196929, uint32_t(4)); }), TX(2510)}; invoke(t196927, NM(96), SITE(129092), t196928, uint32_t(2)); }); });
return undefined;
}
// nose 118836
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86407 = c[0]; 
(void)({ const Value t196957[] = {P14_86407, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3750, undefined, t196957, uint32_t(5)); });
(void)({ const Value t196958[] = {P14_86407, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3747, undefined, t196958, uint32_t(5)); });
(void)({ const Value t196959[] = {P14_86407, ({ const Value t196960[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3628, undefined, t196960, uint32_t(4)); }), Value(function(w14694, "", 0, {P14_86407}, 2))}; call(G.inside9_3635, undefined, t196959, uint32_t(3)); });
for (Walk t196961(listed({Value(40.0), Value(84.0)})); t196961.next();) { Value x_86408 = t196961.now();
{
(void)({ const Value t196962 = P14_86407; ({ const Value t196963[] = {({ const Value t196964[] = {Value((num(x_86408) - 9.0)), Value(312.0), add(x_86408, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3628, undefined, t196964, uint32_t(5)); }), TX(1424)}; invoke(t196962, NM(96), SITE(129101), t196963, uint32_t(2)); }); });
(void)({ const Value t196965 = P14_86407; ({ const Value t196966[] = {({ const Value t196967[] = {Value((num(x_86408) - 7.0)), Value(313.4), add(x_86408, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3628, undefined, t196967, uint32_t(5)); }), TX(1596)}; invoke(t196965, NM(96), SITE(129102), t196966, uint32_t(2)); }); });
}
}
return undefined;
}
// round10 118944
Value w14713(const Call& c) { (void)c;     Value P14_86444 = c[0]; Value d_86445 = c[1]; Value w_86446 = c[2]; Value top2_86447 = c[3]; Value t197044 = c[4]; if (t197044.undef()) t197044 = Value(14.0); Value low9_86448 = t197044; Value t197045 = c[5]; if (t197045.undef()) t197045 = Value(62.0); Value belt2_86449 = t197045; 
(void)({ const Value t197046 = P14_86444; ({ const Value t197047[] = {d_86445, low9_86448, belt2_86449, listed({listed({Value(0.0), TX(1766), Value(0.85)}), listed({Value(0.45), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t197046, NM(236), SITE(129130), t197047, uint32_t(4)); }); });
(void)({ const Value t197048 = P14_86444; ({ const Value t197049[] = {d_86445, Value(((-num(w_86446)) / 2.0)), Value((num(w_86446) / 2.0)), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.05), TX(1766), Value(0.42)}), listed({Value(0.16), TX(1766), Value(0.0)}), listed({Value(0.84), TX(1766), Value(0.0)}), listed({Value(0.95), TX(1766), Value(0.42)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t197048, NM(1804), SITE(129131), t197049, uint32_t(4)); }); });
(void)({ const Value t197050 = P14_86444; ({ const Value t197051[] = {d_86445, belt2_86449, top2_86447, listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.34)})})}; invoke(t197050, NM(236), SITE(129132), t197051, uint32_t(4)); }); });
return undefined;
}
// bonnet 119602
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86577 = c[0]; 
Value d_86578 = ({ const Value t198423[] = {TX(9486)}; call(G.s_3757, undefined, t198423, uint32_t(1)); });
(void)({ const Value t198424 = P14_86577; ({ const Value t198425[] = {d_86578}; invoke(t198424, NM(181), SITE(129602), t198425, uint32_t(1)); }); });
(void)({ const Value t198426 = P14_86577; ({ const Value t198427[] = {d_86578, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198426, NM(236), SITE(129603), t198427, uint32_t(4)); }); });
return undefined;
}
// rear 123742
Value w14911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87651 = c[0]; 
Value D9_87652 = ({ const Value t206684[] = {G.B10_3845}; call(G.sym_3833, undefined, t206684, uint32_t(1)); });
(void)({ const Value t206685 = P14_87651; ({ const Value t206686[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206685, NM(539), SITE(132412), t206686, uint32_t(3)); }); });
(void)({ const Value t206687[] = {P14_87651, Value(124.0), Value(14.0), Value(33.0)}; call(G.under7_3839, undefined, t206687, uint32_t(4)); });
(void)({ const Value t206688 = P14_87651; ({ const Value t206689[] = {D9_87652}; invoke(t206688, NM(181), SITE(132413), t206689, uint32_t(1)); }); });
(void)({ const Value t206690[] = {P14_87651, D9_87652, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3837, undefined, t206690, uint32_t(5)); });
(void)({ const Value t206691[] = {P14_87651, D9_87652, Value(57.0), Value(62.6), Value(65.4), TX(1355), Value(0.55)}; call(G.band4_3838, undefined, t206691, uint32_t(7)); });
(void)({ const Value t206692[] = {P14_87651, D9_87652, Value(34.0), Value(46.0), Value(58.0), TX(1416), Value(0.4)}; call(G.band4_3838, undefined, t206692, uint32_t(7)); });
(void)({ const Value t206693[] = {P14_87651, TX(11005), TX(11006), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3840, undefined, t206693, uint32_t(6)); });
(void)({ const Value t206694 = P14_87651; ({ const Value t206695[] = {TX(11007), Value(0.4), TX(2505), Value(0.3)}; invoke(t206694, NM(1805), SITE(132414), t206695, uint32_t(4)); }); });
(void)({ const Value t206696 = P14_87651; ({ const Value t206697[] = {TX(11008), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t206696, NM(236), SITE(132415), t206697, uint32_t(4)); }); });
(void)({ const Value t206698 = P14_87651; ({ const Value t206699[] = {TX(11009), Value(0.5), TX(2505), Value(0.55)}; invoke(t206698, NM(183), SITE(132416), t206699, uint32_t(4)); }); });
(void)({ const Value t206700 = P14_87651; ({ const Value t206701[] = {TX(11010), Value(0.55), TX(2505), Value(0.85)}; invoke(t206700, NM(1805), SITE(132417), t206701, uint32_t(4)); }); });
(void)({ const Value t206702 = P14_87651; ({ const Value t206703[] = {TX(11011), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.22)})})}; invoke(t206702, NM(1806), SITE(132418), t206703, uint32_t(4)); }); });
(void)({ const Value t206704 = P14_87651; ({ const Value t206705[] = {({ const Value t206706[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3835, undefined, t206706, uint32_t(3)); }), TX(1416)}; invoke(t206704, NM(181), SITE(132419), t206705, uint32_t(2)); }); });
(void)({ const Value t206707 = P14_87651; ({ const Value t206708[] = {({ const Value t206709[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3835, undefined, t206709, uint32_t(3)); }), TX(2549)}; invoke(t206707, NM(181), SITE(132420), t206708, uint32_t(2)); }); });
(void)({ const Value t206710 = P14_87651; ({ const Value t206711[] = {TX(11012), Value(0.9), TX(1424)}; invoke(t206710, NM(183), SITE(132421), t206711, uint32_t(3)); }); });
(void)({ const Value t206712 = P14_87651; ({ const Value t206713[] = {TX(11013), Value(0.7), TX(1424), Value(0.9)}; invoke(t206712, NM(183), SITE(132422), t206713, uint32_t(4)); }); });
(void)({ const Value t206714 = P14_87651; ({ const Value t206715[] = {({ const Value t206716[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3835, undefined, t206716, uint32_t(4)); }), TX(1424)}; invoke(t206714, NM(181), SITE(132423), t206715, uint32_t(2)); }); });
Value L3_87653 = TX(11014);
(void)({ const Value t206717 = P14_87651; ({ const Value t206718[] = {L3_87653, TX(1424)}; invoke(t206717, NM(96), SITE(132424), t206718, uint32_t(2)); }); });
(void)({ const Value t206719 = P14_87651; ({ const Value t206720[] = {TX(46), TX(11015), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t206719, NM(257), SITE(132425), t206720, uint32_t(3)); }); });
Value C5_87654 = TX(11016);
(void)({ const Value t206721 = P14_87651; ({ const Value t206722[] = {C5_87654, TX(1596)}; invoke(t206721, NM(96), SITE(132426), t206722, uint32_t(2)); }); });
(void)({ const Value t206723 = P14_87651; ({ const Value t206724[] = {TX(1857), TX(11017), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t206723, NM(257), SITE(132427), t206724, uint32_t(3)); }); });
(void)({ const Value t206725 = P14_87651; ({ const Value t206726[] = {TX(2524), TX(11018)}; invoke(t206725, NM(257), SITE(132428), t206726, uint32_t(2)); }); });
(void)({ const Value t206727 = P14_87651; ({ const Value t206728[] = {({ const Value t206729[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3835, undefined, t206729, uint32_t(3)); }), TX(1426), Value(0.6)}; invoke(t206727, NM(96), SITE(132429), t206728, uint32_t(3)); }); });
(void)({ const Value t206730 = P14_87651; ({ const Value t206731[] = {({ const Value t206732[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3835, undefined, t206732, uint32_t(3)); }), TX(2532), Value(0.5)}; invoke(t206730, NM(96), SITE(132430), t206731, uint32_t(3)); }); });
(void)({ const Value t206733 = P14_87651; ({ const Value t206734[] = {C5_87654, Value(0.4), TX(8814), Value(0.9)}; invoke(t206733, NM(1805), SITE(132431), t206734, uint32_t(4)); }); });
(void)({ const Value t206735 = P14_87651; ({ const Value t206736[] = {({ const Value t206737[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3835, undefined, t206737, uint32_t(3)); }), Value(0.5), TX(8814), Value(0.9)}; invoke(t206735, NM(1805), SITE(132432), t206736, uint32_t(4)); }); });
(void)({ const Value t206738 = P14_87651; ({ const Value t206739[] = {({ const Value t206740[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3835, undefined, t206740, uint32_t(3)); }), TX(8814), Value(0.35)}; invoke(t206738, NM(96), SITE(132433), t206739, uint32_t(3)); }); });
(void)({ const Value t206741 = P14_87651; ({ const Value t206742[] = {({ const Value t206743[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3835, undefined, t206743, uint32_t(3)); }), Value(0.5), TX(8814), Value(0.8)}; invoke(t206741, NM(1805), SITE(132434), t206742, uint32_t(4)); }); });
(void)({ const Value t206744 = P14_87651; ({ const Value t206745[] = {({ const Value t206746[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3835, undefined, t206746, uint32_t(3)); }), TX(8814), Value(0.3)}; invoke(t206744, NM(96), SITE(132435), t206745, uint32_t(3)); }); });
(void)({ const Value t206747 = P14_87651; ({ const Value t206748[] = {L3_87653, Value(0.5), TX(2505), Value(0.8)}; invoke(t206747, NM(1805), SITE(132436), t206748, uint32_t(4)); }); });
(void)({ const Value t206749 = P14_87651; ({ const Value t206750[] = {TX(11019), Value(0.5), TX(2505), Value(0.75)}; invoke(t206749, NM(1805), SITE(132437), t206750, uint32_t(4)); }); });
Value N8_87655 = TX(11020);
(void)({ const Value t206751 = P14_87651; ({ const Value t206752[] = {N8_87655, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1416), Value(0.25)}), listed({Value(0.8), TX(1416), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t206751, NM(236), SITE(132438), t206752, uint32_t(4)); }); });
(void)({ const Value t206753 = P14_87651; ({ const Value t206754[] = {N8_87655, Value(0.4), TX(2505), Value(0.5)}; invoke(t206753, NM(183), SITE(132439), t206754, uint32_t(4)); }); });
(void)({ const Value t206755 = P14_87651; ({ const Value t206756[] = {({ const Value t206757[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_3836, undefined, t206757, uint32_t(5)); }), TX(1424)}; invoke(t206755, NM(181), SITE(132440), t206756, uint32_t(2)); }); });
(void)({ const Value t206758 = P14_87651; ({ const Value t206759[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t206758, NM(573), SITE(132441), t206759, uint32_t(4)); }); });
(void)({ const Value t206760 = P14_87651; ({ const Value t206761[] = {TX(11021), TX(1424)}; invoke(t206760, NM(181), SITE(132442), t206761, uint32_t(2)); }); });
(void)({ const Value t206762 = P14_87651; ({ const Value t206763[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t206762, NM(743), SITE(132443), t206763, uint32_t(5)); }); });
(void)({ const Value t206764 = P14_87651; ({ const Value t206765[] = {TX(11022), Value(0.5), TX(2505), Value(0.6)}; invoke(t206764, NM(1805), SITE(132444), t206765, uint32_t(4)); }); });
Value G16_87656 = TX(11023);
(void)({ const Value t206766 = P14_87651; ({ const Value t206767[] = {G16_87656}; invoke(t206766, NM(181), SITE(132445), t206767, uint32_t(1)); }); });
(void)({ const Value t206768 = P14_87651; ({ const Value t206769[] = {G16_87656, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.6), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t206768, NM(236), SITE(132446), t206769, uint32_t(4)); }); });
(void)({ const Value t206770 = P14_87651; ({ const Value t206771[] = {TX(11024), Value(0.5), TX(2505), Value(0.8)}; invoke(t206770, NM(183), SITE(132447), t206771, uint32_t(4)); }); });
(void)({ const Value t206772 = P14_87651; ({ const Value t206773[] = {TX(1421), TX(11025)}; invoke(t206772, NM(257), SITE(132448), t206773, uint32_t(2)); }); });
if (!truthy(get(get(P14_87651, NM(112), SITE(132449)), NM(978), SITE(132450)))) {
{
Value U2_87657 = TX(11026);
(void)({ const Value t206774 = P14_87651; ({ const Value t206775[] = {U2_87657}; invoke(t206774, NM(96), SITE(132451), t206775, uint32_t(1)); }); });
(void)({ const Value t206776 = P14_87651; ({ const Value t206777[] = {TX(11026), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206776, NM(1804), SITE(132452), t206777, uint32_t(4)); }); });
(void)({ const Value t206778 = P14_87651; ({ const Value t206779[] = {TX(11027), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.45), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206778, NM(1804), SITE(132453), t206779, uint32_t(4)); }); });
(void)({ const Value t206780 = P14_87651; ({ const Value t206781[] = {U2_87657, Value(0.4), TX(2505), Value(0.6)}; invoke(t206780, NM(1805), SITE(132454), t206781, uint32_t(4)); }); });
Value W8_87658 = TX(11028);
(void)({ const Value t206782 = P14_87651; ({ const Value t206783[] = {W8_87658}; invoke(t206782, NM(181), SITE(132455), t206783, uint32_t(1)); }); });
(void)({ const Value t206784 = P14_87651; ({ const Value t206785[] = {W8_87658, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t206784, NM(236), SITE(132456), t206785, uint32_t(4)); }); });
(void)({ const Value t206786 = P14_87651; ({ const Value t206787[] = {W8_87658, Value(0.4), TX(2505), Value(0.6)}; invoke(t206786, NM(183), SITE(132457), t206787, uint32_t(4)); }); });
}
}
return undefined;
}
// mirror8 125141
Value w14980(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88035 = c[0]; Value x_88036 = c[1]; Value y_88037 = c[2]; Value t209083 = c[3]; if (t209083.undef()) t209083 = Value(25.0); Value w_88038 = t209083; Value t209084 = c[4]; if (t209084.undef()) t209084 = Value(6.4); Value h4_88039 = t209084; 
(void)(y_88037 = add(y_88037, Value(7.0)));
(void)({ const Value t209085 = P14_88035; ({ const Value t209086[] = {({ const Value t209087[] = {x_88036, y_88037, w_88038, h4_88039, Value(2.4)}; call(G.rr_3867, undefined, t209087, uint32_t(5)); }), TX(1424)}; invoke(t209085, NM(181), SITE(133381), t209086, uint32_t(2)); }); });
(void)({ const Value t209088 = P14_88035; ({ const Value t209089[] = {({ const Value t209090[] = {add(x_88036, Value(1.0)), add(y_88037, Value(1.0)), Value((num(w_88038) - 2.0)), Value((num(h4_88039) - 2.0)), Value(1.8)}; call(G.rr_3867, undefined, t209090, uint32_t(5)); }), y_88037, add(y_88037, h4_88039), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t209088, NM(236), SITE(133382), t209089, uint32_t(4)); }); });
(void)({ const Value t209091 = P14_88035; ({ const Value t209092[] = {glue({TX(1643), Value((num(add(x_88036, Value((num(w_88038) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_88037, h4_88039)) - 0.5)), TX(11518)}), TX(1424)}; invoke(t209091, NM(181), SITE(133383), t209092, uint32_t(2)); }); });
return undefined;
}
// front 125343
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88074 = c[0]; 
(void)({ const Value t209431 = P14_88074; ({ const Value t209432[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t209431, NM(539), SITE(133515), t209432, uint32_t(3)); }); });
(void)({ const Value t209433 = P14_88074; ({ const Value t209434[] = {TX(11600), TX(1424)}; invoke(t209433, NM(181), SITE(133516), t209434, uint32_t(2)); }); });
Value O2_88075 = ({ const Value t209435[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_3865, undefined, t209435, uint32_t(1)); });
(void)({ const Value t209436[] = {P14_88074, O2_88075, Value(85.0), Value(141.5), made(SHAPE(2078), {Value(0.34)})}; call(G.shell3_3869, undefined, t209436, uint32_t(5)); });
(void)({ const Value t209437[] = {P14_88074, ({ const Value t209438[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_3865, undefined, t209438, uint32_t(1)); }), ({ const Value t209439[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_3865, undefined, t209439, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t209437, uint32_t(6)); });
(void)({ const Value t209440 = P14_88074; ({ const Value t209441[] = {TX(11601), Value(1.0), TX(1424)}; invoke(t209440, NM(183), SITE(133517), t209441, uint32_t(3)); }); });
(void)({ const Value t209442 = P14_88074; ({ const Value t209443[] = {TX(11602), Value(1.0), TX(1424)}; invoke(t209442, NM(183), SITE(133518), t209443, uint32_t(3)); }); });
(void)({ const Value t209444 = P14_88074; ({ const Value t209445[] = {({ const Value t209446[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_3865, undefined, t209446, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t209444, NM(236), SITE(133519), t209445, uint32_t(4)); }); });
(void)({ const Value t209447 = P14_88074; ({ const Value t209448[] = {TX(11603), Value(0.55), TX(2505), Value(0.8)}; invoke(t209447, NM(1805), SITE(133520), t209448, uint32_t(4)); }); });
(void)({ const Value t209449 = P14_88074; ({ const Value t209450[] = {TX(11604), Value(0.5), TX(2505), Value(0.4)}; invoke(t209449, NM(1805), SITE(133521), t209450, uint32_t(4)); }); });
(void)({ const Value t209451 = P14_88074; ({ const Value t209452[] = {TX(11605), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t209451, NM(1806), SITE(133522), t209452, uint32_t(4)); }); });
(void)({ const Value t209453 = P14_88074; ({ const Value t209454[] = {({ const Value t209455[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t209455, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209453, NM(181), SITE(133523), t209454, uint32_t(3)); }); });
(void)({ const Value t209456 = P14_88074; ({ const Value t209457[] = {({ const Value t209458[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_3867, undefined, t209458, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t209456, NM(181), SITE(133524), t209457, uint32_t(3)); }); });
(void)({ const Value t209459 = P14_88074; ({ const Value t209460[] = {({ const Value t209461[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_3865, undefined, t209461, uint32_t(1)); }), TX(1424)}; invoke(t209459, NM(181), SITE(133525), t209460, uint32_t(2)); }); });
{ double y_88076 = 55.8;
for (; (y_88076 < 73.6); (void)(y_88076 = (y_88076 + 2.0))) {
(void)({ const Value t209463 = P14_88074; ({ const Value t209464[] = {glue({TX(11554), Value(y_88076), TX(2502), Value((((y_88076 > 57.0) && (y_88076 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_88076)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t209463, NM(1805), SITE(133526), t209464, uint32_t(4)); }); });
} }
(void)({ const Value t209465[] = {P14_88074, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_3875, undefined, t209465, uint32_t(4)); });
(void)({ const Value t209466[] = {P14_88074, Value(62.0), Value(63.0), Value(8.3), TX(180)}; call(G.glassRound_3875, undefined, t209466, uint32_t(5)); });
(void)({ const Value t209467 = P14_88074; ({ const Value t209468[] = {({ const Value t209469[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3867, undefined, t209469, uint32_t(5)); }), TX(1423)}; invoke(t209467, NM(96), SITE(133527), t209468, uint32_t(2)); }); });
(void)({ const Value t209470 = P14_88074; ({ const Value t209471[] = {({ const Value t209472[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_3867, undefined, t209472, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t209470, NM(1806), SITE(133528), t209471, uint32_t(4)); }); });
(void)({ const Value t209473 = P14_88074; ({ const Value t209474[] = {({ const Value t209475[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_3867, undefined, t209475, uint32_t(5)); }), TX(1424)}; invoke(t209473, NM(96), SITE(133529), t209474, uint32_t(2)); }); });
for (Walk t209476(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t209476.next();) { Value x_88077 = t209476.now();
(void)({ const Value t209477 = P14_88074; ({ const Value t209478[] = {glue({TX(1643), x_88077, TX(11606), x_88077, TX(11607)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t209477, NM(1805), SITE(133530), t209478, uint32_t(4)); }); });
}
(void)({ const Value t209479 = P14_88074; ({ const Value t209480[] = {({ const Value t209481[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_3865, undefined, t209481, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t209479, NM(236), SITE(133531), t209480, uint32_t(4)); }); });
(void)({ const Value t209482 = P14_88074; ({ const Value t209483[] = {TX(11608), Value(0.5), TX(1424), Value(0.8)}; invoke(t209482, NM(1805), SITE(133532), t209483, uint32_t(4)); }); });
(void)({ const Value t209484 = P14_88074; ({ const Value t209485[] = {({ const Value t209486[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_3865, undefined, t209486, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.7)})})}; invoke(t209484, NM(236), SITE(133533), t209485, uint32_t(4)); }); });
(void)({ const Value t209487 = P14_88074; ({ const Value t209488[] = {TX(11609), TX(1424)}; invoke(t209487, NM(96), SITE(133534), t209488, uint32_t(2)); }); });
(void)({ const Value t209489 = P14_88074; ({ const Value t209490[] = {TX(1857), TX(11610)}; invoke(t209489, NM(257), SITE(133535), t209490, uint32_t(2)); }); });
for (Walk t209491(listed({Value(36.8), Value(38.5), Value(40.2)})); t209491.next();) { Value y_88078 = t209491.now();
(void)({ const Value t209492 = P14_88074; ({ const Value t209493[] = {glue({TX(11611), y_88078, TX(9941), y_88078}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t209492, NM(1805), SITE(133536), t209493, uint32_t(4)); }); });
}
(void)({ const Value t209494 = P14_88074; ({ const Value t209495[] = {({ const Value t209496[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_3867, undefined, t209496, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t209494, NM(96), SITE(133537), t209495, uint32_t(2)); }); });
{ double x_88079 = 41.0;
for (; (x_88079 < 54.0); (void)(x_88079 = (x_88079 + 1.8))) {
(void)({ const Value t209498 = P14_88074; ({ const Value t209499[] = {glue({TX(1643), Value(x_88079), TX(11612), Value(x_88079), TX(11613)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t209498, NM(1805), SITE(133538), t209499, uint32_t(4)); }); });
} }
(void)({ const Value t209500 = P14_88074; ({ const Value t209501[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t209500, NM(573), SITE(133539), t209501, uint32_t(4)); }); });
(void)({ const Value t209502 = P14_88074; ({ const Value t209503[] = {({ const Value t209504[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_3865, undefined, t209504, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t209502, NM(236), SITE(133540), t209503, uint32_t(4)); }); });
(void)({ const Value t209505 = P14_88074; ({ const Value t209506[] = {({ const Value t209507[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_3867, undefined, t209507, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209505, NM(96), SITE(133541), t209506, uint32_t(3)); }); });
(void)({ const Value t209508 = P14_88074; ({ const Value t209509[] = {({ const Value t209510[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_3867, undefined, t209510, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t209508, NM(181), SITE(133542), t209509, uint32_t(3)); }); });
for (Walk t209511(listed({Value(24.4), Value(26.0)})); t209511.next();) { Value y_88080 = t209511.now();
(void)({ const Value t209512 = P14_88074; ({ const Value t209513[] = {glue({TX(11614), y_88080, TX(11615), y_88080}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t209512, NM(183), SITE(133543), t209513, uint32_t(4)); }); });
}
return undefined;
}
// dash 125565
Value w14995(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88104 = c[0]; 
(void)({ const Value t209841[] = {P14_88104, TX(11695), Value((-28.0)), Value((-15.8))}; call(G.lid3_3879, undefined, t209841, uint32_t(4)); });
(void)({ const Value t209842 = P14_88104; ({ const Value t209843[] = {TX(11696), Value(0.5), TX(1424), Value(0.8)}; invoke(t209842, NM(183), SITE(133676), t209843, uint32_t(4)); }); });
(void)({ const Value t209844 = P14_88104; ({ const Value t209845[] = {TX(11697), Value(0.5), TX(1424), Value(0.7)}; invoke(t209844, NM(183), SITE(133677), t209845, uint32_t(4)); }); });
Value c2_88105 = TX(11698);
(void)({ const Value t209846 = P14_88104; ({ const Value t209847[] = {c2_88105, TX(1424)}; invoke(t209846, NM(181), SITE(133678), t209847, uint32_t(2)); }); });
(void)({ const Value t209848 = P14_88104; ({ const Value t209849[] = {c2_88105, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t209848, NM(236), SITE(133679), t209849, uint32_t(4)); }); });
(void)({ const Value t209850 = P14_88104; ({ const Value t209851[] = {c2_88105, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t209850, NM(183), SITE(133680), t209851, uint32_t(4)); }); });
(void)({ const Value t209852 = P14_88104; ({ const Value t209853[] = {TX(11699), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t209852, NM(181), SITE(133681), t209853, uint32_t(2)); }); });
(void)({ const Value t209854 = P14_88104; ({ const Value t209855[] = {TX(11700), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t209854, NM(181), SITE(133682), t209855, uint32_t(2)); }); });
(void)({ const Value t209856 = P14_88104; ({ const Value t209857[] = {TX(11701), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t209856, NM(183), SITE(133683), t209857, uint32_t(4)); }); });
(void)({ const Value t209858 = P14_88104; ({ const Value t209859[] = {({ const Value t209860[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3867, undefined, t209860, uint32_t(5)); }), TX(1424)}; invoke(t209858, NM(181), SITE(133684), t209859, uint32_t(2)); }); });
(void)({ const Value t209861 = P14_88104; ({ const Value t209862[] = {({ const Value t209863[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3867, undefined, t209863, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t209861, NM(236), SITE(133685), t209862, uint32_t(4)); }); });
(void)({ const Value t209864 = P14_88104; ({ const Value t209865[] = {({ const Value t209866[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3868, undefined, t209866, uint32_t(3)); }), TX(2549)}; invoke(t209864, NM(181), SITE(133686), t209865, uint32_t(2)); }); });
(void)({ const Value t209867 = P14_88104; ({ const Value t209868[] = {({ const Value t209869[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3868, undefined, t209869, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t209867, NM(181), SITE(133687), t209868, uint32_t(2)); }); });
for (Walk t209870(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t209870.next();) { Value x_88106 = t209870.now();
(void)({ const Value t209871 = P14_88104; ({ const Value t209872[] = {({ const Value t209873[] = {Value((num(x_88106) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3867, undefined, t209873, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t209871, NM(181), SITE(133688), t209872, uint32_t(2)); }); });
}
(void)({ const Value t209874[] = {P14_88104, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3876, undefined, t209874, uint32_t(6)); });
(void)({ const Value t209875[] = {P14_88104, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent5_3876, undefined, t209875, uint32_t(6)); });
(void)({ const Value t209876[] = {P14_88104, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent5_3876, undefined, t209876, uint32_t(6)); });
(void)({ const Value t209877 = P14_88104; ({ const Value t209878[] = {({ const Value t209879[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3867, undefined, t209879, uint32_t(5)); }), TX(1424)}; invoke(t209877, NM(181), SITE(133689), t209878, uint32_t(2)); }); });
{ double i_88107 = 0.0;
for (; (i_88107 < 6.0); (i_88107 = (i_88107 + 1.0))) {
(void)({ const Value t209881 = P14_88104; ({ const Value t209882[] = {({ const Value t209883[] = {Value(((-56.0) + (i_88107 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3867, undefined, t209883, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t209881, NM(181), SITE(133690), t209882, uint32_t(2)); }); });
} }
(void)({ const Value t209884 = P14_88104; ({ const Value t209885[] = {({ const Value t209886[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3867, undefined, t209886, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t209884, NM(181), SITE(133691), t209885, uint32_t(2)); }); });
(void)({ const Value t209887 = P14_88104; ({ const Value t209888[] = {({ const Value t209889[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3868, undefined, t209889, uint32_t(3)); }), TX(2549)}; invoke(t209887, NM(181), SITE(133692), t209888, uint32_t(2)); }); });
(void)({ const Value t209890 = P14_88104; ({ const Value t209891[] = {({ const Value t209892[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3867, undefined, t209892, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t209890, NM(181), SITE(133693), t209891, uint32_t(2)); }); });
(void)({ const Value t209893[] = {P14_88104, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent5_3876, undefined, t209893, uint32_t(6)); });
(void)({ const Value t209894 = P14_88104; ({ const Value t209895[] = {TX(11702), Value(0.5), TX(1424), Value(0.7)}; invoke(t209894, NM(183), SITE(133694), t209895, uint32_t(4)); }); });
(void)({ const Value t209896[] = {P14_88104, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3880, undefined, t209896, uint32_t(5)); });
return undefined;
}
// p 127563
Value f15075(Value r_88631, double t_88632, double c2_88627, double s2_88628) { 
return glue({({ const Value t213284 = Value(((num(r_88631) * c2_88627) - (t_88632 * s2_88628))); ({ const Value t213285[] = {Value(2.0)}; invoke(t213284, NM(174), SITE(135012), t213285, uint32_t(1)); }); }), TX(1), ({ const Value t213286 = Value(((num(r_88631) * s2_88628) + (t_88632 * c2_88627))); ({ const Value t213287[] = {Value(2.0)}; invoke(t213286, NM(174), SITE(135013), t213287, uint32_t(1)); }); })});
}
// draw 129035
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88978 = c[0]; 
(void)({ const Value t215937[] = {P14_88978, Value(3.4), Value(25.0)}; call(G.stalks_3796, undefined, t215937, uint32_t(3)); });
Value c2_88979 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t215938(listed({Value((-1.0)), Value(1.0)})); t215938.next();) { Value k_88981 = t215938.now();
{
(void)({ const Value t215939[] = {P14_88978, listed({listed({Value((num(k_88981) * 4.0)), Value(2.4)}), listed({Value((num(k_88981) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_88979}; call(G.spoke2_3794, undefined, t215939, uint32_t(5)); });
(void)({ const Value t215940 = P14_88978; ({ const Value t215941[] = {glue({TX(1643), Value((num(k_88981) * 8.0)), TX(12882), Value((num(k_88981) * 16.4)), TX(12883)}), Value(0.4), TX(1575), Value(0.25)}; invoke(t215940, NM(183), SITE(136006), t215941, uint32_t(4)); }); });
}
}
(void)({ const Value t215942[] = {P14_88978, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_88979}; call(G.spoke2_3794, undefined, t215942, uint32_t(5)); });
(void)({ const Value t215943[] = {P14_88978, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim2_3793, undefined, t215943, uint32_t(4)); });
Value h4_88980 = ({ const Value t215944[] = {TX(12884)}; call(G.half2_3782, undefined, t215944, uint32_t(1)); });
(void)({ const Value t215945 = P14_88978; ({ const Value t215946[] = {h4_88980, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t215945, NM(236), SITE(136007), t215946, uint32_t(4)); }); });
(void)({ const Value t215947 = P14_88978; ({ const Value t215948[] = {h4_88980, Value(0.45), TX(1424), Value(0.8)}; invoke(t215947, NM(183), SITE(136008), t215948, uint32_t(4)); }); });
(void)({ const Value t215949 = P14_88978; ({ const Value t215950[] = {({ const Value t215951[] = {TX(12885)}; call(G.half2_3782, undefined, t215951, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t215949, NM(183), SITE(136009), t215950, uint32_t(4)); }); });
return undefined;
}
// rear 129232
Value w15131(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89017 = c[0]; 
(void)({ const Value t216315 = P14_89017; ({ const Value t216316[] = {({ const Value t216317[] = {Value((-66.0)), Value(17.0), Value(132.0), Value(24.0)}; call(G.box6_3787, undefined, t216317, uint32_t(4)); }), TX(1424)}; invoke(t216315, NM(181), SITE(136129), t216316, uint32_t(2)); }); });
(void)({ const Value t216318 = P14_89017; ({ const Value t216319[] = {Value(80.0), Value(33.3), Value(33.0)}; invoke(t216318, NM(539), SITE(136130), t216319, uint32_t(3)); }); });
(void)({ const Value t216320[] = {P14_89017, ({ const Value t216321[] = {G.E51r_3934}; call(G.half2_3782, undefined, t216321, uint32_t(1)); }), Value(197.0), Value(24.0), Value(112.4), Value(84.0)}; call(G.paint2_3789, undefined, t216320, uint32_t(6)); });
Value T4_89018 = ({ const Value t216322[] = {TX(12964)}; call(G.half2_3782, undefined, t216322, uint32_t(1)); });
(void)({ const Value t216323 = P14_89017; ({ const Value t216324[] = {T4_89018, listed({Value(38.0), Value(44.0), Value(48.0)})}; invoke(t216323, NM(181), SITE(136131), t216324, uint32_t(2)); }); });
(void)({ const Value t216325 = P14_89017; ({ const Value t216326[] = {T4_89018, Value(86.0), Value(111.0), listed({listed({Value(0.0), listed({Value(96.0), Value(106.0), Value(113.0)})}), listed({Value(0.35), listed({Value(126.0), Value(138.0), Value(146.0)})}), listed({Value(0.7), listed({Value(150.0), Value(162.0), Value(169.0)})}), listed({Value(1.0), listed({Value(188.0), Value(198.0), Value(203.0)})})})}; invoke(t216325, NM(236), SITE(136132), t216326, uint32_t(4)); }); });
(void)({ const Value t216327 = P14_89017; ({ const Value t216328[] = {({ const Value t216329[] = {TX(12965)}; call(G.half2_3782, undefined, t216329, uint32_t(1)); }), listed({Value(52.0), Value(58.0), Value(62.0)}), Value(0.35)}; invoke(t216327, NM(181), SITE(136133), t216328, uint32_t(3)); }); });
(void)({ const Value t216330 = P14_89017; ({ const Value t216331[] = {T4_89018, Value(0.7), TX(1424), Value(0.75)}; invoke(t216330, NM(183), SITE(136134), t216331, uint32_t(4)); }); });
for (Walk t216332(listed({listed({Value(90.6), Value(42.0), Value(5.6)}), listed({Value(94.6), Value(41.0), Value(5.4)}), listed({Value(98.4), Value(39.6), Value(5.2)}), listed({Value(102.0), Value(37.6), Value(5.0)}), listed({Value(105.4), Value(34.6), Value(5.0)})})); t216332.next();) { const Value t216333 = listOf(t216332.now()); Value y_89020 = element(t216333, 0.0); Value a2_89021 = element(t216333, 1.0); Value b_89022 = element(t216333, 2.0);
{
Value d_89023 = ({ const Value t216334[] = {glue({b_89022, TX(1), Value((num(y_89020) - 1.1)), TX(9206), a2_89021, TX(1), Value((num(y_89020) - 1.1)), TX(9206), Value((num(a2_89021) - 1.4)), TX(1), add(y_89020, Value(1.0)), TX(9206), b_89022, TX(1), add(y_89020, Value(1.0)), TX(1396)})}; call(G.shut_3784, undefined, t216334, uint32_t(1)); });
(void)({ const Value t216335 = P14_89017; ({ const Value t216336[] = {d_89023, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t216335, NM(96), SITE(136135), t216336, uint32_t(2)); }); });
(void)({ const Value t216337 = P14_89017; ({ const Value t216338[] = {d_89023, Value(0.3), TX(1575), Value(0.4)}; invoke(t216337, NM(1805), SITE(136136), t216338, uint32_t(4)); }); });
}
}
(void)({ const Value t216339 = P14_89017; ({ const Value t216340[] = {({ const Value t216341[] = {TX(12966)}; call(G.half2_3782, undefined, t216341, uint32_t(1)); }), Value(84.0), Value(88.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216339, NM(236), SITE(136137), t216340, uint32_t(4)); }); });
for (Walk t216342(listed({Value(85.2), Value(86.1)})); t216342.next();) { Value y_89024 = t216342.now();
(void)({ const Value t216343 = P14_89017; ({ const Value t216344[] = {glue({TX(12878), y_89024, TX(12967)}), Value(0.45), TX(1424), Value(0.75)}; invoke(t216343, NM(1805), SITE(136138), t216344, uint32_t(4)); }); });
}
Value M7_89019 = ({ const Value t216345[] = {TX(12968)}; call(G.half2_3782, undefined, t216345, uint32_t(1)); });
(void)({ const Value t216346 = P14_89017; ({ const Value t216347[] = {M7_89019, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216346, NM(181), SITE(136139), t216347, uint32_t(2)); }); });
(void)({ const Value t216348 = P14_89017; ({ const Value t216349[] = {({ const Value t216350[] = {Value((-46.0)), Value(70.0), Value(20.0), Value(7.4), Value(1.0)}; call(G.box6_3787, undefined, t216350, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216348, NM(181), SITE(136140), t216349, uint32_t(3)); }); });
(void)({ const Value t216351 = P14_89017; ({ const Value t216352[] = {({ const Value t216353[] = {Value(20.0), Value(70.0), Value(26.0), Value(7.4), Value(1.0)}; call(G.box6_3787, undefined, t216353, uint32_t(5)); }), listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)}; invoke(t216351, NM(181), SITE(136141), t216352, uint32_t(3)); }); });
(void)({ const Value t216354 = P14_89017; ({ const Value t216355[] = {({ const Value t216356[] = {Value((-34.0)), Value(54.0), Value(68.0), Value(5.0), Value(1.0)}; call(G.box6_3787, undefined, t216356, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(0.4)}; invoke(t216354, NM(181), SITE(136142), t216355, uint32_t(3)); }); });
{ double y_89025 = 54.0; double q2_89026 = 0.0;
for (; (y_89025 < 78.0); (void)(y_89025 = (y_89025 + 1.5)), (q2_89026 = (q2_89026 + 1.0))) {
{ double x_89027 = (1.0 + (Jmod(q2_89026, 2.0) * 1.1));
for (; (x_89027 < 86.0); (void)(x_89027 = (x_89027 + 2.2))) {
(void)({ const Value t216359 = P14_89017; ({ const Value t216360[] = {({ const Value t216361[] = {Value(x_89027), Value(y_89025), Value(0.55), Value(0.4)}; call(G.ov2_3786, undefined, t216361, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.55)}; invoke(t216359, NM(96), SITE(136143), t216360, uint32_t(3)); }); });
} }
} }
(void)({ const Value t216362 = P14_89017; ({ const Value t216363[] = {M7_89019, Value(0.7), TX(2505), Value(0.8)}; invoke(t216362, NM(183), SITE(136144), t216363, uint32_t(4)); }); });
for (Walk t216364(listed({Value(58.8), Value(77.2)})); t216364.next();) { Value x_89028 = t216364.now();
{
(void)({ const Value t216365 = P14_89017; ({ const Value t216366[] = {({ const Value t216367[] = {x_89028, Value(65.6), Value(9.3)}; call(G.ov2_3786, undefined, t216367, uint32_t(3)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t216365, NM(96), SITE(136145), t216366, uint32_t(2)); }); });
(void)({ const Value t216368 = P14_89017; ({ const Value t216369[] = {({ const Value t216370[] = {x_89028, Value(65.6), Value(9.0)}; call(G.ov2_3786, undefined, t216370, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(88.0), Value(91.0)}), Value(0.6)}; invoke(t216368, NM(1805), SITE(136146), t216369, uint32_t(4)); }); });
}
}
(void)({ const Value t216371 = P14_89017; ({ const Value t216372[] = {TX(1857), ({ const Value t216373[] = {Value(77.2), Value(65.6), Value(7.7)}; call(G.ov2_3786, undefined, t216373, uint32_t(3)); }), listed({Value(206.0), Value(104.0), Value(24.0)})}; invoke(t216371, NM(257), SITE(136147), t216372, uint32_t(3)); }); });
(void)({ const Value t216374 = P14_89017; ({ const Value t216375[] = {({ const Value t216376[] = {Value(77.2), Value(65.6), Value(5.6)}; call(G.ov2_3786, undefined, t216376, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216374, NM(1805), SITE(136148), t216375, uint32_t(4)); }); });
(void)({ const Value t216377 = P14_89017; ({ const Value t216378[] = {TX(2524), ({ const Value t216379[] = {Value(77.2), Value(65.6), Value(3.4)}; call(G.ov2_3786, undefined, t216379, uint32_t(3)); }), listed({Value(206.0), Value(210.0), Value(208.0)})}; invoke(t216377, NM(257), SITE(136149), t216378, uint32_t(3)); }); });
(void)({ const Value t216380 = P14_89017; ({ const Value t216381[] = {TX(46), ({ const Value t216382[] = {Value(58.8), Value(65.6), Value(7.7)}; call(G.ov2_3786, undefined, t216382, uint32_t(3)); }), listed({Value(168.0), Value(24.0), Value(22.0)})}; invoke(t216380, NM(257), SITE(136150), t216381, uint32_t(3)); }); });
(void)({ const Value t216383 = P14_89017; ({ const Value t216384[] = {({ const Value t216385[] = {Value(58.8), Value(65.6), Value(5.6)}; call(G.ov2_3786, undefined, t216385, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.25)}; invoke(t216383, NM(1805), SITE(136151), t216384, uint32_t(4)); }); });
(void)({ const Value t216386 = P14_89017; ({ const Value t216387[] = {({ const Value t216388[] = {Value(58.8), Value(65.6), Value(3.2)}; call(G.ov2_3786, undefined, t216388, uint32_t(3)); }), listed({Value(120.0), Value(14.0), Value(16.0)}), Value(0.7)}; invoke(t216386, NM(96), SITE(136152), t216387, uint32_t(3)); }); });
for (Walk t216389(listed({Value(58.8), Value(77.2)})); t216389.next();) { Value x_89029 = t216389.now();
(void)({ const Value t216390 = P14_89017; ({ const Value t216391[] = {({ const Value t216392[] = {x_89029, Value(65.6), Value(7.7)}; call(G.ov2_3786, undefined, t216392, uint32_t(3)); }), Value(58.0), Value(73.4), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216390, NM(1806), SITE(136153), t216391, uint32_t(4)); }); });
}
(void)({ const Value t216393 = P14_89017; ({ const Value t216394[] = {Value(0.0), Value(65.4), Value(52.0), Value(11.0)}; invoke(t216393, NM(573), SITE(136154), t216394, uint32_t(4)); }); });
(void)({ const Value t216395 = P14_89017; ({ const Value t216396[] = {({ const Value t216397[] = {TX(12969)}; call(G.half2_3782, undefined, t216397, uint32_t(1)); }), Value(48.0), Value(52.4), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216395, NM(236), SITE(136155), t216396, uint32_t(4)); }); });
(void)({ const Value t216398 = P14_89017; ({ const Value t216399[] = {({ const Value t216400[] = {TX(12970)}; call(G.half2_3782, undefined, t216400, uint32_t(1)); }), TX(1424)}; invoke(t216398, NM(181), SITE(136156), t216399, uint32_t(2)); }); });
(void)({ const Value t216401 = P14_89017; ({ const Value t216402[] = {({ const Value t216403[] = {Value(91.4), Value(47.0), Value(2.6), Value(12.0), Value(0.5)}; call(G.box6_3787, undefined, t216403, uint32_t(5)); }), TX(1424), Value(0.95)}; invoke(t216401, NM(96), SITE(136157), t216402, uint32_t(3)); }); });
(void)({ const Value t216404 = P14_89017; ({ const Value t216405[] = {({ const Value t216406[] = {Value(92.7), Value(53.6), Value(0.8)}; call(G.ov2_3786, undefined, t216406, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t216404, NM(96), SITE(136158), t216405, uint32_t(2)); }); });
(void)({ const Value t216407 = P14_89017; ({ const Value t216408[] = {({ const Value t216409[] = {TX(12971)}; call(G.half2_3782, undefined, t216409, uint32_t(1)); }), Value(36.0), Value(45.8), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216407, NM(236), SITE(136159), t216408, uint32_t(4)); }); });
(void)({ const Value t216410 = P14_89017; ({ const Value t216411[] = {({ const Value t216412[] = {Value(67.0), Value(31.2), Value(16.0), Value(7.4), Value(0.5)}; call(G.box6_3787, undefined, t216412, uint32_t(5)); }), TX(1424)}; invoke(t216410, NM(96), SITE(136160), t216411, uint32_t(2)); }); });
(void)({ const Value t216413 = P14_89017; ({ const Value t216414[] = {({ const Value t216415[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3787, undefined, t216415, uint32_t(5)); }), listed({Value(150.0), Value(22.0), Value(24.0)})}; invoke(t216413, NM(96), SITE(136161), t216414, uint32_t(2)); }); });
(void)({ const Value t216416 = P14_89017; ({ const Value t216417[] = {({ const Value t216418[] = {Value(68.0), Value(32.2), Value(14.0), Value(5.4), Value(0.4)}; call(G.box6_3787, undefined, t216418, uint32_t(5)); }), Value(32.0), Value(37.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t216416, NM(1806), SITE(136162), t216417, uint32_t(4)); }); });
(void)({ const Value t216419 = P14_89017; ({ const Value t216420[] = {({ const Value t216421[] = {TX(12972)}; call(G.half2_3782, undefined, t216421, uint32_t(1)); }), TX(1424)}; invoke(t216419, NM(181), SITE(136163), t216420, uint32_t(2)); }); });
(void)({ const Value t216422 = P14_89017; ({ const Value t216423[] = {({ const Value t216424[] = {TX(12973)}; call(G.shut_3784, undefined, t216424, uint32_t(1)); }), Value(24.0), Value(32.4), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t216422, NM(1806), SITE(136164), t216423, uint32_t(4)); }); });
(void)({ const Value t216425 = P14_89017; ({ const Value t216426[] = {({ const Value t216427[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3787, undefined, t216427, uint32_t(5)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216425, NM(181), SITE(136165), t216426, uint32_t(2)); }); });
(void)({ const Value t216428 = P14_89017; ({ const Value t216429[] = {({ const Value t216430[] = {Value((-16.0)), Value(25.4), Value(32.0), Value(11.4), Value(5.4)}; call(G.box6_3787, undefined, t216430, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216428, NM(183), SITE(136166), t216429, uint32_t(4)); }); });
(void)({ const Value t216431 = P14_89017; ({ const Value t216432[] = {Value(9.4), Value(31.1), Value(5.4), Value(3.3)}; invoke(t216431, NM(743), SITE(136167), t216432, uint32_t(4)); }); });
(void)({ const Value t216433 = P14_89017; ({ const Value t216434[] = {Value(0.0), Value(31.1), Value(3.1), Value(3.1), Value(false)}; invoke(t216433, NM(743), SITE(136168), t216434, uint32_t(5)); }); });
return undefined;
}
// wing2 130421
Value w15175(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89330 = c[0]; Value x02_89331 = c[1]; Value x12_89332 = c[2]; Value y02_89333 = c[3]; Value y12_89334 = c[4]; Value h4_89335 = c[5]; Value s2_89336 = c[6]; Value t218571 = c[7]; if (t218571.undef()) t218571 = Value(object()); Value o_89337 = t218571; 
return ({ const Value t218572[] = {P14_89330, x02_89331, x12_89332, y02_89333, y12_89334, h4_89335, s2_89336, ({ Obj* t218573 = object(2); t218573->put(NM(53), Value(1.0)); copyInto(t218573, o_89337); Value{t218573}; })}; call(G.swell_3953, undefined, t218572, uint32_t(8)); });
}
// empty 131346
Value w15325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t219910(get(self, NM(3251), SITE(137313))); t219910.next();) { Value q2_90037 = t219910.now();
(void)({ const Value t219911 = self; ({ Arr* t219912 = array(1); spread(t219912, q2_90037); const Value t219912r = invoke(t219911, NM(967), SITE(137314), t219912->a, uint32_t(t219912->n)); keep(t219912); t219912r; }); });
}
(void)({ const double t219913 = 0.0; set(get(self, NM(3251), SITE(137315)), NM(54), Value(t219913), SITE(137316)); t219913; });
return undefined;
}
// row 132489
Value w15454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_90652 = c[0]; Value n3_90653 = c[1]; Value q2_90654 = c[2]; 
Value c2_90655 = ({ const Value t221441 = self; Value t221440 = get(t221441, NM(128), SITE(138691)); if (!truthy(t221440)) { t221440 = ({ const Value t221447 = ({ const Value t221442 = global(NM(50), SITE(138693)); ({ const Value t221443[] = {({ const Value t221444 = global(NM(5), SITE(138694)); ({ const Value t221445[] = {TX(18)}; invoke(t221444, NM(39), SITE(138695), t221445, uint32_t(1)); }); }), made(SHAPE(620), {Value(({ double t221446 = G.W6_4029; (t221446 * G.COLS4_4033); })), Value(G.H5_4030)})}; invoke(t221442, NM(427), SITE(138696), t221443, uint32_t(2)); }); }); ({ const Value t221448[] = {TX(19)}; invoke(t221447, NM(41), SITE(138697), t221448, uint32_t(1)); }); }); set(t221441, NM(128), t221440, SITE(138692)); } t221440; }); Value o_90656 = f47(land_90652, n3_90653, q2_90654);
(void)({ const Value t221449 = c2_90655; ({ const Value t221450[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t221449, NM(1039), SITE(138698), t221450, uint32_t(6)); }); });
(void)({ const Value t221451 = c2_90655; ({ const Value t221452[] = {Value(0.0), Value(0.0), Value(({ double t221453 = G.W6_4029; (t221453 * G.COLS4_4033); })), Value(G.H5_4030)}; invoke(t221451, NM(1771), SITE(138699), t221452, uint32_t(4)); }); });
{ double i_90657 = 0.0;
for (; ({ double t221455 = i_90657; (t221455 < G.COLS4_4033); }); (i_90657 = (i_90657 + 1.0))) {
{
(void)({ const Value t221456 = c2_90655; invoke(t221456, NM(31), SITE(138700), nullptr, uint32_t(0)); });
(void)({ const Value t221457 = c2_90655; invoke(t221457, NM(159), SITE(138701), nullptr, uint32_t(0)); });
(void)({ const Value t221458 = c2_90655; ({ const Value t221459[] = {Value((({ double t221460 = i_90657; (t221460 * G.W6_4029); }) + 1.0)), Value(1.0), Value((G.W6_4029 - 2.0)), Value((G.H5_4030 - 2.0))}; invoke(t221458, NM(214), SITE(138702), t221459, uint32_t(4)); }); });
(void)({ const Value t221461 = c2_90655; invoke(t221461, NM(290), SITE(138703), nullptr, uint32_t(0)); });
(void)({ const Value t221462 = c2_90655; ({ const Value t221463[] = {Value(({ double t221464 = (i_90657 + 0.5); (t221464 * G.W6_4029); })), Value((G.H5_4030 - 5.0))}; invoke(t221462, NM(180), SITE(138704), t221463, uint32_t(2)); }); });
(void)({ const Value t221465 = TX(13402); set(c2_90655, NM(25), t221465, SITE(138705)); t221465; });
(void)({ const Value t221466 = c2_90655; invoke(t221466, NM(159), SITE(138706), nullptr, uint32_t(0)); });
(void)({ const Value t221467 = c2_90655; ({ const Value t221468[] = {Value(0.0), Value(0.0), Value(({ double t221469 = (0.3 * G.H5_4030); (t221469 / G.HIGH2_4031); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU59_4036)}; invoke(t221467, NM(160), SITE(138707), t221468, uint32_t(7)); }); });
(void)({ const Value t221470 = c2_90655; invoke(t221470, NM(161), SITE(138708), nullptr, uint32_t(0)); });
double m3_90658 = ({ double t221471 = G.H5_4030; (t221471 / G.HIGH2_4031); });
if (((i_90657 < 12.0) || (i_90657 == 21.0))) {
{
(void)({ const Value t221472 = c2_90655; ({ const Value t221473[] = {Value(m3_90658), Value((-m3_90658))}; invoke(t221472, NM(155), SITE(138709), t221473, uint32_t(2)); }); });
(void)({ double t221475 = ({ double t221474 = (Jmod(i_90657, 6.0) / 6.0); (t221474 * G.TAU59_4036); }); bool t221476 = ((i_90657 > 5.0) && (i_90657 < 12.0)); f50(c2_90655, o_90656, t221475, t221476, (i_90657 == 21.0)); });
}
} else {
(void)f740(c2_90655, Value(0.0), Value(0.0), Value(m3_90658), ({ Obj* t221477 = object(6); copyInto(t221477, o_90656); t221477->put(NM(111), ((i_90657 < 20.0) ? Value(({ double t221478 = ((i_90657 - 12.0) / 8.0); (t221478 * G.TAU59_4036); })) : ({ 0.0; undefined; }))); t221477->put(NM(113), ((i_90657 < 20.0) ? TX(62) : TX(60))); t221477->put(NM(846), n3_90653); t221477->put(NM(123), n3_90653); t221477->put(NM(48), TX(75)); Value{t221477}; }));
}
(void)({ const Value t221479 = c2_90655; invoke(t221479, NM(38), SITE(138710), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t221480 = get(self, NM(312), SITE(138711)); ({ const Value t221481[] = {get(self, NM(122), SITE(138712)), get(c2_90655, NM(1498), SITE(138713)), Value(0.0), Value((num(n3_90653) * G.H5_4030)), Value(equal(n3_90653, Value((G.KINDS_314 - 1.0))))}; invoke(t221480, NM(161), SITE(138714), t221481, uint32_t(5)); }); });
return undefined;
}
// draw 134132
Value w15584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91488 = c[0]; Value box10_91489 = c[1]; Value st4_91490 = c[2]; 
const Value t223600 = box10_91489; needObject(t223600); Value w_91491 = get(t223600, NM(4), SITE(140563)); Value h4_91492 = get(t223600, NM(182), SITE(140564)); Value s2_91493 = get(st4_91490, NM(77), SITE(140565)); Value gl_91494 = get(self, NM(312), SITE(140566)); Value g_91495 = get(gl_91494, NM(236), SITE(140567)); Value T4_91496 = get(self, NM(1433), SITE(140568)); Value W8_91497 = get(self, NM(4), SITE(140569)); Value time_91498 = ({ const Value t223601 = get(st4_91490, NM(123), SITE(140570)); truthy(t223601) ? t223601 : Value(0.0); }); Value dt_91499 = ({ const Value t223602[] = {Value((num(time_91498) - num(get(self, NM(1271), SITE(140571))))), Value(0.0), Value(0.1)}; call(G.clamp4_222, undefined, t223602, uint32_t(3)); });
(void)({ const Value t223603 = time_91498; set(self, NM(1271), t223603, SITE(140572)); t223603; });
if (truthy(({ const Value t223604 = gl_91494; invoke(t223604, NM(1122), SITE(140573), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_91500 = (std::fabs((num(s2_91493) - num(({ const Value t223605 = get(self, NM(1200), SITE(140574)); !t223605.none() ? t223605 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t223606 = s2_91493; set(self, NM(1200), t223606, SITE(140575)); t223606; });
if (less(time_91498, Value((num(({ const Value t223607 = get(self, NM(1125), SITE(140576)); !t223607.none() ? t223607 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t223608(({ const Value t223609[] = {self}; call(G.sc0_4113, undefined, t223609, uint32_t(1)); })); t223608.next();) { Value q2_91566 = t223608.now();
{
(void)({ const double t223610 = (-9.0); set(q2_91566, NM(1204), Value(t223610), SITE(140577)); t223610; });
if (truthy(get(q2_91566, NM(928), SITE(140578)))) {
(void)({ const double t223611 = (-9.0); set(q2_91566, NM(928), Value(t223611), SITE(140579)); t223611; });
}
}
}
}
(void)({ const Value t223612 = time_91498; set(self, NM(1125), t223612, SITE(140580)); t223612; });
if (truthy(({ const Value t223616 = ({ const Value t223615 = ({ const Value t223613 = T4_91496; ({ const Value t223614[] = {s2_91493}; invoke(t223613, NM(197), SITE(140581), t223614, uint32_t(1)); }); }); truthy(t223615) ? t223615 : Value(jumped_91500); }); truthy(t223616) ? t223616 : Value(!truthy(get(get(self, NM(1668), SITE(140582)), NM(2617), SITE(140583)))); }))) {
{
({ const Value t223617 = get(self, NM(1668), SITE(140584)); const Value t223619 = get(t223617, NM(2617), SITE(140585)); const double t223620 = (num(t223619) + 1.0); set(t223617, NM(2617), Value(t223620), SITE(140586)); t223620; });
(void)({ const Value t223621 = get(self, NM(1668), SITE(140587)); invoke(t223621, NM(178), SITE(140588), nullptr, uint32_t(0)); });
(void)({ const Value t223622 = listed({get(get(self, NM(1668), SITE(140589)), NM(2617), SITE(140590)), get(T4_91496, NM(98), SITE(140591))}); set(self, NM(2112), t223622, SITE(140592)); t223622; });
(void)({ const Value t223623 = get(self, NM(321), SITE(140593)); invoke(t223623, NM(3081), SITE(140594), nullptr, uint32_t(0)); });
(void)({ const Value t223624 = null; set(self, NM(602), t223624, SITE(140595)); t223624; });
}
}
bool cock_91501 = equal(get(st4_91490, NM(805), SITE(140596)), TX(13440)); bool hood_91502 = equal(get(st4_91490, NM(805), SITE(140597)), TX(2395)); bool in__91503 = (cock_91501 || hood_91502);
if (truthy(({ const Value t223625 = get(st4_91490, NM(790), SITE(140598)); !truthy(t223625) ? t223625 : Value(!truthy(get(st4_91490, NM(499), SITE(140599)))); }))) {
{
if ((!truthy(get(self, NM(988), SITE(140600))) || jumped_91500)) {
(void)({ const Value t223626 = self; ({ const Value t223627[] = {({ Obj* t223628 = object(2); copyInto(t223628, st4_91490); t223628->put(NM(53), Value(0.5)); Value{t223628}; }), get(({ const Value t223629 = T4_91496; ({ const Value t223630[] = {s2_91493, Value(object())}; invoke(t223629, NM(53), SITE(140601), t223630, uint32_t(2)); }); }), NM(95), SITE(140602))}; invoke(t223626, NM(3321), SITE(140603), t223627, uint32_t(2)); }); });
}
(void)({ const Value t223631 = get(self, NM(979), SITE(140604)); ({ const Value t223632[] = {self, get(self, NM(988), SITE(140605)), st4_91490}; invoke(t223631, NM(397), SITE(140606), t223632, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(140607)), NM(92), SITE(140608)))) {
(void)({ const Value t223633 = get(self, NM(1415), SITE(140609)); ({ const Value t223634[] = {self, get(self, NM(988), SITE(140610)), st4_91490}; invoke(t223633, NM(397), SITE(140611), t223634, uint32_t(3)); }); });
}
}
}
Box* hd_91504 = box(({ const bool t223638 = hood_91502; !t223638 ? Value(t223638) : ({ Value t223636; t223636 = get(({ const Value t223637 = get(get(self, NM(979), SITE(140612)), NM(846), SITE(140613)); if (t223637.none()) goto L223635; get(t223637, NM(221), SITE(140614)); }), NM(1279), SITE(140615)); L223635: t223636; }); }));
if (truthy(({ Value t223640; t223640 = ({ const Value t223641 = hd_91504->v; if (t223641.none()) goto L223639; get(t223641, NM(404), SITE(140616)); }); L223639: t223640; }))) {
{
Value q2_91567 = ({ const Value t223642[] = {hd_91504->v, Value((({ double t223645 = ((1.0 - num(({ const Value t223643 = get(st4_91490, NM(3322), SITE(140617)); !t223643.none() ? t223643 : Value((less(w_91491, h4_91492, 1) ? 0.36 : 0.4)); }))) * num(h4_91492)); (t223645 / (num(({ const Value t223644 = get(st4_91490, NM(181), SITE(140618)); !t223644.none() ? t223644 : Value((less(w_91491, h4_91492, 1) ? (num(h4_91492) * 0.86) : (num(w_91491) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_3623, undefined, t223642, uint32_t(2)); });
(void)(hd_91504->v = made(SHAPE(657), {element(q2_91567, 0.0), Value((num(element(q2_91567, 1.0)) - 0.34))}));
}
}
Value back5_91505 = (cock_91501 ? Value((-0.1)) : (hood_91502 ? (truthy(hd_91504->v) ? get(hd_91504->v, NM(108), SITE(140619)) : Value((-1.0))) : ({ double t223648 = (6.4 - (0.9 * num(({ const Value t223646 = get(st4_91490, NM(197), SITE(140620)); truthy(t223646) ? t223646 : Value(0.0); })))); add(Value(t223648), ({ const Value t223647 = get(st4_91490, NM(533), SITE(140621)); truthy(t223647) ? t223647 : Value(0.0); })); }))); Value side7_91506 = ({ Value t223656 = (truthy(get(st4_91490, NM(790), SITE(140625))) ? get(get(self, NM(979), SITE(140622)), NM(84), SITE(140623)) : ({ const Value t223649 = get(st4_91490, NM(84), SITE(140624)); truthy(t223649) ? t223649 : Value(0.0); })); add(t223656, (cock_91501 ? Value(({ Value t223651 = ({ const Value t223650 = get(st4_91490, NM(538), SITE(140626)); truthy(t223650) ? t223650 : Value(0.0); }); (num(t223651) * (truthy(get(self, NM(12), SITE(140627))) ? (-1.0) : 1.0)); })) : ({ const Value t223655 = ({ Value t223653; t223653 = ({ const Value t223654 = hd_91504->v; if (t223654.none()) goto L223652; get(t223654, NM(7), SITE(140628)); }); L223652: t223653; }); truthy(t223655) ? t223655 : Value(0.0); }))); }); Value me_91507 = ({ const Value t223657 = T4_91496; ({ const Value t223658[] = {s2_91493, Value(object())}; invoke(t223657, NM(53), SITE(140629), t223658, uint32_t(2)); }); }); Value at14_91508 = ({ const Value t223659 = T4_91496; ({ const Value t223660[] = {Value((num(s2_91493) - num(back5_91505))), Value(object())}; invoke(t223659, NM(53), SITE(140630), t223660, uint32_t(2)); }); }); Value ahead3_91509 = ({ const Value t223661 = T4_91496; ({ const Value t223662[] = {add(s2_91493, Value(28.0)), Value(object())}; invoke(t223661, NM(53), SITE(140631), t223662, uint32_t(2)); }); }); Value up6_91510 = (cock_91501 ? ({ const Value t223663 = get(st4_91490, NM(428), SITE(140632)); truthy(t223663) ? t223663 : Value(1.12); }) : (hood_91502 ? ({ const Value t223664 = get(st4_91490, NM(3323), SITE(140633)); truthy(t223664) ? t223664 : (truthy(hd_91504->v) ? add(get(hd_91504->v, NM(8), SITE(140634)), Value(0.34)) : Value(0.62)); }) : add(Value(2.35), ({ const Value t223665 = get(st4_91490, NM(645), SITE(140635)); truthy(t223665) ? t223665 : Value(0.0); })))); double gr_91511 = (({ Value t223670 = ({ const Value t223666 = W8_91497; ({ const Value t223667[] = {add(s2_91493, Value(40.0))}; invoke(t223666, NM(40), SITE(140636), t223667, uint32_t(1)); }); }); (num(t223670) - num(({ const Value t223668 = W8_91497; ({ const Value t223669[] = {Value((num(s2_91493) - 6.0))}; invoke(t223668, NM(40), SITE(140637), t223669, uint32_t(1)); }); }))); }) / 46.0); Value want_91512 = (in__91503 ? ({ Value t223671 = get(me_91507, NM(95), SITE(140638)); add(t223671, Value((truthy(get(st4_91490, NM(790), SITE(140641))) ? (num(get(get(self, NM(979), SITE(140639)), NM(363), SITE(140640))) * 0.5) : 0.0))); }) : ({ const Value t223672[] = {get(me_91507, NM(95), SITE(140642)), get(ahead3_91509, NM(95), SITE(140643)), Value(0.6)}; call(G.mix3_223, undefined, t223672, uint32_t(3)); }));
(void)({ const Value t223676 = (({ Value t223675 = get(st4_91490, NM(3324), SITE(140648)); !equal(t223675, ({ 0.0; undefined; })); }) ? get(st4_91490, NM(3324), SITE(140644)) : (equal(get(self, NM(602), SITE(140647)), null) ? want_91512 : ({ Value t223674 = get(self, NM(602), SITE(140645)); add(t223674, Value(({ double t223673 = (num(want_91512) - num(get(self, NM(602), SITE(140646)))); (t223673 * (1.0 - std::exp(((-num(dt_91499)) * (in__91503 ? 9.0 : 5.0))))); }))); }))); set(self, NM(602), t223676, SITE(140649)); t223676; });
(void)({ const Value t223680 = ((({ Value t223679 = get(self, NM(3011), SITE(140652)); equal(t223679, ({ 0.0; undefined; })); }) || jumped_91500) ? Value(gr_91511) : ({ Value t223678 = get(self, NM(3011), SITE(140650)); add(t223678, Value(({ double t223677 = (gr_91511 - num(get(self, NM(3011), SITE(140651)))); (t223677 * (1.0 - std::exp(((-num(dt_91499)) * 3.0)))); }))); })); set(self, NM(3011), t223680, SITE(140653)); t223680; });
Value yard3_91513 = (truthy(get(st4_91490, NM(790), SITE(140655))) ? ({ const Value t223681 = get(st4_91490, NM(854), SITE(140654)); truthy(t223681) ? t223681 : Value(0.0); }) : Value(0.0)); Value off3_91514 = (in__91503 ? side7_91506 : Value(({ double t223682 = ((num(side7_91506) - num(yard3_91513)) * 0.82); (t223682 + (num(yard3_91513) * 1.05)); }))); Value eye4_91515 = ({ const Value t223691 = listed({({ Value t223683 = get(at14_91508, NM(7), SITE(140656)); add(t223683, Value((std::cos(num(get(at14_91508, NM(95), SITE(140657)))) * num(off3_91514)))); }), ({ Value t223689 = ({ Value t223687 = add(Value(({ Value t223685 = get(at14_91508, NM(8), SITE(140658)); Jmax(num(t223685), ({ Value t223684 = get(me_91507, NM(8), SITE(140659)); (num(t223684) - (gr_91511 * num(back5_91505))); })); })), up6_91510); add(t223687, ({ const Value t223686 = get(st4_91490, NM(152), SITE(140660)); truthy(t223686) ? t223686 : Value(0.0); })); }); add(t223689, (truthy(({ const bool t223688 = in__91503; !t223688 ? Value(t223688) : get(st4_91490, NM(790), SITE(140663)); })) ? get(get(self, NM(979), SITE(140661)), NM(3307), SITE(140662)) : Value(0.0))); }), ({ Value t223690 = get(at14_91508, NM(108), SITE(140664)); add(t223690, Value((std::sin(num(get(at14_91508, NM(95), SITE(140665)))) * num(off3_91514)))); })}); set(self, NM(805), t223691, SITE(140666)); t223691; }); Value J4_91516 = ({ const Value t223694 = ({ const Value t223692 = self; ({ const Value t223693[] = {st4_91490, Value(cock_91501), Value(hood_91502), back5_91505, off3_91514, up6_91510}; invoke(t223692, NM(91), SITE(140667), t223693, uint32_t(6)); }); }); set(self, NM(2889), t223694, SITE(140668)); t223694; }); const Value t223695 = listOf(eye4_91515); Value ex_91517 = element(t223695, 0.0); Value ey_91518 = element(t223695, 1.0); Value ez_91519 = element(t223695, 2.0); Value pitch_91520 = ({ double t223698 = ({ double t223697 = (std::atan(num(get(self, NM(3011), SITE(140669)))) * 0.9); (t223697 + (truthy(({ const bool t223696 = in__91503; !t223696 ? Value(t223696) : get(st4_91490, NM(790), SITE(140672)); })) ? (num(get(get(self, NM(979), SITE(140670)), NM(604), SITE(140671))) * 0.7) : 0.0)); }); add(Value(t223698), (truthy(J4_91516) ? get(J4_91516, NM(169), SITE(140673)) : Value(0.0))); }); double hy2_91521 = (num(({ const Value t223699 = get(st4_91490, NM(3322), SITE(140674)); !t223699.none() ? t223699 : Value((less(w_91491, h4_91492, 1) ? 0.36 : 0.4)); })) * num(h4_91492)); Value f3_91522 = ({ const Value t223705 = get(st4_91490, NM(181), SITE(140675)); !t223705.none() ? t223705 : Value(({ double t223704 = ({ double t223702 = (less(w_91491, h4_91492, 1) ? (num(h4_91492) * 0.86) : (num(w_91491) * 0.76)); (t223702 * (1.0 - (0.15 * num(({ const Value t223700[] = {Value(std::fabs(num(({ const Value t223701 = get(st4_91490, NM(167), SITE(140676)); truthy(t223701) ? t223701 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_225, undefined, t223700, uint32_t(3)); }))))); }); (t223704 * (1.0 + (0.28 * num(({ const Value t223703 = get(st4_91490, NM(197), SITE(140677)); truthy(t223703) ? t223703 : Value(0.0); }))))); })); }); Value yaw_91523 = ({ Value t223706 = get(self, NM(602), SITE(140678)); add(t223706, (truthy(J4_91516) ? get(J4_91516, NM(602), SITE(140679)) : Value(0.0))); });
(void)({ const Value t223707 = listed({Value(std::sin(num(yaw_91523))), Value(0.0), Value((-std::cos(num(yaw_91523))))}); set(self, NM(1670), t223707, SITE(140680)); t223707; });
(void)({ const Value t223708 = listed({Value(std::cos(num(yaw_91523))), Value(0.0), Value(std::sin(num(yaw_91523)))}); set(self, NM(1471), t223708, SITE(140681)); t223708; });
if ((!truthy(get(self, NM(988), SITE(140682))) || jumped_91500)) {
(void)({ const Value t223709 = self; ({ const Value t223710[] = {({ Obj* t223711 = object(2); copyInto(t223711, st4_91490); t223711->put(NM(53), Value(0.5)); Value{t223711}; }), yaw_91523}; invoke(t223709, NM(3321), SITE(140683), t223710, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(115), SITE(140684))), 2.0) == 0.0)) {
(void)({ const Value t223712 = self; ({ const Value t223713[] = {({ Obj* t223714 = object(2); copyInto(t223714, st4_91490); t223714->put(NM(53), Value(0.5)); Value{t223714}; }), yaw_91523}; invoke(t223712, NM(3321), SITE(140685), t223713, uint32_t(2)); }); });
}
Value K_91524 = get(self, NM(988), SITE(140686)); Value L3_91525 = get(K_91524, NM(171), SITE(140687)); Value here3_91526 = get(K_91524, NM(120), SITE(140688)); Value open__91527 = ({ const Value t223715 = get(K_91524, NM(924), SITE(140689)); truthy(t223715) ? t223715 : here3_91526; }); double kin3_91528 = f25(W8_91497, s2_91493); Value tar__91529 = (truthy(get(self, NM(325), SITE(140694))) ? get(K_91524, NM(332), SITE(140690)) : Value(({ double t223717 = (0.3 * num(get(K_91524, NM(332), SITE(140691)))); Jmax(t223717, Jmin(1.0, num(({ const Value t223716 = get(open__91527, NM(2907), SITE(140692)); !t223716.none() ? t223716 : get(K_91524, NM(332), SITE(140693)); })))); }))); Value visible_91530 = (truthy(get(here3_91526, NM(453), SITE(140698))) ? Value((1.0 / num(({ const Value t223718[] = {Value((1.0 / num(get(open__91527, NM(184), SITE(140695))))), Value((1.0 / num(get(here3_91526, NM(184), SITE(140696))))), Value(kin3_91528)}; call(G.mix3_223, undefined, t223718, uint32_t(3)); })))) : get(here3_91526, NM(184), SITE(140697))); Value wet__91531 = ({ const Value t223719 = get(open__91527, NM(488), SITE(140699)); truthy(t223719) ? t223719 : Value(0.0); });
({ const Value t223720 = self; const Value t223722 = get(t223720, NM(115), SITE(140700)); const double t223723 = (num(t223722) + 1.0); set(t223720, NM(115), Value(t223723), SITE(140701)); t223723; });
Value sc_91532 = get(self, NM(1668), SITE(140702)); Value lit6_91533 = ({ const Value t223724[] = {({ const Value t223725 = L3_91525; ({ const Value t223726[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223725, NM(267), SITE(140703), t223726, uint32_t(1)); }); })}; call(G.unit2_4114, undefined, t223724, uint32_t(1)); });
if (truthy(({ const Value t223728 = ({ const Value t223727 = get(self, NM(2112), SITE(140704)); truthy(t223727) ? t223727 : Value((Jmod(num(get(self, NM(115), SITE(140705))), 6.0) == 1.0)); }); truthy(t223728) ? t223728 : get(st4_91490, NM(523), SITE(140706)); }))) {
{
Value q2_91568 = ({ const Value t223729 = self; ({ const Value t223730[] = {st4_91490}; invoke(t223729, NM(1070), SITE(140707), t223730, uint32_t(1)); }); });
(void)({ const Value t223731 = sc_91532; ({ const Value t223732[] = {({ Obj* t223733 = object(8); copyInto(t223733, q2_91568); t223733->put(NM(123), time_91498); t223733->put(NM(332), get(K_91524, NM(332), SITE(140708))); t223733->put(NM(333), get(K_91524, NM(333), SITE(140709))); t223733->put(NM(596), get(K_91524, NM(243), SITE(140710))); t223733->put(NM(204), lit6_91533); t223733->put(NM(203), get(L3_91525, NM(203), SITE(140711))); t223733->put(NM(3081), get(self, NM(2112), SITE(140712))); Value{t223733}; })}; invoke(t223731, NM(53), SITE(140713), t223732, uint32_t(1)); }); });
(void)({ const Value t223734 = null; set(self, NM(2112), t223734, SITE(140714)); t223734; });
}
}
Value dpr2_91534 = ({ const Value t223735 = get(st4_91490, NM(2592), SITE(140715)); truthy(t223735) ? t223735 : Value(Jmin(2.0, (num(get(get(c2_91488, NM(1498), SITE(140716)), NM(27), SITE(140717))) / Jmax(1.0, num(w_91491))))); }); double PW2_91535 = Jround((num(w_91491) * num(dpr2_91534))); double PH2_91536 = Jround((num(h4_91492) * num(dpr2_91534)));
if ((!equal(get(get(self, NM(631), SITE(140718)), NM(27), SITE(140719)), Value(PW2_91535)) || !equal(get(get(self, NM(631), SITE(140720)), NM(40), SITE(140721)), Value(PH2_91536)))) {
{
(void)({ const double t223736 = PW2_91535; set(get(self, NM(631), SITE(140722)), NM(27), Value(t223736), SITE(140723)); t223736; });
(void)({ const double t223737 = PH2_91536; set(get(self, NM(631), SITE(140724)), NM(40), Value(t223737), SITE(140725)); t223737; });
}
}
(void)({ const Value t223738 = g_91495; ({ const Value t223739[] = {Value(0.0), Value(0.0), Value(PW2_91535), Value(PH2_91536)}; invoke(t223738, NM(3220), SITE(140726), t223739, uint32_t(4)); }); });
(void)({ const Value t223740 = get(self, NM(321), SITE(140727)); ({ const Value t223741[] = {w_91491, h4_91492, f3_91522, dpr2_91534}; invoke(t223740, NM(177), SITE(140728), t223741, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3325), SITE(140729))) || !truthy(element(get(get(self, NM(321), SITE(140730)), NM(135), SITE(140731)), 0.0))) || jumped_91500)) {
(void)({ const Value t223742 = get(self, NM(321), SITE(140732)); ({ const Value t223743[] = {({ Obj* t223744 = object(3); copyInto(t223744, st4_91490); t223744->put(NM(58), Value(4.5)); t223744->put(NM(186), get(open__91527, NM(186), SITE(140733))); Value{t223744}; }), yaw_91523, dt_91499}; invoke(t223742, NM(397), SITE(140734), t223743, uint32_t(3)); }); });
}
if (truthy(({ const Value t223745 = get(st4_91490, NM(790), SITE(140735)); !truthy(t223745) ? t223745 : get(st4_91490, NM(930), SITE(140736)); }))) {
(void)({ const Value t223746 = get(self, NM(1668), SITE(140737)); ({ const Value t223747[] = {get(get(st4_91490, NM(930), SITE(140738)), NM(193), SITE(140739)), get(get(st4_91490, NM(930), SITE(140740)), NM(2211), SITE(140741))}; invoke(t223746, NM(930), SITE(140742), t223747, uint32_t(2)); }); });
}
if (truthy(get(st4_91490, NM(523), SITE(140743)))) {
(void)({ const Value t223748 = self; ({ const Value t223749[] = {get(st4_91490, NM(523), SITE(140744))}; invoke(t223748, NM(3326), SITE(140745), t223749, uint32_t(1)); }); });
} else {
if (!truthy(get(st4_91490, NM(499), SITE(140746)))) {
(void)({ const Value t223750 = sc_91532; ({ const Value t223751[] = {Value((truthy(({ const bool t223752 = jumped_91500; t223752 ? Value(t223752) : get(self, NM(3325), SITE(140747)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3325), SITE(140748))) ? 11.0 : 5.0))}; invoke(t223750, NM(397), SITE(140749), t223751, uint32_t(3)); }); });
}
}
(void)({ const Value t223753 = null; set(gl_91494, NM(939), t223753, SITE(140750)); t223753; });
(void)({ const Value t223754 = get(self, NM(321), SITE(140751)); ({ const Value t223755[] = {gl_91494, get(sc_91532, NM(1321), SITE(140752)), get(st4_91490, NM(523), SITE(140753))}; invoke(t223754, NM(2409), SITE(140754), t223755, uint32_t(3)); }); });
(void)({ const Value t223756 = g_91495; ({ const Value t223757[] = {Value(0.0), Value(0.0), Value(PW2_91535), Value(PH2_91536)}; invoke(t223756, NM(3220), SITE(140755), t223757, uint32_t(4)); }); });
if (jumped_91500) {
{
(void)({ const Value t223759 = ({ const Value t223758 = global(NM(1028), SITE(140756)); invoke(t223758, NM(939), SITE(140757), nullptr, uint32_t(0)); }); set(self, NM(100), t223759, SITE(140758)); t223759; });
(void)({ const bool t223760 = true; set(self, NM(3325), Value(t223760), SITE(140759)); t223760; });
(void)({ const double t223761 = 0.0; set(self, NM(3327), Value(t223761), SITE(140760)); t223761; });
}
}
if (truthy(({ const bool t223771 = !truthy(get(st4_91490, NM(523), SITE(140761))); !t223771 ? Value(t223771) : ({ const bool t223770 = !truthy(({ const Value t223762 = sc_91532; ({ const Value t223763[] = {s2_91493, Value((truthy(get(self, NM(3325), SITE(140762))) ? 700.0 : 40.0))}; invoke(t223762, NM(524), SITE(140763), t223763, uint32_t(2)); }); })); t223770 ? Value(t223770) : ({ Value t223765; t223765 = ({ const Value t223766 = get(self, NM(325), SITE(140764)); if (t223766.none()) goto L223764; ({ const Value t223767[] = {s2_91493, Value(({ Value t223769 = ({ const Value t223768 = global(NM(1028), SITE(140765)); invoke(t223768, NM(939), SITE(140766), nullptr, uint32_t(0)); }); (num(t223769) - num(get(self, NM(100), SITE(140767)))); }))}; invoke(t223766, NM(1588), SITE(140768), t223767, uint32_t(2)); }); }); L223764: t223765; }); }); }))) {
return null;
}
if (truthy(({ const Value t223778 = ({ const Value t223775 = ({ const Value t223772 = get(self, NM(3325), SITE(140769)); !truthy(t223772) ? t223772 : Value(!truthy(get(st4_91490, NM(523), SITE(140770)))); }); !truthy(t223775) ? t223775 : Value(!truthy(({ const Value t223773 = sc_91532; ({ const Value t223774[] = {s2_91493}; invoke(t223773, NM(860), SITE(140771), t223774, uint32_t(1)); }); }))); }); !truthy(t223778) ? t223778 : Value((({ Value t223777 = ({ const Value t223776 = global(NM(1028), SITE(140772)); invoke(t223776, NM(939), SITE(140773), nullptr, uint32_t(0)); }); (num(t223777) - num(get(self, NM(100), SITE(140774)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t223779 = get(self, NM(3325), SITE(140775)); !truthy(t223779) ? t223779 : Value(!truthy(get(st4_91490, NM(523), SITE(140776)))); }))) {
{
Value now5_91569 = ({ const Value t223780 = global(NM(1028), SITE(140777)); invoke(t223780, NM(939), SITE(140778), nullptr, uint32_t(0)); }); Value n3_91570 = get(get(get(self, NM(1668), SITE(140779)), NM(337), SITE(140780)), NM(177), SITE(140781));
(void)({ const Value t223782 = self; Value t223781 = get(t223782, NM(3327), SITE(140782)); if (!truthy(t223781)) { t223781 = now5_91569; set(t223782, NM(3327), t223781, SITE(140783)); } t223781; });
if (!equal(n3_91570, get(self, NM(208), SITE(140784)))) {
{
(void)({ const Value t223783 = n3_91570; set(self, NM(208), t223783, SITE(140785)); t223783; });
(void)({ const Value t223784 = now5_91569; set(self, NM(3328), t223784, SITE(140786)); t223784; });
}
}
Value cars6_91571 = ({ const bool t223787 = !truthy(get(st4_91490, NM(790), SITE(140787))); t223787 ? Value(t223787) : ({ const Value t223785 = get(self, NM(979), SITE(140788)); ({ const Value t223786[] = {self, s2_91493}; invoke(t223785, NM(517), SITE(140789), t223786, uint32_t(2)); }); }); });
if ((((num(now5_91569) - num(get(self, NM(3327), SITE(140790)))) < 1200.0) && (!truthy(cars6_91571) || ({ double t223788 = (num(now5_91569) - num(get(self, NM(3328), SITE(140791)))); (t223788 < (truthy(n3_91570) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t223789 = false; set(self, NM(3325), Value(t223789), SITE(140792)); t223789; });
(void)({ const double t223790 = 0.0; set(self, NM(3327), Value(t223790), SITE(140793)); t223790; });
Value hor_91537 = ({ const Value t223791[] = {get(L3_91525, NM(274), SITE(140794))}; call(G.unit2_4114, undefined, t223791, uint32_t(1)); }); double F6_91538 = ((2.0 * num(f3_91522)) / num(w_91491)); Value roll4_91539 = ({ Value t223795 = ({ Value t223794 = ({ const Value t223792 = get(st4_91490, NM(544), SITE(140795)); truthy(t223792) ? t223792 : Value(0.0); }); add(t223794, Value((truthy(({ const bool t223793 = in__91503; !t223793 ? Value(t223793) : get(st4_91490, NM(790), SITE(140798)); })) ? (num(get(get(self, NM(979), SITE(140796)), NM(544), SITE(140797))) * 0.5) : 0.0))); }); add(t223795, (truthy(J4_91516) ? get(J4_91516, NM(544), SITE(140799)) : Value(0.0))); }); Value view10_91540 = ({ const Value t223796[] = {made(SHAPE(2157), {yaw_91523, pitch_91520, roll4_91539, Value(F6_91538), Value((num(w_91491) / num(h4_91492))), Value((1.0 - ((2.0 * hy2_91521) / num(h4_91492)))), Value((in__91503 ? 0.15 : 0.5))})}; call(G.lens3_6714, undefined, t223796, uint32_t(1)); }); double yh_91541 = (hy2_91521 + (std::tan(num(pitch_91520)) * num(f3_91522))); Value sunAz_91542 = get(get(get(K_91524, NM(321), SITE(140800)), NM(262), SITE(140801)), NM(327), SITE(140802)); Value white1_91543 = ({ const Value t223797[] = {({ const Value t223798 = L3_91525; ({ const Value t223799[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t223798, NM(267), SITE(140803), t223799, uint32_t(1)); }); })}; call(G.unit2_4114, undefined, t223797, uint32_t(1)); }); Value M7_91544 = ({ const Value t223800[] = {get(W8_91497, NM(78), SITE(140804))}; call(G.marksOf_247, undefined, t223800, uint32_t(1)); }); Value road6_91545 = get(({ const Value t223801 = W8_91497; ({ const Value t223802[] = {s2_91493, get(st4_91490, NM(122), SITE(140805))}; invoke(t223801, NM(53), SITE(140806), t223802, uint32_t(2)); }); }), NM(412), SITE(140807)); Value kind3_91546 = (equal(road6_91545, TX(174)) ? TX(174) : (equal(road6_91545, TX(52)) ? TX(52) : TX(27))); Value dash_91547 = element(M7_91544, kind3_91546); double glowK_91548 = ({ double t223806 = (num(get(L3_91525, NM(1326), SITE(140808))) * 0.9); (t223806 + ({ double t223805 = (0.25 * num(({ const Value t223803 = get(L3_91525, NM(282), SITE(140809)); truthy(t223803) ? t223803 : Value(0.0); }))); (t223805 * (1.0 - num(({ const Value t223804[] = {get(K_91524, NM(323), SITE(140810)), Value(12.0), Value(40.0)}; call(G.ease_225, undefined, t223804, uint32_t(3)); })))); })); });
(void)({ const double t223807 = 0.0; set(gl_91494, NM(2625), Value(t223807), SITE(140811)); t223807; });
(void)({ const Value t223808 = null; set(gl_91494, NM(939), t223808, SITE(140812)); t223808; });
if (truthy(get(st4_91490, NM(790), SITE(140813)))) {
{
(void)({ const bool t223809 = (cock_91501 || (hood_91502 && !truthy(hd_91504->v))); set(self, NM(3312), Value(t223809), SITE(140814)); t223809; });
(void)({ const Value t223810 = self; ({ const Value t223811[] = {TX(13442), Value(function(w15585, "", 0, {K_91524, s2_91493, st4_91490, self}, 2))}; invoke(t223810, NM(301), SITE(140815), t223811, uint32_t(2)); }); });
}
} else {
(void)({ const double t223812 = 0.0; set(get(get(self, NM(979), SITE(140816)), NM(183), SITE(140817)), NM(54), Value(t223812), SITE(140818)); t223812; });
}
(void)({ const Value t223813 = get(self, NM(262), SITE(140819)); ({ const Value t223814[] = {self, K_91524, L3_91525, s2_91493, ({ const Value t223819 = ({ const Value t223815 = get(K_91524, NM(124), SITE(140820)); truthy(t223815) ? t223815 : get(here3_91526, NM(249), SITE(140821)); }); truthy(t223819) ? t223819 : ({ Value t223817; t223817 = ({ const Value t223818 = get(W8_91497, NM(1746), SITE(140822)); if (t223818.none()) goto L223816; get(t223818, NM(249), SITE(140823)); }); L223816: t223817; }); })}; invoke(t223813, NM(91), SITE(140824), t223814, uint32_t(5)); }); });
Value lamps3_91549 = ({ const Value t223820 = self; ({ const Value t223821[] = {K_91524, s2_91493, st4_91490, dt_91499, made(SHAPE(2158), {me_91507, side7_91506, Value(gr_91511)})}; invoke(t223820, NM(3330), SITE(140825), t223821, uint32_t(5)); }); });
(void)({ const Value t223822 = g_91495; ({ const Value t223823[] = {Value(0.0), Value(0.0), Value(PW2_91535), Value(PH2_91536)}; invoke(t223822, NM(3220), SITE(140826), t223823, uint32_t(4)); }); });
(void)({ const Value t223844 = ({ Obj* t223824 = object(17); t223824->put(NM(322), view10_91540); t223824->put(NM(204), ({ const Value t223825 = self; ({ const Value t223826[] = {L3_91525}; invoke(t223825, NM(3331), SITE(140827), t223826, uint32_t(1)); }); })); t223824->put(NM(3318), ({ const Value t223827 = self; ({ const Value t223828[] = {K_91524, L3_91525, here3_91526}; invoke(t223827, NM(889), SITE(140828), t223828, uint32_t(3)); }); })); t223824->put(NM(365), ({ Arr* t223829 = array(2); spread(t223829, hor_91537); t223829->push(Value(Jmax(30.0, num(visible_91530)))); Value{t223829}; })); t223824->put(NM(3272), ({ Arr* t223830 = array(2); spread(t223830, ({ const Value t223831[] = {({ const Value t223832 = get(L3_91525, NM(314), SITE(140829)); truthy(t223832) ? t223832 : get(L3_91525, NM(274), SITE(140830)); })}; call(G.unit2_4114, undefined, t223831, uint32_t(1)); })); t223830->push(Value((0.55 * num(get(L3_91525, NM(263), SITE(140831)))))); Value{t223830}; })); t223824->put(NM(314), listed({Value(std::sin(num(sunAz_91542))), Value((-std::cos(num(sunAz_91542)))), Value(glowK_91548), Value(0.0)})); t223824->put(NM(123), time_91498); t223824->put(NM(252), (truthy(get(W8_91497, NM(92), SITE(140841))) ? listed({Value(({ double t223837 = (truthy(({ Value t223834; t223834 = ({ const Value t223835 = get(W8_91497, NM(1746), SITE(140832)); if (t223835.none()) goto L223833; get(t223835, NM(249), SITE(140833)); }); L223833: t223834; })) ? 0.16 : 0.62); (t223837 * num(({ const Value t223836[] = {get(L3_91525, NM(203), SITE(140834)), Value(0.15), Value(0.7)}; call(G.ease_225, undefined, t223836, uint32_t(3)); }))); })), Value(((num(get(get(W8_91497, NM(92), SITE(140835)), NM(77), SITE(140836))) - 40.0) - num(s2_91493))), Value((num(({ Value t223838 = get(get(W8_91497, NM(92), SITE(140837)), NM(77), SITE(140838)); add(t223838, get(get(W8_91497, NM(92), SITE(140839)), NM(75), SITE(140840))); })) - num(s2_91493)))}) : listed({Value(0.0), Value(0.0), Value(0.0)}))); t223824->put(NM(3275), white1_91543); t223824->put(NM(321), ({ const Value t223839[] = {({ const Value t223840 = L3_91525; ({ const Value t223841[] = {Value(0.0), Value(5.0)}; invoke(t223840, NM(321), SITE(140842), t223841, uint32_t(2)); }); })}; call(G.unit2_4114, undefined, t223839, uint32_t(1)); })); t223824->put(NM(13), ({ const Value t223842[] = {get(L3_91525, NM(13), SITE(140843))}; call(G.unit2_4114, undefined, t223842, uint32_t(1)); })); t223824->put(NM(231), ({ const Value t223843[] = {get(L3_91525, NM(231), SITE(140844))}; call(G.unit2_4114, undefined, t223843, uint32_t(1)); })); t223824->put(NM(276), Value(1.0)); t223824->put(NM(3271), Value(1.0)); t223824->put(NM(1786), Value(1.0)); copyInto(t223824, get(get(self, NM(262), SITE(140845)), NM(3292), SITE(140846))); copyInto(t223824, lamps3_91549); Value{t223824}; }); set(gl_91494, NM(3274), t223844, SITE(140847)); t223844; });
(void)({ const Value t223845 = null; set(gl_91494, NM(939), t223845, SITE(140848)); t223845; });
(void)({ Value t223847 = get(gl_91494, NM(3274), SITE(140851)); ({ const Value t223846 = get(get(gl_91494, NM(3274), SITE(140849)), NM(204), SITE(140850)); set(t223847, NM(3270), t223846, SITE(140852)); t223846; }); });
(void)({ const Value t223848 = get(self, NM(115), SITE(140853)); set(gl_91494, NM(2618), t223848, SITE(140854)); t223848; });
{
Value t_91572 = ({ const bool t223849 = hood_91502; !t223849 ? Value(t223849) : get(gl_91494, NM(3332), SITE(140855)); }); Value on13_91573 = ({ const Value t223852 = ({ const Value t223851 = t_91572; !truthy(t223851) ? t223851 : Value((({ Value t223850 = get(self, NM(115), SITE(140856)); (num(t223850) - num(get(t_91572, NM(53), SITE(140857)))); }) < 4.0)); }); !truthy(t223852) ? t223852 : Value(!truthy(get(self, NM(325), SITE(140858)))); });
(void)({ const Value t223853 = (truthy(on13_91573) ? listed({Value(1.0), Value((1.0 - ((yh_91541 - (0.004 * num(h4_91492))) / num(h4_91492)))), Value(Jmax(0.0, std::log2((PW2_91535 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE6_4120); set(self, NM(3333), t223853, SITE(140859)); t223853; });
if (truthy(on13_91573)) {
(void)({ const Value t223854 = gl_91494; ({ const Value t223855[] = {t_91572, Value(5.0)}; invoke(t223854, NM(919), SITE(140860), t223855, uint32_t(2)); }); });
}
}
(void)({ Value t223857; t223857 = ({ const Value t223858 = get(self, NM(325), SITE(140861)); if (t223858.none()) goto L223856; ({ const Value t223859[] = {get(gl_91494, NM(3274), SITE(140862)), K_91524, st4_91490, s2_91493}; invoke(t223858, NM(271), SITE(140863), t223859, uint32_t(4)); }); }); L223856: t223857; });
(void)({ const Value t223860 = g_91495; ({ Arr* t223861 = array(2); spread(t223861, hor_91537); t223861->push(Value(1.0)); const Value t223861r = invoke(t223860, NM(3297), SITE(140864), t223861->a, uint32_t(t223861->n)); keep(t223861); t223861r; }); });
(void)({ const Value t223862 = g_91495; ({ const Value t223863[] = {get(g_91495, NM(3221), SITE(140865))}; invoke(t223862, NM(3223), SITE(140866), t223863, uint32_t(1)); }); });
(void)({ const Value t223864 = g_91495; ({ const Value t223865[] = {Value(true)}; invoke(t223864, NM(1675), SITE(140867), t223865, uint32_t(1)); }); });
(void)({ const Value t223866 = g_91495; ({ const Value t223867[] = {Value(0.0)}; invoke(t223866, NM(3334), SITE(140868), t223867, uint32_t(1)); }); });
(void)({ const Value t223868 = g_91495; ({ const Value t223869[] = {Value(({ double t223871 = ({ Value t223870 = get(g_91495, NM(3302), SITE(140869)); double(i32(num(t223870)) | i32(num(get(g_91495, NM(3303), SITE(140870))))); }); double(i32(t223871) | i32(num(get(g_91495, NM(3335), SITE(140871))))); }))}; invoke(t223868, NM(178), SITE(140872), t223869, uint32_t(1)); }); });
(void)({ const Value t223872 = get(self, NM(321), SITE(140873)); ({ const Value t223873[] = {gl_91494, made(SHAPE(2159), {yaw_91523, f3_91522, w_91491, h4_91492, Value(yh_91541), roll4_91539, Value((1.0 - ((2.0 * hy2_91521) / num(h4_91492)))), hor_91537, Value((1.0 - num(({ const Value t223874[] = {visible_91530, Value(5000.0), Value(16000.0)}; call(G.ease_225, undefined, t223874, uint32_t(3)); })))), ({ const Value t223875[] = {visible_91530, Value(900.0), Value(4500.0)}; call(G.ease_225, undefined, t223875, uint32_t(3)); }), time_91498, get(L3_91525, NM(203), SITE(140874))})}; invoke(t223872, NM(307), SITE(140875), t223873, uint32_t(2)); }); });
(void)({ const Value t223876 = g_91495; ({ const Value t223877[] = {get(g_91495, NM(1673), SITE(140876))}; invoke(t223876, NM(1674), SITE(140877), t223877, uint32_t(1)); }); });
(void)({ const Value t223878 = g_91495; ({ const Value t223879[] = {get(g_91495, NM(3234), SITE(140878)), get(g_91495, NM(3235), SITE(140879))}; invoke(t223878, NM(3280), SITE(140880), t223879, uint32_t(2)); }); });
Value buried_91550 = ({ const Value t223881 = ({ const Value t223880 = get(K_91524, NM(124), SITE(140881)); !truthy(t223880) ? t223880 : get(here3_91526, NM(453), SITE(140882)); }); !truthy(t223881) ? t223881 : Value(((num(get(get(here3_91526, NM(453), SITE(140883)), NM(75), SITE(140884))) - num(s2_91493)) > 700.0)); });
(void)({ const Value t223882 = g_91495; ({ const Value t223883[] = {get(g_91495, NM(3224), SITE(140885))}; invoke(t223882, NM(1674), SITE(140886), t223883, uint32_t(1)); }); });
(void)({ const Value t223884 = g_91495; ({ const Value t223885[] = {get(g_91495, NM(3294), SITE(140887))}; invoke(t223884, NM(3295), SITE(140888), t223885, uint32_t(1)); }); });
(void)({ const Value t223886 = g_91495; ({ const Value t223887[] = {get(g_91495, NM(1673), SITE(140889))}; invoke(t223886, NM(3223), SITE(140890), t223887, uint32_t(1)); }); });
Value O2_91551 = Value(function(w15586, "O2", 1, {ex_91517, ey_91518, ez_91519}, 2));
(void)({ const Value t223888 = gl_91494; ({ const Value t223889[] = {TX(1763), made(SHAPE(2160), {view10_91540})}; invoke(t223888, NM(599), SITE(140891), t223889, uint32_t(2)); }); });
Value near13_91552 = ({ const Value t223894 = ({ const Value t223892 = ({ Arr* t223890 = array(1); spread(t223890, ({ const Value t223891 = get(sc_91532, NM(197), SITE(140892)); invoke(t223891, NM(1296), SITE(140893), nullptr, uint32_t(0)); })); Value{t223890}; }); ({ const Value t223893[] = {Value(function(w15587, "", 1, {s2_91493, back5_91505}, 2))}; invoke(t223892, NM(52), SITE(140894), t223893, uint32_t(1)); }); }); ({ const Value t223895[] = {Value(function(w15588, "", 2, {}, 2))}; invoke(t223894, NM(67), SITE(140895), t223895, uint32_t(1)); }); }); Value wide4_91553 = Value(array()); Value once3_91554 = ({ const Value t223896 = get(sc_91532, NM(1273), SITE(140896)); truthy(t223896) ? t223896 : get(st4_91490, NM(523), SITE(140897)); });
for (Walk t223897(({ const Value t223898 = get(sc_91532, NM(197), SITE(140898)); invoke(t223898, NM(1296), SITE(140899), nullptr, uint32_t(0)); })); t223897.next();) { Value q2_91578 = t223897.now();
(void)({ const double t223899 = 1.0; set(q2_91578, NM(1786), Value(t223899), SITE(140900)); t223899; });
}
for (Walk t223900(({ const Value t223901 = get(sc_91532, NM(299), SITE(140901)); invoke(t223901, NM(1296), SITE(140902), nullptr, uint32_t(0)); })); t223900.next();) { Value q2_91579 = t223900.now();
{
bool all6_91580 = true;
{ double k_91582 = 0.0;
for (; ({ double t223904 = k_91582; (t223904 < ({ double t223903 = G.DEEP4_3565; (t223903 / G.PIECE_3563); })); }); (k_91582 = (k_91582 + 1.0))) {
if ((!truthy(({ const Value t223905 = get(sc_91532, NM(197), SITE(140903)); ({ const Value t223906[] = {Value(({ double t223909 = ({ double t223908 = ({ Value t223907 = get(q2_91579, NM(135), SITE(140904)); (num(t223907) * G.DEEP4_3565); }); (t223908 / G.PIECE_3563); }); (t223909 + k_91582); }))}; invoke(t223905, NM(57), SITE(140905), t223906, uint32_t(1)); }); })) && ({ double t223914 = ({ double t223913 = (({ double t223912 = ({ double t223911 = ({ Value t223910 = get(q2_91579, NM(135), SITE(140906)); (num(t223910) * G.DEEP4_3565); }); (t223911 / G.PIECE_3563); }); (t223912 + k_91582); }) + 1.0); (t223913 * G.PIECE_3563); }); (t223914 > (num(s2_91493) - 40.0)); }))) {
(void)(all6_91580 = false);
}
} }
(void)({ const Value t223916 = q2_91579; Value t223915 = get(t223916, NM(1204), SITE(140907)); if (t223915.none()) { t223915 = (truthy(once3_91554) ? Value((-9.0)) : time_91498); set(t223916, NM(1204), t223915, SITE(140908)); } t223915; });
if (all6_91580) {
(void)({ const Value t223918 = q2_91579; Value t223917 = get(t223918, NM(928), SITE(140909)); if (t223917.none()) { t223917 = (truthy(once3_91554) ? Value((-9.0)) : time_91498); set(t223918, NM(928), t223917, SITE(140910)); } t223917; });
} else {
if ((({ Value t223919 = get(q2_91579, NM(928), SITE(140911)); !equal(t223919, ({ 0.0; undefined; })); }) && !truthy(get(q2_91579, NM(385), SITE(140912))))) {
{
(void)({ const Value t223920 = ({ 0.0; undefined; }); set(q2_91579, NM(928), t223920, SITE(140913)); t223920; });
(void)({ const double t223921 = (-9.0); set(q2_91579, NM(1204), Value(t223921), SITE(140914)); t223921; });
}
}
}
Value f4_91581 = (({ Value t223923 = get(q2_91579, NM(928), SITE(140916)); equal(t223923, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t223922[] = {Value(((num(time_91498) - num(get(q2_91579, NM(928), SITE(140915)))) / 1.2))}; call(G.clamp4_222, undefined, t223922, uint32_t(1)); }));
if (less(f4_91581, Value(1.0), 3)) {
{
if (truthy(get(q2_91579, NM(385), SITE(140917)))) {
(void)({ const Value t223924 = get(sc_91532, NM(299), SITE(140918)); ({ const Value t223925[] = {get(q2_91579, NM(135), SITE(140919))}; invoke(t223924, NM(496), SITE(140920), t223925, uint32_t(1)); }); });
}
continue;
}
}
{ double k_91583 = 0.0;
for (; ({ double t223928 = k_91583; (t223928 < ({ double t223927 = G.DEEP4_3565; (t223927 / G.PIECE_3563); })); }); (k_91583 = (k_91583 + 1.0))) {
{
Value n3_91584 = ({ const Value t223929 = get(sc_91532, NM(197), SITE(140921)); ({ const Value t223930[] = {Value(({ double t223933 = ({ double t223932 = ({ Value t223931 = get(q2_91579, NM(135), SITE(140922)); (num(t223931) * G.DEEP4_3565); }); (t223932 / G.PIECE_3563); }); (t223933 + k_91583); }))}; invoke(t223929, NM(176), SITE(140923), t223930, uint32_t(1)); }); });
if (truthy(n3_91584)) {
(void)({ const Value t223934 = f4_91581; set(n3_91584, NM(1786), t223934, SITE(140924)); t223934; });
}
}
} }
(void)({ const Value t223937 = (less(f4_91581, Value(0.0), 1) ? Value((-num(f4_91581))) : (({ Value t223936 = get(q2_91579, NM(928), SITE(140926)); !equal(t223936, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t223935[] = {Value(((num(time_91498) - num(get(q2_91579, NM(1204), SITE(140925)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_222, undefined, t223935, uint32_t(3)); }))); set(q2_91579, NM(1786), t223937, SITE(140927)); t223937; });
(void)({ const Value t223938 = wide4_91553; ({ const Value t223939[] = {q2_91579}; invoke(t223938, NM(2), SITE(140928), t223939, uint32_t(1)); }); });
}
}
(void)({ const bool t223940 = false; set(sc_91532, NM(1273), Value(t223940), SITE(140929)); t223940; });
Value wood4_91555 = ({ const Value t223945 = ({ const Value t223943 = ({ Arr* t223941 = array(1); spread(t223941, ({ const Value t223942 = get(sc_91532, NM(621), SITE(140930)); invoke(t223942, NM(1296), SITE(140931), nullptr, uint32_t(0)); })); Value{t223941}; }); ({ const Value t223944[] = {Value(function(w15589, "", 1, {s2_91493, back5_91505}, 2))}; invoke(t223943, NM(52), SITE(140932), t223944, uint32_t(1)); }); }); ({ const Value t223946[] = {Value(function(w15590, "", 2, {}, 2))}; invoke(t223945, NM(67), SITE(140933), t223946, uint32_t(1)); }); });
{ Value i_91588 = lengthOf(near13_91552, SITE(140934));
for (; truthy(({ const double t223948 = num(i_91588); i_91588 = Value((t223948 - 1.0)); t223948; })); ) {
{
Value q2_91589 = element(near13_91552, i_91588);
(void)({ const Value t223949 = gl_91494; ({ const Value t223950[] = {TX(2491), f15586(q2_91589, ex_91517, ey_91518, ez_91519)}; invoke(t223949, NM(179), SITE(140935), t223950, uint32_t(2)); }); });
(void)({ const Value t223951 = gl_91494; ({ const Value t223952[] = {TX(2490), get(q2_91589, NM(1786), SITE(140936))}; invoke(t223951, NM(179), SITE(140937), t223952, uint32_t(2)); }); });
(void)({ const Value t223953 = gl_91494; ({ const Value t223954[] = {get(q2_91589, NM(78), SITE(140938))}; invoke(t223953, NM(307), SITE(140939), t223954, uint32_t(1)); }); });
for (Walk t223955(get(q2_91589, NM(440), SITE(140940))); t223955.next();) { Value i2_91590 = t223955.now();
if (truthy(({ Value t223957; t223957 = ({ const Value t223958 = i2_91590; if (t223958.none()) goto L223956; get(t223958, NM(253), SITE(140941)); }); L223956: t223957; }))) {
(void)({ const Value t223959 = gl_91494; ({ const Value t223960[] = {get(i2_91590, NM(253), SITE(140942))}; invoke(t223959, NM(307), SITE(140943), t223960, uint32_t(1)); }); });
}
}
}
} }
for (Walk t223961(wide4_91553); t223961.next();) { Value q2_91591 = t223961.now();
{
(void)({ const Value t223962 = gl_91494; ({ const Value t223963[] = {TX(2491), f15586(q2_91591, ex_91517, ey_91518, ez_91519)}; invoke(t223962, NM(179), SITE(140944), t223963, uint32_t(2)); }); });
(void)({ const Value t223964 = gl_91494; ({ const Value t223965[] = {TX(2490), get(q2_91591, NM(1786), SITE(140945))}; invoke(t223964, NM(179), SITE(140946), t223965, uint32_t(2)); }); });
(void)({ const Value t223966 = gl_91494; ({ const Value t223967[] = {get(q2_91591, NM(78), SITE(140947))}; invoke(t223966, NM(307), SITE(140948), t223967, uint32_t(1)); }); });
}
}
if (truthy(get(self, NM(325), SITE(140949)))) {
(void)({ const Value t223968 = self; ({ const Value t223969[] = {TX(1577), Value(function(w15591, "", 0, {st4_91490, s2_91493, time_91498, self}, 2))}; invoke(t223968, NM(301), SITE(140950), t223969, uint32_t(2)); }); });
}
if (truthy(({ const bool t223972 = (!truthy(get(W8_91497, NM(92), SITE(140951))) && !truthy(get(self, NM(325), SITE(140952)))); !t223972 ? Value(t223972) : ({ const Value t223970 = self; ({ const Value t223971[] = {TX(13443), Value(function(w15592, "", 0, {K_91524, s2_91493, time_91498, self}, 2))}; invoke(t223970, NM(301), SITE(140953), t223971, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t223973 = gl_91494; ({ const Value t223974[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t223973, NM(179), SITE(140954), t223974, uint32_t(2)); }); });
(void)({ const Value t223975 = gl_91494; ({ const Value t223976[] = {TX(2490), Value(1.0)}; invoke(t223975, NM(179), SITE(140955), t223976, uint32_t(2)); }); });
(void)({ const Value t223977 = gl_91494; ({ const Value t223978[] = {TX(1763), get(get(get(self, NM(3304), SITE(140956)), NM(171), SITE(140957)), NM(181), SITE(140958)), Value((num(get(get(get(self, NM(3304), SITE(140959)), NM(171), SITE(140960)), NM(115), SITE(140961))) * 6.0))}; invoke(t223977, NM(790), SITE(140962), t223978, uint32_t(3)); }); });
}
}
(void)({ const Value t223979 = gl_91494; ({ const Value t223980[] = {TX(2787), made(SHAPE(2161), {({ Value t223982 = G.NAMED_4115; element(t223982, (equal(kind3_91546, TX(52)) ? ({ const Value t223981 = get(M7_91544, NM(1304), SITE(140963)); truthy(t223981) ? t223981 : get(M7_91544, NM(553), SITE(140964)); }) : get(M7_91544, NM(553), SITE(140965)))); }), ({ Value t223986 = G.NAMED_4115; element(t223986, ({ const Value t223985 = ({ const Value t223984 = ({ const bool t223983 = equal(kind3_91546, TX(52)); !t223983 ? Value(t223983) : get(M7_91544, NM(1304), SITE(140966)); }); truthy(t223984) ? t223984 : get(M7_91544, NM(978), SITE(140967)); }); truthy(t223985) ? t223985 : get(M7_91544, NM(553), SITE(140968)); })); }), Value((truthy(get(M7_91544, NM(1303), SITE(140969))) ? 1.0 : 0.0)), ({ Value t223987 = G.NAMED_4115; element(t223987, get(M7_91544, NM(187), SITE(140970))); }), listed({element(dash_91547, 0.0), element(dash_91547, 1.0), element(dash_91547, 0.0), element(dash_91547, 1.0)}), wet__91531, Value((num(tar__91529) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t223979, NM(599), SITE(140971), t223980, uint32_t(2)); }); });
for (Walk t223988(({ Arr* t223989 = array(2); spread(t223989, near13_91552); spread(t223989, wide4_91553); Value{t223989}; })); t223988.next();) { Value q2_91592 = t223988.now();
{
(void)({ const Value t223990 = gl_91494; ({ const Value t223991[] = {TX(2491), f15586(q2_91592, ex_91517, ey_91518, ez_91519)}; invoke(t223990, NM(179), SITE(140972), t223991, uint32_t(2)); }); });
(void)({ const Value t223992 = gl_91494; ({ const Value t223993[] = {TX(2490), get(q2_91592, NM(1786), SITE(140973))}; invoke(t223992, NM(179), SITE(140974), t223993, uint32_t(2)); }); });
if (truthy(get(q2_91592, NM(412), SITE(140975)))) {
(void)({ const Value t223994 = gl_91494; ({ const Value t223995[] = {get(q2_91592, NM(412), SITE(140976))}; invoke(t223994, NM(307), SITE(140977), t223995, uint32_t(1)); }); });
}
}
}
(void)({ const Value t223996 = g_91495; ({ const Value t223997[] = {get(g_91495, NM(1673), SITE(140978))}; invoke(t223996, NM(1674), SITE(140979), t223997, uint32_t(1)); }); });
{
double cover3_91593 = (1.0 - (0.9 * num(({ const Value t223998[] = {Value(((num(tar__91529) * 1.4) - 0.2))}; call(G.clamp4_222, undefined, t223998, uint32_t(1)); }))));
if ((cover3_91593 > 0.1)) {
{
(void)({ const Value t223999 = g_91495; ({ const Value t224000[] = {get(g_91495, NM(3339), SITE(140980)), get(g_91495, NM(3340), SITE(140981)), get(g_91495, NM(3236), SITE(140982)), get(g_91495, NM(3234), SITE(140983))}; invoke(t223999, NM(3237), SITE(140984), t224000, uint32_t(4)); }); });
(void)({ const Value t224001 = g_91495; ({ const Value t224002[] = {Value(false)}; invoke(t224001, NM(1675), SITE(140985), t224002, uint32_t(1)); }); });
(void)({ const Value t224003 = g_91495; ({ const Value t224004[] = {get(g_91495, NM(3341), SITE(140986))}; invoke(t224003, NM(1674), SITE(140987), t224004, uint32_t(1)); }); });
(void)({ const Value t224005 = g_91495; ({ const Value t224006[] = {Value((-1.0)), Value((-2.0))}; invoke(t224005, NM(3342), SITE(140988), t224006, uint32_t(2)); }); });
double run9_91594 = (num(({ const Value t224007 = get(st4_91490, NM(167), SITE(140989)); truthy(t224007) ? t224007 : Value(0.0); })) * 0.01);
(void)({ const Value t224008 = gl_91494; ({ const Value t224009[] = {TX(8805), made(SHAPE(2162), {listed({Value((1.0 / (num(f3_91522) * num(dpr2_91534)))), Value((std::sin(num(get(me_91507, NM(95), SITE(140990)))) * run9_91594)), Value(((-std::cos(num(get(me_91507, NM(95), SITE(140991))))) * run9_91594)), Value((3.912 / Jmax(30.0, num(visible_91530))))}), Value(cover3_91593)})}; invoke(t224008, NM(599), SITE(140992), t224009, uint32_t(2)); }); });
for (Walk t224010(near13_91552); t224010.next();) { Value q2_91595 = t224010.now();
if (truthy(({ const Value t224012 = get(q2_91595, NM(2394), SITE(140993)); !truthy(t224012) ? t224012 : Value(({ Value t224011 = get(q2_91595, NM(77), SITE(140994)); less(t224011, add(s2_91493, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t224013 = gl_91494; ({ const Value t224014[] = {TX(2491), f15586(q2_91595, ex_91517, ey_91518, ez_91519)}; invoke(t224013, NM(179), SITE(140995), t224014, uint32_t(2)); }); });
(void)({ const Value t224015 = gl_91494; ({ const Value t224016[] = {get(q2_91595, NM(2394), SITE(140996))}; invoke(t224015, NM(307), SITE(140997), t224016, uint32_t(1)); }); });
}
}
}
(void)({ const Value t224017 = g_91495; ({ const Value t224018[] = {get(g_91495, NM(3341), SITE(140998))}; invoke(t224017, NM(3223), SITE(140999), t224018, uint32_t(1)); }); });
(void)({ const Value t224019 = g_91495; ({ const Value t224020[] = {Value(true)}; invoke(t224019, NM(1675), SITE(141000), t224020, uint32_t(1)); }); });
(void)({ const Value t224021 = g_91495; ({ const Value t224022[] = {get(g_91495, NM(3234), SITE(141001)), get(g_91495, NM(3235), SITE(141002))}; invoke(t224021, NM(3280), SITE(141003), t224022, uint32_t(2)); }); });
}
}
}
if (truthy(get(W8_91497, NM(92), SITE(141004)))) {
{
(void)f4199(self, st4_91490);
(void)({ const Value t224023 = self; ({ const Value t224024[] = {TX(13444), Value(function(w15593, "", 0, {st4_91490, self}, 2))}; invoke(t224023, NM(301), SITE(141005), t224024, uint32_t(2)); }); });
(void)({ const Value t224025 = self; ({ const Value t224026[] = {TX(13445), Value(function(w15594, "", 0, {st4_91490, self}, 2))}; invoke(t224025, NM(301), SITE(141006), t224026, uint32_t(2)); }); });
(void)f4204(self, st4_91490);
}
}
for (Walk t224027(({ const Value t224029 = get(st4_91490, NM(3344), SITE(141007)); truthy(t224029) ? t224029 : Value(array()); })); t224027.next();) { const Value t224028 = listOf(t224027.now()); Value w2_91596 = element(t224028, 0.0); Value q2_91597 = element(t224028, 1.0);
(void)({ const Value t224030 = w2_91596; ({ const Value t224031[] = {self, q2_91597, L3_91525, Value((((num(s2_91493) - num(get(q2_91597, NM(53), SITE(141008)))) - num(back5_91505)) - 3.0))}; invoke(t224030, NM(1012), SITE(141009), t224031, uint32_t(4)); }); });
}
(void)({ const Value t224032 = self; ({ const Value t224033[] = {near13_91552, (truthy(buried_91550) ? Value(array()) : ({ const Value t224036 = ({ Arr* t224034 = array(1); spread(t224034, ({ const Value t224035 = get(sc_91532, NM(337), SITE(141010)); invoke(t224035, NM(1296), SITE(141011), nullptr, uint32_t(0)); })); Value{t224034}; }); ({ const Value t224037[] = {Value(function(w15595, "", 1, {s2_91493}, 2))}; invoke(t224036, NM(52), SITE(141012), t224037, uint32_t(1)); }); })), K_91524, L3_91525, lit6_91533, O2_91551, Value((G.SEE2_3564 * 0.98)), get(self, NM(325), SITE(141013))}; invoke(t224032, NM(976), SITE(141014), t224033, uint32_t(8)); }); });
if (truthy(get(st4_91490, NM(790), SITE(141015)))) {
(void)({ const Value t224038 = self; ({ const Value t224039[] = {TX(13446), Value(function(w15596, "", 0, {K_91524, L3_91525, self}, 2))}; invoke(t224038, NM(301), SITE(141016), t224039, uint32_t(2)); }); });
}
for (Walk t224040(({ const Value t224042 = get(st4_91490, NM(3344), SITE(141017)); truthy(t224042) ? t224042 : Value(array()); })); t224040.next();) { const Value t224041 = listOf(t224040.now()); Value w2_91599 = element(t224041, 0.0); Value q2_91600 = element(t224041, 1.0);
(void)({ const Value t224043 = w2_91599; ({ const Value t224044[] = {self, q2_91600}; invoke(t224043, NM(2952), SITE(141018), t224044, uint32_t(2)); }); });
}
(void)({ const Value t224045 = g_91495; ({ const Value t224046[] = {get(g_91495, NM(1673), SITE(141019))}; invoke(t224045, NM(1674), SITE(141020), t224046, uint32_t(1)); }); });
(void)({ const Value t224047 = get(K_91524, NM(124), SITE(141021)); set(self, NM(3345), t224047, SITE(141022)); t224047; });
(void)({ const Value t224048 = Value(array()); set(self, NM(461), t224048, SITE(141023)); t224048; });
{
Value on13_91601 = ({ const Value t224049[] = {get(L3_91525, NM(203), SITE(141024)), Value(0.25), Value(0.6)}; call(G.ease_225, undefined, t224049, uint32_t(3)); });
if (less(on13_91601, Value(0.02), 1)) {
{
for (Walk t224050(near13_91552); t224050.next();) { Value q2_91602 = t224050.now();
if (((num(get(q2_91602, NM(77), SITE(141025))) - num(s2_91493)) < 260.0)) {
{
for (Walk t224051(get(q2_91602, NM(258), SITE(141026))); t224051.next();) { Value l_91603 = t224051.now();
if (truthy(get(l_91603, NM(1677), SITE(141027)))) {
(void)({ const Value t224052 = get(self, NM(461), SITE(141028)); ({ const Value t224053[] = {listed({Value((num(({ Value t224054 = element(get(l_91603, NM(221), SITE(141029)), 0.0); add(t224054, get(q2_91602, NM(7), SITE(141030))); })) - num(ex_91517))), Value((num(({ Value t224055 = element(get(l_91603, NM(221), SITE(141031)), 1.0); add(t224055, get(q2_91602, NM(8), SITE(141032))); })) - num(ey_91518))), Value((num(({ Value t224056 = element(get(l_91603, NM(221), SITE(141033)), 2.0); add(t224056, get(q2_91602, NM(108), SITE(141034))); })) - num(ez_91519))), Value(({ double t224058 = (num(on13_91601) * Jmin(1.0, (num(get(l_91603, NM(95), SITE(141035))) / 0.7))); (t224058 * num(({ const Value t224057 = get(l_91603, NM(135), SITE(141036)); !t224057.none() ? t224057 : Value(1.0); }))); })), get(l_91603, NM(128), SITE(141037))})}; invoke(t224052, NM(2), SITE(141038), t224053, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t224059 = self; ({ const Value t224060[] = {s2_91493}; invoke(t224059, NM(2199), SITE(141039), t224060, uint32_t(1)); }); });
if (truthy(get(st4_91490, NM(1034), SITE(141040)))) {
{
Value q2_91604 = ({ const Value t224061 = T4_91496; ({ const Value t224062[] = {s2_91493, Value(object())}; invoke(t224061, NM(53), SITE(141041), t224062, uint32_t(2)); }); });
(void)({ const Value t224063 = self; ({ const Value t224064[] = {get(get(st4_91490, NM(1034), SITE(141042)), NM(537), SITE(141043)), listed({({ Value t224065 = get(q2_91604, NM(7), SITE(141044)); add(t224065, Value((std::cos(num(get(q2_91604, NM(95), SITE(141045)))) * num(side7_91506)))); }), get(q2_91604, NM(8), SITE(141046)), ({ Value t224066 = get(q2_91604, NM(108), SITE(141047)); add(t224066, Value((std::sin(num(get(q2_91604, NM(95), SITE(141048)))) * num(side7_91506)))); })}), ({ Value t224068 = get(q2_91604, NM(95), SITE(141049)); add(t224068, ({ const Value t224067 = get(get(st4_91490, NM(1034), SITE(141050)), NM(95), SITE(141051)); truthy(t224067) ? t224067 : Value(0.0); })); }), Value(std::atan(gr_91511)), Value(0.0), listed({get(K_91524, NM(1314), SITE(141052)), ({ const Value t224069 = get(get(st4_91490, NM(1034), SITE(141053)), NM(535), SITE(141054)); truthy(t224069) ? t224069 : Value(0.0); }), get(K_91524, NM(1314), SITE(141055))}), K_91524, L3_91525}; invoke(t224063, NM(6), SITE(141056), t224064, uint32_t(8)); }); });
}
}
(void)({ const Value t224070 = gl_91494; ({ const Value t224071[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t224070, NM(599), SITE(141057), t224071, uint32_t(2)); }); });

bool glowing_91557 = less(get(L3_91525, NM(203), SITE(141058)), Value(0.03), 1);
if (!truthy(buried_91550)) {
{
(void)f15599(Value(function(w15600, "", 1, {gl_91494, sc_91532, s2_91493, eye4_91515, lit6_91533, self}, 2)), glowing_91557, g_91495);
(void)({ const Value t224072 = gl_91494; ({ const Value t224073[] = {TX(508), listed({Value(0.0), Value(0.0)})}; invoke(t224072, NM(179), SITE(141059), t224073, uint32_t(2)); }); });
}
}
(void)({ const Value t224074 = gl_91494; ({ const Value t224075[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224074, NM(179), SITE(141060), t224075, uint32_t(2)); }); });
(void)({ const Value t224076 = gl_91494; ({ const Value t224077[] = {TX(13401), listed({Value(1.0), Value(0.0), Value((G.TREES3_3568 * 0.96)), Value(0.0)})}; invoke(t224076, NM(179), SITE(141061), t224077, uint32_t(2)); }); });
if (truthy(get(sc_91532, NM(2637), SITE(141062)))) {
{
(void)({ const Value t224078 = gl_91494; ({ const Value t224079[] = {({ const Value t224080 = get(sc_91532, NM(1321), SITE(141063)); ({ const Value t224081[] = {get(sc_91532, NM(2637), SITE(141064))}; invoke(t224080, NM(176), SITE(141065), t224081, uint32_t(1)); }); })}; invoke(t224078, NM(919), SITE(141066), t224079, uint32_t(1)); }); });
for (Walk t224082(wood4_91555); t224082.next();) { Value q2_91615 = t224082.now();
{
(void)({ const Value t224083 = g_91495; ({ const Value t224084[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_91615, NM(77), SITE(141067))) - num(s2_91493)) < 160.0))}; invoke(t224083, NM(3346), SITE(141068), t224084, uint32_t(4)); }); });
(void)({ const Value t224085 = gl_91494; ({ const Value t224086[] = {TX(2491), f15586(q2_91615, ex_91517, ey_91518, ez_91519)}; invoke(t224085, NM(179), SITE(141069), t224086, uint32_t(2)); }); });
(void)({ const Value t224087 = gl_91494; ({ const Value t224088[] = {get(q2_91615, NM(219), SITE(141070))}; invoke(t224087, NM(307), SITE(141071), t224088, uint32_t(1)); }); });
}
}
(void)({ const Value t224089 = g_91495; ({ const Value t224090[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224089, NM(3346), SITE(141072), t224090, uint32_t(4)); }); });
}
}
(void)({ Value t224092; t224092 = ({ const Value t224093 = get(self, NM(325), SITE(141073)); if (t224093.none()) goto L224091; ({ const Value t224094[] = {near13_91552, wide4_91553, O2_91551}; invoke(t224093, NM(337), SITE(141074), t224094, uint32_t(3)); }); }); L224091: t224092; });
if (truthy(get(self, NM(325), SITE(141075)))) {
{
(void)({ const Value t224095 = gl_91494; ({ const Value t224096[] = {TX(2420)}; invoke(t224095, NM(599), SITE(141076), t224096, uint32_t(1)); }); });
(void)({ const Value t224097 = gl_91494; ({ const Value t224098[] = {TX(13401), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), Value(0.0)})}; invoke(t224097, NM(179), SITE(141077), t224098, uint32_t(2)); }); });
}
}
(void)f15599(Value(function(w15603, "", 1, {gl_91494, near13_91552, s2_91493, O2_91551, lit6_91533, ex_91517, ey_91518, ez_91519}, 2)), glowing_91557, g_91495);
(void)({ const Value t224099 = gl_91494; ({ const Value t224100[] = {TX(13401), listed({Value(0.0), Value(0.0), Value((G.SEE2_3564 * 0.98)), Value(0.0)})}; invoke(t224099, NM(179), SITE(141078), t224100, uint32_t(2)); }); });
(void)({ Value t224102; t224102 = ({ const Value t224103 = get(self, NM(325), SITE(141079)); if (t224103.none()) goto L224101; ({ const Value t224104[] = {near13_91552, wide4_91553, O2_91551}; invoke(t224103, NM(3347), SITE(141080), t224104, uint32_t(3)); }); }); L224101: t224102; });
(void)({ const Value t224105 = gl_91494; ({ const Value t224106[] = {TX(2420)}; invoke(t224105, NM(599), SITE(141081), t224106, uint32_t(1)); }); });
if (truthy(({ const Value t224107 = get(st4_91490, NM(790), SITE(141082)); !truthy(t224107) ? t224107 : Value(!truthy(get(W8_91497, NM(92), SITE(141083)))); }))) {
{
(void)({ const Value t224108 = gl_91494; ({ const Value t224109[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224108, NM(179), SITE(141084), t224109, uint32_t(2)); }); });
Value yard4_91621 = ({ const Value t224112 = ({ const Value t224110 = self; ({ const Value t224111[] = {TX(2848), Value(function(w15605, "", 0, {K_91524, st4_91490, s2_91493, self}, 2))}; invoke(t224110, NM(301), SITE(141085), t224111, uint32_t(2)); }); }); truthy(t224112) ? t224112 : Value(array()); }); Value alive2_91622 = ({ const Value t224115 = ({ const Value t224113 = self; ({ const Value t224114[] = {TX(4084), Value(function(w15606, "", 0, {K_91524, st4_91490, s2_91493, self}, 2))}; invoke(t224113, NM(301), SITE(141086), t224114, uint32_t(2)); }); }); truthy(t224115) ? t224115 : Value(array()); });
(void)({ const Value t224116 = self; ({ const Value t224117[] = {TX(1860), Value(function(w15607, "", 0, {K_91524, s2_91493, yard4_91621, alive2_91622, self}, 2))}; invoke(t224116, NM(301), SITE(141087), t224117, uint32_t(2)); }); });
(void)({ const Value t224118 = self; ({ const Value t224119[] = {TX(1816), Value(function(w15608, "", 0, {K_91524, st4_91490, s2_91493, self}, 2))}; invoke(t224118, NM(301), SITE(141088), t224119, uint32_t(2)); }); });
(void)({ const Value t224120 = self; ({ const Value t224121[] = {TX(13447), Value(function(w15609, "", 0, {st4_91490, lit6_91533, self}, 2))}; invoke(t224120, NM(301), SITE(141089), t224121, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t224125 = get(st4_91490, NM(790), SITE(141090)); !truthy(t224125) ? t224125 : ({ Value t224123; t224123 = ({ const Value t224124 = get(st4_91490, NM(92), SITE(141091)); if (t224124.none()) goto L224122; get(t224124, NM(1035), SITE(141092)); }); L224122: t224123; }); }))) {
{
(void)({ const Value t224126 = gl_91494; ({ const Value t224127[] = {TX(3002), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t224126, NM(179), SITE(141093), t224127, uint32_t(2)); }); });
(void)({ const Value t224128 = self; ({ const Value t224129[] = {TX(13448), Value(function(w15610, "", 0, {st4_91490, K_91524, L3_91525, self}, 2))}; invoke(t224128, NM(301), SITE(141094), t224129, uint32_t(2)); }); });
(void)({ const Value t224130 = self; ({ const Value t224131[] = {TX(1068), Value(function(w15611, "", 0, {st4_91490, self}, 2))}; invoke(t224130, NM(301), SITE(141095), t224131, uint32_t(2)); }); });
}
}
Value fwd_91559 = listed({Value(std::sin(num(get(me_91507, NM(95), SITE(141096))))), Value(0.0), Value((-std::cos(num(get(me_91507, NM(95), SITE(141097))))))}); Value rgt_91560 = listed({Value(std::cos(num(get(me_91507, NM(95), SITE(141098))))), Value(0.0), Value(std::sin(num(get(me_91507, NM(95), SITE(141099)))))}); double gust2_91561 = (truthy(get(here3_91526, NM(453), SITE(141101))) ? 0.0 : (truthy(get(here3_91526, NM(249), SITE(141100))) ? 0.5 : 1.0)); Value wind_91562 = ({ const Value t224132 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t224133[] = {Value(function(w15612, "", 1, {Value(gust2_91561), here3_91526, fwd_91559, rgt_91560}, 2))}; invoke(t224132, NM(16), SITE(141102), t224133, uint32_t(1)); }); }); Value v_91563 = ({ const Value t224134 = get(st4_91490, NM(167), SITE(141103)); truthy(t224134) ? t224134 : Value(0.0); });
(void)({ const Value t224135 = gl_91494; ({ const Value t224136[] = {TX(1742), made(SHAPE(2163), {Value(0.0), Value(150.0), ({ const Value t224137 = wind_91562; ({ const Value t224138[] = {Value(function(w15613, "", 1, {}, 2))}; invoke(t224137, NM(16), SITE(141104), t224138, uint32_t(1)); }); })})}; invoke(t224135, NM(599), SITE(141105), t224136, uint32_t(2)); }); });
for (Walk t224139(near13_91552); t224139.next();) { Value q2_91625 = t224139.now();
if (truthy(({ const Value t224141 = get(q2_91625, NM(833), SITE(141106)); !truthy(t224141) ? t224141 : Value(({ Value t224140 = get(q2_91625, NM(77), SITE(141107)); less(t224140, add(s2_91493, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t224142 = gl_91494; ({ const Value t224143[] = {get(q2_91625, NM(3266), SITE(141108))}; invoke(t224142, NM(919), SITE(141109), t224143, uint32_t(1)); }); });
(void)({ const Value t224144 = gl_91494; ({ const Value t224145[] = {TX(2491), f15586(q2_91625, ex_91517, ey_91518, ez_91519)}; invoke(t224144, NM(179), SITE(141110), t224145, uint32_t(2)); }); });
(void)({ const Value t224146 = gl_91494; ({ const Value t224147[] = {get(q2_91625, NM(833), SITE(141111))}; invoke(t224146, NM(307), SITE(141112), t224147, uint32_t(1)); }); });
}
}
}
if (truthy(get(W8_91497, NM(92), SITE(141113)))) {
{
(void)({ const Value t224148 = gl_91494; ({ const Value t224149[] = {TX(2483), made(SHAPE(2164), {Value(0.0), ({ const Value t224153 = ({ Value t224151; t224151 = ({ const Value t224152 = get(st4_91490, NM(92), SITE(141114)); if (t224152.none()) goto L224150; get(t224152, NM(1104), SITE(141115)); }); L224150: t224151; }); !t224153.none() ? t224153 : Value(0.2); })})}; invoke(t224148, NM(599), SITE(141116), t224149, uint32_t(2)); }); });
for (Walk t224154(near13_91552); t224154.next();) { Value q2_91626 = t224154.now();
if (truthy(({ const Value t224155 = get(q2_91626, NM(1454), SITE(141117)); !truthy(t224155) ? t224155 : get(q2_91626, NM(3267), SITE(141118)); }))) {
{
(void)({ const Value t224156 = gl_91494; ({ const Value t224157[] = {get(q2_91626, NM(3267), SITE(141119))}; invoke(t224156, NM(919), SITE(141120), t224157, uint32_t(1)); }); });
(void)({ const Value t224158 = gl_91494; ({ const Value t224159[] = {TX(2491), f15586(q2_91626, ex_91517, ey_91518, ez_91519)}; invoke(t224158, NM(179), SITE(141121), t224159, uint32_t(2)); }); });
(void)({ const Value t224160 = gl_91494; ({ const Value t224161[] = {get(q2_91626, NM(1454), SITE(141122))}; invoke(t224160, NM(307), SITE(141123), t224161, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t224162 = get(st4_91490, NM(790), SITE(141124)); !truthy(t224162) ? t224162 : Value(!truthy(get(st4_91490, NM(499), SITE(141125)))); }))) {
(void)({ const Value t224163 = self; ({ const Value t224164[] = {K_91524, L3_91525, st4_91490, s2_91493, side7_91506, wind_91562, time_91498}; invoke(t224163, NM(3348), SITE(141126), t224164, uint32_t(7)); }); });
}
double px3_91564 = (1.0 / (num(f3_91522) * num(dpr2_91534)));
(void)({ const Value t224165 = get(self, NM(1930), SITE(141127)); ({ const Value t224166[] = {self, K_91524, L3_91525, made(SHAPE(2165), {eye4_91515, listed({Value((num(element(fwd_91559, 0.0)) * num(v_91563))), Value((num(v_91563) * gr_91511)), Value((num(element(fwd_91559, 2.0)) * num(v_91563)))}), wind_91562, dt_91499, Value(px3_91564), get(self, NM(1670), SITE(141128)), Value((num(add(get(me_91507, NM(8), SITE(141129)), Value(0.02))) - num(ey_91518))), Value(gr_91511)})}; invoke(t224165, NM(307), SITE(141130), t224166, uint32_t(4)); }); });
(void)({ const Value t224167 = g_91495; ({ const Value t224168[] = {get(g_91495, NM(3277), SITE(141131))}; invoke(t224167, NM(3223), SITE(141132), t224168, uint32_t(1)); }); });
(void)({ const double t224169 = 0.0; set(self, NM(3319), Value(t224169), SITE(141133)); t224169; });
(void)({ const bool t224170 = !in__91503; set(self, NM(3313), Value(t224170), SITE(141134)); t224170; });
{
double k_91627 = (truthy(get(st4_91490, NM(790), SITE(141138))) ? ({ double t224176 = (truthy(({ Value t224174; t224174 = ({ const Value t224175 = get(W8_91497, NM(1746), SITE(141135)); if (t224175.none()) goto L224173; get(t224175, NM(249), SITE(141136)); }); L224173: t224174; })) ? (0.045 * num(({ const Value t224171[] = {v_91563, Value(9.0), Value(30.0)}; call(G.ease_225, undefined, t224171, uint32_t(3)); }))) : (0.17 * num(({ const Value t224172[] = {v_91563, Value(50.0), Value(90.0)}; call(G.ease_225, undefined, t224172, uint32_t(3)); })))); (t224176 * num(get(L3_91525, NM(203), SITE(141137)))); }) : 0.0);
(void)({ const double t224177 = k_91627; set(self, NM(382), Value(t224177), SITE(141139)); t224177; });
(void)({ const Value t224178 = ((k_91627 > 0.004) ? listed({Value(((num(element(fwd_91559, 0.0)) * num(v_91563)) * k_91627)), Value(((num(v_91563) * gr_91511) * k_91627)), Value(((num(element(fwd_91559, 2.0)) * num(v_91563)) * k_91627))}) : null); set(self, NM(824), t224178, SITE(141140)); t224178; });
}
(void)({ const Value t224179 = self; ({ const Value t224180[] = {near13_91552, K_91524, L3_91525, s2_91493, time_91498}; invoke(t224179, NM(72), SITE(141141), t224180, uint32_t(5)); }); });
(void)({ Value t224182; t224182 = ({ const Value t224183 = get(self, NM(325), SITE(141142)); if (t224183.none()) goto L224181; invoke(t224183, NM(1470), SITE(141143), nullptr, uint32_t(0)); }); L224181: t224182; });
if (truthy(get(W8_91497, NM(92), SITE(141144)))) {
(void)f4206(self, st4_91490);
}
for (Walk t224184(({ const Value t224186 = get(st4_91490, NM(3344), SITE(141145)); truthy(t224186) ? t224186 : Value(array()); })); t224184.next();) { const Value t224185 = listOf(t224184.now()); Value w2_91628 = element(t224185, 0.0); Value q2_91629 = element(t224185, 1.0);
(void)({ const Value t224187 = w2_91628; ({ const Value t224188[] = {self, q2_91629}; invoke(t224187, NM(3349), SITE(141146), t224188, uint32_t(2)); }); });
}
for (Walk t224189(({ const Value t224191 = get(get(self, NM(3304), SITE(141147)), NM(258), SITE(141148)); truthy(t224191) ? t224191 : Value(array()); })); t224189.next();) { const Value t224190 = listOf(t224189.now()); Value p_91630 = element(t224190, 0.0); Value c3_91631 = element(t224190, 1.0); Value a2_91632 = element(t224190, 2.0);
(void)({ const Value t224192 = self; ({ const Value t224193[] = {({ const Value t224194 = p_91630; ({ const Value t224195[] = {Value(function(w15614, "", 2, {self}, 2))}; invoke(t224194, NM(16), SITE(141149), t224195, uint32_t(1)); }); }), Value((1.1 + (({ Value t224196 = element(p_91630, 0.0); Jhypot(num(t224196), num(element(p_91630, 2.0))); }) * 0.006))), c3_91631, Value((num(a2_91632) * num(get(get(self, NM(3304), SITE(141150)), NM(203), SITE(141151)))))}; invoke(t224192, NM(826), SITE(141152), t224193, uint32_t(4)); }); });
}
if (truthy(get(st4_91490, NM(790), SITE(141153)))) {
(void)({ const Value t224197 = get(self, NM(979), SITE(141154)); ({ const Value t224198[] = {self, K_91524, L3_91525, time_91498}; invoke(t224197, NM(314), SITE(141155), t224198, uint32_t(4)); }); });
}
(void)({ const Value t224199 = g_91495; ({ const Value t224200[] = {Value(false)}; invoke(t224199, NM(1675), SITE(141156), t224200, uint32_t(1)); }); });
(void)({ const Value t224201 = g_91495; ({ const Value t224202[] = {get(g_91495, NM(3234), SITE(141157)), get(g_91495, NM(3279), SITE(141158))}; invoke(t224201, NM(3280), SITE(141159), t224202, uint32_t(2)); }); });
(void)({ const Value t224203 = gl_91494; ({ const Value t224204[] = {TX(13403)}; invoke(t224203, NM(599), SITE(141160), t224204, uint32_t(1)); }); });
(void)({ const Value t224205 = g_91495; ({ const Value t224206[] = {element(get(get(get(get(gl_91494, NM(221), SITE(141161)), NM(314), SITE(141162)), NM(853), SITE(141163)), NM(53), SITE(141164)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224205, NM(1676), SITE(141165), t224206, uint32_t(4)); }); });
(void)({ const Value t224207 = gl_91494; ({ const Value t224208[] = {TX(13403), get(self, NM(3316), SITE(141166)), get(self, NM(3319), SITE(141167))}; invoke(t224207, NM(790), SITE(141168), t224208, uint32_t(3)); }); });
(void)({ const Value t224209 = g_91495; ({ const Value t224210[] = {Value(true)}; invoke(t224209, NM(1675), SITE(141169), t224210, uint32_t(1)); }); });
(void)({ const Value t224211 = g_91495; ({ const Value t224212[] = {get(g_91495, NM(3234), SITE(141170)), get(g_91495, NM(3235), SITE(141171))}; invoke(t224211, NM(3280), SITE(141172), t224212, uint32_t(2)); }); });
(void)({ const Value t224213 = self; ({ const Value t224214[] = {gl_91494, g_91495, made(SHAPE(2166), {v_91563, f3_91522, w_91491, h4_91492, Value(yh_91541), Value(gr_91511), up6_91510, Value((num(get(me_91507, NM(95), SITE(141173))) - num(yaw_91523))), ({ const Value t224216 = ({ const bool t224215 = !cock_91501; !t224215 ? Value(t224215) : get(st4_91490, NM(790), SITE(141174)); }); !truthy(t224216) ? t224216 : get(get(self, NM(979), SITE(141175)), NM(846), SITE(141176)); }), ({ const bool t224217 = hood_91502; !t224217 ? Value(t224217) : hd_91504->v; }), K_91524, L3_91525})}; invoke(t224213, NM(336), SITE(141177), t224214, uint32_t(3)); }); });
if (truthy(({ const Value t224222 = ({ const Value t224221 = ({ Value t224219; t224219 = ({ const Value t224220 = get(W8_91497, NM(1746), SITE(141178)); if (t224220.none()) goto L224218; get(t224220, NM(249), SITE(141179)); }); L224218: t224219; }); !truthy(t224221) ? t224221 : Value(in__91503); }); !truthy(t224222) ? t224222 : get(st4_91490, NM(790), SITE(141180)); }))) {
(void)({ const Value t224223 = self; ({ const Value t224224[] = {TX(8751), Value(function(w15615, "", 0, {gl_91494, g_91495, s2_91493, me_91507, Value(hood_91502), Value(reinterpret_cast<uint64_t>(hd_91504), 0), Value(cock_91501), off3_91514, f3_91522, h4_91492, self}, 2))}; invoke(t224223, NM(301), SITE(141181), t224224, uint32_t(2)); }); });
}
if (truthy(get(W8_91497, NM(92), SITE(141182)))) {
{
(void)f4223(self, st4_91490, lit6_91533);
if (!in__91503) {
(void)f4226(self, st4_91490, lit6_91533);
}
}
}
for (Walk t224225(({ const Value t224227 = get(st4_91490, NM(3344), SITE(141183)); truthy(t224227) ? t224227 : Value(array()); })); t224225.next();) { const Value t224226 = listOf(t224225.now()); Value w2_91635 = element(t224226, 0.0); Value q2_91636 = element(t224226, 1.0);
{
(void)({ const Value t224228 = w2_91635; ({ const Value t224229[] = {self, q2_91636, time_91498, Value(in__91503)}; invoke(t224228, NM(806), SITE(141184), t224229, uint32_t(4)); }); });
if (!cock_91501) {
(void)({ const Value t224230 = w2_91635; ({ const Value t224231[] = {self, q2_91636, lit6_91533}; invoke(t224230, NM(569), SITE(141185), t224231, uint32_t(3)); }); });
}
}
}
(void)({ const Value t224232 = g_91495; ({ const Value t224233[] = {null}; invoke(t224232, NM(3225), SITE(141186), t224233, uint32_t(1)); }); });
(void)({ Value t224235; t224235 = ({ const Value t224236 = g_91495; const Value t224237 = get(t224236, NM(3350), SITE(141187)); if (t224237.none()) goto L224234; ({ const Value t224238[] = {get(g_91495, NM(3218), SITE(141188)), listed({get(g_91495, NM(3351), SITE(141189)), get(g_91495, NM(3352), SITE(141190))})}; call(t224237, t224236, t224238, uint32_t(2)); }); }); L224234: t224235; });
(void)({ Value t224241 = get(self, NM(631), SITE(141193)); ({ const Value t224240 = add(({ const Value t224239 = get(get(self, NM(631), SITE(141191)), NM(983), SITE(141192)); truthy(t224239) ? t224239 : Value(0.0); }), Value(1.0)); set(t224241, NM(983), t224240, SITE(141194)); t224240; }); });
if (truthy(({ const Value t224242 = get(st4_91490, NM(276), SITE(141195)); truthy(t224242) ? t224242 : Value(less(get(st4_91490, NM(609), SITE(141196)), Value(0.001), 2)); }))) {
(void)({ const Value t224243 = g_91495; invoke(t224243, NM(2622), SITE(141197), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t224244 = c2_91488; invoke(t224244, NM(31), SITE(141198), nullptr, uint32_t(0)); });
if (({ Value t224245 = get(st4_91490, NM(609), SITE(141199)); !equal(t224245, ({ 0.0; undefined; })); })) {
(void)({ const Value t224246 = get(st4_91490, NM(609), SITE(141200)); set(c2_91488, NM(45), t224246, SITE(141201)); t224246; });
}
(void)({ const bool t224247 = true; set(c2_91488, NM(1155), Value(t224247), SITE(141202)); t224247; });
if (truthy(get(self, NM(12), SITE(141203)))) {
{
(void)({ const Value t224248 = c2_91488; ({ const Value t224249[] = {add(Value((2.0 * num(get(box10_91489, NM(7), SITE(141204))))), w_91491), Value(0.0)}; invoke(t224248, NM(180), SITE(141205), t224249, uint32_t(2)); }); });
(void)({ const Value t224250 = c2_91488; ({ const Value t224251[] = {Value((-1.0)), Value(1.0)}; invoke(t224250, NM(155), SITE(141206), t224251, uint32_t(2)); }); });
}
}
(void)({ const Value t224252 = c2_91488; ({ const Value t224253[] = {get(self, NM(631), SITE(141207)), get(box10_91489, NM(7), SITE(141208)), get(box10_91489, NM(8), SITE(141209)), w_91491, h4_91492}; invoke(t224252, NM(46), SITE(141210), t224253, uint32_t(5)); }); });
(void)({ const Value t224254 = c2_91488; invoke(t224254, NM(38), SITE(141211), nullptr, uint32_t(0)); });
}
}
Value mixc16_91565 = get(K_91524, NM(234), SITE(141212));
if ((cock_91501 && (!truthy(get(self, NM(555), SITE(141213))) || (Jmod(num(get(self, NM(115), SITE(141214))), 20.0) == 0.0)))) {
(void)({ const Value t224257 = ({ const Value t224255 = self; ({ const Value t224256[] = {K_91524, L3_91525, s2_91493, tar__91529, visible_91530}; invoke(t224255, NM(3353), SITE(141215), t224256, uint32_t(5)); }); }); set(self, NM(555), t224257, SITE(141216)); t224257; });
}
if (cock_91501) {
(void)({ Value t224259 = get(self, NM(555), SITE(141218)); ({ const Value t224258 = (truthy(get(st4_91490, NM(790), SITE(141217))) ? f4664(self, K_91524, s2_91493, st4_91490) : null); set(t224259, NM(790), t224258, SITE(141219)); t224258; }); });
}
return made(SHAPE(2167), {here3_91526, (cock_91501 ? get(self, NM(555), SITE(141220)) : null), get(K_91524, NM(332), SITE(141221)), Value((num(w_91491) / 2.0)), Value((num(h4_91492) * 0.8)), Value((num(f3_91522) / num(back5_91505))), Value(false), null, L3_91525, Value(({ Value t224260 = get(K_91524, NM(1314), SITE(141222)); Jmax(num(t224260), num(get(K_91524, NM(1373), SITE(141223)))); })), get(K_91524, NM(1372), SITE(141224)), Value(function(w15616, "tone", 1, {}, 2)), TX(294), f3_91522, Value(yh_91541), Value(hy2_91521), get(gl_91494, NM(2625), SITE(141225)), mixc16_91565});
}
// w 134481
double f15618(double i_91653, Value L3_91641) { 
return Jmin(1.0, num(({ const Value t224401 = L3_91641; ({ const Value t224402[] = {Value(((i_91653 + 0.5) / 6.0)), Value(0.55)}; invoke(t224401, NM(269), SITE(141347), t224402, uint32_t(2)); }); })));
}
// function 135001
Value w15684(const Call& c) { (void)c;     const Value t225323 = listOf(c[0]); Value u_92086 = element(t225323, 0.0); Value v_92087 = element(t225323, 1.0); Value c2_92088 = element(t225323, 2.0); 
return listed({Value((num(u_92086) - 4.6)), v_92087, c2_92088});
}
// U 135008
Value w15686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92092 = c[0]; Value k_92093 = c[1]; 
Value q2_92094 = get(self, NM(554), SITE(142069)); const Value t225325 = listOf(get(q2_92094, NM(188), SITE(142070))); Value uf_92095 = element(t225325, 0.0); Value vf_92096 = element(t225325, 1.0); const Value t225326 = listOf(get(q2_92094, NM(13), SITE(142071))); Value ut_92097 = element(t225326, 0.0); Value vt_92098 = element(t225326, 1.0); const Value t225328 = listOf(({ const Value t225327 = get(q2_92094, NM(299), SITE(142072)); truthy(t225327) ? t225327 : listed({Value(9.0), Value(12.0)}); })); Value wf_92099 = element(t225328, 0.0); Value wt_92100 = element(t225328, 1.0);
return listed({Value(({ Value t225334 = ({ Value t225332 = ({ const Value t225329[] = {uf_92095, ut_92097, t_92092}; call(G.mix11_4125, undefined, t225329, uint32_t(3)); }); add(t225332, Value(({ Value t225331 = ({ const Value t225330[] = {wf_92099, wt_92100, t_92092}; call(G.mix11_4125, undefined, t225330, uint32_t(3)); }); (num(t225331) * (0.3 + (0.7 * num(k_92093)))); }))); }); (num(t225334) - (num(({ const Value t225333 = get(q2_92094, NM(1799), SITE(142073)); truthy(t225333) ? t225333 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_92092)))))); })), add(vf_92096, Value(((num(vt_92098) - num(vf_92096)) * num(t_92092))))});
}
// base10 135014
Value w15688(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_92103 = c.fn->held_()[0];  Value u_92116 = c[0]; 
return Value((num(({ const Value t225386 = self; ({ const Value t225387[] = {Value(Jmax(num(uf_92103), num(u_92116)))}; invoke(t225386, NM(13), SITE(142100), t225387, uint32_t(1)); }); })) - 0.7));
}
// door 135928
Value w15757(const Call& c) { (void)c;     Value D9_92372 = c[0]; 
(void)({ const Value t226578 = D9_92372; ({ const Value t226579[] = {TX(13598), Value(0.45), TX(1424), Value(0.75)}; invoke(t226578, NM(183), SITE(142700), t226579, uint32_t(4)); }); });
for (Walk t226580(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t226580.next();) { Value h4_92373 = t226580.now();
{
(void)({ const Value t226581 = D9_92372; ({ const Value t226582[] = {listed({listed({Value(8.0), h4_92373}), listed({Value(60.0), h4_92373})}), Value(0.4), TX(1424), Value(0.6)}; invoke(t226581, NM(183), SITE(142701), t226582, uint32_t(4)); }); });
(void)({ const Value t226583 = D9_92372; ({ const Value t226584[] = {listed({listed({Value(8.0), add(h4_92373, Value(0.5))}), listed({Value(60.0), add(h4_92373, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t226583, NM(183), SITE(142702), t226584, uint32_t(4)); }); });
}
}
(void)({ const Value t226585 = D9_92372; ({ const Value t226586[] = {({ const Value t226587 = D9_92372; ({ const Value t226588[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t226587, NM(82), SITE(142703), t226588, uint32_t(5)); }); }), TX(1424)}; invoke(t226585, NM(181), SITE(142704), t226586, uint32_t(2)); }); });
(void)({ const Value t226589 = D9_92372; ({ const Value t226590[] = {({ const Value t226591 = D9_92372; ({ const Value t226592[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t226591, NM(82), SITE(142705), t226592, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t226589, NM(181), SITE(142706), t226590, uint32_t(4)); }); });
(void)({ const Value t226593 = D9_92372; ({ const Value t226594[] = {TX(13599), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226593, NM(181), SITE(142707), t226594, uint32_t(4)); }); });
(void)({ const Value t226595 = D9_92372; ({ const Value t226596[] = {TX(13600), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t226595, NM(183), SITE(142708), t226596, uint32_t(5)); }); });
(void)({ const Value t226597 = D9_92372; ({ const Value t226598[] = {TX(13601), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t226597, NM(181), SITE(142709), t226598, uint32_t(4)); }); });
(void)({ const Value t226599 = D9_92372; ({ const Value t226600[] = {TX(13602), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t226599, NM(183), SITE(142710), t226600, uint32_t(5)); }); });
return undefined;
}
// layers 136752
Value w15822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W8_92564 = c[0]; Value H6_92565 = c[1]; Value k_92566 = c[2]; Value hy2_92567 = c[3]; Value i_92568 = c[4]; Value paint4_92569 = c[5]; Value L3_92570 = c[6]; Value own8_92571 = c[7]; Value t227490 = c[8]; if (t227490.undef()) t227490 = Value((num(W8_92564) / 2.0)); Value cx_92572 = t227490; Value t227491 = c[9]; if (t227491.undef()) t227491 = get(self, NM(533), SITE(143177)); Value back5_92573 = t227491; Value t227492 = c[10]; if (t227492.undef()) t227492 = get(self, NM(206), SITE(143178)); Value rim4_92574 = t227492; Value t227493 = c[11]; if (t227493.undef()) t227493 = get(self, NM(3394), SITE(143179)); Value behind6_92575 = t227493; 
Value E2_92576 = element(G.ENDS_3971, i_92568); Value C5_92577 = get(E2_92576, NM(1451), SITE(143180)); Value drawn2_92578 = (truthy(get(C5_92577, NM(3395), SITE(143181))) ? ({ Obj* t227494 = object(2); copyInto(t227494, C5_92577); t227494->put(NM(84), TX(9)); Value{t227494}; }) : C5_92577); Value f3_92579 = ({ const Value t227495 = self; ({ const Value t227496[] = {L3_92570}; invoke(t227495, NM(284), SITE(143182), t227496, uint32_t(1)); }); }); Value out10_92580 = Value(function(w15823, "out10", 1, {L3_92570}, 2)); const Value t227500 = listOf((truthy(lengthOf(G.COLOUR_3973, SITE(143188))) ? listed({({ const Value t227497[] = {get(paint4_92569, NM(128), SITE(143183))}; call(G.hex10_4155, undefined, t227497, uint32_t(1)); }), (truthy(get(paint4_92569, NM(13), SITE(143187))) ? ({ const Value t227498[] = {get(paint4_92569, NM(13), SITE(143184))}; call(G.hex10_4155, undefined, t227498, uint32_t(1)); }) : (truthy(get(paint4_92569, NM(497), SITE(143186))) ? ({ const Value t227499[] = {get(paint4_92569, NM(497), SITE(143185))}; call(G.hex10_4155, undefined, t227499, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_92581 = element(t227500, 0.0); Value trim_92582 = element(t227500, 1.0); Value o_92583 = made(SHAPE(2179), {body3_92581, trim_92582, behind6_92575, Value(array())});
if (equal(back5_92573, get(self, NM(533), SITE(143189)))) {
(void)({ const Value t227501 = get(o_92583, NM(2289), SITE(143190)); set(self, NM(2289), t227501, SITE(143191)); t227501; });
}
(void)({ const Value t227502 = W8_92564; set(back5_92573, NM(27), t227502, SITE(143192)); t227502; });
(void)({ const Value t227503 = H6_92565; set(back5_92573, NM(40), t227503, SITE(143193)); t227503; });
Value c2_92584 = ({ const Value t227504[] = {back5_92573}; call(G.blank2_4154, undefined, t227504, uint32_t(1)); });
(void)({ const Value t227505 = c2_92584; ({ const Value t227506[] = {(truthy(get(C5_92577, NM(3395), SITE(143194))) ? Value((-num(k_92566))) : k_92566), Value(0.0), Value(0.0), Value((-num(k_92566))), cx_92572, hy2_92567}; invoke(t227505, NM(1039), SITE(143195), t227506, uint32_t(6)); }); });
Value tall2_92585 = ({ const Value t227507[] = {made(SHAPE(534), {W8_92564, H6_92565})}; call(G.upright2_4156, undefined, t227507, uint32_t(1)); }); Value P14_92586 = ({ const Value t227508[] = {c2_92584, o_92583, f3_92579}; construct(G.Tinted_4164, t227508, uint32_t(3)); }); Value O2_92587 = ({ const Value t227509[] = {c2_92584, o_92583, out10_92580}; construct(G.Tinted_4164, t227509, uint32_t(3)); }); Value S37_92588 = (truthy(get(E2_92576, NM(637), SITE(143196))) ? null : f4685(i_92568, drawn2_92578, P14_92586, O2_92587));
if (truthy(get(self, NM(1117), SITE(143197)))) {
{
(void)({ const Value t227510 = c2_92584; invoke(t227510, NM(31), SITE(143198), nullptr, uint32_t(0)); });
(void)({ const Value t227511 = c2_92584; ({ const Value t227512[] = {Value(0.0), Value((-num(get(self, NM(1117), SITE(143199)))))}; invoke(t227511, NM(180), SITE(143200), t227512, uint32_t(2)); }); });
}
}
(void)({ const Value t227513 = c2_92584; invoke(t227513, NM(31), SITE(143201), nullptr, uint32_t(0)); });
(void)({ Value t227515; t227515 = ({ const Value t227516 = S37_92588; if (t227516.none()) goto L227514; ({ const Value t227517[] = {c2_92584, TX(1109)}; invoke(t227516, NM(290), SITE(143202), t227517, uint32_t(2)); }); }); L227514: t227515; });
if (truthy(get(C5_92577, NM(2215), SITE(143203)))) {
{
(void)({ const bool t227518 = !truthy(get(E2_92576, NM(637), SITE(143204))); set(O2_92587, NM(1166), Value(t227518), SITE(143205)); t227518; });
(void)({ const Value t227519 = C5_92577; ({ const Value t227520[] = {O2_92587}; invoke(t227519, NM(2215), SITE(143206), t227520, uint32_t(1)); }); });
(void)({ const bool t227521 = false; set(O2_92587, NM(1166), Value(t227521), SITE(143207)); t227521; });
}
}
(void)f4626(O2_92587, get(own8_92571, NM(929), SITE(143208)));
(void)({ const Value t227522 = c2_92584; invoke(t227522, NM(38), SITE(143209), nullptr, uint32_t(0)); });
if (!truthy(get(E2_92576, NM(637), SITE(143210)))) {
(void)({ const Value t227523 = P14_92586; ({ const Value t227524[] = {TX(13713), TX(1424)}; invoke(t227523, NM(181), SITE(143211), t227524, uint32_t(2)); }); });
}
(void)({ const Value t227525 = c2_92584; invoke(t227525, NM(31), SITE(143212), nullptr, uint32_t(0)); });
(void)({ Value t227527; t227527 = ({ const Value t227528 = S37_92588; if (t227528.none()) goto L227526; ({ const Value t227529[] = {c2_92584, TX(13714)}; invoke(t227528, NM(290), SITE(143213), t227529, uint32_t(2)); }); }); L227526: t227527; });
{
Value up6_92592 = (truthy(({ const Value t227533 = ({ const Value t227531 = G.OWN7_4159; ({ const Value t227532[] = {i_92568}; invoke(t227531, NM(57), SITE(143214), t227532, uint32_t(1)); }); }); truthy(t227533) ? t227533 : get(E2_92576, NM(637), SITE(143215)); })) ? (truthy(tall2_92585) ? ({ const Value t227530 = element(G.TOP8_4160, i_92568); !t227530.none() ? t227530 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t227534 = c2_92584; invoke(t227534, NM(159), SITE(143216), nullptr, uint32_t(0)); });
(void)({ const Value t227535 = c2_92584; ({ const Value t227536[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_92592)}; invoke(t227535, NM(214), SITE(143217), t227536, uint32_t(4)); }); });
(void)({ const Value t227537 = c2_92584; invoke(t227537, NM(290), SITE(143218), nullptr, uint32_t(0)); });
}
(void)({ const Value t227538 = C5_92577; ({ const Value t227539[] = {P14_92586}; invoke(t227538, NM(955), SITE(143219), t227539, uint32_t(1)); }); });
(void)({ const Value t227540 = c2_92584; invoke(t227540, NM(38), SITE(143220), nullptr, uint32_t(0)); });
if (truthy(get(E2_92576, NM(637), SITE(143221)))) {
(void)({ const Value t227541[] = {P14_92586, i_92568}; call(G.seatOf_4166, undefined, t227541, uint32_t(2)); });
} else {
(void)({ const Value t227542[] = {P14_92586, i_92568, C5_92577}; call(G.foot5_4165, undefined, t227542, uint32_t(3)); });
}
(void)({ Value t227544; t227544 = ({ const Value t227545 = S37_92588; if (t227545.none()) goto L227543; ({ const Value t227546[] = {tall2_92585}; invoke(t227545, NM(307), SITE(143222), t227546, uint32_t(1)); }); }); L227543: t227544; });
if (truthy(get(self, NM(1117), SITE(143223)))) {
(void)({ const Value t227547 = c2_92584; invoke(t227547, NM(38), SITE(143224), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_92585) && !truthy(get(E2_92576, NM(637), SITE(143225)))) && !truthy(({ Value t227549; t227549 = ({ const Value t227550 = element(G.ART_1315, i_92568); if (t227550.none()) goto L227548; get(t227550, NM(371), SITE(143226)); }); L227548: t227549; }))) && !truthy(get(C5_92577, NM(371), SITE(143227))))) {
(void)({ double t227551 = (num(hy2_92567) / num(k_92566)); f4692(P14_92586, i_92568, t227551, get(drawn2_92578, NM(84), SITE(143228))); });
}
(void)({ const Value t227552 = c2_92584; ({ const Value t227553[] = {k_92566, Value(0.0), Value(0.0), k_92566, cx_92572, hy2_92567}; invoke(t227552, NM(1039), SITE(143229), t227553, uint32_t(6)); }); });
(void)({ const Value t227554 = get(self, NM(2130), SITE(143230)); ({ const Value t227555[] = {c2_92584, get(own8_92571, NM(314), SITE(143231)), ({ const Value t227556[] = {i_92568, C5_92577}; call(G.chief_194, undefined, t227556, uint32_t(2)); })}; invoke(t227554, NM(259), SITE(143232), t227555, uint32_t(3)); }); });
(void)({ const Value t227557 = get(self, NM(2130), SITE(143233)); ({ const Value t227558[] = {c2_92584, ({ Obj* t227559 = object(3); t227559->put(NM(284), f3_92579); t227559->put(NM(135), k_92566); copyInto(t227559, own8_92571); Value{t227559}; })}; invoke(t227557, NM(267), SITE(143234), t227558, uint32_t(2)); }); });
(void)({ const Value t227560 = c2_92584; invoke(t227560, NM(38), SITE(143235), nullptr, uint32_t(0)); });
double R3_92589 = ({ const double t227561 = std::ceil((num((truthy(get(E2_92576, NM(637), SITE(143238))) ? Value(92.0) : add(get(get(C5_92577, NM(539), SITE(143236)), NM(126), SITE(143237)), Value(3.0)))) * num(k_92566))); set(self, NM(90), Value(t227561), SITE(143239)); t227561; });
(void)({ const double t227563 = ({ const double t227562 = (R3_92589 * 2.0); set(rim4_92574, NM(40), Value(t227562), SITE(143240)); t227562; }); set(rim4_92574, NM(27), Value(t227563), SITE(143241)); t227563; });
Value r_92590 = ({ const Value t227564[] = {rim4_92574}; call(G.blank2_4154, undefined, t227564, uint32_t(1)); });
(void)({ const Value t227565 = r_92590; ({ const Value t227566[] = {k_92566, Value(0.0), Value(0.0), Value((-num(k_92566))), Value(R3_92589), Value(R3_92589)}; invoke(t227565, NM(1039), SITE(143242), t227566, uint32_t(6)); }); });
(void)({ const bool t227567 = true; set(o_92583, NM(839), Value(t227567), SITE(143243)); t227567; });
(void)({ const Value t227568 = get(C5_92577, NM(539), SITE(143244)); ({ const Value t227569[] = {({ const Value t227570[] = {r_92590, o_92583, f3_92579}; construct(G.Tinted_4164, t227570, uint32_t(3)); })}; invoke(t227568, NM(307), SITE(143245), t227569, uint32_t(1)); }); });
(void)({ const Value t227571 = r_92590; invoke(t227571, NM(38), SITE(143246), nullptr, uint32_t(0)); });
return undefined;
}
// ease8 137380
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value x_92804 = c[0]; Value a2_92805 = c[1]; Value b_92806 = c[2]; 
(void)(x_92804 = ({ const Value t228199[] = {Value(({ double t228200 = (num(x_92804) - num(a2_92805)); (t228200 / (num(b_92806) - num(a2_92805))); }))}; call(G.clamp17_4192, undefined, t228199, uint32_t(1)); }));
return Value(({ double t228202 = ({ Value t228201 = x_92804; (num(t228201) * num(x_92804)); }); (t228202 * (3.0 - (2.0 * num(x_92804)))); }));
}
// billow2 138351
Value w15948(const Call& c) { Globals& G = *now_; (void)c;     Value ty_93132 = c[0]; Value n3_93133 = c[1]; Value t228890 = c[2]; if (t228890.undef()) t228890 = element(element(G.SM_3470, ty_93132), 0.0); Value col_93134 = t228890; 
Value kind3_93135 = add(Value((num(ty_93132) * 4.0)), n3_93133); Value key7_93136 = add(kind3_93135, col_93134);
if (isIn(key7_93136, G.BILLOWS_4268)) {
return element(G.BILLOWS_4268, key7_93136);
}
if (((G.held3_4269 = (G.held3_4269 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4268 = Value(object()));
(void)(G.held3_4269 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t228891 = null; put(G.BILLOWS_4268, key7_93136, t228891); t228891; });
}
Value c2_93137 = ({ const Value t228892 = global(NM(5), SITE(144249)); ({ const Value t228893[] = {TX(18)}; invoke(t228892, NM(39), SITE(144250), t228893, uint32_t(1)); }); }); Value g_93138 = ({ const Value t228894 = c2_93137; ({ const Value t228895[] = {TX(19)}; invoke(t228894, NM(41), SITE(144251), t228895, uint32_t(1)); }); }); Value h4_93139 = ({ const Value t228896[] = {({ const Value t228897 = col_93134; ({ const Value t228898[] = {Value(1.0)}; invoke(t228897, NM(211), SITE(144253), t228898, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1106), SITE(144252)), undefined, t228896, uint32_t(2)); }); Value rgb10_93140 = listed({Value(double(i32(num(h4_93139)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_93139)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_93139)) & i32(255.0)))});
(void)({ const double t228900 = ({ const double t228899 = 96.0; set(c2_93137, NM(40), Value(t228899), SITE(144254)); t228899; }); set(c2_93137, NM(27), Value(t228900), SITE(144255)); t228900; });
Box* q2_93141 = box(Value(((num(kind3_93135) * 7.13) + 1.0)));

{ double i_93143 = 0.0;
for (; (i_93143 < 9.0); (i_93143 = (i_93143 + 1.0))) {
{
double a2_93144 = ({ double t228902 = (i_93143 * 2.4); (t228902 + f15949(q2_93141)); }); double d_93145 = (truthy(i_93143) ? (12.0 + (13.0 * f15949(q2_93141))) : 0.0); double X_93146 = (48.0 + (std::cos(a2_93144) * d_93145)); double Y_93147 = (48.0 + (std::sin(a2_93144) * d_93145)); double R3_93148 = (truthy(i_93143) ? (13.0 + (9.0 * f15949(q2_93141))) : 27.0); double up6_93149 = (1.0 + (0.14 * (f15949(q2_93141) - 0.5))); Value G16_93150 = ({ const Value t228903 = g_93138; ({ const Value t228904[] = {Value(X_93146), Value(Y_93147), Value(0.0), Value(X_93146), Value(Y_93147), Value(R3_93148)}; invoke(t228903, NM(42), SITE(144256), t228904, uint32_t(6)); }); }); Value t_93151 = ({ const Value t228907 = ({ const Value t228905 = rgb10_93140; ({ const Value t228906[] = {Value(function(w15950, "", 1, {Value(up6_93149)}, 2))}; invoke(t228905, NM(16), SITE(144257), t228906, uint32_t(1)); }); }); invoke(t228907, NM(17), SITE(144258), nullptr, uint32_t(0)); });
for (Walk t228908(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t228908.next();) { const Value t228909 = listOf(t228908.now()); Value p_93153 = element(t228909, 0.0); Value o_93154 = element(t228909, 1.0);
(void)({ const Value t228910 = G16_93150; ({ const Value t228911[] = {p_93153, glue({TX(85), t_93151, TX(1), o_93154, TX(21)})}; invoke(t228910, NM(43), SITE(144259), t228911, uint32_t(2)); }); });
}
(void)({ const Value t228912 = G16_93150; set(g_93138, NM(25), t228912, SITE(144260)); t228912; });
(void)({ const Value t228913 = g_93138; ({ const Value t228914[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t228913, NM(44), SITE(144261), t228914, uint32_t(4)); }); });
}
} }
return ({ const Value t228915 = c2_93137; put(G.BILLOWS_4268, key7_93136, t228915); t228915; });
}
// wreck 139520
Value w16020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93664 = c[0]; Value ox_93665 = c[1]; Value y_93666 = c[2]; Value k_93667 = c[3]; Value c2_93668 = c[4]; Value o_93669 = c[5]; 
if (less(get(c2_93668, NM(122), SITE(146028)), Value(2.6), 0)) {
{
(void)({ const Value t230948 = self; ({ const Value t230949[] = {x_93664, ox_93665, y_93666, k_93667, c2_93668, o_93669}; invoke(t230948, NM(1829), SITE(146029), t230949, uint32_t(6)); }); });
return undefined;
}
}
Value g_93670 = get(self, NM(3159), SITE(146030)); Value q2_93671 = ({ const Value t230951 = get(({ const Value t230950 = x_93664; invoke(t230950, NM(215), SITE(146031), nullptr, uint32_t(0)); }), NM(95), SITE(146032)); truthy(t230951) ? t230951 : Value(1.0); }); double W8_93672 = std::ceil(((({ Value t230952 = get(g_93670, NM(532), SITE(146033)); (num(t230952) - num(get(g_93670, NM(534), SITE(146034)))); }) + 1.0) * num(k_93667))); double H6_93673 = std::ceil((num(add(get(g_93670, NM(428), SITE(146035)), Value(1.0))) * num(k_93667)));
Value p_93674 = get(self, NM(2572), SITE(146036));
if (!truthy(p_93674)) {
{
(void)(p_93674 = ({ const Value t230955 = ({ const Value t230953 = global(NM(5), SITE(146037)); ({ const Value t230954[] = {TX(18)}; invoke(t230953, NM(39), SITE(146038), t230954, uint32_t(1)); }); }); set(self, NM(2572), t230955, SITE(146039)); t230955; }));
(void)({ const double t230956 = 0.0; set(p_93674, NM(135), Value(t230956), SITE(146040)); t230956; });
}
}
if ((((std::fabs(((num(get(p_93674, NM(135), SITE(146041))) / num(k_93667)) - 1.0)) > 0.004) || !equal(get(p_93674, NM(554), SITE(146042)), q2_93671)) || !equal(get(p_93674, NM(302), SITE(146043)), c2_93668))) {
{
(void)({ Value t230958 = p_93674; ({ const double t230957 = (W8_93672 * num(q2_93671)); set(t230958, NM(27), Value(t230957), SITE(146044)); t230957; }); });
(void)({ Value t230960 = p_93674; ({ const double t230959 = (H6_93673 * num(q2_93671)); set(t230960, NM(40), Value(t230959), SITE(146045)); t230959; }); });
(void)({ const Value t230961 = k_93667; set(p_93674, NM(135), t230961, SITE(146046)); t230961; });
(void)({ const Value t230962 = q2_93671; set(p_93674, NM(554), t230962, SITE(146047)); t230962; });
(void)({ const Value t230963 = c2_93668; set(p_93674, NM(302), t230963, SITE(146048)); t230963; });
Value z_93675 = ({ const Value t230964 = p_93674; ({ const Value t230965[] = {TX(19)}; invoke(t230964, NM(41), SITE(146049), t230965, uint32_t(1)); }); });
(void)({ const Value t230966 = z_93675; ({ const Value t230967[] = {q2_93671, q2_93671}; invoke(t230966, NM(155), SITE(146050), t230967, uint32_t(2)); }); });
(void)({ const Value t230968 = self; ({ const Value t230969[] = {z_93675, Value(((0.5 - num(get(g_93670, NM(534), SITE(146051)))) * num(k_93667))), Value((H6_93673 - 4.0)), k_93667, c2_93668, o_93669}; invoke(t230968, NM(1829), SITE(146052), t230969, uint32_t(6)); }); });
}
}
(void)({ const Value t230970 = x_93664; ({ const Value t230971[] = {p_93674, Value((Jround(((num(ox_93665) - ((0.5 - num(get(g_93670, NM(534), SITE(146053)))) * num(k_93667))) * num(q2_93671))) / num(q2_93671))), Value((Jround((((num(y_93666) - H6_93673) + 4.0) * num(q2_93671))) / num(q2_93671))), Value((num(get(p_93674, NM(27), SITE(146054))) / num(q2_93671))), Value((num(get(p_93674, NM(40), SITE(146055))) / num(q2_93671)))}; invoke(t230970, NM(46), SITE(146056), t230971, uint32_t(5)); }); });
return undefined;
}
// T4 139732
Value f16030(Value p_93806, Value ox_93788, Value k_93790, Value y_93789, Box* m3_93799) { 
Value X_93807 = add(ox_93788, Value((num(element(p_93806, 0.0)) * num(k_93790)))); double Y_93808 = (num(y_93789) - (num(element(p_93806, 1.0)) * num(k_93790)));
return listed({({ double t231300 = ({ double t231299 = (num(element(m3_93799->v, 0.0)) * num(X_93807)); (t231299 + (num(element(m3_93799->v, 2.0)) * Y_93808)); }); add(Value(t231300), element(m3_93799->v, 4.0)); }), ({ double t231302 = ({ double t231301 = (num(element(m3_93799->v, 1.0)) * num(X_93807)); (t231301 + (num(element(m3_93799->v, 3.0)) * Y_93808)); }); add(Value(t231302), element(m3_93799->v, 5.0)); })});
}
Value w16030(const Call& c) { (void)c; const Value ox_93788 = c.fn->held_()[0]; const Value k_93790 = c.fn->held_()[1]; const Value y_93789 = c.fn->held_()[2]; Box* m3_93799 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f16030(c[0], ox_93788, k_93790, y_93789, m3_93799)); }
// now 141965
Value w16229(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234464 = ({ const Value t234462 = get(G.D7_4338, NM(74), SITE(149327)); ({ const Value t234463[] = {Value(function(w16230, "", 1, {}, 2))}; invoke(t234462, NM(355), SITE(149328), t234463, uint32_t(1)); }); }); truthy(t234464) ? t234464 : element(get(G.D7_4338, NM(74), SITE(149329)), 0.0); });
}
// beside5 142162
Value w16254(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_95007 = c[0]; 
Value l_95008 = ({ const Value t234629[] = {({ const Value t234634 = ({ Value t234631; t234631 = ({ const Value t234632 = get(self, NM(3527), SITE(149512)); const Value t234633 = get(t234632, NM(74), SITE(149513)); if (t234633.none()) goto L234630; call(t234633, t234632, nullptr, uint32_t(0)); }); L234630: t234631; }); truthy(t234634) ? t234634 : get(get(self, NM(3527), SITE(149514)), NM(1391), SITE(149515)); }), ({ const Value t234635 = get(get(self, NM(3527), SITE(149516)), NM(1519), SITE(149517)); ({ const Value t234636[] = {TX(13839), TX(2708)}; invoke(t234635, NM(176), SITE(149518), t234636, uint32_t(2)); }); })}; call(G.row4_4328, undefined, t234629, uint32_t(2)); });
return element(l_95008, ({ Value t234640 = ({ Value t234639 = add(({ const Value t234637 = l_95008; ({ const Value t234638[] = {get(self, NM(110), SITE(149519))}; invoke(t234637, NM(357), SITE(149520), t234638, uint32_t(1)); }); }), d_95007); add(t234639, lengthOf(l_95008, SITE(149521))); }); Jmod(num(t234640), num(lengthOf(l_95008, SITE(149522)))); }));
}
// at10 142508
Value w16302(const Call& c) { (void)c;     Value g_95133 = c[0]; Value d_95134 = c[1]; 
Value k_95135 = ({ const Value t235101 = g_95133; ({ const Value t235102[] = {Value(function(w16303, "", 1, {d_95134}, 2))}; invoke(t235101, NM(500), SITE(150003), t235102, uint32_t(1)); }); });
return (less(k_95135, Value(1.0), 0) ? null : Value((num(k_95135) - ({ double t235104 = (num(element(g_95133, k_95135)) - num(d_95134)); (t235104 / Jmax(0.000001, ({ Value t235103 = element(g_95133, k_95135); (num(t235103) - num(element(g_95133, (num(k_95135) - 1.0)))); }))); }))));
}
// function 143376
Value w16378(const Call& c) { (void)c;   const Value v3_95365 = c.fn->held_()[0];  Value o_95366 = c[0]; 
return Value(equal(element(o_95366, 0.0), v3_95365));
}
// fetch 143445
Value w16388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95398 = c[0]; 
if (!truthy(({ const Value t236257 = self; invoke(t236257, NM(3630), SITE(151090), nullptr, uint32_t(0)); }))) {
return ({ const Value t236258 = global(NM(2950), SITE(151091)); ({ const Value t236259[] = {null}; invoke(t236258, NM(2951), SITE(151092), t236259, uint32_t(1)); }); });
}
Value b_95399 = ({ const Value t236260 = get(self, NM(2956), SITE(151093)); ({ const Value t236261[] = {id_95398}; invoke(t236260, NM(176), SITE(151094), t236261, uint32_t(1)); }); });
if (truthy(b_95399)) {
{
(void)({ const Value t236262 = get(self, NM(2956), SITE(151095)); ({ const Value t236263[] = {id_95398}; invoke(t236262, NM(496), SITE(151096), t236263, uint32_t(1)); }); });
(void)({ const Value t236264 = get(self, NM(2956), SITE(151097)); ({ const Value t236265[] = {id_95398, b_95399}; invoke(t236264, NM(179), SITE(151098), t236265, uint32_t(2)); }); });
return b_95399;
}
}
(void)(b_95399 = ({ const Value t236272 = ({ const Value t236270 = ({ const Value t236268 = ({ const Value t236266[] = {({ const Value t236267[] = {glue({TX(13995), id_95398, TX(13996)}), TX(13392)}; construct(global(NM(3258), SITE(151100)), t236267, uint32_t(2)); })}; call(global(NM(1208), SITE(151099)), undefined, t236266, uint32_t(1)); }); ({ const Value t236269[] = {Value(function(w16389, "", 1, {}, 2))}; invoke(t236268, NM(1219), SITE(151101), t236269, uint32_t(1)); }); }); ({ const Value t236271[] = {Value(function(w16390, "", 0, {}, 2))}; invoke(t236270, NM(2597), SITE(151102), t236271, uint32_t(1)); }); }); ({ const Value t236273[] = {Value(function(w16391, "", 1, {id_95398, self}, 2))}; invoke(t236272, NM(1219), SITE(151103), t236273, uint32_t(1)); }); }));
(void)({ const Value t236274 = get(self, NM(2956), SITE(151104)); ({ const Value t236275[] = {id_95398, b_95399}; invoke(t236274, NM(179), SITE(151105), t236275, uint32_t(2)); }); });
if (less(get(get(self, NM(2956), SITE(151106)), NM(177), SITE(151107)), Value(64.0), 1)) {
(void)({ const Value t236276 = get(self, NM(2956), SITE(151108)); ({ const Value t236277[] = {get(({ const Value t236279 = ({ const Value t236278 = get(self, NM(2956), SITE(151109)); invoke(t236278, NM(442), SITE(151110), nullptr, uint32_t(0)); }); invoke(t236279, NM(494), SITE(151111), nullptr, uint32_t(0)); }), NM(495), SITE(151112))}; invoke(t236276, NM(496), SITE(151113), t236277, uint32_t(1)); }); });
}
return b_95399;
}
// function 143765
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value e_95544 = c[0]; 
return Value((({ double t236998 = ({ Value t236995 = ({ const Value t236992[] = {e_95544, TX(1908), TX(14011)}; call(G.at12_4391, undefined, t236992, uint32_t(3)); }); (num(t236995) * num(({ Value t236994 = ({ Value t236993 = get(e_95544, NM(3665), SITE(151664)); add(t236993, get(e_95544, NM(3664), SITE(151665))); }); add(t236994, Value((0.8 * num(get(e_95544, NM(326), SITE(151666)))))); }))); }); (t236998 * num(({ const Value t236996 = e_95544; ({ const Value t236997[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t236996, NM(395), SITE(151667), t236997, uint32_t(3)); }); }))); }) * 1.5));
}
// function 143794
Value w16489(const Call& c) { Globals& G = *now_; (void)c;     Value e_95571 = c[0]; 
return Value((({ Value t237197 = ({ Value t237194 = ({ const Value t237191 = e_95571; ({ const Value t237192[] = {TX(14018)}; invoke(t237191, NM(53), SITE(151761), t237192, uint32_t(1)); }); }); add(t237194, ({ const Value t237193[] = {e_95571, TX(14019)}; call(G.at12_4391, undefined, t237193, uint32_t(2)); })); }); (num(t237197) * num(({ Value t237196 = ({ Value t237195 = get(e_95571, NM(263), SITE(151762)); add(t237195, get(e_95571, NM(3665), SITE(151763))); }); add(t237196, Value((0.2 * num(get(e_95571, NM(326), SITE(151764)))))); }))); }) * 0.7));
}
// function 143813
Value w16507(const Call& c) { Globals& G = *now_; (void)c;     Value e_95589 = c[0]; 
return Value((({ Value t237300 = ({ const Value t237297[] = {e_95589, TX(14023), TX(14024), TX(14027)}; call(G.at12_4391, undefined, t237297, uint32_t(4)); }); (num(t237300) * num(({ Value t237299 = ({ double t237298 = (0.5 * num(get(e_95589, NM(263), SITE(151808)))); add(Value(t237298), get(e_95589, NM(3665), SITE(151809))); }); add(t237299, Value((0.6 * num(get(e_95589, NM(326), SITE(151810)))))); }))); }) * 0.7));
}
// function 143814
Value w16508(const Call& c) { Globals& G = *now_; (void)c;     Value e_95590 = c[0]; 
return Value((({ Value t237305 = ({ const Value t237301[] = {e_95590, TX(14029)}; call(G.at12_4391, undefined, t237301, uint32_t(2)); }); (num(t237305) * num(({ Value t237304 = ({ Value t237303 = ({ Value t237302 = get(e_95590, NM(3665), SITE(151811)); add(t237302, Value((0.8 * num(get(e_95590, NM(326), SITE(151812)))))); }); add(t237303, Value((0.5 * num(get(e_95590, NM(3664), SITE(151813)))))); }); add(t237304, Value((0.25 * num(get(e_95590, NM(263), SITE(151814)))))); }))); }) * 0.8));
}
// function 143872
Value w16560(const Call& c) { Globals& G = *now_; (void)c;     Value e_95642 = c[0]; 
return Value((({ Value t237696 = ({ double t237690 = (0.6 * num(({ const Value t237674 = e_95642; ({ const Value t237675[] = {TX(52)}; invoke(t237674, NM(53), SITE(151983), t237675, uint32_t(1)); }); }))); add(Value(t237690), ({ const Value t237689 = ({ const Value t237686 = ({ const Value t237683 = ({ const Value t237680 = ({ const Value t237676 = e_95642; ({ const Value t237677[] = {TX(14050), Value(1400.0)}; invoke(t237676, NM(2193), SITE(151984), t237677, uint32_t(2)); }); }); truthy(t237680) ? t237680 : ({ const Value t237678 = e_95642; ({ const Value t237679[] = {TX(14051), Value(1400.0)}; invoke(t237678, NM(2193), SITE(151985), t237679, uint32_t(2)); }); }); }); truthy(t237683) ? t237683 : ({ const Value t237681 = e_95642; ({ const Value t237682[] = {TX(14052), Value(900.0)}; invoke(t237681, NM(2193), SITE(151986), t237682, uint32_t(2)); }); }); }); truthy(t237686) ? t237686 : ({ const Value t237684 = e_95642; ({ const Value t237685[] = {TX(14049), Value(1500.0)}; invoke(t237684, NM(2193), SITE(151987), t237685, uint32_t(2)); }); }); }); truthy(t237689) ? t237689 : ({ const Value t237687 = e_95642; ({ const Value t237688[] = {TX(7727), Value(900.0)}; invoke(t237687, NM(2193), SITE(151988), t237688, uint32_t(2)); }); }); })); }); (num(t237696) * ({ Value t237695 = ({ const Value t237691[] = {e_95642}; call(G.work_4394, undefined, t237691, uint32_t(1)); }); Jmax(num(t237695), ({ double t237694 = (0.5 * num(({ const Value t237692[] = {e_95642}; call(G.week_4393, undefined, t237692, uint32_t(1)); }))); (t237694 * num(({ const Value t237693[] = {e_95642, Value(5.5), Value(7.2)}; call(G.hours_4392, undefined, t237693, uint32_t(3)); }))); })); })); }) * 0.4));
}
// dry5 143928
Value w16615(const Call& c) { Globals& G = *now_; (void)c;     Value e_95699 = c[0]; 
return Value((1.0 - num(({ const Value t238080[] = {Value((num(get(e_95699, NM(103), SITE(152177))) * 4.0))}; call(G.lim3_4388, undefined, t238080, uint32_t(1)); }))));
}
// function 143962
Value w16638(const Call& c) { (void)c;     Value e_95723 = c[0]; 
return Value(1.0);
}
// function 144087
Value w16712(const Call& c) { (void)c;     Value e_95802 = c[0]; 
return Value((({ Value t238615 = ({ Value t238611 = get(e_95802, NM(326), SITE(152445)); add(t238611, Value((0.5 * num(get(e_95802, NM(3664), SITE(152446)))))); }); (num(t238615) * num(({ Value t238614 = ({ const Value t238612 = e_95802; ({ const Value t238613[] = {TX(88), TX(1903)}; invoke(t238612, NM(53), SITE(152447), t238613, uint32_t(2)); }); }); add(t238614, Value((0.5 * double(equal(get(e_95802, NM(376), SITE(152448)), TX(14027)))))); }))); }) * 0.55));
}
// sees 144241
Value w16795(const Call& c) { (void)c;   const Value S37_95901 = c.fn->held_()[0];  Value what_95904 = c[0]; Value r_95905 = c[1]; 
return ({ const Value t239313 = S37_95901; ({ const Value t239314[] = {what_95904, r_95905}; invoke(t239313, NM(3677), SITE(152883), t239314, uint32_t(2)); }); });
}
// function 145345
Value w16929(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_96411 = c.fn->held_()[0];   
(void)({ const bool t241187 = true; set(b_96411, NM(2132), Value(t241187), SITE(154665)); t241187; });
(void)({ const Value t241188 = self; ({ const Value t241189[] = {b_96411, Value(0.5)}; invoke(t241188, NM(3719), SITE(154666), t241189, uint32_t(2)); }); });
return undefined;
}
// function 146363
Value w17057(const Call& c) { (void)c;     Value a2_96903 = c[0]; Value b_96904 = c[1]; 
return Value(({ Value t242739 = element(b_96904, 1.0); (num(t242739) - num(element(a2_96903, 1.0))); }));
}
// function 146679
Value w17130(const Call& c) { (void)c;   const Value d_97083 = c.fn->held_()[0]; const Value ax2_97082 = c.fn->held_()[1];  Value __97084 = c[0]; Value n3_97085 = c[1]; 
return Value((equal(d_97083, Value(2.0)) || (equal(d_97083, Value(1.0)) ? equal(n3_97085, Value((num(lengthOf(ax2_97082, SITE(156490))) - 1.0))) : less(n3_97085, Value(Jmax(1.0, (num(lengthOf(ax2_97082, SITE(156491))) - 1.0))), 0))));
}
// function 147236
Value w17166(const Call& c) { (void)c;     Value q2_97337 = c[0]; 
return Value((({ Value t244043 = element(q2_97337, 1.0); !equal(t244043, ({ 0.0; undefined; })); }) && less(element(q2_97337, 0.0), Value(300.0), 1)));
}
// mood 147901
Value w17207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97587 = get(get(self, NM(3520), SITE(157913)), NM(102), SITE(157914));
return made(SHAPE(2381), {Value((less(h4_97587, Value(5.5), 1) && less(h4_97587, Value(17.5), 0))), Value(less(({ const Value t244923 = ({ Value t244921; t244921 = ({ const Value t244922 = get(self, NM(120), SITE(157915)); if (t244922.none()) goto L244920; get(t244922, NM(104), SITE(157916)); }); L244920: t244921; }); !t244923.none() ? t244923 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(364), SITE(157917)), NM(1290), SITE(157918)), Value(2.0), 3))});
}
// Y 148450
Value f17290(Value o_98076, Value at14_98065, Value y02_98055, Value y12_98056) { Globals& G = *now_; 
return (less(o_98076, Value((-3.7)), 0) ? ({ const Value t246033[] = {({ Value t246035 = element(at14_98065, 0.0); add(t246035, Value((({ Value t246034 = add(o_98076, Value(3.7)); (num(t246034) * (num(element(at14_98065, 0.0)) - num(y02_98055))); }) / 3.25))); }), y02_98055, y12_98056}; call(G.clamp4_222, undefined, t246033, uint32_t(3)); }) : ({ const Value t246036[] = {({ Value t246038 = element(at14_98065, 1.0); add(t246038, Value(((num(o_98076) * ({ Value t246037 = element(at14_98065, 1.0); (num(t246037) - num(element(at14_98065, 0.0))); })) / 3.7))); }), y02_98055, y12_98056}; call(G.clamp4_222, undefined, t246036, uint32_t(3)); }));
}
// out 149596
Value w17400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t247380 = ({ Value t247378; t247378 = ({ const Value t247379 = get(self, NM(873), SITE(160301)); if (t247379.none()) goto L247377; get(t247379, NM(1735), SITE(160302)); }); L247377: t247378; }); truthy(t247380) ? t247380 : null; });
}
// function 149781
Value w17412(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_98597 = c[0]; 
return ({ const Value t247759 = get(get(self, NM(3527), SITE(160764)), NM(1519), SITE(160765)); ({ const Value t247760[] = {TX(14109), h4_98597}; invoke(t247759, NM(179), SITE(160766), t247760, uint32_t(2)); }); });
}
// know 151540
Value w17558(const Call& c) { (void)c;     Value x_99125 = c[0]; 
return Value(!!truthy(get(get(x_99125, NM(181), SITE(162457)), NM(2001), SITE(162458))));
}
// then 151947
Value w17680(const Call& c) { (void)c;     Value x_99231 = c[0]; Value k_99232 = c[1]; 
return (equal(k_99232, TX(13978)) ? listed({listed({TX(3166), TX(14847), TX(2974)}), listed({TX(2), TX(14848)})}) : listed({listed({TX(3166), TX(14849), TX(2974)})}));
}
// none 152367
Value w17803(const Call& c) { (void)c;      
return TX(15332);
}
// groundOf 153026
Value w17913(const Call& c) { (void)c;     Value e_99541 = c[0]; 
return (truthy(({ Value t249804; t249804 = ({ const Value t249805 = e_99541; if (t249805.none()) goto L249803; get(t249805, NM(488), SITE(162967)); }); L249803: t249804; })) ? TX(14199) : ({ const Value t249802 = ({ Value t249797; t249797 = ({ const Value t249798 = e_99541; if (t249798.none()) goto L249796; get(t249798, NM(364), SITE(162965)); }); L249796: t249797; }); truthy(t249802) ? t249802 : (truthy(({ Value t249800; t249800 = ({ const Value t249801 = e_99541; if (t249801.none()) goto L249799; get(t249801, NM(337), SITE(162966)); }); L249799: t249800; })) ? TX(3680) : TX(2)); }));
}
// own7 153060
Value w17934(const Call& c) { (void)c;     Value s2_99587 = c[0]; Value id_99588 = c[1]; 
return ({ const Value t249887 = get(s2_99587, NM(1391), SITE(163026)); ({ const Value t249888[] = {Value(function(w17935, "", 1, {id_99588}, 2))}; invoke(t249887, NM(355), SITE(163027), t249888, uint32_t(1)); }); });
}
// function 153431
Value w17999(const Call& c) { (void)c;   const Value line8_99686 = c.fn->held_()[0];  Value l_99687 = c[0]; 
return Value(equal(element(l_99687, 0.0), line8_99686));
}
// title 153601
Value w18031(const Call& c) { (void)c;      
return TX(15389);
}
// function 153810
Value w18122(const Call& c) { (void)c;   const Value id_99828 = c.fn->held_()[0];  Value x_99831 = c[0]; 
return Value(({ Value t250414 = get(x_99831, NM(49), SITE(163437)); equal(t250414, Value(num(id_99828))); }));
}
// base9 155677
Value w18277(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100227 = c[0]; 
return ({ Arr* t251751 = array(3); t251751->push(listed({TX(3653), ({ const Value t251752[] = {get(s2_100227, NM(885), SITE(164505))}; call(G.money_4604, undefined, t251752, uint32_t(1)); })})); t251751->push(listed({TX(2850), Value(toStr(get(s2_100227, NM(1958), SITE(164506))))})); spread(t251751, (truthy(get(s2_100227, NM(1960), SITE(164509))) ? listed({listed({TX(15714), ({ const Value t251753[] = {get(get(s2_100227, NM(1960), SITE(164507)), NM(12), SITE(164508))}; call(G.money_4604, undefined, t251753, uint32_t(1)); })})}) : Value(array()))); Value{t251751}; });
}
// function 155774
Value w18328(const Call& c) { Globals& G = *now_; (void)c;     const Value t252400 = listOf(c[0]); Value k_100342 = element(t252400, 0.0); Value v_100343 = element(t252400, 1.0); 
return listed({({ const Value t252401[] = {k_100342}; call(G.cap3_4678, undefined, t252401, uint32_t(1)); }), ({ const Value t252402[] = {v_100343}; call(G.plus_4683, undefined, t252402, uint32_t(1)); })});
}
// function 155792
Value w18349(const Call& c) { (void)c;     Value x_100384 = c[0]; 
return get(x_100384, NM(1877), SITE(165474));
}
// function 155855
Value w18393(const Call& c) { (void)c;   const Value id_100456 = c.fn->held_()[0];  Value x_100461 = c[0]; 
return Value(({ Value t252969 = get(x_100461, NM(49), SITE(165748)); equal(t252969, Value(num(id_100456))); }));
}
// function 156894
Value w18543(const Call& c) { (void)c;   const Value c2_100774 = c.fn->held_()[0];  Value p_100780 = c[0]; 
double f3_100781 = std::fabs(std::sin((num(get(c2_100774, NM(122), SITE(166855))) * 31.0)));
(void)({ const Value t253867 = p_100780; ({ const Value t253868[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_100781) + 0.003)), TX(4039), Value(0.0)}; invoke(t253867, NM(216), SITE(166856), t253868, uint32_t(6)); }); });
(void)({ const Value t253869 = p_100780; ({ const Value t253870[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_100781) + 0.003)), TX(4039), Value(0.0)}; invoke(t253869, NM(216), SITE(166857), t253870, uint32_t(6)); }); });
(void)({ const Value t253871 = p_100780; ({ const Value t253872[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16214), Value(0.0)}; invoke(t253871, NM(126), SITE(166858), t253872, uint32_t(6)); }); });
return undefined;
}
// function 157302
Value w18580(const Call& c) { (void)c;   const Value c2_100921 = c.fn->held_()[0];  Value p_100928 = c[0]; 
return ({ const Value t254280 = p_100928; ({ const Value t254281[] = {add(TX(16239), get(get(c2_100921, NM(77), SITE(167225)), NM(3925), SITE(167226))), Value(0.0), Value(0.0), Value((11.0 / num(get(get(c2_100921, NM(2206), SITE(167227)), NM(135), SITE(167228))))), TX(3911)}; invoke(t254280, NM(122), SITE(167229), t254281, uint32_t(5)); }); });
}
// pinion 159469
Value w18934(const Call& c) { (void)c;     Value p_101648 = c[0]; 
(void)({ const Value t256169 = p_101648; ({ const Value t256170[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256169, NM(126), SITE(168646), t256170, uint32_t(5)); }); });
(void)({ const Value t256171 = p_101648; ({ const Value t256172[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16479)}; invoke(t256171, NM(126), SITE(168647), t256172, uint32_t(5)); }); });
(void)({ const Value t256173 = p_101648; ({ const Value t256174[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16475)}; invoke(t256173, NM(221), SITE(168648), t256174, uint32_t(2)); }); });
for (Walk t256175(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t256175.next();) { const Value t256176 = listOf(t256175.now()); Value a2_101649 = element(t256176, 0.0); Value b_101650 = element(t256176, 1.0);
(void)({ const Value t256177 = p_101648; ({ const Value t256178[] = {(truthy(b_101650) ? listed({listed({Value(0.132), add(a2_101649, Value(0.004))}), listed({Value(0.2), add(a2_101649, Value(0.01))}), listed({Value(0.2), add(a2_101649, Value(0.02))}), listed({Value(0.132), add(a2_101649, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_101649) - 0.006))}), listed({Value(0.19), Value((num(a2_101649) - 0.008))}), listed({Value(0.16), add(a2_101649, Value(0.004))})})), (truthy(b_101650) ? TX(1661) : TX(3980)), Value(1.0), Value(0.003)}; invoke(t256177, NM(221), SITE(168649), t256178, uint32_t(4)); }); });
}
(void)({ const Value t256179 = p_101648; ({ const Value t256180[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4230), Value(0.008)}; invoke(t256179, NM(183), SITE(168650), t256180, uint32_t(3)); }); });
(void)({ const Value t256181 = p_101648; ({ const Value t256182[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256181, NM(126), SITE(168651), t256182, uint32_t(7)); }); });
(void)({ const Value t256183 = p_101648; ({ const Value t256184[] = {TX(16480), Value(0.272), Value(0.063), Value(0.022), TX(4311)}; invoke(t256183, NM(122), SITE(168652), t256184, uint32_t(5)); }); });
(void)({ const Value t256185 = p_101648; ({ const Value t256186[] = {TX(16481), Value(0.272), Value(0.036), Value(0.022), TX(4311)}; invoke(t256185, NM(122), SITE(168653), t256186, uint32_t(5)); }); });
return undefined;
}
// function 160135
Value w19002(const Call& c) { (void)c;     Value p2_101824 = c[0]; 
for (Walk t256651(listed({Value((-0.12)), Value(0.12)})); t256651.next();) { Value a2_101825 = t256651.now();
(void)({ const Value t256652 = p2_101824; ({ const Value t256653[] = {listed({listed({Value((-1.05)), a2_101825}), listed({Value(1.05), a2_101825})}), TX(4307), Value(0.03)}; invoke(t256652, NM(255), SITE(169015), t256653, uint32_t(3)); }); });
}
{ double n3_101826 = 0.0;
for (; (n3_101826 < 8.0); (n3_101826 = (n3_101826 + 1.0))) {
(void)({ const Value t256655 = p2_101824; ({ const Value t256656[] = {Value(((-0.9) + (n3_101826 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1697)}; invoke(t256655, NM(126), SITE(169016), t256656, uint32_t(5)); }); });
} }
return undefined;
}
// function 160230
Value w19032(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_101902 = c.fn->held_()[0];  Value c2_101904 = c[0]; 
return (truthy(get(get(c2_101904, NM(633), SITE(169194)), NM(924), SITE(169195))) ? ({ const Value t256918 = get(G.STORIES2_5080, NM(1748), SITE(169193)); const Value t256919 = element(t256918, Value(1.0)); ({ const Value t256920[] = {c2_101904}; call(t256919, t256918, t256920, uint32_t(1)); }); }) : ({ const Value t256921[] = {c2_101904}; call(f3_101902, undefined, t256921, uint32_t(1)); }));
}
// function 160246
Value w19044(const Call& c) { (void)c;   const Value f3_101909 = c.fn->held_()[0];  Value q2_101910 = c[0]; 
return ({ const bool t256932 = !equal(({ Value t256929; t256929 = ({ const Value t256930 = get(q2_101910, NM(425), SITE(169202)); if (t256930.none()) goto L256928; get(t256930, NM(56), SITE(169203)); }); L256928: t256929; }), TX(1285)); !t256932 ? Value(t256932) : ({ const Value t256931[] = {q2_101910}; call(f3_101909, undefined, t256931, uint32_t(1)); }); });
}
// function 160408
Value w19059(const Call& c) { (void)c;   const Value day17_101944 = c.fn->held_()[0];  Value p3_101958 = c[0]; 
(void)({ const Value t257081 = p3_101958; ({ const Value t257082[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_101944, Value(0.5), 1) ? TX(16566) : TX(16567)), Value(0.0)}; invoke(t257081, NM(221), SITE(169276), t257082, uint32_t(3)); }); });
(void)({ const Value t257083 = p3_101958; ({ const Value t257084[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4109), Value(0.0)}; invoke(t257083, NM(126), SITE(169277), t257084, uint32_t(6)); }); });
return undefined;
}
// function 160560
Value w19083(const Call& c) { (void)c;     Value c2_102010 = c[0]; 
{ double n3_102011 = 0.0;
for (; (n3_102011 < 9.0); (n3_102011 = (n3_102011 + 1.0))) {
{
Value u_102012 = ({ Value t257267 = get(c2_102010, NM(122), SITE(169390)); f58(t257267, 0.05, n3_102011, Value(9.0), undefined); });
(void)({ const Value t257268 = get(c2_102010, NM(221), SITE(169391)); ({ const Value t257269[] = {({ const Value t257270 = c2_102010; ({ const Value t257271[] = {Value(({ double t257274 = ({ double t257272 = (num(get(get(c2_102010, NM(633), SITE(169392)), NM(128), SITE(169393))) - 0.9); (t257272 + (n3_102011 * 0.22)); }); (t257274 + (0.1 * std::sin(num(({ Value t257273 = get(c2_102010, NM(122), SITE(169394)); add(t257273, Value(n3_102011)); }))))); }))}; invoke(t257270, NM(83), SITE(169395), t257271, uint32_t(1)); }); }), Value(({ Value t257276 = get(get(c2_102010, NM(2206), SITE(169396)), NM(8), SITE(169397)); (num(t257276) - ({ double t257275 = (0.4 + (num(u_102012) * 1.7)); (t257275 * num(get(get(c2_102010, NM(2206), SITE(169398)), NM(135), SITE(169399)))); })); })), Value(function(w19084, "", 1, {u_102012}, 2))}; invoke(t257268, NM(53), SITE(169400), t257269, uint32_t(3)); }); });
}
} }
return undefined;
}
// what 160729
Value w19106(const Call& c) { (void)c;     Value p2_102109 = c[0]; 
return f5560(p2_102109, Value(object()));
}
// function 160885
Value w19148(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102191 = c.fn->held_()[0]; const Value G16_102192 = c.fn->held_()[1]; const Value pitch_102193 = c.fn->held_()[2]; const Value j_102195 = c.fn->held_()[3]; const Value o_102196 = c.fn->held_()[4];  Value p2_102198 = c[0]; 
return ({ const Value t257710 = G.outside2_1575; const Value t257711 = element(t257710, get(d_102191, NM(135), SITE(169650))); ({ const Value t257712[] = {p2_102198, made(SHAPE(332), {get(G16_102192, NM(532), SITE(169651)), get(G16_102192, NM(534), SITE(169652)), get(get(G16_102192, NM(533), SITE(169653)), NM(126), SITE(169654))}), pitch_102193, j_102195, o_102196}; call(t257711, t257710, t257712, uint32_t(5)); }); });
}
// function 162469
Value w19272(const Call& c) { (void)c;   const Value P14_102532 = c.fn->held_()[0];  Value __102544 = c[0]; Value i_102545 = c[1]; 
return listed({({ Value t258362 = add(get(P14_102532, NM(12), SITE(170139)), Value(0.1)); add(t258362, Value((num(i_102545) * 0.42))); }), Value(1.0), Value(double(i32(num(i_102545)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_102545))))});
}
// turn 162890
Value w19363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102774 = c[0]; Value db5_102775 = c[1]; Value t_102776 = c[2]; Value len2_102777 = c[3]; 
if (!truthy(get(p_102774, NM(3652), SITE(170647)))) {
return undefined;
}
Value d_102778 = ({ const Value t258985 = self; invoke(t258985, NM(1269), SITE(170648), nullptr, uint32_t(0)); });
(void)({ const Value t258986 = p_102774; ({ const Value t258987[] = {Value((num(db5_102775) - (5.0 * num(d_102778)))), t_102776}; invoke(t258986, NM(3651), SITE(170649), t258987, uint32_t(2)); }); });
{ Value q2_102779 = add(Value(0.5), ({ const Value t258991 = self; invoke(t258991, NM(1269), SITE(170651), nullptr, uint32_t(0)); }));
for (; less(q2_102779, len2_102777, 0); (void)(q2_102779 = ({ Value t258989 = q2_102779; add(t258989, Value((0.8 + (1.2 * num(({ const Value t258988 = self; invoke(t258988, NM(1269), SITE(170650), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_102780 = (less(({ const Value t258993 = self; invoke(t258993, NM(1269), SITE(170653), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_102778 : ({ const Value t258992 = self; invoke(t258992, NM(1269), SITE(170652), nullptr, uint32_t(0)); }));
(void)({ const Value t258994 = p_102774; ({ const Value t258995[] = {Value((num(db5_102775) - (5.0 * num(d_102778)))), add(t_102776, q2_102779)}; invoke(t258994, NM(3652), SITE(170654), t258995, uint32_t(2)); }); });
(void)({ const Value t258996 = p_102774; ({ const Value t258997[] = {Value((num(db5_102775) - (5.0 * num(w_102780)))), add(add(t_102776, q2_102779), Value(0.3))}; invoke(t258996, NM(3652), SITE(170655), t258997, uint32_t(2)); }); });
(void)(d_102778 = w_102780);
}
} }
return undefined;
}
// function 163445
Value w19423(const Call& c) { (void)c;     Value id_102947 = c[0]; Value n3_102948 = c[1]; 
return made(SHAPE(2657), {id_102947, Value((truthy(n3_102948) ? 38.0 : 8.5))});
}
// function 164867
Value w19675(const Call& c) { (void)c;   const Value q2_103614 = c.fn->held_()[0];  Value c2_103616 = c[0]; 
return Value(({ Value t261668 = get(c2_103616, NM(110), SITE(173195)); equal(t261668, get(q2_103614, NM(110), SITE(173196))); }));
}
// lamps 165057
Value w19709(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103734 = c[0]; 
return listed({listed({Value(0.92), Value(3.2), Value(3.0), Value(3.6), G.WARM24_5293, Value(0.5)}), listed({Value(0.92), Value(0.0), Value(2.6), Value(0.7), G.WARM24_5293, Value(0.55)})});
}
// frame 165881
Value w19815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104149 = c[0]; 
if (truthy(({ const Value t263103 = ({ const bool t263098 = !truthy(get(get(self, NM(82), SITE(174099)), NM(1856), SITE(174100))); t263098 ? Value(t263098) : get(global(NM(5), SITE(174101)), NM(952), SITE(174102)); }); truthy(t263103) ? t263103 : ({ Value t263100; t263100 = ({ const Value t263101 = get(self, NM(3527), SITE(174103)); const Value t263102 = get(t263101, NM(2856), SITE(174104)); if (t263102.none()) goto L263099; call(t263102, t263101, nullptr, uint32_t(0)); }); L263099: t263100; }); }))) {
return undefined;
}
Value w_104150 = get(get(self, NM(128), SITE(174105)), NM(3516), SITE(174106)); Value h4_104151 = get(get(self, NM(128), SITE(174107)), NM(3562), SITE(174108));
if (((!truthy(w_104150) || !truthy(h4_104151)) || !truthy(get(self, NM(217), SITE(174109))))) {
return undefined;
}
if (((!equal(w_104150, get(self, NM(4), SITE(174110))) || !equal(h4_104151, get(self, NM(182), SITE(174111)))) || ({ Value t263104 = get(self, NM(2592), SITE(174112)); !equal(t263104, global(NM(1112), SITE(174113))); }))) {
{
(void)({ const Value t263105 = self; ({ const Value t263106[] = {w_104150, h4_104151}; invoke(t263105, NM(3850), SITE(174114), t263106, uint32_t(2)); }); });
(void)({ const bool t263107 = true; set(self, NM(1273), Value(t263107), SITE(174115)); t263107; });
}
}
if (({ Value t263112 = get(self, NM(442), SITE(174116)); !equal(t263112, Value(!!truthy(({ Value t263109; t263109 = get(({ const Value t263110 = get(self, NM(3527), SITE(174117)); const Value t263111 = get(t263110, NM(4005), SITE(174118)); if (t263111.none()) goto L263108; call(t263111, t263110, nullptr, uint32_t(0)); }), NM(442), SITE(174119)); L263108: t263109; })))); })) {
(void)({ const Value t263113 = self; invoke(t263113, NM(1954), SITE(174120), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(523), SITE(174121)))) {
{
if (truthy(({ const Value t263116 = get(self, NM(101), SITE(174122)); !truthy(t263116) ? t263116 : Value(({ Value t263115 = get(self, NM(122), SITE(174123)); less(t263115, ({ Value t263114 = G.END_5350; element(t263114, get(self, NM(101), SITE(174124))); }), 0); })); }))) {
(void)({ const Value t263117 = self; invoke(t263117, NM(1638), SITE(174125), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1916), SITE(174126)))) {
(void)({ const Value t263118 = self; invoke(t263118, NM(1840), SITE(174127), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1273), SITE(174128)))) {
return undefined;
}
(void)({ const bool t263119 = false; set(self, NM(1273), Value(t263119), SITE(174129)); t263119; });
(void)({ const Value t263120 = self; invoke(t263120, NM(3326), SITE(174130), nullptr, uint32_t(0)); });
(void)({ const Value t263121 = self; invoke(t263121, NM(307), SITE(174131), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t263123 = self; Value t263122 = get(t263123, NM(103), SITE(174132)); if (!truthy(t263122)) { t263122 = ({ Value t263125; t263125 = ({ const Value t263126 = get(self, NM(3527), SITE(174134)); const Value t263127 = get(t263126, NM(4006), SITE(174135)); if (t263127.none()) goto L263124; ({ const Value t263128[] = {TX(6955), Value((-45.0))}; call(t263127, t263126, t263128, uint32_t(2)); }); }); L263124: t263125; }); set(t263123, NM(103), t263122, SITE(174133)); } t263122; });
(void)({ Value t263130; t263130 = ({ const Value t263131 = get(get(self, NM(3527), SITE(174136)), NM(902), SITE(174137)); if (t263131.none()) goto L263129; ({ const Value t263132[] = {TX(2848), G.HEARD_5356}; invoke(t263131, NM(371), SITE(174138), t263132, uint32_t(2)); }); }); L263129: t263130; });
(void)({ Value t263134; t263134 = ({ const Value t263135 = get(get(self, NM(3527), SITE(174139)), NM(902), SITE(174140)); if (t263135.none()) goto L263133; ({ const Value t263136[] = {Value(array())}; invoke(t263135, NM(2410), SITE(174141), t263136, uint32_t(1)); }); }); L263133: t263134; });
Value wait_104152 = ({ const Value t263138 = add(({ const Value t263137 = get(self, NM(856), SITE(174142)); truthy(t263137) ? t263137 : Value(0.0); }), dt_104149); set(self, NM(856), t263138, SITE(174143)); t263138; });
if (less(wait_104152, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t263139 = 0.0; set(self, NM(856), Value(t263139), SITE(174144)); t263139; });
(void)({ const Value t263140 = self; ({ const Value t263141[] = {Value(Jmin(num(wait_104152), 0.1))}; invoke(t263140, NM(397), SITE(174145), t263141, uint32_t(1)); }); });
(void)({ const Value t263142 = self; invoke(t263142, NM(307), SITE(174146), nullptr, uint32_t(0)); });
return undefined;
}
// veil 166218
Value w19838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_104305 = c[0]; Value V3_104306 = c[1]; 
double a2_104307 = (1.0 - std::fabs(((num(m3_104305) * 2.0) - 1.0)));
(void)({ Value t263609 = get(self, NM(7), SITE(174626)); ({ const Value t263608 = glue({TX(17076), ({ const Value t263606 = Value(a2_104307); ({ const Value t263607[] = {Value(3.0)}; invoke(t263606, NM(174), SITE(174625), t263607, uint32_t(1)); }); }), TX(21)}); set(t263609, NM(25), t263608, SITE(174627)); t263608; }); });
(void)({ const Value t263610 = get(self, NM(7), SITE(174628)); ({ const Value t263611[] = {get(V3_104306, NM(7), SITE(174629)), get(V3_104306, NM(8), SITE(174630)), get(V3_104306, NM(4), SITE(174631)), get(V3_104306, NM(182), SITE(174632))}; invoke(t263610, NM(44), SITE(174633), t263611, uint32_t(4)); }); });
return undefined;
}
// function 166438
Value w19861(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_104479 = c.fn->held_()[0]; const double H6_104486 = num(c.fn->held_()[1]);  Value p2_104487 = c[0]; 
Value A3_104488 = (truthy(low9_104479) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t263999 = p2_104487; ({ Arr* t264000 = array(6); t264000->push(Value((0.05 * H6_104486))); t264000->push(Value(0.05)); t264000->push(Value(0.026)); spread(t264000, A3_104488); t264000->push(G.INK17_5340); t264000->push(Value(0.016)); const Value t264000r = invoke(t263999, NM(175), SITE(174965), t264000->a, uint32_t(t264000->n)); keep(t264000); t264000r; }); });
(void)({ const Value t264001 = p2_104487; ({ Arr* t264002 = array(6); t264002->push(Value((0.05 * H6_104486))); t264002->push(Value(0.05)); t264002->push(Value(0.026)); spread(t264002, A3_104488); t264002->push(TX(17114)); t264002->push(Value(0.01)); const Value t264002r = invoke(t264001, NM(175), SITE(174966), t264002->a, uint32_t(t264002->n)); keep(t264002); t264002r; }); });
(void)({ const Value t264003 = p2_104487; ({ const Value t264004[] = {TX(17115), ({ const Value t264005 = p2_104487; ({ const Value t264006[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17116)}), listed({Value(0.45), TX(17117)}), listed({Value(1.0), TX(17118)})}; invoke(t264005, NM(236), SITE(174967), t264006, uint32_t(7)); }); })}; invoke(t264003, NM(217), SITE(174968), t264004, uint32_t(2)); }); });
(void)({ const Value t264007 = p2_104487; ({ const Value t264008[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17119)}; invoke(t264007, NM(216), SITE(174969), t264008, uint32_t(5)); }); });
(void)({ const Value t264009 = p2_104487; ({ const Value t264010[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17120), Value(0.0)}; invoke(t264009, NM(216), SITE(174970), t264010, uint32_t(6)); }); });
return undefined;
}
// steam3 167513
Value w20022(const Call& c) { Globals& G = *now_; (void)c;     Value p_105116 = c[0]; Value t_105117 = c[1]; Value a2_105118 = c[2]; Value y_105119 = c[3]; Value t265451 = c[4]; if (t265451.undef()) t265451 = Value(3.0); Value n3_105120 = t265451; 
return ({ const Value t265452[] = {p_105116, t_105117, a2_105118, y_105119, n3_105120, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5430, undefined, t265452, uint32_t(12)); });
}
// back 167789
Value w20055(const Call& c) { (void)c;     Value p_105277 = c[0]; 
(void)({ const Value t265883 = p_105277; ({ const Value t265884[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4162)}; invoke(t265883, NM(126), SITE(176090), t265884, uint32_t(5)); }); });
return undefined;
}
// function 167921
Value w20079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105325 = c[0]; 
(void)({ const Value t266026 = p2_105325; ({ const Value t266027[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17366), G.INK20_5413, Value(0.01)}; invoke(t266026, NM(126), SITE(176151), t266027, uint32_t(7)); }); });
{ Box* i_105326 = box(Value(0.0));
for (bool t266028 = false;; t266028 = true) { if (t266028) { i_105326 = box(i_105326->v); (i_105326->v = Value((num(i_105326->v) + 1.0)));
 } if (!less(i_105326->v, Value(11.0), 0)) break;
(void)({ const Value t266029 = p2_105325; ({ const Value t266030[] = {Value((0.09 + (num(i_105326->v) * 0.13))), Value(0.16), Value(function(w20080, "", 1, {Value(reinterpret_cast<uint64_t>(i_105326), 0)}, 2)), Value(0.0)}; invoke(t266029, NM(431), SITE(176152), t266030, uint32_t(4)); }); });
} }
return undefined;
}
// pennant 169224
Value w20263(const Call& c) { (void)c;     Value p_105863 = c[0]; Value a2_105864 = c[1]; Value y_105865 = c[2]; Value s2_105866 = c[3]; Value t_105867 = c[4]; 
return ({ const Value t267404 = p_105863; ({ const Value t267405[] = {a2_105864, add(y_105865, Value((5.28 * num(s2_105866)))), Value(function(w20264, "", 1, {t_105867}, 2)), Value(0.0), s2_105866}; invoke(t267404, NM(431), SITE(176786), t267405, uint32_t(5)); }); });
}
// live 169433
Value w20305(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_106007 = c.fn->held_()[0];  Value p_106020 = c[0]; Value t_106021 = c[1]; Value q2_106022 = c[2]; 
if (truthy(kind3_106007)) {
{
double a2_106023 = 3.7;
(void)({ const Value t267754 = p_106020; ({ const Value t267755[] = {Value(a2_106023), Value(2.3), Value(0.5), Value(0.06)}; invoke(t267754, NM(315), SITE(176949), t267755, uint32_t(4)); }); });
(void)({ const Value t267756[] = {p_106020, made(SHAPE(1043), {Value(59.0), Value(0.0)}), Value(a2_106023), Value(1.0)}; call(G.auto_5427, undefined, t267756, uint32_t(4)); });
(void)({ const Value t267757[] = {p_106020, Value(a2_106023), t_106021}; call(G.chalk_5504, undefined, t267757, uint32_t(3)); });
}
} else {
{
Value c2_106024 = ({ const Value t267758[] = {q2_106022, made(SHAPE(1062), {Value(59.0)}), get(p_106020, NM(135), SITE(176950))}; call(G.sheeted_5448, undefined, t267758, uint32_t(3)); });
(void)({ const Value t267759 = p_106020; ({ const Value t267760[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t267759, NM(315), SITE(176951), t267760, uint32_t(4)); }); });
(void)({ const Value t267761 = get(p_106020, NM(7), SITE(176952)); invoke(t267761, NM(31), SITE(176953), nullptr, uint32_t(0)); });
(void)({ const Value t267762 = get(p_106020, NM(7), SITE(176954)); ({ const Value t267763[] = {Value(3.7), Value(0.0)}; invoke(t267762, NM(180), SITE(176955), t267763, uint32_t(2)); }); });
(void)({ const Value t267764 = get(p_106020, NM(7), SITE(176956)); ({ const Value t267765[] = {Value((1.0 / num(get(p_106020, NM(135), SITE(176957))))), Value(((-1.0) / num(get(p_106020, NM(135), SITE(176958)))))}; invoke(t267764, NM(155), SITE(176959), t267765, uint32_t(2)); }); });
(void)({ const Value t267766 = get(p_106020, NM(7), SITE(176960)); ({ const Value t267767[] = {c2_106024, Value(((-num(get(c2_106024, NM(27), SITE(176961)))) / 2.0)), Value(({ double t267768 = (-num(get(c2_106024, NM(40), SITE(176962)))); (t267768 + (0.06 * num(get(p_106020, NM(135), SITE(176963))))); }))}; invoke(t267766, NM(46), SITE(176964), t267767, uint32_t(3)); }); });
(void)({ const Value t267769 = get(p_106020, NM(7), SITE(176965)); invoke(t267769, NM(38), SITE(176966), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267770 = q2_106022; ({ const Value t267771[] = {p_106020, t_106021, TX(3166), Value(5.95), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t267770, NM(1977), SITE(176967), t267771, uint32_t(5)); }); });
return undefined;
}
// function 169628
Value w20337(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106090 = c.fn->held_()[0];  Value p2_106100 = c[0]; 
(void)({ const Value t268009 = p2_106100; ({ const Value t268010[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4395), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t268009, NM(126), SITE(177085), t268010, uint32_t(8)); }); });
(void)({ const Value t268011 = p2_106100; ({ const Value t268012[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t268013 = p2_106100; ({ const Value t268014[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17609)}), listed({Value(0.4), TX(17662)}), listed({Value(1.0), TX(17663)})}; invoke(t268013, NM(236), SITE(177086), t268014, uint32_t(7)); }); }), Value(0.0)}; invoke(t268011, NM(126), SITE(177087), t268012, uint32_t(6)); }); });
(void)({ const Value t268015 = p2_106100; ({ const Value t268016[] = {Value(0.15), Value(0.055), Value(function(w20338, "", 1, {q2_106090}, 2))}; invoke(t268015, NM(431), SITE(177088), t268016, uint32_t(3)); }); });
(void)({ const Value t268017[] = {p2_106100, Value(0.15), Value(0.225), TX(17570)}; call(G.magnet_5513, undefined, t268017, uint32_t(4)); });
return undefined;
}
// back 169761
Value w20363(const Call& c) { Globals& G = *now_; (void)c;     Value p_106155 = c[0]; Value w_106156 = c[1]; Value h4_106157 = c[2]; 
(void)({ const Value t268209[] = {p_106155, w_106156, h4_106157, TX(17621), TX(17699)}; call(G.night10_5432, undefined, t268209, uint32_t(5)); });
(void)({ const Value t268210[] = {p_106155, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5479, undefined, t268210, uint32_t(4)); });
(void)({ const Value t268211[] = {p_106155, w_106156, Value(0.7)}; call(G.hills4_5477, undefined, t268211, uint32_t(3)); });
(void)({ const Value t268212[] = {p_106155, w_106156, Value(0.6)}; call(G.trees2_5478, undefined, t268212, uint32_t(3)); });
(void)({ const Value t268213 = p_106155; ({ const Value t268214[] = {Value((-0.1)), Value(0.2), add(w_106156, Value(0.2)), Value(0.46), TX(17282), Value(0.0)}; invoke(t268213, NM(126), SITE(177167), t268214, uint32_t(6)); }); });
(void)({ const Value t268215[] = {p_106155, w_106156, Value(0.22), TX(17700), TX(17701), Value(50.0)}; call(G.grass2_5476, undefined, t268215, uint32_t(6)); });
(void)({ const Value t268216[] = {p_106155, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(861), {Value(1.0)})}; call(G.tower5_5488, undefined, t268216, uint32_t(5)); });
(void)({ const Value t268217 = p_106155; ({ const Value t268218[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t268217, NM(255), SITE(177168), t268218, uint32_t(3)); }); });
(void)({ const Value t268219 = p_106155; ({ const Value t268220[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t268219, NM(255), SITE(177169), t268220, uint32_t(3)); }); });
(void)({ const Value t268221 = p_106155; ({ const Value t268222[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(234), G.INK21_5468, Value(0.04)}; invoke(t268221, NM(126), SITE(177170), t268222, uint32_t(7)); }); });
(void)({ const Value t268223 = p_106155; ({ const Value t268224[] = {TX(17702), Value(3.5), Value(2.66), Value(0.12), TX(4163), TX(12), Value(600.0)}; invoke(t268223, NM(122), SITE(177171), t268224, uint32_t(7)); }); });
(void)({ const Value t268225 = p_106155; ({ const Value t268226[] = {TX(17703), Value(4.25), Value(2.1), Value(0.52), TX(17704), TX(11), Value(600.0)}; invoke(t268225, NM(122), SITE(177172), t268226, uint32_t(7)); }); });
return undefined;
}
// live 170050
Value w20411(const Call& c) { Globals& G = *now_; (void)c;     Value p_106265 = c[0]; Value t_106266 = c[1]; Value q2_106267 = c[2]; 
(void)({ const Value t268597[] = {p_106265, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_106266}; call(G.bunting_5489, undefined, t268597, uint32_t(7)); });
(void)({ const Value t268598[] = {p_106265, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_106266}; call(G.bunting_5489, undefined, t268598, uint32_t(7)); });
Value go4_106268 = ({ const Value t268599 = q2_106267; ({ const Value t268600[] = {TX(17785)}; invoke(t268599, NM(2303), SITE(177318), t268600, uint32_t(1)); }); }); double at14_106269 = (6.35 - (2.3 * num(({ const Value t268601[] = {Value((num((truthy(get(q2_106267, NM(1729), SITE(177319))) ? Value(0.0) : go4_106268)) / 9.0))}; call(G.clamp51_5469, undefined, t268601, uint32_t(1)); }))));
(void)({ const Value t268602[] = {p_106265, Value(at14_106269), Value((less(go4_106268, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w20412, "", 2, {t_106266, go4_106268}, 2))}; call(G.px2_5295, undefined, t268602, uint32_t(4)); });
(void)({ const Value t268603 = q2_106267; ({ const Value t268604[] = {p_106265, t_106266, TX(14891), Value(4.6), made(SHAPE(2804), {TX(959), Value((-1.0)), Value(1.0), TX(994)})}; invoke(t268603, NM(1977), SITE(177320), t268604, uint32_t(5)); }); });
(void)({ const Value t268605 = q2_106267; ({ const Value t268606[] = {p_106265, t_106266, TX(14645), Value(0.95), made(SHAPE(551), {TX(762)})}; invoke(t268605, NM(1977), SITE(177321), t268606, uint32_t(5)); }); });
(void)({ const Value t268607[] = {p_106265, Value(2.2), Value(1.0), TX(17274)}; call(G.chair2_5493, undefined, t268607, uint32_t(4)); });
(void)({ const Value t268608 = q2_106267; ({ const Value t268609[] = {p_106265, t_106266, TX(2480), Value(2.2), made(SHAPE(2805), {Value(1.0), TX(866)})}; invoke(t268608, NM(1977), SITE(177322), t268609, uint32_t(5)); }); });
(void)({ const Value t268610 = p_106265; ({ const Value t268611[] = {Value(3.3), Value((-0.3)), Value(function(w20414, "", 1, {}, 2))}; invoke(t268610, NM(431), SITE(177323), t268611, uint32_t(3)); }); });
return undefined;
}
// carlanear 170520
Value w20485(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106481 = c[0]; 
return ({ const Value t269178[] = {Value(2.0), Value(0.0), Value(function(w20486, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4727), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4726), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w20488, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269178, uint32_t(4)); });
}
// live 170577
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value p_106532 = c[0]; Value t_106533 = c[1]; Value q3_106534 = c[2]; 
(void)({ const Value t269279 = p_106532; ({ const Value t269280[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(17671), Value(0.022)}; invoke(t269279, NM(183), SITE(177633), t269280, uint32_t(3)); }); });
(void)({ const Value t269281 = p_106532; ({ const Value t269282[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(17678), Value(0.007)}; invoke(t269281, NM(183), SITE(177634), t269282, uint32_t(3)); }); });
(void)({ const Value t269283 = p_106532; ({ const Value t269284[] = {Value(0.72), Value((-0.05)), Value(function(w20504, "", 1, {}, 2))}; invoke(t269283, NM(431), SITE(177635), t269284, uint32_t(3)); }); });
(void)({ const Value t269285 = q3_106534; ({ const Value t269286[] = {p_106532, t_106533, TX(2453), Value(1.25), made(SHAPE(2834), {Value(1.0), TX(866), TX(866), Value(1.05), made(SHAPE(1374), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t269287[] = {Value((num(t_106533) * 0.8))}; call(G.sin11_5471, undefined, t269287, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t269285, NM(1977), SITE(177636), t269286, uint32_t(5)); }); });
(void)({ const Value t269288[] = {p_106532, t_106533, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_5465, undefined, t269288, uint32_t(6)); });
return undefined;
}
// over 170587
Value w20505(const Call& c) { (void)c;     Value p_106536 = c[0]; 
return ({ const Value t269295 = p_106536; ({ const Value t269296[] = {Value(0.72), Value(0.05), Value(0.5), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.5)}; invoke(t269295, NM(314), SITE(177640), t269296, uint32_t(5)); }); });
}
// skip 171349
Value w20664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// answer 171630
Value w20699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107128 = c[0]; 
Value c2_107129 = ({ Value t270923; t270923 = ({ const Value t270925 = ({ const Value t270924 = get(self, NM(517), SITE(178700)); if (t270924.none()) goto L270922; get(t270924, NM(1953), SITE(178701)); }); ({ const Value t270926[] = {Value(function(w20700, "", 1, {k_107128}, 2))}; invoke(t270925, NM(355), SITE(178702), t270926, uint32_t(1)); }); }); L270922: t270923; });
if (truthy(({ const Value t270928 = ({ const bool t270927 = !truthy(c2_107129); t270927 ? Value(t270927) : get(c2_107129, NM(854), SITE(178703)); }); truthy(t270928) ? t270928 : get(self, NM(2340), SITE(178704)); }))) {
return undefined;
}
(void)({ const Value t270929 = self; ({ const Value t270930[] = {k_107128, c2_107129}; invoke(t270929, NM(2278), SITE(178705), t270930, uint32_t(2)); }); });
(void)({ const Value t270931 = get(self, NM(1393), SITE(178706)); ({ const Value t270932[] = {k_107128}; invoke(t270931, NM(3964), SITE(178707), t270932, uint32_t(1)); }); });
(void)({ const Value t270933 = self; ({ const Value t270934[] = {listed({TX(2), (truthy(({ const Value t270935 = regex(TX(18093), ""); ({ const Value t270936[] = {get(c2_107129, NM(1954), SITE(178710))}; invoke(t270935, NM(210), SITE(178711), t270936, uint32_t(1)); }); })) ? get(c2_107129, NM(1954), SITE(178708)) : add(get(c2_107129, NM(1954), SITE(178709)), TX(2801))), TX(2), TX(15480)})}; invoke(t270933, NM(48), SITE(178712), t270934, uint32_t(1)); }); });
(void)({ const Value t270937 = self; invoke(t270937, NM(442), SITE(178713), nullptr, uint32_t(0)); });
return undefined;
}
// after 171774
Value w20731(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107167 = c[0]; Value k_107168 = c[1]; 
return ({ const Value t271100 = G.tale_4872; ({ const Value t271101[] = {get(self, NM(77), SITE(178868)), id_107167, k_107168}; invoke(t271100, NM(1328), SITE(178869), t271101, uint32_t(3)); }); });
}
// words 172155
Value w20789(const Call& c) { (void)c;     Value k_107279 = c[0]; 
return ({ Value t271701 = ({ const Value t271698 = element(k_107279, 0.0); invoke(t271698, NM(1564), SITE(179569), nullptr, uint32_t(0)); }); add(t271701, ({ const Value t271699 = k_107279; ({ const Value t271700[] = {Value(1.0)}; invoke(t271699, NM(211), SITE(179570), t271700, uint32_t(1)); }); })); });
}
// reveal 172181
Value w20797(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107292 = c[0]; 
Value b_107293 = ({ const Value t271748 = ({ Arr* t271745 = array(1); spread(t271745, ({ const Value t271746 = get(self, NM(324), SITE(179620)); ({ const Value t271747[] = {TX(18183)}; invoke(t271746, NM(2372), SITE(179621), t271747, uint32_t(1)); }); })); Value{t271745}; }); ({ const Value t271749[] = {Value(function(w20798, "", 1, {id_107292}, 2))}; invoke(t271748, NM(355), SITE(179622), t271749, uint32_t(1)); }); }); Value p_107294 = ({ const Value t271750 = get(self, NM(324), SITE(179623)); ({ const Value t271751[] = {TX(18130)}; invoke(t271750, NM(2369), SITE(179624), t271751, uint32_t(1)); }); });
if ((!truthy(b_107293) || !truthy(p_107294))) {
return undefined;
}
Value a2_107295 = ({ const Value t271752 = b_107293; invoke(t271752, NM(11), SITE(179625), nullptr, uint32_t(0)); }); Value e_107296 = ({ const Value t271754 = ({ const Value t271753 = get(b_107293, NM(4040), SITE(179626)); truthy(t271753) ? t271753 : b_107293; }); invoke(t271754, NM(11), SITE(179627), nullptr, uint32_t(0)); }); Value q2_107297 = ({ const Value t271755 = p_107294; invoke(t271755, NM(11), SITE(179628), nullptr, uint32_t(0)); }); double by3_107298 = ({ double t271758 = (({ Value t271756 = get(e_107296, NM(1870), SITE(179629)); (num(t271756) - num(get(q2_107297, NM(1870), SITE(179630)))); }) + 12.0); Jmin(t271758, (({ Value t271757 = get(a2_107295, NM(13), SITE(179631)); (num(t271757) - num(get(q2_107297, NM(13), SITE(179632)))); }) - 8.0)); });
if ((by3_107298 > 0.0)) {
(void)({ const Value t271759 = p_107294; ({ const Value t271760[] = {made(SHAPE(2879), {Value(by3_107298), (truthy(({ Value t271762; t271762 = ({ const Value t271763 = get(self, NM(3527), SITE(179633)); const Value t271764 = get(t271763, NM(2367), SITE(179634)); if (t271764.none()) goto L271761; call(t271764, t271763, nullptr, uint32_t(0)); }); L271761: t271762; })) ? TX(13942) : TX(1442))})}; invoke(t271759, NM(4041), SITE(179635), t271760, uint32_t(1)); }); });
}
return undefined;
}
// function 172182
Value w20798(const Call& c) { (void)c;   const Value id_107292 = c.fn->held_()[0];  Value x_107299 = c[0]; 
return Value(equal(get(get(x_107299, NM(2362), SITE(179636)), NM(1829), SITE(179637)), id_107292));
}
// function 172324
Value w20863(const Call& c) { (void)c;   const Value own8_107457 = c.fn->held_()[0];  Value f3_107459 = c[0]; 
return Value((!truthy(({ const Value t272255 = own8_107457; ({ const Value t272256[] = {({ const Value t272257 = element(f3_107459, 0.0); invoke(t272257, NM(1980), SITE(180116), nullptr, uint32_t(0)); })}; invoke(t272255, NM(57), SITE(180117), t272256, uint32_t(1)); }); })) || !truthy(({ const Value t272258 = regex(TX(18318), ""); ({ const Value t272259[] = {element(f3_107459, 1.0)}; invoke(t272258, NM(210), SITE(180118), t272259, uint32_t(1)); }); }))));
}
// function 172552
Value w20934(const Call& c) { (void)c;     Value t_107590 = c[0]; 
return ({ Obj* t272718 = object(2); copyInto(t272718, t_107590); t272718->put(NM(909), Value(double(equal(get(t_107590, NM(909), SITE(180557)), Value(1.0))))); Value{t272718}; });
}
// function 172552
Value w20935(const Call& c) { Globals& G = *now_; (void)c;     Value o_107591 = c[0]; 
if (!looseEqual(get(o_107591, NM(2432), SITE(180558)), null)) {
{
(void)({ const Value t272720 = o_107591; Value t272719 = get(t272720, NM(865), SITE(180559)); if (t272719.none()) { t272719 = get(o_107591, NM(2432), SITE(180561)); set(t272720, NM(865), t272719, SITE(180560)); } t272719; });
(void)eraseName(o_107591, NM(2432));
}
}
return ({ Obj* t272721 = object(2); copyInto(t272721, G.DISPLAY_5581); copyInto(t272721, o_107591); Value{t272721}; });
}
// function 172775
Value w20965(const Call& c) { Globals& G = *now_; (void)c;     Value h4_107625 = c[0]; 
return ({ const Value t272863 = G.store4_4339; ({ const Value t272864[] = {TX(18406), h4_107625}; invoke(t272863, NM(179), SITE(180735), t272864, uint32_t(2)); }); });
}
// function 173663
Value w21038(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107733 = c[0]; 
(void)(G.panels_5701 = get(m3_107733, NM(4055), SITE(181322)));
return undefined;
}
// function 173742
Value w21051(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273561[] = {Value(false)}; call(G.power_5719, undefined, t273561, uint32_t(1)); });
return undefined;
}
// bUp 173856
Value w21077(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_5740, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t273655 = G.cranking_5726; !truthy(t273655) ? t273655 : Value(!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t273656[] = {Value(false)}; call(G.crank6_5727, undefined, t273656, uint32_t(1)); });
}
if (truthy(G.spraying_5641)) {
(void)f6052(Value(false));
}
return undefined;
}
// function 173939
Value w21104(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107772 = c.fn->held_()[0]; const Value s2_107770 = c.fn->held_()[1];   
return ({ const bool t273750 = equal(get(e_107772, NM(2317), SITE(181549)), s2_107770); !t273750 ? Value(t273750) : ({ const Value t273749[] = {e_107772}; call(G.atLine_5753, undefined, t273749, uint32_t(1)); }); });
}
// function 174246
Value w21160(const Call& c) { (void)c;     const Value t274053 = listOf(c[0]); Value k_107847 = element(t274053, 0.0); Value n3_107848 = element(t274053, 1.0); 
return listed({k_107847, n3_107848});
}
// padPage 174282
Value w21183(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107881 = ({ const Value t274182 = G.store4_4339; ({ const Value t274183[] = {TX(93), Value(object())}; invoke(t274182, NM(176), SITE(182040), t274183, uint32_t(2)); }); }); Value w_107882 = ({ const Value t274185 = G.chosen_5799; !truthy(t274185) ? t274185 : ({ const Value t274184[] = {G.chosen_5799}; call(G.doing_5801, undefined, t274184, uint32_t(1)); }); });
return glue({TX(18791), (truthy(get(G.pad2_5854, NM(101), SITE(182042))) ? (truthy(get(G.pad2_5854, NM(2441), SITE(182041))) ? TX(18792) : TX(18793)) : TX(18794)), TX(18795), ({ const Value t274186[] = {TX(18796), TX(18797), G.STEER_4554, ({ const Value t274187 = get(c2_107881, NM(2384), SITE(182043)); truthy(t274187) ? t274187 : Value(0.0); }), TX(18798)}; call(G.ask_5792, undefined, t274186, uint32_t(5)); }), ({ const Value t274188[] = {TX(18799), TX(18800), G.PEDALS_4555, ({ const Value t274189 = get(c2_107881, NM(2383), SITE(182044)); truthy(t274189) ? t274189 : Value(0.0); }), glue({TX(18801)})}; call(G.ask_5792, undefined, t274188, uint32_t(5)); }), (equal(call(G.feet2_5813, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(18802) : TX(2)), (truthy(get(G.pad2_5854, NM(101), SITE(182045))) ? call(G.rumbleAsk_5807, undefined, nullptr, uint32_t(0)) : TX(2)), TX(18803), ({ const Value t274190[] = {TX(12)}; call(G.padRow_5803, undefined, t274190, uint32_t(1)); }), TX(18804), G.PADPIC_5804, ({ const Value t274193 = ({ const Value t274191 = get(G.PLACES5_4552, NM(12), SITE(182046)); ({ const Value t274192[] = {Value(function(w21184, "", 2, {}, 2))}; invoke(t274191, NM(16), SITE(182047), t274192, uint32_t(1)); }); }); ({ const Value t274194[] = {TX(2)}; invoke(t274193, NM(17), SITE(182048), t274194, uint32_t(1)); }); }), ({ const Value t274197 = ({ const Value t274195 = get(G.PLACES5_4552, NM(300), SITE(182049)); ({ const Value t274196[] = {Value(function(w21185, "", 2, {}, 2))}; invoke(t274195, NM(16), SITE(182050), t274196, uint32_t(1)); }); }); ({ const Value t274198[] = {TX(2)}; invoke(t274197, NM(17), SITE(182051), t274198, uint32_t(1)); }); }), TX(18805), ({ const Value t274199[] = {TX(9)}; call(G.padRow_5803, undefined, t274199, uint32_t(1)); }), TX(18806), ({ const Value t274202 = ({ const Value t274200 = listed({listed({TX(14348), Value(0.0)}), listed({TX(14349), Value(2.0)})}); ({ const Value t274201[] = {Value(function(w21186, "", 1, {}, 2))}; invoke(t274200, NM(16), SITE(182052), t274201, uint32_t(1)); }); }); ({ const Value t274203[] = {TX(2)}; invoke(t274202, NM(17), SITE(182053), t274203, uint32_t(1)); }); }), TX(4786), (truthy(G.chosen_5799) ? glue({TX(18807), ({ const Value t274204 = G.pad2_5854; ({ const Value t274205[] = {G.chosen_5799}; invoke(t274204, NM(64), SITE(182054), t274205, uint32_t(1)); }); }), TX(2765), ({ const Value t274208 = ({ const Value t274206 = w_107882; ({ const Value t274207[] = {TX(2680)}; invoke(t274206, NM(17), SITE(182055), t274207, uint32_t(1)); }); }); truthy(t274208) ? t274208 : TX(3625); }), TX(18808), ({ const Value t274211 = ({ const Value t274209 = G.ACTIONS_4550; ({ const Value t274210[] = {Value(function(w21190, "", 1, {}, 2))}; invoke(t274209, NM(16), SITE(182056), t274210, uint32_t(1)); }); }); ({ const Value t274212[] = {TX(2)}; invoke(t274211, NM(17), SITE(182057), t274212, uint32_t(1)); }); }), TX(18809), (truthy(lengthOf(w_107882, SITE(182058))) ? TX(2) : TX(2415)), TX(18810)}) : TX(2)), TX(18614), ({ const Value t274213[] = {TX(18811), TX(18812), listed({listed({TX(1442), TX(18813)}), listed({TX(18814), TX(18815)}), listed({TX(18816), TX(18817)})}), (equal(get(G.pad2_5854, NM(387), SITE(182060)), TX(18818)) ? TX(1442) : get(G.pad2_5854, NM(387), SITE(182059)))}; call(G.ask_5792, undefined, t274213, uint32_t(4)); }), ({ const Value t274214[] = {TX(18819), TX(18820), listed({TX(18821), TX(18822), TX(18823)}), get(G.pad2_5854, NM(481), SITE(182061)), TX(18824)}; call(G.ask_5792, undefined, t274214, uint32_t(5)); }), TX(18825), ({ const Value t274217 = ({ const Value t274215 = G.ACTIONS_4550; ({ const Value t274216[] = {Value(function(w21191, "", 1, {}, 2))}; invoke(t274215, NM(16), SITE(182062), t274216, uint32_t(1)); }); }); ({ const Value t274218[] = {TX(2)}; invoke(t274217, NM(17), SITE(182063), t274218, uint32_t(1)); }); }), TX(2694), (truthy(lengthOf(({ const Value t274219 = global(NM(50), SITE(182064)); ({ const Value t274220[] = {({ const Value t274221 = get(c2_107881, NM(16), SITE(182065)); truthy(t274221) ? t274221 : Value(object()); })}; invoke(t274219, NM(442), SITE(182066), t274220, uint32_t(1)); }); }), SITE(182067))) ? TX(18826) : TX(2)), TX(18827), ({ const Value t274222 = G.pad2_5854; ({ const Value t274223[] = {add(TX(572), ({ const Value t274224 = G.pad2_5854; invoke(t274224, NM(1946), SITE(182068), nullptr, uint32_t(0)); }))}; invoke(t274222, NM(64), SITE(182069), t274223, uint32_t(1)); }); }), TX(18828), ({ const Value t274225 = G.pad2_5854; ({ const Value t274226[] = {add(TX(572), ({ const Value t274227 = G.pad2_5854; invoke(t274227, NM(1186), SITE(182070), nullptr, uint32_t(0)); }))}; invoke(t274225, NM(64), SITE(182071), t274226, uint32_t(1)); }); }), TX(18829), ({ const Value t274228 = G.pad2_5854; ({ const Value t274229[] = {TX(18830)}; invoke(t274228, NM(64), SITE(182072), t274229, uint32_t(1)); }); }), TX(3505), ({ const Value t274230 = G.pad2_5854; ({ const Value t274231[] = {TX(18831)}; invoke(t274230, NM(64), SITE(182073), t274231, uint32_t(1)); }); }), TX(18832), (truthy(get(({ const Value t274237[] = {TX(18860)}; call(global(NM(4062), SITE(182077)), undefined, t274237, uint32_t(1)); }), NM(2365), SITE(182078))) ? glue({TX(18833), ({ const Value t274235 = ({ const Value t274233 = ({ Arr* t274232 = array(21); t274232->push(listed({TX(18834), TX(4952)})); t274232->push(listed({TX(18835), TX(18836)})); t274232->push(listed({TX(18837), TX(18838)})); t274232->push(listed({TX(18839), TX(18840)})); t274232->push(listed({TX(932), TX(4847)})); t274232->push(listed({TX(1622), TX(18475)})); t274232->push(listed({TX(1891), TX(15975)})); t274232->push(listed({TX(1894), TX(18841)})); t274232->push(listed({TX(8712), TX(18842)})); t274232->push(listed({TX(18843), TX(18844)})); t274232->push(listed({TX(1893), TX(4938)})); t274232->push(listed({TX(1525), TX(18845)})); t274232->push(listed({TX(1440), TX(4944)})); t274232->push(listed({TX(16), TX(18846)})); t274232->push(listed({TX(1643), TX(18847)})); t274232->push(listed({TX(18848), TX(18849)})); t274232->push(listed({TX(18850), TX(18851)})); t274232->push(listed({TX(6696), TX(18852)})); t274232->push(listed({TX(18853), TX(18854)})); spread(t274232, (truthy(get(G.tour_5829, NM(1701), SITE(182074))) ? listed({listed({TX(18855), TX(18856)})}) : listed({listed({TX(18857), TX(18858)})}))); t274232->push(listed({TX(6401), TX(18859)})); Value{t274232}; }); ({ const Value t274234[] = {Value(function(w21192, "", 1, {}, 2))}; invoke(t274233, NM(16), SITE(182075), t274234, uint32_t(1)); }); }); ({ const Value t274236[] = {TX(2)}; invoke(t274235, NM(17), SITE(182076), t274236, uint32_t(1)); }); }), TX(18354)}) : TX(2))});
}
// function 174494
Value w21239(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107936 = c.fn->held_()[0];  Value t_107952 = c[0]; 
if (truthy(({ const Value t274642 = G.drivers_4341; ({ const Value t274643[] = {t_107952}; invoke(t274642, NM(4066), SITE(182389), t274643, uint32_t(1)); }); }))) {
(void)({ const Value t274644 = global(NM(2582), SITE(182390)); invoke(t274644, NM(4049), SITE(182391), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t274645 = TX(18902); set(b_107936, NM(2317), t274645, SITE(182392)); t274645; });
}
return undefined;
}
// function 175044
Value w21359(const Call& c) { (void)c;     Value q2_108022 = c[0]; 
return element(q2_108022, 0.0);
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f68, "sightnames.js:81 icon"},
{(const void*)w175, "waterface.js:14 waves"},
{(const void*)f420, "road.js:187 of3"}, {(const void*)w420, "road.js:187 of3"},
{(const void*)f541, "figure.js:161 leg3"},
{(const void*)f545, "figure.js:171 at14"},
{(const void*)w619, "figure.js:212 mic"},
{(const void*)f658, "fauna.js:155 body3"},
{(const void*)f751, "roadside.js:19 mirrorAt"},
{(const void*)w834, "roadstop.js:73 function"},
{(const void*)g1009, "stationlocal.js:121 function"}, {(const void*)w1009, "stationlocal.js:121 function"},
{(const void*)g1072, "stationlocal.js:157 function"}, {(const void*)w1072, "stationlocal.js:157 function"},
{(const void*)w1263, "stationrest.js:51 function"},
{(const void*)w1268, "stationrest.js:54 function"},
{(const void*)g1282, "stationrest.js:59 function"}, {(const void*)w1282, "stationrest.js:59 function"},
{(const void*)g1316, "stationrest.js:73 function"}, {(const void*)w1316, "stationrest.js:73 function"},
{(const void*)w1422, "stationmoon.js:25 function"},
{(const void*)f1470, "stationway.js:28 via"},
{(const void*)w1488, "stationlife.js:235 function"},
{(const void*)f1555, "carpipes.js:20 pipesOf"},
{(const void*)w1632, "carart.js:1305 function"},
{(const void*)f1639, "carart.js:1359 glow3"},
{(const void*)w1693, "carart.js:1478 function"},
{(const void*)w1696, "carart.js:1483 function"},
{(const void*)w1773, "shopwrecks.js:30 function"},
{(const void*)w1788, "outside.js:17 function"},
{(const void*)w1836, "roaddust.js:10 verge2"},
{(const void*)w1984, "roadview.js:232 function"},
{(const void*)f1994, "roadview.js:325 across2"}, {(const void*)w1994, "roadview.js:325 across2"},
{(const void*)w2048, "roadview.js:425 function"},
{(const void*)f2178, "roadview.js:678 veh"}, {(const void*)w2178, "roadview.js:678 veh"},
{(const void*)w2196, "roadview.js:707 function"},
{(const void*)w2225, "roadview.js:170 function"},
{(const void*)f2288, "roadview.js:292 open11"}, {(const void*)w2288, "roadview.js:292 open11"},
{(const void*)f2386, "alpsland.js:76 full"},
{(const void*)f2389, "alpsland.js:78 r"}, {(const void*)w2389, "alpsland.js:78 r"},
{(const void*)w2556, "nevadasights.js:168 function"},
{(const void*)w2578, "nevadacity.js:155 function"},
{(const void*)f2627, "africaview.js:87 dark5"},
{(const void*)f2775, "asiaview.js:394 fronts7"}, {(const void*)w2775, "asiaview.js:394 fronts7"},
{(const void*)f2886, "asiabazaar.js:44 q2"},
{(const void*)f3117, "mooncity.js:115 cyclists"},
{(const void*)f3312, "mooncars.js:31 r"},
{(const void*)f3313, "moonrest.js:12 lockhouse"}, {(const void*)w3313, "moonrest.js:12 lockhouse"},
{(const void*)w3348, "dreamview.js:78 function"},
{(const void*)f3357, "dreamview.js:100 rocket"},
{(const void*)w3388, "japankit.js:143 function"},
{(const void*)f3488, "japantokyo.js:164 r"},
{(const void*)f3525, "japantokyo.js:217 at14"},
{(const void*)f3612, "japanplaces.js:6 hut7"}, {(const void*)w3612, "japanplaces.js:6 hut7"},
{(const void*)w3661, "coarse.js:28 function"},
{(const void*)w3677, "coarse.js:53 function"},
{(const void*)f3678, "coarse.js:55 fieldAt"},
{(const void*)f3680, "coarse.js:63 spot6"},
{(const void*)w3708, "gallery.js:17 function"},
{(const void*)f3714, "portal.js:29 mouths"},
{(const void*)f3736, "borewall.js:7 lit6"},
{(const void*)w3753, "borewall.js:37 function"},
{(const void*)w3792, "bridges.js:42 function"},
{(const void*)f3903, "stop.js:38 canopy3"},
{(const void*)w3981, "form3.js:151 function"},
{(const void*)w4059, "form3.js:195 function"},
{(const void*)f4224, "meet.js:120 at14"},
{(const void*)f4280, "cliffs.js:13 v"},
{(const void*)w4317, "skin.js:11 function"},
{(const void*)w4322, "skin.js:15 function"},
{(const void*)f4467, "solid.js:77 d"},
{(const void*)w4562, "traffic.js:28 function"},
{(const void*)w4567, "traffic.js:43 plate4"},
{(const void*)w4870, "builder.js:16 function"},
{(const void*)w4911, "builder.js:69 ok"},
{(const void*)f4958, "story.js:549 text2"}, {(const void*)w4958, "story.js:549 text2"},
{(const void*)f5066, "career.js:518 job"},
{(const void*)w5166, "career.js:886 function"},
{(const void*)w5640, "shopshed.js:216 at"},
{(const void*)w5687, "shopshed.js:263 function"},
{(const void*)w5724, "shopshed.js:294 at"},
{(const void*)w5761, "shopacts.js:18 function"},
{(const void*)w5800, "shopacts.js:62 function"},
{(const void*)w6102, "shim.js:2 getContext"},
{(const void*)f6252, "draw.js:275 kmh"},
{(const void*)w6282, "dials2.js:53 back"},
{(const void*)f6497, "dials.js:99 shape11"},
{(const void*)w6539, "dials.js:151 volt"},
{(const void*)w6559, "dials.js:201 live"},
{(const void*)w6572, "dials.js:241 back"},
{(const void*)w6596, "dials.js:307 max"},
{(const void*)w6601, "dials.js:313 live"},
{(const void*)w6697, "dials.js:446 function"},
{(const void*)w6711, "dials.js:464 live"},
{(const void*)w6787, "clocks.js:67 on"},
{(const void*)w6836, "clocks.js:225 set"},
{(const void*)w6967, "roadshape.js:18 zOf"},
{(const void*)w6994, "motion.js:72 both"},
{(const void*)w7016, "shelter.js:8 warm"},
{(const void*)w7102, "form.js:42 stroke"},
{(const void*)f7150, "germanyview.js:6 Y"}, {(const void*)w7150, "germanyview.js:6 Y"},
{(const void*)w7171, "germanyview.js:81 run2"},
{(const void*)f7309, "alpsview.js:44 q2"},
{(const void*)w7348, "alpsview.js:100 land_"},
{(const void*)w7373, "alpsview.js:142 wedding"},
{(const void*)w7416, "germanysights.js:39 settlement"},
{(const void*)w7454, "germanysights.js:110 sailboats"},
{(const void*)w7472, "germanysights.js:143 kirk"},
{(const void*)w7531, "germanyland.js:63 over3"},
{(const void*)w7561, "germanyland.js:166 function"},
{(const void*)w7572, "germanyregions.js:7 winter"},
{(const void*)w7679, "europe.js:44 species"},
{(const void*)w7698, "road.js:249 dockAt"},
{(const void*)w7712, "roadcars.js:10 function"},
{(const void*)w7776, "roadfast.js:11 rnd"},
{(const void*)f7845, "roadclose.js:56 calm2"}, {(const void*)w7845, "roadclose.js:56 calm2"},
{(const void*)w7878, "roadsolid.js:56 step"},
{(const void*)w7964, "roadround.js:5 slow"},
{(const void*)w8002, "traffic.js:57 takes"},
{(const void*)w8081, "figure.js:51 under"},
{(const void*)w8104, "figure.js:74 up"},
{(const void*)w8186, "fauna.js:114 seedOf"},
{(const void*)w8189, "fauna.js:118 function"},
{(const void*)w8265, "roadside.js:83 spot"},
{(const void*)w8293, "roadyard.js:54 bodyOf2"},
{(const void*)w8367, "roadstop.js:112 step"},
{(const void*)w8448, "stationlocal.js:35 function"},
{(const void*)w8499, "stationplays.js:80 function"},
{(const void*)g8515, "stationplays.js:90 function"}, {(const void*)w8515, "stationplays.js:90 function"},
{(const void*)g8523, "stationplays.js:95 function"}, {(const void*)w8523, "stationplays.js:95 function"},
{(const void*)w8594, "stationlife.js:45 function"},
{(const void*)f8635, "stationlife.js:105 z"},
{(const void*)w8680, "stationlife.js:155 function"},
{(const void*)w8716, "stationlife.js:200 block"},
{(const void*)w8737, "stationlife.js:219 function"},
{(const void*)w8745, "stationlife.js:228 function"},
{(const void*)w8760, "stationlife.js:247 oval"},
{(const void*)w8764, "stationlife.js:252 packets"},
{(const void*)w8790, "stationlife.js:262 basin"},
{(const void*)w8810, "stationlife.js:266 fight"},
{(const void*)w8818, "stationlife.js:266 horn"},
{(const void*)w8828, "roadsky.js:40 come"},
{(const void*)w8961, "carart.js:1284 VISOR"},
{(const void*)w8970, "carart.js:1319 archOf"},
{(const void*)w9044, "shopthings.js:1 boxstand"},
{(const void*)w9062, "shopthings.js:1 gears"},
{(const void*)w9180, "roadage.js:144 function"},
{(const void*)w9182, "roadage.js:149 function"},
{(const void*)w9415, "wild.js:146 function"},
{(const void*)w9628, "shopwrecks.js:86 function"},
{(const void*)w9788, "roadview.js:126 function"},
{(const void*)w9868, "alpssights.js:104 observatory"},
{(const void*)w9926, "alpsland.js:5 lago"},
{(const void*)w10063, "alps.js:9 function"},
{(const void*)w10102, "nevadaview.js:15 disc"},
{(const void*)w10117, "nevadaview.js:33 prickly"},
{(const void*)w10149, "nevadaview.js:166 function"},
{(const void*)w10287, "nevadaland.js:31 palmtree"},
{(const void*)w10312, "nevadaland.js:144 greatsOf"},
{(const void*)w10404, "nevadasights.js:33 trackcamp"},
{(const void*)w10474, "nevadasights.js:114 function"},
{(const void*)w10510, "nevadasights.js:155 function"},
{(const void*)w10521, "nevadasights.js:163 function"},
{(const void*)w10536, "nevadalittles.js:19 lying2"},
{(const void*)w10548, "nevadalittles.js:27 walkers"},
{(const void*)w10617, "nevadalittles.js:123 sheepdrive"},
{(const void*)w10651, "nevadalittles.js:161 balewagon"},
{(const void*)w10703, "nevadacity.js:51 function"},
{(const void*)w10992, "africaview.js:54 bathing"},
{(const void*)f11013, "africaview.js:70 q2"},
{(const void*)w11255, "asiaview.js:308 noodles"},
{(const void*)w11267, "asiaview.js:327 buffalo"},
{(const void*)w11319, "asiaplaces.js:18 oilpalm"},
{(const void*)w11357, "asiaplaces.js:181 rainbow"},
{(const void*)f11391, "asiaplaces.js:214 g"},
{(const void*)w11500, "africaplaces.js:180 seafort"},
{(const void*)w11564, "africa.js:24 scarp"},
{(const void*)w11619, "asiabazaar.js:9 function"},
{(const void*)w11639, "asiabazaar.js:26 clothes"},
{(const void*)w11653, "asiabazaar.js:40 kind2"},
{(const void*)w11705, "asia.js:31 snow"},
{(const void*)w11725, "asia.js:106 species"},
{(const void*)w11865, "floridaview.js:244 whale"},
{(const void*)w11872, "floridaview.js:251 bridgefishers"},
{(const void*)w11953, "floridaplaces.js:41 flat5"},
{(const void*)w12001, "floridaplaces.js:188 function"},
{(const void*)w12081, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12091, "floridaplaces.js:278 carriage"},
{(const void*)w12093, "floridaplaces.js:278 function"},
{(const void*)w12113, "floridacity.js:8 inTown"},
{(const void*)w12332, "moontown.js:46 frontOf"},
{(const void*)w12424, "mooncity.js:27 up2"},
{(const void*)w12429, "mooncity.js:85 css32"},
{(const void*)w12471, "mooncity.js:244 get"},
{(const void*)f12545, "moonsights.js:25 x"},
{(const void*)w12584, "moonstation.js:72 function"},
{(const void*)w12698, "japankit.js:16 koi"},
{(const void*)w12732, "japankit.js:84 noren"},
{(const void*)w12750, "japankit.js:101 higan"},
{(const void*)w12786, "japantokyo.js:29 cover2"},
{(const void*)w12834, "japantowns.js:43 storehouse"},
{(const void*)w12836, "japansights.js:7 lot2"},
{(const void*)w12895, "japanplaces.js:59 seatorii"},
{(const void*)w12953, "japanlittles.js:26 uni"},
{(const void*)w12959, "japanlittles.js:33 limitOf"},
{(const void*)w13011, "japanlittles.js:91 deliveryman"},
{(const void*)w13058, "japanlittles.js:139 lavender"},
{(const void*)w13095, "japanview.js:37 behind"},
{(const void*)w13119, "japan.js:26 shore4"},
{(const void*)w13161, "stamps.js:8 leftHand"},
{(const void*)w13218, "gallery.js:5 near8"},
{(const void*)w13276, "portal.js:28 styleOf"},
{(const void*)w13280, "bridges.js:7 near10"},
{(const void*)w13393, "sites.js:146 bricks"},
{(const void*)w13398, "sites.js:148 function"},
{(const void*)w13487, "close.js:9 cell"},
{(const void*)w13515, "close.js:41 kit"},
{(const void*)w13533, "moon.js:28 over"},
{(const void*)f13724, "moon.js:163 P14"},
{(const void*)w13915, "lines.js:15 quad"},
{(const void*)w13958, "scene.js:44 right"},
{(const void*)f14078, "scene.js:157 m3"},
{(const void*)w14135, "scene.js:215 function"},
{(const void*)w14166, "scene.js:250 function"},
{(const void*)f14256, "sky.js:70 cut3"},
{(const void*)w14279, "pen.js:30 gx"},
{(const void*)f14315, "traffic.js:8 cut3"},
{(const void*)w14404, "traffic.js:216 lid"},
{(const void*)w14415, "traffic.js:232 function"},
{(const void*)w14554, "traffic.js:467 nose"},
{(const void*)w14563, "traffic.js:474 lid"},
{(const void*)w14574, "traffic.js:496 back"},
{(const void*)w14654, "traffic.js:637 lid"},
{(const void*)w14690, "traffic.js:670 nose"},
{(const void*)w14693, "traffic.js:673 nose"},
{(const void*)w14713, "eight.js:19 round10"},
{(const void*)w14732, "eight.js:270 bonnet"},
{(const void*)w14911, "street.js:110 rear"},
{(const void*)w14980, "icons.js:30 mirror8"},
{(const void*)w14989, "icons.js:139 front"},
{(const void*)w14995, "icons.js:228 dash"},
{(const void*)f15075, "cars3.js:216 p"},
{(const void*)w15125, "cars2.js:204 draw"},
{(const void*)w15131, "cars2.js:271 rear"},
{(const void*)w15175, "hoods.js:7 wing2"},
{(const void*)w15325, "maker.js:10 empty"},
{(const void*)w15454, "folk.js:8 row"},
{(const void*)w15584, "view.js:35 draw"},
{(const void*)f15618, "view.js:86 w"},
{(const void*)w15684, "room.js:45 function"},
{(const void*)w15686, "room.js:47 U"},
{(const void*)w15688, "room.js:50 base10"},
{(const void*)w15757, "icons.js:16 door"},
{(const void*)w15822, "cab.js:45 layers"},
{(const void*)w15866, "heat.js:3 ease8"},
{(const void*)w15948, "scene.js:257 billow2"},
{(const void*)w16020, "scene.js:564 wreck"},
{(const void*)f16030, "scene.js:600 T4"}, {(const void*)w16030, "scene.js:600 T4"},
{(const void*)w16229, "profile.js:12 now"},
{(const void*)w16254, "garage.js:32 beside5"},
{(const void*)w16302, "ground.js:37 at10"},
{(const void*)w16378, "crowd.js:244 function"},
{(const void*)w16388, "crowd.js:258 fetch"},
{(const void*)w16462, "surroundlife.js:51 function"},
{(const void*)w16489, "surroundlife.js:79 function"},
{(const void*)w16507, "surroundlife.js:98 function"},
{(const void*)w16508, "surroundlife.js:99 function"},
{(const void*)w16560, "surroundlife.js:155 function"},
{(const void*)w16615, "surroundlife.js:206 dry5"},
{(const void*)w16638, "surroundlife.js:211 function"},
{(const void*)w16712, "surround.js:103 function"},
{(const void*)w16795, "surround.js:185 sees"},
{(const void*)w16929, "station.js:142 function"},
{(const void*)w17057, "announcer.js:70 function"},
{(const void*)w17130, "stage.js:27 function"},
{(const void*)w17166, "stage.js:119 function"},
{(const void*)w17207, "venue.js:39 mood"},
{(const void*)f17290, "venue.js:156 Y"},
{(const void*)w17400, "tour.js:75 out"},
{(const void*)w17412, "tour.js:107 function"},
{(const void*)w17558, "story.js:24 know"},
{(const void*)w17680, "story.js:258 then"},
{(const void*)w17803, "story.js:448 none"},
{(const void*)w17913, "career.js:234 groundOf"},
{(const void*)w17934, "career.js:249 own7"},
{(const void*)w17999, "career.js:410 function"},
{(const void*)w18031, "career.js:488 title"},
{(const void*)w18122, "career.js:556 function"},
{(const void*)w18277, "career.js:956 base9"},
{(const void*)w18328, "career.js:1006 function"},
{(const void*)w18349, "career.js:1011 function"},
{(const void*)w18393, "career.js:1043 function"},
{(const void*)w18543, "shoprudy.js:73 function"},
{(const void*)w18580, "shopmarta.js:33 function"},
{(const void*)w18934, "shophome.js:35 pinion"},
{(const void*)w19002, "shophome.js:131 function"},
{(const void*)w19032, "shophome.js:144 function"},
{(const void*)w19044, "shophome.js:148 function"},
{(const void*)w19059, "shopshed.js:45 function"},
{(const void*)w19083, "shopshed.js:59 function"},
{(const void*)w19106, "shopshed.js:94 what"},
{(const void*)w19148, "shopshed.js:155 function"},
{(const void*)w19272, "shoplife.js:35 function"},
{(const void*)w19363, "shopvoice.js:64 turn"},
{(const void*)w19423, "shop.js:22 function"},
{(const void*)w19675, "shopfilm.js:43 function"},
{(const void*)w19709, "firstplaces.js:36 lamps"},
{(const void*)w19815, "firstevening.js:61 frame"},
{(const void*)w19838, "firstevening.js:125 veil"},
{(const void*)w19861, "firstevening.js:163 function"},
{(const void*)w20022, "weekcard.js:31 steam3"},
{(const void*)w20055, "weekcard.js:81 back"},
{(const void*)w20079, "weekcard.js:101 function"},
{(const void*)w20263, "storyart.js:32 pennant"},
{(const void*)w20305, "storyart.js:69 live"},
{(const void*)w20337, "storyart.js:93 function"},
{(const void*)w20363, "storyart.js:103 back"},
{(const void*)w20411, "storyart.js:130 live"},
{(const void*)w20485, "storyart.js:173 carlanear"},
{(const void*)w20503, "storyart.js:180 live"},
{(const void*)w20505, "storyart.js:180 over"},
{(const void*)w20664, "storyart.js:250 skip"},
{(const void*)w20699, "storyview.js:62 answer"},
{(const void*)w20731, "careerview.js:71 after"},
{(const void*)w20789, "careerview.js:147 words"},
{(const void*)w20797, "careerview.js:162 reveal"},
{(const void*)w20798, "careerview.js:162 function"},
{(const void*)w20863, "careerview.js:237 function"},
{(const void*)w20934, "main.js:33 function"},
{(const void*)w20935, "main.js:33 function"},
{(const void*)w20965, "main.js:92 function"},
{(const void*)w21038, "main.js:271 function"},
{(const void*)w21051, "main.js:281 function"},
{(const void*)w21077, "main.js:296 bUp"},
{(const void*)w21104, "main.js:305 function"},
{(const void*)w21160, "main.js:370 function"},
{(const void*)w21183, "main.js:389 padPage"},
{(const void*)w21239, "main.js:432 function"},
{(const void*)w21359, "main.js:507 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
