#include "game.hpp"
// rack 13773
Value f128(Value P15_9458, double back6_9459) { Globals& G = *now_; 
(void)({ const Value t1539[] = {P15_9458, ({ const Value t1540[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx3_445, undefined, t1540, uint32_t(4)); }), Value(function(w129, "", 0, {P15_9458}, 2))}; call(G.inside3_452, undefined, t1539, uint32_t(3)); });
Value B14_9460 = (truthy(back6_9459) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f120(P15_9458, (truthy(back6_9459) ? TX(137) : TX(138)), 0.0, 112.0, 1.0, element(B14_9460, 0.0), !truthy(back6_9459));
(void)({ const Value t1541[] = {P15_9458, Value(262.0), Value(122.0), TX(120)}; call(G.deck_529, undefined, t1541, uint32_t(4)); });
(void)f120(P15_9458, (truthy(back6_9459) ? TX(139) : TX(137)), 0.0, 270.0, 0.84, element(B14_9460, 1.0), !truthy(back6_9459));
(void)({ const Value t1542[] = {P15_9458, Value(104.0), Value(124.0), TX(120)}; call(G.deck_529, undefined, t1542, uint32_t(4)); });
for (Walk t1543(listed({listed({Value(106.0), Value(396.0)})})); t1543.next();) { const Value t1544 = listOf(t1543.now()); Value y02_9461 = element(t1544, 0.0); Value y12_9462 = element(t1544, 1.0);
{
Value p_9463 = ({ const Value t1545[] = {Value(112.0), y02_9461, Value(125.0), y12_9462, Value(2.0)}; call(G.bx3_445, undefined, t1545, uint32_t(5)); });
(void)({ const Value t1546 = P15_9458; ({ const Value t1547[] = {p_9463, TX(120)}; invoke(t1546, NM(129), SITE(715), t1547, uint32_t(2)); }); });
(void)({ const Value t1548 = P15_9458; ({ const Value t1549[] = {p_9463, y02_9461, y12_9462, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t1548, NM(135), SITE(716), t1549, uint32_t(4)); }); });
(void)({ const Value t1550 = P15_9458; ({ const Value t1551[] = {p_9463, Value(0.6), TX(123), Value(0.7)}; invoke(t1550, NM(128), SITE(717), t1551, uint32_t(4)); }); });
{ double y_9464 = 128.0;
for (; (y_9464 < 390.0); (void)(y_9464 = (y_9464 + 18.0))) {
(void)({ const Value t1553 = P15_9458; ({ const Value t1554[] = {({ const Value t1555[] = {Value(118.4), Value(y_9464), Value(3.2)}; call(G.ov3_446, undefined, t1555, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t1553, NM(129), SITE(718), t1554, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t1556 = P15_9458; ({ const Value t1557[] = {TX(140), Value(4.0), TX(128), Value(1.0)}; invoke(t1556, NM(128), SITE(719), t1557, uint32_t(4)); }); });
if (truthy(back6_9459)) {
for (Walk t1558(listed({Value(58.0)})); t1558.next();) { Value x_9465 = t1558.now();
{
Value r4_9466 = ({ const Value t1559[] = {Value((num(x_9465) - 20.0)), Value(92.0), add(x_9465, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx3_445, undefined, t1559, uint32_t(5)); });
(void)({ const Value t1560 = P15_9458; ({ const Value t1561[] = {r4_9466, TX(129)}; invoke(t1560, NM(129), SITE(720), t1561, uint32_t(2)); }); });
{ double q2_9467 = (-14.0);
for (; (q2_9467 < 18.0); (void)(q2_9467 = (q2_9467 + 8.0))) {
(void)({ const Value t1563 = P15_9458; ({ const Value t1564[] = {glue({TX(89), add(x_9465, Value(q2_9467)), TX(141), add(x_9465, Value(q2_9467)), TX(142)}), Value(2.0), TX(70), Value(0.7)}; invoke(t1563, NM(128), SITE(721), t1564, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// build 19418
Value f175(Value d_9803, Value p_9804, Value foot8_9805, double s2_9806, Value gloss_9807) { Globals& G = *now_; 
double x02_9808 = (num(element(get(d_9803, NM(225), SITE(1082)), 0.0)) - 4.0); Value high4_9809 = add(({ const Value t2317 = get(d_9803, NM(226), SITE(1083)); truthy(t2317) ? t2317 : get(d_9803, NM(227), SITE(1084)); }), Value(4.0)); double W9_9810 = std::ceil((((num(element(get(d_9803, NM(225), SITE(1085)), 1.0)) - x02_9808) + 4.0) * s2_9806)); double H7_9811 = std::ceil((num(high4_9809) * s2_9806)); double cm_9812 = (1.0 / s2_9806);
Value M7_9814 = f176(get(p_9804, NM(143), SITE(1086)), W9_9810, H7_9811, s2_9806, x02_9808, high4_9809); Value G23_9815 = f176(get(p_9804, NM(228), SITE(1087)), W9_9810, H7_9811, s2_9806, x02_9808, high4_9809);
Value top3_9817 = ({ const Value t2318[] = {Value(W9_9810)}; construct(global(NM(205), SITE(1088)), t2318, uint32_t(1)); }); Value sill3_9818 = ({ const Value t2319[] = {Value(W9_9810)}; construct(global(NM(205), SITE(1089)), t2319, uint32_t(1)); }); Value S44_9819 = ({ const Value t2320[] = {Value(W9_9810)}; construct(global(NM(205), SITE(1090)), t2320, uint32_t(1)); }); Value ledge_9820 = ({ const Value t2321[] = {Value(W9_9810)}; construct(global(NM(205), SITE(1091)), t2321, uint32_t(1)); });
bool any2_9821 = false; double a0_9822 = W9_9810; double a1_9823 = 0.0;
{ double x_9856 = 0.0;
for (; (x_9856 < W9_9810); (x_9856 = (x_9856 + 1.0))) {
{
double t_9857 = (-1.0); double g_9858 = (-1.0); double any__9859 = 0.0;
{ double y_9860 = 0.0;
for (; (y_9860 < H7_9811); (y_9860 = (y_9860 + 1.0))) {
{
double n3_9861 = ((({ double t2324 = (y_9860 * W9_9810); (t2324 + x_9856); }) * 4.0) + 3.0);
if (less(element(M7_9814, n3_9861), Value(128.0), 1)) {
{
if ((t_9857 < 0.0)) {
(void)(t_9857 = y_9860);
}
}
}
if (less(element(G23_9815, n3_9861), Value(128.0), 1)) {
{
(void)(g_9858 = y_9860);
(any__9859 = (any__9859 + 1.0));
}
}
}
} }
(void)({ double t2326 = x_9856; ({ const Value t2325 = ((t_9857 < 0.0) ? foot8_9805 : Value(f177(t_9857, high4_9809, cm_9812))); put(top3_9817, Value(t2326), t2325); t2325; }); });
if ((t_9857 >= 0.0)) {
{
(void)(any2_9821 = true);
(void)(a0_9822 = ({ double t2327 = a0_9822; Jmin(t2327, x_9856); }));
(void)(a1_9823 = x_9856);
}
}
(void)({ double t2330 = x_9856; ({ const double t2329 = (((g_9858 >= 0.0) && (any__9859 > (3.0 * s2_9806))) ? ({ Value t2328 = element(top3_9817, x_9856); Jmin(num(t2328), (f177(g_9858, high4_9809, cm_9812) - 2.5)); }) : (-1.0)); put(S44_9819, Value(t2330), Value(t2329)); t2329; }); });
(void)({ double t2332 = x_9856; ({ const double t2331 = (less(element(S44_9819, x_9856), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_9820, Value(t2332), Value(t2331)); t2331; }); });
}
} }
if (!any2_9821) {
return null;
}
{ double x_9862 = 0.0;
for (; ({ double t2334 = x_9862; (t2334 < a0_9822); }); (x_9862 = (x_9862 + 1.0))) {
(void)({ double t2336 = x_9862; ({ const Value t2335 = element(top3_9817, a0_9822); put(top3_9817, Value(t2336), t2335); t2335; }); });
} }
{ double x_9863 = (a1_9823 + 1.0);
for (; (x_9863 < W9_9810); (x_9863 = (x_9863 + 1.0))) {
(void)({ double t2339 = x_9863; ({ const Value t2338 = element(top3_9817, a1_9823); put(top3_9817, Value(t2339), t2338); t2338; }); });
} }
{
Value R6_9864 = Value(array());
{ double x_9865 = 0.0;
for (; (x_9865 < W9_9810); (x_9865 = (x_9865 + 1.0))) {
if (truthy(element(ledge_9820, x_9865))) {
{
double b_9866 = x_9865;
while (truthy(({ const bool t2341 = (b_9866 < W9_9810); !t2341 ? Value(t2341) : element(ledge_9820, b_9866); }))) {
(b_9866 = (b_9866 + 1.0));
}
if (truthy(({ const Value t2345 = lengthOf(R6_9864, SITE(1092)); !truthy(t2345) ? t2345 : Value((({ double t2344 = x_9865; (t2344 - num(element(({ const Value t2342 = R6_9864; ({ const Value t2343[] = {Value((-1.0))}; invoke(t2342, NM(81), SITE(1093), t2343, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_9806))); }))) {
(void)({ Value t2349 = ({ const Value t2346 = R6_9864; ({ const Value t2347[] = {Value((-1.0))}; invoke(t2346, NM(81), SITE(1094), t2347, uint32_t(1)); }); }); ({ const double t2348 = b_9866; put(t2349, Value(1.0), Value(t2348)); t2348; }); });
} else {
(void)({ const Value t2350 = R6_9864; ({ const Value t2351[] = {listed({Value(x_9865), Value(b_9866)})}; invoke(t2350, NM(2), SITE(1095), t2351, uint32_t(1)); }); });
}
(void)(x_9865 = b_9866);
}
}
} }
if (less(lengthOf(R6_9864, SITE(1096)), Value(1.0), 1)) {
{
Value main_9867 = ({ const Value t2352 = R6_9864; ({ const Value t2353[] = {Value(function(w178, "", 2, {}, 2))}; invoke(t2352, NM(132), SITE(1097), t2353, uint32_t(1)); }); });
for (Walk t2354(R6_9864); t2354.next();) { Value r4_9870 = t2354.now();
if (!equal(r4_9870, main_9867)) {
{ Value x_9871 = element(r4_9870, 0.0);
for (; ({ Value t2356 = x_9871; less(t2356, element(r4_9870, 1.0), 0); }); (x_9871 = Value((num(x_9871) + 1.0)))) {
{
(void)({ const double t2357 = 0.0; put(ledge_9820, x_9871, Value(t2357)); t2357; });
(void)({ const double t2358 = (-1.0); put(S44_9819, x_9871, Value(t2358)); t2358; });
}
} }
}
}
}
}
}
Value g0_9824 = ({ const Value t2359 = ledge_9820; ({ const Value t2360[] = {Value(1.0)}; invoke(t2359, NM(229), SITE(1098), t2360, uint32_t(1)); }); }); Value g1_9825 = ({ const Value t2361 = ledge_9820; ({ const Value t2362[] = {Value(1.0)}; invoke(t2361, NM(230), SITE(1099), t2362, uint32_t(1)); }); });
if (less(g0_9824, Value(0.0), 3)) {
{
{ Value x_9872 = g0_9824;
for (; less(x_9872, g1_9825, 2); (x_9872 = Value((num(x_9872) + 1.0)))) {
if (!truthy(element(ledge_9820, x_9872))) {
{
Value b_9873 = x_9872;
while (!truthy(element(ledge_9820, b_9873))) {
(b_9873 = Value((num(b_9873) + 1.0)));
}
{ Value e_9874 = x_9872;
for (; ({ Value t2365 = e_9874; less(t2365, b_9873, 0); }); (e_9874 = Value((num(e_9874) + 1.0)))) {
{
(void)({ Value t2373 = e_9874; ({ const Value t2372 = ({ Value t2371 = element(S44_9819, (num(x_9872) - 1.0)); add(t2371, Value(({ double t2370 = ({ double t2368 = ({ Value t2366 = element(S44_9819, b_9873); (num(t2366) - num(element(S44_9819, (num(x_9872) - 1.0)))); }); (t2368 * (({ Value t2367 = e_9874; (num(t2367) - num(x_9872)); }) + 1.0)); }); (t2370 / (({ Value t2369 = b_9873; (num(t2369) - num(x_9872)); }) + 1.0)); }))); }); put(S44_9819, t2373, t2372); t2372; }); });
(void)({ const double t2374 = 1.0; put(ledge_9820, e_9874, Value(t2374)); t2374; });
}
} }
}
}
} }
}
}
Value waist_9826 = ({ const Value t2375 = get(d_9803, NM(231), SITE(1100)); truthy(t2375) ? t2375 : Value((num(get(d_9803, NM(227), SITE(1101))) * 0.62)); });
{ double x_9875 = 0.0;
for (; (x_9875 < W9_9810); (x_9875 = (x_9875 + 1.0))) {
if (less(element(S44_9819, x_9875), Value(0.0), 0)) {
{
Value g_9876 = (less(g0_9824, Value(0.0), 3) ? element(S44_9819, (less(Value(x_9875), g0_9824, 0) ? g0_9824 : g1_9825)) : waist_9826);
(void)({ double t2380 = x_9875; ({ const double t2379 = ({ Value t2378 = element(top3_9817, x_9875); Jmin(num(t2378), num((({ Value t2377 = element(top3_9817, x_9875); less(t2377, add(g_9876, Value(14.0)), 1); }) ? g_9876 : Value(Jmax(num(waist_9826), num(g_9876)))))); }); put(S44_9819, Value(t2380), Value(t2379)); t2379; }); });
}
}
} }
(void)({ const Value t2381[] = {S44_9819, Value(W9_9810), Value(Jround(((truthy(gloss_9807) ? 24.0 : 12.0) * s2_9806)))}; call(G.blur_616, undefined, t2381, uint32_t(3)); });
(void)({ const Value t2382[] = {ledge_9820, Value(W9_9810), Value(Jround(((truthy(gloss_9807) ? 14.0 : 8.0) * s2_9806)))}; call(G.blur_616, undefined, t2382, uint32_t(3)); });
Value roof6_9827 = ({ const Value t2383[] = {({ const Value t2384 = global(NM(205), SITE(1102)); ({ const Value t2385[] = {top3_9817}; invoke(t2384, NM(123), SITE(1103), t2385, uint32_t(1)); }); }), Value(W9_9810), Value(Jround((2.0 * s2_9806)))}; call(G.blur_616, undefined, t2383, uint32_t(3)); }); Value lean6_9828 = ({ const Value t2386[] = {Value(W9_9810)}; construct(global(NM(205), SITE(1104)), t2386, uint32_t(1)); });
{ double x_9877 = 0.0;
for (; (x_9877 < W9_9810); (x_9877 = (x_9877 + 1.0))) {
{
double e_9878 = Jround((3.0 * s2_9806)); double a2_9879 = Jmax(0.0, (x_9877 - e_9878)); double b_9880 = Jmin((W9_9810 - 1.0), (x_9877 + e_9878));
(void)({ double t2390 = x_9877; ({ const double t2389 = (({ Value t2388 = element(roof6_9827, b_9880); (num(t2388) - num(element(roof6_9827, a2_9879))); }) / ((b_9880 - a2_9879) * cm_9812)); put(lean6_9828, Value(t2390), Value(t2389)); t2389; }); });
(void)({ double t2393 = x_9877; ({ const double t2392 = ({ Value t2391 = element(S44_9819, x_9877); Jmin(num(t2391), num(element(top3_9817, x_9877))); }); put(S44_9819, Value(t2393), Value(t2392)); t2392; }); });
}
} }
Value row9_9829 = ({ const Value t2394[] = {Value(W9_9810)}; construct(global(NM(205), SITE(1105)), t2394, uint32_t(1)); }); Value light5_9830 = ({ const Value t2395[] = {Value(W9_9810), Value(H7_9811)}; construct(global(NM(232), SITE(1106)), t2395, uint32_t(2)); }); Value gleam_9831 = (truthy(({ const Value t2402 = gloss_9807; !truthy(t2402) ? t2402 : ({ Value t2398; t2398 = ({ const Value t2400 = ({ const Value t2399 = get(p_9804, NM(233), SITE(1108)); if (t2399.none()) goto L2397; get(t2399, NM(234), SITE(1109)); }); if (t2400.none()) goto L2397; ({ const Value t2401[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2400, NM(73), SITE(1110), t2401, uint32_t(1)); }); }); L2397: t2398; }); })) ? ({ const Value t2396[] = {Value(W9_9810), Value(H7_9811)}; construct(global(NM(232), SITE(1107)), t2396, uint32_t(2)); }) : null); Value shade10_9832 = ({ const Value t2403[] = {Value(W9_9810), Value(H7_9811)}; construct(global(NM(232), SITE(1111)), t2403, uint32_t(2)); }); Value L5_9833 = get(light5_9830, NM(235), SITE(1112)); Value D11_9834 = get(shade10_9832, NM(235), SITE(1113)); double norm3_9835 = std::sin((48.0 * G.RAD_609)); Value wheels2_9836 = ({ const Value t2404 = get(d_9803, NM(236), SITE(1114)); ({ const Value t2405[] = {Value(function(w180, "", 1, {}, 2))}; invoke(t2404, NM(16), SITE(1115), t2405, uint32_t(1)); }); }); Value e0_9837 = element(get(d_9803, NM(225), SITE(1116)), 0.0); Value e1_9838 = element(get(d_9803, NM(225), SITE(1117)), 1.0);
Value F6_9839 = ({ const Value t2406[] = {Value((W9_9810 * H7_9811))}; construct(global(NM(205), SITE(1118)), t2406, uint32_t(1)); }); Value Q6_9840 = ({ const Value t2407[] = {Value((W9_9810 * H7_9811))}; construct(global(NM(205), SITE(1119)), t2407, uint32_t(1)); });
Value COS2_9841 = ({ const Value t2408[] = {Value(W9_9810)}; construct(global(NM(213), SITE(1120)), t2408, uint32_t(1)); }); Value BACK8_9842 = ({ const Value t2409[] = {Value(W9_9810)}; construct(global(NM(213), SITE(1121)), t2409, uint32_t(1)); }); Value PIL_9843 = ({ const Value t2410[] = {Value(W9_9810)}; construct(global(NM(213), SITE(1122)), t2410, uint32_t(1)); }); Value TURN5_9844 = ({ const Value t2411[] = {Value(W9_9810)}; construct(global(NM(213), SITE(1123)), t2411, uint32_t(1)); }); Value FLAT4_9845 = ({ const Value t2412[] = {Value(W9_9810)}; construct(global(NM(213), SITE(1124)), t2412, uint32_t(1)); }); Value NEAR8_9846 = ({ const Value t2413 = wheels2_9836; ({ const Value t2414[] = {Value(function(w181, "", 1, {Value(x02_9808), Value(cm_9812), Value(W9_9810)}, 2))}; invoke(t2413, NM(16), SITE(1125), t2414, uint32_t(1)); }); });
{ double x_9885 = 0.0;
for (; (x_9885 < W9_9810); (x_9885 = (x_9885 + 1.0))) {
{
double xc_9886 = (x02_9808 + (x_9885 * cm_9812));
(void)({ double t2418 = x_9885; ({ const double t2417 = (1.0 / std::sqrt((1.0 + ({ Value t2416 = element(lean6_9828, x_9885); (num(t2416) * num(element(lean6_9828, x_9885))); })))); put(COS2_9841, Value(t2418), Value(t2417)); t2417; }); });
(void)({ double t2420 = x_9885; ({ const double t2419 = Jmax(12.0, (num(element(S44_9819, x_9885)) - num(foot8_9805))); put(BACK8_9842, Value(t2420), Value(t2419)); t2419; }); });
(void)({ double t2426 = x_9885; ({ const double t2425 = ({ double t2424 = ({ Value t2421 = element(ledge_9820, x_9885); (num(t2421) * (1.0 - num(element(ledge_9820, x_9885)))); }); (t2424 * num(({ const Value t2422[] = {Value(4.0), Value(14.0), Value(({ Value t2423 = element(top3_9817, x_9885); (num(t2423) - num(element(S44_9819, x_9885))); }))}; call(G.soft2_611, undefined, t2422, uint32_t(3)); }))); }); put(PIL_9843, Value(t2426), Value(t2425)); t2425; }); });
(void)({ double t2432 = x_9885; ({ const double t2431 = (less(g0_9824, Value(0.0), 3) ? ({ double t2430 = (1.0 - num(({ const Value t2427[] = {Value(0.1), Value(0.9), element(ledge_9820, x_9885)}; call(G.soft2_611, undefined, t2427, uint32_t(3)); }))); (t2430 * num(({ const Value t2428[] = {Value(10.0), Value(30.0), Value(({ Value t2429 = element(top3_9817, x_9885); (num(t2429) - num(element(S44_9819, x_9885))); }))}; call(G.soft2_611, undefined, t2428, uint32_t(3)); }))); }) : 0.0); put(FLAT4_9845, Value(t2432), Value(t2431)); t2431; }); });
(void)({ double t2437 = x_9885; ({ const double t2436 = (58.0 * ({ double t2435 = (1.0 - num(({ const Value t2433[] = {Value(0.0), Value(42.0), Value((num(e1_9838) - xc_9886))}; call(G.soft2_611, undefined, t2433, uint32_t(3)); }))); (t2435 - (1.0 - num(({ const Value t2434[] = {Value(0.0), Value(34.0), Value((xc_9886 - num(e0_9837)))}; call(G.soft2_611, undefined, t2434, uint32_t(3)); })))); })); put(TURN5_9844, Value(t2437), Value(t2436)); t2436; }); });
}
} }
{ double y_9887 = 0.0;
for (; (y_9887 < H7_9811); (y_9887 = (y_9887 + 1.0))) {
{ double x_9888 = 0.0;
for (; (x_9888 < W9_9810); (x_9888 = (x_9888 + 1.0))) {
{
double yc_9889 = f177(y_9887, high4_9809, cm_9812); Value T6_9890 = element(top3_9817, x_9888); Value sh4_9891 = element(S44_9819, x_9888); Value c2_9892 = element(COS2_9841, x_9888);
Value f3_9893 = undefined;
if (less(Value(yc_9889), sh4_9891, 2)) {
{
Value u_9896 = ({ const Value t2440[] = {Value(({ double t2441 = (num(sh4_9891) - yc_9889); (t2441 / num(element(BACK8_9842, x_9888))); }))}; call(G.clamp5_610, undefined, t2440, uint32_t(1)); });
(void)(f3_9893 = (less(u_9896, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_9896)) / 0.07))) : ({ const Value t2442[] = {u_9896}; call(G.side_614, undefined, t2442, uint32_t(1)); })));
}
} else {
(void)(f3_9893 = Value(({ double t2446 = (30.0 - (12.0 * num(({ const Value t2443[] = {Value(0.0), Value(7.0), Value((yc_9889 - num(sh4_9891)))}; call(G.soft2_611, undefined, t2443, uint32_t(3)); })))); (t2446 + (6.0 * num(({ const Value t2444[] = {Value(({ double t2445 = (yc_9889 - num(sh4_9891)); (t2445 / Jmax(10.0, (num(T6_9890) - num(sh4_9891)))); }))}; call(G.clamp5_610, undefined, t2444, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_9845, x_9888))) {
{
double u_9897 = ({ double t2447 = (num(sh4_9891) - yc_9889); (t2447 / num(element(BACK8_9842, x_9888))); }); Value v_9898 = ((u_9897 > 0.17) ? ({ const Value t2448[] = {({ const Value t2449[] = {Value(u_9897)}; call(G.clamp5_610, undefined, t2449, uint32_t(1)); })}; call(G.side_614, undefined, t2448, uint32_t(1)); }) : Value(({ double t2453 = (12.0 + (5.0 * num(({ const Value t2450[] = {Value(0.0), Value(0.17), Value((0.17 - u_9897))}; call(G.soft2_611, undefined, t2450, uint32_t(3)); })))); (t2453 + (5.0 * num(({ const Value t2451[] = {Value(({ double t2452 = (yc_9889 - num(sh4_9891)); (t2452 / Jmax(10.0, (num(T6_9890) - num(sh4_9891)))); }))}; call(G.clamp5_610, undefined, t2451, uint32_t(1)); })))); })));
(void)(f3_9893 = ({ Value t2455 = f3_9893; add(t2455, Value(({ double t2454 = (num(v_9898) - num(f3_9893)); (t2454 * num(element(FLAT4_9845, x_9888))); }))); }));
}
}
if (truthy(element(PIL_9843, x_9888))) {
(void)(f3_9893 = Value(({ Value t2458 = f3_9893; (num(t2458) - ({ double t2457 = (({ double t2456 = (truthy(gloss_9807) ? 3.0 : 13.0); (t2456 * std::exp((-Jpow(((yc_9889 - num(sh4_9891)) / 9.0), 2.0)))); }) * 4.0); (t2457 * num(element(PIL_9843, x_9888))); })); })));
}
double deep4_9894 = (((num(T6_9890) - yc_9889) * num(c2_9892)) - 0.5);
if ((deep4_9894 < 130.0)) {
{
double near14_9899 = ((deep4_9894 > 0.0) ? std::exp(((-deep4_9894) / 3.4)) : 1.0);
(void)(f3_9893 = ({ Value t2460 = f3_9893; add(t2460, Value(((({ double t2459 = (74.0 * num(c2_9892)); (t2459 - num(f3_9893)); }) * near14_9899) * 0.85))); }));
}
}
Value turn8_9895 = element(TURN5_9844, x_9888);
{ double i_9900 = 0.0;
for (; ({ double t2462 = i_9900; less(Value(t2462), lengthOf(wheels2_9836, SITE(1126)), 0); }); (i_9900 = (i_9900 + 1.0))) {
{
Value at19_9901 = element(NEAR8_9846, i_9900);
if ((({ double t2463 = x_9888; less(Value(t2463), element(at19_9901, 0.0), 0); }) || ({ double t2464 = x_9888; less(Value(t2464), element(at19_9901, 1.0), 3); }))) {
continue;
}
Value w_9902 = element(wheels2_9836, i_9900); Value wx_9903 = element(w_9902, 0.0); Value wy_9904 = element(w_9902, 1.0); Value r4_9905 = element(w_9902, 2.0); double dx_9906 = ((x02_9808 + (x_9888 * cm_9812)) - num(wx_9903)); double dy_9907 = (yc_9889 - num(wy_9904)); double q2_9908 = (Jhypot(dx_9906, dy_9907) - num(r4_9905));
if (((q2_9908 > 44.0) || (q2_9908 < (-6.0)))) {
continue;
}
double b_9909 = (6.0 * std::exp((-Jpow(((q2_9908 - 14.0) / 11.0), 2.0)))); Value l_9910 = ({ const Value t2465 = add(Value(q2_9908), r4_9905); truthy(t2465) ? t2465 : Value(1.0); });
(void)(f3_9893 = ({ Value t2466 = f3_9893; add(t2466, Value(((b_9909 * dy_9907) / num(l_9910)))); }));
(void)(turn8_9895 = ({ Value t2467 = turn8_9895; add(t2467, Value((((0.8 * b_9909) * dx_9906) / num(l_9910)))); }));
}
} }
(void)({ double t2471 = ({ double t2469 = (y_9887 * W9_9810); (t2469 + x_9888); }); ({ const Value t2470 = ({ const Value t2468[] = {f3_9893, Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2468, uint32_t(3)); }); put(F6_9839, Value(t2471), t2470); t2470; }); });
(void)({ double t2474 = ({ double t2472 = (y_9887 * W9_9810); (t2472 + x_9888); }); ({ const Value t2473 = turn8_9895; put(Q6_9840, Value(t2474), t2473); t2473; }); });
}
} }
} }
{ double y_9911 = 0.0;
for (; (y_9911 < H7_9811); (y_9911 = (y_9911 + 1.0))) {
for (Walk t2476(listed({F6_9839, Q6_9840})); t2476.next();) { Value f3_9912 = t2476.now();
{
Value q2_9913 = ({ const Value t2477 = f3_9912; ({ const Value t2478[] = {Value((y_9911 * W9_9810)), Value(((y_9911 * W9_9810) + W9_9810))}; invoke(t2477, NM(237), SITE(1127), t2478, uint32_t(2)); }); });
(void)({ const Value t2479 = row9_9829; ({ const Value t2480[] = {q2_9913}; invoke(t2479, NM(76), SITE(1128), t2480, uint32_t(1)); }); });
(void)({ const Value t2481[] = {row9_9829, Value(W9_9810), Value(Jround(((truthy(gloss_9807) ? 6.0 : 2.0) * s2_9806)))}; call(G.blur_616, undefined, t2481, uint32_t(3)); });
(void)({ const Value t2482 = q2_9913; ({ const Value t2483[] = {row9_9829}; invoke(t2482, NM(76), SITE(1129), t2483, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t2487 = gloss_9807; !truthy(t2487) ? t2487 : ({ Value t2485; t2485 = lengthOf(({ const Value t2486 = get(p_9804, NM(233), SITE(1130)); if (t2486.none()) goto L2484; get(t2486, NM(238), SITE(1131)); }), SITE(1132)); L2484: t2485; }); }))) {
{
Value E2_9914 = ({ Value t2488 = get(get(p_9804, NM(233), SITE(1133)), NM(238), SITE(1134)); f154(t2488, get(d_9803, NM(236), SITE(1135)), W9_9810, H7_9811, s2_9806, x02_9808, high4_9809); });
{ double n3_9915 = 0.0;
for (; ({ double t2490 = n3_9915; less(Value(t2490), lengthOf(F6_9839, SITE(1136)), 0); }); (n3_9915 = (n3_9915 + 1.0))) {
(void)({ double t2494 = n3_9915; ({ const Value t2493 = ({ const Value t2491[] = {({ Value t2492 = element(F6_9839, n3_9915); add(t2492, element(E2_9914, n3_9915)); }), Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2491, uint32_t(3)); }); put(F6_9839, Value(t2494), t2493); t2493; }); });
} }
}
}
const Value t2500 = listOf((truthy(({ const Value t2499 = gloss_9807; !truthy(t2499) ? t2499 : ({ Value t2496; t2496 = ({ const Value t2498 = ({ const Value t2497 = get(p_9804, NM(233), SITE(1139)); if (t2497.none()) goto L2495; get(t2497, NM(234), SITE(1140)); }); if (t2498.none()) goto L2495; lengthOf(t2498, SITE(1141)); }); L2495: t2496; }); })) ? f168(get(get(p_9804, NM(233), SITE(1137)), NM(234), SITE(1138)), W9_9810, H7_9811, s2_9806, x02_9808, high4_9809) : Value(array()))); Value CD_9847 = element(t2500, 0.0); Value CL_9848 = element(t2500, 1.0); Value CG2_9849 = element(t2500, 2.0); Value OWN11_9850 = element(t2500, 3.0);
{ double y_9916 = 0.0;
for (; (y_9916 < H7_9811); (y_9916 = (y_9916 + 1.0))) {
{ double x_9917 = 0.0;
for (; (x_9917 < W9_9810); (x_9917 = (x_9917 + 1.0))) {
{
double n3_9918 = (({ double t2503 = (y_9916 * W9_9810); (t2503 + x_9917); }) * 4.0); Value a2_9919 = element(M7_9814, (n3_9918 + 3.0));
if (!truthy(a2_9919)) {
continue;
}
Value f3_9920 = element(F6_9839, ({ double t2504 = (y_9916 * W9_9810); (t2504 + x_9917); })); Value turn8_9921 = element(Q6_9840, ({ double t2505 = (y_9916 * W9_9810); (t2505 + x_9917); })); double yc_9922 = f177(y_9916, high4_9809, cm_9812);
double up6_9923 = ({ double t2508 = (std::sin(({ Value t2507 = ({ const Value t2506[] = {add(f3_9920, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t2506, uint32_t(3)); }); (num(t2507) * G.RAD_609); })) / norm3_9835); (t2508 * (0.72 + (0.28 * std::cos((num(turn8_9921) * G.RAD_609))))); });
Value dark5_9924 = Value(((up6_9923 < 1.0) ? (1.0 - up6_9923) : 0.0)); double bright3_9925 = ({ double t2510 = (0.19 * num(({ const Value t2509[] = {Value(4.0), Value(62.0), f3_9920}; call(G.soft2_611, undefined, t2509, uint32_t(3)); }))); (t2510 * (0.55 + (0.45 * std::cos((num(turn8_9921) * G.RAD_609))))); });
if (truthy(gloss_9807)) {
{
double coat3_9926 = ({ double t2514 = ({ double t2513 = (0.055 + (0.17 * num(({ const Value t2511[] = {Value(5.0), Value(14.0), f3_9920}; call(G.soft2_611, undefined, t2511, uint32_t(3)); })))); (t2513 + (0.34 * Jpow(std::sin(({ double t2512 = Jmax(0.0, (num(f3_9920) - 3.0)); (t2512 * G.RAD_609); })), 2.0))); }); (t2514 + (0.1 * Jpow(std::sin((num(turn8_9921) * G.RAD_609)), 2.0))); }); Value seen4_9927 = ({ const Value t2515[] = {Value((2.0 * num(f3_9920)))}; call(G.round4_615, undefined, t2515, uint32_t(1)); });
(void)(bright3_9925 = ({ double t2517 = (coat3_9926 * num(seen4_9927)); (t2517 + (0.1 * num(({ const Value t2516[] = {Value(20.0), Value(70.0), f3_9920}; call(G.soft2_611, undefined, t2516, uint32_t(3)); })))); }));
(void)(dark5_9924 = Value(({ double t2521 = (num(dark5_9924) * 1.06); (t2521 + ({ double t2520 = (0.12 * (1.0 - num(({ const Value t2518[] = {Value(0.03), Value(0.3), seen4_9927}; call(G.soft2_611, undefined, t2518, uint32_t(3)); })))); (t2520 * num(({ const Value t2519[] = {Value((-24.0)), Value((-4.0)), f3_9920}; call(G.soft2_611, undefined, t2519, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_9924 = ({ const Value t2522[] = {Value(({ double t2523 = (num(dark5_9924) * 0.98); (t2523 + (0.4 * std::exp(((-Jmax(0.0, (yc_9922 - num(foot8_9805)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp5_610, undefined, t2522, uint32_t(3)); }));
if (truthy(OWN11_9850)) {
{
(void)(dark5_9924 = Value(({ Value t2524 = dark5_9924; (num(t2524) * num(element(OWN11_9850, 0.0))); })));
(void)(bright3_9925 = ({ double t2525 = bright3_9925; (t2525 * num(element(OWN11_9850, 1.0))); }));
}
}
if (truthy(CD_9847)) {
{
Value h4_9928 = element(CD_9847, ({ double t2526 = (y_9916 * W9_9810); (t2526 + x_9917); })); Value l_9929 = element(CL_9848, ({ double t2527 = (y_9916 * W9_9810); (t2527 + x_9917); }));
(void)(bright3_9925 = ({ double t2529 = ({ double t2528 = bright3_9925; (t2528 * (1.0 - num(h4_9928))); }); (t2529 + (((1.0 - bright3_9925) * num(l_9929)) * 0.5)); }));
(void)(dark5_9924 = Value(({ Value t2531 = ({ Value t2530 = dark5_9924; add(t2530, Value(((1.0 - num(dark5_9924)) * num(h4_9928)))); }); (num(t2531) * (1.0 - Jmin(1.0, (num(l_9929) * 1.7)))); })));
(void)(dark5_9924 = Value(Jmin(num(dark5_9924), 0.95)));
}
}
(void)({ const double t2534 = ({ const double t2533 = ({ const double t2532 = 255.0; put(L5_9833, Value((n3_9918 + 2.0)), Value(t2532)); t2532; }); put(L5_9833, Value((n3_9918 + 1.0)), Value(t2533)); t2533; }); put(L5_9833, Value(n3_9918), Value(t2534)); t2534; });
(void)({ const double t2536 = (num(a2_9919) * num(({ const Value t2535[] = {Value(bright3_9925), Value(0.0), Value(0.75)}; call(G.clamp5_610, undefined, t2535, uint32_t(3)); }))); put(L5_9833, Value((n3_9918 + 3.0)), Value(t2536)); t2536; });
(void)({ const double t2537 = 3.0; put(D11_9834, Value(n3_9918), Value(t2537)); t2537; });
(void)({ const double t2538 = 5.0; put(D11_9834, Value((n3_9918 + 1.0)), Value(t2538)); t2538; });
(void)({ const double t2539 = 8.0; put(D11_9834, Value((n3_9918 + 2.0)), Value(t2539)); t2539; });
(void)({ const double t2540 = (num(a2_9919) * num(dark5_9924)); put(D11_9834, Value((n3_9918 + 3.0)), Value(t2540)); t2540; });
if (truthy(CG2_9849)) {
{
Value G24_9930 = get(gleam_9831, NM(235), SITE(1142));
(void)({ const double t2541 = 255.0; put(G24_9930, Value(n3_9918), Value(t2541)); t2541; });
(void)({ const double t2543 = ({ const double t2542 = 238.0; put(G24_9930, Value((n3_9918 + 2.0)), Value(t2542)); t2542; }); put(G24_9930, Value((n3_9918 + 1.0)), Value(t2543)); t2543; });
(void)({ const double t2545 = (num(a2_9919) * num(element(CG2_9849, ({ double t2544 = (y_9916 * W9_9810); (t2544 + x_9917); })))); put(G24_9930, Value((n3_9918 + 3.0)), Value(t2545)); t2545; });
}
}
}
} }
} }

(G.made_621 = (G.made_621 + 1.0));
return made(SHAPE(15), {f182(light5_9830, W9_9810, H7_9811), f182(shade10_9832, W9_9810, H7_9811), ({ const Value t2546 = gleam_9831; !truthy(t2546) ? t2546 : f182(gleam_9831, W9_9810, H7_9811); }), Value(x02_9808), high4_9809, Value((W9_9810 * cm_9812)), Value((H7_9811 * cm_9812))});
}
// function 19701
Value w187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_9982 = c.fn->held_()[0]; const Value al_9993 = c.fn->held_()[1]; const Value B14_9983 = c.fn->held_()[2]; const Value fu_9994 = c.fn->held_()[3]; const Value H7_9985 = c.fn->held_()[4]; const Value kn_9991 = c.fn->held_()[5];  Value k_9999 = c[0]; Value n3_10000 = c[1]; 
Value S44_10001 = (truthy(get(s2_9982, NM(253), SITE(1226))) ? element(get(s2_9982, NM(253), SITE(1222)), n3_10000) : listed({element(get(s2_9982, NM(252), SITE(1223)), 0.0), element(get(s2_9982, NM(252), SITE(1224)), 1.0), Value((num(element(get(s2_9982, NM(252), SITE(1225)), 2.0)) * num(k_9999)))})); Value a2_10002 = ({ const Value t2695[] = {({ const Value t2696[] = {S44_10001, al_9993, Value((-num(get(B14_9983, NM(261), SITE(1227)))))}; call(G.add_626, undefined, t2696, uint32_t(3)); }), fu_9994, get(B14_9983, NM(262), SITE(1228))}; call(G.add_626, undefined, t2695, uint32_t(3)); }); Value h4_10003 = ({ const Value t2697[] = {H7_9985, listed({Value(0.0), Value(0.0), Value((num(get(B14_9983, NM(246), SITE(1229))) * num(k_9999)))})}; call(G.add_626, undefined, t2697, uint32_t(2)); }); Value r4_10004 = ({ const Value t2698[] = {h4_10003, a2_10002, get(B14_9983, NM(263), SITE(1230)), get(B14_9983, NM(264), SITE(1231)), listed({Value(1.0), Value(0.75), Value(((num(k_9999) * num(kn_9991)) * 2.0))})}; call(G.two2_632, undefined, t2698, uint32_t(5)); });
return made(SHAPE(19), {h4_10003, get(r4_10004, NM(58), SITE(1232)), get(r4_10004, NM(101), SITE(1233)), S44_10001, al_9993, fu_9994, get(r4_10004, NM(214), SITE(1234))});
}
// dir 19754
double f192(Value i_10028, Value q2_10023, double e_10024) { 
Value a2_10029 = element(q2_10023, Jmax(0.0, (num(i_10028) - 1.0))); Value b_10030 = element(q2_10023, Jmin(e_10024, num(add(i_10028, Value(1.0)))));
return ({ double t2744 = ({ Value t2742 = element(b_10030, 1.0); (num(t2742) - num(element(a2_10029, 1.0))); }); std::atan2(t2744, ({ Value t2743 = element(b_10030, 0.0); (num(t2743) - num(element(a2_10029, 0.0))); })); });
}
// P15 19883
Value f204(Value r4_10084, double i_10085, double f3_10086, double d_10087, Value n3_10079) { Globals& G = *now_; if (missing(f3_10086)) f3_10086 = 1.0; if (missing(d_10087)) d_10087 = 0.0; 
double a2_10088 = (((i_10085 / num(n3_10079)) * 2.0) * M_PI); double c2_10089 = std::cos(a2_10088); double s2_10090 = std::sin(a2_10088); const Value t2845 = r4_10084; needObject(t2845); Value v_10091 = get(t2845, NM(296), SITE(1358)); Value w_10092 = get(t2845, NM(4), SITE(1359)); Value u_10093 = get(t2845, NM(125), SITE(1360)); Value t_10094 = get(t2845, NM(174), SITE(1361));
return listed({({ const Value t2846[] = {({ const Value t2847[] = {({ const Value t2848[] = {listed({element(v_10091, 0.0), element(v_10091, 1.0), element(v_10091, 2.0)}), w_10092, Value(((c2_10089 * num(element(v_10091, 4.0))) * f3_10086))}; call(G.add_626, undefined, t2848, uint32_t(3)); }), u_10093, Value(((s2_10090 * num(element(v_10091, 3.0))) * f3_10086))}; call(G.add_626, undefined, t2847, uint32_t(3)); }), t_10094, Value(d_10087)}; call(G.add_626, undefined, t2846, uint32_t(3)); }), ({ const Value t2849[] = {({ const Value t2850[] = {({ const Value t2851[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), w_10092, Value((c2_10089 / num(element(v_10091, 4.0))))}; call(G.add_626, undefined, t2851, uint32_t(3)); }), u_10093, Value((s2_10090 / num(element(v_10091, 3.0))))}; call(G.add_626, undefined, t2850, uint32_t(3)); })}; call(G.unit2_630, undefined, t2849, uint32_t(1)); })});
}
// wheelMesh 19902
Value w206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10122 = c[0]; Value r4_10123 = c[1]; Value tilt2_10124 = c[2]; Value k_10125 = c[3]; Value face7_10126 = c[4]; 
double t_10127 = (num(tilt2_10124) * G.rad2_625); Value up6_10128 = listed({Value(std::sin(t_10127)), Value(std::cos(t_10127)), Value(0.0)}); Value ax2_10129 = listed({Value(std::cos(t_10127)), Value((-std::sin(t_10127))), Value(0.0)});
{ double i_10135 = 0.0;
for (; (i_10135 < 18.0); (i_10135 = (i_10135 + 1.0))) {
{ double j_10136 = 0.0;
for (; (j_10136 < 5.0); (j_10136 = (j_10136 + 1.0))) {
{
double A3_10137 = ((i_10135 / 9.0) * M_PI); double B14_10138 = (((i_10135 + 1.0) / 9.0) * M_PI); double u_10139 = ((j_10136 / 2.5) * M_PI); double v_10140 = (((j_10136 + 1.0) / 2.5) * M_PI); Value p_10141 = f207(A3_10137, 0.0, u_10139, up6_10128, c2_10122, r4_10123, ax2_10129); Value q2_10142 = f207(B14_10138, 0.0, u_10139, up6_10128, c2_10122, r4_10123, ax2_10129); Value s2_10143 = f207(B14_10138, 0.0, v_10140, up6_10128, c2_10122, r4_10123, ax2_10129); Value w_10144 = f207(A3_10137, 0.0, v_10140, up6_10128, c2_10122, r4_10123, ax2_10129);
(void)({ const Value t2854[] = {element(p_10141, 0.0), element(q2_10142, 0.0), element(s2_10143, 0.0), element(p_10141, 1.0), element(q2_10142, 1.0), element(s2_10143, 1.0), k_10125}; call(face7_10126, undefined, t2854, uint32_t(7)); });
(void)({ const Value t2855[] = {element(p_10141, 0.0), element(s2_10143, 0.0), element(w_10144, 0.0), element(p_10141, 1.0), element(s2_10143, 1.0), element(w_10144, 1.0), k_10125}; call(face7_10126, undefined, t2855, uint32_t(7)); });
}
} }
} }
(void)f200(listed({({ const Value t2856[] = {({ const Value t2857[] = {c2_10122, listed({Value(0.0), Value(0.0), Value((-num(r4_10123)))})}; call(G.add_626, undefined, t2857, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2856, uint32_t(3)); }), ({ const Value t2858[] = {c2_10122, Value(2.6), Value(5.0)}; call(G.st_636, undefined, t2858, uint32_t(3)); }), ({ const Value t2859[] = {({ const Value t2860[] = {c2_10122, listed({Value(0.0), Value(0.0), r4_10123})}; call(G.add_626, undefined, t2860, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2859, uint32_t(3)); })}), k_10125, face7_10126, Value(6.0), undefined, undefined);
return undefined;
}
// vines 40985
Value f552(Value K2_12599, Value q2_12600, Value T6_12601) { Globals& G = *now_; 
const Value t7968 = K2_12599; needObject(t7968); Value c2_12602 = get(t7968, NM(186), SITE(4993)); Value L5_12603 = get(t7968, NM(207), SITE(4994)); Value css12_12604 = get(t7968, NM(555), SITE(4995)); Value mixc18_12605 = get(t7968, NM(556), SITE(4996)); const Value t7969 = T6_12601; needObject(t7969); Value m3_12606 = get(t7969, NM(302), SITE(4997)); Value X_12607 = get(t7969, NM(477), SITE(4998)); Value z_12608 = get(t7969, NM(493), SITE(4999)); Value r4_12609 = get(t7969, NM(61), SITE(5000)); double doy_12610 = Jmod(num(({ Value t7970 = get(get(K2_12599, NM(500), SITE(5001)), NM(629), SITE(5002)); add(t7970, Value((num(get(get(K2_12599, NM(268), SITE(5003)), NM(174), SITE(5004))) / 24.0))); })), 365.0); Value leaf4_12611 = ({ const Value t7975 = ({ const Value t7972 = ({ const Value t7971[] = {Value(doy_12610)}; call(G.VINES_1201, undefined, t7971, uint32_t(1)); }); ({ const Value t7973[] = {Value(double(i32((num(({ const Value t7974[] = {Value(1.0)}; call(r4_12609, undefined, t7974, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t7972, undefined, t7973, uint32_t(1)); }); }); ({ const Value t7976[] = {Value(function(w553, "", 2, {}, 2))}; invoke(t7975, NM(16), SITE(5005), t7976, uint32_t(1)); }); }); double n3_12612 = (14.0 + double(i32((num(({ const Value t7977[] = {Value(2.0)}; call(r4_12609, undefined, t7977, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_12613 = ((doy_12610 < 118.0) || (doy_12610 > 322.0)); bool pick7_12614 = ((((doy_12610 > 262.0) && (doy_12610 < 296.0)) && less(get(get(K2_12599, NM(207), SITE(5006)), NM(630), SITE(5007)), Value((-0.5)), 1)) && less(get(get(K2_12599, NM(501), SITE(5008)), NM(489), SITE(5009)), Value(0.2), 0));
for (Walk t7978(listed({Value(3.0), Value(0.0)})); t7978.next();) { Value d_12617 = t7978.now();
{

(void)({ const Value t7979 = c2_12602; invoke(t7979, NM(119), SITE(5010), nullptr, uint32_t(0)); });
{ double e_12624 = 0.0;
for (; (e_12624 <= n3_12612); (e_12624 = (e_12624 + 1.0))) {
{
double a2_12625 = ((e_12624 - (n3_12612 / 2.0)) * 1.9);
(void)({ const Value t7981 = c2_12602; ({ const Value t7982[] = {f555(a2_12625, T6_12601, X_12607), Value(f554(a2_12625, T6_12601, X_12607, d_12617, m3_12606))}; invoke(t7981, NM(326), SITE(5011), t7982, uint32_t(2)); }); });
(void)({ const Value t7983 = c2_12602; ({ const Value t7984[] = {f555(a2_12625, T6_12601, X_12607), Value(({ double t7985 = f554(a2_12625, T6_12601, X_12607, d_12617, m3_12606); (t7985 - (1.9 * num(m3_12606))); }))}; invoke(t7983, NM(276), SITE(5012), t7984, uint32_t(2)); }); });
}
} }
(void)({ const Value t7988 = ({ const Value t7986 = T6_12601; ({ const Value t7987[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t7986, NM(204), SITE(5013), t7987, uint32_t(1)); }); }); set(c2_12602, NM(289), t7988, SITE(5014)); t7988; });
(void)({ const double t7989 = Jmax(0.8, (0.09 * num(m3_12606))); set(c2_12602, NM(290), Value(t7989), SITE(5015)); t7989; });
(void)({ const Value t7990 = c2_12602; invoke(t7990, NM(291), SITE(5016), nullptr, uint32_t(0)); });
(void)({ const Value t7991 = c2_12602; invoke(t7991, NM(119), SITE(5017), nullptr, uint32_t(0)); });
{ double e_12626 = 0.0;
for (; (e_12626 < (n3_12612 * 2.0)); (e_12626 = (e_12626 + 1.0))) {
{
double a2_12627 = ((((e_12626 / 2.0) - (n3_12612 / 2.0)) + 0.25) * 1.9); double u_12628 = (0.16 * (num(({ const Value t7993[] = {Value(e_12626), get(q2_12600, NM(495), SITE(5018)), d_12617}; call(G.hash_268, undefined, t7993, uint32_t(3)); })) - 0.5));
(void)({ const Value t7994 = c2_12602; ({ const Value t7995[] = {f555(a2_12627, T6_12601, X_12607), Value(f554(a2_12627, T6_12601, X_12607, d_12617, m3_12606))}; invoke(t7994, NM(326), SITE(5019), t7995, uint32_t(2)); }); });
(void)({ const Value t7996 = c2_12602; ({ const Value t7997[] = {f555((a2_12627 + (u_12628 * 2.0)), T6_12601, X_12607), Value(({ double t7998 = f554(a2_12627, T6_12601, X_12607, d_12617, m3_12606); (t7998 - (0.4 * num(m3_12606))); })), f555((a2_12627 + u_12628), T6_12601, X_12607), Value(({ double t7999 = f554(a2_12627, T6_12601, X_12607, d_12617, m3_12606); (t7999 - (0.85 * num(m3_12606))); }))}; invoke(t7996, NM(327), SITE(5020), t7997, uint32_t(4)); }); });
}
} }
(void)({ const Value t8002 = ({ const Value t8000 = T6_12601; ({ const Value t8001[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t8000, NM(204), SITE(5021), t8001, uint32_t(1)); }); }); set(c2_12602, NM(289), t8002, SITE(5022)); t8002; });
(void)({ const double t8003 = Jmax(0.7, (0.06 * num(m3_12606))); set(c2_12602, NM(290), Value(t8003), SITE(5023)); t8003; });
(void)({ const Value t8004 = c2_12602; invoke(t8004, NM(291), SITE(5024), nullptr, uint32_t(0)); });
(void)({ const Value t8005 = c2_12602; invoke(t8005, NM(119), SITE(5025), nullptr, uint32_t(0)); });
double a0_12620 = (((-n3_12612) / 2.0) * 1.9); double a1_12621 = ((n3_12612 / 2.0) * 1.9);
if (bare6_12613) {
{
{ double a2_12629 = a0_12620;
for (; (a2_12629 < a1_12621); (void)(a2_12629 = (a2_12629 + 0.63))) {
{
(void)({ const Value t8007 = c2_12602; ({ const Value t8008[] = {f555(a2_12629, T6_12601, X_12607), Value(({ double t8009 = f554(a2_12629, T6_12601, X_12607, d_12617, m3_12606); (t8009 - (0.8 * num(m3_12606))); }))}; invoke(t8007, NM(326), SITE(5026), t8008, uint32_t(2)); }); });
(void)({ const Value t8010 = c2_12602; ({ const Value t8011[] = {({ Value t8012 = f555(a2_12629, T6_12601, X_12607); add(t8012, Value((0.2 * num(m3_12606)))); }), Value(({ double t8013 = f554(a2_12629, T6_12601, X_12607, d_12617, m3_12606); (t8013 - (1.3 * num(m3_12606))); })), ({ Value t8015 = f555(a2_12629, T6_12601, X_12607); add(t8015, Value(((num(({ const Value t8014[] = {Value(double(i32((a2_12629 * 9.0)) | i32(0.0))), d_12617}; call(G.hash_268, undefined, t8014, uint32_t(2)); })) - 0.3) * num(m3_12606)))); }), Value(({ double t8016 = f554(a2_12629, T6_12601, X_12607, d_12617, m3_12606); (t8016 - (1.75 * num(m3_12606))); }))}; invoke(t8010, NM(327), SITE(5027), t8011, uint32_t(4)); }); });
}
} }
(void)({ const Value t8019 = ({ const Value t8017 = T6_12601; ({ const Value t8018[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t8017, NM(204), SITE(5028), t8018, uint32_t(1)); }); }); set(c2_12602, NM(289), t8019, SITE(5029)); t8019; });
(void)({ const double t8020 = 0.8; set(c2_12602, NM(290), Value(t8020), SITE(5030)); t8020; });
(void)({ const Value t8021 = c2_12602; invoke(t8021, NM(291), SITE(5031), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_12630 = 0.0;
for (; (e_12630 < n3_12612); (e_12630 = (e_12630 + 1.0))) {
{
double s2_12631 = ({ double t8024 = ({ double t8023 = (num(get(q2_12600, NM(495), SITE(5032))) * 40.0); (t8023 + e_12630); }); (t8024 + (num(d_12617) * 7.0)); }); double a2_12632 = ({ double t8026 = (((e_12630 - (n3_12612 / 2.0)) + 0.5) * 1.9); (t8026 + (0.3 * (num(({ const Value t8025[] = {Value(s2_12631), Value(1.0)}; call(G.hash_268, undefined, t8025, uint32_t(2)); })) - 0.5))); }); double w_12633 = (1.12 + (0.3 * num(({ const Value t8027[] = {Value(s2_12631), Value(2.0)}; call(G.hash_268, undefined, t8027, uint32_t(2)); })))); Value X0_12634 = f555(a2_12632, T6_12601, X_12607); double Y0_12635 = f554(a2_12632, T6_12601, X_12607, d_12617, m3_12606); double up6_12636 = (1.65 + (0.35 * num(({ const Value t8028[] = {Value(s2_12631), Value(3.0)}; call(G.hash_268, undefined, t8028, uint32_t(2)); })))); double lo_12637 = (0.42 + (0.2 * num(({ const Value t8029[] = {Value(s2_12631), Value(4.0)}; call(G.hash_268, undefined, t8029, uint32_t(2)); }))));
{ double v_12638 = 0.0;
for (; (v_12638 <= 11.0); (v_12638 = (v_12638 + 1.0))) {
{
double u_12639 = ({ double t8031 = (v_12638 / 11.0); (t8031 * G.TAU11_1188); }); double r5_12640 = (0.88 + (0.26 * num(({ const Value t8032[] = {Value(s2_12631), Value(Jmod(v_12638, 11.0)), Value(5.0)}; call(G.hash_268, undefined, t8032, uint32_t(3)); }))));
(void)({ const Value t8033 = c2_12602; const Value t8034 = element(t8033, (truthy(v_12638) ? TX(257) : TX(258))); ({ const Value t8035[] = {add(X0_12634, Value((((std::cos(u_12639) * w_12633) * r5_12640) * num(m3_12606)))), Value((Y0_12635 - ((((up6_12636 + lo_12637) / 2.0) + (((std::sin(u_12639) * (up6_12636 - lo_12637)) / 2.0) * r5_12640)) * num(m3_12606))))}; call(t8034, t8033, t8035, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t8046 = ({ const Value t8036[] = {({ const Value t8037[] = {({ const Value t8038 = K2_12599; ({ const Value t8039[] = {z_12608, ({ const Value t8040 = K2_12599; ({ const Value t8041[] = {({ const Value t8042 = L5_12603; ({ const Value t8043[] = {({ const Value t8044 = leaf4_12611; ({ const Value t8045[] = {Value(function(w556, "", 1, {d_12617}, 2))}; invoke(t8044, NM(16), SITE(5033), t8045, uint32_t(1)); }); })}; invoke(t8042, NM(193), SITE(5034), t8043, uint32_t(1)); }); })}; invoke(t8040, NM(584), SITE(5035), t8041, uint32_t(1)); }); })}; invoke(t8038, NM(372), SITE(5036), t8039, uint32_t(2)); }); }), get(L5_12603, NM(104), SITE(5037)), Value((0.35 * num(get(L5_12603, NM(65), SITE(5038)))))}; call(mixc18_12605, undefined, t8037, uint32_t(3)); })}; call(css12_12604, undefined, t8036, uint32_t(1)); }); set(c2_12602, NM(27), t8046, SITE(5039)); t8046; });
(void)({ const Value t8047 = c2_12602; invoke(t8047, NM(204), SITE(5040), nullptr, uint32_t(0)); });
if (!truthy(d_12617)) {
for (Walk t8048(listed({listed({G.BLACK5_1191, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t8048.next();) { const Value t8049 = listOf(t8048.now()); Value w__12642 = element(t8049, 0.0); Value k_12643 = element(t8049, 1.0);
{
(void)({ const Value t8050 = c2_12602; invoke(t8050, NM(119), SITE(5041), nullptr, uint32_t(0)); });
{ double e_12644 = 0.0;
for (; (e_12644 < (n3_12612 * 4.0)); (e_12644 = (e_12644 + 1.0))) {
{
double a2_12645 = ({ double t8053 = (((e_12644 / 4.0) - (n3_12612 / 2.0)) * 1.9); (t8053 + (0.3 * num(({ const Value t8052[] = {get(q2_12600, NM(495), SITE(5042)), Value(e_12644), Value((num(k_12643) * 90.0))}; call(G.hash_268, undefined, t8052, uint32_t(3)); })))); }); double b_12646 = ({ double t8055 = (equal(w__12642, G.BLACK5_1191) ? 0.55 : 0.95); (t8055 + (0.8 * num(({ const Value t8054[] = {get(q2_12600, NM(495), SITE(5043)), Value(e_12644), Value((8.0 + (num(k_12643) * 10.0)))}; call(G.hash_268, undefined, t8054, uint32_t(3)); })))); }); double s2_12647 = ((0.12 + (0.1 * num(({ const Value t8056[] = {Value(e_12644), get(q2_12600, NM(495), SITE(5044))}; call(G.hash_268, undefined, t8056, uint32_t(2)); })))) * num(m3_12606));
(void)({ const Value t8057 = c2_12602; ({ const Value t8058[] = {Value((num(f555(a2_12645, T6_12601, X_12607)) - s2_12647)), Value(({ double t8059 = f554(a2_12645, T6_12601, X_12607, d_12617, m3_12606); (t8059 - (b_12646 * num(m3_12606))); }))}; invoke(t8057, NM(326), SITE(5045), t8058, uint32_t(2)); }); });
(void)({ const Value t8060 = c2_12602; ({ const Value t8061[] = {f555(a2_12645, T6_12601, X_12607), Value((({ double t8062 = f554(a2_12645, T6_12601, X_12607, d_12617, m3_12606); (t8062 - (b_12646 * num(m3_12606))); }) - (s2_12647 * 1.2))), add(f555(a2_12645, T6_12601, X_12607), Value(s2_12647)), Value((({ double t8063 = f554(a2_12645, T6_12601, X_12607, d_12617, m3_12606); (t8063 - (b_12646 * num(m3_12606))); }) + (s2_12647 * 0.1)))}; invoke(t8060, NM(327), SITE(5046), t8061, uint32_t(4)); }); });
}
} }
(void)({ const Value t8070 = ({ const Value t8064[] = {({ const Value t8065[] = {({ const Value t8066 = K2_12599; ({ const Value t8067[] = {z_12608, ({ const Value t8068 = L5_12603; ({ const Value t8069[] = {leaf4_12611}; invoke(t8068, NM(193), SITE(5047), t8069, uint32_t(1)); }); })}; invoke(t8066, NM(372), SITE(5048), t8067, uint32_t(2)); }); }), w__12642, Value(0.5)}; call(mixc18_12605, undefined, t8065, uint32_t(3)); }), Value((num(k_12643) * 1.6))}; call(css12_12604, undefined, t8064, uint32_t(2)); }); set(c2_12602, NM(289), t8070, SITE(5049)); t8070; });
(void)({ const double t8071 = Jmax(0.8, (0.05 * num(m3_12606))); set(c2_12602, NM(290), Value(t8071), SITE(5050)); t8071; });
(void)({ const Value t8072 = c2_12602; invoke(t8072, NM(291), SITE(5051), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t8073 = d_12617; !truthy(t8073) ? t8073 : Value(pick7_12614); }))) {
{ double e_12648 = 0.0;
for (; (e_12648 < 3.0); (e_12648 = (e_12648 + 1.0))) {
(void)({ const Value t8075 = K2_12599; ({ const Value t8076[] = {Value(({ double t8079 = ({ double t8077 = (num(X_12607) - 8.0); (t8077 + (e_12648 * 6.5)); }); (t8079 + (num(({ const Value t8078[] = {Value((4.0 + e_12648))}; call(r4_12609, undefined, t8078, uint32_t(1)); })) * 2.0)); })), z_12608, ({ Obj* t8080 = object(4); copyInto(t8080, ({ const Value t8081 = K2_12599; ({ const Value t8082[] = {Value(({ double t8083 = (num(get(q2_12600, NM(495), SITE(5052))) * 5.0); (t8083 + e_12648); }))}; invoke(t8081, NM(631), SITE(5053), t8082, uint32_t(1)); }); })); t8080->put(NM(361), TX(500)); t8080->put(NM(370), Value((truthy(double(i32(e_12648) & i32(1.0))) ? 1.0 : (-1.0)))); t8080->put(NM(84), ((e_12648 == 1.0) ? TX(511) : ({ 0.0; undefined; }))); Value{t8080}; })}; invoke(t8075, NM(505), SITE(5054), t8076, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// q2 42679
Value f587(Value l_12862, Value f3_12863, Value s2_12864, Value c2_12829, Value x_12825, Value m3_12827, Value y_12826) { if (missing(s2_12864)) s2_12864 = Value(true); 
(void)({ const Value t8642 = c2_12829; invoke(t8642, NM(119), SITE(5389), nullptr, uint32_t(0)); });
(void)({ const Value t8643 = l_12862; ({ const Value t8644[] = {Value(function(w588, "", 2, {c2_12829, x_12825, m3_12827, y_12826}, 2))}; invoke(t8643, NM(21), SITE(5390), t8644, uint32_t(1)); }); });
(void)({ const Value t8645 = c2_12829; invoke(t8645, NM(277), SITE(5391), nullptr, uint32_t(0)); });
(void)({ const Value t8646 = f3_12863; set(c2_12829, NM(27), t8646, SITE(5392)); t8646; });
(void)({ const Value t8647 = c2_12829; invoke(t8647, NM(204), SITE(5393), nullptr, uint32_t(0)); });
if (truthy(s2_12864)) {
(void)({ const Value t8648 = c2_12829; invoke(t8648, NM(291), SITE(5394), nullptr, uint32_t(0)); });
}
return undefined;
}
// r 46428
Value w633(const Call& c) { Globals& G = *now_; (void)c;   const Value o_13232 = c.fn->held_()[0];  Value n3_13264 = c[0]; 
return ({ const Value t9705[] = {get(o_13232, NM(492), SITE(6027)), n3_13264}; call(G.hash_268, undefined, t9705, uint32_t(2)); });
}
// placeName 48557
Value f745(Value r4_13894, Value type_13895, Box* NAMES14_13461) { 
return (truthy(({ Value t10747; t10747 = ({ const Value t10748 = get(NAMES14_13461->v, NM(760), SITE(6703)); if (t10748.none()) goto L10746; element(t10748, type_13895); }); L10746: t10747; })) ? ({ Value t10738 = add(({ const Value t10734 = r4_13894; ({ const Value t10735[] = {element(element(get(NAMES14_13461->v, NM(760), SITE(6693)), type_13895), 0.0)}; invoke(t10734, NM(267), SITE(6694), t10735, uint32_t(1)); }); }), TX(67)); add(t10738, ({ const Value t10736 = r4_13894; ({ const Value t10737[] = {element(element(get(NAMES14_13461->v, NM(760), SITE(6695)), type_13895), 1.0)}; invoke(t10736, NM(267), SITE(6696), t10737, uint32_t(1)); }); })); }) : ({ Value t10745 = ({ const Value t10739 = r4_13894; ({ const Value t10740[] = {get(NAMES14_13461->v, NM(60), SITE(6697))}; invoke(t10739, NM(267), SITE(6698), t10740, uint32_t(1)); }); }); add(t10745, ({ const Value t10741 = r4_13894; ({ const Value t10742[] = {({ const Value t10744 = element(get(NAMES14_13461->v, NM(129), SITE(6699)), type_13895); truthy(t10744) ? t10744 : ({ Value t10743 = get(NAMES14_13461->v, NM(129), SITE(6700)); element(t10743, get(NAMES14_13461->v, NM(715), SITE(6701))); }); })}; invoke(t10741, NM(267), SITE(6702), t10742, uint32_t(1)); }); })); }));
}
// function 49174
Value w815(const Call& c) { (void)c;     Value p_14096 = c[0]; Value q2_14097 = c[1]; 
return Value(({ Value t11019 = get(p_14096, NM(103), SITE(6937)); (num(t11019) - num(get(q2_14097, NM(103), SITE(6938)))); }));
}
// shine2 50092
Value f860(Value c2_14494, Value x_14495, Value y_14496, double r4_14497, Value rgb12_14498) { 
Value g_14499 = ({ const Value t11708 = c2_14494; ({ const Value t11709[] = {x_14495, y_14496, Value(0.0), x_14495, y_14496, Value(r4_14497)}; invoke(t11708, NM(44), SITE(7418), t11709, uint32_t(6)); }); });
for (Walk t11710(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t11710.next();) { const Value t11711 = listOf(t11710.now()); Value q2_14500 = element(t11711, 0.0); Value a2_14501 = element(t11711, 1.0);
(void)({ const Value t11712 = g_14499; ({ const Value t11713[] = {q2_14500, glue({TX(218), rgb12_14498, TX(1), a2_14501, TX(22)})}; invoke(t11712, NM(45), SITE(7419), t11713, uint32_t(2)); }); });
}
(void)({ const Value t11714 = g_14499; set(c2_14494, NM(27), t11714, SITE(7420)); t11714; });
(void)({ const Value t11715 = c2_14494; ({ const Value t11716[] = {Value((num(x_14495) - r4_14497)), Value((num(y_14496) - r4_14497)), Value((2.0 * r4_14497)), Value((2.0 * r4_14497))}; invoke(t11715, NM(46), SITE(7421), t11716, uint32_t(4)); }); });
return undefined;
}
// mastsIn 56029
Value f930(Value w_15177, Value a2_15178, Value b_15179, Value list5_15180) { Globals& G = *now_; 
Value l_15181 = Value(array());
if (!truthy(({ const Value t13172[] = {get(w_15177, NM(104), SITE(8570))}; call(G.decks_1807, undefined, t13172, uint32_t(1)); }))) {
return l_15181;
}
{ double n3_15182 = std::ceil((num(a2_15178) / 20.0));
for (; less(Value((n3_15182 * 20.0)), b_15179, 0); (n3_15182 = (n3_15182 + 1.0))) {
{
double s2_15183 = (n3_15182 * 20.0); double side8_15184 = (truthy(Jmod(n3_15182, 2.0)) ? 1.0 : (-1.0));
if (truthy(({ const Value t13174[] = {w_15177, Value(s2_15183), list5_15180, Value(side8_15184)}; call(G.deckOn_1809, undefined, t13174, uint32_t(4)); }))) {
(void)({ const Value t13175 = l_15181; ({ const Value t13176[] = {made(SHAPE(159), {Value(s2_15183), Value(side8_15184), ({ const Value t13177[] = {w_15177, Value(s2_15183)}; call(G.whiteAt_1810, undefined, t13177, uint32_t(2)); })})}; invoke(t13175, NM(2), SITE(8571), t13176, uint32_t(1)); }); });
}
}
} }
return l_15181;
}
// bubble 57077
Value w960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_15314 = c[0]; const Value t13560 = listOf(c[1]); Value X_15315 = element(t13560, 0.0); Value Y_15316 = element(t13560, 1.0); Value R6_15317 = c[2]; Value col_15318 = c[3]; Value n3_15319 = c[4]; Value dark5_15320 = c[5]; 
const Value t13561 = K2_15314; needObject(t13561); Value c2_15321 = get(t13561, NM(186), SITE(8840)); Value w_15322 = get(t13561, NM(4), SITE(8841)); bool big4_15323 = less(w_15322, Value(0.11), 0);
(void)({ const Value t13562 = c2_15321; invoke(t13562, NM(119), SITE(8842), nullptr, uint32_t(0)); });
(void)({ const Value t13563 = c2_15321; ({ const Value t13564[] = {Value((num(X_15315) - (num(R6_15317) * 0.62))), Value((num(Y_15316) - (num(R6_15317) * 0.86)))}; invoke(t13563, NM(326), SITE(8843), t13564, uint32_t(2)); }); });
(void)({ const Value t13565 = c2_15321; ({ const Value t13566[] = {add(X_15315, Value((num(R6_15317) * 0.56))), Value((num(Y_15316) - (num(R6_15317) * 0.9)))}; invoke(t13565, NM(276), SITE(8844), t13566, uint32_t(2)); }); });
(void)({ const Value t13567 = col_15318; set(c2_15321, NM(289), t13567, SITE(8845)); t13567; });
(void)({ const Value t13569 = ({ const Value t13568[] = {Value(0.05), Value((1.1 * num(w_15322)))}; call(G.max3_1845, undefined, t13568, uint32_t(2)); }); set(c2_15321, NM(290), t13569, SITE(8846)); t13569; });
(void)({ const Value t13570 = c2_15321; invoke(t13570, NM(291), SITE(8847), nullptr, uint32_t(0)); });
(void)({ const Value t13571 = c2_15321; invoke(t13571, NM(119), SITE(8848), nullptr, uint32_t(0)); });
(void)({ const Value t13572 = c2_15321; ({ const Value t13573[] = {X_15315, Y_15316, R6_15317, Value(0.0), Value(G.TAU16_1841)}; invoke(t13572, NM(275), SITE(8849), t13573, uint32_t(5)); }); });
(void)({ const Value t13576 = (truthy(dark5_15320) ? TX(781) : glue({TX(218), Value(double(i32((178.0 + (77.0 * num(n3_15319)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_15319)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_15319)))) | i32(0.0))), TX(1), ({ const Value t13574 = Value((0.15 + (0.16 * num(n3_15319)))); ({ const Value t13575[] = {Value(3.0)}; invoke(t13574, NM(437), SITE(8850), t13575, uint32_t(1)); }); }), TX(22)})); set(c2_15321, NM(27), t13576, SITE(8851)); t13576; });
(void)({ const Value t13577 = c2_15321; invoke(t13577, NM(204), SITE(8852), nullptr, uint32_t(0)); });
(void)({ const Value t13578 = TX(782); set(c2_15321, NM(289), t13578, SITE(8853)); t13578; });
(void)({ const Value t13580 = ({ const Value t13579[] = {Value(0.011), Value((0.8 * num(w_15322)))}; call(G.max3_1845, undefined, t13579, uint32_t(2)); }); set(c2_15321, NM(290), t13580, SITE(8854)); t13580; });
(void)({ const Value t13581 = c2_15321; invoke(t13581, NM(291), SITE(8855), nullptr, uint32_t(0)); });
if (big4_15323) {
{
(void)({ const Value t13582 = c2_15321; invoke(t13582, NM(119), SITE(8856), nullptr, uint32_t(0)); });
(void)({ const Value t13583 = c2_15321; ({ const Value t13584[] = {X_15315, Y_15316, Value((num(R6_15317) * 0.8)), Value(1.75), Value(2.65)}; invoke(t13583, NM(275), SITE(8857), t13584, uint32_t(5)); }); });
(void)({ const Value t13585 = TX(783); set(c2_15321, NM(289), t13585, SITE(8858)); t13585; });
(void)({ const Value t13587 = ({ const Value t13586[] = {Value(0.018), Value((0.9 * num(w_15322)))}; call(G.max3_1845, undefined, t13586, uint32_t(2)); }); set(c2_15321, NM(290), t13587, SITE(8859)); t13587; });
(void)({ const Value t13588 = c2_15321; invoke(t13588, NM(291), SITE(8860), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cash 57503
Value w1005(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
(void)({ double t14048 = (num(x_15361) - 0.02); f963(Value(t14048), y_15362, 0.13, 0.06, ({ const Value t14047[] = {TX(836)}; call(tint4_15353, undefined, t14047, uint32_t(1)); }), undefined, area6_15356); });
return undefined;
}
// function 58499
Value w1093(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15465 = c.fn->held_()[0]; Box* c2_15442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15448 = c.fn->held_()[2]; const bool fine2_15457 = truthy(c.fn->held_()[3]); const Value suit2_15462 = c.fn->held_()[4]; const Value pat_15466 = c.fn->held_()[5]; const Value other2_15467 = c.fn->held_()[6]; const Value id_15454 = c.fn->held_()[7]; const Value o_15447 = c.fn->held_()[8]; const double drop4_15489 = num(c.fn->held_()[9]); const bool close3_15459 = truthy(c.fn->held_()[10]); const double m3_15451 = num(c.fn->held_()[11]);   
(void)({ const Value t15261 = base11_15465; set(c2_15442->v, NM(27), t15261, SITE(9714)); t15261; });
(void)({ const Value t15262 = c2_15442->v; ({ const Value t15263[] = {get(q2_15448, NM(365), SITE(9715))}; invoke(t15262, NM(204), SITE(9716), t15263, uint32_t(1)); }); });
if (truthy(get(q2_15448, NM(89), SITE(9717)))) {
{
(void)f1085(q2_15448, c2_15442);
(void)({ const Value t15264 = c2_15442->v; invoke(t15264, NM(204), SITE(9718), nullptr, uint32_t(0)); });
}
}
if ((fine2_15457 && !truthy(suit2_15462))) {
{
Value l_15713 = element(G.PAT_1906, pat_15466);
if (truthy(({ const Value t15266 = ({ const Value t15265 = l_15713; truthy(t15265) ? t15265 : get(q2_15448, NM(1021), SITE(9719)); }); truthy(t15266) ? t15266 : get(q2_15448, NM(1022), SITE(9720)); }))) {
{
(void)({ const Value t15267 = c2_15442->v; invoke(t15267, NM(35), SITE(9721), nullptr, uint32_t(0)); });
(void)({ const Value t15268 = c2_15442->v; ({ const Value t15269[] = {get(q2_15448, NM(365), SITE(9722))}; invoke(t15268, NM(121), SITE(9723), t15269, uint32_t(1)); }); });
if (truthy(l_15713)) {
{
(void)({ Value t15272 = c2_15442->v; ({ const Value t15271 = ((equal(pat_15466, TX(948)) || equal(pat_15466, TX(949))) ? ({ const Value t15270[] = {base11_15465, other2_15467, Value(0.8)}; call(G.blend3_1878, undefined, t15270, uint32_t(3)); }) : other2_15467); set(t15272, NM(27), t15271, SITE(9724)); t15271; }); });
if (truthy(get(q2_15448, NM(987), SITE(9725)))) {
(void)({ Value t15276 = c2_15442->v; ({ const Value t15275 = ({ const Value t15273[] = {({ const Value t15274[] = {base11_15465, TX(950), Value(0.3)}; call(G.blend3_1878, undefined, t15274, uint32_t(3)); }), other2_15467, Value(0.12)}; call(G.blend3_1878, undefined, t15273, uint32_t(3)); }); set(t15276, NM(27), t15275, SITE(9726)); t15275; }); });
}
(void)({ const Value t15277 = c2_15442->v; ({ const Value t15278[] = {element(l_15713, ({ const Value t15279[] = {Value(({ Value t15281 = ({ const Value t15280[] = {id_15454, Value(43.0)}; call(G.hash_268, undefined, t15280, uint32_t(2)); }); (num(t15281) * num(lengthOf(l_15713, SITE(9727)))); }))}; call(G.floor2_1872, undefined, t15279, uint32_t(1)); }))}; invoke(t15277, NM(204), SITE(9728), t15278, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15448, NM(1022), SITE(9729)))) {
{
(void)({ const Value t15282 = TX(951); set(c2_15442->v, NM(27), t15282, SITE(9730)); t15282; });
(void)({ const Value t15283 = c2_15442->v; ({ const Value t15284[] = {element(get(G.PAT_1906, NM(1022), SITE(9731)), 0.0)}; invoke(t15283, NM(204), SITE(9732), t15284, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15448, NM(1021), SITE(9733)))) {
{
(void)({ const Value t15285 = c2_15442->v; invoke(t15285, NM(119), SITE(9734), nullptr, uint32_t(0)); });
(void)({ const Value t15286 = c2_15442->v; ({ const Value t15287[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1863)}; invoke(t15286, NM(324), SITE(9735), t15287, uint32_t(7)); }); });
(void)({ Value t15292 = c2_15442->v; ({ const Value t15291 = (truthy(get(o_15447, NM(168), SITE(9739))) ? ({ const Value t15288 = o_15447; ({ const Value t15289[] = {get(q2_15448, NM(1021), SITE(9736))}; invoke(t15288, NM(168), SITE(9737), t15289, uint32_t(1)); }); }) : ({ const Value t15290[] = {base11_15465, get(q2_15448, NM(1021), SITE(9738)), Value(0.8)}; call(G.blend3_1878, undefined, t15290, uint32_t(3)); })); set(t15292, NM(27), t15291, SITE(9740)); t15291; }); });
(void)({ const Value t15293 = c2_15442->v; invoke(t15293, NM(204), SITE(9741), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15294 = c2_15442->v; invoke(t15294, NM(40), SITE(9742), nullptr, uint32_t(0)); });
}
}
}
}
if (fine2_15457) {
{
Value G23_15714 = ({ const Value t15295 = c2_15442->v; ({ const Value t15296[] = {Value(0.0), Value((1.05 - drop4_15489)), Value(0.0), Value(0.12)}; invoke(t15295, NM(301), SITE(9743), t15296, uint32_t(4)); }); });
(void)({ const Value t15297 = G23_15714; ({ const Value t15298[] = {Value(0.0), TX(952)}; invoke(t15297, NM(45), SITE(9744), t15298, uint32_t(2)); }); });
(void)({ const Value t15299 = G23_15714; ({ const Value t15300[] = {Value(0.3), TX(953)}; invoke(t15299, NM(45), SITE(9745), t15300, uint32_t(2)); }); });
(void)({ const Value t15301 = G23_15714; ({ const Value t15302[] = {Value(0.42), TX(917)}; invoke(t15301, NM(45), SITE(9746), t15302, uint32_t(2)); }); });
(void)({ const Value t15303 = G23_15714; ({ const Value t15304[] = {Value(1.0), TX(954)}; invoke(t15303, NM(45), SITE(9747), t15304, uint32_t(2)); }); });
(void)({ const Value t15305 = G23_15714; set(c2_15442->v, NM(27), t15305, SITE(9748)); t15305; });
(void)({ const Value t15306 = c2_15442->v; ({ const Value t15307[] = {get(q2_15448, NM(365), SITE(9749))}; invoke(t15306, NM(204), SITE(9750), t15307, uint32_t(1)); }); });
}
}
if (close3_15459) {
{
(void)({ const Value t15308 = TX(955); set(c2_15442->v, NM(289), t15308, SITE(9751)); t15308; });
(void)({ Value t15311 = c2_15442->v; ({ const Value t15310 = ({ const Value t15309[] = {Value(0.011), Value((0.7 / m3_15451))}; call(G.max4_1867, undefined, t15309, uint32_t(2)); }); set(t15311, NM(290), t15310, SITE(9752)); t15310; }); });
(void)({ const Value t15312 = c2_15442->v; invoke(t15312, NM(119), SITE(9753), nullptr, uint32_t(0)); });
(void)({ const Value t15313 = c2_15442->v; ({ const Value t15314[] = {add(element(get(q2_15448, NM(246), SITE(9754)), 0.0), Value(0.2)), Value((num(element(get(q2_15448, NM(246), SITE(9755)), 1.0)) - 0.14))}; invoke(t15313, NM(326), SITE(9756), t15314, uint32_t(2)); }); });
(void)({ const Value t15315 = c2_15442->v; ({ const Value t15316[] = {add(element(get(q2_15448, NM(246), SITE(9757)), 0.0), Value(0.2)), add(element(get(q2_15448, NM(246), SITE(9758)), 1.0), Value(0.06)), add(element(get(q2_15448, NM(246), SITE(9759)), 0.0), Value(0.08)), add(element(get(q2_15448, NM(246), SITE(9760)), 1.0), Value(0.12))}; invoke(t15315, NM(327), SITE(9761), t15316, uint32_t(4)); }); });
(void)({ const Value t15317 = c2_15442->v; ({ const Value t15318[] = {Value((num(element(get(q2_15448, NM(249), SITE(9762)), 0.0)) - 0.13)), add(element(get(q2_15448, NM(249), SITE(9763)), 1.0), Value(0.06))}; invoke(t15317, NM(326), SITE(9764), t15318, uint32_t(2)); }); });
(void)({ const Value t15319 = c2_15442->v; ({ const Value t15320[] = {Value((num(element(get(q2_15448, NM(249), SITE(9765)), 0.0)) - 0.1)), add(element(get(q2_15448, NM(249), SITE(9766)), 1.0), Value(0.24)), add(element(get(q2_15448, NM(249), SITE(9767)), 0.0), Value(0.02)), add(element(get(q2_15448, NM(249), SITE(9768)), 1.0), Value(0.34))}; invoke(t15319, NM(327), SITE(9769), t15320, uint32_t(4)); }); });
if (!truthy(get(q2_15448, NM(1003), SITE(9770)))) {
{
(void)({ const Value t15321 = c2_15442->v; ({ const Value t15322[] = {Value((num(element(get(q2_15448, NM(249), SITE(9771)), 0.0)) - 0.16)), Value((num(element(get(q2_15448, NM(249), SITE(9772)), 1.0)) - 0.06))}; invoke(t15321, NM(326), SITE(9773), t15322, uint32_t(2)); }); });
(void)({ const Value t15323 = c2_15442->v; ({ const Value t15324[] = {Value(0.0), Value((num(element(get(q2_15448, NM(249), SITE(9774)), 1.0)) - 0.06)), add(element(get(q2_15448, NM(246), SITE(9775)), 0.0), Value(0.26)), add(element(get(q2_15448, NM(249), SITE(9776)), 1.0), Value(0.04))}; invoke(t15323, NM(327), SITE(9777), t15324, uint32_t(4)); }); });
}
}
(void)({ const Value t15325 = c2_15442->v; invoke(t15325, NM(291), SITE(9778), nullptr, uint32_t(0)); });
if (truthy(get(q2_15448, NM(1003), SITE(9779)))) {
{
(void)({ const Value t15326 = c2_15442->v; invoke(t15326, NM(119), SITE(9780), nullptr, uint32_t(0)); });
{ double i_15715 = 0.0;
for (; (i_15715 < 26.0); (i_15715 = (i_15715 + 1.0))) {
{
double X_15716 = ((-0.56) + (1.08 * num(({ const Value t15328[] = {Value(9.0), Value(i_15715)}; call(G.hash_268, undefined, t15328, uint32_t(2)); })))); double Y_15717 = (0.5 + (0.5 * num(({ const Value t15329[] = {Value(11.0), Value(i_15715)}; call(G.hash_268, undefined, t15329, uint32_t(2)); })))); double r4_15718 = 0.034;
(void)({ const Value t15330 = c2_15442->v; ({ const Value t15331[] = {Value((X_15716 - r4_15718)), Value(Y_15717)}; invoke(t15330, NM(326), SITE(9781), t15331, uint32_t(2)); }); });
(void)({ const Value t15332 = c2_15442->v; ({ const Value t15333[] = {Value(X_15716), Value((Y_15717 - (r4_15718 * 1.3))), Value((X_15716 + r4_15718)), Value(Y_15717)}; invoke(t15332, NM(327), SITE(9782), t15333, uint32_t(4)); }); });
}
} }
(void)({ const Value t15334 = c2_15442->v; invoke(t15334, NM(291), SITE(9783), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15448, NM(1023), SITE(9784)))) {
{
(void)({ const Value t15335 = c2_15442->v; invoke(t15335, NM(119), SITE(9785), nullptr, uint32_t(0)); });
{ double i_15719 = 0.0;
for (; (i_15719 < 16.0); (i_15719 = (i_15719 + 1.0))) {
{
double X_15720 = ((-0.75) + (i_15719 * 0.085));
(void)({ const Value t15337 = c2_15442->v; ({ const Value t15338[] = {Value(X_15720), Value((1.0 + (0.02 * num(({ const Value t15339[] = {Value(i_15719), Value(3.0)}; call(G.hash_268, undefined, t15339, uint32_t(2)); })))))}; invoke(t15337, NM(326), SITE(9786), t15338, uint32_t(2)); }); });
(void)({ const Value t15340 = c2_15442->v; ({ const Value t15341[] = {Value((X_15720 - 0.05)), Value((1.06 + ({ double t15343 = (less(get(q2_15448, NM(1023), SITE(9787)), Value(1.0), 1) ? 0.07 : 0.0); (t15343 * num(({ const Value t15342[] = {Value(i_15719), Value(4.0)}; call(G.hash_268, undefined, t15342, uint32_t(2)); }))); })))}; invoke(t15340, NM(276), SITE(9788), t15341, uint32_t(2)); }); });
}
} }
(void)({ const Value t15344 = c2_15442->v; invoke(t15344, NM(291), SITE(9789), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// drumPump 62631
Value f1236(Value K2_16886, Value B14_16887, Value T6_16888, double x_16889, double n3_16890, Value filling_16891) { 
Value P15_16892 = get(T6_16888, NM(876), SITE(12087));
(void)({ const Value t19094 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t19095[] = {Value(function(w1237, "", 2, {P15_16892, filling_16891, K2_16886, Value(n3_16890), B14_16887, Value(x_16889)}, 2))}; invoke(t19094, NM(21), SITE(12088), t19095, uint32_t(1)); }); });
return undefined;
}
// function 63757
Value w1335(const Call& c) { (void)c;     Value v_17397 = c[0]; 
return Value((num(v_17397) * 0.75));
}
// function 64333
Value w1399(const Call& c) { (void)c;     Value q2_17559 = c[0]; 
return get(q2_17559, NM(1077), SITE(13323));
}
// function 64526
Value w1427(const Call& c) { (void)c;     Value S44_17614 = c[0]; 
return ({ Obj* t21523 = object(5); copyInto(t21523, ({ const Value t21524 = S44_17614; ({ const Value t21525[] = {TX(1165)}; invoke(t21524, NM(425), SITE(13596), t21525, uint32_t(1)); }); })); t21523->put(NM(462), Value(1.0)); t21523->put(NM(466), Value(1.0)); t21523->put(NM(282), Value((truthy(({ const Value t21526 = S44_17614; ({ const Value t21527[] = {Value(0.5)}; invoke(t21526, NM(124), SITE(13597), t21527, uint32_t(1)); }); })) ? 1.0 : 0.0))); t21523->put(NM(283), TX(1456)); Value{t21523}; });
}
// function 64682
Value w1449(const Call& c) { (void)c;   const Value cloth4_17663 = c.fn->held_()[0];  Value S45_17666 = c[0]; 
return ({ Obj* t21848 = object(12); copyInto(t21848, ({ const Value t21849 = S45_17666; ({ const Value t21850[] = {TX(1119)}; invoke(t21849, NM(425), SITE(13838), t21850, uint32_t(1)); }); })); t21848->put(NM(460), cloth4_17663); t21848->put(NM(258), cloth4_17663); t21848->put(NM(151), Value(1.0)); t21848->put(NM(900), Value(1.0)); t21848->put(NM(297), Value(0.0)); t21848->put(NM(506), Value(0.0)); t21848->put(NM(507), Value(0.0)); t21848->put(NM(466), Value(0.0)); t21848->put(NM(462), Value(0.0)); t21848->put(NM(286), Value(0.0)); t21848->put(NM(273), TX(1481)); Value{t21848}; });
}
// function 64743
Value w1467(const Call& c) { (void)c;   const Value p_17697 = c.fn->held_()[0]; const Value d_17698 = c.fn->held_()[1];  Value a2_17699 = c[0]; 
return ({ const Value t21986 = a2_17699; ({ const Value t21987[] = {p_17697, Value(4.4), made(SHAPE(273), {d_17698})}; invoke(t21986, NM(1135), SITE(13929), t21987, uint32_t(3)); }); });
}
// function 64932
static Sleeper g1498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17764 = c[0]; 
Value s2_17765 = ({ const Value t22390 = S44_17764; ({ const Value t22391[] = {Value((-1.0)), Value(1.0)}; invoke(t22390, NM(1132), SITE(14225), t22391, uint32_t(2)); }); }); Value o_17766 = ({ const Value t22392 = S44_17764; ({ const Value t22393[] = {TX(1331), null, made(SHAPE(288), {(less(s2_17765, Value(0.0), 1) ? Value((num(element(get(S44_17764, NM(603), SITE(14226)), 0.0)) - 2.0)) : add(element(get(S44_17764, NM(603), SITE(14227)), 1.0), Value(2.0))), get(S44_17764, NM(493), SITE(14228))})}; invoke(t22392, NM(1134), SITE(14229), t22393, uint32_t(3)); }); });
(void)({ const Value t22394 = s2_17765; set(o_17766, NM(370), t22394, SITE(14230)); t22394; });
Value a2_17767 = ({ const Value t22395 = S44_17764; ({ const Value t22396[] = {TX(1131), (less(s2_17765, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t22395, NM(1133), SITE(14231), t22396, uint32_t(2)); }); });
(void)({ const Value t22397 = TX(88); set(a2_17767, NM(84), t22397, SITE(14232)); t22397; });
(void)(co_await Each{({ const Value t22398 = S44_17764; ({ const Value t22399[] = {({ const Value t22400 = o_17766; ({ const Value t22401[] = {Value((num(get(S44_17764, NM(7), SITE(14233))) - num(s2_17765))), get(S44_17764, NM(493), SITE(14234)), made(SHAPE(271), {Value(1.4)})}; invoke(t22400, NM(1131), SITE(14235), t22401, uint32_t(3)); }); }), ({ const Value t22402 = a2_17767; ({ const Value t22403[] = {({ Value t22404 = get(S44_17764, NM(7), SITE(14236)); add(t22404, Value((num(s2_17765) * 0.4))); }), get(S44_17764, NM(493), SITE(14237))}; invoke(t22402, NM(1131), SITE(14238), t22403, uint32_t(2)); }); })}; invoke(t22398, NM(292), SITE(14239), t22399, uint32_t(2)); }); })});
(void)({ const double t22405 = (-num(s2_17765)); set(a2_17767, NM(370), Value(t22405), SITE(14240)); t22405; });
(void)({ const double t22406 = 0.2; set(o_17766, NM(990), Value(t22406), SITE(14241)); t22406; });
(void)(co_await Each{({ const Value t22407 = a2_17767; ({ const Value t22408[] = {TX(498), Value(2.4)}; invoke(t22407, NM(1135), SITE(14242), t22408, uint32_t(2)); }); })});
(void)({ const Value t22409 = ({ 0.0; undefined; }); set(a2_17767, NM(84), t22409, SITE(14243)); t22409; });
(void)({ const Value t22410 = S44_17764; ({ const Value t22411[] = {TX(1440), Value((-14.0)), a2_17767}; invoke(t22410, NM(1117), SITE(14244), t22411, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22412 = a2_17767; ({ const Value t22413[] = {TX(1382), Value(1.6)}; invoke(t22412, NM(1135), SITE(14245), t22413, uint32_t(2)); }); })});
(void)({ const Value t22414 = S44_17764; ({ const Value t22415[] = {({ const Value t22416 = Value(function(w1499, "", 0, {o_17766, s2_17765, S44_17764}, 0)); call(t22416, undefined, nullptr, uint32_t(0)); })}; invoke(t22414, NM(453), SITE(14246), t22415, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22417 = a2_17767; ({ const Value t22418[] = {Value((-num(s2_17765))), made(SHAPE(282), {Value(true)})}; invoke(t22417, NM(143), SITE(14247), t22418, uint32_t(2)); }); })});
co_return undefined;
}
Value w1498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65086
Value w1526(const Call& c) { (void)c;   const Value S44_17821 = c.fn->held_()[0];   
return ({ const Value t22798 = S44_17821; ({ const Value t22799[] = {({ const Value t22800 = S44_17821; ({ const Value t22801[] = {TX(1165), made(SHAPE(301), {TX(1447), TX(1509), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t22800, NM(425), SITE(14478), t22801, uint32_t(2)); }); }), TX(13)}; invoke(t22798, NM(1133), SITE(14479), t22799, uint32_t(2)); }); });
}
// wild 65223
Value f1544(Value P15_17862) { Globals& G = *now_; 
(void)({ const Value t22999[] = {TX(1521), Value(2.0), made(SHAPE(306), {G.NM_2146, TX(1125), Value(1.0), TX(54)}), Value(function(w1545, "", 1, {}, 0))}; call(P15_17862, undefined, t22999, uint32_t(4)); });
(void)({ const Value t23000[] = {TX(1522), Value(2.0), made(SHAPE(307), {G.NM_2146, listed({TX(501), TX(1116), TX(1125)}), Value(5.0)}), Value(function(w1546, "", 1, {}, 0))}; call(P15_17862, undefined, t23000, uint32_t(4)); });
(void)({ const Value t23001[] = {TX(1523), Value(2.0), made(SHAPE(307), {G.NM_2146, listed({TX(501), TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1553, "", 1, {}, 0))}; call(P15_17862, undefined, t23001, uint32_t(4)); });
(void)({ const Value t23002[] = {TX(1524), Value(2.0), made(SHAPE(307), {G.NM_2146, listed({TX(501), TX(1125), TX(1116)}), Value(4.0)}), Value(function(w1555, "", 1, {}, 0))}; call(P15_17862, undefined, t23002, uint32_t(4)); });
(void)({ const Value t23003[] = {TX(1525), Value(2.0), made(SHAPE(308), {G.NM_2146, listed({TX(501), TX(1116), TX(1125)}), Value(5.0), Value(function(w1563, "when", 1, {}, 2))}), Value(function(w1564, "", 1, {}, 0))}; call(P15_17862, undefined, t23003, uint32_t(4)); });
(void)({ const Value t23004[] = {TX(1526), Value(2.0), made(SHAPE(307), {G.NM_2146, listed({TX(1125), TX(501), TX(1116)}), Value(6.0)}), Value(function(w1565, "", 1, {}, 0))}; call(P15_17862, undefined, t23004, uint32_t(4)); });
(void)({ const Value t23005[] = {TX(1527), Value(2.0), made(SHAPE(307), {G.NM_2146, listed({TX(501), TX(1116)}), Value(4.0)}), Value(function(w1567, "", 1, {}, 0))}; call(P15_17862, undefined, t23005, uint32_t(4)); });
(void)({ const Value t23006[] = {TX(1528), Value(2.0), made(SHAPE(307), {G.NM_2146, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1568, "", 1, {}, 0))}; call(P15_17862, undefined, t23006, uint32_t(4)); });
(void)({ const Value t23007[] = {TX(1529), Value(2.0), made(SHAPE(307), {G.NM_2146, listed({TX(501), TX(1125), TX(1116)}), Value(7.0)}), Value(function(w1569, "", 1, {}, 0))}; call(P15_17862, undefined, t23007, uint32_t(4)); });
(void)({ const Value t23008[] = {TX(1530), Value(2.0), made(SHAPE(309), {G.NM_2146, TX(1531), Value(4.0), TX(54)}), Value(function(w1573, "", 1, {}, 0))}; call(P15_17862, undefined, t23008, uint32_t(4)); });
(void)({ const Value t23009[] = {TX(1532), Value(2.0), made(SHAPE(310), {G.NM_2146, listed({TX(1125), TX(1116), TX(501)}), Value(6.0), Value(false)}), Value(function(w1574, "", 1, {}, 0))}; call(P15_17862, undefined, t23009, uint32_t(4)); });
(void)({ const Value t23010[] = {TX(1533), Value(2.0), made(SHAPE(306), {G.NM_2146, TX(1125), Value(1.0), TX(54)}), Value(function(w1575, "", 1, {}, 0))}; call(P15_17862, undefined, t23010, uint32_t(4)); });
(void)({ const Value t23011[] = {TX(1534), Value(2.0), made(SHAPE(311), {G.NM_2146, TX(1125), Value(1.0), TX(54), Value(true)}), Value(function(w1576, "", 1, {}, 0))}; call(P15_17862, undefined, t23011, uint32_t(4)); });
(void)({ const Value t23012[] = {TX(1535), Value(2.0), made(SHAPE(306), {G.NM_2146, TX(1125), Value(1.0), TX(54)}), Value(function(w1578, "", 1, {}, 0))}; call(P15_17862, undefined, t23012, uint32_t(4)); });
(void)({ const Value t23013[] = {TX(1536), Value(2.0), made(SHAPE(264), {listed({TX(48), TX(47)}), listed({TX(1116), TX(1125), TX(501)}), Value(5.0), Value(true)}), Value(function(w1579, "", 1, {}, 0))}; call(P15_17862, undefined, t23013, uint32_t(4)); });
(void)({ const Value t23014[] = {TX(1537), Value(2.0), made(SHAPE(312), {G.NM_2146, listed({TX(272), TX(501), TX(1116)}), Value(4.0), Value(true)}), Value(function(w1585, "", 1, {}, 0))}; call(P15_17862, undefined, t23014, uint32_t(4)); });
(void)({ const Value t23015[] = {TX(1538), Value(2.0), made(SHAPE(307), {G.NM_2146, listed({TX(1125), TX(501)}), Value(4.0)}), Value(function(w1588, "", 1, {}, 0))}; call(P15_17862, undefined, t23015, uint32_t(4)); });
(void)({ const Value t23016[] = {TX(1539), Value(2.0), made(SHAPE(313), {listed({TX(47), TX(49)}), listed({TX(501), TX(272), TX(1116)}), Value(4.0), Value(true), Value(true)}), Value(function(w1589, "", 1, {}, 0))}; call(P15_17862, undefined, t23016, uint32_t(4)); });
(void)({ const Value t23017[] = {TX(1540), Value(3.0), made(SHAPE(314), {G.NM_2146, TX(501), Value(1.0), TX(54), TX(1541), Value(true)}), Value(function(w1597, "", 1, {}, 0))}; call(P15_17862, undefined, t23017, uint32_t(4)); });
(void)({ const Value t23018[] = {TX(1542), Value(3.0), made(SHAPE(314), {G.NM_2146, TX(1125), Value(1.0), TX(54), TX(1541), Value(true)}), Value(function(w1617, "", 1, {}, 0))}; call(P15_17862, undefined, t23018, uint32_t(4)); });
(void)({ const Value t23019[] = {TX(1543), Value(3.0), made(SHAPE(315), {G.NM_2146, listed({TX(1116), TX(1125), TX(501)}), Value(6.0), TX(1544)}), Value(function(w1620, "", 1, {}, 0))}; call(P15_17862, undefined, t23019, uint32_t(4)); });
(void)({ const Value t23020[] = {TX(1545), Value(3.0), made(SHAPE(316), {G.NM_2146, TX(1125), Value(1.0), TX(54), TX(1541)}), Value(function(w1621, "", 1, {}, 0))}; call(P15_17862, undefined, t23020, uint32_t(4)); });
(void)({ const Value t23021[] = {TX(1546), Value(3.0), made(SHAPE(316), {G.NM_2146, TX(501), Value(1.0), TX(54), TX(1541)}), Value(function(w1622, "", 1, {}, 0))}; call(P15_17862, undefined, t23021, uint32_t(4)); });
(void)({ const Value t23022[] = {TX(1547), Value(3.0), made(SHAPE(315), {G.NM_2146, listed({TX(1125), TX(501), TX(1116)}), Value(5.0), TX(1541)}), Value(function(w1624, "", 1, {}, 0))}; call(P15_17862, undefined, t23022, uint32_t(4)); });
(void)({ const Value t23023[] = {TX(1548), Value(3.0), made(SHAPE(315), {G.NM_2146, listed({TX(501), TX(1125)}), Value(5.0), TX(1541)}), Value(function(w1625, "", 1, {}, 0))}; call(P15_17862, undefined, t23023, uint32_t(4)); });
(void)({ const Value t23024[] = {TX(1549), Value(3.0), made(SHAPE(316), {G.NM_2146, TX(1145), Value(1.0), TX(54), TX(1541)}), Value(function(w1626, "", 1, {}, 0))}; call(P15_17862, undefined, t23024, uint32_t(4)); });
(void)({ const Value t23025[] = {TX(1550), Value(3.0), made(SHAPE(180), {listed({TX(493)}), listed({TX(501), TX(1125)}), Value(6.0)}), Value(function(w1628, "", 1, {}, 0))}; call(P15_17862, undefined, t23025, uint32_t(4)); });
(void)({ const Value t23026[] = {TX(1551), Value(3.0), made(SHAPE(264), {listed({TX(493)}), listed({TX(1125), TX(501)}), Value(7.0), Value(false)}), Value(function(w1633, "", 1, {}, 0))}; call(P15_17862, undefined, t23026, uint32_t(4)); });
(void)({ const Value t23027[] = {TX(1552), Value(3.0), made(SHAPE(201), {listed({TX(493)}), TX(1145), Value(1.0)}), Value(function(w1641, "", 1, {}, 0))}; call(P15_17862, undefined, t23027, uint32_t(4)); });
(void)({ const Value t23028[] = {TX(1553), Value(3.0), made(SHAPE(317), {listed({TX(47)}), TX(501), Value(1.0), TX(54), Value(12.0)}), Value(function(w1648, "", 1, {}, 0))}; call(P15_17862, undefined, t23028, uint32_t(4)); });
(void)({ const Value t23029[] = {TX(1554), Value(3.0), made(SHAPE(180), {listed({TX(47)}), listed({TX(1125), TX(501)}), Value(6.0)}), Value(function(w1652, "", 1, {}, 0))}; call(P15_17862, undefined, t23029, uint32_t(4)); });
(void)({ const Value t23030[] = {TX(1555), Value(3.0), made(SHAPE(180), {listed({TX(56), TX(48)}), listed({TX(272), TX(501), TX(1116)}), Value(6.0)}), Value(function(w1654, "", 1, {}, 0))}; call(P15_17862, undefined, t23030, uint32_t(4)); });
(void)({ const Value t23031[] = {TX(1556), Value(3.0), made(SHAPE(180), {listed({TX(48), TX(49), TX(56), TX(493)}), listed({TX(1125), TX(501)}), Value(7.0)}), Value(function(w1657, "", 1, {}, 0))}; call(P15_17862, undefined, t23031, uint32_t(4)); });
(void)({ const Value t23032[] = {TX(1557), Value(3.0), made(SHAPE(264), {listed({TX(509), TX(560)}), listed({TX(501), TX(1125)}), Value(7.0), Value(false)}), Value(function(w1660, "", 1, {}, 0))}; call(P15_17862, undefined, t23032, uint32_t(4)); });
(void)({ const Value t23033[] = {TX(1558), Value(3.0), made(SHAPE(229), {listed({TX(509)}), TX(1125), Value(1.0), TX(54)}), Value(function(w1666, "", 1, {}, 0))}; call(P15_17862, undefined, t23033, uint32_t(4)); });
(void)({ const Value t23034[] = {TX(1559), Value(3.0), made(SHAPE(201), {listed({TX(509)}), listed({TX(1125), TX(272), TX(1116)}), Value(1.0)}), Value(function(w1671, "", 1, {}, 0))}; call(P15_17862, undefined, t23034, uint32_t(4)); });
(void)({ const Value t23035[] = {TX(756), Value(3.0), made(SHAPE(318), {G.NM_2146, TX(1125), Value(1.0), TX(1541), Value(true)}), Value(function(w1674, "", 1, {}, 0))}; call(P15_17862, undefined, t23035, uint32_t(4)); });
(void)({ const Value t23036[] = {TX(1560), Value(3.0), made(SHAPE(269), {listed({TX(191)}), listed({TX(1125), TX(501)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1680, "", 1, {}, 0))}; call(P15_17862, undefined, t23036, uint32_t(4)); });
return undefined;
}
// function 65264
Value w1552(const Call& c) { (void)c;     Value a2_17878 = c[0]; 
return ({ const Value t23163 = a2_17878; ({ const Value t23164[] = {Value(1.0)}; invoke(t23163, NM(143), SITE(14693), t23164, uint32_t(1)); }); });
}
// function 66377
Value w1677(const Call& c) { (void)c;     Value q2_18162 = c[0]; 
return ({ const Value t25554 = q2_18162; ({ const Value t25555[] = {TX(1209), Value(3.0)}; invoke(t25554, NM(1135), SITE(16375), t25555, uint32_t(2)); }); });
}
// chat 67710
static Sleeper g1823(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18599 = c[0]; Value a2_18600 = c[1]; Value b_18601 = c[2]; Value secs2_18602 = c[3]; 
(void)({ const Value t28198 = a2_18600; ({ const Value t28199[] = {b_18601}; invoke(t28198, NM(256), SITE(18057), t28199, uint32_t(1)); }); });
(void)({ const Value t28200 = b_18601; ({ const Value t28201[] = {a2_18600}; invoke(t28200, NM(256), SITE(18058), t28201, uint32_t(1)); }); });
Value t_18603 = secs2_18602; Value who3_18604 = Value(0.0);
while (less(t_18603, Value(0.0), 1)) {
{
Value s2_18605 = ({ const Value t28202 = S44_18599; ({ const Value t28203[] = {Value(2.0), Value(5.0)}; invoke(t28202, NM(126), SITE(18059), t28203, uint32_t(2)); }); });
(void)(t_18603 = Value((num(t_18603) - num(s2_18605))));
const Value t28204 = listOf((truthy(who3_18604) ? listed({a2_18600, b_18601}) : listed({b_18601, a2_18600}))); Value p_18606 = element(t28204, 0.0); Value q2_18607 = element(t28204, 1.0);
(void)(who3_18604 = Value(!truthy(who3_18604)));
(void)({ const Value t28205 = TX(497); set(p_18606, NM(361), t28205, SITE(18060)); t28205; });
(void)({ const Value t28208 = ({ const Value t28206 = S44_18599; ({ const Value t28207[] = {TX(499), TX(1396), TX(1209), TX(500)}; invoke(t28206, NM(1132), SITE(18061), t28207, uint32_t(4)); }); }); set(q2_18607, NM(361), t28208, SITE(18062)); t28208; });
(void)({ const double t28210 = ({ const double t28209 = 0.0; set(q2_18607, NM(174), Value(t28209), SITE(18063)); t28209; }); set(p_18606, NM(174), Value(t28210), SITE(18064)); t28210; });
if (truthy(({ const Value t28211 = S44_18599; ({ const Value t28212[] = {Value(0.18)}; invoke(t28211, NM(124), SITE(18065), t28212, uint32_t(1)); }); }))) {
{
(void)({ const Value t28213 = TX(1179); set(q2_18607, NM(361), t28213, SITE(18066)); t28213; });
(void)({ const Value t28214 = S44_18599; ({ const Value t28215[] = {(truthy(get(q2_18607, NM(454), SITE(18067))) ? TX(1488) : TX(1180)), Value((-20.0)), q2_18607}; invoke(t28214, NM(1117), SITE(18068), t28215, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t28216 = S44_18599; ({ const Value t28217[] = {s2_18605}; invoke(t28216, NM(1074), SITE(18069), t28217, uint32_t(1)); }); })});
}
}
(void)({ const Value t28219 = ({ const Value t28218 = TX(500); set(b_18601, NM(361), t28218, SITE(18070)); t28218; }); set(a2_18600, NM(361), t28219, SITE(18071)); t28219; });
co_return undefined;
}
Value w1823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69097
Value w1857(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18735 = c.fn->held_()[0];  Value a2_18737 = c[0]; Value i_18738 = c[1]; 
return ({ const Value t29039 = a2_18737; ({ const Value t29040[] = {Value(({ double t29041 = (num(get(S44_18735, NM(7), SITE(18590))) - 1.4); (t29041 + (num(i_18738) * 1.4)); })), get(S44_18735, NM(493), SITE(18591)), G.slow3_2175}; invoke(t29039, NM(1131), SITE(18592), t29040, uint32_t(3)); }); });
}
// function 69455
Value w1916(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_18890 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_18892 = c.fn->held_()[1];  Value a2_18896 = c[0]; Value b_18897 = c[1]; 
return (({ Value t29743 = ({ Value t29739 = ({ const Value t29737[] = {Value((num(b_18897) - num(x2_18890->v)))}; call(G.abs7_2182, undefined, t29737, uint32_t(1)); }); add(t29739, Value((num(({ const Value t29738[] = {Value((num(b_18897) - num(X_18892)))}; call(G.abs7_2182, undefined, t29738, uint32_t(1)); })) * 0.5))); }); less(t29743, ({ Value t29742 = ({ const Value t29740[] = {Value((num(a2_18896) - num(x2_18890->v)))}; call(G.abs7_2182, undefined, t29740, uint32_t(1)); }); add(t29742, Value((num(({ const Value t29741[] = {Value((num(a2_18896) - num(X_18892)))}; call(G.abs7_2182, undefined, t29741, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_18897 : a2_18896);
}
// liveAt 75658
Value f2029(Value place9_20346, Value done2_20347, Value get_20348, Value now4_20349) { Globals& G = *now_; if (missing(now4_20349)) now4_20349 = ({ const Value t32609 = global(NM(768), SITE(21091)); invoke(t32609, NM(219), SITE(21092), nullptr, uint32_t(0)); }); 
Value q2_20350 = ({ const Value t32610 = G.asked2_2378; ({ const Value t32611[] = {get(place9_20346, NM(91), SITE(21093))}; invoke(t32610, NM(75), SITE(21094), t32611, uint32_t(1)); }); });
if ((!truthy(q2_20350) || ({ double t32612 = (num(now4_20349) - num(get(q2_20350, NM(81), SITE(21095)))); (t32612 >= G.EVERY4_2361); }))) {
(void)({ const Value t32613 = G.asked2_2378; ({ const Value t32614[] = {get(place9_20346, NM(91), SITE(21096)), (q2_20350 = made(SHAPE(395), {now4_20349, ({ const Value t32615[] = {place9_20346, get_20348}; call(G.fetchLive_7579, undefined, t32615, uint32_t(2)); })}))}; invoke(t32613, NM(76), SITE(21097), t32614, uint32_t(2)); }); });
}
(void)({ const Value t32616 = get(q2_20350, NM(1335), SITE(21098)); ({ const Value t32617[] = {done2_20347}; invoke(t32616, NM(1336), SITE(21099), t32617, uint32_t(1)); }); });
return undefined;
}
// hourAt 75672
Value f2032(Value tz_20367, Value when2_20368) { if (missing(when2_20368)) when2_20368 = construct(global(NM(768), SITE(21127)), nullptr, uint32_t(0)); 
{ try {
Value p_20369 = ({ const Value t32640 = global(NM(50), SITE(21128)); ({ const Value t32641[] = {({ const Value t32645 = ({ const Value t32643 = ({ const Value t32642[] = {TX(1817), made(SHAPE(398), {tz_20367, TX(1818), TX(1818), TX(1819)})}; construct(get(global(NM(1381), SITE(21129)), NM(1382), SITE(21130)), t32642, uint32_t(2)); }); ({ const Value t32644[] = {when2_20368}; invoke(t32643, NM(1383), SITE(21131), t32644, uint32_t(1)); }); }); ({ const Value t32646[] = {Value(function(w2033, "", 1, {}, 2))}; invoke(t32645, NM(16), SITE(21132), t32646, uint32_t(1)); }); })}; invoke(t32640, NM(1384), SITE(21133), t32641, uint32_t(1)); }); });
return Value(({ double t32647 = num(get(p_20369, NM(488), SITE(21134))); (t32647 + (num(get(p_20369, NM(1379), SITE(21135))) / 60.0)); }));
}
 catch (Thrown& t32639) { (void)t32639; 
return ({ Value t32650 = ({ const Value t32648 = when2_20368; invoke(t32648, NM(1385), SITE(21136), nullptr, uint32_t(0)); }); add(t32650, Value((num(({ const Value t32649 = when2_20368; invoke(t32649, NM(1386), SITE(21137), nullptr, uint32_t(0)); })) / 60.0))); });
} }
}
// function 75674
Value w2033(const Call& c) { (void)c;     Value q2_20370 = c[0]; 
return listed({get(q2_20370, NM(199), SITE(21138)), get(q2_20370, NM(114), SITE(21139))});
}
// some2 80195
Value f2173(Value f3_21353, bool uniform_21273, Value Q6_21264, Value M7_21265) { 
return (uniform_21273 ? ({ const Value t34549[] = {element(Q6_21264, 0.0)}; call(f3_21353, undefined, t34549, uint32_t(1)); }) : ({ const Value t34550 = Q6_21264; ({ const Value t34551[] = {Value(function(w2174, "", 2, {M7_21265, f3_21353}, 2))}; invoke(t34550, NM(73), SITE(22234), t34551, uint32_t(1)); }); }));
}
// function 80201
Value w2179(const Call& c) { (void)c;   const Value rim0_21289 = c.fn->held_()[0]; const Value Q6_21264 = c.fn->held_()[1];  Value i_21362 = c[0]; 
return Value(f2177(element(Q6_21264, i_21362)));
}
// in1 80255
double f2207(Value q2_21418) { Globals& G = *now_; 
return (({ double t34611 = G.OURS_289; (t34611 + ({ double t34610 = G.LANE_288; (t34610 * (num(get(q2_21418, NM(126), SITE(22269))) - 0.5)); })); }) - 0.15);
}
// function 85243
Value w2478(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24013 = c[0]; Value i_24014 = c[1]; 
return ({ const Value t41384 = c2_22125->v; const Value t41385 = element(t41384, (truthy(i_24014) ? TX(257) : TX(258))); ({ const Value t41386[] = {element(p_24013, 0.0), Value(({ Value t41387 = element(p_24013, 1.0); (num(t41387) - num(element(p_24013, 2.0))); }))}; call(t41385, t41384, t41386, uint32_t(2)); }); });
}
// tall2 85600
double f2494(Value X_24090, Value g_24080, double m3_24084) { 
return ((0.78 * num(({ const Value t41540 = g_24080; ({ const Value t41541[] = {X_24090}; invoke(t41540, NM(145), SITE(26294), t41541, uint32_t(1)); }); }))) * m3_24084);
}
// lift6 85739
Value f2513(Value X_24200, Value world_22127) { 
return ({ const Value t41898 = world_22127; ({ const Value t41899[] = {X_24200}; invoke(t41898, NM(42), SITE(26499), t41899, uint32_t(1)); }); });
}
// bed3 85762
double f2518(double y_24207, double X_24208, Box* PY_22162, Value world_22127, double TZ2_24180, Value a2_24181, Box* yh_22158, Box* H0_22155, Box* f3_22146, Box* dz_22138) { Globals& G = *now_; 
return f2589(Value(({ double t41913 = ({ double t41911 = ((f2519(Value(X_24208), world_22127, a2_24181) - 7.0) + (y_24207 * 1.15)); (t41911 + (1.9 * num(({ const Value t41910[] = {get(world_22127, NM(492), SITE(26501)), Value(680.0), Value(((X_24208 / 60.0) + (y_24207 * 0.13)))}; call(G.noise_269, undefined, t41910, uint32_t(3)); })))); }); (t41913 + (0.5 * num(({ const Value t41912[] = {get(world_22127, NM(492), SITE(26502)), Value((684.0 + y_24207)), Value((X_24208 / 11.0))}; call(G.noise_269, undefined, t41912, uint32_t(3)); })))); })), Value(TZ2_24180), yh_22158, H0_22155, f3_22146, dz_22138);
}
// rope3 86603
Value f2580(Value u_24700, double W9_24701, Value col_24702, double al_24703, Box* c2_22125, double n3_24698, Value xa_24694, Value xb_24695, Box* PX_22161, double z_24575, Box* PY_22162, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Value world_22127, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
(void)({ const Value t43155 = c2_22125->v; invoke(t43155, NM(119), SITE(27263), nullptr, uint32_t(0)); });
{ double i_24704 = 0.0;
for (; (i_24704 <= n3_24698); (i_24704 = (i_24704 + 1.0))) {
{
Value X_24705 = add(xa_24694, Value((({ double t43157 = (num(xb_24695) - num(xa_24694)); (t43157 * i_24704); }) / n3_24698)));
(void)({ const Value t43158 = c2_22125->v; const Value t43159 = element(t43158, (truthy(i_24704) ? TX(257) : TX(258))); ({ const Value t43160[] = {f2588(X_24705, Value(z_24575), carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(add(Value(f2579(X_24705, world_22127)), u_24700), Value(z_24575), yh_22158, H0_22155, f3_22146, dz_22138))}; call(t43159, t43158, t43160, uint32_t(2)); }); });
}
} }
(void)({ Value t43163 = c2_22125->v; ({ const Value t43162 = ({ const Value t43161[] = {col_24702, Value(al_24703)}; call(G.css2_2566, undefined, t43161, uint32_t(2)); }); set(t43163, NM(289), t43162, SITE(27264)); t43162; }); });
(void)({ const double t43164 = W9_24701; set(c2_22125->v, NM(290), Value(t43164), SITE(27265)); t43164; });
(void)({ const Value t43165 = c2_22125->v; invoke(t43165, NM(291), SITE(27266), nullptr, uint32_t(0)); });
return undefined;
}
// PY 82135
double f2589(Value H7_24758, Value z_24759, Box* yh_22158, Box* H0_22155, Box* f3_22146, Box* dz_22138) { 
return (num(yh_22158->v) - ({ double t43196 = ((num(H7_24758) - num(H0_22155->v)) * num(f3_22146->v)); (t43196 / num(add(z_24759, dz_22138->v))); }));
}
Value w2589(const Call& c) { (void)c; Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2589(c[0], c[1], yh_22158, H0_22155, f3_22146, dz_22138)); }
// nearAt 82630
Value f2633(Value X_24913, Value world_22127) { Globals& G = *now_; 
return ({ const Value t43449[] = {({ const Value t43450 = world_22127; ({ const Value t43451[] = {X_24913}; invoke(t43450, NM(497), SITE(27414), t43451, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t43449, uint32_t(1)); });
}
// shine5 82716
Value f2639(Value inside13_24934, Box* L5_22183, Box* c2_22125, Value st6_22128, Box* w_22130) { Globals& G = *now_; 
Value t_24935 = (truthy(inside13_24934) ? Value(0.0) : get(L5_22183->v, NM(1443), SITE(27432))); Value day17_24936 = (truthy(inside13_24934) ? Value(0.0) : get(L5_22183->v, NM(576), SITE(27433)));
(void)({ Value t43484 = c2_22125->v; f413(t43484, made(SHAPE(496), {Value((truthy(inside13_24934) ? 0.0 : ({ Value t43479 = ({ const Value t43478 = get(L5_22183->v, NM(271), SITE(27434)); truthy(t43478) ? t43478 : Value(0.0); }); (num(t43479) * (0.45 + (0.9 * num(t_24935)))); }))), Value((1.0 - (0.45 * num(t_24935)))), ({ const Value t43480[] = {({ const Value t43481[] = {G.WHITE10_2643, get(L5_22183->v, NM(579), SITE(27435)), Value(0.35)}; call(G.mixc3_2567, undefined, t43481, uint32_t(3)); }), get(L5_22183->v, NM(349), SITE(27436)), Value((0.8 * num(t_24935)))}; call(G.mixc3_2567, undefined, t43480, uint32_t(3)); }), Value(({ double t43482 = (0.015 + (0.15 * num(day17_24936))); (t43482 + (0.22 * num(t_24935))); })), Value((0.1 + (0.13 * num(day17_24936)))), Value((num(({ const Value t43483 = get(st6_22128, NM(62), SITE(27437)); truthy(t43483) ? t43483 : w_22130->v; })) * 0.45)), get(L5_22183->v, NM(65), SITE(27438))})); });
return undefined;
}
// sun 88440
Value f2754(Value q2_25527, Value K2_25502, Value dim15_25514, Value css12_25508, Value mixc18_25509, Value o_25506, Value L5_25510) { 
return (less(get(K2_25502, NM(613), SITE(28131)), Value(0.3), 1) ? f2753(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510) : ({ const Value t44384[] = {({ const Value t44385[] = {({ const Value t44386 = K2_25502; ({ const Value t44387[] = {get(o_25506, NM(493), SITE(28126)), ({ const Value t44388 = L5_25510; ({ const Value t44389[] = {q2_25527}; invoke(t44388, NM(651), SITE(28127), t44389, uint32_t(1)); }); })}; invoke(t44386, NM(372), SITE(28128), t44387, uint32_t(2)); }); }), get(L5_25510, NM(104), SITE(28129)), Value((0.2 + (0.5 * (1.0 - num(get(L5_25510, NM(576), SITE(28130)))))))}; call(mixc18_25509, undefined, t44385, uint32_t(3)); })}; call(css12_25508, undefined, t44384, uint32_t(1)); }));
}
// X 91490
Value w2835(const Call& c) { (void)c;   const Value P15_25981 = c.fn->held_()[0];  Value q2_26019 = c[0]; 
return ({ const Value t45516 = P15_25981; ({ const Value t45517[] = {q2_26019}; invoke(t45516, NM(477), SITE(28829), t45517, uint32_t(1)); }); });
}
// function 91979
Value w2863(const Call& c) { (void)c;   const Value d_26267 = c.fn->held_()[0];  Value i_26271 = c[0]; 
return Value(less(element(d_26267, i_26271), Value(0.03), 1));
}
// great 92256
Value f2885(Value K2_26421, Value zr_26422) { Globals& G = *now_; 
if (truthy(get(K2_26421, NM(660), SITE(29196)))) {
return undefined;
}
for (Walk t46139(get(K2_26421, NM(450), SITE(29197))); t46139.next();) { Value t_26423 = t46139.now();
if ((equal(get(t_26423, NM(83), SITE(29198)), TX(492)) && !truthy(get(t_26423, NM(484), SITE(29199))))) {
for (Walk t46140(({ const Value t46141[] = {K2_26421, t_26423}; call(G.greats_2931, undefined, t46141, uint32_t(2)); })); t46140.next();) { Value q2_26424 = t46140.now();
{
if ((equal(zr_26422, Value(480.0)) ? less(get(q2_26424, NM(493), SITE(29200)), Value(260.0), 0) : less(get(q2_26424, NM(493), SITE(29201)), Value(260.0), 3))) {
continue;
}
double m3_26425 = ({ Value t46143 = get(K2_26421, NM(116), SITE(29202)); (num(t46143) / num(({ Value t46142 = get(q2_26424, NM(493), SITE(29203)); add(t46142, get(K2_26421, NM(587), SITE(29204))); }))); }); Value X_26426 = ({ const Value t46144 = K2_26421; ({ const Value t46145[] = {get(q2_26424, NM(103), SITE(29205)), get(q2_26424, NM(493), SITE(29206))}; invoke(t46144, NM(592), SITE(29207), t46145, uint32_t(2)); }); }); double wide4_26427 = (num(add(({ Value t46146 = G.HALF3_2929; element(t46146, get(q2_26424, NM(478), SITE(29208))); }), Value(20.0))) * m3_26425);
if ((less(X_26426, Value((num(get(get(K2_26421, NM(476), SITE(29209)), NM(7), SITE(29210))) - wide4_26427)), 0) || less(X_26426, add(get(K2_26421, NM(595), SITE(29211)), Value(wide4_26427)), 1))) {
continue;
}
(void)({ const Value t46147 = get(get(get(K2_26421, NM(500), SITE(29212)), NM(104), SITE(29213)), NM(1481), SITE(29214)); const Value t46148 = element(t46147, get(q2_26424, NM(478), SITE(29215))); ({ const Value t46149[] = {K2_26421, q2_26424, made(SHAPE(88), {X_26426, add(({ const Value t46150 = K2_26421; ({ const Value t46151[] = {({ const Value t46152 = get(K2_26421, NM(104), SITE(29216)); ({ const Value t46153[] = {get(q2_26424, NM(103), SITE(29217)), get(q2_26424, NM(493), SITE(29218))}; invoke(t46152, NM(81), SITE(29219), t46153, uint32_t(2)); }); }), get(q2_26424, NM(493), SITE(29220))}; invoke(t46150, NM(593), SITE(29221), t46151, uint32_t(2)); }); }), Value(1.0)), Value(m3_26425), ({ const Value t46154[] = {K2_26421, get(q2_26424, NM(493), SITE(29222))}; call(G.near23_2768, undefined, t46154, uint32_t(2)); }), ({ const Value t46155 = K2_26421; ({ const Value t46156[] = {({ const Value t46157 = K2_26421; ({ const Value t46158[] = {get(K2_26421, NM(49), SITE(29223)), get(get(K2_26421, NM(207), SITE(29224)), NM(579), SITE(29225)), ({ const Value t46159 = K2_26421; ({ const Value t46160[] = {get(q2_26424, NM(493), SITE(29226))}; invoke(t46159, NM(589), SITE(29227), t46160, uint32_t(1)); }); })}; invoke(t46157, NM(556), SITE(29228), t46158, uint32_t(3)); }); }), Value(0.7)}; invoke(t46155, NM(555), SITE(29229), t46156, uint32_t(2)); }); }), Value(function(w2886, "r", 1, {q2_26424}, 2))})}; call(t46148, t46147, t46149, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// digger 97110
Value f2960(Value K2_26920, Value P15_26921, double a2_26922, double b_26923, Value C7_26924) { Globals& G = *now_; 
double u_26925 = (0.5 + (0.5 * std::sin((num(get(K2_26920, NM(502), SITE(29856))) * 1.2)))); double h4_26926 = 11.0; Value q2_26927 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t47330 = P15_26921; ({ const Value t47331[] = {listed({listed({Value((a2_26922 - 1.6)), Value(b_26923)}), listed({Value((a2_26922 - 1.4)), Value((b_26923 + 4.4))}), listed({Value((a2_26922 - 2.0)), Value((b_26923 + 7.4))}), listed({Value((a2_26922 + 2.0)), Value((b_26923 + 7.4))}), listed({Value((a2_26922 + 1.4)), Value((b_26923 + 4.4))}), listed({Value((a2_26922 + 1.6)), Value(b_26923)})}), q2_26927}; invoke(t47330, NM(562), SITE(29857), t47331, uint32_t(2)); }); });
(void)({ const Value t47332 = P15_26921; ({ const Value t47333[] = {Value(a2_26922), Value((b_26923 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t47332, NM(349), SITE(29858), t47333, uint32_t(4)); }); });
(void)({ const Value t47334 = P15_26921; ({ const Value t47335[] = {listed({listed({Value((a2_26922 - 2.4)), Value((b_26923 + 9.2))}), listed({Value((a2_26922 - 1.2)), Value((b_26923 + 9.6))}), listed({Value((a2_26922 - 1.0)), Value((b_26923 + 10.9))}), listed({Value((a2_26922 + 1.0)), Value((b_26923 + 10.9))}), listed({Value((a2_26922 + 1.2)), Value((b_26923 + 9.6))}), listed({Value((a2_26922 + 2.4)), Value((b_26923 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t47334, NM(562), SITE(29859), t47335, uint32_t(2)); }); });
double hx7_26928 = (a2_26922 + 4.4); double hy2_26929 = ((b_26923 + 5.0) + (3.0 * u_26925));
(void)({ const Value t47336[] = {K2_26920, P15_26921, listed({listed({listed({Value((a2_26922 + 1.8)), Value((b_26923 + 7.0))}), listed({Value((a2_26922 + 3.4)), Value(((b_26923 + 6.0) + (1.4 * u_26925)))}), listed({Value(hx7_26928), Value(hy2_26929)})}), listed({listed({Value((a2_26922 - 1.8)), Value((b_26923 + 7.0))}), listed({Value((a2_26922 - 3.0)), Value((b_26923 + 5.0))}), listed({Value((a2_26922 - 1.4)), Value((b_26923 + 4.6))})})}), get(G.NEON2_2834, NM(1111), SITE(29860)), Value(2.4)}; call(G.tube5_2839, undefined, t47336, uint32_t(5)); });
(void)({ const Value t47337 = P15_26921; ({ const Value t47338[] = {listed({listed({Value((hx7_26928 - 1.0)), Value(hy2_26929)}), listed({Value((hx7_26928 - 0.7)), Value((hy2_26929 - 0.5))}), listed({Value((hx7_26928 + 1.1)), Value((hy2_26929 - 0.5))}), listed({Value((hx7_26928 + 1.4)), Value(hy2_26929)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t47337, NM(562), SITE(29861), t47338, uint32_t(2)); }); });
{ double e_26930 = 0.0;
for (; (e_26930 < 4.0); (e_26930 = (e_26930 + 1.0))) {
(void)({ const Value t47340 = P15_26921; ({ const Value t47341[] = {Value(((hx7_26928 - 0.6) + (e_26930 * 0.5))), Value((hy2_26929 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t47342 = (num(get(K2_26920, NM(502), SITE(29862))) * 3.0); (t47342 + e_26930); })))))}; invoke(t47340, NM(133), SITE(29863), t47341, uint32_t(5)); }); });
} }
(void)({ const Value t47343[] = {K2_26920, P15_26921, listed({listed({listed({Value((a2_26922 - 1.6)), Value(b_26923)}), listed({Value((a2_26922 - 1.4)), Value((b_26923 + 4.4))}), listed({Value((a2_26922 - 2.0)), Value((b_26923 + 7.4))}), listed({Value((a2_26922 + 2.0)), Value((b_26923 + 7.4))}), listed({Value((a2_26922 + 1.4)), Value((b_26923 + 4.4))}), listed({Value((a2_26922 + 1.6)), Value(b_26923)})}), ({ const Value t47344[] = {Value(12.0), Value(function(w2961, "", 1, {Value(a2_26922), Value(b_26923)}, 2))}; call(G.ring2_3041, undefined, t47344, uint32_t(2)); })}), C7_26924, Value(1.5)}; call(G.tube5_2839, undefined, t47343, uint32_t(5)); });
(void)({ h4_26926; undefined; });
return undefined;
}
// over11 99693
Value f3038(Value K2_27409, Value n3_27410, Value z_27411, Value i0_27412, Value N8_27413, Value x02_27414, Value dx_27415, Value SP_27416, Value Y_27417) { Globals& G = *now_; 
if ((equal(z_27411, Value(480.0)) && (less(({ Value t48414; t48414 = ({ const Value t48416 = get(({ Value t48415 = get(K2_27409, NM(646), SITE(30548)); element(t48415, get(K2_27409, NM(647), SITE(30549))); }), NM(701), SITE(30550)); if (t48416.none()) goto L48413; get(t48416, NM(702), SITE(30551)); }); L48413: t48414; }), Value(1.0), 1) || less(({ Value t48418; t48418 = ({ const Value t48420 = get(({ Value t48419 = get(K2_27409, NM(646), SITE(30552)); element(t48419, get(K2_27409, NM(649), SITE(30553))); }), NM(701), SITE(30554)); if (t48420.none()) goto L48417; get(t48420, NM(702), SITE(30555)); }); L48417: t48418; }), Value(1.0), 1)))) {
(void)f3032(K2_27409);
}
Value A3_27418 = ({ Value t48421 = get(K2_27409, NM(646), SITE(30556)); element(t48421, get(K2_27409, NM(647), SITE(30557))); }); Value B14_27419 = ({ Value t48422 = get(K2_27409, NM(646), SITE(30558)); element(t48422, get(K2_27409, NM(649), SITE(30559))); }); const Value t48423 = K2_27409; needObject(t48423); Value c2_27420 = get(t48423, NM(186), SITE(30560)); Value css12_27421 = get(t48423, NM(555), SITE(30561)); Value mixc18_27422 = get(t48423, NM(556), SITE(30562)); Value L5_27423 = get(t48423, NM(207), SITE(30563)); Value sharp_27424 = ({ const Value t48424[] = {({ const Value t48425 = get(A3_27418, NM(1592), SITE(30564)); truthy(t48425) ? t48425 : Value(0.0); }), ({ const Value t48426 = get(B14_27419, NM(1592), SITE(30565)); truthy(t48426) ? t48426 : Value(0.0); }), ({ const Value t48427 = get(K2_27409, NM(1596), SITE(30566)); truthy(t48427) ? t48427 : Value(0.0); })}; call(G.mix3_265, undefined, t48424, uint32_t(3)); }); Value tables_27425 = ({ const Value t48428[] = {({ const Value t48429 = get(A3_27418, NM(1668), SITE(30567)); truthy(t48429) ? t48429 : Value(0.0); }), ({ const Value t48430 = get(B14_27419, NM(1668), SITE(30568)); truthy(t48430) ? t48430 : Value(0.0); }), ({ const Value t48431 = get(K2_27409, NM(1596), SITE(30569)); truthy(t48431) ? t48431 : Value(0.0); })}; call(G.mix3_265, undefined, t48428, uint32_t(3)); }); Value air_27426 = ({ const Value t48432 = K2_27409; ({ const Value t48433[] = {z_27411}; invoke(t48432, NM(589), SITE(30570), t48433, uint32_t(1)); }); }); Value sun_27427 = ({ const Value t48434[] = {Value(0.35), Value(1.0), ({ const Value t48435[] = {get(L5_27423, NM(575), SITE(30571)), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t48435, uint32_t(3)); })}; call(G.mix3_265, undefined, t48434, uint32_t(3)); });
if ((less(sharp_27424, Value(0.05), 1) && less(z_27411, Value(200.0), 1))) {
{
double M7_27428 = 100.0; Value R6_27429 = ({ Value t48437; t48437 = ({ const Value t48438 = get(get(K2_27409, NM(104), SITE(30572)), NM(855), SITE(30573)); if (t48438.none()) goto L48436; element(t48438, n3_27410); }); L48436: t48437; }); Value lv_27430 = ({ const Value t48446 = ({ const Value t48445 = ({ Value t48440; t48440 = ({ const Value t48441 = get(A3_27418, NM(701), SITE(30574)); if (t48441.none()) goto L48439; get(t48441, NM(702), SITE(30575)); }); L48439: t48440; }); truthy(t48445) ? t48445 : ({ Value t48443; t48443 = ({ const Value t48444 = get(B14_27419, NM(701), SITE(30576)); if (t48444.none()) goto L48442; get(t48444, NM(702), SITE(30577)); }); L48442: t48443; }); }); truthy(t48446) ? t48446 : Value(0.0); }); Value V5_27431 = ({ const Value t48448 = G.over11_7695; Value t48447 = get(t48448, NM(296), SITE(30578)); if (!truthy(t48447)) { t48447 = ({ const Value t48449[] = {Value(1200.0)}; construct(global(NM(205), SITE(30580)), t48449, uint32_t(1)); }); set(t48448, NM(296), t48447, SITE(30579)); } t48447; });
{ double k_27435 = ((-2.0) * M7_27428);
for (; ({ double t48451 = k_27435; less(Value(t48451), add(add(N8_27413, Value(M7_27428)), Value(1.0)), 2); }); (k_27435 = (k_27435 + 1.0))) {
if (((k_27435 >= 0.0) && less(Value(k_27435), N8_27413, 0))) {
(void)({ double t48453 = (k_27435 + (2.0 * M7_27428)); ({ const Value t48452 = element(Y_27417, k_27435); put(V5_27431, Value(t48453), t48452); t48452; }); });
} else {
if (!truthy(R6_27429)) {
(void)({ double t48455 = (k_27435 + (2.0 * M7_27428)); ({ const Value t48454 = element(Y_27417, ((k_27435 < 0.0) ? 0.0 : (num(N8_27413) - 1.0))); put(V5_27431, Value(t48455), t48454); t48454; }); });
} else {
{
Value q2_27436 = ({ const Value t48456 = get(K2_27409, NM(104), SITE(30581)); ({ const Value t48457[] = {n3_27410, get(K2_27409, NM(116), SITE(30582)), add(i0_27412, Value(k_27435))}; invoke(t48456, NM(1498), SITE(30583), t48457, uint32_t(3)); }); });
(void)({ double t48462 = (k_27435 + (2.0 * M7_27428)); ({ const Value t48461 = ({ const Value t48458 = K2_27409; ({ const Value t48459[] = {(truthy(element(get(R6_27429, NM(724), SITE(30587)), q2_27436)) ? Value(({ Value t48460 = element(get(R6_27429, NM(140), SITE(30584)), q2_27436); Jmax(num(t48460), num((less(element(get(R6_27429, NM(724), SITE(30585)), q2_27436), Value(1.0), 1) ? lv_27430 : Value(0.0)))); })) : element(get(R6_27429, NM(140), SITE(30586)), q2_27436)), z_27411}; invoke(t48458, NM(593), SITE(30588), t48459, uint32_t(2)); }); }); put(V5_27431, Value(t48462), t48461); t48461; }); });
}
}
}
} }
double from4_27433 = 0.0;
while (((from4_27433 > (-M7_27428)) && !({ Value t48463 = f3039(from4_27433, V5_27431, M7_27428); less(t48463, Value((num(f3039((from4_27433 - 1.0), V5_27431, M7_27428)) - 0.3)), 0); }))) {
(from4_27433 = (from4_27433 - 1.0));
}
if ((from4_27433 == (-M7_27428))) {
(void)(from4_27433 = ((-Jmod((Jmod(num(i0_27412), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t48464 = c2_27420; invoke(t48464, NM(119), SITE(30589), nullptr, uint32_t(0)); });
{ double i_27437 = from4_27433;
for (; ({ double t48466 = i_27437; less(Value(t48466), add(N8_27413, Value(3.0)), 0); }); (i_27437 = (i_27437 + 1.0))) {
{
if (!(({ Value t48467 = f3039(i_27437, V5_27431, M7_27428); less(t48467, f3039((i_27437 - 1.0), V5_27431, M7_27428), 0); }) && ({ Value t48468 = f3039(i_27437, V5_27431, M7_27428); less(t48468, f3039((i_27437 + 1.0), V5_27431, M7_27428), 2); }))) {
continue;
}
double e_27438 = i_27437; Value top3_27439 = f3039(i_27437, V5_27431, M7_27428);
while ((({ double t48469 = e_27438; less(Value(t48469), add(N8_27413, Value(M7_27428)), 0); }) && ({ Value t48470 = f3039((e_27438 + 1.0), V5_27431, M7_27428); less(t48470, Value((num(f3039(e_27438, V5_27431, M7_27428)) - 0.3)), 3); }))) {
(e_27438 = (e_27438 + 1.0));
}
double fall3_27440 = (num(f3039(e_27438, V5_27431, M7_27428)) - num(top3_27439));
if (((fall3_27440 < 3.0) || (e_27438 < (-1.0)))) {
{
(void)(i_27437 = ({ double t48471 = i_27437; Jmax(t48471, e_27438); }));
continue;
}
}
Value x_27441 = add(x02_27414, Value((i_27437 * num(SP_27416)))); Value xe_27442 = add(x02_27414, Value((e_27438 * num(SP_27416))));
(void)({ const Value t48472 = c2_27420; ({ const Value t48473[] = {x_27441, top3_27439}; invoke(t48472, NM(326), SITE(30590), t48473, uint32_t(2)); }); });
{ double q2_27444 = (i_27437 + 1.0);
for (; ({ double t48475 = q2_27444; (t48475 <= e_27438); }); (q2_27444 = (q2_27444 + 1.0))) {
(void)({ const Value t48476 = c2_27420; ({ const Value t48477[] = {add(x02_27414, Value((q2_27444 * num(SP_27416)))), f3039(q2_27444, V5_27431, M7_27428)}; invoke(t48476, NM(276), SITE(30591), t48477, uint32_t(2)); }); });
} }
double lean6_27443 = (({ double t48479 = (num(({ const Value t48478[] = {get(get(K2_27409, NM(500), SITE(30592)), NM(492), SITE(30593)), add(Value(1801.0), n3_27410), add(i0_27412, Value(i_27437))}; call(G.hash_268, undefined, t48478, uint32_t(3)); })) - 0.35); (t48479 * (num(xe_27442) - num(x_27441))); }) * 0.7);
(void)({ const Value t48480 = c2_27420; ({ const Value t48481[] = {({ const Value t48482[] = {x_27441, xe_27442, Value(0.72)}; call(G.mix3_265, undefined, t48482, uint32_t(3)); }), add(f3039(e_27438, V5_27431, M7_27428), Value((fall3_27440 * 0.16))), add(x_27441, Value(lean6_27443)), add(top3_27439, Value((fall3_27440 * 0.9))), add(x_27441, Value((lean6_27443 * 0.4))), add(top3_27439, Value((fall3_27440 * 0.45)))}; invoke(t48480, NM(338), SITE(30594), t48481, uint32_t(6)); }); });
(void)({ const Value t48483 = c2_27420; ({ const Value t48484[] = {Value((num(x_27441) - ((num(xe_27442) - num(x_27441)) * 0.06))), add(top3_27439, Value((fall3_27440 * 0.2))), x_27441, top3_27439}; invoke(t48483, NM(327), SITE(30595), t48484, uint32_t(4)); }); });
(void)(i_27437 = e_27438);
}
} }
(void)({ const Value t48489 = ({ const Value t48485[] = {({ const Value t48486[] = {({ const Value t48487[] = {get(L5_27423, NM(104), SITE(30596)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc18_27422, undefined, t48487, uint32_t(3)); }), get(L5_27423, NM(579), SITE(30597)), Value((num(air_27426) * 0.7))}; call(mixc18_27422, undefined, t48486, uint32_t(3)); }), Value(({ double t48488 = ((0.42 * num(sharp_27424)) * num(sun_27427)); (t48488 * (0.3 + (0.7 * num(get(L5_27423, NM(576), SITE(30598)))))); }))}; call(css12_27421, undefined, t48485, uint32_t(2)); }); set(c2_27420, NM(27), t48489, SITE(30599)); t48489; });
(void)({ const Value t48490 = c2_27420; invoke(t48490, NM(204), SITE(30600), nullptr, uint32_t(0)); });
if (less(z_27411, Value(2700.0), 0)) {
{
(void)({ const Value t48491 = c2_27420; invoke(t48491, NM(119), SITE(30601), nullptr, uint32_t(0)); });
{ double i_27445 = 1.0;
for (; ({ double t48493 = i_27445; (t48493 < (num(N8_27413) - 1.0)); }); (i_27445 = (i_27445 + 1.0))) {
if ((({ Value t48494 = element(Y_27417, i_27445); less(t48494, element(Y_27417, (i_27445 - 1.0)), 0); }) || ({ Value t48495 = element(Y_27417, i_27445); less(t48495, element(Y_27417, (i_27445 + 1.0)), 0); }))) {
{
(void)({ const Value t48496 = c2_27420; ({ const Value t48497[] = {add(x02_27414, Value(((i_27445 - 0.5) * num(SP_27416)))), Value((num(({ Value t48498 = element(Y_27417, i_27445); add(t48498, element(Y_27417, (i_27445 - 1.0))); })) / 2.0))}; invoke(t48496, NM(326), SITE(30602), t48497, uint32_t(2)); }); });
(void)({ const Value t48499 = c2_27420; ({ const Value t48500[] = {add(x02_27414, Value((i_27445 * num(SP_27416)))), element(Y_27417, i_27445)}; invoke(t48499, NM(276), SITE(30603), t48500, uint32_t(2)); }); });
(void)({ const Value t48501 = c2_27420; ({ const Value t48502[] = {add(x02_27414, Value(((i_27445 + 0.5) * num(SP_27416)))), Value((num(({ Value t48503 = element(Y_27417, i_27445); add(t48503, element(Y_27417, (i_27445 + 1.0))); })) / 2.0))}; invoke(t48501, NM(276), SITE(30604), t48502, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t48508 = ({ const Value t48504[] = {({ const Value t48505[] = {G.WARM13_3098, G.WHITE12_3097, Value(0.4)}; call(mixc18_27422, undefined, t48505, uint32_t(3)); }), Value(({ double t48507 = ({ double t48506 = ((0.25 * num(sharp_27424)) * num(sun_27427)); (t48506 * num(get(L5_27423, NM(576), SITE(30605)))); }); (t48507 * (1.0 - num(air_27426))); }))}; call(css12_27421, undefined, t48504, uint32_t(2)); }); set(c2_27420, NM(289), t48508, SITE(30606)); t48508; });
(void)({ const double t48509 = 1.0; set(c2_27420, NM(290), Value(t48509), SITE(30607)); t48509; });
(void)({ const Value t48510 = c2_27420; invoke(t48510, NM(291), SITE(30608), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_27425, Value(0.05), 1) && less(z_27411, Value(1300.0), 1))) {
{
double m3_27446 = ({ Value t48511 = get(K2_27409, NM(116), SITE(30609)); (num(t48511) / num(add(z_27411, get(K2_27409, NM(587), SITE(30610))))); }); Value base11_27447 = ({ Value t48514 = ({ const Value t48512 = get(K2_27409, NM(500), SITE(30611)); ({ const Value t48513[] = {get(K2_27409, NM(103), SITE(30612))}; invoke(t48512, NM(42), SITE(30613), t48513, uint32_t(1)); }); }); add(t48514, Value((Jmin((num(z_27411) - 45.0), 5000.0) * 0.004))); }); double sheet10_27448 = (less(z_27411, Value(2600.0), 0) ? 120.0 : (less(z_27411, Value(5000.0), 0) ? 190.0 : (less(z_27411, Value(9000.0), 0) ? 330.0 : (less(z_27411, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_27449 = ({ const Value t48515[] = {({ const Value t48516[] = {get(L5_27423, NM(104), SITE(30614)), ({ const Value t48517 = L5_27423; ({ const Value t48518[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t48517, NM(193), SITE(30615), t48518, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_27422, undefined, t48516, uint32_t(3)); }), get(L5_27423, NM(579), SITE(30616)), Value((num(air_27426) * 0.75))}; call(mixc18_27422, undefined, t48515, uint32_t(3)); }); Value F6_27450 = ({ const Value t48519[] = {Value(0.65), Value(0.3), get(L5_27423, NM(607), SITE(30617))}; call(G.mix3_265, undefined, t48519, uint32_t(3)); });
Value T_2_27451 = ({ const Value t48520[] = {N8_27413}; construct(global(NM(205), SITE(30618)), t48520, uint32_t(1)); });
{ double i_27454 = 0.0;
for (; less(Value(i_27454), N8_27413, 0); (i_27454 = (i_27454 + 1.0))) {
(void)({ double t48525 = i_27454; ({ const double t48524 = ((num(({ const Value t48522 = get(K2_27409, NM(104), SITE(30619)); ({ const Value t48523[] = {Value((num(add(i0_27412, Value(i_27454))) * num(dx_27415))), z_27411}; invoke(t48522, NM(81), SITE(30620), t48523, uint32_t(2)); }); })) - num(base11_27447)) / sheet10_27448); put(T_2_27451, Value(t48525), Value(t48524)); t48524; }); });
} }

(void)({ const Value t48526 = c2_27420; invoke(t48526, NM(119), SITE(30621), nullptr, uint32_t(0)); });
Value cr_27453 = Value(array());
{ double i_27456 = 0.0;
for (; less(Value(i_27456), N8_27413, 0); (i_27456 = (i_27456 + 1.0))) {
{
if (less(f3040(i_27456, T_2_27451), Value(0.84), 2)) {
continue;
}
double e_27457 = i_27456;
while ((({ double t48528 = e_27457; (t48528 < (num(N8_27413) - 1.0)); }) && less(f3040((e_27457 + 1.0), T_2_27451), Value(0.84), 1))) {
(e_27457 = (e_27457 + 1.0));
}
double h4_27458 = Jmax(2.0, ((0.34 * sheet10_27448) * m3_27446)); Value u_27461 = ({ double t48529 = i_27456; f3042(t48529, (i_27456 - 1.0), N8_27413, T_2_27451); }); Value v_27462 = ({ double t48530 = e_27457; f3042(t48530, (e_27457 + 1.0), N8_27413, T_2_27451); }); Value P15_27464 = ({ double t48531 = i_27456; f3043(t48531, (i_27456 - 1.0), u_27461, x02_27414, SP_27416, Y_27417, K2_27409, n3_27410, i0_27412); }); Value Q6_27465 = ({ double t48532 = e_27457; f3043(t48532, (e_27457 + 1.0), v_27462, x02_27414, SP_27416, Y_27417, K2_27409, n3_27410, i0_27412); });
(void)({ const Value t48533 = c2_27420; ({ const Value t48534[] = {Value(({ Value t48535 = element(P15_27464, 0.0); (num(t48535) - (0.4 * num(SP_27416))); })), ({ Value t48536 = element(P15_27464, 1.0); add(t48536, Value((h4_27458 * num(element(P15_27464, 2.0))))); })}; invoke(t48533, NM(326), SITE(30622), t48534, uint32_t(2)); }); });
(void)({ const Value t48537 = c2_27420; ({ const Value t48538[] = {element(P15_27464, 0.0), element(P15_27464, 1.0)}; invoke(t48537, NM(276), SITE(30623), t48538, uint32_t(2)); }); });
{ double q2_27472 = i_27456;
for (; ({ double t48540 = q2_27472; (t48540 <= e_27457); }); (q2_27472 = (q2_27472 + 1.0))) {
(void)({ const Value t48541 = c2_27420; ({ const Value t48542[] = {add(x02_27414, Value((q2_27472 * num(SP_27416)))), element(Y_27417, q2_27472)}; invoke(t48541, NM(276), SITE(30624), t48542, uint32_t(2)); }); });
} }
(void)({ const Value t48543 = c2_27420; ({ const Value t48544[] = {element(Q6_27465, 0.0), element(Q6_27465, 1.0)}; invoke(t48543, NM(276), SITE(30625), t48544, uint32_t(2)); }); });
(void)({ const Value t48545 = c2_27420; ({ const Value t48546[] = {({ Value t48547 = element(Q6_27465, 0.0); add(t48547, Value((0.4 * num(SP_27416)))); }), ({ Value t48548 = element(Q6_27465, 1.0); add(t48548, Value((h4_27458 * num(element(Q6_27465, 2.0))))); })}; invoke(t48545, NM(276), SITE(30626), t48546, uint32_t(2)); }); });
{ double q2_27473 = e_27457;
for (; ({ double t48550 = q2_27473; (t48550 >= i_27456); }); (q2_27473 = (q2_27473 - 1.0))) {
(void)({ const Value t48551 = c2_27420; ({ const Value t48552[] = {add(x02_27414, Value((q2_27473 * num(SP_27416)))), ({ Value t48553 = element(Y_27417, q2_27473); add(t48553, Value((h4_27458 * f3041(q2_27473, K2_27409, n3_27410, i0_27412)))); })}; invoke(t48551, NM(276), SITE(30627), t48552, uint32_t(2)); }); });
} }
(void)({ const Value t48554 = c2_27420; invoke(t48554, NM(277), SITE(30628), nullptr, uint32_t(0)); });
{ double q2_27474 = i_27456;
for (; ({ double t48556 = q2_27474; (t48556 <= e_27457); }); (q2_27474 = (q2_27474 + 1.0))) {
if (less(({ const Value t48557[] = {get(get(K2_27409, NM(500), SITE(30629)), NM(492), SITE(30630)), add(Value(1812.0), n3_27410), add(i0_27412, Value(q2_27474))}; call(G.hash_268, undefined, t48557, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48558 = cr_27453; ({ const Value t48559[] = {listed({add(x02_27414, Value((q2_27474 * num(SP_27416)))), element(Y_27417, q2_27474), Value((h4_27458 * ({ Value t48564 = (truthy(({ const bool t48561 = ({ double t48560 = q2_27474; (t48560 == i_27456); }); !t48561 ? Value(t48561) : Value(i_27456); })) ? u_27461 : Value(1.0)); Jmin(num(t48564), num(((({ double t48562 = q2_27474; (t48562 == e_27457); }) && ({ double t48563 = e_27457; (t48563 < (num(N8_27413) - 1.0)); })) ? v_27462 : Value(1.0)))); })))})}; invoke(t48558, NM(2), SITE(30631), t48559, uint32_t(1)); }); });
}
} }
(void)(i_27456 = e_27457);
}
} }
(void)({ const Value t48566 = ({ const Value t48565[] = {dark5_27449, Value((num(F6_27450) * num(tables_27425)))}; call(css12_27421, undefined, t48565, uint32_t(2)); }); set(c2_27420, NM(27), t48566, SITE(30632)); t48566; });
(void)({ const Value t48567 = c2_27420; invoke(t48567, NM(204), SITE(30633), nullptr, uint32_t(0)); });
if (less(z_27411, Value(9000.0), 0)) {
{
(void)({ const Value t48568 = c2_27420; invoke(t48568, NM(119), SITE(30634), nullptr, uint32_t(0)); });
for (Walk t48569(cr_27453); t48569.next();) { const Value t48570 = listOf(t48569.now()); Value x_27475 = element(t48570, 0.0); Value y_27476 = element(t48570, 1.0); Value h4_27477 = element(t48570, 2.0);
{
(void)({ const Value t48571 = c2_27420; ({ const Value t48572[] = {x_27475, add(y_27476, Value((num(h4_27477) * 0.2)))}; invoke(t48571, NM(326), SITE(30635), t48572, uint32_t(2)); }); });
(void)({ const Value t48573 = c2_27420; ({ const Value t48574[] = {add(x_27475, Value(1.0)), add(y_27476, Value((num(h4_27477) * 0.9)))}; invoke(t48573, NM(276), SITE(30636), t48574, uint32_t(2)); }); });
}
}
(void)({ const Value t48577 = ({ const Value t48575[] = {({ const Value t48576[] = {dark5_27449, G.BLACK10_3099, Value(0.4)}; call(mixc18_27422, undefined, t48576, uint32_t(3)); }), Value((0.5 * num(tables_27425)))}; call(css12_27421, undefined, t48575, uint32_t(2)); }); set(c2_27420, NM(289), t48577, SITE(30637)); t48577; });
(void)({ const double t48578 = 0.8; set(c2_27420, NM(290), Value(t48578), SITE(30638)); t48578; });
(void)({ const Value t48579 = c2_27420; invoke(t48579, NM(291), SITE(30639), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48580 = c2_27420; invoke(t48580, NM(119), SITE(30640), nullptr, uint32_t(0)); });
{ double i_27478 = 1.0;
for (; less(Value(i_27478), N8_27413, 0); (i_27478 = (i_27478 + 1.0))) {
for (Walk t48582(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t48582.next();) { const Value t48583 = listOf(t48582.now()); Value u_27479 = element(t48583, 0.0); Value t_27480 = element(t48583, 1.0);
{
Value a2_27481 = f3040(i_27478, T_2_27451); Value b_27482 = f3040((i_27478 - 1.0), T_2_27451);
if ((less(a2_27481, add(u_27479, Value(0.05)), 1) && less(b_27482, add(u_27479, Value(0.05)), 1))) {
{
(void)({ const Value t48584 = c2_27420; ({ const Value t48585[] = {add(x02_27414, Value(((i_27478 - 1.0) * num(SP_27416)))), ({ Value t48586 = element(Y_27417, (i_27478 - 1.0)); add(t48586, Value((((num(b_27482) - num(u_27479)) * sheet10_27448) * m3_27446))); })}; invoke(t48584, NM(326), SITE(30641), t48585, uint32_t(2)); }); });
(void)({ const Value t48587 = c2_27420; ({ const Value t48588[] = {add(x02_27414, Value((i_27478 * num(SP_27416)))), ({ Value t48589 = element(Y_27417, i_27478); add(t48589, Value((((num(a2_27481) - num(u_27479)) * sheet10_27448) * m3_27446))); })}; invoke(t48587, NM(276), SITE(30642), t48588, uint32_t(2)); }); });
}
}
(void)({ t_27480; undefined; });
}
}
} }
(void)({ const Value t48592 = ({ const Value t48590[] = {dark5_27449, Value(({ double t48591 = (0.3 * num(tables_27425)); (t48591 * (1.0 - num(air_27426))); }))}; call(css12_27421, undefined, t48590, uint32_t(2)); }); set(c2_27420, NM(289), t48592, SITE(30643)); t48592; });
(void)({ const double t48593 = Jmax(0.8, (5.0 * m3_27446)); set(c2_27420, NM(290), Value(t48593), SITE(30644)); t48593; });
(void)({ const Value t48594 = c2_27420; invoke(t48594, NM(291), SITE(30645), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3038(const Call& c) { (void)c;  return Value(f3038(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// at19 103231
Value f3163(double q2_28451, double n3_28452, double id_28404) { 
return ({ const Value t50592 = global(NM(122), SITE(31867)); ({ const Value t50593[] = {made(SHAPE(6), {Value(n3_28452)}), Value(function(w3164, "", 2, {Value(n3_28452), Value(q2_28451), Value(id_28404)}, 2))}; invoke(t50592, NM(123), SITE(31868), t50593, uint32_t(2)); }); });
}
// r4 109662
Value f3285(double e_29604, Value world_29583, Value n3_29568, Box* i_29595) { Globals& G = *now_; 
return ({ const Value t53087[] = {get(world_29583, NM(492), SITE(33186)), Value(((1660.0 + e_29604) + (num(n3_29568) * 9.0))), i_29595->v}; call(G.hash_268, undefined, t53087, uint32_t(3)); });
}
// stamp 115776
Value f3415(Value key7_30794, Value w_30795, Value lo_30796, Value hi_30797, Value m3_30798, Value paint4_30799) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value q2_30800 = ({ const Value t55769[] = {Value((num(m3_30798) * num(call(G.dpr_3650, undefined, nullptr, uint32_t(0)))))}; call(G.step2_3651, undefined, t55769, uint32_t(1)); }); Value id_30801 = ({ Value t55772 = add(key7_30794, TX(254)); add(t55772, ({ const Value t55770 = q2_30800; ({ const Value t55771[] = {Value(2.0)}; invoke(t55770, NM(437), SITE(34758), t55771, uint32_t(1)); }); })); });
Value S44_30802 = ({ const Value t55773 = G.kept9_3647; ({ const Value t55774[] = {id_30801}; invoke(t55773, NM(75), SITE(34759), t55774, uint32_t(1)); }); });
if (truthy(S44_30802)) {
{
(void)({ const Value t55775 = G.kept9_3647; ({ const Value t55776[] = {id_30801}; invoke(t55775, NM(115), SITE(34760), t55776, uint32_t(1)); }); });
(void)({ const Value t55777 = G.kept9_3647; ({ const Value t55778[] = {id_30801, S44_30802}; invoke(t55777, NM(76), SITE(34761), t55778, uint32_t(2)); }); });
return S44_30802;
}
}
double W9_30803 = Jmax(2.0, (std::ceil((num(w_30795) * num(q2_30800))) + 2.0)); double H7_30804 = Jmax(2.0, (std::ceil(((num(hi_30797) - num(lo_30796)) * num(q2_30800))) + 2.0));
(void)(S44_30802 = made(SHAPE(547), {f3416(0.0, W9_30803, H7_30804, q2_30800, lo_30796, paint4_30799), f3416(1.0, W9_30803, H7_30804, q2_30800, lo_30796, paint4_30799), Value((W9_30803 / num(q2_30800))), add(Value(((H7_30804 - 1.0) / num(q2_30800))), lo_30796), Value((H7_30804 / num(q2_30800))), Value(((2.0 * W9_30803) * H7_30804))}));
({ const Value t55779 = G.stats_3649; const Value t55781 = get(t55779, NM(93), SITE(34762)); const double t55782 = (num(t55781) + 1.0); set(t55779, NM(93), Value(t55782), SITE(34763)); t55782; });
(void)({ const Value t55783 = G.kept9_3647; ({ const Value t55784[] = {id_30801, S44_30802}; invoke(t55783, NM(76), SITE(34764), t55784, uint32_t(2)); }); });
(void)(G.sum_3648 = ({ Value t55785 = G.sum_3648; add(t55785, get(S44_30802, NM(111), SITE(34765))); }));
for (Walk t55786(G.kept9_3647); t55786.next();) { const Value t55787 = listOf(t55786.now()); Value k_30809 = element(t55787, 0.0); Value o_30810 = element(t55787, 1.0);
{
if (({ Value t55788 = G.sum_3648; less(t55788, Value(G.LIM_3633), 0); })) {
break;
}
if (equal(o_30810, S44_30802)) {
break;
}
(void)({ const Value t55789 = G.kept9_3647; ({ const Value t55790[] = {k_30809}; invoke(t55789, NM(115), SITE(34766), t55790, uint32_t(1)); }); });
(void)(G.sum_3648 = Value(({ Value t55791 = G.sum_3648; (num(t55791) - num(get(o_30810, NM(111), SITE(34767)))); })));
}
}
return S44_30802;
}
// at19 117506
Value f3485(Value z_31322, Value f__31323, Value row9_31267) { 
return ({ const Value t56959 = row9_31267; ({ const Value t56960[] = {listed({z_31322, f__31323})}; invoke(t56959, NM(2), SITE(35551), t56960, uint32_t(1)); }); });
}
Value w3485(const Call& c) { (void)c; const Value row9_31267 = c.fn->held_()[0]; return Value(f3485(c[0], c[1], row9_31267)); }
// mat5 121581
Value f3751(Value q2_33173, Value K2_33155, Box* mat5_33172) { 
return ({ const Value t61087 = K2_33155; ({ const Value t61088[] = {({ const Value t61089 = mat5_33172->v; ({ const Value t61090[] = {q2_33173}; invoke(t61089, NM(1754), SITE(38060), t61090, uint32_t(1)); }); })}; invoke(t61087, NM(555), SITE(38061), t61088, uint32_t(1)); }); });
}
Value w3751(const Call& c) { (void)c; const Value K2_33155 = c.fn->held_()[0]; Box* mat5_33172 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3751(c[0], K2_33155, mat5_33172)); }
// function 123427
Value w3857(const Call& c) { (void)c;   const Value a2_33978 = c.fn->held_()[0]; const double g_33988 = num(c.fn->held_()[1]); const double h4_33987 = num(c.fn->held_()[2]); const Value w_33979 = c.fn->held_()[3];  Value __34002 = c[0]; Value e_34003 = c[1]; 
return listed({listed({add(a2_33978, Value(0.1)), Value(((g_33988 + (num(e_34003) * h4_33987)) + 1.0))}), listed({Value((num(add(a2_33978, w_33979)) - 0.1)), Value(((g_33988 + (num(e_34003) * h4_33987)) + 1.0))})});
}
// bathhouse 124366
Value f3958(Value K2_34637, Value P15_34638, double x_34639, double w_34640, Value s2_34641) { Globals& G = *now_; 
Value f3_34642 = ({ const Value t64553[] = {K2_34637}; call(G.near6_3183, undefined, t64553, uint32_t(1)); }); Value wood5_34643 = ({ const Value t64554[] = {element(G.WOOD5_4013, 1.0)}; call(f3_34642, undefined, t64554, uint32_t(1)); }); Value tile2_34644 = ({ const Value t64555[] = {({ Value t64557 = G.TILE5_4012; element(t64557, ({ const Value t64556[] = {s2_34641, Value(3.0)}; call(G.mod2_3970, undefined, t64556, uint32_t(2)); })); })}; call(f3_34642, undefined, t64555, uint32_t(1)); });
(void)({ const Value t64558 = P15_34638; ({ const Value t64559[] = {listed({listed({listed({Value((x_34639 + (w_34640 * 0.4))), Value(4.0)}), listed({Value((x_34639 + (w_34640 * 0.4))), Value(19.0)})})}), ({ const Value t64560[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_34642, undefined, t64560, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_34638, NM(302), SITE(39840))))))}; invoke(t64558, NM(210), SITE(39841), t64559, uint32_t(3)); }); });
(void)({ const Value t64561 = P15_34638; ({ const Value t64562[] = {TX(2467), Value((x_34639 + (w_34640 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t64561, NM(39), SITE(39842), t64562, uint32_t(5)); }); });
(void)({ const Value t64563 = P15_34638; ({ const Value t64564[] = {Value((x_34639 - (w_34640 / 2.0))), Value(0.0), Value(w_34640), Value(3.6), ({ const Value t64565[] = {G.PLASTER4_4014}; call(f3_34642, undefined, t64565, uint32_t(1)); })}; invoke(t64563, NM(476), SITE(39843), t64564, uint32_t(5)); }); });
(void)({ const Value t64566[] = {K2_34637, P15_34638, Value((x_34639 - (w_34640 * 0.44))), Value(0.8), Value((w_34640 * 0.22)), Value(1.8), Value(3.0), s2_34641, wood5_34643}; call(G.shoji_4016, undefined, t64566, uint32_t(9)); });
(void)({ const Value t64567[] = {K2_34637, P15_34638, Value((x_34639 + (w_34640 * 0.22))), Value(0.8), Value((w_34640 * 0.22)), Value(1.8), Value(3.0), add(s2_34641, Value(1.0)), wood5_34643}; call(G.shoji_4016, undefined, t64567, uint32_t(9)); });
(void)({ const Value t64568[] = {K2_34637, P15_34638, Value(x_34639), Value(w_34640), Value(3.5), Value(2.8), tile2_34644, made(SHAPE(623), {Value(1.0)})}; call(G.roof4_3925, undefined, t64568, uint32_t(8)); });
double y_34645 = 3.2;
(void)({ const Value t64569 = P15_34638; ({ const Value t64570[] = {Value((x_34639 - (w_34640 * 0.2))), Value(0.0), Value((w_34640 * 0.4)), Value(2.7), ({ const Value t64571 = K2_34637; ({ const Value t64572[] = {({ const Value t64573 = K2_34637; ({ const Value t64574[] = {({ const Value t64575 = get(K2_34637, NM(207), SITE(39844)); ({ const Value t64576[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t64575, NM(193), SITE(39845), t64576, uint32_t(1)); }); }), G.WARM25_3897, Value((0.85 * num(({ const Value t64577[] = {K2_34637}; call(G.eve3_3916, undefined, t64577, uint32_t(1)); }))))}; invoke(t64573, NM(556), SITE(39846), t64574, uint32_t(3)); }); })}; invoke(t64571, NM(555), SITE(39847), t64572, uint32_t(1)); }); })}; invoke(t64569, NM(476), SITE(39848), t64570, uint32_t(5)); }); });
(void)({ const Value t64578 = P15_34638; ({ const Value t64579[] = {listed({listed({Value((x_34639 - (w_34640 * 0.3))), Value(y_34645)}), listed({Value((x_34639 - (w_34640 * 0.2))), Value(y_34645), Value((x_34639 - (w_34640 * 0.1))), Value((y_34645 + 1.0))}), listed({Value(x_34639), Value((y_34645 + 2.0)), Value((x_34639 + (w_34640 * 0.1))), Value((y_34645 + 1.0))}), listed({Value((x_34639 + (w_34640 * 0.2))), Value(y_34645), Value((x_34639 + (w_34640 * 0.3))), Value(y_34645)}), listed({Value((x_34639 + (w_34640 * 0.2))), Value((y_34645 - 0.6)), Value((x_34639 + (w_34640 * 0.1))), Value((y_34645 + 0.4))}), listed({Value(x_34639), Value((y_34645 + 1.0)), Value((x_34639 - (w_34640 * 0.1))), Value((y_34645 + 0.4))}), listed({Value((x_34639 - (w_34640 * 0.2))), Value((y_34645 - 0.6)), Value((x_34639 - (w_34640 * 0.3))), Value(y_34645)})}), tile2_34644}; invoke(t64578, NM(747), SITE(39849), t64579, uint32_t(2)); }); });
(void)({ const Value t64580[] = {K2_34637, P15_34638, Value((x_34639 - (w_34640 * 0.19))), Value(2.8), Value((w_34640 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2478)}; call(G.noren_3930, undefined, t64580, uint32_t(8)); });
(void)({ const Value t64581[] = {K2_34637, P15_34638, Value((x_34639 + (w_34640 * 0.01))), Value(2.8), Value((w_34640 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2479)}; call(G.noren_3930, undefined, t64581, uint32_t(8)); });
(void)({ const Value t64582[] = {K2_34637, P15_34638, Value((x_34639 + (w_34640 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_34641}; call(G.steam_3965, undefined, t64582, uint32_t(8)); });
return undefined;
}
// pt 129736
Value f4121(Value X_36023, Value o_36024, Value y_36025, Value C7_36020, Value sc_36011, Value out10_36013) { Globals& G = *now_; 
Value p_36026 = ({ const Value t67582 = C7_36020; ({ const Value t67583[] = {X_36023}; invoke(t67582, NM(75), SITE(41427), t67583, uint32_t(1)); }); });
if (!truthy(p_36026)) {
(void)({ const Value t67584 = C7_36020; ({ const Value t67585[] = {X_36023, (p_36026 = ({ const Value t67586 = sc_36011; ({ const Value t67587[] = {X_36023, out10_36013}; invoke(t67586, NM(178), SITE(41428), t67587, uint32_t(2)); }); }))}; invoke(t67584, NM(76), SITE(41429), t67585, uint32_t(2)); }); });
}
Value v_36027 = ({ const Value t67588[] = {p_36026, o_36024}; call(G.lay3_4159, undefined, t67588, uint32_t(2)); });
return listed({({ Value t67589 = get(p_36026, NM(7), SITE(41430)); add(t67589, element(v_36027, 0.0)); }), Value((num(y_36025) - num(get(out10_36013, NM(8), SITE(41431))))), ({ Value t67590 = get(p_36026, NM(493), SITE(41432)); add(t67590, element(v_36027, 1.0)); })});
}
// parched 129803
double f4124(Value sc_36047, Value W9_36048, Value l_36049, double j_36050, Value p_36051, Value side8_36052, double up6_36053, double on14_36054) { Globals& G = *now_; 
Value e_36055 = element(l_36049, j_36050); Value X_36056 = get(p_36051, NM(103), SITE(41434)); Value sd_36057 = get(get(sc_36047, NM(4), SITE(41435)), NM(492), SITE(41436)); double y_36058 = ({ double t67594 = (num(get(e_36055, NM(550), SITE(41437))) * num(side8_36052)); (t67594 + (less(side8_36052, Value(0.0), 1) ? 700.0 : 0.0)); }); double far8_36059 = (1.0 + (num(get(e_36055, NM(550), SITE(41438))) / 260.0)); double D11_36060 = (9.0 + (0.12 * num(get(e_36055, NM(550), SITE(41439))))); Value k_36061 = ({ const Value t67595[] = {Value(((3.2 * ({ double t67599 = ({ double t67597 = (2.0 * num(get(e_36055, NM(140), SITE(41440)))); (t67597 - num(({ const Value t67596[] = {l_36049, Value(Jmax(0.0, (num(get(e_36055, NM(550), SITE(41441))) - D11_36060)))}; call(G.across2_4214, undefined, t67596, uint32_t(2)); }))); }); (t67599 - num(({ const Value t67598[] = {l_36049, add(get(e_36055, NM(550), SITE(41442)), Value(D11_36060))}; call(G.across2_4214, undefined, t67598, uint32_t(2)); }))); })) / D11_36060)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67595, uint32_t(3)); }); Value H7_36062 = get(get(sc_36047, NM(4), SITE(41443)), NM(42), SITE(41444)); Value crest3_36063 = ({ const Value t67600[] = {Value((({ double t67606 = ({ double t67603 = (2.0 * num(get(p_36051, NM(542), SITE(41445)))); (t67603 - num(({ const Value t67601 = H7_36062; ({ const Value t67602[] = {get(sc_36047, NM(4), SITE(41446)), Value((num(X_36056) - 60.0))}; invoke(t67601, NM(516), SITE(41447), t67602, uint32_t(2)); }); }))); }); (t67606 - num(({ const Value t67604 = H7_36062; ({ const Value t67605[] = {get(sc_36047, NM(4), SITE(41448)), add(X_36056, Value(60.0))}; invoke(t67604, NM(516), SITE(41449), t67605, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67600, uint32_t(3)); });
double s2_36064 = (less(({ const Value t67607 = get(get(get(sc_36047, NM(4), SITE(41450)), NM(104), SITE(41451)), NM(677), SITE(41452)); !t67607.none() ? t67607 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_36065 = ((-s2_36064) * ({ double t67609 = ({ double t67608 = (up6_36053 * num(side8_36052)); (t67608 * num(get(p_36051, NM(126), SITE(41453)))); }); (t67609 - (on14_36054 * num(get(p_36051, NM(186), SITE(41454))))); })); Value sunny_36066 = ({ const Value t67610[] = {Value((south_36065 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67610, uint32_t(3)); }); double damp_36067 = (truthy(({ const Value t67613 = ({ const double t67611 = j_36050; !truthy(t67611) ? Value(t67611) : Value(!equal(get(element(l_36049, (j_36050 - 1.0)), NM(754), SITE(41455)), null)); }); truthy(t67613) ? t67613 : ({ const Value t67612 = element(l_36049, (j_36050 + 1.0)); !truthy(t67612) ? t67612 : Value(!equal(get(element(l_36049, (j_36050 + 1.0)), NM(754), SITE(41456)), null)); }); })) ? 1.0 : 0.0); double wave2_36068 = ({ double t67618 = (1.3 * num(({ const Value t67614[] = {sd_36057, Value(83.0), Value((num(X_36056) / (47.0 * far8_36059))), Value((y_36058 / (39.0 * far8_36059)))}; call(G.noise2_270, undefined, t67614, uint32_t(4)); }))); (t67618 + ({ double t67617 = (0.6 * num(({ const Value t67615[] = {sd_36057, Value(84.0), Value((num(X_36056) / 23.0)), Value((y_36058 / 19.0))}; call(G.noise2_270, undefined, t67615, uint32_t(4)); }))); (t67617 * (1.0 - num(({ const Value t67616[] = {get(e_36055, NM(550), SITE(41457)), Value(90.0), Value(220.0)}; call(G.ease_267, undefined, t67616, uint32_t(3)); })))); })); });
return ({ Value t67624 = ({ const Value t67619[] = {Value(({ double t67622 = ({ Value t67621 = element(W9_36048, 0.0); (num(t67621) * ((({ double t67620 = (wave2_36068 + (0.8 * num(k_36061))); (t67620 + (0.4 * num(crest3_36063))); }) + 0.1) - (1.6 * damp_36067))); }); (t67622 + ((num(element(W9_36048, 1.0)) * 0.5) * num(sunny_36066))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67619, uint32_t(3)); }); (num(t67624) * num(({ const Value t67623[] = {get(e_36055, NM(550), SITE(41458)), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t67623, uint32_t(3)); }))); });
}
// sheer 130063
Value f4186(Value o_36307, Value l_36308) { Globals& G = *now_; 
double g_36309 = 0.0;
{ double i_36310 = 0.0;
for (; (i_36310 < 4.0); (i_36310 = (i_36310 + 1.0))) {
{
Value a2_36311 = element(l_36308, i_36310); Value b_36312 = element(l_36308, double(i32((i_36310 + 1.0)) & i32(3.0))); double m3_36313 = ({ double t68210 = ({ Value t68208 = get(a2_36311, NM(103), SITE(41997)); (num(t68208) - num(get(b_36312, NM(103), SITE(41998)))); }); Jhypot(t68210, ({ Value t68209 = get(a2_36311, NM(493), SITE(41999)); (num(t68209) - num(get(b_36312, NM(493), SITE(42000)))); })); });
if ((m3_36313 > 0.5)) {
(void)(g_36309 = ({ double t68212 = g_36309; Jmax(t68212, (std::fabs(({ Value t68211 = get(a2_36311, NM(140), SITE(42001)); (num(t68211) - num(get(b_36312, NM(140), SITE(42002)))); })) / m3_36313)); }));
}
}
} }
return ({ const Value t68213[] = {Value(g_36309), Value(0.8), Value(1.3)}; call(G.ease_267, undefined, t68213, uint32_t(3)); });
}
// function 130101
Value w4203(const Call& c) { (void)c;   const Value o_36337 = c.fn->held_()[0];   
return get(o_36337, NM(724), SITE(42103));
}
// function 132305
Value w4412(const Call& c) { (void)c;     Value u_38130 = c[0]; 
return Value((1.0 - num(u_38130)));
}
// arm3 132524
Value f4435(double s2_38355, double ex_38356, double ey_38357, double hx8_38358, double hy2_38359, double sh4_38324, Value sleeve2_38328, Value worn4_38319, Value top3_38311, Value skin4_38308, Value hand7_38329, double lean6_38326, double hip_38323, Value L5_38316, double n3_38295) { Globals& G = *now_; 
(void)f4431(listed({listed({Value(((s2_38355 * 0.19) + f4434(sh4_38324, lean6_38326, hip_38323))), Value((sh4_38324 - 0.05))}), listed({Value(ex_38356), Value(ey_38357)})}), 0.1, sleeve2_38328, L5_38316);
(void)({ Value t71505 = listed({listed({Value(ex_38356), Value(ey_38357)}), listed({Value(hx8_38358), Value(hy2_38359)})}); f4431(t71505, 0.085, ((((equal(worn4_38319, TX(2590)) || equal(worn4_38319, TX(2591))) || equal(worn4_38319, TX(2588))) || (((less(f4430(6.0, n3_38295), Value(0.5), 3) && !truthy(element(G.LONG6_4374, worn4_38319))) && !equal(worn4_38319, TX(765))) && !equal(worn4_38319, TX(2581)))) ? top3_38311 : skin4_38308), L5_38316); });
(void)f4432(hx8_38358, hy2_38359, 0.055, 0.055, skin4_38308, L5_38316);
(void)({ const Value t71506 = hand7_38329; ({ const Value t71507[] = {listed({Value(hx8_38358), Value(hy2_38359)})}; invoke(t71506, NM(2), SITE(44038), t71507, uint32_t(1)); }); });
return undefined;
}
// function 134919
Value w4489(const Call& c) { (void)c;   const Value out10_38494 = c.fn->held_()[0]; const Value L5_38495 = c.fn->held_()[1]; const Value R6_38496 = c.fn->held_()[2];  Value i_38741 = c[0]; Value X_38742 = c[1]; Value h4_38743 = c[2]; 
if (less(({ const Value t72042[] = {Value(0.0)}; call(h4_38743, undefined, t72042, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t72043 = out10_38494; ({ const Value t72044[] = {made(SHAPE(684), {listed({listed({X_38742, add(L5_38495, Value(0.5))}), listed({add(X_38742, Value(1.0)), Value((-2.0))}), listed({add(X_38742, Value(0.4)), R6_38496})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t72043, NM(2), SITE(44203), t72044, uint32_t(1)); }); });
}
return undefined;
}
// beam2 135461
Value f4554(Value p_39308, Value q2_39309, double w_39310, Value c2_39311, Value a2_39261, Value m3_39265, Value L5_39257) { 

(void)({ const Value t72879 = L5_39257; ({ const Value t72880[] = {f4555(p_39308, 0.0, (-w_39310), 0.0, a2_39261, m3_39265), f4555(p_39308, 0.0, w_39310, 0.0, a2_39261, m3_39265), f4555(q2_39309, 0.0, w_39310, 0.0, a2_39261, m3_39265), f4555(q2_39309, 0.0, (-w_39310), 0.0, a2_39261, m3_39265), c2_39311, Value(3.0)}; invoke(t72879, NM(1069), SITE(44624), t72880, uint32_t(6)); }); });
(void)({ const Value t72881 = L5_39257; ({ const Value t72882[] = {f4555(p_39308, (-w_39310), 0.0, 0.0, a2_39261, m3_39265), f4555(p_39308, w_39310, 0.0, 0.0, a2_39261, m3_39265), f4555(q2_39309, w_39310, 0.0, 0.0, a2_39261, m3_39265), f4555(q2_39309, (-w_39310), 0.0, 0.0, a2_39261, m3_39265), f4553(c2_39311, 0.84), Value(3.0)}; invoke(t72881, NM(1069), SITE(44625), t72882, uint32_t(6)); }); });
(void)({ const Value t72883 = L5_39257; ({ const Value t72884[] = {f4555(p_39308, 0.0, 0.0, (-w_39310), a2_39261, m3_39265), f4555(p_39308, 0.0, 0.0, w_39310, a2_39261, m3_39265), f4555(q2_39309, 0.0, 0.0, w_39310, a2_39261, m3_39265), f4555(q2_39309, 0.0, 0.0, (-w_39310), a2_39261, m3_39265), f4553(c2_39311, 0.92), Value(3.0)}; invoke(t72883, NM(1069), SITE(44626), t72884, uint32_t(6)); }); });
return undefined;
}
// solid3 137277
bool f4572(Value q2_39499) { 
return ((((!truthy(get(q2_39499, NM(1067), SITE(45013))) && !truthy(get(q2_39499, NM(1395), SITE(45014)))) && less(get(q2_39499, NM(4), SITE(45015)), Value(1.7), 3)) && less(get(q2_39499, NM(204), SITE(45016)), Value(0.42), 1)) && (less(get(q2_39499, NM(140), SITE(45017)), Value(1.5), 3) || ((less(get(q2_39499, NM(140), SITE(45018)), Value(0.6), 1) && less(get(q2_39499, NM(4), SITE(45019)), Value(5.0), 1)) && ({ Value t73375 = get(q2_39499, NM(13), SITE(45020)); less(t73375, Value((1.03 * num(get(q2_39499, NM(433), SITE(45021))))), 1); }))));
}
// function 138586
Value w4770(const Call& c) { (void)c;   const Value f3_40567 = c.fn->held_()[0]; const Value P15_40566 = c.fn->held_()[1];  Value x_40575 = c[0]; Value y_40576 = c[1]; 
Value s2_40577 = null;
for (Walk t75104(get(f3_40567, NM(117), SITE(46682))); t75104.next();) { Value e_40579 = t75104.now();
if ((((less(x_40575, Value((num(get(e_40579, NM(321), SITE(46683))) - 0.5)), 1) && less(x_40575, add(get(e_40579, NM(322), SITE(46684)), Value(0.5)), 0)) && ({ Value t75105 = (truthy(get(e_40579, NM(565), SITE(46688))) ? get(get(e_40579, NM(565), SITE(46685)), NM(369), SITE(46686)) : get(e_40579, NM(369), SITE(46687))); less(t75105, add(y_40576, Value(1.2)), 0); })) && !truthy(({ const Value t75107 = s2_40577; !truthy(t75107) ? t75107 : Value(({ Value t75106 = get(s2_40577, NM(369), SITE(46689)); less(t75106, get(e_40579, NM(369), SITE(46690)), 1); })); })))) {
(void)(s2_40577 = e_40579);
}
}
if (truthy(s2_40577)) {
return ({ const Value t75110 = ({ const Value t75108 = P15_40566; ({ const Value t75109[] = {s2_40577}; invoke(t75108, NM(6), SITE(46691), t75109, uint32_t(1)); }); }); ({ const Value t75111[] = {x_40575, y_40576, ({ Value t75112 = get(s2_40577, NM(129), SITE(46692)); add(t75112, Value((num(get(s2_40577, NM(1079), SITE(46693))) / 2.0))); })}; invoke(t75110, NM(81), SITE(46694), t75111, uint32_t(3)); }); });
}
Value q2_40578 = ({ const Value t75113 = P15_40566; ({ const Value t75114[] = {x_40575, Value((num(get(f3_40567, NM(1872), SITE(46695))) - 0.4)), Value(false)}; invoke(t75113, NM(1268), SITE(46696), t75114, uint32_t(3)); }); });
return listed({element(q2_40578, 0.0), add(element(q2_40578, 1.0), y_40576), element(q2_40578, 2.0)});
}
// arena 139705
Value f4832(Value sc_40910, Value L5_40911, Value out10_40912) { Globals& G = *now_; 
Value m3_40913 = get(get(sc_40910, NM(4), SITE(47244)), NM(482), SITE(47245)); Value S03_40914 = get(m3_40913, NM(103), SITE(47246)); double a2_40915 = (num(get(out10_40912, NM(103), SITE(47247))) - num(S03_40914)); Value b_40916 = add(Value(a2_40915), get(out10_40912, NM(85), SITE(47248))); Value cache2_40917 = construct(global(NM(679), SITE(47249)), nullptr, uint32_t(0));


Value E2_40926 = get(m3_40913, NM(101), SITE(47250)); Value F6_40927 = get(m3_40913, NM(1853), SITE(47251)); Value S44_40928 = ({ const Value t75887[] = {get(sc_40910, NM(4), SITE(47252))}; call(G.siteOf_4403, undefined, t75887, uint32_t(1)); }); bool home2_40929 = equal(S44_40928, get(G.SITES_4394, NM(715), SITE(47253)));
(void)({ const Value t75889 = out10_40912; Value t75888 = get(t75889, NM(197), SITE(47254)); if (!truthy(t75888)) { t75888 = Value(array()); set(t75889, NM(197), t75888, SITE(47255)); } t75888; });
{ double X_41065 = a2_40915;
for (; less(Value(X_41065), b_40916, 0); (void)(X_41065 = (X_41065 + 10.0))) {
{
if ((less(Value((X_41065 + 5.0)), E2_40926, 1) || ({ double t75891 = (X_41065 + 5.0); (t75891 < (-G.BACK4_4606)); }))) {
{
if (truthy(get(S44_40928, NM(565), SITE(47256)))) {
{
if ((({ double t75892 = X_41065; less(Value(t75892), add(E2_40926, Value(20.0)), 0); }) && ({ double t75893 = X_41065; (t75893 > ((-G.BACK4_4606) - 30.0)); }))) {
(void)({ double t75894 = X_41065; double t75895 = (X_41065 + 10.0); double t75896 = (G.EL2_4601 - 0.01); double t75897 = (G.ER2_4602 + 0.01); f4856(Value(t75894), Value(t75895), t75896, Value(t75897), Value((-0.01)), get(S44_40928, NM(168), SITE(47257)), 0.0, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
continue;
}
}
(void)({ double t75905 = X_41065; double t75906 = (X_41065 + 10.0); double t75907 = (G.EL2_4601 - 0.01); double t75908 = (G.ER2_4602 + 0.01); double t75909 = ((less(Value((X_41065 + 5.0)), E2_40926, 1) && ({ double t75898 = X_41065; less(Value(t75898), add(E2_40926, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4856(Value(t75905), Value(t75906), t75907, Value(t75908), Value(t75909), f4854(((less(Value((X_41065 + 5.0)), E2_40926, 1) && ({ double t75904 = X_41065; less(Value(t75904), add(E2_40926, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t75899 = sc_40910; ({ const Value t75900[] = {get(({ Value t75903 = get(get(sc_40910, NM(104), SITE(47258)), NM(646), SITE(47259)); element(t75903, element(({ const Value t75901 = get(sc_40910, NM(4), SITE(47260)); ({ const Value t75902[] = {add(S03_40914, Value(X_41065))}; invoke(t75901, NM(684), SITE(47261), t75902, uint32_t(1)); }); }), 0.0)); }), NM(640), SITE(47262))}; invoke(t75899, NM(219), SITE(47263), t75900, uint32_t(1)); }); })), sc_40910), 0.0, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
if ((({ double t75910 = (X_41065 + 5.0); less(Value(t75910), add(E2_40926, Value(30.0)), 1); }) || ({ double t75911 = (X_41065 + 5.0); (t75911 < (-G.BACK4_4606)); }))) {
continue;
}
}
}
if (home2_40929) {
for (Walk t75912(listed({Value((-1.0)), Value(1.0)})); t75912.next();) { Value s2_41066 = t75912.now();
{
double o_41067 = (less(s2_41066, Value(0.0), 0) ? (G.EL2_4601 - 0.15) : (G.ER2_4602 + 0.15)); double i_41068 = std::floor((X_41065 / 10.0)); Value p_41069 = ({ const Value t75913[] = {Value(77.0), Value(i_41068), add(s2_41066, Value(2.0))}; call(G.hash_268, undefined, t75913, uint32_t(3)); }); Value paint4_41070 = (((X_41065 < 140.0) || (std::fabs((X_41065 - num(F6_40927))) < 90.0)) ? Value(double(i32(i_41068) & i32(1.0))) : Value((Jmod(i_41068, 5.0) == 0.0))); Value c2_41071 = (truthy(paint4_41070) ? ({ Value t75914 = G.PANEL5_4624; element(t75914, double(i32((num(p_41069) * 5.0)) | i32(0.0))); }) : G.CONC3_4617);
(void)({ double t75915 = X_41065; double t75916 = (X_41065 + 10.0); f4855(Value(t75915), Value(t75916), o_41067, Value(o_41067), 0.0, Value(0.16), f4852(G.CONC3_4617, 0.55), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t75917 = X_41065; double t75918 = (X_41065 + 10.0); f4855(Value(t75917), Value(t75918), o_41067, Value(o_41067), 0.16, Value(0.92), f4852(c2_41071, 0.92), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t75919 = X_41065; double t75920 = (X_41065 + 10.0); double t75921 = (o_41067 + (num(s2_41066) * 0.32)); f4856(Value(t75919), Value(t75920), o_41067, Value(t75921), Value(0.92), f4854(f4852(G.CONC3_4617, 1.12), sc_40910), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t75922 = X_41065; double t75923 = (X_41065 + 10.0); double t75924 = (o_41067 + (num(s2_41066) * 0.32)); double t75925 = (o_41067 + (num(s2_41066) * 0.32)); f4855(Value(t75922), Value(t75923), t75924, Value(t75925), 0.0, Value(0.92), f4852(G.CONC3_4617, 0.6), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t75926 = X_41065; double t75927 = (X_41065 + 10.0); double t75928 = (o_41067 + (num(s2_41066) * 0.32)); double t75929 = (o_41067 + (num(s2_41066) * (G.OFF2_4615 + 9.0))); f4856(Value(t75926), Value(t75927), t75928, Value(t75929), Value(0.0), f4854(G.TAR_4620, sc_40910), 0.0, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
}
}
}
} }
Value seats3_40930 = Value(array());
(void)f4833(S44_40928, E2_40926, a2_40915, b_40916, L5_40911, F6_40927, home2_40929, m3_40913, sc_40910, S03_40914, seats3_40930, out10_40912, cache2_40917);

if (home2_40929) {
{ Box* n3_41074 = box(Value(std::ceil(((a2_40915 - 4.0) / G.G15_4609))));
for (bool t75930 = false;; t75930 = true) { if (t75930) { n3_41074 = box(n3_41074->v); (n3_41074->v = Value((num(n3_41074->v) + 1.0)));
 } if (!less(Value((({ Value t75931 = n3_41074->v; (num(t75931) * G.G15_4609); }) + 4.0)), b_40916, 0)) break;
for (Walk t75932(listed({Value((-1.0)), Value(1.0)})); t75932.next();) { Value s2_41075 = t75932.now();
{
double X_41076 = (({ Value t75933 = n3_41074->v; (num(t75933) * G.G15_4609); }) + 4.0);
if (((X_41076 < (-40.0)) || less(Value(X_41076), add(F6_40927, Value(70.0)), 1))) {
continue;
}
double o0_41077 = ({ double t75934 = (less(s2_41075, Value(0.0), 0) ? G.EL2_4601 : G.ER2_4602); (t75934 + (num(s2_41075) * G.OFF2_4615)); }); double kind3_41078 = f4858(num(n3_41074->v), s2_41075); double X1_41079 = (X_41076 + G.W5_4610);
if (!truthy(kind3_41078)) {
continue;
}
{ double r4_41083 = 0.0;
for (; ({ double t75936 = r4_41083; (t75936 < G.ROWS8_4611); }); (r4_41083 = (r4_41083 + 1.0))) {
{
double o_41084 = (o0_41077 + ({ double t75937 = (num(s2_41075) * r4_41083); (t75937 * G.DEEP3_4613); })); double y_41085 = ({ double t75939 = G.LOW9_4614; (t75939 + ({ double t75938 = r4_41083; (t75938 * G.RISE4_4612); })); });
(void)({ double t75941 = (truthy(r4_41083) ? (y_41085 - G.RISE4_4612) : 0.0); f4855(Value(X_41076), Value(X1_41079), o_41084, Value(o_41084), t75941, Value(y_41085), ({ Value t75940 = G.SEAT4_4619; f4852(t75940, (truthy(r4_41083) ? 0.78 : 0.62)); }), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t75942 = (o_41084 + (num(s2_41075) * G.DEEP3_4613)); f4856(Value(X_41076), Value(X1_41079), o_41084, Value(t75942), Value(y_41085), f4854(f4852(G.SEAT4_4619, 1.06), sc_40910), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t75943 = (o_41084 + (num(s2_41075) * G.DEEP3_4613)); f4855(Value(X_41076), Value(X_41076), o_41084, Value(t75943), 0.0, Value(y_41085), f4852(G.CONC3_4617, 0.7), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
} }
double oB_41080 = (o0_41077 + ({ double t75944 = (num(s2_41075) * G.ROWS8_4611); (t75944 * G.DEEP3_4613); })); double top3_41081 = ({ double t75946 = G.LOW9_4614; (t75946 + ({ double t75945 = (G.ROWS8_4611 - 1.0); (t75945 * G.RISE4_4612); })); });
(void)({ double t75947 = (oB_41080 + (num(s2_41075) * 0.12)); f4855(Value(X_41076), Value(X_41076), oB_41080, Value(t75947), 0.0, Value((top3_41081 + 1.1)), f4852(G.CONC3_4617, 0.6), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)f4855(Value(X_41076), Value(X1_41079), oB_41080, Value(oB_41080), top3_41081, Value((top3_41081 + 1.1)), f4852(({ Value t75949 = G.PANEL5_4624; element(t75949, double(i32((num(({ const Value t75948[] = {Value(8.0), n3_41074->v, add(s2_41075, Value(2.0))}; call(G.hash_268, undefined, t75948, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914);
(void)({ double t75950 = (o0_41077 - (num(s2_41075) * 0.1)); double t75951 = (o0_41077 - (num(s2_41075) * 0.1)); double t75952 = (G.LOW9_4614 + 0.5); double t75953 = (G.LOW9_4614 + 0.56); f4855(Value(X_41076), Value(X1_41079), t75950, Value(t75951), t75952, Value(t75953), G.STEEL8_4618, MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
{ double q2_41086 = 0.0;
for (; (q2_41086 <= 5.0); (q2_41086 = (q2_41086 + 1.0))) {
(void)({ double t75957 = (X_41076 + (({ double t75955 = q2_41086; (t75955 * G.W5_4610); }) / 5.0)); double t75958 = ((X_41076 + (({ double t75956 = q2_41086; (t75956 * G.W5_4610); }) / 5.0)) + 0.07); double t75959 = (o0_41077 - (num(s2_41075) * 0.1)); double t75960 = (o0_41077 - (num(s2_41075) * 0.1)); double t75961 = (G.LOW9_4614 + 0.5); f4855(Value(t75957), Value(t75958), t75959, Value(t75960), 0.0, Value(t75961), G.STEEL8_4618, MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
} }
if ((kind3_41078 == 2.0)) {
{
double y_41087 = (top3_41081 + 3.3);
for (Walk t75962(listed({Value(0.0), Value(0.5), Value(1.0)})); t75962.next();) { Value q2_41089 = t75962.now();
(void)({ double t75963 = (X_41076 + (num(q2_41089) * (G.W5_4610 - 0.3))); double t75964 = ((X_41076 + (num(q2_41089) * (G.W5_4610 - 0.3))) + 0.3); double t75965 = (oB_41080 - (num(s2_41075) * 0.3)); f4857(t75963, Value(t75964), t75965, Value(oB_41080), top3_41081, y_41087, f4852(G.STEEL8_4618, 0.8), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
double e_41088 = (o0_41077 + (num(s2_41075) * 0.4));
(void)({ double t75966 = (oB_41080 + (num(s2_41075) * 0.4)); f4856(Value((X_41076 - 0.4)), Value((X1_41079 + 0.4)), e_41088, Value(t75966), Value(y_41087), f4852(G.STEEL8_4618, 0.55), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ const Value t75967 = L5_40911; ({ const Value t75968[] = {f4851(Value((X_41076 - 0.4)), Value(e_41088), Value(y_41087), out10_40912, cache2_40917, sc_40910, S03_40914), f4851(Value((X_41076 - 0.4)), Value((oB_41080 + (num(s2_41075) * 0.4))), Value(y_41087), out10_40912, cache2_40917, sc_40910, S03_40914), f4851(Value((X_41076 - 0.4)), Value((oB_41080 + (num(s2_41075) * 0.4))), Value((y_41087 + 0.3)), out10_40912, cache2_40917, sc_40910, S03_40914), f4851(Value((X_41076 - 0.4)), Value(e_41088), Value((y_41087 + 0.55)), out10_40912, cache2_40917, sc_40910, S03_40914), G.WHITE30_4623}; invoke(t75967, NM(1069), SITE(47264), t75968, uint32_t(5)); }); });
(void)f4855(Value((X_41076 - 0.4)), Value((X1_41079 + 0.4)), e_41088, Value(e_41088), y_41087, Value((y_41087 + 0.55)), f4852(({ Value t75970 = G.PANEL5_4624; element(t75970, double(i32((num(({ const Value t75969[] = {Value(8.0), n3_41074->v, add(s2_41075, Value(2.0))}; call(G.hash_268, undefined, t75969, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914);
}
}
double full_41082 = (0.93 - (0.5 * Jpow(num(({ const Value t75971[] = {Value((std::fabs((X_41076 - (num(F6_40927) * 0.15))) / Jmax(250.0, num(F6_40927))))}; call(G.clamp4_264, undefined, t75971, uint32_t(1)); })), 1.5)));
{ Box* r4_41090 = box(Value(0.0));
for (bool t75972 = false;; t75972 = true) { if (t75972) { r4_41090 = box(r4_41090->v); (r4_41090->v = Value((num(r4_41090->v) + 1.0)));
 } if (!({ Value t75973 = r4_41090->v; less(t75973, Value(G.ROWS8_4611), 0); })) break;
{ Box* i_41091 = box(Value(0.0));
for (bool t75974 = false;; t75974 = true) { if (t75974) { i_41091 = box(i_41091->v); (i_41091->v = Value((num(i_41091->v) + 1.0)));
 } if (!less(i_41091->v, Value(40.0), 0)) break;
{

if (less(f4859(1.0, n3_41074, s2_41075, r4_41090, i_41091), Value((full_41082 * 0.86)), 1)) {
continue;
}
Value q2_41093 = ({ double t75980 = ((X_41076 + 0.5) + (({ Value t75976 = ({ Value t75975 = add(i_41091->v, Value(0.25)); add(t75975, Value((0.5 * num(f4859(2.0, n3_41074, s2_41075, r4_41090, i_41091))))); }); (num(t75976) * (G.W5_4610 - 1.0)); }) / 40.0)); double t75981 = (o0_41077 + (num(s2_41075) * (({ Value t75977 = r4_41090->v; (num(t75977) * G.DEEP3_4613); }) + 0.42))); f4851(Value(t75980), Value(t75981), Value(({ double t75979 = G.LOW9_4614; (t75979 + ({ Value t75978 = r4_41090->v; (num(t75978) * G.RISE4_4612); })); })), out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ const Value t75982 = seats3_40930; ({ const Value t75983[] = {listed({q2_41093, Value(double(i32(({ Value t75984 = f4859(3.0, n3_41074, s2_41075, r4_41090, i_41091); (num(t75984) * G.FANS_4358); })) | i32(0.0))), f4859(4.0, n3_41074, s2_41075, r4_41090, i_41091), f4859(5.0, n3_41074, s2_41075, r4_41090, i_41091)})}; invoke(t75982, NM(2), SITE(47265), t75983, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_40929) {
{ double n3_41095 = std::ceil(((a2_40915 - 1.5) / G.G15_4609));
for (; less(Value((({ double t75986 = n3_41095; (t75986 * G.G15_4609); }) + 1.5)), b_40916, 0); (n3_41095 = (n3_41095 + 1.0))) {
{
double X_41096 = (({ double t75987 = n3_41095; (t75987 * G.G15_4609); }) + 1.5);
if (((X_41096 < (-40.0)) || less(Value(X_41096), E2_40926, 1))) {
continue;
}
for (Walk t75988(listed({Value((-1.0)), Value(1.0)})); t75988.next();) { Value s2_41097 = t75988.now();
{
double o_41098 = ({ double t75989 = (less(s2_41097, Value(0.0), 0) ? G.EL2_4601 : G.ER2_4602); (t75989 + (num(s2_41097) * 1.5)); });
(void)f4857((X_41096 - 0.11), Value((X_41096 + 0.11)), (o_41098 - 0.11), Value((o_41098 + 0.11)), 0.0, 10.4, G.STEEL8_4618, MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914);
(void)({ double t75990 = (o_41098 - (num(s2_41097) * 0.55)); double t75991 = (o_41098 - (num(s2_41097) * 0.2)); f4857((X_41096 - 0.9), Value((X_41096 + 0.9)), t75990, Value(t75991), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ const Value t75992 = get(out10_40912, NM(197), SITE(47266)); ({ const Value t75993[] = {made(SHAPE(675), {f4851(Value(X_41096), Value((o_41098 - (num(s2_41097) * 0.6))), Value(10.4), out10_40912, cache2_40917, sc_40910, S03_40914), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_41095 * 2.0)), s2_41097), f4851(Value(X_41096), Value((o_41098 - (num(s2_41097) * 4.4))), Value(0.05), out10_40912, cache2_40917, sc_40910, S03_40914)})}; invoke(t75992, NM(2), SITE(47267), t75993, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t75994 = f4853(Value(G.TREE2_4608), a2_40915, b_40916); !t75994 ? Value(t75994) : get(S44_40928, NM(1516), SITE(47268)); }))) {
{
{
Value K2_41101 = ({ const Value t75995[] = {Value(0.0), Value((-1.0)), S44_40928}; construct(G.Kit_4388, t75995, uint32_t(3)); });
(void)({ const double t75996 = 1.0; set(K2_41101, NM(1850), Value(t75996), SITE(47269)); t75996; });
(void)({ const Value t75997 = K2_41101; ({ const Value t75998[] = {Value((G.TREE2_4608 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t75997, NM(1905), SITE(47270), t75998, uint32_t(4)); }); });
for (Walk t75999(get(K2_41101, NM(116), SITE(47271))); t75999.next();) { Value f3_41102 = t75999.now();
(void)({ const Value t76000 = L5_40911; ({ Arr* t76001 = array(3); spread(t76001, ({ const Value t76002 = get(f3_41102, NM(124), SITE(47272)); ({ const Value t76003[] = {Value(function(w4860, "", 1, {out10_40912, cache2_40917, sc_40910, S03_40914}, 2))}; invoke(t76002, NM(16), SITE(47273), t76003, uint32_t(1)); }); })); t76001->push(get(f3_41102, NM(186), SITE(47274))); t76001->push(get(f3_41102, NM(152), SITE(47275))); const Value t76001r = invoke(t76000, NM(1069), SITE(47276), t76001->a, uint32_t(t76001->n)); keep(t76001); t76001r; }); });
}
}
double o_41099 = G.MID3_4607; Value bam_41100 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t76004(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t76004.next();) { const Value t76005 = listOf(t76004.now()); Value e_41104 = element(t76005, 0.0); Value l_41105 = element(t76005, 1.0);
(void)({ const Value t76006 = L5_40911; ({ const Value t76007[] = {({ double t76008 = (G.TREE2_4608 - 0.05); f4851(Value(t76008), Value((num(add(Value(o_41099), e_41104)) - 0.03)), Value(0.0), out10_40912, cache2_40917, sc_40910, S03_40914); }), ({ double t76009 = (G.TREE2_4608 - 0.05); f4851(Value(t76009), add(add(Value(o_41099), e_41104), Value(0.03)), Value(0.0), out10_40912, cache2_40917, sc_40910, S03_40914); }), ({ double t76010 = (G.TREE2_4608 - 0.05); f4851(Value(t76010), add(add(add(Value(o_41099), e_41104), Value(0.03)), l_41105), Value(3.0), out10_40912, cache2_40917, sc_40910, S03_40914); }), ({ double t76011 = (G.TREE2_4608 - 0.05); f4851(Value(t76011), add(Value((num(add(Value(o_41099), e_41104)) - 0.03)), l_41105), Value(3.0), out10_40912, cache2_40917, sc_40910, S03_40914); }), bam_41100, Value(3.0)}; invoke(t76006, NM(1069), SITE(47277), t76007, uint32_t(6)); }); });
}
(void)({ double t76012 = (G.TREE2_4608 - 0.08); double t76013 = (G.TREE2_4608 + 0.02); f4857(t76012, Value(t76013), (o_41099 - 0.3), Value((o_41099 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t76014 = (G.TREE2_4608 - 0.085); double t76015 = (G.TREE2_4608 - 0.085); f4855(Value(t76014), Value(t76015), (o_41099 - 0.24), Value((o_41099 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
{ double i_41106 = 0.0;
for (; (i_41106 < 7.0); (i_41106 = (i_41106 + 1.0))) {
for (Walk t76017(listed({Value((-0.145)), Value(0.145)})); t76017.next();) { Value e_41107 = t76017.now();
{
(void)({ double t76019 = (G.TREE2_4608 - 0.1); Value t76020 = add(Value(o_41099), e_41107); Value t76021 = ({ const Value t76018[] = {Value(i_41106)}; call(G.ROW6_4603, undefined, t76018, uint32_t(1)); }); double t76022 = ((i_41106 < 2.0) ? 0.1 : 0.125); f4844(t76019, t76020, t76021, t76022, listed({Value(176.0), Value(172.0), Value(160.0)}), L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t76024 = (G.TREE2_4608 - 0.115); Value t76025 = add(Value(o_41099), e_41107); Value t76026 = ({ const Value t76023[] = {Value(i_41106)}; call(G.ROW6_4603, undefined, t76023, uint32_t(1)); }); double t76027 = ((i_41106 < 2.0) ? 0.08 : 0.1); f4844(t76024, t76025, t76026, t76027, ((i_41106 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41106 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41106 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
}
} }
for (Walk t76028(listed({Value((-1.0)), Value(1.0)})); t76028.next();) { Value e_41108 = t76028.now();
{ double i_41109 = 0.0;
for (; (i_41109 < 3.0); (i_41109 = (i_41109 + 1.0))) {
(void)({ double t76032 = ({ double t76030 = (G.TREE2_4608 - 0.3); (t76030 + (i_41109 * 0.3)); }); double t76033 = ({ double t76031 = (G.TREE2_4608 - 0.02); (t76031 + (i_41109 * 0.3)); }); double t76034 = ((o_41099 + (num(e_41108) * 0.36)) - 0.12); double t76035 = ((o_41099 + (num(e_41108) * 0.36)) + 0.12); f4857(t76032, Value(t76033), t76034, Value(t76035), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
} }
}
}
} else {
if (f4853(Value(G.TREE2_4608), a2_40915, b_40916)) {
{
double o_41110 = G.MID3_4607;
(void)({ double t76036 = (G.TREE2_4608 - 0.06); double t76037 = (G.TREE2_4608 + 0.06); f4857(t76036, Value(t76037), (o_41110 - 0.06), Value((o_41110 + 0.06)), 0.0, 0.8, G.STEEL8_4618, MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t76038 = (G.TREE2_4608 - 0.35); double t76039 = (G.TREE2_4608 + 0.35); f4857(t76038, Value(t76039), (o_41110 - 0.3), Value((o_41110 + 0.3)), 0.0, 0.12, f4852(G.CONC3_4617, 0.8), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t76040 = (G.TREE2_4608 - 0.1); double t76041 = (G.TREE2_4608 + 0.1); f4857(t76040, Value(t76041), (o_41110 - 0.29), Value((o_41110 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
{ double i_41111 = 0.0;
for (; (i_41111 < 7.0); (i_41111 = (i_41111 + 1.0))) {
for (Walk t76043(listed({Value((-0.145)), Value(0.145)})); t76043.next();) { Value e_41112 = t76043.now();
(void)({ double t76045 = (G.TREE2_4608 - 0.115); Value t76046 = add(Value(o_41110), e_41112); Value t76047 = ({ const Value t76044[] = {Value(i_41111)}; call(G.ROW6_4603, undefined, t76044, uint32_t(1)); }); double t76048 = ((i_41111 < 2.0) ? 0.085 : 0.105); f4844(t76045, t76046, t76047, t76048, ((i_41111 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41111 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41111 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
} }
}
}
}
if (f4853(Value(0.0), a2_40915, b_40916)) {
for (Walk t76049(G.BOXES3_4600); t76049.next();) { Value o_41113 = t76049.now();
{
double m4_41114 = (G.FIRST3_4545 / 2.0);
(void)({ double t76050 = (num(o_41113) - 0.13); Value t76051 = add(o_41113, Value(0.13)); f4857((m4_41114 - 0.21), Value((m4_41114 + 0.21)), t76050, t76051, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t76052 = (num(o_41113) - 0.07); Value t76053 = add(o_41113, Value(0.07)); f4857((m4_41114 - 0.16), Value((m4_41114 + 0.16)), t76052, t76053, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
}
}
if (f4853(Value(0.0), a2_40915, b_40916)) {
for (Walk t76054(listed({Value(0.0), Value(G.FIRST3_4545)})); t76054.next();) { Value X_41115 = t76054.now();
for (Walk t76055(G.BOXES3_4600); t76055.next();) { Value o_41116 = t76055.now();
{
(void)({ double t76056 = (num(X_41115) - 0.035); Value t76057 = add(X_41115, Value(0.035)); double t76058 = (num(o_41116) - 0.05); Value t76059 = add(o_41116, Value(0.05)); f4857(t76056, t76057, t76058, t76059, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
(void)({ double t76060 = (num(X_41115) - 0.036); double t76061 = (num(X_41115) - 0.036); double t76062 = (num(o_41116) - 0.05); Value t76063 = add(o_41116, Value(0.05)); f4855(Value(t76060), Value(t76061), t76062, t76063, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
}
}
}
if (truthy(({ const bool t76064 = f4853(F6_40927, a2_40915, b_40916); !t76064 ? Value(t76064) : get(S44_40928, NM(565), SITE(47278)); }))) {
{
double n3_41117 = 22.0; double w_41118 = (({ double t76065 = G.ER2_4602; (t76065 - G.EL2_4601); }) / n3_41117);
{ double i_41119 = 0.0;
for (; (i_41119 < n3_41117); (i_41119 = (i_41119 + 1.0))) {
for (Walk t76067(listed({Value(0.0), Value(1.0)})); t76067.next();) { Value j_41120 = t76067.now();
(void)({ double t76072 = (num(F6_40927) - 0.06); double t76073 = (num(F6_40927) - 0.06); double t76074 = ({ double t76068 = G.EL2_4601; (t76068 + (i_41119 * w_41118)); }); double t76075 = ({ double t76069 = G.EL2_4601; (t76069 + ((i_41119 + 1.0) * w_41118)); }); double t76076 = ({ double t76070 = (num(get(S44_40928, NM(565), SITE(47279))) - 0.32); (t76070 + (num(j_41120) * 0.14)); }); double t76077 = ({ double t76071 = (num(get(S44_40928, NM(565), SITE(47280))) - 0.18); (t76071 + (num(j_41120) * 0.14)); }); f4855(Value(t76072), Value(t76073), t76074, Value(t76075), t76076, Value(t76077), (truthy(double(i32(num(add(Value(i_41119), j_41120))) & i32(1.0))) ? G.WHITE30_4623 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
} }
}
} else {
if (truthy(({ const bool t76078 = f4853(F6_40927, a2_40915, b_40916); !t76078 ? Value(t76078) : get(S44_40928, NM(1516), SITE(47281)); }))) {
(void)f4846(L5_40911, F6_40927, out10_40912, cache2_40917, sc_40910, S03_40914);
} else {
if (f4853(F6_40927, a2_40915, b_40916)) {
{
for (Walk t76079(listed({Value((G.EL2_4601 - 0.9)), Value((G.ER2_4602 + 0.9))})); t76079.next();) { Value o_41123 = t76079.now();
(void)({ double t76080 = (num(F6_40927) - 0.3); Value t76081 = add(F6_40927, Value(0.3)); double t76082 = (num(o_41123) - 0.3); Value t76083 = add(o_41123, Value(0.3)); f4857(t76080, t76081, t76082, t76083, 0.0, 7.5, f4852(G.STEEL8_4618, 0.9), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
}
double n3_41121 = 24.0; double w_41122 = ((({ double t76084 = G.ER2_4602; (t76084 - G.EL2_4601); }) + 2.4) / n3_41121);
{ double i_41124 = 0.0;
for (; (i_41124 < n3_41121); (i_41124 = (i_41124 + 1.0))) {
{ double j_41125 = 0.0;
for (; (j_41125 < 3.0); (j_41125 = (j_41125 + 1.0))) {
(void)({ double t76090 = (num(F6_40927) - 0.31); double t76091 = (num(F6_40927) - 0.31); double t76092 = ({ double t76087 = (G.EL2_4601 - 1.2); (t76087 + (i_41124 * w_41122)); }); double t76093 = ({ double t76088 = (G.EL2_4601 - 1.2); (t76088 + ((i_41124 + 1.0) * w_41122)); }); double t76094 = (5.9 + (j_41125 * w_41122)); double t76095 = (5.9 + ((j_41125 + 1.0) * w_41122)); f4855(Value(t76090), Value(t76091), t76092, Value(t76093), t76094, Value(t76095), (truthy(double(i32(({ double t76089 = i_41124; (t76089 + j_41125); })) & i32(1.0))) ? G.WHITE30_4623 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
} }
} }
(void)({ double t76096 = (num(F6_40927) - 0.31); Value t76097 = add(F6_40927, Value(0.31)); double t76098 = (G.EL2_4601 - 1.2); double t76099 = (G.ER2_4602 + 1.2); f4856(Value(t76096), t76097, t76098, Value(t76099), Value(5.9), G.DARK11_4621, MISSING, L5_40911, out10_40912, cache2_40917, sc_40910, S03_40914); });
{ double i_41126 = 0.0;
for (; (i_41126 < 4.0); (i_41126 = (i_41126 + 1.0))) {
(void)({ const Value t76101 = get(out10_40912, NM(197), SITE(47282)); ({ const Value t76102[] = {made(SHAPE(675), {({ double t76104 = (num(F6_40927) - 0.5); f4851(Value(t76104), Value(({ double t76103 = (G.EL2_4601 + 1.3); (t76103 + (i_41126 * 2.6)); })), Value(5.8), out10_40912, cache2_40917, sc_40910, S03_40914); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t76106 = (num(F6_40927) - 1.0); f4851(Value(t76106), Value(({ double t76105 = (G.EL2_4601 + 1.3); (t76105 + (i_41126 * 2.6)); })), Value(0.05), out10_40912, cache2_40917, sc_40910, S03_40914); })})}; invoke(t76101, NM(2), SITE(47283), t76102, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats3_40930, SITE(47284)))) {
{
Value B14_41127 = ({ const Value t76107[] = {Value(((num(lengthOf(seats3_40930, SITE(47285))) * 6.0) * 24.0))}; construct(global(NM(1906), SITE(47286)), t76107, uint32_t(1)); }); Value f3_41128 = ({ const Value t76108[] = {B14_41127}; construct(global(NM(205), SITE(47287)), t76108, uint32_t(1)); }); Value u_41129 = ({ const Value t76109[] = {B14_41127}; construct(global(NM(77), SITE(47288)), t76109, uint32_t(1)); });
double n3_41130 = 0.0;
for (Walk t76110(seats3_40930); t76110.next();) { const Value t76111 = listOf(t76110.now()); Value q2_41131 = element(t76111, 0.0); Value kind3_41132 = element(t76111, 1.0); Value die2_41133 = element(t76111, 2.0); Value h4_41134 = element(t76111, 3.0);
for (Walk t76112(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76112.next();) { const Value t76113 = listOf(t76112.now()); Value x_41135 = element(t76113, 0.0); Value y_41136 = element(t76113, 1.0);
{
double i_41137 = (n3_41130 * 6.0); double j_41138 = ((n3_41130 * 24.0) + 20.0);
(void)({ const Value t76114 = element(q2_41131, 0.0); put(f3_41128, Value(i_41137), t76114); t76114; });
(void)({ const Value t76115 = element(q2_41131, 1.0); put(f3_41128, Value((i_41137 + 1.0)), t76115); t76115; });
(void)({ const Value t76116 = element(q2_41131, 2.0); put(f3_41128, Value((i_41137 + 2.0)), t76116); t76116; });
(void)({ const Value t76117 = x_41135; put(f3_41128, Value((i_41137 + 3.0)), t76117); t76117; });
(void)({ const Value t76118 = y_41136; put(f3_41128, Value((i_41137 + 4.0)), t76118); t76118; });
(void)({ const Value t76119 = kind3_41132; put(u_41129, Value(j_41138), t76119); t76119; });
(void)({ const double t76120 = (num(die2_41133) * 255.0); put(u_41129, Value((j_41138 + 1.0)), Value(t76120)); t76120; });
(void)({ const double t76121 = (num(h4_41134) * 255.0); put(u_41129, Value((j_41138 + 2.0)), Value(t76121)); t76121; });
(void)({ const double t76122 = 255.0; put(u_41129, Value((j_41138 + 3.0)), Value(t76122)); t76122; });
(n3_41130 = (n3_41130 + 1.0));
}
}
}
(void)({ const Value t76126 = ({ const Value t76123 = get(sc_40910, NM(522), SITE(47289)); ({ const Value t76124[] = {TX(27), ({ const Value t76125[] = {B14_41127}; construct(global(NM(77), SITE(47290)), t76125, uint32_t(1)); })}; invoke(t76123, NM(1890), SITE(47291), t76124, uint32_t(2)); }); }); set(out10_40912, NM(54), t76126, SITE(47292)); t76126; });
}
}
return undefined;
}
Value w4832(const Call& c) { (void)c;  return Value(f4832(c[0], c[1], c[2])); }
// function 139810
Value w4841(const Call& c) { (void)c;   const Value seats3_40930 = c.fn->held_()[0]; const double a2_40915 = num(c.fn->held_()[1]); const Value b_40916 = c.fn->held_()[2]; const Value s2_40954 = c.fn->held_()[3]; const Value S44_40928 = c.fn->held_()[4]; const Value low9_40958 = c.fn->held_()[5]; const Value sc_40910 = c.fn->held_()[6]; const Value S03_40914 = c.fn->held_()[7]; const Value cache2_40917 = c.fn->held_()[8]; const Value out10_40912 = c.fn->held_()[9];  const Value t76245 = listOf(c[0]); Value X_40973 = element(t76245, 0.0); Value d_40974 = element(t76245, 1.0); Value y_40975 = element(t76245, 2.0); Value who3_40976 = element(t76245, 3.0); Value die2_40977 = element(t76245, 4.0); Value h4_40978 = element(t76245, 5.0); Value sit2_40979 = element(t76245, 6.0); 
if (f4853(X_40973, a2_40915, b_40916)) {
(void)({ const Value t76246 = seats3_40930; ({ const Value t76247[] = {listed({({ Value t76249 = f4837(d_40974, s2_40954); f4851(X_40973, t76249, ({ Value t76248 = (truthy(sit2_40979) ? Value((num(y_40975) - 0.46)) : y_40975); add(t76248, f4838((less(d_40974, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_40973) / 8.0)) * 8.0)), Value((Jround((num(d_40974) / 4.0)) * 4.0))})), S44_40928, low9_40958, a2_40915, b_40916, sc_40910, s2_40954, S03_40914, cache2_40917, out10_40912)); }), out10_40912, cache2_40917, sc_40910, S03_40914); }), who3_40976, die2_40977, h4_40978})}; invoke(t76246, NM(2), SITE(47349), t76247, uint32_t(1)); }); });
}
return undefined;
}
// line10 140463
Value w4925(const Call& c) { (void)c;   const Value g_41589 = c.fn->held_()[0]; const double x02_41585 = num(c.fn->held_()[1]); const double u_41586 = num(c.fn->held_()[2]);  Value l_41599 = restArgs(c, 0); 
return ({ const Value t77112 = l_41599; ({ const Value t77113[] = {Value(function(w4926, "", 2, {g_41589, Value(x02_41585), Value(u_41586)}, 2))}; invoke(t77112, NM(21), SITE(47943), t77113, uint32_t(1)); }); });
}
// low9 140644
double f4948(Value X_41769, Value hh_41761, double H7_41745, Value a0_41757, Value b0_41758) { 
return ((f4945(X_41769, H7_41745, a0_41757, b0_41758) < 5.2) ? (-5.0) : (f4945(X_41769, H7_41745, a0_41757, b0_41758) - 1.6));
}
Value w4948(const Call& c) { (void)c; const Value hh_41761 = c.fn->held_()[0]; const double H7_41745 = num(c.fn->held_()[1]); const Value a0_41757 = c.fn->held_()[2]; const Value b0_41758 = c.fn->held_()[3]; return Value(f4948(c[0], hh_41761, H7_41745, a0_41757, b0_41758)); }
// function 140716
Value w4960(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41826 = c.fn->held_()[0]; const Value id_41820 = c.fn->held_()[1];  const Value t77422 = listOf(c[0]); Value zr_41833 = element(t77422, 0.0); Value W9_41834 = element(t77422, 1.0); Value high4_41835 = element(t77422, 2.0); Value per_41836 = element(t77422, 3.0); Value t77423 = element(t77422, 4.0); if (t77423.undef()) t77423 = zr_41833; Value z_41837 = t77423; 
Value q2_41838 = Value(array());
{ Box* x_41839 = box(Value((std::ceil(((num(get(c2_41826, NM(486), SITE(48152))) / num(W9_41834)) - 0.5)) * num(W9_41834))));
for (bool t77424 = false;; t77424 = true) { if (t77424) { x_41839 = box(x_41839->v); (void)(x_41839->v = add(x_41839->v, W9_41834));
 } if (!({ Value t77426 = ({ Value t77425 = x_41839->v; add(t77425, Value((num(W9_41834) / 2.0))); }); less(t77426, get(c2_41826, NM(101), SITE(48153)), 2); })) break;
{
Value i_41840 = made(SHAPE(736), {zr_41833, z_41837, W9_41834, Value((-1.0)), element(G.DRAW2_4672, id_41820)});
(void)({ const Value t77427 = q2_41838; ({ const Value t77428[] = {made(SHAPE(737), {({ Value t77429 = x_41839->v; add(t77429, Value((num(W9_41834) / 2.0))); }), z_41837, listed({add(W9_41834, Value(1.0)), high4_41835, per_41836}), Value(function(w4961, "paint", 1, {i_41840, Value(reinterpret_cast<uint64_t>(x_41839), 0), W9_41834}, 2))})}; invoke(t77427, NM(2), SITE(48154), t77428, uint32_t(1)); }); });
}
} }
return q2_41838;
}
// Y 144373
double f5091(Value v_42576, double y_42568, double th2_42513, double kE_42514) { 
return (((y_42568 + th2_42513) - 2.0) - (num(v_42576) * kE_42514));
}
// most2 146013
double f5283(Value l_43645, Value pad3_43646, double room9_43634) { 
return Jmax(1.0, ({ Value t80064 = lengthOf(l_43645, SITE(49612)); Jmin(num(t80064), std::floor(((room9_43634 + 6.0) / num(add(add(({ const Value t80060 = global(NM(14), SITE(49613)); ({ Arr* t80061 = array(1); spread(t80061, ({ const Value t80062 = l_43645; ({ const Value t80063[] = {Value(function(w5284, "", 1, {}, 2))}; invoke(t80062, NM(16), SITE(49614), t80063, uint32_t(1)); }); })); const Value t80061r = invoke(t80060, NM(130), SITE(49615), t80061->a, uint32_t(t80061->n)); keep(t80061); t80061r; }); }), pad3_43646), Value(6.0)))))); }));
}
// function 146022
Value w5287(const Call& c) { Globals& G = *now_; (void)c;     Value e_43653 = c[0]; 
return ({ const Value t80068 = G.SPECIAL_4788; ({ const Value t80069[] = {element(e_43653, 1.0)}; invoke(t80068, NM(84), SITE(49616), t80069, uint32_t(1)); }); });
}
// function 154595
Value w5376(const Call& c) { (void)c;   const Value x_44437 = c.fn->held_()[0]; const Value P15_44452 = c.fn->held_()[1];  Value p_44471 = c[0]; Value n3_44472 = c[1]; 
return ({ const Value t81799 = x_44437; const Value t81800 = element(t81799, (truthy(n3_44472) ? TX(257) : TX(258))); ({ Arr* t81801 = array(1); spread(t81801, ({ Arr* t81802 = array(1); spread(t81802, p_44471); const Value t81802r = call(P15_44452, undefined, t81802->a, uint32_t(t81802->n)); keep(t81802); t81802r; })); const Value t81801r = call(t81800, t81799, t81801->a, uint32_t(t81801->n)); keep(t81801); t81801r; }); });
}
// at19 155819
Value f5393(Value v_44583) { Globals& G = *now_; 
return (truthy(v_44583) ? glue({TX(2860), ({ const Value t82048[] = {v_44583}; call(G.th_5124, undefined, t82048, uint32_t(1)); }), TX(2828)}) : TX(2));
}
// function 155834
Value w5400(const Call& c) { (void)c;   const Value k_44595 = c.fn->held_()[0];  Value a2_44596 = c[0]; Value b_44597 = c[1]; 
return Value(({ const double t82087 = ({ Value t82085 = element(a2_44596, k_44595); (num(t82085) - num(element(b_44597, k_44595))); }); truthy(t82087) ? t82087 : ({ Value t82086 = get(a2_44596, NM(2003), SITE(51022)); (num(t82086) - num(get(b_44597, NM(2003), SITE(51023)))); }); }));
}
// wide4 155961
Value f5409(double cx_44628, double cy_44629, double rx_44630, double ry_44631, Value list5_44632, Value x_44611) { 
(void)({ const Value t82142 = x_44611; invoke(t82142, NM(35), SITE(51071), nullptr, uint32_t(0)); });
(void)({ const Value t82143 = x_44611; ({ const Value t82144[] = {Value(cx_44628), Value(cy_44629)}; invoke(t82143, NM(187), SITE(51072), t82144, uint32_t(2)); }); });
(void)({ const Value t82145 = x_44611; ({ const Value t82146[] = {Value(1.0), Value((ry_44631 / rx_44630))}; invoke(t82145, NM(188), SITE(51073), t82146, uint32_t(2)); }); });
Value g2_44633 = ({ const Value t82147 = x_44611; ({ const Value t82148[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_44630)}; invoke(t82147, NM(44), SITE(51074), t82148, uint32_t(6)); }); });
for (Walk t82149(list5_44632); t82149.next();) { const Value t82150 = listOf(t82149.now()); Value t_44634 = element(t82150, 0.0); Value c3_44635 = element(t82150, 1.0);
(void)({ const Value t82151 = g2_44633; ({ const Value t82152[] = {t_44634, c3_44635}; invoke(t82151, NM(45), SITE(51075), t82152, uint32_t(2)); }); });
}
(void)({ const Value t82153 = g2_44633; set(x_44611, NM(27), t82153, SITE(51076)); t82153; });
(void)({ const Value t82154 = x_44611; ({ const Value t82155[] = {Value((-rx_44630)), Value((-rx_44630)), Value((2.0 * rx_44630)), Value((2.0 * rx_44630))}; invoke(t82154, NM(46), SITE(51077), t82155, uint32_t(4)); }); });
(void)({ const Value t82156 = x_44611; invoke(t82156, NM(40), SITE(51078), nullptr, uint32_t(0)); });
return undefined;
}
// function 162156
Value w5463(const Call& c) { (void)c;   const Value was_45119 = c.fn->held_()[0];  Value q3_45126 = c[0]; 
return Value(({ Value t83070 = get(q3_45126, NM(1630), SITE(51736)); !equal(t83070, ({ Value t83068; t83068 = ({ const Value t83069 = was_45119; if (t83069.none()) goto L83067; get(t83069, NM(1630), SITE(51737)); }); L83067: t83068; })); }));
}
// bend3 164881
Value f5474(Value h4_45170, Value s2_45171, double v_45172, Value was_45173) { Globals& G = *now_; 
Value c2_45174 = get(h4_45170, NM(1831), SITE(51797)); double g_45175 = std::sqrt(num(({ const Value t83162 = get(h4_45170, NM(183), SITE(51798)); truthy(t83162) ? t83162 : Value(1.0); })));
if ((!truthy(({ Value t83164; t83164 = ({ const Value t83165 = c2_45174; if (t83165.none()) goto L83163; get(t83165, NM(81), SITE(51799)); }); L83163: t83164; })) || looseEqual(s2_45171, null))) {
return null;
}
Box* m3_45177 = box(null); Value here3_45178 = null;
{ double d_45182 = 0.0; double k_45183 = 0.0;
for (; ({ double t83168 = d_45182; (t83168 <= G.LOOK8_5458); }); (void)(d_45182 = ({ double t83166 = d_45182; (t83166 + G.STEP14_5459); }))) {
{
Value q2_45184 = ({ const Value t83169 = c2_45174; ({ const Value t83170[] = {add(s2_45171, Value(d_45182))}; invoke(t83169, NM(81), SITE(51800), t83170, uint32_t(1)); }); }); double w_45185 = f5475(q2_45184, h4_45170, g_45175);
(void)({ Value t83171 = here3_45178; if (t83171.none()) { t83171 = Value(w_45185); here3_45178 = t83171; } t83171; });
if (less(get(q2_45184, NM(12), SITE(51801)), Value(0.0), 0)) {
break;
}
if (((w_45185 < G.EASY_5457) && (!truthy(m3_45177->v) || (w_45185 < (num(get(m3_45177->v, NM(296), SITE(51802))) * 0.97))))) {
(void)(m3_45177->v = made(SHAPE(810), {Value(d_45182), Value(w_45185), Value((less(get(q2_45184, NM(747), SITE(51803)), Value(0.0), 1) ? 1.0 : (-1.0))), get(q2_45184, NM(2073), SITE(51804))}));
} else {
if (truthy(({ const Value t83173 = m3_45177->v; !truthy(t83173) ? t83173 : Value(({ double t83172 = d_45182; less(Value(t83172), add(get(m3_45177->v, NM(550), SITE(51805)), Value(60.0)), 1); })); }))) {
{
if (truthy(({ const double t83177 = ({ const double t83174 = k_45183; k_45183 = (t83174 + 1.0); t83174; }); truthy(t83177) ? Value(t83177) : Value(({ Value t83176 = here3_45178; less(t83176, Value(({ double t83175 = G.EASY_5457; Jmin(t83175, (num(get(m3_45177->v, NM(296), SITE(51806))) * 1.15)); })), 3); })); }))) {
break;
}
while ((({ double t83178 = d_45182; (t83178 < G.LOOK8_5458); }) && ({ double t83181 = f5475(({ const Value t83179 = c2_45174; ({ const Value t83180[] = {add(s2_45171, Value(d_45182))}; invoke(t83179, NM(81), SITE(51807), t83180, uint32_t(1)); }); }), h4_45170, g_45175); (t83181 < G.EASY_5457); }))) {
(void)(d_45182 = ({ double t83182 = d_45182; (t83182 + G.STEP14_5459); }));
}
(void)(m3_45177->v = null);
}
}
}
}
} }
if (!truthy(m3_45177->v)) {
return null;
}
Value room9_45179 = get(m3_45177->v, NM(550), SITE(51808)); double hard_45180 = Jmax(1.0, Jmin(6.0, (0.7 * num(({ Value t83191 = ({ const Value t83183 = get(h4_45170, NM(1154), SITE(51809)); truthy(t83183) ? t83183 : Value(9.0); }); add(t83191, Value((9.8 * ({ Value t83190 = ({ const Value t83186 = get(({ const Value t83184 = c2_45174; ({ const Value t83185[] = {s2_45171}; invoke(t83184, NM(81), SITE(51810), t83185, uint32_t(1)); }); }), NM(674), SITE(51811)); truthy(t83186) ? t83186 : Value(0.0); }); Jmin(Jmin(0.0, num(t83190)), num(({ const Value t83189 = get(({ const Value t83187 = c2_45174; ({ const Value t83188[] = {add(s2_45171, get(m3_45177->v, NM(550), SITE(51812)))}; invoke(t83187, NM(81), SITE(51813), t83188, uint32_t(1)); }); }), NM(674), SITE(51814)); truthy(t83189) ? t83189 : Value(0.0); }))); })))); })))));
return ({ Obj* t83192 = object(4); copyInto(t83192, m3_45177->v); t83192->put(NM(550), room9_45179); t83192->put(NM(2075), element(({ const Value t83193 = G.SHARP5_5460; ({ const Value t83194[] = {Value(function(w5476, "", 1, {Value(reinterpret_cast<uint64_t>(m3_45177), 0)}, 2))}; invoke(t83193, NM(208), SITE(51815), t83194, uint32_t(1)); }); }), 1.0)); t83192->put(NM(845), Value(((v_45172 > (num(get(m3_45177->v, NM(296), SITE(51816))) * 1.04)) && ({ double t83197 = ((v_45172 * v_45172) - ({ Value t83195 = get(m3_45177->v, NM(296), SITE(51817)); (num(t83195) * num(get(m3_45177->v, NM(296), SITE(51818)))); })); (t83197 > ({ double t83196 = (2.0 * (truthy(was_45173) ? ((hard_45180 * 2.0) / 3.0) : hard_45180)); (t83196 * Jmax(1.0, (num(room9_45179) - (v_45172 * 0.8)))); })); })))); Value{t83192}; });
}
// function 165090
Value w5497(const Call& c) { (void)c;   const Value y_45297 = c.fn->held_()[0]; const Value dy_45298 = c.fn->held_()[1]; const Value fz_45300 = c.fn->held_()[2]; const Value e_45296 = c.fn->held_()[3]; const Value l_45295 = c.fn->held_()[4]; const Value x_45293 = c.fn->held_()[5]; const Value grey2_45299 = c.fn->held_()[6];  Value L5_45308 = c[0]; Value k_45309 = c[1]; 
Value Y_45310 = add(y_45297, Value((num(k_45309) * num(dy_45298))));
Box* z_45311 = box(fz_45300); Box* short2_45312 = box(Value(0.0)); Box* T6_45313 = box(undefined);
for (Walk t83390(listed({listed({fz_45300, Value(0.0)}), listed({Value((num(fz_45300) - 1.0)), Value(0.0)}), listed({Value((num(fz_45300) - 2.0)), Value(0.0)}), listed({Value((num(fz_45300) - 1.0)), Value(1.0)}), listed({Value((num(fz_45300) - 2.5)), Value(1.0)})})); t83390.next();) { Value t_45314 = t83390.now();
{
(void)({ const Value t83391 = t_45314; const Value t83392 = listOf(t83391); z_45311->v = element(t83392, 0.0); short2_45312->v = element(t83392, 1.0); t83391; });
(void)(T6_45313->v = ({ const Value t83393 = L5_45308; ({ const Value t83394[] = {Value(function(w5498, "", 1, {Value(reinterpret_cast<uint64_t>(z_45311), 0), Value(reinterpret_cast<uint64_t>(short2_45312), 0), x_45293}, 2))}; invoke(t83393, NM(16), SITE(51996), t83394, uint32_t(1)); }); }));
if (({ Value t83398 = ({ Value t83397 = ({ const Value t83395 = T6_45313->v; ({ const Value t83396[] = {Value(function(w5499, "", 2, {}, 2)), Value(0.0)}; invoke(t83395, NM(132), SITE(51997), t83396, uint32_t(2)); }); }); add(t83397, Value((9.0 * (num(lengthOf(L5_45308, SITE(51998))) - 1.0)))); }); less(t83398, Value((num(e_45296) - num(l_45295))), 2); })) {
break;
}
}
}
(void)({ const Value t83399 = L5_45308; ({ const Value t83400[] = {Value(function(w5500, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45313), 0), L5_45308, e_45296, l_45295, x_45293, Value(reinterpret_cast<uint64_t>(short2_45312), 0), Y_45310, Value(reinterpret_cast<uint64_t>(z_45311), 0), grey2_45299}, 2))}; invoke(t83399, NM(21), SITE(51999), t83400, uint32_t(1)); }); });
return undefined;
}
// sprite 169584
Value f5534(Value j_45519) { 
Value w_45520 = get(j_45519, NM(4), SITE(52355)); double h4_45521 = double(i32(num(get(j_45519, NM(140), SITE(52356)))) >> (u32(1.0) & 31)); Value D11_45522 = get(j_45519, NM(235), SITE(52357)); Value o_45523 = ({ const Value t83809[] = {Value(((num(w_45520) * h4_45521) * 4.0))}; construct(global(NM(241), SITE(52358)), t83809, uint32_t(1)); });
Value a2_45524 = w_45520; double b_45525 = 0.0; double low9_45526 = 0.0;
{ double y_45528 = 0.0; double i_45529 = 0.0;
for (; (y_45528 < h4_45521); (y_45528 = (y_45528 + 1.0))) {
{ double x_45530 = 0.0;
for (; less(Value(x_45530), w_45520, 0); (x_45530 = (x_45530 + 1.0)), (void)(i_45529 = (i_45529 + 4.0))) {
{
Value s2_45531 = element(D11_45522, (({ double t83812 = i_45529; (t83812 + ((num(w_45520) * h4_45521) * 4.0)); }) + 1.0));
(void)({ double t83814 = i_45529; ({ const Value t83813 = element(D11_45522, i_45529); put(o_45523, Value(t83814), t83813); t83813; }); });
(void)({ double t83816 = (i_45529 + 1.0); ({ const Value t83815 = element(D11_45522, (i_45529 + 1.0)); put(o_45523, Value(t83816), t83815); t83815; }); });
(void)({ double t83818 = (i_45529 + 2.0); ({ const Value t83817 = element(D11_45522, (i_45529 + 2.0)); put(o_45523, Value(t83818), t83817); t83817; }); });
(void)({ double t83820 = (i_45529 + 3.0); ({ const Value t83819 = (less(s2_45531, Value(6.0), 0) ? Value(0.0) : s2_45531); put(o_45523, Value(t83820), t83819); t83819; }); });
if (less(s2_45531, Value(236.0), 1)) {
{
if (({ double t83821 = x_45530; less(Value(t83821), a2_45524, 0); })) {
(void)(a2_45524 = Value(x_45530));
}
if (({ double t83822 = x_45530; (t83822 > b_45525); })) {
(void)(b_45525 = x_45530);
}
(void)(low9_45526 = y_45528);
}
}
}
} }
} }
Value c2_45527 = ({ const Value t83823[] = {w_45520, Value(h4_45521)}; construct(global(NM(2094), SITE(52359)), t83823, uint32_t(2)); });
(void)({ const Value t83826 = ({ const Value t83824 = c2_45527; ({ const Value t83825[] = {TX(20)}; invoke(t83824, NM(43), SITE(52360), t83825, uint32_t(1)); }); }); ({ const Value t83827[] = {({ const Value t83828[] = {o_45523, w_45520, Value(h4_45521)}; construct(global(NM(232), SITE(52361)), t83828, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t83826, NM(243), SITE(52362), t83827, uint32_t(3)); }); });
return made(SHAPE(829), {c2_45527, w_45520, Value(h4_45521), Value(({ double t83829 = b_45525; (t83829 - num(a2_45524)); })), Value((num(({ Value t83830 = a2_45524; add(t83830, Value(b_45525)); })) / 2.0)), Value((low9_45526 - 2.0))});
}
// function 171210
Value w5545(const Call& c) { (void)c;     Value l_45587 = c[0]; 
return get(l_45587, NM(1141), SITE(52538));
}
// did 171285
Value f5552(Value s2_45697, Value c2_45698, Value step5_45699, Value bad_45700, Value who3_45701, Box* FAULTS2_45603, Box* cap5_45631, Box* the2_45625, Box* canHave2_45641, Box* bodily_45661, Box* known5_45611, Box* stamp3_45613, Box* sponsorOffers2_45643, Box* OWNED2_45660) { Globals& G = *now_; 
Value b_45702 = get(c2_45698, NM(717), SITE(52618)); Value kit5_45703 = ({ Value t84041 = G.KITS_130; element(t84041, get(b_45702, NM(152), SITE(52619))); }); Value x_45704 = ({ const Value t84042 = get(kit5_45703, NM(869), SITE(52620)); ({ const Value t84043[] = {Value(function(w5553, "", 1, {step5_45699}, 2))}; invoke(t84042, NM(208), SITE(52621), t84043, uint32_t(1)); }); });
if (equal(step5_45699, TX(272))) {
{
Value e2_45710 = get(b_45702, NM(2148), SITE(52622)); Value done2_45711 = ({ const Value t84044 = get(b_45702, NM(1077), SITE(52623)); ({ const Value t84045[] = {Value(function(w5554, "", 1, {}, 2))}; invoke(t84044, NM(70), SITE(52624), t84045, uint32_t(1)); }); }); bool all6_45712 = !truthy(f5601(c2_45698)); Value kept17_45713 = get(b_45702, NM(400), SITE(52625));
if (all6_45712) {
(void)({ const Value t84046 = global(NM(50), SITE(52626)); ({ const Value t84047[] = {e2_45710, made(SHAPE(834), {Value(Jround(num(get(c2_45698, NM(2001), SITE(52627))))), Value(Jround(num(get(c2_45698, NM(2153), SITE(52628))))), get(c2_45698, NM(1625), SITE(52629)), ({ const Value t84048 = get(c2_45698, NM(2146), SITE(52630)); ({ const Value t84049[] = {Value(function(w5555, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45603), 0)}, 2))}; invoke(t84048, NM(70), SITE(52631), t84049, uint32_t(1)); }); }), Value(Jround(num(get(c2_45698, NM(2151), SITE(52632))))), Value(Jround(num(get(c2_45698, NM(2008), SITE(52633))))), get(c2_45698, NM(687), SITE(52634)), get(c2_45698, NM(2152), SITE(52635))})}; invoke(t84046, NM(55), SITE(52636), t84047, uint32_t(2)); }); });
}
(void)({ const Value t84050 = made(SHAPE(835), {done2_45711, Value(all6_45712), kept17_45713}); set(e2_45710, NM(391), t84050, SITE(52637)); t84050; });
(void)f5548(c2_45698, ({ const Value t84054 = ({ const Value t84051 = kept17_45713; !truthy(t84051) ? t84051 : Value(!truthy(f5606(b_45702))); }); truthy(t84054) ? t84054 : Value(!truthy(({ const Value t84052 = get(b_45702, NM(1077), SITE(52638)); ({ const Value t84053[] = {TX(178)}; invoke(t84052, NM(443), SITE(52639), t84053, uint32_t(1)); }); }))); }), FAULTS2_45603, OWNED2_45660, bodily_45661);
(void)f5598(s2_45697, TX(3016), e2_45710);
return glue({({ const Value t84055[] = {get(kit5_45703, NM(1309), SITE(52640))}; call(cap5_45631->v, undefined, t84055, uint32_t(1)); }), TX(3017), ({ const Value t84056[] = {get(kit5_45703, NM(466), SITE(52641))}; call(cap5_45631->v, undefined, t84056, uint32_t(1)); }), TX(3018)});
}
}
(void)({ const Value t84057 = get(b_45702, NM(1077), SITE(52642)); ({ const Value t84058[] = {step5_45699}; invoke(t84057, NM(2), SITE(52643), t84058, uint32_t(1)); }); });
if (truthy(({ const Value t84063 = ({ const Value t84062 = ({ const Value t84059 = bad_45700; !truthy(t84059) ? t84059 : get(x_45704, NM(1688), SITE(52644)); }); !truthy(t84062) ? t84062 : Value(!truthy(({ const Value t84060 = get(b_45702, NM(1688), SITE(52645)); ({ const Value t84061[] = {get(x_45704, NM(1688), SITE(52646))}; invoke(t84060, NM(443), SITE(52647), t84061, uint32_t(1)); }); }))); }); !truthy(t84063) ? t84063 : Value(less(lengthOf(get(b_45702, NM(1688), SITE(52648)), SITE(52649)), Value(2.0), 0)); }))) {
(void)({ const Value t84064 = get(b_45702, NM(1688), SITE(52650)); ({ const Value t84065[] = {get(x_45704, NM(1688), SITE(52651))}; invoke(t84064, NM(2), SITE(52652), t84065, uint32_t(1)); }); });
}
(void)({ const Value t84066 = made(SHAPE(836), {TX(3019), Value(0.0), Value(0.0)}); set(c2_45698, NM(2147), t84066, SITE(52653)); t84066; });
if (equal(step5_45699, TX(3020))) {
return glue({({ const Value t84067[] = {get(kit5_45703, NM(1309), SITE(52654))}; call(cap5_45631->v, undefined, t84067, uint32_t(1)); }), TX(2937), ({ const Value t84068[] = {get(c2_45698, NM(495), SITE(52655))}; call(the2_45625->v, undefined, t84068, uint32_t(1)); }), TX(3021)});
}
if (truthy(f5601(c2_45698))) {
return glue({(truthy(({ const Value t84069 = get(b_45702, NM(400), SITE(52659)); !truthy(t84069) ? t84069 : get(x_45704, NM(400), SITE(52660)); })) ? get(get(x_45704, NM(400), SITE(52656)), NM(91), SITE(52657)) : get(x_45704, NM(91), SITE(52658))), TX(3022), get(f5601(c2_45698), NM(91), SITE(52661)), TX(3023)});
}
Value e_45705 = get(b_45702, NM(2148), SITE(52662)); Value place9_45706 = ({ Value t84070 = get(b_45702, NM(152), SITE(52663)); f5605(t84070, get(b_45702, NM(400), SITE(52664))); }); Value o_45707 = get(c2_45698, NM(456), SITE(52665));
(void)({ const Value t84071 = place9_45706; set(c2_45698, NM(495), t84071, SITE(52666)); t84071; });
(void)({ const Value t84072 = null; set(c2_45698, NM(2147), t84072, SITE(52667)); t84072; });
(void)({ const Value t84073 = global(NM(50), SITE(52668)); ({ const Value t84074[] = {c2_45698, made(SHAPE(837), {get(e_45705, NM(2149), SITE(52669)), get(e_45705, NM(2150), SITE(52670)), ({ const Value t84075 = get(e_45705, NM(2151), SITE(52671)); !t84075.none() ? t84075 : Value(97.0); }), get(e_45705, NM(1625), SITE(52672)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t84076 = get(e_45705, NM(2152), SITE(52673)); truthy(t84076) ? t84076 : Value(1.0); }), Value(0.0)})}; invoke(t84073, NM(55), SITE(52674), t84074, uint32_t(2)); }); });
if (truthy(({ const bool t84077 = !truthy(get(b_45702, NM(400), SITE(52675))); t84077 ? Value(t84077) : f5606(b_45702); }))) {
(void)({ const Value t84079 = ({ const Value t84078 = get(e_45705, NM(2008), SITE(52676)); !t84078.none() ? t84078 : Value((truthy(get(b_45702, NM(400), SITE(52677))) ? 80.0 : 95.0)); }); set(c2_45698, NM(2008), t84079, SITE(52678)); t84079; });
}
if (truthy(get(e_45705, NM(687), SITE(52679)))) {
(void)({ const double t84080 = 1.0; set(c2_45698, NM(687), Value(t84080), SITE(52680)); t84080; });
} else {
(void)eraseName(c2_45698, NM(687));
}
(void)eraseName(c2_45698, NM(76));
(void)eraseName(get(c2_45698, NM(798), SITE(52681)), NM(2069));
(void)eraseName(c2_45698, NM(2065));
(void)eraseName(c2_45698, NM(2155));
(void)({ const Value t84088 = ({ Arr* t84081 = array(3); spread(t84081, ({ const Value t84082 = get(c2_45698, NM(2146), SITE(52682)); ({ const Value t84083[] = {Value(function(w5557, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45661), 0), b_45702, Value(reinterpret_cast<uint64_t>(FAULTS2_45603), 0)}, 2))}; invoke(t84082, NM(70), SITE(52683), t84083, uint32_t(1)); }); })); spread(t84081, get(e_45705, NM(2146), SITE(52684))); spread(t84081, ({ const Value t84086 = ({ const Value t84084 = get(b_45702, NM(1688), SITE(52685)); ({ const Value t84085[] = {Value(function(w5558, "", 1, {c2_45698, Value(reinterpret_cast<uint64_t>(FAULTS2_45603), 0), b_45702, Value(reinterpret_cast<uint64_t>(canHave2_45641), 0), place9_45706}, 2))}; invoke(t84084, NM(70), SITE(52686), t84085, uint32_t(1)); }); }); ({ const Value t84087[] = {Value(function(w5560, "", 1, {}, 2))}; invoke(t84086, NM(16), SITE(52687), t84087, uint32_t(1)); }); })); Value{t84081}; }); set(c2_45698, NM(2146), t84088, SITE(52688)); t84088; });
if (truthy(({ const Value t84089 = get(b_45702, NM(1688), SITE(52689)); ({ const Value t84090[] = {TX(3024)}; invoke(t84089, NM(443), SITE(52690), t84090, uint32_t(1)); }); }))) {
(void)({ const double t84091 = Jmin(num(get(c2_45698, NM(2151), SITE(52691))), 34.0); set(c2_45698, NM(2151), Value(t84091), SITE(52692)); t84091; });
}
if (!truthy(({ Value t84092 = f5603(s2_45697); element(t84092, add(TX(3025), get(b_45702, NM(152), SITE(52693)))); }))) {
{
(void)f5599(s2_45697, add(TX(3025), get(b_45702, NM(152), SITE(52694))), MISSING);
(void)({ const Value t84093[] = {s2_45697, get(kit5_45703, NM(2156), SITE(52695))}; call(known5_45611->v, undefined, t84093, uint32_t(2)); });
(void)({ Value t84096 = get(s2_45697, NM(2157), SITE(52696)); ({ const Value t84095 = ({ const Value t84094[] = {s2_45697}; call(stamp3_45613->v, undefined, t84094, uint32_t(1)); }); set(t84096, NM(446), t84095, SITE(52697)); t84095; }); });
if ((!truthy(lengthOf(get(s2_45697, NM(2158), SITE(52698)), SITE(52699))) && less(lengthOf(get(s2_45697, NM(2159), SITE(52700)), SITE(52701)), Value(2.0), 0))) {
(void)({ const Value t84098 = ({ const Value t84097[] = {s2_45697}; call(sponsorOffers2_45643->v, undefined, t84097, uint32_t(1)); }); set(s2_45697, NM(2158), t84098, SITE(52702)); t84098; });
}
}
}
return get(kit5_45703, NM(1077), SITE(52703));
}
Value w5552(const Call& c) { (void)c; Box* FAULTS2_45603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45631 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_45625 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_45641 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_45661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_45611 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_45643 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_45660 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5552(c[0], c[1], c[2], c[3], c[4], FAULTS2_45603, cap5_45631, the2_45625, canHave2_45641, bodily_45661, known5_45611, stamp3_45613, sponsorOffers2_45643, OWNED2_45660)); }
// fell 171508
Value f5561(Value s2_45721, Value c2_45722, Value where_45723, Box* stamp3_45613, Box* note2_45606) { Globals& G = *now_; 
Value D11_45724 = ({ Value t84112 = G.DOOMED_131; element(t84112, get(c2_45722, NM(2160), SITE(52717))); });
(void)({ const double t84113 = 0.0; put(c2_45722, get(D11_45724, NM(225), SITE(52718)), Value(t84113)); t84113; });
Value d_45725 = get(get(s2_45721, NM(2157), SITE(52719)), NM(2160), SITE(52720));
if (truthy(d_45725)) {
(void)({ const Value t84114 = global(NM(50), SITE(52721)); ({ const Value t84115[] = {d_45725, made(SHAPE(839), {TX(3029), add(({ const Value t84116[] = {s2_45721}; call(stamp3_45613->v, undefined, t84116, uint32_t(1)); }), Value(1.0))})}; invoke(t84114, NM(55), SITE(52722), t84115, uint32_t(2)); }); });
}
(void)({ const Value t84117[] = {s2_45721, ({ const Value t84118 = element(get(D11_45724, NM(1798), SITE(52723)), where_45723); truthy(t84118) ? t84118 : get(get(D11_45724, NM(1798), SITE(52724)), NM(695), SITE(52725)); }), TX(3030)}; call(note2_45606->v, undefined, t84117, uint32_t(3)); });
return get(D11_45724, NM(2161), SITE(52726));
}
Value w5561(const Call& c) { (void)c; Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45606 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5561(c[0], c[1], c[2], stamp3_45613, note2_45606)); }
// function 171505
Value w5648(const Call& c) { (void)c;   const Value c2_45972 = c.fn->held_()[0];  Value x_45974 = c[0]; 
return Value(!truthy(({ const Value t84881 = get(get(c2_45972, NM(717), SITE(53470)), NM(1077), SITE(53471)); ({ const Value t84882[] = {get(x_45974, NM(80), SITE(53472))}; invoke(t84881, NM(443), SITE(53473), t84882, uint32_t(1)); }); })));
}
// wrecks 172902
Value f5719(Value s2_46208) { 
return ({ const Value t85276 = ({ const Value t85275 = ({ Value t85273; t85273 = ({ const Value t85274 = get(s2_46208, NM(2089), SITE(53900)); if (t85274.none()) goto L85272; get(t85274, NM(2103), SITE(53901)); }); L85272: t85273; }); truthy(t85275) ? t85275 : Value(array()); }); ({ const Value t85277[] = {Value(function(w5720, "", 2, {}, 2)), Value(0.0)}; invoke(t85276, NM(132), SITE(53902), t85277, uint32_t(2)); }); });
}
Value w5719(const Call& c) { (void)c;  return Value(f5719(c[0])); }
// rnd4 173118
double f5760(Value s2_46345) { 
(void)({ const double t85682 = double(i32(num(add(get(s2_46345, NM(61), SITE(54300)), Value(1831565813.0)))) | i32(0.0)); set(s2_46345, NM(61), Value(t85682), SITE(54301)); t85682; });
double t_46346 = ({ double t85684 = ({ Value t85683 = get(s2_46345, NM(61), SITE(54302)); double(i32(num(t85683)) ^ i32(double(u32(num(get(s2_46345, NM(61), SITE(54303)))) >> (u32(15.0) & 31)))); }); Jimul(t85684, double(i32(1.0) | i32(num(get(s2_46345, NM(61), SITE(54304)))))); });
(void)(t_46346 = ({ double t85688 = ({ double t85687 = t_46346; (t85687 + ({ double t85686 = ({ double t85685 = t_46346; double(i32(t85685) ^ i32(double(u32(t_46346) >> (u32(7.0) & 31)))); }); Jimul(t85686, double(i32(61.0) | i32(t_46346))); })); }); double(i32(t85688) ^ i32(t_46346)); }));
return (double(u32(({ double t85689 = t_46346; double(i32(t85689) ^ i32(double(u32(t_46346) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// function 173354
Value w5771(const Call& c) { (void)c;   const Value s2_46373 = c.fn->held_()[0];  Value c2_46384 = c[0]; 
return ({ Value t85800 = get(s2_46373, NM(2288), SITE(54401)); ({ const Value t85799 = Value(object()); put(t85800, c2_46384, t85799); t85799; }); });
}
// function 174004
Value w5849(const Call& c) { (void)c;   const Value n3_46660 = c.fn->held_()[0];  Value x_46661 = c[0]; 
return Value(equal(get(x_46661, NM(1630), SITE(55166)), n3_46660));
}
// function 175262
Value w5898(const Call& c) { (void)c;   const Value e_46817 = c.fn->held_()[0];  Value k3_46826 = c[0]; 
return Value(({ Value t87378 = ({ Value t87377 = get(e_46817, NM(2347), SITE(55788)); element(t87377, double(i32(num(k3_46826)) ^ i32(1.0))); }); !equal(t87378, get(e_46817, NM(2346), SITE(55789))); }));
}
// floor9 176843
Value f6014(Value c2_47220, double h4_47221, Value p2_47209, double x02_47203, double y02_47204, double W9_47201) { if (missing(h4_47221)) h4_47221 = 0.062; 
return ({ const Value t89167 = p2_47209; ({ const Value t89168[] = {Value(x02_47203), Value(y02_47204), Value(W9_47201), Value(h4_47221), c2_47220, Value(0.0)}; invoke(t89167, NM(61), SITE(57590), t89168, uint32_t(6)); }); });
}
// function 177003
Value w6025(const Call& c) { (void)c;   const Value d_47272 = c.fn->held_()[0];  Value q2_47284 = c[0]; 
return Value(double(i32((num(q2_47284) * (0.22 + (0.78 * num(d_47272))))) | i32(0.0)));
}
// function 177296
Value w6083(const Call& c) { (void)c;     Value p2_47464 = c[0]; 
{ double n3_47465 = 0.0;
for (; (n3_47465 < 11.0); (n3_47465 = (n3_47465 + 1.0))) {
{
double u_47466 = (n3_47465 * 0.62); double r4_47467 = (0.075 - (n3_47465 * 0.006));
(void)({ const Value t89632 = p2_47464; ({ const Value t89633[] = {Value((std::cos(u_47466) * r4_47467)), Value((std::sin(u_47466) * r4_47467)), Value((0.022 - (n3_47465 * 0.0014))), TX(4182), TX(4183), Value(0.005)}; invoke(t89632, NM(171), SITE(57848), t89633, uint32_t(6)); }); });
}
} }
return undefined;
}
// at 178101
Value w6117(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47627 = num(c.fn->held_()[0]); const double y12_47628 = num(c.fn->held_()[1]); const Value c2_47621 = c.fn->held_()[2]; const Value x_47629 = c.fn->held_()[3]; const double d_47626 = num(c.fn->held_()[4]); const Value X_47625 = c.fn->held_()[5]; const Value up6_47624 = c.fn->held_()[6]; const Value G23_47623 = c.fn->held_()[7]; const bool clu_47630 = truthy(c.fn->held_()[8]);  Value t_47632 = c[0]; 
double v_47633 = ({ Value t89962 = ({ const Value t89958[] = {t_47632, Value(0.85), Value(1.9)}; call(G.S24_6061, undefined, t89958, uint32_t(3)); }); (num(t89962) * ({ double t89961 = (1.0 - (0.5 * num(({ const Value t89959[] = {t_47632, Value(3.34), Value(3.66)}; call(G.S24_6061, undefined, t89959, uint32_t(3)); })))); (t89961 - (0.5 * num(({ const Value t89960[] = {t_47632, Value(3.78), Value(4.12)}; call(G.S24_6061, undefined, t89960, uint32_t(3)); })))); })); }); Value y_47634 = ({ const Value t89963[] = {Value(y02_47627), Value(y12_47628), Value(v_47633)}; call(G.mix20_6058, undefined, t89963, uint32_t(3)); }); Value show4_47635 = ({ const Value t89964[] = {t_47632, Value(1.95), Value(3.25)}; call(G.on4_6062, undefined, t89964, uint32_t(3)); }); Value m3_47636 = ({ const Value t89965[] = {t_47632, get(c2_47621, NM(425), SITE(58109)), x_47629, Value(d_47626), made(SHAPE(182), {((less(t_47632, Value(0.85), 0) || less(t_47632, Value(4.2), 1)) ? TX(4241) : ({ 0.0; undefined; }))})}; call(G.lies2_6068, undefined, t89965, uint32_t(5)); }); Value hx7_47637 = add(X_47625, Value((d_47626 * 0.2))); double hy2_47638 = 0.5;
if (truthy(show4_47635)) {
(void)({ const Value t89966[] = {m3_47636, Value((num(x_47629) - (d_47626 * 0.5))), Value((G.LIE_6063 + 0.34)), Value(1.0)}; call(G.reach7_6064, undefined, t89966, uint32_t(4)); });
} else {
if ((less(t_47632, Value(0.85), 0) || less(t_47632, Value(4.2), 1))) {
(void)({ const Value t89967[] = {m3_47636, add(X_47625, Value((d_47626 * 0.12))), Value(((y02_47627 + 0.06) + (0.03 * num(({ const Value t89968[] = {t_47632, Value((less(t_47632, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6049, undefined, t89968, uint32_t(2)); })))))}; call(G.reach7_6064, undefined, t89967, uint32_t(3)); });
} else {
(void)({ const Value t89969[] = {m3_47636, add(X_47625, Value((d_47626 * 0.22))), Value(({ Value t89970 = add(y_47634, Value(0.2)); Jmin(num(t89970), (G.LIE_6063 + 0.42)); })), Value(1.0)}; call(G.reach7_6064, undefined, t89969, uint32_t(4)); });
}
}
return made(SHAPE(1006), {made(SHAPE(8), {up6_47624}), listed({m3_47636}), listed({({ const Value t89971[] = {x_47629, Value(d_47626)}; call(G.board8_6065, undefined, t89971, uint32_t(2)); })}), listed({Value(function(w6118, "", 1, {X_47625, y_47634, Value(v_47633), Value(d_47626), G23_47623, show4_47635, x_47629, Value(clu_47630), t_47632}, 2))})});
}
// function 180620
Value w6343(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48325 = c.fn->held_()[0];  Value p4_48347 = c[0]; 
return ({ const Value t92045[] = {p4_48347, made(SHAPE(929), {t_48325})}; call(G.mouse_2469, undefined, t92045, uint32_t(2)); });
}
// fx 181613
Value w6426(const Call& c) { Globals& G = *now_; (void)c;   const Value d_48599 = c.fn->held_()[0]; const Value G23_48601 = c.fn->held_()[1]; const Value t_48607 = c.fn->held_()[2];  Value x_48610 = c[0]; Value V5_48611 = c[1]; 
if (equal(get(d_48599, NM(152), SITE(59548)), TX(2747))) {
(void)({ const Value t92657[] = {x_48610, V5_48611, G23_48601, t_48607, Value(0.5)}; call(G.fumes2_6247, undefined, t92657, uint32_t(5)); });
}
return undefined;
}
// filmOf 181894
Value f6523(Value a2_48884, Value s2_48885, Value n3_48886, Value coat3_48887) { Globals& G = *now_; 
Value d0_48888 = ({ Value t93134; t93134 = ({ const Value t93135 = get(s2_48885, NM(2157), SITE(59877)); if (t93135.none()) goto L93133; get(t93135, NM(2160), SITE(59878)); }); L93133: t93134; }); Value d1_48889 = ({ Value t93137; t93137 = ({ const Value t93138 = get(n3_48886, NM(2157), SITE(59879)); if (t93138.none()) goto L93136; get(t93138, NM(2160), SITE(59880)); }); L93136: t93137; }); Value k_48890 = ({ const Value t93145 = ({ Value t93140; t93140 = ({ const Value t93141 = d1_48889; if (t93141.none()) goto L93139; get(t93141, NM(152), SITE(59881)); }); L93139: t93140; }); truthy(t93145) ? t93145 : ({ Value t93143; t93143 = ({ const Value t93144 = d0_48888; if (t93144.none()) goto L93142; get(t93144, NM(152), SITE(59882)); }); L93142: t93143; }); }); Value c2_48891 = ({ const Value t93150 = ({ const Value t93146 = get(n3_48886, NM(1512), SITE(59883)); ({ const Value t93147[] = {Value(function(w6524, "", 1, {d1_48889, d0_48888}, 2))}; invoke(t93146, NM(208), SITE(59884), t93147, uint32_t(1)); }); }); truthy(t93150) ? t93150 : ({ const Value t93148 = get(s2_48885, NM(1512), SITE(59885)); ({ const Value t93149[] = {Value(function(w6525, "", 1, {d1_48889, d0_48888}, 2))}; invoke(t93148, NM(208), SITE(59886), t93149, uint32_t(1)); }); }); }); Value was_48892 = ({ const Value t93151 = get(s2_48885, NM(1512), SITE(59887)); ({ const Value t93152[] = {Value(function(w6526, "", 1, {c2_48891}, 2))}; invoke(t93151, NM(208), SITE(59888), t93152, uint32_t(1)); }); }); Value base11_48893 = ({ const Value t93155 = c2_48891; !truthy(t93155) ? t93155 : made(SHAPE(1095), {k_48890, get(c2_48891, NM(495), SITE(59889)), ({ const Value t93153[] = {c2_48891}; call(coat3_48887, undefined, t93153, uint32_t(1)); }), get(n3_48886, NM(2135), SITE(59890)), ({ double t93154 = ((num(get(n3_48886, NM(678), SITE(59891))) - 1.0) * 20.0); add(Value(t93154), get(n3_48886, NM(2135), SITE(59892))); })}); });
if (!truthy(k_48890)) {
return null;
}
if ((equal(({ Value t93157; t93157 = ({ const Value t93158 = get(n3_48886, NM(244), SITE(59893)); if (t93158.none()) goto L93156; get(t93158, NM(152), SITE(59894)); }); L93156: t93157; }), TX(3042)) && !equal(({ Value t93160; t93160 = ({ const Value t93161 = get(s2_48885, NM(244), SITE(59895)); if (t93161.none()) goto L93159; get(t93161, NM(152), SITE(59896)); }); L93159: t93160; }), TX(3042)))) {
return made(SHAPE(1096), {TX(4243), base11_48893});
}
if ((equal(({ Value t93163; t93163 = ({ const Value t93164 = get(s2_48885, NM(244), SITE(59897)); if (t93164.none()) goto L93162; get(t93164, NM(152), SITE(59898)); }); L93162: t93163; }), TX(3042)) && equal(({ Value t93166; t93166 = ({ const Value t93167 = d1_48889; if (t93167.none()) goto L93165; get(t93167, NM(1618), SITE(59899)); }); L93165: t93166; }), TX(3058)))) {
return (truthy(({ const Value t93168[] = {made(SHAPE(230), {k_48890})}; call(G.kin4_6218, undefined, t93168, uint32_t(1)); })) ? made(SHAPE(1096), {TX(3058), base11_48893}) : null);
}
if ((equal(({ Value t93170; t93170 = ({ const Value t93171 = get(n3_48886, NM(244), SITE(59900)); if (t93171.none()) goto L93169; get(t93171, NM(152), SITE(59901)); }); L93169: t93170; }), TX(3044)) && !equal(({ Value t93173; t93173 = ({ const Value t93174 = get(s2_48885, NM(244), SITE(59902)); if (t93174.none()) goto L93172; get(t93174, NM(152), SITE(59903)); }); L93172: t93173; }), TX(3044)))) {
return made(SHAPE(1096), {TX(4761), base11_48893});
}
if (truthy(({ const Value t93183 = ({ const Value t93182 = ({ const Value t93181 = ({ Value t93176; t93176 = ({ const Value t93177 = c2_48891; if (t93177.none()) goto L93175; get(t93177, NM(2160), SITE(59904)); }); L93175: t93176; }); !truthy(t93181) ? t93181 : ({ Value t93179; t93179 = ({ const Value t93180 = was_48892; if (t93180.none()) goto L93178; get(t93180, NM(2160), SITE(59905)); }); L93178: t93179; }); }); !truthy(t93182) ? t93182 : get(was_48892, NM(143), SITE(59906)); }); !truthy(t93183) ? t93183 : Value(!truthy(get(c2_48891, NM(143), SITE(59907)))); }))) {
return made(SHAPE(1096), {TX(4762), base11_48893});
}
if ((equal(({ Value t93185; t93185 = ({ const Value t93186 = d0_48888; if (t93186.none()) goto L93184; get(t93186, NM(1618), SITE(59908)); }); L93184: t93185; }), TX(272)) && equal(({ Value t93188; t93188 = ({ const Value t93189 = d1_48889; if (t93189.none()) goto L93187; get(t93189, NM(1618), SITE(59909)); }); L93187: t93188; }), TX(3029)))) {
return made(SHAPE(1096), {TX(3029), ({ Obj* t93190 = object(2); copyInto(t93190, base11_48893); t93190->put(NM(2236), (equal(a2_48884, TX(4763)) ? TX(3062) : (equal(a2_48884, TX(3010)) ? TX(3010) : (truthy(({ const Value t93191 = listed({TX(3178), TX(625)}); ({ const Value t93192[] = {a2_48884}; invoke(t93191, NM(443), SITE(59910), t93192, uint32_t(1)); }); })) ? TX(3178) : (equal(a2_48884, TX(3355)) ? TX(52) : TX(3062)))))); Value{t93190}; })});
}
if ((equal(({ Value t93194; t93194 = ({ const Value t93195 = get(n3_48886, NM(244), SITE(59911)); if (t93195.none()) goto L93193; get(t93195, NM(152), SITE(59912)); }); L93193: t93194; }), TX(3057)) && !equal(({ Value t93197; t93197 = ({ const Value t93198 = get(s2_48885, NM(244), SITE(59913)); if (t93198.none()) goto L93196; get(t93198, NM(152), SITE(59914)); }); L93196: t93197; }), TX(3057)))) {
return made(SHAPE(1096), {TX(4764), base11_48893});
}
if (truthy(({ const Value t93200 = ({ const Value t93199 = d0_48888; !truthy(t93199) ? t93199 : Value(!truthy(d1_48889)); }); !truthy(t93200) ? t93200 : Value(equal(get(d0_48888, NM(1618), SITE(59915)), TX(3029))); }))) {
return made(SHAPE(1096), {TX(4765), base11_48893});
}
return null;
}
// fit3 182352
Value f6617(Value c2_49283) { Globals& G = *now_; 
const Value t93856 = c2_49283; needObject(t93856); Value G23_49284 = get(t93856, NM(703), SITE(60300)); Value d_49285 = ({ const Value t93857[] = {G23_49284}; call(G.side7_6279, undefined, t93857, uint32_t(1)); }); Value mx_49286 = ({ const Value t93858[] = {G23_49284}; call(G.lean5_6280, undefined, t93858, uint32_t(1)); }); bool gas_49287 = equal(get(c2_49283, NM(1394), SITE(60301)), TX(4820)); Value y_49288 = get(G23_49284, NM(2418), SITE(60302));
if (truthy(({ const bool t93859 = gas_49287; !t93859 ? Value(t93859) : get(G23_49284, NM(1078), SITE(60303)); }))) {
return f6613(c2_49283);
}
return made(SHAPE(1005), {TX(4817), listed({Value((num(mx_49286) - (num(d_49285) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_49283, NM(425), SITE(60304)), TX(4817)})}), ({ Arr* t93860 = array(3); t93860->push(listed({Value(0.06), TX(4816)})); spread(t93860, ({ const Value t93861[] = {({ const Value t93862[] = {Value(1.72), Value(3.2)}; call(G.backs2_6050, undefined, t93862, uint32_t(2)); }), TX(4241)}; call(G.cue_6054, undefined, t93861, uint32_t(2)); })); t93860->push(listed({Value(3.83), TX(4811)})); Value{t93860}; }), Value(function(w6618, "at", 1, {c2_49283, mx_49286, d_49285, y_49288, Value(gas_49287)}, 0))});
}
Value w6617(const Call& c) { (void)c;  return Value(f6617(c[0])); }
// build8 182493
Value f6645(Value id_49404, Value c2_49405) { Globals& G = *now_; 
Value b_49406 = (truthy(get(c2_49405, NM(295), SITE(60415))) ? ({ const Value t94045[] = {f6648(id_49404, c2_49405)}; call(G.half4_6288, undefined, t94045, uint32_t(1)); }) : f6648(id_49404, c2_49405)); Value a2_49407 = (equal(get(c2_49405, NM(425), SITE(60418)), TX(3154)) ? ({ Obj* t94046 = object(2); copyInto(t94046, b_49406); t94046->put(NM(210), ({ const Value t94047 = get(b_49406, NM(210), SITE(60416)); ({ const Value t94048[] = {Value(function(w6646, "", 1, {}, 2))}; invoke(t94047, NM(70), SITE(60417), t94048, uint32_t(1)); }); })); Value{t94046}; }) : b_49406); Value q2_49408 = ({ const Value t94053 = ({ const Value t94049 = get(get(c2_49405, NM(703), SITE(60419)), NM(461), SITE(60420)); truthy(t94049) ? t94049 : Value((equal(get(get(c2_49405, NM(703), SITE(60421)), NM(83), SITE(60422)), TX(766)) && equal(id_49404, TX(1563)))); }); !truthy(t94053) ? t94053 : ({ Value t94051; t94051 = ({ const Value t94052 = element(G.FITS_6290, id_49404); if (t94052.none()) goto L94050; element(t94052, get(c2_49405, NM(425), SITE(60423))); }); L94050: t94051; }); });
return (truthy(q2_49408) ? ({ Obj* t94054 = object(2); copyInto(t94054, a2_49407); t94054->put(NM(210), ({ const Value t94055 = get(a2_49407, NM(210), SITE(60424)); ({ const Value t94056[] = {Value(function(w6647, "", 1, {id_49404, q2_49408}, 2))}; invoke(t94055, NM(16), SITE(60425), t94056, uint32_t(1)); }); })); Value{t94054}; }) : a2_49407);
}
// function 183220
Value w6659(const Call& c) { Globals& G = *now_; (void)c;   const Value room9_49440 = c.fn->held_()[0];  Value k_49453 = c[0]; 
return Value(equal(element(element(G.RARE5_6305, k_49453), 0.0), room9_49440));
}
// at 184986
Value w6696(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_49661 = num(c.fn->held_()[0]); const Value a2_49657 = c.fn->held_()[1]; const Value w_49662 = c.fn->held_()[2]; const Value q2_49656 = c.fn->held_()[3]; const Value c2_49652 = c.fn->held_()[4]; const Value G23_49655 = c.fn->held_()[5]; const Value d_49653 = c.fn->held_()[6]; const double t1_49659 = num(c.fn->held_()[7]); const double t2_49660 = num(c.fn->held_()[8]); const Value go4_49663 = c.fn->held_()[9]; const double bank7_49658 = num(c.fn->held_()[10]); const Value P15_49654 = c.fn->held_()[11]; const Value foot8_49665 = c.fn->held_()[12];  Value t_49668 = c[0]; 
Value y_49669 = (less(t_49668, Value(walk6_49661), 0) ? made(SHAPE(1079), {TX(3154), add(a2_49657, Value(0.1)), Value(1.0), TX(500), t_49668}) : ({ const Value t94527 = w_49662; ({ const Value t94528[] = {t_49668}; invoke(t94527, NM(81), SITE(60777), t94528, uint32_t(1)); }); })); Value s2_49670 = made(SHAPE(1079), {get(q2_49656, NM(425), SITE(60778)), add(a2_49657, Value(1.05)), Value((-1.0)), TX(500), t_49668}); Value o_49671 = ({ const Value t94529[] = {q2_49656, c2_49652, t_49668, Value(99.0)}; call(G.props_6367, undefined, t94529, uint32_t(4)); }); Value z_49672 = ({ const Value t94530[] = {G23_49655, get(d_49653, NM(302), SITE(60779)), t_49668}; call(G.see2_6372, undefined, t94530, uint32_t(3)); });
if (truthy(({ const Value t94531 = y_49669; !truthy(t94531) ? t94531 : Value(less(t_49668, Value(walk6_49661), 3)); }))) {
(void)({ const double t94532 = 1.0; set(y_49669, NM(493), Value(t94532), SITE(60780)); t94532; });
}
Value it_49673 = Value(array());
if (less(t_49668, Value(walk6_49661), 0)) {
{
(void)({ const Value t94533 = it_49673; ({ const Value t94534[] = {f6692(y_49669, s2_49670, t_49668, Value(t1_49659), TX(3343)), f6692(s2_49670, y_49669, t_49668, Value(t2_49660), TX(4878))}; invoke(t94533, NM(2), SITE(60781), t94534, uint32_t(2)); }); });
if (truthy(({ const Value t94535[] = {t_49668, Value((t1_49659 + 1.6)), Value((t2_49660 - 0.6))}; call(G.on11_6359, undefined, t94535, uint32_t(3)); }))) {
{
(void)({ const Value t94536 = TX(500); set(s2_49670, NM(361), t94536, SITE(60782)); t94536; });
(void)({ const Value t94537 = TX(3343); set(s2_49670, NM(84), t94537, SITE(60783)); t94537; });
(void)({ const Value t94538 = made(SHAPE(160), {listed({Value((0.3 + (0.03 * std::sin((num(t_49668) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_49670, NM(876), t94538, SITE(60784)); t94538; });
}
}
}
} else {
(void)({ const Value t94539 = (less(t_49668, add(go4_49663, Value(1.0)), 0) ? TX(1261) : TX(1413)); set(s2_49670, NM(361), t94539, SITE(60785)); t94539; });
}
if (truthy(({ const double t94540 = bank7_49658; !truthy(t94540) ? Value(t94540) : Value(less(t_49668, Value((t1_49659 - 0.4)), 0)); }))) {
{
(void)({ const Value t94541 = TX(1376); set(y_49669, NM(361), t94541, SITE(60786)); t94541; });
(void)({ const Value t94542 = TX(1139); set(y_49669, NM(84), t94542, SITE(60787)); t94542; });
}
}
Value g_49674 = f6695(t_49668, G23_49655, go4_49663); Value clerk_49675 = (truthy(bank7_49658) ? ({ Value t94543 = listed({listed({Value(0.0), add(a2_49657, Value(0.62)), TX(500), made(SHAPE(1041), {made(SHAPE(160), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_49657, Value(0.62)), TX(500), made(SHAPE(182), {TX(1139)})}), listed({Value(4.2), add(get(P15_49654, NM(595), SITE(60788)), Value(0.6)), TX(500)})}); f6113(t_49668, TX(4874), t94543, made(SHAPE(1029), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1161), {made(SHAPE(1167), {g_49674, Value((num(g_49674) / num(get(get(G23_49655, NM(149), SITE(60789)), NM(61), SITE(60790))))), Value((num(g_49674) / num(get(get(G23_49655, NM(149), SITE(60791)), NM(61), SITE(60792))))), Value(0.0), Value((less(t_49668, go4_49663, 1) && !truthy(foot8_49665))), Value(((less(t_49668, get(w_49662, NM(174), SITE(60793)), 1) && !truthy(foot8_49665)) ? 1.0 : 0.0))}), ({ Arr* t94544 = array(5); spread(t94544, get(o_49671, NM(2425), SITE(60794))); spread(t94544, (truthy(({ const Value t94546 = foot8_49665; !truthy(t94546) ? t94546 : Value(less(t_49668, get(w_49662, NM(174), SITE(60795)), 1)); })) ? listed({({ const Value t94545[] = {TX(3154), G23_49655, t_49668, g_49674}; call(G.leads_6375, undefined, t94545, uint32_t(4)); })}) : Value(array()))); spread(t94544, (truthy(({ const Value t94547 = clerk_49675; !truthy(t94547) ? t94547 : Value(less(t_49668, Value(4.2), 0)); })) ? listed({clerk_49675}) : Value(array()))); t94544->push(s2_49670); spread(t94544, (truthy(y_49669) ? listed({y_49669}) : Value(array()))); Value{t94544}; }), get(o_49671, NM(158), SITE(60796)), get(z_49672, NM(433), SITE(60797)), ({ Arr* t94548 = array(3); t94548->push(Value(function(w6697, "", 1, {g_49674, G23_49655, d_49653, t_49668}, 2))); spread(t94548, get(o_49671, NM(149), SITE(60798))); spread(t94548, ({ const Value t94549 = it_49673; ({ const Value t94550[] = {global(NM(332), SITE(60799))}; invoke(t94549, NM(70), SITE(60800), t94550, uint32_t(1)); }); })); Value{t94548}; })});
}
// function 185479
Value w6769(const Call& c) { (void)c;   const Value f3_49915 = c.fn->held_()[0];  Value o_49921 = c[0]; 
return Value(({ Value t94969 = get(o_49921, NM(80), SITE(61141)); equal(t94969, get(f3_49915, NM(80), SITE(61142))); }));
}
// same 192229
bool f6806(Value o_50112) { 
return equal(get(o_50112, NM(742), SITE(61481)), TX(2876));
}
// hushed 194261
Value f6831() { Globals& G = *now_; 
Value own9_50168 = get(get(G.S43_6782, NM(829), SITE(61797)), NM(484), SITE(61798));
{ Box* n3_50169 = box(Value(1.0));
for (bool t95687 = false;; t95687 = true) { if (t95687) { n3_50169 = box(n3_50169->v); (n3_50169->v = Value((num(n3_50169->v) + 1.0)));
 } if (!less(n3_50169->v, Value(6.0), 0)) break;
(void)({ const Value t95688[] = {Value(function(w6832, "", 0, {own9_50168, Value(reinterpret_cast<uint64_t>(n3_50169), 0)}, 2)), Value((num(n3_50169->v) * 22.0))}; call(global(NM(223), SITE(61799)), undefined, t95688, uint32_t(2)); });
} }
(void)({ const Value t95689[] = {G.sets_8474, Value(140.0)}; call(global(NM(223), SITE(61800)), undefined, t95689, uint32_t(2)); });
return undefined;
}
// function 196919
Value w6888(const Call& c) { (void)c;   const Value h4_50343 = c.fn->held_()[0];  Value c3_50348 = c[0]; Value k_50349 = c[1]; 
if (truthy(c3_50348)) {
{
(void)({ const Value t96603 = c3_50348; put(get(h4_50343, NM(984), SITE(62734)), k_50349, t96603); t96603; });
(void)({ const Value t96604 = global(NM(50), SITE(62735)); ({ const Value t96605[] = {({ Value t96606 = get(get(h4_50343, NM(219), SITE(62736)), NM(1563), SITE(62737)); element(t96606, add(k_50349, Value(1.0))); }), made(SHAPE(1237), {c3_50348, get(c3_50348, NM(186), SITE(62738))})}; invoke(t96604, NM(55), SITE(62739), t96605, uint32_t(2)); }); });
}
}
return undefined;
}
// function 12
Value w6937(const Call& c) { (void)c;   const Value no_50523 = c.fn->held_()[0];   
return made(SHAPE(1256), {Value(false), no_50523, no_50523});
}
// chief 24
Value w6943(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_236;
}
// function 955
Value w7077(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50939 = c.fn->held_()[0]; const Value all6_50940 = c.fn->held_()[1];  Value k_50947 = c[0]; 
bool na_50948 = (equal(k_50947, TX(2680)) && equal(get(car3_50939, NM(2072), SITE(65193)), TX(1326))); Value c2_50949 = element(all6_50940, (equal(k_50947, TX(2680)) ? (na_50948 ? TX(1663) : TX(5227)) : k_50947));
if (!truthy(c2_50949)) {
return null;
}
Value o_50950 = ({ Arr* t98986 = array(1); spread(t98986, c2_50949); Value{t98986}; });
(void)({ const Value t98987 = (na_50948 ? TX(5399) : element(G.SIDE_116, k_50947)); put(o_50950, Value(1.0), t98987); t98987; });
return o_50950;
}
// q_ 992
Value f7088(Value k_51002, Value Q6_50986) { 
return ({ const Value t99134 = Q6_50986; ({ const Value t99135[] = {Value(function(w7089, "", 1, {k_51002}, 2))}; invoke(t99134, NM(208), SITE(65401), t99135, uint32_t(1)); }); });
}
// back 2167
Value w7214(const Call& c) { (void)c; Value self = c.self;  const Value TALL10_51357 = c.fn->held_()[0]; const Value TAU90_51352 = c.fn->held_()[1]; const Value U2_51353 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4]; const Value figured_51372 = c.fn->held_()[5]; const Value LEAN0_51362 = c.fn->held_()[6];  Value p_51724 = c[0]; Value S44_51725 = c[1]; Value D11_51726 = c[2]; 
Value x_51727 = get(p_51724, NM(7), SITE(66540)); Value W9_51728 = TX(5771);
(void)({ const Value t100779 = p_51724; ({ const Value t100780[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5772), TX(658), Value(1.4)}; invoke(t100779, NM(476), SITE(66541), t100780, uint32_t(8)); }); });
(void)({ const Value t100781 = p_51724; ({ const Value t100782[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t100783 = p_51724; ({ const Value t100784[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5773), TX(5774), TX(5775)}; invoke(t100783, NM(335), SITE(66542), t100784, uint32_t(7)); }); }), TX(5776), Value(1.6)}; invoke(t100781, NM(476), SITE(66543), t100782, uint32_t(8)); }); });
(void)({ const Value t100785 = x_51727; invoke(t100785, NM(35), SITE(66544), nullptr, uint32_t(0)); });
(void)({ const Value t100786 = x_51727; invoke(t100786, NM(121), SITE(66545), nullptr, uint32_t(0)); });
if (!truthy(get(p_51724, NM(66), SITE(66546)))) {
{ double i_51729 = 0.0;
for (; (i_51729 < 88.0); (i_51729 = (i_51729 + 1.0))) {
{
double y_51730 = ((-86.0) + (i_51729 * 2.0));
(void)({ const Value t100788 = x_51727; invoke(t100788, NM(119), SITE(66547), nullptr, uint32_t(0)); });
(void)({ const Value t100789 = x_51727; ({ const Value t100790[] = {Value((-180.0)), Value(y_51730)}; invoke(t100789, NM(326), SITE(66548), t100790, uint32_t(2)); }); });
(void)({ const Value t100791 = x_51727; ({ const Value t100792[] = {Value((-70.0)), Value((y_51730 + (std::sin((i_51729 * 1.7)) * 3.0))), Value(50.0), Value((y_51730 - (std::cos((i_51729 * 2.3)) * 3.0))), Value(180.0), Value((y_51730 + (std::sin(i_51729) * 1.5)))}; invoke(t100791, NM(338), SITE(66549), t100792, uint32_t(6)); }); });
(void)({ const double t100793 = 0.8; set(x_51727, NM(290), Value(t100793), SITE(66550)); t100793; });
(void)({ const Value t100794 = (truthy(Jmod(i_51729, 3.0)) ? TX(5777) : TX(5778)); set(x_51727, NM(289), t100794, SITE(66551)); t100794; });
(void)({ const Value t100795 = x_51727; invoke(t100795, NM(291), SITE(66552), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t100796 = x_51727; invoke(t100796, NM(40), SITE(66553), nullptr, uint32_t(0)); });
for (Walk t100797(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t100797.next();) { const Value t100798 = listOf(t100797.now()); Value m3_51731 = element(t100798, 0.0); Value r4_51732 = element(t100798, 1.0);
{
double y_51733 = (less(m3_51731, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t100799 = p_51724; ({ const Value t100800[] = {m3_51731, Value(y_51733), r4_51732, TX(5526)}; invoke(t100799, NM(349), SITE(66554), t100800, uint32_t(4)); }); });
(void)({ const Value t100801 = p_51724; ({ const Value t100802[] = {m3_51731, Value(y_51733), Value((num(r4_51732) - 1.4)), Value(2.6), ({ const Value t100803 = p_51724; ({ const Value t100804[] = {m3_51731, Value(y_51733), r4_51732}; invoke(t100803, NM(312), SITE(66555), t100804, uint32_t(3)); }); })}; invoke(t100801, NM(48), SITE(66556), t100802, uint32_t(5)); }); });
(void)({ const Value t100805 = p_51724; ({ const Value t100806[] = {m3_51731, Value(y_51733), Value((num(r4_51732) - 4.0)), TX(5779), TX(5526)}; invoke(t100805, NM(914), SITE(66557), t100806, uint32_t(5)); }); });
}
}
(void)({ const Value t100807 = p_51724; ({ const Value t100808[] = {S44_51725, Value(64.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_51728, W9_51728, TX(5528)}), TX(5529)})}; invoke(t100807, NM(2747), SITE(66558), t100808, uint32_t(3)); }); });
(void)({ const Value t100809 = p_51724; ({ const Value t100810[] = {S44_51725, get(S44_51725, NM(24), SITE(66559)), get(S44_51725, NM(130), SITE(66560)), Value(64.6), Value(2.4), TX(5529)}; invoke(t100809, NM(1116), SITE(66561), t100810, uint32_t(6)); }); });
(void)({ const Value t100811 = p_51724; ({ const Value t100812[] = {S44_51725, Value(46.6), Value(10.6), W9_51728, made(SHAPE(1298), {TALL10_51357, TX(5530)})}; invoke(t100811, NM(2748), SITE(66562), t100812, uint32_t(5)); }); });
(void)({ const Value t100813 = p_51724; ({ const Value t100814[] = {add(TX(5780), get(S44_51725, NM(2749), SITE(66563))), Value((-110.0)), Value(57.0), Value(7.0), TX(5532), made(SHAPE(1301), {Value(52.0)})}; invoke(t100813, NM(440), SITE(66564), t100814, uint32_t(6)); }); });
(void)({ const Value t100815 = p_51724; ({ const Value t100816[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5772)}; invoke(t100815, NM(349), SITE(66565), t100816, uint32_t(4)); }); });
(void)({ const Value t100817 = p_51724; ({ const Value t100818[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_51728}; invoke(t100817, NM(48), SITE(66566), t100818, uint32_t(5)); }); });
{ double i_51734 = 0.0;
for (; (i_51734 < 60.0); (i_51734 = (i_51734 + 1.0))) {
{
double a2_51735 = ((i_51734 * num(TAU90_51352)) / 60.0); double c2_51736 = std::cos(a2_51735); double s2_51737 = std::sin(a2_51735); bool h4_51738 = (Jmod(i_51734, 5.0) == 0.0);
(void)({ const Value t100820 = p_51724; ({ const Value t100821[] = {W9_51728, Value((h4_51738 ? 1.6 : 0.8)), Value(((-110.0) + (c2_51736 * 32.0))), Value((2.0 + (s2_51737 * 32.0))), Value(((-110.0) + (c2_51736 * (h4_51738 ? 26.5 : 29.0)))), Value((2.0 + (s2_51737 * (h4_51738 ? 26.5 : 29.0))))}; invoke(t100820, NM(49), SITE(66567), t100821, uint32_t(6)); }); });
}
} }
(void)f7170(p_51724, 26.0, 2.0, 60.0, f7159(D11_51726, TOP17_51364, bodyOf3_51354), undefined, figured_51372, LEAN0_51362, U2_51353);
(void)({ const Value t100822 = p_51724; ({ const Value t100823[] = {get(U2_51353, NM(126), SITE(66568)), Value(26.0), Value((-16.0)), Value(7.4), TX(5532)}; invoke(t100822, NM(440), SITE(66569), t100823, uint32_t(5)); }); });
for (Walk t100824(get(self, NM(1257), SITE(66570))); t100824.next();) { const Value t100825 = listOf(t100824.now()); Value X_51739 = element(t100825, 0.0); Value y_51740 = element(t100825, 1.0); Value n3_51741 = element(t100825, 2.0);
{
(void)({ const Value t100826 = p_51724; ({ const Value t100827[] = {X_51739, y_51740, Value(21.5), TX(5526)}; invoke(t100826, NM(349), SITE(66571), t100827, uint32_t(4)); }); });
(void)({ const Value t100828 = p_51724; ({ const Value t100829[] = {X_51739, y_51740, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51741, TX(5781), Value(1.6), W9_51728, Value(7.2), Value(0.5), (equal(n3_51741, TX(5491)) ? TX(5529) : null)})}; invoke(t100828, NM(461), SITE(66572), t100829, uint32_t(6)); }); });
}
}
return undefined;
}
// a2 2469
Value f7238(double v_51898, Value clk2_51342) { 
return ({ const Value t101230[] = {Value(((-125.0) + ((250.0 * (v_51898 + 1.0)) / 3.0)))}; call(clk2_51342, undefined, t101230, uint32_t(1)); });
}
// live 2585
Value w7249(const Call& c) { (void)c;   const Value water5_51347 = c.fn->held_()[0]; const Value fuel2_51348 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value LEAN4_51358 = c.fn->held_()[3]; const Value num22_51351 = c.fn->held_()[4]; const Value U2_51353 = c.fn->held_()[5];  Value p_51981 = c[0]; Value S44_51982 = c[1]; Value D11_51983 = c[2]; Value v_51984 = c[3]; 
Value t_51985 = get(v_51984, NM(174), SITE(66907)); bool hot3_51986 = ({ Value t101387 = get(v_51984, NM(0), SITE(66908)); less(t101387, get(S44_51982, NM(24), SITE(66909)), 1); });
if (truthy(get(v_51984, NM(220), SITE(66910)))) {
{
(void)({ const Value t101392 = listed({listed({Value((-122.0)), ({ const Value t101388[] = {t_51985}; call(water5_51347, undefined, t101388, uint32_t(1)); }), Value(less(({ const Value t101389[] = {t_51985}; call(water5_51347, undefined, t101389, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t101390[] = {t_51985, D11_51983}; call(fuel2_51348, undefined, t101390, uint32_t(2)); }), Value(less(({ const Value t101391[] = {t_51985, D11_51983}; call(fuel2_51348, undefined, t101391, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t101393[] = {Value(function(w7250, "", 1, {clamp65_51344, p_51981}, 2))}; invoke(t101392, NM(21), SITE(66911), t101393, uint32_t(1)); }); });
if (hot3_51986) {
(void)({ const Value t101394 = p_51981; ({ const Value t101395[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5860)}; invoke(t101394, NM(48), SITE(66912), t101395, uint32_t(5)); }); });
}
}
}
(void)({ const Value t101396 = p_51981; ({ const Value t101397[] = {get(v_51984, NM(38), SITE(66913)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t101398 = v_51984; ({ const Value t101399[] = {(hot3_51986 ? TX(5546) : TX(309)), TX(5882)}; invoke(t101398, NM(190), SITE(66914), t101399, uint32_t(2)); }); }), ({ Obj* t101400 = object(2); copyInto(t101400, LEAN4_51358); t101400->put(NM(1961), Value(34.0)); Value{t101400}; })}; invoke(t101396, NM(2746), SITE(66915), t101397, uint32_t(6)); }); });
(void)({ const Value t101401[] = {p_51981, get(v_51984, NM(1114), SITE(66916)), Value(0.0), Value(24.0), Value(21.0), TX(4380), Value(56.0)}; call(num22_51351, undefined, t101401, uint32_t(7)); });
(void)({ const Value t101402 = p_51981; ({ const Value t101403[] = {get(U2_51353, NM(126), SITE(66917)), Value(0.0), Value(40.0), Value(7.4), TX(5880)}; invoke(t101402, NM(440), SITE(66918), t101403, uint32_t(5)); }); });
{
Value w_51991 = ({ const Value t101404 = p_51981; ({ const Value t101405[] = {S44_51982, Value(({ Value t101406 = get(v_51984, NM(0), SITE(66919)); Jmin(num(t101406), num(get(S44_51982, NM(130), SITE(66920)))); }))}; invoke(t101404, NM(1506), SITE(66921), t101405, uint32_t(2)); }); }); double c2_51992 = std::cos(num(w_51991)); double s2_51993 = std::sin(num(w_51991));
(void)({ const Value t101407 = p_51981; ({ const Value t101408[] = {TX(5654), Value(4.0), Value((c2_51992 * 47.0)), Value(((-2.0) + (s2_51993 * 47.0))), Value((c2_51992 * 84.0)), Value(((-2.0) + (s2_51993 * 84.0)))}; invoke(t101407, NM(49), SITE(66922), t101408, uint32_t(6)); }); });
}
return undefined;
}
// back 2712
Value w7259(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_52051 = c[0]; Value S44_52052 = c[1]; Value D11_52053 = c[2]; 
Value W9_52054 = TX(4408); Value st6_52055 = made(SHAPE(1323), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R6_52056 = TX(5924);
(void)({ const Value t101582 = p_52051; ({ const Value t101583[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t101584 = p_52051; ({ const Value t101585[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5925), TX(5723), TX(408)}; invoke(t101584, NM(335), SITE(67023), t101585, uint32_t(7)); }); }), TX(5926), Value(1.2)}; invoke(t101582, NM(581), SITE(67024), t101583, uint32_t(5)); }); });
(void)({ const Value t101586 = p_52051; ({ const Value t101587[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5927), TX(423), Value(1.4)}; invoke(t101586, NM(581), SITE(67025), t101587, uint32_t(5)); }); });
for (Walk t101588(listed({Value((-1.0)), Value(1.0)})); t101588.next();) { Value k_52057 = t101588.now();
{
Value T6_52058 = listed({Value((num(k_52057) * 66.0)), Value((-58.0)), Value((num(k_52057) * 104.0)), Value((-46.0)), Value((num(k_52057) * 166.0)), Value(24.0), Value((num(k_52057) * 166.0)), Value(46.0), Value((num(k_52057) * 126.0)), Value(66.0), Value((num(k_52057) * 66.0)), Value(72.0), Value((num(k_52057) * 10.0)), Value(60.0), Value((num(k_52057) * 4.0)), Value(6.0), Value((num(k_52057) * 10.0)), Value((-46.0))});
(void)({ const Value t101589 = p_52051; ({ const Value t101590[] = {T6_52058, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5908), TX(652), Value(5.0)}; invoke(t101589, NM(581), SITE(67026), t101590, uint32_t(5)); }); });
(void)({ const Value t101591 = p_52051; ({ const Value t101592[] = {T6_52058, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5908), TX(432), Value(2.0)}; invoke(t101591, NM(581), SITE(67027), t101592, uint32_t(5)); }); });
(void)({ const Value t101593 = p_52051; ({ const Value t101594[] = {Value((num(k_52057) * 66.0)), Value(6.0), Value(58.0), TX(5516)}; invoke(t101593, NM(349), SITE(67028), t101594, uint32_t(4)); }); });
(void)({ const Value t101595 = p_52051; ({ const Value t101596[] = {Value((num(k_52057) * 66.0)), Value(6.0), Value(55.4), TX(672), TX(5927)}; invoke(t101595, NM(914), SITE(67029), t101596, uint32_t(5)); }); });
(void)({ const Value t101597 = p_52051; ({ const Value t101598[] = {Value((num(k_52057) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R6_52056}; invoke(t101597, NM(48), SITE(67030), t101598, uint32_t(5)); }); });
}
}
(void)({ const Value t101599 = p_52051; ({ const Value t101600[] = {S44_52052, Value(53.0), made(SHAPE(1297), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52054, W9_52054, W9_52054}), TX(5928)})}; invoke(t101599, NM(2747), SITE(67031), t101600, uint32_t(3)); }); });
(void)({ const Value t101601 = p_52051; ({ const Value t101602[] = {S44_52052, get(S44_52052, NM(24), SITE(67032)), get(S44_52052, NM(130), SITE(67033)), Value(51.4), Value(4.0), TX(5929)}; invoke(t101601, NM(1116), SITE(67034), t101602, uint32_t(6)); }); });
(void)({ const Value t101603 = p_52051; ({ const Value t101604[] = {S44_52052, Value(37.0), Value(9.6), W9_52054, made(SHAPE(1298), {st6_52055, TX(5546)})}; invoke(t101603, NM(2748), SITE(67035), t101604, uint32_t(5)); }); });
(void)({ const Value t101605 = p_52051; ({ const Value t101606[] = {add(TX(5583), get(S44_52052, NM(2749), SITE(67036))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5930), made(SHAPE(1301), {Value(46.0)})}; invoke(t101605, NM(440), SITE(67037), t101606, uint32_t(6)); }); });
(void)({ const Value t101607[] = {p_52051, Value(66.0), Value(6.0), Value(53.0), f7159(D11_52053, TOP17_51364, bodyOf3_51354), made(SHAPE(1325), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t101608 = object(2); copyInto(t101608, st6_52055); t101608->put(NM(4), Value(0.62)); Value{t101608}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_51372, undefined, t101607, uint32_t(6)); });
(void)({ const Value t101609 = p_52051; ({ const Value t101610[] = {get(U2_51353, NM(126), SITE(67038)), Value(66.0), Value((-14.0)), Value(6.2), TX(5930)}; invoke(t101609, NM(440), SITE(67039), t101610, uint32_t(5)); }); });
for (Walk t101611(listed({Value((-1.0)), Value(1.0)})); t101611.next();) { Value k_52059 = t101611.now();
(void)({ const Value t101612 = p_52051; ({ const Value t101613[] = {Value(((num(k_52059) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5878), TX(5931), Value(0.8)}; invoke(t101612, NM(154), SITE(67040), t101613, uint32_t(8)); }); });
}
(void)({ const Value t101614 = get(self, NM(1257), SITE(67041)); ({ const Value t101615[] = {Value(function(w7260, "", 2, {clk2_51342, p_52051, W9_52054}, 2))}; invoke(t101614, NM(21), SITE(67042), t101615, uint32_t(1)); }); });
return undefined;
}
// constructor 4403
Value w7365(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52759 = c[0]; Value k_52760 = c[1]; 
(void)({ const Value t103227 = x_52759; set(self, NM(7), t103227, SITE(67972)); t103227; });
(void)({ const Value t103228 = k_52760; set(self, NM(152), t103228, SITE(67973)); t103228; });
return self;
}
// poly 4677
Value w7390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52962 = c[0]; Value r4_52963 = c[1]; Value c2_52964 = c[2]; Value e_52965 = c[3]; Value t103570 = c[4]; if (t103570.undef()) t103570 = Value(1.0); Value ew_52966 = t103570; 
Value x_52967 = get(self, NM(7), SITE(68210));
(void)({ const Value t103571 = self; ({ const Value t103572[] = {q2_52962, r4_52963}; invoke(t103571, NM(314), SITE(68211), t103572, uint32_t(2)); }); });
if (truthy(c2_52964)) {
{
(void)({ const Value t103573 = c2_52964; set(x_52967, NM(27), t103573, SITE(68212)); t103573; });
(void)({ const Value t103574 = x_52967; invoke(t103574, NM(204), SITE(68213), nullptr, uint32_t(0)); });
}
}
if (truthy(e_52965)) {
{
(void)({ const Value t103575 = e_52965; set(x_52967, NM(289), t103575, SITE(68214)); t103575; });
(void)({ const Value t103576 = ew_52966; set(x_52967, NM(290), t103576, SITE(68215)); t103576; });
(void)({ const Value t103577 = x_52967; invoke(t103577, NM(291), SITE(68216), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// two6 4913
Value w7419(const Call& c) { Globals& G = *now_; (void)c;     Value n3_53146 = c[0]; 
return ({ const Value t103915 = ({ const Value t103913 = Value(Jround(num(({ const Value t103912[] = {n3_53146, Value(0.0), Value(255.0)}; call(G.clamp2_136, undefined, t103912, uint32_t(3)); })))); ({ const Value t103914[] = {Value(16.0)}; invoke(t103913, NM(1197), SITE(68447), t103914, uint32_t(1)); }); }); ({ const Value t103916[] = {Value(2.0), TX(10)}; invoke(t103915, NM(1198), SITE(68448), t103916, uint32_t(2)); }); });
}
// rect 4948
Value w7430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_53187 = c[0]; Value t_53188 = c[1]; Value w_53189 = c[2]; Value h4_53190 = c[3]; Value c2_53191 = c[4]; 
if (truthy(({ const Value t103963 = get(self, NM(36), SITE(68477)); !truthy(t103963) ? t103963 : ({ const Value t103961 = self; ({ const Value t103962[] = {add(l_53187, Value((num(w_53189) / 2.0))), add(t_53188, Value((num(h4_53190) / 2.0)))}; invoke(t103961, NM(159), SITE(68478), t103962, uint32_t(2)); }); }); }))) {
(void)({ const Value t103964[] = {l_53187, t_53188, w_53189, h4_53190, c2_53191}; call(superGet(HOMECLASS, NM(120), false, self), self, t103964, uint32_t(5)); });
} else {
if (truthy(({ const bool t103970 = equal(Value(kindOf(c2_53191)), TX(523)); !t103970 ? Value(t103970) : ({ const Value t103969 = ({ const Value t103965 = self; ({ const Value t103966[] = {c2_53191}; invoke(t103965, NM(1749), SITE(68479), t103966, uint32_t(1)); }); }); truthy(t103969) ? t103969 : Value((less(get(({ const Value t103967[] = {c2_53191}; call(G.hue_149, undefined, t103967, uint32_t(1)); }), NM(103), SITE(68480)), Value(0.5), 1) && less(get(({ const Value t103968[] = {c2_53191}; call(G.hue_149, undefined, t103968, uint32_t(1)); }), NM(117), SITE(68481)), Value(0.3), 1))); }); }))) {
(void)({ const Value t103971[] = {l_53187, t_53188, w_53189, h4_53190, c2_53191}; call(superGet(HOMECLASS, NM(120), false, self), self, t103971, uint32_t(5)); });
}
}
return undefined;
}
// function 6090
Value w7526(const Call& c) { (void)c;   const Value p_53683 = c.fn->held_()[0];  const Value t105706 = listOf(c[0]); Value c2_53695 = element(t105706, 0.0); Value on14_53696 = element(t105706, 1.0); Value i_53697 = c[1]; 
return ({ const Value t105707 = p_53683; ({ const Value t105708[] = {Value(((-13.5) + (num(i_53697) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on14_53696) ? c2_53695 : TX(5538))}; invoke(t105707, NM(476), SITE(69573), t105708, uint32_t(6)); }); });
}
// pos 6770
Value w7608(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54010 = c[0]; Value r4_54011 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t106672[] = {Value((num(r4_54011) / num(get(S44_54010, NM(130), SITE(70228)))))}; call(G.clamp2_136, undefined, t106672, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// function 7186
Value w7645(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_54186 = c.fn->held_()[0]; const Value x_54164 = c.fn->held_()[1]; const Value lit8_54200 = c.fn->held_()[2];  Value k_54228 = c[0]; Value i_54229 = c[1]; 
(void)({ const double t107325 = (0.62 * num(({ const Value t107324[] = {Value(((1.0 - num(last4_54186)) * 1.6))}; call(G.clamp2_136, undefined, t107324, uint32_t(1)); }))); set(x_54164, NM(30), Value(t107325), SITE(70883)); t107325; });
for (Walk t107326(({ const Value t107327 = element(lit8_54200, i_54229); truthy(t107327) ? t107327 : Value(array()); })); t107326.next();) { Value f3_54230 = t107326.now();
(void)call(f3_54230, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// lamps 7343
Value w7655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54308 = c[0]; Value t_54309 = c[1]; Value L5_54310 = c[2]; Value all6_54311 = c[3]; 
bool on14_54312 = less(get(t_54309, NM(449), SITE(71049)), Value(0.0), 1); Value left_54313 = ({ const Value t107488 = listed({({ const Value t107483 = ({ const Value t107481 = G.DRY_5; ({ const Value t107482[] = {get(get(self, NM(1141), SITE(71050)), NM(495), SITE(71051))}; invoke(t107481, NM(84), SITE(71052), t107482, uint32_t(1)); }); }); truthy(t107483) ? t107483 : listed({TX(4146), Value((less(get(t_54309, NM(2710), SITE(71053)), Value(0.7), 0) || less(get(t_54309, NM(2543), SITE(71054)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(71055))}); }), listed({TX(6695), Value(!truthy(get(t_54309, NM(2542), SITE(71056)))), get(G.C_30, NM(24), SITE(71057))}), ({ const Value t107486 = ({ const Value t107484 = G.AIR_4; ({ const Value t107485[] = {get(get(self, NM(1141), SITE(71058)), NM(495), SITE(71059))}; invoke(t107484, NM(84), SITE(71060), t107485, uint32_t(1)); }); }); truthy(t107486) ? t107486 : listed({TX(5491), Value(less(get(t_54309, NM(2709), SITE(71061)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(71062))}); }), ({ const bool t107487 = less(get(t_54309, NM(1516), SITE(71063)), Value(0.05), 1); !t107487 ? Value(t107487) : listed({TX(6665), Value(true), get(G.C_30, NM(24), SITE(71064))}); })}); ({ const Value t107489[] = {get(global(NM(122), SITE(71065)), NM(785), SITE(71066))}; invoke(t107488, NM(70), SITE(71067), t107489, uint32_t(1)); }); }); Value right2_54314 = listed({listed({TX(6696), Value(less(get(t_54309, NM(2543), SITE(71068)), Value(50.0), 0)), get(G.C_30, NM(1114), SITE(71069))}), listed({TX(5490), ({ const Value t107495 = get(t_54309, NM(2711), SITE(71070)); !t107495.none() ? t107495 : Value(({ Value t107494 = get(t_54309, NM(2595), SITE(71071)); less(t107494, Value(Jmax(0.4, (num(({ const Value t107493 = ({ Value t107491; t107491 = ({ const Value t107492 = get(get(self, NM(1141), SITE(71072)), NM(775), SITE(71073)); if (t107492.none()) goto L107490; get(t107492, NM(130), SITE(71074)); }); L107490: t107491; }); truthy(t107493) ? t107493 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(71075))}), listed({TX(6667), Value(less(get(t_54309, NM(1845), SITE(71076)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(71077))})}); double y_54315 = (num(get(L5_54310, NM(2095), SITE(71078))) - 3.5); double gap3_54316 = (less(get(L5_54310, NM(295), SITE(71079)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_54317 = ({ const Value t107497 = ({ const bool t107496 = less(get(L5_54310, NM(295), SITE(71080)), Value(84.0), 0); t107496 ? Value(t107496) : get(self, NM(1543), SITE(71081)); }); truthy(t107497) ? t107497 : Value(!!truthy(get(L5_54310, NM(417), SITE(71082)))); });
(void)({ const Value t107499 = ({ const Value t107498[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t107498, uint32_t(2)); }); set(x_54308, NM(26), t107499, SITE(71083)); t107499; });
(void)({ const Value t107500 = TX(13); set(x_54308, NM(31), t107500, SITE(71084)); t107500; });
(void)({ const Value t107501 = TX(2629); set(x_54308, NM(1897), t107501, SITE(71085)); t107501; });

Value p_54320 = Value(({ Value t107502 = get(L5_54310, NM(331), SITE(71086)); (num(t107502) - num(get(L5_54310, NM(295), SITE(71087)))); }));
for (Walk t107503(left_54313); t107503.next();) { Value i_54324 = t107503.now();
if (truthy(({ const double t107504 = f7657(i_54324, p_54320, few2_54317, on14_54312, all6_54311, x_54308, y_54315); truthy(t107504) ? Value(t107504) : Value(!truthy(few2_54317)); }))) {
(void)(p_54320 = ({ Value t107505 = p_54320; add(t107505, add(f7656(i_54324, x_54308), Value(gap3_54316))); }));
}
}
(void)({ const Value t107506 = p_54320; set(self, NM(1423), t107506, SITE(71088)); t107506; });
(void)(p_54320 = ({ Value t107507 = get(L5_54310, NM(331), SITE(71089)); add(t107507, get(L5_54310, NM(295), SITE(71090))); }));
for (Walk t107508(({ const Value t107509 = right2_54314; invoke(t107509, NM(59), SITE(71091), nullptr, uint32_t(0)); })); t107508.next();) { Value i_54325 = t107508.now();
if (truthy(({ const Value t107514 = ({ const bool t107513 = (!truthy(few2_54317) || ({ double t107511 = ({ Value t107510 = p_54320; (num(t107510) - num(f7656(i_54325, x_54308))); }); less(Value(t107511), add(get(self, NM(1423), SITE(71092)), Value(1.0)), 1); })); !t107513 ? Value(t107513) : Value(f7657(i_54325, Value(({ Value t107512 = p_54320; (num(t107512) - num(f7656(i_54325, x_54308))); })), few2_54317, on14_54312, all6_54311, x_54308, y_54315)); }); truthy(t107514) ? t107514 : Value(!truthy(few2_54317)); }))) {
(void)(p_54320 = Value(({ Value t107515 = p_54320; (num(t107515) - num(add(f7656(i_54325, x_54308), Value(gap3_54316)))); })));
}
}
(void)({ const Value t107516 = p_54320; set(self, NM(2716), t107516, SITE(71093)); t107516; });
return undefined;
}
// function 8002
Value w7728(const Call& c) { (void)c;     Value c2_54619 = c[0]; 
return Value(!truthy(get(c2_54619, NM(150), SITE(71540))));
}
// soilOf 9655
Value w7902(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55321 = c[0]; Value R6_55322 = c[1]; 
return ({ const Value t109777 = ({ const Value t109776 = get(R6_55322, NM(1409), SITE(73119)); truthy(t109776) ? t109776 : ({ Value t109773; t109773 = ({ const Value t109775 = ({ Value t109774 = G.DIRT_311; element(t109774, get(land2_55321, NM(80), SITE(73120))); }); if (t109775.none()) goto L109772; get(t109775, NM(178), SITE(73121)); }); L109772: t109773; }); }); truthy(t109777) ? t109777 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// lively 9679
Value w7907(const Call& c) { Globals& G = *now_; (void)c;     Value k_55333 = c[0]; 
return Value((equal(element(G.set_325, k_55333), Value(2.0)) || (equal(element(G.set_325, k_55333), Value(1.0)) && !truthy(call(G.calmer_326, undefined, nullptr, uint32_t(0))))));
}
// matters 10272
Value w7955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(446), SITE(73776)), Value(25.0), 0));
}
// ruby 10631
Value w7988(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55905 = c[0]; Value b_55906 = c[1]; Value lamp8_55907 = c[2]; 
Value r4_55908 = element(q2_55905, 0.0);
if (((((less(r4_55908, Value(40.0), 2) || (less(r4_55908, Value(190.0), 3) && !truthy(lamp8_55907))) || less(r4_55908, Value((num(element(q2_55905, 1.0)) * 2.4)), 0)) || less(r4_55908, Value((num(element(q2_55905, 2.0)) * 2.0)), 0)) || (less(element(q2_55905, 1.0), Value(58.0), 1) && ({ Value t110914 = element(q2_55905, 1.0); less(t110914, Value((num(element(q2_55905, 2.0)) * 1.8)), 1); })))) {
return q2_55905;
}
bool red_55909 = (({ Value t110915 = element(b_55906, 0.0); less(t110915, Value((num(element(b_55906, 1.0)) * 1.8)), 1); }) && ({ Value t110916 = element(b_55906, 0.0); less(t110916, Value((num(element(b_55906, 2.0)) * 1.4)), 1); })); double low9_55910 = (red_55909 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_55906, 0.0))) / 34.0))) : 0.0); double to2_55911 = (truthy(({ const Value t110917[] = {b_55906}; call(G.darkRed_389, undefined, t110917, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r4_55908) * 0.92))) : Jmin(Jmin(num(r4_55908), (97.0 - (low9_55910 * 14.0))), ((38.0 - (low9_55910 * 10.0)) + (num(r4_55908) * (0.37 - (low9_55910 * 0.09)))))); double k_55912 = (to2_55911 / num(r4_55908));
return listed({Value(to2_55911), Value((num(element(q2_55905, 1.0)) * k_55912)), Value((num(element(q2_55905, 2.0)) * k_55912))});
}
// put 11542
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value o_56345 = c[0]; 
return ({ const Value t111662 = global(NM(50), SITE(74185)); ({ const Value t111663[] = {G.KINDS_471, o_56345}; invoke(t111662, NM(55), SITE(74186), t111663, uint32_t(2)); }); });
}
// back 14061
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56759 = c[0]; 
(void)({ const Value t114213 = P15_56759; ({ const Value t114214[] = {TX(7102), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t114213, NM(116), SITE(74924), t114214, uint32_t(2)); }); });
for (Walk t114215(listed({Value(40.0), Value(84.0)})); t114215.next();) { Value x_56762 = t114215.now();
(void)({ const Value t114216 = P15_56759; ({ const Value t114217[] = {glue({TX(89), x_56762, TX(7103), Value((num(x_56762) - 4.0)), TX(7104), add(x_56762, Value(5.0)), TX(7105), x_56762, TX(7106)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t114216, NM(128), SITE(74925), t114217, uint32_t(4)); }); });
}
double y02_56760 = 98.0; double y12_56761 = 254.0;
{ double i_56763 = 0.0;
for (; (i_56763 < 6.0); (i_56763 = (i_56763 + 1.0))) {
{
Value y_56764 = ({ const Value t114219[] = {Value(y02_56760), Value(y12_56761), Value((i_56763 / 6.0))}; call(G.I_443, undefined, t114219, uint32_t(3)); }); Value d_56765 = ({ const Value t114220[] = {Value((-114.0)), add(y_56764, Value(1.5)), Value(114.0), add(y_56764, Value(24.0)), Value(1.0)}; call(G.bx3_445, undefined, t114220, uint32_t(5)); });
(void)({ const Value t114221 = P15_56759; ({ const Value t114222[] = {d_56765, (truthy(Jmod(i_56763, 2.0)) ? TX(120) : TX(113))}; invoke(t114221, NM(116), SITE(74926), t114222, uint32_t(2)); }); });
(void)({ const Value t114223 = P15_56759; ({ const Value t114224[] = {d_56765, y_56764, add(y_56764, Value(24.0)), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114223, NM(127), SITE(74927), t114224, uint32_t(4)); }); });
}
} }
for (Walk t114225(listed({Value(0.0), Value(78.0), Value(114.0)})); t114225.next();) { Value x_56766 = t114225.now();
(void)({ const Value t114226 = P15_56759; ({ const Value t114227[] = {({ const Value t114228[] = {Value((num(x_56766) - (truthy(x_56766) ? 4.0 : 0.0))), Value(y02_56760), add(x_56766, Value(4.0)), Value(y12_56761), Value(1.0)}; call(G.bx3_445, undefined, t114228, uint32_t(5)); }), TX(165)}; invoke(t114226, NM(129), SITE(74928), t114227, uint32_t(2)); }); });
}
for (Walk t114229(listed({Value(40.0)})); t114229.next();) { Value x_56767 = t114229.now();
{
(void)({ const Value t114230 = P15_56759; ({ const Value t114231[] = {({ const Value t114232[] = {x_56767, Value(176.0), Value(16.0)}; call(G.ov3_446, undefined, t114232, uint32_t(3)); }), TX(165)}; invoke(t114230, NM(129), SITE(74929), t114231, uint32_t(2)); }); });
(void)({ const Value t114233 = P15_56759; ({ const Value t114234[] = {({ const Value t114235[] = {x_56767, Value(176.0), Value(10.0)}; call(G.ov3_446, undefined, t114235, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t114233, NM(129), SITE(74930), t114234, uint32_t(2)); }); });
(void)({ const Value t114236 = P15_56759; ({ const Value t114237[] = {({ const Value t114238[] = {x_56767, Value(176.0), Value(4.0)}; call(G.ov3_446, undefined, t114238, uint32_t(3)); }), TX(165)}; invoke(t114236, NM(129), SITE(74931), t114237, uint32_t(2)); }); });
}
}
(void)f131(P15_56759, 96.0, made(SHAPE(1427), {Value(116.0), TX(53)}));
{ double x_56768 = 12.0;
for (; (x_56768 < 110.0); (void)(x_56768 = (x_56768 + 24.0))) {
(void)({ const Value t114240 = P15_56759; ({ const Value t114241[] = {({ const Value t114242[] = {Value(x_56768), Value(91.0), Value(2.6)}; call(G.ov3_446, undefined, t114242, uint32_t(3)); }), ((Jmod(x_56768, 48.0) == 12.0) ? TX(149) : TX(59))}; invoke(t114240, NM(129), SITE(74932), t114241, uint32_t(2)); }); });
} }
return undefined;
}
// nose 14607
Value w8333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56887 = c[0]; 
(void)({ Value t114803 = ({ const Value t114802[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_444, undefined, t114802, uint32_t(4)); }); f97(P15_56887, t114803, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t114804 = P15_56887; ({ const Value t114805[] = {TX(143), ({ const Value t114806[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_444, undefined, t114806, uint32_t(4)); })}; invoke(t114804, NM(133), SITE(75108), t114805, uint32_t(2)); }); });
Value d_56888 = ({ const Value t114807[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan_447, undefined, t114807, uint32_t(7)); });
(void)({ const Value t114808[] = {P15_56887, d_56888, Value(58.0), Value(67.0)}; call(G.hole_470, undefined, t114808, uint32_t(4)); });
(void)({ const Value t114809[] = {P15_56887, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_469, undefined, t114809, uint32_t(6)); });
(void)({ const Value t114810[] = {P15_56887, ({ const Value t114811[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t114811, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole_470, undefined, t114810, uint32_t(4)); });
(void)({ const Value t114812 = P15_56887; ({ const Value t114813[] = {({ const Value t114814[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx3_445, undefined, t114814, uint32_t(5)); }), TX(119)}; invoke(t114812, NM(129), SITE(75109), t114813, uint32_t(2)); }); });
(void)({ const Value t114815 = P15_56887; ({ const Value t114816[] = {TX(7135), Value(3.4), TX(129), Value(1.0)}; invoke(t114815, NM(128), SITE(75110), t114816, uint32_t(4)); }); });
(void)({ const Value t114817 = P15_56887; ({ const Value t114818[] = {({ const Value t114819[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx3_445, undefined, t114819, uint32_t(5)); }), TX(119)}; invoke(t114817, NM(116), SITE(75111), t114818, uint32_t(2)); }); });
(void)({ const Value t114820 = P15_56887; ({ const Value t114821[] = {({ const Value t114822[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t114822, uint32_t(5)); }), TX(119)}; invoke(t114820, NM(116), SITE(75112), t114821, uint32_t(2)); }); });
return undefined;
}
// beacon 15704
Value w8405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57098 = c[0]; Value x_57099 = c[1]; Value y_57100 = c[2]; 
(void)({ const Value t116147 = P15_57098; ({ const Value t116148[] = {({ const Value t116149[] = {Value((num(x_57099) - 6.0)), y_57100, add(x_57099, Value(6.0)), add(y_57100, Value(4.0)), Value(1.0)}; call(G.bx3_445, undefined, t116149, uint32_t(5)); }), TX(119)}; invoke(t116147, NM(116), SITE(75606), t116148, uint32_t(2)); }); });
Value d_57101 = ({ const Value t116150[] = {Value((num(x_57099) - 5.0)), add(y_57100, Value(3.0)), add(x_57099, Value(5.0)), add(y_57100, Value(14.0)), Value(4.0)}; call(G.bx3_445, undefined, t116150, uint32_t(5)); });
(void)({ const Value t116151 = P15_57098; ({ const Value t116152[] = {d_57101, TX(149)}; invoke(t116151, NM(116), SITE(75607), t116152, uint32_t(2)); }); });
(void)({ const Value t116153 = P15_57098; ({ const Value t116154[] = {d_57101, add(y_57100, Value(3.0)), add(y_57100, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t116153, NM(127), SITE(75608), t116154, uint32_t(4)); }); });
return undefined;
}
// front 16681
Value w8481(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57313 = c[0]; 
Value B14_57314 = ({ const Value t117599[] = {G.S6_585, TX(7468)}; call(G.hull_578, undefined, t117599, uint32_t(2)); });
(void)({ const Value t117600 = P15_57313; ({ const Value t117601[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t117600, NM(150), SITE(76079), t117601, uint32_t(3)); }); });
(void)({ const Value t117602 = P15_57313; ({ const Value t117603[] = {({ const Value t117604[] = {TX(7469)}; call(G.m_577, undefined, t117604, uint32_t(1)); }), TX(70)}; invoke(t117602, NM(116), SITE(76080), t117603, uint32_t(2)); }); });
(void)({ const Value t117605 = P15_57313; ({ const Value t117606[] = {B14_57314}; invoke(t117605, NM(116), SITE(76081), t117606, uint32_t(1)); }); });
(void)({ const Value t117607[] = {P15_57313, B14_57314, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round3_581, undefined, t117607, uint32_t(6)); });
(void)({ const Value t117608 = P15_57313; ({ const Value t117609[] = {({ const Value t117610[] = {TX(7470)}; call(G.m_577, undefined, t117610, uint32_t(1)); }), TX(70)}; invoke(t117608, NM(116), SITE(76082), t117609, uint32_t(2)); }); });
(void)({ const Value t117611 = P15_57313; ({ const Value t117612[] = {({ const Value t117613[] = {TX(7471)}; call(G.m_577, undefined, t117613, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117611, NM(127), SITE(76083), t117612, uint32_t(4)); }); });
(void)({ const Value t117614 = P15_57313; ({ const Value t117615[] = {({ const Value t117616[] = {TX(7472)}; call(G.s_576, undefined, t117616, uint32_t(1)); }), Value(0.8), TX(113), Value(0.55)}; invoke(t117614, NM(128), SITE(76084), t117615, uint32_t(4)); }); });
(void)({ const Value t117617 = P15_57313; ({ const Value t117618[] = {({ const Value t117619[] = {TX(7473)}; call(G.s_576, undefined, t117619, uint32_t(1)); }), Value(0.6), TX(70), Value(0.9)}; invoke(t117617, NM(117), SITE(76085), t117618, uint32_t(4)); }); });
Value K2_57315 = ({ const Value t117620[] = {TX(7474)}; call(G.m_577, undefined, t117620, uint32_t(1)); });
(void)({ const Value t117621 = P15_57313; ({ const Value t117622[] = {K2_57315, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t117621, NM(127), SITE(76086), t117622, uint32_t(4)); }); });
(void)({ const Value t117623 = P15_57313; ({ const Value t117624[] = {({ const Value t117625[] = {TX(7475)}; call(G.s_576, undefined, t117625, uint32_t(1)); }), Value(0.5), TX(123), Value(0.85)}; invoke(t117623, NM(128), SITE(76087), t117624, uint32_t(4)); }); });
(void)({ const Value t117626 = P15_57313; ({ const Value t117627[] = {TX(7476), Value(0.5), TX(123), Value(0.85)}; invoke(t117626, NM(117), SITE(76088), t117627, uint32_t(4)); }); });
(void)({ const Value t117628 = P15_57313; ({ const Value t117629[] = {({ const Value t117630[] = {TX(7477)}; call(G.m_577, undefined, t117630, uint32_t(1)); }), TX(70)}; invoke(t117628, NM(116), SITE(76089), t117629, uint32_t(2)); }); });
(void)({ const Value t117631 = P15_57313; ({ const Value t117632[] = {({ const Value t117633[] = {TX(7478)}; call(G.s_576, undefined, t117633, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117631, NM(128), SITE(76090), t117632, uint32_t(4)); }); });
(void)({ const Value t117634 = P15_57313; ({ const Value t117635[] = {({ const Value t117636[] = {TX(7479)}; call(G.m_577, undefined, t117636, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.28)})})}; invoke(t117634, NM(127), SITE(76091), t117635, uint32_t(4)); }); });
(void)({ const Value t117637 = P15_57313; ({ const Value t117638[] = {({ const Value t117639[] = {TX(7480)}; call(G.s_576, undefined, t117639, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t117637, NM(135), SITE(76092), t117638, uint32_t(4)); }); });
(void)({ const Value t117640 = P15_57313; ({ const Value t117641[] = {({ const Value t117642[] = {TX(7481)}; call(G.s_576, undefined, t117642, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.38)})})}; invoke(t117640, NM(135), SITE(76093), t117641, uint32_t(4)); }); });
(void)({ const Value t117643 = P15_57313; ({ const Value t117644[] = {({ const Value t117645[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring_579, undefined, t117645, uint32_t(4)); }), TX(70)}; invoke(t117643, NM(129), SITE(76094), t117644, uint32_t(2)); }); });
(void)({ const Value t117646 = P15_57313; ({ const Value t117647[] = {({ const Value t117648[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring_579, undefined, t117648, uint32_t(4)); }), Value(0.6), TX(152), Value(0.5)}; invoke(t117646, NM(128), SITE(76095), t117647, uint32_t(4)); }); });
Value R6_57316 = ({ const Value t117649[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring_579, undefined, t117649, uint32_t(4)); });
(void)({ const Value t117650 = P15_57313; ({ const Value t117651[] = {TX(117), R6_57316, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t117650, NM(133), SITE(76096), t117651, uint32_t(3)); }); });
(void)({ const Value t117652 = P15_57313; ({ const Value t117653[] = {R6_57316, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t117652, NM(135), SITE(76097), t117653, uint32_t(4)); }); });
(void)({ const Value t117654 = P15_57313; ({ const Value t117655[] = {({ const Value t117656[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117656, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t117654, NM(129), SITE(76098), t117655, uint32_t(2)); }); });
(void)({ const Value t117657 = P15_57313; ({ const Value t117658[] = {({ const Value t117659[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring_579, undefined, t117659, uint32_t(4)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t117657, NM(128), SITE(76099), t117658, uint32_t(4)); }); });
(void)({ const Value t117660 = P15_57313; ({ const Value t117661[] = {({ const Value t117662[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring_579, undefined, t117662, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t117660, NM(129), SITE(76100), t117661, uint32_t(3)); }); });
(void)({ const Value t117663 = P15_57313; ({ const Value t117664[] = {({ const Value t117665[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring_579, undefined, t117665, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t117663, NM(128), SITE(76101), t117664, uint32_t(4)); }); });
(void)({ const Value t117666 = P15_57313; ({ const Value t117667[] = {({ const Value t117668[] = {TX(7482)}; call(G.s_576, undefined, t117668, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t117666, NM(128), SITE(76102), t117667, uint32_t(4)); }); });
(void)({ const Value t117669[] = {P15_57313, B14_57314, Value(41.0), Value(56.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t117669, uint32_t(6)); });
(void)({ const Value t117670 = P15_57313; ({ const Value t117671[] = {({ const Value t117672[] = {TX(7483)}; call(G.s_576, undefined, t117672, uint32_t(1)); }), TX(70)}; invoke(t117670, NM(129), SITE(76103), t117671, uint32_t(2)); }); });
(void)({ const Value t117673 = P15_57313; ({ const Value t117674[] = {TX(143), ({ const Value t117675[] = {TX(7484)}; call(G.s_576, undefined, t117675, uint32_t(1)); })}; invoke(t117673, NM(133), SITE(76104), t117674, uint32_t(2)); }); });
(void)({ const Value t117676 = P15_57313; ({ const Value t117677[] = {TX(117), ({ const Value t117678[] = {TX(7485)}; call(G.s_576, undefined, t117678, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t117676, NM(133), SITE(76105), t117677, uint32_t(3)); }); });
(void)({ const Value t117679 = P15_57313; ({ const Value t117680[] = {TX(7486), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t117679, NM(128), SITE(76106), t117680, uint32_t(4)); }); });
(void)({ const Value t117681 = P15_57313; ({ const Value t117682[] = {({ const Value t117683[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring_579, undefined, t117683, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t117681, NM(128), SITE(76107), t117682, uint32_t(4)); }); });
{ double x_57319 = 67.4;
for (; (x_57319 < 78.0); (void)(x_57319 = (x_57319 + 1.5))) {
(void)({ const Value t117685 = P15_57313; ({ const Value t117686[] = {glue({TX(89), Value(x_57319), TX(7487)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t117685, NM(128), SITE(76108), t117686, uint32_t(4)); }); });
} }
(void)({ const Value t117687 = P15_57313; ({ const Value t117688[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t117687, NM(136), SITE(76109), t117688, uint32_t(4)); }); });
Value O2_57317 = ({ const Value t117689[] = {TX(7488)}; call(G.m_577, undefined, t117689, uint32_t(1)); });
(void)({ const Value t117690 = P15_57313; ({ const Value t117691[] = {O2_57317, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t117690, NM(127), SITE(76110), t117691, uint32_t(4)); }); });
(void)({ const Value t117692 = P15_57313; ({ const Value t117693[] = {O2_57317, Value(0.35), TX(123), Value(0.4)}; invoke(t117692, NM(117), SITE(76111), t117693, uint32_t(4)); }); });
Value I2_57318 = ({ const Value t117694[] = {TX(7489)}; call(G.m_577, undefined, t117694, uint32_t(1)); });
(void)({ const Value t117695 = P15_57313; ({ const Value t117696[] = {I2_57318, TX(70)}; invoke(t117695, NM(116), SITE(76112), t117696, uint32_t(2)); }); });
(void)({ const Value t117697 = P15_57313; ({ const Value t117698[] = {({ const Value t117699[] = {TX(7490)}; call(G.m_577, undefined, t117699, uint32_t(1)); }), TX(120)}; invoke(t117697, NM(116), SITE(76113), t117698, uint32_t(2)); }); });
(void)({ const Value t117700 = P15_57313; ({ const Value t117701[] = {({ const Value t117702[] = {TX(7491)}; call(G.m_577, undefined, t117702, uint32_t(1)); }), TX(113), Value(0.6)}; invoke(t117700, NM(116), SITE(76114), t117701, uint32_t(3)); }); });
(void)({ const Value t117703 = P15_57313; ({ const Value t117704[] = {I2_57318, Value(0.4), TX(123), Value(0.6)}; invoke(t117703, NM(117), SITE(76115), t117704, uint32_t(4)); }); });
(void)({ const Value t117705 = P15_57313; ({ const Value t117706[] = {({ const Value t117707[] = {TX(7492)}; call(G.s_576, undefined, t117707, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t117705, NM(128), SITE(76116), t117706, uint32_t(4)); }); });
(void)({ const Value t117708 = P15_57313; ({ const Value t117709[] = {TX(7493), Value(0.4), TX(123), Value(0.6)}; invoke(t117708, NM(128), SITE(76117), t117709, uint32_t(4)); }); });
(void)({ const Value t117710 = P15_57313; ({ const Value t117711[] = {({ const Value t117712[] = {TX(7494)}; call(G.s_576, undefined, t117712, uint32_t(1)); }), TX(70)}; invoke(t117710, NM(129), SITE(76118), t117711, uint32_t(2)); }); });
for (Walk t117713(listed({Value(66.4), Value(69.6), Value(72.8)})); t117713.next();) { Value x_57320 = t117713.now();
(void)({ const Value t117714 = P15_57313; ({ const Value t117715[] = {glue({TX(89), x_57320, TX(7495), add(x_57320, Value(1.6)), TX(7496)}), Value(0.4), TX(119), Value(1.0)}; invoke(t117714, NM(128), SITE(76119), t117715, uint32_t(4)); }); });
}
return undefined;
}
// ease2 19240
Value w8546(const Call& c) { (void)c;     Value v_57807 = c[0]; 
(void)(v_57807 = (less(v_57807, Value(0.0), 0) ? Value(0.0) : (less(v_57807, Value(1.0), 1) ? Value(1.0) : v_57807)));
return Value(({ double t121225 = ({ Value t121224 = v_57807; (num(t121224) * num(v_57807)); }); (t121225 * (3.0 - (2.0 * num(v_57807)))); }));
}
// FOOT 19720
Value w8569(const Call& c) { Globals& G = *now_; (void)c;     Value l_57888 = c[0]; 

return listed({({ const Value t121377[] = {f8570((-16.5), 5.2, l_57888), Value(4.6), Value(3.8)}; call(G.st_636, undefined, t121377, uint32_t(3)); }), ({ const Value t121378[] = {f8570((-11.5), 5.8, l_57888), Value(5.8), Value(4.4)}; call(G.st_636, undefined, t121378, uint32_t(3)); }), ({ const Value t121379[] = {f8570((-4.0), 4.9, l_57888), Value(4.9), Value(4.8)}; call(G.st_636, undefined, t121379, uint32_t(3)); }), ({ const Value t121380[] = {f8570(3.0, 3.5, l_57888), Value(3.5), Value(4.9)}; call(G.st_636, undefined, t121380, uint32_t(3)); }), ({ const Value t121381[] = {f8570(7.5, 3.0, l_57888), Value(2.7), Value(3.9)}; call(G.st_636, undefined, t121381, uint32_t(3)); })});
}
// TORSO 19724
Value w8571(const Call& c) { (void)c;     Value J4_57892 = c[0]; 
Value n3_57893 = listed({Value((-num(element(get(J4_57892, NM(145), SITE(77444)), 1.0)))), element(get(J4_57892, NM(145), SITE(77445)), 0.0), Value(0.0)}); Value c2_57895 = get(J4_57892, NM(15), SITE(77446));
return listed({listed({f8572((-0.12), Value(1.5), 8.6, 13.5, J4_57892, n3_57893), f8572(0.02, Value(1.0), 10.6, 16.0, J4_57892, n3_57893), f8572(0.2, Value(0.8), 10.6, 15.4, J4_57892, n3_57893)}), listed({f8572(0.1, Value(0.8), 11.6, 16.6, J4_57892, n3_57893), f8572(0.35, Value((num(c2_57895) * 0.7)), 10.6, 14.8, J4_57892, n3_57893), f8572(0.62, c2_57895, 11.8, 16.6, J4_57892, n3_57893), f8572(0.84, Value((num(c2_57895) * 0.8)), 11.4, 18.2, J4_57892, n3_57893), f8572(1.0, Value(0.8), 8.4, 15.0, J4_57892, n3_57893), f8572(1.08, Value(0.0), 5.8, 7.0, J4_57892, n3_57893)})});
}
// bonnet 25660
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58404 = c[0]; 
Value b_58405 = ({ const Value t122658[] = {TX(8255)}; call(G.shut_739, undefined, t122658, uint32_t(1)); });
(void)({ const Value t122659 = P15_58404; ({ const Value t122660[] = {b_58405, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t122659, NM(127), SITE(78050), t122660, uint32_t(4)); }); });
(void)({ const Value t122661 = P15_58404; ({ const Value t122662[] = {({ const Value t122663[] = {TX(8256)}; call(G.run2_740, undefined, t122663, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t122661, NM(117), SITE(78051), t122662, uint32_t(4)); }); });
for (Walk t122664(listed({Value(22.0), Value(45.0)})); t122664.next();) { Value x_58406 = t122664.now();
(void)({ const Value t122665 = P15_58404; ({ const Value t122666[] = {({ const Value t122667[] = {glue({x_58406, TX(8257), add(x_58406, Value((less(x_58406, Value(33.0), 0) ? (-1.6) : 1.6))), TX(8258)})}; call(G.run2_740, undefined, t122667, uint32_t(1)); }), Value(1.4), TX(113), Value(0.5)}; invoke(t122665, NM(117), SITE(78052), t122666, uint32_t(4)); }); });
}
return undefined;
}
// dash 25666
Value w8736(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58407 = c[0]; 
(void)({ const Value t122668 = P15_58407; ({ const Value t122669[] = {({ const Value t122670[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t122670, uint32_t(5)); }), TX(70)}; invoke(t122668, NM(116), SITE(78053), t122669, uint32_t(2)); }); });
(void)({ const Value t122671 = P15_58407; ({ const Value t122672[] = {({ const Value t122673[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box4_742, undefined, t122673, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122671, NM(127), SITE(78054), t122672, uint32_t(4)); }); });
(void)({ const Value t122674 = P15_58407; ({ const Value t122675[] = {({ const Value t122676[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box4_742, undefined, t122676, uint32_t(4)); }), TX(70)}; invoke(t122674, NM(116), SITE(78055), t122675, uint32_t(2)); }); });
Value C7_58408 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K2_58409 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_58410 = ({ const Value t122677[] = {TX(8259)}; call(G.shut_739, undefined, t122677, uint32_t(1)); });
(void)({ const Value t122678 = P15_58407; ({ const Value t122679[] = {d_58410, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t122678, NM(116), SITE(78056), t122679, uint32_t(2)); }); });
(void)({ const Value t122680 = P15_58407; ({ const Value t122681[] = {d_58410, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t122680, NM(127), SITE(78057), t122681, uint32_t(4)); }); });
for (Walk t122682(listed({Value(18.0), Value(48.0)})); t122682.next();) { Value x_58416 = t122682.now();
{
(void)({ const Value t122683 = P15_58407; ({ const Value t122684[] = {({ const Value t122685[] = {x_58416, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box4_742, undefined, t122685, uint32_t(5)); }), TX(70)}; invoke(t122683, NM(116), SITE(78058), t122684, uint32_t(2)); }); });
(void)({ const Value t122686 = P15_58407; ({ const Value t122687[] = {glue({TX(89), add(x_58416, Value(1.0)), TX(8260)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t122686, NM(117), SITE(78059), t122687, uint32_t(4)); }); });
}
}
Value F6_58411 = ({ const Value t122688[] = {TX(8261)}; call(G.shut_739, undefined, t122688, uint32_t(1)); });
(void)({ const Value t122689 = P15_58407; ({ const Value t122690[] = {F6_58411, C7_58408}; invoke(t122689, NM(116), SITE(78060), t122690, uint32_t(2)); }); });
(void)({ const Value t122691 = P15_58407; ({ const Value t122692[] = {F6_58411, Value((-46.0)), Value((-28.0)), K2_58409}; invoke(t122691, NM(127), SITE(78061), t122692, uint32_t(4)); }); });
Value G23_58412 = ({ const Value t122693[] = {TX(8262)}; call(G.shut_739, undefined, t122693, uint32_t(1)); });
(void)({ const Value t122694 = P15_58407; ({ const Value t122695[] = {G23_58412, C7_58408}; invoke(t122694, NM(116), SITE(78062), t122695, uint32_t(2)); }); });
(void)({ const Value t122696 = P15_58407; ({ const Value t122697[] = {G23_58412, Value((-46.0)), Value((-27.0)), K2_58409}; invoke(t122696, NM(127), SITE(78063), t122697, uint32_t(4)); }); });
(void)({ const Value t122698 = P15_58407; ({ const Value t122699[] = {({ const Value t122700[] = {TX(8263)}; call(G.run2_740, undefined, t122700, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t122698, NM(117), SITE(78064), t122699, uint32_t(4)); }); });
(void)({ const Value t122701 = P15_58407; ({ const Value t122702[] = {({ const Value t122703[] = {TX(8264)}; call(G.run2_740, undefined, t122703, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t122701, NM(117), SITE(78065), t122702, uint32_t(4)); }); });
{ double x_58417 = 66.0;
for (; (x_58417 < 150.0); (void)(x_58417 = (x_58417 + 3.2))) {
(void)({ const Value t122705 = P15_58407; ({ const Value t122706[] = {glue({TX(89), Value(x_58417), TX(8265)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t122705, NM(117), SITE(78066), t122706, uint32_t(4)); }); });
} }
(void)({ const Value t122707 = P15_58407; ({ const Value t122708[] = {({ const Value t122709[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov4_741, undefined, t122709, uint32_t(3)); }), TX(70)}; invoke(t122707, NM(116), SITE(78067), t122708, uint32_t(2)); }); });
(void)({ const Value t122710 = P15_58407; ({ const Value t122711[] = {({ const Value t122712[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov4_741, undefined, t122712, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t122710, NM(117), SITE(78068), t122711, uint32_t(4)); }); });
for (Walk t122713(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t122713.next();) { Value y_58418 = t122713.now();
(void)({ const Value t122714 = P15_58407; ({ const Value t122715[] = {glue({TX(7427), y_58418, TX(8266)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t122714, NM(117), SITE(78069), t122715, uint32_t(4)); }); });
}
(void)({ const Value t122716 = P15_58407; ({ const Value t122717[] = {({ const Value t122718[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122718, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t122716, NM(127), SITE(78070), t122717, uint32_t(4)); }); });
(void)({ const Value t122719 = P15_58407; ({ const Value t122720[] = {({ const Value t122721[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov4_741, undefined, t122721, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t122719, NM(117), SITE(78071), t122720, uint32_t(4)); }); });
(void)({ const Value t122722 = P15_58407; ({ const Value t122723[] = {({ const Value t122724[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box4_742, undefined, t122724, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t122722, NM(116), SITE(78072), t122723, uint32_t(2)); }); });
(void)({ const Value t122725 = P15_58407; ({ const Value t122726[] = {({ const Value t122727[] = {TX(8267)}; call(G.shut_739, undefined, t122727, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t122725, NM(127), SITE(78073), t122726, uint32_t(4)); }); });
(void)({ const Value t122728 = P15_58407; ({ const Value t122729[] = {({ const Value t122730[] = {TX(8268)}; call(G.run2_740, undefined, t122730, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t122728, NM(117), SITE(78074), t122729, uint32_t(4)); }); });
(void)({ const Value t122731 = P15_58407; ({ const Value t122732[] = {({ const Value t122733[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov4_741, undefined, t122733, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122731, NM(116), SITE(78075), t122732, uint32_t(2)); }); });
(void)({ const Value t122734 = P15_58407; ({ const Value t122735[] = {({ const Value t122736[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov4_741, undefined, t122736, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t122734, NM(117), SITE(78076), t122735, uint32_t(4)); }); });
Value N8_58413 = ({ const Value t122737[] = {TX(8269)}; call(G.shut_739, undefined, t122737, uint32_t(1)); });
(void)({ const Value t122738 = P15_58407; ({ const Value t122739[] = {N8_58413, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t122738, NM(116), SITE(78077), t122739, uint32_t(2)); }); });
(void)({ const Value t122740 = P15_58407; ({ const Value t122741[] = {N8_58413, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t122740, NM(117), SITE(78078), t122741, uint32_t(4)); }); });
(void)({ const Value t122742 = P15_58407; ({ const Value t122743[] = {({ const Value t122744[] = {TX(8270)}; call(G.shut_739, undefined, t122744, uint32_t(1)); }), TX(70)}; invoke(t122742, NM(116), SITE(78079), t122743, uint32_t(2)); }); });
for (Walk t122745(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t122745.next();) { const Value t122746 = listOf(t122745.now()); Value a2_58419 = element(t122746, 0.0); Value b_58420 = element(t122746, 1.0);
{ double y_58421 = (-26.9);
for (; (y_58421 > (-30.4)); (void)(y_58421 = (y_58421 - 1.1))) {
{ Value x_58422 = a2_58419;
for (; less(x_58422, b_58420, 0); (void)(x_58422 = add(x_58422, Value(1.3)))) {
(void)({ const Value t122749 = P15_58407; ({ const Value t122750[] = {({ const Value t122751[] = {({ Value t122752 = x_58422; add(t122752, Value((truthy(Jmod(Jround((y_58421 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_58421), Value(0.5)}; call(G.ov4_741, undefined, t122751, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t122749, NM(117), SITE(78080), t122750, uint32_t(4)); }); });
} }
} }
}
Value L5_58414 = ({ const Value t122753[] = {TX(8271)}; call(G.shut_739, undefined, t122753, uint32_t(1)); });
(void)({ const Value t122754 = P15_58407; ({ const Value t122755[] = {L5_58414, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t122754, NM(116), SITE(78081), t122755, uint32_t(2)); }); });
(void)({ const Value t122756 = P15_58407; ({ const Value t122757[] = {L5_58414, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t122756, NM(117), SITE(78082), t122757, uint32_t(4)); }); });
{ double i_58423 = 0.0;
for (; (i_58423 < 9.0); (i_58423 = (i_58423 + 1.0))) {
{
double a2_58424 = (M_PI * (0.12 + (0.095 * i_58423)));
(void)({ const Value t122759 = P15_58407; ({ const Value t122760[] = {({ const Value t122761[] = {({ const Value t122762[] = {Value((37.7 - (std::cos(a2_58424) * 9.0)))}; call(G.R_733, undefined, t122762, uint32_t(1)); }), ({ const Value t122763[] = {Value(((-33.0) + (std::sin(a2_58424) * 7.6)))}; call(G.R_733, undefined, t122763, uint32_t(1)); }), Value(0.42)}; call(G.ov4_741, undefined, t122761, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t122759, NM(116), SITE(78083), t122760, uint32_t(2)); }); });
}
} }
(void)({ const Value t122764 = P15_58407; ({ const Value t122765[] = {({ const Value t122766[] = {TX(8272)}; call(G.shut_739, undefined, t122766, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t122764, NM(116), SITE(78084), t122765, uint32_t(2)); }); });
(void)({ const Value t122767 = P15_58407; ({ const Value t122768[] = {({ const Value t122769[] = {TX(8272)}; call(G.shut_739, undefined, t122769, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t122767, NM(127), SITE(78085), t122768, uint32_t(4)); }); });
for (Walk t122770(({ const Value t122772 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t122772, NM(71), SITE(78086), nullptr, uint32_t(0)); })); t122770.next();) { const Value t122771 = listOf(t122770.now()); Value i_58425 = element(t122771, 0.0); Value x_58426 = element(t122771, 1.0);
{
(void)({ const Value t122773 = P15_58407; ({ const Value t122774[] = {({ const Value t122775[] = {x_58426, Value((-41.0)), Value(2.1)}; call(G.ov4_741, undefined, t122775, uint32_t(3)); }), TX(70)}; invoke(t122773, NM(116), SITE(78087), t122774, uint32_t(2)); }); });
(void)({ const Value t122776 = P15_58407; ({ const Value t122777[] = {({ const Value t122778[] = {x_58426, Value((-41.0)), Value(1.9)}; call(G.ov4_741, undefined, t122778, uint32_t(3)); }), Value(0.7), TX(152), Value(0.95)}; invoke(t122776, NM(117), SITE(78088), t122777, uint32_t(4)); }); });
if (equal(i_58425, Value(1.0))) {
(void)({ const Value t122779 = P15_58407; ({ const Value t122780[] = {({ const Value t122781[] = {x_58426, Value((-41.0)), Value(1.1)}; call(G.ov4_741, undefined, t122781, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t122779, NM(116), SITE(78089), t122780, uint32_t(2)); }); });
} else {
(void)({ const Value t122782 = P15_58407; ({ const Value t122783[] = {glue({TX(89), Value((num(x_58426) - 0.9)), TX(8273)}), Value(0.4), TX(152), Value(0.8)}; invoke(t122782, NM(117), SITE(78090), t122783, uint32_t(4)); }); });
}
}
}
Value B14_58415 = ({ const Value t122784[] = {TX(8274)}; call(G.shut_739, undefined, t122784, uint32_t(1)); });
(void)({ const Value t122785 = P15_58407; ({ const Value t122786[] = {B14_58415, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122785, NM(116), SITE(78091), t122786, uint32_t(2)); }); });
(void)({ const Value t122787 = P15_58407; ({ const Value t122788[] = {B14_58415, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t122787, NM(117), SITE(78092), t122788, uint32_t(4)); }); });
for (Walk t122789(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t122789.next();) { const Value t122790 = listOf(t122789.now()); Value x_58427 = element(t122790, 0.0); Value y_58428 = element(t122790, 1.0); Value r4_58429 = element(t122790, 2.0);
{
(void)({ const Value t122791 = P15_58407; ({ const Value t122792[] = {({ const Value t122793[] = {x_58427, y_58428, r4_58429}; call(G.ov4_741, undefined, t122793, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122791, NM(116), SITE(78093), t122792, uint32_t(2)); }); });
(void)({ const Value t122794 = P15_58407; ({ const Value t122795[] = {({ const Value t122796[] = {x_58427, y_58428, r4_58429}; call(G.ov4_741, undefined, t122796, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t122794, NM(117), SITE(78094), t122795, uint32_t(4)); }); });
(void)({ const Value t122797 = P15_58407; ({ const Value t122798[] = {glue({TX(89), x_58427, TX(1), Value((num(y_58428) - (num(r4_58429) * 0.7))), TX(2726), Value((num(r4_58429) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t122797, NM(117), SITE(78095), t122798, uint32_t(4)); }); });
}
}
(void)({ const Value t122799 = P15_58407; ({ const Value t122800[] = {({ const Value t122801[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box4_742, undefined, t122801, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t122799, NM(116), SITE(78096), t122800, uint32_t(2)); }); });
(void)({ const Value t122802 = P15_58407; ({ const Value t122803[] = {({ const Value t122804[] = {TX(8275)}; call(G.shut_739, undefined, t122804, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122802, NM(127), SITE(78097), t122803, uint32_t(4)); }); });
(void)({ const Value t122805 = P15_58407; ({ const Value t122806[] = {({ const Value t122807[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t122807, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122805, NM(116), SITE(78098), t122806, uint32_t(2)); }); });
(void)({ const Value t122808 = P15_58407; ({ const Value t122809[] = {({ const Value t122810[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box4_742, undefined, t122810, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t122808, NM(116), SITE(78099), t122809, uint32_t(2)); }); });
(void)({ const Value t122811 = P15_58407; ({ const Value t122812[] = {({ const Value t122813[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box4_742, undefined, t122813, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_754}; invoke(t122811, NM(131), SITE(78100), t122812, uint32_t(4)); }); });
(void)({ const Value t122814 = P15_58407; ({ const Value t122815[] = {({ const Value t122816[] = {TX(8276)}; call(G.shut_739, undefined, t122816, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_754}; invoke(t122814, NM(131), SITE(78101), t122815, uint32_t(4)); }); });
return undefined;
}
// rear 26470
Value w8761(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58552 = c[0]; 
(void)({ const Value t124357 = P15_58552; ({ const Value t124358[] = {({ const Value t124359[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124359, uint32_t(4)); }), TX(70)}; invoke(t124357, NM(116), SITE(78606), t124358, uint32_t(2)); }); });
(void)({ const Value t124360 = P15_58552; ({ const Value t124361[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t124360, NM(150), SITE(78607), t124361, uint32_t(3)); }); });
(void)({ const Value t124362 = P15_58552; ({ const Value t124363[] = {({ const Value t124364[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box4_742, undefined, t124364, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t124362, NM(135), SITE(78608), t124363, uint32_t(4)); }); });
(void)({ const Value t124365 = P15_58552; ({ const Value t124366[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t124365, NM(153), SITE(78609), t124366, uint32_t(4)); }); });
(void)({ const Value t124367[] = {P15_58552, ({ const Value t124368[] = {G.E59r_767}; call(G.half_737, undefined, t124368, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint_744, undefined, t124367, uint32_t(6)); });
(void)({ const Value t124369 = P15_58552; ({ const Value t124370[] = {({ const Value t124371[] = {TX(8583)}; call(G.run2_740, undefined, t124371, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124369, NM(128), SITE(78610), t124370, uint32_t(4)); }); });
(void)({ const Value t124372[] = {P15_58552, ({ const Value t124373[] = {TX(8584)}; call(G.half_737, undefined, t124373, uint32_t(1)); }), ({ const Value t124374[] = {TX(8585)}; call(G.half_737, undefined, t124374, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane2_746, undefined, t124372, uint32_t(5)); });
for (Walk t124375(listed({Value(14.0), Value(28.0), Value(42.0)})); t124375.next();) { Value x_58554 = t124375.now();
(void)({ const Value t124376 = P15_58552; ({ const Value t124377[] = {glue({TX(89), x_58554, TX(8586), Value((num(x_58554) * 1.22)), TX(6908)}), Value(0.7), TX(70), Value(0.35)}; invoke(t124376, NM(128), SITE(78611), t124377, uint32_t(4)); }); });
}
(void)({ const Value t124378 = P15_58552; ({ const Value t124379[] = {({ const Value t124380[] = {TX(8587)}; call(G.half_737, undefined, t124380, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124378, NM(127), SITE(78612), t124379, uint32_t(4)); }); });
(void)({ const Value t124381 = P15_58552; ({ const Value t124382[] = {({ const Value t124383[] = {TX(8588)}; call(G.run2_740, undefined, t124383, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124381, NM(128), SITE(78613), t124382, uint32_t(4)); }); });
(void)({ const Value t124384 = P15_58552; ({ const Value t124385[] = {({ const Value t124386[] = {TX(8589)}; call(G.arch_738, undefined, t124386, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t124384, NM(117), SITE(78614), t124385, uint32_t(4)); }); });
(void)({ const Value t124387 = P15_58552; ({ const Value t124388[] = {({ const Value t124389[] = {TX(8590)}; call(G.half_737, undefined, t124389, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t124387, NM(127), SITE(78615), t124388, uint32_t(4)); }); });
Value w_58553 = ({ const Value t124390[] = {TX(8591)}; call(G.half_737, undefined, t124390, uint32_t(1)); });
(void)({ const Value t124391 = P15_58552; ({ const Value t124392[] = {w_58553}; invoke(t124391, NM(116), SITE(78616), t124392, uint32_t(1)); }); });
(void)({ const Value t124393 = P15_58552; ({ const Value t124394[] = {w_58553, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(0.86), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124393, NM(127), SITE(78617), t124394, uint32_t(4)); }); });
(void)({ const Value t124395 = P15_58552; ({ const Value t124396[] = {w_58553, Value(0.4), TX(123), Value(0.6)}; invoke(t124395, NM(117), SITE(78618), t124396, uint32_t(4)); }); });
(void)({ const Value t124397 = P15_58552; ({ const Value t124398[] = {({ const Value t124399[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t124399, uint32_t(5)); }), TX(70)}; invoke(t124397, NM(116), SITE(78619), t124398, uint32_t(2)); }); });
(void)({ const Value t124400 = P15_58552; ({ const Value t124401[] = {TX(287), ({ const Value t124402[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124402, uint32_t(5)); }), TX(6946)}; invoke(t124400, NM(133), SITE(78620), t124401, uint32_t(3)); }); });
(void)({ const Value t124403 = P15_58552; ({ const Value t124404[] = {({ const Value t124405[] = {TX(8592)}; call(G.half_737, undefined, t124405, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124403, NM(127), SITE(78621), t124404, uint32_t(4)); }); });
(void)({ const Value t124406 = P15_58552; ({ const Value t124407[] = {TX(60), ({ const Value t124408[] = {TX(8593)}; call(G.shut_739, undefined, t124408, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124406, NM(133), SITE(78622), t124407, uint32_t(3)); }); });
(void)({ const Value t124409 = P15_58552; ({ const Value t124410[] = {TX(143), ({ const Value t124411[] = {TX(8594)}; call(G.shut_739, undefined, t124411, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124409, NM(133), SITE(78623), t124410, uint32_t(3)); }); });
(void)({ const Value t124412[] = {P15_58552, ({ const Value t124413[] = {TX(8594)}; call(G.shut_739, undefined, t124413, uint32_t(1)); })}; call(G.redTurn_753, undefined, t124412, uint32_t(2)); });
(void)({ const Value t124414 = P15_58552; ({ const Value t124415[] = {TX(144), ({ const Value t124416[] = {TX(8595)}; call(G.shut_739, undefined, t124416, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t124414, NM(133), SITE(78624), t124415, uint32_t(3)); }); });
for (Walk t124417(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t124417.next();) { Value y_58555 = t124417.now();
{
(void)({ const Value t124418 = P15_58552; ({ const Value t124419[] = {({ const Value t124420[] = {glue({TX(8596), y_58555, TX(8597), add(y_58555, Value(1.4)), TX(7304), Value((81.2 - ((num(y_58555) - 60.0) * 0.09))), TX(1), add(y_58555, Value(1.4)), TX(7304), Value((81.3 - ((num(y_58555) - 60.0) * 0.09))), TX(1), y_58555, TX(253)})}; call(G.shut_739, undefined, t124420, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124418, NM(129), SITE(78625), t124419, uint32_t(2)); }); });
(void)({ const Value t124421 = P15_58552; ({ const Value t124422[] = {({ const Value t124423[] = {glue({TX(8596), y_58555, TX(8597), add(y_58555, Value(1.4)), TX(7304), Value((81.2 - ((num(y_58555) - 60.0) * 0.09))), TX(1), add(y_58555, Value(1.4)), TX(7304), Value((81.3 - ((num(y_58555) - 60.0) * 0.09))), TX(1), y_58555, TX(253)})}; call(G.shut_739, undefined, t124423, uint32_t(1)); }), y_58555, add(y_58555, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124421, NM(135), SITE(78626), t124422, uint32_t(4)); }); });
}
}
(void)({ const Value t124424 = P15_58552; ({ const Value t124425[] = {({ const Value t124426[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124426, uint32_t(4)); }), TX(70)}; invoke(t124424, NM(129), SITE(78627), t124425, uint32_t(2)); }); });
(void)({ const Value t124427 = P15_58552; ({ const Value t124428[] = {({ const Value t124429[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124429, uint32_t(4)); }), TX(70)}; invoke(t124427, NM(129), SITE(78628), t124428, uint32_t(2)); }); });
(void)({ const Value t124430 = P15_58552; ({ const Value t124431[] = {({ const Value t124432[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box4_742, undefined, t124432, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(1971)})})}; invoke(t124430, NM(127), SITE(78629), t124431, uint32_t(4)); }); });
(void)({ const Value t124433 = P15_58552; ({ const Value t124434[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t124433, NM(136), SITE(78630), t124434, uint32_t(4)); }); });
(void)({ const Value t124435 = P15_58552; ({ const Value t124436[] = {({ const Value t124437[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov4_741, undefined, t124437, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t124435, NM(116), SITE(78631), t124436, uint32_t(3)); }); });
(void)({ const Value t124438 = P15_58552; ({ const Value t124439[] = {({ const Value t124440[] = {TX(8598)}; call(G.half_737, undefined, t124440, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.85), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124438, NM(127), SITE(78632), t124439, uint32_t(4)); }); });
(void)({ const Value t124441 = P15_58552; ({ const Value t124442[] = {({ const Value t124443[] = {TX(8599)}; call(G.arch_738, undefined, t124443, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124441, NM(117), SITE(78633), t124442, uint32_t(4)); }); });
for (Walk t124444(listed({Value(55.4), Value(52.0), Value(48.6)})); t124444.next();) { Value y_58556 = t124444.now();
(void)({ const Value t124445 = P15_58552; ({ const Value t124446[] = {({ const Value t124447[] = {glue({TX(8484), y_58556, TX(8600), y_58556, TX(8601), Value((num(y_58556) - 1.0))})}; call(G.arch_738, undefined, t124447, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124445, NM(117), SITE(78634), t124446, uint32_t(4)); }); });
}
(void)({ const Value t124448 = P15_58552; ({ const Value t124449[] = {({ const Value t124450[] = {TX(8602)}; call(G.arch_738, undefined, t124450, uint32_t(1)); }), Value(0.3), TX(123), Value(0.25)}; invoke(t124448, NM(117), SITE(78635), t124449, uint32_t(4)); }); });
(void)({ const Value t124451 = P15_58552; ({ const Value t124452[] = {({ const Value t124453[] = {TX(8603)}; call(G.arch_738, undefined, t124453, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124451, NM(117), SITE(78636), t124452, uint32_t(4)); }); });
(void)({ const Value t124454 = P15_58552; ({ const Value t124455[] = {({ const Value t124456[] = {TX(8604)}; call(G.half_737, undefined, t124456, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t124454, NM(127), SITE(78637), t124455, uint32_t(4)); }); });
(void)({ const Value t124457 = P15_58552; ({ const Value t124458[] = {({ const Value t124459[] = {TX(8605)}; call(G.run2_740, undefined, t124459, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124457, NM(128), SITE(78638), t124458, uint32_t(4)); }); });
return undefined;
}
// front 31881
Value w9022(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59887 = c[0]; 
Value D11_59888 = ({ const Value t132957[] = {G.F37_874}; call(G.sym_803, undefined, t132957, uint32_t(1)); });
(void)({ const Value t132958 = P15_59887; ({ const Value t132959[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t132958, NM(150), SITE(81890), t132959, uint32_t(3)); }); });
(void)({ const Value t132960[] = {P15_59887, Value(118.0), Value(13.0), Value(22.0)}; call(G.under2_809, undefined, t132960, uint32_t(4)); });
(void)({ const Value t132961 = P15_59887; ({ const Value t132962[] = {D11_59888}; invoke(t132961, NM(116), SITE(81891), t132962, uint32_t(1)); }); });
(void)({ const Value t132963[] = {P15_59887, D11_59888, Value(83.2), Value(22.0), Value(133.0)}; call(G.round6_807, undefined, t132963, uint32_t(5)); });
Value W9_59889 = TX(10235);
(void)({ const Value t132964[] = {P15_59887, W9_59889, TX(10236), Value(94.0), Value(126.0)}; call(G.pane3_810, undefined, t132964, uint32_t(5)); });
(void)({ const Value t132965 = P15_59887; ({ const Value t132966[] = {W9_59889, Value(0.5), TX(119), Value(0.9)}; invoke(t132965, NM(117), SITE(81892), t132966, uint32_t(4)); }); });
Value N8_59890 = TX(10237);
(void)({ const Value t132967 = P15_59887; ({ const Value t132968[] = {N8_59890, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.5), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t132967, NM(127), SITE(81893), t132968, uint32_t(4)); }); });
(void)({ const Value t132969 = P15_59887; ({ const Value t132970[] = {TX(10238), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t132969, NM(127), SITE(81894), t132970, uint32_t(4)); }); });
(void)({ const Value t132971 = P15_59887; ({ const Value t132972[] = {TX(10239), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132971, NM(135), SITE(81895), t132972, uint32_t(4)); }); });
(void)({ const Value t132973 = P15_59887; ({ const Value t132974[] = {TX(10240), Value(0.3), TX(113), Value(0.7)}; invoke(t132973, NM(128), SITE(81896), t132974, uint32_t(4)); }); });
(void)({ const Value t132975 = P15_59887; ({ const Value t132976[] = {TX(10241), Value(0.5), TX(123), Value(0.85)}; invoke(t132975, NM(117), SITE(81897), t132976, uint32_t(4)); }); });
(void)({ const Value t132977 = P15_59887; ({ const Value t132978[] = {TX(10242), Value(0.5), TX(123), Value(0.8)}; invoke(t132977, NM(128), SITE(81898), t132978, uint32_t(4)); }); });
Value G23_59891 = TX(10243);
(void)({ const Value t132979 = P15_59887; ({ const Value t132980[] = {G23_59891, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t132979, NM(116), SITE(81899), t132980, uint32_t(2)); }); });
(void)({ const Value t132981 = P15_59887; ({ const Value t132982[] = {G23_59891, Value(0.5), TX(123), Value(0.8)}; invoke(t132981, NM(117), SITE(81900), t132982, uint32_t(4)); }); });
{ double x_59896 = (-13.0);
for (; (x_59896 < 14.0); (void)(x_59896 = (x_59896 + 1.6))) {
(void)({ const Value t132984 = P15_59887; ({ const Value t132985[] = {glue({TX(89), Value(x_59896), TX(10244), Value((x_59896 * 0.97)), TX(10245)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t132984, NM(117), SITE(81901), t132985, uint32_t(4)); }); });
} }
Value K2_59892 = TX(10246);
(void)({ const Value t132986 = P15_59887; ({ const Value t132987[] = {K2_59892, TX(70)}; invoke(t132986, NM(116), SITE(81902), t132987, uint32_t(2)); }); });
{ double x_59897 = (-45.0);
for (; (x_59897 < 46.0); (void)(x_59897 = (x_59897 + 1.7))) {
(void)({ const Value t132989 = P15_59887; ({ const Value t132990[] = {glue({TX(89), Value(x_59897), TX(10247)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t132989, NM(117), SITE(81903), t132990, uint32_t(4)); }); });
} }
(void)({ const Value t132991 = P15_59887; ({ const Value t132992[] = {TX(10248), Value(0.9), TX(70)}; invoke(t132991, NM(117), SITE(81904), t132992, uint32_t(3)); }); });
(void)({ const Value t132993 = P15_59887; ({ const Value t132994[] = {TX(10249), Value(0.9), TX(70)}; invoke(t132993, NM(117), SITE(81905), t132994, uint32_t(3)); }); });
(void)({ const Value t132995 = P15_59887; ({ const Value t132996[] = {({ const Value t132997[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_805, undefined, t132997, uint32_t(3)); }), TX(70)}; invoke(t132995, NM(116), SITE(81906), t132996, uint32_t(2)); }); });
(void)({ const Value t132998 = P15_59887; ({ const Value t132999[] = {({ const Value t133000[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_805, undefined, t133000, uint32_t(3)); }), TX(70)}; invoke(t132998, NM(116), SITE(81907), t132999, uint32_t(2)); }); });
(void)({ const Value t133001 = P15_59887; ({ const Value t133002[] = {TX(10250), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t133001, NM(127), SITE(81908), t133002, uint32_t(4)); }); });
Value Z7_59893 = ({ const Value t133003[] = {TX(10251)}; call(G.sym_803, undefined, t133003, uint32_t(1)); });
(void)({ const Value t133004 = P15_59887; ({ const Value t133005[] = {Z7_59893, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t133004, NM(116), SITE(81909), t133005, uint32_t(2)); }); });
(void)({ const Value t133006 = P15_59887; ({ const Value t133007[] = {Z7_59893, Value(0.4), TX(123), Value(0.7)}; invoke(t133006, NM(117), SITE(81910), t133007, uint32_t(4)); }); });
{ double y_59898 = 51.6;
for (; (y_59898 < 65.0); (void)(y_59898 = (y_59898 + 1.85))) {
(void)({ const Value t133009 = P15_59887; ({ const Value t133010[] = {glue({TX(10252), Value(y_59898), TX(10253), Value(y_59898)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t133009, NM(117), SITE(81911), t133010, uint32_t(4)); }); });
} }
for (Walk t133011(listed({Value(16.6), Value(27.4)})); t133011.next();) { Value x_59899 = t133011.now();
(void)({ const Value t133012 = P15_59887; ({ const Value t133013[] = {glue({TX(89), x_59899, TX(10254), x_59899, TX(10255)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133012, NM(128), SITE(81912), t133013, uint32_t(4)); }); });
}
for (Walk t133014(listed({Value(45.0), Value(60.8)})); t133014.next();) { Value x_59900 = t133014.now();
{
(void)({ const Value t133015 = P15_59887; ({ const Value t133016[] = {({ const Value t133017[] = {x_59900, Value(58.4), Value(7.2)}; call(G.ell_805, undefined, t133017, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t133015, NM(129), SITE(81913), t133016, uint32_t(2)); }); });
(void)({ const Value t133018 = P15_59887; ({ const Value t133019[] = {({ const Value t133020[] = {x_59900, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t133020, uint32_t(3)); }), TX(116)}; invoke(t133018, NM(129), SITE(81914), t133019, uint32_t(2)); }); });
(void)({ const Value t133021 = P15_59887; ({ const Value t133022[] = {({ const Value t133023[] = {x_59900, Value(58.4), Value(6.7)}; call(G.ell_805, undefined, t133023, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133021, NM(128), SITE(81915), t133022, uint32_t(4)); }); });
(void)({ const Value t133024 = P15_59887; ({ const Value t133025[] = {TX(117), ({ const Value t133026[] = {x_59900, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t133026, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t133024, NM(133), SITE(81916), t133025, uint32_t(3)); }); });
(void)({ const Value t133027 = P15_59887; ({ const Value t133028[] = {({ const Value t133029[] = {x_59900, Value(58.4), Value(6.0)}; call(G.ell_805, undefined, t133029, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(92), Value(0.26)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(70), Value(0.26)})})}; invoke(t133027, NM(135), SITE(81917), t133028, uint32_t(4)); }); });
{ double k_59901 = (-4.5);
for (; (k_59901 < 5.0); (void)(k_59901 = (k_59901 + 1.5))) {
(void)({ const Value t133031 = P15_59887; ({ const Value t133032[] = {glue({TX(89), add(x_59900, Value(k_59901)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t133033 = k_59901; (t133033 * k_59901); }))))), TX(69), add(x_59900, Value(k_59901)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t133034 = k_59901; (t133034 * k_59901); })))))}), Value(0.16), TX(129), Value(0.55)}; invoke(t133031, NM(128), SITE(81918), t133032, uint32_t(4)); }); });
} }
(void)({ const Value t133035 = P15_59887; ({ const Value t133036[] = {glue({TX(89), Value((num(x_59900) - 5.8)), TX(10256), add(x_59900, Value(5.8)), TX(10257)}), Value(0.2), TX(129), Value(0.5)}; invoke(t133035, NM(128), SITE(81919), t133036, uint32_t(4)); }); });
}
}

(void)({ const Value t133037 = P15_59887; ({ const Value t133038[] = {f9023(1.06), TX(116)}; invoke(t133037, NM(116), SITE(81920), t133038, uint32_t(2)); }); });
(void)({ const Value t133039 = P15_59887; ({ const Value t133040[] = {f9023(1.07), Value(0.3), TX(123), Value(0.7)}; invoke(t133039, NM(117), SITE(81921), t133040, uint32_t(4)); }); });
(void)({ const Value t133041 = P15_59887; ({ const Value t133042[] = {f9023(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t133041, NM(116), SITE(81922), t133042, uint32_t(2)); }); });
{ double y_59903 = 53.6;
for (; (y_59903 < 64.0); (void)(y_59903 = (y_59903 + 1.85))) {
(void)({ const Value t133044 = P15_59887; ({ const Value t133045[] = {glue({TX(89), Value(((-(y_59903 - 50.0)) * 0.62)), TX(1), Value(y_59903), TX(69), Value(((y_59903 - 50.0) * 0.62)), TX(1), Value(y_59903)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t133044, NM(117), SITE(81923), t133045, uint32_t(4)); }); });
} }
(void)({ const Value t133046 = P15_59887; ({ const Value t133047[] = {({ const Value t133048[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_805, undefined, t133048, uint32_t(3)); }), TX(152)}; invoke(t133046, NM(116), SITE(81924), t133047, uint32_t(2)); }); });
(void)({ const Value t133049 = P15_59887; ({ const Value t133050[] = {({ const Value t133051[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_805, undefined, t133051, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t133049, NM(116), SITE(81925), t133050, uint32_t(2)); }); });
(void)({ const Value t133052 = P15_59887; ({ const Value t133053[] = {TX(10258), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t133052, NM(117), SITE(81926), t133053, uint32_t(4)); }); });
Value U2_59895 = ({ const Value t133054[] = {TX(10259)}; call(G.sym_803, undefined, t133054, uint32_t(1)); });
(void)({ const Value t133055 = P15_59887; ({ const Value t133056[] = {U2_59895, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t133055, NM(116), SITE(81927), t133056, uint32_t(2)); }); });
(void)({ const Value t133057 = P15_59887; ({ const Value t133058[] = {U2_59895, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t133057, NM(127), SITE(81928), t133058, uint32_t(4)); }); });
(void)({ const Value t133059 = P15_59887; ({ const Value t133060[] = {TX(10260), Value(0.6), TX(70), Value(0.9)}; invoke(t133059, NM(117), SITE(81929), t133060, uint32_t(4)); }); });
(void)({ const Value t133061 = P15_59887; ({ const Value t133062[] = {TX(10261), Value(0.35), TX(152), Value(0.5)}; invoke(t133061, NM(117), SITE(81930), t133062, uint32_t(4)); }); });
(void)({ const Value t133063 = P15_59887; ({ const Value t133064[] = {TX(10262), Value(0.9), TX(70), Value(0.95)}; invoke(t133063, NM(117), SITE(81931), t133064, uint32_t(4)); }); });
(void)({ const Value t133065 = P15_59887; ({ const Value t133066[] = {TX(10263), Value(0.4), TX(129), Value(0.8)}; invoke(t133065, NM(117), SITE(81932), t133066, uint32_t(4)); }); });
(void)({ const Value t133067 = P15_59887; ({ const Value t133068[] = {({ const Value t133069[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t133069, uint32_t(5)); }), TX(70)}; invoke(t133067, NM(129), SITE(81933), t133068, uint32_t(2)); }); });
(void)({ const Value t133070 = P15_59887; ({ const Value t133071[] = {TX(143), ({ const Value t133072[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box5_806, undefined, t133072, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t133070, NM(133), SITE(81934), t133071, uint32_t(3)); }); });
{ double x_59904 = 54.6;
for (; (x_59904 < 69.0); (void)(x_59904 = (x_59904 + 1.4))) {
(void)({ const Value t133074 = P15_59887; ({ const Value t133075[] = {glue({TX(89), Value(x_59904), TX(10264), Value(x_59904), TX(10265)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t133074, NM(128), SITE(81935), t133075, uint32_t(4)); }); });
} }
(void)({ const Value t133076 = P15_59887; ({ const Value t133077[] = {TX(10266), TX(70)}; invoke(t133076, NM(129), SITE(81936), t133077, uint32_t(2)); }); });
{ double y_59905 = 26.6;
for (; (y_59905 < 35.0); (void)(y_59905 = (y_59905 + 1.3))) {
(void)({ const Value t133079 = P15_59887; ({ const Value t133080[] = {glue({TX(10267), Value(y_59905), TX(10268), Value(y_59905)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t133079, NM(128), SITE(81937), t133080, uint32_t(4)); }); });
} }
{ double x_59906 = 5.0;
for (; (x_59906 < 36.0); (void)(x_59906 = (x_59906 + 3.8))) {
(void)({ const Value t133082 = P15_59887; ({ const Value t133083[] = {glue({TX(89), Value(x_59906), TX(10269), Value(x_59906), TX(9810)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t133082, NM(128), SITE(81938), t133083, uint32_t(4)); }); });
} }
(void)({ const Value t133084 = P15_59887; ({ const Value t133085[] = {TX(10270), Value(0.4), TX(129), Value(0.5)}; invoke(t133084, NM(117), SITE(81939), t133085, uint32_t(4)); }); });
(void)({ const Value t133086 = P15_59887; ({ const Value t133087[] = {TX(10271), Value(0.4), TX(129), Value(0.6)}; invoke(t133086, NM(128), SITE(81940), t133087, uint32_t(4)); }); });
(void)({ const Value t133088 = P15_59887; ({ const Value t133089[] = {U2_59895, Value(0.35), TX(123), Value(0.8)}; invoke(t133088, NM(117), SITE(81941), t133089, uint32_t(4)); }); });
(void)({ const Value t133090 = P15_59887; ({ const Value t133091[] = {({ const Value t133092[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box5_806, undefined, t133092, uint32_t(5)); }), TX(70)}; invoke(t133090, NM(116), SITE(81942), t133091, uint32_t(2)); }); });
(void)({ const Value t133093 = P15_59887; ({ const Value t133094[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t133093, NM(136), SITE(81943), t133094, uint32_t(4)); }); });
(void)({ const Value t133095 = P15_59887; ({ const Value t133096[] = {({ const Value t133097[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_805, undefined, t133097, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t133095, NM(129), SITE(81944), t133096, uint32_t(2)); }); });
return undefined;
}
// function 35737
Value w9248(const Call& c) { (void)c;   const Value w_61270 = c.fn->held_()[0];  const Value t140043 = listOf(c[0]); Value u_61277 = element(t140043, 0.0); Value v_61278 = element(t140043, 1.0); Value c2_61279 = element(t140043, 2.0); 
return listed({add(u_61277, Value((num(w_61270) * 0.85))), Value((num(v_61278) - 0.3)), c2_61279});
}
// door 35957
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61417 = c[0]; 
(void)({ const Value t140401 = D11_61417; ({ const Value t140402[] = {({ const Value t140403 = D11_61417; ({ const Value t140404[] = {Value(0.0), Value(60.0)}; invoke(t140403, NM(1270), SITE(84533), t140404, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140401, NM(127), SITE(84534), t140402, uint32_t(2)); }); });
(void)({ const Value t140405 = D11_61417; ({ const Value t140406[] = {TX(11352), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t140405, NM(116), SITE(84535), t140406, uint32_t(2)); }); });
(void)({ const Value t140407 = D11_61417; ({ const Value t140408[] = {TX(11353), Value(0.4), TX(70), Value(0.7)}; invoke(t140407, NM(117), SITE(84536), t140408, uint32_t(4)); }); });
(void)({ const Value t140409 = D11_61417; ({ const Value t140410[] = {({ const Value t140411 = D11_61417; ({ const Value t140412[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t140411, NM(476), SITE(84537), t140412, uint32_t(5)); }); }), TX(70)}; invoke(t140409, NM(116), SITE(84538), t140410, uint32_t(2)); }); });
(void)({ const Value t140413 = D11_61417; ({ const Value t140414[] = {({ const Value t140415 = D11_61417; ({ const Value t140416[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t140415, NM(476), SITE(84539), t140416, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t140413, NM(116), SITE(84540), t140414, uint32_t(4)); }); });
Value I2_61418 = TX(11354);
(void)({ const Value t140417 = D11_61417; ({ const Value t140418[] = {I2_61418, Value(0.4), TX(70), Value(0.6)}; invoke(t140417, NM(48), SITE(84541), t140418, uint32_t(4)); }); });
(void)({ const Value t140419 = D11_61417; ({ const Value t140420[] = {I2_61418, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t140419, NM(127), SITE(84542), t140420, uint32_t(2)); }); });
(void)({ const Value t140421 = D11_61417; ({ const Value t140422[] = {TX(11355), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t140421, NM(116), SITE(84543), t140422, uint32_t(4)); }); });
(void)({ const Value t140423 = D11_61417; ({ const Value t140424[] = {TX(11356), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t140423, NM(117), SITE(84544), t140424, uint32_t(5)); }); });
(void)({ const Value t140425 = D11_61417; ({ const Value t140426[] = {TX(11357), Value(0.5), TX(70), Value(0.6)}; invoke(t140425, NM(117), SITE(84545), t140426, uint32_t(4)); }); });
(void)({ const Value t140427[] = {D11_61417, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_952, undefined, t140427, uint32_t(5)); });
return undefined;
}
// door 36333
Value w9293(const Call& c) { (void)c;     Value D11_61474 = c[0]; 
(void)({ const Value t140839 = D11_61474; ({ const Value t140840[] = {TX(11422), Value(0.4), TX(70), Value(0.8)}; invoke(t140839, NM(117), SITE(84739), t140840, uint32_t(4)); }); });
{ double b_61475 = 3.0;
for (; (b_61475 < 60.0); (void)(b_61475 = (b_61475 + 6.0))) {
(void)({ const Value t140842 = D11_61474; ({ const Value t140843[] = {({ const Value t140844 = D11_61474; ({ const Value t140845[] = {Value(b_61475), Value(1.7), Value(0.5)}; invoke(t140844, NM(15), SITE(84740), t140845, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t140842, NM(116), SITE(84741), t140843, uint32_t(2)); }); });
} }
(void)({ const Value t140846 = D11_61474; ({ const Value t140847[] = {({ const Value t140848 = D11_61474; ({ const Value t140849[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t140848, NM(476), SITE(84742), t140849, uint32_t(5)); }); }), TX(70)}; invoke(t140846, NM(116), SITE(84743), t140847, uint32_t(2)); }); });
(void)({ const Value t140850 = D11_61474; ({ const Value t140851[] = {TX(11423), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t140850, NM(117), SITE(84744), t140851, uint32_t(5)); }); });
(void)({ const Value t140852 = D11_61474; ({ const Value t140853[] = {TX(11424), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t140852, NM(48), SITE(84745), t140853, uint32_t(4)); }); });
{ double i_61476 = 0.0;
for (; (i_61476 < 9.0); (i_61476 = (i_61476 + 1.0))) {
(void)({ const Value t140855 = D11_61474; ({ const Value t140856[] = {listed({listed({Value((8.0 + (i_61476 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_61476 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t140855, NM(117), SITE(84746), t140856, uint32_t(4)); }); });
} }
return undefined;
}
// door 36504
Value w9304(const Call& c) { (void)c;     Value D11_61501 = c[0]; Value P15_61502 = c[1]; Value far8_61503 = c[2]; 
if (truthy(far8_61503)) {
return undefined;
}
(void)({ const Value t141042 = D11_61501; ({ const Value t141043[] = {TX(11373), Value(0.5), TX(70), Value(0.75)}; invoke(t141042, NM(117), SITE(84834), t141043, uint32_t(4)); }); });
(void)({ const Value t141044 = D11_61501; ({ const Value t141045[] = {({ const Value t141046 = D11_61501; ({ const Value t141047[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t141046, NM(15), SITE(84835), t141047, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141044, NM(116), SITE(84836), t141045, uint32_t(2)); }); });
(void)({ const Value t141048 = D11_61501; ({ const Value t141049[] = {({ const Value t141050 = D11_61501; ({ const Value t141051[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t141050, NM(15), SITE(84837), t141051, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t141048, NM(48), SITE(84838), t141049, uint32_t(4)); }); });
(void)({ const Value t141052 = D11_61501; ({ const Value t141053[] = {({ const Value t141054 = D11_61501; ({ const Value t141055[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t141054, NM(15), SITE(84839), t141055, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141052, NM(48), SITE(84840), t141053, uint32_t(4)); }); });
(void)({ const Value t141056 = D11_61501; ({ const Value t141057[] = {({ const Value t141058 = D11_61501; ({ const Value t141059[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t141058, NM(476), SITE(84841), t141059, uint32_t(5)); }); }), TX(70)}; invoke(t141056, NM(116), SITE(84842), t141057, uint32_t(2)); }); });
(void)({ const Value t141060 = D11_61501; ({ const Value t141061[] = {({ const Value t141062 = D11_61501; ({ const Value t141063[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t141062, NM(476), SITE(84843), t141063, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t141060, NM(116), SITE(84844), t141061, uint32_t(4)); }); });
(void)({ const Value t141064 = D11_61501; ({ const Value t141065[] = {TX(11460), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t141064, NM(116), SITE(84845), t141065, uint32_t(4)); }); });
(void)({ const Value t141066 = D11_61501; ({ const Value t141067[] = {TX(11461), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t141066, NM(117), SITE(84846), t141067, uint32_t(5)); }); });
return undefined;
}
// door 36804
Value w9328(const Call& c) { (void)c;     Value D11_61582 = c[0]; 
(void)({ const Value t141458 = D11_61582; ({ const Value t141459[] = {TX(11501), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t141458, NM(116), SITE(85032), t141459, uint32_t(2)); }); });
(void)({ const Value t141460 = D11_61582; ({ const Value t141461[] = {TX(11502), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t141460, NM(117), SITE(85033), t141461, uint32_t(4)); }); });
(void)({ const Value t141462 = D11_61582; ({ const Value t141463[] = {TX(11501), Value(0.35), TX(70), Value(0.8)}; invoke(t141462, NM(48), SITE(85034), t141463, uint32_t(4)); }); });
(void)({ const Value t141464 = D11_61582; ({ const Value t141465[] = {({ const Value t141466 = D11_61582; ({ const Value t141467[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t141466, NM(476), SITE(85035), t141467, uint32_t(5)); }); }), TX(70)}; invoke(t141464, NM(116), SITE(85036), t141465, uint32_t(2)); }); });
(void)({ const Value t141468 = D11_61582; ({ const Value t141469[] = {TX(11503), TX(116), Value(0.85), Value(1.6)}; invoke(t141468, NM(116), SITE(85037), t141469, uint32_t(4)); }); });
(void)({ const Value t141470 = D11_61582; ({ const Value t141471[] = {TX(11504), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141470, NM(116), SITE(85038), t141471, uint32_t(4)); }); });
(void)({ const Value t141472 = D11_61582; ({ const Value t141473[] = {TX(11505), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t141472, NM(117), SITE(85039), t141473, uint32_t(5)); }); });
(void)({ const Value t141474 = D11_61582; ({ const Value t141475[] = {TX(11506), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t141474, NM(116), SITE(85040), t141475, uint32_t(4)); }); });
(void)({ const Value t141476 = D11_61582; ({ const Value t141477[] = {TX(11507), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t141476, NM(117), SITE(85041), t141477, uint32_t(5)); }); });
return undefined;
}
// typeAt 37600
Value w9374(const Call& c) { (void)c;     Value w_61776 = c[0]; Value X_61777 = c[1]; 
Value c2_61778 = (truthy(get(w_61776, NM(480), SITE(85445))) ? ({ const Value t142273 = w_61776; ({ const Value t142274[] = {X_61777}; invoke(t142273, NM(480), SITE(85444), t142274, uint32_t(1)); }); }) : null);
return (truthy(c2_61778) ? get(c2_61778, NM(199), SITE(85446)) : TX(2));
}
// begins 37853
Value w9409(const Call& c) { (void)c;     Value t_61860 = c[0]; Value l_61861 = c[1]; Value e_61862 = c[2]; 
Value a2_61863 = add(get(t_61860, NM(103), SITE(85534)), e_61862);
for (Walk t142380(l_61861); t142380.next();) { Value q2_61864 = t142380.now();
if ((((!equal(q2_61864, t_61860) && equal(get(q2_61864, NM(83), SITE(85535)), TX(492))) && !truthy(get(q2_61864, NM(484), SITE(85536)))) && ({ Value t142381 = get(q2_61864, NM(103), SITE(85537)); less(t142381, get(t_61860, NM(103), SITE(85538)), 0); }))) {
(void)(a2_61863 = Value(({ Value t142382 = a2_61863; Jmax(num(t142382), (num(get(q2_61864, NM(101), SITE(85539))) - num(e_61862))); })));
}
}
return a2_61863;
}
// scale 38369
Value w9444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61941 = c[0]; Value b_61942 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)(G.kx_1063 = Value((num(G.kx_1063) * num(a2_61941))));
(void)(G.ky_1064 = Value((num(G.ky_1064) * num(b_61942))));
(void)({ const Value t142504 = get(G.P_1053, NM(188), SITE(85635)); ({ const Value t142505[] = {self, a2_61941, b_61942}; invoke(t142504, NM(516), SITE(85636), t142505, uint32_t(3)); }); });
return undefined;
}
// edge 38649
Value w9476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62094 = c[0]; 
return ({ const Value t142787 = self; ({ const Value t142788[] = {get(get(self, NM(81), SITE(85819)), NM(529), SITE(85820)), X_62094}; invoke(t142787, NM(2921), SITE(85821), t142788, uint32_t(2)); }); });
}
// zf 38831
double f9503(Value X_62299, Value edge8_62278, Value o_62260) { 
return ({ Value t143109 = ({ const Value t143108[] = {X_62299}; call(edge8_62278, undefined, t143108, uint32_t(1)); }); (num(t143109) - num(get(o_62260, NM(550), SITE(86109)))); });
}
// doyOf 39879
Value w9556(const Call& c) { (void)c;     Value K2_62467 = c[0]; 
return Value(Jmod(num(({ Value t143326 = get(get(K2_62467, NM(500), SITE(86251)), NM(629), SITE(86252)); add(t143326, Value((num(get(get(K2_62467, NM(268), SITE(86253)), NM(174), SITE(86254))) / 24.0))); })), 365.0));
}
// view 40199
Value w9581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62615 = c[0]; Value z_62616 = c[1]; 
if (((({ Value t143601 = get(self, NM(60), SITE(86502)); equal(t143601, ({ 0.0; undefined; })); }) || less(X_62615, get(self, NM(60), SITE(86503)), 0)) || less(X_62615, get(self, NM(129), SITE(86504)), 1))) {
(void)({ const Value t143602 = self; ({ const Value t143603[] = {X_62615, X_62615}; invoke(t143602, NM(100), SITE(86505), t143603, uint32_t(2)); }); });
}
for (Walk t143604(get(self, NM(117), SITE(86506))); t143604.next();) { Value b_62617 = t143604.now();
if ((less(z_62616, get(b_62617, NM(450), SITE(86507)), 0) && ({ double t143606 = std::fabs((num(X_62615) - num(get(b_62617, NM(103), SITE(86508))))); (t143606 < ({ double t143605 = (num(get(b_62617, NM(295), SITE(86509))) * 0.92); (t143605 + (num(z_62616) * 0.42)); })); }))) {
return Value((less(get(b_62617, NM(450), SITE(86510)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// burg 40558
Value w9602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62699 = c[0]; Value i_62700 = c[1]; Value T6_62701 = c[2]; 
const Value t143749 = T6_62701; needObject(t143749); Value r4_62702 = get(t143749, NM(61), SITE(86602)); double m3_62703 = (Jmax(num(get(T6_62701, NM(302), SITE(86603))), 0.4) * 1.45); double flip4_62704 = (less(({ const Value t143750[] = {Value(1.0)}; call(r4_62702, undefined, t143750, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_62705 = ({ const Value t143751[] = {K2_62699, get(T6_62701, NM(477), SITE(86604)), add(get(T6_62701, NM(8), SITE(86605)), Value(3.0)), Value(m3_62703), get(T6_62701, NM(49), SITE(86606)), Value(flip4_62704)}; call(G.pen_1193, undefined, t143751, uint32_t(6)); }); Value stone3_62706 = listed({({ const Value t143752 = T6_62701; ({ const Value t143753[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t143752, NM(559), SITE(86607), t143753, uint32_t(1)); }); }), ({ const Value t143754 = K2_62699; ({ const Value t143755[] = {G.WARM5_1190, Value((0.32 * num(({ const Value t143756 = get(K2_62699, NM(207), SITE(86608)); ({ const Value t143757[] = {({ const Value t143758[] = {Value(8.0)}; call(r4_62702, undefined, t143758, uint32_t(1)); })}; invoke(t143756, NM(577), SITE(86609), t143757, uint32_t(1)); }); }))))}; invoke(t143754, NM(555), SITE(86610), t143755, uint32_t(2)); }); })}); Value slate_62707 = (less(get(K2_62699, NM(613), SITE(86613)), Value(0.4), 1) ? ({ const Value t143759 = T6_62701; ({ const Value t143760[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t143759, NM(559), SITE(86611), t143760, uint32_t(1)); }); }) : ({ const Value t143761 = T6_62701; ({ const Value t143762[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t143761, NM(559), SITE(86612), t143762, uint32_t(1)); }); }));
(void)({ const double t143763 = 0.8; set(get(K2_62699, NM(186), SITE(86614)), NM(290), Value(t143763), SITE(86615)); t143763; });
(void)({ const Value t143764 = P15_62705; ({ const Value t143765[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T6_62701, NM(1409), SITE(86616))}; invoke(t143764, NM(562), SITE(86617), t143765, uint32_t(2)); }); });
(void)({ const Value t143766 = P15_62705; ({ const Value t143767[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_62706}; invoke(t143766, NM(562), SITE(86618), t143767, uint32_t(2)); }); });
(void)({ const Value t143768 = P15_62705; ({ const Value t143769[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_62706}; invoke(t143768, NM(476), SITE(86619), t143769, uint32_t(5)); }); });
(void)({ const Value t143770 = P15_62705; ({ const Value t143771[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_62707}; invoke(t143770, NM(562), SITE(86620), t143771, uint32_t(2)); }); });
(void)({ const Value t143772 = P15_62705; ({ const Value t143773[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_62706}; invoke(t143772, NM(476), SITE(86621), t143773, uint32_t(5)); }); });
(void)({ const Value t143774 = P15_62705; ({ const Value t143775[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_62707}; invoke(t143774, NM(562), SITE(86622), t143775, uint32_t(2)); }); });
(void)({ const Value t143776 = P15_62705; ({ const Value t143777[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_62706}; invoke(t143776, NM(476), SITE(86623), t143777, uint32_t(5)); }); });
for (Walk t143778(listed({Value((-9.3)), Value(0.6)})); t143778.next();) { Value a2_62708 = t143778.now();
{
(void)({ const Value t143779 = P15_62705; ({ const Value t143780[] = {a2_62708, Value(29.0), Value(3.2), Value(6.5), stone3_62706}; invoke(t143779, NM(476), SITE(86624), t143780, uint32_t(5)); }); });
(void)({ const Value t143781 = P15_62705; ({ const Value t143782[] = {listed({listed({Value((num(a2_62708) - 0.4)), Value(35.5)}), listed({add(a2_62708, Value(1.6)), Value(42.5)}), listed({add(a2_62708, Value(3.6)), Value(35.5)})}), slate_62707}; invoke(t143781, NM(562), SITE(86625), t143782, uint32_t(2)); }); });
}
}
(void)({ const Value t143783 = P15_62705; ({ const Value t143784[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_62707}; invoke(t143783, NM(562), SITE(86626), t143784, uint32_t(2)); }); });
(void)({ const Value t143785 = P15_62705; ({ const Value t143786[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_62706}; invoke(t143785, NM(476), SITE(86627), t143786, uint32_t(5)); }); });
(void)({ const Value t143787 = P15_62705; ({ const Value t143788[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_62707}; invoke(t143787, NM(562), SITE(86628), t143788, uint32_t(2)); }); });
(void)({ Value t143801 = get(K2_62699, NM(186), SITE(86638)); ({ const Value t143800 = ({ const Value t143789 = K2_62699; ({ const Value t143790[] = {({ const Value t143791 = K2_62699; ({ const Value t143792[] = {({ const Value t143793 = K2_62699; ({ const Value t143794[] = {({ const Value t143795 = get(K2_62699, NM(207), SITE(86629)); ({ const Value t143796[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t143795, NM(193), SITE(86630), t143796, uint32_t(1)); }); }), get(get(K2_62699, NM(207), SITE(86631)), NM(104), SITE(86632)), Value(0.4)}; invoke(t143793, NM(556), SITE(86633), t143794, uint32_t(3)); }); }), G.WARM5_1190, Value((0.8 * num(({ const Value t143797 = get(K2_62699, NM(207), SITE(86634)); ({ const Value t143798[] = {({ const Value t143799[] = {Value(9.0)}; call(r4_62702, undefined, t143799, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t143797, NM(220), SITE(86635), t143798, uint32_t(4)); }); }))))}; invoke(t143791, NM(556), SITE(86636), t143792, uint32_t(3)); }); })}; invoke(t143789, NM(555), SITE(86637), t143790, uint32_t(1)); }); }); set(t143801, NM(27), t143800, SITE(86639)); t143800; }); });
for (Walk t143802(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t143802.next();) { const Value t143803 = listOf(t143802.now()); Value a2_62709 = element(t143803, 0.0); Value b_62710 = element(t143803, 1.0);
(void)({ const Value t143804 = get(K2_62699, NM(186), SITE(86640)); ({ const Value t143805[] = {({ const Value t143806 = P15_62705; ({ const Value t143807[] = {a2_62709}; invoke(t143806, NM(477), SITE(86641), t143807, uint32_t(1)); }); }), ({ const Value t143808 = P15_62705; ({ const Value t143809[] = {b_62710}; invoke(t143808, NM(560), SITE(86642), t143809, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_62703))), Value(Jmax(1.1, (1.5 * m3_62703)))}; invoke(t143804, NM(46), SITE(86643), t143805, uint32_t(4)); }); });
}
return undefined;
}
// clock 41095
Value w9647(const Call& c) { (void)c;     Value P15_63041 = c[0]; Value a2_63042 = c[1]; Value b_63043 = c[2]; Value r4_63044 = c[3]; 
(void)({ const Value t144612 = P15_63041; ({ const Value t144613[] = {a2_63042, b_63043, r4_63044, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t144612, NM(349), SITE(87199), t144613, uint32_t(4)); }); });
(void)({ const Value t144614 = P15_63041; ({ const Value t144615[] = {listed({listed({listed({a2_63042, b_63043}), listed({a2_63042, add(b_63043, Value((num(r4_63044) * 0.7)))})}), listed({listed({a2_63042, b_63043}), listed({add(a2_63042, Value((num(r4_63044) * 0.5))), add(b_63043, Value((num(r4_63044) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t144614, NM(210), SITE(87200), t144615, uint32_t(3)); }); });
return undefined;
}
// draw 41184
Value w9658(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63091 = c[0]; Value r4_63092 = c[1]; Value s2_63093 = c[2]; 
(void)({ const Value t144775 = P15_63091; ({ const Value t144776[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED5_1210}; invoke(t144775, NM(476), SITE(87267), t144776, uint32_t(5)); }); });
(void)({ const Value t144777 = P15_63091; ({ const Value t144778[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t144779 = P15_63091; ({ const Value t144780[] = {G.SLATE2_1215}; invoke(t144779, NM(565), SITE(87268), t144780, uint32_t(1)); }); })}; invoke(t144777, NM(562), SITE(87269), t144778, uint32_t(2)); }); });
{ double e_63094 = 0.0;
for (; (e_63094 < 3.0); (e_63094 = (e_63094 + 1.0))) {
{
double a2_63095 = (13.0 + (e_63094 * 11.0));
(void)({ const Value t144782 = P15_63091; ({ const Value t144783[] = {listed({listed({Value(a2_63095), Value((-2.0))}), listed({Value(a2_63095), Value(13.0)}), listed({Value((a2_63095 + 4.6)), Value(21.5)}), listed({Value((a2_63095 + 9.2)), Value(13.0)}), listed({Value((a2_63095 + 9.2)), Value((-2.0))})}), G.RED5_1210}; invoke(t144782, NM(562), SITE(87270), t144783, uint32_t(2)); }); });
(void)({ const Value t144784 = P15_63091; ({ const Value t144785[] = {listed({listed({listed({Value(a2_63095), Value(13.0)}), listed({Value((a2_63095 + 4.6)), Value(21.5)}), listed({Value((a2_63095 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_63091, NM(302), SITE(87271))))))}; invoke(t144784, NM(210), SITE(87272), t144785, uint32_t(3)); }); });
(void)({ const Value t144786[] = {P15_63091, listed({listed({Value((a2_63095 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144786, uint32_t(3)); });
(void)({ const Value t144787[] = {P15_63091, Value((a2_63095 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_63093, Value(e_63094)), Value(0.3)}; call(G.win_1219, undefined, t144787, uint32_t(9)); });
}
} }
(void)({ const Value t144788 = P15_63091; ({ const Value t144789[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED5_1210}; invoke(t144788, NM(476), SITE(87273), t144789, uint32_t(5)); }); });
for (Walk t144790(listed({Value(12.0), Value(24.0), Value(35.0)})); t144790.next();) { Value b_63096 = t144790.now();
(void)({ const Value t144791 = P15_63091; ({ const Value t144792[] = {listed({listed({listed({Value(0.0), b_63096}), listed({Value(10.0), b_63096})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_63091, NM(302), SITE(87274))))))}; invoke(t144791, NM(210), SITE(87275), t144792, uint32_t(3)); }); });
}
(void)({ const Value t144793[] = {P15_63091, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144793, uint32_t(3)); });
(void)({ const Value t144794[] = {P15_63091, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_1221, undefined, t144794, uint32_t(4)); });
(void)({ const Value t144795 = P15_63091; ({ const Value t144796[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t144797 = P15_63091; ({ const Value t144798[] = {G.COPPER_1214}; invoke(t144797, NM(565), SITE(87276), t144798, uint32_t(1)); }); })}; invoke(t144795, NM(562), SITE(87277), t144796, uint32_t(2)); }); });
for (Walk t144799(listed({Value((-0.4)), Value(8.2)})); t144799.next();) { Value a2_63097 = t144799.now();
{
(void)({ const Value t144800 = P15_63091; ({ const Value t144801[] = {a2_63097, Value(33.0), Value(2.2), Value(5.0), G.RED5_1210}; invoke(t144800, NM(476), SITE(87278), t144801, uint32_t(5)); }); });
(void)({ const Value t144802[] = {P15_63091, a2_63097, Value(38.0), Value(2.2), Value(6.4), G.COPPER_1214, Value(0.2)}; call(G.tri_1218, undefined, t144802, uint32_t(7)); });
}
}
(void)({ const Value t144803[] = {P15_63091, Value(5.0), Value(63.0)}; call(G.cross2_1220, undefined, t144803, uint32_t(3)); });
return undefined;
}
// second3 42119
Value w9741(const Call& c) { (void)c;     Value i_63542 = c[0]; Value l_63543 = c[1]; 
return ({ const Value t145973 = ({ const bool t145969 = (Jmod(num(({ const Value t145968 = get(i_63542, NM(741), SITE(88030)); !t145968.none() ? t145968 : ({ const Value t145967 = get(i_63542, NM(492), SITE(88031)); truthy(t145967) ? t145967 : Value(0.0); }); })), 2.0) == 0.0); t145969 ? Value(t145969) : get(i_63542, NM(177), SITE(88032)); }); !truthy(t145973) ? t145973 : element(({ const Value t145972 = ({ const Value t145970 = l_63543; ({ const Value t145971[] = {Value(function(w9742, "", 1, {i_63542}, 2))}; invoke(t145970, NM(208), SITE(88033), t145971, uint32_t(1)); }); }); truthy(t145972) ? t145972 : listed({TX(2)}); }), 0.0); });
}
// word 42284
Value w9789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63671 = c[0]; Value B14_63672 = c[1]; Value T6_63673 = c[2]; Value t_63674 = c[3]; Value x_63675 = c[4]; Value y_63676 = c[5]; Value h4_63677 = c[6]; Value c2_63678 = c[7]; Value t146283 = c[8]; if (t146283.undef()) t146283 = G.WARM6_1327; Value lit8_63679 = t146283; 
return ({ const Value t146284 = B14_63672; ({ const Value t146285[] = {t_63674, x_63675, y_63676, h4_63677, ({ const Value t146286 = K2_63671; ({ const Value t146287[] = {(less(get(get(K2_63671, NM(207), SITE(88245)), NM(65), SITE(88246)), Value(0.01), 1) ? ({ const Value t146288 = K2_63671; ({ const Value t146289[] = {({ const Value t146290 = T6_63673; ({ const Value t146291[] = {c2_63678}; invoke(t146290, NM(876), SITE(88240), t146291, uint32_t(1)); }); }), lit8_63679, Value((0.85 * num(get(get(K2_63671, NM(207), SITE(88241)), NM(65), SITE(88242)))))}; invoke(t146288, NM(556), SITE(88243), t146289, uint32_t(3)); }); }) : ({ const Value t146292 = T6_63673; ({ const Value t146293[] = {c2_63678}; invoke(t146292, NM(876), SITE(88244), t146293, uint32_t(1)); }); })), Value(0.97)}; invoke(t146286, NM(555), SITE(88247), t146287, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t146284, NM(39), SITE(88248), t146285, uint32_t(7)); }); });
}
// function 42958
Value w9858(const Call& c) { (void)c;   const Value c2_64000 = c.fn->held_()[0]; const Value X_64002 = c.fn->held_()[1]; const Value m3_64001 = c.fn->held_()[2]; const Value y_64003 = c.fn->held_()[3];  const Value t147220 = listOf(c[0]); Value a2_64009 = element(t147220, 0.0); Value b_64010 = element(t147220, 1.0); Value e_64011 = c[1]; 
return ({ const Value t147221 = c2_64000; const Value t147222 = element(t147221, (truthy(e_64011) ? TX(257) : TX(258))); ({ const Value t147223[] = {add(X_64002, Value((num(a2_64009) * num(m3_64001)))), Value((num(y_64003) - (num(b_64010) * num(m3_64001))))}; call(t147222, t147221, t147223, uint32_t(2)); }); });
}
// rim4 43231
Value f9897(Value q2_64241, double d_64242, double n3_64228, Value c2_64216, Value X_64220, double w_64224, Value m3_64219, Value y_64221) { 
{ double e_64243 = 0.0;
for (; (e_64243 <= n3_64228); (e_64243 = (e_64243 + 1.0))) {
{
double u_64244 = (((((d_64242 > 0.0) ? e_64243 : (n3_64228 - e_64243)) / n3_64228) * 2.0) - 1.0);
(void)({ const Value t147873 = c2_64216; ({ const Value t147874[] = {add(X_64220, Value(((u_64244 * w_64224) * num(m3_64219)))), Value((num(y_64221) - (num(({ const Value t147875[] = {Value(u_64244)}; call(q2_64241, undefined, t147875, uint32_t(1)); })) * num(m3_64219))))}; invoke(t147873, NM(276), SITE(89254), t147874, uint32_t(2)); }); });
}
} }
return undefined;
}
// marterl 43593
Value w9917(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64360 = c[0]; Value q2_64361 = c[1]; Value T6_64362 = c[2]; 
const Value t148091 = K2_64360; needObject(t148091); Value c2_64363 = get(t148091, NM(186), SITE(89414)); Value L5_64364 = get(t148091, NM(207), SITE(89415)); Value css12_64365 = get(t148091, NM(555), SITE(89416)); const Value t148092 = T6_64362; needObject(t148092); Value x_64366 = get(t148092, NM(7), SITE(89417)); Value y_64367 = get(t148092, NM(8), SITE(89418)); Value m3_64368 = get(t148092, NM(302), SITE(89419)); Value fill_64369 = get(t148092, NM(204), SITE(89420)); Value ink2_64370 = get(t148092, NM(190), SITE(89421));
(void)({ const Value t148093 = ink2_64370; set(c2_64363, NM(289), t148093, SITE(89422)); t148093; });
(void)({ const double t148094 = 1.0; set(c2_64363, NM(290), Value(t148094), SITE(89423)); t148094; });
(void)({ const Value t148095 = T6_64362; ({ const Value t148096[] = {x_64366, y_64367, Value(0.5)}; invoke(t148095, NM(239), SITE(89424), t148096, uint32_t(3)); }); });
(void)({ const Value t148098 = ({ const Value t148097[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_64369, undefined, t148097, uint32_t(1)); }); set(c2_64363, NM(27), t148098, SITE(89425)); t148098; });
(void)({ const Value t148099 = c2_64363; invoke(t148099, NM(119), SITE(89426), nullptr, uint32_t(0)); });
(void)({ const Value t148100 = c2_64363; ({ const Value t148101[] = {Value((num(x_64366) - (0.1 * num(m3_64368)))), Value((num(y_64367) - (2.95 * num(m3_64368)))), Value((0.2 * num(m3_64368))), Value((2.95 * num(m3_64368)))}; invoke(t148100, NM(120), SITE(89427), t148101, uint32_t(4)); }); });
(void)({ const Value t148102 = c2_64363; invoke(t148102, NM(204), SITE(89428), nullptr, uint32_t(0)); });
(void)({ const Value t148103 = c2_64363; invoke(t148103, NM(119), SITE(89429), nullptr, uint32_t(0)); });
(void)({ const Value t148104 = c2_64363; ({ const Value t148105[] = {Value((num(x_64366) - (0.62 * num(m3_64368)))), Value((num(y_64367) - (2.35 * num(m3_64368))))}; invoke(t148104, NM(326), SITE(89430), t148105, uint32_t(2)); }); });
(void)({ const Value t148106 = c2_64363; ({ const Value t148107[] = {x_64366, Value((num(y_64367) - (2.9 * num(m3_64368))))}; invoke(t148106, NM(276), SITE(89431), t148107, uint32_t(2)); }); });
(void)({ const Value t148108 = c2_64363; ({ const Value t148109[] = {add(x_64366, Value((0.62 * num(m3_64368)))), Value((num(y_64367) - (2.35 * num(m3_64368))))}; invoke(t148108, NM(276), SITE(89432), t148109, uint32_t(2)); }); });
(void)({ const Value t148110 = c2_64363; ({ const Value t148111[] = {add(x_64366, Value((0.5 * num(m3_64368)))), Value((num(y_64367) - (1.3 * num(m3_64368))))}; invoke(t148110, NM(276), SITE(89433), t148111, uint32_t(2)); }); });
(void)({ const Value t148112 = c2_64363; ({ const Value t148113[] = {Value((num(x_64366) - (0.5 * num(m3_64368)))), Value((num(y_64367) - (1.3 * num(m3_64368))))}; invoke(t148112, NM(276), SITE(89434), t148113, uint32_t(2)); }); });
(void)({ const Value t148114 = c2_64363; invoke(t148114, NM(277), SITE(89435), nullptr, uint32_t(0)); });
(void)({ const Value t148115 = c2_64363; invoke(t148115, NM(204), SITE(89436), nullptr, uint32_t(0)); });
(void)({ const Value t148116 = c2_64363; invoke(t148116, NM(291), SITE(89437), nullptr, uint32_t(0)); });
(void)({ const Value t148117 = c2_64363; invoke(t148117, NM(119), SITE(89438), nullptr, uint32_t(0)); });
(void)({ const Value t148118 = c2_64363; ({ const Value t148119[] = {Value((num(x_64366) - (0.85 * num(m3_64368)))), Value((num(y_64367) - (2.3 * num(m3_64368))))}; invoke(t148118, NM(326), SITE(89439), t148119, uint32_t(2)); }); });
(void)({ const Value t148120 = c2_64363; ({ const Value t148121[] = {x_64366, Value((num(y_64367) - (3.1 * num(m3_64368))))}; invoke(t148120, NM(276), SITE(89440), t148121, uint32_t(2)); }); });
(void)({ const Value t148122 = c2_64363; ({ const Value t148123[] = {add(x_64366, Value((0.85 * num(m3_64368)))), Value((num(y_64367) - (2.3 * num(m3_64368))))}; invoke(t148122, NM(276), SITE(89441), t148123, uint32_t(2)); }); });
(void)({ const Value t148124 = c2_64363; ({ const Value t148125[] = {add(x_64366, Value((0.74 * num(m3_64368)))), Value((num(y_64367) - (2.16 * num(m3_64368))))}; invoke(t148124, NM(276), SITE(89442), t148125, uint32_t(2)); }); });
(void)({ const Value t148126 = c2_64363; ({ const Value t148127[] = {x_64366, Value((num(y_64367) - (2.86 * num(m3_64368))))}; invoke(t148126, NM(276), SITE(89443), t148127, uint32_t(2)); }); });
(void)({ const Value t148128 = c2_64363; ({ const Value t148129[] = {Value((num(x_64366) - (0.74 * num(m3_64368)))), Value((num(y_64367) - (2.16 * num(m3_64368))))}; invoke(t148128, NM(276), SITE(89444), t148129, uint32_t(2)); }); });
(void)({ const Value t148130 = c2_64363; invoke(t148130, NM(277), SITE(89445), nullptr, uint32_t(0)); });
(void)({ const Value t148133 = (less(get(K2_64360, NM(613), SITE(89446)), Value(0.4), 1) ? ({ const Value t148131[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_64369, undefined, t148131, uint32_t(1)); }) : ({ const Value t148132[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_64369, undefined, t148132, uint32_t(1)); })); set(c2_64363, NM(27), t148133, SITE(89447)); t148133; });
(void)({ const Value t148134 = c2_64363; invoke(t148134, NM(204), SITE(89448), nullptr, uint32_t(0)); });
(void)({ const Value t148135 = c2_64363; invoke(t148135, NM(291), SITE(89449), nullptr, uint32_t(0)); });
(void)({ const Value t148137 = ({ const Value t148136[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_64369, undefined, t148136, uint32_t(1)); }); set(c2_64363, NM(289), t148137, SITE(89450)); t148137; });
(void)({ const double t148138 = Jmax(1.0, (0.1 * num(m3_64368))); set(c2_64363, NM(290), Value(t148138), SITE(89451)); t148138; });
(void)({ const Value t148139 = c2_64363; invoke(t148139, NM(119), SITE(89452), nullptr, uint32_t(0)); });
(void)({ const Value t148140 = c2_64363; ({ const Value t148141[] = {x_64366, Value((num(y_64367) - (1.35 * num(m3_64368))))}; invoke(t148140, NM(326), SITE(89453), t148141, uint32_t(2)); }); });
(void)({ const Value t148142 = c2_64363; ({ const Value t148143[] = {x_64366, Value((num(y_64367) - (2.3 * num(m3_64368))))}; invoke(t148142, NM(276), SITE(89454), t148143, uint32_t(2)); }); });
(void)({ const Value t148144 = c2_64363; ({ const Value t148145[] = {Value((num(x_64366) - (0.36 * num(m3_64368)))), Value((num(y_64367) - (2.1 * num(m3_64368))))}; invoke(t148144, NM(326), SITE(89455), t148145, uint32_t(2)); }); });
(void)({ const Value t148146 = c2_64363; ({ const Value t148147[] = {add(x_64366, Value((0.36 * num(m3_64368)))), Value((num(y_64367) - (2.1 * num(m3_64368))))}; invoke(t148146, NM(276), SITE(89456), t148147, uint32_t(2)); }); });
(void)({ const Value t148148 = c2_64363; invoke(t148148, NM(291), SITE(89457), nullptr, uint32_t(0)); });
if (less(get(K2_64360, NM(613), SITE(89458)), Value(0.4), 0)) {
{
(void)({ const Value t148150 = ({ const Value t148149[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_64369, undefined, t148149, uint32_t(1)); }); set(c2_64363, NM(27), t148150, SITE(89459)); t148150; });
{ double e_64371 = (-2.0);
for (; (e_64371 < 3.0); (e_64371 = (e_64371 + 1.0))) {
{
(void)({ const Value t148152 = c2_64363; invoke(t148152, NM(119), SITE(89460), nullptr, uint32_t(0)); });
(void)({ const Value t148153 = c2_64363; ({ const Value t148154[] = {add(x_64366, Value(((e_64371 * 0.13) * num(m3_64368)))), Value((num(y_64367) - ((1.2 + (double(i32(e_64371) & i32(1.0)) * 0.1)) * num(m3_64368)))), Value((0.09 * num(m3_64368))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148153, NM(275), SITE(89461), t148154, uint32_t(5)); }); });
(void)({ const Value t148155 = c2_64363; invoke(t148155, NM(204), SITE(89462), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L5_64364, NM(65), SITE(89463)), Value(0.01), 1)) {
{
(void)({ const Value t148159 = ({ const Value t148156[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t148157 = L5_64364; ({ const Value t148158[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t148157, NM(220), SITE(89464), t148158, uint32_t(4)); }); }))))}; call(css12_64365, undefined, t148156, uint32_t(2)); }); set(c2_64363, NM(27), t148159, SITE(89465)); t148159; });
(void)({ const Value t148160 = c2_64363; ({ const Value t148161[] = {Value((num(x_64366) - 1.0)), Value((num(y_64367) - (1.5 * num(m3_64368)))), Value(2.0), Value(2.0)}; invoke(t148160, NM(46), SITE(89466), t148161, uint32_t(4)); }); });
}
}
return undefined;
}
// football 43789
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64431 = c[0]; Value q2_64432 = c[1]; Value T6_64433 = c[2]; 
const Value t148398 = K2_64431; needObject(t148398); Value c2_64434 = get(t148398, NM(186), SITE(89657));
{ double j_64438 = 0.0;
for (; (j_64438 < 7.0); (j_64438 = (j_64438 + 1.0))) {
{
Value a2_64439 = ({ const Value t148400[] = {K2_64431, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t148401 = T6_64433; ({ const Value t148402[] = {Value(j_64438)}; invoke(t148401, NM(61), SITE(89658), t148402, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t148403 = T6_64433; ({ const Value t148404[] = {Value((j_64438 + 9.0))}; invoke(t148403, NM(61), SITE(89659), t148404, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148400, uint32_t(5)); });
(void)({ const Value t148405 = K2_64431; ({ const Value t148406[] = {({ Value t148408 = ({ Value t148407 = get(q2_64432, NM(103), SITE(89660)); add(t148407, Value(((j_64438 - 3.0) * 5.0))); }); add(t148408, get(a2_64439, NM(7), SITE(89661))); }), get(q2_64432, NM(493), SITE(89662)), ({ const Value t148409[] = {K2_64431, ({ Value t148410 = get(q2_64432, NM(495), SITE(89663)); add(t148410, Value(j_64438)); }), made(SHAPE(1549), {Value((num(get(a2_64439, NM(474), SITE(89664))) * 6.0)), get(a2_64439, NM(370), SITE(89665)), (truthy(double(i32(j_64438) & i32(1.0))) ? TX(11698) : TX(11699)), Value(0.72)})}; call(G.kid_1356, undefined, t148409, uint32_t(3)); })}; invoke(t148405, NM(505), SITE(89666), t148406, uint32_t(3)); }); });
}
} }
double u_64435 = Jmod((num(get(K2_64431, NM(502), SITE(89667))) * 0.35), 1.0); const Value t148414 = listOf(({ const Value t148411 = T6_64433; ({ const Value t148412[] = {({ Value t148413 = get(q2_64432, NM(103), SITE(89668)); add(t148413, Value((std::sin((num(get(K2_64431, NM(502), SITE(89669))) * 0.5)) * 13.0))); })}; invoke(t148411, NM(81), SITE(89670), t148412, uint32_t(1)); }); })); Value x_64436 = element(t148414, 0.0); Value y_64437 = element(t148414, 1.0);
(void)({ const Value t148417 = ({ const Value t148415 = T6_64433; ({ const Value t148416[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t148415, NM(204), SITE(89671), t148416, uint32_t(1)); }); }); set(c2_64434, NM(27), t148417, SITE(89672)); t148417; });
(void)({ const Value t148418 = c2_64434; invoke(t148418, NM(119), SITE(89673), nullptr, uint32_t(0)); });
(void)({ const Value t148419 = c2_64434; ({ const Value t148420[] = {x_64436, Value((num(y_64437) - ((0.12 + ((2.2 * u_64435) * (1.0 - u_64435))) * num(get(T6_64433, NM(302), SITE(89674)))))), Value(Jmax(1.0, (0.13 * num(get(T6_64433, NM(302), SITE(89675)))))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148419, NM(275), SITE(89676), t148420, uint32_t(5)); }); });
(void)({ const Value t148421 = c2_64434; invoke(t148421, NM(204), SITE(89677), nullptr, uint32_t(0)); });
for (Walk t148422(listed({Value((-20.0)), Value(20.0)})); t148422.next();) { Value e_64440 = t148422.now();
{
const Value t148425 = listOf(({ const Value t148423 = T6_64433; ({ const Value t148424[] = {add(get(q2_64432, NM(103), SITE(89678)), e_64440)}; invoke(t148423, NM(81), SITE(89679), t148424, uint32_t(1)); }); })); Value gx_64441 = element(t148425, 0.0); Value gy_64442 = element(t148425, 1.0);
(void)({ const Value t148428 = ({ const Value t148426 = T6_64433; ({ const Value t148427[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t148426, NM(204), SITE(89680), t148427, uint32_t(1)); }); }); set(c2_64434, NM(289), t148428, SITE(89681)); t148428; });
(void)({ const double t148429 = 1.0; set(c2_64434, NM(290), Value(t148429), SITE(89682)); t148429; });
(void)({ const Value t148430 = c2_64434; invoke(t148430, NM(119), SITE(89683), nullptr, uint32_t(0)); });
(void)({ const Value t148431 = c2_64434; ({ const Value t148432[] = {gx_64441, gy_64442}; invoke(t148431, NM(326), SITE(89684), t148432, uint32_t(2)); }); });
(void)({ const Value t148433 = c2_64434; ({ const Value t148434[] = {gx_64441, Value((num(gy_64442) - (2.0 * num(get(T6_64433, NM(302), SITE(89685))))))}; invoke(t148433, NM(276), SITE(89686), t148434, uint32_t(2)); }); });
(void)({ const Value t148435 = c2_64434; ({ const Value t148436[] = {add(gx_64441, Value(((Jsign(num(e_64440)) * 1.2) * num(get(T6_64433, NM(302), SITE(89687)))))), gy_64442}; invoke(t148435, NM(276), SITE(89688), t148436, uint32_t(2)); }); });
(void)({ const Value t148437 = c2_64434; invoke(t148437, NM(291), SITE(89689), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// smock 45030
Value w9987(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64990 = c[0]; Value i_64991 = c[1]; Value T6_64992 = c[2]; 
Value P15_64993 = f477(K2_64990, T6_64992, made(SHAPE(1531), {Value(0.2)})); Value w_64994 = (less(({ const Value t150194 = T6_64992; ({ const Value t150195[] = {Value(1.0)}; invoke(t150194, NM(61), SITE(90914), t150195, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_64995 = ({ const Value t150196 = K2_64990; ({ const Value t150197[] = {add(TX(11729), get(i_64991, NM(103), SITE(90915))), Value((num(({ const Value t150198[] = {({ const Value t150199 = get(get(K2_64990, NM(501), SITE(90916)), NM(600), SITE(90917)); truthy(t150199) ? t150199 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_264, undefined, t150198, uint32_t(3)); })) * 0.09))}; invoke(t150196, NM(639), SITE(90918), t150197, uint32_t(2)); }); }); bool go4_64996 = less(get(get(K2_64990, NM(501), SITE(90919)), NM(490), SITE(90920)), Value((-9.0)), 1);
(void)({ const Value t150200 = P15_64993; ({ const Value t150201[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t150200, NM(476), SITE(90921), t150201, uint32_t(5)); }); });
(void)({ const Value t150202 = P15_64993; ({ const Value t150203[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_64991, NM(492), SITE(90922))}; invoke(t150202, NM(569), SITE(90923), t150203, uint32_t(9)); }); });
(void)({ const Value t150204 = P15_64993; ({ const Value t150205[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t150204, NM(476), SITE(90924), t150205, uint32_t(5)); }); });
(void)({ const Value t150206 = P15_64993; ({ const Value t150207[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_64994}; invoke(t150206, NM(562), SITE(90925), t150207, uint32_t(2)); }); });
(void)({ const Value t150208 = P15_64993; ({ const Value t150209[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t150208, NM(215), SITE(90926), t150209, uint32_t(2)); }); });
(void)({ const Value t150210 = P15_64993; ({ const Value t150211[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t150210, NM(562), SITE(90927), t150211, uint32_t(2)); }); });
if (less(get(K2_64990, NM(613), SITE(90928)), Value(0.4), 1)) {
(void)({ const Value t150212 = P15_64993; ({ const Value t150213[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t150214 = P15_64993; ({ const Value t150215[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t150214, NM(565), SITE(90929), t150215, uint32_t(1)); }); }), Value(false)}; invoke(t150212, NM(562), SITE(90930), t150213, uint32_t(3)); }); });
}
(void)({ const Value t150216 = P15_64993; ({ const Value t150217[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_64991, NM(492), SITE(90931)), Value(1.0))}; invoke(t150216, NM(569), SITE(90932), t150217, uint32_t(9)); }); });
(void)({ const Value t150218 = P15_64993; ({ const Value t150219[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P15_64993, NM(190), SITE(90933)), Value(0.7)}; invoke(t150218, NM(210), SITE(90934), t150219, uint32_t(3)); }); });
Value l_64997 = Value(array()); Value s2_64998 = Value(array());
{ double e_64999 = 0.0;
for (; (e_64999 < 4.0); (e_64999 = (e_64999 + 1.0))) {
{
Value q2_65000 = add((go4_64996 ? t_64995 : Value(0.6)), Value(((e_64999 * M_PI) / 2.0))); double u_65001 = std::cos(num(q2_65000)); double v_65002 = std::sin(num(q2_65000));
(void)({ const Value t150221 = l_64997; ({ const Value t150222[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_65001 * 12.0)), Value((17.0 + (v_65002 * 12.0)))})})}; invoke(t150221, NM(2), SITE(90935), t150222, uint32_t(1)); }); });
{ double k_65003 = 0.0;
for (; (k_65003 <= 6.0); (k_65003 = (k_65003 + 1.0))) {
{
double r4_65004 = (2.6 + (k_65003 * 1.55));
(void)({ const Value t150224 = s2_64998; ({ const Value t150225[] = {listed({listed({Value((u_65001 * r4_65004)), Value((17.0 + (v_65002 * r4_65004)))}), listed({Value(((u_65001 * r4_65004) - (v_65002 * 1.9))), Value(((17.0 + (v_65002 * r4_65004)) + (u_65001 * 1.9)))})})}; invoke(t150224, NM(2), SITE(90936), t150225, uint32_t(1)); }); });
}
} }
(void)({ const Value t150226 = s2_64998; ({ const Value t150227[] = {listed({listed({Value(((u_65001 * 2.6) - (v_65002 * 1.9))), Value(((17.0 + (v_65002 * 2.6)) + (u_65001 * 1.9)))}), listed({Value(((u_65001 * 11.9) - (v_65002 * 1.9))), Value(((17.0 + (v_65002 * 11.9)) + (u_65001 * 1.9)))})})}; invoke(t150226, NM(2), SITE(90937), t150227, uint32_t(1)); }); });
}
} }
(void)({ const Value t150228 = P15_64993; ({ const Value t150229[] = {s2_64998, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T6_64992, NM(302), SITE(90938))))))}; invoke(t150228, NM(210), SITE(90939), t150229, uint32_t(3)); }); });
(void)({ const Value t150230 = P15_64993; ({ const Value t150231[] = {l_64997, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T6_64992, NM(302), SITE(90940))))))}; invoke(t150230, NM(210), SITE(90941), t150231, uint32_t(3)); }); });
(void)({ const Value t150232 = P15_64993; ({ const Value t150233[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t150232, NM(349), SITE(90942), t150233, uint32_t(4)); }); });
return undefined;
}
// shade3 46423
Value w10107(const Call& c) { (void)c;     Value sd_65859 = c[0]; Value e_65860 = c[1]; Value n3_65861 = c[2]; 
double v_65863 = f10108(e_65860, sd_65859, n3_65861);
return Value(((v_65863 == f10108(Value((num(e_65860) - 1.0)), sd_65859, n3_65861)) ? Jmod((v_65863 + 1.0), num(n3_65861)) : v_65863));
}
// species 46946
Value w10145(const Call& c) { (void)c;     Value r4_65964 = c[0]; 
return (less(r4_65964, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(17.0)}) : (less(r4_65964, Value(0.85), 0) ? listed({TX(537), Value(12.0), Value(21.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// function 46948
Value w10146(const Call& c) { (void)c;     Value e_65965 = c[0]; 
return Value((less(get(e_65965, NM(614), SITE(92502)), Value(255.0), 1) && less(get(e_65965, NM(614), SITE(92503)), Value(290.0), 0)));
}
// q2 47270
Value f10166(Value u_66027, Value K2_66019) { Globals& G = *now_; 
return ({ const Value t152857 = K2_66019; ({ const Value t152858[] = {({ const Value t152859 = K2_66019; ({ const Value t152860[] = {({ const Value t152861 = get(K2_66019, NM(207), SITE(92543)); ({ const Value t152862[] = {u_66027}; invoke(t152861, NM(193), SITE(92544), t152862, uint32_t(1)); }); }), G.WARM4_1157, Value((0.5 * num(({ const Value t152863 = get(K2_66019, NM(207), SITE(92545)); ({ const Value t152864[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152863, NM(220), SITE(92546), t152864, uint32_t(4)); }); }))))}; invoke(t152859, NM(556), SITE(92547), t152860, uint32_t(3)); }); }), Value(0.75)}; invoke(t152857, NM(555), SITE(92548), t152858, uint32_t(2)); }); });
}
// fishvan 47376
Value w10173(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66076 = c[0]; Value q2_66077 = c[1]; Value T6_66078 = c[2]; 
Value P15_66079 = f477(K2_66076, T6_66078, undefined);
(void)({ const Value t153007 = T6_66078; ({ const Value t153008[] = {get(T6_66078, NM(7), SITE(92638)), get(T6_66078, NM(8), SITE(92639)), Value(3.0)}; invoke(t153007, NM(239), SITE(92640), t153008, uint32_t(3)); }); });
(void)({ const Value t153009 = P15_66079; ({ const Value t153010[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t153009, NM(562), SITE(92641), t153010, uint32_t(2)); }); });
for (Walk t153011(listed({Value((-2.0)), Value(1.9)})); t153011.next();) { Value a2_66080 = t153011.now();
(void)({ const Value t153012 = P15_66079; ({ const Value t153013[] = {a2_66080, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t153012, NM(349), SITE(92642), t153013, uint32_t(4)); }); });
}
(void)({ const Value t153014 = P15_66079; ({ const Value t153015[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t153016 = K2_66076; ({ const Value t153017[] = {({ const Value t153018 = K2_66076; ({ const Value t153019[] = {({ const Value t153020 = get(K2_66076, NM(207), SITE(92643)); ({ const Value t153021[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t153020, NM(193), SITE(92644), t153021, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t153022 = get(K2_66076, NM(207), SITE(92645)); ({ const Value t153023[] = {({ const Value t153024 = T6_66078; ({ const Value t153025[] = {Value(2.0)}; invoke(t153024, NM(61), SITE(92646), t153025, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t153022, NM(220), SITE(92647), t153023, uint32_t(4)); }); }))))}; invoke(t153018, NM(556), SITE(92648), t153019, uint32_t(3)); }); })}; invoke(t153016, NM(555), SITE(92649), t153017, uint32_t(1)); }); })}; invoke(t153014, NM(476), SITE(92650), t153015, uint32_t(5)); }); });
(void)({ const Value t153026[] = {P15_66079, K2_66076, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_66077, NM(495), SITE(92651))}; call(G.inside4_1451, undefined, t153026, uint32_t(7)); });
(void)({ const Value t153027[] = {P15_66079, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes3_1447, undefined, t153027, uint32_t(9)); });
(void)({ const Value t153028 = P15_66079; ({ const Value t153029[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t153028, NM(476), SITE(92652), t153029, uint32_t(5)); }); });
(void)({ const Value t153030 = P15_66079; ({ const Value t153031[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t153030, NM(476), SITE(92653), t153031, uint32_t(5)); }); });
(void)({ const Value t153032 = P15_66079; ({ const Value t153033[] = {TX(11750), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t153032, NM(39), SITE(92654), t153033, uint32_t(5)); }); });
if ((less(get(get(K2_66076, NM(207), SITE(92655)), NM(630), SITE(92656)), Value((-8.0)), 1) && less(get(get(K2_66076, NM(501), SITE(92657)), NM(489), SITE(92658)), Value(0.4), 0))) {
{ double e_66081 = 0.0;
for (; (e_66081 < 4.0); (e_66081 = (e_66081 + 1.0))) {
(void)({ const Value t153035[] = {K2_66076, q2_66077, Value(((-2.0) + (e_66081 * 1.2))), made(SHAPE(277), {Value((truthy(double(i32(e_66081) & i32(1.0))) ? 1.0 : (-1.0))), ((e_66081 > 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_66081)}; call(G.one5_1445, undefined, t153035, uint32_t(5)); });
} }
}
return undefined;
}
// function 47795
Value w10209(const Call& c) { (void)c;     Value a2_66320 = c[0]; 
return listed({listed({a2_66320, Value(2.9)}), listed({a2_66320, Value(3.9)})});
}
// plateauAt 49262
Value w10267(const Call& c) { Globals& G = *now_; (void)c;     Value w_66548 = c[0]; Value X_66549 = c[1]; Value side8_66550 = c[2]; 
return Value((truthy(({ const bool t154243 = (less(side8_66550, Value(0.0), 0) || !equal(get(get(w_66548, NM(104), SITE(93391)), NM(80), SITE(93392)), TX(48))); t154243 ? Value(t154243) : get(w_66548, NM(482), SITE(93393)); })) ? 0.0 : ({ Value t154242 = ({ const Value t154238[] = {({ const Value t154239[] = {w_66548, X_66549}; call(G.rimmed_1489, undefined, t154239, uint32_t(2)); }), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t154238, uint32_t(3)); }); (num(t154242) * num(({ const Value t154240[] = {({ const Value t154241[] = {get(w_66548, NM(492), SITE(93390)), Value(1730.0), Value((num(X_66549) / 3400.0))}; call(G.noise_269, undefined, t154241, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t154240, uint32_t(3)); }))); })));
}
// secs 49436
Value w10282(const Call& c) { Globals& G = *now_; (void)c;     Value m3_66624 = c[0]; Value a2_66625 = c[1]; Value top3_66626 = c[2]; Value fast_66627 = c[3]; 
return Value(({ double t154340 = ((2.19 * num(m3_66624)) / num(top3_66626)); double t154341 = std::sqrt(((7.52 * num(m3_66624)) / num(a2_66625))); double t154342 = Jcbrt((({ double t154337 = (52.5 * num(m3_66624)); (t154337 / G.G3_1519); }) / num(fast_66627))); Jmax(Jmax(Jmax(Jmax(0.3, t154340), t154341), t154342), std::sqrt(std::sqrt(({ double t154339 = (({ double t154338 = (840.0 * num(m3_66624)); (t154338 / G.G3_1519); }) / num(fast_66627)); (t154339 / G.SOFT2_1524); })))); }));
}
// sitter 50099
Value w10348(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66800 = c[0]; Value kind3_66801 = c[1]; 
Value k_66802 = ({ const Value t154663[] = {q2_66800, kind3_66801}; call(G.nameOf_1599, undefined, t154663, uint32_t(2)); });
return (truthy(({ const Value t154667 = ({ const Value t154665 = get(q2_66800, NM(127), SITE(93578)); !truthy(t154665) ? t154665 : Value(!truthy(get(q2_66800, NM(294), SITE(93579)))); }); !truthy(t154667) ? t154667 : Value(!truthy(({ const Value t154666[] = {k_66802}; call(G.manned_1569, undefined, t154666, uint32_t(1)); }))); })) ? made(SHAPE(743), {k_66802, ({ const Value t154664[] = {k_66802, q2_66800}; call(G.closed_654, undefined, t154664, uint32_t(2)); })}) : null);
}
// rgba 50396
Value w10349(const Call& c) { (void)c;     Value c2_66803 = c[0]; Value a2_66804 = c[1]; 
return glue({TX(218), element(c2_66803, 0.0), TX(1), element(c2_66803, 1.0), TX(1), element(c2_66803, 2.0), TX(1), ({ const Value t154668 = Value(Jmax(0.0, Jmin(1.0, num(a2_66804)))); ({ const Value t154669[] = {Value(3.0)}; invoke(t154668, NM(437), SITE(93580), t154669, uint32_t(1)); }); }), TX(22)});
}
// yard 50676
Value w10365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_66832 = c[0]; Value z_66833 = c[1]; 
(void)({ const Value t154742 = g_66832; Value t154741 = get(t154742, NM(80), SITE(93651)); if (t154741.none()) { t154741 = get(g_66832, NM(492), SITE(93653)); set(t154742, NM(80), t154741, SITE(93652)); } t154741; });
return ({ const Value t154743 = self; ({ const Value t154744[] = {made(SHAPE(1613), {get(g_66832, NM(152), SITE(93654)), get(g_66832, NM(85), SITE(93655)), get(g_66832, NM(80), SITE(93656)), get(g_66832, NM(103), SITE(93657)), Value(0.0), Value(1.0), z_66833}), ({ const Value t154745 = self; ({ const Value t154746[] = {({ const Value t154747[] = {get(get(self, NM(1257), SITE(93658)), NM(2089), SITE(93659)), ({ const Value t154748 = self; invoke(t154748, NM(1387), SITE(93660), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154747, uint32_t(2)); })}; invoke(t154745, NM(1441), SITE(93661), t154746, uint32_t(1)); }); }), TX(3122)}; invoke(t154743, NM(2954), SITE(93662), t154744, uint32_t(3)); }); });
}
// function 50774
Value w10371(const Call& c) { (void)c;   const Value s2_66880 = c.fn->held_()[0]; const Value T6_66879 = c.fn->held_()[1]; const Value me_66881 = c.fn->held_()[2];  Value o2_66884 = c[0]; 
return Value(((((((less(get(o2_66884, NM(370), SITE(93847)), Value(0.0), 1) && !truthy(get(o2_66884, NM(780), SITE(93848)))) && !truthy(get(o2_66884, NM(822), SITE(93849)))) && !truthy(get(o2_66884, NM(2968), SITE(93850)))) && ({ Value t154932 = get(o2_66884, NM(103), SITE(93851)); less(t154932, add(s2_66880, Value(3.0)), 1); })) && ({ double t154933 = (num(get(o2_66884, NM(103), SITE(93852))) - num(s2_66880)); (t154933 < (70.0 + (Jmax(0.0, num(get(T6_66879, NM(296), SITE(93853)))) * 1.6))); })) && (std::fabs((num(get(o2_66884, NM(81), SITE(93854))) - num(me_66881))) < 0.6)));
}
// rnd 51273
Value w10398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t155081 = get(self, NM(790), SITE(94023)); invoke(t155081, NM(1387), SITE(94024), nullptr, uint32_t(0)); });
}
// do 53246
Value w10583(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside8_68013 = c.fn->held_()[0]; const Value H7_68014 = c.fn->held_()[1]; const Value how_68010 = c.fn->held_()[2]; const Value why_68011 = c.fn->held_()[3];  Value q2_68015 = c[0]; 
if (truthy(({ const Value t157767 = beside8_68013; !truthy(t157767) ? t157767 : Value(({ Value t157766 = get(q2_68015, NM(103), SITE(96735)); less(t157766, Value(({ Value t157765 = get(get(self, NM(790), SITE(96736)), NM(103), SITE(96737)); (num(t157765) - (num(({ Value t157764 = get(q2_68015, NM(85), SITE(96738)); add(t157764, get(get(self, NM(790), SITE(96739)), NM(85), SITE(96740))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t157768 = H7_68014; ({ const Value t157769[] = {q2_68015, ({ const Value t157770 = H7_68014; ({ const Value t157771[] = {how_68010}; invoke(t157770, NM(1441), SITE(96741), t157771, uint32_t(1)); }); }), why_68011}; invoke(t157768, NM(2954), SITE(96742), t157769, uint32_t(3)); }); });
(void)({ const double t157772 = Jmax(num(get(q2_68015, NM(66), SITE(96743))), 0.7); set(q2_68015, NM(66), Value(t157772), SITE(96744)); t157772; });
return undefined;
}
// need 53840
Value w10624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68278 = c[0]; Value t158669 = c[1]; if (t158669.undef()) t158669 = Value((truthy(({ const Value t158670[] = {o_68278}; call(G.heavy_1729, undefined, t158670, uint32_t(1)); })) ? (G.AIR4_1725 + 0.1) : G.AIR4_1725)); Value air_68279 = t158669; 
return Value(({ Value t158673 = add(({ Value t158672 = get(self, NM(1318), SITE(97725)); add(t158672, ({ const Value t158671[] = {o_68278}; call(G.halfOf_1700, undefined, t158671, uint32_t(1)); })); }), air_68279); (num(t158673) / G.LANE4_1723); }));
}
// at5 54131
Value w10647(const Call& c) { Globals& G = *now_; (void)c;     Value l_68404 = c[0]; Value h4_68405 = c[1]; 
double i_68406 = Jmod(std::floor(num(h4_68405)), 24.0); double f3_68407 = (num(h4_68405) - std::floor(num(h4_68405)));
return ({ const Value t159079[] = {element(l_68404, i_68406), element(l_68404, Jmod((i_68406 + 1.0), 24.0)), Value(f3_68407)}; call(G.mix3_265, undefined, t159079, uint32_t(3)); });
}
// room 54311
Value w10669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68454 = c[0]; 
Value E2_68455 = get(self, NM(588), SITE(98332));
if (!truthy(E2_68455)) {
return Value((-9.0));
}
bool me_68456 = equal(o_68454, self); Value X_68457 = (me_68456 ? get(self, NM(103), SITE(98333)) : get(o_68454, NM(103), SITE(98334))); Value dir_68458 = (me_68456 ? Value(1.0) : get(o_68454, NM(370), SITE(98335))); double v_68459 = ((num(({ const Value t159259 = get(o_68454, NM(296), SITE(98336)); truthy(t159259) ? t159259 : Value(0.0); })) * num(dir_68458)) * 0.6);
double free4_68460 = 9.0;
{ double k_68462 = 0.0;
for (; (k_68462 < (me_68456 ? 4.0 : 6.0)); (k_68462 = (k_68462 + 1.0))) {
(void)(free4_68460 = ({ double t159263 = free4_68460; Jmin(t159263, num(({ const Value t159261 = E2_68455; ({ const Value t159262[] = {add(X_68457, Value(((k_68462 * v_68459) * (me_68456 ? 1.0 : 0.8)))), dir_68458}; invoke(t159261, NM(1411), SITE(98337), t159262, uint32_t(2)); }); }))); }));
} }
{
double l_68463 = (num(({ const Value t159264 = get(o_68454, NM(85), SITE(98338)); truthy(t159264) ? t159264 : Value(4.6); })) / 2.0);
(void)(free4_68460 = ({ double t159269 = free4_68460; Value t159270 = ({ const Value t159265 = E2_68455; ({ const Value t159266[] = {Value((num(X_68457) - l_68463)), dir_68458}; invoke(t159265, NM(1411), SITE(98339), t159266, uint32_t(2)); }); }); Jmin(Jmin(t159269, num(t159270)), num(({ const Value t159267 = E2_68455; ({ const Value t159268[] = {add(X_68457, Value(l_68463)), dir_68458}; invoke(t159267, NM(1411), SITE(98340), t159268, uint32_t(2)); }); }))); }));
}
Value q2_68461 = ({ const Value t159271 = get(self, NM(4), SITE(98341)); ({ const Value t159272[] = {X_68457}; invoke(t159271, NM(497), SITE(98342), t159272, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t159274 = ({ Value t159273 = add(Value(1.9), (less(dir_68458, Value(0.0), 1) ? get(q2_68461, NM(203), SITE(98343)) : get(q2_68461, NM(57), SITE(98344)))); add(t159273, Value(free4_68460)); }); (num(t159274) - (equal(get(o_68454, NM(152), SITE(98346)), TX(2164)) ? 0.3 : (truthy(get(o_68454, NM(834), SITE(98345))) ? 1.27 : 0.95))); }))) / (me_68456 ? 2.4 : 3.7)));
}
// asks 54756
Value w10708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_68678 = c[0]; 
Value H7_68679 = get(self, NM(1516), SITE(99167));
if (truthy(({ const bool t159966 = less(side8_68678, Value(0.0), 0); !t159966 ? Value(t159966) : get(self, NM(1931), SITE(99168)); }))) {
{
if (truthy(({ const Value t159970 = get(self, NM(3034), SITE(99169)); !truthy(t159970) ? t159970 : Value(({ Value t159969 = get(self, NM(143), SITE(99170)); less(t159969, Value((num(({ const Value t159967 = self; ({ const Value t159968[] = {get(self, NM(103), SITE(99171)), get(self, NM(296), SITE(99172)), Value(false)}; invoke(t159967, NM(3094), SITE(99173), t159968, uint32_t(3)); }); })) - 0.3)), 0); })); }))) {
(void)({ const bool t159971 = false; set(self, NM(3034), Value(t159971), SITE(99174)); t159971; });
} else {
{
(void)({ const double t159972 = 0.0; set(self, NM(1931), Value(t159972), SITE(99175)); t159972; });
(void)({ const bool t159973 = false; set(self, NM(3034), Value(t159973), SITE(99176)); t159973; });
}
}
return Value(true);
}
}
Value waits_68680 = ({ const bool t159976 = (((less(side8_68678, Value(0.0), 1) && !truthy(get(H7_68679, NM(220), SITE(99177)))) && less(get(self, NM(1513), SITE(99178)), Value(2.0), 0)) && !less(get(self, NM(1127), SITE(99179)), Value(0.0), 1)); !t159976 ? Value(t159976) : ({ const Value t159974 = get(self, NM(117), SITE(99180)); ({ const Value t159975[] = {Value(function(w10709, "", 1, {self}, 2))}; invoke(t159974, NM(73), SITE(99181), t159975, uint32_t(1)); }); }); });
if (truthy(({ const Value t159980 = ({ const bool t159978 = (less(side8_68678, Value(0.0), 1) && !truthy(waits_68680)); !t159978 ? Value(t159978) : ({ const Value t159977 = get(H7_68679, NM(220), SITE(99182)); truthy(t159977) ? t159977 : Value((!truthy(get(self, NM(12), SITE(99183))) && !less(get(self, NM(1131), SITE(99184)), Value(0.0), 1))); }); }); !truthy(t159980) ? t159980 : ({ const Value t159979 = self; invoke(t159979, NM(2052), SITE(99185), nullptr, uint32_t(0)); }); }))) {
return Value(true);
}
if (truthy(get(H7_68679, NM(220), SITE(99186)))) {
{
return ({ const Value t159981 = H7_68679; ({ const Value t159982[] = {side8_68678}; invoke(t159981, NM(774), SITE(99187), t159982, uint32_t(1)); }); });
}
}
if (less(side8_68678, Value(0.0), 0)) {
{
Value N8_68682 = get(self, NM(1513), SITE(99188)); Value out10_68683 = ({ const Value t159984 = ({ const Value t159983 = get(self, NM(12), SITE(99189)); truthy(t159983) ? t159983 : Value(less(get(self, NM(1131), SITE(99190)), Value(0.0), 1)); }); truthy(t159984) ? t159984 : Value(less(get(self, NM(143), SITE(99191)), Value(0.5), 1)); }); Value busy3_68684 = ({ const bool t159987 = less(N8_68682, Value(2.0), 0); !t159987 ? Value(t159987) : ({ const Value t159985 = get(self, NM(117), SITE(99192)); ({ const Value t159986[] = {Value(function(w10710, "", 1, {self}, 2))}; invoke(t159985, NM(73), SITE(99193), t159986, uint32_t(1)); }); }); });
if (truthy((less(N8_68682, Value(2.0), 0) ? ({ const Value t159988 = out10_68683; truthy(t159988) ? t159988 : Value(!truthy(busy3_68684)); }) : out10_68683))) {
{
(void)({ const Value t159989 = N8_68682; set(H7_68679, NM(126), t159989, SITE(99194)); t159989; });
(void)({ const double t159992 = (less(N8_68682, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t159991 = (num(N8_68682) - 1.0); Jmin(t159991, Jround(({ Value t159990 = get(self, NM(143), SITE(99195)); Jmax(num(t159990), num(get(self, NM(792), SITE(99196)))); }))); }))); set(H7_68679, NM(776), Value(t159992), SITE(99197)); t159992; });
Value ok2_68686 = ({ const Value t159993 = H7_68679; ({ const Value t159994[] = {Value((-1.0))}; invoke(t159993, NM(774), SITE(99198), t159994, uint32_t(1)); }); });
if (truthy(ok2_68686)) {
{
(void)({ const bool t159996 = ({ const bool t159995 = true; set(H7_68679, NM(220), Value(t159995), SITE(99199)); t159995; }); set(self, NM(1892), Value(t159996), SITE(99200)); t159996; });
(void)({ const bool t159997 = false; set(self, NM(12), Value(t159997), SITE(99201)); t159997; });
(void)({ const double t159998 = 0.0; set(self, NM(1131), Value(t159998), SITE(99202)); t159998; });
return Value(true);
}
}
if (less(N8_68682, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1513), SITE(99203)), Value(1.0), 1)) {
(void)({ const bool t159999 = less(side8_68678, Value(0.0), 0); set(self, NM(12), Value(t159999), SITE(99204)); t159999; });
} else {
{
(void)({ const bool t160000 = false; set(self, NM(12), Value(t160000), SITE(99205)); t160000; });
(void)({ const double t160001 = (less(side8_68678, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(1131), Value(t160001), SITE(99206)); t160001; });
(void)({ const double t160002 = (less(side8_68678, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(1127), Value(t160002), SITE(99207)); t160002; });
}
}
return Value(true);
}
// lane 56161
Value w10779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69112 = c[0]; Value side8_69113 = c[1]; Value l_69114 = c[2]; 
Value q2_69115 = ({ const Value t161436 = get(self, NM(4), SITE(100944)); ({ const Value t161437[] = {s2_69112}; invoke(t161436, NM(497), SITE(100945), t161437, uint32_t(1)); }); });
return (less(l_69114, Value((num((less(side8_69113, Value(0.0), 1) ? get(q2_69115, NM(126), SITE(100946)) : get(q2_69115, NM(302), SITE(100947)))) - 0.98)), 1) ? null : Value((less(side8_69113, Value(0.0), 1) ? (G.LANE_288 * num(l_69114)) : ({ double t161440 = ({ Value t161439 = ({ const Value t161438[] = {q2_69115}; call(G.base_295, undefined, t161438, uint32_t(1)); }); (num(t161439) - G.OURS_289); }); (t161440 + (G.LANE_288 * num(l_69114))); }))));
}
// function 56180
Value w10789(const Call& c) { (void)c;   const Value k_69131 = c.fn->held_()[0];  Value v_69147 = c[0]; Value i_69148 = c[1]; 
return Value((num(v_69147) / num(element(get(k_69131, NM(168), SITE(100998)), i_69148))));
}
// function 56494
Value w10847(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value S03_69508 = c.fn->held_()[0]; const Value on14_69515 = c.fn->held_()[1]; const Value area6_69511 = c.fn->held_()[2];  Value h4_69522 = c[0]; 
double X_69523 = (8.0 * num(({ const Value t162175[] = {Value((num(add(S03_69508, Value(({ Value t162177 = ({ const Value t162176[] = {Value(0.0)}; call(h4_69522, undefined, t162176, uint32_t(1)); }); (num(t162177) * G.CELL6_1813); })))) / 8.0))}; call(G.floor_1820, undefined, t162175, uint32_t(1)); }))); Value o_69524 = (less(({ const Value t162180[] = {Value(1.0)}; call(h4_69522, undefined, t162180, uint32_t(1)); }), Value(0.55), 0) ? Value(0.0) : ({ const Value t162178 = self; ({ const Value t162179[] = {Value(X_69523), Value((-1.0)), Value(0.0)}; invoke(t162178, NM(776), SITE(101211), t162179, uint32_t(3)); }); }));
if ((equal(o_69524, null) || !truthy(({ const Value t162181[] = {Value(X_69523), Value((X_69523 + 8.0))}; call(on14_69515, undefined, t162181, uint32_t(2)); })))) {
return undefined;
}
double f3_69525 = (less(({ const Value t162184[] = {Value(2.0)}; call(h4_69522, undefined, t162184, uint32_t(1)); }), Value(0.5), 0) ? (0.86 + (0.06 * num(({ const Value t162182[] = {Value(3.0)}; call(h4_69522, undefined, t162182, uint32_t(1)); })))) : (1.08 + (0.07 * num(({ const Value t162183[] = {Value(3.0)}; call(h4_69522, undefined, t162183, uint32_t(1)); }))))); double n3_69526 = (less(({ const Value t162185[] = {Value(4.0)}; call(h4_69522, undefined, t162185, uint32_t(1)); }), Value(0.22), 0) ? 2.0 : 1.0);
(void)({ const Value t162186[] = {listed({listed({Value(X_69523), Value((num(o_69524) - 1.8))}), listed({Value((X_69523 + (8.0 * n3_69526))), Value((num(o_69524) - 1.8))}), listed({Value((X_69523 + (8.0 * n3_69526))), add(o_69524, Value(1.8))}), listed({Value(X_69523), add(o_69524, Value(1.8))})}), Value(f3_69525), made(SHAPE(1685), {Value(0.35)})}; call(area6_69511, undefined, t162186, uint32_t(3)); });
return undefined;
}
// pour 56670
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value t_69665 = c[0]; 
Value a2_69666 = ({ const Value t162414[] = {t_69665, Value(0.0), Value(0.7)}; call(G.ease3_1852, undefined, t162414, uint32_t(3)); });
return made(SHAPE(1696), {Value(0.06), ({ const Value t162415[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_69666}; call(G.mid2_1854, undefined, t162415, uint32_t(3)); }), ({ const Value t162416[] = {G.E_1856, listed({Value(0.16), Value(0.16)}), a2_69666}; call(G.mid2_1854, undefined, t162416, uint32_t(3)); }), Value(0.16)});
}
// pump 56797
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value t_69754 = c[0]; 
double u_69755 = (0.5 + (0.5 * num(({ const Value t162574[] = {Value((num(t_69754) * 9.0))}; call(G.sin3_1842, undefined, t162574, uint32_t(1)); }))));
return made(SHAPE(1739), {Value((0.28 + (0.14 * u_69755))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_69755)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// macaque 60402
Value w11041(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69981 = c[0]; Value x_69982 = c[1]; Value y_69983 = c[2]; Value m3_69984 = c[3]; Value o_69985 = c[4]; 
return f1121(c2_69981, x_69982, y_69983, m3_69984, o_69985, get(G.KINDS4_1934, NM(3125), SITE(101445)), 0.0);
}
// bodyOf2 61428
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value o_70385 = c[0]; Value mid6_70386 = c[1]; 
return ({ const Value t163774[] = {get(o_70385, NM(103), SITE(102019)), ({ const Value t163775[] = {Value((num(get(o_70385, NM(103), SITE(102020))) - num(mid6_70386))), ({ const Value t163776 = get(o_70385, NM(442), SITE(102021)); !t163776.none() ? t163776 : get(o_70385, NM(125), SITE(102022)); })}; call(G.lat_2020, undefined, t163775, uint32_t(2)); }), get(o_70385, NM(85), SITE(102023)), ({ const Value t163777[] = {o_70385}; call(G.width_2027, undefined, t163777, uint32_t(1)); }), ({ Value t163781 = ({ const Value t163778 = get(o_70385, NM(847), SITE(102024)); truthy(t163778) ? t163778 : Value(0.0); }); add(t163781, ({ const Value t163779[] = {Value((num(get(o_70385, NM(103), SITE(102025))) - num(mid6_70386))), ({ const Value t163780 = get(o_70385, NM(442), SITE(102026)); !t163780.none() ? t163780 : get(o_70385, NM(125), SITE(102027)); })}; call(G.slope_2025, undefined, t163779, uint32_t(2)); })); })}; call(G.box8_2028, undefined, t163774, uint32_t(5)); });
}
// merge 63378
Value w11313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71112 = c[0]; Value i_71113 = c[1]; Value dt_71114 = c[2]; 
if (truthy(({ const Value t166237 = get(g_71112, NM(530), SITE(103894)); truthy(t166237) ? t166237 : Value(!truthy(({ Value t166235; t166235 = ({ const Value t166236 = get(self, NM(695), SITE(103895)); if (t166236.none()) goto L166234; get(t166236, NM(117), SITE(103896)); }); L166234: t166235; }))); }))) {
return Value(true);
}
(void)({ const Value t166240 = ({ Value t166239 = ({ const Value t166238 = get(g_71112, NM(1572), SITE(103897)); truthy(t166238) ? t166238 : Value(0.0); }); add(t166239, (less(get(g_71112, NM(296), SITE(103898)), Value(0.5), 0) ? dt_71114 : Value(0.0))); }); set(g_71112, NM(1572), t166240, SITE(103899)); t166240; });
if (less(get(g_71112, NM(1572), SITE(103900)), Value(25.0), 1)) {
return Value(({ const bool t166241 = true; set(g_71112, NM(530), Value(t166241), SITE(103901)); t166241; }));
}
for (Walk t166242(get(get(self, NM(695), SITE(103902)), NM(117), SITE(103903))); t166242.next();) { Value o_71115 = t166242.now();
if (((less(get(o_71115, NM(370), SITE(103904)), Value(0.0), 1) && less(({ const Value t166243 = get(o_71115, NM(81), SITE(103905)); !t166243.none() ? t166243 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_71115, NM(780), SITE(103906))))) {
{
Value m3_71116 = add(({ Value t166244 = get(i_71113, NM(103), SITE(103907)); add(t166244, get(G.STOP_1480, NM(123), SITE(103908))); }), Value(90.0)); double his2_71117 = ({ double t166245 = (num(m3_71116) - num(get(o_71115, NM(103), SITE(103909)))); (t166245 / Jmax(4.0, num(get(o_71115, NM(296), SITE(103910))))); }); double mine7_71118 = ({ double t166246 = (num(m3_71116) - num(get(g_71112, NM(103), SITE(103911)))); (t166246 / Jmax(9.0, num(add(get(g_71112, NM(296), SITE(103912)), Value(5.0))))); });
if (((less(get(o_71115, NM(103), SITE(103913)), m3_71116, 0) && (his2_71117 < (mine7_71118 + 1.5))) && ({ Value t166247 = get(o_71115, NM(103), SITE(103914)); less(t166247, Value((num(get(g_71112, NM(103), SITE(103915))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t166249 = get(g_71112, NM(103), SITE(103917)); less(t166249, add(get(i_71113, NM(103), SITE(103918)), Value(140.0)), 1); }) ? ({ const bool t166248 = true; set(g_71112, NM(530), Value(t166248), SITE(103916)); t166248; }) : true));
}
// oddPet 63930
Value w11350(const Call& c) { (void)c;     Value kind3_71231 = c[0]; Value t166718 = c[1]; if (t166718.undef()) t166718 = Value(object()); Value o_71232 = t166718; 
return Value(function(w11351, "", 1, {o_71232, kind3_71231}, 0));
}
// function 68227
static Sleeper g11414(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71414 = c[0]; 
Value a2_71415 = ({ const Value t167653 = S44_71414; ({ const Value t167654[] = {({ const Value t167655 = S44_71414; ({ const Value t167656[] = {TX(1342), TX(1119), TX(1118)}; invoke(t167655, NM(1132), SITE(104957), t167656, uint32_t(3)); }); }), ({ const Value t167657 = S44_71414; ({ const Value t167658[] = {TX(13), TX(9)}; invoke(t167657, NM(1132), SITE(104958), t167658, uint32_t(2)); }); })}; invoke(t167653, NM(1133), SITE(104959), t167654, uint32_t(2)); }); }); Value c2_71416 = ({ const Value t167659 = S44_71414; ({ const Value t167660[] = {TX(1673), ({ Value t167661 = get(a2_71415, NM(7), SITE(104960)); add(t167661, Value((num(get(a2_71415, NM(370), SITE(104961))) * 0.7))); }), Value((num(get(S44_71414, NM(493), SITE(104962))) - 0.05)), made(SHAPE(280), {({ const Value t167662 = S44_71414; ({ const Value t167663[] = {TX(11924), TX(1311), TX(11787)}; invoke(t167662, NM(1132), SITE(104963), t167663, uint32_t(3)); }); })})}; invoke(t167659, NM(411), SITE(104964), t167660, uint32_t(4)); }); });
(void)({ const Value t167664 = S44_71414; ({ const Value t167665[] = {({ const Value t167666 = Value(function(w11415, "", 0, {a2_71415, c2_71416}, 0)); call(t167666, undefined, nullptr, uint32_t(0)); })}; invoke(t167664, NM(453), SITE(104965), t167665, uint32_t(1)); }); });
(void)({ const Value t167667 = TX(1375); set(a2_71415, NM(361), t167667, SITE(104966)); t167667; });
(void)({ const double t167668 = 1.0; set(a2_71415, NM(400), Value(t167668), SITE(104967)); t167668; });
(void)(co_await Each{({ const Value t167669 = a2_71415; ({ const Value t167670[] = {get(S44_71414, NM(7), SITE(104968)), get(S44_71414, NM(493), SITE(104969)), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t167669, NM(1131), SITE(104970), t167670, uint32_t(3)); }); })});
if (truthy(({ const Value t167671 = S44_71414; ({ const Value t167672[] = {Value(0.6)}; invoke(t167671, NM(124), SITE(104971), t167672, uint32_t(1)); }); }))) {
{
(void)({ const Value t167673 = S44_71414; ({ const Value t167674[] = {TX(1674), Value((-22.0)), c2_71416}; invoke(t167673, NM(1117), SITE(104972), t167674, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167675 = a2_71415; ({ const Value t167676[] = {TX(117), Value(3.0)}; invoke(t167675, NM(1135), SITE(104973), t167676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167677 = a2_71415; ({ const Value t167678[] = {TX(1675), ({ const Value t167679 = S44_71414; ({ const Value t167680[] = {Value(8.0), Value(16.0)}; invoke(t167679, NM(126), SITE(104974), t167680, uint32_t(2)); }); }), made(SHAPE(182), {TX(11925)})}; invoke(t167677, NM(1135), SITE(104975), t167678, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167681 = a2_71415; ({ const Value t167682[] = {TX(117), Value(2.0)}; invoke(t167681, NM(1135), SITE(104976), t167682, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167683 = a2_71415; ({ const Value t167684[] = {TX(117), Value(3.0)}; invoke(t167683, NM(1135), SITE(104977), t167684, uint32_t(2)); }); })});
}
(void)({ const Value t167685 = TX(1375); set(a2_71415, NM(361), t167685, SITE(104978)); t167685; });
(void)(co_await Each{({ const Value t167686 = a2_71415; ({ const Value t167687[] = {Value((equal(get(a2_71415, NM(123), SITE(104979)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t167686, NM(143), SITE(104980), t167687, uint32_t(2)); }); })});
co_return undefined;
}
Value w11414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68790
Value w11469(const Call& c) { (void)c;     Value q2_71568 = c[0]; 
return Value(({ const bool t168842 = true; set(q2_71568, NM(1139), Value(t168842), SITE(105785)); t168842; }));
}
// creeper 72795
Value w11824(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_2432;
}
// laptop 72813
Value w11842(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_2473;
}
// grown3 73096
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value l_73152 = c[0]; Value p_73153 = c[1]; Value x_73154 = c[2]; Value foot8_73155 = c[3]; 
if (({ Value t172755 = ({ Value t172753; t172753 = ({ const Value t172754 = p_73153; if (t172754.none()) goto L172752; get(t172754, NM(1050), SITE(108875)); }); L172752: t172753; }); equal(t172755, ({ 0.0; undefined; })); })) {
return l_73152;
}
Value up6_73156 = ({ const Value t172756[] = {Value(0.17), Value(1.0), get(p_73153, NM(1050), SITE(108876))}; call(G.mix3_265, undefined, t172756, uint32_t(3)); }); Value out10_73157 = ({ const Value t172757[] = {Value(0.4), Value(1.0), Value(Jpow(num(get(p_73153, NM(1050), SITE(108877))), 0.8))}; call(G.mix3_265, undefined, t172757, uint32_t(3)); }); double R6_73158 = std::sqrt((num(up6_73156) * num(out10_73157)));
return ({ const Value t172758 = l_73152; ({ const Value t172759[] = {Value(function(w11882, "", 1, {x_73154, out10_73157, foot8_73155, up6_73156, Value(R6_73158)}, 2))}; invoke(t172758, NM(16), SITE(108878), t172759, uint32_t(1)); }); });
}
// function 73498
Value w11925(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73645 = c.fn->held_()[0]; const double ca_73643 = num(c.fn->held_()[1]); const double sa_73644 = num(c.fn->held_()[2]); const Value s1_73646 = c.fn->held_()[3]; const Value ph_73640 = c.fn->held_()[4];  Value U2_73647 = c[0]; Value Z7_73648 = c[1]; Value lod_73649 = c[2]; 
double b_73650 = (0.5 * num(({ const Value t173458[] = {add(Value((num(U2_73647) * 0.05)), s0_73645), Value((num(Z7_73648) * 0.05))}; call(G.fb_2276, undefined, t173458, uint32_t(2)); }))); double x_73651 = ({ double t173459 = (num(U2_73647) * ca_73643); (t173459 + (num(Z7_73648) * sa_73644)); }); double y_73652 = (({ double t173460 = ((-num(U2_73647)) * sa_73644); (t173460 + (num(Z7_73648) * ca_73643)); }) + b_73650); Value m3_73653 = ({ const Value t173461[] = {add(Value((x_73651 * 0.05)), s0_73645), ({ Value t173462 = add(Value((y_73652 * 0.15)), s1_73646); add(t173462, Value((num(ph_73640) * 0.003))); })}; call(G.fb_2276, undefined, t173461, uint32_t(2)); }); Value n3_73654 = ({ const Value t173463[] = {add(Value((x_73651 * 0.07)), s1_73646), Value((y_73652 * 0.62))}; call(G.fb_2276, undefined, t173463, uint32_t(2)); }); Value f3_73655 = ({ const Value t173464[] = {Value((x_73651 * 0.16)), add(Value((y_73652 * 1.9)), s0_73645)}; call(G.fb_2276, undefined, t173464, uint32_t(2)); });
(void)(G.A_2278 = ({ const Value t173465[] = {Value(({ double t173467 = (0.46 + (0.75 * num(m3_73653))); (t173467 + (({ double t173466 = (0.42 * num(n3_73654)); (t173466 + (0.26 * num(f3_73655))); }) * num(lod_73649))); }))}; call(G.clamp4_264, undefined, t173465, uint32_t(1)); }));
(void)(G.H3_2279 = Value(0.0));
(void)(G.O_2280 = Value((0.25 * (1.0 - num(G.A_2278)))));
return undefined;
}
// tins 78406
Value w12261(const Call& c) { (void)c;     Value p_75849 = c[0]; Value l_75850 = c[1]; 
return ({ const Value t179141 = l_75850; ({ const Value t179142[] = {Value(function(w12262, "", 1, {p_75849}, 2))}; invoke(t179141, NM(21), SITE(113608), t179142, uint32_t(1)); }); });
}
// ridge2 78856
Value w12329(const Call& c) { (void)c;     Value p_76036 = c[0]; Value a2_76037 = c[1]; Value b_76038 = c[2]; Value t179580 = c[3]; if (t179580.undef()) t179580 = Value(0.0); Value t_76039 = t179580; 
{ Value x_76040 = a2_76037; double n3_76041 = 0.0;
for (; less(x_76040, b_76038, 0); (void)(x_76040 = add(x_76040, Value(0.3))), (n3_76041 = (n3_76041 + 1.0))) {
{
(void)({ const Value t179582 = p_76036; ({ const Value t179583[] = {glue({TX(89), Value((num(x_76040) - 0.2)), TX(4229), x_76040, TX(67), Value((0.1 + (0.03 * std::sin((n3_76041 * 5.0))))), TX(67), add(x_76040, Value(0.2)), TX(12301)}), (truthy(double(i32(n3_76041) & i32(1.0))) ? TX(12280) : TX(12302)), Value(0.0)}; invoke(t179582, NM(550), SITE(113862), t179583, uint32_t(3)); }); });
if (truthy(Jmod(n3_76041, 3.0))) {
for (Walk t179584(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t179584.next();) { Value d_76042 = t179584.now();
(void)({ const Value t179585 = p_76036; ({ const Value t179586[] = {add(x_76040, d_76042), Value((0.06 + (0.02 * std::sin(({ double t179587 = n3_76041; (t179587 + (num(d_76042) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t179589 = listed({TX(12238), TX(4660), TX(12283)}); element(t179589, Jmod(({ double t179588 = n3_76041; (t179588 + (less(d_76042, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(12303), Value(0.006)}; invoke(t179585, NM(549), SITE(113863), t179586, uint32_t(7)); }); });
}
} else {
(void)({ const Value t179590 = p_76036; ({ const Value t179591[] = {x_76040, Value(0.02), Value(function(w12330, "", 1, {}, 2))}; invoke(t179590, NM(664), SITE(113864), t179591, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// limitMag 80950
Value w12451(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76656 = c[0]; 
return Value(({ Value t180684 = ({ const Value t180682[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t180683[] = {get(L5_76656, NM(630), SITE(114499)), Value((-3.5)), Value((-17.0))}; call(G.ease_267, undefined, t180683, uint32_t(3)); })), 0.72))}; call(G.mix3_265, undefined, t180682, uint32_t(3)); }); (num(t180684) - (1.6 * num(get(L5_76656, NM(606), SITE(114500))))); }));
}
// M7 81519
Value f12480(double k_76814, double sg_76807, Value e_76812) { 
return add(add(Value((1730.0 + sg_76807)), e_76812), Value(k_76814));
}
// between 81698
Value w12497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_76939 = c[0]; Value f3_76940 = c[1]; Value u_76941 = c[2]; 
double i_76942 = std::floor(num(u_76941)); Value r4_76943 = element(get(self, NM(855), SITE(115000)), n3_76939); Value a2_76944 = ({ Value t181398 = get(r4_76943, NM(140), SITE(115001)); element(t181398, ({ const Value t181396 = self; ({ const Value t181397[] = {n3_76939, f3_76940, Value(i_76942)}; invoke(t181396, NM(1498), SITE(115002), t181397, uint32_t(3)); }); })); }); Value b_76945 = ({ Value t181401 = get(r4_76943, NM(140), SITE(115003)); element(t181401, ({ const Value t181399 = self; ({ const Value t181400[] = {n3_76939, f3_76940, Value((i_76942 + 1.0))}; invoke(t181399, NM(1498), SITE(115004), t181400, uint32_t(3)); }); })); });
return add(a2_76944, Value(({ double t181402 = (num(b_76945) - num(a2_76944)); (t181402 * (num(u_76941) - i_76942)); })));
}
// firBig 81827
Value w12509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77030 = c[0]; 
Value l_77031 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R6_77032 = Value(array()); double n3_77033 = (8.0 + double(i32((num(({ const Value t181556[] = {s2_77030, Value(1.0)}; call(G.hash_268, undefined, t181556, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_77034 = (0.17 + (0.06 * num(({ const Value t181557[] = {s2_77030, Value(2.0)}; call(G.hash_268, undefined, t181557, uint32_t(2)); }))));
(void)({ const Value t181558 = Value(array()); set(l_77031, NM(561), t181558, SITE(115127)); t181558; });
{ double i_77040 = 0.0;
for (; (i_77040 < n3_77033); (i_77040 = (i_77040 + 1.0))) {
{
const Value t181560 = listOf(f12510(i_77040, 3.0, n3_77033, w_77034, s2_77030)); Value q2_77041 = element(t181560, 0.0); Value y_77042 = element(t181560, 1.0); double g_77043 = (0.93 / n3_77033);
(void)({ const Value t181561 = l_77031; ({ const Value t181562[] = {listed({Value(((-num(q2_77041)) * 0.9)), add(y_77042, Value(0.012))}), listed({Value((-num(q2_77041))), Value((num(y_77042) - 0.006))}), listed({Value(((-num(q2_77041)) * 0.62)), add(y_77042, Value((g_77043 * 0.34)))}), listed({Value(((-num(q2_77041)) * 0.44)), add(y_77042, Value((g_77043 * 0.62)))})}; invoke(t181561, NM(2), SITE(115128), t181562, uint32_t(4)); }); });
if (truthy(i_77040)) {
(void)({ const Value t181563 = get(l_77031, NM(561), SITE(115129)); ({ const Value t181564[] = {listed({listed({Value(((-num(q2_77041)) * 0.98)), add(y_77042, Value(0.002))}), listed({Value(((-num(q2_77041)) * 0.6)), add(y_77042, Value((g_77043 * 0.36)))}), listed({Value(((-num(q2_77041)) * 0.12)), add(y_77042, Value((g_77043 * 0.5)))}), listed({Value(((-num(q2_77041)) * 0.3)), add(y_77042, Value((g_77043 * 0.16)))})})}; invoke(t181563, NM(2), SITE(115130), t181564, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181565 = l_77031; ({ const Value t181566[] = {listed({Value(0.0), Value(1.0)})}; invoke(t181565, NM(2), SITE(115131), t181566, uint32_t(1)); }); });
{ double i_77044 = (n3_77033 - 1.0);
for (; (i_77044 >= 0.0); (i_77044 = (i_77044 - 1.0))) {
{
const Value t181568 = listOf(f12510(i_77044, 4.0, n3_77033, w_77034, s2_77030)); Value q2_77045 = element(t181568, 0.0); Value y_77046 = element(t181568, 1.0); double g_77047 = (0.93 / n3_77033);
(void)({ const Value t181569 = l_77031; ({ const Value t181570[] = {listed({Value((num(q2_77045) * 0.44)), add(y_77046, Value((g_77047 * 0.62)))}), listed({Value((num(q2_77045) * 0.62)), add(y_77046, Value((g_77047 * 0.34)))}), listed({q2_77045, Value((num(y_77046) - 0.006))}), listed({Value((num(q2_77045) * 0.9)), add(y_77046, Value(0.012))})}; invoke(t181569, NM(2), SITE(115132), t181570, uint32_t(4)); }); });
if (truthy(i_77044)) {
(void)({ const Value t181571 = get(l_77031, NM(561), SITE(115133)); ({ const Value t181572[] = {listed({listed({Value((num(q2_77045) * 0.98)), add(y_77046, Value(0.002))}), listed({Value((num(q2_77045) * 0.6)), add(y_77046, Value((g_77047 * 0.36)))}), listed({Value((num(q2_77045) * 0.06)), add(y_77046, Value((g_77047 * 0.5)))}), listed({Value((num(q2_77045) * 0.34)), add(y_77046, Value((g_77047 * 0.16)))})})}; invoke(t181571, NM(2), SITE(115134), t181572, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t181573 = l_77031; ({ const Value t181574[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t181573, NM(2), SITE(115135), t181574, uint32_t(2)); }); });
(void)({ const Value t181575 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_77031, NM(52), t181575, SITE(115136)); t181575; });
(void)({ R6_77032; undefined; });
return l_77031;
}
// sailboats 87844
Value w12614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77790 = c[0]; Value i_77791 = c[1]; Value T6_77792 = c[2]; 
(void)({ const Value t183477 = get(K2_77790, NM(186), SITE(116234)); invoke(t183477, NM(35), SITE(116235), nullptr, uint32_t(0)); });
(void)({ const Value t183478 = G.sights3_1378; ({ const Value t183479[] = {K2_77790, i_77791, T6_77792}; invoke(t183478, NM(3281), SITE(116236), t183479, uint32_t(3)); }); });
(void)({ const Value t183480 = get(K2_77790, NM(186), SITE(116237)); invoke(t183480, NM(40), SITE(116238), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 87869
Value f12618(Value q2_77805, Value a2_77806, Value css12_77800, Value mixc18_77801, Value K2_77798, Value z_77799, Value L5_77802, double dark5_77803) { if (missing(a2_77806)) a2_77806 = Value(1.0); 
return ({ const Value t183494[] = {({ const Value t183495[] = {({ const Value t183496 = K2_77798; ({ const Value t183497[] = {z_77799, ({ const Value t183498 = L5_77802; ({ const Value t183499[] = {q2_77805}; invoke(t183498, NM(193), SITE(116251), t183499, uint32_t(1)); }); })}; invoke(t183496, NM(372), SITE(116252), t183497, uint32_t(2)); }); }), get(L5_77802, NM(104), SITE(116253)), Value(dark5_77803)}; call(mixc18_77801, undefined, t183495, uint32_t(3)); }), a2_77806}; call(css12_77800, undefined, t183494, uint32_t(2)); });
}
Value w12618(const Call& c) { (void)c; const Value css12_77800 = c.fn->held_()[0]; const Value mixc18_77801 = c.fn->held_()[1]; const Value K2_77798 = c.fn->held_()[2]; const Value z_77799 = c.fn->held_()[3]; const Value L5_77802 = c.fn->held_()[4]; const double dark5_77803 = num(c.fn->held_()[5]); return Value(f12618(c[0], c[1], css12_77800, mixc18_77801, K2_77798, z_77799, L5_77802, dark5_77803)); }
// hex6 87999
Value w12646(const Call& c) { (void)c;     Value s2_77921 = c[0]; 
return ({ const Value t183761 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t183762[] = {Value(function(w12647, "", 1, {s2_77921}, 2))}; invoke(t183761, NM(16), SITE(116431), t183762, uint32_t(1)); }); });
}
// has 88408
Value w12702(const Call& c) { (void)c;     Value R6_78188 = c[0]; 
return get(R6_78188, NM(1986), SITE(116798));
}
// watertrough 89102
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78448 = c[0]; Value q2_78449 = c[1]; Value T6_78450 = c[2]; 
Value P15_78451 = f477(K2_78448, T6_78450, undefined); double t_78452 = (num(get(K2_78448, NM(502), SITE(117099))) * 1.6);
Value l_78453 = Value(array());
{ double e_78454 = 0.0;
for (; (e_78454 < 8.0); (e_78454 = (e_78454 + 1.0))) {
(void)({ const Value t184843 = l_78453; ({ const Value t184844[] = {listed({listed({Value(((-10.0) + (e_78454 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_78454 * 2.8))), Value((1.5 - (e_78454 * 0.09)))})})}; invoke(t184843, NM(2), SITE(117100), t184844, uint32_t(1)); }); });
} }
(void)({ const Value t184845 = P15_78451; ({ const Value t184846[] = {l_78453, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t184845, NM(210), SITE(117101), t184846, uint32_t(3)); }); });
(void)({ const Value t184847 = P15_78451; ({ const Value t184848[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t184847, NM(562), SITE(117102), t184848, uint32_t(2)); }); });
if (less(get(get(K2_78448, NM(501), SITE(117103)), NM(490), SITE(117104)), Value(1.0), 1)) {
{
(void)({ const Value t184849 = P15_78451; ({ const Value t184850[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t184851 = K2_78448; ({ const Value t184852[] = {({ const Value t184853 = K2_78448; ({ const Value t184854[] = {get(get(K2_78448, NM(207), SITE(117105)), NM(579), SITE(117106)), G.WHITE3_1156, Value(0.5)}; invoke(t184853, NM(556), SITE(117107), t184854, uint32_t(3)); }); }), Value(0.85)}; invoke(t184851, NM(555), SITE(117108), t184852, uint32_t(2)); }); }), Value(1.3)}; invoke(t184849, NM(210), SITE(117109), t184850, uint32_t(3)); }); });
(void)({ const Value t184855 = P15_78451; ({ const Value t184856[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t184857 = K2_78448; ({ const Value t184858[] = {({ const Value t184859 = K2_78448; ({ const Value t184860[] = {get(get(K2_78448, NM(207), SITE(117110)), NM(579), SITE(117111)), G.WHITE3_1156, Value(0.5)}; invoke(t184859, NM(556), SITE(117112), t184860, uint32_t(3)); }); }), Value(0.85)}; invoke(t184857, NM(555), SITE(117113), t184858, uint32_t(2)); }); }), Value(1.4)}; invoke(t184855, NM(210), SITE(117114), t184856, uint32_t(3)); }); });
}
}
(void)({ const Value t184861 = P15_78451; ({ const Value t184862[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t184861, NM(349), SITE(117115), t184862, uint32_t(4)); }); });
(void)({ const Value t184863 = P15_78451; ({ const Value t184864[] = {({ const Value t184865 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t184866[] = {Value(function(w12774, "", 1, {Value(t_78452)}, 2))}; invoke(t184865, NM(16), SITE(117116), t184866, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t184863, NM(210), SITE(117117), t184864, uint32_t(3)); }); });
if (truthy(({ const Value t184867[] = {K2_78448}; call(G.out4_2801, undefined, t184867, uint32_t(1)); }))) {
(void)({ const Value t184868 = K2_78448; ({ const Value t184869[] = {({ Obj* t184870 = object(2); copyInto(t184870, q2_78449); t184870->put(NM(103), Value((num(get(q2_78449, NM(103), SITE(117118))) - 4.0))); Value{t184870}; }), Value(14.0), Value(1.1), ({ Obj* t184871 = object(2); copyInto(t184871, ({ const Value t184872 = K2_78448; ({ const Value t184873[] = {get(q2_78449, NM(495), SITE(117119))}; invoke(t184872, NM(631), SITE(117120), t184873, uint32_t(1)); }); })); t184871->put(NM(84), TX(511)); Value{t184871}; })}; invoke(t184868, NM(1603), SITE(117121), t184869, uint32_t(4)); }); });
}
return undefined;
}
// crystals 89244
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78532 = c[0]; Value q2_78533 = c[1]; Value T6_78534 = c[2]; 
Value P15_78535 = f477(K2_78532, T6_78534, undefined);
(void)({ const Value t185031[] = {P15_78535, Value((-1.4)), Value(2.8)}; call(G.table4_2806, undefined, t185031, uint32_t(3)); });
{ double e_78536 = 0.0;
for (; (e_78536 < 7.0); (e_78536 = (e_78536 + 1.0))) {
{
double a2_78537 = ((-1.2) + (e_78536 * 0.38)); double h4_78538 = (0.16 + (0.22 * num(({ const Value t185033[] = {get(q2_78533, NM(495), SITE(117215)), Value(e_78536)}; call(G.hash_268, undefined, t185033, uint32_t(2)); }))));
(void)({ const Value t185034 = P15_78535; ({ const Value t185035[] = {listed({listed({Value((a2_78537 - 0.09)), Value(0.8)}), listed({Value((a2_78537 - 0.06)), Value((0.8 + (h4_78538 * 0.7)))}), listed({Value(a2_78537), Value((0.8 + h4_78538))}), listed({Value((a2_78537 + 0.08)), Value((0.8 + (h4_78538 * 0.66)))}), listed({Value((a2_78537 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_78536, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t185034, NM(562), SITE(117216), t185035, uint32_t(2)); }); });
}
} }
(void)({ const Value t185036[] = {P15_78535, TX(12482), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2810, undefined, t185036, uint32_t(7)); });
if (truthy(({ const Value t185037[] = {K2_78532}; call(G.out4_2801, undefined, t185037, uint32_t(1)); }))) {
{
(void)({ const Value t185038[] = {K2_78532, q2_78533, Value((-2.3)), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(11712)})}; call(G.one6_2804, undefined, t185038, uint32_t(4)); });
(void)({ const Value t185039[] = {K2_78532, q2_78533, Value(2.4), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one6_2804, undefined, t185039, uint32_t(5)); });
}
}
return undefined;
}
// snowcat 89368
Value w12802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78607 = c[0]; Value q2_78608 = c[1]; Value T6_78609 = c[2]; 
if (!truthy(({ const Value t185205[] = {K2_78607}; call(G.snowy3_2803, undefined, t185205, uint32_t(1)); }))) {
return undefined;
}
Value g_78610 = (less(get(get(K2_78607, NM(207), SITE(117335)), NM(630), SITE(117336)), Value((-1.0)), 0) ? ({ const Value t185206[] = {K2_78607, Value(50.0), Value(2.4), Value((num(({ const Value t185207 = T6_78609; ({ const Value t185208[] = {Value(1.0)}; invoke(t185207, NM(61), SITE(117334), t185208, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t185206, uint32_t(4)); }) : made(SHAPE(1919), {Value(0.0), Value(1.0)})); const Value t185212 = listOf(({ const Value t185209 = T6_78609; ({ const Value t185210[] = {({ Value t185211 = get(q2_78608, NM(103), SITE(117337)); add(t185211, get(g_78610, NM(7), SITE(117338))); })}; invoke(t185209, NM(81), SITE(117339), t185210, uint32_t(1)); }); })); Value x_78611 = element(t185212, 0.0); Value y_78612 = element(t185212, 1.0); Value P15_78613 = ({ Value t185214 = ({ Obj* t185213 = object(3); copyInto(t185213, T6_78609); t185213->put(NM(7), x_78611); t185213->put(NM(8), y_78612); Value{t185213}; }); f477(K2_78607, t185214, made(SHAPE(273), {get(g_78610, NM(370), SITE(117340))})); });
(void)({ const Value t185215 = P15_78613; ({ const Value t185216[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t185215, NM(562), SITE(117341), t185216, uint32_t(2)); }); });
(void)({ const Value t185217 = P15_78613; ({ const Value t185218[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t185217, NM(476), SITE(117342), t185218, uint32_t(5)); }); });
(void)({ const Value t185219 = P15_78613; ({ const Value t185220[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t185221 = K2_78607; ({ const Value t185222[] = {({ const Value t185223 = K2_78607; ({ const Value t185224[] = {({ const Value t185225 = get(K2_78607, NM(207), SITE(117343)); ({ const Value t185226[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t185225, NM(193), SITE(117344), t185226, uint32_t(1)); }); }), G.WARM4_1157, Value((0.4 * num(get(get(K2_78607, NM(207), SITE(117345)), NM(65), SITE(117346)))))}; invoke(t185223, NM(556), SITE(117347), t185224, uint32_t(3)); }); })}; invoke(t185221, NM(555), SITE(117348), t185222, uint32_t(1)); }); })}; invoke(t185219, NM(562), SITE(117349), t185220, uint32_t(2)); }); });
(void)({ const Value t185227 = P15_78613; ({ const Value t185228[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_78613, NM(302), SITE(117350))))))}; invoke(t185227, NM(210), SITE(117351), t185228, uint32_t(3)); }); });
(void)({ const Value t185229 = P15_78613; ({ const Value t185230[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t185229, NM(562), SITE(117352), t185230, uint32_t(2)); }); });
(void)({ const Value t185231 = P15_78613; ({ const Value t185232[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t185231, NM(476), SITE(117353), t185232, uint32_t(5)); }); });
(void)({ const Value t185233 = P15_78613; ({ const Value t185234[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t185233, NM(133), SITE(117354), t185234, uint32_t(6)); }); });
(void)({ const Value t185235 = P15_78613; ({ const Value t185236[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t185235, NM(572), SITE(117355), t185236, uint32_t(6)); }); });
return undefined;
}
// function 89785
Value w12834(const Call& c) { (void)c;   const Value dx_78708 = c.fn->held_()[0];  Value __78709 = c[0]; Value k_78710 = c[1]; Value a2_78711 = c[2]; 
Value n3_78712 = ({ const Value t185463 = ({ const Value t185462 = ({ const Value t185460 = a2_78711; ({ const Value t185461[] = {regex(TX(7214), "g")}; invoke(t185460, NM(309), SITE(117481), t185461, uint32_t(1)); }); }); truthy(t185462) ? t185462 : Value(array()); }); ({ const Value t185464[] = {global(NM(305), SITE(117482))}; invoke(t185463, NM(16), SITE(117483), t185464, uint32_t(1)); }); });
(void)({ const Value t185465 = n3_78712; ({ const Value t185466[] = {Value(function(w12835, "", 2, {k_78710, dx_78708, n3_78712}, 2))}; invoke(t185465, NM(21), SITE(117484), t185466, uint32_t(1)); }); });
return add(k_78710, ({ const Value t185467 = n3_78712; ({ const Value t185468[] = {TX(67)}; invoke(t185467, NM(17), SITE(117485), t185468, uint32_t(1)); }); }));
}
// function 90059
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78931 = c[0]; 
return ({ const Value t185787[] = {({ const Value t185788[] = {s2_78931}; call(G.creosote_2857, undefined, t185788, uint32_t(1)); }), ({ const Value t185789[] = {s2_78931}; call(G.wands_2855, undefined, t185789, uint32_t(1)); })}; call(G.plain3_2853, undefined, t185787, uint32_t(2)); });
}
// function 91439
Value w12993(const Call& c) { (void)c;   const Value k_79611 = c.fn->held_()[0];  Value q2_79616 = c[0]; 
return Value(equal(q2_79616, k_79611));
}
// function 92036
Value w13047(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_79821 = c.fn->held_()[0]; const Value water5_79822 = c.fn->held_()[1];  Value K2_79823 = c[0]; Value n3_79824 = c[1]; Value z_79825 = c[2]; Value i0_79826 = c[3]; Value N8_79827 = c[4]; Value x02_79828 = c[5]; Value dx_79829 = c[6]; Value SP_79830 = c[7]; Value Y_79831 = c[8]; 
(void)({ const Value t188354[] = {K2_79823, n3_79824, z_79825, i0_79826, N8_79827, x02_79828, dx_79829, SP_79830, Y_79831}; call(first4_79821, undefined, t188354, uint32_t(9)); });
if (truthy(({ const bool t188356 = equal(z_79825, Value(260.0)); !t188356 ? Value(t188356) : ({ const Value t188355[] = {K2_79823, TX(6765)}; call(G.has5_2904, undefined, t188355, uint32_t(2)); }); }))) {
(void)f2845(K2_79823);
}
(void)({ const Value t188357[] = {K2_79823, n3_79824, z_79825, i0_79826, N8_79827, x02_79828, dx_79829, SP_79830, Y_79831}; call(water5_79822, undefined, t188357, uint32_t(9)); });
Value sd_79832 = get(get(K2_79823, NM(500), SITE(119223)), NM(492), SITE(119224));
if (truthy(({ const Value t188358[] = {K2_79823, TX(2097)}; call(G.has5_2904, undefined, t188358, uint32_t(2)); }))) {
{
if ((less(z_79825, Value(1800.0), 2) && less(z_79825, Value(68.0), 3))) {
(void)f2854(K2_79823, i0_79826, N8_79827, x02_79828, dx_79829, SP_79830, Y_79831, z_79825);
}
if (equal(z_79825, Value(53.0))) {
(void)f2851(K2_79823);
}
}
}
if (truthy(({ const Value t188361 = ({ const Value t188360 = ({ const Value t188359[] = {K2_79823, TX(12355)}; call(G.has5_2904, undefined, t188359, uint32_t(2)); }); !truthy(t188360) ? t188360 : Value(less(z_79825, Value(480.0), 3)); }); !truthy(t188361) ? t188361 : Value(less(z_79825, Value(3600.0), 2)); }))) {
(void)f509(K2_79823, n3_79824, z_79825, i0_79826, N8_79827, x02_79828, dx_79829, SP_79830, Y_79831, made(SHAPE(1938), {Value(function(w13048, "share", 2, {sd_79832, K2_79823}, 2)), element(made(SHAPE(1939), {Value(13.0), Value(32.0), Value(74.0), Value(136.0)}), z_79825), ({ Value t188362 = listed({listed({Value(198.0), Value(108.0), Value(74.0)}), listed({Value(190.0), Value(100.0), Value(70.0)}), listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(110.0), Value(84.0)})}); element(t188362, Jmod(num(n3_79824), 4.0)); }), Value((less(z_79825, Value(1000.0), 1) ? 6.0 : 5.0)), listed({null, listed({Value(226.0), Value(176.0), Value(140.0)}), null, listed({Value(168.0), Value(84.0), Value(60.0)}), listed({Value(214.0), Value(146.0), Value(108.0)})}), element(made(SHAPE(1939), {Value(5.0), Value(9.0), Value(22.0), Value(46.0)}), z_79825), Value(30.0)}));
}
if (truthy(({ const Value t188365 = ({ const Value t188364 = ({ const Value t188363[] = {K2_79823, TX(12607)}; call(G.has5_2904, undefined, t188363, uint32_t(2)); }); !truthy(t188364) ? t188364 : Value(less(z_79825, Value(1800.0), 2)); }); !truthy(t188365) ? t188365 : Value(less(z_79825, Value(95.0), 3)); }))) {
{
Value th2_79835 = element(made(SHAPE(607), {Value(9.0), Value(6.0), Value(3.6), Value(2.2), Value(1.2), Value(0.7)}), z_79825); Value top3_79836 = element(made(SHAPE(607), {Value(150.0), Value(90.0), Value(56.0), Value(32.0), Value(15.0), Value(7.0)}), z_79825); double e0_79837 = std::floor((((num(get(K2_79823, NM(857), SITE(119225))) - 8.0) / num(th2_79835)) / 2.0)); Value l_79838 = Value(array());
{ double e_79839 = e0_79837;
for (; ({ double t188367 = ((e_79839 * num(th2_79835)) * 2.0); less(Value(t188367), add(get(K2_79823, NM(857), SITE(119226)), top3_79836), 0); }); (e_79839 = (e_79839 + 1.0))) {
(void)({ const Value t188368 = l_79838; ({ const Value t188369[] = {listed({Value(({ double t188371 = ((e_79839 * num(th2_79835)) * 2.0); (t188371 + (num(({ const Value t188370[] = {sd_79832, Value(e_79839), n3_79824}; call(G.hash_268, undefined, t188370, uint32_t(3)); })) * num(th2_79835))); })), Value(({ double t188373 = ((e_79839 * num(th2_79835)) * 2.0); (t188373 + (num(th2_79835) * (1.0 + (0.9 * num(({ const Value t188372[] = {sd_79832, Value(e_79839), add(n3_79824, Value(9.0))}; call(G.hash_268, undefined, t188372, uint32_t(3)); })))))); })), ({ Value t188374 = G.CLAY2_2921; element(t188374, Jmod((Jmod(num(add(Value((e_79839 * 3.0)), n3_79824)), 8.0) + 8.0), 8.0)); }), Value((double(i32(e_79839) & i32(63.0)) + 5.0))})}; invoke(t188368, NM(2), SITE(119227), t188369, uint32_t(1)); }); });
} }
(void)f2842(K2_79823, z_79825, i0_79826, N8_79827, x02_79828, dx_79829, SP_79830, Y_79831, Value(function(w13049, "", 1, {}, 2)), l_79838, 0.8, MISSING);
}
}
if (truthy(({ const Value t188377 = ({ const Value t188376 = ({ const Value t188375[] = {K2_79823, TX(6765)}; call(G.has5_2904, undefined, t188375, uint32_t(2)); }); !truthy(t188376) ? t188376 : Value(less(z_79825, Value(900.0), 3)); }); !truthy(t188377) ? t188377 : Value(less(z_79825, Value(3600.0), 2)); }))) {
(void)f509(K2_79823, n3_79824, z_79825, i0_79826, N8_79827, x02_79828, dx_79829, SP_79830, Y_79831, made(SHAPE(1938), {Value(function(w13050, "share", 1, {K2_79823, sd_79832, n3_79824, z_79825}, 2)), element(made(SHAPE(1940), {Value(16.0), Value(40.0), Value(80.0)}), z_79825), ({ Value t188378 = listed({listed({Value(150.0), Value(98.0), Value(78.0)}), listed({Value(128.0), Value(88.0), Value(76.0)}), listed({Value(166.0), Value(110.0), Value(84.0)})}); element(t188378, Jmod(num(n3_79824), 3.0)); }), Value(4.0), listed({null, listed({Value(186.0), Value(136.0), Value(108.0)}), null, listed({Value(112.0), Value(78.0), Value(70.0)})}), element(made(SHAPE(1940), {Value(10.0), Value(24.0), Value(48.0)}), z_79825), Value(34.0)}));
}
if (truthy(({ const Value t188380 = ({ const Value t188379[] = {K2_79823, TX(2099)}; call(G.has5_2904, undefined, t188379, uint32_t(2)); }); !truthy(t188380) ? t188380 : Value(((equal(z_79825, Value(480.0)) || equal(z_79825, Value(900.0))) || equal(z_79825, Value(1800.0)))); }))) {
(void)f2859(K2_79823, n3_79824, z_79825, i0_79826, N8_79827, x02_79828, dx_79829);
}
if (truthy(({ const Value t188381[] = {K2_79823, TX(2098)}; call(G.has5_2904, undefined, t188381, uint32_t(2)); }))) {
(void)f2857(K2_79823, n3_79824, z_79825, i0_79826, N8_79827, x02_79828, dx_79829, SP_79830, Y_79831);
}
if (((equal(get(({ Value t188382 = get(K2_79823, NM(646), SITE(119228)); element(t188382, get(K2_79823, NM(647), SITE(119229))); }), NM(829), SITE(119230)), TX(12608)) && !truthy(({ const Value t188383[] = {K2_79823, TX(2100)}; call(G.has5_2904, undefined, t188383, uint32_t(2)); }))) && (((equal(z_79825, Value(480.0)) || equal(z_79825, Value(900.0))) || equal(z_79825, Value(1800.0))) || equal(z_79825, Value(3600.0))))) {
(void)f2862(K2_79823, n3_79824, z_79825, i0_79826, N8_79827, x02_79828, dx_79829, SP_79830, Y_79831);
}
if (truthy(({ const Value t188385 = ({ const Value t188384[] = {K2_79823, TX(2101)}; call(G.has5_2904, undefined, t188384, uint32_t(2)); }); !truthy(t188385) ? t188385 : Value(((equal(z_79825, Value(900.0)) || equal(z_79825, Value(1800.0))) || equal(z_79825, Value(3600.0)))); }))) {
(void)f2865(K2_79823, n3_79824, z_79825, i0_79826, N8_79827, x02_79828, dx_79829, SP_79830, Y_79831);
}
if (truthy(({ const Value t188387 = ({ const Value t188386[] = {K2_79823, TX(2102)}; call(G.has5_2904, undefined, t188386, uint32_t(2)); }); !truthy(t188387) ? t188387 : Value((equal(z_79825, Value(1800.0)) || equal(z_79825, Value(900.0)))); }))) {
(void)f2868(K2_79823, n3_79824, z_79825, i0_79826, N8_79827, x02_79828, dx_79829);
}
if (truthy(({ const Value t188389 = ({ const Value t188388[] = {K2_79823, TX(2108)}; call(G.has5_2904, undefined, t188388, uint32_t(2)); }); !truthy(t188389) ? t188389 : Value(((equal(z_79825, Value(480.0)) || equal(z_79825, Value(260.0))) || equal(z_79825, Value(150.0)))); }))) {
{
(void)f2887(K2_79823, z_79825);
if (!equal(z_79825, Value(150.0))) {
(void)f2885(K2_79823, z_79825);
}
}
}
if (truthy(({ const Value t188391 = ({ const Value t188390[] = {K2_79823, TX(2136)}; call(G.has5_2904, undefined, t188390, uint32_t(2)); }); !truthy(t188391) ? t188391 : Value(equal(z_79825, Value(95.0))); }))) {
(void)f2922(K2_79823);
}
return undefined;
}
// day4 92551
Value w13081(const Call& c) { (void)c;     Value e_79962 = c[0]; 
return Value(less(get(e_79962, NM(65), SITE(119396)), Value(0.6), 0));
}
// function 93657
Value w13147(const Call& c) { (void)c;     Value p_80168 = c[0]; 
return element(p_80168, 1.0);
}
// function 94884
Value w13261(const Call& c) { (void)c;     Value e_80926 = c[0]; 
return listed({listed({Value((1.0 + (num(e_80926) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_80926) * 0.8))), Value(2.4)})});
}
// digsite 94896
Value w13264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80929 = c[0]; Value i_80930 = c[1]; Value T6_80931 = c[2]; 
Value P15_80932 = ({ const Value t191066[] = {K2_80929, T6_80931, made(SHAPE(273), {Value((less(({ const Value t191067 = T6_80931; ({ const Value t191068[] = {Value(1.0)}; invoke(t191067, NM(61), SITE(120833), t191068, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t191066, uint32_t(3)); });
(void)({ const Value t191069 = P15_80932; ({ const Value t191070[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t191071 = K2_80929; ({ const Value t191072[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t191071, NM(584), SITE(120834), t191072, uint32_t(2)); }); })}; invoke(t191069, NM(562), SITE(120835), t191070, uint32_t(2)); }); });
(void)({ const Value t191073 = P15_80932; ({ const Value t191074[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t191073, NM(562), SITE(120836), t191074, uint32_t(3)); }); });
(void)({ const Value t191075 = P15_80932; ({ const Value t191076[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t191075, NM(210), SITE(120837), t191076, uint32_t(3)); }); });
(void)({ const Value t191077 = P15_80932; ({ const Value t191078[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_80932, NM(302), SITE(120838))))))}; invoke(t191077, NM(210), SITE(120839), t191078, uint32_t(3)); }); });
for (Walk t191079(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t191079.next();) { const Value t191080 = listOf(t191079.now()); Value a2_80933 = element(t191080, 0.0); Value b_80934 = element(t191080, 1.0);
(void)({ const Value t191081 = P15_80932; ({ const Value t191082[] = {a2_80933, b_80934, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t191081, NM(349), SITE(120840), t191082, uint32_t(5)); }); });
}
(void)({ const Value t191083 = P15_80932; ({ const Value t191084[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_80932, NM(190), SITE(120841)), Value(1.2)}; invoke(t191083, NM(210), SITE(120842), t191084, uint32_t(3)); }); });
(void)({ const Value t191085 = P15_80932; ({ const Value t191086[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t191085, NM(562), SITE(120843), t191086, uint32_t(2)); }); });
(void)({ const Value t191087 = P15_80932; ({ const Value t191088[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t191087, NM(562), SITE(120844), t191088, uint32_t(2)); }); });
(void)({ const Value t191089[] = {K2_80929, i_80930, Value((num(get(i_80930, NM(493), SITE(120845))) - 1.0)), listed({listed({Value((-22.0)), TX(1735), TX(12601)}), listed({Value(21.0), TX(186), element(G.PAINT_3000, 5.0), Value((-1.0))})})}; call(G.cars2_2997, undefined, t191089, uint32_t(4)); });
(void)({ const Value t191090[] = {K2_80929, i_80930, Value((num(get(i_80930, NM(493), SITE(120846))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1584), {TX(1076), Value(1.0), Value(2.0), TX(11779)})}), listed({Value(5.0), made(SHAPE(1584), {TX(1076), Value((-1.0)), Value(2.0), TX(11779)})}), listed({Value(13.0), made(SHAPE(56), {TX(498), Value((-1.0))})})})}; call(G.people3_2996, undefined, t191090, uint32_t(4)); });
return undefined;
}
// hotspring 95055
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81030 = c[0]; Value i_81031 = c[1]; Value T6_81032 = c[2]; 
Value P15_81033 = ({ const Value t191371[] = {K2_81030, T6_81032}; call(G.kit3_2990, undefined, t191371, uint32_t(2)); });
(void)({ const Value t191372 = P15_81033; ({ const Value t191373[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t191374 = K2_81030; ({ const Value t191375[] = {({ const Value t191376 = K2_81030; ({ const Value t191377[] = {get(get(K2_81030, NM(207), SITE(121017)), NM(579), SITE(121018)), ({ const Value t191378 = get(K2_81030, NM(207), SITE(121019)); ({ const Value t191379[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t191378, NM(193), SITE(121020), t191379, uint32_t(1)); }); }), Value(0.5)}; invoke(t191376, NM(556), SITE(121021), t191377, uint32_t(3)); }); })}; invoke(t191374, NM(555), SITE(121022), t191375, uint32_t(1)); }); }), Value(false)}; invoke(t191372, NM(562), SITE(121023), t191373, uint32_t(3)); }); });
(void)({ const Value t191380 = P15_81033; ({ const Value t191381[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t191380, NM(476), SITE(121024), t191381, uint32_t(5)); }); });
(void)({ const Value t191382 = P15_81033; ({ const Value t191383[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t191382, NM(210), SITE(121025), t191383, uint32_t(3)); }); });
(void)({ const Value t191384 = P15_81033; ({ const Value t191385[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t191384, NM(210), SITE(121026), t191385, uint32_t(3)); }); });
if (less(get(get(K2_81030, NM(207), SITE(121027)), NM(630), SITE(121028)), Value((-9.0)), 1)) {
for (Walk t191386(listed({listed({Value((-2.4)), TX(12501)}), listed({Value(0.4), TX(12502)}), listed({Value(2.6), null})})); t191386.next();) { const Value t191387 = listOf(t191386.now()); Value a2_81034 = element(t191387, 0.0); Value h4_81035 = element(t191387, 1.0);
{
(void)({ const Value t191388 = P15_81033; ({ const Value t191389[] = {Value((num(a2_81034) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t191388, NM(476), SITE(121029), t191389, uint32_t(6)); }); });
(void)({ const Value t191390 = P15_81033; ({ const Value t191391[] = {a2_81034, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t191390, NM(349), SITE(121030), t191391, uint32_t(4)); }); });
if (truthy(h4_81035)) {
(void)({ const Value t191392 = P15_81033; ({ const Value t191393[] = {listed({listed({Value((num(a2_81034) - 0.42)), Value(1.78)}), listed({add(a2_81034, Value(0.42)), Value(1.78)}), listed({add(a2_81034, Value(0.2)), Value(2.02)}), listed({Value((num(a2_81034) - 0.2)), Value(2.02)})}), ({ const Value t191394 = K2_81030; ({ const Value t191395[] = {h4_81035}; invoke(t191394, NM(1599), SITE(121031), t191395, uint32_t(1)); }); })}; invoke(t191392, NM(562), SITE(121032), t191393, uint32_t(2)); }); });
}
}
}
}
{ double e_81036 = 0.0;
for (; (e_81036 < 7.0); (e_81036 = (e_81036 + 1.0))) {
{
Value u_81037 = ({ Value t191397 = get(K2_81030, NM(502), SITE(121033)); f417(t191397, 0.09, e_81036, Value(7.0), undefined); });
(void)({ Value t191408 = get(K2_81030, NM(186), SITE(121034)); Value t191409 = ({ const Value t191398 = P15_81033; ({ const Value t191399[] = {Value(({ double t191400 = ((-3.0) + e_81036); (t191400 + (num(u_81037) * 2.0)); }))}; invoke(t191398, NM(477), SITE(121035), t191399, uint32_t(1)); }); }); Value t191410 = ({ const Value t191401 = P15_81033; ({ const Value t191402[] = {Value((1.4 + (num(u_81037) * 3.6)))}; invoke(t191401, NM(560), SITE(121036), t191402, uint32_t(1)); }); }); double t191411 = ({ double t191403 = (0.5 + (1.0 * num(u_81037))); (t191403 * num(get(P15_81033, NM(302), SITE(121037)))); }); Value t191412 = ({ const Value t191404 = K2_81030; ({ const Value t191405[] = {get(get(K2_81030, NM(207), SITE(121038)), NM(579), SITE(121039)), G.WHITE3_1156, Value(0.3)}; invoke(t191404, NM(556), SITE(121040), t191405, uint32_t(3)); }); }); double t191413 = ({ double t191407 = (0.26 * (1.0 - num(u_81037))); (t191407 * (1.0 - (0.5 * num(({ const Value t191406[] = {get(get(K2_81030, NM(501), SITE(121041)), NM(490), SITE(121042)), Value(10.0), Value(28.0)}; call(G.ease_267, undefined, t191406, uint32_t(3)); }))))); }); f425(t191408, t191409, t191410, t191411, t191412, Value(t191413), Value(e_81036)); });
}
} }
(void)({ const Value t191414[] = {K2_81030, i_81031, Value((num(get(i_81031, NM(493), SITE(121043))) - 1.0)), listed({listed({Value((-16.0)), TX(1735), ({ Value t191415 = G.PAINT_3000; element(t191415, Jmod(num(get(i_81031, NM(492), SITE(121044))), 7.0)); })})})}; call(G.cars2_2997, undefined, t191414, uint32_t(4)); });
return undefined;
}
// parachutes 95981
Value w13396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81632 = c[0]; Value q2_81633 = c[1]; Value T6_81634 = c[2]; 
Value P15_81635 = f477(K2_81632, T6_81634, undefined);
{ double e_81636 = 0.0;
for (; (e_81636 < 5.0); (e_81636 = (e_81636 + 1.0))) {
{
const Value t192778 = listOf(({ Value t192777 = get(K2_81632, NM(502), SITE(121930)); f418(t192777, Value(0.018), Value(e_81636), Value(43.0)); })); Value u_81637 = element(t192778, 0.0); Value r4_81638 = element(t192778, 1.0); double al_81639 = ({ Value t192781 = ({ const Value t192779[] = {u_81637, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t192779, uint32_t(3)); }); (num(t192781) * (1.0 - num(({ const Value t192780[] = {u_81637, Value(0.92), Value(1.0)}; call(G.ease_267, undefined, t192780, uint32_t(3)); })))); }); double a2_81640 = ({ double t192785 = ({ double t192783 = ((-44.0) + (82.0 * num(({ const Value t192782[] = {Value(1.0)}; call(r4_81638, undefined, t192782, uint32_t(1)); })))); (t192783 + (14.0 * num(u_81637))); }); (t192785 + (2.0 * std::sin(({ double t192784 = (num(get(K2_81632, NM(502), SITE(121931))) * 0.4); (t192784 + e_81636); })))); }); double b_81641 = (78.0 * (1.0 - num(u_81637)));
if ((al_81639 < 0.02)) {
continue;
}
(void)({ const Value t192786 = get(K2_81632, NM(186), SITE(121932)); const Value t192788 = get(t192786, NM(30), SITE(121933)); const double t192789 = (num(t192788) * al_81639); set(t192786, NM(30), Value(t192789), SITE(121934)); t192789; });
(void)({ const Value t192790 = P15_81635; ({ const Value t192791[] = {listed({listed({Value((a2_81640 - 3.4)), Value((b_81641 + 5.0))}), listed({Value((a2_81640 - 2.6)), Value((b_81641 + 6.8))}), listed({Value(a2_81640), Value((b_81641 + 7.6))}), listed({Value((a2_81640 + 2.6)), Value((b_81641 + 6.8))}), listed({Value((a2_81640 + 3.4)), Value((b_81641 + 5.0))}), listed({Value((a2_81640 + 1.6)), Value((b_81641 + 5.5))}), listed({Value(a2_81640), Value((b_81641 + 5.1))}), listed({Value((a2_81640 - 1.6)), Value((b_81641 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t192790, NM(562), SITE(121935), t192791, uint32_t(2)); }); });
(void)({ const Value t192792 = P15_81635; ({ const Value t192793[] = {listed({listed({listed({Value((a2_81640 - 3.4)), Value((b_81641 + 5.0))}), listed({Value(a2_81640), Value((b_81641 + 1.5))})}), listed({listed({Value((a2_81640 + 3.4)), Value((b_81641 + 5.0))}), listed({Value(a2_81640), Value((b_81641 + 1.5))})}), listed({listed({Value(a2_81640), Value((b_81641 + 5.1))}), listed({Value(a2_81640), Value((b_81641 + 1.5))})})}), get(P15_81635, NM(190), SITE(121936)), Value(0.6)}; invoke(t192792, NM(210), SITE(121937), t192793, uint32_t(3)); }); });
(void)({ const Value t192794 = P15_81635; ({ const Value t192795[] = {listed({listed({listed({Value(a2_81640), Value(b_81641)}), listed({Value(a2_81640), Value((b_81641 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T6_81634, NM(302), SITE(121938))))))}; invoke(t192794, NM(210), SITE(121939), t192795, uint32_t(3)); }); });
(void)({ const Value t192796 = get(K2_81632, NM(186), SITE(121940)); const Value t192798 = get(t192796, NM(30), SITE(121941)); const double t192799 = (num(t192798) / al_81639); set(t192796, NM(30), Value(t192799), SITE(121942)); t192799; });
}
} }
return undefined;
}
// beehives 96235
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81806 = c[0]; Value q2_81807 = c[1]; Value T6_81808 = c[2]; 
Value P15_81809 = f477(K2_81806, T6_81808, undefined);
{ double e_81810 = 0.0;
for (; (e_81810 < 6.0); (e_81810 = (e_81810 + 1.0))) {
{
double a2_81811 = ((-3.4) + (e_81810 * 1.15)); double h4_81812 = (2.0 + double(i32(num(({ double t193197 = (e_81810 * 7.0); add(Value(t193197), get(q2_81807, NM(495), SITE(122187))); }))) & i32(1.0)));
{ double r4_81813 = 0.0;
for (; (r4_81813 < h4_81812); (r4_81813 = (r4_81813 + 1.0))) {
(void)({ const Value t193199 = P15_81809; ({ const Value t193200[] = {Value(a2_81811), Value((0.15 + (r4_81813 * 0.42))), Value(0.8), Value(0.42), ({ Value t193202 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t193202, Jmod(({ double t193201 = e_81810; (t193201 + r4_81813); }), 3.0)); })}; invoke(t193199, NM(476), SITE(122188), t193200, uint32_t(5)); }); });
} }
(void)({ const Value t193203 = P15_81809; ({ const Value t193204[] = {Value((a2_81811 - 0.05)), Value((0.15 + (h4_81812 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t193203, NM(476), SITE(122189), t193204, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t193205[] = {K2_81806}; call(G.out5_3013, undefined, t193205, uint32_t(1)); }))) {
{
(void)({ const Value t193206[] = {K2_81806, q2_81807, Value(4.6), made(SHAPE(1979), {Value((-1.0)), TX(12966), TX(12966), Value(2.0), TX(12966), TX(1076)})}; call(G.one7_3016, undefined, t193206, uint32_t(4)); });
{ double e_81814 = 0.0;
for (; (e_81814 < 8.0); (e_81814 = (e_81814 + 1.0))) {
(void)({ const Value t193208 = P15_81809; ({ const Value t193209[] = {Value(({ double t193212 = ((-2.6) + (5.0 * num(({ const Value t193210[] = {Value(e_81814), Value(2.0)}; call(G.hash_268, undefined, t193210, uint32_t(2)); })))); (t193212 + (0.4 * std::sin(({ double t193211 = (num(get(K2_81806, NM(502), SITE(122190))) * 3.0); (t193211 + (e_81814 * 2.0)); })))); })), Value(({ double t193215 = (1.5 + (0.7 * num(({ const Value t193213[] = {Value(e_81814), Value(3.0)}; call(G.hash_268, undefined, t193213, uint32_t(2)); })))); (t193215 + (0.3 * std::sin(({ double t193214 = (num(get(K2_81806, NM(502), SITE(122191))) * 4.0); (t193214 + e_81814); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t193208, NM(349), SITE(122192), t193209, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// w 96591
Value f13459(double y_82044) { Globals& G = *now_; 
return ((y_82044 < 57.0) ? ({ const Value t193861[] = {Value(31.0), Value(17.0), Value(Jpow((y_82044 / 57.0), 0.8))}; call(G.mix3_265, undefined, t193861, uint32_t(3)); }) : ((y_82044 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t193862[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t193863[] = {Value(y_82044), Value(58.0), Value(150.0)}; call(G.ease_267, undefined, t193863, uint32_t(3)); })), 0.7))}; call(G.mix3_265, undefined, t193862, uint32_t(3)); })));
}
// LIGHTS 97136
Value w13499(const Call& c) { (void)c;      
return Value(function(w13500, "", 1, {}, 2));
}
// camel 97741
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82464 = c[0]; 
Value L5_82466 = Value(array()); Value W9_82467 = listed({({ const Value t194768[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_3067, undefined, t194768, uint32_t(6)); })}); double n3_82468 = 5.0;
{ double i_82470 = 0.0;
for (; (i_82470 < n3_82468); (i_82470 = (i_82470 + 1.0))) {
{
double u_82471 = (((i_82470 / (n3_82468 - 1.0)) * 2.0) - 1.0); double x_82472 = (u_82471 * 0.56); double y_82473 = ((0.66 + (0.16 * (1.0 - (u_82471 * u_82471)))) + (0.06 * num(f13535((4.0 + i_82470), s2_82464))));
(void)({ const Value t194770 = W9_82467; ({ const Value t194771[] = {({ const Value t194772[] = {Value(0.05), Value(0.28), Value((x_82472 * 0.5)), Value((y_82473 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_3067, undefined, t194772, uint32_t(6)); }), ({ const Value t194773[] = {Value((x_82472 * 0.5)), Value((y_82473 - 0.2)), Value(x_82472), Value(y_82473), Value(0.02), Value(0.008)}; call(G.stick2_3067, undefined, t194773, uint32_t(6)); })}; invoke(t194770, NM(2), SITE(123121), t194771, uint32_t(2)); }); });
(void)({ const Value t194774 = L5_82466; ({ const Value t194775[] = {({ const Value t194776[] = {Value(({ double t194777 = (num(s2_82464) * 9.0); (t194777 + i_82470); })), Value(x_82472), Value((y_82473 - 0.04)), Value((0.25 + (0.06 * num(f13535((20.0 + i_82470), s2_82464))))), Value((0.2 + (0.06 * num(f13535((30.0 + i_82470), s2_82464)))))}; call(G.cushion2_3069, undefined, t194776, uint32_t(5)); })}; invoke(t194774, NM(2), SITE(123122), t194775, uint32_t(1)); }); });
}
} }
return ({ const Value t194778[] = {({ const Value t194779[] = {L5_82466, W9_82467}; call(G.many2_3066, undefined, t194779, uint32_t(2)); }), G.flat6_3071}; call(G.far4_3070, undefined, t194778, uint32_t(2)); });
}
// bakkie 98574
Value w13681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83078 = c[0]; Value q2_83079 = c[1]; Value T6_83080 = c[2]; 
(void)({ const Value t195929[] = {K2_83078, q2_83079, made(SHAPE(2050), {TX(1737), get(q2_83079, NM(103), SITE(123731)), Value((less(({ const Value t195930 = T6_83080; ({ const Value t195931[] = {Value(1.0)}; invoke(t195930, NM(61), SITE(123732), t195931, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t195934 = listed({TX(820), TX(13060), TX(13061)}); element(t195934, double(i32((num(({ const Value t195932 = T6_83080; ({ const Value t195933[] = {Value(2.0)}; invoke(t195932, NM(61), SITE(123733), t195933, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t195937 = listed({TX(12444), TX(13062), TX(3958)}); element(t195937, double(i32((num(({ const Value t195935 = T6_83080; ({ const Value t195936[] = {Value(3.0)}; invoke(t195935, NM(61), SITE(123734), t195936, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3123, undefined, t195929, uint32_t(3)); });
(void)({ const Value t195938 = K2_83078; ({ const Value t195939[] = {add(get(q2_83079, NM(103), SITE(123735)), Value(3.4)), get(q2_83079, NM(493), SITE(123736)), ({ Obj* t195940 = object(3); copyInto(t195940, ({ const Value t195941 = K2_83078; ({ const Value t195942[] = {get(q2_83079, NM(495), SITE(123737))}; invoke(t195941, NM(631), SITE(123738), t195942, uint32_t(1)); }); })); t195940->put(NM(297), Value(2.0)); t195940->put(NM(469), TX(13063)); Value{t195940}; })}; invoke(t195938, NM(505), SITE(123739), t195939, uint32_t(3)); }); });
return undefined;
}
// nestpole 98711
Value w13697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83175 = c[0]; Value q2_83176 = c[1]; Value T6_83177 = c[2]; 
Value P15_83178 = ({ const Value t196269[] = {K2_83175, q2_83176, T6_83177}; call(G.straight3_3109, undefined, t196269, uint32_t(3)); }); Value wood5_83179 = ({ const Value t196270 = T6_83177; ({ const Value t196271[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t196270, NM(204), SITE(123935), t196271, uint32_t(1)); }); });
(void)({ const Value t196272 = P15_83178; ({ const Value t196273[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood5_83179, Value(Jmax(1.8, (0.18 * num(get(P15_83178, NM(302), SITE(123936))))))}; invoke(t196272, NM(210), SITE(123937), t196273, uint32_t(3)); }); });
(void)({ Value t196274 = get(T6_83177, NM(204), SITE(123938)); f3009(K2_83175, P15_83178, t196274, 0.0, 4.2, 1.5, 1.3, get(q2_83176, NM(495), SITE(123939))); });
return undefined;
}
// function 100095
Value w13825(const Call& c) { (void)c;   const Value K3_83867 = c.fn->held_()[0]; const Value n3_83863 = c.fn->held_()[1]; const Value X_83864 = c.fn->held_()[2]; const Value z_83865 = c.fn->held_()[3]; const Value o_83866 = c.fn->held_()[4];   
return ({ const Value t198388 = K3_83867; ({ const Value t198389[] = {n3_83863, X_83864, z_83865, o_83866}; invoke(t198388, NM(1156), SITE(125400), t198389, uint32_t(4)); }); });
}
// function 100290
Value w13846(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83926 = c.fn->held_()[0]; const Value P15_83927 = c.fn->held_()[1]; const Value mat5_83928 = c.fn->held_()[2];   
{ double e_83929 = 0.0;
for (; (e_83929 < 6.0); (e_83929 = (e_83929 + 1.0))) {
(void)({ double t198566 = ((-1.7) + (e_83929 * 0.68)); Value t198567 = ({ Value t198565 = G.GRAIN2_3161; element(t198565, Jmod(double(i32(num(({ double t198564 = e_83929; add(Value(t198564), get(S44_83926, NM(495), SITE(125484))); }))) & i32(7.0)), 5.0)); }); f3067(S44_83926, t198566, t198567, 0.62, (0.5 + (0.14 * double(i32(e_83929) & i32(1.0))))); });
} }
(void)({ const Value t198568 = P15_83927; ({ const Value t198569[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t198570[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_83928, undefined, t198570, uint32_t(1)); })}; invoke(t198568, NM(476), SITE(125485), t198569, uint32_t(5)); }); });
return undefined;
}
// mats 100560
Value w13884(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84053 = c[0]; 
const Value t198989 = S44_84053; needObject(t198989); Value P15_84054 = get(t198989, NM(876), SITE(125738)); Value mat5_84055 = get(t198989, NM(559), SITE(125739));
{ double e_84056 = 0.0;
for (; (e_84056 < 5.0); (e_84056 = (e_84056 + 1.0))) {
{
double x_84057 = ((-1.8) + (e_84056 * 0.5)); double h4_84058 = (1.5 + (0.3 * num(({ const Value t198991 = S44_84053; ({ const Value t198992[] = {Value((10.0 + e_84056))}; invoke(t198991, NM(61), SITE(125740), t198992, uint32_t(1)); }); }))));
(void)({ const Value t198993 = P15_84054; ({ const Value t198994[] = {listed({listed({Value((x_84057 - 0.17)), Value(0.0)}), listed({Value((x_84057 - 0.13)), Value(h4_84058)}), listed({Value((x_84057 + 0.15)), Value(h4_84058)}), listed({Value((x_84057 + 0.19)), Value(0.0)})}), ({ const Value t198995[] = {({ Value t198997 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t198997, Jmod(num(({ double t198996 = e_84056; add(Value(t198996), get(S44_84053, NM(495), SITE(125741))); })), 4.0)); })}; call(mat5_84055, undefined, t198995, uint32_t(1)); })}; invoke(t198993, NM(562), SITE(125742), t198994, uint32_t(2)); }); });
}
} }
(void)({ const Value t198998 = S44_84053; ({ const Value t198999[] = {Value(function(w13885, "", 0, {P15_84054, mat5_84055, S44_84053}, 2))}; invoke(t198998, NM(233), SITE(125743), t198999, uint32_t(1)); }); });
(void)({ const Value t199000[] = {S44_84053, Value(0.4)}; call(G.seller_3164, undefined, t199000, uint32_t(2)); });
(void)({ const Value t199001[] = {S44_84053, listed({Value(3.0)})}; call(G.buyers_3165, undefined, t199001, uint32_t(2)); });
return undefined;
}
// lines 100772
Value w13911(const Call& c) { (void)c;   const Value c2_84125 = c.fn->held_()[0]; const Value X_84126 = c.fn->held_()[1]; const Value Y_84127 = c.fn->held_()[2]; const Value ink2_84123 = c.fn->held_()[3]; const Value x_84120 = c.fn->held_()[4]; const Value m3_84122 = c.fn->held_()[5]; const Value dir_84124 = c.fn->held_()[6]; const Value y_84121 = c.fn->held_()[7];  Value l_84134 = c[0]; Value col_84135 = c[1]; Value w_84136 = c[2]; 
(void)({ const Value t199217 = c2_84125; invoke(t199217, NM(119), SITE(125883), nullptr, uint32_t(0)); });
for (Walk t199218(l_84134); t199218.next();) { Value q2_84138 = t199218.now();
{ double i_84139 = 0.0;
for (; ({ double t199220 = i_84139; less(Value(t199220), lengthOf(q2_84138, SITE(125884)), 0); }); (i_84139 = (i_84139 + 1.0))) {
(void)({ const Value t199221 = c2_84125; const Value t199222 = element(t199221, (truthy(i_84139) ? TX(257) : TX(258))); ({ const Value t199223[] = {f13908(element(element(q2_84138, i_84139), 0.0), x_84120, m3_84122, dir_84124), Value(f13909(element(element(q2_84138, i_84139), 1.0), y_84121, m3_84122))}; call(t199222, t199221, t199223, uint32_t(2)); }); });
} }
}
(void)({ const Value t199225 = ({ const Value t199224 = col_84135; truthy(t199224) ? t199224 : ink2_84123; }); set(c2_84125, NM(289), t199225, SITE(125885)); t199225; });
Value o_84137 = get(c2_84125, NM(290), SITE(125886));
(void)({ const Value t199227 = ({ const Value t199226 = w_84136; truthy(t199226) ? t199226 : o_84137; }); set(c2_84125, NM(290), t199227, SITE(125887)); t199227; });
(void)({ const Value t199228 = c2_84125; invoke(t199228, NM(291), SITE(125888), nullptr, uint32_t(0)); });
(void)({ const Value t199229 = o_84137; set(c2_84125, NM(290), t199229, SITE(125889)); t199229; });
return undefined;
}
// function 102041
Value w14007(const Call& c) { Globals& G = *now_; (void)c;   const double a2_84679 = num(c.fn->held_()[0]); const double w_84680 = num(c.fn->held_()[1]); const double y_84682 = num(c.fn->held_()[2]); const double up6_84681 = num(c.fn->held_()[3]);  Value u_84686 = c[0]; 
return listed({listed({({ const Value t200284[] = {Value((a2_84679 - 1.4)), Value(((a2_84679 + w_84680) + 1.4)), u_84686}; call(G.mix3_265, undefined, t200284, uint32_t(3)); }), Value(((y_84682 + up6_84681) + 1.4))}), listed({({ const Value t200285[] = {Value((a2_84679 + 1.1)), Value(((a2_84679 + w_84680) - 1.1)), u_84686}; call(G.mix3_265, undefined, t200285, uint32_t(3)); }), Value(((y_84682 + up6_84681) + 4.8))})});
}
// buddha 102073
Value w14011(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84709 = c[0]; Value i_84710 = c[1]; Value T6_84711 = c[2]; 
const Value t200359 = T6_84711; needObject(t200359); Value r4_84712 = get(t200359, NM(61), SITE(126486)); double m3_84713 = (num(get(T6_84711, NM(302), SITE(126487))) * 1.5); Value P15_84714 = ({ const Value t200360[] = {K2_84709, get(T6_84711, NM(477), SITE(126488)), add(get(T6_84711, NM(8), SITE(126489)), Value(2.0)), Value(m3_84713), get(T6_84711, NM(49), SITE(126490))}; call(G.pen5_3186, undefined, t200360, uint32_t(5)); }); Value q2_84715 = ({ const Value t200361 = T6_84711; ({ const Value t200362[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t200361, NM(559), SITE(126491), t200362, uint32_t(1)); }); }); const Value t200363 = K2_84709; needObject(t200363); Value c2_84716 = get(t200363, NM(186), SITE(126492));
(void)({ const double t200364 = 0.9; set(c2_84716, NM(290), Value(t200364), SITE(126493)); t200364; });
(void)({ const Value t200365 = P15_84714; ({ const Value t200366[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t200367 = T6_84711; ({ const Value t200368[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t200367, NM(559), SITE(126494), t200368, uint32_t(1)); }); })}; invoke(t200365, NM(476), SITE(126495), t200366, uint32_t(5)); }); });
(void)({ const Value t200369 = P15_84714; ({ const Value t200370[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_84715}; invoke(t200369, NM(747), SITE(126496), t200370, uint32_t(2)); }); });
{
Value curls_84717 = ({ const Value t200371 = T6_84711; ({ const Value t200372[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t200371, NM(559), SITE(126497), t200372, uint32_t(1)); }); }); Value dk_84718 = ({ const Value t200373 = K2_84709; ({ const Value t200374[] = {G.BLACK12_3178, Value(0.34)}; invoke(t200373, NM(555), SITE(126498), t200374, uint32_t(2)); }); });
(void)({ const Value t200375 = P15_84714; ({ const Value t200376[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_84717}; invoke(t200375, NM(747), SITE(126499), t200376, uint32_t(2)); }); });
for (Walk t200377(listed({Value((-1.0)), Value(1.0)})); t200377.next();) { Value d_84719 = t200377.now();
{
(void)({ const Value t200378 = P15_84714; ({ const Value t200379[] = {listed({listed({Value((num(d_84719) * 2.6)), Value(23.9)}), listed({Value((num(d_84719) * 3.2)), Value(23.4), Value((num(d_84719) * 2.95)), Value(21.2)}), listed({Value((num(d_84719) * 2.6)), Value(20.6), Value((num(d_84719) * 2.45)), Value(21.6)})}), q2_84715}; invoke(t200378, NM(747), SITE(126500), t200379, uint32_t(2)); }); });
if ((m3_84713 > 1.2)) {
(void)({ const Value t200380 = P15_84714; ({ const Value t200381[] = {listed({listed({Value((num(d_84719) * 0.55)), Value(23.1)}), listed({Value((num(d_84719) * 1.15)), Value(22.7), Value((num(d_84719) * 1.8)), Value(23.2)})}), null, dk_84718}; invoke(t200380, NM(747), SITE(126501), t200381, uint32_t(3)); }); });
}
if ((m3_84713 > 1.2)) {
(void)({ const Value t200382 = P15_84714; ({ const Value t200383[] = {listed({listed({Value((num(d_84719) * 0.4)), Value(23.8)}), listed({Value((num(d_84719) * 1.1)), Value(24.4), Value((num(d_84719) * 1.95)), Value(23.8)})}), null, dk_84718}; invoke(t200382, NM(747), SITE(126502), t200383, uint32_t(3)); }); });
}
}
}
if ((m3_84713 > 1.2)) {
{
(void)({ const Value t200384 = P15_84714; ({ const Value t200385[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_84718}; invoke(t200384, NM(747), SITE(126503), t200385, uint32_t(3)); }); });
(void)({ const Value t200386 = P15_84714; ({ const Value t200387[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_84718, Value(0.8)}; invoke(t200386, NM(210), SITE(126504), t200387, uint32_t(3)); }); });
}
}
}
if ((m3_84713 > 0.7)) {
(void)({ const Value t200388 = P15_84714; ({ const Value t200389[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t200390 = K2_84709; ({ const Value t200391[] = {G.BLACK12_3178, Value(0.28)}; invoke(t200390, NM(555), SITE(126505), t200391, uint32_t(2)); }); }), Value(0.8)}; invoke(t200388, NM(210), SITE(126506), t200389, uint32_t(3)); }); });
}
if (less(get(get(K2_84709, NM(207), SITE(126507)), NM(65), SITE(126508)), Value(0.01), 1)) {
{
(void)({ const Value t200392[] = {K2_84709, ({ const Value t200393 = P15_84714; ({ const Value t200394[] = {Value(0.0)}; invoke(t200393, NM(477), SITE(126509), t200394, uint32_t(1)); }); }), ({ const Value t200395 = P15_84714; ({ const Value t200396[] = {Value(15.0)}; invoke(t200395, NM(560), SITE(126510), t200396, uint32_t(1)); }); }), Value((20.0 * m3_84713)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K2_84709, NM(207), SITE(126511)), NM(65), SITE(126512)))))}; call(G.glow3_3187, undefined, t200392, uint32_t(6)); });
(void)({ const Value t200399 = ({ const Value t200397 = K2_84709; ({ const Value t200398[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K2_84709, NM(207), SITE(126513)), NM(65), SITE(126514)))))}; invoke(t200397, NM(555), SITE(126515), t200398, uint32_t(2)); }); }); set(c2_84716, NM(27), t200399, SITE(126516)); t200399; });
(void)({ const Value t200400 = c2_84716; ({ const Value t200401[] = {({ const Value t200402 = P15_84714; ({ const Value t200403[] = {Value((-6.0))}; invoke(t200402, NM(477), SITE(126517), t200403, uint32_t(1)); }); }), ({ const Value t200404 = P15_84714; ({ const Value t200405[] = {Value(26.0)}; invoke(t200404, NM(560), SITE(126518), t200405, uint32_t(1)); }); }), Value((12.0 * m3_84713)), Value((22.0 * m3_84713))}; invoke(t200400, NM(46), SITE(126519), t200401, uint32_t(4)); }); });
}
}
(void)({ r4_84712; undefined; });
return undefined;
}
// buffalojam 102912
Value w14071(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85327 = c[0]; Value q2_85328 = c[1]; Value T6_85329 = c[2]; 
double dir_85330 = (less(({ const Value t202316 = T6_85329; ({ const Value t202317[] = {Value(1.0)}; invoke(t202316, NM(61), SITE(127779), t202317, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85331 = (Jmod(({ double t202320 = (num(get(K2_85327, NM(502), SITE(127780))) * 0.7); (t202320 + (num(({ const Value t202318 = T6_85329; ({ const Value t202319[] = {Value(2.0)}; invoke(t202318, NM(61), SITE(127781), t202319, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_85332 = 6.0;
for (; (j_85332 >= 0.0); (j_85332 = (j_85332 - 1.0))) {
(void)({ const Value t202322 = K2_85327; ({ const Value t202323[] = {TX(1559), ({ Value t202327 = get(q2_85328, NM(103), SITE(127782)); add(t202327, Value((dir_85330 * ({ double t202326 = (u_85331 - (j_85332 * 2.7)); (t202326 + (0.5 * num(({ const Value t202324 = T6_85329; ({ const Value t202325[] = {Value((5.0 + j_85332))}; invoke(t202324, NM(61), SITE(127783), t202325, uint32_t(1)); }); })))); })))); }), Value(({ Value t202328 = get(q2_85328, NM(493), SITE(127784)); (num(t202328) - (0.5 * Jmod(j_85332, 2.0))); })), made(SHAPE(2087), {Value(dir_85330), Value(((u_85331 * 1.7) + (j_85332 * 1.3))), ((Jmod(j_85332, 4.0) == 3.0) ? TX(13153) : TX(13154)), Value(({ double t202329 = (num(get(K2_85327, NM(502), SITE(127785))) * 1.5); (t202329 + j_85332); })), TX(13144)})}; invoke(t202322, NM(1156), SITE(127786), t202323, uint32_t(4)); }); });
} }
(void)({ const Value t202330[] = {K2_85327, add(get(q2_85328, NM(103), SITE(127787)), Value((dir_85330 * (u_85331 - 21.0)))), get(q2_85328, NM(493), SITE(127788)), get(q2_85328, NM(495), SITE(127789)), made(SHAPE(2088), {Value((num(get(K2_85327, NM(502), SITE(127790))) * 3.0)), Value(dir_85330), Value(0.7), TX(1389)})}; call(G.farmer_3239, undefined, t202330, uint32_t(5)); });
return undefined;
}
// r4 103386
Value f14096(Value n3_85521, Value i_85511) { Globals& G = *now_; 
return ({ const Value t202871[] = {get(i_85511, NM(492), SITE(128208)), n3_85521}; call(G.hash_268, undefined, t202871, uint32_t(2)); });
}
Value w14096(const Call& c) { (void)c; const Value i_85511 = c.fn->held_()[0]; return Value(f14096(c[0], i_85511)); }
// function 104503
Value w14154(const Call& c) { (void)c;     Value e_85907 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_85907) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_85907) * 3.0))), Value(3.5)})});
}
// dragonboat 105196
Value w14214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86422 = c[0]; Value q2_86423 = c[1]; Value T6_86424 = c[2]; 
Value river4_86425 = ({ const Value t205505 = ({ Value t205502; t205502 = ({ const Value t205504 = get(({ Value t205503 = get(K2_86422, NM(646), SITE(129787)); element(t205503, get(K2_86422, NM(647), SITE(129788))); }), NM(701), SITE(129789)); if (t205504.none()) goto L205501; get(t205504, NM(702), SITE(129790)); }); L205501: t205502; }); truthy(t205505) ? t205505 : Value(0.0); }); Value z_86426 = get(q2_86423, NM(493), SITE(129791)); double dir_86427 = (less(({ const Value t205506 = T6_86424; ({ const Value t205507[] = {Value(1.0)}; invoke(t205506, NM(61), SITE(129792), t205507, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86428 = (Jmod((Jmod(({ double t205510 = (num(get(K2_86422, NM(502), SITE(129793))) * 3.4); (t205510 + (num(({ const Value t205508 = T6_86424; ({ const Value t205509[] = {Value(2.0)}; invoke(t205508, NM(61), SITE(129794), t205509, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_86429 = ({ Value t205511 = get(K2_86422, NM(116), SITE(129795)); (num(t205511) / num(add(z_86426, get(K2_86422, NM(587), SITE(129796))))); }); Value P15_86430 = ({ const Value t205512[] = {K2_86422, ({ const Value t205513 = K2_86422; ({ const Value t205514[] = {add(get(q2_86423, NM(103), SITE(129797)), Value((dir_86427 * u_86428))), z_86426}; invoke(t205513, NM(592), SITE(129798), t205514, uint32_t(2)); }); }), ({ const Value t205515 = K2_86422; ({ const Value t205516[] = {river4_86425, z_86426}; invoke(t205515, NM(593), SITE(129799), t205516, uint32_t(2)); }); }), Value(m3_86429), get(T6_86424, NM(190), SITE(129800)), Value(dir_86427)}; call(G.pen5_3186, undefined, t205512, uint32_t(6)); }); Value f3_86431 = get(T6_86424, NM(204), SITE(129801)); double b_86432 = (num(get(K2_86422, NM(502), SITE(129802))) * 5.4); const Value t205517 = K2_86422; needObject(t205517); Value c2_86433 = get(t205517, NM(186), SITE(129803)); Value a2_86434 = get(c2_86433, NM(30), SITE(129804));
(void)({ const double t205519 = (num(a2_86434) * num(({ const Value t205518[] = {Value(std::fabs(u_86428)), Value(64.0), Value(54.0)}; call(G.ease_267, undefined, t205518, uint32_t(3)); }))); set(c2_86433, NM(30), Value(t205519), SITE(129805)); t205519; });
(void)({ const double t205520 = 0.9; set(c2_86433, NM(290), Value(t205520), SITE(129806)); t205520; });
(void)({ const Value t205521[] = {K2_86422, ({ const Value t205522 = P15_86430; ({ const Value t205523[] = {Value(0.0)}; invoke(t205522, NM(477), SITE(129807), t205523, uint32_t(1)); }); }), ({ const Value t205524 = P15_86430; ({ const Value t205525[] = {Value(0.0)}; invoke(t205524, NM(560), SITE(129808), t205525, uint32_t(1)); }); }), Value((19.0 * m3_86429)), Value((0.8 * m3_86429))}; call(G.mirrorOf_3243, undefined, t205521, uint32_t(5)); });
(void)({ const Value t205526 = P15_86430; ({ const Value t205527[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t205528[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_86431, undefined, t205528, uint32_t(1)); })}; invoke(t205526, NM(747), SITE(129809), t205527, uint32_t(2)); }); });
(void)({ const Value t205529 = P15_86430; ({ const Value t205530[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t205531[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86431, undefined, t205531, uint32_t(1)); }), Value(1.2)}; invoke(t205529, NM(210), SITE(129810), t205530, uint32_t(3)); }); });
(void)({ const Value t205532 = P15_86430; ({ const Value t205533[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t205534[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_86431, undefined, t205534, uint32_t(1)); })}; invoke(t205532, NM(747), SITE(129811), t205533, uint32_t(2)); }); });
(void)({ const Value t205535 = P15_86430; ({ const Value t205536[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t205537[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_86431, undefined, t205537, uint32_t(1)); }), Value(1.4)}; invoke(t205535, NM(210), SITE(129812), t205536, uint32_t(3)); }); });
(void)({ const Value t205538 = P15_86430; ({ const Value t205539[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t205540[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_86431, undefined, t205540, uint32_t(1)); }), Value(false)}; invoke(t205538, NM(349), SITE(129813), t205539, uint32_t(5)); }); });
{ double e_86435 = 0.0;
for (; (e_86435 < 9.0); (e_86435 = (e_86435 + 1.0))) {
{
double x_86436 = ((-6.4) + (e_86435 * 1.45)); double s2_86437 = (std::sin(b_86432) * 0.3);
(void)({ const Value t205542 = P15_86430; ({ const Value t205543[] = {listed({listed({Value((x_86436 - 0.2)), Value(0.5)}), listed({Value(((x_86436 - 0.08) + (s2_86437 * 0.5))), Value(1.24)}), listed({Value(((x_86436 + 0.22) + (s2_86437 * 0.5))), Value(1.24)}), listed({Value((x_86436 + 0.22)), Value(0.5)})}), ({ const Value t205544[] = {(truthy(double(i32(e_86435) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_86431, undefined, t205544, uint32_t(1)); }), Value(false)}; invoke(t205542, NM(562), SITE(129814), t205543, uint32_t(3)); }); });
(void)({ const Value t205545 = P15_86430; ({ const Value t205546[] = {Value(((x_86436 + 0.1) + (s2_86437 * 0.6))), Value(1.42), Value(0.13), ({ const Value t205547[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86431, undefined, t205547, uint32_t(1)); }), Value(false)}; invoke(t205545, NM(349), SITE(129815), t205546, uint32_t(5)); }); });
(void)({ const Value t205548 = P15_86430; ({ const Value t205549[] = {listed({listed({listed({Value(((x_86436 + 0.2) + (s2_86437 * 0.5))), Value(1.1)}), listed({Value(((x_86436 + 0.5) + (s2_86437 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_86432))))))})})}), get(T6_86424, NM(190), SITE(129816)), Value(1.0)}; invoke(t205548, NM(210), SITE(129817), t205549, uint32_t(3)); }); });
}
} }
(void)({ const Value t205550 = a2_86434; set(c2_86433, NM(30), t205550, SITE(129818)); t205550; });
return undefined;
}
// beachhuts 105802
Value w14247(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86594 = c[0]; Value i_86595 = c[1]; Value T6_86596 = c[2]; 
double n3_86597 = 9.0; Value P15_86598 = ({ const Value t205789[] = {K2_86594, get(T6_86596, NM(477), SITE(129916)), add(get(T6_86596, NM(8), SITE(129917)), Value(1.0)), get(T6_86596, NM(302), SITE(129918)), get(T6_86596, NM(49), SITE(129919))}; call(G.pen5_3186, undefined, t205789, uint32_t(5)); }); Value col_86599 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t205790 = 0.9; set(get(K2_86594, NM(186), SITE(129920)), NM(290), Value(t205790), SITE(129921)); t205790; });
{ double e_86600 = 0.0;
for (; (e_86600 < n3_86597); (e_86600 = (e_86600 + 1.0))) {
{
double a2_86601 = ((e_86600 - (n3_86597 / 2.0)) * 3.5); Value q2_86602 = ({ const Value t205792 = T6_86596; ({ const Value t205793[] = {element(col_86599, Jmod(num(({ double t205794 = (e_86600 * 5.0); add(Value(t205794), get(i_86595, NM(492), SITE(129922))); })), 6.0))}; invoke(t205792, NM(559), SITE(129923), t205793, uint32_t(1)); }); });
(void)({ const Value t205795 = P15_86598; ({ const Value t205796[] = {listed({listed({listed({Value((a2_86601 + 0.2)), Value(0.0)}), listed({Value((a2_86601 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_86601 + 2.2)), Value(0.0)}), listed({Value((a2_86601 + 2.2)), Value(0.7)})})}), ({ const Value t205797 = T6_86596; ({ const Value t205798[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t205797, NM(559), SITE(129924), t205798, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T6_86596, NM(302), SITE(129925))))))}; invoke(t205795, NM(210), SITE(129926), t205796, uint32_t(3)); }); });
(void)({ const Value t205799 = P15_86598; ({ const Value t205800[] = {Value(a2_86601), Value(0.6), Value(2.4), Value(2.0), q2_86602}; invoke(t205799, NM(476), SITE(129927), t205800, uint32_t(5)); }); });
(void)({ const Value t205801 = P15_86598; ({ const Value t205802[] = {listed({listed({Value((a2_86601 - 0.2)), Value(2.5)}), listed({Value((a2_86601 + 1.2)), Value(3.6)}), listed({Value((a2_86601 + 2.6)), Value(2.5)})}), q2_86602}; invoke(t205801, NM(562), SITE(129928), t205802, uint32_t(2)); }); });
(void)({ const Value t205803 = P15_86598; ({ const Value t205804[] = {Value((a2_86601 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t205805 = T6_86596; ({ const Value t205806[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t205805, NM(559), SITE(129929), t205806, uint32_t(1)); }); })}; invoke(t205803, NM(476), SITE(129930), t205804, uint32_t(5)); }); });
(void)({ const Value t205807 = P15_86598; ({ const Value t205808[] = {listed({listed({listed({Value((a2_86601 + 0.7)), Value(0.6)}), listed({Value((a2_86601 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_86601 + 1.7)), Value(0.6)}), listed({Value((a2_86601 + 1.4)), Value(0.0)})})}), ({ const Value t205809 = T6_86596; ({ const Value t205810[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t205809, NM(559), SITE(129931), t205810, uint32_t(1)); }); }), Value(1.0)}; invoke(t205807, NM(210), SITE(129932), t205808, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 106023
Value w14268(const Call& c) { (void)c;   const Value K2_86745 = c.fn->held_()[0]; const Value i_86746 = c.fn->held_()[1];   
{ double e_86758 = 0.0;
for (; (e_86758 < 3.0); (e_86758 = (e_86758 + 1.0))) {
(void)({ Value t206319 = ({ Value t206317 = add(get(i_86746, NM(103), SITE(130227)), Value(27.0)); add(t206317, Value((e_86758 * 1.3))); }); double t206320 = (num(get(i_86746, NM(493), SITE(130228))) - 1.6); Value t206321 = ({ Value t206318 = get(i_86746, NM(492), SITE(130229)); add(t206318, Value(e_86758)); }); f3273(K2_86745, t206319, Value(t206320), t206321, (truthy(double(i32(e_86758) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// function 106026
Value w14269(const Call& c) { (void)c;   const Value K2_86745 = c.fn->held_()[0]; const Value P15_86749 = c.fn->held_()[1];   
return f2998(K2_86745, P15_86749, 0.0, 1.0);
}
// snowline 107669
Value w14398(const Call& c) { Globals& G = *now_; (void)c;     Value d_87431 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t208046[] = {Value(std::fabs((Jmod(num(add(d_87431, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_267, undefined, t208046, uint32_t(3)); })))));
}
// species 107935
Value w14407(const Call& c) { (void)c;     Value r4_87440 = c[0]; 
return (less(r4_87440, Value(0.2), 0) ? listed({TX(13212), Value(1.2), Value(3.0)}) : (less(r4_87440, Value(0.5), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : (less(r4_87440, Value(0.72), 0) ? listed({TX(13082), Value(9.0), Value(16.0)}) : (less(r4_87440, Value(0.84), 0) ? listed({TX(13072), Value(1.4), Value(3.0)}) : listed({TX(542), Value(0.6), Value(2.4)})))));
}
// cart 108065
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87467 = c[0]; Value x_87468 = c[1]; Value w_87469 = c[2]; Value q2_87470 = c[3]; 
const Value t208118 = S44_87467; needObject(t208118); Value P15_87471 = get(t208118, NM(876), SITE(131283)); Value mat5_87472 = get(t208118, NM(559), SITE(131284));
(void)({ const Value t208119 = P15_87471; ({ const Value t208120[] = {Value((num(x_87468) - (num(w_87469) / 2.0))), Value(0.5), w_87469, Value(0.62), ({ const Value t208121[] = {q2_87470}; call(mat5_87472, undefined, t208121, uint32_t(1)); })}; invoke(t208119, NM(476), SITE(131285), t208120, uint32_t(5)); }); });
if (truthy(get(S44_87467, NM(34), SITE(131286)))) {
(void)({ const Value t208122 = P15_87471; ({ const Value t208123[] = {listed({listed({listed({Value((num(x_87468) - (num(w_87469) / 2.0))), Value(0.8)}), listed({add(x_87468, Value((num(w_87469) / 2.0))), Value(0.8)})})}), ({ const Value t208124[] = {S44_87467, Value(0.2)}; call(G.K__3156, undefined, t208124, uint32_t(2)); }), Value(0.8)}; invoke(t208122, NM(210), SITE(131287), t208123, uint32_t(3)); }); });
}
for (Walk t208125(listed({Value((-0.32)), Value(0.32)})); t208125.next();) { Value a2_87473 = t208125.now();
{
(void)({ const Value t208126 = P15_87471; ({ const Value t208127[] = {add(x_87468, Value((num(a2_87473) * num(w_87469)))), Value(0.3), Value(0.3), get(S44_87467, NM(190), SITE(131288)), Value(false)}; invoke(t208126, NM(349), SITE(131289), t208127, uint32_t(5)); }); });
(void)({ const Value t208128 = P15_87471; ({ const Value t208129[] = {add(x_87468, Value((num(a2_87473) * num(w_87469)))), Value(0.3), Value(0.2), ({ const Value t208130[] = {listed({Value(170.0), Value(172.0), Value(170.0)})}; call(mat5_87472, undefined, t208130, uint32_t(1)); }), Value(false)}; invoke(t208128, NM(349), SITE(131290), t208129, uint32_t(5)); }); });
}
}
(void)({ const Value t208131 = P15_87471; ({ const Value t208132[] = {listed({listed({listed({add(x_87468, Value((num(w_87469) / 2.0))), Value(1.0)}), listed({add(add(x_87468, Value((num(w_87469) / 2.0))), Value(0.4)), Value(1.08)})})}), get(S44_87467, NM(190), SITE(131291)), Value(1.4)}; invoke(t208131, NM(210), SITE(131292), t208132, uint32_t(3)); }); });
return undefined;
}
// beach2 108563
Value w14497(const Call& c) { Globals& G = *now_; (void)c;     Value X_87769 = c[0]; Value z_87770 = c[1]; Value base11_87771 = c[2]; Value k_87772 = c[3]; Value sd_87773 = c[4]; 
Value shore6_87774 = ({ const Value t208908[] = {sd_87773, X_87769}; call(G.SHORE_3190, undefined, t208908, uint32_t(2)); }); Value n3_87775 = ({ const Value t208909[] = {sd_87773, k_87772, X_87769, Value(((num(z_87770) * 0.42) + 230.0)), Value(((num(z_87770) * 0.15) + 70.0)), Value(((num(z_87770) * 0.05) + 22.0))}; call(G.N32_3401, undefined, t208909, uint32_t(6)); });
if (less(z_87770, shore6_87774, 0)) {
return ({ Value t208914 = ({ const Value t208910[] = {Value((num(base11_87771) - 0.6)), ({ const Value t208911[] = {Value(Jmax(2.2, (num(base11_87771) - 3.4))), Value(0.9), ({ const Value t208912[] = {z_87770, Value(58.0), shore6_87774}; call(G.ease_267, undefined, t208912, uint32_t(3)); })}; call(G.mix3_265, undefined, t208911, uint32_t(3)); }), ({ const Value t208913[] = {z_87770, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t208913, uint32_t(3)); })}; call(G.mix3_265, undefined, t208910, uint32_t(3)); }); add(t208914, Value((0.2 * num(n3_87775)))); });
}
double cape2_87776 = (less(z_87770, Value(700.0), 1) ? (num(({ const Value t208915[] = {sd_87773, add(k_87772, Value(200.0)), Value((num(X_87769) / ((num(z_87770) * 0.5) + 700.0)))}; call(G.noise_269, undefined, t208915, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_87776 > 0.0) ? Value(({ double t208916 = ((1.0 - std::exp(((-cape2_87776) * 3.0))) * (90.0 + (num(z_87770) * 0.03))); (t208916 * (0.7 + (0.5 * num(n3_87775)))); })) : ({ const Value t208917[] = {Value(8.0), z_87770}; call(G.deep2_3406, undefined, t208917, uint32_t(2)); }));
}
// P27 109402
Value w14537(const Call& c) { (void)c;     Value t_87839 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_87839 : ({ const Value t209000[] = {t_87839}; construct(global(NM(274), SITE(131775)), t209000, uint32_t(1)); }));
}
// condos 110221
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88208 = c[0]; Value i_88209 = c[1]; Value T6_88210 = c[2]; 
const Value t209855 = T6_88210; needObject(t209855); Value r4_88211 = get(t209855, NM(61), SITE(132266)); const Value t209856 = K2_88208; needObject(t209856); Value c2_88212 = get(t209856, NM(186), SITE(132267)); Value css12_88213 = get(t209856, NM(555), SITE(132268)); Value L5_88214 = get(t209856, NM(207), SITE(132269)); Value m3_88215 = get(T6_88210, NM(302), SITE(132270)); Value P15_88216 = ({ const Value t209857[] = {K2_88208, i_88209, T6_88210}; call(G.begin_3433, undefined, t209857, uint32_t(3)); }); Value l_88217 = Value(array());
{ double e_88218 = 0.0;
for (; (e_88218 < 11.0); (e_88218 = (e_88218 + 1.0))) {
{
double h4_88219 = ({ double t209860 = (26.0 + (92.0 * Jpow(num(({ const Value t209859[] = {get(i_88209, NM(492), SITE(132271)), Value(e_88218), Value(1.0)}; call(G.hash_268, undefined, t209859, uint32_t(3)); })), 1.4))); (t209860 * (1.0 - (0.05 * std::fabs((e_88218 - 5.0))))); }); double w_88220 = (14.0 + (12.0 * num(({ const Value t209861[] = {get(i_88209, NM(492), SITE(132272)), Value(e_88218), Value(2.0)}; call(G.hash_268, undefined, t209861, uint32_t(3)); })))); double x_88221 = ({ double t209863 = ((e_88218 - 5.5) * 21.0); (t209863 + (9.0 * num(({ const Value t209862[] = {get(i_88209, NM(492), SITE(132273)), Value(e_88218), Value(3.0)}; call(G.hash_268, undefined, t209862, uint32_t(3)); })))); });
(void)({ const Value t209864 = l_88217; ({ const Value t209865[] = {listed({({ const Value t209866[] = {get(i_88209, NM(492), SITE(132274)), Value(e_88218), Value(4.0)}; call(G.hash_268, undefined, t209866, uint32_t(3)); }), Value(x_88221), Value(w_88220), Value(h4_88219), Value(e_88218)})}; invoke(t209864, NM(2), SITE(132275), t209865, uint32_t(1)); }); });
}
} }
(void)({ const Value t209867 = l_88217; ({ const Value t209868[] = {Value(function(w14599, "", 2, {}, 2))}; invoke(t209867, NM(78), SITE(132276), t209868, uint32_t(1)); }); });
for (Walk t209869(l_88217); t209869.next();) { const Value t209870 = listOf(t209869.now()); Value k_88224 = element(t209870, 0.0); Value x_88225 = element(t209870, 1.0); Value w_88226 = element(t209870, 2.0); Value h4_88227 = element(t209870, 3.0); Value e_88228 = element(t209870, 4.0);
{
bool glass3_88229 = less(k_88224, Value(0.4), 0); Value q2_88230 = ({ const Value t209871 = T6_88210; ({ const Value t209872[] = {(glass3_88229 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t209873 = G.PASTEL_3426; element(t209873, Jmod(num(e_88228), 8.0)); }))}; invoke(t209871, NM(559), SITE(132277), t209872, uint32_t(1)); }); });
(void)({ const Value t209874 = P15_88216; ({ const Value t209875[] = {x_88225, Value((-2.0)), w_88226, add(h4_88227, Value(2.0)), q2_88230}; invoke(t209874, NM(476), SITE(132278), t209875, uint32_t(5)); }); });
if (less(k_88224, Value(0.7), 1)) {
(void)({ const Value t209876 = P15_88216; ({ const Value t209877[] = {add(x_88225, Value((num(w_88226) * 0.25))), h4_88227, Value((num(w_88226) * 0.5)), Value(5.0), q2_88230}; invoke(t209876, NM(476), SITE(132279), t209877, uint32_t(5)); }); });
} else {
if (less(k_88224, Value(0.5), 1)) {
(void)({ const Value t209878 = P15_88216; ({ const Value t209879[] = {listed({listed({x_88225, h4_88227}), listed({add(x_88225, Value((num(w_88226) * 0.5))), add(h4_88227, Value(9.0))}), listed({add(x_88225, w_88226), h4_88227})}), q2_88230}; invoke(t209878, NM(562), SITE(132280), t209879, uint32_t(2)); }); });
}
}
if (less(m3_88215, Value(0.5), 1)) {
(void)({ const Value t209880 = P15_88216; ({ const Value t209881[] = {({ const Value t209882 = global(NM(122), SITE(132281)); ({ const Value t209883[] = {made(SHAPE(6), {Value(Jmin(12.0, double(i32((num(h4_88227) / 6.0)) | i32(0.0))))}), Value(function(w14600, "", 2, {x_88225, w_88226}, 2))}; invoke(t209882, NM(123), SITE(132282), t209883, uint32_t(2)); }); }), ({ const Value t209884[] = {get(K2_88208, NM(49), SITE(132283)), Value(0.28)}; call(css12_88213, undefined, t209884, uint32_t(2)); }), Value(0.7)}; invoke(t209880, NM(210), SITE(132284), t209881, uint32_t(3)); }); });
}
if (less(get(L5_88214, NM(65), SITE(132285)), Value(0.01), 1)) {
{
double n3_88233 = Jmin(46.0, double(i32(((num(h4_88227) * num(w_88226)) / 26.0)) | i32(0.0)));
{ double v_88234 = 0.0;
for (; (v_88234 < n3_88233); (v_88234 = (v_88234 + 1.0))) {
{
Value on14_88235 = ({ const Value t209886 = L5_88214; ({ const Value t209887[] = {({ const Value t209888[] = {e_88228, Value(v_88234), Value(1.0)}; call(G.hash_268, undefined, t209888, uint32_t(3)); }), ({ const Value t209889[] = {e_88228, Value(v_88234), Value(2.0)}; call(G.hash_268, undefined, t209889, uint32_t(3)); })}; invoke(t209886, NM(154), SITE(132286), t209887, uint32_t(2)); }); });
if (less(on14_88235, Value(0.03), 0)) {
continue;
}
(void)({ const Value t209892 = ({ const Value t209890[] = {(less(({ const Value t209891[] = {e_88228, Value(v_88234), Value(5.0)}; call(G.hash_268, undefined, t209891, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM18_3423), Value((0.85 * num(on14_88235)))}; call(css12_88213, undefined, t209890, uint32_t(2)); }); set(c2_88212, NM(27), t209892, SITE(132287)); t209892; });
(void)({ const Value t209893 = c2_88212; ({ const Value t209894[] = {({ const Value t209895 = P15_88216; ({ const Value t209896[] = {({ Value t209899 = add(x_88225, Value(1.5)); add(t209899, Value(({ double t209898 = (num(w_88226) - 3.0); (t209898 * num(({ const Value t209897[] = {e_88228, Value(v_88234), Value(3.0)}; call(G.hash_268, undefined, t209897, uint32_t(3)); }))); }))); })}; invoke(t209895, NM(477), SITE(132288), t209896, uint32_t(1)); }); }), ({ const Value t209900 = P15_88216; ({ const Value t209901[] = {Value((4.0 + ({ double t209903 = (num(h4_88227) - 6.0); (t209903 * num(({ const Value t209902[] = {e_88228, Value(v_88234), Value(4.0)}; call(G.hash_268, undefined, t209902, uint32_t(3)); }))); })))}; invoke(t209900, NM(560), SITE(132289), t209901, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t209893, NM(46), SITE(132290), t209894, uint32_t(4)); }); });
}
} }
if (less(k_88224, Value(0.5), 1)) {
(void)({ const Value t209904[] = {K2_88208, P15_88216, listed({listed({listed({x_88225, h4_88227}), listed({add(x_88225, w_88226), h4_88227})})}), ({ Value t209906 = G.NEON3_3181; element(t209906, ({ Value t209905 = G.TUBES_3428; element(t209905, Jmod(num(e_88228), 7.0)); })); }), Value(1.2)}; call(G.tube6_3188, undefined, t209904, uint32_t(5)); });
}
}
}
}
}
(void)({ r4_88211; undefined; });
return undefined;
}
// gatoreyes 111226
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88929 = c[0]; Value q2_88930 = c[1]; Value T6_88931 = c[2]; 
const Value t212236 = K2_88929; needObject(t212236); Value c2_88932 = get(t212236, NM(186), SITE(133729)); Value css12_88933 = get(t212236, NM(555), SITE(133730)); Value L5_88934 = get(t212236, NM(207), SITE(133731)); Value lev_88935 = ({ const Value t212237[] = {K2_88929, get(q2_88930, NM(103), SITE(133732))}; call(G.lev__3472, undefined, t212237, uint32_t(2)); }); double a2_88936 = ({ Value t212240 = ({ const Value t212238[] = {get(L5_88934, NM(65), SITE(133733)), Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t212238, uint32_t(3)); }); (num(t212240) * ((std::fabs(({ Value t212239 = get(K2_88929, NM(103), SITE(133734)); (num(t212239) - num(get(q2_88930, NM(103), SITE(133735)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_88936 < 0.02)) {
return undefined;
}
{ double j_88937 = 0.0;
for (; (j_88937 < 5.0); (j_88937 = (j_88937 + 1.0))) {
{
double z_88938 = (num(({ Value t212242 = get(q2_88930, NM(493), SITE(133736)); add(t212242, Value((2.0 * j_88937))); })) - 4.0); double X_88939 = ({ double t212245 = (num(get(q2_88930, NM(103), SITE(133737))) - 10.0); (t212245 + (22.0 * num(({ const Value t212243 = T6_88931; ({ const Value t212244[] = {Value(j_88937)}; invoke(t212243, NM(61), SITE(133738), t212244, uint32_t(1)); }); })))); }); double m3_88940 = ({ Value t212246 = get(K2_88929, NM(116), SITE(133739)); (num(t212246) / num(add(Value(z_88938), get(K2_88929, NM(587), SITE(133740))))); }); Value x_88941 = ({ const Value t212247 = K2_88929; ({ const Value t212248[] = {Value(X_88939), Value(z_88938)}; invoke(t212247, NM(592), SITE(133741), t212248, uint32_t(2)); }); }); double y_88942 = (num(({ const Value t212249 = K2_88929; ({ const Value t212250[] = {lev_88935, Value(z_88938)}; invoke(t212249, NM(593), SITE(133742), t212250, uint32_t(2)); }); })) - (0.14 * m3_88940)); double dim15_88943 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t212251 = (num(get(K2_88929, NM(502), SITE(133743))) * 0.23); (t212251 + (j_88937 * 1.9)); }))) * 6.0))));
for (Walk t212252(listed({Value((-0.13)), Value(0.13)})); t212252.next();) { Value d_88944 = t212252.now();
{
(void)({ const Value t212254 = ({ const Value t212253[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_88936 * dim15_88943))}; call(css12_88933, undefined, t212253, uint32_t(2)); }); set(c2_88932, NM(27), t212254, SITE(133744)); t212254; });
(void)({ const Value t212255 = c2_88932; invoke(t212255, NM(119), SITE(133745), nullptr, uint32_t(0)); });
(void)({ const Value t212256 = c2_88932; ({ const Value t212257[] = {add(x_88941, Value(((num(d_88944) * m3_88940) * 1.4))), Value(y_88942), Value(Jmax(1.0, (0.06 * m3_88940))), Value(0.0), Value(G.TAU44_3421)}; invoke(t212256, NM(275), SITE(133746), t212257, uint32_t(5)); }); });
(void)({ const Value t212258 = c2_88932; invoke(t212258, NM(204), SITE(133747), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// feedstore 112988
Value w14807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89657 = c[0]; Value i_89658 = c[1]; Value T6_89659 = c[2]; 
Value P15_89660 = ({ const Value t214362[] = {K2_89657, T6_89659}; call(G.P04_3496, undefined, t214362, uint32_t(2)); }); const Value t214363 = T6_89659; needObject(t214363); Value mat5_89661 = get(t214363, NM(559), SITE(134951)); Value r4_89662 = get(t214363, NM(61), SITE(134952)); double k_89663 = Jmod(num(get(i_89658, NM(492), SITE(134953))), 3.0); Value wall6_89664 = ({ const Value t214364[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_89663)}; call(mat5_89661, undefined, t214364, uint32_t(1)); }); Value w_89665 = ({ const Value t214365[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_89661, undefined, t214365, uint32_t(1)); });
(void)({ const Value t214366 = P15_89660; ({ const Value t214367[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall6_89664}; invoke(t214366, NM(476), SITE(134954), t214367, uint32_t(5)); }); });
(void)({ const Value t214368 = P15_89660; ({ const Value t214369[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall6_89664}; invoke(t214368, NM(476), SITE(134955), t214369, uint32_t(5)); }); });
(void)({ const Value t214370 = P15_89660; ({ const Value t214371[] = {TX(13472), Value(0.0), Value(5.8), Value(1.5), w_89665}; invoke(t214370, NM(39), SITE(134956), t214371, uint32_t(5)); }); });
(void)({ const Value t214372 = P15_89660; ({ const Value t214373[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t214374[] = {G.TIN5_3494}; call(mat5_89661, undefined, t214374, uint32_t(1)); })}; invoke(t214372, NM(562), SITE(134957), t214373, uint32_t(2)); }); });
(void)({ const Value t214375 = P15_89660; ({ const Value t214376[] = {({ const Value t214377 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t214378[] = {Value(function(w14808, "", 1, {}, 2))}; invoke(t214377, NM(16), SITE(134958), t214378, uint32_t(1)); }); }), w_89665, Value(1.6)}; invoke(t214375, NM(210), SITE(134959), t214376, uint32_t(3)); }); });
for (Walk t214379(listed({Value((-11.0)), Value(4.4)})); t214379.next();) { Value x_89667 = t214379.now();
(void)({ const Value t214380 = P15_89660; ({ const Value t214381[] = {x_89667, Value(0.9), Value(5.0), Value(1.8), ({ const Value t214382[] = {K2_89657, ({ const Value t214383[] = {add(x_89667, Value(20.0))}; call(r4_89662, undefined, t214383, uint32_t(1)); })}; call(G.pane7_3185, undefined, t214382, uint32_t(2)); })}; invoke(t214380, NM(476), SITE(134960), t214381, uint32_t(5)); }); });
}
(void)({ const Value t214384 = P15_89660; ({ const Value t214385[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t214386[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_89661, undefined, t214386, uint32_t(1)); })}; invoke(t214384, NM(476), SITE(134961), t214385, uint32_t(5)); }); });
{ double e_89668 = 0.0;
for (; (e_89668 < 6.0); (e_89668 = (e_89668 + 1.0))) {
(void)({ const Value t214388 = P15_89660; ({ const Value t214389[] = {Value((14.6 + (Jmod(e_89668, 3.0) * 1.5))), Value((double(i32((e_89668 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t214390[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89661, undefined, t214390, uint32_t(1)); })}; invoke(t214388, NM(476), SITE(134962), t214389, uint32_t(5)); }); });
} }
{ double e_89669 = 0.0;
for (; (e_89669 < 4.0); (e_89669 = (e_89669 + 1.0))) {
(void)({ const Value t214392 = P15_89660; ({ const Value t214393[] = {Value(((-6.0) + (e_89669 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_89669) & i32(1.0))))), ({ const Value t214394[] = {(truthy(double(i32(e_89669) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_89661, undefined, t214394, uint32_t(1)); })}; invoke(t214392, NM(476), SITE(134963), t214393, uint32_t(5)); }); });
} }
(void)({ const Value t214395 = K2_89657; ({ const Value t214396[] = {TX(1431), get(i_89658, NM(103), SITE(134964)), get(i_89658, NM(493), SITE(134965)), made(SHAPE(2132), {({ const Value t214397 = P15_89660; ({ const Value t214398[] = {Value(7.8)}; invoke(t214397, NM(560), SITE(134966), t214398, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(11992), TX(13473), Value(0.8)})}; invoke(t214395, NM(1156), SITE(134967), t214396, uint32_t(4)); }); });
(void)({ const Value t214399[] = {K2_89657, made(SHAPE(521), {TX(1735), Value((num(get(i_89658, NM(103), SITE(134968))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t214400 = G.COATS5_3438; element(t214400, Jmod(num(get(i_89658, NM(492), SITE(134969))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_89658, NM(493), SITE(134970))) - 2.0)), Value(function(w14809, "", 1, {K2_89657, i_89658}, 2))}; call(G.park_3437, undefined, t214399, uint32_t(4)); });
if (truthy(({ const Value t214401[] = {K2_89657}; call(G.day13_3501, undefined, t214401, uint32_t(1)); }))) {
(void)({ const Value t214402 = K2_89657; ({ const Value t214403[] = {add(get(i_89658, NM(103), SITE(134971)), Value(13.6)), Value((num(get(i_89658, NM(493), SITE(134972))) - 1.6)), ({ Obj* t214404 = object(3); copyInto(t214404, ({ const Value t214405 = K2_89657; ({ const Value t214406[] = {get(i_89658, NM(492), SITE(134973))}; invoke(t214405, NM(631), SITE(134974), t214406, uint32_t(1)); }); })); t214404->put(NM(361), TX(1076)); t214404->put(NM(370), Value(1.0)); Value{t214404}; })}; invoke(t214402, NM(505), SITE(134975), t214403, uint32_t(3)); }); });
}
(void)({ const Value t214407[] = {K2_89657, P15_89660, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM19_3489, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t214407, uint32_t(6)); });
return undefined;
}
// padrow 113422
Value w14852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89983 = c[0]; Value i_89984 = c[1]; Value T6_89985 = c[2]; 
Value P15_89986 = ({ const Value t215452[] = {K2_89983, T6_89985}; call(G.P04_3496, undefined, t215452, uint32_t(2)); }); const Value t215453 = T6_89985; needObject(t215453); Value mat5_89987 = get(t215453, NM(559), SITE(135501)); Value m3_89988 = get(t215453, NM(302), SITE(135502)); Value r4_89989 = get(t215453, NM(61), SITE(135503)); Value st6_89990 = ({ const Value t215454[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_89987, undefined, t215454, uint32_t(1)); }); Value con_89991 = ({ const Value t215455[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_89987, undefined, t215455, uint32_t(1)); });
for (Walk t215456(listed({Value((-150.0)), Value(60.0)})); t215456.next();) { Value x_89992 = t215456.now();
{
(void)({ const Value t215457 = P15_89986; ({ const Value t215458[] = {listed({listed({Value((num(x_89992) - 70.0)), Value(0.0)}), listed({Value((num(x_89992) - 30.0)), Value(11.0)}), listed({add(x_89992, Value(30.0)), Value(11.0)}), listed({add(x_89992, Value(56.0)), Value(0.0)})}), con_89991}; invoke(t215457, NM(562), SITE(135504), t215458, uint32_t(2)); }); });
(void)({ const Value t215459 = P15_89986; ({ const Value t215460[] = {listed({listed({listed({Value((num(x_89992) - 34.0)), Value(6.0)}), listed({Value((num(x_89992) - 34.0)), Value(150.0)})}), listed({listed({add(x_89992, Value(34.0)), Value(6.0)}), listed({add(x_89992, Value(34.0)), Value(150.0)})}), listed({listed({x_89992, Value((150.0 * 0.6))}), listed({x_89992, Value(11.0)})})}), st6_89990, Value(Jmax(1.1, (1.3 * num(m3_89988))))}; invoke(t215459, NM(210), SITE(135505), t215460, uint32_t(3)); }); });
(void)({ const Value t215461 = P15_89986; ({ const Value t215462[] = {listed({listed({listed({Value((num(x_89992) - 34.0)), Value(150.0)}), listed({x_89992, Value((160.0 * 0.75))}), listed({add(x_89992, Value(34.0)), Value(150.0)})})}), st6_89990, Value(0.7)}; invoke(t215461, NM(210), SITE(135506), t215462, uint32_t(3)); }); });
(void)({ const Value t215463 = P15_89986; ({ const Value t215464[] = {({ Arr* t215465 = array(3); t215465->push(listed({listed({Value((num(x_89992) - 12.0)), Value(11.0)}), listed({Value((num(x_89992) - 12.0)), Value(92.0)})})); t215465->push(listed({listed({Value((num(x_89992) - 4.0)), Value(11.0)}), listed({Value((num(x_89992) - 4.0)), Value(92.0)})})); spread(t215465, ({ const Value t215466 = global(NM(122), SITE(135507)); ({ const Value t215467[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14853, "", 2, {x_89992}, 2))}; invoke(t215466, NM(123), SITE(135508), t215467, uint32_t(2)); }); })); Value{t215465}; }), st6_89990, Value(Jmax(1.0, (0.9 * num(m3_89988))))}; invoke(t215463, NM(210), SITE(135509), t215464, uint32_t(3)); }); });
if (({ bool t215468 = less(x_89992, Value(0.0), 0); (t215468 == !!truthy(double(i32(num(get(i_89984, NM(492), SITE(135510)))) & i32(1.0)))); })) {
{
(void)({ const Value t215469 = P15_89986; ({ const Value t215470[] = {listed({listed({add(x_89992, Value(1.0)), Value(12.0)}), listed({add(x_89992, Value(1.0)), Value(66.0)}), listed({add(x_89992, Value(3.0)), Value(74.0)}), listed({add(x_89992, Value(5.0)), Value(66.0)}), listed({add(x_89992, Value(5.0)), Value(12.0)})}), ({ const Value t215471[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89987, undefined, t215471, uint32_t(1)); })}; invoke(t215469, NM(562), SITE(135511), t215470, uint32_t(2)); }); });
(void)({ const Value t215472 = P15_89986; ({ const Value t215473[] = {add(x_89992, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t215474[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_89987, undefined, t215474, uint32_t(1)); }), Value(false)}; invoke(t215472, NM(476), SITE(135512), t215473, uint32_t(6)); }); });
}
}
(void)({ const Value t215475 = P15_89986; ({ const Value t215476[] = {listed({listed({listed({add(x_89992, Value(62.0)), Value(0.0)}), listed({add(x_89992, Value(62.0)), Value(74.0)})}), listed({listed({add(x_89992, Value(74.0)), Value(0.0)}), listed({add(x_89992, Value(74.0)), Value(74.0)})})}), st6_89990, Value(Jmax(1.0, num(m3_89988)))}; invoke(t215475, NM(210), SITE(135513), t215476, uint32_t(3)); }); });
(void)({ const Value t215477 = P15_89986; ({ const Value t215478[] = {listed({listed({add(x_89992, Value(56.0)), Value(76.0)}), listed({add(x_89992, Value(58.0)), Value(92.0), add(x_89992, Value(68.0)), Value(92.0)}), listed({add(x_89992, Value(78.0)), Value(92.0), add(x_89992, Value(80.0)), Value(76.0)}), listed({add(x_89992, Value(68.0)), Value(70.0), add(x_89992, Value(56.0)), Value(76.0)})}), ({ const Value t215479[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_89987, undefined, t215479, uint32_t(1)); })}; invoke(t215477, NM(747), SITE(135514), t215478, uint32_t(2)); }); });
if (less(get(get(K2_89983, NM(207), SITE(135515)), NM(65), SITE(135516)), Value(0.01), 1)) {
(void)({ const Value t215480[] = {K2_89983, ({ const Value t215481 = P15_89986; ({ const Value t215482[] = {x_89992}; invoke(t215481, NM(477), SITE(135517), t215482, uint32_t(1)); }); }), ({ const Value t215483 = P15_89986; ({ const Value t215484[] = {Value(40.0)}; invoke(t215483, NM(560), SITE(135518), t215484, uint32_t(1)); }); }), Value((70.0 * num(m3_89988))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K2_89983, NM(207), SITE(135519)), NM(65), SITE(135520)))))}; call(G.glow3_3187, undefined, t215480, uint32_t(6)); });
}
(void)({ const Value t215485[] = {K2_89983, P15_89986, listed({listed({Value((num(x_89992) - 34.0)), Value(150.0)}), listed({add(x_89992, Value(34.0)), Value(150.0)}), listed({add(x_89992, Value(68.0)), Value(92.0)})}), G.RED15_3491}; call(G.lampRow_3246, undefined, t215485, uint32_t(4)); });
}
}
return undefined;
}
// free 114017
Value w14918(const Call& c) { (void)c;     Value K2_90386 = c[0]; Value X_90387 = c[1]; Value w_90388 = c[2]; 
return ({ const Value t216612 = ({ const Value t216608 = K2_90386; ({ const Value t216609[] = {X_90387, w_90388}; invoke(t216608, NM(598), SITE(136163), t216609, uint32_t(2)); }); }); !truthy(t216612) ? t216612 : Value(!truthy(({ const Value t216610 = get(K2_90386, NM(450), SITE(136164)); ({ const Value t216611[] = {Value(function(w14919, "", 1, {X_90387, w_90388}, 2))}; invoke(t216610, NM(73), SITE(136165), t216611, uint32_t(1)); }); }))); });
}
// function 114167
Value w14935(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90435 = c.fn->held_()[0]; const Value K2_90434 = c.fn->held_()[1]; const double z_90436 = num(c.fn->held_()[2]);  Value i_90439 = c[0]; Value X_90440 = c[1]; Value m3_90441 = c[2]; 
double b_90442 = std::floor(({ Value t216721 = add(X_90440, Value(9.0)); (num(t216721) / G.BLOCK_3551); })); Value kind3_90443 = ({ const Value t216722[] = {sd_90435, Value(b_90442)}; call(G.kindOf6_3553, undefined, t216722, uint32_t(2)); });
if (truthy(({ const Value t216731 = ({ const bool t216729 = (!truthy(({ const Value t216723[] = {K2_90434, add(X_90440, Value(9.0))}; call(G.isCity_3555, undefined, t216723, uint32_t(2)); })) || !truthy(({ const Value t216724[] = {K2_90434, add(X_90440, Value(9.0))}; call(G.inTown_3554, undefined, t216724, uint32_t(2)); }))); t216729 ? Value(t216729) : ({ const Value t216728 = ({ const bool t216726 = equal(kind3_90443, TX(13491)); !t216726 ? Value(t216726) : ({ const Value t216725[] = {K2_90434, Value(((b_90442 * G.BLOCK_3551) + 72.0)), Value(40.0)}; call(G.free_3557, undefined, t216725, uint32_t(3)); }); }); !truthy(t216728) ? t216728 : ({ const Value t216727[] = {K2_90434, Value(((b_90442 * G.BLOCK_3551) + 72.0)), Value(150.0)}; call(G.inTown_3554, undefined, t216727, uint32_t(3)); }); }); }); truthy(t216731) ? t216731 : Value(!truthy(({ const Value t216730[] = {K2_90434, add(X_90440, Value(9.0)), Value(10.0)}; call(G.free_3557, undefined, t216730, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_90443, TX(32))) {
{
if ((Jmod(Jmod((Jmod(num(i_90439), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3383(K2_90434, i_90439, X_90440, m3_90441);
}
return undefined;
}
}
(void)({ const double t216732 = 0.9; set(get(K2_90434, NM(186), SITE(136245)), NM(290), Value(t216732), SITE(136246)); t216732; });
(void)({ Value t216743 = ({ const Value t216733[] = {K2_90434, ({ const Value t216734 = K2_90434; ({ const Value t216735[] = {X_90440, Value(z_90436)}; invoke(t216734, NM(592), SITE(136247), t216735, uint32_t(2)); }); }), add(({ const Value t216736 = K2_90434; ({ const Value t216737[] = {({ const Value t216738 = get(K2_90434, NM(500), SITE(136248)); ({ const Value t216739[] = {add(X_90440, Value(9.0))}; invoke(t216738, NM(42), SITE(136249), t216739, uint32_t(1)); }); }), Value(z_90436)}; invoke(t216736, NM(593), SITE(136250), t216737, uint32_t(2)); }); }), Value(2.0)), m3_90441, ({ const Value t216740 = K2_90434; ({ const Value t216741[] = {get(K2_90434, NM(49), SITE(136251)), Value(0.7)}; invoke(t216740, NM(555), SITE(136252), t216741, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t216733, uint32_t(5)); }); Value t216744 = Value(function(w14936, "", 1, {sd_90435, i_90439}, 2)); f3324(K2_90434, t216743, t216744, ({ const Value t216742[] = {K2_90434}; call(G.near6_3183, undefined, t216742, uint32_t(1)); }), i_90439, Value(18.0), X_90440); });
(void)({ const Value t216745[] = {K2_90434, i_90439, X_90440, m3_90441}; call(G.terrace3_3563, undefined, t216745, uint32_t(4)); });
return undefined;
}
// function 114901
Value w14994(const Call& c) { (void)c;     Value e_90569 = c[0]; 
return Value(less(get(e_90569, NM(65), SITE(136387)), Value(0.1), 1));
}
// function 114990
Value w14998(const Call& c) { (void)c;     Value e_90573 = c[0]; 
return Value(less(get(get(e_90573, NM(501), SITE(136390)), NM(489), SITE(136391)), Value(0.3), 0));
}
// function 115160
Value w15006(const Call& c) { Globals& G = *now_; (void)c;   const Value k_90590 = c.fn->held_()[0]; const Value f3_90591 = c.fn->held_()[1]; const Value memo2_90579 = c.fn->held_()[2];  Value K2_90592 = c[0]; Value q2_90593 = c[1]; Value T6_90594 = c[2]; 
if (truthy(({ const Value t216982 = ({ const bool t216981 = (less(get(q2_90593, NM(493), SITE(136413)), Value(58.0), 1) && !truthy(({ const Value t216976 = get(G.florida_3586, NM(1556), SITE(136414)); ({ const Value t216977[] = {k_90590}; invoke(t216976, NM(84), SITE(136415), t216977, uint32_t(1)); }); }))); !t216981 ? Value(t216981) : ({ const Value t216980 = get(({ Value t216978 = get(K2_90592, NM(646), SITE(136416)); element(t216978, get(K2_90592, NM(647), SITE(136417))); }), NM(3344), SITE(136418)); truthy(t216980) ? t216980 : get(({ Value t216979 = get(K2_90592, NM(646), SITE(136419)); element(t216979, get(K2_90592, NM(649), SITE(136420))); }), NM(3344), SITE(136421)); }); }); !truthy(t216982) ? t216982 : Value(!truthy(f15004(K2_90592, q2_90593, memo2_90579))); }))) {
return undefined;
}
(void)({ const Value t216983[] = {K2_90592, q2_90593, T6_90594}; call(f3_90591, undefined, t216983, uint32_t(3)); });
return undefined;
}
// function 115174
Value w15009(const Call& c) { (void)c;     Value p_90601 = c[0]; 
return add(({ const Value t216997 = Value((std::floor((num(p_90601) * 190.0)) / 100.0)); ({ const Value t216998[] = {Value(2.0)}; invoke(t216997, NM(437), SITE(136436), t216998, uint32_t(1)); }); }), TX(14));
}
// function 116122
Value w15111(const Call& c) { (void)c;   const Value k_91088 = c.fn->held_()[0];  Value v_91089 = c[0]; 
return Value(((num(v_91089) * num(k_91088)) + 14.0));
}
// r4 116268
Value f15125(double i_91207, Value sd_91194, Box* s2_91197) { Globals& G = *now_; 
return ({ const Value t218103[] = {add(sd_91194, Value((num(s2_91197->v) * 11.0))), Value(63.0), Value(i_91207)}; call(G.hash_268, undefined, t218103, uint32_t(3)); });
}
// dusty 117747
Value w15257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91647 = c[0]; Value P15_91648 = c[1]; Value x_91649 = c[2]; Value y_91650 = c[3]; Value r4_91651 = c[4]; Value m3_91652 = c[5]; Value k_91653 = c[6]; Value t219098 = c[7]; if (t219098.undef()) t219098 = Value(5.0); Value n3_91654 = t219098; 
({ const Value t219099 = G.fumes_3708; const Value t219101 = get(t219099, NM(126), SITE(137645)); const double t219102 = (num(t219101) + 1.0); set(t219099, NM(126), Value(t219102), SITE(137646)); t219102; });
{ double i_91655 = 0.0;
for (; less(Value(i_91655), n3_91654, 0); (i_91655 = (i_91655 + 1.0))) {
{
Value u_91656 = ({ Value t219105 = get(K2_91647, NM(502), SITE(137647)); double t219106 = i_91655; f417(t219105, 0.12, t219106, n3_91654, ({ const Value t219104[] = {k_91653, Value(9.0)}; call(G.hash_268, undefined, t219104, uint32_t(2)); })); });
(void)({ const Value t219107[] = {K2_91647, ({ const Value t219108 = P15_91648; ({ const Value t219109[] = {({ Value t219111 = add(x_91649, Value((((num(({ const Value t219110[] = {k_91653, Value(i_91655)}; call(G.hash_268, undefined, t219110, uint32_t(2)); })) - 0.5) * 2.0) * num(r4_91651)))); add(t219111, Value((num(u_91656) * 1.6))); })}; invoke(t219108, NM(477), SITE(137648), t219109, uint32_t(1)); }); }), ({ const Value t219112 = P15_91648; ({ const Value t219113[] = {add(y_91650, Value(((num(u_91656) * num(r4_91651)) * 1.6)))}; invoke(t219112, NM(560), SITE(137649), t219113, uint32_t(1)); }); }), Value((({ double t219114 = (num(r4_91651) * 0.5); (t219114 + (num(r4_91651) * num(u_91656))); }) * num(m3_91652))), ({ const Value t219115 = K2_91647; ({ const Value t219116[] = {({ const Value t219117 = get(K2_91647, NM(207), SITE(137650)); ({ const Value t219118[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t219117, NM(193), SITE(137651), t219118, uint32_t(1)); }); }), get(get(K2_91647, NM(207), SITE(137652)), NM(104), SITE(137653)), Value(0.15)}; invoke(t219115, NM(556), SITE(137654), t219116, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_91656)))))}; call(G.glow3_3187, undefined, t219107, uint32_t(6)); });
}
} }
return undefined;
}
// r4 119261
Value f15304(double n3_91811, Value sd_91804, Box* i_91805) { Globals& G = *now_; 
return ({ const Value t219480[] = {sd_91804, add(Value(20.0), i_91805->v), Value(n3_91811)}; call(G.hash_268, undefined, t219480, uint32_t(3)); });
}
// function 119777
Value w15333(const Call& c) { (void)c;   const double k_91903 = num(c.fn->held_()[0]); const Value B14_91900 = c.fn->held_()[1];  Value q2_91904 = c[0]; 
return listed({Value((num(element(q2_91904, 0.0)) * k_91903)), Value((num(element(q2_91904, 1.0)) * k_91903)), Value(({ Value t219633 = element(q2_91904, 2.0); (num(t219633) * (k_91903 + (0.06 * num(get(B14_91900, NM(126), SITE(137919)))))); }))});
}
// mystery 120053
Value w15351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92051 = c[0]; Value i_92052 = c[1]; Value T6_92053 = c[2]; 
const Value t220148 = K2_92051; needObject(t220148); Value c2_92054 = get(t220148, NM(186), SITE(138240)); Value L5_92055 = get(t220148, NM(207), SITE(138241)); Value time_92056 = get(t220148, NM(502), SITE(138242)); Value box11_92057 = get(t220148, NM(476), SITE(138243)); Value m3_92058 = get(T6_92053, NM(302), SITE(138244)); Value X_92059 = get(T6_92053, NM(477), SITE(138245)); Value y_92060 = get(T6_92053, NM(8), SITE(138246)); double k_92061 = Jmod(num(get(i_92052, NM(492), SITE(138247))), 5.0); double W9_92062 = (130.0 * num(m3_92058)); double q2_92063 = (0.34 + (0.66 * num(get(L5_92055, NM(65), SITE(138248))))); Value col_92064 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_92061);
if ((less(X_92059, Value((num(get(box11_92057, NM(7), SITE(138249))) - (W9_92062 * 2.4))), 0) || less(X_92059, add(get(K2_92051, NM(595), SITE(138250)), Value((W9_92062 * 2.4))), 1))) {
return undefined;
}
Value foot8_92066 = add(y_92060, Value((14.0 * num(m3_92058))));
if ((k_92061 == 0.0)) {
{
double a2_92071 = ((Jpow(Jmax(0.0, std::sin((num(time_92056) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t220149[] = {K2_92051, X_92059, foot8_92066, Value((W9_92062 * 1.6)), col_92064, Value(((0.85 * q2_92063) * a2_92071))}; call(G.glow3_3187, undefined, t220149, uint32_t(6)); });
(void)({ const Value t220150[] = {K2_92051, X_92059, foot8_92066, Value((W9_92062 * 0.6)), G.WHITE22_3797, Value(((0.5 * q2_92063) * a2_92071))}; call(G.glow3_3187, undefined, t220150, uint32_t(6)); });
}
} else {
if ((k_92061 == 1.0)) {
{
double a2_92072 = f15352(5.0, 34.0, 46.0, time_92056, i_92052);
(void)({ const Value t220151[] = {K2_92051, X_92059, foot8_92066, Value((W9_92062 * 1.4)), col_92064, Value((0.5 * q2_92063))}; call(G.glow3_3187, undefined, t220151, uint32_t(6)); });
Value g_92073 = ({ const Value t220152 = c2_92054; ({ const Value t220153[] = {Value(0.0), foot8_92066, Value(0.0), get(box11_92057, NM(8), SITE(138251))}; invoke(t220152, NM(301), SITE(138252), t220153, uint32_t(4)); }); });
(void)({ const Value t220154 = g_92073; ({ const Value t220155[] = {Value(0.0), ({ const Value t220156 = K2_92051; ({ const Value t220157[] = {col_92064, Value(((0.5 * a2_92072) * q2_92063))}; invoke(t220156, NM(555), SITE(138253), t220157, uint32_t(2)); }); })}; invoke(t220154, NM(45), SITE(138254), t220155, uint32_t(2)); }); });
(void)({ const Value t220158 = g_92073; ({ const Value t220159[] = {Value(1.0), ({ const Value t220160 = K2_92051; ({ const Value t220161[] = {col_92064, Value(0.0)}; invoke(t220160, NM(555), SITE(138255), t220161, uint32_t(2)); }); })}; invoke(t220158, NM(45), SITE(138256), t220159, uint32_t(2)); }); });
(void)({ const Value t220162 = g_92073; set(c2_92054, NM(27), t220162, SITE(138257)); t220162; });
(void)({ const Value t220163 = c2_92054; invoke(t220163, NM(119), SITE(138258), nullptr, uint32_t(0)); });
(void)({ const Value t220164 = c2_92054; ({ const Value t220165[] = {Value((num(X_92059) - (5.0 * num(m3_92058)))), foot8_92066}; invoke(t220164, NM(326), SITE(138259), t220165, uint32_t(2)); }); });
(void)({ const Value t220166 = c2_92054; ({ const Value t220167[] = {add(X_92059, Value((5.0 * num(m3_92058)))), foot8_92066}; invoke(t220166, NM(276), SITE(138260), t220167, uint32_t(2)); }); });
(void)({ const Value t220168 = c2_92054; ({ const Value t220169[] = {add(X_92059, Value((12.0 * num(m3_92058)))), get(box11_92057, NM(8), SITE(138261))}; invoke(t220168, NM(276), SITE(138262), t220169, uint32_t(2)); }); });
(void)({ const Value t220170 = c2_92054; ({ const Value t220171[] = {Value((num(X_92059) - (12.0 * num(m3_92058)))), get(box11_92057, NM(8), SITE(138263))}; invoke(t220170, NM(276), SITE(138264), t220171, uint32_t(2)); }); });
(void)({ const Value t220172 = c2_92054; invoke(t220172, NM(204), SITE(138265), nullptr, uint32_t(0)); });
}
} else {
if ((k_92061 == 2.0)) {
{
(void)({ const Value t220173[] = {K2_92051, X_92059, foot8_92066, Value((W9_92062 * 1.7)), col_92064, Value((0.7 * q2_92063))}; call(G.glow3_3187, undefined, t220173, uint32_t(6)); });
(void)({ const Value t220176 = ({ const Value t220174 = K2_92051; ({ const Value t220175[] = {G.BLACK19_3798, Value(0.8)}; invoke(t220174, NM(555), SITE(138266), t220175, uint32_t(2)); }); }); set(c2_92054, NM(27), t220176, SITE(138267)); t220176; });
{ double e_92074 = 0.0;
for (; (e_92074 < 3.0); (e_92074 = (e_92074 + 1.0))) {
{
double u_92075 = ((Jmod(({ double t220178 = (num(time_92056) * 0.012); (t220178 + (e_92074 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_92076 = add(X_92059, Value(((u_92075 * W9_92062) * 1.1))); double h4_92077 = ((30.0 + (16.0 * e_92074)) * num(m3_92058)); Value a2_92078 = ({ const Value t220179[] = {Value((1.0 - std::fabs(u_92075))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t220179, uint32_t(3)); });
(void)({ const double t220180 = (num(a2_92078) * 0.85); set(c2_92054, NM(30), Value(t220180), SITE(138268)); t220180; });
(void)({ const Value t220181 = c2_92054; invoke(t220181, NM(119), SITE(138269), nullptr, uint32_t(0)); });
(void)({ const Value t220182 = c2_92054; ({ const Value t220183[] = {Value((num(x_92076) - (7.0 * num(m3_92058)))), foot8_92066}; invoke(t220182, NM(326), SITE(138270), t220183, uint32_t(2)); }); });
(void)({ const Value t220184 = c2_92054; ({ const Value t220185[] = {Value((num(x_92076) - (6.0 * num(m3_92058)))), Value((num(foot8_92066) - (h4_92077 * 0.8))), Value((num(x_92076) - (1.6 * num(m3_92058)))), Value((num(foot8_92066) - h4_92077))}; invoke(t220184, NM(327), SITE(138271), t220185, uint32_t(4)); }); });
(void)({ const Value t220186 = c2_92054; ({ const Value t220187[] = {x_92076, Value((num(foot8_92066) - (h4_92077 * 1.12))), add(x_92076, Value((1.6 * num(m3_92058)))), Value((num(foot8_92066) - h4_92077))}; invoke(t220186, NM(327), SITE(138272), t220187, uint32_t(4)); }); });
(void)({ const Value t220188 = c2_92054; ({ const Value t220189[] = {add(x_92076, Value((6.0 * num(m3_92058)))), Value((num(foot8_92066) - (h4_92077 * 0.8))), add(x_92076, Value((7.0 * num(m3_92058)))), foot8_92066}; invoke(t220188, NM(327), SITE(138273), t220189, uint32_t(4)); }); });
(void)({ const Value t220190 = c2_92054; invoke(t220190, NM(204), SITE(138274), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t220191 = 1.0; set(c2_92054, NM(30), Value(t220191), SITE(138275)); t220191; });
}
} else {
if ((k_92061 == 3.0)) {
{
{ double e_92079 = 0.0;
for (; (e_92079 < 5.0); (e_92079 = (e_92079 + 1.0))) {
{
double u_92080 = Jmod(std::floor((num(time_92056) * 0.9)), 8.0); double on14_92081 = (({ Value t220193 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_92080); equal(t220193, Value(e_92079)); }) ? 1.0 : 0.16); Value x_92082 = add(X_92059, Value((((e_92079 - 2.0) * 22.0) * num(m3_92058))));
(void)({ const Value t220194[] = {K2_92051, x_92082, foot8_92066, Value((W9_92062 * 0.5)), ({ Value t220195 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t220195, e_92079); }), Value(((0.85 * on14_92081) * q2_92063))}; call(G.glow3_3187, undefined, t220194, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t220196[] = {K2_92051, X_92059, foot8_92066, Value(W9_92062), col_92064, Value((0.45 * q2_92063))}; call(G.glow3_3187, undefined, t220196, uint32_t(6)); });
Value d_92083 = ({ const Value t220197 = L5_92055; ({ const Value t220198[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t220197, NM(193), SITE(138276), t220198, uint32_t(1)); }); });
{ double e_92084 = 0.0;
for (; (e_92084 < 46.0); (e_92084 = (e_92084 + 1.0))) {
{
const Value t220201 = listOf(({ double t220200 = e_92084; f418(time_92056, Value(0.035), Value(t220200), get(i_92052, NM(492), SITE(138277))); })); Value u_92085 = element(t220201, 0.0); Value r4_92086 = element(t220201, 1.0); double a2_92087 = ({ double t220204 = ({ Value t220203 = ({ const Value t220202[] = {Value(1.0)}; call(r4_92086, undefined, t220202, uint32_t(1)); }); (num(t220203) * G.TAU51_3796); }); (t220204 + (num(time_92056) * 0.16)); }); double R6_92088 = (({ double t220206 = (6.0 + (8.0 * num(({ const Value t220205[] = {Value(2.0)}; call(r4_92086, undefined, t220205, uint32_t(1)); })))); (t220206 + (46.0 * num(u_92085))); }) * num(m3_92058));
(void)({ const Value t220211 = ({ const Value t220207 = K2_92051; ({ const Value t220208[] = {({ const Value t220209 = K2_92051; ({ const Value t220210[] = {d_92083, col_92064, Value(0.3)}; invoke(t220209, NM(556), SITE(138278), t220210, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_92085)))))}; invoke(t220207, NM(555), SITE(138279), t220208, uint32_t(2)); }); }); set(c2_92054, NM(27), t220211, SITE(138280)); t220211; });
(void)({ const Value t220212 = c2_92054; ({ const Value t220213[] = {add(X_92059, Value((std::cos(a2_92087) * R6_92088))), Value(((num(foot8_92066) - ((150.0 * num(m3_92058)) * num(u_92085))) + ((std::sin(a2_92087) * R6_92088) * 0.2))), Value(1.6), Value(1.6)}; invoke(t220212, NM(46), SITE(138281), t220213, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 122891
Value w15584(const Call& c) { (void)c;   const Value f3_93336 = c.fn->held_()[0]; const Value a2_93339 = c.fn->held_()[1]; const Value w_93340 = c.fn->held_()[2]; const Value s2_93341 = c.fn->held_()[3]; const Value X_93342 = c.fn->held_()[4]; const Value o_93343 = c.fn->held_()[5];  Value K3_93344 = c[0]; Value P16_93345 = c[1]; 
(void)({ const double t223081 = 0.8; set(get(K3_93344, NM(186), SITE(139845)), NM(290), Value(t223081), SITE(139846)); t223081; });
(void)({ Arr* t223082 = array(7); t223082->push(K3_93344); t223082->push(P16_93345); t223082->push(a2_93339); t223082->push(w_93340); t223082->push(s2_93341); t223082->push(X_93342); spread(t223082, o_93343); const Value t223082r = call(f3_93336, undefined, t223082->a, uint32_t(t223082->n)); keep(t223082); t223082r; });
return undefined;
}
// campers 125583
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94108 = c[0]; Value i_94109 = c[1]; Value T6_94110 = c[2]; 
Value P15_94111 = ({ const Value t224795[] = {K2_94108, T6_94110}; call(G.at10_4024, undefined, t224795, uint32_t(2)); }); Value f3_94112 = ({ const Value t224796[] = {K2_94108}; call(G.near6_3183, undefined, t224796, uint32_t(1)); }); Value s2_94113 = get(i_94109, NM(492), SITE(140703)); const Value t224797 = K2_94108; needObject(t224797); Value L5_94114 = get(t224797, NM(207), SITE(140704));
{ double e_94115 = 0.0;
for (; (e_94115 < 4.0); (e_94115 = (e_94115 + 1.0))) {
{
double a2_94116 = ({ double t224801 = ((-14.0) + (e_94115 * 8.0)); (t224801 + (2.0 * num(({ const Value t224799 = T6_94110; ({ const Value t224800[] = {Value(e_94115)}; invoke(t224799, NM(61), SITE(140705), t224800, uint32_t(1)); }); })))); }); Value q2_94117 = ({ Value t224803 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t224803, ({ const Value t224802[] = {add(Value(e_94115), s2_94113), Value(4.0)}; call(G.mod2_3970, undefined, t224802, uint32_t(2)); })); });
(void)({ const Value t224804 = P15_94111; ({ const Value t224805[] = {listed({listed({Value((a2_94116 - 2.3)), Value(0.0)}), listed({Value(a2_94116), Value(2.3)}), listed({Value((a2_94116 + 2.6)), Value(0.0)})}), ({ const Value t224806 = K2_94108; ({ const Value t224807[] = {({ const Value t224808 = K2_94108; ({ const Value t224809[] = {({ const Value t224810 = K2_94108; ({ const Value t224811[] = {({ const Value t224812 = L5_94114; ({ const Value t224813[] = {q2_94117}; invoke(t224812, NM(193), SITE(140706), t224813, uint32_t(1)); }); }), get(L5_94114, NM(104), SITE(140707)), Value(0.14)}; invoke(t224810, NM(556), SITE(140708), t224811, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t224814[] = {K2_94108}; call(G.eve3_3916, undefined, t224814, uint32_t(1)); }))))}; invoke(t224808, NM(556), SITE(140709), t224809, uint32_t(3)); }); })}; invoke(t224806, NM(555), SITE(140710), t224807, uint32_t(1)); }); })}; invoke(t224804, NM(562), SITE(140711), t224805, uint32_t(2)); }); });
(void)({ const Value t224815 = P15_94111; ({ const Value t224816[] = {listed({listed({Value((a2_94116 - 0.7)), Value(0.0)}), listed({Value(a2_94116), Value(1.5)}), listed({Value((a2_94116 + 0.6)), Value(0.0)})}), ({ const Value t224817[] = {({ const Value t224818 = K2_94108; ({ const Value t224819[] = {q2_94117, G.BLACK21_3899, Value(0.3)}; invoke(t224818, NM(556), SITE(140712), t224819, uint32_t(3)); }); })}; call(f3_94112, undefined, t224817, uint32_t(1)); }), Value(false)}; invoke(t224815, NM(562), SITE(140713), t224816, uint32_t(3)); }); });
if (less(({ const Value t224820[] = {K2_94108}; call(G.eve3_3916, undefined, t224820, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t224821[] = {K2_94108, ({ const Value t224822 = P15_94111; ({ const Value t224823[] = {Value(a2_94116)}; invoke(t224822, NM(477), SITE(140714), t224823, uint32_t(1)); }); }), ({ const Value t224824 = P15_94111; ({ const Value t224825[] = {Value(1.0)}; invoke(t224824, NM(560), SITE(140715), t224825, uint32_t(1)); }); }), Value((3.0 * num(get(P15_94111, NM(302), SITE(140716))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t224826[] = {K2_94108}; call(G.eve3_3916, undefined, t224826, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t224821, uint32_t(6)); });
}
}
} }
(void)({ const Value t224827[] = {K2_94108, P15_94111, Value(1.4), s2_94113}; call(G.fire3_4049, undefined, t224827, uint32_t(4)); });
(void)({ const Value t224828[] = {K2_94108, add(get(i_94109, NM(103), SITE(140717)), Value(1.6)), Value((num(get(i_94109, NM(493), SITE(140718))) - 0.5)), Value(3.0), s2_94113, Value(5.0), made(SHAPE(1583), {TX(1320), TX(1384)})}; call(G.crowd3_4026, undefined, t224828, uint32_t(7)); });
(void)({ const Value t224829[] = {K2_94108, P15_94111, listed({listed({Value((-19.0)), Value(9.0), TX(2439)}), listed({Value(18.0), Value(8.0), TX(2477)}), listed({Value(22.0), Value(10.0), TX(2439)})}), s2_94113}; call(G.trees_4029, undefined, t224829, uint32_t(4)); });
(void)({ const Value t224830[] = {K2_94108, add(get(i_94109, NM(103), SITE(140719)), Value(12.0)), get(i_94109, NM(493), SITE(140720)), TX(2438), Value((-1.0)), s2_94113}; call(G.park3_4027, undefined, t224830, uint32_t(6)); });
return undefined;
}
// reflect 125975
Value w15739(const Call& c) { (void)c;     Value K2_94372 = c[0]; Value P15_94373 = c[1]; Value l_94374 = c[2]; Value q2_94375 = c[3]; Value t225673 = c[4]; if (t225673.undef()) t225673 = Value(0.42); Value al_94376 = t225673; 
const Value t225674 = K2_94372; needObject(t225674); Value c2_94377 = get(t225674, NM(186), SITE(141159));
(void)({ const Value t225675 = c2_94377; invoke(t225675, NM(35), SITE(141160), nullptr, uint32_t(0)); });
(void)({ const Value t225682 = ({ const Value t225676 = K2_94372; ({ const Value t225677[] = {({ const Value t225678 = K2_94372; ({ const Value t225679[] = {({ const Value t225680 = get(K2_94372, NM(207), SITE(141161)); ({ const Value t225681[] = {q2_94375}; invoke(t225680, NM(193), SITE(141162), t225681, uint32_t(1)); }); }), get(get(K2_94372, NM(207), SITE(141163)), NM(579), SITE(141164)), Value(0.35)}; invoke(t225678, NM(556), SITE(141165), t225679, uint32_t(3)); }); }), al_94376}; invoke(t225676, NM(555), SITE(141166), t225677, uint32_t(2)); }); }); set(c2_94377, NM(27), t225682, SITE(141167)); t225682; });
(void)({ const Value t225683 = c2_94377; invoke(t225683, NM(119), SITE(141168), nullptr, uint32_t(0)); });
for (Walk t225684(l_94374); t225684.next();) { const Value t225685 = listOf(t225684.now()); Value a2_94378 = element(t225685, 0.0); Value w_94379 = element(t225685, 1.0); Value h4_94380 = element(t225685, 2.0);
{ double e_94381 = 0.0;
for (; (e_94381 < 7.0); (e_94381 = (e_94381 + 1.0))) {
{
double y_94382 = (({ double t225687 = ((-num(h4_94380)) * 0.5); (t225687 * (e_94381 + 0.4)); }) / 7.0); Value x_94383 = add(a2_94378, Value(({ double t225689 = (0.22 * num(w_94379)); (t225689 * std::sin(({ double t225688 = (num(get(K2_94372, NM(502), SITE(141169))) * 1.1); (t225688 + (e_94381 * 1.9)); }))); }))); double W9_94384 = (num(w_94379) * (1.0 - (e_94381 * 0.08)));
(void)({ const Value t225690 = c2_94377; ({ const Value t225691[] = {({ const Value t225692 = P15_94373; ({ const Value t225693[] = {Value((num(x_94383) - (W9_94384 / 2.0)))}; invoke(t225692, NM(477), SITE(141170), t225693, uint32_t(1)); }); }), ({ const Value t225694 = P15_94373; ({ const Value t225695[] = {Value(y_94382)}; invoke(t225694, NM(560), SITE(141171), t225695, uint32_t(1)); }); }), Value((W9_94384 * num(get(P15_94373, NM(302), SITE(141172))))), Value(Jmax(0.7, ({ double t225696 = (num(h4_94380) * 0.042); (t225696 * num(get(P15_94373, NM(302), SITE(141173)))); })))}; invoke(t225690, NM(120), SITE(141174), t225691, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t225697 = c2_94377; invoke(t225697, NM(204), SITE(141175), nullptr, uint32_t(0)); });
(void)({ const Value t225698 = c2_94377; invoke(t225698, NM(40), SITE(141176), nullptr, uint32_t(0)); });
return undefined;
}
// granny 126482
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94648 = c[0]; Value q2_94649 = c[1]; Value T6_94650 = c[2]; 
(void)({ const Value t226301[] = {K2_94648, get(q2_94649, NM(103), SITE(141505)), get(q2_94649, NM(493), SITE(141506)), get(q2_94649, NM(495), SITE(141507)), Value(30.0), Value(0.5), Value(object()), Value(function(w15791, "", 3, {K2_94648, q2_94649, T6_94650}, 2))}; call(G.goes_4028, undefined, t226301, uint32_t(8)); });
return undefined;
}
// anglers 126975
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95010 = c[0]; Value q2_95011 = c[1]; Value T6_95012 = c[2]; 
if ((less(({ const Value t227459 = get(K2_95010, NM(104), SITE(142205)); ({ const Value t227460[] = {add(get(q2_95011, NM(103), SITE(142206)), Value(4.0)), Value(70.0)}; invoke(t227459, NM(81), SITE(142207), t227460, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t227461 = get(K2_95010, NM(104), SITE(142208)); ({ const Value t227462[] = {add(get(q2_95011, NM(103), SITE(142209)), Value(4.0)), Value(96.0)}; invoke(t227461, NM(81), SITE(142210), t227462, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_95013 = (1.0 + double(i32((num(({ const Value t227463 = T6_95012; ({ const Value t227464[] = {Value(1.0)}; invoke(t227463, NM(61), SITE(142211), t227464, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_95014 = ({ const Value t227465[] = {K2_95010, T6_95012}; call(G.at11_4063, undefined, t227465, uint32_t(2)); });
{ double j_95015 = 0.0;
for (; (j_95015 < n3_95013); (j_95015 = (j_95015 + 1.0))) {
{
(void)({ const Value t227467 = K2_95010; ({ const Value t227468[] = {({ Value t227469 = get(q2_95011, NM(103), SITE(142212)); add(t227469, Value((j_95015 * 3.0))); }), get(q2_95011, NM(493), SITE(142213)), ({ Obj* t227470 = object(6); copyInto(t227470, ({ const Value t227471 = K2_95010; ({ const Value t227472[] = {({ Value t227473 = get(q2_95011, NM(495), SITE(142214)); add(t227473, Value(j_95015)); })}; invoke(t227471, NM(631), SITE(142215), t227472, uint32_t(1)); }); })); t227470->put(NM(361), TX(1320)); t227470->put(NM(801), TX(1384)); t227470->put(NM(370), Value(1.0)); t227470->put(NM(297), Value(2.0)); t227470->put(NM(469), TX(13791)); Value{t227470}; })}; invoke(t227467, NM(505), SITE(142216), t227468, uint32_t(3)); }); });
double w_95016 = (0.08 * std::sin(({ double t227474 = (num(get(K2_95010, NM(502), SITE(142217))) * 0.9); (t227474 + j_95015); })));
(void)({ const Value t227475 = P15_95014; ({ const Value t227476[] = {listed({listed({Value(((j_95015 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_95015 * 3.0) + 1.6)), Value(2.6), Value(((j_95015 * 3.0) + 3.4)), Value((2.9 + w_95016))})}), null, get(T6_95012, NM(190), SITE(142218))}; invoke(t227475, NM(747), SITE(142219), t227476, uint32_t(3)); }); });
(void)({ const Value t227477 = P15_95014; ({ const Value t227478[] = {listed({listed({listed({Value(((j_95015 * 3.0) + 3.4)), Value((2.9 + w_95016))}), listed({Value(((j_95015 * 3.0) + 3.6)), Value(1.2)})})}), get(T6_95012, NM(190), SITE(142220)), Value(0.5)}; invoke(t227477, NM(210), SITE(142221), t227478, uint32_t(3)); }); });
(void)({ const Value t227479 = P15_95014; ({ const Value t227480[] = {Value(((j_95015 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t227482 = ({ const Value t227481[] = {K2_95010}; call(G.near6_3183, undefined, t227481, uint32_t(1)); }); ({ const Value t227483[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t227482, undefined, t227483, uint32_t(1)); }); })}; invoke(t227479, NM(476), SITE(142222), t227480, uint32_t(5)); }); });
}
} }
return undefined;
}
// mat5 127462
Value f15892(Value q2_95329, Value K2_95317, Value T6_95320) { 
return ({ const Value t228319 = K2_95317; ({ const Value t228320[] = {({ const Value t228321 = T6_95320; ({ const Value t228322[] = {q2_95329}; invoke(t228321, NM(876), SITE(142660), t228322, uint32_t(1)); }); })}; invoke(t228319, NM(555), SITE(142661), t228320, uint32_t(1)); }); });
}
// stood 130327
Value w16093(const Call& c) { (void)c;     Value D11_96110 = c[0]; Value drop4_96111 = c[1]; 
return Value(Jmax(num(D11_96110), (24.0 + (3.0 * (num(drop4_96111) - 5.0)))));
}
// line 131605
Value w16180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96646 = c[0]; 
Value l_96647 = ({ const Value t230403 = get(self, NM(302), SITE(143967)); ({ const Value t230404[] = {get(g_96646, NM(103), SITE(143968))}; invoke(t230403, NM(75), SITE(143969), t230404, uint32_t(1)); }); });
if (truthy(l_96647)) {
return l_96647;
}
Value F6_96648 = ({ Value t230405 = G.LINES2_4324; element(t230405, get(g_96646, NM(478), SITE(143970))); }); Value c2_96649 = get(self, NM(186), SITE(143971)); Value z_96650 = ({ const Value t230406 = self; ({ const Value t230407[] = {g_96646, F6_96648}; invoke(t230406, NM(3401), SITE(143972), t230407, uint32_t(2)); }); }); double lat2_96651 = (30.0 - num(z_96650)); double n3_96652 = std::ceil(({ Value t230408 = add(get(F6_96648, NM(295), SITE(143973)), Value(100.0)); (num(t230408) / G.GAP3_4325); })); Value G23_96653 = Value(array()); Value top3_96654 = Value(array()); Value S44_96655 = Value(array());
{ double e_96661 = (-n3_96652);
for (; (e_96661 <= n3_96652); (e_96661 = (e_96661 + 1.0))) {
{
Value X_96662 = ({ Value t230411 = get(g_96646, NM(103), SITE(143974)); add(t230411, Value(({ double t230410 = e_96661; (t230410 * G.GAP3_4325); }))); });
(void)({ const Value t230412 = G23_96653; ({ const Value t230413[] = {({ const Value t230414 = self; ({ const Value t230415[] = {X_96662, Value(lat2_96651)}; invoke(t230414, NM(640), SITE(143975), t230415, uint32_t(2)); }); })}; invoke(t230412, NM(2), SITE(143976), t230413, uint32_t(1)); }); });
if (truthy(({ const Value t230416 = lengthOf(S44_96655, SITE(143977)); !truthy(t230416) ? t230416 : Value(double(i32(e_96661) & i32(1.0))); }))) {
(void)({ const Value t230417 = S44_96655; ({ const Value t230418[] = {element(S44_96655, (num(lengthOf(S44_96655, SITE(143978))) - 1.0))}; invoke(t230417, NM(2), SITE(143979), t230418, uint32_t(1)); }); });
} else {
{
Value eye5_96663 = add(({ const Value t230419 = get(c2_96649, NM(4), SITE(143980)); ({ const Value t230420[] = {X_96662}; invoke(t230419, NM(42), SITE(143981), t230420, uint32_t(1)); }); }), Value(2.0));
double t_96664 = (-9.0);
for (Walk t230421(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t230421.next();) { Value u_96665 = t230421.now();
(void)(t_96664 = ({ double t230424 = t_96664; Jmax(t230424, ((num(({ const Value t230422 = self; ({ const Value t230423[] = {X_96662, Value((lat2_96651 * num(u_96665)))}; invoke(t230422, NM(640), SITE(143982), t230423, uint32_t(2)); }); })) - num(eye5_96663)) / num(u_96665))); }));
}
(void)({ const Value t230425 = S44_96655; ({ const Value t230426[] = {add(add(eye5_96663, Value(t_96664)), Value(1.0))}; invoke(t230425, NM(2), SITE(143983), t230426, uint32_t(1)); }); });
}
}
}
} }
Value N8_96656 = lengthOf(G23_96653, SITE(143984)); double d_96657 = ({ Value t230427 = get(F6_96648, NM(3402), SITE(143985)); (num(t230427) * G.GAP3_4325); }); double most2_96659 = (truthy(get(F6_96648, NM(258), SITE(143986))) ? 14.0 : 17.0);
{ double i_96670 = 0.0;
for (; less(Value(i_96670), N8_96656, 0); (i_96670 = (i_96670 + 1.0))) {
(void)({ const Value t230429 = top3_96654; ({ const Value t230430[] = {Value(({ Value t230433 = element(G23_96653, i_96670); Jmax(num(t230433), ({ double t230432 = ({ Value t230431 = element(S44_96655, i_96670); (num(t230431) - num(get(F6_96648, NM(145), SITE(143987)))); }); Jmin(t230432, (f16181(Value(i_96670), G23_96653) + most2_96659)); })); }))}; invoke(t230429, NM(2), SITE(143988), t230430, uint32_t(1)); }); });
} }
{ double i_96671 = 1.0;
for (; less(Value(i_96671), N8_96656, 0); (i_96671 = (i_96671 + 1.0))) {
(void)({ double t230437 = i_96671; ({ const double t230436 = ({ Value t230435 = element(top3_96654, i_96671); Jmax(num(t230435), (num(element(top3_96654, (i_96671 - 1.0))) - d_96657)); }); put(top3_96654, Value(t230437), Value(t230436)); t230436; }); });
} }
{ double i_96672 = (num(N8_96656) - 2.0);
for (; (i_96672 >= 0.0); (i_96672 = (i_96672 - 1.0))) {
(void)({ double t230441 = i_96672; ({ const double t230440 = ({ Value t230439 = element(top3_96654, i_96672); Jmax(num(t230439), (num(element(top3_96654, (i_96672 + 1.0))) - d_96657)); }); put(top3_96654, Value(t230441), Value(t230440)); t230440; }); });
} }
Value H7_96660 = ({ const Value t230442 = G23_96653; ({ const Value t230443[] = {Value(function(w16182, "", 2, {top3_96654, Value(most2_96659), G23_96653}, 2))}; invoke(t230442, NM(16), SITE(143989), t230443, uint32_t(1)); }); });
{ double r4_96675 = 0.0;
for (; (r4_96675 < 6.0); (r4_96675 = (r4_96675 + 1.0))) {
{ double i_96676 = 1.0;
for (; ({ double t230446 = i_96676; (t230446 < (num(N8_96656) - 1.0)); }); (i_96676 = (i_96676 + 1.0))) {
(void)({ Value t230453 = H7_96660; double t230454 = i_96676; ({ const double t230452 = (num(({ Value t230451 = ({ Value t230449 = ({ Value t230447 = H7_96660; element(t230447, (i_96676 - 1.0)); }); add(t230449, Value((2.0 * num(({ Value t230448 = H7_96660; element(t230448, i_96676); }))))); }); add(t230451, ({ Value t230450 = H7_96660; element(t230450, (i_96676 + 1.0)); })); })) / 4.0); put(t230453, Value(t230454), Value(t230452)); t230452; }); });
} }
} }
(void)(H7_96660 = ({ const Value t230455 = H7_96660; ({ const Value t230456[] = {Value(function(w16183, "", 2, {G23_96653, F6_96648}, 2))}; invoke(t230455, NM(16), SITE(143990), t230456, uint32_t(1)); }); }));
(void)(l_96647 = ({ Obj* t230457 = object(9); copyInto(t230457, F6_96648); t230457->put(NM(478), get(g_96646, NM(478), SITE(143991))); t230457->put(NM(103), get(g_96646, NM(103), SITE(143992))); t230457->put(NM(493), z_96650); t230457->put(NM(492), get(g_96646, NM(492), SITE(143993))); t230457->put(NM(677), Value(lat2_96651)); t230457->put(NM(126), Value(n3_96652)); t230457->put(NM(542), H7_96660); t230457->put(NM(703), G23_96653); Value{t230457}; }));
if (less(get(get(self, NM(302), SITE(143994)), NM(111), SITE(143995)), Value(40.0), 1)) {
(void)({ const Value t230458 = get(self, NM(302), SITE(143996)); invoke(t230458, NM(530), SITE(143997), nullptr, uint32_t(0)); });
}
(void)({ const Value t230459 = get(self, NM(302), SITE(143998)); ({ const Value t230460[] = {get(g_96646, NM(103), SITE(143999)), l_96647}; invoke(t230459, NM(76), SITE(144000), t230460, uint32_t(2)); }); });
return l_96647;
}
// straw 133539
Value w16322(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97625 = c[0]; Value a2_97626 = c[1]; Value b_97627 = c[2]; 
{ double X_97628 = (std::ceil((num(a2_97626) / 1.1)) * 1.1);
for (; less(Value(X_97628), b_97627, 0); (void)(X_97628 = (X_97628 + 1.1))) {
for (Walk t232056(listed({Value(0.0), Value(0.46)})); t232056.next();) { Value y_97629 = t232056.now();
{
double e_97630 = (truthy(y_97629) ? 0.5 : 0.0); Value c2_97631 = ({ const Value t232057[] = {get(G.C2_4380, NM(3408), SITE(144852)), Value((0.84 + (0.26 * num(({ const Value t232058[] = {Value(79.0), Value(Jround((X_97628 * 10.0))), add(get(K2_97625, NM(103), SITE(144853)), Value(2.0)), y_97629}; call(G.hash_268, undefined, t232058, uint32_t(4)); })))))}; call(G.dim10_4379, undefined, t232057, uint32_t(2)); });
(void)({ const Value t232059 = K2_97625; ({ const Value t232060[] = {Value((X_97628 + e_97630)), Value(((X_97628 + e_97630) + 1.06)), y_97629, add(y_97629, Value(0.44)), Value(0.06), ({ const Value t232061[] = {c2_97631, Value(0.9)}; call(G.dim10_4379, undefined, t232061, uint32_t(2)); })}; invoke(t232059, NM(621), SITE(144854), t232060, uint32_t(6)); }); });
(void)({ const Value t232062 = K2_97625; ({ const Value t232063[] = {Value((X_97628 + e_97630)), Value(((X_97628 + e_97630) + 1.06)), Value(0.06), Value(0.52), add(y_97629, Value(0.44)), add(y_97629, Value(0.44)), ({ const Value t232064[] = {c2_97631, Value(1.1)}; call(G.dim10_4379, undefined, t232064, uint32_t(2)); })}; invoke(t232062, NM(700), SITE(144855), t232063, uint32_t(7)); }); });
for (Walk t232065(listed({Value(0.12), Value(0.3)})); t232065.next();) { Value q2_97632 = t232065.now();
(void)({ const Value t232066 = K2_97625; ({ const Value t232067[] = {Value((X_97628 + e_97630)), Value(((X_97628 + e_97630) + 1.06)), add(y_97629, q2_97632), add(add(y_97629, q2_97632), Value(0.025)), Value(0.05), ({ const Value t232068[] = {c2_97631, Value(0.66)}; call(G.dim10_4379, undefined, t232068, uint32_t(2)); })}; invoke(t232066, NM(621), SITE(144856), t232067, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// B12 134974
Value w16410(const Call& c) { Globals& G = *now_; (void)c;     Value v_98118 = c[0]; 
return ({ const Value t233645[] = {Value(0.0), ({ const Value t233646[] = {Value(255.0), Value(Jround(num(v_98118)))}; call(G.min10_4406, undefined, t233646, uint32_t(2)); })}; call(G.max10_4407, undefined, t233645, uint32_t(2)); });
}
// see3 135822
Value f16463(Value q2_98301, Box* see3_98296, Box* W9_98295) { 
if (truthy(get(q2_98301, NM(51), SITE(145885)))) {
return ({ const Value t233967 = get(q2_98301, NM(51), SITE(145886)); ({ const Value t233968[] = {see3_98296->v}; invoke(t233967, NM(21), SITE(145887), t233968, uint32_t(1)); }); });
}
for (Walk t233969(q2_98301); t233969.next();) { Value p_98302 = t233969.now();
(void)(W9_98295->v = Value(({ Value t233970 = W9_98295->v; double t233971 = (std::fabs(num(element(p_98302, 0.0))) * 2.2); Jmax(Jmax(num(t233970), t233971), (num(element(p_98302, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w16463(const Call& c) { (void)c; Box* see3_98296 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W9_98295 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f16463(c[0], see3_98296, W9_98295)); }
// rise 136090
Value w16501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98514 = c[0]; Value p_98515 = c[1]; Value d_98516 = c[2]; Value h4_98517 = c[3]; 
Value t_98518 = get(M7_98514, NM(174), SITE(146212));
if ((!truthy(t_98518) || less(d_98516, Value(10.0), 0))) {
return h4_98517;
}
double e_98519 = ({ double t234385 = ({ Value t234383 = get(t_98518, NM(103), SITE(146213)); (num(t234383) - num(get(p_98515, NM(103), SITE(146214)))); }); Jmax(t234385, ({ Value t234384 = get(p_98515, NM(103), SITE(146215)); (num(t234384) - num(get(t_98518, NM(101), SITE(146216)))); })); }); double R6_98520 = (26.0 + (30.0 * num(({ const Value t234386[] = {d_98516, Value(17.0), Value(90.0)}; call(G.ease_267, undefined, t234386, uint32_t(3)); }))));
if (((e_98519 < 0.0) || (e_98519 >= R6_98520))) {
return h4_98517;
}
double T6_98521 = Jmax(num(h4_98517), num(({ Value t234388 = get(p_98515, NM(542), SITE(146217)); add(t234388, Value((10.3 * (1.0 - num(({ const Value t234387[] = {d_98516, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t234387, uint32_t(3)); })))))); })));
return add(h4_98517, Value(({ double t234390 = (T6_98521 - num(h4_98517)); (t234390 * (1.0 - num(({ const Value t234389[] = {Value(e_98519), Value(0.0), Value(R6_98520)}; call(G.ease_267, undefined, t234389, uint32_t(3)); })))); })));
}
// function 136256
Value w16549(const Call& c) { (void)c;     Value f3_98715 = c[0]; 
return add(get(f3_98715, NM(1072), SITE(146410)), Value(1.36));
}
// function 136421
Value w16578(const Call& c) { (void)c;     Value f3_98951 = c[0]; 
return Value((-num(get(f3_98951, NM(1070), SITE(146561)))));
}
// ground 136586
Value w16618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99172 = c[0]; Value l_99173 = c[1]; Value st6_99174 = c[2]; Value rows6_99175 = c[3]; Value deep4_99176 = c[4]; Value U2_99177 = c[5]; Value stopNear_99178 = c[6]; Value clip2_99179 = c[7]; 
const Value t235307 = k_99172; needObject(t235307); Value band7_99180 = get(t235307, NM(417), SITE(146667)); Value F6_99181 = get(t235307, NM(586), SITE(146668)); Value fine2_99182 = get(t235307, NM(285), SITE(146669));
for (Walk t235308(listed({Value((-1.0)), Value(1.0)})); t235308.next();) { Value side8_99183 = t235308.now();
{
Value o_99184 = Value(function(w16619, "o", 1, {clip2_99179, side8_99183, k_99172}, 2)); Value pave2_99185 = get(st6_99174, NM(1738), SITE(146670)); Value lawn_99186 = ({ const Value t235309 = get(st6_99174, NM(1104), SITE(146671)); truthy(t235309) ? t235309 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two11_99187 = ({ const Value t235310 = get(st6_99174, NM(1737), SITE(146672)); truthy(t235310) ? t235310 : lawn_99186; });
(void)({ const Value t235311[] = {l_99173, f16619(Value(35.6), clip2_99179, side8_99183, k_99172), Value(0.0), f16619(Value(36.0), clip2_99179, side8_99183, k_99172), Value(0.0), f16622(listed({Value(96.0), Value(96.0), Value(94.0)}), side8_99183, stopNear_99178), add(U2_99177, Value(3.0))}; call(band7_99180, undefined, t235311, uint32_t(7)); });
(void)({ const Value t235312[] = {l_99173, f16619(Value(36.0), clip2_99179, side8_99183, k_99172), Value(0.0), f16619(Value(36.0), clip2_99179, side8_99183, k_99172), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_99177, Value(3.0))}; call(band7_99180, undefined, t235312, uint32_t(7)); });
(void)({ const Value t235313[] = {l_99173, f16619(Value(36.0), clip2_99179, side8_99183, k_99172), Value(0.1), f16619(Value(43.0), clip2_99179, side8_99183, k_99172), Value(0.1), f16622(pave2_99185, side8_99183, stopNear_99178), add(U2_99177, Value(5.0))}; call(band7_99180, undefined, t235313, uint32_t(7)); });
(void)({ const Value t235314[] = {l_99173, f16619(Value(43.0), clip2_99179, side8_99183, k_99172), Value(0.1), f16619(Value(50.5), clip2_99179, side8_99183, k_99172), Value(0.1), f16622(pave2_99185, side8_99183, stopNear_99178), add(U2_99177, Value(5.0))}; call(band7_99180, undefined, t235314, uint32_t(7)); });
(void)({ const Value t235315[] = {l_99173, f16619(Value(50.5), clip2_99179, side8_99183, k_99172), Value(0.1), f16619(Value(53.0), clip2_99179, side8_99183, k_99172), Value(0.08), f16622(two11_99187, side8_99183, stopNear_99178), add(U2_99177, Value((truthy(get(st6_99174, NM(1737), SITE(146673))) ? 5.0 : 0.0)))}; call(band7_99180, undefined, t235315, uint32_t(7)); });
(void)({ const Value t235316[] = {l_99173, f16619(Value(53.0), clip2_99179, side8_99183, k_99172), Value(0.08), f16619(Value(61.5), clip2_99179, side8_99183, k_99172), Value(0.02), f16622(lawn_99186, side8_99183, stopNear_99178), add(U2_99177, Value(((({ Value t235321 = ({ const Value t235317 = global(NM(14), SITE(146674)); ({ Arr* t235318 = array(1); spread(t235318, lawn_99186); const Value t235318r = invoke(t235317, NM(130), SITE(146675), t235318->a, uint32_t(t235318->n)); keep(t235318); t235318r; }); }); (num(t235321) - num(({ const Value t235319 = global(NM(14), SITE(146676)); ({ Arr* t235320 = array(1); spread(t235320, lawn_99186); const Value t235320r = invoke(t235319, NM(134), SITE(146677), t235320->a, uint32_t(t235320->n)); keep(t235320); t235320r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_99180, undefined, t235316, uint32_t(7)); });
(void)({ const Value t235322[] = {l_99173, f16619(Value(61.5), clip2_99179, side8_99183, k_99172), Value(0.02), f16619(Value(62.0), clip2_99179, side8_99183, k_99172), Value((-0.3)), lawn_99186, U2_99177}; call(band7_99180, undefined, t235322, uint32_t(7)); });
Value z_99189 = Value(62.0);
for (Walk t235323(rows6_99175); t235323.next();) { const Value t235324 = listOf(t235323.now()); Value z1_99198 = element(t235324, 0.0); Value q2_99199 = element(t235324, 1.0);
{
if (less(z1_99198, z_99189, 2)) {
continue;
}
double n3_99200 = (truthy(fine2_99182) ? Jmax(1.0, Jround(((num(z1_99198) - num(z_99189)) / 60.0))) : 1.0);
if (truthy(q2_99199)) {
{ double e_99201 = 0.0;
for (; (e_99201 < n3_99200); (e_99201 = (e_99201 + 1.0))) {
(void)({ const Value t235326[] = {l_99173, f16619(({ const Value t235327[] = {z_99189, z1_99198, Value((e_99201 / n3_99200))}; call(G.mix3_265, undefined, t235327, uint32_t(3)); }), clip2_99179, side8_99183, k_99172), Value((-0.3)), f16619(({ const Value t235328[] = {z_99189, z1_99198, Value(((e_99201 + 1.0) / n3_99200))}; call(G.mix3_265, undefined, t235328, uint32_t(3)); }), clip2_99179, side8_99183, k_99172), Value((-0.3)), q2_99199, U2_99177}; call(band7_99180, undefined, t235326, uint32_t(7)); });
} }
} else {
(void)({ const Value t235329 = self; ({ const Value t235330[] = {k_99172, l_99173, o_99184, z_99189, z1_99198, U2_99177}; invoke(t235329, NM(1748), SITE(146678), t235330, uint32_t(6)); }); });
}
(void)(z_99189 = z1_99198);
if (less(z1_99198, deep4_99176, 3)) {
break;
}
}
}
(void)({ F6_99181; undefined; });
}
}
return undefined;
}
// one11 137086
Value f16731(Value c3_99693, double n4_99694, Value d_99687) { Globals& G = *now_; 
(void)({ Value t236101 = get(c3_99693, NM(1623), SITE(147374)); ({ const Value t236100 = get(d_99687, NM(997), SITE(147373)); set(t236101, NM(29), t236100, SITE(147375)); t236100; }); });
(void)({ Value t236103 = get(c3_99693, NM(1623), SITE(147377)); ({ const Value t236102 = get(d_99687, NM(542), SITE(147376)); set(t236103, NM(42), t236102, SITE(147378)); t236102; }); });
(void)({ const Value t236104 = c3_99693; ({ const Value t236105[] = {get(d_99687, NM(806), SITE(147379)), Value(0.0), Value(0.0), Value((-num(get(d_99687, NM(806), SITE(147380))))), Value(({ double t236106 = (-num(element(get(d_99687, NM(476), SITE(147381)), 0.0))); (t236106 * num(get(d_99687, NM(806), SITE(147382)))); })), Value(({ Value t236107 = element(get(d_99687, NM(476), SITE(147383)), 3.0); (num(t236107) * num(get(d_99687, NM(806), SITE(147384)))); }))}; invoke(t236104, NM(118), SITE(147385), t236105, uint32_t(6)); }); });
{ try {
(void)({ const Value t236109 = d_99687; ({ const Value t236110[] = {({ const Value t236111[] = {c3_99693, Value(n4_99694), Value((1.0 / num(get(d_99687, NM(806), SITE(147386)))))}; construct(G.Brush_3646, t236111, uint32_t(3)); })}; invoke(t236109, NM(193), SITE(147387), t236110, uint32_t(1)); }); });
}
 catch (Thrown& t236108) { (void)t236108; 
} }
return undefined;
}
// dark4 137785
Value w16792(const Call& c) { (void)c;     Value c2_99988 = c[0]; Value k_99989 = c[1]; 
return ({ const Value t236502 = c2_99988; ({ const Value t236503[] = {Value(function(w16793, "", 1, {k_99989}, 2))}; invoke(t236502, NM(16), SITE(147705), t236503, uint32_t(1)); }); });
}
// clamp13 138935
Value w16843(const Call& c) { (void)c;     Value x_100070 = c[0]; Value t236640 = c[1]; if (t236640.undef()) t236640 = Value(0.0); Value a2_100071 = t236640; Value t236641 = c[2]; if (t236641.undef()) t236641 = Value(1.0); Value b_100072 = t236641; 
return (less(x_100070, a2_100071, 0) ? a2_100071 : (less(x_100070, b_100072, 1) ? b_100072 : x_100070));
}
// manyOf 140983
Value w16922(const Call& c) { (void)c;     Value c2_100366 = c[0]; 
return Value((less(c2_100366, Value((1.0 / 150.0)), 1) ? 3.0 : (less(c2_100366, Value((1.0 / 400.0)), 1) ? 2.0 : 1.0)));
}
// left_ 141088
Value w16934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100397 = c[0]; Value z_100398 = c[1]; 
Value h4_100399 = ({ const Value t237534 = self; ({ const Value t237535[] = {X_100397, z_100398, Value((-1.0)), (truthy(({ const bool t237547 = (less(z_100398, Value(57.0), 1) && less(z_100398, Value(83.0), 0)); !t237547 ? Value(t237547) : ({ const Value t237546[] = {get(self, NM(4), SITE(148474)), X_100397}; call(G.ditch_4678, undefined, t237546, uint32_t(2)); }); })) ? Value(({ Value t237543 = ({ const Value t237536 = self; ({ const Value t237537[] = {X_100397, z_100398}; invoke(t237536, NM(3474), SITE(148472), t237537, uint32_t(2)); }); }); Jmin(num(t237543), ({ Value t237542 = ({ const Value t237538[] = {self, X_100397}; call(G.levelOf_4679, undefined, t237538, uint32_t(2)); }); (num(t237542) - ({ double t237541 = (0.9 * num(({ const Value t237539[] = {z_100398, Value(57.0), Value(63.0)}; call(G.ease_267, undefined, t237539, uint32_t(3)); }))); (t237541 * (1.0 - num(({ const Value t237540[] = {z_100398, Value(74.0), Value(83.0)}; call(G.ease_267, undefined, t237540, uint32_t(3)); })))); })); })); })) : ({ const Value t237544 = self; ({ const Value t237545[] = {X_100397, z_100398}; invoke(t237544, NM(3474), SITE(148473), t237545, uint32_t(2)); }); }))}; invoke(t237534, NM(176), SITE(148475), t237535, uint32_t(4)); }); });
return ((less(z_100398, Value(30.0), 1) && less(z_100398, Value(340.0), 0)) ? ({ Value t237551 = get(self, NM(4), SITE(148476)); double t237552 = (num(z_100398) - num(({ const Value t237548[] = {({ const Value t237549 = get(self, NM(4), SITE(148477)); ({ const Value t237550[] = {X_100397}; invoke(t237549, NM(497), SITE(148478), t237550, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237548, uint32_t(1)); }))); f4367(t237551, X_100397, Value(t237552), (less(z_100398, Value(230.0), 0) ? f1158(get(self, NM(4), SITE(148479)), X_100397, z_100398, h4_100399) : h4_100399), Value((-1.0))); }) : h4_100399);
}
// calm 141241
Value w16956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100516 = c[0]; Value side8_100517 = c[1]; Value o_100518 = c[2]; Value z_100519 = c[3]; 
return ({ const Value t237783 = self; ({ const Value t237784[] = {p_100516, side8_100517, o_100518, z_100519}; invoke(t237783, NM(1524), SITE(148639), t237784, uint32_t(4)); }); });
}
// function 141808
Value w17042(const Call& c) { (void)c;   const Value J4_100982 = c.fn->held_()[0];  Value q2_101074 = c[0]; Value j_101075 = c[1]; 
return ({ const bool t239137 = less(j_101075, J4_100982, 3); !t239137 ? Value(t239137) : get(get(q2_101074, NM(1199), SITE(149796)), NM(586), SITE(149797)); });
}
// function 143561
Value w17291(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value F6_102556 = c.fn->held_()[0]; const Value q2_102554 = c.fn->held_()[1]; const bool first4_102555 = truthy(c.fn->held_()[2]); const double S44_102557 = num(c.fn->held_()[3]);  Value n3_102559 = c[0]; Value i_102560 = c[1]; 
Value t_102561 = ({ const Value t242030 = get(self, NM(1438), SITE(152782)); ({ const Value t242031[] = {get(n3_102559, NM(174), SITE(152783))}; invoke(t242030, NM(75), SITE(152784), t242031, uint32_t(1)); }); });
if (!truthy(t_102561)) {
return undefined;
}
Value e_102562 = ({ const Value t242032 = F6_102556; ({ const Value t242033[] = {get(n3_102559, NM(80), SITE(152785))}; invoke(t242032, NM(75), SITE(152786), t242033, uint32_t(1)); }); });
if (!truthy(e_102562)) {
(void)({ const Value t242034 = F6_102556; ({ const Value t242035[] = {get(n3_102559, NM(80), SITE(152787)), (e_102562 = made(SHAPE(2360), {({ Value t242036 = get(q2_102554, NM(60), SITE(152788)); add(t242036, get(n3_102559, NM(1319), SITE(152789))); }), get(n3_102559, NM(493), SITE(152790)), get(q2_102554, NM(103), SITE(152791)), t_102561, null, get(n3_102559, NM(174), SITE(152792)), Value(0.0), null, Value(0.0), Value(0.0), (first4_102555 ? get(n3_102559, NM(265), SITE(152793)) : Value(0.0)), get(n3_102559, NM(124), SITE(152794)), ({ const Value t242037[] = {get(n3_102559, NM(124), SITE(152795))}; call(G.lifeOf_4730, undefined, t242037, uint32_t(1)); }), get(n3_102559, NM(4), SITE(152796)), get(n3_102559, NM(140), SITE(152797)), get(n3_102559, NM(1301), SITE(152798)), Value(0.0), Value(0.0)}))}; invoke(t242034, NM(76), SITE(152799), t242035, uint32_t(2)); }); });
} else {
{
(void)({ const Value t242038 = self; ({ const Value t242039[] = {e_102562, Value(({ Value t242040 = get(self, NM(81), SITE(152800)); (num(t242040) - num(get(e_102562, NM(103), SITE(152801)))); })), Value(0.0), get(self, NM(474), SITE(152802))}; invoke(t242038, NM(2743), SITE(152803), t242039, uint32_t(4)); }); });
double Z7_102563 = Jmax(600.0, ({ Value t242042 = get(n3_102559, NM(493), SITE(152804)); (num(t242042) - ({ Value t242041 = get(e_102562, NM(103), SITE(152805)); (num(t242041) - num(get(q2_102554, NM(103), SITE(152806)))); })); })); Value A3_102564 = ({ Value t242047 = get(self, NM(474), SITE(152807)); add(t242047, Value((({ Value t242046 = ({ const Value t242043[] = {Value(({ Value t242045 = ({ Value t242044 = get(q2_102554, NM(60), SITE(152808)); add(t242044, get(n3_102559, NM(1319), SITE(152809))); }); (num(t242045) - num(get(self, NM(474), SITE(152810)))); }))}; call(G.wrap_4724, undefined, t242043, uint32_t(1)); }); (num(t242046) * num(get(n3_102559, NM(493), SITE(152811)))); }) / Z7_102563))); });
(void)({ Value t242050 = e_102562; ({ const Value t242049 = ({ const Value t242048[] = {Value((num(A3_102564) - num(get(e_102562, NM(1506), SITE(152812)))))}; call(G.wrap_4724, undefined, t242048, uint32_t(1)); }); set(t242050, NM(1138), t242049, SITE(152813)); t242049; }); });
(void)({ Value t242052 = e_102562; ({ const double t242051 = (Z7_102563 - num(get(e_102562, NM(493), SITE(152814)))); set(t242052, NM(158), Value(t242051), SITE(152815)); t242051; }); });
if (!equal(t_102561, ({ const Value t242054 = ({ const Value t242053 = get(e_102562, NM(3548), SITE(152816)); truthy(t242053) ? t242053 : get(e_102562, NM(2077), SITE(152817)); }); truthy(t242054) ? t242054 : get(e_102562, NM(174), SITE(152818)); }))) {
{
if (truthy(({ const Value t242056 = get(e_102562, NM(2077), SITE(152819)); !truthy(t242056) ? t242056 : ({ const Value t242055[] = {n3_102559}; call(G.great2_4729, undefined, t242055, uint32_t(1)); }); }))) {
{
(void)({ const Value t242057 = t_102561; set(e_102562, NM(3548), t242057, SITE(152820)); t242057; });
(void)({ Value t242059 = e_102562; ({ const Value t242058 = get(n3_102559, NM(174), SITE(152821)); set(t242059, NM(3549), t242058, SITE(152822)); t242058; }); });
}
} else {
{
if (truthy(get(e_102562, NM(2077), SITE(152823)))) {
{
(void)({ Value t242061 = e_102562; ({ const Value t242060 = get(e_102562, NM(2077), SITE(152824)); set(t242061, NM(174), t242060, SITE(152825)); t242060; }); });
(void)({ Value t242063 = e_102562; ({ const Value t242062 = get(e_102562, NM(2432), SITE(152826)); set(t242063, NM(495), t242062, SITE(152827)); t242062; }); });
}
}
(void)({ const Value t242064 = t_102561; set(e_102562, NM(2077), t242064, SITE(152828)); t242064; });
(void)({ Value t242066 = e_102562; ({ const Value t242065 = get(n3_102559, NM(174), SITE(152829)); set(t242066, NM(2432), t242065, SITE(152830)); t242065; }); });
(void)({ const double t242067 = 0.0; set(e_102562, NM(302), Value(t242067), SITE(152831)); t242067; });
}
}
}
}
}
}
(void)({ const Value t242068 = i_102560; set(e_102562, NM(126), t242068, SITE(152832)); t242068; });
(void)({ Value t242070 = e_102562; ({ const Value t242069 = get(n3_102559, NM(265), SITE(152833)); set(t242070, NM(220), t242069, SITE(152834)); t242069; }); });
(void)({ Value t242075 = e_102562; ({ const Value t242074 = ({ Value t242073 = get(n3_102559, NM(124), SITE(152835)); add(t242073, Value(({ double t242072 = ({ Value t242071 = get(e_102562, NM(103), SITE(152836)); (num(t242071) - num(get(q2_102554, NM(103), SITE(152837)))); }); (t242072 / num(get(n3_102559, NM(527), SITE(152838)))); }))); }); set(t242075, NM(124), t242074, SITE(152839)); t242074; }); });
(void)({ Value t242077 = e_102562; ({ const Value t242076 = get(n3_102559, NM(527), SITE(152840)); set(t242077, NM(527), t242076, SITE(152841)); t242076; }); });
(void)({ Value t242079 = e_102562; ({ const Value t242078 = get(n3_102559, NM(4), SITE(152842)); set(t242079, NM(3550), t242078, SITE(152843)); t242078; }); });
(void)({ Value t242081 = e_102562; ({ const Value t242080 = get(n3_102559, NM(140), SITE(152844)); set(t242081, NM(3226), t242080, SITE(152845)); t242080; }); });
(void)({ Value t242083 = e_102562; ({ const Value t242082 = get(n3_102559, NM(1301), SITE(152846)); set(t242083, NM(3551), t242082, SITE(152847)); t242082; }); });
(void)({ Value t242085 = e_102562; ({ const Value t242084 = get(n3_102559, NM(1276), SITE(152848)); set(t242085, NM(1276), t242084, SITE(152849)); t242084; }); });
(void)({ Value t242087 = e_102562; ({ const Value t242086 = get(n3_102559, NM(83), SITE(152850)); set(t242087, NM(83), t242086, SITE(152851)); t242086; }); });
if (truthy(({ const Value t242088[] = {n3_102559}; call(G.great2_4729, undefined, t242088, uint32_t(1)); }))) {
{
if (((!truthy(get(q2_102554, NM(485), SITE(152852))) && less(get(e_102562, NM(171), SITE(152853)), Value(0.01), 0)) && (less(get(e_102562, NM(1088), SITE(152854)), Value(0.02), 0) || ({ double t242095 = ({ double t242093 = std::fabs(num(({ const Value t242089[] = {Value(({ Value t242091 = get(e_102562, NM(1506), SITE(152855)); (num(t242091) - num(({ const Value t242090 = get(self, NM(256), SITE(152856)); !t242090.none() ? t242090 : get(q2_102554, NM(60), SITE(152857)); }))); }))}; call(G.wrap_4724, undefined, t242089, uint32_t(1)); }))); (t242093 - (({ Value t242092 = get(e_102562, NM(4), SITE(152858)); (num(t242092) / num(get(e_102562, NM(493), SITE(152859)))); }) / 2.0)); }); less(Value(t242095), add(({ const Value t242094 = get(self, NM(295), SITE(152860)); truthy(t242094) ? t242094 : Value(0.5); }), Value(0.04)), 1); })))) {
(void)({ Value t242097 = e_102562; ({ const Value t242096 = get(n3_102559, NM(265), SITE(152861)); set(t242097, NM(171), t242096, SITE(152862)); t242096; }); });
}
(void)({ Value t242100 = e_102562; ({ const double t242099 = Jmax(0.004, (std::fabs(({ Value t242098 = get(n3_102559, NM(265), SITE(152863)); (num(t242098) - num(get(e_102562, NM(171), SITE(152864)))); })) / S44_102557)); set(t242100, NM(681), Value(t242099), SITE(152865)); t242099; }); });
(void)({ Value t242102 = e_102562; ({ const double t242101 = (truthy(get(q2_102554, NM(485), SITE(152866))) ? 1.0 : 10.0); set(t242102, NM(1997), Value(t242101), SITE(152867)); t242101; }); });
}
}
return undefined;
}
// nums2 143769
Value w17306(const Call& c) { (void)c;     Value d_102655 = c[0]; 
return ({ const Value t242402 = ({ const Value t242401 = ({ const Value t242399 = d_102655; ({ const Value t242400[] = {regex(TX(7214), "g")}; invoke(t242399, NM(309), SITE(153159), t242400, uint32_t(1)); }); }); truthy(t242401) ? t242401 : Value(array()); }); ({ const Value t242403[] = {global(NM(305), SITE(153160))}; invoke(t242402, NM(16), SITE(153161), t242403, uint32_t(1)); }); });
}
// function 145211
Value w17357(const Call& c) { (void)c;   const double cr_102839 = num(c.fn->held_()[0]); const Value x02_102842 = c.fn->held_()[1]; const double sr_102840 = num(c.fn->held_()[2]);  Value v_102848 = c[0]; Value i_102849 = c[1]; 
return Value(({ double t242743 = (num(v_102848) * cr_102839); (t242743 - (num(element(x02_102842, i_102849)) * sr_102840)); }));
}
// function 145279
Value w17381(const Call& c) { (void)c;     Value v_102922 = c[0]; 
return Value((num(v_102922) / 2.0));
}
// T6 145381
Value f17410(double a3_103066, double b2_103067, double u_103068, Value d_103062, double C7_103063, double y_103047) { 
return listed({Value((num(d_103062) * ((18.0 + (a3_103066 * C7_103063)) + (b2_103067 * C7_103063)))), Value((((y_103047 + 34.0) - (a3_103066 * C7_103063)) + (b2_103067 * C7_103063))), Value(f17408(Value(u_103068)))});
}
// function 145393
Value w17412(const Call& c) { Globals& G = *now_; (void)c;   const double y_103047 = num(c.fn->held_()[0]);  const Value t243071 = listOf(c[0]); Value u_103078 = element(t243071, 0.0); 
return ({ const Value t243072[] = {Value(14.0), Value((y_103047 + 74.0)), Value((y_103047 + 95.0)), Value(f17408(u_103078)), Value(0.35)}; call(G.rounded_4766, undefined, t243072, uint32_t(5)); });
}
// function 145559
Value w17433(const Call& c) { (void)c;   const Value set8_103128 = c.fn->held_()[0];  Value l_103131 = c[0]; 
return Value(({ Value t243203 = get(l_103131, NM(80), SITE(153676)); equal(t243203, get(set8_103128, NM(104), SITE(153677))); }));
}
// end 145849
Value w17466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4780 = ({ Value t243523 = get(self, NM(152), SITE(154095)); f17467(t243523, G.spare2_4780); }));
(void)(G.spare22_4781 = ({ Value t243524 = get(self, NM(145), SITE(154096)); f17467(t243524, G.spare22_4781); }));
(void)({ const Value t243526 = ({ const Value t243525 = null; set(self, NM(145), t243525, SITE(154097)); t243525; }); set(self, NM(152), t243526, SITE(154098)); t243526; });
(void)({ const Value t243527[] = {G.tired_4783}; call(global(NM(1331), SITE(154099)), undefined, t243527, uint32_t(1)); });
(void)(G.tired_4783 = ({ const Value t243528[] = {Value(function(w17468, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(223), SITE(154100)), undefined, t243528, uint32_t(2)); }));
return undefined;
}
// all 147371
Value w17588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103993 = c[0]; Value s2_103994 = c[1]; Value box11_103995 = c[2]; Value from4_103996 = c[3]; Value to2_103997 = c[4]; Value wide4_103998 = c[5]; Value thin4_103999 = c[6]; 
const Value t245402 = self; needObject(t245402); Value gl_104000 = get(t245402, NM(522), SITE(155663)); Value S44_104001 = get(t245402, NM(846), SITE(155664)); Value sc_104002 = get(A3_103993, NM(173), SITE(155665)); Value e_104003 = get(A3_103993, NM(287), SITE(155666)); Value use_104005 = Value(function(w17590, "use", 2, {gl_104000, box11_103995, S44_104001, self}, 2)); Value near14_104006 = ({ const Value t245405 = ({ Arr* t245403 = array(1); spread(t245403, ({ const Value t245404 = get(sc_104002, NM(450), SITE(155667)); invoke(t245404, NM(1415), SITE(155668), nullptr, uint32_t(0)); })); Value{t245403}; }); ({ const Value t245406[] = {Value(function(w17591, "", 1, {from4_103996, to2_103997}, 2))}; invoke(t245405, NM(70), SITE(155669), t245406, uint32_t(1)); }); });
(void)({ const Value t245407[] = {TX(13971), made(SHAPE(514), {Value(0.0)})}; call(use_104005, undefined, t245407, uint32_t(2)); });
for (Walk t245408(near14_104006); t245408.next();) { Value q2_104013 = t245408.now();
{
(void)({ const Value t245409 = gl_104000; ({ const Value t245410[] = {TX(759), f17589(q2_104013, e_104003)}; invoke(t245409, NM(76), SITE(155670), t245410, uint32_t(2)); }); });
(void)({ const Value t245411 = gl_104000; ({ const Value t245412[] = {get(q2_104013, NM(104), SITE(155671)), ({ const Value t245413 = get(q2_104013, NM(424), SITE(155672)); truthy(t245413) ? t245413 : Value(0.0); })}; invoke(t245411, NM(451), SITE(155673), t245412, uint32_t(2)); }); });
for (Walk t245414(get(q2_104013, NM(663), SITE(155674))); t245414.next();) { Value i_104014 = t245414.now();
if (truthy(({ Value t245416; t245416 = ({ const Value t245417 = i_104014; if (t245417.none()) goto L245415; get(t245417, NM(568), SITE(155675)); }); L245415: t245416; }))) {
(void)({ const Value t245418 = gl_104000; ({ const Value t245419[] = {get(i_104014, NM(568), SITE(155676))}; invoke(t245418, NM(451), SITE(155677), t245419, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_103993, NM(3616), SITE(155678)), NM(287), SITE(155679)))) {
{
(void)({ const Value t245420 = gl_104000; ({ const Value t245421[] = {TX(759), ({ const Value t245422 = get(get(A3_103993, NM(3616), SITE(155680)), NM(287), SITE(155681)); ({ const Value t245423[] = {Value(function(w17592, "", 2, {e_104003}, 2))}; invoke(t245422, NM(16), SITE(155682), t245423, uint32_t(1)); }); })}; invoke(t245420, NM(76), SITE(155683), t245421, uint32_t(2)); }); });
(void)({ const Value t245424 = gl_104000; ({ const Value t245425[] = {TX(1968), get(get(get(A3_103993, NM(3616), SITE(155684)), NM(207), SITE(155685)), NM(116), SITE(155686)), Value((num(get(get(get(A3_103993, NM(3616), SITE(155687)), NM(207), SITE(155688)), NM(126), SITE(155689))) * 7.0))}; invoke(t245424, NM(1015), SITE(155690), t245425, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_103993, NM(4), SITE(155691)), NM(482), SITE(155692)))) {
(void)f4868(A3_103993);
}
(void)({ const Value t245426[] = {TX(13972), made(SHAPE(2400), {Value(0.0)})}; call(use_104005, undefined, t245426, uint32_t(2)); });
for (Walk t245427(near14_104006); t245427.next();) { Value q2_104017 = t245427.now();
{
(void)({ const Value t245428 = gl_104000; ({ const Value t245429[] = {TX(759), f17589(q2_104017, e_104003)}; invoke(t245428, NM(76), SITE(155693), t245429, uint32_t(2)); }); });
for (Walk t245430(get(q2_104017, NM(663), SITE(155694))); t245430.next();) { Value i_104018 = t245430.now();
if (truthy(({ Value t245432; t245432 = ({ const Value t245433 = i_104018; if (t245433.none()) goto L245431; get(t245433, NM(713), SITE(155695)); }); L245431: t245432; }))) {
(void)({ const Value t245434 = gl_104000; ({ const Value t245435[] = {get(i_104018, NM(713), SITE(155696))}; invoke(t245434, NM(451), SITE(155697), t245435, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t245436 = gl_104000; ({ const Value t245437[] = {TX(3062), Value(1.0)}; invoke(t245436, NM(76), SITE(155698), t245437, uint32_t(2)); }); });
for (Walk t245438(near14_104006); t245438.next();) { Value q2_104019 = t245438.now();
if (truthy(({ const Value t245447 = get(q2_104019, NM(695), SITE(155699)); !truthy(t245447) ? t245447 : ({ const Value t245440 = q2_104019; Value t245439 = get(t245440, NM(1248), SITE(155700)); if (t245439.none()) { t245439 = ({ const Value t245445 = ({ const Value t245441 = get(A3_103993, NM(4), SITE(155702)); ({ const Value t245442[] = {get(q2_104019, NM(103), SITE(155703)), ({ Value t245444 = get(q2_104019, NM(103), SITE(155704)); add(t245444, ({ const Value t245443 = get(q2_104019, NM(85), SITE(155705)); truthy(t245443) ? t245443 : Value(100.0); })); }), TX(495)}; invoke(t245441, NM(100), SITE(155706), t245442, uint32_t(3)); }); }); ({ const Value t245446[] = {Value(function(w17593, "", 1, {}, 2))}; invoke(t245445, NM(73), SITE(155707), t245446, uint32_t(1)); }); }); set(t245440, NM(1248), t245439, SITE(155701)); } t245439; }); }))) {
{
Value o2_104021 = f17589(q2_104019, e_104003);
(void)({ const Value t245448 = gl_104000; ({ const Value t245449[] = {TX(759), listed({element(o2_104021, 0.0), Value(({ Value t245450 = element(o2_104021, 1.0); (num(t245450) - (truthy(get(gl_104000, NM(295), SITE(155708))) ? 1.2 : 0.35)); })), element(o2_104021, 2.0)})}; invoke(t245448, NM(76), SITE(155709), t245449, uint32_t(2)); }); });
(void)({ const Value t245451 = gl_104000; ({ const Value t245452[] = {get(q2_104019, NM(695), SITE(155710))}; invoke(t245451, NM(451), SITE(155711), t245452, uint32_t(1)); }); });
}
}
}
(void)({ const Value t245453[] = {TX(13973)}; call(use_104005, undefined, t245453, uint32_t(1)); });
for (Walk t245454(near14_104006); t245454.next();) { Value q2_104022 = t245454.now();
{
bool on14_104023 = false;
for (Walk t245455(get(q2_104022, NM(663), SITE(155712))); t245455.next();) { Value i_104024 = t245455.now();
if (truthy(({ const Value t245459 = ({ Value t245457; t245457 = ({ const Value t245458 = i_104024; if (t245458.none()) goto L245456; get(t245458, NM(2791), SITE(155713)); }); L245456: t245457; }); !truthy(t245459) ? t245459 : get(i_104024, NM(174), SITE(155714)); }))) {
{
if (!on14_104023) {
{
(void)({ const Value t245460 = gl_104000; ({ const Value t245461[] = {TX(759), f17589(q2_104022, e_104003)}; invoke(t245460, NM(76), SITE(155715), t245461, uint32_t(2)); }); });
(void)(on14_104023 = true);
}
}
(void)({ const Value t245462 = gl_104000; ({ const Value t245463[] = {get(i_104024, NM(174), SITE(155716))}; invoke(t245462, NM(1132), SITE(155717), t245463, uint32_t(1)); }); });
(void)({ const Value t245464 = gl_104000; ({ const Value t245465[] = {get(i_104024, NM(2791), SITE(155718))}; invoke(t245464, NM(451), SITE(155719), t245465, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_103998)) {
{
for (Walk t245466(near14_104006); t245466.next();) { Value q2_104025 = t245466.now();
if (truthy(({ const Value t245469 = ({ const Value t245467 = get(q2_104025, NM(1049), SITE(155720)); !truthy(t245467) ? t245467 : get(q2_104025, NM(3580), SITE(155721)); }); !truthy(t245469) ? t245469 : Value(({ Value t245468 = get(q2_104025, NM(103), SITE(155722)); less(t245468, add(s2_103994, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t245470 = gl_104000; ({ const Value t245471[] = {get(q2_104025, NM(3580), SITE(155723))}; invoke(t245470, NM(1132), SITE(155724), t245471, uint32_t(1)); }); });
(void)({ const Value t245472 = gl_104000; ({ const Value t245473[] = {TX(759), f17589(q2_104025, e_104003)}; invoke(t245472, NM(76), SITE(155725), t245473, uint32_t(2)); }); });
(void)({ const Value t245474 = gl_104000; ({ const Value t245475[] = {get(q2_104025, NM(1049), SITE(155726))}; invoke(t245474, NM(451), SITE(155727), t245475, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245476[] = {TX(13974), made(SHAPE(1775), {thin4_103999})}; call(use_104005, undefined, t245476, uint32_t(2)); });
for (Walk t245477(near14_104006); t245477.next();) { Value q2_104026 = t245477.now();
{
(void)({ const Value t245478 = gl_104000; ({ const Value t245479[] = {TX(759), f17589(q2_104026, e_104003)}; invoke(t245478, NM(76), SITE(155728), t245479, uint32_t(2)); }); });
if (truthy(get(q2_104026, NM(1815), SITE(155729)))) {
(void)({ const Value t245480 = gl_104000; ({ const Value t245481[] = {get(q2_104026, NM(1815), SITE(155730))}; invoke(t245480, NM(451), SITE(155731), t245481, uint32_t(1)); }); });
}
for (Walk t245482(get(q2_104026, NM(663), SITE(155732))); t245482.next();) { Value i_104027 = t245482.now();
if (truthy(({ Value t245484; t245484 = ({ const Value t245485 = i_104027; if (t245485.none()) goto L245483; get(t245485, NM(234), SITE(155733)); }); L245483: t245484; }))) {
{
if (truthy(get(i_104027, NM(174), SITE(155734)))) {
(void)({ const Value t245486 = gl_104000; ({ const Value t245487[] = {get(i_104027, NM(174), SITE(155735))}; invoke(t245486, NM(1132), SITE(155736), t245487, uint32_t(1)); }); });
}
(void)({ const Value t245488 = gl_104000; ({ const Value t245489[] = {get(i_104027, NM(234), SITE(155737))}; invoke(t245488, NM(451), SITE(155738), t245489, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_104002, NM(2865), SITE(155739)))) {
{
(void)({ const Value t245490 = gl_104000; ({ const Value t245491[] = {({ const Value t245492 = get(sc_104002, NM(1438), SITE(155740)); ({ const Value t245493[] = {get(sc_104002, NM(2865), SITE(155741))}; invoke(t245492, NM(75), SITE(155742), t245493, uint32_t(1)); }); })}; invoke(t245490, NM(1132), SITE(155743), t245491, uint32_t(1)); }); });
for (Walk t245494(({ const Value t245495 = get(sc_104002, NM(53), SITE(155744)); invoke(t245495, NM(1415), SITE(155745), nullptr, uint32_t(0)); })); t245494.next();) { Value q2_104028 = t245494.now();
if (truthy(({ const Value t245497 = ({ const Value t245496 = get(q2_104028, NM(1815), SITE(155746)); !truthy(t245496) ? t245496 : Value(less(add(get(q2_104028, NM(103), SITE(155747)), Value(200.0)), from4_103996, 1)); }); !truthy(t245497) ? t245497 : Value(less(get(q2_104028, NM(103), SITE(155748)), to2_103997, 0)); }))) {
{
(void)({ const Value t245498 = gl_104000; ({ const Value t245499[] = {TX(759), f17589(q2_104028, e_104003)}; invoke(t245498, NM(76), SITE(155749), t245499, uint32_t(2)); }); });
(void)({ const Value t245500 = gl_104000; ({ const Value t245501[] = {get(q2_104028, NM(1815), SITE(155750))}; invoke(t245500, NM(451), SITE(155751), t245501, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t245502 = get(A3_103993, NM(1575), SITE(155752)); ({ const Value t245503[] = {e_104003, Value((truthy(wide4_103998) ? 200.0 : 70.0))}; invoke(t245502, NM(3526), SITE(155753), t245503, uint32_t(2)); }); });
(void)({ const Value t245504 = get(A3_103993, NM(505), SITE(155754)); ({ const Value t245505[] = {e_104003}; invoke(t245504, NM(3526), SITE(155755), t245505, uint32_t(1)); }); });
Value o_104007 = get(A3_103993, NM(1190), SITE(155756)); Value l_104008 = (truthy(get(o_104007, NM(1062), SITE(155760))) ? ({ Arr* t245506 = array(2); spread(t245506, get(o_104007, NM(117), SITE(155757))); t245506->push(get(o_104007, NM(1062), SITE(155758))); Value{t245506}; }) : get(o_104007, NM(117), SITE(155759)));
if (truthy(lengthOf(l_104008, SITE(155761)))) {
{
(void)({ const Value t245507[] = {TX(13975)}; call(use_104005, undefined, t245507, uint32_t(1)); });
for (Walk t245508(l_104008); t245508.next();) { Value q2_104029 = t245508.now();
{
if ((({ Value t245509 = get(q2_104029, NM(550), SITE(155762)); less(t245509, Value((num(from4_103996) - num(s2_103994))), 0); }) || ({ Value t245510 = get(q2_104029, NM(550), SITE(155763)); less(t245510, Value((num(to2_103997) - num(s2_103994))), 1); }))) {
continue;
}
Value turn8_104030 = ({ const Value t245511[] = {get(q2_104029, NM(60), SITE(155764)), get(q2_104029, NM(380), SITE(155765)), get(q2_104029, NM(374), SITE(155766))}; call(G.turnOf3_4756, undefined, t245511, uint32_t(3)); });
if (truthy(get(A3_103993, NM(12), SITE(155767)))) {
{ double i_104031 = 0.0;
for (; (i_104031 < 3.0); (i_104031 = (i_104031 + 1.0))) {
(void)({ const Value t245513 = turn8_104030; const Value t245514 = Value(i_104031); const Value t245515 = element(t245513, t245514); const double t245516 = (num(t245515) * (-1.0)); put(t245513, t245514, Value(t245516)); t245516; });
} }
}
(void)({ const Value t245517 = gl_104000; ({ const Value t245518[] = {get(get(q2_104029, NM(124), SITE(155768)), NM(1438), SITE(155769))}; invoke(t245517, NM(1132), SITE(155770), t245518, uint32_t(1)); }); });
(void)({ const Value t245519 = gl_104000; ({ const Value t245520[] = {TX(143), turn8_104030}; invoke(t245519, NM(76), SITE(155771), t245520, uint32_t(2)); }); });
(void)({ const Value t245521 = gl_104000; ({ const Value t245522[] = {TX(13976), ({ const Value t245526 = ({ Value t245524; t245524 = ({ const Value t245525 = get(q2_104029, NM(2059), SITE(155772)); if (t245525.none()) goto L245523; get(t245525, NM(60), SITE(155773)); }); L245523: t245524; }); truthy(t245526) ? t245526 : G.NONE7_4850; })}; invoke(t245521, NM(76), SITE(155774), t245522, uint32_t(2)); }); });
(void)({ const Value t245527 = gl_104000; ({ const Value t245528[] = {TX(13977), ({ const Value t245532 = ({ Value t245530; t245530 = ({ const Value t245531 = get(q2_104029, NM(2059), SITE(155775)); if (t245531.none()) goto L245529; get(t245531, NM(129), SITE(155776)); }); L245529: t245530; }); truthy(t245532) ? t245532 : G.NONE7_4850; })}; invoke(t245527, NM(76), SITE(155777), t245528, uint32_t(2)); }); });
(void)({ const Value t245533 = gl_104000; ({ const Value t245534[] = {TX(759), f17589(q2_104029, e_104003)}; invoke(t245533, NM(76), SITE(155778), t245534, uint32_t(2)); }); });
(void)({ const Value t245535 = gl_104000; ({ const Value t245536[] = {get(get(q2_104029, NM(124), SITE(155779)), NM(1890), SITE(155780))}; invoke(t245535, NM(451), SITE(155781), t245536, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// matrix 148850
Value w17697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104575 = c[0]; 
double k__104576 = ({ double t246985 = (0.3 * num(({ const Value t246983 = get(L5_104575, NM(863), SITE(157050)); truthy(t246983) ? t246983 : Value(0.0); }))); (t246985 * (1.0 - (0.8 * num(({ const Value t246984 = get(L5_104575, NM(145), SITE(157051)); truthy(t246984) ? t246984 : Value(0.0); }))))); }); Value S44_104577 = (truthy(get(L5_104575, NM(524), SITE(157055))) ? ({ const Value t246986 = get(L5_104575, NM(579), SITE(157052)); ({ const Value t246987[] = {Value(function(w17698, "", 2, {L5_104575}, 2))}; invoke(t246986, NM(16), SITE(157053), t246987, uint32_t(1)); }); }) : get(L5_104575, NM(579), SITE(157054))); Value z_104579 = f17699(listed({Value(0.0), Value(0.0), Value(0.0)}), L5_104575, k__104576, S44_104577); Value m3_104580 = ({ const Value t246989 = self; Value t246988 = get(t246989, NM(66), SITE(157056)); if (!truthy(t246988)) { t246988 = ({ const Value t246990[] = {Value(16.0)}; construct(global(NM(205), SITE(157058)), t246990, uint32_t(1)); }); set(t246989, NM(66), t246988, SITE(157057)); } t246988; });
(void)({ const Value t246991 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t246992[] = {Value(function(w17701, "", 2, {z_104579, m3_104580, L5_104575, Value(k__104576), S44_104577}, 2))}; invoke(t246991, NM(21), SITE(157059), t246992, uint32_t(1)); }); });
{ double k_104590 = 0.0;
for (; (k_104590 < 3.0); (k_104590 = (k_104590 + 1.0))) {
(void)({ double t246995 = (12.0 + k_104590); ({ const double t246994 = (num(element(z_104579, k_104590)) / 255.0); put(m3_104580, Value(t246995), Value(t246994)); t246994; }); });
} }
(void)({ const double t246996 = 1.0; put(m3_104580, Value(15.0), Value(t246996)); t246996; });
return m3_104580;
}
// upright3 149935
Value w17808(const Call& c) { (void)c;     Value box11_105326 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t249137 = get(box11_105326, NM(140), SITE(158935)); less(t249137, get(box11_105326, NM(4), SITE(158936)), 1); }) : ({ Value t249138 = global(NM(10), SITE(158937)); less(t249138, global(NM(9), SITE(158938)), 1); })));
}
// grain 151187
Value w17904(const Call& c) { (void)c;     Value n3_105958 = c[0]; 
(void)(n3_105958 = Value(Jimul(({ Value t250600 = n3_105958; double(i32(num(t250600)) ^ i32(double(u32(num(n3_105958)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_105958 = Value(Jimul(({ Value t250601 = n3_105958; double(i32(num(t250601)) ^ i32(double(u32(num(n3_105958)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t250602 = n3_105958; double(i32(num(t250602)) ^ i32(double(u32(num(n3_105958)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// panelled 153538
Value w18061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106948 = c[0]; Value ox_106949 = c[1]; Value y_106950 = c[2]; Value k_106951 = c[3]; 
Value q2_106952 = get(self, NM(1067), SITE(162720)); Value up6_106953 = get(q2_106952, NM(145), SITE(162721)); double a2_106954 = ({ double t253609 = ({ Value t253608 = get(self, NM(3763), SITE(162722)); (num(t253608) * (truthy(up6_106953) ? 58.0 : 64.0)); }); (t253609 * G.D6_5013); }); double C1_106955 = std::cos(a2_106954); double S110_106956 = std::sin(a2_106954); Value hx7_106957 = add(ox_106949, Value((num(get(q2_106952, NM(1990), SITE(162723))) * num(k_106951)))); double hy2_106958 = (num(y_106950) - ((truthy(up6_106953) ? (num(get(q2_106952, NM(138), SITE(162724))) - 0.12) : (num(({ Value t253610 = get(q2_106952, NM(796), SITE(162725)); add(t253610, get(q2_106952, NM(138), SITE(162726))); })) / 2.0)) * num(k_106951))); double g_106959 = (1.0 + (0.05 * S110_106956));
Box* m3_106960 = box(undefined);
if (truthy(up6_106953)) {
{
double s2_106966 = (0.82 + (0.18 * C1_106955));
(void)(m3_106960->v = listed({Value((C1_106955 * s2_106966)), Value((S110_106956 * s2_106966)), Value((-S110_106956)), Value(C1_106955), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_106960->v = listed({Value(C1_106955), Value(0.0), Value(0.0), Value(g_106959), Value(0.0), Value(0.0)}));
}
(void)({ Value t253613 = m3_106960->v; ({ const double t253612 = ({ double t253611 = (num(hx7_106957) - (num(element(m3_106960->v, 0.0)) * num(hx7_106957))); (t253611 - (num(element(m3_106960->v, 2.0)) * hy2_106958)); }); put(t253613, Value(4.0), Value(t253612)); t253612; }); });
(void)({ Value t253616 = m3_106960->v; ({ const double t253615 = ({ double t253614 = (hy2_106958 - (num(element(m3_106960->v, 1.0)) * num(hx7_106957))); (t253614 - (num(element(m3_106960->v, 3.0)) * hy2_106958)); }); put(t253616, Value(5.0), Value(t253615)); t253615; }); });
Value T6_106961 = Value(function(w18062, "T6", 1, {ox_106949, k_106951, y_106950, Value(reinterpret_cast<uint64_t>(m3_106960), 0)}, 2)); Value l_106962 = ({ const Value t253617 = get(q2_106952, NM(117), SITE(162727)); ({ const Value t253618[] = {T6_106961}; invoke(t253617, NM(16), SITE(162728), t253618, uint32_t(1)); }); }); Value r4_106963 = ({ const Value t253619 = get(q2_106952, NM(61), SITE(162729)); ({ const Value t253620[] = {T6_106961}; invoke(t253619, NM(16), SITE(162730), t253620, uint32_t(1)); }); });
(void)({ const Value t253621 = x_106948; invoke(t253621, NM(35), SITE(162731), nullptr, uint32_t(0)); });
(void)({ const Value t253622 = TX(225); set(x_106948, NM(303), t253622, SITE(162732)); t253622; });
if (less(get(self, NM(1155), SITE(162733)), Value(0.0), 1)) {
{
double f3_106972 = Jpow(Jmin(1.0, (num(get(self, NM(1155), SITE(162734))) / 0.5)), 2.0); double z_106973 = (1.0 - (0.86 * f3_106972));
(void)({ const Value t253623 = x_106948; ({ const Value t253624[] = {Value((((-0.12) * f3_106972) * num(k_106951))), Value(({ double t253625 = (num(add(y_106950, Value((0.03 * num(k_106951))))) * (1.0 - z_106973)); (t253625 + (((num(get(q2_106952, NM(796), SITE(162735))) * num(k_106951)) * f3_106972) * z_106973)); }))}; invoke(t253623, NM(187), SITE(162736), t253624, uint32_t(2)); }); });
(void)({ const Value t253626 = x_106948; ({ const Value t253627[] = {Value(1.0), Value(z_106973)}; invoke(t253626, NM(188), SITE(162737), t253627, uint32_t(2)); }); });
}
}
if ((!truthy(up6_106953) && (S110_106956 > 0.1))) {
{
Value n3_106974 = ({ const Value t253628 = get(q2_106952, NM(117), SITE(162738)); ({ const Value t253629[] = {Value(function(w18064, "", 1, {q2_106952}, 2))}; invoke(t253628, NM(711), SITE(162739), t253629, uint32_t(1)); }); }); Value e_106975 = (less(n3_106974, Value(0.0), 0) ? lengthOf(l_106962, SITE(162740)) : n3_106974); double w_106976 = ((0.12 * S110_106956) * num(k_106951)); double f3_106977 = ((0.045 * S110_106956) * num(k_106951));
(void)({ const Value t253630 = x_106948; invoke(t253630, NM(119), SITE(162741), nullptr, uint32_t(0)); });
{ double i_106983 = 0.0;
for (; less(Value(i_106983), e_106975, 0); (i_106983 = (i_106983 + 1.0))) {
(void)({ const Value t253632 = x_106948; ({ const Value t253633[] = {element(element(l_106962, i_106983), 0.0), element(element(l_106962, i_106983), 1.0)}; invoke(t253632, NM(276), SITE(162742), t253633, uint32_t(2)); }); });
} }
{ Value i_106984 = e_106975;
for (; truthy(({ const double t253635 = num(i_106984); i_106984 = Value((t253635 - 1.0)); t253635; })); ) {
(void)({ const Value t253636 = x_106948; ({ const Value t253637[] = {Value((num(element(element(l_106962, i_106984), 0.0)) - w_106976)), element(element(l_106962, i_106984), 1.0)}; invoke(t253636, NM(276), SITE(162743), t253637, uint32_t(2)); }); });
} }
(void)({ const Value t253638 = x_106948; invoke(t253638, NM(277), SITE(162744), nullptr, uint32_t(0)); });
(void)({ const Value t253640 = ({ const Value t253639 = get(self, NM(1227), SITE(162745)); truthy(t253639) ? t253639 : G.FILL2_5015; }); set(x_106948, NM(27), t253640, SITE(162746)); t253640; });
(void)({ const Value t253641 = x_106948; invoke(t253641, NM(204), SITE(162747), nullptr, uint32_t(0)); });
(void)({ const Value t253642 = TX(14058); set(x_106948, NM(27), t253642, SITE(162748)); t253642; });
(void)({ const Value t253643 = x_106948; invoke(t253643, NM(204), SITE(162749), nullptr, uint32_t(0)); });
(void)({ const Value t253645 = ({ const Value t253644 = self; invoke(t253644, NM(750), SITE(162750), nullptr, uint32_t(0)); }); set(x_106948, NM(289), t253645, SITE(162751)); t253645; });
(void)({ const double t253646 = 1.0; set(x_106948, NM(290), Value(t253646), SITE(162752)); t253646; });
(void)({ const Value t253647 = x_106948; invoke(t253647, NM(291), SITE(162753), nullptr, uint32_t(0)); });
if (less(e_106975, lengthOf(l_106962, SITE(162754)), 0)) {
{
(void)({ const Value t253648 = x_106948; invoke(t253648, NM(119), SITE(162755), nullptr, uint32_t(0)); });
{ double i_106985 = (num(e_106975) - 1.0);
for (; ({ double t253650 = i_106985; less(Value(t253650), lengthOf(l_106962, SITE(162756)), 0); }); (i_106985 = (i_106985 + 1.0))) {
(void)({ const Value t253651 = x_106948; ({ const Value t253652[] = {element(element(l_106962, i_106985), 0.0), element(element(l_106962, i_106985), 1.0)}; invoke(t253651, NM(276), SITE(162757), t253652, uint32_t(2)); }); });
} }
{ Value i_106986 = lengthOf(l_106962, SITE(162758));
for (; ({ double t253655 = ({ const double t253654 = num(i_106986); i_106986 = Value((t253654 - 1.0)); t253654; }); (t253655 > (num(e_106975) - 1.0)); }); ) {
(void)({ const Value t253656 = x_106948; ({ const Value t253657[] = {Value((num(element(element(l_106962, i_106986), 0.0)) - f3_106977)), element(element(l_106962, i_106986), 1.0)}; invoke(t253656, NM(276), SITE(162759), t253657, uint32_t(2)); }); });
} }
(void)({ const Value t253658 = x_106948; invoke(t253658, NM(277), SITE(162760), nullptr, uint32_t(0)); });
(void)({ const Value t253659 = TX(2783); set(x_106948, NM(27), t253659, SITE(162761)); t253659; });
(void)({ const Value t253660 = x_106948; invoke(t253660, NM(204), SITE(162762), nullptr, uint32_t(0)); });
(void)({ const Value t253661 = x_106948; invoke(t253661, NM(291), SITE(162763), nullptr, uint32_t(0)); });
}
}
Value lh_106978 = ({ const Value t253662[] = {get(q2_106952, NM(796), SITE(162764)), get(q2_106952, NM(138), SITE(162765)), Value(0.58)}; call(G.mix12_5018, undefined, t253662, uint32_t(3)); }); double li_106979 = Jmax(1.0, num(({ const Value t253663 = get(q2_106952, NM(117), SITE(162766)); ({ const Value t253664[] = {Value(function(w18065, "", 1, {lh_106978}, 2))}; invoke(t253663, NM(711), SITE(162767), t253664, uint32_t(1)); }); }))); Value lu_106980 = ({ const Value t253665[] = {Value(({ double t253668 = (num(lh_106978) - num(element(element(get(q2_106952, NM(117), SITE(162768)), (li_106979 - 1.0)), 1.0))); (t253668 / ({ const double t253667 = ({ Value t253666 = element(element(get(q2_106952, NM(117), SITE(162769)), li_106979), 1.0); (num(t253666) - num(element(element(get(q2_106952, NM(117), SITE(162770)), (li_106979 - 1.0)), 1.0))); }); truthy(t253667) ? t253667 : 1.0; })); }))}; call(G.clamp19_5017, undefined, t253665, uint32_t(1)); }); Value s2_106981 = listed({({ const Value t253669[] = {element(element(l_106962, (li_106979 - 1.0)), 0.0), element(element(l_106962, li_106979), 0.0), lu_106980}; call(G.mix12_5018, undefined, t253669, uint32_t(3)); }), ({ const Value t253670[] = {element(element(l_106962, (li_106979 - 1.0)), 1.0), element(element(l_106962, li_106979), 1.0), lu_106980}; call(G.mix12_5018, undefined, t253670, uint32_t(3)); })});
(void)({ const Value t253671 = TX(14059); set(x_106948, NM(27), t253671, SITE(162771)); t253671; });
(void)({ const Value t253672 = x_106948; ({ const Value t253673[] = {Value((num(element(s2_106981, 0.0)) - (w_106976 * 0.68))), Value(({ Value t253674 = element(s2_106981, 1.0); (num(t253674) - (0.045 * num(k_106951))); })), Value((w_106976 * 0.36)), Value((0.09 * num(k_106951)))}; invoke(t253672, NM(46), SITE(162772), t253673, uint32_t(4)); }); });
}
}
(void)({ const Value t253675 = x_106948; invoke(t253675, NM(35), SITE(162773), nullptr, uint32_t(0)); });
(void)f18063(x_106948, l_106962, r4_106963);
(void)({ const Value t253676 = x_106948; invoke(t253676, NM(121), SITE(162774), nullptr, uint32_t(0)); });
(void)({ const Value t253677 = x_106948; ({ Arr* t253678 = array(1); spread(t253678, m3_106960->v); const Value t253678r = invoke(t253677, NM(1532), SITE(162775), t253678->a, uint32_t(t253678->n)); keep(t253678); t253678r; }); });
Value o_106965 = ({ Obj* t253679 = object(3); copyInto(t253679, get(self, NM(2068), SITE(162776))); t253679->put(NM(362), Value(false)); t253679->put(NM(376), Value(0.0)); Value{t253679}; });
(void)f301(x_106948, get(self, NM(495), SITE(162777)), ox_106949, y_106950, k_106951, o_106965);
(void)({ const Value t253680 = x_106948; invoke(t253680, NM(40), SITE(162778), nullptr, uint32_t(0)); });
(void)f18063(x_106948, l_106962, r4_106963);
(void)({ const Value t253681 = glue({TX(14060), Value((0.2 * S110_106956)), TX(22)}); set(x_106948, NM(27), t253681, SITE(162779)); t253681; });
(void)({ const Value t253682 = x_106948; invoke(t253682, NM(204), SITE(162780), nullptr, uint32_t(0)); });
(void)({ const Value t253684 = ({ const Value t253683 = self; invoke(t253683, NM(750), SITE(162781), nullptr, uint32_t(0)); }); set(x_106948, NM(289), t253684, SITE(162782)); t253684; });
(void)({ const double t253685 = 1.2; set(x_106948, NM(290), Value(t253685), SITE(162783)); t253685; });
(void)({ const Value t253686 = x_106948; invoke(t253686, NM(291), SITE(162784), nullptr, uint32_t(0)); });
(void)({ const Value t253687 = x_106948; invoke(t253687, NM(40), SITE(162785), nullptr, uint32_t(0)); });
return undefined;
}
// function 153983
Value w18096(const Call& c) { (void)c;   const Value q2_107162 = c.fn->held_()[0];  Value i_107163 = c[0]; 
return ({ const Value t254231[] = {({ const Value t254232 = element(q2_107162, 1.0); ({ const Value t254233[] = {i_107163, add(i_107163, Value(2.0))}; invoke(t254232, NM(74), SITE(163215), t254233, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163214)), undefined, t254231, uint32_t(2)); });
}
// clear 154005
Value w18099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254253 = global(NM(50), SITE(163235)); ({ const Value t254254[] = {get(self, NM(124), SITE(163236)), G.REST4_5098}; invoke(t254253, NM(55), SITE(163237), t254254, uint32_t(2)); }); });
(void)({ const double t254255 = (-1.0); set(self, NM(174), Value(t254255), SITE(163238)); t254255; });
(void)({ const Value t254256 = TX(2); set(self, NM(83), t254256, SITE(163239)); t254256; });
(void)({ const bool t254257 = false; set(self, NM(159), Value(t254257), SITE(163240)); t254257; });
(void)({ const double t254258 = 0.0; set(get(self, NM(3828), SITE(163241)), NM(82), Value(t254258), SITE(163242)); t254258; });
(void)({ const double t254260 = ({ const double t254259 = 0.0; set(self, NM(441), Value(t254259), SITE(163243)); t254259; }); set(self, NM(1322), Value(t254260), SITE(163244)); t254260; });
(void)({ const Value t254263 = ({ const Value t254262 = ({ const Value t254261 = null; set(self, NM(196), t254261, SITE(163245)); t254261; }); set(self, NM(302), t254262, SITE(163246)); t254262; }); set(self, NM(484), t254263, SITE(163247)); t254263; });
(void)({ const Value t254264 = null; set(self, NM(1443), t254264, SITE(163248)); t254264; });
(void)({ const bool t254267 = ({ const bool t254266 = ({ const bool t254265 = false; set(self, NM(993), Value(t254265), SITE(163249)); t254265; }); set(self, NM(3829), Value(t254266), SITE(163250)); t254266; }); set(self, NM(3080), Value(t254267), SITE(163251)); t254267; });
(void)({ const Value t254268 = ({ 0.0; undefined; }); set(self, NM(191), t254268, SITE(163252)); t254268; });
(void)({ const Value t254269 = null; set(self, NM(1290), t254269, SITE(163253)); t254269; });
return undefined;
}
// ahead 155076
Value w18193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_107791 = c[0]; Value FIN_107792 = c[1]; Value end2_107793 = c[2]; 
(void)({ const bool t255833 = !!truthy(ve_107791); set(self, NM(2398), Value(t255833), SITE(164764)); t255833; });
if ((!truthy(get(self, NM(1850), SITE(164765))) || !truthy(ve_107791))) {
{
if (truthy(({ const Value t255837 = get(self, NM(1600), SITE(164766)); !truthy(t255837) ? t255837 : Value(!truthy(({ const Value t255836 = ve_107791; !truthy(t255836) ? t255836 : ({ const Value t255834 = get(self, NM(1600), SITE(164767)); ({ const Value t255835[] = {Value((1.0 / 60.0))}; invoke(t255834, NM(723), SITE(164768), t255835, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t255838 = self; invoke(t255838, NM(2590), SITE(164769), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1600), SITE(164770)))) {
{
if (!truthy(get(self, NM(2965), SITE(164771)))) {
(void)({ const Value t255849 = ({ const Value t255847 = ({ const Value t255839 = global(NM(3253), SITE(164772)); ({ const Value t255840[] = {listed({({ const Value t255841 = global(NM(3253), SITE(164773)); ({ const Value t255842[] = {G.ride_exports_4804}; invoke(t255841, NM(3254), SITE(164774), t255842, uint32_t(1)); }); }), ({ const Value t255843 = global(NM(3253), SITE(164775)); ({ const Value t255844[] = {G.meet_exports_4540}; invoke(t255843, NM(3254), SITE(164776), t255844, uint32_t(1)); }); }), ({ const Value t255845 = global(NM(3253), SITE(164777)); ({ const Value t255846[] = {G.crash_exports_5000}; invoke(t255845, NM(3254), SITE(164778), t255846, uint32_t(1)); }); })})}; invoke(t255839, NM(292), SITE(164779), t255840, uint32_t(1)); }); }); ({ const Value t255848[] = {Value(function(w18194, "", 1, {self}, 2)), Value(function(w18195, "", 1, {self}, 2))}; invoke(t255847, NM(1336), SITE(164780), t255848, uint32_t(2)); }); }); set(self, NM(2965), t255849, SITE(164781)); t255849; });
}
return null;
}
}
Value R6_107794 = get(self, NM(329), SITE(164782)); double s2_107795 = (Jround((num(get(ve_107791, NM(103), SITE(164783))) / 100.0)) * 100.0);
if (((((({ Value t255850 = get(R6_107794, NM(481), SITE(164784)); !equal(t255850, get(ve_107791, NM(446), SITE(164785))); }) || !equal(get(R6_107794, NM(103), SITE(164786)), Value(s2_107795))) || !equal(get(R6_107794, NM(1755), SITE(164787)), FIN_107792)) || !equal(get(R6_107794, NM(101), SITE(164788)), end2_107793)) || ({ Value t255851 = get(R6_107794, NM(425), SITE(164789)); !equal(t255851, get(ve_107791, NM(425), SITE(164790))); }))) {
{
(void)({ const Value t255852 = global(NM(50), SITE(164791)); ({ const Value t255853[] = {R6_107794, made(SHAPE(2500), {get(ve_107791, NM(446), SITE(164792)), Value(s2_107795), FIN_107792, end2_107793, get(ve_107791, NM(425), SITE(164793))})}; invoke(t255852, NM(55), SITE(164794), t255853, uint32_t(2)); }); });
Value w_107800 = ({ const Value t255857 = ({ const Value t255854 = self; ({ const Value t255855[] = {get(ve_107791, NM(446), SITE(164795)), made(SHAPE(2501), {Value(s2_107795), FIN_107792, end2_107793, ({ const Value t255856 = get(ve_107791, NM(425), SITE(164796)); truthy(t255856) ? t255856 : TX(2); })})}; invoke(t255854, NM(482), SITE(164797), t255855, uint32_t(2)); }); }); set(R6_107794, NM(500), t255857, SITE(164798)); t255857; });
(void)({ const Value t255858 = Value(function(w18196, "", 1, {ve_107791}, 2)); set(w_107800, NM(756), t255858, SITE(164799)); t255858; });
}
}
return get(self, NM(1600), SITE(164800));
}
// dyno 156042
Value w18283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108189 = c[0]; Value t_108190 = c[1]; 
const Value t257281 = get(self, NM(3866), SITE(166213)); needObject(t257281); Value cars6_108191 = get(t257281, NM(1512), SITE(166214)); Value store5_108192 = get(t257281, NM(1642), SITE(166215)); Value s2_108193 = get(element(cars6_108191, i_108189), NM(1270), SITE(166216)); Value key7_108194 = glue({get(t_108190, NM(2069), SITE(166217)), TX(254), get(t_108190, NM(2007), SITE(166218))});
if ((equal(get(t_108190, NM(2069), SITE(166219)), Value(1.0)) && equal(get(t_108190, NM(2007), SITE(166220)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3866), SITE(166221)), NM(3886), SITE(166222)), NM(2547), SITE(166223)), NM(2358), SITE(166224)))) {
(void)({ const Value t257282 = store5_108192; ({ const Value t257283[] = {add(TX(14144), i_108189), null}; invoke(t257282, NM(76), SITE(166225), t257283, uint32_t(2)); }); });
}
(void)({ const Value t257284 = self; invoke(t257284, NM(3887), SITE(166226), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t257286; t257286 = ({ const Value t257289 = ({ const Value t257287 = store5_108192; ({ const Value t257288[] = {add(TX(14144), i_108189), null}; invoke(t257287, NM(75), SITE(166227), t257288, uint32_t(2)); }); }); if (t257289.none()) goto L257285; get(t257289, NM(221), SITE(166228)); }); L257285: t257286; }), key7_108194)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(166229)))) {
{
(void)({ const Value t257292 = ({ const Value t257290[] = {({ const Value t257291[] = {TX(14145), TX(13946)}; construct(global(NM(3572), SITE(166230)), t257291, uint32_t(2)); }), made(SHAPE(2382), {TX(13947)})}; construct(global(NM(3573), SITE(166231)), t257290, uint32_t(2)); }); set(self, NM(4), t257292, SITE(166232)); t257292; });
(void)({ Value t257294 = get(self, NM(4), SITE(166233)); ({ const Value t257293 = Value(function(w18284, "", 1, {store5_108192, cars6_108191, self}, 2)); set(t257294, NM(3574), t257293, SITE(166234)); t257293; }); });
}
}
(void)({ const Value t257295 = key7_108194; set(self, NM(221), t257295, SITE(166235)); t257295; });
(void)({ const Value t257296 = get(self, NM(4), SITE(166236)); ({ const Value t257297[] = {made(SHAPE(2525), {i_108189, key7_108194, t_108190, get(s2_108193, NM(2025), SITE(166237)), get(s2_108193, NM(2006), SITE(166238))})}; invoke(t257296, NM(2818), SITE(166239), t257297, uint32_t(1)); }); });
return undefined;
}
// paved2 156366
Value w18333(const Call& c) { (void)c;     Value t257797 = c[0]; if (t257797.undef()) t257797 = Value(object()); Value o_108335 = t257797; 
return ({ Obj* t257798 = object(9); t257798->put(NM(176), Value(0.0)); t257798->put(NM(590), Value(0.0)); t257798->put(NM(3910), Value((-1.0))); t257798->put(NM(2021), Value(1000000000.0)); t257798->put(NM(183), Value(1.0)); t257798->put(NM(2020), Value(0.0)); t257798->put(NM(673), Value(1.0)); t257798->put(NM(221), TX(2)); copyInto(t257798, o_108335); Value{t257798}; });
}
// tell 158284
Value w18468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108997 = c[0]; 
(void)({ const Value t259506 = get(self, NM(126), SITE(168328)); ({ const Value t259507[] = {l_108997}; invoke(t259506, NM(2355), SITE(168329), t259507, uint32_t(1)); }); });
return undefined;
}
// pick 159539
Value w18590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_109362 = c[0]; Value want_109363 = c[1]; Value many4_109364 = c[2]; Value t261116 = c[3]; if (t261116.undef()) t261116 = add(({ const Value t261117 = get(self, NM(3993), SITE(170033)); truthy(t261117) ? t261117 : Value(1.0); }), Value(1.0)); Value most2_109365 = t261116; 
double top3_109366 = (0.36 + (0.7 * num(get(self, NM(110), SITE(170034))))); Value S44_109367 = ({ const Value t261118 = get(self, NM(3993), SITE(170035)); truthy(t261118) ? t261118 : Value(1.0); }); Value L5_109368 = ({ const Value t261119 = element(get(self, NM(1630), SITE(170036)), g_109362); ({ const Value t261120[] = {Value(function(w18591, "", 1, {Value(top3_109366), many4_109364, most2_109365, want_109363, S44_109367, self}, 2))}; invoke(t261119, NM(70), SITE(170037), t261120, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109368, SITE(170038)))) {
return null;
}
Value has10_109369 = ({ const Value t261121[] = {({ const Value t261122 = element(get(self, NM(1516), SITE(170039)), g_109362); truthy(t261122) ? t261122 : Value(array()); })}; construct(global(NM(306), SITE(170040)), t261121, uint32_t(1)); }); Value w_109370 = ({ const Value t261123 = L5_109368; ({ const Value t261124[] = {Value(function(w18592, "", 1, {want_109363, has10_109369, self}, 2))}; invoke(t261123, NM(16), SITE(170041), t261124, uint32_t(1)); }); });
double r4_109371 = ({ Value t261128 = ({ const Value t261125 = self; invoke(t261125, NM(1387), SITE(170042), nullptr, uint32_t(0)); }); (num(t261128) * num(({ const Value t261126 = w_109370; ({ const Value t261127[] = {Value(function(w18593, "", 2, {}, 2)), Value(0.0)}; invoke(t261126, NM(132), SITE(170043), t261127, uint32_t(2)); }); }))); }); double i_109372 = 0.0;
while ((({ double t261129 = i_109372; (t261129 < (num(lengthOf(w_109370, SITE(170044))) - 1.0)); }) && ((r4_109371 = ({ double t261130 = r4_109371; (t261130 - num(element(w_109370, i_109372))); })) > 0.0))) {
(i_109372 = (i_109372 + 1.0));
}
Value c2_109373 = element(L5_109368, i_109372);
(void)({ Value t261132 = get(self, NM(3180), SITE(170046)); Value t261133 = get(c2_109373, NM(80), SITE(170047)); ({ const Value t261131 = get(self, NM(617), SITE(170045)); put(t261132, t261133, t261131); t261131; }); });
if (truthy(element(get(self, NM(1516), SITE(170048)), g_109362))) {
(void)({ Value t261137 = get(self, NM(1516), SITE(170051)); ({ const Value t261136 = ({ const Value t261134 = element(get(self, NM(1516), SITE(170049)), g_109362); ({ const Value t261135[] = {Value(function(w18594, "", 1, {c2_109373}, 2))}; invoke(t261134, NM(70), SITE(170050), t261135, uint32_t(1)); }); }); put(t261137, g_109362, t261136); t261136; }); });
}
return c2_109373;
}
// airy 159916
Value w18647(const Call& c) { Globals& G = *now_; (void)c;     Value e_109542 = c[0]; Value a2_109543 = c[1]; Value b_109544 = c[2]; 
return Value(({ Value t261756 = ({ const Value t261754[] = {get(e_109542, NM(578), SITE(170700)), a2_109543, b_109544}; call(G.up3_5341, undefined, t261754, uint32_t(3)); }); (num(t261756) * (1.0 - num(({ const Value t261755[] = {get(e_109542, NM(578), SITE(170701)), Value(9.0), Value(12.0)}; call(G.up3_5341, undefined, t261755, uint32_t(3)); })))); }));
}
// function 159976
Value w18701(const Call& c) { Globals& G = *now_; (void)c;     Value e_109598 = c[0]; 
return Value((({ Value t262206 = ({ const Value t262203[] = {e_109598, TX(12804), TX(14444), TX(2561), TX(14446), TX(1948)}; call(G.at16_5343, undefined, t262203, uint32_t(6)); }); (num(t262206) * num(({ Value t262205 = ({ Value t262204 = get(e_109598, NM(4076), SITE(170928)); add(t262204, Value((0.6 * num(get(e_109598, NM(576), SITE(170929)))))); }); add(t262205, Value((0.7 * num(get(e_109598, NM(426), SITE(170930)))))); }))); }) * 0.8));
}
// function 159994
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value e_109615 = c[0]; 
return Value(({ Value t262316 = ({ const Value t262313[] = {e_109615, TX(14450), TX(2100)}; call(G.at16_5343, undefined, t262313, uint32_t(3)); }); (num(t262316) * ({ double t262315 = ({ double t262314 = (num(get(e_109615, NM(4076), SITE(170974))) * 1.5); (t262314 + (num(get(e_109615, NM(426), SITE(170975))) * 1.2)); }); (t262315 + (0.12 * num(get(e_109615, NM(576), SITE(170976))))); })); }));
}
// function 160066
Value w18784(const Call& c) { Globals& G = *now_; (void)c;     Value e_109681 = c[0]; 
return Value((({ Value t262783 = ({ double t262777 = (0.6 * num(({ const Value t262761 = e_109681; ({ const Value t262762[] = {TX(492)}; invoke(t262761, NM(81), SITE(171181), t262762, uint32_t(1)); }); }))); add(Value(t262777), ({ const Value t262776 = ({ const Value t262773 = ({ const Value t262770 = ({ const Value t262767 = ({ const Value t262763 = e_109681; ({ const Value t262764[] = {TX(14473), Value(1400.0)}; invoke(t262763, NM(2428), SITE(171182), t262764, uint32_t(2)); }); }); truthy(t262767) ? t262767 : ({ const Value t262765 = e_109681; ({ const Value t262766[] = {TX(14474), Value(1400.0)}; invoke(t262765, NM(2428), SITE(171183), t262766, uint32_t(2)); }); }); }); truthy(t262770) ? t262770 : ({ const Value t262768 = e_109681; ({ const Value t262769[] = {TX(14475), Value(900.0)}; invoke(t262768, NM(2428), SITE(171184), t262769, uint32_t(2)); }); }); }); truthy(t262773) ? t262773 : ({ const Value t262771 = e_109681; ({ const Value t262772[] = {TX(14472), Value(1500.0)}; invoke(t262771, NM(2428), SITE(171185), t262772, uint32_t(2)); }); }); }); truthy(t262776) ? t262776 : ({ const Value t262774 = e_109681; ({ const Value t262775[] = {TX(12817), Value(900.0)}; invoke(t262774, NM(2428), SITE(171186), t262775, uint32_t(2)); }); }); })); }); (num(t262783) * ({ Value t262782 = ({ const Value t262778[] = {e_109681}; call(G.work_5346, undefined, t262778, uint32_t(1)); }); Jmax(num(t262782), ({ double t262781 = (0.5 * num(({ const Value t262779[] = {e_109681}; call(G.week_5345, undefined, t262779, uint32_t(1)); }))); (t262781 * num(({ const Value t262780[] = {e_109681, Value(5.5), Value(7.2)}; call(G.hours_5344, undefined, t262780, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 160110
Value w18825(const Call& c) { Globals& G = *now_; (void)c;     Value e_109722 = c[0]; 
return Value(({ double t263066 = ({ Value t263065 = ({ const Value t263062[] = {e_109722}; call(G.wet4_5351, undefined, t263062, uint32_t(1)); }); (num(t263065) * num(({ const Value t263063 = e_109722; ({ const Value t263064[] = {TX(2054), TX(34), TX(2238), TX(179), TX(14445), TX(14433)}; invoke(t263063, NM(81), SITE(171326), t263064, uint32_t(6)); }); }))); }); (t263066 * double(less(get(e_109722, NM(490), SITE(171327)), Value(1.0), 1))); }));
}
// function 160251
Value w18908(const Call& c) { (void)c;     Value e_109813 = c[0]; 
return Value(({ double t263525 = ({ double t263524 = ({ Value t263521 = ({ const Value t263517 = e_109813; ({ const Value t263518[] = {TX(14439), TX(492), TX(636), TX(26), TX(2238)}; invoke(t263517, NM(81), SITE(171549), t263518, uint32_t(5)); }); }); (num(t263521) * num(({ const Value t263519 = e_109813; ({ const Value t263520[] = {Value((-3.0)), Value(2.0)}; invoke(t263519, NM(651), SITE(171550), t263520, uint32_t(2)); }); }))); }); (t263524 * num(add(Value(0.3), ({ const Value t263522 = e_109813; ({ const Value t263523[] = {Value(60.0), Value(240.0)}; invoke(t263522, NM(678), SITE(171551), t263523, uint32_t(2)); }); })))); }); (t263525 * (truthy(get(e_109813, NM(1886), SITE(171552))) ? 0.5 : 1.0)); }));
}
// function 160325
Value w18976(const Call& c) { (void)c;     Value e_109881 = c[0]; 
return Value((({ Value t263963 = ({ const Value t263959 = e_109881; ({ const Value t263960[] = {TX(14445), TX(492), TX(646)}; invoke(t263959, NM(81), SITE(171798), t263960, uint32_t(3)); }); }); (num(t263963) * num(({ const Value t263961 = e_109881; ({ const Value t263962[] = {Value((-1.0)), Value(3.0)}; invoke(t263961, NM(651), SITE(171799), t263962, uint32_t(2)); }); }))); }) * 1.1));
}
// long 161077
Value w19097(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110250 = c[0]; 
return ({ const Value t265488 = ({ Value t265486; t265486 = ({ const Value t265487 = element(get(self, NM(3991), SITE(173138)), k_110250); if (t265487.none()) goto L265485; get(t265487, NM(103), SITE(173139)); }); L265485: t265486; }); truthy(t265488) ? t265488 : Value(1.0); });
}
// function 162460
Value w19254(const Call& c) { (void)c;   const Value lim9_110856 = c.fn->held_()[0];  Value c3_110863 = c[0]; 
return Value(({ Value t267605 = get(c3_110863, NM(110), SITE(175164)); less(t267605, add(lim9_110856, Value(0.001)), 2); }));
}
// function 162488
Value w19261(const Call& c) { (void)c;   const Value file2_110875 = c.fn->held_()[0];  Value r4_110881 = c[0]; 
if (!truthy(get(r4_110881, NM(1332), SITE(175226)))) {
throw Thrown{({ Value t267706 = add(file2_110875, TX(67)); add(t267706, get(r4_110881, NM(2864), SITE(175227))); })};
}
return ({ const Value t267707 = r4_110881; invoke(t267707, NM(4043), SITE(175228), nullptr, uint32_t(0)); });
}
// function 162668
Value w19314(const Call& c) { (void)c;     Value c2_111031 = c[0]; 
return get(c2_111031, NM(39), SITE(175502));
}
// rolls 162870
Value w19353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_111120 = ({ Value t268324 = G.ART2_708; element(t268324, get(self, NM(495), SITE(175681))); }); Value ax2_111121 = get(A3_111120, NM(236), SITE(175682)); Value d_111122 = get(get(self, NM(2216), SITE(175683)), NM(2009), SITE(175684));
if (equal(get(get(self, NM(2216), SITE(175685)), NM(83), SITE(175686)), TX(558))) {
return Value(array());
}
return ({ const Value t268325 = ax2_111121; ({ const Value t268326[] = {Value(function(w19354, "", 2, {d_111122, ax2_111121}, 2))}; invoke(t268325, NM(70), SITE(175687), t268326, uint32_t(1)); }); });
}
// function 167110
Value w19713(const Call& c) { (void)c;     Value q2_113102 = c[0]; 
return get(q2_113102, NM(1077), SITE(180878));
}
// blind 167574
Value w19754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113224 = ({ Value t274560; t274560 = ({ const Value t274562 = ({ const Value t274561 = get(self, NM(2539), SITE(181522)); if (t274561.none()) goto L274559; get(t274561, NM(219), SITE(181523)); }); if (t274562.none()) goto L274559; get(t274562, NM(1913), SITE(181524)); }); L274559: t274560; });
return Value(((equal(p_113224, TX(2896)) || equal(p_113224, TX(2895))) && !truthy(({ const Value t274570 = ({ Value t274564; t274564 = ({ const Value t274566 = ({ const Value t274565 = self; invoke(t274565, NM(1718), SITE(181525), nullptr, uint32_t(0)); }); if (t274566.none()) goto L274563; get(t274566, NM(220), SITE(181526)); }); L274563: t274564; }); !truthy(t274570) ? t274570 : Value(!less(({ Value t274568; t274568 = ({ const Value t274569 = get(self, NM(1063), SITE(181527)); if (t274569.none()) goto L274567; get(t274569, NM(152), SITE(181528)); }); L274567: t274568; }), Value(0.05), 1)); }))));
}
// function 167585
Value w19758(const Call& c) { (void)c;      
return undefined;
}
// tell 169234
Value w19935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114013 = c[0]; 
if (equal(get(self, NM(2250), SITE(184496)), k_114013)) {
return undefined;
}
(void)({ const Value t277194 = k_114013; set(self, NM(2250), t277194, SITE(184497)); t277194; });
(void)({ Value t277196 = get(self, NM(1177), SITE(184498)); ({ const Value t277195 = element(G.SAY6_5598, k_114013); set(t277196, NM(109), t277195, SITE(184499)); t277195; }); });
(void)({ const Value t277197 = get(get(self, NM(1177), SITE(184500)), NM(18), SITE(184501)); ({ const Value t277198[] = {TX(3061), Value((equal(k_114013, TX(60)) || equal(k_114013, TX(3020))))}; invoke(t277197, NM(19), SITE(184502), t277198, uint32_t(2)); }); });
return undefined;
}
// step 170582
Value w20039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114522 = c[0]; Value H7_114523 = c[1]; 
Value X_114524 = get(self, NM(1561), SITE(185928)); Value g_114525 = get(self, NM(127), SITE(185929)); double x_114526 = ({ Value t278743 = get(g_114525, NM(103), SITE(185930)); (num(t278743) - num(get(X_114524, NM(486), SITE(185931)))); }); Value k_114527 = ({ const Value t278744 = X_114524; ({ const Value t278745[] = {Value(x_114526)}; invoke(t278744, NM(152), SITE(185932), t278745, uint32_t(1)); }); });
if (!truthy(get(self, NM(817), SITE(185933)))) {
return undefined;
}
(void)f5538(self, dt_114522);
Value m3_114528 = get(H7_114523, NM(1062), SITE(185934)); double a2_114529 = ({ Value t278746 = get(self, NM(103), SITE(185935)); (num(t278746) - num(get(m3_114528, NM(103), SITE(185936)))); }); double b_114530 = ({ Value t278747 = get(g_114525, NM(103), SITE(185937)); (num(t278747) - num(get(m3_114528, NM(103), SITE(185938)))); });
if ((((a2_114529 * b_114530) < 0.0) && (std::fabs(b_114530) > ((num(({ Value t278748 = get(self, NM(85), SITE(185939)); add(t278748, get(m3_114528, NM(85), SITE(185940))); })) / 2.0) + 0.5)))) {
{
(void)({ const Value t278749 = get(g_114525, NM(103), SITE(185941)); set(self, NM(103), t278749, SITE(185942)); t278749; });
(void)({ const Value t278750 = get(g_114525, NM(8), SITE(185943)); set(self, NM(8), t278750, SITE(185944)); t278750; });
}
}
if (less(get(g_114525, NM(1240), SITE(185945)), Value(0.6), 1)) {
{
Value lim9_114531 = ({ const Value t278751 = X_114524; ({ const Value t278752[] = {get(self, NM(142), SITE(185946)), Value(x_114526)}; invoke(t278751, NM(267), SITE(185947), t278752, uint32_t(2)); }); });
if (less(get(g_114525, NM(296), SITE(185948)), lim9_114531, 1)) {
(void)({ const double t278754 = Jmax(num(lim9_114531), ({ Value t278753 = get(g_114525, NM(296), SITE(185949)); (num(t278753) - (7.0 * num(dt_114522))); })); set(g_114525, NM(296), Value(t278754), SITE(185950)); t278754; });
}
(void)({ const Value t278758 = ({ const Value t278755[] = {get(g_114525, NM(8), SITE(185951)), ({ Value t278756 = element(get(X_114524, NM(595), SITE(185952)), k_114527); add(t278756, Value((num(get(self, NM(4), SITE(185953))) / 2.0))); }), Value(({ Value t278757 = element(get(X_114524, NM(12), SITE(185954)), k_114527); (num(t278757) - (num(get(self, NM(4), SITE(185955))) / 2.0)); }))}; call(G.clamp4_264, undefined, t278755, uint32_t(3)); }); set(g_114525, NM(8), t278758, SITE(185956)); t278758; });
}
}
(void)({ const Value t278759 = get(self, NM(302), SITE(185957)); const Value t278761 = get(t278759, NM(0), SITE(185958)); const Value t278762 = add(t278761, Value(({ double t278765 = ({ Value t278763 = get(self, NM(4310), SITE(185959)); (num(t278763) - num(get(get(self, NM(302), SITE(185960)), NM(0), SITE(185961)))); }); (t278765 * num(({ const Value t278764[] = {dt_114522, Value(0.05)}; call(G.near12_5644, undefined, t278764, uint32_t(2)); }))); }))); set(t278759, NM(0), t278762, SITE(185962)); t278762; });
(void)({ const Value t278766 = self; const Value t278768 = get(t278766, NM(847), SITE(185963)); const Value t278769 = add(t278768, Value(({ double t278772 = ({ Value t278770 = get(self, NM(4311), SITE(185964)); (num(t278770) - num(get(self, NM(847), SITE(185965)))); }); (t278772 * num(({ const Value t278771[] = {dt_114522, Value(0.1)}; call(G.near12_5644, undefined, t278771, uint32_t(2)); }))); }))); set(t278766, NM(847), t278769, SITE(185966)); t278769; });
(void)({ const Value t278775 = ({ Value t278774 = get(self, NM(8), SITE(185967)); add(t278774, ({ const Value t278773[] = {Value((num(get(self, NM(850), SITE(185968))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t278773, uint32_t(3)); })); }); set(self, NM(792), t278775, SITE(185969)); t278775; });
(void)({ const double t278777 = (({ Value t278776 = get(self, NM(8), SITE(185970)); less(t278776, Value((G.LANE_288 / 2.0)), 1); }) ? 1.0 : 0.0); set(self, NM(776), Value(t278777), SITE(185971)); t278777; });
return undefined;
}
// none 172077
Value w20202(const Call& c) { (void)c;      
return TX(15359);
}
// tease 172216
Value w20251(const Call& c) { (void)c;      
return TX(15492);
}
// lines 172878
Value w20389(const Call& c) { (void)c;     Value q2_115032 = c[0]; 
return listed({listed({TX(2), TX(15904)}), listed({TX(2651), TX(15905)}), listed({TX(2651), (truthy(get(get(q2_115032, NM(116), SITE(187302)), NM(2229), SITE(187303))) ? TX(15906) : TX(15907))})});
}
// row7 173142
Value w20408(const Call& c) { (void)c;     Value good2_115068 = c[0]; Value tired2_115069 = c[1]; Value eng_115070 = c[2]; Value box11_115071 = c[3]; Value clu_115072 = c[4]; Value tur_115073 = c[5]; Value tyre4_115074 = c[6]; Value tier2_115075 = c[7]; Value year_115076 = c[8]; Value kind3_115077 = c[9]; Value own9_115078 = c[10]; Value wear5_115079 = c[11]; Value fd_115080 = c[12]; Value gain2_115081 = c[13]; 
return made(SHAPE(2812), {good2_115068, tired2_115069, eng_115070, box11_115071, clu_115072, tur_115073, tyre4_115074, tier2_115075, year_115076, kind3_115077, own9_115078, wear5_115079, fd_115080, gain2_115081});
}
// score 173571
Value w20497(const Call& c) { (void)c;     Value s2_115248 = c[0]; Value cls_115249 = c[1]; Value id_115250 = c[2]; Value p_115251 = c[3]; 
Value o_115252 = ({ const Value t280071 = element(get(s2_115248, NM(2288), SITE(187516)), cls_115249); const Value t280072 = id_115250; Value t280070 = element(t280071, t280072); if (!truthy(t280070)) { t280070 = Value(array()); put(t280071, t280072, t280070); } t280070; });
(void)({ const Value t280073 = p_115251; put(o_115252, Value((std::ceil((num(get(s2_115248, NM(2135), SITE(187517))) / 2.0)) - 1.0)), t280073); t280073; });
return undefined;
}
// shift 174195
Value w20658(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115431 = c[0]; 
(void)({ const Value t280416[] = {s2_115431}; call(G.free2_5916, undefined, t280416, uint32_t(1)); });
(void)({ const Value t280417[] = {Value(less(get(s2_115431, NM(2282), SITE(187784)), Value(3.0), 0)), TX(16003)}; call(G.need2_5915, undefined, t280417, uint32_t(2)); });
(void)({ const Value t280418[] = {s2_115431}; call(G.evening_5917, undefined, t280418, uint32_t(1)); });
({ const Value t280419 = s2_115431; const Value t280421 = get(t280419, NM(2282), SITE(187785)); const double t280422 = (num(t280421) + 1.0); set(t280419, NM(2282), Value(t280422), SITE(187786)); t280422; });
(void)f5772(s2_115431, ({ const Value t280423[] = {s2_115431}; call(G.shiftPay_5841, undefined, t280423, uint32_t(1)); }), TX(3915));
return undefined;
}
// function 174250
Value w20673(const Call& c) { (void)c;   const Value l_115459 = c.fn->held_()[0];  Value x_115468 = c[0]; 
return Value(!equal(x_115468, l_115459));
}
// broke 174606
Value w20711(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115606 = c[0]; 
(void)({ const Value t281100[] = {s2_115606}; call(G.free2_5916, undefined, t281100, uint32_t(1)); });
(void)({ const Value t281101[] = {({ const Value t281102[] = {s2_115606}; call(G.hopeless_5926, undefined, t281102, uint32_t(1)); }), TX(16104)}; call(G.need2_5915, undefined, t281101, uint32_t(2)); });
Value keep4_115607 = element(({ const Value t281105 = ({ const Value t281103 = get(s2_115606, NM(1512), SITE(188248)); ({ const Value t281104[] = {Value(function(w20712, "", 1, {}, 2))}; invoke(t281103, NM(70), SITE(188249), t281104, uint32_t(1)); }); }); ({ const Value t281106[] = {Value(function(w20713, "", 2, {}, 2))}; invoke(t281105, NM(78), SITE(188250), t281106, uint32_t(1)); }); }), 0.0);
(void)({ const Value t281109 = ({ const Value t281107 = get(s2_115606, NM(1512), SITE(188251)); ({ const Value t281108[] = {Value(function(w20714, "", 1, {keep4_115607}, 2))}; invoke(t281107, NM(70), SITE(188252), t281108, uint32_t(1)); }); }); set(s2_115606, NM(1512), t281109, SITE(188253)); t281109; });
(void)({ const Value t281110 = null; set(s2_115606, NM(2189), t281110, SITE(188254)); t281110; });
if (truthy(get(s2_115606, NM(364), SITE(188255)))) {
(void)({ Value t281112 = get(s2_115606, NM(364), SITE(188256)); ({ const Value t281111 = Value(array()); set(t281112, NM(2198), t281111, SITE(188257)); t281111; }); });
}
if (less(get(s2_115606, NM(2120), SITE(188258)), Value(0.0), 0)) {
(void)f5772(s2_115606, Value((-num(get(s2_115606, NM(2120), SITE(188259))))), TX(3353));
}
(void)({ const Value t281113[] = {s2_115606, Value((-20.0))}; call(G.known3_5809, undefined, t281113, uint32_t(2)); });
(void)({ Value t281116 = get(s2_115606, NM(2157), SITE(188260)); ({ const Value t281115 = add(({ const Value t281114[] = {s2_115606}; call(G.stamp2_5842, undefined, t281114, uint32_t(1)); }), Value(40.0)); set(t281116, NM(4348), t281115, SITE(188261)); t281115; }); });
(void)({ Value t281119 = get(s2_115606, NM(2157), SITE(188264)); ({ const Value t281118 = add(({ const Value t281117 = get(get(s2_115606, NM(2157), SITE(188262)), NM(2161), SITE(188263)); truthy(t281117) ? t281117 : Value(0.0); }), Value(1.0)); set(t281119, NM(2161), t281118, SITE(188265)); t281118; }); });
(void)({ const Value t281120[] = {s2_115606, TX(16105), TX(3030)}; call(G.note_5805, undefined, t281120, uint32_t(3)); });
return undefined;
}
// loanSizes 175015
Value w20770(const Call& c) { (void)c;     Value s2_115740 = c[0]; 
return ({ const Value t281650 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t281651[] = {Value(function(w20771, "", 1, {s2_115740}, 2))}; invoke(t281650, NM(70), SITE(188718), t281651, uint32_t(1)); }); });
}
// function 176169
Value w20848(const Call& c) { (void)c;     Value m3_115904 = c[0]; 
return ({ const bool t282077 = !truthy(get(m3_115904, NM(442), SITE(189167))); t282077 ? Value(t282077) : ({ const Value t282075 = regex(TX(16307), ""); ({ const Value t282076[] = {get(m3_115904, NM(442), SITE(189168))}; invoke(t282075, NM(72), SITE(189169), t282076, uint32_t(1)); }); }); });
}
// function 176335
Value w20955(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116105 = c.fn->held_()[0];  Value h4_116116 = c[0]; Value k2_116117 = c[1]; 
return listed({({ const Value t283157[] = {({ const Value t283158[] = {get(h4_116116, NM(495), SITE(190262))}; call(G.carName_5745, undefined, t283158, uint32_t(1)); }), listed({TX(3614), k2_116117, Value(0.0)}), made(SHAPE(855), {get(h4_116116, NM(576), SITE(190263)), glue({TX(3952), ({ const Value t283159[] = {Value((num(element(get(({ Value t283160 = G.T5_5744; element(t283160, get(h4_116116, NM(495), SITE(190264))); }), NM(2022), SITE(190265)), 2.0)) * 1.012))}; call(G.sec5_5730, undefined, t283159, uint32_t(1)); }), TX(16653), ({ const Value t283161[] = {get(h4_116116, NM(2285), SITE(190266))}; call(G.money_5728, undefined, t283161, uint32_t(1)); }), TX(2883), (less(get(({ Value t283162 = G.CARS6_5739; element(t283162, get(h4_116116, NM(495), SITE(190267))); }), NM(2260), SITE(190268)), Value(60000.0), 1) ? TX(16654) : TX(2))}), ((({ Value t283166 = get(get(s2_116105, NM(2157), SITE(190273)), NM(4348), SITE(190274)); less(t283166, ({ const Value t283165[] = {s2_116105}; call(G.stamp2_5842, undefined, t283165, uint32_t(1)); }), 1); }) && less(get(({ Value t283167 = G.CARS6_5739; element(t283167, get(h4_116116, NM(495), SITE(190275))); }), NM(2260), SITE(190276)), Value(20000.0), 3)) ? TX(16176) : ((less(get(({ Value t283163 = G.CARS6_5739; element(t283163, get(h4_116116, NM(495), SITE(190269))); }), NM(2260), SITE(190270)), Value(60000.0), 1) && ({ Value t283164 = get(s2_116105, NM(2120), SITE(190271)); less(t283164, add(get(h4_116116, NM(576), SITE(190272)), Value(2500.0)), 0); })) ? TX(16655) : TX(2)))})}; call(G.ch_5985, undefined, t283157, uint32_t(3)); }), ({ const Value t283168[] = {glue({({ const Value t283169[] = {get(h4_116116, NM(495), SITE(190277))}; call(G.carName_5745, undefined, t283169, uint32_t(1)); }), TX(16656)}), listed({TX(3614), k2_116117, Value(1.0)}), made(SHAPE(855), {({ Value t283171 = get(h4_116116, NM(576), SITE(190278)); add(t283171, ({ const Value t283170[] = {Value((num(get(h4_116116, NM(576), SITE(190279))) * 0.45))}; call(G.round52_5729, undefined, t283170, uint32_t(1)); })); }), glue({TX(16657), ({ const Value t283172[] = {({ const Value t283173[] = {Value((num(get(h4_116116, NM(2285), SITE(190280))) * 0.3))}; call(G.round52_5729, undefined, t283173, uint32_t(1)); })}; call(G.money_5728, undefined, t283172, uint32_t(1)); }), TX(2883)}), ((({ Value t283177 = get(get(s2_116105, NM(2157), SITE(190285)), NM(4348), SITE(190286)); less(t283177, ({ const Value t283176[] = {s2_116105}; call(G.stamp2_5842, undefined, t283176, uint32_t(1)); }), 1); }) && less(get(({ Value t283178 = G.CARS6_5739; element(t283178, get(h4_116116, NM(495), SITE(190287))); }), NM(2260), SITE(190288)), Value(20000.0), 3)) ? TX(16176) : ((less(get(({ Value t283174 = G.CARS6_5739; element(t283174, get(h4_116116, NM(495), SITE(190281))); }), NM(2260), SITE(190282)), Value(60000.0), 1) && ({ Value t283175 = get(s2_116105, NM(2120), SITE(190283)); less(t283175, Value(((num(get(h4_116116, NM(576), SITE(190284))) * 1.45) + 2500.0)), 0); })) ? TX(16655) : TX(2)))})}; call(G.ch_5985, undefined, t283168, uint32_t(3)); })});
}
// function 176353
Value w20969(const Call& c) { (void)c;     Value x_116138 = c[0]; 
return element(x_116138, 1.0);
}
// function 176516
Value w21021(const Call& c) { (void)c;   const Value v_116240 = c.fn->held_()[0];  Value l2_116242 = c[0]; 
return Value(equal(get(l2_116242, NM(80), SITE(190658)), v_116240));
}
// function 177380
Value w21093(const Call& c) { (void)c;     Value c2_116422 = c[0]; 
return ({ const Value t284053 = c2_116422; ({ const Value t284054[] = {TX(4100), Value(function(w21094, "", 1, {c2_116422}, 2))}; invoke(t284053, NM(2444), SITE(191373), t284054, uint32_t(2)); }); });
}
// function 177392
Value w21103(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116434 = c[0]; 
return ({ const Value t284084[] = {p2_116434, made(SHAPE(1035), {TX(16765)})}; call(G.mug_2453, undefined, t284084, uint32_t(2)); });
}
// sparks2 177725
Value w21148(const Call& c) { (void)c;     Value x_116586 = c[0]; Value X_116587 = c[1]; Value Y_116588 = c[2]; Value k_116589 = c[3]; Value t_116590 = c[4]; Value n3_116591 = c[5]; Value t284518 = c[6]; if (t284518.undef()) t284518 = Value(0.9); Value reach9_116592 = t284518; 
(void)({ const Value t284519 = TX(225); set(x_116586, NM(325), t284519, SITE(191817)); t284519; });
{ double i_116593 = 0.0;
for (; less(Value(i_116593), n3_116591, 0); (i_116593 = (i_116593 + 1.0))) {
{
const Value t284521 = listOf(f418(t_116590, Value(2.3), Value(i_116593), Value(5.0))); Value u_116594 = element(t284521, 0.0); Value r4_116595 = element(t284521, 1.0); double vx_116596 = (((num(({ const Value t284522[] = {Value(1.0)}; call(r4_116595, undefined, t284522, uint32_t(1)); })) - 0.5) * 2.4) * num(reach9_116592)); double vy_116597 = (num(({ const Value t284523[] = {Value(2.0)}; call(r4_116595, undefined, t284523, uint32_t(1)); })) * 1.6); double a2_116598 = (vx_116596 * num(u_116594)); double b_116599 = ({ double t284524 = (vy_116597 * num(u_116594)); (t284524 - ((2.6 * num(u_116594)) * num(u_116594))); }); double d_116600 = 0.03;
(void)({ const Value t284525 = glue({TX(348), Value(double(i32((200.0 - (90.0 * num(u_116594)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_116594)))) | i32(0.0))), TX(1), Value((1.0 - num(u_116594))), TX(22)}); set(x_116586, NM(289), t284525, SITE(191818)); t284525; });
(void)({ const double t284526 = Jmax(1.0, (0.014 * num(k_116589))); set(x_116586, NM(290), Value(t284526), SITE(191819)); t284526; });
(void)({ const Value t284527 = x_116586; invoke(t284527, NM(119), SITE(191820), nullptr, uint32_t(0)); });
(void)({ const Value t284528 = x_116586; ({ const Value t284529[] = {add(X_116587, Value((a2_116598 * num(k_116589)))), Value((num(Y_116588) - (b_116599 * num(k_116589))))}; invoke(t284528, NM(326), SITE(191821), t284529, uint32_t(2)); }); });
(void)({ const Value t284530 = x_116586; ({ const Value t284531[] = {add(X_116587, Value(((a2_116598 + (vx_116596 * d_116600)) * num(k_116589)))), Value((num(Y_116588) - ((b_116599 + ((vy_116597 - (5.2 * num(u_116594))) * d_116600)) * num(k_116589))))}; invoke(t284530, NM(276), SITE(191822), t284531, uint32_t(2)); }); });
(void)({ const Value t284532 = x_116586; invoke(t284532, NM(291), SITE(191823), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// heightFor 178086
Value w21237(const Call& c) { (void)c;     Value G23_116722 = c[0]; 
return Value((equal(get(G23_116722, NM(83), SITE(192082)), TX(766)) ? 0.0 : 0.36));
}
// function 178739
Value w21285(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116873 = c.fn->held_()[0]; const Value u_116874 = c.fn->held_()[1];  Value q2_116875 = c[0]; Value i_116876 = c[1]; 
return Value(double(i32(num(({ const Value t285213[] = {q2_116875, element(b_116873, i_116876), u_116874}; call(G.mix21_6073, undefined, t285213, uint32_t(3)); }))) | i32(0.0)));
}
// at 179189
Value w21372(const Call& c) { (void)c;   const Value w_117103 = c.fn->held_()[0]; const Value t0_117104 = c.fn->held_()[1]; const Value t1_117107 = c.fn->held_()[2];  Value t_117110 = c[0]; 
Value m3_117111 = ({ const Value t285753 = w_117103; ({ const Value t285754[] = {t_117110}; invoke(t285753, NM(81), SITE(192769), t285754, uint32_t(1)); }); });
return made(SHAPE(2942), {m3_117111, (truthy(({ const Value t285758 = ({ const Value t285756 = ({ const Value t285755 = m3_117111; !truthy(t285755) ? t285755 : Value(less(t_117110, t0_117104, 1)); }); !truthy(t285756) ? t285756 : Value(less(t_117110, t1_117107, 0)); }); !truthy(t285758) ? t285758 : Value(({ Value t285757 = get(m3_117111, NM(496), SITE(192770)); equal(t285757, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w21373, "", 1, {m3_117111, t_117110, t0_117104, t1_117107}, 2))}) : Value(array()))});
}
// function 179197
Value w21375(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117114 = c[0]; 
const Value t285766 = c2_117114; needObject(t285766); Value P15_117115 = get(t285766, NM(876), SITE(192775)); Value w_117116 = ({ const Value t285767[] = {TX(3159), get(P15_117115, NM(715), SITE(192776))}; construct(G.Way2_6055, t285767, uint32_t(2)); });
(void)({ const Value t285776 = ({ const Value t285774 = ({ const Value t285772 = ({ const Value t285770 = ({ const Value t285768 = w_117116; ({ const Value t285769[] = {Value(1.0)}; invoke(t285768, NM(169), SITE(192777), t285769, uint32_t(1)); }); }); ({ const Value t285771[] = {TX(500), Value(3.4), made(SHAPE(2946), {made(SHAPE(1699), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4247)})}; invoke(t285770, NM(1135), SITE(192778), t285771, uint32_t(3)); }); }); ({ const Value t285773[] = {TX(4669), Value(2.4), made(SHAPE(1041), {made(SHAPE(2947), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t285772, NM(1135), SITE(192779), t285773, uint32_t(3)); }); }); ({ const Value t285775[] = {TX(1261), Value(1.6)}; invoke(t285774, NM(1135), SITE(192780), t285775, uint32_t(2)); }); }); invoke(t285776, NM(101), SITE(192781), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117116, NM(174), SITE(192782)), listed({listed({Value(4.0), TX(3159), TX(16940)})}), ({ const Value t285777 = G.RING_6133; ({ const Value t285778[] = {Value(function(w21376, "", 1, {}, 2))}; invoke(t285777, NM(16), SITE(192783), t285778, uint32_t(1)); }); }), Value(function(w21377, "at", 1, {w_117116, P15_117115}, 2))});
}
// function 179251
Value w21398(const Call& c) { (void)c;     Value c2_117151 = c[0]; 
return Value((less(({ const Value t285904 = get(c2_117151, NM(2135), SITE(192870)); truthy(t285904) ? t285904 : Value(1.0); }), Value(4.0), 0) || less(get(c2_117151, NM(2135), SITE(192871)), Value(18.0), 1)));
}
// lift 179296
Value w21432(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_6156;
}
// at 180697
Value w21580(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117521 = c.fn->held_()[0]; const Value t0_117523 = c.fn->held_()[1];  Value t_117524 = c[0]; 
return made(SHAPE(2951), {({ const Value t286971 = w_117521; ({ const Value t286972[] = {t_117524}; invoke(t286971, NM(81), SITE(193685), t286972, uint32_t(1)); }); }), made(SHAPE(2962), {({ const Value t286973[] = {t_117524, add(t0_117523, Value(0.2)), add(t0_117523, Value(3.5))}; call(G.on6_6167, undefined, t286973, uint32_t(3)); })})});
}
// at 180753
Value w21601(const Call& c) { (void)c;   const Value h4_117572 = c.fn->held_()[0]; const Value g_117571 = c.fn->held_()[1];  Value t_117574 = c[0]; 
return made(SHAPE(2949), {({ const Value t287143 = h4_117572; ({ const Value t287144[] = {t_117574}; invoke(t287143, NM(81), SITE(193800), t287144, uint32_t(1)); }); }), listed({({ const Value t287145 = g_117571; ({ const Value t287146[] = {t_117574}; invoke(t287145, NM(81), SITE(193801), t287146, uint32_t(1)); }); })})});
}
// function 182929
Value w21821(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118151 = c[0]; 
const Value t288452 = c2_118151; needObject(t288452); Value P15_118152 = get(t288452, NM(876), SITE(194609)); Value G23_118153 = get(t288452, NM(703), SITE(194610)); Value r4_118154 = get(get(G23_118153, NM(149), SITE(194611)), NM(61), SITE(194612)); Value a2_118155 = add(get(P15_118152, NM(715), SITE(194613)), Value(0.5)); double v_118156 = 1.5; Value w_118157 = ({ const Value t288453[] = {TX(3158), get(P15_118152, NM(715), SITE(194614))}; construct(G.Way2_6055, t288453, uint32_t(2)); }); double stop2_118158 = ((num(get(P15_118152, NM(595), SITE(194615))) - num(r4_118154)) - 0.05);

double hit3_118160 = 0.0;
while (((hit3_118160 < 6.0) && less(f21822(Value(hit3_118160), a2_118155, v_118156), Value(stop2_118158), 0))) {
(void)(hit3_118160 = (hit3_118160 + 0.01));
}
(void)({ const Value t288464 = ({ const Value t288462 = ({ const Value t288460 = ({ const Value t288458 = ({ const Value t288456 = ({ const Value t288454 = w_118157; ({ const Value t288455[] = {Value(1.0)}; invoke(t288454, NM(169), SITE(194616), t288455, uint32_t(1)); }); }); ({ const Value t288457[] = {TX(1382), Value(0.9)}; invoke(t288456, NM(1135), SITE(194617), t288457, uint32_t(2)); }); }); ({ const Value t288459[] = {Value(Jmin((stop2_118158 - 0.5), (num(get(P15_118152, NM(595), SITE(194618))) - 0.9))), Value(1.9), made(SHAPE(282), {Value(1.0)})}; invoke(t288458, NM(1131), SITE(194619), t288459, uint32_t(3)); }); }); ({ const Value t288461[] = {TX(117), Value(1.0)}; invoke(t288460, NM(1135), SITE(194620), t288461, uint32_t(2)); }); }); ({ const Value t288463[] = {get(P15_118152, NM(715), SITE(194621)), Value(1.0)}; invoke(t288462, NM(1131), SITE(194622), t288463, uint32_t(2)); }); }); invoke(t288464, NM(101), SITE(194623), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118157, NM(174), SITE(194624)), listed({listed({Value(0.5), TX(3158), TX(17242)})}), listed({listed({Value(0.0), TX(4682), Value(0.0), Value(0.4), Value(hit3_118160)}), listed({Value(hit3_118160), TX(4722), Value(0.0), Value(1.0)})}), Value(function(w21823, "at", 1, {Value(stop2_118158), P15_118152, w_118157, r4_118154, G23_118153, a2_118155, c2_118151, Value(v_118156)}, 0))});
}
// function 183185
Value w21904(const Call& c) { (void)c;     Value c2_118382 = c[0]; 
return Value(!looseEqual(get(c2_118382, NM(177), SITE(195078)), null));
}
// function 183328
Value w21927(const Call& c) { (void)c;     Value r4_118412 = c[0]; 
if (!truthy(get(r4_118412, NM(1332), SITE(195167)))) {
throw Thrown{get(r4_118412, NM(2864), SITE(195168))};
}
return ({ const Value t289112 = r4_118412; invoke(t289112, NM(1333), SITE(195169), nullptr, uint32_t(0)); });
}
// function 183692
Value w21969(const Call& c) { (void)c;      
return null;
}
// begin 183767
Value w21980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118579 = c[0]; Value v_118580 = c[1]; 
Value lag_118581 = ({ const Value t289610 = ({ const Value t289609 = get(c2_118579, NM(4420), SITE(195579)); truthy(t289609) ? t289609 : get(c2_118579, NM(4421), SITE(195580)); }); truthy(t289610) ? t289610 : Value(0.0); }); double w_118582 = (({ Value t289612 = ({ const Value t289611 = v_118580; invoke(t289611, NM(2978), SITE(195581), nullptr, uint32_t(0)); }); (num(t289612) - num(get(get(v_118580, NM(806), SITE(195582)), NM(140), SITE(195583)))); }) - num(lag_118581)); Value g_118583 = ({ const Value t289613 = c2_118579; invoke(t289613, NM(4056), SITE(195584), nullptr, uint32_t(0)); }); Value p_118584 = ({ Value t289615; t289615 = ({ const Value t289616 = c2_118579; const Value t289617 = get(t289616, NM(4066), SITE(195585)); if (t289617.none()) goto L289614; call(t289617, t289616, nullptr, uint32_t(0)); }); L289614: t289615; }); Value s2_118585 = ({ const Value t289618 = c2_118579; invoke(t289618, NM(4061), SITE(195586), nullptr, uint32_t(0)); }); double from4_118586 = Jmax(0.0, (-w_118582)); Value a2_118587 = add(get(c2_118579, NM(4038), SITE(195587)), Value(Jmax(0.0, w_118582)));
(void)({ const Value t289621 = ({ const Value t289619 = get(self, NM(4417), SITE(195588)); ({ const Value t289620[] = {get(v_118580, NM(126), SITE(195589))}; invoke(t289619, NM(75), SITE(195590), t289620, uint32_t(1)); }); }); set(s2_118585, NM(1785), t289621, SITE(195591)); t289621; });
if (truthy(get(get(v_118580, NM(806), SITE(195592)), NM(1148), SITE(195593)))) {
{
(void)({ const bool t289622 = true; set(s2_118585, NM(1148), Value(t289622), SITE(195594)); t289622; });
(void)({ const Value t289623 = get(get(v_118580, NM(806), SITE(195597)), NM(1148), SITE(195598)); const Value t289624 = listOf(t289623); ({ const Value t289625 = element(t289624, 0.0); set(s2_118585, NM(4070), t289625, SITE(195595)); t289625; }); ({ const Value t289626 = element(t289624, 1.0); set(s2_118585, NM(4071), t289626, SITE(195596)); t289626; }); t289623; });
}
}
if ((!truthy(get(get(v_118580, NM(806), SITE(195599)), NM(1148), SITE(195600))) && less(Value(from4_118586), get(get(v_118580, NM(806), SITE(195601)), NM(103), SITE(195602)), 3))) {
{
(void)({ const bool t289627 = true; set(v_118580, NM(1139), Value(t289627), SITE(195603)); t289627; });
(void)({ const Value t289628 = null; set(v_118580, NM(1061), t289628, SITE(195604)); t289628; });
return undefined;
}
}
Value mid6_118588 = ({ const bool t289629 = (from4_118586 > 0.02); t289629 ? Value(t289629) : get(get(v_118580, NM(806), SITE(195605)), NM(1148), SITE(195606)); });
(void)({ const Value t289630 = get(g_118583, NM(870), SITE(195607)); ({ const Value t289631[] = {(truthy(mid6_118588) ? Value(0.0) : get(v_118580, NM(739), SITE(195608))), a2_118587}; invoke(t289630, NM(4063), SITE(195609), t289631, uint32_t(2)); }); });
if (truthy(mid6_118588)) {
(void)({ const Value t289632 = get(g_118583, NM(870), SITE(195610)); ({ const Value t289633[] = {get(v_118580, NM(739), SITE(195611)), add(a2_118587, Value(0.03))}; invoke(t289632, NM(4064), SITE(195612), t289633, uint32_t(2)); }); });
}
if (truthy(get(get(v_118580, NM(171), SITE(195613)), NM(1503), SITE(195614)))) {
{
Value f3_118590 = ({ const Value t289634 = c2_118579; invoke(t289634, NM(4057), SITE(195615), nullptr, uint32_t(0)); });
(void)({ const Value t289635 = TX(14429); set(f3_118590, NM(199), t289635, SITE(195616)); t289635; });
(void)({ Value t289637 = get(f3_118590, NM(4058), SITE(195619)); ({ const double t289636 = ((5200.0 * (1.0 - num(get(get(v_118580, NM(171), SITE(195617)), NM(1503), SITE(195618))))) + 700.0); set(t289637, NM(114), Value(t289636), SITE(195620)); t289636; }); });
(void)({ const double t289638 = 0.5; set(get(f3_118590, NM(1257), SITE(195621)), NM(114), Value(t289638), SITE(195622)); t289638; });
(void)({ const Value t289639 = s2_118585; ({ const Value t289640[] = {f3_118590}; invoke(t289639, NM(4048), SITE(195623), t289640, uint32_t(1)); }); });
(void)({ const Value t289641 = f3_118590; ({ const Value t289642[] = {g_118583}; invoke(t289641, NM(4048), SITE(195624), t289642, uint32_t(1)); }); });
}
} else {
(void)({ const Value t289643 = s2_118585; ({ const Value t289644[] = {g_118583}; invoke(t289643, NM(4048), SITE(195625), t289644, uint32_t(1)); }); });
}
Value to2_118589 = ({ const Value t289645 = self; ({ const Value t289646[] = {c2_118579}; invoke(t289645, NM(143), SITE(195626), t289646, uint32_t(1)); }); });
if (truthy(p_118584)) {
{
(void)({ Value t289648 = get(p_118584, NM(971), SITE(195628)); ({ const Value t289647 = get(v_118580, NM(81), SITE(195627)); set(t289648, NM(114), t289647, SITE(195629)); t289647; }); });
(void)({ const Value t289649 = g_118583; ({ const Value t289650[] = {p_118584}; invoke(t289649, NM(4048), SITE(195630), t289650, uint32_t(1)); }); });
}
}
(void)({ const Value t289652 = ({ const Value t289651 = p_118584; truthy(t289651) ? t289651 : g_118583; }); ({ const Value t289653[] = {get(to2_118589, NM(628), SITE(195631))}; invoke(t289652, NM(4048), SITE(195632), t289653, uint32_t(1)); }); });
if (truthy(get(to2_118589, NM(754), SITE(195633)))) {
(void)({ const Value t289654 = g_118583; ({ const Value t289655[] = {get(to2_118589, NM(754), SITE(195634))}; invoke(t289654, NM(4048), SITE(195635), t289655, uint32_t(1)); }); });
}
(void)({ const Value t289656 = Value(function(w21981, "", 0, {v_118580, s2_118585, g_118583, p_118584}, 2)); set(s2_118585, NM(4068), t289656, SITE(195636)); t289656; });
(void)({ const Value t289657 = s2_118585; ({ const Value t289658[] = {a2_118587, Value(from4_118586)}; invoke(t289657, NM(1143), SITE(195637), t289658, uint32_t(2)); }); });
(void)({ const Value t289659 = global(NM(50), SITE(195638)); ({ const Value t289660[] = {v_118580, made(SHAPE(3014), {s2_118585, g_118583, a2_118587, Value(from4_118586), c2_118579})}; invoke(t289659, NM(55), SITE(195639), t289660, uint32_t(2)); }); });
return undefined;
}
// late 185255
Value w22221(const Call& c) { (void)c;     Value d_119249 = c[0]; Value more8_119250 = c[1]; Value old3_119251 = c[2]; 
return (({ Value t291728 = get(d_119249, NM(488), SITE(197653)); equal(t291728, ({ 0.0; undefined; })); }) ? old3_119251 : Value(Jmod(num(add(get(d_119249, NM(488), SITE(197652)), more8_119250)), 24.0)));
}
// function 185380
Value w22244(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119295 = c[0]; 
(void)({ const Value t291880 = e_119295; invoke(t291880, NM(3907), SITE(197781), nullptr, uint32_t(0)); });
if (truthy(({ const Value t291885 = ({ const Value t291881 = get(e_119295, NM(3885), SITE(197782)); ({ const Value t291882[] = {TX(14142)}; invoke(t291881, NM(2613), SITE(197783), t291882, uint32_t(1)); }); }); truthy(t291885) ? t291885 : ({ const Value t291883 = get(e_119295, NM(3885), SITE(197784)); ({ const Value t291884[] = {TX(14256)}; invoke(t291883, NM(2613), SITE(197785), t291884, uint32_t(1)); }); }); }))) {
(void)({ const Value t291886 = self; invoke(t291886, NM(1049), SITE(197786), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 185899
Value w22318(const Call& c) { Globals& G = *now_; (void)c;   const Value l_119615 = c.fn->held_()[0]; const Value c2_119614 = c.fn->held_()[1];  Value a2_119621 = c[0]; Value n3_119622 = c[1]; 
return add(a2_119621, (truthy(n3_119622) ? Value(({ double t292614 = ({ Value t292612 = get(element(l_119615, n3_119622), NM(302), SITE(198183)); (num(t292612) - num(get(element(l_119615, (num(n3_119622) - 1.0)), NM(302), SITE(198184)))); }); (t292614 * num(({ const Value t292613[] = {get(c2_119614, NM(174), SITE(198185)), Value((num(element(G.LOTS3_6448, n3_119622)) - 0.75)), add(element(G.LOTS3_6448, n3_119622), Value(0.35))}; call(G.st3_6414, undefined, t292613, uint32_t(3)); }))); })) : get(element(l_119615, 0.0), NM(302), SITE(198186))));
}
// curve6 186252
Value w22365(const Call& c) { (void)c;     Value f3_119801 = c[0]; 
return ({ const Value t293146 = global(NM(122), SITE(198519)); ({ const Value t293147[] = {made(SHAPE(6), {Value(70.0)}), Value(function(w22366, "", 2, {f3_119801}, 2))}; invoke(t293146, NM(123), SITE(198520), t293147, uint32_t(2)); }); });
}
// function 186292
Value w22374(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t293223 = Value(object()); set(self, NM(4447), t293223, SITE(198573)); t293223; });
return undefined;
}
// hand7 186885
Value f22424(double u_120105, double l_120106, double w_120107, Value c2_120108, double b_120109, Value p2_120097) { Globals& G = *now_; if (missing(b_120109)) b_120109 = 0.0; 
return ({ const Value t294114 = p2_120097; ({ const Value t294115[] = {listed({listed({Value(((-std::sin((u_120105 * num(G.TAU84_6465)))) * b_120109)), Value(((-std::cos((u_120105 * num(G.TAU84_6465)))) * b_120109))}), listed({Value((std::sin((u_120105 * num(G.TAU84_6465))) * l_120106)), Value((std::cos((u_120105 * num(G.TAU84_6465))) * l_120106))})}), c2_120108, Value(w_120107)}; invoke(t294114, NM(117), SITE(199491), t294115, uint32_t(3)); }); });
}
// spot 186969
Value w22433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120160 = c[0]; Value u_120161 = c[1]; Value v_120162 = c[2]; Value z_120163 = c[3]; 
const Value t294253 = self; needObject(t294253); Value L5_120164 = get(t294253, NM(207), SITE(199594)); Value k_120165 = get(L5_120164, NM(152), SITE(199595)); Value cx_120166 = element(get(L5_120164, NM(331), SITE(199596)), n3_120160); double sh4_120167 = ({ double t294257 = ({ double t294256 = ({ double t294254 = G.F5_6471; (t294254 * ((num(get(self, NM(4), SITE(199597))) / 2.0) - num(cx_120166))); }); (t294256 / Jmax(60.0, ({ Value t294255 = get(L5_120164, NM(330), SITE(199598)); (num(t294255) - num(get(L5_120164, NM(2705), SITE(199599)))); }))); }); (t294257 * num(get(L5_120164, NM(245), SITE(199600)))); });
return listed({add(cx_120166, Value((num(k_120165) * num(add(u_120161, Value((sh4_120167 * num(v_120162)))))))), Value(({ double t294260 = ({ Value t294258 = get(L5_120164, NM(330), SITE(199601)); (num(t294258) - ((num(k_120165) * G.F5_6471) * num(v_120162))); }); (t294260 - ({ double t294259 = (num(z_120163) * num(k_120165)); (t294259 * G.UP2_6472); })); }))});
}
// function 187010
Value w22443(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120200 = c[0]; 
(void)({ const Value t294330 = p2_120200; ({ const Value t294331[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t294332 = p2_120200; ({ const Value t294333[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(6034)}), listed({Value(0.5), TX(17676)}), listed({Value(1.0), TX(1837)})}; invoke(t294332, NM(127), SITE(199645), t294333, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t294330, NM(124), SITE(199646), t294331, uint32_t(4)); }); });
{ double i_120201 = 0.0;
for (; (i_120201 < 5.0); (i_120201 = (i_120201 + 1.0))) {
(void)({ const Value t294335 = p2_120200; ({ const Value t294336[] = {listed({listed({Value((0.036 + (i_120201 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_120201 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_120201, 2.0))))}), listed({Value((0.041 + (i_120201 * 0.0075))), Value((-0.0048))})}), TX(12117), Value(0.0)}; invoke(t294335, NM(124), SITE(199647), t294336, uint32_t(3)); }); });
} }
(void)({ const Value t294337 = p2_120200; ({ const Value t294338[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1901), Value(0.0014)}; invoke(t294337, NM(117), SITE(199648), t294338, uint32_t(3)); }); });
(void)({ const Value t294339 = p2_120200; ({ const Value t294340[] = {TX(17677), TX(652)}; invoke(t294339, NM(550), SITE(199649), t294340, uint32_t(2)); }); });
(void)({ const Value t294341 = p2_120200; ({ const Value t294342[] = {Value(0.002), Value(0.0), Value(0.0042), TX(12117), G.INK18_6466, Value(0.001)}; invoke(t294341, NM(171), SITE(199650), t294342, uint32_t(6)); }); });
(void)({ const Value t294343 = p2_120200; ({ const Value t294344[] = {TX(17678), TX(6244), Value(0.0)}; invoke(t294343, NM(550), SITE(199651), t294344, uint32_t(3)); }); });
(void)({ const Value t294345 = p2_120200; ({ const Value t294346[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17679), Value(0.0014)}; invoke(t294345, NM(117), SITE(199652), t294346, uint32_t(3)); }); });
return undefined;
}
// function 187069
Value w22458(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_120254 = c[0]; 
return ({ const Value t294449 = self; ({ const Value t294450[] = {p3_120254, Value(true)}; invoke(t294449, NM(742), SITE(199693), t294450, uint32_t(2)); }); });
}
// function 187836
Value w22566(const Call& c) { Globals& G = *now_; (void)c;   const Value e_120648 = c.fn->held_()[0];  const Value t295521 = listOf(c[0]); Value q2_120653 = element(t295521, 0.0); Value r4_120654 = element(t295521, 1.0); 
return Value(Jround(num(({ const Value t295522[] = {q2_120653, r4_120654, e_120648}; call(G.mix36_6519, undefined, t295522, uint32_t(3)); }))));
}
// heardrival 188432
Value w22649(const Call& c) { (void)c;     Value q2_121008 = c[0]; 
return made(SHAPE(3092), {TX(1108), Value(9.4), Value(8.0), listed({TX(3637), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4708), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4897), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1180), Value((-15.0)), Value(0.3)})}), Value(function(w22650, "live", 2, {q2_121008}, 2))});
}
// function 189270
Value w22794(const Call& c) { Globals& G = *now_; (void)c;     Value p4_121377 = c[0]; 
(void)({ const Value t297361 = p4_121377; ({ const Value t297362[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(18063), G.INK21_6539, Value(0.0025)}; invoke(t297361, NM(549), SITE(201197), t297362, uint32_t(7)); }); });
for (Walk t297363(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t297363.next();) { Value y_121378 = t297363.now();
(void)({ const Value t297364 = p4_121377; ({ const Value t297365[] = {Value(0.0), Value((num(y_121378) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(18064), Value(0.002)}; invoke(t297364, NM(275), SITE(201198), t297365, uint32_t(7)); }); });
}
(void)({ const Value t297366 = p4_121377; ({ const Value t297367[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(18065), Value(0.006)}; invoke(t297366, NM(117), SITE(201199), t297367, uint32_t(3)); }); });
return undefined;
}
// back 190207
Value w22920(const Call& c) { Globals& G = *now_; (void)c;     Value p_121810 = c[0]; Value w_121811 = c[1]; Value h4_121812 = c[2]; 
(void)({ const Value t298369[] = {p_121810, w_121811, h4_121812, made(SHAPE(3139), {listed({TX(5033), TX(18227)}), listed({TX(18228), TX(18229)}), TX(18230), TX(18231), Value(0.7), Value(0.2)})}; call(G.strip3_6631, undefined, t298369, uint32_t(4)); });
(void)({ const Value t298370[] = {p_121810, Value(4.5), Value(0.42)}; call(G.eye4_6608, undefined, t298370, uint32_t(3)); });
(void)({ const Value t298371[] = {p_121810, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_6609, undefined, t298371, uint32_t(4)); });
(void)({ const Value t298372[] = {p_121810, w_121811, Value((-0.42)), TX(18179), TX(18180), Value(30.0)}; call(G.grass2_6602, undefined, t298372, uint32_t(6)); });
return undefined;
}
// back 190699
Value w23005(const Call& c) { Globals& G = *now_; (void)c;     Value p_122002 = c[0]; Value w_122003 = c[1]; Value h4_122004 = c[2]; 
(void)({ const Value t299029[] = {p_122002, w_122003, h4_122004, made(SHAPE(1200), {listed({TX(5033), TX(5034)}), listed({TX(5035), TX(5036)}), TX(5037), TX(5038), Value(0.7), Value(0.2), TX(5039)})}; call(G.strip3_6631, undefined, t299029, uint32_t(4)); });
(void)({ const Value t299030 = p_122002; ({ const Value t299031[] = {Value((-0.1)), Value(0.36), add(w_122003, Value(0.2)), Value(0.16), TX(5040), Value(0.0)}; invoke(t299030, NM(61), SITE(202033), t299031, uint32_t(6)); }); });
(void)({ const Value t299032 = p_122002; ({ const Value t299033[] = {Value((-0.1)), Value((-0.2)), add(w_122003, Value(0.2)), Value(0.07), TX(18356), Value(0.0)}; invoke(t299032, NM(61), SITE(202034), t299033, uint32_t(6)); }); });
(void)({ const Value t299034[] = {p_122002, TX(18357), Value(2.0), Value((-0.43)), Value(0.15), TX(18356)}; call(G.hand5_6638, undefined, t299034, uint32_t(6)); });
return undefined;
}
// live 191077
Value w23067(const Call& c) { Globals& G = *now_; (void)c;     Value p_122190 = c[0]; Value t_122191 = c[1]; Value q3_122192 = c[2]; 
bool away3_122193 = (equal(get(q3_122192, NM(1132), SITE(202247)), TX(15369)) && less(({ const Value t299489[] = {q3_122192, t_122191}; call(G.now3_6644, undefined, t299489, uint32_t(2)); }), Value(0.4), 1)); Value b_122194 = add(({ const Value t299490[] = {q3_122192, Value(1.9)}; call(G.pit2_6642, undefined, t299490, uint32_t(2)); }), Value(0.06));
if (away3_122193) {
(void)({ const Value t299491 = p_122190; ({ const Value t299492[] = {Value(0.1), Value(((num(get(q3_122192, NM(542), SITE(202248))) * 0.3) - 0.04)), Value(function(w23068, "", 1, {}, 2))}; invoke(t299491, NM(664), SITE(202249), t299492, uint32_t(3)); }); });
}
(void)f6776(p_122190, TX(2651), (away3_122193 ? 0.74 : 0.4), b_122194, 1.9, made(SHAPE(3188), {t_122191, TX(2299), Value((away3_122193 ? (-1.0) : 1.0)), Value(((({ Value t299496 = ({ Value t299494; t299494 = ({ const Value t299495 = get(q3_122192, NM(177), SITE(202250)); if (t299495.none()) goto L299493; get(t299495, NM(2229), SITE(202251)); }); L299493: t299494; }); !equal(t299496, ({ 0.0; undefined; })); }) && !away3_122193) ? 0.06 : 0.0)), ({ const Value t299497 = q3_122192; ({ const Value t299498[] = {TX(2651), t_122191}; invoke(t299497, NM(2514), SITE(202252), t299498, uint32_t(2)); }); }), (truthy(get(q3_122192, NM(1132), SITE(202253))) ? TX(2) : TX(4956)), (away3_122193 ? TX(2) : (((Jmod(num(t_122191), 9.0) > 6.6) && (Jmod(num(t_122191), 9.0) < 7.4)) ? TX(4937) : TX(2))), Value((!truthy(get(q3_122192, NM(1132), SITE(202254))) && !truthy(get(q3_122192, NM(780), SITE(202255))))), Value(0.4)}));
return undefined;
}
// function 191086
Value w23070(const Call& c) { Globals& G = *now_; (void)c;     Value p_122197 = c[0]; Value w_122198 = c[1]; Value h4_122199 = c[2]; 
(void)({ const Value t299504[] = {p_122197, w_122198, h4_122199, made(SHAPE(3189), {Value(0.42), listed({TX(18419), TX(18420)}), listed({TX(18421), TX(18422)}), TX(18423), TX(18424)})}; call(G.FAR15_6646, undefined, t299504, uint32_t(4)); });
return undefined;
}
// over 191323
Value w23118(const Call& c) { (void)c;     Value p_122357 = c[0]; Value t_122358 = c[1]; Value q3_122359 = c[2]; 
return ({ const Value t299938 = p_122357; ({ const Value t299939[] = {Value(1.36), Value((num(get(q3_122359, NM(542), SITE(202453))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t299938, NM(524), SITE(202454), t299939, uint32_t(5)); }); });
}
// teonear 191509
Value w23161(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122489 = c[0]; 
return ({ const Value t300226[] = {Value(1.7), Value(0.0), Value(function(w23162, "", 3, {}, 2)), made(SHAPE(3193), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4709), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(18340), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w23163, "live", 3, {}, 2)), Value(function(w23165, "over", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t300226, uint32_t(4)); });
}
// function 191572
Value w23172(const Call& c) { Globals& G = *now_; (void)c;     Value p_122522 = c[0]; Value w_122523 = c[1]; Value h4_122524 = c[2]; 
(void)({ const Value t300323[] = {p_122522, w_122523, h4_122524, TX(18558)}; call(G.speck2_6649, undefined, t300323, uint32_t(4)); });
(void)({ const Value t300324 = p_122522; ({ const Value t300325[] = {Value((-0.1)), Value((num(h4_122524) * 0.74)), add(w_122523, Value(0.2)), Value((num(h4_122524) * 0.13)), TX(18519), Value(0.0)}; invoke(t300324, NM(61), SITE(202642), t300325, uint32_t(6)); }); });
for (Walk t300326(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t300326.next();) { const Value t300327 = listOf(t300326.now()); Value a2_122525 = element(t300327, 0.0); Value b_122526 = element(t300327, 1.0);
{
(void)({ const Value t300328 = p_122522; ({ const Value t300329[] = {a2_122525, Value((num(h4_122524) * num(b_122526))), Value(0.022), TX(18559), G.INK22_6594, Value(0.002)}; invoke(t300328, NM(171), SITE(202643), t300329, uint32_t(6)); }); });
(void)({ const Value t300330 = p_122522; ({ const Value t300331[] = {a2_122525, Value((num(h4_122524) * num(b_122526))), Value(0.015), TX(18560), Value(0.0)}; invoke(t300330, NM(171), SITE(202644), t300331, uint32_t(5)); }); });
}
}
return undefined;
}
// constructor 192263
Value w23289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_122849 = c[0]; 
(void)({ const Value t301300 = view10_122849; set(self, NM(296), t301300, SITE(203436)); t301300; });
(void)({ const Value t301301 = construct(global(NM(679), SITE(203437)), nullptr, uint32_t(0)); set(self, NM(817), t301301, SITE(203438)); t301301; });
(void)({ const Value t301302 = get(view10_122849, NM(554), SITE(203439)); set(self, NM(140), t301302, SITE(203440)); t301302; });
return self;
}
// gantry 192614
Value w23359(const Call& c) { Globals& G = *now_; (void)c;     Value p_123139 = c[0]; Value a2_123140 = c[1]; Value b_123141 = c[2]; Value y_123142 = c[3]; Value text2_123143 = c[4]; 
for (Walk t301969(listed({a2_123140, b_123141})); t301969.next();) { Value x_123144 = t301969.now();
(void)({ const Value t301970 = p_123139; ({ const Value t301971[] = {Value((num(x_123144) - 0.05)), Value(G.FAR16_6683), Value(0.1), Value((num(y_123142) - G.FAR16_6683)), TX(4470), G.INK23_6677, Value(0.012)}; invoke(t301970, NM(61), SITE(203922), t301971, uint32_t(7)); }); });
}
(void)({ const Value t301972 = p_123139; ({ const Value t301973[] = {Value((num(a2_123140) - 0.1)), y_123142, Value(((num(b_123141) - num(a2_123140)) + 0.2)), Value(0.42), TX(18824), G.INK23_6677, Value(0.014)}; invoke(t301972, NM(61), SITE(203923), t301973, uint32_t(7)); }); });
{ double i_123145 = 0.0;
for (; (i_123145 < 2.0); (i_123145 = (i_123145 + 1.0))) {
{ double j_123146 = 0.0;
for (; ({ double t301976 = j_123146; (t301976 < std::ceil((((num(b_123141) - num(a2_123140)) + 0.2) / 0.14))); }); (j_123146 = (j_123146 + 1.0))) {
if (truthy(Jmod(({ double t301977 = i_123145; (t301977 + j_123146); }), 2.0))) {
(void)({ const Value t301978 = p_123139; ({ const Value t301979[] = {Value(({ double t301980 = (num(a2_123140) - 0.1); (t301980 + (j_123146 * 0.14)); })), ({ Value t301981 = add(y_123142, Value(0.28)); add(t301981, Value((i_123145 * 0.07))); }), Value(Jmin(0.14, ({ Value t301983 = add(b_123141, Value(0.1)); (num(t301983) - ({ double t301982 = (num(a2_123140) - 0.1); (t301982 + (j_123146 * 0.14)); })); }))), Value(0.07), TX(18820), Value(0.0)}; invoke(t301978, NM(61), SITE(203924), t301979, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t301984 = p_123139; ({ const Value t301985[] = {text2_123143, Value((num(add(a2_123140, b_123141)) / 2.0)), add(y_123142, Value(0.06)), Value(0.2), TX(18825)}; invoke(t301984, NM(174), SITE(203925), t301985, uint32_t(5)); }); });
return undefined;
}
// base10 192651
Value w23369(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123180 = c[0]; Value W9_123181 = c[1]; Value o_123182 = c[2]; Value t302041 = c[3]; if (t302041.undef()) t302041 = Value(Jmax(1.0, (num(W9_123181) / 10.0))); Value z_123183 = t302041; 
return ({ Obj* t302042 = object(8); t302042->put(NM(4), W9_123181); t302042->put(NM(433), Value(0.5)); t302042->put(NM(1247), ({ const Value t302044 = ({ Value t302043 = G.AMB_6705; element(t302043, get(q2_123180, NM(488), SITE(203948))); }); truthy(t302044) ? t302044 : element(G.AMB_6705, 2.0); })); t302042->put(NM(197), (equal(get(q2_123180, NM(488), SITE(203949)), Value(6.0)) ? listed({listed({Value((num(W9_123181) * 0.5)), Value(0.9), Value((num(W9_123181) * 0.6)), Value(1.7), listed({Value(255.0), Value(232.0), Value(196.0)}), Value(0.75)})}) : Value(array()))); t302042->put(NM(101), Value(7.0)); copyInto(t302042, o_123182); t302042->put(NM(158), Value(function(w23370, "back", 3, {q2_123180, z_123183, o_123182}, 2))); t302042->put(NM(1015), Value(function(w23372, "live", 2, {q2_123180, z_123183, o_123182}, 2))); Value{t302042}; });
}
// function 193290
Value w23492(const Call& c) { (void)c;   const double id_123448 = num(c.fn->held_()[0]);  Value l_123453 = c[0]; 
return Value(equal(get(l_123453, NM(80), SITE(204511)), Value(id_123448)));
}
// function 193646
Value w23570(const Call& c) { (void)c;     Value g_123625 = c[0]; 
return Value(equal(get(g_123625, NM(83), SITE(205392)), TX(1320)));
}
// function 193674
Value w23587(const Call& c) { (void)c;   const Value enter2_123654 = c.fn->held_()[0];  Value c2_123657 = c[0]; 
return Value(!equal(c2_123657, enter2_123654));
}
// function 193847
Value w23671(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123838 = c[0]; 
return ({ const Value t304311 = self; ({ const Value t304312[] = {c2_123838}; invoke(t304311, NM(1498), SITE(206065), t304312, uint32_t(1)); }); });
}
// f2 194404
Value w23738(const Call& c) { (void)c;     Value v_123936 = c[0]; Value t304613 = c[1]; if (t304613.undef()) t304613 = Value(3.0); Value d_123937 = t304613; 
return (looseEqual(v_123936, null) ? TX(2) : ({ const Value t304614 = v_123936; ({ const Value t304615[] = {d_123937}; invoke(t304614, NM(437), SITE(206371), t304615, uint32_t(1)); }); }));
}
// function 195907
Value w23924(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_124149 = c.fn->held_()[0];  const Value t305839 = listOf(c[0]); Value v_124156 = element(t305839, 0.0); 
return ({ const Value t305840[] = {v_124156, on14_124149}; call(G.isOn_7023, undefined, t305840, uint32_t(2)); });
}
// group7 195918
Value w23929(const Call& c) { (void)c;     Value t_124167 = c[0]; Value q2_124168 = restArgs(c, 1); 
Value x_124169 = ({ const Value t305849 = q2_124168; ({ const Value t305850[] = {TX(2)}; invoke(t305849, NM(17), SITE(207507), t305850, uint32_t(1)); }); });
return (truthy(x_124169) ? glue({TX(19313), (truthy(t_124167) ? glue({TX(2944), t_124167, TX(2801)}) : TX(2)), TX(19314), x_124169, TX(19315)}) : TX(2));
}
// main 195973
Value w23955(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(14347), ((equal(get(G.S43_6782, NM(603), SITE(207615)), TX(2385)) && !truthy(get(G.S43_6782, NM(680), SITE(207616)))) ? ({ const Value t305983[] = {TX(19350), ({ const Value t305984[] = {TX(19351), TX(19352), G.TABS_7093, get(G.S43_6782, NM(2588), SITE(207614))}; call(G.ask_7029, undefined, t305984, uint32_t(4)); }), TX(19353)}; call(G.group7_7032, undefined, t305983, uint32_t(3)); }) : TX(2)), (truthy(get(G.S43_6782, NM(680), SITE(207633))) ? TX(2) : ({ const Value t305985[] = {TX(19354), ({ const Value t305986[] = {TX(19355), TX(19356), G.LANDS6_5565, get(get(G.tour_7099, NM(76), SITE(207617)), NM(104), SITE(207618)), ({ Value t305987 = G.LINES7_5566; element(t305987, get(get(G.tour_7099, NM(76), SITE(207619)), NM(104), SITE(207620))); })}; call(G.ask_7029, undefined, t305986, uint32_t(5)); }), ({ const Value t305988[] = {TX(19320), TX(19357), ({ const Value t305990 = ({ Value t305989 = G.GO3_5567; element(t305989, get(get(G.tour_7099, NM(76), SITE(207621)), NM(104), SITE(207622))); }); ({ const Value t305991[] = {Value(function(w23956, "", 1, {}, 2))}; invoke(t305990, NM(16), SITE(207623), t305991, uint32_t(1)); }); }), null}; call(G.ask_7029, undefined, t305988, uint32_t(4)); }), ({ const Value t305992[] = {TX(19321), TX(19358), G.SKIES2_5570, get(get(G.tour_7099, NM(76), SITE(207624)), NM(693), SITE(207625)), glue({(truthy(({ Value t305994; t305994 = get(({ const Value t305995 = get(G.tour_7099, NM(500), SITE(207626)); if (t305995.none()) goto L305993; get(t305995, NM(104), SITE(207627)); }), NM(1064), SITE(207628)); L305993: t305994; })) ? TX(19359) : TX(19360)), TX(19361)})}; call(G.ask_7029, undefined, t305992, uint32_t(5)); }), ({ const Value t305996[] = {TX(19322), TX(19362), G.HOURS2_5568, get(get(G.tour_7099, NM(76), SITE(207629)), NM(488), SITE(207630))}; call(G.ask_7029, undefined, t305996, uint32_t(4)); }), ({ const Value t305997[] = {TX(19363), TX(19364), G.DENSITY_7074, get(get(G.tour_7099, NM(76), SITE(207631)), NM(827), SITE(207632))}; call(G.ask_7029, undefined, t305997, uint32_t(4)); })}; call(G.group7_7032, undefined, t305985, uint32_t(6)); })), ({ const Value t305998[] = {TX(19365), ({ const Value t305999[] = {TX(3248), TX(16693), ({ const Value t306000 = G.LEVELS3_4796; ({ const Value t306001[] = {Value(function(w23957, "", 1, {}, 2))}; invoke(t306000, NM(16), SITE(207634), t306001, uint32_t(1)); }); }), get(G.S43_6782, NM(702), SITE(207635))}; call(G.ask_7029, undefined, t305999, uint32_t(4)); }), ({ const Value t306002[] = {TX(19366), TX(19367), (equal(get(G.S43_6782, NM(1225), SITE(207636)), TX(52)) ? listed({listed({Value(1.0), TX(5159)}), listed({Value(2.0), TX(5160)})}) : listed({TX(5162), TX(5159), TX(5160)})), call(G.boxNow_6865, undefined, nullptr, uint32_t(0))}; call(G.ask_7029, undefined, t306002, uint32_t(4)); }), ({ const Value t306003[] = {TX(19368), TX(19369), listed({TX(19370), TX(19371)}), get(get(G.S43_6782, NM(2576), SITE(207637)), NM(2623), SITE(207638)), TX(19372)}; call(G.ask_7029, undefined, t306003, uint32_t(5)); }), ({ const Value t306004[] = {TX(19286), TX(19373), ({ Arr* t306005 = array(2); t306005->push(TX(19302)); spread(t306005, G.FEELS_7005); Value{t306005}; }), (truthy(get(get(G.S43_6782, NM(2576), SITE(207641)), NM(1232), SITE(207642))) ? add(Value(1.0), ({ const Value t306006 = get(get(G.S43_6782, NM(2576), SITE(207639)), NM(2200), SITE(207640)); truthy(t306006) ? t306006 : Value(0.0); })) : Value(0.0)), ({ const Value t306008 = ({ Value t306007 = G.TILTED_7002; element(t306007, get(G.tilt_7004, NM(777), SITE(207643))); }); truthy(t306008) ? t306008 : glue({(truthy(get(get(G.S43_6782, NM(2576), SITE(207644)), NM(2623), SITE(207645))) ? TX(19374) : TX(19375)), TX(19376)}); })}; call(G.ask_7029, undefined, t306004, uint32_t(5)); })}; call(G.group7_7032, undefined, t305998, uint32_t(5)); }), TX(19377), ({ const Value t306009[] = {TX(19131), ({ const Value t306010[] = {TX(19277), TX(19378), ({ Value t306011 = G.MUCH_6979; element(t306011, (equal(get(G.S43_6782, NM(1225), SITE(207650)), TX(52)) ? get(get(G.S43_6782, NM(233), SITE(207646)), NM(4512), SITE(207647)) : get(get(G.S43_6782, NM(233), SITE(207648)), NM(4513), SITE(207649)))); })}; call(G.to_7030, undefined, t306010, uint32_t(3)); }), ({ const Value t306012[] = {TX(19379), TX(19380), (truthy(get(G.pad2_7170, NM(220), SITE(207651))) ? TX(19381) : TX(2))}; call(G.to_7030, undefined, t306012, uint32_t(3)); }), ({ const Value t306013[] = {TX(4930), TX(19382), (truthy(get(G.S43_6782, NM(2550), SITE(207653))) ? add(Value(Jround((num(get(G.S43_6782, NM(2550), SITE(207652))) * 100.0))), TX(5113)) : TX(19302))}; call(G.to_7030, undefined, t306013, uint32_t(3)); }), ({ const Value t306014[] = {TX(5127), TX(19383), (truthy(({ const Value t306016 = lengthOf(({ const Value t306015[] = {get(G.S43_6782, NM(702), SITE(207654)), call(G.ruled2_6866, undefined, nullptr, uint32_t(0))}; call(G.changed_4797, undefined, t306015, uint32_t(2)); }), SITE(207655)); !truthy(t306016) ? t306016 : Value(!truthy(get(G.S43_6782, NM(680), SITE(207656)))); })) ? TX(19384) : TX(2))}; call(G.to_7030, undefined, t306014, uint32_t(3)); }), ({ const Value t306017[] = {TX(4719), TX(19385), ({ const Value t306018[] = {get(get(G.drivers_5150, NM(219), SITE(207657)), NM(91), SITE(207658))}; call(G.esc3_7041, undefined, t306018, uint32_t(1)); })}; call(G.to_7030, undefined, t306017, uint32_t(3)); })}; call(G.group7_7032, undefined, t306009, uint32_t(6)); }), TX(2848)});
}
// R6 195998
Value f23970(Value k_124243) { Globals& G = *now_; 
return ({ const Value t306124 = G.RULES_4793; ({ const Value t306125[] = {Value(function(w23971, "", 1, {k_124243}, 2))}; invoke(t306124, NM(208), SITE(207769), t306125, uint32_t(1)); }); });
}
// function 197246
Value w24196(const Call& c) { (void)c;     Value e_124505 = c[0]; 
return ({ const Value t307463 = ({ const Value t307459 = e_124505; ({ const Value t307460[] = {TX(5134)}; invoke(t307459, NM(2613), SITE(208882), t307460, uint32_t(1)); }); }); !truthy(t307463) ? t307463 : Value(!truthy(({ const Value t307461 = e_124505; ({ const Value t307462[] = {TX(19784)}; invoke(t307461, NM(2578), SITE(208883), t307462, uint32_t(1)); }); }))); });
}
// function 197330
Value w24243(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6782, NM(1225), SITE(208951)), TX(2385)) && !truthy(({ const Value t307571 = get(G.body2_6756, NM(18), SITE(208952)); ({ const Value t307572[] = {TX(5260)}; invoke(t307571, NM(2096), SITE(208953), t307572, uint32_t(1)); }); })))) {
return call(G.togDemo_6991, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t307573[] = {G.againT_7162}; call(global(NM(1331), SITE(208954)), undefined, t307573, uint32_t(1)); });
if (((equal(get(G.S43_6782, NM(1225), SITE(208955)), TX(52)) && less(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6961, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_7162 = ({ const Value t307574[] = {G.again3_7168, Value(600.0)}; call(global(NM(223), SITE(208956)), undefined, t307574, uint32_t(2)); }));
} else {
(void)call(G.again3_7168, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 198366
Value w24293(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t307951 = get(G.S43_6782, NM(1141), SITE(209318)); !truthy(t307951) ? t307951 : Value(!truthy(get(global(NM(5), SITE(209319)), NM(1162), SITE(209320)))); }))) {
(void)({ const Value t307952 = G.pad2_7170; ({ const Value t307953[] = {Value(0.008)}; invoke(t307952, NM(4534), SITE(209321), t307953, uint32_t(1)); }); });
}
return undefined;
}
// headNow 198476
Value w24315(const Call& c) { Globals& G = *now_; (void)c;      
Value r4_124633 = call(G.friend_5179, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t307992 = r4_124633; !truthy(t307992) ? t307992 : get(r4_124633, NM(1768), SITE(209368)); })) ? glue({({ const Value t307991[] = {Value(std::fabs(num(get(r4_124633, NM(1768), SITE(209365)))))}; call(G.f2_6822, undefined, t307991, uint32_t(1)); }), TX(19827), (less(get(r4_124633, NM(1768), SITE(209367)), Value(0.0), 1) ? get(r4_124633, NM(2030), SITE(209366)) : TX(3154))}) : TX(2));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f128, "traffic.js:380 rack"},
{(const void*)f175, "bodylight.js:22 build"},
{(const void*)w187, "bones.js:14 function"},
{(const void*)f192, "bones.js:31 dir"},
{(const void*)f204, "bones.js:73 P15"},
{(const void*)w206, "bones.js:79 wheelMesh"},
{(const void*)f552, "germanyview.js:119 vines"},
{(const void*)f587, "alpsview.js:14 q2"},
{(const void*)w633, "germanyland.js:114 r"},
{(const void*)f745, "road.js:25 placeName"},
{(const void*)w815, "road.js:219 function"},
{(const void*)f860, "roadcars.js:89 shine2"},
{(const void*)f930, "roadlamps.js:18 mastsIn"},
{(const void*)w960, "figure.js:179 bubble"},
{(const void*)w1005, "figure.js:211 cash"},
{(const void*)w1093, "fauna.js:199 function"},
{(const void*)f1236, "stationkinds.js:159 drumPump"},
{(const void*)w1335, "restplace.js:84 function"},
{(const void*)w1399, "stationlocal.js:81 function"},
{(const void*)w1427, "stationlocal.js:108 function"},
{(const void*)w1449, "stationlocal.js:123 function"},
{(const void*)w1467, "stationlocal.js:126 function"},
{(const void*)g1498, "stationlocal.js:144 function"}, {(const void*)w1498, "stationlocal.js:144 function"},
{(const void*)w1526, "stationlocal.js:163 function"},
{(const void*)f1544, "stationwild.js:14 wild"},
{(const void*)w1552, "stationwild.js:17 function"},
{(const void*)w1677, "stationwild.js:64 function"},
{(const void*)g1823, "stationplays.js:31 chat"}, {(const void*)w1823, "stationplays.js:31 chat"},
{(const void*)w1857, "stationmoon.js:20 function"},
{(const void*)w1916, "stationway.js:29 function"},
{(const void*)f2029, "weather.js:240 liveAt"},
{(const void*)f2032, "weather.js:249 hourAt"},
{(const void*)w2033, "weather.js:249 function"},
{(const void*)f2173, "roadpaint.js:66 some2"},
{(const void*)w2179, "roadpaint.js:69 function"},
{(const void*)f2207, "roadpaint.js:86 in1"},
{(const void*)w2478, "roadview.js:675 function"},
{(const void*)f2494, "roadview.js:733 tall2"},
{(const void*)f2513, "roadview.js:756 lift6"},
{(const void*)f2518, "roadview.js:759 bed3"},
{(const void*)f2580, "roadview.js:893 rope3"},
{(const void*)f2589, "roadview.js:194 PY"}, {(const void*)w2589, "roadview.js:194 PY"},
{(const void*)f2633, "roadview.js:293 nearAt"},
{(const void*)f2639, "roadview.js:310 shine5"},
{(const void*)f2754, "alpsland.js:50 sun"},
{(const void*)w2835, "nevadaview.js:327 X"},
{(const void*)w2863, "nevadaland.js:66 function"},
{(const void*)f2885, "nevadaland.js:125 great"},
{(const void*)f2960, "nevadacity.js:141 digger"},
{(const void*)f3038, "africaview.js:115 over11"}, {(const void*)w3038, "africaview.js:115 over11"},
{(const void*)f3163, "asiaview.js:429 at19"},
{(const void*)f3285, "floridaview.js:77 r4"},
{(const void*)f3415, "moonstamp.js:36 stamp"},
{(const void*)f3485, "mooncity.js:104 at19"}, {(const void*)w3485, "mooncity.js:104 at19"},
{(const void*)f3751, "dreamview.js:170 mat5"}, {(const void*)w3751, "dreamview.js:170 mat5"},
{(const void*)w3857, "japantokyo.js:135 function"},
{(const void*)f3958, "japantowns.js:45 bathhouse"},
{(const void*)f4121, "bridges.js:53 pt"},
{(const void*)f4124, "earth.js:26 parched"},
{(const void*)f4186, "earth.js:89 sheer"},
{(const void*)w4203, "earth.js:101 function"},
{(const void*)w4412, "borewall.js:39 function"},
{(const void*)f4435, "fans.js:33 arm3"},
{(const void*)w4489, "sites.js:348 function"},
{(const void*)f4554, "stop.js:37 beam2"},
{(const void*)f4572, "form3.js:19 solid3"},
{(const void*)w4770, "houses.js:56 function"},
{(const void*)f4832, "meet.js:16 arena"}, {(const void*)w4832, "meet.js:16 arena"},
{(const void*)w4841, "meet.js:43 function"},
{(const void*)w4925, "lines.js:9 line10"},
{(const void*)f4948, "tokyo.js:34 low9"}, {(const void*)w4948, "tokyo.js:34 low9"},
{(const void*)w4960, "skyline.js:14 function"},
{(const void*)f5091, "solid.js:39 Y"},
{(const void*)f5283, "rows.js:8 most2"},
{(const void*)w5287, "rows.js:10 function"},
{(const void*)w5376, "crash.js:132 function"},
{(const void*)f5393, "carbook.js:18 at19"},
{(const void*)w5400, "order.js:10 function"},
{(const void*)f5409, "garage.js:5 wide4"},
{(const void*)w5463, "radio.js:22 function"},
{(const void*)f5474, "board.js:17 bend3"},
{(const void*)w5497, "board.js:69 function"},
{(const void*)f5534, "hello.js:108 sprite"},
{(const void*)w5545, "retuned.js:39 function"},
{(const void*)f5552, "builder.js:27 did"}, {(const void*)w5552, "builder.js:27 did"},
{(const void*)f5561, "builder.js:62 fell"}, {(const void*)w5561, "builder.js:62 fell"},
{(const void*)w5648, "builder.js:59 function"},
{(const void*)f5719, "careerroad.js:21 wrecks"}, {(const void*)w5719, "careerroad.js:21 wrecks"},
{(const void*)f5760, "career.js:20 rnd4"},
{(const void*)w5771, "career.js:182 function"},
{(const void*)w5849, "career.js:468 function"},
{(const void*)w5898, "career.js:733 function"},
{(const void*)f6014, "shopcal.js:10 floor9"},
{(const void*)w6025, "shopyard.js:7 function"},
{(const void*)w6083, "shoprudy.js:50 function"},
{(const void*)w6117, "shopunder.js:17 at"},
{(const void*)w6343, "shophome.js:116 function"},
{(const void*)w6426, "shopshed.js:208 fx"},
{(const void*)f6523, "shopshed.js:300 filmOf"},
{(const void*)f6617, "shopacts.js:101 fit3"}, {(const void*)w6617, "shopacts.js:101 fit3"},
{(const void*)f6645, "shopacts.js:174 build8"},
{(const void*)w6659, "shoplife.js:73 function"},
{(const void*)w6696, "shopdeal.js:88 at"},
{(const void*)w6769, "shopfilm.js:58 function"},
{(const void*)f6806, "careerfield.js:15 same"},
{(const void*)f6831, "main.js:100 hushed"},
{(const void*)w6888, "main.js:565 function"},
{(const void*)w6937, "shim.js:2 function"},
{(const void*)w6943, "clocks.js:1 chief"},
{(const void*)w7077, "draw.js:256 function"},
{(const void*)f7088, "draw.js:265 q_"},
{(const void*)w7214, "dials2.js:138 back"},
{(const void*)f7238, "dials2.js:205 a2"},
{(const void*)w7249, "dials2.js:230 live"},
{(const void*)w7259, "dials2.js:258 back"},
{(const void*)w7365, "dials.js:36 constructor"},
{(const void*)w7390, "dials.js:84 poly"},
{(const void*)w7419, "dials.js:129 two6"},
{(const void*)w7430, "dials.js:141 rect"},
{(const void*)w7526, "dials.js:353 function"},
{(const void*)w7608, "dials.js:451 pos"},
{(const void*)w7645, "dials.js:551 function"},
{(const void*)w7655, "dials.js:587 lamps"},
{(const void*)w7728, "clocks.js:213 function"},
{(const void*)w7902, "roadshape.js:71 soilOf"},
{(const void*)w7907, "motion.js:19 lively"},
{(const void*)w7955, "wipers.js:14 matters"},
{(const void*)w7988, "paint.js:112 ruby"},
{(const void*)w8101, "traffic.js:65 put"},
{(const void*)w8284, "traffic.js:420 back"},
{(const void*)w8333, "traffic.js:497 nose"},
{(const void*)w8405, "traffic.js:627 beacon"},
{(const void*)w8481, "eight.js:184 front"},
{(const void*)w8546, "carforms.js:381 ease2"},
{(const void*)w8569, "bones.js:22 FOOT"},
{(const void*)w8571, "bones.js:23 TORSO"},
{(const void*)w8735, "young.js:99 bonnet"},
{(const void*)w8736, "young.js:100 dash"},
{(const void*)w8761, "young.js:390 rear"},
{(const void*)w9022, "cars3.js:125 front"},
{(const void*)w9248, "room.js:45 function"},
{(const void*)w9274, "young.js:27 door"},
{(const void*)w9293, "street.js:61 door"},
{(const void*)w9304, "eight.js:66 door"},
{(const void*)w9328, "icons.js:54 door"},
{(const void*)w9374, "peoples.js:14 typeAt"},
{(const void*)w9409, "built.js:30 begins"},
{(const void*)w9444, "form.js:45 scale"},
{(const void*)w9476, "townside.js:53 edge"},
{(const void*)f9503, "townside.js:85 zf"},
{(const void*)w9556, "germanykit.js:43 doyOf"},
{(const void*)w9581, "water.js:85 view"},
{(const void*)w9602, "germanyview.js:37 burg"},
{(const void*)w9647, "germanchurches.js:7 clock"},
{(const void*)w9658, "germanchurches.js:26 draw"},
{(const void*)w9741, "pumproofs.js:23 second3"},
{(const void*)w9789, "germanystation.js:14 word"},
{(const void*)w9858, "alpsview.js:41 function"},
{(const void*)f9897, "alpsview.js:85 rim4"},
{(const void*)w9917, "alpsview.js:134 marterl"},
{(const void*)w9925, "alpsview.js:142 football"},
{(const void*)w9987, "germanysights.js:71 smock"},
{(const void*)w10107, "germanyland.js:111 shade3"},
{(const void*)w10145, "germanyregions.js:28 species"},
{(const void*)w10146, "germanyregions.js:29 function"},
{(const void*)f10166, "germanylittles.js:12 q2"},
{(const void*)w10173, "germanylittles.js:30 fishvan"},
{(const void*)w10209, "germanylittles.js:94 function"},
{(const void*)w10267, "groves.js:17 plateauAt"},
{(const void*)w10282, "roadlean.js:10 secs"},
{(const void*)w10348, "roadcars.js:92 sitter"},
{(const void*)w10349, "roadcars.js:139 rgba"},
{(const void*)w10365, "roadhorn.js:26 yard"},
{(const void*)w10371, "roadhorn.js:56 function"},
{(const void*)w10398, "roadfast.js:11 rnd"},
{(const void*)w10583, "roadhand.js:110 do"},
{(const void*)w10624, "roadpast.js:18 need"},
{(const void*)w10647, "roadcount.js:19 at5"},
{(const void*)w10669, "traffic.js:37 room"},
{(const void*)w10708, "traffic.js:138 asks"},
{(const void*)w10779, "roadage.js:69 lane"},
{(const void*)w10789, "roadage.js:78 function"},
{(const void*)w10847, "roadage.js:160 function"},
{(const void*)w10914, "figure.js:53 pour"},
{(const void*)w10992, "figure.js:132 pump"},
{(const void*)w11041, "wildkin.js:137 macaque"},
{(const void*)w11149, "roadyard.js:64 bodyOf2"},
{(const void*)w11313, "roadstop.js:188 merge"},
{(const void*)w11350, "stationlocal.js:30 oddPet"},
{(const void*)g11414, "stationplays.js:90 function"}, {(const void*)w11414, "stationplays.js:90 function"},
{(const void*)w11469, "stationplays.js:121 function"},
{(const void*)w11824, "shopthings.js:1 creeper"},
{(const void*)w11842, "shopthings.js:1 laptop"},
{(const void*)w11881, "cloudpaint.js:82 grown3"},
{(const void*)w11925, "cloudpaint.js:197 function"},
{(const void*)w12261, "shopthings.js:119 tins"},
{(const void*)w12329, "shopwrecks.js:101 ridge2"},
{(const void*)w12451, "light.js:157 limitMag"},
{(const void*)f12480, "roadview.js:61 M7"},
{(const void*)w12497, "roadview.js:114 between"},
{(const void*)w12509, "roadview.js:137 firBig"},
{(const void*)w12614, "alpssights.js:105 sailboats"},
{(const void*)f12618, "alpsvillage.js:5 mat5"}, {(const void*)w12618, "alpsvillage.js:5 mat5"},
{(const void*)w12646, "alpsvillage.js:32 hex6"},
{(const void*)w12702, "alpsland.js:37 has"},
{(const void*)w12773, "alpslittles.js:38 watertrough"},
{(const void*)w12789, "alpslittles.js:60 crystals"},
{(const void*)w12802, "alpslittles.js:83 snowcat"},
{(const void*)w12834, "tow.js:6 function"},
{(const void*)w12878, "nevadaview.js:46 function"},
{(const void*)w12993, "nevadaview.js:317 function"},
{(const void*)w13047, "nevadaland.js:72 function"},
{(const void*)w13081, "nevadaregions.js:6 day4"},
{(const void*)w13147, "nevadasights.js:17 function"},
{(const void*)w13261, "nevadasights.js:146 function"},
{(const void*)w13264, "nevadasights.js:148 digsite"},
{(const void*)w13282, "nevadasights.js:165 hotspring"},
{(const void*)w13396, "nevadalittles.js:139 parachutes"},
{(const void*)w13425, "nevadalittles.js:176 beehives"},
{(const void*)f13459, "nevadacity.js:48 w"},
{(const void*)w13499, "nevadacity.js:146 LIGHTS"},
{(const void*)w13534, "africaplants.js:17 camel"},
{(const void*)w13681, "africalittles.js:78 bakkie"},
{(const void*)w13697, "africalittles.js:95 nestpole"},
{(const void*)w13825, "stalls.js:22 function"},
{(const void*)w13846, "africamarket.js:15 function"},
{(const void*)w13884, "africamarket.js:44 mats"},
{(const void*)w13911, "asiaview.js:13 lines"},
{(const void*)w14007, "asiaview.js:271 function"},
{(const void*)w14011, "asiaview.js:276 buddha"},
{(const void*)w14071, "asiaview.js:385 buffalojam"},
{(const void*)f14096, "asiaview.js:461 r4"}, {(const void*)w14096, "asiaview.js:461 r4"},
{(const void*)w14154, "asiaplaces.js:183 function"},
{(const void*)w14214, "asiaplaces.js:252 dragonboat"},
{(const void*)w14247, "africaplaces.js:124 beachhuts"},
{(const void*)w14268, "africaplaces.js:146 function"},
{(const void*)w14269, "africaplaces.js:146 function"},
{(const void*)w14398, "africa.js:139 snowline"},
{(const void*)w14407, "africa.js:172 species"},
{(const void*)w14417, "asiabazaar.js:11 cart"},
{(const void*)w14497, "asia.js:20 beach2"},
{(const void*)w14537, "floridaview.js:9 P27"},
{(const void*)w14598, "floridaview.js:165 condos"},
{(const void*)w14693, "floridaview.js:270 gatoreyes"},
{(const void*)w14807, "floridaplaces.js:194 feedstore"},
{(const void*)w14852, "floridaplaces.js:233 padrow"},
{(const void*)w14918, "floridacity.js:9 free"},
{(const void*)w14935, "floridacity.js:44 function"},
{(const void*)w14994, "florida.js:89 function"},
{(const void*)w14998, "florida.js:99 function"},
{(const void*)w15006, "florida.js:153 function"},
{(const void*)w15009, "florida.js:155 function"},
{(const void*)w15111, "moontown.js:13 function"},
{(const void*)f15125, "moontown.js:40 r4"},
{(const void*)w15257, "mooncity.js:134 dusty"},
{(const void*)f15304, "moonlockview.js:28 r4"},
{(const void*)w15333, "moonlockview.js:125 function"},
{(const void*)w15351, "moonsights.js:37 mystery"},
{(const void*)w15584, "japantokyo.js:18 function"},
{(const void*)w15704, "japanplaces.js:57 campers"},
{(const void*)w15739, "japanplaces.js:96 reflect"},
{(const void*)w15790, "japanlittles.js:62 granny"},
{(const void*)w15841, "japanlittles.js:112 anglers"},
{(const void*)f15892, "japancars.js:37 mat5"},
{(const void*)w16093, "gorge.js:32 stood"},
{(const void*)w16180, "rails.js:13 line"},
{(const void*)w16322, "sites.js:128 straw"},
{(const void*)w16410, "mend.js:5 B12"},
{(const void*)f16463, "close.js:19 see3"}, {(const void*)w16463, "close.js:19 see3"},
{(const void*)w16501, "moon.js:34 rise"},
{(const void*)w16549, "moon.js:76 function"},
{(const void*)w16578, "moon.js:112 function"},
{(const void*)w16618, "moon.js:138 ground"},
{(const void*)f16731, "moon.js:217 one11"},
{(const void*)w16792, "form3.js:106 dark4"},
{(const void*)w16843, "loose.js:4 clamp13"},
{(const void*)w16922, "scene.js:42 manyOf"},
{(const void*)w16934, "scene.js:54 left_"},
{(const void*)w16956, "scene.js:89 calm"},
{(const void*)w17042, "scene.js:209 function"},
{(const void*)w17291, "sky.js:49 function"},
{(const void*)w17306, "pen.js:14 nums2"},
{(const void*)w17357, "solid.js:168 function"},
{(const void*)w17381, "out.js:22 function"},
{(const void*)f17410, "out.js:62 T6"},
{(const void*)w17412, "out.js:65 function"},
{(const void*)w17433, "maker.js:15 function"},
{(const void*)w17466, "mirror.js:24 end"},
{(const void*)w17588, "sunmap.js:21 all"},
{(const void*)w17697, "view.js:20 matrix"},
{(const void*)w17808, "cab.js:9 upright3"},
{(const void*)w17904, "heat.js:4 grain"},
{(const void*)w18061, "scene.js:601 panelled"},
{(const void*)w18096, "crash.js:9 function"},
{(const void*)w18099, "crash.js:14 clear"},
{(const void*)w18193, "strip.js:22 ahead"},
{(const void*)w18283, "garage.js:23 dyno"},
{(const void*)w18333, "ground.js:6 paved2"},
{(const void*)w18468, "eveningroad.js:5 tell"},
{(const void*)w18590, "crowd.js:229 pick"},
{(const void*)w18647, "surroundlife.js:9 airy"},
{(const void*)w18701, "surroundlife.js:67 function"},
{(const void*)w18718, "surroundlife.js:85 function"},
{(const void*)w18784, "surroundlife.js:155 function"},
{(const void*)w18825, "surroundlife.js:197 function"},
{(const void*)w18908, "surround.js:74 function"},
{(const void*)w18976, "surround.js:146 function"},
{(const void*)w19097, "station.js:37 long"},
{(const void*)w19254, "announcer.js:48 function"},
{(const void*)w19261, "announcer.js:57 function"},
{(const void*)w19314, "announcer.js:103 function"},
{(const void*)w19353, "stage.js:27 rolls"},
{(const void*)w19713, "jolt.js:24 function"},
{(const void*)w19754, "tour.js:72 blind"},
{(const void*)w19758, "tour.js:75 function"},
{(const void*)w19935, "hello.js:49 tell"},
{(const void*)w20039, "fed.js:24 step"},
{(const void*)w20202, "story.js:223 none"},
{(const void*)w20251, "story.js:300 tease"},
{(const void*)w20389, "roadwords.js:33 lines"},
{(const void*)w20408, "career.js:28 row7"},
{(const void*)w20497, "career.js:288 score"},
{(const void*)w20658, "career.js:550 shift"},
{(const void*)w20673, "career.js:557 function"},
{(const void*)w20711, "career.js:593 broke"},
{(const void*)w20770, "career.js:654 loanSizes"},
{(const void*)w20848, "career.js:973 function"},
{(const void*)w20955, "career.js:1051 function"},
{(const void*)w20969, "career.js:1056 function"},
{(const void*)w21021, "careerrun.js:48 function"},
{(const void*)w21093, "shoprudy.js:65 function"},
{(const void*)w21103, "shoprudy.js:68 function"},
{(const void*)w21148, "shopcar.js:55 sparks2"},
{(const void*)w21237, "shopunder.js:9 heightFor"},
{(const void*)w21285, "shopollie.js:87 function"},
{(const void*)w21372, "shopollie.js:183 at"},
{(const void*)w21375, "shopollie.js:184 function"},
{(const void*)w21398, "shopollie.js:192 function"},
{(const void*)w21432, "shopdrive.js:1 lift"},
{(const void*)w21580, "shophome.js:133 at"},
{(const void*)w21601, "shophome.js:139 at"},
{(const void*)w21821, "shoplife.js:28 function"},
{(const void*)w21904, "shoplife.js:56 function"},
{(const void*)w21927, "shopvoice.js:40 function"},
{(const void*)w21969, "shopsound.js:33 function"},
{(const void*)w21980, "shopsound.js:49 begin"},
{(const void*)w22221, "shopbig.js:62 late"},
{(const void*)w22244, "shopfilm.js:37 function"},
{(const void*)w22318, "firstplaces.js:106 function"},
{(const void*)w22365, "firstevening.js:29 curve6"},
{(const void*)w22374, "firstevening.js:40 function"},
{(const void*)f22424, "firstevening.js:145 hand7"},
{(const void*)w22433, "firstevening.js:162 spot"},
{(const void*)w22443, "firstevening.js:169 function"},
{(const void*)w22458, "firstevening.js:179 function"},
{(const void*)w22566, "lastweek.js:65 function"},
{(const void*)w22649, "weekcard.js:97 heardrival"},
{(const void*)w22794, "weekcard.js:191 function"},
{(const void*)w22920, "storyart.js:96 back"},
{(const void*)w23005, "storyart.js:137 back"},
{(const void*)w23067, "storyart.js:176 live"},
{(const void*)w23070, "storyart.js:178 function"},
{(const void*)w23118, "storyart.js:195 over"},
{(const void*)w23161, "storyart.js:210 teonear"},
{(const void*)w23172, "storyart.js:214 function"},
{(const void*)w23289, "roadpages.js:21 constructor"},
{(const void*)w23359, "roadcards.js:53 gantry"},
{(const void*)w23369, "roadcards.js:59 base10"},
{(const void*)w23492, "careerview.js:95 function"},
{(const void*)w23570, "careerview.js:189 function"},
{(const void*)w23587, "careerview.js:206 function"},
{(const void*)w23671, "careerview.js:283 function"},
{(const void*)w23738, "main.js:128 f2"},
{(const void*)w23924, "main.js:388 function"},
{(const void*)w23929, "main.js:393 group7"},
{(const void*)w23955, "main.js:414 main"},
{(const void*)f23970, "main.js:424 R6"},
{(const void*)w24196, "main.js:620 function"},
{(const void*)w24243, "main.js:634 function"},
{(const void*)w24293, "main.js:819 function"},
{(const void*)w24315, "main.js:831 headNow"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
