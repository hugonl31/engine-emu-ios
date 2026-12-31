#include "game.hpp"
// poolsIn 10058
Value f46(Value w_7956, double a2_7957, Value b_7958) { Globals& G = *now_; 
Value out10_7959 = Value(array()); double G17_7960 = 11.0;
if (truthy(({ const bool t523 = equal(get(get(w_7956, NM(79), SITE(417)), NM(50), SITE(418)), TX(82)); t523 ? Value(t523) : get(w_7956, NM(131), SITE(419)); }))) {
return out10_7959;
}
Value built3_7961 = f34(w_7956, Value((a2_7957 - 40.0)), add(b_7958, Value(40.0))); Value stops2_7962 = ({ const Value t526 = ({ const Value t524 = w_7956; ({ const Value t525[] = {Value((a2_7957 - 200.0)), add(b_7958, Value(200.0))}; invoke(t524, NM(75), SITE(420), t525, uint32_t(2)); }); }); ({ const Value t527[] = {Value(function(w47, "", 1, {}, 2))}; invoke(t526, NM(53), SITE(421), t527, uint32_t(1)); }); });
{ Box* i_7964 = box(Value(std::floor((a2_7957 / G17_7960))));
for (bool t528 = false;; t528 = true) { if (t528) { i_7964 = box(i_7964->v); (i_7964->v = Value((num(i_7964->v) + 1.0)));
 } if (!({ Value t529 = i_7964->v; less(t529, Value(std::ceil((num(b_7958) / G17_7960))), 2); })) break;
{
double X_7965 = (num(i_7964->v) * G17_7960); Value c2_7966 = ({ const Value t530 = w_7956; ({ const Value t531[] = {Value(X_7965)}; invoke(t530, NM(126), SITE(422), t531, uint32_t(1)); }); });
if ((!truthy(({ Value t533; t533 = ({ const Value t534 = get(c2_7966, NM(129), SITE(423)); if (t534.none()) goto L532; get(t534, NM(138), SITE(424)); }); L532: t533; })) || (X_7965 < 0.0))) {
continue;
}
Value T5_7967 = ({ const Value t535[] = {c2_7966}; call(G.townOf_409, undefined, t535, uint32_t(1)); });
if (truthy(({ const Value t536 = T5_7967; !truthy(t536) ? t536 : Value((less(Value(X_7965), add(get(T5_7967, NM(78), SITE(425)), Value(8.0)), 0) || (X_7965 > (num(get(T5_7967, NM(76), SITE(426))) - 8.0)))); }))) {
continue;
}
Value g_7968 = ({ const Value t537[] = {w_7956, Value(X_7965)}; call(G.glowOf2_403, undefined, t537, uint32_t(2)); }); Value S37_7969 = ({ const Value t538 = w_7956; ({ const Value t539[] = {Value(X_7965)}; invoke(t538, NM(154), SITE(427), t539, uint32_t(1)); }); });
for (Walk t540(listed({Value((-1.0)), Value(1.0)})); t540.next();) { Value side7_7970 = t540.now();
{

if (truthy(({ const bool t549 = (({ Value t541 = f48(0.0, w_7956, side7_7970, i_7964); less(t541, Value((0.35 + (0.6 * num(g_7968)))), 1); }) || !truthy(({ const Value t542 = built3_7961; ({ const Value t543[] = {Value(function(w49, "", 1, {Value(X_7965)}, 2))}; invoke(t542, NM(56), SITE(428), t543, uint32_t(1)); }); }))); t549 ? Value(t549) : ({ const bool t548 = less(side7_7970, Value(0.0), 1); !t548 ? Value(t548) : ({ const Value t547 = ({ const Value t544[] = {w_7956, Value((X_7965 - 8.0)), Value((X_7965 + 8.0))}; call(G.placeNear_407, undefined, t544, uint32_t(3)); }); truthy(t547) ? t547 : ({ const Value t545 = stops2_7962; ({ const Value t546[] = {Value(function(w50, "", 1, {Value(X_7965)}, 2))}; invoke(t545, NM(56), SITE(429), t546, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7972 = (less(side7_7970, Value(0.0), 0) ? (num(({ const Value t550[] = {S37_7969}; call(G.farOf_275, undefined, t550, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t551[] = {S37_7969}; call(G.nearOf_274, undefined, t551, uint32_t(1)); }))));
(void)({ const Value t552 = out10_7959; ({ const Value t553[] = {made(SHAPE(9), {Value((X_7965 + ((G17_7960 * (num(f48(1.0, w_7956, side7_7970, i_7964)) - 0.5)) * 0.7))), Value((num(side7_7970) * ((kerb2_7972 + 5.2) + (2.6 * num(f48(2.0, w_7956, side7_7970, i_7964)))))), Value((6.0 + (5.0 * num(f48(3.0, w_7956, side7_7970, i_7964))))), Value((5.4 + (3.0 * num(f48(4.0, w_7956, side7_7970, i_7964))))), ((less(g_7968, Value(1.0), 3) && less(f48(5.0, w_7956, side7_7970, i_7964), Value(0.55), 0)) ? ({ Value t554 = G.NEON_410; element(t554, double(i32((num(f48(6.0, w_7956, side7_7970, i_7964)) * 6.0)) | i32(0.0))); }) : ({ Value t555 = G.WARM3_411; element(t555, double(i32((num(f48(6.0, w_7956, side7_7970, i_7964)) * 3.0)) | i32(0.0))); })), Value(({ double t556 = (0.3 + (0.3 * num(f48(7.0, w_7956, side7_7970, i_7964)))); (t556 * (0.4 + (0.6 * num(g_7968)))); }))})}; invoke(t552, NM(2), SITE(430), t553, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7964->v), 2.0) == 0.0)) {
(void)({ const Value t557 = out10_7959; ({ const Value t558[] = {made(SHAPE(9), {Value(X_7965), Value(((({ Value t561 = ({ const Value t559[] = {S37_7969}; call(G.nearOf_274, undefined, t559, uint32_t(1)); }); (num(t561) - num(({ const Value t560[] = {S37_7969}; call(G.farOf_275, undefined, t560, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t564 = ({ const Value t562[] = {S37_7969}; call(G.farOf_275, undefined, t562, uint32_t(1)); }); (num(t564) - num(({ const Value t563[] = {S37_7969}; call(G.nearOf_274, undefined, t563, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7968))))})}; invoke(t557, NM(2), SITE(431), t558, uint32_t(1)); }); });
}
}
} }
return out10_7959;
}
// hold 12214
Value f193(Value K_9064, Value H6_9065, Value far7_9066, Value y02_9067, double keep4_9068, Value own9_9069, Value id_9070) { Globals& G = *now_; 
if ((keep4_9068 <= 0.04)) {
return undefined;
}
const Value t2178 = K_9064; needObject(t2178); Value c2_9071 = get(t2178, NM(167), SITE(1454)); Value css12_9072 = get(t2178, NM(268), SITE(1455)); Value mixc17_9073 = get(t2178, NM(269), SITE(1456)); Value L3_9074 = get(t2178, NM(198), SITE(1457)); Value PY_9075 = get(t2178, NM(329), SITE(1458)); Value box10_9076 = get(t2178, NM(84), SITE(1459)); Value right_9077 = get(t2178, NM(332), SITE(1460)); Value f3_9078 = get(t2178, NM(208), SITE(1461)); Value dz_9079 = get(t2178, NM(319), SITE(1462)); Value time_9080 = get(t2178, NM(161), SITE(1463)); Value land2_9081 = get(t2178, NM(79), SITE(1464)); Value rough_9082 = ({ const Value t2179[] = {K_9064}; call(G.roughOf_540, undefined, t2179, uint32_t(1)); });
for (Walk t2180(get(land2_9081, NM(360), SITE(1465))); t2180.next();) { Value R5_9083 = t2180.now();
{
if (((!truthy(R5_9083) || ({ Value t2181 = get(R5_9083, NM(146), SITE(1466)); less(t2181, Value((num(far7_9066) * 1.02)), 2); })) || less(get(R5_9083, NM(146), SITE(1467)), Value(16000.0), 1))) {
continue;
}
double base10_9084 = (2.0 * num(({ const Value t2182[] = {H6_9065, get(R5_9083, NM(146), SITE(1468))}; call(PY_9075, undefined, t2182, uint32_t(2)); }))); double grow3_9085 = (1.0 + (0.5 * num(rough_9082))); double shake_9086 = (num(rough_9082) * 1.6);
(void)({ const Value t2183 = c2_9071; invoke(t2183, NM(186), SITE(1469), nullptr, uint32_t(0)); });
(void)({ const Value t2184 = c2_9071; ({ const Value t2185[] = {Value((num(get(box10_9076, NM(7), SITE(1470))) - 4.0)), Value((num(y02_9067) - 2.0))}; invoke(t2184, NM(193), SITE(1471), t2185, uint32_t(2)); }); });
{ double i_9087 = 0.0;
for (; ({ double t2187 = i_9087; less(Value(t2187), get(R5_9083, NM(199), SITE(1472)), 0); }); (i_9087 = (i_9087 + 1.0))) {
{
Value x_9088 = ({ Value t2189 = get(R5_9083, NM(260), SITE(1473)); add(t2189, Value(({ double t2188 = i_9087; (t2188 * num(get(R5_9083, NM(361), SITE(1474)))); }))); }); double y_9089 = ({ double t2192 = (base10_9084 - num(({ Value t2190 = get(R5_9083, NM(276), SITE(1475)); element(t2190, i_9087); }))); (t2192 + (truthy(get(R5_9083, NM(296), SITE(1478))) ? ({ double t2191 = (num(get(R5_9083, NM(296), SITE(1476))) * num(f3_9078)); (t2191 / num(add(get(R5_9083, NM(146), SITE(1477)), dz_9079))); }) : 0.0)); });
(void)({ const Value t2193 = c2_9071; ({ const Value t2194[] = {x_9088, Value(({ double t2199 = (num(y02_9067) - 2.0); Jmax(t2199, num(({ Value t2198 = add(y02_9067, Value(((y_9089 - num(y02_9067)) * grow3_9085))); add(t2198, Value((truthy(shake_9086) ? (shake_9086 * num(({ const Value t2195[] = {id_9070, Value(3111.0), Value(({ double t2197 = (num(({ Value t2196 = get(R5_9083, NM(362), SITE(1479)); add(t2196, Value(i_9087)); })) * 1.7); (t2197 + (num(time_9080) * 0.8)); }))}; call(G.noise_261, undefined, t2195, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2193, NM(192), SITE(1480), t2194, uint32_t(2)); }); });
}
} }
(void)({ const Value t2200 = c2_9071; ({ const Value t2201[] = {add(right_9077, Value(4.0)), Value((num(y02_9067) - 2.0))}; invoke(t2200, NM(192), SITE(1481), t2201, uint32_t(2)); }); });
(void)({ const Value t2202 = c2_9071; invoke(t2202, NM(191), SITE(1482), nullptr, uint32_t(0)); });
(void)({ const Value t2206 = ({ const Value t2203[] = {({ const Value t2204[] = {get(R5_9083, NM(200), SITE(1483)), ({ const Value t2205[] = {get(L3_9074, NM(79), SITE(1484)), own9_9069, get(L3_9074, NM(298), SITE(1485))}; call(mixc17_9073, undefined, t2205, uint32_t(3)); }), Value(0.3)}; call(mixc17_9073, undefined, t2204, uint32_t(3)); }), Value(keep4_9068)}; call(css12_9072, undefined, t2203, uint32_t(2)); }); set(c2_9071, NM(27), t2206, SITE(1486)); t2206; });
(void)({ const Value t2207 = c2_9071; invoke(t2207, NM(188), SITE(1487), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cathedral 13423
Value f234(Value K_9449, Value T5_9450, Value seed2_9451) { Globals& G = *now_; 
Value P16_9452 = f140(K_9449, ({ const Value t2906[] = {K_9449, ({ Obj* t2907 = object(2); copyInto(t2907, T5_9450); t2907->put(NM(146), ({ const Value t2908 = get(T5_9450, NM(146), SITE(1911)); truthy(t2908) ? t2908 : Value(150.0); })); Value{t2907}; })}; call(G.lit3_604, undefined, t2906, uint32_t(2)); }), undefined); Value s2_9453 = ({ const Value t2909[] = {Value(0.94)}; call(G.stone_605, undefined, t2909, uint32_t(1)); }); Value glass3_9454 = ({ const Value t2910[] = {K_9449}; call(G.windowsLit_603, undefined, t2910, uint32_t(1)); }); Value S210_9455 = ({ const Value t2911[] = {Value(0.8)}; call(G.stone_605, undefined, t2911, uint32_t(1)); });
(void)({ const Value t2916 = ({ const Value t2912 = K_9449; ({ const Value t2913[] = {({ const Value t2914 = K_9449; ({ const Value t2915[] = {get(get(K_9449, NM(198), SITE(1912)), NM(79), SITE(1913)), G.BLACK2_480, Value(0.4)}; invoke(t2914, NM(269), SITE(1914), t2915, uint32_t(3)); }); }), Value(0.5)}; invoke(t2912, NM(268), SITE(1915), t2913, uint32_t(2)); }); }); set(P16_9452, NM(389), t2916, SITE(1916)); t2916; });
(void)f232(K_9449, P16_9452, 6.0, 27.0, 157.0, ({ const Value t2917[] = {Value(0.86)}; call(G.stone_605, undefined, t2917, uint32_t(1)); }));
(void)({ const Value t2918 = P16_9452; ({ const Value t2919[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_9453}; invoke(t2918, NM(84), SITE(1917), t2919, uint32_t(5)); }); });
(void)({ const Value t2920 = P16_9452; ({ const Value t2921[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2922 = P16_9452; ({ const Value t2923[] = {G.LEAD2_597}; invoke(t2922, NM(284), SITE(1918), t2923, uint32_t(1)); }); })}; invoke(t2920, NM(280), SITE(1919), t2921, uint32_t(2)); }); });
if (less(get(P16_9452, NM(270), SITE(1920)), Value(0.8), 1)) {
(void)({ const Value t2924 = P16_9452; ({ const Value t2925[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P16_9452, NM(270), SITE(1921))))))}; invoke(t2924, NM(281), SITE(1922), t2925, uint32_t(3)); }); });
}
Value l_9456 = Value(array()); Value pin_9457 = Value(array()); Value fly3_9458 = Value(array());
{ double e_9459 = 0.0;
for (; (e_9459 < 13.0); (e_9459 = (e_9459 + 1.0))) {
{
double a2_9460 = (36.0 + (e_9459 * 7.4));
if (((a2_9460 > 71.0) && (a2_9460 < 92.0))) {
continue;
}
(void)({ const Value t2927 = l_9456; ({ const Value t2928[] = {listed({Value((a2_9460 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2927, NM(2), SITE(1923), t2928, uint32_t(1)); }); });
if (less(get(P16_9452, NM(270), SITE(1924)), Value(1.4), 1)) {
(void)({ const Value t2929 = l_9456; ({ const Value t2930[] = {listed({Value((a2_9460 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2929, NM(2), SITE(1925), t2930, uint32_t(1)); }); });
}
(void)({ const Value t2931 = pin_9457; ({ const Value t2932[] = {listed({Value(a2_9460), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2931, NM(2), SITE(1926), t2932, uint32_t(1)); }); });
(void)({ const Value t2933 = fly3_9458; ({ const Value t2934[] = {listed({listed({Value(a2_9460), Value(34.0)}), listed({Value((a2_9460 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_9460 - 0.1)), Value(28.0)}), listed({Value((a2_9460 + 0.2)), Value(38.0)})})}; invoke(t2933, NM(2), SITE(1927), t2934, uint32_t(2)); }); });
}
} }
(void)({ const Value t2935[] = {P16_9452, l_9456, glass3_9454}; call(G.arches_601, undefined, t2935, uint32_t(3)); });
(void)({ const Value t2936 = P16_9452; ({ const Value t2937[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_9453}; invoke(t2936, NM(84), SITE(1928), t2937, uint32_t(5)); }); });
(void)({ const Value t2938 = P16_9452; ({ const Value t2939[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2940 = P16_9452; ({ const Value t2941[] = {G.LEAD2_597}; invoke(t2940, NM(284), SITE(1929), t2941, uint32_t(1)); }); })}; invoke(t2938, NM(280), SITE(1930), t2939, uint32_t(2)); }); });
(void)({ const Value t2942[] = {P16_9452, (truthy(lengthOf(({ const Value t2947 = l_9456; ({ const Value t2948[] = {Value(function(w235, "", 1, {}, 2))}; invoke(t2947, NM(53), SITE(1934), t2948, uint32_t(1)); }); }), SITE(1935))) ? ({ const Value t2943 = l_9456; ({ const Value t2944[] = {Value(function(w236, "", 1, {}, 2))}; invoke(t2943, NM(53), SITE(1931), t2944, uint32_t(1)); }); }) : ({ const Value t2945 = global(NM(181), SITE(1932)); ({ const Value t2946[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w237, "", 2, {}, 2))}; invoke(t2945, NM(139), SITE(1933), t2946, uint32_t(2)); }); })), glass3_9454}; call(G.arches_601, undefined, t2942, uint32_t(3)); });
{ double e_9465 = 0.0;
for (; (e_9465 < 13.0); (e_9465 = (e_9465 + 1.0))) {
{
double a2_9466 = (36.0 + (e_9465 * 7.4));
if (((a2_9466 > 71.0) && (a2_9466 < 92.0))) {
continue;
}
(void)({ const Value t2950 = P16_9452; ({ const Value t2951[] = {Value((a2_9466 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_9453, Value(less(get(P16_9452, NM(270), SITE(1936)), Value(1.2), 1))}; invoke(t2950, NM(84), SITE(1937), t2951, uint32_t(6)); }); });
}
} }
(void)({ const Value t2952 = P16_9452; ({ const Value t2953[] = {fly3_9458, S210_9455, Value(Jmax(1.2, (0.8 * num(get(P16_9452, NM(270), SITE(1938))))))}; invoke(t2952, NM(281), SITE(1939), t2953, uint32_t(3)); }); });
(void)({ const Value t2954[] = {P16_9452, pin_9457, S210_9455}; call(G.spikes_602, undefined, t2954, uint32_t(3)); });
(void)({ const Value t2955 = P16_9452; ({ const Value t2956[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_9453}; invoke(t2955, NM(84), SITE(1940), t2956, uint32_t(5)); }); });
(void)({ const Value t2957 = P16_9452; ({ const Value t2958[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_9453}; invoke(t2957, NM(280), SITE(1941), t2958, uint32_t(2)); }); });
(void)({ const Value t2959[] = {P16_9452, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_9454}; call(G.arches_601, undefined, t2959, uint32_t(3)); });
(void)({ const Value t2960[] = {P16_9452, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_9455}; call(G.spikes_602, undefined, t2960, uint32_t(3)); });
if (less(get(P16_9452, NM(270), SITE(1942)), Value(1.2), 1)) {
{
(void)({ const Value t2961 = P16_9452; ({ const Value t2962[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_9455, Value(1.2)}; invoke(t2961, NM(281), SITE(1943), t2962, uint32_t(3)); }); });
(void)({ const Value t2963 = P16_9452; ({ const Value t2964[] = {Value(82.5), Value(52.0), Value(3.0), glass3_9454}; invoke(t2963, NM(267), SITE(1944), t2964, uint32_t(4)); }); });
}
}
(void)({ const Value t2965 = P16_9452; ({ const Value t2966[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_9453}; invoke(t2965, NM(280), SITE(1945), t2966, uint32_t(2)); }); });
(void)({ const Value t2967 = P16_9452; ({ const Value t2968[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2969 = P16_9452; ({ const Value t2970[] = {G.LEAD2_597}; invoke(t2969, NM(284), SITE(1946), t2970, uint32_t(1)); }); })}; invoke(t2967, NM(280), SITE(1947), t2968, uint32_t(2)); }); });
(void)({ const Value t2971[] = {P16_9452, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_9454}; call(G.arches_601, undefined, t2971, uint32_t(3)); });
(void)({ const Value t2972 = P16_9452; ({ const Value t2973[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_9453}; invoke(t2972, NM(280), SITE(1948), t2973, uint32_t(2)); }); });
(void)({ const Value t2974[] = {P16_9452, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_9454}; call(G.arches_601, undefined, t2974, uint32_t(3)); });
(void)({ const Value t2975[] = {P16_9452, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_9455}; call(G.spikes_602, undefined, t2975, uint32_t(3)); });
(void)({ const Value t2976 = P16_9452; ({ const Value t2977[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_597}; invoke(t2976, NM(280), SITE(1949), t2977, uint32_t(2)); }); });
(void)({ const Value t2978[] = {P16_9452, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_597}; call(G.spikes_602, undefined, t2978, uint32_t(3)); });
(void)f232(K_9449, P16_9452, 0.0, 29.0, 157.0, s2_9453);
(void)({ const Value t2979 = P16_9452; ({ const Value t2980[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_9453}; invoke(t2979, NM(84), SITE(1950), t2980, uint32_t(5)); }); });
(void)({ const Value t2981[] = {P16_9452, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_9455}; call(G.spikes_602, undefined, t2981, uint32_t(3)); });
(void)({ seed2_9451; undefined; });
return undefined;
}
// chemist 14517
Value f247(Value K_9526, Value P16_9527) { Globals& G = *now_; 
const Value t3098 = K_9526; needObject(t3098); Value L3_9528 = get(t3098, NM(198), SITE(2036)); Value stone3_9529 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_9530 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t3099 = P16_9527; ({ const Value t3100[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t3099, NM(84), SITE(2037), t3100, uint32_t(5)); }); });
(void)({ const Value t3101 = P16_9527; ({ const Value t3102[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_9529, Value(false)}; invoke(t3101, NM(84), SITE(2038), t3102, uint32_t(6)); }); });
(void)({ const Value t3103 = P16_9527; ({ const Value t3104[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_9530, Value(false)}; invoke(t3103, NM(84), SITE(2039), t3104, uint32_t(6)); }); });
(void)({ const Value t3105 = P16_9527; ({ const Value t3106[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t3105, NM(84), SITE(2040), t3106, uint32_t(5)); }); });
(void)({ const Value t3107 = P16_9527; ({ const Value t3108[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t3107, NM(280), SITE(2041), t3108, uint32_t(2)); }); });
for (Walk t3109(listed({Value((-3.1)), Value(3.1)})); t3109.next();) { Value x_9533 = t3109.now();
{
(void)({ const Value t3110 = P16_9527; ({ const Value t3111[] = {Value((num(x_9533) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_9530, Value(false)}; invoke(t3110, NM(84), SITE(2042), t3111, uint32_t(6)); }); });
(void)({ const Value t3112 = P16_9527; ({ const Value t3113[] = {Value((num(x_9533) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f248(0.4, K_9526, L3_9528)}; invoke(t3112, NM(84), SITE(2043), t3113, uint32_t(5)); }); });
(void)({ const Value t3114 = P16_9527; ({ const Value t3115[] = {Value((num(x_9533) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_9530, Value(false)}; invoke(t3114, NM(84), SITE(2044), t3115, uint32_t(6)); }); });
(void)({ const Value t3116 = P16_9527; ({ const Value t3117[] = {Value((num(x_9533) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_9530, Value(false)}; invoke(t3116, NM(84), SITE(2045), t3117, uint32_t(6)); }); });
(void)({ const Value t3118 = P16_9527; ({ const Value t3119[] = {Value((num(x_9533) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_9530, Value(false)}; invoke(t3118, NM(84), SITE(2046), t3119, uint32_t(6)); }); });
}
}
(void)({ const Value t3120 = P16_9527; ({ const Value t3121[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_9530, Value(false)}; invoke(t3120, NM(84), SITE(2047), t3121, uint32_t(6)); }); });
(void)({ const Value t3122 = P16_9527; ({ const Value t3123[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t3122, NM(84), SITE(2048), t3123, uint32_t(5)); }); });
(void)({ const Value t3124 = P16_9527; ({ const Value t3125[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_9530, Value(false)}; invoke(t3124, NM(84), SITE(2049), t3125, uint32_t(6)); }); });
for (Walk t3126(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t3126.next();) { Value x_9534 = t3126.now();
{
(void)({ const Value t3127 = P16_9527; ({ const Value t3128[] = {Value((num(x_9534) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_9530, Value(false)}; invoke(t3127, NM(84), SITE(2050), t3128, uint32_t(6)); }); });
(void)({ const Value t3129 = P16_9527; ({ const Value t3130[] = {Value((num(x_9534) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f248((0.35 + (0.04 * num(x_9534))), K_9526, L3_9528)}; invoke(t3129, NM(84), SITE(2051), t3130, uint32_t(5)); }); });
}
}
(void)({ const Value t3131 = P16_9527; ({ const Value t3132[] = {TX(168), Value(0.0), Value(5.72), Value(0.82), ({ const Value t3133 = K_9526; ({ const Value t3134[] = {({ const Value t3135 = K_9526; ({ const Value t3136[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L3_9528, NM(230), SITE(2052))}; invoke(t3135, NM(269), SITE(2053), t3136, uint32_t(3)); }); })}; invoke(t3133, NM(268), SITE(2054), t3134, uint32_t(1)); }); })}; invoke(t3131, NM(39), SITE(2055), t3132, uint32_t(5)); }); });
(void)({ const Value t3137 = P16_9527; ({ const Value t3138[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t3137, NM(292), SITE(2056), t3138, uint32_t(6)); }); });
(void)({ const Value t3139 = P16_9527; ({ const Value t3140[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_9529}; invoke(t3139, NM(280), SITE(2057), t3140, uint32_t(2)); }); });
(void)({ const Value t3141 = P16_9527; ({ const Value t3142[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t3141, NM(84), SITE(2058), t3142, uint32_t(5)); }); });
(void)({ const Value t3143 = P16_9527; ({ const Value t3144[] = {({ Arr* t3145 = array(2); t3145->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t3145, ({ const Value t3146 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t3147[] = {Value(function(w249, "", 1, {}, 2))}; invoke(t3146, NM(16), SITE(2059), t3147, uint32_t(1)); }); })); Value{t3145}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P16_9527, NM(270), SITE(2060))))))}; invoke(t3143, NM(281), SITE(2061), t3144, uint32_t(3)); }); });
for (Walk t3148(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t3148.next();) { Value x_9537 = t3148.now();
{
(void)({ const Value t3149 = P16_9527; ({ const Value t3150[] = {x_9537, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t3149, NM(267), SITE(2062), t3150, uint32_t(5)); }); });
(void)({ const Value t3151 = P16_9527; ({ const Value t3152[] = {add(x_9537, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t3151, NM(267), SITE(2063), t3152, uint32_t(5)); }); });
}
}
(void)({ const Value t3153 = P16_9527; ({ const Value t3154[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t3153, NM(84), SITE(2064), t3154, uint32_t(6)); }); });
(void)({ const Value t3155 = P16_9527; ({ const Value t3156[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_692}; invoke(t3155, NM(84), SITE(2065), t3156, uint32_t(5)); }); });
(void)({ const Value t3157 = P16_9527; ({ const Value t3158[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t3157, NM(84), SITE(2066), t3158, uint32_t(5)); }); });
(void)({ const Value t3159 = P16_9527; ({ const Value t3160[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t3159, NM(84), SITE(2067), t3160, uint32_t(6)); }); });
(void)({ const Value t3161 = P16_9527; ({ const Value t3162[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t3161, NM(280), SITE(2068), t3162, uint32_t(2)); }); });
return undefined;
}
// function 20639
Value w344(const Call& c) { (void)c;   const Value r_10211 = c.fn->held_()[0]; const Value L3_10213 = c.fn->held_()[1];  Value __10391 = c[0]; Value i_10392 = c[1]; Value l_10393 = c[2]; 
return Value((({ Value t5158 = ({ Value t5157 = add(i_10392, Value(0.5)); add(t5157, ({ const Value t5155 = r_10211; ({ const Value t5156[] = {Value((-0.14)), Value(0.14)}; invoke(t5155, NM(463), SITE(3260), t5156, uint32_t(2)); }); })); }); (num(t5158) / num(lengthOf(l_10393, SITE(3261)))); }) * num(L3_10213)));
}
// function 20699
Value w360(const Call& c) { (void)c;   const Value c2_10209 = c.fn->held_()[0]; Box* owners_10167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_10440 = c[0]; 
return f434(c2_10209, element(q2_10440, 0.0), owners_10167, seed2_10140, REG_10143, journeys9_10150, JOURNEYS_10144);
}
// function 22429
Value w521(const Call& c) { (void)c;     Value l_11201 = c[0]; 
return Value(less(lengthOf(l_11201, SITE(3991)), Value(2.0), 1));
}
// spline 25754
Value f562(Value p_11624, Value q2_11625, Value ring7_11626) { Globals& G = *now_; 
double n3_11627 = (num(lengthOf(q2_11625, SITE(4411))) - 1.0); Value h4_11628 = Value(array());
{ double i_11629 = 0.0;
for (; (i_11629 < n3_11627); (i_11629 = (i_11629 + 1.0))) {
(void)({ const Value t7002 = h4_11628; ({ const Value t7003[] = {Value(({ const double t7007 = Jpow(({ double t7006 = ({ Value t7004 = get(element(q2_11625, (i_11629 + 1.0)), NM(7), SITE(4412)); (num(t7004) - num(get(element(q2_11625, i_11629), NM(7), SITE(4413)))); }); Jhypot(t7006, ({ Value t7005 = get(element(q2_11625, (i_11629 + 1.0)), NM(8), SITE(4414)); (num(t7005) - num(get(element(q2_11625, i_11629), NM(8), SITE(4415)))); })); }), 0.7); truthy(t7007) ? t7007 : 0.000001; }))}; invoke(t7002, NM(2), SITE(4416), t7003, uint32_t(1)); }); });
} }
if (truthy(ring7_11626)) {
{
double k_11630 = Jmin(3.0, n3_11627); Value a2_11631 = Value(array());
{ double i_11632 = (-k_11630);
for (; (i_11632 <= (n3_11627 + k_11630)); (i_11632 = (i_11632 + 1.0))) {
(void)({ const Value t7009 = a2_11631; ({ const Value t7010[] = {element(q2_11625, Jmod((i_11632 + (n3_11627 * 4.0)), n3_11627))}; invoke(t7009, NM(2), SITE(4417), t7010, uint32_t(1)); }); });
} }
(void)({ const Value t7011 = G.spline_6539; ({ const Value t7012[] = {p_11624, a2_11631, Value(k_11630), Value((n3_11627 + k_11630))}; invoke(t7011, NM(404), SITE(4418), t7012, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t7013 = G.spline_6539; ({ const Value t7014[] = {p_11624, q2_11625, Value(0.0), Value(n3_11627), h4_11628}; invoke(t7013, NM(404), SITE(4419), t7014, uint32_t(5)); }); });
return undefined;
}
Value w562(const Call& c) { (void)c;  return Value(f562(c[0], c[1], c[2])); }
// function 27591
Value w688(const Call& c) { (void)c;     Value t_12428 = c[0]; 
return ({ const Value t9344 = regex(TX(549), ""); ({ const Value t9345[] = {t_12428}; invoke(t9344, NM(88), SITE(6159), t9345, uint32_t(1)); }); });
}
// box10 28474
Value f722(Value x02_12751, Value x12_12752, double y02_12753, double y12_12754, Value col_12755, double A3_12756, Value al_12739, Value c2_12736, Value T5_12741) { if (missing(A3_12756)) A3_12756 = 1.0; 
(void)({ const double t10096 = (num(al_12739) * A3_12756); set(c2_12736, NM(30), Value(t10096), SITE(6774)); t10096; });
(void)({ const Value t10098 = ({ const Value t10097[] = {col_12755}; call(T5_12741, undefined, t10097, uint32_t(1)); }); set(c2_12736, NM(27), t10098, SITE(6775)); t10098; });
(void)({ const Value t10099 = c2_12736; ({ const Value t10100[] = {x02_12751, Value(y02_12753), Value((num(x12_12752) - num(x02_12751))), Value((y12_12754 - y02_12753))}; invoke(t10099, NM(46), SITE(6776), t10100, uint32_t(4)); }); });
return undefined;
}
// headload 34228
Value w890(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value S37_13367 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value disc_13366 = c.fn->held_()[3];   
(void)({ const Value t12195[] = {listed({listed({Value((num(element(S37_13367, 0.0)) - 0.26)), add(element(S37_13367, 1.0), Value(0.34))}), listed({add(element(S37_13367, 0.0), Value(0.32)), add(element(S37_13367, 1.0), Value(0.34))}), listed({add(element(S37_13367, 0.0), Value(0.24)), add(element(S37_13367, 1.0), Value(0.52))}), listed({Value((num(element(S37_13367, 0.0)) - 0.18)), add(element(S37_13367, 1.0), Value(0.52))})}), ({ const Value t12196[] = {TX(784)}; call(tint4_13362, undefined, t12196, uint32_t(1)); })}; call(area5_13365, undefined, t12195, uint32_t(2)); });
{ double i_13431 = 0.0;
for (; (i_13431 < 4.0); (i_13431 = (i_13431 + 1.0))) {
(void)({ const Value t12198[] = {Value(({ double t12199 = (num(element(S37_13367, 0.0)) - 0.15); (t12199 + (i_13431 * 0.12)); })), add(element(S37_13367, 1.0), Value(0.55)), Value(0.07), ({ const Value t12200[] = {({ Value t12201 = listed({TX(697), TX(785), TX(778), TX(697)}); element(t12201, i_13431); })}; call(tint4_13362, undefined, t12200, uint32_t(1)); }), Value(false)}; call(disc_13366, undefined, t12198, uint32_t(5)); });
} }
return undefined;
}
// edge5 35702
Value f939(double k_13906, bool fine_13824, Value al_13867, Value c2_13811, Value line9_13828, double lw_13827) { 
if (!fine_13824) {
return undefined;
}
(void)({ const double t14203 = (num(al_13867) * 0.7); set(c2_13811, NM(30), Value(t14203), SITE(9414)); t14203; });
(void)({ const Value t14204 = line9_13828; set(c2_13811, NM(185), t14204, SITE(9415)); t14204; });
(void)({ const double t14205 = (lw_13827 * k_13906); set(c2_13811, NM(189), Value(t14205), SITE(9416)); t14205; });
(void)({ const Value t14206 = c2_13811; invoke(t14206, NM(190), SITE(9417), nullptr, uint32_t(0)); });
(void)({ const Value t14207 = al_13867; set(c2_13811, NM(30), t14207, SITE(9418)); t14207; });
return undefined;
}
// function 38162
Value w1020(const Call& c) { (void)c;   const Value r_14556 = c.fn->held_()[0]; Box* e_14610 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_14611 = c[0]; 
return Value((num(v_14611) * (0.78 + (0.34 * num(({ const Value t16575[] = {Value(70.0), e_14610->v}; call(r_14556, undefined, t16575, uint32_t(2)); }))))));
}
// function 39966
Value w1144(const Call& c) { (void)c;     Value v_15291 = c[0]; 
return Value((num(v_15291) * 0.82));
}
// function 40830
Value w1250(const Call& c) { (void)c;   const Value S37_15551 = c.fn->held_()[0];  Value a2_15558 = c[0]; 
const Value t19408 = listOf(f1249(S37_15551)); Value p_15559 = element(t19408, 0.0); Value q2_15560 = element(t19408, 1.0);
return ({ const Value t19409 = a2_15558; ({ const Value t19410[] = {p_15559, ({ const Value t19411 = S37_15551; ({ const Value t19412[] = {Value(5.0), Value(10.0)}; invoke(t19411, NM(153), SITE(12589), t19412, uint32_t(2)); }); }), made(SHAPE(140), {q2_15560})}; invoke(t19409, NM(1069), SITE(12590), t19410, uint32_t(3)); }); });
}
// function 42469
Value w1471(const Call& c) { (void)c;   const Value S37_16034 = c.fn->held_()[0];  Value a2_16040 = c[0]; Value i_16041 = c[1]; 
return ({ const Value t23017 = a2_16040; ({ const Value t23018[] = {({ Value t23019 = add(get(S37_16034, NM(7), SITE(15064)), Value(3.4)); add(t23019, Value((num(i_16041) * 0.8))); }), get(S37_16034, NM(146), SITE(15065))}; invoke(t23017, NM(1065), SITE(15066), t23018, uint32_t(2)); }); });
}
// function 43744
Value w1627(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16473 = c[0]; 
return ({ const Value t25682 = a2_16473; ({ const Value t25683[] = {Value((-1.0)), G.slow2_1506}; invoke(t25682, NM(585), SITE(16756), t25683, uint32_t(2)); }); });
}
// function 45353
Value w1674(const Call& c) { (void)c;     Value a2_16664 = c[0]; 
return ({ const Value t26824 = a2_16664; ({ const Value t26825[] = {TX(1023), Value(6.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26824, NM(1069), SITE(17508), t26825, uint32_t(3)); }); });
}
// function 45566
Value w1709(const Call& c) { (void)c;     Value a2_16750 = c[0]; 
return ({ const Value t27339 = a2_16750; ({ const Value t27340[] = {TX(1129), Value(3.0)}; invoke(t27339, NM(1069), SITE(17862), t27340, uint32_t(2)); }); });
}
// function 45593
static Sleeper g1715(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16754 = c.fn->held_()[0]; const Value b_16756 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27394 = S37_16754; ({ const Value t27395[] = {Value(1.6)}; invoke(t27394, NM(1004), SITE(17902), t27395, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27396 = b_16756; ({ const Value t27397[] = {Value((-1.0))}; invoke(t27396, NM(585), SITE(17903), t27397, uint32_t(1)); }); })});
co_return undefined;
}
Value w1715(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1715(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spot6 51206
Value f1818(Value r_17930, double gen_17931, Value stay_17914, Value STILL2_17917, Value da_17916, Value dz_17901, Value H6_17908) { Globals& G = *now_; if (missing(gen_17931)) gen_17931 = 0.0; 
if (truthy(({ const bool t29882 = !truthy(stay_17914); t29882 ? Value(t29882) : get(r_17930, NM(1206), SITE(19547)); }))) {
{
(void)({ const Value t29883 = get(r_17930, NM(146), SITE(19548)); set(STILL2_17917, NM(790), t29883, SITE(19549)); t29883; });
(void)({ const double t29885 = (num(da_17916) * num(add(({ const Value t29884 = get(r_17930, NM(146), SITE(19550)); truthy(t29884) ? t29884 : Value(0.0); }), dz_17901))); set(STILL2_17917, NM(150), Value(t29885), SITE(19551)); t29885; });
return STILL2_17917;
}
}
double span7_17932 = (num(get(r_17930, NM(146), SITE(19552))) * 0.5); Value u_17933 = ({ double t29889 = ({ double t29887 = (num(({ Value t29886 = get(stay_17914, NM(120), SITE(19553)); add(t29886, element(get(H6_17908, NM(1231), SITE(19554)), 2.0)); })) / span7_17932); (t29887 + (num(get(r_17930, NM(1225), SITE(19555))) * 0.618)); }); add(Value(t29889), ({ const Value t29888[] = {get(H6_17908, NM(144), SITE(19556)), Value(3150.0)}; call(G.hash_260, undefined, t29888, uint32_t(2)); })); }); double n3_17934 = (std::floor(num(u_17933)) + gen_17931); double p_17935 = (num(u_17933) - n3_17934); double Z6_17936 = (num(get(r_17930, NM(146), SITE(19557))) * (1.25 - (0.5 * p_17935))); double key7_17937 = ((num(get(r_17930, NM(1225), SITE(19558))) * 4.0) + double(i32(n3_17934) & i32(3.0)));
Value q2_17938 = ({ const Value t29890 = get(stay_17914, NM(778), SITE(19559)); ({ const Value t29891[] = {Value(key7_17937)}; invoke(t29890, NM(203), SITE(19560), t29891, uint32_t(1)); }); });
if ((!truthy(q2_17938) || !equal(get(q2_17938, NM(153), SITE(19561)), Value(n3_17934)))) {
(void)({ const Value t29892 = get(stay_17914, NM(778), SITE(19562)); ({ const Value t29893[] = {Value(key7_17937), (q2_17938 = made(SHAPE(344), {Value(n3_17934), Value(Z6_17936), Value(0.0), Value(span7_17932)}))}; invoke(t29892, NM(206), SITE(19563), t29893, uint32_t(2)); }); });
}
if (!equal(get(q2_17938, NM(790), SITE(19564)), Value(Z6_17936))) {
{
(void)({ const Value t29894 = q2_17938; const Value t29896 = get(t29894, NM(1238), SITE(19565)); const Value t29897 = add(t29896, Value((num(da_17916) * (num(get(q2_17938, NM(790), SITE(19566))) - Z6_17936)))); set(t29894, NM(1238), t29897, SITE(19567)); t29897; });
(void)({ const double t29898 = Z6_17936; set(q2_17938, NM(790), Value(t29898), SITE(19568)); t29898; });
}
}
(void)({ Value t29901 = q2_17938; ({ const Value t29900 = ({ Value t29899 = get(q2_17938, NM(1238), SITE(19569)); add(t29899, Value((num(da_17916) * num(add(Value(Z6_17936), dz_17901))))); }); set(t29901, NM(150), t29900, SITE(19570)); t29900; }); });
(void)({ const double t29902 = p_17935; set(q2_17938, NM(259), Value(t29902), SITE(19571)); t29902; });
return q2_17938;
}
// thick 55521
double f1900(Value X_18532, Value sd_18476, Box* e_18530) { Globals& G = *now_; 
return Jmax(0.0, ({ double t31168 = (0.08 + (0.24 * num(({ const Value t31164[] = {sd_18476, Value((1094.0 + double(i32(num(e_18530->v)) & i32(3.0)))), Value(({ double t31165 = (num(X_18532) / 5.5); (t31165 + (num(e_18530->v) * 2.0)); }))}; call(G.noise_261, undefined, t31164, uint32_t(3)); })))); (t31168 + (0.05 * num(({ const Value t31166[] = {sd_18476, Value(1098.0), ({ double t31167 = (num(X_18532) / 0.9); add(Value(t31167), e_18530->v); })}; call(G.noise_261, undefined, t31166, uint32_t(3)); })))); }));
}
// function 56440
Value w1994(const Call& c) { (void)c;   Box* l_19180 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19181 = c[0]; 
return Value(({ Value t32093 = get(q2_19181, NM(153), SITE(20929)); less(t32093, add(l_19180->v, Value(0.55)), 1); }));
}
// filled3 56442
Value f1997(Value on13_19185, Value Q6_19074, Value c2_19062, Value PX_19063, Value X02_19076, Value dX_19078, Box* mid5_19102, Value PY_19064, Value H6_19080, Value css12_19066, Value M7_19075, Value bare6_19088, Value mixc17_19067, Value L3_19068) { 
for (Walk t32098(listed({listed({Value((-1.0)), Value(1.0)})})); t32098.next();) { const Value t32099 = listOf(t32098.now()); Value b_19186 = element(t32099, 0.0); Value a2_19187 = element(t32099, 1.0);
{
Box* l_19188 = box(Value(array()));

{ double i_19195 = 0.0;
for (; less(Value(i_19195), M7_19075, 2); (i_19195 = (i_19195 + 1.0))) {
if (truthy(({ const Value t32102 = ({ const Value t32101[] = {element(Q6_19074, i_19195)}; call(on13_19185, undefined, t32101, uint32_t(1)); }); !truthy(t32102) ? t32102 : Value(!truthy(element(bare6_19088, i_19195))); }))) {
(void)({ const Value t32103 = l_19188->v; ({ const Value t32104[] = {Value(i_19195)}; invoke(t32103, NM(2), SITE(20931), t32104, uint32_t(1)); }); });
} else {
(void)f1999(l_19188, c2_19062, PX_19063, X02_19076, dX_19078, mid5_19102, Q6_19074, a2_19187, PY_19064, H6_19080, b_19186, css12_19066, mixc17_19067, L3_19068);
}
} }
(void)f1999(l_19188, c2_19062, PX_19063, X02_19076, dX_19078, mid5_19102, Q6_19074, a2_19187, PY_19064, H6_19080, b_19186, css12_19066, mixc17_19067, L3_19068);
}
}
return undefined;
}
// J5 59366
double f2118(Value q2_20536, Value world_19937, double n3_20459) { Globals& G = *now_; 
return ((num(({ const Value t35505[] = {get(world_19937, NM(144), SITE(22924)), Value((1745.0 + n3_20459)), q2_20536}; call(G.hash_260, undefined, t35505, uint32_t(3)); })) - 0.5) * 9.0);
}
// base_ 59610
Value f2144(double X_20718, Value world_19937) { 
return ({ const Value t35857 = world_19937; ({ const Value t35858[] = {Value(X_20718)}; invoke(t35857, NM(42), SITE(23108), t35858, uint32_t(1)); }); });
}
// strip5 59782
Value f2165(double k2_20856, double rough_20857, Value l_20813, Value T6_20812, bool tip2_20802, double hide_20811, Box* from__20810, Value b_20792, Value n3_20787, Box* c2_19935) { Globals& G = *now_; 
Value R5_20858 = Value(array()); Value S37_20859 = Value(array());
{ double q2_20860 = 1.0;
for (; ({ double t36137 = q2_20860; (t36137 < (num(lengthOf(l_20813, SITE(23220))) - 1.0)); }); (q2_20860 = (q2_20860 + 1.0))) {
{
double w__20861 = (num(element(T6_20812, (q2_20860 - 1.0))) * 8.0); Value p_20862 = element(l_20813, q2_20860); double tx_20863 = ({ Value t36138 = element(element(l_20813, (q2_20860 + 1.0)), 0.0); (num(t36138) - num(element(element(l_20813, (q2_20860 - 1.0)), 0.0))); }); double ty_20864 = ({ Value t36139 = element(element(l_20813, (q2_20860 + 1.0)), 1.0); (num(t36139) - num(element(element(l_20813, (q2_20860 - 1.0)), 1.0))); }); double w2_20865 = ({ double t36142 = (num(element(p_20862, 2.0)) * k2_20856); (t36142 * num((tip2_20802 ? ({ const Value t36140[] = {Value((w__20861 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_259, undefined, t36140, uint32_t(3)); }) : Value((1.0 - (hide_20811 * (1.0 - num(({ const Value t36141[] = {Value(((w__20861 / 8.0) - num(from__20810->v))), Value((-0.12)), Value(0.22)}; call(G.ease_259, undefined, t36141, uint32_t(3)); }))))))))); }); double h5_20866 = (w2_20865 * 0.38); double u_20867 = ({ const double t36143 = Jhypot((w2_20865 * ty_20864), (h5_20866 * tx_20863)); truthy(t36143) ? t36143 : 1.0; }); double nx2_20868 = (((w2_20865 * w2_20865) * ty_20864) / u_20867); double ny_20869 = ((((-h5_20866) * h5_20866) * tx_20863) / u_20867); double r12_20870 = (1.0 + (rough_20857 * num(({ const Value t36144[] = {Value(double(i32(num(get(b_20792, NM(78), SITE(23221)))) | i32(0.0))), Value(1748.0), Value(((num(n3_20787) * 8.0) + w__20861))}; call(G.noise_261, undefined, t36144, uint32_t(3)); })))); double r22_20871 = (1.0 + (rough_20857 * num(({ const Value t36145[] = {Value(double(i32(num(get(b_20792, NM(78), SITE(23222)))) | i32(0.0))), Value(1749.0), Value(((num(n3_20787) * 8.0) + w__20861))}; call(G.noise_261, undefined, t36145, uint32_t(3)); }))));
(void)({ const Value t36146 = R5_20858; ({ const Value t36147[] = {listed({Value((num(element(p_20862, 0.0)) - (nx2_20868 * r12_20870))), Value((num(element(p_20862, 1.0)) - (ny_20869 * r12_20870)))})}; invoke(t36146, NM(2), SITE(23223), t36147, uint32_t(1)); }); });
(void)({ const Value t36148 = S37_20859; ({ const Value t36149[] = {listed({add(element(p_20862, 0.0), Value((nx2_20868 * r22_20871))), add(element(p_20862, 1.0), Value((ny_20869 * r22_20871)))})}; invoke(t36148, NM(2), SITE(23224), t36149, uint32_t(1)); }); });
}
} }
(void)({ const Value t36150 = c2_19935->v; invoke(t36150, NM(186), SITE(23225), nullptr, uint32_t(0)); });
(void)({ const Value t36151 = R5_20858; ({ const Value t36152[] = {Value(function(w2166, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2))}; invoke(t36151, NM(21), SITE(23226), t36152, uint32_t(1)); }); });
for (Walk t36153(({ const Value t36154 = S37_20859; invoke(t36154, NM(228), SITE(23227), nullptr, uint32_t(0)); })); t36153.next();) { Value p_20874 = t36153.now();
(void)({ const Value t36155 = c2_19935->v; ({ const Value t36156[] = {element(p_20874, 0.0), element(p_20874, 1.0)}; invoke(t36155, NM(192), SITE(23228), t36156, uint32_t(2)); }); });
}
(void)({ const Value t36157 = c2_19935->v; invoke(t36157, NM(191), SITE(23229), nullptr, uint32_t(0)); });
return undefined;
}
// step4 60186
double f2195(double i_21103, Value l_21084) { 
return Jmin(5.0, std::ceil(((num(element(l_21084, (i_21103 + 3.0))) - 28.0) / 4.4)));
}
// mat5 60348
Value f2216(Value q2_21238, Value a2_21239, Box* tone3_20035, Value i_21219, Box* L3_19992, Box* ground5_20028, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; if (missing(a2_21239)) a2_21239 = Value(1.0); 
return ({ const Value t37633[] = {({ const Value t37634[] = {({ Value t37637 = get(i_21219, NM(146), SITE(24113)); f2386(t37637, ({ const Value t37635 = L3_19992->v; ({ const Value t37636[] = {q2_21238}; invoke(t37635, NM(302), SITE(24114), t37636, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963); }), get(L3_19992->v, NM(79), SITE(24115)), Value((0.5 * (1.0 - num(get(L3_19992->v, NM(298), SITE(24116))))))}; call(G.mixc2_1916, undefined, t37634, uint32_t(3)); }), a2_21239}; call(G.css2_1915, undefined, t37633, uint32_t(2)); });
}
Value w2216(const Call& c) { (void)c; Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_21219 = c.fn->held_()[1]; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19938 = c.fn->held_()[5]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2216(c[0], c[1], tone3_20035, i_21219, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); }
// fits3 60832
bool f2229(double X_21385, Value z_21386, Value what_21387, bool far7_21388, Value RR_21389, Value world_19937, Box* land2_19953, Value rill_20016, Box* seaNow_20060) { 
return (!truthy(({ const Value t37731 = ({ const bool t37723 = less(z_21386, Value(45.0), 1); !t37723 ? Value(t37723) : (truthy(({ Value t37720; t37720 = ({ const Value t37721 = get(get(world_19937, NM(79), SITE(24146)), NM(1470), SITE(24147)); if (t37721.none()) goto L37719; ({ const Value t37722[] = {what_21387}; invoke(t37721, NM(58), SITE(24148), t37722, uint32_t(1)); }); }); L37719: t37720; })) ? Value(({ Value t37696 = ({ const Value t37693 = land2_19953->v; ({ const Value t37694[] = {Value(X_21385), z_21386}; invoke(t37693, NM(54), SITE(24136), t37694, uint32_t(2)); }); }); less(t37696, Value((num(({ const Value t37695 = rill_20016; truthy(t37695) ? t37695 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t37716; t37716 = ({ const Value t37717 = get(get(world_19937, NM(79), SITE(24143)), NM(1469), SITE(24144)); if (t37717.none()) goto L37715; ({ const Value t37718[] = {what_21387}; invoke(t37717, NM(58), SITE(24145), t37718, uint32_t(1)); }); }); L37715: t37716; })) ? Value(({ Value t37700 = ({ const Value t37697 = land2_19953->v; ({ const Value t37698[] = {Value(X_21385), z_21386}; invoke(t37697, NM(54), SITE(24137), t37698, uint32_t(2)); }); }); less(t37700, add(({ const Value t37699 = rill_20016; truthy(t37699) ? t37699 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t37714 = ({ const Value t37711 = ({ const Value t37708 = ({ const Value t37703 = seaNow_20060->v; !truthy(t37703) ? t37703 : Value(less(({ const Value t37701 = land2_19953->v; ({ const Value t37702[] = {Value(X_21385), z_21386}; invoke(t37701, NM(54), SITE(24138), t37702, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t37708) ? t37708 : ({ const Value t37707 = rill_20016; !truthy(t37707) ? t37707 : Value(({ Value t37706 = ({ const Value t37704 = land2_19953->v; ({ const Value t37705[] = {Value(X_21385), z_21386}; invoke(t37704, NM(54), SITE(24139), t37705, uint32_t(2)); }); }); less(t37706, add(rill_20016, Value(1.0)), 0); })); }); }); truthy(t37711) ? t37711 : Value(less(({ const Value t37709 = land2_19953->v; ({ const Value t37710[] = {Value(X_21385), z_21386}; invoke(t37709, NM(338), SITE(24140), t37710, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t37714) ? t37714 : ({ const Value t37712 = get(land2_19953->v, NM(365), SITE(24141)); ({ const Value t37713[] = {Value(X_21385), z_21386}; invoke(t37712, NM(525), SITE(24142), t37713, uint32_t(2)); }); }); }))); }); truthy(t37731) ? t37731 : ({ const Value t37730 = get(RR_21389, NM(64), SITE(24149)); !truthy(t37730) ? t37730 : Value((truthy(({ const Value t37728 = what_21387; ({ const Value t37729[] = {TX(253)}; invoke(t37728, NM(385), SITE(24152), t37729, uint32_t(1)); }); })) ? less(({ const Value t37724 = land2_19953->v; ({ const Value t37725[] = {Value(X_21385)}; invoke(t37724, NM(64), SITE(24150), t37725, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_21387, TX(1891)) && less(({ const Value t37726 = land2_19953->v; ({ const Value t37727[] = {Value(X_21385)}; invoke(t37726, NM(64), SITE(24151), t37727, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_21386, Value(52.0), 1) && far7_21388) && !truthy(({ Value t37733; t37733 = ({ const Value t37734 = get(get(world_19937, NM(79), SITE(24153)), NM(1470), SITE(24154)); if (t37734.none()) goto L37732; ({ const Value t37735[] = {what_21387}; invoke(t37734, NM(58), SITE(24155), t37735, uint32_t(1)); }); }); L37732: t37733; }))) && f2228(X_21385, z_21386, world_19937, land2_19953)));
}
// field4 60915
Value f2242(Value X2_21452, Value z_21425, Value world_19937, Box* land2_19953) { 
return (less(z_21425, Value(52.0), 0) ? ({ const Value t38071 = world_19937; ({ const Value t38072[] = {X2_21452}; invoke(t38071, NM(42), SITE(24355), t38072, uint32_t(1)); }); }) : ({ const Value t38073 = land2_19953->v; ({ const Value t38074[] = {X2_21452, z_21425}; invoke(t38073, NM(54), SITE(24356), t38074, uint32_t(2)); }); }));
}
Value w2242(const Call& c) { (void)c; const Value z_21425 = c.fn->held_()[0]; const Value world_19937 = c.fn->held_()[1]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2242(c[0], z_21425, world_19937, land2_19953)); }
// keep4 58413
Value f2399(Value key7_22427, Value x_22428, Value y_22429, Value m3_22430, Value b_22431, Value paint4_22432, Value mk_22433, Value STILL2_20044, Box* c2_19935, Value still__20045, Value box10_19936, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* right_19970, Value world_19937, Box* land2_19953, Box* s2_19958, Box* v_19945, Box* vel_19944, Box* f3_19956, Box* k_19955, Box* dz_19948, Box* PX_19971, Box* PY_19972, Box* H0_19965, Box* yh_19968, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* L3_19992, Box* line9_20031, Box* pale2_20030, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* time_19950, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* tone3_20035, Box* across3_20111, Box* airy2_20033, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042) { 

return (truthy(STILL2_20044) ? ({ const Value t40399 = STILL2_20044; ({ const Value t40400[] = {c2_19935->v, key7_22427, x_22428, y_22429, m3_22430, b_22431, still__20045, Value(function(w2401, "", 1, {st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0), paint4_22432, mk_22433}, 2)), Value(function(w2402, "", 1, {mk_22433, st4_19938, Value(reinterpret_cast<uint64_t>(keep4_20046), 0), Value(reinterpret_cast<uint64_t>(big4_20039), 0), Value(reinterpret_cast<uint64_t>(turn6_19952), 0), Value(reinterpret_cast<uint64_t>(sunX_19977), 0), Value(reinterpret_cast<uint64_t>(view10_19973), 0), Value(reinterpret_cast<uint64_t>(along3_20153), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20052), 0), Value(reinterpret_cast<uint64_t>(c2_19935), 0), box10_19936, Value(reinterpret_cast<uint64_t>(right_19970), 0), world_19937, Value(reinterpret_cast<uint64_t>(land2_19953), 0), Value(reinterpret_cast<uint64_t>(s2_19958), 0), Value(reinterpret_cast<uint64_t>(v_19945), 0), Value(reinterpret_cast<uint64_t>(vel_19944), 0), Value(reinterpret_cast<uint64_t>(f3_19956), 0), Value(reinterpret_cast<uint64_t>(k_19955), 0), Value(reinterpret_cast<uint64_t>(dz_19948), 0), Value(reinterpret_cast<uint64_t>(PX_19971), 0), Value(reinterpret_cast<uint64_t>(PY_19972), 0), Value(reinterpret_cast<uint64_t>(H0_19965), 0), Value(reinterpret_cast<uint64_t>(yh_19968), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0), Value(reinterpret_cast<uint64_t>(X02_20070), 0), Value(reinterpret_cast<uint64_t>(X12_20071), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(line9_20031), 0), Value(reinterpret_cast<uint64_t>(pale2_20030), 0), Value(reinterpret_cast<uint64_t>(white2_19986), 0), Value(reinterpret_cast<uint64_t>(here3_19963), 0), Value(reinterpret_cast<uint64_t>(here__19990), 0), Value(reinterpret_cast<uint64_t>(time_19950), 0), Value(reinterpret_cast<uint64_t>(sky2_19974), 0), Value(reinterpret_cast<uint64_t>(lamps3_20005), 0), Value(reinterpret_cast<uint64_t>(lampK_20002), 0), Value(reinterpret_cast<uint64_t>(glare2_20009), 0), Value(reinterpret_cast<uint64_t>(thick_20011), 0), Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(reinterpret_cast<uint64_t>(hour_20010), 0), Value(reinterpret_cast<uint64_t>(dew_20038), 0), Value(reinterpret_cast<uint64_t>(doy_19981), 0), Value(reinterpret_cast<uint64_t>(sunEl_19975), 0), Value(reinterpret_cast<uint64_t>(bare6_19983), 0), Value(reinterpret_cast<uint64_t>(autumn2_19982), 0), Value(reinterpret_cast<uint64_t>(snow2_19984), 0), Value(reinterpret_cast<uint64_t>(ra_19987), 0), Value(reinterpret_cast<uint64_t>(rb_19988), 0), Value(reinterpret_cast<uint64_t>(rt_19989), 0), Value(reinterpret_cast<uint64_t>(RG_19949), 0), Value(reinterpret_cast<uint64_t>(now4_20017), 0), Value(reinterpret_cast<uint64_t>(own9_19943), 0), Value(reinterpret_cast<uint64_t>(len2_19954), 0), Value(reinterpret_cast<uint64_t>(water5_20051), 0), Value(reinterpret_cast<uint64_t>(seaNow_20060), 0), Value(reinterpret_cast<uint64_t>(FARS2_20065), 0), Value(reinterpret_cast<uint64_t>(motor_20066), 0), Value(reinterpret_cast<uint64_t>(tone3_20035), 0), Value(reinterpret_cast<uint64_t>(across3_20111), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), Value(reinterpret_cast<uint64_t>(frost_20025), 0), Value(reinterpret_cast<uint64_t>(dry6_20026), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(rock3_20029), 0), Value(reinterpret_cast<uint64_t>(smear_20036), 0), Value(reinterpret_cast<uint64_t>(ride6_20190), 0), Value(reinterpret_cast<uint64_t>(veh_20192), 0), Value(reinterpret_cast<uint64_t>(folk3_20146), 0), Value(reinterpret_cast<uint64_t>(lives_20142), 0), Value(reinterpret_cast<uint64_t>(herd_20150), 0), Value(reinterpret_cast<uint64_t>(animal_20148), 0), Value(reinterpret_cast<uint64_t>(stroll2_20147), 0), Value(reinterpret_cast<uint64_t>(looks_20145), 0), Value(reinterpret_cast<uint64_t>(dust2_20151), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20152), 0), Value(reinterpret_cast<uint64_t>(headlamp_20194), 0), Value(reinterpret_cast<uint64_t>(near13_20079), 0), Value(reinterpret_cast<uint64_t>(clearOf_20086), 0), Value(reinterpret_cast<uint64_t>(kit__20042), 0)}, 2)), Value(((num(y_22429) - num(get(box10_19936, NM(8), SITE(25738)))) / num(m3_22430)))}; invoke(t40399, NM(339), SITE(25739), t40400, uint32_t(10)); }); }) : f2400(f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), paint4_22432, mk_22433));
}
Value w2399(const Call& c) { (void)c; const Value STILL2_20044 = c.fn->held_()[0]; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__20045 = c.fn->held_()[2]; const Value box10_19936 = c.fn->held_()[3]; const Value st4_19938 = c.fn->held_()[4]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19937 = c.fn->held_()[13]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2399(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_20044, c2_19935, still__20045, box10_19936, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)); }
// standing4 58945
Value f2436(double n3_22584, Value z_22585, Value x02_22586, double N8_22587, Value deep5_22588, Box* c2_19935, Box* Y_20095, Box* SP_20037, Box* bot_19969, Box* ROW6_19997, Value st4_19938, Value trees3_20131, Box* RG_19949, Box* ra_19987, Box* rb_19988, Value world_19937, Value fronts14_20129, Box* f3_19956, Box* dz_19948, Box* s2_19958, Box* carX_19966, Value box10_19936, Box* right_19970, Box* smear_20036, Box* WX_19993, Box* land2_19953, Box* blocked_20085, Box* PX_19971, Box* PY_19972, Box* bare6_19983, Box* GOLDS_20021, Box* L3_19992, Box* SUN2_19994, Box* SOFT9_19995, Box* onGround_19998, Box* seaNow_20060, Box* CASTS_19996, Box* LEAFS2_20020, Box* autumn2_19982, Box* tone3_20035, Box* frost_20025, Box* ground5_20028, Box* mo_19942, Box* airy2_20033, Box* sunD_19976, Box* white2_19986, Box* line9_20031, Box* yh_19968, Box* H0_19965, Box* snowy7_20024, Box* here3_19963, Box* tunnels_20081, Box* stations_20082, Box* sunX_19977, Box* w_19940, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* v_19945, Box* vel_19944, Box* k_19955, Box* X02_20070, Box* X12_20071, Box* pale2_20030, Box* here__19990, Box* time_19950, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* snow2_19984, Box* rt_19989, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* dry6_20026, Box* rock3_20029, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; 
(void)({ const Value t40653 = Value(function(w2437, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), x02_22586, Value(reinterpret_cast<uint64_t>(Y_20095), 0), Value(N8_22587), Value(reinterpret_cast<uint64_t>(SP_20037), 0), Value(reinterpret_cast<uint64_t>(bot_19969), 0)}, 2)); set(ROW6_19997->v, NM(13), t40653, SITE(25900)); t40653; });
if (truthy(deep5_22588)) {
} else {
if (truthy(element(G.SLOT_2024, n3_22584))) {
{
if (!less(z_22585, get(st4_19938, NM(133), SITE(25901)), 0)) {
(void)f2182(Value(n3_22584), z_22585, f3_19956, dz_19948, s2_19958, carX_19966, box10_19936, right_19970, smear_20036, WX_19993, land2_19953, world_19937, RG_19949, blocked_20085, st4_19938, PX_19971, PY_19972, bot_19969, bare6_19983, GOLDS_20021, L3_19992, SUN2_19994, SOFT9_19995, onGround_19998, seaNow_20060, CASTS_19996, LEAFS2_20020, autumn2_19982, c2_19935, tone3_20035, frost_20025, ground5_20028, mo_19942, airy2_20033, sunD_19976, white2_19986, line9_20031, yh_19968, H0_19965, ROW6_19997, snowy7_20024, here3_19963, tunnels_20081, stations_20082, sunX_19977, w_19940);
}
}
} else {
(void)f2179(Value(n3_22584), z_22585, CASTS_19996, c2_19935, ROW6_19997, L3_19992, SUN2_19994, SOFT9_19995, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965);
}
}
if (equal(z_22585, Value(150.0))) {
(void)f2208(150.0, false, world_19937, s2_19958, right_19970, carX_19966, dz_19948, f3_19956, box10_19936, tone3_20035, L3_19992, airy2_20033, smear_20036, st4_19938, PX_19971, RG_19949, land2_19953, PY_19972, c2_19935, ground5_20028, here3_19963, yh_19968, H0_19965);
}
if (equal(z_22585, Value(68.0))) {
{
(void)f2208(59.0, true, world_19937, s2_19958, right_19970, carX_19966, dz_19948, f3_19956, box10_19936, tone3_20035, L3_19992, airy2_20033, smear_20036, st4_19938, PX_19971, RG_19949, land2_19953, PY_19972, c2_19935, ground5_20028, here3_19963, yh_19968, H0_19965);
if (truthy(({ const Value t40654 = get(element(RG_19949->v, ra_19987->v), NM(138), SITE(25902)); truthy(t40654) ? t40654 : get(element(RG_19949->v, rb_19988->v), NM(138), SITE(25903)); }))) {
{
if (truthy(get(get(world_19937, NM(79), SITE(25904)), NM(1408), SITE(25905)))) { (void)({ const Value t40655 = get(world_19937, NM(79), SITE(25906)); ({ const Value t40656[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)}; invoke(t40655, NM(1408), SITE(25907), t40656, uint32_t(1)); }); });
 } else { (void)f2177(f3_19956, dz_19948, s2_19958, carX_19966, box10_19936, right_19970, smear_20036, world_19937, near13_20079, clearOf_20086, PX_19971, PY_19972, line9_20031, c2_19935, L3_19992, hour_20010, win3_20014, yh_19968, H0_19965, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, land2_19953, v_19945, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, kit__20042);
 }
}
}
}
}
return undefined;
}
// long4 64393
Value f2528(double a2_23118, double w2_23119, double H6_23120, double R5_23121, Value wall5_23122, Value roof5_23123, Value walls2_23097, Value dim15_23092, Value css12_23086, Value mixc17_23087, Value K_23080, Value o_23084, Value L3_23088, Value c2_23085, Value X_23094, Value Yb_23095, Value x_23081, Value m3_23083, Value y_23082) { 
(void)({ const Value t41482 = walls2_23097; ({ const Value t41483[] = {listed({Value(a2_23118), Value(w2_23119), Value(H6_23120), Value(0.0)})}; invoke(t41482, NM(2), SITE(26525), t41483, uint32_t(1)); }); });
(void)({ Value t41484 = listed({listed({Value(a2_23118), Value(0.0)}), listed({Value(a2_23118), Value(H6_23120)}), listed({Value((a2_23118 + w2_23119)), Value(H6_23120)}), listed({Value((a2_23118 + w2_23119)), Value(0.0)})}); f2526(t41484, f2522(wall5_23122, css12_23086, mixc17_23087, K_23080, o_23084, L3_23088), c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
(void)({ Value t41485 = listed({listed({Value((a2_23118 - 0.6)), Value((H6_23120 - 0.1))}), listed({Value((a2_23118 + 1.4)), Value((H6_23120 + R5_23121))}), listed({Value(((a2_23118 + w2_23119) - 1.4)), Value((H6_23120 + R5_23121))}), listed({Value(((a2_23118 + w2_23119) + 0.6)), Value((H6_23120 - 0.1))})}); f2526(t41485, f2523(roof5_23123, K_23080, dim15_23092, css12_23086, mixc17_23087, o_23084, L3_23088), c2_23085, X_23094, Yb_23095, x_23081, m3_23083, y_23082); });
return undefined;
}
// function 65740
Value w2544(const Call& c) { (void)c;   const Value front6_23184 = c.fn->held_()[0]; const Value t_23188 = c.fn->held_()[1];   
return listed({front6_23184, t_23188});
}
// function 67889
Value w2628(const Call& c) { (void)c;   const Value d_23840 = c.fn->held_()[0];  Value i_23844 = c[0]; 
return Value(less(element(d_23840, i_23844), Value(0.03), 1));
}
// X 67974
Value f2640(Value a2_23928, Value x_23909, Value m3_23911) { 
return add(x_23909, Value((num(a2_23928) * num(m3_23911))));
}
// r 68072
Value f2644(double n3_23955, double s2_23945) { Globals& G = *now_; 
return ({ const Value t43191[] = {Value(s2_23945), Value(n3_23955)}; call(G.hash_260, undefined, t43191, uint32_t(2)); });
}
// function 68145
Value w2648(const Call& c) { (void)c;   const Value W9_23942 = c.fn->held_()[0]; const Value H6_23943 = c.fn->held_()[1];  const Value t43199 = listOf(c[0]); Value u_23990 = element(t43199, 0.0); Value h4_23991 = element(t43199, 1.0); 
return listed({Value((num(W9_23942) * num(u_23990))), Value((num(H6_23943) * num(h4_23991)))});
}
// function 68401
Value w2685(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_24155 = c.fn->held_()[0];  Value P16_24156 = c[0]; Value r_24157 = c[1]; Value i_24158 = c[2]; Value X_24159 = c[3]; Value Q6_24160 = c[4]; Value K2_24161 = c[5]; Value on13_24162 = c[6]; 
Value k_24163 = ({ const Value t43625[] = {Value(0.0)}; call(r_24157, undefined, t43625, uint32_t(1)); }); double s2_24164 = double(i32(num(i_24158)) & i32(1023.0));
if (less(k_24163, Value(0.74), 0)) {
{
(void)({ const Value t43626 = P16_24156; ({ const Value t43627[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t43628[] = {Value(1.0)}; call(r_24157, undefined, t43628, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t43626, NM(280), SITE(27827), t43627, uint32_t(3)); }); });
(void)({ const Value t43629 = P16_24156; ({ const Value t43630[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t43629, NM(280), SITE(27828), t43630, uint32_t(3)); }); });
(void)({ const Value t43631 = get(get(P16_24156, NM(1133), SITE(27829)), NM(167), SITE(27830)); invoke(t43631, NM(35), SITE(27831), nullptr, uint32_t(0)); });
(void)({ Value t43635 = ({ const Value t43632 = global(NM(51), SITE(27832)); ({ const Value t43633[] = {P16_24156, Value(object())}; invoke(t43632, NM(459), SITE(27833), t43633, uint32_t(2)); }); }); f2678(t43635, 19.5, s2_24164, less(({ const Value t43634[] = {Value(2.0)}; call(r_24157, undefined, t43634, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t43636 = get(get(P16_24156, NM(1133), SITE(27834)), NM(167), SITE(27835)); invoke(t43636, NM(40), SITE(27836), nullptr, uint32_t(0)); });
if (less(({ const Value t43637[] = {Value(3.0)}; call(r_24157, undefined, t43637, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43638[] = {P16_24156, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t43639[] = {Value(4.0)}; call(r_24157, undefined, t43639, uint32_t(1)); }))))), Value(double(i32(s2_24164) & i32(15.0)))}; call(G.palm2_2062, undefined, t43638, uint32_t(5)); });
} else {
if (less(({ const Value t43640[] = {Value(3.0)}; call(r_24157, undefined, t43640, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t43641 = P16_24156; ({ const Value t43642[] = {Value(20.2), Value(0.0), Value(4.6), TX(109), Value(s2_24164)}; invoke(t43641, NM(296), SITE(27837), t43642, uint32_t(5)); }); });
}
}
{ double e_24165 = 0.0;
for (; (e_24165 < 3.0); (e_24165 = (e_24165 + 1.0))) {
if (less(({ const Value t43644[] = {Value((10.0 + e_24165))}; call(r_24157, undefined, t43644, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t43645 = P16_24156; ({ const Value t43646[] = {Value((3.2 + (e_24165 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t43647[] = {Value((14.0 + e_24165))}; call(r_24157, undefined, t43647, uint32_t(1)); }))))), TX(115), Value(e_24165)}; invoke(t43645, NM(296), SITE(27838), t43646, uint32_t(5)); }); });
}
} }
if (less(({ const Value t43648[] = {Value(7.0)}; call(r_24157, undefined, t43648, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t43649 = P16_24156; ({ const Value t43650[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P16_24156, NM(274), SITE(27839)), Value(1.0)}; invoke(t43649, NM(281), SITE(27840), t43650, uint32_t(3)); }); });
(void)({ const Value t43651 = P16_24156; ({ const Value t43652[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t43651, NM(84), SITE(27841), t43652, uint32_t(5)); }); });
(void)({ const Value t43653 = P16_24156; ({ const Value t43654[] = {TX(2030), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t43653, NM(39), SITE(27842), t43654, uint32_t(5)); }); });
}
}
if (less(({ const Value t43655[] = {K2_24161}; call(G.doyOf_487, undefined, t43655, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_24166 = 0.0;
for (; (e_24166 < 14.0); (e_24166 = (e_24166 + 1.0))) {
(void)({ const Value t43657 = P16_24156; ({ const Value t43658[] = {Value(e_24166), Value((3.1 + (less(({ const Value t43659[] = {Value(3.0)}; call(r_24157, undefined, t43659, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t43660 = G.HUES2_2269; element(t43660, Jmod(e_24166, 7.0)); })}; invoke(t43657, NM(292), SITE(27843), t43658, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_24163, Value(0.9), 0)) {
{
(void)({ const Value t43661 = P16_24156; ({ const Value t43662[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t43661, NM(84), SITE(27844), t43662, uint32_t(5)); }); });
(void)({ const Value t43663 = P16_24156; ({ const Value t43664[] = {({ const Value t43665 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t43666[] = {Value(function(w2686, "", 1, {}, 2))}; invoke(t43665, NM(16), SITE(27845), t43666, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t43663, NM(281), SITE(27846), t43664, uint32_t(3)); }); });
for (Walk t43667(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t43667.next();) { Value a2_24168 = t43667.now();
(void)({ const Value t43668 = P16_24156; ({ const Value t43669[] = {a2_24168, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t43668, NM(84), SITE(27847), t43669, uint32_t(5)); }); });
}
{ double e_24169 = 0.0;
for (; (e_24169 < 4.0); (e_24169 = (e_24169 + 1.0))) {
(void)({ const Value t43671 = P16_24156; ({ const Value t43672[] = {Value((2.0 + (e_24169 * 5.0))), Value(0.0), Value(1.2), TX(115), Value(e_24169)}; invoke(t43671, NM(296), SITE(27848), t43672, uint32_t(5)); }); });
} }
(void)({ const Value t43673[] = {P16_24156, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_24164) & i32(15.0)))}; call(G.palm2_2062, undefined, t43673, uint32_t(5)); });
(void)({ const Value t43674[] = {P16_24156, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_24164 + 4.0)) & i32(15.0)))}; call(G.palm2_2062, undefined, t43674, uint32_t(5)); });
(void)({ const Value t43675 = P16_24156; ({ const Value t43676[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2290, Jmod(s2_24164, 5.0)), element(G.ROOFS3_2291, Jmod(s2_24164, 4.0)), Value(2.0), Value(0.5)}; invoke(t43675, NM(105), SITE(27849), t43676, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t43677 = P16_24156; ({ const Value t43678[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t43677, NM(84), SITE(27850), t43678, uint32_t(5)); }); });
(void)({ const Value t43679 = P16_24156; ({ const Value t43680[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t43679, NM(84), SITE(27851), t43680, uint32_t(6)); }); });
(void)({ const Value t43681 = P16_24156; ({ const Value t43682[] = {element(listed({TX(2031), TX(2032), TX(2033), TX(2034)}), double(i32(s2_24164) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t43681, NM(39), SITE(27852), t43682, uint32_t(5)); }); });
(void)({ const Value t43683 = P16_24156; ({ const Value t43684[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_479, Value(0.3)}; invoke(t43683, NM(294), SITE(27853), t43684, uint32_t(5)); }); });
(void)({ const Value t43685[] = {P16_24156, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_24164) & i32(15.0)))}; call(G.palm2_2062, undefined, t43685, uint32_t(5)); });
(void)({ const Value t43686[] = {P16_24156, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_24164 + 6.0)) & i32(15.0)))}; call(G.palm2_2062, undefined, t43686, uint32_t(5)); });
{ double e_24170 = 0.0;
for (; (e_24170 < 3.0); (e_24170 = (e_24170 + 1.0))) {
(void)({ const Value t43688 = P16_24156; ({ const Value t43689[] = {Value((17.0 + (e_24170 * 1.4))), Value(0.0), Value(1.0), TX(115), Value(e_24170)}; invoke(t43688, NM(296), SITE(27854), t43689, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_24155; undefined; });
(void)({ Q6_24160; undefined; });
(void)({ X_24159; undefined; });
return undefined;
}
// glitterFronts 72857
Value f2712(Value K_24385, Value cells3_24386) { 
Value L3_24387 = get(K_24385, NM(198), SITE(28120)); Value d_24388 = get(L3_24387, NM(230), SITE(28121));
(void)({ const Value t44098[] = {K_24385, TX(2018), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2713, "", 7, {L3_24387, d_24388}, 2))}; call(cells3_24386, undefined, t44098, uint32_t(6)); });
return undefined;
}
Value w2712(const Call& c) { (void)c;  return Value(f2712(c[0], c[1])); }
// h4 73043
double f2737(Value X_24539, Value K_24516) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t44525[] = {get(get(K_24516, NM(157), SITE(28415)), NM(144), SITE(28416)), Value(1931.0), Value((num(X_24539) / 300.0))}; call(G.noise_261, undefined, t44525, uint32_t(3)); }))));
}
// back 73798
Value w2755(const Call& c) { (void)c;   const double x_24620 = num(c.fn->held_()[0]); const double r_24621 = num(c.fn->held_()[1]); const Value s2_24622 = c.fn->held_()[2]; const Value P16_24618 = c.fn->held_()[3]; const Value wood4_24623 = c.fn->held_()[4];   
return f2754(0.9, 3.0, x_24620, r_24621, s2_24622, P16_24618, wood4_24623);
}
// function 75463
Value w2794(const Call& c) { (void)c;     Value q2_24899 = c[0]; 
return element(q2_24899, 1.0);
}
// function 75914
Value w2814(const Call& c) { (void)c;   const Value K_25101 = c.fn->held_()[0]; const Value z_25103 = c.fn->held_()[1];  Value q2_25116 = c[0]; 
return ({ const Value t45759 = K_25101; ({ const Value t45760[] = {({ const Value t45761 = K_25101; ({ const Value t45762[] = {({ const Value t45763 = K_25101; ({ const Value t45764[] = {z_25103, ({ const Value t45765 = get(K_25101, NM(198), SITE(29155)); ({ const Value t45766[] = {q2_25116}; invoke(t45765, NM(302), SITE(29156), t45766, uint32_t(1)); }); })}; invoke(t45763, NM(318), SITE(29157), t45764, uint32_t(2)); }); }), get(get(K_25101, NM(198), SITE(29158)), NM(79), SITE(29159)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_25101, NM(198), SITE(29160)), NM(298), SITE(29161)))))))}; invoke(t45761, NM(269), SITE(29162), t45762, uint32_t(3)); }); })}; invoke(t45759, NM(268), SITE(29163), t45760, uint32_t(1)); }); });
}
// function 75937
Value w2820(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_25112 = c.fn->held_()[0]; const double out10_25114 = num(c.fn->held_()[1]); const Value P16_25109 = c.fn->held_()[2]; const Value K_25101 = c.fn->held_()[3]; const double m3_25106 = num(c.fn->held_()[4]);  Value x_25135 = c[0]; Value b_25136 = c[1]; Value t45794 = c[2]; if (t45794.undef()) t45794 = Value(2.6); Value R5_25137 = t45794; Value t45795 = c[3]; if (t45795.undef()) t45795 = G.WARM13_2492; Value col_25138 = t45795; 
if (less(get(L3_25112, NM(230), SITE(29175)), Value(0.03), 0)) {
return undefined;
}
double v_25139 = (num(get(L3_25112, NM(230), SITE(29176))) * (0.35 + (0.65 * out10_25114)));
(void)({ const Value t45796 = P16_25109; ({ const Value t45797[] = {x_25135, b_25136, Value(0.1), ({ const Value t45798 = K_25101; ({ const Value t45799[] = {col_25138, Value((0.95 * v_25139))}; invoke(t45798, NM(268), SITE(29177), t45799, uint32_t(2)); }); }), Value(false)}; invoke(t45796, NM(267), SITE(29178), t45797, uint32_t(5)); }); });
(void)({ const Value t45800[] = {K_25101, ({ const Value t45801 = P16_25109; ({ const Value t45802[] = {x_25135}; invoke(t45801, NM(122), SITE(29179), t45802, uint32_t(1)); }); }), ({ const Value t45803 = P16_25109; ({ const Value t45804[] = {b_25136}; invoke(t45803, NM(276), SITE(29180), t45804, uint32_t(1)); }); }), Value((num(R5_25137) * m3_25106)), col_25138, Value((0.34 * v_25139))}; call(G.glow2_2185, undefined, t45800, uint32_t(6)); });
return undefined;
}
// out10 77019
Value f2865(Value c2_25418, Value l_25426) { 
(void)({ const Value t46417 = c2_25418; invoke(t46417, NM(186), SITE(29560), nullptr, uint32_t(0)); });
(void)({ const Value t46418 = l_25426; ({ const Value t46419[] = {Value(function(w2866, "", 2, {c2_25418}, 2))}; invoke(t46418, NM(21), SITE(29561), t46419, uint32_t(1)); }); });
(void)({ const Value t46420 = c2_25418; invoke(t46420, NM(191), SITE(29562), nullptr, uint32_t(0)); });
return undefined;
}
// function 77085
Value w2867(const Call& c) { (void)c;   const Value c2_25418 = c.fn->held_()[0];  Value p_25453 = c[0]; Value i_25454 = c[1]; 
return ({ const Value t46424 = c2_25418; const Value t46425 = element(t46424, (truthy(i_25454) ? TX(134) : TX(135))); ({ const Value t46426[] = {element(p_25453, 0.0), element(p_25453, 1.0)}; call(t46425, t46424, t46426, uint32_t(2)); }); });
}
// flush2 77137
Value f2877(Box* run9_25537, Value i0_25493, Value dx_25496, Value sd_25511, Box* j_25536, Value z_25492, Value d0_25512, bool tea2_25509, Value world_25503, Value G17_25513) { Globals& G = *now_; 
if (less(lengthOf(run9_25537->v, SITE(29650)), Value(2.0), 1)) {
{
{ double e_25545 = 1.0;
for (; ({ double t46579 = e_25545; (t46579 < (num(lengthOf(run9_25537->v, SITE(29651))) - 1.0)); }); (e_25545 = (e_25545 + 1.0))) {
(void)({ const Value t46580 = ({ Value t46584 = run9_25537->v; element(t46584, e_25545); }); const Value t46581 = Value(3.0); const Value t46582 = element(t46580, t46581); const double t46583 = (num(t46582) * ({ Value t46588 = element(({ Value t46585 = run9_25537->v; element(t46585, (e_25545 - 1.0)); }), 4.0); Value t46589 = element(({ Value t46586 = run9_25537->v; element(t46586, e_25545); }), 4.0); Jmin(Jmin(num(t46588), num(t46589)), num(element(({ Value t46587 = run9_25537->v; element(t46587, (e_25545 + 1.0)); }), 4.0))); })); put(t46580, t46581, Value(t46583)); t46583; });
} }
double X_25543 = (num(add(i0_25493, element(element(run9_25537->v, 0.0), 2.0))) * num(dx_25496)); Value k_25544 = (f2873(X_25543, tea2_25509, world_25503) ? (less(({ const Value t46590[] = {sd_25511, Value(1953.0), Value(double(i32(num(j_25536->v)) >> (u32(2.0) & 31))), Value(std::floor((X_25543 / ((num(z_25492) * 0.8) + 90.0))))}; call(G.hash_260, undefined, t46590, uint32_t(4)); }), Value(0.3), 0) ? TX(1512) : TX(1183)) : element(f2851(add(d0_25512, Value(((num(({ const Value t46591[] = {sd_25511, Value(1953.0), j_25536->v, Value(std::floor((X_25543 / ((num(z_25492) * 0.8) + 90.0))))}; call(G.hash_260, undefined, t46591, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2876(k_25544, run9_25537->v, G17_25513);
}
}
(void)(run9_25537->v = Value(array()));
return undefined;
}
// r 77285
Value f2893(double n3_25659, Value sd_25623, Value k_25656) { Globals& G = *now_; 
return ({ const Value t46889[] = {sd_25623, Value((1920.0 + n3_25659)), k_25656}; call(G.hash_260, undefined, t46889, uint32_t(3)); });
}
// bad 77453
Value f2912(Value X_25811, Value world_25794) { 
return ({ const Value t47153 = world_25794; ({ const Value t47154[] = {X_25811, Value(function(w2913, "", 1, {}, 2))}; invoke(t47153, NM(334), SITE(30010), t47154, uint32_t(2)); }); });
}
// oldstreet 79638
Value f2963(Value K_26302) { Globals& G = *now_; 
const Value t48283 = K_26302; needObject(t48283); Value world_26303 = get(t48283, NM(157), SITE(30602)); Value right_26304 = get(t48283, NM(332), SITE(30603)); Value box10_26305 = get(t48283, NM(84), SITE(30604)); Value PX_26306 = get(t48283, NM(328), SITE(30605)); Value PY_26307 = get(t48283, NM(329), SITE(30606)); Value f3_26308 = get(t48283, NM(208), SITE(30607)); Value dz_26309 = get(t48283, NM(319), SITE(30608)); Value s2_26310 = get(t48283, NM(78), SITE(30609)); Value around2_26311 = get(t48283, NM(224), SITE(30610)); Value clearOf_26312 = get(t48283, NM(337), SITE(30611)); Value c2_26313 = get(t48283, NM(167), SITE(30612)); double z_26314 = 60.0; double m3_26315 = (num(f3_26308) / num(add(Value(z_26314), dz_26309))); double G17_26316 = 6.4; double a2_26317 = std::floor(((num(s2_26310) - ((({ Value t48285 = ({ const Value t48284[] = {s2_26310, Value(z_26314)}; call(PX_26306, undefined, t48284, uint32_t(2)); }); (num(t48285) - num(get(box10_26305, NM(7), SITE(30613)))); }) + 40.0) / m3_26315)) / G17_26316)); double b_26318 = std::ceil((num(add(s2_26310, Value((((num(right_26304) - num(({ const Value t48286[] = {s2_26310, Value(z_26314)}; call(PX_26306, undefined, t48286, uint32_t(2)); }))) + 40.0) / m3_26315)))) / G17_26316)); Value mat5_26319 = ({ const Value t48287[] = {K_26302}; call(G.near6_2529, undefined, t48287, uint32_t(1)); }); Value ink2_26320 = ({ const Value t48288 = K_26302; ({ const Value t48289[] = {get(K_26302, NM(49), SITE(30614)), Value(0.7)}; invoke(t48288, NM(268), SITE(30615), t48289, uint32_t(2)); }); }); Value wide4_26321 = made(SHAPE(474), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t48290 = 0.9; set(c2_26313, NM(189), Value(t48290), SITE(30616)); t48290; });

{ Box* i_26325 = box(Value(a2_26317));
for (bool t48291 = false;; t48291 = true) { if (t48291) { i_26325 = box(i_26325->v); (i_26325->v = Value((num(i_26325->v) + 1.0)));
 } if (!less(i_26325->v, Value(b_26318), 2)) break;
{
double X_26326 = (num(i_26325->v) * G17_26316); Value r_26327 = Value(function(w2965, "r", 1, {world_26303, Value(reinterpret_cast<uint64_t>(i_26325), 0)}, 2));
if (truthy(({ const bool t48295 = (!truthy(f2964(X_26326, K_26302)) || !truthy(({ const Value t48292[] = {Value((X_26326 + 3.0)), Value(24.0)}; call(clearOf_26312, undefined, t48292, uint32_t(2)); }))); t48295 ? Value(t48295) : ({ const Value t48293 = around2_26311; ({ const Value t48294[] = {Value(function(w2966, "", 1, {Value(X_26326), wide4_26321}, 2))}; invoke(t48293, NM(56), SITE(30617), t48294, uint32_t(1)); }); }); }))) {
continue;
}
Value P16_26328 = ({ const Value t48296[] = {K_26302, ({ const Value t48297[] = {Value(X_26326), Value(z_26314)}; call(PX_26306, undefined, t48297, uint32_t(2)); }), add(({ const Value t48298[] = {({ const Value t48299 = world_26303; ({ const Value t48300[] = {Value((X_26326 + 3.2))}; invoke(t48299, NM(42), SITE(30618), t48300, uint32_t(1)); }); }), Value(z_26314)}; call(PY_26307, undefined, t48298, uint32_t(2)); }), Value(2.0)), Value(m3_26315), ink2_26320}; call(G.pen5_2532, undefined, t48296, uint32_t(5)); });
if (less(f2965(Value(0.0), world_26303, i_26325), Value(0.93), 1)) {
{
(void)({ const Value t48301[] = {K_26302, P16_26328, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_26325->v)) & i32(63.0))), mat5_26319}; call(G.bougain_2627, undefined, t48301, uint32_t(8)); });
continue;
}
}
(void)f2958(K_26302, P16_26328, r_26327, mat5_26319, num(i_26325->v), G17_26316, X_26326);
}
} }
double L0_26323 = 21.0;
{ double i_26331 = std::floor(((num(get(K_26302, NM(155), SITE(30619))) - 30.0) / L0_26323));
for (; ({ double t48303 = i_26331; (t48303 <= std::ceil((num(add(get(K_26302, NM(156), SITE(30620)), Value(30.0))) / L0_26323))); }); (i_26331 = (i_26331 + 1.0))) {
{
double X_26332 = (i_26331 * L0_26323);
if ((((!truthy(f2964(X_26332, K_26302)) || !truthy(f2964((X_26332 + L0_26323), K_26302))) || !truthy(({ const Value t48304[] = {Value((X_26332 + (L0_26323 / 2.0))), Value(30.0)}; call(clearOf_26312, undefined, t48304, uint32_t(2)); }))) || less(({ const Value t48305[] = {get(world_26303, NM(144), SITE(30621)), Value(2440.0), Value(i_26331)}; call(G.hash_260, undefined, t48305, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_26333 = 56.0; double M7_26334 = (num(f3_26308) / num(add(Value(zz_26333), dz_26309))); Value P16_26335 = ({ const Value t48306[] = {K_26302, ({ const Value t48307[] = {Value(X_26332), Value(zz_26333)}; call(PX_26306, undefined, t48307, uint32_t(2)); }), ({ const Value t48308[] = {({ const Value t48309 = world_26303; ({ const Value t48310[] = {Value(X_26332)}; invoke(t48309, NM(42), SITE(30622), t48310, uint32_t(1)); }); }), Value(zz_26333)}; call(PY_26307, undefined, t48308, uint32_t(2)); }), Value(M7_26334), ink2_26320}; call(G.pen5_2532, undefined, t48306, uint32_t(5)); }); double y12_26336 = (({ Value t48317 = ({ const Value t48311[] = {({ const Value t48312 = world_26303; ({ const Value t48313[] = {Value(X_26332)}; invoke(t48312, NM(42), SITE(30623), t48313, uint32_t(1)); }); }), Value(zz_26333)}; call(PY_26307, undefined, t48311, uint32_t(2)); }); (num(t48317) - num(({ const Value t48314[] = {({ const Value t48315 = world_26303; ({ const Value t48316[] = {Value((X_26332 + L0_26323))}; invoke(t48315, NM(42), SITE(30624), t48316, uint32_t(1)); }); }), Value(zz_26333)}; call(PY_26307, undefined, t48314, uint32_t(2)); }))); }) / M7_26334); Value l_26337 = Value(array());
{ double e_26338 = 0.0;
for (; (e_26338 <= 10.0); (e_26338 = (e_26338 + 1.0))) {
(void)({ const Value t48319 = l_26337; ({ const Value t48320[] = {listed({Value(((L0_26323 * e_26338) / 10.0)), Value(({ double t48321 = (4.7 + ((y12_26336 * e_26338) / 10.0)); (t48321 - (1.1 * std::sin(((e_26338 / 10.0) * M_PI)))); }))})}; invoke(t48319, NM(2), SITE(30625), t48320, uint32_t(1)); }); });
} }
(void)({ const Value t48322 = P16_26335; ({ const Value t48323[] = {listed({l_26337}), ink2_26320, Value(0.8)}; invoke(t48322, NM(281), SITE(30626), t48323, uint32_t(3)); }); });
(void)({ const Value t48324 = P16_26335; ({ const Value t48325[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t48326[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_26319, undefined, t48326, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_26334)))}; invoke(t48324, NM(281), SITE(30627), t48325, uint32_t(3)); }); });
if ((!truthy(f2964((X_26332 + (2.0 * L0_26323)), K_26302)) || less(({ const Value t48327[] = {get(world_26303, NM(144), SITE(30628)), Value(2440.0), Value((i_26331 + 1.0))}; call(G.hash_260, undefined, t48327, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t48328 = P16_26335; ({ const Value t48329[] = {listed({listed({listed({Value(L0_26323), Value(y12_26336)}), listed({Value(L0_26323), Value((4.8 + y12_26336))})})}), ({ const Value t48330[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_26319, undefined, t48330, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_26334)))}; invoke(t48328, NM(281), SITE(30629), t48329, uint32_t(3)); }); });
}
{ double e_26339 = 1.0;
for (; (e_26339 < 10.0); (e_26339 = (e_26339 + 1.0))) {
(void)({ const Value t48332[] = {K_26302, P16_26335, element(element(l_26337, e_26339), 0.0), Value((num(element(element(l_26337, e_26339), 1.0)) - 0.38)), ({ Value t48335 = G.NEON3_2527; element(t48335, ({ Value t48334 = G.SILK_2626; element(t48334, Jmod(double(i32(({ double t48333 = (i_26331 * 3.0); (t48333 + e_26339); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2628, undefined, t48332, uint32_t(6)); });
} }
}
} }
return undefined;
}
// coralhouse 81322
Value f3011(Value K_26773, Value P16_26774, Value r_26775, Value mat5_26776, Value i_26777, Value W9_26778, Value X_26779) { Globals& G = *now_; 
const Value t49201 = K_26773; needObject(t49201); Value L3_26780 = get(t49201, NM(198), SITE(31108)); Value w_26781 = add(W9_26778, Value(0.03)); double fl_26782 = (less(({ const Value t49202[] = {Value(1.0)}; call(r_26775, undefined, t49202, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_26783 = (3.6 * fl_26782); Value wall5_26785 = ({ const Value t49203[] = {({ Value t49205 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t49205, f3012(({ const Value t49204[] = {Value(2.0)}; call(r_26775, undefined, t49204, uint32_t(1)); }), i_26777)); })}; call(mat5_26776, undefined, t49203, uint32_t(1)); }); Value wood4_26786 = ({ const Value t49206[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_26776, undefined, t49206, uint32_t(1)); }); Value roof5_26787 = ({ const Value t49207[] = {({ Value t49209 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t49209, double(i32((num(({ const Value t49208[] = {Value(3.0)}; call(r_26775, undefined, t49208, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_26776, undefined, t49207, uint32_t(1)); }); Value sh3_26788 = ({ const Value t49210[] = {({ Value t49212 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t49212, f3012(({ const Value t49211[] = {Value(4.0)}; call(r_26775, undefined, t49211, uint32_t(1)); }), i_26777)); })}; call(mat5_26776, undefined, t49210, uint32_t(1)); }); bool big4_26789 = less(get(P16_26774, NM(270), SITE(31109)), Value(4.0), 1);
(void)({ const Value t49213 = P16_26774; ({ const Value t49214[] = {Value(0.0), Value(0.0), w_26781, Value(h4_26783), wall5_26785}; invoke(t49213, NM(84), SITE(31110), t49214, uint32_t(5)); }); });
if (big4_26789) {
{ double e_26792 = 0.0;
for (; (e_26792 < 4.0); (e_26792 = (e_26792 + 1.0))) {
(void)({ const Value t49216 = P16_26774; ({ const Value t49217[] = {({ const Value t49218[] = {Value(double(i32(({ double t49219 = (num(i_26777) * 3.0); (t49219 + e_26792); })) & i32(1023.0))), Value((num(w_26781) * num(({ const Value t49220[] = {Value((50.0 + e_26792))}; call(r_26775, undefined, t49220, uint32_t(1)); })))), Value((h4_26783 * num(({ const Value t49221[] = {Value((55.0 + e_26792))}; call(r_26775, undefined, t49221, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2546, undefined, t49218, uint32_t(7)); }), ({ const Value t49222[] = {K_26773, Value(0.07)}; call(G.shade6_2648, undefined, t49222, uint32_t(2)); }), Value(false)}; invoke(t49216, NM(280), SITE(31111), t49217, uint32_t(3)); }); });
} }
}
(void)({ const Value t49223 = P16_26774; ({ const Value t49224[] = {listed({listed({Value((-0.4)), Value(h4_26783)}), listed({Value((num(w_26781) * 0.15)), Value((h4_26783 + 1.8))}), listed({Value((num(w_26781) * 0.85)), Value((h4_26783 + 1.8))}), listed({add(w_26781, Value(0.4)), Value(h4_26783)})}), roof5_26787}; invoke(t49223, NM(280), SITE(31112), t49224, uint32_t(2)); }); });
double x_26790 = (num(w_26781) * (0.26 + (0.4 * num(({ const Value t49225[] = {Value(5.0)}; call(r_26775, undefined, t49225, uint32_t(1)); })))));
(void)({ const Value t49226 = P16_26774; ({ const Value t49227[] = {Value((x_26790 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_26786}; invoke(t49226, NM(84), SITE(31113), t49227, uint32_t(5)); }); });
(void)({ const Value t49228 = P16_26774; ({ const Value t49229[] = {Value((x_26790 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t49230[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26776, undefined, t49230, uint32_t(1)); })}; invoke(t49228, NM(84), SITE(31114), t49229, uint32_t(5)); }); });
(void)({ const Value t49231 = P16_26774; ({ const Value t49232[] = {Value((x_26790 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t49233[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26776, undefined, t49233, uint32_t(1)); })}; invoke(t49231, NM(84), SITE(31115), t49232, uint32_t(5)); }); });
if (big4_26789) {
{ double e_26793 = 0.0;
for (; (e_26793 < 8.0); (e_26793 = (e_26793 + 1.0))) {
(void)({ const Value t49235 = P16_26774; ({ const Value t49236[] = {Value(((x_26790 - 0.34) + (double(i32(e_26793) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_26793) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t49237[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_26776, undefined, t49237, uint32_t(1)); }), Value(false)}; invoke(t49235, NM(267), SITE(31116), t49236, uint32_t(5)); }); });
} }
}
if (less(({ const Value t49238[] = {Value(6.0)}; call(r_26775, undefined, t49238, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26794 = ((x_26790 < (num(w_26781) / 2.0)) ? (num(w_26781) * 0.6) : 0.4); double b_26795 = (num(w_26781) * 0.32);
(void)({ const Value t49239 = P16_26774; ({ const Value t49240[] = {Value(a2_26794), Value(0.2), Value(b_26795), Value(2.2), ({ const Value t49241 = K_26773; ({ const Value t49242[] = {({ const Value t49243 = K_26773; ({ const Value t49244[] = {({ const Value t49245 = L3_26780; ({ const Value t49246[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t49245, NM(302), SITE(31117), t49246, uint32_t(1)); }); }), G.OIL_2645, Value((0.75 * num(get(L3_26780, NM(230), SITE(31118)))))}; invoke(t49243, NM(269), SITE(31119), t49244, uint32_t(3)); }); })}; invoke(t49241, NM(268), SITE(31120), t49242, uint32_t(1)); }); })}; invoke(t49239, NM(84), SITE(31121), t49240, uint32_t(5)); }); });
{ double e_26796 = 0.0;
for (; (e_26796 < 4.0); (e_26796 = (e_26796 + 1.0))) {
(void)({ const Value t49248 = P16_26774; ({ const Value t49249[] = {Value(((a2_26794 + 0.1) + ((e_26796 * b_26795) / 4.2))), Value(0.2), Value((b_26795 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t49250[] = {i_26777, Value(e_26796)}; call(G.hash_260, undefined, t49250, uint32_t(2)); }))))), ({ const Value t49251[] = {({ Value t49252 = G.STRONG_2446; element(t49252, Jmod(double(i32(num(add(Value(e_26796), i_26777))) & i32(255.0)), 9.0)); })}; call(mat5_26776, undefined, t49251, uint32_t(1)); }), Value(false)}; invoke(t49248, NM(84), SITE(31122), t49249, uint32_t(6)); }); });
} }
}
}
{ double f3_26797 = 1.0;
for (; (f3_26797 < fl_26782); (f3_26797 = (f3_26797 + 1.0))) {
(void)({ const Value t49254[] = {K_26773, P16_26774, Value(0.3), Value((num(w_26781) - 0.6)), Value(((3.6 * f3_26797) + 0.7)), Value(3.0), Value(1.7), r_26775, Value((20.0 + (f3_26797 * 4.0))), sh3_26788, Value(less(({ const Value t49255[] = {Value(7.0)}; call(r_26775, undefined, t49255, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2665, undefined, t49254, uint32_t(11)); });
} }
if (less(({ const Value t49256[] = {Value(8.0)}; call(r_26775, undefined, t49256, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t49257 = P16_26774; ({ const Value t49258[] = {Value(0.2), Value(3.5), Value((num(w_26781) - 0.4)), Value(0.2), wood4_26786}; invoke(t49257, NM(84), SITE(31123), t49258, uint32_t(5)); }); });
(void)({ const Value t49259 = P16_26774; ({ const Value t49260[] = {({ Arr* t49261 = array(2); t49261->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_26781) - 0.2)), Value(4.6)})})); spread(t49261, ({ const Value t49262 = global(NM(181), SITE(31124)); ({ const Value t49263[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w3013, "", 2, {w_26781}, 2))}; invoke(t49262, NM(139), SITE(31125), t49263, uint32_t(2)); }); })); Value{t49261}; }), wood4_26786, Value(1.0)}; invoke(t49259, NM(281), SITE(31126), t49260, uint32_t(3)); }); });
if ((fl_26782 > 2.0)) {
(void)({ const Value t49264 = P16_26774; ({ const Value t49265[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_26781) - 0.3)), Value(4.6)}), listed({Value((num(w_26781) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_26781) - 0.1)), Value(7.0)})})}), wood4_26786, Value(1.4)}; invoke(t49264, NM(281), SITE(31127), t49265, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t49266[] = {Value(9.0)}; call(r_26775, undefined, t49266, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t49267[] = {K_26773, i_26777}; call(G.day10_2438, undefined, t49267, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t49268 = K_26773; ({ const Value t49269[] = {add(add(X_26779, Value(x_26790)), Value(1.6)), Value(60.0), ({ Obj* t49270 = object(3); copyInto(t49270, ({ const Value t49271 = K_26773; ({ const Value t49272[] = {i_26777}; invoke(t49271, NM(384), SITE(31128), t49272, uint32_t(1)); }); })); t49270->put(NM(151), TX(1214)); t49270->put(NM(722), TX(1278)); Value{t49270}; })}; invoke(t49268, NM(164), SITE(31129), t49269, uint32_t(3)); }); });
}
if (less(get(L3_26780, NM(230), SITE(31130)), Value(0.01), 1)) {
(void)({ const Value t49273[] = {K_26773, P16_26774, listed({listed({Value(x_26790), Value(3.1)})}), G.WARM16_2642, Value(1.0), Value(2.0)}; call(G.lampRow_2588, undefined, t49273, uint32_t(6)); });
}
return undefined;
}
Value w3011(const Call& c) { (void)c;  return Value(f3011(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 81340
Value w3013(const Call& c) { (void)c;   const Value w_26781 = c.fn->held_()[0];  Value __26798 = c[0]; Value e_26799 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_26799) * (num(w_26781) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_26799) * (num(w_26781) - 0.6)) / 11.0))), Value(4.6)})});
}
// shoals 85333
Value f3039(Value K_26971) { Globals& G = *now_; 
const Value t49748 = K_26971; needObject(t49748); Value c2_26972 = get(t49748, NM(167), SITE(31354)); Value css12_26973 = get(t49748, NM(268), SITE(31355)); Value mixc17_26974 = get(t49748, NM(269), SITE(31356)); Value L3_26975 = get(t49748, NM(198), SITE(31357)); Value PX_26976 = get(t49748, NM(328), SITE(31358)); Value PY_26977 = get(t49748, NM(329), SITE(31359)); Value f3_26978 = get(t49748, NM(208), SITE(31360)); Value dz_26979 = get(t49748, NM(319), SITE(31361)); Value box10_26980 = get(t49748, NM(84), SITE(31362)); Value right_26981 = get(t49748, NM(332), SITE(31363)); Value sd_26982 = get(get(K_26971, NM(157), SITE(31364)), NM(144), SITE(31365));
if (less(get(L3_26975, NM(298), SITE(31366)), Value(0.02), 0)) {
return undefined;
}
Value pale2_26983 = ({ const Value t49749[] = {({ const Value t49750 = L3_26975; ({ const Value t49751[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t49750, NM(302), SITE(31367), t49751, uint32_t(1)); }); }), get(L3_26975, NM(308), SITE(31368)), Value(0.25)}; call(mixc17_26974, undefined, t49749, uint32_t(3)); }); Value dark5_26984 = ({ const Value t49752[] = {({ const Value t49753 = L3_26975; ({ const Value t49754[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t49753, NM(302), SITE(31369), t49754, uint32_t(1)); }); }), get(L3_26975, NM(79), SITE(31370)), Value(0.2)}; call(mixc17_26974, undefined, t49752, uint32_t(3)); });
{ Box* e_26985 = box(Value(0.0));
for (bool t49755 = false;; t49755 = true) { if (t49755) { e_26985 = box(e_26985->v); (e_26985->v = Value((num(e_26985->v) + 1.0)));
 } if (!less(e_26985->v, Value(7.0), 0)) break;
{
double z_26986 = (150.0 * Jpow(1.42, num(e_26985->v))); double G17_26987 = (z_26986 * 0.95); double m3_26988 = (num(f3_26978) / num(add(Value(z_26986), dz_26979))); Value y_26989 = ({ const Value t49756[] = {Value(0.0), Value(z_26986)}; call(PY_26977, undefined, t49756, uint32_t(2)); });
if ((less(y_26989, get(K_26971, NM(326), SITE(31371)), 1) || less(y_26989, add(get(K_26971, NM(779), SITE(31372)), Value(2.0)), 0))) {
continue;
}
{ Box* i_26990 = box(Value(std::floor((((({ Value t49759 = get(box10_26980, NM(7), SITE(31373)); (num(t49759) - num(({ const Value t49758[] = {Value(0.0), Value(z_26986)}; call(PX_26976, undefined, t49758, uint32_t(2)); }))); }) / m3_26988) - G17_26987) / G17_26987))));
for (bool t49757 = false;; t49757 = true) { if (t49757) { i_26990 = box(i_26990->v); (i_26990->v = Value((num(i_26990->v) + 1.0)));
 } if (!({ Value t49761 = i_26990->v; less(t49761, Value(((((num(right_26981) - num(({ const Value t49760[] = {Value(0.0), Value(z_26986)}; call(PX_26976, undefined, t49760, uint32_t(2)); }))) / m3_26988) + G17_26987) / G17_26987)), 2); })) break;
{

if (less(f3040(0.0, sd_26982, e_26985, i_26990), Value(0.62), 1)) {
continue;
}
double X_26992 = (num(({ Value t49762 = i_26990->v; add(t49762, f3040(1.0, sd_26982, e_26985, i_26990)); })) * G17_26987); double a2_26993 = ({ double t49766 = ({ double t49765 = ({ Value t49763 = get(L3_26975, NM(298), SITE(31374)); (num(t49763) * (less(f3040(2.0, sd_26982, e_26985, i_26990), Value(0.55), 0) ? 0.3 : 0.26)); }); (t49765 * num(({ const Value t49764[] = {K_26971, Value(X_26992), TX(251)}; call(G.share5_2802, undefined, t49764, uint32_t(3)); }))); }); (t49766 * (1.0 - (0.5 * num(get(get(K_26971, NM(158), SITE(31375)), NM(213), SITE(31376)))))); });
if ((a2_26993 < 0.02)) {
continue;
}
Value x_26994 = ({ const Value t49767[] = {Value(X_26992), Value(z_26986)}; call(PX_26976, undefined, t49767, uint32_t(2)); }); double w_26995 = ((G17_26987 * m3_26988) * (0.3 + (0.4 * num(f3040(3.0, sd_26982, e_26985, i_26990))))); double h4_26996 = Jmax(1.0, ({ double t49769 = (num(({ const Value t49768[] = {Value(0.0), Value((z_26986 * 0.86))}; call(PY_26977, undefined, t49768, uint32_t(2)); })) - num(y_26989)); (t49769 * (0.5 + (0.7 * num(f3040(4.0, sd_26982, e_26985, i_26990))))); }));
(void)({ const Value t49771 = ({ const Value t49770[] = {(less(f3040(2.0, sd_26982, e_26985, i_26990), Value(0.55), 0) ? pale2_26983 : dark5_26984), Value(a2_26993)}; call(css12_26973, undefined, t49770, uint32_t(2)); }); set(c2_26972, NM(27), t49771, SITE(31377)); t49771; });
(void)({ const Value t49772 = c2_26972; invoke(t49772, NM(186), SITE(31378), nullptr, uint32_t(0)); });
(void)({ const Value t49773 = c2_26972; ({ const Value t49774[] = {x_26994, y_26989, Value(w_26995), Value(h4_26996), Value(0.0), Value(0.0), Value(G.TAU43_2765)}; invoke(t49773, NM(187), SITE(31379), t49774, uint32_t(7)); }); });
(void)({ const Value t49775 = c2_26972; ({ const Value t49776[] = {add(x_26994, Value((w_26995 * (0.5 - num(f3040(5.0, sd_26982, e_26985, i_26990)))))), add(y_26989, Value((h4_26996 * 0.5))), Value((w_26995 * 0.7)), Value((h4_26996 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2765)}; invoke(t49775, NM(187), SITE(31380), t49776, uint32_t(7)); }); });
(void)({ const Value t49777 = c2_26972; invoke(t49777, NM(188), SITE(31381), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 87232
Value w3084(const Call& c) { (void)c;     Value v_27460 = c[0]; 
return Value((num(v_27460) * 0.5));
}
// H6 87758
double f3107(double X_27670, Value sd_27658, Value F7_27657, Value n3_27640) { Globals& G = *now_; 
Value q2_27671 = f3106(X_27670, sd_27658, n3_27640, F7_27657);
return (less(q2_27671, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t51095[] = {sd_27658, Value(1767.0), Value(std::floor((X_27670 / num(F7_27657))))}; call(G.hash_260, undefined, t51095, uint32_t(3)); })))) : (less(q2_27671, Value(0.74), 0) ? 0.5 : 0.0));
}
// y 93940
Value f3328(double X_29251, double h4_29252, Value K_29235, Value Q6_29236, double z_29237) { 
return ({ const Value t55037 = K_29235; ({ const Value t55038[] = {add(({ const Value t55039 = Q6_29236; ({ const Value t55040[] = {Value(X_29251)}; invoke(t55039, NM(397), SITE(34518), t55040, uint32_t(1)); }); }), Value(h4_29252)), Value(z_29237)}; invoke(t55037, NM(329), SITE(34519), t55038, uint32_t(2)); }); });
}
// front6 94189
bool f3351(Value p_29425, Value K_29396, double Zc_29407, Value G17_29406) { 
return (({ double t55533 = ({ double t55530 = ({ Value t55528 = element(p_29425, 3.0); (num(t55528) * ({ Value t55527 = get(K_29396, NM(78), SITE(34850)); (num(t55527) - num(element(p_29425, 0.0))); })); }); (t55530 + ({ Value t55529 = element(p_29425, 4.0); (num(t55529) * (Zc_29407 - num(element(p_29425, 1.0)))); })); }); (t55533 + ({ Value t55532 = element(p_29425, 5.0); (num(t55532) * ({ double t55531 = (num(get(K_29396, NM(780), SITE(34851))) - num(G17_29406)); (t55531 - num(element(p_29425, 2.0))); })); })); }) > 0.0);
}
// overDome 94263
Value f3359(Value K_29480, Value n3_29481, Value z_29482, Value z2_29483) { Globals& G = *now_; 
Value list5_29484 = ({ const Value t55549[] = {get(K_29480, NM(157), SITE(34856)), Value((num(get(K_29480, NM(78), SITE(34857))) - 3200.0)), add(get(K_29480, NM(78), SITE(34858)), Value(3200.0))}; call(G.domesNear_2974, undefined, t55549, uint32_t(3)); });
if (!truthy(lengthOf(list5_29484, SITE(34859)))) {
return undefined;
}
const Value t55550 = K_29480; needObject(t55550); Value L3_29485 = get(t55550, NM(198), SITE(34860)); Value P16_29486 = Value(function(w3360, "P16", 1, {K_29480, L3_29485}, 2));
for (Walk t55551(list5_29484); t55551.next();) { Value d_29488 = t55551.now();
{
Value Q6_29489 = ({ const Value t55552[] = {get(K_29480, NM(157), SITE(34861)), d_29488}; call(G.domePlace_3046, undefined, t55552, uint32_t(2)); }); const Value t55555 = listOf(({ const Value t55553[] = {K_29480, Value(Jmin(num(z_29482), num(({ Value t55554 = get(d_29488, NM(1661), SITE(34862)); add(t55554, get(d_29488, NM(129), SITE(34863))); })))), Value(0.0)}; call(G.span3_3038, undefined, t55553, uint32_t(3)); })); Value x02_29490 = element(t55555, 0.0); Value x12_29491 = element(t55555, 1.0);
if ((({ Value t55557 = ({ Value t55556 = get(d_29488, NM(617), SITE(34864)); add(t55556, get(d_29488, NM(129), SITE(34865))); }); less(t55557, Value((num(x02_29490) - 200.0)), 0); }) || ({ double t55559 = ({ Value t55558 = get(d_29488, NM(617), SITE(34866)); (num(t55558) - num(get(d_29488, NM(129), SITE(34867)))); }); less(Value(t55559), add(x12_29491, Value(200.0)), 1); }))) {
continue;
}
Value far7_29492 = ({ Value t55560 = get(d_29488, NM(1661), SITE(34868)); add(t55560, get(d_29488, NM(129), SITE(34869))); });
if ((less(z_29482, far7_29492, 1) && less(z2_29483, far7_29492, 2))) {
(void)f3349(K_29480, Q6_29489, TX(365));
}
(void)f3358(K_29480, Q6_29489, far7_29492, z_29482, z2_29483, P16_29486);
}
}
return undefined;
}
// rubble 97381
Value f3523(Value s2_30685, double flat__30686) { Globals& G = *now_; 
Value l_30687 = Value(array());
{ double i_30688 = 0.0;
for (; (i_30688 <= 7.0); (i_30688 = (i_30688 + 1.0))) {
{
double a2_30689 = (M_PI * (1.0 - (i_30688 / 7.0))); double r_30690 = (0.74 + (0.36 * num(({ const Value t58044[] = {s2_30685, Value(i_30688), Value(3.0)}; call(G.hash_260, undefined, t58044, uint32_t(3)); }))));
(void)({ const Value t58045 = l_30687; ({ const Value t58046[] = {listed({Value(((std::cos(a2_30689) * r_30690) * (0.8 + (0.4 * num(({ const Value t58047[] = {s2_30685, Value(20.0)}; call(G.hash_260, undefined, t58047, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_30689), 0.7) * r_30690) * flat__30686)))})}; invoke(t58045, NM(2), SITE(36407), t58046, uint32_t(1)); }); });
}
} }
return l_30687;
}
// half6 98893
Value f3589(double h4_31264) { Globals& G = *now_; 
return ((h4_31264 < 300.0) ? ({ const Value t59216[] = {Value(34.0), Value(15.0), Value(Jpow((h4_31264 / 300.0), 0.7))}; call(G.mix3_257, undefined, t59216, uint32_t(3)); }) : ((h4_31264 < 497.0) ? ({ const Value t59217[] = {Value(15.0), Value(9.0), Value(((h4_31264 - 300.0) / 197.0))}; call(G.mix3_257, undefined, t59217, uint32_t(3)); }) : ({ const Value t59218[] = {Value(4.0), Value(1.6), Value(((h4_31264 - 497.0) / 137.0))}; call(G.mix3_257, undefined, t59218, uint32_t(3)); })));
}
// ryokan 99998
Value f3708(Value K_32040, Value P16_32041, double a2_32042, double w_32043, double s2_32044, Value X_32045) { Globals& G = *now_; 
Value f3_32046 = ({ const Value t61260[] = {K_32040}; call(G.near6_2529, undefined, t61260, uint32_t(1)); }); double fl_32048 = (3.0 + (less(f3709(1.0, s2_32044), Value(0.5), 0) ? 1.0 : 0.0)); double h4_32049 = 3.0; Value wood4_32050 = ({ const Value t61261[] = {({ Value t61262 = G.WOOD4_3357; element(t61262, double(i32((num(f3709(2.0, s2_32044)) * 3.0)) | i32(0.0))); })}; call(f3_32046, undefined, t61261, uint32_t(1)); }); Value tile_32051 = ({ const Value t61263[] = {({ Value t61264 = G.TILE5_3356; element(t61264, double(i32((num(f3709(3.0, s2_32044)) * 3.0)) | i32(0.0))); })}; call(f3_32046, undefined, t61263, uint32_t(1)); }); Value wall5_32052 = ({ const Value t61265[] = {({ Value t61266 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t61266, double(i32((num(f3709(4.0, s2_32044)) * 3.0)) | i32(0.0))); })}; call(f3_32046, undefined, t61265, uint32_t(1)); });
(void)({ const Value t61267[] = {K_32040, P16_32041, X_32045, Value((a2_32042 + 0.3)), Value((w_32043 - 0.6)), Value((fl_32048 * h4_32049)), Value(G.FZ_3314), Value(9.0), ({ const Value t61268[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_32046, undefined, t61268, uint32_t(1)); })}; call(G.flank2_3322, undefined, t61267, uint32_t(9)); });
(void)({ const Value t61269 = P16_32041; ({ const Value t61270[] = {Value((a2_32042 + 0.3)), Value(0.0), Value((w_32043 - 0.6)), Value((fl_32048 * h4_32049)), wall5_32052}; invoke(t61269, NM(84), SITE(38099), t61270, uint32_t(5)); }); });
{ double e_32054 = 1.0;
for (; (e_32054 < fl_32048); (e_32054 = (e_32054 + 1.0))) {
{
double y_32055 = (e_32054 * h4_32049); double n3_32056 = Jround((w_32043 / 2.4));
{ double k_32059 = 0.0;
for (; (k_32059 < n3_32056); (k_32059 = (k_32059 + 1.0))) {
(void)({ const Value t61273[] = {K_32040, P16_32041, Value(((a2_32042 + 0.7) + ((k_32059 * (w_32043 - 1.4)) / n3_32056))), Value((y_32055 + 0.5)), Value((((w_32043 - 1.4) / n3_32056) - 0.22)), Value(1.7), Value(3.0), Value(({ double t61274 = ((s2_32044 * 9.0) + (e_32054 * 5.0)); (t61274 + k_32059); })), wood4_32050}; call(G.shoji_3360, undefined, t61273, uint32_t(9)); });
} }
(void)({ const Value t61275 = P16_32041; ({ const Value t61276[] = {Value((a2_32042 - 0.1)), Value((y_32055 + 0.1)), Value((w_32043 + 0.2)), Value(0.16), wood4_32050, Value(false)}; invoke(t61275, NM(84), SITE(38100), t61276, uint32_t(6)); }); });
Value l_32057 = listed({listed({listed({Value((a2_32042 - 0.1)), Value((y_32055 + 0.95))}), listed({Value(((a2_32042 + w_32043) + 0.1)), Value((y_32055 + 0.95))})})});
double q2_32058 = Jround((w_32043 / 0.5));
{ double k_32060 = 0.0;
for (; (k_32060 <= q2_32058); (k_32060 = (k_32060 + 1.0))) {
(void)({ const Value t61278 = l_32057; ({ const Value t61279[] = {listed({listed({Value(((a2_32042 - 0.1) + ((k_32060 * (w_32043 + 0.2)) / q2_32058))), Value((y_32055 + 0.1))}), listed({Value(((a2_32042 - 0.1) + ((k_32060 * (w_32043 + 0.2)) / q2_32058))), Value((y_32055 + 0.95))})})}; invoke(t61278, NM(2), SITE(38101), t61279, uint32_t(1)); }); });
} }
if (less(get(P16_32041, NM(270), SITE(38102)), Value(4.0), 1)) {
(void)({ const Value t61280 = P16_32041; ({ const Value t61281[] = {l_32057, wood4_32050, Value(0.9)}; invoke(t61280, NM(281), SITE(38103), t61281, uint32_t(3)); }); });
}
if ((e_32054 > 1.0)) {
(void)({ const Value t61282 = P16_32041; ({ const Value t61283[] = {listed({listed({Value((a2_32042 - 0.4)), Value((y_32055 - 0.1))}), listed({Value(a2_32042), Value((y_32055 + 0.3))}), listed({Value((a2_32042 + w_32043)), Value((y_32055 + 0.3))}), listed({Value(((a2_32042 + w_32043) + 0.4)), Value((y_32055 - 0.1))})}), tile_32051}; invoke(t61282, NM(280), SITE(38104), t61283, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t61284 = P16_32041; ({ const Value t61285[] = {listed({listed({Value((a2_32042 - 0.6)), Value((h4_32049 - 0.2))}), listed({Value(a2_32042), Value((h4_32049 + 0.4))}), listed({Value((a2_32042 + w_32043)), Value((h4_32049 + 0.4))}), listed({Value(((a2_32042 + w_32043) + 0.6)), Value((h4_32049 - 0.2))})}), tile_32051}; invoke(t61284, NM(280), SITE(38105), t61285, uint32_t(2)); }); });
(void)({ const Value t61286[] = {K_32040, P16_32041, Value((a2_32042 + 0.7)), Value(0.5), Value((w_32043 * 0.32)), Value(1.8), Value(4.0), Value(s2_32044), wood4_32050}; call(G.shoji_3360, undefined, t61286, uint32_t(9)); });
(void)({ const Value t61287[] = {K_32040, P16_32041, Value((a2_32042 + (w_32043 * 0.64))), Value(0.5), Value((w_32043 * 0.3)), Value(1.8), Value(4.0), Value((s2_32044 + 1.0)), wood4_32050}; call(G.shoji_3360, undefined, t61287, uint32_t(9)); });
(void)({ const Value t61288 = P16_32041; ({ const Value t61289[] = {Value((a2_32042 + (w_32043 * 0.4))), Value(0.0), Value((w_32043 * 0.2)), Value(2.4), ({ const Value t61290 = K_32040; ({ const Value t61291[] = {({ const Value t61292 = K_32040; ({ const Value t61293[] = {({ const Value t61294 = get(K_32040, NM(198), SITE(38106)); ({ const Value t61295[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t61294, NM(302), SITE(38107), t61295, uint32_t(1)); }); }), G.WARM24_3242, Value(((0.9 * num(({ const Value t61296[] = {K_32040}; call(G.eve3_3261, undefined, t61296, uint32_t(1)); }))) + 0.05))}; invoke(t61292, NM(269), SITE(38108), t61293, uint32_t(3)); }); })}; invoke(t61290, NM(268), SITE(38109), t61291, uint32_t(1)); }); })}; invoke(t61288, NM(84), SITE(38110), t61289, uint32_t(5)); }); });
(void)({ const Value t61297[] = {K_32040, P16_32041, Value((a2_32042 + (w_32043 * 0.38))), Value(2.5), Value((w_32043 * 0.24)), Value(0.8), ({ Value t61298 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t61298, double(i32((num(f3709(5.0, s2_32044)) * 3.0)) | i32(0.0))); }), TX(2371)}; call(G.noren_3275, undefined, t61297, uint32_t(8)); });
for (Walk t61299(listed({Value(0.36), Value(0.64)})); t61299.next();) { Value d_32061 = t61299.now();
(void)({ const Value t61300[] = {K_32040, P16_32041, Value((a2_32042 + (w_32043 * num(d_32061)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t61301[] = {listed({TX(2372), TX(2364), TX(2373)}), f3709(6.0, s2_32044)}; call(G.pickOf3_3316, undefined, t61301, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3274, undefined, t61300, uint32_t(9)); });
}
(void)({ const Value t61302[] = {K_32040, P16_32041, Value((a2_32042 + (w_32043 * 0.3))), Value((h4_32049 + 0.5)), Value((w_32043 * 0.4)), Value(0.62), ({ const Value t61303[] = {listed({TX(2374), TX(2375), TX(2376), TX(2377), TX(2378), TX(2379)}), Value(s2_32044)}; call(G.turnOf_3313, undefined, t61303, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(556), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate4_3267, undefined, t61302, uint32_t(9)); });
(void)({ const Value t61304[] = {K_32040, P16_32041, Value((a2_32042 + (w_32043 / 2.0))), Value((w_32043 - 0.6)), Value((fl_32048 * h4_32049)), Value(2.6), tile_32051, made(SHAPE(577), {Value(1.0), (less(f3709(8.0, s2_32044), Value(0.5), 0) ? TX(2380) : TX(208)), Value(0.7)})}; call(G.roof2_3270, undefined, t61304, uint32_t(8)); });
if (less(({ const Value t61305[] = {K_32040}; call(G.eve3_3261, undefined, t61305, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61306[] = {K_32040, P16_32041, Value(a2_32042), Value(0.0), Value(w_32043), Value((fl_32048 * h4_32049)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3266, undefined, t61306, uint32_t(8)); });
}
if (less(f3709(9.0, s2_32044), Value(0.6), 0)) {
(void)({ const Value t61307[] = {K_32040, P16_32041, Value((a2_32042 + (w_32043 * 0.84))), Value(((fl_32048 * h4_32049) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_32044)}; call(G.steam_3310, undefined, t61307, uint32_t(8)); });
}
return undefined;
}
// function 100049
Value w3714(const Call& c) { (void)c;     Value K2_32079 = c[0]; Value P16_32080 = c[1]; Value r_32081 = c[2]; Value i_32082 = c[3]; Value G17_32083 = c[4]; Value X_32084 = c[5]; 
double n3_32085 = std::fabs(num(i_32082));
if (less(({ const Value t61354[] = {Value(1.0)}; call(r_32081, undefined, t61354, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3715(K2_32079, P16_32080, (num(G17_32083) / 2.0), 10.0, Value(n3_32085));
}
} else {
if (less(({ const Value t61355[] = {Value(1.0)}; call(r_32081, undefined, t61355, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3706(K2_32079, P16_32080, 0.2, (num(G17_32083) * 0.48), (n3_32085 * 2.0), X_32084);
(void)({ double t61356 = (num(G17_32083) * 0.52); f3706(K2_32079, P16_32080, t61356, (num(G17_32083) * 0.46), ((n3_32085 * 2.0) + 1.0), X_32084); });
}
} else {
(void)f3708(K2_32079, P16_32080, 0.3, (num(G17_32083) - 0.8), n3_32085, X_32084);
}
}
return undefined;
}
// function 100147
Value w3717(const Call& c) { (void)c;   const double a2_32097 = num(c.fn->held_()[0]); const double w_32098 = num(c.fn->held_()[1]);  Value __32115 = c[0]; Value e_32116 = c[1]; 
return listed({listed({Value(((a2_32097 + 0.3) + ((num(e_32116) * (w_32098 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_32097 + 0.3) + ((num(e_32116) * (w_32098 - 0.6)) / 8.0))), Value(2.6)})});
}
// function 105278
Value w3880(const Call& c) { (void)c;   const double X_33559 = num(c.fn->held_()[0]);  Value q2_33575 = c[0]; 
return Value((std::fabs((X_33559 - num(get(q2_33575, NM(78), SITE(39801))))) < 150.0));
}
// away3 105480
bool f3917(double X_33817, Value gone2_33815, double G17_33796) { 
return (std::fabs((X_33817 - num(gone2_33815))) < (G17_33796 * 1.2));
}
// inside7 105683
double f3936(Value F7_33988, Value e_33989) { Globals& G = *now_; 
Value n3_33990 = get(F7_33988, NM(1420), SITE(40303)); Value a2_33991 = ({ const Value t65340 = ({ Value t65339 = G.ROWS_3_3507; element(t65339, add(n3_33990, Value(1.0))); }); !t65340.none() ? t65340 : Value(0.0); }); Value b_33992 = element(G.ROWS_3_3507, n3_33990);
return ({ double t65343 = ({ Value t65341 = get(e_33989, NM(78), SITE(40304)); (num(t65341) - num(get(F7_33988, NM(210), SITE(40305)))); }); double t65344 = ({ Value t65342 = get(F7_33988, NM(165), SITE(40306)); (num(t65342) - num(get(e_33989, NM(78), SITE(40307)))); }); double t65345 = (num(get(e_33989, NM(146), SITE(40308))) - Jmax(57.0, num(a2_33991))); Jmin(Jmin(Jmin(t65343, t65344), t65345), (num(b_33992) - num(get(e_33989, NM(146), SITE(40309))))); });
}
// function 105722
Value w3951(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34033 = c[0]; 
return ({ const Value t65482[] = {sc_34005, get(e_34033, NM(1133), SITE(40464))}; call(G.H_2_3577, undefined, t65482, uint32_t(2)); });
}
// at15 106171
Value f4011(Value p_34285, Value d_34286, Value a2_34277, Value m3_34279, Value S37_34276) { if (missing(d_34286)) d_34286 = Value(0.0); 
return ({ const Value t65865[] = {add(m3_34279, element(p_34285, 0.0)), element(p_34285, 1.0), add(({ const Value t65866 = S37_34276; ({ const Value t65867[] = {element(p_34285, 1.0)}; invoke(t65866, NM(209), SITE(40844), t65867, uint32_t(1)); }); }), d_34286)}; call(a2_34277, undefined, t65865, uint32_t(3)); });
}
// bank5 106576
Value f4038(Value w_34537, Value X_34538, Value z_34539, Value h4_34540) { Globals& G = *now_; 
for (Walk t66223(({ const Value t66224[] = {w_34537, X_34538}; call(G.near9_3624, undefined, t66224, uint32_t(2)); })); t66223.next();) { Value g_34541 = t66223.now();
{
if ((less(X_34538, Value(({ Value t66225 = get(g_34541, NM(78), SITE(41042)); (num(t66225) - G.REACH5_3616); })), 0) || less(X_34538, ({ Value t66226 = get(g_34541, NM(76), SITE(41043)); add(t66226, Value(G.REACH5_3616)); }), 1))) {
continue;
}
double d_34542 = (num(z_34539) - num(({ const Value t66227[] = {({ const Value t66228 = w_34537; ({ const Value t66229[] = {X_34538}; invoke(t66228, NM(154), SITE(41044), t66229, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t66227, uint32_t(1)); })));
if (((d_34542 <= 0.6) || (d_34542 > 170.0))) {
continue;
}
bool inn_34543 = (less(X_34538, get(g_34541, NM(78), SITE(41045)), 3) && less(X_34538, get(g_34541, NM(76), SITE(41046)), 2)); Value H6_34544 = ({ const Value t66230 = w_34537; ({ const Value t66231[] = {X_34538}; invoke(t66230, NM(42), SITE(41047), t66231, uint32_t(1)); }); }); double n3_34545 = ({ double t66234 = (1.6 * num(({ const Value t66232[] = {get(w_34537, NM(144), SITE(41048)), Value(850.0), Value((num(X_34538) / 60.0))}; call(G.noise_261, undefined, t66232, uint32_t(3)); }))); (t66234 + (0.7 * num(({ const Value t66233[] = {get(w_34537, NM(144), SITE(41049)), Value(851.0), Value((num(X_34538) / 13.0))}; call(G.noise_261, undefined, t66233, uint32_t(3)); })))); }); double up6_34546 = ((17.0 * (1.0 - std::exp(((-d_34542) / 24.0)))) + (n3_34545 * num(({ const Value t66235[] = {Value(d_34542), Value(3.0), Value(14.0)}; call(G.ease_259, undefined, t66235, uint32_t(3)); }))));
Value y_34547 = undefined;
if (inn_34543) {
(void)(y_34547 = Value(((num(add(H6_34544, Value(G.TOP4_3618))) - 0.1) + up6_34546)));
} else {
{
Value k_34548 = (less(X_34538, get(g_34541, NM(78), SITE(41054)), 0) ? ({ const Value t66236[] = {X_34538, Value(({ Value t66237 = get(g_34541, NM(78), SITE(41050)); (num(t66237) - G.REACH5_3616); })), get(g_34541, NM(78), SITE(41051))}; call(G.ease_259, undefined, t66236, uint32_t(3)); }) : Value((1.0 - num(({ const Value t66238[] = {X_34538, get(g_34541, NM(76), SITE(41052)), ({ Value t66239 = get(g_34541, NM(76), SITE(41053)); add(t66239, Value(G.REACH5_3616)); })}; call(G.ease_259, undefined, t66238, uint32_t(3)); })))));
(void)(y_34547 = add(H6_34544, Value((num(k_34548) * (({ double t66241 = G.TOP4_3618; (t66241 * num(({ const Value t66240[] = {Value(d_34542), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_34548)))))}; call(G.ease_259, undefined, t66240, uint32_t(3)); }))); }) + up6_34546)))));
if (less(k_34548, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_34540 = Value(({ Value t66245 = h4_34540; Jmax(num(t66245), num(({ const Value t66242[] = {y_34547, Value(({ Value t66243 = y_34547; Jmin(num(t66243), num(h4_34540)); })), ({ const Value t66244[] = {Value(d_34542), Value(55.0), Value(160.0)}; call(G.ease_259, undefined, t66244, uint32_t(3)); })}; call(G.mix3_257, undefined, t66242, uint32_t(3)); }))); })));
}
}
return h4_34540;
}
// crane2 109703
Value f4134(Value K_35328, Value X_35329, double d_35330) { Globals& G = *now_; 
Value c2_35331 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_35332 = ({ const Value t67487[] = {c2_35331, Value(0.84)}; call(G.dim8_3688, undefined, t67487, uint32_t(2)); });
for (Walk t67488(listed({Value(0.0), Value(16.0)})); t67488.next();) { Value e_35333 = t67488.now();
{
(void)({ const Value t67489 = K_35328; ({ const Value t67490[] = {add(X_35329, e_35333), add(add(X_35329, e_35333), Value(1.2)), Value(d_35330), Value((d_35330 + 1.2)), Value(0.0), Value(30.0), c2_35331}; invoke(t67489, NM(84), SITE(41661), t67490, uint32_t(7)); }); });
(void)({ const Value t67491 = K_35328; ({ const Value t67492[] = {add(X_35329, e_35333), add(add(X_35329, e_35333), Value(1.2)), Value((d_35330 + 16.0)), Value((d_35330 + 17.2)), Value(0.0), Value(30.0), c22_35332}; invoke(t67491, NM(84), SITE(41662), t67492, uint32_t(7)); }); });
(void)({ const Value t67493 = K_35328; ({ const Value t67494[] = {Value((num(add(X_35329, e_35333)) - 0.4)), add(add(X_35329, e_35333), Value(1.6)), Value((d_35330 - 0.6)), Value((d_35330 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3689, NM(230), SITE(41663))}; invoke(t67493, NM(84), SITE(41664), t67494, uint32_t(7)); }); });
}
}
(void)({ const Value t67495 = K_35328; ({ const Value t67496[] = {X_35329, add(X_35329, Value(17.2)), Value(10.0), Value(11.4), Value(d_35330), c2_35331}; invoke(t67495, NM(372), SITE(41665), t67496, uint32_t(6)); }); });
(void)({ const Value t67497 = K_35328; ({ const Value t67498[] = {X_35329, add(X_35329, Value(17.2)), Value(28.6), Value(30.4), Value(d_35330), c2_35331}; invoke(t67497, NM(372), SITE(41666), t67498, uint32_t(6)); }); });
(void)({ const Value t67499 = K_35328; ({ const Value t67500[] = {add(X_35329, Value(1.2)), Value(11.4), Value((d_35330 + 0.1)), add(X_35329, Value(16.0)), Value(28.0), Value((d_35330 + 0.1)), Value(0.5), c22_35332}; invoke(t67499, NM(85), SITE(41667), t67500, uint32_t(8)); }); });
(void)({ const Value t67501 = K_35328; ({ const Value t67502[] = {add(X_35329, Value(6.6)), add(X_35329, Value(8.0)), Value((d_35330 - 6.0)), Value((d_35330 + 34.0)), Value(30.4), Value(32.0), c2_35331}; invoke(t67501, NM(84), SITE(41668), t67502, uint32_t(7)); }); });
(void)({ const Value t67503 = K_35328; ({ const Value t67504[] = {add(X_35329, Value(9.2)), add(X_35329, Value(10.6)), Value((d_35330 - 6.0)), Value((d_35330 + 34.0)), Value(30.4), Value(32.0), c2_35331}; invoke(t67503, NM(84), SITE(41669), t67504, uint32_t(7)); }); });
(void)({ const Value t67505 = K_35328; ({ const Value t67506[] = {add(X_35329, Value(7.0)), Value(32.0), Value(d_35330), add(X_35329, Value(8.4)), Value(42.0), Value((d_35330 + 8.0)), Value(0.5), c22_35332}; invoke(t67505, NM(85), SITE(41670), t67506, uint32_t(8)); }); });
(void)({ const Value t67507 = K_35328; ({ const Value t67508[] = {add(X_35329, Value(6.8)), add(X_35329, Value(10.4)), Value((d_35330 + 2.0)), Value((d_35330 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3689, NM(363), SITE(41671))}; invoke(t67507, NM(84), SITE(41672), t67508, uint32_t(7)); }); });
(void)({ const Value t67509 = K_35328; ({ const Value t67510[] = {add(X_35329, Value(7.2)), add(X_35329, Value(10.0)), Value(27.6), Value(28.8), Value((d_35330 + 1.96)), get(G.C2_3689, NM(301), SITE(41673))}; invoke(t67509, NM(372), SITE(41674), t67510, uint32_t(6)); }); });
(void)({ const Value t67511 = K_35328; ({ const Value t67512[] = {add(X_35329, Value(8.0)), add(X_35329, Value(8.4)), Value(41.6), Value(42.0), Value((d_35330 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t67511, NM(372), SITE(41675), t67512, uint32_t(7)); }); });
{ double i_35334 = 0.0;
for (; (i_35334 < 3.0); (i_35334 = (i_35334 + 1.0))) {
(void)({ const Value t67514 = K_35328; ({ const Value t67515[] = {add(X_35329, Value(2.4)), Value((d_35330 + 3.0)), Value((i_35334 * 2.6)), ({ const Value t67516 = K_35328; ({ const Value t67517[] = {G.BOXES2_3691}; invoke(t67516, NM(1066), SITE(41676), t67517, uint32_t(1)); }); })}; invoke(t67514, NM(1761), SITE(41677), t67515, uint32_t(4)); }); });
} }
return undefined;
}
// function 110367
Value w4226(const Call& c) { (void)c;   const double o_35977 = num(c.fn->held_()[0]); const Value R5_35995 = c.fn->held_()[1]; const double n3_35996 = num(c.fn->held_()[2]); const Value y_35997 = c.fn->held_()[3]; const Value at15_35976 = c.fn->held_()[4]; const Value f3_35985 = c.fn->held_()[5]; const Value p_35975 = c.fn->held_()[6];  Value __35999 = c[0]; Value i_36000 = c[1]; 
return ({ double t68364 = (o_35977 + (num(R5_35995) * std::cos((((num(add(i_36000, Value(0.5))) / n3_35996) * 2.0) * M_PI)))); f4225(t68364, add(y_35997, Value((num(R5_35995) * std::sin((((num(add(i_36000, Value(0.5))) / n3_35996) * 2.0) * M_PI))))), at15_35976, f3_35985, p_35975); });
}
// clear2 112569
bool f4276(Value i_36449, Value j_36450, Value box10_36443) { Globals& G = *now_; 
return less(({ const Value t69424[] = {element(element(box10_36443, i_36449), 0.0), element(element(box10_36443, i_36449), 1.0), element(element(box10_36443, j_36450), 0.0), element(element(box10_36443, j_36450), 1.0)}; call(G.cross3_3815, undefined, t69424, uint32_t(4)); }), Value(0.15), 1);
}
// function 112790
Value w4302(const Call& c) { (void)c;   const Value xs_36514 = c.fn->held_()[0];  Value x_36532 = c[0]; Value i_36533 = c[1]; 
return Value((truthy(i_36533) ? (num(x_36532) - num(element(xs_36514, (num(i_36533) - 1.0)))) : 0.0));
}
// function 112878
Value w4326(const Call& c) { (void)c;   const Value z_36632 = c.fn->held_()[0]; const double ha_36643 = num(c.fn->held_()[1]); const double hb_36644 = num(c.fn->held_()[2]); const Value a2_36641 = c.fn->held_()[3]; const Value b_36642 = c.fn->held_()[4];  Value v_36655 = c[0]; 
return listed({element(v_36655, 0.0), element(v_36655, 1.0), add(z_36632, f4324(element(v_36655, 0.0), ha_36643, hb_36644, a2_36641, b_36642))});
}
// round15 113132
double f4387(Value p_36963, Value q2_36964) { 
return (((!truthy(get(p_36963, NM(78), SITE(43656))) || !truthy(get(q2_36964, NM(78), SITE(43657)))) || (!equal(get(get(p_36963, NM(78), SITE(43658)), NM(57), SITE(43659)), TX(1954)) && !equal(get(get(q2_36964, NM(78), SITE(43660)), NM(57), SITE(43661)), TX(1954)))) ? 0.0 : (0.25 * ({ Value t70291 = get(get(p_36963, NM(78), SITE(43652)), NM(1009), SITE(43653)); Jmin(num(t70291), num(get(get(q2_36964, NM(78), SITE(43654)), NM(1009), SITE(43655)))); })));
}
// function 113261
Value w4404(const Call& c) { (void)c;     Value s2_37088 = c[0]; 
return get(s2_37088, NM(135), SITE(43792));
}
// at 113463
Value w4424(const Call& c) { (void)c;   const double y02_37218 = num(c.fn->held_()[0]); const Value X_37170 = c.fn->held_()[1]; const Value ex_37176 = c.fn->held_()[2]; const Value eb_37177 = c.fn->held_()[3]; const Value Z6_37171 = c.fn->held_()[4];  Value x_37219 = c[0]; Value y_37220 = c[1]; Value b_37221 = c[2]; 
Value q3_37222 = f4421(x_37219, b_37221, X_37170, ex_37176, eb_37177, Z6_37171);
return listed({element(q3_37222, 0.0), add(Value(y02_37218), y_37220), element(q3_37222, 1.0)});
}
// pole2 114927
Value f4532(double o_37856, double h4_37857, double lean5_37858, Value L3_37756, Value F7_37772, Value bam_37849, Value out10_37757, Value cache2_37762, Value sc_37755, Value S03_37759) { 
for (Walk t72055(listed({Value(0.0), Value(0.13)})); t72055.next();) { Value e_37859 = t72055.now();
(void)({ const Value t72056 = L3_37756; ({ const Value t72057[] = {f4536(F7_37772, Value((num(add(Value(o_37856), e_37859)) - 0.05)), Value(0.0), out10_37757, cache2_37762, sc_37755, S03_37759), f4536(F7_37772, add(add(Value(o_37856), e_37859), Value(0.05)), Value(0.0), out10_37757, cache2_37762, sc_37755, S03_37759), f4536(F7_37772, add(add(add(Value(o_37856), e_37859), Value(0.05)), Value(lean5_37858)), Value(h4_37857), out10_37757, cache2_37762, sc_37755, S03_37759), f4536(F7_37772, Value(((num(add(Value(o_37856), e_37859)) - 0.05) + lean5_37858)), Value(h4_37857), out10_37757, cache2_37762, sc_37755, S03_37759), f4537(bam_37849, (truthy(e_37859) ? 0.84 : 1.0)), Value(3.0)}; invoke(t72056, NM(1665), SITE(44857), t72057, uint32_t(6)); }); });
}
return undefined;
}
// up6 115453
double f4611(Value X_38421, Value hh_38402, double H6_38386, Value a0_38398, Value b0_38399) { 
return (f4606(X_38421, H6_38386, a0_38398, b0_38399) + 1.0);
}
Value w4611(const Call& c) { (void)c; const Value hh_38402 = c.fn->held_()[0]; const double H6_38386 = num(c.fn->held_()[1]); const Value a0_38398 = c.fn->held_()[2]; const Value b0_38399 = c.fn->held_()[3]; return Value(f4611(c[0], hh_38402, H6_38386, a0_38398, b0_38399)); }
// function 115550
Value w4627(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_38494 = c.fn->held_()[0]; const Value C6_38493 = c.fn->held_()[1]; const Value sd_38490 = c.fn->held_()[2]; const Value side7_38497 = c.fn->held_()[3]; const double z_38499 = num(c.fn->held_()[4]); const Value far7_38501 = c.fn->held_()[5]; const Value sc_38484 = c.fn->held_()[6]; const Value near13_38502 = c.fn->held_()[7]; const Value at15_38487 = c.fn->held_()[8];  Value p_38505 = c[0]; Value i_38506 = c[1]; 
Value X_38507 = get(p_38505, NM(78), SITE(45514)); double q2_38508 = ({ Value t72963 = element(on13_38494, i_38506); (num(t72963) * num(({ const Value t72961 = C6_38493; ({ const Value t72962[] = {sd_38490, (less(side7_38497, Value(0.0), 0) ? X_38507 : add(X_38507, Value(40000.0))), Value(z_38499)}; invoke(t72961, NM(61), SITE(45515), t72962, uint32_t(3)); }); }))); });
if (truthy(({ const bool t72964 = (q2_38508 < 0.02); t72964 ? Value(t72964) : get(p_38505, NM(1712), SITE(45516)); }))) {
return null;
}
Value e_38509 = (less(side7_38497, Value(0.0), 0) ? get(p_38505, NM(1700), SITE(45517)) : get(p_38505, NM(1701), SITE(45518))); Value o_38510 = add(e_38509, far7_38501);
if (({ double t72966 = std::fabs(num(({ const Value t72965[] = {p_38505, Value((num(side7_38497) * num(o_38510)))}; call(G.bow2_3494, undefined, t72965, uint32_t(2)); }))); (t72966 < (num(o_38510) * 0.7)); })) {
return null;
}
double deep4_38511 = ({ double t72969 = (q2_38508 * num(element(get(C6_38493, NM(166), SITE(45519)), z_38499))); (t72969 * (0.72 + (0.5 * num(({ const Value t72967[] = {add(sd_38490, get(C6_38493, NM(220), SITE(45520))), add(Value(1610.0), ({ const Value t72968[] = {Value(z_38499)}; call(G.rowOf2_3508, undefined, t72968, uint32_t(1)); })), Value((num(X_38507) / ((z_38499 * 0.09) + 20.0)))}; call(G.noise_261, undefined, t72967, uint32_t(3)); }))))); }); Value h1_38512 = ({ const Value t72970 = sc_38484; ({ const Value t72971[] = {p_38505, side7_38497, add(e_38509, far7_38501), X_38507}; invoke(t72970, NM(1206), SITE(45521), t72971, uint32_t(4)); }); }); Value h0_38513 = ({ const Value t72972 = sc_38484; ({ const Value t72973[] = {p_38505, side7_38497, add(e_38509, near13_38502), X_38507}; invoke(t72972, NM(1206), SITE(45522), t72973, uint32_t(4)); }); }); double rise_38514 = (num(h1_38512) - num(h0_38513));
if ((rise_38514 < 12.0)) {
return null;
}
Value u_38515 = ({ const Value t72974[] = {Value(((deep4_38511 / rise_38514) + ((0.05 * q2_38508) * num(add(Value(1.0), ({ const Value t72975[] = {add(sd_38490, get(C6_38493, NM(220), SITE(45523))), Value(1618.0), Value((num(X_38507) / ((z_38499 * 0.05) + 14.0)))}; call(G.noise_261, undefined, t72975, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_256, undefined, t72974, uint32_t(3)); }); Value d_38516 = ({ const Value t72976[] = {far7_38501, near13_38502, u_38515}; call(G.mix3_257, undefined, t72976, uint32_t(3)); }); double foot8_38517 = (num(h1_38512) - (rise_38514 * num(u_38515)));
double h22_38518 = (num(h1_38512) - (1.5 * num(u_38515))); double H6_38519 = ((h22_38518 - foot8_38517) + 2.0); Value n3_38520 = get(C6_38493, NM(321), SITE(45524)); Value e__38521 = Value(array()); Value o2_38522 = Value(array());
{ double j_38523 = 0.0;
for (; less(Value(j_38523), n3_38520, 0); (j_38523 = (j_38523 + 1.0))) {
{
double y02_38525 = ((foot8_38517 - 2.0) + (H6_38519 * f4628(j_38523, n3_38520, sd_38490, C6_38493, X_38507, z_38499))); double y12_38526 = ((foot8_38517 - 2.0) + (H6_38519 * f4628((j_38523 + 1.0), n3_38520, sd_38490, C6_38493, X_38507, z_38499))); double o__38528 = (num(d_38516) - f4629(j_38523, H6_38519, n3_38520, sd_38490, C6_38493, X_38507, z_38499));
(void)({ const Value t72978 = o2_38522; ({ const Value t72979[] = {Value(o__38528), Value((o__38528 + Jmin(3.0, (H6_38519 * 0.03))))}; invoke(t72978, NM(2), SITE(45525), t72979, uint32_t(2)); }); });
(void)({ const Value t72980 = e__38521; ({ const Value t72981[] = {({ const Value t72982[] = {p_38505, Value((num(side7_38497) * num(add(e_38509, Value(o__38528))))), Value(y02_38525)}; call(at15_38487, undefined, t72982, uint32_t(3)); }), ({ const Value t72983[] = {p_38505, Value((num(side7_38497) * num(add(add(e_38509, Value(o__38528)), Value(Jmin(3.0, (H6_38519 * 0.03))))))), Value((({ double t72984 = j_38523; (t72984 == (num(n3_38520) - 1.0)); }) ? h22_38518 : y12_38526))}; call(at15_38487, undefined, t72983, uint32_t(3)); })}; invoke(t72980, NM(2), SITE(45526), t72981, uint32_t(2)); }); });
}
} }
return made(SHAPE(668), {X_38507, Value(h22_38518), Value((foot8_38517 - 2.0)), e__38521, o2_38522, ({ const Value t72985[] = {p_38505, Value((num(side7_38497) * num(o_38510))), add(h1_38512, Value(0.4))}; call(at15_38487, undefined, t72985, uint32_t(3)); }), Value(q2_38508)});
}
// sy 118637
double f4680(Value y_38814, Value A3_38781) { 
return ({ Value t73444 = get(A3_38781, NM(8), SITE(45761)); (num(t73444) - (num(y_38814) * num(get(A3_38781, NM(87), SITE(45762))))); });
}
// line6 124765
Value f4965(Value p_40396, Value shut3_40397) { Globals& G = *now_; 
Value n3_40398 = lengthOf(p_40396, SITE(47164));

Value o_40402 = glue({TX(278), ({ const Value t76264[] = {get(element(p_40396, 0.0), NM(7), SITE(47165))}; call(G.n2_4173, undefined, t76264, uint32_t(1)); }), TX(1), ({ const Value t76265[] = {get(element(p_40396, 0.0), NM(8), SITE(47166))}; call(G.n2_4173, undefined, t76265, uint32_t(1)); })});
{ double i_40415 = 0.0;
for (; ({ double t76267 = i_40415; less(Value(t76267), (truthy(shut3_40397) ? n3_40398 : Value((num(n3_40398) - 1.0))), 0); }); (i_40415 = (i_40415 + 1.0))) {
{
Value a2_40416 = f4966(i_40415, shut3_40397, p_40396, n3_40398); Value b_40417 = f4966((i_40415 + 1.0), shut3_40397, p_40396, n3_40398); double l_40418 = (f4967(a2_40416, b_40417) / 3.0); Value g_40419 = f4968(i_40415, undefined, shut3_40397, p_40396, n3_40398); Value h4_40420 = f4968((i_40415 + 1.0), undefined, shut3_40397, p_40396, n3_40398);
(void)(o_40402 = ({ Value t76288 = o_40402; add(t76288, ((!truthy(g_40419) && !truthy(h4_40420)) ? glue({TX(259), ({ const Value t76268[] = {get(b_40417, NM(7), SITE(47167))}; call(G.n2_4173, undefined, t76268, uint32_t(1)); }), TX(1), ({ const Value t76269[] = {get(b_40417, NM(8), SITE(47168))}; call(G.n2_4173, undefined, t76269, uint32_t(1)); })}) : glue({TX(2616), ({ const Value t76270[] = {(truthy(g_40419) ? ({ Value t76271 = get(a2_40416, NM(7), SITE(47169)); add(t76271, Value((num(element(g_40419, 0.0)) * l_40418))); }) : ({ Value t76273 = get(a2_40416, NM(7), SITE(47170)); add(t76273, Value((({ Value t76272 = get(b_40417, NM(7), SITE(47171)); (num(t76272) - num(get(a2_40416, NM(7), SITE(47172)))); }) / 3.0))); }))}; call(G.n2_4173, undefined, t76270, uint32_t(1)); }), TX(1), ({ const Value t76274[] = {(truthy(g_40419) ? ({ Value t76275 = get(a2_40416, NM(8), SITE(47173)); add(t76275, Value((num(element(g_40419, 1.0)) * l_40418))); }) : ({ Value t76277 = get(a2_40416, NM(8), SITE(47174)); add(t76277, Value((({ Value t76276 = get(b_40417, NM(8), SITE(47175)); (num(t76276) - num(get(a2_40416, NM(8), SITE(47176)))); }) / 3.0))); }))}; call(G.n2_4173, undefined, t76274, uint32_t(1)); }), TX(249), ({ const Value t76278[] = {Value((truthy(h4_40420) ? ({ Value t76279 = get(b_40417, NM(7), SITE(47177)); (num(t76279) - (num(element(h4_40420, 0.0)) * l_40418)); }) : ({ Value t76281 = get(b_40417, NM(7), SITE(47178)); (num(t76281) - (({ Value t76280 = get(b_40417, NM(7), SITE(47179)); (num(t76280) - num(get(a2_40416, NM(7), SITE(47180)))); }) / 3.0)); })))}; call(G.n2_4173, undefined, t76278, uint32_t(1)); }), TX(1), ({ const Value t76282[] = {Value((truthy(h4_40420) ? ({ Value t76283 = get(b_40417, NM(8), SITE(47181)); (num(t76283) - (num(element(h4_40420, 1.0)) * l_40418)); }) : ({ Value t76285 = get(b_40417, NM(8), SITE(47182)); (num(t76285) - (({ Value t76284 = get(b_40417, NM(8), SITE(47183)); (num(t76284) - num(get(a2_40416, NM(8), SITE(47184)))); }) / 3.0)); })))}; call(G.n2_4173, undefined, t76282, uint32_t(1)); }), TX(249), ({ const Value t76286[] = {get(b_40417, NM(7), SITE(47185))}; call(G.n2_4173, undefined, t76286, uint32_t(1)); }), TX(1), ({ const Value t76287[] = {get(b_40417, NM(8), SITE(47186))}; call(G.n2_4173, undefined, t76287, uint32_t(1)); })}))); }));
}
} }
return ({ Value t76289 = o_40402; add(t76289, (truthy(shut3_40397) ? TX(280) : TX(2))); });
}
// function 147292
Value w5090(const Call& c) { (void)c;     Value v_41454 = c[0]; 
return Value((num(v_41454) * 0.92));
}
// function 148382
Value w5110(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_41506 = c.fn->held_()[0];  Value c2_41507 = c[0]; 
return Value(equal(({ const Value t78466[] = {c2_41507}; call(G.headOf_4785, undefined, t78466, uint32_t(1)); }), head6_41506));
}
// function 148980
Value w5128(const Call& c) { Globals& G = *now_; (void)c;     Value v_41608 = c[0]; 
return Value(({ double t78673 = G.COLD_4812; (t78673 * num(({ const Value t78672[] = {v_41608, Value(G.FILM_4811)}; call(G.wetShare_4817, undefined, t78672, uint32_t(2)); }))); }));
}
// absorb 150441
double f5138(double f3_41669, Value T5_41670, Value hum2_41671) { if (missing(T5_41670)) T5_41670 = Value(15.0); if (missing(hum2_41671)) hum2_41671 = Value(65.0); 
Value K_41672 = add(T5_41670, Value(273.15)); double r_41673 = (num(K_41672) / 293.15); double sat_41674 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_41672)), 1.261)) + 4.6151)); double h4_41675 = (num(hum2_41671) * sat_41674); double fO_41676 = (24.0 + (((40400.0 * h4_41675) * (0.02 + h4_41675)) / (0.391 + h4_41675))); double fN_41677 = (Jpow(r_41673, (-0.5)) * (9.0 + ((280.0 * h4_41675) * std::exp(((-4.17) * (Jpow(r_41673, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_41669) * f3_41669) * ((1.84e-11 * std::sqrt(r_41673)) + (Jpow(r_41673, (-2.5)) * ({ double t78776 = ((0.01275 * std::exp(((-2239.1) / num(K_41672)))) / (fO_41676 + ((f3_41669 * f3_41669) / fO_41676))); (t78776 + ((0.1068 * std::exp(((-3352.0) / num(K_41672)))) / (fN_41677 + ((f3_41669 * f3_41669) / fN_41677)))); }))));
}
// fall2 159669
Value f5287(Value x_42221, Value k_42222, Value D10_42223) { 
if (equal(k_42222, TX(3044))) {
return undefined;
}
(void)({ Value t80000 = get(x_42221, NM(208), SITE(50019)); ({ const Value t79999 = (truthy(get(get(x_42221, NM(208), SITE(50017)), NM(75), SITE(50018))) ? TX(65) : TX(3045)); set(t80000, NM(2062), t79999, SITE(50020)); t79999; }); });
(void)({ const Value t80001 = D10_42223; ({ const Value t80002[] = {get(x_42221, NM(78), SITE(50021)), TX(3046), Value((truthy(get(get(x_42221, NM(208), SITE(50022)), NM(75), SITE(50023))) ? 2.0 : 0.0))}; invoke(t80001, NM(585), SITE(50024), t80002, uint32_t(3)); }); });
return undefined;
}
// away3 159941
Value f5322(Value s2_42365, Value half6_42366, Value D10_42231, Value TRIPS_42253) { 
if ((!truthy(get(s2_42365, NM(2064), SITE(50293))) || ({ Value t80266 = ({ const Value t80264 = D10_42231; ({ const Value t80265[] = {s2_42365}; invoke(t80264, NM(1382), SITE(50294), t80265, uint32_t(1)); }); }); less(t80266, get(get(s2_42365, NM(2064), SITE(50295)), NM(54), SITE(50296)), 0); }))) {
return TX(2);
}
return element(element(TRIPS_42253, Jmod(({ Value t80268 = get(s2_42365, NM(427), SITE(50297)); (num(t80268) - std::ceil(({ Value t80267 = get(get(s2_42365, NM(2064), SITE(50298)), NM(54), SITE(50299)); (num(t80267) / num(get(D10_42231, NM(2076), SITE(50300)))); }))); }), 4.0)), half6_42366);
}
Value w5322(const Call& c) { (void)c; const Value D10_42231 = c.fn->held_()[0]; const Value TRIPS_42253 = c.fn->held_()[1]; return Value(f5322(c[0], c[1], D10_42231, TRIPS_42253)); }
// rnd4 159966
double f5327(Value s2_42373) { 
(void)({ const double t80281 = double(i32(num(add(get(s2_42373, NM(165), SITE(50309)), Value(1831565813.0)))) | i32(0.0)); set(s2_42373, NM(165), Value(t80281), SITE(50310)); t80281; });
double t_42374 = ({ double t80283 = ({ Value t80282 = get(s2_42373, NM(165), SITE(50311)); double(i32(num(t80282)) ^ i32(double(u32(num(get(s2_42373, NM(165), SITE(50312)))) >> (u32(15.0) & 31)))); }); Jimul(t80283, double(i32(1.0) | i32(num(get(s2_42373, NM(165), SITE(50313)))))); });
(void)(t_42374 = ({ double t80287 = ({ double t80286 = t_42374; (t80286 + ({ double t80285 = ({ double t80284 = t_42374; double(i32(t80284) ^ i32(double(u32(t_42374) >> (u32(7.0) & 31)))); }); Jimul(t80285, double(i32(61.0) | i32(t_42374))); })); }); double(i32(t80287) ^ i32(t_42374)); }));
return (double(u32(({ double t80288 = t_42374; double(i32(t80288) ^ i32(double(u32(t_42374) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// age 160485
Value f5360(Value s2_42514, Value car3_42515, double k_42516) { Globals& G = *now_; 
if (truthy(({ const Value t80693 = get(car3_42515, NM(2032), SITE(50624)); truthy(t80693) ? t80693 : Value(!truthy(({ Value t80692 = G.CARS4_5089; element(t80692, get(car3_42515, NM(148), SITE(50625))); }))); }))) {
return undefined;
}
for (Walk t80694(get(car3_42515, NM(1994), SITE(50626))); t80694.next();) { Value x_42517 = t80694.now();
if (!looseEqual(get(x_42517, NM(271), SITE(50627)), null)) {
(void)({ const double t80696 = Jmin(1.0, num(({ const Value t80695[] = {add(get(x_42517, NM(271), SITE(50628)), Value((0.035 * k_42516)))}; call(G.r3_5076, undefined, t80695, uint32_t(1)); }))); set(x_42517, NM(271), Value(t80696), SITE(50629)); t80696; });
}
}
if (truthy(({ const bool t80698 = less(lengthOf(get(car3_42515, NM(1994), SITE(50630)), SITE(50631)), Value(3.0), 0); !t80698 ? Value(t80698) : ({ const Value t80697[] = {s2_42514, Value((0.035 * k_42516))}; call(G.hit_5085, undefined, t80697, uint32_t(2)); }); }))) {
{
Value f3_42518 = ({ const Value t80699[] = {s2_42514, ({ const Value t80701 = ({ const Value t80700[] = {get(car3_42515, NM(148), SITE(50632))}; call(G.canHave_5116, undefined, t80700, uint32_t(1)); }); ({ const Value t80702[] = {Value(function(w5361, "", 1, {car3_42515}, 2))}; invoke(t80701, NM(53), SITE(50633), t80702, uint32_t(1)); }); })}; call(G.pick4_5083, undefined, t80699, uint32_t(2)); });
if (truthy(f3_42518)) {
(void)({ const Value t80703 = get(car3_42515, NM(1994), SITE(50634)); ({ const Value t80704[] = {made(SHAPE(804), {f3_42518, Value(false), Value(0.1)})}; invoke(t80703, NM(2), SITE(50635), t80704, uint32_t(1)); }); });
}
}
}
return undefined;
}
// pjob 160571
Value w5376(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_42538 = c.fn->held_()[0];   
return (equal(get(get(q2_42538, NM(387), SITE(50745)), NM(87), SITE(50746)), TX(2613)) ? glue({get(get(q2_42538, NM(387), SITE(50732)), NM(700), SITE(50733)), TX(3168), ({ const Value t80831[] = {get(get(q2_42538, NM(387), SITE(50734)), NM(148), SITE(50735))}; call(G.a_5107, undefined, t80831, uint32_t(1)); }), TX(3169), ({ const Value t80832[] = {get(get(q2_42538, NM(387), SITE(50736)), NM(1010), SITE(50737))}; call(G.money_5078, undefined, t80832, uint32_t(1)); }), TX(3170)}) : glue({get(({ Value t80833 = G.RIVALS_5142; element(t80833, get(get(q2_42538, NM(387), SITE(50738)), NM(1823), SITE(50739))); }), NM(153), SITE(50740)), TX(3171), get(get(q2_42538, NM(387), SITE(50741)), NM(124), SITE(50742)), TX(3172), ({ const Value t80834[] = {get(get(q2_42538, NM(387), SITE(50743)), NM(1010), SITE(50744))}; call(G.money_5078, undefined, t80834, uint32_t(1)); }), TX(2888)}));
}
// function 162444
Value w5489(const Call& c) { (void)c;   const Value car3_42964 = c.fn->held_()[0];  Value x_42981 = c[0]; 
return Value(!equal(x_42981, car3_42964));
}
// giveFan 162749
bool f5517(Value s2_43092, Value o_43093) { Globals& G = *now_; 
if (truthy(({ const Value t83087 = ({ const bool t83084 = !truthy(element(G.CARS4_5089, 33.0)); t83084 ? Value(t83084) : get(get(s2_43092, NM(2008), SITE(53027)), NM(1722), SITE(53028)); }); truthy(t83087) ? t83087 : Value(!truthy(({ const Value t83085 = get(o_43093, NM(91), SITE(53029)); ({ const Value t83086[] = {TX(3665)}; invoke(t83085, NM(311), SITE(53030), t83086, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t83089 = get(s2_43092, NM(2008), SITE(53032)); ({ const Value t83088 = get(s2_43092, NM(427), SITE(53031)); set(t83089, NM(1722), t83088, SITE(53033)); t83088; }); });
Value c2_43094 = f5341(s2_43092, Value(33.0), Value(0.0));
(void)({ const Value t83090 = global(NM(51), SITE(53034)); ({ const Value t83091[] = {c2_43094, made(SHAPE(864), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(796), {TX(3113), Value(95.0)})})}; invoke(t83090, NM(459), SITE(53035), t83091, uint32_t(2)); }); });
(void)({ const Value t83092 = get(s2_43092, NM(1434), SITE(53036)); ({ const Value t83093[] = {c2_43094}; invoke(t83092, NM(2), SITE(53037), t83093, uint32_t(1)); }); });
(void)({ const Value t83094[] = {s2_43092, glue({TX(3679), ({ const Value t83095[] = {Value(33.0)}; call(G.carName_5095, undefined, t83095, uint32_t(1)); }), TX(3680)}), TX(2873)}; call(G.note_5155, undefined, t83094, uint32_t(3)); });
return true;
}
// function 162912
Value w5551(const Call& c) { (void)c;     Value r_43173 = c[0]; 
return Value(!truthy(get(r_43173, NM(710), SITE(53350))));
}
// function 165371
Value w5745(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43872 = c[0]; 
(void)({ const Value t85046 = p2_43872; ({ const Value t85047[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4114)}; invoke(t85046, NM(165), SITE(54354), t85047, uint32_t(5)); }); });
(void)({ const Value t85048 = G.HAM_5456; ({ const Value t85049[] = {Value(function(w5746, "", 2, {p2_43872}, 2))}; invoke(t85048, NM(21), SITE(54355), t85049, uint32_t(1)); }); });
return undefined;
}
// function 165504
Value w5760(const Call& c) { (void)c;   const Value z_43897 = c.fn->held_()[0]; const Value t_43891 = c.fn->held_()[1]; const Value d_43892 = c.fn->held_()[2];  Value p3_43903 = c[0]; 
(void)({ const Value t85158 = p3_43903; ({ const Value t85159[] = {TX(4145), Value(0.0), f5755(listed({Value(84.0), Value(64.0), Value(48.0)}), d_43892), Value(0.03)}; invoke(t85158, NM(253), SITE(54398), t85159, uint32_t(4)); }); });
if (!equal(z_43897, TX(4146))) {
for (Walk t85160(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t85160.next();) { const Value t85161 = listOf(t85160.now()); Value a2_43904 = element(t85161, 0.0); Value b_43905 = element(t85161, 1.0); Value r_43906 = element(t85161, 2.0);
(void)({ const Value t85162 = p3_43903; ({ const Value t85163[] = {add(a2_43904, Value((0.005 * std::sin(num(add(t_43891, Value((num(b_43905) * 9.0)))))))), b_43905, r_43906, f5755((equal(z_43897, TX(4147)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_43897, TX(4144)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_43892), Value(0.0)}; invoke(t85162, NM(150), SITE(54399), t85163, uint32_t(5)); }); });
}
}
if ((equal(z_43897, TX(4144)) || equal(z_43897, TX(4148)))) {
{ double n3_43907 = 0.0;
for (; (n3_43907 < 6.0); (n3_43907 = (n3_43907 + 1.0))) {
(void)({ const Value t85165 = p3_43903; ({ const Value t85166[] = {Value(((-0.16) + (n3_43907 * 0.06))), Value((0.44 + (Jmod((n3_43907 * 5.0), 4.0) * 0.045))), Value(0.014), f5755(listed({Value(190.0), Value(52.0), Value(38.0)}), d_43892), Value(0.0)}; invoke(t85165, NM(150), SITE(54400), t85166, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 165511
Value w5763(const Call& c) { (void)c;   const Value t_43891 = c.fn->held_()[0]; const Value d_43892 = c.fn->held_()[1];  Value p3_43912 = c[0]; 
double pk_43913 = ((Jmod(num(t_43891), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_43891) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t85172 = p3_43912; ({ const Value t85173[] = {TX(4151), f5755(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43892), Value(0.0)}; invoke(t85172, NM(253), SITE(54403), t85173, uint32_t(3)); }); });
(void)({ const Value t85174 = p3_43912; ({ const Value t85175[] = {Value(0.065), Value((0.11 - pk_43913)), Value(0.024), f5755(listed({Value(172.0), Value(96.0), Value(52.0)}), d_43892), Value(0.0)}; invoke(t85174, NM(150), SITE(54404), t85175, uint32_t(5)); }); });
(void)({ const Value t85176 = p3_43912; ({ const Value t85177[] = {Value(0.07), Value((0.135 - pk_43913)), Value(0.01), f5755(listed({Value(200.0), Value(44.0), Value(36.0)}), d_43892), Value(0.0)}; invoke(t85176, NM(150), SITE(54405), t85177, uint32_t(5)); }); });
for (Walk t85178(listed({Value((-0.01)), Value(0.02)})); t85178.next();) { Value a2_43914 = t85178.now();
(void)({ const Value t85179 = p3_43912; ({ const Value t85180[] = {listed({listed({a2_43914, Value(0.03)}), listed({a2_43914, Value((-0.01))})}), f5755(listed({Value(200.0), Value(150.0), Value(60.0)}), d_43892), Value(0.006)}; invoke(t85179, NM(210), SITE(54406), t85180, uint32_t(3)); }); });
}
return undefined;
}
// function 168508
Value w6047(const Call& c) { (void)c;     Value p3_44797 = c[0]; 
return ({ const Value t87490 = p3_44797; ({ const Value t87491[] = {Value(0.0), Value(0.28), Value(function(w6048, "", 1, {}, 2))}; invoke(t87490, NM(463), SITE(55723), t87491, uint32_t(3)); }); });
}
// service 168955
Value f6139(Value c2_45158) { Globals& G = *now_; 
const Value t88192 = c2_45158; needObject(t88192); Value G17_45159 = get(t88192, NM(457), SITE(56168)); Value d_45160 = ({ const Value t88193[] = {G17_45159}; call(G.side6_5627, undefined, t88193, uint32_t(1)); }); Value mx_45161 = ({ const Value t88194[] = {G17_45159}; call(G.lean4_5628, undefined, t88194, uint32_t(1)); }); Value ex_45162 = ({ const Value t88195[] = {get(G17_45159, NM(1998), SITE(56169)), Value((num(get(G17_45159, NM(167), SITE(56170))) - 1.35)), add(get(G17_45159, NM(167), SITE(56171)), Value(1.35))}; call(G.clamp42_5617, undefined, t88195, uint32_t(3)); }); bool lift6_45163 = equal(get(c2_45158, NM(700), SITE(56172)), TX(2973)); double up6_45164 = (lift6_45163 ? 1.62 : 0.0); double F7_45165 = (lift6_45163 ? 0.0 : (-G.DEEP5_5368)); double cut3_45166 = 2.5; Value wx_45167 = add(ex_45162, Value((less(ex_45162, get(G17_45159, NM(167), SITE(56173)), 1) ? (-0.6) : 0.6))); double dir_45168 = Jsign((num(ex_45162) - num(wx_45167))); double y02_45169 = (up6_45164 + Jmax(0.1, (num(get(G17_45159, NM(717), SITE(56174))) - 0.04))); double mouth2_45170 = (F7_45165 + (lift6_45163 ? 1.12 : 0.1));
return made(SHAPE(895), {TX(4014), Value(function(w6140, "view", 1, {Value(cut3_45166), ex_45162, Value(lift6_45163), mx_45161, d_45160}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_45166)}), listed({listed({Value(1.0), get(c2_45158, NM(700), SITE(56175)), TX(4014)})}), listed({listed({Value(0.02), TX(4016)}), listed({Value(0.78), TX(4585), Value(0.0), Value(0.5), Value(cut3_45166)}), listed({Value((cut3_45166 + 0.5)), TX(4586), Value(0.0), Value(0.5), Value((cut3_45166 + 1.79))}), listed({Value((cut3_45166 + 2.18)), TX(4587)})}), Value(function(w6141, "at", 1, {Value(cut3_45166), c2_45158, wx_45167, Value(dir_45168), Value(F7_45165), ex_45162, Value(y02_45169), Value(up6_45164), Value(lift6_45163), Value(mouth2_45170), mx_45161, d_45160, G17_45159}, 0))});
}
Value w6139(const Call& c) { (void)c;  return Value(f6139(c[0])); }
// function 168973
Value w6146(const Call& c) { (void)c;   const Value c2_45158 = c.fn->held_()[0];  Value p2_45185 = c[0]; 
(void)({ const Value t88229 = p2_45185; ({ const Value t88230[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_45158, NM(700), SITE(56186)), TX(2973)) ? TX(1764) : TX(3922))}; invoke(t88229, NM(259), SITE(56187), t88230, uint32_t(2)); }); });
(void)({ const Value t88231 = p2_45185; ({ const Value t88232[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4590)}; invoke(t88231, NM(165), SITE(56188), t88232, uint32_t(5)); }); });
(void)({ const Value t88233 = p2_45185; ({ const Value t88234[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3940), Value(0.0)}; invoke(t88233, NM(165), SITE(56189), t88234, uint32_t(6)); }); });
(void)({ const Value t88235 = p2_45185; ({ const Value t88236[] = {TX(3921), Value(0.005), Value((-0.115)), Value(0.055), TX(4084)}; invoke(t88235, NM(160), SITE(56190), t88236, uint32_t(5)); }); });
return undefined;
}
// function 169102
Value w6183(const Call& c) { (void)c;   const Value t_45303 = c.fn->held_()[0];  Value p2_45309 = c[0]; 
(void)({ const Value t88431 = p2_45309; ({ const Value t88432[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t88433 = p2_45309; ({ const Value t88434[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4595)}), listed({Value(0.6), TX(1838)}), listed({Value(1.0), TX(4596)})}; invoke(t88433, NM(271), SITE(56289), t88434, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t88431, NM(165), SITE(56290), t88432, uint32_t(7)); }); });
(void)({ const Value t88435 = p2_45309; ({ const Value t88436[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3922)}; invoke(t88435, NM(165), SITE(56291), t88436, uint32_t(5)); }); });
if (less(t_45303, Value(2.2), 1)) {
(void)({ const Value t88437 = p2_45309; ({ const Value t88438[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3863), Value(0.025)}; invoke(t88437, NM(210), SITE(56292), t88438, uint32_t(3)); }); });
}
return undefined;
}
// function 169263
Value w6217(const Call& c) { (void)c;     Value q2_45444 = c[0]; 
return (truthy(element(q2_45444, 4.0)) ? ({ Arr* t88666 = array(2); spread(t88666, ({ const Value t88667 = q2_45444; ({ const Value t88668[] = {Value(0.0), Value(4.0)}; invoke(t88667, NM(237), SITE(56435), t88668, uint32_t(2)); }); })); t88666->push(Value(4.0)); Value{t88666}; }) : q2_45444);
}
// function 171957
Value w6320(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45879 = c.fn->held_()[0]; const double B13_45875 = num(c.fn->held_()[1]); const Value d_45868 = c.fn->held_()[2];  Value p2_45898 = c[0]; 
(void)({ const Value t89416 = p2_45898; ({ const Value t89417[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t89416, NM(346), SITE(56999), t89417, uint32_t(3)); }); });
(void)({ const Value t89418 = p2_45898; ({ const Value t89419[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4693), G.INK16_5731, Value(0.012)}; invoke(t89418, NM(165), SITE(57000), t89419, uint32_t(7)); }); });
for (Walk t89420(listed({Value(0.12), Value(0.26), Value(0.4)})); t89420.next();) { Value y_45899 = t89420.now();
(void)({ const Value t89421 = p2_45898; ({ const Value t89422[] = {listed({listed({Value((-0.24)), y_45899}), listed({Value(0.24), y_45899})}), TX(4694), Value(0.012)}; invoke(t89421, NM(210), SITE(57001), t89422, uint32_t(3)); }); });
}
(void)({ const Value t89423 = p2_45898; ({ const Value t89424[] = {TX(4695), Value(0.0), Value(0.3), Value(0.07), TX(4696)}; invoke(t89423, NM(160), SITE(57002), t89424, uint32_t(5)); }); });
(void)({ const Value t89425 = p2_45898; ({ const Value t89426[] = {Value(0.0), Value(0.5), Value(function(w6321, "", 1, {t_45879, Value(B13_45875), d_45868}, 2))}; invoke(t89425, NM(463), SITE(57003), t89426, uint32_t(3)); }); });
if (less(t_45879, Value(B13_45875), 1)) {
(void)({ const Value t89427 = p2_45898; ({ const Value t89428[] = {Value(0.02), Value(0.0), Value(function(w6322, "", 1, {t_45879}, 2))}; invoke(t89427, NM(463), SITE(57004), t89428, uint32_t(3)); }); });
}
return undefined;
}
// function 179996
Value w6379(const Call& c) { Globals& G = *now_; (void)c;     const Value t90134 = listOf(c[0]); Value k_46151 = element(t90134, 0.0); Value v_46152 = element(t90134, 1.0); 
return ({ const Value t90135 = G.host3_6039; ({ const Value t90136[] = {TX(66), made(SHAPE(1096), {k_46151, v_46152})}; invoke(t90135, NM(2389), SITE(57621), t90136, uint32_t(2)); }); });
}
// tailed 181370
Value f6412() { Globals& G = *now_; 
Value s2_46275 = (equal(get(G.S36_6058, NM(353), SITE(58153)), TX(39)) ? get(G.strip4_6050, NM(78), SITE(58151)) : get(G.tour_6350, NM(78), SITE(58152))); Value on13_46276 = ({ const Value t90609 = ({ const Value t90607 = get(G.body2_6032, NM(18), SITE(58154)); ({ const Value t90608[] = {TX(2488)}; invoke(t90607, NM(2416), SITE(58155), t90608, uint32_t(1)); }); }); !truthy(t90609) ? t90609 : Value(!truthy(call(G.away2_6349, undefined, nullptr, uint32_t(0)))); }); Value r_46277 = (truthy(on13_46276) ? ({ const Value t90610 = get(s2_46275, NM(355), SITE(58156)); invoke(t90610, NM(11), SITE(58157), nullptr, uint32_t(0)); }) : null); Value n3_46278 = (!truthy(on13_46276) ? Value(0.0) : (less(get(r_46277, NM(42), SITE(58162)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t90612 = ({ Value t90611 = global(NM(10), SITE(58158)); (num(t90611) - num(get(r_46277, NM(1951), SITE(58159)))); }); add(Value(t90612), get(G.HUD_66, NM(669), SITE(58160))); }))))) : get(G.HUD_66, NM(669), SITE(58161))));
if (equal(n3_46278, get(G.HUD_66, NM(669), SITE(58163)))) {
return undefined;
}
(void)({ const Value t90613 = n3_46278; set(G.HUD_66, NM(669), t90613, SITE(58164)); t90613; });
(void)({ const Value t90614 = get(G.body2_6032, NM(22), SITE(58165)); ({ const Value t90615[] = {TX(4906), add(n3_46278, TX(8))}; invoke(t90614, NM(23), SITE(58166), t90615, uint32_t(2)); }); });
(void)({ Value t90618 = G.tour_6350; ({ const double t90617 = ({ const double t90616 = 0.0; set(G.strip4_6050, NM(1735), Value(t90616), SITE(58167)); t90616; }); set(t90618, NM(1735), Value(t90617), SITE(58168)); t90617; }); });
(void)({ const Value t90619 = get(G.tour_6350, NM(78), SITE(58169)); invoke(t90619, NM(2435), SITE(58170), nullptr, uint32_t(0)); });
(void)({ const Value t90620 = get(G.strip4_6050, NM(78), SITE(58171)); invoke(t90620, NM(2435), SITE(58172), nullptr, uint32_t(0)); });
return undefined;
}
// fuelOn 182318
Value f6428() { Globals& G = *now_; 
if ((less(get(get(G.host3_6039, NM(581), SITE(58493)), NM(2449), SITE(58494)), Value(0.0), 2) && less(get(get(G.host3_6039, NM(581), SITE(58495)), NM(1909), SITE(58496)), Value(2.0), 0))) {
return ({ const Value t90937 = G.host3_6039; ({ const Value t90938[] = {TX(41), made(SHAPE(1112), {Value(Jmin(10.0, num(get(get(get(G.S36_6058, NM(1075), SITE(58497)), NM(552), SITE(58498)), NM(256), SITE(58499)))))})}; invoke(t90937, NM(2389), SITE(58500), t90938, uint32_t(2)); }); });
}
(void)({ Value t90941 = G.tour_6350; ({ const bool t90940 = ({ const bool t90939 = true; set(G.tour_6350, NM(2450), Value(t90939), SITE(58501)); t90939; }); set(t90941, NM(551), Value(t90940), SITE(58502)); t90940; }); });
(void)({ const Value t90942[] = {Value(15.0)}; call(G.buzz_6096, undefined, t90942, uint32_t(1)); });
if (less(get(G.HUD_66, NM(254), SITE(58503)), Value(2.0), 1)) {
{
(void)({ const Value t90943 = get(G.body2_6032, NM(18), SITE(58504)); ({ const Value t90944[] = {TX(3044)}; invoke(t90943, NM(246), SITE(58505), t90944, uint32_t(1)); }); });
(void)({ const Value t90945[] = {G.tellT_6352}; call(global(NM(1253), SITE(58506)), undefined, t90945, uint32_t(1)); });
(void)(G.tellT_6352 = ({ const Value t90946[] = {Value(function(w6429, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(583), SITE(58507)), undefined, t90946, uint32_t(2)); }));
}
}
return undefined;
}
// padSet 182714
Value f6438() { Globals& G = *now_; 
Value c2_46330 = ({ const Value t91017 = G.store4_4797; ({ const Value t91018[] = {TX(120), Value(object())}; invoke(t91017, NM(203), SITE(58577), t91018, uint32_t(2)); }); });
if (truthy(({ const Value t91019 = get(c2_46330, NM(16), SITE(58578)); !truthy(t91019) ? t91019 : Value(isIn(TX(2837), get(c2_46330, NM(16), SITE(58579)))); }))) {
{
(void)eraseName(c2_46330, NM(16));
(void)({ const Value t91020 = G.store4_4797; ({ const Value t91021[] = {TX(120), c2_46330}; invoke(t91020, NM(206), SITE(58580), t91021, uint32_t(2)); }); });
}
}
if ((equal(({ Value t91023; t91023 = ({ const Value t91024 = get(c2_46330, NM(16), SITE(58581)); if (t91024.none()) goto L91022; get(t91024, NM(220), SITE(58582)); }); L91022: t91023; }), TX(4997)) && equal(get(get(c2_46330, NM(16), SITE(58583)), NM(2453), SITE(58584)), TX(4998)))) {
{
(void)({ const Value t91025 = TX(4998); set(get(c2_46330, NM(16), SITE(58585)), NM(220), t91025, SITE(58586)); t91025; });
(void)({ const Value t91026 = TX(4997); set(get(c2_46330, NM(16), SITE(58587)), NM(2453), t91026, SITE(58588)); t91026; });
(void)({ const Value t91027 = G.store4_4797; ({ const Value t91028[] = {TX(120), c2_46330}; invoke(t91027, NM(206), SITE(58589), t91028, uint32_t(2)); }); });
}
}
if ((equal(({ Value t91030; t91030 = ({ const Value t91031 = get(c2_46330, NM(16), SITE(58590)); if (t91031.none()) goto L91029; get(t91031, NM(942), SITE(58591)); }); L91029: t91030; }), TX(4999)) && equal(get(get(c2_46330, NM(16), SITE(58592)), NM(884), SITE(58593)), TX(5000)))) {
{
(void)({ const Value t91032 = TX(5000); set(get(c2_46330, NM(16), SITE(58594)), NM(942), t91032, SITE(58595)); t91032; });
(void)({ const Value t91033 = TX(4999); set(get(c2_46330, NM(16), SITE(58596)), NM(884), t91033, SITE(58597)); t91033; });
(void)({ const Value t91034 = G.store4_4797; ({ const Value t91035[] = {TX(120), c2_46330}; invoke(t91034, NM(206), SITE(58598), t91035, uint32_t(2)); }); });
}
}
if ((equal(({ Value t91037; t91037 = ({ const Value t91038 = get(c2_46330, NM(16), SITE(58599)); if (t91038.none()) goto L91036; get(t91038, NM(884), SITE(58600)); }); L91036: t91037; }), TX(4999)) && equal(get(get(c2_46330, NM(16), SITE(58601)), NM(1762), SITE(58602)), TX(5001)))) {
{
(void)({ const Value t91039 = TX(5001); set(get(c2_46330, NM(16), SITE(58603)), NM(884), t91039, SITE(58604)); t91039; });
(void)({ const Value t91040 = TX(4999); set(get(c2_46330, NM(16), SITE(58605)), NM(1762), t91040, SITE(58606)); t91040; });
(void)({ const Value t91041 = G.store4_4797; ({ const Value t91042[] = {TX(120), c2_46330}; invoke(t91041, NM(206), SITE(58607), t91042, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t91043 = get(c2_46330, NM(16), SITE(58608)); !truthy(t91043) ? t91043 : Value(!equal(get(c2_46330, NM(194), SITE(58609)), Value(2.0))); }))) {
{
Value m3_46333 = get(c2_46330, NM(16), SITE(58610));
if ((equal(get(m3_46333, NM(2452), SITE(58611)), TX(5002)) && !truthy(get(m3_46333, NM(332), SITE(58612))))) {
{
(void)({ const Value t91044 = TX(5002); set(m3_46333, NM(332), t91044, SITE(58613)); t91044; });
(void)({ const Value t91045 = TX(2); set(m3_46333, NM(2452), t91045, SITE(58614)); t91045; });
}
}
if (equal(get(m3_46333, NM(1945), SITE(58615)), TX(5003))) {
{
(void)({ const double t91046 = 3.0; set(c2_46330, NM(2454), Value(t91046), SITE(58616)); t91046; });
for (Walk t91047(listed({TX(4897), TX(4977), TX(4704)})); t91047.next();) { Value a2_46335 = t91047.now();
(void)eraseAt(m3_46333, a2_46335);
}
}
}
Value base10_46334 = ({ const Value t91048[] = {Value(0.0), ({ const Value t91049 = get(c2_46330, NM(2454), SITE(58617)); truthy(t91049) ? t91049 : Value(1.0); })}; call(G.layout3_5031, undefined, t91048, uint32_t(2)); });
(void)({ const Value t91056 = ({ const Value t91050 = global(NM(51), SITE(58618)); ({ const Value t91051[] = {({ const Value t91054 = ({ const Value t91052 = global(NM(51), SITE(58619)); ({ const Value t91053[] = {m3_46333}; invoke(t91052, NM(52), SITE(58620), t91053, uint32_t(1)); }); }); ({ const Value t91055[] = {Value(function(w6439, "", 1, {base10_46334}, 2))}; invoke(t91054, NM(53), SITE(58621), t91055, uint32_t(1)); }); })}; invoke(t91050, NM(646), SITE(58622), t91051, uint32_t(1)); }); }); set(c2_46330, NM(16), t91056, SITE(58623)); t91056; });
(void)({ const double t91057 = 2.0; set(c2_46330, NM(194), Value(t91057), SITE(58624)); t91057; });
(void)({ const Value t91058 = G.store4_4797; ({ const Value t91059[] = {TX(120), c2_46330}; invoke(t91058, NM(206), SITE(58625), t91059, uint32_t(2)); }); });
}
}
Value own9_46331 = ({ const Value t91060 = get(c2_46330, NM(16), SITE(58626)); truthy(t91060) ? t91060 : Value(object()); }); Value used_46332 = ({ const Value t91063 = ({ const Value t91061 = global(NM(51), SITE(58627)); ({ const Value t91062[] = {own9_46331}; invoke(t91061, NM(1336), SITE(58628), t91062, uint32_t(1)); }); }); ({ const Value t91064[] = {G.codes_5025}; invoke(t91063, NM(506), SITE(58629), t91064, uint32_t(1)); }); });
(void)({ Value t91075 = G.pad2_6376; ({ const Value t91074 = ({ Obj* t91065 = object(1); copyInto(t91065, ({ const Value t91066 = global(NM(51), SITE(58630)); ({ const Value t91067[] = {({ const Value t91072 = ({ const Value t91068 = global(NM(51), SITE(58631)); ({ const Value t91069[] = {({ const Value t91070[] = {get(c2_46330, NM(2455), SITE(58632)), (G.padFeet_6324 = ({ const Value t91071[] = {c2_46330}; call(G.feet3_6325, undefined, t91071, uint32_t(1)); }))}; call(G.layout3_5031, undefined, t91070, uint32_t(2)); })}; invoke(t91068, NM(52), SITE(58633), t91069, uint32_t(1)); }); }); ({ const Value t91073[] = {Value(function(w6440, "", 1, {own9_46331, used_46332}, 2))}; invoke(t91072, NM(16), SITE(58634), t91073, uint32_t(1)); }); })}; invoke(t91066, NM(646), SITE(58635), t91067, uint32_t(1)); }); })); Value{t91065}; }); set(t91075, NM(16), t91074, SITE(58636)); t91074; }); });
(void)({ Value t91078 = G.pad2_6376; ({ const Value t91077 = ({ const Value t91076 = get(c2_46330, NM(419), SITE(58637)); truthy(t91076) ? t91076 : TX(398); }); set(t91078, NM(419), t91077, SITE(58638)); t91077; }); });
(void)({ Value t91081 = G.pad2_6376; ({ const Value t91080 = ({ const Value t91079 = get(c2_46330, NM(518), SITE(58639)); !t91079.none() ? t91079 : Value(1.0); }); set(t91081, NM(518), t91080, SITE(58640)); t91080; }); });
(void)f6437();
return undefined;
}
// picture4 183253
Value f6451(Value now4_46423) { Globals& G = *now_; 
(void)({ const Value t91678 = G.beat2_6410; ({ const Value t91679[] = {now4_46423}; invoke(t91678, NM(2480), SITE(59345), t91679, uint32_t(1)); }); });
(void)({ Value t91681 = G.TICK_240; ({ const Value t91680 = get(G.beat2_6410, NM(160), SITE(59346)); set(t91681, NM(160), t91680, SITE(59347)); t91680; }); });
(void)({ const Value t91682 = now4_46423; set(G.TICK_240, NM(2373), t91682, SITE(59348)); t91682; });
double dt_46424 = Jmin(0.1, (num(get(G.beat2_6410, NM(2483), SITE(59349))) / 1000.0));
Box* t_46425 = box(({ const Value t91683 = G.host3_6039; ({ const Value t91684[] = {get(G.beat2_6410, NM(160), SITE(59350))}; invoke(t91683, NM(303), SITE(59351), t91684, uint32_t(1)); }); }));
if (truthy(({ const bool t91685 = (equal(get(G.S36_6058, NM(1161), SITE(59352)), TX(2290)) && equal(get(G.S36_6058, NM(353), SITE(59353)), TX(2290))); !t91685 ? Value(t91685) : get(t_46425->v, NM(271), SITE(59354)); }))) {
(void)(t_46425->v = ({ Obj* t91686 = object(3); copyInto(t91686, t_46425->v); t91686->put(NM(2), get(t_46425->v, NM(271), SITE(59355))); t91686->put(NM(271), Value(0.0)); Value{t91686}; }));
}
if (truthy(({ const bool t91688 = (({ Value t91687 = get(t_46425->v, NM(0), SITE(59356)); equal(t91687, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_6058, NM(1075), SITE(59357)))); t91688 ? Value(t91688) : G.hello_6259; }))) {
return undefined;
}
(void)({ const Value t91689 = G.report_239; ({ const Value t91690[] = {TX(5103)}; invoke(t91689, NM(915), SITE(59358), t91690, uint32_t(1)); }); });
(void)f6446(t_46425->v, dt_46424);
(void)({ const Value t91691 = G.report_239; ({ const Value t91692[] = {TX(3731)}; invoke(t91691, NM(915), SITE(59359), t91692, uint32_t(1)); }); });
if ((equal(get(G.S36_6058, NM(353), SITE(59360)), TX(241)) || equal(get(G.S36_6058, NM(353), SITE(59361)), TX(4882)))) {
(void)({ Value t91694; t91694 = ({ const Value t91696 = ({ const Value t91695 = get(G.CHIP_43, NM(317), SITE(59362)); if (t91695.none()) goto L91693; get(t91695, NM(2269), SITE(59363)); }); if (t91696.none()) goto L91693; ({ const Value t91697[] = {Value(false)}; invoke(t91696, NM(2484), SITE(59364), t91697, uint32_t(1)); }); }); L91693: t91694; });
}
(void)f6447();
if (equal(get(G.S36_6058, NM(353), SITE(59365)), TX(241))) {
{
(void)({ const Value t91698 = G.garage2_6356; ({ const Value t91699[] = {t_46425->v}; invoke(t91698, NM(303), SITE(59366), t91699, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_6058, NM(353), SITE(59367)), TX(4882))) {
{
(void)({ const Value t91700 = G.career_6359; ({ const Value t91701[] = {Value(dt_46424)}; invoke(t91700, NM(303), SITE(59368), t91701, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_6058, NM(1161), SITE(59369)), TX(2874))) {
{
(void)({ const Value t91702 = G.venue_6351; ({ const Value t91703[] = {Value(dt_46424), made(SHAPE(1119), {Value(equal(get(G.S36_6058, NM(1161), SITE(59370)), TX(39))), Value((!!truthy(get(G.S36_6058, NM(1849), SITE(59371))) || equal(get(G.S36_6058, NM(1161), SITE(59372)), TX(2290)))), Value(function(w6452, "send", 2, {}, 2)), get(t_46425->v, NM(1821), SITE(59373)), get(t_46425->v, NM(1445), SITE(59374))})}; invoke(t91702, NM(429), SITE(59375), t91703, uint32_t(2)); }); });
(void)({ Value t91705 = get(G.strip4_6050, NM(2069), SITE(59377)); ({ const Value t91704 = get(G.venue_6351, NM(60), SITE(59376)); set(t91705, NM(60), t91704, SITE(59378)); t91704; }); });
if (equal(get(G.S36_6058, NM(1161), SITE(59379)), TX(39))) {
(void)f6448(t_46425->v, dt_46424);
}
if (truthy(({ const Value t91708 = ({ const Value t91707 = ({ const Value t91706 = get(G.S36_6058, NM(367), SITE(59380)); !truthy(t91706) ? t91706 : Value(less(get(t_46425->v, NM(1822), SITE(59381)), Value(1.0), 3)); }); !truthy(t91707) ? t91707 : Value(less(get(t_46425->v, NM(1822), SITE(59382)), Value(3.0), 2)); }); !truthy(t91708) ? t91708 : Value(!truthy(get(G.venue_6351, NM(381), SITE(59383)))); }))) {
(void)({ Value t91710 = get(G.S36_6058, NM(367), SITE(59385)); ({ const Value t91709 = get(G.venue_6351, NM(1554), SITE(59384)); set(t91710, NM(525), t91709, SITE(59386)); t91709; }); });
}
if ((((equal(get(G.S36_6058, NM(1161), SITE(59387)), TX(39)) && !less(get(t_46425->v, NM(1822), SITE(59388)), Value(0.0), 1)) && ({ Value t91711 = get(G.S36_6058, NM(1446), SITE(59389)); !equal(t91711, get(G.venue_6351, NM(397), SITE(59390))); })) && !truthy(({ Value t91713; t91713 = ({ const Value t91714 = get(G.S36_6058, NM(1849), SITE(59391)); if (t91714.none()) goto L91712; get(t91714, NM(2411), SITE(59392)); }); L91712: t91713; })))) {
(void)f6375(undefined);
}
if (((equal(get(G.S36_6058, NM(1161), SITE(59393)), TX(39)) && !less(get(t_46425->v, NM(1822), SITE(59394)), Value(0.0), 1)) && (std::fabs(({ Value t91716 = ({ const Value t91715 = get(G.S36_6058, NM(451), SITE(59395)); truthy(t91715) ? t91715 : Value(1.0); }); (num(t91716) - num(get(G.venue_6351, NM(451), SITE(59396)))); })) > 0.08))) {
{
(void)({ Value t91718 = G.S36_6058; ({ const Value t91717 = get(G.venue_6351, NM(451), SITE(59397)); set(t91718, NM(451), t91717, SITE(59398)); t91717; }); });
Value k_46428 = ({ Value t91721 = get(G.S36_6058, NM(1075), SITE(59400)); ({ const Value t91720 = ({ const Value t91719[] = {get(G.S36_6058, NM(148), SITE(59399))}; call(G.track2_6063, undefined, t91719, uint32_t(1)); }); set(t91721, NM(1474), t91720, SITE(59401)); t91720; }); });
(void)({ const Value t91722 = G.strip4_6050; ({ const Value t91723[] = {get(G.S36_6058, NM(148), SITE(59402)), get(G.S36_6058, NM(1075), SITE(59403)), k_46428}; invoke(t91722, NM(2387), SITE(59404), t91723, uint32_t(3)); }); });
(void)({ const Value t91724 = G.host3_6039; ({ const Value t91725[] = {TX(66), made(SHAPE(1096), {Value(7.0), get(k_46428, NM(1942), SITE(59405))})}; invoke(t91724, NM(2389), SITE(59406), t91725, uint32_t(2)); }); });
(void)({ const Value t91726 = G.stand7_6041; ({ const Value t91727[] = {made(SHAPE(1105), {get(G.S36_6058, NM(148), SITE(59407)), get(k_46428, NM(1765), SITE(59408)), ({ Value t91728 = get(k_46428, NM(1765), SITE(59409)); add(t91728, get(k_46428, NM(1942), SITE(59410))); })})}; invoke(t91726, NM(2069), SITE(59411), t91727, uint32_t(1)); }); });
(void)f6392();
}
}
if (((equal(get(G.S36_6058, NM(1161), SITE(59412)), TX(39)) && !less(get(t_46425->v, NM(1822), SITE(59413)), Value(0.0), 1)) && ({ Value t91729 = get(G.S36_6058, NM(423), SITE(59414)); !equal(t91729, get(G.venue_6351, NM(423), SITE(59415))); }))) {
{
Value first3_46429 = ({ const Value t91733 = ({ const Value t91732 = ({ const bool t91731 = ({ Value t91730 = get(G.S36_6058, NM(423), SITE(59416)); equal(t91730, ({ 0.0; undefined; })); }); !t91731 ? Value(t91731) : get(G.venue_6351, NM(381), SITE(59417)); }); !truthy(t91732) ? t91732 : Value(!truthy(get(get(G.venue_6351, NM(397), SITE(59418)), NM(1938), SITE(59419)))); }); !truthy(t91733) ? t91733 : Value(equal(get(get(G.venue_6351, NM(397), SITE(59420)), NM(802), SITE(59421)), Value(1.0))); });
(void)({ Value t91735 = G.S36_6058; ({ const Value t91734 = get(G.venue_6351, NM(423), SITE(59422)); set(t91735, NM(423), t91734, SITE(59423)); t91734; }); });
if (!truthy(first3_46429)) {
(void)f6392();
}
}
}
}
}
if ((((((equal(get(G.S36_6058, NM(1161), SITE(59424)), TX(2874)) && equal(get(G.S36_6058, NM(353), SITE(59425)), TX(2874))) && !truthy(get(G.S36_6058, NM(1849), SITE(59426)))) && ({ Value t91736 = get(G.S36_6058, NM(2392), SITE(59427)); equal(t91736, get(G.S36_6058, NM(148), SITE(59428))); })) && less(get(t_46425->v, NM(2449), SITE(59429)), Value(0.0), 3)) && (({ Value t91738 = ({ const Value t91737 = global(NM(580), SITE(59430)); invoke(t91737, NM(581), SITE(59431), nullptr, uint32_t(0)); }); (num(t91738) - num(get(G.S36_6058, NM(2396), SITE(59432)))); }) > 1200.0))) {
{
if ((std::fabs(({ Value t91741 = ({ const Value t91740 = ({ Value t91739 = G.tanks_6079; element(t91739, get(G.S36_6058, NM(148), SITE(59433))); }); !t91740.none() ? t91740 : Value((-1.0)); }); (num(t91741) - num(get(t_46425->v, NM(2449), SITE(59434)))); })) > 0.02)) {
{
(void)({ Value t91743 = G.tanks_6079; Value t91744 = get(G.S36_6058, NM(148), SITE(59436)); ({ const Value t91742 = get(t_46425->v, NM(2449), SITE(59435)); put(t91743, t91744, t91742); t91742; }); });
(void)({ const double t91745 = 1.0; set(G.tanks_6079, NM(54), Value(t91745), SITE(59437)); t91745; });
}
}
}
}
(void)({ const Value t91746[] = {t_46425->v, (equal(get(G.S36_6058, NM(1161), SITE(59441)), TX(2874)) ? Value(!!truthy(get(G.tour_6350, NM(230), SITE(59438)))) : ({ const bool t91747 = equal(get(G.S36_6058, NM(1161), SITE(59439)), TX(39)); !t91747 ? Value(t91747) : get(G.venue_6351, NM(230), SITE(59440)); }))}; call(G.lampStep_6188, undefined, t91746, uint32_t(2)); });
(void)({ Value t91755 = G.tour_6350; ({ const Value t91754 = ({ Value t91753 = get(G.strip4_6050, NM(2069), SITE(59446)); ({ const Value t91752 = ({ Value t91751 = get(G.stage_6051, NM(2069), SITE(59444)); ({ const Value t91750 = ({ Value t91749 = get(G.tour_6350, NM(2069), SITE(59442)); ({ const Value t91748 = G.lamps2_6181; set(t91749, NM(293), t91748, SITE(59443)); t91748; }); }); set(t91751, NM(293), t91750, SITE(59445)); t91750; }); }); set(t91753, NM(293), t91752, SITE(59447)); t91752; }); }); set(t91755, NM(293), t91754, SITE(59448)); t91754; }); });
if (((less(get(G.S36_6058, NM(1945), SITE(59449)), Value(0.0), 1) || less(get(G.S36_6058, NM(670), SITE(59450)), Value(0.0), 1)) && (({ Value t91757 = ({ const Value t91756 = global(NM(580), SITE(59451)); invoke(t91756, NM(581), SITE(59452), nullptr, uint32_t(0)); }); (num(t91757) - num(G.heldAt_6104)); }) > 250.0))) {
(void)call(G.pedals_6106, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_6058, NM(1161), SITE(59453)), TX(2874))) {
{
{
Value q2_46431 = ({ const Value t91758[] = {TX(4946)}; call(G.__6031, undefined, t91758, uint32_t(1)); }); bool off3_46432 = !truthy(({ const Value t91762 = get(G.tour_6350, NM(1762), SITE(59454)); !truthy(t91762) ? t91762 : ({ Value t91760; t91760 = ({ const Value t91761 = get(G.tour_6350, NM(1514), SITE(59455)); if (t91761.none()) goto L91759; get(t91761, NM(2474), SITE(59456)); }); L91759: t91760; }); }));
if ((equal(get(G.S36_6058, NM(353), SITE(59457)), TX(2874)) && !equal(get(q2_46431, NM(1096), SITE(59458)), Value(off3_46432)))) {
(void)({ const bool t91763 = off3_46432; set(q2_46431, NM(1096), Value(t91763), SITE(59459)); t91763; });
}
}
(void)({ const Value t91764 = G.tour_6350; ({ const Value t91765[] = {t_46425->v, Value(dt_46424)}; invoke(t91764, NM(429), SITE(59460), t91765, uint32_t(2)); }); });
(void)({ const Value t91766 = G.report_239; ({ const Value t91767[] = {TX(209)}; invoke(t91766, NM(915), SITE(59461), t91767, uint32_t(1)); }); });
(void)({ Value t91769 = G.tour_6350; ({ const Value t91768 = G.trip3_6391; set(t91769, NM(2485), t91768, SITE(59462)); t91768; }); });
{
Value go4_46433 = ({ const Value t91774 = ({ const Value t91770 = get(G.body2_6032, NM(18), SITE(59463)); ({ const Value t91771[] = {TX(4970)}; invoke(t91770, NM(2416), SITE(59464), t91771, uint32_t(1)); }); }); !truthy(t91774) ? t91774 : Value(!truthy(({ const Value t91772 = get(G.body2_6032, NM(18), SITE(59465)); ({ const Value t91773[] = {TX(5104)}; invoke(t91772, NM(2416), SITE(59466), t91773, uint32_t(1)); }); }))); });
if (!truthy(go4_46433)) {
(void)(G.coverAt_6238 = ({ const Value t91775 = global(NM(580), SITE(59467)); invoke(t91775, NM(581), SITE(59468), nullptr, uint32_t(0)); }));
}
(void)({ Value t91782 = G.tour_6350; ({ const Value t91781 = ({ const Value t91780 = go4_46433; !truthy(t91780) ? t91780 : Value((!truthy(({ const Value t91776 = get(G.body2_6032, NM(18), SITE(59469)); ({ const Value t91777[] = {TX(1845)}; invoke(t91776, NM(2416), SITE(59470), t91777, uint32_t(1)); }); })) || (({ Value t91779 = ({ const Value t91778 = global(NM(580), SITE(59471)); invoke(t91778, NM(581), SITE(59472), nullptr, uint32_t(0)); }); (num(t91779) - num(G.coverAt_6238)); }) > 320.0))); }); set(t91782, NM(205), t91781, SITE(59473)); t91781; }); });
}
(void)({ const Value t91783[] = {Value(function(w6453, "", 0, {Value(reinterpret_cast<uint64_t>(t_46425), 0)}, 2))}; call(G.safely_6408, undefined, t91783, uint32_t(1)); });
(void)({ const Value t91784 = G.report_239; ({ const Value t91785[] = {TX(2874)}; invoke(t91784, NM(915), SITE(59474), t91785, uint32_t(1)); }); });
Value c2_46430 = ({ const Value t91786[] = {TX(4957)}; call(G.__6031, undefined, t91786, uint32_t(1)); });
(void)({ const Value t91787 = get(c2_46430, NM(18), SITE(59475)); ({ const Value t91788[] = {TX(2507), Value((less(get(t_46425->v, NM(2452), SITE(59476)), Value(0.0), 1) || less(({ Value t91790; t91790 = ({ const Value t91791 = get(G.tour_6350, NM(2486), SITE(59477)); if (t91791.none()) goto L91789; get(t91791, NM(1419), SITE(59478)); }); L91789: t91790; }), Value(0.0), 1)))}; invoke(t91787, NM(19), SITE(59479), t91788, uint32_t(2)); }); });
(void)f27(c2_46430, TX(4958), undefined);
}
}
(void)({ const Value t91792[] = {Value(dt_46424)}; call(G.showBuild_6234, undefined, t91792, uint32_t(1)); });
(void)({ const Value t91793 = G.radio2_6043; ({ const Value t91794[] = {({ const Value t91796 = ({ const bool t91795 = equal(get(G.S36_6058, NM(1161), SITE(59480)), TX(2290)); !t91795 ? Value(t91795) : get(G.S36_6058, NM(2408), SITE(59481)); }); !truthy(t91796) ? t91796 : Value(!truthy(get(global(NM(5), SITE(59482)), NM(1096), SITE(59483)))); })}; invoke(t91793, NM(429), SITE(59484), t91794, uint32_t(1)); }); });
(void)({ Value t91798 = G.curve7_6049; ({ const Value t91797 = (equal(get(G.S36_6058, NM(1161), SITE(59485)), TX(2290)) ? G.stage_6051 : null); set(t91798, NM(367), t91797, SITE(59486)); t91797; }); });
if (equal(get(G.S36_6058, NM(1161), SITE(59487)), TX(2290))) {
{
(void)({ const Value t91799 = G.stage_6051; ({ const Value t91800[] = {t_46425->v, Value(dt_46424)}; invoke(t91799, NM(429), SITE(59488), t91800, uint32_t(2)); }); });
if (truthy(get(get(G.stage_6051, NM(78), SITE(59489)), NM(4), SITE(59490)))) {
(void)({ const Value t91801[] = {Value(function(w6454, "", 0, {Value(reinterpret_cast<uint64_t>(t_46425), 0)}, 2))}; call(G.safely_6408, undefined, t91801, uint32_t(1)); });
}
}
}
{
Value B13_46434 = get(G.body2_6032, NM(18), SITE(59491));
if (truthy(({ const bool t91806 = !truthy(({ const Value t91802 = B13_46434; ({ const Value t91803[] = {TX(4970)}; invoke(t91802, NM(2416), SITE(59492), t91803, uint32_t(1)); }); })); t91806 ? Value(t91806) : ({ const Value t91804 = B13_46434; ({ const Value t91805[] = {TX(5104)}; invoke(t91804, NM(2416), SITE(59493), t91805, uint32_t(1)); }); }); }))) {
(void)(G.coverAt_6238 = ({ const Value t91807 = global(NM(580), SITE(59494)); invoke(t91807, NM(581), SITE(59495), nullptr, uint32_t(0)); }));
}
(void)({ Value t91817 = G.HUD_66; ({ const Value t91816 = ({ const Value t91815 = ({ const Value t91812 = ({ const Value t91808 = B13_46434; ({ const Value t91809[] = {TX(1845)}; invoke(t91808, NM(2416), SITE(59496), t91809, uint32_t(1)); }); }); !truthy(t91812) ? t91812 : ({ const Value t91810 = B13_46434; ({ const Value t91811[] = {TX(4899)}; invoke(t91810, NM(2416), SITE(59497), t91811, uint32_t(1)); }); }); }); !truthy(t91815) ? t91815 : Value((({ Value t91814 = ({ const Value t91813 = global(NM(580), SITE(59498)); invoke(t91813, NM(581), SITE(59499), nullptr, uint32_t(0)); }); (num(t91814) - num(G.coverAt_6238)); }) < 320.0)); }); set(t91817, NM(998), t91816, SITE(59500)); t91816; }); });
}
(void)f6445(t_46425->v);
{
Value seat3_46435 = ({ const Value t91826 = ({ const Value t91822 = ({ const Value t91820 = ({ const Value t91818 = get(G.body2_6032, NM(18), SITE(59501)); ({ const Value t91819[] = {TX(4898)}; invoke(t91818, NM(2416), SITE(59502), t91819, uint32_t(1)); }); }); !truthy(t91820) ? t91820 : Value(!!truthy(get(G.mini_6046, NM(167), SITE(59503)))); }); !truthy(t91822) ? t91822 : Value(!equal(get(({ const Value t91821[] = {get(get(G.mini_6046, NM(78), SITE(59505)), NM(355), SITE(59506))}; call(global(NM(2487), SITE(59504)), undefined, t91821, uint32_t(1)); }), NM(2488), SITE(59507)), TX(255))); }); !truthy(t91826) ? t91826 : Value(!!truthy(({ Value t91824; t91824 = ({ const Value t91825 = (equal(get(G.S36_6058, NM(1161), SITE(59511)), TX(2874)) ? get(G.tour_6350, NM(1514), SITE(59508)) : (equal(get(G.S36_6058, NM(1161), SITE(59510)), TX(39)) ? get(G.strip4_6050, NM(1514), SITE(59509)) : null)); if (t91825.none()) goto L91823; get(t91825, NM(2474), SITE(59512)); }); L91823: t91824; }))); });
if (!equal(({ const Value t91827 = get(G.body2_6032, NM(18), SITE(59513)); ({ const Value t91828[] = {TX(4899)}; invoke(t91827, NM(2416), SITE(59514), t91828, uint32_t(1)); }); }), seat3_46435)) {
{
(void)({ const Value t91829 = get(G.body2_6032, NM(18), SITE(59515)); ({ const Value t91830[] = {TX(4899), seat3_46435}; invoke(t91829, NM(19), SITE(59516), t91830, uint32_t(2)); }); });
(void)({ Value t91833 = G.tour_6350; ({ const double t91832 = ({ const double t91831 = 0.0; set(G.strip4_6050, NM(1735), Value(t91831), SITE(59517)); t91831; }); set(t91833, NM(1735), Value(t91832), SITE(59518)); t91832; }); });
(void)({ Value t91835 = G.mini_6046; ({ const Value t91834 = (truthy(seat3_46435) ? G.tach_6044 : null); set(t91835, NM(694), t91834, SITE(59519)); t91834; }); });
(void)({ Value t91838 = get(G.mini_6046, NM(78), SITE(59522)); ({ const bool t91837 = ({ const bool t91836 = true; set(get(G.tach_6044, NM(78), SITE(59520)), NM(2432), Value(t91836), SITE(59521)); t91836; }); set(t91838, NM(2432), Value(t91837), SITE(59523)); t91837; }); });
}
}
Value off3_46436 = ({ const Value t91842 = seat3_46435; !truthy(t91842) ? t91842 : Value(!!truthy(({ Value t91840; t91840 = ({ const Value t91841 = (equal(get(G.S36_6058, NM(1161), SITE(59526)), TX(2874)) ? get(G.tour_6350, NM(1514), SITE(59524)) : get(G.strip4_6050, NM(1514), SITE(59525))); if (t91841.none()) goto L91839; get(t91841, NM(332), SITE(59527)); }); L91839: t91840; }))); });
if (!equal(({ const Value t91843 = get(G.body2_6032, NM(18), SITE(59528)); ({ const Value t91844[] = {TX(5105)}; invoke(t91843, NM(2416), SITE(59529), t91844, uint32_t(1)); }); }), off3_46436)) {
{
(void)({ const Value t91845 = get(G.body2_6032, NM(18), SITE(59530)); ({ const Value t91846[] = {TX(5105), off3_46436}; invoke(t91845, NM(19), SITE(59531), t91846, uint32_t(2)); }); });
(void)({ Value t91849 = G.tour_6350; ({ const double t91848 = ({ const double t91847 = 0.0; set(G.strip4_6050, NM(1735), Value(t91847), SITE(59532)); t91847; }); set(t91849, NM(1735), Value(t91848), SITE(59533)); t91848; }); });
}
}
}
if (less(get(G.EYE_105, NM(34), SITE(59534)), Value(0.0), 1)) {
({ const Value t91850 = G.EYE_105; const Value t91852 = get(t91850, NM(34), SITE(59535)); const double t91853 = (num(t91852) - 1.0); set(t91850, NM(34), Value(t91853), SITE(59536)); t91853; });
}
{
(void)({ Value t91855 = G.EYE_105; ({ const bool t91854 = equal(get(G.S36_6058, NM(1161), SITE(59537)), TX(39)); set(t91855, NM(1849), Value(t91854), SITE(59538)); t91854; }); });
Value run9_46437 = ({ const Value t91856 = get(G.EYE_105, NM(1849), SITE(59539)); !truthy(t91856) ? t91856 : Value((equal(get(t_46425->v, NM(1822), SITE(59540)), Value(1.0)) || equal(get(t_46425->v, NM(1822), SITE(59541)), Value(2.0)))); }); double e_46438 = Jmin(1.0, Jmax(0.0, num(({ Value t91857 = get(G.EYE_105, NM(81), SITE(59542)); add(t91857, Value(((truthy(run9_46437) ? dt_46424 : (-dt_46424)) * 4.0))); }))));
(void)({ const double t91858 = e_46438; set(G.EYE_105, NM(81), Value(t91858), SITE(59543)); t91858; });
if (!equal(({ const Value t91859 = get(G.body2_6032, NM(18), SITE(59544)); ({ const Value t91860[] = {TX(2983)}; invoke(t91859, NM(2416), SITE(59545), t91860, uint32_t(1)); }); }), run9_46437)) {
(void)({ const Value t91861 = get(G.body2_6032, NM(18), SITE(59546)); ({ const Value t91862[] = {TX(2983), run9_46437}; invoke(t91861, NM(19), SITE(59547), t91862, uint32_t(2)); }); });
}
}
{
Value l_46439 = get(G.SEEN_170, NM(292), SITE(59548)); double to2_46440 = ((!equal(get(G.S36_6058, NM(1161), SITE(59549)), TX(2290)) && less(get(G.lamps2_6181, NM(484), SITE(59550)), Value(0.0), 1)) ? 1.0 : 0.0);
(void)({ const Value t91865 = ((std::fabs((to2_46440 - num(get(l_46439, NM(81), SITE(59554))))) < 0.01) ? Value(to2_46440) : ({ Value t91864 = get(l_46439, NM(81), SITE(59551)); add(t91864, Value(({ double t91863 = (less(Value(to2_46440), get(l_46439, NM(81), SITE(59552)), 1) ? 1.0 : (-1.0)); (t91863 * Jmin(std::fabs((to2_46440 - num(get(l_46439, NM(81), SITE(59553))))), (dt_46424 / 0.3))); }))); })); set(l_46439, NM(81), t91865, SITE(59555)); t91865; });
(void)({ const Value t91867 = ({ const Value t91866 = (equal(get(G.S36_6058, NM(1161), SITE(59559)), TX(2874)) ? get(G.tour_6350, NM(527), SITE(59556)) : (equal(get(G.S36_6058, NM(1161), SITE(59558)), TX(39)) ? get(G.strip4_6050, NM(527), SITE(59557)) : null)); truthy(t91866) ? t91866 : call(G.noon_325, undefined, nullptr, uint32_t(0)); }); set(l_46439, NM(527), t91867, SITE(59560)); t91867; });
if (truthy(({ const bool t91870 = ({ Value t91869 = G.nightI_6179; !equal(t91869, ({ const Value t91868[] = {get(G.S36_6058, NM(148), SITE(59561))}; call(G.bodyOf_119, undefined, t91868, uint32_t(1)); })); }); !t91870 ? Value(t91870) : G.panels_6178; }))) {
{
(void)(G.nightI_6179 = ({ const Value t91871[] = {get(G.S36_6058, NM(148), SITE(59562))}; call(G.bodyOf_119, undefined, t91871, uint32_t(1)); }));
(void)({ const Value t91872 = global(NM(51), SITE(59563)); ({ const Value t91873[] = {l_46439, ({ const Value t91874[] = {G.nightI_6179}; call(G.nightOf_6180, undefined, t91874, uint32_t(1)); })}; invoke(t91872, NM(459), SITE(59564), t91873, uint32_t(2)); }); });
}
}
(void)({ const Value t91876 = ({ const Value t91875 = get(G.lamps2_6181, NM(1412), SITE(59565)); !truthy(t91875) ? t91875 : Value(less(get(t_46425->v, NM(1437), SITE(59566)), Value(0.0), 1)); }); set(l_46439, NM(1412), t91876, SITE(59567)); t91876; });
}
(void)({ const Value t91877 = global(NM(51), SITE(59568)); ({ const Value t91878[] = {G.SEEN_170, made(SHAPE(1120), {get(get(get(G.S36_6058, NM(1075), SITE(59569)), NM(2197), SITE(59570)), NM(1996), SITE(59571)), Value((!!truthy(get(get(G.S36_6058, NM(2398), SITE(59572)), NM(247), SITE(59573))) && !equal(get(get(G.S36_6058, NM(589), SITE(59574)), NM(247), SITE(59575)), Value(4.0)))), ({ Value t91879 = listed({TX(303), TX(3120), TX(1679), TX(5106), TX(3320)}); element(t91879, get(get(G.S36_6058, NM(589), SITE(59576)), NM(247), SITE(59577))); }), get(G.tach_6044, NM(145), SITE(59578)), get(G.tach_6044, NM(739), SITE(59579))})}; invoke(t91877, NM(459), SITE(59580), t91878, uint32_t(2)); }); });
if (less(get(G.HUD_66, NM(254), SITE(59581)), Value(3.0), 0)) {
{
(void)({ const Value t91880 = G.tach_6044; ({ const Value t91881[] = {t_46425->v, G.SEEN_170, Value(dt_46424)}; invoke(t91880, NM(339), SITE(59582), t91881, uint32_t(3)); }); });
if (truthy(get(get(G.mini_6046, NM(78), SITE(59583)), NM(4), SITE(59584)))) {
(void)({ const Value t91882 = G.mini_6046; ({ const Value t91883[] = {t_46425->v}; invoke(t91882, NM(339), SITE(59585), t91883, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_6045, NM(78), SITE(59586)), NM(4), SITE(59587)))) {
(void)({ const Value t91884 = G.chan_6045; ({ const Value t91885[] = {t_46425->v, Value(dt_46424)}; invoke(t91884, NM(339), SITE(59588), t91885, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces2_6047, NM(78), SITE(59589)), NM(4), SITE(59590)))) {
(void)({ const Value t91886 = G.traces2_6047; ({ const Value t91887[] = {t_46425->v}; invoke(t91886, NM(339), SITE(59591), t91887, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_6048, NM(78), SITE(59592)), NM(4), SITE(59593)))) {
(void)({ const Value t91888 = G.cyl_6048; ({ const Value t91889[] = {t_46425->v, get(G.host3_6039, NM(2490), SITE(59594))}; invoke(t91888, NM(339), SITE(59595), t91889, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve7_6049, NM(78), SITE(59596)), NM(4), SITE(59597)))) {
(void)({ const Value t91890 = G.curve7_6049; ({ const Value t91891[] = {t_46425->v}; invoke(t91890, NM(339), SITE(59598), t91891, uint32_t(1)); }); });
}
(void)({ const Value t91892 = G.report_239; ({ const Value t91893[] = {TX(5107)}; invoke(t91892, NM(915), SITE(59599), t91893, uint32_t(1)); }); });
if (truthy(({ const Value t91894 = get(get(G.strip4_6050, NM(78), SITE(59600)), NM(4), SITE(59601)); !truthy(t91894) ? t91894 : Value(equal(get(G.S36_6058, NM(1161), SITE(59602)), TX(39))); }))) {
{
(void)({ const Value t91895[] = {Value(function(w6455, "", 0, {Value(reinterpret_cast<uint64_t>(t_46425), 0), Value(dt_46424)}, 2))}; call(G.safely_6408, undefined, t91895, uint32_t(1)); });
(void)({ const Value t91896 = G.report_239; ({ const Value t91897[] = {TX(39)}; invoke(t91896, NM(915), SITE(59603), t91897, uint32_t(1)); }); });
}
}
if (((G.slow4_6385 = (G.slow4_6385 + dt_46424)) > 0.5)) {
{
(void)(G.slow4_6385 = 0.0);
(void)({ Value t91900 = ({ const Value t91898[] = {TX(5110)}; call(G.__6031, undefined, t91898, uint32_t(1)); }); ({ const Value t91899 = glue({TX(5108), Value(Jround((num(get(G.host3_6039, NM(2491), SITE(59604))) * 100.0))), TX(5109)}); set(t91900, NM(93), t91899, SITE(59605)); t91899; }); });
}
}
return undefined;
}
// num 77
Value w6493(const Call& c) { (void)c; Value self = c.self;    Value kind3_46466 = c[0]; Value v_46467 = c[1]; Value t91991 = c[2]; if (t91991.undef()) t91991 = Value(0.0); Value d_46468 = t91991; 
return ({ const Value t91998 = ({ const Value t91994 = ({ const Value t91992 = self; ({ const Value t91993[] = {kind3_46466, v_46467}; invoke(t91992, NM(334), SITE(59699), t91993, uint32_t(2)); }); }); ({ const Value t91995[] = {({ const Value t91996 = self; ({ const Value t91997[] = {kind3_46466, d_46468}; invoke(t91996, NM(2509), SITE(59700), t91997, uint32_t(2)); }); })}; invoke(t91994, NM(201), SITE(59701), t91995, uint32_t(1)); }); }); ({ const Value t91999[] = {regex(TX(5120), ""), TX(2)}; invoke(t91998, NM(1575), SITE(59702), t91999, uint32_t(2)); }); });
}
// stoop 654
Value w6552(const Call& c) { Globals& G = *now_; (void)c;     Value race_46674 = c[0]; 
Value B13_46675 = get(get(global(NM(5), SITE(60265)), NM(6), SITE(60266)), NM(18), SITE(60267));
return (((!truthy(get(G.upright_62, NM(2431), SITE(60277))) || !truthy(({ const Value t92573 = B13_46675; ({ const Value t92574[] = {TX(1845)}; invoke(t92573, NM(2416), SITE(60278), t92574, uint32_t(1)); }); }))) || !truthy(({ const Value t92575 = B13_46675; ({ const Value t92576[] = {TX(4899)}; invoke(t92575, NM(2416), SITE(60279), t92576, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_66, NM(254), SITE(60276)), Value(2.0), 1) ? Value((truthy(({ const Value t92567 = B13_46675; ({ const Value t92568[] = {TX(2825)}; invoke(t92567, NM(2416), SITE(60272), t92568, uint32_t(1)); }); })) ? ({ double t92564 = (less(global(NM(10), SITE(60268)), Value(680.0), 2) ? 44.0 : 60.0); (t92564 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(60269))) * 0.246)))); }) : (truthy(({ const Value t92565 = B13_46675; ({ const Value t92566[] = {TX(4900)}; invoke(t92565, NM(2416), SITE(60271), t92566, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(60270)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race_46674) ? Value(({ double t92571 = (truthy(get(G.HUD_66, NM(254), SITE(60273))) ? 220.0 : 82.0); (t92571 + (truthy(({ const Value t92569 = B13_46675; ({ const Value t92570[] = {TX(2825)}; invoke(t92569, NM(2416), SITE(60274), t92570, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t92572 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t92572, get(G.HUD_66, NM(254), SITE(60275))); }))));
}
// function 800
Value w6583(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46736 = c.fn->held_()[0]; Box* X_46749 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_46740 = c.fn->held_()[2]; const Value fz_46747 = c.fn->held_()[3]; const Value grey2_46748 = c.fn->held_()[4]; const Value W9_46751 = c.fn->held_()[5]; const double gap3_46753 = num(c.fn->held_()[6]);  Value q2_46764 = c[0]; Value i_46765 = c[1]; 
(void)({ const Value t92784[] = {x_46736, q2_46764, X_46749->v, y_46740, fz_46747, grey2_46748}; call(G.figure_97, undefined, t92784, uint32_t(6)); });
(void)(X_46749->v = ({ Value t92785 = X_46749->v; add(t92785, add(element(W9_46751, i_46765), Value(gap3_46753))); }));
return undefined;
}
// pastel 900
Value w6598(const Call& c) { Globals& G = *now_; (void)c;      
Value p_46837 = get(G.EYE_105, NM(36), SITE(60560));
return (less(p_46837, Value(0.02), 0) ? get(G.C_30, NM(576), SITE(60561)) : glue({TX(2494), Value(Jround((185.0 + (52.0 * num(p_46837))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_46837))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_46837))))), TX(22)}));
}
// X 1291
double f6656(double i_47137, double a2_47121, double b_47122, Value w_47118) { 
return (((i_47137 - a2_47121) / ((b_47122 - 1.0) - a2_47121)) * num(w_47118));
}
// mph 1460
bool f6684(Value U2_47239) { 
return equal(get(U2_47239, NM(153), SITE(61371)), TX(999));
}
// function 3445
Value w6854(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_47228 = c.fn->held_()[0]; const Value clamp54_47230 = c.fn->held_()[1]; const Value p_48450 = c.fn->held_()[2]; const Value N8_48455 = c.fn->held_()[3];  Value f3_48458 = c[0]; Value i_48459 = c[1]; 
const Value t96781 = listOf(element(get(self, NM(1194), SITE(63104)), i_48459)); Value X_48460 = element(t96781, 0.0); Value y_48461 = element(t96781, 1.0); Value d_48462 = element(t96781, 2.0); Value w_48463 = ({ const Value t96782[] = {Value((num(d_48462) * (134.0 - (88.0 * num(({ const Value t96783[] = {f3_48458, Value((-0.02)), Value(1.02)}; call(clamp54_47230, undefined, t96783, uint32_t(3)); }))))))}; call(clk2_47228, undefined, t96782, uint32_t(1)); }); double c2_48464 = std::cos(num(w_48463)); double s2_48465 = std::sin(num(w_48463));
(void)({ const Value t96784 = p_48450; ({ const Value t96785[] = {N8_48455, Value(1.9), add(X_48460, Value((c2_48464 * 17.0))), add(y_48461, Value((s2_48465 * 17.0))), add(X_48460, Value((c2_48464 * 31.5))), add(y_48461, Value((s2_48465 * 31.5)))}; invoke(t96784, NM(49), SITE(63105), t96785, uint32_t(6)); }); });
return undefined;
}
// c 4773
Value w6938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48999 = c[0]; 
Value h4_49000 = ({ const Value t97739[] = {q2_48999}; call(G.hue_141, undefined, t97739, uint32_t(1)); });
return (((!truthy(get(self, NM(153), SITE(63736))) || less(get(h4_49000, NM(78), SITE(63737)), Value(0.26), 1)) || less(get(h4_49000, NM(210), SITE(63738)), Value(0.3), 0)) ? q2_48999 : ({ const Value t97740[] = {q2_48999, get(self, NM(153), SITE(63735)), Value(0.82)}; call(G.toward_144, undefined, t97740, uint32_t(3)); }));
}
// text 4781
Value w6940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_49003 = c[0]; Value px3_49004 = c[1]; Value py2_49005 = c[2]; Value size2_49006 = c[3]; Value color_49007 = c[4]; Value o_49008 = c[5]; 
(void)({ const Value t97744[] = {s2_49003, px3_49004, py2_49005, size2_49006, ({ const Value t97745 = self; ({ const Value t97746[] = {color_49007}; invoke(t97745, NM(167), SITE(63744), t97746, uint32_t(1)); }); }), o_49008}; call(superGet(HOMECLASS, NM(39), false, self), self, t97744, uint32_t(6)); });
return undefined;
}
// back 5196
Value w6992(const Call& c) { Globals& G = *now_; (void)c;     Value p_49216 = c[0]; Value S37_49217 = c[1]; Value D10_49218 = c[2]; 
(void)({ const Value t98366 = p_49216; ({ const Value t98367[] = {row({-143.0, 0.0, -128.0, -86.0, -44.0, -102.0, 56.0, -91.0, 142.0, -78.0, 142.0, 78.0, 56.0, 91.0, -44.0, 102.0, -128.0, 86.0}), row({60.0, 60.0, 60.0, 40.0, 22.0, 22.0, 40.0, 60.0, 60.0}), TX(5317), TX(6002), Value(1.4)}; invoke(t98366, NM(312), SITE(64145), t98367, uint32_t(5)); }); });
for (Walk t98368(listed({listed({Value((-44.0)), Value(0.0), Value(97.0)}), listed({Value(94.0), Value((-55.0)), Value(27.5)}), listed({Value(94.0), Value(55.0), Value(27.5)}), listed({Value(109.0), Value(0.0), Value(27.5)})})); t98368.next();) { const Value t98369 = listOf(t98368.now()); Value px3_49219 = element(t98369, 0.0); Value py2_49220 = element(t98369, 1.0); Value r_49221 = element(t98369, 2.0);
(void)({ const Value t98370 = p_49216; ({ const Value t98371[] = {px3_49219, py2_49220, r_49221, TX(4629)}; invoke(t98370, NM(267), SITE(64146), t98371, uint32_t(4)); }); });
}
(void)({ const Value t98372 = p_49216; ({ const Value t98373[] = {Value((-44.0)), Value(0.0), Value(96.0), Value(1.4), TX(6003)}; invoke(t98372, NM(48), SITE(64147), t98373, uint32_t(5)); }); });
(void)({ const Value t98374 = p_49216; ({ const Value t98375[] = {Value((-44.0)), Value(0.0), Value(94.0), TX(582), TX(5447)}; invoke(t98374, NM(841), SITE(64148), t98375, uint32_t(5)); }); });
(void)({ const Value t98376 = p_49216; ({ const Value t98377[] = {S37_49217, get(S37_49217, NM(24), SITE(64149)), get(S37_49217, NM(256), SITE(64150)), Value(88.0), Value(7.0), TX(6004)}; invoke(t98376, NM(1050), SITE(64151), t98377, uint32_t(6)); }); });
(void)({ const Value t98378 = p_49216; ({ const Value t98379[] = {S37_49217, Value(92.0), made(SHAPE(1168), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6005), TX(6005), TX(6006)})})}; invoke(t98378, NM(2585), SITE(64152), t98379, uint32_t(3)); }); });
(void)({ const Value t98380 = p_49216; ({ const Value t98381[] = {S37_49217, Value(65.0), Value(15.0), TX(6005), made(SHAPE(1166), {({ Obj* t98382 = object(2); copyInto(t98382, G.SANS_158); t98382->put(NM(2561), Value(0.14)); Value{t98382}; }), TX(5923)})}; invoke(t98380, NM(2586), SITE(64153), t98381, uint32_t(5)); }); });
(void)({ const Value t98383 = p_49216; ({ const Value t98384[] = {add(add(TX(6007), get(S37_49217, NM(2587), SITE(64154))), TX(5173)), Value((-44.0)), Value(28.0), Value(8.5), TX(6008), made(SHAPE(1106), {Value(1.0)})}; invoke(t98383, NM(118), SITE(64155), t98384, uint32_t(6)); }); });
(void)({ const Value t98385 = p_49216; ({ const Value t98386[] = {Value((-76.0)), Value(50.0), Value(64.0), Value(28.0), Value(3.0), TX(5300), TX(5301)}; invoke(t98385, NM(304), SITE(64156), t98386, uint32_t(7)); }); });
for (Walk t98387(listed({listed({Value(94.0), Value((-55.0)), ({ const Value t98389[] = {D10_49218}; call(G.two_152, undefined, t98389, uint32_t(1)); })}), listed({Value(109.0), Value(0.0), TX(5243)}), listed({Value(94.0), Value(55.0), TX(3921)})})); t98387.next();) { const Value t98388 = listOf(t98387.now()); Value x_49222 = element(t98388, 0.0); Value y_49223 = element(t98388, 1.0); Value n3_49224 = element(t98388, 2.0);
(void)({ const Value t98390 = p_49216; ({ const Value t98391[] = {x_49222, y_49223, Value(26.0), Value((-120.0)), Value(120.0), made(SHAPE(1215), {Value(4.0), n3_49224, (equal(n3_49224, TX(3921)) ? null : TX(6009)), TX(6002), Value(8.0), Value(0.56)})}; invoke(t98390, NM(102), SITE(64157), t98391, uint32_t(6)); }); });
}
return undefined;
}
// function 6339
Value w7089(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49718 = c.fn->held_()[0]; const Value S37_49716 = c.fn->held_()[1]; const Value p_49715 = c.fn->held_()[2];  Value i_49726 = c[0]; Value f3_49727 = c[1]; 
if (truthy(({ const Value t100095 = v_49718; ({ const Value t100096[] = {Value((num(f3_49727) * num(get(S37_49716, NM(256), SITE(65235)))))}; invoke(t100095, NM(231), SITE(65236), t100096, uint32_t(1)); }); }))) {
(void)({ const Value t100097 = self; ({ const Value t100098[] = {p_49715, Value((-1.0)), f3_49727, (({ double t100099 = (num(f3_49727) * num(get(S37_49716, NM(256), SITE(65237)))); less(Value(t100099), get(S37_49716, NM(24), SITE(65238)), 3); }) ? TX(5316) : TX(6319))}; invoke(t100097, NM(1641), SITE(65239), t100098, uint32_t(4)); }); });
}
return undefined;
}
// on 7496
Value w7220(const Call& c) { Globals& G = *now_; (void)c;     Value p_50348 = c[0]; Value v_50349 = c[1]; Value t_50350 = c[2]; 
Value f3_50351 = ({ const Value t101596[] = {Value(((({ Value t101597 = get(v_50349, NM(0), SITE(66613)); (num(t101597) / num(get(v_50349, NM(2087), SITE(66614)))); }) - 0.8) / 0.2))}; call(G.clamp3_180, undefined, t101596, uint32_t(1)); }); Value I2_50352 = TX(6044);
{ double i_50353 = 0.0;
for (; (i_50353 < 10.0); (i_50353 = (i_50353 + 1.0))) {
{
bool on13_50354 = ({ double t101599 = (num(f3_50351) * 10.0); (t101599 > i_50353); }); Value c2_50355 = ((i_50353 < 4.0) ? TX(6459) : ((i_50353 < 8.0) ? TX(6460) : TX(6461)));
if (on13_50354) {
{
(void)({ const double t101600 = 0.25; set(get(p_50348, NM(7), SITE(66615)), NM(30), Value(t101600), SITE(66616)); t101600; });
(void)({ const Value t101601 = p_50348; ({ const Value t101602[] = {Value(((-5.4) + (i_50353 * 1.2))), Value((-5.0)), Value(0.8), c2_50355}; invoke(t101601, NM(267), SITE(66617), t101602, uint32_t(4)); }); });
(void)({ const double t101603 = 1.0; set(get(p_50348, NM(7), SITE(66618)), NM(30), Value(t101603), SITE(66619)); t101603; });
}
}
(void)({ const Value t101604 = p_50348; ({ const Value t101605[] = {Value(((-5.4) + (i_50353 * 1.2))), Value((-5.0)), Value(0.42), (on13_50354 ? c2_50355 : TX(552))}; invoke(t101604, NM(267), SITE(66620), t101605, uint32_t(4)); }); });
}
} }
(void)({ const Value t101606 = p_50348; ({ const Value t101607[] = {get(v_50349, NM(38), SITE(66621)), Value(0.0), Value(0.2), Value(4.6), I2_50352, made(SHAPE(1139), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t101606, NM(2510), SITE(66622), t101607, uint32_t(6)); }); });
(void)({ const Value t101608 = p_50348; ({ const Value t101609[] = {Value((Jround((num(get(v_50349, NM(0), SITE(66623))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_50352, G.TALL2_194}; invoke(t101608, NM(2510), SITE(66624), t101609, uint32_t(6)); }); });
(void)({ const Value t101610 = p_50348; ({ const Value t101611[] = {get(v_50349, NM(1048), SITE(66625)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_50352, G.TALL2_194}; invoke(t101610, NM(2510), SITE(66626), t101611, uint32_t(6)); }); });
(void)({ const Value t101612 = p_50348; ({ const Value t101613[] = {Value(Jround(num(get(v_50349, NM(1511), SITE(66627))))), Value((-4.0)), Value(2.0), Value(1.1), I2_50352, G.TALL2_194}; invoke(t101612, NM(2510), SITE(66628), t101613, uint32_t(6)); }); });
(void)({ const Value t101614 = p_50348; ({ const Value t101615[] = {Value(Jround(num(get(v_50349, NM(2394), SITE(66629))))), Value(4.0), Value(2.0), Value(1.1), I2_50352, G.TALL2_194}; invoke(t101614, NM(2510), SITE(66630), t101615, uint32_t(6)); }); });
(void)({ const Value t101616[] = {p_50348, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t101617 = get(v_50349, NM(0), SITE(66631)); (num(t101617) / num(get(v_50349, NM(256), SITE(66632)))); })), I2_50352, TX(6462)}; call(G.bar_206, undefined, t101616, uint32_t(8)); });
return undefined;
}
// scale 8212
Value w7302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50723 = c[0]; Value c2_50724 = c[1]; Value ink2_50725 = c[2]; 
const Value t102409 = c2_50724; needObject(t102409); Value r_50726 = get(t102409, NM(165), SITE(67368)); Value n3_50727 = get(t102409, NM(719), SITE(67369)); const Value t102410 = listOf(get(c2_50724, NM(78), SITE(67370))); Value lo_50728 = element(t102410, 0.0); Value hi_50729 = element(t102410, 1.0); Value kc_50730 = get(p_50723, NM(2626), SITE(67371)); Value X_50731 = ({ Value t102411 = get(c2_50724, NM(7), SITE(67372)); add(t102411, element(get(c2_50724, NM(710), SITE(67373)), 0.0)); }); Value Y_50732 = ({ Value t102412 = get(c2_50724, NM(276), SITE(67374)); add(t102412, element(get(c2_50724, NM(710), SITE(67375)), 1.0)); }); double ro_50733 = (num(r_50726) * ((less(get(c2_50724, NM(2641), SITE(67379)), Value(0.9), 1) && !truthy(get(c2_50724, NM(84), SITE(67380)))) ? 0.92 : (truthy(({ const Value t102413 = element(get(c2_50724, NM(710), SITE(67377)), 0.0); truthy(t102413) ? t102413 : element(get(c2_50724, NM(710), SITE(67378)), 1.0); })) ? (truthy(get(c2_50724, NM(84), SITE(67376))) ? 1.0 : 0.8) : 0.9))); Value I2_50734 = get(c2_50724, NM(2583), SITE(67381));
(void)({ const Value t102414 = lo_50728; set(c2_50724, NM(612), t102414, SITE(67382)); t102414; });
(void)({ const Value t102415 = hi_50729; set(c2_50724, NM(613), t102415, SITE(67383)); t102415; });
if (truthy(get(c2_50724, NM(1206), SITE(67384)))) {
{
}
}
if (truthy(get(c2_50724, NM(97), SITE(67385)))) {
{
Value a2_50738 = ({ const Value t102416 = self; ({ const Value t102417[] = {c2_50724, element(get(c2_50724, NM(97), SITE(67386)), 0.0)}; invoke(t102416, NM(2493), SITE(67387), t102417, uint32_t(2)); }); }); Value b_50739 = ({ const Value t102418 = self; ({ const Value t102419[] = {c2_50724, element(get(c2_50724, NM(97), SITE(67388)), 1.0)}; invoke(t102418, NM(2493), SITE(67389), t102419, uint32_t(2)); }); });
(void)({ const Value t102420 = p_50723; ({ const Value t102421[] = {X_50731, Y_50732, Value((ro_50733 - (num(r_50726) * 0.06))), Value(({ double t102422 = (num(r_50726) * 0.1); Jmax(t102422, (1.0 / num(kc_50730))); })), ({ const Value t102423[] = {TX(6521), TX(6522)}; call(ink2_50725, undefined, t102423, uint32_t(2)); }), Value(Jmin(num(a2_50738), num(b_50739))), Value(Jmax(num(a2_50738), num(b_50739)))}; invoke(t102420, NM(48), SITE(67390), t102421, uint32_t(7)); }); });
}
}
double many4_50736 = ((({ double t102425 = ((((std::fabs(({ Value t102424 = element(get(c2_50724, NM(134), SITE(67391)), 1.0); (num(t102424) - num(element(get(c2_50724, NM(134), SITE(67392)), 0.0))); })) * M_PI) / 180.0) * ro_50733) * num(kc_50730)); (t102425 / (num(n3_50727) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_50740 = 0.0;
for (; ({ double t102427 = i_50740; (t102427 <= (num(n3_50727) * many4_50736)); }); (i_50740 = (i_50740 + 1.0))) {
{
Value a2_50741 = ({ const Value t102428 = self; ({ const Value t102429[] = {c2_50724, ({ const Value t102430[] = {lo_50728, hi_50729, Value(((i_50740 / num(n3_50727)) / many4_50736))}; call(G.mix2_181, undefined, t102430, uint32_t(3)); })}; invoke(t102428, NM(2493), SITE(67393), t102429, uint32_t(2)); }); }); double C6_50742 = std::cos(num(a2_50741)); double s2_50743 = std::sin(num(a2_50741)); double l_50744 = (num(r_50726) * (truthy(Jmod(i_50740, many4_50736)) ? 0.09 : 0.16));
(void)({ const Value t102431 = p_50723; ({ const Value t102432[] = {I2_50734, Value(f7303((truthy(Jmod(i_50740, many4_50736)) ? 0.025 : 0.045), r_50726, kc_50730)), add(X_50731, Value((C6_50742 * ro_50733))), add(Y_50732, Value((s2_50743 * ro_50733))), add(X_50731, Value((C6_50742 * (ro_50733 - l_50744)))), add(Y_50732, Value((s2_50743 * (ro_50733 - l_50744))))}; invoke(t102431, NM(49), SITE(67394), t102432, uint32_t(6)); }); });
}
} }
(void)({ const double t102433 = ro_50733; set(c2_50724, NM(2642), Value(t102433), SITE(67395)); t102433; });
return undefined;
}
// span 8738
Value w7368(const Call& c) { (void)c;     Value map_50957 = c[0]; Value from3_50958 = c[1]; Value to2_50959 = c[2]; Value size2_50960 = c[3]; Value f3_50961 = c[4]; 
double n3_50962 = 0.0; Value a2_50963 = Value(0.0);
{ double k_50964 = std::floor((num(from3_50958) / num(size2_50960)));
for (; ({ double t103196 = k_50964; (t103196 < std::floor((num(to2_50959) / num(size2_50960)))); }); (k_50964 = (k_50964 + 1.0))) {
{
(n3_50962 = (n3_50962 + 1.0));
Value q2_50965 = ({ const Value t103197 = map_50957; ({ const Value t103198[] = {Value(k_50964)}; invoke(t103197, NM(203), SITE(68172), t103198, uint32_t(1)); }); });
if (truthy(q2_50965)) {
(void)(a2_50963 = ({ Value t103200 = a2_50963; add(t103200, (truthy(f3_50961) ? ({ const Value t103199[] = {q2_50965}; call(f3_50961, undefined, t103199, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_50962) ? ({ Value t103201 = a2_50963; (num(t103201) / n3_50962); }) : 1.0));
}
// sightOf 10416
Value w7521(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51708 = c[0]; Value what_51709 = c[1]; 
return ({ const Value t104532 = ({ Value t104530; t104530 = ({ const Value t104531 = element(G.OWN_433, land2_51708); if (t104531.none()) goto L104529; element(t104531, what_51709); }); L104529: t104530; }); truthy(t104532) ? t104532 : element(G.SIGHTS_435, what_51709); });
}
// row 11663
Value w7559(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51858 = c[0]; 
bool was_51859 = G.up_520;
(void)(G.up_520 = true);
(void)({ const Value t104721 = global(NM(347), SITE(69282)); ({ const Value t104722[] = {Value(true)}; invoke(t104721, NM(668), SITE(69283), t104722, uint32_t(1)); }); });
{ Finally fin_104723([&] {
(void)(G.up_520 = was_51859);
(void)({ const Value t104724 = global(NM(347), SITE(69284)); ({ const Value t104725[] = {Value(was_51859)}; invoke(t104724, NM(668), SITE(69285), t104725, uint32_t(1)); }); });
});
{
return call(f3_51858, undefined, nullptr, uint32_t(0));
}
}
}
// restore 11814
Value w7580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_507) {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
}
(void)(G.has_506 = false);
if (truthy(lengthOf(G.stack_503, SITE(69331)))) {
{
(void)(G.ky_502 = ({ const Value t104785 = G.stack_503; invoke(t104785, NM(229), SITE(69332), nullptr, uint32_t(0)); }));
(void)(G.kx_501 = ({ const Value t104786 = G.stack_503; invoke(t104786, NM(229), SITE(69333), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t104787 = get(G.P3_491, NM(40), SITE(69334)); ({ const Value t104788[] = {self}; invoke(t104787, NM(242), SITE(69335), t104788, uint32_t(1)); }); });
return undefined;
}
// at15 12749
Value f7658(Value u_52391, Value v_52392, Value L1_52376, Value R1_52377, Value l2_52378, Value r22_52379, Value ya_52380, Value yb_52381, Value yc_52382, Value yd_52383) { Globals& G = *now_; 
return listed({({ const Value t105951[] = {({ const Value t105952[] = {L1_52376, R1_52377, u_52391}; call(G.mix3_257, undefined, t105952, uint32_t(3)); }), ({ const Value t105953[] = {l2_52378, r22_52379, u_52391}; call(G.mix3_257, undefined, t105953, uint32_t(3)); }), v_52392}; call(G.mix3_257, undefined, t105951, uint32_t(3)); }), ({ const Value t105954[] = {({ const Value t105955[] = {ya_52380, yb_52381, u_52391}; call(G.mix3_257, undefined, t105955, uint32_t(3)); }), ({ const Value t105956[] = {yc_52382, yd_52383, u_52391}; call(G.mix3_257, undefined, t105956, uint32_t(3)); }), v_52392}; call(G.mix3_257, undefined, t105954, uint32_t(3)); })});
}
// stone 13418
Value w7710(const Call& c) { Globals& G = *now_; (void)c;     Value k_52658 = c[0]; 
Value q2_52659 = ({ const Value t106615 = G.STONE_596; ({ const Value t106616[] = {Value(function(w7711, "", 1, {k_52658}, 2))}; invoke(t106615, NM(16), SITE(70554), t106616, uint32_t(1)); }); });
(void)({ const double t106617 = 1.0; set(q2_52659, NM(1041), Value(t106617), SITE(70555)); t106617; });
return q2_52659;
}
// function 14566
Value w7866(const Call& c) { (void)c;   const Value s2_53346 = c.fn->held_()[0];  Value i_53347 = c[0]; 
return ({ const Value t108474[] = {({ const Value t108475 = s2_53346; ({ const Value t108476[] = {i_53347, add(i_53347, Value(2.0))}; invoke(t108475, NM(237), SITE(71743), t108476, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(71742)), undefined, t108474, uint32_t(2)); });
}
// function 15164
Value w7923(const Call& c) { Globals& G = *now_; (void)c;   const Value i_53645 = c.fn->held_()[0]; const Value K_53644 = c.fn->held_()[1]; const double w_53655 = num(c.fn->held_()[2]); const double h4_53654 = num(c.fn->held_()[3]);  Value a2_53676 = c[0]; 
return Value(({ double t109317 = f7920(a2_53676, K_53644, i_53645, w_53655); Jmax(t109317, ({ double t109316 = f7919(a2_53676, h4_53654, i_53645); (t109316 + ({ double t109315 = (11.0 + (7.0 * std::fabs(num(({ const Value t109314[] = {get(i_53645, NM(144), SITE(72331)), Value(9.0), Value((num(a2_53676) * 9.0))}; call(G.noise_261, undefined, t109314, uint32_t(3)); }))))); (t109315 * (1.0 - (num(a2_53676) * num(a2_53676)))); })); })); }));
}
// saw 18046
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55093 = c[0]; Value r_55094 = c[1]; Value s2_55095 = c[2]; 
double n3_55096 = (4.0 + double(i32((num(({ const Value t113662[] = {Value(2.0)}; call(r_55094, undefined, t113662, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_55097 = 9.0; double a2_55098 = (((-n3_55096) * w_55097) / 2.0); Value q2_55099 = ({ Value t113664 = G.BRICKS_752; element(t113664, double(i32((num(({ const Value t113663[] = {Value(3.0)}; call(r_55094, undefined, t113663, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_55100 = 0.0;
for (; (e_55100 < n3_55096); (e_55100 = (e_55100 + 1.0))) {
{
(void)({ const Value t113666 = P16_55093; ({ const Value t113667[] = {listed({listed({Value((a2_55098 + (e_55100 * w_55097))), Value((-1.0))}), listed({Value((a2_55098 + (e_55100 * w_55097))), Value(11.0)}), listed({Value((a2_55098 + ((e_55100 + 1.0) * w_55097))), Value(7.0)}), listed({Value((a2_55098 + ((e_55100 + 1.0) * w_55097))), Value((-1.0))})}), q2_55099}; invoke(t113666, NM(280), SITE(75210), t113667, uint32_t(2)); }); });
(void)({ const Value t113668 = P16_55093; ({ const Value t113669[] = {Value(((a2_55098 + (e_55100 * w_55097)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_55095, Value(e_55100)), made(SHAPE(455), {Value(1.0)})}; invoke(t113668, NM(289), SITE(75211), t113669, uint32_t(10)); }); });
}
} }
if (less(({ const Value t113670[] = {Value(4.0)}; call(r_55094, undefined, t113670, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t113671 = P16_55093; ({ const Value t113672[] = {Value((a2_55098 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t113673[] = {Value(5.0)}; call(r_55094, undefined, t113673, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t113671, NM(290), SITE(75212), t113672, uint32_t(6)); }); });
if (less(({ const Value t113674[] = {Value(6.0)}; call(r_55094, undefined, t113674, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t113675 = P16_55093; ({ const Value t113676[] = {Value((a2_55098 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t113677[] = {Value(5.0)}; call(r_55094, undefined, t113677, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t113675, NM(295), SITE(75213), t113676, uint32_t(7)); }); });
}
}
}
return undefined;
}
// hall 18126
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55158 = c[0]; Value r_55159 = c[1]; Value s2_55160 = c[2]; 
(void)({ const Value t113781 = P16_55158; ({ const Value t113782[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t113784 = G.BRICKS_752; element(t113784, double(i32((num(({ const Value t113783[] = {Value(2.0)}; call(r_55159, undefined, t113783, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t113781, NM(84), SITE(75248), t113782, uint32_t(5)); }); });
(void)({ const Value t113785 = P16_55158; ({ const Value t113786[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_55160, made(SHAPE(452), {Value(1.0), Value(0.4)})}; invoke(t113785, NM(289), SITE(75249), t113786, uint32_t(10)); }); });
(void)({ const Value t113787 = P16_55158; ({ const Value t113788[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t113787, NM(84), SITE(75250), t113788, uint32_t(5)); }); });
if (less(({ const Value t113789[] = {Value(3.0)}; call(r_55159, undefined, t113789, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t113790 = P16_55158; ({ const Value t113791[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P16_55158, NM(270), SITE(75251))))))}; invoke(t113790, NM(281), SITE(75252), t113791, uint32_t(3)); }); });
(void)({ const Value t113792 = P16_55158; ({ const Value t113793[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t113792, NM(267), SITE(75253), t113793, uint32_t(4)); }); });
(void)({ const Value t113794 = P16_55158; ({ const Value t113795[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t113794, NM(281), SITE(75254), t113795, uint32_t(3)); }); });
}
} else {
(void)({ const Value t113796 = P16_55158; ({ const Value t113797[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t113796, NM(290), SITE(75255), t113797, uint32_t(6)); }); });
}
return undefined;
}
// mat5 18164
Value f8110(Value q2_55189, Value a2_55190, Value css12_55184, Value mixc17_55185, Value K_55182, Value z_55183, Value L3_55186, double dark5_55187) { if (missing(a2_55190)) a2_55190 = Value(1.0); 
return ({ const Value t113844[] = {({ const Value t113845[] = {({ const Value t113846 = K_55182; ({ const Value t113847[] = {z_55183, ({ const Value t113848 = L3_55186; ({ const Value t113849[] = {q2_55189}; invoke(t113848, NM(302), SITE(75304), t113849, uint32_t(1)); }); })}; invoke(t113846, NM(318), SITE(75305), t113847, uint32_t(2)); }); }), get(L3_55186, NM(79), SITE(75306)), Value(dark5_55187)}; call(mixc17_55185, undefined, t113845, uint32_t(3)); }), a2_55190}; call(css12_55184, undefined, t113844, uint32_t(2)); });
}
Value w8110(const Call& c) { (void)c; const Value css12_55184 = c.fn->held_()[0]; const Value mixc17_55185 = c.fn->held_()[1]; const Value K_55182 = c.fn->held_()[2]; const Value z_55183 = c.fn->held_()[3]; const Value L3_55186 = c.fn->held_()[4]; const double dark5_55187 = num(c.fn->held_()[5]); return Value(f8110(c[0], c[1], css12_55184, mixc17_55185, K_55182, z_55183, L3_55186, dark5_55187)); }
// storknest 19525
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value K_55637 = c[0]; Value q2_55638 = c[1]; Value T5_55639 = c[2]; 
Value P16_55640 = f140(K_55637, T5_55639, undefined); Value doy_55641 = ({ const Value t114796[] = {K_55637}; call(G.doyOf_487, undefined, t114796, uint32_t(1)); }); bool here3_55642 = (less(doy_55641, Value(84.0), 1) && less(doy_55641, Value(238.0), 0));
(void)({ const Value t114797 = P16_55640; ({ const Value t114798[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T5_55639, NM(270), SITE(75925))))))}; invoke(t114797, NM(281), SITE(75926), t114798, uint32_t(3)); }); });
(void)({ const Value t114799 = P16_55640; ({ const Value t114800[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t114799, NM(280), SITE(75927), t114800, uint32_t(2)); }); });
(void)({ const Value t114801 = P16_55640; ({ const Value t114802[] = {({ const Value t114803 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t114804[] = {Value(function(w8218, "", 1, {}, 2))}; invoke(t114803, NM(16), SITE(75928), t114804, uint32_t(1)); }); }), get(P16_55640, NM(274), SITE(75929)), Value(0.7)}; invoke(t114801, NM(281), SITE(75930), t114802, uint32_t(3)); }); });
if (!here3_55642) {
return undefined;
}
for (Walk t114805(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t114805.next();) { const Value t114806 = listOf(t114805.now()); Value a2_55644 = element(t114806, 0.0); Value d_55645 = element(t114806, 1.0);
{
(void)({ const Value t114807 = P16_55640; ({ const Value t114808[] = {listed({listed({listed({a2_55644, Value(9.4)}), listed({a2_55644, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t114807, NM(281), SITE(75931), t114808, uint32_t(3)); }); });
(void)({ const Value t114809 = P16_55640; ({ const Value t114810[] = {a2_55644, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t114809, NM(283), SITE(75932), t114810, uint32_t(5)); }); });
(void)({ const Value t114811 = P16_55640; ({ const Value t114812[] = {listed({listed({Value((num(a2_55644) - (0.42 * num(d_55645)))), Value(10.2)}), listed({Value((num(a2_55644) - (0.72 * num(d_55645)))), Value(10.0)}), listed({Value((num(a2_55644) - (0.2 * num(d_55645)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t114811, NM(280), SITE(75933), t114812, uint32_t(3)); }); });
(void)({ const Value t114813 = P16_55640; ({ const Value t114814[] = {listed({listed({listed({add(a2_55644, Value((0.3 * num(d_55645)))), Value(10.3)}), listed({add(a2_55644, Value((0.36 * num(d_55645)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t114813, NM(281), SITE(75934), t114814, uint32_t(3)); }); });
(void)({ const Value t114815 = P16_55640; ({ const Value t114816[] = {listed({listed({listed({add(a2_55644, Value((0.38 * num(d_55645)))), Value(10.78)}), listed({add(a2_55644, Value((0.85 * num(d_55645)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t114815, NM(281), SITE(75935), t114816, uint32_t(3)); }); });
}
}
return undefined;
}
// PANES 28119
Value w8489(const Call& c) { (void)c;     Value a2_56701 = c[0]; Value b_56702 = c[1]; Value n3_56703 = c[2]; 
return ({ const Value t117010 = ({ const Value t117008 = global(NM(181), SITE(77075)); ({ const Value t117009[] = {made(SHAPE(12), {add(n3_56703, Value(1.0))}), Value(function(w8490, "", 2, {a2_56701, b_56702, n3_56703}, 2))}; invoke(t117008, NM(139), SITE(77076), t117009, uint32_t(2)); }); }); ({ const Value t117011[] = {TX(2)}; invoke(t117010, NM(17), SITE(77077), t117011, uint32_t(1)); }); });
}
// sledge 28253
Value w8502(const Call& c) { (void)c;     Value c2_56744 = c[0]; Value a2_56745 = c[1]; Value b_56746 = c[2]; Value y_56747 = c[3]; 
double m3_56748 = (num(add(a2_56745, b_56746)) / 2.0);
(void)({ const Value t117099 = c2_56744; ({ const Value t117100[] = {Value((m3_56748 - 0.6)), add(y_56747, Value(0.08))}; invoke(t117099, NM(193), SITE(77125), t117100, uint32_t(2)); }); });
(void)({ const Value t117101 = c2_56744; ({ const Value t117102[] = {Value((m3_56748 + 0.4)), add(y_56747, Value(0.08))}; invoke(t117101, NM(192), SITE(77126), t117102, uint32_t(2)); }); });
(void)({ const Value t117103 = c2_56744; ({ const Value t117104[] = {Value((m3_56748 + 0.65)), add(y_56747, Value(0.1)), Value((m3_56748 + 0.6)), add(y_56747, Value(0.36))}; invoke(t117103, NM(248), SITE(77127), t117104, uint32_t(4)); }); });
(void)({ const Value t117105 = c2_56744; ({ const Value t117106[] = {Value((m3_56748 - 0.55)), add(y_56747, Value(0.3))}; invoke(t117105, NM(193), SITE(77128), t117106, uint32_t(2)); }); });
(void)({ const Value t117107 = c2_56744; ({ const Value t117108[] = {Value((m3_56748 + 0.5)), add(y_56747, Value(0.3))}; invoke(t117107, NM(192), SITE(77129), t117108, uint32_t(2)); }); });
(void)({ const Value t117109 = c2_56744; ({ const Value t117110[] = {Value((m3_56748 - 0.4)), add(y_56747, Value(0.08))}; invoke(t117109, NM(193), SITE(77130), t117110, uint32_t(2)); }); });
(void)({ const Value t117111 = c2_56744; ({ const Value t117112[] = {Value((m3_56748 - 0.4)), add(y_56747, Value(0.3))}; invoke(t117111, NM(192), SITE(77131), t117112, uint32_t(2)); }); });
(void)({ const Value t117113 = c2_56744; ({ const Value t117114[] = {Value((m3_56748 + 0.2)), add(y_56747, Value(0.08))}; invoke(t117113, NM(193), SITE(77132), t117114, uint32_t(2)); }); });
(void)({ const Value t117115 = c2_56744; ({ const Value t117116[] = {Value((m3_56748 + 0.2)), add(y_56747, Value(0.3))}; invoke(t117115, NM(192), SITE(77133), t117116, uint32_t(2)); }); });
return undefined;
}
// function 29628
Value w8578(const Call& c) { (void)c;   const Value s2_57015 = c.fn->held_()[0];  Value o_57038 = c[0]; 
return Value(({ Value t117938 = get(o_57038, NM(78), SITE(78003)); less(t117938, add(s2_57015, Value(620.0)), 1); }));
}
// rate 30483
Value w8662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57451 = c[0]; 
return Value(({ double t118996 = ({ double t118994 = (1.25 * num(get(self, NM(802), SITE(79142)))); (t118994 * (truthy(get(o_57451, NM(758), SITE(79143))) ? 0.78 : 1.0)); }); Jmin(t118996, num(({ const Value t118995[] = {o_57451}; call(G.slide_1161, undefined, t118995, uint32_t(1)); }))); }));
}
// near13 31665
Value f8772(Value o_58083, Value dir_58081, Value s2_58080) { Globals& G = *now_; 
return ({ const Value t120721 = ({ const bool t120719 = equal(get(o_58083, NM(152), SITE(80875)), dir_58081); !t120719 ? Value(t120719) : ({ const Value t120717 = G.FARM2_1176; ({ const Value t120718[] = {get(o_58083, NM(87), SITE(80876))}; invoke(t120717, NM(58), SITE(80877), t120718, uint32_t(1)); }); }); }); !truthy(t120721) ? t120721 : Value(({ double t120720 = std::fabs((num(get(o_58083, NM(78), SITE(80878))) - num(s2_58080))); (t120720 < G.APART2_1181); })); });
}
Value w8772(const Call& c) { (void)c; const Value dir_58081 = c.fn->held_()[0]; const Value s2_58080 = c.fn->held_()[1]; return Value(f8772(c[0], dir_58081, s2_58080)); }
// things3 32750
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value more8_58555 = c[0]; 
for (Keys t122502(more8_58555); t122502.next();) { Value k_58556 = t122502.now();
if (!truthy(element(G.LIFE_1199, k_58556))) {
(void)({ Value t122506 = G.LIFE_1199; ({ const Value t122505 = (G.DOM2_1197 ? made(SHAPE(1439), {(truthy(get(element(more8_58555, k_58556), NM(135), SITE(83031))) ? ({ const Value t122503[] = {get(element(more8_58555, k_58556), NM(135), SITE(83030))}; call(G.P5_1196, undefined, t122503, uint32_t(1)); }) : null), (truthy(get(element(more8_58555, k_58556), NM(210), SITE(83033))) ? ({ const Value t122504[] = {get(element(more8_58555, k_58556), NM(210), SITE(83032))}; call(G.P5_1196, undefined, t122504, uint32_t(1)); }) : null)}) : element(more8_58555, k_58556)); put(t122506, k_58556, t122505); t122505; }); });
}
}
return undefined;
}
// bend 33161
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value t_58637 = c[0]; 
return made(SHAPE(1450), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t122624[] = {Value((num(t_58637) * 2.0))}; call(G.sin2_1211, undefined, t122624, uint32_t(1)); })))))});
}
// joint 33334
Value w8966(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58758 = c[0]; Value b_58759 = c[1]; Value p_58760 = c[2]; Value q2_58761 = c[3]; Value s2_58762 = c[4]; 
double dx_58763 = ({ Value t122818 = element(b_58759, 0.0); (num(t122818) - num(element(a2_58758, 0.0))); }); double dy_58764 = ({ Value t122819 = element(b_58759, 1.0); (num(t122819) - num(element(a2_58758, 1.0))); }); Value d_58765 = ({ const Value t122821 = ({ const Value t122820[] = {Value(dx_58763), Value(dy_58764)}; call(G.hypot2_1217, undefined, t122820, uint32_t(2)); }); truthy(t122821) ? t122821 : Value(0.000001); });
double top3_58766 = (num(add(p_58760, q2_58761)) * 0.999);
if (less(d_58765, Value(top3_58766), 1)) {
{
(void)(dx_58763 = ({ double t122822 = dx_58763; (t122822 * (top3_58766 / num(d_58765))); }));
(void)(dy_58764 = ({ double t122823 = dy_58764; (t122823 * (top3_58766 / num(d_58765))); }));
(void)(d_58765 = Value(top3_58766));
(void)(b_58759 = listed({({ Value t122824 = element(a2_58758, 0.0); add(t122824, Value(dx_58763)); }), ({ Value t122825 = element(a2_58758, 1.0); add(t122825, Value(dy_58764)); })}));
}
}
double u_58767 = ({ double t122829 = ({ double t122828 = ({ double t122826 = (num(p_58760) * num(p_58760)); (t122826 - (num(q2_58761) * num(q2_58761))); }); (t122828 + ({ Value t122827 = d_58765; (num(t122827) * num(d_58765)); })); }); (t122829 / (2.0 * num(d_58765))); }); Value v_58768 = ({ const Value t122830[] = {({ const Value t122831[] = {Value(0.0), Value(((num(p_58760) * num(p_58760)) - (u_58767 * u_58767)))}; call(G.max2_1214, undefined, t122831, uint32_t(2)); })}; call(G.sqrt2_1218, undefined, t122830, uint32_t(1)); });
return listed({listed({Value(({ Value t122835 = ({ Value t122833 = element(a2_58758, 0.0); add(t122833, Value((({ double t122832 = dx_58763; (t122832 / num(d_58765)); }) * u_58767))); }); (num(t122835) - ((({ double t122834 = dy_58764; (t122834 / num(d_58765)); }) * num(v_58768)) * num(s2_58762))); })), ({ Value t122839 = ({ Value t122837 = element(a2_58758, 1.0); add(t122837, Value((({ double t122836 = dy_58764; (t122836 / num(d_58765)); }) * u_58767))); }); add(t122839, Value(((({ double t122838 = dx_58763; (t122838 / num(d_58765)); }) * num(v_58768)) * num(s2_58762)))); })}), b_58759});
}
// reach_ 34421
Value w8979(const Call& c) { (void)c;     Value q2_58829 = c[0]; Value run9_58830 = c[1]; Value duty_58831 = c[2]; 
return Value(({ double t122967 = ({ Value t122966 = get(q2_58829, NM(429), SITE(83156)); (num(t122966) * (truthy(run9_58830) ? 1.4 : 1.25)); }); (t122967 * num(add(duty_58831, Value(0.36)))); }));
}
// function 37897
Value w9117(const Call& c) { (void)c;     Value a2_59367 = c[0]; 
return Value((equal(get(a2_59367, NM(1122), SITE(83825)), Value(2.0)) && !truthy(get(a2_59367, NM(1073), SITE(83826)))));
}
// cols 38403
Value w9145(const Call& c) { (void)c;     Value y02_59454 = c[0]; Value y12_59455 = c[1]; Value a2_59456 = c[2]; Value b_59457 = c[3]; Value d_59458 = c[4]; 
Value l_59459 = Value(array());
{ Value x_59460 = a2_59456;
for (; less(x_59460, b_59457, 2); (void)(x_59460 = add(x_59460, d_59458))) {
(void)({ const Value t124365 = l_59459; ({ const Value t124366[] = {listed({listed({x_59460, y02_59454}), listed({x_59460, y12_59455})})}; invoke(t124365, NM(2), SITE(84172), t124366, uint32_t(1)); }); });
} }
return l_59459;
}
// function 40251
Value w9297(const Call& c) { (void)c;   const Value S37_60140 = c.fn->held_()[0]; const Value who3_60141 = c.fn->held_()[1]; const Value from3_60143 = c.fn->held_()[2]; const Value gap3_60144 = c.fn->held_()[3];  Value __60145 = c[0]; Value i_60146 = c[1]; 
Value a2_60147 = ({ const Value t126818 = S37_60140; ({ const Value t126819[] = {(truthy(({ const Value t126823 = global(NM(181), SITE(85940)); ({ const Value t126824[] = {who3_60141}; invoke(t126823, NM(1506), SITE(85941), t126824, uint32_t(1)); }); })) ? ({ const Value t126820 = S37_60140; ({ const Value t126821[] = {who3_60141}; invoke(t126820, NM(1066), SITE(85939), t126821, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_60141)), TX(143)) ? ({ const Value t126822[] = {S37_60140, i_60146}; call(who3_60141, undefined, t126822, uint32_t(2)); }) : who3_60141)), from3_60143}; invoke(t126818, NM(1067), SITE(85942), t126819, uint32_t(2)); }); });
(void)({ const Value t126825 = a2_60147; const Value t126827 = get(t126825, NM(7), SITE(85943)); const double t126828 = (num(t126827) - ((num(get(a2_60147, NM(152), SITE(85944))) * num(i_60146)) * num(gap3_60144))); set(t126825, NM(7), Value(t126828), SITE(85945)); t126828; });
return a2_60147;
}
// function 44983
static Sleeper g9399(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60427 = c[0]; 
Value a2_60428 = ({ const Value t128626 = S37_60427; ({ const Value t128627[] = {TX(1293), TX(13)}; invoke(t128626, NM(1067), SITE(87235), t128627, uint32_t(2)); }); }); Value b_60429 = ({ const Value t128628 = S37_60427; ({ const Value t128629[] = {({ const Value t128630 = S37_60427; ({ const Value t128631[] = {TX(1062), TX(1013), TX(1059)}; invoke(t128630, NM(1066), SITE(87236), t128631, uint32_t(3)); }); }), TX(9)}; invoke(t128628, NM(1067), SITE(87237), t128629, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128632 = S37_60427; ({ const Value t128633[] = {({ const Value t128634 = a2_60428; ({ const Value t128635[] = {Value((num(get(S37_60427, NM(7), SITE(87238))) - 2.0)), get(S37_60427, NM(146), SITE(87239))}; invoke(t128634, NM(1065), SITE(87240), t128635, uint32_t(2)); }); }), ({ const Value t128636 = b_60429; ({ const Value t128637[] = {add(get(S37_60427, NM(7), SITE(87241)), Value(2.0)), get(S37_60427, NM(146), SITE(87242))}; invoke(t128636, NM(1065), SITE(87243), t128637, uint32_t(2)); }); })}; invoke(t128632, NM(305), SITE(87244), t128633, uint32_t(2)); }); })});
{ double i_60430 = 0.0;
for (; (i_60430 < 5.0); (i_60430 = (i_60430 + 1.0))) {
{
const Value t128639 = listOf((truthy(double(i32(i_60430) & i32(1.0))) ? listed({b_60429, a2_60428}) : listed({a2_60428, b_60429}))); Value p_60431 = element(t128639, 0.0); Value q2_60432 = element(t128639, 1.0);
(void)(co_await Each{({ const Value t128640 = p_60431; ({ const Value t128641[] = {TX(1128), Value(1.0), made(SHAPE(231), {Value((equal(p_60431, a2_60428) ? 1.0 : (-1.0)))})}; invoke(t128640, NM(1069), SITE(87245), t128641, uint32_t(3)); }); })});
Value s2_60433 = ({ const Value t128642 = S37_60427; ({ const Value t128643[] = {TX(1294), get(p_60431, NM(7), SITE(87246)), get(S37_60427, NM(146), SITE(87247)), made(SHAPE(318), {Value(true)})}; invoke(t128642, NM(688), SITE(87248), t128643, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128644 = p_60431; ({ const Value t128645[] = {TX(1284), Value(1.0)}; invoke(t128644, NM(1069), SITE(87249), t128645, uint32_t(2)); }); })});
(void)({ const bool t128646 = false; set(s2_60433, NM(1096), Value(t128646), SITE(87250)); t128646; });
double t_60434 = 0.0;
while ((t_60434 < 1.0)) {
{
(void)(t_60434 = ({ double t128647 = t_60434; (t128647 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t128651 = ({ Value t128650 = get(p_60431, NM(7), SITE(87251)); add(t128650, Value(({ double t128649 = ({ Value t128648 = get(q2_60432, NM(7), SITE(87252)); (num(t128648) - num(get(p_60431, NM(7), SITE(87253)))); }); (t128649 * t_60434); }))); }); set(s2_60433, NM(7), t128651, SITE(87254)); t128651; });
(void)({ const double t128654 = ({ double t128653 = (1.2 + ({ double t128652 = (1.4 * t_60434); (t128652 * (1.0 - t_60434)); })); (t128653 - (0.3 * t_60434)); }); set(s2_60433, NM(668), Value(t128654), SITE(87255)); t128654; });
}
}
(void)({ const bool t128655 = true; set(s2_60433, NM(1073), Value(t128655), SITE(87256)); t128655; });
if (truthy(({ const Value t128656 = S37_60427; ({ const Value t128657[] = {Value(0.6)}; invoke(t128656, NM(259), SITE(87257), t128657, uint32_t(1)); }); }))) {
{
(void)({ const Value t128658 = S37_60427; ({ const Value t128659[] = {TX(1307), Value((-18.0)), p_60431}; invoke(t128658, NM(1051), SITE(87258), t128659, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128660 = q2_60432; ({ const Value t128661[] = {(truthy(({ const Value t128662 = S37_60427; ({ const Value t128663[] = {Value(0.3)}; invoke(t128662, NM(259), SITE(87259), t128663, uint32_t(1)); }); })) ? TX(1354) : TX(1027)), Value(1.8)}; invoke(t128660, NM(1069), SITE(87260), t128661, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t128664 = S37_60427; ({ const Value t128665[] = {({ const Value t128666 = a2_60428; ({ const Value t128667[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t128666, NM(585), SITE(87261), t128667, uint32_t(2)); }); }), ({ const Value t128668 = b_60429; ({ const Value t128669[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t128668, NM(585), SITE(87262), t128669, uint32_t(2)); }); })}; invoke(t128664, NM(305), SITE(87263), t128665, uint32_t(2)); }); })});
co_return undefined;
}
Value w9399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45082
static Sleeper g9406(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_60452 = c.fn->held_()[0]; const Value S37_60451 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t128836 = c2_60452; ({ const Value t128837[] = {add(element(get(S37_60451, NM(353), SITE(87385)), 1.0), Value(1.0)), get(G.Z_1512, NM(372), SITE(87386)), made(SHAPE(229), {Value(1.4)})}; invoke(t128836, NM(1065), SITE(87387), t128837, uint32_t(3)); }); })});
(void)({ const bool t128838 = true; set(c2_60452, NM(1073), Value(t128838), SITE(87388)); t128838; });
co_return undefined;
}
Value w9406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 46170
Value w9451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1018), SITE(87903)), NM(581), SITE(87904));
}
// out 46353
Value w9485(const Call& c) { (void)c; Value self = c.self;  const Value L3_60707 = c.fn->held_()[0]; const bool near13_60709 = truthy(c.fn->held_()[1]);  Value who3_60711 = c[0]; Value t129740 = c[1]; if (t129740.undef()) t129740 = Value(0.0); Value seat3_60712 = t129740; 
(void)({ const Value t129741 = L3_60707; ({ const Value t129742[] = {TX(1475), Value((-16.0)), self}; invoke(t129741, NM(1051), SITE(88115), t129742, uint32_t(3)); }); });
(void)({ const Value t129743 = L3_60707; ({ const Value t129744[] = {TX(1414), Value((-15.0)), self, Value(1.3)}; invoke(t129743, NM(1051), SITE(88116), t129744, uint32_t(4)); }); });
Value a2_60713 = ({ const Value t129745 = L3_60707; ({ const Value t129746[] = {who3_60711, Value(({ Value t129747 = add(get(self, NM(7), SITE(88117)), Value(0.3)); (num(t129747) - (num(seat3_60712) * 0.9)); })), ({ Value t129748 = get(self, NM(123), SITE(88118)); add(t129748, Value(((near13_60709 ? (-0.05) : 0.05) * num(seat3_60712)))); })}; invoke(t129745, NM(482), SITE(88119), t129746, uint32_t(3)); }); });
(void)({ const Value t129749 = ({ Value t129753 = get(L3_60707, NM(1018), SITE(88122)); Value t129754 = get(a2_60713, NM(7), SITE(88123)); f1737(t129753, a2_60713, t129754, get(a2_60713, NM(146), SITE(88124)), undefined); }); const Value t129750 = listOf(t129749); ({ const Value t129751 = element(t129750, 0.0); set(a2_60713, NM(7), t129751, SITE(88120)); t129751; }); ({ const Value t129752 = element(t129750, 1.0); set(a2_60713, NM(146), t129752, SITE(88121)); t129752; }); t129749; });
return a2_60713;
}
// room_ 46784
Value w9553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60922 = c[0]; Value z_60923 = c[1]; Value w_60924 = c[2]; Value crowd4_60925 = c[3]; 
Value h4_60926 = ({ const Value t130490[] = {Value(0.4), Value(((num(w_60924) / 2.0) - 0.2))}; call(G.max8_1550, undefined, t130490, uint32_t(2)); });
return ({ const bool t130497 = !truthy(({ const Value t130492 = ({ const Value t130491 = self; invoke(t130491, NM(1125), SITE(88869), nullptr, uint32_t(0)); }); ({ const Value t130493[] = {Value(function(w9554, "", 1, {x_60922, h4_60926, z_60923}, 2))}; invoke(t130492, NM(56), SITE(88870), t130493, uint32_t(1)); }); })); !t130497 ? Value(t130497) : ({ const Value t130496 = crowd4_60925; truthy(t130496) ? t130496 : Value(!truthy(({ const Value t130494 = f1735(self); ({ const Value t130495[] = {Value(function(w9555, "", 1, {x_60922, h4_60926, z_60923}, 2))}; invoke(t130494, NM(56), SITE(88871), t130495, uint32_t(1)); }); }))); }); });
}
// cone 47207
Value w9636(const Call& c) { Globals& G = *now_; (void)c;     Value K_61365 = c[0]; Value a2_61366 = c[1]; Value x_61367 = c[2]; Value y_61368 = c[3]; Value m3_61369 = c[4]; Value t_61370 = c[5]; Value line9_61371 = c[6]; 
return ({ const Value t131172 = ({ const Value t131171[] = {K_61365, a2_61366, x_61367, y_61368, m3_61369, line9_61371}; call(G.pen2_1573, undefined, t131171, uint32_t(6)); }); ({ const Value t131173[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t131174[] = {TX(7076)}; call(t_61370, undefined, t131174, uint32_t(1)); })}; invoke(t131172, NM(312), SITE(89305), t131173, uint32_t(2)); }); });
}
// engine 49042
Value w9763(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6719;
}
// function 49251
Value w9828(const Call& c) { (void)c;   const Value k_62015 = c.fn->held_()[0];  Value v_62022 = c[0]; Value i_62023 = c[1]; 
return Value((num(v_62022) / num(element(get(k_62015, NM(323), SITE(90539)), i_62023))));
}
// dirt2 49533
Value w9886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62365 = c[0]; 
return Value(equal(get(({ const Value t133340 = self; ({ const Value t133341[] = {X_62365}; invoke(t133340, NM(130), SITE(90726), t133341, uint32_t(1)); }); }), NM(57), SITE(90727)), TX(29)));
}
// cells 49664
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value P16_62491 = c[0]; Value seed2_62492 = c[1]; 
Value g_62493 = ({ const Value t133578[] = {Value(((num(P16_62491) * num(P16_62491)) * 2.0))}; construct(global(NM(544), SITE(90824)), t133578, uint32_t(1)); });
{ double i_62494 = 0.0;
for (; ({ double t133580 = i_62494; (t133580 < ((num(P16_62491) * num(P16_62491)) * 2.0)); }); (i_62494 = (i_62494 + 1.0))) {
(void)({ double t133583 = i_62494; ({ const Value t133582 = ({ const Value t133581[] = {seed2_62492, P16_62491, Value(i_62494)}; call(G.hash_260, undefined, t133581, uint32_t(3)); }); put(g_62493, Value(t133583), t133582); t133582; }); });
} }
return Value(function(w9918, "", 2, {P16_62491, g_62493}, 2));
}
// med 49941
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62607 = c[0]; Value seed2_62608 = c[1]; Value r_62609 = c[2]; 
Value l_62610 = Value(array()); double foot8_62611 = 0.07; double n3_62612 = (2.0 + double(i32((num(call(r_62609, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_62613 = double(i32((num(call(r_62609, undefined, nullptr, uint32_t(0))) * n3_62612)) | i32(0.0));
(void)({ const Value t133737[] = {l_62610, r_62609, Value((num(W9_62607) * 0.08)), Value((num(W9_62607) * 0.92)), Value(foot8_62611), ({ const Value t133738[] = {Value(0.12), Value(0.2)}; call(r_62609, undefined, t133738, uint32_t(2)); }), Value((std::ceil((num(W9_62607) * 6.0)) + 3.0))}; call(G.bank2_1661, undefined, t133737, uint32_t(7)); });
{ double i_62614 = 0.0;
for (; (i_62614 < n3_62612); (i_62614 = (i_62614 + 1.0))) {
{
double at15_62615 = (num(W9_62607) * (0.17 + ((0.66 * num(({ double t133741 = i_62614; add(Value(t133741), ({ const Value t133740[] = {Value(0.15), Value(0.85)}; call(r_62609, undefined, t133740, uint32_t(2)); })); }))) / n3_62612))); Value t_62616 = ((i_62614 == top3_62613) ? ({ const Value t133742[] = {Value(0.54), Value(0.69)}; call(r_62609, undefined, t133742, uint32_t(2)); }) : ({ const Value t133743[] = {Value(0.25), Value(0.5)}; call(r_62609, undefined, t133743, uint32_t(2)); })); double wa_62617 = ({ double t133745 = ((num(W9_62607) * num(({ const Value t133744[] = {Value(0.13), Value(0.24)}; call(r_62609, undefined, t133744, uint32_t(2)); }))) * std::sqrt((2.6 / n3_62612))); double t133746 = (num(W9_62607) * 0.28); Jmin(Jmin(t133745, t133746), (num(t_62616) * 2.2)); });
(void)({ Value t133751 = ({ const Value t133747[] = {W9_62607, Value(at15_62615), Value(wa_62617)}; call(G.within3_1660, undefined, t133747, uint32_t(3)); }); Value t133752 = ({ const Value t133748[] = {Value(1.4), Value(2.3)}; call(r_62609, undefined, t133748, uint32_t(2)); }); Value t133753 = ({ const Value t133749[] = {Value((-0.25)), Value(0.04)}; call(r_62609, undefined, t133749, uint32_t(2)); }); f1797(l_62610, r_62609, t133751, Value(foot8_62611), t_62616, wa_62617, t133752, t133753, ({ const Value t133750[] = {Value((-0.05)), Value(0.08)}; call(r_62609, undefined, t133750, uint32_t(2)); })); });
}
} }
return listed({l_62610, made(SHAPE(1588), {Value(3.0), Value(6.0), Value(foot8_62611), Value(1.15)}), made(SHAPE(1587), {Value(foot8_62611), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 50057
Value w9942(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62709 = c.fn->held_()[0]; const Value ph_62707 = c.fn->held_()[1]; const double cx_62713 = num(c.fn->held_()[2]); const double rx_62714 = num(c.fn->held_()[3]); const Value tilt2_62710 = c.fn->held_()[4]; const Value hi_62715 = c.fn->held_()[5]; const Value lo_62716 = c.fn->held_()[6]; const Value lay3_62711 = c.fn->held_()[7]; const bool cap4_62712 = truthy(c.fn->held_()[8]); const double off3_62717 = num(c.fn->held_()[9]);  Value x_62718 = c[0]; Value y_62719 = c[1]; 
Value m3_62720 = ({ const Value t133910[] = {add(Value((num(x_62718) * 0.13)), s2_62709), Value(({ double t133911 = (num(y_62719) * 0.22); (t133911 + (num(ph_62707) * 0.008)); }))}; call(G.fb_1651, undefined, t133910, uint32_t(2)); }); Value f3_62721 = ({ const Value t133912[] = {add(Value((num(x_62718) * 0.3)), s2_62709), Value(({ double t133913 = (num(y_62719) * 1.5); (t133913 + (num(ph_62707) * 0.01)); }))}; call(G.fb_1651, undefined, t133912, uint32_t(2)); }); Value fine_62722 = ({ const Value t133914[] = {add(Value((num(x_62718) * 0.8)), s2_62709), Value((num(y_62719) * 3.2))}; call(G.fb_1651, undefined, t133914, uint32_t(2)); });
double X_62723 = ((num(x_62718) - cx_62713) / rx_62714); double Y_62724 = ({ double t133916 = ({ double t133915 = (num(y_62719) - 0.42); (t133915 - (num(tilt2_62710) * (num(x_62718) - cx_62713))); }); (t133916 - (0.07 * num(m3_62720))); });
double w1_62725 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_62723), 1.9))), 0.75); double top3_62726 = ({ double t133917 = (num(hi_62715) * w1_62725); (t133917 + (0.012 * num(f3_62721))); }); double low9_62727 = ({ double t133918 = ((-num(lo_62716)) * w1_62725); (t133918 * (0.8 + (0.5 * num(m3_62720)))); }); double step4_62728 = (0.5 + (0.5 * std::sin((({ double t133919 = ((Y_62724 * num(lay3_62711)) * 6.28); (t133919 + (3.0 * num(m3_62720))); }) + ((1.2 * X_62723) * X_62723)))));
double a2_62729 = ({ double t133924 = ({ Value t133922 = ({ const Value t133920[] = {Value(Y_62724), Value(((low9_62727 - 0.075) - (0.05 * num(f3_62721)))), Value(((low9_62727 + 0.11) + (0.06 * step4_62728)))}; call(G.ease_259, undefined, t133920, uint32_t(3)); }); (num(t133922) * (1.0 - num(({ const Value t133921[] = {Value(Y_62724), Value((top3_62726 - 0.035)), Value((top3_62726 + 0.012))}; call(G.ease_259, undefined, t133921, uint32_t(3)); })))); }); (t133924 * num(({ const Value t133923[] = {Value(w1_62725), Value(0.02), Value(0.32)}; call(G.ease_259, undefined, t133923, uint32_t(3)); }))); }); Value t_62730 = ({ const Value t133925[] = {Value(((Y_62724 - low9_62727) / Jmax(0.02, (top3_62726 - low9_62727))))}; call(G.clamp4_256, undefined, t133925, uint32_t(1)); }); Value h4_62731 = Value(({ double t133927 = ((0.22 * std::sqrt(num(({ const Value t133926[] = {Value((num(t_62730) * (1.6 - num(t_62730))))}; call(G.clamp4_256, undefined, t133926, uint32_t(1)); })))) * w1_62725); (t133927 + ((0.012 * step4_62728) * (1.0 - num(t_62730)))); })); Value o_62732 = Value(({ double t133931 = ({ double t133930 = (0.62 * (1.0 - num(({ const Value t133928[] = {t_62730, Value(0.08), Value(0.72)}; call(G.ease_259, undefined, t133928, uint32_t(3)); })))); (t133930 + ((0.16 * (step4_62728 - 0.5)) * (1.0 - num(({ const Value t133929[] = {t_62730, Value(0.35), Value(0.85)}; call(G.ease_259, undefined, t133929, uint32_t(3)); }))))); }); (t133931 + (0.1 * num(fine_62722))); }));
if (cap4_62712) {
{
double X2_62733 = (((num(x_62718) - cx_62713) - off3_62717) / (rx_62714 * 0.62)); double w2_62734 = Jpow(Jmax(0.0, (1.0 - (X2_62733 * X2_62733))), 0.8); Value t2_62735 = ({ Value t133932 = add(hi_62715, Value((0.11 * w2_62734))); add(t133932, Value((0.01 * num(f3_62721)))); }); double l2_62736 = (num(add(hi_62715, Value(0.012))) - (0.05 * w2_62734)); double e_62737 = (({ double t133937 = ({ Value t133935 = ({ const Value t133933[] = {Value(Y_62724), Value((l2_62736 - 0.03)), Value((l2_62736 + 0.05))}; call(G.ease_259, undefined, t133933, uint32_t(3)); }); (num(t133935) * (1.0 - num(({ const Value t133934[] = {Value(Y_62724), Value((num(t2_62735) - 0.03)), add(t2_62735, Value(0.012))}; call(G.ease_259, undefined, t133934, uint32_t(3)); })))); }); (t133937 * num(({ const Value t133936[] = {Value(w2_62734), Value(0.03), Value(0.4)}; call(G.ease_259, undefined, t133936, uint32_t(3)); }))); }) * 0.9);
if ((e_62737 > 0.004)) {
{
(void)(a2_62729 = (1.0 - ((1.0 - a2_62729) * (1.0 - e_62737))));
(void)(h4_62731 = ({ const Value t133938[] = {h4_62731, Value((0.2 + (0.3 * (Y_62724 - l2_62736)))), Value(e_62737)}; call(G.mix3_257, undefined, t133938, uint32_t(3)); }));
(void)(o_62732 = ({ const Value t133939[] = {o_62732, Value((0.32 * (1.0 - num(({ const Value t133940[] = {Value(Y_62724), Value(l2_62736), t2_62735}; call(G.ease_259, undefined, t133940, uint32_t(3)); }))))), Value(e_62737)}; call(G.mix3_257, undefined, t133939, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1653 = Value(({ double t133941 = a2_62729; (t133941 * (0.96 + (0.1 * num(fine_62722)))); })));
(void)(G.H2_1654 = h4_62731);
(void)(G.O_1655 = ({ const Value t133942[] = {o_62732}; call(G.clamp4_256, undefined, t133942, uint32_t(1)); }));
return undefined;
}
// function 52982
Value w10125(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63791 = c.fn->held_()[0]; const Value e_63797 = c.fn->held_()[1];   
return ({ const Value t136961 = self; ({ const Value t136962[] = {K_63791, e_63797}; invoke(t136961, NM(1084), SITE(93161), t136962, uint32_t(2)); }); });
}
// side7 53152
Value f10144(double d_63925, double k_63926, Value hs_63911, double m3_63898, Value K_63888, Value q2_63889, Value time_63895, Value z_63897, double slim4_63904, double H6_63900, double tip2_63903, Value G17_63899) { if (missing(k_63926)) k_63926 = 1.0; 
return ({ const Value t137318 = hs_63911; ({ const Value t137319[] = {Value(function(w10145, "", 1, {Value(d_63925), Value(k_63926), Value(m3_63898), K_63888, q2_63889, time_63895, z_63897, Value(slim4_63904), Value(H6_63900), Value(tip2_63903), G17_63899}, 2))}; invoke(t137318, NM(16), SITE(93479), t137319, uint32_t(1)); }); });
}
// can 54756
Value w10276(const Call& c) { (void)c;     Value p_65098 = c[0]; Value t139492 = c[1]; if (t139492.undef()) t139492 = TX(7208); Value c2_65099 = t139492; 
(void)({ const Value t139493 = p_65098; ({ const Value t139494[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_65099, Value(1.0), Value(0.01)}; invoke(t139493, NM(165), SITE(95185), t139494, uint32_t(7)); }); });
(void)({ const Value t139495 = p_65098; ({ const Value t139496[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1764), Value(0.0)}; invoke(t139495, NM(165), SITE(95186), t139496, uint32_t(6)); }); });
return undefined;
}
// rest 55034
Value w10321(const Call& c) { (void)c;      
return Value(0.0);
}
// tower2 63038
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_66440 = c[0]; Value P16_66441 = c[1]; Value a2_66442 = c[2]; Value w_66443 = c[3]; Value h4_66444 = c[4]; Value s2_66445 = c[5]; Value t142296 = c[6]; if (t142296.undef()) t142296 = G.PALE2_2056; Value col_66446 = t142296; Value t142297 = c[7]; if (t142297.undef()) t142297 = Value((-14.0)); Value low9_66447 = t142297; 
double n3_66448 = 9.0; Value L3_66449 = Value(array()); Value R_2_66450 = Value(array());
{ double e_66455 = 0.0;
for (; (e_66455 <= n3_66448); (e_66455 = (e_66455 + 1.0))) {
{
double u_66456 = (e_66455 / n3_66448); double t_66457 = (1.0 - (0.42 * Jpow(u_66456, 1.6)));
(void)({ const Value t142299 = L3_66449; ({ const Value t142300[] = {listed({Value((num(a2_66442) - (num(w_66443) * ((0.5 * t_66457) + (0.07 * (num(({ const Value t142301[] = {s2_66445, Value(e_66455)}; call(G.hash_260, undefined, t142301, uint32_t(2)); })) - 0.4)))))), Value((num(h4_66444) * u_66456))})}; invoke(t142299, NM(2), SITE(96882), t142300, uint32_t(1)); }); });
(void)({ const Value t142302 = R_2_66450; ({ const Value t142303[] = {listed({add(a2_66442, Value((num(w_66443) * ((0.5 * t_66457) + (0.07 * (num(({ const Value t142304[] = {s2_66445, Value(e_66455), Value(1.0)}; call(G.hash_260, undefined, t142304, uint32_t(3)); })) - 0.4)))))), Value((num(h4_66444) * u_66456))})}; invoke(t142302, NM(2), SITE(96883), t142303, uint32_t(1)); }); });
}
} }
Value top3_66451 = listed({listed({Value((num(a2_66442) - (num(w_66443) * 0.2))), Value((num(h4_66444) * 1.03))}), listed({Value((num(a2_66442) - (num(w_66443) * 0.06))), Value((num(h4_66444) * (1.06 + (0.06 * num(({ const Value t142305[] = {s2_66445, Value(7.0)}; call(G.hash_260, undefined, t142305, uint32_t(2)); }))))))}), listed({add(a2_66442, Value((num(w_66443) * 0.08))), Value((num(h4_66444) * 1.02))}), listed({add(a2_66442, Value((num(w_66443) * 0.2))), Value((num(h4_66444) * 1.045))})});
(void)({ const Value t142306 = P16_66441; ({ const Value t142307[] = {({ Arr* t142308 = array(5); t142308->push(listed({Value((num(a2_66442) - (num(w_66443) * 0.62))), low9_66447})); spread(t142308, L3_66449); spread(t142308, top3_66451); spread(t142308, ({ const Value t142309 = R_2_66450; invoke(t142309, NM(228), SITE(96884), nullptr, uint32_t(0)); })); t142308->push(listed({add(a2_66442, Value((num(w_66443) * 0.64))), low9_66447})); Value{t142308}; }), ({ const Value t142310 = K_66440; ({ const Value t142311[] = {col_66446, Value(0.22)}; invoke(t142310, NM(315), SITE(96885), t142311, uint32_t(2)); }); })}; invoke(t142306, NM(280), SITE(96886), t142307, uint32_t(2)); }); });
(void)({ const Value t142312 = P16_66441; ({ const Value t142313[] = {({ Arr* t142314 = array(5); t142314->push(listed({add(a2_66442, Value((num(w_66443) * 0.06))), Value((num(h4_66444) * 1.02))})); spread(t142314, ({ const Value t142315 = R_2_66450; ({ const Value t142316[] = {Value(function(w10560, "", 1, {}, 2))}; invoke(t142315, NM(16), SITE(96887), t142316, uint32_t(1)); }); })); t142314->push(listed({add(a2_66442, Value((num(w_66443) * 0.64))), low9_66447})); t142314->push(listed({add(a2_66442, Value((num(w_66443) * 0.1))), low9_66447})); t142314->push(listed({add(a2_66442, Value((num(w_66443) * 0.16))), Value((num(h4_66444) * 0.4))})); Value{t142314}; }), Value(0.2)}; invoke(t142312, NM(285), SITE(96888), t142313, uint32_t(2)); }); });
Value q2_66452 = Value(array());
{ double e_66460 = 1.0;
for (; (e_66460 < 8.0); (e_66460 = (e_66460 + 1.0))) {
{
double u_66461 = (e_66460 / 8.0); double k_66462 = (0.4 * (1.0 - (0.4 * u_66461)));
(void)({ const Value t142318 = q2_66452; ({ const Value t142319[] = {listed({listed({Value((num(a2_66442) - (num(w_66443) * k_66462))), Value((num(h4_66444) * u_66461))}), listed({Value((num(a2_66442) - ((num(w_66443) * k_66462) * 0.2))), Value((num(h4_66444) * (u_66461 + 0.012)))}), listed({add(a2_66442, Value(({ double t142321 = (num(w_66443) * k_66462); (t142321 * num(({ const Value t142320[] = {s2_66445, Value(e_66460), Value(3.0)}; call(G.hash_260, undefined, t142320, uint32_t(3)); }))); }))), Value((num(h4_66444) * (u_66461 - 0.01)))})})}; invoke(t142318, NM(2), SITE(96889), t142319, uint32_t(1)); }); });
}
} }
(void)({ const Value t142322 = P16_66441; ({ const Value t142323[] = {q2_66452, ({ const Value t142324 = K_66440; ({ const Value t142325[] = {(less(get(K_66440, NM(363), SITE(96890)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t142324, NM(268), SITE(96891), t142325, uint32_t(2)); }); }), Value(0.9)}; invoke(t142322, NM(281), SITE(96892), t142323, uint32_t(3)); }); });
Value v_66453 = Value(array());
{ double e_66463 = 0.0;
for (; (e_66463 < 5.0); (e_66463 = (e_66463 + 1.0))) {
{
Value x_66464 = add(a2_66442, Value(((num(w_66443) * (num(({ const Value t142327[] = {s2_66445, Value(e_66463), Value(5.0)}; call(G.hash_260, undefined, t142327, uint32_t(3)); })) - 0.5)) * 0.7))); double y_66465 = (num(h4_66444) * (0.35 + (0.55 * num(({ const Value t142328[] = {s2_66445, Value(e_66463), Value(6.0)}; call(G.hash_260, undefined, t142328, uint32_t(3)); })))));
(void)({ const Value t142329 = v_66453; ({ const Value t142330[] = {listed({listed({x_66464, Value(y_66465)}), listed({add(x_66464, Value((num(w_66443) * 0.03))), Value((y_66465 - (num(h4_66444) * 0.16)))}), listed({Value((num(x_66464) - (num(w_66443) * 0.01))), Value((y_66465 - (num(h4_66444) * 0.3)))})})}; invoke(t142329, NM(2), SITE(96893), t142330, uint32_t(1)); }); });
}
} }
(void)({ const Value t142331 = P16_66441; ({ const Value t142332[] = {v_66453, ({ const Value t142333 = K_66440; ({ const Value t142334[] = {G.BLACK2_480, Value(0.3)}; invoke(t142333, NM(268), SITE(96894), t142334, uint32_t(2)); }); }), Value(0.8)}; invoke(t142331, NM(281), SITE(96895), t142332, uint32_t(3)); }); });
Value f3_66454 = ({ const Value t142335 = get(get(K_66440, NM(198), SITE(96896)), NM(782), SITE(96897)); truthy(t142335) ? t142335 : Value(0.0); });
if (less(f3_66454, Value(0.05), 1)) {
{
(void)({ const Value t142336 = P16_66441; ({ const Value t142337[] = {({ Arr* t142338 = array(5); t142338->push(listed({Value((num(a2_66442) - (num(w_66443) * 0.5))), Value((num(h4_66444) * 0.2))})); spread(t142338, ({ const Value t142339 = L3_66449; ({ const Value t142340[] = {Value(2.0)}; invoke(t142339, NM(237), SITE(96898), t142340, uint32_t(1)); }); })); spread(t142338, top3_66451); t142338->push(listed({add(a2_66442, Value((num(w_66443) * 0.3))), Value((num(h4_66444) * 0.9))})); t142338->push(listed({add(a2_66442, Value((num(w_66443) * 0.1))), Value((num(h4_66444) * 0.2))})); Value{t142338}; })}; invoke(t142336, NM(279), SITE(96899), t142337, uint32_t(1)); }); });
(void)({ Value t142344 = get(K_66440, NM(167), SITE(96901)); ({ const Value t142343 = ({ const Value t142341 = K_66440; ({ const Value t142342[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_66454)))}; invoke(t142341, NM(268), SITE(96900), t142342, uint32_t(2)); }); }); set(t142344, NM(27), t142343, SITE(96902)); t142343; }); });
(void)({ const Value t142345 = get(K_66440, NM(167), SITE(96903)); invoke(t142345, NM(188), SITE(96904), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// matAt2 63806
Value w10614(const Call& c) { (void)c;     Value K_66911 = c[0]; Value z_66912 = c[1]; 
const Value t143706 = K_66911; needObject(t143706); Value css12_66913 = get(t143706, NM(268), SITE(97739)); Value mixc17_66914 = get(t143706, NM(269), SITE(97740)); Value L3_66915 = get(t143706, NM(198), SITE(97741)); double dark5_66916 = (0.5 * (1.0 - num(get(L3_66915, NM(298), SITE(97742))))); Value mat5_66917 = Value(function(w10615, "mat5", 1, {css12_66913, mixc17_66914, K_66911, z_66912, L3_66915, Value(dark5_66916)}, 2));
(void)({ const Value t143707 = Value(function(w10616, "", 1, {K_66911, mat5_66917, css12_66913, mixc17_66914, z_66912, L3_66915, Value(dark5_66916)}, 2)); set(mat5_66917, NM(297), t143707, SITE(97743)); t143707; });
return mat5_66917;
}
// r 63811
Value w10618(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_66924 = c.fn->held_()[0];  Value n3_66925 = c[0]; 
return ({ const Value t143735[] = {seed2_66924, n3_66925}; call(G.hash_260, undefined, t143735, uint32_t(2)); });
}
// has 64346
Value w10699(const Call& c) { (void)c;     Value R5_67301 = c[0]; 
return get(R5_67301, NM(1903), SITE(98291));
}
// function 65118
Value w10779(const Call& c) { (void)c;     Value a2_67610 = c[0]; 
return listed({listed({a2_67610, Value(0.0)}), listed({a2_67610, Value(1.05)})});
}
// dusk2 66112
Value w10883(const Call& c) { Globals& G = *now_; (void)c;     Value K_68034 = c[0]; 
double e_68035 = (num(get(get(get(K_68034, NM(352), SITE(99121)), NM(297), SITE(99122)), NM(355), SITE(99123))) / 0.01745);
return Value(({ double t146005 = ({ Value t146004 = ({ const Value t146002[] = {Value(e_68035), Value((-2.5)), Value(1.0)}; call(G.ease_259, undefined, t146002, uint32_t(3)); }); (num(t146004) * (1.0 - num(({ const Value t146003[] = {Value(e_68035), Value(5.0), Value(13.0)}; call(G.ease_259, undefined, t146003, uint32_t(3)); })))); }); (t146005 * (1.0 - (num(get(get(K_68034, NM(158), SITE(99124)), NM(213), SITE(99125))) * 0.8))); }));
}
// function 67653
Value w11026(const Call& c) { (void)c;   const double lean5_68876 = num(c.fn->held_()[0]); const double y_68883 = num(c.fn->held_()[1]);  const Value t148507 = listOf(c[0]); Value a2_68884 = element(t148507, 0.0); Value b_68885 = element(t148507, 1.0); 
return listed({add(a2_68884, Value((lean5_68876 * y_68883))), b_68885});
}
// palmtree 67688
Value w11035(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t148538[] = {Value(6.0), G.palmtree_2257}; call(G.set5_2251, undefined, t148538, uint32_t(2)); });
}
// dusk4 69218
Value w11111(const Call& c) { (void)c;     Value e_69137 = c[0]; 
return Value(less(get(e_69137, NM(230), SITE(100942)), Value(0.45), 1));
}
// block3 69471
Value w11134(const Call& c) { Globals& G = *now_; (void)c;     Value K_69225 = c[0]; Value P16_69226 = c[1]; Value a2_69227 = c[2]; Value b_69228 = c[3]; Value w_69229 = c[4]; Value h4_69230 = c[5]; Value s2_69231 = c[6]; Value t149022 = c[7]; if (t149022.undef()) t149022 = G.GRANITE2_2339; Value q2_69232 = t149022; 
double n3_69233 = 26.0; Value l_69234 = Value(array()); double sun_69235 = ({ Value t149024 = ({ const Value t149023[] = {K_69225}; call(G.sunSide_2210, undefined, t149023, uint32_t(1)); }); (num(t149024) * num(get(P16_69226, NM(152), SITE(101027)))); });
{ double e_69236 = 0.0;
for (; (e_69236 < n3_69233); (e_69236 = (e_69236 + 1.0))) {
{
double t_69237 = ({ double t149026 = (e_69236 / n3_69233); (t149026 * G.TAU7_477); }); double u_69238 = std::cos(t_69237); double v_69239 = std::sin(t_69237); double k_69240 = (({ double t149028 = ({ double t149027 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_69237)), s2_69231))))); (t149027 + (0.04 * std::sin(((3.0 * t_69237) + (num(s2_69231) * 1.7))))); }); (t149028 + (0.02 * std::sin(((5.0 * t_69237) + (num(s2_69231) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_69238), 1.35) + Jpow(std::fabs(v_69239), 1.35)), 0.01), 0.5));
(void)({ const Value t149029 = l_69234; ({ const Value t149030[] = {listed({add(a2_69227, Value((((u_69238 * num(w_69229)) / 2.0) * k_69240))), Value(({ Value t149032 = add(b_69228, Value((num(h4_69230) * 0.05))); Jmax(num(t149032), num(({ Value t149031 = add(b_69228, Value((num(h4_69230) / 2.0))); add(t149031, Value((((v_69239 * num(h4_69230)) / 2.0) * k_69240))); }))); }))})}; invoke(t149029, NM(2), SITE(101028), t149030, uint32_t(1)); }); });
}
} }
(void)({ const Value t149033 = P16_69226; ({ const Value t149034[] = {l_69234, ({ const Value t149035 = K_69225; ({ const Value t149036[] = {q2_69232, Value(0.25)}; invoke(t149035, NM(315), SITE(101029), t149036, uint32_t(2)); }); })}; invoke(t149033, NM(280), SITE(101030), t149034, uint32_t(2)); }); });
(void)({ const Value t149037[] = {K_69225, P16_69226, l_69234, listed({listed({Value((num(a2_69227) - ((sun_69235 * num(w_69229)) * 0.06))), add(b_69228, Value((num(h4_69230) * 1.04)))}), listed({Value((num(a2_69227) - ((sun_69235 * num(w_69229)) * 0.7))), add(b_69228, Value((num(h4_69230) * 1.04)))}), listed({Value((num(a2_69227) - ((sun_69235 * num(w_69229)) * 0.7))), b_69228}), listed({add(a2_69227, Value(((sun_69235 * num(w_69229)) * 0.3))), b_69228}), listed({Value((num(a2_69227) - ((sun_69235 * num(w_69229)) * 0.1))), add(b_69228, Value((num(h4_69230) * 0.3)))})}), Value(0.2)}; call(G.shade3_2349, undefined, t149037, uint32_t(5)); });
if (((num(get(P16_69226, NM(270), SITE(101031))) * num(w_69229)) > 26.0)) {
(void)({ const Value t149038 = P16_69226; ({ const Value t149039[] = {listed({listed({listed({add(a2_69227, Value((num(w_69229) * ((0.3 * num(({ const Value t149040[] = {s2_69231, Value(30.0)}; call(G.hash_260, undefined, t149040, uint32_t(2)); }))) - 0.2)))), add(b_69228, Value((num(h4_69230) * 0.95)))}), listed({add(a2_69227, Value((num(w_69229) * ((0.2 * num(({ const Value t149041[] = {s2_69231, Value(31.0)}; call(G.hash_260, undefined, t149041, uint32_t(2)); }))) - 0.1)))), add(b_69228, Value((num(h4_69230) * 0.55)))}), listed({add(a2_69227, Value((num(w_69229) * ((0.3 * num(({ const Value t149042[] = {s2_69231, Value(32.0)}; call(G.hash_260, undefined, t149042, uint32_t(2)); }))) - 0.1)))), add(b_69228, Value((num(h4_69230) * 0.2)))})})}), ({ const Value t149043 = K_69225; ({ const Value t149044[] = {get(get(K_69225, NM(198), SITE(101032)), NM(79), SITE(101033)), Value(0.4)}; invoke(t149043, NM(268), SITE(101034), t149044, uint32_t(2)); }); }), Value(0.8)}; invoke(t149038, NM(281), SITE(101035), t149039, uint32_t(3)); }); });
}
return undefined;
}
// function 69522
Value w11142(const Call& c) { (void)c;   const Value R5_69285 = c.fn->held_()[0];  Value p_69289 = c[0]; 
return ({ Arr* t149149 = array(1); spread(t149149, p_69289); const Value t149149r = call(R5_69285, undefined, t149149->a, uint32_t(t149149->n)); keep(t149149); t149149r; });
}
// function 70232
Value w11207(const Call& c) { (void)c;   const Value K_69698 = c.fn->held_()[0]; const Value P16_69701 = c.fn->held_()[1];  const Value t150391 = listOf(c[0]); Value a2_69717 = element(t150391, 0.0); Value b_69718 = element(t150391, 1.0); Value e_69719 = c[1]; 
return ({ const Value t150392 = get(K_69698, NM(167), SITE(101832)); const Value t150393 = element(t150392, (truthy(e_69719) ? TX(134) : TX(135))); ({ const Value t150394[] = {({ const Value t150395 = P16_69701; ({ const Value t150396[] = {a2_69717}; invoke(t150395, NM(122), SITE(101833), t150396, uint32_t(1)); }); }), ({ const Value t150397 = P16_69701; ({ const Value t150398[] = {b_69718}; invoke(t150397, NM(276), SITE(101834), t150398, uint32_t(1)); }); })}; call(t150393, t150392, t150394, uint32_t(2)); }); });
}
// shorehouses 70438
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_69830 = c[0]; Value i_69831 = c[1]; Value T5_69832 = c[2]; 
Value o_69833 = ({ const Value t150731[] = {K_69830, i_69831, T5_69832, Value(16.0)}; call(G.across_2058, undefined, t150731, uint32_t(4)); });
if (!truthy(o_69833)) {
return undefined;
}
Value P16_69834 = ({ const Value t150732[] = {K_69830, get(o_69833, NM(566), SITE(102055)), made(SHAPE(850), {Value(Jmax(1.0, (0.9 / num(get(get(o_69833, NM(566), SITE(102056)), NM(270), SITE(102057))))))})}; call(G.kit3_2336, undefined, t150732, uint32_t(3)); });
{ double e_69835 = 0.0;
for (; (e_69835 < 13.0); (e_69835 = (e_69835 + 1.0))) {
(void)({ const Value t150734 = P16_69834; ({ const Value t150735[] = {Value(((-70.0) + (e_69835 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t150736[] = {get(i_69831, NM(144), SITE(102058)), Value(e_69835), Value(8.0)}; call(G.hash_260, undefined, t150736, uint32_t(3)); }))))), TX(137), Value(e_69835)}; invoke(t150734, NM(296), SITE(102059), t150735, uint32_t(5)); }); });
} }
{ double e_69836 = 0.0;
for (; (e_69836 < 4.0); (e_69836 = (e_69836 + 1.0))) {
{
double a2_69837 = ({ double t150739 = ((-58.0) + (e_69836 * 32.0)); (t150739 + (8.0 * num(({ const Value t150738[] = {get(i_69831, NM(144), SITE(102060)), Value(e_69836)}; call(G.hash_260, undefined, t150738, uint32_t(2)); })))); }); double w_69838 = (13.0 + (6.0 * num(({ const Value t150740[] = {get(i_69831, NM(144), SITE(102061)), Value(e_69836), Value(1.0)}; call(G.hash_260, undefined, t150740, uint32_t(3)); })))); Value q2_69839 = ({ Value t150742 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t150742, Jmod(num(({ double t150741 = e_69836; add(Value(t150741), get(i_69831, NM(144), SITE(102062))); })), 4.0)); });
(void)({ const Value t150743 = P16_69834; ({ const Value t150744[] = {Value(a2_69837), Value((-1.0)), Value(w_69838), Value(6.4), Value((w_69838 * 0.36)), q2_69839, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t150743, NM(288), SITE(102063), t150744, uint32_t(8)); }); });
(void)({ const Value t150745 = P16_69834; ({ const Value t150746[] = {listed({listed({Value((a2_69837 + (w_69838 * 0.3))), Value(0.0)}), listed({Value((a2_69837 + (w_69838 * 0.3))), Value(6.0)}), listed({Value((a2_69837 + (w_69838 / 2.0))), Value((6.0 + (w_69838 * 0.2)))}), listed({Value((a2_69837 + (w_69838 * 0.7))), Value(6.0)}), listed({Value((a2_69837 + (w_69838 * 0.7))), Value(0.0)})}), ({ const Value t150747 = K_69830; ({ const Value t150748[] = {({ const Value t150749 = K_69830; ({ const Value t150750[] = {({ const Value t150751 = get(K_69830, NM(198), SITE(102064)); ({ const Value t150752[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t150751, NM(302), SITE(102065), t150752, uint32_t(1)); }); }), G.WARM4_479, Value((0.8 * num(({ const Value t150753 = get(K_69830, NM(198), SITE(102066)); ({ const Value t150754[] = {({ const Value t150755[] = {get(i_69831, NM(144), SITE(102067)), Value(e_69836), Value(5.0)}; call(G.hash_260, undefined, t150755, uint32_t(3)); }), ({ const Value t150756[] = {get(i_69831, NM(144), SITE(102068)), Value(e_69836), Value(6.0)}; call(G.hash_260, undefined, t150756, uint32_t(3)); })}; invoke(t150753, NM(304), SITE(102069), t150754, uint32_t(2)); }); }))))}; invoke(t150749, NM(269), SITE(102070), t150750, uint32_t(3)); }); })}; invoke(t150747, NM(268), SITE(102071), t150748, uint32_t(1)); }); })}; invoke(t150745, NM(280), SITE(102072), t150746, uint32_t(2)); }); });
(void)({ const Value t150757 = P16_69834; ({ const Value t150758[] = {Value((a2_69837 + (w_69838 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150757, NM(84), SITE(102073), t150758, uint32_t(5)); }); });
(void)({ const Value t150759 = P16_69834; ({ const Value t150760[] = {Value(((a2_69837 + (w_69838 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t150759, NM(84), SITE(102074), t150760, uint32_t(5)); }); });
}
} }
(void)({ const Value t150761[] = {K_69830, P16_69834, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_490, undefined, t150761, uint32_t(6)); });
return undefined;
}
// movieset 71272
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value K_70406 = c[0]; Value q2_70407 = c[1]; Value T5_70408 = c[2]; 
Value P16_70409 = f140(K_70406, T5_70408, undefined);
(void)({ const Value t152176 = P16_70409; ({ const Value t152177[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t152176, NM(281), SITE(102948), t152177, uint32_t(3)); }); });
double u_70410 = ((-3.6) + (1.8 * std::sin((num(get(K_70406, NM(161), SITE(102949))) * 0.25))));
(void)({ const Value t152178 = P16_70409; ({ const Value t152179[] = {Value((u_70410 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t152178, NM(84), SITE(102950), t152179, uint32_t(5)); }); });
(void)({ const Value t152180 = P16_70409; ({ const Value t152181[] = {listed({listed({listed({Value(u_70410), Value(0.4)}), listed({Value(u_70410), Value(1.3)})})}), get(P16_70409, NM(274), SITE(102951)), Value(1.4)}; invoke(t152180, NM(281), SITE(102952), t152181, uint32_t(3)); }); });
(void)({ const Value t152182 = P16_70409; ({ const Value t152183[] = {Value((u_70410 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t152182, NM(84), SITE(102953), t152183, uint32_t(5)); }); });
(void)({ const Value t152184 = P16_70409; ({ const Value t152185[] = {Value((u_70410 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t152184, NM(267), SITE(102954), t152185, uint32_t(4)); }); });
(void)({ const Value t152186 = P16_70409; ({ const Value t152187[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P16_70409, NM(274), SITE(102955)), Value(1.0)}; invoke(t152186, NM(281), SITE(102956), t152187, uint32_t(3)); }); });
(void)({ const Value t152188 = P16_70409; ({ const Value t152189[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t152188, NM(280), SITE(102957), t152189, uint32_t(2)); }); });
(void)({ const Value t152190 = P16_70409; ({ const Value t152191[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t152190, NM(84), SITE(102958), t152191, uint32_t(5)); }); });
(void)({ const Value t152192[] = {K_70406, q2_70407, Value((u_70410 - 0.8)), made(SHAPE(1705), {TX(968), Value(1.0), Value(1.0)})}; call(G.one4_2362, undefined, t152192, uint32_t(4)); });
(void)({ const Value t152193[] = {K_70406, q2_70407, Value((-7.4)), made(SHAPE(1705), {TX(1214), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2362, undefined, t152193, uint32_t(5)); });
(void)({ const Value t152194[] = {K_70406, q2_70407, Value(4.4), made(SHAPE(1729), {TX(88), Value((-1.0)), Value(2.0), TX(7978), TX(1330)}), Value(2.0)}; call(G.one4_2362, undefined, t152194, uint32_t(5)); });
(void)({ const Value t152195[] = {K_70406, q2_70407, Value(1.6), made(SHAPE(4), {TX(1308), Value(1.0)}), Value(3.0)}; call(G.one4_2362, undefined, t152195, uint32_t(5)); });
(void)({ const Value t152196 = K_70406; ({ const Value t152197[] = {TX(2038), add(get(q2_70407, NM(78), SITE(102959)), Value(8.6)), get(q2_70407, NM(146), SITE(102960)), made(SHAPE(1730), {Value((-1.0)), TX(1506), TX(2041), Value((num(get(K_70406, NM(161), SITE(102961))) * 2.0))})}; invoke(t152196, NM(1090), SITE(102962), t152197, uint32_t(4)); }); });
return undefined;
}
// hardhats 71851
Value w11390(const Call& c) { Globals& G = *now_; (void)c;     Value K_70746 = c[0]; Value q2_70747 = c[1]; Value T5_70748 = c[2]; 
(void)({ const Value t153026[] = {K_70746, q2_70747, Value((-4.4)), TX(1631), Value(5.6), TX(2189)}; call(G.lying2_2367, undefined, t153026, uint32_t(6)); });
{ double e_70749 = 0.0;
for (; (e_70749 < 4.0); (e_70749 = (e_70749 + 1.0))) {
(void)({ const Value t153028[] = {K_70746, q2_70747, Value((0.4 + (e_70749 * 1.1))), made(SHAPE(1760), {Value((truthy(double(i32(e_70749) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t153029 = listed({TX(8033), TX(7942), TX(8030), TX(8033)}); element(t153029, e_70749); }), ({ Value t153030 = listed({TX(8030), TX(8031)}); element(t153030, double(i32(e_70749) & i32(1.0))); }), ((e_70749 == 1.0) ? TX(966) : ({ 0.0; undefined; })), ((e_70749 == 3.0) ? TX(86) : ({ 0.0; undefined; }))}), Value(e_70749)}; call(G.one4_2362, undefined, t153028, uint32_t(5)); });
} }
return undefined;
}
// canalpalace 72464
Value w11454(const Call& c) { Globals& G = *now_; (void)c;     Value K_71145 = c[0]; Value i_71146 = c[1]; Value T5_71147 = c[2]; 
Value P16_71148 = ({ const Value t154076[] = {K_71145, T5_71147}; call(G.kit4_2378, undefined, t154076, uint32_t(2)); }); Value d_71149 = get(get(K_71145, NM(198), SITE(104113)), NM(230), SITE(104114)); Value W9_71150 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R5_71151 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t154077 = P16_71148; ({ const Value t154078[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t154077, NM(84), SITE(104115), t154078, uint32_t(5)); }); });
(void)({ const Value t154079 = P16_71148; ({ const Value t154080[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_71146, NM(144), SITE(104116))}; invoke(t154079, NM(289), SITE(104117), t154080, uint32_t(9)); }); });
(void)({ const Value t154081 = P16_71148; ({ const Value t154082[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t154081, NM(84), SITE(104118), t154082, uint32_t(5)); }); });
(void)({ const Value t154083[] = {K_71145, P16_71148, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2383, undefined, t154083, uint32_t(5)); });
(void)({ const Value t154084 = P16_71148; ({ const Value t154085[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R5_71151}; invoke(t154084, NM(84), SITE(104119), t154085, uint32_t(5)); }); });
(void)({ const Value t154086 = P16_71148; ({ const Value t154087[] = {({ const Value t154088 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t154089[] = {Value(function(w11455, "", 1, {}, 2))}; invoke(t154088, NM(16), SITE(104120), t154089, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t154086, NM(281), SITE(104121), t154087, uint32_t(3)); }); });
(void)({ const Value t154090 = P16_71148; ({ const Value t154091[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W9_71150}; invoke(t154090, NM(84), SITE(104122), t154091, uint32_t(5)); }); });
{ double e_71156 = 0.0;
for (; (e_71156 < 4.0); (e_71156 = (e_71156 + 1.0))) {
(void)({ const Value t154093 = P16_71148; ({ const Value t154094[] = {listed({listed({Value((37.0 + (e_71156 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_71156 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_71156 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_71156 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_71156 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t154093, NM(280), SITE(104123), t154094, uint32_t(3)); }); });
} }
(void)({ const Value t154095 = P16_71148; ({ const Value t154096[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W9_71150}; invoke(t154095, NM(84), SITE(104124), t154096, uint32_t(5)); }); });
(void)({ const Value t154097 = P16_71148; ({ const Value t154098[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t154099 = P16_71148; ({ const Value t154100[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t154099, NM(284), SITE(104125), t154100, uint32_t(1)); }); })}; invoke(t154097, NM(280), SITE(104126), t154098, uint32_t(2)); }); });
(void)({ const Value t154101[] = {K_71145, P16_71148, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2383, undefined, t154101, uint32_t(5)); });
(void)({ const Value t154102 = P16_71148; ({ const Value t154103[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W9_71150}; invoke(t154102, NM(84), SITE(104127), t154103, uint32_t(5)); }); });
(void)({ const Value t154104 = P16_71148; ({ const Value t154105[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t154104, NM(84), SITE(104128), t154105, uint32_t(5)); }); });
{ double e_71157 = 0.0;
for (; (e_71157 < 13.0); (e_71157 = (e_71157 + 1.0))) {
{
double a2_71158 = ((-32.6) + (e_71157 * 4.7));
(void)({ const Value t154107 = P16_71148; ({ const Value t154108[] = {listed({listed({Value(a2_71158), Value(1.0)}), listed({Value(a2_71158), Value(5.4)}), listed({Value((a2_71158 + 1.7)), Value(7.6)}), listed({Value((a2_71158 + 3.4)), Value(5.4)}), listed({Value((a2_71158 + 3.4)), Value(1.0)})}), ({ const Value t154109 = K_71145; ({ const Value t154110[] = {({ const Value t154111 = K_71145; ({ const Value t154112[] = {({ const Value t154113 = get(K_71145, NM(198), SITE(104129)); ({ const Value t154114[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t154113, NM(302), SITE(104130), t154114, uint32_t(1)); }); }), G.WARM4_479, Value((0.74 * num(({ const Value t154115 = get(K_71145, NM(198), SITE(104131)); ({ const Value t154116[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t154115, NM(81), SITE(104132), t154116, uint32_t(4)); }); }))))}; invoke(t154111, NM(269), SITE(104133), t154112, uint32_t(3)); }); })}; invoke(t154109, NM(268), SITE(104134), t154110, uint32_t(1)); }); }), Value(false)}; invoke(t154107, NM(280), SITE(104135), t154108, uint32_t(3)); }); });
if (truthy(Jmod(e_71157, 2.0))) {
(void)({ const Value t154117 = P16_71148; ({ const Value t154118[] = {listed({listed({Value((a2_71158 + 0.4)), Value(11.0)}), listed({Value((a2_71158 + 0.4)), Value(14.4)}), listed({Value((a2_71158 + 1.7)), Value(16.4)}), listed({Value((a2_71158 + 3.0)), Value(14.4)}), listed({Value((a2_71158 + 3.0)), Value(11.0)})}), ({ const Value t154119 = K_71145; ({ const Value t154120[] = {({ const Value t154121 = K_71145; ({ const Value t154122[] = {({ const Value t154123 = get(K_71145, NM(198), SITE(104136)); ({ const Value t154124[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t154123, NM(302), SITE(104137), t154124, uint32_t(1)); }); }), G.WARM4_479, Value((0.6 * num(({ const Value t154125 = get(K_71145, NM(198), SITE(104138)); ({ const Value t154126[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t154125, NM(81), SITE(104139), t154126, uint32_t(4)); }); }))))}; invoke(t154121, NM(269), SITE(104140), t154122, uint32_t(3)); }); })}; invoke(t154119, NM(268), SITE(104141), t154120, uint32_t(1)); }); })}; invoke(t154117, NM(280), SITE(104142), t154118, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t154127 = P16_71148; ({ const Value t154128[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t154127, NM(281), SITE(104143), t154128, uint32_t(3)); }); });
{ double e_71159 = 0.0;
for (; (e_71159 < 21.0); (e_71159 = (e_71159 + 1.0))) {
(void)({ const Value t154130 = P16_71148; ({ const Value t154131[] = {listed({listed({Value(((-34.0) + (e_71159 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_71159 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_71159 * 3.0))), Value(19.0)})}), W9_71150, Value(false)}; invoke(t154130, NM(280), SITE(104144), t154131, uint32_t(3)); }); });
} }
(void)({ const Value t154132[] = {K_71145, P16_71148, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2383, undefined, t154132, uint32_t(5)); });
(void)({ const Value t154133[] = {K_71145, P16_71148, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2388, undefined, t154133, uint32_t(5)); });
(void)({ const Value t154134 = P16_71148; ({ const Value t154135[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W9_71150}; invoke(t154134, NM(280), SITE(104145), t154135, uint32_t(2)); }); });
(void)({ const Value t154136 = P16_71148; ({ const Value t154137[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W9_71150}; invoke(t154136, NM(84), SITE(104146), t154137, uint32_t(5)); }); });
{ double e_71160 = 0.0;
for (; (e_71160 < 3.0); (e_71160 = (e_71160 + 1.0))) {
(void)({ const Value t154139 = P16_71148; ({ const Value t154140[] = {listed({listed({Value((8.8 + (e_71160 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_71160 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_71160 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_71160 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_71160 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t154139, NM(280), SITE(104147), t154140, uint32_t(3)); }); });
} }
(void)({ const Value t154141 = P16_71148; ({ const Value t154142[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t154143 = P16_71148; ({ const Value t154144[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t154143, NM(284), SITE(104148), t154144, uint32_t(1)); }); })}; invoke(t154141, NM(280), SITE(104149), t154142, uint32_t(2)); }); });
{ double e_71161 = 0.0;
for (; (e_71161 < 8.0); (e_71161 = (e_71161 + 1.0))) {
(void)({ const Value t154146 = P16_71148; ({ const Value t154147[] = {listed({listed({listed({Value(((-46.0) + (e_71161 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_71161 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_71161) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t154146, NM(281), SITE(104150), t154147, uint32_t(3)); }); });
} }
Value g_71152 = ({ const Value t154148[] = {K_71145, Value(30.0), Value(0.8), Value((num(({ const Value t154149 = T5_71147; ({ const Value t154150[] = {Value(4.0)}; invoke(t154149, NM(165), SITE(104151), t154150, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t154148, uint32_t(4)); }); double x_71153 = ((-8.0) + (num(get(g_71152, NM(7), SITE(104152))) * 0.8)); Value s2_71154 = ({ const Value t154151 = get(g_71152, NM(152), SITE(104153)); truthy(t154151) ? t154151 : Value(1.0); });
(void)({ const Value t154152 = P16_71148; ({ const Value t154153[] = {listed({listed({Value((x_71153 - (5.6 * num(s2_71154)))), Value(2.0)}), listed({Value((x_71153 - (5.0 * num(s2_71154)))), Value(0.9)}), listed({Value((x_71153 + (4.6 * num(s2_71154)))), Value(0.9)}), listed({Value((x_71153 + (5.8 * num(s2_71154)))), Value(2.6)}), listed({Value((x_71153 + (5.2 * num(s2_71154)))), Value(1.5)}), listed({Value((x_71153 - (4.6 * num(s2_71154)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t154152, NM(280), SITE(104154), t154153, uint32_t(2)); }); });
if (truthy(({ const bool t154155 = less(get(P16_71148, NM(270), SITE(104155)), Value(1.6), 1); !t154155 ? Value(t154155) : ({ const Value t154154[] = {K_71145}; call(G.day8_2379, undefined, t154154, uint32_t(1)); }); }))) {
{
(void)({ const Value t154156 = K_71145; ({ const Value t154157[] = {({ Value t154159 = get(i_71146, NM(78), SITE(104156)); add(t154159, Value(({ double t154158 = (x_71153 - (4.2 * num(s2_71154))); (t154158 * num(get(P16_71148, NM(152), SITE(104157)))); }))); }), Value((num(get(i_71146, NM(146), SITE(104158))) - 1.0)), made(SHAPE(1731), {s2_71154, TX(8001), TX(8056), Value(2.0), TX(6769)})}; invoke(t154156, NM(164), SITE(104159), t154157, uint32_t(3)); }); });
}
}
(void)({ const Value t154160[] = {K_71145, i_71146, Value((num(get(i_71146, NM(146), SITE(104160))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(235), {Value(1.0), TX(967)})}), listed({Value((-28.0)), made(SHAPE(231), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(231), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1347), {Value(1.0), TX(1308)})})})}; call(G.people4_2381, undefined, t154160, uint32_t(4)); });
for (Walk t154161(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t154161.next();) { Value a2_71162 = t154161.now();
(void)({ const Value t154162[] = {P16_71148, a2_71162, Value(0.0), Value(11.0), Value(double(i32(num(a2_71162)) & i32(15.0)))}; call(G.palm2_2062, undefined, t154162, uint32_t(5)); });
}
return undefined;
}
// species 73236
Value w11500(const Call& c) { (void)c;     Value r_71430 = c[0]; 
return (less(r_71430, Value(0.66), 0) ? listed({TX(1929), Value(0.4), Value(1.1)}) : (less(r_71430, Value(0.84), 0) ? listed({TX(7890), Value(2.0), Value(4.4)}) : listed({TX(142), Value(0.6), Value(2.2)})));
}
// aloe 73658
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71640 = c[0]; 
double T5_71642 = (0.24 + (0.3 * num(f11539(1.0, s2_71640)))); Value L3_71643 = Value(array()); Value W9_71644 = Value(array()); double n3_71645 = 11.0;
{ double i_71647 = 0.0;
for (; (i_71647 < n3_71645); (i_71647 = (i_71647 + 1.0))) {
{
double a2_71648 = ((-1.7) + ((3.4 * i_71647) / (n3_71645 - 1.0))); double r_71649 = (0.36 + (0.06 * num(f11539((3.0 + i_71647), s2_71640)))); double x_71650 = (std::sin(a2_71648) * r_71649); double y_71651 = (T5_71642 + ((std::cos(a2_71648) * r_71649) * 0.8));
(void)({ const Value t155081 = L3_71643; ({ const Value t155082[] = {listed({listed({Value((-0.03)), Value((T5_71642 - 0.02))}), listed({Value((x_71650 * 0.55)), Value(((T5_71642 + ((y_71651 - T5_71642) * 0.55)) + 0.05))}), listed({Value(x_71650), Value((y_71651 + 0.03))}), listed({Value((x_71650 * 0.6)), Value(((T5_71642 + ((y_71651 - T5_71642) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T5_71642 - 0.02))})})}; invoke(t155081, NM(2), SITE(104634), t155082, uint32_t(1)); }); });
}
} }
(void)({ const Value t155083 = L3_71643; ({ const Value t155084[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T5_71642 * 0.8))}), listed({Value((-0.05)), Value(T5_71642)}), listed({Value(0.05), Value(T5_71642)}), listed({Value(0.09), Value((T5_71642 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t155083, NM(2), SITE(104635), t155084, uint32_t(1)); }); });
{ double i_71652 = 0.0;
for (; (i_71652 < 3.0); (i_71652 = (i_71652 + 1.0))) {
{
double x_71653 = ((i_71652 - 1.0) * 0.13);
(void)({ const Value t155086 = W9_71644; ({ const Value t155087[] = {({ const Value t155088[] = {Value((x_71653 * 0.3)), Value((T5_71642 + 0.1)), Value(x_71653), Value((0.74 + (0.06 * num(f11539((30.0 + i_71652), s2_71640))))), Value(0.008)}; call(G.stick2_2413, undefined, t155088, uint32_t(5)); }), listed({listed({Value((x_71653 - 0.035)), Value((0.72 + (0.06 * num(f11539((30.0 + i_71652), s2_71640)))))}), listed({Value((x_71653 - 0.02)), Value((0.96 + (0.04 * num(f11539((40.0 + i_71652), s2_71640)))))}), listed({Value((x_71653 + 0.02)), Value((0.96 + (0.04 * num(f11539((40.0 + i_71652), s2_71640)))))}), listed({Value((x_71653 + 0.035)), Value((0.72 + (0.06 * num(f11539((30.0 + i_71652), s2_71640)))))})})}; invoke(t155086, NM(2), SITE(104636), t155087, uint32_t(2)); }); });
}
} }
return ({ const Value t155089[] = {L3_71643, W9_71644}; call(G.many2_2412, undefined, t155089, uint32_t(2)); });
}
// mango 73697
Value w11554(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155121[] = {Value(5.0), Value(function(w11555, "", 1, {}, 2))}; call(G.set6_2411, undefined, t155121, uint32_t(2)); });
}
// sees 73977
Value w11587(const Call& c) { (void)c;     Value K_71777 = c[0]; Value X_71778 = c[1]; Value z_71779 = c[2]; 
Value x_71780 = ({ const Value t155286 = K_71777; ({ const Value t155287[] = {X_71778, z_71779}; invoke(t155286, NM(328), SITE(104713), t155287, uint32_t(2)); }); });
return Value((less(x_71780, Value((num(get(get(K_71777, NM(84), SITE(104714)), NM(7), SITE(104715))) - 60.0)), 1) && less(x_71780, add(get(K_71777, NM(332), SITE(104716)), Value(60.0)), 0)));
}
// barber 74440
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value K_72176 = c[0]; Value q2_72177 = c[1]; Value T5_72178 = c[2]; 
Value P16_72179 = ({ const Value t156258[] = {K_72176, q2_72177, T5_72178}; call(G.straight2_2455, undefined, t156258, uint32_t(3)); });
(void)({ const Value t156259 = P16_72179; ({ const Value t156260[] = {Value((-1.5)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t156261 = T5_72178; ({ const Value t156262[] = {listed({Value(70.0), Value(128.0), Value(146.0)})}; invoke(t156261, NM(188), SITE(105325), t156262, uint32_t(1)); }); })}; invoke(t156259, NM(84), SITE(105326), t156260, uint32_t(5)); }); });
(void)({ const Value t156263 = P16_72179; ({ const Value t156264[] = {listed({listed({Value((-1.8)), Value(2.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(1.6), Value(2.8)}), listed({Value(1.9), Value(2.5)})}), ({ const Value t156265 = T5_72178; ({ const Value t156266[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t156265, NM(188), SITE(105327), t156266, uint32_t(1)); }); })}; invoke(t156263, NM(280), SITE(105328), t156264, uint32_t(2)); }); });
(void)({ const Value t156267 = P16_72179; ({ const Value t156268[] = {Value((-0.9)), Value(0.0), Value(1.5), Value(1.95), ({ const Value t156269 = T5_72178; ({ const Value t156270[] = {listed({Value(44.0), Value(42.0), Value(44.0)})}; invoke(t156269, NM(188), SITE(105329), t156270, uint32_t(1)); }); })}; invoke(t156267, NM(84), SITE(105330), t156268, uint32_t(5)); }); });
(void)({ const Value t156271 = P16_72179; ({ const Value t156272[] = {TX(8150), Value(0.0), Value(2.08), Value(0.34), ({ const Value t156273 = K_72176; ({ const Value t156274[] = {G.WHITE11_2443, Value(0.9)}; invoke(t156273, NM(268), SITE(105331), t156274, uint32_t(2)); }); })}; invoke(t156271, NM(39), SITE(105332), t156272, uint32_t(5)); }); });
(void)({ const Value t156275 = K_72176; ({ const Value t156276[] = {Value((num(get(q2_72177, NM(78), SITE(105333))) - 0.2)), get(q2_72177, NM(146), SITE(105334)), ({ Obj* t156277 = object(4); copyInto(t156277, ({ const Value t156278 = K_72176; ({ const Value t156279[] = {get(q2_72177, NM(148), SITE(105335))}; invoke(t156278, NM(384), SITE(105336), t156279, uint32_t(1)); }); })); t156277->put(NM(151), TX(1214)); t156277->put(NM(722), TX(1392)); t156277->put(NM(101), TX(8151)); Value{t156277}; })}; invoke(t156275, NM(164), SITE(105337), t156276, uint32_t(3)); }); });
(void)({ const Value t156280 = K_72176; ({ const Value t156281[] = {add(get(q2_72177, NM(78), SITE(105338)), Value(0.5)), Value((num(get(q2_72177, NM(146), SITE(105339))) - 0.1)), ({ Obj* t156282 = object(3); copyInto(t156282, ({ const Value t156283 = K_72176; ({ const Value t156284[] = {add(get(q2_72177, NM(148), SITE(105340)), Value(1.0))}; invoke(t156283, NM(384), SITE(105341), t156284, uint32_t(1)); }); })); t156282->put(NM(151), TX(968)); t156282->put(NM(152), Value((-1.0))); Value{t156282}; })}; invoke(t156280, NM(164), SITE(105342), t156281, uint32_t(3)); }); });
(void)({ const Value t156285 = P16_72179; ({ const Value t156286[] = {Value(1.05), Value(1.4), Value(0.24), ({ const Value t156287 = T5_72178; ({ const Value t156288[] = {listed({Value(226.0), Value(196.0), Value(150.0)})}; invoke(t156287, NM(188), SITE(105343), t156288, uint32_t(1)); }); }), Value(true)}; invoke(t156285, NM(267), SITE(105344), t156286, uint32_t(5)); }); });
(void)({ const Value t156289 = P16_72179; ({ const Value t156290[] = {listed({listed({Value(0.84), Value(1.42)}), listed({Value(0.9), Value(1.66)}), listed({Value(1.2), Value(1.66)}), listed({Value(1.26), Value(1.42)})}), ({ const Value t156291 = T5_72178; ({ const Value t156292[] = {listed({Value(38.0), Value(32.0), Value(30.0)})}; invoke(t156291, NM(188), SITE(105345), t156292, uint32_t(1)); }); })}; invoke(t156289, NM(280), SITE(105346), t156290, uint32_t(2)); }); });
return undefined;
}
// function 74921
Value w11733(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_72482 = c.fn->held_()[0]; const double x_72486 = num(c.fn->held_()[1]); const double R5_72487 = num(c.fn->held_()[2]); const Value K_72479 = c.fn->held_()[3];   
return ({ const Value t157207 = P16_72482; ({ const Value t157208[] = {listed({listed({Value((x_72486 - (R5_72487 * 0.1))), Value((R5_72487 * 0.8))}), listed({Value((x_72486 - (R5_72487 * 0.05))), Value((R5_72487 * 1.69))}), listed({Value((x_72486 + (R5_72487 * 0.15))), Value((R5_72487 * 1.68))}), listed({Value((x_72486 + (R5_72487 * 0.1))), Value((R5_72487 * 0.8))})}), ({ const Value t157209 = K_72479; ({ const Value t157210[] = {G.BLACK9_2445, Value(0.9)}; invoke(t157209, NM(268), SITE(105959), t157210, uint32_t(2)); }); }), Value(false)}; invoke(t157207, NM(280), SITE(105960), t157208, uint32_t(3)); }); });
}
// ferry 74993
Value w11740(const Call& c) { Globals& G = *now_; (void)c;     Value K_72536 = c[0]; Value i_72537 = c[1]; Value T5_72538 = c[2]; 
if (!truthy(({ const Value t157371[] = {K_72536, i_72537, Value((-230.0)), Value(230.0)}; call(G.wide2_2476, undefined, t157371, uint32_t(4)); }))) {
return undefined;
}
double t_72539 = Jmod(num(({ double t157374 = (num(get(K_72536, NM(161), SITE(106089))) / 130.0); add(Value(t157374), ({ const Value t157372 = T5_72538; ({ const Value t157373[] = {Value(1.0)}; invoke(t157372, NM(165), SITE(106090), t157373, uint32_t(1)); }); })); })), 2.0); Value u_72540 = ({ const Value t157375[] = {Value(((t_72539 < 1.0) ? t_72539 : (2.0 - t_72539))), Value(0.06), Value(0.94)}; call(G.ease_259, undefined, t157375, uint32_t(3)); }); double a2_72541 = ((num(u_72540) - 0.5) * 380.0); Value y_72542 = ({ const Value t157376 = K_72536; ({ const Value t157377[] = {Value(G.RIVER2_2484), get(i_72537, NM(146), SITE(106091))}; invoke(t157376, NM(329), SITE(106092), t157377, uint32_t(2)); }); }); Value P16_72543 = ({ const Value t157378[] = {K_72536, ({ const Value t157379 = K_72536; ({ const Value t157380[] = {add(get(i_72537, NM(78), SITE(106093)), Value(a2_72541)), get(i_72537, NM(146), SITE(106094))}; invoke(t157379, NM(328), SITE(106095), t157380, uint32_t(2)); }); }), y_72542, get(T5_72538, NM(270), SITE(106096)), get(T5_72538, NM(49), SITE(106097))}; call(G.pen4_2184, undefined, t157378, uint32_t(5)); });
(void)({ const Value t157381[] = {K_72536, ({ const Value t157382 = P16_72543; ({ const Value t157383[] = {Value(0.0)}; invoke(t157382, NM(122), SITE(106098), t157383, uint32_t(1)); }); }), add(y_72542, Value(2.0)), Value((10.0 * num(get(T5_72538, NM(270), SITE(106099))))), Value(3.0)}; call(G.ripple_2482, undefined, t157381, uint32_t(5)); });
(void)({ const Value t157384 = P16_72543; ({ const Value t157385[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t157386 = T5_72538; ({ const Value t157387[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t157386, NM(275), SITE(106100), t157387, uint32_t(1)); }); })}; invoke(t157384, NM(280), SITE(106101), t157385, uint32_t(2)); }); });
for (Walk t157388(listed({listed({TX(1399), Value((-4.6)), TX(7918)}), listed({TX(1634), Value(2.2), TX(8144)})})); t157388.next();) { const Value t157389 = listOf(t157388.now()); Value k_72544 = element(t157389, 0.0); Value x_72545 = element(t157389, 1.0); Value c2_72546 = element(t157389, 2.0);
(void)({ const Value t157390 = K_72536; ({ const Value t157391[] = {made(SHAPE(1814), {k_72544, add(add(get(i_72537, NM(78), SITE(106102)), Value(a2_72541)), x_72545), Value(1.0), Value(0.0), Value(5.0), c2_72546, Value(0.0), Value(1.0), Value(true), (equal(k_72544, TX(1399)) ? TX(8148) : TX(8145))}), get(i_72537, NM(146), SITE(106103)), Value(function(w11741, "", 0, {}, 2))}; invoke(t157390, NM(1515), SITE(106104), t157391, uint32_t(3)); }); });
}
(void)({ const Value t157392 = P16_72543; ({ const Value t157393[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t157394 = T5_72538; ({ const Value t157395[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t157394, NM(275), SITE(106105), t157395, uint32_t(1)); }); })}; invoke(t157392, NM(84), SITE(106106), t157393, uint32_t(5)); }); });
(void)({ const Value t157396 = P16_72543; ({ const Value t157397[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t157398 = T5_72538; ({ const Value t157399[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t157398, NM(275), SITE(106107), t157399, uint32_t(1)); }); })}; invoke(t157396, NM(84), SITE(106108), t157397, uint32_t(5)); }); });
(void)({ const Value t157400 = P16_72543; ({ const Value t157401[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t157402 = K_72536; ({ const Value t157403[] = {G.WARM12_2444, Value((0.85 * num(({ const Value t157404[] = {K_72536, get(i_72537, NM(144), SITE(106109))}; call(G.lamp4_2439, undefined, t157404, uint32_t(2)); }))))}; invoke(t157402, NM(268), SITE(106110), t157403, uint32_t(2)); }); }), Value(false)}; invoke(t157400, NM(84), SITE(106111), t157401, uint32_t(6)); }); });
(void)({ const Value t157405 = P16_72543; ({ const Value t157406[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T5_72538, NM(49), SITE(106112)), Value(0.9)}; invoke(t157405, NM(281), SITE(106113), t157406, uint32_t(3)); }); });
return undefined;
}
// near6 76554
Value w11890(const Call& c) { (void)c;     Value K_73168 = c[0]; 
return Value(function(w11891, "", 1, {K_73168}, 2));
}
// foot4 77511
Value w11963(const Call& c) { (void)c;     Value K_73496 = c[0]; Value X_73497 = c[1]; Value z_73498 = c[2]; 
return listed({({ const Value t159934 = K_73496; ({ const Value t159935[] = {X_73497, z_73498}; invoke(t159934, NM(328), SITE(107616), t159935, uint32_t(2)); }); }), ({ Value t159942 = ({ const Value t159936 = K_73496; ({ const Value t159937[] = {(less(z_73498, Value(52.0), 0) ? ({ const Value t159938 = get(K_73496, NM(157), SITE(107617)); ({ const Value t159939[] = {X_73497}; invoke(t159938, NM(42), SITE(107618), t159939, uint32_t(1)); }); }) : ({ const Value t159940 = get(K_73496, NM(79), SITE(107619)); ({ const Value t159941[] = {X_73497, z_73498}; invoke(t159940, NM(54), SITE(107620), t159941, uint32_t(2)); }); })), z_73498}; invoke(t159936, NM(329), SITE(107621), t159937, uint32_t(2)); }); }); add(t159942, Value((less(z_73498, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t159943 = get(K_73496, NM(208), SITE(107622)); (num(t159943) / num(add(z_73498, get(K_73496, NM(319), SITE(107623))))); }))});
}
// function 79864
Value w12101(const Call& c) { (void)c;   const Value K_74657 = c.fn->held_()[0];  Value q2_74660 = c[0]; 
return Value(((equal(get(q2_74660, NM(57), SITE(109808)), TX(79)) && ({ double t163214 = (num(get(q2_74660, NM(78), SITE(109809))) - 700.0); less(Value(t163214), get(K_74657, NM(78), SITE(109810)), 0); })) && ({ Value t163215 = add(get(q2_74660, NM(76), SITE(109811)), Value(700.0)); less(t163215, get(K_74657, NM(78), SITE(109812)), 1); })));
}
// function 80459
Value w12155(const Call& c) { (void)c;   Box* a2_75106 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_75108 = num(c.fn->held_()[1]); const double up6_75109 = num(c.fn->held_()[2]);  Value __75113 = c[0]; Value e_75114 = c[1]; 
return listed({listed({({ Value t164697 = add(a2_75106->v, Value(0.3)); add(t164697, Value(((num(e_75114) * (w_75108 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t164698 = add(a2_75106->v, Value(0.3)); add(t164698, Value(((num(e_75114) * (w_75108 - 0.6)) / 5.0))); }), Value(up6_75109)})});
}
// cyclos 80571
Value w12166(const Call& c) { Globals& G = *now_; (void)c;     Value K_75186 = c[0]; Value q2_75187 = c[1]; Value T5_75188 = c[2]; 
Value f3_75189 = get(T5_75188, NM(188), SITE(110795)); bool ride6_75190 = less(({ const Value t164908 = T5_75188; ({ const Value t164909[] = {Value(1.0)}; invoke(t164908, NM(165), SITE(110796), t164909, uint32_t(1)); }); }), Value(0.5), 0); double n3_75191 = (ride6_75190 ? 2.0 : 3.0);
{ double j_75192 = 0.0;
for (; (j_75192 < n3_75191); (j_75192 = (j_75192 + 1.0))) {
{
double dir_75193 = (less(({ const Value t164911 = T5_75188; ({ const Value t164912[] = {Value(2.0)}; invoke(t164911, NM(165), SITE(110797), t164912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75194 = (ride6_75190 ? (Jmod((Jmod(({ double t164916 = ({ double t164913 = (num(get(K_75186, NM(161), SITE(110798))) * 1.9); (t164913 + (j_75192 * 5.0)); }); (t164916 + (num(({ const Value t164914 = T5_75188; ({ const Value t164915[] = {Value(3.0)}; invoke(t164914, NM(165), SITE(110799), t164915, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_75192 * 2.7) - 3.0)); Value X_75195 = add(get(q2_75187, NM(78), SITE(110800)), Value((dir_75193 * u_75194))); const Value t164918 = listOf(({ const Value t164917[] = {K_75186, X_75195, get(q2_75187, NM(146), SITE(110801))}; call(G.foot4_2579, undefined, t164917, uint32_t(3)); })); Value x_75196 = element(t164918, 0.0); Value y_75197 = element(t164918, 1.0); Value m3_75198 = element(t164918, 2.0); Value P16_75199 = ({ const Value t164919[] = {K_75186, x_75196, y_75197, m3_75198, get(T5_75188, NM(274), SITE(110802)), Value(dir_75193)}; call(G.pen5_2532, undefined, t164919, uint32_t(6)); }); Value a2_75200 = get(get(K_75186, NM(167), SITE(110803)), NM(30), SITE(110804));
if (ride6_75190) {
(void)({ Value t164922 = get(K_75186, NM(167), SITE(110805)); ({ const double t164921 = (num(a2_75200) * num(({ const Value t164920[] = {Value(std::fabs(u_75194)), Value(36.0), Value(31.0)}; call(G.ease_259, undefined, t164920, uint32_t(3)); }))); set(t164922, NM(30), Value(t164921), SITE(110806)); t164921; }); });
}
(void)({ const double t164923 = 0.9; set(get(K_75186, NM(167), SITE(110807)), NM(189), Value(t164923), SITE(110808)); t164923; });
for (Walk t164924(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t164924.next();) { const Value t164925 = listOf(t164924.now()); Value b_75202 = element(t164925, 0.0); Value R5_75203 = element(t164925, 1.0);
{
(void)({ const Value t164926 = P16_75199; ({ const Value t164927[] = {b_75202, R5_75203, R5_75203, null, Value(true)}; invoke(t164926, NM(267), SITE(110809), t164927, uint32_t(5)); }); });
if (less(m3_75198, Value(7.0), 1)) {
{ double e_75204 = 0.0;
for (; (e_75204 < 3.0); (e_75204 = (e_75204 + 1.0))) {
{
double g_75205 = ({ double t164930 = (({ double t164929 = e_75204; (t164929 * G.TAU41_2603); }) / 6.0); (t164930 + (ride6_75190 ? (u_75194 / num(R5_75203)) : 0.0)); });
(void)({ const Value t164931 = P16_75199; ({ const Value t164932[] = {listed({listed({listed({Value((num(b_75202) - (std::cos(g_75205) * num(R5_75203)))), Value((num(R5_75203) - (std::sin(g_75205) * num(R5_75203))))}), listed({add(b_75202, Value((std::cos(g_75205) * num(R5_75203)))), add(R5_75203, Value((std::sin(g_75205) * num(R5_75203))))})})}), ({ const Value t164933 = K_75186; ({ const Value t164934[] = {get(K_75186, NM(49), SITE(110810)), Value(0.4)}; invoke(t164933, NM(268), SITE(110811), t164934, uint32_t(2)); }); }), Value(0.5)}; invoke(t164931, NM(281), SITE(110812), t164932, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t164935 = P16_75199; ({ const Value t164936[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t164937[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_75189, undefined, t164937, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_75198))))}; invoke(t164935, NM(281), SITE(110813), t164936, uint32_t(3)); }); });
(void)({ const Value t164938 = P16_75199; ({ const Value t164939[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t164940[] = {({ Value t164942 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t164942, Jmod(double(i32(num(({ Value t164941 = get(q2_75187, NM(148), SITE(110814)); add(t164941, Value(j_75192)); }))) & i32(255.0)), 3.0)); })}; call(f3_75189, undefined, t164940, uint32_t(1)); })}; invoke(t164938, NM(518), SITE(110815), t164939, uint32_t(2)); }); });
(void)({ const Value t164943 = P16_75199; ({ const Value t164944[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t164945[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_75189, undefined, t164945, uint32_t(1)); })}; invoke(t164943, NM(518), SITE(110816), t164944, uint32_t(2)); }); });
if ((ride6_75190 || (j_75192 == 0.0))) {
{
(void)({ const Value t164946 = P16_75199; ({ const Value t164947[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t164948[] = {({ Value t164949 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t164949, double(i32(num(get(q2_75187, NM(148), SITE(110817)))) & i32(1.0))); })}; call(f3_75189, undefined, t164948, uint32_t(1)); })}; invoke(t164946, NM(280), SITE(110818), t164947, uint32_t(2)); }); });
(void)({ const Value t164950 = P16_75199; ({ const Value t164951[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t164952[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_75189, undefined, t164952, uint32_t(1)); })}; invoke(t164950, NM(267), SITE(110819), t164951, uint32_t(4)); }); });
}
}
double s2_75201 = (ride6_75190 ? (std::sin((u_75194 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t164953 = P16_75199; ({ const Value t164954[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_75201))}), listed({Value((-0.62)), Value((0.26 + s2_75201))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_75201))}), listed({Value((-0.54)), Value((0.26 - s2_75201))})})}), ({ const Value t164955[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_75189, undefined, t164955, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_75198))))}; invoke(t164953, NM(281), SITE(110820), t164954, uint32_t(3)); }); });
(void)({ const Value t164956 = P16_75199; ({ const Value t164957[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t164958[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_75189, undefined, t164958, uint32_t(1)); })}; invoke(t164956, NM(280), SITE(110821), t164957, uint32_t(2)); }); });
(void)({ const Value t164959 = P16_75199; ({ const Value t164960[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t164961[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_75189, undefined, t164961, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_75198))))}; invoke(t164959, NM(281), SITE(110822), t164960, uint32_t(3)); }); });
if (less(m3_75198, Value(3.0), 1)) {
(void)({ const Value t164962[] = {K_75186, ({ const Value t164963 = P16_75199; ({ const Value t164964[] = {Value((-0.6))}; invoke(t164963, NM(122), SITE(110823), t164964, uint32_t(1)); }); }), y_75197, m3_75198, Value(1.84), Value(0.24)}; call(G.cone4_2577, undefined, t164962, uint32_t(6)); });
}
(void)({ const Value t164965 = P16_75199; ({ const Value t164966[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t164967[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75189, undefined, t164967, uint32_t(1)); }), Value(false)}; invoke(t164965, NM(267), SITE(110824), t164966, uint32_t(5)); }); });
(void)({ const Value t164968 = a2_75200; set(get(K_75186, NM(167), SITE(110825)), NM(30), t164968, SITE(110826)); t164968; });
}
} }
return undefined;
}
// function 81022
Value w12208(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75503 = c.fn->held_()[0];  Value j_75507 = c[0]; 
return Value(less(({ const Value t165731[] = {sd_75503, Value(2510.0), j_75507}; call(G.hash_260, undefined, t165731, uint32_t(3)); }), Value(0.9), 0));
}
// atlas 81030
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value X_75521 = c[0]; Value z_75522 = c[1]; Value base10_75523 = c[2]; Value k_75524 = c[3]; Value sd_75525 = c[4]; 
Value n3_75526 = ({ const Value t165754[] = {sd_75525, k_75524, X_75521, z_75522}; call(G.roll_2653, undefined, t165754, uint32_t(4)); }); double off3_75527 = Jmax(0.0, (num(z_75522) - 45.0)); double low9_75528 = (({ double t165760 = (num(base10_75523) - ({ double t165757 = (5.0 * num(({ const Value t165755[] = {z_75522, Value(60.0), Value(110.0)}; call(G.ease_259, undefined, t165755, uint32_t(3)); }))); (t165757 * (1.0 - num(({ const Value t165756[] = {z_75522, Value(260.0), Value(420.0)}; call(G.ease_259, undefined, t165756, uint32_t(3)); })))); })); (t165760 + ({ Value t165759 = ({ const Value t165758[] = {z_75522, Value(260.0), Value(900.0)}; call(G.ease_259, undefined, t165758, uint32_t(3)); }); (num(t165759) * (34.0 + (30.0 * num(n3_75526)))); })); }) + (Jmin(off3_75527, 4000.0) * 0.02));
if (less(z_75522, Value(3000.0), 0)) {
return Value((low9_75528 + (less(z_75522, Value(1000.0), 1) ? (60.0 * num(({ const Value t165761[] = {({ const Value t165762[] = {sd_75525, add(k_75524, Value(300.0)), Value((num(X_75521) / ((num(z_75522) * 0.1) + 200.0)))}; call(G.noise_261, undefined, t165762, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_259, undefined, t165761, uint32_t(3)); }))) : 0.0)));
}
Value a2_75529 = ({ const Value t165763[] = {sd_75525, k_75524, Value((num(X_75521) / ((num(z_75522) * 0.13) + 900.0)))}; call(G.ridge4_2654, undefined, t165763, uint32_t(3)); }); Value b_75530 = ({ const Value t165764[] = {sd_75525, add(k_75524, Value(40.0)), Value((num(X_75521) / ((num(z_75522) * 0.04) + 260.0)))}; call(G.ridge4_2654, undefined, t165764, uint32_t(3)); });
return Value((low9_75528 + ({ double t165766 = (less(z_75522, Value(7000.0), 0) ? 300.0 : (less(z_75522, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t165766 * ({ double t165765 = (0.3 + (0.55 * Jpow(num(a2_75529), 1.5))); (t165765 + ((0.2 * num(b_75530)) * num(b_75530))); })); })));
}
// dhows 81937
Value w12264(const Call& c) { Globals& G = *now_; (void)c;     Value K_75915 = c[0]; Value i_75916 = c[1]; Value T5_75917 = c[2]; 
const Value t166934 = K_75915; needObject(t166934); Value c2_75918 = get(t166934, NM(167), SITE(111980));
{ double j_75919 = 0.0;
for (; (j_75919 < 2.0); (j_75919 = (j_75919 + 1.0))) {
{
double v_75920 = (2.6 - (j_75919 * 0.6)); const Value t166941 = listOf(({ const Value t166936[] = {K_75915, ({ Value t166940 = ({ Value t166939 = get(K_75915, NM(161), SITE(111981)); add(t166939, Value((130.0 * num(({ const Value t166937 = T5_75917; ({ const Value t166938[] = {Value(91.0)}; invoke(t166937, NM(165), SITE(111982), t166938, uint32_t(1)); }); }))))); }); add(t166940, Value((j_75919 * 60.0))); }), Value(v_75920), Value(160.0), Value(14.0), Value(((j_75919 * 24.0) - 12.0))}; call(G.sail_2331, undefined, t166936, uint32_t(6)); })); Value u_75921 = element(t166941, 0.0); Value off3_75922 = element(t166941, 1.0); Value h4_75923 = element(t166941, 2.0); Value z_75924 = add(Value(({ Value t166945 = get(i_75916, NM(146), SITE(111983)); (num(t166945) * (truthy(({ Value t166943; t166943 = ({ const Value t166944 = get(K_75915, NM(159), SITE(111984)); if (t166944.none()) goto L166942; get(t166944, NM(1382), SITE(111985)); }); L166942: t166943; })) ? 1.0 : (1.0 + (0.3 * j_75919)))); })), off3_75922); Value dir_75925 = ({ const Value t166946[] = {h4_75923, Value(0.3)}; call(G.broad_2332, undefined, t166946, uint32_t(2)); }); double m3_75926 = ({ Value t166947 = get(K_75915, NM(208), SITE(111986)); (num(t166947) / num(add(z_75924, get(K_75915, NM(319), SITE(111987))))); }); Value x_75927 = ({ const Value t166948 = K_75915; ({ const Value t166949[] = {add(get(i_75916, NM(78), SITE(111988)), u_75921), z_75924}; invoke(t166948, NM(328), SITE(111989), t166949, uint32_t(2)); }); }); Value y_75928 = ({ const Value t166950 = K_75915; ({ const Value t166951[] = {Value(0.0), z_75924}; invoke(t166950, NM(329), SITE(111990), t166951, uint32_t(2)); }); }); Value P16_75929 = ({ const Value t166952[] = {K_75915, x_75927, y_75928, Value(m3_75926), get(T5_75917, NM(49), SITE(111991)), dir_75925}; call(G.pen5_2532, undefined, t166952, uint32_t(6)); }); Value g_75930 = get(c2_75918, NM(30), SITE(111992));
if ((less(x_75927, Value((num(get(get(K_75915, NM(84), SITE(111993)), NM(7), SITE(111994))) - (20.0 * m3_75926))), 0) || less(x_75927, add(get(K_75915, NM(332), SITE(111995)), Value((20.0 * m3_75926))), 1))) {
continue;
}
(void)({ const double t166953 = 0.9; set(c2_75918, NM(189), Value(t166953), SITE(111996)); t166953; });
(void)({ const Value t166954[] = {K_75915, x_75927, y_75928, Value((16.0 * m3_75926)), Value((2.0 * m3_75926)), Value(0.24)}; call(G.mirrorOf_2585, undefined, t166954, uint32_t(6)); });
(void)({ const Value t166955 = P16_75929; ({ const Value t166956[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t166957 = T5_75917; ({ const Value t166958[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t166957, NM(275), SITE(111997), t166958, uint32_t(1)); }); })}; invoke(t166955, NM(518), SITE(111998), t166956, uint32_t(2)); }); });
(void)({ const Value t166959 = P16_75929; ({ const Value t166960[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t166961 = T5_75917; ({ const Value t166962[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t166961, NM(275), SITE(111999), t166962, uint32_t(1)); }); }), Value(1.0)}; invoke(t166959, NM(281), SITE(112000), t166960, uint32_t(3)); }); });
(void)({ const Value t166963 = P16_75929; ({ const Value t166964[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t166965 = T5_75917; ({ const Value t166966[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t166965, NM(275), SITE(112001), t166966, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_75926)))}; invoke(t166963, NM(281), SITE(112002), t166964, uint32_t(3)); }); });
(void)({ const Value t166967 = P16_75929; ({ const Value t166968[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t166969 = T5_75917; ({ const Value t166970[] = {(truthy(j_75919) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t166969, NM(275), SITE(112003), t166970, uint32_t(1)); }); })}; invoke(t166967, NM(518), SITE(112004), t166968, uint32_t(2)); }); });
{ double e_75931 = 0.0;
for (; (e_75931 < 3.0); (e_75931 = (e_75931 + 1.0))) {
(void)({ const Value t166972 = P16_75929; ({ const Value t166973[] = {Value(((-4.0) + (e_75931 * 2.6))), Value(2.3), Value(0.28), ({ const Value t166974 = T5_75917; ({ const Value t166975[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t166974, NM(275), SITE(112005), t166975, uint32_t(1)); }); }), Value(false)}; invoke(t166972, NM(267), SITE(112006), t166973, uint32_t(5)); }); });
} }
if (less(get(get(K_75915, NM(198), SITE(112007)), NM(230), SITE(112008)), Value(0.01), 1)) {
(void)({ const Value t166976[] = {K_75915, P16_75929, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2645, Value(1.0), Value(5.0)}; call(G.lampRow_2588, undefined, t166976, uint32_t(6)); });
}
(void)({ const Value t166977 = g_75930; set(c2_75918, NM(30), t166977, SITE(112009)); t166977; });
}
} }
return undefined;
}
// pounding 82314
Value w12305(const Call& c) { Globals& G = *now_; (void)c;     Value K_76180 = c[0]; Value q2_76181 = c[1]; Value T5_76182 = c[2]; 
Value P16_76183 = ({ const Value t167754[] = {K_76180, get(T5_76182, NM(7), SITE(112513)), get(T5_76182, NM(8), SITE(112514)), get(T5_76182, NM(270), SITE(112515)), get(T5_76182, NM(274), SITE(112516))}; call(G.pen5_2532, undefined, t167754, uint32_t(5)); }); Value f3_76184 = get(T5_76182, NM(188), SITE(112517)); double w_76185 = (num(get(K_76180, NM(161), SITE(112518))) * 4.4);
(void)({ const Value t167755 = P16_76183; ({ const Value t167756[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t167757[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_76184, undefined, t167757, uint32_t(1)); })}; invoke(t167755, NM(280), SITE(112519), t167756, uint32_t(2)); }); });
for (Walk t167758(listed({Value((-1.0)), Value(1.0)})); t167758.next();) { Value d_76186 = t167758.now();
{
double u_76187 = ((std::sin((w_76185 + (less(d_76186, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t167759 = K_76180; ({ const Value t167760[] = {({ Value t167761 = get(q2_76181, NM(78), SITE(112520)); add(t167761, Value((num(d_76186) * 0.8))); }), get(q2_76181, NM(146), SITE(112521)), ({ Obj* t167762 = object(3); copyInto(t167762, ({ const Value t167763 = K_76180; ({ const Value t167764[] = {add(get(q2_76181, NM(148), SITE(112522)), d_76186)}; invoke(t167763, NM(384), SITE(112523), t167764, uint32_t(1)); }); })); t167762->put(NM(151), TX(968)); t167762->put(NM(152), Value((-num(d_76186)))); Value{t167762}; })}; invoke(t167759, NM(164), SITE(112524), t167760, uint32_t(3)); }); });
(void)({ const Value t167765 = P16_76183; ({ const Value t167766[] = {listed({listed({listed({Value((num(d_76186) * 0.1)), Value((0.5 + (0.5 * u_76187)))}), listed({Value((num(d_76186) * 0.26)), Value((1.9 + (0.5 * u_76187)))})})}), ({ const Value t167767[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_76184, undefined, t167767, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_76182, NM(270), SITE(112525))))))}; invoke(t167765, NM(281), SITE(112526), t167766, uint32_t(3)); }); });
Value c0_76188 = ({ const Value t167768[] = {({ Value t167769 = G.STRONG_2446; element(t167769, Jmod(double(i32(num(add(add(get(q2_76181, NM(148), SITE(112527)), d_76186), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_76184, undefined, t167768, uint32_t(1)); });
(void)({ const Value t167770 = P16_76183; ({ const Value t167771[] = {listed({listed({Value(((num(d_76186) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_76186) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_76186) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_76186) * 0.8) + 0.2)), Value(1.0)})}), c0_76188}; invoke(t167770, NM(280), SITE(112528), t167771, uint32_t(2)); }); });
}
}
(void)({ const Value t167772 = P16_76183; ({ const Value t167773[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t167774[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_76184, undefined, t167774, uint32_t(1)); })}; invoke(t167772, NM(280), SITE(112529), t167773, uint32_t(2)); }); });
{ double e_76189 = 0.0;
for (; (e_76189 < 3.0); (e_76189 = (e_76189 + 1.0))) {
(void)({ const Value t167776 = K_76180; ({ const Value t167777[] = {TX(1377), ({ Value t167778 = add(get(q2_76181, NM(78), SITE(112530)), Value(2.0)); add(t167778, Value((e_76189 * 0.7))); }), Value((num(get(q2_76181, NM(146), SITE(112531))) - 0.2)), made(SHAPE(1864), {Value((truthy(double(i32(e_76189) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t167779 = get(K_76180, NM(161), SITE(112532)); add(t167779, Value(e_76189)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t167780 = listed({TX(8290), TX(8291), TX(8140)}); element(t167780, e_76189); })})}; invoke(t167776, NM(1090), SITE(112533), t167777, uint32_t(4)); }); });
} }
return undefined;
}
// scarp 82482
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value X_76358 = c[0]; Value z_76359 = c[1]; Value base10_76360 = c[2]; Value k_76361 = c[3]; Value sd_76362 = c[4]; 
Value n3_76363 = ({ const Value t168103[] = {sd_76362, k_76361, X_76358, z_76359}; call(G.roll2_2689, undefined, t168103, uint32_t(4)); }); Value side7_76364 = ({ const Value t168104[] = {Value((num(({ const Value t168105[] = {sd_76362, Value(610.0), Value((num(X_76358) / 2300.0))}; call(G.noise_261, undefined, t168105, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t168104, uint32_t(3)); }); double off3_76365 = Jmax(0.0, (num(z_76359) - 45.0)); Value near13_76366 = ({ Value t168106 = add(base10_76360, Value((Jmin(off3_76365, 620.0) * (less(side7_76364, Value(0.0), 1) ? (0.3 * num(side7_76364)) : (0.42 * num(side7_76364)))))); add(t168106, Value(((off3_76365 * 0.06) * num(n3_76363)))); });
if (less(z_76359, Value(700.0), 0)) {
return near13_76366;
}
double r_76367 = (1.0 - std::fabs(num(({ const Value t168107[] = {sd_76362, k_76361, Value((num(X_76358) / ((num(z_76359) * 0.3) + 1500.0)))}; call(G.noise_261, undefined, t168107, uint32_t(3)); })))); double r22_76368 = (1.0 - std::fabs(num(({ const Value t168108[] = {sd_76362, add(k_76361, Value(40.0)), Value((num(X_76358) / ((num(z_76359) * 0.1) + 420.0)))}; call(G.noise_261, undefined, t168108, uint32_t(3)); })))); Value wall5_76369 = ({ const Value t168109[] = {sd_76362, add(k_76361, Value(300.0)), Value((num(X_76358) / ((num(z_76359) * 0.2) + 700.0)))}; call(G.noise_261, undefined, t168109, uint32_t(3)); }); Value top3_76370 = ({ const Value t168110[] = {Value(((760.0 + ((260.0 * r_76367) * r_76367)) + (90.0 * num(n3_76363)))), Value((((1500.0 + ((560.0 * r_76367) * r_76367)) + ((190.0 * r22_76368) * r22_76368)) + (210.0 * num(({ const Value t168111[] = {wall5_76369, Value(0.05), Value(0.13)}; call(G.ease_259, undefined, t168111, uint32_t(3)); }))))), ({ const Value t168112[] = {({ const Value t168113[] = {Value((num(({ const Value t168114[] = {sd_76362, Value(610.0), Value((num(X_76358) / (1900.0 + (num(z_76359) * 0.6))))}; call(G.noise_261, undefined, t168114, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t168113, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_259, undefined, t168112, uint32_t(3)); })}; call(G.mix3_257, undefined, t168110, uint32_t(3)); });
return ({ const Value t168115[] = {near13_76366, top3_76370, ({ const Value t168116[] = {Value(std::log(num(z_76359))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_259, undefined, t168116, uint32_t(3)); })}; call(G.mix3_257, undefined, t168115, uint32_t(3)); });
}
// day12 84236
Value w12458(const Call& c) { (void)c;     Value e_76709 = c[0]; 
return Value(less(get(e_76709, NM(230), SITE(113172)), Value(0.6), 0));
}
// speedway 86392
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value K_77533 = c[0]; Value i_77534 = c[1]; Value T5_77535 = c[2]; 
const Value t171162 = T5_77535; needObject(t171162); Value r_77536 = get(t171162, NM(165), SITE(114433)); const Value t171163 = K_77533; needObject(t171163); Value c2_77537 = get(t171163, NM(167), SITE(114434)); Value css12_77538 = get(t171163, NM(268), SITE(114435)); Value L3_77539 = get(t171163, NM(198), SITE(114436)); Value time_77540 = get(t171163, NM(161), SITE(114437)); Value P16_77541 = ({ const Value t171164[] = {K_77533, i_77534, T5_77535}; call(G.begin_2777, undefined, t171164, uint32_t(3)); }); Value q2_77542 = ({ const Value t171165 = T5_77535; ({ const Value t171166[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t171165, NM(275), SITE(114438), t171166, uint32_t(1)); }); });
(void)({ const Value t171167 = P16_77541; ({ const Value t171168[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_77542}; invoke(t171167, NM(280), SITE(114439), t171168, uint32_t(2)); }); });
Value rows4_77543 = Value(array());
{ double e_77544 = 1.0;
for (; (e_77544 < 8.0); (e_77544 = (e_77544 + 1.0))) {
(void)({ const Value t171170 = rows4_77543; ({ const Value t171171[] = {listed({listed({Value(((-92.0) - (e_77544 * 0.5))), Value((e_77544 * 3.2))}), listed({Value((92.0 + (e_77544 * 0.5))), Value((e_77544 * 3.2))})})}; invoke(t171170, NM(2), SITE(114440), t171171, uint32_t(1)); }); });
} }
(void)({ const Value t171172 = P16_77541; ({ const Value t171173[] = {rows4_77543, ({ const Value t171174[] = {get(K_77533, NM(49), SITE(114441)), Value(0.4)}; call(css12_77538, undefined, t171174, uint32_t(2)); }), Value(0.7)}; invoke(t171172, NM(281), SITE(114442), t171173, uint32_t(3)); }); });
if (less(get(P16_77541, NM(270), SITE(114443)), Value(0.4), 1)) {
{ double e_77545 = 0.0;
for (; (e_77545 < 130.0); (e_77545 = (e_77545 + 1.0))) {
{
(void)({ const Value t171179 = ({ const Value t171176 = T5_77535; ({ const Value t171177[] = {({ Value t171178 = G.SHADE_2773; element(t171178, Jmod(e_77545, 6.0)); })}; invoke(t171176, NM(275), SITE(114444), t171177, uint32_t(1)); }); }); set(c2_77537, NM(27), t171179, SITE(114445)); t171179; });
(void)({ const Value t171180 = c2_77537; ({ const Value t171181[] = {({ const Value t171182 = P16_77541; ({ const Value t171183[] = {Value(((-88.0) + (176.0 * num(({ const Value t171184[] = {Value(e_77545), Value(1.0)}; call(G.hash_260, undefined, t171184, uint32_t(2)); })))))}; invoke(t171182, NM(122), SITE(114446), t171183, uint32_t(1)); }); }), ({ const Value t171185 = P16_77541; ({ const Value t171186[] = {Value((2.0 + (21.0 * num(({ const Value t171187[] = {Value(e_77545), Value(2.0)}; call(G.hash_260, undefined, t171187, uint32_t(2)); })))))}; invoke(t171185, NM(276), SITE(114447), t171186, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t171180, NM(46), SITE(114448), t171181, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t171188 = P16_77541; ({ const Value t171189[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t171190 = T5_77535; ({ const Value t171191[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t171190, NM(275), SITE(114449), t171191, uint32_t(1)); }); })}; invoke(t171188, NM(84), SITE(114450), t171189, uint32_t(5)); }); });
(void)({ const Value t171192 = P16_77541; ({ const Value t171193[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t171194[] = {K_77533, ({ const Value t171195[] = {Value(1.0)}; call(r_77536, undefined, t171195, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2531, undefined, t171194, uint32_t(3)); }), Value(false)}; invoke(t171192, NM(84), SITE(114451), t171193, uint32_t(6)); }); });
(void)({ const Value t171196 = P16_77541; ({ const Value t171197[] = {TX(8478), Value(0.0), Value(34.0), Value(5.0), ({ const Value t171198[] = {({ const Value t171199 = K_77533; ({ const Value t171200[] = {({ const Value t171201 = L3_77539; ({ const Value t171202[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t171201, NM(302), SITE(114452), t171202, uint32_t(1)); }); }), get(L3_77539, NM(79), SITE(114453)), Value(0.05)}; invoke(t171199, NM(269), SITE(114454), t171200, uint32_t(3)); }); })}; call(css12_77538, undefined, t171198, uint32_t(1)); })}; invoke(t171196, NM(39), SITE(114455), t171197, uint32_t(5)); }); });
for (Walk t171203(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t171203.next();) { Value x_77546 = t171203.now();
{
(void)({ const Value t171204 = P16_77541; ({ const Value t171205[] = {listed({listed({listed({x_77546, Value(26.0)}), listed({x_77546, Value(48.0)})})}), ({ const Value t171206 = T5_77535; ({ const Value t171207[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t171206, NM(275), SITE(114456), t171207, uint32_t(1)); }); }), Value(1.1)}; invoke(t171204, NM(281), SITE(114457), t171205, uint32_t(3)); }); });
(void)({ const Value t171208 = P16_77541; ({ const Value t171209[] = {Value((num(x_77546) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t171210 = T5_77535; ({ const Value t171211[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t171210, NM(275), SITE(114458), t171211, uint32_t(1)); }); })}; invoke(t171208, NM(84), SITE(114459), t171209, uint32_t(5)); }); });
if (less(get(L3_77539, NM(230), SITE(114460)), Value(0.02), 1)) {
{
(void)({ const Value t171212[] = {K_77533, ({ const Value t171213 = P16_77541; ({ const Value t171214[] = {x_77546}; invoke(t171213, NM(122), SITE(114461), t171214, uint32_t(1)); }); }), ({ const Value t171215 = P16_77541; ({ const Value t171216[] = {Value(48.0)}; invoke(t171215, NM(276), SITE(114462), t171216, uint32_t(1)); }); }), Value(((40.0 * num(get(P16_77541, NM(270), SITE(114463)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_77539, NM(230), SITE(114464)))))}; call(G.glow3_2533, undefined, t171212, uint32_t(6)); });
(void)({ const Value t171218 = ({ const Value t171217[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_77539, NM(230), SITE(114465))}; call(css12_77538, undefined, t171217, uint32_t(2)); }); set(c2_77537, NM(27), t171218, SITE(114466)); t171218; });
(void)({ const Value t171219 = c2_77537; ({ const Value t171220[] = {({ const Value t171221 = P16_77541; ({ const Value t171222[] = {Value((num(x_77546) - 3.6))}; invoke(t171221, NM(122), SITE(114467), t171222, uint32_t(1)); }); }), ({ const Value t171223 = P16_77541; ({ const Value t171224[] = {Value(49.4)}; invoke(t171223, NM(276), SITE(114468), t171224, uint32_t(1)); }); }), Value((7.2 * num(get(P16_77541, NM(270), SITE(114469))))), Value((1.8 * num(get(P16_77541, NM(270), SITE(114470)))))}; invoke(t171219, NM(46), SITE(114471), t171220, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t171225 = P16_77541; ({ const Value t171226[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t171227 = T5_77535; ({ const Value t171228[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t171227, NM(275), SITE(114472), t171228, uint32_t(1)); }); })}; invoke(t171225, NM(84), SITE(114473), t171226, uint32_t(5)); }); });
{ double e_77547 = 0.0;
for (; (e_77547 < 7.0); (e_77547 = (e_77547 + 1.0))) {
{
double x_77548 = (Jmod(({ double t171235 = ({ double t171233 = ({ double t171231 = (num(time_77540) * (59.0 + (6.0 * num(({ const Value t171230[] = {Value(e_77547), Value(61.0)}; call(G.hash_260, undefined, t171230, uint32_t(2)); }))))); (t171231 + (e_77547 * 17.0)); }); (t171233 + (12.0 * num(({ const Value t171232[] = {Value(e_77547), Value(62.0)}; call(G.hash_260, undefined, t171232, uint32_t(2)); })))); }); (t171235 + (num(({ const Value t171234[] = {Value(3.0)}; call(r_77536, undefined, t171234, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_77548) < 108.0)) {
(void)({ const Value t171236 = P16_77541; ({ const Value t171237[] = {listed({listed({Value((x_77548 - 2.4)), Value(3.4)}), listed({Value((x_77548 - 2.0)), Value(4.3)}), listed({Value((x_77548 - 0.6)), Value(5.0)}), listed({Value((x_77548 + 0.9)), Value(4.9)}), listed({Value((x_77548 + 2.4)), Value(4.2)}), listed({Value((x_77548 + 2.6)), Value(3.4)})}), ({ const Value t171238 = T5_77535; ({ const Value t171239[] = {({ Value t171240 = G.SHADE_2773; element(t171240, Jmod(e_77547, 6.0)); })}; invoke(t171238, NM(275), SITE(114474), t171239, uint32_t(1)); }); }), Value(false)}; invoke(t171236, NM(280), SITE(114475), t171237, uint32_t(3)); }); });
}
}
} }
{ double e_77549 = 0.0;
for (; (e_77549 < 8.0); (e_77549 = (e_77549 + 1.0))) {
{
double x_77550 = ((-90.0) + (e_77549 * 25.6));
(void)({ const Value t171242 = P16_77541; ({ const Value t171243[] = {listed({listed({listed({Value(x_77550), Value(33.0)}), listed({Value(x_77550), Value(38.0)})})}), ({ const Value t171244[] = {get(K_77533, NM(49), SITE(114476)), Value(0.5)}; call(css12_77538, undefined, t171244, uint32_t(2)); }), Value(0.7)}; invoke(t171242, NM(281), SITE(114477), t171243, uint32_t(3)); }); });
(void)({ const Value t171245 = P16_77541; ({ const Value t171246[] = {listed({listed({Value(x_77550), Value(38.0)}), listed({Value((x_77550 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t171247 = (num(time_77540) * 4.0); (t171247 + e_77549); })))))}), listed({Value(x_77550), Value(35.6)})}), ({ const Value t171248 = T5_77535; ({ const Value t171249[] = {({ Value t171250 = G.SHADE_2773; element(t171250, Jmod(e_77549, 6.0)); })}; invoke(t171248, NM(275), SITE(114478), t171249, uint32_t(1)); }); }), Value(false)}; invoke(t171245, NM(280), SITE(114479), t171246, uint32_t(3)); }); });
}
} }
return undefined;
}
// cigarworks 88370
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value K_78459 = c[0]; Value i_78460 = c[1]; Value T5_78461 = c[2]; 
Value P16_78462 = ({ const Value t173727[] = {K_78459, i_78460, T5_78461}; call(G.PT3_2842, undefined, t173727, uint32_t(3)); }); const Value t173728 = T5_78461; needObject(t173728); Value mat5_78463 = get(t173728, NM(275), SITE(116052)); Value br_78464 = ({ const Value t173729[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_78463, undefined, t173729, uint32_t(1)); }); Value pale2_78465 = ({ const Value t173730[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_78463, undefined, t173730, uint32_t(1)); }); double h4_78466 = 14.0;
(void)({ const Value t173731 = P16_78462; ({ const Value t173732[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_78466), br_78464}; invoke(t173731, NM(84), SITE(116053), t173732, uint32_t(5)); }); });
(void)({ const Value t173733 = P16_78462; ({ const Value t173734[] = {Value((-34.6)), Value((h4_78466 - 0.3)), Value(61.2), Value(0.8), pale2_78465}; invoke(t173733, NM(84), SITE(116054), t173734, uint32_t(5)); }); });
(void)({ const Value t173735 = P16_78462; ({ const Value t173736[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_78465, Value(false)}; invoke(t173735, NM(84), SITE(116055), t173736, uint32_t(6)); }); });
{ double f3_78468 = 0.0;
for (; (f3_78468 < 3.0); (f3_78468 = (f3_78468 + 1.0))) {
{ double e_78469 = 0.0;
for (; (e_78469 < 17.0); (e_78469 = (e_78469 + 1.0))) {
{
double x_78470 = ((-32.4) + (e_78469 * 3.45));
(void)({ const Value t173739 = P16_78462; ({ const Value t173740[] = {listed({listed({Value((x_78470 - 0.9)), Value((1.0 + (f3_78468 * 4.5)))}), listed({Value((x_78470 - 0.9)), Value((3.2 + (f3_78468 * 4.5)))}), listed({Value(x_78470), Value((4.1 + (f3_78468 * 4.5))), Value((x_78470 + 0.9)), Value((3.2 + (f3_78468 * 4.5)))}), listed({Value((x_78470 + 0.9)), Value((1.0 + (f3_78468 * 4.5)))})}), ({ const Value t173741[] = {K_78459, ({ const Value t173742[] = {get(i_78460, NM(144), SITE(116056)), Value(e_78469), Value(f3_78468)}; call(G.hash_260, undefined, t173742, uint32_t(3)); })}; call(G.pane3_2531, undefined, t173741, uint32_t(2)); }), Value(less(get(P16_78462, NM(270), SITE(116057)), Value(2.0), 1))}; invoke(t173739, NM(518), SITE(116058), t173740, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t173743 = P16_78462; ({ const Value t173744[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_78464}; invoke(t173743, NM(84), SITE(116059), t173744, uint32_t(5)); }); });
(void)({ const Value t173745 = P16_78462; ({ const Value t173746[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_78465}; invoke(t173745, NM(84), SITE(116060), t173746, uint32_t(5)); }); });
(void)({ const Value t173747 = P16_78462; ({ const Value t173748[] = {Value(30.5), Value(21.8), Value(2.0), pale2_78465}; invoke(t173747, NM(267), SITE(116061), t173748, uint32_t(4)); }); });
Value t_78467 = get(get(K_78459, NM(159), SITE(116062)), NM(160), SITE(116063));
(void)({ const Value t173749 = P16_78462; ({ const Value t173750[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_78467) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_78467) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t173751 = Jmod(num(t_78467), 1.0); (t173751 * G.TAU44_2832); })) * 1.5))), Value((21.8 + (std::cos(({ double t173752 = Jmod(num(t_78467), 1.0); (t173752 * G.TAU44_2832); })) * 1.5)))})})}), ({ const Value t173753[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_78463, undefined, t173753, uint32_t(1)); }), Value(1.2)}; invoke(t173749, NM(281), SITE(116064), t173750, uint32_t(3)); }); });
(void)({ const Value t173754 = P16_78462; ({ const Value t173755[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t173756[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_78463, undefined, t173756, uint32_t(1)); })}; invoke(t173754, NM(280), SITE(116065), t173755, uint32_t(2)); }); });
(void)({ const Value t173757 = P16_78462; ({ const Value t173758[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t173759[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_78463, undefined, t173759, uint32_t(1)); })}; invoke(t173757, NM(84), SITE(116066), t173758, uint32_t(5)); }); });
(void)({ const Value t173760 = P16_78462; ({ const Value t173761[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_78465}; invoke(t173760, NM(84), SITE(116067), t173761, uint32_t(5)); }); });
(void)({ const Value t173762 = P16_78462; ({ const Value t173763[] = {TX(8550), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t173764[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_78463, undefined, t173764, uint32_t(1)); })}; invoke(t173762, NM(39), SITE(116068), t173763, uint32_t(5)); }); });
(void)({ const Value t173765 = P16_78462; ({ const Value t173766[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_78466)}), listed({Value(26.0), Value(h4_78466)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t173767[] = {K_78459, Value(0.05)}; call(G.dark2_2843, undefined, t173767, uint32_t(2)); }), Value(false)}; invoke(t173765, NM(280), SITE(116069), t173766, uint32_t(3)); }); });
if (less(get(get(K_78459, NM(198), SITE(116070)), NM(230), SITE(116071)), Value(0.01), 1)) {
(void)({ const Value t173768[] = {K_78459, ({ const Value t173769 = P16_78462; ({ const Value t173770[] = {Value(30.5)}; invoke(t173769, NM(122), SITE(116072), t173770, uint32_t(1)); }); }), ({ const Value t173771 = P16_78462; ({ const Value t173772[] = {Value(21.8)}; invoke(t173771, NM(276), SITE(116073), t173772, uint32_t(1)); }); }), Value((6.0 * num(get(P16_78462, NM(270), SITE(116074))))), G.WARM18_2834, Value((0.5 * num(get(get(K_78459, NM(198), SITE(116075)), NM(230), SITE(116076)))))}; call(G.glow3_2533, undefined, t173768, uint32_t(6)); });
}
for (Walk t173773(listed({Value((-40.0)), Value(40.0)})); t173773.next();) { Value x_78471 = t173773.now();
(void)({ double t173775 = double(i32(num(add(get(i_78460, NM(144), SITE(116077)), x_78471))) & i32(1023.0)); f3062(K_78459, P16_78462, x_78471, Value(13.0), Value(t173775), ({ const Value t173774[] = {G.LEAF2_2837}; call(mat5_78463, undefined, t173774, uint32_t(1)); }), TX(2141)); });
}
return undefined;
}
// pirateship 88918
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value K_78848 = c[0]; Value i_78849 = c[1]; Value T5_78850 = c[2]; 
const Value t175020 = T5_78850; needObject(t175020); Value mat5_78851 = get(t175020, NM(275), SITE(116726)); Value r_78852 = get(t175020, NM(165), SITE(116727)); const Value t175024 = listOf(({ const Value t175021[] = {({ Value t175023 = get(K_78848, NM(161), SITE(116728)); add(t175023, Value((num(({ const Value t175022[] = {Value(1.0)}; call(r_78852, undefined, t175022, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2810, undefined, t175021, uint32_t(3)); })); Value u_78853 = element(t175024, 0.0); Value dir_78854 = element(t175024, 1.0); Value P16_78855 = ({ const Value t175025[] = {K_78848, ({ const Value t175026 = K_78848; ({ const Value t175027[] = {add(get(i_78849, NM(78), SITE(116729)), u_78853), get(i_78849, NM(146), SITE(116730))}; invoke(t175026, NM(328), SITE(116731), t175027, uint32_t(2)); }); }), ({ const Value t175028 = K_78848; ({ const Value t175029[] = {Value((0.15 * std::sin((num(get(K_78848, NM(161), SITE(116732))) * 0.6)))), get(i_78849, NM(146), SITE(116733))}; invoke(t175028, NM(329), SITE(116734), t175029, uint32_t(2)); }); }), get(T5_78850, NM(270), SITE(116735)), get(T5_78850, NM(49), SITE(116736)), dir_78854}; call(G.pen5_2532, undefined, t175025, uint32_t(6)); }); Value h4_78856 = ({ const Value t175030[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_78851, undefined, t175030, uint32_t(1)); }); Value g_78857 = ({ const Value t175031[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_78851, undefined, t175031, uint32_t(1)); });
(void)({ const Value t175032 = P16_78855; ({ const Value t175033[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_78856}; invoke(t175032, NM(518), SITE(116737), t175033, uint32_t(2)); }); });
(void)({ const Value t175034 = P16_78855; ({ const Value t175035[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_78857, Value(Jmax(1.2, (0.5 * num(get(P16_78855, NM(270), SITE(116738))))))}; invoke(t175034, NM(281), SITE(116739), t175035, uint32_t(3)); }); });
{ double e_78858 = 0.0;
for (; (e_78858 < 7.0); (e_78858 = (e_78858 + 1.0))) {
(void)({ const Value t175037 = P16_78855; ({ const Value t175038[] = {Value(((-10.0) + (e_78858 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t175039[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_78851, undefined, t175039, uint32_t(1)); })}; invoke(t175037, NM(84), SITE(116740), t175038, uint32_t(5)); }); });
} }
for (Walk t175040(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t175040.next();) { const Value t175041 = listOf(t175040.now()); Value x_78859 = element(t175041, 0.0); Value H6_78860 = element(t175041, 1.0);
{
(void)({ const Value t175042 = P16_78855; ({ const Value t175043[] = {listed({listed({listed({x_78859, Value(5.0)}), listed({x_78859, H6_78860})})}), h4_78856, Value(Jmax(1.4, (0.5 * num(get(P16_78855, NM(270), SITE(116741))))))}; invoke(t175042, NM(281), SITE(116742), t175043, uint32_t(3)); }); });
for (Walk t175044(listed({Value(0.42), Value(0.7)})); t175044.next();) { Value y_78862 = t175044.now();
{
double w_78863 = (less(y_78862, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t175045 = P16_78855; ({ const Value t175046[] = {listed({listed({Value((num(x_78859) - w_78863)), Value((num(H6_78860) * num(y_78862)))}), listed({Value((num(x_78859) - (w_78863 * 0.8))), Value((num(H6_78860) * num(add(y_78862, Value(0.22)))))}), listed({add(x_78859, Value((w_78863 * 0.8))), Value((num(H6_78860) * num(add(y_78862, Value(0.22)))))}), listed({add(x_78859, Value(w_78863)), Value((num(H6_78860) * num(y_78862)))}), listed({add(x_78859, Value(0.8)), Value(((num(H6_78860) * num(y_78862)) - 1.4)), Value((num(x_78859) - w_78863)), Value((num(H6_78860) * num(y_78862)))})}), ({ const Value t175047[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_78851, undefined, t175047, uint32_t(1)); })}; invoke(t175045, NM(518), SITE(116743), t175046, uint32_t(2)); }); });
}
}
double s2_78861 = (0.5 * std::sin(num(add(Value((num(get(K_78848, NM(161), SITE(116744))) * 2.0)), x_78859))));
(void)({ const Value t175048 = P16_78855; ({ const Value t175049[] = {listed({listed({x_78859, add(H6_78860, Value(2.0))}), listed({Value((num(x_78859) - 3.6)), add(add(H6_78860, Value(1.6)), Value(s2_78861))}), listed({Value((num(x_78859) - 3.6)), add(add(H6_78860, Value(0.2)), Value(s2_78861))}), listed({x_78859, H6_78860})}), ({ const Value t175050[] = {(less(x_78859, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_78851, undefined, t175050, uint32_t(1)); })}; invoke(t175048, NM(280), SITE(116745), t175049, uint32_t(2)); }); });
}
}
(void)({ const Value t175051 = P16_78855; ({ const Value t175052[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t175053[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_78851, undefined, t175053, uint32_t(1)); }), Value(0.9)}; invoke(t175051, NM(281), SITE(116746), t175052, uint32_t(3)); }); });
{ double e_78864 = 0.0;
for (; (e_78864 < 30.0); (e_78864 = (e_78864 + 1.0))) {
{
double x_78865 = ((-9.0) + (e_78864 * 0.9)); double y_78866 = (23.6 - (Jmod(e_78864, 9.0) * 0.3));
(void)({ const Value t175055 = P16_78855; ({ const Value t175056[] = {listed({listed({Value(x_78865), Value(y_78866)}), listed({Value((x_78865 + 0.3)), Value((y_78866 - 0.9))}), listed({Value((x_78865 + 0.6)), Value(y_78866)})}), ({ const Value t175057[] = {({ Value t175058 = G.LOUD_2875; element(t175058, Jmod(e_78864, 8.0)); })}; call(mat5_78851, undefined, t175057, uint32_t(1)); }), Value(false)}; invoke(t175055, NM(280), SITE(116747), t175056, uint32_t(3)); }); });
}
} }
{ double e_78867 = 0.0;
for (; (e_78867 < 6.0); (e_78867 = (e_78867 + 1.0))) {
(void)({ const Value t175060[] = {K_78848, P16_78855, Value(((-9.0) + (e_78867 * 3.4))), Value(5.4), ({ const Value t175061[] = {({ Value t175063 = G.LOUD_2875; element(t175063, Jmod(num(({ double t175062 = e_78867; add(Value(t175062), get(i_78849, NM(144), SITE(116748))); })), 8.0)); })}; call(mat5_78851, undefined, t175061, uint32_t(1)); }), ({ const Value t175064[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_78851, undefined, t175064, uint32_t(1)); }), Value(0.0)}; call(G.body_2851, undefined, t175060, uint32_t(7)); });
} }
{ double e_78868 = 0.0;
for (; (e_78868 < 5.0); (e_78868 = (e_78868 + 1.0))) {
{
double z_78869 = ({ Value t175066 = add(get(i_78849, NM(146), SITE(116749)), Value(20.0)); (num(t175066) - (e_78868 * 12.0)); }); double X_78870 = ({ double t175068 = (num(({ Value t175067 = get(i_78849, NM(78), SITE(116750)); add(t175067, Value((num(u_78853) * 0.8))); })) - 50.0); (t175068 + (e_78868 * 26.0)); }); Value Q6_78871 = ({ const Value t175069[] = {K_78848, ({ const Value t175070 = K_78848; ({ const Value t175071[] = {Value(X_78870), Value(z_78869)}; invoke(t175070, NM(328), SITE(116751), t175071, uint32_t(2)); }); }), ({ const Value t175072 = K_78848; ({ const Value t175073[] = {Value(0.0), Value(z_78869)}; invoke(t175072, NM(329), SITE(116752), t175073, uint32_t(2)); }); }), Value(({ Value t175074 = get(K_78848, NM(208), SITE(116753)); (num(t175074) / num(add(Value(z_78869), get(K_78848, NM(319), SITE(116754))))); })), get(T5_78850, NM(49), SITE(116755)), dir_78854}; call(G.pen5_2532, undefined, t175069, uint32_t(6)); });
(void)({ const Value t175075[] = {K_78848, Q6_78871, Value(0.0), Value(6.4), ({ const Value t175076[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_78851, undefined, t175076, uint32_t(1)); }), made(SHAPE(517), {Value(0.9)})}; call(G.boat2_2764, undefined, t175075, uint32_t(6)); });
(void)({ const Value t175077[] = {K_78848, Q6_78871, Value((-0.6)), Value(0.9), ({ const Value t175078[] = {({ Value t175079 = G.SHADE_2773; element(t175079, e_78868); })}; call(mat5_78851, undefined, t175078, uint32_t(1)); }), ({ const Value t175080[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78851, undefined, t175080, uint32_t(1)); })}; call(G.body_2851, undefined, t175077, uint32_t(6)); });
(void)({ const Value t175081 = Q6_78871; ({ const Value t175082[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t175083[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_78851, undefined, t175083, uint32_t(1)); }), Value(0.9)}; invoke(t175081, NM(281), SITE(116756), t175082, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t175084[] = {K_78848}; call(G.day13_2846, undefined, t175084, uint32_t(1)); }))) {
{
double t_78872 = Jmod(num(({ Value t175085 = get(K_78848, NM(161), SITE(116757)); add(t175085, Value(Jmod(num(get(i_78849, NM(144), SITE(116758))), 13.0))); })), 13.0);
if ((t_78872 < 3.0)) {
{ double e_78873 = 0.0;
for (; (e_78873 < 4.0); (e_78873 = (e_78873 + 1.0))) {
(void)({ Value t175093 = get(K_78848, NM(167), SITE(116759)); Value t175094 = ({ const Value t175087 = P16_78855; ({ const Value t175088[] = {Value(((-9.0) + (Jmod(e_78873, 2.0) * 12.0)))}; invoke(t175087, NM(122), SITE(116760), t175088, uint32_t(1)); }); }); Value t175095 = ({ const Value t175089 = P16_78855; ({ const Value t175090[] = {Value(((4.0 + (t_78872 * 1.6)) + e_78873))}; invoke(t175089, NM(276), SITE(116761), t175090, uint32_t(1)); }); }); double t175096 = ((1.6 + (t_78872 * 1.8)) * num(get(P16_78855, NM(270), SITE(116762)))); Value t175097 = ({ const Value t175091 = K_78848; ({ const Value t175092[] = {get(get(K_78848, NM(198), SITE(116763)), NM(308), SITE(116764)), G.WHITE17_2833, Value((0.6 * num(get(get(K_78848, NM(198), SITE(116765)), NM(298), SITE(116766)))))}; invoke(t175091, NM(269), SITE(116767), t175092, uint32_t(3)); }); }); f70(t175093, t175094, t175095, t175096, t175097, Value((0.5 * (1.0 - (t_78872 / 3.0)))), Value(e_78873)); });
} }
}
}
}
(void)({ const Value t175098[] = {K_78848, P16_78855, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t175098, uint32_t(6)); });
return undefined;
}
// function 89129
Value w12826(const Call& c) { (void)c;     Value __78993 = c[0]; Value e_78994 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_78994)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_78994) * 8.0)))}), listed({Value((truthy(double(i32(num(e_78994)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_78994) * 8.0)))})});
}
// birdwatchers 89393
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value K_79183 = c[0]; Value q2_79184 = c[1]; Value T5_79185 = c[2]; 
{ double e_79188 = 0.0;
for (; (e_79188 < 4.0); (e_79188 = (e_79188 + 1.0))) {
(void)({ const Value t176120 = K_79183; ({ const Value t176121[] = {({ Value t176122 = get(q2_79184, NM(78), SITE(117302)); add(t176122, Value((e_79188 * 1.3))); }), ({ Value t176123 = get(q2_79184, NM(146), SITE(117303)); add(t176123, Value((double(i32(e_79188) & i32(1.0)) * 0.5))); }), ({ Obj* t176124 = object(6); copyInto(t176124, ({ const Value t176125 = K_79183; ({ const Value t176126[] = {({ Value t176127 = get(q2_79184, NM(148), SITE(117304)); add(t176127, Value(e_79188)); })}; invoke(t176125, NM(384), SITE(117305), t176126, uint32_t(1)); }); })); t176124->put(NM(152), Value(1.0)); t176124->put(NM(113), Value(1.0)); t176124->put(NM(114), ({ Value t176128 = listed({TX(7680), TX(6710), TX(7682)}); element(t176128, Jmod(e_79188, 3.0)); })); t176124->put(NM(58), ((e_79188 < 3.0) ? TX(967) : ({ 0.0; undefined; }))); t176124->put(NM(107), TX(942)); Value{t176124}; })}; invoke(t176120, NM(164), SITE(117306), t176121, uint32_t(3)); }); });
} }
Value P16_79186 = ({ const Value t176129[] = {K_79183, T5_79185}; call(G.S0_2883, undefined, t176129, uint32_t(2)); }); Value f3_79187 = get(T5_79185, NM(188), SITE(117307));
(void)({ const Value t176130 = P16_79186; ({ const Value t176131[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t176132[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_79187, undefined, t176132, uint32_t(1)); }), Value(1.3)}; invoke(t176130, NM(281), SITE(117308), t176131, uint32_t(3)); }); });
(void)({ const Value t176133 = P16_79186; ({ const Value t176134[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t176135[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_79187, undefined, t176135, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P16_79186, NM(270), SITE(117309))))))}; invoke(t176133, NM(281), SITE(117310), t176134, uint32_t(3)); }); });
return undefined;
}
// function 89613
Value w12882(const Call& c) { (void)c;   const Value a2_79350 = c.fn->held_()[0]; const double d_79352 = num(c.fn->held_()[1]); const double b_79351 = num(c.fn->held_()[2]);  Value u_79356 = c[0]; 
return listed({listed({Value((num(a2_79350) - (num(u_79356) * d_79352))), Value(((b_79351 + 0.11) + ((num(u_79356) - 0.3) * 0.15)))}), listed({Value((num(a2_79350) - (num(add(u_79356, Value(0.05))) * d_79352))), Value(((b_79351 + 0.12) + ((num(u_79356) - 0.3) * 0.15)))})});
}
// function 90225
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value e_79555 = c[0]; 
return ({ const Value t177057 = ({ const Value t177056[] = {e_79555}; call(G.day15_2916, undefined, t177056, uint32_t(1)); }); !truthy(t177057) ? t177057 : Value(less(get(get(e_79555, NM(158), SITE(117839)), NM(142), SITE(117840)), Value(14.0), 1)); });
}
// row3 90950
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value x_79620 = c[0]; Value n3_79621 = c[1]; Value t177123 = c[2]; if (t177123.undef()) t177123 = Value(G.ROOM9_2937); Value d_79622 = t177123; 
return ({ const Value t177124 = global(NM(181), SITE(117924)); ({ const Value t177125[] = {made(SHAPE(12), {add(n3_79621, Value(1.0))}), Value(function(w12988, "", 2, {x_79620, d_79622}, 2))}; invoke(t177124, NM(139), SITE(117925), t177125, uint32_t(2)); }); });
}
// stateOf 90999
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value w_79655 = c[0]; Value q2_79656 = c[1]; 
return ({ const Value t177177 = ({ Value t177171; t177171 = ({ const Value t177175 = ({ const Value t177174 = ({ const Value t177172 = G.all3_2951; ({ const Value t177173[] = {w_79655}; invoke(t177172, NM(203), SITE(117972), t177173, uint32_t(1)); }); }); if (t177174.none()) goto L177170; get(t177174, NM(769), SITE(117973)); }); ({ const Value t177176[] = {get(q2_79656, NM(50), SITE(117974))}; invoke(t177175, NM(203), SITE(117975), t177176, uint32_t(1)); }); }); L177170: t177171; }); truthy(t177177) ? t177177 : null; });
}
// r 91637
Value f13061(double i_79940, Value sd_79935) { Globals& G = *now_; 
return ({ const Value t177669[] = {sd_79935, Value(5.0), Value(i_79940)}; call(G.hash_260, undefined, t177669, uint32_t(3)); });
}
// swing 92294
Value w13142(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80380 = c[0]; 
(void)({ const Value t178627 = E2_80380; ({ const Value t178628[] = {TX(1682), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t178627, NM(482), SITE(118681), t178628, uint32_t(5)); }); });
double L3_80381 = 3.5;
for (Walk t178629(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t178629.next();) { const Value t178630 = listOf(t178629.now()); Value k_80382 = element(t178630, 0.0); Value x_80383 = element(t178630, 1.0); Value T5_80384 = element(t178630, 2.0);
{
double a2_80385 = (truthy(({ const bool t178634 = less(get(E2_80380, NM(1070), SITE(118683)), Value(0.3), 1); !t178634 ? Value(t178634) : get(E2_80380, NM(298), SITE(118684)); })) ? (0.55 * std::sin(({ double t178633 = ({ Value t178631 = add(get(E2_80380, NM(160), SITE(118682)), T5_80384); (num(t178631) * G.TAU47_2999); }); (t178633 / ({ double t178632 = G.TAU47_2999; (t178632 * std::sqrt((L3_80381 / G.G9_3000))); })); }))) : 0.0); Value sx_80386 = add(x_80383, Value((((equal(k_80382, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_80385)) * L3_80381))); double sy_80387 = (4.2 - (std::cos(a2_80385) * L3_80381));
(void)({ const Value t178635 = get(E2_80380, NM(797), SITE(118685)); ({ const Value t178636[] = {listed({listed({listed({x_80383, Value(4.2)}), listed({sx_80386, Value(sy_80387)})})}), ({ const Value t178637 = E2_80380; ({ const Value t178638[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t178637, NM(200), SITE(118686), t178638, uint32_t(1)); }); }), Value(1.0)}; invoke(t178635, NM(281), SITE(118687), t178636, uint32_t(3)); }); });
(void)({ const Value t178639 = get(E2_80380, NM(797), SITE(118688)); ({ const Value t178640[] = {Value((num(sx_80386) - 0.25)), Value((sy_80387 - 0.05)), Value(0.5), Value(0.06), ({ const Value t178641 = E2_80380; ({ const Value t178642[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t178641, NM(200), SITE(118689), t178642, uint32_t(1)); }); }), Value(false)}; invoke(t178639, NM(84), SITE(118690), t178640, uint32_t(6)); }); });
if (truthy(({ const bool t178643 = less(get(E2_80380, NM(1070), SITE(118691)), Value(0.3), 1); !t178643 ? Value(t178643) : get(E2_80380, NM(298), SITE(118692)); }))) {
(void)({ const Value t178644[] = {E2_80380, k_80382, Value((num(sx_80386) - 0.1)), made(SHAPE(1908), {TX(1214), Value(1.0), Value((sy_80387 - 0.3))})}; call(G.kid2_3027, undefined, t178644, uint32_t(4)); });
}
}
}
return undefined;
}
// start 94607
Value w13255(const Call& c) { Globals& G = *now_; (void)c;     Value w_80706 = c[0]; Value kind3_80707 = c[1]; Value n3_80708 = c[2]; Value view10_80709 = c[3]; 
Value m3_80710 = ({ const Value t179288 = G.kept6_3100; ({ const Value t179289[] = {w_80706}; invoke(t179288, NM(203), SITE(119190), t179289, uint32_t(1)); }); });
if (!truthy(m3_80710)) {
(void)({ const Value t179290 = G.kept6_3100; ({ const Value t179291[] = {w_80706, (m3_80710 = Value(object()))}; invoke(t179290, NM(206), SITE(119191), t179291, uint32_t(2)); }); });
}
Value q2_80711 = element(m3_80710, kind3_80707);
if ((!truthy(q2_80711) || !equal(get(q2_80711, NM(153), SITE(119192)), n3_80708))) {
(void)({ Value t179293 = m3_80710; ({ const Value t179292 = made(SHAPE(408), {n3_80708, view10_80709}); put(t179293, kind3_80707, t179292); t179292; }); });
}
return get(element(m3_80710, kind3_80707), NM(353), SITE(119193));
}
// function 97171
Value w13425(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81685 = c.fn->held_()[0];  Value v_81690 = c[0]; 
return ({ const Value t181967 = ({ const Value t181966[] = {K_81685}; call(G.near6_2529, undefined, t181966, uint32_t(1)); }); ({ const Value t181968[] = {v_81690}; call(t181967, undefined, t181968, uint32_t(1)); }); });
}
// species 97465
Value w13455(const Call& c) { (void)c;      
return listed({TX(8749), Value(0.7), Value(3.4)});
}
// sugi 97936
Value w13515(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82109 = c[0]; 
Value m3_82110 = listed({({ const Value t182778[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), Value(0.016), Value(0.013)}; call(G.stick3_2543, undefined, t182778, uint32_t(6)); })}); double n3_82111 = 9.0;
{ double i_82113 = 0.0;
for (; (i_82113 < n3_82111); (i_82113 = (i_82113 + 1.0))) {
{
double u_82114 = (i_82113 / (n3_82111 - 1.0)); double w_82115 = ((0.15 * Jpow((1.0 - u_82114), 0.72)) + 0.018);
for (Walk t182780(listed({Value((-1.0)), Value(1.0)})); t182780.next();) { Value d_82116 = t182780.now();
(void)({ const Value t182781 = m3_82110; ({ const Value t182782[] = {({ const Value t182783[] = {add(Value(({ double t182784 = (num(s2_82109) * 7.0); (t182784 + (i_82113 * 3.0)); })), d_82116), Value(({ double t182786 = (num(d_82116) * w_82115); (t182786 * (0.42 + (0.3 * num(({ const Value t182785[] = {s2_82109, Value(i_82113), add(d_82116, Value(2.0))}; call(G.hash_260, undefined, t182785, uint32_t(3)); }))))); })), Value((0.2 + (0.74 * u_82114))), Value((w_82115 * 0.74)), Value(0.062), Value(9.0), Value(0.26)}; call(G.blob2_2546, undefined, t182783, uint32_t(7)); })}; invoke(t182781, NM(2), SITE(121169), t182782, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182787 = m3_82110; ({ const Value t182788[] = {({ const Value t182789[] = {s2_82109, Value(0.0), Value(0.95), Value(0.024), Value(0.055), Value(7.0), Value(0.2)}; call(G.blob2_2546, undefined, t182789, uint32_t(7)); })}; invoke(t182787, NM(2), SITE(121170), t182788, uint32_t(1)); }); });
Value g_82112 = ({ const Value t182790[] = {m3_82110}; call(G.many3_2542, undefined, t182790, uint32_t(1)); });
(void)({ const Value t182791 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.013)), Value(0.24)}), listed({Value(0.013), Value(0.24)}), listed({Value(0.017), Value(0.0)})}); set(g_82112, NM(236), t182791, SITE(121171)); t182791; });
(void)({ const double t182792 = 24.0; set(g_82112, NM(1462), Value(t182792), SITE(121172)); t182792; });
(void)({ const Value t182793 = listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.13)), Value(0.36)}), listed({Value((-0.15)), Value(0.4)}), listed({Value((-0.1)), Value(0.62)}), listed({Value((-0.11)), Value(0.66)}), listed({Value((-0.05)), Value(0.86)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.055), Value(0.86)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.09), Value(0.6)}), listed({Value(0.15), Value(0.4)}), listed({Value(0.13), Value(0.34)}), listed({Value(0.165), Value(0.16)}), listed({Value(0.02), Value(0.0)})}); set(g_82112, NM(368), t182793, SITE(121173)); t182793; });
return g_82112;
}
// cover2 98672
Value w13567(const Call& c) { Globals& G = *now_; (void)c;     Value K_82405 = c[0]; Value kind3_82406 = c[1]; Value x_82407 = c[2]; Value y_82408 = c[3]; Value w_82409 = c[4]; Value h4_82410 = c[5]; Value cw_82411 = c[6]; Value ch2_82412 = c[7]; Value al_82413 = c[8]; Value t183283 = c[9]; if (t183283.undef()) t183283 = Value(0.0); Value seed2_82414 = t183283; 
if (((less(al_82413, Value((0.02 + (0.1 * num(({ const Value t183284[] = {K_82405}; call(G.eve3_3261, undefined, t183284, uint32_t(1)); }))))), 0) || less(w_82409, Value(1.0), 0)) || less(h4_82410, Value(1.0), 0))) {
return undefined;
}
const Value t183285 = K_82405; needObject(t183285); Value c2_82415 = get(t183285, NM(167), SITE(121384)); double want_82416 = (num(cw_82411) * 2.4); double px3_82417 = ((want_82416 > 22.0) ? 28.0 : ((want_82416 > 10.0) ? 14.0 : ((want_82416 > 5.0) ? 7.0 : 4.0))); Value t_82418 = ({ const Value t183286[] = {K_82405, kind3_82406, Value(px3_82417)}; call(G.tex_3326, undefined, t183286, uint32_t(3)); });
if (!truthy(t_82418)) {
return undefined;
}
double sx_82419 = (num(cw_82411) / px3_82417); double sy_82420 = (num(ch2_82412) / px3_82417); double ox_82421 = (num(({ const Value t183287[] = {Value((num(seed2_82414) * 5.0)), Value(16.0)}; call(G.mod2_3315, undefined, t183287, uint32_t(2)); })) * px3_82417); double oy_82422 = (num(({ const Value t183288[] = {Value((num(seed2_82414) * 11.0)), Value(32.0)}; call(G.mod2_3315, undefined, t183288, uint32_t(2)); })) * px3_82417);
(void)({ const Value t183289 = c2_82415; invoke(t183289, NM(35), SITE(121385), nullptr, uint32_t(0)); });
(void)({ const Value t183290 = c2_82415; const Value t183292 = get(t183290, NM(30), SITE(121386)); const double t183293 = (num(t183292) * num(al_82413)); set(t183290, NM(30), Value(t183293), SITE(121387)); t183293; });
(void)({ const Value t183294 = c2_82415; ({ const Value t183295[] = {x_82407, y_82408}; invoke(t183294, NM(207), SITE(121388), t183295, uint32_t(2)); }); });
(void)({ const Value t183296 = c2_82415; ({ const Value t183297[] = {Value(sx_82419), Value(sy_82420)}; invoke(t183296, NM(182), SITE(121389), t183297, uint32_t(2)); }); });
(void)({ const Value t183298 = c2_82415; ({ const Value t183299[] = {Value((-ox_82421)), Value((-oy_82422))}; invoke(t183298, NM(207), SITE(121390), t183299, uint32_t(2)); }); });
(void)({ const Value t183300 = t_82418; set(c2_82415, NM(27), t183300, SITE(121391)); t183300; });
(void)({ const Value t183301 = c2_82415; ({ const Value t183302[] = {Value(ox_82421), Value(oy_82422), Value((num(w_82409) / sx_82419)), Value((num(h4_82410) / sy_82420))}; invoke(t183301, NM(46), SITE(121392), t183302, uint32_t(4)); }); });
(void)({ const Value t183303 = c2_82415; invoke(t183303, NM(40), SITE(121393), nullptr, uint32_t(0)); });
return undefined;
}
// bath2 100452
Value w13630(const Call& c) { Globals& G = *now_; (void)c;     Value K_82741 = c[0]; Value i_82742 = c[1]; Value T5_82743 = c[2]; 
return ({ Value t183802 = ({ const Value t183801[] = {K_82741, T5_82743}; call(G.at7_3368, undefined, t183801, uint32_t(2)); }); f3715(K_82741, t183802, 0.0, 12.0, get(i_82742, NM(144), SITE(121612))); });
}
// kiln 101140
Value w13665(const Call& c) { Globals& G = *now_; (void)c;     Value K_83006 = c[0]; Value i_83007 = c[1]; Value T5_83008 = c[2]; 
Value P16_83009 = ({ const Value t184542[] = {K_83006, T5_83008}; call(G.at7_3368, undefined, t184542, uint32_t(2)); }); Value f3_83010 = ({ const Value t184543[] = {K_83006}; call(G.near6_2529, undefined, t184543, uint32_t(1)); }); Value s2_83011 = get(i_83007, NM(144), SITE(122014)); double n3_83012 = 6.0;
(void)({ const Value t184544 = P16_83009; ({ const Value t184545[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t184546[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_83010, undefined, t184546, uint32_t(1)); })}; invoke(t184544, NM(518), SITE(122015), t184545, uint32_t(2)); }); });
(void)({ const Value t184547 = P16_83009; ({ const Value t184548[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t184549[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83010, undefined, t184549, uint32_t(1)); }), Value(1.2)}; invoke(t184547, NM(281), SITE(122016), t184548, uint32_t(3)); }); });
{ double e_83013 = (n3_83012 - 1.0);
for (; (e_83013 >= 0.0); (e_83013 = (e_83013 - 1.0))) {
{
double a2_83014 = ((-9.0) + (e_83013 * 3.6)); double y_83015 = (e_83013 * 1.1);
(void)({ const Value t184551 = P16_83009; ({ const Value t184552[] = {listed({listed({Value((a2_83014 - 2.0)), Value((y_83015 - 1.0))}), listed({Value((a2_83014 - 2.0)), Value((y_83015 + 1.6)), Value((a2_83014 - 1.0)), Value((y_83015 + 2.4))}), listed({Value((a2_83014 + 0.4)), Value((y_83015 + 3.2)), Value((a2_83014 + 1.7)), Value((y_83015 + 2.2))}), listed({Value((a2_83014 + 2.6)), Value((y_83015 + 1.2)), Value((a2_83014 + 2.6)), Value((y_83015 - 1.0))})}), ({ const Value t184553[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_83010, undefined, t184553, uint32_t(1)); })}; invoke(t184551, NM(518), SITE(122017), t184552, uint32_t(2)); }); });
(void)({ const Value t184554 = P16_83009; ({ const Value t184555[] = {listed({listed({Value((a2_83014 - 0.5)), Value((y_83015 - 0.4))}), listed({Value((a2_83014 - 0.5)), Value((y_83015 + 0.8)), Value((a2_83014 + 0.2)), Value((y_83015 + 0.9))}), listed({Value((a2_83014 + 0.9)), Value((y_83015 + 0.8)), Value((a2_83014 + 0.9)), Value((y_83015 - 0.4))})}), ({ const Value t184556 = K_83006; ({ const Value t184557[] = {({ const Value t184558 = K_83006; ({ const Value t184559[] = {({ const Value t184560 = get(K_83006, NM(198), SITE(122018)); ({ const Value t184561[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t184560, NM(302), SITE(122019), t184561, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t184562 = T5_83008; ({ const Value t184563[] = {Value(1.0)}; invoke(t184562, NM(165), SITE(122020), t184563, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t184558, NM(269), SITE(122021), t184559, uint32_t(3)); }); })}; invoke(t184556, NM(268), SITE(122022), t184557, uint32_t(1)); }); })}; invoke(t184554, NM(518), SITE(122023), t184555, uint32_t(2)); }); });
}
} }
(void)({ const Value t184564 = P16_83009; ({ const Value t184565[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t184566[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_83010, undefined, t184566, uint32_t(1)); })}; invoke(t184564, NM(280), SITE(122024), t184565, uint32_t(2)); }); });
(void)({ const Value t184567 = P16_83009; ({ const Value t184568[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t184569[] = {element(G.WOOD4_3357, 0.0)}; call(f3_83010, undefined, t184569, uint32_t(1)); }), Value(1.4)}; invoke(t184567, NM(281), SITE(122025), t184568, uint32_t(3)); }); });
(void)({ const Value t184570 = P16_83009; ({ const Value t184571[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t184572[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_83010, undefined, t184572, uint32_t(1)); })}; invoke(t184570, NM(84), SITE(122026), t184571, uint32_t(5)); }); });
(void)({ const Value t184573[] = {K_83006, P16_83009, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_83011, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3310, undefined, t184573, uint32_t(9)); });
{ double y_83016 = 0.0;
for (; (y_83016 < 3.0); (y_83016 = (y_83016 + 1.0))) {
{
(void)({ const Value t184575 = P16_83009; ({ const Value t184576[] = {Value((-24.0)), Value((0.5 + (y_83016 * 0.9))), Value(9.0), Value(0.1), ({ const Value t184577[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83010, undefined, t184577, uint32_t(1)); }), Value(false)}; invoke(t184575, NM(84), SITE(122027), t184576, uint32_t(6)); }); });
{ double e_83017 = 0.0;
for (; (e_83017 < 10.0); (e_83017 = (e_83017 + 1.0))) {
(void)({ const Value t184579 = P16_83009; ({ const Value t184580[] = {listed({listed({Value(((-23.7) + (e_83017 * 0.9))), Value((0.6 + (y_83016 * 0.9)))}), listed({Value(((-23.9) + (e_83017 * 0.9))), Value((1.0 + (y_83016 * 0.9))), Value(((-23.5) + (e_83017 * 0.9))), Value((1.15 + (y_83016 * 0.9)))}), listed({Value(((-23.2) + (e_83017 * 0.9))), Value((1.15 + (y_83016 * 0.9)))}), listed({Value(((-22.9) + (e_83017 * 0.9))), Value((1.0 + (y_83016 * 0.9))), Value(((-23.1) + (e_83017 * 0.9))), Value((0.6 + (y_83016 * 0.9)))})}), ({ const Value t184581[] = {({ Value t184584 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t184584, ({ const Value t184582[] = {add(Value(({ double t184583 = (e_83017 * 3.0); (t184583 + y_83016); })), s2_83011), Value(4.0)}; call(G.mod2_3315, undefined, t184582, uint32_t(2)); })); })}; call(f3_83010, undefined, t184581, uint32_t(1)); }), Value(false)}; invoke(t184579, NM(518), SITE(122028), t184580, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// pleasureship 101234
Value w13671(const Call& c) { Globals& G = *now_; (void)c;     Value K_83074 = c[0]; Value i_83075 = c[1]; Value T5_83076 = c[2]; 
const Value t184760 = listOf(({ const Value t184756[] = {({ Value t184759 = get(K_83074, NM(161), SITE(122109)); add(t184759, Value((300.0 * num(({ const Value t184757 = T5_83076; ({ const Value t184758[] = {Value(1.0)}; invoke(t184757, NM(165), SITE(122110), t184758, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2330, undefined, t184756, uint32_t(4)); })); Value u_83077 = element(t184760, 0.0); Value off3_83078 = element(t184760, 1.0); Value h4_83079 = element(t184760, 2.0); Value z_83080 = add(get(i_83075, NM(146), SITE(122111)), off3_83078); Value P16_83081 = ({ const Value t184761[] = {K_83074, ({ const Value t184762 = K_83074; ({ const Value t184763[] = {add(get(i_83075, NM(78), SITE(122112)), u_83077), z_83080}; invoke(t184762, NM(328), SITE(122113), t184763, uint32_t(2)); }); }), ({ const Value t184764 = K_83074; ({ const Value t184765[] = {Value(0.0), z_83080}; invoke(t184764, NM(329), SITE(122114), t184765, uint32_t(2)); }); }), Value(({ Value t184766 = get(K_83074, NM(208), SITE(122115)); (num(t184766) / num(add(z_83080, get(K_83074, NM(319), SITE(122116))))); })), get(T5_83076, NM(49), SITE(122117)), ({ const Value t184767[] = {h4_83079, Value(0.26)}; call(G.broad_2332, undefined, t184767, uint32_t(2)); })}; call(G.pen6_3252, undefined, t184761, uint32_t(6)); }); Value q2_83082 = get(T5_83076, NM(275), SITE(122118));
(void)({ const Value t184768 = P16_83081; ({ const Value t184769[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t184770[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_83082, undefined, t184770, uint32_t(1)); })}; invoke(t184768, NM(280), SITE(122119), t184769, uint32_t(2)); }); });
(void)({ const Value t184771 = P16_83081; ({ const Value t184772[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t184773[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_83082, undefined, t184773, uint32_t(1)); })}; invoke(t184771, NM(280), SITE(122120), t184772, uint32_t(2)); }); });
(void)({ const Value t184774 = P16_83081; ({ const Value t184775[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t184776[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_83082, undefined, t184776, uint32_t(1)); })}; invoke(t184774, NM(84), SITE(122121), t184775, uint32_t(5)); }); });
(void)({ const Value t184777 = P16_83081; ({ const Value t184778[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t184779[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_83082, undefined, t184779, uint32_t(1)); })}; invoke(t184777, NM(84), SITE(122122), t184778, uint32_t(5)); }); });
(void)({ const Value t184780[] = {K_83074, P16_83081, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_83075, NM(144), SITE(122123)), made(SHAPE(558), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3268, undefined, t184780, uint32_t(10)); });
(void)({ const Value t184781[] = {K_83074, P16_83081, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_83075, NM(144), SITE(122124)), Value(1.0)), made(SHAPE(558), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3268, undefined, t184781, uint32_t(10)); });
(void)({ const Value t184782 = P16_83081; ({ const Value t184783[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t184784[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_83082, undefined, t184784, uint32_t(1)); })}; invoke(t184782, NM(84), SITE(122125), t184783, uint32_t(5)); }); });
(void)({ const Value t184785 = P16_83081; ({ const Value t184786[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T5_83076, NM(49), SITE(122126)), Value(1.0)}; invoke(t184785, NM(281), SITE(122127), t184786, uint32_t(3)); }); });
(void)({ const Value t184787 = P16_83081; ({ const Value t184788[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t184789[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_83082, undefined, t184789, uint32_t(1)); }), Value(false)}; invoke(t184787, NM(84), SITE(122128), t184788, uint32_t(6)); }); });
return undefined;
}
// function 101521
Value w13698(const Call& c) { (void)c;     Value __83277 = c[0]; Value e_83278 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_83278) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_83278) * 3.0))), Value(1.5)})});
}
// foxes 101710
Value w13715(const Call& c) { Globals& G = *now_; (void)c;     Value K_83420 = c[0]; Value P16_83421 = c[1]; Value x_83422 = c[2]; Value d_83423 = c[3]; 
for (Walk t185845(listed({Value((-1.0)), Value(1.0)})); t185845.next();) { Value e_83424 = t185845.now();
{
Value a2_83425 = add(x_83422, Value((num(e_83424) * 1.5))); Value f3_83426 = ({ const Value t185847 = ({ const Value t185846[] = {K_83420}; call(G.near6_2529, undefined, t185846, uint32_t(1)); }); ({ const Value t185848[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t185847, undefined, t185848, uint32_t(1)); }); });
(void)({ const Value t185849 = P16_83421; ({ const Value t185850[] = {Value((num(a2_83425) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t185852 = ({ const Value t185851[] = {K_83420}; call(G.near6_2529, undefined, t185851, uint32_t(1)); }); ({ const Value t185853[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t185852, undefined, t185853, uint32_t(1)); }); })}; invoke(t185849, NM(84), SITE(122669), t185850, uint32_t(5)); }); });
(void)({ const Value t185854 = P16_83421; ({ const Value t185855[] = {listed({listed({Value((num(a2_83425) - ((0.3 * num(e_83424)) * num(d_83423)))), Value(0.9)}), listed({Value((num(a2_83425) - ((0.5 * num(e_83424)) * num(d_83423)))), Value(1.5)}), listed({Value((num(a2_83425) - ((0.3 * num(e_83424)) * num(d_83423)))), Value(1.9)}), listed({Value((num(a2_83425) - ((0.16 * num(e_83424)) * num(d_83423)))), Value(1.5)}), listed({a2_83425, Value(1.7)}), listed({add(a2_83425, Value(((0.06 * num(e_83424)) * num(d_83423)))), Value(2.05)}), listed({add(a2_83425, Value(((0.14 * num(e_83424)) * num(d_83423)))), Value(1.94)}), listed({add(a2_83425, Value(((0.24 * num(e_83424)) * num(d_83423)))), Value(2.04)}), listed({add(a2_83425, Value(((0.4 * num(e_83424)) * num(d_83423)))), Value(1.76)}), listed({add(a2_83425, Value(((0.2 * num(e_83424)) * num(d_83423)))), Value(1.6)}), listed({add(a2_83425, Value(((0.24 * num(e_83424)) * num(d_83423)))), Value(0.9)})}), f3_83426}; invoke(t185854, NM(280), SITE(122670), t185855, uint32_t(2)); }); });
(void)({ const Value t185856 = P16_83421; ({ const Value t185857[] = {Value((num(a2_83425) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t185859 = ({ const Value t185858[] = {K_83420}; call(G.near6_2529, undefined, t185858, uint32_t(1)); }); ({ const Value t185860[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t185859, undefined, t185860, uint32_t(1)); }); }), Value(false)}; invoke(t185856, NM(84), SITE(122671), t185857, uint32_t(6)); }); });
}
}
return undefined;
}
// cherrypicnic 102648
Value w13814(const Call& c) { Globals& G = *now_; (void)c;     Value K_84023 = c[0]; Value q2_84024 = c[1]; Value T5_84025 = c[2]; 
Value P16_84026 = ({ const Value t187601[] = {K_84023, T5_84025}; call(G.at8_3407, undefined, t187601, uint32_t(2)); }); Value f3_84027 = ({ const Value t187602[] = {K_84023}; call(G.near6_2529, undefined, t187602, uint32_t(1)); });
(void)({ const Value t187603[] = {K_84023, P16_84026, Value((-1.4)), Value(7.0), TX(1718), ({ const Value t187604[] = {get(q2_84024, NM(148), SITE(123715)), Value(6.0)}; call(G.mod2_3315, undefined, t187604, uint32_t(2)); })}; call(G.grow2_3302, undefined, t187603, uint32_t(6)); });
(void)({ const Value t187605[] = {K_84023, P16_84026, Value(4.6), Value(6.0), TX(1718), ({ const Value t187606[] = {add(get(q2_84024, NM(148), SITE(123716)), Value(1.0)), Value(6.0)}; call(G.mod2_3315, undefined, t187606, uint32_t(2)); })}; call(G.grow2_3302, undefined, t187605, uint32_t(6)); });
(void)({ const Value t187607 = P16_84026; ({ const Value t187608[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t187609[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_84027, undefined, t187609, uint32_t(1)); })}; invoke(t187607, NM(280), SITE(123717), t187608, uint32_t(2)); }); });
{ double e_84028 = 0.0;
for (; (e_84028 < 5.0); (e_84028 = (e_84028 + 1.0))) {
(void)({ const Value t187611[] = {K_84023, Value(({ double t187612 = (num(get(q2_84024, NM(78), SITE(123718))) - 2.5); (t187612 + (e_84028 * 1.25)); })), Value((num(get(q2_84024, NM(146), SITE(123719))) - 0.25)), ({ Obj* t187613 = object(3); copyInto(t187613, ({ const Value t187614 = K_84023; ({ const Value t187615[] = {({ Value t187616 = get(q2_84024, NM(148), SITE(123720)); add(t187616, Value((e_84028 * 13.0))); })}; invoke(t187614, NM(384), SITE(123721), t187615, uint32_t(1)); }); })); t187613->put(NM(151), ({ Value t187619 = listed({TX(972), TX(8697), TX(8697), TX(972), TX(8697)}); element(t187619, ({ const Value t187617[] = {({ double t187618 = e_84028; add(Value(t187618), get(q2_84024, NM(148), SITE(123722))); }), Value(5.0)}; call(G.mod2_3315, undefined, t187617, uint32_t(2)); })); })); t187613->put(NM(152), Value((((e_84028 > 2.0) || (e_84028 == 1.0)) ? (-1.0) : 1.0))); Value{t187613}; })}; call(G.onFloor_3406, undefined, t187611, uint32_t(4)); });
} }
(void)({ const Value t187620 = P16_84026; ({ const Value t187621[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t187622[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_84027, undefined, t187622, uint32_t(1)); })}; invoke(t187620, NM(84), SITE(123723), t187621, uint32_t(5)); }); });
(void)({ const Value t187623 = P16_84026; ({ const Value t187624[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t187625[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_84027, undefined, t187625, uint32_t(1)); })}; invoke(t187623, NM(84), SITE(123724), t187624, uint32_t(5)); }); });
return undefined;
}
// add8 103000
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value name_84297 = c[0]; Value q2_84298 = c[1]; Value can5_84299 = c[2]; 
for (Walk t188309(listed({TX(264), TX(6896), TX(308), TX(2467), TX(2301), TX(6897), TX(6898)})); t188309.next();) { Value k_84300 = t188309.now();
if (equal(Value(kindOf(element(q2_84298, k_84300))), TX(130))) {
(void)({ const Value t188311 = ({ const Value t188310[] = {element(q2_84298, k_84300)}; call(G.P29_3430, undefined, t188310, uint32_t(1)); }); put(q2_84298, k_84300, t188311); t188311; });
}
}
(void)({ const Value t188313 = G.CARS_1054; const Value t188314 = name_84297; Value t188312 = element(t188313, t188314); if (!truthy(t188312)) { t188312 = q2_84298; put(t188313, t188314, t188312); } t188312; });
(void)({ const Value t188316 = G.CAN_1086; const Value t188317 = name_84297; Value t188315 = element(t188316, t188317); if (!truthy(t188315)) { t188315 = can5_84299; put(t188316, t188317, t188315); } t188315; });
return undefined;
}
// species 103828
Value w13917(const Call& c) { (void)c;     Value r_84526 = c[0]; 
return (less(r_84526, Value(0.74), 0) ? listed({TX(2343), Value(5.0), Value(12.0)}) : (less(r_84526, Value(0.88), 0) ? listed({TX(2350), Value(5.0), Value(9.0)}) : listed({TX(8753), Value(5.0), Value(9.0)})));
}
// function 104637
Value w13992(const Call& c) { (void)c;     Value o_84850 = c[0]; 
return o_84850;
}
// dryOf 104789
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value w_84884 = c[0]; Value doy_84885 = c[1]; 
return Value((truthy(({ const Value t189349 = get(get(w_84884, NM(79), SITE(124790)), NM(1384), SITE(124791)); truthy(t189349) ? t189349 : get(get(w_84884, NM(79), SITE(124792)), NM(999), SITE(124793)); })) ? 0.0 : ({ Value t189348 = ({ const Value t189346[] = {doy_84885, Value(318.0), Value(338.0)}; call(G.ease_259, undefined, t189346, uint32_t(3)); }); Jmax(num(t189348), (1.0 - num(({ const Value t189347[] = {doy_84885, Value(78.0), Value(112.0)}; call(G.ease_259, undefined, t189347, uint32_t(3)); })))); })));
}
// arc2 106774
Value f14141(double r_85605, Value g_85606, double j_85607, double high4_85608, Value o_85543, Value R5_85602) { 
double t_85609 = ((M_PI * j_85607) / 6.0);
return listed({add(o_85543, Value(((num(R5_85602) * r_85605) * std::cos(t_85609)))), Value(((num(g_85606) - 2.0) + (((high4_85608 + 2.0) * r_85605) * std::sin(t_85609))))});
}
// mixc8 107213
Value w14175(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85837 = c[0]; Value b_85838 = c[1]; Value t_85839 = c[2]; 
return listed({({ const Value t190654[] = {element(a2_85837, 0.0), element(b_85838, 0.0), t_85839}; call(G.mix3_257, undefined, t190654, uint32_t(3)); }), ({ const Value t190655[] = {element(a2_85837, 1.0), element(b_85838, 1.0), t_85839}; call(G.mix3_257, undefined, t190655, uint32_t(3)); }), ({ const Value t190656[] = {element(a2_85837, 2.0), element(b_85838, 2.0), t_85839}; call(G.mix3_257, undefined, t190656, uint32_t(3)); })});
}
// at 107867
Value w14187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85861 = c[0]; Value d_85862 = c[1]; 
(void)({ const Value t190698 = listed({X_85861, d_85862}); set(self, NM(271), t190698, SITE(125603)); t190698; });
return self;
}
// tree 108215
Value w14233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86185 = c[0]; Value d_86186 = c[1]; Value h4_86187 = c[2]; Value t191243 = c[3]; if (t191243.undef()) t191243 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_86188 = t191243; 
(void)({ const Value t191244 = self; ({ const Value t191245[] = {X_86185, d_86186}; invoke(t191244, NM(54), SITE(125880), t191245, uint32_t(2)); }); });
(void)({ const Value t191246 = self; ({ const Value t191247[] = {Value((num(X_86185) - 0.22)), add(X_86185, Value(0.22)), Value((num(d_86186) - 0.2)), add(d_86186, Value(0.2)), Value(0.0), Value((num(h4_86187) * 0.5)), get(G.C2_3689, NM(236), SITE(125881))}; invoke(t191246, NM(84), SITE(125882), t191247, uint32_t(7)); }); });
{ double i_86189 = 0.0;
for (; (i_86189 < 6.0); (i_86189 = (i_86189 + 1.0))) {
{
Value a2_86190 = ({ double t191250 = (((i_86189 / 6.0) * M_PI) * 2.0); add(Value(t191250), ({ const Value t191249 = self; invoke(t191249, NM(165), SITE(125883), nullptr, uint32_t(0)); })); }); double q2_86191 = ((i_86189 == 5.0) ? 0.0 : (0.22 * num(h4_86187))); Value x_86192 = add(X_86185, Value((std::cos(num(a2_86190)) * q2_86191))); double r_86193 = (num(h4_86187) * (0.21 + (0.07 * num(({ const Value t191251 = self; invoke(t191251, NM(165), SITE(125884), nullptr, uint32_t(0)); })))));
(void)({ const Value t191252 = self; ({ const Value t191253[] = {x_86192, Value(({ double t191255 = (num(h4_86187) * (0.62 + (0.16 * num(({ const Value t191254 = self; invoke(t191254, NM(165), SITE(125885), nullptr, uint32_t(0)); }))))); (t191255 + ((i_86189 == 5.0) ? (num(h4_86187) * 0.1) : 0.0)); })), add(d_86186, Value(((std::sin(num(a2_86190)) * q2_86191) * 0.7))), Value(r_86193), ({ const Value t191256[] = {c2_86188, Value((0.78 + (0.3 * num(({ const Value t191257 = self; invoke(t191257, NM(165), SITE(125886), nullptr, uint32_t(0)); })))))}; call(G.dim8_3688, undefined, t191256, uint32_t(2)); })}; invoke(t191252, NM(867), SITE(125887), t191253, uint32_t(5)); }); });
}
} }
return undefined;
}
// steps 108537
Value w14256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86411 = c[0]; Value w_86412 = c[1]; Value d_86413 = c[2]; Value rows4_86414 = c[3]; Value t191762 = c[4]; if (t191762.undef()) t191762 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_86415 = t191762; 
(void)({ const Value t191763 = self; ({ const Value t191764[] = {add(X_86411, Value((num(w_86412) / 2.0))), d_86413}; invoke(t191763, NM(54), SITE(126108), t191764, uint32_t(2)); }); });
{ double r_86418 = 0.0;
for (; less(Value(r_86418), rows4_86414, 0); (r_86418 = (r_86418 + 1.0))) {
{
double y2_86419 = (0.55 + (r_86418 * 0.42)); Value e2_86420 = add(d_86413, Value((r_86418 * 0.8)));
(void)({ const Value t191766 = self; ({ const Value t191767[] = {X_86411, add(X_86411, w_86412), Value((y2_86419 - 0.09)), Value(y2_86419), e2_86420, c2_86415}; invoke(t191766, NM(372), SITE(126109), t191767, uint32_t(6)); }); });
(void)({ const Value t191768 = self; ({ const Value t191769[] = {X_86411, add(X_86411, w_86412), e2_86420, add(e2_86420, Value(0.34)), Value(y2_86419), Value(y2_86419), ({ const Value t191770[] = {c2_86415, Value(1.08)}; call(G.dim8_3688, undefined, t191770, uint32_t(2)); })}; invoke(t191768, NM(450), SITE(126110), t191769, uint32_t(7)); }); });
(void)({ const Value t191771 = self; ({ const Value t191772[] = {X_86411, add(X_86411, w_86412), Value((y2_86419 - 0.42)), Value((y2_86419 - 0.09)), add(e2_86420, Value(0.3)), ({ const Value t191773[] = {get(G.C2_3689, NM(230), SITE(126111)), Value(1.15)}; call(G.dim8_3688, undefined, t191773, uint32_t(2)); })}; invoke(t191771, NM(372), SITE(126112), t191772, uint32_t(6)); }); });
(void)({ const Value t191774 = self; ({ const Value t191775[] = {add(X_86411, Value(0.2)), Value((num(add(X_86411, w_86412)) - 0.2)), add(e2_86420, Value(0.16)), Value(y2_86419)}; invoke(t191774, NM(3184), SITE(126113), t191775, uint32_t(4)); }); });
}
} }
double y_86416 = (0.55 + ((num(rows4_86414) - 1.0) * 0.42)); Value e_86417 = add(d_86413, Value((num(rows4_86414) * 0.8)));
{ double i_86421 = 0.0;
for (; (i_86421 <= 3.0); (i_86421 = (i_86421 + 1.0))) {
{
Value q2_86422 = add(X_86411, Value(((num(w_86412) * i_86421) / 3.0)));
(void)({ const Value t191777 = self; ({ const Value t191778[] = {Value((num(q2_86422) - 0.03)), Value(0.0), d_86413, add(q2_86422, Value(0.03)), Value(y_86416), e_86417, Value(0.05), get(G.C2_3689, NM(1760), SITE(126114))}; invoke(t191777, NM(85), SITE(126115), t191778, uint32_t(8)); }); });
(void)({ const Value t191779 = self; ({ const Value t191780[] = {q2_86422, e_86417, Value(0.0), Value((y_86416 + 1.0)), Value(0.06), get(G.C2_3689, NM(1760), SITE(126116))}; invoke(t191779, NM(494), SITE(126117), t191780, uint32_t(6)); }); });
}
} }
(void)({ const Value t191781 = self; ({ const Value t191782[] = {X_86411, add(X_86411, w_86412), Value((y_86416 + 0.95)), Value((y_86416 + 1.0)), e_86417, get(G.C2_3689, NM(1760), SITE(126118))}; invoke(t191781, NM(372), SITE(126119), t191782, uint32_t(6)); }); });
(void)({ const Value t191783 = self; ({ const Value t191784[] = {X_86411, add(X_86411, w_86412), Value((y_86416 + 0.5)), Value((y_86416 + 0.54)), e_86417, get(G.C2_3689, NM(1760), SITE(126120))}; invoke(t191783, NM(372), SITE(126121), t191784, uint32_t(6)); }); });
return undefined;
}
// build 109091
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value K_86748 = c[0]; Value X_86749 = c[1]; Value near13_86750 = c[2]; Value s2_86751 = c[3]; 
Value n3_86752 = get(K_86748, NM(153), SITE(126505));
(void)({ const Value t192595 = K_86748; ({ const Value t192596[] = {add(X_86749, Value(12.0)), Value(1.0)}; invoke(t192595, NM(54), SITE(126506), t192596, uint32_t(2)); }); });
(void)({ const double t192597 = (0.3 + (0.7 * num(near13_86750))); set(K_86748, NM(558), Value(t192597), SITE(126507)); t192597; });
(void)({ const Value t192598 = K_86748; ({ const Value t192599[] = {X_86749, add(X_86749, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t192598, NM(1750), SITE(126508), t192599, uint32_t(4)); }); });
(void)({ const double t192600 = 1.0; set(K_86748, NM(558), Value(t192600), SITE(126509)); t192600; });
if (((less(s2_86751, Value(0.0), 0) && (equal(n3_86752, Value(0.0)) || equal(n3_86752, Value(1.0)))) || (less(s2_86751, Value(0.0), 1) && equal(n3_86752, Value(1.0))))) {
{
(void)({ const Value t192601 = K_86748; ({ const Value t192602[] = {add(X_86749, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t192601, NM(792), SITE(126510), t192602, uint32_t(5)); }); });
if (equal(n3_86752, Value(0.0))) {
(void)({ const Value t192603 = K_86748; ({ const Value t192604[] = {add(X_86749, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t192603, NM(3193), SITE(126511), t192604, uint32_t(3)); }); });
}
}
} else {
{
Value x_86753 = X_86749;
if (equal(n3_86752, Value((less(s2_86751, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t192605 = K_86748; ({ const Value t192606[] = {add(x_86753, Value(6.0)), Value(7.0)}; invoke(t192605, NM(54), SITE(126512), t192606, uint32_t(2)); }); });
for (Walk t192607(listed({Value(0.4), Value(5.0), Value(9.6)})); t192607.next();) { Value a2_86754 = t192607.now();
(void)({ const Value t192608 = K_86748; ({ const Value t192609[] = {add(x_86753, a2_86754), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3689, NM(236), SITE(126513))}; invoke(t192608, NM(494), SITE(126514), t192609, uint32_t(6)); }); });
}
(void)({ const Value t192610 = K_86748; ({ const Value t192611[] = {Value((num(x_86753) - 0.8)), add(x_86753, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t192610, NM(450), SITE(126515), t192611, uint32_t(7)); }); });
(void)({ const Value t192612 = K_86748; ({ const Value t192613[] = {Value((num(x_86753) - 0.8)), add(x_86753, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t192614[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim8_3688, undefined, t192614, uint32_t(2)); })}; invoke(t192612, NM(450), SITE(126516), t192613, uint32_t(7)); }); });
(void)({ const Value t192615 = K_86748; ({ const Value t192616[] = {add(x_86753, Value(0.6)), add(x_86753, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t192615, NM(84), SITE(126517), t192616, uint32_t(7)); }); });
(void)({ const Value t192617 = K_86748; ({ const Value t192618[] = {add(x_86753, Value(0.6)), add(x_86753, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t192617, NM(372), SITE(126518), t192618, uint32_t(6)); }); });
{ double i_86755 = 0.0;
for (; (i_86755 < 6.0); (i_86755 = (i_86755 + 1.0))) {
{
(void)({ const Value t192620 = K_86748; ({ const Value t192621[] = {({ Value t192622 = add(x_86753, Value(1.2)); add(t192622, Value((i_86755 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3689, NM(1760), SITE(126519))}; invoke(t192620, NM(494), SITE(126520), t192621, uint32_t(6)); }); });
(void)({ const Value t192623 = K_86748; ({ const Value t192624[] = {({ Value t192625 = add(x_86753, Value(1.2)); add(t192625, Value((i_86755 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t192623, NM(1694), SITE(126521), t192624, uint32_t(4)); }); });
}
} }
{ double i_86756 = 0.0;
for (; (i_86756 < 12.0); (i_86756 = (i_86756 + 1.0))) {
(void)({ const Value t192627 = K_86748; ({ const Value t192628[] = {({ Value t192629 = add(x_86753, Value(1.0)); add(t192629, Value((i_86756 * 0.7))); }), ({ Value t192630 = add(x_86753, Value(1.16)); add(t192630, Value((i_86756 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t192631 = K_86748; ({ const Value t192632[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t192631, NM(1066), SITE(126522), t192632, uint32_t(1)); }); })}; invoke(t192627, NM(372), SITE(126523), t192628, uint32_t(6)); }); });
} }
(void)({ const Value t192633 = K_86748; ({ const Value t192634[] = {add(x_86753, Value(0.6)), add(x_86753, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3689, NM(788), SITE(126524))}; invoke(t192633, NM(372), SITE(126525), t192634, uint32_t(6)); }); });
(void)({ const Value t192635 = K_86748; ({ const Value t192636[] = {add(x_86753, Value(0.2)), add(x_86753, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3689, NM(292), SITE(126526)), Value(2.0)}; invoke(t192635, NM(372), SITE(126527), t192636, uint32_t(7)); }); });
(void)({ const Value t192637 = get(K_86748, NM(293), SITE(126528)); ({ const Value t192638[] = {made(SHAPE(2009), {add(x_86753, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t192637, NM(2), SITE(126529), t192638, uint32_t(1)); }); });
(void)(x_86753 = add(x_86753, Value(13.0)));
}
}
if (equal(n3_86752, Value((less(s2_86751, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t192639 = K_86748; ({ const Value t192640[] = {add(x_86753, Value(3.0)), Value(10.0)}; invoke(t192639, NM(54), SITE(126530), t192640, uint32_t(2)); }); });
for (Walk t192641(listed({Value(0.0), Value(2.6)})); t192641.next();) { Value a2_86757 = t192641.now();
for (Walk t192642(listed({Value(10.0), Value(12.4)})); t192642.next();) { Value d_86758 = t192642.now();
{
(void)({ const Value t192643 = K_86748; ({ const Value t192644[] = {Value((num(add(add(x_86753, Value(1.6)), a2_86757)) - 0.08)), Value(0.0), d_86758, ({ Value t192645 = add(x_86753, Value(1.8)); add(t192645, Value((num(a2_86757) * 0.8))); }), Value(2.6), d_86758, Value(0.1), get(G.C2_3689, NM(363), SITE(126531))}; invoke(t192643, NM(85), SITE(126532), t192644, uint32_t(8)); }); });
(void)({ const Value t192646 = K_86748; ({ const Value t192647[] = {add(add(x_86753, Value(1.7)), a2_86757), d_86758, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3689, NM(363), SITE(126533))}; invoke(t192646, NM(494), SITE(126534), t192647, uint32_t(6)); }); });
}
}
}
(void)({ const Value t192648 = K_86748; ({ const Value t192649[] = {add(x_86753, Value(1.2)), add(x_86753, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3689, NM(363), SITE(126535))}; invoke(t192648, NM(84), SITE(126536), t192649, uint32_t(7)); }); });
(void)({ const Value t192650 = K_86748; ({ const Value t192651[] = {add(x_86753, Value(1.7)), add(x_86753, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t192650, NM(84), SITE(126537), t192651, uint32_t(7)); }); });
(void)({ const Value t192652 = K_86748; ({ const Value t192653[] = {add(x_86753, Value(2.1)), add(x_86753, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3689, NM(301), SITE(126538))}; invoke(t192652, NM(372), SITE(126539), t192653, uint32_t(6)); }); });
(void)({ const Value t192654 = K_86748; ({ const Value t192655[] = {add(x_86753, Value(1.2)), add(x_86753, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t192654, NM(450), SITE(126540), t192655, uint32_t(7)); }); });
(void)({ const Value t192656 = K_86748; ({ const Value t192657[] = {add(x_86753, Value(4.9)), Value(2.6), Value(9.6), add(x_86753, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3689, NM(363), SITE(126541))}; invoke(t192656, NM(85), SITE(126542), t192657, uint32_t(8)); }); });
(void)(x_86753 = add(x_86753, Value(9.0)));
}
}
while (({ Value t192658 = x_86753; less(t192658, add(X_86749, Value(24.0)), 0); })) {
{
Value q2_86759 = ({ const Value t192659 = K_86748; invoke(t192659, NM(165), SITE(126543), nullptr, uint32_t(0)); });
if (({ Value t192661 = ({ const Value t192660 = K_86748; invoke(t192660, NM(165), SITE(126544), nullptr, uint32_t(0)); }); less(t192661, Value((0.35 + (0.65 * num(near13_86750)))), 1); })) {
{
(void)(x_86753 = add(x_86753, Value(6.0)));
continue;
}
}
if (less(q2_86759, Value(0.3), 0)) {
{
(void)({ const Value t192662 = K_86748; ({ const Value t192663[] = {add(x_86753, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t192664 = K_86748; invoke(t192664, NM(165), SITE(126545), nullptr, uint32_t(0)); }))))), ({ const Value t192665 = K_86748; ({ const Value t192666[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t192665, NM(1066), SITE(126546), t192666, uint32_t(1)); }); })}; invoke(t192662, NM(1754), SITE(126547), t192663, uint32_t(3)); }); });
(void)({ const Value t192667 = K_86748; ({ const Value t192668[] = {add(x_86753, Value(0.7)), Value(6.0)}; invoke(t192667, NM(3190), SITE(126548), t192668, uint32_t(2)); }); });
(void)({ const Value t192669 = K_86748; ({ const Value t192670[] = {add(x_86753, Value(2.0)), Value(6.0)}; invoke(t192669, NM(3190), SITE(126549), t192670, uint32_t(2)); }); });
(void)(x_86753 = add(x_86753, Value(3.6)));
}
} else {
if (less(q2_86759, Value(0.5), 0)) {
{
(void)({ const Value t192671 = K_86748; ({ const Value t192672[] = {x_86753, Value(8.0), ({ const Value t192673 = K_86748; ({ const Value t192674[] = {G.CARS2_3692}; invoke(t192673, NM(1066), SITE(126550), t192674, uint32_t(1)); }); }), Value(3.0)}; invoke(t192671, NM(1759), SITE(126551), t192672, uint32_t(4)); }); });
(void)(x_86753 = add(x_86753, Value(6.0)));
}
} else {
if (less(q2_86759, Value(0.68), 0)) {
{
(void)({ const Value t192675 = K_86748; ({ const Value t192676[] = {x_86753, Value(5.4), ({ const Value t192677 = K_86748; ({ const Value t192678[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t192677, NM(1066), SITE(126552), t192678, uint32_t(1)); }); })}; invoke(t192675, NM(1751), SITE(126553), t192676, uint32_t(3)); }); });
(void)(x_86753 = add(x_86753, Value(7.0)));
}
} else {
if (less(q2_86759, Value(0.84), 0)) {
{
(void)({ const Value t192679 = K_86748; ({ const Value t192680[] = {x_86753, Value(9.0), ({ const Value t192681 = K_86748; ({ const Value t192682[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t192681, NM(1066), SITE(126554), t192682, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t192679, NM(1755), SITE(126555), t192680, uint32_t(5)); }); });
(void)({ const Value t192683 = K_86748; ({ const Value t192684[] = {x_86753, Value(9.0)}; invoke(t192683, NM(54), SITE(126556), t192684, uint32_t(2)); }); });
(void)({ const Value t192685 = K_86748; ({ const Value t192686[] = {add(x_86753, Value(0.4)), add(x_86753, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t192685, NM(84), SITE(126557), t192686, uint32_t(7)); }); });
(void)(x_86753 = add(x_86753, Value(6.0)));
}
} else {
{
(void)({ const Value t192687 = K_86748; ({ const Value t192688[] = {x_86753, Value(6.0), Value(3.4), ({ const Value t192689 = K_86748; ({ const Value t192690[] = {G.TENTS_3690}; invoke(t192689, NM(1066), SITE(126558), t192690, uint32_t(1)); }); })}; invoke(t192687, NM(1756), SITE(126559), t192688, uint32_t(4)); }); });
(void)({ const Value t192691 = K_86748; ({ const Value t192692[] = {add(x_86753, Value(0.8)), Value(7.0)}; invoke(t192691, NM(3190), SITE(126560), t192692, uint32_t(2)); }); });
(void)({ const Value t192693 = K_86748; ({ const Value t192694[] = {add(x_86753, Value(1.9)), Value(7.0)}; invoke(t192693, NM(3190), SITE(126561), t192694, uint32_t(2)); }); });
(void)(x_86753 = add(x_86753, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_86760 = 0.0;
for (; (i_86760 < 2.0); (i_86760 = (i_86760 + 1.0))) {
if (less(({ const Value t192696 = K_86748; invoke(t192696, NM(165), SITE(126562), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t192697 = K_86748; ({ const Value t192698[] = {({ Value t192700 = add(X_86749, Value(4.0)); add(t192700, Value((22.0 * num(({ const Value t192699 = K_86748; invoke(t192699, NM(165), SITE(126563), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t192701 = K_86748; invoke(t192701, NM(165), SITE(126564), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t192702 = K_86748; invoke(t192702, NM(165), SITE(126565), nullptr, uint32_t(0)); })))))}; invoke(t192697, NM(3194), SITE(126566), t192698, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_86752), 2.0) == 0.0)) {
(void)({ const Value t192703 = K_86748; ({ const Value t192704[] = {Value((num(X_86749) - 2.5)), Value(1.4), Value(9.0)}; invoke(t192703, NM(515), SITE(126567), t192704, uint32_t(3)); }); });
}
return undefined;
}
// puffs3 109756
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value e_86936 = c[0]; Value time_86937 = c[1]; Value t193407 = c[2]; if (t193407.undef()) t193407 = Value(0.0); Value wind_86938 = t193407; 
Value l_86939 = Value(array());
{ double i_86940 = 0.0;
for (; (i_86940 < 7.0); (i_86940 = (i_86940 + 1.0))) {
{
double u_86941 = Jmod(({ double t193410 = ({ double t193409 = (num(time_86937) * (0.32 + (0.04 * num(get(e_86936, NM(668), SITE(126925)))))); (t193409 + (i_86940 / 7.0)); }); (t193410 + (num(get(e_86936, NM(122), SITE(126926))) * 0.13)); }), 1.0);
(void)({ const Value t193411 = l_86939; ({ const Value t193412[] = {listed({Value(({ double t193418 = ({ double t193416 = (((({ double t193415 = (0.1 * std::sin(num(({ double t193413 = (i_86940 * 2.4); add(Value(t193413), get(e_86936, NM(122), SITE(126927))); })))); (t193415 + (num(({ const Value t193414[] = {wind_86938, Value((-5.0)), Value(5.0)}; call(G.clamp4_256, undefined, t193414, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_86941) * u_86941); (t193416 * num(get(e_86936, NM(668), SITE(126928)))); }); (t193418 + (0.04 * std::sin(({ double t193417 = (num(time_86937) * 1.7); (t193417 + i_86940); })))); })), ({ Value t193419 = get(e_86936, NM(8), SITE(126929)); add(t193419, Value((u_86941 * num(get(e_86936, NM(668), SITE(126930)))))); }), Value((num(get(e_86936, NM(165), SITE(126931))) * (0.6 + (3.2 * u_86941)))), Value(((num(get(e_86936, NM(134), SITE(126932))) * Jpow((1.0 - u_86941), 1.4)) * Jmin(1.0, (u_86941 * 9.0))))})}; invoke(t193411, NM(2), SITE(126933), t193412, uint32_t(1)); }); });
}
} }
return l_86939;
}
// shade 110796
Value w14392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87082 = c[0]; Value t193648 = c[1]; if (t193648.undef()) t193648 = Value(1.0); Value h4_87083 = t193648; 
Value g_87084 = ({ const Value t193649 = c2_87082; ({ const Value t193650[] = {Value(0.0), Value(0.0), Value(0.0), h4_87083}; invoke(t193649, NM(300), SITE(127105), t193650, uint32_t(4)); }); });
(void)({ const Value t193651 = g_87084; ({ const Value t193652[] = {Value(0.0), TX(8964)}; invoke(t193651, NM(45), SITE(127106), t193652, uint32_t(2)); }); });
(void)({ const Value t193653 = g_87084; ({ const Value t193654[] = {Value(0.45), TX(8965)}; invoke(t193653, NM(45), SITE(127107), t193654, uint32_t(2)); }); });
(void)({ const Value t193655 = g_87084; ({ const Value t193656[] = {Value(1.0), TX(309)}; invoke(t193655, NM(45), SITE(127108), t193656, uint32_t(2)); }); });
return g_87084;
}
// lat 111135
Value w14441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_87338 = c[0]; Value f3_87339 = c[1]; Value z_87340 = c[2]; 
return Value((less(side7_87338, Value(0.0), 0) ? (30.0 - num(z_87340)) : (num(add(get(f3_87339, NM(1716), SITE(127496)), z_87340)) - 35.6)));
}
// hall 111358
Value w14493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_87283 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_87584 = c[0]; Value t_87585 = c[1]; Value h4_87586 = c[2]; Value a2_87587 = c[3]; Value b_87588 = c[4]; 
const Value t194478 = k_87584; needObject(t194478); Value sc_87589 = get(t194478, NM(1186), SITE(127704)); Value L3_87590 = get(t194478, NM(198), SITE(127705)); Value F7_87591 = get(t194478, NM(317), SITE(127706)); Value pt_87592 = get(t194478, NM(3217), SITE(127707)); Value band7_87593 = get(t194478, NM(694), SITE(127708)); Value across3_87594 = get(t194478, NM(154), SITE(127709)); Value line9_87595 = get(t194478, NM(49), SITE(127710)); Value fine_87596 = get(t194478, NM(983), SITE(127711)); Value out10_87597 = get(t194478, NM(585), SITE(127712)); Value W9_87598 = get(t194478, NM(927), SITE(127713)); Value w_87599 = get(self, NM(4), SITE(127714)); Value base10_87600 = ({ Value t194479 = G.STONE8_3790; element(t194479, get(h4_87586, NM(57), SITE(127715))); }); Value ends4_87601 = Value(array());
for (Walk t194480((truthy(fine_87596) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t194480.next();) { Value e_87607 = t194480.now();
(void)({ const Value t194481 = ends4_87601; ({ const Value t194482[] = {add(get(h4_87586, NM(134), SITE(127716)), e_87607), Value((num(get(h4_87586, NM(135), SITE(127717))) - num(e_87607)))}; invoke(t194481, NM(2), SITE(127718), t194482, uint32_t(2)); }); });
}
Value l_87602 = ({ const Value t194483[] = {a2_87587, b_87588, Value((truthy(fine_87596) ? 10.0 : 40.0)), ends4_87601}; call(line9_87595, undefined, t194483, uint32_t(4)); }); double last4_87603 = (num(get(h4_87586, NM(166), SITE(127719))) - 30.0); Value lats_87604 = ({ const Value t194486 = ({ const Value t194484 = G.LATS_3796; ({ const Value t194485[] = {Value(function(w14494, "", 1, {Value(last4_87603)}, 2))}; invoke(t194484, NM(53), SITE(127720), t194485, uint32_t(1)); }); }); ({ const Value t194487[] = {Value(last4_87603)}; invoke(t194486, NM(418), SITE(127721), t194487, uint32_t(1)); }); }); Value stops2_87605 = ({ const Value t194488 = get(out10_87597, NM(75), SITE(127722)); ({ const Value t194489[] = {Value(function(w14495, "", 1, {}, 2))}; invoke(t194488, NM(53), SITE(127723), t194489, uint32_t(1)); }); }); Value stopNear_87606 = Value(function(w14496, "stopNear", 1, {stops2_87605}, 2));
for (Walk t194490(listed({Value((-1.0)), Value(1.0)})); t194490.next();) { Value side7_87612 = t194490.now();
{
Value R5_87613 = ({ const Value t194491 = l_87602; ({ const Value t194492[] = {Value(function(w14498, "", 1, {lats_87604, h4_87586, F7_87591, side7_87612, self}, 2))}; invoke(t194491, NM(16), SITE(127724), t194492, uint32_t(1)); }); }); Value C6_87614 = ({ const Value t194493 = l_87602; ({ const Value t194494[] = {Value(function(w14500, "", 2, {lats_87604, R5_87613, l_87602, h4_87586, side7_87612, base10_87600}, 2))}; invoke(t194493, NM(16), SITE(127725), t194494, uint32_t(1)); }); });
{ double i_87627 = 0.0;
for (; ({ double t194496 = (i_87627 + 1.0); less(Value(t194496), lengthOf(l_87602, SITE(127726)), 0); }); (i_87627 = (i_87627 + 1.0))) {
{
Value f3_87628 = ({ const Value t194497[] = {element(l_87602, i_87627)}; call(F7_87591, undefined, t194497, uint32_t(1)); }); Value g_87629 = ({ const Value t194498[] = {element(l_87602, (i_87627 + 1.0))}; call(F7_87591, undefined, t194498, uint32_t(1)); });
{ double j_87633 = 0.0;
for (; ({ double t194500 = (j_87633 + 1.0); less(Value(t194500), lengthOf(lats_87604, SITE(127727)), 0); }); (j_87633 = (j_87633 + 1.0))) {
{
double o2_87634 = (num(side7_87612) * num(element(lats_87604, j_87633))); double q2_87635 = (num(side7_87612) * num(element(lats_87604, (j_87633 + 1.0))));
if ((((less(({ Value t194501 = element(R5_87613, i_87627); element(t194501, j_87633); }), Value((-1.0)), 0) && less(({ Value t194502 = element(R5_87613, (i_87627 + 1.0)); element(t194502, j_87633); }), Value((-1.0)), 0)) && less(({ Value t194503 = element(R5_87613, i_87627); element(t194503, (j_87633 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t194504 = element(R5_87613, (i_87627 + 1.0)); element(t194504, (j_87633 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_87636 = ({ const Value t194505[] = {f3_87628, Value(o2_87634), ({ Value t194506 = element(R5_87613, i_87627); element(t194506, j_87633); })}; call(pt_87592, undefined, t194505, uint32_t(3)); }); Value B13_87637 = ({ const Value t194507[] = {g_87629, Value(o2_87634), ({ Value t194508 = element(R5_87613, (i_87627 + 1.0)); element(t194508, j_87633); })}; call(pt_87592, undefined, t194507, uint32_t(3)); }); Value D10_87638 = ({ const Value t194509[] = {g_87629, Value(q2_87635), ({ Value t194510 = element(R5_87613, (i_87627 + 1.0)); element(t194510, (j_87633 + 1.0)); })}; call(pt_87592, undefined, t194509, uint32_t(3)); }); Value E2_87639 = ({ const Value t194511[] = {f3_87628, Value(q2_87635), ({ Value t194512 = element(R5_87613, i_87627); element(t194512, (j_87633 + 1.0)); })}; call(pt_87592, undefined, t194511, uint32_t(3)); }); Value wa_87641 = f14502(f3_87628, o2_87634, ({ Value t194513 = element(R5_87613, i_87627); element(t194513, j_87633); }), W9_87598); Value wb_87642 = f14502(g_87629, o2_87634, ({ Value t194514 = element(R5_87613, (i_87627 + 1.0)); element(t194514, j_87633); }), W9_87598); Value wc2_87643 = f14502(g_87629, q2_87635, ({ Value t194515 = element(R5_87613, (i_87627 + 1.0)); element(t194515, (j_87633 + 1.0)); }), W9_87598); Value wd_87644 = f14502(f3_87628, q2_87635, ({ Value t194516 = element(R5_87613, i_87627); element(t194516, (j_87633 + 1.0)); }), W9_87598);
(void)({ const Value t194517 = L3_87590; ({ Arr* t194518 = array(4); t194518->push(A3_87636); t194518->push(({ Value t194519 = element(C6_87614, i_87627); element(t194519, j_87633); })); t194518->push(Value(16.0)); spread(t194518, wa_87641); const Value t194518r = invoke(t194517, NM(482), SITE(127728), t194518->a, uint32_t(t194518->n)); keep(t194518); t194518r; }); });
(void)({ const Value t194520 = L3_87590; ({ Arr* t194521 = array(4); t194521->push(B13_87637); t194521->push(({ Value t194522 = element(C6_87614, (i_87627 + 1.0)); element(t194522, j_87633); })); t194521->push(Value(16.0)); spread(t194521, wb_87642); const Value t194521r = invoke(t194520, NM(482), SITE(127729), t194521->a, uint32_t(t194521->n)); keep(t194521); t194521r; }); });
(void)({ const Value t194523 = L3_87590; ({ Arr* t194524 = array(4); t194524->push(D10_87638); t194524->push(({ Value t194525 = element(C6_87614, (i_87627 + 1.0)); element(t194525, (j_87633 + 1.0)); })); t194524->push(Value(16.0)); spread(t194524, wc2_87643); const Value t194524r = invoke(t194523, NM(482), SITE(127730), t194524->a, uint32_t(t194524->n)); keep(t194524); t194524r; }); });
(void)({ const Value t194526 = L3_87590; ({ Arr* t194527 = array(4); t194527->push(A3_87636); t194527->push(({ Value t194528 = element(C6_87614, i_87627); element(t194528, j_87633); })); t194527->push(Value(16.0)); spread(t194527, wa_87641); const Value t194527r = invoke(t194526, NM(482), SITE(127731), t194527->a, uint32_t(t194527->n)); keep(t194527); t194527r; }); });
(void)({ const Value t194529 = L3_87590; ({ Arr* t194530 = array(4); t194530->push(D10_87638); t194530->push(({ Value t194531 = element(C6_87614, (i_87627 + 1.0)); element(t194531, (j_87633 + 1.0)); })); t194530->push(Value(16.0)); spread(t194530, wc2_87643); const Value t194530r = invoke(t194529, NM(482), SITE(127732), t194530->a, uint32_t(t194530->n)); keep(t194530); t194530r; }); });
(void)({ const Value t194532 = L3_87590; ({ Arr* t194533 = array(4); t194533->push(E2_87639); t194533->push(({ Value t194534 = element(C6_87614, i_87627); element(t194534, (j_87633 + 1.0)); })); t194533->push(Value(16.0)); spread(t194533, wd_87644); const Value t194533r = invoke(t194532, NM(482), SITE(127733), t194533->a, uint32_t(t194533->n)); keep(t194533); t194533r; }); });
}
} }
double o_87630 = (num(side7_87612) * last4_87603); Value r0_87631 = ({ const Value t194535 = element(R5_87613, i_87627); ({ const Value t194536[] = {Value((-1.0))}; invoke(t194535, NM(54), SITE(127734), t194536, uint32_t(1)); }); }); Value r12_87632 = ({ const Value t194537 = element(R5_87613, (i_87627 + 1.0)); ({ const Value t194538[] = {Value((-1.0))}; invoke(t194537, NM(54), SITE(127735), t194538, uint32_t(1)); }); });
if ((less(r0_87631, Value(0.0), 1) || less(r12_87632, Value(0.0), 1))) {
{ double e_87649 = 0.0;
for (; (e_87649 < 3.0); (e_87649 = (e_87649 + 1.0))) {
{
double u0_87650 = (e_87649 / 3.0); double u1_87651 = ((e_87649 + 1.0) / 3.0); Value q2_87653 = ({ const Value t194540[] = {base10_87600, Value((0.62 + (0.12 * e_87649)))}; call(G.dim10_3786, undefined, t194540, uint32_t(2)); });
(void)({ const Value t194541 = L3_87590; ({ const Value t194542[] = {({ const Value t194543[] = {f3_87628, Value(o_87630), f14503(r0_87631, u0_87650)}; call(pt_87592, undefined, t194543, uint32_t(3)); }), ({ const Value t194544[] = {g_87629, Value(o_87630), f14503(r12_87632, u0_87650)}; call(pt_87592, undefined, t194544, uint32_t(3)); }), ({ const Value t194545[] = {g_87629, Value(o_87630), f14503(r12_87632, u1_87651)}; call(pt_87592, undefined, t194545, uint32_t(3)); }), ({ const Value t194546[] = {f3_87628, Value(o_87630), f14503(r0_87631, u1_87651)}; call(pt_87592, undefined, t194546, uint32_t(3)); }), q2_87653, Value(16.0), ({ const Value t194547[] = {f3_87628, f14503(r0_87631, u0_87650)}; call(W9_87598, undefined, t194547, uint32_t(2)); }), ({ const Value t194548[] = {g_87629, f14503(r12_87632, u0_87650)}; call(W9_87598, undefined, t194548, uint32_t(2)); }), ({ const Value t194549[] = {g_87629, f14503(r12_87632, u1_87651)}; call(W9_87598, undefined, t194549, uint32_t(2)); }), ({ const Value t194550[] = {f3_87628, f14503(r0_87631, u1_87651)}; call(W9_87598, undefined, t194550, uint32_t(2)); })}; invoke(t194541, NM(1665), SITE(127736), t194542, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t194551(listed({get(h4_87586, NM(134), SITE(127737)), get(h4_87586, NM(135), SITE(127738))})); t194551.next();) { Value s2_87656 = t194551.now();
if ((less(s2_87656, get(k_87584, NM(3218), SITE(127739)), 3) && less(s2_87656, get(k_87584, NM(3219), SITE(127740)), 0))) {
{
Value f3_87657 = ({ const Value t194552[] = {s2_87656}; call(F7_87591, undefined, t194552, uint32_t(1)); }); Value P16_87658 = ({ const Value t194553 = _Moon_87283->v; ({ const Value t194554[] = {f3_87657}; invoke(t194553, NM(3221), SITE(127741), t194554, uint32_t(1)); }); }); Value O2_87659 = ({ const Value t194560 = ({ Arr* t194555 = array(18); t194555->push(Value((-80.0))); t194555->push(Value((-60.0))); t194555->push(Value((-45.0))); t194555->push(Value((-34.0))); t194555->push(Value((-26.0))); t194555->push(Value((-19.0))); t194555->push(Value((-14.0))); t194555->push(Value((-10.5))); spread(t194555, ({ const Value t194558 = ({ const Value t194556 = P16_87658; ({ const Value t194557[] = {Value(1.0)}; invoke(t194556, NM(237), SITE(127742), t194557, uint32_t(1)); }); }); ({ const Value t194559[] = {Value(function(w14504, "", 1, {}, 2))}; invoke(t194558, NM(16), SITE(127743), t194559, uint32_t(1)); }); })); t194555->push(Value(6.5)); t194555->push(Value(10.5)); t194555->push(Value(14.0)); t194555->push(Value(19.0)); t194555->push(Value(26.0)); t194555->push(Value(34.0)); t194555->push(Value(45.0)); t194555->push(Value(60.0)); t194555->push(Value(80.0)); Value{t194555}; }); ({ const Value t194561[] = {Value(function(w14505, "", 2, {}, 2))}; invoke(t194560, NM(68), SITE(127744), t194561, uint32_t(1)); }); });
{ double i_87669 = 0.0;
for (; ({ double t194563 = (i_87669 + 1.0); less(Value(t194563), lengthOf(O2_87659, SITE(127745)), 0); }); (i_87669 = (i_87669 + 1.0))) {
{
Value p_87670 = element(O2_87659, i_87669); Value q2_87671 = element(O2_87659, (i_87669 + 1.0));
if (((num(q2_87671) - num(p_87670)) < 0.005)) {
continue;
}
double m3_87672 = (num(add(p_87670, q2_87671)) / 2.0); bool inn_87673 = (less(Value(m3_87672), element(element(P16_87658, 0.0), 0.0), 1) && less(Value(m3_87672), element(({ const Value t194564 = P16_87658; ({ const Value t194565[] = {Value((-1.0))}; invoke(t194564, NM(54), SITE(127746), t194565, uint32_t(1)); }); }), 0.0), 0)); Value y02_87674 = (inn_87673 ? f14506(add(p_87670, Value(0.001)), P16_87658) : Value((-0.4))); Value y12_87675 = (inn_87673 ? f14506(Value((num(q2_87671) - 0.001)), P16_87658) : Value((-0.4)));
double T03_87676 = Jmax(num(y02_87674), num(add(({ const Value t194566 = self; ({ const Value t194567[] = {h4_87586, f3_87657, p_87670}; invoke(t194566, NM(284), SITE(127747), t194567, uint32_t(3)); }); }), Value(0.5)))); double T1_87677 = Jmax(num(y12_87675), num(add(({ const Value t194568 = self; ({ const Value t194569[] = {h4_87586, f3_87657, q2_87671}; invoke(t194568, NM(284), SITE(127748), t194569, uint32_t(3)); }); }), Value(0.5)))); double into2_87678 = (equal(s2_87656, get(h4_87586, NM(134), SITE(127749))) ? 1.0 : (-1.0)); double N8_87680 = ((({ double t194570 = (T03_87676 - num(y02_87674)); Jmax(t194570, (T1_87677 - num(y12_87675))); }) > 6.0) ? (truthy(fine_87596) ? 6.0 : 2.0) : 1.0);
{ double e_87688 = 0.0;
for (; (e_87688 < N8_87680); (e_87688 = (e_87688 + 1.0))) {
{
Value A3_87689 = f14507(p_87670, y02_87674, T03_87676, (e_87688 / N8_87680), h4_87586, into2_87678, F7_87591, s2_87656, pt_87592); Value B13_87690 = f14507(q2_87671, y12_87675, T1_87677, (e_87688 / N8_87680), h4_87586, into2_87678, F7_87591, s2_87656, pt_87592); Value C6_87691 = f14507(q2_87671, y12_87675, T1_87677, ((e_87688 + 1.0) / N8_87680), h4_87586, into2_87678, F7_87591, s2_87656, pt_87592); Value D10_87692 = f14507(p_87670, y02_87674, T03_87676, ((e_87688 + 1.0) / N8_87680), h4_87586, into2_87678, F7_87591, s2_87656, pt_87592); Value sh3_87693 = ({ const Value t194572[] = {Value(({ double t194580 = (0.74 + ((0.05 * ({ double t194576 = ({ double t194575 = ({ Value t194574 = ({ Value t194573 = element(B13_87690, 2.0); add(t194573, element(C6_87691, 2.0)); }); (num(t194574) - num(element(A3_87689, 2.0))); }); (t194575 - num(element(D10_87692, 2.0))); }); (t194576 / Jmax(1.5, (num(q2_87671) - num(p_87670)))); })) * 2.0)); (t194580 + ((0.1 * ({ double t194579 = ({ Value t194578 = ({ Value t194577 = element(A3_87689, 2.0); add(t194577, element(B13_87690, 2.0)); }); (num(t194578) - num(element(C6_87691, 2.0))); }); (t194579 - num(element(D10_87692, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_256, undefined, t194572, uint32_t(3)); });
(void)({ const Value t194581 = L3_87590; ({ const Value t194582[] = {element(A3_87689, 0.0), element(B13_87690, 0.0), element(C6_87691, 0.0), element(D10_87692, 0.0), ({ const Value t194583[] = {base10_87600, sh3_87693}; call(G.dim10_3786, undefined, t194583, uint32_t(2)); }), Value(16.0), element(A3_87689, 1.0), element(B13_87690, 1.0), element(C6_87691, 1.0), element(D10_87692, 1.0)}; invoke(t194581, NM(1665), SITE(127750), t194582, uint32_t(10)); }); });
}
} }
}
} }
double d_87661 = (equal(s2_87656, get(h4_87586, NM(134), SITE(127751))) ? 0.6 : (-0.6)); Value g_87662 = ({ const Value t194584[] = {add(s2_87656, Value(d_87661))}; call(F7_87591, undefined, t194584, uint32_t(1)); });
{ double i_87697 = 0.0;
for (; ({ double t194586 = (i_87697 + 1.0); less(Value(t194586), lengthOf(P16_87658, SITE(127752)), 0); }); (i_87697 = (i_87697 + 1.0))) {
{
(void)({ const Value t194587 = L3_87590; ({ const Value t194588[] = {({ Arr* t194589 = array(2); t194589->push(g_87662); spread(t194589, element(P16_87658, i_87697)); const Value t194589r = call(pt_87592, undefined, t194589->a, uint32_t(t194589->n)); keep(t194589); t194589r; }), ({ Arr* t194590 = array(2); t194590->push(g_87662); spread(t194590, element(P16_87658, (i_87697 + 1.0))); const Value t194590r = call(pt_87592, undefined, t194590->a, uint32_t(t194590->n)); keep(t194590); t194590r; }), ({ Arr* t194591 = array(2); t194591->push(g_87662); spread(t194591, ({ Value t194592 = element(P16_87658, (i_87697 + 1.0)); f14508(t194592, (i_87697 + 1.0), P16_87658); })); const Value t194591r = call(pt_87592, undefined, t194591->a, uint32_t(t194591->n)); keep(t194591); t194591r; }), ({ Arr* t194593 = array(2); t194593->push(g_87662); spread(t194593, ({ Value t194594 = element(P16_87658, i_87697); f14508(t194594, i_87697, P16_87658); })); const Value t194593r = call(pt_87592, undefined, t194593->a, uint32_t(t194593->n)); keep(t194593); t194593r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t194587, NM(1665), SITE(127753), t194588, uint32_t(6)); }); });
(void)({ const Value t194595 = L3_87590; ({ const Value t194596[] = {({ Arr* t194597 = array(2); t194597->push(g_87662); spread(t194597, element(P16_87658, i_87697)); const Value t194597r = call(pt_87592, undefined, t194597->a, uint32_t(t194597->n)); keep(t194597); t194597r; }), ({ Arr* t194598 = array(2); t194598->push(g_87662); spread(t194598, element(P16_87658, (i_87697 + 1.0))); const Value t194598r = call(pt_87592, undefined, t194598->a, uint32_t(t194598->n)); keep(t194598); t194598r; }), ({ Arr* t194599 = array(2); t194599->push(f3_87657); spread(t194599, element(P16_87658, (i_87697 + 1.0))); const Value t194599r = call(pt_87592, undefined, t194599->a, uint32_t(t194599->n)); keep(t194599); t194599r; }), ({ Arr* t194600 = array(2); t194600->push(f3_87657); spread(t194600, element(P16_87658, i_87697)); const Value t194600r = call(pt_87592, undefined, t194600->a, uint32_t(t194600->n)); keep(t194600); t194600r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t194595, NM(1665), SITE(127754), t194596, uint32_t(6)); }); });
(void)({ const Value t194601 = L3_87590; ({ const Value t194602[] = {({ Arr* t194603 = array(2); t194603->push(g_87662); spread(t194603, ({ Value t194604 = element(P16_87658, i_87697); f14508(t194604, i_87697, P16_87658); })); const Value t194603r = call(pt_87592, undefined, t194603->a, uint32_t(t194603->n)); keep(t194603); t194603r; }), ({ Arr* t194605 = array(2); t194605->push(g_87662); spread(t194605, ({ Value t194606 = element(P16_87658, (i_87697 + 1.0)); f14508(t194606, (i_87697 + 1.0), P16_87658); })); const Value t194605r = call(pt_87592, undefined, t194605->a, uint32_t(t194605->n)); keep(t194605); t194605r; }), ({ Arr* t194607 = array(2); t194607->push(f3_87657); spread(t194607, ({ Value t194608 = element(P16_87658, (i_87697 + 1.0)); f14508(t194608, (i_87697 + 1.0), P16_87658); })); const Value t194607r = call(pt_87592, undefined, t194607->a, uint32_t(t194607->n)); keep(t194607); t194607r; }), ({ Arr* t194609 = array(2); t194609->push(f3_87657); spread(t194609, ({ Value t194610 = element(P16_87658, i_87697); f14508(t194610, i_87697, P16_87658); })); const Value t194609r = call(pt_87592, undefined, t194609->a, uint32_t(t194609->n)); keep(t194609); t194609r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t194601, NM(1665), SITE(127755), t194602, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t194611 = self; ({ const Value t194612[] = {k_87584, l_87602, ({ const Value t194613[] = {made(SHAPE(1698), {w_87599}), ({ const Value t194614[] = {w_87599, h4_87586, Value((-1.0))}; call(G.place32_3080, undefined, t194614, uint32_t(3)); })}; call(G.lookAt_3082, undefined, t194613, uint32_t(2)); }), ({ Value t194615 = G.FLOOR_3794; element(t194615, get(h4_87586, NM(57), SITE(127756))); }), get(h4_87586, NM(166), SITE(127757)), Value(8.0), stopNear_87606}; invoke(t194611, NM(397), SITE(127758), t194612, uint32_t(7)); }); });
(void)({ const Value t194616 = self; ({ const Value t194617[] = {k_87584, h4_87586, a2_87587, b_87588, Value(8.0), stopNear_87606}; invoke(t194616, NM(3222), SITE(127759), t194617, uint32_t(6)); }); });
for (Walk t194618(listed({Value((-1.0)), Value(1.0)})); t194618.next();) { Value side7_87698 = t194618.now();
for (Walk t194619(({ Value t194621 = G.LAMPS4_3795; element(t194621, get(h4_87586, NM(57), SITE(127760))); })); t194619.next();) { const Value t194620 = listOf(t194619.now()); Value z_87699 = element(t194620, 0.0); Value cell3_87700 = element(t194620, 1.0); Value part2_87701 = element(t194620, 2.0);
{
Value Q6_87702 = ({ const Value t194622[] = {w_87599, h4_87586, side7_87698}; call(G.place32_3080, undefined, t194622, uint32_t(3)); });
{ double i_87703 = (std::floor((num(a2_87587) / num(cell3_87700))) - 1.0);
for (; less(Value((i_87703 * num(cell3_87700))), b_87588, 0); (i_87703 = (i_87703 + 1.0))) {
{
double s0_87704 = ({ double t194624 = (i_87703 * num(cell3_87700)); (t194624 + Jmod((num(z_87699) * 7.0), num(cell3_87700))); }); double s1_87705 = (s0_87704 + (num(cell3_87700) * num(part2_87701)));
if (((less(Value(s0_87704), a2_87587, 0) || less(Value(s0_87704), b_87588, 3)) || less(Value(s1_87705), get(h4_87586, NM(135), SITE(127761)), 1))) {
continue;
}
Value f3_87706 = ({ const Value t194625[] = {Value(s0_87704)}; call(F7_87591, undefined, t194625, uint32_t(1)); }); Value g_87707 = ({ const Value t194626[] = {Value(s1_87705)}; call(F7_87591, undefined, t194626, uint32_t(1)); }); Value m3_87708 = ({ const Value t194627[] = {Value(((s0_87704 + s1_87705) / 2.0))}; call(F7_87591, undefined, t194627, uint32_t(1)); }); Value o_87709 = Value(function(w14509, "o", 1, {side7_87698, z_87699, self}, 2)); double R5_87710 = (({ Value t194637 = ({ const Value t194628 = self; ({ const Value t194629[] = {h4_87586, f3_87706, ({ const Value t194630[] = {f3_87706}; call(o_87709, undefined, t194630, uint32_t(1)); })}; invoke(t194628, NM(284), SITE(127762), t194629, uint32_t(3)); }); }); Value t194638 = ({ const Value t194631 = self; ({ const Value t194632[] = {h4_87586, g_87707, ({ const Value t194633[] = {g_87707}; call(o_87709, undefined, t194633, uint32_t(1)); })}; invoke(t194631, NM(284), SITE(127763), t194632, uint32_t(3)); }); }); Jmin(Jmin(num(t194637), num(t194638)), num(({ const Value t194634 = self; ({ const Value t194635[] = {h4_87586, m3_87708, ({ const Value t194636[] = {m3_87708}; call(o_87709, undefined, t194636, uint32_t(1)); })}; invoke(t194634, NM(284), SITE(127764), t194635, uint32_t(3)); }); }))); }) - 5.0);
if ((R5_87710 < 24.0)) {
continue;
}
(void)({ Q6_87702; undefined; });
double wd_87711 = (1.5 + (num(z_87699) * 0.004)); double dn_87712 = 0.5; Value A3_87714 = f14510(f3_87706, pt_87592, o_87709, R5_87710); Value B13_87715 = f14510(g_87707, pt_87592, o_87709, R5_87710);
(void)({ const Value t194639 = L3_87590; ({ const Value t194640[] = {({ const Value t194641[] = {Value((-wd_87711)), Value(0.0)}; call(A3_87714, undefined, t194641, uint32_t(2)); }), ({ const Value t194642[] = {Value(wd_87711), Value(0.0)}; call(A3_87714, undefined, t194642, uint32_t(2)); }), ({ const Value t194643[] = {Value(wd_87711), Value(0.0)}; call(B13_87715, undefined, t194643, uint32_t(2)); }), ({ const Value t194644[] = {Value((-wd_87711)), Value(0.0)}; call(B13_87715, undefined, t194644, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t194639, NM(1665), SITE(127765), t194640, uint32_t(6)); }); });
(void)({ const Value t194645 = L3_87590; ({ const Value t194646[] = {({ const Value t194647[] = {Value((-wd_87711)), Value(0.0)}; call(A3_87714, undefined, t194647, uint32_t(2)); }), ({ const Value t194648[] = {Value(wd_87711), Value(0.0)}; call(A3_87714, undefined, t194648, uint32_t(2)); }), ({ const Value t194649[] = {Value(wd_87711), Value(dn_87712)}; call(A3_87714, undefined, t194649, uint32_t(2)); }), ({ const Value t194650[] = {Value((-wd_87711)), Value(dn_87712)}; call(A3_87714, undefined, t194650, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t194645, NM(1665), SITE(127766), t194646, uint32_t(6)); }); });
for (Walk t194651(listed({Value((-1.0)), Value(1.0)})); t194651.next();) { Value e_87723 = t194651.now();
(void)({ const Value t194652 = L3_87590; ({ const Value t194653[] = {({ const Value t194654[] = {Value((num(e_87723) * wd_87711)), Value(0.0)}; call(A3_87714, undefined, t194654, uint32_t(2)); }), ({ const Value t194655[] = {Value((num(e_87723) * wd_87711)), Value(0.0)}; call(B13_87715, undefined, t194655, uint32_t(2)); }), ({ const Value t194656[] = {Value((num(e_87723) * wd_87711)), Value(dn_87712)}; call(B13_87715, undefined, t194656, uint32_t(2)); }), ({ const Value t194657[] = {Value((num(e_87723) * wd_87711)), Value(dn_87712)}; call(A3_87714, undefined, t194657, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t194652, NM(1665), SITE(127767), t194653, uint32_t(6)); }); });
}
(void)({ const Value t194658 = L3_87590; ({ const Value t194659[] = {({ const Value t194660[] = {Value(((-wd_87711) - 0.5)), Value(dn_87712)}; call(A3_87714, undefined, t194660, uint32_t(2)); }), ({ const Value t194661[] = {Value((wd_87711 + 0.5)), Value(dn_87712)}; call(A3_87714, undefined, t194661, uint32_t(2)); }), ({ const Value t194662[] = {Value((wd_87711 + 0.5)), Value(dn_87712)}; call(B13_87715, undefined, t194662, uint32_t(2)); }), ({ const Value t194663[] = {Value(((-wd_87711) - 0.5)), Value(dn_87712)}; call(B13_87715, undefined, t194663, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t194658, NM(1665), SITE(127768), t194659, uint32_t(6)); }); });
for (Walk t194664(listed({listed({f3_87706, Value(0.0)}), listed({g_87707, Value(0.0)})})); t194664.next();) { const Value t194665 = listOf(t194664.now()); Value q2_87724 = element(t194665, 0.0); Value e_87725 = element(t194665, 1.0);
(void)({ const Value t194666 = L3_87590; ({ const Value t194667[] = {({ const Value t194668[] = {q2_87724, Value((num(({ const Value t194669[] = {q2_87724}; call(o_87709, undefined, t194669, uint32_t(1)); })) - 0.15)), Value(R5_87710)}; call(pt_87592, undefined, t194668, uint32_t(3)); }), ({ const Value t194670[] = {q2_87724, add(({ const Value t194671[] = {q2_87724}; call(o_87709, undefined, t194671, uint32_t(1)); }), Value(0.15)), Value(R5_87710)}; call(pt_87592, undefined, t194670, uint32_t(3)); }), ({ const Value t194672[] = {q2_87724, add(({ const Value t194673[] = {q2_87724}; call(o_87709, undefined, t194673, uint32_t(1)); }), Value(0.15)), Value((R5_87710 + 12.0))}; call(pt_87592, undefined, t194672, uint32_t(3)); }), ({ const Value t194674[] = {q2_87724, Value((num(({ const Value t194675[] = {q2_87724}; call(o_87709, undefined, t194675, uint32_t(1)); })) - 0.15)), Value((R5_87710 + 12.0))}; call(pt_87592, undefined, t194674, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t194666, NM(1665), SITE(127769), t194667, uint32_t(6)); }); });
}
double D10_87716 = (26.0 + (num(z_87699) * 0.06)); Value col_87717 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_87718 = (D10_87716 * 0.24);
(void)({ const Value t194676 = self; ({ const Value t194677[] = {({ const Value t194678[] = {Value(0.0), Value(0.0)}; call(A3_87714, undefined, t194678, uint32_t(2)); }), ({ const Value t194679[] = {Value(0.0), Value(0.0)}; call(B13_87715, undefined, t194679, uint32_t(2)); }), ({ const Value t194680 = f14510(g_87707, pt_87592, o_87709, R5_87710); ({ const Value t194681[] = {Value(0.0), Value((-D10_87716))}; call(t194680, undefined, t194681, uint32_t(2)); }); }), ({ const Value t194682 = f14510(f3_87706, pt_87592, o_87709, R5_87710); ({ const Value t194683[] = {Value(0.0), Value((-D10_87716))}; call(t194682, undefined, t194683, uint32_t(2)); }); }), col_87717, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t194676, NM(987), SITE(127770), t194677, uint32_t(9)); }); });
for (Walk t194684(listed({A3_87714, B13_87715})); t194684.next();) { Value q2_87726 = t194684.now();
(void)({ const Value t194685 = self; ({ const Value t194686[] = {({ const Value t194687[] = {Value((-wd_87711)), Value(0.0)}; call(q2_87726, undefined, t194687, uint32_t(2)); }), ({ const Value t194688[] = {Value(wd_87711), Value(0.0)}; call(q2_87726, undefined, t194688, uint32_t(2)); }), ({ const Value t194689[] = {Value((wd_87711 + X_87718)), Value((-D10_87716))}; call(q2_87726, undefined, t194689, uint32_t(2)); }), ({ const Value t194690[] = {Value(((-wd_87711) - X_87718)), Value((-D10_87716))}; call(q2_87726, undefined, t194690, uint32_t(2)); }), col_87717, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t194685, NM(987), SITE(127771), t194686, uint32_t(9)); }); });
}
if (truthy(fine_87596)) {
(void)({ const Value t194691 = get(out10_87597, NM(293), SITE(127772)); ({ const Value t194692[] = {made(SHAPE(611), {({ const Value t194693 = f14510(m3_87708, pt_87592, o_87709, R5_87710); ({ const Value t194694[] = {Value(0.0), Value((-1.0))}; call(t194693, undefined, t194694, uint32_t(2)); }); }), Value((13.0 + (num(z_87699) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t194691, NM(2), SITE(127773), t194692, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t194695 = self; ({ const Value t194696[] = {k_87584, h4_87586, l_87602, a2_87587, b_87588, Value(11.0)}; invoke(t194695, NM(133), SITE(127774), t194696, uint32_t(6)); }); });
return undefined;
}
// function 116340
Value w14926(const Call& c) { (void)c;     Value q2_89606 = c[0]; 
return Value((!truthy(get(q2_89606, NM(404), SITE(130334))) && less(get(q2_89606, NM(485), SITE(130335)), Value(14.0), 1)));
}
// one9 116377
Value f14932(Value R5_89653, Value m3_89654, Value side7_89644, Value w_89645, Value X_89641, Value z_89642, Value h4_89643, Box* k_89651) { Globals& G = *now_; 
Value F7_89655 = get(R5_89653, NM(815), SITE(130373));
if ((!truthy(F7_89655) || less(m3_89654, Value(0.01), 0))) {
return undefined;
}
double S37_89656 = ((num(side7_89644) * 40.0) + 760.0); Value g_89657 = ({ const Value t198133[] = {get(w_89645, NM(144), SITE(130374)), Value((S37_89656 + 10.0)), Value(({ double t198134 = (num(X_89641) / (90.0 + (num(z_89642) * 0.22))); (t198134 + (num(z_89642) / 700.0)); }))}; call(G.noise_261, undefined, t198133, uint32_t(3)); }); double lo_89658 = ({ Value t198141 = ({ Value t198137 = element(F7_89655, 0.0); add(t198137, Value((46.0 * num(({ const Value t198135[] = {get(w_89645, NM(144), SITE(130375)), Value((S37_89656 + 14.0)), Value(({ double t198136 = (num(X_89641) / 90.0); (t198136 + (num(z_89642) / 160.0)); }))}; call(G.noise_261, undefined, t198135, uint32_t(3)); }))))); }); Jmax(num(t198141), num(({ Value t198140 = add(({ const Value t198138 = w_89645; ({ const Value t198139[] = {X_89641}; invoke(t198138, NM(42), SITE(130376), t198139, uint32_t(1)); }); }), Value(10.0)); add(t198140, Value((50.0 * num(g_89657)))); }))); }); Value hi_89659 = ({ Value t198143 = element(F7_89655, 1.0); add(t198143, Value((110.0 * num(({ const Value t198142[] = {get(w_89645, NM(144), SITE(130377)), Value(S37_89656), Value((num(X_89641) / 220.0))}; call(G.noise_261, undefined, t198142, uint32_t(3)); }))))); });
(void)(k_89651->v = ({ Value t198149 = k_89651->v; add(t198149, Value(({ double t198148 = ({ double t198146 = (num(m3_89654) * num(({ const Value t198144[] = {h4_89643, Value(lo_89658), Value((lo_89658 + 9.0))}; call(G.ease_259, undefined, t198144, uint32_t(3)); }))); (t198146 * (1.0 - num(({ const Value t198145[] = {h4_89643, Value((num(hi_89659) - 30.0)), add(hi_89659, Value(10.0))}; call(G.ease_259, undefined, t198145, uint32_t(3)); })))); }); (t198148 * (1.0 - num(({ const Value t198147[] = {g_89657, Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t198147, uint32_t(3)); })))); }))); }));
return undefined;
}
// inTun 116413
Value f14944(Value s2_89736, Value tun_89711) { 
return ({ const Value t198612 = tun_89711; ({ const Value t198613[] = {Value(function(w14945, "", 1, {s2_89736}, 2))}; invoke(t198612, NM(386), SITE(130818), t198613, uint32_t(1)); }); });
}
// seaOf 116873
Value w15028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_90068 = c[0]; 
Value W9_90069 = get(get(get(self, NM(4), SITE(131259)), NM(79), SITE(131260)), NM(365), SITE(131261)); const Value t199028 = listOf(({ const Value t199026 = get(self, NM(4), SITE(131262)); ({ const Value t199027[] = {s2_90068}; invoke(t199026, NM(432), SITE(131263), t199027, uint32_t(1)); }); })); Value a2_90070 = element(t199028, 0.0); Value b_90071 = element(t199028, 1.0); Value G17_90072 = get(get(self, NM(79), SITE(131264)), NM(405), SITE(131265)); Value own9_90073 = ({ const Value t199035 = ({ Value t199030; t199030 = ({ const Value t199031 = get(element(G17_90072, a2_90070), NM(453), SITE(131266)); if (t199031.none()) goto L199029; get(t199031, NM(323), SITE(131267)); }); L199029: t199030; }); truthy(t199035) ? t199035 : ({ Value t199033; t199033 = ({ const Value t199034 = get(element(G17_90072, b_90071), NM(453), SITE(131268)); if (t199034.none()) goto L199032; get(t199034, NM(323), SITE(131269)); }); L199032: t199033; }); });
if (truthy(own9_90073)) {
return own9_90073;
}
return (truthy(W9_90069) ? ({ const Value t199038 = ({ const Value t199037 = ({ const Value t199036 = element(W9_90069, a2_90070); truthy(t199036) ? t199036 : element(W9_90069, b_90071); }); truthy(t199037) ? t199037 : element(W9_90069, TX(2)); }); truthy(t199038) ? t199038 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t199039 = get(element(G17_90072, a2_90070), NM(453), SITE(131270)); truthy(t199039) ? t199039 : get(element(G17_90072, b_90071), NM(453), SITE(131271)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 117032
Value w15065(const Call& c) { (void)c;   const Value s2_90264 = c.fn->held_()[0]; const Value f3_90266 = c.fn->held_()[1];  Value o_90269 = c[0]; 
return Value(((equal(get(o_90269, NM(57), SITE(131581)), TX(48)) && less(get(o_90269, NM(78), SITE(131582)), Value((Jmax(num(s2_90264), num(f3_90266)) + 6.0)), 0)) && less(get(o_90269, NM(76), SITE(131583)), Value((Jmin(num(s2_90264), num(f3_90266)) - 6.0)), 1)));
}
// plant 117121
Value w15082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_90360 = c[0]; Value S03_90361 = c[1]; const Value t199543 = c[2]; needObject(t199543); Value tun_90362 = get(t199543, NM(1712), SITE(131631)); Value bri_90363 = get(t199543, NM(1713), SITE(131632)); Value town2_90364 = get(t199543, NM(138), SITE(131633)); Value stops2_90365 = get(t199543, NM(1714), SITE(131634)); 
Value w_90366 = get(self, NM(4), SITE(131635)); Value st4_90367 = get(self, NM(159), SITE(131636)); Value all6_90368 = ({ const Value t199545 = out10_90360; Value t199544 = get(t199545, NM(305), SITE(131637)); if (!truthy(t199544)) { t199544 = Value(array()); set(t199545, NM(305), t199544, SITE(131638)); } t199544; }); Value S110_90369 = add(S03_90361, Value(100.0)); Value Z6_90370 = listed({Value(53.0), Value(68.0), Value(95.0), Value(150.0), Value(260.0), Value(480.0)}); Value S37_90371 = listed({Value(9.0), Value(9.0), Value(8.0), Value(9.0), Value(11.0), Value(15.0)}); Value n0_90372 = listed({Value(11.0), Value(10.0), Value(9.0), Value(8.0), Value(7.0), Value(6.0)}); Value land2_90373 = get(st4_90367, NM(79), SITE(131639));
if (!truthy(land2_90373)) {
return undefined;
}
Value w2_90374 = get(st4_90367, NM(4), SITE(131640)); Value ch2_90375 = ({ const Value t199546 = w2_90374; ({ const Value t199547[] = {add(S03_90361, Value(50.0))}; invoke(t199546, NM(126), SITE(131641), t199547, uint32_t(1)); }); }); Value RGN_90377 = Value(function(w15084, "RGN", 1, {w_90366, self}, 2));
Value domes2_90378 = ({ const Value t199553 = ({ Value t199549; t199549 = ({ const Value t199552 = ({ const Value t199550 = get(self, NM(356), SITE(131642)); if (t199550.none()) goto L199548; ({ const Value t199551[] = {S03_90361, S110_90369}; invoke(t199550, NM(224), SITE(131643), t199551, uint32_t(2)); }); }); if (t199552.none()) goto L199548; get(t199552, NM(3212), SITE(131644)); }); L199548: t199549; }); truthy(t199553) ? t199553 : Value(array()); }); Value rl2_90379 = ({ const Value t199558 = ({ Value t199555; t199555 = ({ const Value t199556 = get(self, NM(629), SITE(131645)); if (t199556.none()) goto L199554; ({ const Value t199557[] = {S03_90361, S110_90369}; invoke(t199556, NM(224), SITE(131646), t199557, uint32_t(2)); }); }); L199554: t199555; }); truthy(t199558) ? t199558 : Value(array()); });
for (Walk t199559(listed({Value((-1.0)), Value(1.0)})); t199559.next();) { Value side7_90386 = t199559.now();
{ double r_90387 = 0.0;
for (; (r_90387 < 5.0); (r_90387 = (r_90387 + 1.0))) {
{
Value n3_90388 = element(n0_90372, r_90387); Value z_90389 = element(Z6_90370, r_90387); Value slot_90390 = element(S37_90371, r_90387);
Value g_90391 = ({ const Value t199561 = st4_90367; ({ const Value t199562[] = {n3_90388, add(S03_90361, Value(50.0))}; invoke(t199561, NM(1707), SITE(131647), t199562, uint32_t(2)); }); });
if (!truthy(g_90391)) {
continue;
}
{ double i_90392 = std::ceil((num(S03_90361) / num(slot_90390)));
for (; less(Value((i_90392 * num(slot_90390))), S110_90369, 0); (i_90392 = (i_90392 + 1.0))) {
{ double e_90393 = 0.0;
for (; (e_90393 < 3.0); (e_90393 = (e_90393 + 1.0))) {
{
Value thick_90394 = ({ const Value t199565[] = {Value(((num(({ const Value t199566[] = {Value(f15083(i_90392, slot_90390))}; call(RGN_90377, undefined, t199566, uint32_t(1)); })) - 0.35) * 2.2))}; call(G.clamp4_256, undefined, t199565, uint32_t(1)); }); bool more8_90395 = (e_90393 > 0.0);
if ((more8_90395 && less(({ const Value t199567[] = {get(w_90366, NM(144), SITE(131648)), Value(36.0), Value(i_90392), Value(({ double t199569 = ({ double t199568 = r_90387; (t199568 + (7.0 * e_90393)); }); (t199569 + (less(side7_90386, Value(0.0), 1) ? 50.0 : 0.0)); }))}; call(G.hash_260, undefined, t199567, uint32_t(4)); }), thick_90394, 1))) {
continue;
}
double X02_90396 = ((i_90392 + 0.3) * num(slot_90390)); double mir2_90397 = ((less(side7_90386, Value(0.0), 1) || more8_90395) ? ({ double t199571 = Jround(((num(({ Value t199570 = get(ch2_90375, NM(137), SITE(131649)); add(t199570, get(ch2_90375, NM(76), SITE(131650))); })) - X02_90396) / num(slot_90390))); (t199571 + (e_90393 * 97.0)); }) : i_90392);
Value o_90398 = ({ const Value t199572[] = {Value(mir2_90397)}; call(g_90391, undefined, t199572, uint32_t(1)); });
if (!truthy(o_90398)) {
continue;
}
Value X_90399 = ((less(side7_90386, Value(0.0), 1) || more8_90395) ? Value((X02_90396 + ({ double t199575 = (num(slot_90390) * 0.6); (t199575 * num(({ const Value t199573[] = {get(w_90366, NM(144), SITE(131651)), Value(33.0), Value(i_90392), Value(({ double t199574 = r_90387; (t199574 + (9.0 * e_90393)); }))}; call(G.hash_260, undefined, t199573, uint32_t(4)); }))); }))) : get(o_90398, NM(122), SITE(131652)));
if (truthy(({ const Value t199592 = ({ const Value t199588 = ({ const Value t199585 = ({ const Value t199582 = ({ const bool t199579 = (less(X_90399, S03_90361, 0) || less(X_90399, S110_90369, 3)); t199579 ? Value(t199579) : ({ const Value t199578 = get(self, NM(356), SITE(131653)); !truthy(t199578) ? t199578 : ({ const Value t199576 = get(out10_90360, NM(75), SITE(131654)); ({ const Value t199577[] = {Value(function(w15085, "", 1, {X_90399}, 2))}; invoke(t199576, NM(56), SITE(131655), t199577, uint32_t(1)); }); }); }); }); truthy(t199582) ? t199582 : ({ const Value t199580 = tun_90362; ({ const Value t199581[] = {Value(function(w15086, "", 1, {X_90399}, 2))}; invoke(t199580, NM(56), SITE(131656), t199581, uint32_t(1)); }); }); }); truthy(t199585) ? t199585 : ({ const Value t199583 = bri_90363; ({ const Value t199584[] = {Value(function(w15087, "", 1, {X_90399, z_90389}, 2))}; invoke(t199583, NM(56), SITE(131657), t199584, uint32_t(1)); }); }); }); truthy(t199588) ? t199588 : ({ const Value t199586 = stops2_90365; ({ const Value t199587[] = {Value(function(w15088, "", 1, {X_90399, side7_90386, z_90389}, 2))}; invoke(t199586, NM(56), SITE(131658), t199587, uint32_t(1)); }); }); }); truthy(t199592) ? t199592 : ({ const bool t199591 = (r_90387 < 2.0); !t199591 ? Value(t199591) : ({ const Value t199589 = town2_90364; ({ const Value t199590[] = {Value(function(w15089, "", 1, {X_90399}, 2))}; invoke(t199589, NM(56), SITE(131659), t199590, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_90400 = ({ const Value t199593 = self; ({ const Value t199594[] = {X_90399, out10_90360}; invoke(t199593, NM(200), SITE(131660), t199594, uint32_t(2)); }); }); double wide4_90401 = ((num(element(Z6_90370, (r_90387 + 1.0))) - num(z_90389)) * 0.8); Value zz_90402 = add(z_90389, Value((wide4_90401 * num(({ const Value t199595[] = {get(w_90366, NM(144), SITE(131661)), Value((34.0 + (100.0 * e_90393))), Value(i_90392), Value(({ double t199596 = (r_90387 * 2.0); (t199596 + (less(side7_90386, Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(G.hash_260, undefined, t199595, uint32_t(4)); }))))); Value lat2_90403 = (less(side7_90386, Value(0.0), 0) ? Value((30.0 - num(zz_90402))) : ({ Value t199597 = get(p_90400, NM(1701), SITE(131662)); add(t199597, Value(Jmax(2.5, (num(zz_90402) - 47.5)))); }));
if (truthy(({ const Value t199600 = ({ const Value t199598 = get(w_90366, NM(131), SITE(131663)); !truthy(t199598) ? t199598 : Value((std::fabs(num(lat2_90403)) < 34.0)); }); !truthy(t199600) ? t199600 : ({ const Value t199599[] = {w_90366, X_90399}; call(G.near11_3925, undefined, t199599, uint32_t(2)); }); }))) {
continue;
}
Value zt_90404 = ({ const Value t199601 = self; ({ const Value t199602[] = {p_90400, lat2_90403}; invoke(t199601, NM(1709), SITE(131664), t199602, uint32_t(2)); }); }); Value h4_90405 = ({ const Value t199603 = self; ({ const Value t199604[] = {p_90400, side7_90386, Value(std::fabs(num(lat2_90403))), X_90399}; invoke(t199603, NM(1711), SITE(131665), t199604, uint32_t(4)); }); });
if (equal(h4_90405, null)) {
continue;
}
if (truthy(({ const Value t199605 = domes2_90378; ({ const Value t199606[] = {Value(function(w15090, "", 1, {X_90399, side7_90386, zt_90404}, 2))}; invoke(t199605, NM(56), SITE(131666), t199606, uint32_t(1)); }); }))) {
continue;
}
if (((less(side7_90386, Value(0.0), 0) && !equal(({ const Value t199607 = self; ({ const Value t199608[] = {X_90399, zt_90404, h4_90405}; invoke(t199607, NM(1511), SITE(131667), t199608, uint32_t(3)); }); }), null)) || less(h4_90405, Value((num(get(p_90400, NM(227), SITE(131668))) - 300.0)), 0))) {
continue;
}
if (truthy(({ const bool t199611 = ((std::fabs(num(lat2_90403)) > (equal(get(get(w_90366, NM(79), SITE(131669)), NM(50), SITE(131670)), TX(35)) ? 60.0 : 150.0)) && !truthy(get(self, NM(356), SITE(131671)))); !t199611 ? Value(t199611) : ({ const Value t199609 = listed({listed({Value(8.0), Value(0.0)}), listed({Value((-8.0)), Value(0.0)}), listed({Value(0.0), Value(8.0)}), listed({Value(0.0), Value((-8.0))})}); ({ const Value t199610[] = {Value(function(w15091, "", 1, {X_90399, out10_90360, p_90400, side7_90386, lat2_90403, h4_90405, w_90366, self}, 2))}; invoke(t199609, NM(56), SITE(131672), t199610, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const bool t199617 = (less(side7_90386, Value(0.0), 0) && ({ double t199612 = (-num(lat2_90403)); less(Value(t199612), add(get(p_90400, NM(1700), SITE(131673)), Value(3.0)), 0); })); t199617 ? Value(t199617) : ({ const Value t199616 = ({ const bool t199613 = less(side7_90386, Value(0.0), 0); !t199613 ? Value(t199613) : lengthOf(rl2_90379, SITE(131674)); }); !truthy(t199616) ? t199616 : Value(less(({ const Value t199614 = get(self, NM(629), SITE(131675)); ({ const Value t199615[] = {rl2_90379, X_90399, Value((30.0 - num(lat2_90403)))}; invoke(t199614, NM(205), SITE(131676), t199615, uint32_t(3)); }); }), Value(0.5), 0)); }); }))) {
continue;
}
Value dress9_90406 = ({ Value t199619 = (less(get(self, NM(363), SITE(131677)), Value(0.25), 1) ? TX(2192) : TX(2)); add(t199619, ({ const Value t199618 = get(st4_90367, NM(1387), SITE(131678)); truthy(t199618) ? t199618 : TX(2); })); }); Value q2_90407 = ({ const Value t199620 = st4_90367; ({ const Value t199621[] = {get(o_90398, NM(65), SITE(131679)), Value(std::floor((num(get(o_90398, NM(1066), SITE(131680))) * 4.0))), Value(double(i32(num(get(o_90398, NM(387), SITE(131681)))) & i32(1.0))), dress9_90406}; invoke(t199620, NM(296), SITE(131682), t199621, uint32_t(4)); }); }); double T5_90408 = ({ Value t199622 = get(o_90398, NM(460), SITE(131683)); (num(t199622) * ((r_90387 < 2.0) ? 1.05 : 1.0)); }); double half6_90409 = ((T5_90408 * 0.5) / num(get(q2_90407, NM(204), SITE(131684)))); Value lb_90410 = ({ const Value t199623[] = {p_90400, lat2_90403}; call(G.bow2_3494, undefined, t199623, uint32_t(2)); }); Value x_90411 = ({ Value t199624 = get(p_90400, NM(7), SITE(131685)); add(t199624, Value((num(get(p_90400, NM(167), SITE(131686))) * num(lb_90410)))); }); Value zq_90412 = ({ Value t199625 = get(p_90400, NM(146), SITE(131687)); add(t199625, Value((num(get(p_90400, NM(153), SITE(131688))) * num(lb_90410)))); }); double y02_90413 = ({ double t199628 = ({ double t199626 = (num(h4_90405) - num(get(out10_90360, NM(8), SITE(131689)))); (t199626 - ((T5_90408 * 0.06) / num(get(q2_90407, NM(204), SITE(131690))))); }); (t199628 - (truthy(({ const bool t199627 = (std::fabs(num(lat2_90403)) > 60.0); t199627 ? Value(t199627) : get(self, NM(356), SITE(131691)); })) ? 0.5 : 0.3)); }); double y12_90414 = (y02_90413 + (T5_90408 / num(get(q2_90407, NM(204), SITE(131692))))); double fl_90415 = (less(({ const Value t199629[] = {get(w_90366, NM(144), SITE(131693)), Value(35.0), Value(i_90392), Value(r_90387)}; call(G.hash_260, undefined, t199629, uint32_t(4)); }), Value(0.5), 0) ? 1.0 : (-1.0));
if (less(get(out10_90360, NM(1708), SITE(131694)), Value(1400.0), 1)) {
break;
}
(void)({ const Value t199631 = add(({ const Value t199630 = get(out10_90360, NM(1708), SITE(131695)); truthy(t199630) ? t199630 : Value(0.0); }), Value(1.0)); set(out10_90360, NM(1708), t199631, SITE(131696)); t199631; });
Value a2_90416 = listed({Value((num(x_90411) - (num(get(p_90400, NM(167), SITE(131697))) * half6_90409))), Value(y02_90413), Value((num(zq_90412) - (num(get(p_90400, NM(153), SITE(131698))) * half6_90409)))}); Value b_90417 = listed({add(x_90411, Value((num(get(p_90400, NM(167), SITE(131699))) * half6_90409))), Value(y02_90413), add(zq_90412, Value((num(get(p_90400, NM(153), SITE(131700))) * half6_90409)))}); Value u0_90418 = add(get(q2_90407, NM(573), SITE(131701)), Value(((fl_90415 > 0.0) ? 0.001 : 0.124))); Value u1_90419 = add(get(q2_90407, NM(573), SITE(131702)), Value(((fl_90415 > 0.0) ? 0.124 : 0.001))); Value v0_90420 = add(get(q2_90407, NM(194), SITE(131703)), Value(0.124)); Value v1_90421 = add(get(q2_90407, NM(194), SITE(131704)), Value(0.001));
(void)({ const Value t199632 = all6_90368; ({ const Value t199633[] = {listed({X_90399, ({ Arr* t199634 = array(24); spread(t199634, a2_90416); t199634->push(u0_90418); t199634->push(v0_90420); spread(t199634, b_90417); t199634->push(u1_90419); t199634->push(v0_90420); t199634->push(element(b_90417, 0.0)); t199634->push(Value(y12_90414)); t199634->push(element(b_90417, 2.0)); t199634->push(u1_90419); t199634->push(v1_90421); spread(t199634, a2_90416); t199634->push(u0_90418); t199634->push(v0_90420); t199634->push(element(b_90417, 0.0)); t199634->push(Value(y12_90414)); t199634->push(element(b_90417, 2.0)); t199634->push(u1_90419); t199634->push(v1_90421); t199634->push(element(a2_90416, 0.0)); t199634->push(Value(y12_90414)); t199634->push(element(a2_90416, 2.0)); t199634->push(u0_90418); t199634->push(v1_90421); Value{t199634}; })})}; invoke(t199632, NM(2), SITE(131705), t199633, uint32_t(1)); }); });
if (((r_90387 < 3.0) && !truthy(get(self, NM(356), SITE(131706))))) {
{
double o1_90430 = std::fabs(num(lat2_90403)); double g1_90431 = (num(({ const Value t199635[] = {Value((({ Value t199640 = ({ const Value t199636 = self; ({ const Value t199637[] = {p_90400, side7_90386, Value((o1_90430 + 3.0)), X_90399}; invoke(t199636, NM(1206), SITE(131707), t199637, uint32_t(4)); }); }); (num(t199640) - num(({ const Value t199638 = self; ({ const Value t199639[] = {p_90400, side7_90386, Value(Jmax((o1_90430 - 3.0), 0.1)), X_90399}; invoke(t199638, NM(1206), SITE(131708), t199639, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_256, undefined, t199635, uint32_t(3)); })) * num(side7_90386)); Value g2_90432 = ({ const Value t199641[] = {Value((({ Value t199646 = ({ const Value t199642 = w_90366; ({ const Value t199643[] = {add(X_90399, Value(6.0))}; invoke(t199642, NM(42), SITE(131709), t199643, uint32_t(1)); }); }); (num(t199646) - num(({ const Value t199644 = w_90366; ({ const Value t199645[] = {Value((num(X_90399) - 6.0))}; invoke(t199644, NM(42), SITE(131710), t199645, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_256, undefined, t199641, uint32_t(3)); }); double gx_90433 = ({ double t199647 = (num(get(p_90400, NM(167), SITE(131711))) * g1_90431); (t199647 + (num(get(p_90400, NM(153), SITE(131712))) * num(g2_90432))); }); double gz_90434 = ({ double t199648 = (num(get(p_90400, NM(153), SITE(131713))) * g1_90431); (t199648 - (num(get(p_90400, NM(167), SITE(131714))) * num(g2_90432))); }); double y_90435 = (num(h4_90405) - num(get(out10_90360, NM(8), SITE(131715)))); Value V5_90436 = ({ const Value t199650 = out10_90360; Value t199649 = get(t199650, NM(3251), SITE(131716)); if (!truthy(t199649)) { t199649 = Value(array()); set(t199650, NM(3251), t199649, SITE(131717)); } t199649; });
for (Walk t199651(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t199651.next();) { const Value t199652 = listOf(t199651.now()); Value m3_90437 = element(t199652, 0.0); Value t_90438 = element(t199652, 1.0);
(void)({ const Value t199653 = V5_90436; ({ const Value t199654[] = {x_90411, Value(y_90435), zq_90412, (less(m3_90437, Value(0.0), 0) ? u0_90418 : u1_90419), (truthy(t_90438) ? v1_90421 : v0_90420), Value((num(m3_90437) * half6_90409)), Value(({ double t199655 = (num(t_90438) * T5_90408); (t199655 / num(get(q2_90407, NM(204), SITE(131718)))); })), Value(gx_90433), Value(gz_90434)}; invoke(t199653, NM(2), SITE(131719), t199654, uint32_t(9)); }); });
}
}
}
}
} }
} }
}
} }
}
if (truthy(({ const Value t199656 = lengthOf(bri_90363, SITE(131720)); !truthy(t199656) ? t199656 : Value(!truthy(get(w_90366, NM(131), SITE(131721)))); }))) {
{
(void)({ const Value t199658 = out10_90360; Value t199657 = get(t199658, NM(1704), SITE(131722)); if (!truthy(t199657)) { t199657 = ({ const Value t199659[] = {Value(600.0)}; construct(G.Heap_4003, t199659, uint32_t(1)); }); set(t199658, NM(1704), t199657, SITE(131723)); } t199657; });
(void)f3852(self, out10_90360, S03_90361, S110_90369, all6_90368, bri_90363);
(void)f3849(self, out10_90360, S03_90361, S110_90369, bri_90363);
}
}
if (((equal(get(get(w_90366, NM(79), SITE(131724)), NM(50), SITE(131725)), TX(164)) || equal(get(get(w_90366, NM(79), SITE(131726)), NM(50), SITE(131727)), TX(97))) && !truthy(get(w_90366, NM(131), SITE(131728))))) {
{
Value on13_90439 = made(SHAPE(2077), {tun_90362, bri_90363, town2_90364, stops2_90365});
if (equal(get(get(w_90366, NM(79), SITE(131729)), NM(50), SITE(131730)), TX(97))) {
{
(void)({ const Value t199661 = out10_90360; Value t199660 = get(t199661, NM(1704), SITE(131731)); if (!truthy(t199660)) { t199660 = ({ const Value t199662[] = {Value(600.0)}; construct(G.Heap_4003, t199662, uint32_t(1)); }); set(t199661, NM(1704), t199660, SITE(131732)); } t199660; });
(void)({ const Value t199663[] = {self, out10_90360, S03_90361, S110_90369, on13_90439, rl2_90379}; call(G.blocks3_7144, undefined, t199663, uint32_t(6)); });
}
}
(void)({ const Value t199664[] = {self, out10_90360, S03_90361, S110_90369, all6_90368, on13_90439, rl2_90379}; call(G.brush_7145, undefined, t199664, uint32_t(7)); });
(void)({ const Value t199665[] = {self, out10_90360, S03_90361, S110_90369, all6_90368, on13_90439, rl2_90379}; call(G.mantle_7141, undefined, t199665, uint32_t(7)); });
}
}
if (((equal(get(get(w_90366, NM(79), SITE(131733)), NM(50), SITE(131734)), TX(164)) && !truthy(get(w_90366, NM(131), SITE(131735)))) && less(({ const Value t199666 = w_90366; ({ const Value t199667[] = {add(S03_90361, Value(50.0)), Value(function(w15092, "", 1, {}, 2))}; invoke(t199666, NM(334), SITE(131736), t199667, uint32_t(2)); }); }), Value(0.05), 1))) {
(void)({ const Value t199668 = self; ({ const Value t199669[] = {out10_90360, S03_90361, S110_90369, tun_90362, all6_90368}; invoke(t199668, NM(2288), SITE(131737), t199669, uint32_t(5)); }); });
}
if (truthy(({ const bool t199670 = !truthy(get(self, NM(356), SITE(131738))); !t199670 ? Value(t199670) : lengthOf(tun_90362, SITE(131739)); }))) {
(void)({ const Value t199671 = self; ({ const Value t199672[] = {out10_90360, S03_90361, S110_90369, tun_90362, all6_90368, RGN_90377, rl2_90379}; invoke(t199671, NM(3291), SITE(131740), t199672, uint32_t(7)); }); });
}
return undefined;
}
// function 117350
Value w15115(const Call& c) { (void)c;     Value i_90645 = c[0]; 
return Value(((equal(get(i_90645, NM(57), SITE(132151)), TX(48)) || equal(get(i_90645, NM(57), SITE(132152)), TX(666))) || equal(get(i_90645, NM(57), SITE(132153)), TX(49))));
}
// over 123022
Value w15532(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92220 = c[0]; Value back5_92221 = c[1]; 
if (!truthy(back5_92221)) {
return undefined;
}
for (Walk t205492(listed({Value(34.0)})); t205492.next();) { Value x_92222 = t205492.now();
{
(void)({ const Value t205493 = P16_92220; ({ const Value t205494[] = {glue({TX(278), x_92222, TX(9229), x_92222, TX(9230)}), Value(3.0), TX(2636), Value(1.0)}; invoke(t205493, NM(574), SITE(135384), t205494, uint32_t(4)); }); });
(void)({ const Value t205495 = P16_92220; ({ const Value t205496[] = {glue({TX(278), add(x_92222, Value(1.0)), TX(9229), add(x_92222, Value(1.0)), TX(9230)}), Value(0.8), TX(260), Value(0.4)}; invoke(t205495, NM(574), SITE(135385), t205496, uint32_t(4)); }); });
}
}
(void)({ const Value t205497 = P16_92220; ({ const Value t205498[] = {({ const Value t205499[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx2_4044, undefined, t205499, uint32_t(5)); }), TX(2636)}; invoke(t205497, NM(208), SITE(135386), t205498, uint32_t(2)); }); });
(void)({ const Value t205500 = P16_92220; ({ const Value t205501[] = {({ const Value t205502[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx2_4044, undefined, t205502, uint32_t(5)); }), TX(2620)}; invoke(t205500, NM(208), SITE(135387), t205501, uint32_t(2)); }); });
for (Walk t205503(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t205503.next();) { const Value t205504 = listOf(t205503.now()); Value dx_92223 = element(t205504, 0.0); Value y_92224 = element(t205504, 1.0); Value c2_92225 = element(t205504, 2.0);
{
for (Walk t205505(listed({add(Value((-52.0)), dx_92223), add(Value(52.0), dx_92223)})); t205505.next();) { Value x_92227 = t205505.now();
{
(void)({ const Value t205506 = P16_92220; ({ const Value t205507[] = {({ const Value t205508[] = {x_92227, add(y_92224, Value(33.0)), Value(32.0)}; call(G.ov2_4045, undefined, t205508, uint32_t(3)); }), Value(2.4), TX(2638), Value(1.0)}; invoke(t205506, NM(210), SITE(135388), t205507, uint32_t(4)); }); });
(void)({ const Value t205509 = P16_92220; ({ const Value t205510[] = {({ const Value t205511[] = {x_92227, add(y_92224, Value(33.0)), Value(29.6)}; call(G.ov2_4045, undefined, t205511, uint32_t(3)); }), Value(0.8), TX(2636), Value(0.7)}; invoke(t205509, NM(210), SITE(135389), t205510, uint32_t(4)); }); });
(void)({ const Value t205512 = P16_92220; ({ const Value t205513[] = {({ const Value t205514[] = {x_92227, add(y_92224, Value(33.0)), Value(2.6)}; call(G.ov2_4045, undefined, t205514, uint32_t(3)); }), TX(2619)}; invoke(t205512, NM(208), SITE(135390), t205513, uint32_t(2)); }); });
{ double i_92228 = 0.0;
for (; (i_92228 < 9.0); (i_92228 = (i_92228 + 1.0))) {
(void)({ const Value t205516 = P16_92220; ({ const Value t205517[] = {glue({TX(278), x_92227, TX(1), add(y_92224, Value(33.0)), TX(259), ({ const Value t205518[] = {add(x_92227, Value((29.0 * std::cos((i_92228 * 0.698)))))}; call(G.N4_4041, undefined, t205518, uint32_t(1)); }), TX(1), ({ const Value t205519[] = {({ Value t205520 = add(y_92224, Value(33.0)); add(t205520, Value((29.0 * std::sin((i_92228 * 0.698))))); })}; call(G.N4_4041, undefined, t205519, uint32_t(1)); })}), Value(0.25), TX(2636), Value(0.5)}; invoke(t205516, NM(210), SITE(135391), t205517, uint32_t(4)); }); });
} }
}
}
Value L3_92226 = Value(function(w15533, "L3", 0, {P16_92220, dx_92223, y_92224, c2_92225}, 2));
(void)({ const Value t205521[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_92226, undefined, t205521, uint32_t(4)); });
(void)({ const Value t205522[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_92226, undefined, t205522, uint32_t(3)); });
(void)({ const Value t205523[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_92226, undefined, t205523, uint32_t(3)); });
(void)({ const Value t205524 = P16_92220; ({ const Value t205525[] = {glue({TX(278), add(Value(33.0), dx_92223), TX(1), add(y_92224, Value(86.0)), TX(259), add(Value(42.0), dx_92223), TX(1), add(y_92224, Value(90.0))}), Value(2.4), TX(2598), Value(1.0)}; invoke(t205524, NM(210), SITE(135392), t205525, uint32_t(4)); }); });
(void)({ const Value t205526 = P16_92220; ({ const Value t205527[] = {({ const Value t205528[] = {add(Value((-31.0)), dx_92223), add(y_92224, Value(78.0)), add(Value((-12.0)), dx_92223), add(y_92224, Value(82.0)), Value(1.6)}; call(G.bx2_4044, undefined, t205528, uint32_t(5)); }), TX(2598)}; invoke(t205526, NM(208), SITE(135393), t205527, uint32_t(2)); }); });
(void)({ const Value t205529 = P16_92220; ({ const Value t205530[] = {glue({TX(278), add(Value((-20.0)), dx_92223), TX(1), add(y_92224, Value(74.0)), TX(259), add(Value((-21.0)), dx_92223), TX(1), add(y_92224, Value(79.0))}), Value(2.2), TX(2636), Value(1.0)}; invoke(t205529, NM(210), SITE(135394), t205530, uint32_t(4)); }); });
(void)({ const Value t205531 = P16_92220; ({ const Value t205532[] = {({ const Value t205533[] = {add(Value((-10.0)), dx_92223), add(y_92224, Value(30.0)), Value(8.0)}; call(G.ov2_4045, undefined, t205533, uint32_t(3)); }), Value(2.0), TX(2619), Value(1.0)}; invoke(t205531, NM(210), SITE(135395), t205532, uint32_t(4)); }); });
}
}
(void)f4952(P16_92220);
return undefined;
}
// lid 123297
Value w15550(const Call& c) { (void)c;     Value P16_92265 = c[0]; 
(void)({ const Value t205843 = P16_92265; ({ const Value t205844[] = {TX(9252), TX(2649), Value(0.9)}; invoke(t205843, NM(208), SITE(135496), t205844, uint32_t(3)); }); });
return undefined;
}
// function 124565
Value w15639(const Call& c) { (void)c;   const Value P16_92527 = c.fn->held_()[0];   
return f4948(P16_92527, 138.0, 150.0, 80.0);
}
// memo 124755
Value w15659(const Call& c) { Globals& G = *now_; (void)c;     Value k_92555 = c[0]; Value f3_92556 = c[1]; 
Value v_92557 = ({ const Value t207550 = G.kept11_4171; ({ const Value t207551[] = {k_92555}; invoke(t207550, NM(203), SITE(136097), t207551, uint32_t(1)); }); });
if (!truthy(v_92557)) {
(void)({ const Value t207552 = G.kept11_4171; ({ const Value t207553[] = {k_92555, (v_92557 = call(f3_92556, undefined, nullptr, uint32_t(0)))}; invoke(t207552, NM(206), SITE(136098), t207553, uint32_t(2)); }); });
}
return v_92557;
}
// t 126977
Value f15755(Value m3_93179, Value n3_93180, Value o_93181, Value c2_93182, Value q2_93169, Value p_93168, double l_93173) { 
return (truthy(c2_93182) ? listed({Value(({ Value t212077 = element(q2_93169, 0.0); (num(t212077) - num(element(p_93168, 0.0))); })), Value(({ Value t212078 = element(q2_93169, 1.0); (num(t212078) - num(element(p_93168, 1.0))); }))}) : listed({Value((({ double t212081 = ({ Value t212079 = element(o_93181, 0.0); (num(t212079) - num(element(m3_93179, 0.0))); }); (t212081 / ({ double t212080 = f15754(m3_93179, n3_93180); (t212080 + f15754(n3_93180, o_93181)); })); }) * l_93173)), Value((({ double t212084 = ({ Value t212082 = element(o_93181, 1.0); (num(t212082) - num(element(m3_93179, 1.0))); }); (t212084 / ({ double t212083 = f15754(m3_93179, n3_93180); (t212083 + f15754(n3_93180, o_93181)); })); }) * l_93173))}));
}
// second3 127108
Value w15777(const Call& c) { (void)c;     Value P16_93298 = c[0]; 
const Value t212296 = listOf(get(get(P16_93298, NM(87), SITE(137743)), NM(6), SITE(137744))); Value r_93299 = element(t212296, 0.0); Value g_93300 = element(t212296, 1.0); Value b_93301 = element(t212296, 2.0);
return (less(g_93300, add(r_93299, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_93299, add(g_93300, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// dash 127976
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93446 = c[0]; 
(void)({ const Value t214168 = P16_93446; ({ const Value t214169[] = {({ const Value t214170[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box6_4205, undefined, t214170, uint32_t(5)); }), TX(260)}; invoke(t214168, NM(208), SITE(138366), t214169, uint32_t(2)); }); });
(void)({ const Value t214171 = P16_93446; ({ const Value t214172[] = {({ const Value t214173[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box6_4205, undefined, t214173, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214171, NM(271), SITE(138367), t214172, uint32_t(4)); }); });
(void)({ const Value t214174 = P16_93446; ({ const Value t214175[] = {({ const Value t214176[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4205, undefined, t214176, uint32_t(4)); }), TX(260)}; invoke(t214174, NM(208), SITE(138368), t214175, uint32_t(2)); }); });
Value d_93447 = ({ const Value t214177[] = {TX(10655)}; call(G.shut_4202, undefined, t214177, uint32_t(1)); });
(void)({ const Value t214178 = P16_93446; ({ const Value t214179[] = {d_93447, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t214178, NM(208), SITE(138369), t214179, uint32_t(2)); }); });
(void)({ const Value t214180 = P16_93446; ({ const Value t214181[] = {d_93447, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t214180, NM(271), SITE(138370), t214181, uint32_t(4)); }); });
(void)({ const Value t214182 = P16_93446; ({ const Value t214183[] = {({ const Value t214184[] = {TX(10656)}; call(G.shut_4202, undefined, t214184, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t214182, NM(271), SITE(138371), t214183, uint32_t(4)); }); });
(void)({ const Value t214185 = P16_93446; ({ const Value t214186[] = {({ const Value t214187[] = {TX(10657)}; call(G.run4_4203, undefined, t214187, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t214185, NM(210), SITE(138372), t214186, uint32_t(4)); }); });
(void)({ const Value t214188 = P16_93446; ({ const Value t214189[] = {({ const Value t214190[] = {TX(10658)}; call(G.run4_4203, undefined, t214190, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t214188, NM(210), SITE(138373), t214189, uint32_t(4)); }); });
(void)({ const Value t214191 = P16_93446; ({ const Value t214192[] = {({ const Value t214193[] = {TX(10659)}; call(G.shut_4202, undefined, t214193, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t214191, NM(271), SITE(138374), t214192, uint32_t(4)); }); });
(void)({ const Value t214194 = P16_93446; ({ const Value t214195[] = {({ const Value t214196[] = {TX(10660)}; call(G.shut_4202, undefined, t214196, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t214194, NM(208), SITE(138375), t214195, uint32_t(2)); }); });
(void)({ const Value t214197 = P16_93446; ({ const Value t214198[] = {({ const Value t214199[] = {TX(10661)}; call(G.run4_4203, undefined, t214199, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t214197, NM(210), SITE(138376), t214198, uint32_t(4)); }); });
(void)({ const Value t214200 = P16_93446; ({ const Value t214201[] = {({ const Value t214202[] = {TX(10662)}; call(G.shut_4202, undefined, t214202, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t214200, NM(271), SITE(138377), t214201, uint32_t(4)); }); });
(void)({ const Value t214203[] = {P16_93446, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4213, undefined, t214203, uint32_t(7)); });
(void)({ const Value t214204[] = {P16_93446, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent3_4213, undefined, t214204, uint32_t(7)); });
for (Walk t214205(listed({Value(39.0), Value(51.4)})); t214205.next();) { Value x_93448 = t214205.now();
{
(void)({ const Value t214206 = P16_93446; ({ const Value t214207[] = {({ const Value t214208[] = {x_93448, Value((-37.2)), Value(3.6)}; call(G.ov3_4204, undefined, t214208, uint32_t(3)); }), TX(260)}; invoke(t214206, NM(208), SITE(138378), t214207, uint32_t(2)); }); });
(void)({ const Value t214209 = P16_93446; ({ const Value t214210[] = {({ const Value t214211[] = {x_93448, Value((-37.2)), Value(3.6)}; call(G.ov3_4204, undefined, t214211, uint32_t(3)); }), Value(0.4), TX(2620), Value(0.7)}; invoke(t214209, NM(210), SITE(138379), t214210, uint32_t(4)); }); });
(void)({ const Value t214212 = P16_93446; ({ const Value t214213[] = {glue({TX(278), Value((num(x_93448) - 2.0)), TX(10663)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t214212, NM(210), SITE(138380), t214213, uint32_t(4)); }); });
}
}
(void)({ const Value t214214 = P16_93446; ({ const Value t214215[] = {({ const Value t214216[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box6_4205, undefined, t214216, uint32_t(5)); }), TX(260)}; invoke(t214214, NM(208), SITE(138381), t214215, uint32_t(2)); }); });
for (Walk t214217(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t214217.next();) { Value x_93449 = t214217.now();
(void)({ const Value t214218 = P16_93446; ({ const Value t214219[] = {({ const Value t214220[] = {x_93449, Value((-44.2)), Value(1.5)}; call(G.ov3_4204, undefined, t214220, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t214218, NM(208), SITE(138382), t214219, uint32_t(2)); }); });
}
(void)({ const Value t214221 = P16_93446; ({ const Value t214222[] = {({ const Value t214223[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box6_4205, undefined, t214223, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214221, NM(208), SITE(138383), t214222, uint32_t(2)); }); });
(void)({ const Value t214224[] = {P16_93446, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent3_4213, undefined, t214224, uint32_t(7)); });
return undefined;
}
// dash 129990
Value w15884(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93861 = c[0]; 
(void)({ const Value t217833 = P16_93861; ({ const Value t217834[] = {TX(11372), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t217833, NM(208), SITE(139660), t217834, uint32_t(2)); }); });
(void)({ const Value t217835 = P16_93861; ({ const Value t217836[] = {TX(11373), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t217835, NM(271), SITE(139661), t217836, uint32_t(4)); }); });
(void)({ const Value t217837 = P16_93861; ({ const Value t217838[] = {TX(11374), TX(260)}; invoke(t217837, NM(208), SITE(139662), t217838, uint32_t(2)); }); });
(void)({ const Value t217839 = P16_93861; ({ const Value t217840[] = {TX(11375), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t217839, NM(210), SITE(139663), t217840, uint32_t(4)); }); });
(void)({ const Value t217841[] = {P16_93861, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2636)}; call(G.slats2_4280, undefined, t217841, uint32_t(7)); });
(void)({ const Value t217842 = P16_93861; ({ const Value t217843[] = {({ const Value t217844[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_4254, undefined, t217844, uint32_t(5)); }), TX(260)}; invoke(t217842, NM(208), SITE(139664), t217843, uint32_t(2)); }); });
(void)({ const Value t217845 = P16_93861; ({ const Value t217846[] = {({ const Value t217847[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4253, undefined, t217847, uint32_t(3)); }), TX(2598)}; invoke(t217845, NM(208), SITE(139665), t217846, uint32_t(2)); }); });
(void)({ const Value t217848 = P16_93861; ({ const Value t217849[] = {({ const Value t217850[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4253, undefined, t217850, uint32_t(3)); }), Value(0.5), TX(2636), Value(0.8)}; invoke(t217848, NM(210), SITE(139666), t217849, uint32_t(4)); }); });
(void)({ const Value t217851 = P16_93861; ({ const Value t217852[] = {TX(11376), Value(0.7), TX(2636), Value(0.9)}; invoke(t217851, NM(210), SITE(139667), t217852, uint32_t(4)); }); });
(void)({ const Value t217853 = P16_93861; ({ const Value t217854[] = {TX(11377), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t217853, NM(208), SITE(139668), t217854, uint32_t(2)); }); });
(void)({ const Value t217855[] = {P16_93861, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2636)}; call(G.slats2_4280, undefined, t217855, uint32_t(7)); });
(void)({ const Value t217856[] = {P16_93861, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2636)}; call(G.slats2_4280, undefined, t217856, uint32_t(7)); });
(void)({ const Value t217857 = P16_93861; ({ const Value t217858[] = {TX(11378), TX(46)}; invoke(t217857, NM(208), SITE(139669), t217858, uint32_t(2)); }); });
(void)({ const Value t217859 = P16_93861; ({ const Value t217860[] = {({ const Value t217861[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_4254, undefined, t217861, uint32_t(5)); }), TX(260)}; invoke(t217859, NM(208), SITE(139670), t217860, uint32_t(2)); }); });
(void)({ const Value t217862 = P16_93861; ({ const Value t217863[] = {({ const Value t217864[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_4254, undefined, t217864, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t217862, NM(271), SITE(139671), t217863, uint32_t(4)); }); });
for (Walk t217865(listed({Value(28.6), Value(51.4)})); t217865.next();) { Value x_93862 = t217865.now();
(void)({ const Value t217866 = P16_93861; ({ const Value t217867[] = {({ const Value t217868[] = {x_93862, Value((-40.0)), Value(1.3)}; call(G.ell_4253, undefined, t217868, uint32_t(3)); }), TX(2636), Value(0.9)}; invoke(t217866, NM(208), SITE(139672), t217867, uint32_t(3)); }); });
}
for (Walk t217869(listed({Value(30.6), Value(40.0), Value(49.4)})); t217869.next();) { Value x_93863 = t217869.now();
{
(void)({ const Value t217870 = P16_93861; ({ const Value t217871[] = {({ const Value t217872[] = {x_93863, Value((-47.4)), Value(2.8)}; call(G.ell_4253, undefined, t217872, uint32_t(3)); }), TX(260)}; invoke(t217870, NM(208), SITE(139673), t217871, uint32_t(2)); }); });
(void)({ const Value t217873 = P16_93861; ({ const Value t217874[] = {({ const Value t217875[] = {x_93863, Value((-47.4)), Value(2.8)}; call(G.ell_4253, undefined, t217875, uint32_t(3)); }), Value(0.5), TX(2636), Value(0.8)}; invoke(t217873, NM(210), SITE(139674), t217874, uint32_t(4)); }); });
}
}
(void)({ const Value t217876 = P16_93861; ({ const Value t217877[] = {TX(11379), TX(260)}; invoke(t217876, NM(208), SITE(139675), t217877, uint32_t(2)); }); });
(void)({ const Value t217878 = P16_93861; ({ const Value t217879[] = {TX(11380), Value(0.6), TX(2636), Value(0.7)}; invoke(t217878, NM(210), SITE(139676), t217879, uint32_t(4)); }); });
(void)({ const Value t217880[] = {P16_93861, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2636)}; call(G.slats2_4280, undefined, t217880, uint32_t(7)); });
(void)({ const Value t217881 = P16_93861; ({ const Value t217882[] = {TX(11381), Value(0.35), TX(260), Value(0.7)}; invoke(t217881, NM(210), SITE(139677), t217882, uint32_t(4)); }); });
(void)({ const Value t217883[] = {P16_93861, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_4259, undefined, t217883, uint32_t(5)); });
return undefined;
}
// g 130119
Value f15889(double d_93885) { Globals& G = *now_; 
return ({ const Value t218156[] = {glue({TX(2615), Value((53.4 + d_93885)), TX(11428), Value((54.0 + d_93885)), TX(11429), Value((54.6 + d_93885)), TX(249), Value((61.0 - d_93885)), TX(11430), Value((62.4 - d_93885)), TX(11431), Value((64.6 - d_93885)), TX(1), Value((76.0 - d_93885)), TX(11432), Value((78.0 - d_93885)), TX(11223), Value((78.8 - d_93885)), TX(2644), Value((78.9 - d_93885))})}; call(G.sym_4251, undefined, t218156, uint32_t(1)); });
}
// draw 130840
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94059 = c[0]; 
Value o_94060 = TX(11693);
for (Walk t219307(listed({TX(11694), TX(11695), TX(11696)})); t219307.next();) { Value s2_94061 = t219307.now();
{
(void)({ const Value t219308 = P16_94059; ({ const Value t219309[] = {s2_94061, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t219308, NM(208), SITE(140254), t219309, uint32_t(2)); }); });
(void)({ const Value t219310 = P16_94059; ({ const Value t219311[] = {s2_94061, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t219310, NM(210), SITE(140255), t219311, uint32_t(4)); }); });
}
}
(void)({ const Value t219312 = P16_94059; ({ const Value t219313[] = {o_94060, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t219312, NM(210), SITE(140256), t219313, uint32_t(4)); }); });
(void)({ const Value t219314 = P16_94059; ({ const Value t219315[] = {o_94060, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t219314, NM(210), SITE(140257), t219315, uint32_t(4)); }); });
(void)({ const Value t219316 = P16_94059; ({ const Value t219317[] = {({ const Value t219318[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4253, undefined, t219318, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t219316, NM(208), SITE(140258), t219317, uint32_t(2)); }); });
(void)({ const Value t219319 = P16_94059; ({ const Value t219320[] = {({ const Value t219321[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4253, undefined, t219321, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t219319, NM(210), SITE(140259), t219320, uint32_t(4)); }); });
(void)({ const Value t219322 = P16_94059; ({ const Value t219323[] = {({ const Value t219324[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4253, undefined, t219324, uint32_t(3)); }), TX(260)}; invoke(t219322, NM(208), SITE(140260), t219323, uint32_t(2)); }); });
(void)({ const Value t219325 = P16_94059; ({ const Value t219326[] = {({ const Value t219327[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4253, undefined, t219327, uint32_t(3)); }), Value(0.4), TX(2620), Value(0.8)}; invoke(t219325, NM(210), SITE(140261), t219326, uint32_t(4)); }); });
for (Walk t219328(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t219328.next();) { const Value t219329 = listOf(t219328.now()); Value x_94062 = element(t219329, 0.0); Value y_94063 = element(t219329, 1.0);
(void)({ const Value t219330 = P16_94059; ({ const Value t219331[] = {({ const Value t219332[] = {x_94062, y_94063, Value(0.6)}; call(G.ell_4253, undefined, t219332, uint32_t(3)); }), TX(2636)}; invoke(t219330, NM(208), SITE(140262), t219331, uint32_t(2)); }); });
}
return undefined;
}
// bonnet 134935
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95128 = c[0]; 
Value d_95129 = ({ const Value t226523[] = {TX(13107)}; call(G.shut_4202, undefined, t226523, uint32_t(1)); });
(void)({ const Value t226524 = P16_95128; ({ const Value t226525[] = {d_95129}; invoke(t226524, NM(208), SITE(143005), t226525, uint32_t(1)); }); });
(void)({ const Value t226526 = P16_95128; ({ const Value t226527[] = {d_95129, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t226526, NM(271), SITE(143006), t226527, uint32_t(4)); }); });
(void)({ const Value t226528 = P16_95128; ({ const Value t226529[] = {({ const Value t226530[] = {TX(13108)}; call(G.run4_4203, undefined, t226530, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.55)}; invoke(t226528, NM(210), SITE(143007), t226529, uint32_t(4)); }); });
(void)({ const Value t226531 = P16_95128; ({ const Value t226532[] = {({ const Value t226533[] = {TX(13109)}; call(G.run4_4203, undefined, t226533, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.55)}; invoke(t226531, NM(210), SITE(143008), t226532, uint32_t(4)); }); });
return undefined;
}
// rear 135187
Value w16096(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95190 = c[0]; 
(void)({ const Value t227007 = P16_95190; ({ const Value t227008[] = {({ const Value t227009[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_4205, undefined, t227009, uint32_t(4)); }), TX(260)}; invoke(t227007, NM(208), SITE(143163), t227008, uint32_t(2)); }); });
(void)({ const Value t227010 = P16_95190; ({ const Value t227011[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t227010, NM(723), SITE(143164), t227011, uint32_t(3)); }); });
(void)({ const Value t227012[] = {P16_95190, ({ const Value t227013[] = {G.E52r_4354}; call(G.half2_4200, undefined, t227013, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_4207, undefined, t227012, uint32_t(6)); });
Value V5_95191 = ({ const Value t227014[] = {TX(13173)}; call(G.half2_4200, undefined, t227014, uint32_t(1)); });
(void)({ const Value t227015 = P16_95190; ({ const Value t227016[] = {V5_95191, TX(260)}; invoke(t227015, NM(208), SITE(143165), t227016, uint32_t(2)); }); });
(void)({ const Value t227017 = P16_95190; ({ const Value t227018[] = {({ const Value t227019[] = {TX(13174)}; call(G.half2_4200, undefined, t227019, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t227017, NM(271), SITE(143166), t227018, uint32_t(4)); }); });
(void)({ const Value t227020 = P16_95190; ({ const Value t227021[] = {({ const Value t227022[] = {TX(13175)}; call(G.half2_4200, undefined, t227022, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227020, NM(208), SITE(143167), t227021, uint32_t(2)); }); });
for (Walk t227023(listed({Value(92.8), Value(93.8)})); t227023.next();) { Value y_95196 = t227023.now();
(void)({ const Value t227024 = P16_95190; ({ const Value t227025[] = {glue({TX(13176), y_95196, TX(13177)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t227024, NM(210), SITE(143168), t227025, uint32_t(4)); }); });
}
(void)({ const Value t227026 = P16_95190; ({ const Value t227027[] = {({ const Value t227028[] = {TX(13178)}; call(G.shut_4202, undefined, t227028, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(307), Value(0.2)}), listed({Value(0.6), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t227026, NM(1871), SITE(143169), t227027, uint32_t(4)); }); });
(void)({ const Value t227029 = P16_95190; ({ const Value t227030[] = {({ const Value t227031[] = {TX(13179)}; call(G.run4_4203, undefined, t227031, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t227029, NM(574), SITE(143170), t227030, uint32_t(4)); }); });
(void)({ const Value t227032 = P16_95190; ({ const Value t227033[] = {({ const Value t227034[] = {TX(13180)}; call(G.half2_4200, undefined, t227034, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(307), Value(0.45)}), listed({Value(0.45), TX(307), Value(0.1)}), listed({Value(1.0), TX(373), Value(0.3)})})}; invoke(t227032, NM(271), SITE(143171), t227033, uint32_t(4)); }); });
for (Walk t227035(listed({Value(1.0)})); t227035.next();) { Value k_95197 = t227035.now();
{
Value d_95198 = ({ const Value t227036[] = {TX(13181)}; call(G.shut_4202, undefined, t227036, uint32_t(1)); });
(void)({ const Value t227037 = P16_95190; ({ const Value t227038[] = {d_95198}; invoke(t227037, NM(135), SITE(143172), t227038, uint32_t(1)); }); });
(void)({ const Value t227039 = P16_95190; ({ const Value t227040[] = {d_95198, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t227039, NM(1871), SITE(143173), t227040, uint32_t(4)); }); });
(void)({ const Value t227041 = P16_95190; ({ const Value t227042[] = {d_95198, Value(0.35), TX(2593), Value(0.6)}; invoke(t227041, NM(574), SITE(143174), t227042, uint32_t(4)); }); });
(void)({ k_95197; undefined; });
}
}
(void)({ const Value t227043 = P16_95190; ({ const Value t227044[] = {({ const Value t227045[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_4205, undefined, t227045, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t227043, NM(208), SITE(143175), t227044, uint32_t(2)); }); });
for (Walk t227046(listed({Value(88.0), Value(89.4), Value(90.8)})); t227046.next();) { Value y_95199 = t227046.now();
(void)({ const Value t227047 = P16_95190; ({ const Value t227048[] = {glue({TX(13182), y_95199, TX(13183)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t227047, NM(210), SITE(143176), t227048, uint32_t(4)); }); });
}
Value K_95192 = ({ const Value t227049[] = {TX(13184)}; call(G.shut_4202, undefined, t227049, uint32_t(1)); });
(void)({ const Value t227050 = P16_95190; ({ const Value t227051[] = {K_95192, TX(260)}; invoke(t227050, NM(135), SITE(143177), t227051, uint32_t(2)); }); });
{ double i_95200 = 1.0;
for (; (i_95200 < 6.0); (i_95200 = (i_95200 + 1.0))) {
(void)({ const Value t227053 = P16_95190; ({ const Value t227054[] = {glue({TX(278), Value(((85.0 - (i_95200 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_95200 * 1.5))), TX(259), Value((60.0 - (i_95200 * 0.5))), TX(1), Value((85.6 + (i_95200 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t227053, NM(574), SITE(143178), t227054, uint32_t(4)); }); });
} }
(void)({ const Value t227055 = P16_95190; ({ const Value t227056[] = {K_95192, Value(0.4), TX(2593), Value(0.6)}; invoke(t227055, NM(574), SITE(143179), t227056, uint32_t(4)); }); });
(void)({ const Value t227057 = P16_95190; ({ const Value t227058[] = {({ const Value t227059[] = {TX(13185)}; call(G.shut_4202, undefined, t227059, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t227057, NM(1871), SITE(143180), t227058, uint32_t(4)); }); });
(void)({ const Value t227060 = P16_95190; ({ const Value t227061[] = {({ const Value t227062[] = {TX(13186)}; call(G.half2_4200, undefined, t227062, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t227060, NM(210), SITE(143181), t227061, uint32_t(4)); }); });
Value A3_95193 = ({ const Value t227063[] = {TX(13187)}; call(G.shut_4202, undefined, t227063, uint32_t(1)); });
(void)({ const Value t227064 = P16_95190; ({ const Value t227065[] = {A3_95193, TX(260)}; invoke(t227064, NM(135), SITE(143182), t227065, uint32_t(2)); }); });
Value B13_95194 = ({ const Value t227066[] = {TX(13188)}; call(G.shut_4202, undefined, t227066, uint32_t(1)); });
(void)({ const Value t227067 = P16_95190; ({ const Value t227068[] = {B13_95194, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t227067, NM(135), SITE(143183), t227068, uint32_t(2)); }); });
(void)({ const Value t227069 = P16_95190; ({ const Value t227070[] = {B13_95194, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.5), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t227069, NM(1871), SITE(143184), t227070, uint32_t(4)); }); });
{ double y_95201 = 56.0;
for (; (y_95201 < 77.0); (void)(y_95201 = (y_95201 + 1.4))) {
(void)({ const Value t227072 = P16_95190; ({ const Value t227073[] = {glue({TX(13189), Value(y_95201), TX(9447), Value(((y_95201 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(260), Value(0.3)}; invoke(t227072, NM(574), SITE(143185), t227073, uint32_t(4)); }); });
} }
(void)({ const Value t227074 = P16_95190; ({ const Value t227075[] = {TX(1954), ({ const Value t227076[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_4205, undefined, t227076, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t227074, NM(292), SITE(143186), t227075, uint32_t(3)); }); });
(void)({ const Value t227077 = P16_95190; ({ const Value t227078[] = {TX(47), ({ const Value t227079[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_4205, undefined, t227079, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t227077, NM(292), SITE(143187), t227078, uint32_t(3)); }); });
(void)({ const Value t227080 = P16_95190; ({ const Value t227081[] = {TX(2612), ({ const Value t227082[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_4205, undefined, t227082, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t227080, NM(292), SITE(143188), t227081, uint32_t(3)); }); });
(void)({ const Value t227083 = P16_95190; ({ const Value t227084[] = {({ const Value t227085[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_4205, undefined, t227085, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t227083, NM(135), SITE(143189), t227084, uint32_t(2)); }); });
(void)({ const Value t227086 = P16_95190; ({ const Value t227087[] = {({ const Value t227088[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_4205, undefined, t227088, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t227086, NM(135), SITE(143190), t227087, uint32_t(2)); }); });
for (Walk t227089(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t227089.next();) { const Value t227090 = listOf(t227089.now()); Value x_95202 = element(t227090, 0.0); Value w_95203 = element(t227090, 1.0);
{
(void)({ const Value t227091 = P16_95190; ({ const Value t227092[] = {({ const Value t227093[] = {x_95202, Value(62.2), w_95203, Value(8.8), Value(0.5)}; call(G.box6_4205, undefined, t227093, uint32_t(5)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t227091, NM(574), SITE(143191), t227092, uint32_t(4)); }); });
(void)({ const Value t227094 = P16_95190; ({ const Value t227095[] = {({ const Value t227096[] = {x_95202, Value(62.2), w_95203, Value(8.8), Value(0.5)}; call(G.box6_4205, undefined, t227096, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(0.7), TX(281), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t227094, NM(1871), SITE(143192), t227095, uint32_t(4)); }); });
{ double q2_95204 = 1.0;
for (; (q2_95204 < 5.0); (q2_95204 = (q2_95204 + 1.0))) {
(void)({ const Value t227098 = P16_95190; ({ const Value t227099[] = {glue({TX(278), add(x_95202, Value(((q2_95204 * num(w_95203)) / 5.0))), TX(13190)}), Value(0.2), TX(260), Value(0.3)}; invoke(t227098, NM(574), SITE(143193), t227099, uint32_t(4)); }); });
} }
}
}
Value C6_95195 = ({ const Value t227100[] = {TX(13191)}; call(G.half2_4200, undefined, t227100, uint32_t(1)); });
(void)({ const Value t227101 = P16_95190; ({ const Value t227102[] = {C6_95195, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(373), Value(0.16)}), listed({Value(0.7), TX(307), Value(0.04)}), listed({Value(1.0), TX(307), Value(0.2)})})}; invoke(t227101, NM(271), SITE(143194), t227102, uint32_t(4)); }); });
(void)({ const Value t227103 = P16_95190; ({ const Value t227104[] = {C6_95195, Value(0.45), TX(2593), Value(0.7)}; invoke(t227103, NM(210), SITE(143195), t227104, uint32_t(4)); }); });
(void)({ const Value t227105 = P16_95190; ({ const Value t227106[] = {({ const Value t227107[] = {TX(13192)}; call(G.shut_4202, undefined, t227107, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1867), Value(0.65)}), listed({Value(0.6), TX(373), Value(0.4)}), listed({Value(1.0), TX(373), Value(0.15)})})}; invoke(t227105, NM(1871), SITE(143196), t227106, uint32_t(4)); }); });
(void)({ const Value t227108 = P16_95190; ({ const Value t227109[] = {({ const Value t227110[] = {TX(13193)}; call(G.shut_4202, undefined, t227110, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.7), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t227108, NM(1871), SITE(143197), t227109, uint32_t(4)); }); });
(void)({ const Value t227111 = P16_95190; ({ const Value t227112[] = {({ const Value t227113[] = {TX(13194)}; call(G.run4_4203, undefined, t227113, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.55)}; invoke(t227111, NM(574), SITE(143198), t227112, uint32_t(4)); }); });
(void)({ const Value t227114 = P16_95190; ({ const Value t227115[] = {({ const Value t227116[] = {TX(13195)}; call(G.half2_4200, undefined, t227116, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227114, NM(208), SITE(143199), t227115, uint32_t(2)); }); });
(void)({ const Value t227117 = P16_95190; ({ const Value t227118[] = {({ const Value t227119[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_4205, undefined, t227119, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t227117, NM(208), SITE(143200), t227118, uint32_t(2)); }); });
{ double x_95205 = (-18.0);
for (; (x_95205 < 19.0); (void)(x_95205 = (x_95205 + 2.0))) {
(void)({ const Value t227121 = P16_95190; ({ const Value t227122[] = {glue({TX(278), Value(x_95205), TX(13196)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t227121, NM(210), SITE(143201), t227122, uint32_t(4)); }); });
} }
(void)({ const Value t227123 = P16_95190; ({ const Value t227124[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t227123, NM(635), SITE(143202), t227124, uint32_t(4)); }); });
(void)({ const Value t227125 = P16_95190; ({ const Value t227126[] = {({ const Value t227127[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4205, undefined, t227127, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t227125, NM(208), SITE(143203), t227126, uint32_t(2)); }); });
(void)({ const Value t227128 = P16_95190; ({ const Value t227129[] = {({ const Value t227130[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_4205, undefined, t227130, uint32_t(5)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t227128, NM(210), SITE(143204), t227129, uint32_t(4)); }); });
(void)({ const Value t227131 = P16_95190; ({ const Value t227132[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t227131, NM(901), SITE(143205), t227132, uint32_t(3)); }); });
(void)({ const Value t227133 = P16_95190; ({ const Value t227134[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t227133, NM(901), SITE(143206), t227134, uint32_t(3)); }); });
return undefined;
}
// at0 136564
Value f16192(Value l_95770, Value X_95763, Value L3_95762) { 
return ({ const Value t229592 = l_95770; ({ const Value t229593[] = {Value(function(w16193, "", 1, {X_95763, L3_95762}, 2))}; invoke(t229592, NM(16), SITE(143964), t229593, uint32_t(1)); }); });
}
// s2 136839
Value f16233(Value l_95943) { 
return ({ const Value t229913 = l_95943; !truthy(t229913) ? t229913 : listed({element(l_95943, 0.0), element(l_95943, 1.0), element(l_95943, 2.0)}); });
}
// footOf 137641
Value w16339(const Call& c) { (void)c;     Value most2_96314 = c[0]; Value now4_96315 = c[1]; Value t230836 = c[2]; if (t230836.undef()) t230836 = Value(1.0); Value more8_96316 = t230836; 
return (less(more8_96316, Value(1.6), 1) ? now4_96315 : Value(Jmax(num(most2_96314), num(now4_96315))));
}
// face5 137883
Value f16380(Value y_96536, Value z_96537, Value w0_96538, Value w1_96539, Value c2_96540, Value q2_96541, double o_96542, Value L3_96499, double g_96521, double back5_96509, Value C6_96504, Value U2_96502, Value V5_96503) { if (missing(o_96542)) o_96542 = 0.0; 
return ({ const Value t231259 = L3_96499; ({ const Value t231260[] = {f16378((g_96521 + (back5_96509 * o_96542)), y_96536, Value((-num(w0_96538))), C6_96504, U2_96502, V5_96503), f16378((g_96521 + (back5_96509 * o_96542)), y_96536, w0_96538, C6_96504, U2_96502, V5_96503), f16378((g_96521 + (back5_96509 * o_96542)), z_96537, w1_96539, C6_96504, U2_96502, V5_96503), f16378((g_96521 + (back5_96509 * o_96542)), z_96537, Value((-num(w1_96539))), C6_96504, U2_96502, V5_96503), c2_96540, q2_96541}; invoke(t231259, NM(1665), SITE(145255), t231260, uint32_t(6)); }); });
}
// constructor 139620
Value w16496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_97323 = c[0]; 
(void)({ const Value t233355 = gl_97323; set(self, NM(344), t233355, SITE(147095)); t233355; });
Value f3_97324 = ({ const Value t233356[] = {Value(((G.MOST17_4537 * 6.0) * 5.0))}; construct(global(NM(544), SITE(147096)), t233356, uint32_t(1)); });
{ Box* i_97325 = box(Value(0.0));
for (bool t233357 = false;; t233357 = true) { if (t233357) { i_97325 = box(i_97325->v); (i_97325->v = Value((num(i_97325->v) + 1.0)));
 } if (!({ Value t233358 = i_97325->v; less(t233358, Value(G.MOST17_4537), 0); })) break;
{
Value p_97326 = listed({call(G.rnd3_4535, undefined, nullptr, uint32_t(0)), call(G.rnd3_4535, undefined, nullptr, uint32_t(0)), call(G.rnd3_4535, undefined, nullptr, uint32_t(0))});
(void)({ const Value t233359 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t233360[] = {Value(function(w16497, "", 2, {f3_97324, p_97326, Value(reinterpret_cast<uint64_t>(i_97325), 0)}, 2))}; invoke(t233359, NM(21), SITE(147097), t233360, uint32_t(1)); }); });
}
} }
(void)({ const Value t233363 = ({ const Value t233361 = gl_97323; ({ const Value t233362[] = {TX(13538), f3_97324}; invoke(t233361, NM(1799), SITE(147098), t233362, uint32_t(2)); }); }); set(self, NM(1799), t233363, SITE(147099)); t233363; });
(void)({ const Value t233364 = Value(object()); set(self, NM(120), t233364, SITE(147100)); t233364; });
(void)({ const double t233365 = 1.0; set(self, NM(1044), Value(t233365), SITE(147101)); t233365; });
return self;
}
// add10 141159
Value f16638(double e_98161, Value col_98162, Value c2_98147) { 
{ double i_98163 = 0.0;
for (; (i_98163 < 3.0); (i_98163 = (i_98163 + 1.0))) {
(void)({ const Value t235740 = c2_98147; const Value t235741 = Value(i_98163); const Value t235742 = element(t235740, t235741); const Value t235743 = add(t235742, Value((e_98161 * num(element(col_98162, i_98163))))); put(t235740, t235741, t235743); t235743; });
} }
return undefined;
}
// base10 141384
Value w16679(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_98391 = c.fn->held_()[0];  Value u_98404 = c[0]; 
return Value((num(({ const Value t236155 = self; ({ const Value t236156[] = {Value(Jmax(num(uf_98391), num(u_98404)))}; invoke(t236155, NM(13), SITE(149355), t236156, uint32_t(1)); }); })) - 0.7));
}
// door 141787
Value w16713(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98549 = c[0]; 
Value I2_98550 = TX(13660);
(void)({ const Value t236683 = D10_98549; ({ const Value t236684[] = {I2_98550, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t236683, NM(208), SITE(149642), t236684, uint32_t(2)); }); });
(void)({ const Value t236685 = D10_98549; ({ const Value t236686[] = {I2_98550, listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.04)})})}; invoke(t236685, NM(271), SITE(149643), t236686, uint32_t(2)); }); });
(void)({ const Value t236687 = D10_98549; ({ const Value t236688[] = {I2_98550, Value(0.4), TX(260), Value(0.8)}; invoke(t236687, NM(48), SITE(149644), t236688, uint32_t(4)); }); });
(void)({ const Value t236689 = D10_98549; ({ const Value t236690[] = {({ const Value t236691 = D10_98549; ({ const Value t236692[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t236691, NM(84), SITE(149645), t236692, uint32_t(5)); }); }), TX(260)}; invoke(t236689, NM(208), SITE(149646), t236690, uint32_t(2)); }); });
(void)({ const Value t236693 = D10_98549; ({ const Value t236694[] = {({ const Value t236695 = D10_98549; ({ const Value t236696[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t236695, NM(84), SITE(149647), t236696, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t236693, NM(48), SITE(149648), t236694, uint32_t(4)); }); });
(void)({ const Value t236697 = D10_98549; ({ const Value t236698[] = {({ const Value t236699 = D10_98549; ({ const Value t236700[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t236699, NM(84), SITE(149649), t236700, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t236697, NM(208), SITE(149650), t236698, uint32_t(4)); }); });
(void)({ const Value t236701 = D10_98549; ({ const Value t236702[] = {TX(13661), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t236701, NM(208), SITE(149651), t236702, uint32_t(4)); }); });
(void)({ const Value t236703 = D10_98549; ({ const Value t236704[] = {TX(13662), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t236703, NM(210), SITE(149652), t236704, uint32_t(5)); }); });
for (Walk t236705(listed({Value(14.0), Value(18.0), Value(22.0)})); t236705.next();) { Value b_98551 = t236705.now();
(void)({ const Value t236706 = D10_98549; ({ const Value t236707[] = {({ const Value t236708 = D10_98549; ({ const Value t236709[] = {b_98551, Value(17.3), add(b_98551, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t236708, NM(84), SITE(149653), t236709, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t236706, NM(208), SITE(149654), t236707, uint32_t(4)); }); });
}
(void)({ const Value t236710 = D10_98549; ({ const Value t236711[] = {TX(13663), Value(0.45), TX(260), Value(0.7)}; invoke(t236710, NM(210), SITE(149655), t236711, uint32_t(4)); }); });
(void)({ const Value t236712[] = {D10_98549, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4594, undefined, t236712, uint32_t(4)); });
return undefined;
}
// door 142803
Value w16773(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98740 = c[0]; 
Value I2_98741 = TX(13846);
(void)({ const Value t237932 = D10_98740; ({ const Value t237933[] = {I2_98741, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t237932, NM(208), SITE(150230), t237933, uint32_t(2)); }); });
(void)({ const Value t237934 = D10_98740; ({ const Value t237935[] = {I2_98741, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t237934, NM(48), SITE(150231), t237935, uint32_t(4)); }); });
(void)({ const Value t237936 = D10_98740; ({ const Value t237937[] = {({ const Value t237938 = D10_98740; ({ const Value t237939[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t237938, NM(84), SITE(150232), t237939, uint32_t(5)); }); }), TX(260)}; invoke(t237936, NM(208), SITE(150233), t237937, uint32_t(2)); }); });
(void)({ const Value t237940 = D10_98740; ({ const Value t237941[] = {({ const Value t237942 = D10_98740; ({ const Value t237943[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t237942, NM(84), SITE(150234), t237943, uint32_t(5)); }); }), TX(2636), Value(0.85), Value(1.0)}; invoke(t237940, NM(208), SITE(150235), t237941, uint32_t(4)); }); });
(void)({ const Value t237944 = D10_98740; ({ const Value t237945[] = {TX(13847), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t237944, NM(208), SITE(150236), t237945, uint32_t(4)); }); });
for (Walk t237946(listed({Value(34.0), Value(40.0), Value(46.0)})); t237946.next();) { Value b_98742 = t237946.now();
(void)({ const Value t237947 = D10_98740; ({ const Value t237948[] = {({ const Value t237949 = D10_98740; ({ const Value t237950[] = {b_98742, Value(31.4), add(b_98742, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t237949, NM(84), SITE(150237), t237950, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t237947, NM(208), SITE(150238), t237948, uint32_t(4)); }); });
}
(void)({ const Value t237951 = D10_98740; ({ const Value t237952[] = {TX(13848), Value(0.4), TX(260), Value(0.7)}; invoke(t237951, NM(210), SITE(150239), t237952, uint32_t(4)); }); });
(void)({ const Value t237953[] = {D10_98740, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4606, undefined, t237953, uint32_t(4)); });
return undefined;
}
// door 142901
Value w16779(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98757 = c[0]; 
(void)({ const Value t238059 = D10_98757; ({ const Value t238060[] = {TX(13616), Value(0.4), TX(260), Value(0.7)}; invoke(t238059, NM(210), SITE(150292), t238060, uint32_t(4)); }); });
Value I2_98758 = TX(13859);
(void)({ const Value t238061 = D10_98757; ({ const Value t238062[] = {I2_98758, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t238061, NM(208), SITE(150293), t238062, uint32_t(2)); }); });
{ double h4_98759 = 10.0;
for (; (h4_98759 < 40.0); (void)(h4_98759 = (h4_98759 + 2.4))) {
(void)({ const Value t238064 = D10_98757; ({ const Value t238065[] = {listed({listed({Value(5.0), Value(h4_98759)}), listed({Value(60.0), Value(h4_98759)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t238064, NM(210), SITE(150294), t238065, uint32_t(4)); }); });
} }
(void)({ const Value t238066 = D10_98757; ({ const Value t238067[] = {I2_98758, Value(0.4), TX(260), Value(0.8)}; invoke(t238066, NM(48), SITE(150295), t238067, uint32_t(4)); }); });
(void)({ const Value t238068 = D10_98757; ({ const Value t238069[] = {({ const Value t238070 = D10_98757; ({ const Value t238071[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t238070, NM(84), SITE(150296), t238071, uint32_t(5)); }); }), TX(2636), Value(0.9), Value(1.2)}; invoke(t238068, NM(208), SITE(150297), t238069, uint32_t(4)); }); });
(void)({ const Value t238072 = D10_98757; ({ const Value t238073[] = {({ const Value t238074 = D10_98757; ({ const Value t238075[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t238074, NM(84), SITE(150298), t238075, uint32_t(5)); }); }), TX(380), Value(0.95), Value(1.0)}; invoke(t238072, NM(208), SITE(150299), t238073, uint32_t(4)); }); });
(void)({ const Value t238076 = D10_98757; ({ const Value t238077[] = {({ const Value t238078 = D10_98757; ({ const Value t238079[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t238078, NM(84), SITE(150300), t238079, uint32_t(5)); }); }), TX(260), Value(0.8), Value(1.0)}; invoke(t238076, NM(208), SITE(150301), t238077, uint32_t(4)); }); });
(void)({ const Value t238080 = D10_98757; ({ const Value t238081[] = {TX(13860), Value(1.0), TX(380), Value(1.0), Value(2.4)}; invoke(t238080, NM(210), SITE(150302), t238081, uint32_t(5)); }); });
(void)({ const Value t238082 = D10_98757; ({ const Value t238083[] = {TX(13861), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t238082, NM(210), SITE(150303), t238083, uint32_t(5)); }); });
(void)({ const Value t238084 = D10_98757; ({ const Value t238085[] = {TX(13862), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t238084, NM(210), SITE(150304), t238085, uint32_t(5)); }); });
(void)({ const Value t238086[] = {D10_98757, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_4606, undefined, t238086, uint32_t(4)); });
(void)({ const Value t238087[] = {D10_98757, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_4607, undefined, t238087, uint32_t(5)); });
return undefined;
}
// sit 144235
Value w16911(const Call& c) { Globals& G = *now_; (void)c;     Value o_99324 = c[0]; Value u_99325 = c[1]; 
(void)({ const Value t239401[] = {o_99324, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t239402 = (9.0 * std::sin((num(u_99325) * 3.4))); (t239402 * ((less(u_99325, Value(0.5), 1) && less(u_99325, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13875), TX(13875)}; call(G.pose2_4701, undefined, t239401, uint32_t(6)); });
(void)({ const double t239403 = 0.62; put(o_99324, Value(3.0), Value(t239403)); t239403; });
(void)({ const double t239404 = G.AN_4681; put(o_99324, Value(4.0), Value(t239404)); t239404; });
(void)({ const double t239405 = (34.0 * G.D6_4662); put(o_99324, Value(5.0), Value(t239405)); t239405; });
(void)({ const double t239406 = 0.44; put(o_99324, Value(6.0), Value(t239406)); t239406; });
(void)({ const double t239407 = G.AN_4681; put(o_99324, Value(7.0), Value(t239407)); t239407; });
(void)({ const double t239408 = (6.0 * G.D6_4662); put(o_99324, Value(8.0), Value(t239408)); t239408; });
return undefined;
}
// place 144867
Value w16945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99445 = c[0]; Value y_99446 = c[1]; 
Value g_99447 = get(self, NM(3238), SITE(151714)); double a2_99448 = ({ Value t239800 = get(g_99447, NM(598), SITE(151715)); (num(t239800) * (1.0 - num(get(self, NM(656), SITE(151716))))); });
if (!truthy(a2_99448)) {
{
(void)({ const Value t239801 = x_99445; set(self, NM(1883), t239801, SITE(151717)); t239801; });
(void)({ const Value t239802 = y_99446; set(self, NM(3512), t239802, SITE(151718)); t239802; });
return undefined;
}
}
double C1_99449 = std::cos(a2_99448); double S110_99450 = std::sin(a2_99448);
(void)({ const double t239804 = ({ double t239803 = (num(x_99445) * C1_99449); (t239803 - ((num(y_99446) - num(get(g_99447, NM(165), SITE(151719)))) * S110_99450)); }); set(self, NM(1883), Value(t239804), SITE(151720)); t239804; });
(void)({ const Value t239807 = ({ Value t239806 = ({ Value t239805 = get(g_99447, NM(165), SITE(151721)); add(t239805, Value(((num(y_99446) - num(get(g_99447, NM(165), SITE(151722)))) * C1_99449))); }); add(t239806, Value((num(x_99445) * S110_99450))); }); set(self, NM(3512), t239807, SITE(151723)); t239807; });
return undefined;
}
// one 146282
Value w17039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100208 = c[0]; Value v_100209 = c[1]; Value a2_100210 = c[2]; 
Value T5_100211 = get(self, NM(318), SITE(153753)); Value B13_100212 = get(a2_100210, NM(127), SITE(153754));
(void)({ const Value t242208 = (truthy(({ const Value t242207 = T5_100211; truthy(t242207) ? t242207 : get(self, NM(2620), SITE(153760)); })) ? ({ Obj* t242201 = object(3); copyInto(t242201, B13_100212); t242201->put(NM(49), ({ const Value t242202 = get(self, NM(2620), SITE(153755)); truthy(t242202) ? t242202 : get(B13_100212, NM(49), SITE(153756)); })); copyInto(t242201, (truthy(T5_100211) ? ({ const Value t242203 = global(NM(51), SITE(153757)); ({ const Value t242204[] = {({ const Value t242205 = listed({TX(125), TX(2583), TX(277), TX(13909), TX(13910), TX(4839)}); ({ const Value t242206[] = {Value(function(w17040, "", 1, {T5_100211, B13_100212}, 2))}; invoke(t242205, NM(16), SITE(153758), t242206, uint32_t(1)); }); })}; invoke(t242203, NM(646), SITE(153759), t242204, uint32_t(1)); }); }) : Value(0.0))); Value{t242201}; }) : B13_100212); set(a2_100210, NM(130), t242208, SITE(153761)); t242208; });
Value X_100213 = ({ const Value t242209 = v_100209; ({ const Value t242210[] = {get(a2_100210, NM(7), SITE(153762))}; invoke(t242209, NM(122), SITE(153763), t242210, uint32_t(1)); }); }); Value k_100214 = get(v_100209, NM(87), SITE(153764)); double late3_100215 = ({ Value t242212 = get(a2_100210, NM(1176), SITE(153765)); (num(t242212) - num(({ const Value t242211 = get(a2_100210, NM(1004), SITE(153766)); truthy(t242211) ? t242211 : Value(0.0); }))); });
if (((less(X_100213, Value((-40.0)), 0) || less(X_100213, add(get(v_100209, NM(4), SITE(153767)), Value(40.0)), 1)) || (late3_100215 < 0.0))) {
return undefined;
}
if (truthy(get(a2_100210, NM(3519), SITE(153768)))) {
(void)({ const Value t242214 = ({ const Value t242213[] = {Value((late3_100215 / num(get(a2_100210, NM(3519), SITE(153769)))))}; call(G.clamp19_4666, undefined, t242213, uint32_t(1)); }); set(a2_100210, NM(652), t242214, SITE(153770)); t242214; });
}
if (truthy(({ const Value t242217 = ({ const Value t242216 = get(a2_100210, NM(1126), SITE(153771)); !truthy(t242216) ? t242216 : Value(({ Value t242215 = get(a2_100210, NM(1176), SITE(153772)); less(t242215, get(a2_100210, NM(1126), SITE(153773)), 0); })); }); !truthy(t242217) ? t242217 : Value(!truthy(get(a2_100210, NM(2540), SITE(153774)))); }))) {
return undefined;
}
(void)({ const Value t242218 = x_100208; invoke(t242218, NM(35), SITE(153775), nullptr, uint32_t(0)); });
if (truthy(({ const Value t242220 = get(a2_100210, NM(1126), SITE(153776)); !truthy(t242220) ? t242220 : Value(({ Value t242219 = get(a2_100210, NM(1176), SITE(153777)); less(t242219, get(a2_100210, NM(1126), SITE(153778)), 0); })); }))) {
{
Value d_100217 = get(self, NM(1008), SITE(153779)); Value ox_100218 = ({ const Value t242221 = v_100209; ({ const Value t242222[] = {get(self, NM(260), SITE(153780))}; invoke(t242221, NM(122), SITE(153781), t242222, uint32_t(1)); }); });
(void)({ const Value t242223 = x_100208; invoke(t242223, NM(186), SITE(153782), nullptr, uint32_t(0)); });
if (truthy(({ const Value t242224 = get(self, NM(1002), SITE(153783)); !truthy(t242224) ? t242224 : get(a2_100210, NM(2540), SITE(153784)); }))) {
{
(void)({ const Value t242225 = self; ({ const Value t242226[] = {x_100208, ox_100218, get(v_100209, NM(8), SITE(153785)), k_100214}; invoke(t242225, NM(645), SITE(153786), t242226, uint32_t(4)); }); });
if (({ Value t242227 = get(a2_100210, NM(1176), SITE(153787)); less(t242227, Value((num(get(a2_100210, NM(1126), SITE(153788))) * 0.7)), 1); })) {
(void)({ const Value t242228 = x_100208; ({ const Value t242229[] = {add(ox_100218, Value((num(element(d_100217, 0.0)) * num(k_100214)))), Value(({ Value t242230 = get(v_100209, NM(8), SITE(153789)); (num(t242230) - (num(add(element(d_100217, 2.0), Value(0.02))) * num(k_100214))); })), Value((({ Value t242231 = element(d_100217, 1.0); (num(t242231) - num(element(d_100217, 0.0))); }) * num(k_100214))), Value((num(element(d_100217, 2.0)) * num(k_100214)))}; invoke(t242228, NM(250), SITE(153790), t242229, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t242232 = x_100208; ({ const Value t242233[] = {add(ox_100218, Value((num(element(d_100217, 0.0)) * num(k_100214)))), Value(({ Value t242234 = get(v_100209, NM(8), SITE(153791)); (num(t242234) - (num(element(d_100217, 3.0)) * num(k_100214))); })), Value((({ Value t242235 = element(d_100217, 1.0); (num(t242235) - num(element(d_100217, 0.0))); }) * num(k_100214))), Value((({ Value t242237 = element(d_100217, 3.0); (num(t242237) - num((({ Value t242236 = get(a2_100210, NM(1176), SITE(153792)); less(t242236, Value((num(get(a2_100210, NM(1126), SITE(153793))) * 0.75)), 1); }) ? Value(0.0) : element(d_100217, 2.0)))); }) * num(k_100214)))}; invoke(t242232, NM(250), SITE(153794), t242233, uint32_t(4)); }); });
}
(void)({ const Value t242238 = x_100208; invoke(t242238, NM(322), SITE(153795), nullptr, uint32_t(0)); });
}
}
(void)f5068(x_100208, X_100213, get(v_100209, NM(8), SITE(153796)), k_100214, a2_100210);
(void)({ const Value t242239 = x_100208; invoke(t242239, NM(40), SITE(153797), nullptr, uint32_t(0)); });
return undefined;
}
// sparks 147058
Value w17087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100652 = c[0]; Value q2_100653 = c[1]; 
Value f3_100654 = get(self, NM(543), SITE(154799));
if (!truthy(({ Value t243386; t243386 = ({ const Value t243387 = f3_100654; if (t243387.none()) goto L243385; get(t243387, NM(1133), SITE(154800)); }); L243385: t243386; }))) {
return undefined;
}
Value l_100655 = get(A3_100652, NM(3419), SITE(154801)); Value e_100656 = get(A3_100652, NM(957), SITE(154802));
double n3_100657 = 0.0; double mx_100658 = 0.0; double my_100659 = 0.0; double mz_100660 = 0.0;
for (Walk t243388((truthy(({ const Value t243389 = get(self, NM(1654), SITE(154807)); !truthy(t243389) ? t243389 : Value(!truthy(get(self, NM(133), SITE(154808)))); })) ? listed({get(f3_100654, NM(1133), SITE(154803)), get(get(self, NM(1654), SITE(154804)), NM(1133), SITE(154805))}) : listed({get(f3_100654, NM(1133), SITE(154806))}))); t243388.next();) { Value K_100661 = t243388.now();
{ double i_100662 = 0.0;
for (; ({ double t243391 = i_100662; less(Value(t243391), lengthOf(K_100661, SITE(154809)), 0); }); (void)(i_100662 = (i_100662 + 6.0))) {
{
if (!less(element(K_100661, (i_100662 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_100663 = ({ Value t243392 = element(K_100661, (i_100662 + 4.0)); (num(t243392) / num(element(K_100661, (i_100662 + 5.0)))); }); double s2_100664 = (i_100662 / 6.0); double age2_100665 = ({ Value t243393 = element(K_100661, (i_100662 + 5.0)); (num(t243393) - num(element(K_100661, (i_100662 + 4.0)))); }); double sv_100666 = ((num(({ const Value t243394[] = {Value((s2_100664 + 3.0))}; call(G.rand_4745, undefined, t243394, uint32_t(1)); })) - 0.5) * 5.0); Value z_100667 = ({ double t243399 = ((equal(get(self, NM(57), SITE(154819)), TX(2723)) ? (({ double t243396 = (num(({ const Value t243395[] = {Value(s2_100664)}; call(G.rand_4745, undefined, t243395, uint32_t(1)); })) - 0.5); (t243396 * num(get(get(self, NM(167), SITE(154810)), NM(4), SITE(154811)))); }) * 0.8) : (equal(get(self, NM(57), SITE(154818)), TX(7012)) ? (num(get(get(self, NM(167), SITE(154812)), NM(4), SITE(154813))) * 0.42) : (truthy(get(self, NM(1366), SITE(154817))) ? ({ Value t243397 = element(get(self, NM(1366), SITE(154814)), 1.0); (num(t243397) - num(get(get(self, NM(259), SITE(154815)), NM(123), SITE(154816)))); }) : ((num(({ const Value t243398[] = {Value(s2_100664)}; call(G.rand_4745, undefined, t243398, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_100666 * age2_100665) * 0.6)); add(Value(t243399), get(get(self, NM(259), SITE(154820)), NM(123), SITE(154821))); }); Value p_100668 = ({ const Value t243400 = self; ({ const Value t243401[] = {A3_100652, q2_100653, element(K_100661, i_100662), z_100667, Value(Jmax(0.02, num(element(K_100661, (i_100662 + 1.0)))))}; invoke(t243400, NM(54), SITE(154822), t243401, uint32_t(5)); }); }); Value at15_100669 = get(({ const Value t243402 = get(A3_100652, NM(1474), SITE(154823)); ({ const Value t243403[] = {({ Value t243404 = get(q2_100653, NM(54), SITE(154824)); add(t243404, element(K_100661, i_100662)); }), Value(object())}; invoke(t243402, NM(54), SITE(154825), t243403, uint32_t(2)); }); }), NM(134), SITE(154826)); double x_100670 = ({ Value t243405 = element(p_100668, 0.0); (num(t243405) - num(element(e_100656, 0.0))); }); double y_100671 = ({ Value t243406 = element(p_100668, 1.0); (num(t243406) - num(element(e_100656, 1.0))); }); double w_100672 = ({ Value t243407 = element(p_100668, 2.0); (num(t243407) - num(element(e_100656, 2.0))); }); double deep4_100673 = ({ double t243408 = (x_100670 * num(element(get(A3_100652, NM(1735), SITE(154827)), 0.0))); (t243408 + (w_100672 * num(element(get(A3_100652, NM(1735), SITE(154828)), 2.0)))); });
(void)(n3_100657 = (n3_100657 + h4_100663));
(void)(mx_100658 = ({ double t243409 = mx_100658; (t243409 + (num(element(p_100668, 0.0)) * h4_100663)); }));
(void)(my_100659 = ({ double t243410 = my_100659; (t243410 + (num(z_100667) * h4_100663)); }));
(void)(mz_100660 = ({ double t243411 = mz_100660; (t243411 + (num(element(p_100668, 2.0)) * h4_100663)); }));
if (((deep4_100673 < 0.45) || ({ Value t243412 = add(get(A3_100652, NM(3423), SITE(154829)), Value(54.0)); less(t243412, lengthOf(l_100655, SITE(154830)), 1); }))) {
continue;
}
double len2_100674 = (0.014 + (0.01 * num(({ const Value t243413[] = {Value((s2_100664 + 9.0))}; call(G.rand_4745, undefined, t243413, uint32_t(1)); })))); double v_100675 = ({ Value t243416 = element(K_100661, (i_100662 + 2.0)); (num(t243416) - (num(({ const Value t243415 = ({ const Value t243414 = get(f3_100654, NM(194), SITE(154831)); truthy(t243414) ? t243414 : get(self, NM(1048), SITE(154832)); }); truthy(t243415) ? t243415 : Value(0.0); })) * 0.7)); }); Value d_100676 = listed({Value(((-((std::sin(num(at15_100669)) * v_100675) + (std::cos(num(at15_100669)) * sv_100666))) * len2_100674)), Value(((-num(element(K_100661, (i_100662 + 3.0)))) * len2_100674)), Value((((std::cos(num(at15_100669)) * v_100675) - (std::sin(num(at15_100669)) * sv_100666)) * len2_100674))}); Value c2_100677 = ((h4_100663 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_100663 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_100663 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_100678 = listed({Value((x_100670 + (num(element(d_100676, 0.0)) / 2.0))), Value((y_100671 + (num(element(d_100676, 1.0)) / 2.0))), Value((w_100672 + (num(element(d_100676, 2.0)) / 2.0)))});
Value X_100679 = listed({Value(({ double t243419 = ({ Value t243417 = element(d_100676, 1.0); (num(t243417) * num(element(m3_100678, 2.0))); }); (t243419 - ({ Value t243418 = element(d_100676, 2.0); (num(t243418) * num(element(m3_100678, 1.0))); })); })), Value(({ double t243422 = ({ Value t243420 = element(d_100676, 2.0); (num(t243420) * num(element(m3_100678, 0.0))); }); (t243422 - ({ Value t243421 = element(d_100676, 0.0); (num(t243421) * num(element(m3_100678, 2.0))); })); })), Value(({ double t243425 = ({ Value t243423 = element(d_100676, 0.0); (num(t243423) * num(element(m3_100678, 1.0))); }); (t243425 - ({ Value t243424 = element(d_100676, 1.0); (num(t243424) * num(element(m3_100678, 0.0))); })); }))});
double r_100680 = ((0.007 + (deep4_100673 * 0.0016)) / Jmax(0.000001, num(({ const Value t243426 = global(NM(14), SITE(154833)); ({ Arr* t243427 = array(1); spread(t243427, X_100679); const Value t243427r = invoke(t243426, NM(1791), SITE(154834), t243427->a, uint32_t(t243427->n)); keep(t243427); t243427r; }); }))));
(void)(X_100679 = ({ const Value t243428 = X_100679; ({ const Value t243429[] = {Value(function(w17088, "", 1, {Value(r_100680)}, 2))}; invoke(t243428, NM(16), SITE(154835), t243429, uint32_t(1)); }); }));
Value j_100681 = get(A3_100652, NM(3423), SITE(154836));
for (Walk t243430(G.CORN3_4748); t243430.next();) { const Value t243431 = listOf(t243430.now()); Value u_100683 = element(t243431, 0.0); Value t_100684 = element(t243431, 1.0);
{
double b_100685 = (less(t_100684, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t243435 = ({ const double t243433 = num(j_100681); j_100681 = Value((t243433 + 1.0)); t243433; }); ({ const double t243434 = ({ double t243432 = (x_100670 + ((num(element(X_100679, 0.0)) * num(u_100683)) * 2.4)); (t243432 + (num(element(d_100676, 0.0)) * b_100685)); }); put(l_100655, Value(t243435), Value(t243434)); t243434; }); });
(void)({ double t243439 = ({ const double t243437 = num(j_100681); j_100681 = Value((t243437 + 1.0)); t243437; }); ({ const double t243438 = ({ double t243436 = (y_100671 + ((num(element(X_100679, 1.0)) * num(u_100683)) * 2.4)); (t243436 + (num(element(d_100676, 1.0)) * b_100685)); }); put(l_100655, Value(t243439), Value(t243438)); t243438; }); });
(void)({ double t243443 = ({ const double t243441 = num(j_100681); j_100681 = Value((t243441 + 1.0)); t243441; }); ({ const double t243442 = ({ double t243440 = (w_100672 + ((num(element(X_100679, 2.0)) * num(u_100683)) * 2.4)); (t243440 + (num(element(d_100676, 2.0)) * b_100685)); }); put(l_100655, Value(t243443), Value(t243442)); t243442; }); });
(void)({ const Value t243445 = u_100683; put(l_100655, Value(({ const double t243444 = num(j_100681); j_100681 = Value((t243444 + 1.0)); t243444; })), t243445); t243445; });
(void)({ const double t243447 = 0.0; put(l_100655, Value(({ const double t243446 = num(j_100681); j_100681 = Value((t243446 + 1.0)); t243446; })), Value(t243447)); t243447; });
(void)({ double t243450 = ({ const double t243448 = num(j_100681); j_100681 = Value((t243448 + 1.0)); t243448; }); ({ const Value t243449 = element(c2_100677, 0.0); put(l_100655, Value(t243450), t243449); t243449; }); });
(void)({ double t243453 = ({ const double t243451 = num(j_100681); j_100681 = Value((t243451 + 1.0)); t243451; }); ({ const Value t243452 = element(c2_100677, 1.0); put(l_100655, Value(t243453), t243452); t243452; }); });
(void)({ double t243456 = ({ const double t243454 = num(j_100681); j_100681 = Value((t243454 + 1.0)); t243454; }); ({ const Value t243455 = element(c2_100677, 2.0); put(l_100655, Value(t243456), t243455); t243455; }); });
(void)({ const double t243458 = (truthy(b_100685) ? 0.0 : 1.0); put(l_100655, Value(({ const double t243457 = num(j_100681); j_100681 = Value((t243457 + 1.0)); t243457; })), Value(t243458)); t243458; });
}
}
(void)({ const Value t243459 = j_100681; set(A3_100652, NM(3423), t243459, SITE(154837)); t243459; });
}
} }
}
if ((n3_100657 > 0.5)) {
(void)({ const Value t243460 = A3_100652; ({ const Value t243461[] = {listed({Value(({ double t243462 = mx_100658; (t243462 / n3_100657); })), add(get(({ const Value t243463 = get(A3_100652, NM(1474), SITE(154838)); ({ const Value t243464[] = {get(q2_100653, NM(54), SITE(154839)), Value(object())}; invoke(t243463, NM(54), SITE(154840), t243464, uint32_t(2)); }); }), NM(8), SITE(154841)), Value(0.05)), Value(({ double t243465 = mz_100660; (t243465 / n3_100657); }))}), Value(Jmin(3.2, (0.6 + (n3_100657 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_100657 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t243460, NM(978), SITE(154842), t243461, uint32_t(5)); }); });
}
(void)({ my_100659; undefined; });
if (less(get(self, NM(1244), SITE(154843)), Value(0.03), 1)) {
{
Value p_100686 = ({ const Value t243466 = self; ({ const Value t243467[] = {A3_100652, q2_100653, ({ const Value t243468 = self; invoke(t243468, NM(1919), SITE(154844), nullptr, uint32_t(0)); }), get(get(self, NM(259), SITE(154845)), NM(123), SITE(154846)), Value(0.05)}; invoke(t243466, NM(54), SITE(154847), t243467, uint32_t(5)); }); });
(void)({ const Value t243469 = A3_100652; ({ const Value t243470[] = {p_100686, Value((2.4 + (3.0 * num(get(self, NM(1244), SITE(154848)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t243471[] = {Value((num(get(self, NM(1244), SITE(154849))) * 3.0))}; call(G.clamp20_4739, undefined, t243471, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t243469, NM(978), SITE(154850), t243470, uint32_t(5)); }); });
(void)({ const Value t243472 = A3_100652; ({ const Value t243473[] = {listed({element(p_100686, 0.0), add(element(p_100686, 1.0), Value(1.0)), element(p_100686, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1244), SITE(154851)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t243479 = (0.34 * num(({ const Value t243474[] = {Value((num(get(self, NM(1244), SITE(154852))) * 3.0))}; call(G.clamp20_4739, undefined, t243474, uint32_t(1)); }))); (t243479 * (0.25 + (0.75 * num(({ const Value t243475[] = {Value(((({ double t243478 = ({ Value t243476 = element(p_100686, 0.0); (num(t243476) - num(element(e_100656, 0.0))); }); Jhypot(t243478, ({ Value t243477 = element(p_100686, 2.0); (num(t243477) - num(element(e_100656, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_4739, undefined, t243475, uint32_t(1)); }))))); }))}; invoke(t243472, NM(978), SITE(154853), t243473, uint32_t(4)); }); });
}
}
return undefined;
}
// X 147457
double f17122(double v_100837, Value box10_100830, Value m3_100833, Value k_100832) { 
return ({ double t243813 = (num(get(box10_100830, NM(4), SITE(155186))) / 2.0); (t243813 + ((v_100837 - num(m3_100833)) * num(k_100832))); });
}
// function 147543
Value w17138(const Call& c) { (void)c;   const Value h4_100904 = c.fn->held_()[0];  Value n3_100906 = c[0]; 
return ({ const Value t244103[] = {({ const Value t244104 = h4_100904; ({ const Value t244105[] = {n3_100906, add(n3_100906, Value(2.0))}; invoke(t244104, NM(237), SITE(155515), t244105, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(155514)), undefined, t244103, uint32_t(2)); });
}
// tree 148206
Value w17186(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101230 = c[0]; Value l_101231 = c[1]; Value r_101232 = c[2]; Value y_101233 = c[3]; Value H6_101234 = c[4]; Value t_101235 = c[5]; Value rival_101236 = c[6]; Value pos_101237 = c[7]; Value w_101238 = c[8]; Value h4_101239 = c[9]; 
if (truthy(({ const Value t245249 = get(self, NM(1514), SITE(156672)); !truthy(t245249) ? t245249 : ({ const Value t245247 = get(get(global(NM(5), SITE(156673)), NM(6), SITE(156674)), NM(18), SITE(156675)); ({ const Value t245248[] = {TX(4899)}; invoke(t245247, NM(2416), SITE(156676), t245248, uint32_t(1)); }); }); }))) {
(void)(H6_101234 = Value(({ Value t245254 = H6_101234; Value t245255 = (truthy(({ const bool t245251 = less(w_101238, h4_101239, 1); t245251 ? Value(t245251) : get(({ const Value t245250 = self; invoke(t245250, NM(303), SITE(156677), nullptr, uint32_t(0)); }), NM(2052), SITE(156678)); })) ? H6_101234 : Value(136.0)); Jmin(Jmin(num(t245254), num(t245255)), Jmax(88.0, ((num(({ const Value t245252 = get(self, NM(1514), SITE(156679)); ({ const Value t245253[] = {Value((num(r_101232) - (num(H6_101234) * 0.37))), r_101232}; invoke(t245252, NM(2360), SITE(156680), t245253, uint32_t(2)); }); })) - num(y_101233)) - 5.0))); })));
}
{
Value o_101244 = get(({ const Value t245256 = self; invoke(t245256, NM(303), SITE(156681), nullptr, uint32_t(0)); }), NM(516), SITE(156682));
if (less(o_101244, Value(0.0), 1)) {
(void)(H6_101234 = Value(({ Value t245257 = H6_101234; Jmin(num(t245257), Jmax(88.0, ((num(o_101244) - num(y_101233)) - 8.0))); })));
}
}
(void)({ const Value t245258 = listed({Value((num(r_101232) - (num(H6_101234) * 0.37))), y_101233, r_101232, add(y_101233, H6_101234)}); set(self, NM(2372), t245258, SITE(156683)); t245258; });
double W9_101240 = Jround((num(H6_101234) * 0.37)); bool up6_101241 = (equal(get(t_101235, NM(1822), SITE(156684)), Value(0.0)) && ({ Value t245259 = get(t_101235, NM(2466), SITE(156685)); !equal(t245259, ({ 0.0; undefined; })); })); double L3_101242 = ({ double t245267 = (num(r_101232) - W9_101240); Value t245268 = H6_101234; f4463(x_101230, t245267, y_101233, t245268, made(SHAPE(2327), {({ const Value t245260[] = {pos_101237, get(t_101235, NM(1822), SITE(156686)), get(t_101235, NM(1820), SITE(156687))}; call(G.beams2_3858, undefined, t245260, uint32_t(3)); }), (truthy(rival_101236) ? ({ const Value t245261[] = {get(rival_101236, NM(1821), SITE(156688)), get(t_101235, NM(1822), SITE(156689))}; call(G.beams2_3858, undefined, t245261, uint32_t(2)); }) : null), ({ const Value t245262 = get(t_101235, NM(296), SITE(156690)); truthy(t245262) ? t245262 : Value(0.0); }), get(self, NM(1804), SITE(156691)), Value((up6_101241 && !truthy(({ const bool t245266 = (equal(get(self, NM(1492), SITE(156692)), Value(2.0)) && !truthy(get(({ const Value t245263 = self; invoke(t245263, NM(303), SITE(156693), nullptr, uint32_t(0)); }), NM(331), SITE(156694)))); !t245266 ? Value(t245266) : ({ const Value t245264 = get(get(global(NM(5), SITE(156695)), NM(6), SITE(156696)), NM(18), SITE(156697)); ({ const Value t245265[] = {TX(4899)}; invoke(t245264, NM(2416), SITE(156698), t245265, uint32_t(1)); }); }); }))))})); });
(void)({ L3_101242; undefined; });
double slim4_101243 = (truthy(({ const bool t245270 = !truthy(get(({ const Value t245269 = self; invoke(t245269, NM(303), SITE(156699), nullptr, uint32_t(0)); }), NM(331), SITE(156700))); !t245270 ? Value(t245270) : get(self, NM(1762), SITE(156701)); })) ? 22.0 : 0.0);
if ((up6_101241 && equal(get(self, NM(1492), SITE(156702)), Value(2.0)))) {
(void)({ double t245276 = (num(add(l_101231, Value(142.0))) - slim4_101243); f4467(x_101230, t245276, ({ Value t245275 = add(y_101233, Value(24.0)); add(t245275, Value((truthy(({ const Value t245274 = get(({ const Value t245271 = self; invoke(t245271, NM(303), SITE(156703), nullptr, uint32_t(0)); }), NM(2052), SITE(156704)); !truthy(t245274) ? t245274 : ({ const Value t245273 = get(self, NM(1762), SITE(156705)); truthy(t245273) ? t245273 : Value(!truthy(get(({ const Value t245272 = self; invoke(t245272, NM(303), SITE(156706), nullptr, uint32_t(0)); }), NM(516), SITE(156707)))); }); })) ? 58.0 : (less(w_101238, h4_101239, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_101243), pos_101237); });
}
return undefined;
}
// read4 148389
Value w17208(const Call& c) { (void)c;     Value k_101267 = c[0]; Value d_101268 = c[1]; 
{ try {
return ({ const Value t245321 = ({ const Value t245317 = global(NM(2670), SITE(156740)); ({ const Value t245318[] = {({ const Value t245319 = global(NM(3649), SITE(156741)); ({ const Value t245320[] = {k_101267}; invoke(t245319, NM(3650), SITE(156742), t245320, uint32_t(1)); }); })}; invoke(t245317, NM(3651), SITE(156743), t245318, uint32_t(1)); }); }); !t245321.none() ? t245321 : d_101268; });
}
 catch (Thrown& t245316) { (void)t245316; 
return d_101268;
} }
}
// end 148649
Value w17250(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_101322 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_101328 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_101330 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_101325 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_101329 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_101326 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside6_101334 = c.fn->held_()[6]; const Value settle3_101338 = c.fn->held_()[7]; Box* land2_101331 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at15_101332 = c.fn->held_()[9]; const Value side7_101333 = c.fn->held_()[10];  Value keep4_101352 = c[0]; 
(void)(id_101322->v = null);
if (!truthy(on13_101328->v)) {
return undefined;
}
(void)(on13_101328->v = Value(false));
double d_101353 = num((truthy(({ const Value t245565 = ({ const Value t245562 = keep4_101352; !truthy(t245562) ? t245562 : way3_101330->v; }); !truthy(t245565) ? t245565 : Value((({ double t245563 = std::fabs(num(dx_101325->v)); (t245563 > (num(W9_101329->v) * 0.28)); }) || ((std::fabs(num(vx_101326->v)) > 0.35) && (({ Value t245564 = vx_101326->v; (num(t245564) * num(dx_101325->v)); }) > 0.0)))); })) ? way3_101330->v : Value(0.0))); Value to2_101354 = (truthy(d_101353) ? ({ const Value t245566[] = {Value(d_101353)}; call(beside6_101334, undefined, t245566, uint32_t(1)); }) : Value((-1.0))); double ms_101355 = (equal(({ Value t245568; t245568 = ({ const Value t245569 = get(self, NM(3637), SITE(156980)); const Value t245570 = get(t245569, NM(2437), SITE(156981)); if (t245570.none()) goto L245567; call(t245570, t245569, nullptr, uint32_t(0)); }); L245567: t245568; }), Value(false)) ? 0.0 : 200.0);
(void)f17247((((-d_101353) * num(W9_101329->v)) * 1.08), ms_101355, at15_101332);
Value f3_101356 = Value(function(w17251, "f3", 0, {Value(d_101353), to2_101354, side7_101333, at15_101332, self}, 2));
(void)(land2_101331->v = made(SHAPE(2333), {f3_101356, ({ const Value t245571[] = {settle3_101338, Value(ms_101355)}; call(global(NM(583), SITE(156982)), undefined, t245571, uint32_t(2)); })}));
return undefined;
}
// function 148698
Value w17255(const Call& c) { (void)c;   Box* id_101322 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_101339 = c.fn->held_()[1];  Value e_101362 = c[0]; 
if (({ Value t245592 = get(e_101362, NM(2427), SITE(157001)); equal(t245592, id_101322->v); })) {
(void)({ const Value t245593[] = {Value(false)}; call(end_101339, undefined, t245593, uint32_t(1)); });
}
return undefined;
}
// frame 148900
Value w17289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t245992; t245992 = ({ const Value t245993 = get(self, NM(518), SITE(157445)); if (t245993.none()) goto L245991; ({ const Value t245994[] = {null}; invoke(t245993, NM(339), SITE(157446), t245994, uint32_t(1)); }); }); L245991: t245992; });
return undefined;
}
// function 150342
Value w17562(const Call& c) { Globals& G = *now_; (void)c;     Value e_101987 = c[0]; 
return Value((({ double t248718 = ({ double t248715 = ({ Value t248711 = ({ Value t248709 = ({ Value t248706 = ({ const Value t248702 = e_101987; ({ const Value t248703[] = {Value(1500.0)}; invoke(t248702, NM(224), SITE(159480), t248703, uint32_t(1)); }); }); add(t248706, Value((0.5 * num(({ const Value t248704 = e_101987; ({ const Value t248705[] = {TX(79)}; invoke(t248704, NM(54), SITE(159481), t248705, uint32_t(1)); }); }))))); }); add(t248709, ({ const Value t248707 = e_101987; ({ const Value t248708[] = {TX(2478), Value(1000.0)}; invoke(t248707, NM(2270), SITE(159482), t248708, uint32_t(2)); }); })); }); (num(t248711) * num(({ const Value t248710[] = {e_101987}; call(G.week_4851, undefined, t248710, uint32_t(1)); }))); }); (t248715 * num(({ Value t248714 = ({ const Value t248712[] = {e_101987, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4850, undefined, t248712, uint32_t(4)); }); add(t248714, ({ const Value t248713[] = {e_101987, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4850, undefined, t248713, uint32_t(4)); })); }))); }); (t248718 * ((equal(get(e_101987, NM(79), SITE(159484)), TX(36)) || equal(get(e_101987, NM(79), SITE(159485)), TX(43))) ? (1.0 - num(({ const Value t248716 = e_101987; ({ const Value t248717[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t248716, NM(427), SITE(159483), t248717, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 150416
Value w17625(const Call& c) { (void)c;     Value e_102053 = c[0]; 
return Value(1.0);
}
// function 150552
Value w17709(const Call& c) { (void)c;     Value e_102142 = c[0]; 
return Value((({ Value t249555 = ({ const Value t249551 = e_102142; ({ const Value t249552[] = {TX(232), TX(1899), TX(8162)}; invoke(t249551, NM(54), SITE(159912), t249552, uint32_t(3)); }); }); (num(t249555) * num(({ const Value t249553 = e_102142; ({ const Value t249554[] = {Value((-1.0)), Value(4.0)}; invoke(t249553, NM(410), SITE(159913), t249554, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150589
Value w17742(const Call& c) { (void)c;     Value e_102175 = c[0]; 
return Value((({ Value t249777 = ({ const Value t249773 = e_102175; ({ const Value t249774[] = {TX(251)}; invoke(t249773, NM(54), SITE(160043), t249774, uint32_t(1)); }); }); (num(t249777) * num(({ const Value t249775 = e_102175; ({ const Value t249776[] = {Value((-3.0)), Value(1.0)}; invoke(t249775, NM(410), SITE(160044), t249776, uint32_t(2)); }); }))); }) * 1.6));
}
// function 151372
Value w17876(const Call& c) { (void)c;     Value r_102566 = c[0]; 
return ({ const Value t251380 = r_102566; invoke(t251380, NM(1255), SITE(161448), nullptr, uint32_t(0)); });
}
// any 151517
Value w17889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_102639 = c[0]; 
Value L3_102640 = ({ const Value t251687 = ({ const Value t251686 = self; Value t251685 = get(t251686, NM(3831), SITE(161714)); if (!truthy(t251685)) { t251685 = construct(global(NM(428), SITE(161716)), nullptr, uint32_t(0)); set(t251686, NM(3831), t251685, SITE(161715)); } t251685; }); ({ const Value t251688[] = {name_102639}; invoke(t251687, NM(203), SITE(161717), t251688, uint32_t(1)); }); });
if (!truthy(L3_102640)) {
(void)({ const Value t251689 = get(self, NM(3831), SITE(161718)); ({ const Value t251690[] = {name_102639, (L3_102640 = ({ const Value t251693 = ({ const Value t251691 = global(NM(51), SITE(161719)); ({ const Value t251692[] = {get(self, NM(3688), SITE(161720))}; invoke(t251691, NM(474), SITE(161721), t251692, uint32_t(1)); }); }); ({ const Value t251694[] = {Value(function(w17890, "", 1, {name_102639}, 2))}; invoke(t251693, NM(53), SITE(161722), t251694, uint32_t(1)); }); }))}; invoke(t251689, NM(206), SITE(161723), t251690, uint32_t(2)); }); });
}
return L3_102640;
}
// clock6 152445
Value w17980(const Call& c) { (void)c;      
return Value((num(({ const Value t253042 = global(NM(545), SITE(163037)); invoke(t253042, NM(581), SITE(163038), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 152823
Value w18046(const Call& c) { (void)c;   const Value news_103219 = c.fn->held_()[0];  Value q2_103234 = c[0]; 
return listed({q2_103234, ({ const Value t253646[] = {q2_103234}; call(news_103219, undefined, t253646, uint32_t(1)); })});
}
// function 152892
Value w18070(const Call& c) { (void)c;     Value w_103301 = c[0]; 
return get(w_103301, NM(2759), SITE(163700));
}
// fresh 155684
Value w18349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257857 = Value(object()); set(self, NM(2119), t257857, SITE(167196)); t257857; });
return undefined;
}
// function 156816
Value w18473(const Call& c) { (void)c;   const Value x02_105257 = c.fn->held_()[0]; const double e_105088 = num(c.fn->held_()[1]); const double y_105083 = num(c.fn->held_()[2]); const Value soft9_105086 = c.fn->held_()[3]; const Value x_105061 = c.fn->held_()[4]; Box* pour_105103 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* fuel2_105104 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* level2_105106 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value L3_105281 = c[0]; Value k_105282 = c[1]; 
return f18466(x02_105257, e_105088, (y_105083 + (num(k_105282) * 18.0)), L3_105281, soft9_105086, x_105061, pour_105103, fuel2_105104, level2_105106);
}
// learn 157919
Value w18583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value done2_105759 = c[0]; 
(void)({ const Value t260947 = done2_105759; set(self, NM(1004), t260947, SITE(170584)); t260947; });
(void)({ const Value t260948 = null; set(self, NM(127), t260948, SITE(170585)); t260948; });
return undefined;
}
// rumble 158066
Value w18601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105810 = c[0]; Value t261148 = c[1]; if (t261148.undef()) t261148 = Value(0.7); Value strong_105811 = t261148; Value t261149 = c[2]; if (t261149.undef()) t261149 = Value(0.5); Value weak2_105812 = t261149; 
if (!truthy(get(self, NM(81), SITE(170786)))) {
return undefined;
}
Value p_105813 = ({ const Value t261150 = self; invoke(t261150, NM(386), SITE(170787), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t261153; t261153 = ({ const Value t261158 = ({ const Value t261155 = ({ const Value t261154 = p_105813; if (t261154.none()) goto L261152; get(t261154, NM(3981), SITE(170788)); }); if (t261155.none()) goto L261152; const Value t261156 = get(t261155, NM(3982), SITE(170789)); if (t261156.none()) goto L261152; ({ const Value t261157[] = {TX(14593), made(SHAPE(2523), {Value(Jmin(1500.0, num(ms_105810))), strong_105811, weak2_105812})}; call(t261156, t261155, t261157, uint32_t(2)); }); }); if (t261158.none()) goto L261152; const Value t261159 = get(t261158, NM(2668), SITE(170790)); if (t261159.none()) goto L261152; ({ const Value t261160[] = {Value(function(w18602, "", 0, {}, 2))}; call(t261159, t261158, t261160, uint32_t(1)); }); }); L261152: t261153; });
}
 catch (Thrown& t261151) { (void)t261151; 
} }
return undefined;
}
// function 158350
Value w18622(const Call& c) { (void)c;     Value n3_105870 = c[0]; Value x_105871 = c[1]; 
return add(n3_105870, get(x_105871, NM(513), SITE(170928)));
}
// ask 159199
Value w18735(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2544), TX(15044), TX(15045)}), listed({TX(15046), TX(15047), TX(15048)})})});
}
// act 159247
Value w18753(const Call& c) { (void)c;     Value x_105988 = c[0]; Value k_105989 = c[1]; 
(void)({ const double t261395 = 1.0; set(get(x_105988, NM(208), SITE(171046)), NM(2084), Value(t261395), SITE(171047)); t261395; });
if (equal(k_105989, TX(14140))) {
(void)({ const double t261396 = 1.0; set(get(x_105988, NM(208), SITE(171048)), NM(2082), Value(t261396), SITE(171049)); t261396; });
}
return undefined;
}
// ask 159281
Value w18767(const Call& c) { (void)c;      
return listed({TX(15110), listed({listed({TX(15111), TX(15112), TX(15113)}), listed({TX(3316), TX(15114), TX(14844)})})});
}
// with 159415
Value w18804(const Call& c) { (void)c;      
return made(SHAPE(2531), {TX(15274)});
}
// set 159602
Value w18848(const Call& c) { (void)c;     Value x_106091 = c[0]; 
return (truthy(({ const Value t261486 = listed({TX(3049), TX(2487)}); ({ const Value t261487[] = {get(get(get(x_106091, NM(78), SITE(171203)), NM(2064), SITE(171204)), NM(76), SITE(171205))}; invoke(t261486, NM(311), SITE(171206), t261487, uint32_t(1)); }); })) ? TX(15481) : TX(13875));
}
// wayOf 160515
Value w19048(const Call& c) { Globals& G = *now_; (void)c;     Value km_106415 = c[0]; 
return Value(Jmax(num(km_106415), ({ double t262010 = G.EVENINGKM_5228; Jmin(t262010, (num(km_106415) * G.STAND3_5229)); })));
}
// ok 160909
Value w19124(const Call& c) { (void)c;     Value s2_106501 = c[0]; 
return Value(less(get(s2_106501, NM(1983), SITE(171734)), Value(2.0), 1));
}
// spanner 161211
Value w19208(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106627 = c[0]; Value id_106628 = c[1]; 
(void)({ const Value t262515[] = {s2_106627}; call(G.free2_5266, undefined, t262515, uint32_t(1)); });
Value c2_106629 = ({ const Value t262516[] = {s2_106627, id_106628}; call(G.own8_5193, undefined, t262516, uint32_t(2)); });
(void)({ const Value t262517[] = {({ const Value t262521 = ({ Value t262519; t262519 = ({ const Value t262520 = c2_106629; if (t262520.none()) goto L262518; get(t262520, NM(1997), SITE(172023)); }); L262518: t262519; }); !truthy(t262521) ? t262521 : Value(less(get(get(c2_106629, NM(1997), SITE(172024)), NM(12), SITE(172025)), Value(0.0), 1)); }), TX(15719)}; call(G.need2_5265, undefined, t262517, uint32_t(2)); });
(void)({ const Value t262522[] = {s2_106627}; call(G.evening_5267, undefined, t262522, uint32_t(1)); });
(void)({ const Value t262525 = ({ const Value t262523[] = {({ Value t262524 = get(s2_106627, NM(2052), SITE(172026)); add(t262524, Value(((100.0 - num(get(s2_106627, NM(2052), SITE(172027)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp31_5074, undefined, t262523, uint32_t(3)); }); set(s2_106627, NM(2052), t262525, SITE(172028)); t262525; });
(void)({ const Value t262526[] = {c2_106629, Value(0.05)}; call(G.learn_5211, undefined, t262526, uint32_t(2)); });
if (equal(get(get(c2_106629, NM(1997), SITE(172029)), NM(124), SITE(172030)), TX(2829))) {
{
Value x_106630 = ({ const Value t262527 = G.W8_5344; ({ const Value t262528[] = {c2_106629}; invoke(t262527, NM(1989), SITE(172031), t262528, uint32_t(1)); }); }); Value i_106631 = get(c2_106629, NM(148), SITE(172032));
if ((({ const Value t262529 = get(c2_106629, NM(1997), SITE(172033)); const Value t262531 = get(t262529, NM(12), SITE(172034)); const double t262532 = (num(t262531) - 1.0); set(t262529, NM(12), Value(t262532), SITE(172035)); t262532; }) <= 0.0)) {
{
Value bad_106632 = ({ const Value t262533[] = {s2_106627, get(get(c2_106629, NM(1997), SITE(172036)), NM(1063), SITE(172037))}; call(G.hit_5085, undefined, t262533, uint32_t(2)); }); Value t_106633 = ({ const Value t262534 = G.W8_5344; ({ const Value t262535[] = {s2_106627, c2_106629, get(get(c2_106629, NM(1997), SITE(172038)), NM(429), SITE(172039)), bad_106632, TX(2967)}; invoke(t262534, NM(1985), SITE(172040), t262535, uint32_t(5)); }); });
(void)({ const Value t262536[] = {s2_106627, t_106633}; call(G.note_5155, undefined, t262536, uint32_t(2)); });
(void)({ const Value t262537[] = {s2_106627, TX(2967), i_106631, ({ const Value t262541 = ({ Value t262539; t262539 = ({ const Value t262540 = x_106630; if (t262540.none()) goto L262538; get(t262540, NM(65), SITE(172041)); }); L262538: t262539; }); truthy(t262541) ? t262541 : TX(2949); }), ({ const Value t262545 = ({ Value t262543; t262543 = ({ const Value t262544 = x_106630; if (t262544.none()) goto L262542; get(t262544, NM(719), SITE(172042)); }); L262542: t262543; }); truthy(t262545) ? t262545 : listed({TX(1458)}); }), Value((3.0 * num(({ const Value t262549 = ({ Value t262547; t262547 = ({ const Value t262548 = x_106630; if (t262548.none()) goto L262546; get(t262548, NM(2038), SITE(172043)); }); L262546: t262547; }); truthy(t262549) ? t262549 : Value(3.0); })))), bad_106632}; call(G.show3_5262, undefined, t262537, uint32_t(7)); });
}
} else {
(void)({ const Value t262550[] = {s2_106627, TX(2967), i_106631, ({ const Value t262554 = ({ Value t262552; t262552 = ({ const Value t262553 = x_106630; if (t262553.none()) goto L262551; get(t262553, NM(65), SITE(172044)); }); L262551: t262552; }); truthy(t262554) ? t262554 : TX(2949); }), ({ const Value t262558 = ({ Value t262556; t262556 = ({ const Value t262557 = x_106630; if (t262557.none()) goto L262555; get(t262557, NM(719), SITE(172045)); }); L262555: t262556; }); truthy(t262558) ? t262558 : listed({TX(1458)}); }), Value(3.0)}; call(G.show3_5262, undefined, t262550, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t262559[] = {s2_106627, TX(2967), get(c2_106629, NM(148), SITE(172046)), get(({ const Value t262560[] = {get(get(c2_106629, NM(1997), SITE(172047)), NM(124), SITE(172048)), get(c2_106629, NM(148), SITE(172049))}; call(G.jobOf_5122, undefined, t262560, uint32_t(2)); }), NM(65), SITE(172050)), ({ const Value t262562 = ({ Value t262561 = G.BENCH2_5261; element(t262561, get(get(c2_106629, NM(1997), SITE(172051)), NM(124), SITE(172052))); }); truthy(t262562) ? t262562 : listed({TX(3304)}); }), Value(3.0)}; call(G.show3_5262, undefined, t262559, uint32_t(6)); });
if ((({ const Value t262563 = get(c2_106629, NM(1997), SITE(172053)); const Value t262565 = get(t262563, NM(12), SITE(172054)); const double t262566 = (num(t262565) - 1.0); set(t262563, NM(12), Value(t262566), SITE(172055)); t262566; }) <= 0.0)) {
{
Value j_106634 = get(c2_106629, NM(1997), SITE(172056));
(void)({ const Value t262567 = null; set(c2_106629, NM(1997), t262567, SITE(172057)); t262567; });
(void)({ const Value t262568[] = {s2_106627, ({ Value t262571 = ({ const Value t262569[] = {s2_106627, TX(15720), listed({TX(15721), TX(15722), TX(15723), TX(2)})}; call(G.say3_5087, undefined, t262569, uint32_t(3)); }); add(t262571, ({ Value t262570 = get(j_106634, NM(124), SITE(172058)); f5426(s2_106627, c2_106629, t262570, get(j_106634, NM(1063), SITE(172059)), TX(2967)); })); })}; call(G.note_5155, undefined, t262568, uint32_t(2)); });
}
}
return undefined;
}
// scene 161478
Value w19235(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106728 = c[0]; Value id_106729 = c[1]; Value t262948 = c[2]; if (t262948.undef()) t262948 = TX(13603); Value k_106730 = t262948; 
(void)({ const Value t262949[] = {s2_106728}; call(G.free2_5266, undefined, t262949, uint32_t(1)); });
(void)({ const Value t262950[] = {({ const Value t262953 = get(s2_106728, NM(2064), SITE(172301)); !truthy(t262953) ? t262953 : Value(equal(({ const Value t262951 = G.TALE_5345; ({ const Value t262952[] = {s2_106728}; invoke(t262951, NM(2068), SITE(172302), t262952, uint32_t(1)); }); }), id_106729)); }), TX(15781)}; call(G.need2_5265, undefined, t262950, uint32_t(2)); });
Value q2_106731 = get(({ const Value t262954 = G.TALE_5345; ({ const Value t262955[] = {s2_106728, id_106729}; invoke(t262954, NM(2069), SITE(172303), t262955, uint32_t(2)); }); }), NM(551), SITE(172304));
if (truthy(q2_106731)) {
{
Value c2_106732 = ({ const Value t262956 = get(q2_106731, NM(2033), SITE(172305)); ({ const Value t262957[] = {Value(function(w19236, "", 1, {k_106730}, 2))}; invoke(t262956, NM(386), SITE(172306), t262957, uint32_t(1)); }); });
(void)({ const Value t262958[] = {c2_106732, TX(15782)}; call(G.need2_5265, undefined, t262958, uint32_t(2)); });
(void)({ const Value t262959[] = {Value(!truthy(get(c2_106732, NM(710), SITE(172307)))), get(c2_106732, NM(710), SITE(172308))}; call(G.need2_5265, undefined, t262959, uint32_t(2)); });
}
}
(void)({ const Value t262960 = G.TALE_5345; ({ const Value t262961[] = {s2_106728, id_106729, k_106730}; invoke(t262960, NM(1984), SITE(172309), t262961, uint32_t(3)); }); });
return undefined;
}
// dials 162834
Value w19324(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106927 = c[0]; Value c2_106928 = c[1]; 
Value l_106929 = ({ const Value t263602[] = {c2_106928}; call(G.tuneLimits_5304, undefined, t263602, uint32_t(1)); }); Value o_106930 = Value(array());
for (Walk t263603(listed({listed({TX(4597), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(5024)}), listed({TX(4987), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5147)})})); t263603.next();) { const Value t263604 = listOf(t263603.now()); Value k_106931 = element(t263604, 0.0); Value list5_106932 = element(t263604, 1.0); Value name_106933 = element(t263604, 2.0);
if (({ Value t263605 = element(element(l_106929, k_106931), 1.0); less(t263605, Value((equal(k_106931, TX(4597)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t263606(list5_106932); t263606.next();) { Value v_106934 = t263606.now();
if (!equal(({ const Value t263610 = ({ Value t263608; t263608 = ({ const Value t263609 = get(c2_106928, NM(206), SITE(172868)); if (t263609.none()) goto L263607; element(t263609, k_106931); }); L263607: t263608; }); !t263610.none() ? t263610 : Value((equal(k_106931, TX(4597)) ? 0.0 : 1.0)); }), v_106934)) {
(void)({ const Value t263611 = o_106930; ({ const Value t263612[] = {({ const Value t263613[] = {glue({name_106933, TX(249), ((equal(k_106931, TX(4597)) && !truthy(v_106934)) ? TX(3320) : add(Value(Jround((num(v_106934) * 100.0))), TX(4895)))}), listed({TX(66), get(c2_106928, NM(50), SITE(172869)), k_106931, v_106934}), made(SHAPE(753), {(equal(k_106931, TX(4597)) ? (less(v_106934, Value(0.2), 1) ? TX(15919) : (truthy(v_106934) ? TX(15920) : TX(2))) : (less(v_106934, Value(1.1), 1) ? TX(15921) : TX(2)))})}; call(G.ch_5335, undefined, t263613, uint32_t(3)); })}; invoke(t263611, NM(2), SITE(172870), t263612, uint32_t(1)); }); });
}
}
}
}
}
return o_106930;
}
// ch 162961
Value w19346(const Call& c) { (void)c;     Value label2_106974 = c[0]; Value d_106975 = c[1]; Value t263697 = c[2]; if (t263697.undef()) t263697 = Value(object()); Value x_106976 = t263697; 
return ({ Obj* t263698 = object(7); t263698->put(NM(2034), label2_106974); t263698->put(NM(1069), d_106975); t263698->put(NM(512), TX(2)); t263698->put(NM(513), Value(0.0)); t263698->put(NM(2038), Value(0.0)); t263698->put(NM(710), TX(2)); copyInto(t263698, x_106976); Value{t263698}; });
}
// function 163103
Value w19432(const Call& c) { (void)c;   const Value now5_107155 = c.fn->held_()[0];  Value h4_107157 = c[0]; 
return Value(!equal(h4_107157, now5_107155));
}
// engine 163138
Value w19453(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107187 = c[0]; Value arg_107188 = c[1]; 
return ({ const Value t264803 = ({ const Value t264799 = G.W8_5344; ({ const Value t264800[] = {s2_107187, arg_107188}; invoke(t264799, NM(1987), SITE(174097), t264800, uint32_t(2)); }); }); truthy(t264803) ? t264803 : ({ const Value t264801 = G.V4_5343; ({ const Value t264802[] = {s2_107187}; invoke(t264801, NM(2174), SITE(174098), t264802, uint32_t(1)); }); }); });
}
// paint 163141
Value w19454(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107189 = c[0]; Value id_107190 = c[1]; 
Value c2_107191 = ({ const Value t264804[] = {s2_107189, id_107190}; call(G.own8_5193, undefined, t264804, uint32_t(2)); });
if (!truthy(c2_107191)) {
return ({ const Value t264805 = G.V4_5343; ({ const Value t264806[] = {s2_107189}; invoke(t264805, NM(2174), SITE(174099), t264806, uint32_t(1)); }); });
}
Value now4_107192 = ({ const Value t264807[] = {c2_107191}; call(G.coatOf_5168, undefined, t264807, uint32_t(1)); });
return made(SHAPE(2620), {TX(161), TX(16278), glue({({ const Value t264808[] = {get(c2_107191, NM(148), SITE(174100))}; call(G.The_5100, undefined, t264808, uint32_t(1)); }), TX(15694), ({ const Value t264810 = get(({ const Value t264809[] = {get(c2_107191, NM(148), SITE(174101)), now4_107192}; call(G.paintOf_938, undefined, t264809, uint32_t(2)); }), NM(153), SITE(174102)); invoke(t264810, NM(2060), SITE(174103), nullptr, uint32_t(0)); }), TX(16279)}), get(c2_107191, NM(148), SITE(174104)), now4_107192, listed({TX(241), get(c2_107191, NM(50), SITE(174105))}), listed({made(SHAPE(2621), {get(c2_107191, NM(148), SITE(174106)), TX(16280), ({ const Value t264812 = ({ Value t264811 = G.PAINTS_931; element(t264811, get(c2_107191, NM(148), SITE(174107))); }); ({ const Value t264813[] = {Value(function(w19456, "", 2, {c2_107191, now4_107192, s2_107189}, 2))}; invoke(t264812, NM(16), SITE(174108), t264813, uint32_t(1)); }); })}), made(SHAPE(2621), {get(c2_107191, NM(148), SITE(174109)), TX(16281), ({ const Value t264816 = ({ const Value t264814 = global(NM(51), SITE(174110)); ({ const Value t264815[] = {G.WILD_934}; invoke(t264814, NM(52), SITE(174111), t264815, uint32_t(1)); }); }); ({ const Value t264817[] = {Value(function(w19457, "", 1, {c2_107191, now4_107192, s2_107189}, 2))}; invoke(t264816, NM(16), SITE(174112), t264817, uint32_t(1)); }); })}), made(SHAPE(2621), {get(c2_107191, NM(148), SITE(174113)), TX(16282), ({ const Value t264818 = G.PLAIN2_936; ({ const Value t264819[] = {Value(function(w19458, "", 1, {c2_107191, now4_107192, s2_107189}, 2))}; invoke(t264818, NM(16), SITE(174114), t264819, uint32_t(1)); }); })})})});
}
// function 163156
Value w19470(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107213 = c.fn->held_()[0];  Value f3_107223 = c[0]; 
return get(({ const Value t264956[] = {f3_107223, get(c2_107213, NM(148), SITE(174279))}; call(G.faultOf_5121, undefined, t264956, uint32_t(2)); }), NM(167), SITE(174280));
}
// function 164106
Value w19587(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107471 = c[0]; 
Value on13_107472 = ({ const Value t265679[] = {get(c2_107471, NM(160), SITE(175164)), get(c2_107471, NM(78), SITE(175165))}; call(G.lampOf2_5373, undefined, t265679, uint32_t(2)); }); Value B13_107473 = get(get(c2_107471, NM(565), SITE(175166)), NM(127), SITE(175167));
(void)({ const Value t265680 = get(get(c2_107471, NM(797), SITE(175168)), NM(293), SITE(175169)); ({ const Value t265681[] = {Value(function(w19588, "", 2, {c2_107471, B13_107473, on13_107472}, 2))}; invoke(t265680, NM(21), SITE(175170), t265681, uint32_t(1)); }); });
return undefined;
}
// function 164148
Value w19600(const Call& c) { (void)c;   const Value c2_107501 = c.fn->held_()[0];  Value p_107502 = c[0]; 
(void)({ const Value t265755 = p_107502; ({ const Value t265756[] = {Value(0.041), Value(0.0), Value(function(w19601, "", 1, {}, 2))}; invoke(t265755, NM(463), SITE(175247), t265756, uint32_t(3)); }); });
{ double n3_107504 = 0.0;
for (; (n3_107504 < 3.0); (n3_107504 = (n3_107504 + 1.0))) {
{
Value f3_107505 = ({ Value t265758 = get(c2_107501, NM(160), SITE(175248)); f62(t265758, 0.32, n3_107504, Value(3.0), undefined); });
(void)({ const Value t265759 = p_107502; ({ const Value t265760[] = {Value((0.041 + (0.025 * std::sin(({ double t265762 = ({ double t265761 = (num(get(c2_107501, NM(160), SITE(175249))) * 1.6); (t265761 + (n3_107504 * 2.0)); }); (t265762 + (num(f3_107505) * 3.0)); }))))), Value((0.11 + (num(f3_107505) * 0.34))), Value((0.025 + (num(f3_107505) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_107505) * M_PI))))}; invoke(t265759, NM(245), SITE(175250), t265760, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 164649
Value w19664(const Call& c) { (void)c;     Value c2_107700 = c[0]; 
return ({ const Value t266297 = c2_107700; ({ const Value t266298[] = {TX(3989), Value(function(w19665, "", 1, {c2_107700}, 2))}; invoke(t266297, NM(2288), SITE(175784), t266298, uint32_t(2)); }); });
}
// drawing 164692
Value w19675(const Call& c) { (void)c;     Value p_107727 = c[0]; Value t266342 = c[1]; if (t266342.undef()) t266342 = Value(0.0); Value askew_107728 = t266342; 
return ({ const Value t266343 = p_107727; ({ const Value t266344[] = {Value(0.21), Value(0.3), Value(function(w19676, "", 1, {}, 2)), askew_107728}; invoke(t266343, NM(463), SITE(175853), t266344, uint32_t(4)); }); });
}
// run8 164993
Value w19748(const Call& c) { (void)c;     Value G17_107818 = c[0]; 
return Value(({ double t266468 = (truthy(({ const Value t266463 = get(G17_107818, NM(2247), SITE(175941)); !truthy(t266463) ? t266463 : get(G17_107818, NM(731), SITE(175942)); })) ? (({ double t266462 = ({ Value t266461 = get(G17_107818, NM(167), SITE(175938)); (num(t266461) - num(get(G17_107818, NM(1998), SITE(175939)))); }); (t266462 + (num(get(G17_107818, NM(927), SITE(175940))) / 2.0)); }) + 0.1) : 0.0); double t266469 = ({ Value t266465 = ({ Value t266464 = get(get(G17_107818, NM(392), SITE(175943)), NM(7), SITE(175944)); add(t266464, Value((num(get(get(G17_107818, NM(392), SITE(175945)), NM(165), SITE(175946))) * 0.6))); }); (num(t266465) - num(get(G17_107818, NM(167), SITE(175947)))); }); Jmax(Jmax(Jmax(1.95, t266468), t266469), ({ double t266467 = ({ Value t266466 = get(G17_107818, NM(167), SITE(175948)); (num(t266466) - num(get(get(G17_107818, NM(657), SITE(175949)), NM(7), SITE(175950)))); }); (t266467 + (num(get(get(G17_107818, NM(657), SITE(175951)), NM(165), SITE(175952))) * 0.6)); })); }));
}
// function 165807
Value w19837(const Call& c) { (void)c;   const Value i_108095 = c.fn->held_()[0]; const Value s2_108101 = c.fn->held_()[1];  Value p2_108108 = c[0]; 
return f1864(p2_108108, i_108095, ({ Obj* t267230 = object(2); t267230->put(NM(346), Value(0.0)); copyInto(t267230, s2_108101); Value{t267230}; }));
}
// function 166003
Value w19891(const Call& c) { (void)c;     Value c2_108219 = c[0]; 
return Value(!less(get(c2_108219, NM(525), SITE(176716)), Value(0.0), 1));
}
// function 166423
Value w19949(const Call& c) { (void)c;     Value c2_108243 = c[0]; 
double u_108244 = (Jmod(num(get(c2_108243, NM(160), SITE(176733))), 27.0) / 5.0); const Value t267614 = c2_108243; needObject(t267614); Value P16_108245 = get(t267614, NM(797), SITE(176734)); Value V5_108246 = get(t267614, NM(565), SITE(176735)); Value X_108247 = get(t267614, NM(122), SITE(176736));
if (((u_108244 < 1.0) && !truthy(({ const Value t267615 = listed({TX(2062), TX(3401)}); ({ const Value t267616[] = {get(P16_108245, NM(1074), SITE(176737))}; invoke(t267615, NM(311), SITE(176738), t267616, uint32_t(1)); }); })))) {
{
double L3_108248 = ({ Value t267617 = get(P16_108245, NM(332), SITE(176739)); (num(t267617) - num(get(P16_108245, NM(12), SITE(176740)))); });
(void)({ const Value t267618 = get(c2_108243, NM(7), SITE(176741)); invoke(t267618, NM(35), SITE(176742), nullptr, uint32_t(0)); });
(void)({ const Value t267619 = get(c2_108243, NM(7), SITE(176743)); invoke(t267619, NM(186), SITE(176744), nullptr, uint32_t(0)); });
Value z0_108249 = ({ const Value t267620[] = {Value(({ Value t267621 = element(get(P16_108245, NM(478), SITE(176745)), 0.0); (num(t267621) - (equal(get(P16_108245, NM(1074), SITE(176746)), TX(1899)) ? 0.6 : 0.4)); }))}; call(X_108247, undefined, t267620, uint32_t(1)); }); Value bin_108250 = ({ const Value t267623 = get(get(P16_108245, NM(54), SITE(176747)), NM(3349), SITE(176748)); !truthy(t267623) ? t267623 : Value(Jmin(num(z0_108249), num(({ const Value t267622[] = {Value((num(get(get(get(P16_108245, NM(54), SITE(176749)), NM(3349), SITE(176750)), NM(7), SITE(176751))) - 0.04))}; call(X_108247, undefined, t267622, uint32_t(1)); })))); });
(void)({ const Value t267624 = get(c2_108243, NM(7), SITE(176752)); ({ const Value t267625[] = {Value(0.0), Value(0.0), ({ const Value t267626 = bin_108250; !t267626.none() ? t267626 : z0_108249; }), get(V5_108246, NM(127), SITE(176753))}; invoke(t267624, NM(250), SITE(176754), t267625, uint32_t(4)); }); });
if (truthy(({ const Value t267627 = bin_108250; !truthy(t267627) ? t267627 : Value(less(z0_108249, bin_108250, 1)); }))) {
(void)({ const Value t267628 = get(c2_108243, NM(7), SITE(176755)); ({ const Value t267629[] = {bin_108250, Value(0.0), Value((num(z0_108249) - num(bin_108250))), Value(({ Value t267630 = get(V5_108246, NM(127), SITE(176756)); (num(t267630) - (1.1 * num(get(V5_108246, NM(87), SITE(176757))))); }))}; invoke(t267628, NM(250), SITE(176758), t267629, uint32_t(4)); }); });
}
if (truthy(({ const Value t267631 = get(P16_108245, NM(2174), SITE(176759)); !truthy(t267631) ? t267631 : Value(!equal(get(P16_108245, NM(1074), SITE(176760)), TX(1899))); }))) {
(void)({ const Value t267632 = get(c2_108243, NM(7), SITE(176761)); ({ const Value t267633[] = {({ const Value t267634[] = {add(element(get(P16_108245, NM(478), SITE(176762)), 1.0), Value(0.4))}; call(X_108247, undefined, t267634, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t267637 = ({ const Value t267635[] = {Value((num(get(P16_108245, NM(2174), SITE(176763))) - 0.12))}; call(X_108247, undefined, t267635, uint32_t(1)); }); (num(t267637) - num(({ const Value t267636[] = {add(element(get(P16_108245, NM(478), SITE(176764)), 1.0), Value(0.4))}; call(X_108247, undefined, t267636, uint32_t(1)); }))); }))), get(V5_108246, NM(127), SITE(176765))}; invoke(t267632, NM(250), SITE(176766), t267633, uint32_t(4)); }); });
}
(void)({ const Value t267638 = get(c2_108243, NM(7), SITE(176767)); invoke(t267638, NM(322), SITE(176768), nullptr, uint32_t(0)); });
(void)({ const Value t267639 = get(c2_108243, NM(259), SITE(176769)); ({ const Value t267640[] = {({ const Value t267641[] = {Value(0.0)}; call(X_108247, undefined, t267641, uint32_t(1)); }), Value(({ Value t267642 = get(V5_108246, NM(127), SITE(176770)); (num(t267642) - (0.55 * num(get(V5_108246, NM(87), SITE(176771))))); })), Value(function(w19950, "", 1, {c2_108243, P16_108245, Value(L3_108248), Value(u_108244)}, 2))}; invoke(t267639, NM(54), SITE(176772), t267640, uint32_t(3)); }); });
(void)({ const Value t267643 = TX(399); set(get(c2_108243, NM(7), SITE(176773)), NM(27), t267643, SITE(176774)); t267643; });
(void)({ const Value t267644 = get(c2_108243, NM(7), SITE(176775)); invoke(t267644, NM(40), SITE(176776), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// things19 167284
Value w20057(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108535 = c[0]; 
Value V5_108536 = get(shop2_108535, NM(565), SITE(177418)); Value P16_108537 = get(shop2_108535, NM(479), SITE(177419));
if (truthy(get(P16_108537, NM(585), SITE(177420)))) {
return Value(array());
}
return listed({(truthy(({ const Value t268497[] = {get(P16_108537, NM(227), SITE(177433)), TX(4278)}; call(G.has9_5526, undefined, t268497, uint32_t(2)); })) ? made(SHAPE(2659), {TX(1679), ({ const Value t268489 = V5_108536; ({ const Value t268490[] = {Value((num(get(P16_108537, NM(167), SITE(177421))) - 1.78))}; invoke(t268489, NM(122), SITE(177422), t268490, uint32_t(1)); }); }), Value(({ Value t268492 = get(V5_108536, NM(127), SITE(177423)); (num(t268492) - ({ double t268491 = (G.HIGH8_5518 - 0.0); (t268491 * num(get(V5_108536, NM(87), SITE(177424)))); })); })), Value((1.26 * num(get(V5_108536, NM(87), SITE(177425))))), Value((0.2 * num(get(V5_108536, NM(87), SITE(177426)))))}) : made(SHAPE(2659), {TX(1679), ({ const Value t268493 = V5_108536; ({ const Value t268494[] = {Value((num(get(P16_108537, NM(292), SITE(177427))) - 0.12))}; invoke(t268493, NM(122), SITE(177428), t268494, uint32_t(1)); }); }), Value(({ Value t268496 = get(V5_108536, NM(127), SITE(177429)); (num(t268496) - ({ double t268495 = G.HIGH8_5518; (t268495 * num(get(V5_108536, NM(87), SITE(177430)))); })); })), Value((0.28 * num(get(V5_108536, NM(87), SITE(177431))))), Value((0.6 * num(get(V5_108536, NM(87), SITE(177432)))))})), made(SHAPE(2659), {TX(972), ({ const Value t268498 = V5_108536; ({ const Value t268499[] = {Value((num(get(P16_108537, NM(167), SITE(177434))) - 1.55))}; invoke(t268498, NM(122), SITE(177435), t268499, uint32_t(1)); }); }), ({ Value t268500 = get(V5_108536, NM(8), SITE(177436)); add(t268500, Value((0.14 * num(get(V5_108536, NM(87), SITE(177437)))))); }), Value((0.9 * num(get(V5_108536, NM(87), SITE(177438))))), Value((0.34 * num(get(V5_108536, NM(87), SITE(177439)))))})});
}
// extras 167555
Value w20123(const Call& c) { (void)c;      
return undefined;
}
// function 167859
Value w20155(const Call& c) { (void)c;     Value c2_108765 = c[0]; 
{ double n3_108766 = 0.0;
for (; (n3_108766 < 9.0); (n3_108766 = (n3_108766 + 1.0))) {
{
Value u_108767 = ({ Value t269223 = get(c2_108765, NM(160), SITE(177875)); f62(t269223, 0.05, n3_108766, Value(9.0), undefined); });
(void)({ const Value t269224 = get(c2_108765, NM(259), SITE(177876)); ({ const Value t269225[] = {({ const Value t269226 = c2_108765; ({ const Value t269227[] = {Value(({ double t269230 = ({ double t269228 = (num(get(get(c2_108765, NM(797), SITE(177877)), NM(167), SITE(177878))) - 0.9); (t269228 + (n3_108766 * 0.22)); }); (t269230 + (0.1 * std::sin(num(({ Value t269229 = get(c2_108765, NM(160), SITE(177879)); add(t269229, Value(n3_108766)); }))))); }))}; invoke(t269226, NM(122), SITE(177880), t269227, uint32_t(1)); }); }), Value(({ Value t269232 = get(get(c2_108765, NM(565), SITE(177881)), NM(8), SITE(177882)); (num(t269232) - ({ double t269231 = (0.4 + (num(u_108767) * 1.7)); (t269231 * num(get(get(c2_108765, NM(565), SITE(177883)), NM(87), SITE(177884)))); })); })), Value(function(w20156, "", 1, {u_108767}, 2))}; invoke(t269224, NM(54), SITE(177885), t269225, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 167862
Value w20156(const Call& c) { (void)c;   const Value u_108767 = c.fn->held_()[0];  Value p_108768 = c[0]; 
return ({ const Value t269233 = p_108768; ({ const Value t269234[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16842), Value((0.5 * std::sin((num(u_108767) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t269233, NM(150), SITE(177886), t269234, uint32_t(5)); }); });
}
// function 168269
Value w20230(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108979 = c[0]; 
(void)({ const Value t269716 = p3_108979; ({ const Value t269717[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4524), G.INK14_5561, Value(0.06)}; invoke(t269716, NM(165), SITE(178165), t269717, uint32_t(7)); }); });
(void)({ const Value t269718 = p3_108979; ({ const Value t269719[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1813)}; invoke(t269718, NM(165), SITE(178166), t269719, uint32_t(5)); }); });
(void)({ const Value t269720 = p3_108979; ({ const Value t269721[] = {TX(16895), Value(0.0), TX(1813), Value(0.022)}; invoke(t269720, NM(253), SITE(178167), t269721, uint32_t(4)); }); });
(void)({ const Value t269722 = p3_108979; ({ const Value t269723[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4476), G.INK14_5561, Value(0.004)}; invoke(t269722, NM(165), SITE(178168), t269723, uint32_t(7)); }); });
(void)({ const Value t269724 = p3_108979; ({ const Value t269725[] = {TX(16896), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1813)}; invoke(t269724, NM(160), SITE(178169), t269725, uint32_t(5)); }); });
return undefined;
}
// function 169710
Value w20328(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109246 = c[0]; 
const Value t270179 = c2_109246; needObject(t270179); Value P16_109247 = get(t270179, NM(797), SITE(178508)); Value G17_109248 = get(t270179, NM(457), SITE(178509)); double d_109249 = (truthy(get(G17_109248, NM(731), SITE(178510))) ? (-1.0) : 1.0); double x_109250 = (truthy(get(G17_109248, NM(731), SITE(178515))) ? ({ double t270180 = (num(get(G17_109248, NM(1998), SITE(178511))) - 0.55); Jmax(t270180, num(get(P16_109247, NM(481), SITE(178512)))); }) : ({ double t270181 = (num(get(G17_109248, NM(720), SITE(178513))) - 0.15); Jmin(t270181, num(add(get(G17_109248, NM(1998), SITE(178514)), Value(0.62)))); })); Value w_109251 = ({ const Value t270182[] = {TX(2971), get(P16_109247, NM(481), SITE(178516))}; construct(G.Way2_5403, t270182, uint32_t(2)); });
(void)({ const Value t270185 = ({ const Value t270183 = w_109251; ({ const Value t270184[] = {Value(x_109250)}; invoke(t270183, NM(1065), SITE(178517), t270184, uint32_t(1)); }); }); ({ const Value t270186[] = {Value((-d_109249))}; invoke(t270185, NM(804), SITE(178518), t270186, uint32_t(1)); }); });
Value t0_109252 = get(w_109251, NM(160), SITE(178519));
(void)({ const Value t270195 = ({ const Value t270193 = ({ const Value t270191 = ({ const Value t270189 = ({ const Value t270187 = w_109251; ({ const Value t270188[] = {TX(1458), Value(2.6), made(SHAPE(927), {made(SHAPE(1023), {Value(0.62)})})}; invoke(t270187, NM(1069), SITE(178520), t270188, uint32_t(3)); }); }); ({ const Value t270190[] = {TX(1276), Value(1.8), made(SHAPE(927), {made(SHAPE(1023), {Value(0.1)})})}; invoke(t270189, NM(1069), SITE(178521), t270190, uint32_t(3)); }); }); ({ const Value t270192[] = {TX(1337), Value(1.8)}; invoke(t270191, NM(1069), SITE(178522), t270192, uint32_t(2)); }); }); ({ const Value t270194[] = {get(P16_109247, NM(481), SITE(178523))}; invoke(t270193, NM(1065), SITE(178524), t270194, uint32_t(1)); }); }); invoke(t270195, NM(76), SITE(178525), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109251, NM(160), SITE(178526)), listed({listed({add(t0_109252, Value(2.9)), TX(2971), TX(16922)})}), listed({listed({add(t0_109252, Value(2.7)), TX(4021), Value(0.0), Value(0.6)})}), Value(function(w20329, "at", 1, {w_109251, t0_109252}, 2))});
}
// function 169887
Value w20379(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109405 = c[0]; 
const Value t270612 = c2_109405; needObject(t270612); Value P16_109406 = get(t270612, NM(797), SITE(178850)); Value x_109407 = add(get(get(get(P16_109406, NM(54), SITE(178851)), NM(3209), SITE(178852)), NM(7), SITE(178853)), Value(0.62)); Value w_109408 = ({ const Value t270613[] = {TX(2973), get(P16_109406, NM(481), SITE(178854)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t270613, uint32_t(3)); });
(void)({ const Value t270616 = ({ const Value t270614 = w_109408; ({ const Value t270615[] = {x_109407, Value(1.1)}; invoke(t270614, NM(1065), SITE(178855), t270615, uint32_t(2)); }); }); ({ const Value t270617[] = {Value((-1.0))}; invoke(t270616, NM(804), SITE(178856), t270617, uint32_t(1)); }); });
Value t0_109409 = get(w_109408, NM(160), SITE(178857));
(void)({ const Value t270622 = ({ const Value t270620 = ({ const Value t270618 = w_109408; ({ const Value t270619[] = {TX(125), Value(3.2), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t270618, NM(1069), SITE(178858), t270619, uint32_t(3)); }); }); ({ const Value t270621[] = {get(P16_109406, NM(481), SITE(178859)), Value(1.1)}; invoke(t270620, NM(1065), SITE(178860), t270621, uint32_t(2)); }); }); invoke(t270622, NM(76), SITE(178861), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109408, NM(160), SITE(178862)), listed({listed({add(t0_109409, Value(1.4)), TX(2973), TX(16946)})}), listed({listed({t0_109409, TX(1552), Value(0.0), Value(0.75), add(t0_109409, Value(3.2))})}), Value(function(w20380, "at", 1, {w_109408, t0_109409, x_109407}, 2))});
}
// function 169939
Value w20399(const Call& c) { (void)c;      
return Value(1.0);
}
// gain 170389
Value w20451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(159), SITE(179246))) ? ({ double t271053 = (num(get(get(self, NM(159), SITE(179242)), NM(157), SITE(179243))) / 0.8); (t271053 * num(get(get(self, NM(159), SITE(179244)), NM(2400), SITE(179245)))); }) : 0.0));
}
// new_ 170423
Value w20460(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_109587 = c[0]; 
return ({ const Value t271134 = l2_109587; ({ const Value t271135[] = {Value(function(w20461, "", 1, {self}, 2))}; invoke(t271134, NM(53), SITE(179314), t271135, uint32_t(1)); }); });
}
// begin 170524
Value w20478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109648 = c[0]; Value v_109649 = c[1]; 
Value lag_109650 = ({ const Value t271289 = ({ const Value t271288 = get(c2_109648, NM(4091), SITE(179426)); truthy(t271288) ? t271288 : get(c2_109648, NM(4092), SITE(179427)); }); truthy(t271289) ? t271289 : Value(0.0); }); double w_109651 = (({ Value t271291 = ({ const Value t271290 = v_109649; invoke(t271290, NM(2787), SITE(179428), nullptr, uint32_t(0)); }); (num(t271291) - num(get(get(v_109649, NM(730), SITE(179429)), NM(209), SITE(179430)))); }) - num(lag_109650)); Value g_109652 = ({ const Value t271292 = c2_109648; invoke(t271292, NM(3754), SITE(179431), nullptr, uint32_t(0)); }); Value p_109653 = ({ Value t271294; t271294 = ({ const Value t271295 = c2_109648; const Value t271296 = get(t271295, NM(3764), SITE(179432)); if (t271296.none()) goto L271293; call(t271296, t271295, nullptr, uint32_t(0)); }); L271293: t271294; }); Value s2_109654 = ({ const Value t271297 = c2_109648; invoke(t271297, NM(3759), SITE(179433), nullptr, uint32_t(0)); }); double from3_109655 = Jmax(0.0, (-w_109651)); Value a2_109656 = add(get(c2_109648, NM(3736), SITE(179434)), Value(Jmax(0.0, w_109651)));
(void)({ const Value t271300 = ({ const Value t271298 = get(self, NM(4087), SITE(179435)); ({ const Value t271299[] = {get(v_109649, NM(153), SITE(179436))}; invoke(t271298, NM(203), SITE(179437), t271299, uint32_t(1)); }); }); set(s2_109654, NM(1697), t271300, SITE(179438)); t271300; });
if (truthy(get(get(v_109649, NM(730), SITE(179439)), NM(1082), SITE(179440)))) {
{
(void)({ const bool t271301 = true; set(s2_109654, NM(1082), Value(t271301), SITE(179441)); t271301; });
(void)({ const Value t271302 = get(get(v_109649, NM(730), SITE(179444)), NM(1082), SITE(179445)); const Value t271303 = listOf(t271302); ({ const Value t271304 = element(t271303, 0.0); set(s2_109654, NM(3768), t271304, SITE(179442)); t271304; }); ({ const Value t271305 = element(t271303, 1.0); set(s2_109654, NM(3769), t271305, SITE(179443)); t271305; }); t271302; });
}
}
if ((!truthy(get(get(v_109649, NM(730), SITE(179446)), NM(1082), SITE(179447))) && less(Value(from3_109655), get(get(v_109649, NM(730), SITE(179448)), NM(78), SITE(179449)), 3))) {
{
(void)({ const bool t271306 = true; set(v_109649, NM(1073), Value(t271306), SITE(179450)); t271306; });
(void)({ const Value t271307 = null; set(v_109649, NM(996), t271307, SITE(179451)); t271307; });
return undefined;
}
}
Value mid5_109657 = ({ const bool t271308 = (from3_109655 > 0.02); t271308 ? Value(t271308) : get(get(v_109649, NM(730), SITE(179452)), NM(1082), SITE(179453)); });
(void)({ const Value t271309 = get(g_109652, NM(793), SITE(179454)); ({ const Value t271310[] = {(truthy(mid5_109657) ? Value(0.0) : get(v_109649, NM(509), SITE(179455))), a2_109656}; invoke(t271309, NM(3761), SITE(179456), t271310, uint32_t(2)); }); });
if (truthy(mid5_109657)) {
(void)({ const Value t271311 = get(g_109652, NM(793), SITE(179457)); ({ const Value t271312[] = {get(v_109649, NM(509), SITE(179458)), add(a2_109656, Value(0.03))}; invoke(t271311, NM(3762), SITE(179459), t271312, uint32_t(2)); }); });
}
if (truthy(get(get(v_109649, NM(150), SITE(179460)), NM(1425), SITE(179461)))) {
{
Value f3_109659 = ({ const Value t271313 = c2_109648; invoke(t271313, NM(3755), SITE(179462), nullptr, uint32_t(0)); });
(void)({ const Value t271314 = TX(14159); set(f3_109659, NM(128), t271314, SITE(179463)); t271314; });
(void)({ Value t271316 = get(f3_109659, NM(3756), SITE(179466)); ({ const double t271315 = ((5200.0 * (1.0 - num(get(get(v_109649, NM(150), SITE(179464)), NM(1425), SITE(179465))))) + 700.0); set(t271316, NM(532), Value(t271315), SITE(179467)); t271315; }); });
(void)({ const double t271317 = 0.5; set(get(f3_109659, NM(1194), SITE(179468)), NM(532), Value(t271317), SITE(179469)); t271317; });
(void)({ const Value t271318 = s2_109654; ({ const Value t271319[] = {f3_109659}; invoke(t271318, NM(3746), SITE(179470), t271319, uint32_t(1)); }); });
(void)({ const Value t271320 = f3_109659; ({ const Value t271321[] = {g_109652}; invoke(t271320, NM(3746), SITE(179471), t271321, uint32_t(1)); }); });
}
} else {
(void)({ const Value t271322 = s2_109654; ({ const Value t271323[] = {g_109652}; invoke(t271322, NM(3746), SITE(179472), t271323, uint32_t(1)); }); });
}
Value to2_109658 = ({ const Value t271324 = self; ({ const Value t271325[] = {c2_109648}; invoke(t271324, NM(585), SITE(179473), t271325, uint32_t(1)); }); });
if (truthy(p_109653)) {
{
(void)({ Value t271327 = get(p_109653, NM(899), SITE(179475)); ({ const Value t271326 = get(v_109649, NM(54), SITE(179474)); set(t271327, NM(532), t271326, SITE(179476)); t271326; }); });
(void)({ const Value t271328 = g_109652; ({ const Value t271329[] = {p_109653}; invoke(t271328, NM(3746), SITE(179477), t271329, uint32_t(1)); }); });
}
}
(void)({ const Value t271331 = ({ const Value t271330 = p_109653; truthy(t271330) ? t271330 : g_109652; }); ({ const Value t271332[] = {get(to2_109658, NM(381), SITE(179478))}; invoke(t271331, NM(3746), SITE(179479), t271332, uint32_t(1)); }); });
if (truthy(get(to2_109658, NM(525), SITE(179480)))) {
(void)({ const Value t271333 = g_109652; ({ const Value t271334[] = {get(to2_109658, NM(525), SITE(179481))}; invoke(t271333, NM(3746), SITE(179482), t271334, uint32_t(1)); }); });
}
(void)({ const Value t271335 = Value(function(w20479, "", 0, {v_109649, s2_109654, g_109652, p_109653}, 2)); set(s2_109654, NM(3766), t271335, SITE(179483)); t271335; });
(void)({ const Value t271336 = s2_109654; ({ const Value t271337[] = {a2_109656, Value(from3_109655)}; invoke(t271336, NM(1077), SITE(179484), t271337, uint32_t(2)); }); });
(void)({ const Value t271338 = global(NM(51), SITE(179485)); ({ const Value t271339[] = {v_109649, made(SHAPE(2736), {s2_109654, g_109652, a2_109656, Value(from3_109655), c2_109648})}; invoke(t271338, NM(459), SITE(179486), t271339, uint32_t(2)); }); });
return undefined;
}
// function 171435
Value w20635(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_110085 = c.fn->held_()[0]; const Value next3_110082 = c.fn->held_()[1]; const Value id_110084 = c.fn->held_()[2]; const Value say6_110102 = c.fn->held_()[3];   
(void)({ const Value t273005 = self; ({ const Value t273006[] = {x_110085}; invoke(t273005, NM(1076), SITE(181165), t273006, uint32_t(1)); }); });
(void)({ const Value t273007 = null; set(get(self, NM(393), SITE(181166)), NM(220), t273007, SITE(181167)); t273007; });
if (!truthy(({ const Value t273008 = self; ({ const Value t273009[] = {next3_110082, id_110084, Value(true)}; invoke(t273008, NM(482), SITE(181168), t273009, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t273010 = null; set(get(self, NM(393), SITE(181169)), NM(2119), t273010, SITE(181170)); t273010; });
(void)({ const Value t273011 = get(self, NM(393), SITE(181171)); ({ const Value t273012[] = {x_110085, say6_110102, Value(0.4)}; invoke(t273011, NM(4061), SITE(181172), t273012, uint32_t(3)); }); });
return undefined;
}
// play 172017
Value w20726(const Call& c) { (void)c;   const Value d_110327 = c.fn->held_()[0];  Value c2_110328 = c[0]; 
return f6313(c2_110328, d_110327);
}
// tick 172132
Value w20740(const Call& c) { (void)c;   const Value snd_110358 = c.fn->held_()[0];  Value l_110362 = c[0]; 
return ({ Value t273545; t273545 = ({ const Value t273546 = snd_110358; if (t273546.none()) goto L273544; ({ const Value t273547[] = {l_110362}; invoke(t273546, NM(2480), SITE(181623), t273547, uint32_t(1)); }); }); L273544: t273545; });
}
// live 172354
Value w20780(const Call& c) { (void)c;      
return undefined;
}
// slipsOf 173925
Value w20979(const Call& c) { Globals& G = *now_; (void)c;     Value moves_111404 = c[0]; 
Value l_111405 = ({ const Value t276235 = moves_111404; ({ const Value t276236[] = {Value(function(w20980, "", 1, {}, 2))}; invoke(t276235, NM(53), SITE(183593), t276236, uint32_t(1)); }); });
if (({ Value t276237 = lengthOf(l_111405, SITE(183594)); less(t276237, Value(G.MOST19_5854), 2); })) {
return l_111405;
}
Value o_111406 = ({ const Value t276239 = ({ Arr* t276238 = array(1); spread(t276238, l_111405); Value{t276238}; }); ({ const Value t276240[] = {Value(function(w20981, "", 2, {}, 2))}; invoke(t276239, NM(68), SITE(183595), t276240, uint32_t(1)); }); }); Value keep4_111407 = ({ const Value t276241[] = {({ const Value t276244 = ({ const Value t276242 = o_111406; ({ const Value t276243[] = {Value(function(w20982, "", 1, {}, 2))}; invoke(t276242, NM(53), SITE(183596), t276243, uint32_t(1)); }); }); ({ const Value t276245[] = {Value(0.0), Value((G.MOST19_5854 - 1.0))}; invoke(t276244, NM(237), SITE(183597), t276245, uint32_t(2)); }); })}; construct(global(NM(488), SITE(183598)), t276241, uint32_t(1)); }); Value rest5_111408 = ({ const Value t276248 = ({ const Value t276246 = l_111405; ({ const Value t276247[] = {Value(function(w20983, "", 1, {keep4_111407}, 2))}; invoke(t276246, NM(53), SITE(183599), t276247, uint32_t(1)); }); }); ({ const Value t276249[] = {Value(function(w20984, "", 2, {}, 2)), Value(0.0)}; invoke(t276248, NM(475), SITE(183600), t276249, uint32_t(2)); }); });
return ({ Arr* t276250 = array(2); spread(t276250, ({ const Value t276251 = l_111405; ({ const Value t276252[] = {Value(function(w20985, "", 1, {keep4_111407}, 2))}; invoke(t276251, NM(53), SITE(183601), t276252, uint32_t(1)); }); })); spread(t276250, (truthy(rest5_111408) ? listed({listed({TX(2862), rest5_111408})}) : Value(array()))); Value{t276250}; });
}
// begin 174025
Value w20991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111425 = c[0]; Value P16_111426 = c[1]; Value runs5_111427 = c[2]; 
(void)({ const Value t276286 = d_111425; set(self, NM(253), t276286, SITE(183630)); t276286; });
(void)({ const Value t276287 = P16_111426; set(self, NM(797), t276287, SITE(183631)); t276287; });
(void)({ const Value t276289 = (truthy(({ const Value t276288 = runs5_111427; !truthy(t276288) ? t276288 : Value(!truthy(get(self, NM(557), SITE(183633)))); })) ? Value(0.0) : get(P16_111426, NM(76), SITE(183632))); set(self, NM(160), t276289, SITE(183634)); t276289; });
(void)({ const double t276290 = 0.0; set(self, NM(3733), Value(t276290), SITE(183635)); t276290; });
(void)({ const Value t276291 = get(P16_111426, NM(2196), SITE(183636)); ({ const Value t276292[] = {Value(function(w20992, "", 2, {}, 2))}; invoke(t276291, NM(68), SITE(183637), t276292, uint32_t(1)); }); });
(void)({ const Value t276293 = null; set(self, NM(127), t276293, SITE(183638)); t276293; });
(void)({ const bool t276294 = true; set(self, NM(1316), Value(t276294), SITE(183639)); t276294; });
(void)({ const Value t276295 = self; invoke(t276295, NM(1890), SITE(183640), nullptr, uint32_t(0)); });
return undefined;
}
// function 174030
Value w20992(const Call& c) { (void)c;     Value a2_111428 = c[0]; Value b_111429 = c[1]; 
return Value(({ Value t276296 = element(a2_111428, 0.0); (num(t276296) - num(element(b_111429, 0.0))); }));
}
// held 174368
Value w21039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111592 = c[0]; Value a2_111593 = c[1]; Value t276822 = c[2]; if (t276822.undef()) t276822 = Value(0.0); Value off3_111594 = t276822; 
if (!equal(Value(kindOf(get(a2_111593, NM(535), SITE(184056)))), TX(1856))) {
return undefined;
}
{ Box* i_111595 = box(Value(0.0));
for (bool t276823 = false;; t276823 = true) { if (t276823) { i_111595 = box(i_111595->v); (i_111595->v = Value((num(i_111595->v) + 1.0)));
 } if (!({ Value t276824 = i_111595->v; less(t276824, get(a2_111593, NM(535), SITE(184057)), 0); })) break;
(void)({ const Value t276825 = p_111592; ({ const Value t276826[] = {({ Value t276828 = add(get(a2_111593, NM(7), SITE(184058)), off3_111594); add(t276828, Value((({ Value t276827 = i_111595->v; (num(t276827) - ((num(get(a2_111593, NM(535), SITE(184059))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_111593, NM(8), SITE(184060)), Value(0.006)), Value(function(w21040, "", 1, {Value(reinterpret_cast<uint64_t>(i_111595), 0), self}, 2)), Value((({ Value t276829 = i_111595->v; (num(t276829) - ((num(get(a2_111593, NM(535), SITE(184061))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t276825, NM(463), SITE(184062), t276826, uint32_t(4)); }); });
} }
return undefined;
}
// long3 174778
Value w21087(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111831 = c[0]; 
return lengthOf(({ Value t277355 = G.ART_990; element(t277355, get(q2_111831, NM(148), SITE(184397))); }), SITE(184398));
}
// live 175363
Value w21180(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112152 = c.fn->held_()[0];  Value p_112159 = c[0]; Value t_112160 = c[1]; 
return ({ const Value t278116 = p_112159; ({ const Value t278117[] = {({ const Value t278118[] = {Value(0.72), Value(0.56), ({ const Value t278119[] = {t_112160, Value(1.15), Value(2.1)}; call(G.st3_5844, undefined, t278119, uint32_t(3)); })}; call(G.mix38_5889, undefined, t278118, uint32_t(3)); }), Value(0.045), Value(function(w21181, "", 1, {q2_112152}, 2)), Value(0.05)}; invoke(t278116, NM(463), SITE(184698), t278117, uint32_t(4)); }); });
}
// function 175728
Value w21242(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112309 = c[0]; 
(void)({ const Value t278606 = p2_112309; ({ const Value t278607[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t278606, NM(346), SITE(184889), t278607, uint32_t(3)); }); });
for (Walk t278608(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t278608.next();) { const Value t278609 = listOf(t278608.now()); Value a2_112310 = element(t278609, 0.0); Value b_112311 = element(t278609, 1.0);
(void)({ const Value t278610 = p2_112309; ({ const Value t278611[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_112310, b_112311})}), TX(1740), Value(0.03)}; invoke(t278610, NM(290), SITE(184890), t278611, uint32_t(3)); }); });
}
(void)({ const Value t278612 = p2_112309; ({ const Value t278613[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4561), G.INK21_5887, Value(0.02)}; invoke(t278612, NM(165), SITE(184891), t278613, uint32_t(7)); }); });
(void)({ const Value t278614 = p2_112309; ({ const Value t278615[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1739)}; invoke(t278614, NM(150), SITE(184892), t278615, uint32_t(4)); }); });
(void)({ const Value t278616 = p2_112309; ({ const Value t278617[] = {Value(0.12), Value(1.58), Value(0.11), TX(1739)}; invoke(t278616, NM(150), SITE(184893), t278617, uint32_t(4)); }); });
(void)({ const Value t278618 = p2_112309; ({ const Value t278619[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1800), Value(0.0)}; invoke(t278618, NM(150), SITE(184894), t278619, uint32_t(5)); }); });
(void)({ const Value t278620 = p2_112309; ({ const Value t278621[] = {Value(0.12), Value(1.58), Value(0.03), TX(1800), Value(0.0)}; invoke(t278620, NM(150), SITE(184895), t278621, uint32_t(5)); }); });
(void)({ const Value t278622 = p2_112309; ({ const Value t278623[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5681)}; invoke(t278622, NM(165), SITE(184896), t278623, uint32_t(5)); }); });
(void)({ const Value t278624 = p2_112309; ({ const Value t278625[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5288)}; invoke(t278624, NM(165), SITE(184897), t278625, uint32_t(5)); }); });
return undefined;
}
// function 175860
Value w21262(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112373 = c[0]; 
(void)({ const Value t278803 = p2_112373; ({ const Value t278804[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4758), G.INK21_5887, Value(0.01)}; invoke(t278803, NM(165), SITE(184952), t278804, uint32_t(7)); }); });
(void)({ const Value t278805 = p2_112373; ({ const Value t278806[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4246), G.INK21_5887, Value(0.008)}; invoke(t278805, NM(165), SITE(184953), t278806, uint32_t(7)); }); });
return undefined;
}
// palm5 176424
Value w21320(const Call& c) { Globals& G = *now_; (void)c;     Value p_112538 = c[0]; Value k_112539 = c[1]; 
return ({ const Value t279211 = p_112538; ({ const Value t279212[] = {TX(17776), k_112539, G.INK4_1779, Value(0.002)}; invoke(t279211, NM(253), SITE(185221), t279212, uint32_t(4)); }); });
}
// clockface 176528
Value w21339(const Call& c) { Globals& G = *now_; (void)c;     Value p_112635 = c[0]; Value a2_112636 = c[1]; Value b_112637 = c[2]; Value r_112638 = c[3]; Value hr_112639 = c[4]; Value mn_112640 = c[5]; Value t279372 = c[6]; if (t279372.undef()) t279372 = Value(object()); Value o_112641 = t279372; 
(void)({ const Value t279373 = p_112635; ({ const Value t279374[] = {a2_112636, b_112637, r_112638, ({ const Value t279375 = get(o_112641, NM(233), SITE(185285)); truthy(t279375) ? t279375 : TX(5681); })}; invoke(t279373, NM(150), SITE(185286), t279374, uint32_t(4)); }); });
(void)({ const Value t279376 = p_112635; ({ const Value t279377[] = {a2_112636, b_112637, Value((num(r_112638) * 0.87)), TX(17798)}; invoke(t279376, NM(150), SITE(185287), t279377, uint32_t(4)); }); });
{ double i_112643 = 0.0;
for (; (i_112643 < 12.0); (i_112643 = (i_112643 + 1.0))) {
{
double q2_112644 = (({ double t279379 = i_112643; (t279379 * num(G.TAU86_5941)); }) / 12.0); double u_112645 = (truthy(Jmod(i_112643, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t279380 = p_112635; ({ const Value t279381[] = {listed({listed({add(a2_112636, Value(((num(({ const Value t279382[] = {Value(q2_112644)}; call(G.sin11_5945, undefined, t279382, uint32_t(1)); })) * num(r_112638)) * u_112645))), add(b_112637, Value(((num(({ const Value t279383[] = {Value(q2_112644)}; call(G.cos10_5946, undefined, t279383, uint32_t(1)); })) * num(r_112638)) * u_112645)))}), listed({add(a2_112636, Value(((num(({ const Value t279384[] = {Value(q2_112644)}; call(G.sin11_5945, undefined, t279384, uint32_t(1)); })) * num(r_112638)) * 0.8))), add(b_112637, Value(((num(({ const Value t279385[] = {Value(q2_112644)}; call(G.cos10_5946, undefined, t279385, uint32_t(1)); })) * num(r_112638)) * 0.8)))})}), TX(17542), Value((truthy(Jmod(i_112643, 3.0)) ? (num(r_112638) * 0.025) : (num(r_112638) * 0.05)))}; invoke(t279380, NM(210), SITE(185288), t279381, uint32_t(3)); }); });
}
} }

(void)({ double t279388 = (({ double t279387 = ({ double t279386 = Jmod(num(hr_112639), 12.0); (t279386 + (num(mn_112640) / 60.0)); }); (t279387 * num(G.TAU86_5941)); }) / 12.0); f21340(t279388, 0.44, (num(r_112638) * 0.085), undefined, p_112635, a2_112636, r_112638, b_112637); });
(void)({ double t279389 = ((num(mn_112640) * num(G.TAU86_5941)) / 60.0); f21340(t279389, 0.66, (num(r_112638) * 0.06), undefined, p_112635, a2_112636, r_112638, b_112637); });
if (({ Value t279390 = get(o_112641, NM(1856), SITE(185289)); !equal(t279390, ({ 0.0; undefined; })); })) {
(void)({ double t279392 = (({ double t279391 = std::floor(num(get(o_112641, NM(1856), SITE(185290)))); (t279391 * num(G.TAU86_5941)); }) / 60.0); f21340(t279392, 0.7, (num(r_112638) * 0.02), TX(17092), p_112635, a2_112636, r_112638, b_112637); });
}
(void)({ const Value t279393 = p_112635; ({ const Value t279394[] = {a2_112636, b_112637, Value((num(r_112638) * 0.05)), TX(17092), Value(0.0)}; invoke(t279393, NM(150), SITE(185291), t279394, uint32_t(5)); }); });
return undefined;
}
// over 177182
Value w21456(const Call& c) { (void)c;     Value p_112957 = c[0]; 
return ({ const Value t280346 = p_112957; ({ const Value t280347[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t280346, NM(245), SITE(185731), t280347, uint32_t(5)); }); });
}
// over 177382
Value w21493(const Call& c) { (void)c;     Value p_113046 = c[0]; 
(void)({ const Value t280616 = p_113046; ({ const Value t280617[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4561), Value(0.015)}; invoke(t280616, NM(210), SITE(185839), t280617, uint32_t(3)); }); });
(void)({ const Value t280618 = p_113046; ({ const Value t280619[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t280618, NM(245), SITE(185840), t280619, uint32_t(5)); }); });
(void)({ const Value t280620 = p_113046; ({ const Value t280621[] = {Value(1.6), Value(2.36), Value(0.045), TX(17225), Value(0.0)}; invoke(t280620, NM(150), SITE(185841), t280621, uint32_t(5)); }); });
return undefined;
}
// helmet2 177779
Value w21548(const Call& c) { (void)c;     Value p_113206 = c[0]; Value a2_113207 = c[1]; Value b_113208 = c[2]; Value s2_113209 = c[3]; Value t_113210 = c[4]; Value wet7_113211 = c[5]; 
return ({ const Value t281081 = p_113206; ({ const Value t281082[] = {a2_113207, b_113208, Value(function(w21549, "", 1, {wet7_113211, t_113210}, 2)), Value(0.0), s2_113209}; invoke(t281081, NM(463), SITE(186056), t281082, uint32_t(5)); }); });
}
// carlanear 177815
Value w21557(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113241 = c[0]; 
return ({ const Value t281135[] = {Value(2.0), Value(0.0), Value(function(w21558, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4808), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4807), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w21560, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281135, uint32_t(4)); });
}
// function 177999
Value w21601(const Call& c) { Globals& G = *now_; (void)c;     Value p_113372 = c[0]; Value w_113373 = c[1]; Value h4_113374 = c[2]; 
(void)({ const Value t281472 = p_113372; ({ const Value t281473[] = {Value((-0.1)), Value((-0.1)), add(w_113373, Value(0.2)), add(h4_113374, Value(0.2)), TX(18165), Value(0.0)}; invoke(t281472, NM(165), SITE(186233), t281473, uint32_t(6)); }); });
{ double i_113375 = 0.0;
for (; (i_113375 < 6.0); (i_113375 = (i_113375 + 1.0))) {
(void)({ const Value t281475 = p_113372; ({ const Value t281476[] = {listed({listed({Value((-0.1)), Value((i_113375 * 0.09))}), listed({add(w_113373, Value(0.1)), Value(((i_113375 * 0.09) + 0.004))})}), TX(18166), Value(0.002)}; invoke(t281475, NM(210), SITE(186234), t281476, uint32_t(3)); }); });
} }
(void)({ const Value t281477 = p_113372; ({ const Value t281478[] = {Value(0.31), Value((num(h4_113374) / 2.0)), Value(function(w21602, "", 1, {}, 2)), Value(0.03)}; invoke(t281477, NM(463), SITE(186235), t281478, uint32_t(4)); }); });
(void)({ const Value t281479 = p_113372; ({ const Value t281480[] = {Value(0.31), Value(((num(h4_113374) / 2.0) + 0.15)), Value(0.008), TX(17886), G.INK22_5942, Value(0.001)}; invoke(t281479, NM(150), SITE(186236), t281480, uint32_t(6)); }); });
return undefined;
}
// talk 178661
Value w21740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113788 = c[0]; Value t_113789 = c[1]; 
return Value((equal(get(self, NM(700), SITE(186758)), who3_113788) && less(t_113789, get(self, NM(1016), SITE(186759)), 0)));
}
// function 178981
Value w21789(const Call& c) { (void)c;     Value c2_113911 = c[0]; 
return glue({TX(13988), ({ const Value t282967 = c2_113911; ({ const Value t282968[] = {Value(0.0)}; invoke(t282967, NM(178), SITE(187284), t282968, uint32_t(1)); }); }), TX(340)});
}
// slip 179629
Value w21943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114237 = c[0]; 
if (truthy(get(get(get(self, NM(78), SITE(188643)), NM(2074), SITE(188644)), NM(444), SITE(188645)))) {
return ({ const Value t284253 = self; ({ const Value t284254[] = {v_114237}; invoke(t284253, NM(2872), SITE(188646), t284254, uint32_t(1)); }); });
}
Value p_114238 = get(get(self, NM(78), SITE(188647)), NM(2074), SITE(188648)); Value sum5_114239 = element(get(v_114237, NM(2036), SITE(188649)), 0.0); const Value t284257 = listOf(({ const Value t284255 = self; ({ const Value t284256[] = {v_114237}; invoke(t284255, NM(4164), SITE(188650), t284256, uint32_t(1)); }); })); Value tin_114240 = element(t284257, 0.0); Value facts_114241 = element(t284257, 1.0);
return made(SHAPE(2962), {get(p_114238, NM(65), SITE(188651)), (truthy(get(p_114238, NM(2203), SITE(188652))) ? TX(16164) : TX(2)), glue({TX(18557), (truthy(get(p_114238, NM(2203), SITE(188653))) ? TX(2873) : TX(2)), TX(4879), (truthy(get(p_114238, NM(671), SITE(188661))) ? get(p_114238, NM(671), SITE(188654)) : (truthy(get(p_114238, NM(2203), SITE(188660))) ? TX(18558) : (truthy(get(p_114238, NM(2088), SITE(188659))) ? glue({get(p_114238, NM(2088), SITE(188655)), TX(18559), (less(get(p_114238, NM(2088), SITE(188656)), Value(1.0), 1) ? TX(389) : TX(2)), TX(16418)}) : (truthy(({ const Value t284258 = get(p_114238, NM(1995), SITE(188657)); ({ const Value t284259[] = {Value(function(w21944, "", 1, {}, 2))}; invoke(t284258, NM(56), SITE(188658), t284259, uint32_t(1)); }); })) ? TX(18560) : TX(2961))))), TX(2783), tin_114240, (truthy(lengthOf(facts_114241, SITE(188663))) ? ({ const Value t284260 = self; ({ const Value t284261[] = {facts_114241}; invoke(t284260, NM(1915), SITE(188662), t284261, uint32_t(1)); }); }) : TX(2)), TX(18445), ({ const Value t284262[] = {get(v_114237, NM(39), SITE(188664))}; call(G.h3_6018, undefined, t284262, uint32_t(1)); }), TX(2739), (truthy(lengthOf(get(p_114238, NM(1995), SITE(188668)), SITE(188669))) ? glue({TX(18561), ({ const Value t284265 = ({ const Value t284263 = get(p_114238, NM(1995), SITE(188665)); ({ const Value t284264[] = {Value(function(w21945, "", 2, {}, 2))}; invoke(t284263, NM(16), SITE(188666), t284264, uint32_t(1)); }); }); ({ const Value t284266[] = {TX(2)}; invoke(t284265, NM(17), SITE(188667), t284266, uint32_t(1)); }); }), TX(2794)}) : TX(2)), TX(18562), ({ const Value t284267[] = {get(sum5_114239, NM(39), SITE(188670))}; call(G.h3_6018, undefined, t284267, uint32_t(1)); }), TX(2739)}), ({ const Value t284268 = self; ({ const Value t284269[] = {element(get(sum5_114239, NM(2033), SITE(188671)), 0.0)}; invoke(t284268, NM(2042), SITE(188672), t284269, uint32_t(1)); }); })});
}
// function 179790
Value w22005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114351 = c[0]; 
return ({ const Value t284676 = ({ const Value t284675 = ({ const Value t284674 = ({ Value t284673 = G.cars5_6036; element(t284673, get(c2_114351, NM(148), SITE(189044))); }); !truthy(t284674) ? t284674 : Value(less(get(c2_114351, NM(148), SITE(189045)), Value((-10.0)), 0)); }); !truthy(t284675) ? t284675 : Value(!truthy(get(c2_114351, NM(2011), SITE(189046)))); }); !truthy(t284676) ? t284676 : Value(!truthy(get(c2_114351, NM(1997), SITE(189047)))); });
}
// function 179791
Value w22007(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114352 = c[0]; 
return ({ Value t284681 = G.cars5_6036; element(t284681, get(c2_114352, NM(148), SITE(189050))); });
}
// upDown 180837
Value w22093(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t285382 = true; set(G.S36_6058, NM(1787), Value(t285382), SITE(189737)); t285382; });
(void)(G.footOnly_6137 = ({ const Value t285383 = call(G.pro_6136, undefined, nullptr, uint32_t(0)); !truthy(t285383) ? t285383 : call(G.starts_6139, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t285384 = call(G.pro_6136, undefined, nullptr, uint32_t(0)); !truthy(t285384) ? t285384 : Value(less(get(get(G.host3_6039, NM(581), SITE(189738)), NM(38), SITE(189739)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6140 = 1.0);
(void)call(G.foot7_6144, undefined, nullptr, uint32_t(0));
Value t_114492 = get(G.host3_6039, NM(581), SITE(189740));
(void)({ const Value t285385[] = {G.inT_6138}; call(global(NM(1253), SITE(189741)), undefined, t285385, uint32_t(1)); });
if (((((equal(get(t_114492, NM(38), SITE(189742)), Value(0.0)) && !truthy(get(t_114492, NM(2458), SITE(189743)))) && less(get(t_114492, NM(2393), SITE(189744)), Value(0.0), 1)) && (std::fabs(num(get(t_114492, NM(1909), SITE(189745)))) < 3.0)) && !less(get(t_114492, NM(1822), SITE(189746)), Value(1.0), 1))) {
(void)(G.inT_6138 = ({ const Value t285386[] = {Value(function(w22094, "", 0, {}, 2)), Value(130.0)}; call(global(NM(583), SITE(189747)), undefined, t285386, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t285387 = G.host3_6039; ({ const Value t285388[] = {TX(4974), made(SHAPE(67), {Value(1.0)})}; invoke(t285387, NM(2389), SITE(189748), t285388, uint32_t(2)); }); });
}
return undefined;
}
// parks 180914
Value w22106(const Call& c) { Globals& G = *now_; (void)c;     Value now4_114496 = c[0]; 
if (truthy(({ const bool t285413 = ((!G.rollSaid_6160 && equal(get(G.S36_6058, NM(1161), SITE(189779)), TX(2874))) && !G.shut2_6073); !t285413 ? Value(t285413) : get(G.S36_6058, NM(2408), SITE(189780)); }))) {
{
double k_114497 = std::fabs(num(({ const Value t285414 = get(get(G.host3_6039, NM(581), SITE(189781)), NM(1909), SITE(189782)); truthy(t285414) ? t285414 : Value(0.0); }))); bool b_114498 = less(get(G.S36_6058, NM(670), SITE(189783)), Value(0.15), 1);
if ((b_114498 && (k_114497 < 0.5))) {
(void)(G.stoodAt_6159 = now4_114496);
} else {
if (((((((!b_114498 && !truthy(G.handOn_6150)) && less(get(G.S36_6058, NM(1945), SITE(189784)), Value(0.05), 0)) && (k_114497 > 1.0)) && (k_114497 < 6.0)) && ((num(now4_114496) - num(G.stoodAt_6159)) < 4000.0)) && !truthy(({ const Value t285417 = get(get(G.host3_6039, NM(581), SITE(189785)), NM(38), SITE(189786)); !truthy(t285417) ? t285417 : Value((({ Value t285416 = ({ const Value t285415 = get(get(G.host3_6039, NM(581), SITE(189787)), NM(1445), SITE(189788)); truthy(t285415) ? t285415 : Value(0.0); }); (num(t285416) * num(get(get(G.host3_6039, NM(581), SITE(189789)), NM(38), SITE(189790)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6160 = true);
(void)({ const Value t285418[] = {glue({call(G.handName_6149, undefined, nullptr, uint32_t(0)), TX(18712)}), TX(18713), Value(3600.0)}; call(G.say4_7585, undefined, t285418, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 181773
Value w22319(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114764 = c.fn->held_()[0]; const Value e_114763 = c.fn->held_()[1];   
if (truthy(({ const Value t286515 = get(b_114764, NM(1935), SITE(190741)); !truthy(t286515) ? t286515 : ({ const Value t286514 = ({ const Value t286507 = get(b_114764, NM(18), SITE(190742)); ({ const Value t286508[] = {TX(65)}; invoke(t286507, NM(2416), SITE(190743), t286508, uint32_t(1)); }); }); truthy(t286514) ? t286514 : ({ const Value t286513 = ({ const Value t286509 = b_114764; ({ const Value t286510[] = {TX(13959)}; invoke(t286509, NM(3660), SITE(190744), t286510, uint32_t(1)); }); }); !truthy(t286513) ? t286513 : Value(!truthy(({ const Value t286511 = G.eaten_6125; ({ const Value t286512[] = {get(e_114763, NM(2427), SITE(190745))}; invoke(t286511, NM(58), SITE(190746), t286512, uint32_t(1)); }); }))); }); }); }))) {
(void)({ const Value t286516[] = {b_114764}; call(G.tag_6323, undefined, t286516, uint32_t(1)); });
}
return undefined;
}
// function 181884
Value w22360(const Call& c) { Globals& G = *now_; (void)c;     Value e_114799 = c[0]; 
(void)(G.clicked_6345 = true);
if (truthy(({ const Value t286710 = ({ Value t286703; t286703 = ({ const Value t286704 = G.downAt_6344; if (t286704.none()) goto L286702; get(t286704, NM(2019), SITE(190902)); }); L286702: t286703; }); !truthy(t286710) ? t286710 : ({ Value t286706; t286706 = ({ const Value t286707 = get(e_114799, NM(3659), SITE(190903)); const Value t286708 = get(t286707, NM(3660), SITE(190904)); if (t286708.none()) goto L286705; ({ const Value t286709[] = {TX(19170)}; call(t286708, t286707, t286709, uint32_t(1)); }); }); L286705: t286706; }); }))) {
{
(void)({ const Value t286711 = e_114799; invoke(t286711, NM(4185), SITE(190905), nullptr, uint32_t(0)); });
(void)({ const Value t286712 = e_114799; invoke(t286712, NM(2426), SITE(190906), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 182485
Value w22439(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t287138 = G.held5_6360; invoke(t287138, NM(205), SITE(191277), nullptr, uint32_t(0)); });
(void)({ const Value t287139[] = {Value(0.0)}; call(G.setGas_6119, undefined, t287139, uint32_t(1)); });
(void)({ const Value t287140[] = {Value(0.0)}; call(G.setBrake_6120, undefined, t287140, uint32_t(1)); });
(void)call(G.aUp_6200, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6221, undefined, nullptr, uint32_t(0));
(void)f6410(Value(false));
(void)({ const Value t287141[] = {Value(false)}; call(G.horn2_6177, undefined, t287141, uint32_t(1)); });
(void)call(G.lampUp_6184, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 182515
Value w22450(const Call& c) { (void)c;     Value e_114880 = c[0]; 
return ({ const Value t287191 = e_114880; ({ const Value t287192[] = {TX(19230)}; invoke(t287191, NM(2431), SITE(191301), t287192, uint32_t(1)); }); });
}
// again3 182529
Value w22456(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t287225 = get(G.body2_6032, NM(18), SITE(191320)); ({ const Value t287226[] = {TX(5014)}; invoke(t287225, NM(2416), SITE(191321), t287226, uint32_t(1)); }); }))) {
(void)({ const Value t287228 = ({ const Value t287227[] = {TX(4992)}; call(G.__6031, undefined, t287227, uint32_t(1)); }); invoke(t287228, NM(4149), SITE(191322), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_6058, NM(1161), SITE(191323)), TX(39))) {
(void)f6402();
}
}
return undefined;
}
// idleRev 182843
Value w22517(const Call& c) { Globals& G = *now_; (void)c;     Value t_114940 = c[0]; 
Value now4_114941 = ({ const Value t287403 = global(NM(580), SITE(191475)); invoke(t287403, NM(581), SITE(191476), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S36_6058, NM(1161), SITE(191477)), TX(2874)) && !G.shut2_6073) && less(get(t_114940, NM(2393), SITE(191478)), Value(0.0), 1)) && equal(get(t_114940, NM(38), SITE(191479)), Value(0.0))) && !truthy(get(t_114940, NM(2458), SITE(191480)))) && less(get(G.S36_6058, NM(1945), SITE(191481)), Value(0.15), 1)) && (std::fabs(num(get(t_114940, NM(1909), SITE(191482)))) < 2.0)) && !truthy(get(get(G.S36_6058, NM(1075), SITE(191483)), NM(688), SITE(191484))))) {
(void)(G.revAt_6394 = now4_114941);
}
return Value(((num(now4_114941) - num(G.revAt_6394)) > 1000.0));
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f46, "townfolk.js:49 poolsIn"},
{(const void*)f193, "waterface.js:27 hold"},
{(const void*)f234, "germanydom.js:22 cathedral"},
{(const void*)f247, "germanystation.js:116 chemist"},
{(const void*)w344, "road.js:123 function"},
{(const void*)w360, "road.js:142 function"},
{(const void*)w521, "carforms.js:384 function"},
{(const void*)f562, "carart.js:1160 spline"}, {(const void*)w562, "carart.js:1160 spline"},
{(const void*)w688, "carart.js:1484 function"},
{(const void*)f722, "roadcars.js:119 box10"},
{(const void*)w890, "figure.js:215 headload"},
{(const void*)f939, "fauna.js:280 edge5"},
{(const void*)w1020, "stationroom.js:81 function"},
{(const void*)w1144, "restplace.js:76 function"},
{(const void*)w1250, "stationlocal.js:110 function"},
{(const void*)w1471, "stationwild.js:59 function"},
{(const void*)w1627, "stationmoonrest.js:41 function"},
{(const void*)w1674, "stationmoon.js:20 function"},
{(const void*)w1709, "stationmoon.js:33 function"},
{(const void*)g1715, "stationmoon.js:34 function"}, {(const void*)w1715, "stationmoon.js:34 function"},
{(const void*)f1818, "clouds.js:185 spot6"},
{(const void*)f1900, "roadcut.js:26 thick"},
{(const void*)w1994, "roadpaint.js:73 function"},
{(const void*)f1997, "roadpaint.js:75 filled3"},
{(const void*)f2118, "roadview.js:378 J5"},
{(const void*)f2144, "roadview.js:413 base_"},
{(const void*)f2165, "roadview.js:442 strip5"},
{(const void*)f2195, "roadview.js:504 step4"},
{(const void*)f2216, "roadview.js:526 mat5"}, {(const void*)w2216, "roadview.js:526 mat5"},
{(const void*)f2229, "roadview.js:559 fits3"},
{(const void*)f2242, "roadview.js:572 field4"}, {(const void*)w2242, "roadview.js:572 field4"},
{(const void*)f2399, "roadview.js:217 keep4"}, {(const void*)w2399, "roadview.js:217 keep4"},
{(const void*)f2436, "roadview.js:314 standing4"},
{(const void*)f2528, "alpsland.js:51 long4"},
{(const void*)w2544, "tow.js:10 function"},
{(const void*)w2628, "nevadaland.js:67 function"},
{(const void*)f2640, "nevadaland.js:90 X"},
{(const void*)f2644, "nevadaland.js:108 r"},
{(const void*)w2648, "nevadaland.js:118 function"},
{(const void*)w2685, "nevadaland.js:174 function"},
{(const void*)f2712, "nevadacity.js:130 glitterFronts"}, {(const void*)w2712, "nevadacity.js:130 glitterFronts"},
{(const void*)f2737, "nevadacity.js:160 h4"},
{(const void*)w2755, "africahouses.js:31 back"},
{(const void*)w2794, "africaview.js:109 function"},
{(const void*)w2814, "stalls.js:27 function"},
{(const void*)w2820, "stalls.js:32 function"},
{(const void*)f2865, "asiaview.js:106 out10"},
{(const void*)w2867, "asiaview.js:111 function"},
{(const void*)f2877, "asiaview.js:126 flush2"},
{(const void*)f2893, "asiaview.js:146 r"},
{(const void*)f2912, "asiaview.js:175 bad"},
{(const void*)f2963, "asiaplaces.js:102 oldstreet"},
{(const void*)f3011, "africaplaces.js:89 coralhouse"}, {(const void*)w3011, "africaplaces.js:89 coralhouse"},
{(const void*)w3013, "africaplaces.js:90 function"},
{(const void*)f3039, "floridaview.js:65 shoals"},
{(const void*)w3084, "floridaview.js:326 function"},
{(const void*)f3107, "floridaplaces.js:70 H6"},
{(const void*)f3328, "mooncity.js:185 y"},
{(const void*)f3351, "mooncity.js:212 front6"},
{(const void*)f3359, "mooncity.js:223 overDome"},
{(const void*)f3523, "dreamview.js:190 rubble"},
{(const void*)f3589, "japantokyo.js:77 half6"},
{(const void*)f3708, "japantowns.js:34 ryokan"},
{(const void*)w3714, "japantowns.js:41 function"},
{(const void*)w3717, "japansights.js:20 function"},
{(const void*)w3880, "gorge.js:81 function"},
{(const void*)f3917, "bridges.js:54 away3"},
{(const void*)f3936, "earth.js:62 inside7"},
{(const void*)w3951, "earth.js:75 function"},
{(const void*)f4011, "roofs.js:80 at15"},
{(const void*)f4038, "gallery.js:7 bank5"},
{(const void*)f4134, "sites.js:296 crane2"},
{(const void*)w4226, "stakes.js:13 function"},
{(const void*)f4276, "form3.js:68 clear2"},
{(const void*)w4302, "form3.js:102 function"},
{(const void*)w4326, "form3.js:153 function"},
{(const void*)f4387, "form3.js:177 round15"},
{(const void*)w4404, "form3.js:202 function"},
{(const void*)w4424, "houses.js:23 at"},
{(const void*)f4532, "meet.js:68 pole2"},
{(const void*)f4611, "tokyo.js:35 up6"}, {(const void*)w4611, "tokyo.js:35 up6"},
{(const void*)w4627, "cliffs.js:9 function"},
{(const void*)f4680, "skin.js:18 sy"},
{(const void*)f4965, "eight.js:5 line6"},
{(const void*)w5090, "crash.js:143 function"},
{(const void*)w5110, "order.js:13 function"},
{(const void*)w5128, "ground.js:41 function"},
{(const void*)f5138, "surround.js:10 absorb"},
{(const void*)f5287, "story.js:452 fall2"},
{(const void*)f5322, "story.js:587 away3"}, {(const void*)w5322, "story.js:587 away3"},
{(const void*)f5327, "career.js:20 rnd4"},
{(const void*)f5360, "career.js:322 age"},
{(const void*)w5376, "career.js:363 pjob"},
{(const void*)w5489, "career.js:800 function"},
{(const void*)f5517, "career.js:880 giveFan"},
{(const void*)w5551, "career.js:924 function"},
{(const void*)w5745, "shopollie.js:70 function"},
{(const void*)w5760, "shopollie.js:91 function"},
{(const void*)w5763, "shopollie.js:93 function"},
{(const void*)w6047, "shopshed.js:263 function"},
{(const void*)f6139, "shopacts.js:44 service"}, {(const void*)w6139, "shopacts.js:44 service"},
{(const void*)w6146, "shopacts.js:48 function"},
{(const void*)w6183, "shopacts.js:98 function"},
{(const void*)w6217, "shopacts.js:177 function"},
{(const void*)w6320, "shopbig.js:54 function"},
{(const void*)w6379, "main.js:74 function"},
{(const void*)f6412, "main.js:321 tailed"},
{(const void*)f6428, "main.js:516 fuelOn"},
{(const void*)f6438, "main.js:569 padSet"},
{(const void*)f6451, "main.js:689 picture4"},
{(const void*)w6493, "units.js:22 num"},
{(const void*)w6552, "draw.js:168 stoop"},
{(const void*)w6583, "draw.js:215 function"},
{(const void*)w6598, "draw.js:240 pastel"},
{(const void*)f6656, "draw.js:334 X"},
{(const void*)f6684, "dials2.js:12 mph"},
{(const void*)w6854, "dials2.js:426 function"},
{(const void*)w6938, "dials.js:134 c"},
{(const void*)w6940, "dials.js:136 text"},
{(const void*)w6992, "dials.js:224 back"},
{(const void*)w7089, "dials.js:416 function"},
{(const void*)w7220, "clocks.js:73 on"},
{(const void*)w7302, "clocks.js:297 scale"},
{(const void*)w7368, "ready.js:8 span"},
{(const void*)w7521, "sightnames.js:46 sightOf"},
{(const void*)w7559, "form.js:22 row"},
{(const void*)w7580, "form.js:45 restore"},
{(const void*)f7658, "germanyview.js:93 at15"},
{(const void*)w7710, "germanydom.js:21 stone"},
{(const void*)w7866, "alpsview.js:7 function"},
{(const void*)w7923, "alpsview.js:86 function"},
{(const void*)w8095, "germanyland.js:41 saw"},
{(const void*)w8104, "germanyland.js:50 hall"},
{(const void*)f8110, "germanyland.js:57 mat5"}, {(const void*)w8110, "germanyland.js:57 mat5"},
{(const void*)w8217, "germanylittles.js:67 storknest"},
{(const void*)w8489, "roadcars.js:23 PANES"},
{(const void*)w8502, "roadcars.js:84 sledge"},
{(const void*)w8578, "roadfast.js:62 function"},
{(const void*)w8662, "roadroom.js:16 rate"},
{(const void*)f8772, "traffic.js:32 near13"}, {(const void*)w8772, "traffic.js:32 near13"},
{(const void*)w8829, "roadlife.js:21 things3"},
{(const void*)w8862, "figure.js:34 bend"},
{(const void*)w8966, "figure.js:141 joint"},
{(const void*)w8979, "fauna.js:108 reach_"},
{(const void*)w9117, "stationroom.js:24 function"},
{(const void*)w9145, "stationkinds.js:21 cols"},
{(const void*)w9297, "stationlocal.js:40 function"},
{(const void*)g9399, "stationplays.js:118 function"}, {(const void*)w9399, "stationplays.js:118 function"},
{(const void*)g9406, "stationplays.js:123 function"}, {(const void*)w9406, "stationplays.js:123 function"},
{(const void*)w9451, "stationlife.js:72 now"},
{(const void*)w9485, "stationlife.js:106 out"},
{(const void*)w9553, "stationlife.js:190 room_"},
{(const void*)w9636, "stationlife.js:263 cone"},
{(const void*)w9763, "shopthings.js:1 engine"},
{(const void*)w9828, "roadage.js:74 function"},
{(const void*)w9886, "roadage.js:149 dirt2"},
{(const void*)w9917, "cloudpaint.js:11 cells"},
{(const void*)w9932, "cloudpaint.js:89 med"},
{(const void*)w9942, "cloudpaint.js:127 function"},
{(const void*)w10125, "wild.js:119 function"},
{(const void*)f10144, "wild.js:146 side7"},
{(const void*)w10276, "shopthings.js:105 can"},
{(const void*)w10321, "shopwrecks.js:4 rest"},
{(const void*)w10559, "alpssights.js:24 tower2"},
{(const void*)w10614, "alpsvillage.js:5 matAt2"},
{(const void*)w10618, "alpsvillage.js:6 r"},
{(const void*)w10699, "alpsland.js:37 has"},
{(const void*)w10779, "alpslittles.js:49 function"},
{(const void*)w10883, "nevadaview.js:91 dusk2"},
{(const void*)w11026, "nevadaland.js:28 function"},
{(const void*)w11035, "nevadaland.js:31 palmtree"},
{(const void*)w11111, "nevadathird.js:4 dusk4"},
{(const void*)w11134, "nevadasights.js:15 block3"},
{(const void*)w11142, "nevadasights.js:22 function"},
{(const void*)w11207, "nevadasights.js:94 function"},
{(const void*)w11226, "nevadasights.js:117 shorehouses"},
{(const void*)w11326, "nevadalittles.js:72 movieset"},
{(const void*)w11390, "nevadalittles.js:145 hardhats"},
{(const void*)w11454, "nevadacity.js:56 canalpalace"},
{(const void*)w11500, "nevada.js:37 species"},
{(const void*)w11538, "africaplants.js:28 aloe"},
{(const void*)w11554, "africaplants.js:32 mango"},
{(const void*)w11587, "africalittles.js:11 sees"},
{(const void*)w11675, "africalittles.js:84 barber"},
{(const void*)w11733, "africaview.js:45 function"},
{(const void*)w11740, "africaview.js:54 ferry"},
{(const void*)w11890, "asiaview.js:9 near6"},
{(const void*)w11963, "asiaview.js:189 foot4"},
{(const void*)w12101, "asiaplaces.js:142 function"},
{(const void*)w12155, "asiaplaces.js:208 function"},
{(const void*)w12166, "asiaplaces.js:221 cyclos"},
{(const void*)w12208, "africaplaces.js:24 function"},
{(const void*)w12211, "africaplaces.js:27 atlas"},
{(const void*)w12264, "africaplaces.js:170 dhows"},
{(const void*)w12305, "africaplaces.js:221 pounding"},
{(const void*)w12335, "africa.js:24 scarp"},
{(const void*)w12458, "asia.js:5 day12"},
{(const void*)w12611, "floridaview.js:209 speedway"},
{(const void*)w12757, "floridaplaces.js:163 cigarworks"},
{(const void*)w12811, "floridaplaces.js:215 pirateship"},
{(const void*)w12826, "floridaplaces.js:231 function"},
{(const void*)w12858, "floridaplaces.js:264 birdwatchers"},
{(const void*)w12882, "floridaplaces.js:292 function"},
{(const void*)w12942, "florida.js:46 function"},
{(const void*)w12987, "moonlock.js:12 row3"},
{(const void*)w13001, "moonlock.js:29 stateOf"},
{(const void*)f13061, "moonstamp.js:62 r"},
{(const void*)w13142, "moontown.js:85 swing"},
{(const void*)w13255, "moonsky.js:61 start"},
{(const void*)w13425, "dreamview.js:145 function"},
{(const void*)w13455, "dream.js:21 species"},
{(const void*)w13515, "japankit.js:89 sugi"},
{(const void*)w13567, "japantokyo.js:29 cover2"},
{(const void*)w13630, "japansights.js:62 bath2"},
{(const void*)w13665, "japanplaces.js:45 kiln"},
{(const void*)w13671, "japanplaces.js:53 pleasureship"},
{(const void*)w13698, "japanplaces.js:79 function"},
{(const void*)w13715, "japanplaces.js:101 foxes"},
{(const void*)w13814, "japanlittles.js:114 cherrypicnic"},
{(const void*)w13856, "japancars.js:6 add8"},
{(const void*)w13917, "japan.js:77 species"},
{(const void*)w13992, "stamps.js:57 function"},
{(const void*)w14006, "coarse.js:9 dryOf"},
{(const void*)f14141, "rails.js:42 arc2"},
{(const void*)w14175, "borewall.js:4 mixc8"},
{(const void*)w14187, "sites.js:22 at"},
{(const void*)w14233, "sites.js:79 tree"},
{(const void*)w14256, "sites.js:118 steps"},
{(const void*)w14311, "sites.js:200 build"},
{(const void*)w14347, "sites.js:308 puffs3"},
{(const void*)w14392, "close.js:13 shade"},
{(const void*)w14441, "moon.js:35 lat"},
{(const void*)w14493, "moon.js:87 hall"},
{(const void*)w14926, "scene.js:156 function"},
{(const void*)f14932, "scene.js:166 one9"},
{(const void*)f14944, "scene.js:180 inTun"},
{(const void*)w15028, "scene.js:250 seaOf"},
{(const void*)w15065, "scene.js:282 function"},
{(const void*)w15082, "scene.js:297 plant"},
{(const void*)w15115, "scene.js:348 function"},
{(const void*)w15532, "traffic.js:491 over"},
{(const void*)w15550, "traffic.js:514 lid"},
{(const void*)w15639, "traffic.js:664 function"},
{(const void*)w15659, "eight.js:3 memo"},
{(const void*)f15755, "young.js:16 t"},
{(const void*)w15777, "young.js:48 second3"},
{(const void*)w15802, "young.js:362 dash"},
{(const void*)w15884, "street.js:247 dash"},
{(const void*)f15889, "street.js:292 g"},
{(const void*)w15918, "street.js:542 draw"},
{(const void*)w16088, "cars2.js:245 bonnet"},
{(const void*)w16096, "cars2.js:336 rear"},
{(const void*)f16192, "hoods.js:87 at0"},
{(const void*)f16233, "out.js:18 s2"},
{(const void*)w16339, "rules.js:45 footOf"},
{(const void*)f16380, "moonview.js:23 face5"},
{(const void*)w16496, "fall.js:8 constructor"},
{(const void*)f16638, "view.js:175 add10"},
{(const void*)w16679, "room.js:50 base10"},
{(const void*)w16713, "street.js:17 door"},
{(const void*)w16773, "cars2.js:33 door"},
{(const void*)w16779, "cars2.js:63 door"},
{(const void*)w16911, "scene.js:153 sit"},
{(const void*)w16945, "scene.js:290 place"},
{(const void*)w17039, "scene.js:631 one"},
{(const void*)w17087, "crash.js:102 sparks"},
{(const void*)f17122, "ride.js:47 X"},
{(const void*)w17138, "ride.js:69 function"},
{(const void*)w17186, "strip.js:115 tree"},
{(const void*)w17208, "profile.js:2 read4"},
{(const void*)w17250, "garage.js:36 end"},
{(const void*)w17255, "garage.js:41 function"},
{(const void*)w17289, "garage.js:91 frame"},
{(const void*)w17562, "surroundlife.js:165 function"},
{(const void*)w17625, "surroundlife.js:210 function"},
{(const void*)w17709, "surround.js:108 function"},
{(const void*)w17742, "surround.js:144 function"},
{(const void*)w17876, "station.js:44 function"},
{(const void*)w17889, "station.js:85 any"},
{(const void*)w17980, "radio.js:28 clock6"},
{(const void*)w18046, "announcer.js:70 function"},
{(const void*)w18070, "announcer.js:91 function"},
{(const void*)w18349, "roadfeel.js:8 fresh"},
{(const void*)w18473, "tour.js:241 function"},
{(const void*)w18583, "pad.js:38 learn"},
{(const void*)w18601, "pad.js:67 rumble"},
{(const void*)w18622, "builder.js:10 function"},
{(const void*)w18735, "story.js:233 ask"},
{(const void*)w18753, "story.js:259 act"},
{(const void*)w18767, "story.js:277 ask"},
{(const void*)w18804, "story.js:339 with"},
{(const void*)w18848, "story.js:418 set"},
{(const void*)w19048, "career.js:344 wayOf"},
{(const void*)w19124, "career.js:494 ok"},
{(const void*)w19208, "career.js:568 spanner"},
{(const void*)w19235, "career.js:595 scene"},
{(const void*)w19324, "career.js:890 dials"},
{(const void*)w19346, "career.js:950 ch"},
{(const void*)w19432, "career.js:1018 function"},
{(const void*)w19453, "career.js:1033 engine"},
{(const void*)w19454, "career.js:1034 paint"},
{(const void*)w19470, "career.js:1044 function"},
{(const void*)w19587, "shoprudy.js:63 function"},
{(const void*)w19600, "shoprudy.js:68 function"},
{(const void*)w19664, "shopmarta.js:40 function"},
{(const void*)w19675, "shopmarta.js:50 drawing"},
{(const void*)w19748, "shopollie.js:14 run8"},
{(const void*)w19837, "shopollie.js:148 function"},
{(const void*)w19891, "shopollie.js:191 function"},
{(const void*)w19949, "shopdrive.js:59 function"},
{(const void*)w20057, "shophome.js:104 things19"},
{(const void*)w20123, "shopshed.js:5 extras"},
{(const void*)w20155, "shopshed.js:59 function"},
{(const void*)w20156, "shopshed.js:59 function"},
{(const void*)w20230, "shopshed.js:177 function"},
{(const void*)w20328, "shoplife.js:30 function"},
{(const void*)w20379, "shoplife.js:46 function"},
{(const void*)w20399, "shoplife.js:55 function"},
{(const void*)w20451, "shopsound.js:22 gain"},
{(const void*)w20460, "shopsound.js:30 new_"},
{(const void*)w20478, "shopsound.js:49 begin"},
{(const void*)w20635, "shopview.js:45 function"},
{(const void*)w20726, "shopbig.js:67 play"},
{(const void*)w20740, "shopfilm.js:37 tick"},
{(const void*)w20780, "firstplaces.js:36 live"},
{(const void*)w20979, "tin.js:16 slipsOf"},
{(const void*)w20991, "tin.js:44 begin"},
{(const void*)w20992, "tin.js:44 function"},
{(const void*)w21039, "tin.js:115 held"},
{(const void*)w21087, "weekcard.js:27 long3"},
{(const void*)w21180, "weekcard.js:120 live"},
{(const void*)w21242, "weekcard.js:158 function"},
{(const void*)w21262, "weekcard.js:175 function"},
{(const void*)w21320, "storynear.js:100 palm5"},
{(const void*)w21339, "storyart.js:34 clockface"},
{(const void*)w21456, "storyart.js:116 over"},
{(const void*)w21493, "storyart.js:131 over"},
{(const void*)w21548, "storyart.js:166 helmet2"},
{(const void*)w21557, "storyart.js:173 carlanear"},
{(const void*)w21601, "storyart.js:189 function"},
{(const void*)w21740, "storyart.js:254 talk"},
{(const void*)w21789, "careerview.js:14 function"},
{(const void*)w21943, "careerview.js:243 slip"},
{(const void*)w22005, "main.js:21 function"},
{(const void*)w22007, "main.js:21 function"},
{(const void*)w22093, "main.js:256 upDown"},
{(const void*)w22106, "main.js:265 parks"},
{(const void*)w22319, "main.js:435 function"},
{(const void*)w22360, "main.js:459 function"},
{(const void*)w22439, "main.js:538 function"},
{(const void*)w22450, "main.js:544 function"},
{(const void*)w22456, "main.js:549 again3"},
{(const void*)w22517, "main.js:598 idleRev"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
